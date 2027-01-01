#include "game.hpp"
// mast 41960
Value f575(Value K2_12732, Value P15_12733, Value a2_12734, double H7_12735, double on14_12736) { 
(void)({ const Value t8307 = P15_12733; ({ const Value t8308[] = {listed({listed({Value((num(a2_12734) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12734) - 1.6)), Value(H7_12735)})}), listed({listed({add(a2_12734, Value(2.6)), Value((-1.0))}), listed({add(a2_12734, Value(1.6)), Value(H7_12735)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12733, NM(302), SITE(5177))))))}; invoke(t8307, NM(571), SITE(5178), t8308, uint32_t(5)); }); });
(void)({ const Value t8309 = P15_12733; ({ const Value t8310[] = {listed({listed({listed({Value((num(a2_12734) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12734) - 1.6)), Value(H7_12735)})}), listed({listed({add(a2_12734, Value(2.6)), Value((-1.0))}), listed({add(a2_12734, Value(1.6)), Value(H7_12735)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12733, NM(302), SITE(5179))))))}; invoke(t8309, NM(210), SITE(5180), t8310, uint32_t(3)); }); });
(void)({ const Value t8311 = P15_12733; ({ const Value t8312[] = {Value((num(a2_12734) - 5.0)), Value(H7_12735), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t8311, NM(476), SITE(5181), t8312, uint32_t(5)); }); });
if ((on14_12736 > 0.02)) {
{
(void)({ const Value t8313 = P15_12733; ({ const Value t8314[] = {Value((num(a2_12734) - 4.6)), Value((H7_12735 + 0.4)), Value(9.2), Value(4.2), ({ const Value t8315 = K2_12732; ({ const Value t8316[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12736))}; invoke(t8315, NM(555), SITE(5182), t8316, uint32_t(2)); }); }), Value(false)}; invoke(t8313, NM(476), SITE(5183), t8314, uint32_t(6)); }); });
Value c2_12737 = get(K2_12732, NM(186), SITE(5184)); double r4_12738 = (26.0 * num(get(P15_12733, NM(302), SITE(5185)))); Value x_12739 = ({ const Value t8317 = P15_12733; ({ const Value t8318[] = {a2_12734}; invoke(t8317, NM(477), SITE(5186), t8318, uint32_t(1)); }); }); Value y_12740 = ({ const Value t8319 = P15_12733; ({ const Value t8320[] = {Value((H7_12735 + 2.5))}; invoke(t8319, NM(560), SITE(5187), t8320, uint32_t(1)); }); }); Value g_12741 = ({ const Value t8321 = c2_12737; ({ const Value t8322[] = {x_12739, y_12740, Value(0.0), x_12739, y_12740, Value(r4_12738)}; invoke(t8321, NM(44), SITE(5188), t8322, uint32_t(6)); }); });
(void)({ const Value t8323 = g_12741; ({ const Value t8324[] = {Value(0.0), ({ const Value t8325 = K2_12732; ({ const Value t8326[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12736))}; invoke(t8325, NM(555), SITE(5189), t8326, uint32_t(2)); }); })}; invoke(t8323, NM(45), SITE(5190), t8324, uint32_t(2)); }); });
(void)({ const Value t8327 = g_12741; ({ const Value t8328[] = {Value(0.25), ({ const Value t8329 = K2_12732; ({ const Value t8330[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12736))}; invoke(t8329, NM(555), SITE(5191), t8330, uint32_t(2)); }); })}; invoke(t8327, NM(45), SITE(5192), t8328, uint32_t(2)); }); });
(void)({ const Value t8331 = g_12741; ({ const Value t8332[] = {Value(0.6), ({ const Value t8333 = K2_12732; ({ const Value t8334[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12736))}; invoke(t8333, NM(555), SITE(5193), t8334, uint32_t(2)); }); })}; invoke(t8331, NM(45), SITE(5194), t8332, uint32_t(2)); }); });
(void)({ const Value t8335 = g_12741; ({ const Value t8336[] = {Value(1.0), ({ const Value t8337 = K2_12732; ({ const Value t8338[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t8337, NM(555), SITE(5195), t8338, uint32_t(2)); }); })}; invoke(t8335, NM(45), SITE(5196), t8336, uint32_t(2)); }); });
(void)({ const Value t8339 = g_12741; set(c2_12737, NM(27), t8339, SITE(5197)); t8339; });
(void)({ const Value t8340 = c2_12737; ({ const Value t8341[] = {Value((num(x_12739) - r4_12738)), Value((num(y_12740) - r4_12738)), Value((2.0 * r4_12738)), Value((2.0 * r4_12738))}; invoke(t8340, NM(46), SITE(5198), t8341, uint32_t(4)); }); });
}
}
return undefined;
}
// fronts 44388
Value f602(Value K2_12949) { Globals& G = *now_; 
const Value t8964 = K2_12949; needObject(t8964); Value c2_12950 = get(t8964, NM(186), SITE(5595)); Value world_12951 = get(t8964, NM(500), SITE(5596)); Value items_12952 = get(t8964, NM(450), SITE(5597)); Value s2_12953 = get(t8964, NM(103), SITE(5598)); Value f3_12954 = get(t8964, NM(116), SITE(5599)); Value dz_12955 = get(t8964, NM(587), SITE(5600)); double z_12956 = 60.0; double m3_12957 = (num(f3_12954) / num(add(Value(z_12956), dz_12955))); double G22_12958 = 15.5; double a2_12959 = std::floor((((num(s2_12953) - ((num(s2_12953) - num(get(K2_12949, NM(498), SITE(5601)))) * 1.3)) - 30.0) / G22_12958)); double b_12960 = std::ceil((num(add(s2_12953, Value(((num(get(K2_12949, NM(499), SITE(5602))) - num(s2_12953)) * 1.3)))) / G22_12958));
{ Box* i_12961 = box(Value(a2_12959));
for (bool t8965 = false;; t8965 = true) { if (t8965) { i_12961 = box(i_12961->v); (i_12961->v = Value((num(i_12961->v) + 1.0)));
 } if (!less(i_12961->v, Value(b_12960), 2)) break;
{
double X_12962 = (num(i_12961->v) * G22_12958); Value t_12964 = ({ const Value t8966[] = {K2_12949, Value(X_12962)}; call(G.homeAt_1029, undefined, t8966, uint32_t(2)); });
if ((!truthy(t_12964) || !truthy(({ const Value t8967 = K2_12949; ({ const Value t8968[] = {Value((X_12962 + 7.0)), Value(22.0)}; invoke(t8967, NM(598), SITE(5603), t8968, uint32_t(2)); }); })))) {
continue;
}
Value x_12965 = ({ const Value t8969 = K2_12949; ({ const Value t8970[] = {Value(X_12962), Value(z_12956)}; invoke(t8969, NM(592), SITE(5604), t8970, uint32_t(2)); }); }); Value y_12966 = add(({ const Value t8971 = K2_12949; ({ const Value t8972[] = {({ const Value t8973 = world_12951; ({ const Value t8974[] = {Value((X_12962 + 6.0))}; invoke(t8973, NM(42), SITE(5605), t8974, uint32_t(1)); }); }), Value(z_12956)}; invoke(t8971, NM(593), SITE(5606), t8972, uint32_t(2)); }); }), Value(2.0));
if ((less(x_12965, add(get(K2_12949, NM(595), SITE(5607)), Value(10.0)), 1) || less(x_12965, Value((num(get(get(K2_12949, NM(476), SITE(5608)), NM(7), SITE(5609))) - (24.0 * m3_12957))), 0))) {
continue;
}
double mid6_12967 = Jround(((num(({ Value t8975 = get(t_12964, NM(103), SITE(5610)); add(t8975, get(t_12964, NM(101), SITE(5611))); })) / 2.0) / G22_12958));
if (((equal(i_12961->v, Value(mid6_12967)) || equal(i_12961->v, Value((mid6_12967 + 1.0)))) || less(f603(0.0, world_12951, i_12961), Value(0.12), 0))) {
continue;
}
bool inn_12968 = less(f603(1.0, world_12951, i_12961), Value(0.16), 0); double w_12969 = (inn_12968 ? 14.4 : (9.0 + (5.0 * num(f603(2.0, world_12951, i_12961))))); double fl_12970 = (inn_12968 ? 2.0 : (1.0 + (less(f603(3.0, world_12951, i_12961), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f583(K2_12949, x_12965, y_12966, Value(m3_12957), made(SHAPE(86), {Value(w_12969), Value(fl_12970), ({ Value t8976 = get(world_12951, NM(492), SITE(5612)); add(t8976, Value((num(i_12961->v) * 13.0))); }), Value(less(f603(4.0, world_12951, i_12961), Value(0.62), 0)), Value((inn_12968 || less(f603(5.0, world_12951, i_12961), Value(0.25), 0)))}));
if ((inn_12968 || less(f603(5.0, world_12951, i_12961), Value(0.25), 0))) {
{
double j_12972 = Jmod((Jmod(num(i_12961->v), 6.0) + 6.0), 6.0); double half6_12973 = (less(f603(6.0, world_12951, i_12961), Value(0.5), 0) ? 6.0 : 0.0); Value n3_12974 = (inn_12968 ? element(listed({TX(571), TX(572), TX(573), TX(574), TX(575), TX(576), TX(577), TX(578), TX(579), TX(580), TX(581), TX(582)}), (j_12972 + half6_12973)) : element(listed({TX(583), TX(584), TX(585), TX(586), TX(587), TX(588), TX(589), TX(590), TX(591), TX(592), TX(593), TX(594)}), (j_12972 + half6_12973)));
(void)({ const Value t8979 = ({ const Value t8977 = K2_12949; ({ const Value t8978[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_12957)))), Value(700.0)}; invoke(t8977, NM(586), SITE(5613), t8978, uint32_t(2)); }); }); set(c2_12950, NM(26), t8979, SITE(5614)); t8979; });
Value W9_12975 = add(get(({ const Value t8980 = c2_12950; ({ const Value t8981[] = {n3_12974}; invoke(t8980, NM(28), SITE(5615), t8981, uint32_t(1)); }); }), NM(29), SITE(5616)), Value(6.0)); double h4_12976 = (1.25 * m3_12957);
(void)({ const Value t8986 = ({ const Value t8982 = K2_12949; ({ const Value t8983[] = {({ const Value t8984 = get(K2_12949, NM(207), SITE(5617)); ({ const Value t8985[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t8984, NM(193), SITE(5618), t8985, uint32_t(1)); }); })}; invoke(t8982, NM(555), SITE(5619), t8983, uint32_t(1)); }); }); set(c2_12950, NM(27), t8986, SITE(5620)); t8986; });
(void)({ const Value t8987 = c2_12950; ({ const Value t8988[] = {Value(({ Value t8989 = add(x_12965, Value(((w_12969 / 2.0) * m3_12957))); (num(t8989) - (num(W9_12975) / 2.0)); })), Value((num(y_12966) - (3.4 * m3_12957))), W9_12975, Value(h4_12976)}; invoke(t8987, NM(46), SITE(5621), t8988, uint32_t(4)); }); });
(void)({ const Value t8993 = ({ const Value t8990 = K2_12949; ({ const Value t8991[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t8992 = (0.55 + (0.4 * num(get(get(K2_12949, NM(207), SITE(5622)), NM(576), SITE(5623))))); (t8992 + (0.3 * num(get(get(K2_12949, NM(207), SITE(5624)), NM(65), SITE(5625))))); }))}; invoke(t8990, NM(555), SITE(5626), t8991, uint32_t(2)); }); }); set(c2_12950, NM(27), t8993, SITE(5627)); t8993; });
(void)({ const Value t8994 = TX(11); set(c2_12950, NM(31), t8994, SITE(5628)); t8994; });
(void)({ const Value t8995 = c2_12950; ({ const Value t8996[] = {n3_12974, add(x_12965, Value(((w_12969 / 2.0) * m3_12957))), Value((num(y_12966) - (2.42 * m3_12957)))}; invoke(t8995, NM(33), SITE(5629), t8996, uint32_t(3)); }); });
(void)({ const Value t8997 = TX(13); set(c2_12950, NM(31), t8997, SITE(5630)); t8997; });
}
}
if (((less(get(get(K2_12949, NM(207), SITE(5631)), NM(65), SITE(5632)), Value(0.01), 1) && less(get(K2_12949, NM(613), SITE(5633)), Value(0.5), 1)) && less(f603(7.0, world_12951, i_12961), Value(0.6), 0))) {
{
{ double e_12977 = 0.0;
for (; (e_12977 <= 12.0); (e_12977 = (e_12977 + 1.0))) {
{
(void)({ const Value t9003 = ({ const Value t8999 = K2_12949; ({ const Value t9000[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t9001 = get(K2_12949, NM(207), SITE(5634)); ({ const Value t9002[] = {f603(22.0, world_12951, i_12961), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t9001, NM(220), SITE(5635), t9002, uint32_t(4)); }); }))))}; invoke(t8999, NM(555), SITE(5636), t9000, uint32_t(2)); }); }); set(c2_12950, NM(27), t9003, SITE(5637)); t9003; });
(void)({ const Value t9004 = c2_12950; ({ const Value t9005[] = {add(x_12965, Value((((w_12969 * m3_12957) * e_12977) / 12.0))), Value((num(y_12966) - ((3.1 + (0.3 * std::sin((e_12977 * 1.05)))) * m3_12957))), Value(1.3), Value(1.3)}; invoke(t9004, NM(46), SITE(5638), t9005, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w602(const Call& c) { (void)c;  return Value(f602(c[0])); }
// function 46662
Value w650(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13356 = num(c.fn->held_()[0]); const double w_13351 = num(c.fn->held_()[1]);  Value q2_13360 = c[0]; 
return ({ const Value t9832 = ({ const bool t9829 = equal(get(q2_13360, NM(83), SITE(6110)), TX(616)); !t9829 ? Value(t9829) : ({ Value t9828 = G.ROOM4_1266; element(t9828, get(q2_13360, NM(478), SITE(6111))); }); }); !truthy(t9832) ? t9832 : Value(({ double t9831 = std::fabs(((here3_13356 + (w_13351 / 2.0)) - num(get(q2_13360, NM(103), SITE(6112))))); less(Value(t9831), add(({ Value t9830 = G.ROOM4_1266; element(t9830, get(q2_13360, NM(478), SITE(6113))); }), Value((w_13351 / 2.0))), 0); })); });
}
// left 48460
double f658(Value F6_13368, Box* side8_13374, double e_13400, double late3_13401) { 
return ({ Value t9893 = get(F6_13368, NM(673), SITE(6140)); (num(t9893) - ({ double t9892 = (num(side8_13374->v) * e_13400); Jmax(t9892, (num(side8_13374->v) * late3_13401)); })); });
}
// vary 48638
Value f677(Value x2_13578, Box* seed2_13423, Value id_13491) { Globals& G = *now_; 
return ({ const Value t10435[] = {Value(0.35), Value(1.55), ({ const Value t10436[] = {({ const Value t10437[] = {seed2_13423->v, add(Value(51.0), id_13491), Value((num(x2_13578) / 6500.0))}; call(G.noise_269, undefined, t10437, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t10436, uint32_t(3)); })}; call(G.mix3_265, undefined, t10435, uint32_t(3)); });
}
// next3 48577
Value f753(Value c2_13882, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423) { 
return (({ Value t10766 = add(get(c2_13882, NM(495), SITE(6716)), Value(1.0)); less(t10766, lengthOf(f746(get(c2_13882, NM(632), SITE(6717)), journeys9_13433, JOURNEYS_13427, seed2_13423), SITE(6718)), 0); }) ? ({ Value t10765 = f746(get(c2_13882, NM(632), SITE(6713)), journeys9_13433, JOURNEYS_13427, seed2_13423); element(t10765, add(get(c2_13882, NM(495), SITE(6714)), Value(1.0))); }) : element(f746(add(get(c2_13882, NM(632), SITE(6715)), Value(1.0)), journeys9_13433, JOURNEYS_13427, seed2_13423), 0.0));
}
// function 48600
Value w773(const Call& c) { (void)c;   const Value key7_13921 = c.fn->held_()[0];  Value q2_13923 = c[0]; 
return Value(equal(f770(element(q2_13923, 0.0)), key7_13921));
}
// function 49197
Value w823(const Call& c) { (void)c;   const double x_14087 = num(c.fn->held_()[0]);  Value w_14088 = c[0]; 
return Value((less(Value(x_14087), get(w_14088, NM(7), SITE(6948)), 3) && less(Value(x_14087), get(w_14088, NM(101), SITE(6949)), 0)));
}
// q2 49216
double f827(Value a2_14124) { Globals& G = *now_; 
return ({ double t11054 = Jmod(num(a2_14124), 360.0); (t11054 * G.RAD4_1466); });
}
// disc2 49619
Value f843(Value R6_14320, Value col_14321, Value c2_14303, Value x_14306, Value r4_14307) { Globals& G = *now_; 
(void)({ const Value t11451 = col_14321; set(c2_14303, NM(27), t11451, SITE(7252)); t11451; });
(void)({ const Value t11452 = c2_14303; invoke(t11452, NM(119), SITE(7253), nullptr, uint32_t(0)); });
(void)({ const Value t11453 = c2_14303; ({ const Value t11454[] = {x_14306, r4_14307, R6_14320, Value(0.0), Value(G.TAU13_1534)}; invoke(t11453, NM(275), SITE(7254), t11454, uint32_t(5)); }); });
(void)({ const Value t11455 = c2_14303; invoke(t11455, NM(204), SITE(7255), nullptr, uint32_t(0)); });
return undefined;
}
// function 56848
Value w937(const Call& c) { (void)c;     Value q2_15227 = c[0]; 
return element(q2_15227, 2.0);
}
// skis 57650
Value w1054(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value it_15330 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value line10_15321 = c.fn->held_()[4]; const Value c2_15317 = c.fn->held_()[5]; const Value w_15318 = c.fn->held_()[6];   
for (Walk t14279(listed({Value(0.0), Value(0.075)})); t14279.next();) { Value q2_15388 = t14279.now();
(void)({ Value t14281 = listed({listed({Value((num(x_15328) - 0.74)), add(add(y_15329, Value(0.02)), q2_15388)}), listed({add(x_15328, Value(0.8)), add(add(y_15329, Value(0.1)), q2_15388)}), listed({add(x_15328, Value(0.9)), add(add(y_15329, Value(0.16)), q2_15388)})}); f964(t14281, 0.035, (truthy(q2_15388) ? it_15330 : ({ const Value t14280[] = {TX(890)}; call(tint4_15320, undefined, t14280, uint32_t(1)); })), line10_15321, c2_15317, w_15318); });
}
(void)({ Value t14283 = listed({listed({Value((num(x_15328) - 0.5)), Value((num(y_15329) - 0.02))}), listed({add(x_15328, Value(0.66)), add(y_15329, Value(0.02))})}); f964(t14283, 0.016, ({ const Value t14282[] = {TX(891)}; call(tint4_15320, undefined, t14282, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// kin3 57938
Value f1061(Value c2_15409_p, Value name_15410, Value x_15411, Value y_15412, Value m0_15413, Value o_15414) { Globals& G = *now_; Box* c2_15409 = box(c2_15409_p); if (missing(o_15414)) o_15414 = Value(object()); 
Value q2_15415 = ({ const Value t14338[] = {element(G.KIN2_1895, name_15410)}; call(G.build2_1909, undefined, t14338, uint32_t(1)); }); Value S44_15416 = get(q2_15415, NM(103), SITE(9168)); double k_15417 = 1.0; double m3_15418 = (((num(m0_15413) * num(({ const Value t14339 = get(o_15414, NM(152), SITE(9169)); truthy(t14339) ? t14339 : Value(1.0); }))) * num(S44_15416)) * k_15417); double px3_15419 = m3_15418; bool young2_15420 = less(({ const Value t14340 = get(o_15414, NM(152), SITE(9170)); truthy(t14340) ? t14340 : Value(1.0); }), Value(0.75), 0); Value id_15421 = ({ const Value t14341[] = {o_15414}; call(G.seedOf_1904, undefined, t14341, uint32_t(1)); }); Value T6_15422 = ({ const Value t14343 = get(o_15414, NM(502), SITE(9171)); !t14343.none() ? t14343 : Value((num(({ const Value t14342 = get(o_15414, NM(983), SITE(9172)); truthy(t14342) ? t14342 : Value(0.0); })) / 1.4)); }); bool step5_15423 = ({ Value t14344 = get(o_15414, NM(496), SITE(9173)); !equal(t14344, ({ 0.0; undefined; })); }); bool fine2_15424 = (px3_15419 > 19.0); bool near15_15425 = (px3_15419 > 30.0); bool close3_15426 = (px3_15419 > 48.0); double lw_15427 = (num(({ const Value t14345 = get(o_15414, NM(4), SITE(9174)); truthy(t14345) ? t14345 : Value(0.8); })) / m3_15418); Value line10_15428 = ({ const Value t14346 = get(o_15414, NM(49), SITE(9175)); truthy(t14346) ? t14346 : G.INK3_1910; }); Value suit2_15429 = get(o_15414, NM(880), SITE(9176));
Value coat3_15430 = ({ const Value t14352 = ({ const bool t14347 = !truthy(suit2_15429); !t14347 ? Value(t14347) : get(o_15414, NM(168), SITE(9177)); }); !truthy(t14352) ? t14352 : ({ Value t14351 = get(q2_15415, NM(984), SITE(9178)); element(t14351, ({ const Value t14348[] = {Value(({ Value t14350 = ({ const Value t14349[] = {id_15421, Value(41.0)}; call(G.hash_268, undefined, t14349, uint32_t(2)); }); (num(t14350) * num(lengthOf(get(q2_15415, NM(984), SITE(9179)), SITE(9180)))); }))}; call(G.floor2_1872, undefined, t14348, uint32_t(1)); })); }); }); Value given3_15431 = ({ const Value t14353 = get(o_15414, NM(985), SITE(9181)); truthy(t14353) ? t14353 : Value(!truthy(coat3_15430)); }); Value base11_15432 = (truthy(given3_15431) ? get(o_15414, NM(204), SITE(9182)) : ({ const Value t14354 = o_15414; ({ const Value t14355[] = {element(coat3_15430, 0.0)}; invoke(t14354, NM(168), SITE(9183), t14355, uint32_t(1)); }); })); Value pat_15433 = (truthy(suit2_15429) ? TX(2) : element(({ const Value t14360 = coat3_15430; truthy(t14360) ? t14360 : ({ Value t14359 = get(q2_15415, NM(984), SITE(9184)); element(t14359, ({ const Value t14356[] = {Value(({ Value t14358 = ({ const Value t14357[] = {id_15421, Value(41.0)}; call(G.hash_268, undefined, t14357, uint32_t(2)); }); (num(t14358) * num(lengthOf(get(q2_15415, NM(984), SITE(9185)), SITE(9186)))); }))}; call(G.floor2_1872, undefined, t14356, uint32_t(1)); })); }); }), 2.0)); Value other2_15434 = (truthy(suit2_15429) ? base11_15432 : (truthy(given3_15431) ? ({ const Value t14365 = get(o_15414, NM(986), SITE(9187)); truthy(t14365) ? t14365 : ({ const Value t14361[] = {base11_15432, (less(({ Value t14364 = element(({ const Value t14362[] = {base11_15432}; call(G.rgb6_1876, undefined, t14362, uint32_t(1)); }), 0.0); add(t14364, element(({ const Value t14363[] = {base11_15432}; call(G.rgb6_1876, undefined, t14363, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(897) : TX(898)), Value(0.6)}; call(G.blend3_1878, undefined, t14361, uint32_t(3)); }); }) : ({ const Value t14366 = o_15414; ({ const Value t14367[] = {element(coat3_15430, 1.0)}; invoke(t14366, NM(168), SITE(9188), t14367, uint32_t(1)); }); }))); Value hcol_15435 = (truthy(suit2_15429) ? ({ const Value t14368 = get(o_15414, NM(255), SITE(9189)); truthy(t14368) ? t14368 : base11_15432; }) : (truthy(get(q2_15415, NM(987), SITE(9191))) ? other2_15434 : (truthy(({ const bool t14370 = equal(pat_15433, TX(899)); t14370 ? Value(t14370) : ({ const bool t14369 = equal(pat_15433, TX(201)); !t14369 ? Value(t14369) : get(q2_15415, NM(506), SITE(9190)); }); })) ? other2_15434 : base11_15432))); Value ink2_15436 = ({ const Value t14371[] = {base11_15432, TX(900), Value(0.82)}; call(G.blend3_1878, undefined, t14371, uint32_t(3)); }); Value pale2_15437 = ({ const Value t14372[] = {base11_15432, TX(901), Value(0.55)}; call(G.blend3_1878, undefined, t14372, uint32_t(3)); });
Value L42_15438 = (truthy(({ const Value t14382 = G.DARKLEG_1907; ({ const Value t14383[] = {pat_15433}; invoke(t14382, NM(84), SITE(9198), t14383, uint32_t(1)); }); })) ? ({ const Value t14373[] = {base11_15432, (equal(pat_15433, TX(904)) ? TX(902) : TX(903)), Value((equal(pat_15433, TX(904)) ? 0.25 : 0.72))}; call(G.blend3_1878, undefined, t14373, uint32_t(3)); }) : (truthy(({ const Value t14380 = G.PALELEG_1908; ({ const Value t14381[] = {pat_15433}; invoke(t14380, NM(84), SITE(9197), t14381, uint32_t(1)); }); })) ? ((equal(pat_15433, TX(906)) || equal(pat_15433, TX(907))) ? (({ Value t14376 = element(({ const Value t14374[] = {base11_15432}; call(G.rgb6_1876, undefined, t14374, uint32_t(1)); }), 0.0); less(t14376, element(({ const Value t14375[] = {other2_15434}; call(G.rgb6_1876, undefined, t14375, uint32_t(1)); }), 0.0), 1); }) ? base11_15432 : other2_15434) : (equal(pat_15433, TX(905)) ? pale2_15437 : other2_15434)) : (truthy(get(q2_15415, NM(988), SITE(9196))) ? (truthy(get(o_15414, NM(168), SITE(9195))) ? ({ const Value t14377 = o_15414; ({ const Value t14378[] = {get(q2_15415, NM(988), SITE(9192))}; invoke(t14377, NM(168), SITE(9193), t14378, uint32_t(1)); }); }) : ({ const Value t14379[] = {base11_15432, get(q2_15415, NM(988), SITE(9194)), Value(0.85)}; call(G.blend3_1878, undefined, t14379, uint32_t(3)); })) : (equal(pat_15433, TX(908)) ? other2_15434 : base11_15432))));
Value calm2_15439 = ({ const Value t14385 = ({ const Value t14384 = get(o_15414, NM(989), SITE(9199)); truthy(t14384) ? t14384 : Value(!fine2_15424); }); truthy(t14385) ? t14385 : Value(step5_15423); }); Value look7_15440 = (truthy(({ const Value t14391 = ({ const Value t14390 = ({ const Value t14389 = ({ const Value t14388 = get(q2_15415, NM(987), SITE(9201)); truthy(t14388) ? t14388 : calm2_15439; }); truthy(t14389) ? t14389 : Value((less(get(o_15414, NM(990), SITE(9202)), Value(0.3), 1) && !truthy(get(o_15414, NM(256), SITE(9203))))); }); truthy(t14390) ? t14390 : get(o_15414, NM(882), SITE(9204)); }); truthy(t14391) ? t14391 : get(o_15414, NM(991), SITE(9205)); })) ? Value(0.0) : ({ const Value t14387 = get(o_15414, NM(256), SITE(9200)); !t14387.none() ? t14387 : ({ const Value t14386[] = {T6_15422, id_15421, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t14386, uint32_t(8)); }); })); Value itch_15441 = (truthy(({ const Value t14398 = ({ const Value t14397 = ({ const Value t14396 = ({ const Value t14395 = ({ const Value t14394 = ({ const bool t14393 = !truthy(calm2_15439); !t14393 ? Value(t14393) : get(q2_15415, NM(992), SITE(9206)); }); !truthy(t14394) ? t14394 : Value(!truthy(get(o_15414, NM(990), SITE(9207)))); }); !truthy(t14395) ? t14395 : Value(!truthy(get(o_15414, NM(993), SITE(9208)))); }); !truthy(t14396) ? t14396 : Value(!truthy(get(o_15414, NM(882), SITE(9209)))); }); !truthy(t14397) ? t14397 : Value(!truthy(get(o_15414, NM(991), SITE(9210)))); }); !truthy(t14398) ? t14398 : Value(less(look7_15440, Value(0.01), 0)); })) ? ({ const Value t14392[] = {T6_15422, id_15421, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t14392, uint32_t(8)); }) : Value(0.0));
bool blink2_15442 = (near15_15425 && (Jmod(({ double t14399 = (num(T6_15422) * 0.29); (t14399 + (num(id_15421) * 0.173)); }), 1.0) < 0.034)); Value chew_15443 = (truthy(({ const Value t14404 = ({ const bool t14401 = (near15_15425 && !step5_15423); !t14401 ? Value(t14401) : get(q2_15415, NM(994), SITE(9211)); }); !truthy(t14404) ? t14404 : ({ const Value t14403 = get(o_15414, NM(990), SITE(9212)); truthy(t14403) ? t14403 : Value(less(({ const Value t14402[] = {T6_15422, id_15421, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_1903, undefined, t14402, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t14400[] = {add(Value((num(T6_15422) * 8.6)), id_15421)}; call(G.sin4_1864, undefined, t14400, uint32_t(1)); }) : Value(0.0)); double flick3_15444 = (near15_15425 ? ({ Value t14407 = ({ const Value t14405[] = {T6_15422, id_15421, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1903, undefined, t14405, uint32_t(8)); }); (num(t14407) * num(({ const Value t14406[] = {Value((num(T6_15422) * 34.0))}; call(G.sin4_1864, undefined, t14406, uint32_t(1)); }))); }) : 0.0); double flick22_15445 = (near15_15425 ? ({ Value t14410 = ({ const Value t14408[] = {T6_15422, id_15421, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_1903, undefined, t14408, uint32_t(8)); }); (num(t14410) * num(({ const Value t14409[] = {Value((num(T6_15422) * 31.0))}; call(G.sin4_1864, undefined, t14409, uint32_t(1)); }))); }) : 0.0); double breath_15446 = (near15_15425 ? (num(({ const Value t14411[] = {add(Value((num(T6_15422) * 1.7)), id_15421)}; call(G.sin4_1864, undefined, t14411, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t14412 = c2_15409->v; invoke(t14412, NM(35), SITE(9213), nullptr, uint32_t(0)); });
(void)({ const Value t14413 = c2_15409->v; ({ const Value t14414[] = {x_15411, y_15412}; invoke(t14413, NM(187), SITE(9214), t14414, uint32_t(2)); }); });
if (truthy(get(o_15414, NM(380), SITE(9215)))) {
(void)({ const Value t14415 = c2_15409->v; ({ const Value t14416[] = {Value((-num(get(o_15414, NM(380), SITE(9216)))))}; invoke(t14415, NM(279), SITE(9217), t14416, uint32_t(1)); }); });
}
(void)({ const Value t14417 = c2_15409->v; ({ const Value t14418[] = {Value((num(({ const Value t14419 = get(o_15414, NM(370), SITE(9218)); truthy(t14419) ? t14419 : Value(1.0); })) * m3_15418)), Value((-m3_15418))}; invoke(t14417, NM(188), SITE(9219), t14418, uint32_t(2)); }); });
(void)({ Value t14422 = c2_15409->v; ({ const Value t14421 = ({ const Value t14420 = TX(225); set(c2_15409->v, NM(325), t14420, SITE(9220)); t14420; }); set(t14422, NM(303), t14421, SITE(9221)); t14421; }); });
Value al_15447 = get(c2_15409->v, NM(30), SITE(9222)); Value eat_15448 = ({ const Value t14423[] = {({ const Value t14424 = get(o_15414, NM(990), SITE(9223)); truthy(t14424) ? t14424 : Value(0.0); })}; call(G.clamp4_264, undefined, t14423, uint32_t(1)); });
double ph_15449 = (step5_15423 ? ({ Value t14425 = get(o_15414, NM(496), SITE(9224)); (num(t14425) / G.TAU17_1863); }) : 0.0); Value leap3_15450 = ({ const Value t14426 = get(o_15414, NM(756), SITE(9225)); truthy(t14426) ? t14426 : Value(0.0); }); Value g_15451 = (truthy(get(o_15414, NM(617), SITE(9227))) ? (truthy(({ const Value t14427 = get(q2_15415, NM(995), SITE(9226)); !truthy(t14427) ? t14427 : Value((px3_15419 > 0.0)); })) ? TX(909) : TX(910)) : TX(501)); const Value t14428 = listOf(element(G.GAITS_1897, g_15451)); Value OFF7_15452 = element(t14428, 0.0); Value duty_15453 = element(t14428, 1.0); double bob_15454 = (step5_15423 ? ({ double t14430 = (truthy(get(o_15414, NM(617), SITE(9228))) ? 0.035 : 0.012); (t14430 * num(({ const Value t14429[] = {Value(((ph_15449 * G.TAU17_1863) * 2.0))}; call(G.sin4_1864, undefined, t14429, uint32_t(1)); }))); }) : breath_15446); double down5_15455 = (truthy(get(o_15414, NM(993), SITE(9229))) ? 1.0 : 0.0); double drop4_15456 = (truthy(down5_15455) ? ({ double t14432 = (num(({ const Value t14431[] = {element(get(q2_15415, NM(246), SITE(9230)), 1.0), element(get(q2_15415, NM(249), SITE(9231)), 1.0)}; call(G.min4_1866, undefined, t14431, uint32_t(2)); })) - 0.13); (t14432 - num(element(get(q2_15415, NM(996), SITE(9232)), 2.0))); }) : 0.0);
double rise_15457 = ({ Value t14435 = ({ const Value t14433 = get(o_15414, NM(654), SITE(9233)); truthy(t14433) ? t14433 : Value(0.0); }); (num(t14435) / (num(S44_15416) * num(({ const Value t14434 = get(o_15414, NM(152), SITE(9234)); truthy(t14434) ? t14434 : Value(1.0); })))); }); Value sit2_15458 = ({ const Value t14436 = get(o_15414, NM(244), SITE(9235)); truthy(t14436) ? t14436 : Value(0.0); }); double tilt2_15459 = ({ double t14444 = ({ double t14441 = ({ double t14438 = (truthy(get(o_15414, NM(991), SITE(9237))) ? (0.5 * num(get(o_15414, NM(991), SITE(9236)))) : 0.0); (t14438 + (truthy(sit2_15458) ? (num(({ const Value t14437[] = {q2_15415}; call(G.sitAt_1898, undefined, t14437, uint32_t(1)); })) * num(sit2_15458)) : 0.0)); }); (t14441 + (truthy(rise_15457) ? std::asin(num(({ const Value t14439[] = {Value(((rise_15457 * 0.82) / ({ Value t14440 = element(get(q2_15415, NM(249), SITE(9238)), 0.0); (num(t14440) - num(element(get(q2_15415, NM(246), SITE(9239)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t14439, uint32_t(3)); }))) : 0.0)); }); (t14444 + (truthy(({ const bool t14443 = step5_15423; !t14443 ? Value(t14443) : get(o_15414, NM(617), SITE(9240)); })) ? (0.05 * num(({ const Value t14442[] = {Value(((ph_15449 * G.TAU17_1863) + 0.6))}; call(G.sin4_1864, undefined, t14442, uint32_t(1)); }))) : 0.0)); }); Value px0_15460 = (truthy(({ const Value t14445 = get(o_15414, NM(991), SITE(9243)); truthy(t14445) ? t14445 : sit2_15458; })) ? element(get(q2_15415, NM(249), SITE(9241)), 0.0) : element(get(q2_15415, NM(246), SITE(9242)), 0.0)); Value py0_15461 = (truthy(({ const Value t14446 = get(o_15414, NM(991), SITE(9246)); truthy(t14446) ? t14446 : sit2_15458; })) ? element(get(q2_15415, NM(249), SITE(9244)), 1.0) : element(get(q2_15415, NM(246), SITE(9245)), 1.0)); Value ct_15462 = ({ const Value t14447[] = {Value(tilt2_15459)}; call(G.cos3_1865, undefined, t14447, uint32_t(1)); }); Value st6_15463 = ({ const Value t14448[] = {Value(tilt2_15459)}; call(G.sin4_1864, undefined, t14448, uint32_t(1)); });
Value R6_15464 = Value(function(w1062, "R6", 2, {px0_15460, py0_15461, ct_15462, st6_15463, Value(drop4_15456), Value(bob_15454)}, 2)); Value hip_15465 = ({ Arr* t14449 = array(1); spread(t14449, get(q2_15415, NM(246), SITE(9247))); const Value t14449r = call(R6_15464, undefined, t14449->a, uint32_t(t14449->n)); keep(t14449); t14449r; }); Value elb_15466 = ({ Arr* t14450 = array(1); spread(t14450, get(q2_15415, NM(249), SITE(9248))); const Value t14450r = call(R6_15464, undefined, t14450->a, uint32_t(t14450->n)); keep(t14450); t14450r; });
Value legs_15467 = ({ const Value t14451 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t14452[] = {Value(function(w1063, "", 1, {hip_15465, elb_15466, q2_15415, leap3_15450, Value(step5_15423), Value(ph_15449), OFF7_15452, o_15414, duty_15453, Value(down5_15455), Value(fine2_15424), id_15421, Value(rise_15457), sit2_15458, itch_15441, T6_15422}, 2))}; invoke(t14451, NM(16), SITE(9249), t14452, uint32_t(1)); }); });
Value leg3_15468 = Value(function(w1064, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_15409), 0)}, 2));
double nod_15469 = ((step5_15423 && !truthy(get(q2_15415, NM(987), SITE(9250)))) ? (0.018 * num(({ const Value t14453[] = {Value((((ph_15449 * G.TAU17_1863) * 2.0) + 0.8))}; call(G.sin4_1864, undefined, t14453, uint32_t(1)); }))) : 0.0); Value W9_15470 = ({ Arr* t14454 = array(1); spread(t14454, get(q2_15415, NM(997), SITE(9251))); const Value t14454r = call(R6_15464, undefined, t14454->a, uint32_t(t14454->n)); keep(t14454); t14454r; }); Value C7_15471 = ({ Arr* t14455 = array(1); spread(t14455, get(q2_15415, NM(794), SITE(9252))); const Value t14455r = call(R6_15464, undefined, t14455->a, uint32_t(t14455->n)); keep(t14455); t14455r; }); Value N0_15472 = ({ Arr* t14456 = array(1); spread(t14456, get(q2_15415, NM(529), SITE(9253))); const Value t14456r = call(R6_15464, undefined, t14456->a, uint32_t(t14456->n)); keep(t14456); t14456r; }); Value Ny_15473 = element(get(q2_15415, NM(998), SITE(9254)), 1.0); double hs_15474 = (({ Value t14459 = ({ const Value t14457 = get(q2_15415, NM(34), SITE(9255)); truthy(t14457) ? t14457 : Value(1.0); }); (num(t14459) * num(({ const Value t14458 = get(q2_15415, NM(999), SITE(9256)); truthy(t14458) ? t14458 : Value(1.0); }))); }) * (young2_15420 ? 1.24 : 1.0)); double tug_15475 = ((less(eat_15448, Value(0.6), 1) && !truthy(get(q2_15415, NM(987), SITE(9257)))) ? (0.02 * num(({ const Value t14460[] = {add(Value((num(T6_15422) * 3.1)), id_15421)}; call(G.sin4_1864, undefined, t14460, uint32_t(1)); }))) : 0.0);
Value N8_15476 = listed({add(({ const Value t14461[] = {element(N0_15472, 0.0), add(element(get(q2_15415, NM(998), SITE(9258)), 0.0), Value((truthy(rise_15457) ? 0.02 : 0.0))), ({ const Value t14462[] = {eat_15448, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t14462, uint32_t(3)); })}; call(G.mix3_265, undefined, t14461, uint32_t(3)); }), Value(tug_15475)), ({ const Value t14463[] = {add(element(N0_15472, 1.0), Value(nod_15469)), add(Ny_15473, Value((truthy(rise_15457) ? (rise_15457 * 0.6) : 0.0))), eat_15448}; call(G.mix3_265, undefined, t14463, uint32_t(3)); })});
if ((less(eat_15448, Value(0.0), 1) && less(eat_15448, Value(1.0), 0))) {
(void)({ const Value t14464 = N8_15476; const Value t14465 = Value(0.0); const Value t14466 = element(t14464, t14465); const Value t14467 = add(t14466, Value((0.16 * num(({ const Value t14468[] = {Value((num(eat_15448) * num(G.PI4_1873)))}; call(G.sin4_1864, undefined, t14468, uint32_t(1)); }))))); put(t14464, t14465, t14467); t14467; });
}
if (truthy(sit2_15458)) {
{
(void)({ const Value t14469 = N8_15476; const Value t14470 = Value(0.0); const Value t14471 = element(t14469, t14470); const Value t14472 = add(t14471, Value(({ double t14473 = (0.14 * num(sit2_15458)); (t14473 * (1.0 - num(eat_15448))); }))); put(t14469, t14470, t14472); t14472; });
(void)({ const Value t14474 = N8_15476; const Value t14475 = Value(1.0); const Value t14476 = element(t14474, t14475); const double t14477 = (num(t14476) - ({ double t14478 = (0.06 * num(sit2_15458)); (t14478 * (1.0 - num(eat_15448))); })); put(t14474, t14475, Value(t14477)); t14477; });
}
}
if ((young2_15420 && !truthy(eat_15448))) {
(void)({ const Value t14479 = N8_15476; const Value t14480 = Value(1.0); const Value t14481 = element(t14479, t14480); const double t14482 = (num(t14481) - 0.04); put(t14479, t14480, Value(t14482)); t14482; });
}
if (truthy(itch_15441)) {
{
(void)({ const Value t14483 = N8_15476; const Value t14484 = Value(0.0); const Value t14485 = element(t14483, t14484); const double t14486 = (num(t14485) - (0.22 * num(itch_15441))); put(t14483, t14484, Value(t14486)); t14486; });
(void)({ const Value t14487 = N8_15476; const Value t14488 = Value(1.0); const Value t14489 = element(t14487, t14488); const double t14490 = (num(t14489) - (0.18 * num(itch_15441))); put(t14487, t14488, Value(t14490)); t14490; });
}
}
if (truthy(({ const double t14491 = down5_15455; !truthy(t14491) ? Value(t14491) : Value(less(eat_15448, Value(0.5), 1)); }))) {
(void)({ const Value t14493 = ({ const Value t14492[] = {element(N8_15476, 1.0), Value(0.3)}; call(G.max4_1867, undefined, t14492, uint32_t(2)); }); put(N8_15476, Value(1.0), t14493); t14493; });
}
Value ha_15477 = add(({ Value t14497 = ({ Value t14495 = ({ const Value t14494[] = {get(q2_15415, NM(1000), SITE(9259)), get(q2_15415, NM(1001), SITE(9260)), eat_15448}; call(G.mix3_265, undefined, t14494, uint32_t(3)); }); add(t14495, Value((truthy(itch_15441) ? ((-0.5) * num(itch_15441)) : 0.0))); }); add(t14497, Value(((((near15_15425 && !step5_15423) && !truthy(eat_15448)) && !truthy(get(q2_15415, NM(987), SITE(9261)))) ? (0.1 * num(({ const Value t14496[] = {T6_15422, id_15421, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_1903, undefined, t14496, uint32_t(8)); }))) : 0.0))); }), Value(nod_15469));
Value crest3_15478 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_15481 = less(look7_15440, Value(0.5), 1); double squeeze2_15482 = (less(look7_15440, Value(0.0), 1) ? (turnd_15481 ? (0.55 + ((0.45 * (num(look7_15440) - 0.5)) * 2.0)) : (1.0 - (num(look7_15440) * 0.9))) : 1.0); Value face7_15483 = ({ const bool t14498 = turnd_15481; !t14498 ? Value(t14498) : get(q2_15415, NM(169), SITE(9262)); });




Value shadeF_15488 = ({ const Value t14499[] = {base11_15432, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14499, uint32_t(3)); });
Value toe_15490 = Value(function(w1074, "toe", 1, {q2_15415, Value(reinterpret_cast<uint64_t>(c2_15409), 0), suit2_15429, L42_15438, Value(close3_15426), Value(down5_15455), o_15414, base11_15432}, 2));
Value farLegs_15491 = ({ const Value t14500 = legs_15467; ({ const Value t14501[] = {Value(function(w1075, "", 1, {}, 2))}; invoke(t14500, NM(70), SITE(9263), t14501, uint32_t(1)); }); }); Value nearLegs_15492 = ({ const Value t14502 = legs_15467; ({ const Value t14503[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t14502, NM(70), SITE(9264), t14503, uint32_t(1)); }); });
(void)({ const Value t14504 = shadeF_15488; set(c2_15409->v, NM(27), t14504, SITE(9265)); t14504; });
(void)({ const Value t14505 = c2_15409->v; invoke(t14505, NM(119), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t14506 = farLegs_15491; ({ const Value t14507[] = {leg3_15468}; invoke(t14506, NM(21), SITE(9267), t14507, uint32_t(1)); }); });
if (fine2_15424) {
{
(void)({ Value t14509 = c2_15409->v; ({ const double t14508 = (num(al_15447) * 0.55); set(t14509, NM(30), Value(t14508), SITE(9268)); t14508; }); });
(void)({ const Value t14510 = line10_15428; set(c2_15409->v, NM(289), t14510, SITE(9269)); t14510; });
(void)({ const double t14511 = (lw_15427 * 2.0); set(c2_15409->v, NM(290), Value(t14511), SITE(9270)); t14511; });
(void)({ const Value t14512 = c2_15409->v; invoke(t14512, NM(291), SITE(9271), nullptr, uint32_t(0)); });
(void)({ const Value t14513 = al_15447; set(c2_15409->v, NM(30), t14513, SITE(9272)); t14513; });
}
}
(void)({ const Value t14514 = c2_15409->v; invoke(t14514, NM(204), SITE(9273), nullptr, uint32_t(0)); });
if ((fine2_15424 && !equal(L42_15438, base11_15432))) {
(void)f1073(farLegs_15491, ({ const Value t14515[] = {L42_15438, TX(911), Value(0.34)}; call(G.blend3_1878, undefined, t14515, uint32_t(3)); }), c2_15409);
}
if (fine2_15424) {
(void)({ const Value t14516 = farLegs_15491; ({ const Value t14517[] = {toe_15490}; invoke(t14516, NM(21), SITE(9274), t14517, uint32_t(1)); }); });
}




if (truthy(({ const Value t14519 = ({ const Value t14518 = get(q2_15415, NM(987), SITE(9275)); !truthy(t14518) ? t14518 : Value(!truthy(suit2_15429)); }); !truthy(t14519) ? t14519 : Value((px3_15419 > 9.0)); }))) {
(void)f1080(true, other2_15434, c2_15409, farLegs_15491, nearLegs_15492, young2_15420, bob_15454, eat_15448, tilt2_15459, drop4_15456, fine2_15424, near15_15425, R6_15464, crest3_15478, C7_15471, N8_15476, ha_15477, hs_15474);
}
if (truthy(({ const Value t14520 = suit2_15429; !truthy(t14520) ? t14520 : Value(near15_15425); }))) {
(void)f1073(farLegs_15491, get(suit2_15429, NM(408), SITE(9276)), c2_15409);
}
(void)f1072(q2_15415, R6_15464, step5_15423, ph_15449, T6_15422, id_15421, fine2_15424, itch_15441, o_15414, tilt2_15459, m3_15418, base11_15432, c2_15409, pat_15433, other2_15434, al_15447, line10_15428, lw_15427, near15_15425);
if (truthy(({ const Value t14526 = ({ const Value t14524 = ({ const Value t14523 = ({ const Value t14522 = ({ const Value t14521 = get(q2_15415, NM(1002), SITE(9277)); !truthy(t14521) ? t14521 : Value(fine2_15424); }); !truthy(t14522) ? t14522 : Value(!young2_15420); }); !truthy(t14523) ? t14523 : Value(!truthy(suit2_15429)); }); !truthy(t14524) ? t14524 : Value(!truthy(down5_15455)); }); !truthy(t14526) ? t14526 : Value(less(({ const Value t14525[] = {id_15421, Value(49.0)}; call(G.hash_268, undefined, t14525, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t14527 = listOf(get(q2_15415, NM(1002), SITE(9278))); Value X_15673 = element(t14527, 0.0); Value Y_15674 = element(t14527, 1.0); Value a2_15675 = element(t14527, 2.0); Value b_15676 = element(t14527, 3.0);
(void)f1066(Value(function(w1083, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), X_15673, Y_15674, a2_15675, b_15676, pale2_15437, Value(near15_15425)}, 2)), c2_15409, tilt2_15459, drop4_15456, bob_15454, px0_15460, py0_15461);
}
}
(void)f1067(Value(function(w1084, "", 0, {face7_15483, q2_15415, hcol_15435, Value(flick22_15445), Value(flick3_15444), ha_15477, Value(step5_15423), Value(ph_15449), eat_15448, Value(reinterpret_cast<uint64_t>(c2_15409), 0), Value(near15_15425), al_15447, line10_15428, Value(lw_15427), Value(hs_15474), Value(young2_15420), o_15414, Value(m3_15418), Value(close3_15426), id_15421}, 2)), c2_15409, N8_15476, face7_15483, squeeze2_15482, hs_15474, ha_15477);

if (fine2_15424) {
{
(void)({ Value t14529 = c2_15409->v; ({ const double t14528 = (num(al_15447) * 0.72); set(t14529, NM(30), Value(t14528), SITE(9279)); t14528; }); });
(void)({ const Value t14530 = line10_15428; set(c2_15409->v, NM(289), t14530, SITE(9280)); t14530; });
(void)({ const double t14531 = (lw_15427 * 2.0); set(c2_15409->v, NM(290), Value(t14531), SITE(9281)); t14531; });
(void)({ const Value t14532 = c2_15409->v; invoke(t14532, NM(119), SITE(9282), nullptr, uint32_t(0)); });
(void)({ const Value t14533 = nearLegs_15492; ({ const Value t14534[] = {leg3_15468}; invoke(t14533, NM(21), SITE(9283), t14534, uint32_t(1)); }); });
(void)f1065(N8_15476, W9_15470, C7_15471, q2_15415, young2_15420, eat_15448, R6_15464, crest3_15478, c2_15409);
(void)({ const Value t14535 = c2_15409->v; invoke(t14535, NM(291), SITE(9284), nullptr, uint32_t(0)); });
(void)f1066(Value(function(w1086, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), q2_15415}, 2)), c2_15409, tilt2_15459, drop4_15456, bob_15454, px0_15460, py0_15461);
(void)f1067(Value(function(w1087, "", 0, {face7_15483, Value(reinterpret_cast<uint64_t>(c2_15409), 0), q2_15415}, 2)), c2_15409, N8_15476, face7_15483, squeeze2_15482, hs_15474, ha_15477);
(void)({ const Value t14536 = al_15447; set(c2_15409->v, NM(30), t14536, SITE(9285)); t14536; });
}
}
Value nc_15498 = ((equal(pat_15433, TX(899)) && !truthy(get(q2_15415, NM(1003), SITE(9287)))) ? other2_15434 : (truthy(({ const bool t14537 = (equal(pat_15433, TX(201)) || equal(pat_15433, TX(912))); t14537 ? Value(t14537) : get(q2_15415, NM(987), SITE(9286)); })) ? other2_15434 : base11_15432));
Value lc_15499 = (truthy(({ const Value t14539 = ({ const Value t14538 = get(q2_15415, NM(1003), SITE(9288)); !truthy(t14538) ? t14538 : Value(!truthy(suit2_15429)); }); !truthy(t14539) ? t14539 : Value(equal(pat_15433, TX(899))); })) ? other2_15434 : base11_15432);
if (truthy(({ const bool t14540 = equal(nc_15498, base11_15432); t14540 ? Value(t14540) : get(q2_15415, NM(987), SITE(9289)); }))) {
(void)f1088(c2_15409, nc_15498, N8_15476, W9_15470, C7_15471, q2_15415, young2_15420, eat_15448, R6_15464, crest3_15478);
}
if (equal(lc_15499, base11_15432)) {
(void)f1089(c2_15409, nearLegs_15492, leg3_15468, lc_15499);
}
(void)f1066(Value(function(w1092, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), name_15410, base11_15432, other2_15434, pat_15433, Value(fine2_15424), Value(close3_15426), id_15421, given3_15431, suit2_15429, Value(drop4_15456), q2_15415, o_15414, Value(m3_15418)}, 2)), c2_15409, tilt2_15459, drop4_15456, bob_15454, px0_15460, py0_15461);
if ((!equal(nc_15498, base11_15432) && !truthy(get(q2_15415, NM(987), SITE(9290))))) {
(void)f1088(c2_15409, nc_15498, N8_15476, W9_15470, C7_15471, q2_15415, young2_15420, eat_15448, R6_15464, crest3_15478);
}
if (!equal(lc_15499, base11_15432)) {
(void)f1089(c2_15409, nearLegs_15492, leg3_15468, lc_15499);
}
if ((fine2_15424 && !truthy(suit2_15429))) {
{
if (((((equal(pat_15433, TX(913)) && less(({ const Value t14541[] = {id_15421, Value(44.0)}; call(G.hash_268, undefined, t14541, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_15433, TX(914))) || equal(pat_15433, TX(915))) || equal(pat_15433, TX(916)))) {
{
(void)({ const Value t14542 = c2_15409->v; invoke(t14542, NM(119), SITE(9291), nullptr, uint32_t(0)); });
Value a2_15688 = listed({({ const Value t14543[] = {element(C7_15471, 0.0), element(N8_15476, 0.0), Value(0.25)}; call(G.mix3_265, undefined, t14543, uint32_t(3)); }), ({ const Value t14544[] = {element(C7_15471, 1.0), element(N8_15476, 1.0), Value(0.25)}; call(G.mix3_265, undefined, t14544, uint32_t(3)); })});
(void)({ const Value t14545 = c2_15409->v; ({ const Value t14546[] = {Value((num(element(a2_15688, 0.0)) - 0.02)), element(a2_15688, 1.0), Value(0.06), Value(0.16), Value(({ Value t14550 = ({ const Value t14547[] = {Value(({ Value t14548 = element(N8_15476, 1.0); (num(t14548) - num(element(C7_15471, 1.0))); })), Value(({ Value t14549 = element(N8_15476, 0.0); (num(t14549) - num(element(C7_15471, 0.0))); }))}; call(G.atan2_1870, undefined, t14547, uint32_t(2)); }); (num(t14550) - (num(G.PI4_1873) / 2.0)); })), Value(0.0), Value(G.TAU17_1863)}; invoke(t14545, NM(324), SITE(9292), t14546, uint32_t(7)); }); });
(void)({ const Value t14551 = other2_15434; set(c2_15409->v, NM(27), t14551, SITE(9293)); t14551; });
(void)({ const Value t14552 = c2_15409->v; invoke(t14552, NM(204), SITE(9294), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t14554 = fine2_15424; !t14554 ? Value(t14554) : ({ const bool t14553 = !equal(L42_15438, base11_15432); t14553 ? Value(t14553) : suit2_15429; }); }))) {
(void)f1073(nearLegs_15492, (truthy(suit2_15429) ? get(suit2_15429, NM(408), SITE(9295)) : L42_15438), c2_15409);
}
if (fine2_15424) {
{
Value g2_15689 = ({ const Value t14555 = c2_15409->v; ({ const Value t14556[] = {Value(0.0), ({ const Value t14557[] = {Value(0.2), Value(((num(element(get(q2_15415, NM(249), SITE(9296)), 1.0)) * 0.95) - drop4_15456))}; call(G.max4_1867, undefined, t14557, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t14555, NM(301), SITE(9297), t14556, uint32_t(4)); }); });
(void)({ const Value t14558 = g2_15689; ({ const Value t14559[] = {Value(0.0), TX(917)}; invoke(t14558, NM(45), SITE(9298), t14559, uint32_t(2)); }); });
(void)({ const Value t14560 = g2_15689; ({ const Value t14561[] = {Value(1.0), TX(918)}; invoke(t14560, NM(45), SITE(9299), t14561, uint32_t(2)); }); });
(void)({ const Value t14562 = g2_15689; set(c2_15409->v, NM(27), t14562, SITE(9300)); t14562; });
(void)({ const Value t14563 = c2_15409->v; invoke(t14563, NM(119), SITE(9301), nullptr, uint32_t(0)); });
(void)({ const Value t14564 = nearLegs_15492; ({ const Value t14565[] = {leg3_15468}; invoke(t14564, NM(21), SITE(9302), t14565, uint32_t(1)); }); });
(void)({ const Value t14566 = c2_15409->v; invoke(t14566, NM(204), SITE(9303), nullptr, uint32_t(0)); });
}
}
if (fine2_15424) {
(void)({ const Value t14567 = nearLegs_15492; ({ const Value t14568[] = {toe_15490}; invoke(t14567, NM(21), SITE(9304), t14568, uint32_t(1)); }); });
}
if (truthy(({ const Value t14570 = ({ const Value t14569 = get(q2_15415, NM(1003), SITE(9305)); !truthy(t14569) ? t14569 : Value(fine2_15424); }); !truthy(t14570) ? t14570 : Value(less(get(q2_15415, NM(1003), SITE(9306)), Value(0.5), 1)); }))) {
{
(void)({ const Value t14571 = c2_15409->v; invoke(t14571, NM(119), SITE(9307), nullptr, uint32_t(0)); });
double n3_15690 = 9.0;
{ double i_15691 = 0.0;
for (; (i_15691 < n3_15690); (i_15691 = (i_15691 + 1.0))) {
{
double f3_15692 = (i_15691 / (n3_15690 - 1.0)); double w_15693 = ({ Value t14574 = ({ const Value t14573[] = {Value(0.17), Value((num(get(q2_15415, NM(1004), SITE(9308))) * 1.1)), Value(f3_15692)}; call(G.mix3_265, undefined, t14573, uint32_t(3)); }); (num(t14574) * (truthy(double(i32(i_15691) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t14575 = c2_15409->v; ({ const Value t14576[] = {add(({ const Value t14577[] = {Value((num(({ Value t14578 = element(W9_15470, 0.0); add(t14578, element(C7_15471, 0.0)); })) / 2.0)), Value((num(element(N8_15476, 0.0)) - 0.02)), Value(f3_15692)}; call(G.mix3_265, undefined, t14577, uint32_t(3)); }), Value(w_15693)), ({ const Value t14579[] = {Value(((num(({ Value t14580 = element(W9_15470, 1.0); add(t14580, element(C7_15471, 1.0)); })) / 2.0) + 0.04)), element(N8_15476, 1.0), Value(f3_15692)}; call(G.mix3_265, undefined, t14579, uint32_t(3)); })}; invoke(t14575, NM(326), SITE(9309), t14576, uint32_t(2)); }); });
(void)({ const Value t14581 = c2_15409->v; ({ const Value t14582[] = {({ const Value t14583[] = {Value((num(({ Value t14584 = element(W9_15470, 0.0); add(t14584, element(C7_15471, 0.0)); })) / 2.0)), Value((num(element(N8_15476, 0.0)) - 0.02)), Value(f3_15692)}; call(G.mix3_265, undefined, t14583, uint32_t(3)); }), ({ const Value t14585[] = {Value(((num(({ Value t14586 = element(W9_15470, 1.0); add(t14586, element(C7_15471, 1.0)); })) / 2.0) + 0.04)), element(N8_15476, 1.0), Value(f3_15692)}; call(G.mix3_265, undefined, t14585, uint32_t(3)); }), Value(w_15693), Value(0.0), Value(G.TAU17_1863)}; invoke(t14581, NM(275), SITE(9310), t14582, uint32_t(5)); }); });
}
} }
(void)({ const Value t14587 = base11_15432; set(c2_15409->v, NM(27), t14587, SITE(9311)); t14587; });
(void)({ const Value t14588 = c2_15409->v; invoke(t14588, NM(204), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14590 = ({ const Value t14589 = get(q2_15415, NM(1005), SITE(9313)); !truthy(t14589) ? t14589 : Value(fine2_15424); }); !truthy(t14590) ? t14590 : Value(!truthy(suit2_15429)); }))) {
{
double n3_15694 = 8.0; Value mc_15695 = (equal(pat_15433, TX(920)) ? other2_15434 : ({ const Value t14591[] = {base11_15432, TX(919), Value((equal(pat_15433, TX(905)) ? 0.15 : 0.72))}; call(G.blend3_1878, undefined, t14591, uint32_t(3)); })); bool brush3_15696 = equal(get(q2_15415, NM(1005), SITE(9314)), TX(921)); double dx_15698 = ({ Value t14592 = element(crest3_15478, 4.0); (num(t14592) - num(element(crest3_15478, 0.0))); }); double dy_15699 = ({ Value t14593 = element(crest3_15478, 5.0); (num(t14593) - num(element(crest3_15478, 1.0))); }); Value l_15700 = ({ const Value t14595 = ({ const Value t14594[] = {Value(dx_15698), Value(dy_15699)}; call(G.hypot3_1871, undefined, t14594, uint32_t(2)); }); truthy(t14595) ? t14595 : Value(1.0); }); double ux_15701 = ((-dy_15699) / num(l_15700)); double uy_15702 = (dx_15698 / num(l_15700));
(void)({ const Value t14596 = c2_15409->v; invoke(t14596, NM(119), SITE(9315), nullptr, uint32_t(0)); });
{ double i_15705 = 0.0;
for (; (i_15705 <= n3_15694); (i_15705 = (i_15705 + 1.0))) {
{
Value p_15706 = f1094((1.02 - ((0.74 * i_15705) / n3_15694)), crest3_15478); double k2_15707 = (brush3_15696 ? (0.05 * num(({ const Value t14598[] = {Value(({ Value t14599 = G.PI4_1873; (num(t14599) * (0.12 + ((0.8 * i_15705) / n3_15694))); }))}; call(G.sin4_1864, undefined, t14598, uint32_t(1)); }))) : 0.012);
(void)({ const Value t14600 = c2_15409->v; const Value t14601 = element(t14600, (truthy(i_15705) ? TX(257) : TX(258))); ({ const Value t14602[] = {add(element(p_15706, 0.0), Value((ux_15701 * k2_15707))), add(element(p_15706, 1.0), Value((uy_15702 * k2_15707)))}; call(t14601, t14600, t14602, uint32_t(2)); }); });
}
} }
{ double i_15708 = n3_15694;
for (; (i_15708 >= 0.0); (i_15708 = (i_15708 - 1.0))) {
{
Value p_15709 = f1094((1.02 - ((0.74 * i_15708) / n3_15694)), crest3_15478); Value f3_15710 = ({ const Value t14604[] = {Value(({ Value t14605 = G.PI4_1873; (num(t14605) * (0.1 + ((0.82 * i_15708) / n3_15694))); }))}; call(G.sin4_1864, undefined, t14604, uint32_t(1)); }); double k2_15711 = (brush3_15696 ? 0.015 : ({ double t14606 = (0.12 * num(f3_15710)); (t14606 + ((0.025 * double(i32(i_15708) & i32(1.0))) * num(f3_15710))); }));
(void)({ const Value t14607 = c2_15409->v; ({ const Value t14608[] = {Value(({ double t14611 = (num(element(p_15709, 0.0)) - ((ux_15701 * k2_15711) * 0.8)); (t14611 + (brush3_15696 ? 0.0 : (0.008 * num(({ const Value t14609[] = {Value(({ double t14610 = (num(T6_15422) * 2.0); (t14610 + i_15708); }))}; call(G.sin4_1864, undefined, t14609, uint32_t(1)); }))))); })), Value(({ double t14612 = (num(element(p_15709, 1.0)) - ((uy_15702 * k2_15711) * 0.8)); (t14612 - (brush3_15696 ? 0.0 : (0.05 * num(f3_15710)))); }))}; invoke(t14607, NM(276), SITE(9316), t14608, uint32_t(2)); }); });
}
} }
(void)({ const Value t14613 = c2_15409->v; invoke(t14613, NM(277), SITE(9317), nullptr, uint32_t(0)); });
(void)({ const Value t14614 = mc_15695; set(c2_15409->v, NM(27), t14614, SITE(9318)); t14614; });
(void)({ const Value t14615 = c2_15409->v; invoke(t14615, NM(204), SITE(9319), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14616 = get(q2_15415, NM(1006), SITE(9320)); !truthy(t14616) ? t14616 : Value(fine2_15424); }))) {
{
(void)({ const Value t14617 = c2_15409->v; invoke(t14617, NM(119), SITE(9321), nullptr, uint32_t(0)); });
(void)({ const Value t14618 = c2_15409->v; ({ const Value t14619[] = {({ const Value t14620[] = {element(C7_15471, 0.0), element(N8_15476, 0.0), Value(0.75)}; call(G.mix3_265, undefined, t14620, uint32_t(3)); }), Value((num(({ const Value t14621[] = {element(C7_15471, 1.0), element(N8_15476, 1.0), Value(0.75)}; call(G.mix3_265, undefined, t14621, uint32_t(3)); })) - 0.02))}; invoke(t14618, NM(326), SITE(9322), t14619, uint32_t(2)); }); });
{ double i_15712 = 0.0;
for (; (i_15712 < 6.0); (i_15712 = (i_15712 + 1.0))) {
{
double f3_15713 = (0.72 - (i_15712 * 0.13));
(void)({ const Value t14623 = c2_15409->v; ({ const Value t14624[] = {add(({ const Value t14625[] = {element(C7_15471, 0.0), element(N8_15476, 0.0), Value(f3_15713)}; call(G.mix3_265, undefined, t14625, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t14626[] = {element(C7_15471, 1.0), element(N8_15476, 1.0), Value(f3_15713)}; call(G.mix3_265, undefined, t14626, uint32_t(3)); })) - 0.1))}; invoke(t14623, NM(276), SITE(9323), t14624, uint32_t(2)); }); });
(void)({ const Value t14627 = c2_15409->v; ({ const Value t14628[] = {Value((num(({ const Value t14629[] = {element(C7_15471, 0.0), element(N8_15476, 0.0), Value((f3_15713 - 0.07))}; call(G.mix3_265, undefined, t14629, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t14630[] = {element(C7_15471, 1.0), element(N8_15476, 1.0), Value((f3_15713 - 0.07))}; call(G.mix3_265, undefined, t14630, uint32_t(3)); })) - 0.02))}; invoke(t14627, NM(276), SITE(9324), t14628, uint32_t(2)); }); });
}
} }
(void)({ const Value t14631 = c2_15409->v; invoke(t14631, NM(277), SITE(9325), nullptr, uint32_t(0)); });
(void)({ const Value t14632 = other2_15434; set(c2_15409->v, NM(27), t14632, SITE(9326)); t14632; });
(void)({ const Value t14633 = c2_15409->v; invoke(t14633, NM(204), SITE(9327), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14635 = ({ const Value t14634 = get(q2_15415, NM(987), SITE(9328)); !truthy(t14634) ? t14634 : Value(!truthy(suit2_15429)); }); !truthy(t14635) ? t14635 : Value((px3_15419 > 9.0)); }))) {
(void)f1080(false, other2_15434, c2_15409, farLegs_15491, nearLegs_15492, young2_15420, bob_15454, eat_15448, tilt2_15459, drop4_15456, fine2_15424, near15_15425, R6_15464, crest3_15478, C7_15471, N8_15476, ha_15477, hs_15474);
}
if (truthy(({ const Value t14636 = get(q2_15415, NM(1007), SITE(9329)); !truthy(t14636) ? t14636 : Value(!truthy(suit2_15429)); }))) {
(void)f1066(Value(function(w1095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), o_15414, line10_15428, Value(lw_15427)}, 2)), c2_15409, tilt2_15459, drop4_15456, bob_15454, px0_15460, py0_15461);
}
if (truthy(({ const Value t14637 = get(q2_15415, NM(1008), SITE(9330)); !truthy(t14637) ? t14637 : Value(!truthy(suit2_15429)); }))) {
{
(void)({ const Value t14638 = base11_15432; set(c2_15409->v, NM(27), t14638, SITE(9331)); t14638; });
for (Walk t14639(legs_15467); t14639.next();) { Value l_15714 = t14639.now();
{
(void)({ const Value t14640 = c2_15409->v; invoke(t14640, NM(119), SITE(9332), nullptr, uint32_t(0)); });
(void)({ const Value t14641 = c2_15409->v; ({ const Value t14642[] = {element(element(get(l_15714, NM(124), SITE(9333)), 3.0), 0.0), add(element(element(get(l_15714, NM(124), SITE(9334)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU17_1863)}; invoke(t14641, NM(275), SITE(9335), t14642, uint32_t(5)); }); });
(void)({ Value t14644 = c2_15409->v; ({ const Value t14643 = (truthy(get(l_15714, NM(57), SITE(9336))) ? shadeF_15488 : base11_15432); set(t14644, NM(27), t14643, SITE(9337)); t14643; }); });
(void)({ const Value t14645 = c2_15409->v; invoke(t14645, NM(204), SITE(9338), nullptr, uint32_t(0)); });
if ((near15_15425 && !truthy(get(l_15714, NM(57), SITE(9339))))) {
{
(void)({ Value t14647 = c2_15409->v; ({ const double t14646 = (num(al_15447) * 0.4); set(t14647, NM(30), Value(t14646), SITE(9340)); t14646; }); });
(void)({ const Value t14648 = line10_15428; set(c2_15409->v, NM(289), t14648, SITE(9341)); t14648; });
(void)({ const double t14649 = lw_15427; set(c2_15409->v, NM(290), Value(t14649), SITE(9342)); t14649; });
(void)({ const Value t14650 = c2_15409->v; invoke(t14650, NM(291), SITE(9343), nullptr, uint32_t(0)); });
(void)({ const Value t14651 = al_15447; set(c2_15409->v, NM(30), t14651, SITE(9344)); t14651; });
}
}
}
}
(void)({ const Value t14652 = base11_15432; set(c2_15409->v, NM(27), t14652, SITE(9345)); t14652; });
(void)({ const Value t14653 = c2_15409->v; invoke(t14653, NM(119), SITE(9346), nullptr, uint32_t(0)); });
for (Walk t14654(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t14654.next();) { const Value t14655 = listOf(t14654.now()); Value X_15715 = element(t14655, 0.0); Value Y_15716 = element(t14655, 1.0); Value r4_15717 = element(t14655, 2.0);
{
Value p_15718 = ({ const Value t14656[] = {X_15715, Y_15716}; call(R6_15464, undefined, t14656, uint32_t(2)); });
(void)({ const Value t14657 = c2_15409->v; ({ const Value t14658[] = {add(element(p_15718, 0.0), r4_15717), element(p_15718, 1.0)}; invoke(t14657, NM(326), SITE(9347), t14658, uint32_t(2)); }); });
(void)({ const Value t14659 = c2_15409->v; ({ const Value t14660[] = {element(p_15718, 0.0), element(p_15718, 1.0), r4_15717, Value(0.0), Value(G.TAU17_1863)}; invoke(t14659, NM(275), SITE(9348), t14660, uint32_t(5)); }); });
}
}
(void)({ const Value t14661 = c2_15409->v; invoke(t14661, NM(204), SITE(9349), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15429)) {
(void)f1066(Value(function(w1096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), suit2_15429, Value(fine2_15424)}, 2)), c2_15409, tilt2_15459, drop4_15456, bob_15454, px0_15460, py0_15461);
}
if (truthy(({ const Value t14662 = get(q2_15415, NM(1009), SITE(9350)); !truthy(t14662) ? t14662 : get(o_15414, NM(1010), SITE(9351)); }))) {
{
Value X_15720 = ({ const Value t14663[] = {element(C7_15471, 0.0), element(N8_15476, 0.0), Value(0.62)}; call(G.mix3_265, undefined, t14663, uint32_t(3)); }); Value Y_15721 = ({ const Value t14664[] = {element(C7_15471, 1.0), element(N8_15476, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t14664, uint32_t(3)); });
(void)({ Value t14667 = c2_15409->v; ({ const Value t14666 = ({ const Value t14665[] = {get(o_15414, NM(1010), SITE(9352)), TX(922), Value(0.7)}; call(G.blend3_1878, undefined, t14665, uint32_t(3)); }); set(t14667, NM(289), t14666, SITE(9353)); t14666; }); });
(void)({ const double t14668 = 0.035; set(c2_15409->v, NM(290), Value(t14668), SITE(9354)); t14668; });
(void)({ const Value t14669 = c2_15409->v; invoke(t14669, NM(119), SITE(9355), nullptr, uint32_t(0)); });
(void)({ const Value t14670 = c2_15409->v; ({ const Value t14671[] = {Value((num(({ const Value t14672[] = {element(W9_15470, 0.0), element(N8_15476, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t14672, uint32_t(3)); })) - 0.0)), add(({ const Value t14673[] = {element(W9_15470, 1.0), element(N8_15476, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14673, uint32_t(3)); }), Value(0.06))}; invoke(t14670, NM(326), SITE(9356), t14671, uint32_t(2)); }); });
(void)({ const Value t14674 = c2_15409->v; ({ const Value t14675[] = {add(X_15720, Value(0.02)), Value((num(Y_15721) - 0.02))}; invoke(t14674, NM(276), SITE(9357), t14675, uint32_t(2)); }); });
(void)({ const Value t14676 = c2_15409->v; invoke(t14676, NM(291), SITE(9358), nullptr, uint32_t(0)); });
(void)({ const Value t14677 = c2_15409->v; invoke(t14677, NM(119), SITE(9359), nullptr, uint32_t(0)); });
(void)({ const Value t14678 = c2_15409->v; ({ const Value t14679[] = {Value((num(X_15720) - 0.03)), Value((num(Y_15721) - 0.02))}; invoke(t14678, NM(326), SITE(9360), t14679, uint32_t(2)); }); });
(void)({ const Value t14680 = c2_15409->v; ({ const Value t14681[] = {add(X_15720, Value(0.05)), Value((num(Y_15721) - 0.02))}; invoke(t14680, NM(276), SITE(9361), t14681, uint32_t(2)); }); });
(void)({ const Value t14682 = c2_15409->v; ({ const Value t14683[] = {add(X_15720, Value(0.075)), Value((num(Y_15721) - 0.13))}; invoke(t14682, NM(276), SITE(9362), t14683, uint32_t(2)); }); });
(void)({ const Value t14684 = c2_15409->v; ({ const Value t14685[] = {Value((num(X_15720) - 0.055)), Value((num(Y_15721) - 0.13))}; invoke(t14684, NM(276), SITE(9363), t14685, uint32_t(2)); }); });
(void)({ const Value t14686 = c2_15409->v; invoke(t14686, NM(277), SITE(9364), nullptr, uint32_t(0)); });
(void)({ Value t14688 = c2_15409->v; ({ const Value t14687 = get(o_15414, NM(1010), SITE(9365)); set(t14688, NM(27), t14687, SITE(9366)); t14687; }); });
(void)({ const Value t14689 = c2_15409->v; invoke(t14689, NM(204), SITE(9367), nullptr, uint32_t(0)); });
if (fine2_15424) {
{
(void)({ const Value t14690 = line10_15428; set(c2_15409->v, NM(289), t14690, SITE(9368)); t14690; });
(void)({ const double t14691 = lw_15427; set(c2_15409->v, NM(290), Value(t14691), SITE(9369)); t14691; });
(void)({ const Value t14692 = c2_15409->v; invoke(t14692, NM(291), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
(void)f1067(Value(function(w1097, "", 0, {q2_15415, Value(near15_15425), Value(px3_15419), Value(blink2_15442), Value(reinterpret_cast<uint64_t>(c2_15409), 0), ink2_15436, hcol_15435, pat_15433, face7_15483, Value(fine2_15424), al_15447, line10_15428, Value(lw_15427), Value(hs_15474), id_15421, o_15414, pale2_15437, other2_15434, base11_15432, chew_15443, Value(young2_15420), suit2_15429, T6_15422, itch_15441, eat_15448, name_15410, given3_15431, Value(m3_15418), Value(close3_15426), Value(flick22_15445), Value(flick3_15444), ha_15477, Value(step5_15423), Value(ph_15449)}, 2)), c2_15409, N8_15476, face7_15483, squeeze2_15482, hs_15474, ha_15477);
(void)({ const Value t14693 = c2_15409->v; invoke(t14693, NM(40), SITE(9371), nullptr, uint32_t(0)); });
return undefined;
}
// function 60073
Value w1135(const Call& c) { (void)c;   Box* c2_16082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16094 = c.fn->held_()[1]; Box* A3_16106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16087 = c.fn->held_()[3]; const Value f3_16131 = c.fn->held_()[4];  Value g_16132 = c[0]; 
Value k_16133 = c2_16082->v;
(void)(A3_16106->v = (equal(g_16132, c2_16082->v) ? al_16094 : Value(1.0)));
(void)(c2_16082->v = g_16132);
(void)({ const Value t17277 = K2_16087; ({ const Value t17278[] = {g_16132}; invoke(t17277, NM(220), SITE(10912), t17278, uint32_t(1)); }); });
(void)call(f3_16131, undefined, nullptr, uint32_t(0));
(void)(c2_16082->v = k_16133);
(void)({ const Value t17279 = K2_16087; ({ const Value t17280[] = {k_16133}; invoke(t17279, NM(220), SITE(10913), t17280, uint32_t(1)); }); });
return undefined;
}
// shopCard 62571
Value f1246(Value K2_16915, Value i_16916, double shop2_16917, Value level2_16918, Value hush2_16919) { Globals& G = *now_; 
const Value t19221 = K2_16915; needObject(t19221); Value css12_16920 = get(t19221, NM(555), SITE(12191)); Value mixc18_16921 = get(t19221, NM(556), SITE(12192)); Value L5_16922 = get(t19221, NM(207), SITE(12193)); Value line10_16923 = get(t19221, NM(49), SITE(12194)); Value c2_16924 = get(t19221, NM(186), SITE(12195)); Value world_16925 = get(t19221, NM(500), SITE(12196)); Value ink2_16926 = ({ const Value t19222[] = {({ const Value t19223[] = {line10_16923, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_16921, undefined, t19223, uint32_t(3)); }), Value(0.9)}; call(css12_16920, undefined, t19222, uint32_t(2)); }); Value box11_16927 = f1233(K2_16915, i_16916, ink2_16926, level2_16918); Value look7_16928 = ({ const Value t19224 = get(get(world_16925, NM(104), SITE(12197)), NM(779), SITE(12198)); truthy(t19224) ? t19224 : Value(object()); }); Value own9_16929 = ({ const Value t19229 = ({ const Value t19228 = ({ Value t19226 = G.LOOK4_2095; element(t19226, ({ const Value t19225[] = {get(get(world_16925, NM(104), SITE(12199)), NM(80), SITE(12200)), i_16916}; call(G.kindOf2_1303, undefined, t19225, uint32_t(2)); })); }); truthy(t19228) ? t19228 : ({ Value t19227 = G.LOOK4_2095; element(t19227, get(i_16916, NM(256), SITE(12201))); }); }); truthy(t19229) ? t19229 : get(G.LOOK4_2095, NM(779), SITE(12202)); }); Value T6_16930 = ({ const Value t19230[] = {K2_16915, i_16916, look7_16928, ink2_16926}; call(G.tint_2080, undefined, t19230, uint32_t(4)); });
(void)({ const Value t19231 = Value(function(w1247, "", 1, {world_16925, i_16916, K2_16915, T6_16930, box11_16927, hush2_16919}, 2)); set(T6_16930, NM(673), t19231, SITE(12203)); t19231; });
(void)({ const bool t19232 = !equal(level2_16918, ({ 0.0; undefined; })); set(T6_16930, NM(682), Value(t19232), SITE(12204)); t19232; });
(void)({ const Value t19233 = c2_16924; invoke(t19233, NM(35), SITE(12205), nullptr, uint32_t(0)); });
if (truthy(shop2_16917)) {
(void)({ const Value t19238 = ({ const Value t19237 = ({ const Value t19236 = ({ Value t19235 = G.KINDS5_2072; element(t19235, ({ const Value t19234[] = {get(get(world_16925, NM(104), SITE(12206)), NM(80), SITE(12207)), i_16916}; call(G.kindOf2_1303, undefined, t19234, uint32_t(2)); })); }); truthy(t19236) ? t19236 : get(look7_16928, NM(636), SITE(12208)); }); truthy(t19237) ? t19237 : get(own9_16929, NM(636), SITE(12209)); }); ({ const Value t19239[] = {K2_16915, i_16916, ({ const Value t19240[] = {get(G.AT2_2077, NM(636), SITE(12210))}; call(box11_16927, undefined, t19240, uint32_t(1)); }), T6_16930}; call(t19238, undefined, t19239, uint32_t(4)); }); });
} else {
(void)({ const Value t19242 = ({ const Value t19241 = get(look7_16928, NM(743), SITE(12211)); truthy(t19241) ? t19241 : G.price_7466; }); ({ const Value t19243[] = {K2_16915, i_16916, ({ const Value t19244[] = {Value(26.3)}; call(box11_16927, undefined, t19244, uint32_t(1)); }), T6_16930, Value((-58.0))}; call(t19242, undefined, t19243, uint32_t(5)); }); });
}
(void)({ const Value t19245 = c2_16924; invoke(t19245, NM(40), SITE(12212), nullptr, uint32_t(0)); });
return undefined;
}
// function 62606
Value w1253(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16942 = c.fn->held_()[0]; const Value i_16938 = c.fn->held_()[1]; const Value K2_16937 = c.fn->held_()[2]; const Value T6_16955 = c.fn->held_()[3]; const Value live3_16940 = c.fn->held_()[4]; const Value box11_16951 = c.fn->held_()[5];  Value B14_16960 = c[0]; 
Value R6_16961 = ({ const Value t19300[] = {world_16942, i_16938}; call(G.roomOf_2088, undefined, t19300, uint32_t(2)); });
if (truthy(R6_16961)) {
(void)({ const Value t19301[] = {K2_16937, B14_16960, T6_16955, R6_16961, made(SHAPE(176), {({ const Value t19302 = get(i_16938, NM(492), SITE(12258)); truthy(t19302) ? t19302 : Value(1.0); }), ({ Value t19304; t19304 = ({ const Value t19305 = live3_16940; if (t19305.none()) goto L19303; get(t19305, NM(673), SITE(12259)); }); L19303: t19304; }), ({ const Value t19309 = ({ Value t19307; t19307 = ({ const Value t19308 = live3_16940; if (t19308.none()) goto L19306; invoke(t19308, NM(1093), SITE(12260), nullptr, uint32_t(0)); }); L19306: t19307; }); truthy(t19309) ? t19309 : Value(array()); }), box11_16951})}; call(G.drawRoom_7455, undefined, t19301, uint32_t(5)); });
}
return undefined;
}
// function 63368
Value w1293(const Call& c) { (void)c;   const Value look7_17100 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value r4_17102 = c.fn->held_()[2];  Value K3_17149 = c[0]; Value B14_17150 = c[1]; 
return f1318(K3_17149, B14_17150, look7_17100, P15_17101, r4_17102);
}
// function 63369
Value w1294(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17101 = c.fn->held_()[0];  Value B14_17151 = c[0]; 
(void)({ const Value t19764 = B14_17151; ({ const Value t19765[] = {Value((G.SCOPE_2111 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t19766[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_17101, undefined, t19766, uint32_t(1)); })}; invoke(t19764, NM(120), SITE(12574), t19765, uint32_t(5)); }); });
(void)({ const Value t19767 = B14_17151; ({ const Value t19768[] = {listed({listed({Value((G.SCOPE_2111 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_2111 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_2111 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_2111 + 0.3)), Value(1.12)})}), ({ const Value t19769[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_17101, undefined, t19769, uint32_t(1)); })}; invoke(t19767, NM(581), SITE(12575), t19768, uint32_t(2)); }); });
return undefined;
}
// function 63380
Value w1299(const Call& c) { (void)c;   const Value K2_17088 = c.fn->held_()[0]; const Value r4_17102 = c.fn->held_()[1]; const Value i_17089 = c.fn->held_()[2];  Value q2_17157 = c[0]; Value e_17158 = c[1]; 
return ({ const Value t19784 = ({ Value t19783 = get(K2_17088, NM(646), SITE(12581)); element(t19783, get(K2_17088, NM(647), SITE(12582))); }); ({ const Value t19785[] = {Value(Jmod(num(add(q2_17157, f1277(Value(40.0), i_17089))), 1.0)), Value(0.0), ({ const Value t19786 = get(i_17089, NM(227), SITE(12583)); !t19786.none() ? t19786 : Value(200.0); })}; invoke(t19784, NM(1105), SITE(12584), t19785, uint32_t(3)); }); });
}
// function 63869
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17331 = c.fn->held_()[0]; const Value g_17333 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20454 = S44_17331; ({ const Value t20455[] = {({ const Value t20456 = S44_17331; ({ const Value t20457[] = {Value(4.0), Value(8.0)}; invoke(t20456, NM(126), SITE(12900), t20457, uint32_t(2)); }); })}; invoke(t20454, NM(1069), SITE(12901), t20455, uint32_t(1)); }); })});
(void)({ const double t20458 = 0.0; set(g_17333, NM(990), Value(t20458), SITE(12902)); t20458; });
(void)({ const double t20459 = 1.0; set(g_17333, NM(256), Value(t20459), SITE(12903)); t20459; });
(void)(co_await Each{({ const Value t20460 = S44_17331; ({ const Value t20461[] = {Value(3.0)}; invoke(t20460, NM(1069), SITE(12904), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_17333, NM(256), t20462, SITE(12905)); t20462; });
(void)({ const double t20463 = 1.0; set(g_17333, NM(990), Value(t20463), SITE(12906)); t20463; });
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63931
Value w1340(const Call& c) { (void)c;     Value a2_17360 = c[0]; 
return ({ const Value t20570 = a2_17360; ({ const Value t20571[] = {Value(1.0), made(SHAPE(270), {Value(1.7)})}; invoke(t20570, NM(143), SITE(12978), t20571, uint32_t(2)); }); });
}
// function 63948
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17365 = c[0]; 
Value a2_17366 = ({ const Value t20615 = S44_17365; ({ const Value t20616[] = {TX(1119)}; invoke(t20615, NM(1129), SITE(13004), t20616, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20617 = a2_17366; ({ const Value t20618[] = {get(S44_17365, NM(7), SITE(13005)), get(S44_17365, NM(493), SITE(13006))}; invoke(t20617, NM(1127), SITE(13007), t20618, uint32_t(2)); }); })});
Value l_17367 = ({ const Value t20619 = S44_17365; ({ const Value t20620[] = {TX(1392), get(S44_17365, NM(7), SITE(13008)), Value((num(get(S44_17365, NM(493), SITE(13009))) - 0.02)), made(SHAPE(279), {TX(1393)})}; invoke(t20619, NM(411), SITE(13010), t20620, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20621 = a2_17366; ({ const Value t20622[] = {TX(1213), Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t20621, NM(1131), SITE(13011), t20622, uint32_t(3)); }); })});
Value t_17368 = ({ const Value t20623 = S44_17365; ({ const Value t20624[] = {TX(1394), add(get(S44_17365, NM(7), SITE(13012)), Value(0.3)), Value((num(get(S44_17365, NM(493), SITE(13013))) - 0.06)), made(SHAPE(280), {TX(1395), Value(0.8), Value(0.28)})}; invoke(t20623, NM(411), SITE(13014), t20624, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20625 = a2_17366; ({ const Value t20626[] = {TX(1261), Value(1.6)}; invoke(t20625, NM(1131), SITE(13015), t20626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20627 = a2_17366; ({ const Value t20628[] = {Value((num(element(get(S44_17365, NM(603), SITE(13016)), 0.0)) - 1.0)), get(S44_17365, NM(493), SITE(13017))}; invoke(t20627, NM(1127), SITE(13018), t20628, uint32_t(2)); }); })});
Value b_17369 = ({ const Value t20629 = S44_17365; ({ const Value t20630[] = {TX(1118), TX(9)}; invoke(t20629, NM(1129), SITE(13019), t20630, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20631 = b_17369; ({ const Value t20632[] = {add(get(S44_17365, NM(7), SITE(13020)), Value(1.0)), get(S44_17365, NM(493), SITE(13021))}; invoke(t20631, NM(1127), SITE(13022), t20632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20633 = b_17369; ({ const Value t20634[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t20633, NM(1131), SITE(13023), t20634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20635 = b_17369; ({ const Value t20636[] = {TX(1396), Value(3.0)}; invoke(t20635, NM(1131), SITE(13024), t20636, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20637 = a2_17366; ({ const Value t20638[] = {Value((num(get(S44_17365, NM(7), SITE(13025))) - 1.2)), get(S44_17365, NM(493), SITE(13026))}; invoke(t20637, NM(1127), SITE(13027), t20638, uint32_t(2)); }); })});
(void)({ const double t20639 = 1.0; set(a2_17366, NM(370), Value(t20639), SITE(13028)); t20639; });
(void)(co_await Each{({ const Value t20640 = S44_17365; ({ const Value t20641[] = {({ const Value t20642 = a2_17366; ({ const Value t20643[] = {TX(1379), Value(3.0)}; invoke(t20642, NM(1131), SITE(13029), t20643, uint32_t(2)); }); }), ({ const Value t20644 = b_17369; ({ const Value t20645[] = {TX(1379), Value(3.0)}; invoke(t20644, NM(1131), SITE(13030), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(292), SITE(13031), t20641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20646 = a2_17366; ({ const Value t20647[] = {TX(925), Value(2.0)}; invoke(t20646, NM(1131), SITE(13032), t20647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20648 = S44_17365; ({ const Value t20649[] = {({ const Value t20650 = b_17369; ({ const Value t20651[] = {Value(1.0)}; invoke(t20650, NM(143), SITE(13033), t20651, uint32_t(1)); }); }), ({ const Value t20652 = a2_17366; ({ const Value t20653[] = {TX(1397), Value(12.0)}; invoke(t20652, NM(1131), SITE(13034), t20653, uint32_t(2)); }); })}; invoke(t20648, NM(292), SITE(13035), t20649, uint32_t(2)); }); })});
(void)({ const bool t20655 = ({ const bool t20654 = true; set(t_17368, NM(1135), Value(t20654), SITE(13036)); t20654; }); set(l_17367, NM(1135), Value(t20655), SITE(13037)); t20655; });
(void)(co_await Each{({ const Value t20656 = a2_17366; ({ const Value t20657[] = {Value((-1.0))}; invoke(t20656, NM(143), SITE(13038), t20657, uint32_t(1)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64203
Value w1392(const Call& c) { (void)c;     Value a2_17468 = c[0]; 
return ({ const Value t21159 = a2_17468; ({ const Value t21160[] = {TX(1179), Value(2.0)}; invoke(t21159, NM(1131), SITE(13375), t21160, uint32_t(2)); }); });
}
// function 64235
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17486 = c[0]; 
Value a2_17487 = ({ const Value t21259 = S44_17486; ({ const Value t21260[] = {({ const Value t21261 = S44_17486; ({ const Value t21262[] = {TX(1119), TX(1165), TX(1135), TX(53)}; invoke(t21261, NM(1128), SITE(13431), t21262, uint32_t(4)); }); })}; invoke(t21259, NM(1129), SITE(13432), t21260, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21263 = a2_17487; ({ const Value t21264[] = {get(S44_17486, NM(7), SITE(13433)), get(S44_17486, NM(493), SITE(13434))}; invoke(t21263, NM(1127), SITE(13435), t21264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21265 = a2_17487; ({ const Value t21266[] = {TX(1242), Value(4.0), made(SHAPE(181), {(truthy(({ const Value t21267 = S44_17486; ({ const Value t21268[] = {Value(0.4)}; invoke(t21267, NM(124), SITE(13436), t21268, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21265, NM(1131), SITE(13437), t21266, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21269 = a2_17487; ({ const Value t21270[] = {TX(1129), Value(2.0)}; invoke(t21269, NM(1131), SITE(13438), t21270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21271 = a2_17487; ({ const Value t21272[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1259)})}; invoke(t21271, NM(1131), SITE(13439), t21272, uint32_t(3)); }); })});
(void)({ const double t21273 = 0.0; set(a2_17487, NM(297), Value(t21273), SITE(13440)); t21273; });
(void)({ const Value t21274 = S44_17486; ({ const Value t21275[] = {TX(1437), Value((-12.0)), a2_17487, Value(0.5)}; invoke(t21274, NM(1113), SITE(13441), t21275, uint32_t(4)); }); });
(void)({ const Value t21276 = S44_17486; ({ const Value t21277[] = {TX(496), get(S44_17486, NM(7), SITE(13442)), Value((num(get(S44_17486, NM(493), SITE(13443))) - 0.02)), made(SHAPE(288), {get(a2_17487, NM(370), SITE(13444)), Value(0.5)})}; invoke(t21276, NM(411), SITE(13445), t21277, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21278 = a2_17487; ({ const Value t21279[] = {TX(278), Value(1.0), made(SHAPE(181), {TX(1259)})}; invoke(t21278, NM(1131), SITE(13446), t21279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21280 = a2_17487; ({ const Value t21281[] = {TX(1154), Value(1.2)}; invoke(t21280, NM(1131), SITE(13447), t21281, uint32_t(2)); }); })});
(void)({ const Value t21282 = S44_17486; ({ const Value t21283[] = {TX(1449), get(S44_17486, NM(7), SITE(13448)), get(S44_17486, NM(493), SITE(13449)), Value(90.0), made(SHAPE(286), {Value(0.6)})}; invoke(t21282, NM(1140), SITE(13450), t21283, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21284 = a2_17487; ({ const Value t21285[] = {TX(1179), Value(2.0)}; invoke(t21284, NM(1131), SITE(13451), t21285, uint32_t(2)); }); })});
(void)({ const Value t21286 = S44_17486; ({ const Value t21287[] = {TX(1180), Value((-18.0)), a2_17487}; invoke(t21286, NM(1113), SITE(13452), t21287, uint32_t(3)); }); });
if (truthy(({ const Value t21288 = S44_17486; ({ const Value t21289[] = {Value(0.35)}; invoke(t21288, NM(124), SITE(13453), t21289, uint32_t(1)); }); }))) {
{
Value b_17488 = ({ const Value t21290 = S44_17486; ({ const Value t21291[] = {TX(1131), TX(9)}; invoke(t21290, NM(1129), SITE(13454), t21291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21292 = b_17488; ({ const Value t21293[] = {add(get(S44_17486, NM(7), SITE(13455)), Value(1.2)), get(S44_17486, NM(493), SITE(13456))}; invoke(t21292, NM(1127), SITE(13457), t21293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21294 = b_17488; ({ const Value t21295[] = {TX(1179), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21294, NM(1131), SITE(13458), t21295, uint32_t(3)); }); })});
(void)({ const Value t21296 = S44_17486; ({ const Value t21297[] = {TX(496), add(get(S44_17486, NM(7), SITE(13459)), Value(0.3)), Value((num(get(S44_17486, NM(493), SITE(13460))) - 0.02)), made(SHAPE(272), {Value(1.0)})}; invoke(t21296, NM(411), SITE(13461), t21297, uint32_t(4)); }); });
(void)({ const Value t21298 = S44_17486; ({ const Value t21299[] = {TX(1437), Value((-12.0)), b_17488}; invoke(t21298, NM(1113), SITE(13462), t21299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21300 = a2_17487; ({ const Value t21301[] = {TX(1390), Value(1.0), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t21300, NM(1131), SITE(13463), t21301, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21302 = b_17488; ({ const Value t21303[] = {TX(1382), Value(1.6)}; invoke(t21302, NM(1131), SITE(13464), t21303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21304 = S44_17486; ({ const Value t21305[] = {({ const Value t21306 = a2_17487; ({ const Value t21307[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21306, NM(143), SITE(13465), t21307, uint32_t(2)); }); }), ({ const Value t21308 = b_17488; ({ const Value t21309[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21308, NM(143), SITE(13466), t21309, uint32_t(2)); }); })}; invoke(t21304, NM(292), SITE(13467), t21305, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21310 = a2_17487; invoke(t21310, NM(143), SITE(13468), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64314
Value w1410(const Call& c) { (void)c;     Value S44_17500 = c[0]; 
return ({ const Value t21411 = S44_17500; ({ const Value t21412[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21411, NM(1128), SITE(13543), t21412, uint32_t(3)); }); });
}
// function 64373
Value w1419(const Call& c) { (void)c;     Value a2_17523 = c[0]; 
return Value(({ const double t21521 = 0.0; set(a2_17523, NM(723), Value(t21521), SITE(13624)); t21521; }));
}
// function 64567
static Sleeper g1455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17591 = c[0]; 
Value s2_17592 = ({ const Value t21929 = S44_17591; ({ const Value t21930[] = {Value((-1.0)), Value(1.0)}; invoke(t21929, NM(1128), SITE(13920), t21930, uint32_t(2)); }); }); Value h4_17593 = ({ const Value t21931 = S44_17591; ({ const Value t21932[] = {TX(1482), null, made(SHAPE(287), {(less(s2_17592, Value(0.0), 1) ? Value((num(element(get(S44_17591, NM(603), SITE(13921)), 0.0)) - 1.0)) : add(element(get(S44_17591, NM(603), SITE(13922)), 1.0), Value(1.0))), get(S44_17591, NM(493), SITE(13923))})}; invoke(t21931, NM(1130), SITE(13924), t21932, uint32_t(3)); }); }); Value l_17594 = listed({h4_17593});
(void)({ const Value t21933 = s2_17592; set(h4_17593, NM(370), t21933, SITE(13925)); t21933; });
{ double i_17595 = 0.0;
for (; (i_17595 < 5.0); (i_17595 = (i_17595 + 1.0))) {
(void)({ const Value t21935 = l_17594; ({ const Value t21936[] = {({ const Value t21937 = S44_17591; ({ const Value t21938[] = {TX(1482), null, made(SHAPE(296), {Value(({ Value t21939 = get(h4_17593, NM(7), SITE(13926)); (num(t21939) - (num(s2_17592) * (0.5 + (i_17595 * 0.28)))); })), Value((num(get(S44_17591, NM(493), SITE(13927))) - 0.03)), Value(0.24), TX(987)})}; invoke(t21937, NM(1130), SITE(13928), t21938, uint32_t(3)); }); })}; invoke(t21935, NM(2), SITE(13929), t21936, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21940 = S44_17591; ({ const Value t21941[] = {Value(0.5)}; invoke(t21940, NM(124), SITE(13930), t21941, uint32_t(1)); }); }))) {
(void)({ const Value t21942 = S44_17591; ({ const Value t21943[] = {TX(1492), Value((-22.0)), h4_17593}; invoke(t21942, NM(1113), SITE(13931), t21943, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21944 = S44_17591; ({ Arr* t21945 = array(1); spread(t21945, ({ const Value t21946 = l_17594; ({ const Value t21947[] = {Value(function(w1456, "", 2, {S44_17591, s2_17592}, 2))}; invoke(t21946, NM(16), SITE(13932), t21947, uint32_t(1)); }); })); const Value t21945r = invoke(t21944, NM(292), SITE(13933), t21945->a, uint32_t(t21945->n)); keep(t21945); t21945r; }); })});
{ double i_17598 = 0.0;
for (; (i_17598 < 4.0); (i_17598 = (i_17598 + 1.0))) {
{
(void)({ const Value t21949 = l_17594; ({ const Value t21950[] = {Value(function(w1457, "", 1, {S44_17591}, 2))}; invoke(t21949, NM(21), SITE(13934), t21950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21951 = S44_17591; ({ const Value t21952[] = {({ const Value t21953 = S44_17591; ({ const Value t21954[] = {Value(1.5), Value(3.0)}; invoke(t21953, NM(126), SITE(13935), t21954, uint32_t(2)); }); })}; invoke(t21951, NM(1069), SITE(13936), t21952, uint32_t(1)); }); })});
}
} }
(void)({ const Value t21955 = l_17594; ({ const Value t21956[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t21955, NM(21), SITE(13937), t21956, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21957 = S44_17591; ({ Arr* t21958 = array(1); spread(t21958, ({ const Value t21959 = l_17594; ({ const Value t21960[] = {Value(function(w1459, "", 1, {s2_17592, S44_17591}, 2))}; invoke(t21959, NM(16), SITE(13938), t21960, uint32_t(1)); }); })); const Value t21958r = invoke(t21957, NM(292), SITE(13939), t21958->a, uint32_t(t21958->n)); keep(t21958); t21958r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 64996
static Sleeper g1524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17743 = c[0]; Value c2_17744 = c[1]; Value l_17745 = c[2]; Value v_17746 = c[3]; 
(void)(co_await Each{({ const Value t22859 = S44_17743; ({ Arr* t22860 = array(2); spread(t22860, ({ const Value t22861 = l_17745; ({ const Value t22862[] = {Value(function(w1525, "", 2, {S44_17743, v_17746}, 2))}; invoke(t22861, NM(16), SITE(14542), t22862, uint32_t(1)); }); })); t22860->push(({ const Value t22863 = Value(function(w1527, "", 0, {c2_17744, v_17746}, 0)); call(t22863, undefined, nullptr, uint32_t(0)); })); const Value t22860r = invoke(t22859, NM(292), SITE(14543), t22860->a, uint32_t(t22860->n)); keep(t22860); t22860r; }); })});
(void)({ const Value t22864 = S44_17743; ({ const Value t22865[] = {TX(1519), Value((-12.0)), v_17746}; invoke(t22864, NM(1113), SITE(14544), t22865, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22866 = c2_17744; ({ const Value t22867[] = {TX(1183), Value(3.5), made(SHAPE(181), {TX(498)})}; invoke(t22866, NM(1131), SITE(14545), t22867, uint32_t(3)); }); })});
(void)({ const Value t22868 = S44_17743; ({ const Value t22869[] = {TX(1520), Value((-18.0)), c2_17744}; invoke(t22868, NM(1113), SITE(14546), t22869, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22870 = v_17746; ({ const Value t22871[] = {c2_17744, Value(0.2)}; invoke(t22870, NM(1138), SITE(14547), t22871, uint32_t(2)); }); })});
(void)({ const Value t22872 = v_17746; invoke(t22872, NM(1139), SITE(14548), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22873 = S44_17743; ({ const Value t22874[] = {Value(1.4)}; invoke(t22873, NM(1069), SITE(14549), t22874, uint32_t(1)); }); })});
if (!truthy(get(v_17746, NM(98), SITE(14550)))) {
(void)({ const Value t22876 = ({ const Value t22875[] = {S44_17743, TX(1515), v_17746, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22875, uint32_t(4)); }); set(v_17746, NM(98), t22876, SITE(14551)); t22876; });
}
(void)({ const Value t22877 = S44_17743; ({ const Value t22878[] = {TX(1185), Value((-12.0)), v_17746}; invoke(t22877, NM(1113), SITE(14552), t22878, uint32_t(3)); }); });
(void)({ const Value t22879 = v_17746; invoke(t22879, NM(1140), SITE(14553), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65058
Value w1538(const Call& c) { (void)c;     Value S45_17769 = c[0]; Value i_17770 = c[1]; 
return (truthy(i_17770) ? TX(1119) : TX(1342));
}
// function 65400
static Sleeper g1573(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17861 = c[0]; 
Value m3_17862 = ({ const Value t23822 = S44_17861; ({ const Value t23823[] = {TX(1363), (equal(get(get(S44_17861, NM(1136), SITE(15177)), NM(83), SITE(15178)), TX(55)) ? TX(9) : TX(78))}; invoke(t23822, NM(1129), SITE(15179), t23823, uint32_t(2)); }); }); Value b_17863 = (co_await Each{({ const Value t23824[] = {S44_17861, m3_17862, add(get(S44_17861, NM(7), SITE(15180)), Value(0.5))}; call(G.bring_7490, undefined, t23824, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23825 = m3_17862; ({ const Value t23826[] = {Value(1.0)}; invoke(t23825, NM(143), SITE(15181), t23826, uint32_t(1)); }); })});
Value l_17864 = ({ const Value t23827 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23828[] = {Value(function(w1574, "", 1, {S44_17861}, 2))}; invoke(t23827, NM(16), SITE(15182), t23828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23829 = S44_17861; ({ Arr* t23830 = array(1); spread(t23830, ({ const Value t23831 = l_17864; ({ const Value t23832[] = {Value(function(w1575, "", 2, {S44_17861}, 2))}; invoke(t23831, NM(16), SITE(15183), t23832, uint32_t(1)); }); })); const Value t23830r = invoke(t23829, NM(292), SITE(15184), t23830->a, uint32_t(t23830->n)); keep(t23830); t23830r; }); })});
(void)({ const Value t23833 = S44_17861; ({ const Value t23834[] = {TX(1421), Value((-14.0)), b_17863}; invoke(t23833, NM(1113), SITE(15185), t23834, uint32_t(3)); }); });
(void)({ const double t23835 = 1.0; set(b_17863, NM(1151), Value(t23835), SITE(15186)); t23835; });
{ double i_17869 = 0.0;
for (; (i_17869 < 4.0); (i_17869 = (i_17869 + 1.0))) {
{
(void)({ const Value t23837 = l_17864; ({ const Value t23838[] = {Value(function(w1576, "", 1, {S44_17861}, 2))}; invoke(t23837, NM(21), SITE(15187), t23838, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23839 = S44_17861; ({ const Value t23840[] = {Value(3.0)}; invoke(t23839, NM(1069), SITE(15188), t23840, uint32_t(1)); }); })});
}
} }
Value a2_17865 = ({ const Value t23841 = S44_17861; ({ const Value t23842[] = {TX(1363), (equal(get(get(S44_17861, NM(1136), SITE(15189)), NM(83), SITE(15190)), TX(55)) ? TX(9) : TX(78))}; invoke(t23841, NM(1129), SITE(15191), t23842, uint32_t(2)); }); });
(void)({ const Value t23843 = TX(1077); set(a2_17865, NM(84), t23843, SITE(15192)); t23843; });
(void)({ const Value t23844 = S44_17861; ({ const Value t23845[] = {TX(1506), Value((-14.0)), a2_17865}; invoke(t23844, NM(1113), SITE(15193), t23845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23846 = S44_17861; ({ const Value t23847[] = {({ const Value t23848 = a2_17865; ({ const Value t23849[] = {add(get(S44_17861, NM(7), SITE(15194)), Value(1.4)), get(S44_17861, NM(493), SITE(15195)), made(SHAPE(281), {Value(true)})}; invoke(t23848, NM(1127), SITE(15196), t23849, uint32_t(3)); }); }), ({ const Value t23850 = Value(function(w1577, "", 0, {S44_17861, l_17864}, 0)); call(t23850, undefined, nullptr, uint32_t(0)); })}; invoke(t23846, NM(292), SITE(15197), t23847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23851 = a2_17865; ({ const Value t23852[] = {TX(1209), Value(2.0)}; invoke(t23851, NM(1131), SITE(15198), t23852, uint32_t(2)); }); })});
(void)({ const double t23853 = 0.0; set(b_17863, NM(1151), Value(t23853), SITE(15199)); t23853; });
(void)(co_await Each{({ const Value t23854 = a2_17865; ({ const Value t23855[] = {TX(617), Value(4.0)}; invoke(t23854, NM(1131), SITE(15200), t23855, uint32_t(2)); }); })});
(void)({ const Value t23856 = ({ 0.0; undefined; }); set(a2_17865, NM(84), t23856, SITE(15201)); t23856; });
(void)(co_await Each{({ const Value t23857[] = {S44_17861, a2_17865, b_17863}; call(G.takeIn_7491, undefined, t23857, uint32_t(3)); })});
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65598
static Sleeper g1603(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17913 = c.fn->held_()[0]; const Value c2_17917 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24212 = a2_17913; ({ const Value t24213[] = {Value((num(get(c2_17917, NM(7), SITE(15449))) - 0.6)), get(c2_17917, NM(271), SITE(15450))}; invoke(t24212, NM(1127), SITE(15451), t24213, uint32_t(2)); }); })});
(void)({ const bool t24214 = true; set(a2_17913, NM(1135), Value(t24214), SITE(15452)); t24214; });
co_return undefined;
}
Value w1603(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1603(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66002
static Sleeper g1638(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17996 = c[0]; 
Value w_17997 = ({ const Value t25064 = S44_17996; ({ const Value t25065[] = {TX(1363), TX(9)}; invoke(t25064, NM(1129), SITE(16055), t25065, uint32_t(2)); }); }); Value b_17998 = (co_await Each{({ const Value t25066[] = {S44_17996, w_17997, add(get(S44_17996, NM(7), SITE(16056)), Value(0.8))}; call(G.bring_7490, undefined, t25066, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25067 = w_17997; ({ const Value t25068[] = {Value(1.0)}; invoke(t25067, NM(143), SITE(16057), t25068, uint32_t(1)); }); })});
Value k_17999 = ({ const Value t25069 = S44_17996; ({ const Value t25070[] = {TX(1608), null, made(SHAPE(330), {Value((num(element(get(S44_17996, NM(603), SITE(16058)), 0.0)) - 2.0)), Value((num(get(S44_17996, NM(493), SITE(16059))) - 0.05)), Value(2.0)})}; invoke(t25069, NM(1130), SITE(16060), t25070, uint32_t(3)); }); }); Value l_18000 = ({ const Value t25071[] = {S44_17996, TX(1131), Value(2.0), TX(9)}; call(G.group3_2136, undefined, t25071, uint32_t(4)); });
(void)({ const Value t25072 = S44_17996; ({ const Value t25073[] = {({ const Value t25074 = S44_17996; ({ Arr* t25075 = array(1); spread(t25075, ({ const Value t25076 = l_18000; ({ const Value t25077[] = {Value(function(w1639, "", 2, {S44_17996}, 2))}; invoke(t25076, NM(16), SITE(16061), t25077, uint32_t(1)); }); })); const Value t25075r = invoke(t25074, NM(292), SITE(16062), t25075->a, uint32_t(t25075->n)); keep(t25075); t25075r; }); })}; invoke(t25072, NM(453), SITE(16063), t25073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25078 = k_17999; ({ const Value t25079[] = {Value((num(get(S44_17996, NM(7), SITE(16064))) - 0.5)), get(S44_17996, NM(493), SITE(16065)), made(SHAPE(270), {Value(1.2)})}; invoke(t25078, NM(1127), SITE(16066), t25079, uint32_t(3)); }); })});
(void)({ const Value t25080 = S44_17996; ({ const Value t25081[] = {TX(1440), Value((-10.0)), element(l_18000, 0.0)}; invoke(t25080, NM(1113), SITE(16067), t25081, uint32_t(3)); }); });
(void)({ const Value t25082 = S44_17996; ({ const Value t25083[] = {({ const Value t25084 = element(l_18000, 0.0); ({ const Value t25085[] = {TX(1071), Value(8.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t25084, NM(1131), SITE(16068), t25085, uint32_t(3)); }); })}; invoke(t25082, NM(453), SITE(16069), t25083, uint32_t(1)); }); });
(void)({ const Value t25086 = S44_17996; ({ const Value t25087[] = {({ const Value t25088 = element(l_18000, 1.0); ({ const Value t25089[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25088, NM(143), SITE(16070), t25089, uint32_t(2)); }); })}; invoke(t25086, NM(453), SITE(16071), t25087, uint32_t(1)); }); });
(void)({ const Value t25090 = S44_17996; ({ const Value t25091[] = {TX(1598), Value((-8.0)), k_17999}; invoke(t25090, NM(1113), SITE(16072), t25091, uint32_t(3)); }); });
(void)({ const Value t25092 = S44_17996; ({ const Value t25093[] = {TX(1421), Value((-10.0)), b_17998, Value(0.6)}; invoke(t25092, NM(1113), SITE(16073), t25093, uint32_t(4)); }); });
(void)({ const double t25094 = 1.0; set(b_17998, NM(1151), Value(t25094), SITE(16074)); t25094; });
(void)({ const double t25095 = 1.0; set(k_17999, NM(990), Value(t25095), SITE(16075)); t25095; });
(void)(co_await Each{({ const Value t25096 = S44_17996; ({ const Value t25097[] = {({ const Value t25098 = S44_17996; ({ const Value t25099[] = {Value(9.0), Value(15.0)}; invoke(t25098, NM(126), SITE(16076), t25099, uint32_t(2)); }); })}; invoke(t25096, NM(1069), SITE(16077), t25097, uint32_t(1)); }); })});
(void)({ const double t25100 = 0.0; set(k_17999, NM(990), Value(t25100), SITE(16078)); t25100; });
(void)(co_await Each{({ const Value t25101 = S44_17996; ({ const Value t25102[] = {Value(function(w1640, "", 0, {S44_17996}, 2)), Value(5.0)}; invoke(t25101, NM(1142), SITE(16079), t25102, uint32_t(2)); }); })});
(void)({ const Value t25103 = S44_17996; ({ const Value t25104[] = {TX(1598), Value((-8.0)), k_17999}; invoke(t25103, NM(1113), SITE(16080), t25104, uint32_t(3)); }); });
(void)({ const Value t25105 = S44_17996; ({ const Value t25106[] = {({ const Value t25107 = element(l_18000, 0.0); ({ const Value t25108[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t25107, NM(143), SITE(16081), t25108, uint32_t(2)); }); })}; invoke(t25105, NM(453), SITE(16082), t25106, uint32_t(1)); }); });
(void)({ const double t25109 = (-1.0); set(k_17999, NM(370), Value(t25109), SITE(16083)); t25109; });
(void)(co_await Each{({ const Value t25110 = k_17999; ({ const Value t25111[] = {Value((num(element(get(S44_17996, NM(603), SITE(16084)), 0.0)) - 3.0)), get(S44_17996, NM(493), SITE(16085)), made(SHAPE(270), {Value(3.0)})}; invoke(t25110, NM(1127), SITE(16086), t25111, uint32_t(3)); }); })});
(void)({ const bool t25112 = true; set(k_17999, NM(1135), Value(t25112), SITE(16087)); t25112; });
Value m3_18001 = ({ const Value t25113 = S44_17996; ({ const Value t25114[] = {TX(1363), TX(9)}; invoke(t25113, NM(1129), SITE(16088), t25114, uint32_t(2)); }); });
(void)({ const Value t25115 = TX(1077); set(m3_18001, NM(84), t25115, SITE(16089)); t25115; });
(void)(co_await Each{({ const Value t25116 = m3_18001; ({ const Value t25117[] = {add(get(S44_17996, NM(7), SITE(16090)), Value(1.5)), get(S44_17996, NM(493), SITE(16091))}; invoke(t25116, NM(1127), SITE(16092), t25117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25118 = m3_18001; ({ const Value t25119[] = {TX(1382), Value(2.0)}; invoke(t25118, NM(1131), SITE(16093), t25119, uint32_t(2)); }); })});
(void)({ const double t25120 = 0.0; set(b_17998, NM(1151), Value(t25120), SITE(16094)); t25120; });
(void)(co_await Each{({ const Value t25121 = m3_18001; ({ const Value t25122[] = {TX(617), Value(5.0)}; invoke(t25121, NM(1131), SITE(16095), t25122, uint32_t(2)); }); })});
(void)({ const Value t25123 = ({ 0.0; undefined; }); set(m3_18001, NM(84), t25123, SITE(16096)); t25123; });
(void)(co_await Each{({ const Value t25124[] = {S44_17996, m3_18001, b_17998}; call(G.takeIn_7491, undefined, t25124, uint32_t(3)); })});
co_return undefined;
}
Value w1638(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1638(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66613
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18197 = c[0]; 
Value a2_18198 = ({ const Value t26277 = S44_18197; ({ const Value t26278[] = {TX(1342), TX(13)}; invoke(t26277, NM(1129), SITE(16817), t26278, uint32_t(2)); }); }); Value b_18199 = ({ const Value t26279 = S44_18197; ({ const Value t26280[] = {TX(1119), TX(13)}; invoke(t26279, NM(1129), SITE(16818), t26280, uint32_t(2)); }); });
(void)({ const Value t26281 = b_18199; const Value t26283 = get(t26281, NM(7), SITE(16819)); const double t26284 = (num(t26283) - 0.9); set(t26281, NM(7), Value(t26284), SITE(16820)); t26284; });
Value p_18200 = ({ const Value t26285 = S44_18197; ({ const Value t26286[] = {TX(1673), add(get(a2_18198, NM(7), SITE(16821)), Value(0.8)), Value((num(get(S44_18197, NM(493), SITE(16822))) - 0.03))}; invoke(t26285, NM(411), SITE(16823), t26286, uint32_t(3)); }); });
(void)({ const Value t26287 = S44_18197; ({ const Value t26288[] = {TX(1674), Value((-21.0)), p_18200}; invoke(t26287, NM(1113), SITE(16824), t26288, uint32_t(3)); }); });
(void)({ const Value t26289 = S44_18197; ({ const Value t26290[] = {({ const Value t26291 = Value(function(w1715, "", 0, {a2_18198, p_18200}, 0)); call(t26291, undefined, nullptr, uint32_t(0)); })}; invoke(t26289, NM(453), SITE(16825), t26290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26292 = S44_18197; ({ const Value t26293[] = {({ const Value t26294 = a2_18198; ({ const Value t26295[] = {get(S44_18197, NM(7), SITE(16826)), get(S44_18197, NM(493), SITE(16827)), made(SHAPE(270), {Value(0.9)})}; invoke(t26294, NM(1127), SITE(16828), t26295, uint32_t(3)); }); }), ({ const Value t26296 = b_18199; ({ const Value t26297[] = {Value((num(get(S44_18197, NM(7), SITE(16829))) - 1.0)), get(S44_18197, NM(493), SITE(16830)), made(SHAPE(270), {Value(0.9)})}; invoke(t26296, NM(1127), SITE(16831), t26297, uint32_t(3)); }); })}; invoke(t26292, NM(292), SITE(16832), t26293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26298 = S44_18197; ({ const Value t26299[] = {({ const Value t26300 = a2_18198; ({ const Value t26301[] = {TX(117), Value(5.0)}; invoke(t26300, NM(1131), SITE(16833), t26301, uint32_t(2)); }); }), ({ const Value t26302 = b_18199; ({ const Value t26303[] = {TX(1675), Value(5.0)}; invoke(t26302, NM(1131), SITE(16834), t26303, uint32_t(2)); }); })}; invoke(t26298, NM(292), SITE(16835), t26299, uint32_t(2)); }); })});
(void)({ const Value t26304 = S44_18197; ({ const Value t26305[] = {TX(1674), Value((-24.0)), p_18200}; invoke(t26304, NM(1113), SITE(16836), t26305, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26306 = b_18199; ({ const Value t26307[] = {TX(1675), Value(9.0)}; invoke(t26306, NM(1131), SITE(16837), t26307, uint32_t(2)); }); })});
if (truthy(({ const Value t26308 = S44_18197; ({ const Value t26309[] = {Value(0.5)}; invoke(t26308, NM(124), SITE(16838), t26309, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26310 = b_18199; ({ const Value t26311[] = {TX(1427), Value(5.0)}; invoke(t26310, NM(1131), SITE(16839), t26311, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26312 = S44_18197; ({ const Value t26313[] = {({ const Value t26314 = a2_18198; ({ const Value t26315[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26314, NM(143), SITE(16840), t26315, uint32_t(2)); }); }), ({ const Value t26316 = b_18199; ({ const Value t26317[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26316, NM(143), SITE(16841), t26317, uint32_t(2)); }); })}; invoke(t26312, NM(292), SITE(16842), t26313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67184
static Sleeper g1775(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18392 = c[0]; 
Value a2_18393 = ({ const Value t27493 = S44_18392; ({ const Value t27494[] = {({ const Value t27495 = S44_18392; ({ const Value t27496[] = {TX(1168), TX(53), TX(1119), TX(1399)}; invoke(t27495, NM(1128), SITE(17611), t27496, uint32_t(4)); }); }), TX(13)}; invoke(t27493, NM(1129), SITE(17612), t27494, uint32_t(2)); }); }); Value b_18394 = ({ const Value t27497 = S44_18392; ({ const Value t27498[] = {({ const Value t27499 = S44_18392; ({ const Value t27500[] = {TX(1342), TX(1119)}; invoke(t27499, NM(1128), SITE(17613), t27500, uint32_t(2)); }); }), TX(13)}; invoke(t27497, NM(1129), SITE(17614), t27498, uint32_t(2)); }); });
(void)({ const Value t27502 = ({ const Value t27501 = ({ 0.0; undefined; }); set(b_18394, NM(84), t27501, SITE(17615)); t27501; }); set(a2_18393, NM(84), t27502, SITE(17616)); t27502; });
(void)({ const Value t27503 = b_18394; const Value t27505 = get(t27503, NM(7), SITE(17617)); const double t27506 = (num(t27505) - 1.0); set(t27503, NM(7), Value(t27506), SITE(17618)); t27506; });
(void)({ const Value t27507 = S44_18392; ({ const Value t27508[] = {({ const Value t27509 = b_18394; ({ const Value t27510[] = {Value((G.SCOPE_2111 + 1.7)), Value(26.8), G.slow2_2145}; invoke(t27509, NM(1127), SITE(17619), t27510, uint32_t(3)); }); })}; invoke(t27507, NM(453), SITE(17620), t27508, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27511 = a2_18393; ({ const Value t27512[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.35), G.slow2_2145}; invoke(t27511, NM(1127), SITE(17621), t27512, uint32_t(3)); }); })});
(void)({ const double t27513 = 1.0; set(a2_18393, NM(370), Value(t27513), SITE(17622)); t27513; });
(void)(co_await Each{({ const Value t27514 = a2_18393; ({ const Value t27515[] = {TX(1414), ({ const Value t27516 = S44_18392; ({ const Value t27517[] = {Value(9.0), Value(16.0)}; invoke(t27516, NM(126), SITE(17623), t27517, uint32_t(2)); }); })}; invoke(t27514, NM(1131), SITE(17624), t27515, uint32_t(2)); }); })});
(void)({ const double t27518 = (-1.0); set(b_18394, NM(370), Value(t27518), SITE(17625)); t27518; });
(void)(co_await Each{({ const Value t27519 = S44_18392; ({ const Value t27520[] = {({ const Value t27521 = a2_18393; ({ const Value t27522[] = {TX(925), Value(2.6)}; invoke(t27521, NM(1131), SITE(17626), t27522, uint32_t(2)); }); }), ({ const Value t27523 = b_18394; ({ const Value t27524[] = {TX(1129), Value(2.6)}; invoke(t27523, NM(1131), SITE(17627), t27524, uint32_t(2)); }); })}; invoke(t27519, NM(292), SITE(17628), t27520, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27525 = a2_18393; ({ const Value t27526[] = {Value((G.SCOPE_2111 + 0.9)), Value(26.4), G.slow2_2145}; invoke(t27525, NM(1127), SITE(17629), t27526, uint32_t(3)); }); })});
(void)({ const Value t27527 = S44_18392; ({ const Value t27528[] = {({ const Value t27529 = a2_18393; ({ const Value t27530[] = {Value((G.SCOPE_2111 + 2.2)), Value(26.6), G.slow2_2145}; invoke(t27529, NM(1127), SITE(17630), t27530, uint32_t(3)); }); })}; invoke(t27527, NM(453), SITE(17631), t27528, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27531 = b_18394; ({ const Value t27532[] = {Value((G.SCOPE_2111 - 0.55)), Value(27.3), G.slow2_2145}; invoke(t27531, NM(1127), SITE(17632), t27532, uint32_t(3)); }); })});
(void)({ const double t27533 = 1.0; set(b_18394, NM(370), Value(t27533), SITE(17633)); t27533; });
(void)({ const double t27534 = 1.0; set(a2_18393, NM(370), Value(t27534), SITE(17634)); t27534; });
(void)(co_await Each{({ const Value t27535 = S44_18392; ({ const Value t27536[] = {({ const Value t27537 = b_18394; ({ const Value t27538[] = {TX(1414), ({ const Value t27539 = S44_18392; ({ const Value t27540[] = {Value(7.0), Value(12.0)}; invoke(t27539, NM(126), SITE(17635), t27540, uint32_t(2)); }); })}; invoke(t27537, NM(1131), SITE(17636), t27538, uint32_t(2)); }); }), ({ const Value t27541 = a2_18393; ({ const Value t27542[] = {TX(499), Value(8.0)}; invoke(t27541, NM(1131), SITE(17637), t27542, uint32_t(2)); }); })}; invoke(t27535, NM(292), SITE(17638), t27536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27543 = S44_18392; ({ const Value t27544[] = {({ const Value t27545 = a2_18393; ({ const Value t27546[] = {Value((G.SCOPE_2111 + 4.8)), Value(26.4), G.slow2_2145}; invoke(t27545, NM(1127), SITE(17639), t27546, uint32_t(3)); }); }), ({ const Value t27547 = b_18394; ({ const Value t27548[] = {Value((G.SCOPE_2111 + 3.9)), Value(26.5), G.slow2_2145}; invoke(t27547, NM(1127), SITE(17640), t27548, uint32_t(3)); }); })}; invoke(t27543, NM(292), SITE(17641), t27544, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27549[] = {S44_18392, a2_18393, b_18394, ({ const Value t27550 = S44_18392; ({ const Value t27551[] = {Value(8.0), Value(14.0)}; invoke(t27550, NM(126), SITE(17642), t27551, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t27549, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27552 = S44_18392; ({ const Value t27553[] = {({ const Value t27554 = a2_18393; ({ const Value t27555[] = {TX(1129), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27554, NM(1131), SITE(17643), t27555, uint32_t(3)); }); }), ({ const Value t27556 = b_18394; ({ const Value t27557[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27556, NM(1131), SITE(17644), t27557, uint32_t(3)); }); })}; invoke(t27552, NM(292), SITE(17645), t27553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27558 = S44_18392; ({ const Value t27559[] = {({ const Value t27560 = a2_18393; ({ const Value t27561[] = {Value(1.0), G.slow2_2145}; invoke(t27560, NM(143), SITE(17646), t27561, uint32_t(2)); }); }), ({ const Value t27562 = b_18394; ({ const Value t27563[] = {Value(1.0), G.slow2_2145}; invoke(t27562, NM(143), SITE(17647), t27563, uint32_t(2)); }); })}; invoke(t27558, NM(292), SITE(17648), t27559, uint32_t(2)); }); })});
co_return undefined;
}
Value w1775(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1775(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 73347
Value w1969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19496 = c.fn->held_()[0]; const double W9_19467 = num(c.fn->held_()[1]); const double e_19497 = num(c.fn->held_()[2]); const Value kind3_19460 = c.fn->held_()[3];  Value x_19498 = c[0]; Value y_19499 = c[1]; 
(void)({ const Value t31217[] = {x_19498, y_19499}; call(q2_19496, undefined, t31217, uint32_t(2)); });
(void)(G.A_2266 = Value(({ Value t31223 = G.A_2266; (num(t31223) * ({ double t31222 = ({ Value t31220 = ({ const Value t31218[] = {Value(Jmin(num(x_19498), (W9_19467 - num(x_19498)))), Value(0.0), Value((e_19497 * W9_19467))}; call(G.ease_267, undefined, t31218, uint32_t(3)); }); (num(t31220) * (1.0 - num(({ const Value t31219[] = {y_19499, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31219, uint32_t(3)); })))); }); (t31222 * num((((equal(kind3_19460, TX(1797)) || equal(kind3_19460, TX(1798))) || equal(kind3_19460, TX(804))) ? Value(1.0) : ({ const Value t31221[] = {y_19499, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31221, uint32_t(3)); })))); })); })));
return undefined;
}
// grow3 79194
Value f2096(double i_20806, Value sd_20787, double n3_20759, Value G22_20786, Value world_20769, Value RG_20777, Value z_20760, Value z2_20761, Value land2_20770, Value seaNow_20784, Value rill_20785) { Globals& G = *now_; 
double X_20807 = (num(add(Value(i_20806), ({ const Value t33699[] = {sd_20787, Value((1200.0 + n3_20759)), Value(i_20806)}; call(G.hash_268, undefined, t33699, uint32_t(3)); }))) * num(G22_20786)); const Value t33702 = listOf(({ const Value t33700 = world_20769; ({ const Value t33701[] = {Value(X_20807)}; invoke(t33700, NM(684), SITE(21645), t33701, uint32_t(1)); }); })); Value ka_20808 = element(t33702, 0.0); Value kb_20809 = element(t33702, 1.0); Value t_20810 = element(t33702, 2.0); Value R6_20811 = element(RG_20777, (less(({ const Value t33703[] = {sd_20787, Value((1220.0 + n3_20759)), Value(i_20806)}; call(G.hash_268, undefined, t33703, uint32_t(3)); }), t_20810, 0) ? kb_20809 : ka_20808));
if (truthy(({ const Value t33704 = get(R6_20811, NM(487), SITE(21646)); truthy(t33704) ? t33704 : get(R6_20811, NM(176), SITE(21647)); }))) {
return null;
}
double u_20812 = (0.06 + (0.88 * num(({ const Value t33705[] = {sd_20787, Value((1240.0 + n3_20759)), Value(i_20806)}; call(G.hash_268, undefined, t33705, uint32_t(3)); })))); Value zz_20813 = ({ const Value t33706[] = {z_20760, z2_20761, Value(u_20812)}; call(G.mix3_265, undefined, t33706, uint32_t(3)); });
if (truthy(({ const Value t33711 = ({ const Value t33707 = get(land2_20770, NM(615), SITE(21648)); ({ const Value t33708[] = {Value(X_20807), zz_20813}; invoke(t33707, NM(754), SITE(21649), t33708, uint32_t(2)); }); }); truthy(t33711) ? t33711 : Value(less(({ const Value t33709 = land2_20770; ({ const Value t33710[] = {Value(X_20807), zz_20813}; invoke(t33709, NM(599), SITE(21650), t33710, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20815 = ({ const Value t33712 = land2_20770; ({ const Value t33713[] = {Value(X_20807), z_20760}; invoke(t33712, NM(81), SITE(21651), t33713, uint32_t(2)); }); }); Value h22_20816 = f2097(X_20807, z2_20761, world_20769, land2_20770);
if (truthy(({ const Value t33716 = ({ const Value t33714 = seaNow_20784; !truthy(t33714) ? t33714 : Value((Jmin(num(h1_20815), num(h22_20816)) < 2.0)); }); truthy(t33716) ? t33716 : ({ const Value t33715 = rill_20785; !truthy(t33715) ? t33715 : Value(less(Value(Jmin(num(h1_20815), num(h22_20816))), add(rill_20785, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20817 = ({ const Value t33717[] = {R6_20811}; call(G.bears_2520, undefined, t33717, uint32_t(1)); }); Value r4_20818 = ({ const Value t33718[] = {sd_20787, Value((1260.0 + n3_20759)), Value(i_20806)}; call(G.hash_268, undefined, t33718, uint32_t(3)); }); Value k_20819 = (less(r4_20818, element(q2_20817, 0.0), 0) ? TX(85) : (less(r4_20818, ({ Value t33724 = element(q2_20817, 0.0); add(t33724, element(q2_20817, 1.0)); }), 0) ? TX(25) : (less(r4_20818, ({ Value t33723 = ({ Value t33722 = element(q2_20817, 0.0); add(t33722, element(q2_20817, 1.0)); }); add(t33723, element(q2_20817, 2.0)); }), 0) ? TX(1949) : (less(r4_20818, ({ Value t33721 = ({ Value t33720 = ({ Value t33719 = element(q2_20817, 0.0); add(t33719, element(q2_20817, 1.0)); }); add(t33720, element(q2_20817, 2.0)); }); add(t33721, element(q2_20817, 3.0)); }), 0) ? TX(86) : null)))); double W9_20820 = (5.0 + (15.0 * Jpow(num(({ const Value t33725[] = {sd_20787, Value((1280.0 + n3_20759)), Value(i_20806)}; call(G.hash_268, undefined, t33725, uint32_t(3)); })), 2.0))); Value e_20821 = ({ const Value t33726 = land2_20770; ({ const Value t33727[] = {Value((X_20807 + W9_20820)), z_20760}; invoke(t33726, NM(81), SITE(21652), t33727, uint32_t(2)); }); }); Value e2_20822 = f2097((X_20807 + W9_20820), z2_20761, world_20769, land2_20770);
return made(SHAPE(411), {Value(X_20807), Value(u_20812), zz_20813, listed({h1_20815, h22_20816}), listed({e_20821, e2_20822}), k_20819, Value(W9_20820), Value((less(({ const Value t33728[] = {sd_20787, Value(1300.0), Value(((X_20807 / 60.0) + (n3_20759 * 5.0)))}; call(G.noise_269, undefined, t33728, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33729[] = {sd_20787, Value((1310.0 + n3_20759)), Value(i_20806)}; call(G.hash_268, undefined, t33729, uint32_t(3)); }), Value(i_20806)});
}
// put7 79681
Value f2117(Value x_20950, Value o_20951, Value PY_20924, Value H7_20932) { Globals& G = *now_; 
return ({ const Value t34056[] = {({ const Value t34057[] = {x_20950}; call(H7_20932, undefined, t34057, uint32_t(1)); }), add(Value(G.OURS_289), o_20951)}; call(PY_20924, undefined, t34056, uint32_t(2)); });
}
// done2 80052
Value f2198(Box* l_21316, Value z0_21312, Value Q6_21151, Value c2_21139, Value PX_21140, Value X0_21153, Value dX_21155, Value PY_21141, Value P15_21156, double a2_21314, Value z1_21313, double b_21315) { 
if (less(lengthOf(l_21316->v, SITE(22222)), Value(1.0), 1)) {
{
(void)({ const Value t34508 = l_21316->v; ({ const Value t34509[] = {Value(function(w2199, "", 2, {z0_21312, Q6_21151, c2_21139, PX_21140, X0_21153, dX_21155, PY_21141, P15_21156, Value(a2_21314)}, 2))}; invoke(t34508, NM(21), SITE(22223), t34509, uint32_t(1)); }); });
for (Walk t34510(({ const Value t34511 = l_21316->v; invoke(t34511, NM(59), SITE(22224), nullptr, uint32_t(0)); })); t34510.next();) { Value i_21321 = t34510.now();
{
Value z_21322 = ({ const Value t34512[] = {element(Q6_21151, i_21321)}; call(z1_21313, undefined, t34512, uint32_t(1)); });
(void)({ const Value t34513 = c2_21139; ({ const Value t34514[] = {({ const Value t34515[] = {add(X0_21153, Value((num(i_21321) * num(dX_21155)))), z_21322}; call(PX_21140, undefined, t34515, uint32_t(2)); }), ({ const Value t34516[] = {add(element(P15_21156, i_21321), Value(b_21315)), z_21322}; call(PY_21141, undefined, t34516, uint32_t(2)); })}; invoke(t34513, NM(276), SITE(22225), t34514, uint32_t(2)); }); });
}
}
(void)({ const Value t34517 = c2_21139; invoke(t34517, NM(277), SITE(22226), nullptr, uint32_t(0)); });
}
}
(void)(l_21316->v = Value(array()));
return undefined;
}
// on14 80119
bool f2207(Value i_21347, Value R6_21340) { 
return (less(get(element(get(R6_21340, NM(1253), SITE(22242)), i_21347), NM(452), SITE(22243)), Value(0.5), 2) && less(get(element(get(R6_21340, NM(1253), SITE(22244)), i_21347), NM(203), SITE(22245)), Value(0.4), 1));
}
Value w2207(const Call& c) { (void)c; const Value R6_21340 = c.fn->held_()[0]; return Value(f2207(c[0], R6_21340)); }
// function 80641
Value w2228(const Call& c) { Globals& G = *now_; (void)c;   const Value co__21548 = c.fn->held_()[0];  Value u_21705 = c[0]; 
return ({ Arr* t35329 = array(1); spread(t35329, f2226((({ double t35332 = Jround(({ Value t35331 = ({ const Value t35330[] = {u_21705}; call(G.clamp4_264, undefined, t35330, uint32_t(1)); }); (num(t35331) * (G.TX_2585 - 1.0)); })); (t35332 * num(G.NV_2559)); }) * 3.0), Value(0.8), co__21548)); const Value t35329r = call(G.rgb7_2566, undefined, t35329->a, uint32_t(t35329->n)); keep(t35329); t35329r; });
}
// function 80677
Value w2236(const Call& c) { (void)c;   const Value M0_21587 = c.fn->held_()[0]; const double grey2_21566 = num(c.fn->held_()[1]); const Value land2_21590 = c.fn->held_()[2]; const Value dusty2_21568 = c.fn->held_()[3]; const Value share__21575 = c.fn->held_()[4];  Value o_21725 = c[0]; 
return f2235(o_21725, M0_21587, grey2_21566, land2_21590, dusty2_21568, share__21575);
}
// function 82280
Value w2271(const Call& c) { Globals& G = *now_; (void)c;     Value d_22393 = c[0]; 
return Value((num(d_22393) - ({ double t37411 = G.TAU35_2617; (t37411 * Jround((num(d_22393) / G.TAU35_2617))); })));
}
// drifts 83157
Value f2316(double n3_22758, Value z_22759, Box* f3_22033, Box* dz_22025, Box* s2_22035, Box* carX_22043, Value box11_22013, Box* right2_22047, Box* c2_22012, Value world_22014, Box* PY_22049, Box* land2_22030, Box* PX_22048, Box* L5_22070, Box* white2_22064, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double m3_22760 = (num(f3_22033->v) / num(add(z_22759, dz_22025->v))); Value z2_22761 = element(G.Z3_2624, (n3_22758 + 1.0)); double G22_22762 = 34.0; double a2_22763 = (std::floor(((num(s2_22035->v) - ((num(carX_22043->v) - num(get(box11_22013, NM(7), SITE(24368)))) / m3_22760)) / G22_22762)) - 1.0); double b_22764 = (std::ceil((num(add(s2_22035->v, Value(((num(right2_22047->v) - num(carX_22043->v)) / m3_22760)))) / G22_22762)) + 1.0);
(void)({ const Value t38125 = c2_22012->v; invoke(t38125, NM(119), SITE(24369), nullptr, uint32_t(0)); });
{ double i_22765 = a2_22763;
for (; (i_22765 <= b_22764); (i_22765 = (i_22765 + 1.0))) {
{
if (less(({ const Value t38127[] = {get(world_22014, NM(492), SITE(24370)), Value((840.0 + n3_22758)), Value(i_22765)}; call(G.hash_268, undefined, t38127, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_22766 = (num(({ double t38129 = i_22765; add(Value(t38129), ({ const Value t38128[] = {get(world_22014, NM(492), SITE(24371)), Value((841.0 + n3_22758)), Value(i_22765)}; call(G.hash_268, undefined, t38128, uint32_t(3)); })); })) * G22_22762); double u_22767 = (0.15 + (0.7 * num(({ const Value t38130[] = {get(world_22014, NM(492), SITE(24372)), Value((842.0 + n3_22758)), Value(i_22765)}; call(G.hash_268, undefined, t38130, uint32_t(3)); })))); double w2_22768 = (7.0 + (20.0 * num(({ const Value t38131[] = {get(world_22014, NM(492), SITE(24373)), Value((843.0 + n3_22758)), Value(i_22765)}; call(G.hash_268, undefined, t38131, uint32_t(3)); })))); Value x_22770 = f2571(Value(X_22766), ({ const Value t38132[] = {z_22759, z2_22761, Value(u_22767)}; call(G.mix3_265, undefined, t38132, uint32_t(3)); }), carX_22043, s2_22035, f3_22033, dz_22025); Value y_22771 = f2317(X_22766, PY_22049, land2_22030, z_22759, z2_22761, u_22767, yh_22045, H0_22042, f3_22033, dz_22025); Value y12_22772 = f2317((X_22766 + w2_22768), PY_22049, land2_22030, z_22759, z2_22761, u_22767, yh_22045, H0_22042, f3_22033, dz_22025); double mm_22773 = (num(f3_22033->v) / num(add(({ const Value t38133[] = {z_22759, z2_22761, Value(u_22767)}; call(G.mix3_265, undefined, t38133, uint32_t(3)); }), dz_22025->v)));
if ((less(y12_22772, Value((num(y_22771) - 30.0)), 0) || less(y12_22772, add(y_22771, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t38134 = c2_22012->v; ({ const Value t38135[] = {x_22770, y_22771}; invoke(t38134, NM(326), SITE(24374), t38135, uint32_t(2)); }); });
(void)({ const Value t38136 = c2_22012->v; ({ const Value t38137[] = {add(x_22770, Value(((w2_22768 * 0.4) * mm_22773))), Value(((num(add(y_22771, y12_22772)) / 2.0) - (0.5 * mm_22773))), add(x_22770, Value((w2_22768 * mm_22773))), y12_22772}; invoke(t38136, NM(327), SITE(24375), t38137, uint32_t(4)); }); });
(void)({ const Value t38138 = c2_22012->v; ({ const Value t38139[] = {add(x_22770, Value(((w2_22768 * 0.5) * mm_22773))), Value(((num(add(y_22771, y12_22772)) / 2.0) + (0.45 * mm_22773))), x_22770, y_22771}; invoke(t38138, NM(327), SITE(24376), t38139, uint32_t(4)); }); });
}
} }
(void)({ Value t38143 = c2_22012->v; ({ const Value t38142 = ({ const Value t38140[] = {({ const Value t38141[] = {get(L5_22070->v, NM(104), SITE(24377)), get(L5_22070->v, NM(13), SITE(24378)), Value(0.5)}; call(G.mixc3_2555, undefined, t38141, uint32_t(3)); }), Value(((0.15 * num(get(L5_22070->v, NM(576), SITE(24379)))) * num(white2_22064->v)))}; call(G.css2_2554, undefined, t38140, uint32_t(2)); }); set(t38143, NM(27), t38142, SITE(24380)); t38142; }); });
(void)({ const Value t38144 = c2_22012->v; invoke(t38144, NM(204), SITE(24381), nullptr, uint32_t(0)); });
(void)({ const Value t38145 = c2_22012->v; invoke(t38145, NM(119), SITE(24382), nullptr, uint32_t(0)); });
{ double i_22775 = double(i32(a2_22763) >> (u32(2.0) & 31));
for (; (i_22775 <= double(i32(b_22764) >> (u32(2.0) & 31))); (i_22775 = (i_22775 + 1.0))) {
if (less(({ const Value t38147[] = {get(world_22014, NM(492), SITE(24383)), Value((845.0 + n3_22758)), Value(i_22775)}; call(G.hash_268, undefined, t38147, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_22776 = ((i_22775 * G22_22762) * 4.0); double up6_22777 = ((1.5 * num(({ const Value t38148[] = {get(world_22014, NM(492), SITE(24384)), Value((846.0 + n3_22758)), Value(i_22775)}; call(G.hash_268, undefined, t38148, uint32_t(3)); }))) - 0.75);
{ double q2_22778 = 0.0;
for (; (q2_22778 < 22.0); (q2_22778 = (q2_22778 + 1.0))) {
{
double X12_22779 = (X_22776 + (q2_22778 * 1.5)); Value k2_22780 = ({ const Value t38150[] = {Value(({ double t38151 = (0.5 + (up6_22777 * ((q2_22778 / 22.0) - 0.5))); (t38151 + (0.06 * std::sin((q2_22778 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_264, undefined, t38150, uint32_t(3)); }); Value x_22781 = f2571(Value(X12_22779), ({ const Value t38152[] = {z_22759, z2_22761, k2_22780}; call(G.mix3_265, undefined, t38152, uint32_t(3)); }), carX_22043, s2_22035, f3_22033, dz_22025);
if ((less(x_22781, get(box11_22013, NM(7), SITE(24385)), 0) || less(x_22781, right2_22047->v, 1))) {
continue;
}
Value y_22782 = ({ const Value t38153[] = {Value(f2572(({ const Value t38154 = land2_22030->v; ({ const Value t38155[] = {Value(X12_22779), z_22759}; invoke(t38154, NM(81), SITE(24386), t38155, uint32_t(2)); }); }), z_22759, yh_22045, H0_22042, f3_22033, dz_22025)), Value(f2572(({ const Value t38156 = land2_22030->v; ({ const Value t38157[] = {Value(X12_22779), z2_22761}; invoke(t38156, NM(81), SITE(24387), t38157, uint32_t(2)); }); }), z2_22761, yh_22045, H0_22042, f3_22033, dz_22025)), k2_22780}; call(G.mix3_265, undefined, t38153, uint32_t(3)); });
(void)({ const Value t38158 = c2_22012->v; ({ const Value t38159[] = {x_22781, add(y_22782, Value(double(i32(q2_22778) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t38158, NM(120), SITE(24388), t38159, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t38163 = c2_22012->v; ({ const Value t38162 = ({ const Value t38160[] = {({ const Value t38161[] = {get(L5_22070->v, NM(104), SITE(24389)), get(L5_22070->v, NM(13), SITE(24390)), Value(0.4)}; call(G.mixc3_2555, undefined, t38161, uint32_t(3)); }), Value(((0.35 * num(get(L5_22070->v, NM(576), SITE(24391)))) * num(white2_22064->v)))}; call(G.css2_2554, undefined, t38160, uint32_t(2)); }); set(t38163, NM(27), t38162, SITE(24392)); t38162; }); });
(void)({ const Value t38164 = c2_22012->v; invoke(t38164, NM(204), SITE(24393), nullptr, uint32_t(0)); });
return undefined;
}
// H7 83162
Value f2317(double q2_22774, Box* PY_22049, Box* land2_22030, Value z_22759, Value z2_22761, double u_22767, Box* yh_22045, Box* H0_22042, Box* f3_22033, Box* dz_22025) { Globals& G = *now_; 
return ({ const Value t38165[] = {Value(f2572(({ const Value t38166 = land2_22030->v; ({ const Value t38167[] = {Value(q2_22774), z_22759}; invoke(t38166, NM(81), SITE(24394), t38167, uint32_t(2)); }); }), z_22759, yh_22045, H0_22042, f3_22033, dz_22025)), Value(f2572(({ const Value t38168 = land2_22030->v; ({ const Value t38169[] = {Value(q2_22774), z2_22761}; invoke(t38168, NM(81), SITE(24395), t38169, uint32_t(2)); }); }), z2_22761, yh_22045, H0_22042, f3_22033, dz_22025)), Value(u_22767)}; call(G.mix3_265, undefined, t38165, uint32_t(3)); });
}
// parcels 83216
Value f2323(double n3_22800, Value z_22801, double i0_22802, double N8_22803, Value x02_22804, double dx_22805, Box* FARS2_22143, Value world_22014, Box* f3_22033, Box* Y_22180, Box* land2_22030, Box* RG_22026, Box* PX_22048, Value box11_22013, Box* right2_22047, Box* seaNow_22138, Value rill_22094, Box* PY_22049, Box* c2_22012, Box* frost_22103, Box* L5_22070, Box* dry6_22104, Box* now4_22095, Box* doy_22059, Box* across4_22196, Box* tone3_22113, Box* carX_22043, Box* s2_22035, Box* dz_22025, Box* yh_22045, Box* H0_22042, Box* bare6_22061, Box* here3_22040, Box* snowy7_22102, Box* white2_22064, Box* ground8_22106, Box* w_22017, Box* sunX_22054, Box* airy2_22111, Value st6_22015) { Globals& G = *now_; 
Value z2_22806 = element(G.Z3_2624, (n3_22800 + 1.0));
if ((!truthy(z2_22806) || less(z2_22806, FARS2_22143->v, 0))) {
return undefined;
}
double W9_22807 = ((num(z_22801) * 0.42) + 26.0); double off4_22808 = (W9_22807 * num(({ const Value t38220[] = {get(world_22014, NM(492), SITE(24421)), Value(949.0), Value(n3_22800)}; call(G.hash_268, undefined, t38220, uint32_t(3)); }))); double a2_22809 = (std::floor((((i0_22802 * dx_22805) - off4_22808) / W9_22807)) - 1.0); double b_22810 = (std::ceil(((((i0_22802 + N8_22803) * dx_22805) - off4_22808) / W9_22807)) + 1.0); double dx2_22811 = ((G.STEP7_2625 * num(z2_22806)) / num(f3_22033->v));
{ double i_22817 = a2_22809;
for (; (i_22817 <= b_22810); (i_22817 = (i_22817 + 1.0))) {
{
double X_22818 = ((i_22817 * W9_22807) + off4_22808); const Value t38224 = listOf(({ const Value t38222 = world_22014; ({ const Value t38223[] = {Value(X_22818)}; invoke(t38222, NM(684), SITE(24422), t38223, uint32_t(1)); }); })); Value ka_22819 = element(t38224, 0.0); Value kb_22820 = element(t38224, 1.0); Value t_22821 = element(t38224, 2.0); Value R6_22822 = (less(({ const Value t38225[] = {get(world_22014, NM(492), SITE(24423)), Value(951.0), Value(i_22817), Value(n3_22800)}; call(G.hash_268, undefined, t38225, uint32_t(4)); }), t_22821, 0) ? kb_22820 : ka_22819); Value l_22823 = get(element(RG_22026->v, R6_22822), NM(1066), SITE(24424));
if (((!truthy(lengthOf(l_22823, SITE(24425))) || ({ Value t38227 = ({ const Value t38226[] = {get(world_22014, NM(492), SITE(24426)), Value((950.0 + n3_22800)), Value(i_22817)}; call(G.hash_268, undefined, t38226, uint32_t(3)); }); less(t38227, get(element(RG_22026->v, R6_22822), NM(1531), SITE(24427)), 1); })) || (less(z_22801, Value(300.0), 0) && ({ Value t38228 = f833(world_22014, Value((X_22818 + (W9_22807 / 2.0))), Value((-1.0))); less(t38228, Value((num(z_22801) - 36.0)), 0); })))) {
continue;
}
double xb_22824 = (X_22818 + (W9_22807 * (less(({ const Value t38229[] = {get(world_22014, NM(492), SITE(24428)), Value(955.0), Value(i_22817), Value(n3_22800)}; call(G.hash_268, undefined, t38229, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22825 = listed({f2571(Value(X_22818), z_22801, carX_22043, s2_22035, f3_22033, dz_22025), f2571(Value(xb_22824), z_22801, carX_22043, s2_22035, f3_22033, dz_22025), f2571(Value(xb_22824), z2_22806, carX_22043, s2_22035, f3_22033, dz_22025), f2571(Value(X_22818), z2_22806, carX_22043, s2_22035, f3_22033, dz_22025)});
if ((({ double t38231 = ({ Value t38230 = element(p_22825, 1.0); Jmax(num(t38230), num(element(p_22825, 2.0))); }); less(Value(t38231), get(box11_22013, NM(7), SITE(24429)), 0); }) || less(Value(({ Value t38232 = element(p_22825, 0.0); Jmin(num(t38232), num(element(p_22825, 3.0))); })), right2_22047->v, 1))) {
continue;
}
if (truthy(({ const Value t38237 = ({ const Value t38233 = seaNow_22138->v; !truthy(t38233) ? t38233 : Value((less(f2325(X_22818, land2_22030, n3_22800, f3_22033, dx2_22811), Value(2.0), 0) || less(f2325(xb_22824, land2_22030, n3_22800, f3_22033, dx2_22811), Value(2.0), 0))); }); truthy(t38237) ? t38237 : ({ const Value t38236 = rill_22094; !truthy(t38236) ? t38236 : Value(((less(f2325(X_22818, land2_22030, n3_22800, f3_22033, dx2_22811), rill_22094, 0) || less(f2325(xb_22824, land2_22030, n3_22800, f3_22033, dx2_22811), rill_22094, 0)) || less(({ const Value t38234 = land2_22030->v; ({ const Value t38235[] = {Value(X_22818), z_22801}; invoke(t38234, NM(81), SITE(24430), t38235, uint32_t(2)); }); }), rill_22094, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38249 = ({ Value t38239; t38239 = ({ const Value t38240 = get(land2_22030->v, NM(1495), SITE(24431)); if (t38240.none()) goto L38238; lengthOf(t38240, SITE(24432)); }); L38238: t38239; }); !truthy(t38249) ? t38249 : Value((((less(({ const Value t38241 = land2_22030->v; ({ const Value t38242[] = {Value(X_22818), z_22801}; invoke(t38241, NM(599), SITE(24433), t38242, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38243 = land2_22030->v; ({ const Value t38244[] = {Value(xb_22824), z_22801}; invoke(t38243, NM(599), SITE(24434), t38244, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38245 = land2_22030->v; ({ const Value t38246[] = {Value(((X_22818 + xb_22824) / 2.0)), z_22801}; invoke(t38245, NM(599), SITE(24435), t38246, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38247 = land2_22030->v; ({ const Value t38248[] = {Value(((X_22818 + xb_22824) / 2.0)), z2_22806}; invoke(t38247, NM(599), SITE(24436), t38248, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22826 = listed({f2324(Value(X_22818), dx_22805, i0_22802, N8_22803, Y_22180), f2324(Value(xb_22824), dx_22805, i0_22802, N8_22803, Y_22180), Value(f2572(f2325(xb_22824, land2_22030, n3_22800, f3_22033, dx2_22811), z2_22806, yh_22045, H0_22042, f3_22033, dz_22025)), Value(f2572(f2325(X_22818, land2_22030, n3_22800, f3_22033, dx2_22811), z2_22806, yh_22045, H0_22042, f3_22033, dz_22025))});
double open11_22827 = (({ double t38252 = ({ Value t38250 = element(y_22826, 2.0); (num(t38250) - num(element(y_22826, 1.0))); }); Jmax(t38252, ({ Value t38251 = element(y_22826, 3.0); (num(t38251) - num(element(y_22826, 0.0))); })); }) - 1.5);
if ((open11_22827 <= 0.0)) {
continue;
}
Value was_22828 = get(c2_22012->v, NM(30), SITE(24437));
(void)({ Value t38254 = c2_22012->v; ({ const double t38253 = (num(was_22828) * Jmin(1.0, (open11_22827 / 1.5))); set(t38254, NM(30), Value(t38253), SITE(24438)); t38253; }); });
Value q2_22829 = f2588(f2583(({ const Value t38255 = L5_22070->v; ({ const Value t38256[] = {({ const Value t38257[] = {get(get(world_22014, NM(104), SITE(24439)), NM(80), SITE(24440)), f2589(f2584(element(l_22823, double(i32(({ Value t38259 = ({ const Value t38258[] = {get(world_22014, NM(492), SITE(24441)), Value(952.0), Value(i_22817), Value(n3_22800)}; call(G.hash_268, undefined, t38258, uint32_t(4)); }); (num(t38259) * num(lengthOf(l_22823, SITE(24442)))); })) | i32(0.0))), doy_22059), world_22014, bare6_22061, doy_22059, here3_22040), doy_22059->v, ({ const Value t38260[] = {get(world_22014, NM(492), SITE(24443)), Value(956.0), Value(i_22817), Value(n3_22800)}; call(G.hash_268, undefined, t38260, uint32_t(4)); }), ({ const Value t38261[] = {get(world_22014, NM(492), SITE(24444)), Value(957.0), Value(i_22817), Value(n3_22800)}; call(G.hash_268, undefined, t38261, uint32_t(4)); })}; call(G.mown_1518, undefined, t38257, uint32_t(5)); })}; invoke(t38255, NM(193), SITE(24445), t38256, uint32_t(1)); }); }), L5_22070), undefined, snowy7_22102, white2_22064);
if (less(get(L5_22070->v, NM(863), SITE(24446)), Value(0.002), 1)) {
(void)({ Value t38263 = c2_22012->v; ({ const Value t38262 = f2314(z_22801, q2_22829, Value(less(z_22801, Value(400.0), 2)), Value(0.85), ground8_22106, c2_22012, box11_22013, right2_22047, L5_22070, w_22017, sunX_22054, airy2_22111, st6_22015, here3_22040); set(t38263, NM(27), t38262, SITE(24447)); t38262; }); });
} else {
(void)({ Value t38266 = c2_22012->v; ({ const Value t38265 = ({ const Value t38264[] = {f2592(z_22801, q2_22829, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), Value(0.85)}; call(G.css2_2554, undefined, t38264, uint32_t(2)); }); set(t38266, NM(27), t38265, SITE(24448)); t38265; }); });
}
(void)({ const Value t38267 = c2_22012->v; invoke(t38267, NM(119), SITE(24449), nullptr, uint32_t(0)); });
(void)({ const Value t38268 = c2_22012->v; ({ const Value t38269[] = {element(p_22825, 0.0), add(element(y_22826, 0.0), Value(0.5))}; invoke(t38268, NM(326), SITE(24450), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_22012->v; ({ const Value t38271[] = {Value((num(({ Value t38272 = element(p_22825, 0.0); add(t38272, element(p_22825, 1.0)); })) / 2.0)), add(f2324(Value(((X_22818 + xb_22824) / 2.0)), dx_22805, i0_22802, N8_22803, Y_22180), Value(0.5))}; invoke(t38270, NM(276), SITE(24451), t38271, uint32_t(2)); }); });
(void)({ const Value t38273 = c2_22012->v; ({ const Value t38274[] = {element(p_22825, 1.0), add(element(y_22826, 1.0), Value(0.5))}; invoke(t38273, NM(276), SITE(24452), t38274, uint32_t(2)); }); });
(void)({ const Value t38275 = c2_22012->v; ({ const Value t38276[] = {element(p_22825, 2.0), Value(({ Value t38277 = element(y_22826, 1.0); Jmax(num(t38277), num(element(y_22826, 2.0))); }))}; invoke(t38275, NM(276), SITE(24453), t38276, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_22012->v; ({ const Value t38279[] = {element(p_22825, 3.0), Value(({ Value t38280 = element(y_22826, 0.0); Jmax(num(t38280), num(element(y_22826, 3.0))); }))}; invoke(t38278, NM(276), SITE(24454), t38279, uint32_t(2)); }); });
(void)({ const Value t38281[] = {Value(function(w2326, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.plain2_1087, undefined, t38281, uint32_t(1)); });
if (((less(z_22801, Value(500.0), 0) && !truthy(get(element(RG_22026->v, R6_22822), NM(1530), SITE(24455)))) && less(({ const Value t38282[] = {get(world_22014, NM(492), SITE(24456)), Value(953.0), Value(i_22817), Value(n3_22800)}; call(G.hash_268, undefined, t38282, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38283 = c2_22012->v; invoke(t38283, NM(119), SITE(24457), nullptr, uint32_t(0)); });
{ double e_22830 = 1.0;
for (; (e_22830 < 7.0); (e_22830 = (e_22830 + 1.0))) {
{
double u_22831 = (e_22830 / 7.0);
(void)({ const Value t38285 = c2_22012->v; ({ const Value t38286[] = {({ const Value t38287[] = {element(p_22825, 0.0), element(p_22825, 1.0), Value(u_22831)}; call(G.mix3_265, undefined, t38287, uint32_t(3)); }), add(f2324(({ const Value t38288[] = {Value(X_22818), Value(xb_22824), Value(u_22831)}; call(G.mix3_265, undefined, t38288, uint32_t(3)); }), dx_22805, i0_22802, N8_22803, Y_22180), Value(1.0))}; invoke(t38285, NM(326), SITE(24458), t38286, uint32_t(2)); }); });
(void)({ const Value t38289 = c2_22012->v; ({ const Value t38290[] = {({ const Value t38291[] = {element(p_22825, 3.0), element(p_22825, 2.0), Value(u_22831)}; call(G.mix3_265, undefined, t38291, uint32_t(3)); }), Value(({ Value t38293 = element(y_22826, 0.0); Jmax(num(t38293), num(({ const Value t38292[] = {element(y_22826, 3.0), element(y_22826, 2.0), Value(u_22831)}; call(G.mix3_265, undefined, t38292, uint32_t(3)); }))); }))}; invoke(t38289, NM(276), SITE(24459), t38290, uint32_t(2)); }); });
}
} }
(void)({ Value t38297 = c2_22012->v; ({ const Value t38296 = ({ const Value t38294[] = {({ const Value t38295[] = {q2_22829, get(L5_22070->v, NM(104), SITE(24460)), Value(0.6)}; call(G.mixc3_2555, undefined, t38295, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38294, uint32_t(2)); }); set(t38297, NM(289), t38296, SITE(24461)); t38296; }); });
(void)({ const double t38298 = 0.7; set(c2_22012->v, NM(290), Value(t38298), SITE(24462)); t38298; });
(void)({ const Value t38299 = c2_22012->v; invoke(t38299, NM(291), SITE(24463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38300 = was_22828; set(c2_22012->v, NM(30), t38300, SITE(24464)); t38300; });
}
} }
return undefined;
}
// function 83972
Value w2388(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39546 = c2_22012->v; invoke(t39546, NM(204), SITE(25142), nullptr, uint32_t(0)); });
}
// function 85329
Value w2469(const Call& c) { (void)c;   const double X_23943 = num(c.fn->held_()[0]);  Value i_23944 = c[0]; 
return Value(((equal(get(i_23944, NM(83), SITE(26159)), TX(492)) && less(Value(X_23943), get(i_23944, NM(103), SITE(26160)), 1)) && less(Value(X_23943), get(i_23944, NM(101), SITE(26161)), 0)));
}
// function 90182
Value w2801(const Call& c) { (void)c;   const Value c2_25759 = c.fn->held_()[0];  Value p_25781 = c[0]; Value i_25782 = c[1]; 
return ({ const Value t44990 = c2_25759; const Value t44991 = element(t44990, (truthy(i_25782) ? TX(257) : TX(258))); ({ const Value t44992[] = {element(p_25781, 0.0), element(p_25781, 1.0)}; call(t44991, t44990, t44992, uint32_t(2)); }); });
}
// kraalRing 97724
Value f2974(Value K2_26970, Value P15_26971, Value mat5_26972, double x_26973, double r4_26974, Value s2_26975) { 
Value wood5_26976 = ({ const Value t47592[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_26972, undefined, t47592, uint32_t(1)); });
return made(SHAPE(519), {Value(function(w2976, "back", 0, {Value(x_26973), Value(r4_26974), s2_26975, P15_26971, wood5_26976}, 2)), Value(function(w2977, "front", 0, {Value(x_26973), Value(r4_26974), s2_26975, P15_26971, wood5_26976}, 2))});
}
// word5 100368
Value f3056(Value t_27629, double x_27630, double y_27631, double h4_27632, Value on14_27633, double ww_27634, Value P15_27610, Value K2_27609, Value L5_27617) { Globals& G = *now_; 
return ({ const Value t48988 = P15_27610; ({ const Value t48989[] = {t_27629, Value(x_27630), Value(y_27631), ({ const Value t48990[] = {t_27629, Value(ww_27634), Value(h4_27632)}; call(G.fitOf_1007, undefined, t48990, uint32_t(3)); }), ({ const Value t48991 = K2_27609; ({ const Value t48992[] = {(f3055(on14_27633) ? ({ const Value t48993 = K2_27609; ({ const Value t48994[] = {G.WHITE13_3135, G.WARM14_3134, Value((0.2 * num(get(L5_27617, NM(65), SITE(30927)))))}; invoke(t48993, NM(556), SITE(30928), t48994, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t48991, NM(555), SITE(30929), t48992, uint32_t(2)); }); })}; invoke(t48988, NM(39), SITE(30930), t48989, uint32_t(5)); }); });
}
// house3 103003
Value f3148(Value K2_28345, Value P15_28346, Value r4_28347, Value mat5_28348, Value i_28349, double W9_28350, Value X_28351) { Globals& G = *now_; 
const Value t50452 = K2_28345; needObject(t50452); Value L5_28352 = get(t50452, NM(207), SITE(31804)); double fl_28353 = (1.0 + double(i32((Jpow(num(({ const Value t50453[] = {Value(1.0)}; call(r4_28347, undefined, t50453, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_28354 = 3.5; double h4_28355 = 3.05; double top3_28356 = (H0_28354 + ((fl_28353 - 1.0) * h4_28355)); Value wall6_28357 = ({ const Value t50454[] = {({ Value t50456 = G.WASH_3222; element(t50456, double(i32((num(({ const Value t50455[] = {Value(2.0)}; call(r4_28347, undefined, t50455, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_28348, undefined, t50454, uint32_t(1)); }); Value trim_28358 = ({ const Value t50457[] = {({ Value t50459 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t50459, double(i32((num(({ const Value t50458[] = {Value(3.0)}; call(r4_28347, undefined, t50458, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28348, undefined, t50457, uint32_t(1)); }); Value dark5_28359 = ({ const Value t50460[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_28348, undefined, t50460, uint32_t(1)); }); bool big4_28360 = less(get(P15_28346, NM(302), SITE(31805)), Value(5.0), 1); double t_28361 = Jmod((Jmod(num(get(get(K2_28345, NM(268), SITE(31806)), NM(174), SITE(31807))), 24.0) + 24.0), 24.0); bool open11_28362 = ((t_28361 > (5.6 - (1.5 * num(({ const Value t50461[] = {Value(4.0)}; call(r4_28347, undefined, t50461, uint32_t(1)); }))))) && (t_28361 < (21.0 + (3.0 * num(({ const Value t50462[] = {Value(5.0)}; call(r4_28347, undefined, t50462, uint32_t(1)); })))))); Value col_28363 = ({ Value t50465 = G.NEON3_3169; element(t50465, ({ Value t50464 = G.COLS3_3170; element(t50464, double(i32((num(({ const Value t50463[] = {Value(6.0)}; call(r4_28347, undefined, t50463, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_28364 = (W9_28350 + 0.03); double k5_28365 = double(i32((num(({ const Value t50466[] = {Value(26.0)}; call(r4_28347, undefined, t50466, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_28353 == 1.0) && less(({ const Value t50467[] = {Value(7.0)}; call(r4_28347, undefined, t50467, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t50468 = P15_28346; ({ const Value t50469[] = {Value(0.0), Value(0.0), Value(w_28364), Value(2.8), wall6_28357}; invoke(t50468, NM(476), SITE(31808), t50469, uint32_t(5)); }); });
(void)({ const Value t50470 = P15_28346; ({ const Value t50471[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_28364 - 0.5)), Value(4.6)}), listed({Value((w_28364 + 0.2)), Value(2.6)})}), ({ const Value t50472[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_28348, undefined, t50472, uint32_t(1)); })}; invoke(t50470, NM(562), SITE(31809), t50471, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t50473 = P15_28346; ({ const Value t50474[] = {Value(0.0), Value(0.0), Value(w_28364), Value(top3_28356), wall6_28357}; invoke(t50473, NM(476), SITE(31810), t50474, uint32_t(5)); }); });
(void)({ const Value t50475 = P15_28346; ({ const Value t50476[] = {Value((-0.05)), Value((top3_28356 - 0.1)), Value((w_28364 + 0.1)), Value(0.55), trim_28358}; invoke(t50475, NM(476), SITE(31811), t50476, uint32_t(5)); }); });
if (less(({ const Value t50477[] = {Value(8.0)}; call(r4_28347, undefined, t50477, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t50478 = P15_28346; ({ const Value t50479[] = {Value((w_28364 * 0.55)), Value((top3_28356 + 0.45)), Value(1.5), Value(1.1), ({ const Value t50480[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_28348, undefined, t50480, uint32_t(1)); })}; invoke(t50478, NM(476), SITE(31812), t50479, uint32_t(5)); }); });
(void)({ const Value t50481 = P15_28346; ({ const Value t50482[] = {listed({listed({listed({Value((w_28364 * 0.6)), Value(top3_28356)}), listed({Value((w_28364 * 0.6)), Value((top3_28356 + 0.5))})}), listed({listed({Value(((w_28364 * 0.6) + 1.2)), Value(top3_28356)}), listed({Value(((w_28364 * 0.6) + 1.2)), Value((top3_28356 + 0.5))})})})}; invoke(t50481, NM(210), SITE(31813), t50482, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t50483[] = {Value(8.0)}; call(r4_28347, undefined, t50483, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t50484 = P15_28346; ({ const Value t50485[] = {listed({listed({Value(0.3), Value((top3_28356 + 0.4))}), listed({Value(0.3), Value((top3_28356 + 2.4))}), listed({Value((w_28364 - 0.4)), Value((top3_28356 + 2.7))}), listed({Value((w_28364 - 0.4)), Value((top3_28356 + 0.4))})}), ({ const Value t50486 = K2_28345; ({ const Value t50487[] = {({ const Value t50488 = K2_28345; ({ const Value t50489[] = {({ const Value t50490 = L5_28352; ({ const Value t50491[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t50490, NM(193), SITE(31814), t50491, uint32_t(1)); }); }), get(L5_28352, NM(104), SITE(31815)), Value(0.3)}; invoke(t50488, NM(556), SITE(31816), t50489, uint32_t(3)); }); })}; invoke(t50486, NM(555), SITE(31817), t50487, uint32_t(1)); }); })}; invoke(t50484, NM(562), SITE(31818), t50485, uint32_t(2)); }); });
(void)({ const Value t50492 = P15_28346; ({ const Value t50493[] = {listed({listed({Value((-0.2)), Value((top3_28356 + 2.3))}), listed({Value((-0.2)), Value((top3_28356 + 2.5))}), listed({Value(w_28364), Value((top3_28356 + 2.9))}), listed({Value(w_28364), Value((top3_28356 + 2.7))})}), ({ const Value t50494[] = {({ Value t50496 = G.TIN3_3220; element(t50496, double(i32((num(({ const Value t50495[] = {Value(9.0)}; call(r4_28347, undefined, t50495, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_28348, undefined, t50494, uint32_t(1)); })}; invoke(t50492, NM(562), SITE(31819), t50493, uint32_t(2)); }); });
}
} else {
(void)({ const Value t50497 = P15_28346; ({ const Value t50498[] = {listed({listed({listed({Value(0.8), Value((top3_28356 + 0.4))}), listed({Value(0.8), Value((top3_28356 + 3.4))})}), listed({listed({Value(0.3), Value((top3_28356 + 3.0))}), listed({Value(1.4), Value((top3_28356 + 3.0))})}), listed({listed({Value(0.4), Value((top3_28356 + 2.6))}), listed({Value(1.3), Value((top3_28356 + 2.6))})})})}; invoke(t50497, NM(210), SITE(31820), t50498, uint32_t(1)); }); });
}
}
}
}
{ double e_28368 = 1.0;
for (; (e_28368 < fl_28353); (e_28368 = (e_28368 + 1.0))) {
{
double y_28369 = (H0_28354 + ((e_28368 - 1.0) * h4_28355)); Value k_28370 = ({ const Value t50500[] = {Value((20.0 + e_28368))}; call(r4_28347, undefined, t50500, uint32_t(1)); });
if (less(k_28370, Value(0.55), 0)) {
{
(void)({ const Value t50501 = P15_28346; ({ const Value t50502[] = {Value(0.7), Value((y_28369 + 0.15)), Value((w_28364 - 1.4)), Value(2.35), ({ const Value t50503[] = {K2_28345, ({ const Value t50504[] = {Value((30.0 + e_28368))}; call(r4_28347, undefined, t50504, uint32_t(1)); }), (less(({ const Value t50505[] = {Value((34.0 + e_28368))}; call(r4_28347, undefined, t50505, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM15_3165)}; call(G.pane7_3173, undefined, t50503, uint32_t(3)); })}; invoke(t50501, NM(476), SITE(31821), t50502, uint32_t(5)); }); });
if (big4_28360) {
(void)({ const Value t50506 = P15_28346; ({ const Value t50507[] = {listed({listed({listed({Value((w_28364 / 2.0)), Value((y_28369 + 0.15))}), listed({Value((w_28364 / 2.0)), Value((y_28369 + 2.5))})})}), ({ const Value t50508 = K2_28345; ({ const Value t50509[] = {G.BLACK12_3166, Value(0.35)}; invoke(t50508, NM(555), SITE(31822), t50509, uint32_t(2)); }); }), Value(0.7)}; invoke(t50506, NM(210), SITE(31823), t50507, uint32_t(3)); }); });
}
(void)({ const Value t50510 = P15_28346; ({ const Value t50511[] = {Value((-0.12)), Value((y_28369 - 0.08)), Value((w_28364 + 0.24)), Value(0.2), trim_28358}; invoke(t50510, NM(476), SITE(31824), t50511, uint32_t(5)); }); });
Value l_28371 = listed({listed({listed({Value(0.05), Value((y_28369 + 0.95))}), listed({Value((w_28364 - 0.05)), Value((y_28369 + 0.95))})})});
if (big4_28360) {
{ double q2_28372 = 0.0;
for (; (q2_28372 < 9.0); (q2_28372 = (q2_28372 + 1.0))) {
(void)({ const Value t50513 = l_28371; ({ const Value t50514[] = {listed({listed({Value((0.1 + ((q2_28372 * (w_28364 - 0.2)) / 8.0))), Value((y_28369 + 0.1))}), listed({Value((0.1 + ((q2_28372 * (w_28364 - 0.2)) / 8.0))), Value((y_28369 + 0.95))})})}; invoke(t50513, NM(2), SITE(31825), t50514, uint32_t(1)); }); });
} }
}
(void)({ const Value t50515 = P15_28346; ({ const Value t50516[] = {l_28371, (less(k_28370, Value(0.3), 0) ? trim_28358 : dark5_28359), Value(0.8)}; invoke(t50515, NM(210), SITE(31826), t50516, uint32_t(3)); }); });
if (less(({ const Value t50517[] = {Value((40.0 + e_28368))}; call(r4_28347, undefined, t50517, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_28373 = (0.8 + (2.4 * num(({ const Value t50518[] = {Value((44.0 + e_28368))}; call(r4_28347, undefined, t50518, uint32_t(1)); }))));
(void)({ const Value t50519 = P15_28346; ({ const Value t50520[] = {({ const Value t50521[] = {Value((e_28368 + (9.0 * k5_28365))), Value(x_28373), Value((y_28369 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t50521, uint32_t(7)); }), ({ const Value t50522[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_28348, undefined, t50522, uint32_t(1)); }), Value(big4_28360)}; invoke(t50519, NM(562), SITE(31827), t50520, uint32_t(3)); }); });
(void)({ const Value t50523 = P15_28346; ({ const Value t50524[] = {Value((x_28373 - 0.42)), Value((y_28369 + 0.62)), Value(0.84), Value(0.3), ({ const Value t50525[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_28348, undefined, t50525, uint32_t(1)); }), Value(big4_28360)}; invoke(t50523, NM(476), SITE(31828), t50524, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t50526 = P15_28346; ({ const Value t50527[] = {Value(0.8), Value((y_28369 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50528[] = {K2_28345, ({ const Value t50529[] = {Value((30.0 + e_28368))}; call(r4_28347, undefined, t50529, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50528, uint32_t(2)); })}; invoke(t50526, NM(476), SITE(31829), t50527, uint32_t(5)); }); });
(void)({ const Value t50530 = P15_28346; ({ const Value t50531[] = {Value((w_28364 - 2.0)), Value((y_28369 + 0.8)), Value(1.2), Value(1.4), ({ const Value t50532[] = {K2_28345, ({ const Value t50533[] = {Value((38.0 + e_28368))}; call(r4_28347, undefined, t50533, uint32_t(1)); })}; call(G.pane7_3173, undefined, t50532, uint32_t(2)); })}; invoke(t50530, NM(476), SITE(31830), t50531, uint32_t(5)); }); });
if (less(({ const Value t50534[] = {Value((48.0 + e_28368))}; call(r4_28347, undefined, t50534, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50535 = P15_28346; ({ const Value t50536[] = {Value(((w_28364 / 2.0) - 0.4)), Value((y_28369 + 0.3)), Value(0.8), Value(0.5), ({ const Value t50537[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_28348, undefined, t50537, uint32_t(1)); })}; invoke(t50535, NM(476), SITE(31831), t50536, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t50538[] = {Value((52.0 + e_28368))}; call(r4_28347, undefined, t50538, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_28374 = 0.0;
for (; (q2_28374 < 4.0); (q2_28374 = (q2_28374 + 1.0))) {
(void)({ const Value t50540 = P15_28346; ({ const Value t50541[] = {Value((1.0 + (q2_28374 * 0.7))), Value((y_28369 + 0.5)), Value(0.45), Value(0.6), ({ const Value t50542[] = {({ Value t50543 = G.FRUIT3_3236; element(t50543, Jmod((k5_28365 + q2_28374), 5.0)); })}; call(mat5_28348, undefined, t50542, uint32_t(1)); }), Value(false)}; invoke(t50540, NM(476), SITE(31832), t50541, uint32_t(6)); }); });
} }
}
}
} }
if (open11_28362) {
{
(void)({ const Value t50544 = P15_28346; ({ const Value t50545[] = {Value(0.25), Value(0.1), Value((w_28364 - 0.5)), Value(2.55), ({ const Value t50546 = K2_28345; ({ const Value t50547[] = {({ const Value t50548 = K2_28345; ({ const Value t50549[] = {({ const Value t50550 = L5_28352; ({ const Value t50551[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t50550, NM(193), SITE(31833), t50551, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L5_28352, NM(65), SITE(31834)))))}; invoke(t50548, NM(556), SITE(31835), t50549, uint32_t(3)); }); })}; invoke(t50546, NM(555), SITE(31836), t50547, uint32_t(1)); }); })}; invoke(t50544, NM(476), SITE(31837), t50545, uint32_t(5)); }); });
{ double q2_28375 = 0.0;
for (; (q2_28375 < 7.0); (q2_28375 = (q2_28375 + 1.0))) {
(void)({ const Value t50553 = P15_28346; ({ const Value t50554[] = {Value((0.45 + (q2_28375 * 0.62))), Value((0.1 + (less(({ const Value t50555[] = {Value(10.0)}; call(r4_28347, undefined, t50555, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_28375) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t50556[] = {i_28349, Value(q2_28375), Value(5.0)}; call(G.hash_268, undefined, t50556, uint32_t(3)); }))))), ({ const Value t50557[] = {({ Value t50558 = G.FRUIT3_3236; element(t50558, Jmod((k5_28365 + (q2_28375 * 3.0)), 5.0)); })}; call(mat5_28348, undefined, t50557, uint32_t(1)); }), Value(false)}; invoke(t50553, NM(476), SITE(31838), t50554, uint32_t(6)); }); });
} }
if (less(({ const Value t50559[] = {Value(11.0)}; call(r4_28347, undefined, t50559, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t50560 = K2_28345; ({ const Value t50561[] = {add(X_28351, Value((w_28364 * 0.6))), Value(60.0), ({ Obj* t50562 = object(3); copyInto(t50562, ({ const Value t50563 = K2_28345; ({ const Value t50564[] = {i_28349}; invoke(t50563, NM(631), SITE(31839), t50564, uint32_t(1)); }); })); t50562->put(NM(361), (less(({ const Value t50565[] = {Value(12.0)}; call(r4_28347, undefined, t50565, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500))); t50562->put(NM(370), Value((less(({ const Value t50566[] = {Value(13.0)}; call(r4_28347, undefined, t50566, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50562}; })}; invoke(t50560, NM(505), SITE(31840), t50561, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t50567 = P15_28346; ({ const Value t50568[] = {Value(0.25), Value(0.1), Value((w_28364 - 0.5)), Value(2.55), ({ const Value t50569[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_28348, undefined, t50569, uint32_t(1)); })}; invoke(t50567, NM(476), SITE(31841), t50568, uint32_t(5)); }); });
if (big4_28360) {
(void)({ const Value t50570 = P15_28346; ({ const Value t50571[] = {({ const Value t50572 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t50573[] = {Value(function(w3149, "", 1, {Value(w_28364)}, 2))}; invoke(t50572, NM(16), SITE(31842), t50573, uint32_t(1)); }); }), ({ const Value t50574 = K2_28345; ({ const Value t50575[] = {G.BLACK12_3166, Value(0.22)}; invoke(t50574, NM(555), SITE(31843), t50575, uint32_t(2)); }); }), Value(0.6)}; invoke(t50570, NM(210), SITE(31844), t50571, uint32_t(3)); }); });
}
}
}
(void)({ const Value t50576[] = {K2_28345, P15_28346, Value((-0.1)), Value((w_28364 + 0.2)), Value(2.72), ({ const Value t50577[] = {({ Value t50579 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t50579, double(i32((num(({ const Value t50578[] = {Value(14.0)}; call(r4_28347, undefined, t50578, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28348, undefined, t50577, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_3238, undefined, t50576, uint32_t(7)); });
Value name_28366 = ({ const Value t50580[] = {K2_28345, X_28351, i_28349}; call(G.shopAt_3218, undefined, t50580, uint32_t(3)); });
if (less(({ const Value t50581[] = {Value(16.0)}; call(r4_28347, undefined, t50581, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_28377 = double(i32((num(({ const Value t50582[] = {Value(17.0)}; call(r4_28347, undefined, t50582, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t50583 = P15_28346; ({ const Value t50584[] = {Value(0.2), Value(3.02), Value((w_28364 - 0.4)), Value(0.72), ({ const Value t50585[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_28377)}; call(mat5_28348, undefined, t50585, uint32_t(1)); })}; invoke(t50583, NM(476), SITE(31845), t50584, uint32_t(5)); }); });
if (less(({ const Value t50586[] = {Value(18.0)}; call(r4_28347, undefined, t50586, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t50587[] = {K2_28345, P15_28346, name_28366, Value((w_28364 / 2.0)), Value(3.18), ({ const Value t50588[] = {name_28366, Value((w_28364 - 0.7)), Value(0.52)}; call(G.fitOf_1007, undefined, t50588, uint32_t(3)); }), ({ const Value t50589 = K2_28345; ({ const Value t50590[] = {((kb_28377 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_28363, ({ const Value t50591[] = {get(L5_28352, NM(65), SITE(31846)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t50591, uint32_t(3)); })}; invoke(t50589, NM(556), SITE(31847), t50590, uint32_t(3)); }); }), Value((open11_28362 ? 1.0 : 0.2))}; call(G.neonText2_3177, undefined, t50587, uint32_t(8)); });
} else {
(void)({ const Value t50592 = P15_28346; ({ const Value t50593[] = {name_28366, Value((w_28364 / 2.0)), Value(3.18), ({ const Value t50594[] = {name_28366, Value((w_28364 - 0.7)), Value(0.5)}; call(G.fitOf_1007, undefined, t50594, uint32_t(3)); }), ({ const Value t50595 = K2_28345; ({ const Value t50596[] = {({ const Value t50597 = K2_28345; ({ const Value t50598[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t50599 = K2_28345; ({ const Value t50600[] = {G.WARM15_3165, G.WHITE14_3164, Value(0.4)}; invoke(t50599, NM(556), SITE(31848), t50600, uint32_t(3)); }); }), (open11_28362 ? get(L5_28352, NM(65), SITE(31849)) : Value(0.0))}; invoke(t50597, NM(556), SITE(31850), t50598, uint32_t(3)); }); }), Value(0.95)}; invoke(t50595, NM(555), SITE(31851), t50596, uint32_t(2)); }); })}; invoke(t50592, NM(39), SITE(31852), t50593, uint32_t(5)); }); });
}
}
}
Value TALL10_28367 = ({ const Value t50601[] = {get(K2_28345, NM(500), SITE(31853)), X_28351, TX(32)}; call(G.wordAt_998, undefined, t50601, uint32_t(3)); });
if (truthy(({ const bool t50603 = ((fl_28353 > 2.0) && less(({ const Value t50602[] = {Value(19.0)}; call(r4_28347, undefined, t50602, uint32_t(1)); }), Value(0.42), 0)); !t50603 ? Value(t50603) : TALL10_28367; }))) {
{
Value T6_28378 = ({ const Value t50604[] = {TALL10_28367, i_28349}; call(G.pickOf_1000, undefined, t50604, uint32_t(2)); }); double n3_28379 = Jmin(num(lengthOf(T6_28378, SITE(31854))), 8.0); double sh4_28380 = 0.72; double y_28381 = (top3_28356 - 0.4); double on14_28382 = ((less(({ const Value t50605[] = {i_28349, Value(3.0)}; call(G.hash_268, undefined, t50605, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t50606[] = {i_28349, Value(std::floor((num(get(K2_28345, NM(502), SITE(31855))) * 8.0)))}; call(G.hash_268, undefined, t50606, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t50607 = P15_28346; ({ const Value t50608[] = {Value((w_28364 - 0.95)), Value(((y_28381 - (n3_28379 * sh4_28380)) - 0.3)), Value(0.95), Value(((n3_28379 * sh4_28380) + 0.5)), ({ const Value t50609[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_28348, undefined, t50609, uint32_t(1)); })}; invoke(t50607, NM(476), SITE(31856), t50608, uint32_t(5)); }); });
{ double q2_28383 = 0.0;
for (; (q2_28383 < n3_28379); (q2_28383 = (q2_28383 + 1.0))) {
(void)({ const Value t50611[] = {K2_28345, P15_28346, ({ const Value t50612 = element(T6_28378, q2_28383); invoke(t50612, NM(1689), SITE(31857), nullptr, uint32_t(0)); }), Value((w_28364 - 0.48)), Value(((y_28381 - ((q2_28383 + 1.0) * sh4_28380)) + 0.12)), Value(0.66), col_28363, Value(on14_28382)}; call(G.neonText2_3177, undefined, t50611, uint32_t(8)); });
} }
(void)({ const Value t50613[] = {K2_28345, P15_28346, listed({listed({listed({Value((w_28364 - 0.95)), Value(((y_28381 - (n3_28379 * sh4_28380)) - 0.3))}), listed({Value((w_28364 - 0.95)), Value((y_28381 + 0.2))}), listed({Value(w_28364), Value((y_28381 + 0.2))}), listed({Value(w_28364), Value(((y_28381 - (n3_28379 * sh4_28380)) - 0.3))}), listed({Value((w_28364 - 0.95)), Value(((y_28381 - (n3_28379 * sh4_28380)) - 0.3))})})}), ({ Value t50616 = G.NEON3_3169; element(t50616, ({ Value t50615 = G.COLS3_3170; element(t50615, double(i32((num(({ const Value t50614[] = {Value(25.0)}; call(r4_28347, undefined, t50614, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on14_28382)}; call(G.tube6_3176, undefined, t50613, uint32_t(6)); });
(void)({ const Value t50617[] = {K2_28345, ({ const Value t50618 = P15_28346; ({ const Value t50619[] = {Value((w_28364 - 0.5))}; invoke(t50618, NM(477), SITE(31858), t50619, uint32_t(1)); }); }), ({ const Value t50620 = P15_28346; ({ const Value t50621[] = {Value((y_28381 - ((n3_28379 * sh4_28380) / 2.0)))}; invoke(t50620, NM(560), SITE(31859), t50621, uint32_t(1)); }); }), Value((5.0 * num(get(P15_28346, NM(302), SITE(31860))))), col_28363, Value(((0.3 * num(get(L5_28352, NM(65), SITE(31861)))) * on14_28382))}; call(G.glow3_3175, undefined, t50617, uint32_t(6)); });
}
}
return undefined;
}
// at19 105146
Value f3215(double j_28998, Value i0_28965, Value dx_28968, Value sd_28976, Box* e_28992, Value z_28964, Value K2_28962, double H7_28993, Value Y_28970, double thick_28994, double m3_28979) { Globals& G = *now_; 
double X_28999 = (num(add(i0_28965, Value(j_28998))) * num(dx_28968)); Value on14_29000 = ({ const Value t51917[] = {({ Value t51920 = ({ const Value t51918[] = {sd_28976, add(Value(2572.0), e_28992->v), Value((X_28999 / (num(z_28964) * 0.06)))}; call(G.noise_269, undefined, t51918, uint32_t(3)); }); add(t51920, Value((0.35 * num(({ const Value t51919[] = {sd_28976, add(Value(2580.0), e_28992->v), Value((X_28999 / (num(z_28964) * 0.015)))}; call(G.noise_269, undefined, t51919, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t51917, uint32_t(3)); }); Value y_29001 = ({ const Value t51921 = K2_28962; ({ const Value t51922[] = {Value((H7_28993 + (26.0 * num(({ const Value t51923[] = {sd_28976, add(Value(2590.0), e_28992->v), Value((X_28999 / (num(z_28964) * 0.05)))}; call(G.noise_269, undefined, t51923, uint32_t(3)); }))))), z_28964}; invoke(t51921, NM(593), SITE(32593), t51922, uint32_t(2)); }); }); double hi_29002 = Jmax(num(element(Y_28970, j_28998)), num(y_29001));
return listed({Value(hi_29002), Value(Jmax(hi_29002, num(add(y_29001, Value(((thick_28994 * num(on14_29000)) * m3_28979))))))});
}
// r4 111244
Value f3301(double n3_29822, Value world_29804, Box* i_29816) { Globals& G = *now_; 
return ({ const Value t53517[] = {get(world_29804, NM(492), SITE(33540)), Value((2360.0 + n3_29822)), i_29816->v}; call(G.hash_268, undefined, t53517, uint32_t(3)); });
}
// function 115086
Value w3378(const Call& c) { (void)c;   const Value q2_30503 = c.fn->held_()[0];  Value o_30556 = c[0]; 
return Value(((!truthy(get(o_30556, NM(780), SITE(34613))) && ({ Value t55545 = get(o_30556, NM(103), SITE(34614)); less(t55545, Value((num(get(q2_30503, NM(60), SITE(34615))) - 260.0)), 1); })) && ({ Value t55546 = get(o_30556, NM(103), SITE(34616)); less(t55546, add(get(q2_30503, NM(129), SITE(34617)), Value(260.0)), 0); })));
}
// P15 115203
Value f3390(Value i_30618, Value lo_30532, Value q2_30503, Value hi_30533, Box* S44_30504) { 
return (less(i_30618, Value(0.0), 0) ? lo_30532 : (less(i_30618, get(q2_30503, NM(1711), SITE(34650)), 3) ? hi_30533 : element(get(S44_30504->v, NM(124), SITE(34649)), i_30618)));
}
// function 117120
Value w3453(const Call& c) { (void)c;     Value v_31110 = c[0]; 
return Value((num(v_31110) * 0.35));
}
// function 117313
Value w3474(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31124 = c.fn->held_()[0]; const double X_31200 = num(c.fn->held_()[1]); const double z_31202 = num(c.fn->held_()[2]); const double sd_31203 = num(c.fn->held_()[3]); const Value seen4_31122 = c.fn->held_()[4]; const Value K2_31112 = c.fn->held_()[5]; const Value Q6_31113 = c.fn->held_()[6];   
return f3459(TX(2298), Value(X_31200), Value(z_31202), Value(3.0), Value(3.0), Value(Jmod(sd_31203, 3.0)), G.KIOSK_3705, seen4_31122, K2_31112, Q6_31113);
}
// function 118325
Value w3590(const Call& c) { (void)c;     Value B14_31923 = c[0]; 
(void)({ const Value t58643 = B14_31923; ({ const Value t58644[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58643, NM(476), SITE(36573), t58644, uint32_t(5)); }); });
(void)({ const Value t58645 = B14_31923; ({ const Value t58646[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58645, NM(476), SITE(36574), t58646, uint32_t(6)); }); });
return undefined;
}
// lockWalls 119076
Value f3636(Value K2_32270) { Globals& G = *now_; 
for (Walk t59212(({ const Value t59213[] = {K2_32270}; call(G.seen2_3761, undefined, t59213, uint32_t(1)); })); t59212.next();) { Value q2_32271 = t59212.now();
{
Value S44_32272 = ({ const Value t59214[] = {get(K2_32270, NM(500), SITE(36962)), q2_32271}; call(G.lockState_3597, undefined, t59214, uint32_t(2)); }); const Value t59215 = K2_32270; needObject(t59215); Value c2_32273 = get(t59215, NM(186), SITE(36963)); Value f3_32274 = get(t59215, NM(116), SITE(36964)); Value dz_32275 = get(t59215, NM(587), SITE(36965)); Value PX_32276 = get(t59215, NM(592), SITE(36966)); Value PY_32277 = get(t59215, NM(593), SITE(36967)); Value world_32278 = get(t59215, NM(500), SITE(36968)); double m1_32279 = (num(f3_32274) / num(add(G.Z1_3748, dz_32275))); double m0_32280 = (num(f3_32274) / num(add(G.Z0_3747, dz_32275))); double a2_32282 = ({ Value t59216 = get(q2_32271, NM(60), SITE(36969)); Jmax(num(t59216), (num(get(K2_32270, NM(498), SITE(36970))) - 14.0)); }); double b_32283 = ({ Value t59217 = get(q2_32271, NM(129), SITE(36971)); Jmin(num(t59217), num(add(get(K2_32270, NM(499), SITE(36972)), Value(14.0)))); }); bool stone3_32284 = !equal(get(q2_32271, NM(83), SITE(36973)), TX(273)); Value cold3_32285 = ({ const Value t59218[] = {Value(0.0)}; call(G.tone_3758, undefined, t59218, uint32_t(1)); });
if (!stone3_32284) {
(void)f3642(K2_32270, q2_32271, a2_32282, b_32283);
} else {
(void)f3645(K2_32270, q2_32271, a2_32282, b_32283);
}
{ double i_32287 = 0.0;
for (; ({ double t59220 = i_32287; less(Value(t59220), get(q2_32271, NM(1711), SITE(36974)), 0); }); (i_32287 = (i_32287 + 1.0))) {
{
Value x02_32288 = ({ Value t59221 = get(q2_32271, NM(1710), SITE(36975)); element(t59221, i_32287); }); Value x12_32289 = ({ Value t59222 = get(q2_32271, NM(1710), SITE(36976)); element(t59222, (i_32287 + 1.0)); });
if ((less(x12_32289, Value(a2_32282), 0) || less(x02_32288, Value(b_32283), 1))) {
continue;
}
Value p_32290 = ({ Value t59223 = get(S44_32272, NM(124), SITE(36977)); element(t59223, i_32287); }); Value T6_32291 = (truthy(get(q2_32271, NM(271), SITE(36978))) ? ({ const Value t59224[] = {p_32290}; call(G.tone_3758, undefined, t59224, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32292 = Jround(({ double t59225 = (num(x12_32289) - num(x02_32288)); (t59225 / G.P12_3755); })); double W9_32293 = ((num(x12_32289) - num(x02_32288)) / n3_32292); Value u_32294 = ({ const Value t59226[] = {q2_32271, Value(i_32287)}; call(G.role_3759, undefined, t59226, uint32_t(2)); });
{ double j_32301 = 0.0;
for (; (j_32301 < n3_32292); (j_32301 = (j_32301 + 1.0))) {
{
Value X_32302 = add(x02_32288, Value(((j_32301 + 0.5) * W9_32293))); Value k_32303 = ({ const Value t59228[] = {q2_32271, Value(i_32287), Value(j_32301)}; call(G.panelAt_3770, undefined, t59228, uint32_t(3)); }); double sd_32304 = (equal(k_32303, TX(2355)) ? i_32287 : ({ double t59235 = Jmod(num(({ Value t59231 = ({ Value t59230 = ({ const Value t59229[] = {q2_32271}; call(G.sum2_3771, undefined, t59229, uint32_t(1)); }); add(t59230, Value((i_32287 * 5.0))); }); add(t59231, Value(j_32301)); })), 8.0); (t59235 + (!equal(k_32303, TX(2354)) ? 0.0 : (equal(({ Value t59233; t59233 = ({ const Value t59234 = get(q2_32271, NM(1709), SITE(36980)); if (t59234.none()) goto L59232; get(t59234, NM(83), SITE(36981)); }); L59232: t59233; }), TX(1992)) ? 8.0 : (less(get(q2_32271, NM(271), SITE(36979)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32302, Value(7.0)), Value(a2_32282), 0) || ((num(X_32302) - 7.0) > b_32283))) {
continue;
}
Value x_32305 = ({ const Value t59236[] = {X_32302, G.Z1_3748}; call(PX_32276, undefined, t59236, uint32_t(2)); }); Value y_32306 = ({ const Value t59237[] = {f3637(X_32302, world_32278), G.Z1_3748}; call(PY_32277, undefined, t59237, uint32_t(2)); });
(void)({ const Value t59238[] = {K2_32270, glue({TX(2356), k_32303, TX(254), Value(sd_32304)}), Value(12.02), Value(0.0), Value(G.H4_3749), x_32305, y_32306, Value(((m1_32279 * W9_32293) / 12.0)), Value(function(w3638, "", 1, {k_32303, Value(sd_32304)}, 2)), Value(0.3)}; call(G.lay2_7765, undefined, t59238, uint32_t(10)); });
(void)f3639(K2_32270, q2_32271, S44_32272, Value(i_32287), k_32303, X_32302, x_32305, y_32306, ((m1_32279 * W9_32293) / 12.0), p_32290, T6_32291);
}
} }
double l_32295 = Jmax(num(x02_32288), a2_32282); double r4_32296 = Jmin(num(x12_32289), b_32283); double beat3_32297 = ((std::fabs(num(({ Value t59239 = get(S44_32272, NM(550), SITE(36983)); element(t59239, i_32287); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32270, NM(502), SITE(36982))) * 7.0)))) : 0.0);
(void)({ const Value t59240 = c2_32273; invoke(t59240, NM(119), SITE(36984), nullptr, uint32_t(0)); });
(void)({ const Value t59241 = c2_32273; ({ const Value t59242[] = {({ const Value t59243[] = {Value(l_32295), G.Z1_3748}; call(PX_32276, undefined, t59243, uint32_t(2)); }), ({ const Value t59244[] = {({ Value t59245 = f3637(Value(l_32295), world_32278); add(t59245, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32277, undefined, t59244, uint32_t(2)); })}; invoke(t59241, NM(326), SITE(36985), t59242, uint32_t(2)); }); });
(void)({ const Value t59246 = c2_32273; ({ const Value t59247[] = {({ const Value t59248[] = {Value(r4_32296), G.Z1_3748}; call(PX_32276, undefined, t59248, uint32_t(2)); }), ({ const Value t59249[] = {({ Value t59250 = f3637(Value(r4_32296), world_32278); add(t59250, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32277, undefined, t59249, uint32_t(2)); })}; invoke(t59246, NM(276), SITE(36986), t59247, uint32_t(2)); }); });
(void)({ const Value t59251 = c2_32273; ({ const Value t59252[] = {({ const Value t59253[] = {Value(r4_32296), G.Z1_3748}; call(PX_32276, undefined, t59253, uint32_t(2)); }), ({ const Value t59254[] = {f3637(Value(r4_32296), world_32278), G.Z1_3748}; call(PY_32277, undefined, t59254, uint32_t(2)); })}; invoke(t59251, NM(276), SITE(36987), t59252, uint32_t(2)); }); });
(void)({ const Value t59255 = c2_32273; ({ const Value t59256[] = {({ const Value t59257[] = {Value(l_32295), G.Z1_3748}; call(PX_32276, undefined, t59257, uint32_t(2)); }), ({ const Value t59258[] = {f3637(Value(l_32295), world_32278), G.Z1_3748}; call(PY_32277, undefined, t59258, uint32_t(2)); })}; invoke(t59255, NM(276), SITE(36988), t59256, uint32_t(2)); }); });
(void)({ const Value t59259 = c2_32273; invoke(t59259, NM(277), SITE(36989), nullptr, uint32_t(0)); });
{ double j_32308 = 0.0;
for (; (j_32308 < n3_32292); (j_32308 = (j_32308 + 1.0))) {
if (equal(({ const Value t59261[] = {q2_32271, Value(i_32287), Value(j_32308)}; call(G.panelAt_3770, undefined, t59261, uint32_t(3)); }), TX(610))) {
for (Walk t59262(listed({Value((-5.1)), Value(0.5)})); t59262.next();) { Value e_32309 = t59262.now();
{
Value X_32310 = add(add(x02_32288, Value(((j_32308 + 0.5) * W9_32293))), e_32309);
if ((less(add(X_32310, Value(5.0)), Value(l_32295), 0) || less(X_32310, Value(r4_32296), 1))) {
continue;
}
Value y_32311 = ({ const Value t59263[] = {add(f3637(X_32310, world_32278), Value(4.75)), G.Z1_3748}; call(PY_32277, undefined, t59263, uint32_t(2)); }); double h4_32312 = (3.0 * m1_32279);
(void)({ const Value t59264 = c2_32273; ({ const Value t59265[] = {({ const Value t59266[] = {X_32310, G.Z1_3748}; call(PX_32276, undefined, t59266, uint32_t(2)); }), y_32311}; invoke(t59264, NM(326), SITE(36990), t59265, uint32_t(2)); }); });
(void)({ const Value t59267 = c2_32273; ({ const Value t59268[] = {({ const Value t59269[] = {X_32310, G.Z1_3748}; call(PX_32276, undefined, t59269, uint32_t(2)); }), add(y_32311, Value(h4_32312))}; invoke(t59267, NM(276), SITE(36991), t59268, uint32_t(2)); }); });
(void)({ const Value t59270 = c2_32273; ({ const Value t59271[] = {({ const Value t59272[] = {add(X_32310, Value(4.6)), G.Z1_3748}; call(PX_32276, undefined, t59272, uint32_t(2)); }), add(y_32311, Value(h4_32312))}; invoke(t59270, NM(276), SITE(36992), t59271, uint32_t(2)); }); });
(void)({ const Value t59273 = c2_32273; ({ const Value t59274[] = {({ const Value t59275[] = {add(X_32310, Value(4.6)), G.Z1_3748}; call(PX_32276, undefined, t59275, uint32_t(2)); }), y_32311}; invoke(t59273, NM(276), SITE(36993), t59274, uint32_t(2)); }); });
(void)({ const Value t59276 = c2_32273; invoke(t59276, NM(277), SITE(36994), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59279 = ({ const Value t59277 = K2_32270; ({ const Value t59278[] = {T6_32291, Value(((0.06 + (0.2 * (1.0 - num(p_32290)))) + (0.08 * beat3_32297)))}; invoke(t59277, NM(555), SITE(36995), t59278, uint32_t(2)); }); }); set(c2_32273, NM(27), t59279, SITE(36996)); t59279; });
(void)({ const Value t59280 = c2_32273; ({ const Value t59281[] = {TX(194)}; invoke(t59280, NM(204), SITE(36997), t59281, uint32_t(1)); }); });
(void)({ const Value t59282 = c2_32273; invoke(t59282, NM(119), SITE(36998), nullptr, uint32_t(0)); });
(void)({ const Value t59283 = c2_32273; ({ const Value t59284[] = {({ const Value t59285[] = {Value(l_32295), G.Z0_3747}; call(PX_32276, undefined, t59285, uint32_t(2)); }), ({ const Value t59286[] = {({ Value t59287 = f3637(Value(l_32295), world_32278); add(t59287, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32277, undefined, t59286, uint32_t(2)); })}; invoke(t59283, NM(326), SITE(36999), t59284, uint32_t(2)); }); });
(void)({ const Value t59288 = c2_32273; ({ const Value t59289[] = {({ const Value t59290[] = {Value(r4_32296), G.Z0_3747}; call(PX_32276, undefined, t59290, uint32_t(2)); }), ({ const Value t59291[] = {({ Value t59292 = f3637(Value(r4_32296), world_32278); add(t59292, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32277, undefined, t59291, uint32_t(2)); })}; invoke(t59288, NM(276), SITE(37000), t59289, uint32_t(2)); }); });
(void)({ const Value t59293 = c2_32273; ({ const Value t59294[] = {({ const Value t59295[] = {Value(r4_32296), G.Z1_3748}; call(PX_32276, undefined, t59295, uint32_t(2)); }), ({ const Value t59296[] = {({ Value t59297 = f3637(Value(r4_32296), world_32278); add(t59297, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32277, undefined, t59296, uint32_t(2)); })}; invoke(t59293, NM(276), SITE(37001), t59294, uint32_t(2)); }); });
(void)({ const Value t59298 = c2_32273; ({ const Value t59299[] = {({ const Value t59300[] = {Value(l_32295), G.Z1_3748}; call(PX_32276, undefined, t59300, uint32_t(2)); }), ({ const Value t59301[] = {({ Value t59302 = f3637(Value(l_32295), world_32278); add(t59302, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32277, undefined, t59301, uint32_t(2)); })}; invoke(t59298, NM(276), SITE(37002), t59299, uint32_t(2)); }); });
(void)({ const Value t59303 = c2_32273; invoke(t59303, NM(277), SITE(37003), nullptr, uint32_t(0)); });
(void)({ const Value t59305 = ({ const Value t59304[] = {K2_32270, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32291}; call(G.lit5_3757, undefined, t59304, uint32_t(4)); }); set(c2_32273, NM(27), t59305, SITE(37004)); t59305; });
(void)({ const Value t59306 = c2_32273; invoke(t59306, NM(204), SITE(37005), nullptr, uint32_t(0)); });
double zl_32298 = 33.0; Value y02_32299 = ({ const Value t59307[] = {Value((num(({ Value t59308 = f3637(Value(l_32295), world_32278); add(t59308, Value(G.H4_3749)); })) - 0.06)), Value(zl_32298)}; call(PY_32277, undefined, t59307, uint32_t(2)); }); Value y12_32300 = ({ const Value t59309[] = {Value((num(({ Value t59310 = f3637(Value(r4_32296), world_32278); add(t59310, Value(G.H4_3749)); })) - 0.06)), Value(zl_32298)}; call(PY_32277, undefined, t59309, uint32_t(2)); });
(void)({ const Value t59311 = c2_32273; invoke(t59311, NM(119), SITE(37006), nullptr, uint32_t(0)); });
{ double X_32313 = (std::ceil((l_32295 / 6.0)) * 6.0);
for (; (X_32313 < r4_32296); (void)(X_32313 = (X_32313 + 6.0))) {
{
if ((({ double t59313 = (X_32313 - 1.9); less(Value(t59313), add(x02_32288, Value(1.0)), 0); }) || ({ double t59314 = (X_32313 + 1.9); (t59314 > (num(x12_32289) - 1.0)); }))) {
continue;
}
(void)({ const Value t59315 = c2_32273; ({ const Value t59316[] = {({ const Value t59317[] = {Value((X_32313 - 1.9)), Value(zl_32298)}; call(PX_32276, undefined, t59317, uint32_t(2)); }), ({ const Value t59318[] = {Value((num(({ Value t59319 = f3637(Value(X_32313), world_32278); add(t59319, Value(G.H4_3749)); })) - 0.06)), Value(zl_32298)}; call(PY_32277, undefined, t59318, uint32_t(2)); })}; invoke(t59315, NM(326), SITE(37007), t59316, uint32_t(2)); }); });
(void)({ const Value t59320 = c2_32273; ({ const Value t59321[] = {({ const Value t59322[] = {Value((X_32313 + 1.9)), Value(zl_32298)}; call(PX_32276, undefined, t59322, uint32_t(2)); }), ({ const Value t59323[] = {Value((num(({ Value t59324 = f3637(Value(X_32313), world_32278); add(t59324, Value(G.H4_3749)); })) - 0.06)), Value(zl_32298)}; call(PY_32277, undefined, t59323, uint32_t(2)); })}; invoke(t59320, NM(276), SITE(37008), t59321, uint32_t(2)); }); });
}
} }
(void)({ const Value t59329 = ({ const Value t59325 = K2_32270; ({ const Value t59326[] = {({ const Value t59327 = K2_32270; ({ const Value t59328[] = {T6_32291, G.WHITE21_3751, Value(0.45)}; invoke(t59327, NM(556), SITE(37009), t59328, uint32_t(3)); }); }), Value(0.95)}; invoke(t59325, NM(555), SITE(37010), t59326, uint32_t(2)); }); }); set(c2_32273, NM(289), t59329, SITE(37011)); t59329; });
(void)({ const double t59330 = Jmax(1.4, (0.14 * m0_32280)); set(c2_32273, NM(290), Value(t59330), SITE(37012)); t59330; });
(void)({ const Value t59331 = c2_32273; invoke(t59331, NM(291), SITE(37013), nullptr, uint32_t(0)); });
(void)({ const Value t59334 = ({ const Value t59332 = K2_32270; ({ const Value t59333[] = {T6_32291, Value(0.22)}; invoke(t59332, NM(555), SITE(37014), t59333, uint32_t(2)); }); }); set(c2_32273, NM(289), t59334, SITE(37015)); t59334; });
(void)({ const double t59335 = Jmax(5.0, (0.7 * m0_32280)); set(c2_32273, NM(290), Value(t59335), SITE(37016)); t59335; });
(void)({ const Value t59336 = c2_32273; invoke(t59336, NM(291), SITE(37017), nullptr, uint32_t(0)); });
(void)({ y02_32299; undefined; });
(void)({ y12_32300; undefined; });
(void)({ u_32294; undefined; });
}
} }
for (Walk t59337(get(q2_32271, NM(1710), SITE(37018))); t59337.next();) { Value x_32314 = t59337.now();
if ((less(x_32314, Value((a2_32282 - 4.0)), 1) && less(x_32314, Value((b_32283 + 4.0)), 0))) {
(void)f3647(K2_32270, q2_32271, S44_32272, x_32314);
}
}
(void)({ cold3_32285; undefined; });
}
}
return undefined;
}
// slimtower 122928
Value f3811(Value K2_33652, double X_33653, double D11_33654) { Globals& G = *now_; if (missing(D11_33654)) D11_33654 = 2500.0; 
const Value t62173 = K2_33652; needObject(t62173); Value L5_33655 = get(t62173, NM(207), SITE(38750)); Value mixc18_33656 = get(t62173, NM(556), SITE(38751)); Value css12_33657 = get(t62173, NM(555), SITE(38752)); Value tone3_33658 = get(t62173, NM(372), SITE(38753)); Value c2_33659 = get(t62173, NM(186), SITE(38754)); double m3_33660 = ({ Value t62174 = get(K2_33652, NM(116), SITE(38755)); (num(t62174) / num(add(Value(D11_33654), get(K2_33652, NM(587), SITE(38756))))); }); Value x_33661 = ({ const Value t62175 = K2_33652; ({ const Value t62176[] = {Value(X_33653), Value(D11_33654)}; invoke(t62175, NM(592), SITE(38757), t62176, uint32_t(2)); }); });
if ((less(x_33661, Value((num(get(get(K2_33652, NM(476), SITE(38758)), NM(7), SITE(38759))) - (60.0 * m3_33660))), 0) || less(x_33661, add(get(K2_33652, NM(595), SITE(38760)), Value((60.0 * m3_33660))), 1))) {
return undefined;
}
Value n3_33662 = ({ const Value t62177[] = {K2_33652}; call(G.eve3_3904, undefined, t62177, uint32_t(1)); }); Value P15_33663 = ({ const Value t62178[] = {K2_33652, x_33661, ({ const Value t62179 = K2_33652; ({ const Value t62180[] = {Value((num(({ const Value t62181 = get(K2_33652, NM(500), SITE(38761)); ({ const Value t62182[] = {Value(X_33653)}; invoke(t62181, NM(42), SITE(38762), t62182, uint32_t(1)); }); })) - 4.0)), Value(D11_33654)}; invoke(t62179, NM(593), SITE(38763), t62180, uint32_t(2)); }); }), Value(m3_33660), TX(308)}; call(G.pen6_3895, undefined, t62178, uint32_t(5)); }); double day17_33664 = double(i32(std::floor(num(({ Value t62183 = get(get(K2_33652, NM(500), SITE(38764)), NM(629), SITE(38765)); add(t62183, Value((num(get(get(K2_33652, NM(268), SITE(38766)), NM(174), SITE(38767))) / 24.0))); })))) & i32(1.0)); Value col_33665 = (truthy(day17_33664) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33666 = ({ const Value t62184[] = {({ const Value t62185[] = {({ const Value t62186[] = {Value(D11_33654), ({ const Value t62187 = L5_33655; ({ const Value t62188[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62187, NM(193), SITE(38768), t62188, uint32_t(1)); }); })}; call(tone3_33658, undefined, t62186, uint32_t(2)); }), get(L5_33655, NM(104), SITE(38769)), Value((0.34 * (1.0 - num(get(L5_33655, NM(576), SITE(38770))))))}; call(mixc18_33656, undefined, t62185, uint32_t(3)); }), col_33665, Value((0.62 * num(n3_33662)))}; call(mixc18_33656, undefined, t62184, uint32_t(3)); }); Value sx_33668 = get(get(get(K2_33652, NM(602), SITE(38771)), NM(575), SITE(38772)), NM(608), SITE(38773)); Value l_33669 = Value(array());
if (less(n3_33662, Value(0.05), 1)) {
(void)({ const Value t62189[] = {K2_33652, x_33661, ({ const Value t62190 = P15_33663; ({ const Value t62191[] = {Value(330.0)}; invoke(t62190, NM(560), SITE(38774), t62191, uint32_t(1)); }); }), Value((230.0 * m3_33660)), col_33665, Value((0.26 * num(n3_33662)))}; call(G.glow3_3175, undefined, t62189, uint32_t(6)); });
}
{ double h4_33674 = 0.0;
for (; (h4_33674 <= 497.0); (void)(h4_33674 = (h4_33674 + 41.4))) {
(void)({ const Value t62193 = l_33669; ({ const Value t62194[] = {listed({Value((-num(f3812(h4_33674)))), Value(h4_33674)})}; invoke(t62193, NM(2), SITE(38775), t62194, uint32_t(1)); }); });
} }
{ double h4_33675 = 497.0;
for (; (h4_33675 >= (-1.0)); (void)(h4_33675 = (h4_33675 - 41.4))) {
(void)({ const Value t62196 = l_33669; ({ const Value t62197[] = {listed({f3812(Jmax(0.0, h4_33675)), Value(h4_33675)})}; invoke(t62196, NM(2), SITE(38776), t62197, uint32_t(1)); }); });
} }
Value g_33670 = ({ const Value t62198 = c2_33659; ({ const Value t62199[] = {Value((num(x_33661) - (26.0 * m3_33660))), Value(0.0), add(x_33661, Value((26.0 * m3_33660))), Value(0.0)}; invoke(t62198, NM(301), SITE(38777), t62199, uint32_t(4)); }); }); double s2_33671 = std::sin((num(sx_33668) - (num(({ const Value t62200 = get(K2_33652, NM(500), SITE(38778)); ({ const Value t62201[] = {get(K2_33652, NM(103), SITE(38779))}; invoke(t62200, NM(694), SITE(38780), t62201, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62202 = g_33670; ({ const Value t62203[] = {Value(((s2_33671 > 0.0) ? 1.0 : 0.0)), ({ const Value t62204[] = {({ const Value t62205[] = {body3_33666, G.WHITE25_3884, Value((0.24 * num(get(L5_33655, NM(576), SITE(38781)))))}; call(mixc18_33656, undefined, t62205, uint32_t(3)); })}; call(css12_33657, undefined, t62204, uint32_t(1)); })}; invoke(t62202, NM(45), SITE(38782), t62203, uint32_t(2)); }); });
(void)({ const Value t62206 = g_33670; ({ const Value t62207[] = {Value(((s2_33671 > 0.0) ? 0.0 : 1.0)), ({ const Value t62208[] = {({ const Value t62209[] = {body3_33666, get(L5_33655, NM(104), SITE(38783)), Value(0.34)}; call(mixc18_33656, undefined, t62209, uint32_t(3)); })}; call(css12_33657, undefined, t62208, uint32_t(1)); })}; invoke(t62206, NM(45), SITE(38784), t62207, uint32_t(2)); }); });
(void)({ const Value t62210 = P15_33663; ({ const Value t62211[] = {l_33669, g_33670, Value(false)}; invoke(t62210, NM(562), SITE(38785), t62211, uint32_t(3)); }); });
Value net5_33672 = Value(array());
{ double h4_33676 = 6.0;
for (; (h4_33676 < 490.0); (void)(h4_33676 = (h4_33676 + 24.0))) {
{
Value a2_33677 = f3812(h4_33676); Value b_33678 = f3812((h4_33676 + 24.0));
(void)({ const Value t62213 = net5_33672; ({ const Value t62214[] = {listed({listed({Value((-num(a2_33677))), Value(h4_33676)}), listed({Value((num(a2_33677) * 0.1)), Value((h4_33676 + 24.0))})}), listed({listed({Value(((-num(a2_33677)) * 0.1)), Value(h4_33676)}), listed({b_33678, Value((h4_33676 + 24.0))})}), listed({listed({a2_33677, Value(h4_33676)}), listed({Value(((-num(a2_33677)) * 0.1)), Value((h4_33676 + 24.0))})}), listed({listed({Value((num(a2_33677) * 0.1)), Value(h4_33676)}), listed({Value((-num(b_33678))), Value((h4_33676 + 24.0))})})}; invoke(t62213, NM(2), SITE(38786), t62214, uint32_t(4)); }); });
}
} }
(void)({ const Value t62215 = P15_33663; ({ const Value t62216[] = {net5_33672, ({ const Value t62217[] = {({ const Value t62218[] = {body3_33666, get(L5_33655, NM(104), SITE(38787)), Value(0.4)}; call(mixc18_33656, undefined, t62218, uint32_t(3)); }), Value(0.5)}; call(css12_33657, undefined, t62217, uint32_t(2)); }), Value(0.55)}; invoke(t62215, NM(210), SITE(38788), t62216, uint32_t(3)); }); });
(void)({ const Value t62219 = P15_33663; ({ const Value t62220[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62221[] = {({ const Value t62222[] = {body3_33666, G.WHITE25_3884, Value((0.3 * num(get(L5_33655, NM(576), SITE(38789)))))}; call(mixc18_33656, undefined, t62222, uint32_t(3)); })}; call(css12_33657, undefined, t62221, uint32_t(1)); }), Value(false)}; invoke(t62219, NM(562), SITE(38790), t62220, uint32_t(3)); }); });
(void)({ const Value t62223 = P15_33663; ({ const Value t62224[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62225[] = {({ const Value t62226[] = {body3_33666, G.WHITE25_3884, Value((0.3 * num(get(L5_33655, NM(576), SITE(38791)))))}; call(mixc18_33656, undefined, t62226, uint32_t(3)); })}; call(css12_33657, undefined, t62225, uint32_t(1)); }), Value(false)}; invoke(t62223, NM(562), SITE(38792), t62224, uint32_t(3)); }); });
(void)({ const Value t62227 = P15_33663; ({ const Value t62228[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62229[] = {({ const Value t62230[] = {({ const Value t62231[] = {({ const Value t62232 = L5_33655; ({ const Value t62233[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62232, NM(193), SITE(38793), t62233, uint32_t(1)); }); }), get(L5_33655, NM(579), SITE(38794)), Value(0.4)}; call(mixc18_33656, undefined, t62231, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33662}; call(mixc18_33656, undefined, t62230, uint32_t(3)); })}; call(css12_33657, undefined, t62229, uint32_t(1)); }), Value(false)}; invoke(t62227, NM(476), SITE(38795), t62228, uint32_t(6)); }); });
(void)({ const Value t62234 = P15_33663; ({ const Value t62235[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62236[] = {({ const Value t62237[] = {body3_33666, get(L5_33655, NM(104), SITE(38796)), Value(0.1)}; call(mixc18_33656, undefined, t62237, uint32_t(3)); })}; call(css12_33657, undefined, t62236, uint32_t(1)); }), Value(false)}; invoke(t62234, NM(562), SITE(38797), t62235, uint32_t(3)); }); });
if (less(n3_33662, Value(0.05), 1)) {
for (Walk t62238(listed({Value(634.0), Value(497.0)})); t62238.next();) { Value h4_33679 = t62238.now();
{
(void)({ const Value t62240 = ({ const Value t62239[] = {G.WHITE25_3884, Value((num(n3_33662) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33652, NM(502), SITE(38798))) * 2.0)), 2.0)))))}; call(css12_33657, undefined, t62239, uint32_t(2)); }); set(c2_33659, NM(27), t62240, SITE(38799)); t62240; });
(void)({ const Value t62241 = c2_33659; ({ const Value t62242[] = {Value((num(x_33661) - 0.9)), Value((num(({ const Value t62243 = P15_33663; ({ const Value t62244[] = {h4_33679}; invoke(t62243, NM(560), SITE(38800), t62244, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62241, NM(46), SITE(38801), t62242, uint32_t(4)); }); });
}
}
}
return undefined;
}
// put7 123140
Value f3830(Value K3_33829, Value P16_33830, double x_33819, double g_33791, Box* e_33824, double hh_33821, double SW_33800, Value s2_33782, bool white2_33825, Value q2_33826, Value on14_33796, bool tired2_33827) { Globals& G = *now_; 
return ({ const Value t62693[] = {K3_33829, P16_33830, Value(x_33819), Value(((g_33791 + 0.3) + (num(e_33824->v) * hh_33821))), Value(SW_33800), Value((hh_33821 - 0.14)), ({ const Value t62694[] = {get(G.WORD_3901, NM(226), SITE(38952)), ({ const Value t62695[] = {s2_33782, e_33824->v, Value(63.0)}; call(G.hash_268, undefined, t62695, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62694, uint32_t(2)); }), (white2_33825 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33826), made(SHAPE(620), {Value(true), Value((num(on14_33796) * (tired2_33827 ? (0.4 + (0.6 * (less(({ const Value t62696[] = {Value(std::floor((num(get(K3_33829, NM(502), SITE(38953))) * 6.0))), s2_33782}; call(G.hash_268, undefined, t62696, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_33825 ? q2_33826 : null), Value((white2_33825 ? 0.0 : (truthy(double(i32(num(e_33824->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3910, undefined, t62693, uint32_t(9)); });
}
Value w3830(const Call& c) { (void)c; const double x_33819 = num(c.fn->held_()[0]); const double g_33791 = num(c.fn->held_()[1]); Box* e_33824 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33821 = num(c.fn->held_()[3]); const double SW_33800 = num(c.fn->held_()[4]); const Value s2_33782 = c.fn->held_()[5]; const bool white2_33825 = truthy(c.fn->held_()[6]); const Value q2_33826 = c.fn->held_()[7]; const Value on14_33796 = c.fn->held_()[8]; const bool tired2_33827 = truthy(c.fn->held_()[9]); return Value(f3830(c[0], c[1], x_33819, g_33791, e_33824, hh_33821, SW_33800, s2_33782, white2_33825, q2_33826, on14_33796, tired2_33827)); }
// strip6 123420
Value f3870(Value za_34039, Value ha_34040, Value zb_34041, Value hb_34042, Value col_34043, Value c2_33993, Value l_34021, Value PX_33998, Value PY_33999, Value world_33997) { 
(void)({ const Value t63305 = c2_33993; invoke(t63305, NM(119), SITE(39195), nullptr, uint32_t(0)); });
(void)({ const Value t63306 = l_34021; ({ const Value t63307[] = {Value(function(w3871, "", 2, {c2_33993, PX_33998, za_34039, ha_34040, PY_33999, world_33997}, 2))}; invoke(t63306, NM(21), SITE(39196), t63307, uint32_t(1)); }); });
{ double i_34046 = (num(lengthOf(l_34021, SITE(39197))) - 1.0);
for (; (i_34046 >= 0.0); (i_34046 = (i_34046 - 1.0))) {
(void)({ const Value t63309 = c2_33993; ({ const Value t63310[] = {({ const Value t63311[] = {element(l_34021, i_34046), ({ const Value t63312[] = {element(l_34021, i_34046)}; call(zb_34041, undefined, t63312, uint32_t(1)); })}; call(PX_33998, undefined, t63311, uint32_t(2)); }), ({ Value t63315 = element(l_34021, i_34046); Value t63316 = ({ const Value t63313[] = {element(l_34021, i_34046)}; call(zb_34041, undefined, t63313, uint32_t(1)); }); f3867(t63315, t63316, ({ const Value t63314[] = {element(l_34021, i_34046)}; call(hb_34042, undefined, t63314, uint32_t(1)); }), PY_33999, world_33997); })}; invoke(t63309, NM(276), SITE(39198), t63310, uint32_t(2)); }); });
} }
(void)({ const Value t63317 = c2_33993; invoke(t63317, NM(277), SITE(39199), nullptr, uint32_t(0)); });
(void)({ const Value t63318 = col_34043; set(c2_33993, NM(27), t63318, SITE(39200)); t63318; });
(void)({ const Value t63319 = c2_33993; invoke(t63319, NM(204), SITE(39201), nullptr, uint32_t(0)); });
return undefined;
}
// store3 124169
Value f3939(Value K2_34504, Value P15_34505, double a2_34506, double w_34507, Value s2_34508, Value X_34509, Value z_34510) { Globals& G = *now_; 
Value f3_34511 = ({ const Value t64416[] = {K2_34504}; call(G.near6_3171, undefined, t64416, uint32_t(1)); }); const Value t64417 = K2_34504; needObject(t64417); Value L5_34512 = get(t64417, NM(207), SITE(39762)); Value c2_34513 = get(t64417, NM(186), SITE(39763)); const Value t64420 = listOf(({ Value t64419 = G.KONBINI_4019; element(t64419, ({ const Value t64418[] = {s2_34508, Value(4.0)}; call(G.mod2_3958, undefined, t64418, uint32_t(2)); })); })); Value name_34514 = element(t64420, 0.0); Value st6_34515 = element(t64420, 1.0); double h4_34516 = 3.7; Value n3_34517 = ({ const Value t64421[] = {K2_34504}; call(G.eve3_3904, undefined, t64421, uint32_t(1)); }); double on14_34518 = (0.25 + (0.75 * num(n3_34517)));
(void)({ const Value t64422 = P15_34505; ({ const Value t64423[] = {Value(a2_34506), Value(0.0), Value(w_34507), Value(h4_34516), ({ const Value t64424[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34511, undefined, t64424, uint32_t(1)); })}; invoke(t64422, NM(476), SITE(39764), t64423, uint32_t(5)); }); });
if (less(n3_34517, Value(0.03), 1)) {
{
(void)({ const Value t64425 = c2_34513; invoke(t64425, NM(35), SITE(39765), nullptr, uint32_t(0)); });
(void)({ const Value t64426 = c2_34513; ({ const Value t64427[] = {({ const Value t64428 = P15_34505; ({ const Value t64429[] = {Value((a2_34506 + (w_34507 / 2.0)))}; invoke(t64428, NM(477), SITE(39766), t64429, uint32_t(1)); }); }), ({ const Value t64430 = P15_34505; ({ const Value t64431[] = {Value(0.0)}; invoke(t64430, NM(560), SITE(39767), t64431, uint32_t(1)); }); })}; invoke(t64426, NM(187), SITE(39768), t64427, uint32_t(2)); }); });
(void)({ const Value t64432 = c2_34513; ({ const Value t64433[] = {Value(1.0), Value(0.2)}; invoke(t64432, NM(188), SITE(39769), t64433, uint32_t(2)); }); });
(void)({ const Value t64434[] = {K2_34504, Value(0.0), Value(0.0), Value(((w_34507 * 0.75) * num(get(P15_34505, NM(302), SITE(39770))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34517)))}; call(G.glow3_3175, undefined, t64434, uint32_t(6)); });
(void)({ const Value t64435 = c2_34513; invoke(t64435, NM(40), SITE(39771), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64436 = P15_34505; ({ const Value t64437[] = {Value((a2_34506 + 0.3)), Value(0.1), Value((w_34507 - 0.6)), Value(2.5), ({ const Value t64438 = K2_34504; ({ const Value t64439[] = {({ const Value t64440 = K2_34504; ({ const Value t64441[] = {({ const Value t64442 = K2_34504; ({ const Value t64443[] = {({ const Value t64444 = L5_34512; ({ const Value t64445[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64444, NM(193), SITE(39772), t64445, uint32_t(1)); }); }), get(L5_34512, NM(579), SITE(39773)), Value(0.2)}; invoke(t64442, NM(556), SITE(39774), t64443, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34517))))}; invoke(t64440, NM(556), SITE(39775), t64441, uint32_t(3)); }); })}; invoke(t64438, NM(555), SITE(39776), t64439, uint32_t(1)); }); })}; invoke(t64436, NM(476), SITE(39777), t64437, uint32_t(5)); }); });
if (less(get(P15_34505, NM(302), SITE(39778)), Value(4.0), 1)) {
{
{ double e_34520 = 0.0;
for (; (e_34520 < 26.0); (e_34520 = (e_34520 + 1.0))) {
{
double x_34521 = ((a2_34506 + 0.6) + ((Jmod(e_34520, 13.0) * (w_34507 - 1.2)) / 13.0)); double y_34522 = (0.5 + (0.62 * double(i32((e_34520 / 13.0)) | i32(0.0))));
(void)({ const Value t64447 = P15_34505; ({ const Value t64448[] = {Value(x_34521), Value(y_34522), Value((((w_34507 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64449 = K2_34504; ({ const Value t64450[] = {({ const Value t64451 = K2_34504; ({ const Value t64452[] = {({ const Value t64453 = L5_34512; ({ const Value t64454[] = {({ Value t64455 = G.BAND_3891; element(t64455, Jmod(double(i32(num(add(Value((e_34520 * 5.0)), s2_34508))) & i32(255.0)), 9.0)); })}; invoke(t64453, NM(193), SITE(39779), t64454, uint32_t(1)); }); }), ({ Value t64456 = G.BAND_3891; element(t64456, Jmod(double(i32(num(add(Value((e_34520 * 5.0)), s2_34508))) & i32(255.0)), 9.0)); }), n3_34517}; invoke(t64451, NM(556), SITE(39780), t64452, uint32_t(3)); }); }), Value(0.75)}; invoke(t64449, NM(555), SITE(39781), t64450, uint32_t(2)); }); }), Value(false)}; invoke(t64447, NM(476), SITE(39782), t64448, uint32_t(6)); }); });
}
} }
{ double e_34523 = 0.0;
for (; (e_34523 < 5.0); (e_34523 = (e_34523 + 1.0))) {
(void)({ const Value t64458 = P15_34505; ({ const Value t64459[] = {Value((a2_34506 + (w_34507 * (0.06 + (0.13 * e_34523))))), Value(1.7), Value((w_34507 * 0.1)), Value(0.74), ({ const Value t64460 = K2_34504; ({ const Value t64461[] = {({ const Value t64462 = K2_34504; ({ const Value t64463[] = {({ const Value t64464 = L5_34512; ({ const Value t64465[] = {({ Value t64466 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64466, Jmod(double(i32(num(add(Value(e_34523), s2_34508))) & i32(7.0)), 5.0)); })}; invoke(t64464, NM(193), SITE(39783), t64465, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.4 * num(n3_34517)))}; invoke(t64462, NM(556), SITE(39784), t64463, uint32_t(3)); }); })}; invoke(t64460, NM(555), SITE(39785), t64461, uint32_t(1)); }); }), Value(false)}; invoke(t64458, NM(476), SITE(39786), t64459, uint32_t(6)); }); });
} }
(void)({ const Value t64467 = P15_34505; ({ const Value t64468[] = {({ const Value t64469 = global(NM(122), SITE(39787)); ({ const Value t64470[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3940, "", 2, {Value(a2_34506), Value(w_34507)}, 2))}; invoke(t64469, NM(123), SITE(39788), t64470, uint32_t(2)); }); }), ({ const Value t64471[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34511, undefined, t64471, uint32_t(1)); }), Value(1.0)}; invoke(t64467, NM(210), SITE(39789), t64468, uint32_t(3)); }); });
}
}
(void)({ const Value t64472 = P15_34505; ({ const Value t64473[] = {Value((a2_34506 + (w_34507 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64474 = K2_34504; ({ const Value t64475[] = {({ const Value t64476 = K2_34504; ({ const Value t64477[] = {({ const Value t64478 = L5_34512; ({ const Value t64479[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64478, NM(193), SITE(39790), t64479, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34517))))}; invoke(t64476, NM(556), SITE(39791), t64477, uint32_t(3)); }); })}; invoke(t64474, NM(555), SITE(39792), t64475, uint32_t(1)); }); }), Value(true)}; invoke(t64472, NM(476), SITE(39793), t64473, uint32_t(6)); }); });
double bh_34519 = 0.98;
(void)({ const Value t64480 = st6_34515; ({ const Value t64481[] = {Value(function(w3941, "", 2, {P15_34505, Value(a2_34506), Value(h4_34516), Value(bh_34519), Value(w_34507), K2_34504, Value(on14_34518)}, 2))}; invoke(t64480, NM(21), SITE(39794), t64481, uint32_t(1)); }); });
(void)({ const Value t64482 = P15_34505; ({ const Value t64483[] = {Value((a2_34506 + (w_34507 * 0.1))), Value((h4_34516 - 1.02)), Value((w_34507 * 0.4)), Value(0.94), ({ const Value t64484[] = {K2_34504, element(st6_34515, 1.0), Value(on14_34518)}; call(G.lit6_3906, undefined, t64484, uint32_t(3)); }), Value(false)}; invoke(t64482, NM(476), SITE(39795), t64483, uint32_t(6)); }); });
(void)({ const Value t64485 = P15_34505; ({ const Value t64486[] = {name_34514, Value((a2_34506 + (w_34507 * 0.3))), Value((h4_34516 - 0.84)), Value(0.7), ({ const Value t64487 = K2_34504; ({ const Value t64488[] = {element(st6_34515, 0.0), Value(0.98)}; invoke(t64487, NM(555), SITE(39796), t64488, uint32_t(2)); }); })}; invoke(t64485, NM(39), SITE(39797), t64486, uint32_t(5)); }); });
(void)({ const Value t64489[] = {K2_34504, P15_34505, Value(a2_34506), Value((h4_34516 - 1.0)), Value(w_34507), Value(1.0), element(st6_34515, 0.0), Value(0.5)}; call(G.halo4_3909, undefined, t64489, uint32_t(8)); });
(void)({ const Value t64490 = P15_34505; ({ const Value t64491[] = {Value((a2_34506 - 0.1)), Value((h4_34516 - 0.06)), Value((w_34507 + 0.2)), Value(0.16), ({ const Value t64492[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34511, undefined, t64492, uint32_t(1)); })}; invoke(t64490, NM(476), SITE(39798), t64491, uint32_t(5)); }); });
{ double e_34528 = 0.0;
for (; (e_34528 < 4.0); (e_34528 = (e_34528 + 1.0))) {
(void)({ const Value t64494 = P15_34505; ({ const Value t64495[] = {Value(((a2_34506 + 0.5) + (e_34528 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64496[] = {({ Value t64497 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64497, e_34528); })}; call(f3_34511, undefined, t64496, uint32_t(1)); }), Value(true)}; invoke(t64494, NM(476), SITE(39799), t64495, uint32_t(6)); }); });
} }
(void)f3824(K2_34504, P15_34505, Value((a2_34506 - 1.2)), s2_34508, MISSING);
if (!equal(z_34510, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64498[] = {s2_34508, Value(5.0)}; call(G.hash_268, undefined, t64498, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64499[] = {K2_34504, add(add(X_34509, Value(a2_34506)), Value((w_34507 * 0.86))), Value((num(z_34510) - 0.4)), Value(1.0), s2_34508, Value(1.4), made(SHAPE(635), {TX(498)})}; call(G.crowd3_4014, undefined, t64499, uint32_t(7)); });
}
if (less(({ const Value t64500[] = {s2_34508, Value(6.0)}; call(G.hash_268, undefined, t64500, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34504, NM(1607), SITE(39800)))) { (void)({ const Value t64501 = P15_34505; ({ const Value t64502[] = {listed({listed({listed({Value((a2_34506 + 3.4)), Value(0.34)}), listed({Value((a2_34506 + 3.8)), Value(0.9)}), listed({Value((a2_34506 + 4.4)), Value(0.9)}), listed({Value((a2_34506 + 4.7)), Value(0.34)})})}), ({ const Value t64503[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34511, undefined, t64503, uint32_t(1)); }), Value(1.2)}; invoke(t64501, NM(210), SITE(39801), t64502, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// cranes 124684
Value f3972(Value K2_34844, Value i_34845, Value T6_34846) { Globals& G = *now_; 
Value P15_34847 = ({ const Value t65532[] = {K2_34844, T6_34846}; call(G.at10_4012, undefined, t65532, uint32_t(2)); }); Value q2_34848 = ({ const Value t65533 = T6_34846; ({ const Value t65534[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t65533, NM(559), SITE(40280), t65534, uint32_t(1)); }); }); Value w_34849 = ({ const Value t65535 = T6_34846; ({ const Value t65536[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t65535, NM(559), SITE(40281), t65536, uint32_t(1)); }); }); double n3_34850 = 5.0;
(void)({ const Value t65537[] = {K2_34844, P15_34847, Value(140.0), T6_34846}; call(G.quay3_4025, undefined, t65537, uint32_t(4)); });
{ double e_34851 = 0.0;
for (; (e_34851 < 16.0); (e_34851 = (e_34851 + 1.0))) {
{ double k_34852 = 0.0;
for (; ({ double t65542 = k_34852; (t65542 < (1.0 + double(i32((num(({ const Value t65540 = T6_34846; ({ const Value t65541[] = {Value((30.0 + e_34851))}; invoke(t65540, NM(61), SITE(40282), t65541, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_34852 = (k_34852 + 1.0))) {
(void)({ const Value t65543 = P15_34847; ({ const Value t65544[] = {Value(((-120.0) + (e_34851 * 15.0))), Value((k_34852 * 2.6)), Value(14.0), Value(2.5), ({ const Value t65545 = T6_34846; ({ const Value t65546[] = {({ Value t65549 = G.BAND_3891; element(t65549, Jmod(double(i32(num(({ double t65548 = ({ double t65547 = (e_34851 * 3.0); (t65547 + (k_34852 * 5.0)); }); add(Value(t65548), get(i_34845, NM(492), SITE(40283))); }))) & i32(255.0)), 8.0)); })}; invoke(t65545, NM(559), SITE(40284), t65546, uint32_t(1)); }); }), Value(false)}; invoke(t65543, NM(476), SITE(40285), t65544, uint32_t(6)); }); });
} }
} }
{ double j_34853 = 0.0;
for (; (j_34853 < n3_34850); (j_34853 = (j_34853 + 1.0))) {
{
double a2_34854 = ({ double t65553 = ((j_34853 - 2.0) * 46.0); (t65553 + (12.0 * num(({ const Value t65551 = T6_34846; ({ const Value t65552[] = {Value(j_34853)}; invoke(t65551, NM(61), SITE(40286), t65552, uint32_t(1)); }); })))); }); double up6_34855 = (less(({ const Value t65554 = T6_34846; ({ const Value t65555[] = {Value((10.0 + j_34853))}; invoke(t65554, NM(61), SITE(40287), t65555, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_34856 = listed({listed({listed({Value((a2_34854 - 9.0)), Value(0.0)}), listed({Value((a2_34854 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_34854 + 9.0)), Value(0.0)}), listed({Value((a2_34854 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_34854 - 9.0)), Value(14.0)}), listed({Value((a2_34854 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_34854 - 9.0)), Value(38.0)}), listed({Value((a2_34854 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34854 - 9.0)), Value(14.0)}), listed({Value((a2_34854 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_34854 + 2.0)), Value(46.0)}), listed({Value((a2_34854 + 4.0)), Value(66.0)}), listed({Value((a2_34854 + 9.0)), Value(46.0)})}), (truthy(up6_34855) ? listed({listed({Value((a2_34854 - 9.0)), Value(44.0)}), listed({Value((a2_34854 - 30.0)), Value(84.0)}), listed({Value((a2_34854 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_34854 - 48.0)), Value(44.0)}), listed({Value((a2_34854 + 24.0)), Value(44.0)})})), (truthy(up6_34855) ? listed({listed({Value((a2_34854 + 24.0)), Value(44.0)}), listed({Value((a2_34854 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_34854 - 44.0)), Value(45.0)}), listed({Value((a2_34854 + 4.0)), Value(66.0)}), listed({Value((a2_34854 + 22.0)), Value(45.0)})}))});
(void)({ const Value t65556 = P15_34847; ({ const Value t65557[] = {l_34856, (truthy(double(i32(j_34853) & i32(1.0))) ? w_34849 : q2_34848), Value(Jmax(1.1, (1.5 * num(get(P15_34847, NM(302), SITE(40288))))))}; invoke(t65556, NM(210), SITE(40289), t65557, uint32_t(3)); }); });
if (!truthy(up6_34855)) {
{
double x_34857 = ((a2_34854 - 28.0) + (22.0 * std::sin(({ double t65558 = (num(get(K2_34844, NM(502), SITE(40290))) * 0.05); (t65558 + (j_34853 * 2.0)); })))); double y_34858 = (16.0 + (12.0 * std::sin(({ double t65559 = (num(get(K2_34844, NM(502), SITE(40291))) * 0.07); (t65559 + j_34853); }))));
(void)({ const Value t65560 = P15_34847; ({ const Value t65561[] = {listed({listed({listed({Value(x_34857), Value(44.0)}), listed({Value(x_34857), Value(y_34858)})})}), get(T6_34846, NM(49), SITE(40292)), Value(0.7)}; invoke(t65560, NM(210), SITE(40293), t65561, uint32_t(3)); }); });
(void)({ const Value t65562 = P15_34847; ({ const Value t65563[] = {Value((x_34857 - 5.0)), Value((y_34858 - 2.6)), Value(10.0), Value(2.5), ({ const Value t65564 = T6_34846; ({ const Value t65565[] = {({ Value t65566 = G.BAND_3891; element(t65566, Jmod(((j_34853 * 3.0) + 1.0), 8.0)); })}; invoke(t65564, NM(559), SITE(40294), t65565, uint32_t(1)); }); }), Value(false)}; invoke(t65562, NM(476), SITE(40295), t65563, uint32_t(6)); }); });
}
}
if (less(({ const Value t65567[] = {K2_34844}; call(G.eve3_3904, undefined, t65567, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t65568 = T6_34846; ({ const Value t65569[] = {({ const Value t65570 = P15_34847; ({ const Value t65571[] = {Value((a2_34854 + 4.0))}; invoke(t65570, NM(477), SITE(40296), t65571, uint32_t(1)); }); }), ({ const Value t65572 = P15_34847; ({ const Value t65573[] = {Value(66.0)}; invoke(t65572, NM(560), SITE(40297), t65573, uint32_t(1)); }); }), Value(1.6)}; invoke(t65568, NM(66), SITE(40298), t65569, uint32_t(3)); }); });
(void)({ const Value t65574 = T6_34846; ({ const Value t65575[] = {({ const Value t65576 = P15_34847; ({ const Value t65577[] = {Value((a2_34854 - 9.0))}; invoke(t65576, NM(477), SITE(40299), t65577, uint32_t(1)); }); }), ({ const Value t65578 = P15_34847; ({ const Value t65579[] = {Value(44.0)}; invoke(t65578, NM(560), SITE(40300), t65579, uint32_t(1)); }); }), Value(1.4)}; invoke(t65574, NM(66), SITE(40301), t65575, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3972(const Call& c) { (void)c;  return Value(f3972(c[0], c[1], c[2])); }
// function 124727
Value w3975(const Call& c) { (void)c;   const double a2_34882 = num(c.fn->held_()[0]); const double h4_34883 = num(c.fn->held_()[1]);  Value __34884 = c[0]; Value k_34885 = c[1]; 
return listed({listed({Value((a2_34882 - 1.0)), Value(((h4_34883 * num(add(k_34885, Value(1.0)))) / 7.0))}), listed({Value((a2_34882 + 6.0)), Value(((h4_34883 * num(add(k_34885, Value(1.0)))) / 7.0))})});
}
// function 125837
Value w3997(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35012 = c.fn->held_()[0];  Value X_35026 = c[0]; 
return ({ const Value t66068[] = {K2_35012, X_35026, Value((-1.0))}; call(G.deckAt2_4043, undefined, t66068, uint32_t(3)); });
}
// function 129735
Value w4138(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36094 = c.fn->held_()[0]; const Value sc_36082 = c.fn->held_()[1];  Value e_36111 = c[0]; 
return (truthy(({ const Value t67976 = damp_36094; truthy(t67976) ? t67976 : Value(less(get(get(e_36111, NM(1195), SITE(41816)), NM(334), SITE(41817)), Value(0.12), 1)); })) ? ({ const Value t67974[] = {sc_36082, get(e_36111, NM(1195), SITE(41814))}; call(G.E__4212, undefined, t67974, uint32_t(2)); }) : ({ const Value t67975[] = {sc_36082, get(e_36111, NM(1195), SITE(41815))}; call(G.G__4210, undefined, t67975, uint32_t(2)); }));
}
// function 129842
Value w4183(const Call& c) { (void)c;   const Value o_36195 = c.fn->held_()[0];   
return get(o_36195, NM(724), SITE(42015));
}
// lookOf6 129861
Value f4185(Value sc_36226, Value cut3_36227) { Globals& G = *now_; 
Value id_36228 = get(get(get(sc_36226, NM(4), SITE(42017)), NM(104), SITE(42018)), NM(80), SITE(42019));
if (truthy(({ const Value t68112 = ({ const bool t68110 = equal(id_36228, TX(560)); !t68110 ? Value(t68110) : get(cut3_36227, NM(1392), SITE(42020)); }); !truthy(t68112) ? t68112 : Value(!truthy(({ Value t68111 = get(G.TYPE_4218, NM(1425), SITE(42021)); element(t68111, get(cut3_36227, NM(83), SITE(42022))); }))); }))) {
return get(G.LOOKS4_4217, NM(1800), SITE(42023));
}
if (({ Value t68114 = ({ const Value t68113[] = {id_36228, get(cut3_36227, NM(83), SITE(42024))}; call(G.soilOf2_2518, undefined, t68113, uint32_t(2)); }); !equal(t68114, ({ 0.0; undefined; })); })) {
return get(G.LOOKS4_4217, NM(86), SITE(42025));
}
return ({ const Value t68120 = ({ Value t68119 = G.LOOKS4_4217; element(t68119, ({ const Value t68118 = ({ Value t68116; t68116 = ({ const Value t68117 = element(G.TYPE_4218, id_36228); if (t68117.none()) goto L68115; element(t68117, get(cut3_36227, NM(83), SITE(42026))); }); L68115: t68116; }); truthy(t68118) ? t68118 : (equal(id_36228, TX(560)) ? TX(615) : element(G.BASE_4219, id_36228)); })); }); truthy(t68120) ? t68120 : get(G.LOOKS4_4217, NM(627), SITE(42027)); });
}
// function 129991
Value w4199(const Call& c) { (void)c;   const Value sc_36376 = c.fn->held_()[0]; const double X_36381 = num(c.fn->held_()[1]); const double z_36382 = num(c.fn->held_()[2]); const Value side8_36379 = c.fn->held_()[3];  Value v_36410 = c[0]; Value i_36411 = c[1]; 
return Value((({ double t68391 = (0.72 * num(v_36410)); (t68391 + (0.28 * num(element(({ const Value t68389 = sc_36376; ({ const Value t68390[] = {Value(X_36381), Value(z_36382), side8_36379}; invoke(t68389, NM(1534), SITE(42191), t68390, uint32_t(3)); }); }), i_36411)))); }) * 0.94));
}
// function 130121
Value w4213(const Call& c) { (void)c;   const Value r4_36504 = c.fn->held_()[0]; Box* m3_36569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36485 = c.fn->held_()[2]; Box* i_36503 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36501 = c.fn->held_()[5];  Value e_36574 = c[0]; 
return f4210(add(e_36574, Value((60.0 * num(m3_36569->v)))), sd_36485, i_36503, j_36499, side8_36501);
}
// slab3 130932
Value f4319(Value T6_37342, Value sc_37343, Value L5_37344, Value i_37345, Value S44_37346) { Globals& G = *now_; 
const Value t69909 = T6_37342; needObject(t69909); Value a2_37347 = get(t69909, NM(60), SITE(43232)); Value box11_37348 = get(t69909, NM(476), SITE(43233)); Value m3_37349 = get(i_37345, NM(103), SITE(43234)); Value R6_37350 = ({ const Value t69910[] = {S44_37346}; call(G.rimOf_1272, undefined, t69910, uint32_t(1)); }); Value n3_37351 = lengthOf(R6_37350, SITE(43235)); double mid6_37354 = (num(({ Value t69911 = get(S44_37346, NM(1085), SITE(43236)); add(t69911, get(S44_37346, NM(1086), SITE(43237))); })) / 2.0);
if (truthy(get(S44_37346, NM(654), SITE(43238)))) {
{
Value y_37358 = ({ Value t69914 = ({ const Value t69912 = S44_37346; ({ const Value t69913[] = {Value(mid6_37354)}; invoke(t69912, NM(140), SITE(43239), t69913, uint32_t(1)); }); }); add(t69914, get(S44_37346, NM(174), SITE(43240))); }); Value r4_37359 = add(y_37358, get(S44_37346, NM(654), SITE(43241))); Value x02_37360 = add(m3_37349, get(S44_37346, NM(60), SITE(43242))); Value x12_37361 = add(m3_37349, get(S44_37346, NM(129), SITE(43243))); double N8_37362 = (less(element(get(S44_37346, NM(13), SITE(43244)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t69915(listed({listed({Value((num(get(S44_37346, NM(1085), SITE(43245))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37346, NM(1086), SITE(43246)), Value(0.3)), Value(0.84), Value(3.0)})})); t69915.next();) { const Value t69916 = listOf(t69915.now()); Value o_37365 = element(t69916, 0.0); Value k_37366 = element(t69916, 1.0); Value q2_37367 = element(t69916, 2.0);
{ double e_37368 = 0.0;
for (; (e_37368 < N8_37362); (e_37368 = (e_37368 + 1.0))) {
{
Value s2_37369 = ({ const Value t69918[] = {Value((num(x02_37360) - 0.3)), add(x12_37361, Value(0.3)), Value((e_37368 / N8_37362))}; call(G.mix3_265, undefined, t69918, uint32_t(3)); }); Value t_37370 = ({ const Value t69919[] = {Value((num(x02_37360) - 0.3)), add(x12_37361, Value(0.3)), Value(((e_37368 + 1.0) / N8_37362))}; call(G.mix3_265, undefined, t69919, uint32_t(3)); });
Value l_37371 = listed({({ const Value t69920[] = {s2_37369, o_37365, Value((num(y_37358) - 0.12))}; call(a2_37347, undefined, t69920, uint32_t(3)); }), ({ const Value t69921[] = {t_37370, o_37365, Value((num(y_37358) - 0.12))}; call(a2_37347, undefined, t69921, uint32_t(3)); }), ({ const Value t69922[] = {t_37370, Value(mid6_37354), r4_37359}; call(a2_37347, undefined, t69922, uint32_t(3)); }), ({ const Value t69923[] = {s2_37369, Value(mid6_37354), r4_37359}; call(a2_37347, undefined, t69923, uint32_t(3)); })});
(void)({ const Value t69924 = L5_37344; ({ Arr* t69925 = array(3); spread(t69925, (truthy(q2_37367) ? l_37371 : ({ const Value t69926 = l_37371; invoke(t69926, NM(59), SITE(43247), nullptr, uint32_t(0)); }))); t69925->push(f4321(({ const Value t69927[] = {get(S44_37346, NM(13), SITE(43248)), Value((num(k_37366) * f4322(add(Value(e_37368), q2_37367))))}; call(G.dim6_4271, undefined, t69927, uint32_t(2)); }), sc_37343)); t69925->push(Value(3.0)); const Value t69925r = invoke(t69924, NM(1749), SITE(43249), t69925->a, uint32_t(t69925->n)); keep(t69925); t69925r; }); });
}
} }
}
for (Walk t69928(listed({listed({x02_37360, Value(0.92)}), listed({x12_37361, Value(0.72)})})); t69928.next();) { const Value t69929 = listOf(t69928.now()); Value x_37372 = element(t69929, 0.0); Value k_37373 = element(t69929, 1.0);
(void)({ const Value t69930 = L5_37344; ({ const Value t69931[] = {({ const Value t69932[] = {x_37372, get(S44_37346, NM(1085), SITE(43250)), y_37358}; call(a2_37347, undefined, t69932, uint32_t(3)); }), ({ const Value t69933[] = {x_37372, get(S44_37346, NM(1086), SITE(43251)), y_37358}; call(a2_37347, undefined, t69933, uint32_t(3)); }), ({ const Value t69934[] = {x_37372, Value(mid6_37354), Value((num(r4_37359) - 0.05))}; call(a2_37347, undefined, t69934, uint32_t(3)); }), ({ const Value t69935[] = {x_37372, Value(mid6_37354), Value((num(r4_37359) - 0.05))}; call(a2_37347, undefined, t69935, uint32_t(3)); }), ({ const Value t69936[] = {get(S44_37346, NM(452), SITE(43252)), k_37373}; call(G.dim6_4271, undefined, t69936, uint32_t(2)); }), Value(3.0)}; invoke(t69930, NM(1749), SITE(43253), t69931, uint32_t(6)); }); });
}
}
} else {
{ double e_37374 = 1.0;
for (; ({ double t69938 = e_37374; (t69938 < (num(n3_37351) - 2.0)); }); (void)(e_37374 = (e_37374 + 2.0))) {
(void)({ const Value t69939 = L5_37344; ({ const Value t69940[] = {({ Value t69941 = element(R6_37350, (e_37374 + 2.0)); f4320(t69941, get(S44_37346, NM(174), SITE(43254)), a2_37347, m3_37349, S44_37346); }), ({ Value t69942 = element(R6_37350, (e_37374 + 1.0)); f4320(t69942, get(S44_37346, NM(174), SITE(43255)), a2_37347, m3_37349, S44_37346); }), ({ Value t69943 = element(R6_37350, e_37374); f4320(t69943, get(S44_37346, NM(174), SITE(43256)), a2_37347, m3_37349, S44_37346); }), ({ Value t69944 = element(R6_37350, 0.0); f4320(t69944, get(S44_37346, NM(174), SITE(43257)), a2_37347, m3_37349, S44_37346); }), f4321(get(S44_37346, NM(13), SITE(43258)), sc_37343), Value(3.0)}; invoke(t69939, NM(1749), SITE(43259), t69940, uint32_t(6)); }); });
} }
}
{ double e_37375 = 1.0;
for (; ({ double t69946 = e_37375; (t69946 < (num(n3_37351) - 2.0)); }); (void)(e_37375 = (e_37375 + 2.0))) {
(void)({ const Value t69947[] = {T6_37342, L5_37344, m3_37349, listed({element(R6_37350, 0.0), element(R6_37350, e_37375), element(R6_37350, (e_37375 + 1.0)), element(R6_37350, (e_37375 + 2.0))}), Value(function(w4323, "", 2, {S44_37346}, 2)), get(S44_37346, NM(176), SITE(43260)), listed({get(S44_37346, NM(60), SITE(43261)), get(S44_37346, NM(129), SITE(43262)), get(S44_37346, NM(1085), SITE(43263)), get(S44_37346, NM(1086), SITE(43264))}), Value(((({ Value t69948 = get(S44_37346, NM(129), SITE(43265)); (num(t69948) - num(get(S44_37346, NM(60), SITE(43266)))); }) / 2.0) - 2.0))}; call(G.soffit_4276, undefined, t69947, uint32_t(8)); });
} }
{ double e_37378 = 0.0;
for (; less(Value(e_37378), n3_37351, 0); (e_37378 = (e_37378 + 1.0))) {
{
Value p_37379 = element(R6_37350, e_37378); Value q2_37380 = element(R6_37350, Jmod((e_37378 + 1.0), num(n3_37351))); Value k_37381 = ({ Value t69950 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t69950, Jmod(e_37378, 6.0)); });
(void)({ Value t69951 = get(S44_37346, NM(174), SITE(43267)); f4324(Value(0.0), t69951, get(S44_37346, NM(452), SITE(43268)), MISSING, S44_37346, mid6_37354, p_37379, q2_37380, L5_37344, a2_37347, m3_37349, k_37381); });
for (Walk t69952(listed({get(S44_37346, NM(49), SITE(43269)), get(S44_37346, NM(1087), SITE(43270))})); t69952.next();) { Value l_37391 = t69952.now();
if (truthy(l_37391)) {
(void)({ Value t69953 = element(l_37391, 1.0); Value t69954 = element(l_37391, 2.0); f4324(t69953, t69954, element(l_37391, 0.0), 0.02, S44_37346, mid6_37354, p_37379, q2_37380, L5_37344, a2_37347, m3_37349, k_37381); });
}
}
}
} }
for (Walk t69955(get(S44_37346, NM(1088), SITE(43271))); t69955.next();) { const Value t69956 = listOf(t69955.now()); Value x_37392 = element(t69956, 0.0); Value u_37393 = element(t69956, 1.0); Value c2_37394 = element(t69956, 2.0); Value w_37395 = element(t69956, 3.0);
{
Value y_37396 = ({ const Value t69957 = S44_37346; ({ const Value t69958[] = {Value(G.P13_4270)}; invoke(t69957, NM(140), SITE(43272), t69958, uint32_t(1)); }); });
if ((std::fabs((num(u_37393) - num(x_37392))) < 0.02)) {
(void)({ const Value t69959[] = {Value(({ Value t69960 = add(m3_37349, x_37392); (num(t69960) - (num(w_37395) / 2.0)); })), ({ Value t69961 = add(m3_37349, x_37392); add(t69961, Value((num(w_37395) / 2.0))); }), Value(({ double t69962 = G.P13_4270; (t69962 - (num(w_37395) / 2.0)); })), Value(({ double t69963 = G.P13_4270; (t69963 + (num(w_37395) / 2.0)); })), Value(0.15), y_37396, c2_37394}; call(box11_37348, undefined, t69959, uint32_t(7)); });
} else {
(void)({ const Value t69964[] = {L5_37344, a2_37347, listed({add(m3_37349, x_37392), Value(G.P13_4270), Value(0.15)}), listed({add(m3_37349, u_37393), Value(G.P13_4270), y_37396}), Value((num(w_37395) / 2.0)), c2_37394}; call(G.strut_4274, undefined, t69964, uint32_t(6)); });
}
if (truthy(get(S44_37346, NM(191), SITE(43273)))) {
(void)({ const Value t69965[] = {Value((({ Value t69966 = add(m3_37349, x_37392); (num(t69966) - (num(w_37395) / 2.0)); }) - 0.02)), add(({ Value t69967 = add(m3_37349, x_37392); add(t69967, Value((num(w_37395) / 2.0))); }), Value(0.02)), Value((({ double t69968 = G.P13_4270; (t69968 - (num(w_37395) / 2.0)); }) - 0.02)), Value((({ double t69969 = G.P13_4270; (t69969 + (num(w_37395) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37346, NM(191), SITE(43274)), 1.0), element(get(S44_37346, NM(191), SITE(43275)), 0.0)}; call(box11_37348, undefined, t69965, uint32_t(7)); });
}
}
}
return ({ const Value t69970 = S44_37346; ({ const Value t69971[] = {Value(mid6_37354)}; invoke(t69970, NM(140), SITE(43276), t69971, uint32_t(1)); }); });
}
// function 132104
Value w4403(const Call& c) { (void)c;     Value u_38040 = c[0]; 
return u_38040;
}
// M7 132186
double f4412(Value f3_38123, Value w_37879) { Globals& G = *now_; 
Value x_38124 = ({ const Value t71297 = w_37879; ({ const Value t71298[] = {get(f3_38123, NM(103), SITE(43928))}; invoke(t71297, NM(497), SITE(43929), t71298, uint32_t(1)); }); });
return ((-({ double t71300 = ({ double t71299 = G.LANE_288; (t71299 * num(get(x_38124, NM(126), SITE(43930)))); }); (t71300 + (num(get(x_38124, NM(1422), SITE(43931))) / 2.0)); })) + 1.85);
}
// free4 132226
bool f4415(Value e_38155, Value s2_38156, Value list5_37892) { 
return !truthy(({ const Value t71302 = list5_37892; ({ const Value t71303[] = {Value(function(w4416, "", 1, {e_38155, s2_38156}, 2))}; invoke(t71302, NM(73), SITE(43934), t71303, uint32_t(1)); }); }));
}
// canyon 135045
Value f4522(Value sc_38912, Value L5_38913, double S03_38914, Value len3_38915, Value line10_38916, Value at19_38917) { Globals& G = *now_; 
Value w_38918 = get(sc_38912, NM(4), SITE(44321));
if (truthy(({ const Value t72308 = ({ const Value t72300 = get(w_38918, NM(482), SITE(44322)); truthy(t72300) ? t72300 : Value(!equal(get(get(w_38918, NM(104), SITE(44323)), NM(80), SITE(44324)), TX(48))); }); truthy(t72308) ? t72308 : Value((({ Value t72305 = ({ const Value t72301[] = {w_38918, Value((S03_38914 - 1500.0))}; call(G.rimAt_4433, undefined, t72301, uint32_t(2)); }); Value t72306 = ({ const Value t72302[] = {w_38918, Value(S03_38914)}; call(G.rimAt_4433, undefined, t72302, uint32_t(2)); }); Value t72307 = ({ const Value t72303[] = {w_38918, Value((S03_38914 + (num(len3_38915) / 2.0)))}; call(G.rimAt_4433, undefined, t72303, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72305), num(t72306)), num(t72307)), num(({ const Value t72304[] = {w_38918, add(add(Value(S03_38914), len3_38915), Value(1500.0))}; call(G.rimAt_4433, undefined, t72304, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_38919 = get(w_38918, NM(492), SITE(44325)); double N8_38920 = (less(len3_38915, Value(100.0), 1) ? Jround((num(len3_38915) / 80.0)) : 2.0); double STEP20_38921 = (num(len3_38915) / N8_38920); Value P15_38922 = Value(array());
{ double i_38923 = (-1.0);
for (; (i_38923 <= (N8_38920 + 1.0)); (i_38923 = (i_38923 + 1.0))) {
(void)({ const Value t72310 = P15_38922; ({ const Value t72311[] = {({ const Value t72312[] = {Value((S03_38914 + (i_38923 * STEP20_38921)))}; call(line10_38916, undefined, t72312, uint32_t(1)); })}; invoke(t72310, NM(2), SITE(44326), t72311, uint32_t(1)); }); });
} }
for (Walk t72313(listed({Value((-1.0)), Value(1.0)})); t72313.next();) { Value side8_38924 = t72313.now();
{

Value cols3_38926 = ({ const Value t72314 = P15_38922; ({ const Value t72315[] = {Value(function(w4524, "", 1, {side8_38924, sd_38919, sc_38912, w_38918, at19_38917}, 2))}; invoke(t72314, NM(16), SITE(44327), t72315, uint32_t(1)); }); });
{ double i_38961 = 1.0;
for (; (i_38961 <= N8_38920); (i_38961 = (i_38961 + 1.0))) {
{
Value a2_38962 = element(cols3_38926, i_38961); Value b_38963 = element(cols3_38926, (i_38961 + 1.0));
if ((less(get(a2_38962, NM(145), SITE(44328)), Value(0.02), 0) && less(get(b_38963, NM(145), SITE(44329)), Value(0.02), 0))) {
continue;
}
{ Box* j_38964 = box(Value(0.0));
for (bool t72317 = false;; t72317 = true) { if (t72317) { j_38964 = box(j_38964->v); (j_38964->v = Value((num(j_38964->v) + 1.0)));
 } if (!({ Value t72318 = add(j_38964->v, Value(1.0)); less(t72318, lengthOf(G.BEDS_4429, SITE(44330)), 0); })) break;
{
Value q2_38966 = listed({listed({get(a2_38962, NM(117), SITE(44331)), Value(0.0)}), listed({get(b_38963, NM(117), SITE(44332)), Value(0.0)}), listed({get(b_38963, NM(117), SITE(44333)), Value(1.0)}), listed({get(a2_38962, NM(117), SITE(44334)), Value(0.0)}), listed({get(b_38963, NM(117), SITE(44335)), Value(1.0)}), listed({get(a2_38962, NM(117), SITE(44336)), Value(1.0)})});
for (Walk t72319((less(side8_38924, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72319.next();) { Value n3_38972 = t72319.now();
{
const Value t72320 = listOf(element(q2_38966, n3_38972)); Value l_38973 = element(t72320, 0.0); Value last4_38974 = element(t72320, 1.0); Value c2_38975 = f4527(l_38973, last4_38974, j_38964);
(void)({ const Value t72321 = L5_38913; ({ Arr* t72322 = array(6); t72322->push(get(element(l_38973, add(j_38964->v, last4_38974)), NM(124), SITE(44337))); t72322->push(c2_38975); t72322->push(Value(0.0)); spread(t72322, get(element(l_38973, add(j_38964->v, last4_38974)), NM(4), SITE(44338))); t72322->push(c2_38975); t72322->push(Value(1.0)); const Value t72322r = invoke(t72321, NM(716), SITE(44339), t72322->a, uint32_t(t72322->n)); keep(t72322); t72322r; }); });
}
}
}
} }
}
} }
}
}
(void)f4529(sc_38912, L5_38913, S03_38914, len3_38915, line10_38916, at19_38917);
return undefined;
}
// function 135068
Value w4528(const Call& c) { Globals& G = *now_; (void)c;     Value v_38970 = c[0]; Value n3_38971 = c[1]; 
return ({ const Value t72385[] = {v_38970, element(G.AIR7_4428, n3_38971), Value(0.06)}; call(G.mix3_265, undefined, t72385, uint32_t(3)); });
}
// function 137104
Value w4570(const Call& c) { (void)c;   const Value r4_39438 = c.fn->held_()[0];  const Value t73379 = listOf(c[0]); Value x_39446 = element(t73379, 0.0); Value y_39447 = element(t73379, 1.0); 
return Value((((less(x_39446, get(r4_39438, NM(321), SITE(45066)), 1) && less(x_39446, get(r4_39438, NM(322), SITE(45067)), 0)) && less(y_39447, Value((num(get(r4_39438, NM(368), SITE(45068))) - 0.1)), 1)) && less(y_39447, get(r4_39438, NM(369), SITE(45069)), 0)));
}
// function 137357
Value w4589(const Call& c) { (void)c;     Value s2_39545 = c[0]; Value i_39546 = c[1]; 
return i_39546;
}
// ring7 137675
Value w4637(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39649 = c.fn->held_()[0]; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_39656 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_39657 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_39631 = c.fn->held_()[5]; Box* at19_39655 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_39753 = c[0]; Value y02_39754 = c[1]; Value y12_39755 = c[2]; Value c2_39756 = c[3]; 
double N8_39757 = 12.0; double x_39758 = (num(({ Value t74075 = get(s2_39649, NM(321), SITE(45802)); add(t74075, get(s2_39649, NM(322), SITE(45803))); })) / 2.0); Value z_39759 = add(B14_39661->v, Value((num(D11_39662->v) / 2.0)));
{ double e_39760 = 0.0;
for (; (e_39760 < N8_39757); (e_39760 = (e_39760 + 1.0))) {
{
double a2_39761 = ((e_39760 / N8_39757) * 6.2832); double b_39762 = (((e_39760 + 1.0) / N8_39757) * 6.2832); Value n3_39764 = f4650(Value(std::sin(((a2_39761 + b_39762) / 2.0))), 0.0, (-std::cos(((a2_39761 + b_39762) / 2.0))), ex_39656, eb_39657);
(void)({ Value t74077 = listed({f4638(a2_39761, y02_39754, x_39758, w_39753, z_39759), f4638(b_39762, y02_39754, x_39758, w_39753, z_39759), f4638(b_39762, y12_39755, x_39758, w_39753, z_39759), f4638(a2_39761, y12_39755, x_39758, w_39753, z_39759)}); f4653(t74077, G.PLAIN6_4526, c2_39756, n3_39764, undefined, undefined, V5_39631, at19_39655); });
}
} }
return undefined;
}
// function 137756
Value w4657(const Call& c) { (void)c;   Box* i_39865 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_39867 = c[0]; Value y2_39868 = c[1]; Value b_39869 = c[2]; 
return listed({(truthy(double(i32(num(i_39865->v)) & i32(1.0))) ? b_39869 : x_39867), Value((num(y2_39868) * 1.3))});
}
// deep4 137917
double f4698(Value p_40055, Value q2_40056) { 
return ({ double t74443 = f4697(p_40055, q2_40056); (t74443 + ({ double t74441 = (-f4697(p_40055, q2_40056)); double t74442 = ({ Value t74438 = f4696(p_40055, (num(({ Value t74437 = element(get(q2_40056, NM(7), SITE(46106)), 1.0); add(t74437, element(get(q2_40056, NM(7), SITE(46107)), 3.0)); })) / 2.0), q2_40056); (num(t74438) - num(f4694(q2_40056))); }); Jmax(Jmax(t74441, t74442), ({ Value t74440 = f4696(q2_40056, (num(({ Value t74439 = element(get(p_40055, NM(7), SITE(46108)), 1.0); add(t74439, element(get(p_40055, NM(7), SITE(46109)), 3.0)); })) / 2.0), p_40055); (num(t74440) - num(f4694(p_40055))); })); })); });
}
// function 139632
Value w4837(const Call& c) { (void)c;   const Value seats3_40868 = c.fn->held_()[0]; const double a2_40853 = num(c.fn->held_()[1]); const Value b_40854 = c.fn->held_()[2]; const Value s2_40892 = c.fn->held_()[3]; const Value S44_40866 = c.fn->held_()[4]; const Value low9_40896 = c.fn->held_()[5]; const Value sc_40848 = c.fn->held_()[6]; const Value S03_40852 = c.fn->held_()[7]; const Value cache2_40855 = c.fn->held_()[8]; const Value out10_40850 = c.fn->held_()[9];  const Value t76181 = listOf(c[0]); Value X_40911 = element(t76181, 0.0); Value d_40912 = element(t76181, 1.0); Value y_40913 = element(t76181, 2.0); Value who3_40914 = element(t76181, 3.0); Value die2_40915 = element(t76181, 4.0); Value h4_40916 = element(t76181, 5.0); Value sit2_40917 = element(t76181, 6.0); 
if (f4849(X_40911, a2_40853, b_40854)) {
(void)({ const Value t76182 = seats3_40868; ({ const Value t76183[] = {listed({({ Value t76185 = f4833(d_40912, s2_40892); f4847(X_40911, t76185, ({ Value t76184 = (truthy(sit2_40917) ? Value((num(y_40913) - 0.46)) : y_40913); add(t76184, f4834((less(d_40912, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_40911) / 8.0)) * 8.0)), Value((Jround((num(d_40912) / 4.0)) * 4.0))})), S44_40866, low9_40896, a2_40853, b_40854, sc_40848, s2_40892, S03_40852, cache2_40855, out10_40850)); }), out10_40850, cache2_40855, sc_40848, S03_40852); }), who3_40914, die2_40915, h4_40916})}; invoke(t76182, NM(2), SITE(47313), t76183, uint32_t(1)); }); });
}
return undefined;
}
// fit5 140197
bool f4912(double y_41466) { 
return ((y_41466 > (-1.1)) && (y_41466 < 1.5));
}
// function 143804
Value w5011(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42065 = c.fn->held_()[0]; const double k_42068 = num(c.fn->held_()[1]);  Value e_42072 = c[0]; Value j_42073 = c[1]; 
return ({ const Value t77674[] = {e_42072, element(get(r4_42065, NM(126), SITE(48281)), j_42073), Value(k_42068)}; call(G.mix3_265, undefined, t77674, uint32_t(3)); });
}
// function 144408
Value w5112(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42415 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1];  Value a2_42713 = c[0]; 
return Value(less(({ const Value t79231[] = {get(E2_42415, NM(142), SITE(49209)), Value((num(get(a2_42713, NM(7), SITE(49210))) / num(len3_42430)))}; call(G.line6_4752, undefined, t79231, uint32_t(2)); }), Value(0.8), 0));
}
// bar4 148399
Value f5335(Value Z7_44036, Value H7_44037, double a2_44038, Value b_44039, Value Y_44004, Value x_43990, Value X_44003, Value G22_43999, double F6_44000, Value R6_43992, double h4_44001, double hand7_43995, double off3_44002) { 
double n3_44040 = (((num(b_44039) - a2_44038) > 9.0) ? 3.0 : 1.0);
{ double i_44041 = 0.0;
for (; (i_44041 < n3_44040); (i_44041 = (i_44041 + 1.0))) {
{
double p_44042 = (a2_44038 * ({ double t81000 = (num(b_44039) / a2_44038); Jpow(t81000, (i_44041 / n3_44040)); })); double q2_44043 = (a2_44038 * ({ double t81001 = (num(b_44039) / a2_44038); Jpow(t81001, ((i_44041 + 1.0) / n3_44040)); })); Value y02_44044 = f5332(Value(p_44042), G22_43999, F6_44000, R6_43992, h4_44001); Value y12_44045 = f5332(Value(q2_44043), G22_43999, F6_44000, R6_43992, h4_44001);
(void)({ const Value t81002 = x_43990; ({ const Value t81003[] = {f5331(Value((num(Z7_44036) - num(H7_44037))), Value(p_44042), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), y02_44044}; invoke(t81002, NM(326), SITE(50350), t81003, uint32_t(2)); }); });
(void)({ const Value t81004 = x_43990; ({ const Value t81005[] = {f5331(add(Z7_44036, H7_44037), Value(p_44042), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), y02_44044}; invoke(t81004, NM(276), SITE(50351), t81005, uint32_t(2)); }); });
(void)({ const Value t81006 = x_43990; ({ const Value t81007[] = {f5331(add(Z7_44036, H7_44037), Value(q2_44043), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), y12_44045}; invoke(t81006, NM(276), SITE(50352), t81007, uint32_t(2)); }); });
(void)({ const Value t81008 = x_43990; ({ const Value t81009[] = {f5331(Value((num(Z7_44036) - num(H7_44037))), Value(q2_44043), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002), y12_44045}; invoke(t81008, NM(276), SITE(50353), t81009, uint32_t(2)); }); });
(void)({ const Value t81010 = x_43990; invoke(t81010, NM(277), SITE(50354), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glyph 154753
double f5380(Value x_44480, Value i_44481, double px3_44482, Value py2_44483, double k_44484, Value dist_44485, Value o_44486) { Globals& G = *now_; if (missing(o_44486)) o_44486 = Value(object()); 
Value a2_44487 = element(G.ART2_708, i_44481); Value q2_44488 = ({ const Value t81879 = get(a2_44487, NM(1992), SITE(50858)); !t81879.none() ? t81879 : get(a2_44487, NM(166), SITE(50859)); }); Value nose2_44489 = add(q2_44488, Value(({ double t81881 = (num(get(a2_44487, NM(166), SITE(50860))) - num(q2_44488)); (t81881 * num(({ const Value t81880 = get(o_44486, NM(381), SITE(50861)); truthy(t81880) ? t81880 : Value(0.0); }))); })));
(void)({ double t81885 = (px3_44482 - (num(nose2_44489) * k_44484)); f2055(x_44480, i_44481, Value(t81885), py2_44483, Value(k_44484), made(SHAPE(793), {({ Value t81883; t81883 = ({ const Value t81884 = get(o_44486, NM(193), SITE(50862)); if (t81884.none()) goto L81882; get(t81884, NM(186), SITE(50863)); }); L81882: t81883; })})); });
(void)({ double t81887 = (px3_44482 - (num(nose2_44489) * k_44484)); f301(x_44480, i_44481, Value(t81887), py2_44483, Value(k_44484), ({ Obj* t81886 = object(2); t81886->put(NM(374), Value((num(dist_44485) / num(get(element(get(a2_44487, NM(236), SITE(50864)), 0.0), NM(61), SITE(50865)))))); copyInto(t81886, o_44486); Value{t81886}; })); });
return (num(lengthOf(a2_44487, SITE(50866))) * k_44484);
}
// print 162372
Value f5463(Value x_44993, Value X_44994, double y_44995, Value k_44996, Value d_44997, Value wet7_44998, Value col_44999) { if (missing(col_44999)) col_44999 = TX(2894); 
double h4_45000 = Jmax(1.05, (0.026 * num(k_44996)));
(void)({ const Value t82815 = x_44993; invoke(t82815, NM(35), SITE(51561), nullptr, uint32_t(0)); });
(void)({ const Value t82816 = x_44993; ({ const Value t82817[] = {X_44994, Value(y_44995)}; invoke(t82816, NM(187), SITE(51562), t82817, uint32_t(2)); }); });
(void)({ const Value t82818 = x_44993; ({ const Value t82819[] = {Value((num(d_44997) * num(k_44996))), Value(h4_45000)}; invoke(t82818, NM(188), SITE(51563), t82819, uint32_t(2)); }); });
(void)({ const Value t82820 = glue({TX(218), col_44999, TX(1), Value((0.88 * num(wet7_44998))), TX(22)}); set(x_44993, NM(27), t82820, SITE(51564)); t82820; });
(void)({ const Value t82821 = x_44993; invoke(t82821, NM(119), SITE(51565), nullptr, uint32_t(0)); });
(void)({ const Value t82822 = x_44993; ({ const Value t82823[] = {Value((-0.035)), Value((-0.55))}; invoke(t82822, NM(326), SITE(51566), t82823, uint32_t(2)); }); });
(void)({ const Value t82824 = x_44993; ({ const Value t82825[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t82824, NM(338), SITE(51567), t82825, uint32_t(6)); }); });
(void)({ const Value t82826 = x_44993; ({ const Value t82827[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t82826, NM(338), SITE(51568), t82827, uint32_t(6)); }); });
(void)({ const Value t82828 = x_44993; ({ const Value t82829[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t82828, NM(327), SITE(51569), t82829, uint32_t(4)); }); });
(void)({ const Value t82830 = x_44993; invoke(t82830, NM(277), SITE(51570), nullptr, uint32_t(0)); });
(void)({ const Value t82831 = x_44993; ({ const Value t82832[] = {Value((-0.075)), Value((-0.6))}; invoke(t82831, NM(326), SITE(51571), t82832, uint32_t(2)); }); });
(void)({ const Value t82833 = x_44993; ({ const Value t82834[] = {Value((-0.075)), Value(0.6)}; invoke(t82833, NM(276), SITE(51572), t82834, uint32_t(2)); }); });
(void)({ const Value t82835 = x_44993; ({ const Value t82836[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t82835, NM(327), SITE(51573), t82836, uint32_t(4)); }); });
(void)({ const Value t82837 = x_44993; ({ const Value t82838[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t82837, NM(327), SITE(51574), t82838, uint32_t(4)); }); });
(void)({ const Value t82839 = x_44993; invoke(t82839, NM(204), SITE(51575), nullptr, uint32_t(0)); });
(void)({ const Value t82840 = x_44993; invoke(t82840, NM(40), SITE(51576), nullptr, uint32_t(0)); });
return undefined;
}
// far8 169958
double f5531(Value q3_45402, Value has10_45394) { 
return num(({ const Value t83602 = global(NM(14), SITE(52244)); ({ Arr* t83603 = array(1); spread(t83603, ({ const Value t83604 = has10_45394; ({ const Value t83605[] = {Value(function(w5532, "", 1, {q3_45402}, 2))}; invoke(t83604, NM(16), SITE(52245), t83605, uint32_t(1)); }); })); const Value t83603r = invoke(t83602, NM(134), SITE(52246), t83603->a, uint32_t(t83603->n)); keep(t83603); t83603r; }); }));
}
// door5 170894
Value f5564(Value s2_45597, Value c2_45598, Box* cap5_45459, Box* stamp3_45441, Box* die2_45447) { Globals& G = *now_; 
if (truthy(({ const Value t83938 = get(c2_45598, NM(2166), SITE(52659)); truthy(t83938) ? t83938 : Value((less(get(c2_45598, NM(495), SITE(52660)), Value((-10.0)), 1) && !truthy(({ const Value t83936 = ({ Arr* t83931 = array(2); spread(t83931, ({ const Value t83932 = global(NM(50), SITE(52661)); ({ const Value t83933[] = {G.KITS_130}; invoke(t83932, NM(1411), SITE(52662), t83933, uint32_t(1)); }); })); spread(t83931, ({ const Value t83934 = global(NM(50), SITE(52663)); ({ const Value t83935[] = {G.DOOMED_131}; invoke(t83934, NM(1411), SITE(52664), t83935, uint32_t(1)); }); })); Value{t83931}; }); ({ const Value t83937[] = {Value(function(w5565, "", 1, {c2_45598}, 2))}; invoke(t83936, NM(73), SITE(52665), t83937, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45599 = ({ const Value t83939[] = {get(c2_45598, NM(495), SITE(52666))}; call(G.kitOf_132, undefined, t83939, uint32_t(1)); }); Value off3_45600 = (!truthy(f5590(s2_45597, c2_45598, stamp3_45441)) ? TX(3084) : TX(2));
if (truthy(k_45599)) {
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3085), listed({TX(1563), Value(toStr(get(c2_45598, NM(80), SITE(52667))))}), glue({({ const Value t83940[] = {get(element(G.KITS_130, k_45599), NM(1305), SITE(52668))}; call(cap5_45459->v, undefined, t83940, uint32_t(1)); }), TX(3086)}), off3_45600})})})});
}
Value l_45601 = ({ const Value t83943 = ({ const Value t83941 = global(NM(50), SITE(52669)); ({ const Value t83942[] = {G.KITS_130}; invoke(t83941, NM(112), SITE(52670), t83942, uint32_t(1)); }); }); ({ const Value t83944[] = {Value(function(w5566, "", 1, {c2_45598, s2_45597}, 2))}; invoke(t83943, NM(70), SITE(52671), t83944, uint32_t(1)); }); }); Value d_45602 = f5601(s2_45597, c2_45598, die2_45447); Value more8_45603 = ({ const Value t83947 = ({ const Value t83945 = global(NM(50), SITE(52672)); ({ const Value t83946[] = {G.KITS_130}; invoke(t83945, NM(112), SITE(52673), t83946, uint32_t(1)); }); }); ({ const Value t83948[] = {Value(function(w5567, "", 1, {c2_45598, s2_45597}, 2))}; invoke(t83947, NM(73), SITE(52674), t83948, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45601, SITE(52675))) && !truthy(d_45602)) && !truthy(more8_45603))) {
return Value(array());
}
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3085), listed({TX(1563), Value(toStr(get(c2_45598, NM(80), SITE(52676))))}), ({ const Value t83954 = ({ const Value t83952 = ({ Arr* t83949 = array(2); spread(t83949, ({ const Value t83950 = l_45601; ({ const Value t83951[] = {Value(function(w5568, "", 1, {}, 2))}; invoke(t83950, NM(16), SITE(52677), t83951, uint32_t(1)); }); })); spread(t83949, (truthy(d_45602) ? listed({get(element(G.DOOMED_131, d_45602), NM(91), SITE(52678))}) : Value(array()))); Value{t83949}; }); ({ const Value t83953[] = {TX(3037)}; invoke(t83952, NM(17), SITE(52679), t83953, uint32_t(1)); }); }); truthy(t83954) ? t83954 : TX(3087); }), off3_45600})})})});
}
Value w5564(const Call& c) { (void)c; Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45447 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5564(c[0], c[1], cap5_45459, stamp3_45441, die2_45447)); }
// shelf 170509
Value f5586(Value s2_45672) { 
return ({ const Value t84155 = ({ Value t84153; t84153 = ({ const Value t84154 = get(s2_45672, NM(364), SITE(52909)); if (t84154.none()) goto L84152; get(t84154, NM(2183), SITE(52910)); }); L84152: t84153; }); truthy(t84155) ? t84155 : Value(array()); });
}
// scene3 171974
Value f5691(Value s2_45963, Value id_45964, Box* ctx_45849, Value text2_45858, Box* n3_45848, Value D11_45847, Value run9_45850) { Globals& G = *now_; 
Value x_45965 = f5683(s2_45963, n3_45848, D11_45847); Value c2_45966 = element(G.SCENES_5667, id_45964); Value a2_45967 = ({ Value t84856; t84856 = ({ const Value t84857 = c2_45966; const Value t84858 = get(t84857, NM(774), SITE(53581)); if (t84858.none()) goto L84855; ({ const Value t84859[] = {x_45965}; call(t84858, t84857, t84859, uint32_t(1)); }); }); L84855: t84856; });
return ({ Obj* t84860 = object(4); copyInto(t84860, f5690(s2_45963, id_45964, ctx_45849, run9_45850, n3_45848, D11_45847)); t84860->put(NM(2040), ({ const Value t84866 = ({ Value t84862; t84862 = ({ const Value t84863 = c2_45966; const Value t84864 = get(t84863, NM(2040), SITE(53582)); if (t84864.none()) goto L84861; ({ const Value t84865[] = {x_45965}; call(t84864, t84863, t84865, uint32_t(1)); }); }); L84861: t84862; }); truthy(t84866) ? t84866 : Value(object()); })); t84860->put(NM(210), ({ const Value t84867 = c2_45966; ({ const Value t84868[] = {x_45965}; invoke(t84867, NM(210), SITE(53583), t84868, uint32_t(1)); }); })); t84860->put(NM(774), (truthy(a2_45967) ? made(SHAPE(882), {element(a2_45967, 0.0), ({ const Value t84869 = element(a2_45967, 1.0); ({ const Value t84870[] = {Value(function(w5692, "", 1, {}, 2))}; invoke(t84869, NM(16), SITE(53584), t84870, uint32_t(1)); }); })}) : null)); Value{t84860}; });
}
Value w5691(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_45858 = c.fn->held_()[1]; Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45847 = c.fn->held_()[3]; const Value run9_45850 = c.fn->held_()[4]; return Value(f5691(c[0], c[1], ctx_45849, text2_45858, n3_45848, D11_45847, run9_45850)); }
// function 172478
Value w5758(const Call& c) { (void)c;     Value c2_46194 = c[0]; 
return get(c2_46194, NM(495), SITE(54130));
}
// leftovers 173296
Value f5843(Value s2_46503) { 
Value jobs_46504 = Value(array());
Value n3_46505 = get(s2_46503, NM(2172), SITE(54978));
for (Walk t86436(get(s2_46503, NM(1508), SITE(54979))); t86436.next();) { Value c2_46506 = t86436.now();
if (truthy(get(c2_46506, NM(2132), SITE(54980)))) {
{ double k_46507 = 0.0;
for (; (({ double t86438 = k_46507; less(Value(t86438), get(get(c2_46506, NM(2132), SITE(54981)), NM(12), SITE(54982)), 0); }) && less(n3_46505, Value(0.0), 1)); (k_46507 = (k_46507 + 1.0)), (n3_46505 = Value((num(n3_46505) - 1.0)))) {
(void)({ const Value t86439 = jobs_46504; ({ const Value t86440[] = {get(c2_46506, NM(80), SITE(54983))}; invoke(t86439, NM(2), SITE(54984), t86440, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(938), {jobs_46504, Value(({ Value t86441 = n3_46505; Jmin(num(t86441), (3.0 - num(get(s2_46503, NM(2267), SITE(54985))))); }))});
}
// verdict2 174892
Value f5914(Value s2_46789, Value e_46790, Value me_46791, Value o_46792) { Globals& G = *now_; 
Value n3_46793 = (truthy(get(e_46790, NM(2034), SITE(56217))) ? add(TX(3639), ({ const Value t87613[] = {get(e_46790, NM(2034), SITE(56215))}; call(G.carName_5722, undefined, t87613, uint32_t(1)); })) : ({ const Value t87614[] = {s2_46789, get(e_46790, NM(2332), SITE(56216))}; call(G.nameOf2_5825, undefined, t87614, uint32_t(2)); })); Value g_46794 = ({ const Value t87615[] = {get(o_46792, NM(2292), SITE(56218)), Value(3.0)}; call(G.sec5_5707, undefined, t87615, uint32_t(2)); });

return ({ Value t87627 = made(SHAPE(970), {(truthy(get(o_46792, NM(154), SITE(56219))) ? glue({({ const Value t87616[] = {n3_46793}; call(G.cap3_5779, undefined, t87616, uint32_t(1)); }), TX(3716), g_46794, TX(3717)}) : glue({TX(3718), g_46794, TX(3719)})), (truthy(get(o_46792, NM(154), SITE(56220))) ? glue({TX(3720), ({ const Value t87617[] = {n3_46793}; call(G.cap3_5779, undefined, t87617, uint32_t(1)); }), TX(3721)}) : TX(3722)), (truthy(get(o_46792, NM(154), SITE(56224))) ? glue({(truthy(({ const bool t87623 = equal(get(e_46790, NM(83), SITE(56222)), TX(3553)); !t87623 ? Value(t87623) : ({ const Value t87622[] = {get(e_46790, NM(2332), SITE(56223))}; call(G.isRival_5823, undefined, t87622, uint32_t(1)); }); })) ? ({ const Value t87618[] = {({ const Value t87619[] = {({ Value t87620 = G.RIVALS_5769; element(t87620, get(e_46790, NM(2332), SITE(56221))); })}; call(G.he_5777, undefined, t87619, uint32_t(1)); })}; call(G.cap3_5779, undefined, t87618, uint32_t(1)); }) : ({ const Value t87621[] = {n3_46793}; call(G.cap3_5779, undefined, t87621, uint32_t(1)); })), TX(3723)}) : TX(3724)), (truthy(get(o_46792, NM(154), SITE(56231))) ? glue({({ const Value t87624[] = {n3_46793}; call(G.cap3_5779, undefined, t87624, uint32_t(1)); }), TX(3725), f5915(get(get(e_46790, NM(2195), SITE(56225)), NM(2089), SITE(56226))), TX(3726), ({ const Value t87625[] = {get(get(e_46790, NM(2195), SITE(56227)), NM(2290), SITE(56228))}; call(G.an_5708, undefined, t87625, uint32_t(1)); }), TX(3727)}) : glue({f5915(get(me_46791, NM(2089), SITE(56229))), TX(3726), ({ const Value t87626[] = {get(me_46791, NM(2290), SITE(56230))}; call(G.an_5708, undefined, t87626, uint32_t(1)); }), TX(3728), g_46794, TX(3729)})), (truthy(get(o_46792, NM(154), SITE(56232))) ? glue({TX(3730), n3_46793, TX(3731)}) : glue({TX(3732)})), (truthy(get(o_46792, NM(154), SITE(56233))) ? glue({TX(3733), g_46794, TX(2938)}) : glue({TX(3734), g_46794, TX(2938)}))}); element(t87627, get(o_46792, NM(2291), SITE(56234))); });
}
// function 175172
Value w5939(const Call& c) { (void)c;     Value p_46891 = c[0]; 
return Value((less(get(p_46891, NM(2380), SITE(56783)), Value(2.0), 1) || less(get(p_46891, NM(1136), SITE(56784)), Value(4.0), 0)));
}
// function 175358
Value w5985(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46933 = c.fn->held_()[0];  Value d_46985 = c[0]; 
return glue({TX(3972), ({ const Value t88538[] = {({ const Value t88539 = global(NM(14), SITE(57124)); ({ Arr* t88540 = array(1); spread(t88540, ({ const Value t88541[] = {car3_46933, d_46985}; call(G.lastRuns_5812, undefined, t88541, uint32_t(2)); })); const Value t88540r = invoke(t88539, NM(134), SITE(57125), t88540->a, uint32_t(t88540->n)); keep(t88540); t88540r; }); })}; call(G.sec5_5707, undefined, t88538, uint32_t(1)); }), TX(3973), element(G.OVER6_5814, d_46985), TX(2883)});
}
// function 179491
Value w6290(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48027 = c.fn->held_()[0];  Value p2_48088 = c[0]; 
(void)({ const Value t91403 = p2_48088; ({ const Value t91404[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4562)}; invoke(t91403, NM(61), SITE(58789), t91404, uint32_t(5)); }); });
(void)({ const Value t91405 = p2_48088; ({ const Value t91406[] = {TX(4563), Value(0.21), Value(0.185), Value(0.036), TX(4350)}; invoke(t91405, NM(174), SITE(58790), t91406, uint32_t(5)); }); });
{ double n3_48089 = 0.0;
for (; (n3_48089 < 6.0); (n3_48089 = (n3_48089 + 1.0))) {
{
double a2_48090 = (0.05 + (n3_48089 * 0.064));
(void)({ const Value t91408 = p2_48088; ({ const Value t91409[] = {Value(a2_48090), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6137, TX(4160), Value(0.006)}; invoke(t91408, NM(275), SITE(58791), t91409, uint32_t(7)); }); });
if (({ double t91410 = n3_48089; (t91410 < Jmin(6.0, num(get(H7_48027, NM(1508), SITE(58792))))); })) {
{
(void)({ const Value t91411 = p2_48088; ({ const Value t91412[] = {Value(a2_48090), Value(0.115), Value(0.018), Value(0.0), TX(1864), Value(0.006)}; invoke(t91411, NM(171), SITE(58793), t91412, uint32_t(6)); }); });
(void)({ const Value t91413 = p2_48088; ({ const Value t91414[] = {Value((a2_48090 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1900)}; invoke(t91413, NM(61), SITE(58794), t91414, uint32_t(5)); }); });
(void)({ const Value t91415 = p2_48088; ({ const Value t91416[] = {Value((a2_48090 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91417 = listed({TX(4204), TX(1938), TX(4540), TX(4564), TX(4565), TX(2643)}); element(t91417, n3_48089); }), Value(1.0), Value(0.005)}; invoke(t91415, NM(61), SITE(58795), t91416, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 179826
Value w6323(const Call& c) { (void)c;     Value p2_48155 = c[0]; 
(void)({ const Value t91633 = p2_48155; ({ const Value t91634[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4566)}; invoke(t91633, NM(61), SITE(58928), t91634, uint32_t(5)); }); });
(void)({ const Value t91635 = p2_48155; ({ const Value t91636[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4620), Value(0.0)}; invoke(t91635, NM(61), SITE(58929), t91636, uint32_t(6)); }); });
(void)({ const Value t91637 = listed({listed({TX(4141), Value(0.1), TX(4621)}), listed({TX(4622), Value(0.2), TX(4623)}), listed({TX(4624), Value(0.3), TX(4388)})}); ({ const Value t91638[] = {Value(function(w6324, "", 1, {p2_48155}, 2))}; invoke(t91637, NM(21), SITE(58930), t91638, uint32_t(1)); }); });
(void)({ const Value t91639 = p2_48155; ({ const Value t91640[] = {TX(4625), Value(0.2), Value((-0.035)), Value(0.034), TX(4483)}; invoke(t91639, NM(174), SITE(58931), t91640, uint32_t(5)); }); });
return undefined;
}
// x 180999
double f6462(Value t_48583, double hit3_48579) { 
return (less(t_48583, Value(hit3_48579), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48583) / hit3_48579)), 1.5)) : 0.0);
}
// at 181034
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48608 = c.fn->held_()[0]; const Value G22_48609 = c.fn->held_()[1]; const double hit3_48610 = num(c.fn->held_()[2]); const Value d_48614 = c.fn->held_()[3];  Value t_48618 = c[0]; 
double dx_48619 = f6476(t_48618, hit3_48610); Value a2_48620 = ({ Value t92601 = listed({listed({Value(0.0), add(get(P15_48608, NM(595), SITE(59513)), Value(0.4)), TX(500)}), listed({Value(3.0), add(get(P15_48608, NM(595), SITE(59514)), Value(0.4)), TX(500)}), listed({Value(5.4), add(get(G22_48609, NM(166), SITE(59515)), Value(0.85)), TX(1209)}), listed({Value(8.0), add(get(G22_48609, NM(166), SITE(59516)), Value(0.85)), TX(1381)})}); f6103(t_48618, TX(2775), t92601, made(SHAPE(272), {Value((-1.0))})); }); Value b_48621 = ({ Value t92602 = listed({listed({Value(0.0), add(get(P15_48608, NM(595), SITE(59517)), Value(1.1)), TX(500)}), listed({Value(3.4), add(get(P15_48608, NM(595), SITE(59518)), Value(1.1)), TX(500)}), listed({Value(6.2), add(get(G22_48609, NM(166), SITE(59519)), Value(1.45)), TX(4668)})}); f6103(t_48618, TX(4723), t92602, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48622 = ({ Value t92603 = listed({listed({Value(0.0), Value((num(get(P15_48608, NM(12), SITE(59520))) - 0.6)), TX(500)}), listed({Value(5.8), Value((num(get(P15_48608, NM(12), SITE(59521))) - 0.6)), TX(500)}), listed({Value(7.2), Value((num(get(G22_48609, NM(394), SITE(59522))) - 1.35)), TX(1209)})}); f6103(t_48618, TX(3050), t92603, made(SHAPE(272), {Value(1.0)})); }); double q2_48623 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48618) - hit3_48610))) * 2.4)));
Value w_48624 = ({ const Value t92604[] = {Value(((num(t_48618) - hit3_48610) / 0.9))}; call(G.clamp49_6187, undefined, t92604, uint32_t(1)); });
return made(SHAPE(1079), {made(SHAPE(1085), {Value(dx_48619), Value(({ double t92605 = ((-0.09) * num(w_48624)); (t92605 * (1.0 - num(w_48624))); })), Value((dx_48619 / 0.4)), Value((dx_48619 / 0.4)), Value(0.0), Value(false), Value((less(t_48618, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t92608 = listed({({ const Value t92606 = d_48614; ({ const Value t92607[] = {t_48618}; invoke(t92606, NM(81), SITE(59523), t92607, uint32_t(1)); }); }), a2_48620, b_48621, r4_48622}); ({ const Value t92609[] = {Value(function(w6480, "", 1, {P15_48608}, 2))}; invoke(t92608, NM(70), SITE(59524), t92609, uint32_t(1)); }); }), listed({Value(function(w6481, "", 1, {P15_48608, t_48618, Value(hit3_48610)}, 2))}), listed({Value(function(w6482, "", 1, {P15_48608, t_48618, Value(dx_48619), G22_48609, Value(hit3_48610), Value(q2_48623)}, 2))}), Value(function(w6485, "fx", 2, {Value(hit3_48610), t_48618}, 2))});
}
// function 181076
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48647 = c.fn->held_()[0]; const Value up6_48653 = c.fn->held_()[1]; const double s2_48649 = num(c.fn->held_()[2]);  Value p2_48664 = c[0]; 
return ({ const Value t92677[] = {p2_48664, t_48647, up6_48653, Value((s2_48649 > 3.7))}; call(G.loader_6205, undefined, t92677, uint32_t(4)); });
}
// function 181388
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value n4_48898 = c[0]; 
return listed({Value((0.02 + (num(n4_48898) * G.NUT_6251))), TX(4801)});
}
// function 181441
Value w6556(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48946 = c.fn->held_()[0]; const Value old3_48948 = c.fn->held_()[1]; const double fl_48945 = num(c.fn->held_()[2]); const double R6_48942 = num(c.fn->held_()[3]); const Value ox_48950 = c.fn->held_()[4]; const Value oy_48951 = c.fn->held_()[5]; const Value mx_48943 = c.fn->held_()[6]; const Value hx7_48940 = c.fn->held_()[7]; const Value put7_48949 = c.fn->held_()[8]; const Value hy2_48941 = c.fn->held_()[9]; const Value w_48938 = c.fn->held_()[10]; const Value G22_48936 = c.fn->held_()[11]; const Value n3_48937 = c.fn->held_()[12]; const Value c2_48935 = c.fn->held_()[13];  Value p_48953 = c[0]; 
if (less(t_48946, Value(1.4), 3)) {
{
if (less(old3_48948, Value(0.9), 1)) {
(void)({ const Value t93243 = p_48953; ({ const Value t93244[] = {Value(fl_48945), Value(0.0), Value(function(w6557, "", 1, {Value(R6_48942)}, 2))}; invoke(t93243, NM(664), SITE(59921), t93244, uint32_t(3)); }); });
}
(void)({ const Value t93245 = p_48953; ({ const Value t93246[] = {ox_48950, (less(old3_48948, Value(0.97), 1) ? Value(0.02) : oy_48951), Value(function(w6558, "", 1, {Value(R6_48942)}, 2)), Value(0.0), Value(1.0), Value((less(old3_48948, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t93245, NM(664), SITE(59922), t93246, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93247[] = {t_48946, Value(2.05), Value(2.7)}; call(G.on9_6250, undefined, t93247, uint32_t(3)); }))) {
(void)({ const Value t93248 = p_48953; ({ const Value t93249[] = {({ const Value t93250[] = {Value((num(mx_48943) - 0.32)), hx7_48940, put7_48949}; call(G.mix26_6245, undefined, t93250, uint32_t(3)); }), ({ const Value t93251[] = {Value(0.5), hy2_48941, put7_48949}; call(G.mix26_6245, undefined, t93251, uint32_t(3)); }), Value(function(w6559, "", 1, {Value(R6_48942)}, 2))}; invoke(t93248, NM(664), SITE(59923), t93249, uint32_t(3)); }); });
}
(void)({ const Value t93252 = p_48953; ({ const Value t93253[] = {Value(((num(hx7_48940) - num(get(w_48938, NM(61), SITE(59924)))) - 1.02)), Value(0.0), Value(function(w6560, "", 1, {w_48938, G22_48936, n3_48937, c2_48935}, 2))}; invoke(t93252, NM(664), SITE(59925), t93253, uint32_t(3)); }); });
if (less(t_48946, Value(4.4), 1)) {
(void)({ const Value t93254 = p_48953; ({ const Value t93255[] = {hx7_48940, hy2_48941, Value((R6_48942 * 0.7)), Value(((-1.0) + (num(t_48946) * 9.0))), Value((1.0 + (num(t_48946) * 9.0))), TX(4807), Value(0.02)}; invoke(t93254, NM(275), SITE(59926), t93255, uint32_t(7)); }); });
}
return undefined;
}
// function 181560
Value w6589(const Call& c) { (void)c;   const bool engine3_49046 = truthy(c.fn->held_()[0]); const Value G22_49042 = c.fn->held_()[1]; const double down5_49054 = num(c.fn->held_()[2]);  Value p2_49062 = c[0]; 
return (engine3_49046 ? ({ Value t93420 = get(G22_49042, NM(495), SITE(60018)); f2035(p2_49062, t93420, made(SHAPE(990), {Value(0.0)})); }) : ({ const Value t93421 = p2_49062; ({ const Value t93422[] = {Value(0.0), Value(0.0), Value(function(w6590, "", 1, {G22_49042, Value(down5_49054)}, 2)), Value(0.0), get(G22_49042, NM(2404), SITE(60019)), Value(1.0)}; invoke(t93421, NM(664), SITE(60020), t93422, uint32_t(6)); }); }));
}
// rub2 181648
Value f6614(Value c2_49138) { 
const Value t93557 = c2_49138; needObject(t93557); Value G22_49139 = get(t93557, NM(703), SITE(60083)); Value bike3_49140 = get(G22_49139, NM(461), SITE(60084)); Value X_49141 = (truthy(bike3_49140) ? add(get(G22_49139, NM(2133), SITE(60085)), Value(0.12)) : Value((({ Value t93558 = get(get(G22_49139, NM(149), SITE(60086)), NM(7), SITE(60087)); (num(t93558) - num(get(get(G22_49139, NM(149), SITE(60088)), NM(61), SITE(60089)))); }) - 0.3))); double y_49142 = (truthy(bike3_49140) ? (num(get(G22_49139, NM(227), SITE(60090))) * 0.62) : Jmax(0.42, num(add(get(G22_49139, NM(796), SITE(60091)), Value(0.3))))); double mx_49143 = (num(X_49141) - 0.62);
return made(SHAPE(1003), {TX(913), listed({X_49141, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_49138, NM(425), SITE(60092)), TX(4244)})}), listed({listed({Value(0.0), TX(4823), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6615, "at", 1, {c2_49138, Value(mx_49143), X_49141, Value(y_49142)}, 0))});
}
// function 182053
Value w6644(const Call& c) { (void)c;   const Value visit3_49253 = c.fn->held_()[0]; const Value mem_49250 = c.fn->held_()[1];  Value id2_49259 = c[0]; 
return Value(((num(visit3_49253) - num(({ const Value t93761 = element(mem_49250, id2_49259); !t93761.none() ? t93761 : Value((-99.0)); }))) > 10.0));
}
// function 182053
Value w6645(const Call& c) { (void)c;   const Value mem_49250 = c.fn->held_()[0];  Value a2_49260 = c[0]; Value b_49261 = c[1]; 
return Value(({ Value t93764 = ({ const Value t93762 = element(mem_49250, a2_49260); !t93762.none() ? t93762 : Value((-99.0)); }); (num(t93764) - num(({ const Value t93763 = element(mem_49250, b_49261); !t93763.none() ? t93763 : Value((-99.0)); }))); }));
}
// at 184245
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49489 = num(c.fn->held_()[0]); const Value a2_49485 = c.fn->held_()[1]; const Value w_49490 = c.fn->held_()[2]; const Value q2_49484 = c.fn->held_()[3]; const Value c2_49480 = c.fn->held_()[4]; const Value G22_49483 = c.fn->held_()[5]; const Value d_49481 = c.fn->held_()[6]; const double t1_49487 = num(c.fn->held_()[7]); const double t2_49488 = num(c.fn->held_()[8]); const Value go4_49491 = c.fn->held_()[9]; const double bank7_49486 = num(c.fn->held_()[10]); const Value P15_49482 = c.fn->held_()[11]; const Value foot8_49493 = c.fn->held_()[12];  Value t_49496 = c[0]; 
Value y_49497 = (less(t_49496, Value(walk6_49489), 0) ? made(SHAPE(1077), {TX(3153), add(a2_49485, Value(0.1)), Value(1.0), TX(500), t_49496}) : ({ const Value t94183 = w_49490; ({ const Value t94184[] = {t_49496}; invoke(t94183, NM(81), SITE(60535), t94184, uint32_t(1)); }); })); Value s2_49498 = made(SHAPE(1077), {get(q2_49484, NM(425), SITE(60536)), add(a2_49485, Value(1.05)), Value((-1.0)), TX(500), t_49496}); Value o_49499 = ({ const Value t94185[] = {q2_49484, c2_49480, t_49496, Value(99.0)}; call(G.props_6344, undefined, t94185, uint32_t(4)); }); Value z_49500 = ({ const Value t94186[] = {G22_49483, get(d_49481, NM(302), SITE(60537)), t_49496}; call(G.see2_6349, undefined, t94186, uint32_t(3)); });
if (truthy(({ const Value t94187 = y_49497; !truthy(t94187) ? t94187 : Value(less(t_49496, Value(walk6_49489), 3)); }))) {
(void)({ const double t94188 = 1.0; set(y_49497, NM(493), Value(t94188), SITE(60538)); t94188; });
}
Value it_49501 = Value(array());
if (less(t_49496, Value(walk6_49489), 0)) {
{
(void)({ const Value t94189 = it_49501; ({ const Value t94190[] = {f6682(y_49497, s2_49498, t_49496, Value(t1_49487), TX(3342)), f6682(s2_49498, y_49497, t_49496, Value(t2_49488), TX(4877))}; invoke(t94189, NM(2), SITE(60539), t94190, uint32_t(2)); }); });
if (truthy(({ const Value t94191[] = {t_49496, Value((t1_49487 + 1.6)), Value((t2_49488 - 0.6))}; call(G.on11_6336, undefined, t94191, uint32_t(3)); }))) {
{
(void)({ const Value t94192 = TX(500); set(s2_49498, NM(361), t94192, SITE(60540)); t94192; });
(void)({ const Value t94193 = TX(3342); set(s2_49498, NM(84), t94193, SITE(60541)); t94193; });
(void)({ const Value t94194 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49496) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49498, NM(876), t94194, SITE(60542)); t94194; });
}
}
}
} else {
(void)({ const Value t94195 = (less(t_49496, add(go4_49491, Value(1.0)), 0) ? TX(1261) : TX(1413)); set(s2_49498, NM(361), t94195, SITE(60543)); t94195; });
}
if (truthy(({ const double t94196 = bank7_49486; !truthy(t94196) ? Value(t94196) : Value(less(t_49496, Value((t1_49487 - 0.4)), 0)); }))) {
{
(void)({ const Value t94197 = TX(1376); set(y_49497, NM(361), t94197, SITE(60544)); t94197; });
(void)({ const Value t94198 = TX(1139); set(y_49497, NM(84), t94198, SITE(60545)); t94198; });
}
}
Value g_49502 = f6685(t_49496, G22_49483, go4_49491); Value clerk_49503 = (truthy(bank7_49486) ? ({ Value t94199 = listed({listed({Value(0.0), add(a2_49485, Value(0.62)), TX(500), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49485, Value(0.62)), TX(500), made(SHAPE(181), {TX(1139)})}), listed({Value(4.2), add(get(P15_49482, NM(595), SITE(60546)), Value(0.6)), TX(500)})}); f6103(t_49496, TX(4873), t94199, made(SHAPE(1027), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1159), {made(SHAPE(1165), {g_49502, Value((num(g_49502) / num(get(get(G22_49483, NM(149), SITE(60547)), NM(61), SITE(60548))))), Value((num(g_49502) / num(get(get(G22_49483, NM(149), SITE(60549)), NM(61), SITE(60550))))), Value(0.0), Value((less(t_49496, go4_49491, 1) && !truthy(foot8_49493))), Value(((less(t_49496, get(w_49490, NM(174), SITE(60551)), 1) && !truthy(foot8_49493)) ? 1.0 : 0.0))}), ({ Arr* t94200 = array(5); spread(t94200, get(o_49499, NM(2412), SITE(60552))); spread(t94200, (truthy(({ const Value t94202 = foot8_49493; !truthy(t94202) ? t94202 : Value(less(t_49496, get(w_49490, NM(174), SITE(60553)), 1)); })) ? listed({({ const Value t94201[] = {TX(3153), G22_49483, t_49496, g_49502}; call(G.leads_6352, undefined, t94201, uint32_t(4)); })}) : Value(array()))); spread(t94200, (truthy(({ const Value t94203 = clerk_49503; !truthy(t94203) ? t94203 : Value(less(t_49496, Value(4.2), 0)); })) ? listed({clerk_49503}) : Value(array()))); t94200->push(s2_49498); spread(t94200, (truthy(y_49497) ? listed({y_49497}) : Value(array()))); Value{t94200}; }), get(o_49499, NM(158), SITE(60554)), get(z_49500, NM(433), SITE(60555)), ({ Arr* t94204 = array(3); t94204->push(Value(function(w6687, "", 1, {g_49502, G22_49483, d_49481, t_49496}, 2))); spread(t94204, get(o_49499, NM(149), SITE(60556))); spread(t94204, ({ const Value t94205 = it_49501; ({ const Value t94206[] = {global(NM(332), SITE(60557))}; invoke(t94205, NM(70), SITE(60558), t94206, uint32_t(1)); }); })); Value{t94204}; })});
}
// function 195857
Value w6862(const Call& c) { Globals& G = *now_; (void)c;     Value b_50145 = c[0]; 
return ({ const Value t96079 = get(b_50145, NM(18), SITE(62306)); ({ const Value t96080[] = {TX(2612), Value(({ Value t96081 = get(get(b_50145, NM(105), SITE(62307)), NM(1127), SITE(62308)); equal(t96081, call(G.lit7_7112, undefined, nullptr, uint32_t(0))); }))}; invoke(t96079, NM(19), SITE(62309), t96080, uint32_t(2)); }); });
}
// go2 195896
Value f6865(Value v_50153, Value sure3_50154) { Globals& G = *now_; 
Value from4_50155 = made(SHAPE(1225), {(!truthy(get(G.S43_6759, NM(2546), SITE(62318))) ? TX(2) : (truthy(get(G.S43_6759, NM(680), SITE(62317))) ? TX(5098) : get(G.S43_6759, NM(603), SITE(62316)))), Value((equal(G.sheet9_6983, TX(3025)) || G.tabbed_7076))});
if (truthy(({ const Value t96089 = ({ Value t96087; t96087 = ({ const Value t96088 = get(G.S43_6759, NM(680), SITE(62319)); if (t96088.none()) goto L96086; get(t96088, NM(474), SITE(62320)); }); L96086: t96087; }); !truthy(t96089) ? t96089 : get(get(G.S43_6759, NM(680), SITE(62321)), NM(220), SITE(62322)); }))) {
{
if (equal(v_50153, TX(3061))) {
{
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, undefined);
}
return undefined;
}
}
Value q2_50158 = (truthy(sure3_50154) ? TX(2) : ({ const Value t96090 = G.runs4_7085; invoke(t96090, NM(2385), SITE(62323), nullptr, uint32_t(0)); }));
if (truthy(q2_50158)) {
{
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, undefined);
}
Value e_50159 = ({ const Value t96091[] = {TX(5064)}; call(G.__6732, undefined, t96091, uint32_t(1)); });
(void)({ const Value t96092 = q2_50158; set(e_50159, NM(108), t96092, SITE(62324)); t96092; });
(void)({ const bool t96093 = false; set(e_50159, NM(1158), Value(t96093), SITE(62325)); t96093; });
(void)({ const Value t96094[] = {Value(0.0)}; call(G.setGas_6827, undefined, t96094, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96095 = G.runs4_7085; invoke(t96095, NM(1140), SITE(62326), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7099) {
(void)f6879();
}
if (((!truthy(sure3_50154) && !equal(v_50153, TX(3061))) && equal(get(G.S43_6759, NM(603), SITE(62327)), TX(3061)))) {
{
Value q2_50160 = ({ const Value t96096 = G.runs4_7085; invoke(t96096, NM(2385), SITE(62328), nullptr, uint32_t(0)); });
if (truthy(q2_50160)) {
{
Value e_50161 = ({ const Value t96097[] = {TX(5064)}; call(G.__6732, undefined, t96097, uint32_t(1)); });
(void)({ const Value t96098 = q2_50160; set(e_50161, NM(108), t96098, SITE(62329)); t96098; });
(void)({ const bool t96099 = false; set(e_50161, NM(1158), Value(t96099), SITE(62330)); t96099; });
(void)({ const Value t96100[] = {Value(0.0)}; call(G.setGas_6827, undefined, t96100, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6759, NM(603), SITE(62331)), TX(3061))) {
(void)({ const bool t96102 = true; set(({ const Value t96101[] = {TX(5064)}; call(G.__6732, undefined, t96101, uint32_t(1)); }), NM(1158), Value(t96102), SITE(62332)); t96102; });
}
(void)f6871();
if (!equal(v_50153, TX(5098))) {
(void)({ const Value t96103 = G.career_7086; invoke(t96103, NM(1140), SITE(62333), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6301, undefined, nullptr, uint32_t(0));
(void)({ const Value t96104 = G.tale2_6731; invoke(t96104, NM(1150), SITE(62334), nullptr, uint32_t(0)); });
if (truthy(({ Value t96106; t96106 = ({ const Value t96107 = get(G.S43_6759, NM(680), SITE(62335)); if (t96107.none()) goto L96105; get(t96107, NM(2178), SITE(62336)); }); L96105: t96106; }))) {
(void)({ const Value t96108 = G.runs4_7085; invoke(t96108, NM(2334), SITE(62337), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96110; t96110 = ({ const Value t96111 = get(G.S43_6759, NM(680), SITE(62338)); if (t96111.none()) goto L96109; get(t96111, NM(220), SITE(62339)); }); L96109: t96110; }))) {
(void)({ const Value t96112 = G.runs4_7085; invoke(t96112, NM(1140), SITE(62340), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6759, NM(603), SITE(62341)), TX(52)) && equal(v_50153, TX(5098))) && equal(get(G.S43_6759, NM(1221), SITE(62342)), TX(52))) && less(get(G.S43_6759, NM(293), SITE(62343)), Value(2.0), 1)) && !truthy(get(G.S43_6759, NM(2249), SITE(62344))))) {
{
(void)({ const double t96113 = 1.0; set(G.S43_6759, NM(2249), Value(t96113), SITE(62345)); t96113; });
(void)({ const Value t96114 = G.pa_6741; ({ const Value t96115[] = {Value(0.0), Value(0.4), TX(5190)}; invoke(t96114, NM(1173), SITE(62346), t96115, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6983)) {
(void)f6857(G.sheet9_6983, undefined);
}
if ((equal(get(G.S43_6759, NM(603), SITE(62347)), TX(3061)) && !equal(v_50153, TX(3061)))) {
(void)({ const Value t96116[] = {Value(true)}; call(G.parkIt_6877, undefined, t96116, uint32_t(1)); });
}
if (((equal(v_50153, TX(637)) && !equal(get(from4_50155, NM(603), SITE(62348)), TX(637))) && !truthy(({ const bool t96117 = equal(get(from4_50155, NM(603), SITE(62349)), TX(2385)); !t96117 ? Value(t96117) : G.came_7075; })))) {
(void)(G.came_7075 = from4_50155);
}
(void)({ const Value t96118 = v_50153; set(G.S43_6759, NM(603), t96118, SITE(62350)); t96118; });
(void)call(G.learn2_7038, undefined, nullptr, uint32_t(0));
(void)(G.drove_7039 = false);
bool g_50156 = equal(v_50153, TX(637)); bool c2_50157 = equal(v_50153, TX(5098));
(void)({ const bool t96120 = (g_50156 || c2_50157); set(({ const Value t96119[] = {TX(5191)}; call(G.__6732, undefined, t96119, uint32_t(1)); }), NM(1158), Value(t96120), SITE(62351)); t96120; });
(void)({ const bool t96122 = !g_50156; set(({ const Value t96121[] = {TX(5192)}; call(G.__6732, undefined, t96121, uint32_t(1)); }), NM(1158), Value(t96122), SITE(62352)); t96122; });
(void)({ const bool t96124 = !c2_50157; set(({ const Value t96123[] = {TX(5193)}; call(G.__6732, undefined, t96123, uint32_t(1)); }), NM(1158), Value(t96124), SITE(62353)); t96124; });
(void)({ const Value t96125[] = {Value(0.0)}; call(G.setGas_6827, undefined, t96125, uint32_t(1)); });
(void)({ const Value t96126[] = {Value(0.0)}; call(G.setBrake_6828, undefined, t96126, uint32_t(1)); });
if ((g_50156 || c2_50157)) {
(void)({ const Value t96127 = get(G.body2_6733, NM(18), SITE(62354)); ({ const Value t96128[] = {TX(5194)}; invoke(t96127, NM(2581), SITE(62355), t96128, uint32_t(1)); }); });
}
if (g_50156) {
(void)({ const Value t96129 = G.garage2_7083; ({ const Value t96130[] = {call(G.mineNow_6776, undefined, nullptr, uint32_t(0))}; invoke(t96129, NM(137), SITE(62356), t96130, uint32_t(1)); }); });
} else {
if (c2_50157) {
(void)({ const Value t96131 = G.career_7086; invoke(t96131, NM(137), SITE(62357), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50153, get(G.S43_6759, NM(1221), SITE(62358)))) {
{
(void)(G.filled2_6780 = Value((-1.0)));
(void)({ const Value t96132 = v_50153; set(G.S43_6759, NM(1221), t96132, SITE(62359)); t96132; });
(void)({ Value t96134 = G.lamps3_6897; ({ const bool t96133 = !truthy(call(G.byHand_6890, undefined, nullptr, uint32_t(0))); set(t96134, NM(1487), Value(t96133), SITE(62360)); t96133; }); });
(void)({ const Value t96135 = G.wipers_6889; invoke(t96135, NM(530), SITE(62361), nullptr, uint32_t(0)); });
(void)({ const Value t96136 = null; set(G.tour_7077, NM(2582), t96136, SITE(62362)); t96136; });
(void)f6811(undefined);
}
}
}
}
if (truthy(({ const Value t96137 = G.pa_6741; invoke(t96137, NM(1571), SITE(62363), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96138 = G.pa_6741; invoke(t96138, NM(2583), SITE(62364), nullptr, uint32_t(0)); });
}
if ((g_50156 && !truthy(get(G.S43_6759, NM(2545), SITE(62365))))) {
(void)f6821();
} else {
(void)f6819();
}
(void)(G.woke_6942 = ({ const Value t96139 = global(NM(218), SITE(62366)); invoke(t96139, NM(219), SITE(62367), nullptr, uint32_t(0)); }));
(void)({ Value t96141 = ({ const Value t96140[] = {TX(5195)}; call(G.__6732, undefined, t96140, uint32_t(1)); }); f61(t96141, (equal(v_50153, TX(3061)) ? TX(5196) : TX(5197)), undefined); });
if (equal(v_50153, TX(3061))) {
(void)({ const Value t96142 = G.tour_7077; invoke(t96142, NM(137), SITE(62368), nullptr, uint32_t(0)); });
}
(void)f6861();
return undefined;
}
Value w6865(const Call& c) { (void)c;  return Value(f6865(c[0], c[1])); }
// function 539
Value w6989(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50505 = c.fn->held_()[0];  Value c2_50506 = c[0]; 
return Value(!truthy(({ const Value t98043 = ({ const bool t98039 = equal(element(c2_50506, 0.0), TX(5413)); !t98039 ? Value(t98039) : ({ const Value t98037 = G.DRY_5; ({ const Value t98038[] = {get(car3_50505, NM(495), SITE(64481))}; invoke(t98037, NM(84), SITE(64482), t98038, uint32_t(1)); }); }); }); truthy(t98043) ? t98043 : ({ const bool t98042 = equal(element(c2_50506, 0.0), TX(5415)); !t98042 ? Value(t98042) : ({ const Value t98040 = G.AIR_4; ({ const Value t98041[] = {get(car3_50505, NM(495), SITE(64483))}; invoke(t98040, NM(84), SITE(64484), t98041, uint32_t(1)); }); }); }); })));
}
// function 586
Value w7002(const Call& c) { (void)c;   const Value twice_50545 = c.fn->held_()[0];  Value i_50547 = c[0]; 
return Value(!truthy(({ const Value t98111 = twice_50545; ({ const Value t98112[] = {i_50547}; invoke(t98111, NM(443), SITE(64531), t98112, uint32_t(1)); }); })));
}
// function 1000
Value w7081(const Call& c) { (void)c;     Value c2_50833 = c[0]; 
return ({ Value t98798 = ({ Value t98796 = get(c2_50833, NM(126), SITE(65184)); add(t98796, get(c2_50833, NM(174), SITE(65185))); }); add(t98798, ({ const Value t98797 = get(c2_50833, NM(186), SITE(65186)); truthy(t98797) ? t98797 : TX(2); })); });
}
// max 1997
Value w7193(const Call& c) { (void)c;      
return Value(14000.0);
}
// live 3044
Value w7274(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51172 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value oilP2_51171 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value press3_51175 = c.fn->held_()[4]; const Value fuel2_51174 = c.fn->held_()[5]; const Value clk2_51168 = c.fn->held_()[6]; const Value SANS3_51182 = c.fn->held_()[7]; const Value SOFT11_51186 = c.fn->held_()[8]; const Value TOP17_51190 = c.fn->held_()[9]; const Value bodyOf3_51180 = c.fn->held_()[10]; const Value U2_51179 = c.fn->held_()[11];  Value p_52084 = c[0]; Value S44_52085 = c[1]; Value D11_52086 = c[2]; Value v_52087 = c[3]; 
Value t_52088 = get(v_52087, NM(174), SITE(67093)); Value N8_52089 = TX(6013); Value hub2_52090 = TX(676);
(void)({ const Value t101762 = listed({({ const Value t101756[] = {t_52088}; call(oilT2_51172, undefined, t101756, uint32_t(1)); }), ({ const Value t101757[] = {t_52088}; call(water5_51173, undefined, t101757, uint32_t(1)); }), ({ const Value t101758[] = {t_52088}; call(oilP2_51171, undefined, t101758, uint32_t(1)); }), ({ const Value t101759[] = {({ const Value t101760[] = {t_52088, D11_52086}; call(press3_51175, undefined, t101760, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51170, undefined, t101759, uint32_t(3)); }), ({ const Value t101761[] = {t_52088, D11_52086}; call(fuel2_51174, undefined, t101761, uint32_t(2)); })}); ({ const Value t101763[] = {Value(function(w7275, "", 2, {p_52084, clk2_51168, clamp64_51170, N8_52089, hub2_52090, self}, 2))}; invoke(t101762, NM(21), SITE(67094), t101763, uint32_t(1)); }); });
(void)({ const Value t101769 = listed({listed({TX(5829), ({ const Value t101764 = get(v_52087, NM(220), SITE(67095)); !truthy(t101764) ? t101764 : Value(!truthy(get(t_52088, NM(2531), SITE(67096)))); })}), listed({TX(5829), ({ const Value t101767 = ({ const Value t101765 = get(v_52087, NM(220), SITE(67097)); !truthy(t101765) ? t101765 : get(t_52088, NM(2531), SITE(67098)); }); !truthy(t101767) ? t101767 : Value(less(({ const Value t101766 = get(t_52088, NM(2694), SITE(67099)); truthy(t101766) ? t101766 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t101768 = get(v_52087, NM(220), SITE(67100)); !truthy(t101768) ? t101768 : Value(!!truthy(get(t_52088, NM(2695), SITE(67101)))); })}), listed({TX(5829), Value(!!truthy(get(t_52088, NM(1512), SITE(67102))))})}); ({ const Value t101770[] = {Value(function(w7276, "", 2, {p_52084}, 2))}; invoke(t101769, NM(21), SITE(67103), t101770, uint32_t(1)); }); });
(void)f7147(p_52084, get(v_52087, NM(1110), SITE(67104)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t101771 = p_52084; ({ const Value t101772[] = {get(v_52087, NM(38), SITE(67105)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t101773 = v_52087; ({ const Value t101774[] = {TX(5768), TX(5954)}; invoke(t101773, NM(190), SITE(67106), t101774, uint32_t(2)); }); }), ({ Obj* t101775 = object(2); copyInto(t101775, SANS3_51182); t101775->put(NM(1960), Value(15.0)); Value{t101775}; })}; invoke(t101771, NM(2731), SITE(67107), t101772, uint32_t(6)); }); });
for (Walk t101776(listed({listed({Value((-58.0)), ({ const Value t101778[] = {Value(((-125.0) + (250.0 * num(f7152(v_52087, f7148(D11_52086, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t101778, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101779 = p_52084; ({ const Value t101780[] = {S44_52085, get(v_52087, NM(0), SITE(67108))}; invoke(t101779, NM(1502), SITE(67109), t101780, uint32_t(2)); }); })})})); t101776.next();) { const Value t101777 = listOf(t101776.now()); Value X_52102 = element(t101777, 0.0); Value w_52103 = element(t101777, 1.0);
{
(void)({ const Value t101781 = p_52084; ({ const Value t101782[] = {X_52102, Value(4.0), w_52103, TX(5533), Value(51.0), Value(2.8), N8_52089, Value(0.0)}; invoke(t101781, NM(1512), SITE(67110), t101782, uint32_t(8)); }); });
(void)({ const Value t101783 = p_52084; ({ const Value t101784[] = {X_52102, Value(4.0), Value(9.6), hub2_52090}; invoke(t101783, NM(349), SITE(67111), t101784, uint32_t(4)); }); });
(void)({ const Value t101785 = p_52084; ({ const Value t101786[] = {X_52102, Value(4.0), Value(9.6), Value(0.9), TX(6014)}; invoke(t101785, NM(48), SITE(67112), t101786, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3256
Value w7295(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_52229 = c[0]; Value S44_52230 = c[1]; Value D11_52231 = c[2]; 
Value W9_52232 = TX(6043); Value st6_52233 = made(SHAPE(1269), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102081 = p_52229; ({ const Value t102082[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102083 = p_52229; ({ const Value t102084[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5833), TX(5984), TX(5981)}; invoke(t102083, NM(335), SITE(67272), t102084, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t102081, NM(581), SITE(67273), t102082, uint32_t(5)); }); });
(void)({ const Value t102085 = p_52229; ({ const Value t102086[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5695), TX(5513), Value(1.2)}; invoke(t102085, NM(581), SITE(67274), t102086, uint32_t(5)); }); });
for (Walk t102087(listed({Value((-1.0)), Value(1.0)})); t102087.next();) { Value s2_52234 = t102087.now();
{
double X_52235 = (num(s2_52234) * 147.0);
(void)({ const Value t102088 = p_52229; ({ const Value t102089[] = {Value((X_52235 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102090 = p_52229; ({ const Value t102091[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6017), TX(6044), TX(6045)}; invoke(t102090, NM(335), SITE(67275), t102091, uint32_t(7)); }); }), TX(1913), Value(1.0)}; invoke(t102088, NM(476), SITE(67276), t102089, uint32_t(8)); }); });
(void)({ const Value t102092 = p_52229; ({ const Value t102093[] = {Value(X_52235), Value((-32.0)), Value(18.6), TX(5523)}; invoke(t102092, NM(349), SITE(67277), t102093, uint32_t(4)); }); });
(void)({ const Value t102094 = p_52229; ({ const Value t102095[] = {Value(X_52235), Value((-32.0)), Value(17.6), Value(1.4), TX(6046)}; invoke(t102094, NM(48), SITE(67278), t102095, uint32_t(5)); }); });
{ double k_52236 = (-2.0);
for (; (k_52236 <= 2.0); (k_52236 = (k_52236 + 1.0))) {
{
double h4_52237 = std::sqrt((256.0 - (({ double t102097 = k_52236; (t102097 * k_52236); }) * 36.0)));
(void)({ const Value t102098 = p_52229; ({ const Value t102099[] = {TX(6020), Value(2.0), Value((X_52235 - (h4_52237 * 0.96))), Value((((-32.0) + (k_52236 * 6.0)) - 3.0)), Value((X_52235 + (h4_52237 * 0.96))), Value((((-32.0) + (k_52236 * 6.0)) + 3.0))}; invoke(t102098, NM(49), SITE(67279), t102099, uint32_t(6)); }); });
}
} }
(void)({ const Value t102100 = p_52229; ({ const Value t102101[] = {Value(X_52235), Value(36.0), Value(20.0), TX(5593)}; invoke(t102100, NM(349), SITE(67280), t102101, uint32_t(4)); }); });
(void)({ const Value t102102 = p_52229; ({ const Value t102103[] = {Value(X_52235), Value(36.0), Value(19.4), Value(1.0), TX(6047)}; invoke(t102102, NM(48), SITE(67281), t102103, uint32_t(5)); }); });
(void)({ const Value t102104 = p_52229; ({ const Value t102105[] = {Value((X_52235 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102106 = p_52229; ({ const Value t102107[] = {Value((X_52235 - 5.0)), Value(0.0), Value((X_52235 + 5.0)), Value(0.0), TX(6048), TX(6049)}; invoke(t102106, NM(335), SITE(67282), t102107, uint32_t(6)); }); })}; invoke(t102104, NM(476), SITE(67283), t102105, uint32_t(6)); }); });
(void)({ const Value t102108 = p_52229; ({ const Value t102109[] = {TX(6050), Value(1.8), Value(X_52235), Value(20.0), Value(X_52235), Value(28.0)}; invoke(t102108, NM(49), SITE(67284), t102109, uint32_t(6)); }); });
(void)({ const Value t102110 = p_52229; ({ const Value t102111[] = {(less(s2_52234, Value(0.0), 0) ? TX(6051) : TX(6052)), Value(X_52235), Value(66.0), Value(6.0), TX(6053), made(SHAPE(1299), {Value(34.0)})}; invoke(t102110, NM(440), SITE(67285), t102111, uint32_t(6)); }); });
}
}
(void)({ const Value t102112[] = {p_52229, Value((-54.0)), Value(12.0), Value(52.0), f7148(D11_52231, TOP17_51190, bodyOf3_51180), made(SHAPE(1323), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52233, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51198, undefined, t102112, uint32_t(6)); });
(void)({ const Value t102113 = p_52229; ({ const Value t102114[] = {get(U2_51179, NM(126), SITE(67286)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6054)}; invoke(t102113, NM(440), SITE(67287), t102114, uint32_t(5)); }); });
(void)({ const Value t102115 = p_52229; ({ const Value t102116[] = {S44_52230, get(S44_52230, NM(24), SITE(67288)), get(S44_52230, NM(130), SITE(67289)), Value(47.6), Value(4.6), TX(6055)}; invoke(t102115, NM(1112), SITE(67290), t102116, uint32_t(6)); }); });
(void)({ const Value t102117 = p_52229; ({ const Value t102118[] = {S44_52230, Value(52.0), made(SHAPE(1295), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52232, W9_52232, W9_52232}), TX(6056)})}; invoke(t102117, NM(2732), SITE(67291), t102118, uint32_t(3)); }); });
(void)({ const Value t102119 = p_52229; ({ const Value t102120[] = {S44_52230, Value(34.6), Value(11.0), W9_52232, made(SHAPE(1296), {st6_52233, TX(6057)})}; invoke(t102119, NM(2733), SITE(67292), t102120, uint32_t(5)); }); });
(void)({ const Value t102121 = p_52229; ({ const Value t102122[] = {add(add(TX(5530), get(S44_52230, NM(2734), SITE(67293))), TX(2828)), Value(54.0), Value((-8.0)), Value(6.0), TX(6054), made(SHAPE(1299), {Value(44.0)})}; invoke(t102121, NM(440), SITE(67294), t102122, uint32_t(6)); }); });
(void)({ const Value t102123 = get(self, NM(1253), SITE(67295)); ({ const Value t102124[] = {Value(function(w7296, "", 2, {clk2_51168, p_52229, W9_52232}, 2))}; invoke(t102123, NM(21), SITE(67296), t102124, uint32_t(1)); }); });
(void)({ const Value t102125 = p_52229; ({ const Value t102126[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5593), TX(5697), Value(0.8)}; invoke(t102125, NM(476), SITE(67297), t102126, uint32_t(8)); }); });
return undefined;
}
// oilP 5008
Value w7431(const Call& c) { (void)c;     Value t_53058 = c[0]; 
return Value((num(({ const Value t103703 = get(t_53058, NM(2694), SITE(68306)); truthy(t103703) ? t103703 : Value(0.0); })) / 8.0));
}
// oilT 5009
Value w7432(const Call& c) { (void)c;     Value t_53059 = c[0]; 
return Value(((num(({ const Value t103704 = get(t_53059, NM(2532), SITE(68307)); !t103704.none() ? t103704 : Value(20.0); })) - 20.0) / 130.0));
}
// back 5171
Value w7449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53117 = c[0]; Value S44_53118 = c[1]; 
Value H7_53119 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t103940 = p_53117; ({ const Value t103941[] = {H7_53119, Value(5.0), TX(5924), TX(6211), Value(1.6)}; invoke(t103940, NM(581), SITE(68457), t103941, uint32_t(5)); }); });
(void)({ const Value t103942 = p_53117; ({ const Value t103943[] = {({ const Value t103944 = H7_53119; ({ const Value t103945[] = {Value(function(w7450, "", 2, {}, 2))}; invoke(t103944, NM(16), SITE(68458), t103945, uint32_t(1)); }); }), Value(4.0), ({ const Value t103946 = p_53117; ({ const Value t103947[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6212), TX(376)}; invoke(t103946, NM(335), SITE(68459), t103947, uint32_t(6)); }); })}; invoke(t103942, NM(581), SITE(68460), t103943, uint32_t(3)); }); });
(void)({ const Value t103948 = self; ({ const Value t103949[] = {p_53117, S44_53118, Value(function(w7451, "", 2, {S44_53118}, 2))}; invoke(t103948, NM(1147), SITE(68461), t103949, uint32_t(3)); }); });
(void)({ const Value t103950 = p_53117; ({ const Value t103951[] = {S44_53118, Value(91.0), Value(12.5), TX(6213), made(SHAPE(1296), {({ Obj* t103952 = object(2); copyInto(t103952, G.SQUARE_169); t103952->put(NM(2709), Value(0.16)); Value{t103952}; }), TX(6214)})}; invoke(t103950, NM(2733), SITE(68462), t103951, uint32_t(5)); }); });
(void)({ const Value t103953 = p_53117; ({ const Value t103954[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6215)}; invoke(t103953, NM(581), SITE(68463), t103954, uint32_t(3)); }); });
(void)({ const Value t103955 = p_53117; ({ const Value t103956[] = {add(TX(6216), get(S44_53118, NM(2734), SITE(68464))), Value(0.0), Value(45.5), Value(7.5), TX(4469), made(SHAPE(1220), {Value(1.0)})}; invoke(t103955, NM(440), SITE(68465), t103956, uint32_t(6)); }); });
(void)({ const Value t103957 = p_53117; ({ const Value t103958[] = {TX(5605), Value((-100.0)), Value(71.0), Value(7.0), TX(6217), made(SHAPE(1345), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t103957, NM(440), SITE(68466), t103958, uint32_t(6)); }); });
return undefined;
}
// function 6734
Value w7594(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53821 = c.fn->held_()[0]; const Value S44_53819 = c.fn->held_()[1]; const Value p_53818 = c.fn->held_()[2];  Value i_53823 = c[0]; Value f4_53824 = c[1]; 
if (truthy(({ const Value t106290 = v_53821; ({ const Value t106291[] = {Value((num(f4_53824) * num(get(S44_53819, NM(130), SITE(69966)))))}; invoke(t106290, NM(66), SITE(69967), t106291, uint32_t(1)); }); }))) {
(void)({ const Value t106292 = self; ({ const Value t106293[] = {p_53818, f4_53824, (({ double t106294 = (num(f4_53824) * num(get(S44_53819, NM(130), SITE(69968)))); less(Value(t106294), get(S44_53819, NM(24), SITE(69969)), 3); }) ? TX(6647) : TX(6648))}; invoke(t106292, NM(1726), SITE(69970), t106293, uint32_t(3)); }); });
}
return undefined;
}
// unit 6969
Value w7614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70180));
}
// function 7492
Value w7663(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54231 = c.fn->held_()[0]; const Value q2_54232 = c.fn->held_()[1]; const Value f3_54230 = c.fn->held_()[2];  Value i_54233 = c[0]; 
return ({ const Value t107331[] = {element(p_54231, i_54233), element(q2_54232, i_54233), f3_54230}; call(G.mix2_189, undefined, t107331, uint32_t(3)); });
}
// mixc 8967
Value w7853(const Call& c) { (void)c;     Value a2_54982 = c[0]; Value b_54983 = c[1]; Value k_54984 = c[2]; 
return ({ const Value t109159 = a2_54982; ({ const Value t109160[] = {Value(function(w7854, "", 2, {b_54983, k_54984}, 2))}; invoke(t109159, NM(16), SITE(72764), t109160, uint32_t(1)); }); });
}
// pools 9932
Value w7915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55292 = c[0]; Value q2_55293 = c[1]; 
for (Walk t109797(get(K2_55292, NM(450), SITE(73178))); t109797.next();) { Value u_55294 = t109797.now();
{
if (((!equal(get(u_55294, NM(83), SITE(73179)), TX(61)) || ({ Value t109798 = get(u_55294, NM(101), SITE(73180)); less(t109798, get(K2_55292, NM(498), SITE(73181)), 0); })) || ({ Value t109799 = get(u_55294, NM(103), SITE(73182)); less(t109799, get(K2_55292, NM(499), SITE(73183)), 1); }))) {
continue;
}
const Value t109800 = K2_55292; needObject(t109800); Value c2_55295 = get(t109800, NM(186), SITE(73184)); Value f3_55296 = get(t109800, NM(116), SITE(73185)); Value dz_55297 = get(t109800, NM(587), SITE(73186)); Value PX_55298 = get(t109800, NM(592), SITE(73187)); Value PY_55299 = get(t109800, NM(593), SITE(73188)); Value world_55300 = get(t109800, NM(500), SITE(73189)); double m3_55301 = (num(f3_55296) / num(add(Value(31.0), dz_55297))); double v_55302 = std::fabs(num(get(K2_55292, NM(296), SITE(73190)))); double W9_55303 = ((3.0 + (v_55302 * 0.034)) * m3_55301); double H7_55304 = (({ double t109801 = ((1.5 * num(f3_55296)) * 3.4); (t109801 / Jpow(num(add(Value(31.0), dz_55297)), 2.0)); }) * 1.6); double a2_55305 = ({ double t109803 = (0.15 * num(q2_55293)); (t109803 * (1.0 - (0.5 * num(({ const Value t109802[] = {Value(v_55302), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t109802, uint32_t(3)); }))))); });
{ double X_55306 = ({ double t109805 = (std::ceil((num(get(u_55294, NM(103), SITE(73191))) / 12.0)) * 12.0); Jmax(t109805, (std::floor((num(get(K2_55292, NM(498), SITE(73192))) / 12.0)) * 12.0)); });
for (; ({ double t109807 = X_55306; (t109807 < ({ Value t109806 = get(u_55294, NM(101), SITE(73193)); Jmin(num(t109806), num(get(K2_55292, NM(499), SITE(73194)))); })); }); (void)(X_55306 = (X_55306 + 12.0))) {
{
Value x_55307 = ({ const Value t109808[] = {Value(X_55306), Value(31.0)}; call(PX_55298, undefined, t109808, uint32_t(2)); }); Value y_55308 = ({ const Value t109809[] = {({ const Value t109810 = world_55300; ({ const Value t109811[] = {Value(X_55306)}; invoke(t109810, NM(42), SITE(73195), t109811, uint32_t(1)); }); }), Value(31.0)}; call(PY_55299, undefined, t109809, uint32_t(2)); });
if ((({ Value t109812 = add(x_55307, Value(W9_55303)); less(t109812, get(get(K2_55292, NM(476), SITE(73196)), NM(7), SITE(73197)), 0); }) || ({ double t109813 = (num(x_55307) - W9_55303); less(Value(t109813), get(K2_55292, NM(595), SITE(73198)), 1); }))) {
continue;
}
(void)({ const Value t109814 = c2_55295; invoke(t109814, NM(35), SITE(73199), nullptr, uint32_t(0)); });
(void)({ const Value t109815 = c2_55295; ({ const Value t109816[] = {x_55307, y_55308}; invoke(t109815, NM(187), SITE(73200), t109816, uint32_t(2)); }); });
(void)({ const Value t109817 = c2_55295; ({ const Value t109818[] = {Value(W9_55303), Value(H7_55304)}; invoke(t109817, NM(188), SITE(73201), t109818, uint32_t(2)); }); });
Value g_55309 = ({ const Value t109819 = c2_55295; ({ const Value t109820[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t109819, NM(44), SITE(73202), t109820, uint32_t(6)); }); });
(void)({ const Value t109821 = g_55309; ({ const Value t109822[] = {Value(0.0), ({ const Value t109823 = K2_55292; ({ const Value t109824[] = {get(K2_55292, NM(866), SITE(73203)), Value(a2_55305)}; invoke(t109823, NM(555), SITE(73204), t109824, uint32_t(2)); }); })}; invoke(t109821, NM(45), SITE(73205), t109822, uint32_t(2)); }); });
(void)({ const Value t109825 = g_55309; ({ const Value t109826[] = {Value(1.0), ({ const Value t109827 = K2_55292; ({ const Value t109828[] = {get(K2_55292, NM(866), SITE(73206)), Value(0.0)}; invoke(t109827, NM(555), SITE(73207), t109828, uint32_t(2)); }); })}; invoke(t109825, NM(45), SITE(73208), t109826, uint32_t(2)); }); });
(void)({ const Value t109829 = g_55309; set(c2_55295, NM(27), t109829, SITE(73209)); t109829; });
(void)({ const Value t109830 = c2_55295; ({ const Value t109831[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t109830, NM(46), SITE(73210), t109831, uint32_t(4)); }); });
(void)({ const Value t109832 = c2_55295; invoke(t109832, NM(40), SITE(73211), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// line 9966
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55328 = c[0]; Value css12_55329 = c[1]; Value x_55330 = c[2]; Value y_55331 = c[3]; Value l_55332 = c[4]; Value col_55333 = c[5]; Value a2_55334 = c[6]; Value w_55335 = c[7]; 
Value g_55336 = ({ const Value t109852 = c2_55328; ({ const Value t109853[] = {x_55330, Value(0.0), add(x_55330, l_55332), Value(0.0)}; invoke(t109852, NM(301), SITE(73249), t109853, uint32_t(4)); }); });
(void)({ const Value t109854 = g_55336; ({ const Value t109855[] = {Value(0.0), ({ const Value t109856[] = {col_55333, a2_55334}; call(css12_55329, undefined, t109856, uint32_t(2)); })}; invoke(t109854, NM(45), SITE(73250), t109855, uint32_t(2)); }); });
(void)({ const Value t109857 = g_55336; ({ const Value t109858[] = {Value(0.35), ({ const Value t109859[] = {col_55333, Value((num(a2_55334) * 0.42))}; call(css12_55329, undefined, t109859, uint32_t(2)); })}; invoke(t109857, NM(45), SITE(73251), t109858, uint32_t(2)); }); });
(void)({ const Value t109860 = g_55336; ({ const Value t109861[] = {Value(1.0), ({ const Value t109862[] = {col_55333, Value(0.0)}; call(css12_55329, undefined, t109862, uint32_t(2)); })}; invoke(t109860, NM(45), SITE(73252), t109861, uint32_t(2)); }); });
(void)({ const Value t109863 = g_55336; set(c2_55328, NM(27), t109863, SITE(73253)); t109863; });
(void)({ const Value t109864 = c2_55328; invoke(t109864, NM(119), SITE(73254), nullptr, uint32_t(0)); });
(void)({ const Value t109865 = c2_55328; ({ const Value t109866[] = {x_55330, Value((num(y_55331) - (num(w_55335) / 2.0)))}; invoke(t109865, NM(326), SITE(73255), t109866, uint32_t(2)); }); });
(void)({ const Value t109867 = c2_55328; ({ const Value t109868[] = {add(x_55330, l_55332), Value((num(y_55331) - (num(w_55335) * 0.2)))}; invoke(t109867, NM(276), SITE(73256), t109868, uint32_t(2)); }); });
(void)({ const Value t109869 = c2_55328; ({ const Value t109870[] = {add(x_55330, l_55332), add(y_55331, Value((num(w_55335) * 0.2)))}; invoke(t109869, NM(276), SITE(73257), t109870, uint32_t(2)); }); });
(void)({ const Value t109871 = c2_55328; ({ const Value t109872[] = {x_55330, add(y_55331, Value((num(w_55335) / 2.0)))}; invoke(t109871, NM(276), SITE(73258), t109872, uint32_t(2)); }); });
(void)({ const Value t109873 = c2_55328; invoke(t109873, NM(204), SITE(73259), nullptr, uint32_t(0)); });
return undefined;
}
// front 11104
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55995 = c[0]; 
Value d_55996 = TX(6917);
(void)({ const Value t110891 = P15_55995; ({ const Value t110892[] = {d_55996, TX(120)}; invoke(t110891, NM(116), SITE(73843), t110892, uint32_t(2)); }); });
(void)({ const Value t110893[] = {P15_55995, d_55996, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t110893, uint32_t(4)); });
(void)({ const Value t110894[] = {P15_55995, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t110894, uint32_t(3)); });
(void)({ const Value t110895 = P15_55995; ({ const Value t110896[] = {({ const Value t110897[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t110897, uint32_t(4)); }), G.GOLD__426}; invoke(t110895, NM(116), SITE(73844), t110896, uint32_t(2)); }); });
return undefined;
}
// function 11320
Value w8067(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56060 = c.fn->held_()[0]; const Value n3_56062 = c.fn->held_()[1]; Box* t_56061 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56063 = c[0]; Value i_56064 = c[1]; 
Value a2_56065 = element(p_56060, Jmod((num(add(i_56064, n3_56062)) - 1.0), num(n3_56062))); Value b_56066 = element(p_56060, Jmod(num(add(i_56064, Value(1.0))), num(n3_56062)));
(void)(t_56061->v = ({ Value t111147 = t_56061->v; add(t111147, ({ Value t111146 = (truthy(i_56064) ? TX(473) : TX(89)); add(t111146, (truthy(element(q2_56063, 2.0)) ? glue({f8068(a2_56065, q2_56063), TX(90), ({ const Value t111142[] = {element(q2_56063, 0.0)}; call(G.N2_442, undefined, t111142, uint32_t(1)); }), TX(1), ({ const Value t111143[] = {element(q2_56063, 1.0)}; call(G.N2_442, undefined, t111143, uint32_t(1)); }), TX(67), f8068(b_56066, q2_56063), TX(67)}) : glue({({ const Value t111144[] = {element(q2_56063, 0.0)}; call(G.N2_442, undefined, t111144, uint32_t(1)); }), TX(1), ({ const Value t111145[] = {element(q2_56063, 1.0)}; call(G.N2_442, undefined, t111145, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// ov3 11330
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value x_56076 = c[0]; Value y_56077 = c[1]; Value a2_56078 = c[2]; Value t111161 = c[3]; if (t111161.undef()) t111161 = a2_56078; Value b_56079 = t111161; 
return glue({TX(89), ({ const Value t111162[] = {Value((num(x_56076) - num(a2_56078)))}; call(G.N2_442, undefined, t111162, uint32_t(1)); }), TX(1), ({ const Value t111163[] = {y_56077}; call(G.N2_442, undefined, t111163, uint32_t(1)); }), TX(6927), ({ const Value t111164[] = {a2_56078}; call(G.N2_442, undefined, t111164, uint32_t(1)); }), TX(1), ({ const Value t111165[] = {b_56079}; call(G.N2_442, undefined, t111165, uint32_t(1)); }), TX(2757), ({ const Value t111166[] = {Value((2.0 * num(a2_56078)))}; call(G.N2_442, undefined, t111166, uint32_t(1)); }), TX(6928), ({ const Value t111167[] = {a2_56078}; call(G.N2_442, undefined, t111167, uint32_t(1)); }), TX(1), ({ const Value t111168[] = {b_56079}; call(G.N2_442, undefined, t111168, uint32_t(1)); }), TX(2757), ({ const Value t111169[] = {Value(((-2.0) * num(a2_56078)))}; call(G.N2_442, undefined, t111169, uint32_t(1)); }), TX(6901)});
}
// nose 11792
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56196 = c[0]; 
(void)({ Value t111523 = ({ const Value t111522[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111522, uint32_t(4)); }); f97(P15_56196, t111523, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111524 = P15_56196; ({ const Value t111525[] = {({ const Value t111526[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111526, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111524, NM(128), SITE(74019), t111525, uint32_t(4)); }); });
(void)({ const Value t111527 = P15_56196; ({ const Value t111528[] = {TX(143), ({ const Value t111529[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111529, uint32_t(4)); })}; invoke(t111527, NM(133), SITE(74020), t111528, uint32_t(2)); }); });
Value d_56197 = ({ const Value t111530[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111530, uint32_t(7)); });
(void)({ const Value t111531[] = {P15_56196, d_56197, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111531, uint32_t(4)); });
{ double x_56198 = 4.0;
for (; (x_56198 < 38.0); (void)(x_56198 = (x_56198 + 5.0))) {
(void)({ const Value t111533 = P15_56196; ({ const Value t111534[] = {glue({TX(89), Value(x_56198), TX(6954), Value((x_56198 + 1.2)), TX(6955)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111533, NM(128), SITE(74021), t111534, uint32_t(4)); }); });
} }
(void)({ const Value t111535 = P15_56196; ({ const Value t111536[] = {d_56197, Value(1.1), TX(152), Value(0.85)}; invoke(t111535, NM(117), SITE(74022), t111536, uint32_t(4)); }); });
(void)({ const Value t111537[] = {P15_56196, ({ const Value t111538[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111538, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111537, uint32_t(4)); });
(void)({ const Value t111539 = P15_56196; ({ const Value t111540[] = {({ const Value t111541[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111541, uint32_t(4)); }), TX(70)}; invoke(t111539, NM(129), SITE(74023), t111540, uint32_t(2)); }); });
(void)f107(P15_56196, 70.0, 32.0, 3.4);
return undefined;
}
// back 14013
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56575 = c[0]; 
(void)({ const Value t113802 = P15_56575; ({ const Value t113803[] = {({ const Value t113804[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t113804, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t113802, NM(117), SITE(74675), t113803, uint32_t(4)); }); });
(void)f132(P15_56575, 126.0, 146.0, MISSING);
Value f3_56576 = ({ const Value t113805[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t113805, uint32_t(5)); });
(void)({ const Value t113806 = P15_56575; ({ const Value t113807[] = {f3_56576, TX(129)}; invoke(t113806, NM(116), SITE(74676), t113807, uint32_t(2)); }); });
(void)({ const Value t113808 = P15_56575; ({ const Value t113809[] = {f3_56576, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113808, NM(127), SITE(74677), t113809, uint32_t(4)); }); });
(void)({ const Value t113810 = P15_56575; ({ const Value t113811[] = {f3_56576, Value(0.7), TX(70), Value(0.7)}; invoke(t113810, NM(117), SITE(74678), t113811, uint32_t(4)); }); });
(void)({ const Value t113812 = P15_56575; ({ const Value t113813[] = {({ const Value t113814[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t113814, uint32_t(5)); }), TX(128)}; invoke(t113812, NM(116), SITE(74679), t113813, uint32_t(2)); }); });
(void)({ const Value t113815 = P15_56575; ({ const Value t113816[] = {({ const Value t113817[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113817, uint32_t(4)); }), TX(128)}; invoke(t113815, NM(116), SITE(74680), t113816, uint32_t(2)); }); });
(void)({ const Value t113818 = P15_56575; ({ const Value t113819[] = {({ const Value t113820[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113820, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t113818, NM(117), SITE(74681), t113819, uint32_t(4)); }); });
(void)({ const Value t113821 = P15_56575; ({ const Value t113822[] = {({ const Value t113823[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t113823, uint32_t(5)); }), TX(119)}; invoke(t113821, NM(116), SITE(74682), t113822, uint32_t(2)); }); });
(void)({ const Value t113824 = P15_56575; ({ const Value t113825[] = {({ const Value t113826[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t113826, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t113824, NM(116), SITE(74683), t113825, uint32_t(2)); }); });
(void)({ const Value t113827 = P15_56575; ({ const Value t113828[] = {({ const Value t113829[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t113829, uint32_t(3)); }), TX(59)}; invoke(t113827, NM(116), SITE(74684), t113828, uint32_t(2)); }); });
(void)({ const Value t113830 = P15_56575; ({ const Value t113831[] = {({ const Value t113832[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t113832, uint32_t(3)); }), TX(92)}; invoke(t113830, NM(116), SITE(74685), t113831, uint32_t(2)); }); });
(void)f131(P15_56575, 104.0, made(SHAPE(1424), {Value((-45.0))}));
return undefined;
}
// back 14686
Value w8328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56723 = c[0]; 
(void)f139(P15_56723);
(void)({ const Value t114524[] = {P15_56723, ({ const Value t114525[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114525, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114524, uint32_t(5)); });
(void)({ const Value t114526 = P15_56723; ({ const Value t114527[] = {TX(7134), Value(2.2), TX(70), Value(1.0)}; invoke(t114526, NM(117), SITE(74900), t114527, uint32_t(4)); }); });
(void)({ const Value t114528 = P15_56723; ({ const Value t114529[] = {({ const Value t114530[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114530, uint32_t(5)); }), TX(119)}; invoke(t114528, NM(116), SITE(74901), t114529, uint32_t(2)); }); });
(void)({ const Value t114531 = P15_56723; ({ const Value t114532[] = {({ const Value t114533[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114533, uint32_t(5)); }), TX(70)}; invoke(t114531, NM(129), SITE(74902), t114532, uint32_t(2)); }); });
(void)({ const Value t114534 = P15_56723; ({ const Value t114535[] = {({ const Value t114536[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114536, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114534, NM(129), SITE(74903), t114535, uint32_t(3)); }); });
Value F6_56724 = ({ const Value t114537[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114537, uint32_t(5)); });
(void)({ const Value t114538 = P15_56723; ({ const Value t114539[] = {F6_56724, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114538, NM(116), SITE(74904), t114539, uint32_t(2)); }); });
(void)({ const Value t114540 = P15_56723; ({ const Value t114541[] = {F6_56724, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114540, NM(127), SITE(74905), t114541, uint32_t(4)); }); });
for (Walk t114542(listed({Value(34.0)})); t114542.next();) { Value x_56725 = t114542.now();
{
(void)({ const Value t114543 = P15_56723; ({ const Value t114544[] = {glue({TX(89), x_56725, TX(7135), add(x_56725, Value(10.0)), TX(7136)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114543, NM(128), SITE(74906), t114544, uint32_t(4)); }); });
(void)({ const Value t114545 = P15_56723; ({ const Value t114546[] = {glue({TX(89), add(x_56725, Value(1.6)), TX(7135), add(x_56725, Value(11.6)), TX(7136)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114545, NM(128), SITE(74907), t114546, uint32_t(4)); }); });
(void)({ const Value t114547 = P15_56723; ({ const Value t114548[] = {({ const Value t114549[] = {add(x_56725, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114549, uint32_t(3)); }), TX(119)}; invoke(t114547, NM(129), SITE(74908), t114548, uint32_t(2)); }); });
}
}
(void)({ const Value t114550 = P15_56723; ({ const Value t114551[] = {({ const Value t114552[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114552, uint32_t(3)); }), TX(128)}; invoke(t114550, NM(116), SITE(74909), t114551, uint32_t(2)); }); });
(void)({ const Value t114553 = P15_56723; ({ const Value t114554[] = {({ const Value t114555[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114555, uint32_t(3)); }), TX(70)}; invoke(t114553, NM(116), SITE(74910), t114554, uint32_t(2)); }); });
(void)({ const Value t114556 = P15_56723; ({ const Value t114557[] = {TX(7137), Value(5.0), TX(128), Value(1.0)}; invoke(t114556, NM(117), SITE(74911), t114557, uint32_t(4)); }); });
(void)({ const Value t114558 = P15_56723; ({ const Value t114559[] = {TX(7138), Value(1.2), TX(70), Value(0.5)}; invoke(t114558, NM(117), SITE(74912), t114559, uint32_t(4)); }); });
(void)({ const Value t114560 = P15_56723; ({ const Value t114561[] = {({ const Value t114562[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114562, uint32_t(3)); }), TX(119)}; invoke(t114560, NM(116), SITE(74913), t114561, uint32_t(2)); }); });
(void)({ const Value t114563 = P15_56723; ({ const Value t114564[] = {({ const Value t114565[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114565, uint32_t(5)); }), TX(128)}; invoke(t114563, NM(116), SITE(74914), t114564, uint32_t(2)); }); });
(void)({ const Value t114566 = P15_56723; ({ const Value t114567[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114566, NM(136), SITE(74915), t114567, uint32_t(4)); }); });
(void)({ const Value t114568 = P15_56723; ({ const Value t114569[] = {({ const Value t114570[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114570, uint32_t(5)); }), TX(70)}; invoke(t114568, NM(129), SITE(74916), t114569, uint32_t(2)); }); });
(void)({ const Value t114571 = P15_56723; ({ const Value t114572[] = {TX(60), ({ const Value t114573[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114573, uint32_t(5)); })}; invoke(t114571, NM(133), SITE(74917), t114572, uint32_t(2)); }); });
(void)({ const Value t114574 = P15_56723; ({ const Value t114575[] = {TX(143), ({ const Value t114576[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114576, uint32_t(5)); })}; invoke(t114574, NM(133), SITE(74918), t114575, uint32_t(2)); }); });
(void)({ const Value t114577[] = {P15_56723, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t114577, uint32_t(7)); });
return undefined;
}
// back 15486
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56890 = c[0]; 
(void)({ const Value t115604[] = {P15_56890, ({ const Value t115605[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115605, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t115604, uint32_t(5)); });
(void)({ const Value t115606 = P15_56890; ({ const Value t115607[] = {({ const Value t115608[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t115608, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t115606, NM(116), SITE(75329), t115607, uint32_t(2)); }); });
(void)({ const Value t115609[] = {P15_56890, TX(60), ({ const Value t115610[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115610, uint32_t(5)); })}; call(G.strip_564, undefined, t115609, uint32_t(3)); });
(void)({ const Value t115611[] = {P15_56890, TX(143), ({ const Value t115612[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t115612, uint32_t(5)); })}; call(G.strip_564, undefined, t115611, uint32_t(3)); });
(void)({ const Value t115613 = P15_56890; ({ const Value t115614[] = {TX(287), ({ const Value t115615[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t115615, uint32_t(5)); })}; invoke(t115613, NM(133), SITE(75330), t115614, uint32_t(2)); }); });
(void)({ const Value t115616[] = {P15_56890, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7226, undefined, t115616, uint32_t(7)); });
(void)({ const Value t115617 = P15_56890; ({ const Value t115618[] = {({ const Value t115619[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t115619, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115617, NM(117), SITE(75331), t115618, uint32_t(4)); }); });
(void)({ const Value t115620 = P15_56890; ({ const Value t115621[] = {({ const Value t115622[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t115622, uint32_t(5)); }), TX(165)}; invoke(t115620, NM(116), SITE(75332), t115621, uint32_t(2)); }); });
(void)({ const Value t115623 = P15_56890; ({ const Value t115624[] = {({ const Value t115625[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t115625, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t115623, NM(129), SITE(75333), t115624, uint32_t(3)); }); });
(void)({ const Value t115626 = P15_56890; ({ const Value t115627[] = {TX(144), ({ const Value t115628[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t115628, uint32_t(5)); })}; invoke(t115626, NM(133), SITE(75334), t115627, uint32_t(2)); }); });
return undefined;
}
// nose 16040
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56998 = c[0]; 
(void)({ const Value t116188[] = {P15_56998, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116188, uint32_t(5)); });
(void)({ const Value t116189[] = {P15_56998, ({ const Value t116190[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116190, uint32_t(4)); }), Value(function(w8425, "", 0, {P15_56998}, 2))}; call(G.inside3_452, undefined, t116189, uint32_t(3)); });
(void)({ const Value t116191[] = {P15_56998, TX(117), ({ const Value t116192[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116192, uint32_t(5)); })}; call(G.strip_564, undefined, t116191, uint32_t(3)); });
(void)({ const Value t116193[] = {P15_56998, TX(143), ({ const Value t116194[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116194, uint32_t(5)); })}; call(G.strip_564, undefined, t116193, uint32_t(3)); });
return undefined;
}
// SHAFT 19723
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value l_57713 = c[0]; 
return listed({({ const Value t121031[] = {({ const Value t121032[] = {get(l_57713, NM(250), SITE(77211)), get(l_57713, NM(262), SITE(77212)), Value(0.56)}; call(G.at2_635, undefined, t121032, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121031, uint32_t(3)); }), ({ const Value t121033[] = {({ const Value t121034[] = {get(l_57713, NM(250), SITE(77213)), get(l_57713, NM(262), SITE(77214)), Value(0.8)}; call(G.at2_635, undefined, t121034, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121033, uint32_t(3)); }), ({ const Value t121035[] = {get(l_57713, NM(262), SITE(77215)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121035, uint32_t(3)); })});
}
// nums 20218
Value w8619(const Call& c) { (void)c;     Value t_57875 = c[0]; 
return ({ const Value t121360 = ({ const Value t121359 = ({ const Value t121357 = t_57875; ({ const Value t121358[] = {regex(TX(256), "g")}; invoke(t121357, NM(309), SITE(77410), t121358, uint32_t(1)); }); }); truthy(t121359) ? t121359 : Value(array()); }); ({ const Value t121361[] = {Value(function(w8620, "", 1, {}, 2))}; invoke(t121360, NM(16), SITE(77411), t121361, uint32_t(1)); }); });
}
// function 27556
Value w8815(const Call& c) { (void)c;   const Value q2_58640 = c.fn->held_()[0];  Value v_58655 = c[0]; 
return f8813(v_58655, Value(1.0), q2_58640);
}
// c2 31579
Value f8997(Value u_59622, Value v_59623, Value x02_59613, Box* x_59620, Value y12_59616, Value y02_59615, Value x12_59614, Value P15_59612, Value col_59618, Value a2_59619) { 
double k0_59624 = Jmax(0.0, ({ double t132112 = (num(x02_59613) - num(x_59620->v)); (t132112 / (num(y12_59616) - num(y02_59615))); })); double k1_59625 = Jmin(1.0, ({ double t132113 = (num(x12_59614) - num(x_59620->v)); (t132113 / (num(y12_59616) - num(y02_59615))); }));
if ((k1_59625 > k0_59624)) {
(void)({ const Value t132114 = P15_59612; ({ const Value t132115[] = {glue({TX(89), ({ Value t132116 = x_59620->v; add(t132116, Value(((num(y12_59616) - num(y02_59615)) * k0_59624))); }), TX(1), add(u_59622, Value(((num(v_59623) - num(u_59622)) * k0_59624))), TX(69), ({ Value t132117 = x_59620->v; add(t132117, Value(((num(y12_59616) - num(y02_59615)) * k1_59625))); }), TX(1), add(u_59622, Value(((num(v_59623) - num(u_59622)) * k1_59625)))}), Value(0.4), col_59618, a2_59619}; invoke(t132114, NM(128), SITE(81462), t132115, uint32_t(4)); }); });
}
return undefined;
}
// dash 32642
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59914 = c[0]; 
(void)({ const Value t133963 = P15_59914; ({ const Value t133964[] = {TX(10510), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t133963, NM(116), SITE(82201), t133964, uint32_t(2)); }); });
(void)({ const Value t133965 = P15_59914; ({ const Value t133966[] = {TX(10511), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t133965, NM(127), SITE(82202), t133966, uint32_t(4)); }); });
(void)({ const Value t133967 = P15_59914; ({ const Value t133968[] = {TX(10512), Value(0.3), TX(92), Value(0.16)}; invoke(t133967, NM(117), SITE(82203), t133968, uint32_t(4)); }); });
Value H7_59915 = TX(10513);
(void)({ const Value t133969 = P15_59914; ({ const Value t133970[] = {H7_59915, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t133969, NM(116), SITE(82204), t133970, uint32_t(2)); }); });
(void)({ const Value t133971 = P15_59914; ({ const Value t133972[] = {TX(10514), Value(0.5), TX(70), Value(0.9)}; invoke(t133971, NM(117), SITE(82205), t133972, uint32_t(4)); }); });
(void)({ const Value t133973 = P15_59914; ({ const Value t133974[] = {TX(10515), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t133973, NM(116), SITE(82206), t133974, uint32_t(2)); }); });
(void)({ const Value t133975 = P15_59914; ({ const Value t133976[] = {({ const Value t133977[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t133977, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t133975, NM(116), SITE(82207), t133976, uint32_t(2)); }); });
for (Walk t133978(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t133978.next();) { const Value t133979 = listOf(t133978.now()); Value y_59917 = element(t133979, 0.0); Value h4_59918 = element(t133979, 1.0);
{
(void)({ const Value t133980 = P15_59914; ({ const Value t133981[] = {({ const Value t133982[] = {Value((-39.6)), y_59917, Value(11.4), h4_59918, Value(0.4)}; call(G.box5_806, undefined, t133982, uint32_t(5)); }), TX(70)}; invoke(t133980, NM(116), SITE(82208), t133981, uint32_t(2)); }); });
(void)({ const Value t133983 = P15_59914; ({ const Value t133984[] = {({ const Value t133985[] = {Value((-39.6)), y_59917, Value(11.4), h4_59918, Value(0.4)}; call(G.box5_806, undefined, t133985, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t133983, NM(117), SITE(82209), t133984, uint32_t(4)); }); });
{ double k_59919 = 0.0;
for (; (k_59919 < 4.0); (k_59919 = (k_59919 + 1.0))) {
(void)({ const Value t133987 = P15_59914; ({ const Value t133988[] = {glue({TX(10206), Value(({ double t133990 = ((num(y_59917) - (num(h4_59918) / 2.0)) + 1.0); (t133990 + (({ double t133989 = k_59919; (t133989 * (num(h4_59918) - 1.0)); }) / 3.4)); })), TX(10516)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t133987, NM(117), SITE(82210), t133988, uint32_t(4)); }); });
} }
{ double k_59920 = 0.0;
for (; (k_59920 < 4.0); (k_59920 = (k_59920 + 1.0))) {
(void)({ const Value t133992 = P15_59914; ({ const Value t133993[] = {glue({TX(89), Value(((-43.4) + (k_59920 * 2.6))), TX(1), Value(((num(y_59917) - (num(h4_59918) / 2.0)) + 0.4)), TX(2726), Value((num(h4_59918) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t133992, NM(117), SITE(82211), t133993, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t133994 = P15_59914; ({ const Value t133995[] = {({ const Value t133996[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t133996, uint32_t(5)); }), TX(70)}; invoke(t133994, NM(116), SITE(82212), t133995, uint32_t(2)); }); });
(void)({ const Value t133997 = P15_59914; ({ const Value t133998[] = {({ const Value t133999[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t133999, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t133997, NM(117), SITE(82213), t133998, uint32_t(4)); }); });
(void)({ const Value t134000 = P15_59914; ({ const Value t134001[] = {({ const Value t134002[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134002, uint32_t(3)); }), TX(70)}; invoke(t134000, NM(116), SITE(82214), t134001, uint32_t(2)); }); });
(void)({ const Value t134003 = P15_59914; ({ const Value t134004[] = {({ const Value t134005[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134005, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134003, NM(117), SITE(82215), t134004, uint32_t(4)); }); });
(void)({ const Value t134006 = P15_59914; ({ const Value t134007[] = {TX(10517), Value(0.5), TX(152), Value(0.8)}; invoke(t134006, NM(117), SITE(82216), t134007, uint32_t(4)); }); });
(void)({ const Value t134008 = P15_59914; ({ const Value t134009[] = {({ const Value t134010[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134010, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134008, NM(116), SITE(82217), t134009, uint32_t(2)); }); });
(void)({ const Value t134011 = P15_59914; ({ const Value t134012[] = {({ const Value t134013[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134013, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134011, NM(117), SITE(82218), t134012, uint32_t(4)); }); });
(void)({ const Value t134014 = P15_59914; ({ const Value t134015[] = {TX(10518), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134014, NM(116), SITE(82219), t134015, uint32_t(3)); }); });
for (Walk t134016(listed({Value(25.4)})); t134016.next();) { Value x_59921 = t134016.now();
{
(void)({ const Value t134017 = P15_59914; ({ const Value t134018[] = {({ const Value t134019[] = {x_59921, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134019, uint32_t(5)); }), TX(70)}; invoke(t134017, NM(116), SITE(82220), t134018, uint32_t(2)); }); });
(void)({ const Value t134020 = P15_59914; ({ const Value t134021[] = {({ const Value t134022[] = {x_59921, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134022, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134020, NM(117), SITE(82221), t134021, uint32_t(4)); }); });
}
}
(void)({ const Value t134023 = P15_59914; ({ const Value t134024[] = {({ const Value t134025[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134025, uint32_t(5)); }), TX(70)}; invoke(t134023, NM(116), SITE(82222), t134024, uint32_t(2)); }); });
for (Walk t134026(listed({Value(35.2), Value(47.6)})); t134026.next();) { Value x_59922 = t134026.now();
{
{ double k_59923 = 0.0;
for (; (k_59923 < 5.0); (k_59923 = (k_59923 + 1.0))) {
(void)({ const Value t134028 = P15_59914; ({ const Value t134029[] = {glue({TX(89), Value((num(x_59922) - 5.6)), TX(1), Value(((-28.6) + (k_59923 * 1.3))), TX(10519)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134028, NM(117), SITE(82223), t134029, uint32_t(4)); }); });
} }
{ double k_59924 = 0.0;
for (; (k_59924 < 4.0); (k_59924 = (k_59924 + 1.0))) {
(void)({ const Value t134031 = P15_59914; ({ const Value t134032[] = {glue({TX(89), Value(({ double t134033 = (num(x_59922) - 4.2); (t134033 + (k_59924 * 2.8)); })), TX(10520)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134031, NM(117), SITE(82224), t134032, uint32_t(4)); }); });
} }
}
}
for (Walk t134034(listed({Value(32.0), Value(40.6), Value(49.4)})); t134034.next();) { Value x_59925 = t134034.now();
{
(void)({ const Value t134035 = P15_59914; ({ const Value t134036[] = {({ const Value t134037[] = {x_59925, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134037, uint32_t(3)); }), TX(70)}; invoke(t134035, NM(116), SITE(82225), t134036, uint32_t(2)); }); });
(void)({ const Value t134038 = P15_59914; ({ const Value t134039[] = {({ const Value t134040[] = {x_59925, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134040, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134038, NM(117), SITE(82226), t134039, uint32_t(4)); }); });
(void)({ const Value t134041 = P15_59914; ({ const Value t134042[] = {glue({TX(89), x_59925, TX(10521)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134041, NM(117), SITE(82227), t134042, uint32_t(4)); }); });
}
}
(void)({ const Value t134043 = P15_59914; ({ const Value t134044[] = {({ const Value t134045[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134045, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134043, NM(116), SITE(82228), t134044, uint32_t(2)); }); });
(void)({ const Value t134046 = P15_59914; ({ const Value t134047[] = {({ const Value t134048[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134048, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134046, NM(117), SITE(82229), t134047, uint32_t(4)); }); });
(void)({ const Value t134049 = P15_59914; ({ const Value t134050[] = {({ const Value t134051[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134051, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134049, NM(116), SITE(82230), t134050, uint32_t(2)); }); });
for (Walk t134052(listed({Value(31.4), Value(50.6)})); t134052.next();) { Value x_59926 = t134052.now();
{
(void)({ const Value t134053 = P15_59914; ({ const Value t134054[] = {({ const Value t134055[] = {x_59926, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134055, uint32_t(3)); }), TX(129)}; invoke(t134053, NM(116), SITE(82231), t134054, uint32_t(2)); }); });
}
}
{ double k_59927 = 0.0;
for (; (k_59927 < 5.0); (k_59927 = (k_59927 + 1.0))) {
(void)({ const Value t134057 = P15_59914; ({ const Value t134058[] = {({ const Value t134059[] = {Value((36.4 + (k_59927 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134059, uint32_t(5)); }), TX(129)}; invoke(t134057, NM(116), SITE(82232), t134058, uint32_t(2)); }); });
} }
(void)({ const Value t134060 = P15_59914; ({ const Value t134061[] = {({ const Value t134062[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134062, uint32_t(5)); }), TX(70)}; invoke(t134060, NM(116), SITE(82233), t134061, uint32_t(2)); }); });
Value G22_59916 = TX(10522);
(void)({ const Value t134063 = P15_59914; ({ const Value t134064[] = {G22_59916, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134063, NM(127), SITE(82234), t134064, uint32_t(4)); }); });
(void)({ const Value t134065 = P15_59914; ({ const Value t134066[] = {G22_59916, Value(0.45), TX(70), Value(0.7)}; invoke(t134065, NM(117), SITE(82235), t134066, uint32_t(4)); }); });
(void)({ const Value t134067 = P15_59914; ({ const Value t134068[] = {({ const Value t134069[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134069, uint32_t(5)); }), TX(70)}; invoke(t134067, NM(116), SITE(82236), t134068, uint32_t(2)); }); });
(void)({ const Value t134070 = P15_59914; ({ const Value t134071[] = {({ const Value t134072[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134072, uint32_t(5)); }), TX(70)}; invoke(t134070, NM(116), SITE(82237), t134071, uint32_t(2)); }); });
{ double k_59928 = 0.0;
for (; (k_59928 < 4.0); (k_59928 = (k_59928 + 1.0))) {
(void)({ const Value t134074 = P15_59914; ({ const Value t134075[] = {glue({TX(10523), Value(((-28.6) + (k_59928 * 1.3))), TX(8377)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134074, NM(117), SITE(82238), t134075, uint32_t(4)); }); });
} }
(void)({ const Value t134076[] = {P15_59914, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134076, uint32_t(5)); });
return undefined;
}
// draw 35543
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60904 = c[0]; Value L5_60905 = c[1]; Value X_60906 = c[2]; 
const Value t139369 = listOf(({ const Value t139368[] = {P15_60904, L5_60905, X_60906, made(SHAPE(1477), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139368, uint32_t(4)); })); Value x_60907 = element(t139369, 0.0); Value y_60908 = element(t139369, 1.0);
(void)({ const Value t139370[] = {P15_60904, ({ const Value t139371[] = {Value((num(x_60907) * 0.66)), Value(0.0), Value((num(x_60907) * 0.34)), Value((num(y_60908) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139371, uint32_t(5)); }), Value(0.0), y_60908, Value(0.1)}; call(G.raise_929, undefined, t139370, uint32_t(5)); });
(void)({ const Value t139372[] = {P15_60904, ({ const Value t139373[] = {Value((num(x_60907) * 0.66)), Value(0.0), Value((num(x_60907) * 0.34)), Value((num(y_60908) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139373, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139372, uint32_t(4)); });
Value q2_60909 = ({ const Value t139374[] = {Value((num(L5_60905) - 26.0))}; call(X_60906, undefined, t139374, uint32_t(1)); });
(void)({ const Value t139375[] = {P15_60904, Value((num(({ const Value t139376[] = {Value(4.0)}; call(X_60906, undefined, t139376, uint32_t(1)); })) * 0.86)), Value((num(q2_60909) * 0.76)), Value(0.0), add(L5_60905, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139375, uint32_t(8)); });
(void)({ const Value t139377[] = {P15_60904, Value((num(q2_60909) * 0.54)), Value((num(q2_60909) * 0.88)), Value((num(L5_60905) - 36.0)), Value((num(L5_60905) - 15.0))}; call(G.lid3_933, undefined, t139377, uint32_t(5)); });
return undefined;
}
// hex2 35602
Value w9200(const Call& c) { (void)c;     Value s2_60947 = c[0]; 
return ({ const Value t139429 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139430[] = {Value(function(w9201, "", 1, {s2_60947}, 2))}; invoke(t139429, NM(16), SITE(83971), t139430, uint32_t(1)); }); });
}
// at 35660
Value w9214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_60999 = c[0]; Value h4_61000 = c[1]; Value t139527 = c[2]; if (t139527.undef()) t139527 = Value(0.0); Value o_61001 = t139527; 
double z_61002 = Jmax(8.0, (num(get(self, NM(493), SITE(84013))) - num(b_60999))); double u0_61003 = (({ double t139528 = G.F2_944; (t139528 * num(get(self, NM(4), SITE(84014)))); }) / z_61002);
return listed({Value((({ double t139529 = G.F2_944; (t139529 * (num(get(self, NM(4), SITE(84015))) - num(o_61001))); }) / z_61002)), Value(({ Value t139532 = ({ const Value t139530 = self; ({ const Value t139531[] = {Value(u0_61003)}; invoke(t139530, NM(13), SITE(84016), t139531, uint32_t(1)); }); }); (num(t139532) - ((G.F2_944 * num(h4_61000)) / z_61002)); }))});
}
// function 36573
Value w9301(const Call& c) { (void)c;   const Value u_61355 = c.fn->held_()[0]; const Value v_61356 = c.fn->held_()[1];  const Value t140849 = listOf(c[0]); Value a2_61357 = element(t140849, 0.0); Value b_61358 = element(t140849, 1.0); 
return listed({add(u_61355, a2_61357), add(v_61356, b_61358)});
}
// script 37655
Value w9385(const Call& c) { (void)c;     Value t_61640 = c[0]; 
{ double i_61641 = 0.0;
for (; ({ double t141974 = i_61641; less(Value(t141974), lengthOf(t_61640, SITE(85238)), 0); }); (i_61641 = (i_61641 + 1.0))) {
{
Value c2_61642 = ({ const Value t141975 = t_61640; ({ const Value t141976[] = {Value(i_61641)}; invoke(t141975, NM(513), SITE(85239), t141976, uint32_t(1)); }); });
if ((less(c2_61642, Value(1536.0), 3) && less(c2_61642, Value(1792.0), 0))) {
return TX(11588);
}
if ((less(c2_61642, Value(2304.0), 3) && less(c2_61642, Value(2432.0), 0))) {
return TX(11589);
}
if ((less(c2_61642, Value(3584.0), 3) && less(c2_61642, Value(3712.0), 0))) {
return TX(1274);
}
if ((less(c2_61642, Value(4096.0), 3) && less(c2_61642, Value(4256.0), 0))) {
return TX(11590);
}
if ((less(c2_61642, Value(6016.0), 3) && less(c2_61642, Value(6144.0), 0))) {
return TX(762);
}
}
} }
return TX(2);
}
// function 38759
Value w9483(const Call& c) { (void)c;     Value p_62026 = c[0]; 
return Value(equal(get(p_62026, NM(83), SITE(85702)), TX(11594)));
}
// whiteship 40619
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62559 = c[0]; Value i_62560 = c[1]; Value T6_62561 = c[2]; 
const Value t143580 = T6_62561; needObject(t143580); Value r4_62562 = get(t143580, NM(61), SITE(86481)); Value R6_62563 = ({ const Value t143581[] = {K2_62559}; call(G.river_1197, undefined, t143581, uint32_t(1)); });
if (!truthy(R6_62563)) {
return undefined;
}
double dir_62564 = (less(({ const Value t143582[] = {Value(2.0)}; call(r4_62562, undefined, t143582, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62565 = ({ Value t143585 = get(i_62560, NM(103), SITE(86482)); add(t143585, ({ const Value t143583[] = {K2_62559, Value(480.0), Value(4.4), ({ const Value t143584[] = {Value(3.0)}; call(r4_62562, undefined, t143584, uint32_t(1)); }), Value(dir_62564)}; call(G.run4_1198, undefined, t143583, uint32_t(5)); })); }); Value z_62566 = get(i_62560, NM(493), SITE(86483)); double m3_62567 = ({ Value t143586 = get(K2_62559, NM(116), SITE(86484)); (num(t143586) / num(add(z_62566, get(K2_62559, NM(587), SITE(86485))))); }); Value X_62568 = ({ const Value t143587 = K2_62559; ({ const Value t143588[] = {x_62565, z_62566}; invoke(t143587, NM(592), SITE(86486), t143588, uint32_t(2)); }); });
if ((less(X_62568, Value((num(get(get(K2_62559, NM(476), SITE(86487)), NM(7), SITE(86488))) - (60.0 * m3_62567))), 0) || less(X_62568, add(get(K2_62559, NM(595), SITE(86489)), Value((60.0 * m3_62567))), 1))) {
return undefined;
}
Value y_62569 = ({ const Value t143589 = K2_62559; ({ const Value t143590[] = {get(R6_62563, NM(702), SITE(86490)), z_62566}; invoke(t143589, NM(593), SITE(86491), t143590, uint32_t(2)); }); }); Value P15_62570 = ({ const Value t143591[] = {K2_62559, X_62568, y_62569, Value(m3_62567), get(T6_62561, NM(49), SITE(86492)), Value(dir_62564)}; call(G.pen_1193, undefined, t143591, uint32_t(6)); }); Value wh_62571 = ({ const Value t143592 = T6_62561; ({ const Value t143593[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143592, NM(559), SITE(86493), t143593, uint32_t(1)); }); });
(void)({ const double t143594 = 0.9; set(get(K2_62559, NM(186), SITE(86494)), NM(290), Value(t143594), SITE(86495)); t143594; });
(void)({ const Value t143595[] = {K2_62559, Value((num(X_62568) - ((dir_62564 * 25.0) * m3_62567))), y_62569, Value(m3_62567), Value(dir_62564), Value(22.0)}; call(G.wake_1199, undefined, t143595, uint32_t(6)); });
(void)({ const Value t143596 = P15_62570; ({ const Value t143597[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143598 = T6_62561; ({ const Value t143599[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143598, NM(559), SITE(86496), t143599, uint32_t(1)); }); })}; invoke(t143596, NM(562), SITE(86497), t143597, uint32_t(2)); }); });
(void)({ const Value t143600 = P15_62570; ({ const Value t143601[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62571}; invoke(t143600, NM(562), SITE(86498), t143601, uint32_t(2)); }); });
(void)({ const Value t143602 = P15_62570; ({ const Value t143603[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62571}; invoke(t143602, NM(562), SITE(86499), t143603, uint32_t(2)); }); });
{ double a2_62572 = (-22.6);
for (; (a2_62572 < 16.0); (void)(a2_62572 = (a2_62572 + 2.6))) {
(void)({ const Value t143605 = P15_62570; ({ const Value t143606[] = {Value(a2_62572), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143607[] = {K2_62559, Value(0.1)}; call(G.pane5_1194, undefined, t143607, uint32_t(2)); }), Value(false)}; invoke(t143605, NM(476), SITE(86500), t143606, uint32_t(6)); }); });
} }
{ double a2_62573 = (-20.6);
for (; (a2_62573 < 8.0); (void)(a2_62573 = (a2_62573 + 2.6))) {
(void)({ const Value t143609 = P15_62570; ({ const Value t143610[] = {Value(a2_62573), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143611[] = {K2_62559, Value(0.1)}; call(G.pane5_1194, undefined, t143611, uint32_t(2)); }), Value(false)}; invoke(t143609, NM(476), SITE(86501), t143610, uint32_t(6)); }); });
} }
(void)({ const Value t143612 = P15_62570; ({ const Value t143613[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62561, NM(49), SITE(86502)), Value(0.7)}; invoke(t143612, NM(210), SITE(86503), t143613, uint32_t(3)); }); });
{ double e_62574 = 0.0;
for (; (e_62574 < 14.0); (e_62574 = (e_62574 + 1.0))) {
if (((less(({ const Value t143615[] = {Value(10.0), Value(e_62574)}; call(r4_62562, undefined, t143615, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143617 = get(get(K2_62559, NM(207), SITE(86504)), NM(630), SITE(86505)); less(t143617, Value((1.0 - (5.0 * num(({ const Value t143616[] = {Value(12.0), Value(e_62574)}; call(r4_62562, undefined, t143616, uint32_t(2)); }))))), 1); })) && ({ Value t143619 = get(get(K2_62559, NM(501), SITE(86506)), NM(489), SITE(86507)); less(t143619, Value((0.05 + (0.1 * num(({ const Value t143618[] = {Value(13.0), Value(e_62574)}; call(r4_62562, undefined, t143618, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143625 = get(K2_62559, NM(186), SITE(86509)); ({ const Value t143624 = ({ const Value t143620 = T6_62561; ({ const Value t143621[] = {({ Value t143623 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143623, double(i32((num(({ const Value t143622[] = {Value(11.0), Value(e_62574)}; call(r4_62562, undefined, t143622, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143620, NM(559), SITE(86508), t143621, uint32_t(1)); }); }); set(t143625, NM(27), t143624, SITE(86510)); t143624; }); });
(void)({ const Value t143626 = get(K2_62559, NM(186), SITE(86511)); ({ const Value t143627[] = {({ const Value t143628 = P15_62570; ({ const Value t143629[] = {Value(((-20.5) + (e_62574 * 2.1)))}; invoke(t143628, NM(477), SITE(86512), t143629, uint32_t(1)); }); }), ({ const Value t143630 = P15_62570; ({ const Value t143631[] = {Value(8.0)}; invoke(t143630, NM(560), SITE(86513), t143631, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62567))), Value(Jmax(1.2, (1.1 * m3_62567)))}; invoke(t143626, NM(46), SITE(86514), t143627, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143632 = P15_62570; ({ const Value t143633[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62571}; invoke(t143632, NM(476), SITE(86515), t143633, uint32_t(5)); }); });
(void)({ const Value t143634[] = {K2_62559, Value((num(X_62568) - (25.0 * m3_62567))), add(X_62568, Value((25.0 * m3_62567))), y_62569, Value((1.4 * m3_62567))}; call(G.mirror4_1200, undefined, t143634, uint32_t(5)); });
return undefined;
}
// spikes 41402
Value w9668(const Call& c) { (void)c;     Value P15_63023 = c[0]; Value l_63024 = c[1]; Value q2_63025 = c[2]; 
const Value t144748 = P15_63023; needObject(t144748); Value c2_63026 = get(t144748, NM(186), SITE(87191));
(void)({ const Value t144749 = c2_63026; invoke(t144749, NM(119), SITE(87192), nullptr, uint32_t(0)); });
for (Walk t144750(l_63024); t144750.next();) { const Value t144751 = listOf(t144750.now()); Value a2_63027 = element(t144751, 0.0); Value b_63028 = element(t144751, 1.0); Value w_63029 = element(t144751, 2.0); Value h4_63030 = element(t144751, 3.0);
{
(void)({ const Value t144752 = c2_63026; ({ const Value t144753[] = {({ const Value t144754 = P15_63023; ({ const Value t144755[] = {Value((num(a2_63027) - (num(w_63029) / 2.0)))}; invoke(t144754, NM(477), SITE(87193), t144755, uint32_t(1)); }); }), ({ const Value t144756 = P15_63023; ({ const Value t144757[] = {b_63028}; invoke(t144756, NM(560), SITE(87194), t144757, uint32_t(1)); }); })}; invoke(t144752, NM(326), SITE(87195), t144753, uint32_t(2)); }); });
(void)({ const Value t144758 = c2_63026; ({ const Value t144759[] = {({ const Value t144760 = P15_63023; ({ const Value t144761[] = {Value((num(a2_63027) - (num(w_63029) * 0.4)))}; invoke(t144760, NM(477), SITE(87196), t144761, uint32_t(1)); }); }), ({ const Value t144762 = P15_63023; ({ const Value t144763[] = {add(b_63028, Value((num(h4_63030) * 0.34)))}; invoke(t144762, NM(560), SITE(87197), t144763, uint32_t(1)); }); })}; invoke(t144758, NM(276), SITE(87198), t144759, uint32_t(2)); }); });
(void)({ const Value t144764 = c2_63026; ({ const Value t144765[] = {({ const Value t144766 = P15_63023; ({ const Value t144767[] = {Value((num(a2_63027) - (num(w_63029) * 0.62)))}; invoke(t144766, NM(477), SITE(87199), t144767, uint32_t(1)); }); }), ({ const Value t144768 = P15_63023; ({ const Value t144769[] = {add(b_63028, Value((num(h4_63030) * 0.36)))}; invoke(t144768, NM(560), SITE(87200), t144769, uint32_t(1)); }); })}; invoke(t144764, NM(276), SITE(87201), t144765, uint32_t(2)); }); });
(void)({ const Value t144770 = c2_63026; ({ const Value t144771[] = {({ const Value t144772 = P15_63023; ({ const Value t144773[] = {a2_63027}; invoke(t144772, NM(477), SITE(87202), t144773, uint32_t(1)); }); }), ({ const Value t144774 = P15_63023; ({ const Value t144775[] = {add(b_63028, h4_63030)}; invoke(t144774, NM(560), SITE(87203), t144775, uint32_t(1)); }); })}; invoke(t144770, NM(276), SITE(87204), t144771, uint32_t(2)); }); });
(void)({ const Value t144776 = c2_63026; ({ const Value t144777[] = {({ const Value t144778 = P15_63023; ({ const Value t144779[] = {add(a2_63027, Value((num(w_63029) * 0.62)))}; invoke(t144778, NM(477), SITE(87205), t144779, uint32_t(1)); }); }), ({ const Value t144780 = P15_63023; ({ const Value t144781[] = {add(b_63028, Value((num(h4_63030) * 0.36)))}; invoke(t144780, NM(560), SITE(87206), t144781, uint32_t(1)); }); })}; invoke(t144776, NM(276), SITE(87207), t144777, uint32_t(2)); }); });
(void)({ const Value t144782 = c2_63026; ({ const Value t144783[] = {({ const Value t144784 = P15_63023; ({ const Value t144785[] = {add(a2_63027, Value((num(w_63029) * 0.4)))}; invoke(t144784, NM(477), SITE(87208), t144785, uint32_t(1)); }); }), ({ const Value t144786 = P15_63023; ({ const Value t144787[] = {add(b_63028, Value((num(h4_63030) * 0.34)))}; invoke(t144786, NM(560), SITE(87209), t144787, uint32_t(1)); }); })}; invoke(t144782, NM(276), SITE(87210), t144783, uint32_t(2)); }); });
(void)({ const Value t144788 = c2_63026; ({ const Value t144789[] = {({ const Value t144790 = P15_63023; ({ const Value t144791[] = {add(a2_63027, Value((num(w_63029) / 2.0)))}; invoke(t144790, NM(477), SITE(87211), t144791, uint32_t(1)); }); }), ({ const Value t144792 = P15_63023; ({ const Value t144793[] = {b_63028}; invoke(t144792, NM(560), SITE(87212), t144793, uint32_t(1)); }); })}; invoke(t144788, NM(276), SITE(87213), t144789, uint32_t(2)); }); });
(void)({ const Value t144794 = c2_63026; invoke(t144794, NM(277), SITE(87214), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144797 = ({ const Value t144795 = P15_63023; ({ const Value t144796[] = {q2_63025}; invoke(t144795, NM(178), SITE(87215), t144796, uint32_t(1)); }); }); set(c2_63026, NM(27), t144797, SITE(87216)); t144797; });
(void)({ const Value t144798 = c2_63026; invoke(t144798, NM(204), SITE(87217), nullptr, uint32_t(0)); });
if (less(get(P15_63023, NM(302), SITE(87218)), Value(1.2), 1)) {
{
(void)({ const Value t144799 = get(P15_63023, NM(633), SITE(87219)); set(c2_63026, NM(289), t144799, SITE(87220)); t144799; });
(void)({ const double t144800 = 0.7; set(c2_63026, NM(290), Value(t144800), SITE(87221)); t144800; });
(void)({ const Value t144801 = c2_63026; invoke(t144801, NM(291), SITE(87222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wet 41649
Value w9689(const Call& c) { (void)c;     Value K2_63108 = c[0]; 
return ({ const Value t144931 = get(({ Value t144929 = get(K2_63108, NM(646), SITE(87336)); element(t144929, get(K2_63108, NM(647), SITE(87337))); }), NM(701), SITE(87338)); truthy(t144931) ? t144931 : get(({ Value t144930 = get(K2_63108, NM(646), SITE(87339)); element(t144930, get(K2_63108, NM(649), SITE(87340))); }), NM(701), SITE(87341)); });
}
// band7 42354
Value f9791(double lo_63568, double hi_63569, Value fill_63570, Value c2_63554, Value N8_63553, Value l_63552) { 
(void)({ const Value t146140 = c2_63554; invoke(t146140, NM(119), SITE(88128), nullptr, uint32_t(0)); });
{ double n3_63571 = 1.0;
for (; ({ double t146142 = n3_63571; (t146142 < (num(N8_63553) - 1.0)); }); (n3_63571 = (n3_63571 + 1.0))) {
(void)({ const Value t146143 = c2_63554; const Value t146144 = element(t146143, ((n3_63571 > 1.0) ? TX(257) : TX(258))); ({ const Value t146145[] = {element(element(l_63552, n3_63571), 0.0), element(element(l_63552, n3_63571), lo_63568)}; call(t146144, t146143, t146145, uint32_t(2)); }); });
} }
{ double n3_63572 = (num(N8_63553) - 2.0);
for (; (n3_63572 > 0.0); (n3_63572 = (n3_63572 - 1.0))) {
(void)({ const Value t146147 = c2_63554; ({ const Value t146148[] = {element(element(l_63552, n3_63572), 0.0), element(element(l_63552, n3_63572), hi_63569)}; invoke(t146147, NM(276), SITE(88129), t146148, uint32_t(2)); }); });
} }
(void)({ const Value t146149 = c2_63554; invoke(t146149, NM(277), SITE(88130), nullptr, uint32_t(0)); });
(void)({ const Value t146150 = fill_63570; set(c2_63554, NM(27), t146150, SITE(88131)); t146150; });
(void)({ const Value t146151 = c2_63554; invoke(t146151, NM(204), SITE(88132), nullptr, uint32_t(0)); });
return undefined;
}
// function 42476
Value w9807(const Call& c) { (void)c;     Value __63657 = c[0]; Value e_63658 = c[1]; 
return listed({listed({Value(({ double t146450 = ((-8.6) + (num(e_63658) * 0.76)); (t146450 + (0.14 * Jmod(num(e_63658), 3.0))); })), Value((truthy(double(i32(num(e_63658)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146451 = ((-8.55) + (num(e_63658) * 0.76)); (t146451 + (0.1 * Jmod(num(e_63658), 4.0))); })), Value((truthy(double(i32(num(e_63658)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// merlons 45780
Value f10028(double a2_65253, double b_65254, double w_65255, Value q2_65256, Value P15_65245, Value T6_65239, double g_65240) { 
{ double e_65257 = 0.0;
for (; (e_65257 <= std::floor(((w_65255 / 2.4) - 0.5))); (e_65257 = (e_65257 + 1.0))) {
(void)({ const Value t151353 = P15_65245; ({ const Value t151354[] = {Value(((a2_65253 + (e_65257 * 2.4)) + 0.2)), Value((b_65254 - 0.1)), Value(1.3), Value(1.5), q2_65256, Value(((num(get(T6_65239, NM(302), SITE(91596))) * g_65240) > 1.2))}; invoke(t151353, NM(476), SITE(91597), t151354, uint32_t(6)); }); });
} }
return undefined;
}
// maytree 47487
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65958 = c[0]; Value q2_65959 = c[1]; Value T6_65960 = c[2]; 
Value P15_65961 = f477(K2_65958, T6_65960, undefined); double h4_65962 = 17.0;
{ double e_65963 = 0.0;
for (; (e_65963 < 17.0); (e_65963 = (e_65963 + 1.0))) {
(void)({ const Value t152829 = P15_65961; ({ const Value t152830[] = {listed({listed({listed({Value(0.0), Value(((e_65963 * h4_65962) / 17.0))}), listed({Value(0.0), Value((((e_65963 + 1.0) * h4_65962) / 17.0))})})}), (truthy(double(i32(e_65963) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_65960, NM(302), SITE(92515))))))}; invoke(t152829, NM(210), SITE(92516), t152830, uint32_t(3)); }); });
} }
for (Walk t152831(listed({listed({Value((h4_65962 - 1.4)), Value(0.9)}), listed({Value((h4_65962 - 3.4)), Value(1.3)})})); t152831.next();) { const Value t152832 = listOf(t152831.now()); Value b_65964 = element(t152832, 0.0); Value r4_65965 = element(t152832, 1.0);
{
(void)({ const Value t152833 = get(P15_65961, NM(186), SITE(92517)); invoke(t152833, NM(119), SITE(92518), nullptr, uint32_t(0)); });
(void)({ const Value t152834 = get(P15_65961, NM(186), SITE(92519)); ({ const Value t152835[] = {({ const Value t152836 = P15_65961; ({ const Value t152837[] = {Value(0.0)}; invoke(t152836, NM(477), SITE(92520), t152837, uint32_t(1)); }); }), ({ const Value t152838 = P15_65961; ({ const Value t152839[] = {b_65964}; invoke(t152838, NM(560), SITE(92521), t152839, uint32_t(1)); }); }), Value((num(r4_65965) * num(get(T6_65960, NM(302), SITE(92522))))), Value((0.3 * num(get(T6_65960, NM(302), SITE(92523))))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t152834, NM(324), SITE(92524), t152835, uint32_t(7)); }); });
(void)({ Value t152843 = get(P15_65961, NM(186), SITE(92526)); ({ const Value t152842 = ({ const Value t152840 = T6_65960; ({ const Value t152841[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152840, NM(204), SITE(92525), t152841, uint32_t(1)); }); }); set(t152843, NM(289), t152842, SITE(92527)); t152842; }); });
(void)({ Value t152845 = get(P15_65961, NM(186), SITE(92529)); ({ const double t152844 = Jmax(1.4, (0.26 * num(get(T6_65960, NM(302), SITE(92528))))); set(t152845, NM(290), Value(t152844), SITE(92530)); t152844; }); });
(void)({ const Value t152846 = get(P15_65961, NM(186), SITE(92531)); invoke(t152846, NM(291), SITE(92532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152847 = P15_65961; ({ const Value t152848[] = {Value(0.0), Value((h4_65962 - 0.4)), Value(2.4), TX(537), Value(1.0)}; invoke(t152847, NM(574), SITE(92533), t152848, uint32_t(5)); }); });
{ double e_65966 = 0.0;
for (; (e_65966 < 5.0); (e_65966 = (e_65966 + 1.0))) {
for (Walk t152850(listed({Value((-1.0)), Value(1.0)})); t152850.next();) { Value d_65967 = t152850.now();
{
(void)({ const Value t152851 = P15_65961; ({ const Value t152852[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_65966 * 1.7)))}), listed({Value((num(d_65967) * 1.5)), Value((4.6 + (e_65966 * 1.7)))})})}), get(P15_65961, NM(190), SITE(92534)), Value(0.8)}; invoke(t152851, NM(210), SITE(92535), t152852, uint32_t(3)); }); });
(void)({ const Value t152853 = P15_65961; ({ const Value t152854[] = {Value((less(d_65967, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_65966 * 1.7))), Value(0.85), Value(0.9), ({ Value t152856 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152856, Jmod(({ double t152855 = (e_65966 * 2.0); (t152855 + (less(d_65967, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152853, NM(476), SITE(92536), t152854, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// farmshop 47629
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66047 = c[0]; Value q2_66048 = c[1]; Value T6_66049 = c[2]; 
Value P15_66050 = f477(K2_66047, T6_66049, undefined);
(void)({ const Value t153047 = P15_66050; ({ const Value t153048[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.5)}; invoke(t153047, NM(568), SITE(92639), t153048, uint32_t(8)); }); });
(void)({ const Value t153049 = P15_66050; ({ const Value t153050[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t153049, NM(476), SITE(92640), t153050, uint32_t(5)); }); });
(void)({ const Value t153051 = P15_66050; ({ const Value t153052[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_66048, NM(495), SITE(92641))}; invoke(t153051, NM(569), SITE(92642), t153052, uint32_t(9)); }); });
(void)({ const Value t153053 = P15_66050; ({ const Value t153054[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_66048, NM(495), SITE(92643)), Value(1.0))}; invoke(t153053, NM(569), SITE(92644), t153054, uint32_t(9)); }); });
(void)({ const Value t153055 = P15_66050; ({ const Value t153056[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t153055, NM(476), SITE(92645), t153056, uint32_t(5)); }); });
(void)({ const Value t153057 = P15_66050; ({ const Value t153058[] = {TX(11765), Value(0.0), Value(3.17), Value(0.56)}; invoke(t153057, NM(39), SITE(92646), t153058, uint32_t(4)); }); });
bool fall3_66051 = (less(({ const Value t153059[] = {K2_66047}; call(G.doyOf_1165, undefined, t153059, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t153060[] = {K2_66047}; call(G.doyOf_1165, undefined, t153060, uint32_t(1)); }), Value(325.0), 0));
{ double e_66052 = 0.0;
for (; (e_66052 < 5.0); (e_66052 = (e_66052 + 1.0))) {
if (fall3_66051) {
(void)({ const Value t153062 = P15_66050; ({ const Value t153063[] = {Value((3.7 + (e_66052 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t153064 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t153064, double(i32(e_66052) & i32(1.0))); })}; invoke(t153062, NM(564), SITE(92647), t153063, uint32_t(5)); }); });
} else {
if ((e_66052 < 3.0)) {
{
(void)({ const Value t153065 = P15_66050; ({ const Value t153066[] = {Value((3.4 + (e_66052 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t153065, NM(476), SITE(92648), t153066, uint32_t(5)); }); });
(void)({ const Value t153067[] = {({ Obj* t153068 = object(2); copyInto(t153068, P15_66050); t153068->put(NM(349), Value(function(w10185, "disc", 5, {P15_66050}, 2))); Value{t153068}; }), Value((3.52 + (e_66052 * 1.15))), Value(0.78), Value(6.0), ({ Value t153069 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t153069, e_66052); }), Value(0.11)}; call(G.heap_1452, undefined, t153067, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t153070 = P15_66050; ({ const Value t153071[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t153070, NM(562), SITE(92649), t153071, uint32_t(2)); }); });
(void)({ const Value t153072 = P15_66050; ({ const Value t153073[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_66050, NM(190), SITE(92650)), Value(0.9)}; invoke(t153072, NM(210), SITE(92651), t153073, uint32_t(3)); }); });
if (truthy(({ const Value t153074[] = {K2_66047}; call(G.out_1443, undefined, t153074, uint32_t(1)); }))) {
{
(void)({ const Value t153075[] = {K2_66047, q2_66048, Value(2.2), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one5_1445, undefined, t153075, uint32_t(4)); });
if (less(({ const Value t153076 = T6_66049; ({ const Value t153077[] = {Value(3.0)}; invoke(t153076, NM(61), SITE(92652), t153077, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153078[] = {K2_66047, q2_66048, Value((-4.8)), made(SHAPE(272), {Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t153078, uint32_t(5)); });
}
}
}
return undefined;
}
// songthaew 49781
Value w10297(const Call& c) { (void)c;      
return ({ const Value t154094 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t154095[] = {Value(function(w10298, "", 1, {}, 2))}; invoke(t154094, NM(16), SITE(93241), t154095, uint32_t(1)); }); });
}
// lane 51672
Value w10438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67013 = c[0]; 
return (equal(o_67013, get(self, NM(790), SITE(94455))) ? Value(({ Value t155393 = get(o_67013, NM(143), SITE(94447)); Jmax(num(t155393), num((less(get(o_67013, NM(143), SITE(94449)), Value(0.0), 0) ? get(o_67013, NM(143), SITE(94448)) : Value(0.0)))); })) : (less(get(o_67013, NM(370), SITE(94454)), Value(0.0), 1) ? get(o_67013, NM(81), SITE(94450)) : ({ Value t155394 = get(o_67013, NM(81), SITE(94451)); add(t155394, get(get(o_67013, NM(806), SITE(94452)), NM(302), SITE(94453))); })));
}
// step 52084
Value w10475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67218 = c[0]; Value s2_67219 = c[1]; Value v_67220 = c[2]; Value R6_67221 = c[3]; Value back6_67222 = c[4]; 
Value T6_67223 = get(self, NM(790), SITE(95059)); Value l_67224 = get(self, NM(117), SITE(95060));
if (!truthy(lengthOf(l_67224, SITE(95061)))) {
return undefined;
}
{ double i_67225 = (num(lengthOf(l_67224, SITE(95062))) - 1.0);
for (; (i_67225 >= 0.0); (i_67225 = (i_67225 - 1.0))) {
{
Value o_67226 = element(l_67224, i_67225);
if ((({ const Value t155918 = o_67226; const Value t155920 = get(t155918, NM(1307), SITE(95063)); const double t155921 = (num(t155920) - num(dt_67218)); set(t155918, NM(1307), Value(t155921), SITE(95064)); t155921; }) <= 0.0)) {
{
(void)({ const double t155922 = 0.4; set(o_67226, NM(1307), Value(t155922), SITE(95065)); t155922; });
(void)({ const Value t155925 = ({ const Value t155923 = T6_67223; ({ const Value t155924[] = {o_67226, get(o_67226, NM(103), SITE(95066))}; invoke(t155923, NM(3003), SITE(95067), t155924, uint32_t(2)); }); }); set(o_67226, NM(2525), t155925, SITE(95068)); t155925; });
}
}
(void)({ const Value t155926 = o_67226; const Value t155928 = get(t155926, NM(296), SITE(95069)); const Value t155929 = add(t155928, ({ const Value t155930[] = {Value(({ Value t155931 = get(o_67226, NM(2525), SITE(95070)); (num(t155931) - num(get(o_67226, NM(296), SITE(95071)))); })), Value(((-2.4) * num(dt_67218))), Value((0.9 * num(dt_67218)))}; call(G.clamp4_264, undefined, t155930, uint32_t(3)); })); set(t155926, NM(296), t155929, SITE(95072)); t155929; });
(void)({ const Value t155932 = o_67226; const Value t155934 = get(t155932, NM(103), SITE(95073)); const Value t155935 = add(t155934, Value((num(get(o_67226, NM(296), SITE(95074))) * num(dt_67218)))); set(t155932, NM(103), t155935, SITE(95075)); t155935; });
(void)({ const Value t155936 = o_67226; const Value t155938 = get(t155936, NM(374), SITE(95076)); const Value t155939 = add(t155938, Value((num(get(o_67226, NM(296), SITE(95077))) * num(dt_67218)))); set(t155936, NM(374), t155939, SITE(95078)); t155939; });
(void)({ const Value t155940 = o_67226; const Value t155942 = get(t155940, NM(1236), SITE(95079)); const Value t155943 = add(t155942, dt_67218); set(t155940, NM(1236), t155943, SITE(95080)); t155943; });
double d_67227 = (num(get(o_67226, NM(103), SITE(95081))) - num(s2_67219));
if ((std::fabs(d_67227) > G.REACH2_1683)) {
{
(void)({ const Value t155944 = l_67224; ({ const Value t155945[] = {Value(i_67225), Value(1.0)}; invoke(t155944, NM(526), SITE(95082), t155945, uint32_t(2)); }); });
continue;
}
}
double dv3_67228 = (num(get(o_67226, NM(296), SITE(95083))) - num(v_67220)); bool ahead3_67229 = (d_67227 > 0.0); double edge7_67230 = (ahead3_67229 ? ({ Value t155947 = add(R6_67221, Value(20.0)); Jmax(num(t155947), (num(({ const Value t155946 = get(o_67226, NM(57), SITE(95084)); truthy(t155946) ? t155946 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67222) - 6.0), ((dv3_67228 > 14.0) ? (40.0 + (dv3_67228 * 9.0)) : 0.0))));
if ((ahead3_67229 ? (d_67227 > edge7_67230) : (d_67227 < edge7_67230))) {
continue;
}
Value q2_67231 = ({ const Value t155948 = get(T6_67223, NM(4), SITE(95085)); ({ const Value t155949[] = {get(o_67226, NM(103), SITE(95086))}; invoke(t155948, NM(497), SITE(95087), t155949, uint32_t(1)); }); });
(void)({ const Value t155950 = q2_67231; set(o_67226, NM(806), t155950, SITE(95088)); t155950; });
(void)({ const Value t155952 = ({ const Value t155951[] = {q2_67231, Value(1.0)}; call(G.lanesOf_300, undefined, t155951, uint32_t(2)); }); set(o_67226, NM(3004), t155952, SITE(95089)); t155952; });
(void)({ const double t155953 = 0.0; set(o_67226, NM(776), Value(t155953), SITE(95090)); t155953; });
(void)({ const Value t155957 = ({ const Value t155956 = ({ const Value t155954 = T6_67223; ({ const Value t155955[] = {o_67226, Value(0.0), q2_67231}; invoke(t155954, NM(715), SITE(95091), t155955, uint32_t(3)); }); }); set(o_67226, NM(428), t155956, SITE(95092)); t155956; }); set(o_67226, NM(81), t155957, SITE(95093)); t155957; });
(void)({ const Value t155960 = ({ const Value t155958 = T6_67223; ({ const Value t155959[] = {o_67226, get(o_67226, NM(103), SITE(95094))}; invoke(t155958, NM(3003), SITE(95095), t155959, uint32_t(2)); }); }); set(o_67226, NM(2525), t155960, SITE(95096)); t155960; });
(void)({ const double t155962 = ({ Value t155961 = get(o_67226, NM(296), SITE(95097)); Jmin(num(t155961), num(get(o_67226, NM(2525), SITE(95098)))); }); set(o_67226, NM(296), Value(t155962), SITE(95099)); t155962; });
if (!truthy(({ const Value t155963 = T6_67223; ({ const Value t155964[] = {o_67226}; invoke(t155963, NM(3005), SITE(95100), t155964, uint32_t(1)); }); }))) {
{
(void)({ const double t155965 = 1.0; set(o_67226, NM(776), Value(t155965), SITE(95101)); t155965; });
if ((less(get(o_67226, NM(3004), SITE(95102)), Value(2.0), 0) || ({ ({ const Value t155969 = ({ const Value t155968 = ({ const Value t155966 = T6_67223; ({ const Value t155967[] = {o_67226, Value(1.0), q2_67231}; invoke(t155966, NM(715), SITE(95103), t155967, uint32_t(3)); }); }); set(o_67226, NM(428), t155968, SITE(95104)); t155968; }); set(o_67226, NM(81), t155969, SITE(95105)); t155969; }); (!truthy(({ const Value t155970 = T6_67223; ({ const Value t155971[] = {o_67226}; invoke(t155970, NM(3005), SITE(95106), t155971, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t155972 = add(add(s2_67219, Value(edge7_67230)), Value((ahead3_67229 ? 1.0 : (-1.0)))); set(o_67226, NM(103), t155972, SITE(95107)); t155972; });
continue;
}
}
}
}
if ((!ahead3_67229 && (dv3_67228 > 14.0))) {
(void)({ const double t155974 = Jmax(num(({ const Value t155973 = get(o_67226, NM(57), SITE(95108)); truthy(t155973) ? t155973 : Value(0.0); })), (90.0 + (dv3_67228 * 9.0))); set(o_67226, NM(57), Value(t155974), SITE(95109)); t155974; });
}
(void)({ const Value t155975 = global(NM(50), SITE(95110)); ({ const Value t155976[] = {o_67226, made(SHAPE(1637), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67226, NM(3004), SITE(95111))) - 1.0)), Value(false)})}; invoke(t155975, NM(55), SITE(95112), t155976, uint32_t(2)); }); });
(void)({ const Value t155977 = l_67224; ({ const Value t155978[] = {Value(i_67225), Value(1.0)}; invoke(t155977, NM(526), SITE(95113), t155978, uint32_t(2)); }); });
(void)({ const Value t155979 = get(T6_67223, NM(117), SITE(95114)); ({ const Value t155980[] = {o_67226}; invoke(t155979, NM(2), SITE(95115), t155980, uint32_t(1)); }); });
(void)({ Value t155982 = get(self, NM(3002), SITE(95117)); ({ const double t155981 = Jmin(6.0, num(add(element(get(self, NM(3002), SITE(95116)), (ahead3_67229 ? 0.0 : 1.0)), Value(1.0)))); put(t155982, Value((ahead3_67229 ? 0.0 : 1.0)), Value(t155981)); t155981; }); });
({ const Value t155983 = self; const Value t155985 = get(t155983, NM(158), SITE(95118)); const double t155986 = (num(t155985) + 1.0); set(t155983, NM(158), Value(t155986), SITE(95119)); t155986; });
}
} }
return undefined;
}
// constructor 52209
Value w10481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67248 = c[0]; 
(void)({ const Value t156011 = T6_67248; set(self, NM(790), t156011, SITE(95145)); t156011; });
(void)({ const Value t156012 = null; set(self, NM(1070), t156012, SITE(95146)); t156012; });
(void)({ const double t156013 = (-9.0); set(self, NM(1499), Value(t156013), SITE(95147)); t156013; });
(void)({ const double t156014 = 0.0; set(self, NM(1972), Value(t156014), SITE(95148)); t156014; });
(void)({ const double t156015 = 0.0; set(self, NM(3006), Value(t156015), SITE(95149)); t156015; });
(void)({ const Value t156016 = null; set(self, NM(1851), t156016, SITE(95150)); t156016; });
(void)({ const double t156017 = 0.0; set(self, NM(2957), Value(t156017), SITE(95151)); t156017; });
(void)({ const double t156018 = 0.0; set(self, NM(1081), Value(t156018), SITE(95152)); t156018; });
return self;
}
// lane0 52785
Value w10541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67613 = c[0]; 
Value q2_67614 = ({ const Value t156774 = get(get(self, NM(790), SITE(95863)), NM(4), SITE(95864)); ({ const Value t156775[] = {X_67613}; invoke(t156774, NM(497), SITE(95865), t156775, uint32_t(1)); }); });
return Value(({ double t156779 = ({ double t156778 = (({ Value t156777 = ({ const Value t156776[] = {q2_67614}; call(G.farOf_299, undefined, t156776, uint32_t(1)); }); (num(t156777) - num(get(q2_67614, NM(57), SITE(95866)))); }) - 1.9); (t156778 - G.OURS_289); }); (t156779 / G.LANE_288); }));
}
// past 53714
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68057 = c[0]; Value c2_68058 = c[1]; Value more8_68059 = c[2]; 
return Value(({ double t158124 = ({ double t158122 = ({ Value t158121 = get(o_68057, NM(103), SITE(97302)); (num(t158121) - num(get(c2_68058, NM(103), SITE(97303)))); }); (t158122 * num(get(o_68057, NM(370), SITE(97304)))); }); less(Value(t158124), add(Value((num(({ Value t158123 = get(o_68057, NM(85), SITE(97305)); add(t158123, get(c2_68058, NM(85), SITE(97306))); })) / 2.0)), more8_68059), 1); }));
}
// nose 54031
Value w10627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68188 = c[0]; 
double r4_68189 = 99.0;
if ((less(get(o_68188, NM(81), SITE(97815)), Value(0.1), 0) && !(equal(get(o_68188, NM(2985), SITE(97816)), Value(2.0)) && less(get(o_68188, NM(1136), SITE(97817)), Value(0.1), 1)))) {
return Value(r4_68189);
}
for (Walk t158616(get(get(self, NM(790), SITE(97818)), NM(117), SITE(97819))); t158616.next();) { Value x_68190 = t158616.now();
if (((((less(get(x_68190, NM(370), SITE(97820)), Value(0.0), 0) && !equal(x_68190, o_68188)) && ({ Value t158617 = get(x_68190, NM(103), SITE(97821)); less(t158617, Value((num(get(o_68188, NM(103), SITE(97822))) - 1.0)), 1); })) && (({ Value t158618 = get(x_68190, NM(103), SITE(97823)); (num(t158618) - num(get(o_68188, NM(103), SITE(97824)))); }) < 90.0)) && !truthy(({ const Value t158619 = self; ({ const Value t158620[] = {o_68188, Value((({ Value t158622 = get(o_68188, NM(81), SITE(97825)); Jmax(num(t158622), num((equal(get(o_68188, NM(2985), SITE(97827)), Value(2.0)) ? ({ const Value t158621 = get(o_68188, NM(1136), SITE(97826)); truthy(t158621) ? t158621 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68190}; invoke(t158619, NM(1849), SITE(97828), t158620, uint32_t(3)); }); })))) {
{
double g_68191 = ({ double t158627 = (({ double t158625 = ({ Value t158623 = get(x_68190, NM(103), SITE(97829)); (num(t158623) - num(get(o_68188, NM(103), SITE(97830)))); }); (t158625 - (num(({ Value t158624 = get(x_68190, NM(85), SITE(97831)); add(t158624, get(o_68188, NM(85), SITE(97832))); })) / 2.0)); }) - 1.0); (t158627 - (truthy(get(x_68190, NM(780), SITE(97835))) ? 0.0 : (({ Value t158626 = get(x_68190, NM(296), SITE(97833)); (num(t158626) * num(get(x_68190, NM(296), SITE(97834)))); }) / 7.0))); });
if (((g_68191 > (-num(get(o_68188, NM(85), SITE(97836))))) && (g_68191 < r4_68189))) {
(void)(r4_68189 = g_68191);
}
}
}
}
return Value(r4_68189);
}
// zips 54523
Value w10678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68399 = c[0]; Value a2_68400 = c[1]; 
Box* x_68401 = box(null);
for (Walk t159234(get(self, NM(117), SITE(98447))); t159234.next();) { Value q2_68405 = t159234.now();
if (((((less(get(q2_68405, NM(3076), SITE(98448)), Value(3.0), 1) && ({ Value t159235 = get(q2_68405, NM(776), SITE(98449)); equal(t159235, Value((num(get(o_68399, NM(776), SITE(98450))) - 1.0))); })) && ({ Value t159236 = get(q2_68405, NM(103), SITE(98451)); less(t159236, get(o_68399, NM(103), SITE(98452)), 1); })) && (({ Value t159237 = get(q2_68405, NM(103), SITE(98453)); (num(t159237) - num(get(o_68399, NM(103), SITE(98454)))); }) < 60.0)) && (!truthy(x_68401->v) || ({ Value t159238 = get(q2_68405, NM(103), SITE(98455)); less(t159238, get(x_68401->v, NM(103), SITE(98456)), 1); })))) {
(void)(x_68401->v = q2_68405);
}
}
if (!truthy(x_68401->v)) {
{
(void)({ const Value t159239 = ({ 0.0; undefined; }); set(o_68399, NM(3077), t159239, SITE(98457)); t159239; });
return a2_68400;
}
}
double g_68402 = ({ double t159242 = ({ Value t159240 = get(x_68401->v, NM(103), SITE(98458)); (num(t159240) - num(get(o_68399, NM(103), SITE(98459)))); }); (t159242 - (num(({ Value t159241 = get(x_68401->v, NM(85), SITE(98460)); add(t159241, get(o_68399, NM(85), SITE(98461))); })) / 2.0)); }); double u_68403 = ({ Value t159243 = get(o_68399, NM(296), SITE(98462)); (num(t159243) - num(get(x_68401->v, NM(296), SITE(98463)))); });
if (({ Value t159244 = get(o_68399, NM(3077), SITE(98464)); !equal(t159244, x_68401->v); })) {
{
if (truthy(({ const bool t159247 = ((g_68402 < 5.0) || ((u_68403 > 0.0) && (((u_68403 * u_68403) / 4.4) > ((g_68402 - 4.5) - (0.35 * num(get(x_68401->v, NM(296), SITE(98465)))))))); t159247 ? Value(t159247) : ({ const Value t159245 = get(self, NM(117), SITE(98466)); ({ const Value t159246[] = {Value(function(w10679, "", 1, {Value(reinterpret_cast<uint64_t>(x_68401), 0), o_68399}, 2))}; invoke(t159245, NM(73), SITE(98467), t159246, uint32_t(1)); }); }); }))) {
return a2_68400;
}
(void)({ const Value t159248 = x_68401->v; set(o_68399, NM(3077), t159248, SITE(98468)); t159248; });
(void)({ const Value t159249 = add(get(self, NM(502), SITE(98469)), Value(9.0)); set(o_68399, NM(3078), t159249, SITE(98470)); t159249; });
}
}
if (({ Value t159250 = get(self, NM(502), SITE(98471)); less(t159250, get(o_68399, NM(3078), SITE(98472)), 1); })) {
return a2_68400;
}
double va_68404 = ({ double t159251 = Jmax(0.0, num(get(x_68401->v, NM(296), SITE(98473)))); (t159251 + std::sqrt((3.2 * Jmax(0.0, ((g_68402 - 5.0) - (0.35 * num(get(o_68399, NM(296), SITE(98474))))))))); });
return (less(Value(va_68404), add(get(o_68399, NM(296), SITE(98476)), Value(1.0)), 0) ? Value(Jmin(num(a2_68400), num(({ const Value t159252[] = {Value(((va_68404 - num(get(o_68399, NM(296), SITE(98475)))) * 1.3)), Value((-2.4)), Value(1.0)}; call(G.clamp4_264, undefined, t159252, uint32_t(3)); })))) : a2_68400);
}
// ease3 56537
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value x_69401 = c[0]; Value a2_69402 = c[1]; Value b_69403 = c[2]; 
Value u_69404 = ({ const Value t161875[] = {Value(({ double t161876 = (num(x_69401) - num(a2_69402)); (t161876 / (num(b_69403) - num(a2_69402))); }))}; call(G.lim_1850, undefined, t161875, uint32_t(1)); });
return Value(({ double t161877 = (num(u_69404) * num(u_69404)); (t161877 * (3.0 - (2.0 * num(u_69404)))); }));
}
// function 60027
Value w11023(const Call& c) { (void)c;     Value u_69768 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_69768)), 1.1)) + 0.009));
}
// function 61424
Value w11157(const Call& c) { (void)c;     Value u_70233 = c[0]; 
return Value((!equal(get(u_70233, NM(152), SITE(101853)), TX(1088)) && !equal(get(u_70233, NM(152), SITE(101854)), TX(1091))));
}
// lampOn 62631
Value w11226(const Call& c) { (void)c;     Value q2_70596 = c[0]; Value t164661 = c[1]; if (t164661.undef()) t164661 = Value(0.66); Value k_70597 = t164661; 
return listed({Value((num(element(q2_70596, 0.0)) * num(k_70597))), Value(((num(element(q2_70596, 1.0)) * num(k_70597)) * 0.9)), Value(((num(element(q2_70596, 2.0)) * num(k_70597)) * 0.74))});
}
// r 62836
Value w11242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t164942[] = {get(get(self, NM(4), SITE(102689)), NM(492), SITE(102690)), Value(1450.0), ({ const Value t164946 = ({ Value t164944; t164944 = ({ const Value t164945 = get(self, NM(495), SITE(102691)); if (t164945.none()) goto L164943; get(t164945, NM(492), SITE(102692)); }); L164943: t164944; }); truthy(t164946) ? t164946 : Value(0.0); }), Value(({ const Value t164947 = self; const Value t164949 = get(t164947, NM(126), SITE(102693)); const double t164950 = (num(t164949) + 1.0); set(t164947, NM(126), Value(t164950), SITE(102694)); t164950; }))}; call(G.hash_268, undefined, t164942, uint32_t(4)); });
}
// function 62889
Value w11248(const Call& c) { (void)c;     Value g_70687 = c[0]; 
return get(g_70687, NM(476), SITE(102806));
}
// function 63779
Value w11328(const Call& c) { (void)c;     Value a2_71000 = c[0]; 
(void)({ const double t166292 = 0.0; set(a2_71000, NM(723), Value(t166292), SITE(103969)); t166292; });
(void)({ const Value t166293 = TX(500); set(a2_71000, NM(361), t166293, SITE(103970)); t166293; });
return undefined;
}
// function 68366
static Sleeper g11416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71241 = c[0]; 
if ((({ double t167817 = G.BINS_2156; less(Value(t167817), add(element(get(S44_71241, NM(603), SITE(105064)), 0.0), Value(0.5)), 0); }) || ({ double t167818 = G.BINS_2156; (t167818 > (num(element(get(S44_71241, NM(603), SITE(105065)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71242 = ({ const Value t167819 = S44_71241; ({ const Value t167820[] = {TX(1131)}; invoke(t167819, NM(1129), SITE(105066), t167820, uint32_t(1)); }); });
(void)({ const Value t167821 = TX(1140); set(a2_71242, NM(84), t167821, SITE(105067)); t167821; });
(void)(co_await Each{({ const Value t167822 = a2_71242; ({ const Value t167823[] = {Value((G.BINS_2156 + 1.8)), get(S44_71241, NM(493), SITE(105068))}; invoke(t167822, NM(1127), SITE(105069), t167823, uint32_t(2)); }); })});
(void)({ const double t167824 = (-1.0); set(a2_71242, NM(370), Value(t167824), SITE(105070)); t167824; });
Value hit3_71243 = ({ const Value t167825 = S44_71241; ({ const Value t167826[] = {Value(0.35)}; invoke(t167825, NM(124), SITE(105071), t167826, uint32_t(1)); }); }); Value c2_71244 = ({ const Value t167827 = S44_71241; ({ const Value t167828[] = {TX(1140), get(a2_71242, NM(7), SITE(105072)), get(S44_71241, NM(493), SITE(105073)), made(SHAPE(358), {Value(true)})}; invoke(t167827, NM(411), SITE(105074), t167828, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167829 = a2_71242; ({ const Value t167830[] = {TX(1390), Value(1.1)}; invoke(t167829, NM(1131), SITE(105075), t167830, uint32_t(2)); }); })});
(void)({ const Value t167831 = ({ 0.0; undefined; }); set(a2_71242, NM(84), t167831, SITE(105076)); t167831; });
(void)({ const bool t167832 = false; set(c2_71244, NM(1158), Value(t167832), SITE(105077)); t167832; });
double t_71245 = 0.0;
while ((t_71245 < 1.0)) {
{
(void)(t_71245 = ({ double t167833 = t_71245; (t167833 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t167836 = ({ double t167835 = (num(get(a2_71242, NM(7), SITE(105078))) - 0.3); (t167835 - ({ double t167834 = t_71245; (t167834 * (truthy(hit3_71243) ? 1.5 : 0.95)); })); }); set(c2_71244, NM(7), Value(t167836), SITE(105079)); t167836; });
(void)({ const double t167839 = Jmax(0.0, ({ double t167838 = (1.4 + (1.6 * t_71245)); (t167838 - ({ double t167837 = (3.0 * t_71245); (t167837 * t_71245); })); })); set(c2_71244, NM(145), Value(t167839), SITE(105080)); t167839; });
}
}
(void)({ const Value t167840 = S44_71241; ({ const Value t167841[] = {(truthy(hit3_71243) ? TX(1386) : TX(1421)), Value((-22.0)), c2_71244}; invoke(t167840, NM(1113), SITE(105081), t167841, uint32_t(3)); }); });
if (truthy(hit3_71243)) {
{
(void)({ const bool t167842 = true; set(c2_71244, NM(1135), Value(t167842), SITE(105082)); t167842; });
(void)(co_await Each{({ const Value t167843 = a2_71242; ({ const Value t167844[] = {TX(1236), Value(1.8)}; invoke(t167843, NM(1131), SITE(105083), t167844, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t167845 = 0.0; set(c2_71244, NM(145), Value(t167845), SITE(105084)); t167845; });
(void)(co_await Each{({ const Value t167846 = a2_71242; ({ const Value t167847[] = {TX(1382), Value(1.4)}; invoke(t167846, NM(1131), SITE(105085), t167847, uint32_t(2)); }); })});
if (truthy(({ const Value t167848 = S44_71241; ({ const Value t167849[] = {Value(0.7)}; invoke(t167848, NM(124), SITE(105086), t167849, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167850 = a2_71242; ({ const Value t167851[] = {add(get(c2_71244, NM(7), SITE(105087)), Value(0.3)), get(S44_71241, NM(493), SITE(105088))}; invoke(t167850, NM(1127), SITE(105089), t167851, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167852 = a2_71242; ({ const Value t167853[] = {TX(1234), Value(1.2)}; invoke(t167852, NM(1131), SITE(105090), t167853, uint32_t(2)); }); })});
(void)({ const bool t167854 = true; set(c2_71244, NM(1135), Value(t167854), SITE(105091)); t167854; });
(void)(co_await Each{({ const Value t167855 = a2_71242; ({ const Value t167856[] = {Value((G.BINS_2156 + 0.6)), get(S44_71241, NM(493), SITE(105092))}; invoke(t167855, NM(1127), SITE(105093), t167856, uint32_t(2)); }); })});
(void)({ const double t167857 = (-1.0); set(a2_71242, NM(370), Value(t167857), SITE(105094)); t167857; });
(void)(co_await Each{({ const Value t167858 = a2_71242; ({ const Value t167859[] = {TX(117), Value(1.0)}; invoke(t167858, NM(1131), SITE(105095), t167859, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t167860 = true; set(c2_71244, NM(1135), Value(t167860), SITE(105096)); t167860; });
(void)({ const Value t167861 = S44_71241; ({ const Value t167862[] = {TX(1140), get(c2_71244, NM(7), SITE(105097)), get(S44_71241, NM(493), SITE(105098)), Value(90.0)}; invoke(t167861, NM(1140), SITE(105099), t167862, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t167863 = a2_71242; invoke(t167863, NM(143), SITE(105100), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68690
static Sleeper g11452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71339 = c[0]; 
Value s2_71340 = ({ const Value t168465 = S44_71339; ({ const Value t168466[] = {TX(13), TX(9)}; invoke(t168465, NM(1128), SITE(105519), t168466, uint32_t(2)); }); }); Value a2_71341 = ({ const Value t168467 = S44_71339; ({ const Value t168468[] = {TX(1363), s2_71340}; invoke(t168467, NM(1129), SITE(105520), t168468, uint32_t(2)); }); });
(void)({ const Value t168469 = TX(11933); set(a2_71341, NM(84), t168469, SITE(105521)); t168469; });
(void)({ const Value t168471 = ({ const Value t168470 = TX(1375); set(a2_71341, NM(361), t168470, SITE(105522)); t168470; }); set(a2_71341, NM(723), t168471, SITE(105523)); t168471; });
(void)(co_await Each{({ const Value t168472 = a2_71341; ({ const Value t168473[] = {get(S44_71339, NM(7), SITE(105524)), get(S44_71339, NM(493), SITE(105525)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168472, NM(1127), SITE(105526), t168473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168474 = a2_71341; ({ const Value t168475[] = {TX(1375), Value(3.0)}; invoke(t168474, NM(1131), SITE(105527), t168475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168476 = a2_71341; ({ const Value t168477[] = {TX(1375), Value(3.0), made(SHAPE(272), {Value((-num(get(a2_71341, NM(370), SITE(105528)))))})}; invoke(t168476, NM(1131), SITE(105529), t168477, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168478 = a2_71341; ({ const Value t168479[] = {Value((equal(s2_71340, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168478, NM(143), SITE(105530), t168479, uint32_t(2)); }); })});
co_return undefined;
}
Value w11452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// who 69730
Value w11494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t168973 = c[0]; if (t168973.undef()) t168973 = TX(1131); Value kind3_71501 = t168973; Value t168974 = c[1]; if (t168974.undef()) t168974 = Value(object()); Value o_71502 = t168974; 
Value N8_71503 = get(self, NM(219), SITE(105960)); Value P15_71504 = ({ Obj* t168975 = object(2); copyInto(t168975, G.CLOTH3_2197); copyInto(t168975, get(get(get(get(self, NM(1083), SITE(105961)), NM(4), SITE(105962)), NM(104), SITE(105963)), NM(200), SITE(105964))); Value{t168975}; }); Value L5_71505 = get(N8_71503, NM(104), SITE(105965)); Value q2_71506 = Value(function(w11495, "q2", 1, {self}, 2)); bool warm16_71507 = less(get(N8_71503, NM(490), SITE(105966)), Value(21.0), 1); bool cold3_71508 = less(get(N8_71503, NM(490), SITE(105967)), Value(8.0), 0);
if (equal(kind3_71501, TX(1131))) {
(void)(kind3_71501 = ({ const Value t168976 = self; ({ const Value t168977[] = {TX(1119), TX(1119), TX(1342), TX(1342), TX(53), TX(1118), TX(1165)}; invoke(t168976, NM(1128), SITE(105968), t168977, uint32_t(7)); }); }));
}
Value she_71509 = ({ const Value t168981 = ({ const Value t168980 = ({ const Value t168978 = regex(TX(11935), ""); ({ const Value t168979[] = {kind3_71501}; invoke(t168978, NM(72), SITE(105969), t168979, uint32_t(1)); }); }); !truthy(t168980) ? t168980 : Value(!equal(kind3_71501, TX(1126))); }); !truthy(t168981) ? t168981 : Value(!equal(kind3_71501, TX(1206))); }); Value old3_71510 = ({ const Value t168982 = kind3_71501; ({ const Value t168983[] = {TX(53)}; invoke(t168982, NM(201), SITE(105970), t168983, uint32_t(1)); }); }); bool kid3_71511 = ((equal(kind3_71501, TX(1399)) || equal(kind3_71501, TX(1168))) || equal(kind3_71501, TX(1574)));
Value a2_71512 = made(SHAPE(1774), {({ const Value t168984[] = {(truthy(({ const bool t168989 = kid3_71511; t168989 ? Value(t168989) : ({ const bool t168988 = equal(L5_71505, TX(47)); !t168988 ? Value(t168988) : ({ const Value t168986 = self; ({ const Value t168987[] = {Value(0.5)}; invoke(t168986, NM(124), SITE(105973), t168987, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2198 : ({ const Value t168985 = get(P15_71504, NM(459), SITE(105971)); truthy(t168985) ? t168985 : get(G.CLOTH3_2197, NM(459), SITE(105972)); }))}; call(q2_71506, undefined, t168984, uint32_t(1)); }), ({ const Value t168990[] = {({ const Value t168991 = get(P15_71504, NM(258), SITE(105974)); truthy(t168991) ? t168991 : get(G.CLOTH3_2197, NM(258), SITE(105975)); })}; call(q2_71506, undefined, t168990, uint32_t(1)); }), (truthy(old3_71510) ? ({ const Value t168992 = self; ({ const Value t168993[] = {TX(502), TX(11936), TX(11937)}; invoke(t168992, NM(1128), SITE(105976), t168993, uint32_t(3)); }); }) : ({ const Value t168994[] = {({ const Value t168995 = get(P15_71504, NM(283), SITE(105977)); truthy(t168995) ? t168995 : get(G.CLOTH3_2197, NM(283), SITE(105978)); })}; call(q2_71506, undefined, t168994, uint32_t(1)); })), ({ const Value t168996[] = {({ const Value t168997 = get(P15_71504, NM(284), SITE(105979)); truthy(t168997) ? t168997 : get(G.CLOTH3_2197, NM(284), SITE(105980)); })}; call(q2_71506, undefined, t168996, uint32_t(1)); }), ({ const Value t168998 = self; ({ const Value t168999[] = {TX(503), TX(504), TX(505)}; invoke(t168998, NM(1128), SITE(105981), t168999, uint32_t(3)); }); })});
if ((warm16_71507 && !truthy(old3_71510))) {
{
(void)({ const double t169000 = 1.0; set(a2_71512, NM(466), Value(t169000), SITE(105982)); t169000; });
if (truthy(({ const Value t169001 = self; ({ const Value t169002[] = {Value((equal(L5_71505, TX(47)) ? 0.75 : ((equal(L5_71505, TX(49)) || equal(L5_71505, TX(56))) ? 0.45 : 0.3)))}; invoke(t169001, NM(124), SITE(105983), t169002, uint32_t(1)); }); }))) {
(void)({ const double t169003 = 1.0; set(a2_71512, NM(462), Value(t169003), SITE(105984)); t169003; });
}
}
}
if (cold3_71508) {
{
if (truthy(({ const Value t169004 = self; ({ const Value t169005[] = {Value(0.6)}; invoke(t169004, NM(124), SITE(105985), t169005, uint32_t(1)); }); }))) {
{
(void)({ const double t169006 = 3.0; set(a2_71512, NM(297), Value(t169006), SITE(105986)); t169006; });
(void)({ const Value t169008 = ({ const Value t169007[] = {G.BRIGHT2_2198}; call(q2_71506, undefined, t169007, uint32_t(1)); }); set(a2_71512, NM(469), t169008, SITE(105987)); t169008; });
}
}
(void)({ const double t169009 = 0.25; set(a2_71512, NM(507), Value(t169009), SITE(105988)); t169009; });
}
}
if (truthy(she_71509)) {
{
(void)({ const double t169012 = 1.0; put(a2_71512, ({ const Value t169010 = self; ({ const Value t169011[] = {TX(506), TX(279), TX(508), TX(506)}; invoke(t169010, NM(1128), SITE(105989), t169011, uint32_t(4)); }); }), Value(t169012)); t169012; });
if (truthy(({ const Value t169013 = self; ({ const Value t169014[] = {Value((equal(L5_71505, TX(493)) ? 0.7 : 0.35))}; invoke(t169013, NM(124), SITE(105990), t169014, uint32_t(1)); }); }))) {
{
(void)({ const Value t169017 = ({ const Value t169015 = self; ({ const Value t169016[] = {Value(0.55), Value(1.05)}; invoke(t169015, NM(126), SITE(105991), t169016, uint32_t(2)); }); }); set(a2_71512, NM(151), t169017, SITE(105992)); t169017; });
(void)({ const double t169018 = 0.0; set(a2_71512, NM(462), Value(t169018), SITE(105993)); t169018; });
(void)({ const Value t169021 = ({ const Value t169019[] = {((equal(L5_71505, TX(493)) || warm16_71507) ? G.BRIGHT2_2198 : ({ const Value t169020 = get(P15_71504, NM(258), SITE(105994)); truthy(t169020) ? t169020 : get(G.CLOTH3_2197, NM(258), SITE(105995)); }))}; call(q2_71506, undefined, t169019, uint32_t(1)); }); set(a2_71512, NM(258), t169021, SITE(105996)); t169021; });
}
}
}
} else {
{
if (truthy(({ const Value t169025 = ({ const Value t169024 = ({ const Value t169022 = self; ({ const Value t169023[] = {Value(0.22)}; invoke(t169022, NM(124), SITE(105997), t169023, uint32_t(1)); }); }); !truthy(t169024) ? t169024 : Value(!kid3_71511); }); !truthy(t169025) ? t169025 : Value(!equal(kind3_71501, TX(1165))); }))) {
(void)({ const double t169026 = 1.0; set(a2_71512, NM(506), Value(t169026), SITE(105998)); t169026; });
}
if (truthy(({ const Value t169029 = ({ const Value t169027 = self; ({ const Value t169028[] = {Value((truthy(old3_71510) ? 0.5 : 0.12))}; invoke(t169027, NM(124), SITE(105999), t169028, uint32_t(1)); }); }); !truthy(t169029) ? t169029 : Value(!kid3_71511); }))) {
(void)({ const double t169030 = 1.0; set(a2_71512, NM(900), Value(t169030), SITE(106000)); t169030; });
}
if (truthy(({ const Value t169033 = ({ const Value t169031 = self; ({ const Value t169032[] = {Value(0.18)}; invoke(t169031, NM(124), SITE(106001), t169032, uint32_t(1)); }); }); !truthy(t169033) ? t169033 : Value(!kid3_71511); }))) {
(void)({ const Value t169036 = ({ const Value t169034 = self; ({ const Value t169035[] = {Value(0.4), Value(1.0)}; invoke(t169034, NM(126), SITE(106002), t169035, uint32_t(2)); }); }); set(a2_71512, NM(507), t169036, SITE(106003)); t169036; });
}
}
}
if (kid3_71511) {
(void)({ const Value t169039 = (equal(kind3_71501, TX(1574)) ? Value(0.5) : ({ const Value t169037 = self; ({ const Value t169038[] = {Value(0.6), Value(0.76)}; invoke(t169037, NM(126), SITE(106004), t169038, uint32_t(2)); }); })); set(a2_71512, NM(152), t169039, SITE(106005)); t169039; });
} else {
if (equal(kind3_71501, TX(1165))) {
(void)({ const double t169040 = 0.93; set(a2_71512, NM(152), Value(t169040), SITE(106006)); t169040; });
} else {
(void)({ const double t169044 = ({ double t169043 = (truthy(she_71509) ? 0.94 : 1.0); (t169043 * num(({ const Value t169041 = self; ({ const Value t169042[] = {Value(0.96), Value(1.05)}; invoke(t169041, NM(126), SITE(106007), t169042, uint32_t(2)); }); }))); }); set(a2_71512, NM(152), Value(t169044), SITE(106008)); t169044; });
}
}
if (truthy(old3_71510)) {
{
(void)({ const double t169045 = 0.8; set(a2_71512, NM(1154), Value(t169045), SITE(106009)); t169045; });
if (truthy(({ const Value t169046 = self; ({ const Value t169047[] = {Value(0.35)}; invoke(t169046, NM(124), SITE(106010), t169047, uint32_t(1)); }); }))) {
(void)({ const Value t169048 = TX(2561); set(a2_71512, NM(84), t169048, SITE(106011)); t169048; });
}
}
}
if (truthy(({ const bool t169051 = !truthy(get(a2_71512, NM(297), SITE(106012))); !t169051 ? Value(t169051) : ({ const Value t169049 = self; ({ const Value t169050[] = {Value((warm16_71507 ? 0.3 : 0.14))}; invoke(t169049, NM(124), SITE(106013), t169050, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169061 = (truthy(({ const bool t169060 = equal(L5_71505, TX(48)); !t169060 ? Value(t169060) : ({ const Value t169058 = self; ({ const Value t169059[] = {Value(0.5)}; invoke(t169058, NM(124), SITE(106016), t169059, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169057 = equal(L5_71505, TX(509)); !t169057 ? Value(t169057) : ({ const Value t169055 = self; ({ const Value t169056[] = {Value(0.5)}; invoke(t169055, NM(124), SITE(106015), t169056, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169054 = equal(L5_71505, TX(493)); !t169054 ? Value(t169054) : she_71509; })) ? Value(8.0) : ({ const Value t169052 = self; ({ const Value t169053[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169052, NM(1128), SITE(106014), t169053, uint32_t(3)); }); })))); set(a2_71512, NM(297), t169061, SITE(106017)); t169061; });
(void)({ const Value t169065 = (equal(get(a2_71512, NM(297), SITE(106020)), Value(6.0)) ? TX(510) : (equal(get(a2_71512, NM(297), SITE(106019)), Value(5.0)) ? ({ const Value t169062 = self; ({ const Value t169063[] = {TX(486), TX(487), TX(488)}; invoke(t169062, NM(1128), SITE(106018), t169063, uint32_t(3)); }); }) : ({ const Value t169064[] = {G.BRIGHT2_2198}; call(q2_71506, undefined, t169064, uint32_t(1)); }))); set(a2_71512, NM(469), t169065, SITE(106021)); t169065; });
}
}
if (truthy(({ const bool t169068 = (less(get(N8_71503, NM(490), SITE(106022)), Value(17.0), 1) && !truthy(get(N8_71503, NM(65), SITE(106023)))); !t169068 ? Value(t169068) : ({ const Value t169066 = self; ({ const Value t169067[] = {Value(((equal(L5_71505, TX(47)) || equal(L5_71505, TX(48))) ? 0.4 : 0.12))}; invoke(t169066, NM(124), SITE(106024), t169067, uint32_t(1)); }); }); }))) {
(void)({ const double t169069 = 1.0; set(a2_71512, NM(286), Value(t169069), SITE(106025)); t169069; });
}
Value W9_71513 = get(get(self, NM(1083), SITE(106026)), NM(504), SITE(106027));
if (truthy(W9_71513)) {
{
Value k_71516 = ({ const Value t169070 = self; invoke(t169070, NM(61), SITE(106028), nullptr, uint32_t(0)); });
(void)({ Value t169071 = Value(function(w11496, "", 1, {k_71516}, 2)); Value t169072 = made(SHAPE(63), {she_71509, Value(kid3_71511), old3_71510, Value(warm16_71507), Value(cold3_71508)}); f377(a2_71512, W9_71513, t169071, t169072, G.BRIGHT2_2198); });
}
}
Value J4_71514 = ({ Value t169093 = made(SHAPE(1775), {made(SHAPE(1776), {TX(1777), Value(4.0), TX(2377), Value(1.0), ({ const Value t169073 = self; ({ const Value t169074[] = {Value(0.0), Value(0.5)}; invoke(t169073, NM(1128), SITE(106029), t169074, uint32_t(2)); }); })}), made(SHAPE(1777), {TX(11938), Value(1.0), TX(11939), (truthy(({ const Value t169075 = self; ({ const Value t169076[] = {Value(0.4)}; invoke(t169075, NM(124), SITE(106030), t169076, uint32_t(1)); }); })) ? TX(1678) : Value(0.0)), Value(1.0)}), made(SHAPE(1778), {TX(519), TX(519), Value(8.0), TX(11940)}), made(SHAPE(1779), {TX(513), TX(513), Value(1.0), TX(11941), Value(1.02)}), made(SHAPE(1780), {({ const Value t169077 = self; ({ const Value t169078[] = {Value(0.5), Value(1.0)}; invoke(t169077, NM(126), SITE(106031), t169078, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169079 = self; ({ const Value t169080[] = {Value(0.4)}; invoke(t169079, NM(124), SITE(106032), t169080, uint32_t(1)); }); })) ? TX(11942) : Value(0.0)), Value((truthy(({ const Value t169081 = self; ({ const Value t169082[] = {Value(0.6)}; invoke(t169081, NM(124), SITE(106033), t169082, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1781), {TX(1017), TX(11943), ({ const Value t169083 = self; ({ const Value t169084[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169083, NM(1128), SITE(106034), t169084, uint32_t(3)); }); }), ({ const Value t169085 = self; ({ const Value t169086[] = {Value(0.0), Value(0.6)}; invoke(t169085, NM(1128), SITE(106035), t169086, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169087 = self; ({ const Value t169088[] = {Value(0.3)}; invoke(t169087, NM(124), SITE(106036), t169088, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1782), {TX(2610), TX(2610), TX(1158), Value(0.0), Value(0.0), TX(5537)}), made(SHAPE(1783), {Value(5.0), ({ const Value t169089 = self; ({ const Value t169090[] = {TX(486), TX(487)}; invoke(t169089, NM(1128), SITE(106037), t169090, uint32_t(2)); }); }), TX(522), TX(11920), TX(866), Value(0.0), Value(1.03)}), made(SHAPE(1784), {Value(1.0), TX(1596), TX(11944), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169091 = self; ({ const Value t169092[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169091, NM(1128), SITE(106038), t169092, uint32_t(3)); }); })})}); element(t169093, kind3_71501); });
return ({ Obj* t169094 = object(5); t169094->put(NM(83), kind3_71501); t169094->put(NM(454), she_71509); copyInto(t169094, a2_71512); copyInto(t169094, J4_71514); copyInto(t169094, o_71502); Value{t169094}; });
}
// function 70271
Value w11574(const Call& c) { (void)c;   const Value p_71744 = c.fn->held_()[0];  Value S44_71745 = c[0]; 
return ({ const bool t169905 = ({ Value t169902 = get(get(S44_71745, NM(1103), SITE(106819)), NM(80), SITE(106820)); equal(t169902, get(p_71744, NM(80), SITE(106821))); }); t169905 ? Value(t169905) : ({ const Value t169904 = get(p_71744, NM(1116), SITE(106822)); !truthy(t169904) ? t169904 : Value(({ Value t169903 = get(get(S44_71745, NM(1103), SITE(106823)), NM(1116), SITE(106824)); equal(t169903, get(p_71744, NM(1116), SITE(106825))); })); }); });
}
// function 70271
Value w11576(const Call& c) { (void)c;   const Value H7_71734 = c.fn->held_()[0];  Value p_71747 = c[0]; 
return element(element(H7_71734, get(p_71747, NM(80), SITE(106827))), 0.0);
}
// pen2 70530
Value w11631(const Call& c) { (void)c;     Value K2_71932 = c[0]; Value a2_71933 = c[1]; Value x_71934 = c[2]; Value y_71935 = c[3]; Value m3_71936 = c[4]; Value line10_71937 = c[5]; 
Value c2_71938 = get(K2_71932, NM(186), SITE(107206)); Value d_71939 = ({ const Value t170324 = get(a2_71933, NM(370), SITE(107207)); truthy(t170324) ? t170324 : Value(1.0); }); Value X_71940 = Value(function(w11632, "X", 1, {x_71934, m3_71936, d_71939}, 2)); Value Y_71941 = Value(function(w11633, "Y", 1, {y_71935, m3_71936}, 2));
return made(SHAPE(1809), {c2_71938, X_71940, Y_71941, m3_71936, Value(function(w11634, "box", 5, {c2_71938, X_71940, Y_71941, m3_71936, line10_71937, x_71934, d_71939, y_71935}, 0)), Value(function(w11635, "poly", 2, {c2_71938, X_71940, Y_71941, line10_71937, x_71934, m3_71936, d_71939, y_71935}, 0)), Value(function(w11637, "disc", 4, {c2_71938, X_71940, Y_71941, m3_71936, line10_71937, x_71934, d_71939, y_71935}, 0)), Value(function(w11638, "line", 2, {c2_71938, X_71940, Y_71941, m3_71936, x_71934, d_71939, y_71935}, 0)), Value(function(w11640, "oval", 5, {c2_71938, X_71940, Y_71941, m3_71936, x_71934, d_71939, y_71935}, 0))});
}
// sack 72558
Value w11771(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2488;
}
// brick 72579
Value w11787(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2466;
}
// engineSize 72592
Value w11800(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2425;
}
// wisp 73126
Value w11870(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73130 = c[0]; Value seed2_73131 = c[1]; Value ph_73132 = c[2]; 
Value r4_73133 = ({ const Value t172591[] = {seed2_73131, Value(18.0)}; call(G.dice3_2270, undefined, t172591, uint32_t(2)); }); Value l_73134 = Value(array()); double n3_73135 = (3.0 + double(i32((num(call(r4_73133, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73136 = ({ const Value t172592[] = {Value((-0.42)), Value(0.42)}; call(r4_73133, undefined, t172592, uint32_t(2)); }); Value q0_73137 = ({ const Value t172593[] = {Value(0.0), Value(9.0)}; call(r4_73133, undefined, t172593, uint32_t(2)); });
{ double i_73138 = 0.0;
for (; (i_73138 < n3_73135); (i_73138 = (i_73138 + 1.0))) {
(void)({ const Value t172595 = l_73134; ({ const Value t172596[] = {listed({Value((num(W9_73130) * num(({ const Value t172597[] = {Value(0.28), Value(0.72)}; call(r4_73133, undefined, t172597, uint32_t(2)); })))), ({ const Value t172598[] = {Value(0.3), Value(0.7)}; call(r4_73133, undefined, t172598, uint32_t(2)); }), Value((num(W9_73130) * num(({ const Value t172599[] = {Value(0.22), Value(0.42)}; call(r4_73133, undefined, t172599, uint32_t(2)); })))), ({ const Value t172600[] = {Value(0.07), Value(0.17)}; call(r4_73133, undefined, t172600, uint32_t(2)); }), add(ang_73136, ({ const Value t172601[] = {Value((-0.16)), Value(0.16)}; call(r4_73133, undefined, t172601, uint32_t(2)); })), ({ const Value t172602[] = {Value((-0.6)), Value(0.6)}; call(r4_73133, undefined, t172602, uint32_t(2)); }), ({ const Value t172603[] = {Value(0.55), Value(1.0)}; call(r4_73133, undefined, t172603, uint32_t(2)); }), ({ const Value t172604[] = {Value(0.0), Value(9.0)}; call(r4_73133, undefined, t172604, uint32_t(2)); }), ({ const Value t172605[] = {Value((-0.5)), Value(0.5)}; call(r4_73133, undefined, t172605, uint32_t(2)); })})}; invoke(t172595, NM(2), SITE(108478), t172596, uint32_t(1)); }); });
} }
return Value(function(w11871, "", 2, {q0_73137, ph_73132, l_73134}, 2));
}
// show 74289
Value w11943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73490 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_73622 = c[0]; Value d_73623 = c[1]; 
if (truthy(get(d_73623, NM(1248), SITE(109159)))) {
{
if (!truthy(get(q2_73622, NM(1390), SITE(109160)))) {
{
Value e_73624 = ({ Value t173532 = get(q2_73622, NM(863), SITE(109161)); Value t173533 = get(q2_73622, NM(1252), SITE(109162)); Value t173534 = get(q2_73622, NM(907), SITE(109163)); f1972(t173532, t173533, t173534, get(q2_73622, NM(127), SITE(109164))); });
(void)({ const Value t173535 = get(e_73624, NM(907), SITE(109165)); set(q2_73622, NM(907), t173535, SITE(109166)); t173535; });
(void)({ const Value t173536 = get(e_73624, NM(127), SITE(109167)); set(q2_73622, NM(127), t173536, SITE(109168)); t173536; });
}
}
(void)({ const Value t173537 = get(q2_73622, NM(127), SITE(109169)); ({ const Value t173538[] = {get(d_73623, NM(1248), SITE(109170)), Value(0.0), Value(0.0)}; invoke(t173537, NM(243), SITE(109171), t173538, uint32_t(3)); }); });
}
}
if (truthy(get(q2_73622, NM(1390), SITE(109172)))) {
{
(void)({ const bool t173539 = false; set(q2_73622, NM(1390), Value(t173539), SITE(109173)); t173539; });
(void)({ const Value t173540 = (truthy(get(_Heaven_73490->v, NM(1155), SITE(109175))) ? Value((-9.0)) : get(self, NM(502), SITE(109174))); set(q2_73622, NM(1316), t173540, SITE(109176)); t173540; });
}
}
(void)({ const Value t173541 = get(d_73623, NM(126), SITE(109177)); set(q2_73622, NM(126), t173541, SITE(109178)); t173541; });
(void)({ const Value t173542 = get(self, NM(126), SITE(109179)); set(q2_73622, NM(81), t173542, SITE(109180)); t173542; });
(void)({ const Value t173543 = get(self, NM(502), SITE(109181)); set(q2_73622, NM(3166), t173543, SITE(109182)); t173543; });
(void)({ const Value t173544 = get(d_73623, NM(125), SITE(109183)); set(q2_73622, NM(125), t173544, SITE(109184)); t173544; });
if (truthy(({ const bool t173545 = less(get(d_73623, NM(125), SITE(109185)), Value(1.0), 3); !t173545 ? Value(t173545) : get(q2_73622, NM(129), SITE(109186)); }))) {
{
(void)({ const Value t173546 = get(q2_73622, NM(129), SITE(109187)); set(q2_73622, NM(60), t173546, SITE(109188)); t173546; });
(void)({ const Value t173547 = null; set(q2_73622, NM(129), t173547, SITE(109189)); t173547; });
(void)({ const Value t173548 = get(q2_73622, NM(3164), SITE(109190)); set(q2_73622, NM(655), t173548, SITE(109191)); t173548; });
(void)({ const double t173549 = 0.0; set(q2_73622, NM(125), Value(t173549), SITE(109192)); t173549; });
({ const Value t173550 = q2_73622; const Value t173552 = get(t173550, NM(2860), SITE(109193)); const double t173553 = (num(t173552) + 1.0); set(t173550, NM(2860), Value(t173553), SITE(109194)); t173553; });
(void)({ const Value t173554 = self; const Value t173556 = get(t173554, NM(1567), SITE(109195)); const double t173557 = (num(t173556) - ({ Value t173558 = get(q2_73622, NM(863), SITE(109196)); (num(t173558) * num(get(q2_73622, NM(1252), SITE(109197)))); })); set(t173554, NM(1567), Value(t173557), SITE(109198)); t173557; });
}
}
return undefined;
}
// fits 74913
Value w11958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73702 = c[0]; 
Value T6_73703 = ({ const Value t173778 = ({ const Value t173777 = get(self, NM(766), SITE(109411)); !t173777.none() ? t173777 : get(self, NM(2667), SITE(109412)); }); !t173778.none() ? t173778 : Value(12.0); }); double h4_73704 = Jmod((Jmod(num(get(self, NM(174), SITE(109413))), 24.0) + 24.0), 24.0); double night11_73705 = (((h4_73704 < 7.5) || (h4_73704 > 21.0)) ? 1.0 : 0.0); Value arid_73706 = ({ const Value t173779 = get(self, NM(744), SITE(109414)); truthy(t173779) ? t173779 : Value(0.0); }); double sea_73707 = (((equal(get(get(self, NM(104), SITE(109415)), NM(80), SITE(109416)), TX(47)) || equal(get(get(self, NM(104), SITE(109417)), NM(80), SITE(109418)), TX(560))) || equal(get(get(self, NM(104), SITE(109419)), NM(80), SITE(109420)), TX(509))) ? 1.0 : 0.0);
if (equal(k_73702, TX(12029))) {
return Value((truthy(arid_73706) ? 0.0 : ({ double t173780 = (((h4_73704 > 1.0) && (h4_73704 < 8.0)) ? 1.0 : ((((h4_73704 > 22.0) || (h4_73704 <= 1.0)) || ((h4_73704 < 10.0) && less(T6_73703, Value(8.0), 0))) ? 0.5 : 0.0)); (t173780 * (less(T6_73703, Value(22.0), 1) ? 0.1 : (less(T6_73703, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_73702, TX(12030))) {
return Value((truthy(({ const bool t173782 = less(T6_73703, Value((-1.0)), 0); !t173782 ? Value(t173782) : ({ const double t173781 = night11_73705; truthy(t173781) ? Value(t173781) : Value((h4_73704 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_73702, TX(3549))) {
return Value((((less(T6_73703, Value(24.0), 1) && (h4_73704 > 10.0)) && (h4_73704 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_73702, TX(12031))) {
return Value((less(T6_73703, Value(14.0), 1) ? (((h4_73704 > 13.0) && (h4_73704 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_73702, TX(12032))) {
return Value((less(T6_73703, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_73702, TX(12033))) {
return Value(((less(T6_73703, Value(16.0), 1) && !truthy(sea_73707)) ? 1.0 : (less(T6_73703, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_73702, TX(12034))) {
return Value((truthy(({ const double t173783 = sea_73707; !truthy(t173783) ? Value(t173783) : Value(less(T6_73703, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_73702, TX(12035))) {
return Value((less(T6_73703, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_73702, TX(12036))) {
return arid_73706;
}
if ((((equal(k_73702, TX(12037)) || equal(k_73702, TX(12038))) || equal(k_73702, TX(12039))) || equal(k_73702, TX(3546)))) {
return Value((truthy(arid_73706) ? 0.35 : 1.0));
}
return Value(1.0);
}
// xAt 76460
Value f12079(Value h4_74352, Value K2_74320, Value q2_74321, Value time_74327, Value z_74329) { Globals& G = *now_; 
return ({ const Value t176139 = K2_74320; ({ const Value t176140[] = {({ Value t176150 = ({ Value t176146 = ({ Value t176141 = get(q2_74321, NM(477), SITE(111358)); add(t176141, Value(((num(get(q2_74321, NM(1965), SITE(111359))) * num(h4_74352)) * 0.55))); }); add(t176146, Value(({ double t176145 = (22.0 * num(({ const Value t176142[] = {Value(7.0), Value(1.0), Value(({ double t176143 = (num(h4_74352) / 120.0); (t176143 + (num(time_74327) * 0.16)); }))}; call(G.noise_269, undefined, t176142, uint32_t(3)); }))); (t176145 * num(({ const Value t176144[] = {h4_74352, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t176144, uint32_t(3)); }))); }))); }); add(t176150, Value(({ double t176149 = (6.0 * std::sin(({ double t176147 = (num(h4_74352) / 38.0); (t176147 - (num(time_74327) * 1.3)); }))); (t176149 * num(({ const Value t176148[] = {h4_74352, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t176148, uint32_t(3)); }))); }))); }), z_74329}; invoke(t176139, NM(592), SITE(111360), t176140, uint32_t(2)); }); });
}
// robot 78291
Value w12246(const Call& c) { (void)c;     Value p_75649 = c[0]; Value t178717 = c[1]; if (t178717.undef()) t178717 = Value(object()); Value s2_75650 = t178717; 
(void)({ const Value t178718 = p_75649; ({ const Value t178719[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t178718, NM(239), SITE(113289), t178719, uint32_t(3)); }); });
(void)({ const Value t178720 = p_75649; ({ const Value t178721[] = {TX(12223), TX(794)}; invoke(t178720, NM(550), SITE(113290), t178721, uint32_t(2)); }); });
(void)({ const Value t178722 = p_75649; ({ const Value t178723[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1833), Value(0.0)}; invoke(t178722, NM(61), SITE(113291), t178723, uint32_t(6)); }); });
(void)({ const Value t178724 = p_75649; ({ const Value t178725[] = {Value((less(get(s2_75650, NM(370), SITE(113292)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_75650, NM(174), SITE(113293))), 1.2) < 0.6) ? TX(12224) : TX(12225)), Value(0.0)}; invoke(t178724, NM(171), SITE(113294), t178725, uint32_t(5)); }); });
if (truthy(get(s2_75650, NM(906), SITE(113295)))) {
(void)({ const Value t178726 = p_75649; ({ const Value t178727[] = {Value(0.0), Value(0.09), Value(function(w12247, "", 1, {}, 2))}; invoke(t178726, NM(664), SITE(113296), t178727, uint32_t(3)); }); });
}
return undefined;
}
// function 78876
Value w12331(const Call& c) { (void)c;     Value p_75891 = c[0]; 
return Value(less(element(p_75891, 1.0), Value(0.55), 1));
}
// function 80405
Value w12411(const Call& c) { (void)c;     Value r4_76366 = c[0]; 
return element(r4_76366, 0.0);
}
// boulder 81640
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76790 = c[0]; 
Value l_76791 = Value(array()); Value c2_76792 = Value(array());
{ double i_76793 = 0.0;
for (; (i_76793 <= 7.0); (i_76793 = (i_76793 + 1.0))) {
{
double a2_76794 = (M_PI * (1.0 - (i_76793 / 7.0))); double r4_76795 = (0.84 + (0.22 * num(({ const Value t180990[] = {s2_76790, Value(i_76793)}; call(G.hash_268, undefined, t180990, uint32_t(2)); })))); Value p_76796 = listed({Value(((std::cos(a2_76794) * r4_76795) * (1.0 + (0.3 * num(({ const Value t180991[] = {s2_76790, Value(20.0)}; call(G.hash_268, undefined, t180991, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_76794), 0.72) * r4_76795) * (0.7 + (0.2 * num(({ const Value t180992[] = {s2_76790, Value(21.0)}; call(G.hash_268, undefined, t180992, uint32_t(2)); })))))))});
(void)({ const Value t180993 = l_76791; ({ const Value t180994[] = {p_76796}; invoke(t180993, NM(2), SITE(114724), t180994, uint32_t(1)); }); });
if (((i_76793 > 1.0) && (i_76793 < 7.0))) {
(void)({ const Value t180995 = c2_76792; ({ const Value t180996[] = {p_76796}; invoke(t180995, NM(2), SITE(114725), t180996, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181002 = listed({({ Arr* t180997 = array(2); spread(t180997, c2_76792); spread(t180997, ({ const Value t181000 = ({ const Value t180999 = ({ const Value t180998 = c2_76792; invoke(t180998, NM(74), SITE(114726), nullptr, uint32_t(0)); }); invoke(t180999, NM(59), SITE(114727), nullptr, uint32_t(0)); }); ({ const Value t181001[] = {Value(function(w12482, "", 2, {s2_76790}, 2))}; invoke(t181000, NM(16), SITE(114728), t181001, uint32_t(1)); }); })); Value{t180997}; })}); set(l_76791, NM(561), t181002, SITE(114729)); t181002; });
return l_76791;
}
// arm3 81720
Value f12493(double x_76860, double y_76861, double a2_76862, double len3_76863, double deep4_76864, Value l_76856, Value wide4_76855, Value s2_76854, Box* n3_76857) { Globals& G = *now_; 
double x12_76865 = (x_76860 + (std::sin(a2_76862) * len3_76863)); double y12_76866 = (y_76861 + (std::cos(a2_76862) * len3_76863));
(void)({ const Value t181073 = l_76856; ({ const Value t181074[] = {listed({Value(x_76860), Value(y_76861), Value(x12_76865), Value(y12_76866), Value(deep4_76864)})}; invoke(t181073, NM(2), SITE(114754), t181074, uint32_t(1)); }); });
if (!truthy(deep4_76864)) {
return undefined;
}
double k_76867 = ((deep4_76864 > 2.0) ? 3.0 : 2.0);
{ double i_76868 = 0.0;
for (; (i_76868 < k_76867); (i_76868 = (i_76868 + 1.0))) {
(void)({ double t181081 = ({ double t181079 = ((a2_76862 * 0.8) + ({ double t181077 = ((i_76868 - ((k_76867 - 1.0) / 2.0)) * num(wide4_76855)); (t181077 * (1.1 + (0.5 * num(({ const Value t181076[] = {s2_76854, (n3_76857->v = Value((num(n3_76857->v) + 1.0)))}; call(G.hash_268, undefined, t181076, uint32_t(2)); }))))); })); (t181079 + ((num(({ const Value t181078[] = {s2_76854, (n3_76857->v = Value((num(n3_76857->v) + 1.0)))}; call(G.hash_268, undefined, t181078, uint32_t(2)); })) - 0.5) * 0.2)); }); f12493(x12_76865, y12_76866, t181081, (len3_76863 * (0.62 + (0.2 * num(({ const Value t181080[] = {s2_76854, (n3_76857->v = Value((num(n3_76857->v) + 1.0)))}; call(G.hash_268, undefined, t181080, uint32_t(2)); }))))), (deep4_76864 - 1.0), l_76856, wide4_76855, s2_76854, n3_76857); });
} }
return undefined;
}
// malga 87200
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77269 = c[0]; Value i_77270 = c[1]; Value T6_77271 = c[2]; 
Value P15_77272 = f477(K2_77269, T6_77271, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t182082 = T6_77271; ({ const Value t182083[] = {Value(1.0)}; invoke(t182082, NM(61), SITE(115314), t182083, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77273 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182084 = P15_77272; ({ const Value t182085[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2696, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182084, NM(282), SITE(115315), t182085, uint32_t(9)); }); });
(void)({ const Value t182086 = P15_77272; ({ const Value t182087[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77273, Value(false)}; invoke(t182086, NM(476), SITE(115316), t182087, uint32_t(6)); }); });
(void)({ const Value t182088 = P15_77272; ({ const Value t182089[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77270, NM(492), SITE(115317))}; invoke(t182088, NM(569), SITE(115318), t182089, uint32_t(9)); }); });
(void)({ const Value t182090 = P15_77272; ({ const Value t182091[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182090, NM(282), SITE(115319), t182091, uint32_t(9)); }); });
(void)({ const Value t182092 = P15_77272; ({ const Value t182093[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77273}; invoke(t182092, NM(476), SITE(115320), t182093, uint32_t(5)); }); });
(void)({ const Value t182094 = P15_77272; ({ const Value t182095[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77270, NM(492), SITE(115321)), Value(1.0))}; invoke(t182094, NM(569), SITE(115322), t182095, uint32_t(9)); }); });
(void)({ const Value t182096 = P15_77272; ({ const Value t182097[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77270, NM(492), SITE(115323)), Value(2.0))}; invoke(t182096, NM(569), SITE(115324), t182097, uint32_t(9)); }); });
(void)({ const Value t182098 = P15_77272; ({ const Value t182099[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182098, NM(476), SITE(115325), t182099, uint32_t(5)); }); });
(void)({ const Value t182100 = P15_77272; ({ const Value t182101[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182100, NM(476), SITE(115326), t182101, uint32_t(5)); }); });
(void)({ const Value t182102 = P15_77272; ({ const Value t182103[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182102, NM(573), SITE(115327), t182103, uint32_t(7)); }); });
(void)({ const Value t182104 = P15_77272; ({ const Value t182105[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77272, NM(190), SITE(115328)), Value(0.9)}; invoke(t182104, NM(210), SITE(115329), t182105, uint32_t(3)); }); });
(void)({ const Value t182106 = P15_77272; ({ const Value t182107[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182106, NM(562), SITE(115330), t182107, uint32_t(3)); }); });
{ double e_77274 = 0.0;
for (; (e_77274 < 4.0); (e_77274 = (e_77274 + 1.0))) {
(void)({ const Value t182109 = P15_77272; ({ const Value t182110[] = {Value(((-5.0) + (e_77274 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182109, NM(476), SITE(115331), t182110, uint32_t(6)); }); });
} }
if (less(get(K2_77269, NM(613), SITE(115332)), Value(0.3), 0)) {
(void)({ Value t182112; t182112 = ({ const Value t182113 = K2_77269; const Value t182114 = get(t182113, NM(1570), SITE(115333)); if (t182114.none()) goto L182111; ({ const Value t182115[] = {made(SHAPE(1890), {get(i_77270, NM(103), SITE(115334)), get(i_77270, NM(493), SITE(115335)), Value(double(i32(num(get(i_77270, NM(492), SITE(115336)))) & i32(4095.0))), get(T6_77271, NM(61), SITE(115337))}), TX(11681), made(SHAPE(1115), {Value(5.0)})}; call(t182114, t182113, t182115, uint32_t(3)); }); }); L182111: t182112; });
}
return undefined;
}
// way4 87472
Value f12577(double e_77459, double v_77460, Value o_77461, Value M7_77447) { Globals& G = *now_; 
Value a2_77462 = element(M7_77447, e_77459); Value b_77463 = element(M7_77447, (e_77459 + 1.0)); double k_77464 = (1.0 - v_77460);
return listed({Value(({ double t182724 = ({ double t182720 = (num(get(a2_77462, NM(7), SITE(115720))) * k_77464); (t182720 + (num(get(b_77463, NM(7), SITE(115721))) * v_77460)); }); (t182724 + (num(o_77461) * num(({ const Value t182721[] = {Value(({ Value t182722 = get(a2_77462, NM(4), SITE(115722)); (num(t182722) * num(get(a2_77462, NM(302), SITE(115723)))); })), Value(({ Value t182723 = get(b_77463, NM(4), SITE(115724)); (num(t182723) * num(get(b_77463, NM(302), SITE(115725)))); })), Value(v_77460)}; call(G.mix3_265, undefined, t182721, uint32_t(3)); })))); })), ({ Value t182731 = ({ const Value t182725[] = {Value(({ Value t182727 = get(a2_77462, NM(8), SITE(115726)); (num(t182727) - ({ Value t182726 = get(a2_77462, NM(140), SITE(115727)); (num(t182726) * num(get(a2_77462, NM(302), SITE(115728)))); })); })), Value(({ Value t182729 = get(b_77463, NM(8), SITE(115729)); (num(t182729) - ({ Value t182728 = get(b_77463, NM(140), SITE(115730)); (num(t182728) * num(get(b_77463, NM(302), SITE(115731)))); })); })), Value(v_77460)}; call(G.mix3_265, undefined, t182725, uint32_t(3)); }); add(t182731, Value(((((4.0 * v_77460) * k_77464) * 2.2) * num(({ const Value t182730[] = {get(a2_77462, NM(302), SITE(115732)), get(b_77463, NM(302), SITE(115733)), Value(v_77460)}; call(G.mix3_265, undefined, t182730, uint32_t(3)); }))))); })});
}
// foot3 87838
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77665 = c[0]; Value i_77666 = c[1]; 
double z_77667 = 66.0; Value sd_77668 = get(i_77666, NM(492), SITE(116021)); Value P15_77669 = ({ const Value t183178[] = {K2_77665, get(i_77666, NM(103), SITE(116022)), Value(z_77667), sd_77668}; call(G.at7_2717, undefined, t183178, uint32_t(4)); });
if (truthy(({ const Value t183179[] = {K2_77665}; call(G.snowy_2718, undefined, t183179, uint32_t(1)); }))) {
{
(void)({ const Value t183180 = P15_77669; ({ const Value t183181[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183180, NM(476), SITE(116023), t183181, uint32_t(5)); }); });
(void)({ const Value t183182 = P15_77669; ({ const Value t183183[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183184 = P15_77669; ({ const Value t183185[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183184, NM(565), SITE(116024), t183185, uint32_t(1)); }); })}; invoke(t183182, NM(562), SITE(116025), t183183, uint32_t(2)); }); });
(void)({ const Value t183186 = P15_77669; ({ const Value t183187[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183188 = K2_77665; ({ const Value t183189[] = {({ const Value t183190 = K2_77665; ({ const Value t183191[] = {({ const Value t183192 = get(K2_77665, NM(207), SITE(116026)); ({ const Value t183193[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183192, NM(193), SITE(116027), t183193, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183194 = get(K2_77665, NM(207), SITE(116028)); ({ const Value t183195[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183194, NM(220), SITE(116029), t183195, uint32_t(4)); }); }))))}; invoke(t183190, NM(556), SITE(116030), t183191, uint32_t(3)); }); })}; invoke(t183188, NM(555), SITE(116031), t183189, uint32_t(1)); }); })}; invoke(t183186, NM(476), SITE(116032), t183187, uint32_t(5)); }); });
(void)({ const Value t183196 = P15_77669; ({ const Value t183197[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED10_2712}; invoke(t183196, NM(476), SITE(116033), t183197, uint32_t(5)); }); });
(void)({ const Value t183198 = P15_77669; ({ const Value t183199[] = {TX(12330), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183198, NM(39), SITE(116034), t183199, uint32_t(4)); }); });
(void)({ const Value t183200 = P15_77669; ({ const Value t183201[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t183200, NM(562), SITE(116035), t183201, uint32_t(2)); }); });
(void)({ const Value t183202 = P15_77669; ({ const Value t183203[] = {({ Arr* t183204 = array(2); t183204->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t183204, ({ const Value t183205 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t183206[] = {Value(function(w12620, "", 1, {}, 2))}; invoke(t183205, NM(16), SITE(116036), t183206, uint32_t(1)); }); })); Value{t183204}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t183202, NM(210), SITE(116037), t183203, uint32_t(3)); }); });
if (truthy(({ const Value t183208 = ({ const Value t183207[] = {K2_77665}; call(G.out3_2719, undefined, t183207, uint32_t(1)); }); !truthy(t183208) ? t183208 : Value(less(get(get(K2_77665, NM(207), SITE(116038)), NM(630), SITE(116039)), Value((-3.0)), 1)); }))) {
{
{ double e_77674 = 0.0;
for (; (e_77674 < 6.0); (e_77674 = (e_77674 + 1.0))) {
{
double u_77675 = Jmod(({ double t183212 = ((num(get(K2_77665, NM(502), SITE(116040))) * 0.6) / 26.0); (t183212 + (({ double t183211 = e_77674; (t183211 + (0.7 * num(({ const Value t183210[] = {sd_77668, Value(e_77674), Value(41.0)}; call(G.hash_268, undefined, t183210, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_77676 = ((-20.0) + (26.0 * u_77675)); double y_77677 = (0.5 + (2.1 * u_77675)); double w_77678 = (1.1 * num(get(P15_77669, NM(302), SITE(116041))));
(void)({ const Value t183213[] = {K2_77665, ({ const Value t183214 = P15_77669; ({ const Value t183215[] = {Value(x_77676)}; invoke(t183214, NM(477), SITE(116042), t183215, uint32_t(1)); }); }), ({ const Value t183216 = P15_77669; ({ const Value t183217[] = {Value(y_77677)}; invoke(t183216, NM(560), SITE(116043), t183217, uint32_t(1)); }); }), Value(w_77678), Value(0.0), ({ const Value t183218 = K2_77665; ({ const Value t183219[] = {({ const Value t183220 = get(K2_77665, NM(207), SITE(116044)); ({ const Value t183221[] = {({ const Value t183222[] = {({ Value t183223 = G.SUITS2_2715; element(t183223, Jmod(num(add(Value((e_77674 * 2.0)), sd_77668)), 9.0)); })}; call(G.hex6_2733, undefined, t183222, uint32_t(1)); })}; invoke(t183220, NM(193), SITE(116045), t183221, uint32_t(1)); }); })}; invoke(t183218, NM(555), SITE(116046), t183219, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183213, uint32_t(6)); });
}
} }
Value g_77673 = ({ const Value t183224[] = {K2_77665, Value(9.0), Value(0.8), Value((num(f12619(1.0, sd_77668)) * 2.0))}; call(G.toFro_1164, undefined, t183224, uint32_t(4)); });
{ double e_77679 = 0.0;
for (; (e_77679 < 6.0); (e_77679 = (e_77679 + 1.0))) {
{
double x_77680 = ({ Value t183227 = add(Value(20.0), get(g_77673, NM(7), SITE(116047))); (num(t183227) - (({ Value t183226 = get(g_77673, NM(370), SITE(116048)); (num(t183226) * e_77679); }) * 1.9)); });
(void)({ const Value t183228[] = {K2_77665, ({ const Value t183229 = P15_77669; ({ const Value t183230[] = {Value(x_77680)}; invoke(t183229, NM(477), SITE(116049), t183230, uint32_t(1)); }); }), ({ const Value t183231 = P15_77669; ({ const Value t183232[] = {Value((-0.3))}; invoke(t183231, NM(560), SITE(116050), t183232, uint32_t(1)); }); }), Value(({ double t183233 = (truthy(e_77679) ? 1.12 : 1.76); (t183233 * num(get(P15_77669, NM(302), SITE(116051)))); })), Value((0.5 * std::sin(({ double t183234 = (num(get(K2_77665, NM(502), SITE(116052))) * 1.4); (t183234 + e_77679); })))), ({ const Value t183235 = K2_77665; ({ const Value t183236[] = {({ const Value t183237 = get(K2_77665, NM(207), SITE(116053)); ({ const Value t183238[] = {(truthy(e_77679) ? ({ const Value t183239[] = {({ Value t183240 = G.SUITS2_2715; element(t183240, Jmod(num(add(Value(e_77679), sd_77668)), 9.0)); })}; call(G.hex6_2733, undefined, t183239, uint32_t(1)); }) : G.RED10_2712)}; invoke(t183237, NM(193), SITE(116054), t183238, uint32_t(1)); }); })}; invoke(t183235, NM(555), SITE(116055), t183236, uint32_t(1)); }); })}; call(G.rider3_2732, undefined, t183228, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t183241 = P15_77669; ({ const Value t183242[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t183241, NM(570), SITE(116056), t183242, uint32_t(5)); }); });
(void)({ const Value t183243 = P15_77669; ({ const Value t183244[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t183243, NM(563), SITE(116057), t183244, uint32_t(6)); }); });
(void)({ const Value t183245 = P15_77669; ({ const Value t183246[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t183245, NM(349), SITE(116058), t183246, uint32_t(4)); }); });
if ((less(get(get(K2_77665, NM(501), SITE(116059)), NM(490), SITE(116060)), Value((-1.5)), 0) && (less(get(get(K2_77665, NM(207), SITE(116061)), NM(65), SITE(116062)), Value(0.2), 1) || less(f12619(2.0, sd_77668), Value(0.4), 0)))) {
{ double e_77681 = 0.0;
for (; (e_77681 < 16.0); (e_77681 = (e_77681 + 1.0))) {
{
Value u_77682 = ({ Value t183248 = get(K2_77665, NM(502), SITE(116063)); f417(t183248, 0.32, e_77681, Value(16.0), sd_77668); });
(void)({ Value t183257 = get(K2_77665, NM(186), SITE(116064)); Value t183258 = ({ const Value t183249 = P15_77669; ({ const Value t183250[] = {Value((37.0 - (13.0 * num(u_77682))))}; invoke(t183249, NM(477), SITE(116065), t183250, uint32_t(1)); }); }); Value t183259 = ({ const Value t183251 = P15_77669; ({ const Value t183252[] = {Value(({ double t183253 = (2.6 + (5.2 * num(u_77682))); (t183253 - ((5.4 * num(u_77682)) * num(u_77682))); }))}; invoke(t183251, NM(560), SITE(116066), t183252, uint32_t(1)); }); }); double t183260 = ({ double t183254 = (0.5 + (2.6 * num(u_77682))); (t183254 * num(get(P15_77669, NM(302), SITE(116067)))); }); Value t183261 = ({ const Value t183255 = K2_77665; ({ const Value t183256[] = {get(get(K2_77665, NM(207), SITE(116068)), NM(579), SITE(116069)), G.WHITE3_1156, Value(0.5)}; invoke(t183255, NM(556), SITE(116070), t183256, uint32_t(3)); }); }); double t183262 = (0.3 * (1.0 - num(u_77682))); f425(t183257, t183258, t183259, t183260, t183261, Value(t183262), Value(e_77681)); });
}
} }
}
for (Walk t183263(listed({Value(27.0), Value(31.6)})); t183263.next();) { Value a2_77683 = t183263.now();
{
(void)({ const Value t183264 = P15_77669; ({ const Value t183265[] = {listed({listed({listed({a2_77683, Value(0.9)}), listed({add(a2_77683, Value(3.6)), Value(0.9)})}), listed({listed({a2_77683, Value(0.0)}), listed({a2_77683, Value(0.9)})}), listed({listed({add(a2_77683, Value(3.6)), Value(0.0)}), listed({add(a2_77683, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t183264, NM(210), SITE(116071), t183265, uint32_t(3)); }); });
(void)({ const Value t183266 = P15_77669; ({ const Value t183267[] = {({ const Value t183268 = global(NM(122), SITE(116072)); ({ const Value t183269[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w12621, "", 2, {a2_77683}, 2))}; invoke(t183268, NM(123), SITE(116073), t183269, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t183266, NM(210), SITE(116074), t183267, uint32_t(3)); }); });
(void)({ const Value t183270 = P15_77669; ({ const Value t183271[] = {({ const Value t183272 = global(NM(122), SITE(116075)); ({ const Value t183273[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w12622, "", 2, {a2_77683}, 2))}; invoke(t183272, NM(123), SITE(116076), t183273, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t183270, NM(210), SITE(116077), t183271, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t183274 = P15_77669; ({ const Value t183275[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t183274, NM(476), SITE(116078), t183275, uint32_t(5)); }); });
(void)({ const Value t183276 = P15_77669; ({ const Value t183277[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t183278 = P15_77669; ({ const Value t183279[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t183278, NM(565), SITE(116079), t183279, uint32_t(1)); }); })}; invoke(t183276, NM(562), SITE(116080), t183277, uint32_t(2)); }); });
(void)({ const Value t183280 = P15_77669; ({ const Value t183281[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t183282 = K2_77665; ({ const Value t183283[] = {({ const Value t183284 = K2_77665; ({ const Value t183285[] = {({ const Value t183286 = get(K2_77665, NM(207), SITE(116081)); ({ const Value t183287[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t183286, NM(193), SITE(116082), t183287, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t183288 = get(K2_77665, NM(207), SITE(116083)); ({ const Value t183289[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t183288, NM(220), SITE(116084), t183289, uint32_t(4)); }); }))))}; invoke(t183284, NM(556), SITE(116085), t183285, uint32_t(3)); }); })}; invoke(t183282, NM(555), SITE(116086), t183283, uint32_t(1)); }); })}; invoke(t183280, NM(476), SITE(116087), t183281, uint32_t(5)); }); });
(void)({ const Value t183290 = P15_77669; ({ const Value t183291[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t183290, NM(476), SITE(116088), t183291, uint32_t(5)); }); });
(void)({ const Value t183292 = P15_77669; ({ const Value t183293[] = {TX(12331), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t183292, NM(39), SITE(116089), t183293, uint32_t(4)); }); });
(void)({ const Value t183294 = P15_77669; ({ const Value t183295[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t183294, NM(562), SITE(116090), t183295, uint32_t(2)); }); });
(void)({ const Value t183296 = P15_77669; ({ const Value t183297[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_77669, NM(190), SITE(116091)), Value(1.0)}; invoke(t183296, NM(210), SITE(116092), t183297, uint32_t(3)); }); });
(void)({ const Value t183298 = P15_77669; ({ const Value t183299[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t183298, NM(210), SITE(116093), t183299, uint32_t(3)); }); });
for (Walk t183300(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t183300.next();) { const Value t183301 = listOf(t183300.now()); Value b_77688 = element(t183301, 0.0); Value d_77689 = element(t183301, 1.0);
(void)({ const Value t183302 = P15_77669; ({ const Value t183303[] = {listed({listed({Value(14.0), b_77688}), listed({Value(14.0), add(b_77688, Value(0.36))}), listed({Value((14.0 + (num(d_77689) * 1.5))), add(b_77688, Value(0.36))}), listed({Value((14.0 + (num(d_77689) * 1.8))), add(b_77688, Value(0.18))}), listed({Value((14.0 + (num(d_77689) * 1.5))), b_77688})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t183302, NM(562), SITE(116094), t183303, uint32_t(2)); }); });
}
if (truthy(({ const Value t183304[] = {K2_77665}; call(G.out3_2719, undefined, t183304, uint32_t(1)); }))) {
{ double e_77690 = 0.0;
for (; (e_77690 < 8.0); (e_77690 = (e_77690 + 1.0))) {
{
Value v_77691 = ({ const Value t183306[] = {K2_77665, Value(13.0), Value(1.25), Value((num(f12619((e_77690 + 30.0), sd_77668)) * 2.0))}; call(G.toFro_1164, undefined, t183306, uint32_t(4)); }); Value x_77692 = ({ double t183307 = ((-16.0) + (e_77690 * 6.0)); add(Value(t183307), (truthy(Jmod(e_77690, 3.0)) ? get(v_77691, NM(7), SITE(116095)) : Value(0.0))); });
(void)({ const Value t183308 = K2_77665; ({ const Value t183309[] = {add(get(i_77666, NM(103), SITE(116096)), x_77692), Value((z_77667 - 1.0)), ({ Obj* t183310 = object(6); copyInto(t183310, ({ const Value t183311 = K2_77665; ({ const Value t183312[] = {Value(double(i32(num(add(sd_77668, Value((e_77690 * 3.0))))) & i32(4095.0)))}; invoke(t183311, NM(631), SITE(116097), t183312, uint32_t(1)); }); })); t183310->put(NM(370), get(v_77691, NM(370), SITE(116098))); t183310->put(NM(496), (truthy(Jmod(e_77690, 3.0)) ? Value(((num(get(v_77691, NM(474), SITE(116099))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t183310->put(NM(84), ((Jmod(e_77690, 3.0) == 1.0) ? TX(1070) : ({ 0.0; undefined; }))); t183310->put(NM(510), (truthy(double(i32(e_77690) & i32(1.0))) ? ({ Value t183313 = G.SUITS2_2715; element(t183313, Jmod(e_77690, 9.0)); }) : ({ 0.0; undefined; }))); t183310->put(NM(297), Value(((Jmod(e_77690, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t183310}; })}; invoke(t183308, NM(505), SITE(116100), t183309, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// vineyards 88062
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value X_77806 = c[0]; Value z_77807 = c[1]; Value base11_77808 = c[2]; Value k_77809 = c[3]; Value sd_77810 = c[4]; Value w_77811 = c[5]; 
Value V5_77812 = get(G.LEVEL4_2746, NM(3270), SITE(116238)); Value B14_77813 = ({ const Value t183574[] = {w_77811, X_77806}; call(G.far3_1205, undefined, t183574, uint32_t(2)); }); Value R6_77814 = ({ const Value t183575[] = {sd_77810, add(Value(1430.0), k_77809), Value((num(X_77806) / ((num(z_77807) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183575, uint32_t(3)); }); Value q2_77815 = ({ const Value t183576[] = {sd_77810, add(Value(1440.0), k_77809), Value((num(X_77806) / ((num(z_77807) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t183576, uint32_t(3)); });
if (less(z_77807, Value(62.0), 0)) {
return Value(({ double t183578 = ({ Value t183577 = add(V5_77812, Value(2.0)); Jmax(num(t183577), (num(base11_77808) - 3.0)); }); (t183578 + (0.4 * num(q2_77815))); }));
}
if (less(z_77807, Value(80.0), 0)) {
return Value(({ double t183580 = ({ Value t183579 = add(V5_77812, Value(1.6)); Jmax(num(t183579), (num(base11_77808) - 5.0)); }); (t183580 + (0.4 * num(q2_77815))); }));
}
if (less(z_77807, B14_77813, 0)) {
return Value((num(V5_77812) - 3.0));
}
double d_77816 = (num(z_77807) - Jmax(80.0, num(B14_77813)));
return ({ Value t183582 = ({ Value t183581 = add(V5_77812, Value(4.0)); add(t183581, Value(((1.0 - std::exp(((-d_77816) / 900.0))) * (205.0 + (60.0 * num(R6_77814)))))); }); add(t183582, Value(((1.4 + (num(z_77807) * 0.008)) * num(q2_77815)))); });
}
// up6 88187
Value f12677(double i_77950, Value Y_77882, Value D11_77933, Box* e_77945, double R6_77935) { 
return ({ Value t183824 = element(Y_77882, i_77950); add(t183824, Value((({ Value t183823 = element(D11_77933, i_77950); (num(t183823) * num(e_77945->v)); }) / R6_77935))); });
}
// function 88417
Value w12702(const Call& c) { (void)c;   const Value b_78029 = c.fn->held_()[0]; const Value u_78030 = c.fn->held_()[1];  Value q2_78031 = c[0]; Value i_78032 = c[1]; 
return add(q2_78031, Value(((num(element(b_78029, i_78032)) - num(q2_78031)) * num(u_78030))));
}
// species 88562
Value w12709(const Call& c) { (void)c;     Value r4_78052 = c[0]; 
return (less(r4_78052, Value(0.5), 0) ? listed({TX(537), Value(9.0), Value(18.0)}) : (less(r4_78052, Value(0.8), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78052, Value(0.9), 0) ? listed({TX(12451), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// umbrella2 88684
Value w12725(const Call& c) { (void)c;     Value P15_78074 = c[0]; Value a2_78075 = c[1]; Value h4_78076 = c[2]; Value w_78077 = c[3]; Value q2_78078 = c[4]; 
(void)({ const Value t184004 = P15_78074; ({ const Value t184005[] = {listed({listed({listed({a2_78075, Value(0.0)}), listed({a2_78075, h4_78076})})}), get(P15_78074, NM(190), SITE(116559)), Value(1.0)}; invoke(t184004, NM(210), SITE(116560), t184005, uint32_t(3)); }); });
(void)({ const Value t184006 = P15_78074; ({ const Value t184007[] = {listed({listed({Value((num(a2_78075) - num(w_78077))), Value((num(h4_78076) - 0.5))}), listed({Value((num(a2_78075) - (num(w_78077) * 0.5))), Value((num(h4_78076) - 0.05))}), listed({a2_78075, add(h4_78076, Value(0.15))}), listed({add(a2_78075, Value((num(w_78077) * 0.5))), Value((num(h4_78076) - 0.05))}), listed({add(a2_78075, w_78077), Value((num(h4_78076) - 0.5))})}), q2_78078}; invoke(t184006, NM(562), SITE(116561), t184007, uint32_t(2)); }); });
return undefined;
}
// paloverde 89827
Value w12851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185204[] = {Value(5.0), G.paloverde_2837}; call(G.set4_2830, undefined, t185204, uint32_t(2)); });
}
// prickly 89827
Value w12852(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185205[] = {Value(6.0), G.prickly_2838}; call(G.set4_2830, undefined, t185205, uint32_t(2)); });
}
// mustangs 90902
Value w12923(const Call& c) { (void)c;     Value K2_79117 = c[0]; Value q2_79118 = c[1]; Value T6_79119 = c[2]; 
(void)({ const Value t186787 = K2_79117; ({ const Value t186788[] = {q2_79118, TX(1431), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186789 = T6_79119; ({ const Value t186790[] = {Value(1.0)}; invoke(t186789, NM(61), SITE(118221), t186790, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12509), TX(1022)}), listed({TX(12511), TX(12542)}), listed({TX(12510), TX(903)}), listed({TX(12543), TX(12544)}), listed({TX(12545), TX(1022)})})})}; invoke(t186787, NM(1570), SITE(118222), t186788, uint32_t(3)); }); });
return undefined;
}
// function 91121
Value w12956(const Call& c) { (void)c;     const Value t187325 = listOf(c[0]); Value a2_79308 = element(t187325, 0.0); Value b_79309 = element(t187325, 1.0); 
return listed({add(a2_79308, Value((num(b_79309) * 0.2))), b_79309});
}
// boneyard 94385
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80503 = c[0]; Value i_80504 = c[1]; Value T6_80505 = c[2]; 
Value P15_80506 = ({ const Value t190002[] = {K2_80503, T6_80505, made(SHAPE(1565), {({ const Value t190003 = K2_80503; ({ const Value t190004[] = {Value(0.9), get(T6_80505, NM(302), SITE(120175))}; invoke(t190003, NM(34), SITE(120176), t190004, uint32_t(2)); }); }), Value((less(({ const Value t190005 = T6_80505; ({ const Value t190006[] = {Value(1.0)}; invoke(t190005, NM(61), SITE(120177), t190006, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190002, uint32_t(3)); }); Value C7_80507 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_80508 = 2.0;
for (; (q2_80508 >= 0.0); (q2_80508 = (q2_80508 - 1.0))) {
{ double e_80509 = 0.0;
for (; (e_80509 < 4.0); (e_80509 = (e_80509 + 1.0))) {
{
Value s2_80510 = ({ Value t190010 = ({ Value t190009 = get(i_80504, NM(492), SITE(120178)); add(t190009, Value((e_80509 * 3.0))); }); add(t190010, Value((q2_80508 * 7.0))); }); Value len3_80511 = ({ Value t190011 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t190011, double(i32(double(i32(num(s2_80510)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t190012[] = {P15_80506, Value(({ double t190015 = ({ double t190013 = ((-118.0) + (e_80509 * 58.0)); (t190013 + (q2_80508 * 15.0)); }); (t190015 + (8.0 * num(({ const Value t190014[] = {s2_80510, Value(1.0)}; call(G.hash_268, undefined, t190014, uint32_t(2)); })))); })), Value(((q2_80508 * 5.4) - 1.0)), len3_80511, element(C7_80507, Jmod(num(s2_80510), 7.0)), s2_80510, made(SHAPE(1956), {Value(true)})}; call(G.liner_2992, undefined, t190012, uint32_t(7)); });
}
} }
} }
(void)({ const Value t190016[] = {K2_80503, i_80504, Value((num(get(i_80504, NM(493), SITE(120179))) - 1.0)), listed({listed({Value((-24.0)), TX(1735), TX(11776)})})}; call(G.cars2_2985, undefined, t190016, uint32_t(4)); });
return undefined;
}
// function 94916
Value w13272(const Call& c) { (void)c;     Value v_80878 = c[0]; 
return Value((num(v_80878) * 0.5));
}
// function 95653
Value w13355(const Call& c) { (void)c;   const Value P15_81331 = c.fn->held_()[0]; const double h4_81332 = num(c.fn->held_()[1]); const Value T6_81328 = c.fn->held_()[2]; const double up6_81333 = num(c.fn->held_()[3]);   
(void)({ const Value t192084 = P15_81331; ({ const Value t192085[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_81332))}), listed({Value((-0.2)), Value((0.15 + h4_81332))}), listed({Value((-0.19)), Value((0.27 + h4_81332))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T6_81328, NM(302), SITE(121454))))))}; invoke(t192084, NM(210), SITE(121455), t192085, uint32_t(3)); }); });
(void)({ const Value t192086 = P15_81331; ({ const Value t192087[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_81332))}), listed({Value((-0.15)), Value((0.09 + h4_81332))}), listed({Value((-0.06)), Value((0.15 + h4_81332))}), listed({Value(0.05), Value(((0.15 + h4_81332) + up6_81333))}), listed({Value(0.1), Value((0.1 + h4_81332))}), listed({Value(0.09), Value((0.01 + h4_81332))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192086, NM(562), SITE(121456), t192087, uint32_t(2)); }); });
(void)({ const Value t192088 = P15_81331; ({ const Value t192089[] = {listed({listed({Value(0.03), Value(((0.12 + h4_81332) + up6_81333))}), listed({Value(0.05), Value(((0.2 + h4_81332) + up6_81333))}), listed({Value(0.11), Value(((0.2 + h4_81332) + up6_81333))}), listed({Value(0.18), Value(((0.13 + h4_81332) + up6_81333))}), listed({Value(0.1), Value(((0.09 + h4_81332) + up6_81333))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t192088, NM(562), SITE(121457), t192089, uint32_t(2)); }); });
(void)({ const Value t192090 = P15_81331; ({ const Value t192091[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_81332))}), listed({Value(0.04), Value(((0.13 + h4_81332) + up6_81333))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t192090, NM(210), SITE(121458), t192091, uint32_t(3)); }); });
return undefined;
}
// big4 96505
Value f13444(Value t_81890, double a2_81891, double b_81892, double h4_81893, Value q2_81894, double on14_81895, double tilt2_81896, Value K2_81883, Value P15_81886, Value d_81887) { Globals& G = *now_; if (missing(tilt2_81896)) tilt2_81896 = 0.0; 
Value c2_81897 = get(K2_81883, NM(186), SITE(122374));
(void)({ const Value t193594 = c2_81897; invoke(t193594, NM(35), SITE(122375), nullptr, uint32_t(0)); });
(void)({ const Value t193595 = c2_81897; ({ const Value t193596[] = {({ const Value t193597 = P15_81886; ({ const Value t193598[] = {Value(a2_81891)}; invoke(t193597, NM(477), SITE(122376), t193598, uint32_t(1)); }); }), ({ const Value t193599 = P15_81886; ({ const Value t193600[] = {Value(b_81892)}; invoke(t193599, NM(560), SITE(122377), t193600, uint32_t(1)); }); })}; invoke(t193595, NM(187), SITE(122378), t193596, uint32_t(2)); }); });
(void)({ const Value t193601 = c2_81897; ({ const Value t193602[] = {Value(tilt2_81896)}; invoke(t193601, NM(279), SITE(122379), t193602, uint32_t(1)); }); });
(void)({ const Value t193605 = ({ const Value t193603 = K2_81883; ({ const Value t193604[] = {Value((h4_81893 * num(get(P15_81886, NM(302), SITE(122380))))), Value(700.0)}; invoke(t193603, NM(586), SITE(122381), t193604, uint32_t(2)); }); }); set(c2_81897, NM(26), t193605, SITE(122382)); t193605; });
(void)({ const Value t193606 = TX(11); set(c2_81897, NM(31), t193606, SITE(122383)); t193606; });
(void)({ const Value t193607 = TX(225); set(c2_81897, NM(303), t193607, SITE(122384)); t193607; });
(void)({ const Value t193610 = ({ const Value t193608 = P15_81886; ({ const Value t193609[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t193608, NM(178), SITE(122385), t193609, uint32_t(1)); }); }); set(c2_81897, NM(289), t193610, SITE(122386)); t193610; });
(void)({ const double t193611 = Jmax(2.0, (0.3 * num(get(P15_81886, NM(302), SITE(122387))))); set(c2_81897, NM(290), Value(t193611), SITE(122388)); t193611; });
(void)({ const Value t193612 = c2_81897; ({ const Value t193613[] = {t_81890, Value(0.0), Value(0.0)}; invoke(t193612, NM(1895), SITE(122389), t193613, uint32_t(3)); }); });
(void)({ const Value t193622 = ({ const Value t193614 = K2_81883; ({ const Value t193615[] = {({ const Value t193616 = K2_81883; ({ const Value t193617[] = {({ const Value t193618 = get(K2_81883, NM(207), SITE(122390)); ({ const Value t193619[] = {q2_81894}; invoke(t193618, NM(193), SITE(122391), t193619, uint32_t(1)); }); }), ({ const Value t193620 = K2_81883; ({ const Value t193621[] = {q2_81894, G.WHITE3_1156, Value(0.4)}; invoke(t193620, NM(556), SITE(122392), t193621, uint32_t(3)); }); }), Value((num(d_81887) * on14_81895))}; invoke(t193616, NM(556), SITE(122393), t193617, uint32_t(3)); }); })}; invoke(t193614, NM(555), SITE(122394), t193615, uint32_t(1)); }); }); set(c2_81897, NM(27), t193622, SITE(122395)); t193622; });
(void)({ const Value t193623 = c2_81897; ({ const Value t193624[] = {t_81890, Value(0.0), Value(0.0)}; invoke(t193623, NM(33), SITE(122396), t193624, uint32_t(3)); }); });
(void)({ const Value t193625 = c2_81897; invoke(t193625, NM(40), SITE(122397), nullptr, uint32_t(0)); });
if (truthy(on14_81895)) {
(void)({ const Value t193626 = P15_81886; ({ const Value t193627[] = {Value(a2_81891), Value((b_81892 + (h4_81893 * 0.4))), Value((h4_81893 * 1.4)), q2_81894, Value(0.3)}; invoke(t193626, NM(572), SITE(122398), t193627, uint32_t(5)); }); });
}
return undefined;
}
// plain4 96997
Value w13476(const Call& c) { (void)c;     const Value t194020 = c[0]; needObject(t194020); Value t194021 = get(t194020, NM(450), SITE(122668)); if (t194021.undef()) t194021 = Value(420.0); Value near15_82058 = t194021; Value t194022 = get(t194020, NM(57), SITE(122669)); if (t194022.undef()) t194022 = Value(1000.0); Value far8_82059 = t194022; Value t194023 = get(t194020, NM(1795), SITE(122670)); if (t194023.undef()) t194023 = Value(0.016); Value fan2_82060 = t194023; Value t194024 = get(t194020, NM(4), SITE(122671)); if (t194024.undef()) t194024 = Value(9000.0); Value w_82061 = t194024; Value t194025 = get(t194020, NM(92), SITE(122672)); if (t194025.undef()) t194025 = Value(1.0); Value rough_82062 = t194025; Value t194026 = get(t194020, NM(271), SITE(122673)); if (t194026.undef()) t194026 = Value(0.0); Value side8_82063 = t194026; Value t194027 = get(t194020, NM(3306), SITE(122674)); if (t194027.undef()) t194027 = Value(0.0); Value crag2_82064 = t194027; 
return Value(function(w13477, "", 5, {side8_82063, rough_82062, fan2_82060, crag2_82064, near15_82058, far8_82059, w_82061}, 2));
}
// shirtOf 97925
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82466 = c[0]; Value i_82467 = c[1]; 
return ({ Value t194525 = G.CLOTH4_3099; element(t194525, double(i32((num(({ const Value t194524[] = {i_82467, Value(501.0)}; call(G.hash_268, undefined, t194524, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// windpump 98794
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83138 = c[0]; Value i_83139 = c[1]; Value T6_83140 = c[2]; 
if (!truthy(({ const Value t196292[] = {K2_83138, i_83139, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196292, uint32_t(4)); }))) {
return undefined;
}
Value P15_83141 = ({ const Value t196293[] = {K2_83138, i_83139, T6_83140}; call(G.at9_3117, undefined, t196293, uint32_t(3)); });
(void)({ const Value t196294[] = {K2_83138, P15_83141, get(T6_83140, NM(559), SITE(123960)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t196295 = T6_83140; ({ const Value t196296[] = {Value(1.0)}; invoke(t196295, NM(61), SITE(123961), t196296, uint32_t(1)); }); })))))}; call(G.pumpWheel_3120, undefined, t196294, uint32_t(5)); });
(void)({ const Value t196297[] = {K2_83138, P15_83141, get(T6_83140, NM(559), SITE(123962)), Value(2.4), Value(7.0)}; call(G.dam_3121, undefined, t196297, uint32_t(5)); });
(void)({ const Value t196298 = P15_83141; ({ const Value t196299[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83140, NM(49), SITE(123963)), Value(1.4)}; invoke(t196298, NM(210), SITE(123964), t196299, uint32_t(3)); }); });
(void)({ const Value t196300 = P15_83141; ({ const Value t196301[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t196302 = T6_83140; ({ const Value t196303[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t196302, NM(559), SITE(123965), t196303, uint32_t(1)); }); })}; invoke(t196300, NM(476), SITE(123966), t196301, uint32_t(5)); }); });
Value k_83142 = (equal(get(get(K2_83138, NM(501), SITE(123967)), NM(650), SITE(123968)), TX(13074)) ? TX(1685) : TX(1610));
(void)({ const Value t196304[] = {K2_83138, ({ const Value t196305[] = {K2_83138, get(i_83139, NM(492), SITE(123969)), Value((-2.0))}; call(G.day10_3080, undefined, t196305, uint32_t(3)); }), Value(function(w13711, "", 0, {K2_83138, k_83142, i_83139}, 2))}; call(G.show_3082, undefined, t196304, uint32_t(3)); });
(void)({ Value t196306 = add(get(i_83139, NM(103), SITE(123970)), Value(12.0)); Value t196307 = get(i_83139, NM(493), SITE(123971)); Value t196308 = get(i_83139, NM(492), SITE(123972)); f2979(K2_83138, TX(2228), t196306, t196307, Value(5.0), t196308, get(T6_83140, NM(559), SITE(123973)), undefined, undefined); });
return undefined;
}
// function 99226
Value w13749(const Call& c) { (void)c;   const Value K2_83397 = c.fn->held_()[0]; const Value i_83398 = c.fn->held_()[1];   
(void)({ const Value t197218 = K2_83397; ({ const Value t197219[] = {TX(13038), add(get(i_83398, NM(103), SITE(124606)), Value(4.0)), Value((num(get(i_83398, NM(493), SITE(124607))) - 2.0)), made(SHAPE(2035), {Value((-1.0)), get(K2_83397, NM(502), SITE(124608))})}; invoke(t197218, NM(1152), SITE(124609), t197219, uint32_t(4)); }); });
return undefined;
}
// rice 100609
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value d_83938 = c[0]; Value t198764 = c[1]; if (t198764.undef()) t198764 = Value(0.0); Value shift_83939 = t198764; Value t198765 = c[2]; if (t198765.undef()) t198765 = Value(0.0); Value high4_83940 = t198765; 
Value a2_83941 = ({ Value t198766 = G.RICE2_3179; element(t198766, element(f3072(Value(((num(d_83938) - 9.0) - num(shift_83939))), high4_83940), 0.0)); }); Value b_83942 = ({ Value t198767 = G.RICE2_3179; element(t198767, element(f3072(Value((num(add(d_83938, Value(9.0))) - num(shift_83939))), high4_83940), 0.0)); }); Value m3_83943 = ({ const Value t198768 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t198769[] = {Value(function(w13892, "", 1, {a2_83941, b_83942}, 2))}; invoke(t198768, NM(16), SITE(125557), t198769, uint32_t(1)); }); });
return listed({({ const Value t198770[] = {element(m3_83943, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t198770, uint32_t(3)); }), ({ const Value t198771[] = {element(m3_83943, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t198771, uint32_t(3)); }), ({ const Value t198772[] = {element(m3_83943, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t198772, uint32_t(3)); })});
}
// fern 100784
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84116 = c[0]; 
Value m3_84117 = Value(array());
{ double i_84118 = 0.0;
for (; (i_84118 < 9.0); (i_84118 = (i_84118 + 1.0))) {
{
Value a2_84119 = ({ Value t199009 = ({ const Value t199007[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84118 / 8.0))}; call(G.mix3_265, undefined, t199007, uint32_t(3)); }); add(t199009, Value((0.1 * (num(({ const Value t199008[] = {s2_84116, Value(i_84118)}; call(G.hash_268, undefined, t199008, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199010 = m3_84117; ({ const Value t199011[] = {({ const Value t199012[] = {Value(0.0), Value(0.04), a2_84119, Value((0.72 + (0.3 * num(({ const Value t199013[] = {s2_84116, Value(i_84118), Value(2.0)}; call(G.hash_268, undefined, t199013, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84119)))) + 0.04)), Value(0.1)}; call(G.frond_3188, undefined, t199012, uint32_t(6)); })}; invoke(t199010, NM(2), SITE(125618), t199011, uint32_t(1)); }); });
}
} }
return ({ const Value t199014[] = {m3_84117}; call(G.many3_3183, undefined, t199014, uint32_t(1)); });
}
// function 101711
Value w13973(const Call& c) { (void)c;   Box* w_84377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84376 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84380 = num(c.fn->held_()[2]);  Value a2_84381 = c[0]; 
return listed({listed({Value((num(a2_84381) * num(w_84377->v))), y_84376->v}), listed({Value((num(a2_84381) * num(w_84377->v))), add(y_84376->v, Value(h4_84380))})});
}
// tw 101852
Value f13983(double a2_84473, double w_84474, double h4_84475, double u_84476, Value r4_84465, Value P15_84467, Value st6_84468, Value K2_84462, Value T6_84464) { Globals& G = *now_; 
Value l_84477 = listed({listed({Value((a2_84473 - w_84474)), Value(0.0)})}); double n3_84478 = 6.0;
{ double e_84480 = 0.0;
for (; (e_84480 <= n3_84478); (e_84480 = (e_84480 + 1.0))) {
{
double v_84481 = (e_84480 / n3_84478); double x_84482 = ((w_84474 * Jpow((1.0 - v_84481), 0.55)) * (1.0 - (0.06 * num(({ const Value t199901[] = {Value((u_84476 + e_84480))}; call(r4_84465, undefined, t199901, uint32_t(1)); })))));
(void)({ const Value t199902 = l_84477; ({ const Value t199903[] = {listed({Value(((a2_84473 - x_84482) - 0.25)), Value(((h4_84475 * (0.3 + (0.7 * v_84481))) - 0.5))}), listed({Value((a2_84473 - x_84482)), Value((h4_84475 * (0.3 + (0.7 * v_84481))))})}; invoke(t199902, NM(2), SITE(126154), t199903, uint32_t(2)); }); });
}
} }
{ double e_84483 = n3_84478;
for (; (e_84483 >= 0.0); (e_84483 = (e_84483 - 1.0))) {
{
double v_84484 = (e_84483 / n3_84478); double x_84485 = ((w_84474 * Jpow((1.0 - v_84484), 0.55)) * (1.0 - (0.06 * num(({ const Value t199905[] = {Value(((u_84476 + 9.0) + e_84483))}; call(r4_84465, undefined, t199905, uint32_t(1)); })))));
(void)({ const Value t199906 = l_84477; ({ const Value t199907[] = {listed({Value((a2_84473 + x_84485)), Value((h4_84475 * (0.3 + (0.7 * v_84484))))}), listed({Value(((a2_84473 + x_84485) + 0.25)), Value(((h4_84475 * (0.3 + (0.7 * v_84484))) - 0.5))})}; invoke(t199906, NM(2), SITE(126155), t199907, uint32_t(2)); }); });
}
} }
(void)({ const Value t199908 = l_84477; ({ const Value t199909[] = {listed({Value((a2_84473 + w_84474)), Value(0.0)})}; invoke(t199908, NM(2), SITE(126156), t199909, uint32_t(1)); }); });
(void)({ const Value t199910 = P15_84467; ({ const Value t199911[] = {l_84477, st6_84468}; invoke(t199910, NM(562), SITE(126157), t199911, uint32_t(2)); }); });
Value b_84479 = Value(array());
{ double e_84486 = 1.0;
for (; (e_84486 < 9.0); (e_84486 = (e_84486 + 1.0))) {
(void)({ const Value t199913 = b_84479; ({ const Value t199914[] = {listed({listed({Value((a2_84473 - ((w_84474 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84486 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84475 * e_84486) / 9.0))}), listed({Value((a2_84473 + ((w_84474 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84486 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84475 * e_84486) / 9.0))})})}; invoke(t199913, NM(2), SITE(126158), t199914, uint32_t(1)); }); });
} }
(void)({ const Value t199915 = P15_84467; ({ const Value t199916[] = {b_84479, ({ const Value t199917 = K2_84462; ({ const Value t199918[] = {G.BLACK12_3166, Value(0.2)}; invoke(t199917, NM(555), SITE(126159), t199918, uint32_t(2)); }); }), Value(0.7)}; invoke(t199915, NM(210), SITE(126160), t199916, uint32_t(3)); }); });
if (((h4_84475 > 11.0) && less(get(T6_84464, NM(302), SITE(126161)), Value(1.6), 1))) {
{
(void)({ const Value t199919 = P15_84467; ({ const Value t199920[] = {listed({listed({Value((a2_84473 - 1.5)), Value((h4_84475 * 0.62))}), listed({Value((a2_84473 - 1.0)), Value((h4_84475 * 0.56)), Value((a2_84473 - 0.5)), Value((h4_84475 * 0.6))})}), null, ({ const Value t199921 = K2_84462; ({ const Value t199922[] = {G.BLACK12_3166, Value(0.5)}; invoke(t199921, NM(555), SITE(126162), t199922, uint32_t(2)); }); })}; invoke(t199919, NM(747), SITE(126163), t199920, uint32_t(3)); }); });
(void)({ const Value t199923 = P15_84467; ({ const Value t199924[] = {listed({listed({Value((a2_84473 + 0.5)), Value((h4_84475 * 0.6))}), listed({Value((a2_84473 + 1.0)), Value((h4_84475 * 0.56)), Value((a2_84473 + 1.5)), Value((h4_84475 * 0.62))})}), null, ({ const Value t199925 = K2_84462; ({ const Value t199926[] = {G.BLACK12_3166, Value(0.5)}; invoke(t199925, NM(555), SITE(126164), t199926, uint32_t(2)); }); })}; invoke(t199923, NM(747), SITE(126165), t199924, uint32_t(3)); }); });
(void)({ const Value t199927 = P15_84467; ({ const Value t199928[] = {listed({listed({Value((a2_84473 - 1.1)), Value((h4_84475 * 0.45))}), listed({Value(a2_84473), Value((h4_84475 * 0.41)), Value((a2_84473 + 1.1)), Value((h4_84475 * 0.45))})}), null, ({ const Value t199929 = K2_84462; ({ const Value t199930[] = {G.BLACK12_3166, Value(0.5)}; invoke(t199929, NM(555), SITE(126166), t199930, uint32_t(2)); }); })}; invoke(t199927, NM(747), SITE(126167), t199928, uint32_t(3)); }); });
(void)({ const Value t199931 = P15_84467; ({ const Value t199932[] = {listed({listed({listed({Value((a2_84473 - 0.1)), Value((h4_84475 * 0.58))}), listed({Value((a2_84473 - 0.35)), Value((h4_84475 * 0.5))}), listed({Value((a2_84473 + 0.3)), Value((h4_84475 * 0.5))})})}), ({ const Value t199933 = K2_84462; ({ const Value t199934[] = {G.BLACK12_3166, Value(0.4)}; invoke(t199933, NM(555), SITE(126168), t199934, uint32_t(2)); }); }), Value(0.8)}; invoke(t199931, NM(210), SITE(126169), t199932, uint32_t(3)); }); });
}
}
return undefined;
}
// function 102341
Value w14017(const Call& c) { (void)c;   const Value K2_84821 = c.fn->held_()[0]; const Value z_84823 = c.fn->held_()[1];  Value x_84826 = c[0]; 
return ({ const Value t201022 = get(K2_84821, NM(104), SITE(126862)); ({ const Value t201023[] = {x_84826, z_84823}; invoke(t201022, NM(81), SITE(126863), t201023, uint32_t(2)); }); });
}
// underlorry 102488
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84928 = c[0]; Value q2_84929 = c[1]; Value T6_84930 = c[2]; 
const Value t201349 = T6_84930; needObject(t201349); Value r4_84931 = get(t201349, NM(61), SITE(127094)); Value m3_84932 = get(t201349, NM(302), SITE(127095)); Value P15_84933 = ({ const Value t201350[] = {K2_84928, get(T6_84930, NM(7), SITE(127096)), get(T6_84930, NM(8), SITE(127097)), m3_84932, get(T6_84930, NM(190), SITE(127098))}; call(G.pen5_3174, undefined, t201350, uint32_t(5)); }); Value f3_84934 = get(T6_84930, NM(204), SITE(127099)); Value H7_84935 = (less(get(q2_84929, NM(493), SITE(127102)), Value(52.0), 0) ? get(get(K2_84928, NM(500), SITE(127100)), NM(42), SITE(127101)) : Value(function(w14028, "", 1, {K2_84928, q2_84929}, 2)));
(void)({ const Value t201351 = K2_84928; ({ const Value t201352[] = {made(SHAPE(2078), {TX(2194), get(q2_84929, NM(495), SITE(127103)), get(q2_84929, NM(103), SITE(127104)), Value(1.0), Value(0.0), Value(8.3), ({ Value t201353 = listed({TX(13117), TX(13128), TX(13129), TX(13130)}); element(t201353, double(i32(num(get(q2_84929, NM(495), SITE(127105)))) & i32(3.0))); }), TX(13131), Value(0.0), Value(1.0), Value(true)}), get(q2_84929, NM(493), SITE(127106)), H7_84935}; invoke(t201351, NM(1596), SITE(127107), t201352, uint32_t(3)); }); });
double sw_84936 = (0.05 * std::sin((num(get(K2_84928, NM(502), SITE(127108))) * 0.8)));
(void)({ const Value t201354 = P15_84933; ({ const Value t201355[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_84936)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_84936)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t201356[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_84934, undefined, t201356, uint32_t(1)); })}; invoke(t201354, NM(747), SITE(127109), t201355, uint32_t(2)); }); });
(void)({ const Value t201357 = P15_84933; ({ const Value t201358[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_84936), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t201359[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_84934, undefined, t201359, uint32_t(1)); })}; invoke(t201357, NM(747), SITE(127110), t201358, uint32_t(3)); }); });
(void)({ const Value t201360 = P15_84933; ({ const Value t201361[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t201362[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84934, undefined, t201362, uint32_t(1)); })}; invoke(t201360, NM(349), SITE(127111), t201361, uint32_t(4)); }); });
(void)({ const Value t201363 = P15_84933; ({ const Value t201364[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t201365[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_84934, undefined, t201365, uint32_t(1)); })}; invoke(t201363, NM(562), SITE(127112), t201364, uint32_t(2)); }); });
if (less(({ const Value t201366[] = {Value(1.0)}; call(r4_84931, undefined, t201366, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201367 = K2_84928; ({ const Value t201368[] = {Value((num(get(q2_84929, NM(103), SITE(127113))) - 5.6)), get(q2_84929, NM(493), SITE(127114)), ({ Obj* t201369 = object(3); copyInto(t201369, ({ const Value t201370 = K2_84928; ({ const Value t201371[] = {get(q2_84929, NM(495), SITE(127115))}; invoke(t201370, NM(631), SITE(127116), t201371, uint32_t(1)); }); })); t201369->put(NM(361), TX(1320)); t201369->put(NM(801), TX(1497)); Value{t201369}; })}; invoke(t201367, NM(505), SITE(127117), t201368, uint32_t(3)); }); });
}
return undefined;
}
// angler 102664
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85075 = c[0]; Value q2_85076 = c[1]; Value T6_85077 = c[2]; 
double n3_85078 = (1.0 + double(i32((num(({ const Value t201743 = T6_85077; ({ const Value t201744[] = {Value(1.0)}; invoke(t201743, NM(61), SITE(127378), t201744, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85079 = ({ const Value t201745[] = {q2_85076, get(K2_85075, NM(104), SITE(127379))}; call(G.bank4_3226, undefined, t201745, uint32_t(2)); }); bool wet7_85080 = less(({ const Value t201746 = get(K2_85075, NM(104), SITE(127380)); ({ const Value t201747[] = {add(get(q2_85076, NM(103), SITE(127381)), Value(5.0)), add(z_85079, Value(30.0))}; invoke(t201746, NM(81), SITE(127382), t201747, uint32_t(2)); }); }), Value(3.0), 0); const Value t201749 = listOf(({ const Value t201748[] = {K2_85075, get(q2_85076, NM(103), SITE(127383)), z_85079}; call(G.foot4_3225, undefined, t201748, uint32_t(3)); })); Value x_85081 = element(t201749, 0.0); Value y_85082 = element(t201749, 1.0); Value m3_85083 = element(t201749, 2.0); Value P15_85084 = ({ const Value t201750[] = {K2_85075, x_85081, y_85082, m3_85083, get(T6_85077, NM(190), SITE(127384))}; call(G.pen5_3174, undefined, t201750, uint32_t(5)); });
if (!wet7_85080) {
return undefined;
}
{ double j_85085 = 0.0;
for (; (j_85085 < n3_85078); (j_85085 = (j_85085 + 1.0))) {
{
(void)({ const Value t201752[] = {K2_85075, ({ Value t201753 = get(q2_85076, NM(103), SITE(127385)); add(t201753, Value((j_85085 * 5.0))); }), z_85079, ({ Value t201754 = get(q2_85076, NM(495), SITE(127386)); add(t201754, Value(j_85085)); }), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.farmer_3227, undefined, t201752, uint32_t(5)); });
double w_85086 = (0.08 * std::sin(({ double t201755 = (num(get(K2_85075, NM(502), SITE(127387))) * 0.9); (t201755 + j_85085); })));
(void)({ const Value t201756 = P15_85084; ({ const Value t201757[] = {listed({listed({Value(((j_85085 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85085 * 5.0) + 2.0)), Value(2.1), Value(((j_85085 * 5.0) + 3.8)), Value((2.4 + w_85086))})}), null, get(T6_85077, NM(190), SITE(127388))}; invoke(t201756, NM(747), SITE(127389), t201757, uint32_t(3)); }); });
(void)({ const Value t201758 = P15_85084; ({ const Value t201759[] = {listed({listed({listed({Value(((j_85085 * 5.0) + 3.8)), Value((2.4 + w_85086))}), listed({Value(((j_85085 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t201760 = K2_85075; ({ const Value t201761[] = {get(K2_85075, NM(49), SITE(127390)), Value(0.4)}; invoke(t201760, NM(555), SITE(127391), t201761, uint32_t(2)); }); }), Value(0.6)}; invoke(t201758, NM(210), SITE(127392), t201759, uint32_t(3)); }); });
}
} }
(void)({ const Value t201762 = P15_85084; ({ const Value t201763[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t201764 = T6_85077; ({ const Value t201765[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t201764, NM(204), SITE(127393), t201765, uint32_t(1)); }); })}; invoke(t201762, NM(562), SITE(127394), t201763, uint32_t(2)); }); });
return undefined;
}
// barber 102835
Value w14055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85205 = c[0]; Value q2_85206 = c[1]; Value T6_85207 = c[2]; 
Value P15_85208 = ({ const Value t202054[] = {K2_85205, get(T6_85207, NM(7), SITE(127633)), get(T6_85207, NM(8), SITE(127634)), get(T6_85207, NM(302), SITE(127635)), get(T6_85207, NM(190), SITE(127636))}; call(G.pen5_3174, undefined, t202054, uint32_t(5)); }); Value f3_85209 = get(T6_85207, NM(204), SITE(127637));
(void)({ const Value t202055 = P15_85208; ({ const Value t202056[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202057[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85209, undefined, t202057, uint32_t(1)); })}; invoke(t202055, NM(476), SITE(127638), t202056, uint32_t(5)); }); });
(void)({ const Value t202058 = P15_85208; ({ const Value t202059[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202060 = K2_85205; ({ const Value t202061[] = {({ const Value t202062 = K2_85205; ({ const Value t202063[] = {get(get(K2_85205, NM(207), SITE(127639)), NM(579), SITE(127640)), G.WHITE14_3164, Value(0.3)}; invoke(t202062, NM(556), SITE(127641), t202063, uint32_t(3)); }); })}; invoke(t202060, NM(555), SITE(127642), t202061, uint32_t(1)); }); })}; invoke(t202058, NM(476), SITE(127643), t202059, uint32_t(5)); }); });
(void)({ const Value t202064[] = {K2_85205, P15_85208, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202065[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85209, undefined, t202065, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t202064, uint32_t(6)); });
(void)({ const Value t202066 = P15_85208; ({ const Value t202067[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202068[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85209, undefined, t202068, uint32_t(1)); })}; invoke(t202066, NM(476), SITE(127644), t202067, uint32_t(5)); }); });
(void)({ const Value t202069 = K2_85205; ({ const Value t202070[] = {get(q2_85206, NM(103), SITE(127645)), get(q2_85206, NM(493), SITE(127646)), ({ Obj* t202071 = object(4); copyInto(t202071, ({ const Value t202072 = K2_85205; ({ const Value t202073[] = {get(q2_85206, NM(495), SITE(127647))}; invoke(t202072, NM(631), SITE(127648), t202073, uint32_t(1)); }); })); t202071->put(NM(361), TX(1320)); t202071->put(NM(370), Value(1.0)); t202071->put(NM(460), TX(13163)); Value{t202071}; })}; invoke(t202069, NM(505), SITE(127649), t202070, uint32_t(3)); }); });
(void)({ const Value t202074 = K2_85205; ({ const Value t202075[] = {Value((num(get(q2_85206, NM(103), SITE(127650))) - 0.62)), get(q2_85206, NM(493), SITE(127651)), ({ Obj* t202076 = object(3); copyInto(t202076, ({ const Value t202077 = K2_85205; ({ const Value t202078[] = {add(get(q2_85206, NM(495), SITE(127652)), Value(1.0))}; invoke(t202077, NM(631), SITE(127653), t202078, uint32_t(1)); }); })); t202076->put(NM(361), TX(530)); t202076->put(NM(370), Value(1.0)); Value{t202076}; })}; invoke(t202074, NM(505), SITE(127654), t202075, uint32_t(3)); }); });
return undefined;
}
// function 103076
Value w14061(const Call& c) { (void)c;     Value y_85245 = c[0]; 
return listed({listed({Value(2.1), y_85245}), listed({Value(6.0), y_85245})});
}
// tinlake 104447
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85797 = c[0]; Value i_85798 = c[1]; Value T6_85799 = c[2]; 
const Value t203847 = K2_85797; needObject(t203847); Value c2_85800 = get(t203847, NM(186), SITE(128690)); Value L5_85801 = get(t203847, NM(207), SITE(128691)); Value css12_85802 = get(t203847, NM(555), SITE(128692)); Value mixc18_85803 = get(t203847, NM(556), SITE(128693)); const Value t203848 = T6_85799; needObject(t203848); Value r4_85804 = get(t203848, NM(61), SITE(128694)); Value X_85805 = get(i_85798, NM(103), SITE(128695)); double zf_85806 = 118.0; double zn_85807 = 57.0; Value H7_85808 = ({ const Value t203849 = get(K2_85797, NM(104), SITE(128696)); ({ const Value t203850[] = {X_85805, Value(72.0)}; invoke(t203849, NM(81), SITE(128697), t203850, uint32_t(2)); }); }); Value sd_85809 = get(get(K2_85797, NM(500), SITE(128698)), NM(492), SITE(128699)); Value pale2_85812 = ({ const Value t203851 = T6_85799; ({ const Value t203852[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t203851, NM(559), SITE(128700), t203852, uint32_t(1)); }); }); Value y02_85813 = element(f14146(0.0, Value(zf_85806), K2_85797, X_85805, H7_85808), 1.0); Value y12_85814 = element(f14146(0.0, Value(zn_85807), K2_85797, X_85805, H7_85808), 1.0); double m3_85815 = ({ Value t203853 = get(K2_85797, NM(116), SITE(128701)); (num(t203853) / num(add(Value(zf_85806), get(K2_85797, NM(587), SITE(128702))))); });
{
Value Q6_85831 = ({ const Value t203854[] = {K2_85797, ({ const Value t203855 = K2_85797; ({ const Value t203856[] = {X_85805, Value(zf_85806)}; invoke(t203855, NM(592), SITE(128703), t203856, uint32_t(2)); }); }), y02_85813, Value(m3_85815), get(T6_85799, NM(49), SITE(128704))}; call(G.pen5_3174, undefined, t203854, uint32_t(5)); });
(void)({ const double t203857 = 0.8; set(c2_85800, NM(290), Value(t203857), SITE(128705)); t203857; });
for (Walk t203858(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t203858.next();) { const Value t203859 = listOf(t203858.now()); Value a2_85832 = element(t203859, 0.0); Value w_85833 = element(t203859, 1.0); Value h4_85834 = element(t203859, 2.0);
{
double h1_85835 = (num(h4_85834) * (0.7 + (0.5 * num(({ const Value t203860[] = {add(a2_85832, Value(90.0))}; call(r4_85804, undefined, t203860, uint32_t(1)); })))));
(void)({ const Value t203861 = Q6_85831; ({ const Value t203862[] = {listed({listed({Value((num(a2_85832) - num(w_85833))), Value((-1.0))}), listed({Value((num(a2_85832) - (num(w_85833) * 0.3))), Value((h1_85835 * 0.8))}), listed({a2_85832, Value(h1_85835)}), listed({add(a2_85832, Value((num(w_85833) * 0.4))), Value((h1_85835 * 0.7))}), listed({add(a2_85832, w_85833), Value((-1.0))})}), pale2_85812}; invoke(t203861, NM(562), SITE(128706), t203862, uint32_t(2)); }); });
(void)({ const Value t203863 = Q6_85831; ({ const Value t203864[] = {listed({listed({a2_85832, Value(h1_85835)}), listed({add(a2_85832, Value((num(w_85833) * 0.4))), Value((h1_85835 * 0.7))}), listed({add(a2_85832, w_85833), Value((-1.0))}), listed({add(a2_85832, Value((num(w_85833) * 0.3))), Value((-1.0))}), listed({add(a2_85832, Value((num(w_85833) * 0.16))), Value((h1_85835 * 0.5))})}), ({ const Value t203865[] = {K2_85797, Value(0.1)}; call(G.shade7_3255, undefined, t203865, uint32_t(2)); }), Value(false)}; invoke(t203863, NM(562), SITE(128707), t203864, uint32_t(3)); }); });
(void)({ const Value t203866 = Q6_85831; ({ const Value t203867[] = {listed({listed({listed({Value((num(a2_85832) - (num(w_85833) * 0.2))), Value((h1_85835 * 0.7))}), listed({Value((num(a2_85832) - (num(w_85833) * 0.4))), Value((h1_85835 * 0.2))})}), listed({listed({add(a2_85832, Value((num(w_85833) * 0.1))), Value((h1_85835 * 0.75))}), listed({a2_85832, Value((h1_85835 * 0.25))})})}), ({ const Value t203868[] = {K2_85797, Value(0.16)}; call(G.shade7_3255, undefined, t203868, uint32_t(2)); }), Value(0.7)}; invoke(t203866, NM(210), SITE(128708), t203867, uint32_t(3)); }); });
}
}
}
(void)f14147(1.1, c2_85800, sd_85809, i_85798, zn_85807, zf_85806, K2_85797, X_85805, H7_85808);
(void)({ const Value t203869 = pale2_85812; set(c2_85800, NM(27), t203869, SITE(128709)); t203869; });
(void)({ const Value t203870 = c2_85800; invoke(t203870, NM(204), SITE(128710), nullptr, uint32_t(0)); });
(void)f14147(1.0, c2_85800, sd_85809, i_85798, zn_85807, zf_85806, K2_85797, X_85805, H7_85808);
Value g_85816 = ({ const Value t203871 = c2_85800; ({ const Value t203872[] = {Value(0.0), y02_85813, Value(0.0), y12_85814}; invoke(t203871, NM(301), SITE(128711), t203872, uint32_t(4)); }); }); Value deep4_85817 = ({ const Value t203873[] = {({ const Value t203874 = L5_85801; ({ const Value t203875[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t203874, NM(193), SITE(128712), t203875, uint32_t(1)); }); }), get(L5_85801, NM(104), SITE(128713)), Value((0.1 + (0.6 * (1.0 - num(get(L5_85801, NM(576), SITE(128714)))))))}; call(mixc18_85803, undefined, t203873, uint32_t(3)); });
(void)({ const Value t203876 = g_85816; ({ const Value t203877[] = {Value(0.0), ({ const Value t203878[] = {({ const Value t203879[] = {deep4_85817, get(L5_85801, NM(579), SITE(128715)), Value(0.4)}; call(mixc18_85803, undefined, t203879, uint32_t(3)); })}; call(css12_85802, undefined, t203878, uint32_t(1)); })}; invoke(t203876, NM(45), SITE(128716), t203877, uint32_t(2)); }); });
(void)({ const Value t203880 = g_85816; ({ const Value t203881[] = {Value(1.0), ({ const Value t203882[] = {deep4_85817}; call(css12_85802, undefined, t203882, uint32_t(1)); })}; invoke(t203880, NM(45), SITE(128717), t203881, uint32_t(2)); }); });
(void)({ const Value t203883 = g_85816; set(c2_85800, NM(27), t203883, SITE(128718)); t203883; });
(void)({ const Value t203884 = c2_85800; invoke(t203884, NM(204), SITE(128719), nullptr, uint32_t(0)); });
(void)({ const Value t203886 = ({ const Value t203885[] = {get(K2_85797, NM(49), SITE(128720)), Value(0.4)}; call(css12_85802, undefined, t203885, uint32_t(2)); }); set(c2_85800, NM(289), t203886, SITE(128721)); t203886; });
(void)({ const Value t203887 = c2_85800; invoke(t203887, NM(291), SITE(128722), nullptr, uint32_t(0)); });
{ double e_85836 = 0.0;
for (; (e_85836 < 14.0); (e_85836 = (e_85836 + 1.0))) {
{
const Value t203893 = listOf(({ double t203892 = ((num(({ const Value t203889[] = {Value(e_85836)}; call(r4_85804, undefined, t203889, uint32_t(1)); })) - 0.5) * 80.0); f14146(t203892, ({ const Value t203890[] = {Value((zn_85807 + 9.0)), Value((zf_85806 - 16.0)), ({ const Value t203891[] = {Value((e_85836 + 10.0))}; call(r4_85804, undefined, t203891, uint32_t(1)); })}; call(G.mix3_265, undefined, t203890, uint32_t(3)); }), K2_85797, X_85805, H7_85808); })); Value px4_85837 = element(t203893, 0.0); Value py3_85838 = element(t203893, 1.0);
(void)({ const Value t203896 = ({ const Value t203894[] = {({ const Value t203895[] = {get(L5_85801, NM(49), SITE(128723)), G.WHITE15_3250, Value((0.5 * num(get(L5_85801, NM(576), SITE(128724)))))}; call(mixc18_85803, undefined, t203895, uint32_t(3)); }), Value(0.34)}; call(css12_85802, undefined, t203894, uint32_t(2)); }); set(c2_85800, NM(27), t203896, SITE(128725)); t203896; });
(void)({ const Value t203897 = c2_85800; ({ const Value t203898[] = {add(px4_85837, Value((2.0 * std::sin(({ double t203899 = (num(get(K2_85797, NM(502), SITE(128726))) * 0.6); (t203899 + e_85836); }))))), py3_85838, Value((6.0 + (9.0 * num(({ const Value t203900[] = {Value((e_85836 + 20.0))}; call(r4_85804, undefined, t203900, uint32_t(1)); }))))), Value(0.9)}; invoke(t203897, NM(46), SITE(128727), t203898, uint32_t(4)); }); });
}
} }
double zz_85818 = 84.0; const Value t203902 = listOf(f14146(((num(({ const Value t203901[] = {Value(30.0)}; call(r4_85804, undefined, t203901, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_85818), K2_85797, X_85805, H7_85808)); Value px3_85819 = element(t203902, 0.0); Value py2_85820 = element(t203902, 1.0); Value P15_85821 = ({ const Value t203903[] = {K2_85797, px3_85819, py2_85820, Value(({ Value t203904 = get(K2_85797, NM(116), SITE(128728)); (num(t203904) / num(add(Value(zz_85818), get(K2_85797, NM(587), SITE(128729))))); })), get(T6_85799, NM(49), SITE(128730)), Value((less(({ const Value t203905[] = {Value(31.0)}; call(r4_85804, undefined, t203905, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t203903, uint32_t(6)); }); Value rust2_85822 = ({ const Value t203906 = T6_85799; ({ const Value t203907[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t203906, NM(559), SITE(128731), t203907, uint32_t(1)); }); });
(void)({ const Value t203908[] = {K2_85797, px3_85819, py2_85820, Value((10.0 * num(get(P15_85821, NM(302), SITE(128732))))), Value((1.6 * num(get(P15_85821, NM(302), SITE(128733)))))}; call(G.mirrorOf_3231, undefined, t203908, uint32_t(5)); });
(void)({ const Value t203909 = P15_85821; ({ const Value t203910[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_85822}; invoke(t203909, NM(476), SITE(128734), t203910, uint32_t(5)); }); });
(void)({ const Value t203911 = P15_85821; ({ const Value t203912[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t203913 = T6_85799; ({ const Value t203914[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203913, NM(559), SITE(128735), t203914, uint32_t(1)); }); })}; invoke(t203911, NM(476), SITE(128736), t203912, uint32_t(5)); }); });
(void)({ const Value t203915 = P15_85821; ({ const Value t203916[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_85822}; invoke(t203915, NM(562), SITE(128737), t203916, uint32_t(2)); }); });
(void)({ const Value t203917 = P15_85821; ({ const Value t203918[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_85822, Value(Jmax(1.1, (0.36 * num(get(P15_85821, NM(302), SITE(128738))))))}; invoke(t203917, NM(210), SITE(128739), t203918, uint32_t(3)); }); });
{ double e_85839 = 0.0;
for (; (e_85839 < 4.0); (e_85839 = (e_85839 + 1.0))) {
(void)({ const Value t203920 = P15_85821; ({ const Value t203921[] = {Value(((-5.0) + (e_85839 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t203922[] = {K2_85797, Value(0.5)}; call(G.shade7_3255, undefined, t203922, uint32_t(2)); }), Value(false)}; invoke(t203920, NM(476), SITE(128740), t203921, uint32_t(6)); }); });
} }
if (less(get(L5_85801, NM(65), SITE(128741)), Value(0.01), 1)) {
(void)({ const Value t203923[] = {K2_85797, P15_85821, listed({listed({Value(0.0), Value(6.0)})}), G.WARM16_3251, Value(0.7), Value(2.0)}; call(G.lampRow_3234, undefined, t203923, uint32_t(6)); });
}
return undefined;
}
// strawhat 106209
Value w14281(const Call& c) { (void)c;     Value K2_86811 = c[0]; Value P15_86812 = c[1]; Value x_86813 = c[2]; Value y_86814 = c[3]; 

(void)({ const Value t206796 = P15_86812; ({ const Value t206797[] = {listed({listed({Value((num(x_86813) - 0.3)), y_86814}), listed({Value((num(x_86813) - 0.06)), add(y_86814, Value(0.26))}), listed({x_86813, add(y_86814, Value(0.4))}), listed({add(x_86813, Value(0.06)), add(y_86814, Value(0.26))}), listed({add(x_86813, Value(0.3)), y_86814})}), f14282(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_86811)}; invoke(t206796, NM(562), SITE(130430), t206797, uint32_t(2)); }); });
(void)({ const Value t206798 = P15_86812; ({ const Value t206799[] = {x_86813, add(y_86814, Value(0.42)), Value(0.05), f14282(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_86811), Value(false)}; invoke(t206798, NM(349), SITE(130431), t206799, uint32_t(5)); }); });
return undefined;
}
// snow 106601
Value w14341(const Call& c) { (void)c;     Value d_87143 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_87143) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// dry 107218
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value d_87164 = c[0]; 
return Value(((0.2 * num(({ const Value t207455[] = {d_87164}; call(G.capeGreen_3344, undefined, t207455, uint32_t(1)); }))) - 0.04));
}
// cart 107812
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87209 = c[0]; Value x_87210 = c[1]; Value w_87211 = c[2]; Value q2_87212 = c[3]; 
const Value t207530 = S44_87209; needObject(t207530); Value P15_87213 = get(t207530, NM(876), SITE(130870)); Value mat5_87214 = get(t207530, NM(559), SITE(130871));
(void)({ const Value t207531 = P15_87213; ({ const Value t207532[] = {Value((num(x_87210) - (num(w_87211) / 2.0))), Value(0.5), w_87211, Value(0.62), ({ const Value t207533[] = {q2_87212}; call(mat5_87214, undefined, t207533, uint32_t(1)); })}; invoke(t207531, NM(476), SITE(130872), t207532, uint32_t(5)); }); });
if (truthy(get(S44_87209, NM(34), SITE(130873)))) {
(void)({ const Value t207534 = P15_87213; ({ const Value t207535[] = {listed({listed({listed({Value((num(x_87210) - (num(w_87211) / 2.0))), Value(0.8)}), listed({add(x_87210, Value((num(w_87211) / 2.0))), Value(0.8)})})}), ({ const Value t207536[] = {S44_87209, Value(0.2)}; call(G.K__3144, undefined, t207536, uint32_t(2)); }), Value(0.8)}; invoke(t207534, NM(210), SITE(130874), t207535, uint32_t(3)); }); });
}
for (Walk t207537(listed({Value((-0.32)), Value(0.32)})); t207537.next();) { Value a2_87215 = t207537.now();
{
(void)({ const Value t207538 = P15_87213; ({ const Value t207539[] = {add(x_87210, Value((num(a2_87215) * num(w_87211)))), Value(0.3), Value(0.3), get(S44_87209, NM(190), SITE(130875)), Value(false)}; invoke(t207538, NM(349), SITE(130876), t207539, uint32_t(5)); }); });
(void)({ const Value t207540 = P15_87213; ({ const Value t207541[] = {add(x_87210, Value((num(a2_87215) * num(w_87211)))), Value(0.3), Value(0.2), ({ const Value t207542[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87214, undefined, t207542, uint32_t(1)); }), Value(false)}; invoke(t207540, NM(349), SITE(130877), t207541, uint32_t(5)); }); });
}
}
(void)({ const Value t207543 = P15_87213; ({ const Value t207544[] = {listed({listed({listed({add(x_87210, Value((num(w_87211) / 2.0))), Value(1.0)}), listed({add(add(x_87210, Value((num(w_87211) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87209, NM(190), SITE(130878)), Value(1.4)}; invoke(t207543, NM(210), SITE(130879), t207544, uint32_t(3)); }); });
return undefined;
}
// function 108262
Value w14450(const Call& c) { (void)c;     Value e_87448 = c[0]; 
return Value(less(get(e_87448, NM(65), SITE(131278)), Value(0.4), 1));
}
// fair 108276
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value e_87453 = c[0]; 
return ({ const Value t208266 = ({ const Value t208265[] = {e_87453}; call(G.day12_3383, undefined, t208265, uint32_t(1)); }); !truthy(t208266) ? t208266 : Value(less(get(get(e_87453, NM(501), SITE(131283)), NM(489), SITE(131284)), Value(0.15), 0)); });
}
// cruiser 109778
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87793 = c[0]; Value i_87794 = c[1]; Value T6_87795 = c[2]; 
const Value t208819 = T6_87795; needObject(t208819); Value r4_87796 = get(t208819, NM(61), SITE(131569)); const Value t208823 = listOf(({ const Value t208820[] = {({ Value t208822 = get(K2_87793, NM(502), SITE(131570)); add(t208822, Value((num(({ const Value t208821[] = {Value(2.0)}; call(r4_87796, undefined, t208821, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2972, undefined, t208820, uint32_t(4)); })); Value u_87797 = element(t208823, 0.0); Value off3_87798 = element(t208823, 1.0); Value h4_87799 = element(t208823, 2.0); Value z_87800 = add(get(i_87794, NM(493), SITE(131571)), off3_87798); double m3_87801 = Jmax(({ Value t208824 = get(K2_87793, NM(116), SITE(131572)); (num(t208824) / num(add(z_87800, get(K2_87793, NM(587), SITE(131573))))); }), 0.05); Value P15_87802 = ({ const Value t208825[] = {K2_87793, ({ const Value t208826 = K2_87793; ({ const Value t208827[] = {add(get(i_87794, NM(103), SITE(131574)), u_87797), z_87800}; invoke(t208826, NM(592), SITE(131575), t208827, uint32_t(2)); }); }), add(({ const Value t208828 = K2_87793; ({ const Value t208829[] = {Value(0.0), z_87800}; invoke(t208828, NM(593), SITE(131576), t208829, uint32_t(2)); }); }), Value(0.5)), Value((m3_87801 * 1.25)), get(T6_87795, NM(49), SITE(131577)), ({ const Value t208830[] = {h4_87799, Value(0.14)}; call(G.broad_2974, undefined, t208830, uint32_t(2)); })}; call(G.pen5_3174, undefined, t208825, uint32_t(6)); }); const Value t208831 = K2_87793; needObject(t208831); Value c2_87803 = get(t208831, NM(186), SITE(131578)); Value q2_87804 = ({ const Value t208832 = T6_87795; ({ const Value t208833[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t208832, NM(559), SITE(131579), t208833, uint32_t(1)); }); });
if ((({ double t208839 = ({ Value t208838 = ({ const Value t208834 = P15_87802; ({ const Value t208835[] = {Value(170.0)}; invoke(t208834, NM(477), SITE(131580), t208835, uint32_t(1)); }); }); Jmax(num(t208838), num(({ const Value t208836 = P15_87802; ({ const Value t208837[] = {Value((-170.0))}; invoke(t208836, NM(477), SITE(131581), t208837, uint32_t(1)); }); }))); }); less(Value(t208839), get(get(K2_87793, NM(476), SITE(131582)), NM(7), SITE(131583)), 0); }) || ({ double t208845 = ({ Value t208844 = ({ const Value t208840 = P15_87802; ({ const Value t208841[] = {Value(170.0)}; invoke(t208840, NM(477), SITE(131584), t208841, uint32_t(1)); }); }); Jmin(num(t208844), num(({ const Value t208842 = P15_87802; ({ const Value t208843[] = {Value((-170.0))}; invoke(t208842, NM(477), SITE(131585), t208843, uint32_t(1)); }); }))); }); less(Value(t208845), get(K2_87793, NM(595), SITE(131586)), 1); }))) {
return undefined;
}
(void)({ const double t208846 = 0.8; set(c2_87803, NM(290), Value(t208846), SITE(131587)); t208846; });
(void)({ const Value t208847 = P15_87802; ({ const Value t208848[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_87804}; invoke(t208847, NM(747), SITE(131588), t208848, uint32_t(2)); }); });
(void)({ const Value t208849 = P15_87802; ({ const Value t208850[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_87804}; invoke(t208849, NM(562), SITE(131589), t208850, uint32_t(2)); }); });
(void)({ const Value t208851 = P15_87802; ({ const Value t208852[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_87804}; invoke(t208851, NM(476), SITE(131590), t208852, uint32_t(5)); }); });
(void)({ const Value t208853 = P15_87802; ({ const Value t208854[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t208855 = T6_87795; ({ const Value t208856[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t208855, NM(559), SITE(131591), t208856, uint32_t(1)); }); })}; invoke(t208853, NM(562), SITE(131592), t208854, uint32_t(2)); }); });
(void)({ const Value t208857 = P15_87802; ({ const Value t208858[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_87804}; invoke(t208857, NM(476), SITE(131593), t208858, uint32_t(5)); }); });
(void)({ const Value t208859 = P15_87802; ({ const Value t208860[] = {({ const Value t208861 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t208862[] = {Value(function(w14556, "", 1, {}, 2))}; invoke(t208861, NM(16), SITE(131594), t208862, uint32_t(1)); }); }), ({ const Value t208863 = K2_87793; ({ const Value t208864[] = {get(K2_87793, NM(49), SITE(131595)), Value(0.45)}; invoke(t208863, NM(555), SITE(131596), t208864, uint32_t(2)); }); }), Value(0.7)}; invoke(t208859, NM(210), SITE(131597), t208860, uint32_t(3)); }); });
(void)({ const Value t208865 = P15_87802; ({ const Value t208866[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t208867 = T6_87795; ({ const Value t208868[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t208867, NM(559), SITE(131598), t208868, uint32_t(1)); }); }), Value(false)}; invoke(t208865, NM(476), SITE(131599), t208866, uint32_t(6)); }); });
if (less(get(get(K2_87793, NM(207), SITE(131600)), NM(65), SITE(131601)), Value(0.01), 1)) {
{ double y_87806 = 0.0;
for (; (y_87806 < 6.0); (y_87806 = (y_87806 + 1.0))) {
{ double x_87807 = 0.0;
for (; (x_87807 < 34.0); (x_87807 = (x_87807 + 1.0))) {
{
double on14_87808 = ({ Value t208875 = ({ const Value t208871 = get(K2_87793, NM(207), SITE(131602)); ({ const Value t208872[] = {({ const Value t208873[] = {get(i_87794, NM(492), SITE(131603)), Value(x_87807), Value(y_87806)}; call(G.hash_268, undefined, t208873, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t208871, NM(220), SITE(131604), t208872, uint32_t(4)); }); }); (num(t208875) * (less(({ const Value t208874[] = {Value(x_87807), Value(y_87806), get(i_87794, NM(492), SITE(131605))}; call(G.hash_268, undefined, t208874, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_87808 > 0.02)) {
{
(void)({ const Value t208878 = ({ const Value t208876 = K2_87793; ({ const Value t208877[] = {G.WARM18_3411, Value((0.9 * on14_87808))}; invoke(t208876, NM(555), SITE(131606), t208877, uint32_t(2)); }); }); set(c2_87803, NM(27), t208878, SITE(131607)); t208878; });
(void)({ const Value t208879 = c2_87803; ({ const Value t208880[] = {({ const Value t208881 = P15_87802; ({ const Value t208882[] = {Value(((-136.0) + (x_87807 * 6.6)))}; invoke(t208881, NM(477), SITE(131608), t208882, uint32_t(1)); }); }), ({ const Value t208883 = P15_87802; ({ const Value t208884[] = {Value((17.0 + (y_87806 * 4.6)))}; invoke(t208883, NM(560), SITE(131609), t208884, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t208879, NM(46), SITE(131610), t208880, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_87793, NM(207), SITE(131611)), NM(65), SITE(131612)), Value(0.2), 1)) {
(void)({ const Value t208885[] = {K2_87793, ({ const Value t208886 = P15_87802; ({ const Value t208887[] = {Value(0.0)}; invoke(t208886, NM(477), SITE(131613), t208887, uint32_t(1)); }); }), ({ const Value t208888 = P15_87802; ({ const Value t208889[] = {Value(24.0)}; invoke(t208888, NM(560), SITE(131614), t208889, uint32_t(1)); }); }), Value((150.0 * m3_87801)), G.WARM18_3411, Value((0.22 * num(get(get(K2_87793, NM(207), SITE(131615)), NM(65), SITE(131616)))))}; call(G.glow3_3175, undefined, t208885, uint32_t(6)); });
}
(void)({ const double t208890 = 1.0; set(c2_87803, NM(30), Value(t208890), SITE(131617)); t208890; });
return undefined;
}
// function 110516
Value w14615(const Call& c) { (void)c;   const Value K2_88313 = c.fn->held_()[0]; const Value i_88314 = c.fn->held_()[1];  Value X_88329 = c[0]; 
return ({ const Value t210717 = get(K2_88313, NM(104), SITE(132678)); ({ const Value t210718[] = {X_88329, Value((num(get(i_88314, NM(493), SITE(132679))) - 3.0))}; invoke(t210717, NM(81), SITE(132680), t210718, uint32_t(2)); }); });
}
// share6 111653
Value w14727(const Call& c) { (void)c;     Value K2_89017 = c[0]; Value X_89018 = c[1]; Value k_89019 = c[2]; 
return ({ const Value t212512 = get(K2_89017, NM(500), SITE(133868)); ({ const Value t212513[] = {X_89018, Value(function(w14728, "", 1, {k_89019}, 2))}; invoke(t212512, NM(267), SITE(133869), t212513, uint32_t(2)); }); });
}
// wallart 112436
Value w14756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89217 = c[0]; Value i_89218 = c[1]; Value T6_89219 = c[2]; 
Value P15_89220 = ({ const Value t213133[] = {K2_89217, i_89218, T6_89219}; call(G.PT3_3485, undefined, t213133, uint32_t(3)); }); Value mat5_89221 = ({ const Value t213134[] = {K2_89217}; call(G.near6_3171, undefined, t213134, uint32_t(1)); }); double k_89222 = Jmod(num(get(i_89218, NM(492), SITE(134218))), 3.0); Value bg_89223 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89222);
(void)({ const Value t213135 = P15_89220; ({ const Value t213136[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t213137[] = {bg_89223}; call(mat5_89221, undefined, t213137, uint32_t(1)); })}; invoke(t213135, NM(476), SITE(134219), t213136, uint32_t(5)); }); });
(void)({ const Value t213138 = P15_89220; ({ const Value t213139[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t213140[] = {G.CREAM5_3483}; call(mat5_89221, undefined, t213140, uint32_t(1)); })}; invoke(t213138, NM(476), SITE(134220), t213139, uint32_t(5)); }); });

(void)({ const Value t213141 = P15_89220; ({ Arr* t213142 = array(2); t213142->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t213142, f14757(({ const Value t213143 = K2_89217; ({ const Value t213144[] = {bg_89223, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t213143, NM(556), SITE(134221), t213144, uint32_t(3)); }); }), false, mat5_89221)); const Value t213142r = invoke(t213141, NM(562), SITE(134222), t213142->a, uint32_t(t213142->n)); keep(t213142); t213142r; }); });
(void)({ const Value t213145 = P15_89220; ({ Arr* t213146 = array(4); t213146->push(Value(12.0)); t213146->push(Value(4.6)); t213146->push(Value(1.7)); spread(t213146, f14757(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89221)); const Value t213146r = invoke(t213145, NM(349), SITE(134223), t213146->a, uint32_t(t213146->n)); keep(t213146); t213146r; }); });
for (Walk t213147(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t213147.next();) { const Value t213148 = listOf(t213147.now()); Value x_89227 = element(t213148, 0.0); Value h4_89228 = element(t213148, 1.0);
(void)({ double t213150 = double(i32(num(add(get(i_89218, NM(492), SITE(134224)), x_89227))) & i32(1023.0)); f3283(K2_89217, P15_89220, x_89227, h4_89228, Value(t213150), ({ const Value t213149[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89221, undefined, t213149, uint32_t(1)); }), undefined); });
}
(void)({ const Value t213151 = P15_89220; ({ Arr* t213152 = array(4); t213152->push(Value((-4.4))); t213152->push(Value(5.2)); t213152->push(Value(1.0)); spread(t213152, f14757(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89221)); const Value t213152r = invoke(t213151, NM(349), SITE(134225), t213152->a, uint32_t(t213152->n)); keep(t213152); t213152r; }); });
(void)({ const Value t213153 = P15_89220; ({ Arr* t213154 = array(2); t213154->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t213154, f14757(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89221)); const Value t213154r = invoke(t213153, NM(562), SITE(134226), t213154->a, uint32_t(t213154->n)); keep(t213154); t213154r; }); });
(void)({ const Value t213155 = P15_89220; ({ Arr* t213156 = array(2); t213156->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t213156, f14757(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89221)); const Value t213156r = invoke(t213155, NM(562), SITE(134227), t213156->a, uint32_t(t213156->n)); keep(t213156); t213156r; }); });
(void)({ const Value t213157 = P15_89220; ({ Arr* t213158 = array(2); t213158->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t213158, f14757(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89221)); const Value t213158r = invoke(t213157, NM(562), SITE(134228), t213158->a, uint32_t(t213158->n)); keep(t213158); t213158r; }); });
(void)({ const Value t213159 = P15_89220; ({ const Value t213160[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t213161[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89221, undefined, t213161, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89220, NM(302), SITE(134229))))))}; invoke(t213159, NM(210), SITE(134230), t213160, uint32_t(3)); }); });
{ double e_89229 = 0.0;
for (; (e_89229 < 3.0); (e_89229 = (e_89229 + 1.0))) {
{
double x_89230 = (5.0 + (e_89229 * 2.3)); double y_89231 = (1.2 + (double(i32(e_89229) & i32(1.0)) * 0.8));
(void)({ const Value t213163 = P15_89220; ({ Arr* t213164 = array(2); t213164->push(listed({listed({Value((x_89230 - 1.0)), Value(y_89231)}), listed({Value(x_89230), Value((y_89231 + 0.9)), Value((x_89230 + 1.0)), Value(y_89231)}), listed({Value(x_89230), Value((y_89231 - 0.7)), Value((x_89230 - 1.0)), Value(y_89231)})})); spread(t213164, f14757(({ Value t213165 = G.LOUD_3518; element(t213165, Jmod((e_89229 + k_89222), 8.0)); }), false, mat5_89221)); const Value t213164r = invoke(t213163, NM(747), SITE(134231), t213164->a, uint32_t(t213164->n)); keep(t213164); t213164r; }); });
(void)({ const Value t213166 = P15_89220; ({ Arr* t213167 = array(2); t213167->push(listed({listed({Value((x_89230 - 0.9)), Value(y_89231)}), listed({Value((x_89230 - 1.6)), Value((y_89231 + 0.5))}), listed({Value((x_89230 - 1.6)), Value((y_89231 - 0.4))})})); spread(t213167, f14757(({ Value t213168 = G.LOUD_3518; element(t213168, Jmod((e_89229 + k_89222), 8.0)); }), false, mat5_89221)); const Value t213167r = invoke(t213166, NM(562), SITE(134232), t213167->a, uint32_t(t213167->n)); keep(t213167); t213167r; }); });
}
} }
if (truthy(({ const Value t213169[] = {K2_89217}; call(G.day13_3489, undefined, t213169, uint32_t(1)); }))) {
{
(void)({ const Value t213170 = P15_89220; ({ const Value t213171[] = {({ Arr* t213172 = array(3); t213172->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t213172->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t213172, ({ const Value t213173 = global(NM(122), SITE(134233)); ({ const Value t213174[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14758, "", 2, {}, 2))}; invoke(t213173, NM(123), SITE(134234), t213174, uint32_t(2)); }); })); Value{t213172}; }), ({ const Value t213175[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89221, undefined, t213175, uint32_t(1)); }), Value(1.2)}; invoke(t213170, NM(210), SITE(134235), t213171, uint32_t(3)); }); });
(void)({ const Value t213176[] = {K2_89217, P15_89220, Value(18.8), Value(3.2), ({ const Value t213177[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89221, undefined, t213177, uint32_t(1)); }), ({ const Value t213178[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89221, undefined, t213178, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213176, uint32_t(7)); });
}
}
(void)({ const Value t213179 = P15_89220; ({ const Value t213180[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t213181[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89221, undefined, t213181, uint32_t(1)); }), Value(false)}; invoke(t213179, NM(476), SITE(134236), t213180, uint32_t(6)); }); });
return undefined;
}
// function 112875
Value w14795(const Call& c) { (void)c;   const double x02_89522 = num(c.fn->held_()[0]);  Value __89529 = c[0]; Value e_89530 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89522 / 42.0))), e_89530)) * 42.0));
}
// S16 113675
Value w14881(const Call& c) { (void)c;     Value w_90106 = c[0]; Value d_90107 = c[1]; Value h4_90108 = c[2]; Value m3_90109 = restArgs(c, 3); 
return made(SHAPE(2092), {listed({w_90106, d_90107, h4_90108}), Value(1.0), m3_90109});
}
// isCity 113762
Value w14887(const Call& c) { (void)c;     Value K2_90126 = c[0]; Value X_90127 = c[1]; 
return Value(equal(get(({ const Value t216018 = get(K2_90126, NM(500), SITE(135747)); ({ const Value t216019[] = {X_90127, Value(12.0)}; invoke(t216018, NM(81), SITE(135748), t216019, uint32_t(2)); }); }), NM(650), SITE(135749)), TX(494)));
}
// ramp 116187
Value w15116(const Call& c) { (void)c;     Value B14_91027 = c[0]; 
(void)({ const Value t217715 = B14_91027; ({ const Value t217716[] = {({ const Value t217717 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t217718[] = {Value(function(w15117, "", 2, {}, 2))}; invoke(t217717, NM(16), SITE(136672), t217718, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t217715, NM(562), SITE(136673), t217716, uint32_t(2)); }); });
(void)({ const Value t217719 = B14_91027; ({ const Value t217720[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217719, NM(49), SITE(136674), t217720, uint32_t(3)); }); });
(void)({ const Value t217721 = B14_91027; ({ const Value t217722[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t217721, NM(49), SITE(136675), t217722, uint32_t(3)); }); });
return undefined;
}
// function 119178
Value w15280(const Call& c) { (void)c;   const Value v_91579 = c.fn->held_()[0];  Value i_91580 = c[0]; 
return ({ const Value t218945[] = {({ const Value t218946 = v_91579; ({ const Value t218947[] = {i_91580, add(i_91580, Value(2.0))}; invoke(t218946, NM(74), SITE(137458), t218947, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(137457)), undefined, t218945, uint32_t(2)); });
}
// veil2 120665
Value w15381(const Call& c) { (void)c;     Value K2_92140 = c[0]; 
(void)f3592(K2_92140);
(void)f3668(K2_92140);
return undefined;
}
// function 120906
Value w15399(const Call& c) { (void)c;     const Value t220753 = listOf(c[0]); Value x_92221 = element(t220753, 0.0); Value y_92222 = element(t220753, 1.0); 
return listed({listed({listed({Value((num(x_92221) - 4.0)), Value(0.0)}), listed({x_92221, y_92222})}), listed({listed({add(x_92221, Value(4.0)), Value(0.0)}), listed({x_92221, y_92222})})});
}
// bigdome 121055
Value w15410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92322 = c[0]; Value i_92323 = c[1]; Value T6_92324 = c[2]; 
Value P15_92325 = ({ const Value t221025[] = {K2_92322, i_92323, T6_92324}; call(G.begin2_3838, undefined, t221025, uint32_t(3)); }); Value mat5_92326 = ({ const Value t221026[] = {K2_92322, T6_92324}; call(G.matOf_3855, undefined, t221026, uint32_t(2)); }); const Value t221027 = K2_92322; needObject(t221027); Value c2_92327 = get(t221027, NM(186), SITE(138670)); Value L5_92328 = get(t221027, NM(207), SITE(138671)); double R6_92329 = 52.0; Value r4_92330 = get(T6_92324, NM(61), SITE(138672));
(void)f3717(K2_92322, P15_92325, Value(0.0), Value(R6_92329), made(SHAPE(2194), {mat5_92326, get(i_92323, NM(492), SITE(138673)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92331 = 0.0;
for (; (e_92331 < 7.0); (e_92331 = (e_92331 + 1.0))) {
{
double x_92332 = ({ double t221030 = ((e_92331 - 3.0) * 12.0); (t221030 + (4.0 * (num(({ const Value t221029[] = {Value(e_92331)}; call(r4_92330, undefined, t221029, uint32_t(1)); })) - 0.5))); }); double h4_92333 = (12.0 + ({ double t221032 = (20.0 * num(({ const Value t221031[] = {Value((e_92331 + 9.0))}; call(r4_92330, undefined, t221031, uint32_t(1)); }))); (t221032 * (1.0 - (std::fabs((e_92331 - 3.0)) / 4.4))); })); double w_92334 = (3.4 + (2.0 * num(({ const Value t221033[] = {Value((e_92331 + 20.0))}; call(r4_92330, undefined, t221033, uint32_t(1)); }))));
(void)({ const Value t221034 = P15_92325; ({ const Value t221035[] = {Value((x_92332 - w_92334)), Value(1.0), Value((2.0 * w_92334)), Value(h4_92333), ({ const Value t221036[] = {({ Value t221037 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221037, Jmod(e_92331, 3.0)); })}; call(mat5_92326, undefined, t221036, uint32_t(1)); })}; invoke(t221034, NM(476), SITE(138674), t221035, uint32_t(5)); }); });
if (less(get(P15_92325, NM(302), SITE(138675)), Value(0.7), 1)) {
{ double y_92335 = 3.0;
for (; (y_92335 < (h4_92333 - 1.0)); (void)(y_92335 = (y_92335 + 3.4))) {
{ double q2_92336 = (-1.0);
for (; (q2_92336 <= 1.0); (q2_92336 = (q2_92336 + 1.0))) {
{
(void)({ const Value t221043 = ({ const Value t221040[] = {K2_92322, ({ const Value t221041[] = {({ Value t221042 = get(i_92323, NM(492), SITE(138676)); add(t221042, Value(e_92331)); }), Value(double(i32(y_92335) | i32(0.0))), Value((q2_92336 + 2.0))}; call(G.hash_268, undefined, t221041, uint32_t(3)); })}; call(G.pane7_3173, undefined, t221040, uint32_t(2)); }); set(c2_92327, NM(27), t221043, SITE(138677)); t221043; });
(void)({ const Value t221044 = c2_92327; ({ const Value t221045[] = {({ const Value t221046 = P15_92325; ({ const Value t221047[] = {Value(((x_92332 + ((q2_92336 * w_92334) * 0.6)) - 0.7))}; invoke(t221046, NM(477), SITE(138678), t221047, uint32_t(1)); }); }), ({ const Value t221048 = P15_92325; ({ const Value t221049[] = {Value((y_92335 + 1.8))}; invoke(t221048, NM(560), SITE(138679), t221049, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92325, NM(302), SITE(138680))))), Value((1.7 * num(get(P15_92325, NM(302), SITE(138681)))))}; invoke(t221044, NM(46), SITE(138682), t221045, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221050(listed({Value(((-R6_92329) - 15.0)), Value((R6_92329 + 15.0))})); t221050.next();) { Value x_92337 = t221050.now();
(void)f3717(K2_92322, P15_92325, x_92337, Value(13.0), made(SHAPE(2195), {mat5_92326, add(get(i_92323, NM(492), SITE(138683)), x_92337), Value(0.66)}));
}
return undefined;
}
// way 122613
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value time_93061 = c[0]; Value v_93062 = c[1]; Value len3_93063 = c[2]; Value t222481 = c[3]; if (t222481.undef()) t222481 = Value(0.0); Value off3_93064 = t222481; Value t222482 = c[4]; if (t222482.undef()) t222482 = Value(6.0); Value r4_93065 = t222482; 
double u_93066 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_93061) * num(v_93062))), off3_93064)), num(len3_93063))), len3_93063)), num(len3_93063));
return listed({Value((u_93066 - (num(len3_93063) / 2.0))), ({ const Value t222483[] = {Value(u_93066), Value(0.0), len3_93063, r4_93065}; call(G.fadeAt_3954, undefined, t222483, uint32_t(4)); })});
}
// function 123293
Value w15579(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93220 = c.fn->held_()[0]; const Value P15_93221 = c.fn->held_()[1]; const Value G22_93224 = c.fn->held_()[2]; const double w_93230 = num(c.fn->held_()[3]); const double n3_93227 = num(c.fn->held_()[4]); const Value X_93225 = c.fn->held_()[5];   
return ({ const Value t222684[] = {K2_93220, P15_93221, Value(0.0), Value((num(G22_93224) * w_93230)), Value((n3_93227 + 1.0)), X_93225, f15578(1.0, n3_93227)}; call(G.pencil_3982, undefined, t222684, uint32_t(7)); });
}
// function 123323
Value w15589(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93246 = c.fn->held_()[0]; const Value P15_93247 = c.fn->held_()[1]; const Value G22_93250 = c.fn->held_()[2]; const double n3_93253 = num(c.fn->held_()[3]); const Value X_93251 = c.fn->held_()[4];   
return ({ const Value t222713[] = {K2_93246, P15_93247, Value((num(G22_93250) * 0.5)), Value((num(G22_93250) * 0.5)), Value((n3_93253 + 1.0)), X_93251}; call(G.townhouse2_3989, undefined, t222713, uint32_t(6)); });
}
// villa 123360
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value l_93269 = restArgs(c, 0); 
return ({ Arr* t222721 = array(3); t222721->push(TX(12356)); t222721->push(G.villa__7901); spread(t222721, l_93269); const Value t222721r = call(G.whole_3962, undefined, t222721->a, uint32_t(t222721->n)); keep(t222721); t222721r; });
}
// function 124208
Value w15625(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93438 = c.fn->held_()[0]; const double w_93440 = num(c.fn->held_()[1]); const Value K2_93434 = c.fn->held_()[2];  Value q2_93443 = c[0]; Value e_93444 = c[1]; 
return ({ const Value t223010 = P15_93438; ({ const Value t223011[] = {Value(((w_93440 / 2.0) + 3.1)), Value((7.0 - (num(e_93444) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223012[] = {K2_93434, q2_93443, Value((0.3 + (0.7 * num(({ const Value t223013[] = {K2_93434}; call(G.eve3_3904, undefined, t223013, uint32_t(1)); })))))}; call(G.lit6_3906, undefined, t223012, uint32_t(3)); }), Value(false)}; invoke(t223010, NM(476), SITE(139680), t223011, uint32_t(6)); }); });
}
// function 125056
Value w15650(const Call& c) { (void)c;     Value __93643 = c[0]; Value e_93644 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_93644) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_93644) * 14.6))), Value(0.0)})});
}
// function 125075
Value w15652(const Call& c) { (void)c;     Value __93654 = c[0]; Value e_93655 = c[1]; 
return listed({Value(((-46.0) + (num(e_93655) * 11.4))), Value(5.0), TX(2445)});
}
// reflect 125722
Value w15709(const Call& c) { (void)c;     Value K2_94114 = c[0]; Value P15_94115 = c[1]; Value l_94116 = c[2]; Value q2_94117 = c[3]; Value t225085 = c[4]; if (t225085.undef()) t225085 = Value(0.42); Value al_94118 = t225085; 
const Value t225086 = K2_94114; needObject(t225086); Value c2_94119 = get(t225086, NM(186), SITE(140746));
(void)({ const Value t225087 = c2_94119; invoke(t225087, NM(35), SITE(140747), nullptr, uint32_t(0)); });
(void)({ const Value t225094 = ({ const Value t225088 = K2_94114; ({ const Value t225089[] = {({ const Value t225090 = K2_94114; ({ const Value t225091[] = {({ const Value t225092 = get(K2_94114, NM(207), SITE(140748)); ({ const Value t225093[] = {q2_94117}; invoke(t225092, NM(193), SITE(140749), t225093, uint32_t(1)); }); }), get(get(K2_94114, NM(207), SITE(140750)), NM(579), SITE(140751)), Value(0.35)}; invoke(t225090, NM(556), SITE(140752), t225091, uint32_t(3)); }); }), al_94118}; invoke(t225088, NM(555), SITE(140753), t225089, uint32_t(2)); }); }); set(c2_94119, NM(27), t225094, SITE(140754)); t225094; });
(void)({ const Value t225095 = c2_94119; invoke(t225095, NM(119), SITE(140755), nullptr, uint32_t(0)); });
for (Walk t225096(l_94116); t225096.next();) { const Value t225097 = listOf(t225096.now()); Value a2_94120 = element(t225097, 0.0); Value w_94121 = element(t225097, 1.0); Value h4_94122 = element(t225097, 2.0);
{ double e_94123 = 0.0;
for (; (e_94123 < 7.0); (e_94123 = (e_94123 + 1.0))) {
{
double y_94124 = (({ double t225099 = ((-num(h4_94122)) * 0.5); (t225099 * (e_94123 + 0.4)); }) / 7.0); Value x_94125 = add(a2_94120, Value(({ double t225101 = (0.22 * num(w_94121)); (t225101 * std::sin(({ double t225100 = (num(get(K2_94114, NM(502), SITE(140756))) * 1.1); (t225100 + (e_94123 * 1.9)); }))); }))); double W9_94126 = (num(w_94121) * (1.0 - (e_94123 * 0.08)));
(void)({ const Value t225102 = c2_94119; ({ const Value t225103[] = {({ const Value t225104 = P15_94115; ({ const Value t225105[] = {Value((num(x_94125) - (W9_94126 / 2.0)))}; invoke(t225104, NM(477), SITE(140757), t225105, uint32_t(1)); }); }), ({ const Value t225106 = P15_94115; ({ const Value t225107[] = {Value(y_94124)}; invoke(t225106, NM(560), SITE(140758), t225107, uint32_t(1)); }); }), Value((W9_94126 * num(get(P15_94115, NM(302), SITE(140759))))), Value(Jmax(0.7, ({ double t225108 = (num(h4_94122) * 0.042); (t225108 * num(get(P15_94115, NM(302), SITE(140760)))); })))}; invoke(t225102, NM(120), SITE(140761), t225103, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225109 = c2_94119; invoke(t225109, NM(204), SITE(140762), nullptr, uint32_t(0)); });
(void)({ const Value t225110 = c2_94119; invoke(t225110, NM(40), SITE(140763), nullptr, uint32_t(0)); });
return undefined;
}
// neon 126075
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value t_94299 = c[0]; 
return Value(Jmin(1.0, ({ double t225400 = (0.1 + (0.5 * num(({ const Value t225398[] = {t_94299, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225398, uint32_t(3)); })))); (t225400 + (0.95 * num(({ const Value t225399[] = {t_94299, Value(20.5), Value(2.6)}; call(G.bump2_4068, undefined, t225399, uint32_t(3)); })))); })));
}
// vending 126104
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94304 = c[0]; Value q2_94305 = c[1]; Value T6_94306 = c[2]; 
Value P15_94307 = ({ const Value t225421[] = {K2_94304, T6_94306}; call(G.at11_4051, undefined, t225421, uint32_t(2)); }); double n3_94308 = (1.0 + double(i32((num(({ const Value t225422 = T6_94306; ({ const Value t225423[] = {Value(1.0)}; invoke(t225422, NM(61), SITE(140922), t225423, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_94309 = ({ const Value t225424[] = {K2_94304}; call(G.near6_3171, undefined, t225424, uint32_t(1)); }); const Value t225425 = K2_94304; needObject(t225425); Value L5_94310 = get(t225425, NM(207), SITE(140923));
(void)({ const Value t225426 = T6_94306; ({ const Value t225427[] = {get(T6_94306, NM(7), SITE(140924)), get(T6_94306, NM(8), SITE(140925)), Value((n3_94308 * 0.7))}; invoke(t225426, NM(239), SITE(140926), t225427, uint32_t(3)); }); });
(void)({ const Value t225428 = P15_94307; ({ const Value t225429[] = {Value((((-n3_94308) * 0.55) - 0.1)), Value(0.0), Value(((n3_94308 * 1.1) + 0.2)), Value(0.08), ({ const Value t225430[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_94309, undefined, t225430, uint32_t(1)); })}; invoke(t225428, NM(476), SITE(140927), t225429, uint32_t(5)); }); });
{ double e_94311 = 0.0;
for (; (e_94311 < n3_94308); (e_94311 = (e_94311 + 1.0))) {
(void)({ double t225433 = (((-n3_94308) * 0.55) + (e_94311 * 1.1)); f3824(K2_94304, P15_94307, Value(t225433), ({ Value t225432 = get(q2_94305, NM(495), SITE(140928)); add(t225432, Value(e_94311)); }), MISSING); });
} }
(void)({ const Value t225434 = P15_94307; ({ const Value t225435[] = {Value(((n3_94308 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t225436[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_94309, undefined, t225436, uint32_t(1)); })}; invoke(t225434, NM(476), SITE(140929), t225435, uint32_t(5)); }); });
(void)({ const Value t225437 = P15_94307; ({ const Value t225438[] = {Value(((n3_94308 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t225439[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94309, undefined, t225439, uint32_t(1)); }), Value(false)}; invoke(t225437, NM(349), SITE(140930), t225438, uint32_t(5)); }); });
(void)({ const Value t225440 = P15_94307; ({ const Value t225441[] = {Value(((n3_94308 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t225442[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_94309, undefined, t225442, uint32_t(1)); }), Value(false)}; invoke(t225440, NM(349), SITE(140931), t225441, uint32_t(5)); }); });
if (less(({ const Value t225443[] = {K2_94304}; call(G.eve3_3904, undefined, t225443, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t225444 = get(K2_94304, NM(186), SITE(140932)); invoke(t225444, NM(35), SITE(140933), nullptr, uint32_t(0)); });
(void)({ const Value t225445 = get(K2_94304, NM(186), SITE(140934)); ({ const Value t225446[] = {({ const Value t225447 = P15_94307; ({ const Value t225448[] = {Value(0.0)}; invoke(t225447, NM(477), SITE(140935), t225448, uint32_t(1)); }); }), ({ const Value t225449 = P15_94307; ({ const Value t225450[] = {Value((-0.05))}; invoke(t225449, NM(560), SITE(140936), t225450, uint32_t(1)); }); })}; invoke(t225445, NM(187), SITE(140937), t225446, uint32_t(2)); }); });
(void)({ const Value t225451 = get(K2_94304, NM(186), SITE(140938)); ({ const Value t225452[] = {Value(1.0), Value(0.16)}; invoke(t225451, NM(188), SITE(140939), t225452, uint32_t(2)); }); });
(void)({ const Value t225453[] = {K2_94304, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_94307, NM(302), SITE(140940))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t225454[] = {K2_94304}; call(G.eve3_3904, undefined, t225454, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225453, uint32_t(6)); });
(void)({ const Value t225455 = get(K2_94304, NM(186), SITE(140941)); invoke(t225455, NM(40), SITE(140942), nullptr, uint32_t(0)); });
{ double e_94312 = 0.0;
for (; (e_94312 < 4.0); (e_94312 = (e_94312 + 1.0))) {
{
double a2_94313 = ({ double t225458 = ({ Value t225457 = get(K2_94304, NM(502), SITE(140943)); (num(t225457) * (1.7 + (e_94312 * 0.3))); }); (t225458 + (e_94312 * 2.0)); });
(void)({ const Value t225459 = P15_94307; ({ const Value t225460[] = {Value((std::sin(a2_94313) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_94313 * 1.7) + e_94312))))), Value(0.03), ({ const Value t225461 = K2_94304; ({ const Value t225462[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t225463[] = {K2_94304}; call(G.eve3_3904, undefined, t225463, uint32_t(1)); }))))}; invoke(t225461, NM(555), SITE(140944), t225462, uint32_t(2)); }); }), Value(false)}; invoke(t225459, NM(349), SITE(140945), t225460, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t225464 = T6_94306; ({ const Value t225465[] = {Value(3.0)}; invoke(t225464, NM(61), SITE(140946), t225465, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t225466[] = {K2_94304}; call(G.hourOf_3893, undefined, t225466, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t225467 = K2_94304; ({ const Value t225468[] = {Value((num(get(q2_94305, NM(103), SITE(140947))) - 0.3)), Value((num(get(q2_94305, NM(493), SITE(140948))) - 0.3)), ({ Obj* t225469 = object(3); copyInto(t225469, ({ const Value t225470 = K2_94304; ({ const Value t225471[] = {get(q2_94305, NM(495), SITE(140949))}; invoke(t225470, NM(631), SITE(140950), t225471, uint32_t(1)); }); })); t225469->put(NM(361), TX(530)); t225469->put(NM(370), Value(1.0)); Value{t225469}; })}; invoke(t225467, NM(505), SITE(140951), t225468, uint32_t(3)); }); });
}
return undefined;
}
// plain9 127504
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value X_95171 = c[0]; Value z_95172 = c[1]; Value base11_95173 = c[2]; Value k_95174 = c[3]; Value sd_95175 = c[4]; 
Value n3_95176 = ({ const Value t227882[] = {sd_95175, k_95174, X_95171, Value(((num(z_95172) * 0.42) + 230.0)), Value(((num(z_95172) * 0.15) + 70.0)), Value(((num(z_95172) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t227882, uint32_t(6)); }); double low9_95177 = ({ double t227883 = (num(base11_95173) - 0.8); (t227883 + ((Jmin(num(z_95172), 900.0) * 0.001) * num(n3_95176))); });
if (less(z_95172, Value(1500.0), 0)) {
return Value(low9_95177);
}
Value on14_95178 = ({ const Value t227884[] = {({ const Value t227885[] = {sd_95175, add(k_95174, Value(160.0)), Value((num(X_95171) / 11000.0))}; call(G.noise_269, undefined, t227885, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t227884, uint32_t(3)); });
return Value((low9_95177 + ({ double t227888 = (num(on14_95178) * (less(z_95172, Value(2500.0), 0) ? 60.0 : (less(z_95172, Value(5000.0), 0) ? 230.0 : (less(z_95172, Value(9000.0), 0) ? 480.0 : (less(z_95172, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t227888 * ({ double t227887 = (0.2 + (1.0 * num(({ const Value t227886[] = {sd_95175, add(k_95174, Value(100.0)), X_95171, Value(((num(z_95172) * 0.24) + 500.0))}; call(G.ribs2_4103, undefined, t227886, uint32_t(4)); })))); (t227887 + (0.16 * num(n3_95176))); })); })));
}
// f3 130872
Value f16113(double x02_96207, double y02_96208, double x12_96209, double y12_96210, Value c2_96211, double d_96212, Value L5_96157, Value a2_96159, double s2_96172, double o_96173, Value g_96174) { Globals& G = *now_; if (missing(d_96212)) d_96212 = 0.0; 
(void)({ const Value t229558 = L5_96157; ({ const Value t229559[] = {({ const Value t229560[] = {Value((s2_96172 - d_96212)), Value((o_96173 + x02_96207)), add(g_96174, Value(y02_96208))}; call(a2_96159, undefined, t229560, uint32_t(3)); }), ({ const Value t229561[] = {Value((s2_96172 - d_96212)), Value((o_96173 + x12_96209)), add(g_96174, Value(y02_96208))}; call(a2_96159, undefined, t229561, uint32_t(3)); }), ({ const Value t229562[] = {Value((s2_96172 - d_96212)), Value((o_96173 + x12_96209)), add(g_96174, Value(y12_96210))}; call(a2_96159, undefined, t229562, uint32_t(3)); }), ({ const Value t229563[] = {Value((s2_96172 - d_96212)), Value((o_96173 + x02_96207)), add(g_96174, Value(y12_96210))}; call(a2_96159, undefined, t229563, uint32_t(3)); }), c2_96211, Value(3.0)}; invoke(t229558, NM(1749), SITE(143433), t229559, uint32_t(6)); }); });
(void)({ const Value t229564 = L5_96157; ({ const Value t229565[] = {({ const Value t229566[] = {Value(((s2_96172 + 0.2) + d_96212)), Value((o_96173 + x12_96209)), add(g_96174, Value(y02_96208))}; call(a2_96159, undefined, t229566, uint32_t(3)); }), ({ const Value t229567[] = {Value(((s2_96172 + 0.2) + d_96212)), Value((o_96173 + x02_96207)), add(g_96174, Value(y02_96208))}; call(a2_96159, undefined, t229567, uint32_t(3)); }), ({ const Value t229568[] = {Value(((s2_96172 + 0.2) + d_96212)), Value((o_96173 + x02_96207)), add(g_96174, Value(y12_96210))}; call(a2_96159, undefined, t229568, uint32_t(3)); }), ({ const Value t229569[] = {Value(((s2_96172 + 0.2) + d_96212)), Value((o_96173 + x12_96209)), add(g_96174, Value(y12_96210))}; call(a2_96159, undefined, t229569, uint32_t(3)); }), ({ const Value t229570[] = {c2_96211, Value(0.7)}; call(G.dim6_4271, undefined, t229570, uint32_t(2)); }), Value(3.0)}; invoke(t229564, NM(1749), SITE(143434), t229565, uint32_t(6)); }); });
return undefined;
}
// r 132628
Value w16219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_96783 = restArgs(c, 0); 
return ({ Arr* t230312 = array(4); t230312->push(Value(({ double t230313 = (num(get(self, NM(126), SITE(143900))) * 2.0); (t230313 + (less(get(self, NM(103), SITE(143901)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t230312->push(Value(611.0)); spread(t230312, e_96783); t230312->push(Value(({ const Value t230314 = self; const double t230316 = num(get(t230314, NM(495), SITE(143902))); const double t230317 = (t230316 + 1.0); set(t230314, NM(495), Value(t230317), SITE(143903)); t230316; }))); const Value t230312r = call(G.hash_268, undefined, t230312->a, uint32_t(t230312->n)); keep(t230312); t230312r; });
}
// put7 134013
Value f16353(double w_97733, Value fn_97734, Box* x_97716, Value g_97713) { 
while (!({ Value t232677 = x_97716->v; f16350(t232677, add(x_97716->v, Value(w_97733)), g_97713); })) {
(void)(x_97716->v = add(x_97716->v, Value(1.5)));
}
(void)({ const Value t232678[] = {x_97716->v}; call(fn_97734, undefined, t232678, uint32_t(1)); });
(void)(x_97716->v = add(x_97716->v, Value((w_97733 + 1.0))));
return undefined;
}
// paint 134985
Value w16392(const Call& c) { (void)c;   const Value K2_97886 = c.fn->held_()[0]; const Value B14_97913 = c.fn->held_()[1]; const Value kind3_97903 = c.fn->held_()[2]; const Value v_97898 = c.fn->held_()[3]; const Value o_97906 = c.fn->held_()[4];   
(void)({ const double t233148 = 1.0; set(get(K2_97886, NM(186), SITE(145316)), NM(30), Value(t233148), SITE(145317)); t233148; });
if (truthy(B14_97913)) { (void)({ const Value t233149 = K2_97886; ({ const Value t233150[] = {kind3_97903, get(K2_97886, NM(103), SITE(145318)), get(v_97898, NM(493), SITE(145319)), o_97906}; invoke(t233149, NM(1152), SITE(145320), t233150, uint32_t(4)); }); });
 } else { (void)({ const Value t233151 = K2_97886; ({ const Value t233152[] = {get(K2_97886, NM(103), SITE(145321)), get(v_97898, NM(493), SITE(145322)), o_97906}; invoke(t233151, NM(505), SITE(145323), t233152, uint32_t(3)); }); });
 }
return undefined;
}
// constructor 135540
Value w16424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97995 = c[0]; Value stamps_97996 = c[1]; 
(void)({ const Value t233234 = gl_97995; set(self, NM(522), t233234, SITE(145372)); t233234; });
(void)({ const Value t233235 = stamps_97996; set(self, NM(268), t233235, SITE(145373)); t233235; });
(void)({ const Value t233238 = ({ const Value t233236 = gl_97995; ({ const Value t233237[] = {Value(G.S20_4465), Value(G.S20_4465)}; invoke(t233236, NM(1434), SITE(145374), t233237, uint32_t(2)); }); }); set(self, NM(1434), t233238, SITE(145375)); t233238; });
(void)({ const Value t233239 = construct(global(NM(679), SITE(145376)), nullptr, uint32_t(0)); set(self, NM(1735), t233239, SITE(145377)); t233239; });
(void)({ const Value t233240 = call(G.sheet3_4468, undefined, nullptr, uint32_t(0)); set(self, NM(186), t233240, SITE(145378)); t233240; });
(void)({ const Value t233242 = ({ const Value t233241[] = {Value((24.0 * 60000.0))}; construct(global(NM(1905), SITE(145379)), t233241, uint32_t(1)); }); set(self, NM(129), t233242, SITE(145380)); t233242; });
(void)({ const Value t233244 = ({ const Value t233243[] = {get(self, NM(129), SITE(145381))}; construct(global(NM(205), SITE(145382)), t233243, uint32_t(1)); }); set(self, NM(116), t233244, SITE(145383)); t233244; });
(void)({ const Value t233246 = ({ const Value t233245[] = {get(self, NM(129), SITE(145384))}; construct(global(NM(77), SITE(145385)), t233245, uint32_t(1)); }); set(self, NM(125), t233246, SITE(145386)); t233246; });
return self;
}
// P15 135660
Value f16438(Value L5_98053, Value col_98054, double al_98055, Value c2_98042, double k_98047) { 
(void)({ const double t233393 = al_98055; set(c2_98042, NM(30), Value(t233393), SITE(145483)); t233393; });
(void)({ const Value t233394 = col_98054; set(c2_98042, NM(27), t233394, SITE(145484)); t233394; });
(void)({ const Value t233395 = c2_98042; invoke(t233395, NM(119), SITE(145485), nullptr, uint32_t(0)); });
for (Walk t233396(L5_98053); t233396.next();) { Value o_98056 = t233396.now();
{
(void)({ const Value t233397 = o_98056; ({ const Value t233398[] = {Value(function(w16439, "", 2, {c2_98042, Value(k_98047)}, 2))}; invoke(t233397, NM(21), SITE(145486), t233398, uint32_t(1)); }); });
(void)({ const Value t233399 = c2_98042; invoke(t233399, NM(277), SITE(145487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233400 = c2_98042; invoke(t233400, NM(204), SITE(145488), nullptr, uint32_t(0)); });
(void)({ const double t233401 = 1.0; set(c2_98042, NM(30), Value(t233401), SITE(145489)); t233401; });
return undefined;
}
// function 136148
Value w16533(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98538 = c.fn->held_()[0]; const Value h4_98520 = c.fn->held_()[1]; const Value F6_98525 = c.fn->held_()[2]; const Value side8_98546 = c.fn->held_()[3];  Value s2_98549 = c[0]; 
return ({ const Value t234368 = lats_98538; ({ const Value t234369[] = {Value(function(w16534, "", 1, {h4_98520, F6_98525, s2_98549, side8_98546, self}, 2))}; invoke(t234368, NM(16), SITE(146096), t234369, uint32_t(1)); }); });
}
// function 136148
Value w16535(const Call& c) { (void)c;   const Value lats_98538 = c.fn->held_()[0]; const Value R6_98547 = c.fn->held_()[1]; const Value l_98536 = c.fn->held_()[2]; const Value h4_98520 = c.fn->held_()[3]; const Value side8_98546 = c.fn->held_()[4]; const Value base11_98534 = c.fn->held_()[5];  Value s2_98551 = c[0]; Value i_98552 = c[1]; 
return ({ const Value t234374 = lats_98538; ({ const Value t234375[] = {Value(function(w16536, "", 2, {R6_98547, i_98552, lats_98538, l_98536, h4_98520, s2_98551, side8_98546, base11_98534}, 2))}; invoke(t234374, NM(16), SITE(146098), t234375, uint32_t(1)); }); });
}
// function 136528
Value w16639(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0];  Value f3_99117 = c[0]; 
return Value((num(({ const Value t235014[] = {f3_99117}; call(o_99111, undefined, t235014, uint32_t(1)); })) - 0.9));
}
// function 137606
Value w16765(const Call& c) { (void)c;     Value a2_99736 = c[0]; Value b_99737 = c[1]; 
return Value((num(a2_99736) - num(b_99737)));
}
// put 140747
Value w16891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100090 = c[0]; Value col_100091 = c[1]; Value k_100092 = c[2]; Value t236738 = c[3]; if (t236738.undef()) t236738 = Value(0.0); Value w0_100093 = t236738; Value t236739 = c[4]; if (t236739.undef()) t236739 = Value(0.0); Value w1_100094 = t236739; Value t236740 = c[5]; if (t236740.undef()) t236740 = null; Value c2_100095 = t236740; Value t236741 = c[6]; if (t236741.undef()) t236741 = Value(0.0); Value s2_100096 = t236741; 
if (({ double t236742 = (num(add(get(self, NM(126), SITE(147860)), Value(1.0))) * 28.0); less(Value(t236742), get(get(self, NM(129), SITE(147861)), NM(3418), SITE(147862)), 1); })) {
{
Value b_100099 = ({ const Value t236743[] = {Value((num(get(get(self, NM(129), SITE(147863)), NM(3418), SITE(147864))) * 2.0))}; construct(global(NM(1905), SITE(147865)), t236743, uint32_t(1)); });
(void)({ const Value t236745 = ({ const Value t236744[] = {b_100099}; construct(global(NM(77), SITE(147866)), t236744, uint32_t(1)); }); ({ const Value t236746[] = {get(self, NM(125), SITE(147867))}; invoke(t236745, NM(76), SITE(147868), t236746, uint32_t(1)); }); });
(void)({ const Value t236747 = b_100099; set(self, NM(129), t236747, SITE(147869)); t236747; });
(void)({ const Value t236749 = ({ const Value t236748[] = {b_100099}; construct(global(NM(205), SITE(147870)), t236748, uint32_t(1)); }); set(self, NM(116), t236749, SITE(147871)); t236749; });
(void)({ const Value t236751 = ({ const Value t236750[] = {b_100099}; construct(global(NM(77), SITE(147872)), t236750, uint32_t(1)); }); set(self, NM(125), t236751, SITE(147873)); t236751; });
}
}
double i_100097 = (num(get(self, NM(126), SITE(147874))) * 7.0); double j_100098 = ((num(get(self, NM(126), SITE(147875))) * 28.0) + 12.0);
(void)({ Value t236753 = get(self, NM(116), SITE(147876)); ({ const Value t236752 = element(p_100090, 0.0); put(t236753, Value(i_100097), t236752); t236752; }); });
(void)({ Value t236755 = get(self, NM(116), SITE(147877)); ({ const Value t236754 = element(p_100090, 1.0); put(t236755, Value((i_100097 + 1.0)), t236754); t236754; }); });
(void)({ Value t236757 = get(self, NM(116), SITE(147878)); ({ const Value t236756 = element(p_100090, 2.0); put(t236757, Value((i_100097 + 2.0)), t236756); t236756; }); });
(void)({ Value t236760 = get(self, NM(125), SITE(147879)); ({ const Value t236759 = ({ const Value t236758[] = {element(col_100091, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236758, uint32_t(3)); }); put(t236760, Value(j_100098), t236759); t236759; }); });
(void)({ Value t236763 = get(self, NM(125), SITE(147880)); ({ const Value t236762 = ({ const Value t236761[] = {element(col_100091, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236761, uint32_t(3)); }); put(t236763, Value((j_100098 + 1.0)), t236762); t236762; }); });
(void)({ Value t236766 = get(self, NM(125), SITE(147881)); ({ const Value t236765 = ({ const Value t236764[] = {element(col_100091, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236764, uint32_t(3)); }); put(t236766, Value((j_100098 + 2.0)), t236765); t236765; }); });
(void)({ const Value t236767 = k_100092; put(get(self, NM(125), SITE(147882)), Value((j_100098 + 3.0)), t236767); t236767; });
(void)({ const Value t236768 = w0_100093; put(get(self, NM(116), SITE(147883)), Value((i_100097 + 4.0)), t236768); t236768; });
(void)({ const Value t236769 = w1_100094; put(get(self, NM(116), SITE(147884)), Value((i_100097 + 5.0)), t236769); t236769; });
if (truthy(c2_100095)) {
{
(void)({ Value t236772 = get(self, NM(125), SITE(147885)); ({ const Value t236771 = ({ const Value t236770[] = {element(c2_100095, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236770, uint32_t(3)); }); put(t236772, Value((j_100098 + 12.0)), t236771); t236771; }); });
(void)({ Value t236775 = get(self, NM(125), SITE(147886)); ({ const Value t236774 = ({ const Value t236773[] = {element(c2_100095, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236773, uint32_t(3)); }); put(t236775, Value((j_100098 + 13.0)), t236774); t236774; }); });
(void)({ Value t236778 = get(self, NM(125), SITE(147887)); ({ const Value t236777 = ({ const Value t236776[] = {element(c2_100095, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236776, uint32_t(3)); }); put(t236778, Value((j_100098 + 14.0)), t236777); t236777; }); });
(void)({ Value t236781 = get(self, NM(125), SITE(147888)); ({ const double t236780 = ((num(({ const Value t236779[] = {s2_100096, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t236779, uint32_t(3)); })) * 255.0) + 0.5); put(t236781, Value((j_100098 + 15.0)), Value(t236780)); t236780; }); });
}
} else {
{
(void)({ Value t236788 = get(self, NM(125), SITE(147892)); ({ const double t236787 = ({ Value t236786 = get(self, NM(125), SITE(147891)); ({ const double t236785 = ({ Value t236784 = get(self, NM(125), SITE(147890)); ({ const double t236783 = ({ const double t236782 = 0.0; put(get(self, NM(125), SITE(147889)), Value((j_100098 + 15.0)), Value(t236782)); t236782; }); put(t236784, Value((j_100098 + 14.0)), Value(t236783)); t236783; }); }); put(t236786, Value((j_100098 + 13.0)), Value(t236785)); t236785; }); }); put(t236788, Value((j_100098 + 12.0)), Value(t236787)); t236787; }); });
}
}
({ const Value t236789 = self; const Value t236791 = get(t236789, NM(126), SITE(147893)); const double t236792 = (num(t236791) + 1.0); set(t236789, NM(126), Value(t236792), SITE(147894)); t236792; });
return undefined;
}
// ready 141239
Value w16952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100422 = c[0]; 
if (!truthy(({ const Value t237504 = self; ({ const Value t237505[] = {k_100422}; invoke(t237504, NM(1792), SITE(148476), t237505, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100423 = ({ const Value t237506 = self; ({ const Value t237507[] = {k_100422}; invoke(t237506, NM(3475), SITE(148477), t237507, uint32_t(1)); }); });
double n3_100424 = 0.0;
for (Walk t237508(({ const Value t237509 = self; ({ const Value t237510[] = {k_100422}; invoke(t237509, NM(3477), SITE(148478), t237510, uint32_t(1)); }); })); t237508.next();) { Value q2_100425 = t237508.now();
for (Walk t237511(listed({Value((-1.0)), Value(1.0)})); t237511.next();) { Value side8_100426 = t237511.now();
{ double j_100427 = 0.0;
for (; ({ double t237513 = j_100427; less(Value(t237513), lengthOf(D11_100423, SITE(148479)), 0); }); (j_100427 = (j_100427 + 1.0))) {
if (({ Value t237516 = ({ Value t237515 = ({ Value t237514 = get(q2_100425, NM(140), SITE(148480)); element(t237514, (less(side8_100426, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t237515, j_100427); }); equal(t237516, ({ 0.0; undefined; })); })) {
{
if ((n3_100424 == 220.0)) {
return Value(false);
}
(void)({ const Value t237517 = self; ({ const Value t237518[] = {q2_100425, side8_100426, Value(j_100427)}; invoke(t237517, NM(3476), SITE(148481), t237518, uint32_t(3)); }); });
Value p_100428 = get(q2_100425, NM(124), SITE(148482));
if (truthy(({ const Value t237519 = p_100428; !truthy(t237519) ? t237519 : Value(less(element(D11_100423, j_100427), Value(420.0), 0)); }))) {
{
Value o_100429 = ({ Value t237523 = (less(side8_100426, Value(0.0), 0) ? get(p_100428, NM(1784), SITE(148483)) : get(p_100428, NM(1785), SITE(148484))); add(t237523, (((j_100427 == 2.0) && !truthy(get(self, NM(606), SITE(148489)))) ? (!equal(({ const Value t237522[] = {get(self, NM(4), SITE(148487)), get(p_100428, NM(103), SITE(148488))}; call(G.front5_4344, undefined, t237522, uint32_t(2)); }), null) ? ({ const Value t237520[] = {({ const Value t237521[] = {get(self, NM(4), SITE(148485)), get(p_100428, NM(103), SITE(148486))}; call(G.front5_4344, undefined, t237521, uint32_t(2)); })}; call(G.wing3_4343, undefined, t237520, uint32_t(1)); }) : element(D11_100423, j_100427)) : element(D11_100423, j_100427))); });
(void)({ const Value t237524 = self; ({ const Value t237525[] = {q2_100425, side8_100426, Value(j_100427), get(p_100428, NM(103), SITE(148490)), ({ const Value t237526 = self; ({ const Value t237527[] = {p_100428, Value((num(side8_100426) * num(o_100429)))}; invoke(t237526, NM(1807), SITE(148491), t237527, uint32_t(2)); }); }), element(D11_100423, j_100427)}; invoke(t237524, NM(1058), SITE(148492), t237525, uint32_t(6)); }); });
}
}
(n3_100424 = (n3_100424 + 1.0));
}
}
} }
}
}
return Value((n3_100424 == 0.0));
}
// cuts 141453
Value w16980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100648 = c[0]; 
if (equal(({ const Value t237905 = self; ({ const Value t237906[] = {k_100648}; invoke(t237905, NM(2671), SITE(148770), t237906, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4717;
}
Value M7_100649 = ({ const Value t237908 = self; Value t237907 = get(t237908, NM(3483), SITE(148771)); if (!truthy(t237907)) { t237907 = construct(global(NM(679), SITE(148773)), nullptr, uint32_t(0)); set(t237908, NM(3483), t237907, SITE(148772)); } t237907; });
Value l_100650 = ({ const Value t237909 = M7_100649; ({ const Value t237910[] = {k_100648}; invoke(t237909, NM(75), SITE(148774), t237910, uint32_t(1)); }); });
if (!truthy(l_100650)) {
{
(void)(l_100650 = Value(array()));
{ double j_100651 = 0.0;
for (; (j_100651 < 10.0); (j_100651 = (j_100651 + 1.0))) {
{
double c2_100652 = 0.0;
{ double e_100654 = (-5.0);
for (; (e_100654 <= 15.0); (void)(e_100654 = (e_100654 + 5.0))) {
(void)(c2_100652 = ({ double t237917 = c2_100652; Jmax(t237917, std::fabs(num(get(({ const Value t237913 = get(self, NM(174), SITE(148775)); ({ const Value t237914[] = {Value(({ double t237916 = ({ double t237915 = (num(k_100648) * G.PIECE_4679); (t237915 + (j_100651 * 10.0)); }); (t237916 + e_100654); })), G.PT4_4716}; invoke(t237913, NM(81), SITE(148776), t237914, uint32_t(2)); }); }), NM(152), SITE(148777))))); }));
} }
Value n3_100653 = ({ const Value t237918[] = {Value(c2_100652)}; call(G.manyOf_4718, undefined, t237918, uint32_t(1)); });
{ double i_100655 = 0.0;
for (; less(Value(i_100655), n3_100653, 0); (i_100655 = (i_100655 + 1.0))) {
(void)({ const Value t237920 = l_100650; ({ const Value t237921[] = {Value(({ double t237922 = (j_100651 * 10.0); (t237922 + ((i_100655 * 10.0) / num(n3_100653))); }))}; invoke(t237920, NM(2), SITE(148778), t237921, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t237923 = l_100650; ({ const Value t237924[] = {Value(G.PIECE_4679)}; invoke(t237923, NM(2), SITE(148779), t237924, uint32_t(1)); }); });
if (less(get(M7_100649, NM(111), SITE(148780)), Value(400.0), 1)) {
(void)({ const Value t237925 = M7_100649; invoke(t237925, NM(530), SITE(148781), nullptr, uint32_t(0)); });
}
(void)({ const Value t237926 = M7_100649; ({ const Value t237927[] = {k_100648, l_100650}; invoke(t237926, NM(76), SITE(148782), t237927, uint32_t(2)); }); });
}
}
return l_100650;
}
// inTun 141477
Value f16986(Value s2_100703, Value tun_100678) { 
return ({ const Value t238370 = tun_100678; ({ const Value t238371[] = {Value(function(w16987, "", 1, {s2_100703}, 2))}; invoke(t238370, NM(208), SITE(149198), t238371, uint32_t(1)); }); });
}
// pt 141683
Value f17022(Value A3_100876, Value B14_100877, double f3_100878) { 
return ({ const Value t238562 = get(A3_100876, NM(124), SITE(149400)); ({ const Value t238563[] = {Value(function(w17023, "", 2, {B14_100877, Value(f3_100878)}, 2))}; invoke(t238562, NM(16), SITE(149401), t238563, uint32_t(1)); }); });
}
// function 141870
Value w17068(const Call& c) { (void)c;     Value q2_101014 = c[0]; 
return Value(!truthy(element(q2_101014, 2.0)));
}
// along 142763
Value w17195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101791 = c[0]; Value out10_101792 = c[1]; 
Value c2_101793 = get(i_101791, NM(1820), SITE(151279)); double n3_101794 = Jmax(1.0, std::ceil((({ Value t240430 = get(c2_101793, NM(322), SITE(151280)); (num(t240430) - num(get(c2_101793, NM(321), SITE(151281)))); }) / 40.0))); Value V5_101795 = Value(array()); bool wet7_101796 = !equal(({ const Value t240431 = self; ({ const Value t240432[] = {get(i_101791, NM(477), SITE(151282)), ({ const Value t240433 = self; ({ const Value t240434[] = {({ const Value t240435 = self; ({ const Value t240436[] = {get(i_101791, NM(477), SITE(151283)), out10_101792}; invoke(t240435, NM(178), SITE(151284), t240436, uint32_t(2)); }); }), get(i_101791, NM(677), SITE(151285))}; invoke(t240433, NM(1807), SITE(151286), t240434, uint32_t(2)); }); }), Value((num(get(i_101791, NM(191), SITE(151287))) - 3.0))}; invoke(t240431, NM(1592), SITE(151288), t240432, uint32_t(3)); }); }), null); Value at19_101797 = Value(function(w17196, "at19", 1, {Value(n3_101794), i_101791, c2_101793, out10_101792, Value(wet7_101796), self}, 2)); Value y02_101798 = ({ double t240438 = ({ Value t240437 = get(i_101791, NM(191), SITE(151289)); (num(t240437) - num(get(out10_101792, NM(8), SITE(151290)))); }); add(Value(t240438), get(c2_101793, NM(368), SITE(151291))); }); Value y12_101799 = ({ double t240440 = ({ Value t240439 = get(i_101791, NM(191), SITE(151292)); (num(t240439) - num(get(out10_101792, NM(8), SITE(151293)))); }); add(Value(t240440), get(c2_101793, NM(369), SITE(151294))); });
Value a2_101800 = ({ const Value t240441[] = {Value(0.0)}; call(at19_101797, undefined, t240441, uint32_t(1)); });
{ double e_101809 = 1.0;
for (; (e_101809 <= n3_101794); (e_101809 = (e_101809 + 1.0))) {
{
Value b_101810 = ({ const Value t240443[] = {Value(e_101809)}; call(at19_101797, undefined, t240443, uint32_t(1)); });
(void)({ const Value t240444 = V5_101795; ({ const Value t240445[] = {get(a2_101800, NM(7), SITE(151295)), y02_101798, get(a2_101800, NM(493), SITE(151296)), get(a2_101800, NM(125), SITE(151297)), Value(0.995), get(b_101810, NM(7), SITE(151298)), y02_101798, get(b_101810, NM(493), SITE(151299)), get(b_101810, NM(125), SITE(151300)), Value(0.995), get(b_101810, NM(7), SITE(151301)), y12_101799, get(b_101810, NM(493), SITE(151302)), get(b_101810, NM(125), SITE(151303)), Value(0.0), get(a2_101800, NM(7), SITE(151304)), y02_101798, get(a2_101800, NM(493), SITE(151305)), get(a2_101800, NM(125), SITE(151306)), Value(0.995), get(b_101810, NM(7), SITE(151307)), y12_101799, get(b_101810, NM(493), SITE(151308)), get(b_101810, NM(125), SITE(151309)), Value(0.0), get(a2_101800, NM(7), SITE(151310)), y12_101799, get(a2_101800, NM(493), SITE(151311)), get(a2_101800, NM(125), SITE(151312)), Value(0.0)}; invoke(t240444, NM(2), SITE(151313), t240445, uint32_t(30)); }); });
if ((less(get(a2_101800, NM(433), SITE(151314)), Value((-0.1)), 0) || less(get(b_101810, NM(433), SITE(151315)), Value((-0.1)), 0))) {
(void)({ const Value t240446 = V5_101795; ({ const Value t240447[] = {get(a2_101800, NM(7), SITE(151316)), add(y02_101798, get(a2_101800, NM(433), SITE(151317))), get(a2_101800, NM(493), SITE(151318)), get(a2_101800, NM(125), SITE(151319)), Value(0.995), get(b_101810, NM(7), SITE(151320)), add(y02_101798, get(b_101810, NM(433), SITE(151321))), get(b_101810, NM(493), SITE(151322)), get(b_101810, NM(125), SITE(151323)), Value(0.995), get(b_101810, NM(7), SITE(151324)), y02_101798, get(b_101810, NM(493), SITE(151325)), get(b_101810, NM(125), SITE(151326)), Value(0.99), get(a2_101800, NM(7), SITE(151327)), add(y02_101798, get(a2_101800, NM(433), SITE(151328))), get(a2_101800, NM(493), SITE(151329)), get(a2_101800, NM(125), SITE(151330)), Value(0.995), get(b_101810, NM(7), SITE(151331)), y02_101798, get(b_101810, NM(493), SITE(151332)), get(b_101810, NM(125), SITE(151333)), Value(0.99), get(a2_101800, NM(7), SITE(151334)), y02_101798, get(a2_101800, NM(493), SITE(151335)), get(a2_101800, NM(125), SITE(151336)), Value(0.99)}; invoke(t240446, NM(2), SITE(151337), t240447, uint32_t(30)); }); });
}
(void)(a2_101800 = b_101810);
}
} }
(void)({ const Value t240451 = ({ const Value t240448 = get(self, NM(522), SITE(151338)); ({ const Value t240449[] = {TX(2617), ({ const Value t240450[] = {V5_101795}; construct(global(NM(205), SITE(151339)), t240450, uint32_t(1)); })}; invoke(t240448, NM(1889), SITE(151340), t240449, uint32_t(2)); }); }); set(i_101791, NM(302), t240451, SITE(151341)); t240451; });
return undefined;
}
// A_2 146065
Value w17480(const Call& c) { (void)c;     Value K2_103135 = c[0]; Value X_103136 = c[1]; 
return ({ const Value t243456 = get(K2_103135, NM(500), SITE(154153)); ({ const Value t243457[] = {X_103136}; invoke(t243456, NM(42), SITE(154154), t243457, uint32_t(1)); }); });
}
// function 146240
Value w17507(const Call& c) { (void)c;     Value v_103290 = c[0]; 
return Value((num(v_103290) / 255.0));
}
// rested 147790
Value w17598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103943 = c[0]; Value K2_103944 = c[1]; Value s2_103945 = c[2]; Value H7_103946 = c[3]; 
Value w_103947 = get(A3_103943, NM(4), SITE(155908)); Value t_103948 = get(A3_103943, NM(1556), SITE(155909));
for (Walk t245567(({ const Value t245568 = get(get(A3_103943, NM(173), SITE(155910)), NM(450), SITE(155911)); invoke(t245568, NM(1411), SITE(155912), nullptr, uint32_t(0)); })); t245567.next();) { Value e_103949 = t245567.now();
for (Walk t245569(get(e_103949, NM(663), SITE(155913))); t245569.next();) { Value i_103950 = t245569.now();
{
Value v_103951 = ({ Value t245571; t245571 = ({ const Value t245572 = i_103950; if (t245572.none()) goto L245570; get(t245572, NM(1015), SITE(155914)); }); L245570: t245571; });
if (((!truthy(({ Value t245574; t245574 = ({ const Value t245575 = v_103951; if (t245575.none()) goto L245573; get(t245575, NM(1500), SITE(155915)); }); L245573: t245574; })) || ({ Value t245576 = get(i_103950, NM(477), SITE(155916)); less(t245576, Value((num(s2_103945) - 30.0)), 0); })) || ({ Value t245577 = get(i_103950, NM(477), SITE(155917)); less(t245577, add(s2_103945, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t245578 = get(v_103951, NM(2177), SITE(155918)); (num(t245578) - num(get(self, NM(502), SITE(155919)))); })) < 0.4)) {
{
(void)({ const Value t245579 = get(self, NM(502), SITE(155920)); set(v_103951, NM(2177), t245579, SITE(155921)); t245579; });
Value was_103952 = ({ const Value t245580 = get(v_103951, NM(1508), SITE(155922)); truthy(t245580) ? t245580 : Value(array()); });
(void)({ const Value t245587 = ({ const Value t245585 = ({ const Value t245583 = ({ const Value t245581 = K2_103944; ({ const Value t245582[] = {made(SHAPE(2272), {get(v_103951, NM(103), SITE(155923)), get(v_103951, NM(493), SITE(155924)), get(v_103951, NM(495), SITE(155925)), get(v_103951, NM(91), SITE(155926)), get(v_103951, NM(1500), SITE(155927)), Value(function(w17599, "r", 1, {w_103947, v_103951}, 2))})}; invoke(t245581, NM(1597), SITE(155928), t245582, uint32_t(1)); }); }); ({ const Value t245584[] = {Value(function(w17600, "", 1, {}, 2))}; invoke(t245583, NM(70), SITE(155929), t245584, uint32_t(1)); }); }); ({ const Value t245586[] = {Value(function(w17601, "", 2, {was_103952, i_103950, v_103951}, 2))}; invoke(t245585, NM(16), SITE(155930), t245586, uint32_t(1)); }); }); set(v_103951, NM(1508), t245587, SITE(155931)); t245587; });
}
}
for (Walk t245588(get(v_103951, NM(1508), SITE(155932))); t245588.next();) { Value o_103957 = t245588.now();
{
double d_103958 = (num(get(o_103957, NM(103), SITE(155933))) - num(s2_103945));
if ((d_103958 < (-14.0))) {
continue;
}
const Value t245592 = listOf(({ const Value t245590 = o_103957; Value t245589 = get(t245590, NM(3603), SITE(155934)); if (!truthy(t245589)) { t245589 = ({ const Value t245591[] = {o_103957, get(get(w_103947, NM(104), SITE(155936)), NM(80), SITE(155937))}; call(G.specOf_4773, undefined, t245591, uint32_t(2)); }); set(t245590, NM(3603), t245589, SITE(155935)); } t245589; })); Value key7_103959 = element(t245592, 0.0); Value spec2_103960 = element(t245592, 1.0); Value parts5_103961 = ({ const Value t245593 = get(A3_103943, NM(173), SITE(155938)); ({ const Value t245594[] = {key7_103959, spec2_103960}; invoke(t245593, NM(1137), SITE(155939), t245594, uint32_t(2)); }); });
if (!truthy(parts5_103961)) {
continue;
}
Value st6_103962 = ({ const Value t245595[] = {o_103957, Value(function(w17602, "", 0, {o_103957, H7_103946}, 2))}; call(G.sure_4901, undefined, t245595, uint32_t(2)); });
if (truthy(st6_103962)) {
(void)({ const Value t245596 = parts5_103961; ({ const Value t245597[] = {Value(function(w17603, "", 2, {st6_103962, o_103957, t_103948, s2_103945, v_103951, self}, 2))}; invoke(t245596, NM(21), SITE(155940), t245597, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// sheet6 149664
Value w17769(const Call& c) { (void)c;      
return ({ const Value t248417 = global(NM(5), SITE(158408)); ({ const Value t248418[] = {TX(19)}; invoke(t248417, NM(41), SITE(158409), t248418, uint32_t(1)); }); });
}
// constructor 150114
Value w17824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249094 = ({ const Value t249092[] = {Value(({ double t249093 = G.N5_4985; (t249093 * G.S21_4986); }))}; construct(global(NM(205), SITE(159132)), t249092, uint32_t(1)); }); set(self, NM(1074), t249094, SITE(159133)); t249094; });
(void)({ const double t249095 = 0.0; set(self, NM(126), Value(t249095), SITE(159134)); t249095; });
(void)({ const Value t249098 = ({ const Value t249096[] = {Value(({ double t249097 = G.GX_4988; (t249097 * G.GW2_4989); }))}; construct(global(NM(3712), SITE(159135)), t249096, uint32_t(1)); }); set(self, NM(255), t249098, SITE(159136)); t249098; });
(void)({ const Value t249100 = ({ const Value t249099[] = {Value(G.N5_4985)}; construct(global(NM(3712), SITE(159137)), t249099, uint32_t(1)); }); set(self, NM(113), t249100, SITE(159138)); t249100; });
(void)({ const Value t249102 = ({ const Value t249101[] = {Value((G.N5_4985 * 48.0))}; construct(global(NM(205), SITE(159139)), t249101, uint32_t(1)); }); set(self, NM(143), t249102, SITE(159140)); t249102; });
(void)({ const Value t249106 = ({ const Value t249104 = ({ const Value t249103[] = {Value((G.N5_4985 * 4.0))}; construct(global(NM(205), SITE(159141)), t249103, uint32_t(1)); }); ({ const Value t249105[] = {Value((-9.0))}; invoke(t249104, NM(204), SITE(159142), t249105, uint32_t(1)); }); }); set(self, NM(456), t249106, SITE(159143)); t249106; });
(void)({ const Value t249108 = ({ const Value t249107[] = {Value(G.N5_4985)}; construct(global(NM(77), SITE(159144)), t249107, uint32_t(1)); }); set(self, NM(169), t249108, SITE(159145)); t249108; });
(void)({ const Value t249109 = TX(2); set(self, NM(801), t249109, SITE(159146)); t249109; });
(void)({ const double t249110 = 0.0; set(self, NM(2966), Value(t249110), SITE(159147)); t249110; });
(void)({ const double t249111 = 0.0; set(self, NM(285), Value(t249111), SITE(159148)); t249111; });
(void)({ const double t249112 = 0.0; set(self, NM(81), Value(t249112), SITE(159149)); t249112; });
(void)({ const double t249113 = 0.0; set(self, NM(1305), Value(t249113), SITE(159150)); t249113; });
(void)({ const bool t249114 = false; set(self, NM(158), Value(t249114), SITE(159151)); t249114; });
(void)({ const Value t249115 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(818), t249115, SITE(159152)); t249115; });
(void)({ const Value t249116 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3713), t249116, SITE(159153)); t249116; });
(void)({ const double t249120 = ({ const double t249119 = ({ const double t249118 = ({ const double t249117 = 0.0; set(self, NM(584), Value(t249117), SITE(159154)); t249117; }); set(self, NM(899), Value(t249118), SITE(159155)); t249118; }); set(self, NM(3714), Value(t249119), SITE(159156)); t249119; }); set(self, NM(458), Value(t249120), SITE(159157)); t249120; });
(void)({ const bool t249121 = true; set(self, NM(1390), Value(t249121), SITE(159158)); t249121; });
(void)({ const double t249122 = 1.0; set(self, NM(492), Value(t249122), SITE(159159)); t249122; });
(void)({ const double t249123 = 0.0; set(self, NM(882), Value(t249123), SITE(159160)); t249123; });
(void)({ const Value t249124 = null; set(self, NM(806), t249124, SITE(159161)); t249124; });
(void)({ const Value t249125 = null; set(self, NM(124), t249125, SITE(159162)); t249125; });
(void)({ const Value t249126 = Value(array()); set(self, NM(149), t249126, SITE(159163)); t249126; });
return self;
}
// flake 150329
Value w17834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105370 = c[0]; Value w_105371 = c[1]; Value r4_105372 = c[2]; Value life_105373 = c[3]; 
Value D11_105374 = get(self, NM(1074), SITE(159352)); Value c2_105375 = ({ const Value t249415 = self; ({ const Value t249416[] = {u_105370, w_105371}; invoke(t249415, NM(1726), SITE(159353), t249416, uint32_t(2)); }); });
double last4_105376 = (-1.0); double many4_105377 = 0.0;
{ Value j_105378 = (truthy(get(self, NM(126), SITE(159356))) ? element(get(self, NM(255), SITE(159355)), c2_105375) : Value((-1.0))); double k_105379 = 0.0;
for (; ((less(j_105378, Value(0.0), 3) && ({ Value t249419 = j_105378; less(t249419, get(self, NM(126), SITE(159357)), 0); })) && (k_105379 < 12.0)); (void)(j_105378 = ({ Value t249417 = get(self, NM(113), SITE(159354)); element(t249417, j_105378); })), (k_105379 = (k_105379 + 1.0))) {
{
double e_105380 = ({ Value t249420 = j_105378; (num(t249420) * G.S21_4986); });
if ((!equal(element(D11_105374, (e_105380 + 7.0)), Value(1.0)) || less(element(D11_105374, (e_105380 + 2.0)), Value(0.0), 2))) {
continue;
}
(many4_105377 = (many4_105377 + 1.0));
if (((last4_105376 < 0.0) || ({ Value t249421 = element(D11_105374, (e_105380 + 2.0)); less(t249421, element(D11_105374, (last4_105376 + 2.0)), 0); }))) {
(void)(last4_105376 = e_105380);
}
}
} }
if ((({ double t249422 = many4_105377; (t249422 >= G.MANY4_4990); }) && !truthy(life_105373))) {
{
Value m3_105381 = element(D11_105374, (last4_105376 + 2.0));
(void)({ double t249425 = (last4_105376 + 2.0); ({ const double t249424 = Jmin(1.1, std::sqrt(({ double t249423 = (num(m3_105381) * num(m3_105381)); (t249423 + (num(r4_105372) * num(r4_105372))); }))); put(D11_105374, Value(t249425), Value(t249424)); t249424; }); });
return undefined;
}
}
(void)({ const Value t249426 = self; ({ const Value t249427[] = {u_105370, w_105371, r4_105372, Value(1.0), life_105373}; invoke(t249426, NM(307), SITE(159358), t249427, uint32_t(5)); }); });
return undefined;
}
// broken 152589
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106320 = c[0]; Value dt_106321 = c[1]; Value v_106322 = c[2]; 
Value g_106323 = get(self, NM(3447), SITE(161240)); Value x_106324 = get(self, NM(321), SITE(161241)); Value e_106325 = add(x_106324, get(get(self, NM(186), SITE(161242)), NM(2133), SITE(161243))); Value c2_106326 = get(self, NM(2194), SITE(161244));
if (truthy(get(self, NM(2058), SITE(161245)))) {
{
Value b_106328 = get(self, NM(2058), SITE(161246));
(void)({ const Value t251923 = b_106328; const Value t251925 = get(t251923, NM(174), SITE(161247)); const Value t251926 = add(t251925, dt_106321); set(t251923, NM(174), t251926, SITE(161248)); t251926; });
double s3_106329 = std::exp(({ double t251927 = (-num(get(b_106328, NM(174), SITE(161249)))); (t251927 * (equal(get(b_106328, NM(1221), SITE(161250)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_106329 > 0.04)) {
{ Value n3_106330 = ({ const Value t251929 = self; ({ const Value t251930[] = {Value(0.0), Value(((equal(get(b_106328, NM(1221), SITE(161251)), Value(3.0)) ? 12.0 : 34.0) * s3_106329)), dt_106321}; invoke(t251929, NM(669), SITE(161252), t251930, uint32_t(3)); }); });
for (; truthy(({ const double t251931 = num(n3_106330); n3_106330 = Value((t251931 - 1.0)); t251931; })); ) {
(void)({ const Value t251932 = self; ({ const Value t251933[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_106325, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t251935 = get(g_106323, NM(227), SITE(161253)); (num(t251935) * num(({ const Value t251934[] = {Value(0.3), Value(0.7)}; call(G.between4_4565, undefined, t251934, uint32_t(2)); }))); })), Value(({ double t251936 = (num(v_106322) * 0.8); (t251936 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t251937[] = {Value(0.6), Value(1.8)}; call(G.between4_4565, undefined, t251937, uint32_t(2)); }), ({ const Value t251938[] = {Value(1.2), Value(2.6)}; call(G.between4_4565, undefined, t251938, uint32_t(2)); }), Value((0.8 + (s3_106329 * 0.5)))}; invoke(t251932, NM(1018), SITE(161254), t251933, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_106328, NM(1221), SITE(161255)), Value(1.0)) && less(v_106322, Value(2.0), 1)) && less(get(b_106328, NM(174), SITE(161256)), Value(0.15), 1)) && less(get(b_106328, NM(174), SITE(161257)), Value(2.6), 0)) && ({ Value t251939 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t251939, Value(((16.0 * std::exp(((-num(get(b_106328, NM(174), SITE(161258)))) * 0.9))) * num(dt_106321))), 0); }))) {
(void)({ const Value t251940 = self; ({ const Value t251941[] = {get(G.BIT_4571, NM(3449), SITE(161259)), e_106325, Value(0.25), Value((num(v_106322) * num(({ const Value t251942[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t251942, uint32_t(2)); })))), ({ const Value t251943[] = {Value((-0.5)), Value(1.5)}; call(G.between4_4565, undefined, t251943, uint32_t(2)); }), ({ const Value t251944[] = {Value(0.02), Value(0.05)}; call(G.between4_4565, undefined, t251944, uint32_t(2)); }), Value(0.03)}; invoke(t251940, NM(3448), SITE(161260), t251941, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2417), SITE(161261)), Value(0.0), 1) && less(v_106322, Value(0.5), 1))) {
{
(void)({ const Value t251947 = ({ const Value t251945 = self; ({ const Value t251946[] = {get(self, NM(3755), SITE(161262)), e_106325, Value((0.35 + (0.5 * num(get(self, NM(2417), SITE(161263)))))), Value(1.0)}; invoke(t251945, NM(986), SITE(161264), t251946, uint32_t(4)); }); }); set(self, NM(3755), t251947, SITE(161265)); t251947; });
(void)({ const double t251949 = Jmax(0.0, ({ Value t251948 = get(self, NM(2417), SITE(161266)); (num(t251948) - (num(dt_106321) * 0.12)); })); set(self, NM(2417), Value(t251949), SITE(161267)); t251949; });
if ((less(get(self, NM(2417), SITE(161268)), Value(0.3), 1) && ({ Value t251950 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t251950, Value((num(dt_106321) * 20.0)), 0); }))) {
(void)({ const Value t251951 = self; ({ const Value t251952[] = {Value(3.0), Value((num(e_106325) - 0.5)), Value(0.1), Value((num(v_106322) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t251951, NM(1018), SITE(161269), t251952, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(476), SITE(161270)))) {
{
Value b_106331 = get(self, NM(476), SITE(161271));
(void)({ const Value t251953 = b_106331; const Value t251955 = get(t251953, NM(174), SITE(161272)); const Value t251956 = add(t251955, dt_106321); set(t251953, NM(174), t251956, SITE(161273)); t251956; });
if ((((equal(get(b_106331, NM(1221), SITE(161274)), Value(2.0)) && !truthy(get(b_106331, NM(3767), SITE(161275)))) && less(get(b_106331, NM(174), SITE(161276)), Value(3.0), 0)) && less(v_106322, Value(1.5), 1))) {
{
double a2_106332 = (num(get(self, NM(502), SITE(161277))) * 26.0);
(void)({ const double t251957 = (0.06 + (0.1 * std::fabs(std::sin(a2_106332)))); set(b_106331, NM(8), Value(t251957), SITE(161278)); t251957; });
if ((std::sin(a2_106332) < 0.3)) {
{ Value n3_106333 = ({ const Value t251959 = self; ({ const Value t251960[] = {Value(1.0), Value(90.0), dt_106321}; invoke(t251959, NM(669), SITE(161279), t251960, uint32_t(3)); }); });
for (; truthy(({ const double t251961 = num(n3_106333); n3_106333 = Value((t251961 - 1.0)); t251961; })); ) {
(void)({ const Value t251962 = self; ({ const Value t251963[] = {add(x_106324, Value((num(get(self, NM(435), SITE(161280))) * 0.62))), Value(0.03), Value((num(v_106322) * num(({ const Value t251964[] = {Value(0.5), Value(0.9)}; call(G.between4_4565, undefined, t251964, uint32_t(2)); })))), ({ const Value t251965[] = {Value(0.5), Value(3.2)}; call(G.between4_4565, undefined, t251965, uint32_t(2)); }), ({ const Value t251966[] = {Value(0.2), Value(0.5)}; call(G.between4_4565, undefined, t251966, uint32_t(2)); })}; invoke(t251962, NM(3452), SITE(161281), t251963, uint32_t(5)); }); });
} }
}
(void)({ const Value t251969 = ({ const Value t251967 = self; ({ const Value t251968[] = {get(self, NM(163), SITE(161282)), add(x_106324, Value((num(get(self, NM(435), SITE(161283))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t251967, NM(986), SITE(161284), t251968, uint32_t(4)); }); }); set(self, NM(163), t251969, SITE(161285)); t251969; });
}
} else {
(void)({ const double t251970 = 0.05; set(b_106331, NM(8), Value(t251970), SITE(161286)); t251970; });
}
}
}
if (less(get(self, NM(3742), SITE(161287)), Value(0.0), 1)) {
{
(void)({ const Value t251971 = self; const Value t251973 = get(t251971, NM(3742), SITE(161288)); const double t251974 = (num(t251973) - (num(dt_106321) * 0.5)); set(t251971, NM(3742), Value(t251974), SITE(161289)); t251974; });
{ Value n3_106334 = ({ const Value t251976 = self; ({ const Value t251977[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3742), SITE(161290)))))), dt_106321}; invoke(t251976, NM(669), SITE(161291), t251977, uint32_t(3)); }); });
for (; truthy(({ const double t251978 = num(n3_106334); n3_106334 = Value((t251978 - 1.0)); t251978; })); ) {
(void)({ const Value t251979 = self; ({ const Value t251980[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t251982 = add(x_106324, Value(({ Value t251981 = get(self, NM(435), SITE(161292)); (num(t251981) * (equal(get(self, NM(2008), SITE(161293)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t251982, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t251983 = (num(v_106322) * 0.7); (t251983 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t251984[] = {Value(0.1), Value(0.9)}; call(G.between4_4565, undefined, t251984, uint32_t(2)); }), ({ const Value t251985[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t251985, uint32_t(2)); }), Value(1.1)}; invoke(t251979, NM(1018), SITE(161294), t251980, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2244), SITE(161295)))) {
{
Value b_106335 = get(self, NM(2244), SITE(161296));
(void)({ const Value t251986 = b_106335; const Value t251988 = get(t251986, NM(174), SITE(161297)); const Value t251989 = add(t251988, dt_106321); set(t251986, NM(174), t251989, SITE(161298)); t251989; });
if ((less(v_106322, Value(1.5), 1) && !truthy(c2_106326))) {
{
Value wx_106336 = add(x_106324, (truthy(get(b_106335, NM(81), SITE(161301))) ? get(g_106323, NM(149), SITE(161299)) : get(g_106323, NM(148), SITE(161300))));
{ Value n3_106337 = ({ const Value t251991 = self; ({ const Value t251992[] = {Value(2.0), Value((num(({ const Value t251993[] = {Value((num(v_106322) / 25.0))}; call(G.clamp19_5013, undefined, t251993, uint32_t(1)); })) * 70.0)), dt_106321}; invoke(t251991, NM(669), SITE(161302), t251992, uint32_t(3)); }); });
for (; truthy(({ const double t251994 = num(n3_106337); n3_106337 = Value((t251994 - 1.0)); t251994; })); ) {
(void)({ const Value t251995 = self; ({ const Value t251996[] = {Value((num(wx_106336) - 0.05)), Value(0.03), Value((num(v_106322) * num(({ const Value t251997[] = {Value(0.4), Value(0.85)}; call(G.between4_4565, undefined, t251997, uint32_t(2)); })))), ({ const Value t251998[] = {Value(0.4), Value(4.0)}; call(G.between4_4565, undefined, t251998, uint32_t(2)); }), ({ const Value t251999[] = {Value(0.2), Value(0.55)}; call(G.between4_4565, undefined, t251999, uint32_t(2)); })}; invoke(t251995, NM(3452), SITE(161303), t251996, uint32_t(5)); }); });
} }
if (({ Value t252001 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252001, Value(((num(dt_106321) * num(({ const Value t252000[] = {Value((num(v_106322) / 15.0))}; call(G.clamp19_5013, undefined, t252000, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t252002 = self; ({ const Value t252003[] = {get(G.BIT_4571, NM(1266), SITE(161304)), wx_106336, Value(0.3), Value((num(v_106322) * num(({ const Value t252004[] = {Value(0.4), Value(0.9)}; call(G.between4_4565, undefined, t252004, uint32_t(2)); })))), ({ const Value t252005[] = {Value(1.0), Value(4.0)}; call(G.between4_4565, undefined, t252005, uint32_t(2)); }), ({ const Value t252006[] = {Value(0.06), Value(0.26)}; call(G.between4_4565, undefined, t252006, uint32_t(2)); }), Value(0.045)}; invoke(t252002, NM(3448), SITE(161305), t252003, uint32_t(7)); }); });
}
{ Value n3_106338 = ({ const Value t252008 = self; ({ const Value t252009[] = {Value(3.0), Value(14.0), dt_106321}; invoke(t252008, NM(669), SITE(161306), t252009, uint32_t(3)); }); });
for (; truthy(({ const double t252010 = num(n3_106338); n3_106338 = Value((t252010 - 1.0)); t252010; })); ) {
(void)({ const Value t252011 = self; ({ const Value t252012[] = {Value(0.0), wx_106336, Value(0.08), Value((num(v_106322) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t252011, NM(1018), SITE(161307), t252012, uint32_t(7)); }); });
} }
(void)({ const Value t252015 = ({ const Value t252013 = self; ({ const Value t252014[] = {get(self, NM(3754), SITE(161308)), wx_106336, Value(0.7), Value(2.0)}; invoke(t252013, NM(986), SITE(161309), t252014, uint32_t(4)); }); }); set(self, NM(3754), t252015, SITE(161310)); t252015; });
}
}
}
}
if (less(get(self, NM(3740), SITE(161311)), Value(0.0), 3)) {
{
(void)({ const Value t252016 = self; const Value t252018 = get(t252016, NM(3740), SITE(161312)); const Value t252019 = add(t252018, dt_106321); set(t252016, NM(3740), t252019, SITE(161313)); t252019; });
double s3_106339 = std::exp(((-num(get(self, NM(3740), SITE(161314)))) * 0.3));
if (((s3_106339 > 0.08) && less(get(t_106320, NM(2531), SITE(161315)), Value(0.0), 1))) {
{ Value n3_106340 = ({ const Value t252021 = self; ({ const Value t252022[] = {Value(6.0), Value((42.0 * s3_106339)), dt_106321}; invoke(t252021, NM(669), SITE(161316), t252022, uint32_t(3)); }); });
for (; truthy(({ const double t252023 = num(n3_106340); n3_106340 = Value((t252023 - 1.0)); t252023; })); ) {
(void)({ const Value t252024 = self; ({ const Value t252025[] = {Value(3.0), Value((1.6 + s3_106339)), Value(1.1), Value(1.3)}; invoke(t252024, NM(3764), SITE(161317), t252025, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_106320, NM(2693), SITE(161318)), Value(114.0), 1) && !truthy(({ const Value t252026 = G.AIR_4; ({ const Value t252027[] = {get(self, NM(495), SITE(161319))}; invoke(t252026, NM(84), SITE(161320), t252027, uint32_t(1)); }); }))) && !truthy(c2_106326))) {
{ Value n3_106341 = ({ const Value t252029 = self; ({ const Value t252030[] = {Value(6.0), Value((10.0 + ((num(get(t_106320, NM(2693), SITE(161321))) - 114.0) * 2.0))), dt_106321}; invoke(t252029, NM(669), SITE(161322), t252030, uint32_t(3)); }); });
for (; truthy(({ const double t252031 = num(n3_106341); n3_106341 = Value((t252031 - 1.0)); t252031; })); ) {
(void)({ const Value t252032 = self; ({ const Value t252033[] = {Value(1.0), add(x_106324, (({ Value t252034 = get(get(self, NM(186), SITE(161326)), NM(2133), SITE(161327)); less(t252034, Value((num(get(self, NM(435), SITE(161328))) * 0.45)), 1); }) ? Value((num(get(g_106323, NM(166), SITE(161323))) - 0.35)) : get(get(self, NM(186), SITE(161324)), NM(2133), SITE(161325)))), Value((num(get(g_106323, NM(227), SITE(161329))) * 0.55)), add(v_106322, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t252035[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252035, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t252032, NM(1018), SITE(161330), t252033, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(1120), SITE(161331)), Value(0.0), 1)) {
{
(void)({ const Value t252036 = self; const Value t252038 = get(t252036, NM(1120), SITE(161332)); const double t252039 = (num(t252038) - (num(dt_106321) * 0.3)); set(t252036, NM(1120), Value(t252039), SITE(161333)); t252039; });
{ Value n3_106342 = ({ const Value t252041 = self; ({ const Value t252042[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(1120), SITE(161334)))))), dt_106321}; invoke(t252041, NM(669), SITE(161335), t252042, uint32_t(3)); }); });
for (; truthy(({ const double t252043 = num(n3_106342); n3_106342 = Value((t252043 - 1.0)); t252043; })); ) {
(void)({ const Value t252044 = self; ({ const Value t252045[] = {Value((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_106325, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_106323, NM(227), SITE(161336))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t252046[] = {Value(1.5), Value(3.0)}; call(G.between4_4565, undefined, t252046, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t252044, NM(1018), SITE(161337), t252045, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3751), SITE(161338)))) {
(void)({ const Value t252048 = ({ const Value t252047 = get(t_106320, NM(1318), SITE(161339)); truthy(t252047) ? t252047 : Value(0.0); }); set(self, NM(1431), t252048, SITE(161340)); t252048; });
}
double s2_106327 = ({ const double t252052 = ({ Value t252051 = ({ const Value t252049 = get(t_106320, NM(1318), SITE(161341)); truthy(t252049) ? t252049 : Value(0.0); }); Jmin(num(t252051), ({ Value t252050 = get(self, NM(1431), SITE(161342)); (num(t252050) * (1.0 - num(get(self, NM(3751), SITE(161343))))); })); }); set(self, NM(1318), Value(t252052), SITE(161344)); t252052; });
if ((s2_106327 > 0.02)) {
{
{ Value n3_106343 = ({ const Value t252054 = self; ({ const Value t252055[] = {Value(7.0), Value((8.0 + (34.0 * s2_106327))), dt_106321}; invoke(t252054, NM(669), SITE(161345), t252055, uint32_t(3)); }); });
for (; truthy(({ const double t252056 = num(n3_106343); n3_106343 = Value((t252056 - 1.0)); t252056; })); ) {
(void)({ const Value t252057 = self; ({ const Value t252058[] = {Value(2.0), add(e_106325, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_106327))))), Value((num(get(g_106323, NM(227), SITE(161346))) * (0.5 + (0.4 * s2_106327)))), Value(({ double t252059 = (num(v_106322) * 0.6); (t252059 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t252060[] = {Value(1.6), Value(3.2)}; call(G.between4_4565, undefined, t252060, uint32_t(2)); }), ({ const Value t252061[] = {Value(1.6), Value(3.0)}; call(G.between4_4565, undefined, t252061, uint32_t(2)); }), Value((0.7 + s2_106327))}; invoke(t252057, NM(1018), SITE(161347), t252058, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(929), SITE(161348))) && less(v_106322, Value(0.5), 0)) && less(get(t_106320, NM(1912), SITE(161349)), Value(4.0), 3))) {
(void)({ const Value t252062 = self; ({ const Value t252063[] = {x_106324}; invoke(t252062, NM(3774), SITE(161350), t252063, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t252069 = ({ const bool t252064 = less(get(self, NM(3751), SITE(161351)), Value(0.9), 1); !t252064 ? Value(t252064) : get(self, NM(929), SITE(161352)); }); !truthy(t252069) ? t252069 : Value(less(({ const Value t252065 = self; const Value t252067 = get(t252065, NM(3750), SITE(161353)); const Value t252068 = add(t252067, dt_106321); set(t252065, NM(3750), t252068, SITE(161354)); t252068; }), Value(14.0), 0)); }))) {
{ Value n3_106344 = ({ const Value t252071 = self; ({ const Value t252072[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3750), SITE(161355)))) / 4.5)))), dt_106321}; invoke(t252071, NM(669), SITE(161356), t252072, uint32_t(3)); }); });
for (; truthy(({ const double t252073 = num(n3_106344); n3_106344 = Value((t252073 - 1.0)); t252073; })); ) {
(void)({ const Value t252074 = self; ({ const Value t252075[] = {Value(1.0), add(e_106325, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_106323, NM(227), SITE(161357))) * 0.6)), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t252076[] = {Value(0.8), Value(1.6)}; call(G.between4_4565, undefined, t252076, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t252074, NM(1018), SITE(161358), t252075, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 153378
Value w18035(const Call& c) { (void)c;   const Value x_106689 = c.fn->held_()[0]; const Value P15_106697 = c.fn->held_()[1]; const Value k_106692 = c.fn->held_()[2]; const Value hx7_106702 = c.fn->held_()[3]; const double C1_106700 = num(c.fn->held_()[4]); const double S110_106701 = num(c.fn->held_()[5]); const double hy2_106703 = num(c.fn->held_()[6]);  Value p_106718 = c[0]; 
return ({ const Value t253059 = x_106689; ({ Arr* t253060 = array(1); spread(t253060, f18032(p_106718, 0.012, P15_106697, k_106692, hx7_106702, C1_106700, S110_106701, hy2_106703)); const Value t253060r = invoke(t253059, NM(276), SITE(162326), t253060->a, uint32_t(t253060->n)); keep(t253060); t253060r; }); });
}
// said 155259
Value w18180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107714 = c[0]; Value rival_107715 = c[1]; 
if (!truthy(rival_107715)) {
return Value(0.0);
}
(void)({ const Value t256081 = ({ const Value t256080[] = {Value(14.0)}; call(G.F_31, undefined, t256080, uint32_t(1)); }); set(x_107714, NM(26), t256081, SITE(165226)); t256081; });
return get(({ const Value t256082 = x_107714; ({ const Value t256083[] = {glue({TX(14098), get(rival_107715, NM(91), SITE(165227))})}; invoke(t256082, NM(28), SITE(165228), t256083, uint32_t(1)); }); }), NM(29), SITE(165229));
}
// card 158001
Value w18443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258947 = get(self, NM(220), SITE(168004)); !truthy(t258947) ? t258947 : get(({ const Value t258946 = get(self, NM(60), SITE(168005)); invoke(t258946, NM(2528), SITE(168006), nullptr, uint32_t(0)); }), NM(610), SITE(168007)); }))) {
(void)({ const Value t258948 = get(self, NM(60), SITE(168008)); invoke(t258948, NM(3940), SITE(168009), nullptr, uint32_t(0)); });
}
return undefined;
}
// typed 158173
Value w18461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108742 = c[0]; 
Value n3_108743 = get(self, NM(1392), SITE(168169));
if (((!truthy(n3_108743) || !equal(get(self, NM(2525), SITE(168170)), TX(14295))) || less(lengthOf(({ const Value t259078 = s2_108742; ({ const Value t259079[] = {regex(TX(14300), "g"), TX(2)}; invoke(t259078, NM(1654), SITE(168171), t259079, uint32_t(2)); }); }), SITE(168172)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t259080 = TX(2); set(self, NM(3941), t259080, SITE(168173)); t259080; });
if (truthy(({ const Value t259081 = n3_108743; ({ const Value t259082[] = {s2_108742}; invoke(t259081, NM(17), SITE(168174), t259082, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t259083 = get(self, NM(60), SITE(168175)); ({ const Value t259084[] = {TX(14301), TX(5299), Value(3000.0)}; invoke(t259083, NM(1173), SITE(168176), t259084, uint32_t(3)); }); });
return Value(false);
}
// doused 158814
Value w18514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108920 = get(self, NM(219), SITE(169025));
if (truthy(({ const Value t259833 = get(n3_108920, NM(2627), SITE(169026)); truthy(t259833) ? t259833 : Value((!truthy(get(n3_108920, NM(1318), SITE(169027))) && !truthy(get(get(n3_108920, NM(2235), SITE(169028)), NM(1318), SITE(169029))))); }))) {
return undefined;
}
(void)({ const bool t259834 = true; set(n3_108920, NM(2627), Value(t259834), SITE(169030)); t259834; });
(void)({ const bool t259835 = false; set(n3_108920, NM(1318), Value(t259835), SITE(169031)); t259835; });
(void)({ const Value t259836 = null; set(n3_108920, NM(4010), t259836, SITE(169032)); t259836; });
if ((less(get(self, NM(2365), SITE(169033)), Value(0.0), 1) && !truthy(get(n3_108920, NM(2059), SITE(169034))))) {
{
(void)({ const double t259837 = Jmin(num(get(self, NM(2365), SITE(169035))), 0.5); set(self, NM(2365), Value(t259837), SITE(169036)); t259837; });
(void)({ const double t259838 = Jmin(num(get(self, NM(1567), SITE(169037))), 3.0); set(self, NM(1567), Value(t259838), SITE(169038)); t259838; });
return ({ const Value t259839 = self; ({ const Value t259840[] = {Value(0.8), Value(3.0), listed({TX(14409), TX(14405)}), made(SHAPE(2566), {Value(0.15), Value(0.8)})}; invoke(t259839, NM(3995), SITE(169039), t259840, uint32_t(4)); }); });
}
}
double w_108921 = (truthy(({ const Value t259845 = ({ const Value t259841 = get(self, NM(1474), SITE(169040)); ({ const Value t259842[] = {Value(function(w18515, "", 1, {self}, 2))}; invoke(t259841, NM(73), SITE(169041), t259842, uint32_t(1)); }); }); truthy(t259845) ? t259845 : ({ const Value t259843 = get(self, NM(142), SITE(169042)); ({ const Value t259844[] = {Value(function(w18516, "", 1, {}, 2))}; invoke(t259843, NM(73), SITE(169043), t259844, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t259846 = self; ({ const Value t259847[] = {Value(0.2)}; invoke(t259846, NM(3655), SITE(169044), t259847, uint32_t(1)); }); });
(void)({ const Value t259850 = ({ const Value t259848 = get(self, NM(142), SITE(169045)); ({ const Value t259849[] = {Value(function(w18517, "", 1, {}, 2))}; invoke(t259848, NM(70), SITE(169046), t259849, uint32_t(1)); }); }); set(self, NM(142), t259850, SITE(169047)); t259850; });
(void)({ const Value t259851 = self; ({ const Value t259852[] = {Value(3.0), listed({TX(1428), TX(1428), TX(14417)}), made(SHAPE(2566), {Value(0.6), Value(w_108921)})}; invoke(t259851, NM(3033), SITE(169048), t259852, uint32_t(3)); }); });
(void)({ const Value t259853 = self; ({ const Value t259854[] = {Value((num(get(self, NM(110), SITE(169049))) * 0.5)), Value(2.0), listed({TX(1672), TX(14404)}), made(SHAPE(2563), {Value((w_108921 + 2.0))})}; invoke(t259853, NM(3995), SITE(169050), t259854, uint32_t(4)); }); });
return undefined;
}
// function 159483
Value w18608(const Call& c) { (void)c;     Value e_109211 = c[0]; 
return Value((({ double t261011 = ({ Value t261008 = ({ const Value t261004 = e_109211; ({ const Value t261005[] = {TX(179), TX(14430), TX(2054)}; invoke(t261004, NM(81), SITE(170149), t261005, uint32_t(3)); }); }); (num(t261008) * num(({ const Value t261006 = e_109211; ({ const Value t261007[] = {Value(0.0), Value(5.0)}; invoke(t261006, NM(651), SITE(170150), t261007, uint32_t(2)); }); }))); }); (t261011 * num(add(Value(0.1), ({ const Value t261009 = e_109211; ({ const Value t261010[] = {Value(55.0), Value(165.0)}; invoke(t261009, NM(678), SITE(170151), t261010, uint32_t(2)); }); })))); }) * 0.6));
}
// function 159505
Value w18630(const Call& c) { Globals& G = *now_; (void)c;     Value e_109233 = c[0]; 
return Value((({ double t261210 = ({ double t261208 = ({ Value t261205 = ({ const Value t261203[] = {e_109233, TX(2074), TX(12377)}; call(G.at16_5322, undefined, t261203, uint32_t(3)); }); (num(t261205) * num(({ Value t261204 = get(e_109233, NM(607), SITE(170247)); add(t261204, Value((0.4 * num(get(e_109233, NM(426), SITE(170248)))))); }))); }); (t261208 * num(({ const Value t261206 = e_109233; ({ const Value t261207[] = {Value(112.0), Value(240.0)}; invoke(t261206, NM(678), SITE(170249), t261207, uint32_t(2)); }); }))); }); (t261210 * num(({ const Value t261209[] = {get(e_109233, NM(490), SITE(170250)), Value(10.0), Value(15.0)}; call(G.up3_5320, undefined, t261209, uint32_t(3)); }))); }) * 1.3));
}
// function 159591
Value w18709(const Call& c) { (void)c;     Value e_109312 = c[0]; 
return Value((({ double t261724 = ({ Value t261721 = ({ const Value t261716 = e_109312; ({ const Value t261717[] = {TX(2054), TX(496)}; invoke(t261716, NM(81), SITE(170501), t261717, uint32_t(2)); }); }); (num(t261721) * num(({ Value t261720 = ({ double t261719 = ({ double t261718 = (num(get(e_109312, NM(4061), SITE(170502))) * 1.4); (t261718 + (0.6 * num(get(e_109312, NM(576), SITE(170503))))); }); add(Value(t261719), get(e_109312, NM(426), SITE(170504))); }); add(t261720, Value((0.4 * num(get(e_109312, NM(607), SITE(170505)))))); }))); }); (t261724 * num(({ const Value t261722 = e_109312; ({ const Value t261723[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t261722, NM(678), SITE(170506), t261723, uint32_t(3)); }); }))); }) * 0.9));
}
// function 159593
Value w18711(const Call& c) { Globals& G = *now_; (void)c;     Value e_109314 = c[0]; 
return Value((({ double t261741 = ({ double t261738 = ({ Value t261735 = ({ const Value t261732 = e_109314; ({ const Value t261733[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t261732, NM(678), SITE(170509), t261733, uint32_t(3)); }); }); (num(t261735) * num(({ const Value t261734[] = {get(e_109314, NM(490), SITE(170510)), Value(20.0), Value(25.0)}; call(G.up3_5320, undefined, t261734, uint32_t(3)); }))); }); (t261738 * num(({ const Value t261736 = e_109314; ({ const Value t261737[] = {Value(4.0), Value(14.0)}; invoke(t261736, NM(651), SITE(170511), t261737, uint32_t(2)); }); }))); }); (t261741 * num(({ const Value t261739 = e_109314; ({ const Value t261740[] = {TX(492), TX(628), TX(2054)}; invoke(t261739, NM(81), SITE(170512), t261740, uint32_t(3)); }); }))); }) * 1.6));
}
// function 159684
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value e_109404 = c[0]; 
return ({ const Value t262365[] = {get(e_109404, NM(490), SITE(170800)), Value(0.0), Value(4.0)}; call(G.up3_5320, undefined, t262365, uint32_t(3)); });
}
// function 159797
Value w18852(const Call& c) { (void)c;     Value e_109463 = c[0]; 
return Value((({ double t262638 = ({ double t262635 = ({ double t262632 = ({ double t262631 = (equal(get(e_109463, NM(104), SITE(170921)), TX(56)) ? 1.0 : double(equal(get(e_109463, NM(650), SITE(170920)), TX(622)))); (t262631 * num(({ const Value t262629 = e_109463; ({ const Value t262630[] = {TX(14435), TX(179)}; invoke(t262629, NM(81), SITE(170922), t262630, uint32_t(2)); }); }))); }); (t262632 * double(less(get(e_109463, NM(140), SITE(170923)), Value(2350.0), 0))); }); (t262635 * num(({ const Value t262633 = e_109463; ({ const Value t262634[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t262633, NM(678), SITE(170924), t262634, uint32_t(3)); }); }))); }); (t262638 * num(add(({ const Value t262636 = e_109463; ({ const Value t262637[] = {Value((-6.0)), Value(0.0)}; invoke(t262636, NM(651), SITE(170925), t262637, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 159798
Value w18853(const Call& c) { (void)c;     Value e_109464 = c[0]; 
return Value(({ double t262647 = ({ double t262646 = ({ Value t262643 = ({ const Value t262639 = e_109464; ({ const Value t262640[] = {TX(14435), TX(179)}; invoke(t262639, NM(81), SITE(170926), t262640, uint32_t(2)); }); }); (num(t262643) * num(({ const Value t262641 = e_109464; ({ const Value t262642[] = {Value(1.0), Value(8.0)}; invoke(t262641, NM(651), SITE(170927), t262642, uint32_t(2)); }); }))); }); (t262646 * num(({ const Value t262644 = e_109464; ({ const Value t262645[] = {Value(150.0), Value(270.0)}; invoke(t262644, NM(678), SITE(170928), t262645, uint32_t(2)); }); }))); }); (t262647 * (truthy(get(e_109464, NM(1885), SITE(170929))) ? 0.02 : 0.09)); }));
}
// thunder 160288
Value w19019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264171 = c[0]; if (t264171.undef()) t264171 = Value(0.0); Value wait_109762 = t264171; 
(void)({ const Value t264172 = get(self, NM(2161), SITE(172058)); ({ const Value t264173[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172059)), wait_109762), Value(function(w19020, "do", 0, {self}, 2))})}; invoke(t264172, NM(2), SITE(172060), t264173, uint32_t(1)); }); });
return undefined;
}
// function 160663
Value w19062(const Call& c) { (void)c;     Value r4_109930 = c[0]; 
return ({ const Value t264749 = r4_109930; invoke(t264749, NM(1329), SITE(172618), nullptr, uint32_t(0)); });
}
// speaker 162173
Value w19253(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110647 = c[0]; 
Value l_110648 = ({ const Value t267116 = global(NM(50), SITE(174787)); ({ const Value t267117[] = {get(self, NM(219), SITE(174788))}; invoke(t267116, NM(112), SITE(174789), t267117, uint32_t(1)); }); });
if (less(lengthOf(l_110648, SITE(174790)), Value(2.0), 0)) {
return element(l_110648, 0.0);
}
Value o_110649 = get(self, NM(2388), SITE(174791)); Value c2_110650 = ({ const Value t267125 = ({ Value t267119; t267119 = ({ const Value t267120 = element(element(get(self, NM(219), SITE(174792)), o_110649), g_110647); if (t267120.none()) goto L267118; element(t267120, 0.0); }); L267118: t267119; }); truthy(t267125) ? t267125 : ({ Value t267122; t267122 = ({ const Value t267124 = ({ Value t267123 = element(get(self, NM(219), SITE(174793)), o_110649); element(t267123, element(G.ELSE_5388, g_110647)); }); if (t267124.none()) goto L267121; element(t267124, 0.0); }); L267121: t267122; }); }); double p_110651 = (truthy(({ const Value t267128 = c2_110650; !truthy(t267128) ? t267128 : ({ const Value t267126 = G.LOUD3_5395; ({ const Value t267127[] = {get(c2_110650, NM(2281), SITE(174794))}; invoke(t267126, NM(84), SITE(174795), t267127, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t267129 = self; invoke(t267129, NM(1383), SITE(174796), nullptr, uint32_t(0)); }), Value(p_110651), 0) ? o_110649 : TX(1971));
}
// function 163346
Value w19362(const Call& c) { (void)c;   const Value b_111144 = c.fn->held_()[0]; const Value x_111135 = c.fn->held_()[1]; const Value k_111136 = c.fn->held_()[2];  Value h4_111169 = c[0]; Value n3_111170 = c[1]; 
for (Walk t268737(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t268737.next();) { const Value t268738 = listOf(t268737.now()); Value part3_111171 = element(t268738, 0.0); Value al_111172 = element(t268738, 1.0);
{
(void)({ const Value t268740 = glue({TX(14606), Value(({ double t268739 = (num(al_111172) * num(add(n3_111170, Value(1.0)))); (t268739 * (0.85 - (0.3 * num(b_111144)))); })), TX(22)}); set(x_111135, NM(289), t268740, SITE(176125)); t268740; });
(void)({ const double t268741 = Jmax(0.7, (0.013 * num(k_111136))); set(x_111135, NM(290), Value(t268741), SITE(176126)); t268741; });
(void)({ const Value t268742 = x_111135; invoke(t268742, NM(119), SITE(176127), nullptr, uint32_t(0)); });
{ double i_111173 = 0.0;
for (; ({ double t268744 = i_111173; less(Value(t268744), lengthOf(h4_111169, SITE(176128)), 0); }); (void)(i_111173 = (i_111173 + 4.0))) {
{
const Value t268745 = listOf(listed({element(h4_111169, i_111173), element(h4_111169, (i_111173 + 1.0)), element(h4_111169, (i_111173 + 2.0)), element(h4_111169, (i_111173 + 3.0))})); Value a2_111174 = element(t268745, 0.0); Value c2_111175 = element(t268745, 1.0); Value w_111176 = element(t268745, 2.0); Value d_111177 = element(t268745, 3.0); double o_111178 = ((1.0 - num(part3_111171)) / 2.0);
(void)({ const Value t268746 = x_111135; ({ const Value t268747[] = {add(a2_111174, Value((num(w_111176) * o_111178))), Value((num(c2_111175) - (num(d_111177) * o_111178)))}; invoke(t268746, NM(326), SITE(176129), t268747, uint32_t(2)); }); });
(void)({ const Value t268748 = x_111135; ({ const Value t268749[] = {add(a2_111174, Value((num(w_111176) * num(add(Value(o_111178), part3_111171))))), Value((num(c2_111175) - (num(d_111177) * num(add(Value(o_111178), part3_111171)))))}; invoke(t268748, NM(276), SITE(176130), t268749, uint32_t(2)); }); });
}
} }
(void)({ const Value t268750 = x_111135; invoke(t268750, NM(291), SITE(176131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 163813
Value w19416(const Call& c) { (void)c;   const Value q2_111394 = c.fn->held_()[0]; const double e_111398 = num(c.fn->held_()[1]);  Value v_111402 = c[0]; Value i_111403 = c[1]; 
return Value(Jmin(255.0, num(add(v_111402, Value(({ double t269521 = (({ Value t269520 = element(q2_111394, i_111403); (num(t269520) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_111403))); }) * e_111398); (t269521 * (1.0 - ((num(v_111402) / 255.0) * 0.75))); }))))));
}
// thin 164487
Value w19507(const Call& c) { (void)c;     Value x_111937 = c[0]; 
if (truthy(get(x_111937, NM(25), SITE(177663)))) {
{
(void)({ const Value t270552 = TX(14633); set(x_111937, NM(37), t270552, SITE(177664)); t270552; });
(void)({ const double t270553 = 4.0; set(x_111937, NM(25), Value(t270553), SITE(177665)); t270553; });
}
}
return undefined;
}
// function 164514
Value w19515(const Call& c) { (void)c;   const Value to2_111964 = c.fn->held_()[0]; const Value x_111938 = c.fn->held_()[1];  Value q2_111979 = c[0]; Value i_111980 = c[1]; 
const Value t270604 = listOf(({ const Value t270603[] = {q2_111979}; call(to2_111964, undefined, t270603, uint32_t(1)); })); Value u_111981 = element(t270604, 0.0); Value v_111982 = element(t270604, 1.0);
if (truthy(i_111980)) {
(void)({ const Value t270605 = x_111938; ({ const Value t270606[] = {u_111981, v_111982}; invoke(t270605, NM(276), SITE(177698), t270606, uint32_t(2)); }); });
} else {
(void)({ const Value t270607 = x_111938; ({ const Value t270608[] = {u_111981, v_111982}; invoke(t270607, NM(326), SITE(177699), t270608, uint32_t(2)); }); });
}
return undefined;
}
// function 165021
Value w19550(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112092 = c.fn->held_()[0];  Value q2_112121 = c[0]; 
return Value((less(get(q2_112121, NM(103), SITE(178213)), s2_112092, 1) && (equal(get(q2_112121, NM(83), SITE(178214)), TX(54)) || ({ double t271038 = (num(get(q2_112121, NM(103), SITE(178215))) - num(s2_112092)); less(Value(t271038), ({ Value t271037 = get(G.REST6_5459, NM(653), SITE(178216)); add(t271037, get(G.STOP_1480, NM(123), SITE(178217))); }), 0); }))));
}
// edge 165168
Value w19560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112162 = c[0]; Value d_112163 = c[1]; 
double z_112164 = (30.0 - num(get(self, NM(442), SITE(178273)))); double D11_112165 = std::fabs(num(d_112163)); double hi_112166 = (((D11_112165 > 74.0) && less(Value(D11_112165), get(G.STOP_1480, NM(123), SITE(178275)), 0)) ? (31.75 - ({ Value t271095 = ({ const Value t271094[] = {d_112163}; call(G.slip_1485, undefined, t271094, uint32_t(1)); }); (num(t271095) * num(get(G.YARD_2000, NM(794), SITE(178274)))); })) : 40.0); Value near15_112167 = ({ const Value t271096[] = {({ const Value t271097 = get(self, NM(4), SITE(178276)); ({ const Value t271098[] = {s2_112162}; invoke(t271097, NM(497), SITE(178277), t271098, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t271096, uint32_t(1)); }); double out10_112168 = (less(get(self, NM(442), SITE(178278)), Value(0.5), 0) ? 0.0 : ({ double t271100 = Jmin(((z_112164 + 0.85) - hi_112166), ((num(near15_112167) - z_112164) + 0.85)); Jmax(t271100, ((num(({ const Value t271099[] = {d_112163}; call(G.tarmac_2010, undefined, t271099, uint32_t(1)); })) - z_112164) + 0.85)); }));
(void)({ const Value t271102 = ({ const Value t271101[] = {Value((out10_112168 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp28_5457, undefined, t271101, uint32_t(3)); }); set(self, NM(1405), t271102, SITE(178279)); t271102; });
return undefined;
}
// clear 165228
Value w19566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271133 = ({ const bool t271132 = ({ const bool t271131 = ({ const bool t271130 = false; set(self, NM(1585), Value(t271130), SITE(178301)); t271130; }); set(self, NM(1567), Value(t271131), SITE(178302)); t271131; }); set(self, NM(1891), Value(t271132), SITE(178303)); t271132; }); set(self, NM(220), Value(t271133), SITE(178304)); t271133; });
(void)({ const double t271134 = 0.0; set(self, NM(129), Value(t271134), SITE(178305)); t271134; });
(void)({ const double t271135 = 0.0; set(self, NM(127), Value(t271135), SITE(178306)); t271135; });
(void)({ const Value t271136 = null; set(self, NM(1305), t271136, SITE(178307)); t271136; });
(void)({ const double t271137 = 0.0; set(self, NM(2663), Value(t271137), SITE(178308)); t271137; });
(void)({ const double t271138 = 0.05; set(self, NM(152), Value(t271138), SITE(178309)); t271138; });
(void)({ const double t271139 = 0.5; set(self, NM(2055), Value(t271139), SITE(178310)); t271139; });
(void)({ const double t271140 = 0.0; set(self, NM(1069), Value(t271140), SITE(178311)); t271140; });
(void)({ const double t271141 = 0.0; set(self, NM(174), Value(t271141), SITE(178312)); t271141; });
(void)({ const Value t271142 = null; set(self, NM(4178), t271142, SITE(178313)); t271142; });
(void)({ const bool t271144 = ({ const bool t271143 = false; set(self, NM(1952), Value(t271143), SITE(178314)); t271143; }); set(self, NM(1308), Value(t271144), SITE(178315)); t271144; });
(void)({ const double t271148 = ({ const double t271147 = ({ const double t271146 = ({ const double t271145 = 0.0; set(self, NM(989), Value(t271145), SITE(178316)); t271145; }); set(self, NM(882), Value(t271146), SITE(178317)); t271146; }); set(self, NM(2024), Value(t271147), SITE(178318)); t271147; }); set(self, NM(1761), Value(t271148), SITE(178319)); t271148; });
(void)({ const bool t271150 = ({ const bool t271149 = false; set(self, NM(1155), Value(t271149), SITE(178320)); t271149; }); set(self, NM(3108), Value(t271150), SITE(178321)); t271150; });
return undefined;
}
// step 165550
Value w19583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112292 = c[0]; 
Value m3_112293 = ({ const Value t271581 = self; ({ const Value t271582[] = {o_112292}; invoke(t271581, NM(57), SITE(178740), t271582, uint32_t(1)); }); }); const Value t271583 = o_112292; needObject(t271583); Value s2_112294 = get(t271583, NM(103), SITE(178741)); Value at19_112295 = get(t271583, NM(81), SITE(178742)); Value after_112296 = get(t271583, NM(1441), SITE(178743)); Value asked6_112297 = get(t271583, NM(2177), SITE(178744)); Value inside13_112298 = get(t271583, NM(1188), SITE(178745));
if (truthy(({ const bool t271585 = !equal(get(self, NM(220), SITE(178746)), null); !t271585 ? Value(t271585) : ({ const Value t271584 = inside13_112298; truthy(t271584) ? t271584 : Value(less(s2_112294, get(self, NM(220), SITE(178747)), 1)); }); }))) {
(void)({ const Value t271586 = null; set(self, NM(220), t271586, SITE(178748)); t271586; });
} else {
if ((!equal(get(self, NM(220), SITE(178749)), null) && !truthy(asked6_112297))) {
{
(void)({ const Value t271587 = get(self, NM(220), SITE(178750)); set(self, NM(1283), t271587, SITE(178751)); t271587; });
(void)({ const Value t271588 = null; set(self, NM(220), t271588, SITE(178752)); t271588; });
}
}
}
if (truthy(({ const Value t271596 = ({ const Value t271593 = ({ const Value t271591 = ({ const Value t271590 = ({ const bool t271589 = !truthy(get(o_112292, NM(1306), SITE(178753))); t271589 ? Value(t271589) : asked6_112297; }); truthy(t271590) ? t271590 : inside13_112298; }); truthy(t271591) ? t271591 : Value(!truthy(at19_112295)); }); truthy(t271593) ? t271593 : Value(({ Value t271592 = get(at19_112295, NM(103), SITE(178754)); equal(t271592, get(self, NM(1283), SITE(178755))); })); }); truthy(t271596) ? t271596 : Value(({ Value t271595 = get(o_112292, NM(710), SITE(178756)); less(t271595, Value(({ double t271594 = G.FULL3_5485; (t271594 * num(get(o_112292, NM(775), SITE(178757)))); })), 1); })); }))) {
return Value(false);
}
double left_112299 = (({ Value t271597 = get(at19_112295, NM(103), SITE(178758)); (num(t271597) - num(get(G.STOP_1480, NM(123), SITE(178759)))); }) - num(s2_112294));
if (truthy(({ const bool t271600 = ((left_112299 > G.EARLY2_5486) || (left_112299 < Jmax(120.0, (num(({ const Value t271598 = get(o_112292, NM(296), SITE(178760)); truthy(t271598) ? t271598 : Value(0.0); })) * 5.0)))); t271600 ? Value(t271600) : ({ const Value t271599 = after_112296; !truthy(t271599) ? t271599 : Value(less(Value((num(get(after_112296, NM(103), SITE(178761))) - num(s2_112294))), m3_112293, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t271601 = get(at19_112295, NM(103), SITE(178762)); set(self, NM(220), t271601, SITE(178763)); t271601; });
return Value(true);
}
// clamp30 165805
Value w19601(const Call& c) { (void)c;     Value x_112407 = c[0]; Value t271919 = c[1]; if (t271919.undef()) t271919 = Value(0.0); Value a2_112408 = t271919; Value t271920 = c[2]; if (t271920.undef()) t271920 = Value(1.0); Value b_112409 = t271920; 
return (less(x_112407, a2_112408, 0) ? a2_112408 : (less(x_112407, b_112409, 1) ? b_112409 : x_112407));
}
// slope 166767
Value w19683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_112748 = c[0]; 
Value q2_112749 = get(self, NM(989), SITE(180466)); double dt_112750 = (truthy(q2_112749) ? ({ Value t273314 = get(self, NM(502), SITE(180467)); (num(t273314) - num(get(q2_112749, NM(174), SITE(180468)))); }) : 9.0);
if ((((!truthy(q2_112749) || (dt_112750 < 0.0)) || (dt_112750 > 2.0)) || (std::fabs((num(g_112748) - num(get(q2_112749, NM(127), SITE(180469))))) > 6.0))) {
return get(({ const Value t273315 = made(SHAPE(2736), {g_112748, get(self, NM(502), SITE(180470)), g_112748, get(self, NM(502), SITE(180471))}); set(self, NM(989), t273315, SITE(180472)); t273315; }), NM(610), SITE(180473));
}
(void)({ const Value t273316 = q2_112749; const Value t273318 = get(t273316, NM(127), SITE(180474)); const Value t273319 = add(t273318, Value(((num(g_112748) - num(get(q2_112749, NM(127), SITE(180475)))) * (1.0 - std::exp(((-dt_112750) / 0.5)))))); set(t273316, NM(127), t273319, SITE(180476)); t273319; });
(void)({ const Value t273320 = get(self, NM(502), SITE(180477)); set(q2_112749, NM(174), t273320, SITE(180478)); t273320; });
if ((({ Value t273321 = get(self, NM(502), SITE(180479)); (num(t273321) - num(get(q2_112749, NM(81), SITE(180480)))); }) > 0.5)) {
{
(void)({ const Value t273322 = get(self, NM(502), SITE(180481)); set(q2_112749, NM(81), t273322, SITE(180482)); t273322; });
if ((std::fabs(({ Value t273323 = get(q2_112749, NM(127), SITE(180483)); (num(t273323) - num(get(q2_112749, NM(610), SITE(180484)))); })) > 0.07)) {
(void)({ const Value t273324 = get(q2_112749, NM(127), SITE(180485)); set(q2_112749, NM(610), t273324, SITE(180486)); t273324; });
}
}
}
return get(q2_112749, NM(610), SITE(180487));
}
// on14 167658
Value w19771(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value inside13_113073 = c.fn->held_()[0]; const Value y2_113177 = c.fn->held_()[1];  Value X_113196 = c[0]; 
return ({ const Value t275219 = inside13_113073; !truthy(t275219) ? t275219 : ({ const Value t275217 = get(self, NM(1595), SITE(182845)); ({ const Value t275218[] = {element(X_113196, 0.0), Value((num(y2_113177) - 10.0)), element(X_113196, 1.0), add(y2_113177, Value(1.0))}; invoke(t275217, NM(176), SITE(182846), t275218, uint32_t(4)); }); }); });
}
// function 168354
Value w19844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275805 = self; invoke(t275805, NM(4256), SITE(183266), nullptr, uint32_t(0)); });
}
// function 168355
Value w19845(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113502 = c.fn->held_()[0];   
return ({ const Value t275806 = self; ({ const Value t275807[] = {Value(num(get(get(b_113502, NM(105), SITE(183267)), NM(103), SITE(183268))))}; invoke(t275806, NM(2612), SITE(183269), t275807, uint32_t(1)); }); });
}
// wears2 170037
Value w19991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114122 = c[0]; 
return (truthy(get(b_114122, NM(1606), SITE(185188))) ? get(b_114122, NM(1223), SITE(185184)) : ({ Value t277776 = get(self, NM(984), SITE(185185)); element(t277776, ({ const Value t277774 = get(self, NM(2165), SITE(185186)); ({ const Value t277775[] = {b_114122}; invoke(t277774, NM(229), SITE(185187), t277775, uint32_t(1)); }); })); }));
}
// only 171096
Value w20060(const Call& c) { (void)c;     Value x_114310 = c[0]; 
return Value(!truthy(get(get(x_114310, NM(103), SITE(185877)), NM(2269), SITE(185878))));
}
// log 171268
Value w20112(const Call& c) { Globals& G = *now_; (void)c;     Value x_114354 = c[0]; Value k_114355 = c[1]; 
return (equal(k_114355, TX(52)) ? glue({TX(15231), G.FOOT4_5659, TX(15232)}) : glue({TX(15233), k_114355, TX(3037), (equal(k_114355, TX(2680)) ? TX(15234) : TX(15235))}));
}
// act 171356
Value w20139(const Call& c) { (void)c;     Value x_114381 = c[0]; 
(void)({ const double t278338 = 1.0; set(get(x_114381, NM(116), SITE(185951)), NM(2214), Value(t278338), SITE(185952)); t278338; });
return undefined;
}
// lines 171683
Value w20232(const Call& c) { Globals& G = *now_; (void)c;     Value x_114470 = c[0]; 
return ({ Arr* t278415 = array(7); t278415->push(listed({TX(15687), TX(15688), TX(15008)})); spread(t278415, (truthy(get(get(x_114470, NM(116), SITE(186063)), NM(100), SITE(186064))) ? listed({listed({TX(15687), TX(15689), TX(15008)})}) : listed({listed({TX(2), TX(15690)}), listed({TX(15687), TX(15691), TX(15692)})}))); t278415->push(listed({TX(248), TX(15693)})); t278415->push(listed({TX(2), TX(15694)})); t278415->push(listed({TX(248), TX(14039)})); t278415->push(listed({TX(2), TX(15695)})); spread(t278415, (truthy(({ const Value t278417[] = {x_114470}; call(G.moved_5664, undefined, t278417, uint32_t(1)); })) ? ({ Arr* t278416 = array(6); t278416->push(listed({TX(15687), TX(15696), TX(15697)})); t278416->push(listed({TX(2), TX(15698)})); spread(t278416, (equal(get(get(get(x_114470, NM(103), SITE(186065)), NM(2196), SITE(186066)), NM(101), SITE(186067)), TX(3237)) ? listed({listed({TX(15687), TX(15699), TX(15700)}), listed({TX(2649), TX(15701), TX(15700)}), listed({TX(2), TX(15702)})}) : listed({listed({TX(15687), TX(15703), TX(15218)})}))); t278416->push(listed({TX(3491), TX(15704), TX(15705)})); t278416->push(listed({TX(2649), TX(15706), TX(15705)})); t278416->push(listed({TX(2), TX(15707)})); Value{t278416}; }) : listed({listed({TX(15687), TX(15708), TX(15709)}), listed({TX(2), TX(15710)}), listed({TX(15687), TX(15711), TX(15068)}), listed({TX(2), TX(15712), TX(15713)}), listed({TX(3491), TX(15714), TX(3247)}), listed({TX(2), TX(15715), TX(15716)}), listed({TX(3491), TX(15717), TX(3247)}), listed({TX(2649), TX(15718), TX(138)})}))); Value{t278415}; });
}
// lines 171781
Value w20260(const Call& c) { (void)c;     Value x_114508 = c[0]; 
return listed({listed({TX(2), TX(15840)}), listed({TX(2651), TX(15841), TX(15665)}), listed({TX(2651), TX(15842), TX(15665)}), listed({TX(2), TX(15843)})});
}
// log 171820
Value w20276(const Call& c) { Globals& G = *now_; (void)c;     Value x_114512 = c[0]; 
return glue({TX(15883), (truthy(({ const Value t278446[] = {x_114512}; call(G.comes_5666, undefined, t278446, uint32_t(1)); })) ? TX(3958) : TX(15884)), TX(15885)});
}
// out7 171879
Value w20294(const Call& c) { (void)c;     Value x_114529 = c[0]; Value id_114530 = c[1]; 
return Value(({ Value t278455 = ({ const Value t278454 = ({ Value t278452; t278452 = ({ const Value t278453 = element(get(get(x_114529, NM(103), SITE(186200)), NM(2165), SITE(186201)), id_114530); if (t278453.none()) goto L278451; get(t278453, NM(143), SITE(186202)); }); L278451: t278452; }); truthy(t278454) ? t278454 : Value(0.0); }); less(t278455, get(x_114529, NM(1455), SITE(186203)), 1); }));
}
// spare3 172884
Value w20445(const Call& c) { (void)c;     Value car3_114803 = c[0]; 
return Value((less(({ const Value t278888 = get(car3_114803, NM(2185), SITE(186493)); truthy(t278888) ? t278888 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t278887 = get(car3_114803, NM(2185), SITE(186492)); truthy(t278887) ? t278887 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 173326
Value w20548(const Call& c) { (void)c;     Value s2_114922 = c[0]; 
return ({ const Value t279111 = get(s2_114922, NM(1508), SITE(186669)); ({ const Value t279112[] = {Value(function(w20549, "", 1, {s2_114922}, 2))}; invoke(t279111, NM(73), SITE(186670), t279112, uint32_t(1)); }); });
}
// ok 173336
Value w20580(const Call& c) { (void)c;      
return Value(true);
}
// function 174018
Value w20659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115173 = c[0]; 
return ({ const Value t280176 = ({ const Value t280175[] = {s2_115150, c3_115173}; call(G.fit2_5884, undefined, t280175, uint32_t(2)); }); !truthy(t280176) ? t280176 : Value(!truthy(get(c3_115173, NM(2137), SITE(187448)))); });
}
// dial 174170
Value w20672(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115209 = c[0]; Value v_115210 = c[1]; 
Value e_115211 = get(s2_115209, NM(2239), SITE(187546));
(void)({ const Value t280283[] = {({ const Value t280285 = ({ const Value t280284 = e_115211; !truthy(t280284) ? t280284 : Value(equal(get(e_115211, NM(1912), SITE(187547)), TX(3636))); }); !truthy(t280285) ? t280285 : get(e_115211, NM(2289), SITE(187548)); }), TX(16193)}; call(G.need2_5892, undefined, t280283, uint32_t(2)); });
(void)(v_115210 = ({ const Value t280286[] = {Value(num(v_115210))}; call(G.r2_5702, undefined, t280286, uint32_t(1)); }));
Value c2_115212 = ({ Value t280287 = G.CLASSES_5752; element(t280287, get(e_115211, NM(2294), SITE(187549))); });
if (truthy(({ const Value t280288 = c2_115212; !truthy(t280288) ? t280288 : Value(equal(get(e_115211, NM(1450), SITE(187550)), Value(2.0))); }))) {
(void)(v_115210 = ({ const Value t280289[] = {v_115210, get(c2_115212, NM(319), SITE(187551)), get(c2_115212, NM(320), SITE(187552))}; call(G.clamp40_5701, undefined, t280289, uint32_t(3)); }));
}
(void)({ const Value t280290 = v_115210; set(e_115211, NM(2290), t280290, SITE(187553)); t280290; });
return undefined;
}
// net4 174272
Value w20699(const Call& c) { (void)c;     Value v_115264 = c[0]; 
return (less(v_115264, Value(0.0), 0) ? made(SHAPE(2830), {Value((-num(v_115264))), Value(true)}) : made(SHAPE(2831), {v_115264}));
}
// function 175612
Value w20905(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115661 = c.fn->held_()[0];  Value n3_115670 = c[0]; Value k_115671 = c[1]; 
return ({ const Value t282037[] = {n3_115670, listed({TX(3247), k_115671}), made(SHAPE(858), {glue({element(G.LEVELLINE_5759, k_115671), TX(16696), Value(Jround((num(element(G.LEVELPAY_5755, k_115671)) * 100.0))), TX(16333)}), (equal(k_115671, get(s2_115661, NM(702), SITE(189326))) ? TX(16697) : TX(2))})}; call(G.ch_5962, undefined, t282037, uint32_t(3)); });
}
// far 175879
Value w20964(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115806 = c[0]; 
return Value((Jmax(0.0, ({ Value t282420 = get(({ const Value t282419 = get(self, NM(3849), SITE(189796)); invoke(t282419, NM(3843), SITE(189797), nullptr, uint32_t(0)); }), NM(2590), SITE(189798)); (num(t282420) - num(get(r4_115806, NM(123), SITE(189799)))); })) / 1000.0));
}
// feel 175883
Value w20965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115807 = c[0]; Value t_115808 = c[1]; 
Value n3_115809 = get(r4_115807, NM(4336), SITE(189800)); double q2_115810 = 0.25; bool on14_115811 = less(get(t_115808, NM(2531), SITE(189801)), Value(0.0), 1); Value hit3_115814 = Value(function(w20968, "hit3", 1, {r4_115807, self}, 2));
if (!on14_115811) {
(void)({ const bool t282421 = less(get(t_115808, NM(2532), SITE(189802)), Value(50.0), 0); set(n3_115809, NM(433), Value(t282421), SITE(189803)); t282421; });
} else {
if (truthy(get(n3_115809, NM(433), SITE(189804)))) {
{
(void)({ const double t282422 = 0.0; set(n3_115809, NM(433), Value(t282422), SITE(189805)); t282422; });
(void)({ const double t282423 = 1.0; set(n3_115809, NM(458), Value(t282423), SITE(189806)); t282423; });
}
}
}
if (truthy(({ const Value t282425 = ({ const Value t282424 = get(n3_115809, NM(458), SITE(189807)); !truthy(t282424) ? t282424 : Value(on14_115811); }); !truthy(t282425) ? t282425 : Value(f20967(TX(16721), true, 4.0, n3_115809, q2_115810)); }))) {
(void)({ const Value t282426[] = {TX(5317)}; call(hit3_115814, undefined, t282426, uint32_t(1)); });
}
if (f20967(TX(16722), (on14_115811 && less(get(t_115808, NM(1991), SITE(189808)), Value(1.0), 0)), 12.0, n3_115809, q2_115810)) {
(void)({ const Value t282427[] = {TX(3177)}; call(hit3_115814, undefined, t282427, uint32_t(1)); });
}
if (((less(get(t_115808, NM(38), SITE(189809)), Value(0.0), 1) && ({ Value t282428 = get(t_115808, NM(38), SITE(189810)); !equal(t282428, get(n3_115809, NM(38), SITE(189811))); })) && less(get(t_115808, NM(1991), SITE(189812)), Value(8.0), 1))) {
{
(void)({ const Value t282429 = get(t_115808, NM(38), SITE(189813)); set(n3_115809, NM(38), t282429, SITE(189814)); t282429; });
(void)({ const Value t282431 = add(({ const Value t282430 = get(n3_115809, NM(2267), SITE(189815)); truthy(t282430) ? t282430 : Value(0.0); }), Value(1.0)); set(n3_115809, NM(2267), t282431, SITE(189816)); t282431; });
if (less(get(n3_115809, NM(2267), SITE(189817)), Value(10.0), 3)) {
(void)({ const Value t282432[] = {TX(13949)}; call(hit3_115814, undefined, t282432, uint32_t(1)); });
}
}
}
if (f20966(TX(16723), (((on14_115811 && less(get(t_115808, NM(803), SITE(189818)), Value(0.8), 1)) && ({ Value t282433 = get(t_115808, NM(0), SITE(189819)); less(t282433, Value((num(get(t_115808, NM(2005), SITE(189820))) * 0.6)), 1); })) && less(get(t_115808, NM(1991), SITE(189821)), Value(20.0), 1)), 2.0, n3_115809, q2_115810)) {
{
(void)({ const double t282434 = (-4.0); set(n3_115809, NM(4340), Value(t282434), SITE(189822)); t282434; });
(void)({ const Value t282436 = add(({ const Value t282435 = get(n3_115809, NM(4341), SITE(189823)); truthy(t282435) ? t282435 : Value(0.0); }), Value(1.0)); set(n3_115809, NM(4341), t282436, SITE(189824)); t282436; });
if (less(get(n3_115809, NM(4341), SITE(189825)), Value(2.0), 3)) {
(void)({ const Value t282437[] = {TX(3425)}; call(hit3_115814, undefined, t282437, uint32_t(1)); });
}
}
}
Value up6_115815 = ({ const Value t282442 = ({ Value t282439; t282439 = ({ const Value t282441 = get(({ const Value t282440 = get(self, NM(3849), SITE(189826)); invoke(t282440, NM(3843), SITE(189827), nullptr, uint32_t(0)); }), NM(501), SITE(189828)); if (t282441.none()) goto L282438; element(t282441, 0.0); }); L282438: t282439; }); !t282442.none() ? t282442 : Value(0.0); });
if (f20967(TX(286), (((on14_115811 && less(up6_115815, Value(0.03), 1)) && less(get(t_115808, NM(803), SITE(189829)), Value(0.15), 1)) && less(get(t_115808, NM(1991), SITE(189830)), Value(20.0), 1)), 20.0, n3_115809, q2_115810)) {
(void)({ const Value t282443[] = {TX(1081)}; call(hit3_115814, undefined, t282443, uint32_t(1)); });
}
if (f20966(TX(645), ((on14_115811 && less(get(t_115808, NM(1991), SITE(189831)), Value(50.0), 1)) && (std::fabs(({ Value t282445 = get(t_115808, NM(1991), SITE(189832)); (num(t282445) - num(({ const Value t282444 = get(n3_115809, NM(296), SITE(189833)); !t282444.none() ? t282444 : get(t_115808, NM(1991), SITE(189834)); }))); })) < 8.0)), 30.0, n3_115809, q2_115810)) {
(void)({ const Value t282446[] = {TX(5217)}; call(hit3_115814, undefined, t282446, uint32_t(1)); });
}
if (!truthy(get(n3_115809, NM(88), SITE(189835)))) {
(void)({ const Value t282447 = get(t_115808, NM(1991), SITE(189836)); set(n3_115809, NM(296), t282447, SITE(189837)); t282447; });
}
if (({ Value t282449 = get(r4_115807, NM(2305), SITE(189838)); less(t282449, add(({ const Value t282448 = get(n3_115809, NM(2149), SITE(189839)); truthy(t282448) ? t282448 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t282450 = get(r4_115807, NM(2305), SITE(189840)); set(n3_115809, NM(2149), t282450, SITE(189841)); t282450; });
(void)({ const Value t282451 = get(self, NM(3849), SITE(189842)); ({ const Value t282452[] = {glue({({ const Value t282453 = G.U_21; ({ const Value t282454[] = {TX(5322), get(r4_115807, NM(2305), SITE(189843)), Value(1.0)}; invoke(t282453, NM(103), SITE(189844), t282454, uint32_t(3)); }); }), TX(16724), ({ const Value t282457 = Value(({ Value t282456 = get(r4_115807, NM(2305), SITE(189845)); (num(t282456) * num(({ const Value t282455[] = {get(get(r4_115807, NM(147), SITE(189846)), NM(103), SITE(189847)), get(self, NM(104), SITE(189848))}; call(G.fuelPrice_5853, undefined, t282455, uint32_t(2)); }))); })); ({ const Value t282458[] = {Value(2.0)}; invoke(t282457, NM(437), SITE(189849), t282458, uint32_t(1)); }); })}), TX(3060), Value(900.0)}; invoke(t282451, NM(1173), SITE(189850), t282452, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282463 = ({ const Value t282459 = get(get(r4_115807, NM(147), SITE(189851)), NM(1620), SITE(189852)); !truthy(t282459) ? t282459 : Value(!truthy(get(r4_115807, NM(2309), SITE(189853)))); }); !truthy(t282463) ? t282463 : Value(({ Value t282462 = ({ const Value t282460 = self; ({ const Value t282461[] = {r4_115807}; invoke(t282460, NM(57), SITE(189854), t282461, uint32_t(1)); }); }); less(t282462, get(get(r4_115807, NM(147), SITE(189855)), NM(1620), SITE(189856)), 3); })); }))) {
{
(void)({ const bool t282464 = true; set(r4_115807, NM(2309), Value(t282464), SITE(189857)); t282464; });
(void)({ const Value t282465 = get(self, NM(3849), SITE(189858)); ({ const Value t282466[] = {(truthy(get(get(r4_115807, NM(147), SITE(189859)), NM(1137), SITE(189860))) ? TX(16725) : TX(16726)), TX(3060), Value(6000.0)}; invoke(t282465, NM(1173), SITE(189861), t282466, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282473 = ({ const Value t282469 = ({ const Value t282468 = ({ const Value t282467 = get(get(r4_115807, NM(147), SITE(189862)), NM(1620), SITE(189863)); !truthy(t282467) ? t282467 : Value(!truthy(get(r4_115807, NM(2309), SITE(189864)))); }); !truthy(t282468) ? t282468 : Value(!truthy(get(r4_115807, NM(450), SITE(189865)))); }); !truthy(t282469) ? t282469 : Value(less(get(get(r4_115807, NM(147), SITE(189866)), NM(1620), SITE(189867)), Value(2.0), 1)); }); !truthy(t282473) ? t282473 : Value(({ Value t282472 = ({ const Value t282470 = self; ({ const Value t282471[] = {r4_115807}; invoke(t282470, NM(57), SITE(189868), t282471, uint32_t(1)); }); }); less(t282472, Value((num(get(get(r4_115807, NM(147), SITE(189869)), NM(1620), SITE(189870))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t282474 = true; set(r4_115807, NM(450), Value(t282474), SITE(189871)); t282474; });
(void)({ const Value t282475 = get(self, NM(3849), SITE(189872)); ({ const Value t282476[] = {glue({({ const Value t282477 = G.U_21; ({ const Value t282478[] = {TX(3061), Value(1.0), Value(1.0)}; invoke(t282477, NM(103), SITE(189873), t282478, uint32_t(3)); }); }), TX(2640)}), TX(3060), Value(4000.0)}; invoke(t282475, NM(1173), SITE(189874), t282476, uint32_t(3)); }); });
}
}
(void)({ const Value t282480 = (less(get(t_115808, NM(1991), SITE(189876)), Value(2.0), 0) ? add(({ const Value t282479 = get(r4_115807, NM(1290), SITE(189875)); truthy(t282479) ? t282479 : Value(0.0); }), Value(q2_115810)) : Value(0.0)); set(r4_115807, NM(1290), t282480, SITE(189877)); t282480; });
if (truthy(({ const Value t282481 = get(r4_115807, NM(2309), SITE(189878)); !truthy(t282481) ? t282481 : Value(less(get(r4_115807, NM(1290), SITE(189879)), Value(0.5), 3)); }))) {
(void)({ const Value t282482 = get(self, NM(3849), SITE(189880)); ({ const Value t282483[] = {(truthy(get(get(r4_115807, NM(147), SITE(189881)), NM(1137), SITE(189882))) ? TX(16727) : TX(16728)), TX(3060), Value(900.0)}; invoke(t282482, NM(1173), SITE(189883), t282483, uint32_t(3)); }); });
}
return undefined;
}
// result 176013
Value w20985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115877 = c[0]; 
const Value t282606 = get(self, NM(3849), SITE(190079)); needObject(t282606); Value S44_115878 = get(t282606, NM(846), SITE(190080)); Value r4_115879 = get(S44_115878, NM(617), SITE(190081)); bool left_115880 = ((!looseEqual(get(r4_115879, NM(2089), SITE(190082)), null) || less(lengthOf(get(r4_115879, NM(2548), SITE(190083)), SITE(190084)), Value(0.0), 1)) || less(get(t_115877, NM(1911), SITE(190085)), Value(0.4), 1));
return made(SHAPE(2913), {({ const Value t282607 = get(r4_115879, NM(2089), SITE(190086)); !t282607.none() ? t282607 : null; }), ({ const Value t282608 = get(r4_115879, NM(2022), SITE(190087)); !t282608.none() ? t282608 : null; }), ((left_115880 || less(get(t_115877, NM(1910), SITE(190089)), Value(0.0), 1)) ? get(t_115877, NM(1591), SITE(190088)) : Value(0.0)), get(t_115877, NM(2000), SITE(190090)), get(t_115877, NM(2007), SITE(190091)), get(t_115877, NM(1844), SITE(190092)), Value((less(get(t_115877, NM(2138), SITE(190093)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115877, NM(2244), SITE(190094)), Value(0.0), 1)), ({ const Value t282609 = get(r4_115879, NM(2194), SITE(190095)); truthy(t282609) ? t282609 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_115877, NM(908), SITE(190096))) / 100.0)))), get(get(S44_115878, NM(680), SITE(190097)), NM(2247), SITE(190098)), get(get(S44_115878, NM(680), SITE(190099)), NM(3915), SITE(190100)), ({ const Value t282610 = get(self, NM(3849), SITE(190101)); invoke(t282610, NM(4334), SITE(190102), nullptr, uint32_t(0)); })});
}
// blip 176065
Value w20995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_115908 = c[0]; 
if (truthy(({ Value t282720; t282720 = ({ const Value t282721 = get(get(get(self, NM(3849), SITE(190224)), NM(846), SITE(190225)), NM(680), SITE(190226)); if (t282721.none()) goto L282719; get(t282721, NM(2178), SITE(190227)); }); L282719: t282720; }))) {
(void)({ const Value t282722 = get(get(self, NM(3849), SITE(190228)), NM(2414), SITE(190229)); ({ const Value t282723[] = {TX(5052), made(SHAPE(1215), {Value((truthy(on14_115908) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t282722, NM(2527), SITE(190230), t282723, uint32_t(2)); }); });
}
return undefined;
}
// function 176610
Value w21021(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115928 = c.fn->held_()[0]; const Value B14_115930 = c.fn->held_()[1]; const Value on14_115929 = c.fn->held_()[2];  Value m3_115931 = c[0]; Value n3_115932 = c[1]; 
return ({ const Value t282759 = get(c2_115928, NM(124), SITE(190266)); ({ const Value t282760[] = {({ const Value t282761 = c2_115928; ({ const Value t282762[] = {m3_115931}; invoke(t282761, NM(477), SITE(190267), t282762, uint32_t(1)); }); }), Value((num(B14_115930) - ({ double t282763 = (G.HIGH7_5998 - 0.34); (t282763 * num(get(get(c2_115928, NM(789), SITE(190268)), NM(152), SITE(190269)))); }))), Value(function(w21022, "", 1, {on14_115929, n3_115932}, 2))}; invoke(t282759, NM(81), SITE(190270), t282760, uint32_t(3)); }); });
}
// function 176668
Value w21038(const Call& c) { (void)c;   const Value c2_115967 = c.fn->held_()[0];  Value p_115968 = c[0]; 
return ({ const Value t282851 = p_115968; ({ const Value t282852[] = {Value(0.0), Value(0.0), Value(function(w21039, "", 1, {c2_115967}, 2)), Value(0.0), Value(0.9)}; invoke(t282851, NM(664), SITE(190357), t282852, uint32_t(5)); }); });
}
// function 176686
Value w21046(const Call& c) { Globals& G = *now_; (void)c;   const double L5_115981 = num(c.fn->held_()[0]); const Value c2_115979 = c.fn->held_()[1];  Value p2_115985 = c[0]; 
(void)({ const Value t282887 = p2_115985; ({ const Value t282888[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_115981))})}), TX(4022), Value(0.014)}; invoke(t282887, NM(117), SITE(190418), t282888, uint32_t(3)); }); });
(void)({ const Value t282889 = p2_115985; ({ const Value t282890[] = {Value(0.0), Value(((-L5_115981) - 0.12)), G.lamp3_2465}; invoke(t282889, NM(664), SITE(190419), t282890, uint32_t(3)); }); });
if (!equal(get(get(c2_115979, NM(103), SITE(190420)), NM(1664), SITE(190421)), Value(false))) {
(void)({ const Value t282891 = p2_115985; ({ const Value t282892[] = {Value(0.0), Value(((-L5_115981) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t282891, NM(524), SITE(190422), t282892, uint32_t(5)); }); });
}
return undefined;
}
// answer 177307
Value w21141(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6102;
}
// board8 177341
Value w21165(const Call& c) { (void)c;     Value x_116244 = c[0]; Value t283510 = c[1]; if (t283510.undef()) t283510 = Value(1.0); Value d_116245 = t283510; 
return Value(function(w21166, "", 1, {x_116244, d_116245}, 2));
}
// function 177907
Value w21200(const Call& c) { (void)c;   const Value id_116347 = c.fn->held_()[0];  Value z_116352 = c[0]; 
return Value(equal(element(z_116352, 0.0), id_116347));
}
// function 178437
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116626 = c[0]; 
const Value t284482 = c2_116626; needObject(t284482); Value P15_116627 = get(t284482, NM(876), SITE(191687)); Value x_116628 = add(get(get(get(P15_116627, NM(81), SITE(191688)), NM(2428), SITE(191689)), NM(7), SITE(191690)), Value(0.1)); Value w_116629 = ({ const Value t284483[] = {TX(3158), get(P15_116627, NM(715), SITE(191691)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6032, t284483, uint32_t(3)); });
(void)({ const Value t284486 = ({ const Value t284484 = w_116629; ({ const Value t284485[] = {x_116628, Value(1.0)}; invoke(t284484, NM(1127), SITE(191692), t284485, uint32_t(2)); }); }); ({ const Value t284487[] = {Value(1.0)}; invoke(t284486, NM(169), SITE(191693), t284487, uint32_t(1)); }); });
Value t0_116630 = get(w_116629, NM(174), SITE(191694));
(void)({ const Value t284492 = ({ const Value t284490 = ({ const Value t284488 = w_116629; ({ const Value t284489[] = {TX(4390), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.24)})})})}; invoke(t284488, NM(1131), SITE(191695), t284489, uint32_t(3)); }); }); ({ const Value t284491[] = {add(x_116628, Value(0.5)), Value(0.8)}; invoke(t284490, NM(1127), SITE(191696), t284491, uint32_t(2)); }); }); ({ const Value t284493[] = {Value(1.0)}; invoke(t284492, NM(169), SITE(191697), t284493, uint32_t(1)); }); });
Value t2_116631 = get(w_116629, NM(174), SITE(191698));
(void)({ const Value t284498 = ({ const Value t284496 = ({ const Value t284494 = w_116629; ({ const Value t284495[] = {TX(4390), Value(1.5), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.1)})})})}; invoke(t284494, NM(1131), SITE(191699), t284495, uint32_t(3)); }); }); ({ const Value t284497[] = {add(x_116628, Value(0.95)), Value(0.8)}; invoke(t284496, NM(1127), SITE(191700), t284497, uint32_t(2)); }); }); ({ const Value t284499[] = {Value(1.0)}; invoke(t284498, NM(169), SITE(191701), t284499, uint32_t(1)); }); });
Value t3_116632 = get(w_116629, NM(174), SITE(191702));
(void)({ const Value t284500 = w_116629; ({ const Value t284501[] = {TX(4390), Value(1.4), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.2), Value(0.3)})})})}; invoke(t284500, NM(1131), SITE(191703), t284501, uint32_t(3)); }); });
Value t1_116633 = get(w_116629, NM(174), SITE(191704));
(void)({ const Value t284506 = ({ const Value t284504 = ({ const Value t284502 = w_116629; ({ const Value t284503[] = {TX(1261), Value(1.6)}; invoke(t284502, NM(1131), SITE(191705), t284503, uint32_t(2)); }); }); ({ const Value t284505[] = {get(P15_116627, NM(715), SITE(191706)), Value(1.0)}; invoke(t284504, NM(1127), SITE(191707), t284505, uint32_t(2)); }); }); invoke(t284506, NM(101), SITE(191708), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_116629, NM(174), SITE(191709)), listed({listed({Value((num(t1_116633) - 3.2)), TX(3158), TX(16933)})}), ({ const Value t284507 = listed({add(t0_116630, Value(0.02)), add(t0_116630, Value(1.5)), t2_116631, add(t2_116631, Value(1.5)), t3_116632, t1_116633}); ({ const Value t284508[] = {Value(function(w21302, "", 2, {}, 2))}; invoke(t284507, NM(16), SITE(191710), t284508, uint32_t(1)); }); }), Value(function(w21303, "at", 1, {w_116629, t0_116630, t1_116633}, 2))});
}
// function 178459
Value w21310(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116644 = c.fn->held_()[0];  Value p2_116646 = c[0]; 
double f3_116647 = (less(t_116644, element(G.RING_6110, 0.0), 0) ? 9.0 : (less(t_116644, element(G.RING_6110, 1.0), 0) ? (num(t_116644) - num(element(G.RING_6110, 0.0))) : (num(t_116644) - num(element(G.RING_6110, 1.0)))));
(void)({ const Value t284540 = p2_116646; ({ const Value t284541[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12174), Value(0.004)}; invoke(t284540, NM(117), SITE(191729), t284541, uint32_t(3)); }); });
{ double q2_116648 = 0.0;
for (; (q2_116648 < 14.0); (q2_116648 = (q2_116648 + 1.0))) {
(void)({ const Value t284543 = p2_116646; ({ const Value t284544[] = {Value(0.0), Value(0.0), Value(function(w21311, "", 1, {}, 2)), Value(({ double t284546 = (({ double t284545 = q2_116648; (t284545 * num(G.TAU73_6048)); }) / 14.0); (t284546 + (0.02 * std::sin((num(t_116644) * 40.0)))); }))}; invoke(t284543, NM(664), SITE(191730), t284544, uint32_t(4)); }); });
} }
(void)({ const Value t284547 = p2_116646; ({ const Value t284548[] = {Value(0.0), Value(0.0), Value(0.052), TX(4352)}; invoke(t284547, NM(171), SITE(191731), t284548, uint32_t(4)); }); });
(void)({ const Value t284549 = p2_116646; ({ const Value t284550[] = {Value(0.0), Value(0.0), Value(0.015), TX(4318), Value(0.0)}; invoke(t284549, NM(171), SITE(191732), t284550, uint32_t(5)); }); });
if ((f3_116647 < 0.6)) {
for (Walk t284551(listed({Value(0.09), Value(0.13), Value(0.17)})); t284551.next();) { Value e_116650 = t284551.now();
(void)({ const Value t284552 = p2_116646; ({ const Value t284553[] = {Value(0.0), Value(0.0), add(e_116650, Value((f3_116647 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16935), Value((0.7 - f3_116647)), TX(22)}), Value(0.006)}; invoke(t284552, NM(275), SITE(191733), t284553, uint32_t(7)); }); });
}
}
return undefined;
}
// at 178489
Value w21317(const Call& c) { (void)c;   const Value w_116667 = c.fn->held_()[0];  Value t_116668 = c[0]; 
return made(SHAPE(2935), {({ const Value t284637 = w_116667; ({ const Value t284638[] = {t_116668}; invoke(t284637, NM(81), SITE(191788), t284638, uint32_t(1)); }); })});
}
// function 179007
Value w21396(const Call& c) { (void)c;   const double fly3_116752 = num(c.fn->held_()[0]); const Value c2_116747 = c.fn->held_()[1];  Value p_116754 = c[0]; 
(void)({ const Value t284832 = p_116754; ({ const Value t284833[] = {TX(16963), TX(4444), Value(0.0)}; invoke(t284832, NM(550), SITE(191989), t284833, uint32_t(3)); }); });
(void)({ const Value t284834 = p_116754; ({ const Value t284835[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4540), Value(0.0)}; invoke(t284834, NM(124), SITE(191990), t284835, uint32_t(3)); }); });
if (truthy(fly3_116752)) {
(void)({ const Value t284836 = p_116754; ({ const Value t284837[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_116747, NM(174), SITE(191991))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16964), Value(0.0)}; invoke(t284836, NM(124), SITE(191992), t284837, uint32_t(3)); }); });
} else {
(void)({ const Value t284838 = p_116754; ({ const Value t284839[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4540), Value(0.006)}; invoke(t284838, NM(117), SITE(191993), t284839, uint32_t(3)); }); });
}
return undefined;
}
// lift5 179073
Value w21406(const Call& c) { (void)c;      
return undefined;
}
// cold2 179176
Value w21425(const Call& c) { Globals& G = *now_; (void)c;     Value p_116825 = c[0]; Value t_116826 = c[1]; Value t285036 = c[2]; if (t285036.undef()) t285036 = Value(object()); Value s2_116827 = t285036; 
(void)({ const Value t285037 = p_116825; ({ const Value t285038[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t285037, NM(239), SITE(192148), t285038, uint32_t(3)); }); });
(void)({ const Value t285039 = p_116825; ({ const Value t285040[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t285041 = p_116825; ({ const Value t285042[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16992)}), listed({Value(0.35), TX(16993)}), listed({Value(1.0), TX(16994)})}; invoke(t285041, NM(127), SITE(192149), t285042, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t285039, NM(61), SITE(192150), t285040, uint32_t(7)); }); });
(void)({ const Value t285043 = p_116825; ({ const Value t285044[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_6141, Value(0.01)}; invoke(t285043, NM(117), SITE(192151), t285044, uint32_t(3)); }); });
for (Walk t285045(listed({Value(0.62), Value(0.92)})); t285045.next();) { Value y_116828 = t285045.now();
(void)({ const Value t285046 = p_116825; ({ const Value t285047[] = {Value(0.05), y_116828, Value(0.025), Value(0.16), TX(4534), Value(1.0), Value(0.01)}; invoke(t285046, NM(61), SITE(192152), t285047, uint32_t(7)); }); });
}
if (truthy(get(s2_116827, NM(137), SITE(192153)))) {
{
(void)({ const Value t285048 = p_116825; ({ const Value t285049[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16995), Value(1.0), Value(0.01)}; invoke(t285048, NM(61), SITE(192154), t285049, uint32_t(7)); }); });
(void)({ const Value t285050 = p_116825; ({ const Value t285051[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t285050, NM(524), SITE(192155), t285051, uint32_t(5)); }); });
for (Walk t285052(listed({Value(0.3), Value(0.55)})); t285052.next();) { Value y_116829 = t285052.now();
(void)({ const Value t285053 = p_116825; ({ const Value t285054[] = {listed({listed({Value(0.04), y_116829}), listed({Value(0.51), y_116829})}), TX(4352), Value(0.008)}; invoke(t285053, NM(117), SITE(192156), t285054, uint32_t(3)); }); });
}
(void)({ const Value t285055 = p_116825; ({ const Value t285056[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(4131)}; invoke(t285055, NM(61), SITE(192157), t285056, uint32_t(5)); }); });
(void)({ const Value t285057 = p_116825; ({ const Value t285058[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16996)}; invoke(t285057, NM(61), SITE(192158), t285058, uint32_t(5)); }); });
(void)({ const Value t285059 = p_116825; ({ const Value t285060[] = {Value(0.36), Value(0.55), Value(function(w21426, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t285059, NM(664), SITE(192159), t285060, uint32_t(5)); }); });
(void)({ const Value t285061 = p_116825; ({ const Value t285062[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4483)}; invoke(t285061, NM(61), SITE(192160), t285062, uint32_t(5)); }); });
(void)({ const Value t285063 = p_116825; ({ const Value t285064[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16997), Value(1.0), Value(0.01)}; invoke(t285063, NM(61), SITE(192161), t285064, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t285065 = p_116825; ({ const Value t285066[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4634), TX(4077), Value(0.0), Value(0.004)}; invoke(t285065, NM(61), SITE(192162), t285066, uint32_t(8)); }); });
(void)({ const Value t285067 = listed({TX(16998), TX(16999), TX(17000), TX(17001)}); ({ const Value t285068[] = {Value(function(w21427, "", 2, {p_116825}, 2))}; invoke(t285067, NM(21), SITE(192163), t285068, uint32_t(1)); }); });
(void)({ const Value t285069 = p_116825; ({ const Value t285070[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4549), Value(0.005)}; invoke(t285069, NM(117), SITE(192164), t285070, uint32_t(3)); }); });
(void)({ const Value t285071 = p_116825; ({ const Value t285072[] = {Value(0.27), Value(0.775), Value(0.014), TX(4204)}; invoke(t285071, NM(171), SITE(192165), t285072, uint32_t(4)); }); });
(void)({ const Value t285073 = listed({listed({TX(1938), Value(0.36), Value(1.12), TX(1826)}), listed({TX(4204), Value(0.3), Value(1.06), TX(5500)}), listed({TX(4540), Value(0.42), Value(1.02), TX(253)})}); ({ const Value t285074[] = {Value(function(w21428, "", 1, {p_116825}, 2))}; invoke(t285073, NM(21), SITE(192166), t285074, uint32_t(1)); }); });
(void)({ const Value t285075 = p_116825; ({ const Value t285076[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(17002), TX(4483), Value(0.0), Value(0.012)}; invoke(t285075, NM(61), SITE(192167), t285076, uint32_t(8)); }); });
(void)({ const Value t285077 = p_116825; ({ const Value t285078[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(1036), {Value(1.0)})}; invoke(t285077, NM(1137), SITE(192168), t285078, uint32_t(5)); }); });
(void)({ const Value t285079 = p_116825; ({ const Value t285080[] = {Value(0.18), Value(0.335), Value(0.012), TX(17003)}; invoke(t285079, NM(171), SITE(192169), t285080, uint32_t(4)); }); });
return undefined;
}
// function 179719
Value w21468(const Call& c) { (void)c;     Value c2_116945 = c[0]; 
return ({ const Value t285431 = c2_116945; ({ const Value t285432[] = {TX(4492), Value(function(w21469, "", 1, {c2_116945}, 2))}; invoke(t285431, NM(2431), SITE(192370), t285432, uint32_t(2)); }); });
}
// function 179985
Value w21524(const Call& c) { Globals& G = *now_; (void)c;     Value __117077 = c[0]; Value n3_117078 = c[1]; 
return listed({Value((std::cos(((num(n3_117078) * num(G.TAU75_6137)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117078) * num(G.TAU75_6137)) / 6.0)) * 0.026))});
}
// rng6 180055
Value w21552(const Call& c) { (void)c;     Box* s2_117129 = box(c[0]); 
return Value(function(w21553, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117129), 0)}, 2));
}
// play 180596
Value w21643(const Call& c) { (void)c;   const Value d_117392 = c.fn->held_()[0];  Value c2_117395 = c[0]; 
return f6414(c2_117395, d_117392);
}
// function 180886
Value w21673(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117471 = c.fn->held_()[0];  Value p2_117472 = c[0]; 
(void)({ const Value t286858 = p2_117472; ({ const Value t286859[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12232), G.INK14_6190, Value(0.004)}; invoke(t286858, NM(549), SITE(193287), t286859, uint32_t(7)); }); });
(void)({ const Value t286860 = p2_117472; ({ const Value t286861[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17220), Value(0.0)}; invoke(t286860, NM(549), SITE(193288), t286861, uint32_t(6)); }); });
{ double n3_117473 = 0.0;
for (; (n3_117473 < 2.0); (n3_117473 = (n3_117473 + 1.0))) {
(void)({ const Value t286863 = p2_117472; ({ const Value t286864[] = {glue({TX(89), Value(((-0.04) + (n3_117473 * 0.03))), TX(17221)}), Value(0.0), glue({TX(17222), Value((0.45 + (0.2 * std::sin(({ double t286865 = (num(t_117471) * 5.0); (t286865 + n3_117473); }))))), TX(22)}), Value(0.006)}; invoke(t286863, NM(550), SITE(193289), t286864, uint32_t(4)); }); });
} }
return undefined;
}
// at 182217
Value w21762(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117708 = c.fn->held_()[0]; const Value t0_117709 = c.fn->held_()[1];  Value t_117710 = c[0]; 
return made(SHAPE(2985), {({ const Value t287273 = w_117708; ({ const Value t287274[] = {t_117710}; invoke(t287273, NM(81), SITE(193622), t287274, uint32_t(1)); }); }), made(SHAPE(1126), {Value(({ double t287278 = ({ Value t287277 = ({ const Value t287275[] = {t_117710, Value(0.0), Value(0.6)}; call(G.S40_6276, undefined, t287275, uint32_t(3)); }); (num(t287277) * (1.0 - num(({ const Value t287276[] = {t_117710, Value((num(get(w_117708, NM(174), SITE(193623))) - 1.2)), Value((num(get(w_117708, NM(174), SITE(193624))) - 0.5))}; call(G.S40_6276, undefined, t287276, uint32_t(3)); })))); }); (t287278 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_117710) - num(t0_117709)) - 2.7)) * 6.0))))); }))})});
}
// at 182224
Value w21766(const Call& c) { (void)c;   const Value h4_117715 = c.fn->held_()[0]; const Value a2_117714 = c.fn->held_()[1]; const Value P15_117713 = c.fn->held_()[2];  Value t_117718 = c[0]; 
return made(SHAPE(2940), {({ const Value t287294 = h4_117715; ({ const Value t287295[] = {t_117718}; invoke(t287294, NM(81), SITE(193638), t287295, uint32_t(1)); }); }), listed({Value(function(w21767, "", 1, {t_117718, a2_117714, P15_117713}, 2))})});
}
// at 182334
Value w21797(const Call& c) { (void)c;   const Value h4_117811 = c.fn->held_()[0]; const Value k_117810 = c.fn->held_()[1];  Value t_117814 = c[0]; 
return made(SHAPE(2941), {({ const Value t287563 = h4_117811; ({ const Value t287564[] = {t_117814}; invoke(t287563, NM(81), SITE(193840), t287564, uint32_t(1)); }); }), listed({({ const Value t287565 = k_117810; ({ const Value t287566[] = {t_117814}; invoke(t287565, NM(81), SITE(193841), t287566, uint32_t(1)); }); })})});
}
// function 182360
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117837 = c[0]; 
const Value t287636 = c2_117837; needObject(t287636); Value P15_117838 = get(t287636, NM(876), SITE(193902)); Value G22_117839 = get(t287636, NM(703), SITE(193903)); double a2_117840 = (num(get(G22_117839, NM(394), SITE(193904))) - 0.12); Value b_117841 = add(get(G22_117839, NM(166), SITE(193905)), Value(0.1)); Value k_117842 = ({ const Value t287637[] = {TX(1399), Value((num(get(P15_117838, NM(12), SITE(193906))) - 0.5))}; construct(G.Way2_6032, t287637, uint32_t(2)); });
(void)({ const Value t287642 = ({ const Value t287640 = ({ const Value t287638 = k_117842; ({ const Value t287639[] = {Value(a2_117840), Value(1.4)}; invoke(t287638, NM(1127), SITE(193907), t287639, uint32_t(2)); }); }); ({ const Value t287641[] = {Value(1.0)}; invoke(t287640, NM(169), SITE(193908), t287641, uint32_t(1)); }); }); ({ const Value t287643[] = {TX(1235), Value(1.0)}; invoke(t287642, NM(1131), SITE(193909), t287643, uint32_t(2)); }); });
Value t0_117843 = get(k_117842, NM(174), SITE(193910));
(void)({ const Value t287646 = ({ const Value t287644 = k_117842; ({ const Value t287645[] = {b_117841, Value(0.95)}; invoke(t287644, NM(1127), SITE(193911), t287645, uint32_t(2)); }); }); ({ const Value t287647[] = {Value((-1.0))}; invoke(t287646, NM(169), SITE(193912), t287647, uint32_t(1)); }); });
Value t1_117844 = get(k_117842, NM(174), SITE(193913));
(void)({ const Value t287652 = ({ const Value t287650 = ({ const Value t287648 = k_117842; ({ const Value t287649[] = {TX(1235), Value(2.8)}; invoke(t287648, NM(1131), SITE(193914), t287649, uint32_t(2)); }); }); ({ const Value t287651[] = {Value((num(get(P15_117838, NM(12), SITE(193915))) - 0.5)), Value(1.6)}; invoke(t287650, NM(1127), SITE(193916), t287651, uint32_t(2)); }); }); ({ const Value t287653[] = {Value(1.0)}; invoke(t287652, NM(101), SITE(193917), t287653, uint32_t(1)); }); });
return made(SHAPE(2930), {get(k_117842, NM(174), SITE(193918)), listed({listed({add(t1_117844, Value(0.5)), TX(1399), TX(17261)})}), Value(array()), Value(function(w21806, "at", 1, {k_117842, t0_117843, t1_117844, Value(a2_117840)}, 2))});
}
// function 182439
Value w21830(const Call& c) { (void)c;     Value c2_117906 = c[0]; 
return Value((less(get(c2_117906, NM(488), SITE(194017)), Value(1.0), 3) && less(get(c2_117906, NM(488), SITE(194018)), Value(4.0), 0)));
}
// function 182448
Value w21839(const Call& c) { (void)c;      
return Value(1.0);
}
// silence 183160
Value w21919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t288524(({ Arr* t288525 = array(1); spread(t288525, get(self, NM(1474), SITE(194712))); Value{t288525}; })); t288524.next();) { Value v_118134 = t288524.now();
(void)({ const Value t288526 = self; ({ const Value t288527[] = {v_118134, Value(0.05)}; invoke(t288526, NM(1122), SITE(194713), t288527, uint32_t(2)); }); });
}
(void)({ const Value t288528 = Value(object()); set(self, NM(1567), t288528, SITE(194714)); t288528; });
return undefined;
}
// h 183427
Value w21959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t288995 = ({ const Value t288994 = ({ Value t288989; t288989 = ({ const Value t288990 = get(self, NM(103), SITE(195185)); if (t288990.none()) goto L288988; get(t288990, NM(140), SITE(195186)); }); L288988: t288989; }); truthy(t288994) ? t288994 : ({ Value t288992; t288992 = ({ const Value t288993 = get(self, NM(111), SITE(195187)); if (t288993.none()) goto L288991; element(t288993, 1.0); }); L288991: t288992; }); }); truthy(t288995) ? t288995 : Value(0.0); });
}
// draw 183534
Value w21982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_118288 = ({ Value t289256; t289256 = ({ const Value t289257 = get(self, NM(103), SITE(195471)); if (t289257.none()) goto L289255; invoke(t289257, NM(1285), SITE(195472), nullptr, uint32_t(0)); }); L289255: t289256; });
if ((!truthy(x_118288) || !truthy(get(self, NM(673), SITE(195473))))) {
return undefined;
}
(void)({ const Value t289258 = self; ({ const Value t289259[] = {x_118288, get(get(self, NM(103), SITE(195474)), NM(4), SITE(195475)), get(get(self, NM(103), SITE(195476)), NM(140), SITE(195477)), get(get(self, NM(103), SITE(195478)), NM(550), SITE(195479))}; invoke(t289258, NM(193), SITE(195480), t289259, uint32_t(4)); }); });
return undefined;
}
// function 183630
Value w21997(const Call& c) { (void)c;   const Value G22_118305 = c.fn->held_()[0]; const double up6_118313 = num(c.fn->held_()[1]);  Value p2_118360 = c[0]; 
return ({ const Value t289565 = p2_118360; ({ const Value t289566[] = {get(G22_118305, NM(2133), SITE(195739)), Value(0.0), Value(function(w21998, "", 1, {Value(up6_118313), G22_118305}, 2))}; invoke(t289565, NM(664), SITE(195740), t289566, uint32_t(3)); }); });
}
// room 183864
Value w22044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118493 = get(get(get(self, NM(636), SITE(196056)), NM(2840), SITE(196057)), NM(673), SITE(196058));
return (truthy(element(G.ROOM15_6320, r4_118493)) ? r4_118493 : TX(3334));
}
// function 184147
Value w22100(const Call& c) { (void)c;   const Value q2_118637 = c.fn->held_()[0]; const Value c2_118638 = c.fn->held_()[1]; const Value t_118639 = c.fn->held_()[2];  Value p_118641 = c[0]; 
return ({ Value t290263; t290263 = ({ const Value t290264 = q2_118637; const Value t290265 = get(t290264, NM(158), SITE(196439)); if (t290265.none()) goto L290262; ({ const Value t290266[] = {p_118641, get(c2_118638, NM(876), SITE(196440)), t_118639}; call(t290265, t290264, t290266, uint32_t(3)); }); }); L290262: t290263; });
}
// puff2 184323
Value w22132(const Call& c) { (void)c;     Value x_118710 = c[0]; Value X_118711 = c[1]; Value Y_118712 = c[2]; Value r4_118713 = c[3]; Value col_118714 = c[4]; Value a2_118715 = c[5]; 
Value G22_118716 = ({ const Value t290348 = x_118710; ({ const Value t290349[] = {X_118711, Y_118712, Value(0.0), X_118711, Y_118712, Value(Jmax(1.0, num(r4_118713)))}; invoke(t290348, NM(44), SITE(196510), t290349, uint32_t(6)); }); });
(void)({ const Value t290350 = G22_118716; ({ const Value t290351[] = {Value(0.0), glue({TX(218), element(col_118714, 0.0), TX(1), element(col_118714, 1.0), TX(1), element(col_118714, 2.0), TX(1), a2_118715, TX(22)})}; invoke(t290350, NM(45), SITE(196511), t290351, uint32_t(2)); }); });
(void)({ const Value t290352 = G22_118716; ({ const Value t290353[] = {Value(1.0), glue({TX(218), element(col_118714, 0.0), TX(1), element(col_118714, 1.0), TX(1), element(col_118714, 2.0), TX(469)})}; invoke(t290352, NM(45), SITE(196512), t290353, uint32_t(2)); }); });
(void)({ const Value t290354 = G22_118716; set(x_118710, NM(27), t290354, SITE(196513)); t290354; });
(void)({ const Value t290355 = x_118710; ({ const Value t290356[] = {Value((num(X_118711) - num(r4_118713))), Value((num(Y_118712) - num(r4_118713))), Value((2.0 * num(r4_118713))), Value((2.0 * num(r4_118713)))}; invoke(t290355, NM(46), SITE(196514), t290356, uint32_t(4)); }); });
return undefined;
}
// spot 186228
Value w22364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119686 = c[0]; Value u_119687 = c[1]; Value v_119688 = c[2]; Value z_119689 = c[3]; 
const Value t293009 = self; needObject(t293009); Value L5_119690 = get(t293009, NM(207), SITE(198536)); Value k_119691 = get(L5_119690, NM(152), SITE(198537)); Value cx_119692 = element(get(L5_119690, NM(331), SITE(198538)), n3_119686); double sh4_119693 = ({ double t293013 = ({ double t293012 = ({ double t293010 = G.F5_6448; (t293010 * ((num(get(self, NM(4), SITE(198539))) / 2.0) - num(cx_119692))); }); (t293012 / Jmax(60.0, ({ Value t293011 = get(L5_119690, NM(330), SITE(198540)); (num(t293011) - num(get(L5_119690, NM(2689), SITE(198541)))); }))); }); (t293013 * num(get(L5_119690, NM(245), SITE(198542)))); });
return listed({add(cx_119692, Value((num(k_119691) * num(add(u_119687, Value((sh4_119693 * num(v_119688)))))))), Value(({ double t293016 = ({ Value t293014 = get(L5_119690, NM(330), SITE(198543)); (num(t293014) - ((num(k_119691) * G.F5_6448) * num(v_119688))); }); (t293016 - ({ double t293015 = (num(z_119689) * num(k_119691)); (t293015 * G.UP2_6449); })); }))});
}
// pack 186793
Value w22458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120002 = c[0]; Value a2_120003 = c[1]; Value b_120004 = c[2]; Value n3_120005 = c[3]; Value held6_120006 = c[4]; 
(void)({ const Value t293765 = p_120002; ({ const Value t293766[] = {Value((num(a2_120003) - 0.078)), b_120004, Value(0.156), Value(0.021), ({ const Value t293767 = p_120002; ({ const Value t293768[] = {Value(0.0), b_120004, Value(0.0), add(b_120004, Value(0.021)), listed({Value(0.0), TX(17761)}), listed({Value(1.0), TX(17762)})}; invoke(t293767, NM(127), SITE(199063), t293768, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t293765, NM(61), SITE(199064), t293766, uint32_t(8)); }); });
{ double i_120007 = 1.0;
for (; (i_120007 < 5.0); (i_120007 = (i_120007 + 1.0))) {
(void)({ const Value t293770 = p_120002; ({ const Value t293771[] = {listed({listed({Value((num(a2_120003) - 0.075)), add(b_120004, Value((i_120007 * 0.0042)))}), listed({add(a2_120003, Value(0.075)), add(b_120004, Value((i_120007 * 0.0042)))})}), TX(17763), Value(0.0008)}; invoke(t293770, NM(117), SITE(199065), t293771, uint32_t(3)); }); });
} }
(void)({ const Value t293772 = p_120002; ({ const Value t293773[] = {Value(({ double t293775 = (num(a2_120003) - 0.012); (t293775 + (truthy(held6_120006) ? 0.0 : ((num(({ const Value t293774[] = {Value(9.0), n3_120005}; call(G.hash_268, undefined, t293774, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120004) - 0.001)), Value(0.02), Value(0.023), TX(17764), TX(17765), Value(0.002), Value(0.001)}; invoke(t293772, NM(61), SITE(199066), t293773, uint32_t(8)); }); });
return undefined;
}
// function 188243
Value w22676(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120761 = c.fn->held_()[0];  Value p2_120769 = c[0]; 
(void)({ const Value t295703 = p2_120769; ({ const Value t295704[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t295703, NM(239), SITE(199993), t295704, uint32_t(3)); }); });
(void)({ const Value t295705 = p2_120769; ({ const Value t295706[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1840), G.INK21_6516, Value(0.03)}; invoke(t295705, NM(61), SITE(199994), t295706, uint32_t(7)); }); });
(void)({ const Value t295707 = p2_120769; ({ const Value t295708[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1839)}; invoke(t295707, NM(61), SITE(199995), t295708, uint32_t(5)); }); });
(void)({ const Value t295709 = p2_120769; ({ const Value t295710[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1839), Value(0.03)}; invoke(t295709, NM(275), SITE(199996), t295710, uint32_t(7)); }); });
(void)({ const Value t295711 = p2_120769; ({ const Value t295712[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_120761, Value(2.3), 1) ? TX(17888) : TX(4376)), Value(0.0)}; invoke(t295711, NM(171), SITE(199997), t295712, uint32_t(5)); }); });
(void)({ const Value t295713 = p2_120769; ({ const Value t295714[] = {TX(17988), Value(0.0), TX(5535), Value(0.03)}; invoke(t295713, NM(550), SITE(199998), t295714, uint32_t(4)); }); });
return undefined;
}
// function 188254
Value w22677(const Call& c) { (void)c;   const double u_120772 = num(c.fn->held_()[0]); const Value k_120771 = c.fn->held_()[1];  Value x_120773 = c[0]; Value m3_120774 = c[1]; 
{ double i_120775 = 0.0;
for (; (i_120775 < 5.0); (i_120775 = (i_120775 + 1.0))) {
{
double v_120776 = (u_120772 - (i_120775 * 0.05));
if ((v_120776 > 0.0)) {
(void)({ double t295716 = ((-(0.12 + ((v_120776 * 1.0) * num(k_120771)))) * num(m3_120774)); double t295717 = ((-((0.1 * i_120775) + ((0.7 * v_120776) * v_120776))) * num(m3_120774)); double t295718 = (((0.06 + (0.24 * v_120776)) * num(k_120771)) * num(m3_120774)); Value t295719 = listed({Value(222.0), Value(224.0), Value(222.0)}); f425(x_120773, Value(t295716), Value(t295717), t295718, t295719, Value(((0.7 * (1.0 - u_120772)) * Jmin(1.0, (v_120776 * 9.0)))), Value(i_120775)); });
}
}
} }
return undefined;
}
// patch5 188860
Value w22752(const Call& c) { Globals& G = *now_; (void)c;     Value p_120989 = c[0]; Value a2_120990 = c[1]; Value b_120991 = c[2]; Value r4_120992 = c[3]; Value c2_120993 = c[4]; Value old3_120994 = c[5]; 
(void)({ const Value t296276 = p_120989; ({ const Value t296277[] = {a2_120990, b_120991, r4_120992, (truthy(old3_120994) ? TX(18084) : TX(12292)), (truthy(old3_120994) ? TX(18085) : G.INK4_2401), Value(0.003)}; invoke(t296276, NM(171), SITE(200310), t296277, uint32_t(6)); }); });
(void)({ const Value t296278 = p_120989; ({ const Value t296279[] = {a2_120990, b_120991, Value((num(r4_120992) * 0.74)), c2_120993, Value(0.0)}; invoke(t296278, NM(171), SITE(200311), t296279, uint32_t(5)); }); });
(void)({ const Value t296280 = p_120989; ({ const Value t296281[] = {Value((num(a2_120990) - (num(r4_120992) * 0.3))), Value((num(b_120991) - (num(r4_120992) * 0.42))), Value((num(r4_120992) * 0.2)), Value((num(r4_120992) * 0.86)), (truthy(old3_120994) ? TX(18086) : TX(18087)), Value(0.0)}; invoke(t296280, NM(61), SITE(200312), t296281, uint32_t(6)); }); });
(void)({ const Value t296282 = p_120989; ({ const Value t296283[] = {Value((num(a2_120990) - (num(r4_120992) * 0.06))), add(b_120991, Value((num(r4_120992) * 0.16))), Value((num(r4_120992) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_120994) ? TX(18086) : TX(18087)), Value((num(r4_120992) * 0.17))}; invoke(t296282, NM(275), SITE(200313), t296283, uint32_t(7)); }); });
if (truthy(old3_120994)) {
{
(void)({ const Value t296284 = p_120989; ({ const Value t296285[] = {listed({listed({Value((num(a2_120990) - (num(r4_120992) * 0.6))), Value((num(b_120991) - (num(r4_120992) * 0.3)))}), listed({add(a2_120990, Value((num(r4_120992) * 0.1))), Value((num(b_120991) - (num(r4_120992) * 0.62)))})}), TX(18088), Value(0.004)}; invoke(t296284, NM(117), SITE(200314), t296285, uint32_t(3)); }); });
(void)({ const Value t296286 = p_120989; ({ const Value t296287[] = {listed({listed({add(a2_120990, Value((num(r4_120992) * 0.3))), add(b_120991, Value((num(r4_120992) * 0.55)))}), listed({add(a2_120990, Value((num(r4_120992) * 0.6))), add(b_120991, Value((num(r4_120992) * 0.2)))})}), TX(18089), Value(0.004)}; invoke(t296286, NM(117), SITE(200315), t296287, uint32_t(3)); }); });
}
}
return undefined;
}
// clockhand 190305
Value w22987(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121684 = c[0]; 
return ({ const Value t298192[] = {Value(0.86), Value(0.0), Value(function(w22988, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_121684, NM(1128), SITE(201165)), TX(9)) ? listed({listed({Value(1.0), TX(4708), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4712), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4712), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4712), Value((-8.0)), Value(0.5)})})), Value(function(w22989, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298192, uint32_t(4)); });
}
// function 190599
Value w23054(const Call& c) { (void)c;   const double spin_121898 = num(c.fn->held_()[0]);  Value p2_121899 = c[0]; 
return ({ const Value t298726 = p2_121899; ({ const Value t298727[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3190), {Value(1.0), Value(1.0), Value(false), Value(spin_121898), Value(0.0)})}; invoke(t298726, NM(1137), SITE(201408), t298727, uint32_t(5)); }); });
}
// function 190873
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122080 = c[0]; 
return ({ const Value t299158 = p2_122080; ({ const Value t299159[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1864), G.INK22_6571, Value(0.002)}; invoke(t299158, NM(549), SITE(201622), t299159, uint32_t(7)); }); });
}
// live 190942
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value p_122127 = c[0]; Value t_122128 = c[1]; Value q3_122129 = c[2]; 
double y_122130 = ((num(get(q3_122129, NM(542), SITE(201649))) / 2.0) - 0.03); Value u_122131 = ({ const Value t299247[] = {q3_122129, t_122128, Value(0.5), Value(1.1)}; call(G.since_6620, undefined, t299247, uint32_t(4)); });
(void)f6774(p_122127, TX(265), Value(0.1), Value((y_122130 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6624, NM(2217), SITE(201650)));
(void)({ const Value t299248 = p_122127; ({ const Value t299249[] = {Value(0.26), Value(y_122130), Value(function(w23129, "", 1, {u_122131}, 2)), Value(0.1), Value(1.35)}; invoke(t299248, NM(664), SITE(201651), t299249, uint32_t(5)); }); });
return undefined;
}
// pack 191894
Value w23293(const Call& c) { (void)c;     Value p_122683 = c[0]; Value a2_122684 = c[1]; Value y_122685 = c[2]; 
return ({ const Value t300772 = p_122683; ({ const Value t300773[] = {a2_122684, y_122685, Value(function(w23294, "", 1, {}, 2)), Value(0.1)}; invoke(t300772, NM(664), SITE(202881), t300773, uint32_t(4)); }); });
}
// scene 192422
Value w23404(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_122950 = c[0]; 
return ({ const Value t301423 = G.tale_5975; ({ const Value t301424[] = {get(self, NM(103), SITE(203245)), id_122950}; invoke(t301423, NM(2201), SITE(203246), t301424, uint32_t(2)); }); });
}
// save 192487
Value w23415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301500 = get(get(self, NM(3849), SITE(203330)), NM(1637), SITE(203331)); ({ const Value t301501[] = {TX(5098), get(self, NM(103), SITE(203332))}; invoke(t301500, NM(76), SITE(203333), t301501, uint32_t(2)); }); });
return undefined;
}
// tell 192490
Value w23416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_122965 = c[0]; 
Value g_122966 = f5900(was_122965, get(self, NM(103), SITE(203334)));
if (truthy(g_122966)) {
(void)({ Value t301503; t301503 = ({ const Value t301504 = get(self, NM(3849), SITE(203335)); const Value t301505 = get(t301504, NM(2342), SITE(203336)); if (t301505.none()) goto L301502; ({ const Value t301506[] = {g_122966}; call(t301505, t301504, t301506, uint32_t(1)); }); }); L301502: t301503; });
}
return undefined;
}
// function 192549
Value w23423(const Call& c) { (void)c;   const double id_122974 = num(c.fn->held_()[0]);  Value l_122979 = c[0]; 
return Value(equal(get(l_122979, NM(80), SITE(203453)), Value(id_122974)));
}
// function 192616
Value w23432(const Call& c) { (void)c;   const Value f3_122991 = c.fn->held_()[0];  Value k_122994 = c[0]; 
return Value((equal(element(get(get(f3_122991, NM(550), SITE(203624)), NM(302), SITE(203625)), k_122994), Value(true)) || less(element(get(get(f3_122991, NM(550), SITE(203626)), NM(302), SITE(203627)), k_122994), Value(0.08), 1)));
}
// function 192698
Value w23439(const Call& c) { (void)c;   const Value c2_123003 = c.fn->held_()[0];  Value x_123009 = c[0]; 
return Value(({ Value t301802 = get(x_123009, NM(80), SITE(203662)); equal(t301802, get(c2_123003, NM(695), SITE(203663))); }));
}
// draw 192747
Value w23449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123021 = c[0]; 
Value y_123022 = (truthy(stay_123021) ? ({ Value t301861; t301861 = ({ const Value t301864 = ({ const Value t301862 = get(self, NM(605), SITE(203745)); ({ const Value t301863[] = {TX(18892)}; invoke(t301862, NM(2574), SITE(203746), t301863, uint32_t(1)); }); }); if (t301864.none()) goto L301860; get(t301864, NM(2575), SITE(203747)); }); L301860: t301861; }) : Value(0.0));
(void)({ const Value t301865 = Value(array()); set(self, NM(100), t301865, SITE(203748)); t301865; });
Value s2_123023 = get(self, NM(103), SITE(203749));
Value p_123024 = undefined;
if (!truthy(s2_123023)) {
{
(void)({ const Value t301866 = null; set(self, NM(1634), t301866, SITE(203750)); t301866; });
(void)({ const Value t301867 = get(self, NM(636), SITE(203751)); invoke(t301867, NM(1140), SITE(203752), nullptr, uint32_t(0)); });
(void)({ const Value t301868 = get(get(self, NM(605), SITE(203753)), NM(18), SITE(203754)); ({ const Value t301869[] = {TX(1589)}; invoke(t301868, NM(2581), SITE(203755), t301869, uint32_t(1)); }); });
(void)({ const Value t301870 = get(get(self, NM(605), SITE(203756)), NM(18), SITE(203757)); ({ const Value t301871[] = {TX(18893)}; invoke(t301870, NM(307), SITE(203758), t301871, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4455), SITE(203759)), NM(476), SITE(203760)), NM(2016), SITE(203761)))) {
(void)({ const Value t301872 = get(self, NM(605), SITE(203762)); ({ const Value t301873[] = {get(get(self, NM(4455), SITE(203763)), NM(476), SITE(203764))}; invoke(t301872, NM(4466), SITE(203765), t301873, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203766)), NM(220), SITE(203767)))) {
(void)({ const Value t301874 = get(self, NM(605), SITE(203768)); ({ const Value t301875[] = {get(get(self, NM(767), SITE(203769)), NM(476), SITE(203770))}; invoke(t301874, NM(2553), SITE(203771), t301875, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t301876 = get(get(self, NM(605), SITE(203772)), NM(18), SITE(203773)); ({ const Value t301877[] = {TX(18893)}; invoke(t301876, NM(2581), SITE(203774), t301877, uint32_t(1)); }); });
{
Value v_123026 = ({ const Value t301879 = ({ Arr* t301878 = array(2); t301878->push(s2_123023); spread(t301878, get(self, NM(81), SITE(203775))); const Value t301878r = call(G.view9_8302, undefined, t301878->a, uint32_t(t301878->n)); keep(t301878); t301878r; }); set(self, NM(296), t301879, SITE(203776)); t301879; });
if (!equal(get(v_123026, NM(2169), SITE(203777)), TX(3636))) {
(void)({ const Value t301880 = null; set(self, NM(2290), t301880, SITE(203778)); t301880; });
}
(void)(p_123024 = ({ const Value t301883 = ({ const Value t301882 = element(self, ({ Value t301881 = made(SHAPE(3249), {TX(3334), TX(18894), TX(18894), TX(18894), TX(3931), TX(3636), TX(965), TX(3023), TX(14671), TX(3930), TX(1109)}); element(t301881, get(v_123026, NM(2169), SITE(203779))); })); truthy(t301882) ? t301882 : get(self, NM(424), SITE(203780)); }); ({ const Value t301884[] = {self, v_123026}; invoke(t301883, NM(516), SITE(203781), t301884, uint32_t(2)); }); }));
}
Value word5_123025 = (truthy(get(self, NM(1634), SITE(203783))) ? glue({TX(18895), ({ const Value t301885[] = {get(self, NM(1634), SITE(203782))}; call(G.h3_6718, undefined, t301885, uint32_t(1)); }), TX(2803)}) : TX(2));
(void)({ const Value t301886 = null; set(self, NM(1634), t301886, SITE(203784)); t301886; });
(void)({ Value t301894 = get(self, NM(605), SITE(203799)); ({ const Value t301893 = glue({TX(18896), (truthy(get(p_123024, NM(158), SITE(203785))) ? TX(2) : TX(3334)), TX(5095), (truthy(get(p_123024, NM(158), SITE(203789))) ? glue({TX(18897), ({ const Value t301887 = global(NM(2603), SITE(203786)); ({ const Value t301888[] = {get(p_123024, NM(158), SITE(203787))}; invoke(t301887, NM(2604), SITE(203788), t301888, uint32_t(1)); }); }), TX(18898)}) : TX(2)), TX(2943), (truthy(get(p_123024, NM(1451), SITE(203792))) ? glue({TX(18899), ({ const Value t301889[] = {get(p_123024, NM(107), SITE(203790))}; call(G.h3_6718, undefined, t301889, uint32_t(1)); }), TX(18900)}) : ({ const Value t301890[] = {get(p_123024, NM(107), SITE(203791))}; call(G.h3_6718, undefined, t301890, uint32_t(1)); })), (truthy(get(p_123024, NM(1635), SITE(203794))) ? glue({TX(2962), ({ const Value t301891[] = {get(p_123024, NM(1635), SITE(203793))}; call(G.h3_6718, undefined, t301891, uint32_t(1)); }), TX(2963)}) : TX(2)), TX(2801), (truthy(s2_123023) ? ({ const Value t301892 = self; invoke(t301892, NM(2232), SITE(203795), nullptr, uint32_t(0)); }) : TX(2)), TX(18901), word5_123025, get(p_123024, NM(6), SITE(203796)), TX(18902), (truthy(get(p_123024, NM(191), SITE(203798))) ? glue({TX(18903), get(p_123024, NM(191), SITE(203797)), TX(2848)}) : TX(2))}); set(t301894, NM(108), t301893, SITE(203800)); t301893; }); });
{
Value t_123027 = ({ const Value t301895 = get(self, NM(605), SITE(203801)); ({ const Value t301896[] = {TX(18904)}; invoke(t301895, NM(2574), SITE(203802), t301896, uint32_t(1)); }); });
if (truthy(t_123027)) {
{
(void)({ const Value t301897 = t_123027; ({ const Value t301898[] = {get(get(self, NM(1898), SITE(203803)), NM(476), SITE(203804))}; invoke(t301897, NM(2685), SITE(203805), t301898, uint32_t(1)); }); });
(void)({ const Value t301899 = get(self, NM(1898), SITE(203806)); ({ const Value t301900[] = {Value(true)}; invoke(t301899, NM(1972), SITE(203807), t301900, uint32_t(1)); }); });
}
}
}
{
Value t_123028 = ({ const Value t301901 = get(self, NM(605), SITE(203808)); ({ const Value t301902[] = {TX(18905)}; invoke(t301901, NM(2574), SITE(203809), t301902, uint32_t(1)); }); });
if (truthy(t_123028)) {
(void)({ const Value t301903 = t_123028; ({ const Value t301904[] = {get(get(self, NM(101), SITE(203810)), NM(476), SITE(203811))}; invoke(t301903, NM(2685), SITE(203812), t301904, uint32_t(1)); }); });
}
}
{
Value t_123029 = ({ const Value t301905 = get(self, NM(605), SITE(203813)); ({ const Value t301906[] = {TX(18906)}; invoke(t301905, NM(2574), SITE(203814), t301906, uint32_t(1)); }); });
if (truthy(t_123029)) {
(void)({ const Value t301907 = t_123029; ({ const Value t301908[] = {get(get(self, NM(219), SITE(203815)), NM(476), SITE(203816))}; invoke(t301907, NM(2685), SITE(203817), t301908, uint32_t(1)); }); });
}
}
{
Value t_123030 = ({ const Value t301909 = get(self, NM(605), SITE(203818)); ({ const Value t301910[] = {TX(18907)}; invoke(t301909, NM(2574), SITE(203819), t301910, uint32_t(1)); }); });
if (truthy(t_123030)) {
(void)({ const Value t301911 = t_123030; ({ const Value t301912[] = {get(get(self, NM(1820), SITE(203820)), NM(476), SITE(203821))}; invoke(t301911, NM(2685), SITE(203822), t301912, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t301913 = equal(element(get(self, NM(81), SITE(203823)), 0.0), TX(3165)); !t301913 ? Value(t301913) : get(s2_123023, NM(2196), SITE(203824)); }))) {
{
Value g_123031 = ({ const Value t301914 = G.tale_5975; ({ const Value t301915[] = {s2_123023}; invoke(t301914, NM(2200), SITE(203825), t301915, uint32_t(1)); }); });
if (truthy(g_123031)) {
(void)({ const Value t301916 = get(self, NM(2235), SITE(203826)); ({ const Value t301917[] = {made(SHAPE(583), {g_123031})}; invoke(t301916, NM(2431), SITE(203827), t301917, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2235), SITE(203828)), NM(220), SITE(203829)))) {
(void)({ const Value t301918 = get(self, NM(605), SITE(203830)); ({ const Value t301919[] = {get(get(self, NM(2235), SITE(203831)), NM(476), SITE(203832))}; invoke(t301918, NM(2553), SITE(203833), t301919, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203834)), NM(220), SITE(203835)))) {
(void)({ const Value t301920 = get(self, NM(605), SITE(203836)); ({ const Value t301921[] = {get(get(self, NM(767), SITE(203837)), NM(476), SITE(203838))}; invoke(t301920, NM(2553), SITE(203839), t301921, uint32_t(1)); }); });
}
if (truthy(get(p_123024, NM(636), SITE(203840)))) {
(void)({ const Value t301924 = ({ const Value t301922 = get(self, NM(605), SITE(203841)); ({ const Value t301923[] = {TX(18908)}; invoke(t301922, NM(2574), SITE(203842), t301923, uint32_t(1)); }); }); ({ const Value t301925[] = {get(get(self, NM(636), SITE(203843)), NM(476), SITE(203844))}; invoke(t301924, NM(1441), SITE(203845), t301925, uint32_t(1)); }); });
} else {
(void)({ const Value t301926 = get(self, NM(636), SITE(203846)); invoke(t301926, NM(1140), SITE(203847), nullptr, uint32_t(0)); });
}
(void)({ const Value t301927 = get(get(self, NM(605), SITE(203848)), NM(18), SITE(203849)); ({ const Value t301928[] = {TX(1589), Value(!!truthy(get(p_123024, NM(636), SITE(203850))))}; invoke(t301927, NM(19), SITE(203851), t301928, uint32_t(2)); }); });
(void)({ Value t301933 = ({ const Value t301930 = get(self, NM(605), SITE(203852)); ({ const Value t301931[] = {TX(18892)}; invoke(t301930, NM(2574), SITE(203853), t301931, uint32_t(1)); }); }); ({ const Value t301932 = ({ const Value t301929 = y_123022; truthy(t301929) ? t301929 : Value(0.0); }); set(t301933, NM(2575), t301932, SITE(203854)); t301932; }); });
(void)({ const Value t301934 = self; invoke(t301934, NM(4253), SITE(203855), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(203856)))) {
(void)({ const Value t301935 = self; invoke(t301935, NM(1103), SITE(203857), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 193014
Value w23551(const Call& c) { (void)c;     Value q2_123268 = c[0]; 
return glue({TX(19074), get(q2_123268, NM(81), SITE(204613)), TX(19075)});
}
// function 193191
Value w23623(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123400 = c[0]; 
return ({ const Value t303168 = ({ const Value t303167 = ({ const Value t303166 = ({ Value t303165 = G.cars5_6737; element(t303165, get(c2_123400, NM(495), SITE(205078))); }); !truthy(t303166) ? t303166 : Value(less(get(c2_123400, NM(495), SITE(205079)), Value((-10.0)), 0)); }); !truthy(t303167) ? t303167 : Value(!truthy(get(c2_123400, NM(2145), SITE(205080)))); }); !truthy(t303168) ? t303168 : Value(!truthy(get(c2_123400, NM(2132), SITE(205081)))); });
}
// oldBest 193581
Value w23661(const Call& c) { Globals& G = *now_; (void)c;     Value i_123447 = c[0]; 
return ({ const Value t303333 = ({ const Value t303331 = ({ const Value t303329 = ({ const Value t303328[] = {i_123447}; call(G.listsOf_5651, undefined, t303328, uint32_t(1)); }); ({ const Value t303330[] = {Value(1.0)}; invoke(t303329, NM(74), SITE(205278), t303330, uint32_t(1)); }); }); ({ const Value t303332[] = {Value(function(w23662, "", 1, {i_123447}, 2))}; invoke(t303331, NM(16), SITE(205279), t303332, uint32_t(1)); }); }); ({ const Value t303334[] = {global(NM(332), SITE(205280))}; invoke(t303333, NM(70), SITE(205281), t303334, uint32_t(1)); }); });
}
// homeland 194707
Value w23789(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123603 = ({ const Value t304265 = get(G.S43_6759, NM(1902), SITE(206146)); !truthy(t304265) ? t304265 : ({ const Value t304264 = ({ Value t304260; t304260 = ({ const Value t304262 = ({ Value t304261 = G.SITES_4393; element(t304261, get(G.S43_6759, NM(1902), SITE(206147))); }); if (t304262.none()) goto L304259; get(t304262, NM(104), SITE(206148)); }); L304259: t304260; }); truthy(t304264) ? t304264 : ({ Value t304263 = G.LANDOF_6761; element(t304263, get(G.S43_6759, NM(1902), SITE(206149))); }); }); });
if (truthy(({ const Value t304269 = l_123603; !truthy(t304269) ? t304269 : Value(!equal(({ Value t304267; t304267 = get(({ const Value t304268 = get(G.tour_7077, NM(500), SITE(206150)); if (t304268.none()) goto L304266; get(t304268, NM(104), SITE(206151)); }), NM(80), SITE(206152)); L304266: t304267; }), l_123603)); }))) {
(void)f6806(TX(2), Value(true));
}
return undefined;
}
// dn 195002
Value f23829(Value e_123649) { Globals& G = *now_; 
if (!equal(get(G.S43_6759, NM(603), SITE(206388)), TX(3061))) {
return ({ const Value t304497 = G.host4_6740; ({ const Value t304498[] = {TX(19279)}; invoke(t304497, NM(2527), SITE(206389), t304498, uint32_t(1)); }); });
}
(void)({ Value t304500; t304500 = ({ const Value t304501 = e_123649; if (t304501.none()) goto L304499; const Value t304502 = get(t304501, NM(2562), SITE(206390)); if (t304502.none()) goto L304499; call(t304502, t304501, nullptr, uint32_t(0)); }); L304499: t304500; });
(void)f6869();
return undefined;
}
// function 195122
Value w23839(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123653 = c[0]; 
return (truthy(G.hello_6980) ? ({ const Value t304518 = G.hello_6980; ({ const Value t304519[] = {side8_123653}; invoke(t304518, NM(2612), SITE(206407), t304519, uint32_t(1)); }); }) : ({ const Value t304520 = G.tour_7077; ({ const Value t304521[] = {side8_123653}; invoke(t304520, NM(2612), SITE(206408), t304521, uint32_t(1)); }); }));
}
// function 195173
Value w23861(const Call& c) { (void)c;     Value x_123697 = c[0]; 
return glue({TX(14344), x_123697, TX(2848)});
}
// function 195275
Value w23921(const Call& c) { (void)c;     const Value t304999 = listOf(c[0]); Value k_123795 = element(t304999, 0.0); Value n3_123796 = element(t304999, 1.0); 
return listed({k_123795, n3_123796});
}
// function 195290
Value w23935(const Call& c) { (void)c;     Value q2_123820 = c[0]; 
return (truthy(({ const Value t305047 = q2_123820; ({ const Value t305048[] = {TX(5196)}; invoke(t305047, NM(201), SITE(206843), t305048, uint32_t(1)); }); })) ? TX(19564) : (truthy(({ const Value t305045 = q2_123820; ({ const Value t305046[] = {TX(19555)}; invoke(t305045, NM(201), SITE(206842), t305046, uint32_t(1)); }); })) ? q2_123820 : element(({ const Value t305043 = q2_123820; ({ const Value t305044[] = {regex(TX(19565), "")}; invoke(t305043, NM(20), SITE(206841), t305044, uint32_t(1)); }); }), 0.0)));
}
// onHands 195300
Value w23939(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t305065[] = {TX(19582), TX(19583), listed({listed({Value(0.0), TX(19584)}), listed({Value(1.0), TX(19585)}), listed({Value(3.0), TX(19586)}), listed({Value(2.0), TX(19587)})}), get(get(G.S43_6759, NM(2565), SITE(206868)), NM(1090), SITE(206869)), ({ Value t305066 = listed({TX(2), TX(19588), TX(19589), TX(19590)}); element(t305066, get(get(G.S43_6759, NM(2565), SITE(206870)), NM(1090), SITE(206871))); })}; call(G.ask_7005, undefined, t305065, uint32_t(5)); }), (equal(get(get(G.S43_6759, NM(2565), SITE(206874)), NM(1090), SITE(206875)), Value(2.0)) ? ({ const Value t305067[] = {TX(19591), TX(19592), listed({TX(19593), TX(19594)}), get(get(G.S43_6759, NM(2565), SITE(206872)), NM(2566), SITE(206873)), TX(19595)}; call(G.ask_7005, undefined, t305067, uint32_t(5)); }) : TX(2)), ({ const Value t305068[] = {TX(19596), TX(2840), listed({TX(19597), TX(19423), TX(19598)}), get(get(G.S43_6759, NM(2565), SITE(206876)), NM(111), SITE(206877))}; call(G.ask_7005, undefined, t305068, uint32_t(4)); }), ({ const Value t305069[] = {TX(19599), TX(19600), listed({TX(19601), TX(19423), TX(19602)}), get(get(G.S43_6759, NM(2565), SITE(206878)), NM(62), SITE(206879)), TX(19603)}; call(G.ask_7005, undefined, t305069, uint32_t(5)); }), ({ const Value t305070[] = {TX(19604), TX(19605), listed({listed({Value(1.0), TX(19606)}), listed({Value(0.0), TX(19607)})}), get(get(G.S43_6759, NM(2565), SITE(206880)), NM(1568), SITE(206881)), TX(19608)}; call(G.ask_7005, undefined, t305070, uint32_t(5)); }), ({ const Value t305071[] = {TX(19609), TX(19610), listed({TX(19611), TX(19612)}), get(get(G.S43_6759, NM(2536), SITE(206882)), NM(1015), SITE(206883)), element(({ const Value t305072 = G.RULES_4792; ({ const Value t305073[] = {Value(function(w23940, "", 1, {}, 2))}; invoke(t305072, NM(208), SITE(206884), t305073, uint32_t(1)); }); }), 4.0)}; call(G.ask_7005, undefined, t305071, uint32_t(5)); })});
}
// function 195471
Value w24000(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123888 = c.fn->held_()[0];   
if (truthy(({ const bool t305421 = !G.clicked_7067; !t305421 ? Value(t305421) : get(element(q2_123888, 0.0), NM(2016), SITE(207146)); }))) {
(void)({ const Value t305422 = element(q2_123888, 0.0); invoke(t305422, NM(4457), SITE(207147), nullptr, uint32_t(0)); });
}
return undefined;
}
// rebuild 196052
Value w24056(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6818();
if (equal(get(G.S43_6759, NM(1221), SITE(207470)), TX(52))) {
(void)f6838();
}
return undefined;
}
// controls 196064
Value w24064(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3288), {get(get(G.S43_6759, NM(2565), SITE(207474)), NM(12), SITE(207475)), get(get(G.S43_6759, NM(2565), SITE(207476)), NM(450), SITE(207477)), ({ const Value t305818 = get(G.S43_6759, NM(2571), SITE(207478)); truthy(t305818) ? t305818 : Value(Jmax(1.0, num(get(get(G.S43_6759, NM(2536), SITE(207479)), NM(476), SITE(207480))))); }), get(G.S43_6759, NM(2571), SITE(207481)), get(get(G.S43_6759, NM(2536), SITE(207482)), NM(49), SITE(207483)), get(get(G.S43_6759, NM(2536), SITE(207484)), NM(1574), SITE(207485)), (truthy(get(G.pad2_7148, NM(220), SITE(207500))) ? made(SHAPE(3289), {({ const Value t305819 = G.pad2_7148; ({ const Value t305820[] = {get(get(G.pad2_7148, NM(16), SITE(207486)), NM(2054), SITE(207487))}; invoke(t305819, NM(91), SITE(207488), t305820, uint32_t(1)); }); }), ({ const Value t305821 = G.pad2_7148; ({ const Value t305822[] = {get(get(G.pad2_7148, NM(16), SITE(207489)), NM(392), SITE(207490))}; invoke(t305821, NM(91), SITE(207491), t305822, uint32_t(1)); }); }), ({ const Value t305823 = G.pad2_7148; ({ const Value t305824[] = {get(get(G.pad2_7148, NM(16), SITE(207492)), NM(2026), SITE(207493))}; invoke(t305823, NM(91), SITE(207494), t305824, uint32_t(1)); }); }), ({ const Value t305825 = G.pad2_7148; ({ const Value t305826[] = {get(get(G.pad2_7148, NM(16), SITE(207495)), NM(145), SITE(207496))}; invoke(t305825, NM(91), SITE(207497), t305826, uint32_t(1)); }); })}) : (truthy(get(({ const Value t305827[] = {TX(19683)}; call(global(NM(4494), SITE(207498)), undefined, t305827, uint32_t(1)); }), NM(2567), SITE(207499))) ? made(SHAPE(3289), {TX(19667), TX(12977), TX(1845), TX(11907)}) : null))});
}
// chosenIn 196093
Value w24088(const Call& c) { Globals& G = *now_; (void)c;     Value n3_123968 = c[0]; 
Value l_123969 = ({ const Value t305889[] = {n3_123968}; call(G.coursesIn_7090, undefined, t305889, uint32_t(1)); });
return ({ const Value t305892 = ({ const Value t305890 = l_123969; ({ const Value t305891[] = {Value(function(w24089, "", 1, {n3_123968}, 2))}; invoke(t305890, NM(208), SITE(207550), t305891, uint32_t(1)); }); }); truthy(t305892) ? t305892 : element(l_123969, 0.0); });
}
// beside7 196861
Value w24213(const Call& c) { Globals& G = *now_; (void)c;     Value r4_124106 = c[0]; 
(void)({ Value t306541 = get(G.HUD_71, NM(617), SITE(208006)); ({ const Value t306540 = (!truthy(r4_124106) ? TX(2) : (equal(get(r4_124106, NM(91), SITE(208005)), TX(5054)) ? get(r4_124106, NM(91), SITE(207999)) : (truthy(get(r4_124106, NM(1015), SITE(208004))) ? get(r4_124106, NM(91), SITE(208000)) : ({ const Value t306539 = ({ Value t306536; t306536 = ({ const Value t306538 = ({ Value t306537 = G.cars5_6737; element(t306537, get(r4_124106, NM(83), SITE(208001))); }); if (t306538.none()) goto L306535; get(t306538, NM(91), SITE(208002)); }); L306535: t306536; }); truthy(t306539) ? t306539 : get(r4_124106, NM(91), SITE(208003)); })))); set(t306541, NM(432), t306540, SITE(208007)); t306540; }); });
return undefined;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)f575, "germanydom.js:98 mast"},
{(const void*)f602, "alpsview.js:175 fronts"}, {(const void*)w602, "alpsview.js:175 fronts"},
{(const void*)w650, "germanyland.js:154 function"},
{(const void*)f658, "bends.js:15 left"},
{(const void*)f677, "road.js:67 vary"},
{(const void*)f753, "road.js:32 next3"},
{(const void*)w773, "road.js:49 function"},
{(const void*)w823, "road.js:222 function"},
{(const void*)f827, "road.js:236 q2"},
{(const void*)f843, "roadfine.js:20 disc2"},
{(const void*)w937, "figure.js:156 function"},
{(const void*)w1054, "figure.js:215 skis"},
{(const void*)f1061, "fauna.js:126 kin3"},
{(const void*)w1135, "wildkin.js:99 function"},
{(const void*)f1246, "roadstop.js:44 shopCard"},
{(const void*)w1253, "roadstop.js:53 function"},
{(const void*)w1293, "restplace.js:47 function"},
{(const void*)w1294, "restplace.js:47 function"},
{(const void*)w1299, "restplace.js:52 function"},
{(const void*)g1331, "stationlocal.js:54 function"}, {(const void*)w1331, "stationlocal.js:54 function"},
{(const void*)w1340, "stationlocal.js:58 function"},
{(const void*)g1342, "stationlocal.js:60 function"}, {(const void*)w1342, "stationlocal.js:60 function"},
{(const void*)w1392, "stationlocal.js:92 function"},
{(const void*)g1404, "stationlocal.js:97 function"}, {(const void*)w1404, "stationlocal.js:97 function"},
{(const void*)w1410, "stationlocal.js:105 n"},
{(const void*)w1419, "stationlocal.js:110 function"},
{(const void*)g1455, "stationlocal.js:128 function"}, {(const void*)w1455, "stationlocal.js:128 function"},
{(const void*)g1524, "stationwild.js:12 takeAway"}, {(const void*)w1524, "stationwild.js:12 takeAway"},
{(const void*)w1538, "stationwild.js:18 function"},
{(const void*)g1573, "stationwild.js:33 function"}, {(const void*)w1573, "stationwild.js:33 function"},
{(const void*)g1603, "stationwild.js:47 function"}, {(const void*)w1603, "stationwild.js:47 function"},
{(const void*)g1638, "stationwild.js:59 function"}, {(const void*)w1638, "stationwild.js:59 function"},
{(const void*)g1714, "stationrest.js:62 function"}, {(const void*)w1714, "stationrest.js:62 function"},
{(const void*)g1775, "stationmoonrest.js:34 function"}, {(const void*)w1775, "stationmoonrest.js:34 function"},
{(const void*)w1969, "cloudpaint.js:210 f3"},
{(const void*)f2096, "groundwork.js:11 grow3"},
{(const void*)f2117, "roadpaint.js:17 put7"},
{(const void*)f2198, "roadpaint.js:87 done2"},
{(const void*)f2207, "roadpaint.js:95 on14"}, {(const void*)w2207, "roadpaint.js:95 on14"},
{(const void*)w2228, "light.js:111 function"},
{(const void*)w2236, "light.js:127 function"},
{(const void*)w2271, "roadview.js:267 function"},
{(const void*)f2316, "roadview.js:413 drifts"},
{(const void*)f2317, "roadview.js:414 H7"},
{(const void*)f2323, "roadview.js:421 parcels"},
{(const void*)w2388, "roadview.js:554 function"},
{(const void*)w2469, "roadview.js:725 function"},
{(const void*)w2801, "nevadaview.js:137 function"},
{(const void*)f2974, "africahouses.js:31 kraalRing"},
{(const void*)f3056, "africamarket.js:63 word5"},
{(const void*)f3148, "asiaview.js:440 house3"},
{(const void*)f3215, "africaplaces.js:45 at19"},
{(const void*)f3301, "floridaview.js:322 r4"},
{(const void*)w3378, "moonlock.js:46 function"},
{(const void*)f3390, "moonlock.js:72 P15"},
{(const void*)w3453, "mooncity.js:84 function"},
{(const void*)w3474, "mooncity.js:108 function"},
{(const void*)w3590, "mooncity.js:231 function"},
{(const void*)f3636, "moonlockview.js:37 lockWalls"},
{(const void*)f3811, "japantokyo.js:76 slimtower"},
{(const void*)f3830, "japantokyo.js:128 put7"}, {(const void*)w3830, "japantokyo.js:128 put7"},
{(const void*)f3870, "japantokyo.js:176 strip6"},
{(const void*)f3939, "japansights.js:18 store3"},
{(const void*)f3972, "japansights.js:84 cranes"}, {(const void*)w3972, "japansights.js:84 cranes"},
{(const void*)w3975, "japansights.js:86 function"},
{(const void*)w3997, "japanroad.js:16 function"},
{(const void*)w4138, "earth.js:75 function"},
{(const void*)w4183, "earth.js:101 function"},
{(const void*)f4185, "earth.js:110 lookOf6"},
{(const void*)w4199, "gorge.js:13 function"},
{(const void*)w4213, "gorge.js:48 function"},
{(const void*)f4319, "roofs.js:85 slab3"},
{(const void*)w4403, "borewall.js:36 function"},
{(const void*)f4412, "borewall.js:49 M7"},
{(const void*)f4415, "borewall.js:55 free4"},
{(const void*)f4522, "canyon.js:18 canyon"},
{(const void*)w4528, "canyon.js:30 function"},
{(const void*)w4570, "form3.js:21 function"},
{(const void*)w4589, "form3.js:69 function"},
{(const void*)w4637, "form3.js:156 ring7"},
{(const void*)w4657, "form3.js:125 function"},
{(const void*)f4698, "form3.js:177 deep4"},
{(const void*)w4837, "meet.js:43 function"},
{(const void*)f4912, "gate.js:41 fit5"},
{(const void*)w5011, "skin.js:15 function"},
{(const void*)w5112, "solid.js:65 function"},
{(const void*)f5335, "rear.js:77 bar4"},
{(const void*)f5380, "strip.js:8 glyph"},
{(const void*)f5463, "stage.js:18 print"},
{(const void*)f5531, "heat.js:28 far8"},
{(const void*)f5564, "builder.js:101 door5"}, {(const void*)w5564, "builder.js:101 door5"},
{(const void*)f5586, "builder.js:14 shelf"},
{(const void*)f5691, "story.js:550 scene3"}, {(const void*)w5691, "story.js:550 scene3"},
{(const void*)w5758, "career.js:78 function"},
{(const void*)f5843, "career.js:482 leftovers"},
{(const void*)f5914, "career.js:811 verdict2"},
{(const void*)w5939, "career.js:882 function"},
{(const void*)w5985, "career.js:937 function"},
{(const void*)w6290, "shophome.js:58 function"},
{(const void*)w6323, "shophome.js:109 function"},
{(const void*)f6462, "shopshed.js:258 x"},
{(const void*)w6479, "shopshed.js:269 at"},
{(const void*)w6494, "shopshed.js:280 function"},
{(const void*)w6542, "shopacts.js:18 function"},
{(const void*)w6556, "shopacts.js:39 function"},
{(const void*)w6589, "shopacts.js:76 function"},
{(const void*)f6614, "shopacts.js:119 rub2"},
{(const void*)w6644, "shoplines.js:39 function"},
{(const void*)w6645, "shoplines.js:39 function"},
{(const void*)w6686, "shopdeal.js:88 at"},
{(const void*)w6862, "main.js:530 function"},
{(const void*)f6865, "main.js:537 go2"}, {(const void*)w6865, "main.js:537 go2"},
{(const void*)w6989, "draw.js:114 function"},
{(const void*)w7002, "draw.js:132 function"},
{(const void*)w7081, "draw.js:265 function"},
{(const void*)w7193, "dials2.js:104 max"},
{(const void*)w7274, "dials2.js:327 live"},
{(const void*)w7295, "dials2.js:369 back"},
{(const void*)w7431, "dials.js:151 oilP"},
{(const void*)w7432, "dials.js:151 oilT"},
{(const void*)w7449, "dials.js:189 back"},
{(const void*)w7594, "dials.js:446 function"},
{(const void*)w7614, "dials.js:492 unit"},
{(const void*)w7663, "clocks.js:8 function"},
{(const void*)w7853, "ready.js:26 mixc"},
{(const void*)w7915, "motion.js:93 pools"},
{(const void*)w7918, "motion.js:102 line"},
{(const void*)w8037, "threewheel.js:30 front"},
{(const void*)w8067, "traffic.js:9 function"},
{(const void*)w8070, "traffic.js:11 ov3"},
{(const void*)w8107, "traffic.js:102 nose"},
{(const void*)w8270, "traffic.js:415 back"},
{(const void*)w8328, "traffic.js:505 back"},
{(const void*)w8374, "traffic.js:597 back"},
{(const void*)w8424, "traffic.js:660 nose"},
{(const void*)w8557, "bones.js:22 SHAFT"},
{(const void*)w8619, "carpipes.js:18 nums"},
{(const void*)w8815, "bikes.js:98 function"},
{(const void*)f8997, "cars3.js:19 c2"},
{(const void*)w9033, "cars3.js:317 dash"},
{(const void*)w9192, "hoods.js:101 draw"},
{(const void*)w9200, "ends.js:4 hex2"},
{(const void*)w9214, "room.js:23 at"},
{(const void*)w9301, "eight.js:85 function"},
{(const void*)w9385, "peoples.js:48 script"},
{(const void*)w9483, "townside.js:72 function"},
{(const void*)w9593, "germanyview.js:52 whiteship"},
{(const void*)w9668, "germanydom.js:11 spikes"},
{(const void*)w9689, "germanydom.js:51 wet"},
{(const void*)f9791, "germanystation.js:38 band7"},
{(const void*)w9807, "germanystation.js:71 function"},
{(const void*)f10028, "germanysights.js:161 merlons"},
{(const void*)w10171, "germanylittles.js:48 maytree"},
{(const void*)w10184, "germanylittles.js:71 farmshop"},
{(const void*)w10297, "roadfine.js:48 songthaew"},
{(const void*)w10438, "roadclose.js:13 lane"},
{(const void*)w10475, "roadknown.js:12 step"},
{(const void*)w10481, "roadsolid.js:35 constructor"},
{(const void*)w10541, "roadhand.js:34 lane0"},
{(const void*)w10603, "roadround.js:28 past"},
{(const void*)w10627, "roadpast.js:70 nose"},
{(const void*)w10678, "traffic.js:92 zips"},
{(const void*)w10856, "figure.js:5 ease3"},
{(const void*)w11023, "wildkin.js:92 function"},
{(const void*)w11157, "stationroom.js:26 function"},
{(const void*)w11226, "roadstop.js:61 lampOn"},
{(const void*)w11242, "roadstop.js:111 r"},
{(const void*)w11248, "roadstop.js:123 function"},
{(const void*)w11328, "stationlocal.js:38 function"},
{(const void*)g11416, "stationplays.js:108 function"}, {(const void*)w11416, "stationplays.js:108 function"},
{(const void*)g11452, "stationplays.js:129 function"}, {(const void*)w11452, "stationplays.js:129 function"},
{(const void*)w11494, "stationlife.js:75 who"},
{(const void*)w11574, "stationlife.js:177 function"},
{(const void*)w11576, "stationlife.js:177 function"},
{(const void*)w11631, "stationlife.js:246 pen2"},
{(const void*)w11771, "shopwrecks.js:1 sack"},
{(const void*)w11787, "shopthings.js:1 brick"},
{(const void*)w11800, "shopthings.js:1 engineSize"},
{(const void*)w11870, "cloudpaint.js:156 wisp"},
{(const void*)w11943, "clouds.js:192 show"},
{(const void*)w11958, "weather.js:78 fits"},
{(const void*)f12079, "wild.js:145 xAt"},
{(const void*)w12246, "shopthings.js:133 robot"},
{(const void*)w12331, "cropforms.js:9 function"},
{(const void*)w12411, "light.js:51 function"},
{(const void*)w12481, "roadview.js:138 boulder"},
{(const void*)f12493, "roadview.js:151 arm3"},
{(const void*)w12555, "alpssights.js:57 malga"},
{(const void*)f12577, "alpssights.js:92 way4"},
{(const void*)w12618, "alpsvillage.js:49 foot3"},
{(const void*)w12650, "alpsland.js:18 vineyards"},
{(const void*)f12677, "alpsland.js:42 up6"},
{(const void*)w12702, "alpsregions.js:7 function"},
{(const void*)w12709, "alpsregions.js:28 species"},
{(const void*)w12725, "alpslittles.js:5 umbrella2"},
{(const void*)w12851, "nevadaview.js:46 paloverde"},
{(const void*)w12852, "nevadaview.js:46 prickly"},
{(const void*)w12923, "nevadaview.js:270 mustangs"},
{(const void*)w12956, "nevadaview.js:301 function"},
{(const void*)w13208, "nevadasights.js:122 boneyard"},
{(const void*)w13272, "nevadalittles.js:22 function"},
{(const void*)w13355, "nevadalittles.js:129 function"},
{(const void*)f13444, "nevadacity.js:78 big4"},
{(const void*)w13476, "nevada.js:7 plain4"},
{(const void*)w13571, "africalittles.js:15 shirtOf"},
{(const void*)w13710, "africaview.js:39 windpump"},
{(const void*)w13749, "africaview.js:73 function"},
{(const void*)w13891, "asiaview.js:30 rice"},
{(const void*)w13916, "asiaview.js:53 fern"},
{(const void*)w13973, "asiaview.js:255 function"},
{(const void*)f13983, "asiaview.js:280 tw"},
{(const void*)w14017, "asiaview.js:344 function"},
{(const void*)w14027, "asiaview.js:362 underlorry"},
{(const void*)w14042, "asiaview.js:386 angler"},
{(const void*)w14055, "asiaview.js:408 barber"},
{(const void*)w14061, "asiaview.js:450 function"},
{(const void*)w14145, "asiaplaces.js:201 tinlake"},
{(const void*)w14281, "africaplaces.js:198 strawhat"},
{(const void*)w14341, "africa.js:47 snow"},
{(const void*)w14361, "africa.js:117 dry"},
{(const void*)w14387, "asiabazaar.js:11 cart"},
{(const void*)w14450, "asiabazaar.js:80 function"},
{(const void*)w14455, "asia.js:5 fair"},
{(const void*)w14555, "floridaview.js:144 cruiser"},
{(const void*)w14615, "floridaview.js:213 function"},
{(const void*)w14727, "floridaplaces.js:45 share6"},
{(const void*)w14756, "floridaplaces.js:167 wallart"},
{(const void*)w14795, "floridaplaces.js:209 function"},
{(const void*)w14881, "floridaplaces.js:300 S16"},
{(const void*)w14887, "floridacity.js:8 isCity"},
{(const void*)w15116, "moontown.js:61 ramp"},
{(const void*)w15280, "moonlockview.js:60 function"},
{(const void*)w15381, "dreamview.js:54 veil2"},
{(const void*)w15399, "dreamview.js:111 function"},
{(const void*)w15410, "dreamview.js:124 bigdome"},
{(const void*)w15547, "japankit.js:189 way"},
{(const void*)w15579, "japantokyo.js:153 function"},
{(const void*)w15589, "japantokyo.js:156 function"},
{(const void*)w15593, "japantokyo.js:163 villa"},
{(const void*)w15625, "japansights.js:23 function"},
{(const void*)w15650, "japanplaces.js:36 function"},
{(const void*)w15652, "japanplaces.js:37 function"},
{(const void*)w15709, "japanplaces.js:96 reflect"},
{(const void*)w15742, "japanlittles.js:40 neon"},
{(const void*)w15747, "japanlittles.js:51 vending"},
{(const void*)w15893, "japan.js:10 plain9"},
{(const void*)f16113, "roofs.js:70 f3"},
{(const void*)w16219, "sites.js:20 r"},
{(const void*)f16353, "sites.js:219 put7"},
{(const void*)w16392, "alive.js:18 paint"},
{(const void*)w16424, "close.js:7 constructor"},
{(const void*)f16438, "close.js:19 P15"},
{(const void*)w16533, "moon.js:91 function"},
{(const void*)w16535, "moon.js:91 function"},
{(const void*)w16639, "moon.js:158 function"},
{(const void*)w16765, "form3.js:106 function"},
{(const void*)w16891, "scene.js:32 put"},
{(const void*)w16952, "scene.js:129 ready"},
{(const void*)w16980, "scene.js:181 cuts"},
{(const void*)f16986, "scene.js:186 inTun"},
{(const void*)f17022, "scene.js:207 pt"},
{(const void*)w17068, "scene.js:243 function"},
{(const void*)w17195, "scene.js:393 along"},
{(const void*)w17480, "herd.js:41 A_2"},
{(const void*)w17507, "moonview.js:56 function"},
{(const void*)w17598, "others.js:53 rested"},
{(const void*)w17769, "cab.js:6 sheet6"},
{(const void*)w17824, "glass.js:10 constructor"},
{(const void*)w17834, "glass.js:48 flake"},
{(const void*)w17999, "scene.js:468 broken"},
{(const void*)w18035, "scene.js:611 function"},
{(const void*)w18180, "strip.js:91 said"},
{(const void*)w18443, "eveningroad.js:42 card"},
{(const void*)w18461, "evening.js:45 typed"},
{(const void*)w18514, "crowd.js:137 doused"},
{(const void*)w18608, "surroundlife.js:18 function"},
{(const void*)w18630, "surroundlife.js:40 function"},
{(const void*)w18709, "surroundlife.js:124 function"},
{(const void*)w18711, "surroundlife.js:126 function"},
{(const void*)w18798, "surroundlife.js:208 function"},
{(const void*)w18852, "surround.js:63 function"},
{(const void*)w18853, "surround.js:64 function"},
{(const void*)w19019, "surround.js:247 thunder"},
{(const void*)w19062, "station.js:44 function"},
{(const void*)w19253, "announcer.js:88 speaker"},
{(const void*)w19362, "stage.js:157 function"},
{(const void*)w19416, "venue.js:89 function"},
{(const void*)w19507, "board.js:34 thin"},
{(const void*)w19515, "board.js:38 function"},
{(const void*)w19550, "roaddock.js:33 function"},
{(const void*)w19560, "roaddock.js:64 edge"},
{(const void*)w19566, "roadaid.js:11 clear"},
{(const void*)w19583, "roadaid.js:101 step"},
{(const void*)w19601, "bend.js:6 clamp30"},
{(const void*)w19683, "tour.js:53 slope"},
{(const void*)w19771, "tour.js:255 on14"},
{(const void*)w19844, "hello.js:31 function"},
{(const void*)w19845, "hello.js:31 function"},
{(const void*)w19991, "heat.js:40 wears2"},
{(const void*)w20060, "story.js:86 only"},
{(const void*)w20112, "story.js:179 log"},
{(const void*)w20139, "story.js:235 act"},
{(const void*)w20232, "story.js:377 lines"},
{(const void*)w20260, "story.js:431 lines"},
{(const void*)w20276, "story.js:448 log"},
{(const void*)w20294, "story.js:502 out7"},
{(const void*)w20445, "career.js:315 spare3"},
{(const void*)w20548, "career.js:499 ok"},
{(const void*)w20580, "career.js:505 ok"},
{(const void*)w20659, "career.js:611 function"},
{(const void*)w20672, "career.js:630 dial"},
{(const void*)w20699, "career.js:652 net4"},
{(const void*)w20905, "career.js:1056 function"},
{(const void*)w20964, "careerrun.js:73 far"},
{(const void*)w20965, "careerrun.js:75 feel"},
{(const void*)w20985, "careerrun.js:116 result"},
{(const void*)w20995, "careerrun.js:130 blip"},
{(const void*)w21021, "shoprudy.js:63 function"},
{(const void*)w21038, "shoprudy.js:70 function"},
{(const void*)w21046, "shoprudy.js:72 function"},
{(const void*)w21141, "shopollie.js:1 answer"},
{(const void*)w21165, "shopunder.js:8 board8"},
{(const void*)w21200, "shopollie.js:77 function"},
{(const void*)w21301, "shopollie.js:183 function"},
{(const void*)w21310, "shopollie.js:184 function"},
{(const void*)w21317, "shopollie.js:187 at"},
{(const void*)w21396, "shopdrive.js:64 function"},
{(const void*)w21406, "shopdrive.js:70 lift5"},
{(const void*)w21425, "shophome.js:27 cold2"},
{(const void*)w21468, "shophome.js:92 function"},
{(const void*)w21524, "shophome.js:136 function"},
{(const void*)w21552, "shopshed.js:5 rng6"},
{(const void*)w21643, "shopshed.js:114 play"},
{(const void*)w21673, "shopshed.js:213 function"},
{(const void*)w21762, "shoplife.js:30 at"},
{(const void*)w21766, "shoplife.js:31 at"},
{(const void*)w21797, "shoplife.js:40 at"},
{(const void*)w21805, "shoplife.js:44 function"},
{(const void*)w21830, "shoplife.js:55 function"},
{(const void*)w21839, "shoplife.js:57 function"},
{(const void*)w21919, "shopsound.js:67 silence"},
{(const void*)w21959, "shop.js:56 h"},
{(const void*)w21982, "shop.js:77 draw"},
{(const void*)w21997, "shop.js:92 function"},
{(const void*)w22044, "shopview.js:22 room"},
{(const void*)w22100, "shopdeal.js:54 function"},
{(const void*)w22132, "shopbig.js:5 puff2"},
{(const void*)w22364, "firstevening.js:162 spot"},
{(const void*)w22458, "tin.js:102 pack"},
{(const void*)w22676, "weekcard.js:160 function"},
{(const void*)w22677, "weekcard.js:161 function"},
{(const void*)w22752, "storynear.js:85 patch5"},
{(const void*)w22987, "storyart.js:172 clockhand"},
{(const void*)w23054, "storyart.js:196 function"},
{(const void*)w23111, "storyart.js:215 function"},
{(const void*)w23128, "storyart.js:222 live"},
{(const void*)w23293, "roadcards.js:56 pack"},
{(const void*)w23404, "careerview.js:72 scene"},
{(const void*)w23415, "careerview.js:81 save"},
{(const void*)w23416, "careerview.js:82 tell"},
{(const void*)w23423, "careerview.js:95 function"},
{(const void*)w23432, "careerview.js:110 function"},
{(const void*)w23439, "careerview.js:122 function"},
{(const void*)w23449, "careerview.js:134 draw"},
{(const void*)w23551, "careerview.js:247 function"},
{(const void*)w23623, "main.js:21 function"},
{(const void*)w23661, "main.js:113 oldBest"},
{(const void*)w23789, "main.js:313 homeland"},
{(const void*)f23829, "main.js:352 dn"},
{(const void*)w23839, "main.js:372 function"},
{(const void*)w23861, "main.js:394 function"},
{(const void*)w23921, "main.js:434 function"},
{(const void*)w23935, "main.js:440 function"},
{(const void*)w23939, "main.js:447 onHands"},
{(const void*)w24000, "main.js:486 function"},
{(const void*)w24056, "main.js:552 rebuild"},
{(const void*)w24064, "main.js:557 controls"},
{(const void*)w24088, "main.js:561 chosenIn"},
{(const void*)w24213, "main.js:670 beside7"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
