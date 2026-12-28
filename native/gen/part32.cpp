#include "game.hpp"
// free4 521
bool f3(Value a2_6194, Value b_6195, bool all6_6196, Value items_6186) { 
return !truthy(({ const Value t35 = items_6186; ({ const Value t36[] = {Value(function(w4, "", 1, {Value(all6_6196), b_6195, a2_6194}, 2))}; invoke(t35, NM(8), SITE(13), t36, uint32_t(1)); }); }));
}
// function 8122
Value w58(const Call& c) { (void)c;   const Value kit5_6402 = c.fn->held_()[0]; const Value Rh_6417 = c.fn->held_()[1];   
return f61(kit5_6402, TX(58), listed({Value((num(element(Rh_6417, 0.0)) - 0.02)), element(Rh_6417, 1.0)}), false, undefined);
}
// bubble 8140
Value w59(const Call& c) { Globals& G = *now_; (void)c;     Value K_6486 = c[0]; const Value t620 = listOf(c[1]); Value X_6487 = element(t620, 0.0); Value Y_6488 = element(t620, 1.0); Value R3_6489 = c[2]; Value col_6490 = c[3]; Value n3_6491 = c[4]; Value dark4_6492 = c[5]; 
const Value t621 = K_6486; needObject(t621); Value c2_6493 = get(t621, NM(127), SITE(432)); Value w_6494 = get(t621, NM(32), SITE(433)); bool big3_6495 = less(w_6494, Value(0.11), 0);
(void)({ const Value t622 = c2_6493; invoke(t622, NM(148), SITE(434), nullptr, uint32_t(0)); });
(void)({ const Value t623 = c2_6493; ({ const Value t624[] = {Value((num(X_6487) - (num(R3_6489) * 0.62))), Value((num(Y_6488) - (num(R3_6489) * 0.86)))}; invoke(t623, NM(149), SITE(435), t624, uint32_t(2)); }); });
(void)({ const Value t625 = c2_6493; ({ const Value t626[] = {add(X_6487, Value((num(R3_6489) * 0.56))), Value((num(Y_6488) - (num(R3_6489) * 0.9)))}; invoke(t625, NM(62), SITE(436), t626, uint32_t(2)); }); });
(void)({ const Value t627 = col_6490; set(c2_6493, NM(146), t627, SITE(437)); t627; });
(void)({ const Value t629 = ({ const Value t628[] = {Value(0.05), Value((1.1 * num(w_6494)))}; call(G.max_241, undefined, t628, uint32_t(2)); }); set(c2_6493, NM(147), t629, SITE(438)); t629; });
(void)({ const Value t630 = c2_6493; invoke(t630, NM(150), SITE(439), nullptr, uint32_t(0)); });
(void)({ const Value t631 = c2_6493; invoke(t631, NM(148), SITE(440), nullptr, uint32_t(0)); });
(void)({ const Value t632 = c2_6493; ({ const Value t633[] = {X_6487, Y_6488, R3_6489, Value(0.0), Value(G.TAU4_237)}; invoke(t632, NM(162), SITE(441), t633, uint32_t(5)); }); });
(void)({ const Value t636 = (truthy(dark4_6492) ? TX(59) : glue({TX(42), Value(double(i32((178.0 + (77.0 * num(n3_6491)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_6491)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_6491)))) | i32(0.0))), TX(25), ({ const Value t634 = Value((0.15 + (0.16 * num(n3_6491)))); ({ const Value t635[] = {Value(3.0)}; invoke(t634, NM(81), SITE(442), t635, uint32_t(1)); }); }), TX(43)})); set(c2_6493, NM(49), t636, SITE(443)); t636; });
(void)({ const Value t637 = c2_6493; invoke(t637, NM(74), SITE(444), nullptr, uint32_t(0)); });
(void)({ const Value t638 = TX(60); set(c2_6493, NM(146), t638, SITE(445)); t638; });
(void)({ const Value t640 = ({ const Value t639[] = {Value(0.011), Value((0.8 * num(w_6494)))}; call(G.max_241, undefined, t639, uint32_t(2)); }); set(c2_6493, NM(147), t640, SITE(446)); t640; });
(void)({ const Value t641 = c2_6493; invoke(t641, NM(150), SITE(447), nullptr, uint32_t(0)); });
if (big3_6495) {
{
(void)({ const Value t642 = c2_6493; invoke(t642, NM(148), SITE(448), nullptr, uint32_t(0)); });
(void)({ const Value t643 = c2_6493; ({ const Value t644[] = {X_6487, Y_6488, Value((num(R3_6489) * 0.8)), Value(1.75), Value(2.65)}; invoke(t643, NM(162), SITE(449), t644, uint32_t(5)); }); });
(void)({ const Value t645 = TX(61); set(c2_6493, NM(146), t645, SITE(450)); t645; });
(void)({ const Value t647 = ({ const Value t646[] = {Value(0.018), Value((0.9 * num(w_6494)))}; call(G.max_241, undefined, t646, uint32_t(2)); }); set(c2_6493, NM(147), t647, SITE(451)); t647; });
(void)({ const Value t648 = c2_6493; invoke(t648, NM(150), SITE(452), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gun 8591
Value w133(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value it_6530 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6]; const Value area5_6523 = c.fn->held_()[7];   
(void)({ Value t1156 = listed({listed({Value((num(x_6528) - 0.01)), Value((num(y_6529) - 0.1))}), listed({add(x_6528, Value(0.02)), add(y_6529, Value(0.01))})}); f63(t1156, 0.045, ({ const Value t1155[] = {TX(46)}; call(tint4_6520, undefined, t1155, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)f62(Value((num(x_6528) - 0.04)), y_6529, 0.17, 0.085, it_6530, undefined, area5_6523);
(void)({ Value t1158 = listed({listed({add(x_6528, Value(0.13)), add(y_6529, Value(0.042))}), listed({add(x_6528, Value(0.2)), add(y_6529, Value(0.042))})}); f63(t1158, 0.03, ({ const Value t1157[] = {TX(128)}; call(tint4_6520, undefined, t1157, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// function 9440
Value w198(const Call& c) { (void)c;   const Value sh2_6904 = c.fn->held_()[0];  Value u_6906 = c[0]; 
double w_6907 = 0.016;
double y_6908 = Jmax(0.012, num(u_6906));
{ double i_6909 = 0.0;
for (; ({ double t1832 = i_6909; less(Value(t1832), lengthOf(sh2_6904, SITE(1118)), 0); }); (i_6909 = (i_6909 + 1.0))) {
{
const Value t1833 = listOf(element(sh2_6904, i_6909)); Value a2_6910 = element(t1833, 0.0); Value b_6911 = element(t1833, 1.0); const Value t1835 = listOf(element(sh2_6904, ({ double t1834 = (i_6909 + 1.0); Jmod(t1834, num(lengthOf(sh2_6904, SITE(1119)))); }))); Value p_6912 = element(t1835, 0.0); Value q2_6913 = element(t1835, 1.0);
if (({ bool t1836 = less(b_6911, Value(y_6908), 2); (t1836 == less(q2_6913, Value(y_6908), 2)); })) {
continue;
}
(void)(w_6907 = ({ double t1839 = w_6907; Jmax(t1839, std::fabs(num(add(a2_6910, Value(({ double t1838 = ({ double t1837 = (num(p_6912) - num(a2_6910)); (t1837 * (y_6908 - num(b_6911))); }); (t1838 / (num(q2_6913) - num(b_6911))); })))))); }));
}
} }
return Value(w_6907);
}
// function 9510
Value w206(const Call& c) { (void)c;     Value a2_6973 = c[0]; Value b_6974 = c[1]; 
return Value(({ const double t1917 = ({ Value t1915 = element(a2_6973, 0.0); (num(t1915) - num(element(b_6974, 0.0))); }); truthy(t1917) ? t1917 : ({ Value t1916 = element(a2_6973, 1.0); (num(t1916) - num(element(b_6974, 1.0))); }); }));
}
// half5 9511
Value f208(Value l_6978) { 
Value r_6979 = Value(array());
for (Walk t1925(l_6978); t1925.next();) { Value q2_6980 = t1925.now();
{
while ((less(lengthOf(r_6979, SITE(1193)), Value(1.0), 1) && (({ Value t1926 = element(r_6979, (num(lengthOf(r_6979, SITE(1194))) - 2.0)); f207(t1926, element(r_6979, (num(lengthOf(r_6979, SITE(1195))) - 1.0)), q2_6980); }) <= 0.0))) {
(void)({ const Value t1927 = r_6979; invoke(t1927, NM(350), SITE(1196), nullptr, uint32_t(0)); });
}
(void)({ const Value t1928 = r_6979; ({ const Value t1929[] = {q2_6980}; invoke(t1928, NM(5), SITE(1197), t1929, uint32_t(1)); }); });
}
}
(void)({ const Value t1930 = r_6979; invoke(t1930, NM(350), SITE(1198), nullptr, uint32_t(0)); });
return r_6979;
}
// truss 9967
Value w249(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_7323 = c[0]; Value q2_7324 = c[1]; Value n3_7325 = c[2]; Value colour_7326 = c[3]; Value t2362 = c[4]; if (t2362.undef()) t2362 = Value(0.8); Value w_7327 = t2362; 
Value l_7328 = listed({p_7323, q2_7324});
{ double e_7334 = 0.0;
for (; less(Value(e_7334), n3_7325, 0); (e_7334 = (e_7334 + 1.0))) {
(void)({ const Value t2364 = l_7328; ({ const Value t2365[] = {listed({f250(p_7323, (e_7334 / num(n3_7325))), f250(q2_7324, ((e_7334 + 1.0) / num(n3_7325)))}), listed({f250(q2_7324, (e_7334 / num(n3_7325))), f250(p_7323, ((e_7334 + 1.0) / num(n3_7325)))})}; invoke(t2364, NM(5), SITE(1394), t2365, uint32_t(2)); }); });
} }
(void)({ const Value t2366 = P14_7213->v; ({ const Value t2367[] = {l_7328, colour_7326, w_7327}; invoke(t2366, NM(372), SITE(1395), t2367, uint32_t(3)); }); });
return undefined;
}
// Y 12291
double f330(Value b_8115, Value y_8080, Value m3_8081) { 
return (num(y_8080) - (num(b_8115) * num(m3_8081)));
}
// h4 16023
Value f375(double n3_8503, Value sd_8488, Box* g_8492) { Globals& G = *now_; 
return ({ const Value t4942[] = {sd_8488, Value((1740.0 + n3_8503)), g_8492->v}; call(G.hash_28, undefined, t4942, uint32_t(3)); });
}
// place7 18099
bool f402(Value x2_8777, Value len_8778, double gap3_8779, Value L2_8613, Value taken_8652) { 
double a2_8780 = ((num(x2_8777) - (num(len_8778) / 2.0)) - gap3_8779); Value b_8781 = add(add(x2_8777, Value((num(len_8778) / 2.0))), Value(gap3_8779));
if (truthy(({ const bool t5546 = ((a2_8780 < 150.0) || less(b_8781, Value((num(L2_8613) - 150.0)), 1)); t5546 ? Value(t5546) : ({ const Value t5544 = taken_8652; ({ const Value t5545[] = {Value(function(w403, "", 1, {Value(a2_8780), b_8781}, 2))}; invoke(t5544, NM(8), SITE(3386), t5545, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5547 = taken_8652; ({ const Value t5548[] = {listed({Value(a2_8780), b_8781})}; invoke(t5547, NM(5), SITE(3387), t5548, uint32_t(1)); }); });
return true;
}
// function 18181
Value w424(const Call& c) { (void)c;   Box* x2_8831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8843 = c[0]; 
return ({ const Value t5621 = ({ const Value t5618 = get(q2_8843, NM(567), SITE(3435)); !truthy(t5618) ? t5618 : Value(({ Value t5617 = x2_8831->v; less(t5617, Value((num(get(q2_8843, NM(0), SITE(3436))) - 90.0)), 1); })); }); !truthy(t5621) ? t5621 : Value(({ Value t5620 = x2_8831->v; less(t5620, add(({ Value t5619 = get(q2_8843, NM(0), SITE(3437)); add(t5619, get(q2_8843, NM(11), SITE(3438))); }), Value(90.0)), 0); })); });
}
// wished 17901
Value f459(Value c2_8962, Box* seed2_8541, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545) { Globals& G = *now_; 
Value p_8964 = f457(c2_8962, journeys9_8551, JOURNEYS_8545, seed2_8541); Value pt_8965 = f460(p_8964, REG_8544); Value ct_8966 = f460(c2_8962, REG_8544); Value a2_8967 = (truthy(pt_8965) ? f458(f457(p_8964, journeys9_8551, JOURNEYS_8545, seed2_8541), REG_8544, seed2_8541) : f458(p_8964, REG_8544, seed2_8541)); Value b_8968 = (truthy(ct_8966) ? f458(f456(c2_8962, journeys9_8551, JOURNEYS_8545, seed2_8541), REG_8544, seed2_8541) : f458(c2_8962, REG_8544, seed2_8541));
Value far6_8971 = (truthy(ct_8966) ? f456(c2_8962, journeys9_8551, JOURNEYS_8545, seed2_8541) : (truthy(pt_8965) ? f457(p_8964, journeys9_8551, JOURNEYS_8545, seed2_8541) : c2_8962)); Value low9_8972 = ({ const Value t5756 = ({ const Value t5751 = f462(p_8964, REG_8544); truthy(t5751) ? t5751 : f462(c2_8962, REG_8544); }); truthy(t5756) ? t5756 : ({ const Value t5755 = ({ const Value t5752 = pt_8965; truthy(t5752) ? t5752 : ct_8966; }); !truthy(t5755) ? t5755 : ({ const Value t5754 = ({ const Value t5753 = f461(p_8964, REG_8544); truthy(t5753) ? t5753 : f461(c2_8962, REG_8544); }); truthy(t5754) ? t5754 : f461(far6_8971, REG_8544); }); }); });
if (truthy(low9_8972)) {
return Value((truthy(({ const Value t5762 = listed({p_8964, c2_8962, far6_8971}); ({ const Value t5763[] = {Value(function(w463, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2))}; invoke(t5762, NM(8), SITE(3569), t5763, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5757[] = {seed2_8541->v, Value(32.0), get(c2_8962, NM(470), SITE(3562)), get(c2_8962, NM(302), SITE(3563))}; call(G.hash_28, undefined, t5757, uint32_t(4)); })))) : (truthy(({ const Value t5760 = listed({p_8964, c2_8962, far6_8971}); ({ const Value t5761[] = {Value(function(w464, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2))}; invoke(t5760, NM(8), SITE(3568), t5761, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5758[] = {seed2_8541->v, Value(32.0), get(c2_8962, NM(470), SITE(3564)), get(c2_8962, NM(302), SITE(3565))}; call(G.hash_28, undefined, t5758, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5759[] = {seed2_8541->v, Value(32.0), get(c2_8962, NM(470), SITE(3566)), get(c2_8962, NM(302), SITE(3567))}; call(G.hash_28, undefined, t5759, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5764 = pt_8965; truthy(t5764) ? t5764 : ct_8966; }))) {
return ({ const Value t5765[] = {a2_8967, b_8968, Value((truthy(pt_8965) ? 0.53 : 0.47))}; call(G.mix_25, undefined, t5765, uint32_t(3)); });
}
return Value((({ Value t5768 = get(p_8964, NM(291), SITE(3573)); equal(t5768, get(c2_8962, NM(291), SITE(3574))); }) ? (num(add(a2_8967, b_8968)) / 2.0) : (Jmin(num(a2_8967), num(b_8968)) + ({ double t5767 = std::fabs((num(a2_8967) - num(b_8968))); (t5767 * num(({ const Value t5766 = get((less(a2_8967, b_8968, 1) ? element(REG_8544->v, get(p_8964, NM(291), SITE(3570))) : element(REG_8544->v, get(c2_8962, NM(291), SITE(3571)))), NM(98), SITE(3572)); !t5766.none() ? t5766 : Value(0.42); }))); }))));
}
Value w459(const Call& c) { (void)c; Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f459(c[0], seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545)); }
// chapter2 18286
Value f485(double id_9016, Box* chapters_8553, Box* build7_8577) { 
return f444(chapters_8553->v, Value(id_9016), build7_8577->v, 40.0);
}
// put5 18361
Value f496(Value s2_9067, Value p_9068, Value q2_9069, Value r_9064) { Globals& G = *now_; 
Value A3_9070 = element(G.SHAPES_35, p_9068); Value B8_9071 = element(G.SHAPES_35, q2_9069);
if (({ Value t5914 = get(A3_9070, NM(304), SITE(3707)); !equal(t5914, get(B8_9071, NM(304), SITE(3708))); })) {
(void)({ const Value t5915 = r_9064; ({ const Value t5916[] = {made(SHAPE(64), {Value((num(s2_9067) - num(({ const Value t5917[] = {p_9068, q2_9069}; call(G.taper_56, undefined, t5917, uint32_t(2)); })))), Value(1.0), get(A3_9070, NM(304), SITE(3709)), get(B8_9071, NM(304), SITE(3710))})}; invoke(t5915, NM(5), SITE(3711), t5916, uint32_t(1)); }); });
}
if (({ Value t5918 = get(A3_9070, NM(361), SITE(3712)); !equal(t5918, get(B8_9071, NM(361), SITE(3713))); })) {
(void)({ const Value t5919 = r_9064; ({ const Value t5920[] = {made(SHAPE(64), {add(s2_9067, ({ const Value t5921[] = {p_9068, q2_9069}; call(G.taper_56, undefined, t5921, uint32_t(2)); })), Value((-1.0)), get(B8_9071, NM(361), SITE(3714)), get(A3_9070, NM(361), SITE(3715))})}; invoke(t5919, NM(5), SITE(3716), t5920, uint32_t(1)); }); });
}
return undefined;
}
// of2 18394
Value f501(Value s2_9087, Value f3_9088, Box* blend3_8585, Box* REG_8544, Box* find_8581, Box* EDGE4_8584, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
const Value t5935 = listOf(f489(s2_9087, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); Value a2_9089 = element(t5935, 0.0); Value b_9090 = element(t5935, 1.0); Value t_9091 = element(t5935, 2.0);
return (truthy(t_9091) ? ({ const Value t5936[] = {({ const Value t5937[] = {element(REG_8544->v, a2_9089), a2_9089}; call(f3_9088, undefined, t5937, uint32_t(2)); }), ({ const Value t5938[] = {element(REG_8544->v, b_9090), b_9090}; call(f3_9088, undefined, t5938, uint32_t(2)); }), t_9091}; call(G.mix_25, undefined, t5936, uint32_t(3)); }) : ({ const Value t5939[] = {element(REG_8544->v, a2_9089), a2_9089}; call(f3_9088, undefined, t5939, uint32_t(2)); }));
}
Value w501(const Call& c) { (void)c; Box* blend3_8585 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE4_8584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f501(c[0], c[1], blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// tempAt 18402
double f506(Value s2_9098, Value h4_9099, Value t_9100, Value w_9101, Box* day0_8549, Box* of2_8595, Box* land_8543, Box* blend3_8585, Box* REG_8544, Box* find_8581, Box* EDGE4_8584, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
double day17_9102 = Jmod(num(add(day0_8549->v, Value((num(t_9100) / 24.0)))), 365.0); Value dry6_9103 = f501(s2_9098, Value(function(w507, "", 1, {}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); Value warm14_9104 = f501(s2_9098, Value(function(w508, "", 1, {}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); Value sea_9105 = f501(s2_9098, Value(function(w509, "", 1, {}, 2)), blend3_8585, REG_8544, find_8581, EDGE4_8584, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); Value clim_9106 = ({ const Value t5960 = get(land_8543->v, NM(621), SITE(3739)); truthy(t5960) ? t5960 : listed({Value(9.0), Value(9.5)}); });
double season5_9107 = ({ Value t5964 = element(clim_9106, 0.0); (num(t5964) - ({ double t5963 = ({ Value t5961 = element(clim_9106, 1.0); (num(t5961) * std::cos(((((day17_9102 - 20.0) / 365.0) * 2.0) * G.PI3_556))); }); (t5963 * num(({ const Value t5962[] = {Value(1.0), Value(0.65), sea_9105}; call(G.mix_25, undefined, t5962, uint32_t(3)); }))); })); }); double daily_9108 = ({ double t5970 = ({ double t5969 = ({ double t5967 = (-std::cos(({ double t5965 = (((Jmod(num(t_9100), 24.0) - 3.0) / 24.0) * 2.0); (t5965 * G.PI3_556); }))); (t5967 * num(({ const Value t5966[] = {Value(4.5), Value(9.0), dry6_9103}; call(G.mix_25, undefined, t5966, uint32_t(3)); }))); }); (t5969 * num(({ const Value t5968[] = {Value(1.0), Value(0.55), sea_9105}; call(G.mix_25, undefined, t5968, uint32_t(3)); }))); }); (t5970 * (1.0 - (0.6 * num(get(w_9101, NM(333), SITE(3740)))))); });
return ({ double t5972 = ({ Value t5971 = add(add(Value(season5_9107), warm14_9104), Value(daily_9108)); (num(t5971) - (0.0065 * num(h4_9099))); }); (t5972 - (2.5 * num(get(w_9101, NM(293), SITE(3741))))); });
}
// function 18403
Value w508(const Call& c) { (void)c;     Value R3_9110 = c[0]; 
return ({ const Value t5973 = get(R3_9110, NM(622), SITE(3743)); !t5973.none() ? t5973 : Value((truthy(get(R3_9110, NM(594), SITE(3744))) ? 9.0 : 0.0)); });
}
// function 23190
Value w601(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_9954 = c.fn->held_()[0]; const Value elb_9955 = c.fn->held_()[1]; const Value q2_9904 = c.fn->held_()[2]; const Value leap3_9939 = c.fn->held_()[3]; const bool step3_9912 = truthy(c.fn->held_()[4]); const double ph_9938 = num(c.fn->held_()[5]); const Value OFF5_9941 = c.fn->held_()[6]; const Value o_9903 = c.fn->held_()[7]; const Value duty_9942 = c.fn->held_()[8]; const double down5_9944 = num(c.fn->held_()[9]); const bool fine_9913 = truthy(c.fn->held_()[10]); const Value id_9910 = c.fn->held_()[11]; const double rise_9946 = num(c.fn->held_()[12]); const Value sit2_9947 = c.fn->held_()[13]; const Value itch_9930 = c.fn->held_()[14]; const Value T4_9911 = c.fn->held_()[15];  Value i_9996 = c[0]; 
bool hind_9997 = less(i_9996, Value(2.0), 0); bool far6_9998 = !truthy(double(i32(num(i_9996)) & i32(1.0)));
Value top2_9999 = (hind_9997 ? hip_9954 : elb_9955);
Value rest5_10000 = (hind_9997 ? get(q2_9904, NM(132), SITE(5229)) : get(q2_9904, NM(743), SITE(5230))); Value H5_10001 = element(rest5_10000, 1.0); Value X02_10002 = add(add(element(rest5_10000, 0.0), Value((hind_9997 ? (-0.05) : 0.01))), Value((far6_9998 ? (hind_9997 ? 0.07 : (-0.06)) : 0.0))); Value w_10003 = (hind_9997 ? get(q2_9904, NM(744), SITE(5231)) : get(q2_9904, NM(390), SITE(5232)));
Value fx2_10004 = X02_10002; Value fy2_10005 = Value(0.0);
if (truthy(leap3_9939)) {
{
double e_10012 = (far6_9998 ? 0.06 : 0.0);
if (hind_9997) {
{
(void)(fx2_10004 = ({ Value t8003 = fx2_10004; add(t8003, Value((num(({ const Value t8002[] = {Value((-0.36)), Value(0.16), leap3_9939}; call(G.mix_25, undefined, t8002, uint32_t(3)); })) - e_10012))); }));
(void)(fy2_10005 = Value((num(({ const Value t8004[] = {Value(0.04), Value(0.3), leap3_9939}; call(G.mix_25, undefined, t8004, uint32_t(3)); })) * num(H5_10001))));
}
} else {
{
(void)(fx2_10004 = ({ Value t8006 = fx2_10004; add(t8006, add(({ const Value t8005[] = {Value(0.02), Value(0.26), leap3_9939}; call(G.mix_25, undefined, t8005, uint32_t(3)); }), Value(e_10012))); }));
(void)(fy2_10005 = Value((num(({ const Value t8007[] = {Value(0.42), Value(0.06), leap3_9939}; call(G.mix_25, undefined, t8007, uint32_t(3)); })) * num(H5_10001))));
}
}
}
} else {
if (step3_9912) {
{
Value f3_10013 = ({ const Value t8008[] = {add(Value(ph_9938), element(OFF5_9941, i_9996)), ({ const Value t8009[] = {q2_9904, get(o_9903, NM(100), SITE(5233)), duty_9942}; call(G.reach__746, undefined, t8009, uint32_t(3)); }), duty_9942, Value(((hind_9997 ? 0.1 : 0.13) * (truthy(get(o_9903, NM(100), SITE(5234))) ? 1.7 : 1.0)))}; call(G.foot__749, undefined, t8008, uint32_t(4)); });
(void)(fx2_10004 = ({ Value t8010 = fx2_10004; add(t8010, element(f3_10013, 0.0)); }));
(void)(fy2_10005 = ({ Value t8011 = fy2_10005; add(t8011, element(f3_10013, 1.0)); }));
(void)(top2_9999 = listed({({ Value t8012 = element(top2_9999, 0.0); add(t8012, Value((num(element(f3_10013, 0.0)) * (hind_9997 ? 0.12 : 0.3)))); }), element(top2_9999, 1.0)}));
}
} else {
if ((!truthy(down5_9944) && fine_9913)) {
(void)(fx2_10004 = ({ Value t8014 = fx2_10004; add(t8014, Value(((num(({ const Value t8013[] = {id_9910, add(Value(60.0), i_9996)}; call(G.hash_28, undefined, t8013, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8015 = !hind_9997; !t8015 ? Value(t8015) : Value(rise_9946); }))) {
{
(void)(fy2_10005 = add(fy2_10005, Value(rise_9946)));
(void)(fx2_10004 = add(fx2_10004, Value(0.06)));
}
}
if (truthy(({ const Value t8016 = get(o_9903, NM(738), SITE(5235)); !truthy(t8016) ? t8016 : Value(hind_9997); }))) {
(void)(fx2_10004 = ({ Value t8017 = fx2_10004; add(t8017, Value((0.16 * num(get(o_9903, NM(738), SITE(5236)))))); }));
}
if (truthy(({ const Value t8018 = sit2_9947; !truthy(t8018) ? t8018 : Value(hind_9997); }))) {
{
Value hk_10014 = listed({add(add(element(top2_9999, 0.0), Value(0.06)), Value((far6_9998 ? 0.07 : 0.0))), Value((num(element(w_10003, 2.0)) * 1.3))}); Value kn2_10015 = listed({add(({ Value t8019 = element(top2_9999, 0.0); add(t8019, Value((0.36 * num(H5_10001)))); }), Value((far6_9998 ? 0.06 : 0.0))), ({ Value t8020 = element(top2_9999, 1.0); add(t8020, Value((0.28 * num(H5_10001)))); })});
return made(SHAPE(77), {Value(far6_9998), Value(hind_9997), listed({top2_9999, kn2_10015, hk_10014, listed({({ Value t8021 = element(hk_10014, 0.0); add(t8021, Value((0.14 * num(H5_10001)))); }), element(w_10003, 2.0)}), listed({({ Value t8022 = element(hk_10014, 0.0); add(t8022, Value((0.34 * num(H5_10001)))); }), Value((num(element(w_10003, 3.0)) * 0.8))})}), listed({Value((num(element(w_10003, 0.0)) * 1.15)), Value((num(element(w_10003, 1.0)) * 1.7)), Value((num(element(w_10003, 2.0)) * 1.2)), element(w_10003, 2.0), element(w_10003, 3.0)})});
}
}
if (truthy(down5_9944)) {
{
if (hind_9997) {
{
Value hk_10017 = listed({Value((num(add(element(get(q2_9904, NM(132), SITE(5237)), 0.0), Value(0.02))) - (far6_9998 ? (-0.08) : 0.0))), add(element(w_10003, 2.0), Value(0.01))});
return made(SHAPE(77), {Value(far6_9998), Value(hind_9997), listed({top2_9999, ({ const Value t8023[] = {element(top2_9999, 0.0), element(top2_9999, 1.0), element(hk_10017, 0.0), element(hk_10017, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_743, undefined, t8023, uint32_t(7)); }), hk_10017, listed({({ Value t8024 = element(hk_10017, 0.0); add(t8024, Value((num(H5_10001) * 0.36))); }), element(w_10003, 2.0)}), listed({({ Value t8025 = element(hk_10017, 0.0); add(t8025, Value((num(H5_10001) * 0.42))); }), Value((num(element(w_10003, 3.0)) * 0.8))})}), listed({Value((num(element(w_10003, 0.0)) * 1.1)), Value((num(element(w_10003, 1.0)) * 1.2)), element(w_10003, 2.0), element(w_10003, 2.0), element(w_10003, 3.0)})});
}
}
Value kn2_10016 = listed({add(({ Value t8026 = element(get(q2_9904, NM(743), SITE(5238)), 0.0); add(t8026, Value((num(H5_10001) * 0.34))); }), Value((far6_9998 ? 0.1 : 0.0))), add(element(w_10003, 2.0), Value(0.01))});
return made(SHAPE(77), {Value(far6_9998), Value(hind_9997), listed({top2_9999, listed({({ const Value t8027[] = {element(top2_9999, 0.0), element(kn2_10016, 0.0), Value(0.55)}; call(G.mix_25, undefined, t8027, uint32_t(3)); }), ({ const Value t8028[] = {element(top2_9999, 1.0), element(kn2_10016, 1.0), Value(0.7)}; call(G.mix_25, undefined, t8028, uint32_t(3)); })}), kn2_10016, listed({Value(({ Value t8029 = element(kn2_10016, 0.0); (num(t8029) - (num(H5_10001) * 0.3)); })), Value((num(element(w_10003, 2.0)) * 0.9))}), listed({Value(({ Value t8030 = element(kn2_10016, 0.0); (num(t8030) - (num(H5_10001) * 0.36)); })), Value((num(element(w_10003, 3.0)) * 0.7))})}), listed({element(w_10003, 0.0), element(w_10003, 1.0), Value((num(element(w_10003, 1.0)) * 0.9)), element(w_10003, 2.0), element(w_10003, 3.0)})});
}
}
double turn4_10006 = 0.0;
if (truthy(({ const Value t8031 = get(o_9903, NM(123), SITE(5239)); !truthy(t8031) ? t8031 : Value(equal(i_9996, Value(1.0))); }))) {
{
(void)(fx2_10004 = Value(({ Value t8032 = element(get(q2_9904, NM(132), SITE(5240)), 0.0); (num(t8032) - (0.62 * num(H5_10001))); })));
(void)(fy2_10005 = Value((num(H5_10001) * 0.78)));
(void)(turn4_10006 = 1.35);
}
}
if (truthy(({ const Value t8033 = itch_9930; !truthy(t8033) ? t8033 : Value(equal(i_9996, Value(1.0))); }))) {
{
(void)(fx2_10004 = ({ const Value t8034[] = {fx2_10004, add(element(get(q2_9904, NM(743), SITE(5241)), 0.0), Value(0.12)), itch_9930}; call(G.mix_25, undefined, t8034, uint32_t(3)); }));
(void)(fy2_10005 = ({ const Value t8035[] = {fy2_10005, Value((0.86 + (0.05 * num(({ const Value t8036[] = {Value((num(T4_9911) * 40.0))}; call(G.sin3_711, undefined, t8036, uint32_t(1)); }))))), itch_9930}; call(G.mix_25, undefined, t8035, uint32_t(3)); }));
(void)(turn4_10006 = ((-1.2) * num(itch_9930)));
}
}
double pn_10007 = (truthy(get(q2_9904, NM(742), SITE(5242))) ? 0.085 : 0.075); double up6_10008 = ({ Value t8038 = fy2_10005; (num(t8038) - (truthy(({ const double t8037 = rise_9946; !truthy(t8037) ? Value(t8037) : Value(!hind_9997); })) ? rise_9946 : 0.0)); });
if (hind_9997) {
{
Value lean4_10018 = ({ Value t8040 = add(({ const Value t8039[] = {Value(((num(X02_10002) - num(fx2_10004)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp_24, undefined, t8039, uint32_t(3)); }), Value((up6_10008 * 1.6))); add(t8040, Value(turn4_10006)); }); double Mt_10019 = (num(H5_10001) * (truthy(get(q2_9904, NM(742), SITE(5243))) ? 0.3 : 0.33)); Value ft2_10020 = listed({Value(((num(fx2_10004) - 0.02) - (0.25 * up6_10008))), add(fy2_10005, Value(pn_10007))}); Value hk_10021 = listed({Value(({ Value t8043 = ({ Value t8042 = element(ft2_10020, 0.0); add(t8042, Value((num(({ const Value t8041[] = {lean4_10018}; call(G.sin3_711, undefined, t8041, uint32_t(1)); })) * Mt_10019))); }); (num(t8043) - (truthy(get(q2_9904, NM(742), SITE(5244))) ? 0.045 : 0.02)); })), ({ Value t8045 = element(ft2_10020, 1.0); add(t8045, Value((num(({ const Value t8044[] = {lean4_10018}; call(G.cos3_712, undefined, t8044, uint32_t(1)); })) * Mt_10019))); })}); Value d2_10022 = ({ const Value t8046[] = {Value(((num(element(get(q2_9904, NM(132), SITE(5245)), 0.0)) - num(X02_10002)) + 0.02)), Value(((num(H5_10001) - pn_10007) - Mt_10019))}; call(G.hypot3_718, undefined, t8046, uint32_t(2)); }); double la_10023 = (num(d2_10022) * 0.56); double lb_10024 = (num(d2_10022) * 0.54);
return made(SHAPE(77), {Value(far6_9998), Value(hind_9997), listed({top2_9999, ({ const Value t8047[] = {element(top2_9999, 0.0), element(top2_9999, 1.0), element(hk_10021, 0.0), element(hk_10021, 1.0), Value(la_10023), Value(lb_10024), Value(1.0)}; call(G.bend_743, undefined, t8047, uint32_t(7)); }), hk_10021, ft2_10020, listed({({ Value t8048 = fx2_10004; add(t8048, Value((truthy(get(q2_9904, NM(742), SITE(5246))) ? 0.03 : 0.012))); }), add(fy2_10005, Value(0.02))})}), listed({element(w_10003, 0.0), Value((num(element(w_10003, 1.0)) * 1.45)), Value((num(element(w_10003, 1.0)) * 0.8)), element(w_10003, 2.0), element(w_10003, 3.0)})});
}
}
Value ft_10009 = listed({Value(((num(fx2_10004) - 0.012) - (0.5 * up6_10008))), add(fy2_10005, Value(pn_10007))}); double d_10010 = (num(H5_10001) - pn_10007); Value kn_10011 = ({ const Value t8049[] = {element(top2_9999, 0.0), element(top2_9999, 1.0), element(ft_10009, 0.0), element(ft_10009, 1.0), Value((d_10010 * 0.52)), Value((d_10010 * 0.492)), Value(1.0)}; call(G.bend_743, undefined, t8049, uint32_t(7)); });
return made(SHAPE(77), {Value(far6_9998), Value(hind_9997), listed({top2_9999, listed({({ const Value t8050[] = {element(top2_9999, 0.0), element(kn_10011, 0.0), Value(0.5)}; call(G.mix_25, undefined, t8050, uint32_t(3)); }), ({ const Value t8051[] = {element(top2_9999, 1.0), element(kn_10011, 1.0), Value(0.5)}; call(G.mix_25, undefined, t8051, uint32_t(3)); })}), kn_10011, ft_10009, listed({({ Value t8052 = fx2_10004; add(t8052, Value((truthy(get(q2_9904, NM(742), SITE(5247))) ? 0.03 : 0.012))); }), add(fy2_10005, Value(0.02))})}), listed({element(w_10003, 0.0), Value((num(element(w_10003, 1.0)) * 1.12)), Value((num(element(w_10003, 1.0)) * 0.88)), element(w_10003, 2.0), element(w_10003, 3.0)})});
}
// neck 23263
Value f603(Value N8_9965, Value W6_9959, Value C3_9960, Value q2_9904, bool young_9909, Value eat_9937, Value R3_9953, Value crest2_9967, Box* c2_9898) { Globals& G = *now_; 
double dx_10026 = ({ Value t8056 = element(N8_9965, 0.0); (num(t8056) - (num(({ Value t8055 = element(W6_9959, 0.0); add(t8055, element(C3_9960, 0.0)); })) / 2.0)); }); double dy_10027 = ({ Value t8058 = element(N8_9965, 1.0); (num(t8058) - (num(({ Value t8057 = element(W6_9959, 1.0); add(t8057, element(C3_9960, 1.0)); })) / 2.0)); }); Value d_10028 = ({ const Value t8060 = ({ const Value t8059[] = {Value(dx_10026), Value(dy_10027)}; call(G.hypot3_718, undefined, t8059, uint32_t(2)); }); truthy(t8060) ? t8060 : Value(1.0); }); double ux_10029 = ((-dy_10027) / num(d_10028)); double uy_10030 = (dx_10026 / num(d_10028)); double w_10031 = (num(get(q2_9904, NM(755), SITE(5250))) * (young_9909 ? 1.05 : 1.0)); Value a2_10032 = listed({add(element(N8_9965, 0.0), Value((ux_10029 * w_10031))), add(element(N8_9965, 1.0), Value((uy_10030 * w_10031)))}); Value b_10033 = listed({Value((num(element(N8_9965, 0.0)) - (ux_10029 * w_10031))), Value((num(element(N8_9965, 1.0)) - (uy_10030 * w_10031)))}); double ar_10034 = (truthy(get(q2_9904, NM(669), SITE(5251))) ? ((-0.5) * (1.0 - num(eat_9937))) : (less(eat_9937, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_10035 = ({ const Value t8061[] = {Value((num(element(get(q2_9904, NM(746), SITE(5252)), 0.0)) - 0.2)), Value((num(element(get(q2_9904, NM(746), SITE(5253)), 1.0)) - 0.075))}; call(R3_9953, undefined, t8061, uint32_t(2)); }); Value I2_10036 = ({ const Value t8062[] = {Value((num(element(get(q2_9904, NM(746), SITE(5254)), 0.0)) - 0.1)), element(get(q2_9904, NM(747), SITE(5255)), 1.0)}; call(R3_9953, undefined, t8062, uint32_t(2)); });
(void)({ const Value t8063 = element(W22_10035, 0.0); put(crest2_9967, Value(0.0), t8063); t8063; });
(void)({ const Value t8064 = element(W22_10035, 1.0); put(crest2_9967, Value(1.0), t8064); t8064; });
(void)({ const Value t8067 = ({ Value t8066 = ({ const Value t8065[] = {element(W6_9959, 0.0), element(a2_10032, 0.0), Value(0.42)}; call(G.mix_25, undefined, t8065, uint32_t(3)); }); add(t8066, Value((((ux_10029 * ar_10034) * num(d_10028)) * 0.5))); }); put(crest2_9967, Value(2.0), t8067); t8067; });
(void)({ const Value t8071 = ({ Value t8070 = ({ Value t8069 = ({ const Value t8068[] = {element(W6_9959, 1.0), element(a2_10032, 1.0), Value(0.42)}; call(G.mix_25, undefined, t8068, uint32_t(3)); }); add(t8069, Value((((uy_10030 * ar_10034) * num(d_10028)) * 0.5))); }); add(t8070, Value((truthy(get(q2_9904, NM(669), SITE(5256))) ? ((-0.28) * (1.0 - num(eat_9937))) : 0.0))); }); put(crest2_9967, Value(3.0), t8071); t8071; });
(void)({ const Value t8072 = element(a2_10032, 0.0); put(crest2_9967, Value(4.0), t8072); t8072; });
(void)({ const Value t8073 = element(a2_10032, 1.0); put(crest2_9967, Value(5.0), t8073); t8073; });
(void)({ const Value t8074 = c2_9898->v; ({ const Value t8075[] = {element(W22_10035, 0.0), element(W22_10035, 1.0)}; invoke(t8074, NM(149), SITE(5257), t8075, uint32_t(2)); }); });
(void)({ const Value t8076 = c2_9898->v; ({ const Value t8077[] = {element(crest2_9967, 2.0), element(crest2_9967, 3.0), element(a2_10032, 0.0), element(a2_10032, 1.0)}; invoke(t8076, NM(157), SITE(5258), t8077, uint32_t(4)); }); });
(void)({ const Value t8078 = c2_9898->v; ({ const Value t8079[] = {element(b_10033, 0.0), element(b_10033, 1.0)}; invoke(t8078, NM(62), SITE(5259), t8079, uint32_t(2)); }); });
(void)({ const Value t8080 = c2_9898->v; ({ const Value t8081[] = {Value((num(({ const Value t8082[] = {element(C3_9960, 0.0), element(b_10033, 0.0), Value(0.45)}; call(G.mix_25, undefined, t8082, uint32_t(3)); })) - (ux_10029 * 0.03))), ({ Value t8084 = ({ const Value t8083[] = {element(C3_9960, 1.0), element(b_10033, 1.0), Value(0.45)}; call(G.mix_25, undefined, t8083, uint32_t(3)); }); add(t8084, Value((truthy(get(q2_9904, NM(669), SITE(5260))) ? ((-0.3) * (1.0 - num(eat_9937))) : 0.03))); }), element(C3_9960, 0.0), element(C3_9960, 1.0)}; invoke(t8080, NM(157), SITE(5261), t8081, uint32_t(4)); }); });
(void)({ const Value t8085 = c2_9898->v; ({ const Value t8086[] = {Value((num(element(C3_9960, 0.0)) - 0.02)), Value((num(element(C3_9960, 1.0)) - 0.12)), Value((num(element(C3_9960, 0.0)) - 0.16)), Value((num(element(C3_9960, 1.0)) - 0.15))}; invoke(t8085, NM(157), SITE(5262), t8086, uint32_t(4)); }); });
(void)({ const Value t8087 = c2_9898->v; ({ const Value t8088[] = {element(I2_10036, 0.0), element(I2_10036, 1.0)}; invoke(t8087, NM(62), SITE(5263), t8088, uint32_t(2)); }); });
(void)({ const Value t8089 = c2_9898->v; invoke(t8089, NM(158), SITE(5264), nullptr, uint32_t(0)); });
return undefined;
}
// function 23694
Value w630(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_9899 = c.fn->held_()[1]; const Value base9_9921 = c.fn->held_()[2]; const Value other2_9923 = c.fn->held_()[3]; const Value pat_9922 = c.fn->held_()[4]; const bool fine_9913 = truthy(c.fn->held_()[5]); const bool close3_9915 = truthy(c.fn->held_()[6]); const Value id_9910 = c.fn->held_()[7]; const Value given2_9920 = c.fn->held_()[8]; const Value suit2_9918 = c.fn->held_()[9]; const double drop2_9945 = num(c.fn->held_()[10]); const Value q2_9904 = c.fn->held_()[11]; const Value o_9903 = c.fn->held_()[12]; const double m3_9907 = num(c.fn->held_()[13]);   
return ({ const Value t8563[] = {c2_9898->v, glue({name_9899, TX(502), base9_9921, TX(502), other2_9923, TX(502), pat_9922, TX(502), Value(fine_9913), Value(close3_9915), TX(502), Value(Jmod(num(id_9910), 997.0)), TX(502), Value((truthy(given2_9920) ? 1.0 : 0.0)), (truthy(suit2_9918) ? TX(508) : TX(26)), TX(502), ({ const Value t8564 = Value(drop2_9945); ({ const Value t8565[] = {Value(2.0)}; invoke(t8564, NM(81), SITE(5570), t8565, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f628(Value(function(w631, "", 0, {base9_9921, Value(reinterpret_cast<uint64_t>(c2_9898), 0), q2_9904, Value(fine_9913), suit2_9918, pat_9922, other2_9923, id_9910, o_9903, Value(drop2_9945), Value(close3_9915), Value(m3_9907)}, 2)), c2_9898)}; call(G.still3_731, undefined, t8563, uint32_t(4)); });
}
// H5 27063
Value f746(Value X_11211, Value world_11202) { 
return ({ const Value t12148 = world_11202; ({ const Value t12149[] = {X_11211}; invoke(t12148, NM(481), SITE(7805), t12149, uint32_t(1)); }); });
}
// near11 27743
Value f777(Value X_11377, Value i_11351) { Globals& G = *now_; 
return ({ const Value t12565[] = {Value((num(X_11377) - num(get(i_11351, NM(283), SITE(8116)))))}; call(G.tarmac_846, undefined, t12565, uint32_t(1)); });
}
Value w777(const Call& c) { (void)c; const Value i_11351 = c.fn->held_()[0]; return Value(f777(c[0], i_11351)); }
// stay 27820
Value f790(Value key7_11432, Value z_11433, double x02_11434, Value x12_11435, double up6_11436, Value draw4_11437, double side7_11438, Value box10_11416, Value out7_11417, Value c2_11408, Value K_11406, Value i_11407, Value ink_11415) { if (missing(side7_11438)) side7_11438 = 0.5; 
Value B8_11439 = ({ const Value t12647[] = {z_11433}; call(box10_11416, undefined, t12647, uint32_t(1)); }); double x_11440 = (num(add(Value(x02_11434), x12_11435)) / 2.0); double w_11441 = (((num(x12_11435) - x02_11434) / 2.0) + side7_11438);
if (truthy(({ const Value t12648 = B8_11439; ({ const Value t12649[] = {Value((x02_11434 - side7_11438)), add(x12_11435, Value(side7_11438))}; invoke(t12648, NM(852), SITE(8168), t12649, uint32_t(2)); }); }))) {
(void)({ const Value t12650 = out7_11417; ({ const Value t12651[] = {listed({z_11433, Value(function(w791, "", 0, {c2_11408, K_11406, i_11407, key7_11432, B8_11439, Value(x_11440), Value(w_11441), Value(up6_11436), draw4_11437, ink_11415, z_11433}, 2))})}; invoke(t12650, NM(5), SITE(8169), t12651, uint32_t(1)); }); });
}
return undefined;
}
// function 27975
Value w819(const Call& c) { (void)c;     Value v_11554 = c[0]; 
return Value((num(v_11554) * 0.82));
}
// function 28322
Value w835(const Call& c) { (void)c;   const Value S37_11632 = c.fn->held_()[0];  Value a2_11638 = c[0]; Value i_11639 = c[1]; 
return ({ const Value t13363 = a2_11638; ({ const Value t13364[] = {Value(({ Value t13365 = add(get(S37_11632, NM(0), SITE(8500)), Value(2.4)); (num(t13365) - (num(i_11639) * 1.5)); })), get(a2_11638, NM(298), SITE(8501)), made(SHAPE(171), {Value(0.95)})}; invoke(t13363, NM(895), SITE(8502), t13364, uint32_t(3)); }); });
}
// function 28398
Value w847(const Call& c) { (void)c;     Value a2_11661 = c[0]; 
return ({ const Value t13509 = a2_11661; ({ const Value t13510[] = {Value(1.0), made(SHAPE(171), {Value(1.7)})}; invoke(t13509, NM(901), SITE(8590), t13510, uint32_t(2)); }); });
}
// function 28530
Value w876(const Call& c) { (void)c;     Value a2_11720 = c[0]; 
return ({ const Value t13821 = a2_11720; ({ const Value t13822[] = {Value(1.0)}; invoke(t13821, NM(901), SITE(8795), t13822, uint32_t(1)); }); });
}
// function 28549
Value w879(const Call& c) { (void)c;     Value S37_11726 = c[0]; 
return ({ Obj* t13855 = object(5); copyInto(t13855, ({ const Value t13856 = S37_11726; ({ const Value t13857[] = {TX(684)}; invoke(t13856, NM(886), SITE(8817), t13857, uint32_t(1)); }); })); t13855->put(NM(183), Value(2.0)); t13855->put(NM(168), TX(975)); t13855->put(NM(135), Value(1.0)); t13855->put(NM(145), TX(48)); Value{t13855}; });
}
// n 29206
Value w988(const Call& c) { (void)c;     Value S37_11951 = c[0]; 
return ({ const Value t15261 = S37_11951; ({ const Value t15262[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15261, NM(896), SITE(9808), t15262, uint32_t(3)); }); });
}
// function 29691
static Sleeper g1065(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12115 = c[0]; 
Value l_12116 = ({ const Value t16408 = S37_12115; ({ const Value t16409[] = {TX(1136), get(S37_12115, NM(0), SITE(10522)), get(S37_12115, NM(298), SITE(10523))}; invoke(t16408, NM(904), SITE(10524), t16409, uint32_t(3)); }); }); Value a2_12117 = ({ const Value t16410 = S37_12115; ({ const Value t16411[] = {({ Obj* t16412 = object(6); copyInto(t16412, ({ const Value t16413 = S37_12115; ({ const Value t16414[] = {TX(690)}; invoke(t16413, NM(886), SITE(10525), t16414, uint32_t(1)); }); })); t16412->put(NM(145), Value(0.0)); t16412->put(NM(183), Value(1.0)); t16412->put(NM(168), TX(232)); t16412->put(NM(116), TX(232)); t16412->put(NM(115), TX(232)); Value{t16412}; }), TX(35)}; invoke(t16410, NM(897), SITE(10526), t16411, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16415 = a2_12117; ({ const Value t16416[] = {Value((num(get(S37_12115, NM(0), SITE(10527))) - 0.3)), get(S37_12115, NM(298), SITE(10528))}; invoke(t16415, NM(895), SITE(10529), t16416, uint32_t(2)); }); })});
double t_12118 = 0.0;
while ((t_12118 < 1.0)) {
{
(void)(t_12118 = ({ double t16417 = t_12118; (t16417 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16418 = (1.6 * t_12118); set(a2_12117, NM(104), Value(t16418), SITE(10530)); t16418; });
(void)({ const Value t16419 = TX(930); set(a2_12117, NM(94), t16419, SITE(10531)); t16419; });
}
}
(void)({ const Value t16420 = TX(641); set(a2_12117, NM(10), t16420, SITE(10532)); t16420; });
{ double i_12119 = 0.0;
for (; (i_12119 < 4.0); (i_12119 = (i_12119 + 1.0))) {
(void)(co_await Each{({ const Value t16422 = a2_12117; ({ const Value t16423[] = {TX(703), ({ const Value t16424 = S37_12115; ({ const Value t16425[] = {Value(4.0), Value(7.0)}; invoke(t16424, NM(304), SITE(10533), t16425, uint32_t(2)); }); }), made(SHAPE(224), {Value(1.0), Value(true)})}; invoke(t16422, NM(899), SITE(10534), t16423, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t16426 = S37_12115; ({ const Value t16427[] = {Value(0.5)}; invoke(t16426, NM(702), SITE(10535), t16427, uint32_t(1)); }); }))) {
{
Value b_12120 = ({ const Value t16428 = S37_12115; ({ const Value t16429[] = {TX(993), add(get(S37_12115, NM(0), SITE(10536)), Value(0.6)), Value((num(get(S37_12115, NM(298), SITE(10537))) - 0.1))}; invoke(t16428, NM(904), SITE(10538), t16429, uint32_t(3)); }); });
(void)({ const Value t16430 = S37_12115; ({ const Value t16431[] = {TX(978), Value((-12.0)), b_12120}; invoke(t16430, NM(879), SITE(10539), t16431, uint32_t(3)); }); });
(void)({ const Value t16432 = S37_12115; ({ const Value t16433[] = {TX(1006), add(get(S37_12115, NM(0), SITE(10540)), Value(0.8)), Value((num(get(S37_12115, NM(298), SITE(10541))) - 0.1)), Value(120.0), made(SHAPE(186), {Value(0.7)})}; invoke(t16432, NM(910), SITE(10542), t16433, uint32_t(5)); }); });
(void)({ const Value t16434 = ({ 0.0; undefined; }); set(a2_12117, NM(10), t16434, SITE(10543)); t16434; });
(void)(co_await Each{({ const Value t16435 = a2_12117; ({ const Value t16436[] = {TX(937), Value(2.4), made(SHAPE(225), {Value(true)})}; invoke(t16435, NM(899), SITE(10544), t16436, uint32_t(3)); }); })});
(void)({ const bool t16437 = true; set(b_12120, NM(905), Value(t16437), SITE(10545)); t16437; });
}
}
(void)({ const Value t16438 = ({ 0.0; undefined; }); set(a2_12117, NM(10), t16438, SITE(10546)); t16438; });
while ((t_12118 > 0.0)) {
{
(void)(t_12118 = ({ double t16439 = t_12118; (t16439 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t16440 = Jmax(0.0, (1.6 * t_12118)); set(a2_12117, NM(104), Value(t16440), SITE(10547)); t16440; });
}
}
(void)({ const double t16441 = 0.0; set(a2_12117, NM(104), Value(t16441), SITE(10548)); t16441; });
(void)(co_await Each{({ const Value t16442 = a2_12117; ({ const Value t16443[] = {TX(773), Value(3.0)}; invoke(t16442, NM(899), SITE(10549), t16443, uint32_t(2)); }); })});
(void)({ const bool t16444 = true; set(l_12116, NM(905), Value(t16444), SITE(10550)); t16444; });
(void)(co_await Each{({ const Value t16445 = a2_12117; ({ const Value t16446[] = {Value((-1.0))}; invoke(t16445, NM(901), SITE(10551), t16446, uint32_t(1)); }); })});
co_return undefined;
}
Value w1065(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1065(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30445
static Sleeper g1143(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12287 = c.fn->held_()[0]; const Value g_12289 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17988 = S37_12287; ({ const Value t17989[] = {Value(1.0)}; invoke(t17988, NM(831), SITE(11648), t17989, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17990 = g_12289; ({ const Value t17991[] = {Value((num(element(get(S37_12287, NM(433), SITE(11649)), 0.0)) - 4.0)), get(G.Z_961, NM(93), SITE(11650)), made(SHAPE(171), {Value(0.8)})}; invoke(t17990, NM(895), SITE(11651), t17991, uint32_t(3)); }); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30474
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12293 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18041 = S37_12293; ({ const Value t18042[] = {Value(6.0)}; invoke(t18041, NM(831), SITE(11685), t18042, uint32_t(1)); }); })});
if (truthy(get(get(S37_12293, NM(848), SITE(11686)), NM(534), SITE(11687)))) {
(void)({ const Value t18043 = get(get(S37_12293, NM(848), SITE(11688)), NM(534), SITE(11689)); ({ const Value t18044[] = {Value(9.0)}; invoke(t18043, NM(930), SITE(11690), t18044, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18045[] = {S37_12293, Value(2.0)}; call(G.panic_5328, undefined, t18045, uint32_t(2)); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30945
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12434 = c[0]; 
Value a2_12435 = ({ const Value t18883 = S37_12434; ({ const Value t18884[] = {({ const Value t18885 = S37_12434; ({ const Value t18886[] = {TX(684), TX(923), TX(700)}; invoke(t18885, NM(896), SITE(12227), t18886, uint32_t(3)); }); }), ({ const Value t18887 = S37_12434; ({ const Value t18888[] = {TX(35), TX(32)}; invoke(t18887, NM(896), SITE(12228), t18888, uint32_t(2)); }); })}; invoke(t18883, NM(897), SITE(12229), t18884, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18889 = a2_12435; ({ const Value t18890[] = {Value((num(get(G.WC_921, NM(835), SITE(12230))) - 0.5)), get(G.Z_961, NM(454), SITE(12231)), made(SHAPE(181), {Value(true)})}; invoke(t18889, NM(895), SITE(12232), t18890, uint32_t(3)); }); })});
{ double i_12437 = 0.0;
for (; (i_12437 < 3.0); (i_12437 = (i_12437 + 1.0))) {
{
(void)({ const double t18892 = 1.0; set(a2_12435, NM(121), Value(t18892), SITE(12233)); t18892; });
(void)({ const Value t18893 = S37_12434; ({ const Value t18894[] = {TX(1223), Value((-22.0)), a2_12435}; invoke(t18893, NM(879), SITE(12234), t18894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18895 = a2_12435; ({ const Value t18896[] = {TX(1159), Value(0.9)}; invoke(t18895, NM(899), SITE(12235), t18896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18897 = a2_12435; ({ const Value t18898[] = {TX(719), ({ const Value t18899 = S37_12434; ({ const Value t18900[] = {Value(2.0), Value(4.0)}; invoke(t18899, NM(304), SITE(12236), t18900, uint32_t(2)); }); })}; invoke(t18897, NM(899), SITE(12237), t18898, uint32_t(2)); }); })});
}
} }
(void)({ const Value t18901 = a2_12435; ({ const Value t18902[] = {TX(1064), Value((-20.0))}; invoke(t18901, NM(944), SITE(12238), t18902, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18903 = a2_12435; ({ const Value t18904[] = {TX(934), Value(2.4)}; invoke(t18903, NM(899), SITE(12239), t18904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18905 = a2_12435; ({ const Value t18906[] = {Value(16.5), get(G.Z_961, NM(107), SITE(12240)), made(SHAPE(181), {Value(true)})}; invoke(t18905, NM(895), SITE(12241), t18906, uint32_t(3)); }); })});
(void)({ const Value t18907 = S37_12434; ({ const Value t18908[] = {TX(1217), Value((-27.0)), a2_12435}; invoke(t18907, NM(879), SITE(12242), t18908, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18909 = a2_12435; ({ const Value t18910[] = {TX(1219), Value(8.0), made(SHAPE(173), {Value(1.0)})}; invoke(t18909, NM(899), SITE(12243), t18910, uint32_t(3)); }); })});
Value o_12436 = ({ const Value t18911 = S37_12434; ({ const Value t18912[] = {TX(683), get(G.WC_921, NM(835), SITE(12244)), get(G.Z_961, NM(454), SITE(12245))}; invoke(t18911, NM(563), SITE(12246), t18912, uint32_t(3)); }); });
(void)({ const double t18913 = 1.0; set(o_12436, NM(121), Value(t18913), SITE(12247)); t18913; });
(void)({ const Value t18914 = S37_12434; ({ const Value t18915[] = {TX(1138), Value((-24.0)), o_12436}; invoke(t18914, NM(879), SITE(12248), t18915, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18916 = o_12436; ({ const Value t18917[] = {TX(773), Value(2.0)}; invoke(t18916, NM(899), SITE(12249), t18917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18918 = o_12436; ({ const Value t18919[] = {TX(803), Value(2.4)}; invoke(t18918, NM(899), SITE(12250), t18919, uint32_t(2)); }); })});
(void)({ const Value t18920 = S37_12434; ({ const Value t18921[] = {({ const Value t18922 = o_12436; ({ const Value t18923[] = {Value((-1.0))}; invoke(t18922, NM(901), SITE(12251), t18923, uint32_t(1)); }); })}; invoke(t18920, NM(86), SITE(12252), t18921, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18924 = a2_12435; ({ const Value t18925[] = {TX(937), Value(2.0)}; invoke(t18924, NM(899), SITE(12253), t18925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18926 = a2_12435; ({ const Value t18927[] = {Value(1.0)}; invoke(t18926, NM(901), SITE(12254), t18927, uint32_t(1)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31125
static Sleeper g1227(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12502 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12500 = c.fn->held_()[1]; const Value b_12501 = c.fn->held_()[2];  
while (truthy(on13_12502->v)) {
{
(void)({ const Value t19350 = l_12500; ({ const Value t19351[] = {Value(function(w1228, "", 2, {b_12501}, 2))}; invoke(t19350, NM(12), SITE(12516), t19351, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32001
Value w1317(const Call& c) { (void)c;     Value q2_12798 = c[0]; 
return get(q2_12798, NM(834), SITE(13702));
}
// shape3 37755
Value f1471(Value i_13582, Value d_13583, Value p_13584, Value foot7_13585, double s2_13586, Value now3_13587, Value gloss_13588) { Globals& G = *now_; 
Value key7_13589 = ({ Value t23761 = add(add(i_13582, TX(335)), Value(s2_13586)); add(t23761, (truthy(gloss_13588) ? TX(1369) : TX(26))); });
Value m3_13590 = ({ const Value t23762 = G.kept3_1075; ({ const Value t23763[] = {key7_13589}; invoke(t23762, NM(325), SITE(15693), t23763, uint32_t(1)); }); });
if (truthy(m3_13590)) {
{
(void)({ const Value t23764 = G.kept3_1075; ({ const Value t23765[] = {key7_13589}; invoke(t23764, NM(611), SITE(15694), t23765, uint32_t(1)); }); });
(void)({ const Value t23766 = G.kept3_1075; ({ const Value t23767[] = {key7_13589, m3_13590}; invoke(t23766, NM(328), SITE(15695), t23767, uint32_t(2)); }); });
(void)({ const double t23770 = (truthy(get(m3_13590, NM(6), SITE(15699))) ? Jmin(1.0, (({ Value t23769 = ({ const Value t23768 = global(NM(1006), SITE(15696)); invoke(t23768, NM(916), SITE(15697), nullptr, uint32_t(0)); }); (num(t23769) - num(get(m3_13590, NM(6), SITE(15698)))); }) / 450.0)) : 1.0); set(m3_13590, NM(84), Value(t23770), SITE(15700)); t23770; });
return m3_13590;
}
}
if ((equal(m3_13590, null) || equal(Value(kindOf(globalOr(NM(30)))), TX(24)))) {
return null;
}
Value make6_13591 = Value(function(w1472, "make6", 1, {d_13583, p_13584, foot7_13585, Value(s2_13586), gloss_13588, key7_13589}, 2));
if (truthy(now3_13587)) {
return f1472(Value(false), d_13583, p_13584, foot7_13585, s2_13586, gloss_13588, key7_13589);
}
if (!truthy(({ const Value t23771 = G.queue_1076; ({ const Value t23772[] = {Value(function(w1473, "", 1, {key7_13589}, 2))}; invoke(t23771, NM(8), SITE(15701), t23772, uint32_t(1)); }); }))) {
(void)({ const Value t23773 = G.queue_1076; ({ const Value t23774[] = {made(SHAPE(279), {key7_13589, make6_13591})}; invoke(t23773, NM(5), SITE(15702), t23774, uint32_t(1)); }); });
}
if (!G.busy2_1080) {
{
(void)(G.busy2_1080 = true);
(void)({ const Value t23775[] = {G.next_5371, Value(40.0)}; call(global(NM(1008), SITE(15703)), undefined, t23775, uint32_t(2)); });
}
}
return null;
}
// ink 38409
Value f1488(Value v_13805) { 
return glue({TX(1383), v_13805, TX(43)});
}
// limb3 41407
Value f1543(Value s2_14240) { Globals& G = *now_; 
Value P14_14241 = ({ const Value t25055 = ({ const Value t25053 = s2_14240; ({ const Value t25054[] = {TX(335)}; invoke(t25053, NM(45), SITE(16422), t25054, uint32_t(1)); }); }); ({ const Value t25056[] = {G.num3_1123}; invoke(t25055, NM(41), SITE(16423), t25056, uint32_t(1)); }); }); Value n3_14242 = lengthOf(P14_14241, SITE(16424)); Value q2_14243 = Value(array()); Value p_14245 = construct(global(NM(485), SITE(16425)), nullptr, uint32_t(0));
{ double i_14250 = 0.0;
for (; ({ double t25058 = i_14250; (t25058 < (num(n3_14242) - 1.0)); }); (i_14250 = (i_14250 + 1.0))) {
{ double k_14251 = 0.0;
for (; (k_14251 < 8.0); (k_14251 = (k_14251 + 1.0))) {
{
double t_14252 = (k_14251 / 8.0); Value a2_14253 = f1544((i_14250 - 1.0), P14_14241, n3_14242); Value b_14254 = f1544(i_14250, P14_14241, n3_14242); Value c2_14255 = f1544((i_14250 + 1.0), P14_14241, n3_14242); Value d_14256 = f1544((i_14250 + 2.0), P14_14241, n3_14242);
(void)({ const Value t25060 = q2_14243; ({ const Value t25061[] = {({ const Value t25062 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25063[] = {Value(function(w1545, "", 1, {b_14254, c2_14255, a2_14253, Value(t_14252), d_14256}, 2))}; invoke(t25062, NM(41), SITE(16426), t25063, uint32_t(1)); }); })}; invoke(t25060, NM(5), SITE(16427), t25061, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t25064 = q2_14243; ({ const Value t25065[] = {element(P14_14241, (num(n3_14242) - 1.0))}; invoke(t25064, NM(5), SITE(16428), t25065, uint32_t(1)); }); });
double e_14247 = (num(lengthOf(q2_14243, SITE(16429))) - 1.0); double H5_14248 = (M_PI / 2.0);
(void)({ const Value t25066 = q2_14243; ({ const Value t25067[] = {Value(function(w1547, "", 2, {p_14245, Value(H5_14248), q2_14243}, 2))}; invoke(t25066, NM(12), SITE(16430), t25067, uint32_t(1)); }); });
(void)({ const Value t25068 = p_14245; ({ const Value t25069[] = {element(element(q2_14243, e_14247), 0.0), element(element(q2_14243, e_14247), 1.0), element(element(q2_14243, e_14247), 2.0), Value((f1546(Value(e_14247), q2_14243) + H5_14248)), Value((f1546(Value(e_14247), q2_14243) - H5_14248)), Value(true)}; invoke(t25068, NM(162), SITE(16431), t25069, uint32_t(6)); }); });
{ double i_14265 = e_14247;
for (; (i_14265 >= 0.0); (i_14265 = (i_14265 - 1.0))) {
{
const Value t25071 = listOf(element(q2_14243, i_14265)); Value x_14266 = element(t25071, 0.0); Value y_14267 = element(t25071, 1.0); Value r_14268 = element(t25071, 2.0);
(void)({ const Value t25072 = p_14245; ({ const Value t25073[] = {add(x_14266, Value((num(r_14268) * std::cos((f1546(Value(i_14265), q2_14243) - H5_14248))))), add(y_14267, Value((num(r_14268) * std::sin((f1546(Value(i_14265), q2_14243) - H5_14248)))))}; invoke(t25072, NM(62), SITE(16432), t25073, uint32_t(2)); }); });
}
} }
(void)({ const Value t25074 = p_14245; ({ const Value t25075[] = {element(element(q2_14243, 0.0), 0.0), element(element(q2_14243, 0.0), 1.0), element(element(q2_14243, 0.0), 2.0), Value((f1546(Value(0.0), q2_14243) - H5_14248)), Value((f1546(Value(0.0), q2_14243) + H5_14248)), Value(true)}; invoke(t25074, NM(162), SITE(16433), t25075, uint32_t(6)); }); });
(void)({ const Value t25076 = p_14245; invoke(t25076, NM(158), SITE(16434), nullptr, uint32_t(0)); });
return p_14245;
}
// low9 43121
Value f1662(double q3_15029, Value z2_14967, Value world_14975, Value land_14976) { 
return (less(z2_14967, Value(53.0), 0) ? ({ const Value t27308 = world_14975; ({ const Value t27309[] = {Value(q3_15029)}; invoke(t27308, NM(481), SITE(18024), t27309, uint32_t(1)); }); }) : ({ const Value t27310 = land_14976; ({ const Value t27311[] = {Value(q3_15029), z2_14967}; invoke(t27310, NM(6), SITE(18025), t27311, uint32_t(2)); }); }));
}
// function 44222
Value w1746(const Call& c) { (void)c;   const Value Q_15336 = c.fn->held_()[0];  Value i_15471 = c[0]; 
return Value(f1744(element(Q_15336, i_15471)));
}
// lo 51063
Value f1913(double X_17678, Box* land_17185, double n3_17662, Box* f3_17188, double dx2_17673) { 
return ({ Value t32825 = get(element(get(land_17185->v, NM(704), SITE(21325)), (n3_17662 + 1.0)), NM(103), SITE(21326)); element(t32825, ({ const Value t32823 = land_17185->v; ({ const Value t32824[] = {Value((n3_17662 + 1.0)), f3_17188->v, Value(Jround((X_17678 / dx2_17673)))}; invoke(t32823, NM(1353), SITE(21327), t32824, uint32_t(3)); }); })); });
}
// wires 51691
Value f1967(double z_18083, bool pole2_18084, Value world_17169, Box* s2_17190, Box* right_17198, Box* carX_17194, Box* dz_17180, Box* f3_17188, Value box10_17168, Box* tone3_17260, Box* L2_17220, Box* airy2_17258, Box* smear_17261, Value st4_17170, Box* PX_17199, Box* RG_17181, Box* land_17185, Box* PY_17200, Box* c2_17167, Box* ground4_17253, Box* here3_17191, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
if (truthy(get(get(world_17169, NM(287), SITE(21880)), NM(1316), SITE(21881)))) {
return undefined;
}
Value w0_18085 = ({ const Value t33812 = world_17169; ({ const Value t33813[] = {s2_17190->v}; invoke(t33812, NM(523), SITE(21882), t33813, uint32_t(1)); }); }); Value w1_18086 = ({ const Value t33814 = world_17169; ({ const Value t33815[] = {add(s2_17190->v, Value((({ double t33816 = (num(right_17198->v) - num(carX_17194->v)); (t33816 * num(add(Value(z_18083), dz_17180->v))); }) / num(f3_17188->v))))}; invoke(t33814, NM(523), SITE(21883), t33815, uint32_t(1)); }); }); Value use_18087 = ({ const Value t33817 = listed({w0_18085, w1_18086}); ({ const Value t33818[] = {Value(function(w1968, "", 1, {Value(pole2_18084)}, 2))}; invoke(t33817, NM(469), SITE(21884), t33818, uint32_t(1)); }); });
if (!truthy(use_18087)) {
return undefined;
}
double gap3_18088 = (pole2_18084 ? 46.0 : 300.0); double m3_18089 = (num(f3_17188->v) / num(add(Value(z_18083), dz_17180->v))); double tall_18090 = (pole2_18084 ? 8.5 : 44.0); double i0_18091 = (std::floor(((num(s2_17190->v) - ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(21885)))) / m3_18089)) / gap3_18088)) - 1.0); double i1_18092 = (std::ceil((num(add(s2_17190->v, Value(((num(right_17198->v) - num(carX_17194->v)) / m3_18089)))) / gap3_18088)) + 1.0); Value col_18093 = ({ const Value t33819[] = {({ const Value t33820[] = {({ const Value t33821[] = {f2124(Value(z_18083), ({ const Value t33822 = L2_17220->v; ({ const Value t33823[] = {(pole2_18084 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t33822, NM(393), SITE(21886), t33823, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21887)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21888))))))}; call(G.mixc_1336, undefined, t33821, uint32_t(3)); }), get(L2_17220->v, NM(399), SITE(21889)), Value((f2122(Value(z_18083), st4_17170, here3_17191) * 0.5))}; call(G.mixc_1336, undefined, t33820, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t33824[] = {Value(((num(smear_17261->v) * m3_18089) / 10.0))}; call(G.clamp_24, undefined, t33824, uint32_t(1)); }))))))}; call(G.css_1335, undefined, t33819, uint32_t(2)); });

(void)({ const Value t33825 = col_18093; set(c2_17167->v, NM(146), t33825, SITE(21890)); t33825; });
(void)({ const double t33826 = (pole2_18084 ? 1.1 : 0.8); set(c2_17167->v, NM(147), Value(t33826), SITE(21891)); t33826; });
{ double i_18105 = i0_18091; Value o_18106 = f1970((i0_18091 - 1.0), world_17169, gap3_18088, PX_17199, z_18083, RG_17181, st4_17170, land_17185, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, pole2_18084, yh_17196, H0_17193); Value a2_18107 = f1970(i0_18091, world_17169, gap3_18088, PX_17199, z_18083, RG_17181, st4_17170, land_17185, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, pole2_18084, yh_17196, H0_17193); Value b_18108 = undefined;
for (; (i_18105 < i1_18092); (i_18105 = (i_18105 + 1.0)), (void)(o_18106 = a2_18107), (void)(a2_18107 = b_18108)) {
{
(void)(b_18108 = f1970((i_18105 + 1.0), world_17169, gap3_18088, PX_17199, z_18083, RG_17181, st4_17170, land_17185, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, pole2_18084, yh_17196, H0_17193));
if ((!truthy(element(a2_18107, 3.0)) || (!truthy(element(o_18106, 3.0)) && !truthy(element(b_18108, 3.0))))) {
continue;
}
double A4_18109 = (tall_18090 * m3_18089);
(void)({ const Value t33828 = c2_17167->v; invoke(t33828, NM(148), SITE(21892), nullptr, uint32_t(0)); });
if (pole2_18084) {
{
(void)({ const Value t33829 = c2_17167->v; ({ const Value t33830[] = {element(a2_18107, 0.0), element(a2_18107, 1.0)}; invoke(t33829, NM(149), SITE(21893), t33830, uint32_t(2)); }); });
(void)({ const Value t33831 = c2_17167->v; ({ const Value t33832[] = {element(a2_18107, 0.0), Value((num(element(a2_18107, 1.0)) - A4_18109))}; invoke(t33831, NM(62), SITE(21894), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_17167->v; ({ const Value t33834[] = {Value((num(element(a2_18107, 0.0)) - 3.5)), Value((num(element(a2_18107, 1.0)) - (A4_18109 * 0.93)))}; invoke(t33833, NM(149), SITE(21895), t33834, uint32_t(2)); }); });
(void)({ const Value t33835 = c2_17167->v; ({ const Value t33836[] = {add(element(a2_18107, 0.0), Value(3.5)), Value((num(element(a2_18107, 1.0)) - (A4_18109 * 0.93)))}; invoke(t33835, NM(62), SITE(21896), t33836, uint32_t(2)); }); });
}
} else {
{
double u_18110 = (A4_18109 / 44.0);
(void)({ const Value t33837 = c2_17167->v; ({ const Value t33838[] = {Value((num(element(a2_18107, 0.0)) - (3.4 * u_18110))), add(element(a2_18107, 1.0), Value(2.0))}; invoke(t33837, NM(149), SITE(21897), t33838, uint32_t(2)); }); });
(void)({ const Value t33839 = c2_17167->v; ({ const Value t33840[] = {Value((num(element(a2_18107, 0.0)) - (0.7 * u_18110))), Value((num(element(a2_18107, 1.0)) - (30.0 * u_18110)))}; invoke(t33839, NM(62), SITE(21898), t33840, uint32_t(2)); }); });
(void)({ const Value t33841 = c2_17167->v; ({ const Value t33842[] = {element(a2_18107, 0.0), Value((num(element(a2_18107, 1.0)) - (44.0 * u_18110)))}; invoke(t33841, NM(62), SITE(21899), t33842, uint32_t(2)); }); });
(void)({ const Value t33843 = c2_17167->v; ({ const Value t33844[] = {add(element(a2_18107, 0.0), Value((0.7 * u_18110))), Value((num(element(a2_18107, 1.0)) - (30.0 * u_18110)))}; invoke(t33843, NM(62), SITE(21900), t33844, uint32_t(2)); }); });
(void)({ const Value t33845 = c2_17167->v; ({ const Value t33846[] = {add(element(a2_18107, 0.0), Value((3.4 * u_18110))), add(element(a2_18107, 1.0), Value(2.0))}; invoke(t33845, NM(62), SITE(21901), t33846, uint32_t(2)); }); });
for (Walk t33847(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t33847.next();) { const Value t33848 = listOf(t33847.now()); Value y_18111 = element(t33848, 0.0); Value q2_18112 = element(t33848, 1.0);
{
(void)({ const Value t33849 = c2_17167->v; ({ const Value t33850[] = {Value(({ Value t33851 = element(a2_18107, 0.0); (num(t33851) - (num(q2_18112) * u_18110)); })), Value(({ Value t33852 = element(a2_18107, 1.0); (num(t33852) - (num(y_18111) * u_18110)); }))}; invoke(t33849, NM(149), SITE(21902), t33850, uint32_t(2)); }); });
(void)({ const Value t33853 = c2_17167->v; ({ const Value t33854[] = {({ Value t33855 = element(a2_18107, 0.0); add(t33855, Value((num(q2_18112) * u_18110))); }), Value(({ Value t33856 = element(a2_18107, 1.0); (num(t33856) - (num(y_18111) * u_18110)); }))}; invoke(t33853, NM(62), SITE(21903), t33854, uint32_t(2)); }); });
}
}
{ double e_18113 = 0.0;
for (; (e_18113 < 4.0); (e_18113 = (e_18113 + 1.0))) {
{
double y02_18114 = (e_18113 * 7.4); double y12_18115 = (y02_18114 + 7.4);
(void)({ const Value t33858 = c2_17167->v; ({ const Value t33859[] = {Value(({ Value t33860 = element(a2_18107, 0.0); (num(t33860) - (f1971(y02_18114) * u_18110)); })), Value((num(element(a2_18107, 1.0)) - (y02_18114 * u_18110)))}; invoke(t33858, NM(149), SITE(21904), t33859, uint32_t(2)); }); });
(void)({ const Value t33861 = c2_17167->v; ({ const Value t33862[] = {({ Value t33863 = element(a2_18107, 0.0); add(t33863, Value((f1971(y12_18115) * u_18110))); }), Value((num(element(a2_18107, 1.0)) - (y12_18115 * u_18110)))}; invoke(t33861, NM(62), SITE(21905), t33862, uint32_t(2)); }); });
(void)({ const Value t33864 = c2_17167->v; ({ const Value t33865[] = {({ Value t33866 = element(a2_18107, 0.0); add(t33866, Value((f1971(y02_18114) * u_18110))); }), Value((num(element(a2_18107, 1.0)) - (y02_18114 * u_18110)))}; invoke(t33864, NM(149), SITE(21906), t33865, uint32_t(2)); }); });
(void)({ const Value t33867 = c2_17167->v; ({ const Value t33868[] = {Value(({ Value t33869 = element(a2_18107, 0.0); (num(t33869) - (f1971(y12_18115) * u_18110)); })), Value((num(element(a2_18107, 1.0)) - (y12_18115 * u_18110)))}; invoke(t33867, NM(62), SITE(21907), t33868, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t33870 = c2_17167->v; invoke(t33870, NM(150), SITE(21908), nullptr, uint32_t(0)); });
if (!truthy(element(b_18108, 3.0))) {
continue;
}
(void)({ const Value t33871 = c2_17167->v; invoke(t33871, NM(54), SITE(21909), nullptr, uint32_t(0)); });
(void)({ const double t33872 = 0.55; set(c2_17167->v, NM(72), Value(t33872), SITE(21910)); t33872; });
(void)({ const double t33873 = 0.7; set(c2_17167->v, NM(147), Value(t33873), SITE(21911)); t33873; });
(void)({ const Value t33874 = c2_17167->v; invoke(t33874, NM(148), SITE(21912), nullptr, uint32_t(0)); });
for (Walk t33875((pole2_18084 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t33875.next();) { Value y_18118 = t33875.now();
{
double sag_18119 = ((pole2_18084 ? 0.5 : 7.5) * m3_18089); double ya_18120 = ({ Value t33876 = element(a2_18107, 1.0); (num(t33876) - (A4_18109 * num(y_18118))); }); double yb_18121 = ({ Value t33877 = element(b_18108, 1.0); (num(t33877) - (A4_18109 * num(y_18118))); });
(void)({ const Value t33878 = c2_17167->v; ({ const Value t33879[] = {element(a2_18107, 0.0), Value(ya_18120)}; invoke(t33878, NM(149), SITE(21913), t33879, uint32_t(2)); }); });
(void)({ const Value t33880 = c2_17167->v; ({ const Value t33881[] = {Value((num(({ Value t33882 = element(a2_18107, 0.0); add(t33882, element(b_18108, 0.0)); })) / 2.0)), Value((((ya_18120 + yb_18121) / 2.0) + (2.0 * sag_18119))), element(b_18108, 0.0), Value(yb_18121)}; invoke(t33880, NM(157), SITE(21914), t33881, uint32_t(4)); }); });
}
}
(void)({ const Value t33883 = c2_17167->v; invoke(t33883, NM(150), SITE(21915), nullptr, uint32_t(0)); });
(void)({ const Value t33884 = c2_17167->v; invoke(t33884, NM(61), SITE(21916), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bed3 53028
double f2054(double y_18704, double X_18705, Box* PY_17200, Value world_17169, double TZ2_18672, Value a2_18673, Box* yh_17196, Box* H0_17193, Box* f3_17188, Box* dz_17180) { Globals& G = *now_; 
return f2105(Value(({ double t35789 = ({ double t35787 = ((f2055(Value(X_18705), world_17169, a2_18673) - 7.0) + (y_18704 * 1.15)); (t35787 + (1.9 * num(({ const Value t35786[] = {get(world_17169, NM(296), SITE(22988)), Value(680.0), Value(((X_18705 / 60.0) + (y_18704 * 0.13)))}; call(G.noise_29, undefined, t35786, uint32_t(3)); })))); }); (t35789 + (0.5 * num(({ const Value t35788[] = {get(world_17169, NM(296), SITE(22989)), Value((684.0 + y_18704)), Value((X_18705 / 11.0))}; call(G.noise_29, undefined, t35788, uint32_t(3)); })))); })), Value(TZ2_18672), yh_17196, H0_17193, f3_17188, dz_17180);
}
// far_ 53436
Value f2081(Value q2_18926, Box* L2_17220, Value z_18906, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
return ({ const Value t36440[] = {({ const Value t36441[] = {q2_18926, get(L2_17220->v, NM(130), SITE(23430)), Value((0.3 * num(get(L2_17220->v, NM(353), SITE(23431)))))}; call(G.mixc_1336, undefined, t36441, uint32_t(3)); }), get(L2_17220->v, NM(399), SITE(23432)), Value((less(z_18906, Value(52.0), 1) ? f2122(z_18906, st4_17170, here3_17191) : 0.0))}; call(G.mixc_1336, undefined, t36440, uint32_t(3)); });
}
// headlamp 53468
Value f2090(Value x_18944, Value y_18945, Value m3_18946, Value dir_18947, Value a2_18948, Value reach5_18949, Value z_18950, Value X_18951, Value H5_18952, Value world_17169, Box* PY_17200, Box* yh_17196, Box* H0_17193, Box* f3_17188, Box* dz_17180, Box* c2_17167) { if (missing(H5_18952)) H5_18952 = get(world_17169, NM(481), SITE(23443)); 
double y12_18953 = f2105(({ const Value t36461[] = {add(X_18951, Value((num(dir_18947) * num(reach5_18949))))}; call(H5_18952, undefined, t36461, uint32_t(1)); }), z_18950, yh_17196, H0_17193, f3_17188, dz_17180);
(void)({ double t36464 = (num(y_18945) - (0.6 * num(m3_18946))); double t36465 = (num(reach5_18949) * num(m3_18946)); double t36466 = (1.15 * num(m3_18946)); double t36467 = ({ double t36463 = ({ double t36462 = (y12_18953 - (0.5 * num(m3_18946))); (t36462 - (num(y_18945) - (0.6 * num(m3_18946)))); }); std::atan2(t36463, (num(reach5_18949) * num(m3_18946))); }); f2091(x_18944, t36464, dir_18947, t36465, t36466, t36467, (num(a2_18948) * 1.25), undefined, c2_17167); });
return undefined;
}
Value w2090(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2090(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17169, PY_17200, yh_17196, H0_17193, f3_17188, dz_17180, c2_17167)); }
// climb 53519
double f2093(double z_18975, Box* PY_17200, Value world_17169, Value X3_18969, Value H02_18970, Box* PX_17199, Value X_18967, Box* yh_17196, Box* H0_17193, Box* f3_17188, Box* dz_17180, Box* carX_17194, Box* s2_17190) { 
return ({ double t36549 = ({ double t36547 = f2105(({ const Value t36545 = world_17169; ({ const Value t36546[] = {X3_18969}; invoke(t36545, NM(481), SITE(23480), t36546, uint32_t(1)); }); }), Value(z_18975), yh_17196, H0_17193, f3_17188, dz_17180); (t36547 - f2105(H02_18970, Value(z_18975), yh_17196, H0_17193, f3_17188, dz_17180)); }); std::atan2(t36549, ({ Value t36548 = f2104(X3_18969, Value(z_18975), carX_17194, s2_17190, f3_17188, dz_17180); (num(t36548) - num(f2104(X_18967, Value(z_18975), carX_17194, s2_17190, f3_17188, dz_17180))); })); });
}
// turn4 50155
Value f2103(Value key7_19141, Value rate_19142, Box* gone__17183) { 
return ({ const Value t36909 = gone__17183->v; ({ const Value t36910[] = {key7_19141, rate_19142}; invoke(t36909, NM(478), SITE(23668), t36910, uint32_t(2)); }); });
}
Value w2103(const Call& c) { (void)c; Box* gone__17183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2103(c[0], c[1], gone__17183)); }
// crop 55914
Value f2299(Value d_20272, Value high4_20273) { if (missing(high4_20273)) high4_20273 = Value(0.0); 
(void)(d_20272 = Value(Jmod((Jmod(num(d_20272), 365.0) + 365.0), 365.0)));
Value l_20274 = (truthy(high4_20273) ? listed({listed({Value(142.0), Value(172.0), TX(214)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1765)})}) : listed({listed({Value(12.0), Value(28.0), TX(214)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1765)}), listed({Value(152.0), Value(166.0), TX(214)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1765)}), listed({Value(318.0), Value(365.0), TX(214)})}));
for (Walk t38532(l_20274); t38532.next();) { const Value t38533 = listOf(t38532.now()); Value a2_20275 = element(t38533, 0.0); Value b_20276 = element(t38533, 1.0); Value k_20277 = element(t38533, 2.0);
if ((less(d_20272, a2_20275, 3) && less(d_20272, b_20276, 0))) {
return listed({k_20277, Value(({ double t38534 = (num(d_20272) - num(a2_20275)); (t38534 / (num(b_20276) - num(a2_20275))); }))});
}
}
return listed({TX(1766), Value(0.5)});
}
// r 56287
Value f2317(Value e_20418, Value sd_20407, Value n3_20393, Box* i_20411) { Globals& G = *now_; 
return ({ const Value t38812[] = {sd_20407, add(Value((1920.0 + (num(n3_20393) * 20.0))), e_20418), i_20411->v}; call(G.hash_28, undefined, t38812, uint32_t(3)); });
}
Value w2317(const Call& c) { (void)c; const Value sd_20407 = c.fn->held_()[0]; const Value n3_20393 = c.fn->held_()[1]; Box* i_20411 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2317(c[0], sd_20407, n3_20393, i_20411)); }
// wall 56447
Value f2333(Value K_20544, Value z_20545, Value i0_20546, Value N8_20547, Value x02_20548, Value dx_20549, Value SP_20550, Value Y_20551) { Globals& G = *now_; 
const Value t39058 = K_20544; needObject(t39058); Value c2_20552 = get(t39058, NM(127), SITE(24920)); Value L2_20553 = get(t39058, NM(97), SITE(24921)); Value css11_20554 = get(t39058, NM(359), SITE(24922)); Value mixc12_20555 = get(t39058, NM(360), SITE(24923)); Value tone3_20556 = get(t39058, NM(408), SITE(24924)); Value world_20557 = get(t39058, NM(308), SITE(24925)); Value sd_20558 = add(get(world_20557, NM(296), SITE(24926)), z_20545); double m3_20559 = ({ Value t39059 = get(K_20544, NM(101), SITE(24927)); (num(t39059) / num(add(z_20545, get(K_20544, NM(409), SITE(24928))))); }); bool deepRow_20560 = less(z_20545, Value(100.0), 1); double G14_20561 = (deepRow_20560 ? 7.5 : (less(z_20545, Value(80.0), 1) ? 4.6 : 2.3)); Value tall_20562 = (deepRow_20560 ? listed({Value(9.0), Value(8.5)}) : (less(z_20545, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_20563 = Value(array()); Value share6_20564 = ({ const Value t39061 = get(K_20544, NM(287), SITE(24931)); Value t39060 = get(t39061, NM(1493), SITE(24929)); if (!truthy(t39060)) { t39060 = construct(global(NM(511), SITE(24932)), nullptr, uint32_t(0)); set(t39061, NM(1493), t39060, SITE(24930)); } t39060; }); Value block6_20565 = ({ const Value t39064 = ({ const Value t39062 = get(K_20544, NM(346), SITE(24933)); ({ const Value t39063[] = {Value(function(w2334, "", 1, {z_20545}, 2))}; invoke(t39062, NM(4), SITE(24934), t39063, uint32_t(1)); }); }); ({ const Value t39065[] = {Value(function(w2335, "", 1, {}, 2))}; invoke(t39064, NM(41), SITE(24935), t39065, uint32_t(1)); }); });
{ double k_20574 = (std::floor(((num(i0_20546) * num(dx_20549)) / G14_20561)) - 1.0);
for (; ({ double t39067 = k_20574; (t39067 <= (std::ceil(((num(add(i0_20546, N8_20547)) * num(dx_20549)) / G14_20561)) + 1.0)); }); (k_20574 = (k_20574 + 1.0))) {
{
double X_20575 = (k_20574 * G14_20561); Value key7_20576 = add(add(Value(k_20574), TX(255)), z_20545);
Value h4_20577 = ({ const Value t39068 = share6_20564; ({ const Value t39069[] = {key7_20576}; invoke(t39068, NM(325), SITE(24936), t39069, uint32_t(1)); }); });
if (({ Value t39070 = h4_20577; equal(t39070, ({ 0.0; undefined; })); })) {
{
Value a2_20578 = ({ const Value t39071 = world_20557; ({ const Value t39072[] = {Value(X_20575), Value(function(w2336, "", 1, {}, 2))}; invoke(t39071, NM(424), SITE(24937), t39072, uint32_t(2)); }); }); double g2_20579 = ({ double t39075 = (num(({ const Value t39073[] = {sd_20558, Value(1940.0), Value((X_20575 / 150.0))}; call(G.noise_29, undefined, t39073, uint32_t(3)); })) * 0.9); (t39075 + (num(({ const Value t39074[] = {sd_20558, Value(1941.0), Value((X_20575 / 47.0))}; call(G.noise_29, undefined, t39074, uint32_t(3)); })) * 0.4)); });
(void)(h4_20577 = Value((less(a2_20578, Value(0.05), 0) ? 0.0 : ({ double t39089 = ({ double t39085 = ({ Value t39080 = ({ const Value t39076[] = {Value(g2_20579), Value((0.62 - (1.25 * num(a2_20578)))), Value((0.95 - (1.25 * num(a2_20578))))}; call(G.ease_27, undefined, t39076, uint32_t(3)); }); (num(t39080) * num(({ const Value t39077[] = {({ const Value t39078 = get(K_20544, NM(287), SITE(24938)); ({ const Value t39079[] = {Value(X_20575), z_20545}; invoke(t39078, NM(567), SITE(24939), t39079, uint32_t(2)); }); })}; call(G.clamp_24, undefined, t39077, uint32_t(1)); }))); }); (t39085 * ((less(({ const Value t39081 = get(K_20544, NM(287), SITE(24940)); ({ const Value t39082[] = {Value(X_20575), z_20545}; invoke(t39081, NM(428), SITE(24941), t39082, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t39083 = get(K_20544, NM(287), SITE(24942)); ({ const Value t39084[] = {Value(X_20575), z_20545}; invoke(t39083, NM(6), SITE(24943), t39084, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t39089 * num(({ Value t39088 = element(tall_20562, 0.0); add(t39088, Value(({ Value t39087 = element(tall_20562, 1.0); (num(t39087) * num(({ const Value t39086[] = {sd_20558, Value(1942.0), Value(k_20574)}; call(G.hash_28, undefined, t39086, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_20564, NM(326), SITE(24944)), Value(4000.0), 1)) {
(void)({ const Value t39090 = share6_20564; invoke(t39090, NM(327), SITE(24945), nullptr, uint32_t(0)); });
}
(void)({ const Value t39091 = share6_20564; ({ const Value t39092[] = {key7_20576, h4_20577}; invoke(t39091, NM(328), SITE(24946), t39092, uint32_t(2)); }); });
}
}
for (Walk t39093(block6_20565); t39093.next();) { const Value t39094 = listOf(t39093.now()); Value p_20581 = element(t39094, 0.0); Value q2_20582 = element(t39094, 1.0);
{
double e_20583 = ({ double t39095 = (num(p_20581) - X_20575); Jmax(t39095, (X_20575 - num(q2_20582))); });
if ((e_20583 < 26.0)) {
(void)(h4_20577 = Value(({ Value t39097 = h4_20577; (num(t39097) * num(({ const Value t39096[] = {Value((e_20583 / 26.0))}; call(G.clamp_24, undefined, t39096, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t39098 = l_20563; ({ const Value t39099[] = {listed({({ const Value t39100 = K_20544; ({ const Value t39101[] = {Value(X_20575), z_20545}; invoke(t39100, NM(419), SITE(24947), t39101, uint32_t(2)); }); }), element(Y_20551, ({ const Value t39102[] = {Value((Jround((X_20575 / num(dx_20549))) - num(i0_20546))), Value(0.0), Value((num(N8_20547) - 1.0))}; call(G.clamp_24, undefined, t39102, uint32_t(3)); })), h4_20577, Value(k_20574)})}; invoke(t39098, NM(5), SITE(24948), t39099, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t39103 = l_20563; ({ const Value t39104[] = {Value(function(w2337, "", 1, {tall_20562}, 2))}; invoke(t39103, NM(8), SITE(24949), t39104, uint32_t(1)); }); }))) {
return undefined;
}
double W6_20566 = (G14_20561 * m3_20559); Value leaf4_20567 = ({ const Value t39105[] = {({ const Value t39106[] = {z_20545, ({ const Value t39107 = L2_20553; ({ const Value t39108[] = {(deepRow_20560 ? listed({Value(58.0), Value(88.0), Value(50.0)}) : (less(z_20545, Value(80.0), 1) ? listed({Value(68.0), Value(102.0), Value(50.0)}) : listed({Value(86.0), Value(122.0), Value(54.0)})))}; invoke(t39107, NM(393), SITE(24950), t39108, uint32_t(1)); }); })}; call(tone3_20556, undefined, t39106, uint32_t(2)); }), get(L2_20553, NM(287), SITE(24951)), Value((0.12 + (0.4 * (1.0 - num(get(L2_20553, NM(389), SITE(24952)))))))}; call(mixc12_20555, undefined, t39105, uint32_t(3)); }); Value deep4_20568 = ({ const Value t39109[] = {leaf4_20567, ({ const Value t39110[] = {get(L2_20553, NM(287), SITE(24953)), G.BLACK7_1558, Value(0.3)}; call(mixc12_20555, undefined, t39110, uint32_t(3)); }), Value(0.48)}; call(mixc12_20555, undefined, t39109, uint32_t(3)); }); double ys_20569 = num(({ const Value t39111 = global(NM(39), SITE(24954)); ({ Arr* t39112 = array(1); spread(t39112, ({ const Value t39113 = l_20563; ({ const Value t39114[] = {Value(function(w2338, "", 1, {Value(m3_20559)}, 2))}; invoke(t39113, NM(41), SITE(24955), t39114, uint32_t(1)); }); })); const Value t39112r = invoke(t39111, NM(411), SITE(24956), t39112->a, uint32_t(t39112->n)); keep(t39112); t39112r; }); })); Value g_20570 = ({ const Value t39115 = c2_20552; ({ const Value t39116[] = {Value(0.0), Value(ys_20569), Value(0.0), ({ const Value t39117 = global(NM(39), SITE(24957)); ({ Arr* t39118 = array(1); spread(t39118, ({ const Value t39119 = l_20563; ({ const Value t39120[] = {Value(function(w2339, "", 1, {}, 2))}; invoke(t39119, NM(41), SITE(24958), t39120, uint32_t(1)); }); })); const Value t39118r = invoke(t39117, NM(412), SITE(24959), t39118->a, uint32_t(t39118->n)); keep(t39118); t39118r; }); })}; invoke(t39115, NM(66), SITE(24960), t39116, uint32_t(4)); }); });
(void)({ const Value t39121 = g_20570; ({ const Value t39122[] = {Value(0.0), ({ const Value t39123[] = {leaf4_20567}; call(css11_20554, undefined, t39123, uint32_t(1)); })}; invoke(t39121, NM(68), SITE(24961), t39122, uint32_t(2)); }); });
(void)({ const Value t39124 = g_20570; ({ const Value t39125[] = {Value(0.45), ({ const Value t39126[] = {({ const Value t39127[] = {leaf4_20567, deep4_20568, Value(0.4)}; call(mixc12_20555, undefined, t39127, uint32_t(3)); })}; call(css11_20554, undefined, t39126, uint32_t(1)); })}; invoke(t39124, NM(68), SITE(24962), t39125, uint32_t(2)); }); });
(void)({ const Value t39128 = g_20570; ({ const Value t39129[] = {Value(1.0), ({ const Value t39130[] = {deep4_20568}; call(css11_20554, undefined, t39130, uint32_t(1)); })}; invoke(t39128, NM(68), SITE(24963), t39129, uint32_t(2)); }); });

(void)({ const Value t39131 = c2_20552; invoke(t39131, NM(148), SITE(24964), nullptr, uint32_t(0)); });
for (Walk t39132(l_20563); t39132.next();) { const Value t39133 = listOf(t39132.now()); Value x_20588 = element(t39133, 0.0); Value y_20589 = element(t39133, 1.0); Value h4_20590 = element(t39133, 2.0); Value k_20591 = element(t39133, 3.0);
{
if (((less(h4_20590, Value((num(element(tall_20562, 0.0)) * 0.5)), 0) || less(x_20588, Value((num(get(get(K_20544, NM(259), SITE(24965)), NM(0), SITE(24966))) - (W6_20566 * 2.0))), 0)) || less(x_20588, add(get(K_20544, NM(422), SITE(24967)), Value((W6_20566 * 2.0))), 1))) {
continue;
}
double b_20593 = (num(h4_20590) * m3_20559);
(void)({ const Value t39134 = c2_20552; ({ const Value t39135[] = {Value((num(x_20588) - (W6_20566 * 0.75))), add(y_20589, Value(2.0))}; invoke(t39134, NM(149), SITE(24968), t39135, uint32_t(2)); }); });
(void)({ const Value t39136 = c2_20552; ({ const Value t39137[] = {Value((num(x_20588) - (W6_20566 * 0.5))), Value((num(y_20589) - (b_20593 * 0.6)))}; invoke(t39136, NM(62), SITE(24969), t39137, uint32_t(2)); }); });
(void)({ const Value t39138 = c2_20552; ({ const Value t39139[] = {add(x_20588, Value((W6_20566 * 0.5))), Value((num(y_20589) - (b_20593 * 0.6)))}; invoke(t39138, NM(62), SITE(24970), t39139, uint32_t(2)); }); });
(void)({ const Value t39140 = c2_20552; ({ const Value t39141[] = {add(x_20588, Value((W6_20566 * 0.75))), add(y_20589, Value(2.0))}; invoke(t39140, NM(62), SITE(24971), t39141, uint32_t(2)); }); });
(void)({ const Value t39142 = c2_20552; invoke(t39142, NM(158), SITE(24972), nullptr, uint32_t(0)); });
{ double e_20595 = 0.0;
for (; (e_20595 < 3.0); (e_20595 = (e_20595 + 1.0))) {
{
double w_20596 = (W6_20566 * (0.42 + (0.4 * num(f2341(e_20595, sd_20558, k_20591))))); double v_20597 = (b_20593 * (0.16 + (0.12 * num(f2341((e_20595 + 3.0), sd_20558, k_20591))))); Value X_20598 = ({ Value t39144 = add(x_20588, Value((((e_20595 - 1.0) * W6_20566) * 0.42))); add(t39144, Value((((num(f2341((e_20595 + 6.0), sd_20558, k_20591)) - 0.5) * W6_20566) * 0.3))); }); double T4_20599 = (num(y_20589) - (b_20593 * ((e_20595 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2341((e_20595 + 9.0), sd_20558, k_20591)))))));
(void)({ const Value t39145 = c2_20552; ({ const Value t39146[] = {add(X_20598, Value(w_20596)), Value(T4_20599)}; invoke(t39145, NM(149), SITE(24973), t39146, uint32_t(2)); }); });
(void)({ const Value t39147 = c2_20552; ({ const Value t39148[] = {X_20598, Value(T4_20599), Value(w_20596), Value(v_20597), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t39147, NM(170), SITE(24974), t39148, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t39149 = g_20570; set(c2_20552, NM(49), t39149, SITE(24975)); t39149; });
(void)({ const Value t39150 = c2_20552; invoke(t39150, NM(74), SITE(24976), nullptr, uint32_t(0)); });
(void)({ const Value t39151 = c2_20552; invoke(t39151, NM(148), SITE(24977), nullptr, uint32_t(0)); });
for (Walk t39152(l_20563); t39152.next();) { Value q2_20600 = t39152.now();
{
if (((less(z_20545, Value(80.0), 0) || less(element(q2_20600, 2.0), Value(2.4), 0)) || !f2340(q2_20600, K_20544, W6_20566))) {
continue;
}
{ Box* e_20601 = box(Value(0.0));
for (bool t39153 = false;; t39153 = true) { if (t39153) { e_20601 = box(e_20601->v); (e_20601->v = Value((num(e_20601->v) + 1.0)));
 } if (!less(e_20601->v, Value(2.0), 0)) break;
{

if (less(f2342(0.0, sd_20558, q2_20600, e_20601), Value(0.72), 1)) {
continue;
}
double w_20603 = (W6_20566 * (0.3 + (0.28 * num(f2342(1.0, sd_20558, q2_20600, e_20601))))); Value x_20604 = ({ Value t39154 = element(q2_20600, 0.0); add(t39154, Value(((num(f2342(2.0, sd_20558, q2_20600, e_20601)) - 0.5) * W6_20566))); }); double y_20605 = ({ Value t39156 = element(q2_20600, 1.0); (num(t39156) - ({ double t39155 = (num(element(q2_20600, 2.0)) * m3_20559); (t39155 * (0.24 + (0.42 * num(f2342(3.0, sd_20558, q2_20600, e_20601))))); })); });
(void)({ const Value t39157 = c2_20552; ({ const Value t39158[] = {Value((num(x_20604) - w_20603)), Value((y_20605 + (w_20603 * 0.4)))}; invoke(t39157, NM(149), SITE(24978), t39158, uint32_t(2)); }); });
(void)({ const Value t39159 = c2_20552; ({ const Value t39160[] = {Value((num(x_20604) - (w_20603 * 0.9))), Value((y_20605 - (w_20603 * 0.3))), Value((num(x_20604) - (w_20603 * 0.3))), Value((y_20605 - (w_20603 * 0.5))), add(x_20604, Value((w_20603 * 0.1))), Value((y_20605 - (w_20603 * 0.44)))}; invoke(t39159, NM(477), SITE(24979), t39160, uint32_t(6)); }); });
(void)({ const Value t39161 = c2_20552; ({ const Value t39162[] = {add(x_20604, Value((w_20603 * 0.6))), Value((y_20605 - (w_20603 * 0.4))), add(x_20604, Value(w_20603)), Value(y_20605), add(x_20604, Value(w_20603)), Value((y_20605 + (w_20603 * 0.3)))}; invoke(t39161, NM(477), SITE(24980), t39162, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t39167 = ({ const Value t39163[] = {({ const Value t39164[] = {leaf4_20567, ({ const Value t39165 = L2_20553; ({ const Value t39166[] = {listed({Value(150.0), Value(186.0), Value(92.0)})}; invoke(t39165, NM(393), SITE(24981), t39166, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_20555, undefined, t39164, uint32_t(3)); }), Value(((0.5 * num(get(L2_20553, NM(389), SITE(24982)))) + 0.08))}; call(css11_20554, undefined, t39163, uint32_t(2)); }); set(c2_20552, NM(146), t39167, SITE(24983)); t39167; });
(void)({ const double t39168 = 0.9; set(c2_20552, NM(147), Value(t39168), SITE(24984)); t39168; });
(void)({ const Value t39169 = c2_20552; invoke(t39169, NM(150), SITE(24985), nullptr, uint32_t(0)); });
if (!deepRow_20560) {
return undefined;
}
(void)({ const Value t39170 = c2_20552; invoke(t39170, NM(148), SITE(24986), nullptr, uint32_t(0)); });
for (Walk t39171(l_20563); t39171.next();) { Value q2_20607 = t39171.now();
{
if (((less(element(q2_20607, 2.0), Value(6.0), 0) || !f2340(q2_20607, K_20544, W6_20566)) || less(({ const Value t39172[] = {sd_20558, Value(1947.0), element(q2_20607, 3.0)}; call(G.hash_28, undefined, t39172, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_20608 = ({ Value t39174 = element(q2_20607, 0.0); add(t39174, Value(((num(({ const Value t39173[] = {sd_20558, Value(1948.0), element(q2_20607, 3.0)}; call(G.hash_28, undefined, t39173, uint32_t(3)); })) - 0.5) * W6_20566))); }); double w_20609 = ((0.14 + (0.2 * num(({ const Value t39175[] = {sd_20558, Value(1949.0), element(q2_20607, 3.0)}; call(G.hash_28, undefined, t39175, uint32_t(3)); })))) * m3_20559); double h4_20610 = ({ double t39177 = (num(element(q2_20607, 2.0)) * m3_20559); (t39177 * (0.42 + (0.2 * num(({ const Value t39176[] = {sd_20558, Value(1938.0), element(q2_20607, 3.0)}; call(G.hash_28, undefined, t39176, uint32_t(3)); }))))); });
(void)({ const Value t39178 = c2_20552; ({ const Value t39179[] = {Value((num(x_20608) - (w_20609 * 1.8))), add(element(q2_20607, 1.0), Value(2.0))}; invoke(t39178, NM(149), SITE(24987), t39179, uint32_t(2)); }); });
(void)({ const Value t39180 = c2_20552; ({ const Value t39181[] = {Value((num(x_20608) - (w_20609 * 0.7))), Value((num(element(q2_20607, 1.0)) - (h4_20610 * 0.3)))}; invoke(t39180, NM(62), SITE(24988), t39181, uint32_t(2)); }); });
(void)({ const Value t39182 = c2_20552; ({ const Value t39183[] = {Value((num(x_20608) - (w_20609 * 0.5))), Value((num(element(q2_20607, 1.0)) - h4_20610))}; invoke(t39182, NM(62), SITE(24989), t39183, uint32_t(2)); }); });
(void)({ const Value t39184 = c2_20552; ({ const Value t39185[] = {add(x_20608, Value((w_20609 * 0.5))), Value((num(element(q2_20607, 1.0)) - h4_20610))}; invoke(t39184, NM(62), SITE(24990), t39185, uint32_t(2)); }); });
(void)({ const Value t39186 = c2_20552; ({ const Value t39187[] = {add(x_20608, Value((w_20609 * 0.7))), Value((num(element(q2_20607, 1.0)) - (h4_20610 * 0.3)))}; invoke(t39186, NM(62), SITE(24991), t39187, uint32_t(2)); }); });
(void)({ const Value t39188 = c2_20552; ({ const Value t39189[] = {add(x_20608, Value((w_20609 * 1.8))), add(element(q2_20607, 1.0), Value(2.0))}; invoke(t39188, NM(62), SITE(24992), t39189, uint32_t(2)); }); });
}
}
(void)({ const Value t39195 = ({ const Value t39190[] = {({ const Value t39191[] = {({ const Value t39192[] = {z_20545, ({ const Value t39193 = L2_20553; ({ const Value t39194[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t39193, NM(393), SITE(24993), t39194, uint32_t(1)); }); })}; call(tone3_20556, undefined, t39192, uint32_t(2)); }), get(L2_20553, NM(287), SITE(24994)), Value((0.34 + (0.4 * (1.0 - num(get(L2_20553, NM(389), SITE(24995)))))))}; call(mixc12_20555, undefined, t39191, uint32_t(3)); }), Value(0.75)}; call(css11_20554, undefined, t39190, uint32_t(2)); }); set(c2_20552, NM(49), t39195, SITE(24996)); t39195; });
(void)({ const Value t39196 = c2_20552; invoke(t39196, NM(74), SITE(24997), nullptr, uint32_t(0)); });
(void)({ const Value t39197 = c2_20552; invoke(t39197, NM(148), SITE(24998), nullptr, uint32_t(0)); });
for (Walk t39198(l_20563); t39198.next();) { Value q2_20611 = t39198.now();
{
if ((less(element(q2_20611, 2.0), Value(5.0), 0) || !f2340(q2_20611, K_20544, W6_20566))) {
continue;
}
{ Box* e_20612 = box(Value(0.0));
for (bool t39199 = false;; t39199 = true) { if (t39199) { e_20612 = box(e_20612->v); (e_20612->v = Value((num(e_20612->v) + 1.0)));
 } if (!less(e_20612->v, Value(2.0), 0)) break;
{

if (less(f2343(0.0, sd_20558, q2_20611, e_20612), Value(0.4), 1)) {
continue;
}
Value x_20614 = ({ Value t39200 = element(q2_20611, 0.0); add(t39200, Value(((num(f2343(1.0, sd_20558, q2_20611, e_20612)) - 0.5) * W6_20566))); }); double y_20615 = ({ Value t39202 = element(q2_20611, 1.0); (num(t39202) - ({ double t39201 = (num(element(q2_20611, 2.0)) * m3_20559); (t39201 * (0.55 + (0.2 * num(f2343(2.0, sd_20558, q2_20611, e_20612))))); })); }); double h4_20616 = ({ double t39203 = (num(element(q2_20611, 2.0)) * m3_20559); (t39203 * (0.2 + (0.3 * num(f2343(3.0, sd_20558, q2_20611, e_20612))))); });
(void)({ const Value t39204 = c2_20552; ({ const Value t39205[] = {x_20614, Value(y_20615)}; invoke(t39204, NM(149), SITE(24999), t39205, uint32_t(2)); }); });
(void)({ const Value t39206 = c2_20552; ({ const Value t39207[] = {add(x_20614, Value(1.5)), Value((y_20615 + (h4_20616 * 0.5))), add(x_20614, Value((0.8 * std::sin(num(({ double t39208 = (num(get(K_20544, NM(90), SITE(25000))) * 0.7); add(Value(t39208), element(q2_20611, 3.0)); })))))), Value((y_20615 + h4_20616))}; invoke(t39206, NM(157), SITE(25001), t39207, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t39211 = ({ const Value t39209[] = {({ const Value t39210[] = {leaf4_20567, G.BLACK7_1558, Value(0.45)}; call(mixc12_20555, undefined, t39210, uint32_t(3)); }), Value(0.7)}; call(css11_20554, undefined, t39209, uint32_t(2)); }); set(c2_20552, NM(146), t39211, SITE(25002)); t39211; });
(void)({ const double t39212 = 0.8; set(c2_20552, NM(147), Value(t39212), SITE(25003)); t39212; });
(void)({ const Value t39213 = c2_20552; invoke(t39213, NM(150), SITE(25004), nullptr, uint32_t(0)); });
return undefined;
}
// function 60492
Value w2540(const Call& c) { (void)c;     Value q2_22191 = c[0]; 
return Value((num(({ const Value t42952 = ({ const Value t42951 = get(q2_22191, NM(1512), SITE(27060)); truthy(t42951) ? t42951 : get(q2_22191, NM(1513), SITE(27061)); }); truthy(t42952) ? t42952 : Value(0.0); })) * 0.7));
}
// thing2 63014
Value f2632(Value k_22885, Value X_22886, Value z_22887, Value w_22888, Value h4_22889, Value sd_22890, Value draw4_22891, Value seen2_22866, Value K_22856, Value Q_22857) { Globals& G = *now_; 
if (f2629(X_22886, z_22887, w_22888, K_22856, Q_22857)) {
(void)({ const Value t44537[] = {K_22856, glue({k_22885, TX(502), w_22888, TX(502), h4_22889, TX(502), sd_22890}), Value((num(w_22888) * 1.5)), Value((-0.3)), Value(((num(h4_22889) * 1.25) + 1.0)), ({ const Value t44538 = K_22856; ({ const Value t44539[] = {X_22886, z_22887}; invoke(t44538, NM(419), SITE(28193), t44539, uint32_t(2)); }); }), ({ const Value t44540 = K_22856; ({ const Value t44541[] = {add(({ const Value t44542 = Q_22857; ({ const Value t44543[] = {X_22886}; invoke(t44542, NM(479), SITE(28194), t44543, uint32_t(1)); }); }), Value(0.3)), z_22887}; invoke(t44540, NM(420), SITE(28195), t44541, uint32_t(2)); }); }), Value(({ Value t44544 = get(K_22856, NM(101), SITE(28196)); (num(t44544) / num(add(z_22887, get(K_22856, NM(409), SITE(28197))))); })), Value(function(w2633, "", 1, {draw4_22891, w_22888, h4_22889, sd_22890}, 2))}; call(G.lay_5521, undefined, t44537, uint32_t(9)); });
}
return undefined;
}
Value w2632(const Call& c) { (void)c; const Value seen2_22866 = c.fn->held_()[0]; const Value K_22856 = c.fn->held_()[1]; const Value Q_22857 = c.fn->held_()[2]; return Value(f2632(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_22866, K_22856, Q_22857)); }
// function 63220
Value w2670(const Call& c) { (void)c;   const Value K_23010 = c.fn->held_()[0];  Value q2_23022 = c[0]; 
return ({ const Value t44825 = get(K_23010, NM(308), SITE(28343)); ({ const Value t44826[] = {q2_23022}; invoke(t44825, NM(481), SITE(28344), t44826, uint32_t(1)); }); });
}
// y 63388
Value f2690(double X_23145, double h4_23146, Value K_23131, Value Q_23132, double z_23134) { 
return ({ const Value t45225 = K_23131; ({ const Value t45226[] = {add(({ const Value t45227 = Q_23132; ({ const Value t45228[] = {Value(X_23145)}; invoke(t45227, NM(479), SITE(28533), t45228, uint32_t(1)); }); }), Value(h4_23146)), Value(z_23134)}; invoke(t45225, NM(420), SITE(28534), t45226, uint32_t(2)); }); });
}
// function 65722
Value w2835(const Call& c) { (void)c;     Value v_24195 = c[0]; 
return Value((num(v_24195) * 0.62));
}
// function 69539
Value w3065(const Call& c) { (void)c;   Box* phi_25583 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_25608 = truthy(c.fn->held_()[1]);  Value s2_25610 = c[0]; 
return Value(({ double t50498 = ({ double t50495 = ({ double t50494 = std::fabs(num(get(s2_25610, NM(442), SITE(32375)))); Jmax(t50494, std::fabs(num(get(s2_25610, NM(727), SITE(32376))))); }); (t50495 * std::sin(num(phi_25583->v))); }); (t50498 + ({ Value t50497 = (back4_25608 ? ({ Value t50496 = get(s2_25610, NM(343), SITE(32377)); add(t50496, get(s2_25610, NM(836), SITE(32378))); }) : Value((-num(get(s2_25610, NM(343), SITE(32379)))))); (num(t50497) * std::cos(num(phi_25583->v))); })); }));
}
// slope2 69579
Value f3071(double dx_25639, double dz_25640, Value swim2_25572, Value i_25568, double lat2_25590, Value sc_25567, Value out7_25569, Value sg_25575, double cs2_25584, double sn_25585) { Globals& G = *now_; 
return ({ const Value t50510[] = {Value((({ Value t50511 = f3069(Value(dx_25639), Value(dz_25640), swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585); (num(t50511) - num(f3069(Value((-dx_25639)), Value((-dz_25640)), swim2_25572, i_25568, lat2_25590, sc_25567, out7_25569, sg_25575, cs2_25584, sn_25585))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_24, undefined, t50510, uint32_t(3)); });
}
// sheetOf 69866
Value f3114(Value tone3_25889, Value key7_25890, double w_25891) { Globals& G = *now_; if (missing(w_25891)) w_25891 = 32.0; 
Value s2_25892 = ({ const Value t50748 = G.kept8_2131; ({ const Value t50749[] = {key7_25890}; invoke(t50748, NM(325), SITE(32559), t50749, uint32_t(1)); }); });
if (!truthy(s2_25892)) {
{
if (less(get(G.kept8_2131, NM(326), SITE(32560)), Value(3.0), 1)) {
(void)({ const Value t50750 = G.kept8_2131; ({ const Value t50751[] = {get(({ const Value t50753 = ({ const Value t50752 = G.kept8_2131; invoke(t50752, NM(557), SITE(32561), nullptr, uint32_t(0)); }); invoke(t50753, NM(609), SITE(32562), nullptr, uint32_t(0)); }), NM(610), SITE(32563))}; invoke(t50750, NM(611), SITE(32564), t50751, uint32_t(1)); }); });
}
(void)(s2_25892 = ({ const Value t50754 = global(NM(30), SITE(32565)); ({ const Value t50755[] = {TX(453)}; invoke(t50754, NM(721), SITE(32566), t50755, uint32_t(1)); }); }));
(void)({ Value t50757 = s2_25892; ({ const double t50756 = (G.FANS_2120 * w_25891); set(t50757, NM(51), Value(t50756), SITE(32567)); t50756; }); });
(void)({ Value t50759 = s2_25892; ({ const double t50758 = ((G.FRAMES_2121 * 2.0) * w_25891); set(t50759, NM(481), Value(t50758), SITE(32568)); t50758; }); });
(void)f3112(({ const Value t50760 = s2_25892; ({ const Value t50761[] = {TX(454)}; invoke(t50760, NM(722), SITE(32569), t50761, uint32_t(1)); }); }), w_25891, tone3_25889);
(void)({ const Value t50762 = G.kept8_2131; ({ const Value t50763[] = {key7_25890, s2_25892}; invoke(t50762, NM(328), SITE(32570), t50763, uint32_t(2)); }); });
}
}
return s2_25892;
}
// function 74241
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value looks_26454 = c.fn->held_()[0]; const double G14_26452 = num(c.fn->held_()[1]); const Value K_26444 = c.fn->held_()[2]; const Value f3_26447 = c.fn->held_()[3]; const Value dz_26448 = c.fn->held_()[4]; const Value sd_26451 = c.fn->held_()[5];  Value t_26460 = c[0]; Value j_26461 = c[1]; 
Value look7_26462 = element(looks_26454, j_26461); double g_26463 = Jround(((num(({ Value t51858 = get(t_26460, NM(283), SITE(33179)); add(t51858, get(t_26460, NM(85), SITE(33180))); })) / 2.0) / G14_26452)); double A3_26464 = (g_26463 * G14_26452);
if (truthy(({ const Value t51866 = ({ const Value t51863 = ({ const Value t51862 = ({ const Value t51861 = get(({ Value t51859 = get(K_26444, NM(487), SITE(33181)); element(t51859, get(K_26444, NM(488), SITE(33182))); }), NM(1634), SITE(33183)); truthy(t51861) ? t51861 : get(({ Value t51860 = get(K_26444, NM(487), SITE(33184)); element(t51860, get(K_26444, NM(490), SITE(33185))); }), NM(1634), SITE(33186)); }); truthy(t51862) ? t51862 : Value(less(Value(A3_26464), add(get(t_26460, NM(283), SITE(33187)), Value(90.0)), 2)); }); truthy(t51863) ? t51863 : Value(((A3_26464 + G14_26452) >= (num(get(t_26460, NM(85), SITE(33188))) - 110.0))); }); truthy(t51866) ? t51866 : Value(!truthy(({ const Value t51864 = K_26444; ({ const Value t51865[] = {Value((A3_26464 + (G14_26452 / 2.0))), Value(46.0)}; invoke(t51864, NM(427), SITE(33189), t51865, uint32_t(2)); }); }))); }))) {
return undefined;
}
Value kind3_26465 = ({ const Value t51867 = element(made(SHAPE(520), {TX(1989), TX(1990)}), look7_26462); truthy(t51867) ? t51867 : TX(1991); }); double zc_26466 = (equal(kind3_26465, TX(1990)) ? 74.0 : 92.0); double mc_26467 = (num(f3_26447) / num(add(Value(zc_26466), dz_26448))); Value S_2_26468 = made(SHAPE(521), {({ const Value t51868 = K_26444; ({ const Value t51869[] = {Value((A3_26464 + (equal(kind3_26465, TX(1990)) ? 22.0 : 8.0))), Value(zc_26466)}; invoke(t51868, NM(419), SITE(33190), t51869, uint32_t(2)); }); }), add(({ const Value t51870 = K_26444; ({ const Value t51871[] = {({ const Value t51872 = get(K_26444, NM(287), SITE(33191)); ({ const Value t51873[] = {Value((A3_26464 + 12.0)), Value(zc_26466)}; invoke(t51872, NM(6), SITE(33192), t51873, uint32_t(2)); }); }), Value(zc_26466)}; invoke(t51870, NM(420), SITE(33193), t51871, uint32_t(2)); }); }), Value(2.0)), Value(mc_26467), ({ const Value t51874[] = {K_26444}; call(G.near_375, undefined, t51874, uint32_t(1)); }), get(K_26444, NM(365), SITE(33194)), ({ const Value t51875 = K_26444; ({ const Value t51876[] = {get(K_26444, NM(479), SITE(33195))}; invoke(t51875, NM(359), SITE(33196), t51876, uint32_t(1)); }); }), Value(function(w3207, "r", 1, {sd_26451, Value(g_26463)}, 2)), Value(function(w3208, "lit", 0, {K_26444}, 2))});
if ((equal(kind3_26465, TX(1990)) ? (std::fabs((A3_26464 - num(get(K_26444, NM(283), SITE(33197))))) < 1100.0) : (({ Value t51877 = get(S_2_26468, NM(300), SITE(33198)); less(t51877, add(get(K_26444, NM(422), SITE(33199)), Value((40.0 * mc_26467))), 0); }) && ({ Value t51878 = get(S_2_26468, NM(300), SITE(33200)); less(t51878, Value((num(get(get(K_26444, NM(259), SITE(33201)), NM(0), SITE(33202))) - (170.0 * mc_26467))), 1); })))) {
(void)({ const Value t51880 = ({ const Value t51879 = element(G.sights4_2263, kind3_26465); truthy(t51879) ? t51879 : element(get(G.view2_470, NM(1334), SITE(33203)), kind3_26465); }); ({ const Value t51881[] = {K_26444, made(SHAPE(522), {Value(double(i32(g_26463) & i32(1023.0))), Value(zc_26466), Value(A3_26464)}), S_2_26468}; call(t51880, undefined, t51881, uint32_t(3)); }); });
}
return undefined;
}
// free4 77800
bool f3319(double X_27282, Value w_27283, Value z_27284, Value great__27277, Value K_27271) { 
return (!truthy(({ const Value t53421 = great__27277; ({ const Value t53422[] = {Value(function(w3320, "", 1, {z_27284, Value(X_27282), w_27283}, 2))}; invoke(t53421, NM(8), SITE(34139), t53422, uint32_t(1)); }); })) && !truthy(({ const Value t53423 = get(K_27271, NM(346), SITE(34140)); ({ const Value t53424[] = {Value(function(w3321, "", 1, {z_27284, Value(X_27282), w_27283}, 2))}; invoke(t53423, NM(8), SITE(34141), t53424, uint32_t(1)); }); })));
}
// mat5 84988
Value f3453(Value q2_28115, Value K_28104, Value z_28111) { 
return ({ const Value t55365 = K_28104; ({ const Value t55366[] = {({ const Value t55367 = K_28104; ({ const Value t55368[] = {({ const Value t55369 = K_28104; ({ const Value t55370[] = {z_28111, ({ const Value t55371 = get(K_28104, NM(97), SITE(35312)); ({ const Value t55372[] = {q2_28115}; invoke(t55371, NM(393), SITE(35313), t55372, uint32_t(1)); }); })}; invoke(t55369, NM(408), SITE(35314), t55370, uint32_t(2)); }); }), get(get(K_28104, NM(97), SITE(35315)), NM(287), SITE(35316)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_28104, NM(97), SITE(35317)), NM(389), SITE(35318)))))))}; invoke(t55367, NM(360), SITE(35319), t55368, uint32_t(3)); }); })}; invoke(t55365, NM(359), SITE(35320), t55366, uint32_t(1)); }); });
}
Value w3453(const Call& c) { (void)c; const Value K_28104 = c.fn->held_()[0]; const Value z_28111 = c.fn->held_()[1]; return Value(f3453(c[0], K_28104, z_28111)); }
// function 86158
Value w3512(const Call& c) { (void)c;     Value q2_28611 = c[0]; 
return ({ const Value t56318 = get(q2_28611, NM(1668), SITE(35959)); truthy(t56318) ? t56318 : Value(0.0); });
}
// d 87973
double f3575(double q2_29173, double m3_29160, Value world_29157, Value n3_29145, Value i0_29147, Box* i_29164) { Globals& G = *now_; 
return ((Jmin(q2_29173, 1500.0) * m3_29160) * (0.62 + (0.5 * num(({ const Value t57467[] = {get(world_29157, NM(296), SITE(36602)), add(Value(2520.0), n3_29145), add(i0_29147, i_29164->v)}; call(G.hash_28, undefined, t57467, uint32_t(3)); })))));
}
// fronts12 94027
Value f3653(Value K_29930) { Globals& G = *now_; 
const Value t59002 = K_29930; needObject(t59002); Value world_29931 = get(t59002, NM(308), SITE(37490)); Value right_29932 = get(t59002, NM(422), SITE(37491)); Value box10_29933 = get(t59002, NM(259), SITE(37492)); Value PX_29934 = get(t59002, NM(419), SITE(37493)); Value PY_29935 = get(t59002, NM(420), SITE(37494)); Value f3_29936 = get(t59002, NM(101), SITE(37495)); Value dz_29937 = get(t59002, NM(409), SITE(37496)); Value s2_29938 = get(t59002, NM(283), SITE(37497)); Value around_29939 = get(t59002, NM(346), SITE(37498)); Value clearOf_29940 = get(t59002, NM(427), SITE(37499)); Value c2_29941 = get(t59002, NM(127), SITE(37500)); double z_29942 = 60.0; double m3_29943 = (num(f3_29936) / num(add(Value(z_29942), dz_29937))); Value mat5_29944 = ({ const Value t59003[] = {K_29930}; call(G.near6_1563, undefined, t59003, uint32_t(1)); }); Value ink_29945 = ({ const Value t59004 = K_29930; ({ const Value t59005[] = {get(K_29930, NM(92), SITE(37501)), Value(0.7)}; invoke(t59004, NM(359), SITE(37502), t59005, uint32_t(2)); }); }); Value wide3_29947 = made(SHAPE(547), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t59006[] = {K_29930, TX(253)}; call(G.either2_2895, undefined, t59006, uint32_t(2)); }))) {
{
if ((({ Value t59008 = ({ Value t59007 = get(K_29930, NM(487), SITE(37503)); element(t59007, get(K_29930, NM(488), SITE(37504))); }); equal(t59008, get(get(get(world_29931, NM(287), SITE(37505)), NM(507), SITE(37506)), NM(1583), SITE(37507))); }) || ({ Value t59010 = ({ Value t59009 = get(K_29930, NM(487), SITE(37508)); element(t59009, get(K_29930, NM(490), SITE(37509))); }); equal(t59010, get(get(get(world_29931, NM(287), SITE(37510)), NM(507), SITE(37511)), NM(1583), SITE(37512))); }))) {
(void)f3655(18.0, true, G.hotel2_5794, s2_29938, PX_29934, z_29942, box10_29933, m3_29943, right_29932, world_29931, around_29939, c2_29941, ink_29945, clearOf_29940, wide3_29947, K_29930, PY_29935, mat5_29944);
}
if ((({ Value t59012 = ({ Value t59011 = get(K_29930, NM(487), SITE(37513)); element(t59011, get(K_29930, NM(488), SITE(37514))); }); equal(t59012, get(get(get(world_29931, NM(287), SITE(37515)), NM(507), SITE(37516)), NM(290), SITE(37517))); }) || ({ Value t59014 = ({ Value t59013 = get(K_29930, NM(487), SITE(37518)); element(t59013, get(K_29930, NM(490), SITE(37519))); }); equal(t59014, get(get(get(world_29931, NM(287), SITE(37520)), NM(507), SITE(37521)), NM(290), SITE(37522))); }))) {
(void)f3655(12.5, false, G.conch_5795, s2_29938, PX_29934, z_29942, box10_29933, m3_29943, right_29932, world_29931, around_29939, c2_29941, ink_29945, clearOf_29940, wide3_29947, K_29930, PY_29935, mat5_29944);
}
}
}
return undefined;
}
Value w3653(const Call& c) { (void)c;  return Value(f3653(c[0])); }
// function 94611
Value w3690(const Call& c) { (void)c;   const Value c2_30207 = c.fn->held_()[0];   
return ({ const Value t59641 = c2_30207; invoke(t59641, NM(74), SITE(37841), nullptr, uint32_t(0)); });
}
// function 102893
Value w3856(const Call& c) { Globals& G = *now_; (void)c;   const Value l_31589 = c.fn->held_()[0]; const Value have2_31591 = c.fn->held_()[1]; const double r_31590 = num(c.fn->held_()[2]);  Value e_31595 = c[0]; 
Box* h4_31596 = box(Value(0.0));
return ({ const Value t63424[] = {({ const Value t63425 = l_31589; ({ const Value t63426[] = {Value(function(w3857, "", 2, {Value(reinterpret_cast<uint64_t>(h4_31596), 0), have2_31591, l_31589, e_31595}, 2))}; invoke(t63425, NM(41), SITE(39619), t63426, uint32_t(1)); }); }), Value(r_31590)}; call(G.blur2_3192, undefined, t63424, uint32_t(2)); });
}
// function 102989
Value w3870(const Call& c) { (void)c;     Value v_31701 = c[0]; 
return Value((equal(v_31701, null) ? 0.0 : 1.0));
}
// out7 103128
Value f3900(Value q2_31828, Value sec6_31824) { 
return add(add(TX(2295), ({ const Value t63578 = ({ const Value t63576 = ({ Arr* t63569 = array(2); spread(t63569, ({ const Value t63570 = sec6_31824; ({ const Value t63571[] = {Value(function(w3901, "", 1, {}, 2))}; invoke(t63570, NM(41), SITE(39719), t63571, uint32_t(1)); }); })); spread(t63569, ({ const Value t63574 = ({ const Value t63573 = ({ const Value t63572 = sec6_31824; invoke(t63572, NM(358), SITE(39720), nullptr, uint32_t(0)); }); invoke(t63573, NM(160), SITE(39721), nullptr, uint32_t(0)); }); ({ const Value t63575[] = {Value(function(w3902, "", 1, {}, 2))}; invoke(t63574, NM(41), SITE(39722), t63575, uint32_t(1)); }); })); Value{t63569}; }); ({ const Value t63577[] = {Value(function(w3903, "", 1, {}, 2))}; invoke(t63576, NM(41), SITE(39723), t63577, uint32_t(1)); }); }); ({ const Value t63579[] = {TX(2296)}; invoke(t63578, NM(42), SITE(39724), t63579, uint32_t(1)); }); })), TX(2297));
}
// f3 103427
Value w3957(const Call& c) { (void)c;   const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value p_32162 = c[0]; 
return ({ double t64487 = (-num(element(p_32162, 0.0))); f3933(Value(t64487), element(p_32162, 1.0), Value(1.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// plan 103446
Value w3962(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31837 = c.fn->held_()[0]; const Value len_31848 = c.fn->held_()[1];  Value z_32176 = c[0]; 
return ({ const Value t64493[] = {get(E2_31837, NM(560), SITE(40204)), Value((num(z_32176) / num(len_31848)))}; call(G.line4_3197, undefined, t64493, uint32_t(2)); });
}
// function 103501
Value w3974(const Call& c) { (void)c;   const Value skin2_32075 = c.fn->held_()[0];  Value p_32224 = c[0]; 
return Value(({ Value t64552 = get(skin2_32075, NM(38), SITE(40227)); (num(t64552) - num(element(p_32224, 1.0))); }));
}
// up6 103730
Value f4028(double d_32567, Box* topH_31880, Value len_31848, Value m3_32565, Value liftH_31878, Value Ol_31856) { 
return ({ Value t64691 = ({ const Value t64686 = ({ const Value t64685[] = {Value(((num(len_31848) - num(m3_32565)) + d_32567))}; call(topH_31880->v, undefined, t64685, uint32_t(1)); }); !t64686.none() ? t64686 : f3919(Value(((num(len_31848) - num(m3_32565)) + d_32567)), Ol_31856, len_31848); }); add(t64691, ({ const Value t64687 = global(NM(39), SITE(40279)); ({ Arr* t64688 = array(1); spread(t64688, ({ const Value t64689 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t64690[] = {Value(function(w4029, "", 1, {liftH_31878, Value(d_32567)}, 2))}; invoke(t64689, NM(41), SITE(40280), t64690, uint32_t(1)); }); })); const Value t64688r = invoke(t64687, NM(412), SITE(40281), t64688->a, uint32_t(t64688->n)); keep(t64688); t64688r; }); })); });
}
// function 103853
Value w4046(const Call& c) { (void)c;     Value q2_32620 = c[0]; 
return ({ const Value t64782 = q2_32620; ({ const Value t64783[] = {TX(255)}; invoke(t64782, NM(45), SITE(40324), t64783, uint32_t(1)); }); });
}
// front 104567
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32705 = c.fn->held_()[0]; const Value low9_32709 = c.fn->held_()[1]; const Value s2_32706 = c.fn->held_()[2];  Value P14_32713 = c[0]; 
for (Walk t65114(({ const Value t65115 = get(q2_32705, NM(1720), SITE(40480)); truthy(t65115) ? t65115 : get(q2_32705, NM(89), SITE(40481)); })); t65114.next();) { Value t_32714 = t65114.now();
(void)({ const Value t65116 = P14_32713; ({ Arr* t65117 = array(1); spread(t65117, t_32714); const Value t65117r = invoke(t65116, NM(650), SITE(40482), t65117->a, uint32_t(t65117->n)); keep(t65117); t65117r; }); });
}
if (truthy(element(({ const Value t65118 = get(q2_32705, NM(1720), SITE(40483)); truthy(t65118) ? t65118 : get(q2_32705, NM(89), SITE(40484)); }), 0.0))) {
(void)({ const Value t65119[] = {P14_32713, Value(({ Value t65122 = element(element(({ const Value t65120 = get(q2_32705, NM(1720), SITE(40485)); truthy(t65120) ? t65120 : get(q2_32705, NM(89), SITE(40486)); }), 0.0), 0.0); (num(t65122) - (num(element(element(({ const Value t65121 = get(q2_32705, NM(1720), SITE(40487)); truthy(t65121) ? t65121 : get(q2_32705, NM(89), SITE(40488)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t65123 = get(q2_32705, NM(538), SITE(40489)); !t65123.none() ? t65123 : Value((num(low9_32709) - 8.0)); }), ({ const Value t65124 = get(q2_32705, NM(1116), SITE(40490)); !t65124.none() ? t65124 : Value(12.0); })}; call(G.below_3218, undefined, t65119, uint32_t(4)); });
}
(void)({ Value t65126; t65126 = ({ const Value t65127 = q2_32705; const Value t65128 = get(t65127, NM(572), SITE(40491)); if (t65128.none()) goto L65125; ({ const Value t65129[] = {P14_32713, Value(0.0)}; call(t65128, t65127, t65129, uint32_t(2)); }); }); L65125: t65126; });
(void)({ const Value t65130 = P14_32713; ({ const Value t65131[] = {({ const Value t65132[] = {s2_32706}; call(G.shell2_3209, undefined, t65132, uint32_t(1)); }), get(q2_32705, NM(368), SITE(40492))}; invoke(t65130, NM(101), SITE(40493), t65131, uint32_t(2)); }); });
(void)({ const Value t65133[] = {P14_32713, ({ const Value t65134[] = {s2_32706}; call(G.shell2_3209, undefined, t65134, uint32_t(1)); }), Value(function(w4072, "", 0, {q2_32705, P14_32713}, 2))}; call(G.inside7_3211, undefined, t65133, uint32_t(3)); });
(void)f4039(P14_32713, s2_32706, ({ const Value t65135 = get(q2_32705, NM(88), SITE(40494)); !t65135.none() ? t65135 : Value(0.35); }));
(void)({ const Value t65136 = q2_32705; ({ const Value t65137[] = {P14_32713}; invoke(t65136, NM(646), SITE(40495), t65137, uint32_t(1)); }); });
if (truthy(get(q2_32705, NM(1699), SITE(40496)))) {
(void)({ Arr* t65138 = array(4); t65138->push(P14_32713); spread(t65138, ({ const Value t65139 = get(q2_32705, NM(1699), SITE(40497)); ({ const Value t65140[] = {Value(0.0), Value(4.0)}; invoke(t65139, NM(358), SITE(40498), t65140, uint32_t(2)); }); })); t65138->push(Value(false)); t65138->push(element(get(q2_32705, NM(1699), SITE(40499)), 4.0)); const Value t65138r = call(G.bigear_3249, undefined, t65138->a, uint32_t(t65138->n)); keep(t65138); t65138r; });
}
if (!equal(get(q2_32705, NM(353), SITE(40500)), Value(0.0))) {
(void)({ const Value t65141 = P14_32713; ({ const Value t65142[] = {({ const Value t65143[] = {s2_32706}; call(G.shell2_3209, undefined, t65143, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t65141, NM(330), SITE(40501), t65142, uint32_t(4)); }); });
}
(void)({ Value t65145; t65145 = ({ const Value t65146 = q2_32705; const Value t65147 = get(t65146, NM(277), SITE(40502)); if (t65147.none()) goto L65144; ({ const Value t65148[] = {P14_32713, Value(0.0)}; call(t65147, t65146, t65148, uint32_t(2)); }); }); L65144: t65145; });
return undefined;
}
// function 127063
Value w4157(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33253 = c[0]; 
for (Walk t66607(listed({Value((-1.0)), Value(1.0)})); t66607.next();) { Value d_33254 = t66607.now();
{
(void)({ const Value t66608 = p2_33253; ({ const Value t66609[] = {glue({TX(2482), Value((num(d_33254) * 0.06)), TX(2483), Value((num(d_33254) * 0.1)), TX(2484), Value((num(d_33254) * 0.1)), TX(2485)}), Value(0.0), TX(2486), Value(0.013)}; invoke(t66608, NM(285), SITE(41222), t66609, uint32_t(4)); }); });
(void)({ const Value t66610 = p2_33253; ({ const Value t66611[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_33254) * 0.05)), Value((-0.12))})}), TX(2486), Value(0.012)}; invoke(t66610, NM(330), SITE(41223), t66611, uint32_t(3)); }); });
}
}
(void)({ const Value t66612 = p2_33253; ({ const Value t66613[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(2486), Value(0.009)}; invoke(t66612, NM(330), SITE(41224), t66613, uint32_t(3)); }); });
(void)({ const Value t66614 = p2_33253; ({ const Value t66615[] = {Value(0.0), Value(0.0), Value(0.015), TX(2487), G.INK6_3767, Value(0.003)}; invoke(t66614, NM(133), SITE(41225), t66615, uint32_t(6)); }); });
return undefined;
}
// function 139112
Value w4256(const Call& c) { (void)c;     Value f3_33935 = c[0]; 
return made(SHAPE(622), {f3_33935, Value(false)});
}
// worthOf 139066
Value f4311(Value e_34096, Box* round53_33849) { Globals& G = *now_; 
return ({ const Value t68327[] = {Value((({ double t68331 = ({ double t68330 = ({ double t68329 = G.SHARE3_4112; (t68329 * num(get(get(get(({ Value t68328 = G.KITS_158; element(t68328, get(e_34096, NM(88), SITE(42588))); }), NM(320), SITE(42589)), NM(1395), SITE(42590)), NM(593), SITE(42591)))); }); (t68330 * (truthy(get(e_34096, NM(271), SITE(42592))) ? 0.6 : 1.0)); }); (t68331 * num(get(e_34096, NM(1806), SITE(42593)))); }) / 100.0))}; call(round53_33849->v, undefined, t68327, uint32_t(1)); });
}
// rest 139245
Value w4333(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_33879 = c.fn->held_()[6]; const Value hit2_33831 = c.fn->held_()[7]; Box* HANDS2_33817 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33857 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_33838 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_33840 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_33856 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_33826 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_33858 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_33875 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_34157 = c[0]; Value id_34158 = c[1]; 
(void)({ const Value t68531[] = {s2_34157}; call(free4_33854, undefined, t68531, uint32_t(1)); });
Value c2_34159 = ({ const Value t68532[] = {s2_34157, id_34158}; call(own8_33829->v, undefined, t68532, uint32_t(2)); }); Value x_34160 = ({ const Value t68536 = ({ Value t68534; t68534 = ({ const Value t68535 = c2_34159; if (t68535.none()) goto L68533; get(t68535, NM(564), SITE(42763)); }); L68533: t68534; }); !truthy(t68536) ? t68536 : f4297(c2_34159); });
(void)({ const Value t68537[] = {({ const Value t68544 = ({ const Value t68540 = x_34160; !truthy(t68540) ? t68540 : Value(({ Value t68539 = get(c2_34159, NM(901), SITE(42764)); less(t68539, ({ const Value t68538[] = {s2_34157}; call(stamp3_33828->v, undefined, t68538, uint32_t(1)); }), 2); })); }); !truthy(t68544) ? t68544 : Value(!truthy(({ Value t68542; t68542 = ({ const Value t68543 = get(c2_34159, NM(1804), SITE(42765)); if (t68543.none()) goto L68541; get(t68543, NM(37), SITE(42766)); }); L68541: t68542; }))); }), TX(2631)}; call(need3_33825, undefined, t68537, uint32_t(2)); });
Value l_34161 = ({ const Value t68546 = get(({ Value t68545 = G.KITS_158; element(t68545, get(get(c2_34159, NM(564), SITE(42767)), NM(88), SITE(42768))); }), NM(719), SITE(42769)); ({ const Value t68547[] = {Value(function(w4334, "", 1, {c2_34159}, 2))}; invoke(t68546, NM(4), SITE(42770), t68547, uint32_t(1)); }); }); Value p_34162 = f4343(c2_34159, round53_33849, HANDS2_33817);
(void)({ const Value t68548[] = {s2_34157, get(p_34162, NM(593), SITE(42771))}; call(cash3_33823->v, undefined, t68548, uint32_t(2)); });
(void)({ const Value t68549[] = {s2_34157, Value((-num(get(p_34162, NM(593), SITE(42772))))), TX(2755)}; call(pay2_33822->v, undefined, t68549, uint32_t(3)); });
Value t_34163 = TX(26);
for (Walk t68550(l_34161); t68550.next();) { Value x2_34165 = t68550.now();
(void)(t_34163 = ({ Value t68552 = get(x2_34165, NM(1), SITE(42773)); f4248(s2_34157, c2_34159, t68552, ({ const Value t68551[] = {s2_34157, get(get(HANDS2_33817->v, NM(1870), SITE(42774)), NM(1864), SITE(42775))}; call(hit2_33831, undefined, t68551, uint32_t(2)); }), TX(2707), FAULTS2_33818, cap3_33846, the2_33840, canHave2_33856, bodily_33876, known4_33826, stamp3_33828, sponsorOffers2_33858, OWNED2_33875); }));
}
(void)({ const Value t68555 = ({ Value t68554 = ({ const Value t68553[] = {s2_34157}; call(stamp3_33828->v, undefined, t68553, uint32_t(1)); }); add(t68554, get(p_34162, NM(1853), SITE(42776))); }); set(c2_34159, NM(901), t68555, SITE(42777)); t68555; });
(void)({ const Value t68556 = listed({TX(2707), get(c2_34159, NM(901), SITE(42778))}); set(c2_34159, NM(6), t68556, SITE(42779)); t68556; });
(void)({ const Value t68557 = glue({TX(2757), t_34163}); set(c2_34159, NM(1765), t68557, SITE(42780)); t68557; });
(void)({ const Value t68558[] = {s2_34157, TX(2707), get(({ Value t68559 = G.KITS_158; element(t68559, get(get(c2_34159, NM(564), SITE(42781)), NM(88), SITE(42782))); }), NM(31), SITE(42783)), TX(2758), ({ const Value t68562 = ({ const Value t68560 = l_34161; ({ const Value t68561[] = {Value(function(w4335, "", 1, {}, 2))}; invoke(t68560, NM(588), SITE(42784), t68561, uint32_t(1)); }); }); ({ const Value t68563[] = {Value(0.0), Value(8.0)}; invoke(t68562, NM(358), SITE(42785), t68563, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_33857->v, undefined, t68558, uint32_t(7)); });
(void)({ const Value t68564[] = {s2_34157, glue({TX(2759), ({ const Value t68565[] = {get(({ Value t68566 = G.KITS_158; element(t68566, get(get(c2_34159, NM(564), SITE(42786)), NM(88), SITE(42787))); }), NM(31), SITE(42788))}; call(carName2_33838->v, undefined, t68565, uint32_t(1)); }), TX(2760), ({ const Value t68567[] = {get(p_34162, NM(593), SITE(42789))}; call(money2_33848->v, undefined, t68567, uint32_t(1)); }), TX(2582), get(p_34162, NM(1853), SITE(42790)), TX(2761)})}; call(note2_33821->v, undefined, t68564, uint32_t(2)); });
return undefined;
}
// steps3 139431
Value f4355(Value k_34204, Value done2_34205, Value at11_34206, Value keep4_34207, Box* money2_33848) { Globals& G = *now_; 
return made(SHAPE(657), {TX(2773), TX(2647), ({ const Value t68671 = get(element(G.KITS_158, k_34204), NM(719), SITE(42875)); ({ const Value t68672[] = {Value(function(w4356, "", 1, {keep4_34207, Value(reinterpret_cast<uint64_t>(money2_33848), 0), done2_34205, at11_34206}, 2))}; invoke(t68671, NM(41), SITE(42876), t68672, uint32_t(1)); }); }), Value(array())});
}
// function 139600
Value w4369(const Call& c) { (void)c;     Value c2_34228 = c[0]; 
return listed({get(c2_34228, NM(302), SITE(42988)), made(SHAPE(663), {get(get(c2_34228, NM(1183), SITE(42989)), NM(18), SITE(42990)), ({ const Value t68787 = get(c2_34228, NM(1308), SITE(42991)); ({ const Value t68788[] = {Value(function(w4370, "", 1, {}, 2))}; invoke(t68787, NM(41), SITE(42992), t68788, uint32_t(1)); }); }), ({ const Value t68789 = get(c2_34228, NM(1308), SITE(42993)); ({ const Value t68790[] = {Value(function(w4371, "", 1, {}, 2))}; invoke(t68789, NM(41), SITE(42994), t68790, uint32_t(1)); }); }), get(get(c2_34228, NM(1183), SITE(42995)), NM(1884), SITE(42996)), ({ const Value t68791 = get(c2_34228, NM(1308), SITE(42997)); ({ const Value t68792[] = {Value(function(w4372, "", 1, {}, 2))}; invoke(t68791, NM(41), SITE(42998), t68792, uint32_t(1)); }); }), get(get(c2_34228, NM(1183), SITE(42999)), NM(634), SITE(43000)), Value(!!truthy(get(get(c2_34228, NM(1183), SITE(43001)), NM(1885), SITE(43002))))})});
}
// function 140237
Value w4435(const Call& c) { (void)c;   Box* i_34476 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_34478 = c[0]; 
return Value(({ Value t69611 = get(get(l_34478, NM(907), SITE(43672)), NM(302), SITE(43673)); equal(t69611, i_34476->v); }));
}
// function 141977
Value w4528(const Call& c) { (void)c;     Value x_34832 = c[0]; 
return ({ const Value t71053 = regex(TX(3228), ""); ({ const Value t71054[] = {x_34832}; invoke(t71053, NM(357), SITE(45174), t71054, uint32_t(1)); }); });
}
// function 142270
Value w4592(const Call& c) { Globals& G = *now_; (void)c;     Value i_34983 = c[0]; 
return element(get(element(G.T3_4140, i_34983), NM(1774), SITE(45754)), 2.0);
}
// function 143050
Value w4613(const Call& c) { (void)c;     Value p2_35114 = c[0]; 
return f4139(p2_35114, Value(22.0), made(SHAPE(745), {Value(0.0)}));
}
// function 143189
Value w4633(const Call& c) { (void)c;   const Value p2_35197 = c.fn->held_()[0]; const Value s2_35150 = c.fn->held_()[1];  const Value t72137 = listOf(c[0]); Value a2_35198 = element(t72137, 0.0); Value b_35199 = element(t72137, 1.0); Value u_35200 = element(t72137, 2.0); Value v_35201 = element(t72137, 3.0); Value r_35202 = element(t72137, 4.0); Value n3_35203 = c[1]; 
return ({ const Value t72138 = p2_35197; ({ const Value t72139[] = {a2_35198, b_35199, Value(function(w4634, "", 1, {u_35200, v_35201, n3_35203, s2_35150}, 2)), r_35202}; invoke(t72138, NM(546), SITE(46049), t72139, uint32_t(4)); }); });
}
// function 144153
Value w4720(const Call& c) { Globals& G = *now_; (void)c;   const double X_35476 = num(c.fn->held_()[0]); const double fl_35480 = num(c.fn->held_()[1]); const Value t_35482 = c.fn->held_()[2]; const Value y_35486 = c.fn->held_()[3]; const Value f3_35483 = c.fn->held_()[4]; const Value HITS_35481 = c.fn->held_()[5];  Value p_35487 = c[0]; 
Value old2_35488 = ({ const Value t72726[] = {Value((X_35476 + 0.1)), Value(fl_35480), ({ const Value t72727[] = {t_35482, Value(1.15), Value(1.75)}; call(G.S16_4403, undefined, t72727, uint32_t(3)); })}; call(G.mix20_4400, undefined, t72726, uint32_t(3)); });
if (less(t_35482, Value(1.15), 0)) {
(void)({ const Value t72728 = p_35487; ({ const Value t72729[] = {old2_35488, y_35486, Value(function(w4721, "", 1, {}, 2)), Value((less(t_35482, Value(0.75), 1) ? ((-0.08) * num(f3_35483)) : ({ double t72734 = (0.03 * std::sin(((num(t_35482) - 0.16) * 60.0))); (t72734 * num(({ const Value t72730 = global(NM(39), SITE(46439)); ({ Arr* t72731 = array(1); spread(t72731, ({ const Value t72732 = HITS_35481; ({ const Value t72733[] = {Value(function(w4722, "", 1, {t_35482}, 2))}; invoke(t72732, NM(41), SITE(46440), t72733, uint32_t(1)); }); })); const Value t72731r = invoke(t72730, NM(412), SITE(46441), t72731->a, uint32_t(t72731->n)); keep(t72731); t72731r; }); }))); })))}; invoke(t72728, NM(546), SITE(46442), t72729, uint32_t(4)); }); });
} else {
(void)({ const Value t72735 = p_35487; ({ const Value t72736[] = {old2_35488, Value(0.02), Value(function(w4723, "", 1, {}, 2)), Value((-0.08))}; invoke(t72735, NM(546), SITE(46443), t72736, uint32_t(4)); }); });
}
if (less(t_35482, Value(1.7), 1)) {
(void)({ const Value t72737 = p_35487; ({ const Value t72738[] = {Value((X_35476 + 0.1)), y_35486, Value(function(w4724, "", 1, {}, 2))}; invoke(t72737, NM(546), SITE(46444), t72738, uint32_t(3)); }); });
}
return undefined;
}
// function 146247
Value w4888(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_35996 = c.fn->held_()[0];  Value p2_36064 = c[0]; 
if (truthy(({ const Value t74453[] = {H5_35996, TX(1696)}; call(G.has7_4520, undefined, t74453, uint32_t(2)); }))) {
{
(void)({ const Value t74454[] = {p2_36064}; call(G.bench_3734, undefined, t74454, uint32_t(1)); });
if (!truthy(({ const Value t74455[] = {H5_35996, TX(3902)}; call(G.has7_4520, undefined, t74455, uint32_t(2)); }))) {
(void)({ const Value t74456[] = {p2_36064}; call(G.under8_4525, undefined, t74456, uint32_t(1)); });
}
}
} else {
(void)({ const Value t74457[] = {p2_36064}; call(G.trestle_4524, undefined, t74457, uint32_t(1)); });
}
return undefined;
}
// at 147549
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36348 = num(c.fn->held_()[0]); const double t1_36349 = num(c.fn->held_()[1]); const Value X_36347 = c.fn->held_()[2]; const Value G14_36346 = c.fn->held_()[3]; const Value d_36344 = c.fn->held_()[4]; const Value f3_36351 = c.fn->held_()[5];  Value t_36354 = c[0]; 
bool run9_36355 = less(t_36354, Value(0.6), 1); double down5_36356 = ({ double t75246 = (Jpow(num(({ const Value t75244[] = {Value(((num(t_36354) - t0_36348) / (t1_36349 - t0_36348)))}; call(G.clamp37_4552, undefined, t75244, uint32_t(1)); })), 2.0) * 0.85); (t75246 + (0.15 * num(({ const Value t75245[] = {t_36354, Value((t0_36348 - 0.4)), Value(t0_36348)}; call(G.S19_4556, undefined, t75245, uint32_t(3)); })))); }); double bump3_36357 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_36354) - t1_36349) - 0.1)) * 10.0))) * 0.012); Value a2_36358 = ({ const Value t75247[] = {Value((-0.05)), Value(G.CHIN_4577), Value(down5_36356)}; call(G.mix24_4551, undefined, t75247, uint32_t(3)); }); Value y_36359 = ({ Value t75248 = listed({listed({Value(0.0), X_36347, TX(773)}), listed({Value(t0_36348), X_36347, TX(937)}), listed({Value(9.6), X_36347, TX(208)}), listed({Value(10.4), Value((num(X_36347) - 0.5)), TX(799)}), listed({Value(12.0), Value((num(X_36347) - 0.5)), TX(208)}), listed({Value(13.3), Value((num(get(G14_36346, NM(127), SITE(47756))) - 0.1)), TX(4075)}), listed({Value(14.6), Value((num(get(G14_36346, NM(127), SITE(47757))) - 0.1)), TX(803)})}); f4697(t_36354, TX(2701), t75248, made(SHAPE(173), {Value((-1.0))})); }); Value z_36360 = ({ Value t75249 = listed({listed({Value(0.0), add(X_36347, Value(0.85)), TX(952)}), listed({Value((t0_36348 + 0.4)), add(X_36347, Value(0.85)), TX(693)}), listed({Value(8.6), add(X_36347, Value(0.85)), TX(773)})}); f4697(t_36354, TX(2596), t75249, made(SHAPE(173), {Value((-1.0))})); });
return made(SHAPE(808), {made(SHAPE(809), {Value(true), Value(run9_36355), add(a2_36358, Value(bump3_36357)), Value((run9_36355 ? (0.014 * std::sin((num(t_36354) * 34.0))) : 0.0))}), listed({z_36360, y_36359}), listed({({ const Value t75250[] = {d_36344, G14_36346, add(a2_36358, Value(bump3_36357)), Value(0.0), Value((run9_36355 ? (0.01 * std::sin((num(t_36354) * 34.0))) : 0.0))}; call(G.ghost_4581, undefined, t75250, uint32_t(5)); })}), made(SHAPE(810), {Value(Jmin(num(t_36354), 12.4)), Value(Jmax(0.0, (num(t_36354) - 11.85))), ({ const Value t75251[] = {t_36354, Value(7.0), Value(9.0)}; call(G.S19_4556, undefined, t75251, uint32_t(3)); })}), made(SHAPE(811), {Value(less(t_36354, Value(12.4), 3))}), Value(function(w4996, "fx", 3, {Value(run9_36355), G14_36346, d_36344, t_36354, Value(t1_36349)}, 2)), listed({Value(function(w4997, "", 1, {t_36354, Value(t1_36349), G14_36346, f3_36351}, 2))})});
}
// cooks 147616
Value f5012(Value c2_36410, Value d_36411) { Globals& G = *now_; 
const Value t75323 = c2_36410; needObject(t75323); Value P14_36412 = get(t75323, NM(99), SITE(47830)); Value G14_36413 = get(t75323, NM(540), SITE(47831)); Value X_36414 = add(get(G14_36413, NM(646), SITE(47832)), Value(0.95)); double dies_36415 = 6.6; double len_36416 = 15.6; double mid6_36417 = ((num(add(add(get(G14_36413, NM(171), SITE(47833)), X_36414), Value(1.0))) / 2.0) + 0.15); Value pitch_36419 = get(({ const Value t75324[] = {d_36411}; call(G.low7_4578, undefined, t75324, uint32_t(1)); }), NM(323), SITE(47834));
return made(SHAPE(804), {Value(len_36416), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_36415), Value(function(w5014, "view", 1, {G14_36413, Value(mid6_36417)}, 2)), listed({listed({Value(1.5), TX(2615), TX(4109)}), listed({Value(7.4), TX(2615), TX(4110)})}), listed({listed({Value(dies_36415), TX(1417), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4120), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4120), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4111), Value(0.0), Value(0.5), Value(len_36416)})}), Value(function(w5015, "at", 1, {Value(dies_36415), X_36414, G14_36413, d_36411, pitch_36419, Value(len_36416)}, 0))});
}
Value w5012(const Call& c) { (void)c;  return Value(f5012(c[0], c[1])); }
// fx 147627
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36422 = c.fn->held_()[0]; const double dies_36415 = num(c.fn->held_()[1]); const Value G14_36413 = c.fn->held_()[2]; const Value d_36411 = c.fn->held_()[3]; const double len_36416 = num(c.fn->held_()[4]);  Value x_36434 = c[0]; Value V3_36435 = c[1]; 
if ((less(t_36422, Value(0.7), 1) && less(t_36422, Value((dies_36415 + 1.5)), 0))) {
(void)({ const Value t75358[] = {x_36434, V3_36435, G14_36413, get(d_36411, NM(302), SITE(47845)), t_36422, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t75359[] = {t_36422, Value(dies_36415), Value((dies_36415 + 1.5))}; call(G.S19_4556, undefined, t75359, uint32_t(3)); })))))}; call(G.hazy_4572, undefined, t75358, uint32_t(8)); });
}
if (less(t_36422, Value(2.6), 1)) {
(void)({ const Value t75360[] = {x_36434, V3_36435, G14_36413, t_36422, Value(({ double t75363 = (0.55 * num(({ const Value t75361[] = {t_36422, Value(2.6), Value(5.0)}; call(G.S19_4556, undefined, t75361, uint32_t(3)); }))); (t75363 * (1.0 - (0.8 * num(({ const Value t75362[] = {t_36422, Value((dies_36415 + 2.0)), Value(len_36416)}; call(G.S19_4556, undefined, t75362, uint32_t(3)); }))))); }))}; call(G.fumes2_4589, undefined, t75360, uint32_t(5)); });
}
return undefined;
}
// function 148231
Value w5171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36966 = c.fn->held_()[0];  Value p3_36976 = c[0]; 
return ({ const Value t76354[] = {p3_36976, made(SHAPE(883), {Value(less(t_36966, Value(2.3), 1)), Value((num(t_36966) * 5.0))})}; call(G.turbo_3725, undefined, t76354, uint32_t(2)); });
}
// hints 158030
Value f5423() { Globals& G = *now_; 
(void)f5422();
(void)({ const Value t78553 = get(G.body2_4932, NM(43), SITE(50402)); ({ const Value t78554[] = {TX(4486), Value(!!truthy(get(G.pad_5144, NM(84), SITE(50403))))}; invoke(t78553, NM(44), SITE(50404), t78554, uint32_t(2)); }); });
for (Walk t78555(listed({listed({TX(4487), TX(801)}), listed({TX(4488), TX(4426)}), listed({TX(4489), TX(4490)}), listed({TX(4491), (truthy(get(get(G.pad_5144, NM(41), SITE(50405)), NM(1510), SITE(50406))) ? TX(4492) : TX(1005))}), listed({TX(4485), TX(17)}), listed({TX(4475), (equal(get(G.S36_4958, NM(997), SITE(50408)), TX(2607)) ? (truthy(get(G.tour_5121, NM(2236), SITE(50407))) ? TX(4493) : TX(4494)) : TX(4495))}), listed({TX(4496), TX(4336)}), listed({TX(4497), TX(4288)}), listed({TX(4498), TX(452)}), listed({TX(4499), TX(1348)}), listed({TX(4500), TX(4501)}), listed({TX(4502), TX(334)}), listed({TX(4503), TX(4460)}), listed({TX(4504), TX(4461)}), listed({TX(4459), TX(387)})})); t78555.next();) { const Value t78556 = listOf(t78555.now()); Value q2_37930 = element(t78556, 0.0); Value a2_37931 = element(t78556, 1.0);
{
Value n3_37932 = (truthy(get(G.pad_5144, NM(84), SITE(50411))) ? ({ const Value t78557 = G.pad_5144; ({ const Value t78558[] = {element(({ const Value t78559[] = {element(get(G.pad_5144, NM(41), SITE(50409)), a2_37931)}; call(G.codes_4100, undefined, t78559, uint32_t(1)); }), 0.0)}; invoke(t78557, NM(18), SITE(50410), t78558, uint32_t(1)); }); }) : TX(26));
Value s2_37933 = ({ const Value t78568 = ({ const Value t78566 = ({ const Value t78564 = ({ const Value t78562 = ({ const Value t78560 = n3_37932; ({ const Value t78561[] = {regex(TX(4505), ""), TX(4506)}; invoke(t78560, NM(1653), SITE(50412), t78561, uint32_t(2)); }); }); ({ const Value t78563[] = {TX(801), TX(4507)}; invoke(t78562, NM(1653), SITE(50413), t78563, uint32_t(2)); }); }); ({ const Value t78565[] = {TX(2544), TX(4508)}; invoke(t78564, NM(1653), SITE(50414), t78565, uint32_t(2)); }); }); ({ const Value t78567[] = {TX(35), TX(4509)}; invoke(t78566, NM(1653), SITE(50415), t78567, uint32_t(2)); }); }); ({ const Value t78569[] = {TX(32), TX(4510)}; invoke(t78568, NM(1653), SITE(50416), t78569, uint32_t(2)); }); });
{
Value m3_37934 = (equal(q2_37930, TX(4511)) ? TX(26) : n3_37932);
(void)({ const Value t78571 = get(({ const Value t78570[] = {q2_37930}; call(G.__4931, undefined, t78570, uint32_t(1)); }), NM(43), SITE(50417)); ({ const Value t78572[] = {TX(4512), Value(!!truthy(m3_37934))}; invoke(t78571, NM(44), SITE(50418), t78572, uint32_t(2)); }); });
}
(void)({ Value t78575 = get(({ const Value t78573[] = {q2_37930}; call(G.__4931, undefined, t78573, uint32_t(1)); }), NM(2224), SITE(50420)); ({ const Value t78574 = ((!equal(q2_37930, TX(4498)) && !equal(q2_37930, TX(4499))) ? n3_37932 : (less(lengthOf(s2_37933, SITE(50419)), Value(4.0), 1) ? TX(26) : s2_37933)); set(t78575, NM(253), t78574, SITE(50421)); t78574; }); });
}
}
return undefined;
}
// el2 10
Value f5440(Value no_38025) { 
return made(SHAPE(967), {Value(object()), made(SHAPE(968), {Value(function(w5441, "contains", 0, {}, 2)), no_38025, no_38025}), Value(object()), no_38025, no_38025, no_38025, Value(function(w5442, "getContext", 0, {}, 2))});
}
Value w5440(const Call& c) { (void)c; const Value no_38025 = c.fn->held_()[0]; return Value(f5440(no_38025)); }
// function 12
Value w5446(const Call& c) { (void)c;   const Value no_38025 = c.fn->held_()[0];   
return made(SHAPE(969), {Value(false), no_38025, no_38025});
}
// function 425
Value w5515(const Call& c) { (void)c;      
Value g_38185 = ({ const Value t79822[] = {Value(8192.0)}; construct(global(NM(624), SITE(51768)), t79822, uint32_t(1)); });
double q2_38186 = 1234567.0;
{ double i_38187 = 0.0;
for (; (i_38187 < 8192.0); (i_38187 = (i_38187 + 1.0))) {
{
(void)(q2_38186 = double(i32((Jimul(({ double t79824 = q2_38186; double(i32(t79824) ^ i32(double(u32(q2_38186) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t79827 = i_38187; ({ const double t79826 = (double(u32(({ double t79825 = q2_38186; double(i32(t79825) ^ i32(double(u32(q2_38186) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_38185, Value(t79827), Value(t79826)); t79826; }); });
}
} }
return g_38185;
}
// fix 1222
Value w5583(const Call& c) { (void)c;     Value v_38667 = c[0]; Value d_38668 = c[1]; 
Value s2_38669 = ({ const Value t80711 = v_38667; ({ const Value t80712[] = {d_38668}; invoke(t80711, NM(81), SITE(52489), t80712, uint32_t(1)); }); });
return (truthy(({ const Value t80715 = regex(TX(4650), ""); ({ const Value t80716[] = {s2_38669}; invoke(t80715, NM(357), SITE(52491), t80716, uint32_t(1)); }); })) ? ({ const Value t80713 = s2_38669; ({ const Value t80714[] = {Value(1.0)}; invoke(t80713, NM(358), SITE(52490), t80714, uint32_t(1)); }); }) : s2_38669);
}
// live 3410
Value w5802(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39907 = c[0]; Value S37_39908 = c[1]; Value D9_39909 = c[2]; Value v_39910 = c[3]; 
Value t_39911 = get(v_39910, NM(89), SITE(54655)); Value N8_39912 = TX(5236); Value R02_39913 = TX(5237); Value off3_39914 = TX(5238); Value on13_39915 = listed({Value(!!truthy(get(t_39911, NM(2444), SITE(54656)))), ({ const Value t83809 = get(v_39910, NM(84), SITE(54657)); !truthy(t83809) ? t83809 : Value(less(({ const Value t83808 = get(t_39911, NM(2436), SITE(54658)); !t83808.none() ? t83808 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t83811 = get(v_39910, NM(84), SITE(54659)); !truthy(t83811) ? t83811 : Value(less(({ const Value t83810 = get(t_39911, NM(2418), SITE(54660)); truthy(t83810) ? t83810 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t83812 = get(self, NM(97), SITE(54661)); ({ const Value t83813[] = {Value(function(w5803, "", 2, {p_39907, v_39910, on13_39915}, 2))}; invoke(t83812, NM(12), SITE(54662), t83813, uint32_t(1)); }); });
(void)({ const Value t83814 = p_39907; ({ const Value t83815[] = {get(v_39910, NM(876), SITE(54663)), Value(110.0), Value(39.0), Value(21.0), R02_39913, off3_39914, made(SHAPE(1053), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t83814, NM(2437), SITE(54664), t83815, uint32_t(7)); }); });
(void)({ const Value t83816 = p_39907; ({ const Value t83817[] = {(truthy(get(v_39910, NM(84), SITE(54666))) ? Value(Jround(num(({ const Value t83818 = get(t_39911, NM(2243), SITE(54665)); !t83818.none() ? t83818 : Value(0.0); })))) : TX(26)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_39913, off3_39914, made(SHAPE(1053), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t83816, NM(2437), SITE(54667), t83817, uint32_t(7)); }); });
(void)({ const Value t83819 = p_39907; ({ const Value t83820[] = {get(v_39910, NM(57), SITE(54668)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t83821 = v_39910; ({ const Value t83822[] = {R02_39913, TX(5239)}; invoke(t83821, NM(365), SITE(54669), t83822, uint32_t(2)); }); }), off3_39914, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83819, NM(2437), SITE(54670), t83820, uint32_t(7)); }); });
(void)({ const Value t83823 = p_39907; ({ const Value t83824[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83825[] = {t_39911}; call(water5_39106, undefined, t83825, uint32_t(1)); }), TX(5240)}; invoke(t83823, NM(2435), SITE(54671), t83824, uint32_t(7)); }); });
(void)({ const Value t83826 = p_39907; ({ const Value t83827[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t83828[] = {Value((num(({ const Value t83829 = get(t_39911, NM(2418), SITE(54672)); truthy(t83829) ? t83829 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp50_39103, undefined, t83828, uint32_t(3)); }), TX(5240)}; invoke(t83826, NM(2435), SITE(54673), t83827, uint32_t(7)); }); });
(void)({ const Value t83830 = p_39907; ({ const Value t83831[] = {Value((-120.0)), Value((-30.0)), ({ const Value t83832[] = {Value(((-60.0) + (240.0 * num(({ const Value t83833[] = {Value((num((truthy(get(v_39910, NM(84), SITE(54675))) ? ({ const Value t83834 = get(t_39911, NM(1803), SITE(54674)); truthy(t83834) ? t83834 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp50_39103, undefined, t83833, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83832, uint32_t(1)); }), TX(4797), Value(44.0), Value(4.0), N8_39912, Value(9.0)}; invoke(t83830, NM(657), SITE(54676), t83831, uint32_t(8)); }); });
(void)({ const Value t83835 = p_39907; ({ const Value t83836[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5241)}; invoke(t83835, NM(130), SITE(54677), t83836, uint32_t(4)); }); });
(void)({ const Value t83837 = p_39907; ({ const Value t83838[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(4855)}; invoke(t83837, NM(450), SITE(54678), t83838, uint32_t(5)); }); });
(void)({ const Value t83839 = p_39907; ({ const Value t83840[] = {Value(76.0), Value(2.0), ({ const Value t83841 = p_39907; ({ const Value t83842[] = {S37_39908, get(v_39910, NM(28), SITE(54679))}; invoke(t83841, NM(1361), SITE(54680), t83842, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(6.0), N8_39912, Value(15.0)}; invoke(t83839, NM(657), SITE(54681), t83840, uint32_t(8)); }); });
(void)({ const Value t83843 = p_39907; ({ const Value t83844[] = {Value(76.0), Value(2.0), Value(14.0), TX(5241)}; invoke(t83843, NM(130), SITE(54682), t83844, uint32_t(4)); }); });
(void)({ const Value t83845 = p_39907; ({ const Value t83846[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(4855)}; invoke(t83845, NM(450), SITE(54683), t83846, uint32_t(5)); }); });
return undefined;
}
// function 3827
Value w5842(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40170 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40175 = c.fn->held_()[3]; const Value hub2_40176 = c.fn->held_()[4];  Value f3_40177 = c[0]; Value i_40178 = c[1]; 
const Value t84485 = listOf(element(get(self, NM(1129), SITE(55043)), i_40178)); Value X_40179 = element(t84485, 0.0); Value y_40180 = element(t84485, 1.0);
(void)({ const Value t84486 = p_40170; ({ const Value t84487[] = {X_40179, y_40180, ({ const Value t84488[] = {Value(((-56.0) + (112.0 * num(({ const Value t84489[] = {f3_40177, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84489, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84488, uint32_t(1)); }), TX(4826), Value(19.0), Value(2.4), N8_40175, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84486, NM(657), SITE(55044), t84487, uint32_t(9)); }); });
(void)({ const Value t84490 = p_40170; ({ const Value t84491[] = {X_40179, y_40180, Value(5.4), hub2_40176}; invoke(t84490, NM(130), SITE(55045), t84491, uint32_t(4)); }); });
return undefined;
}
// function 3882
Value w5848(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40209 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40214 = c.fn->held_()[3]; const Value hub2_40215 = c.fn->held_()[4];  Value f3_40216 = c[0]; Value i_40217 = c[1]; 
const Value t84569 = listOf(element(get(self, NM(1129), SITE(55092)), i_40217)); Value X_40218 = element(t84569, 0.0); Value y_40219 = element(t84569, 1.0);
(void)({ const Value t84570 = p_40209; ({ const Value t84571[] = {X_40218, add(y_40219, Value(5.0)), ({ const Value t84572[] = {Value(((-52.0) + (104.0 * num(({ const Value t84573[] = {f3_40216, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84573, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84572, uint32_t(1)); }), TX(4826), Value(20.0), Value(2.4), N8_40214, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84570, NM(657), SITE(55093), t84571, uint32_t(9)); }); });
(void)({ const Value t84574 = p_40209; ({ const Value t84575[] = {X_40218, add(y_40219, Value(5.0)), Value(4.0), hub2_40215}; invoke(t84574, NM(130), SITE(55094), t84575, uint32_t(4)); }); });
return undefined;
}
// function 4924
Value w5903(const Call& c) { (void)c;   const Value g_40598 = c.fn->held_()[0];  Value s2_40599 = c[0]; 
return ({ const Value t85233 = g_40598; ({ Arr* t85234 = array(1); spread(t85234, s2_40599); const Value t85234r = invoke(t85233, NM(68), SITE(55510), t85234->a, uint32_t(t85234->n)); keep(t85234); t85234r; }); });
}
// front 5936
Value w5988(const Call& c) { (void)c;     Value p_41076 = c[0]; Value S37_41077 = c[1]; 
Value a2_41078 = ({ const Value t86784 = p_41076; ({ const Value t86785[] = {S37_41077, get(S37_41077, NM(278), SITE(56484))}; invoke(t86784, NM(1361), SITE(56485), t86785, uint32_t(2)); }); }); double c2_41079 = std::cos(num(a2_41078)); double s2_41080 = std::sin(num(a2_41078));
(void)({ const Value t86786 = p_41076; ({ const Value t86787[] = {TX(5649), Value(3.4), Value((c2_41079 * 75.0)), Value(((-11.0) + (s2_41080 * 75.0))), Value((c2_41079 * 86.0)), Value(((-11.0) + (s2_41080 * 86.0)))}; invoke(t86786, NM(92), SITE(56486), t86787, uint32_t(6)); }); });
return undefined;
}
// X 6322
Value w6017(const Call& c) { (void)c;     Value f3_41246 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_41246))));
}
// function 6822
Value w6083(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_41494 = c.fn->held_()[0]; const Value S37_41492 = c.fn->held_()[1]; const Value p_41491 = c.fn->held_()[2];  Value i_41496 = c[0]; Value f4_41497 = c[1]; 
if (truthy(({ const Value t88053 = v_41494; ({ const Value t88054[] = {Value((num(f4_41497) * num(get(S37_41492, NM(412), SITE(57310)))))}; invoke(t88053, NM(351), SITE(57311), t88054, uint32_t(1)); }); }))) {
(void)({ const Value t88055 = self; ({ const Value t88056[] = {p_41491, f4_41497, (({ double t88057 = (num(f4_41497) * num(get(S37_41492, NM(412), SITE(57312)))); less(Value(t88057), get(S37_41492, NM(278), SITE(57313)), 3); }) ? TX(5891) : TX(5892))}; invoke(t88055, NM(1546), SITE(57314), t88056, uint32_t(3)); }); });
}
return undefined;
}
// partner 7785
Value w6202(const Call& c) { Globals& G = *now_; (void)c;     Value t_41889 = c[0]; 
double b_41890 = (num(t_41889) * 3.4);
return made(SHAPE(1118), {Value((0.08 * num(({ const Value t88929[] = {Value(b_41890)}; call(G.sin_238, undefined, t88929, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t88930[] = {Value(0.0), ({ const Value t88931[] = {Value(b_41890)}; call(G.sin_238, undefined, t88931, uint32_t(1)); })}; call(G.max_241, undefined, t88930, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t88932[] = {Value(0.0), Value((-num(({ const Value t88933[] = {Value(b_41890)}; call(G.sin_238, undefined, t88933, uint32_t(1)); }))))}; call(G.max_241, undefined, t88932, uint32_t(2)); }))))})})});
}
// balance 7875
Value w6262(const Call& c) { Globals& G = *now_; (void)c;     Value t_41954 = c[0]; 
return made(SHAPE(800), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t89048[] = {Value((num(t_41954) * 3.0))}; call(G.sin_238, undefined, t89048, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t89049[] = {Value((num(t_41954) * 3.0))}; call(G.sin_238, undefined, t89049, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t89050[] = {Value((num(t_41954) * 3.0))}; call(G.sin_238, undefined, t89050, uint32_t(1)); })))), Value(0.88)});
}
// function 9027
Value w6311(const Call& c) { (void)c;     Value i_42047 = c[0]; 
return Value(equal(get(i_42047, NM(9), SITE(58054)), TX(253)));
}
// cell 10264
Value w6352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42203 = c[0]; 
Value b_42204 = ({ const Value t89390 = get(self, NM(1555), SITE(58155)); ({ const Value t89391[] = {i_42203}; invoke(t89390, NM(325), SITE(58156), t89391, uint32_t(1)); }); });
if (({ Value t89392 = b_42204; !equal(t89392, ({ 0.0; undefined; })); })) {
return b_42204;
}
Value w_42205 = get(self, NM(32), SITE(58157)); Value sd_42206 = get(w_42205, NM(296), SITE(58158)); Value RG_42208 = get(get(w_42205, NM(287), SITE(58159)), NM(507), SITE(58160));
(void)(b_42204 = null);
{ double t_42210 = 0.0;
for (; ((t_42210 < 7.0) && !truthy(b_42204)); (t_42210 = (t_42210 + 1.0))) {
{
double s2_42211 = ({ Value t89396 = ({ Value t89395 = add(i_42203, Value(0.2)); add(t89395, Value((0.6 * num(({ const Value t89394[] = {sd_42206, Value((2620.0 + t_42210)), i_42203}; call(G.hash_28, undefined, t89394, uint32_t(3)); }))))); }); (num(t89396) * G.CELL2_354); }); const Value t89399 = listOf(({ const Value t89397 = w_42205; ({ const Value t89398[] = {Value(s2_42211)}; invoke(t89397, NM(515), SITE(58161), t89398, uint32_t(1)); }); })); Value ka_42212 = element(t89399, 0.0); Value kb_42213 = element(t89399, 1.0); Value u_42214 = element(t89399, 2.0); Value name_42215 = (less(u_42214, Value(0.5), 1) ? kb_42213 : ka_42212); Value T4_42216 = element(get(self, NM(935), SITE(58162)), name_42215);
if ((!truthy(T4_42216) || ({ Value t89400 = f6353(0.0, sd_42206, i_42203); less(t89400, element(T4_42216, 0.0), 1); }))) {
continue;
}
(void)(b_42204 = ({ const Value t89401 = self; ({ const Value t89402[] = {Value(s2_42211), element(T4_42216, (1.0 + ({ double t89405 = ({ double t89404 = std::floor(({ Value t89403 = f6353(1.0, sd_42206, i_42203); (num(t89403) * (num(lengthOf(T4_42216, SITE(58163))) - 1.0)); })); (t89404 + double(i32(t_42210) >> (u32(1.0) & 31))); }); Jmod(t89405, (num(lengthOf(T4_42216, SITE(58164))) - 1.0)); }))), name_42215, i_42203, Value(t_42210)}; invoke(t89401, NM(1007), SITE(58165), t89402, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1555), SITE(58166)), NM(326), SITE(58167)), Value(400.0), 1)) {
(void)({ const Value t89406 = get(self, NM(1555), SITE(58168)); invoke(t89406, NM(327), SITE(58169), nullptr, uint32_t(0)); });
}
(void)({ const Value t89407 = get(self, NM(1555), SITE(58170)); ({ const Value t89408[] = {i_42203, b_42204}; invoke(t89407, NM(328), SITE(58171), t89408, uint32_t(2)); }); });
return b_42204;
}
// wake 10964
Value w6401(const Call& c) { Globals& G = *now_; (void)c;     Value K_42543 = c[0]; Value x_42544 = c[1]; Value y_42545 = c[2]; Value m3_42546 = c[3]; Value dir_42547 = c[4]; Value n3_42548 = c[5]; 
const Value t90285 = K_42543; needObject(t90285); Value c2_42549 = get(t90285, NM(127), SITE(58811));
(void)({ const Value t90286 = c2_42549; invoke(t90286, NM(148), SITE(58812), nullptr, uint32_t(0)); });
{ double e_42550 = 0.0;
for (; (e_42550 < 3.0); (e_42550 = (e_42550 + 1.0))) {
{
(void)({ const Value t90288 = c2_42549; ({ const Value t90289[] = {x_42544, add(y_42545, Value((e_42550 * 0.9)))}; invoke(t90288, NM(149), SITE(58813), t90289, uint32_t(2)); }); });
(void)({ const Value t90290 = c2_42549; ({ const Value t90291[] = {Value((num(x_42544) - ({ double t90292 = ((num(dir_42547) * num(n3_42548)) * num(m3_42546)); (t90292 * (1.0 - (e_42550 * 0.25))); }))), ({ Value t90293 = add(y_42545, Value(0.6)); add(t90293, Value((e_42550 * 1.5))); })}; invoke(t90290, NM(62), SITE(58814), t90291, uint32_t(2)); }); });
}
} }
(void)({ const Value t90298 = ({ const Value t90294 = K_42543; ({ const Value t90295[] = {({ const Value t90296 = K_42543; ({ const Value t90297[] = {get(get(K_42543, NM(97), SITE(58815)), NM(92), SITE(58816)), G.WHITE4_372, Value((0.5 * num(get(get(K_42543, NM(97), SITE(58817)), NM(389), SITE(58818)))))}; invoke(t90296, NM(360), SITE(58819), t90297, uint32_t(3)); }); }), Value(0.4)}; invoke(t90294, NM(359), SITE(58820), t90295, uint32_t(2)); }); }); set(c2_42549, NM(146), t90298, SITE(58821)); t90298; });
(void)({ const double t90299 = 0.8; set(c2_42549, NM(147), Value(t90299), SITE(58822)); t90299; });
(void)({ const Value t90300 = c2_42549; invoke(t90300, NM(150), SITE(58823), nullptr, uint32_t(0)); });
return undefined;
}
// function 11550
Value w6457(const Call& c) { (void)c;   const Value l_42853 = c.fn->held_()[0]; const double at11_42854 = num(c.fn->held_()[1]);  Value __42858 = c[0]; Value e_42859 = c[1]; 
return element(l_42853, ({ Value t91020 = add(Value(at11_42854), e_42859); Jmod(num(t91020), num(lengthOf(l_42853, SITE(59233)))); }));
}
// gondola 12755
Value w6553(const Call& c) { (void)c;     Value K_43439 = c[0]; Value i_43440 = c[1]; Value T4_43441 = c[2]; 
(void)f338(K_43439, i_43440, T4_43441, 0.0);
return undefined;
}
// css_ 13030
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value K_43610 = c[0]; Value a2_43611 = c[1]; 
return ({ const Value t92916 = K_43610; ({ const Value t92917[] = {({ const Value t92918[] = {K_43610, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_43611) * num(({ const Value t92919 = get(K_43610, NM(97), SITE(60532)); ({ const Value t92920[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t92919, NM(84), SITE(60533), t92920, uint32_t(4)); }); }))))}; call(G.lamp_459, undefined, t92918, uint32_t(3)); })}; invoke(t92916, NM(359), SITE(60534), t92917, uint32_t(1)); }); });
}
// hull2 14103
Value w6633(const Call& c) { (void)c;     Value P14_44025 = c[0]; Value len_44026 = c[1]; Value up6_44027 = c[2]; Value col_44028 = c[3]; Value low9_44029 = c[4]; 
double h4_44030 = (num(len_44026) / 2.0);
(void)({ const Value t94398 = P14_44025; ({ const Value t94399[] = {listed({listed({Value((-h4_44030)), Value(0.0)}), listed({Value(((-h4_44030) - (num(len_44026) * 0.004))), up6_44027}), listed({Value((h4_44030 - (num(len_44026) * 0.03))), Value((num(up6_44027) * 1.02))}), listed({Value((h4_44030 + (num(len_44026) * 0.02))), Value((num(up6_44027) * 1.25))}), listed({Value((h4_44030 - (num(len_44026) * 0.035))), Value(0.0)})}), col_44028}; invoke(t94398, NM(129), SITE(61684), t94399, uint32_t(2)); }); });
if (truthy(low9_44029)) {
(void)({ const Value t94400 = P14_44025; ({ const Value t94401[] = {listed({listed({Value((-h4_44030)), Value(0.0)}), listed({Value((-h4_44030)), Value((num(up6_44027) * 0.16))}), listed({Value((h4_44030 - (num(len_44026) * 0.03))), Value((num(up6_44027) * 0.16))}), listed({Value((h4_44030 - (num(len_44026) * 0.035))), Value(0.0)})}), low9_44029, Value(false)}; invoke(t94400, NM(129), SITE(61685), t94401, uint32_t(3)); }); });
}
return undefined;
}
// containers 14254
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value K_44131 = c[0]; Value i_44132 = c[1]; Value T4_44133 = c[2]; 
Value R3_44134 = ({ const Value t94665[] = {K_44131}; call(G.river2_471, undefined, t94665, uint32_t(1)); }); Value y_44135 = ({ const Value t94666 = K_44131; ({ const Value t94667[] = {add((truthy(R3_44134) ? get(R3_44134, NM(537), SITE(61846)) : Value(0.0)), Value(5.5)), get(i_44132, NM(298), SITE(61847))}; invoke(t94666, NM(420), SITE(61848), t94667, uint32_t(2)); }); }); Value P14_44136 = f228(K_44131, ({ Obj* t94668 = object(2); copyInto(t94668, T4_44133); t94668->put(NM(33), y_44135); Value{t94668}; }), undefined); Value BOX6_44137 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t94669 = P14_44136; ({ const Value t94670[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t94669, NM(259), SITE(61849), t94670, uint32_t(5)); }); });
{ double e_44139 = 0.0;
for (; (e_44139 < 26.0); (e_44139 = (e_44139 + 1.0))) {
{
double a2_44140 = ((-240.0) + (e_44139 * 18.5)); double hh_44141 = (1.0 + double(i32((num(({ const Value t94672 = T4_44133; ({ const Value t94673[] = {Value(5.0), Value(e_44139)}; invoke(t94672, NM(313), SITE(61850), t94673, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t94674 = T4_44133; ({ const Value t94675[] = {Value(6.0), Value(e_44139)}; invoke(t94674, NM(313), SITE(61851), t94675, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_44142 = 0.0;
for (; (q2_44142 < hh_44141); (q2_44142 = (q2_44142 + 1.0))) {
(void)({ const Value t94677 = P14_44136; ({ const Value t94678[] = {Value(a2_44140), Value((q2_44142 * 2.7)), Value(12.6), Value(2.7), element(BOX6_44137, double(i32((num(({ const Value t94679 = T4_44133; ({ const Value t94680[] = {Value(7.0), Value(({ double t94681 = (e_44139 * 7.0); (t94681 + q2_44142); }))}; invoke(t94679, NM(313), SITE(61852), t94680, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_44133, NM(361), SITE(61853)), Value(1.0), 1))}; invoke(t94677, NM(259), SITE(61854), t94678, uint32_t(6)); }); });
} }
}
} }
double n3_44138 = 4.0;
{ double e_44143 = 0.0;
for (; (e_44143 < n3_44138); (e_44143 = (e_44143 + 1.0))) {
{
double a2_44144 = ({ double t94685 = ((-170.0) + (e_44143 * 104.0)); (t94685 + (26.0 * num(({ const Value t94683 = T4_44133; ({ const Value t94684[] = {Value(8.0), Value(e_44143)}; invoke(t94683, NM(313), SITE(61855), t94684, uint32_t(2)); }); })))); }); bool up6_44145 = less(({ const Value t94686 = T4_44133; ({ const Value t94687[] = {Value(9.0), Value(e_44143)}; invoke(t94686, NM(313), SITE(61856), t94687, uint32_t(2)); }); }), Value(0.4), 0); Value q2_44146 = ({ Value t94690 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t94690, double(i32((num(({ const Value t94688 = T4_44133; ({ const Value t94689[] = {Value(10.0)}; invoke(t94688, NM(313), SITE(61857), t94689, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_44147 = Jmax(1.2, (1.7 * num(get(T4_44133, NM(361), SITE(61858)))));
(void)({ const Value t94691 = P14_44136; ({ const Value t94692[] = {listed({listed({listed({Value((a2_44144 - 10.0)), Value(0.0)}), listed({Value((a2_44144 - 8.0)), Value(48.0)}), listed({Value((a2_44144 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_44144 + 14.0)), Value(0.0)}), listed({Value((a2_44144 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_44144 - 11.0)), Value(18.0)}), listed({Value((a2_44144 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_44144 - 8.0)), Value(74.0)}), listed({Value((a2_44144 + 12.0)), Value(48.0)})})}), q2_44146, Value(w_44147)}; invoke(t94691, NM(372), SITE(61859), t94692, uint32_t(3)); }); });
(void)({ const Value t94693 = P14_44136; ({ const Value t94694[] = {Value((a2_44144 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_44146}; invoke(t94693, NM(259), SITE(61860), t94694, uint32_t(5)); }); });
if (up6_44145) {
(void)({ const Value t94695 = P14_44136; ({ const Value t94696[] = {Value((a2_44144 - 30.0)), Value(48.0), Value((a2_44144 - 52.0)), Value(108.0), Value(3.0), q2_44146}; invoke(t94695, NM(373), SITE(61861), t94696, uint32_t(6)); }); });
} else {
(void)({ const Value t94697 = P14_44136; ({ const Value t94698[] = {Value((a2_44144 - 32.0)), Value(47.6), Value((a2_44144 - 92.0)), Value(47.6), Value(3.0), q2_44146}; invoke(t94697, NM(373), SITE(61862), t94698, uint32_t(6)); }); });
}
(void)({ const Value t94699 = P14_44136; ({ const Value t94700[] = {listed({listed({listed({Value((a2_44144 - 8.0)), Value(74.0)}), (up6_44145 ? listed({Value((a2_44144 - 50.0)), Value(102.0)}) : listed({Value((a2_44144 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_44144 - 8.0)), Value(74.0)}), listed({Value((a2_44144 + 30.0)), Value(49.0)})})}), get(P14_44136, NM(365), SITE(61863)), Value(0.7)}; invoke(t94699, NM(372), SITE(61864), t94700, uint32_t(3)); }); });
Value g_44148 = ({ const Value t94701[] = {K_44131, Value(26.0), Value(1.7), Value((num(({ const Value t94702 = T4_44133; ({ const Value t94703[] = {Value(11.0), Value(e_44143)}; invoke(t94702, NM(313), SITE(61865), t94703, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_347, undefined, t94701, uint32_t(4)); });
if (!up6_44145) {
{
(void)({ const Value t94704 = P14_44136; ({ const Value t94705[] = {Value((num(add(Value((a2_44144 - 46.0)), get(g_44148, NM(0), SITE(61866)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t94704, NM(259), SITE(61867), t94705, uint32_t(5)); }); });
double d_44149 = (14.0 + (12.0 * std::sin(({ double t94706 = (num(get(K_44131, NM(90), SITE(61868))) * 0.1); (t94706 + (e_44143 * 2.0)); }))));
(void)({ const Value t94707 = P14_44136; ({ const Value t94708[] = {listed({listed({listed({add(Value((a2_44144 - 46.0)), get(g_44148, NM(0), SITE(61869))), Value(44.0)}), listed({add(Value((a2_44144 - 46.0)), get(g_44148, NM(0), SITE(61870))), Value((44.0 - d_44149))})})}), get(P14_44136, NM(365), SITE(61871)), Value(0.7)}; invoke(t94707, NM(372), SITE(61872), t94708, uint32_t(3)); }); });
(void)({ const Value t94709 = P14_44136; ({ const Value t94710[] = {add(Value((a2_44144 - 52.0)), get(g_44148, NM(0), SITE(61873))), Value((41.3 - d_44149)), Value(12.4), Value(2.7), element(BOX6_44137, Jmod(num(({ double t94711 = (e_44143 * 3.0); add(Value(t94711), get(i_44132, NM(296), SITE(61874))); })), 7.0))}; invoke(t94709, NM(259), SITE(61875), t94710, uint32_t(5)); }); });
}
}
(void)({ const Value t94712 = P14_44136; ({ const Value t94713[] = {Value(a2_44144), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94712, NM(383), SITE(61876), t94713, uint32_t(4)); }); });
{ double l_44150 = 0.0;
for (; (l_44150 < 4.0); (l_44150 = (l_44150 + 1.0))) {
(void)({ const Value t94715 = P14_44136; ({ const Value t94716[] = {Value(((a2_44144 - 24.0) + (l_44150 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t94715, NM(383), SITE(61877), t94716, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t94717 = P14_44136; ({ const Value t94718[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94717, NM(385), SITE(61878), t94718, uint32_t(5)); }); });
(void)({ const Value t94719 = P14_44136; ({ const Value t94720[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t94719, NM(385), SITE(61879), t94720, uint32_t(5)); }); });
(void)({ const Value t94721[] = {K_44131, P14_44136, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_351, undefined, t94721, uint32_t(6)); });
return undefined;
}
// tallship 14432
Value w6652(const Call& c) { Globals& G = *now_; (void)c;     Value K_44230 = c[0]; Value i_44231 = c[1]; Value T4_44232 = c[2]; 
Value R3_44233 = ({ const Value t94964[] = {K_44230}; call(G.river2_471, undefined, t94964, uint32_t(1)); }); Value y_44234 = (truthy(R3_44233) ? ({ const Value t94965 = K_44230; ({ const Value t94966[] = {get(R3_44233, NM(537), SITE(62015)), get(i_44231, NM(298), SITE(62016))}; invoke(t94965, NM(420), SITE(62017), t94966, uint32_t(2)); }); }) : get(T4_44232, NM(33), SITE(62018))); Value P14_44235 = ({ Value t94970 = ({ Obj* t94967 = object(2); copyInto(t94967, T4_44232); t94967->put(NM(33), y_44234); Value{t94967}; }); f228(K_44230, t94970, made(SHAPE(173), {Value((less(({ const Value t94968 = T4_44232; ({ const Value t94969[] = {Value(1.0)}; invoke(t94968, NM(313), SITE(62019), t94969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_44236 = (3.0 + (less(({ const Value t94971 = T4_44232; ({ const Value t94972[] = {Value(2.0)}; invoke(t94971, NM(313), SITE(62020), t94972, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__44237 = 46.0; Value q2_44238 = (less(({ const Value t94973 = T4_44232; ({ const Value t94974[] = {Value(3.0)}; invoke(t94973, NM(313), SITE(62021), t94974, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t94975 = P14_44235; ({ const Value t94976[] = {listed({listed({Value((-L__44237)), Value(5.6)}), listed({Value(((-L__44237) + 4.0)), Value(0.0)}), listed({Value((L__44237 - 7.0)), Value(0.0)}), listed({Value((L__44237 + 1.0)), Value(6.0)}), listed({Value((L__44237 + 1.0)), Value(7.0)}), listed({Value((-L__44237)), Value(6.6)})}), q2_44238}; invoke(t94975, NM(129), SITE(62022), t94976, uint32_t(2)); }); });
(void)({ const Value t94977 = P14_44235; ({ const Value t94978[] = {listed({listed({Value(((-L__44237) + 3.4)), Value(1.4)}), listed({Value(((-L__44237) + 4.0)), Value(0.0)}), listed({Value((L__44237 - 7.0)), Value(0.0)}), listed({Value((L__44237 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t94977, NM(129), SITE(62023), t94978, uint32_t(3)); }); });
(void)({ const Value t94979 = P14_44235; ({ const Value t94980[] = {listed({listed({listed({Value(L__44237), Value(6.6)}), listed({Value((L__44237 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_44232, NM(361), SITE(62024))))))}; invoke(t94979, NM(372), SITE(62025), t94980, uint32_t(3)); }); });
Value l_44239 = Value(array()); Value y__44240 = Value(array());
{ double e_44241 = 0.0;
for (; (e_44241 < n3_44236); (e_44241 = (e_44241 + 1.0))) {
{
double a2_44242 = ((L__44237 - 22.0) - ({ double t94983 = (e_44241 * ((L__44237 * 2.0) - 32.0)); (t94983 / ({ const double t94982 = (n3_44236 - 1.0); truthy(t94982) ? t94982 : 1.0; })); })); double h4_44243 = (44.0 - (5.0 * double((e_44241 == (n3_44236 - 1.0)))));
(void)({ const Value t94984 = l_44239; ({ const Value t94985[] = {listed({listed({Value(a2_44242), Value(6.0)}), listed({Value(a2_44242), Value(h4_44243)})})}; invoke(t94984, NM(5), SITE(62026), t94985, uint32_t(1)); }); });
if (((e_44241 < (n3_44236 - 1.0)) || (n3_44236 == 3.0))) {
for (Walk t94986(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t94986.next();) { Value b_44244 = t94986.now();
(void)({ const Value t94987 = y__44240; ({ const Value t94988[] = {listed({listed({Value(((a2_44242 - 10.0) + (num(b_44244) * 0.17))), b_44244}), listed({Value(((a2_44242 + 10.0) - (num(b_44244) * 0.17))), b_44244})})}; invoke(t94987, NM(5), SITE(62027), t94988, uint32_t(1)); }); });
}
}
(void)({ const Value t94989 = P14_44235; ({ const Value t94990[] = {listed({listed({listed({Value(a2_44242), Value(h4_44243)}), listed({Value((a2_44242 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_44242), Value(h4_44243)}), listed({Value((a2_44242 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_44242), Value((h4_44243 - 14.0))}), listed({Value((a2_44242 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_44242), Value((h4_44243 - 14.0))}), listed({Value((a2_44242 - 8.0)), Value(7.0)})})}), get(P14_44235, NM(365), SITE(62028)), Value(0.55)}; invoke(t94989, NM(372), SITE(62029), t94990, uint32_t(3)); }); });
}
} }
(void)({ const Value t94991 = P14_44235; ({ const Value t94992[] = {l_44239, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_44232, NM(361), SITE(62030))))))}; invoke(t94991, NM(372), SITE(62031), t94992, uint32_t(3)); }); });
(void)({ const Value t94993 = P14_44235; ({ const Value t94994[] = {y__44240, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_44232, NM(361), SITE(62032))))))}; invoke(t94993, NM(372), SITE(62033), t94994, uint32_t(3)); }); });
(void)({ const Value t94995 = P14_44235; ({ const Value t94996[] = {Value(((-L__44237) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t94995, NM(259), SITE(62034), t94996, uint32_t(5)); }); });
(void)({ const Value t94997 = P14_44235; ({ const Value t94998[] = {Value(((-L__44237) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_44231, NM(296), SITE(62035)), made(SHAPE(435), {Value(1.0)})}; invoke(t94997, NM(380), SITE(62036), t94998, uint32_t(10)); }); });
{ double e_44245 = 0.0;
for (; (e_44245 <= 22.0); (e_44245 = (e_44245 + 1.0))) {
{
double u_44246 = (e_44245 / 22.0);
(void)({ const Value t95000 = P14_44235; ({ const Value t95001[] = {({ const Value t95002[] = {Value((-L__44237)), Value((L__44237 + 15.0)), Value(u_44246)}; call(G.mix_25, undefined, t95002, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_44246 - 0.5)))) + (3.0 * std::sin((e_44245 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t95003 = T4_44232; ({ const Value t95004[] = {Value(4.0)}; invoke(t95003, NM(313), SITE(62037), t95004, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t95000, NM(383), SITE(62038), t95001, uint32_t(5)); }); });
}
} }
(void)({ const Value t95005[] = {K_44230, P14_44235, Value((-L__44237)), Value(L__44237), Value(2.0)}; call(G.mirror_351, undefined, t95005, uint32_t(5)); });
return undefined;
}
// function 14479
Value w6654(const Call& c) { (void)c;     Value e_44262 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_44262) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_44262) * 0.7))), Value(2.2)})});
}
// needle 14813
Value w6677(const Call& c) { Globals& G = *now_; (void)c;     Value K_44453 = c[0]; Value i_44454 = c[1]; Value T4_44455 = c[2]; 
double g_44456 = Jmax(1.3, (0.9 / num(get(T4_44455, NM(361), SITE(62427))))); Value P14_44457 = f228(K_44453, T4_44455, made(SHAPE(1191), {Value(g_44456)})); Value rock2_44458 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_44459 = 5.0;
{ double e_44460 = 0.0;
for (; (e_44460 < n3_44459); (e_44460 = (e_44460 + 1.0))) {
{
double a2_44461 = ({ double t95655 = ((e_44460 - 2.0) * 27.0); (t95655 + (12.0 * num(({ const Value t95653 = T4_44455; ({ const Value t95654[] = {Value(1.0), Value(e_44460)}; invoke(t95653, NM(313), SITE(62428), t95654, uint32_t(2)); }); })))); }); double h4_44462 = (40.0 + ({ double t95658 = (42.0 * num(({ const Value t95656 = T4_44455; ({ const Value t95657[] = {Value(2.0), Value(e_44460)}; invoke(t95656, NM(313), SITE(62429), t95657, uint32_t(2)); }); }))); (t95658 * std::sin((((e_44460 + 0.7) / 5.4) * M_PI))); })); double w_44463 = (11.0 + (9.0 * num(({ const Value t95659 = T4_44455; ({ const Value t95660[] = {Value(3.0), Value(e_44460)}; invoke(t95659, NM(313), SITE(62430), t95660, uint32_t(2)); }); })))); Value l_44464 = listed({listed({Value((a2_44461 - (w_44463 * 0.8))), Value((-8.0))})});
{ double q2_44465 = 0.0;
for (; (q2_44465 <= 8.0); (q2_44465 = (q2_44465 + 1.0))) {
(void)({ const Value t95662 = l_44464; ({ const Value t95663[] = {listed({Value((a2_44461 - (w_44463 * ({ double t95666 = (0.5 - (0.16 * (q2_44465 / 8.0))); (t95666 + (0.12 * num(({ const Value t95664 = T4_44455; ({ const Value t95665[] = {Value((20.0 + q2_44465)), Value(e_44460)}; invoke(t95664, NM(313), SITE(62431), t95665, uint32_t(2)); }); })))); })))), Value(((h4_44462 * q2_44465) / 8.0))})}; invoke(t95662, NM(5), SITE(62432), t95663, uint32_t(1)); }); });
} }
{ double q2_44466 = 8.0;
for (; (q2_44466 >= 0.0); (q2_44466 = (q2_44466 - 1.0))) {
(void)({ const Value t95668 = l_44464; ({ const Value t95669[] = {listed({Value((a2_44461 + (w_44463 * ({ double t95672 = (0.46 - (0.12 * (q2_44466 / 8.0))); (t95672 + (0.14 * num(({ const Value t95670 = T4_44455; ({ const Value t95671[] = {Value((30.0 + q2_44466)), Value(e_44460)}; invoke(t95670, NM(313), SITE(62433), t95671, uint32_t(2)); }); })))); })))), Value(((h4_44462 * q2_44466) / 8.0))})}; invoke(t95668, NM(5), SITE(62434), t95669, uint32_t(1)); }); });
} }
(void)({ const Value t95673 = l_44464; ({ const Value t95674[] = {listed({Value((a2_44461 + (w_44463 * 0.8))), Value((-8.0))})}; invoke(t95673, NM(5), SITE(62435), t95674, uint32_t(1)); }); });
(void)({ const Value t95675 = P14_44457; ({ const Value t95676[] = {l_44464, rock2_44458}; invoke(t95675, NM(129), SITE(62436), t95676, uint32_t(2)); }); });
(void)({ const Value t95677 = P14_44457; ({ const Value t95678[] = {({ const Value t95681 = ({ const Value t95679 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t95680[] = {Value(function(w6678, "", 1, {Value(a2_44461), Value(w_44463), Value(h4_44462)}, 2))}; invoke(t95679, NM(41), SITE(62437), t95680, uint32_t(1)); }); }); ({ const Value t95682[] = {listed({listed({listed({Value((a2_44461 + (w_44463 * 0.08))), Value((h4_44462 * 0.95))}), listed({Value((a2_44461 + (w_44463 * 0.14))), Value((h4_44462 * 0.1))})})})}; invoke(t95681, NM(503), SITE(62438), t95682, uint32_t(1)); }); }), ({ const Value t95683 = K_44453; ({ const Value t95684[] = {G.BLACK2_341, Value(0.28)}; invoke(t95683, NM(359), SITE(62439), t95684, uint32_t(2)); }); }), Value(0.8)}; invoke(t95677, NM(372), SITE(62440), t95678, uint32_t(3)); }); });
(void)({ const Value t95685 = P14_44457; ({ const Value t95686[] = {listed({listed({Value((a2_44461 + (w_44463 * 0.12))), Value(h4_44462)}), listed({Value((a2_44461 + (w_44463 * 0.4))), Value(h4_44462)}), listed({Value((a2_44461 + (w_44463 * 0.5))), Value(0.0)}), listed({Value((a2_44461 + (w_44463 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t95685, NM(376), SITE(62441), t95686, uint32_t(2)); }); });
if (((less(get(get(K_44453, NM(97), SITE(62442)), NM(465), SITE(62443)), Value(0.0), 1) && less(get(get(K_44453, NM(309), SITE(62444)), NM(293), SITE(62445)), Value(0.05), 0)) && (e_44460 < 2.0))) {
{
double u_44468 = (0.3 + (0.5 * std::fabs(std::sin(({ double t95687 = (num(get(K_44453, NM(90), SITE(62446))) * 0.008); (t95687 + e_44460); }))))); double y_44469 = (h4_44462 * u_44468);
(void)({ const Value t95688 = P14_44457; ({ const Value t95689[] = {listed({listed({listed({Value((a2_44461 - (w_44463 * 0.2))), Value(h4_44462)}), listed({Value((a2_44461 - (w_44463 * 0.3))), Value(y_44469)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t95688, NM(372), SITE(62447), t95689, uint32_t(3)); }); });
(void)({ const Value t95690 = P14_44457; ({ const Value t95691[] = {Value((a2_44461 - (w_44463 * 0.34))), Value(y_44469), Value(1.0), Value(1.7), ({ Value t95692 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t95692, e_44460); }), Value(false)}; invoke(t95690, NM(259), SITE(62448), t95691, uint32_t(6)); }); });
(void)({ const Value t95693 = P14_44457; ({ const Value t95694[] = {Value((a2_44461 - (w_44463 * 0.3))), Value(h4_44462), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t95693, NM(259), SITE(62449), t95694, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t95695[] = {K_44453, P14_44457, Value(104.0), Value(15.0), get(i_44454, NM(296), SITE(62450))}; call(G.skirt_478, undefined, t95695, uint32_t(5)); });
return undefined;
}
// species 16382
Value w6808(const Call& c) { (void)c;     Value r_45212 = c[0]; 
return (less(r_45212, Value(0.55), 0) ? listed({TX(246), Value(12.0), Value(22.0)}) : (less(r_45212, Value(0.85), 0) ? listed({TX(51), Value(9.0), Value(17.0)}) : listed({TX(236), Value(1.5), Value(3.0)})));
}
// function 16646
Value w6820(const Call& c) { (void)c;   const Value K_45227 = c.fn->held_()[0]; const Value q2_45228 = c.fn->held_()[1];  Value X2_45234 = c[0]; 
return ({ const Value t97618 = get(K_45227, NM(287), SITE(63639)); ({ const Value t97619[] = {X2_45234, get(q2_45228, NM(298), SITE(63640))}; invoke(t97618, NM(6), SITE(63641), t97619, uint32_t(2)); }); });
}
// pick2 19614
Value w6957(const Call& c) { (void)c;     Value list4_45891 = c[0]; Value r_45892 = c[1]; 
double a2_45893 = (num(r_45892) * num(({ const Value t99249 = list4_45891; ({ const Value t99250[] = {Value(function(w6958, "", 2, {}, 2)), Value(0.0)}; invoke(t99249, NM(613), SITE(64596), t99250, uint32_t(2)); }); })));
for (Walk t99251(list4_45891); t99251.next();) { Value e_45896 = t99251.now();
if (((a2_45893 = ({ double t99252 = a2_45893; (t99252 - num(element(e_45896, 1.0))); })) <= 0.0)) {
return e_45896;
}
}
return element(list4_45891, 0.0);
}
// rnd 19656
Value w6965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99274 = get(self, NM(807), SITE(64617)); invoke(t99274, NM(1282), SITE(64618), nullptr, uint32_t(0)); });
}
// P3 22552
Value w7190(const Call& c) { (void)c;     Value t_47232 = c[0]; 
return ({ const Value t103240[] = {t_47232}; construct(global(NM(485), SITE(69087)), t103240, uint32_t(1)); });
}
// function 25645
Value w7246(const Call& c) { (void)c;     Value p_47495 = c[0]; 
return element(p_47495, 1.0);
}
// guest 26689
static Sleeper g7362(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47909 = c[0]; Value there2_47910 = c[1]; Value t104692 = c[2]; if (t104692.undef()) t104692 = Value(0.0); Value i_47911 = t104692; 
Value p_47912 = get(self, NM(702), SITE(70156));
Value a2_47913 = undefined;
if (truthy(there2_47910)) {
{
(void)(a2_47913 = ({ const Value t104693 = S37_47909; ({ const Value t104694[] = {({ const Value t104695 = S37_47909; ({ const Value t104696[] = {TX(695)}; invoke(t104695, NM(886), SITE(70157), t104696, uint32_t(1)); }); }), ({ Value t104697 = get(p_47912, NM(836), SITE(70158)); add(t104697, Value((truthy(double(i32(num(i_47911)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_888, NM(473), SITE(70159))}; invoke(t104693, NM(563), SITE(70160), t104694, uint32_t(3)); }); }));
(void)({ const bool t104698 = true; set(a2_47913, NM(546), Value(t104698), SITE(70161)); t104698; });
if (equal(get(a2_47913, NM(10), SITE(70162)), TX(6214))) {
(void)({ Value t104700 = a2_47913; ({ const Value t104699 = ({ 0.0; undefined; }); set(t104700, NM(10), t104699, SITE(70163)); t104699; }); });
}
if (truthy(({ const Value t104707 = ({ const bool t104704 = !looseEqual(get(p_47912, NM(807), SITE(70164)), null); !t104704 ? Value(t104704) : ({ const bool t104703 = equal(i_47911, Value(0.0)); t104703 ? Value(t104703) : ({ const Value t104701 = S37_47909; ({ const Value t104702[] = {Value(0.35)}; invoke(t104701, NM(702), SITE(70165), t104702, uint32_t(1)); }); }); }); }); !truthy(t104707) ? t104707 : ({ const Value t104705 = get(self, NM(935), SITE(70166)); ({ const Value t104706[] = {null}; invoke(t104705, NM(401), SITE(70167), t104706, uint32_t(1)); }); }); }))) {
{
(void)({ Value t104710 = a2_47913; ({ const Value t104709 = ({ Value t104708 = get(p_47912, NM(807), SITE(70168)); add(t104708, Value((truthy(element(get(self, NM(935), SITE(70169)), 0.0)) ? 0.62 : (-0.62)))); }); set(t104710, NM(0), t104709, SITE(70170)); t104709; }); });
(void)({ Value t104712 = a2_47913; ({ const Value t104711 = add(get(G.IN_888, NM(473), SITE(70171)), Value(0.3)); set(t104712, NM(298), t104711, SITE(70172)); t104711; }); });
(void)(co_await Each{({ const Value t104713 = self; ({ const Value t104714[] = {a2_47913, ({ const Value t104715 = S37_47909; ({ const Value t104716[] = {Value(20.0), Value(80.0)}; invoke(t104715, NM(304), SITE(70173), t104716, uint32_t(2)); }); })}; invoke(t104713, NM(745), SITE(70174), t104714, uint32_t(2)); }); })});
}
} else {
{
Value q2_47914 = ({ const Value t104717 = self; ({ const Value t104718[] = {S37_47909}; invoke(t104717, NM(803), SITE(70175), t104718, uint32_t(1)); }); });
(void)({ Value t104720 = a2_47913; ({ const Value t104719 = get(q2_47914, NM(0), SITE(70176)); set(t104720, NM(0), t104719, SITE(70177)); t104719; }); });
(void)({ Value t104722 = a2_47913; ({ const Value t104721 = get(q2_47914, NM(298), SITE(70178)); set(t104722, NM(298), t104721, SITE(70179)); t104721; }); });
(void)(co_await Each{({ const Value t104723 = a2_47913; ({ const Value t104724[] = {({ const Value t104725 = S37_47909; ({ const Value t104726[] = {TX(318), TX(999), TX(773)}; invoke(t104725, NM(896), SITE(70180), t104726, uint32_t(3)); }); }), ({ const Value t104727 = S37_47909; ({ const Value t104728[] = {Value(1.0), Value(5.0)}; invoke(t104727, NM(304), SITE(70181), t104728, uint32_t(2)); }); })}; invoke(t104723, NM(899), SITE(70182), t104724, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_47913 = ({ const Value t104729 = S37_47909; ({ const Value t104730[] = {TX(695), ({ const Value t104731 = S37_47909; ({ const Value t104732[] = {TX(35), TX(32)}; invoke(t104731, NM(896), SITE(70183), t104732, uint32_t(2)); }); }), Value(23.7)}; invoke(t104729, NM(897), SITE(70184), t104730, uint32_t(3)); }); }));
}
if (!truthy(there2_47910)) {
{
(void)(co_await Each{({ const Value t104733 = a2_47913; ({ const Value t104734[] = {get(p_47912, NM(836), SITE(70185)), Value(24.2)}; invoke(t104733, NM(895), SITE(70186), t104734, uint32_t(2)); }); })});
(void)({ const Value t104735 = S37_47909; ({ const Value t104736[] = {TX(1147), Value((-20.0)), a2_47913}; invoke(t104735, NM(879), SITE(70187), t104736, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t104737 = self; ({ const Value t104738[] = {a2_47913, ({ const Value t104739 = S37_47909; ({ const Value t104740[] = {Value(9.0), Value(38.0)}; invoke(t104739, NM(304), SITE(70188), t104740, uint32_t(2)); }); })}; invoke(t104737, NM(2617), SITE(70189), t104738, uint32_t(2)); }); })});
if (truthy(({ const bool t104743 = !truthy(there2_47910); !t104743 ? Value(t104743) : ({ const Value t104741 = S37_47909; ({ const Value t104742[] = {Value(0.6)}; invoke(t104741, NM(702), SITE(70190), t104742, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104744 = self; ({ const Value t104745[] = {a2_47913, ({ const Value t104746 = S37_47909; ({ const Value t104747[] = {Value(40.0), Value(150.0)}; invoke(t104746, NM(304), SITE(70191), t104747, uint32_t(2)); }); })}; invoke(t104744, NM(745), SITE(70192), t104745, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t104748 = a2_47913; ({ const Value t104749[] = {get(p_47912, NM(836), SITE(70193)), Value(24.2)}; invoke(t104748, NM(895), SITE(70194), t104749, uint32_t(2)); }); })});
(void)({ const Value t104750 = S37_47909; ({ const Value t104751[] = {TX(1147), Value((-22.0)), a2_47913}; invoke(t104750, NM(879), SITE(70195), t104751, uint32_t(3)); }); });
if (truthy(({ const Value t104752 = S37_47909; ({ const Value t104753[] = {Value(0.25)}; invoke(t104752, NM(702), SITE(70196), t104753, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t104754 = a2_47913; ({ const Value t104755[] = {({ const Value t104756 = S37_47909; ({ const Value t104757[] = {TX(686), TX(216), TX(687), TX(741)}; invoke(t104756, NM(896), SITE(70197), t104757, uint32_t(4)); }); }), ({ const Value t104758 = S37_47909; ({ const Value t104759[] = {Value(3.0), Value(9.0)}; invoke(t104758, NM(304), SITE(70198), t104759, uint32_t(2)); }); }), made(SHAPE(94), {({ const Value t104760 = S37_47909; ({ const Value t104761[] = {TX(638), TX(216), TX(688)}; invoke(t104760, NM(896), SITE(70199), t104761, uint32_t(3)); }); })})}; invoke(t104754, NM(899), SITE(70200), t104755, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t104762 = a2_47913; ({ const Value t104763[] = {Value(0.0), made(SHAPE(455), {Value(23.7)})}; invoke(t104762, NM(901), SITE(70201), t104763, uint32_t(2)); }); })});
co_return undefined;
}
Value w7362(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7362(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27601
Value w7418(const Call& c) { (void)c;   const double gone2_48144 = num(c.fn->held_()[0]);  Value e_48145 = c[0]; 
return Value(less(get(e_48145, NM(6), SITE(71060)), Value((gone2_48144 - 0.4)), 1));
}
// breed 31862
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48383 = c[0]; 
return ({ const Value t106555 = S37_48383; ({ const Value t106556[] = {({ const Value t106558 = ({ Value t106557 = G.DOGS2_962; element(t106557, get(get(S37_48383, NM(916), SITE(71734)), NM(287), SITE(71735))); }); truthy(t106558) ? t106558 : get(G.DOGS2_962, NM(648), SITE(71736)); })}; invoke(t106555, NM(896), SITE(71737), t106556, uint32_t(1)); }); });
}
// function 32380
static Sleeper g7517(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48444 = c[0]; 
Value o_48445 = ({ const Value t106977 = S37_48444; ({ const Value t106978[] = {TX(695)}; invoke(t106977, NM(897), SITE(72043), t106978, uint32_t(1)); }); }); Value k_48446 = ({ const Value t106979[] = {S37_48444}; call(G.breed_964, undefined, t106979, uint32_t(1)); }); Value d_48447 = ({ const Value t106980 = S37_48444; ({ const Value t106981[] = {k_48446, o_48445}; invoke(t106980, NM(898), SITE(72044), t106981, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106982 = o_48445; ({ const Value t106983[] = {get(S37_48444, NM(0), SITE(72045)), get(S37_48444, NM(298), SITE(72046))}; invoke(t106982, NM(895), SITE(72047), t106983, uint32_t(2)); }); })});
(void)({ const bool t106984 = true; set(d_48447, NM(900), Value(t106984), SITE(72048)); t106984; });
(void)(co_await Each{({ const Value t106985 = o_48445; ({ const Value t106986[] = {TX(800), Value(2.2)}; invoke(t106985, NM(899), SITE(72049), t106986, uint32_t(2)); }); })});
(void)({ const bool t106987 = true; set(d_48447, NM(586), Value(t106987), SITE(72050)); t106987; });
(void)({ const bool t106988 = false; set(d_48447, NM(903), Value(t106988), SITE(72051)); t106988; });
double t_48448 = 90.0;
Value buy2_48449 = ({ const Value t106989 = S37_48444; ({ const Value t106990[] = {({ const Value t106991 = o_48445; ({ const Value t106992[] = {({ const Value t106993 = S37_48444; ({ const Value t106994[] = {Value(16.0), Value(40.0)}; invoke(t106993, NM(304), SITE(72052), t106994, uint32_t(2)); }); })}; invoke(t106991, NM(474), SITE(72053), t106992, uint32_t(1)); }); })}; invoke(t106989, NM(86), SITE(72054), t106990, uint32_t(1)); }); });
while (((t_48448 > 0.0) && !truthy(get(buy2_48449, NM(834), SITE(72055))))) {
{
Value s2_48450 = ({ const Value t106995 = S37_48444; ({ const Value t106996[] = {Value(2.0), Value(6.0)}; invoke(t106995, NM(304), SITE(72056), t106996, uint32_t(2)); }); });
(void)(t_48448 = (t_48448 - num(s2_48450)));
Value m3_48451 = ({ const Value t106997 = S37_48444; ({ const Value t106998[] = {TX(1308), TX(6232), TX(2544), TX(4121), TX(2575), (truthy(({ const Value t106999 = S37_48444; ({ const Value t107000[] = {Value(0.3)}; invoke(t106999, NM(702), SITE(72057), t107000, uint32_t(1)); }); })) ? TX(6233) : TX(1308))}; invoke(t106997, NM(896), SITE(72058), t106998, uint32_t(6)); }); });
(void)({ const bool t107001 = equal(m3_48451, TX(2544)); set(d_48447, NM(740), Value(t107001), SITE(72059)); t107001; });
(void)({ const double t107002 = (equal(m3_48451, TX(4121)) ? 1.0 : 0.0); set(d_48447, NM(737), Value(t107002), SITE(72060)); t107002; });
if (equal(m3_48451, TX(6232))) {
(void)({ const Value t107003[] = {S37_48444, d_48447}; call(G.bark_965, undefined, t107003, uint32_t(2)); });
}
if (equal(m3_48451, TX(2575))) {
(void)({ const Value t107004 = S37_48444; ({ const Value t107005[] = {TX(1157), Value((-24.0)), d_48447}; invoke(t107004, NM(879), SITE(72061), t107005, uint32_t(3)); }); });
}
if (equal(m3_48451, TX(6233))) {
(void)({ const Value t107006 = S37_48444; ({ const Value t107007[] = {TX(6233), Value((-18.0)), d_48447}; invoke(t107006, NM(879), SITE(72062), t107007, uint32_t(3)); }); });
}
if (truthy(({ const Value t107008 = S37_48444; ({ const Value t107009[] = {Value(0.4)}; invoke(t107008, NM(702), SITE(72063), t107009, uint32_t(1)); }); }))) {
(void)({ const double t107010 = (-num(get(d_48447, NM(121), SITE(72064)))); set(d_48447, NM(121), Value(t107010), SITE(72065)); t107010; });
}
(void)(co_await Each{({ const Value t107011 = S37_48444; ({ const Value t107012[] = {s2_48450}; invoke(t107011, NM(831), SITE(72066), t107012, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t107013 = S37_48444; ({ const Value t107014[] = {Value(function(w7518, "", 0, {buy2_48449}, 2)), Value(60.0)}; invoke(t107013, NM(912), SITE(72067), t107014, uint32_t(2)); }); })});
(void)({ const bool t107015 = false; set(d_48447, NM(740), Value(t107015), SITE(72068)); t107015; });
(void)({ const double t107016 = 0.0; set(d_48447, NM(737), Value(t107016), SITE(72069)); t107016; });
(void)({ const double t107017 = 14.0; set(d_48447, NM(730), Value(t107017), SITE(72070)); t107017; });
(void)({ const Value t107018[] = {S37_48444, d_48447, Value((-20.0))}; call(G.bark_965, undefined, t107018, uint32_t(3)); });
(void)({ const Value t107019 = S37_48444; ({ const Value t107020[] = {TX(6234), Value((-28.0)), d_48447, Value(1.2)}; invoke(t107019, NM(879), SITE(72071), t107020, uint32_t(4)); }); });
(void)({ const double t107021 = 1.0; set(o_48445, NM(156), Value(t107021), SITE(72072)); t107021; });
(void)(co_await Each{({ const Value t107022 = o_48445; ({ const Value t107023[] = {get(S37_48444, NM(0), SITE(72073)), get(S37_48444, NM(298), SITE(72074))}; invoke(t107022, NM(895), SITE(72075), t107023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107024 = o_48445; ({ const Value t107025[] = {TX(800), Value(2.0)}; invoke(t107024, NM(899), SITE(72076), t107025, uint32_t(2)); }); })});
(void)({ const bool t107027 = ({ const bool t107026 = false; set(d_48447, NM(900), Value(t107026), SITE(72077)); t107026; }); set(d_48447, NM(586), Value(t107027), SITE(72078)); t107027; });
(void)({ const bool t107028 = true; set(d_48447, NM(903), Value(t107028), SITE(72079)); t107028; });
(void)(co_await Each{({ const Value t107029 = o_48445; invoke(t107029, NM(901), SITE(72080), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32667
Value w7537(const Call& c) { (void)c;     Value a2_48506 = c[0]; 
return ({ const Value t107533 = a2_48506; ({ const Value t107534[] = {Value(1.0)}; invoke(t107533, NM(901), SITE(72439), t107534, uint32_t(1)); }); });
}
// function 32813
static Sleeper g7554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48549 = c[0]; 
(void)({ const Value t107860 = S37_48549; ({ const Value t107861[] = {TX(941), add(get(S37_48549, NM(0), SITE(72656)), Value(1.6)), get(S37_48549, NM(298), SITE(72657))}; invoke(t107860, NM(904), SITE(72658), t107861, uint32_t(3)); }); });
Value a2_48550 = ({ const Value t107862 = S37_48549; ({ const Value t107863[] = {TX(695)}; invoke(t107862, NM(897), SITE(72659), t107863, uint32_t(1)); }); });
(void)({ const Value t107864 = TX(705); set(a2_48550, NM(10), t107864, SITE(72660)); t107864; });
(void)(co_await Each{({ const Value t107865 = a2_48550; ({ const Value t107866[] = {Value((num(get(S37_48549, NM(0), SITE(72661))) - 0.4)), get(S37_48549, NM(298), SITE(72662))}; invoke(t107865, NM(895), SITE(72663), t107866, uint32_t(2)); }); })});
(void)({ const double t107867 = 1.0; set(a2_48550, NM(121), Value(t107867), SITE(72664)); t107867; });
Value hit2_48551 = ({ const Value t107868 = S37_48549; ({ const Value t107869[] = {Value(0.35)}; invoke(t107868, NM(702), SITE(72665), t107869, uint32_t(1)); }); }); Value c2_48552 = ({ const Value t107870 = S37_48549; ({ const Value t107871[] = {TX(705), get(a2_48550, NM(0), SITE(72666)), get(S37_48549, NM(298), SITE(72667)), made(SHAPE(1304), {Value(true)})}; invoke(t107870, NM(904), SITE(72668), t107871, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107872 = a2_48550; ({ const Value t107873[] = {TX(946), Value(1.1)}; invoke(t107872, NM(899), SITE(72669), t107873, uint32_t(2)); }); })});
(void)({ const Value t107874 = ({ 0.0; undefined; }); set(a2_48550, NM(10), t107874, SITE(72670)); t107874; });
(void)({ const bool t107875 = false; set(c2_48552, NM(928), Value(t107875), SITE(72671)); t107875; });
double t_48553 = 0.0;
while ((t_48553 < 1.0)) {
{
(void)(t_48553 = ({ double t107876 = t_48553; (t107876 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t107879 = ({ Value t107878 = add(get(a2_48550, NM(0), SITE(72672)), Value(0.3)); add(t107878, Value(({ double t107877 = t_48553; (t107877 * (truthy(hit2_48551) ? 1.7 : 1.15)); }))); }); set(c2_48552, NM(0), t107879, SITE(72673)); t107879; });
(void)({ const double t107882 = Jmax(0.0, ({ double t107881 = (1.4 + (1.6 * t_48553)); (t107881 - ({ double t107880 = (3.0 * t_48553); (t107880 * t_48553); })); })); set(c2_48552, NM(104), Value(t107882), SITE(72674)); t107882; });
}
}
(void)({ const Value t107883 = S37_48549; ({ const Value t107884[] = {(truthy(hit2_48551) ? TX(942) : TX(978)), Value((-22.0)), c2_48552}; invoke(t107883, NM(879), SITE(72675), t107884, uint32_t(3)); }); });
if (truthy(hit2_48551)) {
{
(void)({ const bool t107885 = true; set(c2_48552, NM(905), Value(t107885), SITE(72676)); t107885; });
(void)(co_await Each{({ const Value t107886 = a2_48550; ({ const Value t107887[] = {TX(802), Value(1.8)}; invoke(t107886, NM(899), SITE(72677), t107887, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t107888 = 0.0; set(c2_48552, NM(104), Value(t107888), SITE(72678)); t107888; });
(void)(co_await Each{({ const Value t107889 = a2_48550; ({ const Value t107890[] = {TX(937), Value(1.4)}; invoke(t107889, NM(899), SITE(72679), t107890, uint32_t(2)); }); })});
if (truthy(({ const Value t107891 = S37_48549; ({ const Value t107892[] = {Value(0.7)}; invoke(t107891, NM(702), SITE(72680), t107892, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107893 = a2_48550; ({ const Value t107894[] = {Value((num(get(c2_48552, NM(0), SITE(72681))) - 0.3)), get(S37_48549, NM(298), SITE(72682))}; invoke(t107893, NM(895), SITE(72683), t107894, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107895 = a2_48550; ({ const Value t107896[] = {TX(799), Value(1.2)}; invoke(t107895, NM(899), SITE(72684), t107896, uint32_t(2)); }); })});
(void)({ const bool t107897 = true; set(c2_48552, NM(905), Value(t107897), SITE(72685)); t107897; });
(void)(co_await Each{({ const Value t107898 = a2_48550; ({ const Value t107899[] = {add(get(S37_48549, NM(0), SITE(72686)), Value(1.1)), get(S37_48549, NM(298), SITE(72687))}; invoke(t107898, NM(895), SITE(72688), t107899, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107900 = a2_48550; ({ const Value t107901[] = {TX(318), Value(1.0)}; invoke(t107900, NM(899), SITE(72689), t107901, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t107902 = true; set(c2_48552, NM(905), Value(t107902), SITE(72690)); t107902; });
(void)({ const Value t107903 = S37_48549; ({ const Value t107904[] = {TX(705), get(c2_48552, NM(0), SITE(72691)), get(S37_48549, NM(298), SITE(72692)), Value(90.0)}; invoke(t107903, NM(910), SITE(72693), t107904, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t107905 = a2_48550; invoke(t107905, NM(901), SITE(72694), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 38259
Value w7935(const Call& c) { (void)c;     Value x_50276 = c[0]; Value w_50277 = c[1]; Value h4_50278 = c[2]; 
Value g_50279 = ({ const Value t112326 = x_50276; ({ const Value t112327[] = {Value(0.0), Value(0.0), Value(0.0), h4_50278}; invoke(t112326, NM(66), SITE(76094), t112327, uint32_t(4)); }); });
(void)({ const Value t112328 = g_50279; ({ const Value t112329[] = {Value(0.0), TX(6402)}; invoke(t112328, NM(68), SITE(76095), t112329, uint32_t(2)); }); });
(void)({ const Value t112330 = g_50279; ({ const Value t112331[] = {Value(1.0), TX(6403)}; invoke(t112330, NM(68), SITE(76096), t112331, uint32_t(2)); }); });
(void)({ const Value t112332 = g_50279; set(x_50276, NM(49), t112332, SITE(76097)); t112332; });
(void)({ const Value t112333 = x_50276; ({ const Value t112334[] = {Value(0.0), Value(0.0), w_50277, h4_50278}; invoke(t112333, NM(73), SITE(76098), t112334, uint32_t(4)); }); });
(void)({ const double t112335 = 1.6; set(x_50276, NM(147), Value(t112335), SITE(76099)); t112335; });
(void)({ const Value t112336 = TX(6404); set(x_50276, NM(146), t112336, SITE(76100)); t112336; });
(void)({ const Value t112337 = x_50276; invoke(t112337, NM(148), SITE(76101), nullptr, uint32_t(0)); });
{ double i_50280 = (-14.0);
for (; (i_50280 <= 28.0); (i_50280 = (i_50280 + 1.0))) {
{
(void)({ const Value t112339 = x_50276; ({ const Value t112340[] = {Value(({ double t112341 = (num(w_50277) * 0.5); (t112341 + (((i_50280 - 7.0) * num(w_50277)) * 0.03)); })), Value((num(h4_50278) * 0.5))}; invoke(t112339, NM(149), SITE(76102), t112340, uint32_t(2)); }); });
(void)({ const Value t112342 = x_50276; ({ const Value t112343[] = {Value(({ double t112344 = (num(w_50277) * 0.5); (t112344 + (((i_50280 - 7.0) * num(w_50277)) * 0.13)); })), h4_50278}; invoke(t112342, NM(62), SITE(76103), t112343, uint32_t(2)); }); });
}
} }
{ double i_50281 = 0.0;
for (; (i_50281 < 9.0); (i_50281 = (i_50281 + 1.0))) {
{
double y_50282 = (num(h4_50278) * (0.5 + (0.5 * Jpow((i_50281 / 8.0), 1.8))));
(void)({ const Value t112346 = x_50276; ({ const Value t112347[] = {Value(0.0), Value(y_50282)}; invoke(t112346, NM(149), SITE(76104), t112347, uint32_t(2)); }); });
(void)({ const Value t112348 = x_50276; ({ const Value t112349[] = {w_50277, Value(y_50282)}; invoke(t112348, NM(62), SITE(76105), t112349, uint32_t(2)); }); });
}
} }
(void)({ const Value t112350 = x_50276; invoke(t112350, NM(150), SITE(76106), nullptr, uint32_t(0)); });
(void)({ const Value t112351 = TX(6405); set(x_50276, NM(146), t112351, SITE(76107)); t112351; });
(void)({ const double t112352 = 2.4; set(x_50276, NM(147), Value(t112352), SITE(76108)); t112352; });
(void)({ const Value t112353 = x_50276; invoke(t112353, NM(148), SITE(76109), nullptr, uint32_t(0)); });
(void)({ const Value t112354 = x_50276; ({ const Value t112355[] = {Value(0.0), Value((num(h4_50278) * 0.5))}; invoke(t112354, NM(149), SITE(76110), t112355, uint32_t(2)); }); });
(void)({ const Value t112356 = x_50276; ({ const Value t112357[] = {w_50277, Value((num(h4_50278) * 0.5))}; invoke(t112356, NM(62), SITE(76111), t112357, uint32_t(2)); }); });
(void)({ const Value t112358 = x_50276; invoke(t112358, NM(150), SITE(76112), nullptr, uint32_t(0)); });
return undefined;
}
// paintOf2 38313
Value w7939(const Call& c) { Globals& G = *now_; (void)c;     Value i_50302 = c[0]; Value t112388 = c[1]; if (t112388.undef()) t112388 = Value(0.0); Value v_50303 = t112388; 
return (equal(Value(kindOf(v_50303)), TX(40)) ? (truthy(({ const Value t112396 = v_50303; ({ const Value t112397[] = {TX(4174)}; invoke(t112396, NM(468), SITE(76130), t112397, uint32_t(1)); }); })) ? ({ const Value t112392 = ({ Value t112391 = G.WILD3_1094; element(t112391, ({ const Value t112389 = v_50303; ({ const Value t112390[] = {Value(2.0)}; invoke(t112389, NM(358), SITE(76128), t112390, uint32_t(1)); }); })); }); truthy(t112392) ? t112392 : element(element(G.PAINTS_1091, i_50302), 0.0); }) : ({ const Value t112395 = ({ const Value t112393 = G.PLAIN3_1095; ({ const Value t112394[] = {Value(function(w7940, "", 1, {v_50303}, 2))}; invoke(t112393, NM(469), SITE(76129), t112394, uint32_t(1)); }); }); truthy(t112395) ? t112395 : made(SHAPE(1360), {TX(6412), v_50303, G.SILVER_1082, TX(6349)}); })) : ({ const Value t112404 = ({ Value t112399; t112399 = ({ const Value t112400 = element(G.PAINTS_1091, i_50302); if (t112400.none()) goto L112398; element(t112400, v_50303); }); L112398: t112399; }); truthy(t112404) ? t112404 : ({ Value t112402; t112402 = ({ const Value t112403 = element(G.PAINTS_1091, i_50302); if (t112403.none()) goto L112401; element(t112403, 0.0); }); L112401: t112402; }); }));
}
// kitOf2 41320
Value w7963(const Call& c) { (void)c;     Value L2_50387 = c[0]; Value ax2_50388 = c[1]; 
return ({ const Value t112598 = L2_50387; !truthy(t112598) ? t112598 : ({ const Value t112596 = ({ const Value t112594 = Value(array()); ({ const Value t112595[] = {L2_50387}; invoke(t112594, NM(503), SITE(76215), t112595, uint32_t(1)); }); }); ({ const Value t112597[] = {Value(function(w7964, "", 1, {ax2_50388}, 2))}; invoke(t112596, NM(41), SITE(76216), t112597, uint32_t(1)); }); }); });
}
// function 43740
Value w8097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50937 = c.fn->held_()[0]; const Value someLane_50942 = c.fn->held_()[1]; const Value on13_50940 = c.fn->held_()[2]; const Value line8_50941 = c.fn->held_()[3];  Value h4_50943 = c[0]; 
Value X_50944 = add(S03_50937, Value(({ Value t113708 = ({ const Value t113707[] = {Value(0.0)}; call(h4_50943, undefined, t113707, uint32_t(1)); }); (num(t113708) * G.CELL7_1168); }))); double l_50945 = (9.0 + (22.0 * num(({ const Value t113709[] = {Value(1.0)}; call(h4_50943, undefined, t113709, uint32_t(1)); })))); Value c2_50946 = ({ const Value t113710[] = {X_50944, ({ const Value t113711[] = {Value(2.0)}; call(h4_50943, undefined, t113711, uint32_t(1)); })}; call(someLane_50942, undefined, t113710, uint32_t(2)); }); double k_50947 = ((num(({ const Value t113712[] = {Value(3.0)}; call(h4_50943, undefined, t113712, uint32_t(1)); })) - 0.5) * 1.5); double b_50948 = (less(({ const Value t113713[] = {Value(4.0)}; call(h4_50943, undefined, t113713, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t113714[] = {X_50944, add(X_50944, Value(l_50945))}; call(on13_50940, undefined, t113714, uint32_t(2)); }))) {
return undefined;
}
for (Walk t113715(listed({Value((-G.TRACK_59)), Value(G.TRACK_59)})); t113715.next();) { Value u_50949 = t113715.now();
{
Value p_50950 = Value(array()); double e_50951 = (less(u_50949, Value(0.0), 1) ? (l_50945 * b_50948) : l_50945);
{ double i_50952 = 0.0;
for (; (i_50952 <= 5.0); (i_50952 = (i_50952 + 1.0))) {
{
Value s2_50953 = add(X_50944, Value(((e_50951 * i_50952) / 5.0))); Value q2_50954 = ({ const Value t113717 = get(self, NM(32), SITE(76890)); ({ const Value t113718[] = {s2_50953}; invoke(t113717, NM(305), SITE(76891), t113718, uint32_t(1)); }); });
(void)({ const Value t113719 = p_50950; ({ const Value t113720[] = {listed({s2_50953, ({ const Value t113721[] = {({ Value t113722 = add(c2_50946, u_50949); add(t113722, Value((k_50947 * Jpow((((i_50952 / 5.0) * e_50951) / l_50945), 2.0)))); }), Value((({ Value t113724 = ({ const Value t113723[] = {q2_50954}; call(G.nearOf_41, undefined, t113723, uint32_t(1)); }); (num(t113724) - G.OURS_32); }) + 0.2)), Value((({ Value t113726 = ({ const Value t113725[] = {q2_50954}; call(G.farOf_42, undefined, t113725, uint32_t(1)); }); (num(t113726) - G.OURS_32); }) - 0.2))}; call(G.clamp_24, undefined, t113721, uint32_t(3)); })})}; invoke(t113719, NM(5), SITE(76892), t113720, uint32_t(1)); }); });
}
} }
(void)({ const Value t113727[] = {p_50950, Value(0.19), Value(0.7), made(SHAPE(1387), {Value(1.0)})}; call(line8_50941, undefined, t113727, uint32_t(4)); });
}
}
return undefined;
}
// tow 44755
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51297 = c[0]; Value seed2_51298 = c[1]; Value r_51299 = c[2]; 
Value l_51300 = Value(array()); double foot7_51301 = 0.06; Value look7_51302 = call(r_51299, undefined, nullptr, uint32_t(0)); bool slim2_51303 = less(look7_51302, Value(0.3), 0); bool fat_51304 = less(look7_51302, Value(0.68), 1); Value big3_51305 = ({ const Value t114225[] = {Value(0.68), Value(0.88)}; call(r_51299, undefined, t114225, uint32_t(2)); }); double x_51306 = (num(W6_51297) * num(({ const Value t114226[] = {Value(0.42), Value(0.58)}; call(r_51299, undefined, t114226, uint32_t(2)); })));
(void)({ const Value t114227[] = {l_51300, r_51299, Value((num(W6_51297) * num(({ const Value t114228[] = {Value(0.05), Value(0.14)}; call(r_51299, undefined, t114228, uint32_t(2)); })))), Value((num(W6_51297) * num(({ const Value t114229[] = {Value(0.84), Value(0.95)}; call(r_51299, undefined, t114229, uint32_t(2)); })))), Value(foot7_51301), ({ const Value t114230[] = {Value(0.07), Value(0.13)}; call(r_51299, undefined, t114230, uint32_t(2)); }), Value(std::ceil((num(W6_51297) * 10.0)))}; call(G.bank2_1229, undefined, t114227, uint32_t(7)); });
(void)({ double t114235 = (num(W6_51297) * num((slim2_51303 ? ({ const Value t114231[] = {Value(0.15), Value(0.19)}; call(r_51299, undefined, t114231, uint32_t(2)); }) : (fat_51304 ? ({ const Value t114232[] = {Value(0.27), Value(0.33)}; call(r_51299, undefined, t114232, uint32_t(2)); }) : ({ const Value t114233[] = {Value(0.2), Value(0.26)}; call(r_51299, undefined, t114233, uint32_t(2)); }))))); double t114236 = (slim2_51303 ? 2.0 : (fat_51304 ? (4.0 + double(i32((num(call(r_51299, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1781(l_51300, r_51299, x_51306, foot7_51301, big3_51305, t114235, t114236, ({ const Value t114234[] = {Value((-0.22)), Value(0.03)}; call(r_51299, undefined, t114234, uint32_t(2)); }), W6_51297, MISSING); });
return listed({l_51300, made(SHAPE(1393), {Value(3.0), Value(7.0), Value(foot7_51301), Value(1.0)}), made(SHAPE(1394), {Value(foot7_51301), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 45565
Value w8201(const Call& c) { (void)c;     const Value t114827 = listOf(c[0]); Value z_51770 = element(t114827, 0.0); Value gap3_51771 = element(t114827, 1.0); Value w_51772 = element(t114827, 2.0); Value h4_51773 = element(t114827, 3.0); 
return made(SHAPE(1399), {TX(6427), z_51770, gap3_51771, w_51772, h4_51773, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 45794
Value w8221(const Call& c) { (void)c;   const Value q2_51853 = c.fn->held_()[0];  Value e_51859 = c[0]; Value i_51860 = c[1]; 
return Value((std::fabs((num(e_51859) - num(element(get(q2_51853, NM(2677), SITE(77357)), i_51860)))) < 5.0));
}
// ink 45927
Value w8226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51884 = c[0]; 
const Value t115208 = get(q2_51884, NM(77), SITE(77540)); needObject(t115208); Value L2_51885 = get(t115208, NM(97), SITE(77541)); Value X_51886 = get(t115208, NM(300), SITE(77542)); Value t_51887 = get(t115208, NM(89), SITE(77543)); Value lay2_51888 = get(t115208, NM(1206), SITE(77544)); Value K_51889 = get(t115208, NM(965), SITE(77545)); Value grim_51890 = get(t115208, NM(1215), SITE(77546)); Value haze2_51891 = get(t115208, NM(480), SITE(77547)); Value k_51892 = get(q2_51884, NM(819), SITE(77548)); Value el2_51893 = get(L2_51885, NM(435), SITE(77549)); const Value t115211 = listOf(({ const Value t115209 = L2_51885; ({ const Value t115210[] = {X_51886, Value((std::atan(num(t_51887)) / G.RAD4_1256)), lay2_51888}; invoke(t115209, NM(333), SITE(77550), t115210, uint32_t(3)); }); })); Value under9_51894 = element(t115211, 0.0); Value rim4_51895 = element(t115211, 1.0); Value sky2_51896 = ({ const Value t115212 = L2_51885; ({ const Value t115213[] = {X_51886, Value((std::atan(num(t_51887)) / G.RAD4_1256))}; invoke(t115212, NM(432), SITE(77551), t115213, uint32_t(2)); }); }); const Value t115214 = K_51889; needObject(t115214); Value mixc12_51897 = get(t115214, NM(360), SITE(77552)); double cover3_51898 = ({ Value t115220 = ({ const Value t115215 = get(get(K_51889, NM(309), SITE(77553)), NM(333), SITE(77554)); truthy(t115215) ? t115215 : Value(0.0); }); (num(t115220) * (1.0 - (0.5 * num(({ const Value t115216[] = {({ Value t115218; t115218 = ({ const Value t115219 = get(self, NM(96), SITE(77555)); if (t115219.none()) goto L115217; get(t115219, NM(80), SITE(77556)); }); L115217: t115218; })}; call(G.openOf_1252, undefined, t115216, uint32_t(1)); }))))); }); Value deck3_51899 = ({ const Value t115221[] = {Value(cover3_51898), Value(0.55), Value(1.0)}; call(G.ease_27, undefined, t115221, uint32_t(3)); });
(void)({ Value t115223 = get(self, NM(2668), SITE(77558)); ({ const Value t115222 = get(L2_51885, NM(304), SITE(77557)); set(t115223, NM(304), t115222, SITE(77559)); t115222; }); });
double sun_51900 = ({ double t115227 = ({ double t115226 = ({ Value t115225 = ({ const Value t115224[] = {el2_51893, Value(1.0), Value(15.0)}; call(G.ease_27, undefined, t115224, uint32_t(3)); }); (num(t115225) * (1.0 - num(get(L2_51885, NM(1162), SITE(77560))))); }); (t115226 * (1.0 - (0.62 * num(deck3_51899)))); }); (t115227 * (1.0 - (0.6 * num(grim_51890)))); }); double low9_51901 = ({ Value t115230 = ({ const Value t115228[] = {el2_51893, Value((-9.0)), Value((-2.0))}; call(G.ease_27, undefined, t115228, uint32_t(3)); }); (num(t115230) * (1.0 - num(({ const Value t115229[] = {el2_51893, Value(5.0), Value(16.0)}; call(G.ease_27, undefined, t115229, uint32_t(3)); })))); });
Value lit6_51902 = ({ const Value t115231[] = {rim4_51895, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_51892, NM(445), SITE(77561))) * sun_51900))}; call(mixc12_51897, undefined, t115231, uint32_t(3)); }); Value shade8_51903 = ({ const Value t115232[] = {({ const Value t115233[] = {under9_51894, sky2_51896, Value(0.35)}; call(mixc12_51897, undefined, t115233, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t115234 = ((0.34 * num(get(L2_51885, NM(389), SITE(77562)))) * (1.0 - low9_51901)); (t115234 * (equal(k_51892, get(G.LOOK5_1270, NM(2678), SITE(77563))) ? 0.3 : 1.0)); }))}; call(mixc12_51897, undefined, t115232, uint32_t(3)); }); Value mid6_51904 = ({ const Value t115235[] = {under9_51894, lit6_51902, Value(0.52)}; call(mixc12_51897, undefined, t115235, uint32_t(3)); });
if ((less(get(L2_51885, NM(437), SITE(77564)), Value(0.0), 1) && !equal(k_51892, get(G.LOOK5_1270, NM(2678), SITE(77565))))) {
(void)(shade8_51903 = ({ const Value t115236[] = {shade8_51903, get(L2_51885, NM(287), SITE(77566)), Value((0.42 * num(get(L2_51885, NM(437), SITE(77567)))))}; call(mixc12_51897, undefined, t115236, uint32_t(3)); }));
}
if (less(grim_51890, Value(0.0), 1)) {
{
(void)(shade8_51903 = ({ const Value t115237[] = {shade8_51903, ({ const Value t115238[] = {get(L2_51885, NM(287), SITE(77568)), get(L2_51885, NM(38), SITE(77569)), Value(0.5)}; call(mixc12_51897, undefined, t115238, uint32_t(3)); }), Value((0.62 * num(grim_51890)))}; call(mixc12_51897, undefined, t115237, uint32_t(3)); }));
(void)(mid6_51904 = ({ const Value t115239[] = {mid6_51904, shade8_51903, Value((0.55 * num(grim_51890)))}; call(mixc12_51897, undefined, t115239, uint32_t(3)); }));
(void)(lit6_51902 = ({ const Value t115240[] = {lit6_51902, mid6_51904, Value((0.3 * num(grim_51890)))}; call(mixc12_51897, undefined, t115240, uint32_t(3)); }));
}
}
if (equal(get(q2_51884, NM(9), SITE(77570)), TX(1626))) {
{
(void)(shade8_51903 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_51904 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_51902 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_51884, NM(9), SITE(77571)), TX(1615))) {
{
Value base9_51917 = ({ const Value t115241[] = {({ const Value t115242[] = {get(L2_51885, NM(399), SITE(77572)), get(L2_51885, NM(449), SITE(77573)), Value((0.4 * (1.0 - num(({ const Value t115243[] = {el2_51893, Value((-2.0)), Value(5.0)}; call(G.ease_27, undefined, t115243, uint32_t(3)); })))))}; call(mixc12_51897, undefined, t115242, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L2_51885, NM(389), SITE(77574))))))}; call(mixc12_51897, undefined, t115241, uint32_t(3)); });
(void)(shade8_51903 = ({ const Value t115244[] = {base9_51917, get(L2_51885, NM(449), SITE(77575)), Value(0.35)}; call(mixc12_51897, undefined, t115244, uint32_t(3)); }));
(void)(mid6_51904 = base9_51917);
(void)(lit6_51902 = ({ const Value t115245[] = {base9_51917, rim4_51895, Value(0.3)}; call(mixc12_51897, undefined, t115245, uint32_t(3)); }));
}
}
if ((equal(k_51892, get(G.LOOK5_1270, NM(2679), SITE(77576))) && equal(lay2_51888, Value(0.0)))) {
{
double gone2_51918 = ({ Value t115248 = ({ const Value t115246[] = {Value((-num(el2_51893))), Value(0.3), Value(2.2)}; call(G.ease_27, undefined, t115246, uint32_t(3)); }); (num(t115248) * (1.0 - num(({ const Value t115247[] = {Value((-num(el2_51893))), Value(6.0), Value(10.0)}; call(G.ease_27, undefined, t115247, uint32_t(3)); })))); }); Value blue2_51919 = ({ const Value t115249[] = {({ const Value t115250[] = {sky2_51896, get(L2_51885, NM(38), SITE(77577)), Value(0.55)}; call(mixc12_51897, undefined, t115250, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc12_51897, undefined, t115249, uint32_t(3)); });
if ((gone2_51918 > 0.0)) {
{
(void)(shade8_51903 = ({ const Value t115251[] = {shade8_51903, blue2_51919, Value((0.82 * gone2_51918))}; call(mixc12_51897, undefined, t115251, uint32_t(3)); }));
(void)(mid6_51904 = ({ const Value t115252[] = {mid6_51904, blue2_51919, Value((0.7 * gone2_51918))}; call(mixc12_51897, undefined, t115252, uint32_t(3)); }));
(void)(lit6_51902 = ({ const Value t115253[] = {lit6_51902, blue2_51919, Value((0.34 * gone2_51918))}; call(mixc12_51897, undefined, t115253, uint32_t(3)); }));
}
}
}
}
if (equal(k_51892, get(G.LOOK5_1270, NM(2680), SITE(77578)))) {
{
double dusk4_51920 = (low9_51901 * (1.0 - num(get(L2_51885, NM(437), SITE(77579)))));
(void)(shade8_51903 = ({ const Value t115254[] = {({ const Value t115255[] = {sky2_51896, get(L2_51885, NM(38), SITE(77580)), Value(0.5)}; call(mixc12_51897, undefined, t115255, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t115257 = ((0.84 * num(get(L2_51885, NM(389), SITE(77581)))) * (1.0 - (0.35 * dusk4_51920))); (t115257 * (1.0 - (0.55 * num(({ const Value t115256 = get(L2_51885, NM(370), SITE(77582)); truthy(t115256) ? t115256 : Value(0.0); }))))); }))}; call(mixc12_51897, undefined, t115254, uint32_t(3)); }));
if ((dusk4_51920 > 0.0)) {
(void)(shade8_51903 = ({ const Value t115258[] = {shade8_51903, ({ const Value t115259[] = {get(L2_51885, NM(38), SITE(77583)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc12_51897, undefined, t115259, uint32_t(3)); }), Value((0.7 * dusk4_51920))}; call(mixc12_51897, undefined, t115258, uint32_t(3)); }));
}
if (less(get(L2_51885, NM(437), SITE(77584)), Value(0.0), 1)) {
(void)(shade8_51903 = ({ const Value t115260[] = {shade8_51903, get(L2_51885, NM(287), SITE(77585)), Value((0.5 * num(get(L2_51885, NM(437), SITE(77586)))))}; call(mixc12_51897, undefined, t115260, uint32_t(3)); }));
}
(void)(lit6_51902 = ({ const Value t115261[] = {rim4_51895, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L2_51885, NM(389), SITE(77587)))) * (1.0 - dusk4_51920)))}; call(mixc12_51897, undefined, t115261, uint32_t(3)); }));
(void)(mid6_51904 = ({ const Value t115262[] = {shade8_51903, lit6_51902, Value(0.36)}; call(mixc12_51897, undefined, t115262, uint32_t(3)); }));
if (less(grim_51890, Value(0.0), 1)) {
{
(void)(mid6_51904 = ({ const Value t115263[] = {mid6_51904, shade8_51903, Value((0.4 * num(grim_51890)))}; call(mixc12_51897, undefined, t115263, uint32_t(3)); }));
(void)(lit6_51902 = ({ const Value t115264[] = {lit6_51902, mid6_51904, Value((0.55 * num(grim_51890)))}; call(mixc12_51897, undefined, t115264, uint32_t(3)); }));
}
}
}
}
if (equal(k_51892, get(G.LOOK5_1270, NM(1184), SITE(77588)))) {
{
Value dark4_51921 = ({ const Value t115265[] = {({ const Value t115266[] = {sky2_51896, get(L2_51885, NM(38), SITE(77589)), Value(0.5)}; call(mixc12_51897, undefined, t115266, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L2_51885, NM(389), SITE(77590)))) * (1.0 - (0.5 * low9_51901))))}; call(mixc12_51897, undefined, t115265, uint32_t(3)); });
(void)(shade8_51903 = (less(get(L2_51885, NM(437), SITE(77593)), Value(0.0), 1) ? ({ const Value t115267[] = {dark4_51921, get(L2_51885, NM(287), SITE(77591)), Value((0.5 * num(get(L2_51885, NM(437), SITE(77592)))))}; call(mixc12_51897, undefined, t115267, uint32_t(3)); }) : dark4_51921));
(void)(mid6_51904 = ({ const Value t115268[] = {shade8_51903, sky2_51896, Value(0.42)}; call(mixc12_51897, undefined, t115268, uint32_t(3)); }));
(void)(lit6_51902 = ({ const Value t115269[] = {sky2_51896, rim4_51895, Value((0.25 * num(get(L2_51885, NM(389), SITE(77594)))))}; call(mixc12_51897, undefined, t115269, uint32_t(3)); }));
}
}
if ((less(haze2_51891, Value(0.0), 1) && !equal(get(q2_51884, NM(9), SITE(77595)), TX(1626)))) {
{
(void)(shade8_51903 = ({ const Value t115270[] = {shade8_51903, sky2_51896, haze2_51891}; call(mixc12_51897, undefined, t115270, uint32_t(3)); }));
(void)(mid6_51904 = ({ const Value t115271[] = {mid6_51904, sky2_51896, haze2_51891}; call(mixc12_51897, undefined, t115271, uint32_t(3)); }));
(void)(lit6_51902 = ({ const Value t115272[] = {lit6_51902, sky2_51896, Value((num(haze2_51891) * 0.8))}; call(mixc12_51897, undefined, t115272, uint32_t(3)); }));
}
}
Value T4_51905 = get(self, NM(2671), SITE(77596)); double crisp_51906 = (sun_51900 * (equal(k_51892, get(G.LOOK5_1270, NM(2679), SITE(77599))) ? 0.55 : (equal(k_51892, get(G.LOOK5_1270, NM(676), SITE(77598))) ? 0.7 : (equal(k_51892, get(G.LOOK5_1270, NM(1180), SITE(77597))) ? 0.45 : 0.0))));
{ double i_51922 = 0.0;
for (; (i_51922 < 256.0); (i_51922 = (i_51922 + 1.0))) {
{
double u_51923 = (i_51922 / 255.0);
(void)(u_51923 = ({ double t115276 = u_51923; (t115276 + ((({ Value t115275 = ({ const Value t115274[] = {Value(u_51923), Value(0.16), Value(0.72)}; call(G.ease_27, undefined, t115274, uint32_t(3)); }); (num(t115275) - u_51923); }) * 0.85) * crisp_51906)); }));
double a2_51924 = ((u_51923 < 0.5) ? (u_51923 * 2.0) : ((u_51923 * 2.0) - 1.0)); Value p_51925 = ((u_51923 < 0.5) ? shade8_51903 : mid6_51904); Value r_51926 = ((u_51923 < 0.5) ? mid6_51904 : lit6_51902);
{ double e2_51927 = 0.0;
for (; (e2_51927 < 3.0); (e2_51927 = (e2_51927 + 1.0))) {
(void)({ double t115282 = ({ double t115280 = (i_51922 * 3.0); (t115280 + e2_51927); }); ({ const Value t115281 = ({ Value t115279 = element(p_51925, e2_51927); add(t115279, Value((({ Value t115278 = element(r_51926, e2_51927); (num(t115278) - num(element(p_51925, e2_51927))); }) * a2_51924))); }); put(T4_51905, Value(t115282), t115281); t115281; }); });
} }
}
} }
Value o_51907 = ((less(get(L2_51885, NM(437), SITE(77604)), Value(0.6), 1) && less(get(L2_51885, NM(436), SITE(77605)), Value(0.05), 1)) ? get(get(K_51889, NM(432), SITE(77600)), NM(436), SITE(77601)) : get(get(K_51889, NM(432), SITE(77602)), NM(388), SITE(77603))); double e_51908 = Jmax((-0.12), num(get(o_51907, NM(435), SITE(77606)))); double d_51909 = ({ double t115284 = ({ Value t115283 = get(o_51907, NM(438), SITE(77607)); (num(t115283) - num(get(K_51889, NM(433), SITE(77608)))); }); (t115284 - num((truthy(get(get(K_51889, NM(310), SITE(77609)), NM(40), SITE(77610))) ? X_51886 : Value(std::atan(num(X_51886)))))); }); double up6_51910 = std::sin(e_51908); Value fire4_51911 = (truthy(get(L2_51885, NM(1219), SITE(77612))) ? element(get(L2_51885, NM(1219), SITE(77611)), lay2_51888) : Value(0.0));
double lx2_51912 = ((std::sin(d_51909) * std::cos(e_51908)) * 1.1); double ly2_51913 = ({ double t115287 = ((up6_51910 * 1.15) + (0.24 * (1.0 - num(fire4_51911)))); (t115287 - ({ double t115286 = (0.1 * num(fire4_51911)); (t115286 * (1.0 - num(({ const Value t115285[] = {el2_51893, Value((-1.0)), Value(3.0)}; call(G.ease_27, undefined, t115285, uint32_t(3)); })))); })); }); double lz_51914 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_51909))));
double l_51915 = ({ const double t115288 = Jhypot({lx2_51912, ly2_51913, lz_51914}); truthy(t115288) ? t115288 : 1.0; }); double flat9_51916 = (1.0 - (0.5 * num(deck3_51899)));
(void)({ const Value t115297 = made(SHAPE(1412), {({ const Value t115289 = get(get(q2_51884, NM(77), SITE(77613)), NM(397), SITE(77614)); !t115289.none() ? t115289 : Value(0.4); }), Value((lx2_51912 / l_51915)), Value((ly2_51913 / l_51915)), Value((lz_51914 / l_51915)), Value(({ Value t115291 = get(k_51892, NM(1123), SITE(77615)); (num(t115291) * num(({ const Value t115290[] = {Value(1.0), Value(0.55), fire4_51911}; call(G.mix_25, undefined, t115290, uint32_t(3)); }))); })), Value(({ Value t115292 = get(k_51892, NM(1159), SITE(77616)); (num(t115292) - (0.1 * num(grim_51890))); })), Value(({ double t115295 = (num(get(k_51892, NM(720), SITE(77617))) * flat9_51916); (t115295 * num(({ const Value t115293[] = {Value(0.45), Value(1.0), Value(({ Value t115294 = get(L2_51885, NM(389), SITE(77618)); Jmax(num(t115294), num(get(L2_51885, NM(436), SITE(77619)))); }))}; call(G.mix_25, undefined, t115293, uint32_t(3)); }))); })), Value(({ double t115296 = (num(get(k_51892, NM(353), SITE(77620))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_51909))))); (t115296 * (1.0 - num(deck3_51899))); }))}); set(self, NM(1584), t115297, SITE(77621)); t115297; });
return undefined;
}
// shelter 47589
Value w8329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52422 = c[0]; Value out7_52423 = c[1]; 
const Value t117243 = K_52422; needObject(t117243); Value here3_52424 = get(t117243, NM(309), SITE(79232)); Value time_52425 = get(t117243, NM(90), SITE(79233)); Value near11_52426 = get(t117243, NM(346), SITE(79234)); Value q2_52427 = ({ const Value t117246 = get(self, NM(659), SITE(79235)); truthy(t117246) ? t117246 : ({ const Value t117244 = self; ({ const Value t117245[] = {here3_52424}; invoke(t117244, NM(633), SITE(79236), t117245, uint32_t(1)); }); }); }); Value st4_52428 = ({ const Value t117247 = near11_52426; ({ const Value t117248[] = {Value(function(w8330, "", 1, {K_52422}, 2))}; invoke(t117247, NM(469), SITE(79237), t117248, uint32_t(1)); }); }); double wet6_52429 = ({ Value t117249 = get(q2_52427, NM(293), SITE(79238)); Jmax(num(t117249), (0.8 * num(get(here3_52424, NM(1268), SITE(79239))))); });
(void)({ const Value t117252 = ({ const Value t117250 = get(self, NM(1431), SITE(79240)); ({ const Value t117251[] = {Value(function(w8331, "", 1, {time_52425}, 2))}; invoke(t117250, NM(4), SITE(79241), t117251, uint32_t(1)); }); }); set(self, NM(1431), t117252, SITE(79242)); t117252; });
if (truthy(({ const Value t117255 = ({ const Value t117253 = st4_52428; !truthy(t117253) ? t117253 : Value((wet6_52429 > 0.28)); }); !truthy(t117255) ? t117255 : Value(!({ Value t117254 = get(self, NM(2723), SITE(79243)); less(t117254, add(time_52425, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2723), SITE(79244)), time_52425, 1)) {
{
Value r_52432 = get(self, NM(1282), SITE(79245)); bool first3_52433 = (({ Value t117256 = get(self, NM(2723), SITE(79246)); equal(t117256, ({ 0.0; undefined; })); }) || ((num(time_52425) - num(get(self, NM(2723), SITE(79247)))) > 60.0));
(void)({ const Value t117258 = ({ Value t117257 = add(time_52425, Value(7.0)); add(t117257, Value((26.0 * num(call(r_52432, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2723), t117258, SITE(79248)); t117258; });
if ((!first3_52433 || less(call(r_52432, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_52434 = (less(call(r_52432, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_52435 = ({ Value t117263 = get(st4_52428, NM(283), SITE(79249)); add(t117263, ({ const Value t117262 = ({ Value t117260; t117260 = ({ const Value t117261 = get(get(get(self, NM(32), SITE(79250)), NM(287), SITE(79251)), NM(635), SITE(79252)); if (t117261.none()) goto L117259; get(t117261, NM(835), SITE(79253)); }); L117259: t117260; }); !t117262.none() ? t117262 : Value(3.2); })); }); double edge5_52436 = ((side7_52434 < 0.0) ? (num(door4_52435) - num(get(K_52422, NM(306), SITE(79254)))) : (num(get(K_52422, NM(307), SITE(79255))) - num(door4_52435))); double a2_52437 = ({ double t117264 = (27.0 + (8.0 * num(call(r_52432, undefined, nullptr, uint32_t(0))))); Jmax(t117264, ((edge5_52436 + 3.0) + (3.0 * num(call(r_52432, undefined, nullptr, uint32_t(0)))))); });
if ((a2_52437 < 75.0)) {
(void)({ const Value t117265 = get(self, NM(1431), SITE(79256)); ({ const Value t117266[] = {made(SHAPE(1426), {door4_52435, time_52425, Value(side7_52434), Value((a2_52437 / 3.6)), Value(a2_52437), Value(double(i32((num(call(r_52432, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_52432, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t117265, NM(5), SITE(79257), t117266, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_52428)) {
(void)({ const Value t117267 = ({ 0.0; undefined; }); set(self, NM(2723), t117267, SITE(79258)); t117267; });
}
}
for (Walk t117268(get(self, NM(1431), SITE(79259))); t117268.next();) { Value e_52438 = t117268.now();
{
double v_52439 = 3.6; Value X_52440 = ({ Value t117271 = get(e_52438, NM(283), SITE(79260)); add(t117271, Value(({ Value t117270 = get(e_52438, NM(301), SITE(79261)); (num(t117270) * Jmax(0.0, ({ Value t117269 = get(e_52438, NM(80), SITE(79262)); (num(t117269) - (v_52439 * (num(time_52425) - num(get(e_52438, NM(1153), SITE(79263)))))); }))); }))); });
double left_52441 = ({ Value t117272 = get(e_52438, NM(807), SITE(79264)); (num(t117272) - (num(time_52425) - num(get(e_52438, NM(1153), SITE(79265))))); });
if ((left_52441 <= 0.0)) {
continue;
}
(void)({ const Value t117273 = out7_52423; ({ const Value t117274[] = {listed({get(e_52438, NM(298), SITE(79266)), Value(function(w8332, "", 0, {K_52422, Value(left_52441), X_52440, e_52438, time_52425, here3_52424, self}, 2))})}; invoke(t117273, NM(5), SITE(79267), t117274, uint32_t(1)); }); });
}
}
return undefined;
}
// function 47696
Value w8341(const Call& c) { (void)c;   const double tip2_52492 = num(c.fn->held_()[0]); const double H5_52489 = num(c.fn->held_()[1]); const double N8_52499 = num(c.fn->held_()[2]);  Value __52512 = c[0]; Value i_52513 = c[1]; 
return Value((tip2_52492 + ((H5_52489 - tip2_52492) * Jpow((num(i_52513) / N8_52499), 1.35))));
}
// function 48804
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value r_53508 = c[0]; 
Value o_53509 = Value(array());
{ double i_53510 = 1.0;
for (; ({ double t119182 = i_53510; less(Value(t119182), lengthOf(r_53508, SITE(80787)), 0); }); (void)(i_53510 = (i_53510 + 3.0))) {
(void)({ const Value t119183 = o_53509; ({ const Value t119184[] = {element(r_53508, i_53510), Value(({ Value t119186 = element(r_53508, (i_53510 + 1.0)); (num(t119186) * std::cos(({ Value t119185 = element(r_53508, (i_53510 + 2.0)); (num(t119185) * G.RAD6_1338); }))); })), Value(({ Value t119188 = element(r_53508, (i_53510 + 1.0)); (num(t119188) * std::sin(({ Value t119187 = element(r_53508, (i_53510 + 2.0)); (num(t119187) * G.RAD6_1338); }))); }))}; invoke(t119183, NM(5), SITE(80788), t119184, uint32_t(3)); }); });
} }
return o_53509;
}
// stutter 49106
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value u_53521 = c[0]; 
return Value((less(u_53521, Value(0.0), 2) ? 0.0 : (less(u_53521, Value(1.0), 3) ? 1.0 : (less(u_53521, Value(0.22), 0) ? (num(({ const Value t119200[] = {Value((num(u_53521) / 0.22))}; call(G.S5_1372, undefined, t119200, uint32_t(1)); })) * 0.5) : (less(u_53521, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t119201[] = {Value(((num(u_53521) - 0.22) / 0.18))}; call(G.S5_1372, undefined, t119201, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t119202[] = {Value(((num(u_53521) - 0.4) / 0.6))}; call(G.S5_1372, undefined, t119202, uint32_t(1)); })))))))));
}
// fill 49365
Value w8462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53613 = c[0]; Value x_53614 = c[1]; Value y_53615 = c[2]; Value turn4_53616 = c[3]; Value paint4_53617 = c[4]; 
const Value t119443 = e_53613; needObject(t119443); Value X_53618 = get(t119443, NM(300), SITE(80985)); Value d_53619 = get(self, NM(285), SITE(80986));
(void)({ const Value t119444 = self; const Value t119446 = get(t119444, NM(37), SITE(80987)); const double t119447 = (num(t119446) - (({ Value t119448 = get(e_53613, NM(746), SITE(80988)); (num(t119448) * num(get(e_53613, NM(349), SITE(80989)))); }) + 40000.0)); set(t119444, NM(37), Value(t119447), SITE(80990)); t119447; });
({ const Value t119449 = self; const Value t119451 = get(t119449, NM(20), SITE(80991)); const double t119452 = (num(t119451) + 1.0); set(t119449, NM(20), Value(t119452), SITE(80992)); t119452; });
(void)({ const Value t119453 = get(self, NM(2742), SITE(80993)); set(e_53613, NM(2742), t119453, SITE(80994)); t119453; });
(void)({ const Value t119454 = get(self, NM(304), SITE(80995)); set(e_53613, NM(6), t119454, SITE(80996)); t119454; });
(void)({ const Value t119455 = X_53618; invoke(t119455, NM(54), SITE(80997), nullptr, uint32_t(0)); });
(void)({ const Value t119456 = X_53618; ({ const Value t119457[] = {d_53619, Value(0.0), Value(0.0), d_53619, Value(({ Value t119458 = get(e_53613, NM(2744), SITE(80998)); (num(t119458) - (num(x_53614) * num(d_53619))); })), Value(({ Value t119459 = get(e_53613, NM(2745), SITE(80999)); (num(t119459) - (num(y_53615) * num(d_53619))); }))}; invoke(t119456, NM(1017), SITE(81000), t119457, uint32_t(6)); }); });
(void)({ const Value t119460 = TX(51); set(X_53618, NM(125), t119460, SITE(81001)); t119460; });
(void)({ const Value t119461 = TX(678); set(X_53618, NM(126), t119461, SITE(81002)); t119461; });
{ Finally fin_119462([&] {
(void)({ const Value t119463 = X_53618; invoke(t119463, NM(61), SITE(81003), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t119464 = f32(X_53618, Value(function(w8463, "", 0, {turn4_53616, X_53618, paint4_53617}, 2))); set(e_53613, NM(98), t119464, SITE(81004)); t119464; });
return Value(!truthy(get(e_53613, NM(98), SITE(81005))));
}
}
}
// leftHand 54249
Value w8530(const Call& c) { (void)c;     Value w_53987 = c[0]; 
return Value((equal(({ Value t120223; t120223 = ({ const Value t120224 = get(w_53987, NM(287), SITE(81471)); if (t120224.none()) goto L120222; get(t120224, NM(301), SITE(81472)); }); L120222: t120223; }), TX(35)) && !truthy(get(w_53987, NM(288), SITE(81473)))));
}
// basketboats 57944
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value K_55887 = c[0]; Value q2_55888 = c[1]; Value T4_55889 = c[2]; 
Value P14_55890 = ({ const Value t124596[] = {K_55887, get(T4_55889, NM(0), SITE(84510)), get(T4_55889, NM(33), SITE(84511)), get(T4_55889, NM(361), SITE(84512)), get(T4_55889, NM(365), SITE(84513))}; call(G.pen3_1566, undefined, t124596, uint32_t(5)); }); Value f3_55891 = get(T4_55889, NM(74), SITE(84514)); double n3_55892 = (3.0 + double(i32((num(({ const Value t124597 = T4_55889; ({ const Value t124598[] = {Value(1.0)}; invoke(t124597, NM(313), SITE(84515), t124598, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t124599 = 0.9; set(get(K_55887, NM(127), SITE(84516)), NM(147), Value(t124599), SITE(84517)); t124599; });
{ double j_55893 = 0.0;
for (; (j_55893 < n3_55892); (j_55893 = (j_55893 + 1.0))) {
{
double a2_55894 = ((j_55893 - (n3_55892 / 2.0)) * 2.6);
(void)({ const Value t124601 = P14_55890; ({ const Value t124602[] = {listed({listed({Value((a2_55894 - 1.05)), Value(0.0)}), listed({Value((a2_55894 - 1.0)), Value(0.82), Value(a2_55894), Value(0.85)}), listed({Value((a2_55894 + 1.0)), Value(0.82), Value((a2_55894 + 1.05)), Value(0.0)})}), ({ const Value t124603[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_55891, undefined, t124603, uint32_t(1)); })}; invoke(t124601, NM(596), SITE(84518), t124602, uint32_t(2)); }); });
if (less(get(T4_55889, NM(361), SITE(84519)), Value(3.4), 1)) {
for (Walk t124604(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t124604.next();) { Value u_55895 = t124604.now();
(void)({ const Value t124605 = P14_55890; ({ const Value t124606[] = {listed({listed({add(Value(a2_55894), u_55895), Value(0.02)}), listed({Value((a2_55894 + (num(u_55895) * 0.7))), Value(0.5), Value((a2_55894 + (num(u_55895) * 0.3))), Value(0.82)})}), null, ({ const Value t124607 = K_55887; ({ const Value t124608[] = {G.BLACK7_1558, Value(0.2)}; invoke(t124607, NM(359), SITE(84520), t124608, uint32_t(2)); }); })}; invoke(t124605, NM(596), SITE(84521), t124606, uint32_t(3)); }); });
}
}
}
} }
{
Value X_55896 = ({ Value t124609 = add(get(q2_55888, NM(283), SITE(84522)), Value(7.0)); add(t124609, Value((3.0 * std::sin((num(get(K_55887, NM(90), SITE(84523))) * 0.1))))); }); const Value t124611 = listOf(({ const Value t124610[] = {K_55887, X_55896, get(q2_55888, NM(298), SITE(84524))}; call(G.foot3_1608, undefined, t124610, uint32_t(3)); })); Value x_55897 = element(t124611, 0.0); Value y_55898 = element(t124611, 1.0); Value m3_55899 = element(t124611, 2.0); Value Q_55900 = ({ const Value t124612[] = {K_55887, x_55897, y_55898, m3_55899, get(T4_55889, NM(365), SITE(84525))}; call(G.pen3_1566, undefined, t124612, uint32_t(5)); });
(void)({ const Value t124613 = K_55887; ({ const Value t124614[] = {X_55896, get(q2_55888, NM(298), SITE(84526)), ({ Obj* t124615 = object(3); copyInto(t124615, ({ const Value t124616 = K_55887; ({ const Value t124617[] = {get(q2_55888, NM(302), SITE(84527))}; invoke(t124616, NM(466), SITE(84528), t124617, uint32_t(1)); }); })); t124615->put(NM(93), Value((num(get(K_55887, NM(90), SITE(84529))) * 2.4))); t124615->put(NM(121), Value(((std::cos((num(get(K_55887, NM(90), SITE(84530))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t124615}; })}; invoke(t124613, NM(312), SITE(84531), t124614, uint32_t(3)); }); });
(void)({ const Value t124618 = Q_55900; ({ const Value t124619[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t124620[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_55891, undefined, t124620, uint32_t(1)); })}; invoke(t124618, NM(596), SITE(84532), t124619, uint32_t(2)); }); });
}
return undefined;
}
// soft4 58509
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value K_56105 = c[0]; Value r_56106 = c[1]; Value q2_56107 = c[2]; Value a2_56108 = c[3]; 
Value key7_56109 = ({ const Value t125127 = ({ const Value t125125 = q2_56107; ({ const Value t125126[] = {Value(function(w8872, "", 1, {}, 2))}; invoke(t125125, NM(41), SITE(84870), t125126, uint32_t(1)); }); }); invoke(t125127, NM(42), SITE(84871), nullptr, uint32_t(0)); });
Value t_56110 = ({ const Value t125128 = G.SOFT3_1655; ({ const Value t125129[] = {key7_56109}; invoke(t125128, NM(325), SITE(84872), t125129, uint32_t(1)); }); });
if (({ Value t125130 = t_56110; equal(t125130, ({ 0.0; undefined; })); })) {
{
(void)(t_56110 = null);
Value o_56114 = (equal(Value(kindOf(globalOr(NM(30)))), TX(24)) ? null : ({ const Value t125131 = global(NM(30), SITE(84873)); ({ const Value t125132[] = {TX(453)}; invoke(t125131, NM(721), SITE(84874), t125132, uint32_t(1)); }); }));
if (truthy(o_56114)) {
{
(void)({ const double t125134 = ({ const double t125133 = 48.0; set(o_56114, NM(481), Value(t125133), SITE(84875)); t125133; }); set(o_56114, NM(51), Value(t125134), SITE(84876)); t125134; });
Value g2_56115 = ({ Value t125136; t125136 = ({ const Value t125137 = o_56114; const Value t125138 = get(t125137, NM(722), SITE(84877)); if (t125138.none()) goto L125135; ({ const Value t125139[] = {TX(454)}; call(t125138, t125137, t125139, uint32_t(1)); }); }); L125135: t125136; }); Value l_56116 = ({ Value t125141; t125141 = ({ const Value t125142 = g2_56115; if (t125142.none()) goto L125140; const Value t125143 = get(t125142, NM(282), SITE(84878)); if (t125143.none()) goto L125140; ({ const Value t125144[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t125143, t125142, t125144, uint32_t(6)); }); }); L125140: t125141; });
if (truthy(({ const Value t125148 = ({ Value t125146; t125146 = ({ const Value t125147 = l_56116; if (t125147.none()) goto L125145; get(t125147, NM(68), SITE(84879)); }); L125145: t125146; }); !truthy(t125148) ? t125148 : get(get(K_56105, NM(127), SITE(84880)), NM(2740), SITE(84881)); }))) {
{
for (Walk t125149(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t125149.next();) { const Value t125150 = listOf(t125149.now()); Value u_56117 = element(t125150, 0.0); Value v_56118 = element(t125150, 1.0);
(void)({ const Value t125151 = l_56116; ({ const Value t125152[] = {u_56117, ({ const Value t125153 = K_56105; ({ const Value t125154[] = {q2_56107, v_56118}; invoke(t125153, NM(359), SITE(84882), t125154, uint32_t(2)); }); })}; invoke(t125151, NM(68), SITE(84883), t125152, uint32_t(2)); }); });
}
(void)({ const Value t125155 = l_56116; set(g2_56115, NM(49), t125155, SITE(84884)); t125155; });
(void)({ const Value t125156 = g2_56115; ({ const Value t125157[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t125156, NM(73), SITE(84885), t125157, uint32_t(4)); }); });
(void)(t_56110 = o_56114);
}
}
}
}
if (less(get(G.SOFT3_1655, NM(326), SITE(84886)), Value(60.0), 1)) {
(void)({ const Value t125158 = G.SOFT3_1655; invoke(t125158, NM(327), SITE(84887), nullptr, uint32_t(0)); });
}
(void)({ const Value t125159 = G.SOFT3_1655; ({ const Value t125160[] = {key7_56109, t_56110}; invoke(t125159, NM(328), SITE(84888), t125160, uint32_t(2)); }); });
}
}
if (!truthy(t_56110)) {
return ({ const Value t125161[] = {K_56105, Value(0.0), Value(0.0), r_56106, q2_56107, a2_56108}; call(G.glow_1567, undefined, t125161, uint32_t(6)); });
}
const Value t125162 = K_56105; needObject(t125162); Value c2_56111 = get(t125162, NM(127), SITE(84889)); Value g_56112 = get(c2_56111, NM(72), SITE(84890));
(void)({ const double t125163 = (num(g_56112) * Jmin(1.0, num(a2_56108))); set(c2_56111, NM(72), Value(t125163), SITE(84891)); t125163; });
(void)({ const Value t125164 = c2_56111; ({ const Value t125165[] = {t_56110, Value((-num(r_56106))), Value((-num(r_56106))), Value((2.0 * num(r_56106))), Value((2.0 * num(r_56106)))}; invoke(t125164, NM(329), SITE(84892), t125165, uint32_t(5)); }); });
(void)({ const Value t125166 = g_56112; set(c2_56111, NM(72), t125166, SITE(84893)); t125166; });
return undefined;
}
// shade3 58575
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value K_56174 = c[0]; Value t125256 = c[1]; if (t125256.undef()) t125256 = Value(0.3); Value a2_56175 = t125256; 
return ({ const Value t125257 = K_56174; ({ const Value t125258[] = {G.BLACK8_1635, a2_56175}; invoke(t125257, NM(359), SITE(84943), t125258, uint32_t(2)); }); });
}
// lock 60782
Value w9021(const Call& c) { (void)c;     Value id_56917 = c[0]; Value gates_56918 = c[1]; Value side7_56919 = c[2]; Value kind3_56920 = c[3]; Value name_56921 = c[4]; Value t126492 = c[5]; if (t126492.undef()) t126492 = Value(object()); Value o_56922 = t126492; 
return ({ Obj* t126493 = object(9); t126493->put(NM(1), id_56917); t126493->put(NM(80), Value((num(element(gates_56918, 0.0)) - 3.0))); t126493->put(NM(343), add(({ const Value t126494 = gates_56918; ({ const Value t126495[] = {Value((-1.0))}; invoke(t126494, NM(6), SITE(85614), t126495, uint32_t(1)); }); }), Value(3.0))); t126493->put(NM(1530), gates_56918); t126493->put(NM(301), side7_56919); t126493->put(NM(1531), Value((num(lengthOf(gates_56918, SITE(85615))) - 1.0))); t126493->put(NM(9), kind3_56920); t126493->put(NM(18), name_56921); copyInto(t126493, o_56922); Value{t126493}; });
}
// roomAt 60824
Value w9027(const Call& c) { (void)c;     Value q2_56941 = c[0]; Value s2_56942 = c[1]; 
{ double i_56943 = 0.0;
for (; ({ double t126519 = i_56943; less(Value(t126519), get(q2_56941, NM(1531), SITE(85632)), 0); }); (i_56943 = (i_56943 + 1.0))) {
if ((less(s2_56942, ({ Value t126520 = get(q2_56941, NM(1530), SITE(85633)); element(t126520, i_56943); }), 3) && less(s2_56942, ({ Value t126521 = get(q2_56941, NM(1530), SITE(85634)); element(t126521, (i_56943 + 1.0)); }), 0))) {
return Value(i_56943);
}
} }
return (less(s2_56942, element(get(q2_56941, NM(1530), SITE(85636)), 0.0), 0) ? Value((-1.0)) : get(q2_56941, NM(1531), SITE(85635)));
}
// step 61340
Value w9078(const Call& c) { (void)c;     Value q2_57164 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_57164)) / std::log(1.22)) - 0.02))));
}
// drum 61442
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57200 = c[0]; Value w_57201 = c[1]; Value h4_57202 = c[2]; Value sd_57203 = c[3]; 
Value st4_57205 = ({ Value t126956 = G.METAL2_1810; element(t126956, Jmod(num(sd_57203), 3.0)); });
(void)({ const Value t126957 = B8_57200; ({ const Value t126958[] = {listed({listed({Value(((-num(w_57201)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_57201)) / 2.0)), Value((num(h4_57202) - 6.0))}), listed({Value(((-num(w_57201)) * 0.4)), h4_57202, Value(0.0), h4_57202}), listed({Value((num(w_57201) * 0.4)), h4_57202, Value((num(w_57201) / 2.0)), Value((num(h4_57202) - 6.0))}), listed({Value((num(w_57201) / 2.0)), Value(0.0)})}), st4_57205}; invoke(t126957, NM(129), SITE(85928), t126958, uint32_t(2)); }); });
(void)({ const Value t126959 = B8_57200; ({ const Value t126960[] = {Value((((-num(w_57201)) / 2.0) + 0.8)), Value(((num(w_57201) / 2.0) - 0.8)), Value(6.0), Value((num(h4_57202) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_57203, Value(0.66), (less(f9088(4.0, sd_57203), Value(0.3), 0) ? G.TEAL_1805 : G.WARM9_1802)}; invoke(t126959, NM(1550), SITE(85929), t126960, uint32_t(11)); }); });
(void)({ const Value t126961 = B8_57200; ({ const Value t126962[] = {Value(((-num(w_57201)) / 2.0)), Value(0.0), w_57201, Value((num(h4_57202) - 3.0)), Value(0.42)}; invoke(t126961, NM(40), SITE(85930), t126962, uint32_t(5)); }); });
{ double y_57207 = (18.0 + (14.0 * num(f9088(1.0, sd_57203))));
for (; ({ double t126965 = y_57207; (t126965 < (num(h4_57202) - 10.0)); }); (void)(y_57207 = ({ double t126963 = y_57207; (t126963 + (22.0 + (22.0 * num(f9088(double(i32(y_57207) | i32(0.0)), sd_57203))))); }))) {
{
double W6_57208 = (num(w_57201) * (1.24 + (0.3 * num(f9088(double(i32((y_57207 + 3.0)) | i32(0.0)), sd_57203)))));
(void)({ const Value t126966 = B8_57200; ({ const Value t126967[] = {listed({listed({Value(((-W6_57208) / 2.0)), Value(y_57207)}), listed({Value(((-W6_57208) * 0.4)), Value((y_57207 + 3.2))}), listed({Value((W6_57208 * 0.4)), Value((y_57207 + 3.2))}), listed({Value((W6_57208 / 2.0)), Value(y_57207)}), listed({Value((W6_57208 * 0.44)), Value((y_57207 - 1.6))}), listed({Value(((-W6_57208) * 0.44)), Value((y_57207 - 1.6))})}), element(G.STONE3_1809, 2.0)}; invoke(t126966, NM(129), SITE(85931), t126967, uint32_t(2)); }); });
(void)({ const Value t126968 = B8_57200; ({ const Value t126969[] = {Value(((-W6_57208) * 0.42)), Value((y_57207 + 0.7)), Value((W6_57208 * 0.84)), Value(1.3), ({ const Value t126970 = B8_57200; ({ const Value t126971[] = {G.WARM9_1802, Value(0.95), Value(0.3)}; invoke(t126970, NM(84), SITE(85932), t126971, uint32_t(3)); }); }), Value(0.0)}; invoke(t126968, NM(259), SITE(85933), t126969, uint32_t(6)); }); });
if (less(f9088(double(i32(y_57207) | i32(0.0)), sd_57203), Value(0.6), 0)) {
(void)({ const Value t126972 = B8_57200; ({ const Value t126973[] = {Value(((-W6_57208) * 0.4)), Value((y_57207 + 3.1)), Value((W6_57208 * 0.8)), Value(1.7), add(sd_57203, Value(double(i32(y_57207) | i32(0.0))))}; invoke(t126972, NM(25), SITE(85934), t126973, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t126974 = B8_57200; ({ const Value t126975[] = {listed({listed({Value(0.0), h4_57202}), listed({Value(0.0), add(h4_57202, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t126974, NM(92), SITE(85935), t126975, uint32_t(3)); }); });
return undefined;
}
// function 61684
Value w9114(const Call& c) { (void)c;     Value a2_57385 = c[0]; Value b_57386 = c[1]; 
return Value(({ Value t127313 = element(a2_57385, 0.0); (num(t127313) - num(element(b_57386, 0.0))); }));
}
// bikes 62218
Value w9184(const Call& c) { (void)c;     Value E2_57713 = c[0]; 
{ double k_57714 = 0.0;
for (; (k_57714 < 6.0); (k_57714 = (k_57714 + 1.0))) {
{
if (less(({ const Value t128120 = E2_57713; ({ const Value t128121[] = {Value((5.0 + k_57714))}; invoke(t128120, NM(313), SITE(86472), t128121, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_57715 = ((-2.4) + (k_57714 * 0.9)); Value q2_57716 = ({ const Value t128122 = E2_57713; ({ const Value t128123[] = {({ Value t128125 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t128125, double(i32(num(({ double t128124 = k_57714; add(Value(t128124), get(E2_57713, NM(302), SITE(86473))); }))) & i32(3.0))); })}; invoke(t128122, NM(368), SITE(86474), t128123, uint32_t(1)); }); }); Value P14_57717 = get(E2_57713, NM(99), SITE(86475));
for (Walk t128126(listed({Value((-0.34)), Value(0.34)})); t128126.next();) { Value e_57718 = t128126.now();
(void)({ const Value t128127 = P14_57717; ({ const Value t128128[] = {add(Value(x_57715), e_57718), Value(0.33), Value(0.32), null, Value(true)}; invoke(t128127, NM(130), SITE(86476), t128128, uint32_t(5)); }); });
}
(void)({ const Value t128129 = P14_57717; ({ const Value t128130[] = {listed({listed({listed({Value((x_57715 - 0.34)), Value(0.33)}), listed({Value((x_57715 - 0.12)), Value(0.8)}), listed({Value((x_57715 + 0.24)), Value(0.82)}), listed({Value(x_57715), Value(0.33)}), listed({Value((x_57715 - 0.12)), Value(0.8)})}), listed({listed({Value((x_57715 + 0.34)), Value(0.33)}), listed({Value((x_57715 + 0.22)), Value(0.98)}), listed({Value((x_57715 + 0.36)), Value(1.0)})})}), q2_57716, Value(Jmax(1.0, (0.05 * num(get(E2_57713, NM(361), SITE(86477))))))}; invoke(t128129, NM(372), SITE(86478), t128130, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 62883
Value f9238(double i_57882, Value sd_57877) { Globals& G = *now_; 
return ({ const Value t128440[] = {sd_57877, Value(80.0), Value(i_57882)}; call(G.hash_28, undefined, t128440, uint32_t(3)); });
}
// BENCH 62964
Value w9242(const Call& c) { (void)c;     Value B8_57899 = c[0]; 
(void)({ const Value t128478 = B8_57899; ({ const Value t128479[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t128478, NM(259), SITE(86733), t128479, uint32_t(5)); }); });
(void)({ const Value t128480 = B8_57899; ({ const Value t128481[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t128480, NM(259), SITE(86734), t128481, uint32_t(5)); }); });
(void)({ const Value t128482 = B8_57899; ({ const Value t128483[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t128482, NM(92), SITE(86735), t128483, uint32_t(3)); }); });
(void)({ const Value t128484 = B8_57899; ({ const Value t128485[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t128484, NM(92), SITE(86736), t128485, uint32_t(3)); }); });
return undefined;
}
// span 63260
Value w9256(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// a 64178
Value w9276(const Call& c) { (void)c;   const Value q2_57971 = c.fn->held_()[0];  Value z_57988 = c[0]; 
return Value((({ Value t128640 = get(q2_57971, NM(1036), SITE(86865)); (num(t128640) - f9275(z_57988, q2_57971)); }) + 14.0));
}
// greenhouse 66284
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value K_58718 = c[0]; Value i_58719 = c[1]; Value T4_58720 = c[2]; 
Value P14_58721 = ({ const Value t130704[] = {K_58718, i_58719, T4_58720}; call(G.begin_1992, undefined, t130704, uint32_t(3)); }); Value mat5_58722 = ({ const Value t130705[] = {K_58718, T4_58720}; call(G.matOf_2009, undefined, t130705, uint32_t(2)); }); Value k_58723 = get(get(K_58718, NM(97), SITE(88077)), NM(79), SITE(88078));
for (Walk t130706(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t130706.next();) { const Value t130707 = listOf(t130706.now()); Value x_58724 = element(t130707, 0.0); Value R3_58725 = element(t130707, 1.0);
(void)f2856(K_58718, P14_58721, x_58724, R3_58725, made(SHAPE(1542), {mat5_58722, add(get(i_58719, NM(296), SITE(88079)), x_58724), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t130708 = P14_58721; ({ const Value t130709[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t130710[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_58722, undefined, t130710, uint32_t(1)); })}; invoke(t130708, NM(259), SITE(88080), t130709, uint32_t(5)); }); });
(void)({ const Value t130711 = P14_58721; ({ const Value t130712[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t130713[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_58722, undefined, t130713, uint32_t(1)); }), Value(true)}; invoke(t130711, NM(130), SITE(88081), t130712, uint32_t(5)); }); });
(void)({ const Value t130714 = P14_58721; ({ const Value t130715[] = {TX(6643), Value(30.0), Value(1.6), Value(1.3), ({ const Value t130716 = K_58718; ({ const Value t130717[] = {({ const Value t130718 = K_58718; ({ const Value t130719[] = {({ const Value t130720 = mat5_58722; ({ const Value t130721[] = {G.WHITE17_1982}; invoke(t130720, NM(1574), SITE(88082), t130721, uint32_t(1)); }); }), G.MINT2_1988, Value((0.7 * num(k_58723)))}; invoke(t130718, NM(360), SITE(88083), t130719, uint32_t(3)); }); }), Value(0.95)}; invoke(t130716, NM(359), SITE(88084), t130717, uint32_t(2)); }); })}; invoke(t130714, NM(60), SITE(88085), t130715, uint32_t(5)); }); });
(void)({ const Value t130722[] = {K_58718, add(get(i_58719, NM(283), SITE(88086)), Value(24.0)), Value((num(get(i_58719, NM(298), SITE(88087))) - 2.0)), made(SHAPE(1529), {Value((-1.0)), TX(640), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2002, undefined, t130722, uint32_t(4)); });
return undefined;
}
// function 66403
Value w9414(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58795 = c.fn->held_()[0];  Value v_58800 = c[0]; 
return ({ const Value t130907 = ({ const Value t130906[] = {K_58795}; call(G.near6_1563, undefined, t130906, uint32_t(1)); }); ({ const Value t130908[] = {v_58800}; call(t130907, undefined, t130908, uint32_t(1)); }); });
}
// p 67063
Value f9467(Value z_59049, Value h4_59050, Value d_59051, Value K_59045, Value X_59046, Value G14_59047) { if (missing(d_59051)) d_59051 = Value(0.0); 
return listed({({ const Value t131569 = K_59045; ({ const Value t131570[] = {add(X_59046, d_59051), z_59049}; invoke(t131569, NM(419), SITE(88593), t131570, uint32_t(2)); }); }), ({ const Value t131571 = K_59045; ({ const Value t131572[] = {add(G14_59047, h4_59050), z_59049}; invoke(t131571, NM(420), SITE(88594), t131572, uint32_t(2)); }); })});
}
Value w9467(const Call& c) { (void)c; const Value K_59045 = c.fn->held_()[0]; const Value X_59046 = c.fn->held_()[1]; const Value G14_59047 = c.fn->held_()[2]; return Value(f9467(c[0], c[1], c[2], K_59045, X_59046, G14_59047)); }
// fogAt 67376
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_59106 = c[0]; Value day17_59107 = c[1]; 
return ({ const Value t131635[] = {({ const Value t131636[] = {element(G.FOG_2064, kind3_59106), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc5_2060, undefined, t131636, uint32_t(3)); }), element(G.FOG_2064, kind3_59106), day17_59107}; call(G.mixc5_2060, undefined, t131635, uint32_t(3)); });
}
// V3 67834
Value f9605(double i_59674, double j_59675, double nu_59642, double nv_59643, Value d_59626, Value F6_59629, Value pt_59630, Value G14_59641, Value out7_59634) { 
double u_59676 = (((i_59674 / nu_59642) * M_PI) * 2.0); double e_59677 = ((Jpow((j_59675 / nv_59643), 0.86) * M_PI) / 2.0); double r_59678 = std::cos(e_59677); Value X_59679 = ({ Value t132551 = get(d_59626, NM(1036), SITE(89149)); add(t132551, Value(((num(get(d_59626, NM(96), SITE(89150))) * r_59678) * std::cos(u_59676)))); }); Value z_59680 = ({ Value t132552 = get(d_59626, NM(1567), SITE(89151)); add(t132552, Value(((num(get(d_59626, NM(96), SITE(89152))) * r_59678) * std::sin(u_59676)))); }); Value f3_59681 = ({ const Value t132553[] = {X_59679}; call(F6_59629, undefined, t132553, uint32_t(1)); }); Value p_59682 = ({ const Value t132554[] = {f3_59681, Value((30.0 - num(z_59680))), Value(0.0)}; call(pt_59630, undefined, t132554, uint32_t(3)); });
(void)({ const double t132556 = ({ double t132555 = (num(G14_59641) - num(get(out7_59634, NM(33), SITE(89153)))); (t132555 + (num(get(d_59626, NM(543), SITE(89154))) * std::sin(e_59677))); }); put(p_59682, Value(1.0), Value(t132556)); t132556; });
(void)({ const Value t132557 = p_59682; ({ const Value t132558[] = {X_59679, Value((30.0 - num(z_59680)))}; invoke(t132557, NM(5), SITE(89155), t132558, uint32_t(2)); }); });
return p_59682;
}
// o 67972
Value w9644(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_59873 = c.fn->held_()[0]; const Value z_59875 = c.fn->held_()[1];  Value f3_59889 = c[0]; 
return ({ const Value t132800 = self; ({ const Value t132801[] = {get(Q_59873, NM(301), SITE(89319)), f3_59889, z_59875}; invoke(t132800, NM(509), SITE(89320), t132801, uint32_t(3)); }); });
}
// function 67991
Value w9657(const Call& c) { (void)c;   const Value o_59919 = c.fn->held_()[0]; const Value e_59923 = c.fn->held_()[1];  Value f3_59925 = c[0]; 
return add(({ const Value t132837[] = {f3_59925}; call(o_59919, undefined, t132837, uint32_t(1)); }), e_59923);
}
// ccw 68910
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value p_60501 = c[0]; 
return (less(({ const Value t133646[] = {p_60501}; call(G.area4_2082, undefined, t133646, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t133645 = ({ const Value t133644 = p_60501; invoke(t133644, NM(358), SITE(90083), nullptr, uint32_t(0)); }); invoke(t133645, NM(160), SITE(90084), nullptr, uint32_t(0)); }) : p_60501);
}
// meet 69721
Value w9816(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_5660;
}
// constructor 70645
Value w9851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_60755 = c[0]; Value world_60756 = c[1]; Value track3_60757 = c[2]; Value stamps_60758 = c[3]; Value s2_60759 = c[4]; 
(void)({ const Value t134265 = gl_60755; set(self, NM(75), t134265, SITE(90438)); t134265; });
(void)({ const Value t134266 = world_60756; set(self, NM(32), t134266, SITE(90439)); t134266; });
(void)({ const Value t134267 = track3_60757; set(self, NM(89), t134267, SITE(90440)); t134267; });
(void)({ const Value t134268 = stamps_60758; set(self, NM(310), t134268, SITE(90441)); t134268; });
(void)({ const Value t134269 = stamps_60758; ({ const Value t134270[] = {s2_60759, Value(function(w9852, "", 1, {stamps_60758}, 2))}; invoke(t134269, NM(2757), SITE(90442), t134270, uint32_t(2)); }); });
(void)({ const Value t134272 = ({ const Value t134271 = get(stamps_60758, NM(287), SITE(90443)); set(self, NM(2772), t134271, SITE(90444)); t134271; }); set(self, NM(287), t134272, SITE(90445)); t134272; });
(void)({ const Value t134273 = get(get(self, NM(287), SITE(90446)), NM(301), SITE(90447)); set(self, NM(301), t134273, SITE(90448)); t134273; });
(void)({ const Value t134274 = get(world_60756, NM(464), SITE(90449)); set(self, NM(446), t134274, SITE(90450)); t134274; });
(void)({ const double t134275 = 9000000000.0; set(self, NM(696), Value(t134275), SITE(90451)); t134275; });
(void)({ const Value t134276 = construct(global(NM(511), SITE(90452)), nullptr, uint32_t(0)); set(self, NM(346), t134276, SITE(90453)); t134276; });
(void)({ const Value t134277 = construct(global(NM(511), SITE(90454)), nullptr, uint32_t(0)); set(self, NM(64), t134277, SITE(90455)); t134277; });
(void)({ const Value t134278 = construct(global(NM(511), SITE(90456)), nullptr, uint32_t(0)); set(self, NM(714), t134278, SITE(90457)); t134278; });
(void)({ const Value t134279 = Value(array()); set(self, NM(1621), t134279, SITE(90458)); t134279; });
(void)({ const double t134280 = 0.0; set(self, NM(445), Value(t134280), SITE(90459)); t134280; });
(void)({ const double t134281 = 0.0; set(self, NM(20), Value(t134281), SITE(90460)); t134281; });
(void)({ const Value t134282 = construct(global(NM(511), SITE(90461)), nullptr, uint32_t(0)); set(self, NM(570), t134282, SITE(90462)); t134282; });
(void)({ const Value t134285 = (truthy(({ const Value t134284 = get(world_60756, NM(288), SITE(90463)); truthy(t134284) ? t134284 : Value(equal(get(get(world_60756, NM(287), SITE(90464)), NM(1), SITE(90465)), TX(210))); })) ? null : ({ const Value t134283[] = {self}; construct(G.Rails_1511, t134283, uint32_t(1)); })); set(self, NM(1046), t134285, SITE(90466)); t134285; });
(void)({ const Value t134289 = ({ const Value t134287 = stamps_60758; Value t134286 = get(t134287, NM(811), SITE(90467)); if (!truthy(t134286)) { t134286 = ({ const Value t134288[] = {gl_60755, stamps_60758}; construct(G.Close2_1757, t134288, uint32_t(2)); }); set(t134287, NM(811), t134286, SITE(90468)); } t134286; }); set(self, NM(811), t134289, SITE(90469)); t134289; });
(void)({ const Value t134293 = ((equal(get(get(world_60756, NM(287), SITE(90472)), NM(1), SITE(90473)), TX(210)) && !truthy(get(world_60756, NM(288), SITE(90474)))) ? ({ const Value t134291 = stamps_60758; Value t134290 = get(t134291, NM(436), SITE(90470)); if (!truthy(t134290)) { t134290 = ({ const Value t134292[] = {gl_60755, world_60756, stamps_60758}; construct(G.Moon_2078, t134292, uint32_t(3)); }); set(t134291, NM(436), t134290, SITE(90471)); } t134290; }) : null); set(self, NM(436), t134293, SITE(90475)); t134293; });
if (truthy(get(world_60756, NM(288), SITE(90476)))) {
(void)({ const Value t134297 = ({ const Value t134295 = stamps_60758; Value t134294 = get(t134295, NM(2855), SITE(90477)); if (!truthy(t134294)) { t134294 = ({ const Value t134296 = Value(function(w9853, "", 0, {gl_60755}, 2)); call(t134296, undefined, nullptr, uint32_t(0)); }); set(t134295, NM(2855), t134294, SITE(90478)); } t134294; }); set(self, NM(2855), t134297, SITE(90479)); t134297; });
}
return self;
}
// free 70690
Value w9856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60768 = c[0]; 
(void)({ const Value t134326 = get(self, NM(75), SITE(90509)); ({ const Value t134327[] = {get(q2_60768, NM(287), SITE(90510))}; invoke(t134326, NM(586), SITE(90511), t134327, uint32_t(1)); }); });
if (truthy(get(q2_60768, NM(2856), SITE(90512)))) {
(void)({ const Value t134328 = get(self, NM(75), SITE(90513)); ({ const Value t134329[] = {get(q2_60768, NM(2856), SITE(90514))}; invoke(t134328, NM(586), SITE(90515), t134329, uint32_t(1)); }); });
}
(void)({ const Value t134330 = get(self, NM(75), SITE(90516)); ({ const Value t134331[] = {get(q2_60768, NM(527), SITE(90517))}; invoke(t134330, NM(586), SITE(90518), t134331, uint32_t(1)); }); });
(void)({ const Value t134332 = get(self, NM(75), SITE(90519)); ({ const Value t134333[] = {get(q2_60768, NM(2255), SITE(90520))}; invoke(t134332, NM(586), SITE(90521), t134333, uint32_t(1)); }); });
(void)({ const Value t134334 = get(self, NM(75), SITE(90522)); ({ const Value t134335[] = {get(q2_60768, NM(868), SITE(90523))}; invoke(t134334, NM(586), SITE(90524), t134335, uint32_t(1)); }); });
(void)({ const Value t134336 = get(self, NM(75), SITE(90525)); ({ const Value t134337[] = {get(q2_60768, NM(811), SITE(90526))}; invoke(t134336, NM(586), SITE(90527), t134337, uint32_t(1)); }); });
(void)({ const Value t134338 = get(self, NM(75), SITE(90528)); ({ const Value t134339[] = {get(q2_60768, NM(1611), SITE(90529))}; invoke(t134338, NM(586), SITE(90530), t134339, uint32_t(1)); }); });
for (Walk t134340(get(q2_60768, NM(555), SITE(90531))); t134340.next();) { Value i_60769 = t134340.now();
{
(void)({ const Value t134341 = get(self, NM(75), SITE(90532)); ({ const Value t134342[] = {get(i_60769, NM(361), SITE(90533))}; invoke(t134341, NM(586), SITE(90534), t134342, uint32_t(1)); }); });
(void)({ const Value t134343 = get(self, NM(75), SITE(90535)); ({ const Value t134344[] = {get(i_60769, NM(559), SITE(90536))}; invoke(t134343, NM(586), SITE(90537), t134344, uint32_t(1)); }); });
(void)({ const Value t134345 = get(self, NM(75), SITE(90538)); ({ const Value t134346[] = {get(i_60769, NM(379), SITE(90539))}; invoke(t134345, NM(586), SITE(90540), t134346, uint32_t(1)); }); });
(void)({ const Value t134347 = get(self, NM(75), SITE(90541)); ({ const Value t134348[] = {get(i_60769, NM(1013), SITE(90542))}; invoke(t134347, NM(586), SITE(90543), t134348, uint32_t(1)); }); });
(void)({ Value t134350; t134350 = ({ const Value t134351 = get(i_60769, NM(1599), SITE(90544)); if (t134351.none()) goto L134349; invoke(t134351, NM(586), SITE(90545), nullptr, uint32_t(0)); }); L134349: t134350; });
}
}
(void)({ Value t134353; t134353 = ({ const Value t134354 = get(self, NM(436), SITE(90546)); if (t134354.none()) goto L134352; ({ const Value t134355[] = {q2_60768}; invoke(t134354, NM(910), SITE(90547), t134355, uint32_t(1)); }); }); L134352: t134353; });
(void)({ const bool t134356 = true; set(q2_60768, NM(905), Value(t134356), SITE(90548)); t134356; });
return undefined;
}
// function 70951
Value w9906(const Call& c) { (void)c;   const double s0_60998 = num(c.fn->held_()[0]); const double S03_60908 = num(c.fn->held_()[1]); const Value side7_60961 = c.fn->held_()[2];  Value e_61028 = c[0]; 
return listed({Value((num(add(Value(s0_60998), get(e_61028, NM(283), SITE(91014)))) - S03_60908)), Value((num(side7_60961) * num(get(e_61028, NM(298), SITE(91015)))))});
}
// function 71452
Value w10002(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61478 = c.fn->held_()[0]; const Value H6_61534 = c.fn->held_()[1];  Value x_61540 = c[0]; 
return Value((num(({ const Value t136021 = get(self, NM(2772), SITE(92183)); ({ const Value t136022[] = {add(get(i_61478, NM(2874), SITE(92184)), x_61540), get(i_61478, NM(298), SITE(92185))}; invoke(t136021, NM(6), SITE(92186), t136022, uint32_t(2)); }); })) - num(H6_61534)));
}
// vineyards 73988
Value w10253(const Call& c) { Globals& G = *now_; (void)c;     Value X_63274 = c[0]; Value z_63275 = c[1]; Value base9_63276 = c[2]; Value k_63277 = c[3]; Value sd_63278 = c[4]; Value w_63279 = c[5]; 
Value V3_63280 = get(G.LEVEL3_2300, NM(2910), SITE(95004)); Value B8_63281 = ({ const Value t139962[] = {w_63279, X_63274}; call(G.far2_388, undefined, t139962, uint32_t(2)); }); Value R3_63282 = ({ const Value t139963[] = {sd_63278, add(Value(1430.0), k_63277), Value((num(X_63274) / ((num(z_63275) * 0.9) + 300.0)))}; call(G.noise_29, undefined, t139963, uint32_t(3)); }); Value q2_63283 = ({ const Value t139964[] = {sd_63278, add(Value(1440.0), k_63277), Value((num(X_63274) / ((num(z_63275) * 0.16) + 60.0)))}; call(G.noise_29, undefined, t139964, uint32_t(3)); });
if (less(z_63275, Value(62.0), 0)) {
return Value(({ double t139966 = ({ Value t139965 = add(V3_63280, Value(2.0)); Jmax(num(t139965), (num(base9_63276) - 3.0)); }); (t139966 + (0.4 * num(q2_63283))); }));
}
if (less(z_63275, Value(80.0), 0)) {
return Value(({ double t139968 = ({ Value t139967 = add(V3_63280, Value(1.6)); Jmax(num(t139967), (num(base9_63276) - 5.0)); }); (t139968 + (0.4 * num(q2_63283))); }));
}
if (less(z_63275, B8_63281, 0)) {
return Value((num(V3_63280) - 3.0));
}
double d_63284 = (num(z_63275) - Jmax(80.0, num(B8_63281)));
return ({ Value t139970 = ({ Value t139969 = add(V3_63280, Value(4.0)); add(t139969, Value(((1.0 - std::exp(((-d_63284) / 900.0))) * (205.0 + (60.0 * num(R3_63282)))))); }); add(t139970, Value(((1.4 + (num(z_63275) * 0.008)) * num(q2_63283)))); });
}
// regions4 74325
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value old2_63484 = c[0]; Value shape11_63485 = c[1]; 
const Value t140334 = old2_63484; needObject(t140334); Value valley4_63486 = get(t140334, NM(428), SITE(95252)); Value village_63487 = get(t140334, NM(2913), SITE(95253)); Value pass2_63488 = get(t140334, NM(532), SITE(95254)); Value high4_63489 = get(t140334, NM(543), SITE(95255)); Value water5_63490 = made(SHAPE(1622), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1623), {({ Obj* t140335 = object(32); copyInto(t140335, valley4_63486); copyInto(t140335, water5_63490); t140335->put(NM(18), TX(6735)); t140335->put(NM(537), add(get(G.LEVEL3_2300, NM(1636), SITE(95256)), Value(8.0))); t140335->put(NM(24), Value(2600.0)); t140335->put(NM(590), Value(4.0)); t140335->put(NM(512), listed({Value(320.0), Value(440.0)})); t140335->put(NM(591), Value(2.4)); t140335->put(NM(412), Value(7.0)); t140335->put(NM(313), listed({Value(240.0), Value(1500.0)})); t140335->put(NM(552), Value(0.2)); t140335->put(NM(556), Value(13.0)); t140335->put(NM(398), Value(2.2)); t140335->put(NM(538), add(get(G.LEVEL3_2300, NM(1636), SITE(95257)), Value(5.0))); t140335->put(NM(463), Value((-0.05))); t140335->put(NM(536), made(SHAPE(961), {get(G.LEVEL3_2300, NM(1636), SITE(95258))})); t140335->put(NM(453), get(G.BANK2_2301, NM(1636), SITE(95259))); t140335->put(NM(2911), Value(true)); t140335->put(NM(584), Value(80.0)); t140335->put(NM(875), Value(0.52)); t140335->put(NM(152), listed({add(get(G.LEVEL3_2300, NM(1636), SITE(95260)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t140335->put(NM(1725), get(G.SHAPE2_2305, NM(1636), SITE(95261))); t140335->put(NM(1443), Value(0.1)); t140335->put(NM(14), Value(1.2)); t140335->put(NM(479), listed({Value(92.0), Value(114.0), Value(58.0)})); t140335->put(NM(1355), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t140335->put(NM(1389), Value(0.2)); t140335->put(NM(570), listed({listed({TX(6549), Value(500.0), Value(900.0)}), listed({TX(6736), Value(500.0), Value(900.0)}), listed({TX(6737), Value(180.0), Value(252.0)}), listed({TX(6738), Value(250.0), Value(258.0)}), listed({TX(1989), Value(110.0), Value(170.0)}), listed({TX(6736), Value(500.0), Value(900.0)}), listed({TX(6739), Value(500.0), Value(900.0)}), listed({TX(6740), Value(160.0), Value(252.0)}), listed({TX(6549), Value(500.0), Value(900.0)}), listed({TX(6741), Value(270.0), Value(420.0)}), listed({TX(6737), Value(160.0), Value(252.0)})})); t140335->put(NM(869), Value(function(w10304, "species", 1, {}, 2))); t140335->put(NM(605), listed({listed({TX(6000), Value(2.0)}), listed({TX(6002), Value(2.4)}), listed({TX(6742), Value(1.4)}), listed({TX(6743), Value(1.0)})})); t140335->put(NM(1148), listed({listed({TX(6744), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6745), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6746), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6747), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2326}), listed({TX(6748), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6749), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6750), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6751), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2329}), listed({TX(1691), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1696), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1693), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6010), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6752), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2328}), listed({TX(6009), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open4_2324})})); t140335->put(NM(1411), listed({listed({TX(6754), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1080), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(1088), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6011), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324})})); Value{t140335}; }), ({ Obj* t140336 = object(9); copyInto(t140336, village_63487); t140336->put(NM(18), TX(6755)); t140336->put(NM(561), TX(6756)); t140336->put(NM(869), Value(function(w10305, "species", 1, {}, 2))); t140336->put(NM(556), Value(6.0)); t140336->put(NM(570), listed({listed({TX(1989), Value(120.0), Value(200.0)}), listed({TX(6736), Value(200.0), Value(380.0)}), listed({TX(6739), Value(140.0), Value(260.0)})})); t140336->put(NM(605), listed({listed({TX(6002), Value(3.0)}), listed({TX(6001), Value(2.0)}), listed({TX(6000), Value(1.4)})})); t140336->put(NM(1148), listed({listed({TX(6744), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6010), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6748), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6747), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2326}), listed({TX(6746), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(1691), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6014), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6749), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6753), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2328}), listed({TX(6011), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(3344), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open4_2324}), listed({TX(1881), Value(1.0), Value(0.0), Value(0.0)})})); t140336->put(NM(1411), listed({listed({TX(1080), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6754), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1088), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324})})); Value{t140336}; }), ({ Obj* t140337 = object(27); copyInto(t140337, valley4_63486); copyInto(t140337, water5_63490); t140337->put(NM(18), TX(6757)); t140337->put(NM(537), add(get(G.LEVEL3_2300, NM(2915), SITE(95262)), Value(8.0))); t140337->put(NM(24), Value(2800.0)); t140337->put(NM(590), Value(4.0)); t140337->put(NM(512), listed({Value(340.0), Value(460.0)})); t140337->put(NM(591), Value(2.4)); t140337->put(NM(412), Value(6.0)); t140337->put(NM(313), listed({Value(300.0), Value(1900.0)})); t140337->put(NM(552), Value(0.3)); t140337->put(NM(556), Value(12.0)); t140337->put(NM(398), Value(3.0)); t140337->put(NM(538), add(get(G.LEVEL3_2300, NM(2915), SITE(95263)), Value(5.0))); t140337->put(NM(463), Value((-0.03))); t140337->put(NM(536), made(SHAPE(961), {get(G.LEVEL3_2300, NM(2915), SITE(95264))})); t140337->put(NM(453), get(G.BANK2_2301, NM(2915), SITE(95265))); t140337->put(NM(875), Value(0.4)); t140337->put(NM(152), listed({add(get(G.LEVEL3_2300, NM(2915), SITE(95266)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t140337->put(NM(1725), get(G.SHAPE2_2305, NM(2915), SITE(95267))); t140337->put(NM(1394), Value(0.14)); t140337->put(NM(868), Value(0.36)); t140337->put(NM(1443), Value(0.4)); t140337->put(NM(570), listed({listed({TX(6008), Value(160.0), Value(252.0)}), listed({TX(6758), Value(250.0), Value(258.0)}), listed({TX(6759), Value(128.0), Value(129.0)}), listed({TX(6740), Value(160.0), Value(252.0)}), listed({TX(6741), Value(270.0), Value(420.0)}), listed({TX(6760), Value(500.0), Value(900.0)}), listed({TX(6008), Value(150.0), Value(240.0)}), listed({TX(6739), Value(500.0), Value(900.0)}), listed({TX(1991), Value(104.0), Value(128.0)}), listed({TX(6760), Value(500.0), Value(900.0)}), listed({TX(1681), Value(104.0), Value(126.0)})})); t140337->put(NM(605), listed({listed({TX(6000), Value(2.0)}), listed({TX(6742), Value(2.0)}), listed({TX(6002), Value(1.6)}), listed({TX(6743), Value(1.6)}), listed({TX(6003), Value(1.0)})})); t140337->put(NM(1148), listed({listed({TX(6028), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6745), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6761), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6762), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6763), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1696), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1693), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2329}), listed({TX(6009), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6010), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6727), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2325}), listed({TX(6731), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6209), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2326})})); t140337->put(NM(1411), listed({listed({TX(744), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6764), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2326}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324})})); Value{t140337}; }), ({ Obj* t140338 = object(32); copyInto(t140338, valley4_63486); copyInto(t140338, water5_63490); t140338->put(NM(18), TX(6765)); t140338->put(NM(537), add(get(G.LEVEL3_2300, NM(2910), SITE(95268)), Value(11.0))); t140338->put(NM(24), Value(2800.0)); t140338->put(NM(590), Value(4.0)); t140338->put(NM(512), listed({Value(360.0), Value(500.0)})); t140338->put(NM(591), Value(2.2)); t140338->put(NM(412), Value(5.0)); t140338->put(NM(313), listed({Value(340.0), Value(2200.0)})); t140338->put(NM(552), Value(0.35)); t140338->put(NM(556), Value(12.0)); t140338->put(NM(398), Value(3.4)); t140338->put(NM(538), add(get(G.LEVEL3_2300, NM(2910), SITE(95269)), Value(7.0))); t140338->put(NM(463), Value(0.12)); t140338->put(NM(536), made(SHAPE(961), {get(G.LEVEL3_2300, NM(2910), SITE(95270))})); t140338->put(NM(453), get(G.BANK2_2301, NM(2910), SITE(95271))); t140338->put(NM(2471), Value(true)); t140338->put(NM(2470), Value(true)); t140338->put(NM(152), listed({add(get(G.LEVEL3_2300, NM(2910), SITE(95272)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t140338->put(NM(1725), get(G.SHAPE2_2305, NM(2910), SITE(95273))); t140338->put(NM(1318), listed({Value(96.0), Value(122.0), Value(60.0)})); t140338->put(NM(479), listed({Value(94.0), Value(116.0), Value(58.0)})); t140338->put(NM(1355), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t140338->put(NM(1389), Value(0.1)); t140338->put(NM(868), Value(0.18)); t140338->put(NM(1394), Value(0.12)); t140338->put(NM(570), listed({listed({TX(6766), Value(520.0), Value(860.0)}), listed({TX(6767), Value(260.0), Value(520.0)}), listed({TX(1991), Value(200.0), Value(340.0)}), listed({TX(6767), Value(320.0), Value(620.0)}), listed({TX(6475), Value(170.0), Value(240.0)}), listed({TX(323), Value(460.0), Value(800.0)}), listed({TX(6768), Value(700.0), Value(1100.0)}), listed({TX(6769), Value(700.0), Value(1100.0)}), listed({TX(6767), Value(240.0), Value(420.0)}), listed({TX(6741), Value(270.0), Value(420.0)})})); t140338->put(NM(869), Value(function(w10306, "species", 1, {}, 2))); t140338->put(NM(605), listed({listed({TX(6742), Value(2.0)}), listed({TX(6002), Value(1.6)}), listed({TX(6770), Value(2.0)}), listed({TX(6003), Value(1.0)}), listed({TX(1920), Value(0.6)})})); t140338->put(NM(1148), listed({listed({TX(6771), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2327}), listed({TX(6772), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6773), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2327}), listed({TX(6774), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6775), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1693), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1696), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6752), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1680), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6009), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6776), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6777), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2326}), listed({TX(6763), Value(0.8), Value(0.0), Value(0.0)})})); t140338->put(NM(1411), listed({listed({TX(6778), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2326}), listed({TX(1791), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6753), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2328})})); Value{t140338}; }), ({ Obj* t140339 = object(27); copyInto(t140339, high4_63489); t140339->put(NM(18), TX(6779)); t140339->put(NM(537), Value(1560.0)); t140339->put(NM(24), Value(3400.0)); t140339->put(NM(590), Value(26.0)); t140339->put(NM(512), listed({Value(340.0), Value(480.0)})); t140339->put(NM(591), Value(5.0)); t140339->put(NM(412), Value(5.6)); t140339->put(NM(530), Value(55.0)); t140339->put(NM(531), Value(26.0)); t140339->put(NM(313), listed({Value(220.0), Value(1500.0)})); t140339->put(NM(552), Value(0.28)); t140339->put(NM(398), Value(4.4)); t140339->put(NM(463), Value(0.02)); t140339->put(NM(1351), Value(true)); t140339->put(NM(1725), get(G.SHAPE2_2305, NM(2916), SITE(95274))); t140339->put(NM(425), Value(1300.0)); t140339->put(NM(571), Value(2400.0)); t140339->put(NM(152), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t140339->put(NM(479), listed({Value(94.0), Value(118.0), Value(60.0)})); t140339->put(NM(1355), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t140339->put(NM(868), Value(0.3)); t140339->put(NM(1329), Value(0.2)); t140339->put(NM(570), listed({listed({TX(6780), Value(1810.0), Value(1900.0)}), listed({TX(6781), Value(140.0), Value(280.0)}), listed({TX(6782), Value(1810.0), Value(1900.0)}), listed({TX(6783), Value(920.0), Value(1000.0)}), listed({TX(1991), Value(150.0), Value(260.0)}), listed({TX(6784), Value(420.0), Value(760.0)}), listed({TX(6782), Value(1810.0), Value(1900.0)}), listed({TX(6781), Value(160.0), Value(320.0)}), listed({TX(6785), Value(320.0), Value(640.0)}), listed({TX(6783), Value(1810.0), Value(1900.0)}), listed({TX(6780), Value(1810.0), Value(1900.0)}), listed({TX(6786), Value(500.0), Value(900.0)}), listed({TX(1989), Value(180.0), Value(300.0)})})); t140339->put(NM(869), Value(function(w10307, "species", 1, {}, 2))); t140339->put(NM(1148), listed({listed({TX(6028), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open4_2324}), listed({TX(988), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2323}), listed({TX(6787), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6730), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6788), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open4_2324}), listed({TX(6789), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6790), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6791), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open4_2324}), listed({TX(1693), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1691), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(739), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6792), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open4_2324}), listed({TX(6793), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2325}), listed({TX(6794), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2325}), listed({TX(6009), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6752), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1704), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2323}), listed({TX(6795), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open4_2324}), listed({TX(635), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6796), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t140339->put(NM(1411), listed({listed({TX(6797), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2323}), listed({TX(6798), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2327}), listed({TX(6754), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6799), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open4_2324})})); Value{t140339}; }), ({ Obj* t140340 = object(34); copyInto(t140340, high4_63489); t140340->put(NM(18), TX(6800)); t140340->put(NM(98), Value(0.9)); t140340->put(NM(537), Value(1960.0)); t140340->put(NM(24), Value(3200.0)); t140340->put(NM(590), Value(22.0)); t140340->put(NM(512), listed({Value(320.0), Value(460.0)})); t140340->put(NM(591), Value(6.0)); t140340->put(NM(412), Value(5.8)); t140340->put(NM(530), Value(30.0)); t140340->put(NM(531), Value(20.0)); t140340->put(NM(313), listed({Value(160.0), Value(900.0)})); t140340->put(NM(552), Value(0.24)); t140340->put(NM(398), Value(6.0)); t140340->put(NM(463), Value(0.0)); t140340->put(NM(2678), Value(true)); t140340->put(NM(1725), get(G.SHAPE2_2305, NM(707), SITE(95275))); t140340->put(NM(425), Value(1000.0)); t140340->put(NM(571), Value(1900.0)); t140340->put(NM(152), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t140340->put(NM(479), listed({Value(120.0), Value(121.0), Value(112.0)})); t140340->put(NM(1355), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t140340->put(NM(1389), Value(0.06)); t140340->put(NM(868), Value(0.1)); t140340->put(NM(1394), Value(0.0)); t140340->put(NM(1329), Value(0.3)); t140340->put(NM(1386), listed({Value(138.0), Value(142.0), Value(104.0)})); t140340->put(NM(1318), listed({Value(120.0), Value(118.0), Value(112.0)})); t140340->put(NM(1402), Value(1500.0)); t140340->put(NM(547), Value(true)); t140340->put(NM(570), listed({listed({TX(6801), Value(1810.0), Value(1900.0)}), listed({TX(319), Value(430.0), Value(470.0)}), listed({TX(6802), Value(320.0), Value(640.0)}), listed({TX(6801), Value(1810.0), Value(1900.0)}), listed({TX(6801), Value(1810.0), Value(1900.0)}), listed({TX(6785), Value(320.0), Value(640.0)}), listed({TX(6461), Value(1300.0), Value(1750.0)}), listed({TX(6803), Value(420.0), Value(760.0)}), listed({TX(6786), Value(500.0), Value(900.0)})})); t140340->put(NM(869), Value(function(w10308, "species", 1, {}, 2))); t140340->put(NM(1148), listed({listed({TX(6804), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6788), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open4_2324}), listed({TX(6792), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open4_2324}), listed({TX(493), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2323}), listed({TX(1704), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2323}), listed({TX(6805), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6796), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6789), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1693), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(635), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6806), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6807), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2325}), listed({TX(6730), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(1696), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6731), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open4_2324})})); t140340->put(NM(1411), listed({listed({TX(6799), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open4_2324}), listed({TX(6808), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2325}), listed({TX(744), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open4_2324})})); Value{t140340}; }), ({ Obj* t140341 = object(22); copyInto(t140341, high4_63489); t140341->put(NM(18), TX(6809)); t140341->put(NM(98), Value(0.85)); t140341->put(NM(537), Value(1770.0)); t140341->put(NM(590), Value(12.0)); t140341->put(NM(24), Value(4000.0)); t140341->put(NM(412), Value(5.0)); t140341->put(NM(313), listed({Value(300.0), Value(2000.0)})); t140341->put(NM(552), Value(0.42)); t140341->put(NM(463), Value((-0.04))); t140341->put(NM(425), Value(1300.0)); t140341->put(NM(571), Value(2400.0)); t140341->put(NM(868), Value(0.62)); t140341->put(NM(1394), Value(0.05)); t140341->put(NM(1329), Value(0.06)); t140341->put(NM(152), listed({Value(1500.0), Value(2150.0), G.larchwood_2331})); t140341->put(NM(479), listed({Value(104.0), Value(116.0), Value(66.0)})); t140341->put(NM(1355), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t140341->put(NM(570), listed({listed({TX(6810), Value(300.0), Value(560.0)}), listed({TX(6811), Value(420.0), Value(760.0)}), listed({TX(319), Value(430.0), Value(470.0)}), listed({TX(6475), Value(220.0), Value(400.0)}), listed({TX(6810), Value(340.0), Value(620.0)}), listed({TX(1991), Value(150.0), Value(260.0)}), listed({TX(6781), Value(150.0), Value(300.0)}), listed({TX(319), Value(430.0), Value(470.0)}), listed({TX(6803), Value(520.0), Value(820.0)}), listed({TX(6785), Value(340.0), Value(700.0)})})); t140341->put(NM(869), Value(function(w10309, "species", 1, {}, 2))); t140341->put(NM(1148), listed({listed({TX(6726), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2325}), listed({TX(6793), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2325}), listed({TX(6812), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2325}), listed({TX(6813), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open4_2324}), listed({TX(6028), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open4_2324}), listed({TX(1702), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1703), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10310, "", 1, {}, 2))}), listed({TX(1693), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6730), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6792), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open4_2324}), listed({TX(6787), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6814), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open4_2324}), listed({TX(6815), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2323}), listed({TX(6763), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1696), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6731), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(635), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(988), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2323})})); t140341->put(NM(1411), listed({listed({TX(744), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open4_2324}), listed({TX(6808), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2325}), listed({TX(6797), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2323}), listed({TX(6754), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open4_2324})})); Value{t140341}; }), ({ Obj* t140342 = object(16); copyInto(t140342, pass2_63488); t140342->put(NM(18), TX(6816)); t140342->put(NM(547), Value(false)); t140342->put(NM(479), listed({Value(104.0), Value(110.0), Value(82.0)})); t140342->put(NM(1355), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t140342->put(NM(1318), listed({Value(112.0), Value(114.0), Value(100.0)})); t140342->put(NM(868), Value(0.3)); t140342->put(NM(1329), Value(0.62)); t140342->put(NM(152), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t140342->put(NM(1725), ({ const Value t140343[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_63485, undefined, t140343, uint32_t(4)); })); t140342->put(NM(532), ({ Obj* t140344 = object(3); copyInto(t140344, get(pass2_63488, NM(532), SITE(95276))); t140344->put(NM(535), listed({Value(1960.0), Value(2360.0)})); t140344->put(NM(544), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t140344}; })); t140342->put(NM(564), listed({listed({TX(211), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(212), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(213), Value(2.0), Value(80.0), Value(300.0)})})); t140342->put(NM(570), listed({listed({TX(6461), Value(1300.0), Value(1750.0)}), listed({TX(6784), Value(360.0), Value(700.0)}), listed({TX(319), Value(430.0), Value(470.0)}), listed({TX(6768), Value(640.0), Value(1100.0)}), listed({TX(6785), Value(320.0), Value(640.0)}), listed({TX(6460), Value(340.0), Value(700.0)}), listed({TX(6462), Value(190.0), Value(420.0)}), listed({TX(6802), Value(300.0), Value(600.0)}), listed({TX(6803), Value(420.0), Value(760.0)}), listed({TX(6769), Value(760.0), Value(1200.0)}), listed({TX(6475), Value(260.0), Value(460.0)})})); t140342->put(NM(869), Value(function(w10311, "species", 3, {}, 2))); t140342->put(NM(1148), listed({listed({TX(6817), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6818), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6731), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6805), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6009), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6792), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10312, "", 1, {}, 2))}), listed({TX(493), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10313, "", 1, {}, 2))}), listed({TX(6819), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open4_2324}), listed({TX(6028), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10314, "", 1, {}, 2))}), listed({TX(6795), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open4_2324}), listed({TX(6796), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6789), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1693), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(1691), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(635), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6807), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2325}), listed({TX(6820), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2325}), listed({TX(6806), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1702), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10315, "", 1, {}, 2))})})); t140342->put(NM(1411), listed({listed({TX(6754), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open4_2324}), listed({TX(6813), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open4_2324}), listed({TX(6799), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open4_2324}), listed({TX(2795), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open4_2324})})); Value{t140342}; }), ({ Obj* t140345 = object(7); copyInto(t140345, village_63487); t140345->put(NM(18), TX(6821)); t140345->put(NM(561), TX(1983)); t140345->put(NM(556), Value(6.0)); t140345->put(NM(570), listed({listed({TX(6822), Value(420.0), Value(760.0)}), listed({TX(6823), Value(110.0), Value(180.0)}), listed({TX(6824), Value(380.0), Value(700.0)}), listed({TX(6825), Value(420.0), Value(760.0)}), listed({TX(6823), Value(120.0), Value(220.0)}), listed({TX(1990), Value(150.0), Value(260.0)})})); t140345->put(NM(1148), listed({listed({TX(6723), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2325}), listed({TX(6725), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6724), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2325}), listed({TX(6729), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10316, "", 1, {}, 2))}), listed({TX(6728), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2325}), listed({TX(6794), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2325}), listed({TX(6726), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2325}), listed({TX(6826), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10317, "", 1, {}, 2))}), listed({TX(6730), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6010), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open4_2324}), listed({TX(6014), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6020), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1691), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6727), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2325}), listed({TX(1881), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6790), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open4_2324})})); t140345->put(NM(1411), listed({listed({TX(1791), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open4_2324}), listed({TX(6827), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2325}), listed({TX(1080), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2323}), listed({TX(6797), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2323})})); Value{t140345}; })});
}
// function 74882
Value w10354(const Call& c) { (void)c;   const Value P14_63697 = c.fn->held_()[0];  const Value t140753 = listOf(c[0]); Value t_63698 = element(t140753, 0.0); Value a2_63699 = element(t140753, 1.0); 
(void)({ const Value t140754 = P14_63697; ({ const Value t140755[] = {Value((num(a2_63699) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t140754, NM(259), SITE(95519), t140755, uint32_t(5)); }); });
(void)({ const Value t140756 = P14_63697; ({ const Value t140757[] = {Value((num(a2_63699) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t140756, NM(259), SITE(95520), t140757, uint32_t(5)); }); });
(void)({ const Value t140758 = P14_63697; ({ const Value t140759[] = {t_63698, a2_63699, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t140758, NM(60), SITE(95521), t140759, uint32_t(5)); }); });
return undefined;
}
// skirack 75052
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value K_63798 = c[0]; Value q2_63799 = c[1]; Value T4_63800 = c[2]; 
if (!truthy(({ const Value t141003[] = {K_63798}; call(G.snowy3_2340, undefined, t141003, uint32_t(1)); }))) {
return undefined;
}
Value P14_63801 = f228(K_63798, T4_63800, undefined);
(void)({ const Value t141004 = P14_63801; ({ const Value t141005[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t141004, NM(372), SITE(95686), t141005, uint32_t(3)); }); });
{ double e_63802 = 0.0;
for (; (e_63802 < 11.0); (e_63802 = (e_63802 + 1.0))) {
(void)({ const Value t141007 = P14_63801; ({ const Value t141008[] = {listed({listed({listed({Value(((-2.7) + (e_63802 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_63802 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_63802 * 0.5))), Value(1.85)})})}), ({ Value t141009 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t141009, double(i32(e_63802) & i32(3.0))); }), Value(1.6)}; invoke(t141007, NM(372), SITE(95687), t141008, uint32_t(3)); }); });
} }
if (truthy(({ const Value t141010[] = {K_63798}; call(G.out3_2338, undefined, t141010, uint32_t(1)); }))) {
(void)({ const Value t141011[] = {K_63798, q2_63799, Value(4.0), made(SHAPE(1225), {Value((-1.0)), TX(643), Value(3.0), TX(6085)})}; call(G.one3_2341, undefined, t141011, uint32_t(4)); });
}
return undefined;
}
// Y 75460
double f10405(Value b_63901, Value y_63893, Value m3_63894) { 
return (num(y_63893) - (num(b_63901) * num(m3_63894)));
}
Value w10405(const Call& c) { (void)c; const Value y_63893 = c.fn->held_()[0]; const Value m3_63894 = c.fn->held_()[1]; return Value(f10405(c[0], y_63893, m3_63894)); }
// thick 76668
Value f10499(Value l_64474, Value col_64475, double t_64476, Value c2_64464, Value P14_64460, Value w_64467) { 
(void)({ const Value t142955 = ({ const Value t142954 = TX(51); set(c2_64464, NM(125), t142954, SITE(96870)); t142954; }); set(c2_64464, NM(126), t142955, SITE(96871)); t142955; });
(void)({ const Value t142956 = P14_64460; ({ const Value t142957[] = {listed({l_64474}), get(P14_64460, NM(365), SITE(96872)), Value(((t_64476 * num(w_64467)) + 1.2))}; invoke(t142956, NM(372), SITE(96873), t142957, uint32_t(3)); }); });
(void)({ const Value t142958 = P14_64460; ({ const Value t142959[] = {listed({l_64474}), col_64475, Value((t_64476 * num(w_64467)))}; invoke(t142958, NM(372), SITE(96874), t142959, uint32_t(3)); }); });
return undefined;
}
// Y 77196
Value w10555(const Call& c) { (void)c;   const Value P14_64756 = c.fn->held_()[0];  Value b_64766 = c[0]; 
return ({ const Value t143755 = P14_64756; ({ const Value t143756[] = {add(b_64766, Value(0.2))}; invoke(t143755, NM(367), SITE(97426), t143756, uint32_t(1)); }); });
}
// dip 78607
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value z_65127 = c[0]; 
return Value((232.0 * num(({ const Value t144275[] = {z_65127, Value(5000.0), Value(14500.0)}; call(G.ease_27, undefined, t144275, uint32_t(3)); }))));
}
// share3 78650
Value w10667(const Call& c) { (void)c;     Value K_65160 = c[0]; Value k_65161 = c[1]; 
return Value(function(w10668, "", 1, {K_65160, k_65161}, 2));
}
// hoodoos 79338
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_65432 = c[0]; Value i_65433 = c[1]; Value T4_65434 = c[2]; 
Value P14_65435 = ({ const Value t144959[] = {K_65432, T4_65434}; call(G.kit3_2511, undefined, t144959, uint32_t(2)); }); Value s2_65436 = get(i_65433, NM(296), SITE(98086)); double n3_65437 = 11.0;
(void)({ const Value t144960 = P14_65435; ({ const Value t144961[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t144962 = K_65432; ({ const Value t144963[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t144962, NM(405), SITE(98087), t144963, uint32_t(2)); }); })}; invoke(t144960, NM(129), SITE(98088), t144961, uint32_t(2)); }); });
Value l_65438 = ({ const Value t144966 = ({ const Value t144964 = global(NM(319), SITE(98089)); ({ const Value t144965[] = {made(SHAPE(14), {Value(n3_65437)}), Value(function(w10720, "", 2, {s2_65436}, 2))}; invoke(t144964, NM(320), SITE(98090), t144965, uint32_t(2)); }); }); ({ const Value t144967[] = {Value(function(w10721, "", 2, {}, 2))}; invoke(t144966, NM(21), SITE(98091), t144967, uint32_t(1)); }); });
for (Walk t144968(l_65438); t144968.next();) { const Value t144969 = listOf(t144968.now()); Value a2_65443 = element(t144969, 0.0); Value h4_65444 = element(t144969, 1.0); Value w_65445 = element(t144969, 2.0); Value e_65446 = element(t144969, 3.0);
{
Value L2_65447 = Value(array()); Value R3_65448 = Value(array()); double k_65449 = 6.0;
{ double q2_65450 = 0.0;
for (; (q2_65450 <= k_65449); (q2_65450 = (q2_65450 + 1.0))) {
{
double u_65451 = (q2_65450 / k_65449); double t_65452 = (num(w_65445) * ((0.62 - (0.26 * u_65451)) + (0.16 * std::sin(num(add(Value((q2_65450 * 2.3)), e_65446))))));
(void)({ const Value t144971 = L2_65447; ({ const Value t144972[] = {listed({Value((num(a2_65443) - t_65452)), Value((num(h4_65444) * u_65451))})}; invoke(t144971, NM(5), SITE(98092), t144972, uint32_t(1)); }); });
(void)({ const Value t144973 = R3_65448; ({ const Value t144974[] = {listed({add(a2_65443, Value(t_65452)), Value((num(h4_65444) * u_65451))})}; invoke(t144973, NM(5), SITE(98093), t144974, uint32_t(1)); }); });
}
} }
(void)({ const Value t144975[] = {K_65432, P14_65435, ({ Arr* t144976 = array(2); spread(t144976, L2_65447); spread(t144976, ({ const Value t144977 = R3_65448; invoke(t144977, NM(160), SITE(98094), nullptr, uint32_t(0)); })); Value{t144976}; }), ({ Value t144978 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t144978, Jmod(num(e_65446), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2523, undefined, t144975, uint32_t(6)); });
(void)({ const Value t144979 = P14_65435; ({ const Value t144980[] = {listed({listed({add(a2_65443, Value((num(w_65445) * 0.1))), Value(0.0)}), listed({add(a2_65443, Value((num(w_65445) * 0.1))), h4_65444}), listed({add(a2_65443, Value((num(w_65445) * 0.36))), h4_65444}), listed({add(a2_65443, Value((num(w_65445) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t144979, NM(376), SITE(98095), t144980, uint32_t(2)); }); });
(void)({ const Value t144981 = P14_65435; ({ const Value t144982[] = {listed({listed({Value((num(a2_65443) - (num(w_65445) * 0.7))), h4_65444}), listed({Value((num(a2_65443) - (num(w_65445) * 0.6))), add(h4_65444, Value((num(w_65445) * 0.5)))}), listed({a2_65443, add(h4_65444, Value((num(w_65445) * 0.74)))}), listed({add(a2_65443, Value((num(w_65445) * 0.66))), add(h4_65444, Value((num(w_65445) * 0.46)))}), listed({add(a2_65443, Value((num(w_65445) * 0.74))), h4_65444})}), ({ const Value t144983 = K_65432; ({ const Value t144984[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t144983, NM(405), SITE(98096), t144984, uint32_t(2)); }); })}; invoke(t144981, NM(129), SITE(98097), t144982, uint32_t(2)); }); });
}
}
return undefined;
}
// function 79630
Value w10743(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65608 = c.fn->held_()[0]; const Value T4_65610 = c.fn->held_()[1]; const Value i_65609 = c.fn->held_()[2];   
Value P14_65611 = ({ const Value t145467[] = {K_65608, T4_65610}; call(G.kit3_2511, undefined, t145467, uint32_t(2)); }); Value Q_65612 = ({ const Value t145468[] = {K_65608, get(T4_65610, NM(300), SITE(98404)), get(T4_65610, NM(33), SITE(98405)), get(T4_65610, NM(361), SITE(98406)), get(T4_65610, NM(92), SITE(98407))}; call(G.pen5_2369, undefined, t145468, uint32_t(5)); }); Value C3_65613 = ({ Value t145470 = G.NEON3_2366; element(t145470, ({ Value t145469 = listed({TX(2153), TX(1765), TX(2151)}); element(t145469, Jmod(num(get(i_65609, NM(296), SITE(98408))), 3.0)); })); }); Value q2_65614 = ({ Value t145471 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t145471, Jmod(num(get(i_65609, NM(296), SITE(98409))), 3.0)); });
(void)({ const Value t145472 = P14_65611; ({ const Value t145473[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_65614}; invoke(t145472, NM(259), SITE(98410), t145473, uint32_t(5)); }); });
(void)({ const Value t145474 = P14_65611; ({ const Value t145475[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t145474, NM(259), SITE(98411), t145475, uint32_t(5)); }); });
(void)({ const Value t145476 = P14_65611; ({ const Value t145477[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_65614}; invoke(t145476, NM(259), SITE(98412), t145477, uint32_t(5)); }); });
(void)({ const Value t145478 = P14_65611; ({ const Value t145479[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t145478, NM(377), SITE(98413), t145479, uint32_t(5)); }); });
(void)({ const Value t145480 = P14_65611; ({ const Value t145481[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_65609, NM(296), SITE(98414))}; invoke(t145480, NM(380), SITE(98415), t145481, uint32_t(9)); }); });
(void)({ const Value t145482 = P14_65611; ({ const Value t145483[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t145482, NM(259), SITE(98416), t145483, uint32_t(5)); }); });
(void)({ const Value t145484 = P14_65611; ({ const Value t145485[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t145484, NM(259), SITE(98417), t145485, uint32_t(5)); }); });
(void)({ const Value t145486[] = {K_65608, Q_65612, ({ Value t145487 = listed({TX(7239), TX(7240), TX(7241)}); element(t145487, Jmod(num(get(i_65609, NM(296), SITE(98418))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C3_65613, Value(1.0)}; call(G.neonText2_2372, undefined, t145486, uint32_t(8)); });
(void)({ const Value t145488 = P14_65611; ({ const Value t145489[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t145490 = K_65608; ({ const Value t145491[] = {({ const Value t145492 = K_65608; ({ const Value t145493[] = {({ const Value t145494 = get(K_65608, NM(97), SITE(98419)); ({ const Value t145495[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t145494, NM(393), SITE(98420), t145495, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t145496 = get(K_65608, NM(97), SITE(98421)); ({ const Value t145497[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145496, NM(84), SITE(98422), t145497, uint32_t(4)); }); }))))}; invoke(t145492, NM(360), SITE(98423), t145493, uint32_t(3)); }); })}; invoke(t145490, NM(359), SITE(98424), t145491, uint32_t(1)); }); })}; invoke(t145488, NM(259), SITE(98425), t145489, uint32_t(5)); }); });
{ double e_65615 = 0.0;
for (; (e_65615 < 12.0); (e_65615 = (e_65615 + 1.0))) {
(void)({ const Value t145499 = P14_65611; ({ const Value t145500[] = {Value(((-9.4) + (e_65615 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t145501 = (num(get(K_65608, NM(90), SITE(98426))) * 2.0); (t145501 - e_65615); })))))}; invoke(t145499, NM(383), SITE(98427), t145500, uint32_t(5)); }); });
} }
for (Walk t145502(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t145502.next();) { Value a2_65616 = t145502.now();
(void)({ const Value t145503[] = {P14_65611, a2_65616, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_65616)) & i32(15.0)))}; call(G.palm2_2257, undefined, t145503, uint32_t(5)); });
}
(void)({ const Value t145504 = P14_65611; ({ const Value t145505[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P14_65611, NM(365), SITE(98428))}; invoke(t145504, NM(259), SITE(98429), t145505, uint32_t(5)); }); });
(void)({ const Value t145506 = P14_65611; ({ const Value t145507[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P14_65611, NM(365), SITE(98430))}; invoke(t145506, NM(259), SITE(98431), t145507, uint32_t(5)); }); });
(void)({ const Value t145508 = P14_65611; ({ const Value t145509[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t145508, NM(259), SITE(98432), t145509, uint32_t(5)); }); });
(void)({ const Value t145510[] = {K_65608, Q_65612, TX(7242), Value(47.2), Value(18.6), Value(1.9), get(G.NEON3_2366, NM(873), SITE(98433))}; call(G.neonText2_2372, undefined, t145510, uint32_t(7)); });
(void)({ const Value t145511[] = {K_65608, Q_65612, TX(7243), Value(47.2), Value(14.6), Value(2.4), C3_65613, ({ const Value t145512[] = {K_65608, get(i_65609, NM(296), SITE(98434))}; call(G.flick_2373, undefined, t145512, uint32_t(2)); })}; call(G.neonText2_2372, undefined, t145511, uint32_t(8)); });
return undefined;
}
// farmhouse 80408
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value K_66073 = c[0]; Value i_66074 = c[1]; Value T4_66075 = c[2]; 
Value P14_66076 = ({ const Value t146849[] = {K_66073, T4_66075, made(SHAPE(173), {Value((less(({ const Value t146850 = T4_66075; ({ const Value t146851[] = {Value(1.0)}; invoke(t146850, NM(313), SITE(99225), t146851, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146849, uint32_t(3)); }); Value W6_66077 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t146852 = P14_66076; ({ const Value t146853[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W6_66077, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t146852, NM(379), SITE(99226), t146853, uint32_t(8)); }); });
(void)({ const Value t146854 = P14_66076; ({ const Value t146855[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W6_66077, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t146854, NM(169), SITE(99227), t146855, uint32_t(8)); }); });
(void)({ const Value t146856 = P14_66076; ({ const Value t146857[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_66074, NM(296), SITE(99228))}; invoke(t146856, NM(380), SITE(99229), t146857, uint32_t(9)); }); });
(void)({ const Value t146858 = P14_66076; ({ const Value t146859[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_66074, NM(296), SITE(99230)), Value(1.0))}; invoke(t146858, NM(380), SITE(99231), t146859, uint32_t(9)); }); });
(void)({ const Value t146860 = P14_66076; ({ const Value t146861[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_66074, NM(296), SITE(99232)), Value(2.0))}; invoke(t146860, NM(380), SITE(99233), t146861, uint32_t(9)); }); });
(void)({ const Value t146862 = P14_66076; ({ const Value t146863[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146862, NM(129), SITE(99234), t146863, uint32_t(2)); }); });
(void)({ const Value t146864 = P14_66076; ({ const Value t146865[] = {({ const Value t146866 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t146867[] = {Value(function(w10818, "", 1, {}, 2))}; invoke(t146866, NM(41), SITE(99235), t146867, uint32_t(1)); }); }), W6_66077, Value(1.4)}; invoke(t146864, NM(372), SITE(99236), t146865, uint32_t(3)); }); });
(void)({ const Value t146868 = P14_66076; ({ const Value t146869[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t146868, NM(379), SITE(99237), t146869, uint32_t(8)); }); });
(void)({ const Value t146870 = P14_66076; ({ const Value t146871[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t146870, NM(259), SITE(99238), t146871, uint32_t(5)); }); });
(void)({ const Value t146872 = P14_66076; ({ const Value t146873[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W6_66077, Value(1.2)}; invoke(t146872, NM(372), SITE(99239), t146873, uint32_t(3)); }); });
(void)({ const Value t146874 = P14_66076; ({ const Value t146875[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t146874, NM(259), SITE(99240), t146875, uint32_t(5)); }); });
Value l_66078 = Value(array());
(void)({ const Value t146876 = P14_66076; ({ const Value t146877[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t146876, NM(372), SITE(99241), t146877, uint32_t(3)); }); });
Value w_66079 = ({ const Value t146878 = K_66073; ({ const Value t146879[] = {TX(7252), Value((0.6 + (num(({ const Value t146880 = get(get(K_66073, NM(309), SITE(99242)), NM(430), SITE(99243)); truthy(t146880) ? t146880 : Value(3.0); })) * 0.3)))}; invoke(t146878, NM(478), SITE(99244), t146879, uint32_t(2)); }); });
{ double e_66081 = 0.0;
for (; (e_66081 < 10.0); (e_66081 = (e_66081 + 1.0))) {
(void)({ const Value t146882 = l_66078; ({ const Value t146883[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_66079, Value((({ double t146884 = e_66081; (t146884 * G.TAU8_338); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_66079, Value((({ double t146885 = e_66081; (t146885 * G.TAU8_338); }) / 10.0))))))))})})}; invoke(t146882, NM(5), SITE(99245), t146883, uint32_t(1)); }); });
} }
(void)({ const Value t146886 = P14_66076; ({ const Value t146887[] = {l_66078, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t146886, NM(372), SITE(99246), t146887, uint32_t(3)); }); });
(void)({ const Value t146888 = P14_66076; ({ const Value t146889[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t146888, NM(129), SITE(99247), t146889, uint32_t(2)); }); });
for (Walk t146890(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t146890.next();) { const Value t146891 = listOf(t146890.now()); Value a2_66082 = element(t146891, 0.0); Value h4_66083 = element(t146891, 1.0);
(void)({ const Value t146892 = P14_66076; ({ const Value t146893[] = {a2_66082, Value((-0.4)), h4_66083, TX(51), Value(double(i32(num(a2_66082)) & i32(7.0)))}; invoke(t146892, NM(387), SITE(99248), t146893, uint32_t(5)); }); });
}
(void)({ const Value t146894[] = {K_66073, i_66074, Value((num(get(i_66074, NM(298), SITE(99249))) - 1.0)), listed({listed({Value(4.0), TX(1297), ({ Value t146895 = G.PAINT_2521; element(t146895, Jmod(num(get(i_66074, NM(296), SITE(99250))), 7.0)); })})})}; call(G.cars2_2518, undefined, t146894, uint32_t(4)); });
if (truthy(({ const Value t146896[] = {K_66073}; call(G.day6_2512, undefined, t146896, uint32_t(1)); }))) {
{
(void)({ const Value t146897 = K_66073; ({ const Value t146898[] = {TX(527), Value((num(get(i_66074, NM(283), SITE(99251))) - 3.0)), Value((num(get(i_66074, NM(298), SITE(99252))) - 1.0)), made(SHAPE(1457), {Value((-1.0)), TX(7253), Value((num(get(K_66073, NM(90), SITE(99253))) * 7.0))})}; invoke(t146897, NM(923), SITE(99254), t146898, uint32_t(4)); }); });
{ double e_66084 = 0.0;
for (; (e_66084 < 5.0); (e_66084 = (e_66084 + 1.0))) {
(void)({ const Value t146900 = P14_66076; ({ const Value t146901[] = {Value((12.6 + (e_66084 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t146902 = (num(get(K_66073, NM(90), SITE(99255))) * 2.0); (t146902 + e_66084); }))))), Value(0.8), Value(0.9), ({ Value t146903 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t146903, Jmod(e_66084, 3.0)); }), Value(false)}; invoke(t146900, NM(259), SITE(99256), t146901, uint32_t(6)); }); });
} }
(void)({ const Value t146904 = P14_66076; ({ const Value t146905[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_66076, NM(365), SITE(99257)), Value(0.8)}; invoke(t146904, NM(372), SITE(99258), t146905, uint32_t(3)); }); });
}
}
return undefined;
}
// swimmers 81149
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_66554 = c[0]; Value q2_66555 = c[1]; Value T4_66556 = c[2]; 
if (!truthy(({ const Value t147997[] = {K_66554, q2_66555}; call(G.byWater_2532, undefined, t147997, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t147998[] = {K_66554}; call(G.out4_2534, undefined, t147998, uint32_t(1)); }))) {
return undefined;
}
Value P14_66557 = f228(K_66554, T4_66556, undefined);
{ double e_66558 = 0.0;
for (; (e_66558 < 3.0); (e_66558 = (e_66558 + 1.0))) {
{
(void)({ const Value t148000 = P14_66557; ({ const Value t148001[] = {Value(((-4.0) + (e_66558 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t148002 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t148002, e_66558); }), Value(false)}; invoke(t148000, NM(259), SITE(99987), t148001, uint32_t(6)); }); });
(void)({ const Value t148003[] = {K_66554, q2_66555, Value(((-3.0) + (e_66558 * 2.7))), made(SHAPE(1706), {((e_66558 == 1.0) ? TX(970) : TX(877)), TX(7288), Value((truthy(double(i32(e_66558) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_66558)}; call(G.one4_2537, undefined, t148003, uint32_t(5)); });
}
} }
(void)({ const Value t148004 = K_66554; ({ const Value t148005[] = {add(get(q2_66555, NM(283), SITE(99988)), Value(5.0)), get(q2_66555, NM(298), SITE(99989)), ({ const Value t148006[] = {K_66554, get(q2_66555, NM(302), SITE(99990)), made(SHAPE(1707), {Value(1.0), TX(7289), TX(970)})}; call(G.kids_349, undefined, t148006, uint32_t(3)); })}; invoke(t148004, NM(312), SITE(99991), t148005, uint32_t(3)); }); });
(void)({ const Value t148007 = P14_66557; ({ const Value t148008[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t148007, NM(130), SITE(99992), t148008, uint32_t(4)); }); });
(void)({ const Value t148009 = P14_66557; ({ const Value t148010[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t148009, NM(130), SITE(99993), t148010, uint32_t(5)); }); });
return undefined;
}
// h4 82329
Value f11029(double q2_67331, Value i_67307, Box* e_67327, Value z_67313) { Globals& G = *now_; 
return ({ const Value t150068[] = {get(i_67307, NM(296), SITE(101243)), e_67327->v, add(add(Value(q2_67331), z_67313), Value(40.0))}; call(G.hash_28, undefined, t150068, uint32_t(3)); });
}
// species 82898
Value w11053(const Call& c) { (void)c;     Value r_67413 = c[0]; 
return (less(r_67413, Value(0.4), 0) ? listed({TX(7006), Value(0.8), Value(2.0)}) : (less(r_67413, Value(0.6), 0) ? listed({TX(7008), Value(0.6), Value(1.4)}) : (less(r_67413, Value(0.74), 0) ? listed({TX(7370), Value(2.2), Value(4.0)}) : (less(r_67413, Value(0.86), 0) ? listed({TX(7007), Value(0.8), Value(1.6)}) : listed({TX(251), Value(0.7), Value(2.6)})))));
}
// P25 83433
Value w11128(const Call& c) { (void)c;     Value t_67705 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(485)))), TX(24)) ? t_67705 : ({ const Value t150571[] = {t_67705}; construct(global(NM(485), SITE(101446)), t150571, uint32_t(1)); }));
}
// guineas 83668
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_67892 = c[0]; Value q2_67893 = c[1]; Value T4_67894 = c[2]; 
(void)({ Value t150859 = ({ const Value t150858[] = {T4_67894, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2631, undefined, t150858, uint32_t(4)); }); f3423(K_67892, q2_67893, T4_67894, TX(882), t150859, 0.55, 0.55, 26.0, made(SHAPE(1736), {Value(function(w11170, "each", 1, {K_67892}, 2))})); });
return undefined;
}
// function 85433
Value w11357(const Call& c) { (void)c;   const Value X_68882 = c.fn->held_()[0]; const Value z_68883 = c.fn->held_()[1]; const Value o_68884 = c.fn->held_()[2];  Value K2_68885 = c[0]; 
return f11355(K2_68885, X_68882, z_68883, Value(function(w11358, "", 0, {K2_68885, X_68882, z_68883, o_68884}, 2)));
}
// buyers 85568
Value w11370(const Call& c) { (void)c;     Value S37_68920 = c[0]; Value l_68921 = c[1]; 
return ({ const Value t153948 = S37_68920; ({ const Value t153949[] = {Value(function(w11371, "", 0, {l_68921, S37_68920}, 2))}; invoke(t153948, NM(1012), SITE(103656), t153949, uint32_t(1)); }); });
}
// bikes 85923
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69088 = c[0]; 
const Value t154516 = S37_69088; needObject(t154516); Value P14_69089 = get(t154516, NM(99), SITE(103977)); Value mat5_69090 = get(t154516, NM(366), SITE(103978)); Value K_69091 = get(t154516, NM(965), SITE(103979));
(void)({ const Value t154517[] = {S37_69088, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp2_5739, undefined, t154517, uint32_t(5)); });
{ double e_69092 = 0.0;
for (; (e_69092 < 4.0); (e_69092 = (e_69092 + 1.0))) {
{
(void)({ const double t154519 = 1.2; set(get(K_69091, NM(127), SITE(103980)), NM(147), Value(t154519), SITE(103981)); t154519; });
(void)({ const Value t154520 = P14_69089; ({ const Value t154521[] = {Value(((-2.2) + (e_69092 * 0.1))), Value((0.36 + (e_69092 * 0.02))), Value(0.34), ({ const Value t154522 = K_69091; ({ const Value t154523[] = {({ const Value t154524 = get(K_69091, NM(97), SITE(103982)); ({ const Value t154525[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t154524, NM(393), SITE(103983), t154525, uint32_t(1)); }); }), Value((truthy(e_69092) ? 0.5 : 0.9))}; invoke(t154522, NM(359), SITE(103984), t154523, uint32_t(2)); }); }), Value(false)}; invoke(t154520, NM(130), SITE(103985), t154521, uint32_t(5)); }); });
(void)({ const Value t154526 = P14_69089; ({ const Value t154527[] = {Value(((-2.2) + (e_69092 * 0.1))), Value((0.36 + (e_69092 * 0.02))), Value(0.26), ({ const Value t154528[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_69090, undefined, t154528, uint32_t(1)); }), Value(false)}; invoke(t154526, NM(130), SITE(103986), t154527, uint32_t(5)); }); });
}
} }
(void)({ const Value t154529 = S37_69088; ({ const Value t154530[] = {Value(function(w11425, "", 0, {K_69091, S37_69088}, 2))}; invoke(t154529, NM(1012), SITE(103987), t154530, uint32_t(1)); }); });
(void)({ const Value t154531 = P14_69089; ({ const Value t154532[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t154533[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_69090, undefined, t154533, uint32_t(1)); })}; invoke(t154531, NM(259), SITE(103988), t154532, uint32_t(5)); }); });
(void)({ const Value t154534[] = {S37_69088, listed({Value(2.6)})}; call(G.buyers_2688, undefined, t154534, uint32_t(2)); });
return undefined;
}
// function 86020
Value w11432(const Call& c) { (void)c;   const Value K_69103 = c.fn->held_()[0]; const Value i_69104 = c.fn->held_()[1]; const Value z_69107 = c.fn->held_()[2]; const Value P14_69109 = c.fn->held_()[3]; const Value mat5_69108 = c.fn->held_()[4];   
{ Box* e_69115 = box(Value(0.0));
for (bool t154587 = false;; t154587 = true) { if (t154587) { e_69115 = box(e_69115->v); (e_69115->v = Value((num(e_69115->v) + 1.0)));
 } if (!less(e_69115->v, Value(4.0), 0)) break;
(void)({ const Value t154588 = K_69103; ({ const Value t154589[] = {made(SHAPE(1787), {Value(({ double t154590 = (num(get(i_69104, NM(283), SITE(104028))) - 17.0); (t154590 + (num(e_69115->v) * 11.0)); })), Value(({ double t154591 = (num(z_69107) - 1.2); (t154591 - (0.5 * double(i32(num(e_69115->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t154592 = get(i_69104, NM(296), SITE(104029)); add(t154592, Value((num(e_69115->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11433, "r", 1, {i_69104, Value(reinterpret_cast<uint64_t>(e_69115), 0)}, 2))}), (equal(e_69115->v, Value(2.0)) ? TX(1248) : TX(707)), made(SHAPE(1174), {Value(5.0), Value(9.0)})}; invoke(t154588, NM(1427), SITE(104030), t154589, uint32_t(3)); }); });
} }
{ double e_69117 = 0.0;
for (; (e_69117 < 13.0); (e_69117 = (e_69117 + 1.0))) {
{
bool w_69118 = (Jmod(e_69117, 4.0) == 0.0); double u_69119 = ({ double t154594 = (num(get(K_69103, NM(90), SITE(104031))) * 0.12); (t154594 + (e_69117 * 1.7)); });
(void)({ const Value t154595 = K_69103; ({ const Value t154596[] = {Value((({ double t154597 = (num(get(i_69104, NM(283), SITE(104032))) - 22.0); (t154597 + (e_69117 * 3.6)); }) + (w_69118 ? (1.5 * std::sin(u_69119)) : 0.0))), Value(({ double t154598 = (num(z_69107) - 2.4); (t154598 - (0.4 * Jmod(e_69117, 3.0))); })), ({ Obj* t154599 = object(7); copyInto(t154599, ({ const Value t154600 = K_69103; ({ const Value t154601[] = {Value(double(i32(num(({ Value t154602 = get(i_69104, NM(296), SITE(104033)); add(t154602, Value(e_69117)); }))) & i32(1023.0)))}; invoke(t154600, NM(466), SITE(104034), t154601, uint32_t(1)); }); })); t154599->put(NM(121), Value(((std::cos(u_69119) > 0.0) ? 1.0 : (-1.0)))); t154599->put(NM(93), (w_69118 ? Value(((1.5 * std::sin(u_69119)) / 0.23)) : ({ 0.0; undefined; }))); t154599->put(NM(10), ((Jmod(e_69117, 3.0) == 1.0) ? TX(945) : ({ 0.0; undefined; }))); t154599->put(NM(183), Value((truthy(Jmod(e_69117, 3.0)) ? 2.0 : 0.0))); t154599->put(NM(168), ({ Value t154603 = listed({TX(2081), TX(149), TX(7496)}); element(t154603, Jmod(e_69117, 3.0)); })); t154599->put(NM(94), ((Jmod(e_69117, 5.0) == 2.0) ? TX(216) : TX(208))); Value{t154599}; })}; invoke(t154595, NM(312), SITE(104035), t154596, uint32_t(3)); }); });
}
} }
(void)({ const Value t154604 = P14_69109; ({ const Value t154605[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t154606[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_69108, undefined, t154606, uint32_t(1)); })}; invoke(t154604, NM(129), SITE(104036), t154605, uint32_t(2)); }); });
(void)({ const Value t154607 = P14_69109; ({ const Value t154608[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t154609[] = {listed({Value(122.0), Value(148.0), Value(74.0)})}; call(mat5_69108, undefined, t154609, uint32_t(1)); })}; invoke(t154607, NM(129), SITE(104037), t154608, uint32_t(2)); }); });
return undefined;
}
// knolls 86141
Value w11453(const Call& c) { Globals& G = *now_; (void)c;     Value X_69191 = c[0]; Value z_69192 = c[1]; Value base9_69193 = c[2]; Value k_69194 = c[3]; Value sd_69195 = c[4]; 
double G14_69196 = ((num(z_69192) * 0.34) + 150.0); Value a2_69197 = ({ const Value t154748[] = {sd_69195, k_69194, Value((num(X_69191) / G14_69196))}; call(G.noise_29, undefined, t154748, uint32_t(3)); }); Value b_69198 = ({ const Value t154749[] = {sd_69195, add(k_69194, Value(40.0)), Value((num(X_69191) / (G14_69196 * 0.37)))}; call(G.noise_29, undefined, t154749, uint32_t(3)); }); double off3_69199 = Jmax(0.0, (num(z_69192) - 40.0)); double s2_69200 = std::tanh(((num(({ const Value t154750[] = {sd_69195, Value(610.0), Value((num(X_69191) / 2300.0))}; call(G.noise_29, undefined, t154750, uint32_t(3)); })) * 2.0) + 0.5)); double d_69201 = (1.1 - Jhypot((num(a2_69197) * 1.5), 0.3));
if (less(z_69192, Value(60.0), 0)) {
return add(base9_69193, Value(((off3_69199 * 0.09) * s2_69200)));
}
Value hill_69202 = ({ Value t154752 = add(add(base9_69193, Value((((s2_69200 > 0.0) ? ((Jmin(off3_69199, 900.0) * 0.2) * s2_69200) : ((((-Jmin(off3_69199, 260.0)) * 0.24) * (-s2_69200)) + ((Jmax(0.0, (off3_69199 - 420.0)) * 0.16) * num(({ const Value t154751[] = {Value((-s2_69200)), Value(0.0), Value(0.4)}; call(G.ease_27, undefined, t154751, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69201))))), Value(((Jmin(off3_69199, 1400.0) * 0.05) * d_69201))); add(t154752, Value(((off3_69199 * 0.006) * num(b_69198)))); });
return ({ const Value t154753[] = {hill_69202, ({ Value t154755 = ({ Value t154754 = add(add(base9_69193, Value(190.0)), Value(((560.0 * d_69201) * d_69201))); add(t154754, Value((130.0 * num(b_69198)))); }); add(t154755, Value((less(z_69192, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154756[] = {Value(std::log(num(z_69192))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_27, undefined, t154756, uint32_t(3)); })}; call(G.mix_25, undefined, t154753, uint32_t(3)); });
}
// function 87164
Value w11497(const Call& c) { (void)c;   const double u_69559 = num(c.fn->held_()[0]);  Value y_69567 = c[0]; 
double q2_69568 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_69567) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_69568) * u_69559)), Value((num(y_69567) * u_69559))}), listed({Value((q2_69568 * u_69559)), Value((num(y_69567) * u_69559))})});
}
// villagemosque 87354
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value K_69708 = c[0]; Value i_69709 = c[1]; Value T4_69710 = c[2]; 
const Value t156315 = T4_69710; needObject(t156315); Value r_69711 = get(t156315, NM(313), SITE(105008)); Value P14_69712 = ({ const Value t156316[] = {K_69708, T4_69710, Value((less(({ const Value t156317[] = {Value(1.0)}; call(r_69711, undefined, t156317, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2704, undefined, t156316, uint32_t(4)); }); Value wall4_69713 = ({ const Value t156318 = T4_69710; ({ const Value t156319[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t156318, NM(366), SITE(105009), t156319, uint32_t(1)); }); }); Value green4_69714 = ({ const Value t156320 = T4_69710; ({ const Value t156321[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t156320, NM(366), SITE(105010), t156321, uint32_t(1)); }); }); Value gold_69715 = ({ const Value t156322 = T4_69710; ({ const Value t156323[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t156322, NM(366), SITE(105011), t156323, uint32_t(1)); }); }); bool old2_69716 = less(({ const Value t156324[] = {Value(2.0)}; call(r_69711, undefined, t156324, uint32_t(1)); }), Value(0.5), 0); const Value t156325 = K_69708; needObject(t156325); Value L2_69717 = get(t156325, NM(97), SITE(105012));
(void)({ const Value t156326 = P14_69712; ({ const Value t156327[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t156328 = T4_69710; ({ const Value t156329[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t156328, NM(366), SITE(105013), t156329, uint32_t(1)); }); })}; invoke(t156326, NM(259), SITE(105014), t156327, uint32_t(5)); }); });
(void)({ const Value t156330 = P14_69712; ({ const Value t156331[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_69713}; invoke(t156330, NM(259), SITE(105015), t156331, uint32_t(5)); }); });
{ double e_69719 = 0.0;
for (; (e_69719 < 5.0); (e_69719 = (e_69719 + 1.0))) {
{
double a3_69720 = ((-7.0) + (e_69719 * 3.5));
(void)({ const Value t156333 = P14_69712; ({ const Value t156334[] = {listed({listed({Value((a3_69720 - 1.0)), Value(0.6)}), listed({Value((a3_69720 - 1.0)), Value(2.6)}), listed({Value((a3_69720 - 0.9)), Value(3.6), Value(a3_69720), Value(4.0)}), listed({Value((a3_69720 + 0.9)), Value(3.6), Value((a3_69720 + 1.0)), Value(2.6)}), listed({Value((a3_69720 + 1.0)), Value(0.6)})}), ((e_69719 == 2.0) ? ({ const Value t156335 = T4_69710; ({ const Value t156336[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t156335, NM(366), SITE(105016), t156336, uint32_t(1)); }); }) : ({ const Value t156337[] = {K_69708, Value((0.1 + (0.1 * e_69719)))}; call(G.pane2_1565, undefined, t156337, uint32_t(2)); }))}; invoke(t156333, NM(596), SITE(105017), t156334, uint32_t(2)); }); });
}
} }
(void)({ const Value t156338 = P14_69712; ({ const Value t156339[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_69714}; invoke(t156338, NM(259), SITE(105018), t156339, uint32_t(5)); }); });
if (old2_69716) {
for (Walk t156340(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t156340.next();) { const Value t156341 = listOf(t156340.now()); Value w_69721 = element(t156341, 0.0); Value y_69722 = element(t156341, 1.0); Value h4_69723 = element(t156341, 2.0);
{
(void)({ const Value t156342 = P14_69712; ({ const Value t156343[] = {listed({listed({Value((-num(w_69721))), y_69722}), listed({Value(((-num(w_69721)) * 0.4)), add(y_69722, h4_69723)}), listed({Value((num(w_69721) * 0.4)), add(y_69722, h4_69723)}), listed({w_69721, y_69722})}), green4_69714}; invoke(t156342, NM(129), SITE(105019), t156343, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t156344 = P14_69712; ({ const Value t156345[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_69713}; invoke(t156344, NM(259), SITE(105020), t156345, uint32_t(5)); }); });
(void)({ const Value t156346 = P14_69712; ({ const Value t156347[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_69715}; invoke(t156346, NM(596), SITE(105021), t156347, uint32_t(2)); }); });
}
}
(void)({ const Value t156348 = P14_69712; ({ const Value t156349[] = {listed({listed({listed({Value(0.0), Value((old2_69716 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old2_69716 ? 14.0 : 13.4))})})}), gold_69715, Value(1.3)}; invoke(t156348, NM(372), SITE(105022), t156349, uint32_t(3)); }); });
double a2_69718 = 13.0;
(void)({ const Value t156350 = P14_69712; ({ const Value t156351[] = {Value((a2_69718 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_69713}; invoke(t156350, NM(259), SITE(105023), t156351, uint32_t(5)); }); });
(void)({ const Value t156352 = P14_69712; ({ const Value t156353[] = {Value((a2_69718 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_69714}; invoke(t156352, NM(259), SITE(105024), t156353, uint32_t(5)); }); });
(void)({ const Value t156354 = P14_69712; ({ const Value t156355[] = {Value((a2_69718 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_69713}; invoke(t156354, NM(259), SITE(105025), t156355, uint32_t(5)); }); });
(void)({ const Value t156356 = P14_69712; ({ const Value t156357[] = {listed({listed({Value((a2_69718 - 1.1)), Value(15.6)}), listed({Value((a2_69718 - 1.2)), Value(17.2), Value(a2_69718), Value(18.4)}), listed({Value((a2_69718 + 1.2)), Value(17.2), Value((a2_69718 + 1.1)), Value(15.6)})}), (old2_69716 ? green4_69714 : gold_69715)}; invoke(t156356, NM(596), SITE(105026), t156357, uint32_t(2)); }); });
(void)({ const Value t156358[] = {K_69708, P14_69712, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t156359 = T4_69710; ({ const Value t156360[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t156359, NM(366), SITE(105027), t156360, uint32_t(1)); }); })}; call(G.plant_1610, undefined, t156358, uint32_t(6)); });
if (less(get(L2_69717, NM(79), SITE(105028)), Value(0.01), 1)) {
{
(void)({ const Value t156361[] = {K_69708, ({ const Value t156362 = P14_69712; ({ const Value t156363[] = {Value(0.0)}; invoke(t156362, NM(300), SITE(105029), t156363, uint32_t(1)); }); }), ({ const Value t156364 = P14_69712; ({ const Value t156365[] = {Value(5.0)}; invoke(t156364, NM(367), SITE(105030), t156365, uint32_t(1)); }); }), Value((14.0 * num(get(T4_69710, NM(361), SITE(105031))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_69717, NM(79), SITE(105032)))))}; call(G.glow_1567, undefined, t156361, uint32_t(6)); });
(void)({ const Value t156366[] = {K_69708, P14_69712, listed({listed({listed({Value((a2_69718 - 1.7)), Value(12.9)}), listed({Value((a2_69718 + 1.7)), Value(12.9)})})}), get(G.NEON2_1561, NM(25), SITE(105033)), Value(1.2)}; call(G.tube3_1568, undefined, t156366, uint32_t(5)); });
(void)({ const Value t156367[] = {K_69708, P14_69712, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM16_2701, Value(1.0), Value(2.6)}; call(G.lampRow_1616, undefined, t156367, uint32_t(6)); });
}
}
return undefined;
}
// monkeybridge 87418
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value K_69746 = c[0]; Value i_69747 = c[1]; Value T4_69748 = c[2]; 
const Value t156464 = T4_69748; needObject(t156464); Value r_69749 = get(t156464, NM(313), SITE(105086)); Value y_69750 = add(({ const Value t156465 = K_69746; ({ const Value t156466[] = {Value(3.0), get(i_69747, NM(298), SITE(105087))}; invoke(t156465, NM(420), SITE(105088), t156466, uint32_t(2)); }); }), Value(1.0)); Value P14_69751 = ({ const Value t156467[] = {K_69746, get(T4_69748, NM(300), SITE(105089)), y_69750, get(T4_69748, NM(361), SITE(105090)), get(T4_69748, NM(92), SITE(105091))}; call(G.pen3_1566, undefined, t156467, uint32_t(5)); }); const Value t156468 = K_69746; needObject(t156468); Value c2_69752 = get(t156468, NM(127), SITE(105092));
(void)({ const double t156469 = 0.9; set(c2_69752, NM(147), Value(t156469), SITE(105093)); t156469; });

for (Walk t156470(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156470.next();) { Value a2_69763 = t156470.now();
(void)f11519(add(a2_69763, Value((2.0 * num(({ const Value t156471[] = {Value(double(i32(std::fabs(num(a2_69763))) | i32(0.0)))}; call(r_69749, undefined, t156471, uint32_t(1)); }))))), i_69747, P14_69751, T4_69748);
}
for (Walk t156472(listed({Value((-12.4)), Value(12.2)})); t156472.next();) { Value a2_69764 = t156472.now();
(void)f11519(a2_69764, i_69747, P14_69751, T4_69748);
}
Value wood4_69754 = ({ const Value t156473 = T4_69748; ({ const Value t156474[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156473, NM(366), SITE(105094), t156474, uint32_t(1)); }); }); Value l_69755 = Value(array());
{ double e_69765 = 0.0;
for (; (e_69765 <= 10.0); (e_69765 = (e_69765 + 1.0))) {
(void)({ const Value t156476 = l_69755; ({ const Value t156477[] = {listed({Value(((-11.0) + (e_69765 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_69765 / 10.0) * M_PI)))))})}; invoke(t156476, NM(5), SITE(105095), t156477, uint32_t(1)); }); });
} }
(void)({ const Value t156478 = P14_69751; ({ const Value t156479[] = {listed({l_69755}), wood4_69754, Value(Jmax(1.3, (0.22 * num(get(T4_69748, NM(361), SITE(105096))))))}; invoke(t156478, NM(372), SITE(105097), t156479, uint32_t(3)); }); });
(void)({ const Value t156480 = P14_69751; ({ const Value t156481[] = {({ Arr* t156482 = array(2); t156482->push(({ const Value t156483 = l_69755; ({ const Value t156484[] = {Value(function(w11521, "", 1, {}, 2))}; invoke(t156483, NM(41), SITE(105098), t156484, uint32_t(1)); }); })); spread(t156482, ({ const Value t156485 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156486[] = {Value(function(w11522, "", 1, {l_69755}, 2))}; invoke(t156485, NM(588), SITE(105099), t156486, uint32_t(1)); }); })); Value{t156482}; }), wood4_69754, Value(Jmax(1.0, (0.1 * num(get(T4_69748, NM(361), SITE(105100))))))}; invoke(t156480, NM(372), SITE(105101), t156481, uint32_t(3)); }); });
if ((less(get(get(K_69746, NM(97), SITE(105102)), NM(79), SITE(105103)), Value(0.75), 0) && less(get(T4_69748, NM(361), SITE(105104)), Value(1.6), 1))) {
{
double u_69769 = (0.5 + (0.42 * std::sin((num(get(K_69746, NM(90), SITE(105105))) * 0.12)))); double a2_69770 = ((-11.0) + (22.0 * u_69769)); double b_69771 = (1.4 + (2.0 * std::sin((u_69769 * M_PI)))); Value Q_69772 = ({ const Value t156487[] = {K_69746, ({ const Value t156488 = P14_69751; ({ const Value t156489[] = {Value(a2_69770)}; invoke(t156488, NM(300), SITE(105106), t156489, uint32_t(1)); }); }), ({ const Value t156490 = P14_69751; ({ const Value t156491[] = {Value(b_69771)}; invoke(t156490, NM(367), SITE(105107), t156491, uint32_t(1)); }); }), get(T4_69748, NM(361), SITE(105108)), get(T4_69748, NM(92), SITE(105109)), Value(((std::cos((num(get(K_69746, NM(90), SITE(105110))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t156487, uint32_t(6)); }); double s2_69773 = (std::sin((num(get(K_69746, NM(90), SITE(105111))) * 3.0)) * 0.2);
(void)({ const Value t156492 = Q_69772; ({ const Value t156493[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_69773), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_69773)), Value(0.0)})})}), ({ const Value t156494 = T4_69748; ({ const Value t156495[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156494, NM(366), SITE(105112), t156495, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_69748, NM(361), SITE(105113))))))}; invoke(t156492, NM(372), SITE(105114), t156493, uint32_t(3)); }); });
(void)({ const Value t156496 = Q_69772; ({ const Value t156497[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156498 = T4_69748; ({ const Value t156499[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156498, NM(366), SITE(105115), t156499, uint32_t(1)); }); })}; invoke(t156496, NM(129), SITE(105116), t156497, uint32_t(2)); }); });
(void)({ const Value t156500[] = {K_69746, ({ const Value t156501 = Q_69772; ({ const Value t156502[] = {Value(0.0)}; invoke(t156501, NM(300), SITE(105117), t156502, uint32_t(1)); }); }), ({ const Value t156503 = Q_69772; ({ const Value t156504[] = {Value(0.0)}; invoke(t156503, NM(367), SITE(105118), t156504, uint32_t(1)); }); }), get(T4_69748, NM(361), SITE(105119)), Value(1.66), Value(0.27), get(i_69747, NM(298), SITE(105120))}; call(G.cone3_1607, undefined, t156500, uint32_t(7)); });
}
}
(void)({ const Value t156505[] = {K_69746, P14_69751, Value((2.0 + (3.0 * std::sin((num(get(K_69746, NM(90), SITE(105121))) * 0.06))))), Value(5.0), ({ const Value t156506 = T4_69748; ({ const Value t156507[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156506, NM(366), SITE(105122), t156507, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t156505, uint32_t(5)); });
if (less(get(get(K_69746, NM(97), SITE(105123)), NM(79), SITE(105124)), Value(0.01), 1)) {
(void)({ const Value t156508[] = {K_69746, P14_69751, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_1603, Value(0.8), Value(2.4)}; call(G.lampRow_1616, undefined, t156508, uint32_t(6)); });
}
return undefined;
}
// function 87433
Value w11522(const Call& c) { (void)c;   const Value l_69755 = c.fn->held_()[0];  Value e_69768 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_69755, e_69768), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_69755, e_69768), 0.0), Value(0.3)), add(element(element(l_69755, e_69768), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_69755, e_69768), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_69755, e_69768), 0.0)) - 0.3)), add(element(element(l_69755, e_69768), 1.0), Value(1.2))})})});
}
// cyclos 87447
Value w11525(const Call& c) { Globals& G = *now_; (void)c;     Value K_69777 = c[0]; Value q2_69778 = c[1]; Value T4_69779 = c[2]; 
Value f3_69780 = get(T4_69779, NM(74), SITE(105135)); bool ride4_69781 = less(({ const Value t156524 = T4_69779; ({ const Value t156525[] = {Value(1.0)}; invoke(t156524, NM(313), SITE(105136), t156525, uint32_t(1)); }); }), Value(0.5), 0); double n3_69782 = (ride4_69781 ? 2.0 : 3.0);
{ double j_69783 = 0.0;
for (; (j_69783 < n3_69782); (j_69783 = (j_69783 + 1.0))) {
{
double dir_69784 = (less(({ const Value t156527 = T4_69779; ({ const Value t156528[] = {Value(2.0)}; invoke(t156527, NM(313), SITE(105137), t156528, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69785 = (ride4_69781 ? (Jmod((Jmod(({ double t156532 = ({ double t156529 = (num(get(K_69777, NM(90), SITE(105138))) * 1.9); (t156529 + (j_69783 * 5.0)); }); (t156532 + (num(({ const Value t156530 = T4_69779; ({ const Value t156531[] = {Value(3.0)}; invoke(t156530, NM(313), SITE(105139), t156531, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_69783 * 2.7) - 3.0)); Value X_69786 = add(get(q2_69778, NM(283), SITE(105140)), Value((dir_69784 * u_69785))); const Value t156534 = listOf(({ const Value t156533[] = {K_69777, X_69786, get(q2_69778, NM(298), SITE(105141))}; call(G.foot3_1608, undefined, t156533, uint32_t(3)); })); Value x_69787 = element(t156534, 0.0); Value y_69788 = element(t156534, 1.0); Value m3_69789 = element(t156534, 2.0); Value P14_69790 = ({ const Value t156535[] = {K_69777, x_69787, y_69788, m3_69789, get(T4_69779, NM(365), SITE(105142)), Value(dir_69784)}; call(G.pen3_1566, undefined, t156535, uint32_t(6)); }); Value a2_69791 = get(get(K_69777, NM(127), SITE(105143)), NM(72), SITE(105144));
if (ride4_69781) {
(void)({ Value t156538 = get(K_69777, NM(127), SITE(105145)); ({ const double t156537 = (num(a2_69791) * num(({ const Value t156536[] = {Value(std::fabs(u_69785)), Value(36.0), Value(31.0)}; call(G.ease_27, undefined, t156536, uint32_t(3)); }))); set(t156538, NM(72), Value(t156537), SITE(105146)); t156537; }); });
}
(void)({ const double t156539 = 0.9; set(get(K_69777, NM(127), SITE(105147)), NM(147), Value(t156539), SITE(105148)); t156539; });
for (Walk t156540(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156540.next();) { const Value t156541 = listOf(t156540.now()); Value b_69793 = element(t156541, 0.0); Value R3_69794 = element(t156541, 1.0);
{
(void)({ const Value t156542 = P14_69790; ({ const Value t156543[] = {b_69793, R3_69794, R3_69794, null, Value(true)}; invoke(t156542, NM(130), SITE(105149), t156543, uint32_t(5)); }); });
if (less(m3_69789, Value(7.0), 1)) {
{ double e_69795 = 0.0;
for (; (e_69795 < 3.0); (e_69795 = (e_69795 + 1.0))) {
{
double g_69796 = ({ double t156546 = (({ double t156545 = e_69795; (t156545 * G.TAU50_2699); }) / 6.0); (t156546 + (ride4_69781 ? (u_69785 / num(R3_69794)) : 0.0)); });
(void)({ const Value t156547 = P14_69790; ({ const Value t156548[] = {listed({listed({listed({Value((num(b_69793) - (std::cos(g_69796) * num(R3_69794)))), Value((num(R3_69794) - (std::sin(g_69796) * num(R3_69794))))}), listed({add(b_69793, Value((std::cos(g_69796) * num(R3_69794)))), add(R3_69794, Value((std::sin(g_69796) * num(R3_69794))))})})}), ({ const Value t156549 = K_69777; ({ const Value t156550[] = {get(K_69777, NM(92), SITE(105150)), Value(0.4)}; invoke(t156549, NM(359), SITE(105151), t156550, uint32_t(2)); }); }), Value(0.5)}; invoke(t156547, NM(372), SITE(105152), t156548, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156551 = P14_69790; ({ const Value t156552[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156553[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_69780, undefined, t156553, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69789))))}; invoke(t156551, NM(372), SITE(105153), t156552, uint32_t(3)); }); });
(void)({ const Value t156554 = P14_69790; ({ const Value t156555[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156556[] = {({ Value t156558 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156558, Jmod(double(i32(num(({ Value t156557 = get(q2_69778, NM(302), SITE(105154)); add(t156557, Value(j_69783)); }))) & i32(255.0)), 3.0)); })}; call(f3_69780, undefined, t156556, uint32_t(1)); })}; invoke(t156554, NM(596), SITE(105155), t156555, uint32_t(2)); }); });
(void)({ const Value t156559 = P14_69790; ({ const Value t156560[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156561[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_69780, undefined, t156561, uint32_t(1)); })}; invoke(t156559, NM(596), SITE(105156), t156560, uint32_t(2)); }); });
if ((ride4_69781 || (j_69783 == 0.0))) {
{
(void)({ const Value t156562 = P14_69790; ({ const Value t156563[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156564[] = {({ Value t156565 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156565, double(i32(num(get(q2_69778, NM(302), SITE(105157)))) & i32(1.0))); })}; call(f3_69780, undefined, t156564, uint32_t(1)); })}; invoke(t156562, NM(129), SITE(105158), t156563, uint32_t(2)); }); });
(void)({ const Value t156566 = P14_69790; ({ const Value t156567[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156568[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_69780, undefined, t156568, uint32_t(1)); })}; invoke(t156566, NM(130), SITE(105159), t156567, uint32_t(4)); }); });
}
}
double s2_69792 = (ride4_69781 ? (std::sin((u_69785 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156569 = P14_69790; ({ const Value t156570[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_69792))}), listed({Value((-0.62)), Value((0.26 + s2_69792))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_69792))}), listed({Value((-0.54)), Value((0.26 - s2_69792))})})}), ({ const Value t156571[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_69780, undefined, t156571, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_69789))))}; invoke(t156569, NM(372), SITE(105160), t156570, uint32_t(3)); }); });
(void)({ const Value t156572 = P14_69790; ({ const Value t156573[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156574[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_69780, undefined, t156574, uint32_t(1)); })}; invoke(t156572, NM(129), SITE(105161), t156573, uint32_t(2)); }); });
(void)({ const Value t156575 = P14_69790; ({ const Value t156576[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156577[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_69780, undefined, t156577, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_69789))))}; invoke(t156575, NM(372), SITE(105162), t156576, uint32_t(3)); }); });
if (less(m3_69789, Value(3.0), 1)) {
(void)({ const Value t156578[] = {K_69777, ({ const Value t156579 = P14_69790; ({ const Value t156580[] = {Value((-0.6))}; invoke(t156579, NM(300), SITE(105163), t156580, uint32_t(1)); }); }), y_69788, m3_69789, Value(1.84), Value(0.24)}; call(G.cone3_1607, undefined, t156578, uint32_t(6)); });
}
(void)({ const Value t156581 = P14_69790; ({ const Value t156582[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156583[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69780, undefined, t156583, uint32_t(1)); }), Value(false)}; invoke(t156581, NM(130), SITE(105164), t156582, uint32_t(5)); }); });
(void)({ const Value t156584 = a2_69791; set(get(K_69777, NM(127), SITE(105165)), NM(72), t156584, SITE(105166)); t156584; });
}
} }
return undefined;
}
// dragonboat 87775
Value w11547(const Call& c) { Globals& G = *now_; (void)c;     Value K_70011 = c[0]; Value q2_70012 = c[1]; Value T4_70013 = c[2]; 
Value river4_70014 = ({ const Value t157224 = ({ Value t157221; t157221 = ({ const Value t157223 = get(({ Value t157222 = get(K_70011, NM(487), SITE(105602)); element(t157222, get(K_70011, NM(488), SITE(105603))); }), NM(536), SITE(105604)); if (t157223.none()) goto L157220; get(t157223, NM(537), SITE(105605)); }); L157220: t157221; }); truthy(t157224) ? t157224 : Value(0.0); }); Value z_70015 = get(q2_70012, NM(298), SITE(105606)); double dir_70016 = (less(({ const Value t157225 = T4_70013; ({ const Value t157226[] = {Value(1.0)}; invoke(t157225, NM(313), SITE(105607), t157226, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70017 = (Jmod((Jmod(({ double t157229 = (num(get(K_70011, NM(90), SITE(105608))) * 3.4); (t157229 + (num(({ const Value t157227 = T4_70013; ({ const Value t157228[] = {Value(2.0)}; invoke(t157227, NM(313), SITE(105609), t157228, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70018 = ({ Value t157230 = get(K_70011, NM(101), SITE(105610)); (num(t157230) / num(add(z_70015, get(K_70011, NM(409), SITE(105611))))); }); Value P14_70019 = ({ const Value t157231[] = {K_70011, ({ const Value t157232 = K_70011; ({ const Value t157233[] = {add(get(q2_70012, NM(283), SITE(105612)), Value((dir_70016 * u_70017))), z_70015}; invoke(t157232, NM(419), SITE(105613), t157233, uint32_t(2)); }); }), ({ const Value t157234 = K_70011; ({ const Value t157235[] = {river4_70014, z_70015}; invoke(t157234, NM(420), SITE(105614), t157235, uint32_t(2)); }); }), Value(m3_70018), get(T4_70013, NM(365), SITE(105615)), Value(dir_70016)}; call(G.pen3_1566, undefined, t157231, uint32_t(6)); }); Value f3_70020 = get(T4_70013, NM(74), SITE(105616)); double b_70021 = (num(get(K_70011, NM(90), SITE(105617))) * 5.4); const Value t157236 = K_70011; needObject(t157236); Value c2_70022 = get(t157236, NM(127), SITE(105618)); Value a2_70023 = get(c2_70022, NM(72), SITE(105619));
(void)({ const double t157238 = (num(a2_70023) * num(({ const Value t157237[] = {Value(std::fabs(u_70017)), Value(64.0), Value(54.0)}; call(G.ease_27, undefined, t157237, uint32_t(3)); }))); set(c2_70022, NM(72), Value(t157238), SITE(105620)); t157238; });
(void)({ const double t157239 = 0.9; set(c2_70022, NM(147), Value(t157239), SITE(105621)); t157239; });
(void)({ const Value t157240[] = {K_70011, ({ const Value t157241 = P14_70019; ({ const Value t157242[] = {Value(0.0)}; invoke(t157241, NM(300), SITE(105622), t157242, uint32_t(1)); }); }), ({ const Value t157243 = P14_70019; ({ const Value t157244[] = {Value(0.0)}; invoke(t157243, NM(367), SITE(105623), t157244, uint32_t(1)); }); }), Value((19.0 * m3_70018)), Value((0.8 * m3_70018))}; call(G.mirrorOf_1613, undefined, t157240, uint32_t(5)); });
(void)({ const Value t157245 = P14_70019; ({ const Value t157246[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t157247[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70020, undefined, t157247, uint32_t(1)); })}; invoke(t157245, NM(596), SITE(105624), t157246, uint32_t(2)); }); });
(void)({ const Value t157248 = P14_70019; ({ const Value t157249[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t157250[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70020, undefined, t157250, uint32_t(1)); }), Value(1.2)}; invoke(t157248, NM(372), SITE(105625), t157249, uint32_t(3)); }); });
(void)({ const Value t157251 = P14_70019; ({ const Value t157252[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t157253[] = {listed({Value(78.0), Value(150.0), Value(104.0)})}; call(f3_70020, undefined, t157253, uint32_t(1)); })}; invoke(t157251, NM(596), SITE(105626), t157252, uint32_t(2)); }); });
(void)({ const Value t157254 = P14_70019; ({ const Value t157255[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t157256[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70020, undefined, t157256, uint32_t(1)); }), Value(1.4)}; invoke(t157254, NM(372), SITE(105627), t157255, uint32_t(3)); }); });
(void)({ const Value t157257 = P14_70019; ({ const Value t157258[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t157259[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70020, undefined, t157259, uint32_t(1)); }), Value(false)}; invoke(t157257, NM(130), SITE(105628), t157258, uint32_t(5)); }); });
{ double e_70024 = 0.0;
for (; (e_70024 < 9.0); (e_70024 = (e_70024 + 1.0))) {
{
double x_70025 = ((-6.4) + (e_70024 * 1.45)); double s2_70026 = (std::sin(b_70021) * 0.3);
(void)({ const Value t157261 = P14_70019; ({ const Value t157262[] = {listed({listed({Value((x_70025 - 0.2)), Value(0.5)}), listed({Value(((x_70025 - 0.08) + (s2_70026 * 0.5))), Value(1.24)}), listed({Value(((x_70025 + 0.22) + (s2_70026 * 0.5))), Value(1.24)}), listed({Value((x_70025 + 0.22)), Value(0.5)})}), ({ const Value t157263[] = {(truthy(double(i32(e_70024) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70020, undefined, t157263, uint32_t(1)); }), Value(false)}; invoke(t157261, NM(129), SITE(105629), t157262, uint32_t(3)); }); });
(void)({ const Value t157264 = P14_70019; ({ const Value t157265[] = {Value(((x_70025 + 0.1) + (s2_70026 * 0.6))), Value(1.42), Value(0.13), ({ const Value t157266[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70020, undefined, t157266, uint32_t(1)); }), Value(false)}; invoke(t157264, NM(130), SITE(105630), t157265, uint32_t(5)); }); });
(void)({ const Value t157267 = P14_70019; ({ const Value t157268[] = {listed({listed({listed({Value(((x_70025 + 0.2) + (s2_70026 * 0.5))), Value(1.1)}), listed({Value(((x_70025 + 0.5) + (s2_70026 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70021))))))})})}), get(T4_70013, NM(365), SITE(105631)), Value(1.0)}; invoke(t157267, NM(372), SITE(105632), t157268, uint32_t(3)); }); });
}
} }
(void)({ const Value t157269 = a2_70023; set(c2_70022, NM(72), t157269, SITE(105633)); t157269; });
return undefined;
}
// species 89591
Value w11709(const Call& c) { (void)c;     Value r_70992 = c[0]; 
return (less(r_70992, Value(0.2), 0) ? listed({TX(7469), Value(7.0), Value(14.0)}) : (less(r_70992, Value(0.36), 0) ? listed({TX(7541), Value(7.0), Value(13.0)}) : (less(r_70992, Value(0.58), 0) ? listed({TX(7537), Value(7.0), Value(13.0)}) : (less(r_70992, Value(0.72), 0) ? listed({TX(7449), Value(8.0), Value(15.0)}) : (less(r_70992, Value(0.9), 0) ? listed({TX(7542), Value(1.8), Value(3.6)}) : listed({TX(7538), Value(2.0), Value(4.0)}))))));
}
// species 90314
Value w11733(const Call& c) { (void)c;     Value r_71018 = c[0]; 
return (less(r_71018, Value(0.34), 0) ? listed({TX(2126), Value(3.0), Value(6.0)}) : (less(r_71018, Value(0.48), 0) ? listed({TX(54), Value(5.0), Value(9.0)}) : (less(r_71018, Value(0.62), 0) ? listed({TX(7453), Value(5.0), Value(9.0)}) : (less(r_71018, Value(0.7), 0) ? listed({TX(7518), Value(7.0), Value(12.0)}) : (less(r_71018, Value(0.92), 0) ? listed({TX(1595), Value(0.5), Value(1.2)}) : listed({TX(1692), Value(0.8), Value(1.8)}))))));
}
// eve3 91065
Value w11819(const Call& c) { (void)c;     Value e_71297 = c[0]; 
return Value(less(get(e_71297, NM(79), SITE(107513)), Value(0.3), 1));
}
// function 91908
Value w11860(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71408 = c.fn->held_()[0];  Value K_71409 = c[0]; Value i_71410 = c[1]; Value T4_71411 = c[2]; 
if ((({ Value t160673 = ({ const Value t160667 = get(K_71409, NM(287), SITE(107554)); ({ const Value t160668[] = {Value((num(get(i_71410, NM(283), SITE(107555))) - 14.0)), get(i_71410, NM(298), SITE(107556))}; invoke(t160667, NM(6), SITE(107557), t160668, uint32_t(2)); }); }); Value t160674 = ({ const Value t160669 = get(K_71409, NM(287), SITE(107558)); ({ const Value t160670[] = {get(i_71410, NM(283), SITE(107559)), get(i_71410, NM(298), SITE(107560))}; invoke(t160669, NM(6), SITE(107561), t160670, uint32_t(2)); }); }); Jmin(Jmin(num(t160673), num(t160674)), num(({ const Value t160671 = get(K_71409, NM(287), SITE(107562)); ({ const Value t160672[] = {add(get(i_71410, NM(283), SITE(107563)), Value(14.0)), get(i_71410, NM(298), SITE(107564))}; invoke(t160671, NM(6), SITE(107565), t160672, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160675 = f3_71408; ({ const Value t160676[] = {get(G.asia_2857, NM(1334), SITE(107566)), K_71409, i_71410, T4_71411}; invoke(t160675, NM(63), SITE(107567), t160676, uint32_t(4)); }); });
}
return undefined;
}
// royal 91970
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71466 = c[0]; 
Value m3_71467 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_71469 = 0.0;
for (; (i_71469 < 10.0); (i_71469 = (i_71469 + 1.0))) {
{
Value a2_71470 = ({ Value t160753 = ({ const Value t160751[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_71469 / 9.0))}; call(G.mix_25, undefined, t160751, uint32_t(3)); }); add(t160753, Value((0.1 * (num(({ const Value t160752[] = {s2_71466, Value(i_71469)}; call(G.hash_28, undefined, t160752, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t160754 = m3_71467; ({ const Value t160755[] = {({ const Value t160756[] = {Value(0.0), Value(0.84), a2_71470, Value((0.19 + (0.03 * num(({ const Value t160757[] = {s2_71466, Value(i_71469), Value(2.0)}; call(G.hash_28, undefined, t160757, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_71470)))))), Value(0.03)}; call(G.frond_1581, undefined, t160756, uint32_t(6)); })}; invoke(t160754, NM(5), SITE(107641), t160755, uint32_t(1)); }); });
}
} }
Value g_71468 = ({ const Value t160758[] = {m3_71467}; call(G.many_1576, undefined, t160758, uint32_t(1)); });
(void)({ const Value t160759 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_71468, NM(356), t160759, SITE(107642)); t160759; });
(void)({ const double t160760 = 13.0; set(g_71468, NM(1400), Value(t160760), SITE(107643)); t160760; });
(void)({ const Value t160761 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_71468, NM(449), t160761, SITE(107644)); t160761; });
return g_71468;
}
// roadboards 93151
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value K_72053 = c[0]; Value i_72054 = c[1]; Value T4_72055 = c[2]; 
const Value t162617 = T4_72055; needObject(t162617); Value r_72056 = get(t162617, NM(313), SITE(108702)); Value P14_72057 = ({ const Value t162618[] = {K_72053, i_72054, T4_72055}; call(G.begin2_2871, undefined, t162618, uint32_t(3)); }); Value mat5_72058 = ({ const Value t162619[] = {K_72053}; call(G.near6_1563, undefined, t162619, uint32_t(1)); }); const Value t162620 = K_72053; needObject(t162620); Value c2_72059 = get(t162620, NM(127), SITE(108703)); Value L2_72060 = get(t162620, NM(97), SITE(108704));
{ double j_72061 = 0.0;
for (; (j_72061 < 3.0); (j_72061 = (j_72061 + 1.0))) {
{
double a2_72062 = ((-22.0) + (j_72061 * 17.0)); double h4_72063 = (5.0 + (2.0 * num(({ const Value t162622[] = {Value(j_72061)}; call(r_72056, undefined, t162622, uint32_t(1)); })))); double k_72064 = Jmod(num(({ Value t162623 = get(i_72054, NM(296), SITE(108705)); add(t162623, Value((j_72061 * 3.0))); })), 9.0); Value back4_72065 = ({ const Value t162624[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72064)}; call(mat5_72058, undefined, t162624, uint32_t(1)); });
(void)({ const Value t162625 = P14_72057; ({ const Value t162626[] = {listed({listed({listed({Value((a2_72062 + 2.5)), Value(0.0)}), listed({Value((a2_72062 + 2.5)), Value(h4_72063)})}), listed({listed({Value((a2_72062 + 10.5)), Value(0.0)}), listed({Value((a2_72062 + 10.5)), Value(h4_72063)})})}), ({ const Value t162627[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72058, undefined, t162627, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72057, NM(361), SITE(108706))))))}; invoke(t162625, NM(372), SITE(108707), t162626, uint32_t(3)); }); });
(void)({ const Value t162628 = P14_72057; ({ const Value t162629[] = {Value(a2_72062), Value(h4_72063), Value(13.0), Value(4.6), back4_72065}; invoke(t162628, NM(259), SITE(108708), t162629, uint32_t(5)); }); });
Value t_72066 = element(listed({listed({TX(7671), TX(7672)}), listed({TX(7673), TX(7674)}), listed({TX(7675), TX(7676)}), listed({TX(7660), TX(7677)}), listed({TX(7678), TX(7679)}), listed({TX(7680), TX(7681)}), listed({TX(7682), TX(7683)}), listed({TX(7684), TX(7685)}), listed({TX(7686), TX(7687)})}), k_72064); Value dark4_72067 = (truthy(({ const Value t162630 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162631[] = {Value(k_72064)}; invoke(t162630, NM(401), SITE(108709), t162631, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162632 = P14_72057; ({ const Value t162633[] = {element(t_72066, 0.0), Value((a2_72062 + 6.5)), Value((h4_72063 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72066, 0.0), SITE(108710)))))), ({ const Value t162634 = K_72053; ({ const Value t162635[] = {dark4_72067, Value(0.97)}; invoke(t162634, NM(359), SITE(108711), t162635, uint32_t(2)); }); })}; invoke(t162632, NM(60), SITE(108712), t162633, uint32_t(5)); }); });
(void)({ const Value t162636 = P14_72057; ({ const Value t162637[] = {element(t_72066, 1.0), Value((a2_72062 + 6.5)), Value((h4_72063 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72066, 1.0), SITE(108713)))))), ({ const Value t162638 = K_72053; ({ const Value t162639[] = {dark4_72067, Value(0.9)}; invoke(t162638, NM(359), SITE(108714), t162639, uint32_t(2)); }); })}; invoke(t162636, NM(60), SITE(108715), t162637, uint32_t(5)); }); });
if (less(get(L2_72060, NM(79), SITE(108716)), Value(0.02), 1)) {
{
(void)({ const Value t162642 = ({ const Value t162640 = K_72053; ({ const Value t162641[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L2_72060, NM(79), SITE(108717)))))}; invoke(t162640, NM(359), SITE(108718), t162641, uint32_t(2)); }); }); set(c2_72059, NM(49), t162642, SITE(108719)); t162642; });
(void)({ const Value t162643 = c2_72059; ({ const Value t162644[] = {({ const Value t162645 = P14_72057; ({ const Value t162646[] = {Value(a2_72062)}; invoke(t162645, NM(300), SITE(108720), t162646, uint32_t(1)); }); }), ({ const Value t162647 = P14_72057; ({ const Value t162648[] = {Value((h4_72063 + 4.6))}; invoke(t162647, NM(367), SITE(108721), t162648, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72057, NM(361), SITE(108722))))), Value((4.6 * num(get(P14_72057, NM(361), SITE(108723)))))}; invoke(t162643, NM(73), SITE(108724), t162644, uint32_t(4)); }); });
}
}
(void)({ const Value t162649[] = {K_72053, P14_72057, listed({listed({Value((a2_72062 + 2.0)), Value((h4_72063 - 0.3))}), listed({Value((a2_72062 + 6.5)), Value((h4_72063 - 0.3))}), listed({Value((a2_72062 + 11.0)), Value((h4_72063 - 0.3))})}), G.WARM18_2861, Value(1.0), Value(1.6)}; call(G.lampRow_1616, undefined, t162649, uint32_t(6)); });
}
} }
return undefined;
}
// function 93608
Value w11999(const Call& c) { (void)c;   const Value K_72396 = c.fn->held_()[0]; const Value q2_72397 = c.fn->held_()[1];  Value X_72400 = c[0]; 
return ({ const Value t163574 = get(K_72396, NM(287), SITE(109293)); ({ const Value t163575[] = {X_72400, get(q2_72397, NM(298), SITE(109294))}; invoke(t163574, NM(6), SITE(109295), t163575, uint32_t(2)); }); });
}
// boatforsale 93701
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value K_72467 = c[0]; Value q2_72468 = c[1]; Value T4_72469 = c[2]; 
Value P14_72470 = ({ const Value t163778[] = {K_72467, T4_72469}; call(G.small6_2872, undefined, t163778, uint32_t(2)); }); Value f3_72471 = get(T4_72469, NM(74), SITE(109437));
Value steel_72472 = ({ const Value t163779[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72471, undefined, t163779, uint32_t(1)); });
(void)({ const Value t163780 = P14_72470; ({ const Value t163781[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72472}; invoke(t163780, NM(259), SITE(109438), t163781, uint32_t(5)); }); });
(void)({ const Value t163782 = P14_72470; ({ const Value t163783[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72472, Value(Jmax(1.4, (0.07 * num(get(P14_72470, NM(361), SITE(109439))))))}; invoke(t163782, NM(372), SITE(109440), t163783, uint32_t(3)); }); });
(void)({ const Value t163784[] = {K_72467, ({ const Value t163785[] = {K_72467, ({ const Value t163786 = P14_72470; ({ const Value t163787[] = {Value(0.0)}; invoke(t163786, NM(300), SITE(109441), t163787, uint32_t(1)); }); }), ({ const Value t163788 = P14_72470; ({ const Value t163789[] = {Value(0.62)}; invoke(t163788, NM(367), SITE(109442), t163789, uint32_t(1)); }); }), get(P14_72470, NM(361), SITE(109443)), get(P14_72470, NM(365), SITE(109444))}; call(G.pen3_1566, undefined, t163785, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163790[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72471, undefined, t163790, uint32_t(1)); }), made(SHAPE(469), {Value(0.9)})}; call(G.boat2_2858, undefined, t163784, uint32_t(6)); });
(void)({ const Value t163791 = P14_72470; ({ const Value t163792[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163793[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72471, undefined, t163793, uint32_t(1)); })}; invoke(t163791, NM(130), SITE(109445), t163792, uint32_t(4)); }); });
(void)({ const Value t163794 = P14_72470; ({ const Value t163795[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163796[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72471, undefined, t163796, uint32_t(1)); })}; invoke(t163794, NM(130), SITE(109446), t163795, uint32_t(4)); }); });
(void)({ const Value t163797 = P14_72470; ({ const Value t163798[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72472}; invoke(t163797, NM(129), SITE(109447), t163798, uint32_t(2)); }); });
(void)({ const Value t163799 = P14_72470; ({ const Value t163800[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163801[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72471, undefined, t163801, uint32_t(1)); })}; invoke(t163799, NM(129), SITE(109448), t163800, uint32_t(2)); }); });
(void)({ const Value t163802 = P14_72470; ({ const Value t163803[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163804[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72471, undefined, t163804, uint32_t(1)); })}; invoke(t163802, NM(259), SITE(109449), t163803, uint32_t(5)); }); });
(void)({ const Value t163805 = P14_72470; ({ const Value t163806[] = {TX(7721), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163807 = K_72467; ({ const Value t163808[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163807, NM(359), SITE(109450), t163808, uint32_t(1)); }); })}; invoke(t163805, NM(60), SITE(109451), t163806, uint32_t(5)); }); });
return undefined;
}
// front2 96707
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value K_74031 = c[0]; 
Value sd_74032 = get(get(K_74031, NM(308), SITE(112077)), NM(296), SITE(112078)); double z_74033 = 60.0;
(void)({ const Value t168445[] = {K_74031, Value(64.0), Value(G.BLOCK2_2990), Value(function(w12261, "", 2, {K_74031, sd_74032}, 2))}; call(G.each3_2997, undefined, t168445, uint32_t(4)); });
(void)({ const Value t168446[] = {K_74031, Value(z_74033), Value(18.0), Value(function(w12262, "", 3, {sd_74032, K_74031, Value(z_74033)}, 2))}; call(G.each3_2997, undefined, t168446, uint32_t(4)); });
return undefined;
}
// clear 97690
Value f12330(Value K_74177, Value q2_74178, Value memo2_74175) { 
Value key7_74179 = ({ double t168683 = (num(get(q2_74178, NM(283), SITE(112226))) * 1000.0); add(Value(t168683), get(q2_74178, NM(298), SITE(112227))); });
Value v_74180 = ({ const Value t168684 = memo2_74175; ({ const Value t168685[] = {key7_74179}; invoke(t168684, NM(325), SITE(112228), t168685, uint32_t(1)); }); });
if (({ Value t168686 = v_74180; equal(t168686, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74175, NM(326), SITE(112229)), Value(400.0), 1)) {
(void)({ const Value t168687 = memo2_74175; invoke(t168687, NM(327), SITE(112230), nullptr, uint32_t(0)); });
}
Value eye3_74181 = add(({ const Value t168688 = get(K_74177, NM(308), SITE(112231)); ({ const Value t168689[] = {get(q2_74178, NM(283), SITE(112232))}; invoke(t168688, NM(481), SITE(112233), t168689, uint32_t(1)); }); }), Value(4.6)); double foot7_74183 = ({ double t168691 = f12331(get(q2_74178, NM(298), SITE(112234)), K_74177, q2_74178, eye3_74181); (t168691 + (0.35 / num(({ Value t168690 = get(q2_74178, NM(298), SITE(112235)); add(t168690, get(K_74177, NM(409), SITE(112236))); })))); });
(void)(v_74180 = Value(true));
{ double z_74185 = 54.0;
for (; truthy(({ const bool t168694 = ({ double t168693 = z_74185; (t168693 < (num(get(q2_74178, NM(298), SITE(112237))) - 1.0)); }); !t168694 ? Value(t168694) : v_74180; })); (void)(z_74185 = (z_74185 + 3.0))) {
if ((f12331(Value(z_74185), K_74177, q2_74178, eye3_74181) > foot7_74183)) {
(void)(v_74180 = Value(false));
}
} }
(void)({ const Value t168695 = memo2_74175; ({ const Value t168696[] = {key7_74179, v_74180}; invoke(t168695, NM(328), SITE(112238), t168696, uint32_t(2)); }); });
}
}
return v_74180;
}
// trees 98305
Value w12367(const Call& c) { (void)c;     Value K_74386 = c[0]; Value P14_74387 = c[1]; Value l_74388 = c[2]; Value seed2_74389 = c[3]; 
return ({ const Value t169036 = l_74388; ({ const Value t169037[] = {Value(function(w12368, "", 2, {K_74386, P14_74387, seed2_74389}, 2))}; invoke(t169036, NM(12), SITE(112383), t169037, uint32_t(1)); }); });
}
// face2 98358
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value K_74417 = c[0]; Value P14_74418 = c[1]; Value a2_74419 = c[2]; Value b_74420 = c[3]; Value w_74421 = c[4]; Value h4_74422 = c[5]; Value k_74423 = c[6]; Value seed2_74424 = c[7]; 
const Value t169084 = K_74417; needObject(t169084); Value c2_74425 = get(t169084, NM(127), SITE(112400)); Value L2_74426 = get(t169084, NM(97), SITE(112401)); Value t_74427 = add(Value((num(get(K_74417, NM(90), SITE(112402))) * 0.35)), seed2_74424); double n3_74428 = std::floor(num(t_74427)); double u_74429 = (num(t_74427) - n3_74428); double on13_74430 = (0.4 + (0.6 * num(({ const Value t169085[] = {K_74417}; call(G.eve_1652, undefined, t169085, uint32_t(1)); }))));
(void)({ const Value t169086 = P14_74418; ({ const Value t169087[] = {a2_74419, b_74420, w_74421, h4_74422, ({ const Value t169088 = K_74417; ({ const Value t169089[] = {({ const Value t169090 = K_74417; ({ const Value t169091[] = {({ const Value t169092 = L2_74426; ({ const Value t169093[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t169092, NM(393), SITE(112403), t169093, uint32_t(1)); }); }), f12373(n3_74428, seed2_74424), Value(((0.55 * on13_74430) + 0.1))}; invoke(t169090, NM(360), SITE(112404), t169091, uint32_t(3)); }); })}; invoke(t169088, NM(359), SITE(112405), t169089, uint32_t(1)); }); })}; invoke(t169086, NM(259), SITE(112406), t169087, uint32_t(5)); }); });
(void)({ const Value t169094 = c2_74425; invoke(t169094, NM(54), SITE(112407), nullptr, uint32_t(0)); });
(void)({ const Value t169095 = c2_74425; invoke(t169095, NM(148), SITE(112408), nullptr, uint32_t(0)); });
(void)({ const Value t169096 = c2_74425; ({ const Value t169097[] = {({ const Value t169098 = P14_74418; ({ const Value t169099[] = {a2_74419}; invoke(t169098, NM(300), SITE(112409), t169099, uint32_t(1)); }); }), ({ const Value t169100 = P14_74418; ({ const Value t169101[] = {add(b_74420, h4_74422)}; invoke(t169100, NM(367), SITE(112410), t169101, uint32_t(1)); }); }), Value((num(w_74421) * num(get(P14_74418, NM(361), SITE(112411))))), Value((num(h4_74422) * num(get(P14_74418, NM(361), SITE(112412)))))}; invoke(t169096, NM(391), SITE(112413), t169097, uint32_t(4)); }); });
(void)({ const Value t169102 = c2_74425; invoke(t169102, NM(414), SITE(112414), nullptr, uint32_t(0)); });
Value A3_74432 = ({ const Value t169103[] = {add(add(Value(n3_74428), seed2_74424), k_74423), Value(4.0)}; call(G.mod2_1706, undefined, t169103, uint32_t(2)); }); Value B8_74433 = f12373((n3_74428 + 3.0), seed2_74424); Value col_74434 = ({ const Value t169104 = K_74417; ({ const Value t169105[] = {B8_74433, Value(0.9)}; invoke(t169104, NM(359), SITE(112415), t169105, uint32_t(2)); }); }); double up6_74435 = ({ Value t169108 = ({ const Value t169106[] = {Value(u_74429), Value(0.0), Value(0.16)}; call(G.ease_27, undefined, t169106, uint32_t(3)); }); (num(t169108) * (1.0 - num(({ const Value t169107[] = {Value(u_74429), Value(0.9), Value(1.0)}; call(G.ease_27, undefined, t169107, uint32_t(3)); })))); });
if (equal(A3_74432, Value(0.0))) {
{
(void)({ const Value t169109 = P14_74418; ({ const Value t169110[] = {add(a2_74419, Value((num(w_74421) * (0.3 + (0.4 * u_74429))))), add(b_74420, Value((num(h4_74422) * 0.5))), Value((num(h4_74422) * 0.34)), col_74434, Value(false)}; invoke(t169109, NM(130), SITE(112416), t169110, uint32_t(5)); }); });
(void)({ const Value t169111 = P14_74418; ({ const Value t169112[] = {({ Value t169114 = listed({TX(1828), TX(7869), TX(7870), TX(7871)}); element(t169114, ({ const Value t169113[] = {Value(n3_74428), Value(4.0)}; call(G.mod2_1706, undefined, t169113, uint32_t(2)); })); }), add(a2_74419, Value((num(w_74421) / 2.0))), add(b_74420, Value((num(h4_74422) * 0.38))), Value((num(h4_74422) * 0.26)), ({ const Value t169115 = K_74417; ({ const Value t169116[] = {G.WHITE12_1632, Value((0.96 * up6_74435))}; invoke(t169115, NM(359), SITE(112417), t169116, uint32_t(2)); }); })}; invoke(t169111, NM(60), SITE(112418), t169112, uint32_t(5)); }); });
}
} else {
if (equal(A3_74432, Value(1.0))) {
{
{ double e_74437 = 0.0;
for (; (e_74437 < 5.0); (e_74437 = (e_74437 + 1.0))) {
{
double x_74438 = ({ Value t169118 = add(a2_74419, Value(((Jmod(((e_74437 / 5.0) + (u_74429 * 0.3)), 1.0) * num(w_74421)) * 1.3))); (num(t169118) - (num(w_74421) * 0.15)); });
(void)({ const Value t169119 = P14_74418; ({ const Value t169120[] = {listed({listed({Value(x_74438), b_74420}), listed({Value((x_74438 + (num(w_74421) * 0.12))), b_74420}), listed({Value((x_74438 + (num(w_74421) * 0.26))), add(b_74420, h4_74422)}), listed({Value((x_74438 + (num(w_74421) * 0.14))), add(b_74420, h4_74422)})}), ({ const Value t169121 = K_74417; ({ const Value t169122[] = {f12373((n3_74428 + e_74437), seed2_74424), Value(0.6)}; invoke(t169121, NM(359), SITE(112419), t169122, uint32_t(2)); }); }), Value(false)}; invoke(t169119, NM(129), SITE(112420), t169120, uint32_t(3)); }); });
}
} }
(void)({ const Value t169123 = P14_74418; ({ const Value t169124[] = {({ Value t169126 = listed({TX(7872), TX(7873), TX(7874), TX(1812)}); element(t169126, ({ const Value t169125[] = {Value(n3_74428), Value(4.0)}; call(G.mod2_1706, undefined, t169125, uint32_t(2)); })); }), add(a2_74419, Value((num(w_74421) / 2.0))), add(b_74420, Value((num(h4_74422) * 0.34))), Value((num(h4_74422) * 0.36)), ({ const Value t169127 = K_74417; ({ const Value t169128[] = {G.WHITE12_1632, Value((0.96 * up6_74435))}; invoke(t169127, NM(359), SITE(112421), t169128, uint32_t(2)); }); })}; invoke(t169123, NM(60), SITE(112422), t169124, uint32_t(5)); }); });
}
} else {
if (equal(A3_74432, Value(2.0))) {
{
(void)({ const Value t169129 = P14_74418; ({ const Value t169130[] = {listed({listed({a2_74419, b_74420}), listed({add(a2_74419, Value((num(w_74421) * 0.3))), add(b_74420, Value((num(h4_74422) * 0.62)))}), listed({add(a2_74419, Value((num(w_74421) * 0.46))), add(b_74420, Value((num(h4_74422) * 0.4)))}), listed({add(a2_74419, Value((num(w_74421) * 0.7))), add(b_74420, Value((num(h4_74422) * 0.8)))}), listed({add(a2_74419, w_74421), add(b_74420, Value((num(h4_74422) * 0.3)))}), listed({add(a2_74419, w_74421), b_74420})}), col_74434, Value(false)}; invoke(t169129, NM(129), SITE(112423), t169130, uint32_t(3)); }); });
(void)({ const Value t169131 = P14_74418; ({ const Value t169132[] = {add(a2_74419, Value((num(w_74421) * 0.8))), add(b_74420, Value((num(h4_74422) * 0.74))), Value((num(h4_74422) * 0.1)), ({ const Value t169133 = K_74417; ({ const Value t169134[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t169133, NM(359), SITE(112424), t169134, uint32_t(2)); }); }), Value(false)}; invoke(t169131, NM(130), SITE(112425), t169132, uint32_t(5)); }); });
(void)({ const Value t169135 = P14_74418; ({ const Value t169136[] = {TX(7875), add(a2_74419, Value((num(w_74421) * 0.4))), add(b_74420, Value((num(h4_74422) * 0.12))), Value((num(h4_74422) * 0.2)), ({ const Value t169137 = K_74417; ({ const Value t169138[] = {G.WHITE12_1632, Value((0.96 * up6_74435))}; invoke(t169137, NM(359), SITE(112426), t169138, uint32_t(2)); }); })}; invoke(t169135, NM(60), SITE(112427), t169136, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t169139 = P14_74418; ({ const Value t169140[] = {add(a2_74419, Value((num(w_74421) * 0.3))), add(b_74420, Value((num(h4_74422) * 0.46))), Value((num(h4_74422) * 0.22)), ({ const Value t169141 = K_74417; ({ const Value t169142[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t169141, NM(359), SITE(112428), t169142, uint32_t(2)); }); }), Value(false)}; invoke(t169139, NM(130), SITE(112429), t169140, uint32_t(5)); }); });
(void)({ const Value t169143 = P14_74418; ({ const Value t169144[] = {listed({listed({add(a2_74419, Value((num(w_74421) * 0.16))), b_74420}), listed({add(a2_74419, Value((num(w_74421) * 0.18))), add(b_74420, Value((num(h4_74422) * 0.3))), add(a2_74419, Value((num(w_74421) * 0.3))), add(b_74420, Value((num(h4_74422) * 0.3)))}), listed({add(a2_74419, Value((num(w_74421) * 0.44))), add(b_74420, Value((num(h4_74422) * 0.3))), add(a2_74419, Value((num(w_74421) * 0.46))), b_74420})}), col_74434, Value(false)}; invoke(t169143, NM(596), SITE(112430), t169144, uint32_t(3)); }); });
{
Value x_74439 = add(a2_74419, Value((num(w_74421) * 0.3))); Value y_74440 = add(b_74420, Value((num(h4_74422) * 0.46))); double R3_74441 = (num(h4_74422) * 0.22); Value hair_74442 = ({ const Value t169145 = K_74417; ({ const Value t169146[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t169145, NM(359), SITE(112431), t169146, uint32_t(2)); }); });
(void)({ const Value t169147 = P14_74418; ({ const Value t169148[] = {listed({listed({Value((num(x_74439) - (R3_74441 * 1.08))), Value((num(y_74440) - (R3_74441 * 0.5)))}), listed({Value((num(x_74439) - (R3_74441 * 1.3))), add(y_74440, Value((R3_74441 * 1.2))), x_74439, add(y_74440, Value((R3_74441 * 1.2)))}), listed({add(x_74439, Value((R3_74441 * 1.3))), add(y_74440, Value((R3_74441 * 1.2))), add(x_74439, Value((R3_74441 * 1.08))), Value((num(y_74440) - (R3_74441 * 0.5)))}), listed({add(x_74439, Value((R3_74441 * 0.9))), add(y_74440, Value((R3_74441 * 0.5))), Value((num(x_74439) - (R3_74441 * 0.1))), add(y_74440, Value((R3_74441 * 0.42)))}), listed({Value((num(x_74439) - (R3_74441 * 0.8))), add(y_74440, Value((R3_74441 * 0.46))), Value((num(x_74439) - (R3_74441 * 1.08))), Value((num(y_74440) - (R3_74441 * 0.5)))})}), hair_74442, Value(false)}; invoke(t169147, NM(596), SITE(112432), t169148, uint32_t(3)); }); });
for (Walk t169149(listed({Value((-1.0)), Value(1.0)})); t169149.next();) { Value d_74443 = t169149.now();
(void)({ const Value t169150 = P14_74418; ({ const Value t169151[] = {add(x_74439, Value(((num(d_74443) * R3_74441) * 0.42))), Value((num(y_74440) - (R3_74441 * 0.02))), Value((R3_74441 * 0.09)), hair_74442, Value(false)}; invoke(t169150, NM(130), SITE(112433), t169151, uint32_t(5)); }); });
}
(void)({ const Value t169152 = P14_74418; ({ const Value t169153[] = {listed({listed({listed({Value((num(x_74439) - (R3_74441 * 0.2))), Value((num(y_74440) - (R3_74441 * 0.5)))}), listed({x_74439, Value((num(y_74440) - (R3_74441 * 0.56)))}), listed({add(x_74439, Value((R3_74441 * 0.2))), Value((num(y_74440) - (R3_74441 * 0.5)))})})}), ({ const Value t169154 = K_74417; ({ const Value t169155[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t169154, NM(359), SITE(112434), t169155, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_74441) * num(get(P14_74418, NM(361), SITE(112435))))))}; invoke(t169152, NM(372), SITE(112436), t169153, uint32_t(3)); }); });
}
(void)({ const Value t169156[] = {K_74417, P14_74418, ({ Value t169158 = listed({TX(7876), TX(7877), TX(7878)}); element(t169158, ({ const Value t169157[] = {Value(n3_74428), Value(3.0)}; call(G.mod2_1706, undefined, t169157, uint32_t(2)); })); }), add(a2_74419, Value((num(w_74421) * 0.74))), add(b_74420, Value((num(h4_74422) * 0.94))), Value((num(h4_74422) * 0.26)), ({ const Value t169159 = K_74417; ({ const Value t169160[] = {G.WHITE12_1632, Value((0.96 * up6_74435))}; invoke(t169159, NM(359), SITE(112437), t169160, uint32_t(2)); }); })}; call(G.down_1651, undefined, t169156, uint32_t(7)); });
}
}
}
}
(void)({ const Value t169161 = c2_74425; invoke(t169161, NM(61), SITE(112438), nullptr, uint32_t(0)); });
(void)({ const Value t169162[] = {K_74417, P14_74418, a2_74419, b_74420, w_74421, h4_74422, f12373(n3_74428, seed2_74424), Value(0.7)}; call(G.halo3_1657, undefined, t169162, uint32_t(8)); });
(void)({ const Value t169163 = P14_74418; ({ const Value t169164[] = {a2_74419, b_74420, w_74421, h4_74422, null}; invoke(t169163, NM(259), SITE(112439), t169164, uint32_t(5)); }); });
return undefined;
}
// quay3 98758
Value w12375(const Call& c) { Globals& G = *now_; (void)c;     Value K_74447 = c[0]; Value P14_74448 = c[1]; Value w_74449 = c[2]; Value T4_74450 = c[3]; Value s2_74451 = c[4]; 
(void)({ const Value t169169 = P14_74448; ({ const Value t169170[] = {Value((-num(w_74449))), Value((-9.0)), Value((2.0 * num(w_74449))), Value(11.0), ({ const Value t169171 = T4_74450; ({ const Value t169172[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t169171, NM(366), SITE(112441), t169172, uint32_t(1)); }); })}; invoke(t169169, NM(259), SITE(112442), t169170, uint32_t(5)); }); });
(void)({ const Value t169173 = P14_74448; ({ const Value t169174[] = {Value((-num(w_74449))), Value(0.6), Value((2.0 * num(w_74449))), Value(1.6), ({ const Value t169175 = T4_74450; ({ const Value t169176[] = {(equal(s2_74451, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(104.0), Value(130.0), Value(76.0)}))}; invoke(t169175, NM(366), SITE(112443), t169176, uint32_t(1)); }); }), Value(false)}; invoke(t169173, NM(259), SITE(112444), t169174, uint32_t(6)); }); });
if (!equal(s2_74451, ({ 0.0; undefined; }))) {
{
{ double e_74452 = 0.0;
for (; (e_74452 < 14.0); (e_74452 = (e_74452 + 1.0))) {
if ((std::fabs((e_74452 - 6.5)) > 2.4)) {
(void)({ const Value t169178[] = {K_74447, P14_74448, Value(({ double t169180 = ((-num(w_74449)) + 8.0); (t169180 + (({ double t169179 = e_74452; (t169179 * ((2.0 * num(w_74449)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t169181[] = {s2_74451, Value(e_74452)}; call(G.hash_28, undefined, t169181, uint32_t(2)); }))))), TX(1839), Value(Jmod(e_74452, 6.0)), null, Value(1.6)}; call(G.grow2_1693, undefined, t169178, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// g 99237
Value f12401(Value u_74646, double dir_74644) { 
return listed({Value((dir_74644 * ({ double t169769 = ((-15.0) + (33.0 * num(u_74646))); (t169769 - ((7.0 * std::sin((num(u_74646) * 3.2))) * num(u_74646))); }))), Value(({ double t169770 = ((9.4 * num(u_74646)) * num(u_74646)); (t169770 + (1.2 * num(u_74646))); }))});
}
// y 99298
double f12408(double u_74700, Value K_74690) { 
return ((14.0 - (5.0 * std::sin((u_74700 * M_PI)))) + (0.2 * std::sin(((num(get(K_74690, NM(90), SITE(112841))) * 0.9) + (u_74700 * 6.0)))));
}
// veil3 100060
Value w12466(const Call& c) { (void)c;     Value K_75174 = c[0]; 
(void)f3810(K_75174);
(void)f3812(K_75174);
return undefined;
}
// SHORE2 101618
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76173 = c[0]; Value X_76174 = c[1]; 
return Value(({ double t173968 = (92.0 + (14.0 * num(({ const Value t173966[] = {sd_76173, Value(620.0), Value((num(X_76174) / 420.0))}; call(G.noise_29, undefined, t173966, uint32_t(3)); })))); (t173968 + (5.0 * num(({ const Value t173967[] = {sd_76173, Value(621.0), Value((num(X_76174) / 120.0))}; call(G.noise_29, undefined, t173967, uint32_t(3)); })))); }));
}
// function 104651
Value w12817(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76777 = c.fn->held_()[0];   
return ({ const Value t175515 = P14_76777; ({ const Value t175516[] = {({ const Value t175517[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3204, undefined, t175517, uint32_t(4)); }), TX(1435), Value(0.55)}; invoke(t175515, NM(101), SITE(115969), t175516, uint32_t(3)); }); });
}
// function 105117
Value w12847(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76856 = c.fn->held_()[0];   
return ({ const Value t176161 = P14_76856; ({ const Value t176162[] = {({ const Value t176163[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3204, undefined, t176163, uint32_t(4)); }), TX(1435), Value(0.34)}; invoke(t176161, NM(101), SITE(116143), t176162, uint32_t(3)); }); });
}
// g 108363
Value f13091(Value P14_77453, Value e_77455, Value back4_77454) { Globals& G = *now_; 
(void)({ const Value t179728 = P14_77453; ({ const Value t179729[] = {e_77455, (truthy(back4_77454) ? listed({Value(150.0), Value(108.0), Value(46.0)}) : listed({Value(198.0), Value(150.0), Value(66.0)}))}; invoke(t179728, NM(101), SITE(117250), t179729, uint32_t(2)); }); });
(void)({ const Value t179730 = P14_77453; ({ const Value t179731[] = {e_77455, Value(183.0), Value(245.0), (truthy(back4_77454) ? listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.1)})}) : listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.4)})}))}; invoke(t179730, NM(362), SITE(117251), t179731, uint32_t(4)); }); });
for (Walk t179732(listed({Value(0.7), Value(0.4)})); t179732.next();) { Value q2_77457 = t179732.now();
(void)({ const Value t179733 = P14_77453; ({ const Value t179734[] = {({ const Value t179735[] = {Value((-50.0)), Value(214.0), Value((33.0 * num(q2_77457))), Value((31.0 * num(q2_77457)))}; call(G.ov_3205, undefined, t179735, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.4)}; invoke(t179733, NM(330), SITE(117252), t179734, uint32_t(4)); }); });
}
{ double i_77458 = 0.0;
for (; (i_77458 < 6.0); (i_77458 = (i_77458 + 1.0))) {
(void)({ const Value t179737 = P14_77453; ({ const Value t179738[] = {glue({TX(8338), ({ const Value t179739[] = {Value(((-50.0) + (33.0 * std::cos((i_77458 * 1.047)))))}; call(G.N4_3201, undefined, t179739, uint32_t(1)); }), TX(25), ({ const Value t179740[] = {Value((214.0 + (31.0 * std::sin((i_77458 * 1.047)))))}; call(G.N4_3201, undefined, t179740, uint32_t(1)); })}), Value(0.4), TX(1435), Value(0.4)}; invoke(t179737, NM(330), SITE(117253), t179738, uint32_t(4)); }); });
} }
(void)({ const Value t179741 = P14_77453; ({ const Value t179742[] = {e_77455, Value(0.8), TX(1435), Value(0.7)}; invoke(t179741, NM(330), SITE(117254), t179742, uint32_t(4)); }); });
return undefined;
}
// rear 114619
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78958 = c[0]; 
Value D9_78959 = ({ const Value t191549[] = {G.B11_3434}; call(G.sym_3410, undefined, t191549, uint32_t(1)); });
(void)({ const Value t191550 = P14_78958; ({ const Value t191551[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t191550, NM(650), SITE(121346), t191551, uint32_t(3)); }); });
(void)({ const Value t191552[] = {P14_78958, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3416, undefined, t191552, uint32_t(4)); });
(void)({ const Value t191553 = P14_78958; ({ const Value t191554[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t191553, NM(257), SITE(121347), t191554, uint32_t(3)); }); });
(void)({ const Value t191555 = P14_78958; ({ const Value t191556[] = {D9_78959}; invoke(t191555, NM(101), SITE(121348), t191556, uint32_t(1)); }); });
(void)({ const Value t191557[] = {P14_78958, D9_78959, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3414, undefined, t191557, uint32_t(5)); });
(void)({ const Value t191558[] = {P14_78958, D9_78959, Value(52.0), Value(57.0), Value(60.0), TX(1368), Value(0.5)}; call(G.band4_3415, undefined, t191558, uint32_t(7)); });
(void)({ const Value t191559[] = {P14_78958, D9_78959, Value(30.0), Value(38.0), Value(46.0), TX(1427), Value(0.3)}; call(G.band4_3415, undefined, t191559, uint32_t(7)); });
Value W6_78960 = TX(10601);
(void)({ const Value t191560[] = {P14_78958, W6_78960, TX(10602), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3417, undefined, t191560, uint32_t(6)); });
(void)({ const Value t191561 = P14_78958; ({ const Value t191562[] = {W6_78960, Value(0.5), TX(2299), Value(0.7)}; invoke(t191561, NM(330), SITE(121349), t191562, uint32_t(4)); }); });
(void)({ const Value t191563 = P14_78958; ({ const Value t191564[] = {({ const Value t191565[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3412, undefined, t191565, uint32_t(4)); }), TX(1435)}; invoke(t191563, NM(101), SITE(121350), t191564, uint32_t(2)); }); });
(void)({ const Value t191566 = P14_78958; ({ const Value t191567[] = {TX(10603), Value(1.2), TX(1435), Value(1.0)}; invoke(t191566, NM(330), SITE(121351), t191567, uint32_t(4)); }); });
(void)({ const Value t191568 = P14_78958; ({ const Value t191569[] = {TX(10604), Value(0.8), TX(1435), Value(1.0)}; invoke(t191568, NM(330), SITE(121352), t191569, uint32_t(4)); }); });
(void)({ const Value t191570 = P14_78958; ({ const Value t191571[] = {TX(10605), Value(0.5), TX(1427), Value(0.5)}; invoke(t191570, NM(1710), SITE(121353), t191571, uint32_t(4)); }); });
(void)({ const Value t191572 = P14_78958; ({ const Value t191573[] = {TX(10606), Value(0.5), TX(2299), Value(0.8)}; invoke(t191572, NM(1710), SITE(121354), t191573, uint32_t(4)); }); });
(void)({ const Value t191574 = P14_78958; ({ const Value t191575[] = {TX(10607), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.6), TX(1427), Value(0.0)}), listed({Value(0.8), TX(1368), Value(0.15)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t191574, NM(1711), SITE(121355), t191575, uint32_t(4)); }); });
(void)({ const Value t191576 = P14_78958; ({ const Value t191577[] = {({ const Value t191578[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box6_3413, undefined, t191578, uint32_t(5)); }), TX(1435)}; invoke(t191576, NM(101), SITE(121356), t191577, uint32_t(2)); }); });
(void)({ const Value t191579 = P14_78958; ({ const Value t191580[] = {TX(1432), ({ const Value t191581[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box6_3413, undefined, t191581, uint32_t(5)); })}; invoke(t191579, NM(383), SITE(121357), t191580, uint32_t(2)); }); });
(void)({ const Value t191582 = P14_78958; ({ const Value t191583[] = {({ const Value t191584[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3412, undefined, t191584, uint32_t(3)); }), TX(1435)}; invoke(t191582, NM(101), SITE(121358), t191583, uint32_t(2)); }); });
(void)({ const Value t191585 = P14_78958; ({ const Value t191586[] = {({ const Value t191587[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3412, undefined, t191587, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t191585, NM(101), SITE(121359), t191586, uint32_t(3)); }); });
Value T4_78961 = ({ const Value t191588[] = {TX(10608)}; call(G.sym_3410, undefined, t191588, uint32_t(1)); });
(void)({ const Value t191589 = P14_78958; ({ const Value t191590[] = {T4_78961, TX(1435)}; invoke(t191589, NM(101), SITE(121360), t191590, uint32_t(2)); }); });
(void)({ const Value t191591 = P14_78958; ({ const Value t191592[] = {T4_78961, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2318), Value(0.1)}), listed({Value(0.8), TX(2318), Value(0.12)}), listed({Value(1.0), TX(2318), Value(0.5)})})}; invoke(t191591, NM(362), SITE(121361), t191592, uint32_t(4)); }); });
(void)({ const Value t191593 = P14_78958; ({ const Value t191594[] = {T4_78961, Value(0.5), TX(2299), Value(0.8)}; invoke(t191593, NM(330), SITE(121362), t191594, uint32_t(4)); }); });
(void)({ const Value t191595 = P14_78958; ({ const Value t191596[] = {({ const Value t191597[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3413, undefined, t191597, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t191595, NM(101), SITE(121363), t191596, uint32_t(2)); }); });
(void)({ const Value t191598 = P14_78958; ({ const Value t191599[] = {({ const Value t191600[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3413, undefined, t191600, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t191598, NM(330), SITE(121364), t191599, uint32_t(4)); }); });
(void)({ const Value t191601 = P14_78958; ({ const Value t191602[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t191601, NM(676), SITE(121365), t191602, uint32_t(4)); }); });
(void)({ const Value t191603 = P14_78958; ({ const Value t191604[] = {TX(23), TX(10609), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t191603, NM(383), SITE(121366), t191604, uint32_t(3)); }); });
(void)({ const Value t191605 = P14_78958; ({ const Value t191606[] = {TX(23), TX(10610), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t191605, NM(383), SITE(121367), t191606, uint32_t(3)); }); });
(void)({ const Value t191607 = P14_78958; ({ const Value t191608[] = {TX(1738), TX(10611), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t191607, NM(383), SITE(121368), t191608, uint32_t(3)); }); });
(void)({ const Value t191609 = P14_78958; ({ const Value t191610[] = {TX(2329), TX(10612), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t191609, NM(383), SITE(121369), t191610, uint32_t(3)); }); });
(void)({ const Value t191611 = P14_78958; ({ const Value t191612[] = {TX(10613), Value(0.5), TX(2336), Value(0.7)}; invoke(t191611, NM(1710), SITE(121370), t191612, uint32_t(4)); }); });
for (Walk t191613(listed({Value(71.6), Value(73.5), Value(75.4)})); t191613.next();) { Value y_78963 = t191613.now();
(void)({ const Value t191614 = P14_78958; ({ const Value t191615[] = {glue({TX(10614), y_78963, TX(2296), Value((less(y_78963, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_78963}), Value(0.22), TX(8043), Value(0.55)}; invoke(t191614, NM(1710), SITE(121371), t191615, uint32_t(4)); }); });
}
{ double x_78964 = 35.0;
for (; (x_78964 < 74.0); (void)(x_78964 = (x_78964 + 2.2))) {
(void)({ const Value t191617 = P14_78958; ({ const Value t191618[] = {glue({TX(2295), Value(x_78964), TX(10615)}), Value(0.2), TX(2299), Value(0.28)}; invoke(t191617, NM(1710), SITE(121372), t191618, uint32_t(4)); }); });
} }
(void)({ const Value t191619 = P14_78958; ({ const Value t191620[] = {TX(10616), Value(0.45), TX(2299), Value(0.55)}; invoke(t191619, NM(330), SITE(121373), t191620, uint32_t(4)); }); });
Value S37_78962 = TX(10617);
(void)({ const Value t191621 = P14_78958; ({ const Value t191622[] = {S37_78962, TX(2304)}; invoke(t191621, NM(101), SITE(121374), t191622, uint32_t(2)); }); });
(void)({ const Value t191623 = P14_78958; ({ const Value t191624[] = {S37_78962, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t191623, NM(362), SITE(121375), t191624, uint32_t(4)); }); });
(void)({ const Value t191625 = P14_78958; ({ const Value t191626[] = {TX(10618), Value(0.5), TX(1435), Value(0.8)}; invoke(t191625, NM(330), SITE(121376), t191626, uint32_t(4)); }); });
(void)({ const Value t191627 = P14_78958; ({ const Value t191628[] = {TX(10619), Value(0.5), TX(1435), Value(0.8)}; invoke(t191627, NM(330), SITE(121377), t191628, uint32_t(4)); }); });
(void)({ const Value t191629 = P14_78958; ({ const Value t191630[] = {S37_78962, Value(0.4), TX(2299), Value(0.7)}; invoke(t191629, NM(330), SITE(121378), t191630, uint32_t(4)); }); });
return undefined;
}
// mirror8 115059
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79164 = c[0]; Value x_79165 = c[1]; Value y_79166 = c[2]; Value t192324 = c[3]; if (t192324.undef()) t192324 = Value(25.0); Value w_79167 = t192324; Value t192325 = c[4]; if (t192325.undef()) t192325 = Value(6.4); Value h4_79168 = t192325; 
(void)(y_79166 = add(y_79166, Value(7.0)));
(void)({ const Value t192326 = P14_79164; ({ const Value t192327[] = {({ const Value t192328[] = {x_79165, y_79166, w_79167, h4_79168, Value(2.4)}; call(G.rr_3444, undefined, t192328, uint32_t(5)); }), TX(1435)}; invoke(t192326, NM(101), SITE(121665), t192327, uint32_t(2)); }); });
(void)({ const Value t192329 = P14_79164; ({ const Value t192330[] = {({ const Value t192331[] = {add(x_79165, Value(1.0)), add(y_79166, Value(1.0)), Value((num(w_79167) - 2.0)), Value((num(h4_79168) - 2.0)), Value(1.8)}; call(G.rr_3444, undefined, t192331, uint32_t(5)); }), y_79166, add(y_79166, h4_79168), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t192329, NM(362), SITE(121666), t192330, uint32_t(4)); }); });
(void)({ const Value t192332 = P14_79164; ({ const Value t192333[] = {glue({TX(2295), Value((num(add(x_79165, Value((num(w_79167) / 2.0)))) - 1.4)), TX(25), Value((num(add(y_79166, h4_79168)) - 0.5)), TX(10742)}), TX(1435)}; invoke(t192332, NM(101), SITE(121667), t192333, uint32_t(2)); }); });
return undefined;
}
// front 116480
Value w13466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79470 = c[0]; 
(void)({ const Value t194782 = P14_79470; ({ const Value t194783[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t194782, NM(650), SITE(122606), t194783, uint32_t(3)); }); });
(void)({ const Value t194784 = P14_79470; ({ const Value t194785[] = {TX(11231), TX(1435)}; invoke(t194784, NM(101), SITE(122607), t194785, uint32_t(2)); }); });
Value w_79471 = TX(11232);
(void)({ const Value t194786 = P14_79470; ({ const Value t194787[] = {w_79471, TX(1457)}; invoke(t194786, NM(343), SITE(122608), t194787, uint32_t(2)); }); });
(void)({ const Value t194788[] = {P14_79470, w_79471, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.4), TX(1427), Value(0.1)}), listed({Value(0.8), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; call(G.side4_3450, undefined, t194788, uint32_t(5)); });
(void)({ const Value t194789 = P14_79470; ({ const Value t194790[] = {w_79471, Value(0.45), TX(2299), Value(0.6)}; invoke(t194789, NM(1710), SITE(122609), t194790, uint32_t(4)); }); });
Value O2_79472 = ({ const Value t194791[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3442, undefined, t194791, uint32_t(1)); });
(void)({ const Value t194792[] = {P14_79470, O2_79472, Value(92.5), Value(115.0), made(SHAPE(1897), {Value(0.45), Value(0.25)})}; call(G.shell3_3446, undefined, t194792, uint32_t(5)); });
(void)({ const Value t194793 = P14_79470; ({ const Value t194794[] = {O2_79472, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1427), Value(0.45)}), listed({Value(0.25), TX(1427), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.5)}), listed({Value(0.8), TX(1368), Value(0.7)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t194793, NM(362), SITE(122610), t194794, uint32_t(4)); }); });
(void)({ const Value t194795[] = {P14_79470, ({ const Value t194796[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3442, undefined, t194796, uint32_t(1)); }), ({ const Value t194797[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3442, undefined, t194797, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3447, undefined, t194795, uint32_t(6)); });
(void)({ const Value t194798 = P14_79470; ({ const Value t194799[] = {({ const Value t194800[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3442, undefined, t194800, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t194798, NM(101), SITE(122611), t194799, uint32_t(2)); }); });
(void)({ const Value t194801 = P14_79470; ({ const Value t194802[] = {({ const Value t194803[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3442, undefined, t194803, uint32_t(1)); }), TX(1457)}; invoke(t194801, NM(101), SITE(122612), t194802, uint32_t(2)); }); });
(void)({ const Value t194804 = P14_79470; ({ const Value t194805[] = {({ const Value t194806[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3442, undefined, t194806, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t194804, NM(330), SITE(122613), t194805, uint32_t(4)); }); });
(void)({ const Value t194807 = P14_79470; ({ const Value t194808[] = {TX(11233), TX(1435)}; invoke(t194807, NM(101), SITE(122614), t194808, uint32_t(2)); }); });
(void)({ const Value t194809 = P14_79470; ({ const Value t194810[] = {TX(11234), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t194809, NM(330), SITE(122615), t194810, uint32_t(4)); }); });
(void)({ const Value t194811 = P14_79470; ({ const Value t194812[] = {TX(11235), Value(0.45), TX(2299), Value(0.7)}; invoke(t194811, NM(330), SITE(122616), t194812, uint32_t(4)); }); });
(void)({ const Value t194813 = P14_79470; ({ const Value t194814[] = {TX(11236), Value(0.5), TX(1427), Value(0.3)}; invoke(t194813, NM(1710), SITE(122617), t194814, uint32_t(4)); }); });
Value L2_79473 = TX(11237);
(void)({ const Value t194815 = P14_79470; ({ const Value t194816[] = {L2_79473, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t194815, NM(343), SITE(122618), t194816, uint32_t(2)); }); });
(void)({ const Value t194817 = P14_79470; ({ const Value t194818[] = {L2_79473, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t194817, NM(1711), SITE(122619), t194818, uint32_t(4)); }); });
(void)({ const Value t194819 = P14_79470; ({ const Value t194820[] = {TX(11238), Value(1.3), TX(1435), Value(0.9)}; invoke(t194819, NM(1710), SITE(122620), t194820, uint32_t(4)); }); });
(void)({ const Value t194821 = P14_79470; ({ const Value t194822[] = {({ const Value t194823[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3445, undefined, t194823, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t194821, NM(343), SITE(122621), t194822, uint32_t(2)); }); });
(void)({ const Value t194824 = P14_79470; ({ const Value t194825[] = {TX(318), ({ const Value t194826[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3445, undefined, t194826, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t194824, NM(383), SITE(122622), t194825, uint32_t(3)); }); });
(void)({ const Value t194827 = P14_79470; ({ const Value t194828[] = {({ const Value t194829[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3445, undefined, t194829, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t194827, NM(343), SITE(122623), t194828, uint32_t(2)); }); });
(void)({ const Value t194830 = P14_79470; ({ const Value t194831[] = {({ const Value t194832[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3444, undefined, t194832, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t194830, NM(343), SITE(122624), t194831, uint32_t(2)); }); });
for (Walk t194833(listed({Value(65.6), Value(68.0)})); t194833.next();) { Value x_79476 = t194833.now();
for (Walk t194834(listed({Value(58.0), Value(60.8)})); t194834.next();) { Value y_79477 = t194834.now();
(void)({ const Value t194835 = P14_79470; ({ const Value t194836[] = {({ const Value t194837[] = {x_79476, y_79477, Value(0.8)}; call(G.el_3445, undefined, t194837, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t194835, NM(343), SITE(122625), t194836, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t194838[] = {P14_79470, TX(318)}; call(G.on2_3448, undefined, t194838, uint32_t(2)); }))) {
{
(void)({ const Value t194839 = P14_79470; ({ const Value t194840[] = {({ const Value t194841[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3445, undefined, t194841, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t194839, NM(343), SITE(122626), t194840, uint32_t(3)); }); });
(void)({ const Value t194842 = P14_79470; ({ const Value t194843[] = {({ const Value t194844[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3445, undefined, t194844, uint32_t(3)); }), TX(1578), Value(0.7)}; invoke(t194842, NM(343), SITE(122627), t194843, uint32_t(3)); }); });
}
}
(void)({ const Value t194845 = P14_79470; ({ const Value t194846[] = {TX(8019), ({ const Value t194847[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3460, undefined, t194847, uint32_t(6)); })}; invoke(t194845, NM(383), SITE(122628), t194846, uint32_t(2)); }); });
(void)({ const Value t194848 = P14_79470; ({ const Value t194849[] = {TX(8019), ({ const Value t194850[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3460, undefined, t194850, uint32_t(6)); })}; invoke(t194848, NM(383), SITE(122629), t194849, uint32_t(2)); }); });
(void)({ const Value t194851 = P14_79470; ({ const Value t194852[] = {TX(1738), ({ const Value t194853[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3460, undefined, t194853, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t194851, NM(383), SITE(122630), t194852, uint32_t(3)); }); });
(void)({ const Value t194854 = P14_79470; ({ const Value t194855[] = {TX(1738), ({ const Value t194856[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3460, undefined, t194856, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t194854, NM(383), SITE(122631), t194855, uint32_t(3)); }); });
(void)({ const Value t194857 = P14_79470; ({ const Value t194858[] = {TX(11239), TX(1578), Value(0.2)}; invoke(t194857, NM(343), SITE(122632), t194858, uint32_t(3)); }); });
(void)({ const Value t194859 = P14_79470; ({ const Value t194860[] = {L2_79473, Value(0.45), TX(1435), Value(0.8)}; invoke(t194859, NM(1710), SITE(122633), t194860, uint32_t(4)); }); });
(void)({ const Value t194861 = P14_79470; ({ const Value t194862[] = {TX(11240), TX(1427), Value(0.7)}; invoke(t194861, NM(343), SITE(122634), t194862, uint32_t(3)); }); });
Value m3_79474 = TX(11241);
(void)({ const Value t194863 = P14_79470; ({ const Value t194864[] = {m3_79474, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t194863, NM(101), SITE(122635), t194864, uint32_t(2)); }); });
(void)({ const Value t194865 = P14_79470; ({ const Value t194866[] = {m3_79474, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.7)})})}; invoke(t194865, NM(362), SITE(122636), t194866, uint32_t(4)); }); });
Value d_79475 = TX(11242);
(void)({ const Value t194867 = P14_79470; ({ const Value t194868[] = {d_79475, TX(1435)}; invoke(t194867, NM(343), SITE(122637), t194868, uint32_t(2)); }); });
{ double x_79478 = 46.0;
for (; (x_79478 < 74.0); (void)(x_79478 = (x_79478 + 1.3))) {
(void)({ const Value t194870 = P14_79470; ({ const Value t194871[] = {glue({TX(2295), Value(x_79478), TX(11243), Value(x_79478), TX(11244)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t194870, NM(1710), SITE(122638), t194871, uint32_t(4)); }); });
} }
(void)({ const Value t194872 = P14_79470; ({ const Value t194873[] = {TX(11245), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t194872, NM(1710), SITE(122639), t194873, uint32_t(4)); }); });
(void)({ const Value t194874 = P14_79470; ({ const Value t194875[] = {m3_79474, Value(0.5), TX(2299), Value(0.8)}; invoke(t194874, NM(330), SITE(122640), t194875, uint32_t(4)); }); });
(void)({ const Value t194876 = P14_79470; ({ const Value t194877[] = {TX(11246), TX(1427), Value(0.5)}; invoke(t194876, NM(343), SITE(122641), t194877, uint32_t(3)); }); });
(void)({ const Value t194878 = P14_79470; ({ const Value t194879[] = {TX(11247), Value(0.4), TX(2299), Value(0.7)}; invoke(t194878, NM(1710), SITE(122642), t194879, uint32_t(4)); }); });
return undefined;
}
// draw 118752
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80076 = c[0]; 
Value c2_80077 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_80078 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t198822[] = {P14_80076, Value(4.0), Value(25.0)}; call(G.stalks_3372, undefined, t198822, uint32_t(3)); });
for (Walk t198823(listed({Value((-1.0)), Value(1.0)})); t198823.next();) { Value k_80080 = t198823.now();
{
(void)({ const Value t198824[] = {P14_80076, listed({listed({Value((num(k_80080) * 4.0)), Value(0.4)}), listed({Value((num(k_80080) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_80077}; call(G.spoke2_3370, undefined, t198824, uint32_t(5)); });
(void)({ const Value t198825[] = {P14_80076, listed({listed({Value((num(k_80080) * 3.0)), Value((-3.0))}), listed({Value((num(k_80080) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_80077}; call(G.spoke2_3370, undefined, t198825, uint32_t(5)); });
(void)({ const Value t198826 = P14_80076; ({ const Value t198827[] = {glue({TX(2295), Value((num(k_80080) * 7.0)), TX(12032), Value((num(k_80080) * 17.0)), TX(12033)}), Value(0.8), e_80078, Value(0.9)}; invoke(t198826, NM(330), SITE(124148), t198827, uint32_t(4)); }); });
(void)({ const Value t198828 = P14_80076; ({ const Value t198829[] = {glue({TX(2295), Value((num(k_80080) * 5.6)), TX(12034), Value((num(k_80080) * 10.4)), TX(12035)}), Value(0.8), e_80078, Value(0.9)}; invoke(t198828, NM(330), SITE(124149), t198829, uint32_t(4)); }); });
}
}
(void)({ const Value t198830[] = {P14_80076, Value(19.4), Value(2.5), c2_80077}; call(G.rim2_3369, undefined, t198830, uint32_t(4)); });
Value h4_80079 = ({ const Value t198831[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3362, undefined, t198831, uint32_t(3)); });
(void)({ const Value t198832 = P14_80076; ({ const Value t198833[] = {h4_80079, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t198832, NM(362), SITE(124150), t198833, uint32_t(4)); }); });
(void)({ const Value t198834 = P14_80076; ({ const Value t198835[] = {h4_80079, Value(0.4), TX(1435), Value(0.8)}; invoke(t198834, NM(330), SITE(124151), t198835, uint32_t(4)); }); });
(void)({ const Value t198836 = P14_80076; ({ const Value t198837[] = {({ const Value t198838[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3362, undefined, t198838, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t198836, NM(330), SITE(124152), t198837, uint32_t(4)); }); });
return undefined;
}
// raise 120355
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80488 = c[0]; Value d_80489 = c[1]; Value y02_80490 = c[2]; Value y12_80491 = c[3]; Value t201919 = c[4]; if (t201919.undef()) t201919 = Value(0.1); Value a2_80492 = t201919; 
if (truthy(get(get(P14_80488, NM(133), SITE(125228)), NM(498), SITE(125229)))) {
{
if (equal(({ Value t201921; t201921 = ({ const Value t201922 = G.lane2_3534; if (t201922.none()) goto L201920; get(t201922, NM(285), SITE(125230)); }); L201920: t201921; }), d_80489)) {
(void)({ const Value t201923[] = {P14_80488, get(G.lane2_3534, NM(442), SITE(125231)), get(G.lane2_3534, NM(727), SITE(125232)), get(G.lane2_3534, NM(728), SITE(125233)), get(G.lane2_3534, NM(729), SITE(125234)), Value((0.4 + (num(a2_80492) * 14.0))), Value(17.0), made(SHAPE(1900), {get(G.lane2_3534, NM(1706), SITE(125235))})}; call(G.swell_3522, undefined, t201923, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t201924 = P14_80488; ({ const Value t201925[] = {d_80489, y02_80490, y12_80491, (truthy(({ const Value t201926[] = {P14_80488}; call(G.pale_3526, undefined, t201926, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1578), Value((num(a2_80492) * 2.4))}), listed({Value(1.0), TX(1578), a2_80492})}) : listed({listed({Value(0.0), TX(1578), a2_80492}), listed({Value(1.0), TX(1578), Value((num(a2_80492) * 0.5))})}))}; invoke(t201924, NM(362), SITE(125236), t201925, uint32_t(4)); }); });
return undefined;
}
// draw 120383
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80536 = c[0]; Value L2_80537 = c[1]; Value X_80538 = c[2]; 
const Value t202010 = listOf(({ const Value t202009[] = {P14_80536, L2_80537, X_80538, made(SHAPE(1902), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_3525, undefined, t202009, uint32_t(4)); })); Value x_80539 = element(t202010, 0.0); Value y_80540 = element(t202010, 1.0);
(void)({ const Value t202011[] = {P14_80536, ({ const Value t202012[] = {Value((num(x_80539) * 0.52)), Value(0.0), Value((num(x_80539) * 0.36)), Value((num(y_80540) - 1.0))}; call(G.between4_3535, undefined, t202012, uint32_t(4)); }), Value(0.0), y_80540, Value(0.15)}; call(G.raise_3528, undefined, t202011, uint32_t(5)); });
(void)({ const Value t202013[] = {P14_80536, Value((num(x_80539) * 0.52)), Value((num(x_80539) * 0.36)), Value(0.0), Value((num(y_80540) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_3522, undefined, t202013, uint32_t(7)); });
(void)({ const Value t202014[] = {P14_80536, ({ const Value t202015[] = {Value((num(x_80539) * 0.52)), Value(0.0), Value((num(x_80539) * 0.36)), Value((num(y_80540) - 1.0))}; call(G.two5_3533, undefined, t202015, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3527, undefined, t202014, uint32_t(4)); });
(void)({ const Value t202016[] = {P14_80536, ({ const Value t202017[] = {Value((num(x_80539) * 0.58)), Value(0.0), Value((num(x_80539) * 0.42)), Value((num(y_80540) - 1.0))}; call(G.two5_3533, undefined, t202017, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim5_3524, undefined, t202016, uint32_t(4)); });
(void)({ const Value t202018[] = {P14_80536, ({ const Value t202019[] = {Value((num(x_80539) * 0.86)), Value(0.0), Value((num(x_80539) * 0.8)), Value((num(y_80540) - 10.0)), Value(2.0)}; call(G.two5_3533, undefined, t202019, uint32_t(5)); }), Value(0.22)}; call(G.fold_3527, undefined, t202018, uint32_t(3)); });
return undefined;
}
// draw 120742
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80771 = c[0]; Value L2_80772 = c[1]; Value X_80773 = c[2]; 
Value q2_80774 = ({ const Value t202632[] = {Value((num(L2_80772) * 0.5))}; call(X_80773, undefined, t202632, uint32_t(1)); }); Value y_80775 = ({ const Value t202633 = get(get(P14_80771, NM(133), SITE(125323)), NM(671), SITE(125324)); truthy(t202633) ? t202633 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t202634 = P14_80771; ({ const Value t202635[] = {({ const Value t202636[] = {Value(((-num(q2_80774)) * 0.13)), Value((num(L2_80772) * 0.02)), Value((num(q2_80774) * 0.13)), Value((num(L2_80772) * 0.97)), Value(0.0)}; call(G.box7_3530, undefined, t202636, uint32_t(5)); }), y_80775}; invoke(t202634, NM(101), SITE(125325), t202635, uint32_t(2)); }); });
(void)({ const Value t202637 = P14_80771; ({ const Value t202638[] = {({ const Value t202639[] = {Value(((-num(q2_80774)) * 0.48)), Value((num(L2_80772) * 0.6)), Value((num(q2_80774) * 0.48)), Value((num(L2_80772) * 0.84)), Value((num(q2_80774) * 0.44))}; call(G.box7_3530, undefined, t202639, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t202637, NM(101), SITE(125326), t202638, uint32_t(2)); }); });
(void)({ const Value t202640 = P14_80771; ({ const Value t202641[] = {({ const Value t202642[] = {Value(((-num(q2_80774)) * 0.07)), Value((num(L2_80772) * 0.2)), Value((num(q2_80774) * 0.07)), Value((num(L2_80772) * 0.235)), Value(1.0)}; call(G.box7_3530, undefined, t202642, uint32_t(5)); }), TX(1435)}; invoke(t202640, NM(101), SITE(125327), t202641, uint32_t(2)); }); });
(void)({ const Value t202643 = P14_80771; ({ const Value t202644[] = {glue({TX(2295), ({ const Value t202645[] = {Value(((-num(q2_80774)) * 0.9))}; call(G.N5_3521, undefined, t202645, uint32_t(1)); }), TX(25), ({ const Value t202646[] = {Value((num(L2_80772) * 0.34))}; call(G.N5_3521, undefined, t202646, uint32_t(1)); }), TX(2296), ({ const Value t202647[] = {Value((num(q2_80774) * 0.9))}; call(G.N5_3521, undefined, t202647, uint32_t(1)); }), TX(25), ({ const Value t202648[] = {Value((num(L2_80772) * 0.34))}; call(G.N5_3521, undefined, t202648, uint32_t(1)); })}), Value(0.4), TX(1435), Value(0.5)}; invoke(t202643, NM(330), SITE(125328), t202644, uint32_t(4)); }); });
return undefined;
}
// mesh 120954
Value w13679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_80865 = c[0]; Value data_80866 = c[1]; 
Value m3_80867 = made(SHAPE(479), {(G.ids_3544 = Value((num(G.ids_3544) + 1.0)))});
(void)({ const Value t202851 = self; ({ const Value t202852[] = {TX(1416), get(m3_80867, NM(1), SITE(125387)), kind3_80865, ((instanceOf(data_80866, global(NM(624), SITE(125389))) || ({ Value t202854 = get(data_80866, NM(2797), SITE(125390)); !equal(t202854, get(get(data_80866, NM(1479), SITE(125391)), NM(2797), SITE(125392))); })) ? ({ const Value t202853 = data_80866; invoke(t202853, NM(358), SITE(125388), nullptr, uint32_t(0)); }) : data_80866)}; invoke(t202851, NM(944), SITE(125393), t202852, uint32_t(4)); }); });
return m3_80867;
}
// function 121718
Value w13752(const Call& c) { (void)c;     Value q2_81192 = c[0]; 
return Value((equal(element(q2_81192, 0.0), TX(1732)) && !truthy(get(element(q2_81192, 3.0), NM(321), SITE(126625)))));
}
// on 122909
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value p_81965 = c[0]; Value v_81966 = c[1]; Value t_81967 = c[2]; 
Value f3_81968 = ({ const Value t206030[] = {Value(((({ Value t206031 = get(v_81966, NM(28), SITE(128404)); (num(t206031) / num(get(v_81966, NM(1908), SITE(128405)))); }) - 0.8) / 0.2))}; call(G.clamp11_3591, undefined, t206030, uint32_t(1)); }); Value I2_81969 = TX(5551);
{ double i_81970 = 0.0;
for (; (i_81970 < 10.0); (i_81970 = (i_81970 + 1.0))) {
{
bool on13_81971 = ({ double t206033 = (num(f3_81968) * 10.0); (t206033 > i_81970); }); Value c2_81972 = ((i_81970 < 4.0) ? TX(12672) : ((i_81970 < 8.0) ? TX(12673) : TX(12674)));
if (on13_81971) {
{
(void)({ const double t206034 = 0.25; set(get(p_81965, NM(0), SITE(128406)), NM(72), Value(t206034), SITE(128407)); t206034; });
(void)({ const Value t206035 = p_81965; ({ const Value t206036[] = {Value(((-5.4) + (i_81970 * 1.2))), Value((-5.0)), Value(0.8), c2_81972}; invoke(t206035, NM(130), SITE(128408), t206036, uint32_t(4)); }); });
(void)({ const double t206037 = 1.0; set(get(p_81965, NM(0), SITE(128409)), NM(72), Value(t206037), SITE(128410)); t206037; });
}
}
(void)({ const Value t206038 = p_81965; ({ const Value t206039[] = {Value(((-5.4) + (i_81970 * 1.2))), Value((-5.0)), Value(0.42), (on13_81971 ? c2_81972 : TX(349))}; invoke(t206038, NM(130), SITE(128411), t206039, uint32_t(4)); }); });
}
} }
(void)({ const Value t206040 = p_81965; ({ const Value t206041[] = {get(v_81966, NM(57), SITE(128412)), Value(0.0), Value(0.2), Value(4.6), I2_81969, made(SHAPE(995), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t206040, NM(2379), SITE(128413), t206041, uint32_t(6)); }); });
(void)({ const Value t206042 = p_81965; ({ const Value t206043[] = {Value((Jround((num(get(v_81966, NM(28), SITE(128414))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_81969, G.TALL8_3602}; invoke(t206042, NM(2379), SITE(128415), t206043, uint32_t(6)); }); });
(void)({ const Value t206044 = p_81965; ({ const Value t206045[] = {get(v_81966, NM(876), SITE(128416)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_81969, G.TALL8_3602}; invoke(t206044, NM(2379), SITE(128417), t206045, uint32_t(6)); }); });
(void)({ const Value t206046 = p_81965; ({ const Value t206047[] = {Value(Jround(num(get(v_81966, NM(1447), SITE(128418))))), Value((-4.0)), Value(2.0), Value(1.1), I2_81969, G.TALL8_3602}; invoke(t206046, NM(2379), SITE(128419), t206047, uint32_t(6)); }); });
(void)({ const Value t206048 = p_81965; ({ const Value t206049[] = {Value(Jround(num(get(v_81966, NM(2179), SITE(128420))))), Value(4.0), Value(2.0), Value(1.1), I2_81969, G.TALL8_3602}; invoke(t206048, NM(2379), SITE(128421), t206049, uint32_t(6)); }); });
(void)({ const Value t206050[] = {p_81965, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t206051 = get(v_81966, NM(28), SITE(128422)); (num(t206051) / num(get(v_81966, NM(412), SITE(128423)))); })), I2_81969, TX(12675)}; call(G.bar_3614, undefined, t206050, uint32_t(8)); });
return undefined;
}
// on 123016
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value p_82007 = c[0]; Value v_82008 = c[1]; Value t_82009 = c[2]; 
Value I2_82010 = TX(12693); double n3_82012 = 38.0;
{ double i_82014 = 0.0;
for (; (i_82014 < n3_82012); (i_82014 = (i_82014 + 1.0))) {
(void)({ const Value t206102[] = {p_82007, Value(0.0), Value(4.2), Value((({ double t206104 = (i_82014 / n3_82012); (t206104 >= ({ Value t206103 = get(v_82008, NM(278), SITE(128467)); (num(t206103) / num(get(v_82008, NM(412), SITE(128468)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f13895((i_82014 / n3_82012)), Value(0.012)), Value((num(f13895(((i_82014 + 1.0) / n3_82012))) - 0.012)), (({ double t206106 = (i_82014 / n3_82012); (t206106 < ({ Value t206105 = get(v_82008, NM(28), SITE(128469)); (num(t206105) / num(get(v_82008, NM(412), SITE(128470)))); })); }) ? I2_82010 : TX(12694))}; call(G.wedge_3618, undefined, t206102, uint32_t(8)); });
} }
{ double i_82015 = 0.0;
for (; ({ double t206108 = i_82015; (t206108 <= (num(get(v_82008, NM(412), SITE(128471))) / 1000.0)); }); (void)(i_82015 = (i_82015 + 2.0))) {
{
Value g_82016 = f13895(({ double t206109 = (i_82015 * 1000.0); (t206109 / num(get(v_82008, NM(412), SITE(128472)))); }));
(void)({ const Value t206110 = p_82007; ({ const Value t206111[] = {Value(i_82015), Value((std::cos(num(g_82016)) * 5.9)), Value((3.8 + (std::sin(num(g_82016)) * 5.7))), Value(1.1), I2_82010}; invoke(t206110, NM(2379), SITE(128473), t206111, uint32_t(5)); }); });
}
} }
(void)({ const Value t206112 = p_82007; ({ const Value t206113[] = {get(v_82008, NM(876), SITE(128474)), Value(0.0), Value(1.4), Value(2.4), I2_82010, Value(0.0), made(SHAPE(1087), {Value(0.06)})}; invoke(t206112, NM(2437), SITE(128475), t206113, uint32_t(7)); }); });
(void)({ const Value t206114 = p_82007; ({ const Value t206115[] = {get(G.U_106, NM(304), SITE(128476)), Value(0.0), Value(3.6), Value(1.05), I2_82010}; invoke(t206114, NM(2906), SITE(128477), t206115, uint32_t(5)); }); });
(void)({ const Value t206116 = p_82007; ({ const Value t206117[] = {TX(12662), Value((-8.8)), Value((-4.6)), Value(1.5), I2_82010}; invoke(t206116, NM(1472), SITE(128478), t206117, uint32_t(5)); }); });
(void)({ const Value t206118 = p_82007; ({ const Value t206119[] = {Value(Jround(num(get(v_82008, NM(1447), SITE(128479))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_82010, Value(0.0)}; invoke(t206118, NM(2437), SITE(128480), t206119, uint32_t(6)); }); });
(void)({ const Value t206120 = p_82007; ({ const Value t206121[] = {TX(12663), Value(6.0), Value((-4.6)), Value(1.5), I2_82010}; invoke(t206120, NM(1472), SITE(128481), t206121, uint32_t(5)); }); });
(void)({ const Value t206122 = p_82007; ({ const Value t206123[] = {Value(Jround(num(get(v_82008, NM(2179), SITE(128482))))), Value(8.6), Value((-4.6)), Value(1.3), I2_82010, Value(0.0)}; invoke(t206122, NM(2437), SITE(128483), t206123, uint32_t(6)); }); });
return undefined;
}
// a2 123103
Value f13903(double f3_82044) { Globals& G = *now_; 
return ({ const Value t206173[] = {({ const Value t206174[] = {Value((-140.0)), Value(140.0), ({ const Value t206175[] = {Value(f3_82044)}; call(G.clamp11_3591, undefined, t206175, uint32_t(1)); })}; call(G.mix8_3592, undefined, t206174, uint32_t(3)); })}; call(G.rad_3593, undefined, t206173, uint32_t(1)); });
}
// mesh 125978
Value w14164(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_3785;
}
// constructor 126109
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83173 = c[0]; Value k_83174 = c[1]; 
(void)({ const Value t209798 = x_83173; set(self, NM(0), t209798, SITE(130943)); t209798; });
(void)({ const Value t209799 = k_83174; set(self, NM(88), t209799, SITE(130944)); t209799; });
(void)({ const bool t209800 = less(k_83174, Value(74.0), 1); set(self, NM(810), Value(t209800), SITE(130945)); t209800; });
return self;
}
// function 127223
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value p3_83660 = c[0]; 
for (Walk t211078(listed({Value((-0.8)), Value(0.8)})); t211078.next();) { Value a2_83661 = t211078.now();
(void)({ const Value t211079 = p3_83660; ({ const Value t211080[] = {listed({listed({a2_83661, Value(0.0)}), listed({a2_83661, Value(0.9)})}), TX(2404), Value(0.04)}; invoke(t211079, NM(330), SITE(131686), t211080, uint32_t(3)); }); });
}
(void)({ const Value t211081 = p3_83660; ({ const Value t211082[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(2477), G.INK6_3767, Value(0.02)}; invoke(t211081, NM(313), SITE(131687), t211082, uint32_t(7)); }); });
(void)({ const Value t211083 = p3_83660; ({ const Value t211084[] = {TX(13216), Value(0.0), Value(0.7), Value(0.36), TX(13217)}; invoke(t211083, NM(89), SITE(131688), t211084, uint32_t(5)); }); });
return undefined;
}
// kick 127733
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value o_83882 = c[0]; Value u_83883 = c[1]; 
(void)({ const Value t211468[] = {o_83882, Value(G.STAND2_3823), Value(0.0), Value(14.0), TX(1863), TX(1863)}; call(G.pose2_3839, undefined, t211468, uint32_t(6)); });
double b_83884 = ({ Value t211471 = ({ const Value t211469[] = {Value((num(u_83883) * 3.4))}; call(G.ease9_3806, undefined, t211469, uint32_t(1)); }); (num(t211471) * (1.0 - num(({ const Value t211470[] = {Value(((num(u_83883) * 6.0) - 2.4))}; call(G.ease9_3806, undefined, t211470, uint32_t(1)); })))); }); double f3_83885 = ({ Value t211474 = ({ const Value t211472[] = {Value(((num(u_83883) * 6.0) - 2.4))}; call(G.ease9_3806, undefined, t211472, uint32_t(1)); }); (num(t211474) * (1.0 - num(({ const Value t211473[] = {Value(((num(u_83883) * 3.0) - 2.0))}; call(G.ease9_3806, undefined, t211473, uint32_t(1)); })))); });
(void)({ const double t211475 = (((6.0 * b_83884) - (9.0 * f3_83885)) * G.D5_3799); put(o_83882, Value(1.0), Value(t211475)); t211475; });
(void)({ const double t211476 = (((-0.34) * b_83884) + (0.5 * f3_83885)); put(o_83882, Value(6.0), Value(t211476)); t211476; });
(void)({ const double t211477 = ((G.AN_3819 + (0.2 * b_83884)) + (0.2 * f3_83885)); put(o_83882, Value(7.0), Value(t211477)); t211477; });
(void)({ const double t211478 = ((((-42.0) * b_83884) + (14.0 * f3_83885)) * G.D5_3799); put(o_83882, Value(8.0), Value(t211478)); t211478; });
(void)({ const double t211479 = (0.05 + (0.22 * f3_83885)); put(o_83882, Value(9.0), Value(t211479)); t211479; });
(void)({ const double t211480 = (0.03 - (0.2 * f3_83885)); put(o_83882, Value(11.0), Value(t211480)); t211480; });
return undefined;
}
// boxGoes 128543
Value w14483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_84094 = c[0]; 
Value x_84095 = get(self, NM(442), SITE(132423)); Value v_84096 = get(self, NM(321), SITE(132424)); bool chain2_84097 = (equal(get(self, NM(9), SITE(132425)), TX(1239)) || equal(get(self, NM(9), SITE(132426)), TX(3597)));
(void)({ const Value t212134 = made(SHAPE(2004), {mode_84094, Value(0.0), Value(chain2_84097), Value(0.05)}); set(self, NM(259), t212134, SITE(132427)); t212134; });
if (equal(mode_84094, Value(1.0))) {
{
{ double n3_84098 = 0.0;
for (; (n3_84098 < 7.0); (n3_84098 = (n3_84098 + 1.0))) {
(void)({ const Value t212136 = self; ({ const Value t212137[] = {get(G.BIT_2145, NM(2851), SITE(132428)), ({ Value t212138 = add(x_84095, Value((num(get(self, NM(1095), SITE(132429))) * 0.5))); add(t212138, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_84096) * num(({ const Value t212139[] = {Value(0.7), Value(1.0)}; call(G.between2_2139, undefined, t212139, uint32_t(2)); })))), ({ const Value t212140[] = {Value((-1.0)), Value(1.5)}; call(G.between2_2139, undefined, t212140, uint32_t(2)); }), ({ const Value t212141[] = {Value(0.02), Value(0.05)}; call(G.between2_2139, undefined, t212141, uint32_t(2)); }), Value(0.03)}; invoke(t212136, NM(2850), SITE(132430), t212137, uint32_t(7)); }); });
} }
(void)({ const Value t212147 = ({ const Value t212142 = self; ({ const Value t212143[] = {get(G.BIT_2145, NM(57), SITE(132431)), add(x_84095, Value((num(get(self, NM(1095), SITE(132432))) * 0.5))), Value(0.2), Value(({ double t212146 = (num(v_84096) * 0.8); (t212146 + (truthy(({ const Value t212145 = get(self, NM(847), SITE(132433)); truthy(t212145) ? t212145 : Value(less(v_84096, Value(3.0), 0)); })) ? (-num(({ const Value t212144[] = {Value(0.9), Value(1.5)}; call(G.between2_2139, undefined, t212144, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(9), SITE(132434)), TX(1298)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t212142, NM(2850), SITE(132435), t212143, uint32_t(8)); }); }); set(self, NM(57), t212147, SITE(132436)); t212147; });
(void)({ const double t212148 = Jmax(num(get(self, NM(2056), SITE(132437))), 0.6); set(self, NM(2056), Value(t212148), SITE(132438)); t212148; });
}
}
if ((equal(mode_84094, Value(2.0)) && chain2_84097)) {
(void)({ const Value t212149 = self; ({ const Value t212150[] = {get(G.BIT_2145, NM(3207), SITE(132439)), add(x_84095, Value((num(get(self, NM(1095), SITE(132440))) * 0.4))), Value(0.3), Value((num(v_84096) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t212149, NM(2850), SITE(132441), t212150, uint32_t(7)); }); });
}
if (equal(mode_84094, Value(3.0))) {
(void)({ const double t212151 = 1.0; set(self, NM(3182), Value(t212151), SITE(132442)); t212151; });
}
(void)({ const Value t212152 = get(self, NM(2268), SITE(132443)); const Value t212154 = get(t212152, NM(3200), SITE(132444)); const Value t212155 = add(t212154, Value((equal(mode_84094, Value(2.0)) ? (-0.6) : (-0.3)))); set(t212152, NM(3200), t212155, SITE(132445)); t212155; });
return undefined;
}
// Y 129759
double f14562(Value q2_84745, Value y_84730, Value k_84731) { 
return (num(y_84730) - (num(q2_84745) * num(k_84731)));
}
// bits 129805
Value w14566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84759 = c[0]; Value v_84760 = c[1]; Value layer_84761 = c[2]; 
Value B8_84762 = get(self, NM(775), SITE(134284)); Value k_84763 = get(v_84760, NM(88), SITE(134285)); Value y_84764 = get(v_84760, NM(33), SITE(134286));
(void)({ const double t214313 = 1.0; set(x_84759, NM(147), Value(t214313), SITE(134287)); t214313; });
(void)({ const Value t214314 = TX(51); set(x_84759, NM(125), t214314, SITE(134288)); t214314; });
{ double i_84765 = 0.0;
for (; ({ double t214316 = i_84765; less(Value(t214316), lengthOf(B8_84762, SITE(134289)), 0); }); (void)(i_84765 = (i_84765 + 11.0))) {
if (less(element(B8_84762, (i_84765 + 9.0)), Value(0.0), 1)) {
{
Value X_84766 = ({ const Value t214317 = v_84760; ({ const Value t214318[] = {element(B8_84762, i_84765)}; invoke(t214317, NM(300), SITE(134290), t214318, uint32_t(1)); }); }); Value ty_84767 = element(B8_84762, (i_84765 + 8.0));
if (((less(X_84766, Value((-20.0)), 0) || less(X_84766, add(get(v_84760, NM(32), SITE(134291)), Value(20.0)), 1)) || !equal(Value((equal(ty_84767, get(G.BIT_2145, NM(265), SITE(134292))) ? 0.0 : 1.0)), layer_84761))) {
continue;
}
double Y_84768 = (num(y_84764) - (num(element(B8_84762, (i_84765 + 1.0))) * num(k_84763))); double a2_84769 = Jmax(1.0, (num(element(B8_84762, (i_84765 + 6.0))) * num(k_84763))); double b_84770 = Jmax(0.8, (num(element(B8_84762, (i_84765 + 7.0))) * num(k_84763)));
(void)({ const Value t214319 = x_84759; invoke(t214319, NM(54), SITE(134293), nullptr, uint32_t(0)); });
(void)({ const Value t214320 = x_84759; ({ const Value t214321[] = {X_84766, Value(Y_84768)}; invoke(t214320, NM(120), SITE(134294), t214321, uint32_t(2)); }); });
Value T4_84771 = ({ const Value t214322 = get(self, NM(408), SITE(134295)); truthy(t214322) ? t214322 : Value(function(w14567, "", 1, {}, 2)); });
(void)({ const Value t214323 = G.EDGE2_3842; set(x_84759, NM(146), t214323, SITE(134296)); t214323; });
(void)({ const double t214324 = 0.8; set(x_84759, NM(147), Value(t214324), SITE(134297)); t214324; });
(void)({ const Value t214328 = ((((equal(ty_84767, get(G.BIT_2145, NM(2847), SITE(134299))) || equal(ty_84767, get(G.BIT_2145, NM(681), SITE(134300)))) || equal(ty_84767, get(G.BIT_2145, NM(191), SITE(134301)))) || equal(ty_84767, get(G.BIT_2145, NM(2852), SITE(134302)))) ? ({ const Value t214325 = get(self, NM(999), SITE(134298)); truthy(t214325) ? t214325 : TX(3721); }) : ({ const Value t214326[] = {({ const Value t214327 = element(G.BITCOL_3871, ty_84767); truthy(t214327) ? t214327 : TX(3721); })}; call(T4_84771, undefined, t214326, uint32_t(1)); })); set(x_84759, NM(49), t214328, SITE(134303)); t214328; });
(void)({ const Value t214329 = x_84759; invoke(t214329, NM(148), SITE(134304), nullptr, uint32_t(0)); });
if (((equal(ty_84767, get(G.BIT_2145, NM(696), SITE(134305))) || equal(ty_84767, get(G.BIT_2145, NM(57), SITE(134306)))) || equal(ty_84767, get(G.BIT_2145, NM(650), SITE(134307))))) {
{
Value st4_84773 = element(B8_84762, (i_84765 + 9.0)); Value left_84774 = (equal(st4_84773, Value(2.0)) ? ({ const Value t214330[] = {Value(((2.3 - num(element(B8_84762, (i_84765 + 10.0)))) / 2.3))}; call(G.clamp18_3804, undefined, t214330, uint32_t(1)); }) : Value((equal(st4_84773, Value(3.0)) ? 0.0 : 1.0))); double tilt2_84775 = (equal(st4_84773, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_84774)) * 0.9))); Value q2_84776 = element(B8_84762, (i_84765 + 4.0));
if (less(st4_84773, Value(1.0), 1)) {
{
if (equal(st4_84773, Value(2.0))) {
(void)({ const Value t214331 = x_84759; ({ const Value t214332[] = {Value(0.0), Value((a2_84769 * (1.0 - tilt2_84775)))}; invoke(t214331, NM(120), SITE(134308), t214332, uint32_t(2)); }); });
}
(void)({ const Value t214333 = x_84759; ({ const Value t214334[] = {Value((((std::cos(num(q2_84776)) * 0.5) * (1.0 - tilt2_84775)) * num(left_84774)))}; invoke(t214333, NM(124), SITE(134309), t214334, uint32_t(1)); }); });
}
}
if (equal(ty_84767, get(G.BIT_2145, NM(57), SITE(134310)))) {
{
(void)({ const Value t214335 = x_84759; ({ const Value t214336[] = {Value(1.0), Value(tilt2_84775)}; invoke(t214335, NM(122), SITE(134311), t214336, uint32_t(2)); }); });
(void)f4170(x_84759, Value(0.0), 0.0, a2_84769, (equal(st4_84773, Value(1.0)) ? (-num(q2_84776)) : (num(q2_84776) * 0.15)));
(void)({ const Value t214337 = x_84759; ({ const Value t214338[] = {TX(346)}; invoke(t214337, NM(74), SITE(134312), t214338, uint32_t(1)); }); });
(void)({ const Value t214339 = x_84759; invoke(t214339, NM(150), SITE(134313), nullptr, uint32_t(0)); });
(void)({ const Value t214340 = x_84759; invoke(t214340, NM(61), SITE(134314), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_84767, get(G.BIT_2145, NM(650), SITE(134315)))) {
{
(void)({ const Value t214341 = x_84759; ({ const Value t214342[] = {Value(0.0), Value(0.0), Value(a2_84769), Value((a2_84769 * tilt2_84775)), Value(0.0), Value(0.0), Value(G.TAU60_3798)}; invoke(t214341, NM(170), SITE(134316), t214342, uint32_t(7)); }); });
(void)({ const Value t214344 = ({ const Value t214343[] = {TX(372)}; call(T4_84771, undefined, t214343, uint32_t(1)); }); set(x_84759, NM(49), t214344, SITE(134317)); t214344; });
(void)({ const Value t214345 = x_84759; invoke(t214345, NM(74), SITE(134318), nullptr, uint32_t(0)); });
(void)({ const Value t214346 = x_84759; invoke(t214346, NM(150), SITE(134319), nullptr, uint32_t(0)); });
(void)({ const Value t214347 = x_84759; invoke(t214347, NM(148), SITE(134320), nullptr, uint32_t(0)); });
(void)({ const Value t214349 = ({ const Value t214348[] = {TX(3599)}; call(T4_84771, undefined, t214348, uint32_t(1)); }); set(x_84759, NM(49), t214349, SITE(134321)); t214349; });
(void)({ const Value t214350 = x_84759; ({ const Value t214351[] = {Value(0.66), Value(0.66)}; invoke(t214350, NM(122), SITE(134322), t214351, uint32_t(2)); }); });
}
}
(void)({ const Value t214352 = x_84759; ({ const Value t214353[] = {Value(0.0), Value(0.0), Value(a2_84769), Value((a2_84769 * tilt2_84775)), Value(0.0), Value(0.0), Value(G.TAU60_3798)}; invoke(t214352, NM(170), SITE(134323), t214353, uint32_t(7)); }); });
(void)({ const Value t214354 = x_84759; invoke(t214354, NM(74), SITE(134324), nullptr, uint32_t(0)); });
(void)({ const Value t214355 = x_84759; invoke(t214355, NM(150), SITE(134325), nullptr, uint32_t(0)); });
(void)({ const Value t214356 = x_84759; invoke(t214356, NM(148), SITE(134326), nullptr, uint32_t(0)); });
{ double n3_84777 = 0.0;
for (; (n3_84777 < 5.0); (n3_84777 = (n3_84777 + 1.0))) {
{
double e_84778 = ({ double t214359 = (equal(st4_84773, Value(1.0)) ? (-num(q2_84776)) : (num(q2_84776) * 0.15)); (t214359 + (({ double t214358 = n3_84777; (t214358 * G.TAU60_3798); }) / 5.0)); });
(void)({ const Value t214360 = x_84759; ({ const Value t214361[] = {Value(0.0), Value(0.0)}; invoke(t214360, NM(149), SITE(134327), t214361, uint32_t(2)); }); });
(void)({ const Value t214362 = x_84759; ({ const Value t214363[] = {Value(((std::cos(e_84778) * a2_84769) * 0.8)), Value((((std::sin(e_84778) * a2_84769) * 0.8) * tilt2_84775))}; invoke(t214362, NM(62), SITE(134328), t214363, uint32_t(2)); }); });
}
} }
(void)({ const double t214364 = 0.7; set(x_84759, NM(72), Value(t214364), SITE(134329)); t214364; });
(void)({ const Value t214365 = x_84759; invoke(t214365, NM(150), SITE(134330), nullptr, uint32_t(0)); });
(void)({ const Value t214366 = x_84759; invoke(t214366, NM(61), SITE(134331), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214367 = x_84759; ({ const Value t214368[] = {Value((-num(element(B8_84762, (i_84765 + 4.0)))))}; invoke(t214367, NM(124), SITE(134332), t214368, uint32_t(1)); }); });
if (equal(ty_84767, get(G.BIT_2145, NM(265), SITE(134333)))) {
{
(void)({ const Value t214369 = x_84759; ({ const Value t214370[] = {Value(0.0), Value(0.0), Value(a2_84769), Value(0.0), Value(G.TAU60_3798)}; invoke(t214369, NM(162), SITE(134334), t214370, uint32_t(5)); }); });
(void)({ const Value t214371 = x_84759; ({ const Value t214372[] = {Value((a2_84769 * 0.55)), Value(0.0)}; invoke(t214371, NM(149), SITE(134335), t214372, uint32_t(2)); }); });
(void)({ const Value t214373 = x_84759; ({ const Value t214374[] = {Value(0.0), Value(0.0), Value((a2_84769 * 0.55)), Value(0.0), Value(G.TAU60_3798)}; invoke(t214373, NM(162), SITE(134336), t214374, uint32_t(5)); }); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(392), SITE(134337)))) {
{
(void)({ const Value t214375 = x_84759; ({ const Value t214376[] = {Value((-a2_84769)), Value(0.0)}; invoke(t214375, NM(149), SITE(134338), t214376, uint32_t(2)); }); });
(void)({ const Value t214377 = x_84759; ({ const Value t214378[] = {Value((a2_84769 * 0.4)), Value((-b_84770))}; invoke(t214377, NM(62), SITE(134339), t214378, uint32_t(2)); }); });
(void)({ const Value t214379 = x_84759; ({ const Value t214380[] = {Value(a2_84769), Value((b_84770 * 0.6))}; invoke(t214379, NM(62), SITE(134340), t214380, uint32_t(2)); }); });
(void)({ const Value t214381 = x_84759; invoke(t214381, NM(158), SITE(134341), nullptr, uint32_t(0)); });
(void)({ const Value t214382 = TX(13264); set(x_84759, NM(146), t214382, SITE(134342)); t214382; });
(void)({ const double t214383 = 0.5; set(x_84759, NM(147), Value(t214383), SITE(134343)); t214383; });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(2847), SITE(134344)))) {
{
(void)({ const Value t214384 = x_84759; ({ const Value t214385[] = {Value((-a2_84769)), Value((-b_84770))}; invoke(t214384, NM(149), SITE(134345), t214385, uint32_t(2)); }); });
(void)({ const Value t214386 = x_84759; ({ const Value t214387[] = {Value((a2_84769 * 0.5)), Value(((-b_84770) * 0.7))}; invoke(t214386, NM(62), SITE(134346), t214387, uint32_t(2)); }); });
(void)({ const Value t214388 = x_84759; ({ const Value t214389[] = {Value(a2_84769), Value((b_84770 * 0.4))}; invoke(t214388, NM(62), SITE(134347), t214389, uint32_t(2)); }); });
(void)({ const Value t214390 = x_84759; ({ const Value t214391[] = {Value(((-a2_84769) * 0.4)), Value(b_84770)}; invoke(t214390, NM(62), SITE(134348), t214391, uint32_t(2)); }); });
(void)({ const Value t214392 = x_84759; invoke(t214392, NM(158), SITE(134349), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(228), SITE(134350)))) {
{
(void)({ const Value t214393 = x_84759; ({ const Value t214394[] = {Value(((-a2_84769) * 0.5)), Value(0.0), Value((a2_84769 * 0.16)), Value(0.0), Value(G.TAU60_3798)}; invoke(t214393, NM(162), SITE(134351), t214394, uint32_t(5)); }); });
(void)({ const Value t214395 = x_84759; ({ const Value t214396[] = {Value(((-a2_84769) * 0.34)), Value(0.0)}; invoke(t214395, NM(149), SITE(134352), t214396, uint32_t(2)); }); });
(void)({ const Value t214397 = x_84759; ({ const Value t214398[] = {Value((a2_84769 * 0.3)), Value(0.0)}; invoke(t214397, NM(62), SITE(134353), t214398, uint32_t(2)); }); });
(void)({ const Value t214399 = x_84759; ({ const Value t214400[] = {Value(((a2_84769 * 0.52) + ((a2_84769 * 0.24) * std::cos((-0.8))))), Value(((a2_84769 * 0.24) * std::sin((-0.8))))}; invoke(t214399, NM(149), SITE(134354), t214400, uint32_t(2)); }); });
(void)({ const Value t214401 = x_84759; ({ const Value t214402[] = {Value((a2_84769 * 0.52)), Value(0.0), Value((a2_84769 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t214401, NM(162), SITE(134355), t214402, uint32_t(6)); }); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(3206), SITE(134356)))) {
{
(void)({ const Value t214403 = x_84759; ({ const Value t214404[] = {Value(((-a2_84769) * 0.5)), Value(((-b_84770) * 0.5)), Value(a2_84769), Value(b_84770)}; invoke(t214403, NM(391), SITE(134357), t214404, uint32_t(4)); }); });
(void)({ const Value t214405 = x_84759; ({ const Value t214406[] = {Value(((-a2_84769) * 0.5)), Value(((-b_84770) * 0.2))}; invoke(t214405, NM(149), SITE(134358), t214406, uint32_t(2)); }); });
(void)({ const Value t214407 = x_84759; ({ const Value t214408[] = {Value((a2_84769 * 0.5)), Value(((-b_84770) * 0.2))}; invoke(t214407, NM(62), SITE(134359), t214408, uint32_t(2)); }); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(2852), SITE(134360)))) {
{
(void)({ const Value t214409 = x_84759; ({ const Value t214410[] = {Value(((-a2_84769) * 0.5)), Value((b_84770 * 0.5))}; invoke(t214409, NM(149), SITE(134361), t214410, uint32_t(2)); }); });
(void)({ const Value t214411 = x_84759; ({ const Value t214412[] = {Value(0.0), Value(((-b_84770) * 1.4)), Value((a2_84769 * 0.5)), Value((b_84770 * 0.5))}; invoke(t214411, NM(157), SITE(134362), t214412, uint32_t(4)); }); });
(void)({ const Value t214413 = x_84759; ({ const Value t214414[] = {Value(0.0), Value(((-b_84770) * 0.3)), Value(((-a2_84769) * 0.5)), Value((b_84770 * 0.5))}; invoke(t214413, NM(157), SITE(134363), t214414, uint32_t(4)); }); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(191), SITE(134364)))) {
{
(void)({ const Value t214415 = x_84759; ({ const Value t214416[] = {Value(((-a2_84769) * 0.5)), Value(((-b_84770) * 0.5))}; invoke(t214415, NM(149), SITE(134365), t214416, uint32_t(2)); }); });
(void)({ const Value t214417 = x_84759; ({ const Value t214418[] = {Value((a2_84769 * 0.5)), Value(((-b_84770) * 0.05))}; invoke(t214417, NM(62), SITE(134366), t214418, uint32_t(2)); }); });
(void)({ const Value t214419 = x_84759; ({ const Value t214420[] = {Value((a2_84769 * 0.5)), Value((b_84770 * 0.2))}; invoke(t214419, NM(62), SITE(134367), t214420, uint32_t(2)); }); });
(void)({ const Value t214421 = x_84759; ({ const Value t214422[] = {Value(((-a2_84769) * 0.5)), Value((b_84770 * 0.5))}; invoke(t214421, NM(62), SITE(134368), t214422, uint32_t(2)); }); });
(void)({ const Value t214423 = x_84759; invoke(t214423, NM(158), SITE(134369), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(1386), SITE(134370)))) {
{
(void)({ const Value t214424 = x_84759; ({ const Value t214425[] = {Value(((-a2_84769) * 0.5)), Value(0.0)}; invoke(t214424, NM(149), SITE(134371), t214425, uint32_t(2)); }); });
(void)({ const Value t214426 = x_84759; ({ const Value t214427[] = {Value(0.0), Value((-b_84770)), Value((a2_84769 * 0.5)), Value(((-b_84770) * 0.3))}; invoke(t214426, NM(157), SITE(134372), t214427, uint32_t(4)); }); });
(void)({ const Value t214428 = x_84759; ({ const Value t214429[] = {Value((a2_84769 * 0.42)), Value((b_84770 * 0.3))}; invoke(t214428, NM(62), SITE(134373), t214429, uint32_t(2)); }); });
(void)({ const Value t214430 = x_84759; ({ const Value t214431[] = {Value(0.0), Value((b_84770 * 0.5)), Value(((-a2_84769) * 0.5)), Value(0.0)}; invoke(t214430, NM(157), SITE(134374), t214431, uint32_t(4)); }); });
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(1183), SITE(134375)))) {
{
(void)({ Value t214432 = element(B8_84762, (i_84765 + 4.0)); double t214433 = i_84765; f4167(x_84759, a2_84769, b_84770, t214432, t214433, k_84763, T4_84771, get(self, NM(1211), SITE(134376))); });
(void)({ const Value t214434 = x_84759; invoke(t214434, NM(61), SITE(134377), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_84767, get(G.BIT_2145, NM(3207), SITE(134378)))) {
{
(void)({ const Value t214435 = x_84759; ({ const Value t214436[] = {Value(((-a2_84769) * 0.5)), Value(0.0)}; invoke(t214435, NM(149), SITE(134379), t214436, uint32_t(2)); }); });
(void)({ const Value t214437 = x_84759; ({ const Value t214438[] = {Value(((-a2_84769) * 0.1)), Value(((-a2_84769) * 0.3)), Value((a2_84769 * 0.1)), Value(0.0)}; invoke(t214437, NM(157), SITE(134380), t214438, uint32_t(4)); }); });
(void)({ const Value t214439 = x_84759; ({ const Value t214440[] = {Value((a2_84769 * 0.3)), Value((a2_84769 * 0.2)), Value((a2_84769 * 0.5)), Value(((-a2_84769) * 0.05))}; invoke(t214439, NM(157), SITE(134381), t214440, uint32_t(4)); }); });
(void)({ const Value t214441 = TX(51); set(x_84759, NM(126), t214441, SITE(134382)); t214441; });
(void)({ const double t214442 = 1.4; set(x_84759, NM(147), Value(t214442), SITE(134383)); t214442; });
(void)({ const Value t214444 = ({ const Value t214443[] = {TX(2401)}; call(T4_84771, undefined, t214443, uint32_t(1)); }); set(x_84759, NM(146), t214444, SITE(134384)); t214444; });
(void)({ const Value t214445 = x_84759; invoke(t214445, NM(150), SITE(134385), nullptr, uint32_t(0)); });
(void)({ const Value t214446 = x_84759; invoke(t214446, NM(61), SITE(134386), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t214447 = x_84759; ({ const Value t214448[] = {Value(((-a2_84769) * 0.5)), Value(((-b_84770) * 0.5)), Value(a2_84769), Value(b_84770)}; invoke(t214447, NM(391), SITE(134387), t214448, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t214449 = x_84759; invoke(t214449, NM(74), SITE(134388), nullptr, uint32_t(0)); });
(void)({ const Value t214450 = x_84759; invoke(t214450, NM(150), SITE(134389), nullptr, uint32_t(0)); });
(void)({ const Value t214451 = x_84759; invoke(t214451, NM(61), SITE(134390), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// body3 131136
Value f14667(Value i_85455, Value k_85456, Value year_85457, Value coat3_85458, Value id_85459) { Globals& G = *now_; 
Value A3_85460 = element(G.ART_1142, i_85455); double mid6_85461 = (num(({ Value t216235 = get(A3_85460, NM(646), SITE(136077)); add(t216235, get(A3_85460, NM(171), SITE(136078))); })) / 2.0); Value ax2_85462 = get(A3_85460, NM(683), SITE(136079));
return made(SHAPE(2038), {id_85459, k_85456, lengthOf(A3_85460, SITE(136080)), Value((equal(k_85456, TX(1239)) ? 0.5 : ((equal(k_85456, TX(1298)) || equal(k_85456, TX(3598))) ? 2.5 : (equal(k_85456, TX(3597)) ? 1.3 : 1.8)))), get(A3_85460, NM(481), SITE(136081)), Value((num(get(({ const Value t216236 = ax2_85462; ({ const Value t216237[] = {Value((-1.0))}; invoke(t216236, NM(6), SITE(136082), t216237, uint32_t(1)); }); }), NM(0), SITE(136083))) - mid6_85461)), Value((num(get(element(ax2_85462, 0.0), NM(0), SITE(136084))) - mid6_85461)), get(({ const Value t216238 = ax2_85462; ({ const Value t216239[] = {Value((-1.0))}; invoke(t216238, NM(6), SITE(136085), t216239, uint32_t(1)); }); }), NM(313), SITE(136086)), year_85457, coat3_85458});
}
// frame 131417
Value w14678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_85576 = get(self, NM(283), SITE(136555));
if ((({ Value t216674 = get(self, NM(2227), SITE(136556)); equal(t216674, get(q2_85576, NM(32), SITE(136557))); }) && ({ Value t216675 = get(self, NM(3129), SITE(136558)); equal(t216675, get(q2_85576, NM(103), SITE(136559))); }))) {
return get(self, NM(3286), SITE(136560));
}
(void)({ const Value t216676 = get(q2_85576, NM(32), SITE(136561)); set(self, NM(2227), t216676, SITE(136562)); t216676; });
(void)({ const Value t216677 = get(q2_85576, NM(103), SITE(136563)); set(self, NM(3129), t216677, SITE(136564)); t216677; });
Value r_85577 = ({ const Value t216678 = get(q2_85576, NM(435), SITE(136565)); invoke(t216678, NM(36), SITE(136566), nullptr, uint32_t(0)); }); bool full_85578 = ({ Value t216679 = get(r_85577, NM(51), SITE(136567)); less(t216679, Value((num(global(NM(34), SITE(136568))) - 2.0)), 3); }); bool wide3_85579 = (full_85578 && less(global(NM(35), SITE(136569)), Value(520.0), 2)); Value hands_85581 = ({ const Value t216685 = ({ const Value t216680 = get(get(global(NM(30), SITE(136570)), NM(31), SITE(136571)), NM(43), SITE(136572)); ({ const Value t216681[] = {TX(4360)}; invoke(t216680, NM(2207), SITE(136573), t216681, uint32_t(1)); }); }); truthy(t216685) ? t216685 : ({ const bool t216684 = !wide3_85579; !t216684 ? Value(t216684) : ({ const Value t216682 = get(get(global(NM(30), SITE(136574)), NM(31), SITE(136575)), NM(43), SITE(136576)); ({ const Value t216683[] = {TX(1596)}; invoke(t216682, NM(2207), SITE(136577), t216683, uint32_t(1)); }); }); }); });
Value L2_85582 = (wide3_85579 ? f14679(TX(4529)) : null); Value R3_85583 = (wide3_85579 ? f14679(TX(13301)) : null); Value both_85584 = (truthy(({ const Value t216688 = L2_85582; !truthy(t216688) ? t216688 : Value(!truthy(hands_85581)); })) ? listed({Value(({ Value t216686 = get(L2_85582, NM(422), SITE(136578)); Jmin(num(t216686), num(get(R3_85583, NM(422), SITE(136579)))); })), Value(({ Value t216687 = get(L2_85582, NM(37), SITE(136580)); Jmax(num(t216687), num(get(R3_85583, NM(37), SITE(136581)))); }))}) : listed({Value(6.0), Value((num(global(NM(34), SITE(136582))) - 6.0))}));
return ({ const Value t216700 = made(SHAPE(2050), {Value(wide3_85579), hands_85581, Value(full_85578), ({ Value t216689 = element(both_85584, 0.0); add(t216689, Value(((wide3_85579 && !truthy(hands_85581)) ? 8.0 : 0.0))); }), Value(({ double t216691 = ({ Value t216690 = global(NM(34), SITE(136583)); (num(t216690) - num(element(both_85584, 1.0))); }); (t216691 + ((wide3_85579 && !truthy(hands_85581)) ? 8.0 : 0.0)); })), (wide3_85579 ? add(get(f14679(TX(13302)), NM(37), SITE(136584)), Value(2.0)) : Value((full_85578 ? 14.0 : 6.0))), Value((wide3_85579 ? (({ Value t216692 = global(NM(34), SITE(136585)); (num(t216692) - num(get(f14679(TX(13302)), NM(422), SITE(136586)))); }) + 2.0) : (full_85578 ? 14.0 : 6.0))), (wide3_85579 ? get(f14679(TX(13303)), NM(1756), SITE(136587)) : Value(((full_85578 && less(global(NM(34), SITE(136590)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t216693 = get(f14679(TX(13303)), NM(1756), SITE(136588)); (num(t216693) - num(get(r_85577, NM(38), SITE(136589)))); })) : 0.0))), ({ const Value t216697 = ({ Value t216695; t216695 = ({ const Value t216696 = f14679(TX(13303)); if (t216696.none()) goto L216694; get(t216696, NM(481), SITE(136591)); }); L216694: t216695; }); truthy(t216697) ? t216697 : Value(0.0); }), Value((truthy(hands_85581) ? 0.63 : 0.6)), Value((truthy(hands_85581) ? 39.0 : 46.0)), Value((wide3_85579 ? ({ double t216699 = ({ Value t216698 = global(NM(35), SITE(136592)); (num(t216698) - num(get(f14679(TX(13302)), NM(1756), SITE(136593)))); }); (t216699 + (truthy(hands_85581) ? 38.0 : 94.0)); }) : 0.0))}); set(self, NM(3286), t216700, SITE(136594)); t216700; });
}
// function 131845
Value w14756(const Call& c) { (void)c;   const Value t_85743 = c.fn->held_()[0]; const Value open10_85746 = c.fn->held_()[1];  const Value t217239 = listOf(c[0]); Value n3_85763 = element(t217239, 0.0); Value k_85764 = c[1]; 
return glue({TX(13419), k_85764, TX(4448), (equal(k_85764, ({ const Value t217240 = get(t_85743, NM(265), SITE(137115)); truthy(t217240) ? t217240 : Value(0.0); })) ? TX(1957) : TX(26)), TX(13413), (truthy(open10_85746) ? TX(26) : TX(13414)), TX(13420), n3_85763, TX(4396)});
}
// function 133249
Value w14930(const Call& c) { (void)c;     Value e_86227 = c[0]; 
return Value((({ double t219291 = ({ double t219288 = ({ bool t219286 = (less(get(e_86227, NM(103), SITE(139008)), Value(900.0), 1) && less(get(e_86227, NM(103), SITE(139009)), Value(1950.0), 0)); (double(t219286) * num(({ const Value t219284 = e_86227; ({ const Value t219285[] = {TX(1735)}; invoke(t219284, NM(6), SITE(139010), t219285, uint32_t(1)); }); }))); }); (t219288 * num(({ Value t219287 = get(e_86227, NM(3413), SITE(139011)); add(t219287, get(e_86227, NM(3414), SITE(139012))); }))); }); (t219291 * num(add(Value(0.3), ({ const Value t219289 = e_86227; ({ const Value t219290[] = {Value(250.0), Value(125.0)}; invoke(t219289, NM(510), SITE(139013), t219290, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133268
Value w14948(const Call& c) { Globals& G = *now_; (void)c;     Value e_86245 = c[0]; 
return Value(({ double t219426 = (equal(get(e_86245, NM(287), SITE(139075)), TX(11)) ? (num(({ const Value t219421[] = {e_86245, TX(13500), TX(13501), TX(13502)}; call(G.at9_3969, undefined, t219421, uint32_t(4)); })) * 0.5) : (num(({ const Value t219422 = e_86245; ({ const Value t219423[] = {TX(320)}; invoke(t219422, NM(6), SITE(139074), t219423, uint32_t(1)); }); })) * 0.5)); (t219426 * num(({ Value t219425 = ({ Value t219424 = get(e_86245, NM(389), SITE(139076)); add(t219424, get(e_86245, NM(3414), SITE(139077))); }); add(t219425, Value((0.3 * num(get(e_86245, NM(437), SITE(139078)))))); }))); }));
}
// function 133445
Value w15105(const Call& c) { (void)c;     Value e_86405 = c[0]; 
return Value(1.0);
}
// function 133638
Value w15243(const Call& c) { (void)c;     Value e_86548 = c[0]; 
return Value((({ double t221340 = ({ double t221339 = ({ Value t221336 = ({ const Value t221332 = e_86548; ({ const Value t221333[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t221332, NM(510), SITE(140029), t221333, uint32_t(3)); }); }); (num(t221336) * num(add(({ const Value t221334 = e_86548; ({ const Value t221335[] = {Value((-5.0)), Value(1.0)}; invoke(t221334, NM(493), SITE(140030), t221335, uint32_t(2)); }); }), Value(0.1)))); }); (t221339 * num(({ const Value t221337 = e_86548; ({ const Value t221338[] = {TX(13492)}; invoke(t221337, NM(6), SITE(140031), t221338, uint32_t(1)); }); }))); }); (t221340 * double((less(get(e_86548, NM(103), SITE(140032)), Value(2300.0), 0) && less(get(e_86548, NM(103), SITE(140033)), Value(900.0), 1)))); }) * 0.9));
}
// constructor 133653
Value w15267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86573 = c[0]; Value t221494 = c[1]; if (t221494.undef()) t221494 = Value(object()); const Value t221495 = t221494; needObject(t221495); Value t221496 = get(t221495, NM(1283), SITE(140123)); if (t221496.undef()) t221496 = get(global(NM(39), SITE(140124)), NM(1283), SITE(140125)); Value random_86574 = t221496; Value t221497 = get(t221495, NM(1802), SITE(140126)); if (t221497.undef()) t221497 = null; Value log_86575 = t221497; 
(void)({ const Value t221498 = host4_86573; set(self, NM(133), t221498, SITE(140127)); t221498; });
(void)({ const Value t221499 = random_86574; set(self, NM(1282), t221499, SITE(140128)); t221499; });
(void)({ const Value t221500 = log_86575; set(self, NM(1802), t221500, SITE(140129)); t221500; });
(void)({ const Value t221501 = self; invoke(t221501, NM(327), SITE(140130), nullptr, uint32_t(0)); });
return self;
}
// takes 133845
Value w15286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86638 = c[0]; 
return ({ const Value t221829 = get(self, NM(133), SITE(140413)); ({ const Value t221830[] = {({ const Value t221831 = get(element(element(G.VOX_3995, v_86638), 7.0), NM(1020), SITE(140414)); truthy(t221831) ? t221831 : v_86638; })}; invoke(t221829, NM(3437), SITE(140415), t221830, uint32_t(1)); }); });
}
// call 133919
Value w15300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_86689 = c[0]; Value t221999 = c[1]; if (t221999.undef()) t221999 = Value(false); Value forced_86690 = t221999; 
Value t_86691 = get(self, NM(89), SITE(140569)); Value m3_86692 = element(get(r_86689, NM(2067), SITE(140570)), 7.0); Value e_86693 = get(self, NM(284), SITE(140571));
if ((!truthy(forced_86690) && less(({ const Value t222000 = self; ({ const Value t222001[] = {get(r_86689, NM(321), SITE(140572))}; invoke(t222000, NM(1776), SITE(140573), t222001, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t222002 = 0.0; set(r_86689, NM(304), Value(t222002), SITE(140574)); t222002; });
(void)({ const Value t222003 = add(t_86691, Value(20.0)); set(r_86689, NM(609), t222003, SITE(140575)); t222003; });
return undefined;
}
}
if (((((!truthy(forced_86690) && less(t_86691, ({ const Value t222004 = get(self, NM(1971), SITE(140576)); !t222004.none() ? t222004 : Value(0.0); }), 0)) && !truthy(({ const Value t222005 = get(m3_86692, NM(3207), SITE(140577)); !truthy(t222005) ? t222005 : Value(less(get(r_86689, NM(304), SITE(140578)), Value(0.0), 1)); }))) && ({ Value t222006 = get(r_86689, NM(2690), SITE(140579)); !equal(t222006, get(self, NM(1971), SITE(140580))); })) && ({ ({ const Value t222007 = get(self, NM(1971), SITE(140581)); set(r_86689, NM(2690), t222007, SITE(140582)); t222007; }); (less(({ const Value t222008 = self; invoke(t222008, NM(1282), SITE(140583), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t222011 = ({ Value t222010 = get(self, NM(1971), SITE(140584)); add(t222010, Value((7.0 * Jpow(num(({ const Value t222009 = self; invoke(t222009, NM(1282), SITE(140585), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_86689, NM(609), t222011, SITE(140586)); t222011; });
return undefined;
}
}
Value L2_86694 = ({ const Value t222014 = ({ const Value t222012 = self; ({ const Value t222013[] = {get(r_86689, NM(321), SITE(140587))}; invoke(t222012, NM(3437), SITE(140588), t222013, uint32_t(1)); }); }); ({ const Value t222015[] = {Value(function(w15301, "", 1, {r_86689}, 2))}; invoke(t222014, NM(4), SITE(140589), t222015, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86694, SITE(140590)))) {
{
(void)({ const Value t222016 = add(t_86691, Value(99.0)); set(r_86689, NM(609), t222016, SITE(140591)); t222016; });
return undefined;
}
}
Value on13_86695 = ({ const Value t222017 = get(self, NM(133), SITE(140592)); invoke(t222017, NM(3441), SITE(140593), nullptr, uint32_t(0)); }); Value spl_86696 = ({ const Value t222018 = self; ({ const Value t222019[] = {element(get(r_86689, NM(2067), SITE(140594)), 1.0), get(r_86689, NM(0), SITE(140595)), get(r_86689, NM(298), SITE(140596)), get(r_86689, NM(103), SITE(140597))}; invoke(t222018, NM(3442), SITE(140598), t222019, uint32_t(4)); }); });
if (truthy(({ const bool t222027 = !truthy(forced_86690); !t222027 ? Value(t222027) : ({ const Value t222026 = ({ const bool t222023 = ({ Value t222020 = lengthOf(on13_86695, SITE(140599)); less(t222020, Value(((less(get(e_86693, NM(3413), SITE(140600)), Value(0.5), 1) || less(get(e_86693, NM(3414), SITE(140601)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t222023 ? Value(t222023) : ({ const Value t222021 = on13_86695; ({ const Value t222022[] = {Value(function(w15302, "", 1, {r_86689, m3_86692}, 2))}; invoke(t222021, NM(8), SITE(140602), t222022, uint32_t(1)); }); }); }); truthy(t222026) ? t222026 : Value(less(lengthOf(({ const Value t222024 = on13_86695; ({ const Value t222025[] = {Value(function(w15303, "", 1, {spl_86696}, 2))}; invoke(t222024, NM(4), SITE(140603), t222025, uint32_t(1)); }); }), SITE(140604)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t222030 = ({ Value t222029 = add(t_86691, Value(0.6)); add(t222029, Value((3.0 * num(({ const Value t222028 = self; invoke(t222028, NM(1282), SITE(140605), nullptr, uint32_t(0)); }))))); }); set(r_86689, NM(609), t222030, SITE(140606)); t222030; });
return undefined;
}
}
if (!truthy(forced_86690)) {
{
while (({ Value t222031 = element(get(self, NM(355), SITE(140607)), 0.0); less(t222031, Value((num(t_86691) - 60.0)), 0); })) {
(void)({ const Value t222032 = get(self, NM(355), SITE(140608)); invoke(t222032, NM(369), SITE(140609), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(355), SITE(140610)), SITE(140611)), Value(17.0), 1)) {
{
(void)({ const Value t222035 = ({ Value t222034 = add(t_86691, Value(4.0)); add(t222034, Value((12.0 * num(({ const Value t222033 = self; invoke(t222033, NM(1282), SITE(140612), nullptr, uint32_t(0)); }))))); }); set(r_86689, NM(609), t222035, SITE(140613)); t222035; });
return undefined;
}
}
(void)({ const Value t222036 = get(self, NM(355), SITE(140614)); ({ const Value t222037[] = {t_86691}; invoke(t222036, NM(5), SITE(140615), t222037, uint32_t(1)); }); });
}
}
if (!truthy(get(r_86689, NM(304), SITE(140616)))) {
(void)({ const double t222040 = Jround(num(({ const Value t222038 = self; ({ const Value t222039[] = {element(get(r_86689, NM(2067), SITE(140617)), 3.0)}; invoke(t222038, NM(1350), SITE(140618), t222039, uint32_t(1)); }); }))); set(r_86689, NM(304), Value(t222040), SITE(140619)); t222040; });
}
Value old2_86697 = Value(function(w15304, "old2", 1, {t_86691, self}, 2)); Value P14_86698 = ({ const Value t222043 = ({ const Value t222041 = L2_86694; ({ const Value t222042[] = {Value(function(w15305, "", 1, {old2_86697, self}, 2))}; invoke(t222041, NM(41), SITE(140620), t222042, uint32_t(1)); }); }); ({ const Value t222044[] = {Value(function(w15306, "", 2, {}, 2))}; invoke(t222043, NM(21), SITE(140621), t222044, uint32_t(1)); }); }); Value k_86699 = element(element(P14_86698, 0.0), 1.0); double least_86700 = (truthy(({ const Value t222048 = get(m3_86692, NM(1662), SITE(140626)); truthy(t222048) ? t222048 : get(r_86689, NM(886), SITE(140627)); })) ? (truthy(({ const Value t222047 = get(r_86689, NM(886), SITE(140624)); !truthy(t222047) ? t222047 : Value(less(lengthOf(L2_86694, SITE(140625)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t222045 = get(self, NM(133), SITE(140622)); ({ const Value t222046[] = {k_86699}; invoke(t222045, NM(169), SITE(140623), t222046, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t222049[] = {k_86699}; call(old2_86697, undefined, t222049, uint32_t(1)); }), Value(least_86700), 0)) {
{
(void)({ const double t222050 = 0.0; set(r_86689, NM(304), Value(t222050), SITE(140628)); t222050; });
(void)({ const Value t222053 = ({ Value t222052 = add(t_86691, Value((truthy(get(m3_86692, NM(1662), SITE(140629))) ? 6.0 : 24.0))); add(t222052, Value((22.0 * num(({ const Value t222051 = self; invoke(t222051, NM(1282), SITE(140630), nullptr, uint32_t(0)); }))))); }); set(r_86689, NM(609), t222053, SITE(140631)); t222053; });
return undefined;
}
}
(void)({ const Value t222054 = get(self, NM(2675), SITE(140632)); ({ const Value t222055[] = {k_86699, t_86691}; invoke(t222054, NM(328), SITE(140633), t222055, uint32_t(2)); }); });
double rate_86701 = ({ Value t222057 = get(r_86689, NM(323), SITE(140634)); (num(t222057) * (1.0 + (0.006 * ((2.0 * num(({ const Value t222056 = self; invoke(t222056, NM(1282), SITE(140635), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long3_86702 = (num(({ const Value t222058 = get(self, NM(133), SITE(140636)); ({ const Value t222059[] = {k_86699}; invoke(t222058, NM(169), SITE(140637), t222059, uint32_t(1)); }); })) / rate_86701);
(void)({ const Value t222063 = ({ const Value t222060 = get(self, NM(133), SITE(140638)); ({ const Value t222061[] = {made(SHAPE(2088), {k_86699, get(r_86689, NM(321), SITE(140639)), get(r_86689, NM(0), SITE(140640)), get(r_86689, NM(298), SITE(140641)), get(r_86689, NM(103), SITE(140642)), get(r_86689, NM(2364), SITE(140643)), Value((num(spl_86696) - (2.5 * num(({ const Value t222062 = self; invoke(t222062, NM(1282), SITE(140644), nullptr, uint32_t(0)); }))))), Value(rate_86701), r_86689, Value((truthy(get(m3_86692, NM(3207), SITE(140645))) ? 0.45 : 0.0))})}; invoke(t222060, NM(866), SITE(140646), t222061, uint32_t(1)); }); }); set(r_86689, NM(1330), t222063, SITE(140647)); t222063; });
(void)({ Value t222065; t222065 = ({ const Value t222066 = self; const Value t222067 = get(t222066, NM(1802), SITE(140648)); if (t222067.none()) goto L222064; ({ const Value t222068[] = {made(SHAPE(2089), {t_86691, k_86699, get(r_86689, NM(321), SITE(140649)), spl_86696, Value(({ Value t222069 = get(r_86689, NM(0), SITE(140650)); (num(t222069) - num(get(self, NM(1621), SITE(140651)))); })), get(r_86689, NM(298), SITE(140652)), Value(long3_86702), get(e_86693, NM(1739), SITE(140653))})}; call(t222067, t222066, t222068, uint32_t(1)); }); }); L222064: t222065; });
({ const Value t222070 = r_86689; const Value t222072 = get(t222070, NM(304), SITE(140654)); const double t222073 = (num(t222072) - 1.0); set(t222070, NM(304), Value(t222073), SITE(140655)); t222073; });
(void)({ const Value t222079 = ({ Value t222078 = add(t_86691, Value(long3_86702)); add(t222078, Value(({ Value t222077 = ({ const Value t222074 = self; ({ const Value t222075[] = {(less(get(r_86689, NM(304), SITE(140658)), Value(0.0), 1) ? element(get(r_86689, NM(2067), SITE(140656)), 4.0) : element(get(r_86689, NM(2067), SITE(140657)), 5.0))}; invoke(t222074, NM(1350), SITE(140659), t222075, uint32_t(1)); }); }); (num(t222077) * (less(get(r_86689, NM(304), SITE(140662)), Value(0.0), 1) ? 1.0 : ({ double t222076 = (less(get(e_86693, NM(437), SITE(140660)), Value(0.5), 1) ? 1.4 : 1.35); (t222076 * (1.0 + (1.2 * num(get(e_86693, NM(155), SITE(140661)))))); }))); }))); }); set(r_86689, NM(609), t222079, SITE(140663)); t222079; });
if (truthy(({ const Value t222081 = ({ const bool t222080 = less(get(r_86689, NM(304), SITE(140664)), Value(0.0), 2); !t222080 ? Value(t222080) : get(m3_86692, NM(917), SITE(140665)); }); !truthy(t222081) ? t222081 : Value((std::fabs(num(get(r_86689, NM(2364), SITE(140666)))) > 5.0)); }))) {
(void)({ const double t222083 = ({ Value t222082 = get(r_86689, NM(846), SITE(140667)); Jmin(num(t222082), num(add(t_86691, Value(long3_86702)))); }); set(r_86689, NM(846), Value(t222083), SITE(140668)); t222083; });
}
Value chat2_86703 = ({ const Value t222085 = get(self, NM(3421), SITE(140669)); const Value t222086 = get(r_86689, NM(321), SITE(140670)); Value t222084 = element(t222085, t222086); if (!truthy(t222084)) { t222084 = made(SHAPE(971), {Value(0.0), Value((-99.0))}); put(t222085, t222086, t222084); } t222084; });
if (((num(t_86691) - num(get(chat2_86703, NM(89), SITE(140671)))) > 50.0)) {
(void)({ const double t222087 = 0.0; set(chat2_86703, NM(304), Value(t222087), SITE(140672)); t222087; });
}
({ const Value t222088 = chat2_86703; const Value t222090 = get(t222088, NM(304), SITE(140673)); const double t222091 = (num(t222090) + 1.0); set(t222088, NM(304), Value(t222091), SITE(140674)); t222091; });
(void)({ const Value t222092 = t_86691; set(chat2_86703, NM(89), t222092, SITE(140675)); t222092; });
if (truthy(({ const Value t222097 = get(m3_86692, NM(3439), SITE(140676)); !truthy(t222097) ? t222097 : Value(({ Value t222096 = ({ const Value t222093 = self; invoke(t222093, NM(1282), SITE(140677), nullptr, uint32_t(0)); }); less(t222096, Value(({ Value t222095 = get(m3_86692, NM(3439), SITE(140678)); (num(t222095) * std::exp(({ double t222094 = (-(num(get(chat2_86703, NM(304), SITE(140679))) - 1.0)); (t222094 / (truthy(get(m3_86692, NM(886), SITE(140680))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_86711 = ({ const Value t222098 = get(self, NM(766), SITE(140681)); ({ const Value t222099[] = {Value(function(w15307, "", 1, {r_86689, t_86691, Value(long3_86702)}, 2))}; invoke(t222098, NM(4), SITE(140682), t222099, uint32_t(1)); }); });
if (truthy(lengthOf(o_86711, SITE(140683)))) {
{
Value q2_86713 = element(o_86711, double(i32(({ Value t222101 = ({ const Value t222100 = self; invoke(t222100, NM(1282), SITE(140684), nullptr, uint32_t(0)); }); (num(t222101) * num(lengthOf(o_86711, SITE(140685)))); })) | i32(0.0)));
(void)({ const double t222103 = (1.0 + double(i32((2.0 * num(({ const Value t222102 = self; invoke(t222102, NM(1282), SITE(140686), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_86713, NM(304), Value(t222103), SITE(140687)); t222103; });
(void)({ const Value t222109 = ({ Value t222108 = ({ Value t222106 = add(add(t_86691, Value((long3_86702 * (truthy(get(m3_86692, NM(886), SITE(140689))) ? (0.5 + (0.6 * num(({ const Value t222104 = self; invoke(t222104, NM(1282), SITE(140688), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t222106, Value((2.6 * num(({ const Value t222105 = self; invoke(t222105, NM(1282), SITE(140690), nullptr, uint32_t(0)); }))))); }); add(t222108, Value((std::fabs(({ Value t222107 = get(q2_86713, NM(0), SITE(140691)); (num(t222107) - num(get(r_86689, NM(0), SITE(140692)))); })) / 343.0))); }); set(q2_86713, NM(609), t222109, SITE(140693)); t222109; });
}
} else {
if (truthy(({ const Value t222114 = ({ const Value t222112 = get(m3_86692, NM(886), SITE(140694)); !truthy(t222112) ? t222112 : Value(less(lengthOf(({ const Value t222110 = get(self, NM(766), SITE(140695)); ({ const Value t222111[] = {Value(function(w15308, "", 1, {r_86689}, 2))}; invoke(t222110, NM(4), SITE(140696), t222111, uint32_t(1)); }); }), SITE(140697)), Value(2.0), 0)); }); !truthy(t222114) ? t222114 : Value(less(({ const Value t222113 = self; invoke(t222113, NM(1282), SITE(140698), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t222115 = self; ({ const Value t222116[] = {get(r_86689, NM(321), SITE(140699)), Value(((long3_86702 + 1.0) + (3.0 * num(({ const Value t222117 = self; invoke(t222117, NM(1282), SITE(140700), nullptr, uint32_t(0)); })))))}; invoke(t222115, NM(42), SITE(140701), t222116, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// scare 134006
Value w15312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86738 = c[0]; Value b_86739 = c[1]; Value t222190 = c[2]; if (t222190.undef()) t222190 = Value(1.0); Value k_86740 = t222190; 
(void)({ const Value t222192 = ({ Value t222191 = get(self, NM(89), SITE(140764)); add(t222191, Value((num(a2_86738) * num(k_86740)))); }); set(self, NM(2614), t222192, SITE(140765)); t222192; });
for (Walk t222193(get(self, NM(766), SITE(140766))); t222193.next();) { Value r_86741 = t222193.now();
{
double s2_86742 = (num(({ const Value t222194 = get(element(get(r_86741, NM(2067), SITE(140767)), 7.0), NM(3438), SITE(140768)); truthy(t222194) ? t222194 : Value(0.0); })) * num(k_86740));
if (!truthy(s2_86742)) {
continue;
}
double d_86743 = ({ double t222196 = ({ Value t222195 = get(r_86741, NM(0), SITE(140769)); (num(t222195) - num(get(self, NM(1621), SITE(140770)))); }); Jhypot(t222196, num(get(r_86741, NM(298), SITE(140771)))); }); Value near11_86744 = ({ const Value t222197[] = {Value((1.25 - (d_86743 / 520.0)))}; call(G.lim4_3988, undefined, t222197, uint32_t(1)); });
if (less(near11_86744, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t222199 = get(r_86741, NM(1330), SITE(140772)); !truthy(t222199) ? t222199 : Value(({ Value t222198 = get(get(r_86741, NM(1330), SITE(140773)), NM(618), SITE(140774)); less(t222198, get(self, NM(89), SITE(140775)), 1); })); }))) {
(void)({ const Value t222200 = get(self, NM(133), SITE(140776)); ({ const Value t222201[] = {get(r_86741, NM(1330), SITE(140777)), Value((0.25 + (0.5 * num(({ const Value t222202 = self; invoke(t222202, NM(1282), SITE(140778), nullptr, uint32_t(0)); })))))}; invoke(t222200, NM(921), SITE(140779), t222201, uint32_t(2)); }); });
}
(void)({ const double t222203 = 0.0; set(r_86741, NM(304), Value(t222203), SITE(140780)); t222203; });
(void)({ const double t222209 = ({ Value t222208 = get(r_86741, NM(609), SITE(140781)); Jmax(num(t222208), num(add(({ Value t222207 = get(self, NM(89), SITE(140782)); add(t222207, Value(({ double t222206 = (num(near11_86744) * s2_86742); (t222206 * num(add(a2_86738, Value(({ double t222205 = (num(b_86739) - num(a2_86738)); (t222205 * num(({ const Value t222204 = self; invoke(t222204, NM(1282), SITE(140783), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_86741, NM(609), Value(t222209), SITE(140784)); t222209; });
}
}
return undefined;
}
// options 135663
Value w15485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87462 = c[0]; 
Value who4_87463 = get(get(self, NM(328), SITE(143171)), NM(886), SITE(143172));
(void)({ const Value t224680 = global(NM(2), SITE(143173)); ({ const Value t224681[] = {get(self, NM(328), SITE(143174)), o_87462}; invoke(t224680, NM(542), SITE(143175), t224681, uint32_t(2)); }); });
if (!truthy(get(get(self, NM(328), SITE(143176)), NM(2193), SITE(143177)))) {
(void)({ const Value t224682 = self; invoke(t224682, NM(2242), SITE(143178), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t224683 = get(self, NM(2198), SITE(143179)); !truthy(t224683) ? t224683 : Value(!equal(who4_87463, get(get(self, NM(328), SITE(143180)), NM(886), SITE(143181)))); }))) {
(void)({ const Value t224684 = self; invoke(t224684, NM(673), SITE(143182), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 135702
Value w15493(const Call& c) { (void)c;   const Value file2_87476 = c.fn->held_()[0];  Value r_87482 = c[0]; 
if (!truthy(get(r_87482, NM(1228), SITE(143241)))) {
throw Thrown{({ Value t224765 = add(file2_87476, TX(335)); add(t224765, get(r_87482, NM(2350), SITE(143242))); })};
}
return ({ const Value t224766 = r_87482; invoke(t224766, NM(3380), SITE(143243), nullptr, uint32_t(0)); });
}
// tube7 136699
Value f15599(Value way2_87975, double r4_87976, Value x_87959, Value k_87961) { Globals& G = *now_; 
(void)({ const Value t226122 = TX(51); set(x_87959, NM(126), t226122, SITE(144409)); t226122; });
(void)({ const Value t226123 = TX(51); set(x_87959, NM(125), t226123, SITE(144410)); t226123; });
for (Walk t226124(listed({listed({G.INK8_4041, Value(r4_87976)}), listed({TX(13663), Value((r4_87976 - 1.8))}), listed({TX(13664), Value((r4_87976 * 0.3))})})); t226124.next();) { const Value t226125 = listOf(t226124.now()); Value c2_87977 = element(t226125, 0.0); Value l_87978 = element(t226125, 1.0);
{
(void)({ const Value t226126 = c2_87977; set(x_87959, NM(146), t226126, SITE(144411)); t226126; });
(void)({ const Value t226127 = l_87978; set(x_87959, NM(147), t226127, SITE(144412)); t226127; });
(void)call(way2_87975, undefined, nullptr, uint32_t(0));
(void)({ const Value t226128 = x_87959; invoke(t226128, NM(150), SITE(144413), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226129 = TX(678); set(x_87959, NM(126), t226129, SITE(144414)); t226129; });
(void)({ const Value t226130 = TX(13665); set(x_87959, NM(146), t226130, SITE(144415)); t226130; });
(void)({ const double t226131 = (r4_87976 - 2.0); set(x_87959, NM(147), Value(t226131), SITE(144416)); t226131; });
(void)({ const Value t226132 = x_87959; ({ const Value t226133[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_87961))))})}; invoke(t226132, NM(1101), SITE(144417), t226133, uint32_t(1)); }); });
(void)call(way2_87975, undefined, nullptr, uint32_t(0));
(void)({ const Value t226134 = x_87959; invoke(t226134, NM(150), SITE(144418), nullptr, uint32_t(0)); });
(void)({ const Value t226135 = x_87959; ({ const Value t226136[] = {Value(array())}; invoke(t226135, NM(1101), SITE(144419), t226136, uint32_t(1)); }); });
return undefined;
}
// text 140362
Value w15971(const Call& c) { (void)c;      
return TX(13843);
}
// text 140372
Value w15996(const Call& c) { Globals& G = *now_; (void)c;     Value r_89209 = c[0]; 
return glue({TX(13862), ({ const Value t229615[] = {({ const Value t229616[] = {r_89209}; call(G.he_4186, undefined, t229616, uint32_t(1)); })}; call(G.cap2_4188, undefined, t229615, uint32_t(1)); }), TX(13863)});
}
// text 140378
Value w16019(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89221 = c[0]; 
return glue({TX(13875), ({ const Value t229637[] = {get(({ const Value t229638 = get(s2_89221, NM(1371), SITE(147952)); ({ const Value t229639[] = {Value(function(w16020, "", 1, {s2_89221}, 2))}; invoke(t229638, NM(469), SITE(147953), t229639, uint32_t(1)); }); }), NM(302), SITE(147954))}; call(G.ours2_4144, undefined, t229637, uint32_t(1)); }), TX(13876)});
}
// swap 140788
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89369 = c[0]; Value id_89370 = c[1]; Value k_89371 = c[2]; 
(void)({ const Value t230169[] = {s2_89369}; call(G.free2_4282, undefined, t230169, uint32_t(1)); });
Value c2_89372 = ({ const Value t230170[] = {s2_89369, id_89370}; call(G.own7_4218, undefined, t230170, uint32_t(2)); }); Value n3_89373 = ({ Value t230172; t230172 = ({ Value t230174 = ({ const Value t230173 = c2_89372; if (t230173.none()) goto L230171; get(t230173, NM(845), SITE(148347)); }); element(t230174, num(k_89371)); }); L230171: t230172; });
(void)({ const Value t230175[] = {n3_89373, TX(2747)}; call(G.need2_4281, undefined, t230175, uint32_t(2)); });
(void)({ Value t230177 = get(c2_89372, NM(845), SITE(148349)); double t230178 = num(k_89371); ({ const Value t230176 = get(c2_89372, NM(1824), SITE(148348)); put(t230177, Value(t230178), t230176); t230176; }); });
(void)({ const Value t230179 = n3_89373; set(c2_89372, NM(1824), t230179, SITE(148350)); t230179; });
return undefined;
}
// gain 141519
Value w16155(const Call& c) { (void)c;     Value s2_89557 = c[0]; Value e_89558 = c[1]; Value id_89559 = c[2]; Value p_89560 = c[3]; 
Value l_89561 = ({ Value t230878; t230878 = ({ const Value t230880 = ({ Value t230879 = get(s2_89557, NM(1895), SITE(148905)); element(t230879, get(e_89558, NM(1925), SITE(148906))); }); if (t230880.none()) goto L230877; element(t230880, id_89559); }); L230877: t230878; }); double k_89562 = (std::ceil((num(get(s2_89557, NM(1789), SITE(148907))) / 2.0)) - 1.0);
if (truthy(l_89561)) {
(void)({ const Value t230882 = add(({ const Value t230881 = element(l_89561, k_89562); truthy(t230881) ? t230881 : Value(0.0); }), p_89560); put(l_89561, Value(k_89562), t230882); t230882; });
}
return undefined;
}
// function 142316
Value w16202(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89653 = c[0]; 
return ({ const Value t231142[] = {glue({TX(14148), ({ const Value t231143[] = {get(c2_89653, NM(302), SITE(149231))}; call(G.the_4145, undefined, t231143, uint32_t(1)); })}), listed({TX(1121), Value(toStr(get(c2_89653, NM(1), SITE(149232))))}), made(SHAPE(636), {TX(14149)})}; call(G.go_4334, undefined, t231142, uint32_t(3)); });
}
// road 142376
Value w16217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89704 = c[0]; Value id_89705 = c[1]; 
Value cars6_89706 = ({ const Value t231410 = get(s2_89704, NM(1371), SITE(149545)); ({ const Value t231411[] = {Value(function(w16218, "", 1, {}, 2))}; invoke(t231410, NM(4), SITE(149546), t231411, uint32_t(1)); }); }); Value c2_89707 = ({ const Value t231419 = ({ const Value t231418 = ({ const Value t231412 = cars6_89706; ({ const Value t231413[] = {Value(function(w16219, "", 1, {id_89705}, 2))}; invoke(t231412, NM(469), SITE(149547), t231413, uint32_t(1)); }); }); truthy(t231418) ? t231418 : element(({ const Value t231416 = ({ const Value t231414 = cars6_89706; ({ const Value t231415[] = {Value(function(w16220, "", 1, {s2_89704}, 2))}; invoke(t231414, NM(4), SITE(149548), t231415, uint32_t(1)); }); }); ({ const Value t231417[] = {Value(function(w16221, "", 2, {}, 2))}; invoke(t231416, NM(21), SITE(149549), t231417, uint32_t(1)); }); }), 0.0); }); truthy(t231419) ? t231419 : element(cars6_89706, 0.0); }); Value g_89708 = Value(array()); Value no_89709 = (truthy(get(s2_89704, NM(1849), SITE(149550))) ? TX(26) : TX(2749)); Value stand7_89710 = (!truthy(c2_89707) ? TX(14276) : (({ Value t231422 = get(c2_89707, NM(901), SITE(149552)); less(t231422, ({ const Value t231421[] = {s2_89704}; call(G.stamp2_4217, undefined, t231421, uint32_t(1)); }), 1); }) ? TX(2687) : (truthy(get(c2_89707, NM(1804), SITE(149551))) ? TX(3042) : (truthy(({ const Value t231420[] = {s2_89704, c2_89707}; call(G.ready5_4215, undefined, t231420, uint32_t(2)); })) ? TX(26) : TX(2769)))));
for (Walk t231423(get(s2_89704, NM(527), SITE(149553))); t231423.next();) { Value j_89719 = t231423.now();
{
Value bulky_89720 = ({ const Value t231429 = ({ const Value t231426 = ({ const bool t231424 = equal(get(j_89719, NM(88), SITE(149554)), TX(1979)); !t231424 ? Value(t231424) : c2_89707; }); !truthy(t231426) ? t231426 : Value(equal(get(({ Value t231425 = G.CARS3_4135; element(t231425, get(c2_89707, NM(302), SITE(149555))); }), NM(9), SITE(149556)), TX(1239))); }); !truthy(t231429) ? t231429 : ({ const Value t231427 = G.LOADS2_4257; ({ const Value t231428[] = {get(j_89719, NM(286), SITE(149557))}; invoke(t231427, NM(401), SITE(149558), t231428, uint32_t(1)); }); }); });
(void)({ const Value t231430 = g_89708; ({ const Value t231431[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2277), {({ const Value t231432[] = {j_89719}; call(G.jobName_4262, undefined, t231432, uint32_t(1)); }), (equal(get(j_89719, NM(88), SITE(149560)), TX(2311)) ? Value(0.0) : ({ Value t231434; t231434 = ({ const Value t231435 = c2_89707; if (t231435.none()) goto L231433; get(t231435, NM(1), SITE(149559)); }); L231433: t231434; })), get(j_89719, NM(1), SITE(149561)), get(j_89719, NM(837), SITE(149562)), Value(1.0), Value(false), glue({({ const Value t231436[] = {get(j_89719, NM(1927), SITE(149563))}; call(G.kms_4331, undefined, t231436, uint32_t(1)); }), TX(14277), ({ const Value t231437[] = {get(j_89719, NM(1470), SITE(149564))}; call(G.kms_4331, undefined, t231437, uint32_t(1)); }), TX(14278), (equal(get(j_89719, NM(88), SITE(149567)), TX(2311)) ? glue({TX(14279), ({ const Value t231438[] = {get(get(j_89719, NM(907), SITE(149565)), NM(1891), SITE(149566))}; call(G.money_4124, undefined, t231438, uint32_t(1)); }), TX(14280)}) : TX(14281))}), ({ const Value t231440 = no_89709; truthy(t231440) ? t231440 : (equal(get(j_89719, NM(88), SITE(149568)), TX(2311)) ? TX(26) : ({ const Value t231439 = stand7_89710; truthy(t231439) ? t231439 : (truthy(bulky_89720) ? TX(14282) : TX(26)); })); })})})})}; invoke(t231430, NM(5), SITE(149569), t231431, uint32_t(1)); }); });
}
}
Value doit_89711 = ({ const Value t231443 = ({ const Value t231441 = g_89708; ({ const Value t231442[] = {Value(function(w16222, "", 1, {}, 2))}; invoke(t231441, NM(41), SITE(149570), t231442, uint32_t(1)); }); }); ({ const Value t231444[] = {Value(function(w16223, "", 1, {}, 2))}; invoke(t231443, NM(469), SITE(149571), t231444, uint32_t(1)); }); });
if (truthy(doit_89711)) {
(void)({ const bool t231445 = true; set(doit_89711, NM(1852), Value(t231445), SITE(149572)); t231445; });
}
Value look7_89712 = (truthy(c2_89707) ? ({ const Value t231446 = get(c2_89707, NM(1801), SITE(149573)); ({ const Value t231447[] = {Value(function(w16224, "", 1, {}, 2))}; invoke(t231446, NM(4), SITE(149574), t231447, uint32_t(1)); }); }) : Value(array())); Value how_89713 = ({ const Value t231452 = ({ Arr* t231448 = array(1); spread(t231448, ({ const Value t231449[] = {({ const Value t231450 = look7_89712; ({ const Value t231451[] = {Value(function(w16225, "", 1, {}, 2))}; invoke(t231450, NM(588), SITE(149575), t231451, uint32_t(1)); }); })}; construct(global(NM(161), SITE(149576)), t231449, uint32_t(1)); })); Value{t231448}; }); ({ const Value t231453[] = {Value(function(w16226, "", 1, {}, 2))}; invoke(t231452, NM(41), SITE(149577), t231453, uint32_t(1)); }); });
if (truthy(lengthOf(look7_89712, SITE(149578)))) {
(void)({ const Value t231454 = g_89708; ({ const Value t231455[] = {made(SHAPE(634), {TX(14283), ({ Value t231462 = ({ const Value t231458 = ({ const Value t231456 = look7_89712; ({ const Value t231457[] = {Value(function(w16228, "", 1, {s2_89704, c2_89707}, 2))}; invoke(t231456, NM(41), SITE(149579), t231457, uint32_t(1)); }); }); ({ const Value t231459[] = {TX(335)}; invoke(t231458, NM(42), SITE(149580), t231459, uint32_t(1)); }); }); add(t231462, (truthy(lengthOf(how_89713, SITE(149582))) ? glue({TX(14284), ({ const Value t231460 = how_89713; ({ const Value t231461[] = {TX(2677)}; invoke(t231460, NM(42), SITE(149581), t231461, uint32_t(1)); }); }), TX(2621)}) : TX(26))); }), Value(array())})}; invoke(t231454, NM(5), SITE(149583), t231455, uint32_t(1)); }); });
}
if (truthy(({ const Value t231463 = c2_89707; !truthy(t231463) ? t231463 : Value(less(get(c2_89707, NM(1470), SITE(149584)), Value(800.0), 0)); }))) {
(void)({ const Value t231464 = g_89708; ({ const Value t231465[] = {made(SHAPE(634), {TX(14285), glue({({ const Value t231466[] = {Value((800.0 - num(get(c2_89707, NM(1470), SITE(149585)))))}; call(G.kms_4331, undefined, t231466, uint32_t(1)); }), TX(14286)}), Value(array())})}; invoke(t231464, NM(5), SITE(149586), t231465, uint32_t(1)); }); });
}
(void)({ const Value t231467 = g_89708; ({ const Value t231468[] = {made(SHAPE(631), {TX(26), ({ Arr* t231469 = array(2); t231469->push(made(SHAPE(2278), {(truthy(doit_89711) ? TX(14287) : TX(14288)), ({ Value t231471; t231471 = ({ const Value t231472 = c2_89707; if (t231472.none()) goto L231470; get(t231472, NM(1), SITE(149587)); }); L231470: t231471; }), Value(!truthy(doit_89711)), Value(1.0), (truthy(({ const Value t231476 = c2_89707; !truthy(t231476) ? t231476 : Value(!truthy(stand7_89710)); })) ? glue({TX(14289), Value(G.STAND3_4253), TX(14290), ({ const Value t231473[] = {Value(250.0)}; call(G.kms_4331, undefined, t231473, uint32_t(1)); }), TX(14291), ({ const Value t231474[] = {({ const Value t231475[] = {s2_89704, c2_89707, Value(250.0), G.here_4266}; call(G.fuelBill_4256, undefined, t231475, uint32_t(4)); })}; call(G.money_4124, undefined, t231474, uint32_t(1)); }), TX(14292)}) : TX(26)), ({ const Value t231477 = no_89709; truthy(t231477) ? t231477 : stand7_89710; })})); spread(t231469, ({ const Value t231480 = ({ const Value t231478 = cars6_89706; ({ const Value t231479[] = {Value(function(w16229, "", 1, {c2_89707}, 2))}; invoke(t231478, NM(4), SITE(149588), t231479, uint32_t(1)); }); }); ({ const Value t231481[] = {Value(function(w16230, "", 1, {}, 2))}; invoke(t231480, NM(41), SITE(149589), t231481, uint32_t(1)); }); })); Value{t231469}; })})}; invoke(t231467, NM(5), SITE(149590), t231468, uint32_t(1)); }); });
return made(SHAPE(2279), {TX(2607), ({ Value t231483; t231483 = ({ const Value t231484 = c2_89707; if (t231484.none()) goto L231482; get(t231484, NM(302), SITE(149591)); }); L231482: t231483; }), (truthy(c2_89707) ? ({ const Value t231485[] = {c2_89707}; call(G.coatOf_4204, undefined, t231485, uint32_t(1)); }) : Value(0.0)), (truthy(c2_89707) ? made(SHAPE(59), {({ const Value t231486 = get(c2_89707, NM(1863), SITE(149592)); truthy(t231486) ? t231486 : Value(0.0); })}) : null), TX(2723), (truthy(c2_89707) ? ({ const Value t231487[] = {get(c2_89707, NM(302), SITE(149593))}; call(G.ours2_4144, undefined, t231487, uint32_t(1)); }) : TX(26)), (truthy(c2_89707) ? glue({TX(14293), Value(G.STAND3_4253), TX(2621)}) : TX(14294)), ({ Arr* t231488 = array(2); t231488->push(listed({TX(14295), glue({TX(13795), ({ const Value t231490 = ({ const Value t231489[] = {s2_89704, G.here_4266}; call(G.fuelPrice_4250, undefined, t231489, uint32_t(2)); }); ({ const Value t231491[] = {Value(2.0)}; invoke(t231490, NM(81), SITE(149594), t231491, uint32_t(1)); }); }), TX(14296)})})); spread(t231488, (truthy(c2_89707) ? listed({listed({TX(14297), ({ const Value t231492[] = {({ const Value t231493 = get(c2_89707, NM(1822), SITE(149595)); truthy(t231493) ? t231493 : Value(0.0); })}; call(G.kms_4331, undefined, t231492, uint32_t(1)); })}), listed({TX(14204), add(Value(Jround(num(get(get(c2_89707, NM(1824), SITE(149596)), NM(37), SITE(149597))))), TX(4424))}), listed({TX(14298), (truthy(get(c2_89707, NM(1034), SITE(149599))) ? glue({get(c2_89707, NM(1034), SITE(149598)), TX(14299)}) : TX(14300))})}) : Value(array()))); Value{t231488}; }), g_89708, (truthy(c2_89707) ? ({ const Value t231494 = G.ROADDO_4244; ({ const Value t231495[] = {Value(function(w16231, "", 1, {look7_89712}, 2))}; invoke(t231494, NM(41), SITE(149600), t231495, uint32_t(1)); }); }) : Value(array())), listed({TX(2713)})});
}
// function 142384
Value w16225(const Call& c) { Globals& G = *now_; (void)c;     Value x_89724 = c[0]; 
return get(({ Value t231504 = G.FAULTS_4151; element(t231504, get(x_89724, NM(101), SITE(149610))); }), NM(884), SITE(149611));
}
// function 144819
Value w16607(const Call& c) { (void)c;     Value c2_90563 = c[0]; 
return ({ const Value t233989 = c2_90563; ({ const Value t233990[] = {TX(3657), Value(function(w16608, "", 1, {c2_90563}, 2))}; invoke(t233989, NM(2073), SITE(152054), t233990, uint32_t(2)); }); });
}
// function 144827
Value w16614(const Call& c) { (void)c;   const Value c2_90569 = c.fn->held_()[0];  Value p_90571 = c[0]; 
(void)({ const Value t234004 = p_90571; ({ const Value t234005[] = {Value(0.02), Value(0.0), Value(function(w16615, "", 1, {}, 2))}; invoke(t234004, NM(546), SITE(152080), t234005, uint32_t(3)); }); });
{ double n3_90573 = 0.0;
for (; (n3_90573 < 3.0); (n3_90573 = (n3_90573 + 1.0))) {
{
Value f3_90574 = ({ Value t234007 = get(c2_90569, NM(89), SITE(152081)); f22(t234007, 0.3, n3_90573, Value(3.0), undefined); });
(void)({ const Value t234008 = p_90571; ({ const Value t234009[] = {Value((0.02 + (0.02 * std::sin(({ double t234010 = (num(get(c2_90569, NM(89), SITE(152082))) * 1.6); (t234010 + (n3_90573 * 2.0)); }))))), Value((0.11 + (num(f3_90574) * 0.3))), Value((0.025 + (num(f3_90574) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_90574) * M_PI))))}; invoke(t234008, NM(78), SITE(152083), t234009, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 144884
Value w16628(const Call& c) { (void)c;   const double u_90603 = num(c.fn->held_()[0]);  Value p_90605 = c[0]; 
double L2_90606 = (0.25 + (0.75 * u_90603));
(void)({ const Value t234083 = p_90605; ({ const Value t234084[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90606))})}), TX(14714), Value(0.003)}; invoke(t234083, NM(330), SITE(152167), t234084, uint32_t(3)); }); });
(void)({ const Value t234085 = p_90605; ({ const Value t234086[] = {Value(0.0), Value((-L2_90606)), Value(0.012), TX(14715), Value(0.0)}; invoke(t234085, NM(133), SITE(152168), t234086, uint32_t(5)); }); });
for (Walk t234087(listed({Value((-1.0)), Value(1.0)})); t234087.next();) { Value d_90607 = t234087.now();
{ double n3_90608 = 0.0;
for (; (n3_90608 < 3.0); (n3_90608 = (n3_90608 + 1.0))) {
(void)({ const Value t234089 = p_90605; ({ const Value t234090[] = {listed({listed({Value(0.0), Value((-L2_90606))}), listed({Value((num(d_90607) * 0.02)), Value((((-L2_90606) + 0.012) - (n3_90608 * 0.01)))}), listed({Value((num(d_90607) * 0.028)), Value((((-L2_90606) - 0.008) - (n3_90608 * 0.01)))})}), TX(14715), Value(0.003)}; invoke(t234089, NM(330), SITE(152169), t234090, uint32_t(3)); }); });
} }
}
return undefined;
}
// slung 145029
Value w16645(const Call& c) { (void)c;     Value G14_90678 = c[0]; Value i_90679 = c[1]; Value y_90680 = c[2]; Value x_90681 = c[3]; Value H5_90682 = c[4]; Value t_90683 = c[5]; Value pull2_90684 = c[6]; Value t234216 = c[7]; if (t234216.undef()) t234216 = Value(object()); Value s2_90685 = t234216; Value t234217 = c[8]; if (t234217.undef()) t234217 = Value(1.0); Value d_90686 = t234217; 
return Value(function(w16646, "", 1, {y_90680, H5_90682, i_90679, G14_90678, x_90681, t_90683, pull2_90684, d_90686, s2_90685}, 2));
}
// function 145235
Value w16707(const Call& c) { (void)c;     Value c2_90804 = c[0]; 
return Value((less(({ const Value t234583 = get(c2_90804, NM(1789), SITE(152525)); truthy(t234583) ? t234583 : Value(1.0); }), Value(4.0), 0) || less(get(c2_90804, NM(1789), SITE(152526)), Value(18.0), 1)));
}
// function 145863
Value w16800(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90936 = c.fn->held_()[0]; const Value s2_90937 = c.fn->held_()[1];  Value p2_90939 = c[0]; 
(void)({ const Value t234894 = p2_90939; ({ const Value t234895[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t234896 = p2_90939; ({ const Value t234897[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3412)}), listed({Value(0.3), TX(14781)}), listed({Value(1.0), TX(5067)})}; invoke(t234896, NM(362), SITE(152818), t234897, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234894, NM(313), SITE(152819), t234895, uint32_t(7)); }); });
(void)({ const Value t234898 = p2_90939; ({ const Value t234899[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14782), TX(14783), Value(0.01)}; invoke(t234898, NM(313), SITE(152820), t234899, uint32_t(7)); }); });
(void)({ const Value t234900 = p2_90939; ({ const Value t234901[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14784), TX(3864), Value(0.008)}; invoke(t234900, NM(313), SITE(152821), t234901, uint32_t(7)); }); });
(void)({ const Value t234902 = p2_90939; ({ const Value t234903[] = {Value(0.49), Value(0.765), Value(0.033), TX(14784)}; invoke(t234902, NM(133), SITE(152822), t234903, uint32_t(4)); }); });
(void)({ const Value t234904 = p2_90939; ({ const Value t234905[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_90936) * (truthy(get(s2_90937, NM(1537), SITE(152823))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_90936) * (truthy(get(s2_90937, NM(1537), SITE(152824))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4506, Value(0.008)}; invoke(t234904, NM(330), SITE(152825), t234905, uint32_t(3)); }); });
(void)({ const Value t234906 = p2_90939; ({ const Value t234907[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_90937, NM(1537), SITE(152826))) ? TX(13155) : TX(14785)), Value(0.0)}; invoke(t234906, NM(133), SITE(152827), t234907, uint32_t(5)); }); });
(void)({ const Value t234908 = p2_90939; ({ const Value t234909[] = {Value(0.3), Value(0.38), Value(0.22), TX(2428)}; invoke(t234908, NM(133), SITE(152828), t234909, uint32_t(4)); }); });
(void)({ const Value t234910 = p2_90939; ({ const Value t234911[] = {Value(0.3), Value(0.38), Value(0.175), TX(14786)}; invoke(t234910, NM(133), SITE(152829), t234911, uint32_t(4)); }); });
(void)({ const Value t234912 = get(p2_90939, NM(0), SITE(152830)); invoke(t234912, NM(54), SITE(152831), nullptr, uint32_t(0)); });
(void)({ const Value t234913 = get(p2_90939, NM(0), SITE(152832)); invoke(t234913, NM(148), SITE(152833), nullptr, uint32_t(0)); });
(void)({ const Value t234914 = get(p2_90939, NM(0), SITE(152834)); ({ const Value t234915[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU70_4502}; invoke(t234914, NM(162), SITE(152835), t234915, uint32_t(5)); }); });
(void)({ const Value t234916 = get(p2_90939, NM(0), SITE(152836)); invoke(t234916, NM(414), SITE(152837), nullptr, uint32_t(0)); });
if (truthy(get(s2_90937, NM(1537), SITE(152838)))) {
(void)({ const Value t234917 = p2_90939; ({ const Value t234918[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_90936) * 5.0))))), TX(14787), Value(0.0)}; invoke(t234917, NM(313), SITE(152839), t234918, uint32_t(6)); }); });
}
double a2_90940 = (truthy(get(s2_90937, NM(1537), SITE(152840))) ? (num(t_90936) * 5.4) : 0.6);
for (Walk t234919(listed({listed({Value(0.0), TX(3542)}), listed({Value(1.0), TX(3932)}), listed({Value(2.0), TX(3984)}), listed({Value(3.0), TX(3930)})})); t234919.next();) { const Value t234920 = listOf(t234919.now()); Value n3_90941 = element(t234920, 0.0); Value c2_90942 = element(t234920, 1.0);
(void)({ const Value t234921 = p2_90939; ({ const Value t234922[] = {Value((0.3 + (0.1 * std::cos((a2_90940 + (num(n3_90941) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_90940 + (num(n3_90941) * 1.6)))))), Value(0.07), Value(0.045), c2_90942, Value(0.0)}; invoke(t234921, NM(284), SITE(152841), t234922, uint32_t(6)); }); });
}
if (truthy(get(s2_90937, NM(2030), SITE(152842)))) {
(void)({ const Value t234923 = p2_90939; ({ const Value t234924[] = {Value((0.3 + (0.1 * std::cos((a2_90940 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_90940 + 3.0))))), Value(function(w16801, "", 1, {}, 2)), Value(a2_90940)}; invoke(t234923, NM(546), SITE(152843), t234924, uint32_t(4)); }); });
}
(void)({ const Value t234925 = get(p2_90939, NM(0), SITE(152844)); invoke(t234925, NM(61), SITE(152845), nullptr, uint32_t(0)); });
(void)({ const Value t234926 = p2_90939; ({ const Value t234927[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(2474), Value(0.016)}; invoke(t234926, NM(162), SITE(152846), t234927, uint32_t(7)); }); });
(void)({ const Value t234928 = p2_90939; ({ const Value t234929[] = {TX(14788), Value(0.3), Value(0.06), Value(0.035), TX(3834)}; invoke(t234928, NM(89), SITE(152847), t234929, uint32_t(5)); }); });
return undefined;
}
// shell4 145969
Value w16814(const Call& c) { (void)c;     Value p_90982 = c[0]; 
(void)({ const Value t235078 = p_90982; ({ const Value t235079[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235078, NM(313), SITE(152915), t235079, uint32_t(5)); }); });
(void)({ const Value t235080 = p_90982; ({ const Value t235081[] = {Value(0.1), Value(0.09), Value(function(w16815, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t235080, NM(546), SITE(152916), t235081, uint32_t(6)); }); });
(void)({ const Value t235082 = p_90982; ({ const Value t235083[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3941), Value(0.006)}; invoke(t235082, NM(330), SITE(152917), t235083, uint32_t(3)); }); });
(void)({ const Value t235084 = p_90982; ({ const Value t235085[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(3941), Value(0.006)}; invoke(t235084, NM(330), SITE(152918), t235085, uint32_t(3)); }); });
(void)({ const Value t235086 = p_90982; ({ const Value t235087[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235086, NM(313), SITE(152919), t235087, uint32_t(7)); }); });
(void)({ const Value t235088 = p_90982; ({ const Value t235089[] = {TX(3954), Value(0.255), Value(0.063), Value(0.03), TX(4022)}; invoke(t235088, NM(89), SITE(152920), t235089, uint32_t(5)); }); });
(void)({ const Value t235090 = p_90982; ({ const Value t235091[] = {TX(14829), Value(0.255), Value(0.034), Value(0.024), TX(4022)}; invoke(t235090, NM(89), SITE(152921), t235091, uint32_t(5)); }); });
return undefined;
}
// pinion 145995
Value w16817(const Call& c) { (void)c;     Value p_90986 = c[0]; 
(void)({ const Value t235123 = p_90986; ({ const Value t235124[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235123, NM(313), SITE(152937), t235124, uint32_t(5)); }); });
(void)({ const Value t235125 = p_90986; ({ const Value t235126[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(14837)}; invoke(t235125, NM(313), SITE(152938), t235126, uint32_t(5)); }); });
(void)({ const Value t235127 = p_90986; ({ const Value t235128[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(14833)}; invoke(t235127, NM(702), SITE(152939), t235128, uint32_t(2)); }); });
for (Walk t235129(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t235129.next();) { const Value t235130 = listOf(t235129.now()); Value a2_90987 = element(t235130, 0.0); Value b_90988 = element(t235130, 1.0);
(void)({ const Value t235131 = p_90986; ({ const Value t235132[] = {(truthy(b_90988) ? listed({listed({Value(0.132), add(a2_90987, Value(0.004))}), listed({Value(0.2), add(a2_90987, Value(0.01))}), listed({Value(0.2), add(a2_90987, Value(0.02))}), listed({Value(0.132), add(a2_90987, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_90987) - 0.006))}), listed({Value(0.19), Value((num(a2_90987) - 0.008))}), listed({Value(0.16), add(a2_90987, Value(0.004))})})), (truthy(b_90988) ? TX(2428) : TX(3690)), Value(1.0), Value(0.003)}; invoke(t235131, NM(702), SITE(152940), t235132, uint32_t(4)); }); });
}
(void)({ const Value t235133 = p_90986; ({ const Value t235134[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(3941), Value(0.008)}; invoke(t235133, NM(330), SITE(152941), t235134, uint32_t(3)); }); });
(void)({ const Value t235135 = p_90986; ({ const Value t235136[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235135, NM(313), SITE(152942), t235136, uint32_t(7)); }); });
(void)({ const Value t235137 = p_90986; ({ const Value t235138[] = {TX(14838), Value(0.272), Value(0.063), Value(0.022), TX(4022)}; invoke(t235137, NM(89), SITE(152943), t235138, uint32_t(5)); }); });
(void)({ const Value t235139 = p_90986; ({ const Value t235140[] = {TX(14839), Value(0.272), Value(0.036), Value(0.022), TX(4022)}; invoke(t235139, NM(89), SITE(152944), t235140, uint32_t(5)); }); });
return undefined;
}
// hired 146617
Value w16875(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91132 = c[0]; Value H5_91133 = c[1]; 
return (truthy(({ const Value t235517[] = {H5_91133, TX(1908)}; call(G.has7_4520, undefined, t235517, uint32_t(2)); })) ? a2_91132 : ({ Obj* t235516 = object(2); copyInto(t235516, a2_91132); t235516->put(NM(6), Value(function(w16876, "at", 1, {a2_91132}, 2))); Value{t235516}; }));
}
// function 147146
Value w16974(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91379 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_91382 = c[0]; 
(void)({ const Value t236311 = p_91382; ({ const Value t236312[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t236313 = listed({TX(3851), TX(2398), TX(3561), TX(3852), TX(2505)}); element(t236313, Jmod(num(n3_91379->v), 5.0)); }), G.INK14_4555, Value(0.06)}; invoke(t236311, NM(313), SITE(153748), t236312, uint32_t(7)); }); });
(void)({ const Value t236314 = p_91382; ({ const Value t236315[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t236316 = listed({TX(3853), TX(3854), TX(3543)}); element(t236316, Jmod(num(n3_91379->v), 3.0)); }), G.INK14_4555, Value(0.01)}; invoke(t236314, NM(133), SITE(153749), t236315, uint32_t(6)); }); });
(void)({ const Value t236317 = p_91382; ({ const Value t236318[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t236319 = listed({TX(5772), TX(14978), TX(4030)}); element(t236319, Jmod(num(n3_91379->v), 3.0)); }), Value(0.06)}; invoke(t236317, NM(162), SITE(153750), t236318, uint32_t(7)); }); });
if (equal(n3_91379->v, Value(4.0))) {
(void)({ const Value t236320 = p_91382; ({ const Value t236321[] = {Value(0.02), Value(0.54), Value(function(w16975, "", 1, {}, 2))}; invoke(t236320, NM(546), SITE(153751), t236321, uint32_t(3)); }); });
}
return undefined;
}
// function 147514
Value w17044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91567 = c[0]; 
(void)({ const Value t236738 = p2_91567; ({ const Value t236739[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15020), G.INK14_4555, Value(0.08)}; invoke(t236738, NM(313), SITE(153983), t236739, uint32_t(7)); }); });
{ double a2_91568 = (-0.76);
for (; (a2_91568 < 0.8); (void)(a2_91568 = (a2_91568 + 0.09))) {
(void)({ const Value t236741 = p2_91567; ({ const Value t236742[] = {listed({listed({Value(a2_91568), Value((-0.38))}), listed({Value(a2_91568), Value(0.32)})}), TX(15021), Value(0.02)}; invoke(t236741, NM(330), SITE(153984), t236742, uint32_t(3)); }); });
} }
(void)({ const Value t236743 = p2_91567; ({ const Value t236744[] = {Value((-0.02)), Value((-0.02)), Value(function(w17045, "", 1, {}, 2)), Value(0.06)}; invoke(t236743, NM(546), SITE(153985), t236744, uint32_t(4)); }); });
(void)({ const Value t236745 = p2_91567; ({ const Value t236746[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4155), G.INK14_4555, Value(0.02)}; invoke(t236745, NM(313), SITE(153986), t236746, uint32_t(7)); }); });
return undefined;
}
// mist4 147923
Value w17060(const Call& c) { (void)c;     Value q2_91615 = c[0]; Value col_91616 = c[1]; Value down5_91617 = c[2]; 
return Value(function(w17061, "", 3, {col_91616, q2_91615, down5_91617}, 2));
}
// function 148773
Value w17092(const Call& c) { (void)c;   const Value who4_91711 = c.fn->held_()[0]; const Value when_91712 = c.fn->held_()[1];  Value l_91713 = c[0]; 
return Value((equal(element(l_91713, 1.0), who4_91711) && equal(element(l_91713, 2.0), when_91712)));
}
// function 149177
Value w17222(const Call& c) { (void)c;      
return Value(1.0);
}
// card 150814
Value w17461(const Call& c) { (void)c;     Value p_92719 = c[0]; Value x_92720 = c[1]; Value y_92721 = c[2]; Value w_92722 = c[3]; Value l_92723 = c[4]; Value t240101 = c[5]; if (t240101.undef()) t240101 = Value(0.0); Value tilt2_92724 = t240101; 
return ({ const Value t240102 = p_92719; ({ const Value t240103[] = {x_92720, y_92721, Value(function(w17462, "", 1, {w_92722, l_92723}, 2)), tilt2_92724}; invoke(t240102, NM(546), SITE(157087), t240103, uint32_t(4)); }); });
}
// ring4 151206
Value w17520(const Call& c) { (void)c;     Value p_92865 = c[0]; Value x_92866 = c[1]; Value y_92867 = c[2]; Value d_92868 = c[3]; Value u_92869 = c[4]; 
(void)({ const Value t240344 = p_92865; ({ const Value t240345[] = {Value((num(x_92866) - 3.0)), Value((num(y_92867) - 1.3)), Value(6.0), Value(4.0), TX(2397), Value(0.0)}; invoke(t240344, NM(313), SITE(157256), t240345, uint32_t(6)); }); });
(void)({ const Value t240346 = p_92865; ({ const Value t240347[] = {x_92866, y_92867, Value(function(w17521, "", 1, {u_92869, d_92868}, 2))}; invoke(t240346, NM(546), SITE(157257), t240347, uint32_t(3)); }); });
return undefined;
}
// play 151228
Value w17528(const Call& c) { (void)c;   const Value d_92887 = c.fn->held_()[0];  Value c2_92889 = c[0]; 
return f5305(c2_92889, d_92887);
}
// over 151929
Value w17637(const Call& c) { Globals& G = *now_; (void)c;     Value p_93297 = c[0]; Value c2_93298 = c[1]; 
Value l_93299 = ({ const Value t241369 = G.lot3_4791; ({ const Value t241370[] = {c2_93298}; invoke(t241369, NM(777), SITE(157868), t241370, uint32_t(1)); }); }); Value G14_93300 = ({ const Value t241371 = G.lot3_4791; ({ const Value t241372[] = {c2_93298}; invoke(t241371, NM(351), SITE(157869), t241372, uint32_t(1)); }); }); Value X_93301 = ({ const Value t241373 = G.lot3_4791; ({ const Value t241374[] = {l_93299}; invoke(t241373, NM(496), SITE(157870), t241374, uint32_t(1)); }); }); Value T4_93302 = get(c2_93298, NM(807), SITE(157871));
(void)({ const Value t241377 = ({ const Value t241375 = G.lot3_4791; ({ const Value t241376[] = {l_93299}; invoke(t241375, NM(857), SITE(157872), t241376, uint32_t(1)); }); }); ({ const Value t241378[] = {Value(function(w17638, "", 2, {c2_93298, p_93297}, 2))}; invoke(t241377, NM(12), SITE(157873), t241378, uint32_t(1)); }); });

(void)({ const Value t241379 = p_93297; ({ const Value t241380[] = {TX(15319), X_93301, Value(3.24), Value(0.43), f17640(listed({Value(255.0), Value(226.0), Value(150.0)}), G14_93300)}; invoke(t241379, NM(89), SITE(157874), t241380, uint32_t(5)); }); });
(void)({ const Value t241381 = p_93297; ({ const Value t241382[] = {TX(15320), X_93301, Value(2.86), Value(0.2), f17640(listed({Value(255.0), Value(240.0), Value(214.0)}), G14_93300), TX(34), Value(600.0)}; invoke(t241381, NM(89), SITE(157875), t241382, uint32_t(7)); }); });
if (less(G14_93300, Value(0.01), 1)) {
{
{ double i_93317 = 0.0;
for (; (i_93317 < 15.0); (i_93317 = (i_93317 + 1.0))) {
for (Walk t241384(listed({Value(2.67), Value(3.67)})); t241384.next();) { Value y_93318 = t241384.now();
(void)({ const Value t241385 = p_93297; ({ const Value t241386[] = {Value(({ double t241387 = (num(X_93301) - 1.62); (t241387 + (i_93317 * 0.2315)); })), y_93318, Value(0.034), f17640(listed({Value(255.0), Value(232.0), Value(170.0)}), G14_93300), Value(0.0)}; invoke(t241385, NM(133), SITE(157876), t241386, uint32_t(5)); }); });
}
} }
(void)({ const Value t241388 = p_93297; ({ const Value t241389[] = {X_93301, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G14_93300))), Value(1.3)}; invoke(t241388, NM(78), SITE(157877), t241389, uint32_t(6)); }); });
}
}
Value P14_93304 = ({ const Value t241390 = G.lot3_4791; ({ const Value t241391[] = {l_93299}; invoke(t241390, NM(857), SITE(157878), t241391, uint32_t(1)); }); }); Value cols_93305 = listed({TX(3783), TX(15321), TX(15322), TX(15323)});
{ double n3_93319 = 0.0;
for (; ({ double t241393 = (n3_93319 + 1.0); less(Value(t241393), lengthOf(P14_93304, SITE(157879)), 0); }); (n3_93319 = (n3_93319 + 1.0))) {
{ double i_93320 = 1.0;
for (; (i_93320 < 14.0); (i_93320 = (i_93320 + 1.0))) {
{
double u_93321 = (i_93320 / 14.0); Value a2_93322 = ({ const Value t241395[] = {element(P14_93304, n3_93319), element(P14_93304, (n3_93319 + 1.0)), Value(u_93321)}; call(G.mix31_4752, undefined, t241395, uint32_t(3)); }); double y_93323 = (4.5 - (((0.62 * 4.0) * u_93321) * (1.0 - u_93321))); double o_93324 = ((({ double t241400 = (num(({ const Value t241396 = G.lot3_4791; ({ const Value t241397[] = {c2_93298, Value(n3_93319)}; invoke(t241396, NM(84), SITE(157880), t241397, uint32_t(2)); }); })) * (1.0 - u_93321)); Jmax(t241400, (num(({ const Value t241398 = G.lot3_4791; ({ const Value t241399[] = {c2_93298, Value((n3_93319 + 1.0))}; invoke(t241398, NM(84), SITE(157881), t241399, uint32_t(2)); }); })) * u_93321)); }) * 0.75) + 0.13); double w2_93325 = ({ double t241404 = (0.05 * std::sin(({ double t241402 = ({ double t241401 = (num(T4_93302) * 2.1); (t241401 + (i_93320 * 1.7)); }); (t241402 + n3_93319); }))); (t241404 + (0.03 * std::sin(({ double t241403 = (num(T4_93302) * 3.7); (t241403 + i_93320); })))); });
(void)({ Value t241409 = get(p_93297, NM(0), SITE(157883)); ({ const Value t241408 = ({ const Value t241406 = element(cols_93305, Jmod(({ double t241405 = i_93320; (t241405 + n3_93319); }), 4.0)); ({ const Value t241407[] = {regex(TX(6132), "g"), Value(function(w17642, "", 1, {Value(o_93324)}, 2))}; invoke(t241406, NM(1653), SITE(157882), t241407, uint32_t(2)); }); }); set(t241409, NM(49), t241408, SITE(157884)); t241408; }); });
(void)({ const Value t241410 = get(p_93297, NM(0), SITE(157885)); invoke(t241410, NM(148), SITE(157886), nullptr, uint32_t(0)); });
(void)({ const Value t241411 = get(p_93297, NM(0), SITE(157887)); ({ const Value t241412[] = {Value((num(a2_93322) - 0.09)), Value(y_93323)}; invoke(t241411, NM(149), SITE(157888), t241412, uint32_t(2)); }); });
(void)({ const Value t241413 = get(p_93297, NM(0), SITE(157889)); ({ const Value t241414[] = {add(a2_93322, Value(0.09)), Value((y_93323 - 0.01))}; invoke(t241413, NM(62), SITE(157890), t241414, uint32_t(2)); }); });
(void)({ const Value t241415 = get(p_93297, NM(0), SITE(157891)); ({ const Value t241416[] = {add(a2_93322, Value(w2_93325)), Value((y_93323 - 0.26))}; invoke(t241415, NM(62), SITE(157892), t241416, uint32_t(2)); }); });
(void)({ const Value t241417 = get(p_93297, NM(0), SITE(157893)); invoke(t241417, NM(158), SITE(157894), nullptr, uint32_t(0)); });
(void)({ const Value t241418 = get(p_93297, NM(0), SITE(157895)); invoke(t241418, NM(74), SITE(157896), nullptr, uint32_t(0)); });
}
} }
} }
double H5_93306 = (num(get(element(l_93299, 3.0), NM(361), SITE(157897))) - 3.2); Value w_93307 = ({ const Value t241419[] = {get(c2_93298, NM(89), SITE(157898)), Value(0.5), Value(0.7)}; call(G.st_4754, undefined, t241419, uint32_t(3)); });
if (truthy(w_93307)) {
{
(void)({ const Value t241420 = p_93297; ({ const Value t241421[] = {w_93307, Value(function(w17643, "", 1, {Value(H5_93306)}, 2))}; invoke(t241420, NM(961), SITE(157899), t241421, uint32_t(2)); }); });
}
}
(void)({ const Value t241422 = l_93299; ({ const Value t241423[] = {Value(function(w17644, "", 2, {c2_93298, p_93297}, 2))}; invoke(t241422, NM(12), SITE(157900), t241423, uint32_t(1)); }); });
return undefined;
}
// lamps 152136
Value w17659(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93398 = c[0]; 
Value G14_93399 = ({ const Value t241718 = G.bank5_4800; ({ const Value t241719[] = {c2_93398}; invoke(t241718, NM(396), SITE(158094), t241719, uint32_t(1)); }); }); Value w_93400 = (({ Value t241722 = get(c2_93398, NM(89), SITE(158096)); less(t241722, Value(G.COME_4793), 1); }) ? ({ const Value t241720 = G.bank5_4800; ({ const Value t241721[] = {c2_93398}; invoke(t241720, NM(1212), SITE(158095), t241721, uint32_t(1)); }); }) : null); Value l_93401 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM22_4759, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM22_4759, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM22_4759, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM22_4759, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G14_93399)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G14_93399)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G14_93399)))})});
if (truthy(({ Value t241724; t241724 = ({ const Value t241725 = w_93400; if (t241725.none()) goto L241723; get(t241725, NM(1102), SITE(158097)); }); L241723: t241724; }))) {
(void)({ const Value t241726 = l_93401; ({ const Value t241727[] = {listed({add(get(w_93400, NM(300), SITE(158098)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL5_4760, Value(0.7)}), listed({add(get(w_93400, NM(300), SITE(158099)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL5_4760, Value(0.35)}), listed({Value((num(get(w_93400, NM(300), SITE(158100))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t241726, NM(5), SITE(158101), t241727, uint32_t(3)); }); });
}
return l_93401;
}
// function 152851
Value w17732(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_93748 = num(c.fn->held_()[0]); const Value on13_93747 = c.fn->held_()[1]; const Value T4_93743 = c.fn->held_()[2];  Value p2_93750 = c[0]; 
(void)({ const Value t242753 = p2_93750; ({ const Value t242754[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(15457), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242753, NM(313), SITE(159103), t242754, uint32_t(8)); }); });
(void)({ const Value t242755 = p2_93750; ({ const Value t242756[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t242757 = p2_93750; ({ const Value t242758[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(15458)}), listed({Value(1.0), TX(15459)})}; invoke(t242757, NM(362), SITE(159104), t242758, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242755, NM(313), SITE(159105), t242756, uint32_t(8)); }); });
(void)({ const Value t242759 = p2_93750; ({ const Value t242760[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(15460), Value(1.0), Value(0.0), Value(0.006)}; invoke(t242759, NM(313), SITE(159106), t242760, uint32_t(8)); }); });
(void)({ const Value t242761 = p2_93750; ({ const Value t242762[] = {TX(15461), Value(0.5), Value((-0.19)), Value(0.15), TX(15462)}; invoke(t242761, NM(89), SITE(159107), t242762, uint32_t(5)); }); });
(void)({ const Value t242763 = p2_93750; ({ const Value t242764[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(15047), Value(0.0)}; invoke(t242763, NM(313), SITE(159108), t242764, uint32_t(6)); }); });
(void)({ const Value t242765 = p2_93750; ({ const Value t242766[] = {Value(0.5), Value(0.012), Value(0.016), TX(13028), G.INK18_4806, Value(0.006)}; invoke(t242765, NM(133), SITE(159109), t242766, uint32_t(6)); }); });
double W6_93751 = (0.92 / 4.0); double H5_93752 = (1.06 / 5.0);
{ double i_93760 = 0.0;
for (; ({ double t242768 = i_93760; (t242768 < G.weeksOf_4827); }); (i_93760 = (i_93760 + 1.0))) {
{
double a2_93761 = (0.04 + (Jmod(i_93760, 4.0) * W6_93751)); double b_93762 = ((-0.32) - (double(i32((i_93760 / 4.0)) | i32(0.0)) * H5_93752));
(void)({ const Value t242769 = p2_93750; ({ const Value t242770[] = {Value(a2_93761), Value((b_93762 - H5_93752)), Value(W6_93751), Value(H5_93752), Value(0.0), TX(15463), Value(0.0), Value(0.007)}; invoke(t242769, NM(313), SITE(159110), t242770, uint32_t(8)); }); });
if ((z_93748 > 70.0)) {
(void)({ const Value t242771 = p2_93750; ({ const Value t242772[] = {Value(toStr(Value((i_93760 + 1.0)))), Value((a2_93761 + (W6_93751 / 2.0))), Value(((b_93762 - (H5_93752 * 0.5)) - 0.036)), Value(0.1), TX(15464)}; invoke(t242771, NM(89), SITE(159111), t242772, uint32_t(5)); }); });
}
}
} }
{ Box* i_93763 = box(Value(0.0));
for (bool t242773 = false;; t242773 = true) { if (t242773) { i_93763 = box(i_93763->v); (i_93763->v = Value((num(i_93763->v) + 1.0)));
 } if (!({ Value t242774 = i_93763->v; less(t242774, Value(G.weeksOf_4827), 0); })) break;
{
Value u_93764 = ({ const Value t242775[] = {on13_93747, Value(({ double t242777 = G.RING2_4818; (t242777 + ({ Value t242776 = i_93763->v; (num(t242776) * G.STEP11_4819); })); })), Value(({ double t242780 = ({ double t242779 = G.RING2_4818; (t242779 + ({ Value t242778 = i_93763->v; (num(t242778) * G.STEP11_4819); })); }); (t242780 + (G.STEP11_4819 * 0.92)); }))}; call(G.st2_4810, undefined, t242775, uint32_t(3)); });
if (less(u_93764, Value(0.0), 2)) {
break;
}
double a2_93765 = (0.04 + ((Jmod(num(i_93763->v), 4.0) + 0.5) * W6_93751)); double b_93766 = ((-0.32) - ((double(i32((num(i_93763->v) / 4.0)) | i32(0.0)) + 0.5) * H5_93752)); Value q2_93767 = ({ const Value t242781[] = {Value(function(w17733, "", 1, {Value(reinterpret_cast<uint64_t>(i_93763), 0), Value(a2_93765), Value(b_93766)}, 2))}; call(G.curve4_4823, undefined, t242781, uint32_t(1)); });
Value tip3_93768 = ({ const Value t242782[] = {p2_93750, q2_93767, u_93764, TX(15465), Value(0.017)}; call(G.inked_4822, undefined, t242782, uint32_t(5)); });
if (less(u_93764, Value(1.0), 0)) {
(void)({ const Value t242783 = tip3_93768; set(self, NM(769), t242783, SITE(159112)); t242783; });
}
}
} }
double busy3_93753 = ({ Value t242790 = ({ const Value t242784[] = {on13_93747, Value((G.RING2_4818 - 0.5)), Value((G.RING2_4818 - 0.05))}; call(G.st2_4810, undefined, t242784, uint32_t(3)); }); (num(t242790) * (1.0 - num(({ const Value t242785[] = {on13_93747, Value((({ double t242787 = G.RING2_4818; (t242787 + ({ double t242786 = G.weeksOf_4827; (t242786 * G.STEP11_4819); })); }) + 0.1)), Value((({ double t242789 = G.RING2_4818; (t242789 + ({ double t242788 = G.weeksOf_4827; (t242788 * G.STEP11_4819); })); }) + 0.7))}; call(G.st2_4810, undefined, t242785, uint32_t(3)); })))); }); Value hang_93754 = listed({Value((1.035 + (0.006 * std::sin((num(T4_93743) * 0.8))))), Value((-0.78))}); Value tip2_93755 = (truthy(({ const Value t242792 = ({ const bool t242791 = (busy3_93753 > 0.0); !t242791 ? Value(t242791) : get(self, NM(769), SITE(159114)); }); !truthy(t242792) ? t242792 : Value(less(on13_93747, Value(G.RING2_4818), 1)); })) ? get(self, NM(769), SITE(159113)) : listed({Value(0.15), Value((-0.42))})); Value A3_93756 = listed({({ const Value t242793[] = {element(hang_93754, 0.0), element(tip2_93755, 0.0), Value(busy3_93753)}; call(G.mix34_4808, undefined, t242793, uint32_t(3)); }), ({ const Value t242794[] = {element(hang_93754, 1.0), element(tip2_93755, 1.0), Value(busy3_93753)}; call(G.mix34_4808, undefined, t242794, uint32_t(3)); })}); double l_93757 = 0.3; Value rot_93758 = ({ const Value t242795[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T4_93743) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_93753)}; call(G.mix34_4808, undefined, t242795, uint32_t(3)); }); Value B8_93759 = listed({Value((num(element(A3_93756, 0.0)) - (std::cos(num(rot_93758)) * l_93757))), Value((num(element(A3_93756, 1.0)) - (std::sin(num(rot_93758)) * l_93757)))});
(void)({ const Value t242796 = TX(15466); set(get(p2_93750, NM(0), SITE(159115)), NM(146), t242796, SITE(159116)); t242796; });
(void)({ const double t242797 = 0.008; set(get(p2_93750, NM(0), SITE(159117)), NM(147), Value(t242797), SITE(159118)); t242797; });
(void)({ const Value t242798 = get(p2_93750, NM(0), SITE(159119)); invoke(t242798, NM(148), SITE(159120), nullptr, uint32_t(0)); });
(void)({ const Value t242799 = get(p2_93750, NM(0), SITE(159121)); ({ const Value t242800[] = {Value(0.99), Value(0.0)}; invoke(t242799, NM(149), SITE(159122), t242800, uint32_t(2)); }); });
(void)({ const Value t242801 = get(p2_93750, NM(0), SITE(159123)); ({ Arr* t242802 = array(3); t242802->push(Value(((num(add(Value(0.99), element(B8_93759, 0.0))) / 2.0) + (0.1 * busy3_93753)))); t242802->push(Value(((num(element(B8_93759, 1.0)) / 2.0) - (0.22 * busy3_93753)))); spread(t242802, B8_93759); const Value t242802r = invoke(t242801, NM(157), SITE(159124), t242802->a, uint32_t(t242802->n)); keep(t242802); t242802r; }); });
(void)({ const Value t242803 = get(p2_93750, NM(0), SITE(159125)); invoke(t242803, NM(150), SITE(159126), nullptr, uint32_t(0)); });
(void)({ const Value t242804 = p2_93750; ({ Arr* t242805 = array(3); spread(t242805, B8_93759); t242805->push(Value(function(w17734, "", 1, {Value(l_93757)}, 2))); t242805->push(rot_93758); const Value t242805r = invoke(t242804, NM(546), SITE(159127), t242805->a, uint32_t(t242805->n)); keep(t242805); t242805r; }); });
return undefined;
}
// line 153416
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_94069 = c[0]; 
return Value(({ double t243521 = G.LINE3_4843; (t243521 - (0.018 * std::sin((num(u_94069) * M_PI)))); }));
}
// night9 154005
Value w17902(const Call& c) { (void)c;     Value p_94443 = c[0]; Value w_94444 = c[1]; Value h4_94445 = c[2]; Value a2_94446 = c[3]; Value b_94447 = c[4]; 
(void)({ const Value t244364 = p_94443; ({ const Value t244365[] = {Value((-0.1)), Value((-0.1)), add(w_94444, Value(0.2)), add(h4_94445, Value(0.2)), ({ const Value t244366 = p_94443; ({ const Value t244367[] = {Value(0.0), Value(0.0), Value(0.0), h4_94445, listed({Value(0.0), b_94447}), listed({Value(1.0), a2_94446})}; invoke(t244366, NM(362), SITE(160164), t244367, uint32_t(6)); }); }), Value(0.0)}; invoke(t244364, NM(313), SITE(160165), t244365, uint32_t(6)); }); });
return undefined;
}
// cup3 154008
Value w17903(const Call& c) { (void)c;     Value p_94448 = c[0]; Value a2_94449 = c[1]; Value y_94450 = c[2]; Value c2_94451 = c[3]; 
return ({ const Value t244368 = p_94448; ({ const Value t244369[] = {a2_94449, y_94450, Value(function(w17904, "", 1, {c2_94451}, 2))}; invoke(t244368, NM(546), SITE(160166), t244369, uint32_t(3)); }); });
}
// function 154402
Value w17958(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94643 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94644 = c[0]; 
return ({ const Value t244928[] = {p3_94644, Value((0.16 + (0.022 * num(i_94643->v))))}; call(G.spanner_3736, undefined, t244928, uint32_t(2)); });
}
// live 154529
Value w17984(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94701 = c.fn->held_()[0];  Value p_94708 = c[0]; Value t_94709 = c[1]; 
return ({ const Value t245030 = p_94708; ({ const Value t245031[] = {({ const Value t245032[] = {Value(0.72), Value(0.56), ({ const Value t245033[] = {t_94709, Value(1.15), Value(2.1)}; call(G.st3_4835, undefined, t245033, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245032, uint32_t(3)); }), Value(0.045), Value(function(w17985, "", 1, {q2_94701}, 2)), Value(0.05)}; invoke(t245030, NM(546), SITE(160425), t245031, uint32_t(4)); }); });
}
// function 154529
Value w17985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94701 = c.fn->held_()[0];  Value p2_94710 = c[0]; 
(void)({ const Value t245034 = p2_94710; ({ const Value t245035[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15741), Value(0.0)}; invoke(t245034, NM(313), SITE(160426), t245035, uint32_t(6)); }); });
(void)({ const Value t245036 = p2_94710; ({ const Value t245037[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15742), G.INK21_4878, Value(0.002), Value(0.003)}; invoke(t245036, NM(313), SITE(160427), t245037, uint32_t(8)); }); });
{ double i_94711 = 1.0;
for (; (i_94711 < 6.0); (i_94711 = (i_94711 + 1.0))) {
(void)({ const Value t245039 = p2_94710; ({ const Value t245040[] = {Value(0.0), Value((0.045 * i_94711)), Value(0.36), Value(0.0012), TX(15743), Value(0.0)}; invoke(t245039, NM(313), SITE(160428), t245040, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t245042; t245042 = ({ const Value t245043 = get(q2_94701, NM(1461), SITE(160429)); if (t245043.none()) goto L245041; get(t245043, NM(302), SITE(160430)); }); L245041: t245042; }), null)) {
{
Value L2_94712 = ({ const Value t245044[] = {get(q2_94701, NM(1461), SITE(160431))}; call(G.long2_4890, undefined, t245044, uint32_t(1)); });
(void)({ const Value t245045 = p2_94710; ({ const Value t245046[] = {get(get(q2_94701, NM(1461), SITE(160432)), NM(302), SITE(160433)), Value((0.18 - ((num(({ const Value t245047[] = {get(q2_94701, NM(1461), SITE(160434))}; call(G.mid5_4891, undefined, t245047, uint32_t(1)); })) * 0.27) / num(L2_94712)))), Value(0.1), Value((0.27 / num(L2_94712))), made(SHAPE(2511), {TX(1454), TX(4108), Value(1.0), Value(0.0)})}; invoke(t245045, NM(907), SITE(160435), t245046, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t245048 = p2_94710; ({ const Value t245049[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245048, NM(702), SITE(160436), t245049, uint32_t(4)); }); });
(void)({ const Value t245050 = p2_94710; ({ const Value t245051[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4108), Value(0.004)}; invoke(t245050, NM(702), SITE(160437), t245051, uint32_t(4)); }); });
(void)({ const Value t245052 = p2_94710; ({ const Value t245053[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4108), Value(0.004)}; invoke(t245052, NM(330), SITE(160438), t245053, uint32_t(3)); }); });
(void)({ const Value t245054 = p2_94710; ({ const Value t245055[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4108), Value(0.003)}; invoke(t245054, NM(330), SITE(160439), t245055, uint32_t(3)); }); });
}
}
(void)({ const Value t245056 = p2_94710; ({ const Value t245057[] = {({ const Value t245061 = ({ Value t245059; t245059 = ({ const Value t245060 = get(q2_94701, NM(1461), SITE(160440)); if (t245060.none()) goto L245058; get(t245060, NM(837), SITE(160441)); }); L245058: t245059; }); truthy(t245061) ? t245061 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15217), TX(34), Value(600.0)}; invoke(t245056, NM(89), SITE(160442), t245057, uint32_t(7)); }); });
(void)({ const Value t245062 = p2_94710; ({ const Value t245063[] = {({ const Value t245067 = ({ Value t245065; t245065 = ({ const Value t245066 = get(q2_94701, NM(1461), SITE(160443)); if (t245066.none()) goto L245064; get(t245066, NM(651), SITE(160444)); }); L245064: t245065; }); truthy(t245067) ? t245067 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4108), TX(34), Value(600.0)}; invoke(t245062, NM(89), SITE(160445), t245063, uint32_t(7)); }); });
return undefined;
}
// back 154635
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value p_94748 = c[0]; Value w_94749 = c[1]; Value h4_94750 = c[2]; 
return ({ const Value t245164[] = {p_94748, w_94749, h4_94750, made(SHAPE(2508), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_4902, undefined, t245164, uint32_t(4)); });
}
// lock 154729
Value w18015(const Call& c) { (void)c;     Value q2_94786 = c[0]; 
return made(SHAPE(2515), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4133), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4120), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4128), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4090), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18016, "torch", 1, {}, 2)), Value(function(w18017, "back", 3, {}, 2)), Value(function(w18020, "live", 0, {}, 2))});
}
// pick5 155238
Value w18100(const Call& c) { (void)c;     Value d_95004 = c[0]; 
return (equal(get(d_95004, NM(88), SITE(160777)), TX(2583)) ? add(TX(2583), ({ const Value t245970 = get(d_95004, NM(1212), SITE(160775)); truthy(t245970) ? t245970 : TX(342); })) : get(d_95004, NM(88), SITE(160776)));
}
// function 155898
Value w18261(const Call& c) { (void)c;     Value q2_95344 = c[0]; 
return glue({TX(16081), get(q2_95344, NM(6), SITE(162074)), TX(16082)});
}
// nosOn 156655
Value w18346(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_4958, NM(907), SITE(162713)), NM(1983), SITE(162714)), NM(1918), SITE(162715)), Value(0.0), 1) && !truthy(call(G.off2_5035, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_4958, NM(997), SITE(162716)), TX(15)) && equal(call(G.phase_5050, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// togAbs 157055
Value w18429(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248157[] = {TX(4461)}; call(G.flip3_5066, undefined, t248157, uint32_t(1)); });
}
// function 157292
Value w18502(const Call& c) { (void)c;   const Value o_95643 = c.fn->held_()[0];  Value k_95645 = c[0]; 
return listed({k_95645, element(o_95643, k_95645)});
}
// controls 157770
Value w18578(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2565), {get(get(G.S36_4958, NM(2222), SITE(163771)), NM(37), SITE(163772)), get(get(G.S36_4958, NM(2222), SITE(163773)), NM(346), SITE(163774)), ({ const Value t248951 = get(G.S36_4958, NM(2229), SITE(163775)); truthy(t248951) ? t248951 : Value(Jmax(1.0, num(get(get(G.S36_4958, NM(2184), SITE(163776)), NM(259), SITE(163777))))); }), (truthy(get(G.pad_5144, NM(84), SITE(163792))) ? made(SHAPE(2566), {({ const Value t248952 = G.pad_5144; ({ const Value t248953[] = {get(get(G.pad_5144, NM(41), SITE(163778)), NM(1803), SITE(163779))}; invoke(t248952, NM(18), SITE(163780), t248953, uint32_t(1)); }); }), ({ const Value t248954 = G.pad_5144; ({ const Value t248955[] = {get(get(G.pad_5144, NM(41), SITE(163781)), NM(647), SITE(163782))}; invoke(t248954, NM(18), SITE(163783), t248955, uint32_t(1)); }); }), ({ const Value t248956 = G.pad_5144; ({ const Value t248957[] = {get(get(G.pad_5144, NM(41), SITE(163784)), NM(1751), SITE(163785))}; invoke(t248956, NM(18), SITE(163786), t248957, uint32_t(1)); }); }), ({ const Value t248958 = G.pad_5144; ({ const Value t248959[] = {get(get(G.pad_5144, NM(41), SITE(163787)), NM(104), SITE(163788))}; invoke(t248958, NM(18), SITE(163789), t248959, uint32_t(1)); }); })}) : (truthy(get(({ const Value t248960[] = {TX(16564)}; call(global(NM(3741), SITE(163790)), undefined, t248960, uint32_t(1)); }), NM(2223), SITE(163791))) ? made(SHAPE(2566), {TX(16547), TX(7356), TX(2409), TX(6223)}) : null))});
}
// function 158602
Value w18675(const Call& c) { (void)c;     Value b_95791 = c[0]; 
return ({ const Value t249321 = Value(function(w18676, "", 0, {b_95791}, 2)); set(b_95791, NM(3296), t249321, SITE(164116)); t249321; });
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f3, "roadshape.js:52 free4"},
{(const void*)w58, "figure.js:167 function"},
{(const void*)w59, "figure.js:171 bubble"},
{(const void*)w133, "figure.js:199 gun"},
{(const void*)w198, "shadows.js:18 function"},
{(const void*)w206, "shadows.js:40 function"},
{(const void*)f208, "shadows.js:40 half5"},
{(const void*)w249, "germanykit.js:28 truss"},
{(const void*)f330, "alpsview.js:14 Y"},
{(const void*)f375, "germanyland.js:137 h4"},
{(const void*)f402, "road.js:121 place7"},
{(const void*)w424, "road.js:138 function"},
{(const void*)f459, "road.js:35 wished"}, {(const void*)w459, "road.js:35 wished"},
{(const void*)f485, "road.js:162 chapter2"},
{(const void*)f496, "road.js:181 put5"},
{(const void*)f501, "road.js:187 of2"}, {(const void*)w501, "road.js:187 of2"},
{(const void*)f506, "road.js:192 tempAt"},
{(const void*)w508, "road.js:192 function"},
{(const void*)w601, "fauna.js:140 function"},
{(const void*)f603, "fauna.js:154 neck"},
{(const void*)w630, "fauna.js:199 function"},
{(const void*)f746, "roadstop.js:33 H5"},
{(const void*)f777, "restplace.js:20 near11"}, {(const void*)w777, "restplace.js:20 near11"},
{(const void*)f790, "restplace.js:38 stay"},
{(const void*)w819, "restplace.js:69 function"},
{(const void*)w835, "stationlocal.js:52 function"},
{(const void*)w847, "stationlocal.js:57 function"},
{(const void*)w876, "stationlocal.js:70 function"},
{(const void*)w879, "stationlocal.js:73 function"},
{(const void*)w988, "stationlocal.js:140 n"},
{(const void*)g1065, "stationwild.js:25 function"}, {(const void*)w1065, "stationwild.js:25 function"},
{(const void*)g1143, "stationwild.js:57 function"}, {(const void*)w1143, "stationwild.js:57 function"},
{(const void*)g1145, "stationwild.js:58 function"}, {(const void*)w1145, "stationwild.js:58 function"},
{(const void*)g1200, "stationrest.js:53 function"}, {(const void*)w1200, "stationrest.js:53 function"},
{(const void*)g1227, "stationrest.js:63 function"}, {(const void*)w1227, "stationrest.js:63 function"},
{(const void*)w1317, "stationplays.js:36 function"},
{(const void*)f1471, "bodylight.js:16 shape3"},
{(const void*)f1488, "carvents.js:45 ink"},
{(const void*)f1543, "carart.js:1285 limb3"},
{(const void*)f1662, "groundwork.js:11 low9"},
{(const void*)w1746, "roadpaint.js:81 function"},
{(const void*)f1913, "roadview.js:319 lo"},
{(const void*)f1967, "roadview.js:410 wires"},
{(const void*)f2054, "roadview.js:581 bed3"},
{(const void*)f2081, "roadview.js:641 far_"},
{(const void*)f2090, "roadview.js:646 headlamp"}, {(const void*)w2090, "roadview.js:646 headlamp"},
{(const void*)f2093, "roadview.js:659 climb"},
{(const void*)f2103, "roadview.js:147 turn4"}, {(const void*)w2103, "roadview.js:147 turn4"},
{(const void*)f2299, "asiaview.js:28 crop"},
{(const void*)f2317, "asiaview.js:109 r"}, {(const void*)w2317, "asiaview.js:109 r"},
{(const void*)f2333, "asiaview.js:133 wall"},
{(const void*)w2540, "japantokyo.js:227 function"},
{(const void*)f2632, "mooncity.js:95 thing2"}, {(const void*)w2632, "mooncity.js:95 thing2"},
{(const void*)w2670, "mooncity.js:118 function"},
{(const void*)f2690, "mooncity.js:142 y"},
{(const void*)w2835, "dreamview.js:21 function"},
{(const void*)w3065, "houses.js:16 function"},
{(const void*)f3071, "houses.js:22 slope2"},
{(const void*)f3114, "fans.js:29 sheetOf"},
{(const void*)w3206, "alpsland.js:67 function"},
{(const void*)f3319, "nevadaland.js:125 free4"},
{(const void*)f3453, "africaview.js:100 mat5"}, {(const void*)w3453, "africaview.js:100 mat5"},
{(const void*)w3512, "asiaplaces.js:33 function"},
{(const void*)f3575, "africaplaces.js:42 d"},
{(const void*)f3653, "floridaview.js:312 fronts12"}, {(const void*)w3653, "floridaview.js:312 fronts12"},
{(const void*)w3690, "floridaplaces.js:73 function"},
{(const void*)w3856, "skin.js:22 function"},
{(const void*)w3870, "skin.js:33 function"},
{(const void*)f3900, "solid.js:22 out7"},
{(const void*)w3957, "solid.js:64 f3"},
{(const void*)w3962, "solid.js:67 plan"},
{(const void*)w3974, "solid.js:71 function"},
{(const void*)f4028, "solid.js:120 up6"},
{(const void*)w4046, "traffic.js:27 function"},
{(const void*)w4071, "traffic.js:153 front"},
{(const void*)w4157, "shopwrecks.js:56 function"},
{(const void*)w4256, "builder.js:31 function"},
{(const void*)f4311, "builder.js:18 worthOf"},
{(const void*)w4333, "builder.js:51 rest"},
{(const void*)f4355, "builder.js:98 steps3"},
{(const void*)w4369, "career.js:71 function"},
{(const void*)w4435, "career.js:384 function"},
{(const void*)w4528, "career.js:774 function"},
{(const void*)w4592, "career.js:855 function"},
{(const void*)w4613, "shopyard.js:26 function"},
{(const void*)w4633, "shoprudy.js:33 function"},
{(const void*)w4720, "shopunder.js:39 function"},
{(const void*)w4888, "shophome.js:63 function"},
{(const void*)w4995, "shopshed.js:191 at"},
{(const void*)f5012, "shopshed.js:214 cooks"}, {(const void*)w5012, "shopshed.js:214 cooks"},
{(const void*)w5020, "shopshed.js:219 fx"},
{(const void*)w5171, "shopacts.js:56 function"},
{(const void*)f5423, "main.js:441 hints"},
{(const void*)f5440, "shim.js:2 el2"}, {(const void*)w5440, "shim.js:2 el2"},
{(const void*)w5446, "shim.js:2 function"},
{(const void*)w5515, "noise.js:8 function"},
{(const void*)w5583, "draw.js:7 fix"},
{(const void*)w5802, "dials2.js:294 live"},
{(const void*)w5842, "dials2.js:379 function"},
{(const void*)w5848, "dials2.js:391 function"},
{(const void*)w5903, "dials.js:70 function"},
{(const void*)w5988, "dials.js:271 front"},
{(const void*)w6017, "dials.js:334 X"},
{(const void*)w6083, "dials.js:399 function"},
{(const void*)w6202, "figure.js:56 partner"},
{(const void*)w6262, "figure.js:116 balance"},
{(const void*)w6311, "townfolk.js:27 function"},
{(const void*)w6352, "water.js:46 cell"},
{(const void*)w6401, "germanyview.js:82 wake"},
{(const void*)w6457, "germanchurches.js:62 function"},
{(const void*)w6553, "alpsview.js:70 gondola"},
{(const void*)w6579, "alpsview.js:103 css_"},
{(const void*)w6633, "germanysights.js:9 hull2"},
{(const void*)w6644, "germanysights.js:42 containers"},
{(const void*)w6652, "germanysights.js:66 tallship"},
{(const void*)w6654, "germanysights.js:69 function"},
{(const void*)w6677, "germanysights.js:104 needle"},
{(const void*)w6808, "germanyregions.js:33 species"},
{(const void*)w6820, "germanylittles.js:5 function"},
{(const void*)w6957, "roadcars.js:171 pick2"},
{(const void*)w6965, "roadhorn.js:16 rnd"},
{(const void*)w7190, "roadlife.js:4 P3"},
{(const void*)w7246, "roadbeasts.js:31 function"},
{(const void*)g7362, "stationroom.js:62 guest"}, {(const void*)w7362, "stationroom.js:62 guest"},
{(const void*)w7418, "roadstop.js:168 function"},
{(const void*)w7498, "stationplays.js:14 breed"},
{(const void*)g7517, "stationplays.js:81 function"}, {(const void*)w7517, "stationplays.js:81 function"},
{(const void*)w7537, "stationplays.js:92 function"},
{(const void*)g7554, "stationplays.js:102 function"}, {(const void*)w7554, "stationplays.js:102 function"},
{(const void*)w7935, "paint.js:84 draw"},
{(const void*)w7939, "paint.js:91 paintOf2"},
{(const void*)w7963, "carart.js:1265 kitOf2"},
{(const void*)w8097, "roadage.js:129 function"},
{(const void*)w8151, "cloudpaint.js:90 tow"},
{(const void*)w8201, "clouds.js:79 function"},
{(const void*)w8221, "clouds.js:143 function"},
{(const void*)w8226, "clouds.js:160 ink"},
{(const void*)w8329, "wild.js:134 shelter"},
{(const void*)w8341, "wild.js:146 function"},
{(const void*)w8433, "light.js:51 function"},
{(const void*)w8437, "light.js:144 stutter"},
{(const void*)w8462, "stills.js:32 fill"},
{(const void*)w8530, "stamps.js:8 leftHand"},
{(const void*)w8814, "asiaview.js:358 basketboats"},
{(const void*)w8871, "japankit.js:47 soft4"},
{(const void*)w8879, "japankit.js:56 shade3"},
{(const void*)w9021, "moonlock.js:13 lock"},
{(const void*)w9027, "moonlock.js:25 roomAt"},
{(const void*)w9078, "moonstamp.js:35 step"},
{(const void*)w9087, "moonstamp.js:58 drum"},
{(const void*)w9114, "moontown.js:9 function"},
{(const void*)w9184, "moontown.js:96 bikes"},
{(const void*)f9238, "mooncity.js:76 r"},
{(const void*)w9242, "mooncity.js:88 BENCH"},
{(const void*)w9256, "mooncity.js:127 span"},
{(const void*)w9276, "mooncity.js:242 a"},
{(const void*)w9404, "dreamview.js:123 greenhouse"},
{(const void*)w9414, "dreamview.js:143 function"},
{(const void*)f9467, "moonlockview.js:73 p"}, {(const void*)w9467, "moonlockview.js:73 p"},
{(const void*)w9489, "moon.js:8 fogAt"},
{(const void*)f9605, "moon.js:118 V3"},
{(const void*)w9644, "moon.js:143 o"},
{(const void*)w9657, "moon.js:145 function"},
{(const void*)w9777, "form3.js:82 ccw"},
{(const void*)w9816, "meet.js:1 meet"},
{(const void*)w9851, "scene.js:25 constructor"},
{(const void*)w9856, "scene.js:27 free"},
{(const void*)w9906, "scene.js:83 function"},
{(const void*)w10002, "scene.js:176 function"},
{(const void*)w10253, "alpsland.js:13 vineyards"},
{(const void*)w10303, "alpsregions.js:8 regions4"},
{(const void*)w10354, "alpslittles.js:56 function"},
{(const void*)w10371, "alpslittles.js:85 skirack"},
{(const void*)f10405, "nevadaview.js:11 Y"}, {(const void*)w10405, "nevadaview.js:11 Y"},
{(const void*)f10499, "nevadaview.js:252 thick"},
{(const void*)w10555, "nevadaview.js:340 Y"},
{(const void*)w10662, "nevadacanyon.js:10 dip"},
{(const void*)w10667, "nevadacanyon.js:29 share3"},
{(const void*)w10719, "nevadasights.js:49 hoodoos"},
{(const void*)w10743, "nevadasights.js:79 function"},
{(const void*)w10817, "nevadasights.js:161 farmhouse"},
{(const void*)w10905, "nevadalittles.js:107 swimmers"},
{(const void*)f11029, "nevadacity.js:110 h4"},
{(const void*)w11053, "nevada.js:47 species"},
{(const void*)w11128, "africahouses.js:39 P25"},
{(const void*)w11169, "africalittles.js:43 guineas"},
{(const void*)w11357, "stalls.js:22 function"},
{(const void*)w11370, "africamarket.js:6 buyers"},
{(const void*)w11424, "africamarket.js:47 bikes"},
{(const void*)w11432, "africamarket.js:78 function"},
{(const void*)w11453, "asiaplaces.js:27 knolls"},
{(const void*)w11497, "asiaplaces.js:193 function"},
{(const void*)w11515, "asiaplaces.js:210 villagemosque"},
{(const void*)w11518, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11522, "asiaplaces.js:214 function"},
{(const void*)w11525, "asiaplaces.js:221 cyclos"},
{(const void*)w11547, "asiaplaces.js:254 dragonboat"},
{(const void*)w11709, "africa.js:70 species"},
{(const void*)w11733, "africa.js:155 species"},
{(const void*)w11819, "asia.js:5 eve3"},
{(const void*)w11860, "asia.js:148 function"},
{(const void*)w11873, "floridaview.js:20 royal"},
{(const void*)w11959, "floridaview.js:199 roadboards"},
{(const void*)w11999, "floridaview.js:245 function"},
{(const void*)w12010, "floridaview.js:257 boatforsale"},
{(const void*)w12260, "floridacity.js:43 front2"},
{(const void*)f12330, "florida.js:152 clear"},
{(const void*)w12367, "japansights.js:12 trees"},
{(const void*)w12372, "japansights.js:26 face2"},
{(const void*)w12375, "japansights.js:78 quay3"},
{(const void*)f12401, "japanplaces.js:39 g"},
{(const void*)f12408, "japanplaces.js:42 y"},
{(const void*)w12466, "japanroad.js:27 veil3"},
{(const void*)w12643, "japan.js:25 SHORE2"},
{(const void*)w12817, "traffic.js:172 function"},
{(const void*)w12847, "traffic.js:232 function"},
{(const void*)f13091, "traffic.js:642 g"},
{(const void*)w13380, "street.js:431 rear"},
{(const void*)w13415, "icons.js:30 mirror8"},
{(const void*)w13466, "icons.js:617 front"},
{(const void*)w13542, "cars2.js:138 draw"},
{(const void*)w13605, "hoods.js:13 raise"},
{(const void*)w13613, "hoods.js:27 draw"},
{(const void*)w13657, "hoods.js:90 draw"},
{(const void*)w13679, "maker.js:6 mesh"},
{(const void*)w13752, "others.js:52 function"},
{(const void*)w13888, "clocks.js:74 on"},
{(const void*)w13894, "clocks.js:115 on"},
{(const void*)f13903, "clocks.js:156 a2"},
{(const void*)w14164, "shopwrecks.js:1 mesh"},
{(const void*)w14239, "shopthings.js:19 constructor"},
{(const void*)w14381, "shopwrecks.js:99 function"},
{(const void*)w14431, "scene.js:142 kick"},
{(const void*)w14483, "scene.js:317 boxGoes"},
{(const void*)f14562, "scene.js:602 Y"},
{(const void*)w14566, "scene.js:610 bits"},
{(const void*)f14667, "strip.js:27 body3"},
{(const void*)w14678, "strip.js:72 frame"},
{(const void*)w14756, "garage.js:59 function"},
{(const void*)w14930, "surroundlife.js:42 function"},
{(const void*)w14948, "surroundlife.js:61 function"},
{(const void*)w15105, "surroundlife.js:210 function"},
{(const void*)w15243, "surround.js:161 function"},
{(const void*)w15267, "surround.js:176 constructor"},
{(const void*)w15286, "surround.js:212 takes"},
{(const void*)w15300, "surround.js:227 call"},
{(const void*)w15312, "surround.js:245 scare"},
{(const void*)w15485, "announcer.js:17 options"},
{(const void*)w15493, "announcer.js:31 function"},
{(const void*)f15599, "stage.js:141 tube7"},
{(const void*)w15971, "career.js:449 text"},
{(const void*)w15996, "career.js:456 text"},
{(const void*)w16019, "career.js:462 text"},
{(const void*)w16080, "career.js:538 swap"},
{(const void*)w16155, "career.js:671 gain"},
{(const void*)w16202, "career.js:877 function"},
{(const void*)w16217, "career.js:907 road"},
{(const void*)w16225, "career.js:910 function"},
{(const void*)w16607, "shopollie.js:104 function"},
{(const void*)w16614, "shopollie.js:107 function"},
{(const void*)w16628, "shopollie.js:112 function"},
{(const void*)w16645, "shopollie.js:148 slung"},
{(const void*)w16707, "shopollie.js:192 function"},
{(const void*)w16800, "shophome.js:25 function"},
{(const void*)w16814, "shophome.js:33 shell4"},
{(const void*)w16817, "shophome.js:35 pinion"},
{(const void*)w16875, "shophome.js:123 hired"},
{(const void*)w16974, "shopshed.js:72 function"},
{(const void*)w17044, "shopshed.js:178 function"},
{(const void*)w17060, "shoppaint.js:22 mist4"},
{(const void*)w17092, "shoplines.js:37 function"},
{(const void*)w17222, "shoplife.js:57 function"},
{(const void*)w17461, "shopdeal.js:38 card"},
{(const void*)w17520, "shopbig.js:57 ring4"},
{(const void*)w17528, "shopbig.js:61 play"},
{(const void*)w17637, "firstplaces.js:120 over"},
{(const void*)w17659, "firstplaces.js:160 lamps"},
{(const void*)w17732, "firstevening.js:146 function"},
{(const void*)w17820, "tin.js:83 line"},
{(const void*)w17902, "weekcard.js:32 night9"},
{(const void*)w17903, "weekcard.js:33 cup3"},
{(const void*)w17958, "weekcard.js:98 function"},
{(const void*)w17984, "weekcard.js:113 live"},
{(const void*)w17985, "weekcard.js:113 function"},
{(const void*)w17997, "weekcard.js:121 back"},
{(const void*)w18015, "weekcard.js:133 lock"},
{(const void*)w18100, "weekcard.js:189 pick5"},
{(const void*)w18261, "careerview.js:222 function"},
{(const void*)w18346, "main.js:194 nosOn"},
{(const void*)w18429, "main.js:257 togAbs"},
{(const void*)w18502, "main.js:329 function"},
{(const void*)w18578, "main.js:407 controls"},
{(const void*)w18675, "main.js:567 function"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
