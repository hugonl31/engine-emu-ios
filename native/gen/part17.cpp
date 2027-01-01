#include "game.hpp"
// function 10884
Value w80(const Call& c) { (void)c;     Value v_9236 = c[0]; 
return Value((num(v_9236) * 0.84));
}
// function 18555
Value w155(const Call& c) { (void)c;     Value f3_9608 = c[0]; 
return ({ const Value t2132 = get(f3_9608, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9608}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// function 19504
Value w181(const Call& c) { (void)c;   const double x02_9782 = num(c.fn->held_()[0]); const double cm_9786 = num(c.fn->held_()[1]); const double W9_9784 = num(c.fn->held_()[2]);  const Value t2564 = listOf(c[0]); Value wx_9857 = element(t2564, 0.0); Value r4_9858 = element(t2564, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_9857) - num(r4_9858)) - 45.0) - x02_9782) / cm_9786)))), Value(Jmin(W9_9784, std::ceil(((num(add(add(wx_9857, r4_9858), Value(45.0))) - x02_9782) / cm_9786))))});
}
// function 23935
Value w299(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10664 = c.fn->held_()[0];  Value f3_10709 = c[0]; 
Value P15_10710 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10710, get(f3_10709, NM(314), SITE(2093)), ax2_10664, undefined);
return ({ Obj* t4002 = object(2); copyInto(t4002, f3_10709); t4002->put(NM(210), get(P15_10710, NM(292), SITE(2094))); Value{t4002}; });
}
// poly2 37312
Value f369(Value kind3_11217, Value near15_11214, double s2_11213, Value far8_11215) { 
Value a2_11218 = ({ const Value t5769 = ({ const Value t5767 = near15_11214; ({ const Value t5768[] = {kind3_11217}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11213)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11219 = (truthy(far8_11215) ? ({ const Value t5773 = ({ const Value t5771 = far8_11215; ({ const Value t5772[] = {kind3_11217}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11213)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11213) * 200.0)), Value(94.0)}), listed({Value(((-s2_11213) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11218); spread(t5776, ({ const Value t5777 = b_11219; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// off3 40325
double f528(double i_12378, Value T6_12374, Value PX_12335, Value box11_12337, double pad3_12354, Value right2_12338) { 
const Value t7689 = listOf(element(T6_12374, i_12378)); Value X_12379 = element(t7689, 0.0); Value n3_12380 = element(t7689, 1.0); Value q2_12381 = element(t7689, 2.0); Value a2_12382 = ({ const Value t7690[] = {X_12379, n3_12380}; call(PX_12335, undefined, t7690, uint32_t(2)); }); Value e_12383 = ({ const Value t7691[] = {X_12379, q2_12381}; call(PX_12335, undefined, t7691, uint32_t(2)); });
return ((Jmax(num(a2_12382), num(e_12383)) < (num(get(box11_12337, NM(7), SITE(4843))) - pad3_12354)) ? (-1.0) : (less(Value(Jmin(num(a2_12382), num(e_12383))), add(right2_12338, Value(pad3_12354)), 1) ? 1.0 : 0.0));
}
// function 40937
Value w547(const Call& c) { (void)c;     Value R6_12536 = c[0]; 
return Value((truthy(get(R6_12536, NM(90), SITE(4966))) ? 1.0 : 0.0));
}
// mast 41960
Value f575(Value K2_12739, Value P15_12740, Value a2_12741, double H7_12742, double on14_12743) { 
(void)({ const Value t8307 = P15_12740; ({ const Value t8308[] = {listed({listed({Value((num(a2_12741) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12741) - 1.6)), Value(H7_12742)})}), listed({listed({add(a2_12741, Value(2.6)), Value((-1.0))}), listed({add(a2_12741, Value(1.6)), Value(H7_12742)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12740, NM(302), SITE(5177))))))}; invoke(t8307, NM(571), SITE(5178), t8308, uint32_t(5)); }); });
(void)({ const Value t8309 = P15_12740; ({ const Value t8310[] = {listed({listed({listed({Value((num(a2_12741) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12741) - 1.6)), Value(H7_12742)})}), listed({listed({add(a2_12741, Value(2.6)), Value((-1.0))}), listed({add(a2_12741, Value(1.6)), Value(H7_12742)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12740, NM(302), SITE(5179))))))}; invoke(t8309, NM(210), SITE(5180), t8310, uint32_t(3)); }); });
(void)({ const Value t8311 = P15_12740; ({ const Value t8312[] = {Value((num(a2_12741) - 5.0)), Value(H7_12742), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t8311, NM(476), SITE(5181), t8312, uint32_t(5)); }); });
if ((on14_12743 > 0.02)) {
{
(void)({ const Value t8313 = P15_12740; ({ const Value t8314[] = {Value((num(a2_12741) - 4.6)), Value((H7_12742 + 0.4)), Value(9.2), Value(4.2), ({ const Value t8315 = K2_12739; ({ const Value t8316[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12743))}; invoke(t8315, NM(555), SITE(5182), t8316, uint32_t(2)); }); }), Value(false)}; invoke(t8313, NM(476), SITE(5183), t8314, uint32_t(6)); }); });
Value c2_12744 = get(K2_12739, NM(186), SITE(5184)); double r4_12745 = (26.0 * num(get(P15_12740, NM(302), SITE(5185)))); Value x_12746 = ({ const Value t8317 = P15_12740; ({ const Value t8318[] = {a2_12741}; invoke(t8317, NM(477), SITE(5186), t8318, uint32_t(1)); }); }); Value y_12747 = ({ const Value t8319 = P15_12740; ({ const Value t8320[] = {Value((H7_12742 + 2.5))}; invoke(t8319, NM(560), SITE(5187), t8320, uint32_t(1)); }); }); Value g_12748 = ({ const Value t8321 = c2_12744; ({ const Value t8322[] = {x_12746, y_12747, Value(0.0), x_12746, y_12747, Value(r4_12745)}; invoke(t8321, NM(44), SITE(5188), t8322, uint32_t(6)); }); });
(void)({ const Value t8323 = g_12748; ({ const Value t8324[] = {Value(0.0), ({ const Value t8325 = K2_12739; ({ const Value t8326[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12743))}; invoke(t8325, NM(555), SITE(5189), t8326, uint32_t(2)); }); })}; invoke(t8323, NM(45), SITE(5190), t8324, uint32_t(2)); }); });
(void)({ const Value t8327 = g_12748; ({ const Value t8328[] = {Value(0.25), ({ const Value t8329 = K2_12739; ({ const Value t8330[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12743))}; invoke(t8329, NM(555), SITE(5191), t8330, uint32_t(2)); }); })}; invoke(t8327, NM(45), SITE(5192), t8328, uint32_t(2)); }); });
(void)({ const Value t8331 = g_12748; ({ const Value t8332[] = {Value(0.6), ({ const Value t8333 = K2_12739; ({ const Value t8334[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12743))}; invoke(t8333, NM(555), SITE(5193), t8334, uint32_t(2)); }); })}; invoke(t8331, NM(45), SITE(5194), t8332, uint32_t(2)); }); });
(void)({ const Value t8335 = g_12748; ({ const Value t8336[] = {Value(1.0), ({ const Value t8337 = K2_12739; ({ const Value t8338[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t8337, NM(555), SITE(5195), t8338, uint32_t(2)); }); })}; invoke(t8335, NM(45), SITE(5196), t8336, uint32_t(2)); }); });
(void)({ const Value t8339 = g_12748; set(c2_12744, NM(27), t8339, SITE(5197)); t8339; });
(void)({ const Value t8340 = c2_12744; ({ const Value t8341[] = {Value((num(x_12746) - r4_12745)), Value((num(y_12747) - r4_12745)), Value((2.0 * r4_12745)), Value((2.0 * r4_12745))}; invoke(t8340, NM(46), SITE(5198), t8341, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 42683
Value f587(Value l_12836, Value f3_12837, Value s2_12838, Value c2_12803, Value x_12799, Value m3_12801, Value y_12800) { if (missing(s2_12838)) s2_12838 = Value(true); 
(void)({ const Value t8642 = c2_12803; invoke(t8642, NM(119), SITE(5389), nullptr, uint32_t(0)); });
(void)({ const Value t8643 = l_12836; ({ const Value t8644[] = {Value(function(w588, "", 2, {c2_12803, x_12799, m3_12801, y_12800}, 2))}; invoke(t8643, NM(21), SITE(5390), t8644, uint32_t(1)); }); });
(void)({ const Value t8645 = c2_12803; invoke(t8645, NM(277), SITE(5391), nullptr, uint32_t(0)); });
(void)({ const Value t8646 = f3_12837; set(c2_12803, NM(27), t8646, SITE(5392)); t8646; });
(void)({ const Value t8647 = c2_12803; invoke(t8647, NM(204), SITE(5393), nullptr, uint32_t(0)); });
if (truthy(s2_12838)) {
(void)({ const Value t8648 = c2_12803; invoke(t8648, NM(291), SITE(5394), nullptr, uint32_t(0)); });
}
return undefined;
}
// fronts 44388
Value f602(Value K2_12956) { Globals& G = *now_; 
const Value t8964 = K2_12956; needObject(t8964); Value c2_12957 = get(t8964, NM(186), SITE(5595)); Value world_12958 = get(t8964, NM(500), SITE(5596)); Value items_12959 = get(t8964, NM(450), SITE(5597)); Value s2_12960 = get(t8964, NM(103), SITE(5598)); Value f3_12961 = get(t8964, NM(116), SITE(5599)); Value dz_12962 = get(t8964, NM(587), SITE(5600)); double z_12963 = 60.0; double m3_12964 = (num(f3_12961) / num(add(Value(z_12963), dz_12962))); double G22_12965 = 15.5; double a2_12966 = std::floor((((num(s2_12960) - ((num(s2_12960) - num(get(K2_12956, NM(498), SITE(5601)))) * 1.3)) - 30.0) / G22_12965)); double b_12967 = std::ceil((num(add(s2_12960, Value(((num(get(K2_12956, NM(499), SITE(5602))) - num(s2_12960)) * 1.3)))) / G22_12965));
{ Box* i_12968 = box(Value(a2_12966));
for (bool t8965 = false;; t8965 = true) { if (t8965) { i_12968 = box(i_12968->v); (i_12968->v = Value((num(i_12968->v) + 1.0)));
 } if (!less(i_12968->v, Value(b_12967), 2)) break;
{
double X_12969 = (num(i_12968->v) * G22_12965); Value t_12971 = ({ const Value t8966[] = {K2_12956, Value(X_12969)}; call(G.homeAt_1029, undefined, t8966, uint32_t(2)); });
if ((!truthy(t_12971) || !truthy(({ const Value t8967 = K2_12956; ({ const Value t8968[] = {Value((X_12969 + 7.0)), Value(22.0)}; invoke(t8967, NM(598), SITE(5603), t8968, uint32_t(2)); }); })))) {
continue;
}
Value x_12972 = ({ const Value t8969 = K2_12956; ({ const Value t8970[] = {Value(X_12969), Value(z_12963)}; invoke(t8969, NM(592), SITE(5604), t8970, uint32_t(2)); }); }); Value y_12973 = add(({ const Value t8971 = K2_12956; ({ const Value t8972[] = {({ const Value t8973 = world_12958; ({ const Value t8974[] = {Value((X_12969 + 6.0))}; invoke(t8973, NM(42), SITE(5605), t8974, uint32_t(1)); }); }), Value(z_12963)}; invoke(t8971, NM(593), SITE(5606), t8972, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12972, add(get(K2_12956, NM(595), SITE(5607)), Value(10.0)), 1) || less(x_12972, Value((num(get(get(K2_12956, NM(476), SITE(5608)), NM(7), SITE(5609))) - (24.0 * m3_12964))), 0))) {
continue;
}
double mid6_12974 = Jround(((num(({ Value t8975 = get(t_12971, NM(103), SITE(5610)); add(t8975, get(t_12971, NM(101), SITE(5611))); })) / 2.0) / G22_12965));
if (((equal(i_12968->v, Value(mid6_12974)) || equal(i_12968->v, Value((mid6_12974 + 1.0)))) || less(f603(0.0, world_12958, i_12968), Value(0.12), 0))) {
continue;
}
bool inn_12975 = less(f603(1.0, world_12958, i_12968), Value(0.16), 0); double w_12976 = (inn_12975 ? 14.4 : (9.0 + (5.0 * num(f603(2.0, world_12958, i_12968))))); double fl_12977 = (inn_12975 ? 2.0 : (1.0 + (less(f603(3.0, world_12958, i_12968), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f583(K2_12956, x_12972, y_12973, Value(m3_12964), made(SHAPE(86), {Value(w_12976), Value(fl_12977), ({ Value t8976 = get(world_12958, NM(492), SITE(5612)); add(t8976, Value((num(i_12968->v) * 13.0))); }), Value(less(f603(4.0, world_12958, i_12968), Value(0.62), 0)), Value((inn_12975 || less(f603(5.0, world_12958, i_12968), Value(0.25), 0)))}));
if ((inn_12975 || less(f603(5.0, world_12958, i_12968), Value(0.25), 0))) {
{
double j_12979 = Jmod((Jmod(num(i_12968->v), 6.0) + 6.0), 6.0); double half6_12980 = (less(f603(6.0, world_12958, i_12968), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12981 = (inn_12975 ? element(listed({TX(571), TX(572), TX(573), TX(574), TX(575), TX(576), TX(577), TX(578), TX(579), TX(580), TX(581), TX(582)}), (j_12979 + half6_12980)) : element(listed({TX(583), TX(584), TX(585), TX(586), TX(587), TX(588), TX(589), TX(590), TX(591), TX(592), TX(593), TX(594)}), (j_12979 + half6_12980)));
(void)({ const Value t8979 = ({ const Value t8977 = K2_12956; ({ const Value t8978[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12964)))), Value(700.0)}; invoke(t8977, NM(586), SITE(5613), t8978, uint32_t(2)); }); }); set(c2_12957, NM(26), t8979, SITE(5614)); t8979; });
Value W9_12982 = add(get(({ const Value t8980 = c2_12957; ({ const Value t8981[] = {n3_12981}; invoke(t8980, NM(28), SITE(5615), t8981, uint32_t(1)); }); }), NM(29), SITE(5616)), Value(6.0)); double h4_12983 = (1.25 * m3_12964);
(void)({ const Value t8986 = ({ const Value t8982 = K2_12956; ({ const Value t8983[] = {({ const Value t8984 = get(K2_12956, NM(207), SITE(5617)); ({ const Value t8985[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8984, NM(193), SITE(5618), t8985, uint32_t(1)); }); })}; invoke(t8982, NM(555), SITE(5619), t8983, uint32_t(1)); }); }); set(c2_12957, NM(27), t8986, SITE(5620)); t8986; });
(void)({ const Value t8987 = c2_12957; ({ const Value t8988[] = {Value(({ Value t8989 = add(x_12972, Value(((w_12976 / 2.0) * m3_12964))); (num(t8989) - (num(W9_12982) / 2.0)); })), Value((num(y_12973) - (3.4 * m3_12964))), W9_12982, Value(h4_12983)}; invoke(t8987, NM(46), SITE(5621), t8988, uint32_t(4)); }); });
(void)({ const Value t8993 = ({ const Value t8990 = K2_12956; ({ const Value t8991[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8992 = (0.55 + (0.4 * num(get(get(K2_12956, NM(207), SITE(5622)), NM(576), SITE(5623))))); (t8992 + (0.3 * num(get(get(K2_12956, NM(207), SITE(5624)), NM(65), SITE(5625))))); }))}; invoke(t8990, NM(555), SITE(5626), t8991, uint32_t(2)); }); }); set(c2_12957, NM(27), t8993, SITE(5627)); t8993; });
(void)({ const Value t8994 = TX(11); set(c2_12957, NM(31), t8994, SITE(5628)); t8994; });
(void)({ const Value t8995 = c2_12957; ({ const Value t8996[] = {n3_12981, add(x_12972, Value(((w_12976 / 2.0) * m3_12964))), Value((num(y_12973) - (2.42 * m3_12964)))}; invoke(t8995, NM(33), SITE(5629), t8996, uint32_t(3)); }); });
(void)({ const Value t8997 = TX(13); set(c2_12957, NM(31), t8997, SITE(5630)); t8997; });
}
}
if (((less(get(get(K2_12956, NM(207), SITE(5631)), NM(65), SITE(5632)), Value(0.01), 1) && less(get(K2_12956, NM(613), SITE(5633)), Value(0.5), 1)) && less(f603(7.0, world_12958, i_12968), Value(0.6), 0))) {
{
{ double e_12984 = 0.0;
for (; (e_12984 <= 12.0); (e_12984 = (e_12984 + 1.0))) {
{
(void)({ const Value t9003 = ({ const Value t8999 = K2_12956; ({ const Value t9000[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t9001 = get(K2_12956, NM(207), SITE(5634)); ({ const Value t9002[] = {f603(22.0, world_12958, i_12968), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t9001, NM(220), SITE(5635), t9002, uint32_t(4)); }); }))))}; invoke(t8999, NM(555), SITE(5636), t9000, uint32_t(2)); }); }); set(c2_12957, NM(27), t9003, SITE(5637)); t9003; });
(void)({ const Value t9004 = c2_12957; ({ const Value t9005[] = {add(x_12972, Value((((w_12976 * m3_12964) * e_12984) / 12.0))), Value((num(y_12973) - ((3.1 + (0.3 * std::sin((e_12984 * 1.05)))) * m3_12964))), Value(1.3), Value(1.3)}; invoke(t9004, NM(46), SITE(5638), t9005, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w602(const Call& c) { (void)c;  return Value(f602(c[0])); }
// sun 46323
Value f626(Value q2_13178, Value K2_13150, Value dim15_13163, Value css12_13156, Value mixc18_13157, Value o_13154, Value L5_13158) { 
return (less(get(K2_13150, NM(613), SITE(5871)), Value(0.3), 1) ? f625(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158) : ({ const Value t9425[] = {({ const Value t9426[] = {({ const Value t9427 = K2_13150; ({ const Value t9428[] = {get(o_13154, NM(493), SITE(5866)), ({ const Value t9429 = L5_13158; ({ const Value t9430[] = {q2_13178}; invoke(t9429, NM(651), SITE(5867), t9430, uint32_t(1)); }); })}; invoke(t9427, NM(372), SITE(5868), t9428, uint32_t(2)); }); }), get(L5_13158, NM(104), SITE(5869)), Value((0.2 + (0.5 * (1.0 - num(get(L5_13158, NM(576), SITE(5870)))))))}; call(mixc18_13157, undefined, t9426, uint32_t(3)); })}; call(css12_13156, undefined, t9425, uint32_t(1)); }));
}
// function 48529
Value w667(const Call& c) { (void)c;   const Value s2_13422 = c.fn->held_()[0];  Value a2_13425 = c[0]; Value b_13426 = c[1]; 
return Value(({ double t9931 = std::fabs((num(get(a2_13425, NM(103), SITE(6166))) - num(s2_13422))); (t9931 - std::fabs((num(get(b_13426, NM(103), SITE(6167))) - num(s2_13422)))); }));
}
// lone3 48965
Value f729(Value out10_13796, Value put7_13797, Box* seed2_13430) { 
const Value t10640 = listOf(get(get(out10_13796, NM(329), SITE(6602)), NM(738), SITE(6603))); Value what_13798 = element(t10640, 0.0); Value z0_13799 = element(t10640, 1.0); Value z1_13800 = element(t10640, 2.0); Value gap3_13801 = element(t10640, 3.0); Value by3_13802 = element(t10640, 4.0); Value was_13804 = Value(array());
(void)({ const Value t10643 = ({ const Value t10641 = get(out10_13796, NM(663), SITE(6604)); ({ const Value t10642[] = {Value(function(w735, "", 1, {}, 2))}; invoke(t10641, NM(70), SITE(6605), t10642, uint32_t(1)); }); }); ({ const Value t10644[] = {Value(function(w736, "", 2, {by3_13802, z0_13799, z1_13800, Value(reinterpret_cast<uint64_t>(seed2_13430), 0), out10_13796, was_13804, what_13798, put7_13797}, 2))}; invoke(t10643, NM(21), SITE(6606), t10644, uint32_t(1)); }); });
{ double i_13821 = 0.0;
for (; ({ double t10646 = ((i_13821 + 1.0) * num(gap3_13801)); less(Value(t10646), get(out10_13796, NM(207), SITE(6607)), 0); }); (i_13821 = (i_13821 + 1.0))) {
{
double x_13822 = (({ double t10647 = (i_13821 + 0.15); (t10647 + (0.7 * num(f730(5.0, Value(i_13821), seed2_13430, out10_13796)))); }) * num(gap3_13801));
if (truthy(f731(Value(x_13822), 130.0, out10_13796, was_13804, what_13798))) {
(void)({ Value t10649 = add(z0_13799, Value(({ double t10648 = (num(z1_13800) - num(z0_13799)); (t10648 * num(f730(6.0, Value(i_13821), seed2_13430, out10_13796))); }))); f734(Value(x_13822), t10649, 7.0, Value(i_13821), was_13804, put7_13797, what_13798, seed2_13430, out10_13796); });
}
}
} }
return undefined;
}
// function 49102
Value w800(const Call& c) { (void)c;   Box* day0_13438 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_14025 = c.fn->held_()[1];  Value R6_14027 = c[0]; 
return (equal(Value(kindOf(get(R6_14027, NM(628), SITE(6906)))), TX(543)) ? ({ const Value t10979 = R6_14027; ({ const Value t10980[] = {Value(Jmod(num(add(add(day0_13438->v, Value((num(t_14025) / 24.0))), Value(365.0))), 365.0))}; invoke(t10979, NM(628), SITE(6904), t10980, uint32_t(1)); }); }) : ({ const Value t10981 = get(R6_14027, NM(628), SITE(6905)); truthy(t10981) ? t10981 : Value(0.0); }));
}
// q2 49216
double f827(Value a2_14131) { Globals& G = *now_; 
return ({ double t11054 = Jmod(num(a2_14131), 360.0); (t11054 * G.RAD4_1466); });
}
// function 51192
Value w889(const Call& c) { (void)c;   const Value b_14738 = c.fn->held_()[0];  Value q2_14747 = c[0]; 
Value c2_14748 = ({ const Value t12434 = b_14738; ({ const Value t12435[] = {Value(function(w890, "", 1, {q2_14747}, 2))}; invoke(t12434, NM(208), SITE(8065), t12435, uint32_t(1)); }); });
return (truthy(c2_14748) ? listed({({ Obj* t12436 = object(2); copyInto(t12436, q2_14747); t12436->put(NM(271), Value((-num(get(c2_14748, NM(271), SITE(8066)))))); Value{t12436}; })}) : listed({q2_14747}));
}
// skis 57472
Value w1007(const Call& c) { (void)c;   const Value S44_15332 = c.fn->held_()[0]; const Value tint4_15327 = c.fn->held_()[1]; const Value line10_15328 = c.fn->held_()[2]; const Value c2_15324 = c.fn->held_()[3]; const Value w_15325 = c.fn->held_()[4];   
for (Walk t14053(listed({Value(0.0), Value(1.0)})); t14053.next();) { Value e_15376 = t14053.now();
{
double u_15377 = ({ double t14054 = (num(element(S44_15332, 0.0)) - 0.55); (t14054 + (0.05 * num(e_15376))); }); double v_15378 = ({ double t14055 = (num(element(S44_15332, 1.0)) - 0.25); (t14055 - (0.07 * num(e_15376))); });
(void)({ Value t14057 = listed({listed({Value(u_15377), Value(v_15378)}), listed({Value((u_15377 + 1.24)), Value((v_15378 + 0.715))}), listed({Value((u_15377 + 1.36)), Value((v_15378 + 0.84))})}); f964(t14057, 0.05, ({ const Value t14056[] = {(truthy(e_15376) ? TX(838) : TX(839))}; call(tint4_15327, undefined, t14056, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
}
return undefined;
}
// kin3 57938
Value f1061(Value c2_15416_p, Value name_15417, Value x_15418, Value y_15419, Value m0_15420, Value o_15421) { Globals& G = *now_; Box* c2_15416 = box(c2_15416_p); if (missing(o_15421)) o_15421 = Value(object()); 
Value q2_15422 = ({ const Value t14338[] = {element(G.KIN2_1895, name_15417)}; call(G.build2_1909, undefined, t14338, uint32_t(1)); }); Value S44_15423 = get(q2_15422, NM(103), SITE(9168)); double k_15424 = 1.0; double m3_15425 = (((num(m0_15420) * num(({ const Value t14339 = get(o_15421, NM(152), SITE(9169)); truthy(t14339) ? t14339 : Value(1.0); }))) * num(S44_15423)) * k_15424); double px3_15426 = m3_15425; bool young2_15427 = less(({ const Value t14340 = get(o_15421, NM(152), SITE(9170)); truthy(t14340) ? t14340 : Value(1.0); }), Value(0.75), 0); Value id_15428 = ({ const Value t14341[] = {o_15421}; call(G.seedOf_1904, undefined, t14341, uint32_t(1)); }); Value T6_15429 = ({ const Value t14343 = get(o_15421, NM(502), SITE(9171)); !t14343.none() ? t14343 : Value((num(({ const Value t14342 = get(o_15421, NM(983), SITE(9172)); truthy(t14342) ? t14342 : Value(0.0); })) / 1.4)); }); bool step5_15430 = ({ Value t14344 = get(o_15421, NM(496), SITE(9173)); !equal(t14344, ({ 0.0; undefined; })); }); bool fine2_15431 = (px3_15426 > 19.0); bool near15_15432 = (px3_15426 > 30.0); bool close3_15433 = (px3_15426 > 48.0); double lw_15434 = (num(({ const Value t14345 = get(o_15421, NM(4), SITE(9174)); truthy(t14345) ? t14345 : Value(0.8); })) / m3_15425); Value line10_15435 = ({ const Value t14346 = get(o_15421, NM(49), SITE(9175)); truthy(t14346) ? t14346 : G.INK3_1910; }); Value suit2_15436 = get(o_15421, NM(880), SITE(9176));
Value coat3_15437 = ({ const Value t14352 = ({ const bool t14347 = !truthy(suit2_15436); !t14347 ? Value(t14347) : get(o_15421, NM(168), SITE(9177)); }); !truthy(t14352) ? t14352 : ({ Value t14351 = get(q2_15422, NM(984), SITE(9178)); element(t14351, ({ const Value t14348[] = {Value(({ Value t14350 = ({ const Value t14349[] = {id_15428, Value(41.0)}; call(G.hash_268, undefined, t14349, uint32_t(2)); }); (num(t14350) * num(lengthOf(get(q2_15422, NM(984), SITE(9179)), SITE(9180)))); }))}; call(G.floor2_1872, undefined, t14348, uint32_t(1)); })); }); }); Value given3_15438 = ({ const Value t14353 = get(o_15421, NM(985), SITE(9181)); truthy(t14353) ? t14353 : Value(!truthy(coat3_15437)); }); Value base11_15439 = (truthy(given3_15438) ? get(o_15421, NM(204), SITE(9182)) : ({ const Value t14354 = o_15421; ({ const Value t14355[] = {element(coat3_15437, 0.0)}; invoke(t14354, NM(168), SITE(9183), t14355, uint32_t(1)); }); })); Value pat_15440 = (truthy(suit2_15436) ? TX(2) : element(({ const Value t14360 = coat3_15437; truthy(t14360) ? t14360 : ({ Value t14359 = get(q2_15422, NM(984), SITE(9184)); element(t14359, ({ const Value t14356[] = {Value(({ Value t14358 = ({ const Value t14357[] = {id_15428, Value(41.0)}; call(G.hash_268, undefined, t14357, uint32_t(2)); }); (num(t14358) * num(lengthOf(get(q2_15422, NM(984), SITE(9185)), SITE(9186)))); }))}; call(G.floor2_1872, undefined, t14356, uint32_t(1)); })); }); }), 2.0)); Value other2_15441 = (truthy(suit2_15436) ? base11_15439 : (truthy(given3_15438) ? ({ const Value t14365 = get(o_15421, NM(986), SITE(9187)); truthy(t14365) ? t14365 : ({ const Value t14361[] = {base11_15439, (less(({ Value t14364 = element(({ const Value t14362[] = {base11_15439}; call(G.rgb6_1876, undefined, t14362, uint32_t(1)); }), 0.0); add(t14364, element(({ const Value t14363[] = {base11_15439}; call(G.rgb6_1876, undefined, t14363, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(897) : TX(898)), Value(0.6)}; call(G.blend3_1878, undefined, t14361, uint32_t(3)); }); }) : ({ const Value t14366 = o_15421; ({ const Value t14367[] = {element(coat3_15437, 1.0)}; invoke(t14366, NM(168), SITE(9188), t14367, uint32_t(1)); }); }))); Value hcol_15442 = (truthy(suit2_15436) ? ({ const Value t14368 = get(o_15421, NM(255), SITE(9189)); truthy(t14368) ? t14368 : base11_15439; }) : (truthy(get(q2_15422, NM(987), SITE(9191))) ? other2_15441 : (truthy(({ const bool t14370 = equal(pat_15440, TX(899)); t14370 ? Value(t14370) : ({ const bool t14369 = equal(pat_15440, TX(201)); !t14369 ? Value(t14369) : get(q2_15422, NM(506), SITE(9190)); }); })) ? other2_15441 : base11_15439))); Value ink2_15443 = ({ const Value t14371[] = {base11_15439, TX(900), Value(0.82)}; call(G.blend3_1878, undefined, t14371, uint32_t(3)); }); Value pale2_15444 = ({ const Value t14372[] = {base11_15439, TX(901), Value(0.55)}; call(G.blend3_1878, undefined, t14372, uint32_t(3)); });
Value L42_15445 = (truthy(({ const Value t14382 = G.DARKLEG_1907; ({ const Value t14383[] = {pat_15440}; invoke(t14382, NM(84), SITE(9198), t14383, uint32_t(1)); }); })) ? ({ const Value t14373[] = {base11_15439, (equal(pat_15440, TX(904)) ? TX(902) : TX(903)), Value((equal(pat_15440, TX(904)) ? 0.25 : 0.72))}; call(G.blend3_1878, undefined, t14373, uint32_t(3)); }) : (truthy(({ const Value t14380 = G.PALELEG_1908; ({ const Value t14381[] = {pat_15440}; invoke(t14380, NM(84), SITE(9197), t14381, uint32_t(1)); }); })) ? ((equal(pat_15440, TX(906)) || equal(pat_15440, TX(907))) ? (({ Value t14376 = element(({ const Value t14374[] = {base11_15439}; call(G.rgb6_1876, undefined, t14374, uint32_t(1)); }), 0.0); less(t14376, element(({ const Value t14375[] = {other2_15441}; call(G.rgb6_1876, undefined, t14375, uint32_t(1)); }), 0.0), 1); }) ? base11_15439 : other2_15441) : (equal(pat_15440, TX(905)) ? pale2_15444 : other2_15441)) : (truthy(get(q2_15422, NM(988), SITE(9196))) ? (truthy(get(o_15421, NM(168), SITE(9195))) ? ({ const Value t14377 = o_15421; ({ const Value t14378[] = {get(q2_15422, NM(988), SITE(9192))}; invoke(t14377, NM(168), SITE(9193), t14378, uint32_t(1)); }); }) : ({ const Value t14379[] = {base11_15439, get(q2_15422, NM(988), SITE(9194)), Value(0.85)}; call(G.blend3_1878, undefined, t14379, uint32_t(3)); })) : (equal(pat_15440, TX(908)) ? other2_15441 : base11_15439))));
Value calm2_15446 = ({ const Value t14385 = ({ const Value t14384 = get(o_15421, NM(989), SITE(9199)); truthy(t14384) ? t14384 : Value(!fine2_15431); }); truthy(t14385) ? t14385 : Value(step5_15430); }); Value look7_15447 = (truthy(({ const Value t14391 = ({ const Value t14390 = ({ const Value t14389 = ({ const Value t14388 = get(q2_15422, NM(987), SITE(9201)); truthy(t14388) ? t14388 : calm2_15446; }); truthy(t14389) ? t14389 : Value((less(get(o_15421, NM(990), SITE(9202)), Value(0.3), 1) && !truthy(get(o_15421, NM(256), SITE(9203))))); }); truthy(t14390) ? t14390 : get(o_15421, NM(882), SITE(9204)); }); truthy(t14391) ? t14391 : get(o_15421, NM(991), SITE(9205)); })) ? Value(0.0) : ({ const Value t14387 = get(o_15421, NM(256), SITE(9200)); !t14387.none() ? t14387 : ({ const Value t14386[] = {T6_15429, id_15428, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t14386, uint32_t(8)); }); })); Value itch_15448 = (truthy(({ const Value t14398 = ({ const Value t14397 = ({ const Value t14396 = ({ const Value t14395 = ({ const Value t14394 = ({ const bool t14393 = !truthy(calm2_15446); !t14393 ? Value(t14393) : get(q2_15422, NM(992), SITE(9206)); }); !truthy(t14394) ? t14394 : Value(!truthy(get(o_15421, NM(990), SITE(9207)))); }); !truthy(t14395) ? t14395 : Value(!truthy(get(o_15421, NM(993), SITE(9208)))); }); !truthy(t14396) ? t14396 : Value(!truthy(get(o_15421, NM(882), SITE(9209)))); }); !truthy(t14397) ? t14397 : Value(!truthy(get(o_15421, NM(991), SITE(9210)))); }); !truthy(t14398) ? t14398 : Value(less(look7_15447, Value(0.01), 0)); })) ? ({ const Value t14392[] = {T6_15429, id_15428, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t14392, uint32_t(8)); }) : Value(0.0));
bool blink2_15449 = (near15_15432 && (Jmod(({ double t14399 = (num(T6_15429) * 0.29); (t14399 + (num(id_15428) * 0.173)); }), 1.0) < 0.034)); Value chew_15450 = (truthy(({ const Value t14404 = ({ const bool t14401 = (near15_15432 && !step5_15430); !t14401 ? Value(t14401) : get(q2_15422, NM(994), SITE(9211)); }); !truthy(t14404) ? t14404 : ({ const Value t14403 = get(o_15421, NM(990), SITE(9212)); truthy(t14403) ? t14403 : Value(less(({ const Value t14402[] = {T6_15429, id_15428, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1903, undefined, t14402, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14400[] = {add(Value((num(T6_15429) * 8.6)), id_15428)}; call(G.sin4_1864, undefined, t14400, uint32_t(1)); }) : Value(0.0)); double flick3_15451 = (near15_15432 ? ({ Value t14407 = ({ const Value t14405[] = {T6_15429, id_15428, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t14405, uint32_t(8)); }); (num(t14407) * num(({ const Value t14406[] = {Value((num(T6_15429) * 34.0))}; call(G.sin4_1864, undefined, t14406, uint32_t(1)); }))); }) : 0.0); double flick22_15452 = (near15_15432 ? ({ Value t14410 = ({ const Value t14408[] = {T6_15429, id_15428, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1903, undefined, t14408, uint32_t(8)); }); (num(t14410) * num(({ const Value t14409[] = {Value((num(T6_15429) * 31.0))}; call(G.sin4_1864, undefined, t14409, uint32_t(1)); }))); }) : 0.0); double breath_15453 = (near15_15432 ? (num(({ const Value t14411[] = {add(Value((num(T6_15429) * 1.7)), id_15428)}; call(G.sin4_1864, undefined, t14411, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14412 = c2_15416->v; invoke(t14412, NM(35), SITE(9213), nullptr, uint32_t(0)); });
(void)({ const Value t14413 = c2_15416->v; ({ const Value t14414[] = {x_15418, y_15419}; invoke(t14413, NM(187), SITE(9214), t14414, uint32_t(2)); }); });
if (truthy(get(o_15421, NM(380), SITE(9215)))) {
(void)({ const Value t14415 = c2_15416->v; ({ const Value t14416[] = {Value((-num(get(o_15421, NM(380), SITE(9216)))))}; invoke(t14415, NM(279), SITE(9217), t14416, uint32_t(1)); }); });
}
(void)({ const Value t14417 = c2_15416->v; ({ const Value t14418[] = {Value((num(({ const Value t14419 = get(o_15421, NM(370), SITE(9218)); truthy(t14419) ? t14419 : Value(1.0); })) * m3_15425)), Value((-m3_15425))}; invoke(t14417, NM(188), SITE(9219), t14418, uint32_t(2)); }); });
(void)({ Value t14422 = c2_15416->v; ({ const Value t14421 = ({ const Value t14420 = TX(225); set(c2_15416->v, NM(325), t14420, SITE(9220)); t14420; }); set(t14422, NM(303), t14421, SITE(9221)); t14421; }); });
Value al_15454 = get(c2_15416->v, NM(30), SITE(9222)); Value eat_15455 = ({ const Value t14423[] = {({ const Value t14424 = get(o_15421, NM(990), SITE(9223)); truthy(t14424) ? t14424 : Value(0.0); })}; call(G.clamp4_264, undefined, t14423, uint32_t(1)); });
double ph_15456 = (step5_15430 ? ({ Value t14425 = get(o_15421, NM(496), SITE(9224)); (num(t14425) / G.TAU17_1863); }) : 0.0); Value leap3_15457 = ({ const Value t14426 = get(o_15421, NM(756), SITE(9225)); truthy(t14426) ? t14426 : Value(0.0); }); Value g_15458 = (truthy(get(o_15421, NM(617), SITE(9227))) ? (truthy(({ const Value t14427 = get(q2_15422, NM(995), SITE(9226)); !truthy(t14427) ? t14427 : Value((px3_15426 > 0.0)); })) ? TX(909) : TX(910)) : TX(501)); const Value t14428 = listOf(element(G.GAITS_1897, g_15458)); Value OFF7_15459 = element(t14428, 0.0); Value duty_15460 = element(t14428, 1.0); double bob_15461 = (step5_15430 ? ({ double t14430 = (truthy(get(o_15421, NM(617), SITE(9228))) ? 0.035 : 0.012); (t14430 * num(({ const Value t14429[] = {Value(((ph_15456 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14429, uint32_t(1)); }))); }) : breath_15453); double down5_15462 = (truthy(get(o_15421, NM(993), SITE(9229))) ? 1.0 : 0.0); double drop4_15463 = (truthy(down5_15462) ? ({ double t14432 = (num(({ const Value t14431[] = {element(get(q2_15422, NM(246), SITE(9230)), 1.0), element(get(q2_15422, NM(249), SITE(9231)), 1.0)}; call(G.min4_1866, undefined, t14431, uint32_t(2)); })) - 0.13); (t14432 - num(element(get(q2_15422, NM(996), SITE(9232)), 2.0))); }) : 0.0);
double rise_15464 = ({ Value t14435 = ({ const Value t14433 = get(o_15421, NM(654), SITE(9233)); truthy(t14433) ? t14433 : Value(0.0); }); (num(t14435) / (num(S44_15423) * num(({ const Value t14434 = get(o_15421, NM(152), SITE(9234)); truthy(t14434) ? t14434 : Value(1.0); })))); }); Value sit2_15465 = ({ const Value t14436 = get(o_15421, NM(244), SITE(9235)); truthy(t14436) ? t14436 : Value(0.0); }); double tilt2_15466 = ({ double t14444 = ({ double t14441 = ({ double t14438 = (truthy(get(o_15421, NM(991), SITE(9237))) ? (0.5 * num(get(o_15421, NM(991), SITE(9236)))) : 0.0); (t14438 + (truthy(sit2_15465) ? (num(({ const Value t14437[] = {q2_15422}; call(G.sitAt_1898, undefined, t14437, uint32_t(1)); })) * num(sit2_15465)) : 0.0)); }); (t14441 + (truthy(rise_15464) ? std::asin(num(({ const Value t14439[] = {Value(((rise_15464 * 0.82) / ({ Value t14440 = element(get(q2_15422, NM(249), SITE(9238)), 0.0); (num(t14440) - num(element(get(q2_15422, NM(246), SITE(9239)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14439, uint32_t(3)); }))) : 0.0)); }); (t14444 + (truthy(({ const bool t14443 = step5_15430; !t14443 ? Value(t14443) : get(o_15421, NM(617), SITE(9240)); })) ? (0.05 * num(({ const Value t14442[] = {Value(((ph_15456 * G.TAU17_1863) + 0.6))}; call(G.sin4_1864, undefined, t14442, uint32_t(1)); }))) : 0.0)); }); Value px0_15467 = (truthy(({ const Value t14445 = get(o_15421, NM(991), SITE(9243)); truthy(t14445) ? t14445 : sit2_15465; })) ? element(get(q2_15422, NM(249), SITE(9241)), 0.0) : element(get(q2_15422, NM(246), SITE(9242)), 0.0)); Value py0_15468 = (truthy(({ const Value t14446 = get(o_15421, NM(991), SITE(9246)); truthy(t14446) ? t14446 : sit2_15465; })) ? element(get(q2_15422, NM(249), SITE(9244)), 1.0) : element(get(q2_15422, NM(246), SITE(9245)), 1.0)); Value ct_15469 = ({ const Value t14447[] = {Value(tilt2_15466)}; call(G.cos3_1865, undefined, t14447, uint32_t(1)); }); Value st6_15470 = ({ const Value t14448[] = {Value(tilt2_15466)}; call(G.sin4_1864, undefined, t14448, uint32_t(1)); });
Value R6_15471 = Value(function(w1062, "R6", 2, {px0_15467, py0_15468, ct_15469, st6_15470, Value(drop4_15463), Value(bob_15461)}, 2)); Value hip_15472 = ({ Arr* t14449 = array(1); spread(t14449, get(q2_15422, NM(246), SITE(9247))); const Value t14449r = call(R6_15471, undefined, t14449->a, uint32_t(t14449->n)); keep(t14449); t14449r; }); Value elb_15473 = ({ Arr* t14450 = array(1); spread(t14450, get(q2_15422, NM(249), SITE(9248))); const Value t14450r = call(R6_15471, undefined, t14450->a, uint32_t(t14450->n)); keep(t14450); t14450r; });
Value legs_15474 = ({ const Value t14451 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14452[] = {Value(function(w1063, "", 1, {hip_15472, elb_15473, q2_15422, leap3_15457, Value(step5_15430), Value(ph_15456), OFF7_15459, o_15421, duty_15460, Value(down5_15462), Value(fine2_15431), id_15428, Value(rise_15464), sit2_15465, itch_15448, T6_15429}, 2))}; invoke(t14451, NM(16), SITE(9249), t14452, uint32_t(1)); }); });
Value leg3_15475 = Value(function(w1064, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15416), 0)}, 2));
double nod_15476 = ((step5_15430 && !truthy(get(q2_15422, NM(987), SITE(9250)))) ? (0.018 * num(({ const Value t14453[] = {Value((((ph_15456 * G.TAU17_1863) * 2.0) + 0.8))}; call(G.sin4_1864, undefined, t14453, uint32_t(1)); }))) : 0.0); Value W9_15477 = ({ Arr* t14454 = array(1); spread(t14454, get(q2_15422, NM(997), SITE(9251))); const Value t14454r = call(R6_15471, undefined, t14454->a, uint32_t(t14454->n)); keep(t14454); t14454r; }); Value C7_15478 = ({ Arr* t14455 = array(1); spread(t14455, get(q2_15422, NM(794), SITE(9252))); const Value t14455r = call(R6_15471, undefined, t14455->a, uint32_t(t14455->n)); keep(t14455); t14455r; }); Value N0_15479 = ({ Arr* t14456 = array(1); spread(t14456, get(q2_15422, NM(529), SITE(9253))); const Value t14456r = call(R6_15471, undefined, t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); Value Ny_15480 = element(get(q2_15422, NM(998), SITE(9254)), 1.0); double hs_15481 = (({ Value t14459 = ({ const Value t14457 = get(q2_15422, NM(34), SITE(9255)); truthy(t14457) ? t14457 : Value(1.0); }); (num(t14459) * num(({ const Value t14458 = get(q2_15422, NM(999), SITE(9256)); truthy(t14458) ? t14458 : Value(1.0); }))); }) * (young2_15427 ? 1.24 : 1.0)); double tug_15482 = ((less(eat_15455, Value(0.6), 1) && !truthy(get(q2_15422, NM(987), SITE(9257)))) ? (0.02 * num(({ const Value t14460[] = {add(Value((num(T6_15429) * 3.1)), id_15428)}; call(G.sin4_1864, undefined, t14460, uint32_t(1)); }))) : 0.0);
Value N8_15483 = listed({add(({ const Value t14461[] = {element(N0_15479, 0.0), add(element(get(q2_15422, NM(998), SITE(9258)), 0.0), Value((truthy(rise_15464) ? 0.02 : 0.0))), ({ const Value t14462[] = {eat_15455, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14462, uint32_t(3)); })}; call(G.mix3_265, undefined, t14461, uint32_t(3)); }), Value(tug_15482)), ({ const Value t14463[] = {add(element(N0_15479, 1.0), Value(nod_15476)), add(Ny_15480, Value((truthy(rise_15464) ? (rise_15464 * 0.6) : 0.0))), eat_15455}; call(G.mix3_265, undefined, t14463, uint32_t(3)); })});
if ((less(eat_15455, Value(0.0), 1) && less(eat_15455, Value(1.0), 0))) {
(void)({ const Value t14464 = N8_15483; const Value t14465 = Value(0.0); const Value t14466 = element(t14464, t14465); const Value t14467 = add(t14466, Value((0.16 * num(({ const Value t14468[] = {Value((num(eat_15455) * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t14468, uint32_t(1)); }))))); put(t14464, t14465, t14467); t14467; });
}
if (truthy(sit2_15465)) {
{
(void)({ const Value t14469 = N8_15483; const Value t14470 = Value(0.0); const Value t14471 = element(t14469, t14470); const Value t14472 = add(t14471, Value(({ double t14473 = (0.14 * num(sit2_15465)); (t14473 * (1.0 - num(eat_15455))); }))); put(t14469, t14470, t14472); t14472; });
(void)({ const Value t14474 = N8_15483; const Value t14475 = Value(1.0); const Value t14476 = element(t14474, t14475); const double t14477 = (num(t14476) - ({ double t14478 = (0.06 * num(sit2_15465)); (t14478 * (1.0 - num(eat_15455))); })); put(t14474, t14475, Value(t14477)); t14477; });
}
}
if ((young2_15427 && !truthy(eat_15455))) {
(void)({ const Value t14479 = N8_15483; const Value t14480 = Value(1.0); const Value t14481 = element(t14479, t14480); const double t14482 = (num(t14481) - 0.04); put(t14479, t14480, Value(t14482)); t14482; });
}
if (truthy(itch_15448)) {
{
(void)({ const Value t14483 = N8_15483; const Value t14484 = Value(0.0); const Value t14485 = element(t14483, t14484); const double t14486 = (num(t14485) - (0.22 * num(itch_15448))); put(t14483, t14484, Value(t14486)); t14486; });
(void)({ const Value t14487 = N8_15483; const Value t14488 = Value(1.0); const Value t14489 = element(t14487, t14488); const double t14490 = (num(t14489) - (0.18 * num(itch_15448))); put(t14487, t14488, Value(t14490)); t14490; });
}
}
if (truthy(({ const double t14491 = down5_15462; !truthy(t14491) ? Value(t14491) : Value(less(eat_15455, Value(0.5), 1)); }))) {
(void)({ const Value t14493 = ({ const Value t14492[] = {element(N8_15483, 1.0), Value(0.3)}; call(G.max4_1867, undefined, t14492, uint32_t(2)); }); put(N8_15483, Value(1.0), t14493); t14493; });
}
Value ha_15484 = add(({ Value t14497 = ({ Value t14495 = ({ const Value t14494[] = {get(q2_15422, NM(1000), SITE(9259)), get(q2_15422, NM(1001), SITE(9260)), eat_15455}; call(G.mix3_265, undefined, t14494, uint32_t(3)); }); add(t14495, Value((truthy(itch_15448) ? ((-0.5) * num(itch_15448)) : 0.0))); }); add(t14497, Value(((((near15_15432 && !step5_15430) && !truthy(eat_15455)) && !truthy(get(q2_15422, NM(987), SITE(9261)))) ? (0.1 * num(({ const Value t14496[] = {T6_15429, id_15428, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1903, undefined, t14496, uint32_t(8)); }))) : 0.0))); }), Value(nod_15476));
Value crest3_15485 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15488 = less(look7_15447, Value(0.5), 1); double squeeze2_15489 = (less(look7_15447, Value(0.0), 1) ? (turnd_15488 ? (0.55 + ((0.45 * (num(look7_15447) - 0.5)) * 2.0)) : (1.0 - (num(look7_15447) * 0.9))) : 1.0); Value face7_15490 = ({ const bool t14498 = turnd_15488; !t14498 ? Value(t14498) : get(q2_15422, NM(169), SITE(9262)); });




Value shadeF_15495 = ({ const Value t14499[] = {base11_15439, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14499, uint32_t(3)); });
Value toe_15497 = Value(function(w1074, "toe", 1, {q2_15422, Value(reinterpret_cast<uint64_t>(c2_15416), 0), suit2_15436, L42_15445, Value(close3_15433), Value(down5_15462), o_15421, base11_15439}, 2));
Value farLegs_15498 = ({ const Value t14500 = legs_15474; ({ const Value t14501[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t14500, NM(70), SITE(9263), t14501, uint32_t(1)); }); }); Value nearLegs_15499 = ({ const Value t14502 = legs_15474; ({ const Value t14503[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t14502, NM(70), SITE(9264), t14503, uint32_t(1)); }); });
(void)({ const Value t14504 = shadeF_15495; set(c2_15416->v, NM(27), t14504, SITE(9265)); t14504; });
(void)({ const Value t14505 = c2_15416->v; invoke(t14505, NM(119), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t14506 = farLegs_15498; ({ const Value t14507[] = {leg3_15475}; invoke(t14506, NM(21), SITE(9267), t14507, uint32_t(1)); }); });
if (fine2_15431) {
{
(void)({ Value t14509 = c2_15416->v; ({ const double t14508 = (num(al_15454) * 0.55); set(t14509, NM(30), Value(t14508), SITE(9268)); t14508; }); });
(void)({ const Value t14510 = line10_15435; set(c2_15416->v, NM(289), t14510, SITE(9269)); t14510; });
(void)({ const double t14511 = (lw_15434 * 2.0); set(c2_15416->v, NM(290), Value(t14511), SITE(9270)); t14511; });
(void)({ const Value t14512 = c2_15416->v; invoke(t14512, NM(291), SITE(9271), nullptr, uint32_t(0)); });
(void)({ const Value t14513 = al_15454; set(c2_15416->v, NM(30), t14513, SITE(9272)); t14513; });
}
}
(void)({ const Value t14514 = c2_15416->v; invoke(t14514, NM(204), SITE(9273), nullptr, uint32_t(0)); });
if ((fine2_15431 && !equal(L42_15445, base11_15439))) {
(void)f1073(farLegs_15498, ({ const Value t14515[] = {L42_15445, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14515, uint32_t(3)); }), c2_15416);
}
if (fine2_15431) {
(void)({ const Value t14516 = farLegs_15498; ({ const Value t14517[] = {toe_15497}; invoke(t14516, NM(21), SITE(9274), t14517, uint32_t(1)); }); });
}




if (truthy(({ const Value t14519 = ({ const Value t14518 = get(q2_15422, NM(987), SITE(9275)); !truthy(t14518) ? t14518 : Value(!truthy(suit2_15436)); }); !truthy(t14519) ? t14519 : Value((px3_15426 > 9.0)); }))) {
(void)f1080(true, other2_15441, c2_15416, farLegs_15498, nearLegs_15499, young2_15427, bob_15461, eat_15455, tilt2_15466, drop4_15463, fine2_15431, near15_15432, R6_15471, crest3_15485, C7_15478, N8_15483, ha_15484, hs_15481);
}
if (truthy(({ const Value t14520 = suit2_15436; !truthy(t14520) ? t14520 : Value(near15_15432); }))) {
(void)f1073(farLegs_15498, get(suit2_15436, NM(408), SITE(9276)), c2_15416);
}
(void)f1072(q2_15422, R6_15471, step5_15430, ph_15456, T6_15429, id_15428, fine2_15431, itch_15448, o_15421, tilt2_15466, m3_15425, base11_15439, c2_15416, pat_15440, other2_15441, al_15454, line10_15435, lw_15434, near15_15432);
if (truthy(({ const Value t14526 = ({ const Value t14524 = ({ const Value t14523 = ({ const Value t14522 = ({ const Value t14521 = get(q2_15422, NM(1002), SITE(9277)); !truthy(t14521) ? t14521 : Value(fine2_15431); }); !truthy(t14522) ? t14522 : Value(!young2_15427); }); !truthy(t14523) ? t14523 : Value(!truthy(suit2_15436)); }); !truthy(t14524) ? t14524 : Value(!truthy(down5_15462)); }); !truthy(t14526) ? t14526 : Value(less(({ const Value t14525[] = {id_15428, Value(49.0)}; call(G.hash_268, undefined, t14525, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14527 = listOf(get(q2_15422, NM(1002), SITE(9278))); Value X_15680 = element(t14527, 0.0); Value Y_15681 = element(t14527, 1.0); Value a2_15682 = element(t14527, 2.0); Value b_15683 = element(t14527, 3.0);
(void)f1066(Value(function(w1083, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), X_15680, Y_15681, a2_15682, b_15683, pale2_15444, Value(near15_15432)}, 2)), c2_15416, tilt2_15466, drop4_15463, bob_15461, px0_15467, py0_15468);
}
}
(void)f1067(Value(function(w1084, "", 0, {face7_15490, q2_15422, hcol_15442, Value(flick22_15452), Value(flick3_15451), ha_15484, Value(step5_15430), Value(ph_15456), eat_15455, Value(reinterpret_cast<uint64_t>(c2_15416), 0), Value(near15_15432), al_15454, line10_15435, Value(lw_15434), Value(hs_15481), Value(young2_15427), o_15421, Value(m3_15425), Value(close3_15433), id_15428}, 2)), c2_15416, N8_15483, face7_15490, squeeze2_15489, hs_15481, ha_15484);

if (fine2_15431) {
{
(void)({ Value t14529 = c2_15416->v; ({ const double t14528 = (num(al_15454) * 0.72); set(t14529, NM(30), Value(t14528), SITE(9279)); t14528; }); });
(void)({ const Value t14530 = line10_15435; set(c2_15416->v, NM(289), t14530, SITE(9280)); t14530; });
(void)({ const double t14531 = (lw_15434 * 2.0); set(c2_15416->v, NM(290), Value(t14531), SITE(9281)); t14531; });
(void)({ const Value t14532 = c2_15416->v; invoke(t14532, NM(119), SITE(9282), nullptr, uint32_t(0)); });
(void)({ const Value t14533 = nearLegs_15499; ({ const Value t14534[] = {leg3_15475}; invoke(t14533, NM(21), SITE(9283), t14534, uint32_t(1)); }); });
(void)f1065(N8_15483, W9_15477, C7_15478, q2_15422, young2_15427, eat_15455, R6_15471, crest3_15485, c2_15416);
(void)({ const Value t14535 = c2_15416->v; invoke(t14535, NM(291), SITE(9284), nullptr, uint32_t(0)); });
(void)f1066(Value(function(w1086, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), q2_15422}, 2)), c2_15416, tilt2_15466, drop4_15463, bob_15461, px0_15467, py0_15468);
(void)f1067(Value(function(w1087, "", 0, {face7_15490, Value(reinterpret_cast<uint64_t>(c2_15416), 0), q2_15422}, 2)), c2_15416, N8_15483, face7_15490, squeeze2_15489, hs_15481, ha_15484);
(void)({ const Value t14536 = al_15454; set(c2_15416->v, NM(30), t14536, SITE(9285)); t14536; });
}
}
Value nc_15505 = ((equal(pat_15440, TX(899)) && !truthy(get(q2_15422, NM(1003), SITE(9287)))) ? other2_15441 : (truthy(({ const bool t14537 = (equal(pat_15440, TX(201)) || equal(pat_15440, TX(912))); t14537 ? Value(t14537) : get(q2_15422, NM(987), SITE(9286)); })) ? other2_15441 : base11_15439));
Value lc_15506 = (truthy(({ const Value t14539 = ({ const Value t14538 = get(q2_15422, NM(1003), SITE(9288)); !truthy(t14538) ? t14538 : Value(!truthy(suit2_15436)); }); !truthy(t14539) ? t14539 : Value(equal(pat_15440, TX(899))); })) ? other2_15441 : base11_15439);
if (truthy(({ const bool t14540 = equal(nc_15505, base11_15439); t14540 ? Value(t14540) : get(q2_15422, NM(987), SITE(9289)); }))) {
(void)f1088(c2_15416, nc_15505, N8_15483, W9_15477, C7_15478, q2_15422, young2_15427, eat_15455, R6_15471, crest3_15485);
}
if (equal(lc_15506, base11_15439)) {
(void)f1089(c2_15416, nearLegs_15499, leg3_15475, lc_15506);
}
(void)f1066(Value(function(w1092, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), name_15417, base11_15439, other2_15441, pat_15440, Value(fine2_15431), Value(close3_15433), id_15428, given3_15438, suit2_15436, Value(drop4_15463), q2_15422, o_15421, Value(m3_15425)}, 2)), c2_15416, tilt2_15466, drop4_15463, bob_15461, px0_15467, py0_15468);
if ((!equal(nc_15505, base11_15439) && !truthy(get(q2_15422, NM(987), SITE(9290))))) {
(void)f1088(c2_15416, nc_15505, N8_15483, W9_15477, C7_15478, q2_15422, young2_15427, eat_15455, R6_15471, crest3_15485);
}
if (!equal(lc_15506, base11_15439)) {
(void)f1089(c2_15416, nearLegs_15499, leg3_15475, lc_15506);
}
if ((fine2_15431 && !truthy(suit2_15436))) {
{
if (((((equal(pat_15440, TX(913)) && less(({ const Value t14541[] = {id_15428, Value(44.0)}; call(G.hash_268, undefined, t14541, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15440, TX(914))) || equal(pat_15440, TX(915))) || equal(pat_15440, TX(916)))) {
{
(void)({ const Value t14542 = c2_15416->v; invoke(t14542, NM(119), SITE(9291), nullptr, uint32_t(0)); });
Value a2_15695 = listed({({ const Value t14543[] = {element(C7_15478, 0.0), element(N8_15483, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14543, uint32_t(3)); }), ({ const Value t14544[] = {element(C7_15478, 1.0), element(N8_15483, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14544, uint32_t(3)); })});
(void)({ const Value t14545 = c2_15416->v; ({ const Value t14546[] = {Value((num(element(a2_15695, 0.0)) - 0.02)), element(a2_15695, 1.0), Value(0.06), Value(0.16), Value(({ Value t14550 = ({ const Value t14547[] = {Value(({ Value t14548 = element(N8_15483, 1.0); (num(t14548) - num(element(C7_15478, 1.0))); })), Value(({ Value t14549 = element(N8_15483, 0.0); (num(t14549) - num(element(C7_15478, 0.0))); }))}; call(G.atan2_1870, undefined, t14547, uint32_t(2)); }); (num(t14550) - (num(G.PI4_1873) / 2.0)); })), Value(0.0), Value(G.TAU17_1863)}; invoke(t14545, NM(324), SITE(9292), t14546, uint32_t(7)); }); });
(void)({ const Value t14551 = other2_15441; set(c2_15416->v, NM(27), t14551, SITE(9293)); t14551; });
(void)({ const Value t14552 = c2_15416->v; invoke(t14552, NM(204), SITE(9294), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14554 = fine2_15431; !t14554 ? Value(t14554) : ({ const bool t14553 = !equal(L42_15445, base11_15439); t14553 ? Value(t14553) : suit2_15436; }); }))) {
(void)f1073(nearLegs_15499, (truthy(suit2_15436) ? get(suit2_15436, NM(408), SITE(9295)) : L42_15445), c2_15416);
}
if (fine2_15431) {
{
Value g2_15696 = ({ const Value t14555 = c2_15416->v; ({ const Value t14556[] = {Value(0.0), ({ const Value t14557[] = {Value(0.2), Value(((num(element(get(q2_15422, NM(249), SITE(9296)), 1.0)) * 0.95) - drop4_15463))}; call(G.max4_1867, undefined, t14557, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14555, NM(301), SITE(9297), t14556, uint32_t(4)); }); });
(void)({ const Value t14558 = g2_15696; ({ const Value t14559[] = {Value(0.0), TX(917)}; invoke(t14558, NM(45), SITE(9298), t14559, uint32_t(2)); }); });
(void)({ const Value t14560 = g2_15696; ({ const Value t14561[] = {Value(1.0), TX(918)}; invoke(t14560, NM(45), SITE(9299), t14561, uint32_t(2)); }); });
(void)({ const Value t14562 = g2_15696; set(c2_15416->v, NM(27), t14562, SITE(9300)); t14562; });
(void)({ const Value t14563 = c2_15416->v; invoke(t14563, NM(119), SITE(9301), nullptr, uint32_t(0)); });
(void)({ const Value t14564 = nearLegs_15499; ({ const Value t14565[] = {leg3_15475}; invoke(t14564, NM(21), SITE(9302), t14565, uint32_t(1)); }); });
(void)({ const Value t14566 = c2_15416->v; invoke(t14566, NM(204), SITE(9303), nullptr, uint32_t(0)); });
}
}
if (fine2_15431) {
(void)({ const Value t14567 = nearLegs_15499; ({ const Value t14568[] = {toe_15497}; invoke(t14567, NM(21), SITE(9304), t14568, uint32_t(1)); }); });
}
if (truthy(({ const Value t14570 = ({ const Value t14569 = get(q2_15422, NM(1003), SITE(9305)); !truthy(t14569) ? t14569 : Value(fine2_15431); }); !truthy(t14570) ? t14570 : Value(less(get(q2_15422, NM(1003), SITE(9306)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14571 = c2_15416->v; invoke(t14571, NM(119), SITE(9307), nullptr, uint32_t(0)); });
double n3_15697 = 9.0;
{ double i_15698 = 0.0;
for (; (i_15698 < n3_15697); (i_15698 = (i_15698 + 1.0))) {
{
double f3_15699 = (i_15698 / (n3_15697 - 1.0)); double w_15700 = ({ Value t14574 = ({ const Value t14573[] = {Value(0.17), Value((num(get(q2_15422, NM(1004), SITE(9308))) * 1.1)), Value(f3_15699)}; call(G.mix3_265, undefined, t14573, uint32_t(3)); }); (num(t14574) * (truthy(double(i32(i_15698) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14575 = c2_15416->v; ({ const Value t14576[] = {add(({ const Value t14577[] = {Value((num(({ Value t14578 = element(W9_15477, 0.0); add(t14578, element(C7_15478, 0.0)); })) / 2.0)), Value((num(element(N8_15483, 0.0)) - 0.02)), Value(f3_15699)}; call(G.mix3_265, undefined, t14577, uint32_t(3)); }), Value(w_15700)), ({ const Value t14579[] = {Value(((num(({ Value t14580 = element(W9_15477, 1.0); add(t14580, element(C7_15478, 1.0)); })) / 2.0) + 0.04)), element(N8_15483, 1.0), Value(f3_15699)}; call(G.mix3_265, undefined, t14579, uint32_t(3)); })}; invoke(t14575, NM(326), SITE(9309), t14576, uint32_t(2)); }); });
(void)({ const Value t14581 = c2_15416->v; ({ const Value t14582[] = {({ const Value t14583[] = {Value((num(({ Value t14584 = element(W9_15477, 0.0); add(t14584, element(C7_15478, 0.0)); })) / 2.0)), Value((num(element(N8_15483, 0.0)) - 0.02)), Value(f3_15699)}; call(G.mix3_265, undefined, t14583, uint32_t(3)); }), ({ const Value t14585[] = {Value(((num(({ Value t14586 = element(W9_15477, 1.0); add(t14586, element(C7_15478, 1.0)); })) / 2.0) + 0.04)), element(N8_15483, 1.0), Value(f3_15699)}; call(G.mix3_265, undefined, t14585, uint32_t(3)); }), Value(w_15700), Value(0.0), Value(G.TAU17_1863)}; invoke(t14581, NM(275), SITE(9310), t14582, uint32_t(5)); }); });
}
} }
(void)({ const Value t14587 = base11_15439; set(c2_15416->v, NM(27), t14587, SITE(9311)); t14587; });
(void)({ const Value t14588 = c2_15416->v; invoke(t14588, NM(204), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14590 = ({ const Value t14589 = get(q2_15422, NM(1005), SITE(9313)); !truthy(t14589) ? t14589 : Value(fine2_15431); }); !truthy(t14590) ? t14590 : Value(!truthy(suit2_15436)); }))) {
{
double n3_15701 = 8.0; Value mc_15702 = (equal(pat_15440, TX(920)) ? other2_15441 : ({ const Value t14591[] = {base11_15439, TX(919), Value((equal(pat_15440, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t14591, uint32_t(3)); })); bool brush3_15703 = equal(get(q2_15422, NM(1005), SITE(9314)), TX(921)); double dx_15705 = ({ Value t14592 = element(crest3_15485, 4.0); (num(t14592) - num(element(crest3_15485, 0.0))); }); double dy_15706 = ({ Value t14593 = element(crest3_15485, 5.0); (num(t14593) - num(element(crest3_15485, 1.0))); }); Value l_15707 = ({ const Value t14595 = ({ const Value t14594[] = {Value(dx_15705), Value(dy_15706)}; call(G.hypot3_1871, undefined, t14594, uint32_t(2)); }); truthy(t14595) ? t14595 : Value(1.0); }); double ux_15708 = ((-dy_15706) / num(l_15707)); double uy_15709 = (dx_15705 / num(l_15707));
(void)({ const Value t14596 = c2_15416->v; invoke(t14596, NM(119), SITE(9315), nullptr, uint32_t(0)); });
{ double i_15712 = 0.0;
for (; (i_15712 <= n3_15701); (i_15712 = (i_15712 + 1.0))) {
{
Value p_15713 = f1094((1.02 - ((0.74 * i_15712) / n3_15701)), crest3_15485); double k2_15714 = (brush3_15703 ? (0.05 * num(({ const Value t14598[] = {Value(({ Value t14599 = G.PI4_1873; (num(t14599) * (0.12 + ((0.8 * i_15712) / n3_15701))); }))}; call(G.sin4_1864, undefined, t14598, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14600 = c2_15416->v; const Value t14601 = element(t14600, (truthy(i_15712) ? TX(257) : TX(258))); ({ const Value t14602[] = {add(element(p_15713, 0.0), Value((ux_15708 * k2_15714))), add(element(p_15713, 1.0), Value((uy_15709 * k2_15714)))}; call(t14601, t14600, t14602, uint32_t(2)); }); });
}
} }
{ double i_15715 = n3_15701;
for (; (i_15715 >= 0.0); (i_15715 = (i_15715 - 1.0))) {
{
Value p_15716 = f1094((1.02 - ((0.74 * i_15715) / n3_15701)), crest3_15485); Value f3_15717 = ({ const Value t14604[] = {Value(({ Value t14605 = G.PI4_1873; (num(t14605) * (0.1 + ((0.82 * i_15715) / n3_15701))); }))}; call(G.sin4_1864, undefined, t14604, uint32_t(1)); }); double k2_15718 = (brush3_15703 ? 0.015 : ({ double t14606 = (0.12 * num(f3_15717)); (t14606 + ((0.025 * double(i32(i_15715) & i32(1.0))) * num(f3_15717))); }));
(void)({ const Value t14607 = c2_15416->v; ({ const Value t14608[] = {Value(({ double t14611 = (num(element(p_15716, 0.0)) - ((ux_15708 * k2_15718) * 0.8)); (t14611 + (brush3_15703 ? 0.0 : (0.008 * num(({ const Value t14609[] = {Value(({ double t14610 = (num(T6_15429) * 2.0); (t14610 + i_15715); }))}; call(G.sin4_1864, undefined, t14609, uint32_t(1)); }))))); })), Value(({ double t14612 = (num(element(p_15716, 1.0)) - ((uy_15709 * k2_15718) * 0.8)); (t14612 - (brush3_15703 ? 0.0 : (0.05 * num(f3_15717)))); }))}; invoke(t14607, NM(276), SITE(9316), t14608, uint32_t(2)); }); });
}
} }
(void)({ const Value t14613 = c2_15416->v; invoke(t14613, NM(277), SITE(9317), nullptr, uint32_t(0)); });
(void)({ const Value t14614 = mc_15702; set(c2_15416->v, NM(27), t14614, SITE(9318)); t14614; });
(void)({ const Value t14615 = c2_15416->v; invoke(t14615, NM(204), SITE(9319), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14616 = get(q2_15422, NM(1006), SITE(9320)); !truthy(t14616) ? t14616 : Value(fine2_15431); }))) {
{
(void)({ const Value t14617 = c2_15416->v; invoke(t14617, NM(119), SITE(9321), nullptr, uint32_t(0)); });
(void)({ const Value t14618 = c2_15416->v; ({ const Value t14619[] = {({ const Value t14620[] = {element(C7_15478, 0.0), element(N8_15483, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t14620, uint32_t(3)); }), Value((num(({ const Value t14621[] = {element(C7_15478, 1.0), element(N8_15483, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t14621, uint32_t(3)); })) - 0.02))}; invoke(t14618, NM(326), SITE(9322), t14619, uint32_t(2)); }); });
{ double i_15719 = 0.0;
for (; (i_15719 < 6.0); (i_15719 = (i_15719 + 1.0))) {
{
double f3_15720 = (0.72 - (i_15719 * 0.13));
(void)({ const Value t14623 = c2_15416->v; ({ const Value t14624[] = {add(({ const Value t14625[] = {element(C7_15478, 0.0), element(N8_15483, 0.0), Value(f3_15720)}; call(G.mix3_265, undefined, t14625, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t14626[] = {element(C7_15478, 1.0), element(N8_15483, 1.0), Value(f3_15720)}; call(G.mix3_265, undefined, t14626, uint32_t(3)); })) - 0.1))}; invoke(t14623, NM(276), SITE(9323), t14624, uint32_t(2)); }); });
(void)({ const Value t14627 = c2_15416->v; ({ const Value t14628[] = {Value((num(({ const Value t14629[] = {element(C7_15478, 0.0), element(N8_15483, 0.0), Value((f3_15720 - 0.07))}; call(G.mix3_265, undefined, t14629, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t14630[] = {element(C7_15478, 1.0), element(N8_15483, 1.0), Value((f3_15720 - 0.07))}; call(G.mix3_265, undefined, t14630, uint32_t(3)); })) - 0.02))}; invoke(t14627, NM(276), SITE(9324), t14628, uint32_t(2)); }); });
}
} }
(void)({ const Value t14631 = c2_15416->v; invoke(t14631, NM(277), SITE(9325), nullptr, uint32_t(0)); });
(void)({ const Value t14632 = other2_15441; set(c2_15416->v, NM(27), t14632, SITE(9326)); t14632; });
(void)({ const Value t14633 = c2_15416->v; invoke(t14633, NM(204), SITE(9327), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14635 = ({ const Value t14634 = get(q2_15422, NM(987), SITE(9328)); !truthy(t14634) ? t14634 : Value(!truthy(suit2_15436)); }); !truthy(t14635) ? t14635 : Value((px3_15426 > 9.0)); }))) {
(void)f1080(false, other2_15441, c2_15416, farLegs_15498, nearLegs_15499, young2_15427, bob_15461, eat_15455, tilt2_15466, drop4_15463, fine2_15431, near15_15432, R6_15471, crest3_15485, C7_15478, N8_15483, ha_15484, hs_15481);
}
if (truthy(({ const Value t14636 = get(q2_15422, NM(1007), SITE(9329)); !truthy(t14636) ? t14636 : Value(!truthy(suit2_15436)); }))) {
(void)f1066(Value(function(w1095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), o_15421, line10_15435, Value(lw_15434)}, 2)), c2_15416, tilt2_15466, drop4_15463, bob_15461, px0_15467, py0_15468);
}
if (truthy(({ const Value t14637 = get(q2_15422, NM(1008), SITE(9330)); !truthy(t14637) ? t14637 : Value(!truthy(suit2_15436)); }))) {
{
(void)({ const Value t14638 = base11_15439; set(c2_15416->v, NM(27), t14638, SITE(9331)); t14638; });
for (Walk t14639(legs_15474); t14639.next();) { Value l_15721 = t14639.now();
{
(void)({ const Value t14640 = c2_15416->v; invoke(t14640, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14641 = c2_15416->v; ({ const Value t14642[] = {element(element(get(l_15721, NM(124), SITE(9333)), 3.0), 0.0), add(element(element(get(l_15721, NM(124), SITE(9334)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1863)}; invoke(t14641, NM(275), SITE(9335), t14642, uint32_t(5)); }); });
(void)({ Value t14644 = c2_15416->v; ({ const Value t14643 = (truthy(get(l_15721, NM(57), SITE(9336))) ? shadeF_15495 : base11_15439); set(t14644, NM(27), t14643, SITE(9337)); t14643; }); });
(void)({ const Value t14645 = c2_15416->v; invoke(t14645, NM(204), SITE(9338), nullptr, uint32_t(0)); });
if ((near15_15432 && !truthy(get(l_15721, NM(57), SITE(9339))))) {
{
(void)({ Value t14647 = c2_15416->v; ({ const double t14646 = (num(al_15454) * 0.4); set(t14647, NM(30), Value(t14646), SITE(9340)); t14646; }); });
(void)({ const Value t14648 = line10_15435; set(c2_15416->v, NM(289), t14648, SITE(9341)); t14648; });
(void)({ const double t14649 = lw_15434; set(c2_15416->v, NM(290), Value(t14649), SITE(9342)); t14649; });
(void)({ const Value t14650 = c2_15416->v; invoke(t14650, NM(291), SITE(9343), nullptr, uint32_t(0)); });
(void)({ const Value t14651 = al_15454; set(c2_15416->v, NM(30), t14651, SITE(9344)); t14651; });
}
}
}
}
(void)({ const Value t14652 = base11_15439; set(c2_15416->v, NM(27), t14652, SITE(9345)); t14652; });
(void)({ const Value t14653 = c2_15416->v; invoke(t14653, NM(119), SITE(9346), nullptr, uint32_t(0)); });
for (Walk t14654(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t14654.next();) { const Value t14655 = listOf(t14654.now()); Value X_15722 = element(t14655, 0.0); Value Y_15723 = element(t14655, 1.0); Value r4_15724 = element(t14655, 2.0);
{
Value p_15725 = ({ const Value t14656[] = {X_15722, Y_15723}; call(R6_15471, undefined, t14656, uint32_t(2)); });
(void)({ const Value t14657 = c2_15416->v; ({ const Value t14658[] = {add(element(p_15725, 0.0), r4_15724), element(p_15725, 1.0)}; invoke(t14657, NM(326), SITE(9347), t14658, uint32_t(2)); }); });
(void)({ const Value t14659 = c2_15416->v; ({ const Value t14660[] = {element(p_15725, 0.0), element(p_15725, 1.0), r4_15724, Value(0.0), Value(G.TAU17_1863)}; invoke(t14659, NM(275), SITE(9348), t14660, uint32_t(5)); }); });
}
}
(void)({ const Value t14661 = c2_15416->v; invoke(t14661, NM(204), SITE(9349), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15436)) {
(void)f1066(Value(function(w1096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15416), 0), suit2_15436, Value(fine2_15431)}, 2)), c2_15416, tilt2_15466, drop4_15463, bob_15461, px0_15467, py0_15468);
}
if (truthy(({ const Value t14662 = get(q2_15422, NM(1009), SITE(9350)); !truthy(t14662) ? t14662 : get(o_15421, NM(1010), SITE(9351)); }))) {
{
Value X_15727 = ({ const Value t14663[] = {element(C7_15478, 0.0), element(N8_15483, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t14663, uint32_t(3)); }); Value Y_15728 = ({ const Value t14664[] = {element(C7_15478, 1.0), element(N8_15483, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t14664, uint32_t(3)); });
(void)({ Value t14667 = c2_15416->v; ({ const Value t14666 = ({ const Value t14665[] = {get(o_15421, NM(1010), SITE(9352)), TX(922), Value(0.7)}; call(G.blend3_1878, undefined, t14665, uint32_t(3)); }); set(t14667, NM(289), t14666, SITE(9353)); t14666; }); });
(void)({ const double t14668 = 0.035; set(c2_15416->v, NM(290), Value(t14668), SITE(9354)); t14668; });
(void)({ const Value t14669 = c2_15416->v; invoke(t14669, NM(119), SITE(9355), nullptr, uint32_t(0)); });
(void)({ const Value t14670 = c2_15416->v; ({ const Value t14671[] = {Value((num(({ const Value t14672[] = {element(W9_15477, 0.0), element(N8_15483, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t14672, uint32_t(3)); })) - 0.0)), add(({ const Value t14673[] = {element(W9_15477, 1.0), element(N8_15483, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14673, uint32_t(3)); }), Value(0.06))}; invoke(t14670, NM(326), SITE(9356), t14671, uint32_t(2)); }); });
(void)({ const Value t14674 = c2_15416->v; ({ const Value t14675[] = {add(X_15727, Value(0.02)), Value((num(Y_15728) - 0.02))}; invoke(t14674, NM(276), SITE(9357), t14675, uint32_t(2)); }); });
(void)({ const Value t14676 = c2_15416->v; invoke(t14676, NM(291), SITE(9358), nullptr, uint32_t(0)); });
(void)({ const Value t14677 = c2_15416->v; invoke(t14677, NM(119), SITE(9359), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = c2_15416->v; ({ const Value t14679[] = {Value((num(X_15727) - 0.03)), Value((num(Y_15728) - 0.02))}; invoke(t14678, NM(326), SITE(9360), t14679, uint32_t(2)); }); });
(void)({ const Value t14680 = c2_15416->v; ({ const Value t14681[] = {add(X_15727, Value(0.05)), Value((num(Y_15728) - 0.02))}; invoke(t14680, NM(276), SITE(9361), t14681, uint32_t(2)); }); });
(void)({ const Value t14682 = c2_15416->v; ({ const Value t14683[] = {add(X_15727, Value(0.075)), Value((num(Y_15728) - 0.13))}; invoke(t14682, NM(276), SITE(9362), t14683, uint32_t(2)); }); });
(void)({ const Value t14684 = c2_15416->v; ({ const Value t14685[] = {Value((num(X_15727) - 0.055)), Value((num(Y_15728) - 0.13))}; invoke(t14684, NM(276), SITE(9363), t14685, uint32_t(2)); }); });
(void)({ const Value t14686 = c2_15416->v; invoke(t14686, NM(277), SITE(9364), nullptr, uint32_t(0)); });
(void)({ Value t14688 = c2_15416->v; ({ const Value t14687 = get(o_15421, NM(1010), SITE(9365)); set(t14688, NM(27), t14687, SITE(9366)); t14687; }); });
(void)({ const Value t14689 = c2_15416->v; invoke(t14689, NM(204), SITE(9367), nullptr, uint32_t(0)); });
if (fine2_15431) {
{
(void)({ const Value t14690 = line10_15435; set(c2_15416->v, NM(289), t14690, SITE(9368)); t14690; });
(void)({ const double t14691 = lw_15434; set(c2_15416->v, NM(290), Value(t14691), SITE(9369)); t14691; });
(void)({ const Value t14692 = c2_15416->v; invoke(t14692, NM(291), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1067(Value(function(w1097, "", 0, {q2_15422, Value(near15_15432), Value(px3_15426), Value(blink2_15449), Value(reinterpret_cast<uint64_t>(c2_15416), 0), ink2_15443, hcol_15442, pat_15440, face7_15490, Value(fine2_15431), al_15454, line10_15435, Value(lw_15434), Value(hs_15481), id_15428, o_15421, pale2_15444, other2_15441, base11_15439, chew_15450, Value(young2_15427), suit2_15436, T6_15429, itch_15448, eat_15455, name_15417, given3_15438, Value(m3_15425), Value(close3_15433), Value(flick22_15452), Value(flick3_15451), ha_15484, Value(step5_15430), Value(ph_15456)}, 2)), c2_15416, N8_15483, face7_15490, squeeze2_15489, hs_15481, ha_15484);
(void)({ const Value t14693 = c2_15416->v; invoke(t14693, NM(40), SITE(9371), nullptr, uint32_t(0)); });
return undefined;
}
// body3 58045
Value f1066(Value f3_15555, Box* c2_15416, double tilt2_15466, double drop4_15463, double bob_15461, Value px0_15467, Value py0_15468) { 
(void)({ const Value t14784 = c2_15416->v; invoke(t14784, NM(35), SITE(9408), nullptr, uint32_t(0)); });
if (truthy(({ const double t14786 = ({ const double t14785 = tilt2_15466; truthy(t14785) ? t14785 : drop4_15463; }); truthy(t14786) ? t14786 : bob_15461; }))) {
{
(void)({ const Value t14787 = c2_15416->v; ({ const Value t14788[] = {px0_15467, Value(((num(py0_15468) - drop4_15463) + bob_15461))}; invoke(t14787, NM(187), SITE(9409), t14788, uint32_t(2)); }); });
(void)({ const Value t14789 = c2_15416->v; ({ const Value t14790[] = {Value(tilt2_15466)}; invoke(t14789, NM(279), SITE(9410), t14790, uint32_t(1)); }); });
(void)({ const Value t14791 = c2_15416->v; ({ const Value t14792[] = {Value((-num(px0_15467))), Value((-num(py0_15468)))}; invoke(t14791, NM(187), SITE(9411), t14792, uint32_t(2)); }); });
}
}
(void)call(f3_15555, undefined, nullptr, uint32_t(0));
(void)({ const Value t14793 = c2_15416->v; invoke(t14793, NM(40), SITE(9412), nullptr, uint32_t(0)); });
return undefined;
}
// function 58293
Value w1075(const Call& c) { (void)c;     Value l_15634 = c[0]; 
return get(l_15634, NM(57), SITE(9619));
}
// function 58346
Value w1082(const Call& c) { (void)c;   const Value R6_15471 = c.fn->held_()[0];  Value p2_15674 = c[0]; 
return ({ Arr* t15210 = array(1); spread(t15210, p2_15674); const Value t15210r = call(R6_15471, undefined, t15210->a, uint32_t(t15210->n)); keep(t15210); t15210r; });
}
// function 59609
Value w1114(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15963 = c.fn->held_()[0];  Value h4_15972 = c[0]; 
return ({ const Value t16651[] = {base11_15963, h4_15972, Value(0.75)}; call(G.blend3_1878, undefined, t16651, uint32_t(3)); });
}
// shopCard 62571
Value f1246(Value K2_16922, Value i_16923, double shop2_16924, Value level2_16925, Value hush2_16926) { Globals& G = *now_; 
const Value t19221 = K2_16922; needObject(t19221); Value css12_16927 = get(t19221, NM(555), SITE(12191)); Value mixc18_16928 = get(t19221, NM(556), SITE(12192)); Value L5_16929 = get(t19221, NM(207), SITE(12193)); Value line10_16930 = get(t19221, NM(49), SITE(12194)); Value c2_16931 = get(t19221, NM(186), SITE(12195)); Value world_16932 = get(t19221, NM(500), SITE(12196)); Value ink2_16933 = ({ const Value t19222[] = {({ const Value t19223[] = {line10_16930, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16928, undefined, t19223, uint32_t(3)); }), Value(0.9)}; call(css12_16927, undefined, t19222, uint32_t(2)); }); Value box11_16934 = f1233(K2_16922, i_16923, ink2_16933, level2_16925); Value look7_16935 = ({ const Value t19224 = get(get(world_16932, NM(104), SITE(12197)), NM(779), SITE(12198)); truthy(t19224) ? t19224 : Value(object()); }); Value own9_16936 = ({ const Value t19229 = ({ const Value t19228 = ({ Value t19226 = G.LOOK4_2095; element(t19226, ({ const Value t19225[] = {get(get(world_16932, NM(104), SITE(12199)), NM(80), SITE(12200)), i_16923}; call(G.kindOf2_1303, undefined, t19225, uint32_t(2)); })); }); truthy(t19228) ? t19228 : ({ Value t19227 = G.LOOK4_2095; element(t19227, get(i_16923, NM(256), SITE(12201))); }); }); truthy(t19229) ? t19229 : get(G.LOOK4_2095, NM(779), SITE(12202)); }); Value T6_16937 = ({ const Value t19230[] = {K2_16922, i_16923, look7_16935, ink2_16933}; call(G.tint_2080, undefined, t19230, uint32_t(4)); });
(void)({ const Value t19231 = Value(function(w1247, "", 1, {world_16932, i_16923, K2_16922, T6_16937, box11_16934, hush2_16926}, 2)); set(T6_16937, NM(673), t19231, SITE(12203)); t19231; });
(void)({ const bool t19232 = !equal(level2_16925, ({ 0.0; undefined; })); set(T6_16937, NM(682), Value(t19232), SITE(12204)); t19232; });
(void)({ const Value t19233 = c2_16931; invoke(t19233, NM(35), SITE(12205), nullptr, uint32_t(0)); });
if (truthy(shop2_16924)) {
(void)({ const Value t19238 = ({ const Value t19237 = ({ const Value t19236 = ({ Value t19235 = G.KINDS5_2072; element(t19235, ({ const Value t19234[] = {get(get(world_16932, NM(104), SITE(12206)), NM(80), SITE(12207)), i_16923}; call(G.kindOf2_1303, undefined, t19234, uint32_t(2)); })); }); truthy(t19236) ? t19236 : get(look7_16935, NM(636), SITE(12208)); }); truthy(t19237) ? t19237 : get(own9_16936, NM(636), SITE(12209)); }); ({ const Value t19239[] = {K2_16922, i_16923, ({ const Value t19240[] = {get(G.AT2_2077, NM(636), SITE(12210))}; call(box11_16934, undefined, t19240, uint32_t(1)); }), T6_16937}; call(t19238, undefined, t19239, uint32_t(4)); }); });
} else {
(void)({ const Value t19242 = ({ const Value t19241 = get(look7_16935, NM(743), SITE(12211)); truthy(t19241) ? t19241 : G.price_7473; }); ({ const Value t19243[] = {K2_16922, i_16923, ({ const Value t19244[] = {Value(26.3)}; call(box11_16934, undefined, t19244, uint32_t(1)); }), T6_16937, Value((-58.0))}; call(t19242, undefined, t19243, uint32_t(5)); }); });
}
(void)({ const Value t19245 = c2_16931; invoke(t19245, NM(40), SITE(12212), nullptr, uint32_t(0)); });
return undefined;
}
// function 63948
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17372 = c[0]; 
Value a2_17373 = ({ const Value t20615 = S44_17372; ({ const Value t20616[] = {TX(1119)}; invoke(t20615, NM(1129), SITE(13004), t20616, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20617 = a2_17373; ({ const Value t20618[] = {get(S44_17372, NM(7), SITE(13005)), get(S44_17372, NM(493), SITE(13006))}; invoke(t20617, NM(1127), SITE(13007), t20618, uint32_t(2)); }); })});
Value l_17374 = ({ const Value t20619 = S44_17372; ({ const Value t20620[] = {TX(1392), get(S44_17372, NM(7), SITE(13008)), Value((num(get(S44_17372, NM(493), SITE(13009))) - 0.02)), made(SHAPE(279), {TX(1393)})}; invoke(t20619, NM(411), SITE(13010), t20620, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20621 = a2_17373; ({ const Value t20622[] = {TX(1213), Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t20621, NM(1131), SITE(13011), t20622, uint32_t(3)); }); })});
Value t_17375 = ({ const Value t20623 = S44_17372; ({ const Value t20624[] = {TX(1394), add(get(S44_17372, NM(7), SITE(13012)), Value(0.3)), Value((num(get(S44_17372, NM(493), SITE(13013))) - 0.06)), made(SHAPE(280), {TX(1395), Value(0.8), Value(0.28)})}; invoke(t20623, NM(411), SITE(13014), t20624, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20625 = a2_17373; ({ const Value t20626[] = {TX(1261), Value(1.6)}; invoke(t20625, NM(1131), SITE(13015), t20626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20627 = a2_17373; ({ const Value t20628[] = {Value((num(element(get(S44_17372, NM(603), SITE(13016)), 0.0)) - 1.0)), get(S44_17372, NM(493), SITE(13017))}; invoke(t20627, NM(1127), SITE(13018), t20628, uint32_t(2)); }); })});
Value b_17376 = ({ const Value t20629 = S44_17372; ({ const Value t20630[] = {TX(1118), TX(9)}; invoke(t20629, NM(1129), SITE(13019), t20630, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20631 = b_17376; ({ const Value t20632[] = {add(get(S44_17372, NM(7), SITE(13020)), Value(1.0)), get(S44_17372, NM(493), SITE(13021))}; invoke(t20631, NM(1127), SITE(13022), t20632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20633 = b_17376; ({ const Value t20634[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t20633, NM(1131), SITE(13023), t20634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20635 = b_17376; ({ const Value t20636[] = {TX(1396), Value(3.0)}; invoke(t20635, NM(1131), SITE(13024), t20636, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20637 = a2_17373; ({ const Value t20638[] = {Value((num(get(S44_17372, NM(7), SITE(13025))) - 1.2)), get(S44_17372, NM(493), SITE(13026))}; invoke(t20637, NM(1127), SITE(13027), t20638, uint32_t(2)); }); })});
(void)({ const double t20639 = 1.0; set(a2_17373, NM(370), Value(t20639), SITE(13028)); t20639; });
(void)(co_await Each{({ const Value t20640 = S44_17372; ({ const Value t20641[] = {({ const Value t20642 = a2_17373; ({ const Value t20643[] = {TX(1379), Value(3.0)}; invoke(t20642, NM(1131), SITE(13029), t20643, uint32_t(2)); }); }), ({ const Value t20644 = b_17376; ({ const Value t20645[] = {TX(1379), Value(3.0)}; invoke(t20644, NM(1131), SITE(13030), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(292), SITE(13031), t20641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20646 = a2_17373; ({ const Value t20647[] = {TX(925), Value(2.0)}; invoke(t20646, NM(1131), SITE(13032), t20647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20648 = S44_17372; ({ const Value t20649[] = {({ const Value t20650 = b_17376; ({ const Value t20651[] = {Value(1.0)}; invoke(t20650, NM(143), SITE(13033), t20651, uint32_t(1)); }); }), ({ const Value t20652 = a2_17373; ({ const Value t20653[] = {TX(1397), Value(12.0)}; invoke(t20652, NM(1131), SITE(13034), t20653, uint32_t(2)); }); })}; invoke(t20648, NM(292), SITE(13035), t20649, uint32_t(2)); }); })});
(void)({ const bool t20655 = ({ const bool t20654 = true; set(t_17375, NM(1135), Value(t20654), SITE(13036)); t20654; }); set(l_17374, NM(1135), Value(t20655), SITE(13037)); t20655; });
(void)(co_await Each{({ const Value t20656 = a2_17373; ({ const Value t20657[] = {Value((-1.0))}; invoke(t20656, NM(143), SITE(13038), t20657, uint32_t(1)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64488
Value w1439(const Call& c) { (void)c;   const Value S44_17566 = c.fn->held_()[0];  Value i_17571 = c[0]; 
return ({ const Value t21804 = S44_17566; ({ const Value t21805[] = {TX(1384), add(get(S44_17566, NM(7), SITE(13833)), Value(0.9)), Value(({ Value t21806 = get(S44_17566, NM(493), SITE(13834)); (num(t21806) - (0.02 * num(i_17571))); })), made(SHAPE(294), {Value((num(i_17571) * 0.36)), TX(1487)})}; invoke(t21804, NM(411), SITE(13835), t21805, uint32_t(4)); }); });
}
// function 65089
Value w1540(const Call& c) { (void)c;   const Value S44_17778 = c.fn->held_()[0];  Value b_17781 = c[0]; Value i_17782 = c[1]; 
return ({ const Value t23167 = b_17781; ({ const Value t23168[] = {({ Value t23169 = add(get(S44_17778, NM(7), SITE(14709)), Value(1.5)); add(t23169, Value((num(i_17782) * 0.7))); }), get(S44_17778, NM(493), SITE(14710))}; invoke(t23167, NM(1127), SITE(14711), t23168, uint32_t(2)); }); });
}
// function 66002
static Sleeper g1638(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18003 = c[0]; 
Value w_18004 = ({ const Value t25064 = S44_18003; ({ const Value t25065[] = {TX(1363), TX(9)}; invoke(t25064, NM(1129), SITE(16055), t25065, uint32_t(2)); }); }); Value b_18005 = (co_await Each{({ const Value t25066[] = {S44_18003, w_18004, add(get(S44_18003, NM(7), SITE(16056)), Value(0.8))}; call(G.bring_7497, undefined, t25066, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25067 = w_18004; ({ const Value t25068[] = {Value(1.0)}; invoke(t25067, NM(143), SITE(16057), t25068, uint32_t(1)); }); })});
Value k_18006 = ({ const Value t25069 = S44_18003; ({ const Value t25070[] = {TX(1608), null, made(SHAPE(330), {Value((num(element(get(S44_18003, NM(603), SITE(16058)), 0.0)) - 2.0)), Value((num(get(S44_18003, NM(493), SITE(16059))) - 0.05)), Value(2.0)})}; invoke(t25069, NM(1130), SITE(16060), t25070, uint32_t(3)); }); }); Value l_18007 = ({ const Value t25071[] = {S44_18003, TX(1131), Value(2.0), TX(9)}; call(G.group3_2136, undefined, t25071, uint32_t(4)); });
(void)({ const Value t25072 = S44_18003; ({ const Value t25073[] = {({ const Value t25074 = S44_18003; ({ Arr* t25075 = array(1); spread(t25075, ({ const Value t25076 = l_18007; ({ const Value t25077[] = {Value(function(w1639, "", 2, {S44_18003}, 2))}; invoke(t25076, NM(16), SITE(16061), t25077, uint32_t(1)); }); })); const Value t25075r = invoke(t25074, NM(292), SITE(16062), t25075->a, uint32_t(t25075->n)); keep(t25075); t25075r; }); })}; invoke(t25072, NM(453), SITE(16063), t25073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25078 = k_18006; ({ const Value t25079[] = {Value((num(get(S44_18003, NM(7), SITE(16064))) - 0.5)), get(S44_18003, NM(493), SITE(16065)), made(SHAPE(270), {Value(1.2)})}; invoke(t25078, NM(1127), SITE(16066), t25079, uint32_t(3)); }); })});
(void)({ const Value t25080 = S44_18003; ({ const Value t25081[] = {TX(1440), Value((-10.0)), element(l_18007, 0.0)}; invoke(t25080, NM(1113), SITE(16067), t25081, uint32_t(3)); }); });
(void)({ const Value t25082 = S44_18003; ({ const Value t25083[] = {({ const Value t25084 = element(l_18007, 0.0); ({ const Value t25085[] = {TX(1071), Value(8.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t25084, NM(1131), SITE(16068), t25085, uint32_t(3)); }); })}; invoke(t25082, NM(453), SITE(16069), t25083, uint32_t(1)); }); });
(void)({ const Value t25086 = S44_18003; ({ const Value t25087[] = {({ const Value t25088 = element(l_18007, 1.0); ({ const Value t25089[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25088, NM(143), SITE(16070), t25089, uint32_t(2)); }); })}; invoke(t25086, NM(453), SITE(16071), t25087, uint32_t(1)); }); });
(void)({ const Value t25090 = S44_18003; ({ const Value t25091[] = {TX(1598), Value((-8.0)), k_18006}; invoke(t25090, NM(1113), SITE(16072), t25091, uint32_t(3)); }); });
(void)({ const Value t25092 = S44_18003; ({ const Value t25093[] = {TX(1421), Value((-10.0)), b_18005, Value(0.6)}; invoke(t25092, NM(1113), SITE(16073), t25093, uint32_t(4)); }); });
(void)({ const double t25094 = 1.0; set(b_18005, NM(1151), Value(t25094), SITE(16074)); t25094; });
(void)({ const double t25095 = 1.0; set(k_18006, NM(990), Value(t25095), SITE(16075)); t25095; });
(void)(co_await Each{({ const Value t25096 = S44_18003; ({ const Value t25097[] = {({ const Value t25098 = S44_18003; ({ const Value t25099[] = {Value(9.0), Value(15.0)}; invoke(t25098, NM(126), SITE(16076), t25099, uint32_t(2)); }); })}; invoke(t25096, NM(1069), SITE(16077), t25097, uint32_t(1)); }); })});
(void)({ const double t25100 = 0.0; set(k_18006, NM(990), Value(t25100), SITE(16078)); t25100; });
(void)(co_await Each{({ const Value t25101 = S44_18003; ({ const Value t25102[] = {Value(function(w1640, "", 0, {S44_18003}, 2)), Value(5.0)}; invoke(t25101, NM(1142), SITE(16079), t25102, uint32_t(2)); }); })});
(void)({ const Value t25103 = S44_18003; ({ const Value t25104[] = {TX(1598), Value((-8.0)), k_18006}; invoke(t25103, NM(1113), SITE(16080), t25104, uint32_t(3)); }); });
(void)({ const Value t25105 = S44_18003; ({ const Value t25106[] = {({ const Value t25107 = element(l_18007, 0.0); ({ const Value t25108[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25107, NM(143), SITE(16081), t25108, uint32_t(2)); }); })}; invoke(t25105, NM(453), SITE(16082), t25106, uint32_t(1)); }); });
(void)({ const double t25109 = (-1.0); set(k_18006, NM(370), Value(t25109), SITE(16083)); t25109; });
(void)(co_await Each{({ const Value t25110 = k_18006; ({ const Value t25111[] = {Value((num(element(get(S44_18003, NM(603), SITE(16084)), 0.0)) - 3.0)), get(S44_18003, NM(493), SITE(16085)), made(SHAPE(270), {Value(3.0)})}; invoke(t25110, NM(1127), SITE(16086), t25111, uint32_t(3)); }); })});
(void)({ const bool t25112 = true; set(k_18006, NM(1135), Value(t25112), SITE(16087)); t25112; });
Value m3_18008 = ({ const Value t25113 = S44_18003; ({ const Value t25114[] = {TX(1363), TX(9)}; invoke(t25113, NM(1129), SITE(16088), t25114, uint32_t(2)); }); });
(void)({ const Value t25115 = TX(1077); set(m3_18008, NM(84), t25115, SITE(16089)); t25115; });
(void)(co_await Each{({ const Value t25116 = m3_18008; ({ const Value t25117[] = {add(get(S44_18003, NM(7), SITE(16090)), Value(1.5)), get(S44_18003, NM(493), SITE(16091))}; invoke(t25116, NM(1127), SITE(16092), t25117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25118 = m3_18008; ({ const Value t25119[] = {TX(1382), Value(2.0)}; invoke(t25118, NM(1131), SITE(16093), t25119, uint32_t(2)); }); })});
(void)({ const double t25120 = 0.0; set(b_18005, NM(1151), Value(t25120), SITE(16094)); t25120; });
(void)(co_await Each{({ const Value t25121 = m3_18008; ({ const Value t25122[] = {TX(617), Value(5.0)}; invoke(t25121, NM(1131), SITE(16095), t25122, uint32_t(2)); }); })});
(void)({ const Value t25123 = ({ 0.0; undefined; }); set(m3_18008, NM(84), t25123, SITE(16096)); t25123; });
(void)(co_await Each{({ const Value t25124[] = {S44_18003, m3_18008, b_18005}; call(G.takeIn_7498, undefined, t25124, uint32_t(3)); })});
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66652
Value w1721(const Call& c) { (void)c;   const Value S44_18208 = c.fn->held_()[0];  Value a2_18218 = c[0]; Value i_18219 = c[1]; 
return ({ const Value t26377 = a2_18218; ({ const Value t26378[] = {Value(({ double t26379 = (num(get(S44_18208, NM(7), SITE(16883))) - 0.9); (t26379 + (num(i_18219) * 1.8)); })), get(S44_18208, NM(493), SITE(16884))}; invoke(t26377, NM(1127), SITE(16885), t26378, uint32_t(2)); }); });
}
// function 66847
Value w1737(const Call& c) { (void)c;     Value a2_18274 = c[0]; Value i_18275 = c[1]; 
(void)({ const double t26793 = 1.0; set(a2_18274, NM(370), Value(t26793), SITE(17175)); t26793; });
(void)({ const Value t26795 = ({ const Value t26794 = (equal(i_18275, Value(2.0)) ? TX(1195) : TX(1184)); set(a2_18274, NM(361), t26794, SITE(17176)); t26794; }); set(a2_18274, NM(723), t26795, SITE(17177)); t26795; });
return undefined;
}
// function 67029
static Sleeper g1759(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18351 = c[0]; 
Value o_18352 = ({ const Value t27151 = S44_18351; ({ const Value t27152[] = {({ const Value t27153 = S44_18351; ({ const Value t27154[] = {TX(1118), TX(1168), TX(1342)}; invoke(t27153, NM(1128), SITE(17404), t27154, uint32_t(3)); }); }), TX(13)}; invoke(t27151, NM(1129), SITE(17405), t27152, uint32_t(2)); }); }); Value c2_18353 = ({ const Value t27155 = S44_18351; ({ const Value t27156[] = {TX(1366), o_18352}; invoke(t27155, NM(1130), SITE(17406), t27156, uint32_t(2)); }); });
(void)({ const Value t27157 = ({ 0.0; undefined; }); set(o_18352, NM(84), t27157, SITE(17407)); t27157; });
(void)(co_await Each{({ const Value t27158 = o_18352; ({ const Value t27159[] = {get(S44_18351, NM(7), SITE(17408)), get(S44_18351, NM(493), SITE(17409)), G.slow2_2145}; invoke(t27158, NM(1127), SITE(17410), t27159, uint32_t(3)); }); })});
(void)({ const bool t27160 = true; set(c2_18353, NM(1132), Value(t27160), SITE(17411)); t27160; });
(void)({ const Value t27161 = TX(1720); set(c2_18353, NM(1152), t27161, SITE(17412)); t27161; });
(void)(co_await Each{({ const Value t27162 = o_18352; ({ const Value t27163[] = {TX(499), Value(4.0)}; invoke(t27162, NM(1131), SITE(17413), t27163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27164 = o_18352; ({ const Value t27165[] = {TX(497), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27164, NM(1131), SITE(17414), t27165, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27166 = o_18352; ({ const Value t27167[] = {TX(1209), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t27166, NM(1131), SITE(17415), t27167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27168 = o_18352; ({ const Value t27169[] = {TX(498), ({ const Value t27170 = S44_18351; ({ const Value t27171[] = {Value(6.0), Value(12.0)}; invoke(t27170, NM(126), SITE(17416), t27171, uint32_t(2)); }); }), made(SHAPE(181), {TX(498)})}; invoke(t27168, NM(1131), SITE(17417), t27169, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27172 = o_18352; ({ const Value t27173[] = {TX(1235), Value(2.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t27172, NM(1131), SITE(17418), t27173, uint32_t(3)); }); })});
(void)({ const Value t27174 = TX(1366); set(c2_18353, NM(1152), t27174, SITE(17419)); t27174; });
(void)({ const bool t27175 = false; set(c2_18353, NM(1132), Value(t27175), SITE(17420)); t27175; });
(void)(co_await Each{({ const Value t27176 = o_18352; ({ const Value t27177[] = {Value(1.0), G.slow2_2145}; invoke(t27176, NM(143), SITE(17421), t27177, uint32_t(2)); }); })});
co_return undefined;
}
Value w1759(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1759(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67184
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18399 = c[0]; 
Value a2_18400 = ({ const Value t27493 = S44_18399; ({ const Value t27494[] = {({ const Value t27495 = S44_18399; ({ const Value t27496[] = {TX(1168), TX(53), TX(1119), TX(1399)}; invoke(t27495, NM(1128), SITE(17611), t27496, uint32_t(4)); }); }), TX(13)}; invoke(t27493, NM(1129), SITE(17612), t27494, uint32_t(2)); }); }); Value b_18401 = ({ const Value t27497 = S44_18399; ({ const Value t27498[] = {({ const Value t27499 = S44_18399; ({ const Value t27500[] = {TX(1342), TX(1119)}; invoke(t27499, NM(1128), SITE(17613), t27500, uint32_t(2)); }); }), TX(13)}; invoke(t27497, NM(1129), SITE(17614), t27498, uint32_t(2)); }); });
(void)({ const Value t27502 = ({ const Value t27501 = ({ 0.0; undefined; }); set(b_18401, NM(84), t27501, SITE(17615)); t27501; }); set(a2_18400, NM(84), t27502, SITE(17616)); t27502; });
(void)({ const Value t27503 = b_18401; const Value t27505 = get(t27503, NM(7), SITE(17617)); const double t27506 = (num(t27505) - 1.0); set(t27503, NM(7), Value(t27506), SITE(17618)); t27506; });
(void)({ const Value t27507 = S44_18399; ({ const Value t27508[] = {({ const Value t27509 = b_18401; ({ const Value t27510[] = {Value((G.SCOPE_2111 + 1.7)), Value(26.8), G.slow2_2145}; invoke(t27509, NM(1127), SITE(17619), t27510, uint32_t(3)); }); })}; invoke(t27507, NM(453), SITE(17620), t27508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27511 = a2_18400; ({ const Value t27512[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35), G.slow2_2145}; invoke(t27511, NM(1127), SITE(17621), t27512, uint32_t(3)); }); })});
(void)({ const double t27513 = 1.0; set(a2_18400, NM(370), Value(t27513), SITE(17622)); t27513; });
(void)(co_await Each{({ const Value t27514 = a2_18400; ({ const Value t27515[] = {TX(1414), ({ const Value t27516 = S44_18399; ({ const Value t27517[] = {Value(9.0), Value(16.0)}; invoke(t27516, NM(126), SITE(17623), t27517, uint32_t(2)); }); })}; invoke(t27514, NM(1131), SITE(17624), t27515, uint32_t(2)); }); })});
(void)({ const double t27518 = (-1.0); set(b_18401, NM(370), Value(t27518), SITE(17625)); t27518; });
(void)(co_await Each{({ const Value t27519 = S44_18399; ({ const Value t27520[] = {({ const Value t27521 = a2_18400; ({ const Value t27522[] = {TX(925), Value(2.6)}; invoke(t27521, NM(1131), SITE(17626), t27522, uint32_t(2)); }); }), ({ const Value t27523 = b_18401; ({ const Value t27524[] = {TX(1129), Value(2.6)}; invoke(t27523, NM(1131), SITE(17627), t27524, uint32_t(2)); }); })}; invoke(t27519, NM(292), SITE(17628), t27520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27525 = a2_18400; ({ const Value t27526[] = {Value((G.SCOPE_2111 + 0.9)), Value(26.4), G.slow2_2145}; invoke(t27525, NM(1127), SITE(17629), t27526, uint32_t(3)); }); })});
(void)({ const Value t27527 = S44_18399; ({ const Value t27528[] = {({ const Value t27529 = a2_18400; ({ const Value t27530[] = {Value((G.SCOPE_2111 + 2.2)), Value(26.6), G.slow2_2145}; invoke(t27529, NM(1127), SITE(17630), t27530, uint32_t(3)); }); })}; invoke(t27527, NM(453), SITE(17631), t27528, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27531 = b_18401; ({ const Value t27532[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.3), G.slow2_2145}; invoke(t27531, NM(1127), SITE(17632), t27532, uint32_t(3)); }); })});
(void)({ const double t27533 = 1.0; set(b_18401, NM(370), Value(t27533), SITE(17633)); t27533; });
(void)({ const double t27534 = 1.0; set(a2_18400, NM(370), Value(t27534), SITE(17634)); t27534; });
(void)(co_await Each{({ const Value t27535 = S44_18399; ({ const Value t27536[] = {({ const Value t27537 = b_18401; ({ const Value t27538[] = {TX(1414), ({ const Value t27539 = S44_18399; ({ const Value t27540[] = {Value(7.0), Value(12.0)}; invoke(t27539, NM(126), SITE(17635), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1131), SITE(17636), t27538, uint32_t(2)); }); }), ({ const Value t27541 = a2_18400; ({ const Value t27542[] = {TX(499), Value(8.0)}; invoke(t27541, NM(1131), SITE(17637), t27542, uint32_t(2)); }); })}; invoke(t27535, NM(292), SITE(17638), t27536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27543 = S44_18399; ({ const Value t27544[] = {({ const Value t27545 = a2_18400; ({ const Value t27546[] = {Value((G.SCOPE_2111 + 4.8)), Value(26.4), G.slow2_2145}; invoke(t27545, NM(1127), SITE(17639), t27546, uint32_t(3)); }); }), ({ const Value t27547 = b_18401; ({ const Value t27548[] = {Value((G.SCOPE_2111 + 3.9)), Value(26.5), G.slow2_2145}; invoke(t27547, NM(1127), SITE(17640), t27548, uint32_t(3)); }); })}; invoke(t27543, NM(292), SITE(17641), t27544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27549[] = {S44_18399, a2_18400, b_18401, ({ const Value t27550 = S44_18399; ({ const Value t27551[] = {Value(8.0), Value(14.0)}; invoke(t27550, NM(126), SITE(17642), t27551, uint32_t(2)); }); })}; call(G.chat_7505, undefined, t27549, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27552 = S44_18399; ({ const Value t27553[] = {({ const Value t27554 = a2_18400; ({ const Value t27555[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27554, NM(1131), SITE(17643), t27555, uint32_t(3)); }); }), ({ const Value t27556 = b_18401; ({ const Value t27557[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27556, NM(1131), SITE(17644), t27557, uint32_t(3)); }); })}; invoke(t27552, NM(292), SITE(17645), t27553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27558 = S44_18399; ({ const Value t27559[] = {({ const Value t27560 = a2_18400; ({ const Value t27561[] = {Value(1.0), G.slow2_2145}; invoke(t27560, NM(143), SITE(17646), t27561, uint32_t(2)); }); }), ({ const Value t27562 = b_18401; ({ const Value t27563[] = {Value(1.0), G.slow2_2145}; invoke(t27562, NM(143), SITE(17647), t27563, uint32_t(2)); }); })}; invoke(t27558, NM(292), SITE(17648), t27559, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68900
static Sleeper g1846(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18640 = c.fn->held_()[0]; const Value a2_18637 = c.fn->held_()[1]; const Value b_18638 = c.fn->held_()[2];  
while (!truthy(get(g_18640, NM(1135), SITE(18593)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29002 = (num(({ Value t29001 = get(a2_18637, NM(7), SITE(18594)); add(t29001, get(b_18638, NM(7), SITE(18595))); })) / 2.0); set(g_18640, NM(7), Value(t29002), SITE(18596)); t29002; });
(void)({ const bool t29003 = false; set(g_18640, NM(1158), Value(t29003), SITE(18597)); t29003; });
}
}
co_return undefined;
}
Value w1846(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1846(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69042
Value w1862(const Call& c) { (void)c;   const Value S44_18679 = c.fn->held_()[0];  Value a2_18683 = c[0]; Value i_18684 = c[1]; 
return ({ const Value t29302 = a2_18683; ({ const Value t29303[] = {add(Value((num(get(S44_18679, NM(7), SITE(18802))) - 2.2)), i_18684), get(S44_18679, NM(493), SITE(18803))}; invoke(t29302, NM(1127), SITE(18804), t29303, uint32_t(2)); }); });
}
// function 69071
Value w1872(const Call& c) { (void)c;   const Value S44_18691 = c.fn->held_()[0];  Value a2_18700 = c[0]; 
return ({ const Value t29359 = a2_18700; ({ const Value t29360[] = {({ const Value t29361 = S44_18691; ({ const Value t29362[] = {TX(1071), TX(1129), TX(925)}; invoke(t29361, NM(1128), SITE(18838), t29362, uint32_t(3)); }); }), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t29359, NM(1131), SITE(18839), t29360, uint32_t(3)); }); });
}
// deep4 74686
Value f2006(double i_20212, Value z_20181, Value H7_20178, Value land2_20194, double G22_20199, double zz_20197) { 
Value id_20213 = glue({TX(1811), z_20181, TX(115), Value(i_20212)});
Value q2_20214 = ({ const Value t32468 = get(H7_20178, NM(1319), SITE(21015)); ({ const Value t32469[] = {id_20213}; invoke(t32468, NM(75), SITE(21016), t32469, uint32_t(1)); }); });
if (({ Value t32470 = q2_20214; equal(t32470, ({ 0.0; undefined; })); })) {
{
(void)(q2_20214 = Value(1000000000.0));
{ double e_20215 = (-2.0);
for (; (e_20215 <= 2.0); (e_20215 = (e_20215 + 1.0))) {
(void)(q2_20214 = Value(({ Value t32474 = q2_20214; Jmin(num(t32474), num(({ const Value t32472 = land2_20194; ({ const Value t32473[] = {Value(((i_20212 + (e_20215 * 0.22)) * G22_20199)), Value(zz_20197)}; invoke(t32472, NM(81), SITE(21017), t32473, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32475 = get(H7_20178, NM(1319), SITE(21018)); ({ const Value t32476[] = {id_20213, q2_20214}; invoke(t32475, NM(76), SITE(21019), t32476, uint32_t(2)); }); });
}
}
return q2_20214;
}
// grow3 79194
Value f2096(double i_20813, Value sd_20794, double n3_20766, Value G22_20793, Value world_20776, Value RG_20784, Value z_20767, Value z2_20768, Value land2_20777, Value seaNow_20791, Value rill_20792) { Globals& G = *now_; 
double X_20814 = (num(add(Value(i_20813), ({ const Value t33699[] = {sd_20794, Value((1200.0 + n3_20766)), Value(i_20813)}; call(G.hash_268, undefined, t33699, uint32_t(3)); }))) * num(G22_20793)); const Value t33702 = listOf(({ const Value t33700 = world_20776; ({ const Value t33701[] = {Value(X_20814)}; invoke(t33700, NM(684), SITE(21645), t33701, uint32_t(1)); }); })); Value ka_20815 = element(t33702, 0.0); Value kb_20816 = element(t33702, 1.0); Value t_20817 = element(t33702, 2.0); Value R6_20818 = element(RG_20784, (less(({ const Value t33703[] = {sd_20794, Value((1220.0 + n3_20766)), Value(i_20813)}; call(G.hash_268, undefined, t33703, uint32_t(3)); }), t_20817, 0) ? kb_20816 : ka_20815));
if (truthy(({ const Value t33704 = get(R6_20818, NM(487), SITE(21646)); truthy(t33704) ? t33704 : get(R6_20818, NM(176), SITE(21647)); }))) {
return null;
}
double u_20819 = (0.06 + (0.88 * num(({ const Value t33705[] = {sd_20794, Value((1240.0 + n3_20766)), Value(i_20813)}; call(G.hash_268, undefined, t33705, uint32_t(3)); })))); Value zz_20820 = ({ const Value t33706[] = {z_20767, z2_20768, Value(u_20819)}; call(G.mix3_265, undefined, t33706, uint32_t(3)); });
if (truthy(({ const Value t33711 = ({ const Value t33707 = get(land2_20777, NM(615), SITE(21648)); ({ const Value t33708[] = {Value(X_20814), zz_20820}; invoke(t33707, NM(754), SITE(21649), t33708, uint32_t(2)); }); }); truthy(t33711) ? t33711 : Value(less(({ const Value t33709 = land2_20777; ({ const Value t33710[] = {Value(X_20814), zz_20820}; invoke(t33709, NM(599), SITE(21650), t33710, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20822 = ({ const Value t33712 = land2_20777; ({ const Value t33713[] = {Value(X_20814), z_20767}; invoke(t33712, NM(81), SITE(21651), t33713, uint32_t(2)); }); }); Value h22_20823 = f2097(X_20814, z2_20768, world_20776, land2_20777);
if (truthy(({ const Value t33716 = ({ const Value t33714 = seaNow_20791; !truthy(t33714) ? t33714 : Value((Jmin(num(h1_20822), num(h22_20823)) < 2.0)); }); truthy(t33716) ? t33716 : ({ const Value t33715 = rill_20792; !truthy(t33715) ? t33715 : Value(less(Value(Jmin(num(h1_20822), num(h22_20823))), add(rill_20792, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20824 = ({ const Value t33717[] = {R6_20818}; call(G.bears_2520, undefined, t33717, uint32_t(1)); }); Value r4_20825 = ({ const Value t33718[] = {sd_20794, Value((1260.0 + n3_20766)), Value(i_20813)}; call(G.hash_268, undefined, t33718, uint32_t(3)); }); Value k_20826 = (less(r4_20825, element(q2_20824, 0.0), 0) ? TX(85) : (less(r4_20825, ({ Value t33724 = element(q2_20824, 0.0); add(t33724, element(q2_20824, 1.0)); }), 0) ? TX(25) : (less(r4_20825, ({ Value t33723 = ({ Value t33722 = element(q2_20824, 0.0); add(t33722, element(q2_20824, 1.0)); }); add(t33723, element(q2_20824, 2.0)); }), 0) ? TX(1949) : (less(r4_20825, ({ Value t33721 = ({ Value t33720 = ({ Value t33719 = element(q2_20824, 0.0); add(t33719, element(q2_20824, 1.0)); }); add(t33720, element(q2_20824, 2.0)); }); add(t33721, element(q2_20824, 3.0)); }), 0) ? TX(86) : null)))); double W9_20827 = (5.0 + (15.0 * Jpow(num(({ const Value t33725[] = {sd_20794, Value((1280.0 + n3_20766)), Value(i_20813)}; call(G.hash_268, undefined, t33725, uint32_t(3)); })), 2.0))); Value e_20828 = ({ const Value t33726 = land2_20777; ({ const Value t33727[] = {Value((X_20814 + W9_20827)), z_20767}; invoke(t33726, NM(81), SITE(21652), t33727, uint32_t(2)); }); }); Value e2_20829 = f2097((X_20814 + W9_20827), z2_20768, world_20776, land2_20777);
return made(SHAPE(411), {Value(X_20814), Value(u_20819), zz_20820, listed({h1_20822, h22_20823}), listed({e_20828, e2_20829}), k_20826, Value(W9_20827), Value((less(({ const Value t33728[] = {sd_20794, Value(1300.0), Value(((X_20814 / 60.0) + (n3_20766 * 5.0)))}; call(G.noise_269, undefined, t33728, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33729[] = {sd_20794, Value((1310.0 + n3_20766)), Value(i_20813)}; call(G.hash_268, undefined, t33729, uint32_t(3)); }), Value(i_20813)});
}
// go4 80101
Value f2205(Value b_21342, Box* a2_21340, Value R6_21145, Value zw_21311, Value at19_21171, Value Q6_21158, Value X0_21160, Value dX_21162, Value M7_21159) { Globals& G = *now_; 
if ((!equal(a2_21340->v, null) && ((num(b_21342) - num(a2_21340->v)) > 2.0))) {
{ double k2_21343 = std::floor((num(a2_21340->v) / 24.0));
for (; less(Value((k2_21343 * 24.0)), b_21342, 0); (k2_21343 = (k2_21343 + 1.0))) {
(void)({ const Value t34526 = R6_21145; ({ const Value t34527[] = {Value(({ Value t34528 = a2_21340->v; Jmax(num(t34528), (k2_21343 * 24.0)); })), Value(Jmin(num(b_21342), ((k2_21343 * 24.0) + 24.2))), Value(f2204(f2151(({ const Value t34529[] = {Value(((k2_21343 * 24.0) + 12.0)), a2_21340->v, b_21342}; call(G.clamp11_2535, undefined, t34529, uint32_t(3)); }), Q6_21158, X0_21160, dX_21162, M7_21159))), Value(0.78), Value(1.0)}; invoke(t34526, NM(763), SITE(22231), t34527, uint32_t(5)); }); });
} }
}
(void)(a2_21340->v = null);
return undefined;
}
// pooled 82458
Value f2282(Value t_22492, bool close3_22493, Box* LIT6_22162, Box* c2_22019, Box* dz_22032, Box* f3_22040, Box* PX_22055, Box* PY_22056, Box* yh_22052, Box* carX_22050, Box* near15_22171, Box* X0_22155, Box* X1_22156, Box* L5_22077, Box* s2_22042, Box* H0_22049, Box* doy_22066, Value world_22021, Box* now4_22102, Box* RG_22033) { 
if (less(LIT6_22162->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22494 = get(c2_22019->v, NM(517), SITE(24128));
(void)f2618(t_22492, Value(function(w2283, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(close3_22493), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2)), near15_22171, X0_22155, X1_22156, LIT6_22162, L5_22077, doy_22066, world_22021, now4_22102, RG_22033);
(void)({ const Value t37644 = old3_22494; set(c2_22019->v, NM(517), t37644, SITE(24129)); t37644; });
return undefined;
}
// drifts 83157
Value f2316(double n3_22765, Value z_22766, Box* f3_22040, Box* dz_22032, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Box* c2_22019, Value world_22021, Box* PY_22056, Box* land2_22037, Box* PX_22055, Box* L5_22077, Box* white2_22071, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double m3_22767 = (num(f3_22040->v) / num(add(z_22766, dz_22032->v))); Value z2_22768 = element(G.Z3_2624, (n3_22765 + 1.0)); double G22_22769 = 34.0; double a2_22770 = (std::floor(((num(s2_22042->v) - ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(24368)))) / m3_22767)) / G22_22769)) - 1.0); double b_22771 = (std::ceil((num(add(s2_22042->v, Value(((num(right2_22054->v) - num(carX_22050->v)) / m3_22767)))) / G22_22769)) + 1.0);
(void)({ const Value t38125 = c2_22019->v; invoke(t38125, NM(119), SITE(24369), nullptr, uint32_t(0)); });
{ double i_22772 = a2_22770;
for (; (i_22772 <= b_22771); (i_22772 = (i_22772 + 1.0))) {
{
if (less(({ const Value t38127[] = {get(world_22021, NM(492), SITE(24370)), Value((840.0 + n3_22765)), Value(i_22772)}; call(G.hash_268, undefined, t38127, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22773 = (num(({ double t38129 = i_22772; add(Value(t38129), ({ const Value t38128[] = {get(world_22021, NM(492), SITE(24371)), Value((841.0 + n3_22765)), Value(i_22772)}; call(G.hash_268, undefined, t38128, uint32_t(3)); })); })) * G22_22769); double u_22774 = (0.15 + (0.7 * num(({ const Value t38130[] = {get(world_22021, NM(492), SITE(24372)), Value((842.0 + n3_22765)), Value(i_22772)}; call(G.hash_268, undefined, t38130, uint32_t(3)); })))); double w2_22775 = (7.0 + (20.0 * num(({ const Value t38131[] = {get(world_22021, NM(492), SITE(24373)), Value((843.0 + n3_22765)), Value(i_22772)}; call(G.hash_268, undefined, t38131, uint32_t(3)); })))); Value x_22777 = f2571(Value(X_22773), ({ const Value t38132[] = {z_22766, z2_22768, Value(u_22774)}; call(G.mix3_265, undefined, t38132, uint32_t(3)); }), carX_22050, s2_22042, f3_22040, dz_22032); Value y_22778 = f2317(X_22773, PY_22056, land2_22037, z_22766, z2_22768, u_22774, yh_22052, H0_22049, f3_22040, dz_22032); Value y12_22779 = f2317((X_22773 + w2_22775), PY_22056, land2_22037, z_22766, z2_22768, u_22774, yh_22052, H0_22049, f3_22040, dz_22032); double mm_22780 = (num(f3_22040->v) / num(add(({ const Value t38133[] = {z_22766, z2_22768, Value(u_22774)}; call(G.mix3_265, undefined, t38133, uint32_t(3)); }), dz_22032->v)));
if ((less(y12_22779, Value((num(y_22778) - 30.0)), 0) || less(y12_22779, add(y_22778, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38134 = c2_22019->v; ({ const Value t38135[] = {x_22777, y_22778}; invoke(t38134, NM(326), SITE(24374), t38135, uint32_t(2)); }); });
(void)({ const Value t38136 = c2_22019->v; ({ const Value t38137[] = {add(x_22777, Value(((w2_22775 * 0.4) * mm_22780))), Value(((num(add(y_22778, y12_22779)) / 2.0) - (0.5 * mm_22780))), add(x_22777, Value((w2_22775 * mm_22780))), y12_22779}; invoke(t38136, NM(327), SITE(24375), t38137, uint32_t(4)); }); });
(void)({ const Value t38138 = c2_22019->v; ({ const Value t38139[] = {add(x_22777, Value(((w2_22775 * 0.5) * mm_22780))), Value(((num(add(y_22778, y12_22779)) / 2.0) + (0.45 * mm_22780))), x_22777, y_22778}; invoke(t38138, NM(327), SITE(24376), t38139, uint32_t(4)); }); });
}
} }
(void)({ Value t38143 = c2_22019->v; ({ const Value t38142 = ({ const Value t38140[] = {({ const Value t38141[] = {get(L5_22077->v, NM(104), SITE(24377)), get(L5_22077->v, NM(13), SITE(24378)), Value(0.5)}; call(G.mixc3_2555, undefined, t38141, uint32_t(3)); }), Value(((0.15 * num(get(L5_22077->v, NM(576), SITE(24379)))) * num(white2_22071->v)))}; call(G.css2_2554, undefined, t38140, uint32_t(2)); }); set(t38143, NM(27), t38142, SITE(24380)); t38142; }); });
(void)({ const Value t38144 = c2_22019->v; invoke(t38144, NM(204), SITE(24381), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_22019->v; invoke(t38145, NM(119), SITE(24382), nullptr, uint32_t(0)); });
{ double i_22782 = double(i32(a2_22770) >> (u32(2.0) & 31));
for (; (i_22782 <= double(i32(b_22771) >> (u32(2.0) & 31))); (i_22782 = (i_22782 + 1.0))) {
if (less(({ const Value t38147[] = {get(world_22021, NM(492), SITE(24383)), Value((845.0 + n3_22765)), Value(i_22782)}; call(G.hash_268, undefined, t38147, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22783 = ((i_22782 * G22_22769) * 4.0); double up6_22784 = ((1.5 * num(({ const Value t38148[] = {get(world_22021, NM(492), SITE(24384)), Value((846.0 + n3_22765)), Value(i_22782)}; call(G.hash_268, undefined, t38148, uint32_t(3)); }))) - 0.75);
{ double q2_22785 = 0.0;
for (; (q2_22785 < 22.0); (q2_22785 = (q2_22785 + 1.0))) {
{
double X12_22786 = (X_22783 + (q2_22785 * 1.5)); Value k2_22787 = ({ const Value t38150[] = {Value(({ double t38151 = (0.5 + (up6_22784 * ((q2_22785 / 22.0) - 0.5))); (t38151 + (0.06 * std::sin((q2_22785 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38150, uint32_t(3)); }); Value x_22788 = f2571(Value(X12_22786), ({ const Value t38152[] = {z_22766, z2_22768, k2_22787}; call(G.mix3_265, undefined, t38152, uint32_t(3)); }), carX_22050, s2_22042, f3_22040, dz_22032);
if ((less(x_22788, get(box11_22020, NM(7), SITE(24385)), 0) || less(x_22788, right2_22054->v, 1))) {
continue;
}
Value y_22789 = ({ const Value t38153[] = {Value(f2572(({ const Value t38154 = land2_22037->v; ({ const Value t38155[] = {Value(X12_22786), z_22766}; invoke(t38154, NM(81), SITE(24386), t38155, uint32_t(2)); }); }), z_22766, yh_22052, H0_22049, f3_22040, dz_22032)), Value(f2572(({ const Value t38156 = land2_22037->v; ({ const Value t38157[] = {Value(X12_22786), z2_22768}; invoke(t38156, NM(81), SITE(24387), t38157, uint32_t(2)); }); }), z2_22768, yh_22052, H0_22049, f3_22040, dz_22032)), k2_22787}; call(G.mix3_265, undefined, t38153, uint32_t(3)); });
(void)({ const Value t38158 = c2_22019->v; ({ const Value t38159[] = {x_22788, add(y_22789, Value(double(i32(q2_22785) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38158, NM(120), SITE(24388), t38159, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38163 = c2_22019->v; ({ const Value t38162 = ({ const Value t38160[] = {({ const Value t38161[] = {get(L5_22077->v, NM(104), SITE(24389)), get(L5_22077->v, NM(13), SITE(24390)), Value(0.4)}; call(G.mixc3_2555, undefined, t38161, uint32_t(3)); }), Value(((0.35 * num(get(L5_22077->v, NM(576), SITE(24391)))) * num(white2_22071->v)))}; call(G.css2_2554, undefined, t38160, uint32_t(2)); }); set(t38163, NM(27), t38162, SITE(24392)); t38162; }); });
(void)({ const Value t38164 = c2_22019->v; invoke(t38164, NM(204), SITE(24393), nullptr, uint32_t(0)); });
return undefined;
}
// function 83874
Value w2383(const Call& c) { (void)c;      
return made(SHAPE(410), {({ const Value t39453 = ({ const Value t39452[] = {Value(512.0)}; construct(global(NM(1403), SITE(25079)), t39452, uint32_t(1)); }); ({ const Value t39454[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39453, NM(204), SITE(25080), t39454, uint32_t(1)); }); }), Value(array())});
}
// function 84042
Value w2394(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39573 = c2_22019->v; invoke(t39573, NM(204), SITE(25157), nullptr, uint32_t(0)); });
}
// function 84099
Value w2402(const Call& c) { (void)c;   const Value l_23358 = c.fn->held_()[0]; Box* i_23402 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23411 = 9.0; double b2_23412 = (-9.0); double d2_23413 = 9.0; double e2_23414 = (-9.0);
for (Walk t39662(({ const Value t39663 = get(element(l_23358, i_23402->v), NM(51), SITE(25206)); truthy(t39663) ? t39663 : listed({element(l_23358, i_23402->v)}); })); t39662.next();) { Value p_23415 = t39662.now();
for (Walk t39664(p_23415); t39664.next();) { const Value t39665 = listOf(t39664.now()); Value x_23416 = element(t39665, 0.0); Value y_23417 = element(t39665, 1.0);
{
(void)(a3_23411 = Jmin(a3_23411, num(x_23416)));
(void)(b2_23412 = Jmax(b2_23412, num(x_23416)));
(void)(d2_23413 = Jmin(d2_23413, num(y_23417)));
(void)(e2_23414 = Jmax(e2_23414, num(y_23417)));
}
}
}
return listed({Value(a3_23411), Value(b2_23412), Value(d2_23413), Value(e2_23414)});
}
// littles13 84707
Value f2432(Box* s2_22042, Value world_22021, Box* RG_22033, Box* land2_22037, Box* motor_22151, Box* PX_22055, Value box11_22020, Box* f3_22040, Box* dz_22032, Box* right2_22054, Box* clearOf_22178, Box* L5_22077, Box* white2_22071, Box* here3_22047, Box* bare6_22068, Box* autumn2_22067, Box* sunEl_22059, Box* doy_22066, Value rested_22238, Box* carX_22050, Box* near15_22171, Value cuts2_22179, Value rill_22101, Box* seaNow_22145) { Globals& G = *now_; 
double G22_23672 = 210.0; Value out11_23673 = Value(array());
{ Box* i_23674 = box(Value(std::floor(((num(s2_22042->v) - 640.0) / G22_23672))));
for (bool t40533 = false;; t40533 = true) { if (t40533) { i_23674 = box(i_23674->v); (i_23674->v = Value((num(i_23674->v) + 1.0)));
 } if (!({ Value t40534 = i_23674->v; less(t40534, Value(std::floor((num(add(s2_22042->v, Value(960.0))) / G22_23672))), 2); })) break;
{
if ((({ Value t40537 = ({ const Value t40535[] = {get(world_22021, NM(492), SITE(25697)), Value(960.0), i_23674->v}; call(G.hash_268, undefined, t40535, uint32_t(3)); }); less(t40537, ({ const Value t40536 = get(get(world_22021, NM(104), SITE(25698)), NM(1132), SITE(25699)); truthy(t40536) ? t40536 : Value(0.74); }), 1); }) && ({ double t40539 = Jmod(num(i_23674->v), 37.0); !(t40539 == double(i32((num(({ const Value t40538[] = {get(world_22021, NM(492), SITE(25700)), Value(965.0), Value(std::floor((num(i_23674->v) / 37.0)))}; call(G.hash_268, undefined, t40538, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23675 = (num(({ Value t40541 = add(i_23674->v, Value(0.15)); add(t40541, Value((0.7 * num(({ const Value t40540[] = {get(world_22021, NM(492), SITE(25701)), Value(961.0), i_23674->v}; call(G.hash_268, undefined, t40540, uint32_t(3)); }))))); })) * G22_23672); Value RR_23676 = element(RG_22033->v, get(({ const Value t40542 = world_22021; ({ const Value t40543[] = {Value(X_23675), Value(12.0)}; invoke(t40542, NM(81), SITE(25702), t40543, uint32_t(2)); }); }), NM(650), SITE(25703))); Value l_23677 = get(RR_23676, NM(461), SITE(25704)); Value rare4_23678 = ({ const Value t40546 = get(RR_23676, NM(1554), SITE(25705)); !truthy(t40546) ? t40546 : Value(({ double t40545 = Jmod(num(i_23674->v), 37.0); (t40545 == double(i32((num(({ const Value t40544[] = {get(world_22021, NM(492), SITE(25706)), Value(965.0), Value(std::floor((num(i_23674->v) / 37.0)))}; call(G.hash_268, undefined, t40544, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23679 = (truthy(rare4_23678) ? get(RR_23676, NM(1554), SITE(25707)) : l_23677);
if (!truthy(lengthOf(li_23679, SITE(25708)))) {
continue;
}
double a2_23680 = ({ Value t40550 = ({ const Value t40547[] = {get(world_22021, NM(492), SITE(25709)), (truthy(rare4_23678) ? Value(std::floor((num(i_23674->v) / 37.0))) : i_23674->v), Value((truthy(rare4_23678) ? 3.0 : 2.0))}; call(G.spread_2677, undefined, t40547, uint32_t(3)); }); (num(t40550) * num(({ const Value t40548 = li_23679; ({ const Value t40549[] = {Value(function(w2433, "", 2, {}, 2)), Value(0.0)}; invoke(t40548, NM(132), SITE(25710), t40549, uint32_t(2)); }); }))); }); Value p_23681 = element(li_23679, 0.0);
for (Walk t40551(li_23679); t40551.next();) { Value r4_23687 = t40551.now();
if (((a2_23680 = ({ double t40552 = a2_23680; (t40552 - num(element(r4_23687, 1.0))); })) <= 0.0)) {
{
(void)(p_23681 = r4_23687);
break;
}
}
}
if (truthy((truthy(({ const Value t40556 = get(land2_22037->v, NM(271), SITE(25714)); ({ const Value t40557[] = {element(p_23681, 0.0)}; invoke(t40556, NM(1506), SITE(25715), t40557, uint32_t(1)); }); })) ? Value(!truthy(element(p_23681, 2.0))) : ({ const bool t40555 = !truthy(element(p_23681, 2.0)); !t40555 ? Value(t40555) : ({ const Value t40553 = get(get(land2_22037->v, NM(271), SITE(25711)), NM(1555), SITE(25712)); ({ const Value t40554[] = {element(p_23681, 0.0)}; invoke(t40553, NM(84), SITE(25713), t40554, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40559 = ({ const Value t40558 = get(RR_23676, NM(487), SITE(25716)); !truthy(t40558) ? t40558 : Value(!truthy(element(p_23681, 2.0))); }); !truthy(t40559) ? t40559 : Value(!truthy(get(get(world_22021, NM(104), SITE(25717)), NM(483), SITE(25718)))); }))) {
{
Value T7_23688 = ({ Value t40561; t40561 = ({ const Value t40564 = get(({ const Value t40562 = world_22021; ({ const Value t40563[] = {Value(X_23675)}; invoke(t40562, NM(480), SITE(25719), t40563, uint32_t(1)); }); }), NM(663), SITE(25720)); if (t40564.none()) goto L40560; ({ const Value t40565[] = {Value(function(w2434, "", 1, {}, 2))}; invoke(t40564, NM(208), SITE(25721), t40565, uint32_t(1)); }); }); L40560: t40561; });
if (truthy(({ const Value t40566 = T7_23688; !truthy(t40566) ? t40566 : Value(!truthy(get(T7_23688, NM(484), SITE(25722)))); }))) {
{
const Value t40567 = listOf(f382(world_22021, T7_23688)); Value e0_23690 = element(t40567, 0.0); Value e1_23691 = element(t40567, 1.0);
if ((less(Value(X_23675), add(e0_23690, Value(4.0)), 0) || (X_23675 > (num(e1_23691) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23682 = (truthy(element(p_23681, 2.0)) ? ({ const Value t40568[] = {element(p_23681, 2.0), element(p_23681, 3.0), ({ const Value t40569[] = {get(world_22021, NM(492), SITE(25723)), Value(963.0), i_23674->v}; call(G.hash_268, undefined, t40569, uint32_t(3)); })}; call(G.mix3_265, undefined, t40568, uint32_t(3)); }) : ({ Value t40572 = f2615(Value(X_23675), world_22021); add(t40572, Value((truthy(({ const Value t40570 = get(land2_22037->v, NM(271), SITE(25724)); ({ const Value t40571[] = {Value(X_23675), Value((-1.0))}; invoke(t40570, NM(763), SITE(25725), t40571, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40575 = ({ const Value t40574 = ({ const Value t40573 = motor_22151->v; !truthy(t40573) ? t40573 : Value(less(z_23682, Value(45.0), 1)); }); !truthy(t40574) ? t40574 : Value(less(z_23682, Value(56.0), 0)); }); !truthy(t40575) ? t40575 : element(p_23681, 2.0); }))) {
continue;
}
double wander2_23683 = ((equal(element(p_23681, 0.0), TX(1421)) || equal(element(p_23681, 0.0), TX(1821))) ? 700.0 : (equal(element(p_23681, 0.0), TX(2001)) ? 230.0 : (equal(element(p_23681, 0.0), TX(2000)) ? 340.0 : (equal(element(p_23681, 0.0), TX(1999)) ? 200.0 : 120.0))));
Value x_23684 = f2571(Value(X_23675), z_23682, carX_22050, s2_22042, f3_22040, dz_22032);
if (truthy(({ const bool t40584 = (((less(x_23684, Value(({ double t40577 = (num(get(box11_22020, NM(7), SITE(25726))) - 60.0); (t40577 - ({ double t40576 = (wander2_23683 * num(f3_22040->v)); (t40576 / num(add(z_23682, dz_22032->v))); })); })), 0) || less(x_23684, ({ Value t40579 = add(right2_22054->v, Value(60.0)); add(t40579, Value(({ double t40578 = (wander2_23683 * num(f3_22040->v)); (t40578 / num(add(z_23682, dz_22032->v))); }))); }), 1)) || !f2629(Value(X_23675), Value((less(z_23682, Value(45.0), 1) ? 60.0 : 16.0)), near15_22171)) || ((!truthy(element(p_23681, 2.0)) || less(z_23682, Value(80.0), 0)) && f2630(X_23675, cuts2_22179))); t40584 ? Value(t40584) : ({ const bool t40583 = (!truthy(element(p_23681, 2.0)) && less(f2615(Value(X_23675), world_22021), Value(41.0), 1)); !t40583 ? Value(t40583) : ({ const Value t40582 = ({ const Value t40580 = G.ONFOOT_2676; ({ const Value t40581[] = {element(p_23681, 0.0)}; invoke(t40580, NM(84), SITE(25727), t40581, uint32_t(1)); }); }); truthy(t40582) ? t40582 : element(p_23681, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40585 = z_23682; Value t40586 = element(p_23681, 0.0); f2430(X_23675, t40585, t40586, !!truthy(element(p_23681, 2.0)), RR_23676, world_22021, land2_22037, rill_22101, seaNow_22145); })) {
{
Value z2_23692 = Value(0.0);
if (truthy(({ const Value t40591 = element(p_23681, 2.0); !truthy(t40591) ? t40591 : Value(!truthy(({ Value t40588; t40588 = ({ const Value t40589 = get(get(world_22021, NM(104), SITE(25728)), NM(1552), SITE(25729)); if (t40589.none()) goto L40587; ({ const Value t40590[] = {element(p_23681, 0.0)}; invoke(t40589, NM(84), SITE(25730), t40590, uint32_t(1)); }); }); L40587: t40588; }))); }))) {
{
for (Walk t40592(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40592.next();) { Value u_23693 = t40592.now();
if (({ Value t40596 = ({ Value t40595 = element(p_23681, 2.0); add(t40595, Value((({ double t40594 = ({ Value t40593 = element(p_23681, 3.0); Jmax(num(t40593), num(add(element(p_23681, 2.0), Value(8.0)))); }); (t40594 - num(element(p_23681, 2.0))); }) * num(u_23693)))); }); f2430(X_23675, t40596, element(p_23681, 0.0), true, RR_23676, world_22021, land2_22037, rill_22101, seaNow_22145); })) {
{
(void)(z2_23692 = ({ Value t40599 = element(p_23681, 2.0); add(t40599, Value((({ double t40598 = ({ Value t40597 = element(p_23681, 3.0); Jmax(num(t40597), num(add(element(p_23681, 2.0), Value(8.0)))); }); (t40598 - num(element(p_23681, 2.0))); }) * num(u_23693)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23692)) {
continue;
}
(void)(z_23682 = z2_23692);
}
}
if (truthy(({ const Value t40611 = ({ const Value t40604 = ({ const Value t40600 = get(land2_22037->v, NM(271), SITE(25731)); ({ const Value t40601[] = {element(p_23681, 0.0)}; invoke(t40600, NM(1506), SITE(25732), t40601, uint32_t(1)); }); }); !truthy(t40604) ? t40604 : Value(!truthy(({ const Value t40602 = get(land2_22037->v, NM(271), SITE(25733)); ({ const Value t40603[] = {Value(X_23675), z_23682, Value((-1.0))}; invoke(t40602, NM(1556), SITE(25734), t40603, uint32_t(3)); }); }))); }); truthy(t40611) ? t40611 : ({ const Value t40610 = ({ const Value t40607 = ({ const Value t40605 = G.ASTRIDE_1985; ({ const Value t40606[] = {element(p_23681, 0.0)}; invoke(t40605, NM(84), SITE(25735), t40606, uint32_t(1)); }); }); !truthy(t40607) ? t40607 : Value(!truthy(element(p_23681, 2.0))); }); !truthy(t40610) ? t40610 : Value(!truthy(({ const Value t40608 = get(land2_22037->v, NM(271), SITE(25736)); ({ const Value t40609[] = {Value(X_23675), Value((-1.0))}; invoke(t40608, NM(137), SITE(25737), t40609, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40615 = element(p_23681, 5.0); !truthy(t40615) ? t40615 : Value(!truthy(({ const Value t40612 = p_23681; const Value t40613 = element(t40612, Value(5.0)); ({ const Value t40614[] = {made(SHAPE(472), {get(L5_22077->v, NM(65), SITE(25738)), white2_22071->v, here3_22047->v, Value((1.0 - num(bare6_22068->v))), autumn2_22067->v, sunEl_22059->v, doy_22066->v})}; call(t40613, t40612, t40614, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40616 = out11_23673; ({ const Value t40617[] = {made(SHAPE(473), {Value(X_23675), z_23682, element(p_23681, 0.0), (less(i_23674->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23674->v))) : i_23674->v), Value(function(w2435, "r", 1, {world_22021, Value(reinterpret_cast<uint64_t>(i_23674), 0)}, 2))})}; invoke(t40616, NM(2), SITE(25739), t40617, uint32_t(1)); }); });
}
} }
for (Walk t40618(({ double t40619 = (num(s2_22042->v) - 330.0); f2431(Value(t40619), add(s2_22042->v, Value(720.0)), Value((-1.0)), land2_22037, L5_22077, white2_22071, here3_22047, bare6_22068, autumn2_22067, sunEl_22059, doy_22066); })); t40618.next();) { Value q2_23695 = t40618.now();
{
Value x_23696 = ({ Value t40620 = get(q2_23695, NM(103), SITE(25740)); f2571(t40620, get(q2_23695, NM(493), SITE(25741)), carX_22050, s2_22042, f3_22040, dz_22032); }); double m3_23697 = ({ double t40621 = (40.0 * num(f3_22040->v)); (t40621 / num(add(get(q2_23695, NM(493), SITE(25742)), dz_22032->v))); });
if ((less(x_23696, Value((num(get(box11_22020, NM(7), SITE(25743))) - m3_23697)), 1) && less(x_23696, add(right2_22054->v, Value(m3_23697)), 0))) {
(void)({ const Value t40622 = out11_23673; ({ const Value t40623[] = {q2_23695}; invoke(t40622, NM(2), SITE(25744), t40623, uint32_t(1)); }); });
}
}
}
return out11_23673;
}
// dim15 84925
Value f2448(Value q2_23798, Box* tone3_22120, Value z_23792, Box* L5_22077, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
return ({ const Value t40933 = q2_23798; !truthy(t40933) ? t40933 : ({ const Value t40928[] = {({ const Value t40929[] = {f2592(z_23792, ({ const Value t40930 = L5_22077->v; ({ const Value t40931[] = {({ const Value t40932[] = {q2_23798}; call(G.hex5_2553, undefined, t40932, uint32_t(1)); })}; invoke(t40930, NM(193), SITE(25942), t40931, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(25943)), Value((0.3 * num(get(L5_22077->v, NM(65), SITE(25944)))))}; call(G.mixc3_2555, undefined, t40929, uint32_t(3)); })}; call(G.css2_2554, undefined, t40928, uint32_t(1)); }); });
}
// street9 85699
Value f2509(Value t_24175, Box* near15_22171, Box* X0_22155, Box* X1_22156, Box* f3_22040, Box* dz_22032, Box* smear_22121, Box* PX_22055, Box* PY_22056, Value world_22021, Box* L5_22077, Box* glare2_22094, Box* thick_22096, Box* line10_22116, Box* c2_22019, Box* mo_22026, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
{ Box* X_24176 = box(Value((std::ceil((({ Value t41859 = ({ const Value t41858[] = {t_24175, near15_22171->v, Value(20.0)}; call(G.begins_1031, undefined, t41858, uint32_t(3)); }); Jmax(num(t41859), (num(X0_22155->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t41857 = false;; t41857 = true) { if (t41857) { X_24176 = box(X_24176->v); (void)(X_24176->v = add(X_24176->v, Value(35.0)));
 } if (!({ Value t41861 = X_24176->v; less(t41861, Value(({ double t41860 = (num(get(t_24175, NM(101), SITE(26463))) - 20.0); Jmin(t41860, num(add(X1_22156->v, Value(14.0)))); })), 0); })) break;
{
Value z_24177 = add(f2615(X_24176->v, world_22021), Value(1.3)); double m3_24178 = (num(f3_22040->v) / num(add(z_24177, dz_22032->v))); double up6_24179 = 8.0; double soft9_24180 = ((num(smear_22121->v) * m3_24178) * 0.35); double q2_24181 = (1.0 / (1.0 + (soft9_24180 / 14.0)));
if (truthy(({ const Value t41862 = near15_22171->v; ({ const Value t41863[] = {Value(function(w2510, "", 1, {Value(reinterpret_cast<uint64_t>(X_24176), 0)}, 2))}; invoke(t41862, NM(73), SITE(26464), t41863, uint32_t(1)); }); }))) {
continue;
}
Value x_24182 = f2571(X_24176->v, z_24177, carX_22050, s2_22042, f3_22040, dz_22032); double y_24183 = f2572(({ const Value t41864 = world_22021; ({ const Value t41865[] = {X_24176->v}; invoke(t41864, NM(42), SITE(26465), t41865, uint32_t(1)); }); }), z_24177, yh_22052, H0_22049, f3_22040, dz_22032); double top3_24184 = (y_24183 - (up6_24179 * m3_24178));
Value on14_24185 = ({ const Value t41866[] = {L5_22077->v, ({ const Value t41867[] = {get(world_22021, NM(492), SITE(26466)), Value(1400.0), Value(Jround((num(X_24176->v) / 35.0)))}; call(G.hash_268, undefined, t41867, uint32_t(3)); })}; call(G.street_2593, undefined, t41866, uint32_t(2)); }); double fall3_24186 = (num(on14_24185) * (0.12 + (0.88 * num(glare2_22094->v))));
if (less(on14_24185, Value(0.01), 1)) {
{
(void)({ Value t41868 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t41869 = G.WARM11_2630; f2252(t41868, x_24182, (top3_24184 + 2.0), y_24183, (0.5 * m3_24178), ((6.0 * m3_24178) + soft9_24180), t41869, (((0.02 + (0.42 * num(thick_22096->v))) * fall3_24186) * q2_24181)); });
}
}
(void)({ Value t41873 = c2_22019->v; ({ const Value t41872 = ({ const Value t41870[] = {({ const Value t41871[] = {line10_22116->v, G.WHITE10_2631, Value(0.15)}; call(G.mixc3_2555, undefined, t41871, uint32_t(3)); }), Value((0.8 * q2_24181))}; call(G.css2_2554, undefined, t41870, uint32_t(2)); }); set(t41873, NM(289), t41872, SITE(26467)); t41872; }); });
(void)({ const double t41874 = (1.5 + (soft9_24180 * 0.3)); set(c2_22019->v, NM(290), Value(t41874), SITE(26468)); t41874; });
(void)({ const Value t41875 = c2_22019->v; invoke(t41875, NM(119), SITE(26469), nullptr, uint32_t(0)); });
(void)({ const Value t41876 = c2_22019->v; ({ const Value t41877[] = {x_24182, Value(y_24183)}; invoke(t41876, NM(326), SITE(26470), t41877, uint32_t(2)); }); });
(void)({ const Value t41878 = c2_22019->v; ({ const Value t41879[] = {x_24182, Value((top3_24184 + 1.0))}; invoke(t41878, NM(276), SITE(26471), t41879, uint32_t(2)); }); });
(void)({ const Value t41880 = c2_22019->v; invoke(t41880, NM(291), SITE(26472), nullptr, uint32_t(0)); });
(void)({ Value t41886 = c2_22019->v; ({ const Value t41885 = ({ const Value t41881[] = {({ const Value t41882[] = {line10_22116->v, ({ const Value t41883[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t41883, uint32_t(3)); }), on14_24185}; call(G.mixc3_2555, undefined, t41882, uint32_t(3)); }), ({ const Value t41884[] = {Value(q2_24181), Value((0.45 + (0.55 * q2_24181))), on14_24185}; call(G.mix3_265, undefined, t41884, uint32_t(3)); })}; call(G.css2_2554, undefined, t41881, uint32_t(2)); }); set(t41886, NM(27), t41885, SITE(26473)); t41885; }); });
(void)({ const Value t41887 = c2_22019->v; ({ const Value t41888[] = {Value(((num(x_24182) - (0.7 * m3_24178)) - (soft9_24180 / 2.0))), Value(top3_24184), Value(((1.4 * m3_24178) + soft9_24180)), Value(2.4)}; invoke(t41887, NM(46), SITE(26474), t41888, uint32_t(4)); }); });
if (less(on14_24185, Value(0.01), 1)) {
(void)({ Value t41889 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2251(t41889, x_24182, top3_24184, (7.0 * m3_24178), G.WARM11_2630, ((0.75 * fall3_24186) * q2_24181)); });
}
if (less(on14_24185, Value(0.05), 1)) {
(void)({ Value t41891; t41891 = ({ const Value t41892 = mo_22026->v; if (t41892.none()) goto L41890; ({ const Value t41893[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), x_24182, Value((top3_24184 + 1.2)), Value(m3_24178), G.WARM11_2630, on14_24185}; invoke(t41892, NM(133), SITE(26475), t41893, uint32_t(6)); }); }); L41890: t41891; });
}
}
} }
return undefined;
}
// function 81977
Value w2604(const Call& c) { (void)c;     Value l_24706 = c[0]; 
return ({ const Value t43153 = ({ const Value t43151 = ({ const Value t43150 = l_24706; invoke(t43150, NM(328), SITE(27248), nullptr, uint32_t(0)); }); ({ const Value t43152[] = {TX(255)}; invoke(t43151, NM(20), SITE(27249), t43152, uint32_t(1)); }); }); invoke(t43153, NM(79), SITE(27250), nullptr, uint32_t(0)); });
}
// sun 88208
Value f2735(Value q2_25411, Value K2_25386, Value dim15_25398, Value css12_25392, Value mixc18_25393, Value o_25390, Value L5_25394) { 
return (less(get(K2_25386, NM(613), SITE(28055)), Value(0.3), 1) ? f2734(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25392, mixc18_25393, K2_25386, o_25390, L5_25394) : ({ const Value t44245[] = {({ const Value t44246[] = {({ const Value t44247 = K2_25386; ({ const Value t44248[] = {get(o_25390, NM(493), SITE(28050)), ({ const Value t44249 = L5_25394; ({ const Value t44250[] = {q2_25411}; invoke(t44249, NM(651), SITE(28051), t44250, uint32_t(1)); }); })}; invoke(t44247, NM(372), SITE(28052), t44248, uint32_t(2)); }); }), get(L5_25394, NM(104), SITE(28053)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25394, NM(576), SITE(28054)))))))}; call(mixc18_25393, undefined, t44246, uint32_t(3)); })}; call(css12_25392, undefined, t44245, uint32_t(1)); }));
}
// function 92302
Value w2905(const Call& c) { (void)c;   const double X_26492 = num(c.fn->held_()[0]); const double G22_26486 = num(c.fn->held_()[1]);  Value q2_26496 = c[0]; 
return Value((((equal(get(q2_26496, NM(83), SITE(29431)), TX(616)) && less(get(q2_26496, NM(493), SITE(29432)), Value(210.0), 0)) && ((X_26492 + G22_26486) > (num(get(q2_26496, NM(103), SITE(29433))) - 46.0))) && less(Value(X_26492), add(get(q2_26496, NM(103), SITE(29434)), Value(60.0)), 0)));
}
// wall6 92891
bool f2921(double i_26657, Value i0_26501, Value dx_26504, Value Y_26506, Value K2_26498, Value on14_26516, bool rim4_26518, Value z_26500, Value sd_26514) { Globals& G = *now_; 
double X_26658 = (num(add(i0_26501, Value(i_26657))) * num(dx_26504));
return (((({ Value t46797 = element(Y_26506, i_26657); less(t46797, add(get(K2_26498, NM(591), SITE(29550)), Value(30.0)), 0); }) && less(({ const Value t46798[] = {Value(X_26658)}; call(on14_26516, undefined, t46798, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26518 && less(z_26500, Value(300.0), 0)) && less(z_26500, ({ const Value t46799[] = {sd_26514, Value(X_26658)}; call(G.edge5_2956, undefined, t46799, uint32_t(2)); }), 0))) && !truthy(({ const Value t46804 = ({ const bool t46800 = !rim4_26518; !t46800 ? Value(t46800) : get(K2_26498, NM(857), SITE(29551)); }); !truthy(t46804) ? t46804 : Value(({ Value t46803 = element(Y_26506, i_26657); less(t46803, ({ const Value t46801 = K2_26498; ({ const Value t46802[] = {Value((G.RIVER_2950 + 0.6)), z_26500}; invoke(t46801, NM(593), SITE(29552), t46802, uint32_t(2)); }); }), 1); })); })));
}
// on14 96982
double f2955(double X_26914, Value K2_26895) { 
return (equal(get(({ const Value t47441 = get(K2_26895, NM(500), SITE(29990)); ({ const Value t47442[] = {Value(X_26914)}; invoke(t47441, NM(480), SITE(29991), t47442, uint32_t(1)); }); }), NM(199), SITE(29992)), TX(52)) ? 1.0 : 0.0);
}
// road2 99602
Value w3030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27413 = c[0]; const Value t48547 = c[1]; needObject(t48547); Value A3_27414 = get(t48547, NM(1502), SITE(30641)); Value N8_27415 = get(t48547, NM(529), SITE(30642)); Value M7_27416 = get(t48547, NM(1416), SITE(30643)); Value X0_27417 = get(t48547, NM(498), SITE(30644)); Value dX_27418 = get(t48547, NM(1414), SITE(30645)); Value P15_27419 = get(t48547, NM(876), SITE(30646)); 
const Value t48548 = K2_27413; needObject(t48548); Value c2_27420 = get(t48548, NM(186), SITE(30647)); Value css12_27421 = get(t48548, NM(555), SITE(30648)); Value mixc18_27422 = get(t48548, NM(556), SITE(30649)); Value L5_27423 = get(t48548, NM(207), SITE(30650)); Value PX_27424 = get(t48548, NM(592), SITE(30651)); Value PY_27425 = get(t48548, NM(593), SITE(30652)); Value world_27426 = get(t48548, NM(500), SITE(30653)); Value sandy2_27427 = get(K2_27413, NM(640), SITE(30654)); Value wet7_27428 = get(get(K2_27413, NM(501), SITE(30655)), NM(754), SITE(30656)); Value base11_27429 = ({ const Value t48549[] = {sandy2_27427, get(L5_27423, NM(104), SITE(30657)), Value((0.25 * num(get(L5_27423, NM(65), SITE(30658)))))}; call(mixc18_27422, undefined, t48549, uint32_t(3)); }); Value X1_27430 = add(X0_27417, Value((num(M7_27416) * num(dX_27418)))); Value sd_27431 = get(world_27426, NM(492), SITE(30659));
(void)({ N8_27415; undefined; });
Value has10_27433 = ({ const Value t48552 = get(({ Value t48550 = get(K2_27413, NM(646), SITE(30660)); element(t48550, get(K2_27413, NM(647), SITE(30661))); }), NM(731), SITE(30662)); truthy(t48552) ? t48552 : get(({ Value t48551 = get(K2_27413, NM(646), SITE(30663)); element(t48551, get(K2_27413, NM(649), SITE(30664))); }), NM(731), SITE(30665)); });
if (truthy(has10_27433)) {
{
Value a2_27440 = null;

{ double i_27456 = 0.0;
for (; less(Value(i_27456), M7_27416, 2); (void)(i_27456 = (i_27456 + 2.0))) {
{
Value X_27457 = add(X0_27417, Value((i_27456 * num(dX_27418)))); bool g_27458 = f3031(X_27457, world_27426, K2_27413);
if ((g_27458 && equal(a2_27440, null))) {
(void)(a2_27440 = X_27457);
}
if ((!g_27458 && !equal(a2_27440, null))) {
{
(void)f3033(a2_27440, X_27457, dX_27418, c2_27420, X0_27417, M7_27416, PX_27424, A3_27414, K2_27413, css12_27421, mixc18_27422, base11_27429, L5_27423, sd_27431, PY_27425, world_27426);
(void)(a2_27440 = null);
}
}
}
} }
if (!equal(a2_27440, null)) {
(void)f3033(a2_27440, X1_27430, dX_27418, c2_27420, X0_27417, M7_27416, PX_27424, A3_27414, K2_27413, css12_27421, mixc18_27422, base11_27429, L5_27423, sd_27431, PY_27425, world_27426);
}
}
}
double dryness_27435 = ({ double t48557 = (truthy(({ const Value t48556 = get(({ Value t48554 = get(K2_27413, NM(646), SITE(30666)); element(t48554, get(K2_27413, NM(647), SITE(30667))); }), NM(744), SITE(30668)); truthy(t48556) ? t48556 : get(({ Value t48555 = get(K2_27413, NM(646), SITE(30669)); element(t48555, get(K2_27413, NM(649), SITE(30670))); }), NM(744), SITE(30671)); })) ? 1.0 : 0.55); (t48557 * (1.0 - (0.7 * num(wet7_27428)))); });
for (Walk t48558(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t48558.next();) { const Value t48559 = listOf(t48558.now()); Value side8_27459 = element(t48559, 0.0); Value off3_27460 = element(t48559, 1.0); Value w0_27461 = element(t48559, 2.0);
{
(void)({ const Value t48560 = c2_27420; invoke(t48560, NM(119), SITE(30672), nullptr, uint32_t(0)); });
Value l_27462 = Value(array());
{ double X_27463 = (std::floor((num(X0_27417) / 3.0)) * 3.0);
for (; ({ double t48562 = X_27463; less(Value(t48562), add(X1_27430, Value(3.0)), 2); }); (void)(X_27463 = (X_27463 + 3.0))) {
{
double k_27464 = double(i32(num(({ const Value t48563[] = {Value(((X_27463 - num(X0_27417)) / num(dX_27418))), Value(0.0), M7_27416}; call(G.clamp4_264, undefined, t48563, uint32_t(3)); }))) | i32(0.0)); double q2_27465 = (Jmax(0.0, ({ double t48566 = (0.35 + (0.9 * num(({ const Value t48564[] = {sd_27431, Value((less(side8_27459, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_27463 / 26.0))}; call(G.noise_269, undefined, t48564, uint32_t(3)); })))); (t48566 + (0.8 * Jmax(0.0, num(({ const Value t48565[] = {sd_27431, Value(1835.0), Value((X_27463 / 210.0))}; call(G.noise_269, undefined, t48565, uint32_t(3)); }))))); })) * dryness_27435); Value z_27466 = (less(side8_27459, Value(0.0), 1) ? add(element(A3_27414, k_27464), w0_27461) : off3_27460);
(void)({ const Value t48567 = l_27462; ({ const Value t48568[] = {listed({Value(X_27463), z_27466, Value(q2_27465)})}; invoke(t48567, NM(2), SITE(30673), t48568, uint32_t(1)); }); });
}
} }
(void)({ const Value t48569 = l_27462; ({ const Value t48570[] = {Value(function(w3034, "", 2, {c2_27420, PX_27424, PY_27425, world_27426}, 2))}; invoke(t48569, NM(21), SITE(30674), t48570, uint32_t(1)); }); });
{ double i_27470 = (num(lengthOf(l_27462, SITE(30675))) - 1.0);
for (; (i_27470 >= 0.0); (i_27470 = (i_27470 - 1.0))) {
{
const Value t48572 = listOf(element(l_27462, i_27470)); Value X_27471 = element(t48572, 0.0); Value z_27472 = element(t48572, 1.0); Value q2_27473 = element(t48572, 2.0);
(void)({ const Value t48573 = c2_27420; ({ const Value t48574[] = {({ const Value t48575[] = {X_27471, Value((num(z_27472) - (num(side8_27459) * num(add(Value((num(q2_27473) * 1.3)), w0_27461)))))}; call(PX_27424, undefined, t48575, uint32_t(2)); }), f3032(X_27471, Value((num(z_27472) - (num(side8_27459) * num(add(Value((num(q2_27473) * 1.3)), w0_27461))))), PY_27425, world_27426)}; invoke(t48573, NM(276), SITE(30676), t48574, uint32_t(2)); }); });
}
} }
(void)({ const Value t48576 = c2_27420; invoke(t48576, NM(277), SITE(30677), nullptr, uint32_t(0)); });
(void)({ const Value t48578 = ({ const Value t48577[] = {base11_27429, Value(0.82)}; call(css12_27421, undefined, t48577, uint32_t(2)); }); set(c2_27420, NM(27), t48578, SITE(30678)); t48578; });
(void)({ const Value t48579 = c2_27420; invoke(t48579, NM(204), SITE(30679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t48582 = ({ const Value t48581 = get(({ Value t48580 = get(K2_27413, NM(646), SITE(30680)); element(t48580, get(K2_27413, NM(647), SITE(30681))); }), NM(744), SITE(30682)); !truthy(t48581) ? t48581 : Value(less(get(get(K2_27413, NM(501), SITE(30683)), NM(600), SITE(30684)), Value(4.4), 1)); }); !truthy(t48582) ? t48582 : Value(less(wet7_27428, Value(0.2), 0)); }))) {
{
(void)({ const Value t48586 = ({ const Value t48583[] = {({ const Value t48584[] = {base11_27429, G.WHITE12_3085, Value(0.2)}; call(mixc18_27422, undefined, t48584, uint32_t(3)); }), Value((0.16 * num(({ const Value t48585[] = {Value(((num(get(get(K2_27413, NM(501), SITE(30685)), NM(600), SITE(30686))) - 4.0) / 4.0))}; call(G.clamp4_264, undefined, t48585, uint32_t(1)); }))))}; call(css12_27421, undefined, t48583, uint32_t(2)); }); set(c2_27420, NM(289), t48586, SITE(30687)); t48586; });
(void)({ const double t48587 = 1.6; set(c2_27420, NM(290), Value(t48587), SITE(30688)); t48587; });
(void)({ const Value t48588 = c2_27420; invoke(t48588, NM(119), SITE(30689), nullptr, uint32_t(0)); });
{ double e_27474 = 0.0;
for (; (e_27474 < 14.0); (e_27474 = (e_27474 + 1.0))) {
{
double v_27475 = (({ double t48591 = Jsign(({ const double t48590 = (-num(get(get(K2_27413, NM(501), SITE(30690)), NM(578), SITE(30691)))); truthy(t48590) ? t48590 : (-1.0); })); (t48591 * num(get(get(K2_27413, NM(501), SITE(30692)), NM(600), SITE(30693)))); }) * 1.6); double L__27476 = (num(X1_27430) - num(X0_27417)); Value X_27477 = add(X0_27417, Value(Jmod((Jmod(({ double t48592 = ((e_27474 * 7.77) * 13.0); (t48592 + (num(get(K2_27413, NM(502), SITE(30694))) * v_27475)); }), L__27476) + L__27476), L__27476))); double z_27478 = (25.5 + (9.0 * num(({ const Value t48593[] = {Value(e_27474), Value(5.0)}; call(G.hash_268, undefined, t48593, uint32_t(2)); }))));
{ double q2_27479 = 0.0;
for (; (q2_27479 <= 6.0); (q2_27479 = (q2_27479 + 1.0))) {
(void)({ const Value t48595 = c2_27420; const Value t48596 = element(t48595, (truthy(q2_27479) ? TX(257) : TX(258))); ({ const Value t48597[] = {({ const Value t48598[] = {add(X_27477, Value((q2_27479 * 1.2))), Value((z_27478 + (0.5 * std::sin(({ double t48600 = ({ double t48599 = q2_27479; (t48599 + e_27474); }); (t48600 + (num(get(K2_27413, NM(502), SITE(30695))) * 2.0)); })))))}; call(PX_27424, undefined, t48598, uint32_t(2)); }), Value((num(f3032(X_27477, Value(z_27478), PY_27425, world_27426)) - 1.0))}; call(t48596, t48595, t48597, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t48601 = c2_27420; invoke(t48601, NM(291), SITE(30696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r4 99875
Value f3037(Value n3_27496, double i_27483) { Globals& G = *now_; 
return ({ const Value t48687[] = {Value(i_27483), add(Value(8800.0), n3_27496)}; call(G.hash_268, undefined, t48687, uint32_t(2)); });
}
Value w3037(const Call& c) { (void)c; const double i_27483 = num(c.fn->held_()[0]); return Value(f3037(c[0], i_27483)); }
// function 101125
Value w3098(const Call& c) { (void)c;     Value o_27929 = c[0]; 
return ({ const Value t49612 = get(o_27929, NM(1680), SITE(31284)); truthy(t49612) ? t49612 : Value(0.0); });
}
// either3 101473
Value f3129(Value k_28200, Value A3_28197, Value B14_28198) { 
return ({ const Value t50112 = element(A3_28197, k_28200); truthy(t50112) ? t50112 : element(B14_28198, k_28200); });
}
// house3 103024
Value f3149(Value K2_28371, Value P15_28372, Value r4_28373, Value mat5_28374, Value i_28375, double W9_28376, Value X_28377) { Globals& G = *now_; 
const Value t50480 = K2_28371; needObject(t50480); Value L5_28378 = get(t50480, NM(207), SITE(31816)); double fl_28379 = (1.0 + double(i32((Jpow(num(({ const Value t50481[] = {Value(1.0)}; call(r4_28373, undefined, t50481, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28380 = 3.5; double h4_28381 = 3.05; double top3_28382 = (H0_28380 + ((fl_28379 - 1.0) * h4_28381)); Value wall6_28383 = ({ const Value t50482[] = {({ Value t50484 = G.WASH_3222; element(t50484, double(i32((num(({ const Value t50483[] = {Value(2.0)}; call(r4_28373, undefined, t50483, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28374, undefined, t50482, uint32_t(1)); }); Value trim_28384 = ({ const Value t50485[] = {({ Value t50487 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50487, double(i32((num(({ const Value t50486[] = {Value(3.0)}; call(r4_28373, undefined, t50486, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28374, undefined, t50485, uint32_t(1)); }); Value dark5_28385 = ({ const Value t50488[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28374, undefined, t50488, uint32_t(1)); }); bool big4_28386 = less(get(P15_28372, NM(302), SITE(31817)), Value(5.0), 1); double t_28387 = Jmod((Jmod(num(get(get(K2_28371, NM(268), SITE(31818)), NM(174), SITE(31819))), 24.0) + 24.0), 24.0); bool open11_28388 = ((t_28387 > (5.6 - (1.5 * num(({ const Value t50489[] = {Value(4.0)}; call(r4_28373, undefined, t50489, uint32_t(1)); }))))) && (t_28387 < (21.0 + (3.0 * num(({ const Value t50490[] = {Value(5.0)}; call(r4_28373, undefined, t50490, uint32_t(1)); })))))); Value col_28389 = ({ Value t50493 = G.NEON3_3169; element(t50493, ({ Value t50492 = G.COLS3_3170; element(t50492, double(i32((num(({ const Value t50491[] = {Value(6.0)}; call(r4_28373, undefined, t50491, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28390 = (W9_28376 + 0.03); double k5_28391 = double(i32((num(({ const Value t50494[] = {Value(26.0)}; call(r4_28373, undefined, t50494, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28379 == 1.0) && less(({ const Value t50495[] = {Value(7.0)}; call(r4_28373, undefined, t50495, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50496 = P15_28372; ({ const Value t50497[] = {Value(0.0), Value(0.0), Value(w_28390), Value(2.8), wall6_28383}; invoke(t50496, NM(476), SITE(31820), t50497, uint32_t(5)); }); });
(void)({ const Value t50498 = P15_28372; ({ const Value t50499[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28390 - 0.5)), Value(4.6)}), listed({Value((w_28390 + 0.2)), Value(2.6)})}), ({ const Value t50500[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28374, undefined, t50500, uint32_t(1)); })}; invoke(t50498, NM(562), SITE(31821), t50499, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50501 = P15_28372; ({ const Value t50502[] = {Value(0.0), Value(0.0), Value(w_28390), Value(top3_28382), wall6_28383}; invoke(t50501, NM(476), SITE(31822), t50502, uint32_t(5)); }); });
(void)({ const Value t50503 = P15_28372; ({ const Value t50504[] = {Value((-0.05)), Value((top3_28382 - 0.1)), Value((w_28390 + 0.1)), Value(0.55), trim_28384}; invoke(t50503, NM(476), SITE(31823), t50504, uint32_t(5)); }); });
if (less(({ const Value t50505[] = {Value(8.0)}; call(r4_28373, undefined, t50505, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50506 = P15_28372; ({ const Value t50507[] = {Value((w_28390 * 0.55)), Value((top3_28382 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50508[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28374, undefined, t50508, uint32_t(1)); })}; invoke(t50506, NM(476), SITE(31824), t50507, uint32_t(5)); }); });
(void)({ const Value t50509 = P15_28372; ({ const Value t50510[] = {listed({listed({listed({Value((w_28390 * 0.6)), Value(top3_28382)}), listed({Value((w_28390 * 0.6)), Value((top3_28382 + 0.5))})}), listed({listed({Value(((w_28390 * 0.6) + 1.2)), Value(top3_28382)}), listed({Value(((w_28390 * 0.6) + 1.2)), Value((top3_28382 + 0.5))})})})}; invoke(t50509, NM(210), SITE(31825), t50510, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50511[] = {Value(8.0)}; call(r4_28373, undefined, t50511, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50512 = P15_28372; ({ const Value t50513[] = {listed({listed({Value(0.3), Value((top3_28382 + 0.4))}), listed({Value(0.3), Value((top3_28382 + 2.4))}), listed({Value((w_28390 - 0.4)), Value((top3_28382 + 2.7))}), listed({Value((w_28390 - 0.4)), Value((top3_28382 + 0.4))})}), ({ const Value t50514 = K2_28371; ({ const Value t50515[] = {({ const Value t50516 = K2_28371; ({ const Value t50517[] = {({ const Value t50518 = L5_28378; ({ const Value t50519[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50518, NM(193), SITE(31826), t50519, uint32_t(1)); }); }), get(L5_28378, NM(104), SITE(31827)), Value(0.3)}; invoke(t50516, NM(556), SITE(31828), t50517, uint32_t(3)); }); })}; invoke(t50514, NM(555), SITE(31829), t50515, uint32_t(1)); }); })}; invoke(t50512, NM(562), SITE(31830), t50513, uint32_t(2)); }); });
(void)({ const Value t50520 = P15_28372; ({ const Value t50521[] = {listed({listed({Value((-0.2)), Value((top3_28382 + 2.3))}), listed({Value((-0.2)), Value((top3_28382 + 2.5))}), listed({Value(w_28390), Value((top3_28382 + 2.9))}), listed({Value(w_28390), Value((top3_28382 + 2.7))})}), ({ const Value t50522[] = {({ Value t50524 = G.TIN3_3220; element(t50524, double(i32((num(({ const Value t50523[] = {Value(9.0)}; call(r4_28373, undefined, t50523, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28374, undefined, t50522, uint32_t(1)); })}; invoke(t50520, NM(562), SITE(31831), t50521, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50525 = P15_28372; ({ const Value t50526[] = {listed({listed({listed({Value(0.8), Value((top3_28382 + 0.4))}), listed({Value(0.8), Value((top3_28382 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28382 + 3.0))}), listed({Value(1.4), Value((top3_28382 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28382 + 2.6))}), listed({Value(1.3), Value((top3_28382 + 2.6))})})})}; invoke(t50525, NM(210), SITE(31832), t50526, uint32_t(1)); }); });
}
}
}
}
{ double e_28394 = 1.0;
for (; (e_28394 < fl_28379); (e_28394 = (e_28394 + 1.0))) {
{
double y_28395 = (H0_28380 + ((e_28394 - 1.0) * h4_28381)); Value k_28396 = ({ const Value t50528[] = {Value((20.0 + e_28394))}; call(r4_28373, undefined, t50528, uint32_t(1)); });
if (less(k_28396, Value(0.55), 0)) {
{
(void)({ const Value t50529 = P15_28372; ({ const Value t50530[] = {Value(0.7), Value((y_28395 + 0.15)), Value((w_28390 - 1.4)), Value(2.35), ({ const Value t50531[] = {K2_28371, ({ const Value t50532[] = {Value((30.0 + e_28394))}; call(r4_28373, undefined, t50532, uint32_t(1)); }), (less(({ const Value t50533[] = {Value((34.0 + e_28394))}; call(r4_28373, undefined, t50533, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3165)}; call(G.pane7_3173, undefined, t50531, uint32_t(3)); })}; invoke(t50529, NM(476), SITE(31833), t50530, uint32_t(5)); }); });
if (big4_28386) {
(void)({ const Value t50534 = P15_28372; ({ const Value t50535[] = {listed({listed({listed({Value((w_28390 / 2.0)), Value((y_28395 + 0.15))}), listed({Value((w_28390 / 2.0)), Value((y_28395 + 2.5))})})}), ({ const Value t50536 = K2_28371; ({ const Value t50537[] = {G.BLACK12_3166, Value(0.35)}; invoke(t50536, NM(555), SITE(31834), t50537, uint32_t(2)); }); }), Value(0.7)}; invoke(t50534, NM(210), SITE(31835), t50535, uint32_t(3)); }); });
}
(void)({ const Value t50538 = P15_28372; ({ const Value t50539[] = {Value((-0.12)), Value((y_28395 - 0.08)), Value((w_28390 + 0.24)), Value(0.2), trim_28384}; invoke(t50538, NM(476), SITE(31836), t50539, uint32_t(5)); }); });
Value l_28397 = listed({listed({listed({Value(0.05), Value((y_28395 + 0.95))}), listed({Value((w_28390 - 0.05)), Value((y_28395 + 0.95))})})});
if (big4_28386) {
{ double q2_28398 = 0.0;
for (; (q2_28398 < 9.0); (q2_28398 = (q2_28398 + 1.0))) {
(void)({ const Value t50541 = l_28397; ({ const Value t50542[] = {listed({listed({Value((0.1 + ((q2_28398 * (w_28390 - 0.2)) / 8.0))), Value((y_28395 + 0.1))}), listed({Value((0.1 + ((q2_28398 * (w_28390 - 0.2)) / 8.0))), Value((y_28395 + 0.95))})})}; invoke(t50541, NM(2), SITE(31837), t50542, uint32_t(1)); }); });
} }
}
(void)({ const Value t50543 = P15_28372; ({ const Value t50544[] = {l_28397, (less(k_28396, Value(0.3), 0) ? trim_28384 : dark5_28385), Value(0.8)}; invoke(t50543, NM(210), SITE(31838), t50544, uint32_t(3)); }); });
if (less(({ const Value t50545[] = {Value((40.0 + e_28394))}; call(r4_28373, undefined, t50545, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28399 = (0.8 + (2.4 * num(({ const Value t50546[] = {Value((44.0 + e_28394))}; call(r4_28373, undefined, t50546, uint32_t(1)); }))));
(void)({ const Value t50547 = P15_28372; ({ const Value t50548[] = {({ const Value t50549[] = {Value((e_28394 + (9.0 * k5_28391))), Value(x_28399), Value((y_28395 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t50549, uint32_t(7)); }), ({ const Value t50550[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28374, undefined, t50550, uint32_t(1)); }), Value(big4_28386)}; invoke(t50547, NM(562), SITE(31839), t50548, uint32_t(3)); }); });
(void)({ const Value t50551 = P15_28372; ({ const Value t50552[] = {Value((x_28399 - 0.42)), Value((y_28395 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50553[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28374, undefined, t50553, uint32_t(1)); }), Value(big4_28386)}; invoke(t50551, NM(476), SITE(31840), t50552, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50554 = P15_28372; ({ const Value t50555[] = {Value(0.8), Value((y_28395 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50556[] = {K2_28371, ({ const Value t50557[] = {Value((30.0 + e_28394))}; call(r4_28373, undefined, t50557, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50556, uint32_t(2)); })}; invoke(t50554, NM(476), SITE(31841), t50555, uint32_t(5)); }); });
(void)({ const Value t50558 = P15_28372; ({ const Value t50559[] = {Value((w_28390 - 2.0)), Value((y_28395 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50560[] = {K2_28371, ({ const Value t50561[] = {Value((38.0 + e_28394))}; call(r4_28373, undefined, t50561, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50560, uint32_t(2)); })}; invoke(t50558, NM(476), SITE(31842), t50559, uint32_t(5)); }); });
if (less(({ const Value t50562[] = {Value((48.0 + e_28394))}; call(r4_28373, undefined, t50562, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50563 = P15_28372; ({ const Value t50564[] = {Value(((w_28390 / 2.0) - 0.4)), Value((y_28395 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50565[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28374, undefined, t50565, uint32_t(1)); })}; invoke(t50563, NM(476), SITE(31843), t50564, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50566[] = {Value((52.0 + e_28394))}; call(r4_28373, undefined, t50566, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28400 = 0.0;
for (; (q2_28400 < 4.0); (q2_28400 = (q2_28400 + 1.0))) {
(void)({ const Value t50568 = P15_28372; ({ const Value t50569[] = {Value((1.0 + (q2_28400 * 0.7))), Value((y_28395 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50570[] = {({ Value t50571 = G.FRUIT3_3236; element(t50571, Jmod((k5_28391 + q2_28400), 5.0)); })}; call(mat5_28374, undefined, t50570, uint32_t(1)); }), Value(false)}; invoke(t50568, NM(476), SITE(31844), t50569, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28388) {
{
(void)({ const Value t50572 = P15_28372; ({ const Value t50573[] = {Value(0.25), Value(0.1), Value((w_28390 - 0.5)), Value(2.55), ({ const Value t50574 = K2_28371; ({ const Value t50575[] = {({ const Value t50576 = K2_28371; ({ const Value t50577[] = {({ const Value t50578 = L5_28378; ({ const Value t50579[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50578, NM(193), SITE(31845), t50579, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28378, NM(65), SITE(31846)))))}; invoke(t50576, NM(556), SITE(31847), t50577, uint32_t(3)); }); })}; invoke(t50574, NM(555), SITE(31848), t50575, uint32_t(1)); }); })}; invoke(t50572, NM(476), SITE(31849), t50573, uint32_t(5)); }); });
{ double q2_28401 = 0.0;
for (; (q2_28401 < 7.0); (q2_28401 = (q2_28401 + 1.0))) {
(void)({ const Value t50581 = P15_28372; ({ const Value t50582[] = {Value((0.45 + (q2_28401 * 0.62))), Value((0.1 + (less(({ const Value t50583[] = {Value(10.0)}; call(r4_28373, undefined, t50583, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28401) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50584[] = {i_28375, Value(q2_28401), Value(5.0)}; call(G.hash_268, undefined, t50584, uint32_t(3)); }))))), ({ const Value t50585[] = {({ Value t50586 = G.FRUIT3_3236; element(t50586, Jmod((k5_28391 + (q2_28401 * 3.0)), 5.0)); })}; call(mat5_28374, undefined, t50585, uint32_t(1)); }), Value(false)}; invoke(t50581, NM(476), SITE(31850), t50582, uint32_t(6)); }); });
} }
if (less(({ const Value t50587[] = {Value(11.0)}; call(r4_28373, undefined, t50587, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50588 = K2_28371; ({ const Value t50589[] = {add(X_28377, Value((w_28390 * 0.6))), Value(60.0), ({ Obj* t50590 = object(3); copyInto(t50590, ({ const Value t50591 = K2_28371; ({ const Value t50592[] = {i_28375}; invoke(t50591, NM(631), SITE(31851), t50592, uint32_t(1)); }); })); t50590->put(NM(361), (less(({ const Value t50593[] = {Value(12.0)}; call(r4_28373, undefined, t50593, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500))); t50590->put(NM(370), Value((less(({ const Value t50594[] = {Value(13.0)}; call(r4_28373, undefined, t50594, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50590}; })}; invoke(t50588, NM(505), SITE(31852), t50589, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50595 = P15_28372; ({ const Value t50596[] = {Value(0.25), Value(0.1), Value((w_28390 - 0.5)), Value(2.55), ({ const Value t50597[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28374, undefined, t50597, uint32_t(1)); })}; invoke(t50595, NM(476), SITE(31853), t50596, uint32_t(5)); }); });
if (big4_28386) {
(void)({ const Value t50598 = P15_28372; ({ const Value t50599[] = {({ const Value t50600 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50601[] = {Value(function(w3150, "", 1, {Value(w_28390)}, 2))}; invoke(t50600, NM(16), SITE(31854), t50601, uint32_t(1)); }); }), ({ const Value t50602 = K2_28371; ({ const Value t50603[] = {G.BLACK12_3166, Value(0.22)}; invoke(t50602, NM(555), SITE(31855), t50603, uint32_t(2)); }); }), Value(0.6)}; invoke(t50598, NM(210), SITE(31856), t50599, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50604[] = {K2_28371, P15_28372, Value((-0.1)), Value((w_28390 + 0.2)), Value(2.72), ({ const Value t50605[] = {({ Value t50607 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50607, double(i32((num(({ const Value t50606[] = {Value(14.0)}; call(r4_28373, undefined, t50606, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28374, undefined, t50605, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3238, undefined, t50604, uint32_t(7)); });
Value name_28392 = ({ const Value t50608[] = {K2_28371, X_28377, i_28375}; call(G.shopAt_3218, undefined, t50608, uint32_t(3)); });
if (less(({ const Value t50609[] = {Value(16.0)}; call(r4_28373, undefined, t50609, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28403 = double(i32((num(({ const Value t50610[] = {Value(17.0)}; call(r4_28373, undefined, t50610, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50611 = P15_28372; ({ const Value t50612[] = {Value(0.2), Value(3.02), Value((w_28390 - 0.4)), Value(0.72), ({ const Value t50613[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28403)}; call(mat5_28374, undefined, t50613, uint32_t(1)); })}; invoke(t50611, NM(476), SITE(31857), t50612, uint32_t(5)); }); });
if (less(({ const Value t50614[] = {Value(18.0)}; call(r4_28373, undefined, t50614, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50615[] = {K2_28371, P15_28372, name_28392, Value((w_28390 / 2.0)), Value(3.18), ({ const Value t50616[] = {name_28392, Value((w_28390 - 0.7)), Value(0.52)}; call(G.fitOf_1007, undefined, t50616, uint32_t(3)); }), ({ const Value t50617 = K2_28371; ({ const Value t50618[] = {((kb_28403 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28389, ({ const Value t50619[] = {get(L5_28378, NM(65), SITE(31858)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50619, uint32_t(3)); })}; invoke(t50617, NM(556), SITE(31859), t50618, uint32_t(3)); }); }), Value((open11_28388 ? 1.0 : 0.2))}; call(G.neonText2_3177, undefined, t50615, uint32_t(8)); });
} else {
(void)({ const Value t50620 = P15_28372; ({ const Value t50621[] = {name_28392, Value((w_28390 / 2.0)), Value(3.18), ({ const Value t50622[] = {name_28392, Value((w_28390 - 0.7)), Value(0.5)}; call(G.fitOf_1007, undefined, t50622, uint32_t(3)); }), ({ const Value t50623 = K2_28371; ({ const Value t50624[] = {({ const Value t50625 = K2_28371; ({ const Value t50626[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50627 = K2_28371; ({ const Value t50628[] = {G.WARM15_3165, G.WHITE14_3164, Value(0.4)}; invoke(t50627, NM(556), SITE(31860), t50628, uint32_t(3)); }); }), (open11_28388 ? get(L5_28378, NM(65), SITE(31861)) : Value(0.0))}; invoke(t50625, NM(556), SITE(31862), t50626, uint32_t(3)); }); }), Value(0.95)}; invoke(t50623, NM(555), SITE(31863), t50624, uint32_t(2)); }); })}; invoke(t50620, NM(39), SITE(31864), t50621, uint32_t(5)); }); });
}
}
}
Value TALL10_28393 = ({ const Value t50629[] = {get(K2_28371, NM(500), SITE(31865)), X_28377, TX(32)}; call(G.wordAt_998, undefined, t50629, uint32_t(3)); });
if (truthy(({ const bool t50631 = ((fl_28379 > 2.0) && less(({ const Value t50630[] = {Value(19.0)}; call(r4_28373, undefined, t50630, uint32_t(1)); }), Value(0.42), 0)); !t50631 ? Value(t50631) : TALL10_28393; }))) {
{
Value T6_28404 = ({ const Value t50632[] = {TALL10_28393, i_28375}; call(G.pickOf_1000, undefined, t50632, uint32_t(2)); }); double n3_28405 = Jmin(num(lengthOf(T6_28404, SITE(31866))), 8.0); double sh4_28406 = 0.72; double y_28407 = (top3_28382 - 0.4); double on14_28408 = ((less(({ const Value t50633[] = {i_28375, Value(3.0)}; call(G.hash_268, undefined, t50633, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50634[] = {i_28375, Value(std::floor((num(get(K2_28371, NM(502), SITE(31867))) * 8.0)))}; call(G.hash_268, undefined, t50634, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50635 = P15_28372; ({ const Value t50636[] = {Value((w_28390 - 0.95)), Value(((y_28407 - (n3_28405 * sh4_28406)) - 0.3)), Value(0.95), Value(((n3_28405 * sh4_28406) + 0.5)), ({ const Value t50637[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28374, undefined, t50637, uint32_t(1)); })}; invoke(t50635, NM(476), SITE(31868), t50636, uint32_t(5)); }); });
{ double q2_28409 = 0.0;
for (; (q2_28409 < n3_28405); (q2_28409 = (q2_28409 + 1.0))) {
(void)({ const Value t50639[] = {K2_28371, P15_28372, ({ const Value t50640 = element(T6_28404, q2_28409); invoke(t50640, NM(1689), SITE(31869), nullptr, uint32_t(0)); }), Value((w_28390 - 0.48)), Value(((y_28407 - ((q2_28409 + 1.0) * sh4_28406)) + 0.12)), Value(0.66), col_28389, Value(on14_28408)}; call(G.neonText2_3177, undefined, t50639, uint32_t(8)); });
} }
(void)({ const Value t50641[] = {K2_28371, P15_28372, listed({listed({listed({Value((w_28390 - 0.95)), Value(((y_28407 - (n3_28405 * sh4_28406)) - 0.3))}), listed({Value((w_28390 - 0.95)), Value((y_28407 + 0.2))}), listed({Value(w_28390), Value((y_28407 + 0.2))}), listed({Value(w_28390), Value(((y_28407 - (n3_28405 * sh4_28406)) - 0.3))}), listed({Value((w_28390 - 0.95)), Value(((y_28407 - (n3_28405 * sh4_28406)) - 0.3))})})}), ({ Value t50644 = G.NEON3_3169; element(t50644, ({ Value t50643 = G.COLS3_3170; element(t50643, double(i32((num(({ const Value t50642[] = {Value(25.0)}; call(r4_28373, undefined, t50642, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28408)}; call(G.tube6_3176, undefined, t50641, uint32_t(6)); });
(void)({ const Value t50645[] = {K2_28371, ({ const Value t50646 = P15_28372; ({ const Value t50647[] = {Value((w_28390 - 0.5))}; invoke(t50646, NM(477), SITE(31870), t50647, uint32_t(1)); }); }), ({ const Value t50648 = P15_28372; ({ const Value t50649[] = {Value((y_28407 - ((n3_28405 * sh4_28406) / 2.0)))}; invoke(t50648, NM(560), SITE(31871), t50649, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28372, NM(302), SITE(31872))))), col_28389, Value(((0.3 * num(get(L5_28378, NM(65), SITE(31873)))) * on14_28408))}; call(G.glow3_3175, undefined, t50645, uint32_t(6)); });
}
}
return undefined;
}
// function 103342
Value w3154(const Call& c) { (void)c;     Value q2_28455 = c[0]; 
return ({ const Value t50755 = get(q2_28455, NM(1690), SITE(31956)); truthy(t50755) ? t50755 : Value(0.0); });
}
// windows3 103726
Value f3190(double a2_28778, double b_28779, double w_28780, double h4_28781, double cols3_28782, double rows6_28783, Value dark5_28784, double k0_28785, double i_28769, Value c2_28773, Value P15_28766, Value K2_28765, Value L5_28772) { Globals& G = *now_; 
Value q2_28786 = Value(object());
{ double e_28789 = 0.0;
for (; (e_28789 < rows6_28783); (e_28789 = (e_28789 + 1.0))) {
{ double k_28790 = 0.0;
for (; (k_28790 < cols3_28782); (k_28790 = (k_28790 + 1.0))) {
{
Value v_28791 = ({ const Value t51515[] = {Value(i_28769), Value(((e_28789 * 17.0) + k0_28785)), Value(k_28790)}; call(G.hash_268, undefined, t51515, uint32_t(3)); }); double key7_28792 = std::floor((num(v_28791) * 6.0));
(void)({ const Value t51519 = ({ const Value t51517 = q2_28786; const Value t51518 = Value(key7_28792); Value t51516 = element(t51517, t51518); if (!truthy(t51516)) { t51516 = Value(array()); put(t51517, t51518, t51516); } t51516; }); ({ const Value t51520[] = {listed({Value((a2_28778 + (((k_28790 + 0.16) * w_28780) / cols3_28782))), Value((b_28779 + (((e_28789 + 0.24) * h4_28781) / rows6_28783)))})}; invoke(t51519, NM(2), SITE(32332), t51520, uint32_t(1)); }); });
}
} }
} }
double ww_28787 = ((w_28780 / cols3_28782) * 0.68); double hh_28788 = ((h4_28781 / rows6_28783) * 0.56);
for (Keys t51521(q2_28786); t51521.next();) { Value key7_28793 = t51521.now();
{
(void)({ const Value t51522 = c2_28773; invoke(t51522, NM(119), SITE(32333), nullptr, uint32_t(0)); });
for (Walk t51523(element(q2_28786, key7_28793)); t51523.next();) { const Value t51524 = listOf(t51523.now()); Value x_28794 = element(t51524, 0.0); Value y_28795 = element(t51524, 1.0);
(void)({ const Value t51525 = c2_28773; ({ const Value t51526[] = {({ const Value t51527 = P15_28766; ({ const Value t51528[] = {x_28794}; invoke(t51527, NM(477), SITE(32334), t51528, uint32_t(1)); }); }), ({ const Value t51529 = P15_28766; ({ const Value t51530[] = {add(y_28795, Value(hh_28788))}; invoke(t51529, NM(560), SITE(32335), t51530, uint32_t(1)); }); }), Value((ww_28787 * num(get(P15_28766, NM(302), SITE(32336))))), Value((hh_28788 * num(get(P15_28766, NM(302), SITE(32337)))))}; invoke(t51525, NM(120), SITE(32338), t51526, uint32_t(4)); }); });
}
(void)({ const Value t51541 = ({ const Value t51531 = K2_28765; ({ const Value t51532[] = {({ const Value t51533 = K2_28765; ({ const Value t51534[] = {({ const Value t51535 = K2_28765; ({ const Value t51536[] = {({ const Value t51537 = L5_28772; ({ const Value t51538[] = {dark5_28784}; invoke(t51537, NM(193), SITE(32339), t51538, uint32_t(1)); }); }), get(L5_28772, NM(579), SITE(32340)), Value((0.18 + (0.05 * num(key7_28793))))}; invoke(t51535, NM(556), SITE(32341), t51536, uint32_t(3)); }); }), ((Jmod(num(key7_28793), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3251), Value((0.9 * num(({ const Value t51539 = L5_28772; ({ const Value t51540[] = {Value(((num(key7_28793) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28793))))}; invoke(t51539, NM(154), SITE(32342), t51540, uint32_t(2)); }); }))))}; invoke(t51533, NM(556), SITE(32343), t51534, uint32_t(3)); }); })}; invoke(t51531, NM(555), SITE(32344), t51532, uint32_t(1)); }); }); set(c2_28773, NM(27), t51541, SITE(32345)); t51541; });
(void)({ const Value t51542 = c2_28773; invoke(t51542, NM(204), SITE(32346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blanketman 106236
Value f3256(Value K2_29354, Value X_29355, Value z_29356, Value i_29357, Value dir_29358, Value walk6_29359) { Globals& G = *now_; if (missing(dir_29358)) dir_29358 = Value(1.0); 
(void)({ const Value t52634 = K2_29354; ({ const Value t52635[] = {X_29355, z_29356, ({ Obj* t52636 = object(3); copyInto(t52636, ({ const Value t52637 = K2_29354; ({ const Value t52638[] = {i_29357}; invoke(t52637, NM(631), SITE(32934), t52638, uint32_t(1)); }); })); t52636->put(NM(370), dir_29358); t52636->put(NM(496), walk6_29359); Value{t52636}; })}; invoke(t52634, NM(505), SITE(32935), t52635, uint32_t(3)); }); });
Value q2_29360 = ({ Value t52639 = G.WOOL_3317; element(t52639, Jmod(double(i32(num(i_29357)) & i32(255.0)), 5.0)); }); Value P15_29361 = ({ const Value t52640[] = {K2_29354, X_29355, z_29356, dir_29358, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29360}; call(G.cloth_3315, undefined, t52640, uint32_t(6)); });
if (less(get(P15_29361, NM(302), SITE(32936)), Value(4.0), 1)) {
(void)({ const Value t52641 = P15_29361; ({ const Value t52642[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52643 = K2_29354; ({ const Value t52644[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52643, NM(555), SITE(32937), t52644, uint32_t(2)); }); }), Value(1.0)}; invoke(t52641, NM(210), SITE(32938), t52642, uint32_t(3)); }); });
}
(void)({ const Value t52645[] = {K2_29354, P15_29361, Value(0.02), Value(1.7)}; call(G.strawhat_3316, undefined, t52645, uint32_t(4)); });
return undefined;
}
// ok2 109517
bool f3273(double X_29569, Value K2_29545) { Globals& G = *now_; 
return less(({ const Value t53063[] = {K2_29545, Value(X_29569), TX(2237)}; call(G.share5_3445, undefined, t53063, uint32_t(3)); }), Value(0.6), 1);
}
// downs 115172
Value f3386(Box* S44_30530) { 
return ({ const Value t55586 = get(S44_30530->v, NM(171), SITE(34645)); ({ const Value t55587[] = {Value(function(w3387, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30530), 0)}, 2)), Value(0.0)}; invoke(t55586, NM(132), SITE(34646), t55587, uint32_t(2)); }); });
}
// function 115176
Value w3389(const Call& c) { (void)c;   const Value eager_30533 = c.fn->held_()[0]; Box* S44_30530 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30620 = c[0]; Value k_30621 = c[1]; 
return ({ const Value t55596 = ({ const Value t55595 = m3_30620; !truthy(t55595) ? t55595 : Value(f3385(k_30621, S44_30530)); }); !truthy(t55596) ? t55596 : Value(less(element(eager_30533, k_30621), Value(5.0), 0)); });
}
// mirror7 116798
Value f3420(Value K2_30842, Value Q6_30843, Value D11_30844, double X_30845, Value z_30846, Value o_30847) { 
Value g_30848 = ({ const Value t55956 = Q6_30843; ({ const Value t55957[] = {Value(X_30845)}; invoke(t55956, NM(640), SITE(34913), t55957, uint32_t(1)); }); }); double w_30849 = (num(g_30848) - num(get(o_30847, NM(397), SITE(34914))));
(void)({ Value t55959 = ({ Obj* t55958 = object(1); copyInto(t55958, D11_30844); Value{t55958}; }); double t55960 = ((2.0 * w_30849) - num(g_30848)); f3415(K2_30842, Q6_30843, t55959, Value(X_30845), z_30846, Value(t55960), made(SHAPE(551), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// Y 118232
Value f3575(Value p_31852, Value K2_31821, Value G22_31831) { 
return ({ const Value t58569 = K2_31821; ({ const Value t58570[] = {add(G22_31831, element(p_31852, 2.0)), element(p_31852, 1.0)}; invoke(t58569, NM(593), SITE(36493), t58570, uint32_t(2)); }); });
}
// fuji 122205
Value f3746(Value K2_33115) { Globals& G = *now_; 
const Value t61075 = K2_33115; needObject(t61075); Value c2_33116 = get(t61075, NM(186), SITE(38042)); Value L5_33117 = get(t61075, NM(207), SITE(38043)); Value css12_33118 = get(t61075, NM(555), SITE(38044)); Value mixc18_33119 = get(t61075, NM(556), SITE(38045)); Value world_33120 = get(t61075, NM(500), SITE(38046)); Value here3_33121 = get(t61075, NM(501), SITE(38047)); Value here__33122 = ({ const Value t61076 = world_33120; ({ const Value t61077[] = {get(K2_33115, NM(103), SITE(38048))}; invoke(t61076, NM(480), SITE(38049), t61077, uint32_t(1)); }); }); Value far8_33123 = get(get(here__33122, NM(329), SITE(38050)), NM(1752), SITE(38051)); double on14_33124 = std::fabs(((2.0 * num(({ const Value t61078 = world_33120; ({ const Value t61079[] = {get(K2_33115, NM(103), SITE(38052)), Value(function(w3747, "", 1, {}, 2))}; invoke(t61078, NM(267), SITE(38053), t61079, uint32_t(2)); }); }))) - 1.0));
Value X_33125 = null;
if ((on14_33124 < 0.02)) {
return undefined;
}
if (truthy(far8_33123)) {
{
Value a2_33144 = get(here__33122, NM(486), SITE(38054)); Value b_33145 = get(here__33122, NM(101), SITE(38055));
{ Value q2_33146 = undefined;
for (; truthy(({ const Value t61084 = get(get((q2_33146 = ({ const Value t61081 = world_33120; ({ const Value t61082[] = {Value((num(a2_33144) - 1.0))}; invoke(t61081, NM(480), SITE(38056), t61082, uint32_t(1)); }); })), NM(329), SITE(38057)), NM(1752), SITE(38058)); !truthy(t61084) ? t61084 : Value((({ Value t61083 = get(here__33122, NM(486), SITE(38059)); (num(t61083) - num(a2_33144)); }) < 60000.0)); })); ) {
(void)(a2_33144 = get(q2_33146, NM(486), SITE(38060)));
} }
{ Value q2_33147 = undefined;
for (; truthy(({ const Value t61089 = get(get((q2_33147 = ({ const Value t61086 = world_33120; ({ const Value t61087[] = {add(b_33145, Value(1.0))}; invoke(t61086, NM(480), SITE(38061), t61087, uint32_t(1)); }); })), NM(329), SITE(38062)), NM(1752), SITE(38063)); !truthy(t61089) ? t61089 : Value((({ Value t61088 = b_33145; (num(t61088) - num(get(here__33122, NM(101), SITE(38064)))); }) < 60000.0)); })); ) {
(void)(b_33145 = get(q2_33147, NM(101), SITE(38065)));
} }
(void)(X_33125 = Value((num(({ Value t61090 = a2_33144; add(t61090, b_33145); })) / 2.0)));
}
} else {
(void)(X_33125 = ({ const Value t61091[] = {world_33120, get(K2_33115, NM(103), SITE(38066))}; call(G.placeOf_3949, undefined, t61091, uint32_t(2)); }));
}
if (looseEqual(X_33125, null)) {
return undefined;
}
double D11_33126 = (truthy(far8_33123) ? 98000.0 : 14500.0); Value x_33127 = ({ const Value t61092 = K2_33115; ({ const Value t61093[] = {X_33125, Value(D11_33126)}; invoke(t61092, NM(592), SITE(38067), t61093, uint32_t(2)); }); }); double u_33128 = ((num(get(K2_33115, NM(116), SITE(38068))) / D11_33126) * 1000.0);
if ((less(x_33127, Value((num(get(get(K2_33115, NM(476), SITE(38069)), NM(7), SITE(38070))) - (26.0 * u_33128))), 0) || less(x_33127, add(get(K2_33115, NM(595), SITE(38071)), Value((26.0 * u_33128))), 1))) {
return undefined;
}
double clear2_33129 = ({ double t61099 = ({ double t61096 = (1.0 - num(({ const Value t61094[] = {get(here3_33121, NM(533), SITE(38072)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61094, uint32_t(3)); }))); (t61096 * (1.0 - num(({ const Value t61095[] = {get(here3_33121, NM(489), SITE(38073)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61095, uint32_t(3)); })))); }); (t61099 * (1.0 - num(({ const Value t61097[] = {({ const Value t61098 = get(here3_33121, NM(1246), SITE(38074)); truthy(t61098) ? t61098 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61097, uint32_t(3)); })))); });
if ((clear2_33129 < 0.02)) {
return undefined;
}
Value d_33130 = ({ const Value t61100[] = {K2_33115}; call(G.dayOf2_3892, undefined, t61100, uint32_t(1)); }); Value base11_33131 = ({ const Value t61101 = K2_33115; ({ const Value t61102[] = {Value((truthy(far8_33123) ? 100.0 : 380.0)), Value(D11_33126)}; invoke(t61101, NM(593), SITE(38075), t61102, uint32_t(2)); }); }); Value summer3_33133 = ({ const Value t61103[] = {d_33130, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3896, undefined, t61103, uint32_t(5)); }); double al_33134 = ((clear2_33129 * on14_33124) * (truthy(far8_33123) ? 0.75 : 1.0));
Value air_33135 = (truthy(far8_33123) ? Value(0.74) : ({ const Value t61104[] = {Value(0.56), Value(0.42), ({ const Value t61105[] = {get(get(get(K2_33115, NM(602), SITE(38076)), NM(575), SITE(38077)), NM(605), SITE(38078)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61105, uint32_t(3)); })}; call(G.mix3_265, undefined, t61104, uint32_t(3)); })); Value rock3_33136 = ({ const Value t61106[] = {({ const Value t61107[] = {({ const Value t61108 = L5_33117; ({ const Value t61109[] = {({ const Value t61110[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33133}; call(G.rgb9_3899, undefined, t61110, uint32_t(3)); })}; invoke(t61108, NM(66), SITE(38079), t61109, uint32_t(1)); }); }), get(L5_33117, NM(579), SITE(38080)), air_33135}; call(mixc18_33119, undefined, t61107, uint32_t(3)); }), get(L5_33117, NM(104), SITE(38081)), Value((0.25 * (1.0 - num(get(L5_33117, NM(576), SITE(38082))))))}; call(mixc18_33119, undefined, t61106, uint32_t(3)); }); Value snow2_33137 = ({ const Value t61111[] = {({ const Value t61112[] = {({ const Value t61113 = L5_33117; ({ const Value t61114[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61113, NM(66), SITE(38083), t61114, uint32_t(1)); }); }), get(L5_33117, NM(579), SITE(38084)), Value((num(air_33135) * 0.42))}; call(mixc18_33119, undefined, t61112, uint32_t(3)); }), get(L5_33117, NM(104), SITE(38085)), Value((0.5 * (1.0 - num(get(L5_33117, NM(576), SITE(38086))))))}; call(mixc18_33119, undefined, t61111, uint32_t(3)); });
Value flat12_33139 = ({ const Value t61115 = K2_33115; ({ const Value t61116[] = {Value(0.0), Value(D11_33126)}; invoke(t61115, NM(593), SITE(38087), t61116, uint32_t(2)); }); });
if (!truthy(get(K2_33115, NM(1592), SITE(38088)))) {
return f3750(c2_33116, al_33134, x_33127, u_33128, base11_33131, css12_33118, rock3_33136, mixc18_33119, L5_33117, d_33130, snow2_33137, far8_33123, K2_33115);
}
double w_33141 = ({ Value t61117 = get(K2_33115, NM(595), SITE(38089)); (num(t61117) - num(get(get(K2_33115, NM(476), SITE(38090)), NM(7), SITE(38091)))); });
(void)({ const Value t61118 = c2_33116; invoke(t61118, NM(35), SITE(38092), nullptr, uint32_t(0)); });
(void)({ const Value t61119 = c2_33116; invoke(t61119, NM(119), SITE(38093), nullptr, uint32_t(0)); });
(void)({ const Value t61120 = c2_33116; ({ const Value t61121[] = {get(get(K2_33115, NM(476), SITE(38094)), NM(7), SITE(38095)), get(get(K2_33115, NM(476), SITE(38096)), NM(8), SITE(38097)), Value(w_33141), Value((({ Value t61122 = get(K2_33115, NM(856), SITE(38098)); (num(t61122) - num(get(get(K2_33115, NM(476), SITE(38099)), NM(8), SITE(38100)))); }) + 0.5))}; invoke(t61120, NM(120), SITE(38101), t61121, uint32_t(4)); }); });
(void)({ const Value t61123 = c2_33116; invoke(t61123, NM(121), SITE(38102), nullptr, uint32_t(0)); });
(void)f3750(c2_33116, al_33134, x_33127, u_33128, base11_33131, css12_33118, rock3_33136, mixc18_33119, L5_33117, d_33130, snow2_33137, far8_33123, K2_33115);
(void)({ const Value t61124 = c2_33116; invoke(t61124, NM(40), SITE(38103), nullptr, uint32_t(0)); });
double calm2_33142 = (0.5 * (1.0 - (1.15 * num(({ const Value t61125[] = {K2_33115}; call(G.roughOf_1183, undefined, t61125, uint32_t(1)); })))));
if (truthy(({ const bool t61129 = ((calm2_33142 > 0.04) && !truthy(far8_33123)); !t61129 ? Value(t61129) : ({ const Value t61128 = get(({ Value t61126 = get(K2_33115, NM(646), SITE(38104)); element(t61126, get(K2_33115, NM(647), SITE(38105))); }), NM(701), SITE(38106)); truthy(t61128) ? t61128 : get(({ Value t61127 = get(K2_33115, NM(646), SITE(38107)); element(t61127, get(K2_33115, NM(649), SITE(38108))); }), NM(701), SITE(38109)); }); }))) {
{
(void)({ const Value t61130 = c2_33116; invoke(t61130, NM(35), SITE(38110), nullptr, uint32_t(0)); });
(void)({ const Value t61131 = c2_33116; invoke(t61131, NM(119), SITE(38111), nullptr, uint32_t(0)); });
(void)({ const Value t61132 = c2_33116; ({ const Value t61133[] = {get(get(K2_33115, NM(476), SITE(38112)), NM(7), SITE(38113)), get(K2_33115, NM(856), SITE(38114)), Value(w_33141), Value(({ Value t61134 = get(K2_33115, NM(591), SITE(38115)); (num(t61134) - num(get(K2_33115, NM(856), SITE(38116)))); }))}; invoke(t61132, NM(120), SITE(38117), t61133, uint32_t(4)); }); });
(void)({ const Value t61135 = c2_33116; invoke(t61135, NM(121), SITE(38118), nullptr, uint32_t(0)); });
(void)({ const Value t61136 = c2_33116; ({ const Value t61137[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33139)))}; invoke(t61136, NM(1528), SITE(38119), t61137, uint32_t(6)); }); });
(void)({ const Value t61138 = c2_33116; const Value t61140 = get(t61138, NM(30), SITE(38120)); const double t61141 = (num(t61140) * calm2_33142); set(t61138, NM(30), Value(t61141), SITE(38121)); t61141; });
(void)f3750(c2_33116, al_33134, x_33127, u_33128, base11_33131, css12_33118, rock3_33136, mixc18_33119, L5_33117, d_33130, snow2_33137, far8_33123, K2_33115);
(void)({ const Value t61142 = c2_33116; invoke(t61142, NM(40), SITE(38122), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 122385
Value f3763(Value f3_33283, Value N8_33249, Value ok2_33267) { 
Value l_33284 = Value(array());
{ double i_33285 = 0.0;
for (; less(Value(i_33285), N8_33249, 2); (i_33285 = (i_33285 + 1.0))) {
{
if ((less(Value(i_33285), N8_33249, 0) && less(element(ok2_33267, i_33285), Value(0.5), 1))) {
(void)({ const Value t61449 = l_33284; ({ const Value t61450[] = {Value(i_33285)}; invoke(t61449, NM(2), SITE(38283), t61450, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_33284, SITE(38284)), Value(2.0), 1)) {
(void)({ const Value t61451[] = {l_33284}; call(f3_33283, undefined, t61451, uint32_t(1)); });
}
(void)(l_33284 = Value(array()));
}
}
}
} }
return undefined;
}
// slimtower 122949
Value f3812(Value K2_33678, double X_33679, double D11_33680) { Globals& G = *now_; if (missing(D11_33680)) D11_33680 = 2500.0; 
const Value t62201 = K2_33678; needObject(t62201); Value L5_33681 = get(t62201, NM(207), SITE(38762)); Value mixc18_33682 = get(t62201, NM(556), SITE(38763)); Value css12_33683 = get(t62201, NM(555), SITE(38764)); Value tone3_33684 = get(t62201, NM(372), SITE(38765)); Value c2_33685 = get(t62201, NM(186), SITE(38766)); double m3_33686 = ({ Value t62202 = get(K2_33678, NM(116), SITE(38767)); (num(t62202) / num(add(Value(D11_33680), get(K2_33678, NM(587), SITE(38768))))); }); Value x_33687 = ({ const Value t62203 = K2_33678; ({ const Value t62204[] = {Value(X_33679), Value(D11_33680)}; invoke(t62203, NM(592), SITE(38769), t62204, uint32_t(2)); }); });
if ((less(x_33687, Value((num(get(get(K2_33678, NM(476), SITE(38770)), NM(7), SITE(38771))) - (60.0 * m3_33686))), 0) || less(x_33687, add(get(K2_33678, NM(595), SITE(38772)), Value((60.0 * m3_33686))), 1))) {
return undefined;
}
Value n3_33688 = ({ const Value t62205[] = {K2_33678}; call(G.eve3_3904, undefined, t62205, uint32_t(1)); }); Value P15_33689 = ({ const Value t62206[] = {K2_33678, x_33687, ({ const Value t62207 = K2_33678; ({ const Value t62208[] = {Value((num(({ const Value t62209 = get(K2_33678, NM(500), SITE(38773)); ({ const Value t62210[] = {Value(X_33679)}; invoke(t62209, NM(42), SITE(38774), t62210, uint32_t(1)); }); })) - 4.0)), Value(D11_33680)}; invoke(t62207, NM(593), SITE(38775), t62208, uint32_t(2)); }); }), Value(m3_33686), TX(308)}; call(G.pen6_3895, undefined, t62206, uint32_t(5)); }); double day17_33690 = double(i32(std::floor(num(({ Value t62211 = get(get(K2_33678, NM(500), SITE(38776)), NM(629), SITE(38777)); add(t62211, Value((num(get(get(K2_33678, NM(268), SITE(38778)), NM(174), SITE(38779))) / 24.0))); })))) & i32(1.0)); Value col_33691 = (truthy(day17_33690) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33692 = ({ const Value t62212[] = {({ const Value t62213[] = {({ const Value t62214[] = {Value(D11_33680), ({ const Value t62215 = L5_33681; ({ const Value t62216[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62215, NM(193), SITE(38780), t62216, uint32_t(1)); }); })}; call(tone3_33684, undefined, t62214, uint32_t(2)); }), get(L5_33681, NM(104), SITE(38781)), Value((0.34 * (1.0 - num(get(L5_33681, NM(576), SITE(38782))))))}; call(mixc18_33682, undefined, t62213, uint32_t(3)); }), col_33691, Value((0.62 * num(n3_33688)))}; call(mixc18_33682, undefined, t62212, uint32_t(3)); }); Value sx_33694 = get(get(get(K2_33678, NM(602), SITE(38783)), NM(575), SITE(38784)), NM(608), SITE(38785)); Value l_33695 = Value(array());
if (less(n3_33688, Value(0.05), 1)) {
(void)({ const Value t62217[] = {K2_33678, x_33687, ({ const Value t62218 = P15_33689; ({ const Value t62219[] = {Value(330.0)}; invoke(t62218, NM(560), SITE(38786), t62219, uint32_t(1)); }); }), Value((230.0 * m3_33686)), col_33691, Value((0.26 * num(n3_33688)))}; call(G.glow3_3175, undefined, t62217, uint32_t(6)); });
}
{ double h4_33700 = 0.0;
for (; (h4_33700 <= 497.0); (void)(h4_33700 = (h4_33700 + 41.4))) {
(void)({ const Value t62221 = l_33695; ({ const Value t62222[] = {listed({Value((-num(f3813(h4_33700)))), Value(h4_33700)})}; invoke(t62221, NM(2), SITE(38787), t62222, uint32_t(1)); }); });
} }
{ double h4_33701 = 497.0;
for (; (h4_33701 >= (-1.0)); (void)(h4_33701 = (h4_33701 - 41.4))) {
(void)({ const Value t62224 = l_33695; ({ const Value t62225[] = {listed({f3813(Jmax(0.0, h4_33701)), Value(h4_33701)})}; invoke(t62224, NM(2), SITE(38788), t62225, uint32_t(1)); }); });
} }
Value g_33696 = ({ const Value t62226 = c2_33685; ({ const Value t62227[] = {Value((num(x_33687) - (26.0 * m3_33686))), Value(0.0), add(x_33687, Value((26.0 * m3_33686))), Value(0.0)}; invoke(t62226, NM(301), SITE(38789), t62227, uint32_t(4)); }); }); double s2_33697 = std::sin((num(sx_33694) - (num(({ const Value t62228 = get(K2_33678, NM(500), SITE(38790)); ({ const Value t62229[] = {get(K2_33678, NM(103), SITE(38791))}; invoke(t62228, NM(694), SITE(38792), t62229, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62230 = g_33696; ({ const Value t62231[] = {Value(((s2_33697 > 0.0) ? 1.0 : 0.0)), ({ const Value t62232[] = {({ const Value t62233[] = {body3_33692, G.WHITE25_3884, Value((0.24 * num(get(L5_33681, NM(576), SITE(38793)))))}; call(mixc18_33682, undefined, t62233, uint32_t(3)); })}; call(css12_33683, undefined, t62232, uint32_t(1)); })}; invoke(t62230, NM(45), SITE(38794), t62231, uint32_t(2)); }); });
(void)({ const Value t62234 = g_33696; ({ const Value t62235[] = {Value(((s2_33697 > 0.0) ? 0.0 : 1.0)), ({ const Value t62236[] = {({ const Value t62237[] = {body3_33692, get(L5_33681, NM(104), SITE(38795)), Value(0.34)}; call(mixc18_33682, undefined, t62237, uint32_t(3)); })}; call(css12_33683, undefined, t62236, uint32_t(1)); })}; invoke(t62234, NM(45), SITE(38796), t62235, uint32_t(2)); }); });
(void)({ const Value t62238 = P15_33689; ({ const Value t62239[] = {l_33695, g_33696, Value(false)}; invoke(t62238, NM(562), SITE(38797), t62239, uint32_t(3)); }); });
Value net5_33698 = Value(array());
{ double h4_33702 = 6.0;
for (; (h4_33702 < 490.0); (void)(h4_33702 = (h4_33702 + 24.0))) {
{
Value a2_33703 = f3813(h4_33702); Value b_33704 = f3813((h4_33702 + 24.0));
(void)({ const Value t62241 = net5_33698; ({ const Value t62242[] = {listed({listed({Value((-num(a2_33703))), Value(h4_33702)}), listed({Value((num(a2_33703) * 0.1)), Value((h4_33702 + 24.0))})}), listed({listed({Value(((-num(a2_33703)) * 0.1)), Value(h4_33702)}), listed({b_33704, Value((h4_33702 + 24.0))})}), listed({listed({a2_33703, Value(h4_33702)}), listed({Value(((-num(a2_33703)) * 0.1)), Value((h4_33702 + 24.0))})}), listed({listed({Value((num(a2_33703) * 0.1)), Value(h4_33702)}), listed({Value((-num(b_33704))), Value((h4_33702 + 24.0))})})}; invoke(t62241, NM(2), SITE(38798), t62242, uint32_t(4)); }); });
}
} }
(void)({ const Value t62243 = P15_33689; ({ const Value t62244[] = {net5_33698, ({ const Value t62245[] = {({ const Value t62246[] = {body3_33692, get(L5_33681, NM(104), SITE(38799)), Value(0.4)}; call(mixc18_33682, undefined, t62246, uint32_t(3)); }), Value(0.5)}; call(css12_33683, undefined, t62245, uint32_t(2)); }), Value(0.55)}; invoke(t62243, NM(210), SITE(38800), t62244, uint32_t(3)); }); });
(void)({ const Value t62247 = P15_33689; ({ const Value t62248[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62249[] = {({ const Value t62250[] = {body3_33692, G.WHITE25_3884, Value((0.3 * num(get(L5_33681, NM(576), SITE(38801)))))}; call(mixc18_33682, undefined, t62250, uint32_t(3)); })}; call(css12_33683, undefined, t62249, uint32_t(1)); }), Value(false)}; invoke(t62247, NM(562), SITE(38802), t62248, uint32_t(3)); }); });
(void)({ const Value t62251 = P15_33689; ({ const Value t62252[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62253[] = {({ const Value t62254[] = {body3_33692, G.WHITE25_3884, Value((0.3 * num(get(L5_33681, NM(576), SITE(38803)))))}; call(mixc18_33682, undefined, t62254, uint32_t(3)); })}; call(css12_33683, undefined, t62253, uint32_t(1)); }), Value(false)}; invoke(t62251, NM(562), SITE(38804), t62252, uint32_t(3)); }); });
(void)({ const Value t62255 = P15_33689; ({ const Value t62256[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62257[] = {({ const Value t62258[] = {({ const Value t62259[] = {({ const Value t62260 = L5_33681; ({ const Value t62261[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62260, NM(193), SITE(38805), t62261, uint32_t(1)); }); }), get(L5_33681, NM(579), SITE(38806)), Value(0.4)}; call(mixc18_33682, undefined, t62259, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33688}; call(mixc18_33682, undefined, t62258, uint32_t(3)); })}; call(css12_33683, undefined, t62257, uint32_t(1)); }), Value(false)}; invoke(t62255, NM(476), SITE(38807), t62256, uint32_t(6)); }); });
(void)({ const Value t62262 = P15_33689; ({ const Value t62263[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62264[] = {({ const Value t62265[] = {body3_33692, get(L5_33681, NM(104), SITE(38808)), Value(0.1)}; call(mixc18_33682, undefined, t62265, uint32_t(3)); })}; call(css12_33683, undefined, t62264, uint32_t(1)); }), Value(false)}; invoke(t62262, NM(562), SITE(38809), t62263, uint32_t(3)); }); });
if (less(n3_33688, Value(0.05), 1)) {
for (Walk t62266(listed({Value(634.0), Value(497.0)})); t62266.next();) { Value h4_33705 = t62266.now();
{
(void)({ const Value t62268 = ({ const Value t62267[] = {G.WHITE25_3884, Value((num(n3_33688) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33678, NM(502), SITE(38810))) * 2.0)), 2.0)))))}; call(css12_33683, undefined, t62267, uint32_t(2)); }); set(c2_33685, NM(27), t62268, SITE(38811)); t62268; });
(void)({ const Value t62269 = c2_33685; ({ const Value t62270[] = {Value((num(x_33687) - 0.9)), Value((num(({ const Value t62271 = P15_33689; ({ const Value t62272[] = {h4_33705}; invoke(t62271, NM(560), SITE(38812), t62272, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62269, NM(46), SITE(38813), t62270, uint32_t(4)); }); });
}
}
}
return undefined;
}
// r4 123123
Value f3827(double n3_33830, Value s2_33808) { Globals& G = *now_; 
return ({ const Value t62720[] = {s2_33808, Value(n3_33830), Value(31.0)}; call(G.hash_268, undefined, t62720, uint32_t(3)); });
}
// function 123234
Value w3849(const Call& c) { (void)c;   const Value a2_33916 = c.fn->held_()[0]; const Value w_33917 = c.fn->held_()[1];  Value __33928 = c[0]; Value e_33929 = c[1]; Value l_33930 = c[2]; 
Value x_33931 = ({ Value t62908 = add(a2_33916, Value(0.8)); add(t62908, Value(({ double t62907 = ((num(w_33917) - 1.6) * num(e_33929)); (t62907 / Jmax(3.0, (double(i32((num(w_33917) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_33931, Value(4.0)}), listed({x_33931, Value(5.2)})});
}
// function 123363
Value w3854(const Call& c) { (void)c;     Value v_33978 = c[0]; 
return Value((num(v_33978) * 0.74));
}
// store3 124190
Value f3940(Value K2_34530, Value P15_34531, double a2_34532, double w_34533, Value s2_34534, Value X_34535, Value z_34536) { Globals& G = *now_; 
Value f3_34537 = ({ const Value t64444[] = {K2_34530}; call(G.near6_3171, undefined, t64444, uint32_t(1)); }); const Value t64445 = K2_34530; needObject(t64445); Value L5_34538 = get(t64445, NM(207), SITE(39774)); Value c2_34539 = get(t64445, NM(186), SITE(39775)); const Value t64448 = listOf(({ Value t64447 = G.KONBINI_4019; element(t64447, ({ const Value t64446[] = {s2_34534, Value(4.0)}; call(G.mod2_3958, undefined, t64446, uint32_t(2)); })); })); Value name_34540 = element(t64448, 0.0); Value st6_34541 = element(t64448, 1.0); double h4_34542 = 3.7; Value n3_34543 = ({ const Value t64449[] = {K2_34530}; call(G.eve3_3904, undefined, t64449, uint32_t(1)); }); double on14_34544 = (0.25 + (0.75 * num(n3_34543)));
(void)({ const Value t64450 = P15_34531; ({ const Value t64451[] = {Value(a2_34532), Value(0.0), Value(w_34533), Value(h4_34542), ({ const Value t64452[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34537, undefined, t64452, uint32_t(1)); })}; invoke(t64450, NM(476), SITE(39776), t64451, uint32_t(5)); }); });
if (less(n3_34543, Value(0.03), 1)) {
{
(void)({ const Value t64453 = c2_34539; invoke(t64453, NM(35), SITE(39777), nullptr, uint32_t(0)); });
(void)({ const Value t64454 = c2_34539; ({ const Value t64455[] = {({ const Value t64456 = P15_34531; ({ const Value t64457[] = {Value((a2_34532 + (w_34533 / 2.0)))}; invoke(t64456, NM(477), SITE(39778), t64457, uint32_t(1)); }); }), ({ const Value t64458 = P15_34531; ({ const Value t64459[] = {Value(0.0)}; invoke(t64458, NM(560), SITE(39779), t64459, uint32_t(1)); }); })}; invoke(t64454, NM(187), SITE(39780), t64455, uint32_t(2)); }); });
(void)({ const Value t64460 = c2_34539; ({ const Value t64461[] = {Value(1.0), Value(0.2)}; invoke(t64460, NM(188), SITE(39781), t64461, uint32_t(2)); }); });
(void)({ const Value t64462[] = {K2_34530, Value(0.0), Value(0.0), Value(((w_34533 * 0.75) * num(get(P15_34531, NM(302), SITE(39782))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34543)))}; call(G.glow3_3175, undefined, t64462, uint32_t(6)); });
(void)({ const Value t64463 = c2_34539; invoke(t64463, NM(40), SITE(39783), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64464 = P15_34531; ({ const Value t64465[] = {Value((a2_34532 + 0.3)), Value(0.1), Value((w_34533 - 0.6)), Value(2.5), ({ const Value t64466 = K2_34530; ({ const Value t64467[] = {({ const Value t64468 = K2_34530; ({ const Value t64469[] = {({ const Value t64470 = K2_34530; ({ const Value t64471[] = {({ const Value t64472 = L5_34538; ({ const Value t64473[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64472, NM(193), SITE(39784), t64473, uint32_t(1)); }); }), get(L5_34538, NM(579), SITE(39785)), Value(0.2)}; invoke(t64470, NM(556), SITE(39786), t64471, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34543))))}; invoke(t64468, NM(556), SITE(39787), t64469, uint32_t(3)); }); })}; invoke(t64466, NM(555), SITE(39788), t64467, uint32_t(1)); }); })}; invoke(t64464, NM(476), SITE(39789), t64465, uint32_t(5)); }); });
if (less(get(P15_34531, NM(302), SITE(39790)), Value(4.0), 1)) {
{
{ double e_34546 = 0.0;
for (; (e_34546 < 26.0); (e_34546 = (e_34546 + 1.0))) {
{
double x_34547 = ((a2_34532 + 0.6) + ((Jmod(e_34546, 13.0) * (w_34533 - 1.2)) / 13.0)); double y_34548 = (0.5 + (0.62 * double(i32((e_34546 / 13.0)) | i32(0.0))));
(void)({ const Value t64475 = P15_34531; ({ const Value t64476[] = {Value(x_34547), Value(y_34548), Value((((w_34533 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64477 = K2_34530; ({ const Value t64478[] = {({ const Value t64479 = K2_34530; ({ const Value t64480[] = {({ const Value t64481 = L5_34538; ({ const Value t64482[] = {({ Value t64483 = G.BAND_3891; element(t64483, Jmod(double(i32(num(add(Value((e_34546 * 5.0)), s2_34534))) & i32(255.0)), 9.0)); })}; invoke(t64481, NM(193), SITE(39791), t64482, uint32_t(1)); }); }), ({ Value t64484 = G.BAND_3891; element(t64484, Jmod(double(i32(num(add(Value((e_34546 * 5.0)), s2_34534))) & i32(255.0)), 9.0)); }), n3_34543}; invoke(t64479, NM(556), SITE(39792), t64480, uint32_t(3)); }); }), Value(0.75)}; invoke(t64477, NM(555), SITE(39793), t64478, uint32_t(2)); }); }), Value(false)}; invoke(t64475, NM(476), SITE(39794), t64476, uint32_t(6)); }); });
}
} }
{ double e_34549 = 0.0;
for (; (e_34549 < 5.0); (e_34549 = (e_34549 + 1.0))) {
(void)({ const Value t64486 = P15_34531; ({ const Value t64487[] = {Value((a2_34532 + (w_34533 * (0.06 + (0.13 * e_34549))))), Value(1.7), Value((w_34533 * 0.1)), Value(0.74), ({ const Value t64488 = K2_34530; ({ const Value t64489[] = {({ const Value t64490 = K2_34530; ({ const Value t64491[] = {({ const Value t64492 = L5_34538; ({ const Value t64493[] = {({ Value t64494 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64494, Jmod(double(i32(num(add(Value(e_34549), s2_34534))) & i32(7.0)), 5.0)); })}; invoke(t64492, NM(193), SITE(39795), t64493, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.4 * num(n3_34543)))}; invoke(t64490, NM(556), SITE(39796), t64491, uint32_t(3)); }); })}; invoke(t64488, NM(555), SITE(39797), t64489, uint32_t(1)); }); }), Value(false)}; invoke(t64486, NM(476), SITE(39798), t64487, uint32_t(6)); }); });
} }
(void)({ const Value t64495 = P15_34531; ({ const Value t64496[] = {({ const Value t64497 = global(NM(122), SITE(39799)); ({ const Value t64498[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3941, "", 2, {Value(a2_34532), Value(w_34533)}, 2))}; invoke(t64497, NM(123), SITE(39800), t64498, uint32_t(2)); }); }), ({ const Value t64499[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34537, undefined, t64499, uint32_t(1)); }), Value(1.0)}; invoke(t64495, NM(210), SITE(39801), t64496, uint32_t(3)); }); });
}
}
(void)({ const Value t64500 = P15_34531; ({ const Value t64501[] = {Value((a2_34532 + (w_34533 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64502 = K2_34530; ({ const Value t64503[] = {({ const Value t64504 = K2_34530; ({ const Value t64505[] = {({ const Value t64506 = L5_34538; ({ const Value t64507[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64506, NM(193), SITE(39802), t64507, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34543))))}; invoke(t64504, NM(556), SITE(39803), t64505, uint32_t(3)); }); })}; invoke(t64502, NM(555), SITE(39804), t64503, uint32_t(1)); }); }), Value(true)}; invoke(t64500, NM(476), SITE(39805), t64501, uint32_t(6)); }); });
double bh_34545 = 0.98;
(void)({ const Value t64508 = st6_34541; ({ const Value t64509[] = {Value(function(w3942, "", 2, {P15_34531, Value(a2_34532), Value(h4_34542), Value(bh_34545), Value(w_34533), K2_34530, Value(on14_34544)}, 2))}; invoke(t64508, NM(21), SITE(39806), t64509, uint32_t(1)); }); });
(void)({ const Value t64510 = P15_34531; ({ const Value t64511[] = {Value((a2_34532 + (w_34533 * 0.1))), Value((h4_34542 - 1.02)), Value((w_34533 * 0.4)), Value(0.94), ({ const Value t64512[] = {K2_34530, element(st6_34541, 1.0), Value(on14_34544)}; call(G.lit6_3906, undefined, t64512, uint32_t(3)); }), Value(false)}; invoke(t64510, NM(476), SITE(39807), t64511, uint32_t(6)); }); });
(void)({ const Value t64513 = P15_34531; ({ const Value t64514[] = {name_34540, Value((a2_34532 + (w_34533 * 0.3))), Value((h4_34542 - 0.84)), Value(0.7), ({ const Value t64515 = K2_34530; ({ const Value t64516[] = {element(st6_34541, 0.0), Value(0.98)}; invoke(t64515, NM(555), SITE(39808), t64516, uint32_t(2)); }); })}; invoke(t64513, NM(39), SITE(39809), t64514, uint32_t(5)); }); });
(void)({ const Value t64517[] = {K2_34530, P15_34531, Value(a2_34532), Value((h4_34542 - 1.0)), Value(w_34533), Value(1.0), element(st6_34541, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t64517, uint32_t(8)); });
(void)({ const Value t64518 = P15_34531; ({ const Value t64519[] = {Value((a2_34532 - 0.1)), Value((h4_34542 - 0.06)), Value((w_34533 + 0.2)), Value(0.16), ({ const Value t64520[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34537, undefined, t64520, uint32_t(1)); })}; invoke(t64518, NM(476), SITE(39810), t64519, uint32_t(5)); }); });
{ double e_34554 = 0.0;
for (; (e_34554 < 4.0); (e_34554 = (e_34554 + 1.0))) {
(void)({ const Value t64522 = P15_34531; ({ const Value t64523[] = {Value(((a2_34532 + 0.5) + (e_34554 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64524[] = {({ Value t64525 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64525, e_34554); })}; call(f3_34537, undefined, t64524, uint32_t(1)); }), Value(true)}; invoke(t64522, NM(476), SITE(39811), t64523, uint32_t(6)); }); });
} }
(void)f3825(K2_34530, P15_34531, Value((a2_34532 - 1.2)), s2_34534, MISSING);
if (!equal(z_34536, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64526[] = {s2_34534, Value(5.0)}; call(G.hash_268, undefined, t64526, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64527[] = {K2_34530, add(add(X_34535, Value(a2_34532)), Value((w_34533 * 0.86))), Value((num(z_34536) - 0.4)), Value(1.0), s2_34534, Value(1.4), made(SHAPE(635), {TX(498)})}; call(G.crowd3_4014, undefined, t64527, uint32_t(7)); });
}
if (less(({ const Value t64528[] = {s2_34534, Value(6.0)}; call(G.hash_268, undefined, t64528, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34530, NM(1607), SITE(39812)))) { (void)({ const Value t64529 = P15_34531; ({ const Value t64530[] = {listed({listed({listed({Value((a2_34532 + 3.4)), Value(0.34)}), listed({Value((a2_34532 + 3.8)), Value(0.9)}), listed({Value((a2_34532 + 4.4)), Value(0.9)}), listed({Value((a2_34532 + 4.7)), Value(0.34)})})}), ({ const Value t64531[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34537, undefined, t64531, uint32_t(1)); }), Value(1.2)}; invoke(t64529, NM(210), SITE(39813), t64530, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// function 124324
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34581 = num(c.fn->held_()[0]); const Value st6_34585 = c.fn->held_()[1]; const Value P15_34580 = c.fn->held_()[2]; const Value K2_34579 = c.fn->held_()[3]; const Value f3_34584 = c.fn->held_()[4];  Value q2_34586 = c[0]; Value e_34587 = c[1]; 
double x_34588 = ((a2_34581 + 1.44) + (num(e_34587) * 0.46)); bool on14_34589 = equal(st6_34585, e_34587);
(void)({ const Value t64693 = P15_34580; ({ const Value t64694[] = {Value(x_34588), Value(5.53), Value(0.16), (on14_34589 ? ({ const Value t64695 = K2_34579; ({ const Value t64696[] = {q2_34586}; invoke(t64695, NM(555), SITE(39884), t64696, uint32_t(1)); }); }) : ({ const Value t64697[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34584, undefined, t64697, uint32_t(1)); })), Value(false)}; invoke(t64693, NM(349), SITE(39885), t64694, uint32_t(5)); }); });
if (on14_34589) {
(void)({ const Value t64698[] = {K2_34579, ({ const Value t64699 = P15_34580; ({ const Value t64700[] = {Value(x_34588)}; invoke(t64699, NM(477), SITE(39886), t64700, uint32_t(1)); }); }), ({ const Value t64701 = P15_34580; ({ const Value t64702[] = {Value(5.53)}; invoke(t64701, NM(560), SITE(39887), t64702, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34580, NM(302), SITE(39888))))), q2_34586, Value((0.25 + (0.4 * num(({ const Value t64703[] = {K2_34579}; call(G.eve3_3904, undefined, t64703, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64698, uint32_t(6)); });
}
return undefined;
}
// cranes 124705
Value f3973(Value K2_34870, Value i_34871, Value T6_34872) { Globals& G = *now_; 
Value P15_34873 = ({ const Value t65560[] = {K2_34870, T6_34872}; call(G.at10_4012, undefined, t65560, uint32_t(2)); }); Value q2_34874 = ({ const Value t65561 = T6_34872; ({ const Value t65562[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65561, NM(559), SITE(40292), t65562, uint32_t(1)); }); }); Value w_34875 = ({ const Value t65563 = T6_34872; ({ const Value t65564[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65563, NM(559), SITE(40293), t65564, uint32_t(1)); }); }); double n3_34876 = 5.0;
(void)({ const Value t65565[] = {K2_34870, P15_34873, Value(140.0), T6_34872}; call(G.quay3_4025, undefined, t65565, uint32_t(4)); });
{ double e_34877 = 0.0;
for (; (e_34877 < 16.0); (e_34877 = (e_34877 + 1.0))) {
{ double k_34878 = 0.0;
for (; ({ double t65570 = k_34878; (t65570 < (1.0 + double(i32((num(({ const Value t65568 = T6_34872; ({ const Value t65569[] = {Value((30.0 + e_34877))}; invoke(t65568, NM(61), SITE(40294), t65569, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_34878 = (k_34878 + 1.0))) {
(void)({ const Value t65571 = P15_34873; ({ const Value t65572[] = {Value(((-120.0) + (e_34877 * 15.0))), Value((k_34878 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65573 = T6_34872; ({ const Value t65574[] = {({ Value t65577 = G.BAND_3891; element(t65577, Jmod(double(i32(num(({ double t65576 = ({ double t65575 = (e_34877 * 3.0); (t65575 + (k_34878 * 5.0)); }); add(Value(t65576), get(i_34871, NM(492), SITE(40295))); }))) & i32(255.0)), 8.0)); })}; invoke(t65573, NM(559), SITE(40296), t65574, uint32_t(1)); }); }), Value(false)}; invoke(t65571, NM(476), SITE(40297), t65572, uint32_t(6)); }); });
} }
} }
{ double j_34879 = 0.0;
for (; (j_34879 < n3_34876); (j_34879 = (j_34879 + 1.0))) {
{
double a2_34880 = ({ double t65581 = ((j_34879 - 2.0) * 46.0); (t65581 + (12.0 * num(({ const Value t65579 = T6_34872; ({ const Value t65580[] = {Value(j_34879)}; invoke(t65579, NM(61), SITE(40298), t65580, uint32_t(1)); }); })))); }); double up6_34881 = (less(({ const Value t65582 = T6_34872; ({ const Value t65583[] = {Value((10.0 + j_34879))}; invoke(t65582, NM(61), SITE(40299), t65583, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_34882 = listed({listed({listed({Value((a2_34880 - 9.0)), Value(0.0)}), listed({Value((a2_34880 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_34880 + 9.0)), Value(0.0)}), listed({Value((a2_34880 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_34880 - 9.0)), Value(14.0)}), listed({Value((a2_34880 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_34880 - 9.0)), Value(38.0)}), listed({Value((a2_34880 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34880 - 9.0)), Value(14.0)}), listed({Value((a2_34880 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34880 + 2.0)), Value(46.0)}), listed({Value((a2_34880 + 4.0)), Value(66.0)}), listed({Value((a2_34880 + 9.0)), Value(46.0)})}), (truthy(up6_34881) ? listed({listed({Value((a2_34880 - 9.0)), Value(44.0)}), listed({Value((a2_34880 - 30.0)), Value(84.0)}), listed({Value((a2_34880 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_34880 - 48.0)), Value(44.0)}), listed({Value((a2_34880 + 24.0)), Value(44.0)})})), (truthy(up6_34881) ? listed({listed({Value((a2_34880 + 24.0)), Value(44.0)}), listed({Value((a2_34880 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_34880 - 44.0)), Value(45.0)}), listed({Value((a2_34880 + 4.0)), Value(66.0)}), listed({Value((a2_34880 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65584 = P15_34873; ({ const Value t65585[] = {l_34882, (truthy(double(i32(j_34879) & i32(1.0))) ? w_34875 : q2_34874), Value(Jmax(1.1, (1.5 * num(get(P15_34873, NM(302), SITE(40300))))))}; invoke(t65584, NM(210), SITE(40301), t65585, uint32_t(3)); }); });
if (!truthy(up6_34881)) {
{
double x_34883 = ((a2_34880 - 28.0) + (22.0 * std::sin(({ double t65586 = (num(get(K2_34870, NM(502), SITE(40302))) * 0.05); (t65586 + (j_34879 * 2.0)); })))); double y_34884 = (16.0 + (12.0 * std::sin(({ double t65587 = (num(get(K2_34870, NM(502), SITE(40303))) * 0.07); (t65587 + j_34879); }))));
(void)({ const Value t65588 = P15_34873; ({ const Value t65589[] = {listed({listed({listed({Value(x_34883), Value(44.0)}), listed({Value(x_34883), Value(y_34884)})})}), get(T6_34872, NM(49), SITE(40304)), Value(0.7)}; invoke(t65588, NM(210), SITE(40305), t65589, uint32_t(3)); }); });
(void)({ const Value t65590 = P15_34873; ({ const Value t65591[] = {Value((x_34883 - 5.0)), Value((y_34884 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65592 = T6_34872; ({ const Value t65593[] = {({ Value t65594 = G.BAND_3891; element(t65594, Jmod(((j_34879 * 3.0) + 1.0), 8.0)); })}; invoke(t65592, NM(559), SITE(40306), t65593, uint32_t(1)); }); }), Value(false)}; invoke(t65590, NM(476), SITE(40307), t65591, uint32_t(6)); }); });
}
}
if (less(({ const Value t65595[] = {K2_34870}; call(G.eve3_3904, undefined, t65595, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65596 = T6_34872; ({ const Value t65597[] = {({ const Value t65598 = P15_34873; ({ const Value t65599[] = {Value((a2_34880 + 4.0))}; invoke(t65598, NM(477), SITE(40308), t65599, uint32_t(1)); }); }), ({ const Value t65600 = P15_34873; ({ const Value t65601[] = {Value(66.0)}; invoke(t65600, NM(560), SITE(40309), t65601, uint32_t(1)); }); }), Value(1.6)}; invoke(t65596, NM(66), SITE(40310), t65597, uint32_t(3)); }); });
(void)({ const Value t65602 = T6_34872; ({ const Value t65603[] = {({ const Value t65604 = P15_34873; ({ const Value t65605[] = {Value((a2_34880 - 9.0))}; invoke(t65604, NM(477), SITE(40311), t65605, uint32_t(1)); }); }), ({ const Value t65606 = P15_34873; ({ const Value t65607[] = {Value(44.0)}; invoke(t65606, NM(560), SITE(40312), t65607, uint32_t(1)); }); }), Value(1.4)}; invoke(t65602, NM(66), SITE(40313), t65603, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3973(const Call& c) { (void)c;  return Value(f3973(c[0], c[1], c[2])); }
// most2 128974
Value f4024(double x_35317, Value s2_35318, double h0_35319, double h1_35320, double k_35288, Value m3_35290, double k2_35289, double foot8_35295, double W9_35286, Value d_35293) { 
if ((h1_35320 <= h0_35319)) {
return null;
}
Value n4_35321 = construct(global(NM(679), SITE(40901)), nullptr, uint32_t(0)); double dx_35322 = Jmax(1.0, double(i32(((k_35288 * num(m3_35290)) * 0.22)) | i32(0.0))); double dy_35323 = Jmax(1.0, double(i32(((k2_35289 * num(m3_35290)) * 0.16)) | i32(0.0)));
Value best2_35324 = null;
{ double y_35325 = Jmax(0.0, (foot8_35295 - Jround(((h1_35320 * k2_35289) * num(m3_35290)))));
for (; ({ double t66647 = y_35325; (t66647 < (foot8_35295 - ((h0_35319 * k2_35289) * num(m3_35290)))); }); (void)(y_35325 = (y_35325 + dy_35323))) {
{ double e_35326 = 0.0;
for (; ({ double t66649 = e_35326; (t66649 < ((5.0 * k_35288) * num(m3_35290))); }); (void)(e_35326 = (e_35326 + dx_35322))) {
{
double X_35327 = (x_35317 + (num(s2_35318) * e_35326));
if (((X_35327 < 0.0) || (X_35327 >= W9_35286))) {
break;
}
double q2_35328 = (((y_35325 * W9_35286) + X_35327) * 4.0);
if ((less(element(d_35293, (q2_35328 + 3.0)), Value(200.0), 0) || (({ Value t66650 = element(d_35293, (q2_35328 + 2.0)); less(t66650, Value((num(element(d_35293, q2_35328)) - 8.0)), 1); }) && less(({ Value t66652 = ({ Value t66651 = element(d_35293, q2_35328); add(t66651, element(d_35293, (q2_35328 + 1.0))); }); add(t66652, element(d_35293, (q2_35328 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35329 = ({ double t66654 = ({ double t66653 = double(int32_t(u32(double(i32(num(element(d_35293, q2_35328))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66653) | i32(double(int32_t(u32(double(i32(num(element(d_35293, (q2_35328 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66654) | i32(double(i32(num(element(d_35293, (q2_35328 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35330 = ({ const Value t66655 = n4_35321; ({ const Value t66656[] = {Value(id_35329)}; invoke(t66655, NM(75), SITE(40902), t66656, uint32_t(1)); }); });
if (!truthy(v_35330)) {
(void)({ const Value t66657 = n4_35321; ({ const Value t66658[] = {Value(id_35329), (v_35330 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66657, NM(76), SITE(40903), t66658, uint32_t(2)); }); });
}
(void)({ const Value t66659 = v_35330; const Value t66660 = Value(0.0); const Value t66661 = element(t66659, t66660); const Value t66662 = add(t66661, element(d_35293, q2_35328)); put(t66659, t66660, t66662); t66662; });
(void)({ const Value t66663 = v_35330; const Value t66664 = Value(1.0); const Value t66665 = element(t66663, t66664); const Value t66666 = add(t66665, element(d_35293, (q2_35328 + 1.0))); put(t66663, t66664, t66666); t66666; });
(void)({ const Value t66667 = v_35330; const Value t66668 = Value(2.0); const Value t66669 = element(t66667, t66668); const Value t66670 = add(t66669, element(d_35293, (q2_35328 + 2.0))); put(t66667, t66668, t66670); t66670; });
({ const Value t66671 = v_35330; const Value t66672 = Value(3.0); const Value t66673 = element(t66671, t66672); const double t66674 = (num(t66673) + 1.0); put(t66671, t66672, Value(t66674)); t66674; });
if ((!truthy(best2_35324) || ({ Value t66675 = element(v_35330, 3.0); less(t66675, element(best2_35324, 3.0), 1); }))) {
(void)(best2_35324 = v_35330);
}
}
} }
} }
return ({ const Value t66679 = best2_35324; !truthy(t66679) ? t66679 : listed({Value(({ Value t66676 = element(best2_35324, 0.0); (num(t66676) / num(element(best2_35324, 3.0))); })), Value(({ Value t66677 = element(best2_35324, 1.0); (num(t66677) / num(element(best2_35324, 3.0))); })), Value(({ Value t66678 = element(best2_35324, 2.0); (num(t66678) / num(element(best2_35324, 3.0))); }))}); });
}
// function 129445
Value w4088(const Call& c) { (void)c;     Value v_35842 = c[0]; Value i_35843 = c[1]; 
return Value((num(v_35842) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_35843))));
}
// function 130488
Value w4285(const Call& c) { (void)c;   const Value X_37146 = c.fn->held_()[0]; const Value r4_37147 = c.fn->held_()[1];  Value q2_37149 = c[0]; 
return Value((less(X_37146, Value((num(get(q2_37149, NM(103), SITE(42968))) - num(r4_37147))), 1) && less(X_37146, add(get(q2_37149, NM(101), SITE(42969)), r4_37147), 0)));
}
// function 130598
Value w4307(const Call& c) { (void)c;     Value q2_37294 = c[0]; 
return Value((truthy(get(q2_37294, NM(487), SITE(43182))) ? 1.0 : 0.0));
}
// x 134685
double f4474(double k_38638) { 
return ((0.13 * std::sin((k_38638 * 1.7))) - 0.05);
}
// look 134842
Value w4494(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38737 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72132 = get(({ const Value t72131[] = {w_38737}; call(G.siteOf_4402, undefined, t72131, uint32_t(1)); }), NM(168), SITE(44259)); truthy(t72132) ? t72132 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// on_ 134967
Value f4515(Value l_38890, Value w_38737) { 
return ({ const Value t72278 = l_38890; ({ const Value t72279[] = {Value(function(w4516, "", 1, {w_38737}, 2))}; invoke(t72278, NM(16), SITE(44303), t72279, uint32_t(1)); }); });
}
// hash3 138854
double f4787(double q2_40676) { 
double s2_40677 = (std::sin(((q2_40676 * 91.7) + 3.1)) * 43758.5453);
return (s2_40677 - std::floor(s2_40677));
}
// function 139226
Value w4804(const Call& c) { (void)c;     Value a2_40784 = c[0]; Value b_40785 = c[1]; 
return Value(({ Value t75665 = get(b_40785, NM(550), SITE(47079)); (num(t75665) - num(get(a2_40784, NM(550), SITE(47080)))); }));
}
// on14 139886
Value f4868(Value e_41189, double i_41190, Value c2_41191, Value A3_41172, double X_41177) { 
Value p_41192 = f4867(e_41189, i_41190, A3_41172, X_41177);
(void)({ const Value t76439 = A3_41172; ({ const Value t76440[] = {p_41192, Value(0.38), c2_41191, Value(0.95)}; invoke(t76439, NM(1044), SITE(47471), t76440, uint32_t(4)); }); });
(void)({ const Value t76441 = A3_41172; ({ const Value t76442[] = {p_41192, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76441, NM(1044), SITE(47472), t76442, uint32_t(4)); }); });
return undefined;
}
// state4 140412
double f4934(double i_41662, double i0_41649, double i1_41650, Value list5_41648, double G22_41644) { Globals& G = *now_; 
return (((i_41662 < i0_41649) || (i_41662 >= i1_41650)) ? 0.0 : (truthy(({ const Value t77246[] = {list5_41648, Value(((i_41662 + 0.5) * G22_41644)), Value(13.0)}; call(G.clear_1032, undefined, t77246, uint32_t(3)); })) ? 2.0 : 1.0));
}
// px3 143837
double f5014(Value x_42134, double y_42135, Value high4_42103, Value S44_42102) { Globals& G = *now_; 
return (num(({ double t77921 = (num(({ const Value t77919[] = {Value(Jround(y_42135)), Value(0.0), Value((num(high4_42103) - 1.0))}; call(G.clamp4_264, undefined, t77919, uint32_t(3)); })) * num(S44_42102)); add(Value(t77921), ({ const Value t77920[] = {Value(Jround(num(x_42134))), Value(0.0), Value((num(S44_42102) - 1.0))}; call(G.clamp4_264, undefined, t77920, uint32_t(3)); })); })) * 4.0);
}
// draw 144039
Value w5048(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42329 = c.fn->held_()[0]; const Value A3_42342 = c.fn->held_()[1];  Value c2_42346 = c[0]; Value k_42347 = c[1]; 
(void)({ const Value t78063 = c2_42346; invoke(t78063, NM(35), SITE(48523), nullptr, uint32_t(0)); });
(void)({ Value t78065 = get(o_42329, NM(1510), SITE(48524)); double t78066 = (((-num(get(A3_42342, NM(394), SITE(48525)))) * 100.0) * num(k_42347)); double t78067 = (100.0 * num(k_42347)); f301(c2_42346, t78065, Value(t78066), Value(0.0), Value(t78067), made(SHAPE(756), {Value(1.0), get(o_42329, NM(193), SITE(48526)), Value(function(w5049, "tone", 1, {}, 2)), TX(740), Value(false), Value(true), Value(!truthy(get(o_42329, NM(172), SITE(48527)))), (equal(get(o_42329, NM(1510), SITE(48528)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42329, NM(680), SITE(48532))) ? ({ const Value t78064[] = {get(o_42329, NM(1510), SITE(48529)), get(get(o_42329, NM(193), SITE(48530)), NM(186), SITE(48531))}; call(G.racer_729, undefined, t78064, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78068 = c2_42346; invoke(t78068, NM(40), SITE(48533), nullptr, uint32_t(0)); });
return undefined;
}
// front 144137
Value w5078(const Call& c) { (void)c;   const Value box11_42426 = c.fn->held_()[0]; const double W9_42427 = num(c.fn->held_()[1]); const double h4_42424 = num(c.fn->held_()[2]); const Value glass3_42430 = c.fn->held_()[3]; const double low9_42431 = num(c.fn->held_()[4]); const Value sec7_42428 = c.fn->held_()[5];  Value P15_42438 = c[0]; 
(void)({ const Value t78202 = P15_42438; ({ const Value t78203[] = {f5072(undefined, sec7_42428)}; invoke(t78202, NM(116), SITE(48599), t78203, uint32_t(1)); }); });
(void)({ const Value t78204 = P15_42438; ({ const Value t78205[] = {(truthy(box11_42426) ? glue({TX(89), Value(((-W9_42427) * 0.86)), TX(1), Value((h4_42424 * 0.45)), TX(2725), Value((W9_42427 * 1.72)), TX(2726), Value((h4_42424 * 0.3)), TX(2725), Value(((-W9_42427) * 1.72)), TX(91)}) : glass3_42430), TX(70)}; invoke(t78204, NM(116), SITE(48600), t78205, uint32_t(2)); }); });
(void)({ const Value t78206 = P15_42438; ({ const Value t78207[] = {TX(117), glue({TX(89), Value((W9_42427 * 0.6)), TX(1), Value((low9_42431 * 0.62)), TX(2725), Value((W9_42427 * 0.3)), TX(2726), Value((low9_42431 * 0.16)), TX(2725), Value(((-W9_42427) * 0.3)), TX(91)})}; invoke(t78206, NM(133), SITE(48601), t78207, uint32_t(2)); }); });
(void)({ const Value t78208 = P15_42438; ({ const Value t78209[] = {glue({TX(89), Value(((-W9_42427) * 0.5)), TX(1), Value((low9_42431 * 0.3)), TX(2725), Value(W9_42427), TX(2726), Value((low9_42431 * 0.14)), TX(2725), Value((-W9_42427)), TX(91)}), TX(70)}; invoke(t78208, NM(116), SITE(48602), t78209, uint32_t(2)); }); });
(void)({ const Value t78210 = P15_42438; ({ const Value t78211[] = {glue({TX(89), Value(((-W9_42427) * 0.8)), TX(2727), Value((W9_42427 * 1.6)), TX(2729), Value(((-W9_42427) * 1.6)), TX(91)}), TX(119)}; invoke(t78210, NM(116), SITE(48603), t78211, uint32_t(2)); }); });
return undefined;
}
// function 144613
Value w5164(const Call& c) { (void)c;   const Value base11_42701 = c.fn->held_()[0];  Value __42916 = c[0]; Value i_42917 = c[1]; 
return add(base11_42701, i_42917);
}
// band7 148294
Value f5323(Value c2_43972, double h0_43973, double h1_43974, Value x_43957, Value T6_43963, double far8_43965, Value X_43959, Value Y_43960, double F6_43961) { Globals& G = *now_; 
(void)({ const Value t80743 = ({ const Value t80742[] = {c2_43972}; call(G.css6_4933, undefined, t80742, uint32_t(1)); }); set(x_43957, NM(27), t80743, SITE(50128)); t80743; });
for (Walk t80744(listed({get(T6_43963, NM(117), SITE(50129)), get(T6_43963, NM(61), SITE(50130))})); t80744.next();) { Value e_43975 = t80744.now();
{
(void)({ const Value t80745 = x_43957; invoke(t80745, NM(119), SITE(50131), nullptr, uint32_t(0)); });
{ double i_43976 = 0.0;
for (; ({ double t80747 = i_43976; less(Value(t80747), lengthOf(G.AT3_4913, SITE(50132)), 0); }); (i_43976 = (i_43976 + 1.0))) {
{
double d_43977 = Jmin(far8_43965, num(({ Value t80748 = G.AT3_4913; element(t80748, i_43976); })));
(void)({ const Value t80749 = x_43957; const Value t80750 = element(t80749, (truthy(i_43976) ? TX(257) : TX(258))); ({ const Value t80751[] = {({ const Value t80752[] = {e_43975, Value(d_43977)}; call(X_43959, undefined, t80752, uint32_t(2)); }), f5322(d_43977, h0_43973, Y_43960, F6_43961)}; call(t80750, t80749, t80751, uint32_t(2)); }); });
}
} }
{ Value i_43978 = lengthOf(G.AT3_4913, SITE(50133));
for (; truthy(({ const double t80754 = num(i_43978); i_43978 = Value((t80754 - 1.0)); t80754; })); ) {
{
double d_43979 = Jmin(far8_43965, num(({ Value t80755 = G.AT3_4913; element(t80755, i_43978); })));
(void)({ const Value t80756 = x_43957; ({ const Value t80757[] = {({ const Value t80758[] = {e_43975, Value(d_43979)}; call(X_43959, undefined, t80758, uint32_t(2)); }), f5322(d_43979, h1_43974, Y_43960, F6_43961)}; invoke(t80756, NM(276), SITE(50134), t80757, uint32_t(2)); }); });
}
} }
(void)({ const Value t80759 = x_43957; invoke(t80759, NM(277), SITE(50135), nullptr, uint32_t(0)); });
(void)({ const Value t80760 = x_43957; invoke(t80760, NM(204), SITE(50136), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148345
Value w5328(const Call& c) { (void)c;     Value c2_43999 = c[0]; 
return Value(double(i32(num(c2_43999)) >> (u32(3.0) & 31)));
}
// touch2 156419
bool f5431(Value l_44736, double n3_44737, Value dt_44738, Value track3_44739, Value damage_44740, Value hit3_44741, double free4_44742) { Globals& G = *now_; if (missing(free4_44742)) free4_44742 = 2.0; 
(void)(G.FREE2_5199 = free4_44742);
(void)(G.T4_5196 = add(G.T4_5196, dt_44738));
{ double i_44744 = 1.0;
for (; (i_44744 < n3_44737); (i_44744 = (i_44744 + 1.0))) {
{
Value o_44745 = element(l_44736, i_44744);
double j_44746 = (i_44744 - 1.0);
while (((j_44746 >= 0.0) && ({ Value t82399 = get(element(l_44736, j_44746), NM(103), SITE(51210)); less(t82399, get(o_44745, NM(103), SITE(51211)), 1); }))) {
{
(void)({ double t82401 = (j_44746 + 1.0); ({ const Value t82400 = element(l_44736, j_44746); put(l_44736, Value(t82401), t82400); t82400; }); });
(j_44746 = (j_44746 - 1.0));
}
}
(void)({ const Value t82402 = o_44745; put(l_44736, Value((j_44746 + 1.0)), t82402); t82402; });
}
} }
bool any2_44743 = false;
{ double round14_44747 = 0.0;
for (; (round14_44747 < 4.0); (round14_44747 = (round14_44747 + 1.0))) {
{
bool more8_44748 = false;
{ double i_44749 = 0.0;
for (; (i_44749 < n3_44737); (i_44749 = (i_44749 + 1.0))) {
{
Value a2_44750 = element(l_44736, i_44749);
{ double j_44751 = (i_44749 + 1.0);
for (; (j_44751 < n3_44737); (j_44751 = (j_44751 + 1.0))) {
{
Value b_44752 = element(l_44736, j_44751); double ds_44753 = ({ Value t82406 = get(b_44752, NM(103), SITE(51212)); (num(t82406) - num(get(a2_44750, NM(103), SITE(51213)))); });
if ((ds_44753 > 26.0)) {
break;
}
double hs_44754 = (num(({ Value t82407 = get(a2_44750, NM(85), SITE(51214)); add(t82407, get(b_44752, NM(85), SITE(51215))); })) / 2.0); double ox_44755 = (hs_44754 - std::fabs(ds_44753));
if ((ox_44755 <= 0.0)) {
continue;
}
Value hw_44756 = ({ Value t82410 = ({ const Value t82408[] = {a2_44750}; call(G.halfWide_5192, undefined, t82408, uint32_t(1)); }); add(t82410, ({ const Value t82409[] = {b_44752}; call(G.halfWide_5192, undefined, t82409, uint32_t(1)); })); }); double dy_44757 = ({ Value t82411 = get(b_44752, NM(8), SITE(51216)); (num(t82411) - num(get(a2_44750, NM(8), SITE(51217)))); }); double oy_44758 = (num(hw_44756) - std::fabs(dy_44757));
if ((oy_44758 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82412 = get(a2_44750, NM(2038), SITE(51218)); !truthy(t82412) ? t82412 : get(b_44752, NM(2038), SITE(51219)); }))) {
continue;
}
(void)(more8_44748 = (any2_44743 = true));
if (!truthy(round14_44747)) {
(void)f5433(a2_44750, b_44752, ds_44753, dy_44757, ox_44755, oy_44758, hs_44754, hw_44756, dt_44738, damage_44740, hit3_44741);
} else {
(void)f5436(a2_44750, b_44752, ds_44753, dy_44757, ox_44755, oy_44758, hs_44754, hw_44756, undefined);
}
}
} }
}
} }
{ double i_44759 = 0.0;
for (; (i_44759 < n3_44737); (i_44759 = (i_44759 + 1.0))) {
(void)({ Value t82414 = element(l_44736, i_44759); f5438(t82414, track3_44739, damage_44740, round14_44747); });
} }
if (!more8_44748) {
break;
}
}
} }
if (any2_44743) {
(void)f5439(l_44736, n3_44737);
}
return any2_44743;
}
// heights 164714
Value f5492(Value h4_45185, Value world_45186) { 
Value c2_45187 = get(h4_45185, NM(1830), SITE(51805));
if ((equal(({ Value t83132; t83132 = ({ const Value t83133 = get(h4_45185, NM(1461), SITE(51806)); if (t83133.none()) goto L83131; get(t83133, NM(186), SITE(51807)); }); L83131: t83132; }), c2_45187) && equal(get(get(h4_45185, NM(1461), SITE(51808)), NM(4), SITE(51809)), world_45186))) {
return get(get(h4_45185, NM(1461), SITE(51810)), NM(117), SITE(51811));
}
double n3_45188 = 96.0; Value l_45189 = ({ const Value t83134 = global(NM(122), SITE(51812)); ({ const Value t83135[] = {({ const Value t83136 = world_45186; ({ const Value t83137[] = {get(c2_45187, NM(103), SITE(51813)), ({ Value t83138 = get(c2_45187, NM(103), SITE(51814)); add(t83138, get(c2_45187, NM(85), SITE(51815))); }), Value(n3_45188)}; invoke(t83136, NM(683), SITE(51816), t83137, uint32_t(3)); }); })}; invoke(t83134, NM(123), SITE(51817), t83135, uint32_t(1)); }); });
(void)({ const Value t83139 = made(SHAPE(820), {c2_45187, world_45186, l_45189}); set(h4_45185, NM(1461), t83139, SITE(51818)); t83139; });
return l_45189;
}
// function 173069
Value w5807(const Call& c) { (void)c;   const Value trip4_46383 = c.fn->held_()[0];  Value k2_46416 = c[0]; 
return ({ const Value t86191 = ({ const Value t86190 = get(trip4_46383, NM(2123), SITE(54752)); truthy(t86190) ? t86190 : Value(array()); }); ({ const Value t86192[] = {k2_46416}; invoke(t86191, NM(443), SITE(54753), t86192, uint32_t(1)); }); });
}
// function 175274
Value w5945(const Call& c) { Globals& G = *now_; (void)c;     Value c3_46932 = c[0]; 
return ({ const Value t88284[] = {c3_46932}; call(G.winterCar_5946, undefined, t88284, uint32_t(1)); });
}
// function 175417
Value w5969(const Call& c) { (void)c;     Value x_46993 = c[0]; 
return Value(!truthy(({ const Value t88573 = regex(TX(3969), ""); ({ const Value t88574[] = {x_46993}; invoke(t88573, NM(72), SITE(57126), t88574, uint32_t(1)); }); })));
}
// function 175454
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47027 = c.fn->held_()[0];  Value c2_47031 = c[0]; 
return ({ const Value t88650[] = {s2_47027, c2_47031}; call(G.ready6_5819, undefined, t88650, uint32_t(2)); });
}
// floor9 176179
Value f6005(Value c2_47079, double h4_47080, Value p2_47068, double x02_47062, double y02_47063, double W9_47060) { if (missing(h4_47080)) h4_47080 = 0.062; 
return ({ const Value t88880 = p2_47068; ({ const Value t88881[] = {Value(x02_47062), Value(y02_47063), Value(W9_47060), Value(h4_47080), c2_47079, Value(0.0)}; invoke(t88880, NM(61), SITE(57381), t88881, uint32_t(6)); }); });
}
// function 176232
Value w6009(const Call& c) { (void)c;     Value p3_47101 = c[0]; 
(void)({ const Value t88888 = p3_47101; ({ const Value t88889[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1835)}; invoke(t88888, NM(61), SITE(57387), t88889, uint32_t(5)); }); });
(void)({ const Value t88890 = p3_47101; ({ const Value t88891[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1900)}; invoke(t88890, NM(61), SITE(57388), t88891, uint32_t(5)); }); });
return undefined;
}
// function 176531
Value w6037(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p5_47257 = c[0]; 
return f6002(p5_47257, get(s2_47212, NM(2399), SITE(57555)), undefined);
}
// function 178794
Value w6239(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47911 = num(c.fn->held_()[0]); const Value R6_47896 = c.fn->held_()[1]; const Value dim15_47899 = c.fn->held_()[2]; const Value D11_47897 = c.fn->held_()[3];  Value p2_47958 = c[0]; 
{ double a2_47959 = (-0.6);
for (; (a2_47959 < (W9_47911 + 0.4)); (void)(a2_47959 = (a2_47959 + 0.21))) {
{
double u_47960 = (num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t90815 = p2_47958; ({ const Value t90816[] = {Value(a2_47959), Value(0.0), Value(0.21), Value(4.9), ({ const Value t90817[] = {({ const Value t90818[] = {({ const Value t90819[] = {get(D11_47897, NM(621), SITE(58510))}; call(G.hex13_6130, undefined, t90819, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_47960)}; call(G.mixc17_6128, undefined, t90818, uint32_t(3)); })}; call(dim15_47899, undefined, t90817, uint32_t(1)); })}; invoke(t90815, NM(61), SITE(58511), t90816, uint32_t(5)); }); });
}
} }
(void)({ const Value t90820 = p2_47958; ({ const Value t90821[] = {Value((-0.6)), Value(0.0), Value((W9_47911 + 1.0)), Value(0.3), ({ const Value t90822[] = {TX(4428)}; call(dim15_47899, undefined, t90822, uint32_t(1)); })}; invoke(t90820, NM(61), SITE(58512), t90821, uint32_t(5)); }); });
return undefined;
}
// function 178897
Value w6251(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47999 = c[0]; 
(void)({ const Value t91007 = p2_47999; ({ const Value t91008[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91009[] = {TX(4144)}; call(dim15_47899, undefined, t91009, uint32_t(1)); }), Value(0.04)}; invoke(t91007, NM(117), SITE(58576), t91008, uint32_t(3)); }); });
(void)({ const Value t91010 = p2_47999; ({ const Value t91011[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91012[] = {TX(4144)}; call(dim15_47899, undefined, t91012, uint32_t(1)); }), Value(0.04)}; invoke(t91010, NM(117), SITE(58577), t91011, uint32_t(3)); }); });
(void)({ const Value t91013 = p2_47999; ({ const Value t91014[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91015[] = {TX(4463)}; call(dim15_47899, undefined, t91015, uint32_t(1)); }), G.INK12_6122, Value(0.02)}; invoke(t91013, NM(61), SITE(58578), t91014, uint32_t(7)); }); });
(void)({ const Value t91016 = p2_47999; ({ const Value t91017[] = {TX(4464), Value(0.4), Value(1.06), Value(0.1), TX(4465)}; invoke(t91016, NM(174), SITE(58579), t91017, uint32_t(5)); }); });
(void)({ const Value t91018 = p2_47999; ({ const Value t91019[] = {TX(4466), Value(0.4), Value(0.9), Value(0.07), TX(4465)}; invoke(t91018, NM(174), SITE(58580), t91019, uint32_t(5)); }); });
(void)({ const Value t91020 = p2_47999; ({ const Value t91021[] = {TX(4467), Value(0.4), Value(0.77), Value(0.07), TX(4465)}; invoke(t91020, NM(174), SITE(58581), t91021, uint32_t(5)); }); });
(void)({ const Value t91022 = p2_47999; ({ const Value t91023[] = {TX(4468), Value(0.4), Value(0.64), Value(0.07), TX(4418)}; invoke(t91022, NM(174), SITE(58582), t91023, uint32_t(5)); }); });
return undefined;
}
// function 179547
Value w6283(const Call& c) { (void)c;   const Value H7_48058 = c.fn->held_()[0]; Box* n3_48108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48109 = c[0]; 
return ({ const Value t91429 = p2_48109; ({ const Value t91430[] = {Value(0.065), Value(0.0), Value(function(w6284, "", 1, {H7_48058, Value(reinterpret_cast<uint64_t>(n3_48108), 0)}, 2))}; invoke(t91429, NM(664), SITE(58808), t91430, uint32_t(3)); }); });
}
// function 180730
Value w6368(const Call& c) { (void)c;   const Value X_48307 = c.fn->held_()[0]; const double y02_48308 = num(c.fn->held_()[1]);  Value p_48316 = c[0]; 
return ({ const Value t92095 = p_48316; ({ const Value t92096[] = {X_48307, Value(y02_48308), Value(function(w6369, "", 1, {}, 2))}; invoke(t92095, NM(664), SITE(59135), t92096, uint32_t(3)); }); });
}
// function 180805
Value w6388(const Call& c) { (void)c;     Value p2_48359 = c[0]; 
(void)({ const Value t92226 = p2_48359; ({ const Value t92227[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4476)}; invoke(t92226, NM(124), SITE(59216), t92227, uint32_t(2)); }); });
return undefined;
}
// corner4 181044
Value f6452(Value c2_48576) { Globals& G = *now_; 
const Value t92522 = c2_48576; needObject(t92522); Value P15_48577 = get(t92522, NM(876), SITE(59440)); Value G22_48578 = get(t92522, NM(703), SITE(59441)); double hit3_48579 = 1.7; double len3_48581 = 12.6; Value C7_48582 = add(get(G22_48578, NM(186), SITE(59442)), Value(0.3)); Value d_48583 = ({ const Value t92523[] = {TX(4719), C7_48582, made(SHAPE(1078), {Value(4.2), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t92523, uint32_t(3)); });
(void)({ const Value t92526 = ({ const Value t92524 = d_48583; ({ const Value t92525[] = {add(get(G22_48578, NM(166), SITE(59443)), Value(0.25)), Value(1.0)}; invoke(t92524, NM(1127), SITE(59444), t92525, uint32_t(2)); }); }); ({ const Value t92527[] = {Value((-1.0))}; invoke(t92526, NM(169), SITE(59445), t92527, uint32_t(1)); }); });
Value wave2_48584 = get(d_48583, NM(174), SITE(59446));
(void)({ const Value t92536 = ({ const Value t92534 = ({ const Value t92532 = ({ const Value t92530 = ({ const Value t92528 = d_48583; ({ const Value t92529[] = {TX(1413), Value(1.6)}; invoke(t92528, NM(1131), SITE(59447), t92529, uint32_t(2)); }); }); ({ const Value t92531[] = {TX(1442), Value(1.0)}; invoke(t92530, NM(1131), SITE(59448), t92531, uint32_t(2)); }); }); ({ const Value t92533[] = {TX(1234), Value(1.8)}; invoke(t92532, NM(1131), SITE(59449), t92533, uint32_t(2)); }); }); ({ const Value t92535[] = {TX(1237), Value(9.0)}; invoke(t92534, NM(1131), SITE(59450), t92535, uint32_t(2)); }); }); invoke(t92536, NM(101), SITE(59451), nullptr, uint32_t(0)); });
return made(SHAPE(1076), {Value(len3_48581), Value(function(w6454, "view", 1, {P15_48577}, 2)), listed({listed({Value(8.2), TX(3051), TX(4720)})}), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48579)}), listed({Value(hit3_48579), TX(4710), Value(4.0), Value(0.2)}), listed({Value((hit3_48579 + 0.01)), TX(4722), Value(4.0), Value(0.15)}), listed({add(wave2_48584, Value(0.2)), TX(1419), Value(4.0)})}), Value(function(w6455, "at", 1, {Value(hit3_48579), d_48583, P15_48577, G22_48578}, 0))});
}
Value w6452(const Call& c) { (void)c;  return Value(f6452(c[0])); }
// function 181521
Value w6559(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48973 = num(c.fn->held_()[0]);  Value p2_48986 = c[0]; 
return ({ const Value t93315[] = {p2_48986, made(SHAPE(1121), {Value(R6_48973), null})}; call(G.hub_2417, undefined, t93315, uint32_t(2)); });
}
// function 184122
Value w6669(const Call& c) { (void)c;     Value q2_49427 = c[0]; 
return element(q2_49427, 1.0);
}
// at 184322
Value w6687(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49520 = num(c.fn->held_()[0]); const Value a2_49516 = c.fn->held_()[1]; const Value w_49521 = c.fn->held_()[2]; const Value q2_49515 = c.fn->held_()[3]; const Value c2_49511 = c.fn->held_()[4]; const Value G22_49514 = c.fn->held_()[5]; const Value d_49512 = c.fn->held_()[6]; const double t1_49518 = num(c.fn->held_()[7]); const double t2_49519 = num(c.fn->held_()[8]); const Value go4_49522 = c.fn->held_()[9]; const double bank7_49517 = num(c.fn->held_()[10]); const Value P15_49513 = c.fn->held_()[11]; const Value foot8_49524 = c.fn->held_()[12];  Value t_49527 = c[0]; 
Value y_49528 = (less(t_49527, Value(walk6_49520), 0) ? made(SHAPE(1077), {TX(3154), add(a2_49516, Value(0.1)), Value(1.0), TX(500), t_49527}) : ({ const Value t94240 = w_49521; ({ const Value t94241[] = {t_49527}; invoke(t94240, NM(81), SITE(60568), t94241, uint32_t(1)); }); })); Value s2_49529 = made(SHAPE(1077), {get(q2_49515, NM(425), SITE(60569)), add(a2_49516, Value(1.05)), Value((-1.0)), TX(500), t_49527}); Value o_49530 = ({ const Value t94242[] = {q2_49515, c2_49511, t_49527, Value(99.0)}; call(G.props_6346, undefined, t94242, uint32_t(4)); }); Value z_49531 = ({ const Value t94243[] = {G22_49514, get(d_49512, NM(302), SITE(60570)), t_49527}; call(G.see2_6351, undefined, t94243, uint32_t(3)); });
if (truthy(({ const Value t94244 = y_49528; !truthy(t94244) ? t94244 : Value(less(t_49527, Value(walk6_49520), 3)); }))) {
(void)({ const double t94245 = 1.0; set(y_49528, NM(493), Value(t94245), SITE(60571)); t94245; });
}
Value it_49532 = Value(array());
if (less(t_49527, Value(walk6_49520), 0)) {
{
(void)({ const Value t94246 = it_49532; ({ const Value t94247[] = {f6683(y_49528, s2_49529, t_49527, Value(t1_49518), TX(3343)), f6683(s2_49529, y_49528, t_49527, Value(t2_49519), TX(4878))}; invoke(t94246, NM(2), SITE(60572), t94247, uint32_t(2)); }); });
if (truthy(({ const Value t94248[] = {t_49527, Value((t1_49518 + 1.6)), Value((t2_49519 - 0.6))}; call(G.on11_6338, undefined, t94248, uint32_t(3)); }))) {
{
(void)({ const Value t94249 = TX(500); set(s2_49529, NM(361), t94249, SITE(60573)); t94249; });
(void)({ const Value t94250 = TX(3343); set(s2_49529, NM(84), t94250, SITE(60574)); t94250; });
(void)({ const Value t94251 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49527) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49529, NM(876), t94251, SITE(60575)); t94251; });
}
}
}
} else {
(void)({ const Value t94252 = (less(t_49527, add(go4_49522, Value(1.0)), 0) ? TX(1261) : TX(1413)); set(s2_49529, NM(361), t94252, SITE(60576)); t94252; });
}
if (truthy(({ const double t94253 = bank7_49517; !truthy(t94253) ? Value(t94253) : Value(less(t_49527, Value((t1_49518 - 0.4)), 0)); }))) {
{
(void)({ const Value t94254 = TX(1376); set(y_49528, NM(361), t94254, SITE(60577)); t94254; });
(void)({ const Value t94255 = TX(1139); set(y_49528, NM(84), t94255, SITE(60578)); t94255; });
}
}
Value g_49533 = f6686(t_49527, G22_49514, go4_49522); Value clerk_49534 = (truthy(bank7_49517) ? ({ Value t94256 = listed({listed({Value(0.0), add(a2_49516, Value(0.62)), TX(500), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49516, Value(0.62)), TX(500), made(SHAPE(181), {TX(1139)})}), listed({Value(4.2), add(get(P15_49513, NM(595), SITE(60579)), Value(0.6)), TX(500)})}); f6104(t_49527, TX(4874), t94256, made(SHAPE(1027), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1159), {made(SHAPE(1165), {g_49533, Value((num(g_49533) / num(get(get(G22_49514, NM(149), SITE(60580)), NM(61), SITE(60581))))), Value((num(g_49533) / num(get(get(G22_49514, NM(149), SITE(60582)), NM(61), SITE(60583))))), Value(0.0), Value((less(t_49527, go4_49522, 1) && !truthy(foot8_49524))), Value(((less(t_49527, get(w_49521, NM(174), SITE(60584)), 1) && !truthy(foot8_49524)) ? 1.0 : 0.0))}), ({ Arr* t94257 = array(5); spread(t94257, get(o_49530, NM(2413), SITE(60585))); spread(t94257, (truthy(({ const Value t94259 = foot8_49524; !truthy(t94259) ? t94259 : Value(less(t_49527, get(w_49521, NM(174), SITE(60586)), 1)); })) ? listed({({ const Value t94258[] = {TX(3154), G22_49514, t_49527, g_49533}; call(G.leads_6354, undefined, t94258, uint32_t(4)); })}) : Value(array()))); spread(t94257, (truthy(({ const Value t94260 = clerk_49534; !truthy(t94260) ? t94260 : Value(less(t_49527, Value(4.2), 0)); })) ? listed({clerk_49534}) : Value(array()))); t94257->push(s2_49529); spread(t94257, (truthy(y_49528) ? listed({y_49528}) : Value(array()))); Value{t94257}; }), get(o_49530, NM(158), SITE(60587)), get(z_49531, NM(433), SITE(60588)), ({ Arr* t94261 = array(3); t94261->push(Value(function(w6688, "", 1, {g_49533, G22_49514, d_49512, t_49527}, 2))); spread(t94261, get(o_49530, NM(149), SITE(60589))); spread(t94261, ({ const Value t94262 = it_49532; ({ const Value t94263[] = {global(NM(332), SITE(60590))}; invoke(t94262, NM(70), SITE(60591), t94263, uint32_t(1)); }); })); Value{t94261}; })});
}
// newRun 193644
Value f6828() { Globals& G = *now_; 
(void)f6827(undefined);
(void)({ Value t95446 = G.S43_6761; ({ const Value t95445 = ({ Value t95443; t95443 = ({ const Value t95444 = G.place8_6764; if (t95444.none()) goto L95442; get(t95444, NM(640), SITE(61639)); }); L95442: t95443; }); set(t95446, NM(1520), t95445, SITE(61640)); t95445; }); });
(void)({ const bool t95447 = false; set(G.S43_6761, NM(1877), Value(t95447), SITE(61641)); t95447; });
(void)({ Value t95450 = G.S43_6761; ({ const Value t95449 = made(SHAPE(1217), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t95448[] = {get(G.S43_6761, NM(495), SITE(61642))}; call(G.bestKey_6767, undefined, t95448, uint32_t(1)); })}); set(t95450, NM(617), t95449, SITE(61643)); t95449; }); });
(void)f6833(false, undefined);
(void)({ const Value t95451[] = {TX(2)}; call(G.say4_8456, undefined, t95451, uint32_t(1)); });
(void)f6829();
(void)({ Value t95453 = G.S43_6761; ({ const Value t95452 = Value(object()); set(t95453, NM(2236), t95452, SITE(61644)); t95452; }); });
Value k_50039 = ({ const Value t95454[] = {get(G.S43_6761, NM(495), SITE(61645))}; call(G.track2_6766, undefined, t95454, uint32_t(1)); });
(void)({ const Value t95455 = G.stand8_6744; ({ const Value t95456[] = {made(SHAPE(1218), {get(G.S43_6761, NM(495), SITE(61646)), get(k_50039, NM(1852), SITE(61647)), ({ Value t95457 = get(k_50039, NM(1852), SITE(61648)); add(t95457, get(k_50039, NM(2023), SITE(61649))); })})}; invoke(t95455, NM(2202), SITE(61650), t95456, uint32_t(1)); }); });
(void)({ const Value t95458 = G.stand8_6744; ({ const Value t95459[] = {TX(5054)}; invoke(t95458, NM(220), SITE(61651), t95459, uint32_t(1)); }); });
return undefined;
}
// function 194169
Value w6846(const Call& c) { (void)c;   Box* id_50120 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_50119 = c.fn->held_()[1]; const Value set8_50122 = c.fn->held_()[2]; const Value el2_50118 = c.fn->held_()[3];  Value e_50135 = c[0]; 
if (({ Value t95770 = get(e_50135, NM(2564), SITE(61961)); equal(t95770, id_50120->v); })) {
{
(void)(id_50120->v = null);
if (equal(key7_50119, TX(5115))) {
(void)f6847(Value(false));
}
(void)f6842(Value(0.0), key7_50119, el2_50118);
}
}
return undefined;
}
// function 195580
Value w6859(const Call& c) { Globals& G = *now_; (void)c;     const Value t96040 = listOf(c[0]); Value v_50172 = element(t96040, 0.0); Value n3_50173 = element(t96040, 1.0); 
return glue({TX(5154), v_50172, TX(5155), (equal(v_50172, (truthy(call(G.dragging_7097, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3355))) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_50172, (truthy(call(G.dragging_7097, undefined, nullptr, uint32_t(0))) ? TX(5140) : TX(3355)))), TX(5097), n3_50173, TX(5149)});
}
// go2 195976
Value f6866(Value v_50184, Value sure3_50185) { Globals& G = *now_; 
Value from4_50186 = made(SHAPE(1225), {(!truthy(get(G.S43_6761, NM(2547), SITE(62350))) ? TX(2) : (truthy(get(G.S43_6761, NM(680), SITE(62349))) ? TX(5100) : get(G.S43_6761, NM(603), SITE(62348)))), Value((equal(G.sheet9_6985, TX(3026)) || G.tabbed_7078))});
if (truthy(({ const Value t96147 = ({ Value t96145; t96145 = ({ const Value t96146 = get(G.S43_6761, NM(680), SITE(62351)); if (t96146.none()) goto L96144; get(t96146, NM(474), SITE(62352)); }); L96144: t96145; }); !truthy(t96147) ? t96147 : get(get(G.S43_6761, NM(680), SITE(62353)), NM(220), SITE(62354)); }))) {
{
if (equal(v_50184, TX(3062))) {
{
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, undefined);
}
return undefined;
}
}
Value q2_50189 = (truthy(sure3_50185) ? TX(2) : ({ const Value t96148 = G.runs4_7087; invoke(t96148, NM(2386), SITE(62355), nullptr, uint32_t(0)); }));
if (truthy(q2_50189)) {
{
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, undefined);
}
Value e_50190 = ({ const Value t96149[] = {TX(5065)}; call(G.__6734, undefined, t96149, uint32_t(1)); });
(void)({ const Value t96150 = q2_50189; set(e_50190, NM(108), t96150, SITE(62356)); t96150; });
(void)({ const bool t96151 = false; set(e_50190, NM(1158), Value(t96151), SITE(62357)); t96151; });
(void)({ const Value t96152[] = {Value(0.0)}; call(G.setGas_6829, undefined, t96152, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96153 = G.runs4_7087; invoke(t96153, NM(1140), SITE(62358), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7101) {
(void)f6880();
}
if (((!truthy(sure3_50185) && !equal(v_50184, TX(3062))) && equal(get(G.S43_6761, NM(603), SITE(62359)), TX(3062)))) {
{
Value q2_50191 = ({ const Value t96154 = G.runs4_7087; invoke(t96154, NM(2386), SITE(62360), nullptr, uint32_t(0)); });
if (truthy(q2_50191)) {
{
Value e_50192 = ({ const Value t96155[] = {TX(5065)}; call(G.__6734, undefined, t96155, uint32_t(1)); });
(void)({ const Value t96156 = q2_50191; set(e_50192, NM(108), t96156, SITE(62361)); t96156; });
(void)({ const bool t96157 = false; set(e_50192, NM(1158), Value(t96157), SITE(62362)); t96157; });
(void)({ const Value t96158[] = {Value(0.0)}; call(G.setGas_6829, undefined, t96158, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6761, NM(603), SITE(62363)), TX(3062))) {
(void)({ const bool t96160 = true; set(({ const Value t96159[] = {TX(5065)}; call(G.__6734, undefined, t96159, uint32_t(1)); }), NM(1158), Value(t96160), SITE(62364)); t96160; });
}
(void)f6872();
if (!equal(v_50184, TX(5100))) {
(void)({ const Value t96161 = G.career_7088; invoke(t96161, NM(1140), SITE(62365), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6303, undefined, nullptr, uint32_t(0));
(void)({ const Value t96162 = G.tale2_6733; invoke(t96162, NM(1150), SITE(62366), nullptr, uint32_t(0)); });
if (truthy(({ Value t96164; t96164 = ({ const Value t96165 = get(G.S43_6761, NM(680), SITE(62367)); if (t96165.none()) goto L96163; get(t96165, NM(2179), SITE(62368)); }); L96163: t96164; }))) {
(void)({ const Value t96166 = G.runs4_7087; invoke(t96166, NM(2335), SITE(62369), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96168; t96168 = ({ const Value t96169 = get(G.S43_6761, NM(680), SITE(62370)); if (t96169.none()) goto L96167; get(t96169, NM(220), SITE(62371)); }); L96167: t96168; }))) {
(void)({ const Value t96170 = G.runs4_7087; invoke(t96170, NM(1140), SITE(62372), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6761, NM(603), SITE(62373)), TX(52)) && equal(v_50184, TX(5100))) && equal(get(G.S43_6761, NM(1221), SITE(62374)), TX(52))) && less(get(G.S43_6761, NM(293), SITE(62375)), Value(2.0), 1)) && !truthy(get(G.S43_6761, NM(2250), SITE(62376))))) {
{
(void)({ const double t96171 = 1.0; set(G.S43_6761, NM(2250), Value(t96171), SITE(62377)); t96171; });
(void)({ const Value t96172 = G.pa_6743; ({ const Value t96173[] = {Value(0.0), Value(0.4), TX(5192)}; invoke(t96172, NM(1173), SITE(62378), t96173, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, undefined);
}
if ((equal(get(G.S43_6761, NM(603), SITE(62379)), TX(3062)) && !equal(v_50184, TX(3062)))) {
(void)({ const Value t96174[] = {Value(true)}; call(G.parkIt_6879, undefined, t96174, uint32_t(1)); });
}
if (((equal(v_50184, TX(637)) && !equal(get(from4_50186, NM(603), SITE(62380)), TX(637))) && !truthy(({ const bool t96175 = equal(get(from4_50186, NM(603), SITE(62381)), TX(2385)); !t96175 ? Value(t96175) : G.came_7077; })))) {
(void)(G.came_7077 = from4_50186);
}
(void)({ const Value t96176 = v_50184; set(G.S43_6761, NM(603), t96176, SITE(62382)); t96176; });
(void)call(G.learn2_7040, undefined, nullptr, uint32_t(0));
(void)(G.drove_7041 = false);
bool g_50187 = equal(v_50184, TX(637)); bool c2_50188 = equal(v_50184, TX(5100));
(void)({ const bool t96178 = (g_50187 || c2_50188); set(({ const Value t96177[] = {TX(5193)}; call(G.__6734, undefined, t96177, uint32_t(1)); }), NM(1158), Value(t96178), SITE(62383)); t96178; });
(void)({ const bool t96180 = !g_50187; set(({ const Value t96179[] = {TX(5194)}; call(G.__6734, undefined, t96179, uint32_t(1)); }), NM(1158), Value(t96180), SITE(62384)); t96180; });
(void)({ const bool t96182 = !c2_50188; set(({ const Value t96181[] = {TX(5195)}; call(G.__6734, undefined, t96181, uint32_t(1)); }), NM(1158), Value(t96182), SITE(62385)); t96182; });
(void)({ const Value t96183[] = {Value(0.0)}; call(G.setGas_6829, undefined, t96183, uint32_t(1)); });
(void)({ const Value t96184[] = {Value(0.0)}; call(G.setBrake_6830, undefined, t96184, uint32_t(1)); });
if ((g_50187 || c2_50188)) {
(void)({ const Value t96185 = get(G.body2_6735, NM(18), SITE(62386)); ({ const Value t96186[] = {TX(5196)}; invoke(t96185, NM(2582), SITE(62387), t96186, uint32_t(1)); }); });
}
if (g_50187) {
(void)({ const Value t96187 = G.garage2_7085; ({ const Value t96188[] = {call(G.mineNow_6778, undefined, nullptr, uint32_t(0))}; invoke(t96187, NM(137), SITE(62388), t96188, uint32_t(1)); }); });
} else {
if (c2_50188) {
(void)({ const Value t96189 = G.career_7088; invoke(t96189, NM(137), SITE(62389), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50184, get(G.S43_6761, NM(1221), SITE(62390)))) {
{
(void)(G.filled2_6782 = Value((-1.0)));
(void)({ const Value t96190 = v_50184; set(G.S43_6761, NM(1221), t96190, SITE(62391)); t96190; });
(void)({ Value t96192 = G.lamps3_6899; ({ const bool t96191 = !truthy(call(G.byHand_6892, undefined, nullptr, uint32_t(0))); set(t96192, NM(1487), Value(t96191), SITE(62392)); t96191; }); });
(void)({ const Value t96193 = G.wipers_6891; invoke(t96193, NM(530), SITE(62393), nullptr, uint32_t(0)); });
(void)({ const Value t96194 = null; set(G.tour_7079, NM(2583), t96194, SITE(62394)); t96194; });
(void)f6812(undefined);
}
}
}
}
if (truthy(({ const Value t96195 = G.pa_6743; invoke(t96195, NM(1571), SITE(62395), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96196 = G.pa_6743; invoke(t96196, NM(2584), SITE(62396), nullptr, uint32_t(0)); });
}
if ((g_50187 && !truthy(get(G.S43_6761, NM(2546), SITE(62397))))) {
(void)f6822();
} else {
(void)f6820();
}
(void)(G.woke_6944 = ({ const Value t96197 = global(NM(218), SITE(62398)); invoke(t96197, NM(219), SITE(62399), nullptr, uint32_t(0)); }));
(void)({ Value t96199 = ({ const Value t96198[] = {TX(5197)}; call(G.__6734, undefined, t96198, uint32_t(1)); }); f61(t96199, (equal(v_50184, TX(3062)) ? TX(5198) : TX(5199)), undefined); });
if (equal(v_50184, TX(3062))) {
(void)({ const Value t96200 = G.tour_7079; invoke(t96200, NM(137), SITE(62400), nullptr, uint32_t(0)); });
}
(void)f6862();
return undefined;
}
Value w6866(const Call& c) { (void)c;  return Value(f6866(c[0], c[1])); }
// no 9
Value f6921() { 
return undefined;
}
Value w6921(const Call& c) { (void)c;  return Value(f6921()); }
// roomy 712
Value w7012(const Call& c) { (void)c;      
return ({ const Value t98279 = get(get(global(NM(5), SITE(64677)), NM(6), SITE(64678)), NM(18), SITE(64679)); ({ const Value t98280[] = {TX(5120)}; invoke(t98279, NM(2082), SITE(64680), t98280, uint32_t(1)); }); });
}
// live 3044
Value w7275(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51203 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value press3_51206 = c.fn->held_()[4]; const Value fuel2_51205 = c.fn->held_()[5]; const Value clk2_51199 = c.fn->held_()[6]; const Value SANS3_51213 = c.fn->held_()[7]; const Value SOFT11_51217 = c.fn->held_()[8]; const Value TOP17_51221 = c.fn->held_()[9]; const Value bodyOf3_51211 = c.fn->held_()[10]; const Value U2_51210 = c.fn->held_()[11];  Value p_52115 = c[0]; Value S44_52116 = c[1]; Value D11_52117 = c[2]; Value v_52118 = c[3]; 
Value t_52119 = get(v_52118, NM(174), SITE(67137)); Value N8_52120 = TX(6017); Value hub2_52121 = TX(676);
(void)({ const Value t101838 = listed({({ const Value t101832[] = {t_52119}; call(oilT2_51203, undefined, t101832, uint32_t(1)); }), ({ const Value t101833[] = {t_52119}; call(water5_51204, undefined, t101833, uint32_t(1)); }), ({ const Value t101834[] = {t_52119}; call(oilP2_51202, undefined, t101834, uint32_t(1)); }), ({ const Value t101835[] = {({ const Value t101836[] = {t_52119, D11_52117}; call(press3_51206, undefined, t101836, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51201, undefined, t101835, uint32_t(3)); }), ({ const Value t101837[] = {t_52119, D11_52117}; call(fuel2_51205, undefined, t101837, uint32_t(2)); })}); ({ const Value t101839[] = {Value(function(w7276, "", 2, {p_52115, clk2_51199, clamp64_51201, N8_52120, hub2_52121, self}, 2))}; invoke(t101838, NM(21), SITE(67138), t101839, uint32_t(1)); }); });
(void)({ const Value t101845 = listed({listed({TX(5833), ({ const Value t101840 = get(v_52118, NM(220), SITE(67139)); !truthy(t101840) ? t101840 : Value(!truthy(get(t_52119, NM(2532), SITE(67140)))); })}), listed({TX(5833), ({ const Value t101843 = ({ const Value t101841 = get(v_52118, NM(220), SITE(67141)); !truthy(t101841) ? t101841 : get(t_52119, NM(2532), SITE(67142)); }); !truthy(t101843) ? t101843 : Value(less(({ const Value t101842 = get(t_52119, NM(2695), SITE(67143)); truthy(t101842) ? t101842 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101844 = get(v_52118, NM(220), SITE(67144)); !truthy(t101844) ? t101844 : Value(!!truthy(get(t_52119, NM(2696), SITE(67145)))); })}), listed({TX(5833), Value(!!truthy(get(t_52119, NM(1512), SITE(67146))))})}); ({ const Value t101846[] = {Value(function(w7277, "", 2, {p_52115}, 2))}; invoke(t101845, NM(21), SITE(67147), t101846, uint32_t(1)); }); });
(void)f7148(p_52115, get(v_52118, NM(1110), SITE(67148)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t101847 = p_52115; ({ const Value t101848[] = {get(v_52118, NM(38), SITE(67149)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t101849 = v_52118; ({ const Value t101850[] = {TX(5772), TX(5958)}; invoke(t101849, NM(190), SITE(67150), t101850, uint32_t(2)); }); }), ({ Obj* t101851 = object(2); copyInto(t101851, SANS3_51213); t101851->put(NM(1960), Value(15.0)); Value{t101851}; })}; invoke(t101847, NM(2732), SITE(67151), t101848, uint32_t(6)); }); });
for (Walk t101852(listed({listed({Value((-58.0)), ({ const Value t101854[] = {Value(((-125.0) + (250.0 * num(f7153(v_52118, f7149(D11_52117, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101854, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101855 = p_52115; ({ const Value t101856[] = {S44_52116, get(v_52118, NM(0), SITE(67152))}; invoke(t101855, NM(1502), SITE(67153), t101856, uint32_t(2)); }); })})})); t101852.next();) { const Value t101853 = listOf(t101852.now()); Value X_52133 = element(t101853, 0.0); Value w_52134 = element(t101853, 1.0);
{
(void)({ const Value t101857 = p_52115; ({ const Value t101858[] = {X_52133, Value(4.0), w_52134, TX(5537), Value(51.0), Value(2.8), N8_52120, Value(0.0)}; invoke(t101857, NM(1512), SITE(67154), t101858, uint32_t(8)); }); });
(void)({ const Value t101859 = p_52115; ({ const Value t101860[] = {X_52133, Value(4.0), Value(9.6), hub2_52121}; invoke(t101859, NM(349), SITE(67155), t101860, uint32_t(4)); }); });
(void)({ const Value t101861 = p_52115; ({ const Value t101862[] = {X_52133, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t101861, NM(48), SITE(67156), t101862, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3075
Value w7279(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52136 = c[0]; Value S44_52137 = c[1]; Value D11_52138 = c[2]; 
Value W9_52139 = TX(6020); Value st6_52140 = made(SHAPE(1269), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t101877 = p_52136; ({ const Value t101878[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t101879 = p_52136; ({ const Value t101880[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6021), TX(5886), TX(5962)}; invoke(t101879, NM(335), SITE(67163), t101880, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101877, NM(581), SITE(67164), t101878, uint32_t(5)); }); });
(void)({ const Value t101881 = get(p_52136, NM(7), SITE(67165)); ({ const Value t101882[] = {listed({Value(3.0), Value(2.4)})}; invoke(t101881, NM(445), SITE(67166), t101882, uint32_t(1)); }); });
(void)({ const Value t101883 = TX(6022); set(get(p_52136, NM(7), SITE(67167)), NM(289), t101883, SITE(67168)); t101883; });
(void)({ const double t101884 = 0.8; set(get(p_52136, NM(7), SITE(67169)), NM(290), Value(t101884), SITE(67170)); t101884; });
(void)({ const Value t101885 = get(p_52136, NM(7), SITE(67171)); ({ const Value t101886[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t101885, NM(637), SITE(67172), t101886, uint32_t(4)); }); });
(void)({ const Value t101887 = get(p_52136, NM(7), SITE(67173)); ({ const Value t101888[] = {Value(array())}; invoke(t101887, NM(445), SITE(67174), t101888, uint32_t(1)); }); });
(void)({ const Value t101889 = p_52136; ({ const Value t101890[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5527), TX(6023), Value(1.0)}; invoke(t101889, NM(476), SITE(67175), t101890, uint32_t(8)); }); });
for (Walk t101891(({ Arr* t101893 = array(3); t101893->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t101893->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t101893, ({ const Value t101894 = get(self, NM(1253), SITE(67176)); ({ const Value t101895[] = {Value(function(w7280, "", 1, {}, 2))}; invoke(t101894, NM(16), SITE(67177), t101895, uint32_t(1)); }); })); Value{t101893}; })); t101891.next();) { const Value t101892 = listOf(t101891.now()); Value x_52142 = element(t101892, 0.0); Value y_52143 = element(t101892, 1.0); Value r4_52144 = element(t101892, 2.0);
{
(void)({ const Value t101896 = p_52136; ({ const Value t101897[] = {x_52142, y_52143, r4_52144, Value(1.4), TX(6024)}; invoke(t101896, NM(48), SITE(67178), t101897, uint32_t(5)); }); });
(void)({ const Value t101898 = p_52136; ({ const Value t101899[] = {x_52142, y_52143, Value((num(r4_52144) - 1.0)), TX(5773)}; invoke(t101898, NM(349), SITE(67179), t101899, uint32_t(4)); }); });
}
}
(void)({ const Value t101900 = p_52136; ({ const Value t101901[] = {S44_52137, Value((num(get(S44_52137, NM(24), SITE(67180))) - 500.0)), get(S44_52137, NM(24), SITE(67181)), Value(50.4), Value(4.0), TX(6025)}; invoke(t101900, NM(1112), SITE(67182), t101901, uint32_t(6)); }); });
(void)({ const Value t101902 = p_52136; ({ const Value t101903[] = {S44_52137, get(S44_52137, NM(24), SITE(67183)), get(S44_52137, NM(130), SITE(67184)), Value(50.4), Value(4.0), TX(5951)}; invoke(t101902, NM(1112), SITE(67185), t101903, uint32_t(6)); }); });
(void)({ const Value t101904 = p_52136; ({ const Value t101905[] = {S44_52137, Value(53.0), made(SHAPE(1324), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52139, W9_52139, TX(6016)}), Value(5.0), TX(5795)})}; invoke(t101904, NM(2733), SITE(67186), t101905, uint32_t(3)); }); });
(void)({ const Value t101906 = p_52136; ({ const Value t101907[] = {S44_52137, Value(36.0), Value(8.4), W9_52139, made(SHAPE(1296), {({ Obj* t101908 = object(2); copyInto(t101908, st6_52140); t101908->put(NM(4), Value(0.6)); Value{t101908}; }), TX(5795)})}; invoke(t101906, NM(2734), SITE(67187), t101907, uint32_t(5)); }); });
(void)({ const Value t101909 = p_52136; ({ const Value t101910[] = {add(add(TX(5534), get(S44_52137, NM(2735), SITE(67188))), TX(6026)), Value(57.0), Value(32.0), Value(6.0), TX(5950), made(SHAPE(1299), {Value(40.0)})}; invoke(t101909, NM(440), SITE(67189), t101910, uint32_t(6)); }); });
(void)({ const Value t101911[] = {p_52136, Value((-57.0)), Value(14.0), Value(53.0), f7149(D11_52138, TOP17_51221, bodyOf3_51211), made(SHAPE(1323), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52140, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51229, undefined, t101911, uint32_t(6)); });
(void)({ const Value t101912 = p_52136; ({ const Value t101913[] = {get(U2_51210, NM(126), SITE(67190)), Value((-57.0)), Value(32.0), Value(6.4), TX(5950)}; invoke(t101912, NM(440), SITE(67191), t101913, uint32_t(5)); }); });
for (Walk t101914(({ const Value t101917 = get(self, NM(1253), SITE(67192)); invoke(t101917, NM(71), SITE(67193), nullptr, uint32_t(0)); })); t101914.next();) { const Value t101915 = listOf(t101914.now()); Value i_52145 = element(t101915, 0.0); const Value t101916 = listOf(element(t101915, 1.0)); Value X_52146 = element(t101916, 0.0); Value y_52147 = element(t101916, 1.0); Value n3_52148 = element(t101916, 2.0); Value a2_52149 = element(t101916, 3.0); Value b_52150 = element(t101916, 4.0); Value r4_52151 = element(t101916, 5.0);
{
double f3_52152 = (num(r4_52151) / 26.0);
{ double k_52153 = 0.0;
for (; (k_52153 <= 8.0); (k_52153 = (k_52153 + 1.0))) {
{
Value w_52154 = ({ const Value t101919[] = {Value(((-120.0) + (30.0 * k_52153)))}; call(clk2_51199, undefined, t101919, uint32_t(1)); }); double c2_52155 = std::cos(num(w_52154)); double s2_52156 = std::sin(num(w_52154)); bool q2_52157 = (Jmod(k_52153, 4.0) == 0.0);
(void)({ const Value t101920 = p_52136; ({ const Value t101921[] = {(((equal(i_52145, Value(1.0)) || equal(i_52145, Value(3.0))) ? (k_52153 == 8.0) : (k_52153 == 0.0)) ? TX(5954) : W9_52139), Value((q2_52157 ? 1.9 : 1.0)), add(X_52146, Value((c2_52155 * num(r4_52151)))), add(y_52147, Value((s2_52156 * num(r4_52151)))), add(X_52146, Value(((c2_52155 * (q2_52157 ? 20.0 : 22.6)) * f3_52152))), add(y_52147, Value(((s2_52156 * (q2_52157 ? 20.0 : 22.6)) * f3_52152)))}; invoke(t101920, NM(49), SITE(67194), t101921, uint32_t(6)); }); });
}
} }
if (equal(a2_52149, TX(2091))) {
{
(void)({ const Value t101922 = p_52136; ({ const Value t101923[] = {a2_52149, Value((num(X_52146) - 13.6)), add(y_52147, Value(11.0)), Value(7.0), W9_52139, made(SHAPE(185), {Value(5.0)})}; invoke(t101922, NM(440), SITE(67195), t101923, uint32_t(6)); }); });
(void)({ const Value t101924 = p_52136; ({ const Value t101925[] = {b_52150, add(X_52146, Value(13.6)), add(y_52147, Value(11.0)), Value(7.0), W9_52139, made(SHAPE(185), {Value(5.0)})}; invoke(t101924, NM(440), SITE(67196), t101925, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t101926 = p_52136; ({ const Value t101927[] = {a2_52149, Value((num(X_52146) - (13.6 * f3_52152))), add(y_52147, Value((14.0 * f3_52152))), Value(6.0), W9_52139, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52152))})}; invoke(t101926, NM(2732), SITE(67197), t101927, uint32_t(6)); }); });
(void)({ const Value t101928 = p_52136; ({ const Value t101929[] = {b_52150, add(X_52146, Value((13.6 * f3_52152))), add(y_52147, Value((14.0 * f3_52152))), Value(6.0), W9_52139, made(SHAPE(1315), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52152))})}; invoke(t101928, NM(2732), SITE(67198), t101929, uint32_t(6)); }); });
}
}
(void)({ const Value t101930 = p_52136; ({ const Value t101931[] = {({ const Value t101932 = n3_52148; truthy(t101932) ? t101932 : TX(4146); }), X_52146, add(y_52147, Value((21.5 * f3_52152))), Value(5.0), TX(5950), made(SHAPE(1314), {Value(22.0), Value(4.0)})}; invoke(t101930, NM(440), SITE(67199), t101931, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3256
Value w7296(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52260 = c[0]; Value S44_52261 = c[1]; Value D11_52262 = c[2]; 
Value W9_52263 = TX(6047); Value st6_52264 = made(SHAPE(1269), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102157 = p_52260; ({ const Value t102158[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102159 = p_52260; ({ const Value t102160[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102159, NM(335), SITE(67316), t102160, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102157, NM(581), SITE(67317), t102158, uint32_t(5)); }); });
(void)({ const Value t102161 = p_52260; ({ const Value t102162[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102161, NM(581), SITE(67318), t102162, uint32_t(5)); }); });
for (Walk t102163(listed({Value((-1.0)), Value(1.0)})); t102163.next();) { Value s2_52265 = t102163.now();
{
double X_52266 = (num(s2_52265) * 147.0);
(void)({ const Value t102164 = p_52260; ({ const Value t102165[] = {Value((X_52266 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102166 = p_52260; ({ const Value t102167[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102166, NM(335), SITE(67319), t102167, uint32_t(7)); }); }), TX(1913), Value(1.0)}; invoke(t102164, NM(476), SITE(67320), t102165, uint32_t(8)); }); });
(void)({ const Value t102168 = p_52260; ({ const Value t102169[] = {Value(X_52266), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102168, NM(349), SITE(67321), t102169, uint32_t(4)); }); });
(void)({ const Value t102170 = p_52260; ({ const Value t102171[] = {Value(X_52266), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102170, NM(48), SITE(67322), t102171, uint32_t(5)); }); });
{ double k_52267 = (-2.0);
for (; (k_52267 <= 2.0); (k_52267 = (k_52267 + 1.0))) {
{
double h4_52268 = std::sqrt((256.0 - (({ double t102173 = k_52267; (t102173 * k_52267); }) * 36.0)));
(void)({ const Value t102174 = p_52260; ({ const Value t102175[] = {TX(6024), Value(2.0), Value((X_52266 - (h4_52268 * 0.96))), Value((((-32.0) + (k_52267 * 6.0)) - 3.0)), Value((X_52266 + (h4_52268 * 0.96))), Value((((-32.0) + (k_52267 * 6.0)) + 3.0))}; invoke(t102174, NM(49), SITE(67323), t102175, uint32_t(6)); }); });
}
} }
(void)({ const Value t102176 = p_52260; ({ const Value t102177[] = {Value(X_52266), Value(36.0), Value(20.0), TX(5597)}; invoke(t102176, NM(349), SITE(67324), t102177, uint32_t(4)); }); });
(void)({ const Value t102178 = p_52260; ({ const Value t102179[] = {Value(X_52266), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102178, NM(48), SITE(67325), t102179, uint32_t(5)); }); });
(void)({ const Value t102180 = p_52260; ({ const Value t102181[] = {Value((X_52266 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102182 = p_52260; ({ const Value t102183[] = {Value((X_52266 - 5.0)), Value(0.0), Value((X_52266 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102182, NM(335), SITE(67326), t102183, uint32_t(6)); }); })}; invoke(t102180, NM(476), SITE(67327), t102181, uint32_t(6)); }); });
(void)({ const Value t102184 = p_52260; ({ const Value t102185[] = {TX(6054), Value(1.8), Value(X_52266), Value(20.0), Value(X_52266), Value(28.0)}; invoke(t102184, NM(49), SITE(67328), t102185, uint32_t(6)); }); });
(void)({ const Value t102186 = p_52260; ({ const Value t102187[] = {(less(s2_52265, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52266), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1299), {Value(34.0)})}; invoke(t102186, NM(440), SITE(67329), t102187, uint32_t(6)); }); });
}
}
(void)({ const Value t102188[] = {p_52260, Value((-54.0)), Value(12.0), Value(52.0), f7149(D11_52262, TOP17_51221, bodyOf3_51211), made(SHAPE(1323), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52264, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51229, undefined, t102188, uint32_t(6)); });
(void)({ const Value t102189 = p_52260; ({ const Value t102190[] = {get(U2_51210, NM(126), SITE(67330)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102189, NM(440), SITE(67331), t102190, uint32_t(5)); }); });
(void)({ const Value t102191 = p_52260; ({ const Value t102192[] = {S44_52261, get(S44_52261, NM(24), SITE(67332)), get(S44_52261, NM(130), SITE(67333)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102191, NM(1112), SITE(67334), t102192, uint32_t(6)); }); });
(void)({ const Value t102193 = p_52260; ({ const Value t102194[] = {S44_52261, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52263, W9_52263, W9_52263}), TX(6060)})}; invoke(t102193, NM(2733), SITE(67335), t102194, uint32_t(3)); }); });
(void)({ const Value t102195 = p_52260; ({ const Value t102196[] = {S44_52261, Value(34.6), Value(11.0), W9_52263, made(SHAPE(1296), {st6_52264, TX(6061)})}; invoke(t102195, NM(2734), SITE(67336), t102196, uint32_t(5)); }); });
(void)({ const Value t102197 = p_52260; ({ const Value t102198[] = {add(add(TX(5534), get(S44_52261, NM(2735), SITE(67337))), TX(2828)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1299), {Value(44.0)})}; invoke(t102197, NM(440), SITE(67338), t102198, uint32_t(6)); }); });
(void)({ const Value t102199 = get(self, NM(1253), SITE(67339)); ({ const Value t102200[] = {Value(function(w7297, "", 2, {clk2_51199, p_52260, W9_52263}, 2))}; invoke(t102199, NM(21), SITE(67340), t102200, uint32_t(1)); }); });
(void)({ const Value t102201 = p_52260; ({ const Value t102202[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102201, NM(476), SITE(67341), t102202, uint32_t(8)); }); });
return undefined;
}
// wood 4999
Value w7429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53085 = c[0]; Value t_53086 = c[1]; Value w_53087 = c[2]; Value h4_53088 = c[3]; 
(void)({ const Value t103776 = get(self, NM(7), SITE(68346)); invoke(t103776, NM(119), SITE(68347), nullptr, uint32_t(0)); });
(void)({ const Value t103777 = get(self, NM(7), SITE(68348)); ({ const Value t103778[] = {l_53085, t_53086, w_53087, h4_53088}; invoke(t103777, NM(120), SITE(68349), t103778, uint32_t(4)); }); });
return undefined;
}
// live 5191
Value w7454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53163 = c[0]; Value S44_53164 = c[1]; Value D11_53165 = c[2]; Value v_53166 = c[3]; 
double lit8_53167 = (({ Value t104048 = get(v_53166, NM(0), SITE(68522)); (num(t104048) / num(get(S44_53164, NM(130), SITE(68523)))); }) * 22.0);
(void)({ const Value t104049 = self; ({ const Value t104050[] = {p_53163, S44_53164, Value(function(w7455, "", 2, {Value(lit8_53167), S44_53164, v_53166}, 2))}; invoke(t104049, NM(1147), SITE(68524), t104050, uint32_t(3)); }); });
(void)({ const Value t104051 = p_53163; ({ const Value t104052[] = {Value(0.0), Value(50.0), ({ const Value t104053 = p_53163; ({ const Value t104054[] = {S44_53164, get(v_53166, NM(0), SITE(68525))}; invoke(t104053, NM(1502), SITE(68526), t104054, uint32_t(2)); }); }), TX(4932), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(185), {Value(101.0)})}; invoke(t104051, NM(1512), SITE(68527), t104052, uint32_t(9)); }); });
(void)({ const Value t104055 = p_53163; ({ const Value t104056[] = {get(v_53166, NM(38), SITE(68528)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104057 = v_53166; ({ const Value t104058[] = {TX(5567), TX(6223)}; invoke(t104057, NM(190), SITE(68529), t104058, uint32_t(2)); }); }), made(SHAPE(1346), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104055, NM(2732), SITE(68530), t104056, uint32_t(6)); }); });
(void)({ const Value t104059 = p_53163; ({ const Value t104060[] = {get(v_53166, NM(1110), SITE(68531)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104061 = object(3); copyInto(t104061, G.SQUARE_169); t104061->put(NM(2710), Value(0.16)); t104061->put(NM(1960), Value(70.0)); Value{t104061}; })}; invoke(t104059, NM(2732), SITE(68532), t104060, uint32_t(6)); }); });
(void)({ const Value t104062 = p_53163; ({ const Value t104063[] = {get(v_53166, NM(2740), SITE(68533)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1347), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104062, NM(39), SITE(68534), t104063, uint32_t(6)); }); });
(void)({ const Value t104064 = p_53163; ({ const Value t104065[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104064, NM(120), SITE(68535), t104065, uint32_t(5)); }); });
(void)({ const Value t104066 = p_53163; ({ const Value t104067[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104068[] = {({ const Value t104069[] = {get(v_53166, NM(174), SITE(68536))}; call(G.oilT_155, undefined, t104069, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104068, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104066, NM(120), SITE(68537), t104067, uint32_t(5)); }); });
return undefined;
}
// health 7325
Value w7644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54156 = c[0]; Value px3_54157 = c[1]; Value top3_54158 = c[2]; Value name_54159 = c[3]; Value v_54160 = c[4]; Value right2_54161 = c[5]; 
Value c2_54162 = (less(v_54160, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(70842)) : (less(v_54160, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(70843)) : get(G.C_30, NM(24), SITE(70844)))); double w_54163 = 44.0; Value l_54164 = (truthy(right2_54161) ? Value((num(px3_54157) - w_54163)) : px3_54157);
(void)({ const Value t107190 = ({ const Value t107189[] = {Value(10.5)}; call(G.F_31, undefined, t107189, uint32_t(1)); }); set(x_54156, NM(26), t107190, SITE(70845)); t107190; });
(void)({ const Value t107191 = get(G.C_30, NM(215), SITE(70846)); set(x_54156, NM(27), t107191, SITE(70847)); t107191; });
(void)({ const Value t107192 = TX(13); set(x_54156, NM(31), t107192, SITE(70848)); t107192; });
(void)({ const Value t107193 = TX(2629); set(x_54156, NM(1896), t107193, SITE(70849)); t107193; });
(void)({ const Value t107194 = x_54156; invoke(t107194, NM(35), SITE(70850), nullptr, uint32_t(0)); });
(void)({ const Value t107195 = TX(5443); set(x_54156, NM(37), t107195, SITE(70851)); t107195; });
(void)({ const double t107196 = (4.0 * num(get(get(self, NM(103), SITE(70852)), NM(550), SITE(70853)))); set(x_54156, NM(25), Value(t107196), SITE(70854)); t107196; });
(void)({ const Value t107197 = TX(6695); set(x_54156, NM(289), t107197, SITE(70855)); t107197; });
(void)({ const double t107198 = 2.4; set(x_54156, NM(290), Value(t107198), SITE(70856)); t107198; });
(void)({ const Value t107199 = TX(225); set(x_54156, NM(303), t107199, SITE(70857)); t107199; });
(void)({ const Value t107200 = x_54156; ({ const Value t107201[] = {name_54159, l_54164, add(top3_54158, Value(9.5))}; invoke(t107200, NM(1895), SITE(70858), t107201, uint32_t(3)); }); });
(void)({ const Value t107202 = get(G.C_30, NM(211), SITE(70859)); set(x_54156, NM(27), t107202, SITE(70860)); t107202; });
(void)({ const Value t107203 = x_54156; ({ const Value t107204[] = {name_54159, l_54164, add(top3_54158, Value(9.5))}; invoke(t107203, NM(33), SITE(70861), t107204, uint32_t(3)); }); });
(void)({ Value t107206 = add(l_54164, Value(w_54163)); Value t107207 = add(top3_54158, Value(9.5)); f4(x_54156, Value(std::ceil(num(v_54160))), t107206, t107207, ({ const Value t107205[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107205, uint32_t(2)); }), c2_54162, undefined); });
(void)({ const Value t107208 = get(G.C_30, NM(1621), SITE(70862)); set(x_54156, NM(27), t107208, SITE(70863)); t107208; });
(void)({ const Value t107209 = x_54156; ({ const Value t107210[] = {l_54164, add(top3_54158, Value(12.5)), Value(w_54163), Value(2.5)}; invoke(t107209, NM(46), SITE(70864), t107210, uint32_t(4)); }); });
(void)({ const Value t107211 = c2_54162; set(x_54156, NM(27), t107211, SITE(70865)); t107211; });
(void)({ const Value t107212 = x_54156; ({ const Value t107213[] = {l_54164, add(top3_54158, Value(12.5)), Value((w_54163 * num(({ const Value t107214[] = {Value((num(v_54160) / 100.0))}; call(G.clamp2_136, undefined, t107214, uint32_t(1)); })))), Value(2.5)}; invoke(t107212, NM(46), SITE(70866), t107213, uint32_t(4)); }); });
(void)({ const Value t107215 = x_54156; invoke(t107215, NM(40), SITE(70867), nullptr, uint32_t(0)); });
return undefined;
}
// X 7711
double f7696(double i_54385, double n3_54379) { 
return ((-13.2) + ((i_54385 / n3_54379) * 26.4));
}
// function 8397
Value w7779(const Call& c) { (void)c;     const Value t108454 = listOf(c[0]); Value v_54779 = element(t108454, 0.0); Value i_54780 = c[1]; Value a2_54781 = c[2]; 
return Value(equal(({ const Value t108455 = a2_54781; ({ const Value t108456[] = {Value(function(w7780, "", 1, {v_54779}, 2))}; invoke(t108455, NM(711), SITE(72022), t108456, uint32_t(1)); }); }), i_54780));
}
// function 8637
Value w7803(const Call& c) { (void)c;     Value q2_54889 = c[0]; 
return ({ const Value t108813 = ({ const Value t108810 = ({ Value t108805; t108805 = ({ const Value t108806 = q2_54889; if (t108806.none()) goto L108804; get(t108806, NM(1612), SITE(72398)); }); L108804: t108805; }); truthy(t108810) ? t108810 : ({ Value t108808; t108808 = ({ const Value t108809 = q2_54889; if (t108809.none()) goto L108807; get(t108809, NM(2817), SITE(72399)); }); L108807: t108808; }); }); truthy(t108813) ? t108813 : (equal(Value(kindOf(q2_54889)), TX(193)) ? ({ const Value t108811 = global(NM(2604), SITE(72400)); ({ const Value t108812[] = {q2_54889}; invoke(t108811, NM(2605), SITE(72401), t108812, uint32_t(1)); }); }) : Value(toStr(q2_54889))); });
}
// event 8685
Value w7816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54903 = c[0]; Value d_54904 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72441)))) {
return undefined;
}
Value at19_54905 = undefined;
{ try {
(void)(at19_54905 = ({ Value t108864; t108864 = ({ const Value t108865 = self; const Value t108866 = get(t108865, NM(777), SITE(72442)); if (t108866.none()) goto L108863; call(t108866, t108865, nullptr, uint32_t(0)); }); L108863: t108864; }));
}
 catch (Thrown& t108862) { (void)t108862; 
} }
(void)({ const Value t108867 = self; ({ const Value t108868[] = {made(SHAPE(1397), {k_54903, at19_54905, d_54904})}; invoke(t108867, NM(2), SITE(72443), t108868, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(855), SITE(72444)), SITE(72445)), Value(30.0), 1) || equal(k_54903, TX(6819))) || equal(k_54903, TX(3026)))) {
(void)({ const bool t108869 = true; set(self, NM(1314), Value(t108869), SITE(72446)); t108869; });
}
return undefined;
}
// function 8790
Value w7826(const Call& c) { (void)c;     Value a2_54941 = c[0]; Value b_54942 = c[1]; 
return add(a2_54941, b_54942);
}
// tick 8857
Value w7841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_54968 = c[0]; 
if (((equal(get(self, NM(174), SITE(72704)), null) || ((num(ts_54968) - num(get(self, NM(1286), SITE(72705)))) > 250.0)) || less(ts_54968, get(self, NM(1286), SITE(72706)), 0))) {
{
(void)({ const double t109118 = ((equal(get(self, NM(174), SITE(72708)), null) || less(ts_54968, get(self, NM(1286), SITE(72709)), 0)) ? 0.0 : (num(ts_54968) - num(get(self, NM(1286), SITE(72707))))); set(self, NM(2637), Value(t109118), SITE(72710)); t109118; });
(void)({ const Value t109120 = ({ const Value t109119 = ts_54968; set(self, NM(1286), t109119, SITE(72711)); t109119; }); set(self, NM(174), t109120, SITE(72712)); t109120; });
return get(self, NM(174), SITE(72713));
}
}
double d_54969 = (num(ts_54968) - num(get(self, NM(1286), SITE(72714))));
(void)({ const Value t109121 = ts_54968; set(self, NM(1286), t109121, SITE(72715)); t109121; });
Value P15_54970 = get(self, NM(876), SITE(72716));
if (!truthy(P15_54970)) {
{
(void)(P15_54970 = ({ const Value t109124 = ({ const Value t109122 = self; ({ const Value t109123[] = {Value(d_54969)}; invoke(t109122, NM(2097), SITE(72717), t109123, uint32_t(1)); }); }); set(self, NM(876), t109124, SITE(72718)); t109124; }));
if (!truthy(P15_54970)) {
{
double to3_54974 = Jmax(num(ts_54968), num(get(self, NM(174), SITE(72719))));
(void)({ const double t109125 = (to3_54974 - num(get(self, NM(174), SITE(72720)))); set(self, NM(2637), Value(t109125), SITE(72721)); t109125; });
return Value(({ const double t109126 = to3_54974; set(self, NM(174), Value(t109126), SITE(72722)); t109126; }));
}
}
}
}
double n3_54971 = Jround((d_54969 / num(P15_54970)));
if (((n3_54971 < 1.0) || ({ double t109128 = std::fabs((d_54969 - ({ double t109127 = n3_54971; (t109127 * num(P15_54970)); }))); (t109128 > ((0.22 * num(P15_54970)) + 0.6)); }))) {
{
({ const Value t109129 = self; const Value t109131 = get(t109129, NM(802), SITE(72723)); const double t109132 = (num(t109131) + 1.0); set(t109129, NM(802), Value(t109132), SITE(72724)); t109132; });
if (less(get(self, NM(802), SITE(72725)), Value(6.0), 1)) {
{
(void)({ const double t109133 = 0.0; set(self, NM(876), Value(t109133), SITE(72726)); t109133; });
(void)({ const Value t109134 = Value(array()); set(self, NM(177), t109134, SITE(72727)); t109134; });
(void)({ const double t109135 = 0.0; set(self, NM(802), Value(t109135), SITE(72728)); t109135; });
}
}
(void)(n3_54971 = Jmax(1.0, n3_54971));
}
} else {
{
(void)({ const double t109136 = Jmax(0.0, (num(get(self, NM(802), SITE(72729))) - 0.5)); set(self, NM(802), Value(t109136), SITE(72730)); t109136; });
(void)({ const Value t109137 = self; const Value t109139 = get(t109137, NM(876), SITE(72731)); const Value t109140 = add(t109139, Value(({ double t109142 = (({ double t109141 = (d_54969 / n3_54971); (t109141 - num(P15_54970)); }) * 0.03); (t109142 / n3_54971); }))); set(t109137, NM(876), t109140, SITE(72732)); t109140; });
}
}
Value to2_54972 = ({ Value t109144 = get(self, NM(174), SITE(72733)); add(t109144, Value(({ double t109143 = n3_54971; (t109143 * num(P15_54970)); }))); }); double e_54973 = (num(ts_54968) - num(to2_54972));
if ((std::fabs(e_54973) > Jmax(6.0, (0.8 * num(P15_54970))))) {
(void)(to2_54972 = ts_54968);
} else {
(void)(to2_54972 = add(to2_54972, Value((e_54973 * 0.06))));
}
(void)({ const double t109146 = Jmax(0.0, ({ Value t109145 = to2_54972; (num(t109145) - num(get(self, NM(174), SITE(72734)))); })); set(self, NM(2637), Value(t109146), SITE(72735)); t109146; });
return ({ const Value t109147 = to2_54972; set(self, NM(174), t109147, SITE(72736)); t109147; });
}
// taper 9619
Value w7891(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55176 = c[0]; Value b_55177 = c[1]; 
return Value(((({ Value t109506 = ({ const Value t109502 = G.WIDE3_309; ({ const Value t109503[] = {a2_55176}; invoke(t109502, NM(84), SITE(72936), t109503, uint32_t(1)); }); }); !equal(t109506, ({ const Value t109504 = G.WIDE3_309; ({ const Value t109505[] = {b_55177}; invoke(t109504, NM(84), SITE(72937), t109505, uint32_t(1)); }); })); }) || (equal(a2_55176, TX(6829)) || equal(b_55177, TX(6829)))) ? 130.0 : 75.0));
}
// pools 9932
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55323 = c[0]; Value q2_55324 = c[1]; 
for (Walk t109873(get(K2_55323, NM(450), SITE(73222))); t109873.next();) { Value u_55325 = t109873.now();
{
if (((!equal(get(u_55325, NM(83), SITE(73223)), TX(61)) || ({ Value t109874 = get(u_55325, NM(101), SITE(73224)); less(t109874, get(K2_55323, NM(498), SITE(73225)), 0); })) || ({ Value t109875 = get(u_55325, NM(103), SITE(73226)); less(t109875, get(K2_55323, NM(499), SITE(73227)), 1); }))) {
continue;
}
const Value t109876 = K2_55323; needObject(t109876); Value c2_55326 = get(t109876, NM(186), SITE(73228)); Value f3_55327 = get(t109876, NM(116), SITE(73229)); Value dz_55328 = get(t109876, NM(587), SITE(73230)); Value PX_55329 = get(t109876, NM(592), SITE(73231)); Value PY_55330 = get(t109876, NM(593), SITE(73232)); Value world_55331 = get(t109876, NM(500), SITE(73233)); double m3_55332 = (num(f3_55327) / num(add(Value(31.0), dz_55328))); double v_55333 = std::fabs(num(get(K2_55323, NM(296), SITE(73234)))); double W9_55334 = ((3.0 + (v_55333 * 0.034)) * m3_55332); double H7_55335 = (({ double t109877 = ((1.5 * num(f3_55327)) * 3.4); (t109877 / Jpow(num(add(Value(31.0), dz_55328)), 2.0)); }) * 1.6); double a2_55336 = ({ double t109879 = (0.15 * num(q2_55324)); (t109879 * (1.0 - (0.5 * num(({ const Value t109878[] = {Value(v_55333), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t109878, uint32_t(3)); }))))); });
{ double X_55337 = ({ double t109881 = (std::ceil((num(get(u_55325, NM(103), SITE(73235))) / 12.0)) * 12.0); Jmax(t109881, (std::floor((num(get(K2_55323, NM(498), SITE(73236))) / 12.0)) * 12.0)); });
for (; ({ double t109883 = X_55337; (t109883 < ({ Value t109882 = get(u_55325, NM(101), SITE(73237)); Jmin(num(t109882), num(get(K2_55323, NM(499), SITE(73238)))); })); }); (void)(X_55337 = (X_55337 + 12.0))) {
{
Value x_55338 = ({ const Value t109884[] = {Value(X_55337), Value(31.0)}; call(PX_55329, undefined, t109884, uint32_t(2)); }); Value y_55339 = ({ const Value t109885[] = {({ const Value t109886 = world_55331; ({ const Value t109887[] = {Value(X_55337)}; invoke(t109886, NM(42), SITE(73239), t109887, uint32_t(1)); }); }), Value(31.0)}; call(PY_55330, undefined, t109885, uint32_t(2)); });
if ((({ Value t109888 = add(x_55338, Value(W9_55334)); less(t109888, get(get(K2_55323, NM(476), SITE(73240)), NM(7), SITE(73241)), 0); }) || ({ double t109889 = (num(x_55338) - W9_55334); less(Value(t109889), get(K2_55323, NM(595), SITE(73242)), 1); }))) {
continue;
}
(void)({ const Value t109890 = c2_55326; invoke(t109890, NM(35), SITE(73243), nullptr, uint32_t(0)); });
(void)({ const Value t109891 = c2_55326; ({ const Value t109892[] = {x_55338, y_55339}; invoke(t109891, NM(187), SITE(73244), t109892, uint32_t(2)); }); });
(void)({ const Value t109893 = c2_55326; ({ const Value t109894[] = {Value(W9_55334), Value(H7_55335)}; invoke(t109893, NM(188), SITE(73245), t109894, uint32_t(2)); }); });
Value g_55340 = ({ const Value t109895 = c2_55326; ({ const Value t109896[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t109895, NM(44), SITE(73246), t109896, uint32_t(6)); }); });
(void)({ const Value t109897 = g_55340; ({ const Value t109898[] = {Value(0.0), ({ const Value t109899 = K2_55323; ({ const Value t109900[] = {get(K2_55323, NM(866), SITE(73247)), Value(a2_55336)}; invoke(t109899, NM(555), SITE(73248), t109900, uint32_t(2)); }); })}; invoke(t109897, NM(45), SITE(73249), t109898, uint32_t(2)); }); });
(void)({ const Value t109901 = g_55340; ({ const Value t109902[] = {Value(1.0), ({ const Value t109903 = K2_55323; ({ const Value t109904[] = {get(K2_55323, NM(866), SITE(73250)), Value(0.0)}; invoke(t109903, NM(555), SITE(73251), t109904, uint32_t(2)); }); })}; invoke(t109901, NM(45), SITE(73252), t109902, uint32_t(2)); }); });
(void)({ const Value t109905 = g_55340; set(c2_55326, NM(27), t109905, SITE(73253)); t109905; });
(void)({ const Value t109906 = c2_55326; ({ const Value t109907[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t109906, NM(46), SITE(73254), t109907, uint32_t(4)); }); });
(void)({ const Value t109908 = c2_55326; invoke(t109908, NM(40), SITE(73255), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// cloudy 10406
Value w7950(const Call& c) { (void)c;     Value x_55613 = c[0]; Value w_55614 = c[1]; Value h4_55615 = c[2]; Value r4_55616 = c[3]; Value cols3_55617 = c[4]; Value n3_55618 = c[5]; Value s2_55619 = c[6]; 
{ double i_55620 = 0.0;
for (; less(Value(i_55620), n3_55618, 0); (i_55620 = (i_55620 + 1.0))) {
{
double X_55621 = (num(call(r4_55616, undefined, nullptr, uint32_t(0))) * num(w_55614)); double Y_55622 = (num(call(r4_55616, undefined, nullptr, uint32_t(0))) * num(h4_55615)); double R6_55623 = (num(add(s2_55619, Value((num(call(r4_55616, undefined, nullptr, uint32_t(0))) * num(s2_55619))))) * num(h4_55615)); Value g_55624 = ({ const Value t110390 = x_55613; ({ const Value t110391[] = {Value(X_55621), Value(Y_55622), Value(0.0), Value(X_55621), Value(Y_55622), Value(R6_55623)}; invoke(t110390, NM(44), SITE(73659), t110391, uint32_t(6)); }); }); Value c2_55625 = element(cols3_55617, ({ double t110392 = i_55620; Jmod(t110392, num(lengthOf(cols3_55617, SITE(73660)))); }));
(void)({ const Value t110393 = g_55624; ({ const Value t110394[] = {Value(0.0), add(c2_55625, TX(6839))}; invoke(t110393, NM(45), SITE(73661), t110394, uint32_t(2)); }); });
(void)({ const Value t110395 = g_55624; ({ const Value t110396[] = {Value(1.0), add(c2_55625, TX(2631))}; invoke(t110395, NM(45), SITE(73662), t110396, uint32_t(2)); }); });
(void)({ const Value t110397 = g_55624; set(x_55613, NM(27), t110397, SITE(73663)); t110397; });
(void)({ const Value t110398 = x_55613; ({ const Value t110399[] = {Value((X_55621 - R6_55623)), Value((Y_55622 - R6_55623)), Value((2.0 * R6_55623)), Value((2.0 * R6_55623))}; invoke(t110398, NM(46), SITE(73664), t110399, uint32_t(4)); }); });
}
} }
return undefined;
}
// ov 10662
Value w7988(const Call& c) { (void)c;     Value x_55787 = c[0]; Value y_55788 = c[1]; Value a2_55789 = c[2]; Value t110670 = c[3]; if (t110670.undef()) t110670 = a2_55789; Value b_55790 = t110670; 
return glue({TX(89), Value((num(x_55787) - num(a2_55789))), TX(1), y_55788, TX(6902), a2_55789, TX(1), b_55790, TX(2757), add(x_55787, a2_55789), TX(1), y_55788, TX(6902), a2_55789, TX(1), b_55790, TX(2757), Value((num(x_55787) - num(a2_55789))), TX(1), y_55788, TX(91)});
}
// bars 10697
Value w7997(const Call& c) { (void)c;     Value P15_55828 = c[0]; Value w_55829 = c[1]; Value h4_55830 = c[2]; Value n3_55831 = c[3]; 
{ double e_55832 = 0.0;
for (; less(Value(e_55832), n3_55831, 2); (e_55832 = (e_55832 + 1.0))) {
(void)({ const Value t110720 = P15_55828; ({ const Value t110721[] = {glue({TX(89), Value(((num(w_55829) * e_55832) / num(n3_55831))), TX(6906), Value(((num(w_55829) * e_55832) / num(n3_55831))), TX(1), add(h4_55830, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110720, NM(117), SITE(73804), t110721, uint32_t(4)); }); });
} }
for (Walk t110722(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t110722.next();) { Value y_55833 = t110722.now();
(void)({ const Value t110723 = P15_55828; ({ const Value t110724[] = {glue({TX(6907), Value((num(h4_55830) * num(y_55833))), TX(69), add(w_55829, Value(3.0)), TX(1), Value((num(h4_55830) * num(y_55833)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110723, NM(117), SITE(73805), t110724, uint32_t(4)); }); });
}
return undefined;
}
// skin 11052
Value w8028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55970 = c[0]; Value ribs3_55971 = c[1]; Value k_55972 = c[2]; Value out10_55973 = c[3]; 
{ double i_55974 = 0.0;
for (; ({ double t110884 = i_55974; (t110884 < (num(lengthOf(ribs3_55971, SITE(73869))) - 1.0)); }); (i_55974 = (i_55974 + 1.0))) {
{
const Value t110885 = listOf(element(ribs3_55971, i_55974)); Value xa_55975 = element(t110885, 0.0); Value a2_55976 = element(t110885, 1.0); const Value t110886 = listOf(element(ribs3_55971, (i_55974 + 1.0))); Value xb_55977 = element(t110886, 0.0); Value b_55978 = element(t110886, 1.0);
{ double j_55979 = 0.0;
for (; ({ double t110888 = j_55979; (t110888 < (num(lengthOf(a2_55976, SITE(73870))) - 1.0)); }); (j_55979 = (j_55979 + 1.0))) {
{
Value p_55980 = listed({xa_55975, element(element(a2_55976, j_55979), 1.0), element(element(a2_55976, j_55979), 0.0)}); Value q2_55981 = listed({xb_55977, element(element(b_55978, j_55979), 1.0), element(element(b_55978, j_55979), 0.0)}); Value r4_55982 = listed({xb_55977, element(element(b_55978, (j_55979 + 1.0)), 1.0), element(element(b_55978, (j_55979 + 1.0)), 0.0)}); Value s2_55983 = listed({xa_55975, element(element(a2_55976, (j_55979 + 1.0)), 1.0), element(element(a2_55976, (j_55979 + 1.0)), 0.0)}); Value u_55984 = listed({Value(({ Value t110889 = element(r4_55982, 0.0); (num(t110889) - num(element(p_55980, 0.0))); })), Value(({ Value t110890 = element(r4_55982, 1.0); (num(t110890) - num(element(p_55980, 1.0))); })), Value(({ Value t110891 = element(r4_55982, 2.0); (num(t110891) - num(element(p_55980, 2.0))); }))}); Value v_55985 = listed({Value(({ Value t110892 = element(s2_55983, 0.0); (num(t110892) - num(element(q2_55981, 0.0))); })), Value(({ Value t110893 = element(s2_55983, 1.0); (num(t110893) - num(element(q2_55981, 1.0))); })), Value(({ Value t110894 = element(s2_55983, 2.0); (num(t110894) - num(element(q2_55981, 2.0))); }))});
Value n3_55986 = ({ const Value t110895[] = {listed({Value(({ double t110898 = ({ Value t110896 = element(u_55984, 1.0); (num(t110896) * num(element(v_55985, 2.0))); }); (t110898 - ({ Value t110897 = element(u_55984, 2.0); (num(t110897) * num(element(v_55985, 1.0))); })); })), Value(({ double t110901 = ({ Value t110899 = element(u_55984, 2.0); (num(t110899) * num(element(v_55985, 0.0))); }); (t110901 - ({ Value t110900 = element(u_55984, 0.0); (num(t110900) * num(element(v_55985, 2.0))); })); })), Value(({ double t110904 = ({ Value t110902 = element(u_55984, 0.0); (num(t110902) * num(element(v_55985, 1.0))); }); (t110904 - ({ Value t110903 = element(u_55984, 1.0); (num(t110903) * num(element(v_55985, 0.0))); })); }))})}; call(G.unit_430, undefined, t110895, uint32_t(1)); });
Value m3_55987 = listed({Value(({ double t110906 = (num(({ Value t110905 = element(p_55980, 0.0); add(t110905, element(r4_55982, 0.0)); })) / 2.0); (t110906 - num(element(out10_55973, 0.0))); })), Value(({ double t110908 = (num(({ Value t110907 = element(p_55980, 1.0); add(t110907, element(r4_55982, 1.0)); })) / 2.0); (t110908 - num(element(out10_55973, 1.0))); })), Value((num(({ Value t110909 = element(p_55980, 2.0); add(t110909, element(r4_55982, 2.0)); })) / 2.0))});
if ((({ double t110914 = ({ double t110912 = ({ Value t110910 = element(n3_55986, 0.0); (num(t110910) * num(element(m3_55987, 0.0))); }); (t110912 + ({ Value t110911 = element(n3_55986, 1.0); (num(t110911) * num(element(m3_55987, 1.0))); })); }); (t110914 + ({ Value t110913 = element(n3_55986, 2.0); (num(t110913) * num(element(m3_55987, 2.0))); })); }) < 0.0)) {
(void)(n3_55986 = listed({Value((-num(element(n3_55986, 0.0)))), Value((-num(element(n3_55986, 1.0)))), Value((-num(element(n3_55986, 2.0))))}));
}
(void)({ const Value t110915[] = {K2_55970, listed({p_55980, q2_55981, r4_55982, s2_55983}), k_55972, n3_55986}; call(G.flat_431, undefined, t110915, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// roof 11064
Value w8029(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55988 = c[0]; Value x02_55989 = c[1]; Value x12_55990 = c[2]; Value y_55991 = c[3]; Value w_55992 = c[4]; Value up6_55993 = c[5]; Value k_55994 = c[6]; Value drop4_55995 = c[7]; Value k2_55996 = c[8]; 
double N8_55997 = 6.0; Value l_55999 = ({ const Value t110916 = global(NM(122), SITE(73871)); ({ const Value t110917[] = {made(SHAPE(6), {Value((N8_55997 + 1.0))}), Value(function(w8031, "", 2, {Value(N8_55997), w_55992, y_55991, up6_55993}, 2))}; invoke(t110916, NM(123), SITE(73872), t110917, uint32_t(2)); }); }); double mid6_56000 = (num(add(x02_55989, x12_55990)) / 2.0); double rise_56001 = 3.0;
(void)({ const Value t110918[] = {K2_55988, listed({listed({x02_55989, l_55999}), listed({Value(mid6_56000), ({ const Value t110919 = l_55999; ({ const Value t110920[] = {Value(function(w8032, "", 1, {Value(rise_56001)}, 2))}; invoke(t110919, NM(16), SITE(73873), t110920, uint32_t(1)); }); })}), listed({x12_55990, l_55999})}), k_55994, listed({Value(mid6_56000), Value((num(y_55991) - 60.0))})}; call(G.skin_436, undefined, t110918, uint32_t(4)); });
(void)({ const Value t110921[] = {Value(function(w8033, "", 1, {K2_55988, x02_55989, y_55991, drop4_55995, w_55992, x12_55990, Value(mid6_56000), Value(rise_56001), k2_55996}, 2))}; call(G.both_434, undefined, t110921, uint32_t(1)); });
for (Walk t110922(listed({listed({x02_55989, Value((-1.0))}), listed({x12_55990, Value(1.0)})})); t110922.next();) { const Value t110923 = listOf(t110922.now()); Value x_56008 = element(t110923, 0.0); Value n3_56009 = element(t110923, 1.0);
{ double i_56010 = 0.0;
for (; (i_56010 < N8_55997); (i_56010 = (i_56010 + 1.0))) {
(void)({ const Value t110925[] = {K2_55988, listed({listed({x_56008, Value((num(y_55991) - num(drop4_55995))), element(element(l_55999, i_56010), 0.0)}), listed({x_56008, Value((num(y_55991) - num(drop4_55995))), element(element(l_55999, (i_56010 + 1.0)), 0.0)}), listed({x_56008, element(element(l_55999, (i_56010 + 1.0)), 1.0), element(element(l_55999, (i_56010 + 1.0)), 0.0)}), listed({x_56008, element(element(l_55999, i_56010), 1.0), element(element(l_55999, i_56010), 0.0)})}), k2_55996, listed({n3_56009, Value(0.0), Value(0.0)})}; call(G.flat_431, undefined, t110925, uint32_t(4)); });
} }
}
return undefined;
}
// face 11943
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56257 = c[0]; 
Value k_56258 = ({ const Value t111739 = get(get(P15_56257, NM(171), SITE(74105)), NM(813), SITE(74106)); truthy(t111739) ? t111739 : TX(707); }); Value c2_56259 = element(made(SHAPE(1414), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56258);
if (truthy(c2_56259)) {
(void)({ const Value t111740 = P15_56257; ({ const Value t111741[] = {TX(6978), c2_56259, Value(0.95)}; invoke(t111740, NM(129), SITE(74107), t111741, uint32_t(3)); }); });
}
if (equal(k_56258, TX(734))) {
(void)({ const Value t111742[] = {P15_56257, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56259})})}; call(G.livery_478, undefined, t111742, uint32_t(3)); });
}
return undefined;
}
// nose 12196
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56316 = c[0]; 
Value d_56317 = ({ const Value t111964[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan_447, undefined, t111964, uint32_t(7)); });
(void)({ const Value t111965 = P15_56316; ({ const Value t111966[] = {d_56317, TX(116)}; invoke(t111965, NM(116), SITE(74183), t111966, uint32_t(2)); }); });
(void)({ const Value t111967 = P15_56316; ({ const Value t111968[] = {d_56317, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111967, NM(127), SITE(74184), t111968, uint32_t(4)); }); });
(void)({ const Value t111969[] = {P15_56316, ({ const Value t111970[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan_447, undefined, t111970, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole_470, undefined, t111969, uint32_t(4)); });
for (Walk t111971(listed({Value(80.5), Value(89.5)})); t111971.next();) { Value y_56318 = t111971.now();
(void)({ const Value t111972 = P15_56316; ({ const Value t111973[] = {glue({TX(6989), y_56318, TX(6990), y_56318}), Value(2.0), TX(116), Value(0.9)}; invoke(t111972, NM(117), SITE(74185), t111973, uint32_t(4)); }); });
}
{ double x_56319 = 9.0;
for (; (x_56319 < 54.0); (void)(x_56319 = (x_56319 + 9.0))) {
(void)({ const Value t111975 = P15_56316; ({ const Value t111976[] = {glue({TX(89), Value(x_56319), TX(6919), Value(x_56319), TX(6991)}), Value(0.7), TX(129), Value(0.8)}; invoke(t111975, NM(128), SITE(74186), t111976, uint32_t(4)); }); });
} }
(void)({ Value t111978 = ({ const Value t111977[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_445, undefined, t111977, uint32_t(5)); }); f97(P15_56316, t111978, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t111979 = P15_56316; ({ const Value t111980[] = {TX(143), ({ const Value t111981[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_444, undefined, t111981, uint32_t(6)); })}; invoke(t111979, NM(133), SITE(74187), t111980, uint32_t(2)); }); });
(void)({ const Value t111982 = P15_56316; ({ const Value t111983[] = {({ const Value t111984[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t111984, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t111982, NM(129), SITE(74188), t111983, uint32_t(3)); }); });
(void)({ const Value t111985 = P15_56316; ({ const Value t111986[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t111985, NM(136), SITE(74189), t111986, uint32_t(4)); }); });
return undefined;
}
// first 12388
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56343 = c[0]; Value back6_56344 = c[1]; 
double x_56345 = (truthy(back6_56344) ? 1.0 : (-1.0));
(void)({ const Value t112185 = P15_56343; ({ const Value t112186[] = {({ const Value t112187[] = {Value(Jmin((76.0 * x_56345), (101.0 * x_56345))), Value(244.0), Value(Jmax((76.0 * x_56345), (101.0 * x_56345))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112187, uint32_t(5)); }), TX(152)}; invoke(t112185, NM(116), SITE(74240), t112186, uint32_t(2)); }); });
(void)({ const Value t112188 = P15_56343; ({ const Value t112189[] = {({ const Value t112190[] = {Value(Jmin((76.0 * x_56345), (101.0 * x_56345))), Value(244.0), Value(Jmax((76.0 * x_56345), (101.0 * x_56345))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112190, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112188, NM(117), SITE(74241), t112189, uint32_t(4)); }); });
return undefined;
}
// first 13155
Value w8206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56471 = c[0]; 
(void)({ const Value t113145 = P15_56471; ({ const Value t113146[] = {({ const Value t113147[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113147, uint32_t(5)); }), TX(152)}; invoke(t113145, NM(116), SITE(74511), t113146, uint32_t(2)); }); });
(void)({ const Value t113148 = P15_56471; ({ const Value t113149[] = {({ const Value t113150[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113150, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113148, NM(127), SITE(74512), t113149, uint32_t(4)); }); });
return undefined;
}
// nose 13288
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56494 = c[0]; 
(void)f97(P15_56494, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113313 = P15_56494; ({ const Value t113314[] = {TX(143), TX(7065)}; invoke(t113313, NM(133), SITE(74558), t113314, uint32_t(2)); }); });
(void)({ const Value t113315[] = {P15_56494, ({ const Value t113316[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113316, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113315, uint32_t(4)); });
(void)({ const Value t113317[] = {P15_56494, ({ const Value t113318[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113318, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113317, uint32_t(4)); });
(void)({ const Value t113319[] = {P15_56494, Value(51.0)}; call(G.keip_516, undefined, t113319, uint32_t(2)); });
(void)({ const Value t113320 = P15_56494; ({ const Value t113321[] = {({ const Value t113322[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113322, uint32_t(4)); }), TX(70)}; invoke(t113320, NM(129), SITE(74559), t113321, uint32_t(2)); }); });
(void)f107(P15_56494, 57.0, 37.0, 2.8);
return undefined;
}
// first 13951
Value w8267(const Call& c) { (void)c;     Value P15_56593 = c[0]; Value back6_56594 = c[1]; 
Value d_56595 = TX(7094);
if (truthy(back6_56594)) {
{
(void)({ const Value t113813 = P15_56593; ({ const Value t113814[] = {d_56595, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t113813, NM(116), SITE(74697), t113814, uint32_t(2)); }); });
(void)({ const Value t113815 = P15_56593; ({ const Value t113816[] = {d_56595, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113815, NM(127), SITE(74698), t113816, uint32_t(4)); }); });
}
}
return undefined;
}
// back 14686
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56754 = c[0]; 
(void)f139(P15_56754);
(void)({ const Value t114600[] = {P15_56754, ({ const Value t114601[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114601, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114600, uint32_t(5)); });
(void)({ const Value t114602 = P15_56754; ({ const Value t114603[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114602, NM(117), SITE(74944), t114603, uint32_t(4)); }); });
(void)({ const Value t114604 = P15_56754; ({ const Value t114605[] = {({ const Value t114606[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114606, uint32_t(5)); }), TX(119)}; invoke(t114604, NM(116), SITE(74945), t114605, uint32_t(2)); }); });
(void)({ const Value t114607 = P15_56754; ({ const Value t114608[] = {({ const Value t114609[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114609, uint32_t(5)); }), TX(70)}; invoke(t114607, NM(129), SITE(74946), t114608, uint32_t(2)); }); });
(void)({ const Value t114610 = P15_56754; ({ const Value t114611[] = {({ const Value t114612[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114612, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114610, NM(129), SITE(74947), t114611, uint32_t(3)); }); });
Value F6_56755 = ({ const Value t114613[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114613, uint32_t(5)); });
(void)({ const Value t114614 = P15_56754; ({ const Value t114615[] = {F6_56755, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114614, NM(116), SITE(74948), t114615, uint32_t(2)); }); });
(void)({ const Value t114616 = P15_56754; ({ const Value t114617[] = {F6_56755, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114616, NM(127), SITE(74949), t114617, uint32_t(4)); }); });
for (Walk t114618(listed({Value(34.0)})); t114618.next();) { Value x_56756 = t114618.now();
{
(void)({ const Value t114619 = P15_56754; ({ const Value t114620[] = {glue({TX(89), x_56756, TX(7139), add(x_56756, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114619, NM(128), SITE(74950), t114620, uint32_t(4)); }); });
(void)({ const Value t114621 = P15_56754; ({ const Value t114622[] = {glue({TX(89), add(x_56756, Value(1.6)), TX(7139), add(x_56756, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114621, NM(128), SITE(74951), t114622, uint32_t(4)); }); });
(void)({ const Value t114623 = P15_56754; ({ const Value t114624[] = {({ const Value t114625[] = {add(x_56756, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114625, uint32_t(3)); }), TX(119)}; invoke(t114623, NM(129), SITE(74952), t114624, uint32_t(2)); }); });
}
}
(void)({ const Value t114626 = P15_56754; ({ const Value t114627[] = {({ const Value t114628[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114628, uint32_t(3)); }), TX(128)}; invoke(t114626, NM(116), SITE(74953), t114627, uint32_t(2)); }); });
(void)({ const Value t114629 = P15_56754; ({ const Value t114630[] = {({ const Value t114631[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114631, uint32_t(3)); }), TX(70)}; invoke(t114629, NM(116), SITE(74954), t114630, uint32_t(2)); }); });
(void)({ const Value t114632 = P15_56754; ({ const Value t114633[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114632, NM(117), SITE(74955), t114633, uint32_t(4)); }); });
(void)({ const Value t114634 = P15_56754; ({ const Value t114635[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114634, NM(117), SITE(74956), t114635, uint32_t(4)); }); });
(void)({ const Value t114636 = P15_56754; ({ const Value t114637[] = {({ const Value t114638[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114638, uint32_t(3)); }), TX(119)}; invoke(t114636, NM(116), SITE(74957), t114637, uint32_t(2)); }); });
(void)({ const Value t114639 = P15_56754; ({ const Value t114640[] = {({ const Value t114641[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114641, uint32_t(5)); }), TX(128)}; invoke(t114639, NM(116), SITE(74958), t114640, uint32_t(2)); }); });
(void)({ const Value t114642 = P15_56754; ({ const Value t114643[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114642, NM(136), SITE(74959), t114643, uint32_t(4)); }); });
(void)({ const Value t114644 = P15_56754; ({ const Value t114645[] = {({ const Value t114646[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114646, uint32_t(5)); }), TX(70)}; invoke(t114644, NM(129), SITE(74960), t114645, uint32_t(2)); }); });
(void)({ const Value t114647 = P15_56754; ({ const Value t114648[] = {TX(60), ({ const Value t114649[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114649, uint32_t(5)); })}; invoke(t114647, NM(133), SITE(74961), t114648, uint32_t(2)); }); });
(void)({ const Value t114650 = P15_56754; ({ const Value t114651[] = {TX(143), ({ const Value t114652[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114652, uint32_t(5)); })}; invoke(t114650, NM(133), SITE(74962), t114651, uint32_t(2)); }); });
(void)({ const Value t114653[] = {P15_56754, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t114653, uint32_t(7)); });
return undefined;
}
// dust 15714
Value w8396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56959 = c[0]; Value x02_56960 = c[1]; Value y02_56961 = c[2]; Value x12_56962 = c[3]; Value y12_56963 = c[4]; 
return ({ const Value t115890 = P15_56959; ({ const Value t115891[] = {({ const Value t115892[] = {x02_56960, y02_56961, x12_56962, y12_56963}; call(G.bx3_445, undefined, t115892, uint32_t(4)); }), y02_56961, y12_56963, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t115890, NM(127), SITE(75428), t115891, uint32_t(4)); }); });
}
// front 17338
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57340 = c[0]; 
(void)({ const Value t118724 = P15_57340; ({ const Value t118725[] = {({ const Value t118726[] = {TX(7771)}; call(G.s_576, undefined, t118726, uint32_t(1)); }), TX(281)}; invoke(t118724, NM(129), SITE(76373), t118725, uint32_t(2)); }); });
(void)({ const Value t118727 = P15_57340; ({ const Value t118728[] = {({ const Value t118729[] = {TX(7772)}; call(G.m_577, undefined, t118729, uint32_t(1)); }), TX(281)}; invoke(t118727, NM(116), SITE(76374), t118728, uint32_t(2)); }); });
Value B14_57341 = ({ const Value t118730[] = {G.S7_587, TX(7773)}; call(G.hull_578, undefined, t118730, uint32_t(2)); });
(void)({ const Value t118731 = P15_57340; ({ const Value t118732[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t118731, NM(150), SITE(76375), t118732, uint32_t(3)); }); });
(void)({ const Value t118733 = P15_57340; ({ const Value t118734[] = {({ const Value t118735[] = {TX(7774)}; call(G.m_577, undefined, t118735, uint32_t(1)); }), TX(70)}; invoke(t118733, NM(116), SITE(76376), t118734, uint32_t(2)); }); });
(void)({ const Value t118736 = P15_57340; ({ const Value t118737[] = {B14_57341}; invoke(t118736, NM(116), SITE(76377), t118737, uint32_t(1)); }); });
(void)({ const Value t118738[] = {P15_57340, B14_57341, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t118738, uint32_t(6)); });
(void)({ const Value t118739 = P15_57340; ({ const Value t118740[] = {({ const Value t118741[] = {TX(7775)}; call(G.m_577, undefined, t118741, uint32_t(1)); }), TX(70)}; invoke(t118739, NM(116), SITE(76378), t118740, uint32_t(2)); }); });
(void)({ const Value t118742 = P15_57340; ({ const Value t118743[] = {({ const Value t118744[] = {TX(7776)}; call(G.m_577, undefined, t118744, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118742, NM(127), SITE(76379), t118743, uint32_t(4)); }); });
(void)({ const Value t118745 = P15_57340; ({ const Value t118746[] = {({ const Value t118747[] = {TX(7777)}; call(G.s_576, undefined, t118747, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118745, NM(128), SITE(76380), t118746, uint32_t(4)); }); });
(void)({ const Value t118748 = P15_57340; ({ const Value t118749[] = {({ const Value t118750[] = {TX(7778)}; call(G.s_576, undefined, t118750, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118748, NM(117), SITE(76381), t118749, uint32_t(4)); }); });
(void)({ const Value t118751 = P15_57340; ({ const Value t118752[] = {({ const Value t118753[] = {TX(7779)}; call(G.s_576, undefined, t118753, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t118751, NM(117), SITE(76382), t118752, uint32_t(4)); }); });
Value K2_57342 = ({ const Value t118754[] = {TX(7780)}; call(G.m_577, undefined, t118754, uint32_t(1)); });
(void)({ const Value t118755 = P15_57340; ({ const Value t118756[] = {K2_57342, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118755, NM(127), SITE(76383), t118756, uint32_t(4)); }); });
(void)({ const Value t118757 = P15_57340; ({ const Value t118758[] = {({ const Value t118759[] = {TX(7781)}; call(G.s_576, undefined, t118759, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t118757, NM(135), SITE(76384), t118758, uint32_t(4)); }); });
(void)({ const Value t118760 = P15_57340; ({ const Value t118761[] = {({ const Value t118762[] = {TX(7782)}; call(G.s_576, undefined, t118762, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t118760, NM(128), SITE(76385), t118761, uint32_t(4)); }); });
(void)({ const Value t118763 = P15_57340; ({ const Value t118764[] = {TX(7783), Value(0.5), TX(123), Value(0.85)}; invoke(t118763, NM(117), SITE(76386), t118764, uint32_t(4)); }); });
(void)({ const Value t118765 = P15_57340; ({ const Value t118766[] = {({ const Value t118767[] = {TX(7784)}; call(G.s_576, undefined, t118767, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t118765, NM(135), SITE(76387), t118766, uint32_t(4)); }); });
Value L5_57343 = ({ const Value t118768[] = {TX(7785)}; call(G.s_576, undefined, t118768, uint32_t(1)); });
(void)({ const Value t118769 = P15_57340; ({ const Value t118770[] = {L5_57343, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t118769, NM(129), SITE(76388), t118770, uint32_t(2)); }); });
(void)({ const Value t118771 = P15_57340; ({ const Value t118772[] = {L5_57343, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t118771, NM(135), SITE(76389), t118772, uint32_t(4)); }); });
(void)({ const Value t118773 = P15_57340; ({ const Value t118774[] = {L5_57343, Value(0.8), TX(70), Value(0.95)}; invoke(t118773, NM(128), SITE(76390), t118774, uint32_t(4)); }); });
{ double x_57347 = 38.0;
for (; (x_57347 < 64.0); (void)(x_57347 = (x_57347 + 2.2))) {
(void)({ const Value t118776 = P15_57340; ({ const Value t118777[] = {glue({TX(89), Value(x_57347), TX(7786), Value((x_57347 + 0.3)), TX(7787)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t118776, NM(128), SITE(76391), t118777, uint32_t(4)); }); });
} }
(void)({ const Value t118778 = P15_57340; ({ const Value t118779[] = {({ const Value t118780[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t118780, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t118778, NM(129), SITE(76392), t118779, uint32_t(2)); }); });
(void)({ const Value t118781 = P15_57340; ({ const Value t118782[] = {({ const Value t118783[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t118783, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118781, NM(128), SITE(76393), t118782, uint32_t(4)); }); });
(void)({ const Value t118784 = P15_57340; ({ const Value t118785[] = {TX(7020), ({ const Value t118786[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t118786, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118784, NM(133), SITE(76394), t118785, uint32_t(3)); }); });
{ double x_57348 = 38.0;
for (; (x_57348 < 49.0); (void)(x_57348 = (x_57348 + 1.6))) {
{
double h4_57349 = std::sqrt((46.0 - Jpow((x_57348 - 43.0), 2.0)));
(void)({ const Value t118788 = P15_57340; ({ const Value t118789[] = {glue({TX(89), Value(x_57348), TX(1), Value((58.8 - h4_57349)), TX(7684), Value((58.8 + h4_57349))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t118788, NM(128), SITE(76395), t118789, uint32_t(4)); }); });
}
} }
(void)({ const Value t118790 = P15_57340; ({ const Value t118791[] = {({ const Value t118792[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t118792, uint32_t(3)); }), TX(70)}; invoke(t118790, NM(129), SITE(76396), t118791, uint32_t(2)); }); });
(void)({ const Value t118793 = P15_57340; ({ const Value t118794[] = {TX(117), ({ const Value t118795[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t118795, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t118793, NM(133), SITE(76397), t118794, uint32_t(3)); }); });
(void)({ const Value t118796 = P15_57340; ({ const Value t118797[] = {({ const Value t118798[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t118798, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t118796, NM(128), SITE(76398), t118797, uint32_t(4)); }); });
(void)({ const Value t118799 = P15_57340; ({ const Value t118800[] = {({ const Value t118801[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t118801, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t118799, NM(129), SITE(76399), t118800, uint32_t(2)); }); });
(void)({ const Value t118802 = P15_57340; ({ const Value t118803[] = {({ const Value t118804[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t118804, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t118802, NM(128), SITE(76400), t118803, uint32_t(4)); }); });
(void)({ const Value t118805 = P15_57340; ({ const Value t118806[] = {TX(117), ({ const Value t118807[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t118807, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t118805, NM(133), SITE(76401), t118806, uint32_t(3)); }); });
(void)({ const Value t118808 = P15_57340; ({ const Value t118809[] = {({ const Value t118810[] = {TX(7788)}; call(G.s_576, undefined, t118810, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t118808, NM(128), SITE(76402), t118809, uint32_t(4)); }); });
(void)({ const Value t118811[] = {P15_57340, B14_57341, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t118811, uint32_t(6)); });
Value U2_57344 = ({ const Value t118812[] = {TX(7789)}; call(G.s_576, undefined, t118812, uint32_t(1)); });
(void)({ const Value t118813 = P15_57340; ({ const Value t118814[] = {U2_57344, TX(70)}; invoke(t118813, NM(129), SITE(76403), t118814, uint32_t(2)); }); });
(void)({ const Value t118815 = P15_57340; ({ const Value t118816[] = {U2_57344, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t118815, NM(135), SITE(76404), t118816, uint32_t(4)); }); });
(void)({ const Value t118817 = P15_57340; ({ const Value t118818[] = {U2_57344, Value(0.4), TX(123), Value(0.7)}; invoke(t118817, NM(128), SITE(76405), t118818, uint32_t(4)); }); });
(void)({ const Value t118819 = P15_57340; ({ const Value t118820[] = {({ const Value t118821[] = {TX(7790)}; call(G.s_576, undefined, t118821, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t118819, NM(129), SITE(76406), t118820, uint32_t(2)); }); });
(void)({ const Value t118822 = P15_57340; ({ const Value t118823[] = {TX(143), ({ const Value t118824[] = {TX(7791)}; call(G.s_576, undefined, t118824, uint32_t(1)); })}; invoke(t118822, NM(133), SITE(76407), t118823, uint32_t(2)); }); });
{ double i_57350 = 0.0;
for (; (i_57350 < 5.0); (i_57350 = (i_57350 + 1.0))) {
(void)({ const Value t118826 = P15_57340; ({ const Value t118827[] = {glue({TX(89), Value((62.4 + (i_57350 * 1.5))), TX(7792)}), Value(0.2), TX(70), Value(0.3)}; invoke(t118826, NM(128), SITE(76408), t118827, uint32_t(4)); }); });
} }
(void)({ const Value t118828 = P15_57340; ({ const Value t118829[] = {({ const Value t118830[] = {TX(7790)}; call(G.s_576, undefined, t118830, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118828, NM(128), SITE(76409), t118829, uint32_t(4)); }); });
Value M7_57345 = ({ const Value t118831[] = {TX(7793)}; call(G.m_577, undefined, t118831, uint32_t(1)); });
(void)({ const Value t118832 = P15_57340; ({ const Value t118833[] = {M7_57345, TX(70)}; invoke(t118832, NM(116), SITE(76410), t118833, uint32_t(2)); }); });
(void)({ const Value t118834 = P15_57340; ({ const Value t118835[] = {({ const Value t118836[] = {TX(7794)}; call(G.s_576, undefined, t118836, uint32_t(1)); })}; invoke(t118834, NM(129), SITE(76411), t118835, uint32_t(1)); }); });
(void)({ const Value t118837 = P15_57340; ({ const Value t118838[] = {({ const Value t118839[] = {TX(7794)}; call(G.s_576, undefined, t118839, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t118837, NM(135), SITE(76412), t118838, uint32_t(4)); }); });
(void)({ const Value t118840 = P15_57340; ({ const Value t118841[] = {({ const Value t118842[] = {TX(7795)}; call(G.m_577, undefined, t118842, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t118840, NM(127), SITE(76413), t118841, uint32_t(4)); }); });
{ double y_57351 = 28.2;
for (; (y_57351 < 36.4); (void)(y_57351 = (y_57351 + 1.3))) {
(void)({ const Value t118844 = P15_57340; ({ const Value t118845[] = {glue({TX(7796), Value(y_57351), TX(7797)}), Value(0.25), TX(70), Value(0.7)}; invoke(t118844, NM(117), SITE(76414), t118845, uint32_t(4)); }); });
} }
(void)({ const Value t118846 = P15_57340; ({ const Value t118847[] = {M7_57345, Value(0.4), TX(123), Value(0.8)}; invoke(t118846, NM(117), SITE(76415), t118847, uint32_t(4)); }); });
(void)({ const Value t118848[] = {P15_57340, B14_57341, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t118848, uint32_t(6)); });
(void)({ const Value t118849 = P15_57340; ({ const Value t118850[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t118849, NM(136), SITE(76416), t118850, uint32_t(4)); }); });
Value E2_57346 = ({ const Value t118851[] = {TX(7798)}; call(G.m_577, undefined, t118851, uint32_t(1)); });
(void)({ const Value t118852 = P15_57340; ({ const Value t118853[] = {E2_57346, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t118852, NM(116), SITE(76417), t118853, uint32_t(2)); }); });
(void)({ const Value t118854 = P15_57340; ({ const Value t118855[] = {E2_57346, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t118854, NM(127), SITE(76418), t118855, uint32_t(4)); }); });
(void)({ const Value t118856 = P15_57340; ({ const Value t118857[] = {({ const Value t118858[] = {TX(7799)}; call(G.s_576, undefined, t118858, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t118856, NM(117), SITE(76419), t118857, uint32_t(4)); }); });
return undefined;
}
// end 20017
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57845 = c[0]; Value bare6_57846 = c[1]; Value at19_57847 = c[2]; Value front7_57848 = c[3]; 
Value J4_57849 = ({ const Value t121287[] = {S44_57845}; call(G.sitting_656, undefined, t121287, uint32_t(1)); }); Value C7_57850 = element(get(J4_57849, NM(254), SITE(77389)), 1.0); Value H7_57851 = get(J4_57849, NM(255), SITE(77390)); Value l_57852 = ({ const Value t121290 = ({ const Value t121288 = f188(J4_57849, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121289[] = {Value(function(w8598, "", 1, {}, 2))}; invoke(t121288, NM(70), SITE(77391), t121289, uint32_t(1)); }); }); ({ const Value t121291[] = {Value(function(w8599, "", 1, {at19_57847}, 2))}; invoke(t121290, NM(16), SITE(77392), t121291, uint32_t(1)); }); });
(void)({ const Value t121292 = l_57852; ({ const Value t121293[] = {({ const Value t121294[] = {at19_57847, element(H7_57851, 1.0)}; call(G.skull_659, undefined, t121294, uint32_t(2)); })}; invoke(t121292, NM(2), SITE(77393), t121293, uint32_t(1)); }); });
(void)f8601(at19_57847, l_57852, C7_57850, bare6_57846, H7_57851);
if ((std::fabs(num(at19_57847)) > 20.0)) {
(void)f8601(Value((-num(at19_57847))), l_57852, C7_57850, bare6_57846, H7_57851);
}
if (truthy(({ const Value t121295 = front7_57848; !truthy(t121295) ? t121295 : element(S44_57845, 3.0); }))) {
(void)({ const Value t121296 = l_57852; ({ const Value t121297[] = {({ const Value t121301 = ({ Arr* t121298 = array(1); spread(t121298, ({ const Value t121300 = ({ const Value t121299[] = {Value(9.0)}; call(global(NM(122), SITE(77394)), undefined, t121299, uint32_t(1)); }); invoke(t121300, NM(112), SITE(77395), nullptr, uint32_t(0)); })); Value{t121298}; }); ({ const Value t121302[] = {Value(function(w8603, "", 1, {at19_57847, S44_57845}, 2))}; invoke(t121301, NM(16), SITE(77396), t121302, uint32_t(1)); }); })}; invoke(t121296, NM(2), SITE(77397), t121297, uint32_t(1)); }); });
}
return l_57852;
}
// headOf 23959
Value w8644(const Call& c) { (void)c;     Value d_58008 = c[0]; 
return ({ const Value t121621 = ({ const Value t121619 = get(f185(({ const Value t121618 = get(d_58008, NM(311), SITE(77532)); truthy(t121618) ? t121618 : get(d_58008, NM(362), SITE(77533)); })), NM(255), SITE(77534)); ({ const Value t121620[] = {Value(0.0), Value(2.0)}; invoke(t121619, NM(74), SITE(77535), t121620, uint32_t(2)); }); }); ({ const Value t121622[] = {Value(function(w8645, "", 1, {}, 2))}; invoke(t121621, NM(16), SITE(77536), t121622, uint32_t(1)); }); });
}
// vivid 24030
Value w8673(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58063 = c[0]; 
return ({ const Value t121786 = G.VIV_719; const Value t121787 = h4_58063; Value t121785 = element(t121786, t121787); if (t121785.none()) { t121785 = ({ const Value t121788 = Value(function(w8674, "", 0, {h4_58063}, 2)); call(t121788, undefined, nullptr, uint32_t(0)); }); put(t121786, t121787, t121785); } t121785; });
}
// bonnet 27131
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58515 = c[0]; 
(void)({ const Value t125460 = P15_58515; ({ const Value t125461[] = {({ const Value t125462[] = {TX(8834)}; call(G.run2_740, undefined, t125462, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125460, NM(128), SITE(78880), t125461, uint32_t(4)); }); });
(void)({ const Value t125463 = P15_58515; ({ const Value t125464[] = {({ const Value t125465[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125465, uint32_t(3)); }), TX(128)}; invoke(t125463, NM(129), SITE(78881), t125464, uint32_t(2)); }); });
(void)({ const Value t125466 = P15_58515; ({ const Value t125467[] = {({ const Value t125468[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125468, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125466, NM(135), SITE(78882), t125467, uint32_t(4)); }); });
(void)({ const Value t125469 = P15_58515; ({ const Value t125470[] = {({ const Value t125471[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125471, uint32_t(3)); }), TX(128)}; invoke(t125469, NM(129), SITE(78883), t125470, uint32_t(2)); }); });
(void)({ const Value t125472 = P15_58515; ({ const Value t125473[] = {({ const Value t125474[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125474, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125472, NM(135), SITE(78884), t125473, uint32_t(4)); }); });
Value h4_58516 = ({ const Value t125475[] = {TX(8835)}; call(G.half_737, undefined, t125475, uint32_t(1)); });
(void)({ const Value t125476 = P15_58515; ({ const Value t125477[] = {h4_58516, TX(116)}; invoke(t125476, NM(116), SITE(78885), t125477, uint32_t(2)); }); });
(void)({ const Value t125478 = P15_58515; ({ const Value t125479[] = {h4_58516, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125478, NM(127), SITE(78886), t125479, uint32_t(4)); }); });
(void)({ const Value t125480 = P15_58515; ({ const Value t125481[] = {h4_58516, Value(0.4), TX(70), Value(0.5)}; invoke(t125480, NM(117), SITE(78887), t125481, uint32_t(4)); }); });
return undefined;
}
// bonnet 27306
Value w8785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58552 = c[0]; 
Value f3_58553 = ({ const Value t125743[] = {TX(8875)}; call(G.half_737, undefined, t125743, uint32_t(1)); });
(void)({ const Value t125744 = P15_58552; ({ const Value t125745[] = {f3_58553, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125744, NM(116), SITE(78978), t125745, uint32_t(2)); }); });
(void)({ const Value t125746 = P15_58552; ({ const Value t125747[] = {f3_58553, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125746, NM(127), SITE(78979), t125747, uint32_t(4)); }); });
(void)({ const Value t125748 = P15_58552; ({ const Value t125749[] = {({ const Value t125750[] = {TX(8876)}; call(G.arch_738, undefined, t125750, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t125748, NM(117), SITE(78980), t125749, uint32_t(4)); }); });
(void)({ const Value t125751 = P15_58552; ({ const Value t125752[] = {({ const Value t125753[] = {TX(8877)}; call(G.arch_738, undefined, t125753, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t125751, NM(117), SITE(78981), t125752, uint32_t(4)); }); });
return undefined;
}
// sym 28227
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value d_58755 = c[0]; 
Value s2_58756 = ({ const Value t126576[] = {d_58755}; call(G.cut_802, undefined, t126576, uint32_t(1)); });
Value e_58757 = d_58755;
{ double i_58758 = (num(lengthOf(s2_58756, SITE(79295))) - 1.0);
for (; (i_58758 > 0.0); (i_58758 = (i_58758 - 1.0))) {
{
Value pts3_58759 = ({ Arr* t126578 = array(2); spread(t126578, ({ const Value t126579 = element(element(s2_58756, (i_58758 - 1.0)), 1.0); ({ const Value t126580[] = {Value((-2.0))}; invoke(t126579, NM(74), SITE(79296), t126580, uint32_t(1)); }); })); spread(t126578, element(element(s2_58756, i_58758), 1.0)); Value{t126578}; }); Value r4_58760 = Value(array());
{ double k_58761 = (num(lengthOf(pts3_58759, SITE(79297))) - 4.0);
for (; (k_58761 >= 0.0); (void)(k_58761 = (k_58761 - 2.0))) {
(void)({ const Value t126582 = r4_58760; ({ const Value t126583[] = {Value((-num(element(pts3_58759, k_58761)))), element(pts3_58759, (k_58761 + 1.0))}; invoke(t126582, NM(2), SITE(79298), t126583, uint32_t(2)); }); });
} }
(void)(e_58757 = ({ Value t126586 = e_58757; add(t126586, glue({TX(67), element(element(s2_58756, i_58758), 0.0), ({ const Value t126584 = r4_58760; ({ const Value t126585[] = {TX(67)}; invoke(t126584, NM(17), SITE(79299), t126585, uint32_t(1)); }); })})); }));
}
} }
return add(e_58757, TX(91));
}
// arc 29857
Value w8930(const Call& c) { (void)c;     Value x_59258 = c[0]; Value y_59259 = c[1]; Value r4_59260 = c[2]; Value R6_59261 = c[3]; Value a2_59262 = c[4]; Value b_59263 = c[5]; 
double n3_59265 = Jmax(2.0, std::ceil((std::fabs((num(b_59263) - num(a2_59262))) / 8.0))); Value o_59266 = Value(array());
{ double i_59269 = 0.0;
for (; (i_59269 <= n3_59265); (i_59269 = (i_59269 + 1.0))) {
(void)({ const Value t129277 = o_59266; ({ const Value t129278[] = {f8931(R6_59261, add(a2_59262, Value((({ double t129279 = (num(b_59263) - num(a2_59262)); (t129279 * i_59269); }) / n3_59265))), x_59258, y_59259)}; invoke(t129277, NM(2), SITE(80378), t129278, uint32_t(1)); }); });
} }
{ double i_59270 = n3_59265;
for (; (i_59270 >= 0.0); (i_59270 = (i_59270 - 1.0))) {
(void)({ const Value t129281 = o_59266; ({ const Value t129282[] = {f8931(r4_59260, add(a2_59262, Value((({ double t129283 = (num(b_59263) - num(a2_59262)); (t129283 * i_59270); }) / n3_59265))), x_59258, y_59259)}; invoke(t129281, NM(2), SITE(80379), t129282, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129284 = o_59266; ({ const Value t129285[] = {TX(69)}; invoke(t129284, NM(17), SITE(80380), t129285, uint32_t(1)); }); })), TX(91));
}
// bonnet 31085
Value w8972(const Call& c) { (void)c;     Value P15_59503 = c[0]; 
Value d_59504 = TX(9986);
(void)({ const Value t131414 = P15_59503; ({ const Value t131415[] = {d_59504, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131414, NM(127), SITE(81204), t131415, uint32_t(4)); }); });
(void)({ const Value t131416 = P15_59503; ({ const Value t131417[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131416, NM(117), SITE(81205), t131417, uint32_t(4)); }); });
(void)({ const Value t131418 = P15_59503; ({ const Value t131419[] = {TX(9988), Value(0.6), TX(113), Value(0.5)}; invoke(t131418, NM(117), SITE(81206), t131419, uint32_t(4)); }); });
return undefined;
}
// dash 32642
Value w9034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59945 = c[0]; 
(void)({ const Value t134039 = P15_59945; ({ const Value t134040[] = {TX(10514), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134039, NM(116), SITE(82245), t134040, uint32_t(2)); }); });
(void)({ const Value t134041 = P15_59945; ({ const Value t134042[] = {TX(10515), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134041, NM(127), SITE(82246), t134042, uint32_t(4)); }); });
(void)({ const Value t134043 = P15_59945; ({ const Value t134044[] = {TX(10516), Value(0.3), TX(92), Value(0.16)}; invoke(t134043, NM(117), SITE(82247), t134044, uint32_t(4)); }); });
Value H7_59946 = TX(10517);
(void)({ const Value t134045 = P15_59945; ({ const Value t134046[] = {H7_59946, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134045, NM(116), SITE(82248), t134046, uint32_t(2)); }); });
(void)({ const Value t134047 = P15_59945; ({ const Value t134048[] = {TX(10518), Value(0.5), TX(70), Value(0.9)}; invoke(t134047, NM(117), SITE(82249), t134048, uint32_t(4)); }); });
(void)({ const Value t134049 = P15_59945; ({ const Value t134050[] = {TX(10519), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134049, NM(116), SITE(82250), t134050, uint32_t(2)); }); });
(void)({ const Value t134051 = P15_59945; ({ const Value t134052[] = {({ const Value t134053[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134053, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134051, NM(116), SITE(82251), t134052, uint32_t(2)); }); });
for (Walk t134054(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134054.next();) { const Value t134055 = listOf(t134054.now()); Value y_59948 = element(t134055, 0.0); Value h4_59949 = element(t134055, 1.0);
{
(void)({ const Value t134056 = P15_59945; ({ const Value t134057[] = {({ const Value t134058[] = {Value((-39.6)), y_59948, Value(11.4), h4_59949, Value(0.4)}; call(G.box5_806, undefined, t134058, uint32_t(5)); }), TX(70)}; invoke(t134056, NM(116), SITE(82252), t134057, uint32_t(2)); }); });
(void)({ const Value t134059 = P15_59945; ({ const Value t134060[] = {({ const Value t134061[] = {Value((-39.6)), y_59948, Value(11.4), h4_59949, Value(0.4)}; call(G.box5_806, undefined, t134061, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134059, NM(117), SITE(82253), t134060, uint32_t(4)); }); });
{ double k_59950 = 0.0;
for (; (k_59950 < 4.0); (k_59950 = (k_59950 + 1.0))) {
(void)({ const Value t134063 = P15_59945; ({ const Value t134064[] = {glue({TX(10210), Value(({ double t134066 = ((num(y_59948) - (num(h4_59949) / 2.0)) + 1.0); (t134066 + (({ double t134065 = k_59950; (t134065 * (num(h4_59949) - 1.0)); }) / 3.4)); })), TX(10520)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134063, NM(117), SITE(82254), t134064, uint32_t(4)); }); });
} }
{ double k_59951 = 0.0;
for (; (k_59951 < 4.0); (k_59951 = (k_59951 + 1.0))) {
(void)({ const Value t134068 = P15_59945; ({ const Value t134069[] = {glue({TX(89), Value(((-43.4) + (k_59951 * 2.6))), TX(1), Value(((num(y_59948) - (num(h4_59949) / 2.0)) + 0.4)), TX(2726), Value((num(h4_59949) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134068, NM(117), SITE(82255), t134069, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134070 = P15_59945; ({ const Value t134071[] = {({ const Value t134072[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134072, uint32_t(5)); }), TX(70)}; invoke(t134070, NM(116), SITE(82256), t134071, uint32_t(2)); }); });
(void)({ const Value t134073 = P15_59945; ({ const Value t134074[] = {({ const Value t134075[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134075, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134073, NM(117), SITE(82257), t134074, uint32_t(4)); }); });
(void)({ const Value t134076 = P15_59945; ({ const Value t134077[] = {({ const Value t134078[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134078, uint32_t(3)); }), TX(70)}; invoke(t134076, NM(116), SITE(82258), t134077, uint32_t(2)); }); });
(void)({ const Value t134079 = P15_59945; ({ const Value t134080[] = {({ const Value t134081[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134081, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134079, NM(117), SITE(82259), t134080, uint32_t(4)); }); });
(void)({ const Value t134082 = P15_59945; ({ const Value t134083[] = {TX(10521), Value(0.5), TX(152), Value(0.8)}; invoke(t134082, NM(117), SITE(82260), t134083, uint32_t(4)); }); });
(void)({ const Value t134084 = P15_59945; ({ const Value t134085[] = {({ const Value t134086[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134086, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134084, NM(116), SITE(82261), t134085, uint32_t(2)); }); });
(void)({ const Value t134087 = P15_59945; ({ const Value t134088[] = {({ const Value t134089[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134089, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134087, NM(117), SITE(82262), t134088, uint32_t(4)); }); });
(void)({ const Value t134090 = P15_59945; ({ const Value t134091[] = {TX(10522), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134090, NM(116), SITE(82263), t134091, uint32_t(3)); }); });
for (Walk t134092(listed({Value(25.4)})); t134092.next();) { Value x_59952 = t134092.now();
{
(void)({ const Value t134093 = P15_59945; ({ const Value t134094[] = {({ const Value t134095[] = {x_59952, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134095, uint32_t(5)); }), TX(70)}; invoke(t134093, NM(116), SITE(82264), t134094, uint32_t(2)); }); });
(void)({ const Value t134096 = P15_59945; ({ const Value t134097[] = {({ const Value t134098[] = {x_59952, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134098, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134096, NM(117), SITE(82265), t134097, uint32_t(4)); }); });
}
}
(void)({ const Value t134099 = P15_59945; ({ const Value t134100[] = {({ const Value t134101[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134101, uint32_t(5)); }), TX(70)}; invoke(t134099, NM(116), SITE(82266), t134100, uint32_t(2)); }); });
for (Walk t134102(listed({Value(35.2), Value(47.6)})); t134102.next();) { Value x_59953 = t134102.now();
{
{ double k_59954 = 0.0;
for (; (k_59954 < 5.0); (k_59954 = (k_59954 + 1.0))) {
(void)({ const Value t134104 = P15_59945; ({ const Value t134105[] = {glue({TX(89), Value((num(x_59953) - 5.6)), TX(1), Value(((-28.6) + (k_59954 * 1.3))), TX(10523)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134104, NM(117), SITE(82267), t134105, uint32_t(4)); }); });
} }
{ double k_59955 = 0.0;
for (; (k_59955 < 4.0); (k_59955 = (k_59955 + 1.0))) {
(void)({ const Value t134107 = P15_59945; ({ const Value t134108[] = {glue({TX(89), Value(({ double t134109 = (num(x_59953) - 4.2); (t134109 + (k_59955 * 2.8)); })), TX(10524)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134107, NM(117), SITE(82268), t134108, uint32_t(4)); }); });
} }
}
}
for (Walk t134110(listed({Value(32.0), Value(40.6), Value(49.4)})); t134110.next();) { Value x_59956 = t134110.now();
{
(void)({ const Value t134111 = P15_59945; ({ const Value t134112[] = {({ const Value t134113[] = {x_59956, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134113, uint32_t(3)); }), TX(70)}; invoke(t134111, NM(116), SITE(82269), t134112, uint32_t(2)); }); });
(void)({ const Value t134114 = P15_59945; ({ const Value t134115[] = {({ const Value t134116[] = {x_59956, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134116, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134114, NM(117), SITE(82270), t134115, uint32_t(4)); }); });
(void)({ const Value t134117 = P15_59945; ({ const Value t134118[] = {glue({TX(89), x_59956, TX(10525)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134117, NM(117), SITE(82271), t134118, uint32_t(4)); }); });
}
}
(void)({ const Value t134119 = P15_59945; ({ const Value t134120[] = {({ const Value t134121[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134121, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134119, NM(116), SITE(82272), t134120, uint32_t(2)); }); });
(void)({ const Value t134122 = P15_59945; ({ const Value t134123[] = {({ const Value t134124[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134124, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134122, NM(117), SITE(82273), t134123, uint32_t(4)); }); });
(void)({ const Value t134125 = P15_59945; ({ const Value t134126[] = {({ const Value t134127[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134127, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134125, NM(116), SITE(82274), t134126, uint32_t(2)); }); });
for (Walk t134128(listed({Value(31.4), Value(50.6)})); t134128.next();) { Value x_59957 = t134128.now();
{
(void)({ const Value t134129 = P15_59945; ({ const Value t134130[] = {({ const Value t134131[] = {x_59957, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134131, uint32_t(3)); }), TX(129)}; invoke(t134129, NM(116), SITE(82275), t134130, uint32_t(2)); }); });
}
}
{ double k_59958 = 0.0;
for (; (k_59958 < 5.0); (k_59958 = (k_59958 + 1.0))) {
(void)({ const Value t134133 = P15_59945; ({ const Value t134134[] = {({ const Value t134135[] = {Value((36.4 + (k_59958 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134135, uint32_t(5)); }), TX(129)}; invoke(t134133, NM(116), SITE(82276), t134134, uint32_t(2)); }); });
} }
(void)({ const Value t134136 = P15_59945; ({ const Value t134137[] = {({ const Value t134138[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134138, uint32_t(5)); }), TX(70)}; invoke(t134136, NM(116), SITE(82277), t134137, uint32_t(2)); }); });
Value G22_59947 = TX(10526);
(void)({ const Value t134139 = P15_59945; ({ const Value t134140[] = {G22_59947, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134139, NM(127), SITE(82278), t134140, uint32_t(4)); }); });
(void)({ const Value t134141 = P15_59945; ({ const Value t134142[] = {G22_59947, Value(0.45), TX(70), Value(0.7)}; invoke(t134141, NM(117), SITE(82279), t134142, uint32_t(4)); }); });
(void)({ const Value t134143 = P15_59945; ({ const Value t134144[] = {({ const Value t134145[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134145, uint32_t(5)); }), TX(70)}; invoke(t134143, NM(116), SITE(82280), t134144, uint32_t(2)); }); });
(void)({ const Value t134146 = P15_59945; ({ const Value t134147[] = {({ const Value t134148[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134148, uint32_t(5)); }), TX(70)}; invoke(t134146, NM(116), SITE(82281), t134147, uint32_t(2)); }); });
{ double k_59959 = 0.0;
for (; (k_59959 < 4.0); (k_59959 = (k_59959 + 1.0))) {
(void)({ const Value t134150 = P15_59945; ({ const Value t134151[] = {glue({TX(10527), Value(((-28.6) + (k_59959 * 1.3))), TX(8381)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134150, NM(117), SITE(82282), t134151, uint32_t(4)); }); });
} }
(void)({ const Value t134152[] = {P15_59945, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134152, uint32_t(5)); });
return undefined;
}
// draw 35282
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60742 = c[0]; Value L5_60743 = c[1]; Value X_60744 = c[2]; 
const Value t138988 = listOf(({ const Value t138987[] = {P15_60742, L5_60743, X_60744, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain_938, undefined, t138987, uint32_t(4)); })); Value x_60745 = element(t138988, 0.0); Value y_60746 = element(t138988, 1.0);
(void)({ const Value t138989[] = {P15_60742, Value((num(x_60745) * 0.7)), Value((num(x_60745) * 0.5)), Value(0.0), Value((num(y_60746) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_923, undefined, t138989, uint32_t(7)); });
(void)({ const Value t138990[] = {P15_60742, ({ const Value t138991[] = {Value((num(x_60745) * 0.9)), Value(0.0), Value((num(x_60745) * 0.86)), Value((num(y_60746) - 12.0))}; call(G.two3_935, undefined, t138991, uint32_t(4)); }), Value(0.18)}; call(G.fold_928, undefined, t138990, uint32_t(3)); });
return undefined;
}
// also 36330
Value w9282(const Call& c) { (void)c;     Value P15_61326 = c[0]; Value near15_61327 = c[1]; Value far8_61328 = c[2]; 
Value b_61329 = ({ const Value t140561 = far8_61328; ({ const Value t140562[] = {TX(11422)}; invoke(t140561, NM(124), SITE(84552), t140562, uint32_t(1)); }); });
(void)({ const Value t140563 = P15_61326; ({ const Value t140564[] = {b_61329, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140563, NM(116), SITE(84553), t140564, uint32_t(2)); }); });
(void)({ const Value t140565 = P15_61326; ({ const Value t140566[] = {b_61329, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140565, NM(127), SITE(84554), t140566, uint32_t(4)); }); });
(void)({ const Value t140567 = P15_61326; ({ const Value t140568[] = {b_61329, Value(0.4), TX(70), Value(0.8)}; invoke(t140567, NM(117), SITE(84555), t140568, uint32_t(4)); }); });
for (Walk t140569(listed({Value(67.0), Value(77.0)})); t140569.next();) { Value u_61330 = t140569.now();
(void)({ const Value t140570 = P15_61326; ({ const Value t140571[] = {({ const Value t140572 = far8_61328; ({ const Value t140573[] = {listed({listed({u_61330, Value((-37.6))}), listed({u_61330, Value((-49.4))})}), Value(false)}; invoke(t140572, NM(124), SITE(84556), t140573, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140570, NM(117), SITE(84557), t140571, uint32_t(4)); }); });
}
return undefined;
}
// wall 37288
Value w9342(const Call& c) { (void)c;     Value D11_61517 = c[0]; Value q2_61518 = c[1]; Value P15_61519 = c[2]; Value far8_61520 = c[3]; 
Value m3_61521 = (truthy(far8_61520) ? ({ const Value t141773 = get(q2_61518, NM(2890), SITE(85125)); !t141773.none() ? t141773 : get(q2_61518, NM(397), SITE(85126)); }) : get(q2_61518, NM(397), SITE(85127))); Value sail2_61522 = (truthy(far8_61520) ? ({ const Value t141774 = get(q2_61518, NM(2891), SITE(85128)); !t141774.none() ? t141774 : get(q2_61518, NM(2892), SITE(85129)); }) : get(q2_61518, NM(2892), SITE(85130))); Value post2_61523 = (truthy(far8_61520) ? ({ const Value t141775 = get(q2_61518, NM(2893), SITE(85131)); !t141775.none() ? t141775 : get(q2_61518, NM(1097), SITE(85132)); }) : get(q2_61518, NM(1097), SITE(85133)));
if (truthy(get(q2_61518, NM(294), SITE(85134)))) {
return ({ const Value t141776 = q2_61518; ({ const Value t141777[] = {D11_61517, P15_61519, far8_61520}; invoke(t141776, NM(1073), SITE(85135), t141777, uint32_t(3)); }); });
}
(void)({ Value t141779; t141779 = ({ const Value t141780 = q2_61518; const Value t141781 = get(t141780, NM(1291), SITE(85136)); if (t141781.none()) goto L141778; ({ const Value t141782[] = {D11_61517, P15_61519, far8_61520}; call(t141781, t141780, t141782, uint32_t(3)); }); }); L141778: t141779; });
if (truthy(m3_61521)) {
(void)({ const Value t141783 = D11_61517; ({ const Value t141784[] = {m3_61521}; invoke(t141783, NM(397), SITE(85137), t141784, uint32_t(1)); }); });
}
(void)({ const Value t141785 = D11_61517; ({ const Value t141786[] = {get(q2_61518, NM(178), SITE(85138))}; invoke(t141785, NM(640), SITE(85139), t141786, uint32_t(1)); }); });
Value c2_61524 = get(P15_61519, NM(186), SITE(85140));
(void)({ const Value t141787 = c2_61524; invoke(t141787, NM(35), SITE(85141), nullptr, uint32_t(0)); });
(void)({ const Value t141788 = c2_61524; ({ const Value t141789[] = {({ const Value t141790[] = {get(D11_61517, NM(192), SITE(85142))}; construct(global(NM(274), SITE(85143)), t141790, uint32_t(1)); })}; invoke(t141788, NM(121), SITE(85144), t141789, uint32_t(1)); }); });
if (truthy(get(q2_61518, NM(374), SITE(85145)))) {
(void)({ const Value t141791 = D11_61517; ({ Arr* t141792 = array(1); spread(t141792, get(q2_61518, NM(374), SITE(85146))); const Value t141792r = invoke(t141791, NM(374), SITE(85147), t141792->a, uint32_t(t141792->n)); keep(t141792); t141792r; }); });
}
(void)({ Value t141794; t141794 = ({ const Value t141795 = q2_61518; const Value t141796 = get(t141795, NM(1073), SITE(85148)); if (t141796.none()) goto L141793; ({ const Value t141797[] = {D11_61517, P15_61519, far8_61520}; call(t141796, t141795, t141797, uint32_t(3)); }); }); L141793: t141794; });
(void)({ const Value t141798 = P15_61519; ({ const Value t141799[] = {get(D11_61517, NM(192), SITE(85149)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141798, NM(127), SITE(85150), t141799, uint32_t(4)); }); });
(void)({ const Value t141800 = c2_61524; invoke(t141800, NM(40), SITE(85151), nullptr, uint32_t(0)); });
(void)({ const Value t141801 = D11_61517; ({ const Value t141802[] = {get(q2_61518, NM(2894), SITE(85152))}; invoke(t141801, NM(2894), SITE(85153), t141802, uint32_t(1)); }); });
(void)({ const Value t141803 = D11_61517; ({ const Value t141804[] = {get(q2_61518, NM(359), SITE(85154))}; invoke(t141803, NM(359), SITE(85155), t141804, uint32_t(1)); }); });
if (truthy(get(D11_61517, NM(294), SITE(85156)))) {
return ({ Value t141806; t141806 = ({ const Value t141807 = q2_61518; const Value t141808 = get(t141807, NM(1441), SITE(85157)); if (t141808.none()) goto L141805; ({ const Value t141809[] = {D11_61517, P15_61519, far8_61520}; call(t141808, t141807, t141809, uint32_t(3)); }); }); L141805: t141806; });
}
if (truthy(post2_61523)) {
(void)({ const Value t141810 = D11_61517; ({ Arr* t141811 = array(1); spread(t141811, post2_61523); const Value t141811r = invoke(t141810, NM(1097), SITE(85158), t141811->a, uint32_t(t141811->n)); keep(t141811); t141811r; }); });
}
if (truthy(sail2_61522)) {
(void)({ const Value t141812 = D11_61517; ({ Arr* t141813 = array(1); spread(t141813, sail2_61522); const Value t141813r = invoke(t141812, NM(2892), SITE(85159), t141813->a, uint32_t(t141813->n)); keep(t141813); t141813r; }); });
}
(void)({ const Value t141814 = D11_61517; invoke(t141814, NM(2888), SITE(85160), nullptr, uint32_t(0)); });
(void)({ Value t141816; t141816 = ({ const Value t141817 = q2_61518; const Value t141818 = get(t141817, NM(1441), SITE(85161)); if (t141818.none()) goto L141815; ({ const Value t141819[] = {D11_61517, P15_61519, far8_61520}; call(t141818, t141817, t141819, uint32_t(3)); }); }); L141815: t141816; });
return undefined;
}
// at3 37478
Value w9347(const Call& c) { (void)c;     Value H7_61547 = c[0]; Value u_61548 = c[1]; Value w_61549 = c[2]; 
double d_61550 = (({ double t141850 = (num(element(H7_61547, 6.0)) * num(u_61548)); (t141850 + (num(element(H7_61547, 7.0)) * num(w_61549))); }) + 1.0);
return listed({Value((num(({ double t141852 = ({ double t141851 = (num(element(H7_61547, 0.0)) * num(u_61548)); (t141851 + (num(element(H7_61547, 1.0)) * num(w_61549))); }); add(Value(t141852), element(H7_61547, 2.0)); })) / d_61550)), Value((num(({ double t141854 = ({ double t141853 = (num(element(H7_61547, 3.0)) * num(u_61548)); (t141853 + (num(element(H7_61547, 4.0)) * num(w_61549))); }); add(Value(t141854), element(H7_61547, 5.0)); })) / d_61550))});
}
// na 37615
Value w9377(const Call& c) { (void)c;     Value p_61652 = c[0]; 
return ({ const Value t142033 = Value((num(p_61652) * 12.8)); ({ const Value t142034[] = {Value(2.0)}; invoke(t142033, NM(437), SITE(85277), t142034, uint32_t(1)); }); });
}
// begins 37857
Value w9399(const Call& c) { (void)c;     Value t_61717 = c[0]; Value l_61718 = c[1]; Value e_61719 = c[2]; 
Value a2_61720 = add(get(t_61717, NM(103), SITE(85353)), e_61719);
for (Walk t142115(l_61718); t142115.next();) { Value q2_61721 = t142115.now();
if ((((!equal(q2_61721, t_61717) && equal(get(q2_61721, NM(83), SITE(85354)), TX(492))) && !truthy(get(q2_61721, NM(484), SITE(85355)))) && ({ Value t142116 = get(q2_61721, NM(103), SITE(85356)); less(t142116, get(t_61717, NM(103), SITE(85357)), 0); }))) {
(void)(a2_61720 = Value(({ Value t142117 = a2_61720; Jmax(num(t142117), (num(get(q2_61721, NM(101), SITE(85358))) - num(e_61719))); })));
}
}
return a2_61720;
}
// townOf 37916
Value w9406(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61738 = c[0]; 
Value t_61739 = ({ const Value t142142 = G.towns_1044; ({ const Value t142143[] = {c2_61738}; invoke(t142142, NM(75), SITE(85382), t142143, uint32_t(1)); }); });
if (({ Value t142144 = t_61739; equal(t142144, ({ 0.0; undefined; })); })) {
(void)({ const Value t142145 = G.towns_1044; ({ const Value t142146[] = {c2_61738, (t_61739 = ({ const Value t142151 = ({ Value t142148; t142148 = ({ const Value t142149 = get(c2_61738, NM(663), SITE(85383)); if (t142149.none()) goto L142147; ({ const Value t142150[] = {Value(function(w9407, "", 1, {}, 2))}; invoke(t142149, NM(208), SITE(85384), t142150, uint32_t(1)); }); }); L142147: t142148; }); truthy(t142151) ? t142151 : null; }))}; invoke(t142145, NM(76), SITE(85385), t142146, uint32_t(2)); }); });
}
return t_61739;
}
// function 38672
Value w9474(const Call& c) { (void)c;     Value v_61999 = c[0]; 
return Value((num(v_61999) * 0.97));
}
// source 38994
Value w9517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62216 = c[0]; Value x_62217 = c[1]; Value y_62218 = c[2]; Value dx_62219 = c[3]; Value dy_62220 = c[4]; Value r0_62221 = c[5]; Value r12_62222 = c[6]; Value col_62223 = c[7]; Value a2_62224 = c[8]; 
if (!truthy(G.list3_1111)) {
return Value(false);
}
Value M7_62225 = ({ const Value t142937 = c2_62216; invoke(t142937, NM(548), SITE(85982), nullptr, uint32_t(0)); }); double k_62226 = ({ Value t142938 = get(M7_62225, NM(60), SITE(85983)); Jhypot(num(t142938), num(get(M7_62225, NM(129), SITE(85984)))); });
(void)(G.last_1112 = null);
(void)({ const Value t142939 = G.list3_1111; ({ const Value t142940[] = {listed({({ double t142942 = ({ double t142941 = (num(get(M7_62225, NM(60), SITE(85985))) * num(x_62217)); (t142941 + (num(get(M7_62225, NM(186), SITE(85986))) * num(y_62218))); }); add(Value(t142942), get(M7_62225, NM(549), SITE(85987))); }), ({ double t142944 = ({ double t142943 = (num(get(M7_62225, NM(129), SITE(85988))) * num(x_62217)); (t142943 + (num(get(M7_62225, NM(550), SITE(85989))) * num(y_62218))); }); add(Value(t142944), get(M7_62225, NM(116), SITE(85990))); }), Value(({ double t142945 = (num(get(M7_62225, NM(60), SITE(85991))) * num(dx_62219)); (t142945 + (num(get(M7_62225, NM(186), SITE(85992))) * num(dy_62220))); })), Value(({ double t142946 = (num(get(M7_62225, NM(129), SITE(85993))) * num(dx_62219)); (t142946 + (num(get(M7_62225, NM(550), SITE(85994))) * num(dy_62220))); })), Value((num(r0_62221) * k_62226)), Value((num(r12_62222) * k_62226)), col_62223, Value((num(a2_62224) * num(get(c2_62216, NM(30), SITE(85995)))))})}; invoke(t142939, NM(2), SITE(85996), t142940, uint32_t(1)); }); });
return Value(true);
}
// sunSide 39595
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62307 = c[0]; 
return ({ const Value t143048[] = {Value(std::sin(({ Value t143051 = get(get(get(K2_62307, NM(602), SITE(86055)), NM(575), SITE(86056)), NM(608), SITE(86057)); (num(t143051) - (num(({ const Value t143049 = get(K2_62307, NM(500), SITE(86058)); ({ const Value t143050[] = {get(K2_62307, NM(103), SITE(86059))}; invoke(t143049, NM(694), SITE(86060), t143050, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1152, undefined, t143048, uint32_t(1)); });
}
// barge 40583
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62568 = c[0]; Value i_62569 = c[1]; Value T6_62570 = c[2]; 
const Value t143545 = T6_62570; needObject(t143545); Value r4_62571 = get(t143545, NM(61), SITE(86463)); Value R6_62572 = ({ const Value t143546[] = {K2_62568}; call(G.river_1197, undefined, t143546, uint32_t(1)); });
if (!truthy(R6_62572)) {
return undefined;
}
double len3_62573 = (less(({ const Value t143547[] = {Value(1.0)}; call(r4_62571, undefined, t143547, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_62574 = (less(({ const Value t143548[] = {Value(2.0)}; call(r4_62571, undefined, t143548, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62575 = ({ Value t143551 = get(i_62569, NM(103), SITE(86464)); add(t143551, ({ const Value t143549[] = {K2_62568, Value(520.0), Value(3.4), ({ const Value t143550[] = {Value(3.0)}; call(r4_62571, undefined, t143550, uint32_t(1)); }), Value(dir_62574)}; call(G.run4_1198, undefined, t143549, uint32_t(5)); })); }); Value z_62576 = get(i_62569, NM(493), SITE(86465)); double m3_62577 = ({ Value t143552 = get(K2_62568, NM(116), SITE(86466)); (num(t143552) / num(add(z_62576, get(K2_62568, NM(587), SITE(86467))))); }); Value X_62578 = ({ const Value t143553 = K2_62568; ({ const Value t143554[] = {x_62575, z_62576}; invoke(t143553, NM(592), SITE(86468), t143554, uint32_t(2)); }); });
if ((less(X_62578, Value((num(get(get(K2_62568, NM(476), SITE(86469)), NM(7), SITE(86470))) - (130.0 * m3_62577))), 0) || less(X_62578, add(get(K2_62568, NM(595), SITE(86471)), Value((130.0 * m3_62577))), 1))) {
return undefined;
}
Value y_62579 = ({ const Value t143555 = K2_62568; ({ const Value t143556[] = {get(R6_62572, NM(702), SITE(86472)), z_62576}; invoke(t143555, NM(593), SITE(86473), t143556, uint32_t(2)); }); }); Value P15_62580 = ({ const Value t143557[] = {K2_62568, X_62578, y_62579, Value(m3_62577), get(T6_62570, NM(49), SITE(86474)), Value(dir_62574)}; call(G.pen_1193, undefined, t143557, uint32_t(6)); }); Value load_62581 = ({ const Value t143558[] = {Value(4.0)}; call(r4_62571, undefined, t143558, uint32_t(1)); }); double up6_62582 = (less(load_62581, Value(0.25), 0) ? 3.0 : 1.5); double h4_62583 = (len3_62573 / 2.0);
(void)({ const double t143559 = 0.9; set(get(K2_62568, NM(186), SITE(86475)), NM(290), Value(t143559), SITE(86476)); t143559; });
(void)({ const Value t143560[] = {K2_62568, Value((num(X_62578) - ((dir_62574 * h4_62583) * m3_62577))), y_62579, Value(m3_62577), Value(dir_62574), Value(26.0)}; call(G.wake_1199, undefined, t143560, uint32_t(6)); });
(void)({ const Value t143561 = P15_62580; ({ const Value t143562[] = {listed({listed({Value((-h4_62583)), Value(0.0)}), listed({Value((-h4_62583)), Value((up6_62582 + 0.7))}), listed({Value(((-h4_62583) + 14.0)), Value((up6_62582 + 0.5))}), listed({Value((h4_62583 - 9.0)), Value(up6_62582)}), listed({Value((h4_62583 - 0.5)), Value((up6_62582 + 1.3))}), listed({Value((h4_62583 - 3.0)), Value(0.0)})}), ({ const Value t143563 = T6_62570; ({ const Value t143564[] = {({ Value t143566 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t143566, double(i32((num(({ const Value t143565[] = {Value(5.0)}; call(r4_62571, undefined, t143565, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143563, NM(559), SITE(86477), t143564, uint32_t(1)); }); })}; invoke(t143561, NM(562), SITE(86478), t143562, uint32_t(2)); }); });
(void)({ const Value t143567 = P15_62580; ({ const Value t143568[] = {listed({listed({Value((-h4_62583)), Value((up6_62582 + 0.35))}), listed({Value((-h4_62583)), Value((up6_62582 + 0.7))}), listed({Value(((-h4_62583) + 14.0)), Value((up6_62582 + 0.5))}), listed({Value((h4_62583 - 9.0)), Value(up6_62582)}), listed({Value((h4_62583 - 0.5)), Value((up6_62582 + 1.3))}), listed({Value((h4_62583 - 0.7)), Value((up6_62582 + 0.9))}), listed({Value((h4_62583 - 9.0)), Value((up6_62582 - 0.3))}), listed({Value(((-h4_62583) + 14.0)), Value((up6_62582 + 0.2))})}), ({ const Value t143569 = T6_62570; ({ const Value t143570[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t143569, NM(559), SITE(86479), t143570, uint32_t(1)); }); }), Value(false)}; invoke(t143567, NM(562), SITE(86480), t143568, uint32_t(3)); }); });
if ((less(load_62581, Value(0.25), 3) && less(load_62581, Value(0.62), 0))) {
{
Value l_62586 = listed({listed({Value(((-h4_62583) + 17.0)), Value(up6_62582)})});
{ double a2_62587 = ((-h4_62583) + 19.0);
for (; (a2_62587 < (h4_62583 - 13.0)); (void)(a2_62587 = (a2_62587 + 6.0))) {
(void)({ const Value t143572 = l_62586; ({ const Value t143573[] = {listed({Value(a2_62587), Value(((up6_62582 + 1.4) + (0.9 * num(({ const Value t143574[] = {Value(6.0), Value(double(i32(a2_62587) | i32(0.0)))}; call(r4_62571, undefined, t143574, uint32_t(2)); })))))}), listed({Value((a2_62587 + 3.0)), Value((up6_62582 + 1.9))})}; invoke(t143572, NM(2), SITE(86481), t143573, uint32_t(2)); }); });
} }
(void)({ const Value t143575 = l_62586; ({ const Value t143576[] = {listed({Value((h4_62583 - 11.0)), Value(up6_62582)})}; invoke(t143575, NM(2), SITE(86482), t143576, uint32_t(1)); }); });
(void)({ const Value t143577 = P15_62580; ({ const Value t143578[] = {l_62586, ({ const Value t143579 = T6_62570; ({ const Value t143580[] = {(less(load_62581, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t143579, NM(559), SITE(86483), t143580, uint32_t(1)); }); })}; invoke(t143577, NM(562), SITE(86484), t143578, uint32_t(2)); }); });
}
} else {
if (less(load_62581, Value(0.62), 3)) {
{ double a2_62588 = ((-h4_62583) + 17.0);
for (; (a2_62588 < (h4_62583 - 14.0)); (void)(a2_62588 = (a2_62588 + 6.3))) {
{ double q2_62589 = 0.0;
for (; (q2_62589 < 2.0); (q2_62589 = (q2_62589 + 1.0))) {
if (less(({ const Value t143583[] = {Value(7.0), Value(double(i32(({ double t143584 = (a2_62588 * 2.0); (t143584 + q2_62589); })) | i32(0.0)))}; call(r4_62571, undefined, t143583, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t143585 = P15_62580; ({ const Value t143586[] = {Value(a2_62588), Value((up6_62582 + (q2_62589 * 2.5))), Value(6.1), Value(2.5), ({ const Value t143587 = T6_62570; ({ const Value t143588[] = {({ Value t143591 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t143591, double(i32((num(({ const Value t143589[] = {Value(8.0), Value(double(i32(({ double t143590 = (a2_62588 * 2.0); (t143590 + q2_62589); })) | i32(0.0)))}; call(r4_62571, undefined, t143589, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t143587, NM(559), SITE(86485), t143588, uint32_t(1)); }); })}; invoke(t143585, NM(476), SITE(86486), t143586, uint32_t(5)); }); });
} else {
(void)({ const Value t143592 = P15_62580; ({ const Value t143593[] = {Value(((-h4_62583) + 17.0)), Value(up6_62582), Value((len3_62573 - 31.0)), Value(0.9), ({ const Value t143594 = T6_62570; ({ const Value t143595[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t143594, NM(559), SITE(86487), t143595, uint32_t(1)); }); })}; invoke(t143592, NM(476), SITE(86488), t143593, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t143596 = P15_62580; ({ const Value t143597[] = {Value(((-h4_62583) + 17.0)), Value(up6_62582), Value((len3_62573 - 31.0)), Value(1.2), ({ const Value t143598 = T6_62570; ({ const Value t143599[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t143598, NM(559), SITE(86489), t143599, uint32_t(1)); }); })}; invoke(t143596, NM(476), SITE(86490), t143597, uint32_t(5)); }); });
}
}
(void)({ const Value t143600 = P15_62580; ({ const Value t143601[] = {Value(((-h4_62583) + 2.0)), Value((up6_62582 + 0.6)), Value(11.0), Value(2.7), ({ const Value t143602 = T6_62570; ({ const Value t143603[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t143602, NM(559), SITE(86491), t143603, uint32_t(1)); }); })}; invoke(t143600, NM(476), SITE(86492), t143601, uint32_t(5)); }); });
(void)({ const Value t143604 = P15_62580; ({ const Value t143605[] = {Value(((-h4_62583) + 7.0)), Value((up6_62582 + 3.3)), Value(4.6), Value(2.3), ({ const Value t143606 = T6_62570; ({ const Value t143607[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t143606, NM(559), SITE(86493), t143607, uint32_t(1)); }); })}; invoke(t143604, NM(476), SITE(86494), t143605, uint32_t(5)); }); });
(void)({ const Value t143608 = P15_62580; ({ const Value t143609[] = {Value(((-h4_62583) + 7.3)), Value((up6_62582 + 4.0)), Value(4.0), Value(1.1), ({ const Value t143610[] = {K2_62568, Value(0.1)}; call(G.pane5_1194, undefined, t143610, uint32_t(2)); })}; invoke(t143608, NM(476), SITE(86495), t143609, uint32_t(5)); }); });
(void)({ const Value t143611 = P15_62580; ({ const Value t143612[] = {listed({listed({listed({Value(((-h4_62583) + 0.6)), Value((up6_62582 + 0.7))}), listed({Value(((-h4_62583) + 0.6)), Value((up6_62582 + 4.4))})}), listed({listed({Value((h4_62583 - 4.0)), Value((up6_62582 + 0.8))}), listed({Value((h4_62583 - 4.0)), Value((up6_62582 + 4.8))})})}), get(T6_62570, NM(49), SITE(86496)), Value(0.8)}; invoke(t143611, NM(210), SITE(86497), t143612, uint32_t(3)); }); });
const Value t143613 = K2_62568; needObject(t143613); Value c2_62584 = get(t143613, NM(186), SITE(86498)); double t_62585 = (num(get(K2_62568, NM(502), SITE(86499))) * 3.0);
(void)({ const Value t143614 = c2_62584; invoke(t143614, NM(119), SITE(86500), nullptr, uint32_t(0)); });
(void)({ const Value t143615 = c2_62584; ({ const Value t143616[] = {({ const Value t143617 = P15_62580; ({ const Value t143618[] = {Value(((-h4_62583) + 0.6))}; invoke(t143617, NM(477), SITE(86501), t143618, uint32_t(1)); }); }), ({ const Value t143619 = P15_62580; ({ const Value t143620[] = {Value((up6_62582 + 4.4))}; invoke(t143619, NM(560), SITE(86502), t143620, uint32_t(1)); }); })}; invoke(t143615, NM(326), SITE(86503), t143616, uint32_t(2)); }); });
(void)({ const Value t143621 = c2_62584; ({ const Value t143622[] = {({ const Value t143623 = P15_62580; ({ const Value t143624[] = {Value(((-h4_62583) - 2.2))}; invoke(t143623, NM(477), SITE(86504), t143624, uint32_t(1)); }); }), ({ const Value t143625 = P15_62580; ({ const Value t143626[] = {Value(((up6_62582 + 4.2) + (0.3 * std::sin(t_62585))))}; invoke(t143625, NM(560), SITE(86505), t143626, uint32_t(1)); }); })}; invoke(t143621, NM(276), SITE(86506), t143622, uint32_t(2)); }); });
(void)({ const Value t143627 = c2_62584; ({ const Value t143628[] = {({ const Value t143629 = P15_62580; ({ const Value t143630[] = {Value(((-h4_62583) - 2.2))}; invoke(t143629, NM(477), SITE(86507), t143630, uint32_t(1)); }); }), ({ const Value t143631 = P15_62580; ({ const Value t143632[] = {Value(((up6_62582 + 2.9) + (0.3 * std::sin(t_62585))))}; invoke(t143631, NM(560), SITE(86508), t143632, uint32_t(1)); }); })}; invoke(t143627, NM(276), SITE(86509), t143628, uint32_t(2)); }); });
(void)({ const Value t143633 = c2_62584; ({ const Value t143634[] = {({ const Value t143635 = P15_62580; ({ const Value t143636[] = {Value(((-h4_62583) + 0.6))}; invoke(t143635, NM(477), SITE(86510), t143636, uint32_t(1)); }); }), ({ const Value t143637 = P15_62580; ({ const Value t143638[] = {Value((up6_62582 + 3.0))}; invoke(t143637, NM(560), SITE(86511), t143638, uint32_t(1)); }); })}; invoke(t143633, NM(276), SITE(86512), t143634, uint32_t(2)); }); });
(void)({ const Value t143641 = ({ const Value t143639 = T6_62570; ({ const Value t143640[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t143639, NM(559), SITE(86513), t143640, uint32_t(1)); }); }); set(c2_62584, NM(27), t143641, SITE(86514)); t143641; });
(void)({ const Value t143642 = c2_62584; invoke(t143642, NM(204), SITE(86515), nullptr, uint32_t(0)); });
if (less(get(get(K2_62568, NM(207), SITE(86516)), NM(65), SITE(86517)), Value(0.01), 1)) {
{
(void)({ const Value t143648 = ({ const Value t143643 = K2_62568; ({ const Value t143644[] = {G.WHITE5_1189, ({ const Value t143645 = get(K2_62568, NM(207), SITE(86518)); ({ const Value t143646[] = {({ const Value t143647[] = {Value(9.0)}; call(r4_62571, undefined, t143647, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t143645, NM(220), SITE(86519), t143646, uint32_t(4)); }); })}; invoke(t143643, NM(555), SITE(86520), t143644, uint32_t(2)); }); }); set(c2_62584, NM(27), t143648, SITE(86521)); t143648; });
(void)({ const Value t143649 = c2_62584; ({ const Value t143650[] = {Value((num(({ const Value t143651 = P15_62580; ({ const Value t143652[] = {Value((h4_62583 - 4.0))}; invoke(t143651, NM(477), SITE(86522), t143652, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t143653 = P15_62580; ({ const Value t143654[] = {Value((up6_62582 + 5.0))}; invoke(t143653, NM(560), SITE(86523), t143654, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t143649, NM(46), SITE(86524), t143650, uint32_t(4)); }); });
}
}
(void)({ const Value t143655[] = {K2_62568, Value((num(X_62578) - (h4_62583 * m3_62577))), add(X_62578, Value((h4_62583 * m3_62577))), y_62579, Value(((0.7 * up6_62582) * m3_62577))}; call(G.mirror4_1200, undefined, t143655, uint32_t(5)); });
return undefined;
}
// whiteship 40619
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62590 = c[0]; Value i_62591 = c[1]; Value T6_62592 = c[2]; 
const Value t143656 = T6_62592; needObject(t143656); Value r4_62593 = get(t143656, NM(61), SITE(86525)); Value R6_62594 = ({ const Value t143657[] = {K2_62590}; call(G.river_1197, undefined, t143657, uint32_t(1)); });
if (!truthy(R6_62594)) {
return undefined;
}
double dir_62595 = (less(({ const Value t143658[] = {Value(2.0)}; call(r4_62593, undefined, t143658, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62596 = ({ Value t143661 = get(i_62591, NM(103), SITE(86526)); add(t143661, ({ const Value t143659[] = {K2_62590, Value(480.0), Value(4.4), ({ const Value t143660[] = {Value(3.0)}; call(r4_62593, undefined, t143660, uint32_t(1)); }), Value(dir_62595)}; call(G.run4_1198, undefined, t143659, uint32_t(5)); })); }); Value z_62597 = get(i_62591, NM(493), SITE(86527)); double m3_62598 = ({ Value t143662 = get(K2_62590, NM(116), SITE(86528)); (num(t143662) / num(add(z_62597, get(K2_62590, NM(587), SITE(86529))))); }); Value X_62599 = ({ const Value t143663 = K2_62590; ({ const Value t143664[] = {x_62596, z_62597}; invoke(t143663, NM(592), SITE(86530), t143664, uint32_t(2)); }); });
if ((less(X_62599, Value((num(get(get(K2_62590, NM(476), SITE(86531)), NM(7), SITE(86532))) - (60.0 * m3_62598))), 0) || less(X_62599, add(get(K2_62590, NM(595), SITE(86533)), Value((60.0 * m3_62598))), 1))) {
return undefined;
}
Value y_62600 = ({ const Value t143665 = K2_62590; ({ const Value t143666[] = {get(R6_62594, NM(702), SITE(86534)), z_62597}; invoke(t143665, NM(593), SITE(86535), t143666, uint32_t(2)); }); }); Value P15_62601 = ({ const Value t143667[] = {K2_62590, X_62599, y_62600, Value(m3_62598), get(T6_62592, NM(49), SITE(86536)), Value(dir_62595)}; call(G.pen_1193, undefined, t143667, uint32_t(6)); }); Value wh_62602 = ({ const Value t143668 = T6_62592; ({ const Value t143669[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143668, NM(559), SITE(86537), t143669, uint32_t(1)); }); });
(void)({ const double t143670 = 0.9; set(get(K2_62590, NM(186), SITE(86538)), NM(290), Value(t143670), SITE(86539)); t143670; });
(void)({ const Value t143671[] = {K2_62590, Value((num(X_62599) - ((dir_62595 * 25.0) * m3_62598))), y_62600, Value(m3_62598), Value(dir_62595), Value(22.0)}; call(G.wake_1199, undefined, t143671, uint32_t(6)); });
(void)({ const Value t143672 = P15_62601; ({ const Value t143673[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143674 = T6_62592; ({ const Value t143675[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143674, NM(559), SITE(86540), t143675, uint32_t(1)); }); })}; invoke(t143672, NM(562), SITE(86541), t143673, uint32_t(2)); }); });
(void)({ const Value t143676 = P15_62601; ({ const Value t143677[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62602}; invoke(t143676, NM(562), SITE(86542), t143677, uint32_t(2)); }); });
(void)({ const Value t143678 = P15_62601; ({ const Value t143679[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62602}; invoke(t143678, NM(562), SITE(86543), t143679, uint32_t(2)); }); });
{ double a2_62603 = (-22.6);
for (; (a2_62603 < 16.0); (void)(a2_62603 = (a2_62603 + 2.6))) {
(void)({ const Value t143681 = P15_62601; ({ const Value t143682[] = {Value(a2_62603), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143683[] = {K2_62590, Value(0.1)}; call(G.pane5_1194, undefined, t143683, uint32_t(2)); }), Value(false)}; invoke(t143681, NM(476), SITE(86544), t143682, uint32_t(6)); }); });
} }
{ double a2_62604 = (-20.6);
for (; (a2_62604 < 8.0); (void)(a2_62604 = (a2_62604 + 2.6))) {
(void)({ const Value t143685 = P15_62601; ({ const Value t143686[] = {Value(a2_62604), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143687[] = {K2_62590, Value(0.1)}; call(G.pane5_1194, undefined, t143687, uint32_t(2)); }), Value(false)}; invoke(t143685, NM(476), SITE(86545), t143686, uint32_t(6)); }); });
} }
(void)({ const Value t143688 = P15_62601; ({ const Value t143689[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62592, NM(49), SITE(86546)), Value(0.7)}; invoke(t143688, NM(210), SITE(86547), t143689, uint32_t(3)); }); });
{ double e_62605 = 0.0;
for (; (e_62605 < 14.0); (e_62605 = (e_62605 + 1.0))) {
if (((less(({ const Value t143691[] = {Value(10.0), Value(e_62605)}; call(r4_62593, undefined, t143691, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143693 = get(get(K2_62590, NM(207), SITE(86548)), NM(630), SITE(86549)); less(t143693, Value((1.0 - (5.0 * num(({ const Value t143692[] = {Value(12.0), Value(e_62605)}; call(r4_62593, undefined, t143692, uint32_t(2)); }))))), 1); })) && ({ Value t143695 = get(get(K2_62590, NM(501), SITE(86550)), NM(489), SITE(86551)); less(t143695, Value((0.05 + (0.1 * num(({ const Value t143694[] = {Value(13.0), Value(e_62605)}; call(r4_62593, undefined, t143694, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143701 = get(K2_62590, NM(186), SITE(86553)); ({ const Value t143700 = ({ const Value t143696 = T6_62592; ({ const Value t143697[] = {({ Value t143699 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143699, double(i32((num(({ const Value t143698[] = {Value(11.0), Value(e_62605)}; call(r4_62593, undefined, t143698, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143696, NM(559), SITE(86552), t143697, uint32_t(1)); }); }); set(t143701, NM(27), t143700, SITE(86554)); t143700; }); });
(void)({ const Value t143702 = get(K2_62590, NM(186), SITE(86555)); ({ const Value t143703[] = {({ const Value t143704 = P15_62601; ({ const Value t143705[] = {Value(((-20.5) + (e_62605 * 2.1)))}; invoke(t143704, NM(477), SITE(86556), t143705, uint32_t(1)); }); }), ({ const Value t143706 = P15_62601; ({ const Value t143707[] = {Value(8.0)}; invoke(t143706, NM(560), SITE(86557), t143707, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62598))), Value(Jmax(1.2, (1.1 * m3_62598)))}; invoke(t143702, NM(46), SITE(86558), t143703, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143708 = P15_62601; ({ const Value t143709[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62602}; invoke(t143708, NM(476), SITE(86559), t143709, uint32_t(5)); }); });
(void)({ const Value t143710[] = {K2_62590, Value((num(X_62599) - (25.0 * m3_62598))), add(X_62599, Value((25.0 * m3_62598))), y_62600, Value((1.4 * m3_62598))}; call(G.mirror4_1200, undefined, t143710, uint32_t(5)); });
return undefined;
}
// on14 41482
Value f9673(double y_63080, double u_63081, Value hue3_63082, Box* g_63076, Value css12_63067, Value mixc18_63068, Value b_63078, double k_63077, Value v_63069) { 
return ({ const Value t144906 = g_63076->v; ({ const Value t144907[] = {Value(y_63080), ({ const Value t144908[] = {({ const Value t144909[] = {b_63078, ({ const Value t144910 = hue3_63082; ({ const Value t144911[] = {Value(function(w9674, "", 1, {Value(k_63077)}, 2))}; invoke(t144910, NM(16), SITE(87295), t144911, uint32_t(1)); }); }), Value((u_63081 * num(v_63069)))}; call(mixc18_63068, undefined, t144909, uint32_t(3)); })}; call(css12_63067, undefined, t144908, uint32_t(1)); })}; invoke(t144906, NM(45), SITE(87296), t144907, uint32_t(2)); }); });
}
// forester 44204
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64482 = c[0]; Value q2_64483 = c[1]; Value T6_64484 = c[2]; 
(void)({ const Value t148905 = G.littles2_1357; ({ const Value t148906[] = {K2_64482, q2_64483, T6_64484}; invoke(t148905, NM(2919), SITE(90061), t148906, uint32_t(3)); }); });
const Value t148907 = K2_64482; needObject(t148907); Value c2_64485 = get(t148907, NM(186), SITE(90062)); const Value t148908 = T6_64484; needObject(t148908); Value m3_64486 = get(t148908, NM(302), SITE(90063));
{ double j_64487 = 0.0;
for (; (j_64487 < 4.0); (j_64487 = (j_64487 + 1.0))) {
{
const Value t148913 = listOf(({ const Value t148910 = T6_64484; ({ const Value t148911[] = {({ Value t148912 = add(get(q2_64483, NM(103), SITE(90064)), Value(5.0)); add(t148912, Value((Jmod(j_64487, 3.0) * 0.2))); })}; invoke(t148910, NM(81), SITE(90065), t148911, uint32_t(1)); }); })); Value x_64488 = element(t148913, 0.0); Value y_64489 = element(t148913, 1.0);
(void)({ const Value t148916 = ({ const Value t148914 = T6_64484; ({ const Value t148915[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148914, NM(204), SITE(90066), t148915, uint32_t(1)); }); }); set(c2_64485, NM(289), t148916, SITE(90067)); t148916; });
(void)({ const double t148917 = Jmax(1.4, (0.34 * num(m3_64486))); set(c2_64485, NM(290), Value(t148917), SITE(90068)); t148917; });
(void)({ const Value t148918 = c2_64485; invoke(t148918, NM(119), SITE(90069), nullptr, uint32_t(0)); });
(void)({ const Value t148919 = c2_64485; ({ const Value t148920[] = {x_64488, Value((num(y_64489) - ((0.2 + (j_64487 * 0.34)) * num(m3_64486))))}; invoke(t148919, NM(326), SITE(90070), t148920, uint32_t(2)); }); });
(void)({ const Value t148921 = c2_64485; ({ const Value t148922[] = {add(x_64488, Value((6.0 * num(m3_64486)))), Value((num(y_64489) - ((0.2 + (j_64487 * 0.34)) * num(m3_64486))))}; invoke(t148921, NM(276), SITE(90071), t148922, uint32_t(2)); }); });
(void)({ const Value t148923 = c2_64485; invoke(t148923, NM(291), SITE(90072), nullptr, uint32_t(0)); });
(void)({ const Value t148926 = ({ const Value t148924 = T6_64484; ({ const Value t148925[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148924, NM(204), SITE(90073), t148925, uint32_t(1)); }); }); set(c2_64485, NM(27), t148926, SITE(90074)); t148926; });
(void)({ const Value t148927 = get(T6_64484, NM(190), SITE(90075)); set(c2_64485, NM(289), t148927, SITE(90076)); t148927; });
(void)({ const double t148928 = 0.6; set(c2_64485, NM(290), Value(t148928), SITE(90077)); t148928; });
(void)({ const Value t148929 = c2_64485; invoke(t148929, NM(119), SITE(90078), nullptr, uint32_t(0)); });
(void)({ const Value t148930 = c2_64485; ({ const Value t148931[] = {x_64488, Value((num(y_64489) - ((0.2 + (j_64487 * 0.34)) * num(m3_64486)))), Value((0.1 * num(m3_64486))), Value((0.17 * num(m3_64486))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148930, NM(324), SITE(90079), t148931, uint32_t(7)); }); });
(void)({ const Value t148932 = c2_64485; invoke(t148932, NM(204), SITE(90080), nullptr, uint32_t(0)); });
(void)({ const Value t148933 = c2_64485; invoke(t148933, NM(291), SITE(90081), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148934 = K2_64482; ({ const Value t148935[] = {add(get(q2_64483, NM(103), SITE(90082)), Value(4.2)), get(q2_64483, NM(493), SITE(90083)), made(SHAPE(1546), {TX(11724), TX(11725), Value(1.0), TX(11726), TX(1076), Value(1.0)})}; invoke(t148934, NM(505), SITE(90084), t148935, uint32_t(3)); }); });
return undefined;
}
// afloat 44661
Value w9957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64620 = c[0]; Value i_64621 = c[1]; Value T6_64622 = c[2]; Value v_64623 = c[3]; Value way4_64624 = c[4]; Value t149290 = c[5]; if (t149290.undef()) t149290 = get(i_64621, NM(493), SITE(90359)); Value z_64625 = t149290; 
Value R6_64626 = ({ const Value t149291[] = {K2_64620}; call(G.river2_1370, undefined, t149291, uint32_t(1)); });
if (!truthy(R6_64626)) {
return null;
}
double dir_64627 = (less(({ const Value t149292 = T6_64622; ({ const Value t149293[] = {Value(2.0)}; invoke(t149292, NM(61), SITE(90360), t149293, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64628 = ({ Value t149297 = get(i_64621, NM(103), SITE(90361)); add(t149297, (truthy(v_64623) ? ({ const Value t149294[] = {K2_64620, way4_64624, v_64623, ({ const Value t149295 = T6_64622; ({ const Value t149296[] = {Value(3.0)}; invoke(t149295, NM(61), SITE(90362), t149296, uint32_t(1)); }); }), Value(dir_64627)}; call(G.run3_1163, undefined, t149294, uint32_t(5)); }) : Value(0.0))); }); double m3_64629 = ({ Value t149298 = get(K2_64620, NM(116), SITE(90363)); (num(t149298) / num(add(z_64625, get(K2_64620, NM(587), SITE(90364))))); }); Value X_64630 = ({ const Value t149299 = K2_64620; ({ const Value t149300[] = {x_64628, z_64625}; invoke(t149299, NM(592), SITE(90365), t149300, uint32_t(2)); }); });
Value deep4_64631 = ({ const Value t149301[] = {Value(({ Value t149304 = get(R6_64626, NM(702), SITE(90366)); (num(t149304) - num(({ const Value t149302 = get(K2_64620, NM(104), SITE(90367)); ({ const Value t149303[] = {x_64628, z_64625}; invoke(t149302, NM(81), SITE(90368), t149303, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t149301, uint32_t(3)); });
if (less(deep4_64631, Value(0.03), 0)) {
return null;
}
(void)({ const Value t149305 = get(K2_64620, NM(186), SITE(90369)); const Value t149307 = get(t149305, NM(30), SITE(90370)); const double t149308 = (num(t149307) * num(deep4_64631)); set(t149305, NM(30), Value(t149308), SITE(90371)); t149308; });
return made(SHAPE(1556), {Value(dir_64627), X_64630, ({ const Value t149309 = K2_64620; ({ const Value t149310[] = {get(R6_64626, NM(702), SITE(90372)), z_64625}; invoke(t149309, NM(593), SITE(90373), t149310, uint32_t(2)); }); }), Value(m3_64629), ({ Obj* t149311 = object(4); copyInto(t149311, T6_64622); t149311->put(NM(477), X_64630); t149311->put(NM(8), ({ const Value t149312 = K2_64620; ({ const Value t149313[] = {get(R6_64626, NM(702), SITE(90374)), z_64625}; invoke(t149312, NM(593), SITE(90375), t149313, uint32_t(2)); }); })); t149311->put(NM(302), Value(m3_64629)); Value{t149311}; })});
}
// panels 45226
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64939 = c[0]; Value i_64940 = c[1]; Value T6_64941 = c[2]; 
double n3_64942 = 3.0; Value C7_64943 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_64944 = 0.0;
for (; (e_64944 < n3_64942); (e_64944 = (e_64944 + 1.0))) {
{
Value h4_64945 = ({ Value t150288 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t150288, double(i32((num(({ const Value t150286 = T6_64941; ({ const Value t150287[] = {Value(1.0), Value(e_64944)}; invoke(t150286, NM(61), SITE(90950), t150287, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_64946 = (34.0 + (22.0 * num(({ const Value t150289 = T6_64941; ({ const Value t150290[] = {Value(2.0), Value(e_64944)}; invoke(t150289, NM(61), SITE(90951), t150290, uint32_t(2)); }); })))); Value P15_64947 = f477(K2_64939, T6_64941, made(SHAPE(1559), {Value(({ double t150293 = ((e_64944 - (n3_64942 / 2.0)) * 66.0); (t150293 + (6.0 * num(({ const Value t150291 = T6_64941; ({ const Value t150292[] = {Value(3.0), Value(e_64944)}; invoke(t150291, NM(61), SITE(90952), t150292, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_64948 = Jround((num(h4_64945) / 2.8)); double nx_64949 = Jround((w_64946 / 3.0));
(void)({ const Value t150294 = P15_64947; ({ const Value t150295[] = {Value(0.0), Value((-0.4)), Value(w_64946), add(h4_64945, Value(0.4)), element(C7_64943, Jmod(double(i32(({ double t150298 = (num(({ const Value t150296 = T6_64941; ({ const Value t150297[] = {Value(4.0)}; invoke(t150296, NM(61), SITE(90953), t150297, uint32_t(1)); }); })) * 5.0); (t150298 + e_64944); })) | i32(0.0)), 5.0))}; invoke(t150294, NM(476), SITE(90954), t150295, uint32_t(5)); }); });
(void)({ const Value t150299 = P15_64947; ({ const Value t150300[] = {Value((w_64946 - 6.0)), Value((-0.4)), Value(6.0), add(h4_64945, Value(0.4)), element(C7_64943, Jmod(double(i32((({ double t150303 = (num(({ const Value t150301 = T6_64941; ({ const Value t150302[] = {Value(4.0)}; invoke(t150301, NM(61), SITE(90955), t150302, uint32_t(1)); }); })) * 5.0); (t150303 + e_64944); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t150299, NM(476), SITE(90956), t150300, uint32_t(5)); }); });
(void)({ const Value t150304 = P15_64947; ({ const Value t150305[] = {Value(1.0), Value(1.0), Value((nx_64949 - 2.0)), Value(f3_64948), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t150306 = get(i_64940, NM(492), SITE(90957)); add(t150306, Value((e_64944 * 3.0))); })}; invoke(t150304, NM(569), SITE(90958), t150305, uint32_t(9)); }); });
if (less(get(T6_64941, NM(302), SITE(90959)), Value(0.9), 1)) {
{
Value l_64950 = Value(array());
{ double q2_64951 = 1.0;
for (; (q2_64951 < f3_64948); (q2_64951 = (q2_64951 + 1.0))) {
(void)({ const Value t150308 = l_64950; ({ const Value t150309[] = {listed({listed({Value(0.0), Value((q2_64951 * 2.8))}), listed({Value(w_64946), Value((q2_64951 * 2.8))})})}; invoke(t150308, NM(2), SITE(90960), t150309, uint32_t(1)); }); });
} }
(void)({ const Value t150310 = P15_64947; ({ const Value t150311[] = {l_64950, ({ const Value t150312 = K2_64939; ({ const Value t150313[] = {G.BLACK3_1158, Value(0.16)}; invoke(t150312, NM(555), SITE(90961), t150313, uint32_t(2)); }); }), Value(0.6)}; invoke(t150310, NM(210), SITE(90962), t150311, uint32_t(3)); }); });
{ double q2_64952 = 0.0;
for (; (q2_64952 < f3_64948); (q2_64952 = (q2_64952 + 1.0))) {
{ double u_64953 = 0.0;
for (; (u_64953 < 3.0); (u_64953 = (u_64953 + 1.0))) {
(void)({ const Value t150316 = P15_64947; ({ const Value t150317[] = {Value((w_64946 * (0.12 + (u_64953 * 0.26)))), Value((0.5 + (q2_64952 * 2.8))), Value(3.2), Value(1.0), ({ Value t150320 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t150320, double(i32((num(({ const Value t150318 = T6_64941; ({ const Value t150319[] = {Value(5.0)}; invoke(t150318, NM(61), SITE(90963), t150319, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t150316, NM(476), SITE(90964), t150317, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150321 = P15_64947; ({ const Value t150322[] = {Value((w_64946 * 0.4)), h4_64945, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t150321, NM(476), SITE(90965), t150322, uint32_t(5)); }); });
(void)({ const Value t150323 = P15_64947; ({ const Value t150324[] = {Value((w_64946 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t150323, NM(476), SITE(90966), t150324, uint32_t(5)); }); });
(void)({ const Value t150325 = P15_64947; ({ const Value t150326[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t150327 = T6_64941; ({ const Value t150328[] = {Value(6.0), Value(e_64944)}; invoke(t150327, NM(61), SITE(90967), t150328, uint32_t(2)); }); }))))), TX(225), Value((e_64944 + 1.0))}; invoke(t150325, NM(574), SITE(90968), t150326, uint32_t(5)); }); });
(void)({ const Value t150329 = P15_64947; ({ const Value t150330[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(225), Value((e_64944 + 3.0))}; invoke(t150329, NM(574), SITE(90969), t150330, uint32_t(5)); }); });
}
} }
return undefined;
}
// mesa 45901
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65346 = c[0]; Value X_65347 = c[1]; Value z_65348 = c[2]; 
return ({ const Value t151599[] = {({ Value t151602 = ({ const Value t151600[] = {sd_65346, Value((1660.0 + double(i32((num(z_65348) / 700.0)) | i32(0.0)))), Value((num(X_65347) / ((num(z_65348) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151600, uint32_t(3)); }); add(t151602, Value((0.12 * num(({ const Value t151601[] = {sd_65346, Value(1661.0), Value((num(X_65347) / ((num(z_65348) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151601, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151599, uint32_t(3)); });
}
// port 45907
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value X_65355 = c[0]; Value z_65356 = c[1]; Value base11_65357 = c[2]; Value k_65358 = c[3]; Value sd_65359 = c[4]; Value w_65360 = c[5]; 
Value V5_65361 = get(G.LEVEL2_1385, NM(662), SITE(91727)); Value B14_65362 = ({ const Value t151606[] = {w_65360, X_65355}; call(G.far3_1205, undefined, t151606, uint32_t(2)); }); Value q2_65363 = ({ const Value t151607[] = {sd_65359, add(Value(1440.0), k_65358), Value((num(X_65355) / ((num(z_65356) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151607, uint32_t(3)); });
if (less(z_65356, Value(62.0), 0)) {
return Value((num(base11_65357) - 0.8));
}
if (less(z_65356, Value(80.0), 0)) {
return Value(({ Value t151608 = add(V5_65361, Value(2.6)); Jmax(num(t151608), (num(base11_65357) - 5.0)); }));
}
if (((less(z_65356, Value(262.0), 0) && less(z_65356, B14_65362, 0)) || (less(z_65356, Value(300.0), 0) && less(B14_65362, Value(262.0), 1)))) {
return Value((num(V5_65361) - 4.0));
}
if (less(z_65356, Value(1000.0), 0)) {
return ({ Value t151609 = add(V5_65361, Value(5.6)); add(t151609, Value((0.5 * num(q2_65363)))); });
}
return ({ Value t151613 = ({ Value t151612 = add(V5_65361, Value(8.0)); add(t151612, Value(({ double t151611 = (less(z_65356, Value(3000.0), 1) ? 26.0 : 9.0); (t151611 * num(add(Value(0.5), ({ const Value t151610[] = {sd_65359, add(Value(1441.0), k_65358), Value((num(X_65355) / ((num(z_65356) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151610, uint32_t(3)); })))); }))); }); add(t151613, Value((2.0 * num(q2_65363)))); });
}
// has 46268
Value w10087(const Call& c) { (void)c;     Value R6_65653 = c[0]; 
return get(R6_65653, NM(2925), SITE(92119));
}
// function 46289
Value w10092(const Call& c) { (void)c;   const Value k_65673 = c.fn->held_()[0];  Value R6_65677 = c[0]; 
return Value((truthy(element(R6_65677, k_65673)) ? 1.0 : 0.0));
}
// farmshop 47629
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66078 = c[0]; Value q2_66079 = c[1]; Value T6_66080 = c[2]; 
Value P15_66081 = f477(K2_66078, T6_66080, undefined);
(void)({ const Value t153123 = P15_66081; ({ const Value t153124[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.5)}; invoke(t153123, NM(568), SITE(92683), t153124, uint32_t(8)); }); });
(void)({ const Value t153125 = P15_66081; ({ const Value t153126[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t153125, NM(476), SITE(92684), t153126, uint32_t(5)); }); });
(void)({ const Value t153127 = P15_66081; ({ const Value t153128[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_66079, NM(495), SITE(92685))}; invoke(t153127, NM(569), SITE(92686), t153128, uint32_t(9)); }); });
(void)({ const Value t153129 = P15_66081; ({ const Value t153130[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_66079, NM(495), SITE(92687)), Value(1.0))}; invoke(t153129, NM(569), SITE(92688), t153130, uint32_t(9)); }); });
(void)({ const Value t153131 = P15_66081; ({ const Value t153132[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t153131, NM(476), SITE(92689), t153132, uint32_t(5)); }); });
(void)({ const Value t153133 = P15_66081; ({ const Value t153134[] = {TX(11769), Value(0.0), Value(3.17), Value(0.56)}; invoke(t153133, NM(39), SITE(92690), t153134, uint32_t(4)); }); });
bool fall3_66082 = (less(({ const Value t153135[] = {K2_66078}; call(G.doyOf_1165, undefined, t153135, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t153136[] = {K2_66078}; call(G.doyOf_1165, undefined, t153136, uint32_t(1)); }), Value(325.0), 0));
{ double e_66083 = 0.0;
for (; (e_66083 < 5.0); (e_66083 = (e_66083 + 1.0))) {
if (fall3_66082) {
(void)({ const Value t153138 = P15_66081; ({ const Value t153139[] = {Value((3.7 + (e_66083 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t153140 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t153140, double(i32(e_66083) & i32(1.0))); })}; invoke(t153138, NM(564), SITE(92691), t153139, uint32_t(5)); }); });
} else {
if ((e_66083 < 3.0)) {
{
(void)({ const Value t153141 = P15_66081; ({ const Value t153142[] = {Value((3.4 + (e_66083 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t153141, NM(476), SITE(92692), t153142, uint32_t(5)); }); });
(void)({ const Value t153143[] = {({ Obj* t153144 = object(2); copyInto(t153144, P15_66081); t153144->put(NM(349), Value(function(w10186, "disc", 5, {P15_66081}, 2))); Value{t153144}; }), Value((3.52 + (e_66083 * 1.15))), Value(0.78), Value(6.0), ({ Value t153145 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t153145, e_66083); }), Value(0.11)}; call(G.heap_1452, undefined, t153143, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t153146 = P15_66081; ({ const Value t153147[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t153146, NM(562), SITE(92693), t153147, uint32_t(2)); }); });
(void)({ const Value t153148 = P15_66081; ({ const Value t153149[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_66081, NM(190), SITE(92694)), Value(0.9)}; invoke(t153148, NM(210), SITE(92695), t153149, uint32_t(3)); }); });
if (truthy(({ const Value t153150[] = {K2_66078}; call(G.out_1443, undefined, t153150, uint32_t(1)); }))) {
{
(void)({ const Value t153151[] = {K2_66078, q2_66079, Value(2.2), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one5_1445, undefined, t153151, uint32_t(4)); });
if (less(({ const Value t153152 = T6_66080; ({ const Value t153153[] = {Value(3.0)}; invoke(t153152, NM(61), SITE(92696), t153153, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153154[] = {K2_66078, q2_66079, Value((-4.8)), made(SHAPE(272), {Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t153154, uint32_t(5)); });
}
}
}
return undefined;
}
// function 51484
Value w10409(const Call& c) { (void)c;   const Value T6_66935 = c.fn->held_()[0];  Value o_66940 = c[0]; 
return ({ const Value t155223 = get(T6_66935, NM(117), SITE(94261)); ({ const Value t155224[] = {o_66940}; invoke(t155223, NM(443), SITE(94262), t155224, uint32_t(1)); }); });
}
// function 51568
Value w10419(const Call& c) { (void)c;   const Value q2_66978 = c.fn->held_()[0]; Box* x_66982 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_66981 = num(c.fn->held_()[2]); const Value T6_66977 = c.fn->held_()[3];  Value o_66983 = c[0]; Value i_66984 = c[1]; 
if (truthy(i_66984)) {
(void)(x_66982->v = Value(({ Value t155293 = x_66982->v; (num(t155293) - ({ double t155292 = (num(({ Value t155291 = get(o_66983, NM(85), SITE(94331)); add(t155291, get(({ Value t155290 = get(q2_66978, NM(1508), SITE(94332)); element(t155290, (num(i_66984) - 1.0)); }), NM(85), SITE(94333))); })) / 2.0); (t155292 + (equal(i_66984, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t155294 = global(NM(50), SITE(94334)); ({ const Value t155295[] = {o_66983, made(SHAPE(1624), {x_66982->v, Value(at19_66981), Value(at19_66981), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_66983, NM(822), SITE(94335)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_66984, Value(0.0)) && less(lengthOf(get(q2_66978, NM(1508), SITE(94339)), SITE(94340)), Value(1.0), 1)) ? get(get(get(T6_66977, NM(790), SITE(94336)), NM(2961), SITE(94337)), NM(256), SITE(94338)) : null), Value(equal(i_66984, Value(0.0)))})}; invoke(t155294, NM(55), SITE(94341), t155295, uint32_t(2)); }); });
if (!truthy(({ const Value t155296 = get(T6_66977, NM(117), SITE(94342)); ({ const Value t155297[] = {o_66983}; invoke(t155296, NM(443), SITE(94343), t155297, uint32_t(1)); }); }))) {
(void)({ const Value t155298 = get(T6_66977, NM(117), SITE(94344)); ({ const Value t155299[] = {o_66983}; invoke(t155298, NM(2), SITE(94345), t155299, uint32_t(1)); }); });
}
(void)({ const Value t155300 = get(q2_66978, NM(117), SITE(94346)); ({ const Value t155301[] = {o_66983}; invoke(t155300, NM(2), SITE(94347), t155301, uint32_t(1)); }); });
return undefined;
}
// function 51852
Value w10456(const Call& c) { (void)c;     Value i_67159 = c[0]; 
return Value((((equal(get(i_67159, NM(83), SITE(94852)), TX(54)) || equal(get(i_67159, NM(83), SITE(94853)), TX(55))) || equal(get(i_67159, NM(83), SITE(94854)), TX(369))) || equal(get(i_67159, NM(83), SITE(94855)), TX(495))));
}
// step 52084
Value w10476(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67249 = c[0]; Value s2_67250 = c[1]; Value v_67251 = c[2]; Value R6_67252 = c[3]; Value back6_67253 = c[4]; 
Value T6_67254 = get(self, NM(790), SITE(95103)); Value l_67255 = get(self, NM(117), SITE(95104));
if (!truthy(lengthOf(l_67255, SITE(95105)))) {
return undefined;
}
{ double i_67256 = (num(lengthOf(l_67255, SITE(95106))) - 1.0);
for (; (i_67256 >= 0.0); (i_67256 = (i_67256 - 1.0))) {
{
Value o_67257 = element(l_67255, i_67256);
if ((({ const Value t155994 = o_67257; const Value t155996 = get(t155994, NM(1307), SITE(95107)); const double t155997 = (num(t155996) - num(dt_67249)); set(t155994, NM(1307), Value(t155997), SITE(95108)); t155997; }) <= 0.0)) {
{
(void)({ const double t155998 = 0.4; set(o_67257, NM(1307), Value(t155998), SITE(95109)); t155998; });
(void)({ const Value t156001 = ({ const Value t155999 = T6_67254; ({ const Value t156000[] = {o_67257, get(o_67257, NM(103), SITE(95110))}; invoke(t155999, NM(3004), SITE(95111), t156000, uint32_t(2)); }); }); set(o_67257, NM(2526), t156001, SITE(95112)); t156001; });
}
}
(void)({ const Value t156002 = o_67257; const Value t156004 = get(t156002, NM(296), SITE(95113)); const Value t156005 = add(t156004, ({ const Value t156006[] = {Value(({ Value t156007 = get(o_67257, NM(2526), SITE(95114)); (num(t156007) - num(get(o_67257, NM(296), SITE(95115)))); })), Value(((-2.4) * num(dt_67249))), Value((0.9 * num(dt_67249)))}; call(G.clamp4_264, undefined, t156006, uint32_t(3)); })); set(t156002, NM(296), t156005, SITE(95116)); t156005; });
(void)({ const Value t156008 = o_67257; const Value t156010 = get(t156008, NM(103), SITE(95117)); const Value t156011 = add(t156010, Value((num(get(o_67257, NM(296), SITE(95118))) * num(dt_67249)))); set(t156008, NM(103), t156011, SITE(95119)); t156011; });
(void)({ const Value t156012 = o_67257; const Value t156014 = get(t156012, NM(374), SITE(95120)); const Value t156015 = add(t156014, Value((num(get(o_67257, NM(296), SITE(95121))) * num(dt_67249)))); set(t156012, NM(374), t156015, SITE(95122)); t156015; });
(void)({ const Value t156016 = o_67257; const Value t156018 = get(t156016, NM(1236), SITE(95123)); const Value t156019 = add(t156018, dt_67249); set(t156016, NM(1236), t156019, SITE(95124)); t156019; });
double d_67258 = (num(get(o_67257, NM(103), SITE(95125))) - num(s2_67250));
if ((std::fabs(d_67258) > G.REACH2_1683)) {
{
(void)({ const Value t156020 = l_67255; ({ const Value t156021[] = {Value(i_67256), Value(1.0)}; invoke(t156020, NM(526), SITE(95126), t156021, uint32_t(2)); }); });
continue;
}
}
double dv3_67259 = (num(get(o_67257, NM(296), SITE(95127))) - num(v_67251)); bool ahead3_67260 = (d_67258 > 0.0); double edge7_67261 = (ahead3_67260 ? ({ Value t156023 = add(R6_67252, Value(20.0)); Jmax(num(t156023), (num(({ const Value t156022 = get(o_67257, NM(57), SITE(95128)); truthy(t156022) ? t156022 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67253) - 6.0), ((dv3_67259 > 14.0) ? (40.0 + (dv3_67259 * 9.0)) : 0.0))));
if ((ahead3_67260 ? (d_67258 > edge7_67261) : (d_67258 < edge7_67261))) {
continue;
}
Value q2_67262 = ({ const Value t156024 = get(T6_67254, NM(4), SITE(95129)); ({ const Value t156025[] = {get(o_67257, NM(103), SITE(95130))}; invoke(t156024, NM(497), SITE(95131), t156025, uint32_t(1)); }); });
(void)({ const Value t156026 = q2_67262; set(o_67257, NM(806), t156026, SITE(95132)); t156026; });
(void)({ const Value t156028 = ({ const Value t156027[] = {q2_67262, Value(1.0)}; call(G.lanesOf_300, undefined, t156027, uint32_t(2)); }); set(o_67257, NM(3005), t156028, SITE(95133)); t156028; });
(void)({ const double t156029 = 0.0; set(o_67257, NM(776), Value(t156029), SITE(95134)); t156029; });
(void)({ const Value t156033 = ({ const Value t156032 = ({ const Value t156030 = T6_67254; ({ const Value t156031[] = {o_67257, Value(0.0), q2_67262}; invoke(t156030, NM(715), SITE(95135), t156031, uint32_t(3)); }); }); set(o_67257, NM(428), t156032, SITE(95136)); t156032; }); set(o_67257, NM(81), t156033, SITE(95137)); t156033; });
(void)({ const Value t156036 = ({ const Value t156034 = T6_67254; ({ const Value t156035[] = {o_67257, get(o_67257, NM(103), SITE(95138))}; invoke(t156034, NM(3004), SITE(95139), t156035, uint32_t(2)); }); }); set(o_67257, NM(2526), t156036, SITE(95140)); t156036; });
(void)({ const double t156038 = ({ Value t156037 = get(o_67257, NM(296), SITE(95141)); Jmin(num(t156037), num(get(o_67257, NM(2526), SITE(95142)))); }); set(o_67257, NM(296), Value(t156038), SITE(95143)); t156038; });
if (!truthy(({ const Value t156039 = T6_67254; ({ const Value t156040[] = {o_67257}; invoke(t156039, NM(3006), SITE(95144), t156040, uint32_t(1)); }); }))) {
{
(void)({ const double t156041 = 1.0; set(o_67257, NM(776), Value(t156041), SITE(95145)); t156041; });
if ((less(get(o_67257, NM(3005), SITE(95146)), Value(2.0), 0) || ({ ({ const Value t156045 = ({ const Value t156044 = ({ const Value t156042 = T6_67254; ({ const Value t156043[] = {o_67257, Value(1.0), q2_67262}; invoke(t156042, NM(715), SITE(95147), t156043, uint32_t(3)); }); }); set(o_67257, NM(428), t156044, SITE(95148)); t156044; }); set(o_67257, NM(81), t156045, SITE(95149)); t156045; }); (!truthy(({ const Value t156046 = T6_67254; ({ const Value t156047[] = {o_67257}; invoke(t156046, NM(3006), SITE(95150), t156047, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156048 = add(add(s2_67250, Value(edge7_67261)), Value((ahead3_67260 ? 1.0 : (-1.0)))); set(o_67257, NM(103), t156048, SITE(95151)); t156048; });
continue;
}
}
}
}
if ((!ahead3_67260 && (dv3_67259 > 14.0))) {
(void)({ const double t156050 = Jmax(num(({ const Value t156049 = get(o_67257, NM(57), SITE(95152)); truthy(t156049) ? t156049 : Value(0.0); })), (90.0 + (dv3_67259 * 9.0))); set(o_67257, NM(57), Value(t156050), SITE(95153)); t156050; });
}
(void)({ const Value t156051 = global(NM(50), SITE(95154)); ({ const Value t156052[] = {o_67257, made(SHAPE(1637), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67257, NM(3005), SITE(95155))) - 1.0)), Value(false)})}; invoke(t156051, NM(55), SITE(95156), t156052, uint32_t(2)); }); });
(void)({ const Value t156053 = l_67255; ({ const Value t156054[] = {Value(i_67256), Value(1.0)}; invoke(t156053, NM(526), SITE(95157), t156054, uint32_t(2)); }); });
(void)({ const Value t156055 = get(T6_67254, NM(117), SITE(95158)); ({ const Value t156056[] = {o_67257}; invoke(t156055, NM(2), SITE(95159), t156056, uint32_t(1)); }); });
(void)({ Value t156058 = get(self, NM(3003), SITE(95161)); ({ const double t156057 = Jmin(6.0, num(add(element(get(self, NM(3003), SITE(95160)), (ahead3_67260 ? 0.0 : 1.0)), Value(1.0)))); put(t156058, Value((ahead3_67260 ? 0.0 : 1.0)), Value(t156057)); t156057; }); });
({ const Value t156059 = self; const Value t156061 = get(t156059, NM(158), SITE(95162)); const double t156062 = (num(t156061) + 1.0); set(t156059, NM(158), Value(t156062), SITE(95163)); t156062; });
}
} }
return undefined;
}
// soft 53237
Value w10573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67866 = c[0]; Value t157460 = c[1]; if (t157460.undef()) t157460 = Value(1.0); Value dir_67867 = t157460; Value t157461 = c[2]; if (t157461.undef()) t157461 = Value(0.0); Value v_67868 = t157461; 
return Value((!truthy(get(({ const Value t157462 = get(get(self, NM(790), SITE(96527)), NM(474), SITE(96528)); ({ const Value t157463[] = {s2_67866}; invoke(t157462, NM(81), SITE(96529), t157463, uint32_t(1)); }); }), NM(720), SITE(96530))) && less(({ const Value t157464 = get(self, NM(790), SITE(96531)); ({ const Value t157465[] = {made(SHAPE(1654), {s2_67866, dir_67867, v_67868})}; invoke(t157464, NM(673), SITE(96532), t157465, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// gas_ 54065
Value w10631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68236 = c[0]; Value a2_68237 = c[1]; Value gap3_68238 = c[2]; Value A3_68239 = c[3]; Value was_68240 = c[4]; 
Value T6_68241 = get(self, NM(790), SITE(97918)); Value v_68242 = get(T6_68241, NM(296), SITE(97919));
if (equal(get(o_68236, NM(2986), SITE(97920)), Value(3.0))) {
return Value(Jmin(num(a2_68237), num(({ const Value t158731[] = {Value((({ double t158732 = Jmax(0.0, (num(v_68242) - 2.5)); (t158732 - num(get(o_68236, NM(296), SITE(97921)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t158731, uint32_t(3)); }))));
}
if ((!less(get(o_68236, NM(2986), SITE(97922)), Value(0.0), 1) || less(get(o_68236, NM(296), SITE(97923)), Value(4.0), 1))) {
return a2_68237;
}
double miss_68243 = ({ Value t158735 = ({ const Value t158733 = self; ({ const Value t158734[] = {o_68236}; invoke(t158733, NM(1320), SITE(97924), t158734, uint32_t(1)); }); }); (num(t158735) - num(get(o_68236, NM(81), SITE(97925)))); });
if (equal(get(o_68236, NM(2986), SITE(97926)), Value(2.0))) {
(void)({ const double t158736 = 1.0; set(o_68236, NM(3068), Value(t158736), SITE(97927)); t158736; });
}
if (((miss_68243 > 0.03) && less(gap3_68238, Value(14.0), 0))) {
{
Value run9_68244 = ({ const Value t158737 = self; ({ const Value t158738[] = {o_68236, Value(miss_68243)}; invoke(t158737, NM(617), SITE(97928), t158738, uint32_t(2)); }); });
if (((((less(get(o_68236, NM(296), SITE(97929)), Value(0.1), 0) && (std::fabs(num(v_68242)) < 0.3)) && less(gap3_68238, ({ Value t158739 = add(Value(0.5), run9_68244); add(t158739, Value((equal(was_68240, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68239, NM(158), SITE(97930)), Value(2.5), 1)) && ({ Value t158741 = ({ const Value t158740 = get(o_68236, NM(3064), SITE(97931)); truthy(t158740) ? t158740 : Value(0.0); }); less(t158741, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158742 = 2.0; set(o_68236, NM(3068), Value(t158742), SITE(97932)); t158742; });
return Value(Jmin(num(a2_68237), 0.0));
}
}
if (equal(get(o_68236, NM(2986), SITE(97933)), Value(2.0))) {
return Value(((less(gap3_68238, add(Value(0.3), run9_68244), 1) || (less(get(o_68236, NM(296), SITE(97936)), Value(0.5), 0) && less(gap3_68238, Value((0.3 + (num(run9_68244) * 0.8))), 1))) ? Jmin(num(a2_68237), ((2.4 - num(get(o_68236, NM(296), SITE(97934)))) * 1.5)) : Jmin(num(a2_68237), (less(get(o_68236, NM(296), SITE(97935)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68237;
}
// swing 54427
Value w10666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68370 = c[0]; 
return Value(Jmin(0.2, (({ double t159194 = std::fabs(num(({ const Value t159193 = ({ Value t159191; t159191 = ({ const Value t159192 = get(o_68370, NM(665), SITE(98370)); if (t159192.none()) goto L159190; get(t159192, NM(847), SITE(98371)); }); L159190: t159191; }); truthy(t159193) ? t159193 : Value(0.0); }))); (t159194 * num(get(o_68370, NM(85), SITE(98372)))); }) * 0.1)));
}
// function 56091
Value w10763(const Call& c) { (void)c;   const double x_68916 = num(c.fn->held_()[0]);  Value t_68934 = c[0]; 
return Value((less(Value(x_68916), get(t_68934, NM(103), SITE(100677)), 1) && less(Value(x_68916), get(t_68934, NM(101), SITE(100678)), 0)));
}
// function 56224
Value w10796(const Call& c) { (void)c;   const Value q2_69091 = c.fn->held_()[0];  Value v_69093 = c[0]; 
return Value((1.0 + ({ double t161373 = (num(v_69093) - 1.0); (t161373 * num(get(q2_69091, NM(549), SITE(100860)))); })));
}
// function 56404
Value w10823(const Call& c) { (void)c;   const Value b_69285 = c.fn->held_()[0]; const Value c2_69277 = c.fn->held_()[1]; Box* i_69283 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_69279 = num(c.fn->held_()[3]);  Value v_69287 = c[0]; Value k_69288 = c[1]; 
return Value(({ double t161685 = (num(add(v_69287, element(b_69285, k_69288))) / 2.0); (t161685 + (0.055 * ({ double t161684 = ({ Value t161683 = add(v_69287, element(b_69285, k_69288)); (num(t161683) - num(element(element(c2_69277, Jmod((num(add(i_69283->v, Value(n3_69279))) - 1.0), n3_69279)), k_69288))); }); (t161684 - num(element(element(c2_69277, Jmod(num(add(i_69283->v, Value(2.0))), n3_69279)), k_69288))); }))); }));
}
// wave 56560
Value w10870(const Call& c) { Globals& G = *now_; (void)c;     Value t_69454 = c[0]; 
return made(SHAPE(160), {listed({Value((0.2 + (0.1 * num(({ const Value t161990[] = {Value((num(t_69454) * 9.0))}; call(G.sin3_1842, undefined, t161990, uint32_t(1)); }))))), Value(0.46)}), G.E_1856});
}
// yawn 56584
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value t_69469 = c[0]; 
double a2_69470 = ({ Value t162014 = ({ const Value t162012[] = {t_69469, Value(0.2), Value(0.9)}; call(G.ease3_1852, undefined, t162012, uint32_t(3)); }); (num(t162014) * (1.0 - num(({ const Value t162013[] = {t_69469, Value(2.4), Value(3.2)}; call(G.ease3_1852, undefined, t162013, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((-0.1) * a2_69470)), ({ const Value t162015[] = {G.D4_1855, listed({Value(0.13), Value(0.08)}), Value(a2_69470)}; call(G.mid2_1854, undefined, t162015, uint32_t(3)); }), ({ const Value t162016[] = {G.E_1856, listed({Value((-0.22)), Value(0.4)}), Value(a2_69470)}; call(G.mid2_1854, undefined, t162016, uint32_t(3)); }), Value(((-0.35) * a2_69470))});
}
// runs 60917
Value w11074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69988 = c[0]; Value b_69989 = c[1]; Value side8_69990 = c[2]; 
Value w_69991 = get(self, NM(4), SITE(101399)); Value cut3_69992 = Value(array()); Value cap5_69993 = Value(function(w11075, "cap5", 2, {side8_69990, self}, 2));
for (Walk t162884(({ const Value t162886 = self; ({ const Value t162887[] = {a2_69988, b_69989, side8_69990}; invoke(t162886, NM(342), SITE(101400), t162887, uint32_t(3)); }); })); t162884.next();) { const Value t162885 = listOf(t162884.now()); Value x02_69996 = element(t162885, 0.0); Value x12_69997 = element(t162885, 1.0);
{ Value x_69998 = x02_69996;
for (; less(x_69998, x12_69997, 0); ) {
{
Value R6_69999 = ({ Value t162891 = get(get(w_69991, NM(104), SITE(101401)), NM(675), SITE(101402)); element(t162891, get(({ const Value t162889 = w_69991; ({ const Value t162890[] = {add(x_69998, Value(10.0))}; invoke(t162889, NM(480), SITE(101403), t162890, uint32_t(1)); }); }), NM(199), SITE(101404))); }); Value e_70000 = (truthy(get(R6_69999, NM(706), SITE(101405))) ? Value(Jmin(num(x12_69997), ((std::floor((num(add(x_69998, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_69997); Value k_70001 = (truthy(get(R6_69999, NM(706), SITE(101407))) ? ({ const Value t162892[] = {get(w_69991, NM(492), SITE(101406)), Value(646.0), Value(std::floor((num(add(x_69998, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t162892, uint32_t(3)); }) : Value(0.0)); Value A3_70002 = x_69998; Value B14_70003 = e_70000; Value l_70004 = ({ const bool t162894 = equal(x_69998, x02_69996); !t162894 ? Value(t162894) : ({ const Value t162893[] = {x_69998, Value((-6.0))}; call(cap5_69993, undefined, t162893, uint32_t(2)); }); }); Value r4_70005 = ({ const bool t162896 = equal(e_70000, x12_69997); !t162896 ? Value(t162896) : ({ const Value t162895[] = {e_70000, Value(6.0)}; call(cap5_69993, undefined, t162895, uint32_t(2)); }); });
(void)({ const Value t162897 = cut3_69992; ({ const Value t162898[] = {made(SHAPE(1740), {A3_70002, B14_70003, Value((less(k_70001, Value(0.4), 0) ? 0.0 : (less(k_70001, Value(0.7), 0) ? 1.0 : (truthy(get(w_69991, NM(680), SITE(101408))) ? 0.0 : 2.0)))), Value(function(w11076, "up", 1, {l_70004, A3_70002, r4_70005, B14_70003}, 2))})}; invoke(t162897, NM(2), SITE(101409), t162898, uint32_t(1)); }); });
(void)(x_69998 = e_70000);
}
} }
}
return cut3_69992;
}
// function 60998
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70069 = c[0]; Value q2_70070 = c[1]; 
return add(a2_70069, ({ const Value t163092[] = {q2_70070}; call(G.much_1989, undefined, t163092, uint32_t(1)); }));
}
// function 61220
Value w11122(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_70161 = c.fn->held_()[0];  Value q2_70163 = c[0]; Value n3_70164 = c[1]; 
return (truthy(n3_70164) ? q2_70163 : made(SHAPE(167), {({ const Value t163272[] = {mid6_70161, Value(11.8), Value(33.6), Value(1.7)}; call(G.box8_2016, undefined, t163272, uint32_t(4)); }), Value(true)}));
}
// function 62289
Value w11213(const Call& c) { (void)c;     Value __70577 = c[0]; Value e_70578 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70578) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70578) * 0.72))), Value(1.5)})});
}
// function 63166
Value w11283(const Call& c) { (void)c;   const Value b_70883 = c.fn->held_()[0];  Value t_70884 = c[0]; 
return Value(f1163(b_70883, get(t_70884, NM(476), SITE(103524)), Value(0.05), Value(0.05)));
}
// function 66315
Value w11350(const Call& c) { (void)c;   const Value from4_71062 = c.fn->held_()[0];  Value a2_71081 = c[0]; 
return ({ const Value t166551 = a2_71081; ({ const Value t166552[] = {Value((equal(from4_71062, TX(13)) ? (-1.0) : 1.0))}; invoke(t166551, NM(143), SITE(104143), t166552, uint32_t(1)); }); });
}
// function 68366
static Sleeper g11417(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71272 = c[0]; 
if ((({ double t167893 = G.BINS_2156; less(Value(t167893), add(element(get(S44_71272, NM(603), SITE(105108)), 0.0), Value(0.5)), 0); }) || ({ double t167894 = G.BINS_2156; (t167894 > (num(element(get(S44_71272, NM(603), SITE(105109)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71273 = ({ const Value t167895 = S44_71272; ({ const Value t167896[] = {TX(1131)}; invoke(t167895, NM(1129), SITE(105110), t167896, uint32_t(1)); }); });
(void)({ const Value t167897 = TX(1140); set(a2_71273, NM(84), t167897, SITE(105111)); t167897; });
(void)(co_await Each{({ const Value t167898 = a2_71273; ({ const Value t167899[] = {Value((G.BINS_2156 + 1.8)), get(S44_71272, NM(493), SITE(105112))}; invoke(t167898, NM(1127), SITE(105113), t167899, uint32_t(2)); }); })});
(void)({ const double t167900 = (-1.0); set(a2_71273, NM(370), Value(t167900), SITE(105114)); t167900; });
Value hit3_71274 = ({ const Value t167901 = S44_71272; ({ const Value t167902[] = {Value(0.35)}; invoke(t167901, NM(124), SITE(105115), t167902, uint32_t(1)); }); }); Value c2_71275 = ({ const Value t167903 = S44_71272; ({ const Value t167904[] = {TX(1140), get(a2_71273, NM(7), SITE(105116)), get(S44_71272, NM(493), SITE(105117)), made(SHAPE(358), {Value(true)})}; invoke(t167903, NM(411), SITE(105118), t167904, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167905 = a2_71273; ({ const Value t167906[] = {TX(1390), Value(1.1)}; invoke(t167905, NM(1131), SITE(105119), t167906, uint32_t(2)); }); })});
(void)({ const Value t167907 = ({ 0.0; undefined; }); set(a2_71273, NM(84), t167907, SITE(105120)); t167907; });
(void)({ const bool t167908 = false; set(c2_71275, NM(1158), Value(t167908), SITE(105121)); t167908; });
double t_71276 = 0.0;
while ((t_71276 < 1.0)) {
{
(void)(t_71276 = ({ double t167909 = t_71276; (t167909 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t167912 = ({ double t167911 = (num(get(a2_71273, NM(7), SITE(105122))) - 0.3); (t167911 - ({ double t167910 = t_71276; (t167910 * (truthy(hit3_71274) ? 1.5 : 0.95)); })); }); set(c2_71275, NM(7), Value(t167912), SITE(105123)); t167912; });
(void)({ const double t167915 = Jmax(0.0, ({ double t167914 = (1.4 + (1.6 * t_71276)); (t167914 - ({ double t167913 = (3.0 * t_71276); (t167913 * t_71276); })); })); set(c2_71275, NM(145), Value(t167915), SITE(105124)); t167915; });
}
}
(void)({ const Value t167916 = S44_71272; ({ const Value t167917[] = {(truthy(hit3_71274) ? TX(1386) : TX(1421)), Value((-22.0)), c2_71275}; invoke(t167916, NM(1113), SITE(105125), t167917, uint32_t(3)); }); });
if (truthy(hit3_71274)) {
{
(void)({ const bool t167918 = true; set(c2_71275, NM(1135), Value(t167918), SITE(105126)); t167918; });
(void)(co_await Each{({ const Value t167919 = a2_71273; ({ const Value t167920[] = {TX(1236), Value(1.8)}; invoke(t167919, NM(1131), SITE(105127), t167920, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t167921 = 0.0; set(c2_71275, NM(145), Value(t167921), SITE(105128)); t167921; });
(void)(co_await Each{({ const Value t167922 = a2_71273; ({ const Value t167923[] = {TX(1382), Value(1.4)}; invoke(t167922, NM(1131), SITE(105129), t167923, uint32_t(2)); }); })});
if (truthy(({ const Value t167924 = S44_71272; ({ const Value t167925[] = {Value(0.7)}; invoke(t167924, NM(124), SITE(105130), t167925, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167926 = a2_71273; ({ const Value t167927[] = {add(get(c2_71275, NM(7), SITE(105131)), Value(0.3)), get(S44_71272, NM(493), SITE(105132))}; invoke(t167926, NM(1127), SITE(105133), t167927, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167928 = a2_71273; ({ const Value t167929[] = {TX(1234), Value(1.2)}; invoke(t167928, NM(1131), SITE(105134), t167929, uint32_t(2)); }); })});
(void)({ const bool t167930 = true; set(c2_71275, NM(1135), Value(t167930), SITE(105135)); t167930; });
(void)(co_await Each{({ const Value t167931 = a2_71273; ({ const Value t167932[] = {Value((G.BINS_2156 + 0.6)), get(S44_71272, NM(493), SITE(105136))}; invoke(t167931, NM(1127), SITE(105137), t167932, uint32_t(2)); }); })});
(void)({ const double t167933 = (-1.0); set(a2_71273, NM(370), Value(t167933), SITE(105138)); t167933; });
(void)(co_await Each{({ const Value t167934 = a2_71273; ({ const Value t167935[] = {TX(117), Value(1.0)}; invoke(t167934, NM(1131), SITE(105139), t167935, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t167936 = true; set(c2_71275, NM(1135), Value(t167936), SITE(105140)); t167936; });
(void)({ const Value t167937 = S44_71272; ({ const Value t167938[] = {TX(1140), get(c2_71275, NM(7), SITE(105141)), get(S44_71272, NM(493), SITE(105142)), Value(90.0)}; invoke(t167937, NM(1140), SITE(105143), t167938, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t167939 = a2_71273; invoke(t167939, NM(143), SITE(105144), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68452
static Sleeper g11429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71284 = c.fn->held_()[0]; const Value i_71305 = c.fn->held_()[1]; const Value b_71304 = c.fn->held_()[2]; const bool walks2_71287 = truthy(c.fn->held_()[3]); const Value to2_71294 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168062 = S44_71284; ({ const Value t168063[] = {Value((num(i_71305) * num(({ const Value t168064 = S44_71284; ({ const Value t168065[] = {Value(0.05), Value(0.3)}; invoke(t168064, NM(126), SITE(105226), t168065, uint32_t(2)); }); }))))}; invoke(t168062, NM(1069), SITE(105227), t168063, uint32_t(1)); }); })});
(void)({ const double t168066 = 1.0; set(b_71304, NM(1132), Value(t168066), SITE(105228)); t168066; });
if (walks2_71287) {
(void)(co_await Each{({ const Value t168067 = b_71304; ({ const Value t168068[] = {to2_71294, made(SHAPE(270), {Value(1.6)})}; invoke(t168067, NM(143), SITE(105229), t168068, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168069 = b_71304; ({ const Value t168070[] = {({ Value t168073 = get(b_71304, NM(7), SITE(105230)); add(t168073, Value((num(to2_71294) * num(({ const Value t168071 = S44_71284; ({ const Value t168072[] = {Value(12.0), Value(16.0)}; invoke(t168071, NM(126), SITE(105231), t168072, uint32_t(2)); }); }))))); }), ({ const Value t168074 = S44_71284; ({ const Value t168075[] = {Value(6.0), Value(9.0)}; invoke(t168074, NM(126), SITE(105232), t168075, uint32_t(2)); }); }), made(SHAPE(343), {Value(false)})}; invoke(t168069, NM(1146), SITE(105233), t168070, uint32_t(3)); }); })});
}
(void)({ const bool t168076 = true; set(b_71304, NM(1135), Value(t168076), SITE(105234)); t168076; });
co_return undefined;
}
Value w11429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68494
static Sleeper g11432(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71314 = c[0]; 
Value a2_71315 = ({ const Value t168134 = S44_71314; ({ const Value t168135[] = {TX(1131), ({ const Value t168136 = S44_71314; ({ const Value t168137[] = {TX(13), TX(9)}; invoke(t168136, NM(1128), SITE(105281), t168137, uint32_t(2)); }); })}; invoke(t168134, NM(1129), SITE(105282), t168135, uint32_t(2)); }); });
(void)({ const Value t168138 = TX(278); set(a2_71315, NM(723), t168138, SITE(105283)); t168138; });
(void)({ const Value t168139 = TX(278); set(a2_71315, NM(361), t168139, SITE(105284)); t168139; });
(void)({ const Value t168142 = (truthy(({ const Value t168140 = S44_71314; ({ const Value t168141[] = {Value(0.5)}; invoke(t168140, NM(124), SITE(105285), t168141, uint32_t(1)); }); })) ? TX(1139) : ({ 0.0; undefined; })); set(a2_71315, NM(84), t168142, SITE(105286)); t168142; });
(void)({ const Value t168143 = S44_71314; ({ const Value t168144[] = {TX(1616), Value((-24.0)), a2_71315}; invoke(t168143, NM(1113), SITE(105287), t168144, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168145 = a2_71315; ({ const Value t168146[] = {get(get(S44_71314, NM(1136), SITE(105288)), NM(1073), SITE(105289)), get(G.Z_2151, NM(621), SITE(105290)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t168145, NM(1127), SITE(105291), t168146, uint32_t(3)); }); })});
(void)({ const double t168147 = 0.0; set(a2_71315, NM(723), Value(t168147), SITE(105292)); t168147; });
(void)(co_await Each{({ const Value t168148 = a2_71315; ({ const Value t168149[] = {TX(1133), Value(2.6)}; invoke(t168148, NM(1131), SITE(105293), t168149, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168150 = a2_71315; invoke(t168150, NM(715), SITE(105294), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68712
static Sleeper g11455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71376 = c[0]; 
Value a2_71377 = ({ const Value t168591 = S44_71376; ({ const Value t168592[] = {TX(1131), ({ const Value t168593 = S44_71376; ({ const Value t168594[] = {TX(13), TX(9)}; invoke(t168593, NM(1128), SITE(105601), t168594, uint32_t(2)); }); })}; invoke(t168591, NM(1129), SITE(105602), t168592, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168595 = a2_71377; ({ const Value t168596[] = {Value((num(get(get(S44_71376, NM(1136), SITE(105603)), NM(1073), SITE(105604))) - 1.4)), get(G.Z_2151, NM(621), SITE(105605)), made(SHAPE(281), {Value(true)})}; invoke(t168595, NM(1127), SITE(105606), t168596, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168597 = a2_71377; ({ const Value t168598[] = {TX(1154), ({ const Value t168599 = S44_71376; ({ const Value t168600[] = {Value(2.0), Value(5.0)}; invoke(t168599, NM(126), SITE(105607), t168600, uint32_t(2)); }); })}; invoke(t168597, NM(1131), SITE(105608), t168598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168601 = a2_71377; ({ const Value t168602[] = {({ const Value t168603 = S44_71376; ({ const Value t168604[] = {Value(18.0), Value(40.0)}; invoke(t168603, NM(126), SITE(105609), t168604, uint32_t(2)); }); }), made(SHAPE(1769), {Value(true), Value(true)})}; invoke(t168601, NM(636), SITE(105610), t168602, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168605 = a2_71377; ({ const Value t168606[] = {TX(1178), Value(3.0)}; invoke(t168605, NM(1131), SITE(105611), t168606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168607 = a2_71377; ({ const Value t168608[] = {TX(499), Value(1.0)}; invoke(t168607, NM(1131), SITE(105612), t168608, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168609 = a2_71377; ({ const Value t168610[] = {Value(0.0), made(SHAPE(270), {Value(1.0)})}; invoke(t168609, NM(143), SITE(105613), t168610, uint32_t(2)); }); })});
co_return undefined;
}
Value w11455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69933
Value w11531(const Call& c) { (void)c;     Value q2_71622 = c[0]; 
return Value(!truthy(get(q2_71622, NM(1072), SITE(106293))));
}
// bin 70740
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72252 = c[0]; Value a2_72253 = c[1]; Value x_72254 = c[2]; Value y_72255 = c[3]; Value m3_72256 = c[4]; Value t_72257 = c[5]; Value line10_72258 = c[6]; 
Value P15_72259 = ({ const Value t170732[] = {K2_72252, a2_72253, x_72254, y_72255, m3_72256, line10_72258}; call(G.pen2_2212, undefined, t170732, uint32_t(6)); });
if (truthy(get(a2_72253, NM(1151), SITE(107398)))) {
(void)({ const Value t170733 = P15_72259; ({ const Value t170734[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t170735[] = {TX(11996)}; call(t_72257, undefined, t170735, uint32_t(1)); })}; invoke(t170733, NM(476), SITE(107399), t170734, uint32_t(5)); }); });
} else {
{
(void)({ const Value t170736 = P15_72259; ({ const Value t170737[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t170738[] = {TX(11996)}; call(t_72257, undefined, t170738, uint32_t(1)); })}; invoke(t170736, NM(476), SITE(107400), t170737, uint32_t(5)); }); });
(void)({ const Value t170739 = P15_72259; ({ const Value t170740[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t170741[] = {TX(11997)}; call(t_72257, undefined, t170741, uint32_t(1)); })}; invoke(t170739, NM(476), SITE(107401), t170740, uint32_t(5)); }); });
}
}
return undefined;
}
// function 72308
Value w11754(const Call& c) { (void)c;     Value q2_72799 = c[0]; 
return get(q2_72799, NM(493), SITE(108418));
}
// star 72560
Value w11774(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7566;
}
// lying 72605
Value w11814(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2414;
}
// bank2 72874
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value l_72914 = c[0]; Value r4_72915 = c[1]; Value x02_72916 = c[2]; Value x12_72917 = c[3]; Value foot8_72918 = c[4]; Value tall2_72919 = c[5]; Value n3_72920 = c[6]; 
{ double i_72921 = 0.0;
for (; less(Value(i_72921), n3_72920, 0); (i_72921 = (i_72921 + 1.0))) {
{
double u_72922 = (num(({ double t172233 = i_72921; add(Value(t172233), ({ const Value t172232[] = {Value(0.1), Value(0.9)}; call(r4_72915, undefined, t172232, uint32_t(2)); })); })) / num(n3_72920)); double e_72923 = Jpow(std::sin((M_PI * num(({ const Value t172234[] = {Value(u_72922)}; call(G.clamp4_264, undefined, t172234, uint32_t(1)); })))), 0.55); double R6_72924 = ((num(tall2_72919) * (0.25 + (0.75 * Jpow(num(call(r4_72915, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_72923)));
(void)({ const Value t172235 = l_72914; ({ const Value t172236[] = {listed({({ const Value t172237[] = {x02_72916, x12_72917, Value(u_72922)}; call(G.mix3_265, undefined, t172237, uint32_t(3)); }), add(foot8_72918, Value((R6_72924 * num(({ const Value t172238[] = {Value(0.15), Value(0.55)}; call(r4_72915, undefined, t172238, uint32_t(2)); }))))), ({ const Value t172239[] = {Value((-0.05)), Value(0.12)}; call(r4_72915, undefined, t172239, uint32_t(2)); }), Value(R6_72924)})}; invoke(t172235, NM(2), SITE(108505), t172236, uint32_t(1)); }); });
}
} }
return undefined;
}
// formed 74124
Value w11933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73614 = c[0]; Value form2_73615 = c[1]; 
return (less(form2_73615, Value(G.FORMS3_2331), 0) ? ({ Obj* t173398 = object(2); copyInto(t173398, get(q2_73614, NM(124), SITE(108929))); t173398->put(NM(1050), Value((num(form2_73615) / G.FORMS3_2331))); Value{t173398}; }) : (less(form2_73615, Value(G.FORMS3_2331), 1) ? ({ Obj* t173399 = object(3); copyInto(t173399, get(q2_73614, NM(124), SITE(108930))); t173399->put(NM(1236), Value(1.9)); t173399->put(NM(456), Value(1.0)); Value{t173399}; }) : get(q2_73614, NM(124), SITE(108931))));
}
// show 74289
Value w11944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73521 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73653 = c[0]; Value d_73654 = c[1]; 
if (truthy(get(d_73654, NM(1248), SITE(109203)))) {
{
if (!truthy(get(q2_73653, NM(1390), SITE(109204)))) {
{
Value e_73655 = ({ Value t173608 = get(q2_73653, NM(863), SITE(109205)); Value t173609 = get(q2_73653, NM(1252), SITE(109206)); Value t173610 = get(q2_73653, NM(907), SITE(109207)); f1972(t173608, t173609, t173610, get(q2_73653, NM(127), SITE(109208))); });
(void)({ const Value t173611 = get(e_73655, NM(907), SITE(109209)); set(q2_73653, NM(907), t173611, SITE(109210)); t173611; });
(void)({ const Value t173612 = get(e_73655, NM(127), SITE(109211)); set(q2_73653, NM(127), t173612, SITE(109212)); t173612; });
}
}
(void)({ const Value t173613 = get(q2_73653, NM(127), SITE(109213)); ({ const Value t173614[] = {get(d_73654, NM(1248), SITE(109214)), Value(0.0), Value(0.0)}; invoke(t173613, NM(243), SITE(109215), t173614, uint32_t(3)); }); });
}
}
if (truthy(get(q2_73653, NM(1390), SITE(109216)))) {
{
(void)({ const bool t173615 = false; set(q2_73653, NM(1390), Value(t173615), SITE(109217)); t173615; });
(void)({ const Value t173616 = (truthy(get(_Heaven_73521->v, NM(1155), SITE(109219))) ? Value((-9.0)) : get(self, NM(502), SITE(109218))); set(q2_73653, NM(1316), t173616, SITE(109220)); t173616; });
}
}
(void)({ const Value t173617 = get(d_73654, NM(126), SITE(109221)); set(q2_73653, NM(126), t173617, SITE(109222)); t173617; });
(void)({ const Value t173618 = get(self, NM(126), SITE(109223)); set(q2_73653, NM(81), t173618, SITE(109224)); t173618; });
(void)({ const Value t173619 = get(self, NM(502), SITE(109225)); set(q2_73653, NM(3167), t173619, SITE(109226)); t173619; });
(void)({ const Value t173620 = get(d_73654, NM(125), SITE(109227)); set(q2_73653, NM(125), t173620, SITE(109228)); t173620; });
if (truthy(({ const bool t173621 = less(get(d_73654, NM(125), SITE(109229)), Value(1.0), 3); !t173621 ? Value(t173621) : get(q2_73653, NM(129), SITE(109230)); }))) {
{
(void)({ const Value t173622 = get(q2_73653, NM(129), SITE(109231)); set(q2_73653, NM(60), t173622, SITE(109232)); t173622; });
(void)({ const Value t173623 = null; set(q2_73653, NM(129), t173623, SITE(109233)); t173623; });
(void)({ const Value t173624 = get(q2_73653, NM(3165), SITE(109234)); set(q2_73653, NM(655), t173624, SITE(109235)); t173624; });
(void)({ const double t173625 = 0.0; set(q2_73653, NM(125), Value(t173625), SITE(109236)); t173625; });
({ const Value t173626 = q2_73653; const Value t173628 = get(t173626, NM(2861), SITE(109237)); const double t173629 = (num(t173628) + 1.0); set(t173626, NM(2861), Value(t173629), SITE(109238)); t173629; });
(void)({ const Value t173630 = self; const Value t173632 = get(t173630, NM(1567), SITE(109239)); const double t173633 = (num(t173632) - ({ Value t173634 = get(q2_73653, NM(863), SITE(109240)); (num(t173634) * num(get(q2_73653, NM(1252), SITE(109241)))); })); set(t173630, NM(1567), Value(t173633), SITE(109242)); t173633; });
}
}
return undefined;
}
// when 75583
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73992 = c[0]; 
return Value(({ Value t174806 = ({ const Value t174804[] = {get(q2_73992, NM(268), SITE(110286)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174804, uint32_t(3)); }); (num(t174806) * (1.0 - num(({ const Value t174805[] = {get(q2_73992, NM(268), SITE(110287)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t174805, uint32_t(3)); })))); }));
}
// still 78569
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value x_75777 = c[0]; Value V5_75778 = c[1]; Value P15_75779 = c[2]; Value s2_75780 = c[3]; 
const Value t178993 = V5_75778; needObject(t178993); Value k_75781 = get(t178993, NM(152), SITE(113452)); Value X_75782 = get(t178993, NM(477), SITE(113453)); Value g_75783 = get(t178993, NM(8), SITE(113454)); Value w_75784 = get(t178993, NM(4), SITE(113455)); Value h4_75785 = get(t178993, NM(140), SITE(113456)); Value B14_75786 = get(V5_75778, NM(481), SITE(113457)); Value R6_75787 = ({ const Value t178994[] = {Value(53.0)}; call(G.rng_2471, undefined, t178994, uint32_t(1)); }); Value p_75788 = ({ const Value t178995[] = {x_75777, k_75781}; construct(G.Pen2_2405, t178995, uint32_t(2)); }); double L5_75789 = (num(w_75784) / num(k_75781)); bool late3_75790 = less(get(s2_75780, NM(488), SITE(113458)), Value(18.0), 1);
Value G22_75791 = ({ const Value t178996 = x_75777; ({ const Value t178997[] = {Value(0.0), Value(0.0), Value(0.0), B14_75786}; invoke(t178996, NM(301), SITE(113459), t178997, uint32_t(4)); }); });
(void)({ const Value t178998 = G22_75791; ({ const Value t178999[] = {Value(0.0), (late3_75790 ? TX(12274) : TX(12275))}; invoke(t178998, NM(45), SITE(113460), t178999, uint32_t(2)); }); });
(void)({ const Value t179000 = G22_75791; ({ const Value t179001[] = {Value(1.0), (late3_75790 ? TX(12276) : TX(12277))}; invoke(t179000, NM(45), SITE(113461), t179001, uint32_t(2)); }); });
(void)({ const Value t179002 = G22_75791; set(x_75777, NM(27), t179002, SITE(113462)); t179002; });
(void)({ const Value t179003 = x_75777; ({ const Value t179004[] = {Value(0.0), Value(0.0), w_75784, B14_75786}; invoke(t179003, NM(46), SITE(113463), t179004, uint32_t(4)); }); });

(void)({ const Value t179005 = p_75788; ({ const Value t179006[] = {Value(0.0), B14_75786, Value(function(w12296, "", 1, {Value(L5_75789), R6_75787, Value(late3_75790)}, 2))}; invoke(t179005, NM(81), SITE(113464), t179006, uint32_t(3)); }); });
(void)(G22_75791 = ({ const Value t179007 = x_75777; ({ const Value t179008[] = {Value(0.0), B14_75786, Value(0.0), h4_75785}; invoke(t179007, NM(301), SITE(113465), t179008, uint32_t(4)); }); }));
(void)({ const Value t179009 = G22_75791; ({ const Value t179010[] = {Value(0.0), f12295(TX(12278), TX(12279), late3_75790)}; invoke(t179009, NM(45), SITE(113466), t179010, uint32_t(2)); }); });
(void)({ const Value t179011 = G22_75791; ({ const Value t179012[] = {Value(1.0), f12295(TX(12280), TX(12281), late3_75790)}; invoke(t179011, NM(45), SITE(113467), t179012, uint32_t(2)); }); });
(void)({ const Value t179013 = G22_75791; set(x_75777, NM(27), t179013, SITE(113468)); t179013; });
(void)({ const Value t179014 = x_75777; ({ const Value t179015[] = {Value(0.0), B14_75786, w_75784, Value((num(h4_75785) - num(B14_75786)))}; invoke(t179014, NM(46), SITE(113469), t179015, uint32_t(4)); }); });
{ double n3_75805 = 0.0;
for (; (n3_75805 < 7.0); (n3_75805 = (n3_75805 + 1.0))) {
{
Value y_75806 = add(B14_75786, Value(({ double t179017 = (num(h4_75785) - num(B14_75786)); (t179017 * Jpow((n3_75805 / 7.0), 1.5)); })));
(void)({ const Value t179018 = TX(12282); set(x_75777, NM(27), t179018, SITE(113470)); t179018; });
(void)({ const Value t179019 = x_75777; ({ const Value t179020[] = {Value(0.0), y_75806, w_75784, Value((2.0 + (n3_75805 * 1.2)))}; invoke(t179019, NM(46), SITE(113471), t179020, uint32_t(4)); }); });
{ double a2_75807 = (num(call(R6_75787, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_75807), w_75784, 0); (void)(a2_75807 = ({ double t179021 = a2_75807; (t179021 + ((0.16 + (0.06 * n3_75805)) * num(k_75781))); }))) {
{
double q2_75808 = ((0.05 + (0.022 * n3_75805)) * num(k_75781));
(void)({ const Value t179024 = f12295(({ Value t179023 = listed({TX(12238), TX(4660), TX(12283)}); element(t179023, std::floor((num(call(R6_75787, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12284), late3_75790); set(x_75777, NM(27), t179024, SITE(113472)); t179024; });
(void)({ const Value t179025 = x_75777; invoke(t179025, NM(119), SITE(113473), nullptr, uint32_t(0)); });
(void)({ const Value t179026 = x_75777; ({ const Value t179027[] = {Value(a2_75807), y_75806, Value(q2_75808), Value(M_PI), G.TAU30_2469}; invoke(t179026, NM(275), SITE(113474), t179027, uint32_t(5)); }); });
(void)({ const Value t179028 = x_75777; ({ const Value t179029[] = {Value((a2_75807 + q2_75808)), Value((num(y_75806) - (q2_75808 * 0.25))), Value((q2_75808 * 0.7)), Value(M_PI), G.TAU30_2469}; invoke(t179028, NM(275), SITE(113475), t179029, uint32_t(5)); }); });
(void)({ const Value t179030 = x_75777; invoke(t179030, NM(204), SITE(113476), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// r4 78867
Value f12330(double e_75914, Value s2_75906) { Globals& G = *now_; 
return ({ const Value t179278[] = {s2_75906, Value(e_75914)}; call(G.hash_268, undefined, t179278, uint32_t(2)); });
}
// due2 79414
double f12358(double i_76038, Value e_76034, Value rnd5_76032) { 
double n3_76039 = 0.0;
while (less(element(e_76034, i_76038), Value(0.0), 1)) {
{
(void)({ const Value t179454 = e_76034; const Value t179455 = Value(i_76038); const Value t179456 = element(t179454, t179455); const double t179457 = (num(t179456) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))))); put(t179454, t179455, Value(t179457)); t179457; });
(n3_76039 = (n3_76039 + 1.0));
}
}
return Jmin(n3_76039, 8.0);
}
// romanchurch 86958
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77160 = c[0]; Value i_77161 = c[1]; Value T6_77162 = c[2]; 
Value P15_77163 = ({ const Value t181726[] = {K2_77160, T6_77162, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t181727 = T6_77162; ({ const Value t181728[] = {Value(1.0)}; invoke(t181727, NM(61), SITE(115091), t181728, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181726, uint32_t(3)); }); Value q2_77164 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t181729 = P15_77163; ({ const Value t181730[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77164, G.TERRA_2695, Value(0.0)}; invoke(t181729, NM(282), SITE(115092), t181730, uint32_t(8)); }); });
(void)({ const Value t181731 = P15_77163; ({ const Value t181732[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77161, NM(492), SITE(115093)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t181731, NM(569), SITE(115094), t181732, uint32_t(10)); }); });
(void)({ const Value t181733 = P15_77163; ({ const Value t181734[] = {listed({({ const Value t181735 = global(NM(122), SITE(115095)); ({ const Value t181736[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12539, "", 2, {}, 2))}; invoke(t181735, NM(123), SITE(115096), t181736, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t181733, NM(210), SITE(115097), t181734, uint32_t(3)); }); });
(void)({ const Value t181737 = P15_77163; ({ const Value t181738[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77164}; invoke(t181737, NM(562), SITE(115098), t181738, uint32_t(2)); }); });
(void)({ const Value t181739[] = {P15_77163, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t181740 = T6_77162; ({ const Value t181741[] = {Value(2.0)}; invoke(t181740, NM(61), SITE(115099), t181741, uint32_t(1)); }); }))))), Value(5.4), get(i_77161, NM(492), SITE(115100)), Value((less(({ const Value t181742 = T6_77162; ({ const Value t181743[] = {Value(3.0)}; invoke(t181742, NM(61), SITE(115101), t181743, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77164}; call(G.bell3_2706, undefined, t181739, uint32_t(8)); });
(void)({ const Value t181744 = P15_77163; ({ const Value t181745[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t181744, NM(562), SITE(115102), t181745, uint32_t(2)); }); });
(void)({ const Value t181746 = P15_77163; ({ const Value t181747[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t181746, NM(567), SITE(115103), t181747, uint32_t(3)); }); });
for (Walk t181748(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t181748.next();) { Value a2_77167 = t181748.now();
if (less(get(get(K2_77160, NM(501), SITE(115104)), NM(42), SITE(115105)), Value(900.0), 0)) {
(void)({ const Value t181749[] = {P15_77163, a2_77167, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t181750[] = {get(i_77161, NM(492), SITE(115106)), a2_77167}; call(G.hash_268, undefined, t181750, uint32_t(2)); }))))), Value(double(i32(num(a2_77167)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181749, uint32_t(5)); });
} else {
(void)({ const Value t181751 = P15_77163; ({ const Value t181752[] = {a2_77167, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t181753[] = {get(i_77161, NM(492), SITE(115107)), a2_77167}; call(G.hash_268, undefined, t181753, uint32_t(2)); }))))), TX(537), Value(double(i32(num(a2_77167)) & i32(3.0)))}; invoke(t181751, NM(574), SITE(115108), t181752, uint32_t(5)); }); });
}
}
return undefined;
}
// foot3 87838
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77696 = c[0]; Value i_77697 = c[1]; 
double z_77698 = 66.0; Value sd_77699 = get(i_77697, NM(492), SITE(116065)); Value P15_77700 = ({ const Value t183254[] = {K2_77696, get(i_77697, NM(103), SITE(116066)), Value(z_77698), sd_77699}; call(G.at7_2717, undefined, t183254, uint32_t(4)); });
if (truthy(({ const Value t183255[] = {K2_77696}; call(G.snowy_2718, undefined, t183255, uint32_t(1)); }))) {
{
(void)({ const Value t183256 = P15_77700; ({ const Value t183257[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183256, NM(476), SITE(116067), t183257, uint32_t(5)); }); });
(void)({ const Value t183258 = P15_77700; ({ const Value t183259[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183260 = P15_77700; ({ const Value t183261[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183260, NM(565), SITE(116068), t183261, uint32_t(1)); }); })}; invoke(t183258, NM(562), SITE(116069), t183259, uint32_t(2)); }); });
(void)({ const Value t183262 = P15_77700; ({ const Value t183263[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183264 = K2_77696; ({ const Value t183265[] = {({ const Value t183266 = K2_77696; ({ const Value t183267[] = {({ const Value t183268 = get(K2_77696, NM(207), SITE(116070)); ({ const Value t183269[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183268, NM(193), SITE(116071), t183269, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183270 = get(K2_77696, NM(207), SITE(116072)); ({ const Value t183271[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183270, NM(220), SITE(116073), t183271, uint32_t(4)); }); }))))}; invoke(t183266, NM(556), SITE(116074), t183267, uint32_t(3)); }); })}; invoke(t183264, NM(555), SITE(116075), t183265, uint32_t(1)); }); })}; invoke(t183262, NM(476), SITE(116076), t183263, uint32_t(5)); }); });
(void)({ const Value t183272 = P15_77700; ({ const Value t183273[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2712}; invoke(t183272, NM(476), SITE(116077), t183273, uint32_t(5)); }); });
(void)({ const Value t183274 = P15_77700; ({ const Value t183275[] = {TX(12334), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183274, NM(39), SITE(116078), t183275, uint32_t(4)); }); });
(void)({ const Value t183276 = P15_77700; ({ const Value t183277[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t183276, NM(562), SITE(116079), t183277, uint32_t(2)); }); });
(void)({ const Value t183278 = P15_77700; ({ const Value t183279[] = {({ Arr* t183280 = array(2); t183280->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t183280, ({ const Value t183281 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t183282[] = {Value(function(w12621, "", 1, {}, 2))}; invoke(t183281, NM(16), SITE(116080), t183282, uint32_t(1)); }); })); Value{t183280}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t183278, NM(210), SITE(116081), t183279, uint32_t(3)); }); });
if (truthy(({ const Value t183284 = ({ const Value t183283[] = {K2_77696}; call(G.out3_2719, undefined, t183283, uint32_t(1)); }); !truthy(t183284) ? t183284 : Value(less(get(get(K2_77696, NM(207), SITE(116082)), NM(630), SITE(116083)), Value((-3.0)), 1)); }))) {
{
{ double e_77705 = 0.0;
for (; (e_77705 < 6.0); (e_77705 = (e_77705 + 1.0))) {
{
double u_77706 = Jmod(({ double t183288 = ((num(get(K2_77696, NM(502), SITE(116084))) * 0.6) / 26.0); (t183288 + (({ double t183287 = e_77705; (t183287 + (0.7 * num(({ const Value t183286[] = {sd_77699, Value(e_77705), Value(41.0)}; call(G.hash_268, undefined, t183286, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_77707 = ((-20.0) + (26.0 * u_77706)); double y_77708 = (0.5 + (2.1 * u_77706)); double w_77709 = (1.1 * num(get(P15_77700, NM(302), SITE(116085))));
(void)({ const Value t183289[] = {K2_77696, ({ const Value t183290 = P15_77700; ({ const Value t183291[] = {Value(x_77707)}; invoke(t183290, NM(477), SITE(116086), t183291, uint32_t(1)); }); }), ({ const Value t183292 = P15_77700; ({ const Value t183293[] = {Value(y_77708)}; invoke(t183292, NM(560), SITE(116087), t183293, uint32_t(1)); }); }), Value(w_77709), Value(0.0), ({ const Value t183294 = K2_77696; ({ const Value t183295[] = {({ const Value t183296 = get(K2_77696, NM(207), SITE(116088)); ({ const Value t183297[] = {({ const Value t183298[] = {({ Value t183299 = G.SUITS2_2715; element(t183299, Jmod(num(add(Value((e_77705 * 2.0)), sd_77699)), 9.0)); })}; call(G.hex6_2733, undefined, t183298, uint32_t(1)); })}; invoke(t183296, NM(193), SITE(116089), t183297, uint32_t(1)); }); })}; invoke(t183294, NM(555), SITE(116090), t183295, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183289, uint32_t(6)); });
}
} }
Value g_77704 = ({ const Value t183300[] = {K2_77696, Value(9.0), Value(0.8), Value((num(f12620(1.0, sd_77699)) * 2.0))}; call(G.toFro_1164, undefined, t183300, uint32_t(4)); });
{ double e_77710 = 0.0;
for (; (e_77710 < 6.0); (e_77710 = (e_77710 + 1.0))) {
{
double x_77711 = ({ Value t183303 = add(Value(20.0), get(g_77704, NM(7), SITE(116091))); (num(t183303) - (({ Value t183302 = get(g_77704, NM(370), SITE(116092)); (num(t183302) * e_77710); }) * 1.9)); });
(void)({ const Value t183304[] = {K2_77696, ({ const Value t183305 = P15_77700; ({ const Value t183306[] = {Value(x_77711)}; invoke(t183305, NM(477), SITE(116093), t183306, uint32_t(1)); }); }), ({ const Value t183307 = P15_77700; ({ const Value t183308[] = {Value((-0.3))}; invoke(t183307, NM(560), SITE(116094), t183308, uint32_t(1)); }); }), Value(({ double t183309 = (truthy(e_77710) ? 1.12 : 1.76); (t183309 * num(get(P15_77700, NM(302), SITE(116095)))); })), Value((0.5 * std::sin(({ double t183310 = (num(get(K2_77696, NM(502), SITE(116096))) * 1.4); (t183310 + e_77710); })))), ({ const Value t183311 = K2_77696; ({ const Value t183312[] = {({ const Value t183313 = get(K2_77696, NM(207), SITE(116097)); ({ const Value t183314[] = {(truthy(e_77710) ? ({ const Value t183315[] = {({ Value t183316 = G.SUITS2_2715; element(t183316, Jmod(num(add(Value(e_77710), sd_77699)), 9.0)); })}; call(G.hex6_2733, undefined, t183315, uint32_t(1)); }) : G.RED10_2712)}; invoke(t183313, NM(193), SITE(116098), t183314, uint32_t(1)); }); })}; invoke(t183311, NM(555), SITE(116099), t183312, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183304, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t183317 = P15_77700; ({ const Value t183318[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t183317, NM(570), SITE(116100), t183318, uint32_t(5)); }); });
(void)({ const Value t183319 = P15_77700; ({ const Value t183320[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t183319, NM(563), SITE(116101), t183320, uint32_t(6)); }); });
(void)({ const Value t183321 = P15_77700; ({ const Value t183322[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t183321, NM(349), SITE(116102), t183322, uint32_t(4)); }); });
if ((less(get(get(K2_77696, NM(501), SITE(116103)), NM(490), SITE(116104)), Value((-1.5)), 0) && (less(get(get(K2_77696, NM(207), SITE(116105)), NM(65), SITE(116106)), Value(0.2), 1) || less(f12620(2.0, sd_77699), Value(0.4), 0)))) {
{ double e_77712 = 0.0;
for (; (e_77712 < 16.0); (e_77712 = (e_77712 + 1.0))) {
{
Value u_77713 = ({ Value t183324 = get(K2_77696, NM(502), SITE(116107)); f417(t183324, 0.32, e_77712, Value(16.0), sd_77699); });
(void)({ Value t183333 = get(K2_77696, NM(186), SITE(116108)); Value t183334 = ({ const Value t183325 = P15_77700; ({ const Value t183326[] = {Value((37.0 - (13.0 * num(u_77713))))}; invoke(t183325, NM(477), SITE(116109), t183326, uint32_t(1)); }); }); Value t183335 = ({ const Value t183327 = P15_77700; ({ const Value t183328[] = {Value(({ double t183329 = (2.6 + (5.2 * num(u_77713))); (t183329 - ((5.4 * num(u_77713)) * num(u_77713))); }))}; invoke(t183327, NM(560), SITE(116110), t183328, uint32_t(1)); }); }); double t183336 = ({ double t183330 = (0.5 + (2.6 * num(u_77713))); (t183330 * num(get(P15_77700, NM(302), SITE(116111)))); }); Value t183337 = ({ const Value t183331 = K2_77696; ({ const Value t183332[] = {get(get(K2_77696, NM(207), SITE(116112)), NM(579), SITE(116113)), G.WHITE3_1156, Value(0.5)}; invoke(t183331, NM(556), SITE(116114), t183332, uint32_t(3)); }); }); double t183338 = (0.3 * (1.0 - num(u_77713))); f425(t183333, t183334, t183335, t183336, t183337, Value(t183338), Value(e_77712)); });
}
} }
}
for (Walk t183339(listed({Value(27.0), Value(31.6)})); t183339.next();) { Value a2_77714 = t183339.now();
{
(void)({ const Value t183340 = P15_77700; ({ const Value t183341[] = {listed({listed({listed({a2_77714, Value(0.9)}), listed({add(a2_77714, Value(3.6)), Value(0.9)})}), listed({listed({a2_77714, Value(0.0)}), listed({a2_77714, Value(0.9)})}), listed({listed({add(a2_77714, Value(3.6)), Value(0.0)}), listed({add(a2_77714, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t183340, NM(210), SITE(116115), t183341, uint32_t(3)); }); });
(void)({ const Value t183342 = P15_77700; ({ const Value t183343[] = {({ const Value t183344 = global(NM(122), SITE(116116)); ({ const Value t183345[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12622, "", 2, {a2_77714}, 2))}; invoke(t183344, NM(123), SITE(116117), t183345, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t183342, NM(210), SITE(116118), t183343, uint32_t(3)); }); });
(void)({ const Value t183346 = P15_77700; ({ const Value t183347[] = {({ const Value t183348 = global(NM(122), SITE(116119)); ({ const Value t183349[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12623, "", 2, {a2_77714}, 2))}; invoke(t183348, NM(123), SITE(116120), t183349, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t183346, NM(210), SITE(116121), t183347, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t183350 = P15_77700; ({ const Value t183351[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183350, NM(476), SITE(116122), t183351, uint32_t(5)); }); });
(void)({ const Value t183352 = P15_77700; ({ const Value t183353[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183354 = P15_77700; ({ const Value t183355[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183354, NM(565), SITE(116123), t183355, uint32_t(1)); }); })}; invoke(t183352, NM(562), SITE(116124), t183353, uint32_t(2)); }); });
(void)({ const Value t183356 = P15_77700; ({ const Value t183357[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183358 = K2_77696; ({ const Value t183359[] = {({ const Value t183360 = K2_77696; ({ const Value t183361[] = {({ const Value t183362 = get(K2_77696, NM(207), SITE(116125)); ({ const Value t183363[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183362, NM(193), SITE(116126), t183363, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183364 = get(K2_77696, NM(207), SITE(116127)); ({ const Value t183365[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183364, NM(220), SITE(116128), t183365, uint32_t(4)); }); }))))}; invoke(t183360, NM(556), SITE(116129), t183361, uint32_t(3)); }); })}; invoke(t183358, NM(555), SITE(116130), t183359, uint32_t(1)); }); })}; invoke(t183356, NM(476), SITE(116131), t183357, uint32_t(5)); }); });
(void)({ const Value t183366 = P15_77700; ({ const Value t183367[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t183366, NM(476), SITE(116132), t183367, uint32_t(5)); }); });
(void)({ const Value t183368 = P15_77700; ({ const Value t183369[] = {TX(12335), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183368, NM(39), SITE(116133), t183369, uint32_t(4)); }); });
(void)({ const Value t183370 = P15_77700; ({ const Value t183371[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t183370, NM(562), SITE(116134), t183371, uint32_t(2)); }); });
(void)({ const Value t183372 = P15_77700; ({ const Value t183373[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_77700, NM(190), SITE(116135)), Value(1.0)}; invoke(t183372, NM(210), SITE(116136), t183373, uint32_t(3)); }); });
(void)({ const Value t183374 = P15_77700; ({ const Value t183375[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t183374, NM(210), SITE(116137), t183375, uint32_t(3)); }); });
for (Walk t183376(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t183376.next();) { const Value t183377 = listOf(t183376.now()); Value b_77719 = element(t183377, 0.0); Value d_77720 = element(t183377, 1.0);
(void)({ const Value t183378 = P15_77700; ({ const Value t183379[] = {listed({listed({Value(14.0), b_77719}), listed({Value(14.0), add(b_77719, Value(0.36))}), listed({Value((14.0 + (num(d_77720) * 1.5))), add(b_77719, Value(0.36))}), listed({Value((14.0 + (num(d_77720) * 1.8))), add(b_77719, Value(0.18))}), listed({Value((14.0 + (num(d_77720) * 1.5))), b_77719})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t183378, NM(562), SITE(116138), t183379, uint32_t(2)); }); });
}
if (truthy(({ const Value t183380[] = {K2_77696}; call(G.out3_2719, undefined, t183380, uint32_t(1)); }))) {
{ double e_77721 = 0.0;
for (; (e_77721 < 8.0); (e_77721 = (e_77721 + 1.0))) {
{
Value v_77722 = ({ const Value t183382[] = {K2_77696, Value(13.0), Value(1.25), Value((num(f12620((e_77721 + 30.0), sd_77699)) * 2.0))}; call(G.toFro_1164, undefined, t183382, uint32_t(4)); }); Value x_77723 = ({ double t183383 = ((-16.0) + (e_77721 * 6.0)); add(Value(t183383), (truthy(Jmod(e_77721, 3.0)) ? get(v_77722, NM(7), SITE(116139)) : Value(0.0))); });
(void)({ const Value t183384 = K2_77696; ({ const Value t183385[] = {add(get(i_77697, NM(103), SITE(116140)), x_77723), Value((z_77698 - 1.0)), ({ Obj* t183386 = object(6); copyInto(t183386, ({ const Value t183387 = K2_77696; ({ const Value t183388[] = {Value(double(i32(num(add(sd_77699, Value((e_77721 * 3.0))))) & i32(4095.0)))}; invoke(t183387, NM(631), SITE(116141), t183388, uint32_t(1)); }); })); t183386->put(NM(370), get(v_77722, NM(370), SITE(116142))); t183386->put(NM(496), (truthy(Jmod(e_77721, 3.0)) ? Value(((num(get(v_77722, NM(474), SITE(116143))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t183386->put(NM(84), ((Jmod(e_77721, 3.0) == 1.0) ? TX(1070) : ({ 0.0; undefined; }))); t183386->put(NM(510), (truthy(double(i32(e_77721) & i32(1.0))) ? ({ Value t183389 = G.SUITS2_2715; element(t183389, Jmod(e_77721, 9.0)); }) : ({ 0.0; undefined; }))); t183386->put(NM(297), Value(((Jmod(e_77721, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t183386}; })}; invoke(t183384, NM(505), SITE(116144), t183385, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// prickly 89734
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78620 = c[0]; 
Value m3_78621 = Value(array());
for (Walk t185165(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185165.next();) { Value d_78634 = t185165.now();
(void)({ double t185167 = (num(d_78634) * 0.22); double t185168 = (num(d_78634) * 0.5); double t185169 = (0.22 + (0.06 * num(({ const Value t185166[] = {s2_78620, add(d_78634, Value(5.0))}; call(G.hash_268, undefined, t185166, uint32_t(2)); })))); f12837(t185167, 0.0, t185168, t185169, (truthy(d_78634) ? 1.0 : 2.0), m3_78621, s2_78620); });
}
return ({ const Value t185170[] = {({ const Value t185171[] = {m3_78621}; call(G.many_2831, undefined, t185171, uint32_t(1)); }), Value(0.62)}; call(G.low3_2832, undefined, t185170, uint32_t(2)); });
}
// post 90878
Value w12921(const Call& c) { (void)c;     Value K2_79133 = c[0]; Value P15_79134 = c[1]; Value a2_79135 = c[2]; Value h4_79136 = c[3]; 
double w_79137 = Jmax((1.4 / num(get(P15_79134, NM(302), SITE(118228)))), 0.09);
(void)({ const Value t186812 = P15_79134; ({ const Value t186813[] = {Value((num(a2_79135) - (w_79137 / 2.0))), Value(0.0), Value(w_79137), h4_79136, ({ const Value t186814 = K2_79133; ({ const Value t186815[] = {({ const Value t186816 = K2_79133; ({ const Value t186817[] = {({ const Value t186818 = get(K2_79133, NM(207), SITE(118229)); ({ const Value t186819[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t186818, NM(193), SITE(118230), t186819, uint32_t(1)); }); }), get(get(K2_79133, NM(207), SITE(118231)), NM(104), SITE(118232)), Value(0.15)}; invoke(t186816, NM(556), SITE(118233), t186817, uint32_t(3)); }); })}; invoke(t186814, NM(555), SITE(118234), t186815, uint32_t(1)); }); })}; invoke(t186812, NM(476), SITE(118235), t186813, uint32_t(5)); }); });
return undefined;
}
// pronghorn 90908
Value w12926(const Call& c) { (void)c;     Value K2_79154 = c[0]; Value q2_79155 = c[1]; Value T6_79156 = c[2]; 
(void)({ const Value t186871 = K2_79154; ({ const Value t186872[] = {q2_79155, TX(12558), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186873 = T6_79156; ({ const Value t186874[] = {Value(1.0)}; invoke(t186873, NM(61), SITE(118269), t186874, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t186871, NM(1570), SITE(118270), t186872, uint32_t(3)); }); });
return undefined;
}
// function 90984
Value w12941(const Call& c) { (void)c;   const Value K2_79218 = c.fn->held_()[0]; const Value q2_79219 = c.fn->held_()[1]; const double go4_79224 = num(c.fn->held_()[2]); const double dir_79225 = num(c.fn->held_()[3]);   
return ({ const Value t187029 = K2_79218; ({ const Value t187030[] = {TX(966), Value((num(add(get(q2_79219, NM(103), SITE(118388)), Value(go4_79224))) - 17.0)), get(q2_79219, NM(493), SITE(118389)), made(SHAPE(481), {Value(dir_79225), Value((go4_79224 / 0.3)), ({ Value t187031 = listed({TX(12574), TX(12575), TX(12576)}); element(t187031, Jmod(num(get(q2_79219, NM(495), SITE(118390))), 3.0)); }), Value((num(get(K2_79218, NM(502), SITE(118391))) * 5.0))})}; invoke(t187029, NM(1152), SITE(118392), t187030, uint32_t(4)); }); });
}
// share4 92886
Value w13086(const Call& c) { (void)c;     Value K2_79815 = c[0]; Value k_79816 = c[1]; 
return Value(function(w13087, "", 1, {K2_79815, k_79816}, 2));
}
// function 93464
Value w13123(const Call& c) { (void)c;   const Value R6_79971 = c.fn->held_()[0];  Value p_79975 = c[0]; 
return ({ Arr* t188446 = array(1); spread(t188446, p_79975); const Value t188446r = call(R6_79971, undefined, t188446->a, uint32_t(t188446->n)); keep(t188446); t188446r; });
}
// function 93518
Value w13131(const Call& c) { (void)c;   const double x_80006 = num(c.fn->held_()[0]); const double d_80005 = num(c.fn->held_()[1]);  const Value t188553 = listOf(c[0]); Value a2_80014 = element(t188553, 0.0); Value b_80015 = element(t188553, 1.0); 
return listed({Value((x_80006 + (num(a2_80014) * d_80005))), Value((num(b_80015) - 0.4))});
}
// function 93969
Value w13171(const Call& c) { (void)c;   const Value K2_80294 = c.fn->held_()[0]; const Value i_80295 = c.fn->held_()[1];  Value X_80301 = c[0]; 
return ({ const Value t189351 = get(K2_80294, NM(104), SITE(119748)); ({ const Value t189352[] = {X_80301, Value((num(get(i_80295, NM(493), SITE(119749))) - 1.0))}; invoke(t189351, NM(81), SITE(119750), t189352, uint32_t(2)); }); });
}
// doer 94900
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80854 = c[0]; Value q2_80855 = c[1]; Value d_80856 = c[2]; Value o_80857 = c[3]; Value t190987 = c[4]; if (t190987.undef()) t190987 = Value(0.0); Value i_80858 = t190987; 
if ((less(get(get(K2_80854, NM(207), SITE(120754)), NM(630), SITE(120755)), Value((-14.0)), 0) && !truthy(get(o_80857, NM(607), SITE(120756))))) {
return undefined;
}
Value z_80859 = get(q2_80855, NM(493), SITE(120757)); Value X_80860 = add(get(q2_80855, NM(103), SITE(120758)), d_80856); Value x_80861 = ({ const Value t190988 = K2_80854; ({ const Value t190989[] = {X_80860, z_80859}; invoke(t190988, NM(592), SITE(120759), t190989, uint32_t(2)); }); }); Value y_80862 = (less(z_80859, Value(52.0), 0) ? ({ const Value t190990 = K2_80854; ({ const Value t190991[] = {({ const Value t190992 = get(K2_80854, NM(500), SITE(120760)); ({ const Value t190993[] = {X_80860}; invoke(t190992, NM(42), SITE(120761), t190993, uint32_t(1)); }); }), z_80859}; invoke(t190990, NM(593), SITE(120762), t190991, uint32_t(2)); }); }) : add(({ const Value t190994 = K2_80854; ({ const Value t190995[] = {({ const Value t190996 = get(K2_80854, NM(104), SITE(120763)); ({ const Value t190997[] = {X_80860, z_80859}; invoke(t190996, NM(81), SITE(120764), t190997, uint32_t(2)); }); }), z_80859}; invoke(t190994, NM(593), SITE(120765), t190995, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t190998[] = {K2_80854, z_80859, x_80861, y_80862, add(Value((num(get(q2_80855, NM(495), SITE(120766))) * 3.0)), i_80858), o_80857}; call(G.manAt_3005, undefined, t190998, uint32_t(6)); });
return undefined;
}
// sailcart 94982
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80953 = c[0]; Value q2_80954 = c[1]; Value T6_80955 = c[2]; 
Value g_80956 = ({ const Value t191142[] = {K2_80953, Value(240.0), Value((9.0 + (num(({ const Value t191143 = get(get(K2_80953, NM(501), SITE(120864)), NM(600), SITE(120865)); truthy(t191143) ? t191143 : Value(3.0); })) * 0.6))), Value((num(({ const Value t191144 = T6_80955; ({ const Value t191145[] = {Value(1.0)}; invoke(t191144, NM(61), SITE(120866), t191145, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191142, uint32_t(4)); }); const Value t191149 = listOf(({ const Value t191146 = T6_80955; ({ const Value t191147[] = {({ Value t191148 = get(q2_80954, NM(103), SITE(120867)); add(t191148, get(g_80956, NM(7), SITE(120868))); })}; invoke(t191146, NM(81), SITE(120869), t191147, uint32_t(1)); }); })); Value x_80957 = element(t191149, 0.0); Value y_80958 = element(t191149, 1.0); Value P15_80959 = ({ Value t191152 = ({ Obj* t191150 = object(3); copyInto(t191150, T6_80955); t191150->put(NM(7), x_80957); t191150->put(NM(8), y_80958); Value{t191150}; }); f477(K2_80953, t191152, made(SHAPE(272), {({ const Value t191151 = get(g_80956, NM(370), SITE(120870)); truthy(t191151) ? t191151 : Value(1.0); })})); });
(void)({ const Value t191153 = T6_80955; ({ const Value t191154[] = {x_80957, y_80958, Value(1.8)}; invoke(t191153, NM(239), SITE(120871), t191154, uint32_t(3)); }); });
(void)({ const Value t191155 = P15_80959; ({ const Value t191156[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_80959, NM(190), SITE(120872)), Value(1.3)}; invoke(t191155, NM(210), SITE(120873), t191156, uint32_t(3)); }); });
(void)({ const Value t191157 = P15_80959; ({ const Value t191158[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t191159 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t191159, Jmod(std::fabs(num(get(q2_80954, NM(495), SITE(120874)))), 3.0)); })}; invoke(t191157, NM(562), SITE(120875), t191158, uint32_t(2)); }); });
(void)({ const Value t191160 = P15_80959; ({ const Value t191161[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191160, NM(349), SITE(120876), t191161, uint32_t(4)); }); });
(void)({ const Value t191162 = P15_80959; ({ const Value t191163[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t191162, NM(349), SITE(120877), t191163, uint32_t(4)); }); });
(void)({ const Value t191164 = K2_80953; ({ const Value t191165[] = {({ Value t191166 = get(q2_80954, NM(103), SITE(120878)); add(t191166, get(g_80956, NM(7), SITE(120879))); }), get(q2_80954, NM(493), SITE(120880)), ({ Obj* t191167 = object(5); copyInto(t191167, ({ const Value t191168 = K2_80953; ({ const Value t191169[] = {get(q2_80954, NM(495), SITE(120881))}; invoke(t191168, NM(631), SITE(120882), t191169, uint32_t(1)); }); })); t191167->put(NM(361), TX(1320)); t191167->put(NM(370), ({ const Value t191170 = get(g_80956, NM(370), SITE(120883)); truthy(t191170) ? t191170 : Value(1.0); })); t191167->put(NM(297), Value(4.0)); t191167->put(NM(469), TX(11700)); Value{t191167}; })}; invoke(t191164, NM(505), SITE(120884), t191165, uint32_t(3)); }); });
return undefined;
}
// flyfisher 95594
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81310 = c[0]; Value q2_81311 = c[1]; Value T6_81312 = c[2]; 
Value P15_81313 = f477(K2_81310, T6_81312, undefined); double u_81314 = std::sin((num(get(K2_81310, NM(502), SITE(121448))) * 1.6)); Value l_81315 = Value(array());
(void)({ const Value t192055[] = {K2_81310, P15_81313, Value((-7.0)), Value(7.0), get(q2_81311, NM(495), SITE(121449))}; call(G.creek_3007, undefined, t192055, uint32_t(5)); });
(void)({ const Value t192056[] = {K2_81310, q2_81311, Value(0.0), made(SHAPE(1971), {TX(1076), Value(1.0), Value(2.0), TX(749), TX(12923)})}; call(G.one7_3004, undefined, t192056, uint32_t(4)); });
(void)({ const Value t192057 = P15_81313; ({ const Value t192058[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_81314))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t192057, NM(210), SITE(121450), t192058, uint32_t(3)); }); });
{ double e_81316 = 0.0;
for (; (e_81316 <= 10.0); (e_81316 = (e_81316 + 1.0))) {
(void)({ const Value t192060 = l_81315; ({ const Value t192061[] = {listed({Value(((1.0 + (0.5 * u_81314)) + ((e_81316 * 0.55) * ((u_81314 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t192062 = (3.4 + ((0.7 * std::sin((e_81316 * 0.5))) * u_81314)); (t192062 - (e_81316 * 0.02)); }))})}; invoke(t192060, NM(2), SITE(121451), t192061, uint32_t(1)); }); });
} }
(void)({ const Value t192063 = P15_81313; ({ const Value t192064[] = {listed({l_81315}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t192063, NM(210), SITE(121452), t192064, uint32_t(3)); }); });
return undefined;
}
// shirtOf 97946
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82497 = c[0]; Value i_82498 = c[1]; 
return ({ Value t194601 = G.CLOTH4_3099; element(t194601, double(i32((num(({ const Value t194600[] = {i_82498, Value(501.0)}; call(G.hash_268, undefined, t194600, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// each 98077
Value w13604(const Call& c) { (void)c;   const Value K2_82628 = c.fn->held_()[0];  Value j_82631 = c[0]; 
return made(SHAPE(2032), {Value(((std::sin(({ double t194796 = (num(get(K2_82628, NM(502), SITE(122974))) * 1.4); (t194796 + (num(j_82631) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// flatWater 98611
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83024 = c[0]; Value i_83025 = c[1]; Value a2_83026 = c[2]; Value b_83027 = c[3]; Value z0_83028 = c[4]; Value z1_83029 = c[5]; Value y_83030 = c[6]; Value t195913 = c[7]; if (t195913.undef()) t195913 = Value(0.92); Value al_83031 = t195913; 
const Value t195914 = K2_83024; needObject(t195914); Value c2_83032 = get(t195914, NM(186), SITE(123686)); Value L5_83033 = get(t195914, NM(207), SITE(123687)); Value PX_83034 = get(t195914, NM(592), SITE(123688)); Value PY_83035 = get(t195914, NM(593), SITE(123689)); Value h4_83036 = ({ const Value t195917 = y_83030; !t195917.none() ? t195917 : ({ const Value t195915 = get(K2_83024, NM(104), SITE(123690)); ({ const Value t195916[] = {get(i_83025, NM(103), SITE(123691)), get(i_83025, NM(493), SITE(123692))}; invoke(t195915, NM(81), SITE(123693), t195916, uint32_t(2)); }); }); });
(void)({ const Value t195918 = c2_83032; invoke(t195918, NM(119), SITE(123694), nullptr, uint32_t(0)); });
{ double e_83037 = 0.0;
for (; (e_83037 <= 14.0); (e_83037 = (e_83037 + 1.0))) {
(void)({ const Value t195920 = c2_83032; ({ const Value t195921[] = {({ const Value t195922[] = {({ Value t195924 = get(i_83025, NM(103), SITE(123695)); add(t195924, ({ const Value t195923[] = {a2_83026, b_83027, Value((e_83037 / 14.0))}; call(G.mix3_265, undefined, t195923, uint32_t(3)); })); }), ({ const Value t195925[] = {Value((num(add(z0_83028, z1_83029)) / 2.0)), z1_83029, Value(std::sin(((e_83037 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195925, uint32_t(3)); })}; call(PX_83034, undefined, t195922, uint32_t(2)); }), ({ const Value t195926[] = {h4_83036, ({ const Value t195927[] = {Value((num(add(z0_83028, z1_83029)) / 2.0)), z1_83029, Value(std::sin(((e_83037 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195927, uint32_t(3)); })}; call(PY_83035, undefined, t195926, uint32_t(2)); })}; invoke(t195920, NM(276), SITE(123696), t195921, uint32_t(2)); }); });
} }
{ double e_83038 = 14.0;
for (; (e_83038 >= 0.0); (e_83038 = (e_83038 - 1.0))) {
{
Value z_83039 = ({ const Value t195929[] = {Value((num(add(z0_83028, z1_83029)) / 2.0)), z0_83028, Value(std::sin(((e_83038 / 14.0) * M_PI)))}; call(G.mix3_265, undefined, t195929, uint32_t(3)); });
(void)({ const Value t195930 = c2_83032; ({ const Value t195931[] = {({ const Value t195932[] = {({ Value t195934 = get(i_83025, NM(103), SITE(123697)); add(t195934, ({ const Value t195933[] = {a2_83026, b_83027, Value((e_83038 / 14.0))}; call(G.mix3_265, undefined, t195933, uint32_t(3)); })); }), z_83039}; call(PX_83034, undefined, t195932, uint32_t(2)); }), ({ const Value t195935[] = {h4_83036, z_83039}; call(PY_83035, undefined, t195935, uint32_t(2)); })}; invoke(t195930, NM(276), SITE(123698), t195931, uint32_t(2)); }); });
}
} }
(void)({ const Value t195936 = c2_83032; invoke(t195936, NM(277), SITE(123699), nullptr, uint32_t(0)); });
(void)({ const Value t195941 = ({ const Value t195937 = K2_83024; ({ const Value t195938[] = {({ const Value t195939 = K2_83024; ({ const Value t195940[] = {get(L5_83033, NM(579), SITE(123700)), get(L5_83033, NM(13), SITE(123701)), Value(0.42)}; invoke(t195939, NM(556), SITE(123702), t195940, uint32_t(3)); }); }), al_83031}; invoke(t195937, NM(555), SITE(123703), t195938, uint32_t(2)); }); }); set(c2_83032, NM(27), t195941, SITE(123704)); t195941; });
(void)({ const Value t195942 = c2_83032; invoke(t195942, NM(204), SITE(123705), nullptr, uint32_t(0)); });
return undefined;
}
// bikes 100359
Value w13859(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83838 = c[0]; 
const Value t198521 = S44_83838; needObject(t198521); Value P15_83839 = get(t198521, NM(876), SITE(125386)); Value mat5_83840 = get(t198521, NM(559), SITE(125387)); Value K2_83841 = get(t198521, NM(1195), SITE(125388));
(void)({ const Value t198522[] = {S44_83838, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_7674, undefined, t198522, uint32_t(5)); });
{ double e_83842 = 0.0;
for (; (e_83842 < 4.0); (e_83842 = (e_83842 + 1.0))) {
{
(void)({ const double t198524 = 1.2; set(get(K2_83841, NM(186), SITE(125389)), NM(290), Value(t198524), SITE(125390)); t198524; });
(void)({ const Value t198525 = P15_83839; ({ const Value t198526[] = {Value(((-2.2) + (e_83842 * 0.1))), Value((0.36 + (e_83842 * 0.02))), Value(0.34), ({ const Value t198527 = K2_83841; ({ const Value t198528[] = {({ const Value t198529 = get(K2_83841, NM(207), SITE(125391)); ({ const Value t198530[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t198529, NM(193), SITE(125392), t198530, uint32_t(1)); }); }), Value((truthy(e_83842) ? 0.5 : 0.9))}; invoke(t198527, NM(555), SITE(125393), t198528, uint32_t(2)); }); }), Value(false)}; invoke(t198525, NM(349), SITE(125394), t198526, uint32_t(5)); }); });
(void)({ const Value t198531 = P15_83839; ({ const Value t198532[] = {Value(((-2.2) + (e_83842 * 0.1))), Value((0.36 + (e_83842 * 0.02))), Value(0.26), ({ const Value t198533[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_83840, undefined, t198533, uint32_t(1)); }), Value(false)}; invoke(t198531, NM(349), SITE(125395), t198532, uint32_t(5)); }); });
}
} }
(void)({ const Value t198534 = S44_83838; ({ const Value t198535[] = {Value(function(w13860, "", 0, {K2_83841, S44_83838}, 2))}; invoke(t198534, NM(233), SITE(125396), t198535, uint32_t(1)); }); });
(void)({ const Value t198536 = P15_83839; ({ const Value t198537[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t198538[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_83840, undefined, t198538, uint32_t(1)); })}; invoke(t198536, NM(476), SITE(125397), t198537, uint32_t(5)); }); });
(void)({ const Value t198539[] = {S44_83838, listed({Value(2.6)})}; call(G.buyers_3153, undefined, t198539, uint32_t(2)); });
return undefined;
}
// boat 101624
Value w13963(const Call& c) { (void)c;     Value K2_84300 = c[0]; Value P15_84301 = c[1]; Value a2_84302 = c[2]; Value len3_84303 = c[3]; Value q2_84304 = c[4]; Value t199367 = c[5]; if (t199367.undef()) t199367 = Value(object()); Value o_84305 = t199367; 
Value h4_84306 = ({ const Value t199368 = get(o_84305, NM(227), SITE(125807)); truthy(t199368) ? t199368 : Value(0.5); });
(void)({ const Value t199369 = P15_84301; ({ const Value t199370[] = {listed({listed({Value((num(a2_84302) - (num(len3_84303) / 2.0))), Value((num(h4_84306) * 1.5))}), listed({Value((num(a2_84302) - (num(len3_84303) * 0.38))), Value((-0.05)), a2_84302, Value((-0.1))}), listed({add(a2_84302, Value((num(len3_84303) * 0.38))), Value((-0.05)), add(a2_84302, Value((num(len3_84303) / 2.0))), Value((num(h4_84306) * 1.7))}), listed({add(a2_84302, Value((num(len3_84303) * 0.36))), Value((num(h4_84306) * 0.75)), a2_84302, Value((num(h4_84306) * 0.7))}), listed({Value((num(a2_84302) - (num(len3_84303) * 0.36))), Value((num(h4_84306) * 0.7)), Value((num(a2_84302) - (num(len3_84303) / 2.0))), Value((num(h4_84306) * 1.5))})}), q2_84304}; invoke(t199369, NM(747), SITE(125808), t199370, uint32_t(2)); }); });
return undefined;
}
// tw 101873
Value f13984(double a2_84504, double w_84505, double h4_84506, double u_84507, Value r4_84496, Value P15_84498, Value st6_84499, Value K2_84493, Value T6_84495) { Globals& G = *now_; 
Value l_84508 = listed({listed({Value((a2_84504 - w_84505)), Value(0.0)})}); double n3_84509 = 6.0;
{ double e_84511 = 0.0;
for (; (e_84511 <= n3_84509); (e_84511 = (e_84511 + 1.0))) {
{
double v_84512 = (e_84511 / n3_84509); double x_84513 = ((w_84505 * Jpow((1.0 - v_84512), 0.55)) * (1.0 - (0.06 * num(({ const Value t199977[] = {Value((u_84507 + e_84511))}; call(r4_84496, undefined, t199977, uint32_t(1)); })))));
(void)({ const Value t199978 = l_84508; ({ const Value t199979[] = {listed({Value(((a2_84504 - x_84513) - 0.25)), Value(((h4_84506 * (0.3 + (0.7 * v_84512))) - 0.5))}), listed({Value((a2_84504 - x_84513)), Value((h4_84506 * (0.3 + (0.7 * v_84512))))})}; invoke(t199978, NM(2), SITE(126198), t199979, uint32_t(2)); }); });
}
} }
{ double e_84514 = n3_84509;
for (; (e_84514 >= 0.0); (e_84514 = (e_84514 - 1.0))) {
{
double v_84515 = (e_84514 / n3_84509); double x_84516 = ((w_84505 * Jpow((1.0 - v_84515), 0.55)) * (1.0 - (0.06 * num(({ const Value t199981[] = {Value(((u_84507 + 9.0) + e_84514))}; call(r4_84496, undefined, t199981, uint32_t(1)); })))));
(void)({ const Value t199982 = l_84508; ({ const Value t199983[] = {listed({Value((a2_84504 + x_84516)), Value((h4_84506 * (0.3 + (0.7 * v_84515))))}), listed({Value(((a2_84504 + x_84516) + 0.25)), Value(((h4_84506 * (0.3 + (0.7 * v_84515))) - 0.5))})}; invoke(t199982, NM(2), SITE(126199), t199983, uint32_t(2)); }); });
}
} }
(void)({ const Value t199984 = l_84508; ({ const Value t199985[] = {listed({Value((a2_84504 + w_84505)), Value(0.0)})}; invoke(t199984, NM(2), SITE(126200), t199985, uint32_t(1)); }); });
(void)({ const Value t199986 = P15_84498; ({ const Value t199987[] = {l_84508, st6_84499}; invoke(t199986, NM(562), SITE(126201), t199987, uint32_t(2)); }); });
Value b_84510 = Value(array());
{ double e_84517 = 1.0;
for (; (e_84517 < 9.0); (e_84517 = (e_84517 + 1.0))) {
(void)({ const Value t199989 = b_84510; ({ const Value t199990[] = {listed({listed({Value((a2_84504 - ((w_84505 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84517 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84506 * e_84517) / 9.0))}), listed({Value((a2_84504 + ((w_84505 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84517 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84506 * e_84517) / 9.0))})})}; invoke(t199989, NM(2), SITE(126202), t199990, uint32_t(1)); }); });
} }
(void)({ const Value t199991 = P15_84498; ({ const Value t199992[] = {b_84510, ({ const Value t199993 = K2_84493; ({ const Value t199994[] = {G.BLACK12_3166, Value(0.2)}; invoke(t199993, NM(555), SITE(126203), t199994, uint32_t(2)); }); }), Value(0.7)}; invoke(t199991, NM(210), SITE(126204), t199992, uint32_t(3)); }); });
if (((h4_84506 > 11.0) && less(get(T6_84495, NM(302), SITE(126205)), Value(1.6), 1))) {
{
(void)({ const Value t199995 = P15_84498; ({ const Value t199996[] = {listed({listed({Value((a2_84504 - 1.5)), Value((h4_84506 * 0.62))}), listed({Value((a2_84504 - 1.0)), Value((h4_84506 * 0.56)), Value((a2_84504 - 0.5)), Value((h4_84506 * 0.6))})}), null, ({ const Value t199997 = K2_84493; ({ const Value t199998[] = {G.BLACK12_3166, Value(0.5)}; invoke(t199997, NM(555), SITE(126206), t199998, uint32_t(2)); }); })}; invoke(t199995, NM(747), SITE(126207), t199996, uint32_t(3)); }); });
(void)({ const Value t199999 = P15_84498; ({ const Value t200000[] = {listed({listed({Value((a2_84504 + 0.5)), Value((h4_84506 * 0.6))}), listed({Value((a2_84504 + 1.0)), Value((h4_84506 * 0.56)), Value((a2_84504 + 1.5)), Value((h4_84506 * 0.62))})}), null, ({ const Value t200001 = K2_84493; ({ const Value t200002[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200001, NM(555), SITE(126208), t200002, uint32_t(2)); }); })}; invoke(t199999, NM(747), SITE(126209), t200000, uint32_t(3)); }); });
(void)({ const Value t200003 = P15_84498; ({ const Value t200004[] = {listed({listed({Value((a2_84504 - 1.1)), Value((h4_84506 * 0.45))}), listed({Value(a2_84504), Value((h4_84506 * 0.41)), Value((a2_84504 + 1.1)), Value((h4_84506 * 0.45))})}), null, ({ const Value t200005 = K2_84493; ({ const Value t200006[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200005, NM(555), SITE(126210), t200006, uint32_t(2)); }); })}; invoke(t200003, NM(747), SITE(126211), t200004, uint32_t(3)); }); });
(void)({ const Value t200007 = P15_84498; ({ const Value t200008[] = {listed({listed({listed({Value((a2_84504 - 0.1)), Value((h4_84506 * 0.58))}), listed({Value((a2_84504 - 0.35)), Value((h4_84506 * 0.5))}), listed({Value((a2_84504 + 0.3)), Value((h4_84506 * 0.5))})})}), ({ const Value t200009 = K2_84493; ({ const Value t200010[] = {G.BLACK12_3166, Value(0.4)}; invoke(t200009, NM(555), SITE(126212), t200010, uint32_t(2)); }); }), Value(0.8)}; invoke(t200007, NM(210), SITE(126213), t200008, uint32_t(3)); }); });
}
}
return undefined;
}
// angler 102685
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85106 = c[0]; Value q2_85107 = c[1]; Value T6_85108 = c[2]; 
double n3_85109 = (1.0 + double(i32((num(({ const Value t201819 = T6_85108; ({ const Value t201820[] = {Value(1.0)}; invoke(t201819, NM(61), SITE(127422), t201820, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85110 = ({ const Value t201821[] = {q2_85107, get(K2_85106, NM(104), SITE(127423))}; call(G.bank4_3226, undefined, t201821, uint32_t(2)); }); bool wet7_85111 = less(({ const Value t201822 = get(K2_85106, NM(104), SITE(127424)); ({ const Value t201823[] = {add(get(q2_85107, NM(103), SITE(127425)), Value(5.0)), add(z_85110, Value(30.0))}; invoke(t201822, NM(81), SITE(127426), t201823, uint32_t(2)); }); }), Value(3.0), 0); const Value t201825 = listOf(({ const Value t201824[] = {K2_85106, get(q2_85107, NM(103), SITE(127427)), z_85110}; call(G.foot4_3225, undefined, t201824, uint32_t(3)); })); Value x_85112 = element(t201825, 0.0); Value y_85113 = element(t201825, 1.0); Value m3_85114 = element(t201825, 2.0); Value P15_85115 = ({ const Value t201826[] = {K2_85106, x_85112, y_85113, m3_85114, get(T6_85108, NM(190), SITE(127428))}; call(G.pen5_3174, undefined, t201826, uint32_t(5)); });
if (!wet7_85111) {
return undefined;
}
{ double j_85116 = 0.0;
for (; (j_85116 < n3_85109); (j_85116 = (j_85116 + 1.0))) {
{
(void)({ const Value t201828[] = {K2_85106, ({ Value t201829 = get(q2_85107, NM(103), SITE(127429)); add(t201829, Value((j_85116 * 5.0))); }), z_85110, ({ Value t201830 = get(q2_85107, NM(495), SITE(127430)); add(t201830, Value(j_85116)); }), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.farmer_3227, undefined, t201828, uint32_t(5)); });
double w_85117 = (0.08 * std::sin(({ double t201831 = (num(get(K2_85106, NM(502), SITE(127431))) * 0.9); (t201831 + j_85116); })));
(void)({ const Value t201832 = P15_85115; ({ const Value t201833[] = {listed({listed({Value(((j_85116 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85116 * 5.0) + 2.0)), Value(2.1), Value(((j_85116 * 5.0) + 3.8)), Value((2.4 + w_85117))})}), null, get(T6_85108, NM(190), SITE(127432))}; invoke(t201832, NM(747), SITE(127433), t201833, uint32_t(3)); }); });
(void)({ const Value t201834 = P15_85115; ({ const Value t201835[] = {listed({listed({listed({Value(((j_85116 * 5.0) + 3.8)), Value((2.4 + w_85117))}), listed({Value(((j_85116 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t201836 = K2_85106; ({ const Value t201837[] = {get(K2_85106, NM(49), SITE(127434)), Value(0.4)}; invoke(t201836, NM(555), SITE(127435), t201837, uint32_t(2)); }); }), Value(0.6)}; invoke(t201834, NM(210), SITE(127436), t201835, uint32_t(3)); }); });
}
} }
(void)({ const Value t201838 = P15_85115; ({ const Value t201839[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t201840 = T6_85108; ({ const Value t201841[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t201840, NM(204), SITE(127437), t201841, uint32_t(1)); }); })}; invoke(t201838, NM(562), SITE(127438), t201839, uint32_t(2)); }); });
return undefined;
}
// barber 102856
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85236 = c[0]; Value q2_85237 = c[1]; Value T6_85238 = c[2]; 
Value P15_85239 = ({ const Value t202130[] = {K2_85236, get(T6_85238, NM(7), SITE(127677)), get(T6_85238, NM(8), SITE(127678)), get(T6_85238, NM(302), SITE(127679)), get(T6_85238, NM(190), SITE(127680))}; call(G.pen5_3174, undefined, t202130, uint32_t(5)); }); Value f3_85240 = get(T6_85238, NM(204), SITE(127681));
(void)({ const Value t202131 = P15_85239; ({ const Value t202132[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202133[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85240, undefined, t202133, uint32_t(1)); })}; invoke(t202131, NM(476), SITE(127682), t202132, uint32_t(5)); }); });
(void)({ const Value t202134 = P15_85239; ({ const Value t202135[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202136 = K2_85236; ({ const Value t202137[] = {({ const Value t202138 = K2_85236; ({ const Value t202139[] = {get(get(K2_85236, NM(207), SITE(127683)), NM(579), SITE(127684)), G.WHITE14_3164, Value(0.3)}; invoke(t202138, NM(556), SITE(127685), t202139, uint32_t(3)); }); })}; invoke(t202136, NM(555), SITE(127686), t202137, uint32_t(1)); }); })}; invoke(t202134, NM(476), SITE(127687), t202135, uint32_t(5)); }); });
(void)({ const Value t202140[] = {K2_85236, P15_85239, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202141[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85240, undefined, t202141, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t202140, uint32_t(6)); });
(void)({ const Value t202142 = P15_85239; ({ const Value t202143[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202144[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85240, undefined, t202144, uint32_t(1)); })}; invoke(t202142, NM(476), SITE(127688), t202143, uint32_t(5)); }); });
(void)({ const Value t202145 = K2_85236; ({ const Value t202146[] = {get(q2_85237, NM(103), SITE(127689)), get(q2_85237, NM(493), SITE(127690)), ({ Obj* t202147 = object(4); copyInto(t202147, ({ const Value t202148 = K2_85236; ({ const Value t202149[] = {get(q2_85237, NM(495), SITE(127691))}; invoke(t202148, NM(631), SITE(127692), t202149, uint32_t(1)); }); })); t202147->put(NM(361), TX(1320)); t202147->put(NM(370), Value(1.0)); t202147->put(NM(460), TX(13167)); Value{t202147}; })}; invoke(t202145, NM(505), SITE(127693), t202146, uint32_t(3)); }); });
(void)({ const Value t202150 = K2_85236; ({ const Value t202151[] = {Value((num(get(q2_85237, NM(103), SITE(127694))) - 0.62)), get(q2_85237, NM(493), SITE(127695)), ({ Obj* t202152 = object(3); copyInto(t202152, ({ const Value t202153 = K2_85236; ({ const Value t202154[] = {add(get(q2_85237, NM(495), SITE(127696)), Value(1.0))}; invoke(t202153, NM(631), SITE(127697), t202154, uint32_t(1)); }); })); t202152->put(NM(361), TX(530)); t202152->put(NM(370), Value(1.0)); Value{t202152}; })}; invoke(t202150, NM(505), SITE(127698), t202151, uint32_t(3)); }); });
return undefined;
}
// plain5 103331
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value X_85383 = c[0]; Value z_85384 = c[1]; Value base11_85385 = c[2]; Value k_85386 = c[3]; Value sd_85387 = c[4]; 
double n3_85388 = ({ double t202523 = (num(({ const Value t202521[] = {sd_85387, k_85386, Value((num(X_85383) / ((num(z_85384) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t202521, uint32_t(3)); })) * 0.7); (t202523 + (num(({ const Value t202522[] = {sd_85387, add(k_85386, Value(40.0)), Value((num(X_85383) / ((num(z_85384) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t202522, uint32_t(3)); })) * 0.3)); }); double r4_85389 = (1.06 - Jhypot(num(({ const Value t202524[] = {sd_85387, add(k_85386, Value(100.0)), Value((num(X_85383) / ((num(z_85384) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t202524, uint32_t(3)); })), 0.16));
return Value(({ double t202525 = ((num(base11_85385) - 0.8) + ((Jmin(num(z_85384), 900.0) * 0.004) * n3_85388)); (t202525 + (less(z_85384, Value(5000.0), 0) ? 0.0 : ((less(z_85384, Value(9000.0), 0) ? 90.0 : (less(z_85384, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85389) * r4_85389)) + (0.3 * n3_85388))))); }));
}
// jeeps 104172
Value w14116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85598 = c[0]; Value i_85599 = c[1]; Value T6_85600 = c[2]; 
const Value t203214 = T6_85600; needObject(t203214); Value r4_85601 = get(t203214, NM(61), SITE(128323)); Value H7_85602 = Value(function(w14117, "H7", 1, {K2_85598, i_85599}, 2)); double n3_85603 = (5.0 + double(i32((num(({ const Value t203215[] = {Value(1.0)}; call(r4_85601, undefined, t203215, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_85604 = ({ const Value t203216[] = {K2_85598, T6_85600}; call(G.P0_3254, undefined, t203216, uint32_t(2)); });
{ double e_85606 = 0.0;
for (; (e_85606 < n3_85603); (e_85606 = (e_85606 + 1.0))) {
(void)({ const Value t203218 = K2_85598; ({ const Value t203219[] = {made(SHAPE(520), {TX(186), Value(({ double t203220 = (num(get(i_85599, NM(103), SITE(128324))) - 13.0); (t203220 + (e_85606 * 5.6)); })), Value((less(({ const Value t203221[] = {Value(2.0)}; call(r4_85601, undefined, t203221, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t203223 = listed({TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(13175), TX(11767)}); element(t203223, Jmod(num(({ double t203222 = e_85606; add(Value(t203222), get(i_85599, NM(492), SITE(128325))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_85599, NM(493), SITE(128326)), H7_85602}; invoke(t203218, NM(1596), SITE(128327), t203219, uint32_t(3)); }); });
} }
(void)({ const Value t203224 = P15_85604; ({ const Value t203225[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t203226 = T6_85600; ({ const Value t203227[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t203226, NM(559), SITE(128328), t203227, uint32_t(1)); }); })}; invoke(t203224, NM(562), SITE(128329), t203225, uint32_t(2)); }); });
(void)({ const Value t203228 = P15_85604; ({ const Value t203229[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t203230 = T6_85600; ({ const Value t203231[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t203230, NM(559), SITE(128330), t203231, uint32_t(1)); }); })}; invoke(t203228, NM(476), SITE(128331), t203229, uint32_t(5)); }); });
(void)({ const Value t203232 = K2_85598; ({ const Value t203233[] = {Value((num(get(i_85599, NM(103), SITE(128332))) - 19.0)), Value((num(get(i_85599, NM(493), SITE(128333))) - 0.6)), ({ Obj* t203234 = object(3); copyInto(t203234, ({ const Value t203235 = K2_85598; ({ const Value t203236[] = {get(i_85599, NM(492), SITE(128334))}; invoke(t203235, NM(631), SITE(128335), t203236, uint32_t(1)); }); })); t203234->put(NM(84), TX(1074)); t203234->put(NM(370), Value((-1.0))); Value{t203234}; })}; invoke(t203232, NM(505), SITE(128336), t203233, uint32_t(3)); }); });
{ double e_85607 = 0.0;
for (; (e_85607 < 2.0); (e_85607 = (e_85607 + 1.0))) {
(void)({ const Value t203238 = K2_85598; ({ const Value t203239[] = {Value(({ double t203240 = (num(get(i_85599, NM(103), SITE(128337))) - 15.5); (t203240 + (e_85607 * 1.2)); })), Value((num(get(i_85599, NM(493), SITE(128338))) - 1.4)), ({ Obj* t203241 = object(3); copyInto(t203241, ({ const Value t203242 = K2_85598; ({ const Value t203243[] = {({ Value t203244 = add(get(i_85599, NM(492), SITE(128339)), Value(2.0)); add(t203244, Value(e_85607)); })}; invoke(t203242, NM(631), SITE(128340), t203243, uint32_t(1)); }); })); t203241->put(NM(361), (truthy(e_85607) ? TX(1413) : TX(500))); t203241->put(NM(370), Value(1.0)); Value{t203241}; })}; invoke(t203238, NM(505), SITE(128341), t203239, uint32_t(3)); }); });
} }
if (less(get(get(K2_85598, NM(207), SITE(128342)), NM(65), SITE(128343)), Value(0.01), 1)) {
(void)({ const Value t203245[] = {K2_85598, P15_85604, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203245, uint32_t(6)); });
}
return undefined;
}
// function 104421
Value w14141(const Call& c) { (void)c;   const double a2_85798 = num(c.fn->held_()[0]); const double w2_85799 = num(c.fn->held_()[1]); const double y2_85800 = num(c.fn->held_()[2]);  Value __85803 = c[0]; Value e_85804 = c[1]; 
return listed({Value(((a2_85798 - w2_85799) + ((num(e_85804) * w2_85799) / 12.0))), Value((y2_85800 - (truthy(double(i32(num(e_85804)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// tinlake 104468
Value w14146(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85828 = c[0]; Value i_85829 = c[1]; Value T6_85830 = c[2]; 
const Value t203923 = K2_85828; needObject(t203923); Value c2_85831 = get(t203923, NM(186), SITE(128734)); Value L5_85832 = get(t203923, NM(207), SITE(128735)); Value css12_85833 = get(t203923, NM(555), SITE(128736)); Value mixc18_85834 = get(t203923, NM(556), SITE(128737)); const Value t203924 = T6_85830; needObject(t203924); Value r4_85835 = get(t203924, NM(61), SITE(128738)); Value X_85836 = get(i_85829, NM(103), SITE(128739)); double zf_85837 = 118.0; double zn_85838 = 57.0; Value H7_85839 = ({ const Value t203925 = get(K2_85828, NM(104), SITE(128740)); ({ const Value t203926[] = {X_85836, Value(72.0)}; invoke(t203925, NM(81), SITE(128741), t203926, uint32_t(2)); }); }); Value sd_85840 = get(get(K2_85828, NM(500), SITE(128742)), NM(492), SITE(128743)); Value pale2_85843 = ({ const Value t203927 = T6_85830; ({ const Value t203928[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t203927, NM(559), SITE(128744), t203928, uint32_t(1)); }); }); Value y02_85844 = element(f14147(0.0, Value(zf_85837), K2_85828, X_85836, H7_85839), 1.0); Value y12_85845 = element(f14147(0.0, Value(zn_85838), K2_85828, X_85836, H7_85839), 1.0); double m3_85846 = ({ Value t203929 = get(K2_85828, NM(116), SITE(128745)); (num(t203929) / num(add(Value(zf_85837), get(K2_85828, NM(587), SITE(128746))))); });
{
Value Q6_85862 = ({ const Value t203930[] = {K2_85828, ({ const Value t203931 = K2_85828; ({ const Value t203932[] = {X_85836, Value(zf_85837)}; invoke(t203931, NM(592), SITE(128747), t203932, uint32_t(2)); }); }), y02_85844, Value(m3_85846), get(T6_85830, NM(49), SITE(128748))}; call(G.pen5_3174, undefined, t203930, uint32_t(5)); });
(void)({ const double t203933 = 0.8; set(c2_85831, NM(290), Value(t203933), SITE(128749)); t203933; });
for (Walk t203934(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t203934.next();) { const Value t203935 = listOf(t203934.now()); Value a2_85863 = element(t203935, 0.0); Value w_85864 = element(t203935, 1.0); Value h4_85865 = element(t203935, 2.0);
{
double h1_85866 = (num(h4_85865) * (0.7 + (0.5 * num(({ const Value t203936[] = {add(a2_85863, Value(90.0))}; call(r4_85835, undefined, t203936, uint32_t(1)); })))));
(void)({ const Value t203937 = Q6_85862; ({ const Value t203938[] = {listed({listed({Value((num(a2_85863) - num(w_85864))), Value((-1.0))}), listed({Value((num(a2_85863) - (num(w_85864) * 0.3))), Value((h1_85866 * 0.8))}), listed({a2_85863, Value(h1_85866)}), listed({add(a2_85863, Value((num(w_85864) * 0.4))), Value((h1_85866 * 0.7))}), listed({add(a2_85863, w_85864), Value((-1.0))})}), pale2_85843}; invoke(t203937, NM(562), SITE(128750), t203938, uint32_t(2)); }); });
(void)({ const Value t203939 = Q6_85862; ({ const Value t203940[] = {listed({listed({a2_85863, Value(h1_85866)}), listed({add(a2_85863, Value((num(w_85864) * 0.4))), Value((h1_85866 * 0.7))}), listed({add(a2_85863, w_85864), Value((-1.0))}), listed({add(a2_85863, Value((num(w_85864) * 0.3))), Value((-1.0))}), listed({add(a2_85863, Value((num(w_85864) * 0.16))), Value((h1_85866 * 0.5))})}), ({ const Value t203941[] = {K2_85828, Value(0.1)}; call(G.shade7_3255, undefined, t203941, uint32_t(2)); }), Value(false)}; invoke(t203939, NM(562), SITE(128751), t203940, uint32_t(3)); }); });
(void)({ const Value t203942 = Q6_85862; ({ const Value t203943[] = {listed({listed({listed({Value((num(a2_85863) - (num(w_85864) * 0.2))), Value((h1_85866 * 0.7))}), listed({Value((num(a2_85863) - (num(w_85864) * 0.4))), Value((h1_85866 * 0.2))})}), listed({listed({add(a2_85863, Value((num(w_85864) * 0.1))), Value((h1_85866 * 0.75))}), listed({a2_85863, Value((h1_85866 * 0.25))})})}), ({ const Value t203944[] = {K2_85828, Value(0.16)}; call(G.shade7_3255, undefined, t203944, uint32_t(2)); }), Value(0.7)}; invoke(t203942, NM(210), SITE(128752), t203943, uint32_t(3)); }); });
}
}
}
(void)f14148(1.1, c2_85831, sd_85840, i_85829, zn_85838, zf_85837, K2_85828, X_85836, H7_85839);
(void)({ const Value t203945 = pale2_85843; set(c2_85831, NM(27), t203945, SITE(128753)); t203945; });
(void)({ const Value t203946 = c2_85831; invoke(t203946, NM(204), SITE(128754), nullptr, uint32_t(0)); });
(void)f14148(1.0, c2_85831, sd_85840, i_85829, zn_85838, zf_85837, K2_85828, X_85836, H7_85839);
Value g_85847 = ({ const Value t203947 = c2_85831; ({ const Value t203948[] = {Value(0.0), y02_85844, Value(0.0), y12_85845}; invoke(t203947, NM(301), SITE(128755), t203948, uint32_t(4)); }); }); Value deep4_85848 = ({ const Value t203949[] = {({ const Value t203950 = L5_85832; ({ const Value t203951[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t203950, NM(193), SITE(128756), t203951, uint32_t(1)); }); }), get(L5_85832, NM(104), SITE(128757)), Value((0.1 + (0.6 * (1.0 - num(get(L5_85832, NM(576), SITE(128758)))))))}; call(mixc18_85834, undefined, t203949, uint32_t(3)); });
(void)({ const Value t203952 = g_85847; ({ const Value t203953[] = {Value(0.0), ({ const Value t203954[] = {({ const Value t203955[] = {deep4_85848, get(L5_85832, NM(579), SITE(128759)), Value(0.4)}; call(mixc18_85834, undefined, t203955, uint32_t(3)); })}; call(css12_85833, undefined, t203954, uint32_t(1)); })}; invoke(t203952, NM(45), SITE(128760), t203953, uint32_t(2)); }); });
(void)({ const Value t203956 = g_85847; ({ const Value t203957[] = {Value(1.0), ({ const Value t203958[] = {deep4_85848}; call(css12_85833, undefined, t203958, uint32_t(1)); })}; invoke(t203956, NM(45), SITE(128761), t203957, uint32_t(2)); }); });
(void)({ const Value t203959 = g_85847; set(c2_85831, NM(27), t203959, SITE(128762)); t203959; });
(void)({ const Value t203960 = c2_85831; invoke(t203960, NM(204), SITE(128763), nullptr, uint32_t(0)); });
(void)({ const Value t203962 = ({ const Value t203961[] = {get(K2_85828, NM(49), SITE(128764)), Value(0.4)}; call(css12_85833, undefined, t203961, uint32_t(2)); }); set(c2_85831, NM(289), t203962, SITE(128765)); t203962; });
(void)({ const Value t203963 = c2_85831; invoke(t203963, NM(291), SITE(128766), nullptr, uint32_t(0)); });
{ double e_85867 = 0.0;
for (; (e_85867 < 14.0); (e_85867 = (e_85867 + 1.0))) {
{
const Value t203969 = listOf(({ double t203968 = ((num(({ const Value t203965[] = {Value(e_85867)}; call(r4_85835, undefined, t203965, uint32_t(1)); })) - 0.5) * 80.0); f14147(t203968, ({ const Value t203966[] = {Value((zn_85838 + 9.0)), Value((zf_85837 - 16.0)), ({ const Value t203967[] = {Value((e_85867 + 10.0))}; call(r4_85835, undefined, t203967, uint32_t(1)); })}; call(G.mix3_265, undefined, t203966, uint32_t(3)); }), K2_85828, X_85836, H7_85839); })); Value px4_85868 = element(t203969, 0.0); Value py3_85869 = element(t203969, 1.0);
(void)({ const Value t203972 = ({ const Value t203970[] = {({ const Value t203971[] = {get(L5_85832, NM(49), SITE(128767)), G.WHITE15_3250, Value((0.5 * num(get(L5_85832, NM(576), SITE(128768)))))}; call(mixc18_85834, undefined, t203971, uint32_t(3)); }), Value(0.34)}; call(css12_85833, undefined, t203970, uint32_t(2)); }); set(c2_85831, NM(27), t203972, SITE(128769)); t203972; });
(void)({ const Value t203973 = c2_85831; ({ const Value t203974[] = {add(px4_85868, Value((2.0 * std::sin(({ double t203975 = (num(get(K2_85828, NM(502), SITE(128770))) * 0.6); (t203975 + e_85867); }))))), py3_85869, Value((6.0 + (9.0 * num(({ const Value t203976[] = {Value((e_85867 + 20.0))}; call(r4_85835, undefined, t203976, uint32_t(1)); }))))), Value(0.9)}; invoke(t203973, NM(46), SITE(128771), t203974, uint32_t(4)); }); });
}
} }
double zz_85849 = 84.0; const Value t203978 = listOf(f14147(((num(({ const Value t203977[] = {Value(30.0)}; call(r4_85835, undefined, t203977, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_85849), K2_85828, X_85836, H7_85839)); Value px3_85850 = element(t203978, 0.0); Value py2_85851 = element(t203978, 1.0); Value P15_85852 = ({ const Value t203979[] = {K2_85828, px3_85850, py2_85851, Value(({ Value t203980 = get(K2_85828, NM(116), SITE(128772)); (num(t203980) / num(add(Value(zz_85849), get(K2_85828, NM(587), SITE(128773))))); })), get(T6_85830, NM(49), SITE(128774)), Value((less(({ const Value t203981[] = {Value(31.0)}; call(r4_85835, undefined, t203981, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t203979, uint32_t(6)); }); Value rust2_85853 = ({ const Value t203982 = T6_85830; ({ const Value t203983[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t203982, NM(559), SITE(128775), t203983, uint32_t(1)); }); });
(void)({ const Value t203984[] = {K2_85828, px3_85850, py2_85851, Value((10.0 * num(get(P15_85852, NM(302), SITE(128776))))), Value((1.6 * num(get(P15_85852, NM(302), SITE(128777)))))}; call(G.mirrorOf_3231, undefined, t203984, uint32_t(5)); });
(void)({ const Value t203985 = P15_85852; ({ const Value t203986[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_85853}; invoke(t203985, NM(476), SITE(128778), t203986, uint32_t(5)); }); });
(void)({ const Value t203987 = P15_85852; ({ const Value t203988[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t203989 = T6_85830; ({ const Value t203990[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203989, NM(559), SITE(128779), t203990, uint32_t(1)); }); })}; invoke(t203987, NM(476), SITE(128780), t203988, uint32_t(5)); }); });
(void)({ const Value t203991 = P15_85852; ({ const Value t203992[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_85853}; invoke(t203991, NM(562), SITE(128781), t203992, uint32_t(2)); }); });
(void)({ const Value t203993 = P15_85852; ({ const Value t203994[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_85853, Value(Jmax(1.1, (0.36 * num(get(P15_85852, NM(302), SITE(128782))))))}; invoke(t203993, NM(210), SITE(128783), t203994, uint32_t(3)); }); });
{ double e_85870 = 0.0;
for (; (e_85870 < 4.0); (e_85870 = (e_85870 + 1.0))) {
(void)({ const Value t203996 = P15_85852; ({ const Value t203997[] = {Value(((-5.0) + (e_85870 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t203998[] = {K2_85828, Value(0.5)}; call(G.shade7_3255, undefined, t203998, uint32_t(2)); }), Value(false)}; invoke(t203996, NM(476), SITE(128784), t203997, uint32_t(6)); }); });
} }
if (less(get(L5_85832, NM(65), SITE(128785)), Value(0.01), 1)) {
(void)({ const Value t203999[] = {K2_85828, P15_85852, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3251, Value(0.7), Value(2.0)}; call(G.lampRow_3234, undefined, t203999, uint32_t(6)); });
}
return undefined;
}
// verge3 104628
Value w14159(const Call& c) { (void)c;     Value K2_85954 = c[0]; Value q2_85955 = c[1]; 
return Value(function(w14160, "", 1, {q2_85955, K2_85954}, 2));
}
// species 107206
Value w14361(const Call& c) { (void)c;     Value r4_87194 = c[0]; 
return (less(r4_87194, Value(0.36), 0) ? listed({TX(1980), Value(7.0), Value(13.0)}) : (less(r4_87194, Value(0.6), 0) ? listed({TX(13083), Value(12.0), Value(22.0)}) : (less(r4_87194, Value(0.72), 0) ? listed({TX(13213), Value(1.0), Value(2.2)}) : (less(r4_87194, Value(0.9), 0) ? listed({TX(24), Value(1.0), Value(2.4)}) : listed({TX(13073), Value(1.2), Value(2.4)})))));
}
// function 107893
Value w14396(const Call& c) { (void)c;   const Value P15_87264 = c.fn->held_()[0]; const Value mat5_87265 = c.fn->held_()[1]; const Value S44_87263 = c.fn->held_()[2]; const Value K2_87266 = c.fn->held_()[3];   
{ double e_87267 = 0.0;
for (; (e_87267 < 4.0); (e_87267 = (e_87267 + 1.0))) {
{
double x_87268 = ((-1.5) + e_87267);
(void)({ const Value t207700 = P15_87264; ({ const Value t207701[] = {listed({listed({Value((x_87268 - 0.38)), Value(0.0)}), listed({Value((x_87268 - 0.46)), Value(0.26)}), listed({Value((x_87268 + 0.46)), Value(0.26)}), listed({Value((x_87268 + 0.38)), Value(0.0)})}), ({ const Value t207702[] = {({ Value t207704 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t207704, Jmod(num(({ double t207703 = e_87267; add(Value(t207703), get(S44_87263, NM(495), SITE(130964))); })), 3.0)); })}; call(mat5_87265, undefined, t207702, uint32_t(1)); })}; invoke(t207700, NM(562), SITE(130965), t207701, uint32_t(2)); }); });
(void)({ const Value t207705 = P15_87264; ({ const Value t207706[] = {Value((x_87268 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t207707 = K2_87266; ({ const Value t207708[] = {({ const Value t207709 = K2_87266; ({ const Value t207710[] = {get(get(K2_87266, NM(207), SITE(130966)), NM(579), SITE(130967)), ({ const Value t207711 = get(K2_87266, NM(207), SITE(130968)); ({ const Value t207712[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t207711, NM(193), SITE(130969), t207712, uint32_t(1)); }); }), Value(0.5)}; invoke(t207709, NM(556), SITE(130970), t207710, uint32_t(3)); }); })}; invoke(t207707, NM(555), SITE(130971), t207708, uint32_t(1)); }); }), Value(false)}; invoke(t207705, NM(476), SITE(130972), t207706, uint32_t(6)); }); });
{ double k_87269 = 0.0;
for (; (k_87269 < 3.0); (k_87269 = (k_87269 + 1.0))) {
{
double a2_87270 = ({ double t207716 = ((x_87268 - 0.22) + (k_87269 * 0.2)); (t207716 + (0.03 * std::sin(({ double t207715 = ({ double t207714 = (num(get(K2_87266, NM(502), SITE(130973))) * 2.0); (t207714 + k_87269); }); (t207715 + e_87267); })))); }); double y_87271 = 0.27;
(void)({ const Value t207717 = P15_87264; ({ const Value t207718[] = {listed({listed({Value((a2_87270 - 0.1)), Value(y_87271)}), listed({Value(a2_87270), Value((y_87271 + 0.07))}), listed({Value((a2_87270 + 0.1)), Value((y_87271 + 0.01))}), listed({Value((a2_87270 + 0.15)), Value((y_87271 + 0.07))}), listed({Value((a2_87270 + 0.15)), Value((y_87271 - 0.02))})}), ({ const Value t207719[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87265, undefined, t207719, uint32_t(1)); }), Value(false)}; invoke(t207717, NM(562), SITE(130974), t207718, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 108135
Value w14434(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87374 = c.fn->held_()[0]; const Value sd_87376 = c.fn->held_()[1];  Value i_87377 = c[0]; Value X_87378 = c[1]; Value m3_87379 = c[2]; 
double b_87380 = std::floor((num(i_87377) / 5.0)); double j_87381 = Jmod((Jmod(num(i_87377), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208025[] = {K2_87374, X_87378}; call(G.isTown_3365, undefined, t208025, uint32_t(2)); })) || !truthy(({ const Value t208026[] = {K2_87374, add(X_87378, Value(2.2)), Value(2.4)}; call(G.room3_3368, undefined, t208026, uint32_t(3)); }))) || ((j_87381 == 4.0) && less(({ const Value t208027[] = {sd_87376, Value(3341.0), Value(b_87380)}; call(G.hash_268, undefined, t208027, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208030 = ({ const Value t208028[] = {K2_87374, X_87378}; call(G.isTown_3365, undefined, t208028, uint32_t(2)); }); !truthy(t208030) ? t208030 : ({ const Value t208029[] = {K2_87374, add(X_87378, Value(2.2)), Value(3.0)}; call(G.room3_3368, undefined, t208029, uint32_t(3)); }); }))) {
(void)({ const Value t208031[] = {K2_87374, add(X_87378, Value(2.0)), m3_87379, i_87377}; call(G.tree2_3375, undefined, t208031, uint32_t(4)); });
}
return undefined;
}
}
(void)f3257(K2_87374, i_87377, X_87378, m3_87379);
return undefined;
}
// function 108347
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value e_87559 = c[0]; 
return ({ const Value t208414 = ({ const Value t208413[] = {e_87559}; call(G.early_3386, undefined, t208413, uint32_t(1)); }); !truthy(t208414) ? t208414 : Value(less(get(get(e_87559, NM(501), SITE(131332)), NM(489), SITE(131333)), Value(0.3), 0)); });
}
// species 108985
Value w14497(const Call& c) { (void)c;     Value r4_87583 = c[0]; 
return (less(r4_87583, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_87583, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87583, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// cruiser 109799
Value w14556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87824 = c[0]; Value i_87825 = c[1]; Value T6_87826 = c[2]; 
const Value t208895 = T6_87826; needObject(t208895); Value r4_87827 = get(t208895, NM(61), SITE(131613)); const Value t208899 = listOf(({ const Value t208896[] = {({ Value t208898 = get(K2_87824, NM(502), SITE(131614)); add(t208898, Value((num(({ const Value t208897[] = {Value(2.0)}; call(r4_87827, undefined, t208897, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2972, undefined, t208896, uint32_t(4)); })); Value u_87828 = element(t208899, 0.0); Value off3_87829 = element(t208899, 1.0); Value h4_87830 = element(t208899, 2.0); Value z_87831 = add(get(i_87825, NM(493), SITE(131615)), off3_87829); double m3_87832 = Jmax(({ Value t208900 = get(K2_87824, NM(116), SITE(131616)); (num(t208900) / num(add(z_87831, get(K2_87824, NM(587), SITE(131617))))); }), 0.05); Value P15_87833 = ({ const Value t208901[] = {K2_87824, ({ const Value t208902 = K2_87824; ({ const Value t208903[] = {add(get(i_87825, NM(103), SITE(131618)), u_87828), z_87831}; invoke(t208902, NM(592), SITE(131619), t208903, uint32_t(2)); }); }), add(({ const Value t208904 = K2_87824; ({ const Value t208905[] = {Value(0.0), z_87831}; invoke(t208904, NM(593), SITE(131620), t208905, uint32_t(2)); }); }), Value(0.5)), Value((m3_87832 * 1.25)), get(T6_87826, NM(49), SITE(131621)), ({ const Value t208906[] = {h4_87830, Value(0.14)}; call(G.broad_2974, undefined, t208906, uint32_t(2)); })}; call(G.pen5_3174, undefined, t208901, uint32_t(6)); }); const Value t208907 = K2_87824; needObject(t208907); Value c2_87834 = get(t208907, NM(186), SITE(131622)); Value q2_87835 = ({ const Value t208908 = T6_87826; ({ const Value t208909[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t208908, NM(559), SITE(131623), t208909, uint32_t(1)); }); });
if ((({ double t208915 = ({ Value t208914 = ({ const Value t208910 = P15_87833; ({ const Value t208911[] = {Value(170.0)}; invoke(t208910, NM(477), SITE(131624), t208911, uint32_t(1)); }); }); Jmax(num(t208914), num(({ const Value t208912 = P15_87833; ({ const Value t208913[] = {Value((-170.0))}; invoke(t208912, NM(477), SITE(131625), t208913, uint32_t(1)); }); }))); }); less(Value(t208915), get(get(K2_87824, NM(476), SITE(131626)), NM(7), SITE(131627)), 0); }) || ({ double t208921 = ({ Value t208920 = ({ const Value t208916 = P15_87833; ({ const Value t208917[] = {Value(170.0)}; invoke(t208916, NM(477), SITE(131628), t208917, uint32_t(1)); }); }); Jmin(num(t208920), num(({ const Value t208918 = P15_87833; ({ const Value t208919[] = {Value((-170.0))}; invoke(t208918, NM(477), SITE(131629), t208919, uint32_t(1)); }); }))); }); less(Value(t208921), get(K2_87824, NM(595), SITE(131630)), 1); }))) {
return undefined;
}
(void)({ const double t208922 = 0.8; set(c2_87834, NM(290), Value(t208922), SITE(131631)); t208922; });
(void)({ const Value t208923 = P15_87833; ({ const Value t208924[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_87835}; invoke(t208923, NM(747), SITE(131632), t208924, uint32_t(2)); }); });
(void)({ const Value t208925 = P15_87833; ({ const Value t208926[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_87835}; invoke(t208925, NM(562), SITE(131633), t208926, uint32_t(2)); }); });
(void)({ const Value t208927 = P15_87833; ({ const Value t208928[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_87835}; invoke(t208927, NM(476), SITE(131634), t208928, uint32_t(5)); }); });
(void)({ const Value t208929 = P15_87833; ({ const Value t208930[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t208931 = T6_87826; ({ const Value t208932[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t208931, NM(559), SITE(131635), t208932, uint32_t(1)); }); })}; invoke(t208929, NM(562), SITE(131636), t208930, uint32_t(2)); }); });
(void)({ const Value t208933 = P15_87833; ({ const Value t208934[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_87835}; invoke(t208933, NM(476), SITE(131637), t208934, uint32_t(5)); }); });
(void)({ const Value t208935 = P15_87833; ({ const Value t208936[] = {({ const Value t208937 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t208938[] = {Value(function(w14557, "", 1, {}, 2))}; invoke(t208937, NM(16), SITE(131638), t208938, uint32_t(1)); }); }), ({ const Value t208939 = K2_87824; ({ const Value t208940[] = {get(K2_87824, NM(49), SITE(131639)), Value(0.45)}; invoke(t208939, NM(555), SITE(131640), t208940, uint32_t(2)); }); }), Value(0.7)}; invoke(t208935, NM(210), SITE(131641), t208936, uint32_t(3)); }); });
(void)({ const Value t208941 = P15_87833; ({ const Value t208942[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t208943 = T6_87826; ({ const Value t208944[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t208943, NM(559), SITE(131642), t208944, uint32_t(1)); }); }), Value(false)}; invoke(t208941, NM(476), SITE(131643), t208942, uint32_t(6)); }); });
if (less(get(get(K2_87824, NM(207), SITE(131644)), NM(65), SITE(131645)), Value(0.01), 1)) {
{ double y_87837 = 0.0;
for (; (y_87837 < 6.0); (y_87837 = (y_87837 + 1.0))) {
{ double x_87838 = 0.0;
for (; (x_87838 < 34.0); (x_87838 = (x_87838 + 1.0))) {
{
double on14_87839 = ({ Value t208951 = ({ const Value t208947 = get(K2_87824, NM(207), SITE(131646)); ({ const Value t208948[] = {({ const Value t208949[] = {get(i_87825, NM(492), SITE(131647)), Value(x_87838), Value(y_87837)}; call(G.hash_268, undefined, t208949, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t208947, NM(220), SITE(131648), t208948, uint32_t(4)); }); }); (num(t208951) * (less(({ const Value t208950[] = {Value(x_87838), Value(y_87837), get(i_87825, NM(492), SITE(131649))}; call(G.hash_268, undefined, t208950, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_87839 > 0.02)) {
{
(void)({ const Value t208954 = ({ const Value t208952 = K2_87824; ({ const Value t208953[] = {G.WARM18_3411, Value((0.9 * on14_87839))}; invoke(t208952, NM(555), SITE(131650), t208953, uint32_t(2)); }); }); set(c2_87834, NM(27), t208954, SITE(131651)); t208954; });
(void)({ const Value t208955 = c2_87834; ({ const Value t208956[] = {({ const Value t208957 = P15_87833; ({ const Value t208958[] = {Value(((-136.0) + (x_87838 * 6.6)))}; invoke(t208957, NM(477), SITE(131652), t208958, uint32_t(1)); }); }), ({ const Value t208959 = P15_87833; ({ const Value t208960[] = {Value((17.0 + (y_87837 * 4.6)))}; invoke(t208959, NM(560), SITE(131653), t208960, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t208955, NM(46), SITE(131654), t208956, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_87824, NM(207), SITE(131655)), NM(65), SITE(131656)), Value(0.2), 1)) {
(void)({ const Value t208961[] = {K2_87824, ({ const Value t208962 = P15_87833; ({ const Value t208963[] = {Value(0.0)}; invoke(t208962, NM(477), SITE(131657), t208963, uint32_t(1)); }); }), ({ const Value t208964 = P15_87833; ({ const Value t208965[] = {Value(24.0)}; invoke(t208964, NM(560), SITE(131658), t208965, uint32_t(1)); }); }), Value((150.0 * m3_87832)), G.WARM18_3411, Value((0.22 * num(get(get(K2_87824, NM(207), SITE(131659)), NM(65), SITE(131660)))))}; call(G.glow3_3175, undefined, t208961, uint32_t(6)); });
}
(void)({ const double t208966 = 1.0; set(c2_87834, NM(30), Value(t208966), SITE(131661)); t208966; });
return undefined;
}
// shower 110771
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88524 = c[0]; Value q2_88525 = c[1]; Value T6_88526 = c[2]; 
Value P15_88527 = ({ const Value t211193[] = {K2_88524, T6_88526}; call(G.small6_3422, undefined, t211193, uint32_t(2)); });
(void)({ const Value t211194 = P15_88527; ({ const Value t211195[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t211196 = T6_88526; ({ const Value t211197[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t211196, NM(204), SITE(132986), t211197, uint32_t(1)); }); }), Value(1.6)}; invoke(t211194, NM(210), SITE(132987), t211195, uint32_t(3)); }); });
(void)({ const Value t211198 = P15_88527; ({ const Value t211199[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t211200 = T6_88526; ({ const Value t211201[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t211200, NM(204), SITE(132988), t211201, uint32_t(1)); }); })}; invoke(t211198, NM(476), SITE(132989), t211199, uint32_t(5)); }); });
if ((less(get(get(K2_88524, NM(207), SITE(132990)), NM(65), SITE(132991)), Value(0.5), 0) && less(get(get(K2_88524, NM(501), SITE(132992)), NM(490), SITE(132993)), Value(20.0), 1))) {
{
(void)({ const Value t211202[] = {K2_88524, add(get(q2_88525, NM(103), SITE(132994)), Value(0.3)), get(q2_88525, NM(493), SITE(132995)), get(q2_88525, NM(495), SITE(132996)), made(SHAPE(2120), {TX(500), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K2_88524, NM(502), SITE(132997))) * 6.0)))))})})}; call(G.swim_3428, undefined, t211202, uint32_t(5)); });
(void)({ const Value t211203 = P15_88527; ({ const Value t211204[] = {({ const Value t211205 = global(NM(122), SITE(132998)); ({ const Value t211206[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14636, "", 2, {K2_88524, q2_88525}, 2))}; invoke(t211205, NM(123), SITE(132999), t211206, uint32_t(2)); }); }), ({ const Value t211207 = K2_88524; ({ const Value t211208[] = {G.WHITE17_3410, Value(0.5)}; invoke(t211207, NM(555), SITE(133000), t211208, uint32_t(2)); }); }), Value(0.8)}; invoke(t211203, NM(210), SITE(133001), t211204, uint32_t(3)); }); });
}
}
return undefined;
}
// function 112563
Value w14763(const Call& c) { (void)c;     Value __89307 = c[0]; Value e_89308 = c[1]; 
return listed({Value(((-36.0) + (num(e_89308) * 9.0))), Value(3.6)});
}
// function 113546
Value w14866(const Call& c) { (void)c;     Value __90035 = c[0]; Value e_90036 = c[1]; 
return listed({Value(((-2.2) + (num(e_90036) * 0.2))), Value((truthy(double(i32(num(e_90036)) & i32(1.0))) ? 2.26 : 2.42))});
}
// mareandfoal 113605
Value w14873(const Call& c) { (void)c;     Value K2_90074 = c[0]; Value q2_90075 = c[1]; Value T6_90076 = c[2]; 
double d_90077 = (less(({ const Value t215896 = T6_90076; ({ const Value t215897[] = {Value(1.0)}; invoke(t215896, NM(61), SITE(135680), t215897, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90078 = ({ Value t215898 = listed({TX(12513), TX(12514), TX(13370), TX(2277)}); element(t215898, Jmod(double(i32(num(get(q2_90075, NM(495), SITE(135681)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t215899 = K2_90074; ({ const Value t215900[] = {TX(1431), get(q2_90075, NM(103), SITE(135682)), get(q2_90075, NM(493), SITE(135683)), made(SHAPE(1927), {Value(d_90077), Value(((std::sin((num(get(K2_90074, NM(502), SITE(135684))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90078, TX(1022), get(K2_90074, NM(502), SITE(135685))})}; invoke(t215899, NM(1152), SITE(135686), t215900, uint32_t(4)); }); });
(void)({ const Value t215901 = K2_90074; ({ const Value t215902[] = {TX(1431), add(get(q2_90075, NM(103), SITE(135687)), Value((2.8 * d_90077))), Value((num(get(q2_90075, NM(493), SITE(135688))) - 0.6)), made(SHAPE(2132), {Value((-d_90077)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90074, NM(502), SITE(135689))) * 2.0))})}; invoke(t215901, NM(1152), SITE(135690), t215902, uint32_t(4)); }); });
if (less(({ const Value t215903 = T6_90076; ({ const Value t215904[] = {Value(3.0)}; invoke(t215903, NM(61), SITE(135691), t215904, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t215905 = K2_90074; ({ const Value t215906[] = {TX(1431), Value((num(get(q2_90075, NM(103), SITE(135692))) - (6.0 * d_90077))), add(get(q2_90075, NM(493), SITE(135693)), Value(5.0)), made(SHAPE(1927), {Value(d_90077), Value(1.0), TX(840), TX(938), add(get(K2_90074, NM(502), SITE(135694)), Value(2.0))})}; invoke(t215905, NM(1152), SITE(135695), t215906, uint32_t(4)); }); });
}
return undefined;
}
// key 114058
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90269 = c[0]; Value k_90270 = c[1]; Value X_90271 = c[2]; Value z_90272 = c[3]; Value share9_90273 = c[4]; 
return Value((num(({ Value t216388 = ({ const Value t216386[] = {sd_90269, add(k_90270, Value(200.0)), Value((num(X_90271) / ((num(z_90272) * 0.34) + 190.0)))}; call(G.noise_269, undefined, t216386, uint32_t(3)); }); add(t216388, Value((0.35 * num(({ const Value t216387[] = {sd_90269, add(k_90270, Value(240.0)), Value((num(X_90271) / ((num(z_90272) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t216387, uint32_t(3)); }))))); })) - num(share9_90273)));
}
// hang 115727
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90729 = c[0]; Value w_90730 = c[1]; Value h4_90731 = c[2]; Value sd_90732 = c[3]; 
double n3_90734 = Jmax(3.0, Jround((num(h4_90731) / 16.0))); Value st6_90735 = ({ Value t217081 = G.STONE3_3631; element(t217081, Jmod(num(add(sd_90732, Value(3.0))), 5.0)); });
double y_90736 = 8.0;
{ double i_90739 = 0.0;
for (; (i_90739 < n3_90734); (i_90739 = (i_90739 + 1.0))) {
{
double W9_90740 = ({ double t217083 = (num(w_90730) * (1.0 - (0.62 * Jpow((i_90739 / n3_90734), 1.2)))); (t217083 * (0.94 + (0.12 * num(f15063(i_90739, sd_90732))))); }); double hh_90741 = (num(h4_90731) / n3_90734);
(void)({ const Value t217084 = B14_90729; ({ const Value t217085[] = {Value(((-W9_90740) / 2.0)), Value(((-y_90736) - hh_90741)), Value(W9_90740), Value((hh_90741 + (truthy(i_90739) ? 0.0 : 8.0))), (truthy(double(i32(i_90739) & i32(1.0))) ? ({ const Value t217086[] = {st6_90735, element(G.METAL2_3632, 0.0), Value(0.3)}; call(G.mixc4_3623, undefined, t217086, uint32_t(3)); }) : st6_90735)}; invoke(t217084, NM(476), SITE(136442), t217085, uint32_t(5)); }); });
(void)({ const Value t217087 = B14_90729; ({ const Value t217088[] = {Value((((-W9_90740) / 2.0) + 0.8)), Value(((W9_90740 / 2.0) - 0.8)), Value((((-y_90736) - hh_90741) + 0.8)), Value(((-y_90736) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90732, Value(i_90739)), Value(0.66)}; invoke(t217087, NM(1730), SITE(136443), t217088, uint32_t(10)); }); });
if (truthy(({ const double t217089 = i_90739; !truthy(t217089) ? Value(t217089) : Value(less(f15063((i_90739 + 9.0), sd_90732), Value(0.6), 0)); }))) {
(void)({ const Value t217090 = B14_90729; ({ const Value t217091[] = {Value((((-W9_90740) / 2.0) - 0.6)), Value(((-y_90736) - 0.8)), Value((W9_90740 + 1.2)), Value(1.4), add(sd_90732, Value(i_90739))}; invoke(t217090, NM(97), SITE(136444), t217091, uint32_t(5)); }); });
}
(void)(y_90736 = (y_90736 + hh_90741));
}
} }
(void)({ const Value t217092 = B14_90729; ({ const Value t217093[] = {Value(((-num(w_90730)) / 2.0)), Value((-y_90736)), w_90730, Value(y_90736), Value(0.24)}; invoke(t217092, NM(15), SITE(136445), t217093, uint32_t(5)); }); });
double R6_90737 = (num(w_90730) * 0.2);
(void)({ const Value t217094 = B14_90729; ({ const Value t217095[] = {listed({listed({Value((-R6_90737)), Value((-y_90736))}), listed({Value(((-R6_90737) * 1.2)), Value(((-y_90736) - (R6_90737 * 1.6))), Value(0.0), Value(((-y_90736) - (R6_90737 * 1.9)))}), listed({Value((R6_90737 * 1.2)), Value(((-y_90736) - (R6_90737 * 1.6))), Value(R6_90737), Value((-y_90736))})}), ({ const Value t217096 = B14_90729; ({ const Value t217097[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217096, NM(220), SITE(136446), t217097, uint32_t(3)); }); })}; invoke(t217094, NM(562), SITE(136447), t217095, uint32_t(2)); }); });
(void)({ const Value t217098 = B14_90729; ({ const Value t217099[] = {listed({listed({Value(((-R6_90737) * 1.05)), Value(((-y_90736) - (R6_90737 * 0.7)))}), listed({Value((R6_90737 * 1.05)), Value(((-y_90736) - (R6_90737 * 0.7)))})})}; invoke(t217098, NM(49), SITE(136448), t217099, uint32_t(1)); }); });
if (truthy(get(B14_90729, NM(126), SITE(136449)))) {
(void)({ const Value t217100 = B14_90729; ({ const Value t217101[] = {Value(0.0), Value(((-y_90736) - R6_90737)), Value((R6_90737 * 3.0)), G.WARM21_3624, Value(0.5)}; invoke(t217100, NM(524), SITE(136450), t217101, uint32_t(5)); }); });
}
(void)({ const Value t217102 = B14_90729; ({ const Value t217103[] = {listed({listed({Value(0.0), Value(((-y_90736) - (R6_90737 * 1.9)))}), listed({Value(0.0), Value((((-y_90736) - (R6_90737 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217102, NM(49), SITE(136451), t217103, uint32_t(3)); }); });
return undefined;
}
// win2 115891
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90863 = c[0]; Value x_90864 = c[1]; Value y_90865 = c[2]; Value w_90866 = c[3]; Value h4_90867 = c[4]; Value t217320 = c[5]; if (t217320.undef()) t217320 = G.WARM21_3624; Value tint4_90868 = t217320; Value t217321 = c[6]; if (t217321.undef()) t217321 = Value(1.0); Value on14_90869 = t217321; Value t217322 = c[7]; if (t217322.undef()) t217322 = Value(1.0); Value bars7_90870 = t217322; 
(void)({ const Value t217323 = B14_90863; ({ const Value t217324[] = {Value((num(x_90864) - 0.08)), Value((num(y_90865) - 0.08)), add(w_90866, Value(0.16)), add(h4_90867, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t217323, NM(476), SITE(136532), t217324, uint32_t(6)); }); });
(void)({ const Value t217325 = B14_90863; ({ const Value t217326[] = {x_90864, y_90865, w_90866, h4_90867, (truthy(on14_90869) ? ({ const Value t217327 = B14_90863; ({ const Value t217328[] = {tint4_90868, Value(0.95), Value(0.34)}; invoke(t217327, NM(220), SITE(136533), t217328, uint32_t(3)); }); }) : ({ const Value t217329[] = {B14_90863, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim3_3650, undefined, t217329, uint32_t(3)); })), Value(0.4)}; invoke(t217325, NM(476), SITE(136534), t217326, uint32_t(6)); }); });
if (truthy(bars7_90870)) {
{
(void)({ const Value t217330 = B14_90863; ({ const Value t217331[] = {listed({listed({add(x_90864, Value((num(w_90866) / 2.0))), y_90865}), listed({add(x_90864, Value((num(w_90866) / 2.0))), add(y_90865, h4_90867)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t217330, NM(49), SITE(136535), t217331, uint32_t(3)); }); });
(void)({ const Value t217332 = B14_90863; ({ const Value t217333[] = {listed({listed({x_90864, add(y_90865, Value((num(h4_90867) * 0.6)))}), listed({add(x_90864, w_90866), add(y_90865, Value((num(h4_90867) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t217332, NM(49), SITE(136536), t217333, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t217334 = get(B14_90863, NM(126), SITE(136537)); !truthy(t217334) ? t217334 : on14_90869; }))) {
(void)({ const Value t217335 = B14_90863; ({ const Value t217336[] = {add(x_90864, Value((num(w_90866) / 2.0))), add(y_90865, Value((num(h4_90867) / 2.0))), Value((num(w_90866) * 1.3)), tint4_90868, Value(0.18)}; invoke(t217335, NM(524), SITE(136538), t217336, uint32_t(5)); }); });
}
return undefined;
}
// swing 116337
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91140 = c[0]; 
(void)({ const Value t217993 = E2_91140; ({ const Value t217994[] = {TX(1784), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t217993, NM(716), SITE(136829), t217994, uint32_t(5)); }); });
double L5_91141 = 3.5;
for (Walk t217995(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t217995.next();) { const Value t217996 = listOf(t217995.now()); Value k_91142 = element(t217996, 0.0); Value x_91143 = element(t217996, 1.0); Value T6_91144 = element(t217996, 2.0);
{
double a2_91145 = (truthy(({ const bool t218000 = less(get(E2_91140, NM(1132), SITE(136831)), Value(0.3), 1); !t218000 ? Value(t218000) : get(E2_91140, NM(576), SITE(136832)); })) ? (0.55 * std::sin(({ double t217999 = ({ Value t217997 = add(get(E2_91140, NM(174), SITE(136830)), T6_91144); (num(t217997) * G.TAU48_3642); }); (t217999 / ({ double t217998 = G.TAU48_3642; (t217998 * std::sqrt((L5_91141 / G.G10_3643))); })); }))) : 0.0); Value sx_91146 = add(x_91143, Value((((equal(k_91142, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91145)) * L5_91141))); double sy_91147 = (4.2 - (std::cos(a2_91145) * L5_91141));
(void)({ const Value t218001 = get(E2_91140, NM(876), SITE(136833)); ({ const Value t218002[] = {listed({listed({listed({x_91143, Value(4.2)}), listed({sx_91146, Value(sy_91147)})})}), ({ const Value t218003 = E2_91140; ({ const Value t218004[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218003, NM(178), SITE(136834), t218004, uint32_t(1)); }); }), Value(1.0)}; invoke(t218001, NM(210), SITE(136835), t218002, uint32_t(3)); }); });
(void)({ const Value t218005 = get(E2_91140, NM(876), SITE(136836)); ({ const Value t218006[] = {Value((num(sx_91146) - 0.25)), Value((sy_91147 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218007 = E2_91140; ({ const Value t218008[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218007, NM(178), SITE(136837), t218008, uint32_t(1)); }); }), Value(false)}; invoke(t218005, NM(476), SITE(136838), t218006, uint32_t(6)); }); });
if (truthy(({ const bool t218009 = less(get(E2_91140, NM(1132), SITE(136839)), Value(0.3), 1); !t218009 ? Value(t218009) : get(E2_91140, NM(576), SITE(136840)); }))) {
(void)({ const Value t218010[] = {E2_91140, k_91142, Value((num(sx_91146) - 0.1)), made(SHAPE(2150), {TX(1320), Value(1.0), Value((sy_91147 - 0.3))})}; call(G.kid2_3670, undefined, t218010, uint32_t(4)); });
}
}
}
return undefined;
}
// ramp 116489
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91218 = c[0]; 
(void)({ const Value t218207 = E2_91218; ({ const Value t218208[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t218207, NM(716), SITE(136990), t218208, uint32_t(5)); }); });
if ((less(get(E2_91218, NM(1132), SITE(136991)), Value(0.3), 0) || !truthy(get(E2_91218, NM(576), SITE(136992))))) {
return undefined;
}
double T6_91219 = 9.0; double u_91220 = Jmod(num(({ double t218211 = (num(get(E2_91218, NM(174), SITE(136993))) / T6_91219); add(Value(t218211), ({ const Value t218209 = E2_91218; ({ const Value t218210[] = {Value(5.0)}; invoke(t218209, NM(61), SITE(136994), t218210, uint32_t(1)); }); })); })), 1.0); double s2_91221 = ((u_91220 < 0.5) ? 1.0 : (-1.0)); double q2_91222 = Jmod((u_91220 * 2.0), 1.0);
Value x_91223 = undefined; Value y_91224 = undefined; double up6_91225 = 0.0; double rot_91226 = 0.0;
if ((q2_91222 < 0.45)) {
{
Value a2_91230 = ({ const Value t218212[] = {Value((-1.0)), Value(1.0), Value((q2_91222 / 0.45))}; call(G.mix3_265, undefined, t218212, uint32_t(3)); });
(void)(x_91223 = Value((num(a2_91230) * 3.4)));
(void)(y_91224 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91230)), 3.4)))));
(void)(rot_91226 = ((num(a2_91230) * std::fabs(num(a2_91230))) * 1.1));
}
} else {
{
double f3_91231 = ((q2_91222 - 0.45) / 0.55);
(void)(x_91223 = Value(3.55));
(void)(y_91224 = Value(2.95));
(void)(up6_91225 = (((((G.G10_3643 / 2.0) * 2.7) * 2.7) * f3_91231) * (1.0 - f3_91231)));
(void)(rot_91226 = (1.2 - (2.4 * f3_91231)));
}
}
const Value t218213 = get(E2_91218, NM(1195), SITE(136995)); needObject(t218213); Value c2_91227 = get(t218213, NM(186), SITE(136996)); Value X_91228 = ({ const Value t218214 = get(E2_91218, NM(876), SITE(136997)); ({ const Value t218215[] = {Value((s2_91221 * num(x_91223)))}; invoke(t218214, NM(477), SITE(136998), t218215, uint32_t(1)); }); }); Value Y_91229 = ({ const Value t218216 = get(E2_91218, NM(876), SITE(136999)); ({ const Value t218217[] = {({ Value t218218 = y_91224; add(t218218, Value(up6_91225)); })}; invoke(t218216, NM(560), SITE(137000), t218217, uint32_t(1)); }); });
(void)({ const Value t218219 = c2_91227; invoke(t218219, NM(35), SITE(137001), nullptr, uint32_t(0)); });
(void)({ const Value t218220 = c2_91227; ({ const Value t218221[] = {X_91228, Y_91229}; invoke(t218220, NM(187), SITE(137002), t218221, uint32_t(2)); }); });
(void)({ const Value t218222 = c2_91227; ({ const Value t218223[] = {Value((((-rot_91226) * s2_91221) * 0.8))}; invoke(t218222, NM(279), SITE(137003), t218223, uint32_t(1)); }); });
(void)({ const Value t218226 = ({ const Value t218224 = E2_91218; ({ const Value t218225[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t218224, NM(178), SITE(137004), t218225, uint32_t(1)); }); }); set(c2_91227, NM(27), t218226, SITE(137005)); t218226; });
(void)({ const Value t218227 = c2_91227; ({ const Value t218228[] = {Value(((-0.4) * num(get(E2_91218, NM(302), SITE(137006))))), Value(((-0.12) * num(get(E2_91218, NM(302), SITE(137007))))), Value((0.8 * num(get(E2_91218, NM(302), SITE(137008))))), Value(Jmax(1.4, (0.05 * num(get(E2_91218, NM(302), SITE(137009))))))}; invoke(t218227, NM(46), SITE(137010), t218228, uint32_t(4)); }); });
(void)({ const Value t218229 = E2_91218; ({ const Value t218230[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91218, NM(302), SITE(137011))))), made(SHAPE(2164), {TX(1458), Value(s2_91221), Value(4.0), TX(2377), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t218229, NM(1721), SITE(137012), t218230, uint32_t(4)); }); });
(void)({ const Value t218231 = c2_91227; invoke(t218231, NM(40), SITE(137013), nullptr, uint32_t(0)); });
(void)({ const Value t218232 = E2_91218; ({ const Value t218233[] = {Value(2.0), Value((-4.05)), made(SHAPE(2165), {TX(499), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t218232, NM(425), SITE(137014), t218233, uint32_t(3)); }); });
return undefined;
}
// balconies 117086
Value w15201(const Call& c) { (void)c;     Value sd_91345 = c[0]; Value w_91346 = c[1]; Value h4_91347 = c[2]; 
Value l_91349 = Value(array());
{ double f3_91351 = 0.0;
for (; ({ double t218436 = f3_91351; (t218436 < Jround(((num(h4_91347) - 4.1) / 3.3))); }); (f3_91351 = (f3_91351 + 1.0))) {
if (less(f15202((20.0 + f3_91351), sd_91345), Value(0.62), 0)) {
(void)({ const Value t218437 = l_91349; ({ const Value t218438[] = {listed({Value(({ double t218439 = ((-num(w_91346)) / 2.0); (t218439 + (num(w_91346) * (0.06 + (0.3 * num(f15202((30.0 + f3_91351), sd_91345)))))); })), Value((num(w_91346) * (0.3 + (0.4 * num(f15202((40.0 + f3_91351), sd_91345)))))), Value((4.6 + (f3_91351 * 3.3)))})}; invoke(t218437, NM(2), SITE(137176), t218438, uint32_t(1)); }); });
}
} }
return l_91349;
}
// PLANTER 117155
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91359 = c[0]; Value w_91360 = c[1]; Value h4_91361 = c[2]; Value sd_91362 = c[3]; 
(void)({ const Value t218459 = B14_91359; ({ const Value t218460[] = {Value(((-num(w_91360)) / 2.0)), Value(0.0), w_91360, Value(0.5), element(G.STONE3_3631, 2.0)}; invoke(t218459, NM(476), SITE(137184), t218460, uint32_t(5)); }); });
(void)({ const Value t218461 = B14_91359; ({ const Value t218462[] = {Value(((-num(w_91360)) / 2.0)), Value(0.5), w_91360, h4_91361, sd_91362, Value(1.1)}; invoke(t218461, NM(97), SITE(137185), t218462, uint32_t(6)); }); });
Value c2_91363 = get(B14_91359, NM(186), SITE(137186));
(void)({ const Value t218463 = c2_91363; invoke(t218463, NM(119), SITE(137187), nullptr, uint32_t(0)); });
{ double i_91364 = 0.0;
for (; ({ double t218465 = i_91364; (t218465 < (num(w_91360) * 4.0)); }); (i_91364 = (i_91364 + 1.0))) {
{
double x_91365 = ({ double t218467 = ((-num(w_91360)) / 2.0); (t218467 + (num(w_91360) * num(({ const Value t218466[] = {sd_91362, Value(i_91364)}; call(G.hash_268, undefined, t218466, uint32_t(2)); })))); }); double y_91366 = (0.6 + (num(h4_91361) * num(({ const Value t218468[] = {sd_91362, Value(i_91364), Value(2.0)}; call(G.hash_268, undefined, t218468, uint32_t(3)); }))));
(void)({ const Value t218469 = c2_91363; ({ const Value t218470[] = {Value((x_91365 + 0.09)), Value(y_91366)}; invoke(t218469, NM(326), SITE(137188), t218470, uint32_t(2)); }); });
(void)({ const Value t218471 = c2_91363; ({ const Value t218472[] = {Value(x_91365), Value(y_91366), Value(0.09), Value(0.0), Value(G.TAU49_3677)}; invoke(t218471, NM(275), SITE(137189), t218472, uint32_t(5)); }); });
}
} }
(void)({ const Value t218476 = ({ const Value t218473 = B14_91359; ({ const Value t218474[] = {({ Value t218475 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t218475, double(i32(num(sd_91362)) & i32(3.0))); })}; invoke(t218473, NM(806), SITE(137190), t218474, uint32_t(1)); }); }); set(c2_91363, NM(27), t218476, SITE(137191)); t218476; });
(void)({ const Value t218477 = c2_91363; invoke(t218477, NM(204), SITE(137192), nullptr, uint32_t(0)); });
return undefined;
}
// onto3 119513
Value w15296(const Call& c) { (void)c;     Value B14_91660 = c[0]; Value f3_91661 = c[1]; 
const Value t219098 = B14_91660; needObject(t219098); Value c2_91662 = get(t219098, NM(186), SITE(137537));
(void)({ const Value t219099 = c2_91662; invoke(t219099, NM(35), SITE(137538), nullptr, uint32_t(0)); });
(void)({ const Value t219100 = c2_91662; ({ const Value t219101[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t219100, NM(188), SITE(137539), t219101, uint32_t(2)); }); });
{ Finally fin_219102([&] {
(void)({ const Value t219103 = c2_91662; invoke(t219103, NM(40), SITE(137540), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t219104[] = {c2_91662}; call(f3_91661, undefined, t219104, uint32_t(1)); });
}
}
return undefined;
}
// pickOf2 120015
Value w15336(const Call& c) { Globals& G = *now_; (void)c;     Value i_91907 = c[0]; Value l_91908 = c[1]; Value t219840 = c[2]; if (t219840.undef()) t219840 = Value(0.0); Value n3_91909 = t219840; 
return element(l_91908, std::floor(({ Value t219843 = ({ const Value t219841[] = {({ const Value t219842 = get(i_91907, NM(492), SITE(138009)); truthy(t219842) ? t219842 : Value(1.0); }), add(Value(8800.0), n3_91909)}; call(G.hash_268, undefined, t219841, uint32_t(2)); }); (num(t219843) * num(lengthOf(l_91908, SITE(138010)))); })));
}
// function 120906
Value w15395(const Call& c) { (void)c;   const double x_92229 = num(c.fn->held_()[0]); const double w_92231 = num(c.fn->held_()[1]); const double y_92230 = num(c.fn->held_()[2]); const double h4_92232 = num(c.fn->held_()[3]); const double k_92233 = num(c.fn->held_()[4]);  Value u_92234 = c[0]; 
return listed({listed({Value((x_92229 + (num(u_92234) * w_92231))), Value(((y_92230 - h4_92232) - ((num(u_92234) * k_92233) * 0.5)))}), listed({Value((x_92229 + (num(u_92234) * w_92231))), Value(((y_92230 + h4_92232) - ((num(u_92234) * k_92233) * 0.5)))})});
}
// boat3 125729
Value w15708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94134 = c[0]; Value P15_94135 = c[1]; Value s2_94136 = c[2]; Value q2_94137 = c[3]; 
Value b_94138 = ({ Value t225122 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225122, ({ const Value t225121[] = {s2_94136, Value(3.0)}; call(G.mod2_3958, undefined, t225121, uint32_t(2)); })); });
(void)({ const Value t225123 = P15_94135; ({ const Value t225124[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225125[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94137, undefined, t225125, uint32_t(1)); })}; invoke(t225123, NM(747), SITE(140774), t225124, uint32_t(2)); }); });
(void)({ const Value t225126 = P15_94135; ({ const Value t225127[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225128[] = {b_94138}; call(q2_94137, undefined, t225128, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94135, NM(302), SITE(140775))))))}; invoke(t225126, NM(210), SITE(140776), t225127, uint32_t(3)); }); });
(void)({ const Value t225129 = P15_94135; ({ const Value t225130[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225131[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94137, undefined, t225131, uint32_t(1)); })}; invoke(t225129, NM(476), SITE(140777), t225130, uint32_t(5)); }); });
(void)({ const Value t225132 = P15_94135; ({ const Value t225133[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225134[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94137, undefined, t225134, uint32_t(1)); }), Value(false)}; invoke(t225132, NM(476), SITE(140778), t225133, uint32_t(6)); }); });
(void)({ const Value t225135 = P15_94135; ({ const Value t225136[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225137[] = {b_94138}; call(q2_94137, undefined, t225137, uint32_t(1)); }), Value(false)}; invoke(t225135, NM(476), SITE(140779), t225136, uint32_t(6)); }); });
(void)({ const Value t225138 = P15_94135; ({ const Value t225139[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225140[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94137, undefined, t225140, uint32_t(1)); }), Value(1.0)}; invoke(t225138, NM(210), SITE(140780), t225139, uint32_t(3)); }); });
{ double e_94139 = 0.0;
for (; (e_94139 < 4.0); (e_94139 = (e_94139 + 1.0))) {
(void)({ const Value t225142 = P15_94135; ({ const Value t225143[] = {Value(((-3.6) + (e_94139 * 1.1))), Value((3.4 + (0.33 * e_94139))), Value(0.22), ({ const Value t225144 = K2_94134; ({ const Value t225145[] = {({ const Value t225146 = K2_94134; ({ const Value t225147[] = {({ const Value t225148 = get(K2_94134, NM(207), SITE(140781)); ({ const Value t225149[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225148, NM(193), SITE(140782), t225149, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225150[] = {K2_94134}; call(G.eve3_3904, undefined, t225150, uint32_t(1)); })}; invoke(t225146, NM(556), SITE(140783), t225147, uint32_t(3)); }); })}; invoke(t225144, NM(555), SITE(140784), t225145, uint32_t(1)); }); }), Value(false)}; invoke(t225142, NM(349), SITE(140785), t225143, uint32_t(5)); }); });
} }
if (less(({ const Value t225151[] = {K2_94134}; call(G.eve3_3904, undefined, t225151, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225152[] = {K2_94134, ({ const Value t225153 = P15_94135; ({ const Value t225154[] = {Value((-1.6))}; invoke(t225153, NM(477), SITE(140786), t225154, uint32_t(1)); }); }), ({ const Value t225155 = P15_94135; ({ const Value t225156[] = {Value(3.0)}; invoke(t225155, NM(560), SITE(140787), t225156, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94135, NM(302), SITE(140788))))), G.WARM25_3885, Value((0.3 * num(({ const Value t225157[] = {K2_94134}; call(G.eve3_3904, undefined, t225157, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225152, uint32_t(6)); });
}
return undefined;
}
// vending 126125
Value w15748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94335 = c[0]; Value q2_94336 = c[1]; Value T6_94337 = c[2]; 
Value P15_94338 = ({ const Value t225497[] = {K2_94335, T6_94337}; call(G.at11_4051, undefined, t225497, uint32_t(2)); }); double n3_94339 = (1.0 + double(i32((num(({ const Value t225498 = T6_94337; ({ const Value t225499[] = {Value(1.0)}; invoke(t225498, NM(61), SITE(140966), t225499, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94340 = ({ const Value t225500[] = {K2_94335}; call(G.near6_3171, undefined, t225500, uint32_t(1)); }); const Value t225501 = K2_94335; needObject(t225501); Value L5_94341 = get(t225501, NM(207), SITE(140967));
(void)({ const Value t225502 = T6_94337; ({ const Value t225503[] = {get(T6_94337, NM(7), SITE(140968)), get(T6_94337, NM(8), SITE(140969)), Value((n3_94339 * 0.7))}; invoke(t225502, NM(239), SITE(140970), t225503, uint32_t(3)); }); });
(void)({ const Value t225504 = P15_94338; ({ const Value t225505[] = {Value((((-n3_94339) * 0.55) - 0.1)), Value(0.0), Value(((n3_94339 * 1.1) + 0.2)), Value(0.08), ({ const Value t225506[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94340, undefined, t225506, uint32_t(1)); })}; invoke(t225504, NM(476), SITE(140971), t225505, uint32_t(5)); }); });
{ double e_94342 = 0.0;
for (; (e_94342 < n3_94339); (e_94342 = (e_94342 + 1.0))) {
(void)({ double t225509 = (((-n3_94339) * 0.55) + (e_94342 * 1.1)); f3825(K2_94335, P15_94338, Value(t225509), ({ Value t225508 = get(q2_94336, NM(495), SITE(140972)); add(t225508, Value(e_94342)); }), MISSING); });
} }
(void)({ const Value t225510 = P15_94338; ({ const Value t225511[] = {Value(((n3_94339 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t225512[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94340, undefined, t225512, uint32_t(1)); })}; invoke(t225510, NM(476), SITE(140973), t225511, uint32_t(5)); }); });
(void)({ const Value t225513 = P15_94338; ({ const Value t225514[] = {Value(((n3_94339 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t225515[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94340, undefined, t225515, uint32_t(1)); }), Value(false)}; invoke(t225513, NM(349), SITE(140974), t225514, uint32_t(5)); }); });
(void)({ const Value t225516 = P15_94338; ({ const Value t225517[] = {Value(((n3_94339 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t225518[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94340, undefined, t225518, uint32_t(1)); }), Value(false)}; invoke(t225516, NM(349), SITE(140975), t225517, uint32_t(5)); }); });
if (less(({ const Value t225519[] = {K2_94335}; call(G.eve3_3904, undefined, t225519, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225520 = get(K2_94335, NM(186), SITE(140976)); invoke(t225520, NM(35), SITE(140977), nullptr, uint32_t(0)); });
(void)({ const Value t225521 = get(K2_94335, NM(186), SITE(140978)); ({ const Value t225522[] = {({ const Value t225523 = P15_94338; ({ const Value t225524[] = {Value(0.0)}; invoke(t225523, NM(477), SITE(140979), t225524, uint32_t(1)); }); }), ({ const Value t225525 = P15_94338; ({ const Value t225526[] = {Value((-0.05))}; invoke(t225525, NM(560), SITE(140980), t225526, uint32_t(1)); }); })}; invoke(t225521, NM(187), SITE(140981), t225522, uint32_t(2)); }); });
(void)({ const Value t225527 = get(K2_94335, NM(186), SITE(140982)); ({ const Value t225528[] = {Value(1.0), Value(0.16)}; invoke(t225527, NM(188), SITE(140983), t225528, uint32_t(2)); }); });
(void)({ const Value t225529[] = {K2_94335, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94338, NM(302), SITE(140984))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t225530[] = {K2_94335}; call(G.eve3_3904, undefined, t225530, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225529, uint32_t(6)); });
(void)({ const Value t225531 = get(K2_94335, NM(186), SITE(140985)); invoke(t225531, NM(40), SITE(140986), nullptr, uint32_t(0)); });
{ double e_94343 = 0.0;
for (; (e_94343 < 4.0); (e_94343 = (e_94343 + 1.0))) {
{
double a2_94344 = ({ double t225534 = ({ Value t225533 = get(K2_94335, NM(502), SITE(140987)); (num(t225533) * (1.7 + (e_94343 * 0.3))); }); (t225534 + (e_94343 * 2.0)); });
(void)({ const Value t225535 = P15_94338; ({ const Value t225536[] = {Value((std::sin(a2_94344) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94344 * 1.7) + e_94343))))), Value(0.03), ({ const Value t225537 = K2_94335; ({ const Value t225538[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t225539[] = {K2_94335}; call(G.eve3_3904, undefined, t225539, uint32_t(1)); }))))}; invoke(t225537, NM(555), SITE(140988), t225538, uint32_t(2)); }); }), Value(false)}; invoke(t225535, NM(349), SITE(140989), t225536, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t225540 = T6_94337; ({ const Value t225541[] = {Value(3.0)}; invoke(t225540, NM(61), SITE(140990), t225541, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t225542[] = {K2_94335}; call(G.hourOf_3893, undefined, t225542, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t225543 = K2_94335; ({ const Value t225544[] = {Value((num(get(q2_94336, NM(103), SITE(140991))) - 0.3)), Value((num(get(q2_94336, NM(493), SITE(140992))) - 0.3)), ({ Obj* t225545 = object(3); copyInto(t225545, ({ const Value t225546 = K2_94335; ({ const Value t225547[] = {get(q2_94336, NM(495), SITE(140993))}; invoke(t225546, NM(631), SITE(140994), t225547, uint32_t(1)); }); })); t225545->put(NM(361), TX(530)); t225545->put(NM(370), Value(1.0)); Value{t225545}; })}; invoke(t225543, NM(505), SITE(140995), t225544, uint32_t(3)); }); });
}
return undefined;
}
// function 126302
Value w15765(const Call& c) { (void)c;     Value p_94459 = c[0]; 
return (equal(lengthOf(p_94459, SITE(141217)), Value(4.0)) ? p_94459 : p_94459);
}
// squiddry 126823
Value w15820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94843 = c[0]; Value q2_94844 = c[1]; Value T6_94845 = c[2]; 
Value P15_94846 = ({ const Value t227111[] = {K2_94843, T6_94845}; call(G.at11_4051, undefined, t227111, uint32_t(2)); }); Value f3_94847 = ({ const Value t227112[] = {K2_94843}; call(G.near6_3171, undefined, t227112, uint32_t(1)); });
for (Walk t227113(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227113.next();) { Value a2_94848 = t227113.now();
(void)({ const Value t227114 = P15_94846; ({ const Value t227115[] = {listed({listed({listed({a2_94848, Value(0.0)}), listed({a2_94848, Value(1.9)})})}), ({ const Value t227116[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94847, undefined, t227116, uint32_t(1)); }), Value(1.4)}; invoke(t227114, NM(210), SITE(141943), t227115, uint32_t(3)); }); });
}
(void)({ const Value t227117 = P15_94846; ({ const Value t227118[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_94845, NM(190), SITE(141944)), Value(0.8)}; invoke(t227117, NM(210), SITE(141945), t227118, uint32_t(3)); }); });
{ double e_94849 = 0.0;
for (; (e_94849 < 26.0); (e_94849 = (e_94849 + 1.0))) {
{
double a2_94850 = ((-2.9) + (Jmod(e_94849, 13.0) * 0.47)); double y_94851 = ((e_94849 < 13.0) ? 1.8 : 1.1); double sw_94852 = (0.05 * std::sin(({ double t227120 = (num(get(K2_94843, NM(502), SITE(141946))) * 2.2); (t227120 + e_94849); })));
(void)({ const Value t227121 = P15_94846; ({ const Value t227122[] = {listed({listed({Value((a2_94850 - 0.1)), Value(y_94851)}), listed({Value((a2_94850 + 0.1)), Value(y_94851)}), listed({Value(((a2_94850 + 0.16) + sw_94852)), Value((y_94851 - 0.14))}), listed({Value(((a2_94850 + 0.07) + sw_94852)), Value((y_94851 - 0.42))}), listed({Value(((a2_94850 - 0.05) + sw_94852)), Value((y_94851 - 0.42))}), listed({Value(((a2_94850 - 0.14) + sw_94852)), Value((y_94851 - 0.14))})}), ({ const Value t227123[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_94847, undefined, t227123, uint32_t(1)); }), Value(false)}; invoke(t227121, NM(562), SITE(141947), t227122, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 126873
Value w15826(const Call& c) { (void)c;   const Value P15_94880 = c.fn->held_()[0]; const Value W9_94882 = c.fn->held_()[1]; const Value f3_94881 = c.fn->held_()[2];  const Value t227231 = listOf(c[0]); Value t_94888 = element(t227231, 0.0); Value e_94889 = element(t227231, 1.0); 
(void)({ const Value t227232 = P15_94880; ({ const Value t227233[] = {Value(((-1.2) + (num(e_94889) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_94882}; invoke(t227232, NM(476), SITE(141990), t227233, uint32_t(5)); }); });
(void)({ const Value t227234 = P15_94880; ({ const Value t227235[] = {t_94888, Value(((-0.84) + (num(e_94889) * 0.86))), Value(3.08), Value(0.5), ({ const Value t227236[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_94881, undefined, t227236, uint32_t(1)); })}; invoke(t227234, NM(39), SITE(141991), t227235, uint32_t(5)); }); });
return undefined;
}
// room 127214
Value w15858(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1092)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// ridge6 127520
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95193 = c[0]; Value k_95194 = c[1]; Value X_95195 = c[2]; Value a2_95196 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t227954[] = {sd_95193, k_95194, Value((num(X_95195) / num(a2_95196)))}; call(G.noise_269, undefined, t227954, uint32_t(3)); })), 0.3)));
}
// function 130805
Value w16095(const Call& c) { (void)c;     const Value t229432 = listOf(c[0]); Value x_96115 = element(t229432, 0.0); Value o_96116 = element(t229432, 1.0); 
return listed({Value((-num(x_96115))), o_96116});
}
// p 130901
Value f16116(double x_96251, double y_96252, Value a2_96190, double s2_96203, double d_96245, double o_96204, Value g_96205) { 
return ({ const Value t229653[] = {Value((s2_96203 + d_96245)), Value((o_96204 + x_96251)), add(g_96205, Value(y_96252))}; call(a2_96190, undefined, t229653, uint32_t(3)); });
}
// lead 130912
Value f16118(Value x_96270, Value W9_96260) { Globals& G = *now_; 
return ({ const Value t229737[] = {Value(6.8), Value(9.2), Value(({ double t229739 = (num(x_96270) - num(get(W9_96260, NM(6), SITE(143524)))); (t229739 / ({ Value t229738 = get(W9_96260, NM(390), SITE(143525)); (num(t229738) - num(get(W9_96260, NM(6), SITE(143526)))); })); }))}; call(G.mix3_265, undefined, t229737, uint32_t(3)); });
}
// wet7 131491
bool f16163(Value z_96471, double a2_96464, Value b_96465, Value c2_96462) { 
{ double X_96472 = a2_96464;
for (; less(Value(X_96472), b_96465, 2); (void)(X_96472 = (X_96472 + 150.0))) {
{
Value p_96473 = ({ Obj* t229984 = object(2); t229984->put(NM(103), Value(X_96472)); copyInto(t229984, ({ const Value t229985 = get(c2_96462, NM(174), SITE(143664)); ({ const Value t229986[] = {Value(X_96472), Value(object())}; invoke(t229985, NM(1188), SITE(143665), t229986, uint32_t(2)); }); })); Value{t229984}; }); Value h4_96474 = ({ const Value t229987 = c2_96462; ({ const Value t229988[] = {Value(X_96472), z_96471}; invoke(t229987, NM(12), SITE(143666), t229988, uint32_t(2)); }); });
(void)({ p_96473; undefined; });
if (!equal(({ const Value t229989 = c2_96462; ({ const Value t229990[] = {Value(X_96472), z_96471, h4_96474}; invoke(t229989, NM(1592), SITE(143667), t229990, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// horns 133225
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97291 = c[0]; Value d_97292 = c[1]; Value t231305 = c[2]; if (t231305.undef()) t231305 = Value(4.6); Value h4_97293 = t231305; Value t231306 = c[3]; if (t231306.undef()) t231306 = Value(2.0); Value n3_97294 = t231306; 
(void)({ const Value t231307 = self; ({ const Value t231308[] = {X_97291, d_97292}; invoke(t231307, NM(81), SITE(144378), t231308, uint32_t(2)); }); });
(void)({ const Value t231309 = self; ({ const Value t231310[] = {X_97291, d_97292, Value(0.0), h4_97293, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t231309, NM(725), SITE(144379), t231310, uint32_t(6)); }); });
{ double i_97295 = 0.0;
for (; less(Value(i_97295), n3_97294, 0); (i_97295 = (i_97295 + 1.0))) {
{
double e_97296 = (truthy(double(i32(i_97295) & i32(1.0))) ? 1.0 : (-1.0)); double y_97297 = ({ double t231312 = (num(h4_97293) - 0.35); (t231312 - (i_97295 * 0.42)); });
(void)({ const Value t231313 = self; ({ const Value t231314[] = {listed({listed({X_97291, Value((y_97297 - 0.09)), d_97292}), listed({add(X_97291, Value((e_97296 * 0.75))), Value((y_97297 - 0.34)), Value((num(d_97292) - 0.35))}), listed({add(X_97291, Value((e_97296 * 0.75))), Value((y_97297 + 0.34)), Value((num(d_97292) - 0.35))}), listed({X_97291, Value((y_97297 + 0.09)), d_97292})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t231313, NM(169), SITE(144380), t231314, uint32_t(2)); }); });
(void)({ const Value t231315 = self; ({ const Value t231316[] = {add(X_97291, Value((e_97296 * 0.76))), Value(y_97297), Value(0.35), Value((num(d_97292) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231315, NM(349), SITE(144381), t231316, uint32_t(5)); }); });
if (truthy(get(self, NM(1849), SITE(144382)))) {
(void)({ const Value t231317 = self; ({ const Value t231318[] = {add(X_97291, Value((e_97296 * 0.77))), Value((num(d_97292) - 0.7)), Value((num(d_97292) - 0.02)), Value((y_97297 - 0.33)), Value((y_97297 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t231317, NM(271), SITE(144383), t231318, uint32_t(6)); }); });
}
(void)({ const Value t231319 = self; ({ const Value t231320[] = {Value((num(add(X_97291, Value((e_97296 * 0.02)))) - 0.1)), add(add(X_97291, Value((e_97296 * 0.02))), Value(0.1)), Value((num(d_97292) - 0.1)), add(d_97292, Value(0.1)), Value((y_97297 - 0.14)), Value((y_97297 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t231319, NM(476), SITE(144384), t231320, uint32_t(7)); }); });
}
} }
return undefined;
}
// drums 133420
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97429 = c[0]; Value a2_97430 = c[1]; Value b_97431 = c[2]; 
{ double X_97432 = (std::ceil((num(a2_97430) / 6.0)) * 6.0);
for (; less(Value(X_97432), b_97431, 0); (void)(X_97432 = (X_97432 + 6.0))) {
{
bool w_97433 = less(({ const Value t231611[] = {Value(80.0), Value(X_97432), add(get(K2_97429, NM(103), SITE(144519)), Value(2.0))}; call(G.hash_268, undefined, t231611, uint32_t(3)); }), Value(0.5), 0);
for (Walk t231612(listed({listed({Value(0.0), Value(0.3), (w_97433 ? get(G.C2_4379, NM(613), SITE(144520)) : get(G.C2_4379, NM(2478), SITE(144521)))}), listed({Value(0.3), Value(0.6), (w_97433 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4379, NM(613), SITE(144522)))}), listed({Value(0.6), Value(0.88), (w_97433 ? get(G.C2_4379, NM(613), SITE(144523)) : get(G.C2_4379, NM(2478), SITE(144524)))})})); t231612.next();) { const Value t231613 = listOf(t231612.now()); Value y02_97434 = element(t231613, 0.0); Value y12_97435 = element(t231613, 1.0); Value c2_97436 = element(t231613, 2.0);
(void)({ const Value t231614 = K2_97429; ({ const Value t231615[] = {Value(X_97432), Value((X_97432 + 0.58)), Value(0.05), Value(0.63), y02_97434, y12_97435, ({ const Value t231616[] = {c2_97436, Value(0.95)}; call(G.dim10_4378, undefined, t231616, uint32_t(2)); })}; invoke(t231614, NM(476), SITE(144525), t231615, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// europe 135539
Value w16419(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98017 = c[0]; 
return (truthy(get(R6_98017, NM(3418), SITE(145406))) ? ({ const Value t233285[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_4460, undefined, t233285, uint32_t(2)); }) : (truthy(get(R6_98017, NM(662), SITE(145405))) ? ({ const Value t233286[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_4460, undefined, t233286, uint32_t(1)); }) : (truthy(get(R6_98017, NM(661), SITE(145404))) ? ({ const Value t233287[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_4460, undefined, t233287, uint32_t(2)); }) : (truthy(get(R6_98017, NM(2915), SITE(145403))) ? ({ const Value t233288[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_4460, undefined, t233288, uint32_t(2)); }) : (truthy(get(R6_98017, NM(2916), SITE(145402))) ? ({ const Value t233289[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_4460, undefined, t233289, uint32_t(2)); }) : null)))));
}
// lat 135945
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98303 = c[0]; Value f3_98304 = c[1]; Value z_98305 = c[2]; 
return Value((less(side8_98303, Value(0.0), 0) ? (30.0 - num(z_98305)) : (num(add(get(f3_98304, NM(1788), SITE(145857)), z_98305)) - 35.6)));
}
// field 136054
Value w16500(const Call& c) { (void)c; Value self = c.self;    Value f3_98428 = c[0]; Value u_98429 = c[1]; Value t234041 = c[2]; if (t234041.undef()) t234041 = Value(0.0); Value d_98430 = t234041; 
return Value(function(w16501, "ARC", 2, {}, 2));
}
// function 136972
Value w16708(const Call& c) { (void)c;     Value e_99493 = c[0]; 
return Value(({ Value t235650 = get(get(e_99493, NM(550), SITE(147059)), NM(7), SITE(147060)); !equal(t235650, ({ 0.0; undefined; })); }));
}
// read4 138161
Value w16776(const Call& c) { Globals& G = *now_; (void)c;     Value what_99799 = c[0]; Value ground8_99800 = c[1]; 
Value H7_99801 = (truthy(ground8_99800) ? ({ Obj* t236051 = object(2); copyInto(t236051, ({ const Value t236052[] = {what_99799}; call(G.hintOf_4538, undefined, t236052, uint32_t(1)); })); t236051->put(NM(640), ground8_99800); Value{t236051}; }) : ({ const Value t236053[] = {what_99799}; call(G.hintOf_4538, undefined, t236053, uint32_t(1)); }));
return (truthy(get(H7_99801, NM(212), SITE(147377))) ? null : Value(function(w16777, "", 1, {H7_99801}, 2)));
}
// function 140632
Value w16879(const Call& c) { (void)c;     Value q2_100097 = c[0]; 
return Value((truthy(get(q2_100097, NM(3326), SITE(147868))) ? 1.0 : 0.0));
}
// put 140772
Value w16892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100121 = c[0]; Value col_100122 = c[1]; Value k_100123 = c[2]; Value t236814 = c[3]; if (t236814.undef()) t236814 = Value(0.0); Value w0_100124 = t236814; Value t236815 = c[4]; if (t236815.undef()) t236815 = Value(0.0); Value w1_100125 = t236815; Value t236816 = c[5]; if (t236816.undef()) t236816 = null; Value c2_100126 = t236816; Value t236817 = c[6]; if (t236817.undef()) t236817 = Value(0.0); Value s2_100127 = t236817; 
if (({ double t236818 = (num(add(get(self, NM(126), SITE(147904)), Value(1.0))) * 28.0); less(Value(t236818), get(get(self, NM(129), SITE(147905)), NM(3419), SITE(147906)), 1); })) {
{
Value b_100130 = ({ const Value t236819[] = {Value((num(get(get(self, NM(129), SITE(147907)), NM(3419), SITE(147908))) * 2.0))}; construct(global(NM(1905), SITE(147909)), t236819, uint32_t(1)); });
(void)({ const Value t236821 = ({ const Value t236820[] = {b_100130}; construct(global(NM(77), SITE(147910)), t236820, uint32_t(1)); }); ({ const Value t236822[] = {get(self, NM(125), SITE(147911))}; invoke(t236821, NM(76), SITE(147912), t236822, uint32_t(1)); }); });
(void)({ const Value t236823 = b_100130; set(self, NM(129), t236823, SITE(147913)); t236823; });
(void)({ const Value t236825 = ({ const Value t236824[] = {b_100130}; construct(global(NM(205), SITE(147914)), t236824, uint32_t(1)); }); set(self, NM(116), t236825, SITE(147915)); t236825; });
(void)({ const Value t236827 = ({ const Value t236826[] = {b_100130}; construct(global(NM(77), SITE(147916)), t236826, uint32_t(1)); }); set(self, NM(125), t236827, SITE(147917)); t236827; });
}
}
double i_100128 = (num(get(self, NM(126), SITE(147918))) * 7.0); double j_100129 = ((num(get(self, NM(126), SITE(147919))) * 28.0) + 12.0);
(void)({ Value t236829 = get(self, NM(116), SITE(147920)); ({ const Value t236828 = element(p_100121, 0.0); put(t236829, Value(i_100128), t236828); t236828; }); });
(void)({ Value t236831 = get(self, NM(116), SITE(147921)); ({ const Value t236830 = element(p_100121, 1.0); put(t236831, Value((i_100128 + 1.0)), t236830); t236830; }); });
(void)({ Value t236833 = get(self, NM(116), SITE(147922)); ({ const Value t236832 = element(p_100121, 2.0); put(t236833, Value((i_100128 + 2.0)), t236832); t236832; }); });
(void)({ Value t236836 = get(self, NM(125), SITE(147923)); ({ const Value t236835 = ({ const Value t236834[] = {element(col_100122, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236834, uint32_t(3)); }); put(t236836, Value(j_100129), t236835); t236835; }); });
(void)({ Value t236839 = get(self, NM(125), SITE(147924)); ({ const Value t236838 = ({ const Value t236837[] = {element(col_100122, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236837, uint32_t(3)); }); put(t236839, Value((j_100129 + 1.0)), t236838); t236838; }); });
(void)({ Value t236842 = get(self, NM(125), SITE(147925)); ({ const Value t236841 = ({ const Value t236840[] = {element(col_100122, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236840, uint32_t(3)); }); put(t236842, Value((j_100129 + 2.0)), t236841); t236841; }); });
(void)({ const Value t236843 = k_100123; put(get(self, NM(125), SITE(147926)), Value((j_100129 + 3.0)), t236843); t236843; });
(void)({ const Value t236844 = w0_100124; put(get(self, NM(116), SITE(147927)), Value((i_100128 + 4.0)), t236844); t236844; });
(void)({ const Value t236845 = w1_100125; put(get(self, NM(116), SITE(147928)), Value((i_100128 + 5.0)), t236845); t236845; });
if (truthy(c2_100126)) {
{
(void)({ Value t236848 = get(self, NM(125), SITE(147929)); ({ const Value t236847 = ({ const Value t236846[] = {element(c2_100126, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236846, uint32_t(3)); }); put(t236848, Value((j_100129 + 12.0)), t236847); t236847; }); });
(void)({ Value t236851 = get(self, NM(125), SITE(147930)); ({ const Value t236850 = ({ const Value t236849[] = {element(c2_100126, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236849, uint32_t(3)); }); put(t236851, Value((j_100129 + 13.0)), t236850); t236850; }); });
(void)({ Value t236854 = get(self, NM(125), SITE(147931)); ({ const Value t236853 = ({ const Value t236852[] = {element(c2_100126, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236852, uint32_t(3)); }); put(t236854, Value((j_100129 + 14.0)), t236853); t236853; }); });
(void)({ Value t236857 = get(self, NM(125), SITE(147932)); ({ const double t236856 = ((num(({ const Value t236855[] = {s2_100127, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t236855, uint32_t(3)); })) * 255.0) + 0.5); put(t236857, Value((j_100129 + 15.0)), Value(t236856)); t236856; }); });
}
} else {
{
(void)({ Value t236864 = get(self, NM(125), SITE(147936)); ({ const double t236863 = ({ Value t236862 = get(self, NM(125), SITE(147935)); ({ const double t236861 = ({ Value t236860 = get(self, NM(125), SITE(147934)); ({ const double t236859 = ({ const double t236858 = 0.0; put(get(self, NM(125), SITE(147933)), Value((j_100129 + 15.0)), Value(t236858)); t236858; }); put(t236860, Value((j_100129 + 14.0)), Value(t236859)); t236859; }); }); put(t236862, Value((j_100129 + 13.0)), Value(t236861)); t236861; }); }); put(t236864, Value((j_100129 + 12.0)), Value(t236863)); t236863; }); });
}
}
({ const Value t236865 = self; const Value t236867 = get(t236865, NM(126), SITE(147937)); const double t236868 = (num(t236867) + 1.0); set(t236865, NM(126), Value(t236868), SITE(147938)); t236868; });
return undefined;
}
// function 141451
Value w16976(const Call& c) { (void)c;   const double k_100652 = num(c.fn->held_()[0]);  Value v_100661 = c[0]; 
return Value((num(v_100661) * k_100652));
}
// below 141987
Value w17080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101095 = c[0]; Value o_101096 = c[1]; 
Value e_101097 = (less(o_101096, Value(0.0), 0) ? get(p_101095, NM(1784), SITE(149725)) : get(p_101095, NM(1785), SITE(149726))); double q2_101098 = std::fabs(num(o_101096));
if (truthy(({ const Value t238910 = ({ const Value t238908 = ({ const Value t238906 = ({ const Value t238905 = get(self, NM(606), SITE(149727)); truthy(t238905) ? t238905 : Value(less(Value(q2_101098), e_101097, 2)); }); truthy(t238906) ? t238906 : get(p_101095, NM(1793), SITE(149728)); }); truthy(t238908) ? t238908 : Value(({ Value t238907 = get(p_101095, NM(103), SITE(149729)); equal(t238907, ({ 0.0; undefined; })); })); }); truthy(t238910) ? t238910 : ({ const Value t238909[] = {get(self, NM(4), SITE(149730)), get(p_101095, NM(103), SITE(149731))}; call(G.at12_4188, undefined, t238909, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t238911[] = {Value(({ Value t238914 = ({ const Value t238912 = self; ({ const Value t238913[] = {p_101095, Value((less(o_101096, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101098), get(p_101095, NM(103), SITE(149732))}; invoke(t238912, NM(1264), SITE(149733), t238913, uint32_t(4)); }); }); (num(t238914) - num(get(p_101095, NM(542), SITE(149734)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t238911, uint32_t(3)); });
}
// pts3 142122
Value f17108(double x02_101261, double x12_101262, double d_101263) { 
Value l_101264 = listed({Value(x02_101261)});
{ double X_101265 = ((std::floor(((x02_101261 / d_101263) + 0.000001)) * d_101263) + d_101263);
for (; (X_101265 < (x12_101262 - 0.01)); (void)(X_101265 = (X_101265 + d_101263))) {
(void)({ const Value t239342 = l_101264; ({ const Value t239343[] = {Value(X_101265)}; invoke(t239342, NM(2), SITE(150013), t239343, uint32_t(1)); }); });
} }
(void)({ const Value t239344 = l_101264; ({ const Value t239345[] = {Value(x12_101262)}; invoke(t239344, NM(2), SITE(150014), t239345, uint32_t(1)); }); });
return l_101264;
}
// size2 142504
double f17173(Value q2_101703, Value f3_101690) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_101703) * num(f3_101690))));
}
// constructor 145332
Value w17397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_102872 = c[0]; 
(void)({ const Value t242601 = say6_102872; set(self, NM(1173), t242601, SITE(153212)); t242601; });
(void)({ const Value t242602 = null; set(self, NM(127), t242602, SITE(153213)); t242602; });
(void)({ const Value t242603 = Value(array()); set(self, NM(3553), t242603, SITE(153214)); t242603; });
return self;
}
// A_2 146090
Value w17481(const Call& c) { (void)c;     Value K2_103166 = c[0]; Value X_103167 = c[1]; 
return ({ const Value t243532 = get(K2_103166, NM(500), SITE(154197)); ({ const Value t243533[] = {X_103167}; invoke(t243532, NM(42), SITE(154198), t243533, uint32_t(1)); }); });
}
// black 147353
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_103832 = c[0]; Value over25_103833 = c[1]; Value v_103834 = c[2]; Value heat_103835 = c[3]; Value tar5_103836 = c[4]; 
double l_103837 = (less(v_103834, Value(1.2), 1) ? ({ double t245101 = Jpow(num(({ const Value t245099[] = {Value(((num(lock2_103832) - 0.3) / 0.6))}; call(G.clamp14_4854, undefined, t245099, uint32_t(1)); })), 1.7); (t245101 * (0.6 + (0.4 * num(({ const Value t245100[] = {Value((num(v_103834) / 22.0))}; call(G.clamp14_4854, undefined, t245100, uint32_t(1)); }))))); }) : 0.0); Value w_103838 = (less(over25_103833, Value(1.2), 1) ? ({ const Value t245102[] = {Value((0.28 + ((0.75 * num(({ const Value t245103[] = {Value((num(over25_103833) / 14.0))}; call(G.clamp14_4854, undefined, t245103, uint32_t(1)); }))) * num(heat_103835))))}; call(G.clamp14_4854, undefined, t245102, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_103837, num(w_103838)) * num(tar5_103836)));
}
// beam2 147843
Value w17607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104003 = c.fn->held_()[0]; const Value K2_104004 = c.fn->held_()[1]; const Value L5_104005 = c.fn->held_()[2];  Value o_104007 = c[0]; 
return ({ const Value t245718 = self; ({ const Value t245719[] = {o_104007, A3_104003, K2_104004, L5_104005}; invoke(t245718, NM(563), SITE(156063), t245719, uint32_t(4)); }); });
}
// edge7 148209
Value f17641(Value side8_104246, Value R6_104237) { 
return (less(side8_104246, Value(0.0), 1) ? element(get(R6_104237, NM(474), SITE(156462)), 0.0) : element(get(R6_104237, NM(474), SITE(156463)), 1.0));
}
// O2 148884
Value f17687(Value q2_104536, Value ex_104476, Value ey_104477, Value ez_104478) { 
return listed({Value((num(get(q2_104536, NM(7), SITE(157515))) - num(ex_104476))), Value((num(get(q2_104536, NM(8), SITE(157516))) - num(ey_104477))), Value((num(get(q2_104536, NM(493), SITE(157517))) - num(ez_104478)))});
}
Value w17687(const Call& c) { (void)c; const Value ex_104476 = c.fn->held_()[0]; const Value ey_104477 = c.fn->held_()[1]; const Value ez_104478 = c.fn->held_()[2]; return Value(f17687(c[0], ex_104476, ey_104477, ez_104478)); }
// lamps 149769
Value w17788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150074
Value w17817(const Call& c) { (void)c;   const Value box11_105208 = c.fn->held_()[0]; const double mid6_105213 = num(c.fn->held_()[1]); Box* q2_105209 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t249154 = listOf(c[0]); Value a2_105270 = element(t249154, 0.0); Value b_105271 = element(t249154, 1.0); Value top3_105272 = element(t249154, 3.0); 
return listed({({ Value t249155 = add(get(box11_105208, NM(7), SITE(159165)), Value(mid6_105213)); add(t249155, Value((num(a2_105270) * num(get(q2_105209->v, NM(152), SITE(159166)))))); }), ({ Value t249156 = add(get(box11_105208, NM(7), SITE(159167)), Value(mid6_105213)); add(t249156, Value((num(b_105271) * num(get(q2_105209->v, NM(152), SITE(159168)))))); }), Value(({ Value t249158 = ({ Value t249157 = get(box11_105208, NM(8), SITE(159169)); add(t249157, get(q2_105209->v, NM(852), SITE(159170))); }); (num(t249158) - (num(top3_105272) * num(get(q2_105209->v, NM(152), SITE(159171))))); }))});
}
// add 150187
Value w17829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105301 = c[0]; Value w_105302 = c[1]; Value r4_105303 = c[2]; Value t249230 = c[3]; if (t249230.undef()) t249230 = Value(0.0); Value kind3_105304 = t249230; Value t249231 = c[4]; if (t249231.undef()) t249231 = Value(0.0); Value life_105305 = t249231; Value t249232 = c[5]; if (t249232.undef()) t249232 = Value(0.0); Value vu_105306 = t249232; Value t249233 = c[6]; if (t249233.undef()) t249233 = Value(0.0); Value vw_105307 = t249233; 
Value i_105308 = get(self, NM(126), SITE(159239));
if (({ Value t249234 = i_105308; less(t249234, Value(G.N5_4985), 3); })) {
{
if (less(r4_105303, Value(0.07), 0)) {
return undefined;
}
(void)(i_105308 = Value(std::floor(({ Value t249236 = ({ const Value t249235 = self; invoke(t249235, NM(1125), SITE(159240), nullptr, uint32_t(0)); }); (num(t249236) * G.N5_4985); }))));
}
} else {
({ const Value t249237 = self; const Value t249239 = get(t249237, NM(126), SITE(159241)); const double t249240 = (num(t249239) + 1.0); set(t249237, NM(126), Value(t249240), SITE(159242)); t249240; });
}
Value D11_105309 = get(self, NM(1074), SITE(159243)); double o_105310 = ({ Value t249241 = i_105308; (num(t249241) * G.S21_4986); });
(void)({ const Value t249242 = u_105301; put(D11_105309, Value(o_105310), t249242); t249242; });
(void)({ const Value t249243 = w_105302; put(D11_105309, Value((o_105310 + 1.0)), t249243); t249243; });
(void)({ const Value t249244 = r4_105303; put(D11_105309, Value((o_105310 + 2.0)), t249244); t249244; });
(void)({ const Value t249246 = ({ const Value t249245 = self; invoke(t249245, NM(1125), SITE(159244), nullptr, uint32_t(0)); }); put(D11_105309, Value((o_105310 + 3.0)), t249246); t249246; });
(void)({ const Value t249247 = vu_105306; put(D11_105309, Value((o_105310 + 4.0)), t249247); t249247; });
(void)({ const Value t249248 = vw_105307; put(D11_105309, Value((o_105310 + 5.0)), t249248); t249248; });
(void)({ const Value t249249 = life_105305; put(D11_105309, Value((o_105310 + 6.0)), t249249); t249249; });
(void)({ const Value t249250 = kind3_105304; put(D11_105309, Value((o_105310 + 7.0)), t249250); t249250; });
(void)({ Value t249252 = get(self, NM(456), SITE(159245)); ({ const double t249251 = (-999.0); put(t249252, Value((num(i_105308) * 4.0)), Value(t249251)); t249251; }); });
return undefined;
}
// settles 152171
Value w17964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106098 = c[0]; Value h4_106099 = c[1]; 
return Value((((less(h4_106099, Value(0.35), 1) && (std::sin(((num(kmh_106098) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t250993 = listed({TX(772), TX(4197), TX(558)}); ({ const Value t250994[] = {get(self, NM(83), SITE(160557))}; invoke(t250993, NM(443), SITE(160558), t250994, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_106098) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_106099)))) : (-1.0)));
}
// broken 152614
Value w18000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106351 = c[0]; Value dt_106352 = c[1]; Value v_106353 = c[2]; 
Value g_106354 = get(self, NM(3448), SITE(161284)); Value x_106355 = get(self, NM(321), SITE(161285)); Value e_106356 = add(x_106355, get(get(self, NM(186), SITE(161286)), NM(2134), SITE(161287))); Value c2_106357 = get(self, NM(2195), SITE(161288));
if (truthy(get(self, NM(2058), SITE(161289)))) {
{
Value b_106359 = get(self, NM(2058), SITE(161290));
(void)({ const Value t251999 = b_106359; const Value t252001 = get(t251999, NM(174), SITE(161291)); const Value t252002 = add(t252001, dt_106352); set(t251999, NM(174), t252002, SITE(161292)); t252002; });
double s3_106360 = std::exp(({ double t252003 = (-num(get(b_106359, NM(174), SITE(161293)))); (t252003 * (equal(get(b_106359, NM(1221), SITE(161294)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106360 > 0.04)) {
{ Value n3_106361 = ({ const Value t252005 = self; ({ const Value t252006[] = {Value(0.0), Value(((equal(get(b_106359, NM(1221), SITE(161295)), Value(3.0)) ? 12.0 : 34.0) * s3_106360)), dt_106352}; invoke(t252005, NM(669), SITE(161296), t252006, uint32_t(3)); }); });
for (; truthy(({ const double t252007 = num(n3_106361); n3_106361 = Value((t252007 - 1.0)); t252007; })); ) {
(void)({ const Value t252008 = self; ({ const Value t252009[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106356, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t252011 = get(g_106354, NM(227), SITE(161297)); (num(t252011) * num(({ const Value t252010[] = {Value(0.3), Value(0.7)}; call(G.between4_4565, undefined, t252010, uint32_t(2)); }))); })), Value(({ double t252012 = (num(v_106353) * 0.8); (t252012 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252013[] = {Value(0.6), Value(1.8)}; call(G.between4_4565, undefined, t252013, uint32_t(2)); }), ({ const Value t252014[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t252014, uint32_t(2)); }), Value((0.8 + (s3_106360 * 0.5)))}; invoke(t252008, NM(1018), SITE(161298), t252009, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106359, NM(1221), SITE(161299)), Value(1.0)) && less(v_106353, Value(2.0), 1)) && less(get(b_106359, NM(174), SITE(161300)), Value(0.15), 1)) && less(get(b_106359, NM(174), SITE(161301)), Value(2.6), 0)) && ({ Value t252015 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252015, Value(((16.0 * std::exp(((-num(get(b_106359, NM(174), SITE(161302)))) * 0.9))) * num(dt_106352))), 0); }))) {
(void)({ const Value t252016 = self; ({ const Value t252017[] = {get(G.BIT_4571, NM(3450), SITE(161303)), e_106356, Value(0.25), Value((num(v_106353) * num(({ const Value t252018[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t252018, uint32_t(2)); })))), ({ const Value t252019[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4565, undefined, t252019, uint32_t(2)); }), ({ const Value t252020[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t252020, uint32_t(2)); }), Value(0.03)}; invoke(t252016, NM(3449), SITE(161304), t252017, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2418), SITE(161305)), Value(0.0), 1) && less(v_106353, Value(0.5), 1))) {
{
(void)({ const Value t252023 = ({ const Value t252021 = self; ({ const Value t252022[] = {get(self, NM(3755), SITE(161306)), e_106356, Value((0.35 + (0.5 * num(get(self, NM(2418), SITE(161307)))))), Value(1.0)}; invoke(t252021, NM(986), SITE(161308), t252022, uint32_t(4)); }); }); set(self, NM(3755), t252023, SITE(161309)); t252023; });
(void)({ const double t252025 = Jmax(0.0, ({ Value t252024 = get(self, NM(2418), SITE(161310)); (num(t252024) - (num(dt_106352) * 0.12)); })); set(self, NM(2418), Value(t252025), SITE(161311)); t252025; });
if ((less(get(self, NM(2418), SITE(161312)), Value(0.3), 1) && ({ Value t252026 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252026, Value((num(dt_106352) * 20.0)), 0); }))) {
(void)({ const Value t252027 = self; ({ const Value t252028[] = {Value(3.0), Value((num(e_106356) - 0.5)), Value(0.1), Value((num(v_106353) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t252027, NM(1018), SITE(161313), t252028, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(476), SITE(161314)))) {
{
Value b_106362 = get(self, NM(476), SITE(161315));
(void)({ const Value t252029 = b_106362; const Value t252031 = get(t252029, NM(174), SITE(161316)); const Value t252032 = add(t252031, dt_106352); set(t252029, NM(174), t252032, SITE(161317)); t252032; });
if ((((equal(get(b_106362, NM(1221), SITE(161318)), Value(2.0)) && !truthy(get(b_106362, NM(3767), SITE(161319)))) && less(get(b_106362, NM(174), SITE(161320)), Value(3.0), 0)) && less(v_106353, Value(1.5), 1))) {
{
double a2_106363 = (num(get(self, NM(502), SITE(161321))) * 26.0);
(void)({ const double t252033 = (0.06 + (0.1 * std::fabs(std::sin(a2_106363)))); set(b_106362, NM(8), Value(t252033), SITE(161322)); t252033; });
if ((std::sin(a2_106363) < 0.3)) {
{ Value n3_106364 = ({ const Value t252035 = self; ({ const Value t252036[] = {Value(1.0), Value(90.0), dt_106352}; invoke(t252035, NM(669), SITE(161323), t252036, uint32_t(3)); }); });
for (; truthy(({ const double t252037 = num(n3_106364); n3_106364 = Value((t252037 - 1.0)); t252037; })); ) {
(void)({ const Value t252038 = self; ({ const Value t252039[] = {add(x_106355, Value((num(get(self, NM(435), SITE(161324))) * 0.62))), Value(0.03), Value((num(v_106353) * num(({ const Value t252040[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t252040, uint32_t(2)); })))), ({ const Value t252041[] = {Value(0.5), Value(3.2)}; call(G.between4_4565, undefined, t252041, uint32_t(2)); }), ({ const Value t252042[] = {Value(0.2), Value(0.5)}; call(G.between4_4565, undefined, t252042, uint32_t(2)); })}; invoke(t252038, NM(3453), SITE(161325), t252039, uint32_t(5)); }); });
} }
}
(void)({ const Value t252045 = ({ const Value t252043 = self; ({ const Value t252044[] = {get(self, NM(163), SITE(161326)), add(x_106355, Value((num(get(self, NM(435), SITE(161327))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t252043, NM(986), SITE(161328), t252044, uint32_t(4)); }); }); set(self, NM(163), t252045, SITE(161329)); t252045; });
}
} else {
(void)({ const double t252046 = 0.05; set(b_106362, NM(8), Value(t252046), SITE(161330)); t252046; });
}
}
}
if (less(get(self, NM(3742), SITE(161331)), Value(0.0), 1)) {
{
(void)({ const Value t252047 = self; const Value t252049 = get(t252047, NM(3742), SITE(161332)); const double t252050 = (num(t252049) - (num(dt_106352) * 0.5)); set(t252047, NM(3742), Value(t252050), SITE(161333)); t252050; });
{ Value n3_106365 = ({ const Value t252052 = self; ({ const Value t252053[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3742), SITE(161334)))))), dt_106352}; invoke(t252052, NM(669), SITE(161335), t252053, uint32_t(3)); }); });
for (; truthy(({ const double t252054 = num(n3_106365); n3_106365 = Value((t252054 - 1.0)); t252054; })); ) {
(void)({ const Value t252055 = self; ({ const Value t252056[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t252058 = add(x_106355, Value(({ Value t252057 = get(self, NM(435), SITE(161336)); (num(t252057) * (equal(get(self, NM(2008), SITE(161337)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t252058, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t252059 = (num(v_106353) * 0.7); (t252059 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t252060[] = {Value(0.1), Value(0.9)}; call(G.between4_4565, undefined, t252060, uint32_t(2)); }), ({ const Value t252061[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t252061, uint32_t(2)); }), Value(1.1)}; invoke(t252055, NM(1018), SITE(161338), t252056, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2245), SITE(161339)))) {
{
Value b_106366 = get(self, NM(2245), SITE(161340));
(void)({ const Value t252062 = b_106366; const Value t252064 = get(t252062, NM(174), SITE(161341)); const Value t252065 = add(t252064, dt_106352); set(t252062, NM(174), t252065, SITE(161342)); t252065; });
if ((less(v_106353, Value(1.5), 1) && !truthy(c2_106357))) {
{
Value wx_106367 = add(x_106355, (truthy(get(b_106366, NM(81), SITE(161345))) ? get(g_106354, NM(149), SITE(161343)) : get(g_106354, NM(148), SITE(161344))));
{ Value n3_106368 = ({ const Value t252067 = self; ({ const Value t252068[] = {Value(2.0), Value((num(({ const Value t252069[] = {Value((num(v_106353) / 25.0))}; call(G.clamp19_5013, undefined, t252069, uint32_t(1)); })) * 70.0)), dt_106352}; invoke(t252067, NM(669), SITE(161346), t252068, uint32_t(3)); }); });
for (; truthy(({ const double t252070 = num(n3_106368); n3_106368 = Value((t252070 - 1.0)); t252070; })); ) {
(void)({ const Value t252071 = self; ({ const Value t252072[] = {Value((num(wx_106367) - 0.05)), Value(0.03), Value((num(v_106353) * num(({ const Value t252073[] = {Value(0.4), Value(0.85)}; call(G.between4_4565, undefined, t252073, uint32_t(2)); })))), ({ const Value t252074[] = {Value(0.4), Value(4.0)}; call(G.between4_4565, undefined, t252074, uint32_t(2)); }), ({ const Value t252075[] = {Value(0.2), Value(0.55)}; call(G.between4_4565, undefined, t252075, uint32_t(2)); })}; invoke(t252071, NM(3453), SITE(161347), t252072, uint32_t(5)); }); });
} }
if (({ Value t252077 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252077, Value(((num(dt_106352) * num(({ const Value t252076[] = {Value((num(v_106353) / 15.0))}; call(G.clamp19_5013, undefined, t252076, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t252078 = self; ({ const Value t252079[] = {get(G.BIT_4571, NM(1266), SITE(161348)), wx_106367, Value(0.3), Value((num(v_106353) * num(({ const Value t252080[] = {Value(0.4), Value(0.9)}; call(G.between4_4565, undefined, t252080, uint32_t(2)); })))), ({ const Value t252081[] = {Value(1.0), Value(4.0)}; call(G.between4_4565, undefined, t252081, uint32_t(2)); }), ({ const Value t252082[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t252082, uint32_t(2)); }), Value(0.045)}; invoke(t252078, NM(3449), SITE(161349), t252079, uint32_t(7)); }); });
}
{ Value n3_106369 = ({ const Value t252084 = self; ({ const Value t252085[] = {Value(3.0), Value(14.0), dt_106352}; invoke(t252084, NM(669), SITE(161350), t252085, uint32_t(3)); }); });
for (; truthy(({ const double t252086 = num(n3_106369); n3_106369 = Value((t252086 - 1.0)); t252086; })); ) {
(void)({ const Value t252087 = self; ({ const Value t252088[] = {Value(0.0), wx_106367, Value(0.08), Value((num(v_106353) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t252087, NM(1018), SITE(161351), t252088, uint32_t(7)); }); });
} }
(void)({ const Value t252091 = ({ const Value t252089 = self; ({ const Value t252090[] = {get(self, NM(3754), SITE(161352)), wx_106367, Value(0.7), Value(2.0)}; invoke(t252089, NM(986), SITE(161353), t252090, uint32_t(4)); }); }); set(self, NM(3754), t252091, SITE(161354)); t252091; });
}
}
}
}
if (less(get(self, NM(3740), SITE(161355)), Value(0.0), 3)) {
{
(void)({ const Value t252092 = self; const Value t252094 = get(t252092, NM(3740), SITE(161356)); const Value t252095 = add(t252094, dt_106352); set(t252092, NM(3740), t252095, SITE(161357)); t252095; });
double s3_106370 = std::exp(((-num(get(self, NM(3740), SITE(161358)))) * 0.3));
if (((s3_106370 > 0.08) && less(get(t_106351, NM(2532), SITE(161359)), Value(0.0), 1))) {
{ Value n3_106371 = ({ const Value t252097 = self; ({ const Value t252098[] = {Value(6.0), Value((42.0 * s3_106370)), dt_106352}; invoke(t252097, NM(669), SITE(161360), t252098, uint32_t(3)); }); });
for (; truthy(({ const double t252099 = num(n3_106371); n3_106371 = Value((t252099 - 1.0)); t252099; })); ) {
(void)({ const Value t252100 = self; ({ const Value t252101[] = {Value(3.0), Value((1.6 + s3_106370)), Value(1.1), Value(1.3)}; invoke(t252100, NM(3764), SITE(161361), t252101, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106351, NM(2694), SITE(161362)), Value(114.0), 1) && !truthy(({ const Value t252102 = G.AIR_4; ({ const Value t252103[] = {get(self, NM(495), SITE(161363))}; invoke(t252102, NM(84), SITE(161364), t252103, uint32_t(1)); }); }))) && !truthy(c2_106357))) {
{ Value n3_106372 = ({ const Value t252105 = self; ({ const Value t252106[] = {Value(6.0), Value((10.0 + ((num(get(t_106351, NM(2694), SITE(161365))) - 114.0) * 2.0))), dt_106352}; invoke(t252105, NM(669), SITE(161366), t252106, uint32_t(3)); }); });
for (; truthy(({ const double t252107 = num(n3_106372); n3_106372 = Value((t252107 - 1.0)); t252107; })); ) {
(void)({ const Value t252108 = self; ({ const Value t252109[] = {Value(1.0), add(x_106355, (({ Value t252110 = get(get(self, NM(186), SITE(161370)), NM(2134), SITE(161371)); less(t252110, Value((num(get(self, NM(435), SITE(161372))) * 0.45)), 1); }) ? Value((num(get(g_106354, NM(166), SITE(161367))) - 0.35)) : get(get(self, NM(186), SITE(161368)), NM(2134), SITE(161369)))), Value((num(get(g_106354, NM(227), SITE(161373))) * 0.55)), add(v_106353, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t252111[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252111, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t252108, NM(1018), SITE(161374), t252109, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1120), SITE(161375)), Value(0.0), 1)) {
{
(void)({ const Value t252112 = self; const Value t252114 = get(t252112, NM(1120), SITE(161376)); const double t252115 = (num(t252114) - (num(dt_106352) * 0.3)); set(t252112, NM(1120), Value(t252115), SITE(161377)); t252115; });
{ Value n3_106373 = ({ const Value t252117 = self; ({ const Value t252118[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1120), SITE(161378)))))), dt_106352}; invoke(t252117, NM(669), SITE(161379), t252118, uint32_t(3)); }); });
for (; truthy(({ const double t252119 = num(n3_106373); n3_106373 = Value((t252119 - 1.0)); t252119; })); ) {
(void)({ const Value t252120 = self; ({ const Value t252121[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106356, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106354, NM(227), SITE(161380))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252122[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252122, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t252120, NM(1018), SITE(161381), t252121, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3751), SITE(161382)))) {
(void)({ const Value t252124 = ({ const Value t252123 = get(t_106351, NM(1318), SITE(161383)); truthy(t252123) ? t252123 : Value(0.0); }); set(self, NM(1431), t252124, SITE(161384)); t252124; });
}
double s2_106358 = ({ const double t252128 = ({ Value t252127 = ({ const Value t252125 = get(t_106351, NM(1318), SITE(161385)); truthy(t252125) ? t252125 : Value(0.0); }); Jmin(num(t252127), ({ Value t252126 = get(self, NM(1431), SITE(161386)); (num(t252126) * (1.0 - num(get(self, NM(3751), SITE(161387))))); })); }); set(self, NM(1318), Value(t252128), SITE(161388)); t252128; });
if ((s2_106358 > 0.02)) {
{
{ Value n3_106374 = ({ const Value t252130 = self; ({ const Value t252131[] = {Value(7.0), Value((8.0 + (34.0 * s2_106358))), dt_106352}; invoke(t252130, NM(669), SITE(161389), t252131, uint32_t(3)); }); });
for (; truthy(({ const double t252132 = num(n3_106374); n3_106374 = Value((t252132 - 1.0)); t252132; })); ) {
(void)({ const Value t252133 = self; ({ const Value t252134[] = {Value(2.0), add(e_106356, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106358))))), Value((num(get(g_106354, NM(227), SITE(161390))) * (0.5 + (0.4 * s2_106358)))), Value(({ double t252135 = (num(v_106353) * 0.6); (t252135 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t252136[] = {Value(1.6), Value(3.2)}; call(G.between4_4565, undefined, t252136, uint32_t(2)); }), ({ const Value t252137[] = {Value(1.6), Value(3.0)}; call(G.between4_4565, undefined, t252137, uint32_t(2)); }), Value((0.7 + s2_106358))}; invoke(t252133, NM(1018), SITE(161391), t252134, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(929), SITE(161392))) && less(v_106353, Value(0.5), 0)) && less(get(t_106351, NM(1912), SITE(161393)), Value(4.0), 3))) {
(void)({ const Value t252138 = self; ({ const Value t252139[] = {x_106355}; invoke(t252138, NM(3774), SITE(161394), t252139, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t252145 = ({ const bool t252140 = less(get(self, NM(3751), SITE(161395)), Value(0.9), 1); !t252140 ? Value(t252140) : get(self, NM(929), SITE(161396)); }); !truthy(t252145) ? t252145 : Value(less(({ const Value t252141 = self; const Value t252143 = get(t252141, NM(3750), SITE(161397)); const Value t252144 = add(t252143, dt_106352); set(t252141, NM(3750), t252144, SITE(161398)); t252144; }), Value(14.0), 0)); }))) {
{ Value n3_106375 = ({ const Value t252147 = self; ({ const Value t252148[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3750), SITE(161399)))) / 4.5)))), dt_106352}; invoke(t252147, NM(669), SITE(161400), t252148, uint32_t(3)); }); });
for (; truthy(({ const double t252149 = num(n3_106375); n3_106375 = Value((t252149 - 1.0)); t252149; })); ) {
(void)({ const Value t252150 = self; ({ const Value t252151[] = {Value(1.0), add(e_106356, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106354, NM(227), SITE(161401))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t252152[] = {Value(0.8), Value(1.6)}; call(G.between4_4565, undefined, t252152, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t252150, NM(1018), SITE(161402), t252151, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// P15 153572
double f18048(Value q2_106805, Value X_106800, Value k_106798) { 
return (num(X_106800) - (num(q2_106805) * num(k_106798)));
}
// function 155636
Value w18228(const Call& c) { Globals& G = *now_; (void)c;     Value p_107885 = c[0]; 
return Value(({ Value t256510 = get(p_107885, NM(80), SITE(165601)); equal(t256510, get(G.D8_5143, NM(219), SITE(165602))); }));
}
// show4 155836
Value w18253(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_107935 = c.fn->held_()[0]; const Value at19_107934 = c.fn->held_()[1]; const Value beside8_107936 = c.fn->held_()[2];  Value d_107944 = c[0]; 
if (truthy(element(side8_107935, d_107944))) {
return undefined;
}
Value c2_107945 = ({ const Value t256686 = global(NM(5), SITE(165794)); ({ const Value t256687[] = {TX(19)}; invoke(t256686, NM(41), SITE(165795), t256687, uint32_t(1)); }); });
(void)({ Value t256689 = get(c2_107945, NM(22), SITE(165796)); ({ const Value t256688 = add(Value((num(d_107944) * 108.0)), TX(5113)); set(t256689, NM(12), t256688, SITE(165797)); t256688; }); });
(void)({ const Value t256690 = call(at19_107934, undefined, nullptr, uint32_t(0)); ({ const Value t256691[] = {c2_107945}; invoke(t256690, NM(2554), SITE(165798), t256691, uint32_t(1)); }); });
const Value t256692 = get(self, NM(3849), SITE(165799)); needObject(t256692); Value cars6_107946 = get(t256692, NM(1508), SITE(165800)); Value i_107947 = ({ const Value t256693[] = {d_107944}; call(beside8_107936, undefined, t256693, uint32_t(1)); });
(void)({ const Value t256694 = G.U_21; ({ const Value t256695[] = {null, element(cars6_107946, i_107947)}; invoke(t256694, NM(76), SITE(165801), t256695, uint32_t(2)); }); });
(void)({ const Value t256696 = self; ({ const Value t256697[] = {c2_107945, i_107947}; invoke(t256696, NM(271), SITE(165802), t256697, uint32_t(2)); }); });
(void)({ const Value t256698 = G.U_21; ({ const Value t256699[] = {null, element(cars6_107946, get(self, NM(495), SITE(165803)))}; invoke(t256698, NM(76), SITE(165804), t256699, uint32_t(2)); }); });
(void)({ const Value t256700 = c2_107945; put(side8_107935, d_107944, t256700); t256700; });
return undefined;
}
// function 159147
Value w18553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109092 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169677))) - num(t_109092)) < 60.0));
}
// function 159587
Value w18682(const Call& c) { Globals& G = *now_; (void)c;     Value e_109318 = c[0]; 
return Value((({ double t261641 = ({ Value t261638 = ({ Value t261635 = ({ const Value t261633[] = {e_109318, TX(2100), TX(14451), TX(13074), TX(14453)}; call(G.at16_5324, undefined, t261633, uint32_t(5)); }); add(t261635, Value((0.5 * num(({ const Value t261634[] = {e_109318, TX(14452), TX(492)}; call(G.at16_5324, undefined, t261634, uint32_t(3)); }))))); }); (num(t261638) * num(({ const Value t261636 = e_109318; ({ const Value t261637[] = {Value((-1.0)), Value(4.0)}; invoke(t261636, NM(651), SITE(170462), t261637, uint32_t(2)); }); }))); }); (t261641 * num(({ const Value t261639 = e_109318; ({ const Value t261640[] = {Value(235.0), Value(95.0)}; invoke(t261639, NM(678), SITE(170463), t261640, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159864
Value w18890(const Call& c) { (void)c;     Value e_109534 = c[0]; 
return Value((({ Value t262967 = ({ Value t262963 = ({ Value t262962 = get(e_109534, NM(607), SITE(171102)); add(t262962, Value((0.9 * num(get(e_109534, NM(426), SITE(171103)))))); }); add(t262963, Value((0.5 * num(get(e_109534, NM(4061), SITE(171104)))))); }); (num(t262967) * num(({ const Value t262966 = ({ const Value t262964 = e_109534; ({ const Value t262965[] = {TX(24), TX(1952), TX(13078), TX(646)}; invoke(t262964, NM(81), SITE(171105), t262965, uint32_t(4)); }); }); truthy(t262966) ? t262966 : Value(0.2); }))); }) * 1.2));
}
// function 160124
Value w18989(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109679 = c[0]; 
return ({ const Value t263845 = ({ Value t263843 = G.HOUSES_5352; element(t263843, get(i_109679, NM(478), SITE(171705))); }); !truthy(t263845) ? t263845 : Value((std::fabs(({ Value t263844 = get(i_109679, NM(103), SITE(171706)); (num(t263844) - num(get(self, NM(1911), SITE(171707)))); })) < 2600.0)); });
}
// function 160523
Value w19044(const Call& c) { (void)c;     Value a2_109907 = c[0]; Value b_109908 = c[1]; 
return Value(({ double t264639 = ({ Value t264637 = element(b_109908, 2.0); (num(t264637) * Jpow(10.0, (num(element(b_109908, 1.0)) / 20.0))); }); (t264639 - ({ Value t264638 = element(a2_109907, 2.0); (num(t264638) * Jpow(10.0, (num(element(a2_109907, 1.0)) / 20.0))); })); }));
}
// landOf2 160575
Value w19050(const Call& c) { Globals& G = *now_; (void)c;     Value l_109940 = c[0]; 
return (truthy(({ const Value t264724 = G.LANDS5_5361; ({ const Value t264725[] = {l_109940}; invoke(t264724, NM(443), SITE(172568), t264725, uint32_t(1)); }); })) ? l_109940 : ({ const Value t264723 = element(G.ALSO_5362, l_109940); truthy(t264723) ? t264723 : TX(49); }));
}
// fadeOut 160865
Value w19081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110053 = c[0]; Value s2_110054 = c[1]; 
if (truthy(get(b_110053, NM(870), SITE(172979)))) {
{ try {
Value a2_110055 = get(get(self, NM(2205), SITE(172980)), NM(4023), SITE(172981));
(void)({ const Value t265190 = get(get(b_110053, NM(870), SITE(172982)), NM(870), SITE(172983)); ({ const Value t265191[] = {Value(0.0), a2_110055, Value((num(s2_110054) / 3.0))}; invoke(t265190, NM(4025), SITE(172984), t265191, uint32_t(3)); }); });
(void)({ const Value t265192 = get(b_110053, NM(1061), SITE(172985)); ({ const Value t265193[] = {add(a2_110055, Value((num(s2_110054) * 1.6)))}; invoke(t265192, NM(1150), SITE(172986), t265193, uint32_t(1)); }); });
}
 catch (Thrown& t265189) { (void)t265189; 
} }
}
return undefined;
}
// function 161795
Value w19173(const Call& c) { (void)c;   const Value m3_110441 = c.fn->held_()[0];  const Value t266541 = listOf(c[0]); Value style_110445 = element(t266541, 0.0); Value l_110446 = element(t266541, 1.0); 
return ({ const Value t266546 = ({ const Value t266544 = ({ const Value t266542 = global(NM(50), SITE(174302)); ({ const Value t266543[] = {l_110446}; invoke(t266542, NM(112), SITE(174303), t266543, uint32_t(1)); }); }); ({ const Value t266545[] = {Value(function(w19174, "", 1, {m3_110441}, 2))}; invoke(t266544, NM(70), SITE(174304), t266545, uint32_t(1)); }); }); ({ const Value t266547[] = {Value(function(w19175, "", 1, {style_110445, m3_110441}, 2))}; invoke(t266546, NM(16), SITE(174305), t266547, uint32_t(1)); }); });
}
// function 161963
Value w19190(const Call& c) { (void)c;   const Value w_110509 = c.fn->held_()[0];  Value n3_110510 = c[0]; 
return glue({element(w_110509, 1.0), TX(115), element(w_110509, 2.0), TX(2883), n3_110510});
}
// keep 161968
Value w19191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_110513 = Value(object()); Value h4_110514 = Value(object()); Value now4_110515 = ({ const Value t266725 = global(NM(768), SITE(174483)); invoke(t266725, NM(219), SITE(174484), nullptr, uint32_t(0)); });
for (Walk t266726(({ const Value t266728 = global(NM(50), SITE(174485)); ({ const Value t266729[] = {get(self, NM(3015), SITE(174486))}; invoke(t266728, NM(71), SITE(174487), t266729, uint32_t(1)); }); })); t266726.next();) { const Value t266727 = listOf(t266726.now()); Value k_110516 = element(t266727, 0.0); Value l_110517 = element(t266727, 1.0);
if (truthy(({ const bool t266732 = !truthy(({ const Value t266730 = regex(TX(14545), ""); ({ const Value t266731[] = {k_110516}; invoke(t266730, NM(72), SITE(174488), t266731, uint32_t(1)); }); })); !t266732 ? Value(t266732) : lengthOf(l_110517, SITE(174489)); }))) {
(void)({ const Value t266737 = ({ const Value t266735 = ({ const Value t266733 = l_110517; ({ const Value t266734[] = {Value(function(w19192, "", 1, {}, 2))}; invoke(t266733, NM(16), SITE(174490), t266734, uint32_t(1)); }); }); ({ const Value t266736[] = {TX(67)}; invoke(t266735, NM(17), SITE(174491), t266736, uint32_t(1)); }); }); put(p_110513, k_110516, t266737); t266737; });
}
}
for (Walk t266738(({ const Value t266740 = global(NM(50), SITE(174492)); ({ const Value t266741[] = {get(self, NM(2116), SITE(174493))}; invoke(t266740, NM(71), SITE(174494), t266741, uint32_t(1)); }); })); t266738.next();) { const Value t266739 = listOf(t266738.now()); Value id_110519 = element(t266739, 0.0); Value t_110520 = element(t266739, 1.0);
if (({ double t266742 = (num(now4_110515) - num(t_110520)); (t266742 < G.AGAIN3_5395); })) {
(void)({ const Value t266743 = t_110520; put(h4_110514, id_110519, t266743); t266743; });
}
}
(void)({ const Value t266744 = G.store4_5144; ({ const Value t266745[] = {TX(14543), made(SHAPE(1803), {p_110513, h4_110514})}; invoke(t266744, NM(76), SITE(174495), t266745, uint32_t(2)); }); });
return undefined;
}
// ago 162181
double f19247(Value c2_110672, Value past_110653, double rare4_110654) { 
Value n4_110673 = ({ const Value t267190 = past_110653; ({ const Value t267191[] = {get(c2_110672, NM(80), SITE(174821))}; invoke(t267190, NM(229), SITE(174822), t267191, uint32_t(1)); }); });
return (less(n4_110673, Value(0.0), 0) ? 1000.0 : (num(n4_110673) * (truthy(get(c2_110672, NM(481), SITE(174823))) ? rare4_110654 : 1.0)));
}
Value w19247(const Call& c) { (void)c; const Value past_110653 = c.fn->held_()[0]; const double rare4_110654 = num(c.fn->held_()[1]); return Value(f19247(c[0], past_110653, rare4_110654)); }
// four3 163561
Value w19377(const Call& c) { (void)c;     Value c2_111287 = c[0]; Value a2_111288 = c[1]; Value p_111289 = c[2]; Value b_111290 = c[3]; Value q2_111291 = c[4]; Value g_111292 = c[5]; Value r4_111293 = c[6]; Value h4_111294 = c[7]; Value s2_111295 = c[8]; 
double u_111296 = ({ double t269090 = ({ double t269088 = (num(b_111290) - num(a2_111288)); (t269088 * (num(r4_111293) - num(p_111289))); }); (t269090 - ({ double t269089 = (num(g_111292) - num(a2_111288)); (t269089 * (num(q2_111291) - num(p_111289))); })); }); double v_111297 = ({ double t269093 = ({ double t269091 = (num(g_111292) - num(a2_111288)); (t269091 * (num(s2_111295) - num(p_111289))); }); (t269093 - ({ double t269092 = (num(h4_111294) - num(a2_111288)); (t269092 * (num(r4_111293) - num(p_111289))); })); });
if (((u_111296 + v_111297) > 0.0)) {
{
if ((equal(get(c2_111287, NM(522), SITE(176406)), Value(true)) && ((u_111296 * v_111297) >= 0.0))) {
return ({ const Value t269094 = c2_111287; ({ const Value t269095[] = {a2_111288, p_111289, b_111290, q2_111291, g_111292, r4_111293, h4_111294, s2_111295}; invoke(t269094, NM(4164), SITE(176407), t269095, uint32_t(8)); }); });
}
(void)({ const Value t269096 = c2_111287; ({ const Value t269097[] = {a2_111288, p_111289}; invoke(t269096, NM(326), SITE(176408), t269097, uint32_t(2)); }); });
(void)({ const Value t269098 = c2_111287; ({ const Value t269099[] = {b_111290, q2_111291}; invoke(t269098, NM(276), SITE(176409), t269099, uint32_t(2)); }); });
(void)({ const Value t269100 = c2_111287; ({ const Value t269101[] = {g_111292, r4_111293}; invoke(t269100, NM(276), SITE(176410), t269101, uint32_t(2)); }); });
(void)({ const Value t269102 = c2_111287; ({ const Value t269103[] = {h4_111294, s2_111295}; invoke(t269102, NM(276), SITE(176411), t269103, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111287, NM(522), SITE(176412)), Value(true)) && ((u_111296 * v_111297) >= 0.0))) {
return ({ const Value t269104 = c2_111287; ({ const Value t269105[] = {a2_111288, p_111289, h4_111294, s2_111295, g_111292, r4_111293, b_111290, q2_111291}; invoke(t269104, NM(4164), SITE(176413), t269105, uint32_t(8)); }); });
}
(void)({ const Value t269106 = c2_111287; ({ const Value t269107[] = {a2_111288, p_111289}; invoke(t269106, NM(326), SITE(176414), t269107, uint32_t(2)); }); });
(void)({ const Value t269108 = c2_111287; ({ const Value t269109[] = {h4_111294, s2_111295}; invoke(t269108, NM(276), SITE(176415), t269109, uint32_t(2)); }); });
(void)({ const Value t269110 = c2_111287; ({ const Value t269111[] = {g_111292, r4_111293}; invoke(t269110, NM(276), SITE(176416), t269111, uint32_t(2)); }); });
(void)({ const Value t269112 = c2_111287; ({ const Value t269113[] = {b_111290, q2_111291}; invoke(t269112, NM(276), SITE(176417), t269113, uint32_t(2)); }); });
}
}
(void)({ const Value t269114 = c2_111287; invoke(t269114, NM(277), SITE(176418), nullptr, uint32_t(0)); });
return undefined;
}
// PY 164043
double f19445(Value y_111643, Value d_111644, Value foot8_111600, double lift6_111614, Value sc_111616, Value m3_111602) { Globals& G = *now_; 
return ({ double t270113 = (num(foot8_111600) - ({ double t270112 = (lift6_111614 * num(d_111644)); (t270112 / num(add(Value(G.Z02_5421), d_111644))); })); (t270113 - (num(y_111643) * f19443(d_111644, m3_111602))); });
}
Value w19445(const Call& c) { (void)c; const Value foot8_111600 = c.fn->held_()[0]; const double lift6_111614 = num(c.fn->held_()[1]); const Value sc_111616 = c.fn->held_()[2]; const Value m3_111602 = c.fn->held_()[3]; return Value(f19445(c[0], c[1], foot8_111600, lift6_111614, sc_111616, m3_111602)); }
// constructor 165583
Value w19582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271685 = 0.0; set(self, NM(1499), Value(t271685), SITE(178799)); t271685; });
return self;
}
// back 166083
Value w19629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112517 = get(self, NM(790), SITE(179374)); Value y_112518 = ({ const Value t272260[] = {({ const Value t272261 = self; invoke(t272261, NM(732), SITE(179375), nullptr, uint32_t(0)); }), get(T6_112517, NM(143), SITE(179376))}; call(G.oursAt_297, undefined, t272260, uint32_t(2)); }); double d_112519 = (num(y_112518) - num(get(get(self, NM(150), SITE(179377)), NM(8), SITE(179378))));
if (((std::fabs(d_112519) > 0.002) && (std::fabs(d_112519) < 3.0))) {
{
(void)({ const Value t272262 = get(self, NM(150), SITE(179379)); ({ const Value t272263[] = {Value(d_112519)}; invoke(t272262, NM(2047), SITE(179380), t272263, uint32_t(1)); }); });
if (((num(get(get(self, NM(150), SITE(179381)), NM(850), SITE(179382))) * d_112519) < 0.0)) {
(void)({ const Value t272264 = get(self, NM(150), SITE(179383)); const Value t272266 = get(t272264, NM(850), SITE(179384)); const double t272267 = (num(t272266) * 0.3); set(t272264, NM(850), Value(t272267), SITE(179385)); t272267; });
}
}
}
(void)({ const Value t272268 = self; invoke(t272268, NM(716), SITE(179386), nullptr, uint32_t(0)); });
return undefined;
}
// pic2 168392
Value w19837(const Call& c) { (void)c;     Value n3_113527 = c[0]; Value name_113528 = c[1]; Value t275843 = c[2]; if (t275843.undef()) t275843 = TX(2); Value more8_113529 = t275843; 
return glue({TX(14773), n3_113527, TX(14774), (truthy(name_113528) ? glue({TX(14775), name_113528, TX(14776)}) : TX(2)), more8_113529, TX(14777)});
}
// function 168432
Value w19851(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113552 = c.fn->held_()[0];   
return ({ const Value t275956 = self; ({ const Value t275957[] = {Value(num(get(get(b_113552, NM(105), SITE(183388)), NM(103), SITE(183389))))}; invoke(t275956, NM(2613), SITE(183390), t275957, uint32_t(1)); }); });
}
// close 168522
Value w19868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t276029 = c[0]; if (t276029.undef()) t276029 = null; Value level2_113584 = t276029; 
if (truthy(get(self, NM(159), SITE(183491)))) {
return undefined;
}
(void)({ const bool t276030 = true; set(self, NM(159), Value(t276030), SITE(183492)); t276030; });
for (Walk t276031(get(self, NM(1208), SITE(183493))); t276031.next();) { const Value t276032 = listOf(t276031.now()); Value k_113585 = element(t276032, 0.0); Value g_113586 = element(t276032, 1.0);
(void)({ const Value t276033 = get(self, NM(605), SITE(183494)); ({ const Value t276034[] = {k_113585, g_113586}; invoke(t276033, NM(4250), SITE(183495), t276034, uint32_t(2)); }); });
}
(void)({ const Value t276035 = get(self, NM(605), SITE(183496)); ({ const Value t276036[] = {TX(4713), get(self, NM(1150), SITE(183497)), Value(true)}; invoke(t276035, NM(4250), SITE(183498), t276036, uint32_t(3)); }); });
(void)({ const bool t276037 = true; set(get(self, NM(605), SITE(183499)), NM(1158), Value(t276037), SITE(183500)); t276037; });
(void)({ const Value t276038 = TX(2); set(get(self, NM(605), SITE(183501)), NM(108), t276038, SITE(183502)); t276038; });
(void)({ const Value t276039 = Value(object()); set(self, NM(4255), t276039, SITE(183503)); t276039; });
(void)({ const Value t276040 = Value(array()); set(self, NM(3378), t276040, SITE(183504)); t276040; });
(void)({ Value t276042; t276042 = ({ const Value t276043 = get(self, NM(171), SITE(183505)); const Value t276044 = get(t276043, NM(1072), SITE(183506)); if (t276044.none()) goto L276041; ({ const Value t276045[] = {level2_113584}; call(t276044, t276043, t276045, uint32_t(1)); }); }); L276041: t276042; });
return undefined;
}
// fit 168632
Value w19880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276175(get(self, NM(4257), SITE(183636))); t276175.next();) { Value p_113615 = t276175.now();
if (!truthy(get(p_113615, NM(1158), SITE(183637)))) {
for (Walk t276176(({ const Value t276177 = p_113615; ({ const Value t276178[] = {TX(14838)}; invoke(t276177, NM(2579), SITE(183638), t276178, uint32_t(1)); }); })); t276176.next();) { Value f3_113616 = t276176.now();
{
Value j_113617 = ({ Value t276179 = get(self, NM(4255), SITE(183639)); element(t276179, get(get(f3_113616, NM(105), SITE(183640)), NM(1961), SITE(183641))); });
if (truthy(({ const Value t276182 = j_113617; !truthy(t276182) ? t276182 : Value(({ Value t276181 = get(get(f3_113616, NM(105), SITE(183642)), NM(81), SITE(183643)); !equal(t276181, ({ Value t276180 = add(get(f3_113616, NM(3839), SITE(183644)), TX(2686)); add(t276180, get(f3_113616, NM(3880), SITE(183645))); })); })); }))) {
(void)({ const Value t276183 = self; ({ const Value t276184[] = {f3_113616, j_113617}; invoke(t276183, NM(204), SITE(183646), t276184, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 169088
Value w19926(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113835 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_113837 = c[0]; Value i_113838 = c[1]; 
if (truthy(({ const Value t276809 = get(b_113837, NM(3025), SITE(184179)); truthy(t276809) ? t276809 : Value(({ Value t276808 = get(b_113837, NM(114), SITE(184180)); less(t276808, Value(G.ON2_5595), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(481), SITE(184181)), NM(129), SITE(184182)), i_113838))) {
(void)({ Value t276810 = hit3_113835->v; if (!truthy(t276810)) { t276810 = add(TX(74), i_113838); hit3_113835->v = t276810; } t276810; });
}
}
} else {
(void)({ const bool t276811 = false; put(get(get(self, NM(481), SITE(184183)), NM(129), SITE(184184)), i_113838, Value(t276811)); t276811; });
}
return undefined;
}
// then 171094
Value w20043(const Call& c) { (void)c;     Value x_114335 = c[0]; Value k_114336 = c[1]; 
return (equal(k_114336, TX(9)) ? listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14943)})}) : listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14944)})}));
}
// lines 171231
Value w20084(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15094)}), listed({TX(3492), TX(15095), TX(15049)}), listed({TX(3492), TX(15096), TX(15049)}), listed({TX(2), TX(15097)})});
}
// only 171248
Value w20090(const Call& c) { (void)c;     Value x_114380 = c[0]; 
return Value(!truthy(get(x_114380, NM(154), SITE(186009))));
}
// log 171365
Value w20125(const Call& c) { (void)c;     Value x_114414 = c[0]; Value k_114415 = c[1]; 
return glue({TX(15288), (equal(k_114415, TX(3231)) ? TX(15289) : (equal(get(get(x_114414, NM(116), SITE(186050)), NM(2195), SITE(186051)), TX(3232)) ? TX(15290) : TX(15291)))});
}
// log 171483
Value w20162(const Call& c) { (void)c;     Value x_114443 = c[0]; Value k_114444 = c[1]; 
return glue({TX(15415), (equal(k_114444, TX(2896)) ? TX(15416) : TX(15417))});
}
// ask 171497
Value w20167(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15422), listed({listed({TX(3231), TX(15423), glue({({ const Value t278501[] = {G.FOOT4_5661}; call(G.cap2_5663, undefined, t278501, uint32_t(1)); }), TX(2883)})}), listed({TX(2680), TX(15219), TX(15424)})})});
}
// ask 171841
Value w20260(const Call& c) { (void)c;     Value x_114549 = c[0]; 
Value e_114550 = get(get(get(x_114549, NM(103), SITE(186258)), NM(2197), SITE(186259)), NM(101), SITE(186260));
return ((equal(e_114550, TX(3238)) || equal(e_114550, TX(3239))) ? listed({TX(2), listed({listed({TX(3231), TX(15821), TX(15822)}), listed({TX(2680), TX(15219), TX(15823)})})}) : listed({TX(15824), listed({listed({TX(2576), TX(3063), TX(15825)}), listed({TX(5030), TX(15826), TX(15827)})})}));
}
// log 171850
Value w20263(const Call& c) { (void)c;     Value x_114556 = c[0]; Value k_114557 = c[1]; 
return (equal(k_114557, TX(3231)) ? TX(15843) : (equal(k_114557, TX(2680)) ? TX(15844) : TX(15845)));
}
// function 171943
Value w20296(const Call& c) { (void)c;     Value x_114575 = c[0]; 
return Value(equal(get(get(get(x_114575, NM(103), SITE(186303)), NM(2197), SITE(186304)), NM(101), SITE(186305)), TX(3239)));
}
// function 171952
Value w20299(const Call& c) { (void)c;     Value x_114578 = c[0]; 
return Value((equal(get(get(get(x_114578, NM(103), SITE(186315)), NM(2197), SITE(186316)), NM(101), SITE(186317)), TX(3237)) || equal(get(get(get(x_114578, NM(103), SITE(186318)), NM(2197), SITE(186319)), NM(101), SITE(186320)), TX(2593))));
}
// score 172907
Value w20434(const Call& c) { (void)c;     Value s2_114824 = c[0]; Value cls_114825 = c[1]; Value id_114826 = c[2]; Value p_114827 = c[3]; 
Value o_114828 = ({ const Value t278977 = element(get(s2_114824, NM(2274), SITE(186579)), cls_114825); const Value t278978 = id_114826; Value t278976 = element(t278977, t278978); if (!truthy(t278976)) { t278976 = Value(array()); put(t278977, t278978, t278976); } t278976; });
(void)({ const Value t278979 = p_114827; put(o_114828, Value((std::ceil((num(get(s2_114824, NM(2121), SITE(186580))) / 2.0)) - 1.0)), t278979); t278979; });
return undefined;
}
// builtHorn 172947
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value i_114847 = c[0]; 
return made(SHAPE(840), {(truthy(({ Value t279019; t279019 = ({ const Value t279020 = element(G.BUILT_5832, i_114847); if (t279020.none()) goto L279018; get(t279020, NM(126), SITE(186602)); }); L279018: t279019; })) ? ({ const Value t279017 = ({ Value t279014; t279014 = ({ const Value t279016 = ({ const Value t279015[] = {get(element(G.BUILT_5832, i_114847), NM(126), SITE(186600))}; call(G.hornAt_5834, undefined, t279015, uint32_t(1)); }); if (t279016.none()) goto L279013; get(t279016, NM(91), SITE(186601)); }); L279013: t279014; }); truthy(t279017) ? t279017 : TX(15935); }) : (truthy(element(G.BUILT_5832, i_114847)) ? TX(305) : TX(15935))), ({ const Value t279024 = ({ Value t279022; t279022 = ({ const Value t279023 = element(G.BUILT_5832, i_114847); if (t279023.none()) goto L279021; get(t279023, NM(39), SITE(186603)); }); L279021: t279022; }); truthy(t279024) ? t279024 : TX(15936); })});
}
// function 173217
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114902 = c[0]; 
return ({ const Value t279146 = ({ const Value t279145 = ({ const Value t279144[] = {q2_114902}; call(G.wet5_5873, undefined, t279144, uint32_t(1)); }); truthy(t279145) ? t279145 : Value(equal(get(q2_114902, NM(495), SITE(186691)), Value(30.0))); }); truthy(t279146) ? t279146 : Value(equal(get(q2_114902, NM(495), SITE(186692)), Value(22.0))); });
}
// b 173407
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114984 = c[0]; 
return listed({({ const Value t279285[] = {({ Value t279287; t279287 = ({ const Value t279290 = ({ const Value t279288 = get(s2_114984, NM(1508), SITE(186819)); ({ const Value t279289[] = {Value(function(w20576, "", 1, {s2_114984}, 2))}; invoke(t279288, NM(208), SITE(186820), t279289, uint32_t(1)); }); }); if (t279290.none()) goto L279286; get(t279290, NM(495), SITE(186821)); }); L279286: t279287; }), TX(15998), TX(15999)}; call(G.by2_5735, undefined, t279285, uint32_t(3)); }), TX(16000)});
}
// ok 173412
Value w20585(const Call& c) { (void)c;      
return Value(true);
}
// function 173555
Value w20602(const Call& c) { (void)c;   const Value id_115019 = c.fn->held_()[0];  Value x_115021 = c[0]; 
return Value(({ Value t279369 = get(x_115021, NM(80), SITE(186880)); equal(t279369, Value(num(id_115019))); }));
}
// function 173750
Value w20630(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115099 = c.fn->held_()[0]; const Value c2_115101 = c.fn->held_()[1];  Value x_115105 = c[0]; 
return ({ const Value t279709[] = {s2_115099, c2_115101, x_115105}; call(G.spell3_5851, undefined, t279709, uint32_t(3)); });
}
// function 174000
Value w20658(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115206 = c[0]; 
return Value((less(get(get(c3_115206, NM(1844), SITE(187558)), NM(12), SITE(187559)), Value(40.0), 1) && equal(get(({ Value t280318 = G.CARS6_5718; element(t280318, get(c3_115206, NM(495), SITE(187560))); }), NM(83), SITE(187561)), TX(2743))));
}
// enter 174203
Value w20673(const Call& c) { (void)c;     Value s2_115242 = c[0]; Value key7_115243 = c[1]; Value ref_115244 = c[2]; Value t280365 = c[3]; if (t280365.undef()) t280365 = Value(0.0); Value cover3_115245 = t280365; 
(void)f5873(s2_115242, key7_115243, ref_115244, num(cover3_115245));
return undefined;
}
// southern 175267
Value w20743(const Call& c) { (void)c;     Value s2_115392 = c[0]; 
return made(SHAPE(2837), {Value(Jpow(({ Value t280705 = add(get(get(s2_115392, NM(2089), SITE(187909)), NM(2220), SITE(187910)), Value(2.0)); (num(t280705) / num(add(get(get(s2_115392, NM(2089), SITE(187911)), NM(1168), SITE(187912)), Value(5.0)))); }), 1.5)), ({ Value t280707 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t280707, ({ const Value t280706 = get(get(s2_115392, NM(2143), SITE(187913)), NM(2351), SITE(187914)); truthy(t280706) ? t280706 : Value(0.0); })); })});
}
// function 175607
Value w20845(const Call& c) { (void)c;   const Value c2_115594 = c.fn->held_()[0]; const Value k_115595 = c.fn->held_()[1];  Value j_115611 = c[0]; 
return Value((((((((!(equal(j_115611, TX(3527)) && (less(get(c2_115594, NM(2000), SITE(189034)), Value(75.0), 1) || less(get(c2_115594, NM(2000), SITE(189035)), Value(0.0), 2))) && !(equal(j_115611, TX(3518)) && less(get(c2_115594, NM(2000), SITE(189036)), Value(90.0), 1))) && !truthy(({ const bool t281826 = equal(j_115611, TX(3517)); !t281826 ? Value(t281826) : ({ const bool t281825 = (less(get(c2_115594, NM(2000), SITE(189037)), Value(45.0), 1) || less(get(k_115595, NM(2246), SITE(189038)), Value(100000.0), 1)); t281825 ? Value(t281825) : get(c2_115594, NM(456), SITE(189039)); }); }))) && !truthy(({ const Value t281829 = get(c2_115594, NM(288), SITE(189040)); !truthy(t281829) ? t281829 : ({ const Value t281827 = listed({TX(3527), TX(3518)}); ({ const Value t281828[] = {j_115611}; invoke(t281827, NM(443), SITE(189041), t281828, uint32_t(1)); }); }); }))) && !truthy(({ const Value t281832 = get(c2_115594, NM(687), SITE(189042)); !truthy(t281832) ? t281832 : ({ const Value t281830 = listed({TX(3527), TX(3518)}); ({ const Value t281831[] = {j_115611}; invoke(t281830, NM(443), SITE(189043), t281831, uint32_t(1)); }); }); }))) && !(equal(j_115611, TX(178)) && less(get(c2_115594, NM(2007), SITE(189044)), Value(80.0), 1))) && !(equal(j_115611, TX(3006)) && less(get(c2_115594, NM(2137), SITE(189045)), Value(75.0), 1))) && !(equal(j_115611, TX(2875)) && less(get(c2_115594, NM(2139), SITE(189046)), Value(75.0), 1))));
}
// function 177172
Value w21088(const Call& c) { (void)c;     Value c2_116181 = c[0]; 
return ({ const Value t283445 = c2_116181; ({ const Value t283446[] = {TX(4095), Value(function(w21089, "", 1, {c2_116181}, 2))}; invoke(t283445, NM(2432), SITE(190893), t283446, uint32_t(2)); }); });
}
// do 177334
Value w21127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose4_116267 = c[0]; Value s2_116268 = c[1]; Value t283620 = c[2]; if (t283620.undef()) t283620 = Value(object()); Value o_116269 = t283620; 
(void)({ const Value t283621 = get(self, NM(152), SITE(191096)); ({ const Value t283622[] = {listed({get(self, NM(174), SITE(191097)), get(self, NM(7), SITE(191098)), pose4_116267, ({ Obj* t283623 = object(2); t283623->put(NM(370), get(self, NM(370), SITE(191099))); copyInto(t283623, o_116269); Value{t283623}; })})}; invoke(t283621, NM(2), SITE(191100), t283622, uint32_t(1)); }); });
(void)({ const Value t283624 = self; const Value t283626 = get(t283624, NM(174), SITE(191101)); const Value t283627 = add(t283626, s2_116268); set(t283624, NM(174), t283627, SITE(191102)); t283627; });
return self;
}
// parked 178000
Value w21209(const Call& c) { (void)c;     Value p_116408 = c[0]; Value V5_116409 = c[1]; Value P15_116410 = c[2]; 
return ({ const Value t283998 = p_116408; ({ const Value t283999[] = {({ const Value t284000 = V5_116409; ({ const Value t284001[] = {get(P15_116410, NM(186), SITE(191316))}; invoke(t284000, NM(477), SITE(191317), t284001, uint32_t(1)); }); }), Value(({ Value t284002 = get(V5_116409, NM(8), SITE(191318)); (num(t284002) - (0.32 * num(get(V5_116409, NM(152), SITE(191319))))); })), Value(function(w21210, "", 1, {P15_116410}, 2))}; invoke(t283998, NM(81), SITE(191320), t283999, uint32_t(3)); }); });
}
// function 178514
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116676 = c[0]; 
const Value t284632 = c2_116676; needObject(t284632); Value P15_116677 = get(t284632, NM(876), SITE(191808)); Value x_116678 = add(get(get(get(P15_116677, NM(81), SITE(191809)), NM(2429), SITE(191810)), NM(7), SITE(191811)), Value(0.1)); Value w_116679 = ({ const Value t284633[] = {TX(3159), get(P15_116677, NM(715), SITE(191812)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t284633, uint32_t(3)); });
(void)({ const Value t284636 = ({ const Value t284634 = w_116679; ({ const Value t284635[] = {x_116678, Value(1.0)}; invoke(t284634, NM(1127), SITE(191813), t284635, uint32_t(2)); }); }); ({ const Value t284637[] = {Value(1.0)}; invoke(t284636, NM(169), SITE(191814), t284637, uint32_t(1)); }); });
Value t0_116680 = get(w_116679, NM(174), SITE(191815));
(void)({ const Value t284642 = ({ const Value t284640 = ({ const Value t284638 = w_116679; ({ const Value t284639[] = {TX(4391), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.24)})})})}; invoke(t284638, NM(1131), SITE(191816), t284639, uint32_t(3)); }); }); ({ const Value t284641[] = {add(x_116678, Value(0.5)), Value(0.8)}; invoke(t284640, NM(1127), SITE(191817), t284641, uint32_t(2)); }); }); ({ const Value t284643[] = {Value(1.0)}; invoke(t284642, NM(169), SITE(191818), t284643, uint32_t(1)); }); });
Value t2_116681 = get(w_116679, NM(174), SITE(191819));
(void)({ const Value t284648 = ({ const Value t284646 = ({ const Value t284644 = w_116679; ({ const Value t284645[] = {TX(4391), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.1)})})})}; invoke(t284644, NM(1131), SITE(191820), t284645, uint32_t(3)); }); }); ({ const Value t284647[] = {add(x_116678, Value(0.95)), Value(0.8)}; invoke(t284646, NM(1127), SITE(191821), t284647, uint32_t(2)); }); }); ({ const Value t284649[] = {Value(1.0)}; invoke(t284648, NM(169), SITE(191822), t284649, uint32_t(1)); }); });
Value t3_116682 = get(w_116679, NM(174), SITE(191823));
(void)({ const Value t284650 = w_116679; ({ const Value t284651[] = {TX(4391), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.3)})})})}; invoke(t284650, NM(1131), SITE(191824), t284651, uint32_t(3)); }); });
Value t1_116683 = get(w_116679, NM(174), SITE(191825));
(void)({ const Value t284656 = ({ const Value t284654 = ({ const Value t284652 = w_116679; ({ const Value t284653[] = {TX(1261), Value(1.6)}; invoke(t284652, NM(1131), SITE(191826), t284653, uint32_t(2)); }); }); ({ const Value t284655[] = {get(P15_116677, NM(715), SITE(191827)), Value(1.0)}; invoke(t284654, NM(1127), SITE(191828), t284655, uint32_t(2)); }); }); invoke(t284656, NM(101), SITE(191829), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116679, NM(174), SITE(191830)), listed({listed({Value((num(t1_116683) - 3.2)), TX(3159), TX(16940)})}), ({ const Value t284657 = listed({add(t0_116680, Value(0.02)), add(t0_116680, Value(1.5)), t2_116681, add(t2_116681, Value(1.5)), t3_116682, t1_116683}); ({ const Value t284658[] = {Value(function(w21308, "", 2, {}, 2))}; invoke(t284657, NM(16), SITE(191831), t284658, uint32_t(1)); }); }), Value(function(w21309, "at", 1, {w_116679, t0_116680, t1_116683}, 2))});
}
// STORIES 178602
Value w21344(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_6185;
}
// rng5 179161
Value w21418(const Call& c) { (void)c;     Box* s2_116850 = box(c[0]); 
return Value(function(w21419, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116850), 0)}, 2));
}
// cold2 179253
Value w21431(const Call& c) { Globals& G = *now_; (void)c;     Value p_116875 = c[0]; Value t_116876 = c[1]; Value t285186 = c[2]; if (t285186.undef()) t285186 = Value(object()); Value s2_116877 = t285186; 
(void)({ const Value t285187 = p_116875; ({ const Value t285188[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t285187, NM(239), SITE(192269), t285188, uint32_t(3)); }); });
(void)({ const Value t285189 = p_116875; ({ const Value t285190[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t285191 = p_116875; ({ const Value t285192[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16999)}), listed({Value(0.35), TX(17000)}), listed({Value(1.0), TX(17001)})}; invoke(t285191, NM(127), SITE(192270), t285192, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t285189, NM(61), SITE(192271), t285190, uint32_t(7)); }); });
(void)({ const Value t285193 = p_116875; ({ const Value t285194[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6143, Value(0.01)}; invoke(t285193, NM(117), SITE(192272), t285194, uint32_t(3)); }); });
for (Walk t285195(listed({Value(0.62), Value(0.92)})); t285195.next();) { Value y_116878 = t285195.now();
(void)({ const Value t285196 = p_116875; ({ const Value t285197[] = {Value(0.05), y_116878, Value(0.025), Value(0.16), TX(4535), Value(1.0), Value(0.01)}; invoke(t285196, NM(61), SITE(192273), t285197, uint32_t(7)); }); });
}
if (truthy(get(s2_116877, NM(137), SITE(192274)))) {
{
(void)({ const Value t285198 = p_116875; ({ const Value t285199[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(17002), Value(1.0), Value(0.01)}; invoke(t285198, NM(61), SITE(192275), t285199, uint32_t(7)); }); });
(void)({ const Value t285200 = p_116875; ({ const Value t285201[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t285200, NM(524), SITE(192276), t285201, uint32_t(5)); }); });
for (Walk t285202(listed({Value(0.3), Value(0.55)})); t285202.next();) { Value y_116879 = t285202.now();
(void)({ const Value t285203 = p_116875; ({ const Value t285204[] = {listed({listed({Value(0.04), y_116879}), listed({Value(0.51), y_116879})}), TX(4353), Value(0.008)}; invoke(t285203, NM(117), SITE(192277), t285204, uint32_t(3)); }); });
}
(void)({ const Value t285205 = p_116875; ({ const Value t285206[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4132)}; invoke(t285205, NM(61), SITE(192278), t285206, uint32_t(5)); }); });
(void)({ const Value t285207 = p_116875; ({ const Value t285208[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(17003)}; invoke(t285207, NM(61), SITE(192279), t285208, uint32_t(5)); }); });
(void)({ const Value t285209 = p_116875; ({ const Value t285210[] = {Value(0.36), Value(0.55), Value(function(w21432, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t285209, NM(664), SITE(192280), t285210, uint32_t(5)); }); });
(void)({ const Value t285211 = p_116875; ({ const Value t285212[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4484)}; invoke(t285211, NM(61), SITE(192281), t285212, uint32_t(5)); }); });
(void)({ const Value t285213 = p_116875; ({ const Value t285214[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(17004), Value(1.0), Value(0.01)}; invoke(t285213, NM(61), SITE(192282), t285214, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t285215 = p_116875; ({ const Value t285216[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4635), TX(4078), Value(0.0), Value(0.004)}; invoke(t285215, NM(61), SITE(192283), t285216, uint32_t(8)); }); });
(void)({ const Value t285217 = listed({TX(17005), TX(17006), TX(17007), TX(17008)}); ({ const Value t285218[] = {Value(function(w21433, "", 2, {p_116875}, 2))}; invoke(t285217, NM(21), SITE(192284), t285218, uint32_t(1)); }); });
(void)({ const Value t285219 = p_116875; ({ const Value t285220[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4550), Value(0.005)}; invoke(t285219, NM(117), SITE(192285), t285220, uint32_t(3)); }); });
(void)({ const Value t285221 = p_116875; ({ const Value t285222[] = {Value(0.27), Value(0.775), Value(0.014), TX(4205)}; invoke(t285221, NM(171), SITE(192286), t285222, uint32_t(4)); }); });
(void)({ const Value t285223 = listed({listed({TX(1938), Value(0.36), Value(1.12), TX(1826)}), listed({TX(4205), Value(0.3), Value(1.06), TX(5504)}), listed({TX(4541), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t285224[] = {Value(function(w21434, "", 1, {p_116875}, 2))}; invoke(t285223, NM(21), SITE(192287), t285224, uint32_t(1)); }); });
(void)({ const Value t285225 = p_116875; ({ const Value t285226[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17009), TX(4484), Value(0.0), Value(0.012)}; invoke(t285225, NM(61), SITE(192288), t285226, uint32_t(8)); }); });
(void)({ const Value t285227 = p_116875; ({ const Value t285228[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1036), {Value(1.0)})}; invoke(t285227, NM(1137), SITE(192289), t285228, uint32_t(5)); }); });
(void)({ const Value t285229 = p_116875; ({ const Value t285230[] = {Value(0.18), Value(0.335), Value(0.012), TX(17010)}; invoke(t285229, NM(171), SITE(192290), t285230, uint32_t(4)); }); });
return undefined;
}
// play 180674
Value w21652(const Call& c) { (void)c;   const Value d_117446 = c.fn->held_()[0];  Value c2_117448 = c[0]; 
return f6498(c2_117448, d_117446);
}
// lying4 180757
Value w21656(const Call& c) { Globals& G = *now_; (void)c;     Value d_117452 = c[0]; 
return (equal(get(d_117452, NM(152), SITE(193342)), TX(766)) ? made(SHAPE(2965), {Value(G.CHIN_6214), Value(true)}) : (equal(get(d_117452, NM(152), SITE(193341)), TX(4699)) ? made(SHAPE(2966), {Value(G.UP_6217)}) : ({ const Value t286881[] = {d_117452}; call(G.low7_6215, undefined, t286881, uint32_t(1)); })));
}
// bow3 181193
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p_117527 = c[0]; Value t287017 = c[1]; if (t287017.undef()) t287017 = Value(1.0); Value s2_117528 = t287017; 
for (Walk t287018(listed({Value((-1.0)), Value(1.0)})); t287018.next();) { Value d_117529 = t287018.now();
{
(void)({ const Value t287019 = p_117527; ({ const Value t287020[] = {glue({TX(1918), Value(((num(d_117529) * 0.07) * num(s2_117528))), TX(67), Value((0.09 * num(s2_117528))), TX(67), Value(((num(d_117529) * 0.13) * num(s2_117528))), TX(67), Value((0.05 * num(s2_117528))), TX(393), Value(((num(d_117529) * 0.14) * num(s2_117528))), TX(67), Value(((-0.03) * num(s2_117528))), TX(17230)}), TX(17137), G.INK14_6192, Value(0.005)}; invoke(t287019, NM(550), SITE(193414), t287020, uint32_t(4)); }); });
(void)({ const Value t287021 = p_117527; ({ const Value t287022[] = {glue({TX(1918), Value(((num(d_117529) * 0.03) * num(s2_117528))), TX(67), Value(((-0.08) * num(s2_117528))), TX(67), Value(((num(d_117529) * 0.08) * num(s2_117528))), TX(67), Value(((-0.13) * num(s2_117528))), TX(473), Value(((num(d_117529) * 0.045) * num(s2_117528))), TX(67), Value(((-0.14) * num(s2_117528))), TX(393), Value(((num(d_117529) * 0.01) * num(s2_117528))), TX(67), Value(((-0.07) * num(s2_117528))), TX(17230)}), TX(17231), G.INK14_6192, Value(0.004)}; invoke(t287021, NM(550), SITE(193415), t287022, uint32_t(4)); }); });
}
}
(void)({ const Value t287023 = p_117527; ({ const Value t287024[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_117528))), TX(17232), G.INK14_6192, Value(0.004)}; invoke(t287023, NM(171), SITE(193416), t287024, uint32_t(6)); }); });
return undefined;
}
// function 182490
Value w21824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117926 = c[0]; 
const Value t287873 = c2_117926; needObject(t287873); Value P15_117927 = get(t287873, NM(876), SITE(194092)); Value G22_117928 = get(t287873, NM(703), SITE(194093)); double d_117929 = (truthy(get(G22_117928, NM(148), SITE(194094))) ? 1.0 : (-1.0)); Value x_117930 = add(get(G22_117928, NM(186), SITE(194095)), Value((d_117929 * 0.95))); double b_117931 = 1.0; double UP3_117932 = 3.62; double t1_117933 = (b_117931 + UP3_117932); Value w_117934 = ({ const Value t287874[] = {TX(3160), get(P15_117927, NM(715), SITE(194096))}; construct(G.Way2_6034, t287874, uint32_t(2)); });
(void)({ const Value t287881 = ({ const Value t287879 = ({ const Value t287877 = ({ const Value t287875 = w_117934; ({ const Value t287876[] = {Value((-1.0))}; invoke(t287875, NM(169), SITE(194097), t287876, uint32_t(1)); }); }); ({ const Value t287878[] = {TX(4391), Value((t1_117933 + 0.3)), made(SHAPE(181), {TX(31)})}; invoke(t287877, NM(1131), SITE(194098), t287878, uint32_t(3)); }); }); ({ const Value t287880[] = {add(x_117930, Value(0.5)), Value(1.2)}; invoke(t287879, NM(1127), SITE(194099), t287880, uint32_t(2)); }); }); ({ const Value t287882[] = {Value((-1.0))}; invoke(t287881, NM(169), SITE(194100), t287882, uint32_t(1)); }); });
(void)({ const Value t287889 = ({ const Value t287887 = ({ const Value t287885 = ({ const Value t287883 = w_117934; ({ const Value t287884[] = {TX(117), Value(2.8), made(SHAPE(181), {TX(11937)})}; invoke(t287883, NM(1131), SITE(194101), t287884, uint32_t(3)); }); }); ({ const Value t287886[] = {TX(1209), Value(0.6)}; invoke(t287885, NM(1131), SITE(194102), t287886, uint32_t(2)); }); }); ({ const Value t287888[] = {get(P15_117927, NM(715), SITE(194103)), Value(1.2)}; invoke(t287887, NM(1127), SITE(194104), t287888, uint32_t(2)); }); }); ({ const Value t287890[] = {Value((-1.0))}; invoke(t287889, NM(169), SITE(194105), t287890, uint32_t(1)); }); });
Value t3_117935 = add(get(w_117934, NM(174), SITE(194106)), Value(0.3)); double DOWN4_117936 = 2.4;
(void)({ const Value t287893 = ({ const Value t287891 = w_117934; ({ const Value t287892[] = {TX(4391), Value((DOWN4_117936 + 1.1)), made(SHAPE(181), {TX(31)})}; invoke(t287891, NM(1131), SITE(194107), t287892, uint32_t(3)); }); }); invoke(t287893, NM(101), SITE(194108), nullptr, uint32_t(0)); });

return made(SHAPE(2932), {get(w_117934, NM(174), SITE(194109)), Value(array()), listed({listed({Value(b_117931), TX(4727), Value(0.0), Value(0.5)}), listed({add(t3_117935, Value(0.15)), TX(4242), Value(0.0), Value(0.5), Value((num(add(t3_117935, Value(DOWN4_117936))) - 0.08))})}), Value(function(w21826, "at", 1, {w_117934, Value(b_117931), Value(UP3_117932), t3_117935, Value(DOWN4_117936)}, 2))});
}
// up6 182496
double f21825(Value t_117938, double b_117931, double UP3_117932, Value t3_117935, double DOWN4_117936) { Globals& G = *now_; 
return ({ double t287896 = (0.62 * num(({ const Value t287894[] = {Value(((num(t_117938) - b_117931) / UP3_117932))}; call(G.clamp52_6274, undefined, t287894, uint32_t(1)); }))); (t287896 * (1.0 - num(({ const Value t287895[] = {t_117938, add(t3_117935, Value(0.05)), add(t3_117935, Value(DOWN4_117936))}; call(G.S40_6278, undefined, t287895, uint32_t(3)); })))); });
}
// function 182517
Value w21837(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184169
Value w22091(const Call& c) { (void)c;   const Value p2_118653 = c.fn->held_()[0];  Value s2_118654 = c[0]; Value n3_118655 = c[1]; 
return ({ const Value t290348 = p2_118653; ({ const Value t290349[] = {s2_118654, Value(0.0), Value((0.19 - (num(n3_118655) * 0.11))), Value(0.085), TX(17348), TX(11), Value(600.0)}; invoke(t290348, NM(174), SITE(196513), t290349, uint32_t(7)); }); });
}
// sounds 184674
Value w22171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_118839 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_118848 = c[0]; Value info_118849 = c[1]; 
Value f3_118850 = ({ const Value t290701[] = {null}; construct(_Film_118839->v, t290701, uint32_t(1)); }); Value l_118851 = ({ const Value t290702[] = {(equal(get(q2_118848, NM(673), SITE(196786)), TX(3158)) ? listed({TX(4496), TX(17401), TX(1585)}) : Value(array()))}; construct(global(NM(306), SITE(196787)), t290702, uint32_t(1)); });
{ try {
(void)({ const Value t290704 = f3_118850; ({ const Value t290705[] = {({ Obj* t290706 = object(2); copyInto(t290706, q2_118848); t290706->put(NM(3738), info_118849); Value{t290706}; })}; invoke(t290704, NM(233), SITE(196788), t290705, uint32_t(1)); }); });
(void)({ const Value t290707 = f3_118850; ({ const Value t290708[] = {Value(440.0), Value(330.0)}; invoke(t290707, NM(4272), SITE(196789), t290708, uint32_t(2)); }); });
for (Walk t290709(({ const Value t290714 = get(({ const Value t290710 = q2_118848; ({ const Value t290711[] = {({ Obj* t290712 = object(3); copyInto(t290712, ({ const Value t290713 = f3_118850; invoke(t290713, NM(2205), SITE(196790), nullptr, uint32_t(0)); })); t290712->put(NM(673), get(q2_118848, NM(673), SITE(196791))); t290712->put(NM(806), get(f3_118850, NM(806), SITE(196792))); Value{t290712}; })}; invoke(t290710, NM(1103), SITE(196793), t290711, uint32_t(1)); }); }), NM(2412), SITE(196794)); truthy(t290714) ? t290714 : Value(array()); })); t290709.next();) { Value c2_118852 = t290709.now();
(void)({ const Value t290715 = l_118851; ({ const Value t290716[] = {element(c2_118852, 1.0)}; invoke(t290715, NM(307), SITE(196795), t290716, uint32_t(1)); }); });
}
}
 catch (Thrown& t290703) { (void)t290703; Value e_118853 = t290703.v;
(void)({ const Value t290717 = global(NM(2498), SITE(196796)); ({ const Value t290718[] = {TX(4924), e_118853}; invoke(t290717, NM(32), SITE(196797), t290718, uint32_t(2)); }); });
} }
return l_118851;
}
// function 184807
Value w22194(const Call& c) { (void)c;   const Value id_118887 = c.fn->held_()[0];  Value l2_118889 = c[0]; 
return Value(({ Value t290939 = get(l2_118889, NM(80), SITE(196980)); equal(t290939, Value(num(id_118887))); }));
}
// still 185632
Value w22312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t292134 = ({ Value t292131; t292131 = ({ const Value t292132 = get(self, NM(3849), SITE(197637)); const Value t292133 = get(t292132, NM(2573), SITE(197638)); if (t292133.none()) goto L292130; call(t292133, t292132, nullptr, uint32_t(0)); }); L292130: t292131; }); !t292134.none() ? t292134 : Value(2.0); })));
}
// function 186508
Value w22424(const Call& c) { (void)c;   const Value keep4_119914 = c.fn->held_()[0];  Value q2_119923 = c[0]; 
return ({ const Value t293483 = keep4_119914; ({ const Value t293484[] = {q2_119923}; invoke(t293483, NM(84), SITE(198819), t293484, uint32_t(1)); }); });
}
// begin 186604
Value w22430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119932 = c[0]; Value P15_119933 = c[1]; Value runs5_119934 = c[2]; 
(void)({ const Value t293513 = d_119932; set(self, NM(550), t293513, SITE(198846)); t293513; });
(void)({ const Value t293514 = P15_119933; set(self, NM(876), t293514, SITE(198847)); t293514; });
(void)({ const Value t293516 = (truthy(({ const Value t293515 = runs5_119934; !truthy(t293515) ? t293515 : Value(!truthy(get(self, NM(780), SITE(198849)))); })) ? Value(0.0) : get(P15_119933, NM(101), SITE(198848))); set(self, NM(174), t293516, SITE(198850)); t293516; });
(void)({ const double t293517 = 0.0; set(self, NM(4020), Value(t293517), SITE(198851)); t293517; });
(void)({ const Value t293518 = get(P15_119933, NM(2345), SITE(198852)); ({ const Value t293519[] = {Value(function(w22431, "", 2, {}, 2))}; invoke(t293518, NM(78), SITE(198853), t293519, uint32_t(1)); }); });
(void)({ const Value t293520 = null; set(self, NM(481), t293520, SITE(198854)); t293520; });
(void)({ const bool t293521 = true; set(self, NM(1390), Value(t293521), SITE(198855)); t293521; });
(void)({ const Value t293522 = self; invoke(t293522, NM(1972), SITE(198856), nullptr, uint32_t(0)); });
return undefined;
}
// rain 187363
Value w22529(const Call& c) { Globals& G = *now_; (void)c;     Value p_120346 = c[0]; Value t_120347 = c[1]; Value w_120348 = c[2]; Value h4_120349 = c[3]; Value n3_120350 = c[4]; Value t294596 = c[5]; if (t294596.undef()) t294596 = Value(0.0); Value seed2_120351 = t294596; 
Value x_120352 = get(p_120346, NM(7), SITE(199625));
(void)({ const Value t294597 = TX(17813); set(x_120352, NM(289), t294597, SITE(199626)); t294597; });
(void)({ const Value t294600 = ({ const Value t294598 = p_120346; ({ const Value t294599[] = {Value(0.011)}; invoke(t294598, NM(4), SITE(199627), t294599, uint32_t(1)); }); }); set(x_120352, NM(290), t294600, SITE(199628)); t294600; });
(void)({ const Value t294601 = x_120352; invoke(t294601, NM(119), SITE(199629), nullptr, uint32_t(0)); });
{ double i_120353 = 0.0;
for (; less(Value(i_120353), n3_120350, 0); (i_120353 = (i_120353 + 1.0))) {
{
const Value t294603 = listOf(f418(t_120347, Value(1.5), Value(i_120353), seed2_120351)); Value u_120354 = element(t294603, 0.0); Value r4_120355 = element(t294603, 1.0); double a2_120356 = ({ Value t294605 = ({ const Value t294604[] = {Value(1.0)}; call(r4_120355, undefined, t294604, uint32_t(1)); }); (num(t294605) * num(add(w_120348, Value(0.5)))); }); Value y_120357 = ({ const Value t294606[] = {add(h4_120349, Value(0.2)), Value(((-0.3) * num(({ const Value t294607[] = {Value(2.0)}; call(r4_120355, undefined, t294607, uint32_t(1)); })))), u_120354}; call(G.mix37_6520, undefined, t294606, uint32_t(3)); });
(void)({ const Value t294608 = x_120352; ({ const Value t294609[] = {Value(a2_120356), y_120357}; invoke(t294608, NM(326), SITE(199630), t294609, uint32_t(2)); }); });
(void)({ const Value t294610 = x_120352; ({ const Value t294611[] = {Value((a2_120356 - 0.035)), ({ Value t294613 = add(y_120357, Value(0.17)); add(t294613, Value((0.08 * num(({ const Value t294612[] = {Value(3.0)}; call(r4_120355, undefined, t294612, uint32_t(1)); }))))); })}; invoke(t294610, NM(276), SITE(199631), t294611, uint32_t(2)); }); });
}
} }
(void)({ const Value t294614 = x_120352; invoke(t294614, NM(291), SITE(199632), nullptr, uint32_t(0)); });
return undefined;
}
// cup3 187391
Value w22535(const Call& c) { (void)c;     Value p_120393 = c[0]; Value a2_120394 = c[1]; Value y_120395 = c[2]; Value c2_120396 = c[3]; 
return ({ const Value t294641 = p_120393; ({ const Value t294642[] = {a2_120394, y_120395, Value(function(w22536, "", 1, {c2_120396}, 2))}; invoke(t294641, NM(664), SITE(199636), t294642, uint32_t(3)); }); });
}
// live 188186
Value w22655(const Call& c) { (void)c;      
return Value(0.0);
}
// function 189232
Value w22799(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121249 = c[0]; 
(void)({ const Value t296832 = p2_121249; ({ const Value t296833[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(18153), G.INK22_6573, Value(0.01)}; invoke(t296832, NM(61), SITE(200601), t296833, uint32_t(7)); }); });
(void)({ const Value t296834 = p2_121249; ({ const Value t296835[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4785), Value(0.0)}; invoke(t296834, NM(61), SITE(200602), t296835, uint32_t(6)); }); });
return undefined;
}
// magnet 189431
Value w22834(const Call& c) { Globals& G = *now_; (void)c;     Value p_121339 = c[0]; Value a2_121340 = c[1]; Value b_121341 = c[2]; Value c2_121342 = c[3]; 
(void)({ const Value t297083 = p_121339; ({ const Value t297084[] = {a2_121340, b_121341, Value(0.011), c2_121342, G.INK22_6573, Value(0.001)}; invoke(t297083, NM(171), SITE(200749), t297084, uint32_t(6)); }); });
(void)({ const Value t297085 = p_121339; ({ const Value t297086[] = {Value((num(a2_121340) - 0.003)), add(b_121341, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t297085, NM(171), SITE(200750), t297086, uint32_t(5)); }); });
return undefined;
}
// over 189962
Value w22932(const Call& c) { (void)c;     Value p_121553 = c[0]; 
(void)({ const Value t297843 = p_121553; ({ const Value t297844[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4785), Value(0.015)}; invoke(t297843, NM(117), SITE(201055), t297844, uint32_t(3)); }); });
(void)({ const Value t297845 = p_121553; ({ const Value t297846[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t297845, NM(524), SITE(201056), t297846, uint32_t(5)); }); });
(void)({ const Value t297847 = p_121553; ({ const Value t297848[] = {Value(1.6), Value(2.36), Value(0.045), TX(17548), Value(0.0)}; invoke(t297847, NM(171), SITE(201057), t297848, uint32_t(5)); }); });
return undefined;
}
// function 190014
Value w22940(const Call& c) { (void)c;     Value p2_121576 = c[0]; 
(void)({ const Value t297926 = p2_121576; ({ const Value t297927[] = {Value(0.0), Value(0.5), Value(0.5), Value(0.06)}; invoke(t297926, NM(239), SITE(201092), t297927, uint32_t(4)); }); });
(void)({ const Value t297928 = p2_121576; ({ const Value t297929[] = {Value((-0.34)), Value(0.0), Value(0.68), Value(0.42), TX(12184)}; invoke(t297928, NM(61), SITE(201093), t297929, uint32_t(5)); }); });
for (Walk t297930(listed({Value(0.14), Value(0.28)})); t297930.next();) { Value y_121577 = t297930.now();
(void)({ const Value t297931 = p2_121576; ({ const Value t297932[] = {listed({listed({Value((-0.34)), y_121577}), listed({Value(0.34), y_121577})}), TX(18355), Value(0.012)}; invoke(t297931, NM(117), SITE(201094), t297932, uint32_t(3)); }); });
}
(void)({ const Value t297933 = p2_121576; ({ const Value t297934[] = {TX(18356), Value(0.0), Value(0.16), Value(0.12), TX(6653)}; invoke(t297933, NM(174), SITE(201095), t297934, uint32_t(5)); }); });
return undefined;
}
// function 190579
Value w23040(const Call& c) { Globals& G = *now_; (void)c;     Value p_121879 = c[0]; Value w_121880 = c[1]; Value h4_121881 = c[2]; 
(void)({ const Value t298699 = p_121879; ({ const Value t298700[] = {Value((-0.1)), Value((-0.1)), add(w_121880, Value(0.2)), add(h4_121881, Value(0.2)), TX(18485), Value(0.0)}; invoke(t298699, NM(61), SITE(201449), t298700, uint32_t(6)); }); });
{ double i_121882 = 0.0;
for (; (i_121882 < 6.0); (i_121882 = (i_121882 + 1.0))) {
(void)({ const Value t298702 = p_121879; ({ const Value t298703[] = {listed({listed({Value((-0.1)), Value((i_121882 * 0.09))}), listed({add(w_121880, Value(0.1)), Value(((i_121882 * 0.09) + 0.004))})}), TX(18486), Value(0.002)}; invoke(t298702, NM(117), SITE(201450), t298703, uint32_t(3)); }); });
} }
(void)({ const Value t298704 = p_121879; ({ const Value t298705[] = {Value(0.31), Value((num(h4_121881) / 2.0)), Value(function(w23041, "", 1, {}, 2)), Value(0.03)}; invoke(t298704, NM(664), SITE(201451), t298705, uint32_t(4)); }); });
(void)({ const Value t298706 = p_121879; ({ const Value t298707[] = {Value(0.31), Value(((num(h4_121881) / 2.0) + 0.15)), Value(0.008), TX(18206), G.INK22_6573, Value(0.001)}; invoke(t298706, NM(171), SITE(201452), t298707, uint32_t(6)); }); });
return undefined;
}
// nilsnear 190651
Value w23051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121919 = c[0]; 
return ({ const Value t298831[] = {Value(1.7), Value(0.0), Value(function(w23052, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(104.0), Value(112.0), Value(142.0)}), listed({listed({Value(1.2), Value(0.9), Value(0.8), Value(0.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.7)})}), listed({listed({Value(0.0), TX(12054), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1965), Value((-16.0)), Value(0.8), Value(0.9)})}), Value(function(w23053, "live", 3, {}, 2)), Value(function(w23055, "over", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298831, uint32_t(4)); });
}
// does 191213
Value w23173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122286 = c[0]; 
for (Walk t299679(({ const Value t299680 = s2_122286; ({ const Value t299681[] = {TX(67)}; invoke(t299680, NM(20), SITE(201952), t299681, uint32_t(1)); }); })); t299679.next();) { Value q2_122287 = t299679.now();
{
const Value t299684 = listOf(({ const Value t299682 = q2_122287; ({ const Value t299683[] = {TX(115)}; invoke(t299682, NM(20), SITE(201953), t299683, uint32_t(1)); }); })); Value who3_122288 = element(t299684, 0.0); Value what_122289 = element(t299684, 1.0);
(void)({ const Value t299685 = what_122289; put(get(self, NM(4445), SITE(201954)), who3_122288, t299685); t299685; });
(void)({ const Value t299687 = get(self, NM(177), SITE(201955)); const Value t299688 = who3_122288; Value t299686 = element(t299687, t299688); if (t299686.none()) { t299686 = get(self, NM(174), SITE(201956)); put(t299687, t299688, t299686); } t299686; });
if (({ Value t299690 = ({ const Value t299689[] = {who3_122288}; call(G.LOOK9_6580, undefined, t299689, uint32_t(1)); }); !equal(t299690, get(G.LOOKS6_6280, NM(1119), SITE(201957))); })) {
(void)({ Value t299692; t299692 = ({ const Value t299693 = get(self, NM(234), SITE(201958)); if (t299693.none()) goto L299691; ({ const Value t299694[] = {who3_122288}; invoke(t299693, NM(307), SITE(201959), t299694, uint32_t(1)); }); }); L299691: t299692; });
}
}
}
return undefined;
}
// road6 191934
Value w23292(const Call& c) { Globals& G = *now_; (void)c;     Value p_122700 = c[0]; Value w_122701 = c[1]; Value o_122702 = c[2]; 
(void)({ const Value t300853[] = {p_122700, w_122701, (equal(get(o_122702, NM(488), SITE(202977)), Value(6.0)) ? TX(17879) : ((equal(get(o_122702, NM(104), SITE(202975)), TX(493)) || equal(get(o_122702, NM(104), SITE(202976)), TX(48))) ? TX(18817) : TX(18818))), Value(G.FAR16_6662)}; call(G.tarmac2_6539, undefined, t300853, uint32_t(4)); });
(void)({ const Value t300854 = p_122700; ({ const Value t300855[] = {Value((-0.1)), Value((G.FAR16_6662 - 0.025)), add(w_122701, Value(0.2)), Value(0.03), TX(18819), Value(0.0)}; invoke(t300854, NM(61), SITE(202978), t300855, uint32_t(6)); }); });
{ double a2_122703 = 0.2;
for (; less(Value(a2_122703), w_122701, 0); (void)(a2_122703 = (a2_122703 + 1.5))) {
(void)({ const Value t300857 = p_122700; ({ const Value t300858[] = {Value(a2_122703), Value(0.205), Value(0.8), Value(0.028), TX(18820), Value(0.0)}; invoke(t300857, NM(61), SITE(202979), t300858, uint32_t(6)); }); });
} }
return undefined;
}
// pack 191971
Value w23299(const Call& c) { (void)c;     Value p_122733 = c[0]; Value a2_122734 = c[1]; Value y_122735 = c[2]; 
return ({ const Value t300922 = p_122733; ({ const Value t300923[] = {a2_122734, y_122735, Value(function(w23300, "", 1, {}, 2)), Value(0.1)}; invoke(t300922, NM(664), SITE(203002), t300923, uint32_t(4)); }); });
}
// back 191997
Value w23312(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122769 = c.fn->held_()[0];  Value p_122770 = c[0]; Value w_122771 = c[1]; Value h4_122772 = c[2]; 
(void)({ const Value t300974[] = {p_122770, w_122771, h4_122772, ({ Obj* t300975 = object(4); copyInto(t300975, G.DUSK_6708); t300975->put(NM(2514), ({ const Value t300976 = get(o_122769, NM(2514), SITE(203023)); !t300976.none() ? t300976 : Value(1.1); })); t300975->put(NM(2515), Value(0.36)); t300975->put(NM(502), listed({Value(8.0), Value(24.0)})); Value{t300975}; })}; call(G.strip4_6674, undefined, t300974, uint32_t(4)); });
(void)({ Value t300978; t300978 = ({ const Value t300979 = o_122769; const Value t300980 = get(t300979, NM(158), SITE(203024)); if (t300980.none()) goto L300977; ({ const Value t300981[] = {p_122770, w_122771, h4_122772}; call(t300980, t300979, t300981, uint32_t(3)); }); }); L300977: t300978; });
return undefined;
}
// count 192361
Value w23378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301395 = get(self, NM(476), SITE(203206)); ({ const bool t301394 = !truthy(get(self, NM(1132), SITE(203205))); set(t301395, NM(2601), Value(t301394), SITE(203207)); t301394; }); });
return undefined;
}
// num6 192399
Value w23389(const Call& c) { (void)c;     Value x_122973 = c[0]; 
return Value(num(({ const Value t301453 = x_122973; ({ const Value t301454[] = {regex(TX(1), "g"), TX(2)}; invoke(t301453, NM(1654), SITE(203265), t301454, uint32_t(2)); }); })));
}
// perGal 192405
Value w23394(const Call& c) { Globals& G = *now_; (void)c;     Value t_122981 = c[0]; 
return (equal(element(get(get(G.U_21, NM(806), SITE(203278)), NM(2540), SITE(203279)), 1.0), TX(18873)) ? ({ const Value t301466 = t_122981; ({ const Value t301467[] = {regex(TX(18872), "g"), Value(function(w23395, "", 2, {}, 2))}; invoke(t301466, NM(1654), SITE(203277), t301467, uint32_t(2)); }); }) : t_122981);
}
// began 192809
Value w23453(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203834)), NM(2240), SITE(203835)))) {
(void)({ const bool t301989 = true; set(get(get(self, NM(103), SITE(203836)), NM(2240), SITE(203837)), NM(176), Value(t301989), SITE(203838)); t301989; });
}
(void)({ const Value t301990 = self; invoke(t301990, NM(35), SITE(203839), nullptr, uint32_t(0)); });
return undefined;
}
// function 192921
Value w23480(const Call& c) { (void)c;     Value c2_123137 = c[0]; 
return Value(!truthy(get(c2_123137, NM(2146), SITE(204198))));
}
// stop 193247
Value w23623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t303294 = self; const Value t303296 = get(t303294, NM(639), SITE(205184)); const double t303297 = (num(t303296) + 1.0); set(t303294, NM(639), Value(t303297), SITE(205185)); t303297; });
(void)({ const Value t303298[] = {get(self, NM(113), SITE(205187))}; call(global(NM(1327), SITE(205186)), undefined, t303298, uint32_t(1)); });
(void)({ const Value t303299 = get(self, NM(296), SITE(205188)); invoke(t303299, NM(1150), SITE(205189), nullptr, uint32_t(0)); });
return undefined;
}
// $ 193256
Value w23624(const Call& c) { (void)c;     Value q2_123447 = c[0]; 
return ({ const Value t303300 = global(NM(5), SITE(205190)); ({ const Value t303301[] = {q2_123447}; invoke(t303300, NM(2575), SITE(205191), t303301, uint32_t(1)); }); });
}
// handDown 194433
Value w23733(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6776) {
return undefined;
}
(void)(G.handSelf_6863 = false);
(void)(G.handOff_6862 = G.handOn_6860);
if (!truthy(G.handOff_6862)) {
(void)({ const Value t304097[] = {call(G.keeps2_6872, undefined, nullptr, uint32_t(0))}; call(G.takes2_6873, undefined, t304097, uint32_t(1)); });
}
(void)({ const Value t304098[] = {Value(!truthy(G.handOn_6860))}; call(G.hand6_6864, undefined, t304098, uint32_t(1)); });
(void)(G.handAt_6861 = ({ const Value t304099 = global(NM(218), SITE(205985)); invoke(t304099, NM(219), SITE(205986), nullptr, uint32_t(0)); }));
(void)(G.pulled_6865 = !truthy(G.handOff_6862));
return undefined;
}
// function 194520
Value w23740(const Call& c) { Globals& G = *now_; (void)c;     Value j_123612 = c[0]; 
(void)(G.hornBook_6886 = j_123612);
(void)({ Value t304142 = G.tour_7079; ({ const Value t304141 = get(j_123612, NM(659), SITE(206030)); set(t304142, NM(659), t304141, SITE(206031)); t304141; }); });
return undefined;
}
// function 195301
Value w23890(const Call& c) { (void)c;     Value c2_123792 = c[0]; 
return glue({TX(14136), ({ const Value t304874 = c2_123792; ({ const Value t304875[] = {Value(0.0)}; invoke(t304874, NM(513), SITE(206673), t304875, uint32_t(1)); }); }), TX(243)});
}
// slide3 195302
Value w23891(const Call& c) { (void)c;     Value k_123793 = c[0]; Value n3_123794 = c[1]; Value v_123795 = c[2]; Value hi_123796 = c[3]; Value t304876 = c[4]; if (t304876.undef()) t304876 = TX(2); Value note2_123797 = t304876; 
return glue({TX(14223), n3_123794, TX(14224), k_123793, TX(19345), k_123793, TX(19346), hi_123796, TX(14228), Value((less(hi_123796, Value(5.0), 1) ? 0.1 : 0.02)), TX(14251), v_123795, TX(19347), note2_123797, TX(14231)});
}
// driver 195315
Value w23906(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19393), ({ const Value t304973 = ({ const Value t304971 = ({ const Value t304970 = G.drivers_5146; invoke(t304970, NM(100), SITE(206753), nullptr, uint32_t(0)); }); ({ const Value t304972[] = {Value(function(w23907, "", 1, {}, 2))}; invoke(t304971, NM(16), SITE(206754), t304972, uint32_t(1)); }); }); ({ const Value t304974[] = {TX(2)}; invoke(t304973, NM(17), SITE(206755), t304974, uint32_t(1)); }); }), TX(19394), (truthy(({ const Value t304977 = regex(TX(14339), ""); ({ const Value t304978[] = {get(get(G.drivers_5146, NM(219), SITE(206760)), NM(91), SITE(206761))}; invoke(t304977, NM(72), SITE(206762), t304978, uint32_t(1)); }); })) ? glue({TX(19395), ({ const Value t304975[] = {get(get(G.drivers_5146, NM(219), SITE(206756)), NM(91), SITE(206757))}; call(G.esc3_7020, undefined, t304975, uint32_t(1)); }), TX(18863)}) : glue({TX(19396), ({ const Value t304976[] = {get(get(G.drivers_5146, NM(219), SITE(206758)), NM(91), SITE(206759))}; call(G.esc3_7020, undefined, t304976, uint32_t(1)); }), TX(18863)})), TX(19397), (less(lengthOf(({ const Value t304979 = G.drivers_5146; invoke(t304979, NM(100), SITE(206763), nullptr, uint32_t(0)); }), SITE(206764)), Value(1.0), 1) ? glue({TX(19398), (truthy(G.sureD_7062) ? TX(19399) : TX(19400)), TX(5149)}) : TX(2)), TX(19401), (truthy(get(G.S43_6761, NM(680), SITE(206765))) ? TX(2) : glue({TX(19402), (truthy(G.sure2_7061) ? TX(19403) : TX(19404)), TX(19405)}))});
}
// function 196203
Value w24102(const Call& c) { (void)c;   const Value on14_124032 = c.fn->held_()[0];  Value l_124037 = c[0]; 
return Value(({ Value t306116 = get(l_124037, NM(80), SITE(207741)); equal(t306116, get(on14_124032, NM(104), SITE(207742))); }));
}
// afterHeat 196391
Value w24119(const Call& c) { Globals& G = *now_; (void)c;     Value x_124058 = c[0]; 
Value q2_124059 = ({ Value t306164; t306164 = ({ const Value t306165 = get(G.tour_7079, NM(2529), SITE(207793)); if (t306165.none()) goto L306163; get(t306165, NM(2590), SITE(207794)); }); L306163: t306164; });
if (!truthy(q2_124059)) {
return undefined;
}
if (equal(x_124058, TX(19748))) {
return (truthy(({ const Value t306169 = get(G.evening2_6996, NM(760), SITE(207797)); !truthy(t306169) ? t306169 : get(get(G.evening2_6996, NM(695), SITE(207798)), NM(220), SITE(207799)); })) ? ({ const Value t306166 = get(G.evening2_6996, NM(695), SITE(207795)); ({ const Value t306167[] = {Value(true)}; invoke(t306166, NM(2526), SITE(207796), t306167, uint32_t(1)); }); }) : ({ const Value t306168[] = {q2_124059}; call(G.startHeat_8481, undefined, t306168, uint32_t(1)); }));
}
if (equal(x_124058, TX(19749))) {
{
Value c2_124060 = ({ const Value t306170[] = {get(q2_124059, NM(1830), SITE(207800))}; call(G.nextCourse_7110, undefined, t306170, uint32_t(1)); });
(void)({ Value t306174 = G.pick6_7089; ({ const Value t306173 = ({ const Value t306171 = G.LANDS2_4129; ({ const Value t306172[] = {Value(function(w24120, "", 1, {c2_124060}, 2))}; invoke(t306171, NM(711), SITE(207801), t306172, uint32_t(1)); }); }); set(t306174, NM(104), t306173, SITE(207802)); t306173; }); });
(void)({ Value t306176 = get(G.pick6_7089, NM(1830), SITE(207804)); Value t306177 = get(G.pick6_7089, NM(104), SITE(207805)); ({ const Value t306175 = get(c2_124060, NM(80), SITE(207803)); put(t306176, t306177, t306175); t306175; }); });
(void)call(G.keepPick_7090, undefined, nullptr, uint32_t(0));
return ({ const Value t306178[] = {({ Obj* t306179 = object(2); copyInto(t306179, q2_124059); t306179->put(NM(1830), get(c2_124060, NM(80), SITE(207806))); Value{t306179}; })}; call(G.startHeat_8481, undefined, t306178, uint32_t(1)); });
}
}
(void)f6880();
(void)({ const Value t306180 = TX(3355); set(G.pick6_7089, NM(478), t306180, SITE(207807)); t306180; });
(void)f6858(TX(3026), undefined);
return undefined;
}
// function 196684
Value w24199(const Call& c) { (void)c;      
return f6873();
}
// spoken 196838
Value w24218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124150 = c[0]; 
for (Walk t306680(G.KEYS3_7153); t306680.next();) { const Value t306681 = listOf(t306680.now()); Value q2_124151 = element(t306681, 0.0); Value a2_124152 = element(t306681, 1.0); Value w_124153 = element(t306681, 2.0); Value t306682 = element(t306681, 3.0); if (t306682.undef()) t306682 = TX(2); Value z_124154 = t306682;
if (truthy(({ const Value t306683 = q2_124151; ({ const Value t306684[] = {s2_124150}; invoke(t306683, NM(72), SITE(208117), t306684, uint32_t(1)); }); }))) {
{
Value n3_124155 = ({ const Value t306685 = G.pad2_7150; ({ const Value t306686[] = {element(({ const Value t306687[] = {element(get(G.pad2_7150, NM(16), SITE(208118)), a2_124152)}; call(G.codes_5584, undefined, t306687, uint32_t(1)); }), 0.0)}; invoke(t306685, NM(91), SITE(208119), t306686, uint32_t(1)); }); });
return (truthy(n3_124155) ? ({ const Value t306688 = s2_124150; ({ const Value t306689[] = {q2_124151, add(add(w_124153, n3_124155), z_124154)}; invoke(t306688, NM(1654), SITE(208120), t306689, uint32_t(2)); }); }) : s2_124150);
}
}
}
return s2_124150;
}
// function 197433
Value w24232(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306803 = G.sheet9_6985; !truthy(t306803) ? t306803 : Value(({ Value t306802 = G.laid2_6986; !equal(t306802, call(G.flatWay_7000, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6990 = TX(2));
(void)f6858(G.sheet9_6985, Value(true));
}
}
return undefined;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w80, "loads.js:60 function"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)w181, "bodylight.js:36 function"},
{(const void*)w299, "carart.js:1462 function"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)f528, "waterface.js:33 off3"},
{(const void*)w547, "germanyview.js:109 function"},
{(const void*)f575, "germanydom.js:98 mast"},
{(const void*)f587, "alpsview.js:14 q2"},
{(const void*)f602, "alpsview.js:175 fronts"}, {(const void*)w602, "alpsview.js:175 fronts"},
{(const void*)f626, "germanyland.js:84 sun"},
{(const void*)w667, "road.js:10 function"},
{(const void*)f729, "road.js:168 lone3"},
{(const void*)w800, "road.js:201 function"},
{(const void*)f827, "road.js:236 q2"},
{(const void*)w889, "roadkit.js:58 function"},
{(const void*)w1007, "figure.js:211 skis"},
{(const void*)f1061, "fauna.js:126 kin3"},
{(const void*)f1066, "fauna.js:155 body3"},
{(const void*)w1075, "fauna.js:182 function"},
{(const void*)w1082, "fauna.js:189 function"},
{(const void*)w1114, "wildkin.js:14 function"},
{(const void*)f1246, "roadstop.js:44 shopCard"},
{(const void*)g1342, "stationlocal.js:60 function"}, {(const void*)w1342, "stationlocal.js:60 function"},
{(const void*)w1439, "stationlocal.js:124 function"},
{(const void*)w1540, "stationwild.js:19 function"},
{(const void*)g1638, "stationwild.js:59 function"}, {(const void*)w1638, "stationwild.js:59 function"},
{(const void*)w1721, "stationrest.js:63 function"},
{(const void*)w1737, "stationrest.js:71 function"},
{(const void*)g1759, "stationmoonrest.js:18 function"}, {(const void*)w1759, "stationmoonrest.js:18 function"},
{(const void*)g1775, "stationmoonrest.js:34 function"}, {(const void*)w1775, "stationmoonrest.js:34 function"},
{(const void*)g1846, "stationmoon.js:21 function"}, {(const void*)w1846, "stationmoon.js:21 function"},
{(const void*)w1862, "stationmoon.js:30 function"},
{(const void*)w1872, "stationmoon.js:31 function"},
{(const void*)f2006, "clouds.js:318 deep4"},
{(const void*)f2096, "groundwork.js:11 grow3"},
{(const void*)f2205, "roadpaint.js:90 go4"},
{(const void*)f2282, "roadview.js:303 pooled"},
{(const void*)f2316, "roadview.js:413 drifts"},
{(const void*)w2383, "roadview.js:537 function"},
{(const void*)w2394, "roadview.js:563 function"},
{(const void*)w2402, "roadview.js:571 function"},
{(const void*)f2432, "roadview.js:625 littles13"},
{(const void*)f2448, "roadview.js:653 dim15"},
{(const void*)f2509, "roadview.js:781 street9"},
{(const void*)w2604, "roadview.js:218 function"},
{(const void*)f2735, "alpsland.js:50 sun"},
{(const void*)w2905, "nevadaland.js:180 function"},
{(const void*)f2921, "nevadacanyon.js:34 wall6"},
{(const void*)f2955, "nevadacity.js:160 on14"},
{(const void*)w3030, "africaview.js:141 road2"},
{(const void*)f3037, "stalls.js:27 r4"}, {(const void*)w3037, "stalls.js:27 r4"},
{(const void*)w3098, "asiaview.js:139 function"},
{(const void*)f3129, "asiaview.js:193 either3"},
{(const void*)f3149, "asiaview.js:440 house3"},
{(const void*)w3154, "asiaplaces.js:31 function"},
{(const void*)f3190, "asiaplaces.js:109 windows3"},
{(const void*)f3256, "africaplaces.js:199 blanketman"},
{(const void*)f3273, "floridaview.js:90 ok2"},
{(const void*)f3386, "moonlock.js:61 downs"},
{(const void*)w3389, "moonlock.js:62 function"},
{(const void*)f3420, "mooncity.js:35 mirror7"},
{(const void*)f3575, "mooncity.js:212 Y"},
{(const void*)f3746, "japankit.js:123 fuji"},
{(const void*)f3763, "japankit.js:155 run9"},
{(const void*)f3812, "japantokyo.js:76 slimtower"},
{(const void*)f3827, "japantokyo.js:119 r4"},
{(const void*)w3849, "japantokyo.js:142 function"},
{(const void*)w3854, "japantokyo.js:161 function"},
{(const void*)f3940, "japansights.js:18 store3"},
{(const void*)w3945, "japansights.js:37 function"},
{(const void*)f3973, "japansights.js:84 cranes"}, {(const void*)w3973, "japansights.js:84 cranes"},
{(const void*)f4024, "stamps.js:70 most2"},
{(const void*)w4088, "bridges.js:43 function"},
{(const void*)w4285, "sown.js:48 function"},
{(const void*)w4307, "craters.js:9 function"},
{(const void*)f4474, "sites.js:334 x"},
{(const void*)w4494, "mend.js:12 look"},
{(const void*)f4515, "mend.js:26 on_"},
{(const void*)f4787, "loose.js:32 hash3"},
{(const void*)w4804, "storypeople.js:35 function"},
{(const void*)f4868, "meet.js:93 on14"},
{(const void*)f4934, "tokyo.js:15 state4"},
{(const void*)f5014, "skin.js:18 px3"},
{(const void*)w5048, "solid.js:8 draw"},
{(const void*)w5078, "solid.js:25 front"},
{(const void*)w5164, "solid.js:82 function"},
{(const void*)f5323, "rear.js:53 band7"},
{(const void*)w5328, "rear.js:62 function"},
{(const void*)f5431, "body.js:22 touch2"},
{(const void*)f5492, "board.js:77 heights"},
{(const void*)w5807, "career.js:371 function"},
{(const void*)w5945, "career.js:892 function"},
{(const void*)w5969, "career.js:929 function"},
{(const void*)w5993, "career.js:947 function"},
{(const void*)f6005, "shopcal.js:10 floor9"},
{(const void*)w6009, "shopcal.js:15 function"},
{(const void*)w6037, "shoprudy.js:31 function"},
{(const void*)w6239, "shopdrive.js:40 function"},
{(const void*)w6251, "shopdrive.js:48 function"},
{(const void*)w6283, "shophome.js:56 function"},
{(const void*)w6368, "shopshed.js:138 function"},
{(const void*)w6388, "shopshed.js:166 function"},
{(const void*)f6452, "shopshed.js:249 corner4"}, {(const void*)w6452, "shopshed.js:249 corner4"},
{(const void*)w6559, "shopacts.js:39 function"},
{(const void*)w6669, "shopdeal.js:26 function"},
{(const void*)w6687, "shopdeal.js:88 at"},
{(const void*)f6828, "main.js:111 newRun"},
{(const void*)w6846, "main.js:226 function"},
{(const void*)w6859, "main.js:492 function"},
{(const void*)f6866, "main.js:537 go2"}, {(const void*)w6866, "main.js:537 go2"},
{(const void*)f6921, "shim.js:2 no"}, {(const void*)w6921, "shim.js:2 no"},
{(const void*)w7012, "draw.js:179 roomy"},
{(const void*)w7275, "dials2.js:327 live"},
{(const void*)w7279, "dials2.js:333 back"},
{(const void*)w7296, "dials2.js:369 back"},
{(const void*)w7429, "dials.js:148 wood"},
{(const void*)w7454, "dials.js:193 live"},
{(const void*)w7644, "dials.js:583 health"},
{(const void*)f7696, "clocks.js:95 X"},
{(const void*)w7779, "clocks.js:308 function"},
{(const void*)w7803, "report.js:16 function"},
{(const void*)w7816, "report.js:24 event"},
{(const void*)w7826, "report.js:41 function"},
{(const void*)w7841, "beat.js:12 tick"},
{(const void*)w7891, "roadshape.js:56 taper"},
{(const void*)w7916, "motion.js:93 pools"},
{(const void*)w7950, "paint.js:76 cloudy"},
{(const void*)w7988, "loads.js:17 ov"},
{(const void*)w7997, "loads.js:25 bars"},
{(const void*)w8028, "threewheel.js:19 skin"},
{(const void*)w8029, "threewheel.js:21 roof"},
{(const void*)w8119, "traffic.js:129 face"},
{(const void*)w8142, "traffic.js:174 nose"},
{(const void*)w8153, "traffic.js:195 first"},
{(const void*)w8206, "traffic.js:288 first"},
{(const void*)w8222, "traffic.js:309 nose"},
{(const void*)w8267, "traffic.js:409 first"},
{(const void*)w8329, "traffic.js:505 back"},
{(const void*)w8396, "traffic.js:628 dust"},
{(const void*)w8492, "eight.js:407 front"},
{(const void*)w8597, "dusk.js:31 end"},
{(const void*)w8644, "carart.js:1469 headOf"},
{(const void*)w8673, "carart.js:1498 vivid"},
{(const void*)w8776, "young.js:613 bonnet"},
{(const void*)w8785, "young.js:658 bonnet"},
{(const void*)w8839, "street.js:4 sym"},
{(const void*)w8930, "icons.js:40 arc"},
{(const void*)w8972, "icons.js:563 bonnet"},
{(const void*)w9034, "cars3.js:317 dash"},
{(const void*)w9158, "hoods.js:60 draw"},
{(const void*)w9282, "street.js:60 also"},
{(const void*)w9342, "sides.js:7 wall"},
{(const void*)w9347, "blades.js:27 at3"},
{(const void*)w9377, "peoples.js:21 na"},
{(const void*)w9399, "built.js:30 begins"},
{(const void*)w9406, "townfolk.js:30 townOf"},
{(const void*)w9474, "townside.js:59 function"},
{(const void*)w9517, "puff.js:12 source"},
{(const void*)w9541, "sunside.js:5 sunSide"},
{(const void*)w9593, "germanyview.js:45 barge"},
{(const void*)w9594, "germanyview.js:52 whiteship"},
{(const void*)f9673, "germanydom.js:20 on14"},
{(const void*)w9936, "alpsview.js:162 forester"},
{(const void*)w9957, "germanysights.js:11 afloat"},
{(const void*)w9988, "germanysights.js:90 panels"},
{(const void*)w10041, "germanyland.js:8 mesa"},
{(const void*)w10044, "germanyland.js:15 port"},
{(const void*)w10087, "germanyland.js:69 has"},
{(const void*)w10092, "germanyland.js:71 function"},
{(const void*)w10185, "germanylittles.js:71 farmshop"},
{(const void*)w10409, "roadfast.js:55 function"},
{(const void*)w10419, "roadfast.js:71 function"},
{(const void*)w10456, "roadclose.js:55 function"},
{(const void*)w10476, "roadknown.js:12 step"},
{(const void*)w10573, "roadhand.js:109 soft"},
{(const void*)w10631, "roadpast.js:77 gas_"},
{(const void*)w10666, "traffic.js:62 swing"},
{(const void*)w10763, "roadage.js:59 function"},
{(const void*)w10796, "roadage.js:99 function"},
{(const void*)w10823, "roadage.js:146 function"},
{(const void*)w10870, "figure.js:21 wave"},
{(const void*)w10879, "figure.js:30 yawn"},
{(const void*)w11074, "roadside.js:61 runs"},
{(const void*)w11091, "roadside.js:90 function"},
{(const void*)w11122, "roadyard.js:67 function"},
{(const void*)w11213, "stationkinds.js:129 function"},
{(const void*)w11283, "roadstop.js:186 function"},
{(const void*)w11350, "stationrest.js:32 function"},
{(const void*)g11417, "stationplays.js:108 function"}, {(const void*)w11417, "stationplays.js:108 function"},
{(const void*)g11429, "stationplays.js:112 function"}, {(const void*)w11429, "stationplays.js:112 function"},
{(const void*)g11432, "stationplays.js:115 function"}, {(const void*)w11432, "stationplays.js:115 function"},
{(const void*)g11455, "stationplays.js:131 function"}, {(const void*)w11455, "stationplays.js:131 function"},
{(const void*)w11531, "stationlife.js:112 function"},
{(const void*)w11672, "stationlife.js:263 bin"},
{(const void*)w11754, "roadherd.js:52 function"},
{(const void*)w11774, "shopwrecks.js:1 star"},
{(const void*)w11814, "shopthings.js:1 lying"},
{(const void*)w11851, "cloudpaint.js:78 bank2"},
{(const void*)w11933, "clouds.js:170 formed"},
{(const void*)w11944, "clouds.js:192 show"},
{(const void*)w12012, "wild.js:20 when"},
{(const void*)w12294, "shopwrecks.js:84 still"},
{(const void*)f12330, "cropforms.js:9 r4"},
{(const void*)f12358, "roaddust.js:37 due2"},
{(const void*)w12538, "alpssights.js:33 romanchurch"},
{(const void*)w12619, "alpsvillage.js:49 foot3"},
{(const void*)w12836, "nevadaview.js:34 prickly"},
{(const void*)w12921, "nevadaview.js:264 post"},
{(const void*)w12926, "nevadaview.js:272 pronghorn"},
{(const void*)w12941, "nevadaview.js:282 function"},
{(const void*)w13086, "nevadacanyon.js:29 share4"},
{(const void*)w13123, "nevadasights.js:22 function"},
{(const void*)w13131, "nevadasights.js:29 function"},
{(const void*)w13171, "nevadasights.js:75 function"},
{(const void*)w13265, "nevadalittles.js:16 doer"},
{(const void*)w13281, "nevadalittles.js:32 sailcart"},
{(const void*)w13346, "nevadalittles.js:120 flyfisher"},
{(const void*)w13572, "africalittles.js:15 shirtOf"},
{(const void*)w13604, "africalittles.js:43 each"},
{(const void*)w13682, "africaview.js:13 flatWater"},
{(const void*)w13859, "africamarket.js:47 bikes"},
{(const void*)w13963, "asiaview.js:230 boat"},
{(const void*)f13984, "asiaview.js:280 tw"},
{(const void*)w14043, "asiaview.js:386 angler"},
{(const void*)w14056, "asiaview.js:408 barber"},
{(const void*)w14090, "asiaplaces.js:27 plain5"},
{(const void*)w14116, "asiaplaces.js:172 jeeps"},
{(const void*)w14141, "asiaplaces.js:197 function"},
{(const void*)w14146, "asiaplaces.js:201 tinlake"},
{(const void*)w14159, "asiaplaces.js:216 verge3"},
{(const void*)w14361, "africa.js:114 species"},
{(const void*)w14396, "asiabazaar.js:19 function"},
{(const void*)w14434, "asiabazaar.js:57 function"},
{(const void*)w14470, "asia.js:24 function"},
{(const void*)w14497, "asia.js:104 species"},
{(const void*)w14556, "floridaview.js:144 cruiser"},
{(const void*)w14635, "floridaview.js:241 shower"},
{(const void*)w14763, "floridaplaces.js:174 function"},
{(const void*)w14866, "floridaplaces.js:278 function"},
{(const void*)w14873, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14922, "florida.js:9 key"},
{(const void*)w15062, "moonstamp.js:68 hang"},
{(const void*)w15083, "moontown.js:14 win2"},
{(const void*)w15138, "moontown.js:85 swing"},
{(const void*)w15156, "moontown.js:107 ramp"},
{(const void*)w15201, "mooncity.js:76 balconies"},
{(const void*)w15205, "mooncity.js:87 PLANTER"},
{(const void*)w15296, "moonlockview.js:119 onto3"},
{(const void*)w15336, "moonstation.js:6 pickOf2"},
{(const void*)w15395, "dreamview.js:109 function"},
{(const void*)w15708, "japanplaces.js:93 boat3"},
{(const void*)w15748, "japanlittles.js:51 vending"},
{(const void*)w15765, "japanlittles.js:65 function"},
{(const void*)w15820, "japanlittles.js:120 squiddry"},
{(const void*)w15826, "japanlittles.js:126 function"},
{(const void*)w15858, "japancars.js:35 room"},
{(const void*)w15892, "japan.js:6 ridge6"},
{(const void*)w16095, "roofs.js:43 function"},
{(const void*)f16116, "roofs.js:70 p"},
{(const void*)f16118, "roofs.js:74 lead"},
{(const void*)f16163, "rails.js:19 wet7"},
{(const void*)w16282, "sites.js:106 horns"},
{(const void*)w16301, "sites.js:134 drums"},
{(const void*)w16419, "backs.js:10 europe"},
{(const void*)w16477, "moon.js:35 lat"},
{(const void*)w16500, "moon.js:65 field"},
{(const void*)w16708, "moon.js:221 function"},
{(const void*)w16776, "houses.js:8 read4"},
{(const void*)w16879, "wetland.js:6 function"},
{(const void*)w16892, "scene.js:32 put"},
{(const void*)w16976, "scene.js:172 function"},
{(const void*)w17080, "scene.js:263 below"},
{(const void*)f17108, "scene.js:287 pts3"},
{(const void*)f17173, "scene.js:366 size2"},
{(const void*)w17397, "maker.js:5 constructor"},
{(const void*)w17481, "herd.js:41 A_2"},
{(const void*)w17574, "rubber.js:26 black"},
{(const void*)w17607, "others.js:61 beam2"},
{(const void*)f17641, "rear.js:40 edge7"},
{(const void*)f17687, "view.js:58 O2"}, {(const void*)w17687, "view.js:58 O2"},
{(const void*)w17788, "cab.js:26 lamps"},
{(const void*)w17817, "cab.js:77 function"},
{(const void*)w17829, "glass.js:15 add"},
{(const void*)w17964, "scene.js:331 settles"},
{(const void*)w18000, "scene.js:468 broken"},
{(const void*)f18048, "scene.js:644 P15"},
{(const void*)w18228, "profile.js:12 function"},
{(const void*)w18253, "garage.js:33 show4"},
{(const void*)w18553, "crowd.js:240 function"},
{(const void*)w18682, "surroundlife.js:93 function"},
{(const void*)w18890, "surround.js:101 function"},
{(const void*)w18989, "surround.js:210 function"},
{(const void*)w19044, "surround.js:288 function"},
{(const void*)w19050, "station.js:13 landOf2"},
{(const void*)w19081, "station.js:88 fadeOut"},
{(const void*)w19173, "radio.js:34 function"},
{(const void*)w19190, "announcer.js:23 function"},
{(const void*)w19191, "announcer.js:24 keep"},
{(const void*)f19247, "announcer.js:82 ago"}, {(const void*)w19247, "announcer.js:82 ago"},
{(const void*)w19377, "venue.js:12 four3"},
{(const void*)f19445, "venue.js:121 PY"}, {(const void*)w19445, "venue.js:121 PY"},
{(const void*)w19582, "roadaid.js:87 constructor"},
{(const void*)w19629, "reins.js:25 back"},
{(const void*)w19837, "hello.js:19 pic2"},
{(const void*)w19851, "hello.js:31 function"},
{(const void*)w19868, "hello.js:44 close"},
{(const void*)w19880, "hello.js:58 fit"},
{(const void*)w19926, "pad.js:59 function"},
{(const void*)w20043, "story.js:38 then"},
{(const void*)w20084, "story.js:116 lines"},
{(const void*)w20090, "story.js:127 only"},
{(const void*)w20125, "story.js:194 log"},
{(const void*)w20162, "story.js:260 log"},
{(const void*)w20167, "story.js:268 ask"},
{(const void*)w20260, "story.js:422 ask"},
{(const void*)w20263, "story.js:426 log"},
{(const void*)w20296, "story.js:489 function"},
{(const void*)w20299, "story.js:498 function"},
{(const void*)w20434, "career.js:288 score"},
{(const void*)w20446, "career.js:303 builtHorn"},
{(const void*)w20486, "career.js:409 function"},
{(const void*)w20575, "career.js:503 b"},
{(const void*)w20585, "career.js:505 ok"},
{(const void*)w20602, "career.js:555 function"},
{(const void*)w20630, "career.js:571 function"},
{(const void*)w20658, "career.js:600 function"},
{(const void*)w20673, "career.js:624 enter"},
{(const void*)w20743, "career.js:889 southern"},
{(const void*)w20845, "career.js:1019 function"},
{(const void*)w21088, "shopmarta.js:32 function"},
{(const void*)w21127, "shopway.js:22 do"},
{(const void*)w21209, "shopollie.js:81 parked"},
{(const void*)w21307, "shopollie.js:183 function"},
{(const void*)w21344, "shophome.js:1 STORIES"},
{(const void*)w21418, "shophome.js:5 rng5"},
{(const void*)w21431, "shophome.js:27 cold2"},
{(const void*)w21652, "shopshed.js:115 play"},
{(const void*)w21656, "shopshed.js:150 lying4"},
{(const void*)w21682, "shopshed.js:291 bow3"},
{(const void*)w21824, "shoplife.js:48 function"},
{(const void*)f21825, "shoplife.js:48 up6"},
{(const void*)w21837, "shoplife.js:55 function"},
{(const void*)w22091, "shopdeal.js:38 function"},
{(const void*)w22171, "shopfilm.js:28 sounds"},
{(const void*)w22194, "shopfilm.js:55 function"},
{(const void*)w22312, "firstevening.js:42 still"},
{(const void*)w22424, "tin.js:16 function"},
{(const void*)w22430, "tin.js:44 begin"},
{(const void*)w22529, "weekcard.js:28 rain"},
{(const void*)w22535, "weekcard.js:33 cup3"},
{(const void*)w22655, "weekcard.js:144 live"},
{(const void*)w22799, "storyart.js:57 function"},
{(const void*)w22834, "storyart.js:86 magnet"},
{(const void*)w22932, "storyart.js:132 over"},
{(const void*)w22940, "storyart.js:136 function"},
{(const void*)w23040, "storyart.js:190 function"},
{(const void*)w23051, "storyart.js:195 nilsnear"},
{(const void*)w23173, "storyart.js:249 does"},
{(const void*)w23292, "roadcards.js:50 road6"},
{(const void*)w23299, "roadcards.js:56 pack"},
{(const void*)w23312, "roadcards.js:61 back"},
{(const void*)w23378, "roadcards.js:112 count"},
{(const void*)w23389, "careerview.js:11 num6"},
{(const void*)w23394, "careerview.js:13 perGal"},
{(const void*)w23453, "careerview.js:130 began"},
{(const void*)w23480, "careerview.js:157 function"},
{(const void*)w23623, "storyvoice.js:29 stop"},
{(const void*)w23624, "main.js:14 $"},
{(const void*)w23733, "main.js:274 handDown"},
{(const void*)w23740, "main.js:280 function"},
{(const void*)w23890, "main.js:410 function"},
{(const void*)w23891, "main.js:411 slide3"},
{(const void*)w23906, "main.js:420 driver"},
{(const void*)w24102, "main.js:563 function"},
{(const void*)w24119, "main.js:592 afterHeat"},
{(const void*)w24199, "main.js:640 function"},
{(const void*)w24218, "main.js:655 spoken"},
{(const void*)w24232, "main.js:782 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
