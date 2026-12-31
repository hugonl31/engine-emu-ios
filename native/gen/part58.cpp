#include "game.hpp"
// function 9998
Value w37(const Call& c) { (void)c;     Value p_7888 = c[0]; Value q2_7889 = c[1]; 
return Value(({ const double t478 = ({ Value t476 = get(p_7888, NM(122), SITE(371)); (num(t476) - num(get(q2_7889, NM(122), SITE(372)))); }); truthy(t478) ? t478 : ({ Value t477 = get(p_7888, NM(148), SITE(373)); (num(t477) - num(get(q2_7889, NM(148), SITE(374)))); }); }));
}
// of3 10084
Value f53(Value l_7989, double e_7990, Value h4_7980, Value n3_7977, Value land2_7976) { 
return element(l_7989, double(i32(({ Value t599 = f52(Value(e_7990), n3_7977, land2_7976); (num(t599) * num(lengthOf(l_7989, SITE(475)))); })) | i32(0.0)));
}
// driftOf 12155
Value f188(Value K_8982) { Globals& G = *now_; 
if (!truthy(get(K_8982, NM(157), SITE(1379)))) {
return Value(0.0);
}
Value d_8983 = ({ const Value t2068 = G.DRIFT_541; ({ const Value t2069[] = {get(K_8982, NM(157), SITE(1380))}; invoke(t2068, NM(203), SITE(1381), t2069, uint32_t(1)); }); });
if (!truthy(d_8983)) {
(void)({ const Value t2070 = G.DRIFT_541; ({ const Value t2071[] = {get(K_8982, NM(157), SITE(1382)), (d_8983 = made(SHAPE(27), {get(K_8982, NM(161), SITE(1383)), Value(0.0)}))}; invoke(t2070, NM(206), SITE(1384), t2071, uint32_t(2)); }); });
}
if (({ Value t2072 = get(K_8982, NM(161), SITE(1385)); !equal(t2072, get(d_8983, NM(160), SITE(1386))); })) {
{
(void)({ const Value t2073 = d_8983; const Value t2075 = get(t2073, NM(7), SITE(1387)); const double t2076 = (num(t2075) - ({ double t2080 = (num(({ const Value t2077 = get(get(K_8982, NM(158), SITE(1388)), NM(307), SITE(1389)); truthy(t2077) ? t2077 : Value(0.0); })) * 0.22); (t2080 * num(({ const Value t2078[] = {Value(({ Value t2079 = get(K_8982, NM(161), SITE(1390)); (num(t2079) - num(get(d_8983, NM(160), SITE(1391)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_256, undefined, t2078, uint32_t(3)); }))); })); set(t2073, NM(7), Value(t2076), SITE(1392)); t2076; });
(void)({ Value t2082 = d_8983; ({ const Value t2081 = get(K_8982, NM(161), SITE(1393)); set(t2082, NM(160), t2081, SITE(1394)); t2081; }); });
}
}
return get(d_8983, NM(7), SITE(1395));
}
// ruffle 12208
Value f192(Value K_9056, double a2_9057) { Globals& G = *now_; if (missing(a2_9057)) a2_9057 = 1.0; 
const Value t2171 = K_9056; needObject(t2171); Value c2_9058 = get(t2171, NM(167), SITE(1443)); Value css12_9059 = get(t2171, NM(268), SITE(1444)); Value mixc17_9060 = get(t2171, NM(269), SITE(1445)); Value L3_9061 = get(t2171, NM(198), SITE(1446)); Value here3_9062 = get(t2171, NM(158), SITE(1447)); Value r_9063 = ({ const Value t2172[] = {K_9056}; call(G.roughOf_540, undefined, t2172, uint32_t(1)); });
if (less(r_9063, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2176 = ({ const Value t2173[] = {({ const Value t2174[] = {({ const Value t2175[] = {get(L3_9061, NM(13), SITE(1448)), get(L3_9061, NM(308), SITE(1449)), Value((0.55 * num(get(here3_9062, NM(213), SITE(1450)))))}; call(mixc17_9060, undefined, t2175, uint32_t(3)); }), get(L3_9061, NM(79), SITE(1451)), Value(0.22)}; call(mixc17_9060, undefined, t2174, uint32_t(3)); }), Value(((0.42 * num(r_9063)) * a2_9057))}; call(css12_9059, undefined, t2173, uint32_t(2)); }); set(c2_9058, NM(27), t2176, SITE(1452)); t2176; });
(void)({ const Value t2177 = c2_9058; invoke(t2177, NM(188), SITE(1453), nullptr, uint32_t(0)); });
return undefined;
}
// end0 20862
Value f442(Value c2_10673, Box* land2_10142, Box* REG_10143, Box* seed2_10140) { Globals& G = *now_; 
return ({ const Value t5500 = c2_10673; Value t5499 = get(t5500, NM(537), SITE(3544)); if (!truthy(t5499)) { t5499 = ({ const Value t5501[] = {land2_10142->v, element(REG_10143->v, get(c2_10673, NM(128), SITE(3546))), f441(c2_10673, REG_10143, seed2_10140)}; call(G.usual_283, undefined, t5501, uint32_t(3)); }); set(t5500, NM(537), t5499, SITE(3545)); } t5499; });
}
// plate6 22603
Value f535(Value q2_11360, double W9_11318, double H6_11319, double s2_11314, double x02_11316, Value high4_11317) { 
Value c2_11361 = ({ const Value t6548 = global(NM(5), SITE(4122)); ({ const Value t6549[] = {TX(19)}; invoke(t6548, NM(41), SITE(4123), t6549, uint32_t(1)); }); });
(void)({ const double t6550 = W9_11318; set(c2_11361, NM(29), Value(t6550), SITE(4124)); t6550; });
(void)({ const double t6551 = H6_11319; set(c2_11361, NM(42), Value(t6551), SITE(4125)); t6551; });
Value x_11362 = ({ const Value t6552 = c2_11361; ({ const Value t6553[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t6552, NM(43), SITE(4126), t6553, uint32_t(2)); }); });
if (!truthy(q2_11360)) {
return ({ const Value t6554[] = {Value(((W9_11318 * H6_11319) * 4.0))}; construct(global(NM(595), SITE(4127)), t6554, uint32_t(1)); });
}
(void)({ const Value t6555 = x_11362; ({ const Value t6556[] = {Value(s2_11314), Value(0.0), Value(0.0), Value((-s2_11314)), Value(((-x02_11316) * s2_11314)), Value((num(high4_11317) * s2_11314))}; invoke(t6555, NM(572), SITE(4128), t6556, uint32_t(6)); }); });
(void)({ const Value t6557 = TX(309); set(x_11362, NM(27), t6557, SITE(4129)); t6557; });
(void)({ const Value t6558 = x_11362; ({ const Value t6559[] = {q2_11360}; invoke(t6558, NM(188), SITE(4130), t6559, uint32_t(1)); }); });
return get(({ const Value t6560 = x_11362; ({ const Value t6561[] = {Value(0.0), Value(0.0), Value(W9_11318), Value(H6_11319)}; invoke(t6560, NM(596), SITE(4131), t6561, uint32_t(4)); }); }), NM(591), SITE(4132));
}
// vent2 23234
Value f546(Value c2_11498, Value q2_11499, Value A3_11500, Value sun_11501, bool fine_11502) { 
const Value t6695 = listOf(get(q2_11499, NM(135), SITE(4194))); Value x02_11503 = element(t6695, 0.0); Value y02_11504 = element(t6695, 1.0); Value x12_11505 = element(t6695, 2.0); Value y12_11506 = element(t6695, 3.0); double w_11507 = (num(x12_11505) - num(x02_11503)); double h4_11508 = (num(y12_11506) - num(y02_11504)); double a2_11509 = ((num(({ const Value t6696 = get(q2_11499, NM(134), SITE(4195)); truthy(t6696) ? t6696 : Value(0.0); })) * M_PI) / 180.0); double ux_11510 = std::cos(a2_11509); double uy_11511 = std::sin(a2_11509); double r_11512 = (((std::fabs(ux_11510) * w_11507) + (std::fabs(uy_11511) * h4_11508)) / 2.0); double X_11513 = (num(add(x02_11503, x12_11505)) / 2.0); double Y_11514 = (num(add(y02_11504, y12_11506)) / 2.0);
(void)({ const Value t6697 = c2_11498; invoke(t6697, NM(35), SITE(4196), nullptr, uint32_t(0)); });
(void)({ const Value t6698 = A3_11500; set(c2_11498, NM(30), t6698, SITE(4197)); t6698; });
if (equal(get(q2_11499, NM(57), SITE(4198)), TX(310))) {
{
Value g2_11521 = ({ const Value t6699 = c2_11498; ({ const Value t6700[] = {Value((X_11513 - (ux_11510 * r_11512))), Value((Y_11514 - (uy_11511 * r_11512))), Value((X_11513 + (ux_11510 * r_11512))), Value((Y_11514 + (uy_11511 * r_11512)))}; invoke(t6699, NM(300), SITE(4199), t6700, uint32_t(4)); }); });
(void)({ const Value t6701 = g2_11521; ({ const Value t6702[] = {Value(0.0), f547(Value(0.0))}; invoke(t6701, NM(45), SITE(4200), t6702, uint32_t(2)); }); });
(void)({ const Value t6703 = g2_11521; ({ const Value t6704[] = {Value(0.5), f547(Value(0.22))}; invoke(t6703, NM(45), SITE(4201), t6704, uint32_t(2)); }); });
(void)({ const Value t6705 = g2_11521; ({ const Value t6706[] = {Value(1.0), f547(get(q2_11499, NM(87), SITE(4202)))}; invoke(t6705, NM(45), SITE(4203), t6706, uint32_t(2)); }); });
(void)({ const Value t6707 = g2_11521; set(c2_11498, NM(27), t6707, SITE(4204)); t6707; });
(void)({ const Value t6708 = c2_11498; ({ const Value t6709[] = {get(q2_11499, NM(259), SITE(4205))}; invoke(t6708, NM(188), SITE(4206), t6709, uint32_t(1)); }); });
(void)({ const Value t6710 = c2_11498; invoke(t6710, NM(40), SITE(4207), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_11516 = (equal(get(q2_11499, NM(57), SITE(4210)), TX(311)) ? ({ const Value t6711 = c2_11498; ({ const Value t6712[] = {Value((X_11513 - (ux_11510 * r_11512))), Value((Y_11514 - (uy_11511 * r_11512))), Value((X_11513 + (ux_11510 * r_11512))), Value((Y_11514 + (uy_11511 * r_11512)))}; invoke(t6711, NM(300), SITE(4208), t6712, uint32_t(4)); }); }) : ({ const Value t6713 = c2_11498; ({ const Value t6714[] = {Value(0.0), y12_11506, Value(0.0), y02_11504}; invoke(t6713, NM(300), SITE(4209), t6714, uint32_t(4)); }); }));
if (equal(get(q2_11499, NM(57), SITE(4211)), TX(311))) {
{
Value m3_11522 = get(q2_11499, NM(270), SITE(4212));
(void)({ const Value t6715 = g_11516; ({ const Value t6716[] = {Value(0.0), f547(Value(((fine_11502 ? 0.1 : 0.3) * num(m3_11522))))}; invoke(t6715, NM(45), SITE(4213), t6716, uint32_t(2)); }); });
(void)({ const Value t6717 = g_11516; ({ const Value t6718[] = {Value((num(get(q2_11499, NM(87), SITE(4214))) * 0.55)), f547(Value(((fine_11502 ? 0.34 : 0.5) * num(m3_11522))))}; invoke(t6717, NM(45), SITE(4215), t6718, uint32_t(2)); }); });
(void)({ const Value t6719 = g_11516; ({ const Value t6720[] = {Value((num(get(q2_11499, NM(87), SITE(4216))) * 0.9)), f547(Value((0.72 * num(m3_11522))))}; invoke(t6719, NM(45), SITE(4217), t6720, uint32_t(2)); }); });
(void)({ const Value t6721 = g_11516; ({ const Value t6722[] = {({ Value t6723 = get(q2_11499, NM(87), SITE(4218)); add(t6723, Value(((1.0 - num(get(q2_11499, NM(87), SITE(4219)))) * 0.25))); }), f547(Value((0.96 * num(m3_11522))))}; invoke(t6721, NM(45), SITE(4220), t6722, uint32_t(2)); }); });
(void)({ const Value t6724 = g_11516; ({ const Value t6725[] = {Value(1.0), f547(m3_11522)}; invoke(t6724, NM(45), SITE(4221), t6725, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t6726 = g_11516; ({ const Value t6727[] = {Value(0.0), f547(Value(1.0))}; invoke(t6726, NM(45), SITE(4222), t6727, uint32_t(2)); }); });
(void)({ const Value t6728 = g_11516; ({ const Value t6729[] = {Value(0.6), f547(Value(0.97))}; invoke(t6728, NM(45), SITE(4223), t6729, uint32_t(2)); }); });
(void)({ const Value t6730 = g_11516; ({ const Value t6731[] = {Value(1.0), f547(Value((fine_11502 ? 0.9 : 0.97)))}; invoke(t6730, NM(45), SITE(4224), t6731, uint32_t(2)); }); });
}
}
(void)({ const Value t6732 = g_11516; set(c2_11498, NM(27), t6732, SITE(4225)); t6732; });
(void)({ const Value t6733 = c2_11498; ({ const Value t6734[] = {get(q2_11499, NM(259), SITE(4226))}; invoke(t6733, NM(188), SITE(4227), t6734, uint32_t(1)); }); });
if (!fine_11502) {
{
(void)({ const Value t6735 = c2_11498; invoke(t6735, NM(40), SITE(4228), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t6736 = c2_11498; invoke(t6736, NM(35), SITE(4229), nullptr, uint32_t(0)); });
(void)({ const Value t6737 = c2_11498; ({ const Value t6738[] = {get(q2_11499, NM(259), SITE(4230))}; invoke(t6737, NM(322), SITE(4231), t6738, uint32_t(1)); }); });
Value t_11518 = get(q2_11499, NM(160), SITE(4232));
if (equal(get(q2_11499, NM(57), SITE(4233)), TX(312))) {
{
{ double n3_11527 = 0.0;
for (; ({ double t6740 = n3_11527; less(Value(t6740), get(q2_11499, NM(153), SITE(4234)), 0); }); (n3_11527 = (n3_11527 + 1.0))) {
{
Value y_11528 = add(y02_11504, Value(({ double t6741 = (h4_11508 * (n3_11527 + 0.5)); (t6741 / num(get(q2_11499, NM(153), SITE(4235)))); }))); double z_11529 = Jmin(num(t_11518), ((h4_11508 / num(get(q2_11499, NM(153), SITE(4236)))) * 0.5)); Value b_11530 = ({ const Value t6742 = c2_11498; ({ const Value t6743[] = {Value(0.0), add(y_11528, Value((z_11529 / 2.0))), Value(0.0), Value((num(y_11528) - (z_11529 / 2.0)))}; invoke(t6742, NM(300), SITE(4237), t6743, uint32_t(4)); }); });
(void)({ const Value t6744 = b_11530; ({ const Value t6745[] = {Value(0.0), TX(313)}; invoke(t6744, NM(45), SITE(4238), t6745, uint32_t(2)); }); });
(void)({ const Value t6746 = b_11530; ({ const Value t6747[] = {Value(0.3), TX(314)}; invoke(t6746, NM(45), SITE(4239), t6747, uint32_t(2)); }); });
(void)({ const Value t6748 = b_11530; ({ const Value t6749[] = {Value(1.0), TX(315)}; invoke(t6748, NM(45), SITE(4240), t6749, uint32_t(2)); }); });
(void)({ const Value t6750 = b_11530; set(c2_11498, NM(27), t6750, SITE(4241)); t6750; });
(void)({ const Value t6751 = c2_11498; ({ const Value t6752[] = {Value((num(x02_11503) - 1.0)), Value((num(y_11528) - (z_11529 / 2.0))), Value((w_11507 + 2.0)), Value(z_11529)}; invoke(t6751, NM(46), SITE(4242), t6752, uint32_t(4)); }); });
}
} }
(void)({ double t6753 = ((-num(t_11518)) * 0.8); f548(0.0, t6753, f547(Value(0.6)), MISSING, c2_11498, A3_11500, q2_11499); });
}
} else {
if (equal(get(q2_11499, NM(57), SITE(4243)), TX(311))) {
{
(void)({ double t6754 = ((-num(t_11518)) * 1.5); f548(0.0, t6754, f547(Value(0.2)), MISSING, c2_11498, A3_11500, q2_11499); });
(void)({ double t6755 = ((-num(t_11518)) * 0.8); f548(0.0, t6755, f547(Value(0.42)), MISSING, c2_11498, A3_11500, q2_11499); });
Value s2_11531 = ({ const Value t6756 = c2_11498; ({ const Value t6757[] = {Value((X_11513 - (ux_11510 * r_11512))), Value((Y_11514 - (uy_11511 * r_11512))), Value((X_11513 + (ux_11510 * r_11512))), Value((Y_11514 + (uy_11511 * r_11512)))}; invoke(t6756, NM(300), SITE(4244), t6757, uint32_t(4)); }); });
(void)({ const Value t6758 = s2_11531; ({ const Value t6759[] = {Value(0.0), glue({TX(112), sun_11501, TX(316)})}; invoke(t6758, NM(45), SITE(4245), t6759, uint32_t(2)); }); });
(void)({ const Value t6760 = s2_11531; ({ const Value t6761[] = {Value((num(get(q2_11499, NM(87), SITE(4246))) * 0.7)), glue({TX(112), sun_11501, TX(317)})}; invoke(t6760, NM(45), SITE(4247), t6761, uint32_t(2)); }); });
(void)({ const Value t6762 = s2_11531; ({ const Value t6763[] = {Value(Jmin(1.0, num(add(get(q2_11499, NM(87), SITE(4248)), Value(0.12))))), glue({TX(112), sun_11501, TX(318)})}; invoke(t6762, NM(45), SITE(4249), t6763, uint32_t(2)); }); });
(void)({ const Value t6764 = s2_11531; ({ const Value t6765[] = {Value(1.0), glue({TX(112), sun_11501, TX(319)})}; invoke(t6764, NM(45), SITE(4250), t6765, uint32_t(2)); }); });
(void)f548(0.0, (num(t_11518) * 0.75), s2_11531, MISSING, c2_11498, A3_11500, q2_11499);
}
} else {
{
Value s2_11532 = ({ const Value t6766 = c2_11498; ({ const Value t6767[] = {Value(0.0), y12_11506, Value(0.0), y02_11504}; invoke(t6766, NM(300), SITE(4251), t6767, uint32_t(4)); }); });
(void)({ const Value t6768 = s2_11532; ({ const Value t6769[] = {Value(0.0), TX(320)}; invoke(t6768, NM(45), SITE(4252), t6769, uint32_t(2)); }); });
(void)({ const Value t6770 = s2_11532; ({ const Value t6771[] = {Value(1.0), TX(321)}; invoke(t6770, NM(45), SITE(4253), t6771, uint32_t(2)); }); });
(void)({ double t6772 = (num(t_11518) * 0.8); f548(t6772, (num(t_11518) * 0.55), s2_11532, MISSING, c2_11498, A3_11500, q2_11499); });
(void)({ double t6773 = (num(t_11518) * 0.28); double t6774 = (num(t_11518) * 0.2); f548(t6773, t6774, f547(Value(0.35)), MISSING, c2_11498, A3_11500, q2_11499); });
}
}
}
(void)({ const Value t6775 = c2_11498; invoke(t6775, NM(40), SITE(4254), nullptr, uint32_t(0)); });
(void)({ const Value t6776 = c2_11498; invoke(t6776, NM(35), SITE(4255), nullptr, uint32_t(0)); });
(void)({ const Value t6777 = c2_11498; ({ const Value t6778[] = {get(q2_11499, NM(150), SITE(4256)), TX(302)}; invoke(t6777, NM(322), SITE(4257), t6778, uint32_t(2)); }); });
(void)({ const Value t6779 = TX(109); set(c2_11498, NM(183), t6779, SITE(4258)); t6779; });
Value e_11519 = ({ const Value t6780 = c2_11498; ({ const Value t6781[] = {Value(0.0), y12_11506, Value(0.0), y02_11504}; invoke(t6780, NM(300), SITE(4259), t6781, uint32_t(4)); }); });
(void)({ const Value t6782 = e_11519; ({ const Value t6783[] = {Value(0.0), f547(Value(0.55))}; invoke(t6782, NM(45), SITE(4260), t6783, uint32_t(2)); }); });
(void)({ const Value t6784 = e_11519; ({ const Value t6785[] = {Value(0.35), f547(Value(0.22))}; invoke(t6784, NM(45), SITE(4261), t6785, uint32_t(2)); }); });
(void)({ const Value t6786 = e_11519; ({ const Value t6787[] = {Value(0.6), glue({TX(112), sun_11501, TX(318)})}; invoke(t6786, NM(45), SITE(4262), t6787, uint32_t(2)); }); });
(void)({ const Value t6788 = e_11519; ({ const Value t6789[] = {Value(1.0), glue({TX(112), sun_11501, TX(322)})}; invoke(t6788, NM(45), SITE(4263), t6789, uint32_t(2)); }); });
(void)({ const Value t6790 = e_11519; set(c2_11498, NM(185), t6790, SITE(4264)); t6790; });
(void)({ const double t6791 = Jmin(1.1, (0.4 + (num(t_11518) * 0.5))); set(c2_11498, NM(189), Value(t6791), SITE(4265)); t6791; });
(void)({ const Value t6792 = c2_11498; ({ const Value t6793[] = {get(q2_11499, NM(259), SITE(4266))}; invoke(t6792, NM(190), SITE(4267), t6793, uint32_t(1)); }); });
(void)({ const Value t6794 = c2_11498; invoke(t6794, NM(40), SITE(4268), nullptr, uint32_t(0)); });
(void)({ const Value t6795 = c2_11498; invoke(t6795, NM(40), SITE(4269), nullptr, uint32_t(0)); });
return undefined;
}
// m3 26277
Value f608(Value s2_11995, Value ax2_11987) { Globals& G = *now_; 
return ({ const Value t7689[] = {s2_11995, ax2_11987}; call(G.make3_973, undefined, t7689, uint32_t(2)); });
}
// function 26284
Value w612(const Call& c) { (void)c;     Value e_12002 = c[0]; 
return element(e_12002, 1.0);
}
// function 26718
Value w654(const Call& c) { (void)c;   const Value g_12228 = c.fn->held_()[0]; const Value l_12229 = c.fn->held_()[1]; const Value tone3_12062 = c.fn->held_()[2];  Value h4_12230 = c[0]; Value n3_12231 = c[1]; 
return ({ const Value t8394 = g_12228; ({ const Value t8395[] = {Value((num(n3_12231) / (num(lengthOf(l_12229, SITE(5460))) - 1.0))), ({ const Value t8396[] = {h4_12230}; call(tone3_12062, undefined, t8396, uint32_t(1)); })}; invoke(t8394, NM(45), SITE(5461), t8395, uint32_t(2)); }); });
}
// cash 34025
Value w838(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
(void)({ double t11946 = (num(x_13370) - 0.02); f796(Value(t11946), y_13371, 0.13, 0.06, ({ const Value t11945[] = {TX(727)}; call(tint4_13362, undefined, t11945, uint32_t(1)); }), undefined, area5_13365); });
return undefined;
}
// oldPump 38896
Value w1052(const Call& c) { (void)c;     Value K_14806 = c[0]; Value B13_14807 = c[1]; Value T5_14808 = c[2]; Value x_14809 = c[3]; const Value t16859 = listOf(c[4]); Value body3_14810 = element(t16859, 0.0); Value stripe_14811 = element(t16859, 1.0); Value n3_14812 = c[5]; 
Value P16_14813 = get(T5_14808, NM(797), SITE(10993));
(void)({ const Value t16860 = B13_14807; ({ const Value t16861[] = {listed({listed({Value((num(x_14809) - 0.36)), Value(0.14)}), listed({Value((num(x_14809) - 0.36)), Value(1.45)}), listed({Value((num(x_14809) - 0.22)), Value(1.66)}), listed({add(x_14809, Value(0.22)), Value(1.66)}), listed({add(x_14809, Value(0.36)), Value(1.45)}), listed({add(x_14809, Value(0.36)), Value(0.14)})}), ({ const Value t16862[] = {body3_14810}; call(P16_14813, undefined, t16862, uint32_t(1)); })}; invoke(t16860, NM(312), SITE(10994), t16861, uint32_t(2)); }); });
(void)({ const Value t16863 = B13_14807; ({ const Value t16864[] = {Value((num(x_14809) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t16865[] = {stripe_14811}; call(P16_14813, undefined, t16865, uint32_t(1)); }), Value(false)}; invoke(t16863, NM(250), SITE(10995), t16864, uint32_t(6)); }); });
(void)({ const Value t16866 = B13_14807; ({ const Value t16867[] = {x_14809, Value(1.28), Value(0.2), ({ const Value t16868[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P16_14813, undefined, t16868, uint32_t(1)); })}; invoke(t16866, NM(267), SITE(10996), t16867, uint32_t(4)); }); });
(void)({ const Value t16869 = B13_14807; ({ const Value t16870[] = {listed({listed({listed({x_14809, Value(1.28)}), listed({add(x_14809, Value((0.1 * std::cos(((num(n3_14812) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t16869, NM(281), SITE(10997), t16870, uint32_t(4)); }); });
(void)({ const Value t16871 = B13_14807; ({ const Value t16872[] = {x_14809, Value(1.86), Value(0.22), ({ const Value t16873 = K_14806; ({ const Value t16874[] = {({ const Value t16875 = K_14806; ({ const Value t16876[] = {({ const Value t16877[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P16_14813, undefined, t16877, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K_14806, NM(198), SITE(10998)), NM(230), SITE(10999)))))}; invoke(t16875, NM(269), SITE(11000), t16876, uint32_t(3)); }); })}; invoke(t16873, NM(268), SITE(11001), t16874, uint32_t(1)); }); })}; invoke(t16871, NM(267), SITE(11002), t16872, uint32_t(4)); }); });
return undefined;
}
// glow 39086
Value w1084(const Call& c) { (void)c;   const Value css12_14984 = c.fn->held_()[0]; const Value L3_14986 = c.fn->held_()[1];  Value t17192 = c[0]; if (t17192.undef()) t17192 = Value(1.0); Value al_14999 = t17192; 
return ({ const Value t17193[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_14986, NM(230), SITE(11225))))) * num(al_14999)))}; call(css12_14984, undefined, t17193, uint32_t(2)); });
}
// function 39106
Value w1090(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14983 = c.fn->held_()[0]; const Value i_14979 = c.fn->held_()[1]; const Value K_14978 = c.fn->held_()[2]; const Value T5_14996 = c.fn->held_()[3]; const Value box10_14992 = c.fn->held_()[4]; const Value look7_14993 = c.fn->held_()[5]; const Value own9_14994 = c.fn->held_()[6]; const Value B13_15008 = c.fn->held_()[7];   
Value S37_15009 = ({ Value t17216 = G.SLABS_625; element(t17216, ({ const Value t17215[] = {get(get(world_14983, NM(79), SITE(11235)), NM(50), SITE(11236)), i_14979}; call(G.kindOf_660, undefined, t17215, uint32_t(2)); })); });
if (truthy(S37_15009)) { (void)f1037(K_14978, i_14979, S37_15009, T5_14996, box10_14992);
 } else { (void)({ const Value t17218 = ({ const Value t17217 = get(look7_14993, NM(284), SITE(11237)); truthy(t17217) ? t17217 : get(own9_14994, NM(284), SITE(11238)); }); ({ const Value t17219[] = {K_14978, i_14979, B13_15008, T5_14996, box10_14992}; call(t17218, undefined, t17219, uint32_t(5)); }); });
 }
return undefined;
}
// function 39747
Value w1106(const Call& c) { (void)c;   const Value c2_15074 = c.fn->held_()[0];   
return ({ const Value t17524 = c2_15074; invoke(t17524, NM(188), SITE(11467), nullptr, uint32_t(0)); });
}
// run9 39749
Value f1107(Value z_15114, double al_15115, double w_15116, Value c2_15074, double n3_15087, Value XS_15086, Value css12_15076, Value mark2_15093, Value PX_15079, Value PY_15080, Value world_15075) { 
(void)({ const Value t17525 = c2_15074; invoke(t17525, NM(186), SITE(11468), nullptr, uint32_t(0)); });
{ double q2_15117 = 0.0;
for (; (q2_15117 <= n3_15087); (q2_15117 = (q2_15117 + 1.0))) {
{
Value X_15118 = element(XS_15086, q2_15117);
(void)({ const Value t17527 = c2_15074; const Value t17528 = element(t17527, (truthy(q2_15117) ? TX(134) : TX(135))); ({ Arr* t17529 = array(1); spread(t17529, f1102(X_15118, ({ const Value t17530[] = {X_15118}; call(z_15114, undefined, t17530, uint32_t(1)); }), PX_15079, PY_15080, world_15075)); const Value t17529r = call(t17528, t17527, t17529->a, uint32_t(t17529->n)); keep(t17529); t17529r; }); });
}
} }
(void)({ const Value t17532 = ({ const Value t17531[] = {mark2_15093, Value(al_15115)}; call(css12_15076, undefined, t17531, uint32_t(2)); }); set(c2_15074, NM(185), t17532, SITE(11469)); t17532; });
(void)({ const double t17533 = w_15116; set(c2_15074, NM(189), Value(t17533), SITE(11470)); t17533; });
(void)({ const Value t17534 = c2_15074; invoke(t17534, NM(190), SITE(11471), nullptr, uint32_t(0)); });
return undefined;
}
// function 40681
Value w1229(const Call& c) { (void)c;     Value b_15514 = c[0]; 
return ({ const Value t19100 = b_15514; ({ const Value t19101[] = {Value(1.0)}; invoke(t19100, NM(585), SITE(12370), t19101, uint32_t(1)); }); });
}
// function 40838
Value w1253(const Call& c) { (void)c;     Value a2_15563 = c[0]; 
return ({ const Value t19415 = a2_15563; ({ const Value t19416[] = {Value(1.0)}; invoke(t19415, NM(585), SITE(12593), t19416, uint32_t(1)); }); });
}
// stop 40918
Value w1259(const Call& c) { (void)c;   const Value S37_15575 = c.fn->held_()[0];   
return Value(less(get(S37_15575, NM(160), SITE(12713)), Value(200.0), 1));
}
// function 41721
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15863 = c[0]; 
Value v_15864 = (co_await Each{({ const Value t21422 = S37_15863; ({ const Value t21423[] = {made(SHAPE(277), {TX(1456)})}; invoke(t21422, NM(1075), SITE(13926), t21423, uint32_t(1)); }); })});
if (!truthy(v_15864)) {
co_return undefined;
}
Value a2_15865 = ({ const Value t21424 = v_15864; ({ const Value t21425[] = {TX(1025)}; invoke(t21424, NM(585), SITE(13927), t21425, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21426 = a2_15865; ({ const Value t21427[] = {({ const Value t21428 = S37_15863; ({ const Value t21429[] = {Value(8.0), Value(14.0)}; invoke(t21428, NM(153), SITE(13928), t21429, uint32_t(2)); }); })}; invoke(t21426, NM(393), SITE(13929), t21427, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21430 = a2_15865; ({ const Value t21431[] = {add(get(v_15864, NM(7), SITE(13930)), Value(0.3)), get(v_15864, NM(123), SITE(13931))}; invoke(t21430, NM(1065), SITE(13932), t21431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21432 = a2_15865; ({ const Value t21433[] = {TX(1277), Value(2.0)}; invoke(t21432, NM(1069), SITE(13933), t21433, uint32_t(2)); }); })});
(void)({ const Value t21434 = S37_15863; ({ const Value t21435[] = {TX(1333), Value((-18.0)), a2_15865}; invoke(t21434, NM(1051), SITE(13934), t21435, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21436 = a2_15865; ({ const Value t21437[] = {TX(1337), Value(2.0)}; invoke(t21436, NM(1069), SITE(13935), t21437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21438 = a2_15865; ({ const Value t21439[] = {TX(1276), Value(2.0)}; invoke(t21438, NM(1069), SITE(13936), t21439, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21440 = a2_15865; ({ const Value t21441[] = {TX(230), Value(3.0)}; invoke(t21440, NM(1069), SITE(13937), t21441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21442 = a2_15865; ({ const Value t21443[] = {TX(1077), Value(8.0), made(SHAPE(140), {TX(86)})}; invoke(t21442, NM(1069), SITE(13938), t21443, uint32_t(3)); }); })});
Value b_15866 = ({ const Value t21444 = S37_15863; ({ const Value t21445[] = {TX(1336), ({ const Value t21446 = S37_15863; ({ const Value t21447[] = {TX(13), TX(9)}; invoke(t21446, NM(1066), SITE(13939), t21447, uint32_t(2)); }); })}; invoke(t21444, NM(1067), SITE(13940), t21445, uint32_t(2)); }); });
(void)({ const Value t21448 = TX(1474); set(b_15866, NM(58), t21448, SITE(13941)); t21448; });
(void)(co_await Each{({ const Value t21449 = b_15866; ({ const Value t21450[] = {add(get(v_15864, NM(7), SITE(13942)), Value(1.2)), get(v_15864, NM(123), SITE(13943))}; invoke(t21449, NM(1065), SITE(13944), t21450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21451 = S37_15863; ({ const Value t21452[] = {({ const Value t21453 = b_15866; ({ const Value t21454[] = {TX(230), Value(7.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21453, NM(1069), SITE(13945), t21454, uint32_t(3)); }); }), ({ const Value t21455 = a2_15865; ({ const Value t21456[] = {TX(371), Value(7.0)}; invoke(t21455, NM(1069), SITE(13946), t21456, uint32_t(2)); }); })}; invoke(t21451, NM(305), SITE(13947), t21452, uint32_t(2)); }); })});
(void)({ const Value t21457 = S37_15863; ({ const Value t21458[] = {TX(1475), Value((-14.0)), v_15864}; invoke(t21457, NM(1051), SITE(13948), t21458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21459 = S37_15863; ({ const Value t21460[] = {({ const Value t21461 = a2_15865; ({ const Value t21462[] = {TX(1130), Value(2.0)}; invoke(t21461, NM(1069), SITE(13949), t21462, uint32_t(2)); }); }), ({ const Value t21463 = b_15866; ({ const Value t21464[] = {TX(1155), Value(2.0)}; invoke(t21463, NM(1069), SITE(13950), t21464, uint32_t(2)); }); })}; invoke(t21459, NM(305), SITE(13951), t21460, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21465 = S37_15863; ({ const Value t21466[] = {({ const Value t21467 = a2_15865; ({ const Value t21468[] = {TX(1459), Value(1.6)}; invoke(t21467, NM(1069), SITE(13952), t21468, uint32_t(2)); }); }), ({ const Value t21469 = b_15866; ({ const Value t21470[] = {TX(1459), Value(1.6)}; invoke(t21469, NM(1069), SITE(13953), t21470, uint32_t(2)); }); })}; invoke(t21465, NM(305), SITE(13954), t21466, uint32_t(2)); }); })});
(void)({ const Value t21471 = S37_15863; ({ const Value t21472[] = {({ const Value t21473 = b_15866; invoke(t21473, NM(585), SITE(13955), nullptr, uint32_t(0)); })}; invoke(t21471, NM(348), SITE(13956), t21472, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21474 = v_15864; ({ const Value t21475[] = {a2_15865}; invoke(t21474, NM(1076), SITE(13957), t21475, uint32_t(1)); }); })});
(void)({ const Value t21476 = v_15864; invoke(t21476, NM(1077), SITE(13958), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21477 = S37_15863; ({ const Value t21478[] = {Value(1.4)}; invoke(t21477, NM(1004), SITE(13959), t21478, uint32_t(1)); }); })});
(void)({ const Value t21479 = v_15864; invoke(t21479, NM(1078), SITE(13960), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41863
static Sleeper g1405(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15899 = c[0]; 
Value m3_15900 = ({ const Value t21714 = S37_15899; ({ const Value t21715[] = {TX(1257), (equal(get(get(S37_15899, NM(1074), SITE(14144)), NM(57), SITE(14145)), TX(42)) ? TX(9) : TX(268))}; invoke(t21714, NM(1067), SITE(14146), t21715, uint32_t(2)); }); }); Value b_15901 = (co_await Each{({ const Value t21716[] = {S37_15899, m3_15900, add(get(S37_15899, NM(7), SITE(14147)), Value(0.5))}; call(G.bring_6648, undefined, t21716, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21717 = m3_15900; ({ const Value t21718[] = {Value(1.0)}; invoke(t21717, NM(585), SITE(14148), t21718, uint32_t(1)); }); })});
Value l_15902 = ({ const Value t21719 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21720[] = {Value(function(w1406, "", 1, {S37_15899}, 2))}; invoke(t21719, NM(16), SITE(14149), t21720, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21721 = S37_15899; ({ Arr* t21722 = array(1); spread(t21722, ({ const Value t21723 = l_15902; ({ const Value t21724[] = {Value(function(w1407, "", 2, {S37_15899}, 2))}; invoke(t21723, NM(16), SITE(14150), t21724, uint32_t(1)); }); })); const Value t21722r = invoke(t21721, NM(305), SITE(14151), t21722->a, uint32_t(t21722->n)); keep(t21722); t21722r; }); })});
(void)({ const Value t21725 = S37_15899; ({ const Value t21726[] = {TX(1316), Value((-14.0)), b_15901}; invoke(t21725, NM(1051), SITE(14152), t21726, uint32_t(3)); }); });
(void)({ const double t21727 = 1.0; set(b_15901, NM(1089), Value(t21727), SITE(14153)); t21727; });
{ double i_15907 = 0.0;
for (; (i_15907 < 4.0); (i_15907 = (i_15907 + 1.0))) {
{
(void)({ const Value t21729 = l_15902; ({ const Value t21730[] = {Value(function(w1408, "", 1, {S37_15899}, 2))}; invoke(t21729, NM(21), SITE(14154), t21730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21731 = S37_15899; ({ const Value t21732[] = {Value(3.0)}; invoke(t21731, NM(1004), SITE(14155), t21732, uint32_t(1)); }); })});
}
} }
Value a2_15903 = ({ const Value t21733 = S37_15899; ({ const Value t21734[] = {TX(1257), (equal(get(get(S37_15899, NM(1074), SITE(14156)), NM(57), SITE(14157)), TX(42)) ? TX(9) : TX(268))}; invoke(t21733, NM(1067), SITE(14158), t21734, uint32_t(2)); }); });
(void)({ const Value t21735 = TX(969); set(a2_15903, NM(58), t21735, SITE(14159)); t21735; });
(void)({ const Value t21736 = S37_15899; ({ const Value t21737[] = {TX(1401), Value((-14.0)), a2_15903}; invoke(t21736, NM(1051), SITE(14160), t21737, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21738 = S37_15899; ({ const Value t21739[] = {({ const Value t21740 = a2_15903; ({ const Value t21741[] = {add(get(S37_15899, NM(7), SITE(14161)), Value(1.4)), get(S37_15899, NM(146), SITE(14162)), made(SHAPE(240), {Value(true)})}; invoke(t21740, NM(1065), SITE(14163), t21741, uint32_t(3)); }); }), ({ const Value t21742 = Value(function(w1409, "", 0, {S37_15899, l_15902}, 0)); call(t21742, undefined, nullptr, uint32_t(0)); })}; invoke(t21738, NM(305), SITE(14164), t21739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21743 = a2_15903; ({ const Value t21744[] = {TX(1103), Value(2.0)}; invoke(t21743, NM(1069), SITE(14165), t21744, uint32_t(2)); }); })});
(void)({ const double t21745 = 0.0; set(b_15901, NM(1089), Value(t21745), SITE(14166)); t21745; });
(void)(co_await Each{({ const Value t21746 = a2_15903; ({ const Value t21747[] = {TX(970), Value(4.0)}; invoke(t21746, NM(1069), SITE(14167), t21747, uint32_t(2)); }); })});
(void)({ const Value t21748 = ({ 0.0; undefined; }); set(a2_15903, NM(58), t21748, SITE(14168)); t21748; });
(void)(co_await Each{({ const Value t21749[] = {S37_15899, a2_15903, b_15901}; call(G.takeIn_6649, undefined, t21749, uint32_t(3)); })});
co_return undefined;
}
Value w1405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41943
Value w1426(const Call& c) { (void)c;     Value a2_15941 = c[0]; 
return ({ const Value t21987 = a2_15941; ({ const Value t21988[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t21987, NM(585), SITE(14333), t21988, uint32_t(2)); }); });
}
// function 42072
static Sleeper g1436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15958 = c[0]; 
Value a2_15959 = ({ const Value t22107 = S37_15958; ({ const Value t22108[] = {TX(1025), TX(13)}; invoke(t22107, NM(1067), SITE(14420), t22108, uint32_t(2)); }); }); Value b_15960 = ({ const Value t22109 = S37_15958; ({ const Value t22110[] = {TX(1025), TX(9)}; invoke(t22109, NM(1067), SITE(14421), t22110, uint32_t(2)); }); }); Value d_15961 = ({ const Value t22111 = S37_15958; ({ const Value t22112[] = {({ const Value t22113 = S37_15958; ({ const Value t22114[] = {TX(1482), TX(1305), TX(858)}; invoke(t22113, NM(1066), SITE(14422), t22114, uint32_t(3)); }); }), a2_15959}; invoke(t22111, NM(1068), SITE(14423), t22112, uint32_t(2)); }); }); Value e_15962 = ({ const Value t22115 = S37_15958; ({ const Value t22116[] = {({ const Value t22117[] = {S37_15958}; call(G.breed_1515, undefined, t22117, uint32_t(1)); }), b_15960}; invoke(t22115, NM(1068), SITE(14424), t22116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22118 = S37_15958; ({ const Value t22119[] = {({ const Value t22120 = a2_15959; ({ const Value t22121[] = {Value((num(get(S37_15958, NM(7), SITE(14425))) - 1.8)), get(S37_15958, NM(146), SITE(14426))}; invoke(t22120, NM(1065), SITE(14427), t22121, uint32_t(2)); }); }), ({ const Value t22122 = b_15960; ({ const Value t22123[] = {add(get(S37_15958, NM(7), SITE(14428)), Value(1.8)), get(S37_15958, NM(146), SITE(14429))}; invoke(t22122, NM(1065), SITE(14430), t22123, uint32_t(2)); }); })}; invoke(t22118, NM(305), SITE(14431), t22119, uint32_t(2)); }); })});
(void)({ const bool t22125 = ({ const bool t22124 = true; set(e_15962, NM(1070), Value(t22124), SITE(14432)); t22124; }); set(d_15961, NM(1070), Value(t22125), SITE(14433)); t22125; });
(void)({ const Value t22126 = S37_15958; ({ const Value t22127[] = {TX(1493), Value((-10.0)), d_15961}; invoke(t22126, NM(1051), SITE(14434), t22127, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22128 = S37_15958; ({ const Value t22129[] = {Value(1.6)}; invoke(t22128, NM(1004), SITE(14435), t22129, uint32_t(1)); }); })});
(void)({ const Value t22130[] = {S37_15958, e_15962, Value((-10.0))}; call(G.bark_1516, undefined, t22130, uint32_t(3)); });
(void)({ const bool t22131 = false; set(d_15961, NM(1072), Value(t22131), SITE(14436)); t22131; });
(void)({ const bool t22132 = true; set(d_15961, NM(504), Value(t22132), SITE(14437)); t22132; });
(void)(co_await Each{({ const Value t22133 = d_15961; ({ const Value t22134[] = {Value((num(get(e_15962, NM(7), SITE(14438))) - 0.4)), Value((num(get(S37_15958, NM(146), SITE(14439))) - 0.1)), made(SHAPE(229), {Value(5.0)})}; invoke(t22133, NM(1065), SITE(14440), t22134, uint32_t(3)); }); })});
(void)({ const Value t22135 = S37_15958; ({ const Value t22136[] = {TX(1438), Value((-6.0)), d_15961}; invoke(t22135, NM(1051), SITE(14441), t22136, uint32_t(3)); }); });
Value f3_15963 = ({ const Value t22137 = S37_15958; ({ const Value t22138[] = {TX(1481), get(e_15962, NM(7), SITE(14442)), Value((num(get(S37_15958, NM(146), SITE(14443))) - 0.15))}; invoke(t22137, NM(688), SITE(14444), t22138, uint32_t(3)); }); }); Value x02_15964 = get(e_15962, NM(7), SITE(14445));
(void)({ const bool t22139 = false; set(e_15962, NM(1072), Value(t22139), SITE(14446)); t22139; });
(void)({ const bool t22140 = true; set(e_15962, NM(504), Value(t22140), SITE(14447)); t22140; });
(void)({ const Value t22141 = S37_15958; ({ const Value t22142[] = {({ const Value t22143 = a2_15959; ({ const Value t22144[] = {Value((num(x02_15964) - 1.0)), get(S37_15958, NM(146), SITE(14448)), made(SHAPE(240), {Value(true)})}; invoke(t22143, NM(1065), SITE(14449), t22144, uint32_t(3)); }); })}; invoke(t22141, NM(348), SITE(14450), t22142, uint32_t(1)); }); });
Value t_15965 = Value(0.0);
while (less(t_15965, Value(3.2), 0)) {
{
(void)(t_15965 = ({ Value t22145 = t_15965; add(t22145, (co_await Rest{undefined})); }));
(void)({ const double t22147 = ({ double t22146 = (num(x02_15964) - 0.25); (t22146 + (0.25 * std::sin((num(t_15965) * 13.0)))); }); set(d_15961, NM(7), Value(t22147), SITE(14451)); t22147; });
(void)({ const Value t22149 = ({ Value t22148 = add(x02_15964, Value(0.25)); add(t22148, Value((0.22 * std::sin(((num(t_15965) * 11.0) + 1.0))))); }); set(e_15962, NM(7), t22149, SITE(14452)); t22149; });
(void)({ const double t22150 = Jmax(0.0, (0.15 * std::sin((num(t_15965) * 19.0)))); set(d_15961, NM(668), Value(t22150), SITE(14453)); t22150; });
(void)({ const double t22151 = ((std::sin((num(t_15965) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_15961, NM(152), Value(t22151), SITE(14454)); t22151; });
(void)({ const double t22152 = (-num(get(d_15961, NM(152), SITE(14455)))); set(e_15962, NM(152), Value(t22152), SITE(14456)); t22152; });
if (less(t_15965, Value(1.0), 1)) {
{
(void)({ const Value t22154 = ({ const Value t22153 = TX(1277); set(b_15960, NM(151), t22153, SITE(14457)); t22153; }); set(a2_15959, NM(151), t22154, SITE(14458)); t22154; });
}
}
}
}
(void)({ const double t22155 = 0.0; set(d_15961, NM(668), Value(t22155), SITE(14459)); t22155; });
(void)({ const bool t22156 = true; set(f3_15963, NM(1073), Value(t22156), SITE(14460)); t22156; });
(void)({ const Value t22157 = S37_15958; ({ const Value t22158[] = {TX(1494), Value((-14.0)), e_15962}; invoke(t22157, NM(1051), SITE(14461), t22158, uint32_t(3)); }); });
(void)({ const Value t22159 = S37_15958; ({ const Value t22160[] = {({ const Value t22161 = d_15961; ({ const Value t22162[] = {Value((num(x02_15964) - 2.0)), Value((num(get(S37_15958, NM(146), SITE(14462))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t22161, NM(1065), SITE(14463), t22162, uint32_t(3)); }); })}; invoke(t22159, NM(348), SITE(14464), t22160, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22163 = e_15962; ({ const Value t22164[] = {add(x02_15964, Value(1.6)), Value((num(get(S37_15958, NM(146), SITE(14465))) - 0.1)), made(SHAPE(229), {Value(3.0)})}; invoke(t22163, NM(1065), SITE(14466), t22164, uint32_t(3)); }); })});
(void)({ const Value t22165 = S37_15958; ({ const Value t22166[] = {TX(1401), Value((-12.0)), b_15960}; invoke(t22165, NM(1051), SITE(14467), t22166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22167 = S37_15958; ({ const Value t22168[] = {({ const Value t22169 = a2_15959; ({ const Value t22170[] = {TX(1277), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22169, NM(1069), SITE(14468), t22170, uint32_t(3)); }); }), ({ const Value t22171 = b_15960; ({ const Value t22172[] = {TX(1129), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22171, NM(1069), SITE(14469), t22172, uint32_t(3)); }); })}; invoke(t22167, NM(305), SITE(14470), t22168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22173 = S37_15958; ({ const Value t22174[] = {({ const Value t22175 = a2_15959; ({ const Value t22176[] = {TX(1131), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22175, NM(1069), SITE(14471), t22176, uint32_t(3)); }); }), ({ const Value t22177 = b_15960; ({ const Value t22178[] = {TX(1273), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22177, NM(1069), SITE(14472), t22178, uint32_t(3)); }); })}; invoke(t22173, NM(305), SITE(14473), t22174, uint32_t(2)); }); })});
(void)({ const bool t22182 = ({ const bool t22181 = ({ const bool t22180 = ({ const bool t22179 = false; set(e_15962, NM(1070), Value(t22179), SITE(14474)); t22179; }); set(d_15961, NM(1070), Value(t22180), SITE(14475)); t22180; }); set(e_15962, NM(504), Value(t22181), SITE(14476)); t22181; }); set(d_15961, NM(504), Value(t22182), SITE(14477)); t22182; });
(void)({ const bool t22184 = ({ const bool t22183 = true; set(e_15962, NM(1072), Value(t22183), SITE(14478)); t22183; }); set(d_15961, NM(1072), Value(t22184), SITE(14479)); t22184; });
(void)(co_await Each{({ const Value t22185 = S37_15958; ({ const Value t22186[] = {({ const Value t22187 = a2_15959; ({ const Value t22188[] = {Value((-1.0)), made(SHAPE(229), {Value(1.8)})}; invoke(t22187, NM(585), SITE(14480), t22188, uint32_t(2)); }); }), ({ const Value t22189 = b_15960; ({ const Value t22190[] = {Value(1.0)}; invoke(t22189, NM(585), SITE(14481), t22190, uint32_t(1)); }); })}; invoke(t22185, NM(305), SITE(14482), t22186, uint32_t(2)); }); })});
co_return undefined;
}
Value w1436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42346
Value w1453(const Call& c) { (void)c;   const Value S37_16004 = c.fn->held_()[0];   
return ({ const bool t22746 = less(get(get(S37_16004, NM(581), SITE(14864)), NM(1091), SITE(14865)), Value(0.4), 1); t22746 ? Value(t22746) : get(get(S37_16004, NM(581), SITE(14866)), NM(942), SITE(14867)); });
}
// function 43000
static Sleeper g1535(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16201 = c[0]; 
Value l_16202 = ({ const Value t23988 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t23989[] = {Value(function(w1536, "", 2, {S37_16201}, 2))}; invoke(t23988, NM(16), SITE(15671), t23989, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23990 = S37_16201; ({ Arr* t23991 = array(1); spread(t23991, ({ const Value t23992 = l_16202; ({ const Value t23993[] = {Value(function(w1537, "", 1, {S37_16201}, 2))}; invoke(t23992, NM(16), SITE(15672), t23993, uint32_t(1)); }); })); const Value t23991r = invoke(t23990, NM(305), SITE(15673), t23991->a, uint32_t(t23991->n)); keep(t23991); t23991r; }); })});
for (Walk t23994(listed({TX(1072), TX(1389), TX(1402), ({ const Value t23995 = S37_16201; ({ const Value t23996[] = {TX(1324), TX(855)}; invoke(t23995, NM(1066), SITE(15674), t23996, uint32_t(2)); }); }), TX(1072)})); t23994.next();) { Value p_16207 = t23994.now();
(void)(co_await Each{({ const Value t23997 = S37_16201; ({ Arr* t23998 = array(1); spread(t23998, ({ const Value t23999 = l_16202; ({ const Value t24000[] = {Value(function(w1538, "", 2, {p_16207}, 2))}; invoke(t23999, NM(16), SITE(15675), t24000, uint32_t(1)); }); })); const Value t23998r = invoke(t23997, NM(305), SITE(15676), t23998->a, uint32_t(t23998->n)); keep(t23998); t23998r; }); })});
}
(void)({ const Value t24001 = S37_16201; ({ const Value t24002[] = {TX(1383), Value((-23.0)), element(l_16202, 1.0)}; invoke(t24001, NM(1051), SITE(15677), t24002, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24003 = S37_16201; ({ Arr* t24004 = array(1); spread(t24004, ({ const Value t24005 = l_16202; ({ const Value t24006[] = {Value(function(w1539, "", 1, {}, 2))}; invoke(t24005, NM(16), SITE(15678), t24006, uint32_t(1)); }); })); const Value t24004r = invoke(t24003, NM(305), SITE(15679), t24004->a, uint32_t(t24004->n)); keep(t24004); t24004r; }); })});
(void)(co_await Each{({ const Value t24007 = S37_16201; ({ Arr* t24008 = array(1); spread(t24008, ({ const Value t24009 = l_16202; ({ const Value t24010[] = {Value(function(w1540, "", 1, {}, 2))}; invoke(t24009, NM(16), SITE(15680), t24010, uint32_t(1)); }); })); const Value t24008r = invoke(t24007, NM(305), SITE(15681), t24008->a, uint32_t(t24008->n)); keep(t24008); t24008r; }); })});
co_return undefined;
}
Value w1535(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1535(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43740
Value w1624(const Call& c) { (void)c;   const Value p_16468 = c.fn->held_()[0];  Value a2_16469 = c[0]; Value i_16470 = c[1]; 
return ({ const Value t25677 = a2_16469; ({ const Value t25678[] = {p_16468, Value((3.6 + (num(i_16470) * 0.15))), made(SHAPE(231), {Value(1.0)})}; invoke(t25677, NM(1069), SITE(16753), t25678, uint32_t(3)); }); });
}
// pickup 43914
static Sleeper g1636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16511 = c[0]; Value o_16512 = c[1]; Value p_16513 = c[2]; Value t25932 = c[3]; if (t25932.undef()) t25932 = ({ const Value t25933 = S37_16511; ({ const Value t25934[] = {Value(0.8)}; invoke(t25933, NM(259), SITE(16936), t25934, uint32_t(1)); }); }); Value polite_16514 = t25932; 
if (!truthy(polite_16514)) {
{
(void)(co_await Each{({ const Value t25935 = o_16512; ({ const Value t25936[] = {TX(87), Value(1.2), made(SHAPE(231), {Value((-num(get(o_16512, NM(152), SITE(16937)))))})}; invoke(t25935, NM(1069), SITE(16938), t25936, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t25937 = o_16512; ({ const Value t25938[] = {Value(({ Value t25939 = get(p_16513, NM(7), SITE(16939)); (num(t25939) - (0.3 * num(get(o_16512, NM(152), SITE(16940))))); })), add(get(p_16513, NM(146), SITE(16941)), Value(0.05))}; invoke(t25937, NM(1065), SITE(16942), t25938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25940 = o_16512; ({ const Value t25941[] = {TX(1129), Value(1.8), made(SHAPE(319), {TX(671), TX(720)})}; invoke(t25940, NM(1069), SITE(16943), t25941, uint32_t(3)); }); })});
(void)({ const double t25942 = 0.0; set(p_16513, NM(1080), Value(t25942), SITE(16944)); t25942; });
(void)({ const double t25943 = 1.0; set(o_16512, NM(173), Value(t25943), SITE(16945)); t25943; });
(void)({ const Value t25944 = TX(720); set(o_16512, NM(174), t25944, SITE(16946)); t25944; });
co_return Value(true);
}
Value w1636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45521
Value w1698(const Call& c) { (void)c;     Value a2_16721 = c[0]; 
return ({ const Value t27201 = a2_16721; ({ const Value t27202[] = {Value(1.0)}; invoke(t27201, NM(585), SITE(17775), t27202, uint32_t(1)); }); });
}
// function 46951
Value w1750(const Call& c) { (void)c;      
return undefined;
}
// horn3 48317
Value f1766(Value c2_17009, Value q2_17015, double turn6_17034) { 
(void)({ const Value t28175 = c2_17009; invoke(t28175, NM(35), SITE(18569), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28176 = get(q2_17015, NM(1146), SITE(18570)); !truthy(t28176) ? t28176 : Value((turn6_17034 < (-0.8))); }))) {
{
(void)({ const Value t28177 = c2_17009; ({ Arr* t28178 = array(1); spread(t28178, get(q2_17015, NM(1146), SITE(18571))); const Value t28178r = invoke(t28177, NM(207), SITE(18572), t28178->a, uint32_t(t28178->n)); keep(t28178); t28178r; }); });
(void)({ const Value t28179 = c2_17009; ({ const Value t28180[] = {Value((0.62 * ((-turn6_17034) - 0.8)))}; invoke(t28179, NM(654), SITE(18573), t28180, uint32_t(1)); }); });
(void)({ const Value t28181 = c2_17009; ({ const Value t28182[] = {Value((-num(element(get(q2_17015, NM(1146), SITE(18574)), 0.0)))), Value((-num(element(get(q2_17015, NM(1146), SITE(18575)), 1.0))))}; invoke(t28181, NM(207), SITE(18576), t28182, uint32_t(2)); }); });
}
}
(void)({ const Value t28183 = c2_17009; ({ const Value t28184[] = {get(q2_17015, NM(942), SITE(18577))}; invoke(t28183, NM(190), SITE(18578), t28184, uint32_t(1)); }); });
(void)({ const Value t28185 = c2_17009; invoke(t28185, NM(40), SITE(18579), nullptr, uint32_t(0)); });
return undefined;
}
// lit7 48893
Value f1783(Value col2_17199, double a2_17200, Value css12_17175, double g_17171, Value mixc17_17176, Value L3_17177, double thin2_17182) { Globals& G = *now_; 
return ({ const Value t28541[] = {((g_17171 > 0.02) ? ({ const Value t28542[] = {({ const Value t28543 = L3_17177; ({ const Value t28544[] = {col2_17199}; invoke(t28543, NM(302), SITE(18989), t28544, uint32_t(1)); }); }), ({ const Value t28545[] = {col2_17199, G.LAMP2_1610, Value(0.35)}; call(mixc17_17176, undefined, t28545, uint32_t(3)); }), Value(Jmin(1.0, g_17171))}; call(mixc17_17176, undefined, t28542, uint32_t(3)); }) : ({ const Value t28546 = L3_17177; ({ const Value t28547[] = {col2_17199}; invoke(t28546, NM(302), SITE(18990), t28547, uint32_t(1)); }); })), Value((a2_17200 * thin2_17182))}; call(css12_17175, undefined, t28541, uint32_t(2)); });
}
// anvil 49968
Value w1799(const Call& c) { Globals& G = *now_; (void)c;     Value body3_17456 = c[0]; Value W9_17457 = c[1]; Value seed2_17458 = c[2]; Value ph_17459 = c[3]; Value p_17460 = c[4]; const Value t28912 = c[5]; needObject(t28912); Value cx_17461 = get(t28912, NM(7), SITE(19105)); Value wa_17462 = get(t28912, NM(1175), SITE(19106)); Value k_17463 = get(t28912, NM(87), SITE(19107)); Value foot8_17464 = get(t28912, NM(215), SITE(19108)); 
Value r_17465 = ({ const Value t28913[] = {seed2_17458, Value(32.0)}; call(G.dice3_1657, undefined, t28913, uint32_t(2)); }); Value age2_17466 = ({ const Value t28917 = ({ Value t28915; t28915 = ({ const Value t28916 = p_17460; if (t28916.none()) goto L28914; get(t28916, NM(1176), SITE(19109)); }); L28914: t28915; }); !t28917.none() ? t28917 : Value(1.0); }); Value s1_17467 = ({ const Value t28918[] = {seed2_17458, Value(21.0)}; call(G.hash_260, undefined, t28918, uint32_t(2)); }); Value s2_17468 = ({ const Value t28919[] = {seed2_17458, Value(22.0)}; call(G.hash_260, undefined, t28919, uint32_t(2)); }); Value ice_17469 = ({ const Value t28920[] = {age2_17466, Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t28920, uint32_t(3)); }); Value gone2_17470 = ({ const Value t28921[] = {age2_17466, Value(1.25), Value(1.9)}; call(G.ease_259, undefined, t28921, uint32_t(3)); }); double al_17471 = ({ double t28923 = (num(cx_17461) - (num(W9_17457) * 0.05)); Jmin(t28923, (num(W9_17457) * num(({ const Value t28922[] = {Value(0.4), Value(0.54)}; call(r_17465, undefined, t28922, uint32_t(2)); })))); }); double ar_17472 = ({ double t28925 = ((num(W9_17457) * 0.94) - num(cx_17461)); Jmin(t28925, (num(wa_17462) * num(({ const Value t28924[] = {Value(1.5), Value(2.1)}; call(r_17465, undefined, t28924, uint32_t(2)); })))); }); Value top0_17473 = ({ const Value t28926[] = {Value(0.885), Value(0.915)}; call(r_17465, undefined, t28926, uint32_t(2)); }); double dome3_17474 = ({ Value t28928 = ({ const Value t28927[] = {Value(0.018), Value(0.05)}; call(r_17465, undefined, t28927, uint32_t(2)); }); (num(t28928) * (1.0 - num(gone2_17470))); }); Value droop_17475 = ({ const Value t28929[] = {Value(0.02), Value(0.06)}; call(r_17465, undefined, t28929, uint32_t(2)); }); Value thin2_17476 = ({ const Value t28930[] = {Value(0.03), Value(0.05)}; call(r_17465, undefined, t28930, uint32_t(2)); }); double rain2_17477 = ({ Value t28935 = ({ const Value t28934 = ({ Value t28932; t28932 = ({ const Value t28933 = p_17460; if (t28933.none()) goto L28931; get(t28933, NM(141), SITE(19110)); }); L28931: t28932; }); !t28934.none() ? t28934 : Value(1.0); }); (num(t28935) * (1.0 - (0.5 * num(gone2_17470)))); }); double rx_17478 = (num(cx_17461) - (num(wa_17462) * num(({ const Value t28936[] = {Value(0.1), Value(0.5)}; call(r_17465, undefined, t28936, uint32_t(2)); })))); double rw_17479 = (num(wa_17462) * num(({ const Value t28937[] = {Value(0.6), Value(0.95)}; call(r_17465, undefined, t28937, uint32_t(2)); })));
return Value(function(w1800, "", 3, {body3_17456, cx_17461, Value(ar_17472), Value(al_17471), ice_17469, s1_17467, s2_17468, k_17463, gone2_17470, ph_17459, wa_17462, top0_17473, Value(dome3_17474), thin2_17476, droop_17475, foot8_17464, Value(rain2_17477), Value(rx_17478), Value(rw_17479)}, 2));
}
// one9 51318
Value f1827(Value q2_18040, Value n3_18041, Value z_18007, Value f3_17900, Value dz_17901, Value r_18002, double id_18026, double seed2_18027, Value stay_17914, Value X_18024, double m3_18008, Value carX_17907, double at15_18021, double dr_18012, Value s2_17902, double come_18025, Value yh_17899, Value box10_17896, double soon2_17919, Value right_17897, Value here3_17905, double clear2_17912, Value L3_17895, Value H6_17908, Value K_17893, Value cx_17910, Value rain2_17913, Box* SPOT2_17928, Box* drawn2_17923, Value time_17904, Value c2_17894) { 
Value Z6_18042 = add(z_18007, element(q2_18040, 2.0)); double M7_18043 = (num(f3_17900) / num(add(Z6_18042, dz_17901)));
(void)({ Value t29992 = element(q2_18040, 0.0); double t29993 = (id_18026 + (num(add(n3_18041, Value(1.0))) * 100000000.0)); double t29994 = (seed2_18027 + (17.0 * num(add(n3_18041, Value(1.0))))); Value t29995 = (truthy(stay_17914) ? add(X_18024, Value((num(element(q2_18040, 1.0)) * m3_18008))) : add(carX_17907, Value((((num(add(Value(at15_18021), element(q2_18040, 1.0))) - dr_18012) - num(s2_17902)) * M7_18043)))); Value t29996 = element(q2_18040, 3.0); Value t29997 = element(q2_18040, 4.0); Value t29998 = element(q2_18040, 5.0); f1824(r_18002, t29992, t29993, t29994, Z6_18042, M7_18043, t29995, t29996, t29997, t29998, come_18025, Value(({ Value t29991 = element(q2_18040, 6.0); (num(t29991) * num(get(r_18002, NM(1235), SITE(19646)))); })), undefined, undefined, undefined, f3_17900, yh_17899, dz_17901, box10_17896, soon2_17919, right_17897, here3_17905, clear2_17912, L3_17895, H6_17908, K_17893, cx_17910, stay_17914, rain2_17913, carX_17907, SPOT2_17928, drawn2_17923, time_17904, c2_17894); });
return undefined;
}
// grass3 56510
bool f2022(Value q2_19247) { 
return (less(get(q2_19247, NM(539), SITE(20961)), Value(0.55), 1) && less(get(q2_19247, NM(1348), SITE(20962)), Value(3.4), 1));
}
Value w2022(const Call& c) { (void)c;  return Value(f2022(c[0])); }
// lumps 59333
Value f2116(Value l_20506, Value col_20507, double up6_20508, Box* c2_19935, Box* tone3_20035, Value z_20460, Box* frost_20025, Box* L3_19992, Box* snowy7_20024, Box* white2_19986, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
(void)({ const Value t35464 = c2_19935->v; invoke(t35464, NM(186), SITE(22908), nullptr, uint32_t(0)); });
for (Walk t35465(l_20506); t35465.next();) { const Value t35466 = listOf(t35465.now()); Value x_20509 = element(t35466, 0.0); Value y_20510 = element(t35466, 1.0); Value w2_20511 = element(t35466, 2.0); Value h5_20512 = element(t35466, 3.0);
{
(void)({ const Value t35467 = c2_19935->v; ({ const Value t35468[] = {Value((num(x_20509) - num(w2_20511))), add(y_20510, Value((num(w2_20511) * 0.1)))}; invoke(t35467, NM(193), SITE(22909), t35468, uint32_t(2)); }); });
(void)({ const Value t35469 = c2_19935->v; ({ const Value t35470[] = {Value((num(x_20509) - (num(w2_20511) * (0.8 + (0.2 * num(({ const Value t35471[] = {Value(4.0)}; call(h5_20512, undefined, t35471, uint32_t(1)); }))))))), Value((num(y_20510) - ({ double t35473 = (num(w2_20511) * up6_20508); (t35473 * (0.5 + (0.3 * num(({ const Value t35472[] = {Value(5.0)}; call(h5_20512, undefined, t35472, uint32_t(1)); }))))); })))}; invoke(t35469, NM(192), SITE(22910), t35470, uint32_t(2)); }); });
(void)({ const Value t35474 = c2_19935->v; ({ const Value t35475[] = {Value((num(x_20509) - (num(w2_20511) * 0.2))), Value((num(y_20510) - ({ double t35477 = (num(w2_20511) * up6_20508); (t35477 * (0.9 + (0.3 * num(({ const Value t35476[] = {Value(6.0)}; call(h5_20512, undefined, t35476, uint32_t(1)); }))))); })))}; invoke(t35474, NM(192), SITE(22911), t35475, uint32_t(2)); }); });
(void)({ const Value t35478 = c2_19935->v; ({ const Value t35479[] = {add(x_20509, Value((num(w2_20511) * 0.5))), Value((num(y_20510) - ({ double t35481 = (num(w2_20511) * up6_20508); (t35481 * (0.8 + (0.2 * num(({ const Value t35480[] = {Value(7.0)}; call(h5_20512, undefined, t35480, uint32_t(1)); }))))); })))}; invoke(t35478, NM(192), SITE(22912), t35479, uint32_t(2)); }); });
(void)({ const Value t35482 = c2_19935->v; ({ const Value t35483[] = {add(x_20509, w2_20511), add(y_20510, Value((num(w2_20511) * 0.1)))}; invoke(t35482, NM(192), SITE(22913), t35483, uint32_t(2)); }); });
(void)({ const Value t35484 = c2_19935->v; invoke(t35484, NM(191), SITE(22914), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35489 = c2_19935->v; ({ const Value t35488 = ({ const Value t35485[] = {f2386(z_20460, f2382(({ const Value t35486 = L3_19992->v; ({ const Value t35487[] = {col_20507}; invoke(t35486, NM(302), SITE(22915), t35487, uint32_t(1)); }); }), Value(0.6), snowy7_20024, white2_19986), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t35485, uint32_t(1)); }); set(t35489, NM(27), t35488, SITE(22916)); t35488; }); });
(void)({ const Value t35490 = c2_19935->v; invoke(t35490, NM(188), SITE(22917), nullptr, uint32_t(0)); });
return undefined;
}
// hi 59545
Value f2140(Value X_20679, double dx_20670, double i0_20667, double N8_20668, Box* Y_20095) { Globals& G = *now_; 
Value j_20680 = ({ const Value t35800[] = {Value(((num(X_20679) / dx_20670) - i0_20667)), Value(0.0), Value((N8_20668 - 1.0))}; call(G.clamp4_256, undefined, t35800, uint32_t(3)); });
return element(Y_20095->v, double(i32(num(j_20680)) | i32(0.0)));
}
// function 60235
Value w2201(const Call& c) { (void)c;   const Value l_21084 = c.fn->held_()[0]; Box* i_21128 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_21137 = 9.0; double b2_21138 = (-9.0); double d2_21139 = 9.0; double e2_21140 = (-9.0);
for (Walk t36880(({ const Value t36881 = get(element(l_21084, i_21128->v), NM(235), SITE(23677)); truthy(t36881) ? t36881 : listed({element(l_21084, i_21128->v)}); })); t36880.next();) { Value p_21141 = t36880.now();
for (Walk t36882(p_21141); t36882.next();) { const Value t36883 = listOf(t36882.now()); Value x_21142 = element(t36883, 0.0); Value y_21143 = element(t36883, 1.0);
{
(void)(a3_21137 = Jmin(a3_21137, num(x_21142)));
(void)(b2_21138 = Jmax(b2_21138, num(x_21142)));
(void)(d2_21139 = Jmin(d2_21139, num(y_21143)));
(void)(e2_21140 = Jmax(e2_21140, num(y_21143)));
}
}
}
return listed({Value(a3_21137), Value(b2_21138), Value(d2_21139), Value(e2_21140)});
}
// dim22 61106
Value f2252(Value q2_21550, Box* L3_19992) { Globals& G = *now_; 
return ({ const Value t38218 = L3_19992->v; ({ const Value t38219[] = {({ const Value t38220[] = {q2_21550}; call(G.hex3_1914, undefined, t38220, uint32_t(1)); })}; invoke(t38218, NM(302), SITE(24464), t38219, uint32_t(1)); }); });
}
// dust2 61124
Value f2255(Value X_21581, Value H6_21582, Value z_21583, Value dir_21584, Value n3_21585, Value long4_21586, Value tall2_21587, Value a0_21588, Value fast_21589, Box* f3_19956, Box* dz_19948, Box* time_19950, Box* c2_19935, Box* PX_19971, Box* PY_19972, Box* tone3_20035, Box* L3_19992, Box* here3_19963, Box* carX_19966, Box* s2_19958, Box* yh_19968, Box* H0_19965, Box* ground5_20028, Box* airy2_20033, Value st4_19938) { Globals& G = *now_; if (missing(fast_21589)) fast_21589 = Value(5.0); 
double m3_21590 = (num(f3_19956->v) / num(add(z_21583, dz_19948->v)));
{ double j_21591 = 0.0;
for (; less(Value(j_21591), n3_21585, 0); (j_21591 = (j_21591 + 1.0))) {
{
double go4_21592 = ({ double t38274 = ((num(time_19950->v) * num(fast_21589)) / num(long4_21586)); (t38274 + (j_21591 / num(n3_21585))); }); Value a2_21593 = ({ Value t38277 = ({ const Value t38275[] = {Value(go4_21592)}; call(G.frac__2043, undefined, t38275, uint32_t(1)); }); add(t38277, Value((((num(({ const Value t38276[] = {Value(j_21591), Value(78.0), Value(std::floor(go4_21592))}; call(G.hash_260, undefined, t38276, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_21585)))); });
if ((less(a2_21593, Value(0.0), 0) || less(a2_21593, Value(1.0), 1))) {
continue;
}
double X13_21594 = (num(X_21581) - ((num(dir_21584) * num(a2_21593)) * num(long4_21586)));
double r_21595 = (({ double t38279 = Jmin(0.9, (0.12 + (num(tall2_21587) * 0.5))); (t38279 + ({ double t38278 = (num(tall2_21587) * 0.7); (t38278 * Jpow(num(a2_21593), 0.7)); })); }) * m3_21590);
for (Walk t38280(listed({Value(0.0), Value(1.0), Value(2.0)})); t38280.next();) { Value e_21596 = t38280.now();
(void)({ Value t38291 = c2_19935->v; double t38292 = ({ Value t38281 = f2365(Value(X13_21594), z_21583, carX_19966, s2_19958, f3_19956, dz_19948); (num(t38281) - (((((num(dir_21584) * num(e_21596)) * num(long4_21586)) / num(n3_21585)) / 3.0) * m3_21590)); }); double t38293 = ({ double t38285 = f2366(({ const Value t38282[] = {Value(X13_21594)}; call(H6_21582, undefined, t38282, uint32_t(1)); }), z_21583, yh_19968, H0_19965, f3_19956, dz_19948); (t38285 - Jmax((r_21595 * 0.72), ((0.35 + ({ double t38284 = (num(a2_21593) * num(tall2_21587)); (t38284 * (0.55 + (0.5 * num(({ const Value t38283[] = {Value(j_21591), e_21596, Value(77.0)}; call(G.hash_260, undefined, t38283, uint32_t(3)); }))))); })) * m3_21590))); }); double t38294 = (r_21595 * (1.0 - (0.14 * num(e_21596)))); Value t38295 = ({ const Value t38286[] = {f2386(z_21583, undefined, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), ({ const Value t38287[] = {get(L3_19992->v, NM(308), SITE(24490)), G.WARM10_1990, Value(0.15)}; call(G.mixc2_1916, undefined, t38287, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1916, undefined, t38286, uint32_t(3)); }); double t38296 = ({ double t38290 = ({ double t38289 = ({ double t38288 = (num(a0_21588) * 0.85); (t38288 * (1.0 - num(a2_21593))); }); (t38289 * Jmin(1.0, (num(a2_21593) * 14.0))); }); (t38290 * (1.0 - num(get(here3_19963->v, NM(525), SITE(24491))))); }); f70(t38291, Value(t38292), Value(t38293), t38294, t38295, Value(t38296), add(Value(j_21591), e_21596)); });
}
}
} }
return undefined;
}
Value w2255(const Call& c) { (void)c; Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_19938 = c.fn->held_()[15]; return Value(f2255(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_19956, dz_19948, time_19950, c2_19935, PX_19971, PY_19972, tone3_20035, L3_19992, here3_19963, carX_19966, s2_19958, yh_19968, H0_19965, ground5_20028, airy2_20033, st4_19938)); }
// function 61458
Value w2268(const Call& c) { (void)c;   const double X_21673 = num(c.fn->held_()[0]);  Value i_21674 = c[0]; 
return Value(((equal(get(i_21674, NM(57), SITE(24625)), TX(79)) && less(Value(X_21673), get(i_21674, NM(78), SITE(24626)), 1)) && less(Value(X_21673), get(i_21674, NM(76), SITE(24627)), 0)));
}
// shadow3 62050
Value f2320(Value x_22000, double y_22001, double W9_22002, Value z_22003, Value dir_22004, Box* f3_19956, Box* dz_19948, Value world_19937, Box* L3_19992, Box* bore2_19999, Box* SOFT9_19995, Box* onGround_19998, Box* s2_19958, Box* carX_19966, Box* PX_19971, Box* PY_19972, Box* c2_19935, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; if (missing(dir_22004)) dir_22004 = Value(1.0); 
double m3_22005 = (num(f3_19956->v) / num(add(z_22003, dz_19948->v))); double bareAir_22006 = (truthy(get(get(world_19937, NM(79), SITE(25164)), NM(999), SITE(25165))) ? 1.0 : 0.0); double sun_22007 = ({ double t39423 = ({ Value t39421 = get(L3_19992->v, NM(316), SITE(25166)); (num(t39421) * (1.0 - num(bore2_19999->v))); }); (t39423 * (truthy(bareAir_22006) ? 0.8 : ({ double t39422 = (0.3 + (0.1 * num(get(L3_19992->v, NM(297), SITE(25167))))); (t39422 * (1.0 - (0.3 * num(get(L3_19992->v, NM(1366), SITE(25168)))))); }))); });
if ((sun_22007 > 0.01)) {
{
Value D__22008 = ({ const Value t39424 = f78(get(L3_19992->v, NM(590), SITE(25169)), Value(6.0)); set(G.drawRoad_6752, NM(1496), t39424, SITE(25170)); t39424; }); double high4_22009 = (((W9_22002 / m3_22005) > 7.0) ? 3.4 : 1.3); double half6_22010 = (num(get(SOFT9_19995->v, NM(214), SITE(25171))) * 0.5); Value cells3_22011 = ({ const Value t39425[] = {Value(({ double t39428 = (truthy(get(get(world_19937, NM(79), SITE(25172)), NM(999), SITE(25173))) ? 1.0 : 4.0); Jmax(t39428, (num(({ Value t39427 = get(SOFT9_19995->v, NM(215), SITE(25174)); add(t39427, Value(({ double t39426 = (num(get(SOFT9_19995->v, NM(214), SITE(25175))) * high4_22009); (t39426 * Jhypot(1.0, num(get(D__22008, NM(210), SITE(25176))))); }))); })) * m3_22005)); }))}; call(G.rings_441, undefined, t39425, uint32_t(1)); });
for (Walk t39429(cells3_22011); t39429.next();) { Value e_22012 = t39429.now();
{
Value p_22013 = f84(({ const Value t39433 = ({ Value t39430 = add(s2_19958->v, Value(((num(x_22000) - num(carX_19966->v)) / m3_22005))); double t39431 = (7.0 - num(dz_19948->v)); double t39432 = (num(e_22012) * half6_22010); f88(D__22008, onGround_19998->v, t39430, z_22003, (W9_22002 / m3_22005), dir_22004, t39431, t39432, (num(e_22012) * num(get(SOFT9_19995->v, NM(215), SITE(25177))))); }); ({ const Value t39434[] = {Value(function(w2321, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(carX_19966), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0)}, 2))}; invoke(t39433, NM(16), SITE(25178), t39434, uint32_t(1)); }); })); double dy_22014 = (num(({ const Value t39435 = p_22013; ({ const Value t39436[] = {Value(function(w2322, "", 2, {}, 2)), Value(y_22001)}; invoke(t39435, NM(475), SITE(25179), t39436, uint32_t(2)); }); })) - y_22001); Value A4_22015 = ({ const Value t39437[] = {Value(({ double t39441 = (sun_22007 * num(({ const Value t39438[] = {Value(0.6), Value(1.0), Value(({ Value t39440 = get(D__22008, NM(210), SITE(25180)); (num(t39440) / num(({ const Value t39439 = get(get(L3_19992->v, NM(590), SITE(25181)), NM(59), SITE(25182)); truthy(t39439) ? t39439 : Value(1.0); }))); }))}; call(G.mix3_257, undefined, t39438, uint32_t(3)); }))); (t39441 * num(get(SOFT9_19995->v, NM(36), SITE(25183)))); })), lengthOf(cells3_22011, SITE(25184))}; call(G.each_442, undefined, t39437, uint32_t(2)); }); Value long4_22016 = ({ const Value t39442[] = {Value(dy_22014), Value(4.0), Value(22.0)}; call(G.ease_259, undefined, t39442, uint32_t(3)); }); Value col_22017 = ({ const Value t39443[] = {G.BLACK7_1994, get(L3_19992->v, NM(79), SITE(25185)), Value((0.35 * num(long4_22016)))}; call(G.mixc2_1916, undefined, t39443, uint32_t(3)); });
if (less(long4_22016, Value(0.0), 1)) {
{
Value g_22021 = ({ const Value t39444 = c2_19935->v; ({ const Value t39445[] = {Value(0.0), Value(y_22001), Value(0.0), Value((y_22001 + dy_22014))}; invoke(t39444, NM(300), SITE(25186), t39445, uint32_t(4)); }); });
(void)({ const Value t39446 = g_22021; ({ const Value t39447[] = {Value(0.0), ({ const Value t39448[] = {col_22017, A4_22015}; call(G.css2_1915, undefined, t39448, uint32_t(2)); })}; invoke(t39446, NM(45), SITE(25187), t39447, uint32_t(2)); }); });
(void)({ const Value t39449 = g_22021; ({ const Value t39450[] = {Value(0.55), ({ const Value t39451[] = {col_22017, Value((num(A4_22015) * (1.0 - (0.35 * num(long4_22016)))))}; call(G.css2_1915, undefined, t39451, uint32_t(2)); })}; invoke(t39449, NM(45), SITE(25188), t39450, uint32_t(2)); }); });
(void)({ const Value t39452 = g_22021; ({ const Value t39453[] = {Value(1.0), ({ const Value t39454[] = {col_22017, Value((num(A4_22015) * (1.0 - (0.8 * num(long4_22016)))))}; call(G.css2_1915, undefined, t39454, uint32_t(2)); })}; invoke(t39452, NM(45), SITE(25189), t39453, uint32_t(2)); }); });
(void)({ const Value t39455 = g_22021; set(c2_19935->v, NM(27), t39455, SITE(25190)); t39455; });
}
} else {
(void)({ Value t39458 = c2_19935->v; ({ const Value t39457 = ({ const Value t39456[] = {G.BLACK7_1994, A4_22015}; call(G.css2_1915, undefined, t39456, uint32_t(2)); }); set(t39458, NM(27), t39457, SITE(25191)); t39457; }); });
}
(void)({ const Value t39459 = c2_19935->v; invoke(t39459, NM(186), SITE(25192), nullptr, uint32_t(0)); });
(void)({ const Value t39460 = p_22013; ({ const Value t39461[] = {Value(function(w2323, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t39460, NM(21), SITE(25193), t39461, uint32_t(1)); }); });
(void)({ const Value t39462 = c2_19935->v; invoke(t39462, NM(191), SITE(25194), nullptr, uint32_t(0)); });
(void)({ const Value t39463 = c2_19935->v; invoke(t39463, NM(188), SITE(25195), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t39467 = c2_19935->v; ({ const Value t39466 = ({ const Value t39464[] = {G.BLACK7_1994, ({ const Value t39465[] = {Value((0.3 + (0.16 * num(get(L3_19992->v, NM(297), SITE(25196)))))), Value(6.0)}; call(G.each_442, undefined, t39465, uint32_t(2)); })}; call(G.css2_1915, undefined, t39464, uint32_t(2)); }); set(t39467, NM(27), t39466, SITE(25197)); t39466; }); });
{ double e_22024 = 0.0;
for (; (e_22024 < 6.0); (e_22024 = (e_22024 + 1.0))) {
{
double k2_22025 = ({ double t39469 = ((e_22024 - 2.5) / 2.5); (t39469 * (1.0 - ((0.85 * bareAir_22006) * num(get(L3_19992->v, NM(316), SITE(25198)))))); });
(void)({ const Value t39470 = c2_19935->v; invoke(t39470, NM(186), SITE(25199), nullptr, uint32_t(0)); });
(void)({ const Value t39471 = c2_19935->v; ({ const Value t39472[] = {add(x_22000, Value((W9_22002 * 0.02))), Value((y_22001 + 1.0)), Value((W9_22002 * (0.49 + (0.055 * k2_22025)))), Value(((Jmax(1.6, (m3_22005 * 0.2)) * (1.0 + (0.75 * k2_22025))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU34_1978)}; invoke(t39471, NM(187), SITE(25200), t39472, uint32_t(7)); }); });
(void)({ const Value t39473 = c2_19935->v; invoke(t39473, NM(188), SITE(25201), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top3 62552
double f2359(Value X_22319, Value world_19937, Value q2_22152, Value A4_22303, Value B14_22304) { Globals& G = *now_; 
Value k2_22320 = f2358(X_22319, A4_22303, B14_22304, world_19937); double i_22321 = std::floor((num(X_22319) / 0.62));
return (less(k2_22320, Value(0.04), 0) ? 0.0 : ({ double t40292 = (num(k2_22320) * (0.66 + (0.12 * num(({ const Value t40288[] = {get(world_19937, NM(144), SITE(25685)), Value(743.0), Value((num(X_22319) / 5.0))}; call(G.noise_261, undefined, t40288, uint32_t(3)); }))))); (t40292 + ({ double t40291 = (0.03 + ({ double t40290 = (0.1 * (1.0 - num(q2_22152))); (t40290 * num(({ const Value t40289[] = {get(world_19937, NM(144), SITE(25686)), Value(746.0), Value(i_22321)}; call(G.hash_260, undefined, t40289, uint32_t(3)); }))); })); (t40291 * Jmin(1.0, (num(k2_22320) * 4.0))); })); }));
}
// area5 64378
Value f2526(Value l_23108, Value q2_23109, Value c2_23085, Value X_23094, Value Yb_23095, Value x_23081, Value m3_23083, Value y_23082) { 
(void)({ const Value t41467 = c2_23085; invoke(t41467, NM(186), SITE(26518), nullptr, uint32_t(0)); });
{ double i_23110 = 0.0;
for (; ({ double t41469 = i_23110; less(Value(t41469), lengthOf(l_23108, SITE(26519)), 0); }); (i_23110 = (i_23110 + 1.0))) {
(void)({ const Value t41470 = c2_23085; const Value t41471 = element(t41470, (truthy(i_23110) ? TX(134) : TX(135))); ({ const Value t41472[] = {f2524(element(element(l_23108, i_23110), 0.0), x_23081, m3_23083), Value(f2525(element(element(l_23108, i_23110), 1.0), y_23082, m3_23083))}; call(t41471, t41470, t41472, uint32_t(2)); }); });
} }
(void)({ const Value t41473 = c2_23085; invoke(t41473, NM(191), SITE(26520), nullptr, uint32_t(0)); });
(void)({ const Value t41474 = q2_23109; set(c2_23085, NM(27), t41474, SITE(26521)); t41474; });
(void)({ const Value t41475 = c2_23085; invoke(t41475, NM(188), SITE(26522), nullptr, uint32_t(0)); });
(void)({ const Value t41476 = c2_23085; invoke(t41476, NM(190), SITE(26523), nullptr, uint32_t(0)); });
return undefined;
}
// function 67714
Value w2609(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23648 = c.fn->held_()[0]; const Value x02_23640 = c.fn->held_()[1]; const Value SP_23642 = c.fn->held_()[2]; const Value Y_23643 = c.fn->held_()[3]; const Value K_23636 = c.fn->held_()[4]; const Value bands_23645 = c.fn->held_()[5]; const Value z_23637 = c.fn->held_()[6]; const double wave_23647 = num(c.fn->held_()[7]); const double m3_23652 = num(c.fn->held_()[8]); const Value sd_23650 = c.fn->held_()[9]; const Value i0_23638 = c.fn->held_()[10]; const Value dx_23641 = c.fn->held_()[11]; const Value css12_23649 = c.fn->held_()[12]; const double al_23646 = num(c.fn->held_()[13]);  Value a2_23654 = c[0]; Value b_23655 = c[1]; 
(void)({ const Value t42607 = c2_23648; invoke(t42607, NM(35), SITE(27222), nullptr, uint32_t(0)); });
(void)({ const Value t42608 = c2_23648; invoke(t42608, NM(186), SITE(27223), nullptr, uint32_t(0)); });
(void)({ const Value t42609 = c2_23648; ({ const Value t42610[] = {add(x02_23640, Value((num(a2_23654) * num(SP_23642)))), element(Y_23643, a2_23654)}; invoke(t42609, NM(193), SITE(27224), t42610, uint32_t(2)); }); });
{ Value i_23656 = add(a2_23654, Value(1.0));
for (; less(i_23656, b_23655, 2); (i_23656 = Value((num(i_23656) + 1.0)))) {
(void)({ const Value t42612 = c2_23648; ({ const Value t42613[] = {add(x02_23640, Value((num(i_23656) * num(SP_23642)))), element(Y_23643, i_23656)}; invoke(t42612, NM(192), SITE(27225), t42613, uint32_t(2)); }); });
} }
(void)({ const Value t42614 = c2_23648; ({ const Value t42615[] = {add(x02_23640, Value((num(b_23655) * num(SP_23642)))), add(get(K_23636, NM(326), SITE(27226)), Value(4.0))}; invoke(t42614, NM(192), SITE(27227), t42615, uint32_t(2)); }); });
(void)({ const Value t42616 = c2_23648; ({ const Value t42617[] = {add(x02_23640, Value((num(a2_23654) * num(SP_23642)))), add(get(K_23636, NM(326), SITE(27228)), Value(4.0))}; invoke(t42616, NM(192), SITE(27229), t42617, uint32_t(2)); }); });
(void)({ const Value t42618 = c2_23648; invoke(t42618, NM(191), SITE(27230), nullptr, uint32_t(0)); });
(void)({ const Value t42619 = c2_23648; invoke(t42619, NM(322), SITE(27231), nullptr, uint32_t(0)); });
for (Walk t42620(bands_23645); t42620.next();) { const Value t42621 = listOf(t42620.now()); Value h0_23657 = element(t42621, 0.0); Value h1_23658 = element(t42621, 1.0); Value q2_23659 = element(t42621, 2.0); Value key7_23660 = element(t42621, 3.0);
{
Value y02_23661 = ({ const Value t42622 = K_23636; ({ const Value t42623[] = {h0_23657, z_23637}; invoke(t42622, NM(329), SITE(27232), t42623, uint32_t(2)); }); }); Value y12_23662 = ({ const Value t42624 = K_23636; ({ const Value t42625[] = {h1_23658, z_23637}; invoke(t42624, NM(329), SITE(27233), t42625, uint32_t(2)); }); });
if (((((num(y02_23661) - num(y12_23662)) < 0.5) || less(y12_23662, get(K_23636, NM(326), SITE(27234)), 1)) || less(y02_23661, Value((num(get(K_23636, NM(779), SITE(27235))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t42626 = c2_23648; invoke(t42626, NM(186), SITE(27236), nullptr, uint32_t(0)); });
double st4_23663 = 3.0;
{ Value i_23664 = a2_23654;
for (; ({ Value t42628 = i_23664; less(t42628, add(b_23655, Value(st4_23663)), 2); }); (void)(i_23664 = add(i_23664, Value(st4_23663)))) {
{
double e_23665 = Jmin(num(i_23664), num(b_23655));
(void)({ const Value t42629 = c2_23648; ({ const Value t42630[] = {add(x02_23640, Value((e_23665 * num(SP_23642)))), add(y12_23662, Value((((wave_23647 * m3_23652) * 3.0) * num(({ const Value t42631[] = {sd_23650, add(Value(1780.0), key7_23660), Value(({ double t42632 = (num(add(i0_23638, Value(e_23665))) * num(dx_23641)); (t42632 / ((num(z_23637) * 0.1) + 20.0)); }))}; call(G.noise_261, undefined, t42631, uint32_t(3)); })))))}; invoke(t42629, NM(192), SITE(27237), t42630, uint32_t(2)); }); });
}
} }
{ Value i_23666 = b_23655;
for (; ({ Value t42634 = i_23666; less(t42634, Value((num(a2_23654) - st4_23663)), 3); }); (void)(i_23666 = Value((num(i_23666) - st4_23663)))) {
{
double e_23667 = Jmax(num(i_23666), num(a2_23654));
(void)({ const Value t42635 = c2_23648; ({ const Value t42636[] = {add(x02_23640, Value((e_23667 * num(SP_23642)))), add(y02_23661, Value((((wave_23647 * m3_23652) * 3.0) * num(({ const Value t42637[] = {sd_23650, add(Value(1781.0), key7_23660), Value(({ double t42638 = (num(add(i0_23638, Value(e_23667))) * num(dx_23641)); (t42638 / ((num(z_23637) * 0.1) + 20.0)); }))}; call(G.noise_261, undefined, t42637, uint32_t(3)); })))))}; invoke(t42635, NM(192), SITE(27238), t42636, uint32_t(2)); }); });
}
} }
(void)({ const Value t42639 = c2_23648; invoke(t42639, NM(191), SITE(27239), nullptr, uint32_t(0)); });
(void)({ const Value t42647 = ({ const Value t42640[] = {({ const Value t42641 = K_23636; ({ const Value t42642[] = {z_23637, ({ const Value t42643 = K_23636; ({ const Value t42644[] = {({ const Value t42645 = get(K_23636, NM(198), SITE(27240)); ({ const Value t42646[] = {q2_23659}; invoke(t42645, NM(302), SITE(27241), t42646, uint32_t(1)); }); }), Value(0.8)}; invoke(t42643, NM(315), SITE(27242), t42644, uint32_t(2)); }); })}; invoke(t42641, NM(318), SITE(27243), t42642, uint32_t(2)); }); }), Value(al_23646)}; call(css12_23649, undefined, t42640, uint32_t(2)); }); set(c2_23648, NM(27), t42647, SITE(27244)); t42647; });
(void)({ const Value t42648 = c2_23648; invoke(t42648, NM(188), SITE(27245), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42649 = c2_23648; invoke(t42649, NM(40), SITE(27246), nullptr, uint32_t(0)); });
return undefined;
}
// function 68307
Value w2671(const Call& c) { (void)c;   const double w_24100 = num(c.fn->held_()[0]); const double h4_24099 = num(c.fn->held_()[1]);  Value K3_24103 = c[0]; Value P17_24104 = c[1]; 
return ({ const Value t43558 = P17_24104; ({ const Value t43559[] = {Value(7.0), Value(function(w2672, "", 1, {Value(w_24100), Value(h4_24099), K3_24103}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43558, NM(293), SITE(27786), t43559, uint32_t(4)); }); });
}
// function 68444
Value w2688(const Call& c) { (void)c;   const double X_24181 = num(c.fn->held_()[0]); const double G17_24175 = num(c.fn->held_()[1]);  Value t_24184 = c[0]; 
return Value(((equal(get(t_24184, NM(57), SITE(27880)), TX(79)) && less(Value(X_24181), add(get(t_24184, NM(78), SITE(27881)), Value(60.0)), 1)) && ((X_24181 + G17_24175) < (num(get(t_24184, NM(76), SITE(27882))) - 60.0))));
}
// plant3 73829
Value f2758(Value K_24648, Value name_24649, Value X_24650, Value z_24651, Value h4_24652, Value i_24653, Value mat5_24654, Value wood4_24655, Value y_24656) { Globals& G = *now_; 
Value l_24657 = element(get(K_24648, NM(309), SITE(28526)), name_24649); Value g_24658 = ({ Value t44757; t44757 = ({ const Value t44758 = l_24657; if (t44758.none()) goto L44756; element(t44758, Jmod(std::floor(num(i_24653)), num(lengthOf(l_24657, SITE(28527))))); }); L44756: t44757; });
if (!truthy(g_24658)) {
return undefined;
}
Value was_24659 = ({ const Value t44759[] = {Value(true)}; call(G.still2_474, undefined, t44759, uint32_t(1)); }); const Value t44760 = K_24648; needObject(t44760); Value c2_24660 = get(t44760, NM(167), SITE(28528)); Value x_24661 = ({ const Value t44761 = K_24648; ({ const Value t44762[] = {X_24650, z_24651}; invoke(t44761, NM(328), SITE(28529), t44762, uint32_t(2)); }); }); double m3_24662 = (({ Value t44763 = get(K_24648, NM(208), SITE(28530)); (num(t44763) / num(add(z_24651, get(K_24648, NM(319), SITE(28531))))); }) * num(h4_24652)); Value Y_24663 = ({ const Value t44765 = y_24656; !t44765.none() ? t44765 : ({ const Value t44764[] = {K_24648, X_24650, z_24651}; call(G.floor5_2448, undefined, t44764, uint32_t(3)); }); });
if (truthy(get(g_24658, NM(788), SITE(28532)))) {
{
(void)({ const Value t44766 = c2_24660; invoke(t44766, NM(186), SITE(28533), nullptr, uint32_t(0)); });
for (Walk t44767(get(g_24658, NM(788), SITE(28534))); t44767.next();) { Value q2_24664 = t44767.now();
(void)({ const Value t44768 = K_24648; ({ const Value t44769[] = {c2_24660, q2_24664, x_24661, Y_24663, Value(m3_24662)}; invoke(t44768, NM(312), SITE(28535), t44769, uint32_t(5)); }); });
}
(void)({ const Value t44773 = ({ const Value t44770[] = {({ const Value t44772 = ({ const Value t44771 = wood4_24655; truthy(t44771) ? t44771 : element(get(get(get(K_24648, NM(157), SITE(28536)), NM(79), SITE(28537)), NM(1047), SITE(28538)), name_24649); }); truthy(t44772) ? t44772 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_24654, undefined, t44770, uint32_t(1)); }); set(c2_24660, NM(27), t44773, SITE(28539)); t44773; });
(void)({ const Value t44774 = c2_24660; invoke(t44774, NM(188), SITE(28540), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44775 = c2_24660; invoke(t44775, NM(186), SITE(28541), nullptr, uint32_t(0)); });
(void)({ const Value t44776[] = {c2_24660, x_24661, Y_24663, Value(m3_24662), g_24658}; call(G.grown_475, undefined, t44776, uint32_t(5)); });
(void)({ const Value t44777 = K_24648; ({ const Value t44778[] = {c2_24660, g_24658, x_24661, Y_24663, Value(m3_24662)}; invoke(t44777, NM(312), SITE(28542), t44778, uint32_t(5)); }); });
(void)({ const Value t44779 = get(K_24648, NM(274), SITE(28543)); set(c2_24660, NM(185), t44779, SITE(28544)); t44779; });
(void)({ const double t44780 = 1.4; set(c2_24660, NM(189), Value(t44780), SITE(28545)); t44780; });
(void)({ const Value t44781 = c2_24660; invoke(t44781, NM(35), SITE(28546), nullptr, uint32_t(0)); });
(void)({ const Value t44782 = c2_24660; const Value t44784 = get(t44782, NM(30), SITE(28547)); const double t44785 = (num(t44784) * 0.5); set(t44782, NM(30), Value(t44785), SITE(28548)); t44785; });
(void)({ const Value t44786 = c2_24660; invoke(t44786, NM(190), SITE(28549), nullptr, uint32_t(0)); });
(void)({ const Value t44787 = c2_24660; invoke(t44787, NM(40), SITE(28550), nullptr, uint32_t(0)); });
(void)({ const Value t44790 = ({ const Value t44788[] = {({ const Value t44789 = element(get(get(get(K_24648, NM(157), SITE(28551)), NM(79), SITE(28552)), NM(1002), SITE(28553)), name_24649); truthy(t44789) ? t44789 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_24654, undefined, t44788, uint32_t(1)); }); set(c2_24660, NM(27), t44790, SITE(28554)); t44790; });
(void)({ const Value t44791 = c2_24660; invoke(t44791, NM(188), SITE(28555), nullptr, uint32_t(0)); });
if (truthy(({ const Value t44792 = get(g_24658, NM(235), SITE(28556)); !truthy(t44792) ? t44792 : Value((m3_24662 > 12.0)); }))) {
{
(void)({ const Value t44793 = c2_24660; invoke(t44793, NM(186), SITE(28557), nullptr, uint32_t(0)); });
for (Walk t44794(get(g_24658, NM(235), SITE(28558))); t44794.next();) { Value q2_24665 = t44794.now();
if (less(lengthOf(q2_24665, SITE(28559)), Value(14.0), 0)) {
{
const Value t44795 = listOf(element(q2_24665, 0.0)); Value a2_24666 = element(t44795, 0.0); Value b_24667 = element(t44795, 1.0); double n3_24668 = double(i32(num(lengthOf(q2_24665, SITE(28560)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t44796 = element(element(q2_24665, 1.0), 0.0); (num(t44796) - num(element(element(q2_24665, (num(lengthOf(q2_24665, SITE(28561))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t44797 = element(element(q2_24665, 1.0), 1.0); (num(t44797) - num(element(element(q2_24665, (num(lengthOf(q2_24665, SITE(28562))) - 1.0)), 1.0))); })) < 0.02)) && (n3_24668 > 4.0))) {
{
(void)({ const Value t44798 = c2_24660; ({ const Value t44799[] = {add(x_24661, Value((num(a2_24666) * m3_24662))), Value((num(Y_24663) - (num(b_24667) * m3_24662)))}; invoke(t44798, NM(193), SITE(28563), t44799, uint32_t(2)); }); });
{ double e_24669 = 1.0;
for (; (e_24669 <= n3_24668); (e_24669 = (e_24669 + 1.0))) {
(void)({ const Value t44801 = c2_24660; ({ const Value t44802[] = {add(x_24661, Value((num(element(element(q2_24665, e_24669), 0.0)) * m3_24662))), Value((num(Y_24663) - (num(element(element(q2_24665, e_24669), 1.0)) * m3_24662)))}; invoke(t44801, NM(192), SITE(28564), t44802, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t44805 = ({ const Value t44803 = K_24648; ({ const Value t44804[] = {G.BLACK9_2445, Value(0.22)}; invoke(t44803, NM(268), SITE(28565), t44804, uint32_t(2)); }); }); set(c2_24660, NM(185), t44805, SITE(28566)); t44805; });
(void)({ const double t44806 = 1.0; set(c2_24660, NM(189), Value(t44806), SITE(28567)); t44806; });
(void)({ const Value t44807 = c2_24660; invoke(t44807, NM(190), SITE(28568), nullptr, uint32_t(0)); });
(void)({ const Value t44808 = c2_24660; invoke(t44808, NM(35), SITE(28569), nullptr, uint32_t(0)); });
(void)({ const Value t44809 = c2_24660; invoke(t44809, NM(322), SITE(28570), nullptr, uint32_t(0)); });
(void)({ const Value t44812 = ({ const Value t44810 = K_24648; ({ const Value t44811[] = {G.BLACK9_2445, Value(0.13)}; invoke(t44810, NM(268), SITE(28571), t44811, uint32_t(2)); }); }); set(c2_24660, NM(27), t44812, SITE(28572)); t44812; });
for (Walk t44813(get(g_24658, NM(235), SITE(28573))); t44813.next();) { Value q2_24670 = t44813.now();
{
double lo_24671 = 9.0; double hi_24672 = (-9.0); double l2_24673 = 9.0; double r_24674 = (-9.0); double A3_24675 = 0.0;
{ double e_24676 = 0.0;
for (; ({ double t44815 = e_24676; less(Value(t44815), lengthOf(q2_24670, SITE(28574)), 0); }); (e_24676 = (e_24676 + 1.0))) {
{
const Value t44816 = listOf(element(q2_24670, e_24676)); Value a2_24677 = element(t44816, 0.0); Value b_24678 = element(t44816, 1.0); const Value t44818 = listOf(element(q2_24670, ({ double t44817 = (e_24676 + 1.0); Jmod(t44817, num(lengthOf(q2_24670, SITE(28575)))); }))); Value u_24679 = element(t44818, 0.0); Value v_24680 = element(t44818, 1.0);
(void)(A3_24675 = ({ double t44820 = A3_24675; (t44820 + ({ double t44819 = (num(a2_24677) * num(v_24680)); (t44819 - (num(u_24679) * num(b_24678))); })); }));
(void)(lo_24671 = Jmin(lo_24671, num(b_24678)));
(void)(hi_24672 = Jmax(hi_24672, num(b_24678)));
(void)(l2_24673 = Jmin(l2_24673, num(a2_24677)));
(void)(r_24674 = Jmax(r_24674, num(a2_24677)));
}
} }
if ((((({ double t44821 = r_24674; (t44821 - l2_24673); }) < 0.09) || (({ double t44822 = hi_24672; (t44822 - lo_24671); }) < 0.05)) || ({ double t44826 = std::fabs(A3_24675); (t44826 < (({ double t44825 = ({ double t44823 = r_24674; (t44823 - l2_24673); }); (t44825 * ({ double t44824 = hi_24672; (t44824 - lo_24671); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t44827 = c2_24660; invoke(t44827, NM(186), SITE(28576), nullptr, uint32_t(0)); });
(void)({ const Value t44828 = c2_24660; ({ const Value t44829[] = {add(x_24661, Value(((({ double t44830 = l2_24673; (t44830 + r_24674); }) / 2.0) * m3_24662))), Value((num(Y_24663) - (({ double t44832 = lo_24671; (t44832 + (({ double t44831 = hi_24672; (t44831 - lo_24671); }) * 0.12)); }) * m3_24662))), Value(((({ double t44833 = r_24674; (t44833 - l2_24673); }) * 0.5) * m3_24662)), Value(((({ double t44834 = hi_24672; (t44834 - lo_24671); }) * 0.3) * m3_24662)), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t44828, NM(187), SITE(28577), t44829, uint32_t(7)); }); });
(void)({ const Value t44835 = c2_24660; invoke(t44835, NM(188), SITE(28578), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44836 = c2_24660; invoke(t44836, NM(40), SITE(28579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44837[] = {was_24659}; call(G.still2_474, undefined, t44837, uint32_t(1)); });
return undefined;
}
// mat5 75438
Value f2790(Value q2_24863, Value K_24852, Value z_24859) { 
return ({ const Value t45248 = K_24852; ({ const Value t45249[] = {({ const Value t45250 = K_24852; ({ const Value t45251[] = {({ const Value t45252 = K_24852; ({ const Value t45253[] = {z_24859, ({ const Value t45254 = get(K_24852, NM(198), SITE(28819)); ({ const Value t45255[] = {q2_24863}; invoke(t45254, NM(302), SITE(28820), t45255, uint32_t(1)); }); })}; invoke(t45252, NM(318), SITE(28821), t45253, uint32_t(2)); }); }), get(get(K_24852, NM(198), SITE(28822)), NM(79), SITE(28823)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24852, NM(198), SITE(28824)), NM(298), SITE(28825)))))))}; invoke(t45250, NM(269), SITE(28826), t45251, uint32_t(3)); }); })}; invoke(t45248, NM(268), SITE(28827), t45249, uint32_t(1)); }); });
}
Value w2790(const Call& c) { (void)c; const Value K_24852 = c.fn->held_()[0]; const Value z_24859 = c.fn->held_()[1]; return Value(f2790(c[0], K_24852, z_24859)); }
// tint4 77012
Value f2864(Value q2_25437, Value mixc17_25421, Value L3_25419, double air_25423) { 
return ({ const Value t46413[] = {({ const Value t46414[] = {({ const Value t46415 = L3_25419; ({ const Value t46416[] = {q2_25437}; invoke(t46415, NM(302), SITE(29556), t46416, uint32_t(1)); }); }), get(L3_25419, NM(308), SITE(29557)), Value(air_25423)}; call(mixc17_25421, undefined, t46414, uint32_t(3)); }), get(L3_25419, NM(79), SITE(29558)), Value((0.18 * (1.0 - num(get(L3_25419, NM(298), SITE(29559))))))}; call(mixc17_25421, undefined, t46413, uint32_t(3)); });
}
// isTea 77114
bool f2873(double X_25525, bool tea2_25509, Value world_25503) { 
return (tea2_25509 && less(({ const Value t46569 = world_25503; ({ const Value t46570[] = {Value(X_25525), Value(function(w2874, "", 1, {}, 2))}; invoke(t46569, NM(334), SITE(29643), t46570, uint32_t(2)); }); }), Value(0.5), 1));
}
// snowcaps 81092
Value f2991(Value K_26563, Value n3_26564, Value z_26565, Value i0_26566, Value N8_26567, Value x02_26568, Value dx_26569, Value SP_26570, Value Y_26571) { Globals& G = *now_; 
const Value t48830 = K_26563; needObject(t48830); Value c2_26572 = get(t48830, NM(167), SITE(30915)); Value css12_26573 = get(t48830, NM(268), SITE(30916)); Value mixc17_26574 = get(t48830, NM(269), SITE(30917)); Value L3_26575 = get(t48830, NM(198), SITE(30918)); Value world_26576 = get(t48830, NM(157), SITE(30919)); Value sd_26577 = get(world_26576, NM(144), SITE(30920)); double low9_26579 = ({ Value t48833 = f2992(({ Value t48831 = get(K_26563, NM(405), SITE(30921)); element(t48831, get(K_26563, NM(406), SITE(30922))); }), world_26576, K_26563); Jmin(num(t48833), num(f2992(({ Value t48832 = get(K_26563, NM(405), SITE(30923)); element(t48832, get(K_26563, NM(408), SITE(30924))); }), world_26576, K_26563))); });
if ((low9_26579 > 6000.0)) {
return undefined;
}
double m3_26580 = ({ Value t48834 = get(K_26563, NM(208), SITE(30925)); (num(t48834) / num(add(z_26565, get(K_26563, NM(319), SITE(30926))))); }); Value air_26581 = ({ const Value t48835 = K_26563; ({ const Value t48836[] = {z_26565}; invoke(t48835, NM(324), SITE(30927), t48836, uint32_t(1)); }); }); Value D10_26582 = Value(array()); Value S37_26583 = Value(array());
bool any2_26584 = false;
{ double i_26588 = 0.0;
for (; less(Value(i_26588), N8_26567, 0); (i_26588 = (i_26588 + 1.0))) {
{
double X_26589 = (num(add(i0_26566, Value(i_26588))) * num(dx_26569)); Value on13_26590 = ({ const Value t48838 = world_26576; ({ const Value t48839[] = {Value(X_26589), Value(function(w2993, "", 1, {world_26576, K_26563}, 2))}; invoke(t48838, NM(334), SITE(30928), t48839, uint32_t(2)); }); }); double h4_26591 = (less(on13_26590, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t48840 = get(K_26563, NM(79), SITE(30929)); ({ const Value t48841[] = {Value(X_26589), z_26565}; invoke(t48840, NM(54), SITE(30930), t48841, uint32_t(2)); }); })) - low9_26579)));
(void)({ const Value t48842 = D10_26582; ({ const Value t48843[] = {Value(h4_26591)}; invoke(t48842, NM(2), SITE(30931), t48843, uint32_t(1)); }); });
(void)({ const Value t48844 = S37_26583; ({ const Value t48845[] = {Value(Jmax(0.0, ({ double t48848 = (0.62 + (0.8 * num(({ const Value t48846[] = {sd_26577, add(Value(2520.0), n3_26564), Value((X_26589 / (num(z_26565) * 0.055)))}; call(G.noise_261, undefined, t48846, uint32_t(3)); })))); (t48848 + (0.45 * num(({ const Value t48847[] = {sd_26577, add(Value(2540.0), n3_26564), Value((X_26589 / (num(z_26565) * 0.014)))}; call(G.noise_261, undefined, t48847, uint32_t(3)); })))); })))}; invoke(t48844, NM(2), SITE(30932), t48845, uint32_t(1)); }); });
if ((h4_26591 > 0.0)) {
(void)(any2_26584 = true);
}
}
} }
if (!any2_26584) {
return undefined;
}
Value col_26585 = ({ const Value t48849[] = {({ const Value t48850[] = {({ const Value t48851 = L3_26575; ({ const Value t48852[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t48851, NM(302), SITE(30933), t48852, uint32_t(1)); }); }), get(L3_26575, NM(308), SITE(30934)), Value((0.22 + (num(air_26581) * 0.4)))}; call(mixc17_26574, undefined, t48850, uint32_t(3)); }), ({ const Value t48853[] = {({ const Value t48854 = K_26563; ({ const Value t48855[] = {z_26565}; invoke(t48854, NM(318), SITE(30935), t48855, uint32_t(1)); }); }), G.WHITE15_2641, Value(0.05)}; call(mixc17_26574, undefined, t48853, uint32_t(3)); }), Value((1.0 - num(get(L3_26575, NM(298), SITE(30936)))))}; call(mixc17_26574, undefined, t48849, uint32_t(3)); });
Value rock3_26586 = ({ const Value t48856[] = {({ const Value t48857[] = {({ const Value t48858 = K_26563; ({ const Value t48859[] = {z_26565}; invoke(t48858, NM(318), SITE(30937), t48859, uint32_t(1)); }); }), ({ const Value t48860 = L3_26575; ({ const Value t48861[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t48860, NM(302), SITE(30938), t48861, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_26574, undefined, t48857, uint32_t(3)); }), get(L3_26575, NM(308), SITE(30939)), Value((0.3 * num(air_26581)))}; call(mixc17_26574, undefined, t48856, uint32_t(3)); });
{ Box* e_26593 = box(Value(0.0));
for (bool t48862 = false;; t48862 = true) { if (t48862) { e_26593 = box(e_26593->v); (e_26593->v = Value((num(e_26593->v) + 1.0)));
 } if (!less(e_26593->v, Value(8.0), 0)) break;
{
double H6_26594 = ((low9_26579 + 700.0) - (125.0 * num(e_26593->v))); double thick_26595 = (26.0 + (34.0 * num(({ const Value t48863[] = {sd_26577, Value(2571.0), e_26593->v}; call(G.hash_260, undefined, t48863, uint32_t(3)); }))));
(void)({ const Value t48864 = c2_26572; invoke(t48864, NM(186), SITE(30940), nullptr, uint32_t(0)); });
Value u_26597 = f2994(0.0, i0_26566, dx_26569, sd_26577, e_26593, z_26565, K_26563, H6_26594, Y_26571, thick_26595, m3_26580); bool any3_26598 = false;
{ double i_26604 = 1.0;
for (; less(Value(i_26604), N8_26567, 0); (i_26604 = (i_26604 + 1.0))) {
{
Value v_26605 = f2994(i_26604, i0_26566, dx_26569, sd_26577, e_26593, z_26565, K_26563, H6_26594, Y_26571, thick_26595, m3_26580);
if (((less(element(D10_26582, i_26604), Value(0.0), 1) && less(element(D10_26582, (i_26604 - 1.0)), Value(0.0), 1)) && ((({ Value t48866 = element(u_26597, 1.0); (num(t48866) - num(element(u_26597, 0.0))); }) > 0.3) || (({ Value t48867 = element(v_26605, 1.0); (num(t48867) - num(element(v_26605, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t48868 = c2_26572; ({ const Value t48869[] = {add(x02_26568, Value(((i_26604 - 1.0) * num(SP_26570)))), element(u_26597, 0.0)}; invoke(t48868, NM(193), SITE(30941), t48869, uint32_t(2)); }); });
(void)({ const Value t48870 = c2_26572; ({ const Value t48871[] = {add(add(x02_26568, Value((i_26604 * num(SP_26570)))), Value(0.3)), element(v_26605, 0.0)}; invoke(t48870, NM(192), SITE(30942), t48871, uint32_t(2)); }); });
(void)({ const Value t48872 = c2_26572; ({ const Value t48873[] = {add(add(x02_26568, Value((i_26604 * num(SP_26570)))), Value(0.3)), element(v_26605, 1.0)}; invoke(t48872, NM(192), SITE(30943), t48873, uint32_t(2)); }); });
(void)({ const Value t48874 = c2_26572; ({ const Value t48875[] = {add(x02_26568, Value(((i_26604 - 1.0) * num(SP_26570)))), element(u_26597, 1.0)}; invoke(t48874, NM(192), SITE(30944), t48875, uint32_t(2)); }); });
(void)({ const Value t48876 = c2_26572; invoke(t48876, NM(191), SITE(30945), nullptr, uint32_t(0)); });
(void)(any3_26598 = true);
}
}
(void)(u_26597 = v_26605);
}
} }
if (any3_26598) {
{
(void)({ const Value t48878 = ({ const Value t48877[] = {rock3_26586, Value(0.3)}; call(css12_26573, undefined, t48877, uint32_t(2)); }); set(c2_26572, NM(27), t48878, SITE(30946)); t48878; });
(void)({ const Value t48879[] = {Value(function(w2995, "", 0, {c2_26572}, 2))}; call(G.plain_525, undefined, t48879, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t48880 = c2_26572; invoke(t48880, NM(186), SITE(30947), nullptr, uint32_t(0)); });
{ double i_26606 = 1.0;
for (; less(Value(i_26606), N8_26567, 0); (i_26606 = (i_26606 + 1.0))) {
{
double a2_26608 = f2996((i_26606 - 1.0), D10_26582, sd_26577, n3_26564, i0_26566, dx_26569, z_26565, S37_26583); double b_26609 = f2996(i_26606, D10_26582, sd_26577, n3_26564, i0_26566, dx_26569, z_26565, S37_26583);
if (((a2_26608 + b_26609) < 3.0)) {
continue;
}
(void)({ const Value t48882 = c2_26572; ({ const Value t48883[] = {add(x02_26568, Value(((i_26606 - 1.0) * num(SP_26570)))), element(Y_26571, (i_26606 - 1.0))}; invoke(t48882, NM(193), SITE(30948), t48883, uint32_t(2)); }); });
(void)({ const Value t48884 = c2_26572; ({ const Value t48885[] = {add(add(x02_26568, Value((i_26606 * num(SP_26570)))), Value(0.3)), element(Y_26571, i_26606)}; invoke(t48884, NM(192), SITE(30949), t48885, uint32_t(2)); }); });
(void)({ const Value t48886 = c2_26572; ({ const Value t48887[] = {add(add(x02_26568, Value((i_26606 * num(SP_26570)))), Value(0.3)), add(element(Y_26571, i_26606), Value((b_26609 * m3_26580)))}; invoke(t48886, NM(192), SITE(30950), t48887, uint32_t(2)); }); });
(void)({ const Value t48888 = c2_26572; ({ const Value t48889[] = {add(x02_26568, Value(((i_26606 - 1.0) * num(SP_26570)))), add(element(Y_26571, (i_26606 - 1.0)), Value((a2_26608 * m3_26580)))}; invoke(t48888, NM(192), SITE(30951), t48889, uint32_t(2)); }); });
(void)({ const Value t48890 = c2_26572; invoke(t48890, NM(191), SITE(30952), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48892 = ({ const Value t48891[] = {col_26585, Value(0.7)}; call(css12_26573, undefined, t48891, uint32_t(2)); }); set(c2_26572, NM(27), t48892, SITE(30953)); t48892; });
(void)({ const Value t48893[] = {Value(function(w2997, "", 0, {c2_26572}, 2))}; call(G.plain_525, undefined, t48893, uint32_t(1)); });
(void)({ const Value t48894 = c2_26572; invoke(t48894, NM(186), SITE(30954), nullptr, uint32_t(0)); });
{ double e_26611 = 0.0;
for (; (e_26611 < 6.0); (e_26611 = (e_26611 + 1.0))) {
{
double H6_26612 = ((low9_26579 + 640.0) - (130.0 * e_26611));
bool on13_26613 = false;
{ double i_26614 = 0.0;
for (; less(Value(i_26614), N8_26567, 0); (i_26614 = (i_26614 + 1.0))) {
{
double X_26615 = (num(add(i0_26566, Value(i_26614))) * num(dx_26569)); Value y_26616 = ({ const Value t48897 = K_26563; ({ const Value t48898[] = {Value((H6_26612 + (34.0 * num(({ const Value t48899[] = {sd_26577, Value((2550.0 + e_26611)), Value((X_26615 / (num(z_26565) * 0.05)))}; call(G.noise_261, undefined, t48899, uint32_t(3)); }))))), z_26565}; invoke(t48897, NM(329), SITE(30955), t48898, uint32_t(2)); }); }); bool yes_26617 = ((less(element(D10_26582, i_26614), Value(0.0), 1) && less(y_26616, add(element(Y_26571, i_26614), Value(2.0)), 1)) && less(({ const Value t48900[] = {sd_26577, Value((2560.0 + e_26611)), Value((X_26615 / (num(z_26565) * 0.017)))}; call(G.noise_261, undefined, t48900, uint32_t(3)); }), Value(0.26), 1));
if (yes_26617) {
(void)({ const Value t48901 = c2_26572; const Value t48902 = element(t48901, (on13_26613 ? TX(134) : TX(135))); ({ const Value t48903[] = {add(x02_26568, Value((i_26614 * num(SP_26570)))), y_26616}; call(t48902, t48901, t48903, uint32_t(2)); }); });
}
(void)(on13_26613 = yes_26617);
}
} }
}
} }
(void)({ const Value t48905 = ({ const Value t48904[] = {col_26585, Value(0.5)}; call(css12_26573, undefined, t48904, uint32_t(2)); }); set(c2_26572, NM(185), t48905, SITE(30956)); t48905; });
(void)({ const double t48906 = Jmax(0.7, (11.0 * m3_26580)); set(c2_26572, NM(189), Value(t48906), SITE(30957)); t48906; });
(void)({ const Value t48907 = c2_26572; invoke(t48907, NM(190), SITE(30958), nullptr, uint32_t(0)); });
return undefined;
}
// function 87167
Value w3071(const Call& c) { Globals& G = *now_; (void)c;   const double id_27350 = num(c.fn->held_()[0]);  Value c2_27361 = c[0]; Value dim15_27362 = c[1]; Value put7_27363 = c[2]; 
(void)({ const Value t50433[] = {G.HULL_2818, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_27363, undefined, t50433, uint32_t(2)); });
(void)({ const Value t50434[] = {G.STRIPE_2819, element(G.SHADE_2773, Jmod(id_27350, 6.0)), Value(false)}; call(put7_27363, undefined, t50434, uint32_t(3)); });
return undefined;
}
// function 87798
Value w3110(const Call& c) { (void)c;   const Value c2_27648 = c.fn->held_()[0];   
return ({ const Value t51099 = c2_27648; invoke(t51099, NM(188), SITE(32198), nullptr, uint32_t(0)); });
}
// function 88002
Value w3122(const Call& c) { (void)c;   const double a2_27842 = num(c.fn->held_()[0]); const double b_27843 = num(c.fn->held_()[1]);  Value __27844 = c[0]; Value e_27845 = c[1]; 
return listed({listed({Value((a2_27842 + ((num(e_27845) * (b_27843 - a2_27842)) / 14.0))), Value(3.3)}), listed({Value((a2_27842 + ((num(e_27845) * (b_27843 - a2_27842)) / 14.0))), Value(4.2)})});
}
// r 89816
Value f3141(double n4_28017, Value sd_28007, Value b_28006) { Globals& G = *now_; 
return ({ const Value t52012[] = {sd_28007, Value((2740.0 + n4_28017)), b_28006}; call(G.hash_260, undefined, t52012, uint32_t(3)); });
}
// r 89849
Value f3143(double n3_28038, Value K_28027, Value i_28028) { Globals& G = *now_; 
return ({ const Value t52090[] = {get(get(K_28027, NM(157), SITE(32637)), NM(144), SITE(32638)), Value((2760.0 + n3_28038)), i_28028}; call(G.hash_260, undefined, t52090, uint32_t(3)); });
}
// function 91131
Value w3166(const Call& c) { (void)c;   const Value q2_28104 = c.fn->held_()[0]; Box* k_28193 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_28194 = c[0]; 
return Value(({ double t52561 = ({ double t52558 = ({ double t52557 = ({ Value t52556 = ({ Value t52555 = get(q2_28104, NM(1624), SITE(33007)); element(t52555, k_28193->v); }); (num(t52556) - num(get(o_28194, NM(78), SITE(33008)))); }); (t52557 * num(get(o_28194, NM(152), SITE(33009)))); }); (t52558 - (num(get(o_28194, NM(59), SITE(33010))) / 2.0)); }); (t52561 < ({ double t52560 = (14.0 + (num(get(o_28194, NM(194), SITE(33011))) * 2.0)); (t52560 + (({ Value t52559 = get(o_28194, NM(194), SITE(33012)); (num(t52559) * num(get(o_28194, NM(194), SITE(33013)))); }) / 3.0)); })); }));
}
// pussy 93020
Value f3225(Value K_28648, Value x_28649, double y_28650, double m3_28651, Value id_28652) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_1317, NM(1642), SITE(33628)))) {
(void)({ Value t53431 = get(K_28648, NM(167), SITE(33629)); f978(t53431, TX(1260), x_28649, Value(y_28650), Value(m3_28651), made(SHAPE(500), {Value((truthy(Jmod(num(id_28652), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t53427 = K_28648; ({ const Value t53428[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t53427, NM(268), SITE(33630), t53428, uint32_t(2)); }); }), add(Value((num(get(K_28648, NM(161), SITE(33631))) * 2.0)), id_28652), get(K_28648, NM(161), SITE(33632)), ({ Value t53429 = listed({TX(2209), TX(2210), TX(1382), TX(2211)}); element(t53429, Jmod(num(id_28652), 4.0)); }), ({ Value t53430 = listed({TX(2212), TX(2213), TX(2214), TX(2215)}); element(t53430, Jmod(num(id_28652), 4.0)); })})); });
}
return undefined;
}
// function 93098
Value w3232(const Call& c) { (void)c;     Value v_28711 = c[0]; 
return Value((num(v_28711) * 0.35));
}
// function 93324
Value w3261(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const Value st4_28715 = c.fn->held_()[2];   
return f3275(K_28713, Q6_28714, 40.4, get(st4_28715, NM(1653), SITE(33874)));
}
// PX 94344
Value w3376(const Call& c) { (void)c;     Value X_29550 = c[0]; 
return X_29550;
}
// function 94743
Value w3412(const Call& c) { (void)c;   const Value c2_29777 = c.fn->held_()[0];  Value p_29826 = c[0]; Value i_29827 = c[1]; 
return ({ const Value t56169 = c2_29777; const Value t56170 = element(t56169, (truthy(i_29827) ? TX(134) : TX(135))); ({ const Value t56171[] = {element(p_29826, 0.0), element(p_29826, 1.0)}; call(t56170, t56169, t56171, uint32_t(2)); }); });
}
// function 95488
Value w3451(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30168 = c.fn->held_()[0]; Box* i_30170 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30176 = c.fn->held_()[2];  Value c2_30180 = c[0]; 
return ({ Value t56974 = ({ const Value t56973[] = {c2_30180, null}; call(G.FAKE_3134, undefined, t56973, uint32_t(2)); }); Value t56975 = made(SHAPE(540), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t56976 = i_30170->v; f3418(t56974, q2_30168, t56975, t56976, k_30176, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE20_3108); });
}
// function 95506
Value w3453(const Call& c) { (void)c;     Value v_30187 = c[0]; 
return Value((num(v_30187) * 0.8));
}
// hi 98267
Value f3532(double X_30783, Value dx_30760, Value i0_30757, Value N8_30758, Value Y_30762) { Globals& G = *now_; 
Value u_30784 = ({ const Value t58318[] = {Value(((X_30783 / num(dx_30760)) - num(i0_30757))), Value(0.0), Value((num(N8_30758) - 1.001))}; call(G.clamp4_256, undefined, t58318, uint32_t(3)); }); double j_30785 = double(i32(num(u_30784)) | i32(0.0));
return ({ const Value t58319[] = {element(Y_30762, j_30785), element(Y_30762, (j_30785 + 1.0)), Value((num(u_30784) - j_30785))}; call(G.mix3_257, undefined, t58319, uint32_t(3)); });
}
// run9 98343
Value f3540(Value f3_30858, Value N8_30824, Value ok2_30842) { 
Value l_30859 = Value(array());
{ double i_30860 = 0.0;
for (; less(Value(i_30860), N8_30824, 2); (i_30860 = (i_30860 + 1.0))) {
{
if ((less(Value(i_30860), N8_30824, 0) && less(element(ok2_30842, i_30860), Value(0.5), 1))) {
(void)({ const Value t58419 = l_30859; ({ const Value t58420[] = {Value(i_30860)}; invoke(t58419, NM(2), SITE(36651), t58420, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_30859, SITE(36652)), Value(2.0), 1)) {
(void)({ const Value t58421[] = {l_30859}; call(f3_30858, undefined, t58421, uint32_t(1)); });
}
(void)(l_30859 = Value(array()));
}
}
}
} }
return undefined;
}
// shopfront2 98969
Value f3593(Value K_31308, Value P16_31309, Value a2_31310, double w_31311, double h4_31312, Value s2_31313, Value X_31314, Value o_31315) { Globals& G = *now_; if (missing(o_31315)) o_31315 = Value(object()); 
const Value t59313 = K_31308; needObject(t59313); Value L3_31316 = get(t59313, NM(198), SITE(37211)); Value k_31317 = ({ const Value t59315 = get(o_31315, NM(87), SITE(37212)); !t59315.none() ? t59315 : ({ const Value t59314[] = {s2_31313, Value(1.0)}; call(G.hash_260, undefined, t59314, uint32_t(2)); }); }); Value f3_31318 = ({ const Value t59316[] = {K_31308}; call(G.near6_2529, undefined, t59316, uint32_t(1)); }); bool big4_31319 = less(get(P16_31309, NM(270), SITE(37213)), Value(5.0), 1); Value t_31320 = ({ const Value t59317[] = {K_31308}; call(G.hourOf_3250, undefined, t59317, uint32_t(1)); }); bool open11_31321 = ((less(t_31320, Value((7.0 + (3.0 * num(({ const Value t59318[] = {s2_31313, Value(2.0)}; call(G.hash_260, undefined, t59318, uint32_t(2)); }))))), 1) && less(t_31320, Value((22.5 + (2.0 * num(({ const Value t59319[] = {s2_31313, Value(3.0)}; call(G.hash_260, undefined, t59319, uint32_t(2)); }))))), 0)) || less(t_31320, Value((1.4 * num(({ const Value t59320[] = {s2_31313, Value(4.0)}; call(G.hash_260, undefined, t59320, uint32_t(2)); })))), 0)); Value warm16_31322 = ({ const Value t59321 = K_31308; ({ const Value t59322[] = {({ const Value t59323 = K_31308; ({ const Value t59324[] = {({ const Value t59325 = L3_31316; ({ const Value t59326[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t59325, NM(302), SITE(37214), t59326, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_31321 ? ((0.86 * num(({ const Value t59327[] = {K_31308}; call(G.eve3_3261, undefined, t59327, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t59323, NM(269), SITE(37215), t59324, uint32_t(3)); }); })}; invoke(t59321, NM(268), SITE(37216), t59322, uint32_t(1)); }); }); Value cool_31323 = ({ const Value t59328 = K_31308; ({ const Value t59329[] = {({ const Value t59330 = K_31308; ({ const Value t59331[] = {({ const Value t59332 = L3_31316; ({ const Value t59333[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t59332, NM(302), SITE(37217), t59333, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_31321 ? ((0.9 * num(({ const Value t59334[] = {K_31308}; call(G.eve3_3261, undefined, t59334, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t59330, NM(269), SITE(37218), t59331, uint32_t(3)); }); })}; invoke(t59328, NM(268), SITE(37219), t59329, uint32_t(1)); }); }); Value q2_31324 = ({ Value t59336 = G.BAND_3248; element(t59336, double(i32((num(({ const Value t59335[] = {s2_31313, Value(5.0)}; call(G.hash_260, undefined, t59335, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_31321 && less(({ const Value t59337[] = {K_31308}; call(G.eve3_3261, undefined, t59337, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59338[] = {K_31308, add(add(X_31314, a2_31310), Value((w_31311 / 2.0))), ({ Value t59339 = G.SHOPLIGHT_3337; element(t59339, (less(k_31317, Value(0.26), 0) ? 0.0 : (less(k_31317, Value(0.46), 0) ? 1.0 : (less(k_31317, Value(0.6), 0) ? 2.0 : (less(k_31317, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3353, undefined, t59338, uint32_t(4)); });
}
if (!open11_31321) {
{
(void)({ const Value t59340 = P16_31309; ({ const Value t59341[] = {a2_31310, Value(0.0), Value(w_31311), Value((h4_31312 - 0.7)), ({ const Value t59342[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_31318, undefined, t59342, uint32_t(1)); })}; invoke(t59340, NM(84), SITE(37220), t59341, uint32_t(5)); }); });
if (big4_31319) {
(void)({ const Value t59343 = P16_31309; ({ const Value t59344[] = {({ const Value t59345 = global(NM(181), SITE(37221)); ({ const Value t59346[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3594, "", 2, {a2_31310, Value(w_31311)}, 2))}; invoke(t59345, NM(139), SITE(37222), t59346, uint32_t(2)); }); }), ({ const Value t59347[] = {K_31308, Value(0.18)}; call(G.shade7_3269, undefined, t59347, uint32_t(2)); }), Value(0.6)}; invoke(t59343, NM(281), SITE(37223), t59344, uint32_t(3)); }); });
}
(void)({ const Value t59348[] = {K_31308, P16_31309, a2_31310, Value((h4_31312 - 0.75)), Value(w_31311), Value(0.75), ({ const Value t59349[] = {get(G.WORD_3258, NM(1008), SITE(37224)), s2_31313}; call(G.turnOf_3313, undefined, t59349, uint32_t(2)); }), q2_31324, made(SHAPE(555), {Value(0.1)})}; call(G.plate4_3267, undefined, t59348, uint32_t(9)); });
return undefined;
}
}
if (less(k_31317, Value(0.3), 0)) {
{
(void)({ const Value t59350 = P16_31309; ({ const Value t59351[] = {a2_31310, Value(0.0), Value(w_31311), Value(h4_31312), ({ const Value t59352[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_31318, undefined, t59352, uint32_t(1)); })}; invoke(t59350, NM(84), SITE(37225), t59351, uint32_t(5)); }); });
(void)({ const Value t59353 = P16_31309; ({ const Value t59354[] = {add(a2_31310, Value(0.3)), Value(0.9), Value((w_31311 * 0.5)), Value(1.35), warm16_31322}; invoke(t59353, NM(84), SITE(37226), t59354, uint32_t(5)); }); });
(void)({ const Value t59355 = P16_31309; ({ const Value t59356[] = {add(a2_31310, Value((w_31311 * 0.6))), Value(0.0), Value((w_31311 * 0.32)), Value(2.15), warm16_31322}; invoke(t59355, NM(84), SITE(37227), t59356, uint32_t(5)); }); });
if (big4_31319) {
(void)({ const Value t59357 = P16_31309; ({ const Value t59358[] = {({ Arr* t59359 = array(1); spread(t59359, ({ const Value t59360 = global(NM(181), SITE(37228)); ({ const Value t59361[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3595, "", 2, {a2_31310, Value(w_31311)}, 2))}; invoke(t59360, NM(139), SITE(37229), t59361, uint32_t(2)); }); })); Value{t59359}; }), ({ const Value t59362[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_31318, undefined, t59362, uint32_t(1)); }), Value(0.8)}; invoke(t59357, NM(281), SITE(37230), t59358, uint32_t(3)); }); });
}
(void)({ const Value t59363[] = {K_31308, P16_31309, add(a2_31310, Value((w_31311 * 0.55))), Value(2.35), Value((w_31311 * 0.42)), Value(0.78), ({ Value t59364 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t59364, (truthy(double(i32(num(s2_31313)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t59365[] = {listed({TX(2306), TX(2307), TX(2308), TX(2309), TX(2310), TX(2309)}), s2_31313}; call(G.turnOf_3313, undefined, t59365, uint32_t(2)); })}; call(G.noren_3275, undefined, t59363, uint32_t(8)); });
(void)({ const Value t59366[] = {K_31308, P16_31309, Value(function(w3596, "", 2, {a2_31310, Value(h4_31312), Value(w_31311), s2_31313}, 2))}; call(G.alive_1969, undefined, t59366, uint32_t(3)); });
(void)({ const Value t59367[] = {K_31308, P16_31309, Value(function(w3597, "", 2, {a2_31310, Value(w_31311), s2_31313}, 2))}; call(G.alive_1969, undefined, t59367, uint32_t(3)); });
if (less(({ const Value t59368[] = {s2_31313, Value(10.0)}; call(G.hash_260, undefined, t59368, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t59369 = P16_31309; ({ const Value t59370[] = {add(a2_31310, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t59371[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_31318, undefined, t59371, uint32_t(1)); })}; invoke(t59369, NM(84), SITE(37231), t59370, uint32_t(5)); }); });
}
}
} else {
if (less(k_31317, Value(0.46), 0)) {
{
(void)({ const Value t59372 = P16_31309; ({ const Value t59373[] = {a2_31310, Value(0.0), Value(w_31311), Value(h4_31312), cool_31323}; invoke(t59372, NM(84), SITE(37232), t59373, uint32_t(5)); }); });
{ double e_31333 = 0.0;
for (; (e_31333 < (w_31311 / 0.62)); (e_31333 = (e_31333 + 1.0))) {
{ double j_31334 = 0.0;
for (; (j_31334 < 3.0); (j_31334 = (j_31334 + 1.0))) {
(void)({ const Value t59376 = P16_31309; ({ const Value t59377[] = {({ Value t59378 = add(a2_31310, Value(0.1)); add(t59378, Value((e_31333 * 0.62))); }), Value((0.1 + (j_31334 * 0.58))), Value(0.5), Value(0.46), ({ const Value t59379[] = {({ Value t59381 = G.BAND_3248; element(t59381, double(i32((num(({ const Value t59380[] = {s2_31313, Value(e_31333), Value((j_31334 + 20.0))}; call(G.hash_260, undefined, t59380, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31318, undefined, t59379, uint32_t(1)); }), Value(false)}; invoke(t59376, NM(84), SITE(37233), t59377, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59382[] = {K_31308, P16_31309, a2_31310, Value((h4_31312 - 0.95)), Value(w_31311), Value(0.95), ({ const Value t59383[] = {listed({TX(2311), TX(2312), TX(2313), TX(2314), TX(2305), TX(2315)}), s2_31313}; call(G.turnOf_3313, undefined, t59383, uint32_t(2)); }), (less(({ const Value t59384[] = {s2_31313, Value(8.0)}; call(G.hash_260, undefined, t59384, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_31324), made(SHAPE(556), {Value(1.0), (less(({ const Value t59385[] = {s2_31313, Value(8.0)}; call(G.hash_260, undefined, t59385, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate4_3267, undefined, t59382, uint32_t(9)); });
}
} else {
if (less(k_31317, Value(0.53), 0)) {
{
(void)({ const Value t59386 = P16_31309; ({ const Value t59387[] = {a2_31310, Value(0.0), Value(w_31311), Value(h4_31312), ({ const Value t59388 = K_31308; ({ const Value t59389[] = {({ const Value t59390 = K_31308; ({ const Value t59391[] = {({ const Value t59392 = L3_31316; ({ const Value t59393[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t59392, NM(302), SITE(37234), t59393, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t59394[] = {K_31308}; call(G.eve3_3261, undefined, t59394, uint32_t(1)); }))))}; invoke(t59390, NM(269), SITE(37235), t59391, uint32_t(3)); }); })}; invoke(t59388, NM(268), SITE(37236), t59389, uint32_t(1)); }); })}; invoke(t59386, NM(84), SITE(37237), t59387, uint32_t(5)); }); });
{ double e_31335 = 0.0;
for (; (e_31335 < 4.0); (e_31335 = (e_31335 + 1.0))) {
{
(void)({ const Value t59396 = P16_31309; ({ const Value t59397[] = {({ Value t59398 = add(a2_31310, Value(0.3)); add(t59398, Value(((e_31335 * (w_31311 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_31311 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t59399 = K_31308; ({ const Value t59400[] = {({ const Value t59401 = K_31308; ({ const Value t59402[] = {({ const Value t59403 = L3_31316; ({ const Value t59404[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t59403, NM(302), SITE(37238), t59404, uint32_t(1)); }); }), ({ const Value t59405[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t59406[] = {s2_31313, Value(e_31335), Value(3.0)}; call(G.hash_260, undefined, t59406, uint32_t(3)); })}; call(G.pickOf3_3316, undefined, t59405, uint32_t(2)); }), Value(((0.85 * num(({ const Value t59407[] = {K_31308}; call(G.eve3_3261, undefined, t59407, uint32_t(1)); }))) + 0.1))}; invoke(t59401, NM(269), SITE(37239), t59402, uint32_t(3)); }); })}; invoke(t59399, NM(268), SITE(37240), t59400, uint32_t(1)); }); })}; invoke(t59396, NM(84), SITE(37241), t59397, uint32_t(5)); }); });
}
} }
(void)({ const Value t59408[] = {K_31308, P16_31309, a2_31310, Value((h4_31312 - 1.0)), Value(w_31311), Value(1.0), ({ const Value t59409[] = {listed({TX(2316), TX(2317), TX(2318), TX(2319)}), ({ const Value t59410[] = {s2_31313, Value(7.0)}; call(G.hash_260, undefined, t59410, uint32_t(2)); })}; call(G.pickOf3_3316, undefined, t59409, uint32_t(2)); }), ({ const Value t59411[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t59412[] = {s2_31313, Value(8.0)}; call(G.hash_260, undefined, t59412, uint32_t(2)); })}; call(G.pickOf3_3316, undefined, t59411, uint32_t(2)); }), made(SHAPE(556), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate4_3267, undefined, t59408, uint32_t(9)); });
(void)({ const Value t59413[] = {K_31308, P16_31309, ({ const Value t59416 = ({ const Value t59414 = global(NM(181), SITE(37242)); ({ const Value t59415[] = {made(SHAPE(12), {Value(Jmax(3.0, double(i32((w_31311 * 1.4)) | i32(0.0))))}), Value(function(w3598, "", 3, {a2_31310, Value(h4_31312)}, 2))}; invoke(t59414, NM(139), SITE(37243), t59415, uint32_t(2)); }); }); ({ const Value t59417[] = {Value(function(w3599, "", 2, {K_31308}, 2))}; invoke(t59416, NM(53), SITE(37244), t59417, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2588, undefined, t59413, uint32_t(6)); });
}
} else {
if (less(k_31317, Value(0.8), 0)) {
{
(void)({ const Value t59418 = P16_31309; ({ const Value t59419[] = {a2_31310, Value(0.0), Value(w_31311), Value(h4_31312), ({ const Value t59420[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_31318, undefined, t59420, uint32_t(1)); })}; invoke(t59418, NM(84), SITE(37245), t59419, uint32_t(5)); }); });
(void)({ const Value t59421 = P16_31309; ({ const Value t59422[] = {add(a2_31310, Value(0.3)), Value(0.25), Value((w_31311 - 0.6)), Value((h4_31312 - 1.3)), warm16_31322}; invoke(t59421, NM(84), SITE(37246), t59422, uint32_t(5)); }); });
if (big4_31319) {
{
(void)({ const Value t59423 = P16_31309; ({ const Value t59424[] = {listed({listed({listed({add(a2_31310, Value((w_31311 * 0.5))), Value(0.25)}), listed({add(a2_31310, Value((w_31311 * 0.5))), Value((h4_31312 - 1.05))})})}), ({ const Value t59425[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_31318, undefined, t59425, uint32_t(1)); }), Value(1.0)}; invoke(t59423, NM(281), SITE(37247), t59424, uint32_t(3)); }); });
Value what_31341 = ({ const Value t59426[] = {listed({TX(2320), TX(2321), TX(2322), TX(2323), TX(2324), TX(2325)}), s2_31313}; call(G.turnOf_3313, undefined, t59426, uint32_t(2)); }); Value wood4_31342 = ({ const Value t59427[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_31318, undefined, t59427, uint32_t(1)); });
if (equal(what_31341, TX(2321))) {
{ double e_31343 = 0.0;
for (; (e_31343 < 3.0); (e_31343 = (e_31343 + 1.0))) {
{
Value x_31344 = add(a2_31310, Value((w_31311 * (0.2 + (0.24 * e_31343)))));
(void)({ const Value t59429 = P16_31309; ({ const Value t59430[] = {x_31344, Value(1.62), Value(0.13), ({ const Value t59431[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_31318, undefined, t59431, uint32_t(1)); }), Value(false)}; invoke(t59429, NM(267), SITE(37248), t59430, uint32_t(5)); }); });
(void)({ const Value t59432 = P16_31309; ({ const Value t59433[] = {listed({listed({Value((num(x_31344) - 0.24)), Value(1.44)}), listed({add(x_31344, Value(0.24)), Value(1.44)}), listed({add(x_31344, Value(0.17)), Value(0.6)}), listed({Value((num(x_31344) - 0.17)), Value(0.6)})}), ({ const Value t59434[] = {({ Value t59436 = G.BAND_3248; element(t59436, double(i32((num(({ const Value t59435[] = {s2_31313, Value(e_31343), Value(9.0)}; call(G.hash_260, undefined, t59435, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_31318, undefined, t59434, uint32_t(1)); }), Value(false)}; invoke(t59432, NM(280), SITE(37249), t59433, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_31341, TX(2322)) || equal(what_31341, TX(2324)))) {
{ double e_31345 = 0.0;
for (; (e_31345 < 3.0); (e_31345 = (e_31345 + 1.0))) {
{
Value x_31346 = add(a2_31310, Value((w_31311 * (0.2 + (0.27 * e_31345)))));
(void)({ const Value t59438 = P16_31309; ({ const Value t59439[] = {Value((num(x_31346) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_31342, Value(false)}; invoke(t59438, NM(84), SITE(37250), t59439, uint32_t(6)); }); });
(void)({ const Value t59440 = P16_31309; ({ const Value t59441[] = {Value((num(x_31346) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_31342, Value(false)}; invoke(t59440, NM(84), SITE(37251), t59441, uint32_t(6)); }); });
for (Walk t59442(listed({Value((-1.0)), Value(1.0)})); t59442.next();) { Value d_31347 = t59442.now();
if (less(({ const Value t59443[] = {s2_31313, Value(e_31345), add(Value(20.0), d_31347)}; call(G.hash_260, undefined, t59443, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t59444 = P16_31309; ({ const Value t59445[] = {add(x_31346, Value((num(d_31347) * 0.66))), Value(1.5), Value(0.12), ({ const Value t59446[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_31318, undefined, t59446, uint32_t(1)); }), Value(false)}; invoke(t59444, NM(267), SITE(37252), t59445, uint32_t(5)); }); });
(void)({ const Value t59447 = P16_31309; ({ const Value t59448[] = {listed({listed({add(x_31346, Value((num(d_31347) * 0.5))), Value(1.36)}), listed({add(x_31346, Value((num(d_31347) * 0.84))), Value(1.36)}), listed({add(x_31346, Value((num(d_31347) * 0.88))), Value(0.7)}), listed({add(x_31346, Value((num(d_31347) * 0.46))), Value(0.7)})}), ({ const Value t59449[] = {({ const Value t59452 = ({ Value t59451 = G.BAND_3248; element(t59451, double(i32((num(({ const Value t59450[] = {s2_31313, Value(e_31345), add(Value(30.0), d_31347)}; call(G.hash_260, undefined, t59450, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t59453[] = {Value(function(w3600, "", 1, {}, 2))}; invoke(t59452, NM(16), SITE(37253), t59453, uint32_t(1)); }); })}; call(f3_31318, undefined, t59449, uint32_t(1)); }), Value(false)}; invoke(t59447, NM(280), SITE(37254), t59448, uint32_t(3)); }); });
}
}
}
(void)({ const Value t59454 = P16_31309; ({ const Value t59455[] = {Value((num(x_31346) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t59456[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_31318, undefined, t59456, uint32_t(1)); }), Value(false)}; invoke(t59454, NM(84), SITE(37255), t59455, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_31341, TX(2325))) {
{ double j_31349 = 0.0;
for (; (j_31349 < 3.0); (j_31349 = (j_31349 + 1.0))) {
{
(void)({ const Value t59458 = P16_31309; ({ const Value t59459[] = {add(a2_31310, Value(0.5)), Value((0.5 + (j_31349 * 0.55))), Value((w_31311 - 1.0)), Value(0.06), wood4_31342, Value(false)}; invoke(t59458, NM(84), SITE(37256), t59459, uint32_t(6)); }); });
{ double e_31350 = 0.0;
for (; (e_31350 < ((w_31311 - 1.2) / 0.3)); (e_31350 = (e_31350 + 1.0))) {
(void)({ const Value t59461 = P16_31309; ({ const Value t59462[] = {({ Value t59463 = add(a2_31310, Value(0.6)); add(t59463, Value((e_31350 * 0.3))); }), Value((0.56 + (j_31349 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t59464[] = {s2_31313, Value(e_31350), Value(j_31349)}; call(G.hash_260, undefined, t59464, uint32_t(3)); }))))), ({ const Value t59465[] = {({ Value t59467 = G.BAND_3248; element(t59467, double(i32((num(({ const Value t59466[] = {s2_31313, Value(e_31350), Value((j_31349 + 40.0))}; call(G.hash_260, undefined, t59466, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31318, undefined, t59465, uint32_t(1)); }), Value(false)}; invoke(t59461, NM(84), SITE(37257), t59462, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_31341, TX(2323))) {
{ double e_31351 = 0.0;
for (; (e_31351 < 7.0); (e_31351 = (e_31351 + 1.0))) {
{
Value x_31352 = ({ Value t59469 = add(a2_31310, Value(0.8)); add(t59469, Value(((e_31351 * (w_31311 - 1.6)) / 6.0))); }); Value q3_31353 = ({ Value t59471 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t59471, double(i32((num(({ const Value t59470[] = {s2_31313, Value(e_31351), Value(44.0)}; call(G.hash_260, undefined, t59470, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t59472 = P16_31309; ({ const Value t59473[] = {Value((num(x_31352) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t59474[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_31318, undefined, t59474, uint32_t(1)); }), Value(false)}; invoke(t59472, NM(84), SITE(37258), t59473, uint32_t(6)); }); });
(void)({ const Value t59475 = P16_31309; ({ const Value t59476[] = {listed({listed({Value((num(x_31352) - 0.15)), Value(0.7)}), listed({add(x_31352, Value(0.15)), Value(0.7)}), listed({add(x_31352, Value(0.28)), Value(1.15)}), listed({Value((num(x_31352) - 0.28)), Value(1.15)})}), ({ const Value t59477[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_31318, undefined, t59477, uint32_t(1)); }), Value(false)}; invoke(t59475, NM(280), SITE(37259), t59476, uint32_t(3)); }); });
for (Walk t59478(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t59478.next();) { Value d_31354 = t59478.now();
(void)({ const Value t59479 = P16_31309; ({ const Value t59480[] = {add(x_31352, d_31354), Value((1.2 + (0.08 * num(({ const Value t59481[] = {s2_31313, Value(e_31351), Value(((num(d_31354) * 9.0) + 5.0))}; call(G.hash_260, undefined, t59481, uint32_t(3)); }))))), Value(0.1), ({ const Value t59482[] = {q3_31353}; call(f3_31318, undefined, t59482, uint32_t(1)); }), Value(false)}; invoke(t59479, NM(267), SITE(37260), t59480, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_31355 = 0.0;
for (; (j_31355 < 2.0); (j_31355 = (j_31355 + 1.0))) {
{
(void)({ const Value t59484 = P16_31309; ({ const Value t59485[] = {add(a2_31310, Value(0.5)), Value((0.8 + (j_31355 * 0.6))), Value((w_31311 - 1.0)), Value(0.05), ({ const Value t59486[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_31318, undefined, t59486, uint32_t(1)); }), Value(false)}; invoke(t59484, NM(84), SITE(37261), t59485, uint32_t(6)); }); });
{ double e_31356 = 0.0;
for (; (e_31356 < ((w_31311 - 1.4) / 0.62)); (e_31356 = (e_31356 + 1.0))) {
{
(void)({ const Value t59488 = P16_31309; ({ const Value t59489[] = {({ Value t59490 = add(a2_31310, Value(0.7)); add(t59490, Value((e_31356 * 0.62))); }), Value((0.9 + (j_31355 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59491[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_31318, undefined, t59491, uint32_t(1)); }), Value(false)}; invoke(t59488, NM(84), SITE(37262), t59489, uint32_t(6)); }); });
(void)({ const Value t59492 = P16_31309; ({ const Value t59493[] = {({ Value t59494 = add(a2_31310, Value(0.9)); add(t59494, Value((e_31356 * 0.62))); }), Value((0.9 + (j_31355 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59495[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_31318, undefined, t59495, uint32_t(1)); }), Value(false)}; invoke(t59492, NM(84), SITE(37263), t59493, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t59496[] = {K_31308, P16_31309, add(a2_31310, Value(0.2)), Value((h4_31312 - 0.92)), Value((w_31311 - 0.4)), Value(0.74), ({ const Value t59497[] = {listed({TX(2320), TX(2321), TX(2322), TX(2323), TX(2324), TX(2325)}), s2_31313}; call(G.turnOf_3313, undefined, t59497, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(557), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate4_3267, undefined, t59496, uint32_t(9)); });
}
} else {
{
(void)({ const Value t59498 = P16_31309; ({ const Value t59499[] = {a2_31310, Value(0.0), Value(w_31311), Value(h4_31312), ({ const Value t59500[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_31318, undefined, t59500, uint32_t(1)); })}; invoke(t59498, NM(84), SITE(37264), t59499, uint32_t(5)); }); });
(void)({ const Value t59501 = P16_31309; ({ const Value t59502[] = {add(a2_31310, Value((w_31311 * 0.56))), Value(0.0), Value((w_31311 * 0.36)), Value(2.4), cool_31323}; invoke(t59501, NM(84), SITE(37265), t59502, uint32_t(5)); }); });
(void)({ const Value t59503 = P16_31309; ({ const Value t59504[] = {add(a2_31310, Value(0.2)), Value(0.7), Value((w_31311 * 0.3)), Value(1.9), ({ const Value t59505[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31318, undefined, t59505, uint32_t(1)); })}; invoke(t59503, NM(84), SITE(37266), t59504, uint32_t(5)); }); });
if (big4_31319) {
{ double e_31357 = 0.0;
for (; (e_31357 < 5.0); (e_31357 = (e_31357 + 1.0))) {
(void)({ const Value t59507 = P16_31309; ({ const Value t59508[] = {add(a2_31310, Value(0.28)), Value((0.84 + (e_31357 * 0.34))), Value(((w_31311 * 0.3) - 0.16)), Value(0.26), ({ const Value t59509[] = {K_31308, ({ Value t59511 = G.BAND_3248; element(t59511, double(i32((num(({ const Value t59510[] = {s2_31313, Value(e_31357)}; call(G.hash_260, undefined, t59510, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3263, undefined, t59509, uint32_t(3)); }), Value(false)}; invoke(t59507, NM(84), SITE(37267), t59508, uint32_t(6)); }); });
} }
}
(void)f3601(K_31308, P16_31309, add(a2_31310, Value((w_31311 * 0.36))), s2_31313, MISSING);
(void)({ const Value t59512[] = {K_31308, P16_31309, a2_31310, Value((h4_31312 - 0.7)), Value(w_31311), Value(0.7), ({ const Value t59513[] = {get(G.WORD_3258, NM(1678), SITE(37268)), s2_31313}; call(G.turnOf_3313, undefined, t59513, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(557), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate4_3267, undefined, t59512, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// zn 99370
double f3643(Value X_31619, double Zn_31581, double H6_31583, Value a0_31606, Value b0_31607) { Globals& G = *now_; 
return (Zn_31581 + (5.5 * (1.0 - num(({ const Value t60272[] = {Value(f3642(X_31619, H6_31583, a0_31606, b0_31607)), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t60272, uint32_t(3)); })))));
}
Value w3643(const Call& c) { (void)c; const double Zn_31581 = num(c.fn->held_()[0]); const double H6_31583 = num(c.fn->held_()[1]); const Value a0_31606 = c.fn->held_()[2]; const Value b0_31607 = c.fn->held_()[3]; return Value(f3643(c[0], Zn_31581, H6_31583, a0_31606, b0_31607)); }
// function 99418
Value w3653(const Call& c) { (void)c;   const Value c2_31584 = c.fn->held_()[0]; const Value PX_31589 = c.fn->held_()[1]; const Value zn_31609 = c.fn->held_()[2]; const double Zn_31581 = num(c.fn->held_()[3]); const double H6_31583 = num(c.fn->held_()[4]); const Value a0_31606 = c.fn->held_()[5]; const Value b0_31607 = c.fn->held_()[6]; const Value PY_31590 = c.fn->held_()[7]; const Value world_31588 = c.fn->held_()[8];  Value X_31651 = c[0]; Value i_31652 = c[1]; 
return ({ const Value t60299 = c2_31584; const Value t60300 = element(t60299, (truthy(i_31652) ? TX(134) : TX(135))); ({ const Value t60301[] = {({ const Value t60302[] = {X_31651, Value(f3643(X_31651, Zn_31581, H6_31583, a0_31606, b0_31607))}; call(PX_31589, undefined, t60302, uint32_t(2)); }), ({ double t60303 = f3643(X_31651, Zn_31581, H6_31583, a0_31606, b0_31607); f3644(X_31651, Value(t60303), Value((f3642(X_31651, H6_31583, a0_31606, b0_31607) - 0.1)), PY_31590, world_31588); })}; call(t60300, t60299, t60301, uint32_t(2)); }); });
}
// ok2 99463
bool f3656(Value X_31696, Value K_31673) { Globals& G = *now_; 
return equal(({ Value t60496; t60496 = ({ const Value t60498 = ({ const Value t60497[] = {K_31673, X_31696}; call(G.lookAt2_3318, undefined, t60497, uint32_t(2)); }); if (t60498.none()) goto L60495; get(t60498, NM(130), SITE(37667)); }); L60495: t60496; }), TX(2296));
}
// function 104825
Value w3808(const Call& c) { (void)c;     Value q2_32904 = c[0]; 
return ({ const Value t63626 = get(q2_32904, NM(1047), SITE(39209)); truthy(t63626) ? t63626 : Value(0.0); });
}
// function 105451
Value w3909(const Call& c) { (void)c;     Value t_33776 = c[0]; 
return get(t_33776, NM(209), SITE(39955));
}
// function 105815
Value w3994(const Call& c) { (void)c;     Value e_34138 = c[0]; 
return ({ const Value t65610 = get(e_34138, NM(624), SITE(40656)); truthy(t65610) ? t65610 : Value(!equal(get(e_34138, NM(525), SITE(40657)), null)); });
}
// function 106373
Value w4031(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_34436 = c.fn->held_()[0];   
Value z_34443 = ({ const Value t66078[] = {S37_34436}; call(G.wordSize_1436, undefined, t66078, uint32_t(1)); }); Value d_34444 = (truthy(get(S37_34436, NM(413), SITE(40973))) ? add(get(S37_34436, NM(160), SITE(40971)), Value(0.12)) : Value((num(get(S37_34436, NM(160), SITE(40972))) - 0.02))); double O2_34445 = (num(({ Value t66079 = get(S37_34436, NM(1020), SITE(40974)); add(t66079, get(S37_34436, NM(1021), SITE(40975))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_34436, NM(134), SITE(40976))) - 0.04)), Value(O2_34445), ({ Value t66082 = ({ const Value t66080 = S37_34436; ({ const Value t66081[] = {Value(O2_34445)}; invoke(t66080, NM(209), SITE(40977), t66081, uint32_t(1)); }); }); add(t66082, (truthy(get(S37_34436, NM(413), SITE(40979))) ? get(S37_34436, NM(160), SITE(40978)) : d_34444)); }), z_34443}), listed({Value(1.0), Value((num(({ Value t66083 = get(S37_34436, NM(134), SITE(40980)); add(t66083, get(S37_34436, NM(135), SITE(40981))); })) / 2.0)), Value((num(get(S37_34436, NM(1020), SITE(40982))) - 0.04)), add(({ const Value t66084 = S37_34436; ({ const Value t66085[] = {get(S37_34436, NM(1020), SITE(40983))}; invoke(t66084, NM(209), SITE(40984), t66085, uint32_t(1)); }); }), d_34444), z_34443})});
}
// arch 107068
Value f4056(Value q2_34639, double n3_34640) { if (missing(n3_34640)) n3_34640 = 24.0; 
double a2_34641 = ((-num(get(q2_34639, NM(1700), SITE(41112)))) - 1.0); Value b_34642 = add(get(q2_34639, NM(1701), SITE(41113)), Value(1.0)); double m3_34643 = (num(add(Value(a2_34641), b_34642)) / 2.0); double r_34644 = ((num(b_34642) - a2_34641) / 2.0); Value l_34645 = listed({listed({Value(a2_34641), Value(0.0)})});
{ double i_34646 = 0.0;
for (; (i_34646 <= n3_34640); (i_34646 = (i_34646 + 1.0))) {
{
double u_34647 = (-std::cos(((M_PI * i_34646) / n3_34640)));
(void)({ const Value t66371 = l_34645; ({ const Value t66372[] = {listed({Value((m3_34643 + (r_34644 * u_34647))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_34647 * u_34647)))), 0.92))))})}; invoke(t66371, NM(2), SITE(41114), t66372, uint32_t(1)); }); });
}
} }
(void)({ const Value t66373 = l_34645; ({ const Value t66374[] = {listed({b_34642, Value(0.0)})}; invoke(t66373, NM(2), SITE(41115), t66374, uint32_t(1)); }); });
return l_34645;
}
// function 109979
Value w4175(const Call& c) { (void)c;   const Value out10_35360 = c.fn->held_()[0]; const Value L3_35361 = c.fn->held_()[1]; const Value R5_35362 = c.fn->held_()[2];  Value i_35603 = c[0]; Value X_35604 = c[1]; Value h4_35605 = c[2]; 
if (less(({ const Value t67864[] = {Value(0.0)}; call(h4_35605, undefined, t67864, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67865 = out10_35360; ({ const Value t67866[] = {made(SHAPE(617), {listed({listed({X_35604, add(L3_35361, Value(0.5))}), listed({add(X_35604, Value(1.0)), Value((-2.0))}), listed({add(X_35604, Value(0.4)), R5_35362})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t67865, NM(2), SITE(41738), t67866, uint32_t(1)); }); });
}
return undefined;
}
// flat11 110086
Value f4196(Value p_35702, Value f3_35703, double S03_35638, Value S110_35639, double step4_35643, Value P16_35636, Value at15_35637, Value V5_35642) { Globals& G = *now_; 
Value a2_35704 = Value(1000000000000.0); Value b_35705 = Value((-1000000000000.0));
for (Walk t68047(p_35702); t68047.next();) { Value q2_35709 = t68047.now();
{
(void)(a2_35704 = ({ const Value t68048[] = {a2_35704, element(q2_35709, 0.0)}; call(G.min10_3715, undefined, t68048, uint32_t(2)); }));
(void)(b_35705 = ({ const Value t68049[] = {b_35705, element(q2_35709, 0.0)}; call(G.max10_3716, undefined, t68049, uint32_t(2)); }));
}
}
(void)(a2_35704 = ({ const Value t68050[] = {a2_35704, Value(S03_35638)}; call(G.max10_3716, undefined, t68050, uint32_t(2)); }));
(void)(b_35705 = ({ const Value t68051[] = {b_35705, S110_35639}; call(G.min10_3715, undefined, t68051, uint32_t(2)); }));
if ((({ Value t68052 = b_35705; (num(t68052) - num(a2_35704)); }) < 0.02)) {
return undefined;
}
Value S37_35706 = listed({a2_35704, b_35705});
for (Walk t68053(p_35702); t68053.next();) { Value q2_35710 = t68053.now();
if ((({ Value t68054 = element(q2_35710, 0.0); less(t68054, a2_35704, 1); }) && ({ Value t68055 = element(q2_35710, 0.0); less(t68055, b_35705, 0); }))) {
(void)({ const Value t68056 = S37_35706; ({ const Value t68057[] = {element(q2_35710, 0.0)}; invoke(t68056, NM(2), SITE(41844), t68057, uint32_t(1)); }); });
}
}
{ double s2_35711 = (num(({ const Value t68059[] = {Value((num(a2_35704) / step4_35643))}; call(G.ceil_3718, undefined, t68059, uint32_t(1)); })) * step4_35643);
for (; ({ double t68060 = s2_35711; less(Value(t68060), b_35705, 0); }); (void)(s2_35711 = (s2_35711 + step4_35643))) {
if (({ double t68061 = s2_35711; less(Value(t68061), a2_35704, 1); })) {
(void)({ const Value t68062 = S37_35706; ({ const Value t68063[] = {Value(s2_35711)}; invoke(t68062, NM(2), SITE(41845), t68063, uint32_t(1)); }); });
}
} }
(void)({ const Value t68064 = S37_35706; ({ const Value t68065[] = {Value(function(w4197, "", 2, {}, 2))}; invoke(t68064, NM(68), SITE(41846), t68065, uint32_t(1)); }); });
Value c2_35708 = f4186(f3_35703, undefined);
{ double i_35723 = 1.0;
for (; ({ double t68067 = i_35723; less(Value(t68067), lengthOf(S37_35706, SITE(41847)), 0); }); (i_35723 = (i_35723 + 1.0))) {
{
Value s2_35724 = element(S37_35706, (i_35723 - 1.0)); Value e_35725 = element(S37_35706, i_35723);
if (((num(e_35725) - num(s2_35724)) < 0.001)) {
continue;
}
Value g_35726 = ({ const Value t68068[] = {Value(0.0005), Value(((num(e_35725) - num(s2_35724)) / 4.0))}; call(G.min10_3715, undefined, t68068, uint32_t(2)); }); Value q2_35727 = f4198(add(s2_35724, g_35726), p_35702); Value r_35728 = f4198(Value((num(e_35725) - num(g_35726))), p_35702);
if ((!truthy(q2_35727) || !truthy(r_35728))) {
continue;
}
Value l0_35729 = f4184(s2_35724, element(q2_35727, 0.0), P16_35636, S03_35638, step4_35643, at15_35637); Value l1_35730 = f4184(s2_35724, element(q2_35727, 1.0), P16_35636, S03_35638, step4_35643, at15_35637); Value r0_35731 = f4184(e_35725, element(r_35728, 0.0), P16_35636, S03_35638, step4_35643, at15_35637); Value r12_35732 = f4184(e_35725, element(r_35728, 1.0), P16_35636, S03_35638, step4_35643, at15_35637);
for (Walk t68069(listed({l1_35730, l0_35729, r0_35731, l1_35730, r0_35731, r12_35732})); t68069.next();) { Value v_35733 = t68069.now();
(void)f4185(v_35733, 0.0, 0.0, 0.0, c2_35708, V5_35642);
}
}
} }
return undefined;
}
// topAt2 112351
Value f4262(double x_36363, Value l_36337) { Globals& G = *now_; 
Value y_36364 = Value(0.0); Value s2_36365 = null;
for (Walk t69239(l_36337); t69239.next();) { Value q2_36366 = t69239.now();
{
if (((x_36363 < (num(get(q2_36366, NM(260), SITE(42636))) - 0.05)) || less(Value(x_36363), add(get(q2_36366, NM(261), SITE(42637)), Value(0.05)), 1))) {
continue;
}
Value a2_36367 = ({ const Value t69240[] = {get(q2_36366, NM(259), SITE(42638)), Value(0.0)}; call(G.span5_3808, undefined, t69240, uint32_t(2)); }); Value t_36368 = (truthy(({ const Value t69242 = ({ const Value t69241 = get(q2_36366, NM(284), SITE(42642)); !truthy(t69241) ? t69241 : Value(less(Value(x_36363), get(get(q2_36366, NM(284), SITE(42643)), NM(260), SITE(42644)), 1)); }); !truthy(t69242) ? t69242 : Value(less(Value(x_36363), get(get(q2_36366, NM(284), SITE(42645)), NM(261), SITE(42646)), 0)); })) ? get(get(q2_36366, NM(284), SITE(42639)), NM(263), SITE(42640)) : get(q2_36366, NM(263), SITE(42641)));
(void)({ a2_36367; undefined; });
if (less(t_36368, y_36364, 1)) {
{
(void)(y_36364 = t_36368);
(void)(s2_36365 = q2_36366);
}
}
}
}
return listed({y_36364, s2_36365});
}
// function 113085
Value w4373(const Call& c) { (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_36888 = num(c.fn->held_()[2]);  Value q2_36917 = c[0]; 
return listed({element(q2_36917, 0.0), element(q2_36917, 1.0), add(add(B13_36571->v, D10_36572->v), Value(o_36888))});
}
// b1 113121
Value f4384(Value q2_36952) { 
return (truthy(get(q2_36952, NM(270), SITE(43621))) ? get(get(q2_36952, NM(270), SITE(43615)), NM(135), SITE(43616)) : ({ Value t70268 = get(get(q2_36952, NM(78), SITE(43617)), NM(135), SITE(43618)); add(t70268, get(get(q2_36952, NM(78), SITE(43619)), NM(1009), SITE(43620))); }));
}
// function 113396
Value w4412(const Call& c) { (void)c;     Value s2_37135 = c[0]; 
return Value(!truthy(get(s2_37135, NM(1022), SITE(43842))));
}
// ds 113435
double f4418(Value x_37194, Value b_37195, Value sg_37153, double cs2_37162, double sn_37163) { 
return ({ double t70636 = (less(sg_37153, Value(0.0), 0) ? (num(x_37194) * cs2_37162) : ((-num(x_37194)) * cs2_37162)); (t70636 + (num(b_37195) * sn_37163)); });
}
// col 113486
Value f4431(Value x_37272, Value cols3_37261, Value sc_37251, Value M7_37260, Value sg_37259, Value out10_37253) { 
double k_37273 = Jround((num(x_37272) * 50.0));
Value p_37274 = ({ const Value t70685 = cols3_37261; ({ const Value t70686[] = {Value(k_37273)}; invoke(t70685, NM(203), SITE(43979), t70686, uint32_t(1)); }); });
if (!truthy(p_37274)) {
(void)({ const Value t70687 = cols3_37261; ({ const Value t70688[] = {Value(k_37273), (p_37274 = ({ const Value t70689 = sc_37251; ({ const Value t70690[] = {Value((num(M7_37260) - (num(sg_37259) * num(x_37272)))), out10_37253}; invoke(t70689, NM(200), SITE(43980), t70690, uint32_t(2)); }); }))}; invoke(t70687, NM(206), SITE(43981), t70688, uint32_t(2)); }); });
}
return p_37274;
}
// lamps 113717
double f4463(Value x_37456, double X_37457, Value Y_37458, Value H6_37459, Value q2_37460) { Globals& G = *now_; 
double W9_37461 = Jround((num(H6_37459) * 0.37)); double s2_37462 = (num(H6_37459) / 7.3); double r_37463 = (s2_37462 * 0.36); Value a2_37464 = ({ const Value t70920 = get(q2_37460, NM(673), SITE(44219)); truthy(t70920) ? t70920 : Value(0.0); }); double cx_37466 = (X_37457 + (W9_37461 / 2.0)); double d_37467 = (W9_37461 * 0.235); Value on13_37468 = TX(2513); Value M7_37469 = get(q2_37460, NM(1801), SITE(44220)); Value T5_37470 = get(q2_37460, NM(1802), SITE(44221));
(void)({ const Value t70921 = TX(2514); set(x_37456, NM(27), t70921, SITE(44222)); t70921; });
(void)({ const Value t70922 = TX(2515); set(x_37456, NM(185), t70922, SITE(44223)); t70922; });
(void)({ const double t70923 = 1.0; set(x_37456, NM(189), Value(t70923), SITE(44224)); t70923; });
(void)({ const Value t70924 = x_37456; invoke(t70924, NM(186), SITE(44225), nullptr, uint32_t(0)); });
(void)({ const Value t70925 = x_37456; ({ const Value t70926[] = {Value((X_37457 + 0.5)), add(Y_37458, Value(0.5)), Value(W9_37461), H6_37459, Value(5.0)}; invoke(t70925, NM(1546), SITE(44226), t70926, uint32_t(5)); }); });
(void)({ const Value t70927 = x_37456; invoke(t70927, NM(188), SITE(44227), nullptr, uint32_t(0)); });
(void)({ const Value t70928 = x_37456; invoke(t70928, NM(190), SITE(44228), nullptr, uint32_t(0)); });
(void)({ const Value t70929 = TX(2516); set(x_37456, NM(27), t70929, SITE(44229)); t70929; });
(void)({ const Value t70930 = x_37456; ({ const Value t70931[] = {Value((cx_37466 - 0.5)), add(Y_37458, Value(6.0)), Value(1.0), Value((num(H6_37459) - 12.0))}; invoke(t70930, NM(46), SITE(44230), t70931, uint32_t(4)); }); });

for (Walk t70932(listed({listed({Value((-d_37467)), T5_37470}), listed({Value(d_37467), M7_37469})})); t70932.next();) { const Value t70933 = listOf(t70932.now()); Value e_37479 = element(t70933, 0.0); Value l_37480 = element(t70933, 1.0);
{
(void)({ Value t70937 = add(Value(cx_37466), e_37479); Value t70938 = f4464(Value(0.0), Y_37458, s2_37462); f4465(t70937, t70938, Value(!!truthy(({ Value t70935; t70935 = ({ const Value t70936 = l_37480; if (t70936.none()) goto L70934; get(t70936, NM(1803), SITE(44231)); }); L70934: t70935; }))), on13_37468, 0.86, x_37456, r_37463); });
(void)({ Value t70942 = add(Value(cx_37466), e_37479); Value t70943 = f4464(Value(1.0), Y_37458, s2_37462); f4465(t70942, t70943, Value(!!truthy(({ Value t70940; t70940 = ({ const Value t70941 = l_37480; if (t70941.none()) goto L70939; get(t70941, NM(1532), SITE(44232)); }); L70939: t70940; }))), on13_37468, 0.86, x_37456, r_37463); });
{ double i_37481 = 0.0;
for (; (i_37481 < 3.0); (i_37481 = (i_37481 + 1.0))) {
(void)({ Value t70947 = add(Value(cx_37466), e_37479); Value t70948 = f4464(Value((i_37481 + 2.0)), Y_37458, s2_37462); Value t70949 = ({ const Value t70946 = ({ const bool t70945 = less(e_37479, Value(0.0), 1); t70945 ? Value(t70945) : T5_37470; }); !truthy(t70946) ? t70946 : Value((truthy(get(q2_37460, NM(1804), SITE(44233))) ? equal(a2_37464, Value(3.0)) : equal(a2_37464, Value((i_37481 + 1.0))))); }); f4465(t70947, t70948, t70949, get(G.C_30, NM(32), SITE(44234)), MISSING, x_37456, r_37463); });
} }
(void)({ Value t70950 = add(Value(cx_37466), e_37479); Value t70951 = f4464(Value(5.0), Y_37458, s2_37462); f4465(t70950, t70951, Value((less(a2_37464, Value(4.0), 3) && (less(e_37479, Value(0.0), 0) ? !!truthy(T5_37470) : !truthy(get(M7_37469, NM(516), SITE(44235)))))), TX(2517), MISSING, x_37456, r_37463); });
(void)({ Value t70955 = add(Value(cx_37466), e_37479); Value t70956 = f4464(Value(6.0), Y_37458, s2_37462); bool t70957 = !!truthy(({ Value t70953; t70953 = ({ const Value t70954 = l_37480; if (t70954.none()) goto L70952; get(t70954, NM(516), SITE(44236)); }); L70952: t70953; })); f4465(t70955, t70956, Value(t70957), get(G.C_30, NM(24), SITE(44237)), MISSING, x_37456, r_37463); });
}
}
if (truthy(get(q2_37460, NM(419), SITE(44238)))) {
{
(void)({ const Value t70958 = TX(9); set(x_37456, NM(31), t70958, SITE(44239)); t70958; });
(void)({ const Value t70959 = TX(2518); set(x_37456, NM(1805), t70959, SITE(44240)); t70959; });

(void)({ const Value t70961 = ({ const Value t70960[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70960, uint32_t(2)); }); set(x_37456, NM(26), t70961, SITE(44241)); t70961; });
(void)f4466(0.0, 2.0, get(({ const Value t70962 = x_37456; ({ const Value t70963[] = {TX(2519)}; invoke(t70962, NM(28), SITE(44242), t70963, uint32_t(1)); }); }), NM(29), SITE(44243)), x_37456, X_37457, s2_37462, Y_37458);
if (truthy(get(M7_37469, NM(516), SITE(44244)))) {
(void)f4466(6.0, 1.0, get(({ const Value t70964 = x_37456; ({ const Value t70965[] = {TX(2520)}; invoke(t70964, NM(28), SITE(44245), t70965, uint32_t(1)); }); }), NM(29), SITE(44246)), x_37456, X_37457, s2_37462, Y_37458);
}
for (Walk t70966(({ Arr* t70968 = array(3); t70968->push(listed({Value(0.0), TX(2519), get(M7_37469, NM(1803), SITE(44247))})); t70968->push(listed({Value(1.0), TX(2521), get(M7_37469, NM(1532), SITE(44248))})); spread(t70968, (truthy(get(M7_37469, NM(516), SITE(44249))) ? listed({listed({Value(6.0), TX(2520), Value(1.0)})}) : Value(array()))); Value{t70968}; })); t70966.next();) { const Value t70967 = listOf(t70966.now()); Value i_37486 = element(t70967, 0.0); Value s22_37487 = element(t70967, 1.0); Value lit7_37488 = element(t70967, 2.0);
{
(void)({ const Value t70970 = ({ const Value t70969[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t70969, uint32_t(2)); }); set(x_37456, NM(26), t70970, SITE(44250)); t70970; });
(void)({ const double t70971 = 3.0; set(x_37456, NM(189), Value(t70971), SITE(44251)); t70971; });
(void)({ const Value t70972 = TX(109); set(x_37456, NM(183), t70972, SITE(44252)); t70972; });
(void)({ const Value t70973 = TX(2522); set(x_37456, NM(185), t70973, SITE(44253)); t70973; });
(void)({ const Value t70974 = x_37456; ({ const Value t70975[] = {s22_37487, Value((X_37457 - 7.0)), f4464(i_37486, Y_37458, s2_37462)}; invoke(t70974, NM(1806), SITE(44254), t70975, uint32_t(3)); }); });
(void)({ const Value t70976 = (equal(i_37486, Value(6.0)) ? get(G.C_30, NM(24), SITE(44255)) : (truthy(lit7_37488) ? TX(2513) : get(G.C_30, NM(576), SITE(44256)))); set(x_37456, NM(27), t70976, SITE(44257)); t70976; });
(void)({ const Value t70977 = x_37456; ({ const Value t70978[] = {s22_37487, Value((X_37457 - 7.0)), f4464(i_37486, Y_37458, s2_37462)}; invoke(t70977, NM(33), SITE(44258), t70978, uint32_t(3)); }); });
}
}
(void)({ const Value t70979 = TX(13); set(x_37456, NM(31), t70979, SITE(44259)); t70979; });
(void)({ const Value t70980 = TX(2523); set(x_37456, NM(1805), t70980, SITE(44260)); t70980; });
}
}
return W9_37461;
}
// quad2 115453
Value f4610(Value x_38416, Value ya_38417, Value y_38418, Value za_38419, Value col_38420, Value L3_38380, Value at15_38381, Value a2_38412, Value b_38413) { 
return ({ const Value t72831 = L3_38380; ({ const Value t72832[] = {({ const Value t72833[] = {a2_38412, ({ const Value t72834[] = {a2_38412}; call(x_38416, undefined, t72834, uint32_t(1)); }), ({ Value t72836 = get(a2_38412, NM(227), SITE(45432)); add(t72836, ({ const Value t72835[] = {get(a2_38412, NM(78), SITE(45433))}; call(ya_38417, undefined, t72835, uint32_t(1)); })); })}; call(at15_38381, undefined, t72833, uint32_t(3)); }), ({ const Value t72837[] = {b_38413, ({ const Value t72838[] = {b_38413}; call(x_38416, undefined, t72838, uint32_t(1)); }), ({ Value t72840 = get(b_38413, NM(227), SITE(45434)); add(t72840, ({ const Value t72839[] = {get(b_38413, NM(78), SITE(45435))}; call(ya_38417, undefined, t72839, uint32_t(1)); })); })}; call(at15_38381, undefined, t72837, uint32_t(3)); }), ({ const Value t72841[] = {b_38413, ({ const Value t72842[] = {b_38413}; call(za_38419, undefined, t72842, uint32_t(1)); }), ({ Value t72844 = get(b_38413, NM(227), SITE(45436)); add(t72844, ({ const Value t72843[] = {get(b_38413, NM(78), SITE(45437))}; call(y_38418, undefined, t72843, uint32_t(1)); })); })}; call(at15_38381, undefined, t72841, uint32_t(3)); }), ({ const Value t72845[] = {a2_38412, ({ const Value t72846[] = {a2_38412}; call(za_38419, undefined, t72846, uint32_t(1)); }), ({ Value t72848 = get(a2_38412, NM(227), SITE(45438)); add(t72848, ({ const Value t72847[] = {get(a2_38412, NM(78), SITE(45439))}; call(y_38418, undefined, t72847, uint32_t(1)); })); })}; call(at15_38381, undefined, t72845, uint32_t(3)); }), col_38420, Value(3.0)}; invoke(t72831, NM(1665), SITE(45440), t72832, uint32_t(6)); }); });
}
// Y 115569
Value f4631(double i2_38547, double j_38548, Value l_38503, Value N8_38537) { 
return ({ Value t72992 = get(element(l_38503, i2_38547), NM(215), SITE(45531)); add(t72992, Value(({ double t72991 = (({ Value t72990 = get(element(l_38503, i2_38547), NM(209), SITE(45532)); (num(t72990) - num(get(element(l_38503, i2_38547), NM(215), SITE(45533)))); }) * j_38548); (t72991 / (num(N8_38537) - 1.0)); }))); });
}
// any2 115598
bool f4646(Value k_38621, Value S03_38581, Value S110_38582, Value w_38579) { 
return less(({ Value t73130 = ({ Value t73129 = f4644(S03_38581, k_38621, w_38579); add(t73129, f4644(Value((num(add(S03_38581, S110_38582)) / 2.0)), k_38621, w_38579)); }); add(t73130, f4644(S110_38582, k_38621, w_38579)); }), Value(0.4), 1);
}
// function 119255
Value w4786(const Call& c) { (void)c;     Value t_39435 = c[0]; 
return Value((-num(t_39435)));
}
// function 119372
Value w4819(const Call& c) { (void)c;   const Value base10_39352 = c.fn->held_()[0];  Value __39550 = c[0]; Value i_39551 = c[1]; 
return add(base10_39352, i_39551);
}
// function 137898
Value w4993(const Call& c) { (void)c;   const Value b_40545 = c.fn->held_()[0]; const Value a2_40544 = c.fn->held_()[1];  Value h4_40552 = c[0]; 
return Value(((!equal(get(h4_40552, NM(57), SITE(47338)), TX(1885)) && less(get(h4_40552, NM(134), SITE(47339)), b_40545, 0)) && less(get(h4_40552, NM(135), SITE(47340)), a2_40544, 1)));
}
// table10 148357
Value w5097(const Call& c) { (void)c;     Value t_41482 = c[0]; Value r_41483 = restArgs(c, 1); 
Value s2_41484 = ({ const Value t78419 = r_41483; ({ const Value t78420[] = {TX(2)}; invoke(t78419, NM(17), SITE(48622), t78420, uint32_t(1)); }); });
return (truthy(s2_41484) ? glue({TX(2792), t_41482, TX(2793), s2_41484, TX(2794)}) : TX(2));
}
// function 158760
Value w5198(const Call& c) { (void)c;     Value f3_42007 = c[0]; 
return get(f3_42007, NM(513), SITE(49435));
}
// function 158362
Value w5226(const Call& c) { (void)c;   const Value gone2_42077 = c.fn->held_()[0];  Value k_42082 = c[0]; 
return Value(!truthy(({ const Value t79579 = gone2_42077; ({ const Value t79580[] = {k_42082}; invoke(t79579, NM(311), SITE(49650), t79580, uint32_t(1)); }); })));
}
// function 159903
Value w5302(const Call& c) { (void)c;   const Value l_42302 = c.fn->held_()[0]; const Value x_42304 = c.fn->held_()[1];  Value k2_42312 = c[0]; 
return ({ const bool t80171 = !truthy(element(element(l_42302, k2_42312), 1.0)); t80171 ? Value(t80171) : ({ const Value t80168 = element(l_42302, k2_42312); const Value t80169 = element(t80168, Value(1.0)); ({ const Value t80170[] = {x_42304}; call(t80169, t80168, t80170, uint32_t(1)); }); }); });
}
// function 162099
Value w5464(const Call& c) { (void)c;   const Value e_42845 = c.fn->held_()[0];  Value k3_42853 = c[0]; 
return Value(({ Value t81972 = element(get(e_42845, NM(2181), SITE(51794)), k3_42853); !equal(t81972, get(e_42845, NM(2180), SITE(51795))); }));
}
// function 162709
Value w5512(const Call& c) { (void)c;   const Value c2_43079 = c.fn->held_()[0];  Value x_43081 = c[0]; 
return Value(!equal(x_43081, c2_43079));
}
// function 163873
Value w5601(const Call& c) { (void)c;     Value q2_43376 = c[0]; 
return listed({get(q2_43376, NM(50), SITE(53682)), q2_43376});
}
// boots 164881
Value f5689(Value c2_43670, Value what_43671) { Globals& G = *now_; 
const Value t84568 = c2_43670; needObject(t84568); Value G17_43672 = get(t84568, NM(457), SITE(54109)); Value X_43673 = ({ const Value t84569[] = {get(G17_43672, NM(84), SITE(54110)), Value((num(get(G17_43672, NM(167), SITE(54111))) - 1.1)), add(get(G17_43672, NM(167), SITE(54112)), Value(1.1))}; call(G.clamp36_5407, undefined, t84569, uint32_t(3)); }); bool clu_43674 = equal(what_43671, TX(2817)); Value mx_43675 = add(X_43673, Value(0.98));
return made(SHAPE(895), {what_43671, listed({add(X_43673, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t84570 = get(c2_43670, NM(1398), SITE(54113)); truthy(t84570) ? t84570 : get(c2_43670, NM(700), SITE(54114)); }), what_43671})}), ({ Arr* t84571 = array(2); spread(t84571, ({ const Value t84572[] = {({ const Value t84573[] = {Value(0.05), Value(1.1)}; call(G.backs2_5398, undefined, t84573, uint32_t(2)); }), TX(4016), Value((-2.0))}; call(G.cue_5402, undefined, t84572, uint32_t(3)); })); spread(t84571, ({ const Value t84574[] = {({ const Value t84575[] = {Value(3.8), Value(4.9)}; call(G.backs2_5398, undefined, t84575, uint32_t(2)); }), TX(4016), Value((-2.0))}; call(G.cue_5402, undefined, t84574, uint32_t(3)); })); Value{t84571}; }), Value(function(w5690, "at", 1, {X_43673, c2_43670, mx_43675, G17_43672, Value(clu_43674)}, 0))});
}
// function 164942
Value w5710(const Call& c) { (void)c;   const Value x_43744 = c.fn->held_()[0]; const Value y_43742 = c.fn->held_()[1]; const bool old3_43741 = truthy(c.fn->held_()[2]); const Value i1_43727 = c.fn->held_()[3]; const Value i2_43728 = c.fn->held_()[4];  Value p_43748 = c[0]; 
(void)({ const Value t84696 = p_43748; ({ const Value t84697[] = {x_43744, Value(0.0), Value(function(w5711, "", 1, {y_43742}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84696, NM(463), SITE(54175), t84697, uint32_t(6)); }); });
(void)({ const Value t84698 = p_43748; ({ const Value t84699[] = {x_43744, y_43742, Value(function(w5712, "", 1, {Value(old3_43741), i1_43727, i2_43728}, 2))}; invoke(t84698, NM(463), SITE(54176), t84699, uint32_t(3)); }); });
return undefined;
}
// function 165307
Value w5737(const Call& c) { (void)c;     Value p2_43850 = c[0]; 
(void)({ const Value t84942 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4087)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3925)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4088)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4089)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4090)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4091)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4092)})}); ({ const Value t84943[] = {Value(function(w5738, "", 2, {p2_43850}, 2))}; invoke(t84942, NM(21), SITE(54307), t84943, uint32_t(1)); }); });
return undefined;
}
// function 165499
Value w5757(const Call& c) { (void)c;   const Value d_43892 = c.fn->held_()[0];  Value q2_43900 = c[0]; 
return Value((num(q2_43900) * (0.2 + (0.8 * num(d_43892)))));
}
// function 166187
Value w5810(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value D10_44065 = c.fn->held_()[1];  Value p2_44119 = c[0]; 
(void)({ const Value t85635 = p2_44119; ({ const Value t85636[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t85637[] = {get(D10_44065, NM(615), SITE(54690))}; call(dim15_44067, undefined, t85637, uint32_t(1)); })}; invoke(t85635, NM(165), SITE(54691), t85636, uint32_t(5)); }); });
(void)({ const Value t85638 = p2_44119; ({ const Value t85639[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t85640[] = {get(D10_44065, NM(615), SITE(54692))}; call(dim15_44067, undefined, t85640, uint32_t(1)); })}; invoke(t85638, NM(165), SITE(54693), t85639, uint32_t(5)); }); });
return undefined;
}
// function 166959
Value w5855(const Call& c) { (void)c;     Value p2_44271 = c[0]; 
(void)({ const Value t86284 = p2_44271; ({ const Value t86285[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4320)}; invoke(t86284, NM(165), SITE(55002), t86285, uint32_t(5)); }); });
(void)({ const Value t86286 = p2_44271; ({ const Value t86287[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4321)}; invoke(t86286, NM(165), SITE(55003), t86287, uint32_t(5)); }); });
return undefined;
}
// view 168211
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44507 = num(c.fn->held_()[0]); const Value P16_44505 = c.fn->held_()[1];  Value t_44519 = c[0]; 
return (less(t_44519, Value(t1_44507), 0) ? listed({({ const Value t87067[] = {Value((num(get(P16_44505, NM(167), SITE(55393))) - 1.4)), Value((num(get(P16_44505, NM(167), SITE(55394))) - 0.3)), ({ const Value t87068[] = {t_44519, Value(2.0), Value(t1_44507)}; call(G.S19_5562, undefined, t87068, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87067, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P16_44505, NM(167), SITE(55395))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 168308
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44561 = c.fn->held_()[0]; const double dead2_44556 = num(c.fn->held_()[1]); const Value G17_44554 = c.fn->held_()[2]; const Value d_44552 = c.fn->held_()[3]; const Value bad_44564 = c.fn->held_()[4];  Value x_44568 = c[0]; Value V5_44569 = c[1]; 
if ((less(t_44561, Value(0.7), 1) && less(t_44561, Value((dead2_44556 + 2.0)), 0))) {
(void)({ const Value t87155[] = {x_44568, V5_44569, G17_44554, get(d_44552, NM(148), SITE(55461)), t_44561, Value(6.0), (truthy(bad_44564) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t87157 = (truthy(bad_44564) ? 0.7 : 0.34); (t87157 * (1.0 - num(({ const Value t87156[] = {t_44561, Value(dead2_44556), Value((dead2_44556 + 2.0))}; call(G.S19_5562, undefined, t87156, uint32_t(3)); })))); }))}; call(G.hazy_5578, undefined, t87155, uint32_t(8)); });
}
return undefined;
}
// view 168410
Value w6007(const Call& c) { (void)c;   const Value P16_44669 = c.fn->held_()[0];  Value t_44677 = c[0]; 
return listed({add(get(P16_44669, NM(167), SITE(55563)), Value(0.3)), Value(1.15), Value(1.3)});
}
// paint3 168726
Value f6097(Value c2_44954) { 
Value old3_44955 = ({ const Value t87813 = get(c2_44954, NM(139), SITE(55946)); !t87813.none() ? t87813 : Value(0.0); }); Value wild3_44956 = ({ const bool t87816 = equal(Value(kindOf(get(c2_44954, NM(1163), SITE(55947)))), TX(130)); !t87816 ? Value(t87816) : ({ const Value t87814 = get(c2_44954, NM(1163), SITE(55948)); ({ const Value t87815[] = {TX(4543)}; invoke(t87814, NM(385), SITE(55949), t87815, uint32_t(1)); }); }); });
return ((equal(get(c2_44954, NM(700), SITE(55950)), TX(2971)) && !truthy(wild3_44956)) ? f6098(c2_44954, old3_44955) : f6106(c2_44954, old3_44955, wild3_44956));
}
// function 168911
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45099 = c.fn->held_()[0];  Value p2_45119 = c[0]; 
return ({ const Value t88105 = p2_45119; ({ const Value t88106[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t88107[] = {t_45099, Value(2.6), Value(2.9)}; call(G.S21_5620, undefined, t88107, uint32_t(3)); })))))}; invoke(t88105, NM(346), SITE(56122), t88106, uint32_t(3)); }); });
}
// view 169207
Value w6202(const Call& c) { (void)c;   const Value near13_45385 = c.fn->held_()[0]; const Value all6_45386 = c.fn->held_()[1];  Value t_45387 = c[0]; 
double u_45388 = (less(t_45387, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t88555 = near13_45385; ({ const Value t88556[] = {Value(function(w6203, "", 2, {all6_45386, Value(u_45388)}, 2))}; invoke(t88555, NM(16), SITE(56381), t88556, uint32_t(1)); }); });
}
// hand2 171730
Value f6259(Value a2_45669, Value b_45670, Value t_45671, Value t0_45672, Value what_45673) { Globals& G = *now_; 
Value u_45674 = ({ const Value t89082[] = {t_45671, t0_45672, add(t0_45672, Value(0.9))}; call(G.S24_5706, undefined, t89082, uint32_t(3)); }); Value x_45675 = ({ const Value t89083[] = {({ Value t89084 = get(a2_45669, NM(7), SITE(56747)); add(t89084, Value((0.4 * num(get(a2_45669, NM(152), SITE(56748)))))); }), ({ Value t89085 = get(b_45670, NM(7), SITE(56749)); add(t89085, Value((0.4 * num(get(b_45670, NM(152), SITE(56750)))))); }), u_45674}; call(G.mix30_5703, undefined, t89083, uint32_t(3)); });
for (Walk t89086(listed({listed({a2_45669, Value((less(t_45671, Value((num(t0_45672) - 0.5)), 1) && less(t_45671, add(t0_45672, Value(1.0)), 0)))}), listed({b_45670, Value((less(t_45671, Value((num(t0_45672) - 0.2)), 1) && less(t_45671, add(t0_45672, Value(1.5)), 0)))})})); t89086.next();) { const Value t89087 = listOf(t89086.now()); Value m3_45676 = element(t89087, 0.0); Value k_45677 = element(t89087, 1.0);
if (truthy(k_45677)) {
{
(void)({ const Value t89088 = TX(88); set(m3_45676, NM(151), t89088, SITE(56751)); t89088; });
(void)f5681(m3_45676, (((less(u_45674, Value(0.0), 1) && less(u_45674, Value(1.0), 0)) || equal(m3_45676, (less(u_45674, Value(0.5), 0) ? a2_45669 : b_45670))) ? x_45675 : ({ Value t89089 = get(m3_45676, NM(7), SITE(56752)); add(t89089, Value((0.4 * num(get(m3_45676, NM(152), SITE(56753)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_45671, Value((num(t0_45672) - 0.5)), 1) && less(t_45671, add(t0_45672, Value(1.4)), 0)) ? Value(function(w6260, "", 1, {x_45675, what_45673}, 2)) : null);
}
// function 171791
Value w6272(const Call& c) { (void)c;   const Value G17_45708 = c.fn->held_()[0]; const Value d_45706 = c.fn->held_()[1]; const Value t_45725 = c.fn->held_()[2];  Value p2_45735 = c[0]; 
return f6241(p2_45735, G17_45708, get(d_45706, NM(270), SITE(56849)), t_45725);
}
// function 171802
Value w6275(const Call& c) { (void)c;   const Value n3_45739 = c.fn->held_()[0];  Value l2_45744 = c[0]; 
return Value(!truthy(({ const Value t89251 = get(n3_45739, NM(1795), SITE(56880)); ({ const Value t89252[] = {Value(function(w6276, "", 1, {l2_45744}, 2))}; invoke(t89251, NM(56), SITE(56881), t89252, uint32_t(1)); }); })));
}
// function 179784
Value w6368(const Call& c) { (void)c;   const Value list5_46112 = c.fn->held_()[0];  Value f3_46117 = c[0]; 
return ({ const Value t89985 = list5_46112; ({ const Value t89986[] = {f3_46117}; invoke(t89985, NM(386), SITE(57440), t89986, uint32_t(1)); }); });
}
// function 180510
Value w6401(const Call& c) { (void)c;     const Value t90445 = listOf(c[0]); Value q2_46231 = element(t90445, 0.0); Value n3_46232 = element(t90445, 1.0); Value k_46233 = c[1]; 
return glue({TX(4878), q2_46231, TX(4879), add(k_46233, Value(1.0)), TX(2916), add(k_46233, Value(2.0)), TX(64), element(listed({TX(4880), TX(3316), TX(2873), TX(4881)}), q2_46231), TX(249), Value(double(i32(num(n3_46232)) | i32(0.0))), TX(58)});
}
// back 89
Value w6496(const Call& c) { (void)c; Value self = c.self;    Value kind3_46475 = c[0]; Value v_46476 = c[1]; 
const Value t92009 = listOf(element(get(self, NM(730), SITE(59712)), kind3_46475)); Value k_46477 = element(t92009, 0.0); Value t92010 = element(t92009, 2.0); if (t92010.undef()) t92010 = Value(0.0); Value p_46478 = t92010;
return Value(((num(v_46476) - num(p_46478)) / num(k_46477)));
}
// function 705
Value w6564(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46693 = c[0]; 
Value o_46694 = ({ Arr* t92642 = array(1); spread(t92642, c2_46693); Value{t92642}; });
(void)({ const Value t92647 = ({ const Value t92646 = ({ const Value t92645 = ({ Value t92643 = G.NAMES_80; element(t92643, element(c2_46693, 0.0)); }); truthy(t92645) ? t92645 : ({ Value t92644 = G.SIDE_108; element(t92644, element(c2_46693, 0.0)); }); }); truthy(t92646) ? t92646 : element(c2_46693, 1.0); }); put(o_46694, Value(1.0), t92647); t92647; });
return o_46694;
}
// function 1719
Value w6713(const Call& c) { (void)c;   const Value clamp54_47230 = c.fn->held_()[0]; const Value p_47427 = c.fn->held_()[1];  Value f3_47432 = c[0]; Value i_47433 = c[1]; 
double x_47434 = ({ double t94184 = ((-119.0) + (num(i_47433) * 66.0)); (t94184 + (40.0 * num(({ const Value t94183[] = {f3_47432}; call(clamp54_47230, undefined, t94183, uint32_t(1)); })))); });
(void)({ const Value t94185 = p_47427; ({ const Value t94186[] = {TX(5384), Value(2.4), Value(x_47434), Value(71.0), Value(x_47434), Value(83.0)}; invoke(t94185, NM(49), SITE(61599), t94186, uint32_t(6)); }); });
return undefined;
}
// live 2582
Value w6775(const Call& c) { (void)c;   const Value SANS3_47242 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2];  Value p_47888 = c[0]; Value S37_47889 = c[1]; Value D10_47890 = c[2]; Value v_47891 = c[3]; 
Value t_47892 = get(v_47891, NM(160), SITE(62317)); Value I2_47893 = TX(5649);
(void)({ const Value t95412 = p_47888; ({ const Value t95413[] = {Value(toStr(get(v_47891, NM(1048), SITE(62318)))), Value((-45.5)), Value(60.0), Value(11.5), I2_47893, ({ Obj* t95414 = object(2); copyInto(t95414, SANS3_47242); t95414->put(NM(2435), Value(25.0)); Value{t95414}; })}; invoke(t95412, NM(2584), SITE(62319), t95413, uint32_t(6)); }); });
(void)({ const Value t95415 = p_47888; ({ const Value t95416[] = {get(v_47891, NM(38), SITE(62320)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t95417 = v_47891; ({ const Value t95418[] = {I2_47893, TX(5650)}; invoke(t95417, NM(274), SITE(62321), t95418, uint32_t(2)); }); }), ({ Obj* t95419 = object(2); copyInto(t95419, SANS3_47242); t95419->put(NM(2435), Value(9.0)); Value{t95419}; })}; invoke(t95415, NM(2584), SITE(62322), t95416, uint32_t(6)); }); });
(void)({ const Value t95420 = p_47888; ({ const Value t95421[] = {Value(106.0), Value((-49.0)), ({ const Value t95422[] = {Value(((-120.0) + (240.0 * num(({ const Value t95423[] = {Value((num((truthy(get(v_47891, NM(81), SITE(62324))) ? ({ const Value t95424 = get(t_47892, NM(2543), SITE(62323)); truthy(t95424) ? t95424 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95423, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95422, uint32_t(1)); }), TX(5286), Value(33.0), Value(2.6), TX(5634), Value(8.0)}; invoke(t95420, NM(685), SITE(62325), t95421, uint32_t(8)); }); });
(void)({ const Value t95425 = p_47888; ({ const Value t95426[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5651)}; invoke(t95425, NM(267), SITE(62326), t95426, uint32_t(4)); }); });
(void)({ const Value t95427 = p_47888; ({ const Value t95428[] = {Value(106.0), Value(47.0), ({ const Value t95429[] = {Value(((-120.0) + (240.0 * num(({ const Value t95430[] = {Value(((num(({ const Value t95431 = get(t_47892, NM(2542), SITE(62327)); !t95431.none() ? t95431 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t95430, uint32_t(3)); })))))}; call(clk2_47228, undefined, t95429, uint32_t(1)); }), TX(5286), Value(33.0), Value(2.6), TX(5634), Value(8.0)}; invoke(t95427, NM(685), SITE(62328), t95428, uint32_t(8)); }); });
(void)({ const Value t95432 = p_47888; ({ const Value t95433[] = {Value(106.0), Value(47.0), Value(5.0), TX(5651)}; invoke(t95432, NM(267), SITE(62329), t95433, uint32_t(4)); }); });
(void)({ const Value t95434 = p_47888; ({ const Value t95435[] = {Value((-48.0)), Value(0.0), ({ const Value t95436 = p_47888; ({ const Value t95437[] = {S37_47889, get(v_47891, NM(0), SITE(62330))}; invoke(t95436, NM(1428), SITE(62331), t95437, uint32_t(2)); }); }), TX(5286), Value(78.0), Value(4.0), TX(5634), Value(16.0)}; invoke(t95434, NM(685), SITE(62332), t95435, uint32_t(8)); }); });
(void)({ const Value t95438 = p_47888; ({ const Value t95439[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t95440 = p_47888; ({ const Value t95441[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5652), TX(1813)}; invoke(t95440, NM(622), SITE(62333), t95441, uint32_t(6)); }); })}; invoke(t95438, NM(267), SITE(62334), t95439, uint32_t(4)); }); });
return undefined;
}
// back 3194
Value w6828(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48283 = c[0]; Value S37_48284 = c[1]; Value D10_48285 = c[2]; 
Value W9_48286 = TX(5795); Value st4_48287 = made(SHAPE(1139), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t96369 = p_48283; ({ const Value t96370[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t96371 = p_48283; ({ const Value t96372[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5585), TX(5736), TX(5733)}; invoke(t96371, NM(622), SITE(62861), t96372, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t96369, NM(312), SITE(62862), t96370, uint32_t(5)); }); });
(void)({ const Value t96373 = p_48283; ({ const Value t96374[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5447), TX(5266), Value(1.2)}; invoke(t96373, NM(312), SITE(62863), t96374, uint32_t(5)); }); });
for (Walk t96375(listed({Value((-1.0)), Value(1.0)})); t96375.next();) { Value s2_48288 = t96375.now();
{
double X_48289 = (num(s2_48288) * 147.0);
(void)({ const Value t96376 = p_48283; ({ const Value t96377[] = {Value((X_48289 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t96378 = p_48283; ({ const Value t96379[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5769), TX(5796), TX(5797)}; invoke(t96378, NM(622), SITE(62864), t96379, uint32_t(7)); }); }), TX(1813), Value(1.0)}; invoke(t96376, NM(84), SITE(62865), t96377, uint32_t(8)); }); });
(void)({ const Value t96380 = p_48283; ({ const Value t96381[] = {Value(X_48289), Value((-32.0)), Value(18.6), TX(5276)}; invoke(t96380, NM(267), SITE(62866), t96381, uint32_t(4)); }); });
(void)({ const Value t96382 = p_48283; ({ const Value t96383[] = {Value(X_48289), Value((-32.0)), Value(17.6), Value(1.4), TX(5798)}; invoke(t96382, NM(48), SITE(62867), t96383, uint32_t(5)); }); });
{ double k_48290 = (-2.0);
for (; (k_48290 <= 2.0); (k_48290 = (k_48290 + 1.0))) {
{
double h4_48291 = std::sqrt((256.0 - (({ double t96385 = k_48290; (t96385 * k_48290); }) * 36.0)));
(void)({ const Value t96386 = p_48283; ({ const Value t96387[] = {TX(5772), Value(2.0), Value((X_48289 - (h4_48291 * 0.96))), Value((((-32.0) + (k_48290 * 6.0)) - 3.0)), Value((X_48289 + (h4_48291 * 0.96))), Value((((-32.0) + (k_48290 * 6.0)) + 3.0))}; invoke(t96386, NM(49), SITE(62868), t96387, uint32_t(6)); }); });
}
} }
(void)({ const Value t96388 = p_48283; ({ const Value t96389[] = {Value(X_48289), Value(36.0), Value(20.0), TX(5345)}; invoke(t96388, NM(267), SITE(62869), t96389, uint32_t(4)); }); });
(void)({ const Value t96390 = p_48283; ({ const Value t96391[] = {Value(X_48289), Value(36.0), Value(19.4), Value(1.0), TX(5799)}; invoke(t96390, NM(48), SITE(62870), t96391, uint32_t(5)); }); });
(void)({ const Value t96392 = p_48283; ({ const Value t96393[] = {Value((X_48289 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t96394 = p_48283; ({ const Value t96395[] = {Value((X_48289 - 5.0)), Value(0.0), Value((X_48289 + 5.0)), Value(0.0), TX(5800), TX(5801)}; invoke(t96394, NM(622), SITE(62871), t96395, uint32_t(6)); }); })}; invoke(t96392, NM(84), SITE(62872), t96393, uint32_t(6)); }); });
(void)({ const Value t96396 = p_48283; ({ const Value t96397[] = {TX(5802), Value(1.8), Value(X_48289), Value(20.0), Value(X_48289), Value(28.0)}; invoke(t96396, NM(49), SITE(62873), t96397, uint32_t(6)); }); });
(void)({ const Value t96398 = p_48283; ({ const Value t96399[] = {(less(s2_48288, Value(0.0), 0) ? TX(5803) : TX(5804)), Value(X_48289), Value(66.0), Value(6.0), TX(5805), made(SHAPE(1169), {Value(34.0)})}; invoke(t96398, NM(118), SITE(62874), t96399, uint32_t(6)); }); });
}
}
(void)({ const Value t96400[] = {p_48283, Value((-54.0)), Value(12.0), Value(52.0), f6682(D10_48285, TOP13_47250, bodyOf3_47240), made(SHAPE(1191), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_48287, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_47258, undefined, t96400, uint32_t(6)); });
(void)({ const Value t96401 = p_48283; ({ const Value t96402[] = {get(U2_47239, NM(153), SITE(62875)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5806)}; invoke(t96401, NM(118), SITE(62876), t96402, uint32_t(5)); }); });
(void)({ const Value t96403 = p_48283; ({ const Value t96404[] = {S37_48284, get(S37_48284, NM(24), SITE(62877)), get(S37_48284, NM(256), SITE(62878)), Value(47.6), Value(4.6), TX(5807)}; invoke(t96403, NM(1050), SITE(62879), t96404, uint32_t(6)); }); });
(void)({ const Value t96405 = p_48283; ({ const Value t96406[] = {S37_48284, Value(52.0), made(SHAPE(1165), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_48286, W9_48286, W9_48286}), TX(5808)})}; invoke(t96405, NM(2585), SITE(62880), t96406, uint32_t(3)); }); });
(void)({ const Value t96407 = p_48283; ({ const Value t96408[] = {S37_48284, Value(34.6), Value(11.0), W9_48286, made(SHAPE(1166), {st4_48287, TX(5809)})}; invoke(t96407, NM(2586), SITE(62881), t96408, uint32_t(5)); }); });
(void)({ const Value t96409 = p_48283; ({ const Value t96410[] = {add(add(TX(5283), get(S37_48284, NM(2587), SITE(62882))), TX(2764)), Value(54.0), Value((-8.0)), Value(6.0), TX(5806), made(SHAPE(1169), {Value(44.0)})}; invoke(t96409, NM(118), SITE(62883), t96410, uint32_t(6)); }); });
(void)({ const Value t96411 = get(self, NM(1194), SITE(62884)); ({ const Value t96412[] = {Value(function(w6829, "", 2, {clk2_47228, p_48283, W9_48286}, 2))}; invoke(t96411, NM(21), SITE(62885), t96412, uint32_t(1)); }); });
(void)({ const Value t96413 = p_48283; ({ const Value t96414[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5345), TX(5449), Value(0.8)}; invoke(t96413, NM(84), SITE(62886), t96414, uint32_t(8)); }); });
return undefined;
}
// function 3231
Value w6831(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_48302 = c.fn->held_()[0]; const Value clk2_47228 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value N8_48307 = c.fn->held_()[3]; const Value hub2_48308 = c.fn->held_()[4];  Value f3_48309 = c[0]; Value i_48310 = c[1]; 
const Value t96451 = listOf(element(get(self, NM(1194), SITE(62910)), i_48310)); Value X_48311 = element(t96451, 0.0); Value y_48312 = element(t96451, 1.0); Value d_48313 = element(t96451, 2.0);
(void)({ const Value t96452 = p_48302; ({ const Value t96453[] = {X_48311, y_48312, ({ const Value t96454[] = {Value((num(d_48313) * ((-52.0) + (80.0 * num(({ const Value t96455[] = {f3_48309, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96455, uint32_t(3)); }))))))}; call(clk2_47228, undefined, t96454, uint32_t(1)); }), TX(5315), Value(17.0), Value(2.0), N8_48307, Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t96452, NM(685), SITE(62911), t96453, uint32_t(9)); }); });
(void)({ const Value t96456 = p_48302; ({ const Value t96457[] = {X_48311, y_48312, Value(4.4), hub2_48308}; invoke(t96456, NM(267), SITE(62912), t96457, uint32_t(4)); }); });
(void)({ const Value t96458 = p_48302; ({ const Value t96459[] = {X_48311, y_48312, Value(4.4), Value(0.7), TX(5811)}; invoke(t96458, NM(48), SITE(62913), t96459, uint32_t(5)); }); });
return undefined;
}
// back 3308
Value w6840(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48353 = c[0]; Value S37_48354 = c[1]; Value D10_48355 = c[2]; 
Value W9_48356 = TX(5818); Value st4_48357 = made(SHAPE(1139), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_48358 = TX(5819);
(void)({ const Value t96543 = p_48353; ({ const Value t96544[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5820), TX(5266), Value(1.4)}; invoke(t96543, NM(312), SITE(62962), t96544, uint32_t(5)); }); });
(void)({ const Value t96545 = p_48353; ({ const Value t96546[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t96547 = p_48353; ({ const Value t96548[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5821), TX(5822), TX(5823)}; invoke(t96547, NM(622), SITE(62963), t96548, uint32_t(7)); }); }), TX(5824), Value(1.0)}; invoke(t96545, NM(312), SITE(62964), t96546, uint32_t(5)); }); });
for (Walk t96549(listed({Value((-56.0)), Value(56.0)})); t96549.next();) { Value X_48359 = t96549.now();
(void)({ const Value t96550 = p_48353; ({ const Value t96551[] = {X_48359, Value((-6.0)), Value(61.0), TX(725)}; invoke(t96550, NM(267), SITE(62965), t96551, uint32_t(4)); }); });
}
for (Walk t96552(get(self, NM(1194), SITE(62966))); t96552.next();) { const Value t96553 = listOf(t96552.now()); Value X_48360 = element(t96553, 0.0); Value y_48361 = element(t96553, 1.0);
(void)({ const Value t96554 = p_48353; ({ const Value t96555[] = {X_48360, y_48361, Value(27.0), TX(725)}; invoke(t96554, NM(267), SITE(62967), t96555, uint32_t(4)); }); });
}
(void)({ const Value t96556 = p_48353; ({ const Value t96557[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5825), TX(5826), Value(0.8)}; invoke(t96556, NM(84), SITE(62968), t96557, uint32_t(8)); }); });
for (Walk t96558(listed({Value((-1.0)), Value(1.0)})); t96558.next();) { Value s2_48362 = t96558.now();
{
(void)({ const Value t96559 = p_48353; ({ const Value t96560[] = {Value(((num(s2_48362) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5827), TX(5828), Value(0.8)}; invoke(t96559, NM(84), SITE(62969), t96560, uint32_t(8)); }); });
(void)({ const Value t96561 = p_48353; ({ const Value t96562[] = {listed({Value((num(s2_48362) * 22.0)), Value((-66.0)), Value((num(s2_48362) * 14.0)), Value((-72.0)), Value((num(s2_48362) * 14.0)), Value((-69.0)), Value((num(s2_48362) * 7.0)), Value((-69.0)), Value((num(s2_48362) * 7.0)), Value((-63.0)), Value((num(s2_48362) * 14.0)), Value((-63.0)), Value((num(s2_48362) * 14.0)), Value((-60.0))}), Value(0.0), TX(5824)}; invoke(t96561, NM(312), SITE(62970), t96562, uint32_t(3)); }); });
}
}
(void)({ const Value t96563[] = {p_48353, Value((-56.0)), Value((-6.0)), Value(57.0), f6682(D10_48355, TOP13_47250, bodyOf3_47240), made(SHAPE(1188), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t96564 = object(2); copyInto(t96564, st4_48357); t96564->put(NM(4), Value(0.7)); Value{t96564}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_47258, undefined, t96563, uint32_t(6)); });
(void)({ const Value t96565 = p_48353; ({ const Value t96566[] = {get(U2_47239, NM(153), SITE(62971)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_48356}; invoke(t96565, NM(118), SITE(62972), t96566, uint32_t(5)); }); });
(void)({ const Value t96567 = p_48353; ({ const Value t96568[] = {S37_48354, Value(57.0), made(SHAPE(1168), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_48356, W9_48356, W9_48356})})}; invoke(t96567, NM(2585), SITE(62973), t96568, uint32_t(3)); }); });
{ Value r_48363 = get(S37_48354, NM(24), SITE(62974));
for (; ({ Value t96570 = r_48363; less(t96570, get(S37_48354, NM(256), SITE(62975)), 2); }); (void)(r_48363 = add(r_48363, Value(100.0)))) {
{
Value a2_48364 = ({ const Value t96571 = p_48353; ({ const Value t96572[] = {S37_48354, r_48363}; invoke(t96571, NM(1428), SITE(62976), t96572, uint32_t(2)); }); }); double c2_48365 = std::cos(num(a2_48364)); double s2_48366 = std::sin(num(a2_48364));
(void)({ const Value t96573 = p_48353; ({ const Value t96574[] = {TX(5829), Value(2.0), Value((56.0 + (c2_48365 * 57.0))), Value(((-6.0) + (s2_48366 * 57.0))), Value((56.0 + (c2_48365 * 49.0))), Value(((-6.0) + (s2_48366 * 49.0)))}; invoke(t96573, NM(49), SITE(62977), t96574, uint32_t(6)); }); });
}
} }
(void)({ const Value t96575 = p_48353; ({ const Value t96576[] = {S37_48354, Value(40.0), Value(9.0), W9_48356, made(SHAPE(1179), {st4_48357})}; invoke(t96575, NM(2586), SITE(62978), t96576, uint32_t(5)); }); });
(void)({ const Value t96577 = p_48353; ({ const Value t96578[] = {add(TX(5332), get(S37_48354, NM(2587), SITE(62979))), Value(56.0), Value((-24.0)), Value(6.4), W9_48356, made(SHAPE(1169), {Value(48.0)})}; invoke(t96577, NM(118), SITE(62980), t96578, uint32_t(6)); }); });
for (Walk t96579(listed({Value((-56.0)), Value(56.0)})); t96579.next();) { Value X_48367 = t96579.now();
(void)({ const Value t96580 = p_48353; ({ const Value t96581[] = {Value((num(X_48367) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5830), TX(5288), Value(0.9)}; invoke(t96580, NM(304), SITE(62981), t96581, uint32_t(8)); }); });
}
(void)({ const Value t96582 = get(self, NM(1194), SITE(62982)); ({ const Value t96583[] = {Value(function(w6841, "", 2, {clk2_47228, p_48353, W9_48356, dim15_48358}, 2))}; invoke(t96582, NM(21), SITE(62983), t96583, uint32_t(1)); }); });
return undefined;
}
// back 3469
Value w6857(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47228 = c.fn->held_()[0]; const Value figured_47258 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2];  Value p_48472 = c[0]; Value S37_48473 = c[1]; Value D10_48474 = c[2]; 
Value W9_48475 = TX(5850); Value st4_48476 = made(SHAPE(1139), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t96789 = p_48472; ({ const Value t96790[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t96791 = p_48472; ({ const Value t96792[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5654), TX(5851), TX(582)}; invoke(t96791, NM(622), SITE(63107), t96792, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t96789, NM(312), SITE(63108), t96790, uint32_t(5)); }); });
(void)({ const Value t96793 = p_48472; ({ const Value t96794[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5521), TX(5266), Value(1.2)}; invoke(t96793, NM(312), SITE(63109), t96794, uint32_t(5)); }); });
Value top3_48477 = f6685(Value(240.0), U2_47239); double every2_48478 = (less(top3_48477, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_48479 = 0.0;
for (; ({ double t96796 = k_48479; (t96796 <= (num(top3_48477) / 2.0)); }); (k_48479 = (k_48479 + 1.0))) {
if (truthy(Jmod(k_48479, 5.0))) {
{
Value a2_48480 = ({ const Value t96797[] = {Value(((-110.0) + ((440.0 * k_48479) / num(top3_48477))))}; call(clk2_47228, undefined, t96797, uint32_t(1)); }); double c2_48481 = std::cos(num(a2_48480)); double s2_48482 = std::sin(num(a2_48480));
(void)({ const Value t96798 = p_48472; ({ const Value t96799[] = {TX(5852), Value(0.7), Value(((-62.0) + (c2_48481 * 57.0))), Value((14.0 + (s2_48482 * 57.0))), Value(((-62.0) + (c2_48481 * 53.0))), Value((14.0 + (s2_48482 * 53.0)))}; invoke(t96798, NM(49), SITE(63110), t96799, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96800[] = {p_48472, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1202), {Value((-110.0)), Value(110.0), Value(6.4), st4_48476, Value(every2_48478), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_47258, undefined, t96800, uint32_t(6)); });
(void)({ const Value t96801 = p_48472; ({ const Value t96802[] = {get(U2_47239, NM(153), SITE(63111)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_48475}; invoke(t96801, NM(118), SITE(63112), t96802, uint32_t(5)); }); });
{ double r_48483 = 0.0;
for (; ({ double t96804 = r_48483; less(Value(t96804), get(S37_48473, NM(256), SITE(63113)), 2); }); (void)(r_48483 = (r_48483 + 100.0))) {
if (truthy(Jmod(r_48483, 500.0))) {
{
Value a2_48484 = ({ const Value t96805 = p_48472; ({ const Value t96806[] = {S37_48473, Value(r_48483)}; invoke(t96805, NM(1428), SITE(63114), t96806, uint32_t(2)); }); }); double c2_48485 = std::cos(num(a2_48484)); double s2_48486 = std::sin(num(a2_48484));
(void)({ const Value t96807 = p_48472; ({ const Value t96808[] = {TX(5852), Value(0.7), Value((62.0 + (c2_48485 * 57.0))), Value((14.0 + (s2_48486 * 57.0))), Value((62.0 + (c2_48485 * 53.0))), Value((14.0 + (s2_48486 * 53.0)))}; invoke(t96807, NM(49), SITE(63115), t96808, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t96809 = p_48472; ({ const Value t96810[] = {S37_48473, Value(57.0), made(SHAPE(1168), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_48475, W9_48475, W9_48475})})}; invoke(t96809, NM(2585), SITE(63116), t96810, uint32_t(3)); }); });
(void)({ const Value t96811 = p_48472; ({ const Value t96812[] = {S37_48473, get(S37_48473, NM(24), SITE(63117)), get(S37_48473, NM(256), SITE(63118)), Value(47.6), Value(2.2), TX(5853)}; invoke(t96811, NM(1050), SITE(63119), t96812, uint32_t(6)); }); });
(void)({ const Value t96813 = p_48472; ({ const Value t96814[] = {S37_48473, Value(40.0), Value(8.4), W9_48475, made(SHAPE(1179), {st4_48476})}; invoke(t96813, NM(2586), SITE(63120), t96814, uint32_t(5)); }); });
(void)({ const Value t96815 = p_48472; ({ const Value t96816[] = {add(add(TX(5283), get(S37_48473, NM(2587), SITE(63121))), TX(2764)), Value(62.0), Value((-7.0)), Value(6.0), W9_48475, made(SHAPE(1169), {Value(46.0)})}; invoke(t96815, NM(118), SITE(63122), t96816, uint32_t(6)); }); });
(void)({ const Value t96817 = get(self, NM(1194), SITE(63123)); ({ const Value t96818[] = {Value(function(w6858, "", 2, {clk2_47228, p_48472, W9_48475, st4_48476}, 2))}; invoke(t96817, NM(21), SITE(63124), t96818, uint32_t(1)); }); });
return undefined;
}
// function 4161
Value w6870(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_48540 = c.fn->held_()[0];  Value k_48541 = c[0]; 
return Value(equal(get(element(G.DOOMED_123, k_48541), NM(1074), SITE(63215)), place9_48540));
}
// heat 4200
Value w6875(const Call& c) { (void)c;     Value p_48556 = c[0]; Value x_48557 = c[1]; Value y_48558 = c[2]; Value h4_48559 = c[3]; Value c2_48560 = c[4]; Value w_48561 = c[5]; 
double q2_48562 = (num(h4_48559) / 2.0);
(void)({ const Value t96984 = p_48556; ({ const Value t96985[] = {c2_48560, w_48561, x_48557, Value((num(y_48558) - q2_48562)), x_48557, add(y_48558, Value((q2_48562 * 0.3)))}; invoke(t96984, NM(49), SITE(63221), t96985, uint32_t(6)); }); });
(void)({ const Value t96986 = p_48556; ({ const Value t96987[] = {c2_48560, w_48561, x_48557, Value((num(y_48558) - (q2_48562 * 0.8))), add(x_48557, Value((q2_48562 * 0.5))), Value((num(y_48558) - (q2_48562 * 0.8)))}; invoke(t96986, NM(49), SITE(63222), t96987, uint32_t(6)); }); });
(void)({ const Value t96988 = p_48556; ({ const Value t96989[] = {c2_48560, w_48561, x_48557, Value((num(y_48558) - (q2_48562 * 0.3))), add(x_48557, Value((q2_48562 * 0.5))), Value((num(y_48558) - (q2_48562 * 0.3)))}; invoke(t96988, NM(49), SITE(63223), t96989, uint32_t(6)); }); });
(void)({ const Value t96990 = p_48556; ({ const Value t96991[] = {x_48557, add(y_48558, Value((q2_48562 * 0.35))), Value((q2_48562 * 0.26)), c2_48560}; invoke(t96990, NM(267), SITE(63224), t96991, uint32_t(4)); }); });
for (Walk t96992(listed({Value((-1.0)), Value(1.0)})); t96992.next();) { Value m3_48563 = t96992.now();
(void)({ const Value t96993 = p_48556; ({ const Value t96994[] = {c2_48560, w_48561, add(x_48557, Value(((num(m3_48563) * q2_48562) * 0.45))), add(y_48558, Value((q2_48562 * 0.55))), add(x_48557, Value(((num(m3_48563) * q2_48562) * 0.75))), add(y_48558, Value((q2_48562 * 0.4))), add(x_48557, Value((num(m3_48563) * q2_48562))), add(y_48558, Value((q2_48562 * 0.55)))}; invoke(t96993, NM(49), SITE(63225), t96994, uint32_t(8)); }); });
}
(void)({ const Value t96995 = p_48556; ({ const Value t96996[] = {c2_48560, w_48561, Value((num(x_48557) - q2_48562)), add(y_48558, Value(q2_48562)), Value((num(x_48557) - (q2_48562 * 0.5))), add(y_48558, Value((q2_48562 * 0.82))), x_48557, add(y_48558, Value(q2_48562)), add(x_48557, Value((q2_48562 * 0.5))), add(y_48558, Value((q2_48562 * 0.82))), add(x_48557, Value(q2_48562)), add(y_48558, Value(q2_48562))}; invoke(t96995, NM(49), SITE(63226), t96996, uint32_t(12)); }); });
return undefined;
}
// screw 4561
Value w6914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48835 = c[0]; Value py2_48836 = c[1]; Value r_48837 = c[2]; Value t97413 = c[3]; if (t97413.undef()) t97413 = Value(0.6); Value a2_48838 = t97413; 
(void)({ const Value t97414 = self; ({ const Value t97415[] = {px3_48835, py2_48836, r_48837, ({ const Value t97416 = self; ({ const Value t97417[] = {px3_48835, py2_48836, r_48837}; invoke(t97416, NM(1760), SITE(63515), t97417, uint32_t(3)); }); })}; invoke(t97414, NM(267), SITE(63516), t97415, uint32_t(4)); }); });
(void)({ const Value t97418 = self; ({ const Value t97419[] = {TX(5879), Value((num(r_48837) * 0.32)), Value((num(px3_48835) - ((std::cos(num(a2_48838)) * num(r_48837)) * 0.7))), Value((num(py2_48836) - ((std::sin(num(a2_48838)) * num(r_48837)) * 0.7))), add(px3_48835, Value(((std::cos(num(a2_48838)) * num(r_48837)) * 0.7))), add(py2_48836, Value(((std::sin(num(a2_48838)) * num(r_48837)) * 0.7)))}; invoke(t97418, NM(49), SITE(63517), t97419, uint32_t(6)); }); });
return undefined;
}
// line 4790
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_49020 = c[0]; Value w_49021 = c[1]; Value q2_49022 = restArgs(c, 2); 
if (truthy(({ const bool t97760 = equal(Value(kindOf(c2_49020)), TX(130)); !t97760 ? Value(t97760) : ({ const Value t97759 = get(self, NM(36), SITE(63749)); truthy(t97759) ? t97759 : Value(less(get(({ const Value t97758[] = {c2_49020}; call(G.hue_141, undefined, t97758, uint32_t(1)); }), NM(210), SITE(63750)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t97761 = array(3); t97761->push(({ const Value t97762 = self; ({ const Value t97763[] = {c2_49020}; invoke(t97762, NM(167), SITE(63751), t97763, uint32_t(1)); }); })); t97761->push(w_49021); spread(t97761, q2_49022); const Value t97761r = call(superGet(HOMECLASS, NM(49), false, self), self, t97761->a, uint32_t(t97761->n)); keep(t97761); t97761r; });
}
return undefined;
}
// bowl 4832
Value w6953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49064 = c[0]; Value py2_49065 = c[1]; Value r_49066 = c[2]; Value c0_49067 = c[3]; Value c1_49068 = c[4]; 
Value h4_49069 = ({ const Value t97833[] = {c0_49067}; call(G.hue_141, undefined, t97833, uint32_t(1)); });
if ((less(get(h4_49069, NM(210), SITE(63792)), Value(0.5), 0) && !truthy(({ const Value t97836 = ({ const Value t97835 = ({ const Value t97834 = get(self, NM(208), SITE(63793)); !truthy(t97834) ? t97834 : Value(less(get(h4_49069, NM(78), SITE(63794)), Value(0.5), 1)); }); !truthy(t97835) ? t97835 : Value(less(get(h4_49069, NM(210), SITE(63795)), Value(0.1), 1)); }); !truthy(t97836) ? t97836 : Value(less(r_49066, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t97839 = ({ const Value t97838 = self; Value t97837 = get(t97838, NM(36), SITE(63796)); if (!truthy(t97837)) { t97837 = Value(array()); set(t97838, NM(36), t97837, SITE(63797)); } t97837; }); ({ const Value t97840[] = {listed({px3_49064, py2_49065, r_49066})}; invoke(t97839, NM(2), SITE(63798), t97840, uint32_t(1)); }); });
(void)({ const bool t97841 = true; set(self, NM(2610), Value(t97841), SITE(63799)); t97841; });
Value n3_49070 = ({ const Value t97845 = get(self, NM(208), SITE(63800)); truthy(t97845) ? t97845 : ({ const Value t97842[] = {({ const Value t97843[] = {c0_49067, ({ const Value t97844 = get(self, NM(153), SITE(63801)); truthy(t97844) ? t97844 : TX(5890); }), Value((less(get(h4_49069, NM(78), SITE(63802)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_144, undefined, t97843, uint32_t(3)); }), TX(453), Value(0.2)}; call(G.toward_144, undefined, t97842, uint32_t(3)); }); });
(void)({ const Value t97846[] = {px3_49064, py2_49065, r_49066, n3_49070, ({ const Value t97847[] = {n3_49070, TX(453), Value(0.17)}; call(G.toward_144, undefined, t97847, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(841), false, self), self, t97846, uint32_t(5)); });
(void)({ const bool t97848 = false; set(self, NM(2610), Value(t97848), SITE(63803)); t97848; });
return undefined;
}
// arc 6031
Value w7048(const Call& c) { (void)c;     Value p_49563 = c[0]; Value S37_49564 = c[1]; Value col_49565 = c[2]; 
{ double i_49566 = 0.0;
for (; (i_49566 < 50.0); (i_49566 = (i_49566 + 1.0))) {
{
Value c2_49567 = ({ const Value t99633[] = {Value(({ double t99634 = ((i_49566 + 0.5) / 50.0); (t99634 * num(get(S37_49564, NM(256), SITE(64925)))); }))}; call(col_49565, undefined, t99633, uint32_t(1)); });
if (truthy(c2_49567)) {
(void)({ const Value t99635 = p_49563; ({ const Value t99636[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_49567, add(({ const Value t99637 = p_49563; ({ const Value t99638[] = {S37_49564, Value(({ double t99639 = (i_49566 / 50.0); (t99639 * num(get(S37_49564, NM(256), SITE(64926)))); }))}; invoke(t99637, NM(1428), SITE(64927), t99638, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t99640 = p_49563; ({ const Value t99641[] = {S37_49564, Value(({ double t99642 = ((i_49566 + 1.0) / 50.0); (t99642 * num(get(S37_49564, NM(256), SITE(64928)))); }))}; invoke(t99640, NM(1428), SITE(64929), t99641, uint32_t(2)); }); })) - 0.012))}; invoke(t99635, NM(48), SITE(64930), t99636, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 6557
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49818 = c[0]; Value S37_49819 = c[1]; Value D10_49820 = c[2]; 
(void)({ const Value t100379 = p_49818; ({ const Value t100380[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t100381 = p_49818; ({ const Value t100382[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100381, NM(605), SITE(65429), t100382, uint32_t(3)); }); })}; invoke(t100379, NM(84), SITE(65430), t100380, uint32_t(6)); }); });
(void)({ const Value t100383 = p_49818; ({ const Value t100384[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5447)}; invoke(t100383, NM(84), SITE(65431), t100384, uint32_t(6)); }); });
(void)({ const Value t100385 = p_49818; ({ const Value t100386[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6370), TX(6371), Value(9.0)}; invoke(t100385, NM(788), SITE(65432), t100386, uint32_t(8)); }); });
(void)({ const Value t100387 = p_49818; ({ const Value t100388[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6372), TX(6373), Value(1.2)}; invoke(t100387, NM(84), SITE(65433), t100388, uint32_t(8)); }); });
(void)({ const Value t100389[] = {Value(38.0), Value(function(w7116, "", 2, {p_49818, S37_49819, self}, 2))}; call(G.rowOf_167, undefined, t100389, uint32_t(2)); });
double n3_49821 = ({ Value t100390 = get(S37_49819, NM(256), SITE(65434)); (num(t100390) / num(get(S37_49819, NM(2607), SITE(65435)))); }); Value e_49822 = ({ const Value t100391 = p_49818; ({ const Value t100392[] = {S37_49819, Value((280.0 / n3_49821)), Value(8.0), Value(0.85)}; invoke(t100391, NM(336), SITE(65436), t100392, uint32_t(4)); }); });
{ Value i_49825 = Value(0.0);
for (; less(i_49825, Value(n3_49821), 2); (void)(i_49825 = add(i_49825, e_49822))) {
(void)({ const Value t100394 = p_49818; ({ const Value t100395[] = {Value(toStr(Value(({ double t100397 = ({ Value t100396 = i_49825; (num(t100396) * num(get(S37_49819, NM(2607), SITE(65437)))); }); (t100397 / num(get(S37_49819, NM(2587), SITE(65438)))); })))), ({ const Value t100398[] = {({ const Value t100399 = self; ({ const Value t100400[] = {Value((num(i_49825) / n3_49821))}; invoke(t100399, NM(122), SITE(65439), t100400, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_128, undefined, t100398, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t100402 = ({ Value t100401 = i_49825; (num(t100401) * num(get(S37_49819, NM(2607), SITE(65440)))); }); less(Value(t100402), get(S37_49819, NM(24), SITE(65441)), 3); }) ? TX(6362) : TX(6374)), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t100394, NM(39), SITE(65442), t100395, uint32_t(6)); }); });
} }
(void)({ const Value t100403 = p_49818; ({ const Value t100404[] = {TX(6375), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t100403, NM(49), SITE(65443), t100404, uint32_t(6)); }); });
(void)({ const Value t100405 = p_49818; ({ const Value t100406[] = {TX(6375), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t100405, NM(49), SITE(65444), t100406, uint32_t(6)); }); });
{ double i_49826 = 0.0;
for (; (i_49826 < 7.0); (i_49826 = (i_49826 + 1.0))) {
(void)({ const Value t100408 = p_49818; ({ const Value t100409[] = {Value(((-138.0) + (i_49826 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t100410 = p_49818; ({ const Value t100411[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6376), TX(6080)}; invoke(t100410, NM(622), SITE(65445), t100411, uint32_t(6)); }); }), TX(5683)}; invoke(t100408, NM(84), SITE(65446), t100409, uint32_t(7)); }); });
} }
return undefined;
}
// back 6724
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49896 = c[0]; Value S37_49897 = c[1]; 
(void)({ const Value t100626 = p_49896; ({ const Value t100627[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4132), TX(5632), Value(1.4)}; invoke(t100626, NM(84), SITE(65601), t100627, uint32_t(8)); }); });
(void)({ const Value t100628 = p_49896; ({ const Value t100629[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6411), TX(6412)}; invoke(t100628, NM(84), SITE(65602), t100629, uint32_t(7)); }); });
(void)({ const Value t100630 = self; ({ const Value t100631[] = {p_49896, S37_49897, Value(function(w7133, "", 1, {S37_49897}, 2))}; invoke(t100630, NM(202), SITE(65603), t100631, uint32_t(3)); }); });
(void)({ const Value t100632 = p_49896; ({ const Value t100633[] = {S37_49897, Value(104.0), Value(10.5), TX(6413), made(SHAPE(1242), {({ Obj* t100634 = object(2); copyInto(t100634, G.SQUARE_161); t100634->put(NM(160), Value(0.13)); Value{t100634}; }), TX(6367), Value(((({ Value t100635 = get(S37_49897, NM(256), SITE(65604)); (num(t100635) / num(get(S37_49897, NM(2607), SITE(65605)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t100632, NM(2586), SITE(65606), t100633, uint32_t(5)); }); });
(void)({ const Value t100636 = p_49896; ({ const Value t100637[] = {add(TX(5332), get(S37_49897, NM(2587), SITE(65607))), Value(0.0), Value((-23.0)), Value(7.8), TX(6414)}; invoke(t100636, NM(118), SITE(65608), t100637, uint32_t(5)); }); });
(void)({ const Value t100638 = p_49896; ({ const Value t100639[] = {TX(5242), Value((-123.0)), Value(74.0), Value(7.6), TX(6414), made(SHAPE(1243), {Value(0.0)})}; invoke(t100638, NM(118), SITE(65609), t100639, uint32_t(6)); }); });
(void)({ const Value t100640 = p_49896; ({ const Value t100641[] = {TX(5239), Value(18.0), Value(74.0), Value(7.6), TX(6414)}; invoke(t100640, NM(118), SITE(65610), t100641, uint32_t(5)); }); });
(void)({ const Value t100642 = p_49896; ({ const Value t100643[] = {TX(6415), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t100642, NM(49), SITE(65611), t100643, uint32_t(6)); }); });
return undefined;
}
// function 7077
Value w7163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_50086 = c.fn->held_()[0]; const Value c2_50091 = c.fn->held_()[1]; const Value s2_50089 = c.fn->held_()[2]; const Value face5_50088 = c.fn->held_()[3]; const Value D10_50083 = c.fn->held_()[4]; const Value S37_50084 = c.fn->held_()[5];  Value k_50092 = c[0]; 
(void)({ const Value t101138 = add(({ const Value t101137 = n3_50086; truthy(t101137) ? t101137 : TX(6422); }), TX(6423)); set(c2_50091, NM(37), t101138, SITE(66173)); t101138; });
(void)({ const double t101140 = ({ double t101139 = Jmax(2.0, (5.0 * num(k_50092))); (t101139 * num(get(s2_50089, NM(253), SITE(66174)))); }); set(c2_50091, NM(25), Value(t101140), SITE(66175)); t101140; });
Value p_50093 = ({ const Value t101141[] = {c2_50091, k_50092, n3_50086, face5_50088}; construct(G.Glow_145, t101141, uint32_t(4)); });
(void)({ const Value t101142 = get(self, NM(581), SITE(66176)); set(p_50093, NM(327), t101142, SITE(66177)); t101142; });
(void)({ const Value t101143 = get(self, NM(2448), SITE(66178)); set(p_50093, NM(2183), t101143, SITE(66179)); t101143; });
(void)({ const Value t101144 = get(D10_50083, NM(657), SITE(66180)); ({ const Value t101145[] = {D10_50083, p_50093, S37_50084, self}; invoke(t101144, NM(242), SITE(66181), t101145, uint32_t(4)); }); });
return undefined;
}
// function 7884
Value w7264(const Call& c) { (void)c;     Value c3_50514 = c[0]; 
return Value((equal(get(c3_50514, NM(87), SITE(66909)), TX(5212)) && less(get(c3_50514, NM(165), SITE(66910)), Value(7.4), 3)));
}
// function 7922
Value w7269(const Call& c) { (void)c;   const Value n3_50527 = c.fn->held_()[0]; const Value D10_50526 = c.fn->held_()[1];  Value c2_50535 = c[0]; Value j_50536 = c[1]; 
return ({ const bool t101974 = !equal(j_50536, n3_50527); !t101974 ? Value(t101974) : ({ const Value t101973 = ({ const Value t101968 = ({ const Value t101967 = get(c2_50535, NM(2042), SITE(66969)); truthy(t101967) ? t101967 : Value(equal(get(c2_50535, NM(87), SITE(66970)), TX(6492))); }); truthy(t101968) ? t101968 : get(c2_50535, NM(723), SITE(66971)); }); truthy(t101973) ? t101973 : Value(({ double t101972 = ({ double t101971 = ({ Value t101969 = get(c2_50535, NM(7), SITE(66972)); (num(t101969) - num(get(D10_50526, NM(7), SITE(66973)))); }); Jhypot(t101971, ({ Value t101970 = get(c2_50535, NM(8), SITE(66974)); (num(t101970) - num(get(D10_50526, NM(8), SITE(66975)))); })); }); (t101972 > (num(get(D10_50526, NM(165), SITE(66976))) * 0.95)); })); }); });
}
// function 8113
Value w7292(const Call& c) { (void)c;   const Value l_50628 = c.fn->held_()[0]; Box* n3_50629 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50628, ({ const double t102236 = num(n3_50629->v); n3_50629->v = Value((t102236 + 1.0)); t102236; }));
}
// keep4 8469
Value f7327(Value k_50867, Value f3_50868) { 
Value o_50869 = ({ const Value t102840 = element(global(NM(2354), SITE(67827)), k_50867); ({ const Value t102841[] = {global(NM(2354), SITE(67828))}; invoke(t102840, NM(1864), SITE(67829), t102841, uint32_t(1)); }); });
(void)({ Value t102843 = global(NM(2354), SITE(67830)); ({ const Value t102842 = Value(function(w7328, "", 0, {o_50869, f3_50868}, 2)); put(t102843, k_50867, t102842); t102842; }); });
return undefined;
}
// function 8471
Value w7328(const Call& c) { (void)c;   const Value o_50869 = c.fn->held_()[0]; const Value f3_50868 = c.fn->held_()[1];  Value a2_50870 = restArgs(c, 0); 
(void)({ Arr* t102844 = array(1); spread(t102844, a2_50870); const Value t102844r = call(o_50869, undefined, t102844->a, uint32_t(t102844->n)); keep(t102844); t102844r; });
{ try {
(void)({ const Value t102846[] = {({ const Value t102849 = ({ const Value t102847 = a2_50870; ({ const Value t102848[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t102847, NM(16), SITE(67831), t102848, uint32_t(1)); }); }); ({ const Value t102850[] = {TX(249)}; invoke(t102849, NM(17), SITE(67832), t102850, uint32_t(1)); }); })}; call(f3_50868, undefined, t102846, uint32_t(1)); });
}
 catch (Thrown& t102845) { (void)t102845; 
} }
return undefined;
}
// function 8640
Value w7355(const Call& c) { (void)c;   const Value b_50932 = c.fn->held_()[0]; const Value a2_50934 = c.fn->held_()[1]; const Value i_50933 = c.fn->held_()[2];  Value v_50935 = c[0]; 
return Value((less(v_50935, b_50932, 2) && less(v_50935, ({ const Value t103106 = element(a2_50934, (num(i_50933) - 1.0)); truthy(t103106) ? t103106 : Value(0.0); }), 1)));
}
// ma 9715
Value w7475(const Call& c) { (void)c;     Value p_51555 = c[0]; 
return ({ const Value t104302 = Value((num(p_51555) * 7.56)); ({ const Value t104303[] = {Value(2.0)}; invoke(t104302, NM(201), SITE(68992), t104303, uint32_t(1)); }); });
}
// scale 11823
Value w7581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51908 = c[0]; Value b_51909 = c[1]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)(G.kx_501 = Value((num(G.kx_501) * num(a2_51908))));
(void)(G.ky_502 = Value((num(G.ky_502) * num(b_51909))));
(void)({ const Value t104789 = get(G.P3_491, NM(182), SITE(69336)); ({ const Value t104790[] = {self, a2_51908, b_51909}; invoke(t104789, NM(242), SITE(69337), t104790, uint32_t(3)); }); });
return undefined;
}
// schnucken 12969
Value w7664(const Call& c) { (void)c;     Value K_52422 = c[0]; Value q2_52423 = c[1]; Value T5_52424 = c[2]; 
(void)({ const Value t105971 = K_52422; ({ const Value t105972[] = {q2_52423, TX(1581), made(SHAPE(1290), {Value((11.0 + double(i32((num(({ const Value t105973 = T5_52424; ({ const Value t105974[] = {Value(2.0)}; invoke(t105973, NM(165), SITE(70216), t105974, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6589), TX(6590)}), listed({TX(6591), TX(6592)}), listed({TX(6593), TX(6590)})})})}; invoke(t105971, NM(1487), SITE(70217), t105972, uint32_t(3)); }); });
if (less(get(get(K_52422, NM(198), SITE(70218)), NM(383), SITE(70219)), Value((-3.0)), 1)) {
{
Value X_52425 = ({ Value t105977 = add(get(T5_52424, NM(122), SITE(70220)), Value(21.0)); add(t105977, Value((4.0 * num(({ const Value t105975 = T5_52424; ({ const Value t105976[] = {Value(3.0)}; invoke(t105975, NM(165), SITE(70221), t105976, uint32_t(1)); }); }))))); });
(void)({ const Value t105978 = K_52422; ({ const Value t105979[] = {X_52425, get(T5_52424, NM(146), SITE(70222)), made(SHAPE(1291), {TX(6594), TX(6595), TX(1084), TX(647), Value(2.0), TX(6596), TX(1283), TX(88), Value((-1.0))})}; invoke(t105978, NM(164), SITE(70223), t105979, uint32_t(3)); }); });
(void)({ const Value t105980 = K_52422; ({ const Value t105981[] = {TX(858), Value(({ double t105983 = (num(X_52425) - 3.0); (t105983 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t105982 = (num(get(K_52422, NM(161), SITE(70224))) * 0.07); add(Value(t105982), get(q2_52423, NM(148), SITE(70225))); }))))))); })), get(T5_52424, NM(146), SITE(70226)), made(SHAPE(1292), {TX(6597), Value((num(get(K_52422, NM(161), SITE(70227))) * 3.0))})}; invoke(t105980, NM(1090), SITE(70228), t105981, uint32_t(4)); }); });
}
}
return undefined;
}
// at15 13544
double f7717(Value p_52692, Value l_52687, Value T5_52688) { 
return ({ double t106698 = ({ Value t106697 = get(p_52692, NM(7), SITE(70620)); (num(t106697) - num(get(element(l_52687, 0.0), NM(7), SITE(70621)))); }); (t106698 / num(get(T5_52688, NM(270), SITE(70622)))); });
}
// shop 14430
Value w7850(const Call& c) { Globals& G = *now_; (void)c;     Value K_53279 = c[0]; Value i_53280 = c[1]; Value B13_53281 = c[2]; Value T5_53282 = c[3]; 
Value P16_53283 = get(T5_53282, NM(797), SITE(71613));
(void)({ const Value t108273 = B13_53281; ({ const Value t108274[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t108275[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P16_53283, undefined, t108275, uint32_t(1)); })}; invoke(t108273, NM(250), SITE(71614), t108274, uint32_t(5)); }); });
(void)({ const Value t108276 = B13_53281; ({ const Value t108277[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t108278[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P16_53283, undefined, t108278, uint32_t(1)); })}; invoke(t108276, NM(250), SITE(71615), t108277, uint32_t(5)); }); });
(void)({ const Value t108279 = B13_53281; ({ const Value t108280[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t108281 = K_53279; ({ const Value t108282[] = {({ const Value t108283 = K_53279; ({ const Value t108284[] = {({ const Value t108285[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P16_53283, undefined, t108285, uint32_t(1)); }), G.WARM6_684, Value((0.6 * num(get(get(K_53279, NM(198), SITE(71616)), NM(230), SITE(71617)))))}; invoke(t108283, NM(269), SITE(71618), t108284, uint32_t(3)); }); })}; invoke(t108281, NM(268), SITE(71619), t108282, uint32_t(1)); }); })}; invoke(t108279, NM(250), SITE(71620), t108280, uint32_t(5)); }); });
if (less(get(B13_53281, NM(270), SITE(71621)), Value(5.0), 1)) {
(void)({ const Value t108286 = B13_53281; ({ const Value t108287[] = {({ Arr* t108288 = array(2); t108288->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t108288, ({ const Value t108289 = global(NM(181), SITE(71622)); ({ const Value t108290[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w7851, "", 2, {}, 2))}; invoke(t108289, NM(139), SITE(71623), t108290, uint32_t(2)); }); })); Value{t108288}; }), Value(0.8), Value(0.5)}; invoke(t108286, NM(281), SITE(71624), t108287, uint32_t(3)); }); });
}
(void)({ const Value t108291 = B13_53281; ({ const Value t108292[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t108293[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P16_53283, undefined, t108293, uint32_t(1)); })}; invoke(t108291, NM(250), SITE(71625), t108292, uint32_t(5)); }); });
(void)({ const Value t108294 = B13_53281; ({ const Value t108295[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t108296[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P16_53283, undefined, t108296, uint32_t(1)); })}; invoke(t108294, NM(250), SITE(71626), t108295, uint32_t(5)); }); });
if (less(get(B13_53281, NM(270), SITE(71627)), Value(6.0), 1)) {
(void)({ const Value t108297 = B13_53281; ({ const Value t108298[] = {({ const Value t108299 = global(NM(181), SITE(71628)); ({ const Value t108300[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w7852, "", 2, {}, 2))}; invoke(t108299, NM(139), SITE(71629), t108300, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t108297, NM(281), SITE(71630), t108298, uint32_t(3)); }); });
}
(void)({ const Value t108301 = T5_53282; ({ const Value t108302[] = {B13_53281}; invoke(t108301, NM(451), SITE(71631), t108302, uint32_t(1)); }); });
(void)({ const Value t108303 = B13_53281; ({ const Value t108304[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t108305 = K_53279; ({ const Value t108306[] = {({ const Value t108307 = K_53279; ({ const Value t108308[] = {({ const Value t108309[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P16_53283, undefined, t108309, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K_53279, NM(198), SITE(71632)), NM(230), SITE(71633)))))}; invoke(t108307, NM(269), SITE(71634), t108308, uint32_t(3)); }); })}; invoke(t108305, NM(268), SITE(71635), t108306, uint32_t(1)); }); })}; invoke(t108303, NM(250), SITE(71636), t108304, uint32_t(5)); }); });
(void)({ const Value t108310 = B13_53281; ({ const Value t108311[] = {TX(154), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t108312 = K_53279; ({ const Value t108313[] = {(less(get(get(K_53279, NM(198), SITE(71639)), NM(230), SITE(71640)), Value(0.3), 1) ? get(T5_53282, NM(1014), SITE(71637)) : ({ const Value t108314[] = {get(T5_53282, NM(1014), SITE(71638))}; call(P16_53283, undefined, t108314, uint32_t(1)); }))}; invoke(t108312, NM(268), SITE(71641), t108313, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108310, NM(39), SITE(71642), t108311, uint32_t(7)); }); });
return undefined;
}
// q2 14811
Value f7873(Value l_53389, Value f3_53390, Value c2_53382, Value x_53376, Value m3_53378, Value y_53377) { 
(void)({ const Value t108521 = c2_53382; invoke(t108521, NM(186), SITE(71772), nullptr, uint32_t(0)); });
(void)({ const Value t108522 = l_53389; ({ const Value t108523[] = {Value(function(w7874, "", 2, {c2_53382, x_53376, m3_53378, y_53377}, 2))}; invoke(t108522, NM(21), SITE(71773), t108523, uint32_t(1)); }); });
(void)({ const Value t108524 = c2_53382; invoke(t108524, NM(191), SITE(71774), nullptr, uint32_t(0)); });
(void)({ const Value t108525 = f3_53390; set(c2_53382, NM(27), t108525, SITE(71775)); t108525; });
(void)({ const Value t108526 = c2_53382; invoke(t108526, NM(188), SITE(71776), nullptr, uint32_t(0)); });
(void)({ const Value t108527 = c2_53382; invoke(t108527, NM(190), SITE(71777), nullptr, uint32_t(0)); });
return undefined;
}
// snowpoles 16159
Value w7973(const Call& c) { (void)c;     Value K_54072 = c[0]; Value q2_54073 = c[1]; Value T5_54074 = c[2]; 
const Value t110656 = K_54072; needObject(t110656); Value c2_54075 = get(t110656, NM(167), SITE(73357)); const Value t110657 = T5_54074; needObject(t110657); Value m3_54076 = get(t110657, NM(270), SITE(73358));
{ double j_54077 = 0.0;
for (; (j_54077 < 12.0); (j_54077 = (j_54077 + 1.0))) {
{
const Value t110662 = listOf(({ const Value t110659 = T5_54074; ({ const Value t110660[] = {({ Value t110661 = get(q2_54073, NM(78), SITE(73359)); add(t110661, Value(((j_54077 - 6.0) * 12.0))); })}; invoke(t110659, NM(54), SITE(73360), t110660, uint32_t(1)); }); })); Value x_54078 = element(t110662, 0.0); Value y_54079 = element(t110662, 1.0);
(void)({ const double t110663 = Jmax(1.2, (0.09 * num(m3_54076))); set(c2_54075, NM(189), Value(t110663), SITE(73361)); t110663; });
{ double e_54080 = 0.0;
for (; (e_54080 < 5.0); (e_54080 = (e_54080 + 1.0))) {
{
(void)({ const Value t110667 = ({ const Value t110665 = T5_54074; ({ const Value t110666[] = {(truthy(double(i32(e_54080) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t110665, NM(188), SITE(73362), t110666, uint32_t(1)); }); }); set(c2_54075, NM(185), t110667, SITE(73363)); t110667; });
(void)({ const Value t110668 = c2_54075; invoke(t110668, NM(186), SITE(73364), nullptr, uint32_t(0)); });
(void)({ const Value t110669 = c2_54075; ({ const Value t110670[] = {x_54078, Value((num(y_54079) - ((e_54080 * 0.6) * num(m3_54076))))}; invoke(t110669, NM(193), SITE(73365), t110670, uint32_t(2)); }); });
(void)({ const Value t110671 = c2_54075; ({ const Value t110672[] = {x_54078, Value((num(y_54079) - (((e_54080 + 1.0) * 0.6) * num(m3_54076))))}; invoke(t110671, NM(192), SITE(73366), t110672, uint32_t(2)); }); });
(void)({ const Value t110673 = c2_54075; invoke(t110673, NM(190), SITE(73367), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// containers 16725
Value w8001(const Call& c) { Globals& G = *now_; (void)c;     Value K_54289 = c[0]; Value i_54290 = c[1]; Value T5_54291 = c[2]; 
Value R5_54292 = ({ const Value t111249[] = {K_54289}; call(G.river2_727, undefined, t111249, uint32_t(1)); }); Value y_54293 = ({ const Value t111250 = K_54289; ({ const Value t111251[] = {add((truthy(R5_54292) ? get(R5_54292, NM(454), SITE(73769)) : Value(0.0)), Value(5.5)), get(i_54290, NM(146), SITE(73770))}; invoke(t111250, NM(329), SITE(73771), t111251, uint32_t(2)); }); }); Value P16_54294 = f140(K_54289, ({ Obj* t111252 = object(2); copyInto(t111252, T5_54291); t111252->put(NM(8), y_54293); Value{t111252}; }), undefined); Value BOX6_54295 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t111253 = P16_54294; ({ const Value t111254[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t111253, NM(84), SITE(73772), t111254, uint32_t(5)); }); });
{ double e_54297 = 0.0;
for (; (e_54297 < 26.0); (e_54297 = (e_54297 + 1.0))) {
{
double a2_54298 = ((-240.0) + (e_54297 * 18.5)); double hh_54299 = (1.0 + double(i32((num(({ const Value t111256 = T5_54291; ({ const Value t111257[] = {Value(5.0), Value(e_54297)}; invoke(t111256, NM(165), SITE(73773), t111257, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t111258 = T5_54291; ({ const Value t111259[] = {Value(6.0), Value(e_54297)}; invoke(t111258, NM(165), SITE(73774), t111259, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_54300 = 0.0;
for (; (q2_54300 < hh_54299); (q2_54300 = (q2_54300 + 1.0))) {
(void)({ const Value t111261 = P16_54294; ({ const Value t111262[] = {Value(a2_54298), Value((q2_54300 * 2.7)), Value(12.6), Value(2.7), element(BOX6_54295, double(i32((num(({ const Value t111263 = T5_54291; ({ const Value t111264[] = {Value(7.0), Value(({ double t111265 = (e_54297 * 7.0); (t111265 + q2_54300); }))}; invoke(t111263, NM(165), SITE(73775), t111264, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T5_54291, NM(270), SITE(73776)), Value(1.0), 1))}; invoke(t111261, NM(84), SITE(73777), t111262, uint32_t(6)); }); });
} }
}
} }
double n3_54296 = 4.0;
{ double e_54301 = 0.0;
for (; (e_54301 < n3_54296); (e_54301 = (e_54301 + 1.0))) {
{
double a2_54302 = ({ double t111269 = ((-170.0) + (e_54301 * 104.0)); (t111269 + (26.0 * num(({ const Value t111267 = T5_54291; ({ const Value t111268[] = {Value(8.0), Value(e_54301)}; invoke(t111267, NM(165), SITE(73778), t111268, uint32_t(2)); }); })))); }); bool up6_54303 = less(({ const Value t111270 = T5_54291; ({ const Value t111271[] = {Value(9.0), Value(e_54301)}; invoke(t111270, NM(165), SITE(73779), t111271, uint32_t(2)); }); }), Value(0.4), 0); Value q2_54304 = ({ Value t111274 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t111274, double(i32((num(({ const Value t111272 = T5_54291; ({ const Value t111273[] = {Value(10.0)}; invoke(t111272, NM(165), SITE(73780), t111273, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_54305 = Jmax(1.2, (1.7 * num(get(T5_54291, NM(270), SITE(73781)))));
(void)({ const Value t111275 = P16_54294; ({ const Value t111276[] = {listed({listed({listed({Value((a2_54302 - 10.0)), Value(0.0)}), listed({Value((a2_54302 - 8.0)), Value(48.0)}), listed({Value((a2_54302 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_54302 + 14.0)), Value(0.0)}), listed({Value((a2_54302 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_54302 - 11.0)), Value(18.0)}), listed({Value((a2_54302 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_54302 - 8.0)), Value(74.0)}), listed({Value((a2_54302 + 12.0)), Value(48.0)})})}), q2_54304, Value(w_54305)}; invoke(t111275, NM(281), SITE(73782), t111276, uint32_t(3)); }); });
(void)({ const Value t111277 = P16_54294; ({ const Value t111278[] = {Value((a2_54302 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_54304}; invoke(t111277, NM(84), SITE(73783), t111278, uint32_t(5)); }); });
if (up6_54303) {
(void)({ const Value t111279 = P16_54294; ({ const Value t111280[] = {Value((a2_54302 - 30.0)), Value(48.0), Value((a2_54302 - 52.0)), Value(108.0), Value(3.0), q2_54304}; invoke(t111279, NM(282), SITE(73784), t111280, uint32_t(6)); }); });
} else {
(void)({ const Value t111281 = P16_54294; ({ const Value t111282[] = {Value((a2_54302 - 32.0)), Value(47.6), Value((a2_54302 - 92.0)), Value(47.6), Value(3.0), q2_54304}; invoke(t111281, NM(282), SITE(73785), t111282, uint32_t(6)); }); });
}
(void)({ const Value t111283 = P16_54294; ({ const Value t111284[] = {listed({listed({listed({Value((a2_54302 - 8.0)), Value(74.0)}), (up6_54303 ? listed({Value((a2_54302 - 50.0)), Value(102.0)}) : listed({Value((a2_54302 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_54302 - 8.0)), Value(74.0)}), listed({Value((a2_54302 + 30.0)), Value(49.0)})})}), get(P16_54294, NM(274), SITE(73786)), Value(0.7)}; invoke(t111283, NM(281), SITE(73787), t111284, uint32_t(3)); }); });
Value g_54306 = ({ const Value t111285[] = {K_54289, Value(26.0), Value(1.7), Value((num(({ const Value t111286 = T5_54291; ({ const Value t111287[] = {Value(11.0), Value(e_54301)}; invoke(t111286, NM(165), SITE(73788), t111287, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_486, undefined, t111285, uint32_t(4)); });
if (!up6_54303) {
{
(void)({ const Value t111288 = P16_54294; ({ const Value t111289[] = {Value((num(add(Value((a2_54302 - 46.0)), get(g_54306, NM(7), SITE(73789)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t111288, NM(84), SITE(73790), t111289, uint32_t(5)); }); });
double d_54307 = (14.0 + (12.0 * std::sin(({ double t111290 = (num(get(K_54289, NM(161), SITE(73791))) * 0.1); (t111290 + (e_54301 * 2.0)); }))));
(void)({ const Value t111291 = P16_54294; ({ const Value t111292[] = {listed({listed({listed({add(Value((a2_54302 - 46.0)), get(g_54306, NM(7), SITE(73792))), Value(44.0)}), listed({add(Value((a2_54302 - 46.0)), get(g_54306, NM(7), SITE(73793))), Value((44.0 - d_54307))})})}), get(P16_54294, NM(274), SITE(73794)), Value(0.7)}; invoke(t111291, NM(281), SITE(73795), t111292, uint32_t(3)); }); });
(void)({ const Value t111293 = P16_54294; ({ const Value t111294[] = {add(Value((a2_54302 - 52.0)), get(g_54306, NM(7), SITE(73796))), Value((41.3 - d_54307)), Value(12.4), Value(2.7), element(BOX6_54295, Jmod(num(({ double t111295 = (e_54301 * 3.0); add(Value(t111295), get(i_54290, NM(144), SITE(73797))); })), 7.0))}; invoke(t111293, NM(84), SITE(73798), t111294, uint32_t(5)); }); });
}
}
(void)({ const Value t111296 = P16_54294; ({ const Value t111297[] = {Value(a2_54302), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111296, NM(292), SITE(73799), t111297, uint32_t(4)); }); });
{ double l_54308 = 0.0;
for (; (l_54308 < 4.0); (l_54308 = (l_54308 + 1.0))) {
(void)({ const Value t111299 = P16_54294; ({ const Value t111300[] = {Value(((a2_54302 - 24.0) + (l_54308 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t111299, NM(292), SITE(73800), t111300, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t111301 = P16_54294; ({ const Value t111302[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111301, NM(294), SITE(73801), t111302, uint32_t(5)); }); });
(void)({ const Value t111303 = P16_54294; ({ const Value t111304[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t111303, NM(294), SITE(73802), t111304, uint32_t(5)); }); });
(void)({ const Value t111305[] = {K_54289, P16_54294, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_490, undefined, t111305, uint32_t(6)); });
return undefined;
}
// drydock 16835
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value K_54344 = c[0]; Value i_54345 = c[1]; Value T5_54346 = c[2]; 
Value R5_54347 = ({ const Value t111424[] = {K_54344}; call(G.river2_727, undefined, t111424, uint32_t(1)); }); Value y_54348 = (truthy(R5_54347) ? ({ const Value t111425 = K_54344; ({ const Value t111426[] = {get(R5_54347, NM(454), SITE(73873)), get(i_54345, NM(146), SITE(73874))}; invoke(t111425, NM(329), SITE(73875), t111426, uint32_t(2)); }); }) : get(T5_54346, NM(8), SITE(73876))); Value P16_54349 = ({ Value t111430 = ({ Obj* t111427 = object(2); copyInto(t111427, T5_54346); t111427->put(NM(8), y_54348); Value{t111427}; }); f140(K_54344, t111430, made(SHAPE(231), {Value((less(({ const Value t111428 = T5_54346; ({ const Value t111429[] = {Value(1.0)}; invoke(t111428, NM(165), SITE(73877), t111429, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value hu_54350 = ({ Value t111433 = listed({listed({Value(54.0), Value(76.0), Value(104.0)}), listed({Value(150.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(74.0), Value(78.0)})}); element(t111433, double(i32((num(({ const Value t111431 = T5_54346; ({ const Value t111432[] = {Value(2.0)}; invoke(t111431, NM(165), SITE(73878), t111432, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111434 = P16_54349; ({ const Value t111435[] = {Value((-104.0)), Value((-1.0)), Value(208.0), Value(7.0), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t111434, NM(84), SITE(73879), t111435, uint32_t(5)); }); });
for (Walk t111436(listed({Value((-44.0)), Value(34.0)})); t111436.next();) { Value a2_54351 = t111436.now();
(void)({ const Value t111437 = P16_54349; ({ const Value t111438[] = {listed({listed({Value((num(a2_54351) - 2.4)), Value(11.0)}), listed({Value((num(a2_54351) - 2.4)), Value(35.0)})}), listed({listed({add(a2_54351, Value(2.4)), Value(11.0)}), listed({add(a2_54351, Value(2.4)), Value(35.0)})}), Value(5.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111437, NM(291), SITE(73880), t111438, uint32_t(5)); }); });
}
(void)({ const Value t111439 = P16_54349; ({ const Value t111440[] = {listed({listed({Value((-84.0)), Value(9.0)}), listed({Value((-86.0)), Value(27.0)}), listed({Value(78.0), Value(27.6)}), listed({Value(92.0), Value(34.0)}), listed({Value(82.0), Value(9.0)})}), hu_54350}; invoke(t111439, NM(280), SITE(73881), t111440, uint32_t(2)); }); });
(void)({ const Value t111441 = P16_54349; ({ const Value t111442[] = {listed({listed({Value((-84.0)), Value(7.0)}), listed({Value((-84.6)), Value(13.0)}), listed({Value(80.0), Value(13.0)}), listed({Value(82.0), Value(7.0)})}), listed({Value(150.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t111441, NM(280), SITE(73882), t111442, uint32_t(3)); }); });
(void)({ const Value t111443 = P16_54349; ({ const Value t111444[] = {Value((-76.0)), Value(27.0), Value(22.0), Value(17.0), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t111443, NM(84), SITE(73883), t111444, uint32_t(5)); }); });
(void)({ const Value t111445 = P16_54349; ({ const Value t111446[] = {Value((-74.0)), Value(30.0), Value(5.0), Value(4.0), Value(4.0), Value(3.6), Value(2.0), Value(1.5), get(i_54345, NM(144), SITE(73884))}; invoke(t111445, NM(289), SITE(73885), t111446, uint32_t(9)); }); });
(void)({ const Value t111447 = P16_54349; ({ const Value t111448[] = {Value((-50.0)), Value(27.0), Value(100.0), Value(3.0), listed({Value(130.0), Value(128.0), Value(122.0)})}; invoke(t111447, NM(84), SITE(73886), t111448, uint32_t(5)); }); });
for (Walk t111449(listed({listed({Value((-104.0)), Value(14.0)}), listed({Value(90.0), Value(14.0)})})); t111449.next();) { const Value t111450 = listOf(t111449.now()); Value a2_54352 = element(t111450, 0.0); Value w_54353 = element(t111450, 1.0);
{
(void)({ const Value t111451 = P16_54349; ({ const Value t111452[] = {a2_54352, Value(5.0), w_54353, Value(30.0), listed({Value(96.0), Value(106.0), Value(110.0)})}; invoke(t111451, NM(84), SITE(73887), t111452, uint32_t(5)); }); });
(void)({ const Value t111453 = P16_54349; ({ const Value t111454[] = {add(a2_54352, Value(3.0)), Value(10.0), Value(2.0), Value(5.0), Value(6.0), Value(5.0), Value(2.0), Value(1.4), add(get(i_54345, NM(144), SITE(73888)), a2_54352)}; invoke(t111453, NM(289), SITE(73889), t111454, uint32_t(9)); }); });
}
}
for (Walk t111455(listed({listed({Value((-44.0)), Value(1.0), Value(56.0)}), listed({Value(34.0), Value(1.0), Value(44.0)})})); t111455.next();) { const Value t111456 = listOf(t111455.now()); Value a2_54354 = element(t111456, 0.0); Value d_54355 = element(t111456, 1.0); Value hook_54356 = element(t111456, 2.0);
{
(void)({ const Value t111457 = P16_54349; ({ const Value t111458[] = {listed({listed({Value((num(a2_54354) - 2.4)), Value(35.0)}), listed({Value((num(a2_54354) - 1.4)), Value(78.0)})}), listed({listed({add(a2_54354, Value(2.4)), Value(35.0)}), listed({add(a2_54354, Value(1.4)), Value(78.0)})}), Value(7.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.8)}; invoke(t111457, NM(291), SITE(73890), t111458, uint32_t(5)); }); });
(void)({ const Value t111459 = P16_54349; ({ const Value t111460[] = {listed({listed({listed({Value((num(a2_54354) - (14.0 * num(d_54355)))), Value(72.0)}), listed({a2_54354, Value(78.0)}), listed({add(a2_54354, Value((52.0 * num(d_54355)))), Value(90.0)})}), listed({listed({Value((num(a2_54354) - (14.0 * num(d_54355)))), Value(72.0)}), listed({a2_54354, Value(90.0)}), listed({add(a2_54354, Value((52.0 * num(d_54355)))), Value(90.0)})}), listed({listed({a2_54354, Value(78.0)}), listed({a2_54354, Value(90.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.0, (0.8 * num(get(T5_54346, NM(270), SITE(73891))))))}; invoke(t111459, NM(281), SITE(73892), t111460, uint32_t(3)); }); });
(void)({ const Value t111461 = P16_54349; ({ const Value t111462[] = {listed({listed({listed({add(a2_54354, Value((48.0 * num(d_54355)))), Value(90.0)}), listed({add(a2_54354, Value((48.0 * num(d_54355)))), hook_54356})})}), get(P16_54349, NM(274), SITE(73893)), Value(0.7)}; invoke(t111461, NM(281), SITE(73894), t111462, uint32_t(3)); }); });
(void)({ const Value t111463 = P16_54349; ({ const Value t111464[] = {add(a2_54354, Value((47.2 * num(d_54355)))), Value((num(hook_54356) - 2.0)), Value(1.6), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t111463, NM(84), SITE(73895), t111464, uint32_t(6)); }); });
(void)({ const Value t111465 = P16_54349; ({ const Value t111466[] = {a2_54354, Value(91.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111465, NM(292), SITE(73896), t111466, uint32_t(4)); }); });
}
}
(void)({ const Value t111467 = P16_54349; ({ const Value t111468[] = {Value((-104.0)), Value(5.0), Value(208.0), Value(1.4), listed({Value(70.0), Value(78.0), Value(82.0)})}; invoke(t111467, NM(84), SITE(73897), t111468, uint32_t(5)); }); });
(void)({ const Value t111469 = P16_54349; ({ const Value t111470[] = {Value((-92.0)), Value(5.0), Value(184.0), Value(22.0), null, Value(false)}; invoke(t111469, NM(84), SITE(73898), t111470, uint32_t(6)); }); });
if ((less(get(get(K_54344, NM(198), SITE(73899)), NM(230), SITE(73900)), Value(0.3), 1) && (std::sin((num(get(K_54344, NM(161), SITE(73901))) * 17.0)) > 0.55))) {
(void)({ const Value t111471 = P16_54349; ({ const Value t111472[] = {Value((40.0 + (20.0 * std::sin((num(get(K_54344, NM(161), SITE(73902))) * 0.05))))), Value(18.0), Value(2.4), listed({Value(190.0), Value(220.0), Value(255.0)}), Value(1.0)}; invoke(t111471, NM(292), SITE(73903), t111472, uint32_t(5)); }); });
}
(void)({ const Value t111473[] = {K_54344, P16_54349, Value((-104.0)), Value(104.0), Value(4.0)}; call(G.mirror_490, undefined, t111473, uint32_t(5)); });
return undefined;
}
// tvskyline 17118
Value w8022(const Call& c) { Globals& G = *now_; (void)c;     Value K_54499 = c[0]; Value i_54500 = c[1]; Value T5_54501 = c[2]; 
Value g_54502 = ({ const Value t111920 = K_54499; ({ const Value t111921[] = {Value(0.2), get(T5_54501, NM(270), SITE(74168))}; invoke(t111920, NM(34), SITE(74169), t111921, uint32_t(2)); }); }); Value P16_54503 = f140(K_54499, T5_54501, made(SHAPE(850), {g_54502})); Value glass3_54504 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_54505 = 0.0;
for (; (e_54505 < 26.0); (e_54505 = (e_54505 + 1.0))) {
{
double a2_54506 = ({ double t111925 = ((e_54505 - 13.0) * 34.0); (t111925 + (14.0 * num(({ const Value t111923 = T5_54501; ({ const Value t111924[] = {Value(1.0), Value(e_54505)}; invoke(t111923, NM(165), SITE(74170), t111924, uint32_t(2)); }); })))); }); Value k_54507 = ({ const Value t111926 = T5_54501; ({ const Value t111927[] = {Value(2.0), Value(e_54505)}; invoke(t111926, NM(165), SITE(74171), t111927, uint32_t(2)); }); }); double h4_54508 = (less(k_54507, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t111928 = T5_54501; ({ const Value t111929[] = {Value(3.0), Value(e_54505)}; invoke(t111928, NM(165), SITE(74172), t111929, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t111930 = T5_54501; ({ const Value t111931[] = {Value(3.0), Value(e_54505)}; invoke(t111930, NM(165), SITE(74173), t111931, uint32_t(2)); }); }))))); double w_54509 = (less(k_54507, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t111932 = T5_54501; ({ const Value t111933[] = {Value(4.0), Value(e_54505)}; invoke(t111932, NM(165), SITE(74174), t111933, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t111934 = P16_54503; ({ const Value t111935[] = {Value(a2_54506), Value((-3.0)), Value(w_54509), Value(h4_54508), (less(k_54507, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t111934, NM(84), SITE(74175), t111935, uint32_t(5)); }); });
if (less(k_54507, Value(0.35), 3)) {
(void)({ const Value t111936 = P16_54503; ({ const Value t111937[] = {listed({listed({Value(a2_54506), Value((h4_54508 - 3.0))}), listed({Value((a2_54506 + 3.0)), Value((h4_54508 + 2.0))}), listed({Value(((a2_54506 + w_54509) - 3.0)), Value((h4_54508 + 2.0))}), listed({Value((a2_54506 + w_54509)), Value((h4_54508 - 3.0))})}), ({ const Value t111938 = P16_54503; ({ const Value t111939[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t111938, NM(284), SITE(74176), t111939, uint32_t(1)); }); })}; invoke(t111936, NM(280), SITE(74177), t111937, uint32_t(2)); }); });
}
(void)({ const Value t111940 = P16_54503; ({ const Value t111941[] = {Value((a2_54506 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_54509 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_54508 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t111942 = get(i_54500, NM(144), SITE(74178)); add(t111942, Value(e_54505)); }), made(SHAPE(1294), {Value(0.85)})}; invoke(t111940, NM(289), SITE(74179), t111941, uint32_t(10)); }); });
}
} }
(void)({ const Value t111943 = P16_54503; ({ const Value t111944[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t111943, NM(290), SITE(74180), t111944, uint32_t(6)); }); });
(void)({ const Value t111945 = P16_54503; ({ const Value t111946[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t111945, NM(267), SITE(74181), t111946, uint32_t(4)); }); });
(void)({ const Value t111947 = P16_54503; ({ const Value t111948[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t111947, NM(285), SITE(74182), t111948, uint32_t(2)); }); });
(void)({ const Value t111949 = P16_54503; ({ const Value t111950[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_54500, NM(144), SITE(74183)), made(SHAPE(455), {Value(1.0)})}; invoke(t111949, NM(289), SITE(74184), t111950, uint32_t(10)); }); });
(void)({ const Value t111951 = P16_54503; ({ const Value t111952[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t111951, NM(290), SITE(74185), t111952, uint32_t(6)); }); });
for (Walk t111953(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t111953.next();) { const Value t111954 = listOf(t111953.now()); Value b_54510 = element(t111954, 0.0); Value q2_54511 = element(t111954, 1.0);
(void)({ const Value t111955 = P16_54503; ({ const Value t111956[] = {Value((-56.4)), b_54510, Value(1.8), Value(14.0), q2_54511, Value(false)}; invoke(t111955, NM(84), SITE(74186), t111956, uint32_t(6)); }); });
}
(void)({ const Value t111957 = P16_54503; ({ const Value t111958[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111957, NM(292), SITE(74187), t111958, uint32_t(4)); }); });
(void)({ const Value t111959 = P16_54503; ({ const Value t111960[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111959, NM(292), SITE(74188), t111960, uint32_t(4)); }); });
(void)({ const Value t111961 = P16_54503; ({ const Value t111962[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t111961, NM(84), SITE(74189), t111962, uint32_t(5)); }); });
(void)({ const Value t111963 = P16_54503; ({ const Value t111964[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_54500, NM(144), SITE(74190)), Value(60.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t111963, NM(289), SITE(74191), t111964, uint32_t(10)); }); });
(void)({ const Value t111965 = P16_54503; ({ const Value t111966[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t111967 = K_54499; ({ const Value t111968[] = {({ const Value t111969 = K_54499; ({ const Value t111970[] = {({ const Value t111971 = get(K_54499, NM(198), SITE(74192)); ({ const Value t111972[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t111971, NM(302), SITE(74193), t111972, uint32_t(1)); }); }), G.WARM4_479, Value((0.4 * num(({ const Value t111973 = get(K_54499, NM(198), SITE(74194)); ({ const Value t111974[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t111973, NM(81), SITE(74195), t111974, uint32_t(4)); }); }))))}; invoke(t111969, NM(269), SITE(74196), t111970, uint32_t(3)); }); })}; invoke(t111967, NM(268), SITE(74197), t111968, uint32_t(1)); }); })}; invoke(t111965, NM(280), SITE(74198), t111966, uint32_t(2)); }); });
(void)({ const Value t111975 = P16_54503; ({ const Value t111976[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P16_54503, NM(274), SITE(74199)), Value(0.8)}; invoke(t111975, NM(281), SITE(74200), t111976, uint32_t(3)); }); });
for (Walk t111977(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t111977.next();) { Value a2_54512 = t111977.now();
{
(void)({ const Value t111978 = P16_54503; ({ const Value t111979[] = {listed({listed({Value((num(a2_54512) - 1.0)), Value(0.0)}), listed({Value((num(a2_54512) - 1.0)), Value(74.0)})}), listed({listed({add(a2_54512, Value(1.0)), Value(0.0)}), listed({add(a2_54512, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t111978, NM(291), SITE(74201), t111979, uint32_t(5)); }); });
(void)({ const Value t111980 = P16_54503; ({ const Value t111981[] = {listed({listed({listed({Value((num(a2_54512) - 16.0)), Value(74.0)}), listed({add(a2_54512, Value(50.0)), Value(74.0)})}), listed({listed({a2_54512, Value(80.0)}), listed({add(a2_54512, Value(44.0)), Value(74.0)})}), listed({listed({a2_54512, Value(80.0)}), listed({Value((num(a2_54512) - 14.0)), Value(74.0)})}), listed({listed({a2_54512, Value(74.0)}), listed({a2_54512, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t111980, NM(281), SITE(74202), t111981, uint32_t(3)); }); });
(void)({ const Value t111982 = P16_54503; ({ const Value t111983[] = {a2_54512, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111982, NM(292), SITE(74203), t111983, uint32_t(4)); }); });
}
}
(void)({ const Value t111984 = P16_54503; ({ const Value t111985[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_54504}; invoke(t111984, NM(84), SITE(74204), t111985, uint32_t(5)); }); });
(void)({ const Value t111986 = P16_54503; ({ const Value t111987[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_54500, NM(144), SITE(74205)), Value(90.0)), made(SHAPE(1294), {Value(0.9)})}; invoke(t111986, NM(289), SITE(74206), t111987, uint32_t(10)); }); });
return undefined;
}
// sandstone 17843
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value X_54949 = c[0]; Value z_54950 = c[1]; Value base10_54951 = c[2]; Value k_54952 = c[3]; Value sd_54953 = c[4]; Value w_54954 = c[5]; 
Value V5_54955 = get(G.LEVEL2_742, NM(2736), SITE(74986)); Value B13_54956 = ({ const Value t113334[] = {w_54954, X_54949}; call(G.far2_562, undefined, t113334, uint32_t(2)); }); Value R5_54957 = ({ const Value t113335[] = {sd_54953, add(Value(1430.0), k_54952), Value((num(X_54949) / ((num(z_54950) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113335, uint32_t(3)); }); Value q2_54958 = ({ const Value t113336[] = {sd_54953, add(Value(1440.0), k_54952), Value((num(X_54949) / ((num(z_54950) * 0.16) + 60.0)))}; call(G.noise_261, undefined, t113336, uint32_t(3)); });
if (less(z_54950, Value(62.0), 0)) {
return Value(({ double t113338 = ({ Value t113337 = add(V5_54955, Value(2.0)); Jmax(num(t113337), (num(base10_54951) - 5.0)); }); (t113338 + (0.4 * num(q2_54958))); }));
}
if (less(z_54950, Value(80.0), 0)) {
return Value(({ double t113340 = ({ Value t113339 = add(V5_54955, Value(1.6)); Jmax(num(t113339), (num(base10_54951) - 7.0)); }); (t113340 + (0.4 * num(q2_54958))); }));
}
if ((less(z_54950, Value(262.0), 0) && less(z_54950, B13_54956, 0))) {
return Value((num(V5_54955) - 4.0));
}
if (less(z_54950, Value(400.0), 0)) {
return ({ Value t113341 = add(V5_54955, Value(4.0)); add(t113341, Value((2.0 * num(q2_54958)))); });
}
if (less(z_54950, Value(700.0), 0)) {
return ({ Value t113343 = ({ Value t113342 = add(V5_54955, Value(15.0)); add(t113342, Value((9.0 * num(add(R5_54957, Value(0.5)))))); }); add(t113343, Value((3.0 * num(q2_54958)))); });
}
Value M7_54959 = ({ const Value t113344[] = {sd_54953, X_54949, z_54950}; call(G.mesa_745, undefined, t113344, uint32_t(3)); });
if (less(z_54950, Value(1200.0), 0)) {
return ({ Value t113347 = ({ Value t113346 = ({ Value t113345 = add(V5_54955, Value(44.0)); add(t113345, Value((18.0 * num(R5_54957)))); }); add(t113346, Value((116.0 * num(M7_54959)))); }); add(t113347, Value((7.0 * num(q2_54958)))); });
}
if (less(z_54950, Value(2400.0), 0)) {
return ({ Value t113350 = ({ Value t113349 = ({ Value t113348 = add(V5_54955, Value(105.0)); add(t113348, Value((26.0 * num(R5_54957)))); }); add(t113349, Value((100.0 * num(M7_54959)))); }); add(t113350, Value((6.0 * num(q2_54958)))); });
}
return ({ Value t113353 = ({ Value t113352 = ({ Value t113351 = add(V5_54955, Value(190.0)); add(t113351, Value((30.0 * num(R5_54957)))); }); add(t113352, Value((((less(z_54950, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_54959)) * num(M7_54959)))); }); add(t113353, Value((7.0 * num(q2_54958)))); });
}
// tr 18028
Value f8093(double b0_55089, double b1_55090, double w_55079, Value c2_55070, Value p_55076, Value m3_55074) { 

(void)({ const Value t113643 = c2_55070; invoke(t113643, NM(186), SITE(75195), nullptr, uint32_t(0)); });
(void)({ const Value t113644 = c2_55070; ({ const Value t113645[] = {Value(({ Value t113646 = get(p_55076, NM(7), SITE(75196)); (num(t113646) - f8094(b0_55089, w_55079)); })), Value(({ Value t113647 = get(p_55076, NM(8), SITE(75197)); (num(t113647) - (b0_55089 * num(m3_55074))); }))}; invoke(t113644, NM(193), SITE(75198), t113645, uint32_t(2)); }); });
(void)({ const Value t113648 = c2_55070; ({ const Value t113649[] = {Value(({ Value t113650 = get(p_55076, NM(7), SITE(75199)); (num(t113650) - f8094(b1_55090, w_55079)); })), Value(({ Value t113651 = get(p_55076, NM(8), SITE(75200)); (num(t113651) - (b1_55090 * num(m3_55074))); }))}; invoke(t113648, NM(192), SITE(75201), t113649, uint32_t(2)); }); });
(void)({ const Value t113652 = c2_55070; ({ const Value t113653[] = {({ Value t113654 = get(p_55076, NM(7), SITE(75202)); add(t113654, Value(f8094(b1_55090, w_55079))); }), Value(({ Value t113655 = get(p_55076, NM(8), SITE(75203)); (num(t113655) - (b1_55090 * num(m3_55074))); }))}; invoke(t113652, NM(192), SITE(75204), t113653, uint32_t(2)); }); });
(void)({ const Value t113656 = c2_55070; ({ const Value t113657[] = {({ Value t113658 = get(p_55076, NM(7), SITE(75205)); add(t113658, Value(f8094(b0_55089, w_55079))); }), Value(({ Value t113659 = get(p_55076, NM(8), SITE(75206)); (num(t113659) - (b0_55089 * num(m3_55074))); }))}; invoke(t113656, NM(192), SITE(75207), t113657, uint32_t(2)); }); });
(void)({ const Value t113660 = c2_55070; invoke(t113660, NM(191), SITE(75208), nullptr, uint32_t(0)); });
(void)({ const Value t113661 = c2_55070; invoke(t113661, NM(188), SITE(75209), nullptr, uint32_t(0)); });
return undefined;
}
// coaltub 19272
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value K_55493 = c[0]; Value q2_55494 = c[1]; Value T5_55495 = c[2]; 
Value P16_55496 = f140(K_55493, T5_55495, undefined);
(void)({ const Value t114404 = T5_55495; ({ const Value t114405[] = {get(T5_55495, NM(7), SITE(75680)), get(T5_55495, NM(8), SITE(75681)), Value(1.4)}; invoke(t114404, NM(346), SITE(75682), t114405, uint32_t(3)); }); });
(void)({ const Value t114406 = P16_55496; ({ const Value t114407[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t114406, NM(84), SITE(75683), t114407, uint32_t(5)); }); });
(void)({ const Value t114408 = P16_55496; ({ const Value t114409[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t114408, NM(280), SITE(75684), t114409, uint32_t(2)); }); });
for (Walk t114410(listed({Value((-0.7)), Value(0.7)})); t114410.next();) { Value a2_55497 = t114410.now();
(void)({ const Value t114411 = P16_55496; ({ const Value t114412[] = {a2_55497, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t114411, NM(267), SITE(75685), t114412, uint32_t(4)); }); });
}
if (less(get(K_55493, NM(310), SITE(75686)), Value(0.4), 0)) {
(void)({ const Value t114413[] = {P16_55496, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_807, undefined, t114413, uint32_t(7)); });
}
(void)({ const Value t114414 = P16_55496; ({ const Value t114415[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t114414, NM(281), SITE(75687), t114415, uint32_t(3)); }); });
return undefined;
}
// adcolumn 19616
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value K_55688 = c[0]; Value q2_55689 = c[1]; Value T5_55690 = c[2]; 
Value P16_55691 = f140(K_55688, T5_55690, undefined);
(void)({ const Value t114938 = T5_55690; ({ const Value t114939[] = {get(T5_55690, NM(7), SITE(76010)), get(T5_55690, NM(8), SITE(76011)), Value(1.0)}; invoke(t114938, NM(346), SITE(76012), t114939, uint32_t(3)); }); });
(void)({ const Value t114940 = P16_55691; ({ const Value t114941[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t114940, NM(290), SITE(76013), t114941, uint32_t(5)); }); });
{ double e_55692 = 0.0;
for (; (e_55692 < 5.0); (e_55692 = (e_55692 + 1.0))) {
(void)({ const Value t114943 = P16_55691; ({ const Value t114944[] = {Value(((-0.62) + (Jmod(e_55692, 2.0) * 0.6))), Value((0.35 + (double(i32(e_55692) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t114946 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t114946, Jmod(double(i32(num(({ double t114945 = e_55692; add(Value(t114945), get(q2_55689, NM(148), SITE(76014))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t114943, NM(84), SITE(76015), t114944, uint32_t(6)); }); });
} }
(void)({ const Value t114947 = P16_55691; ({ const Value t114948[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t114947, NM(280), SITE(76016), t114948, uint32_t(2)); }); });
if (truthy(({ const Value t114949[] = {K_55688}; call(G.out_800, undefined, t114949, uint32_t(1)); }))) {
(void)({ const Value t114950 = K_55688; ({ const Value t114951[] = {({ Obj* t114952 = object(2); copyInto(t114952, q2_55689); t114952->put(NM(78), add(get(q2_55689, NM(78), SITE(76017)), Value(3.0))); Value{t114952}; }), Value(26.0), Value(1.2), ({ const Value t114953 = K_55688; ({ const Value t114954[] = {get(q2_55689, NM(148), SITE(76018))}; invoke(t114953, NM(384), SITE(76019), t114954, uint32_t(1)); }); }), TX(858), null}; invoke(t114950, NM(1517), SITE(76020), t114951, uint32_t(6)); }); });
}
return undefined;
}
// carriage 19691
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value K_55729 = c[0]; Value q2_55730 = c[1]; Value T5_55731 = c[2]; 
if (!truthy(({ const Value t115060[] = {K_55729}; call(G.out_800, undefined, t115060, uint32_t(1)); }))) {
return undefined;
}
Value g_55732 = ({ const Value t115061[] = {K_55729, Value(90.0), Value(1.7), Value((num(({ const Value t115062 = T5_55731; ({ const Value t115063[] = {Value(1.0)}; invoke(t115062, NM(165), SITE(76099), t115063, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t115061, uint32_t(4)); }); Value X_55733 = ({ Value t115064 = get(q2_55730, NM(78), SITE(76100)); add(t115064, get(g_55732, NM(7), SITE(76101))); }); Value d_55734 = get(g_55732, NM(152), SITE(76102)); const Value t115067 = listOf(({ const Value t115065 = T5_55731; ({ const Value t115066[] = {Value((num(X_55733) - (num(d_55734) * 3.8)))}; invoke(t115065, NM(54), SITE(76103), t115066, uint32_t(1)); }); })); Value x_55735 = element(t115067, 0.0); Value y_55736 = element(t115067, 1.0); Value P16_55737 = ({ Value t115069 = ({ Obj* t115068 = object(3); copyInto(t115068, T5_55731); t115068->put(NM(7), x_55735); t115068->put(NM(8), y_55736); Value{t115068}; }); f140(K_55729, t115069, made(SHAPE(231), {d_55734})); });
(void)({ const Value t115070 = K_55729; ({ const Value t115071[] = {TX(1326), add(X_55733, Value((num(d_55734) * 0.4))), get(q2_55730, NM(146), SITE(76104)), made(SHAPE(427), {d_55734, Value(((num(get(g_55732, NM(120), SITE(76105))) * 1.8) + 1.0)), TX(6765), get(K_55729, NM(161), SITE(76106))})}; invoke(t115070, NM(1090), SITE(76107), t115071, uint32_t(4)); }); });
(void)({ const Value t115072 = K_55729; ({ const Value t115073[] = {TX(1326), X_55733, get(q2_55730, NM(146), SITE(76108)), made(SHAPE(427), {d_55734, Value((num(get(g_55732, NM(120), SITE(76109))) * 1.8)), TX(1066), get(K_55729, NM(161), SITE(76110))})}; invoke(t115072, NM(1090), SITE(76111), t115073, uint32_t(4)); }); });
for (Walk t115074(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t115074.next();) { const Value t115075 = listOf(t115074.now()); Value a2_55739 = element(t115075, 0.0); Value r_55740 = element(t115075, 1.0);
{
(void)({ const Value t115076 = P16_55737; ({ const Value t115077[] = {a2_55739, r_55740, r_55740, null}; invoke(t115076, NM(267), SITE(76112), t115077, uint32_t(4)); }); });
(void)({ const Value t115078 = P16_55737; ({ const Value t115079[] = {({ const Value t115080 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t115081[] = {Value(function(w8231, "", 1, {g_55732, r_55740, a2_55739}, 2))}; invoke(t115080, NM(16), SITE(76113), t115081, uint32_t(1)); }); }), get(P16_55737, NM(274), SITE(76114)), Value(0.7)}; invoke(t115078, NM(281), SITE(76115), t115079, uint32_t(3)); }); });
}
}
(void)({ const Value t115082 = P16_55737; ({ const Value t115083[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t115082, NM(280), SITE(76116), t115083, uint32_t(2)); }); });
(void)({ const Value t115084 = P16_55737; ({ const Value t115085[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P16_55737, NM(274), SITE(76117)), Value(1.1)}; invoke(t115084, NM(281), SITE(76118), t115085, uint32_t(3)); }); });
(void)({ const Value t115086 = P16_55737; ({ const Value t115087[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P16_55737, NM(274), SITE(76119)), Value(1.0)}; invoke(t115086, NM(281), SITE(76120), t115087, uint32_t(3)); }); });

(void)f8232((-1.5), made(SHAPE(921), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T5_55731, X_55733, d_55734, K_55729, P16_55737);
(void)f8232((-0.8), made(SHAPE(921), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T5_55731, X_55733, d_55734, K_55729, P16_55737);
(void)f8232(1.0, made(SHAPE(1359), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T5_55731, X_55733, d_55734, K_55729, P16_55737);
return undefined;
}
// meadow 21113
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55988 = c[0]; Value l_55989 = c[1]; 
double u_55990 = (truthy(({ const Value t115706 = element(l_55989, 0.0); truthy(t115706) ? t115706 : element(l_55989, 2.0); })) ? ({ Value t115705 = ({ const Value t115700[] = {Value(({ Value t115702 = element(c2_55988, 1.0); (num(t115702) - ({ Value t115701 = element(c2_55988, 0.0); Jmax(num(t115701), num(element(c2_55988, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_259, undefined, t115700, uint32_t(3)); }); (num(t115705) * num(({ const Value t115703[] = {Value(({ Value t115704 = element(c2_55988, 1.0); (num(t115704) - num(element(c2_55988, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_259, undefined, t115703, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_55990)) {
return c2_55988;
}
double m3_55991 = ({ double t115708 = (0.5 * num(element(l_55989, 1.0))); (t115708 * (1.0 - num(({ const Value t115707[] = {element(c2_55988, 1.0), Value(84.0), Value(120.0)}; call(G.ease_259, undefined, t115707, uint32_t(3)); })))); });
return listed({Value(({ Value t115709 = element(c2_55988, 0.0); (num(t115709) * (1.0 + (u_55990 * num(add(element(l_55989, 0.0), Value(m3_55991)))))); })), Value(({ Value t115710 = element(c2_55988, 1.0); (num(t115710) * (1.0 + (u_55990 * num(add(element(l_55989, 1.0), Value(m3_55991)))))); })), Value(({ Value t115711 = element(c2_55988, 2.0); (num(t115711) * (1.0 + (u_55990 * num(add(element(l_55989, 2.0), Value((0.8 * m3_55991))))))); }))});
}
// tailAt 26381
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value i_56584 = c[0]; 
if (truthy(element(G.TAILS_997, i_56584))) {
return element(G.TAILS_997, i_56584);
}
Value best2_56585 = null;
for (Walk t116764(({ const Value t116765 = get(element(G.D2_968, i_56584), NM(669), SITE(76968)); ({ const Value t116766[] = {TX(340)}; invoke(t116765, NM(20), SITE(76969), t116766, uint32_t(1)); }); })); t116764.next();) { Value part2_56586 = t116764.now();
{
Value b_56587 = ({ const Value t116773 = ({ const Value t116767 = regex(TX(6885), ""); ({ const Value t116768[] = {part2_56586}; invoke(t116767, NM(88), SITE(76970), t116768, uint32_t(1)); }); }); !truthy(t116773) ? t116773 : ({ const Value t116771 = ({ const Value t116769 = part2_56586; ({ const Value t116770[] = {regex(TX(6886), "g")}; invoke(t116769, NM(602), SITE(76971), t116770, uint32_t(1)); }); }); ({ const Value t116772[] = {global(NM(601), SITE(76972))}; invoke(t116771, NM(16), SITE(76973), t116772, uint32_t(1)); }); }); });
if (truthy(b_56587)) {
{
Value q2_56591 = listed({({ Value t116774 = element(b_56587, 0.0); add(t116774, Value((num(element(b_56587, 2.0)) / 2.0))); }), ({ Value t116775 = element(b_56587, 1.0); add(t116775, Value((num(element(b_56587, 3.0)) / 2.0))); })});
if ((!truthy(best2_56585) || ({ Value t116776 = element(q2_56591, 0.0); less(t116776, element(best2_56585, 0.0), 0); }))) {
(void)(best2_56585 = q2_56591);
}
continue;
}
}
Value n3_56588 = ({ const Value t116780 = ({ const Value t116779 = ({ const Value t116777 = part2_56586; ({ const Value t116778[] = {regex(TX(352), "g")}; invoke(t116777, NM(602), SITE(76974), t116778, uint32_t(1)); }); }); truthy(t116779) ? t116779 : Value(array()); }); ({ const Value t116781[] = {Value(function(w8445, "", 1, {}, 2))}; invoke(t116780, NM(16), SITE(76975), t116781, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_56588, SITE(76976)))) {
continue;
}
double x_56589 = ({ Value t116784 = ({ const Value t116782 = n3_56588; ({ const Value t116783[] = {Value(function(w8446, "", 2, {}, 2)), Value(0.0)}; invoke(t116782, NM(475), SITE(76977), t116783, uint32_t(2)); }); }); (num(t116784) / num(lengthOf(n3_56588, SITE(76978)))); }); double y_56590 = ({ Value t116787 = ({ const Value t116785 = n3_56588; ({ const Value t116786[] = {Value(function(w8447, "", 2, {}, 2)), Value(0.0)}; invoke(t116785, NM(475), SITE(76979), t116786, uint32_t(2)); }); }); (num(t116787) / num(lengthOf(n3_56588, SITE(76980)))); });
if ((!truthy(best2_56585) || less(Value(x_56589), element(best2_56585, 0.0), 0))) {
(void)(best2_56585 = listed({Value(x_56589), Value(y_56590)}));
}
}
}
return ({ Value t116789 = G.TAILS_997; ({ const Value t116788 = best2_56585; put(t116789, i_56584, t116788); t116788; }); });
}
// lowOf 26399
Value w8448(const Call& c) { Globals& G = *now_; (void)c;     Value i_56597 = c[0]; 
return ({ const Value t116795 = G.LOW2_999; const Value t116796 = i_56597; Value t116794 = element(t116795, t116796); if (t116794.none()) { t116794 = ({ const Value t116797 = global(NM(14), SITE(76984)); ({ Arr* t116798 = array(1); spread(t116798, ({ const Value t116807 = ({ const Value t116805 = ({ const Value t116803 = ({ const Value t116801 = ({ const Value t116799 = Value(array()); ({ const Value t116800[] = {get(element(G.D2_968, i_56597), NM(585), SITE(76985))}; invoke(t116799, NM(418), SITE(76986), t116800, uint32_t(1)); }); }); ({ const Value t116802[] = {TX(249)}; invoke(t116801, NM(17), SITE(76987), t116802, uint32_t(1)); }); }); ({ const Value t116804[] = {regex(TX(434), "")}; invoke(t116803, NM(20), SITE(76988), t116804, uint32_t(1)); }); }); ({ const Value t116806[] = {Value(function(w8449, "", 1, {}, 2))}; invoke(t116805, NM(53), SITE(76989), t116806, uint32_t(1)); }); }); ({ const Value t116808[] = {Value(function(w8450, "", 1, {}, 2))}; invoke(t116807, NM(16), SITE(76990), t116808, uint32_t(1)); }); })); const Value t116798r = invoke(t116797, NM(257), SITE(76991), t116798->a, uint32_t(t116798->n)); keep(t116798); t116798r; }); }); put(t116795, t116796, t116794); } t116794; });
}
// function 28114
Value w8487(const Call& c) { (void)c;     Value i_56699 = c[0]; 
return glue({TX(278), Value(((-10.8) + (num(i_56699) * 0.61))), TX(6894)});
}
// fresh 29375
Value w8552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117509 = null; set(self, NM(1849), t117509, SITE(77558)); t117509; });
(void)({ const bool t117510 = false; set(self, NM(2792), Value(t117510), SITE(77559)); t117510; });
(void)({ const Value t117511 = null; set(self, NM(2791), t117511, SITE(77560)); t117511; });
(void)({ const Value t117512 = null; set(self, NM(2069), t117512, SITE(77561)); t117512; });
(void)({ const bool t117513 = false; set(self, NM(2793), Value(t117513), SITE(77562)); t117513; });
(void)({ const bool t117514 = false; set(self, NM(2448), Value(t117514), SITE(77563)); t117514; });
(void)({ const Value t117515 = null; set(self, NM(2794), t117515, SITE(77564)); t117515; });
(void)({ const double t117516 = 0.0; set(self, NM(567), Value(t117516), SITE(77565)); t117516; });
return undefined;
}
// room 30350
Value w8651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57378 = c[0]; 
Value T5_57379 = get(self, NM(566), SITE(78965)); Value q2_57380 = get(T5_57379, NM(501), SITE(78966)); double w_57381 = (num(({ const Value t118822[] = {T5_57379}; call(G.halfOf_1155, undefined, t118822, uint32_t(1)); })) - 0.02); double x_57382 = (-(({ double t118823 = G.LANE3_1147; (t118823 * (num(get(q2_57380, NM(153), SITE(78967))) - 1.0)); }) + 1.9));
double l0_57383 = (((-(num(({ const Value t118824 = T5_57379; ({ const Value t118825[] = {q2_57380}; invoke(t118824, NM(2811), SITE(78968), t118825, uint32_t(1)); }); })) - 30.0)) + w_57381) + 0.12); double h0_57384 = Jmin(0.72, ({ double t118828 = ((30.0 - num(({ const Value t118826 = T5_57379; ({ const Value t118827[] = {q2_57380}; invoke(t118826, NM(2810), SITE(78969), t118827, uint32_t(1)); }); }))) - w_57381); (t118828 + (truthy(get(T5_57379, NM(2827), SITE(78970))) ? 0.0 : 0.5)); }));
if (less(get(q2_57380, NM(539), SITE(78971)), Value(0.02), 1)) {
{
if (({ Value t118829 = get(T5_57379, NM(585), SITE(78972)); less(t118829, Value((num(get(q2_57380, NM(153), SITE(78973))) - 0.5)), 0); })) {
(void)(l0_57383 = Jmax(l0_57383, ((x_57382 + w_57381) + 0.1)));
} else {
(void)(h0_57384 = Jmin(h0_57384, ((x_57382 - w_57381) - 0.1)));
}
}
}
Box* lo_57385 = box(Value(l0_57383)); Box* hi_57386 = box(Value(h0_57384));
Value me_57387 = ({ const Value t118830[] = {T5_57379}; call(G.mine2_1145, undefined, t118830, uint32_t(1)); });
for (Walk t118831(get(T5_57379, NM(210), SITE(78974))); t118831.next();) { Value o_57388 = t118831.now();
{
if (truthy(({ const Value t118837 = get(o_57388, NM(557), SITE(78975)); truthy(t118837) ? t118837 : Value(({ double t118836 = std::fabs(({ Value t118832 = get(o_57388, NM(78), SITE(78976)); (num(t118832) - num(get(T5_57379, NM(78), SITE(78977)))); })); (t118836 > ({ double t118835 = (12.0 + (num(get(o_57388, NM(59), SITE(78978))) / 2.0)); (t118835 + (std::fabs(({ Value t118834 = get(T5_57379, NM(194), SITE(78979)); (num(t118834) - ({ Value t118833 = get(o_57388, NM(194), SITE(78980)); (num(t118833) * num(get(o_57388, NM(152), SITE(78981)))); })); })) * num(t_57378))); })); })); }))) {
continue;
}
double u_57389 = ({ Value t118839 = get(T5_57379, NM(194), SITE(78982)); (num(t118839) - ({ Value t118838 = get(o_57388, NM(194), SITE(78983)); (num(t118838) * num(get(o_57388, NM(152), SITE(78984)))); })); });
(void)({ const Value t118840 = f744(T5_57379, o_57388, G.B2_1151); ({ const Value t118841[] = {Value(function(w8652, "", 2, {me_57387, Value(u_57389), t_57378, o_57388, Value(reinterpret_cast<uint64_t>(lo_57385), 0), Value(w_57381), Value(reinterpret_cast<uint64_t>(hi_57386), 0), self}, 2))}; invoke(t118840, NM(21), SITE(78985), t118841, uint32_t(1)); }); });
}
}
if (({ Value t118842 = lo_57385->v; less(t118842, hi_57386->v, 1); })) {
(void)(lo_57385->v = (hi_57386->v = ({ const Value t118843[] = {Value((num(({ Value t118844 = lo_57385->v; add(t118844, hi_57386->v); })) / 2.0)), Value(l0_57383), Value(h0_57384)}; call(G.clamp4_256, undefined, t118843, uint32_t(3)); })));
}
return listed({lo_57385->v, hi_57386->v});
}
// wrong 30754
Value w8701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(87), SITE(79457)), null) || ({ Value t119385 = get(get(self, NM(566), SITE(79458)), NM(585), SITE(79459)); less(t119385, Value((num(({ const Value t119384 = ({ Value t119382; t119382 = ({ const Value t119383 = get(self, NM(730), SITE(79460)); if (t119383.none()) goto L119381; get(t119383, NM(153), SITE(79461)); }); L119381: t119382; }); !t119384.none() ? t119384 : get(self, NM(153), SITE(79462)); })) - 0.5)), 1); })));
}
// ask 30784
Value w8705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_57660 = c[0]; 
Value T5_57661 = get(self, NM(566), SITE(79480)); Value s2_57662 = get(T5_57661, NM(78), SITE(79481)); Value v_57663 = get(T5_57661, NM(194), SITE(79482));
if (less(side7_57660, Value(0.0), 1)) {
{
if (equal(get(self, NM(87), SITE(79483)), null)) {
{
bool ok2_57664 = less(get(self, NM(210), SITE(79484)), Value(0.0), 1);
(void)({ const double t119409 = Jmax(0.0, (num(get(self, NM(210), SITE(79485))) - 1.0)); set(self, NM(210), Value(t119409), SITE(79486)); t119409; });
return Value(ok2_57664);
}
}
if (less(get(self, NM(87), SITE(79487)), Value(0.0), 1)) {
{
({ const Value t119410 = self; const Value t119412 = get(t119410, NM(87), SITE(79488)); const double t119413 = (num(t119412) - 1.0); set(t119410, NM(87), Value(t119413), SITE(79489)); t119413; });
return Value(true);
}
}
if (truthy(get(self, NM(415), SITE(79490)))) {
return Value(false);
}
(void)({ const Value t119414 = null; set(self, NM(87), t119414, SITE(79491)); t119414; });
(void)({ const double t119415 = Jmax(0.0, (num(get(self, NM(153), SITE(79492))) - 1.0)); set(self, NM(210), Value(t119415), SITE(79493)); t119415; });
return Value(true);
}
}
if (!equal(get(self, NM(87), SITE(79494)), null)) {
{
if (({ Value t119418 = add(get(self, NM(87), SITE(79495)), Value(1.0)); less(t119418, ({ const Value t119416 = self; ({ const Value t119417[] = {s2_57662, v_57663}; invoke(t119416, NM(1802), SITE(79496), t119417, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t119419 = self; const Value t119421 = get(t119419, NM(87), SITE(79497)); const double t119422 = (num(t119421) + 1.0); set(t119419, NM(87), Value(t119422), SITE(79498)); t119422; });
return Value(true);
}
}
if (({ Value t119423 = get(self, NM(210), SITE(79499)); less(t119423, Value((num(get(self, NM(153), SITE(79500))) - 1.0)), 0); })) {
{
({ const Value t119424 = self; const Value t119426 = get(t119424, NM(210), SITE(79501)); const double t119427 = (num(t119426) + 1.0); set(t119424, NM(210), Value(t119427), SITE(79502)); t119427; });
return Value(true);
}
}
if (!equal(({ const Value t119428 = self; ({ const Value t119429[] = {s2_57662, ({ const Value t119430 = self; ({ const Value t119431[] = {v_57663, Value(1.35)}; invoke(t119430, NM(430), SITE(79503), t119431, uint32_t(2)); }); })}; invoke(t119428, NM(539), SITE(79504), t119429, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t119432 = get(T5_57661, NM(161), SITE(79505)); set(self, NM(1225), t119432, SITE(79506)); t119432; });
return Value(false);
}
}
(void)({ const double t119433 = 0.0; set(self, NM(87), Value(t119433), SITE(79507)); t119433; });
return Value(true);
}
// soonAt 31397
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value y_57957 = c[0]; Value u_57958 = c[1]; Value to2_57959 = c[2]; Value rate_57960 = c[3]; Value t_57961 = c[4]; 
double a2_57962 = Jmin(num(t_57961), 0.3); Value x_57963 = add(y_57957, Value((num(u_57958) * a2_57962))); double r_57964 = (num(rate_57960) * (num(t_57961) - a2_57962));
return add(x_57963, ({ const Value t120343[] = {Value((num(to2_57959) - num(x_57963))), Value((-r_57964)), Value(r_57964)}; call(G.clamp4_256, undefined, t120343, uint32_t(3)); }));
}
// step 31495
Value w8753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58024 = c[0]; Value dt_58025 = c[1]; Value lead_58026 = c[2]; Value who3_58027 = c[3]; Value want_58028 = c[4]; 
Value T5_58029 = get(self, NM(566), SITE(80646));
Value c2_58030 = get(o_58024, NM(15), SITE(80647));
if (truthy(c2_58030)) {
{
Value e_58031 = ({ const Value t120464 = self; ({ const Value t120465[] = {c2_58030, get(o_58024, NM(152), SITE(80648))}; invoke(t120464, NM(1314), SITE(80649), t120465, uint32_t(2)); }); });
if (truthy(({ const Value t120475 = ({ const Value t120473 = ({ const Value t120471 = ({ const bool t120470 = !truthy(({ const Value t120466 = get(T5_58029, NM(210), SITE(80650)); ({ const Value t120467[] = {c2_58030}; invoke(t120466, NM(311), SITE(80651), t120467, uint32_t(1)); }); })); t120470 ? Value(t120470) : ({ const Value t120468 = self; ({ const Value t120469[] = {o_58024, e_58031, Value((2.5 + (num(get(e_58031, NM(194), SITE(80652))) * 0.4)))}; invoke(t120468, NM(2833), SITE(80653), t120469, uint32_t(3)); }); }); }); truthy(t120471) ? t120471 : Value((less(get(get(o_58024, NM(730), SITE(80654)), NM(153), SITE(80655)), Value(1.5), 1) && less(get(o_58024, NM(152), SITE(80656)), Value(0.0), 1))); }); truthy(t120473) ? t120473 : Value(({ Value t120472 = get(o_58024, NM(2806), SITE(80657)); !equal(t120472, ({ 0.0; undefined; })); })); }); truthy(t120475) ? t120475 : Value(({ Value t120474 = get(T5_58029, NM(161), SITE(80658)); less(t120474, get(o_58024, NM(1106), SITE(80659)), 1); })); }))) {
(void)(c2_58030 = null);
} else {
if (truthy(({ const Value t120476 = self; ({ const Value t120477[] = {o_58024, c2_58030}; invoke(t120476, NM(2051), SITE(80660), t120477, uint32_t(2)); }); }))) {
{
(void)(c2_58030 = null);
(void)({ const Value t120478 = add(get(T5_58029, NM(161), SITE(80661)), Value(1.0)); set(o_58024, NM(2865), t120478, SITE(80662)); t120478; });
({ const Value t120479 = get(self, NM(1890), SITE(80663)); const Value t120481 = get(t120479, NM(2012), SITE(80664)); const double t120482 = (num(t120481) + 1.0); set(t120479, NM(2012), Value(t120482), SITE(80665)); t120482; });
}
}
}
if (!truthy(c2_58030)) {
{
(void)({ const Value t120483 = ({ 0.0; undefined; }); set(o_58024, NM(15), t120483, SITE(80666)); t120483; });
return null;
}
}
return ({ const Value t120486 = ({ const Value t120484 = self; ({ const Value t120485[] = {o_58024, c2_58030}; invoke(t120484, NM(123), SITE(80667), t120485, uint32_t(2)); }); }); set(o_58024, NM(2388), t120486, SITE(80668)); t120486; });
}
}
if (truthy(({ const Value t120501 = ({ const Value t120499 = ({ const Value t120498 = ({ const Value t120496 = ({ const Value t120495 = ({ const Value t120493 = ({ const Value t120491 = ({ const bool t120490 = ((((!truthy(who3_58027) || equal(who3_58027, T5_58029)) || !truthy(({ const Value t120487[] = {who3_58027}; call(G.slow_1174, undefined, t120487, uint32_t(1)); }))) || ({ Value t120488 = get(who3_58027, NM(152), SITE(80669)); !equal(t120488, get(o_58024, NM(152), SITE(80670))); })) || less(lead_58026, Value((9.0 + (num(get(o_58024, NM(194), SITE(80671))) * 2.0))), 1)); t120490 ? Value(t120490) : ({ const Value t120489[] = {o_58024}; call(G.slow_1174, undefined, t120489, uint32_t(1)); }); }); truthy(t120491) ? t120491 : get(o_58024, NM(553), SITE(80672)); }); truthy(t120493) ? t120493 : Value(({ Value t120492 = get(o_58024, NM(2074), SITE(80673)); !equal(t120492, ({ 0.0; undefined; })); })); }); truthy(t120495) ? t120495 : Value(({ Value t120494 = get(o_58024, NM(2806), SITE(80674)); !equal(t120494, ({ 0.0; undefined; })); })); }); truthy(t120496) ? t120496 : get(o_58024, NM(1073), SITE(80675)); }); truthy(t120498) ? t120498 : Value(({ Value t120497 = get(o_58024, NM(2538), SITE(80676)); !equal(t120497, ({ 0.0; undefined; })); })); }); truthy(t120499) ? t120499 : Value(less(get(o_58024, NM(2309), SITE(80677)), Value(0.0), 1)); }); truthy(t120501) ? t120501 : Value(({ Value t120500 = get(o_58024, NM(2865), SITE(80678)); less(t120500, get(T5_58029, NM(161), SITE(80679)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t120502 = self; ({ const Value t120503[] = {o_58024, who3_58027, lead_58026, Value(({ double t120510 = (truthy(get(o_58024, NM(758), SITE(80680))) ? 0.9 : 1.6); Jmin(t120510, (0.8 * ({ Value t120509 = ({ const Value t120504[] = {o_58024}; call(G.drive_1097, undefined, t120504, uint32_t(1)); }); (num(t120509) - ({ double t120508 = ({ double t120507 = G.G4_1173; (t120507 * num(get(({ const Value t120505 = get(T5_58029, NM(120), SITE(80681)); ({ const Value t120506[] = {get(o_58024, NM(78), SITE(80682))}; invoke(t120505, NM(54), SITE(80683), t120506, uint32_t(1)); }); }), NM(423), SITE(80684)))); }); (t120508 * num(get(o_58024, NM(152), SITE(80685)))); })); }))); })), want_58028}; invoke(t120502, NM(1637), SITE(80686), t120503, uint32_t(5)); }); }))) {
{
(void)({ const Value t120511 = add(get(T5_58029, NM(161), SITE(80687)), Value(0.3)); set(o_58024, NM(2865), t120511, SITE(80688)); t120511; });
return null;
}
}
(void)({ const Value t120512 = who3_58027; set(o_58024, NM(15), t120512, SITE(80689)); t120512; });
(void)({ const Value t120513 = add(get(T5_58029, NM(161), SITE(80690)), Value(25.0)); set(o_58024, NM(1106), t120513, SITE(80691)); t120513; });
({ const Value t120514 = get(self, NM(1890), SITE(80692)); const Value t120516 = get(t120514, NM(2863), SITE(80693)); const double t120517 = (num(t120516) + 1.0); set(t120514, NM(2863), Value(t120517), SITE(80694)); t120517; });
return ({ const Value t120520 = ({ const Value t120518 = self; ({ const Value t120519[] = {o_58024, who3_58027}; invoke(t120518, NM(123), SITE(80695), t120519, uint32_t(2)); }); }); set(o_58024, NM(2388), t120520, SITE(80696)); t120520; });
}
// over 31834
Value w8788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_58181 = c[0]; 
return (truthy(({ const Value t121019 = get(self, NM(501), SITE(81166)); !truthy(t121019) ? t121019 : Value(less(out10_58181, Value(0.0), 1)); })) ? Value((num(({ const Value t121018[] = {get(self, NM(501), SITE(81165)), out10_58181}; call(G.oursAt_273, undefined, t121018, uint32_t(2)); })) / 3.7)) : out10_58181);
}
// lanes 32577
Value w8820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58479 = c[0]; Value dt_58480 = c[1]; Value s2_58481 = c[2]; Value v_58482 = c[3]; const Value t122179 = c[4]; needObject(t122179); Value want_58483 = get(t122179, NM(2386), SITE(82639)); Value lead_58484 = get(t122179, NM(1072), SITE(82640)); Value lv_58485 = get(t122179, NM(702), SITE(82641)); Value odd3_58486 = get(t122179, NM(2760), SITE(82642)); Value gap3_58487 = get(t122179, NM(335), SITE(82643)); Value idler_58488 = get(t122179, NM(2761), SITE(82644)); Value inLane2_58489 = get(t122179, NM(2890), SITE(82645)); Value hold4_58490 = get(t122179, NM(535), SITE(82646)); Value m3_58491 = get(t122179, NM(270), SITE(82647)); Value me_58492 = get(t122179, NM(997), SITE(82648)); Value q2_58493 = get(t122179, NM(730), SITE(82649)); Value N8_58494 = get(t122179, NM(199), SITE(82650)); 
if (truthy(get(o_58479, NM(2813), SITE(82651)))) {
{
if (({ Value t122180 = get(o_58479, NM(2074), SITE(82652)); !equal(t122180, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_58497 = ({ const Value t122181 = self; ({ const Value t122182[] = {o_58479, Value((-num(get(q2_58493, NM(270), SITE(82653))))), G.F2_1194}; invoke(t122181, NM(130), SITE(82654), t122182, uint32_t(3)); }); });
if ((less(get(S37_58497, NM(392), SITE(82655)), Value(45.0), 1) && less(get(S37_58497, NM(657), SITE(82656)), Value(4.0), 1))) {
{
(void)({ const double t122183 = 0.0; set(o_58479, NM(2813), Value(t122183), SITE(82657)); t122183; });
(void)({ const double t122184 = 0.0; set(o_58479, NM(553), Value(t122184), SITE(82658)); t122184; });
(void)({ const Value t122185 = ({ 0.0; undefined; }); set(o_58479, NM(2812), t122185, SITE(82659)); t122185; });
}
}
return undefined;
}
}
if ((less(get(o_58479, NM(152), SITE(82660)), Value(0.0), 0) && !truthy(m3_58491))) {
{
(void)({ const double t122186 = 0.0; set(o_58479, NM(553), Value(t122186), SITE(82661)); t122186; });
return undefined;
}
}
if (!equal(get(o_58479, NM(2824), SITE(82662)), N8_58494)) {
{
(void)({ const Value t122187 = N8_58494; set(o_58479, NM(2824), t122187, SITE(82663)); t122187; });
if (({ Value t122188 = get(o_58479, NM(553), SITE(82664)); less(t122188, Value((num(N8_58494) - 1.0)), 1); })) {
{
(void)({ const double t122189 = Jmax(0.0, (num(N8_58494) - 1.0)); set(o_58479, NM(553), Value(t122189), SITE(82665)); t122189; });
(void)({ const double t122190 = 0.0; set(o_58479, NM(2375), Value(t122190), SITE(82666)); t122190; });
}
}
}
}
if (truthy(get(o_58479, NM(538), SITE(82667)))) {
{
if (((({ Value t122191 = get(o_58479, NM(553), SITE(82668)); less(t122191, get(o_58479, NM(1314), SITE(82669)), 1); }) && ({ Value t122197 = get(({ const Value t122192 = self; ({ const Value t122193[] = {o_58479, ({ const Value t122194 = self; ({ const Value t122195[] = {o_58479, Value((num(get(o_58479, NM(553), SITE(82670))) - 1.0)), q2_58493}; invoke(t122194, NM(481), SITE(82671), t122195, uint32_t(3)); }); }), G.F2_1194}; invoke(t122192, NM(130), SITE(82672), t122193, uint32_t(3)); }); }), NM(392), SITE(82673)); less(t122197, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t122196 = get(o_58479, NM(194), SITE(82674)); (num(t122196) - num(get(G.F2_1194, NM(2871), SITE(82675)))); })), 2.0) / 5.0))), 1); })) && ({ Value t122199 = get(G.F2_1194, NM(657), SITE(82676)); less(t122199, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t122198 = get(G.F2_1194, NM(2870), SITE(82677)); (num(t122198) - num(get(o_58479, NM(194), SITE(82678)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t122200 = o_58479; const Value t122202 = get(t122200, NM(553), SITE(82679)); const double t122203 = (num(t122202) - 1.0); set(t122200, NM(553), Value(t122203), SITE(82680)); t122203; });
(void)({ const double t122204 = 0.0; set(o_58479, NM(2375), Value(t122204), SITE(82681)); t122204; });
}
}
if (({ Value t122205 = get(o_58479, NM(553), SITE(82682)); less(t122205, get(o_58479, NM(1314), SITE(82683)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t122207 = ({ Value t122206 = get(o_58479, NM(2806), SITE(82684)); !equal(t122206, ({ 0.0; undefined; })); }); t122207 ? Value(t122207) : get(o_58479, NM(15), SITE(82685)); }))) {
return undefined;
}
double dv3_58495 = (num(get(o_58479, NM(194), SITE(82686))) - num(lv_58485)); bool ours3_58496 = less(get(o_58479, NM(152), SITE(82687)), Value(0.0), 1);
if (truthy(({ const Value t122215 = ({ const Value t122213 = ({ const Value t122212 = ({ const bool t122208 = !ours3_58496; !t122208 ? Value(t122208) : m3_58491; }); !truthy(t122212) ? t122212 : Value(({ Value t122211 = ({ const Value t122209 = self; ({ const Value t122210[] = {get(self, NM(585), SITE(82688))}; invoke(t122209, NM(516), SITE(82689), t122210, uint32_t(1)); }); }); less(t122211, Value((num(get(q2_58493, NM(153), SITE(82690))) - 0.6)), 1); })); }); !truthy(t122213) ? t122213 : Value(less(get(o_58479, NM(78), SITE(82691)), s2_58481, 1)); }); !truthy(t122215) ? t122215 : Value(({ double t122214 = (num(get(o_58479, NM(78), SITE(82692))) - num(s2_58481)); (t122214 < (60.0 + (num(add(get(o_58479, NM(194), SITE(82693)), Value(Jmax(0.0, num(v_58482))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t122226 = ({ const Value t122225 = ({ const Value t122224 = ({ const Value t122223 = ({ const Value t122222 = ({ const Value t122220 = ({ const Value t122219 = ({ const Value t122218 = ({ const Value t122217 = ({ const bool t122216 = ((ours3_58496 && !truthy(m3_58491)) && equal(get(o_58479, NM(553), SITE(82694)), Value(0.0))); !t122216 ? Value(t122216) : inLane2_58489; }); !truthy(t122217) ? t122217 : Value(!truthy(odd3_58486)); }); !truthy(t122218) ? t122218 : Value(less(v_58482, Value(2.0), 1)); }); !truthy(t122219) ? t122219 : Value(less(v_58482, Value(23.0), 0)); }); !truthy(t122220) ? t122220 : Value(less(gap3_58487, Value(0.0), 1)); }); !truthy(t122222) ? t122222 : Value((less(({ const Value t122221[] = {o_58479}; call(G.halfOf_1155, undefined, t122221, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_58487, Value((14.0 + (num(get(o_58479, NM(194), SITE(82695))) * 3.5))), 0) : (less(gap3_58487, Value((9.0 + (num(get(o_58479, NM(194), SITE(82696))) * 1.8))), 0) && less(lead_58484, Value((num(gap3_58487) - 1.0)), 1)))); }); !truthy(t122223) ? t122223 : Value((std::fabs(num(get(self, NM(585), SITE(82697)))) < 0.3)); }); !truthy(t122224) ? t122224 : Value(less(get(self, NM(568), SITE(82698)), Value(0.3), 0)); }); !truthy(t122225) ? t122225 : Value(less(want_58483, add(v_58482, Value(1.6)), 1)); }); !truthy(t122226) ? t122226 : Value(!equal(get(o_58479, NM(87), SITE(82699)), TX(2065))); }))) {
{
(void)({ const Value t122228 = add(({ const Value t122227 = get(o_58479, NM(1425), SITE(82700)); truthy(t122227) ? t122227 : Value(0.0); }), dt_58480); set(o_58479, NM(1425), t122228, SITE(82701)); t122228; });
if (((({ Value t122232 = get(o_58479, NM(1425), SITE(82702)); less(t122232, ({ const Value t122230 = o_58479; Value t122229 = get(t122230, NM(2891), SITE(82703)); if (t122229.none()) { t122229 = Value((1.6 + (3.5 * num(({ const Value t122231 = self; invoke(t122231, NM(1308), SITE(82705), nullptr, uint32_t(0)); }))))); set(t122230, NM(2891), t122229, SITE(82704)); } t122229; }), 1); }) && !truthy(get(get(self, NM(685), SITE(82706)), NM(2836), SITE(82707)))) && !truthy(({ const Value t122233 = get(self, NM(210), SITE(82708)); ({ const Value t122234[] = {Value(function(w8821, "", 1, {o_58479, s2_58481}, 2))}; invoke(t122233, NM(56), SITE(82709), t122234, uint32_t(1)); }); })))) {
{
double up6_58499 = Jmax(3.4, (({ Value t122235 = get(o_58479, NM(118), SITE(82710)); Jmin(num(t122235), Jmax(num(want_58483), num(add(v_58482, Value(4.5))))); }) - num(v_58482))); Value D10_58500 = add(({ Value t122236 = add(gap3_58487, get(o_58479, NM(59), SITE(82711))); add(t122236, get(self, NM(59), SITE(82712))); }), Value(7.0)); const Value t122239 = listOf(({ const Value t122237 = self; ({ const Value t122238[] = {o_58479, D10_58500, Value(up6_58499), Value((num(get(o_58479, NM(194), SITE(82713))) - num(v_58482)))}; invoke(t122237, NM(2892), SITE(82714), t122238, uint32_t(4)); }); })); Value T5_58501 = element(t122239, 0.0); Value side7_58502 = element(t122239, 1.0); double lim9_58503 = ((num(({ const Value t122242 = get(({ const Value t122240 = get(self, NM(120), SITE(82715)); ({ const Value t122241[] = {add(s2_58481, Value(150.0))}; invoke(t122240, NM(54), SITE(82716), t122241, uint32_t(1)); }); }), NM(502), SITE(82717)); truthy(t122242) ? t122242 : Value(90.0); })) / 3.6) * 1.05); Value end_58504 = add(add(s2_58481, Value((num(v_58482) * num(add(T5_58501, Value((num(side7_58502) * 0.5))))))), Value(8.0)); Value c2_58505 = ({ const Value t122243 = get(self, NM(120), SITE(82718)); ({ const Value t122244[] = {add(s2_58481, Value(40.0))}; invoke(t122243, NM(54), SITE(82719), t122244, uint32_t(1)); }); }); Value e_58506 = ({ const Value t122245 = get(self, NM(120), SITE(82720)); ({ const Value t122246[] = {add(end_58504, Value(30.0))}; invoke(t122245, NM(54), SITE(82721), t122246, uint32_t(1)); }); });
bool ok2_58507 = ((({ double t122247 = (num(add(Value((num(add(T5_58501, side7_58502)) * lim9_58503)), end_58504)) - num(s2_58481)); (t122247 < (num(get(self, NM(368), SITE(82722))) - 10.0)); }) && !truthy(({ const Value t122252 = ({ const Value t122251 = ({ const Value t122250 = ({ const Value t122249 = ({ const bool t122248 = less(get(c2_58505, NM(518), SITE(82723)), Value((1.0 / 170.0)), 1); t122248 ? Value(t122248) : get(c2_58505, NM(435), SITE(82724)); }); truthy(t122249) ? t122249 : get(c2_58505, NM(487), SITE(82725)); }); truthy(t122250) ? t122250 : Value(less(get(c2_58505, NM(1936), SITE(82726)), Value(1.0), 1)); }); truthy(t122251) ? t122251 : get(e_58506, NM(487), SITE(82727)); }); truthy(t122252) ? t122252 : Value(less(get(e_58506, NM(518), SITE(82728)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_58490));
Value S_3_58508 = ({ const bool t122255 = ok2_58507; !t122255 ? Value(t122255) : ({ const Value t122253 = self; ({ const Value t122254[] = {o_58479, Value(1.0), G.F2_1194}; invoke(t122253, NM(130), SITE(82729), t122254, uint32_t(3)); }); }); });
if ((ok2_58507 && (less(get(S_3_58508, NM(657), SITE(82730)), Value(12.0), 0) || less(get(S_3_58508, NM(392), SITE(82731)), Value(60.0), 0)))) {
(void)(ok2_58507 = false);
}
Value slim4_58509 = ({ const Value t122256[] = {o_58479}; call(G.slimmer_1187, undefined, t122256, uint32_t(1)); });
if (ok2_58507) {
{
for (Walk t122257(get(self, NM(210), SITE(82732))); t122257.next();) { Value q3_58510 = t122257.now();
if (truthy(({ const bool t122275 = !truthy(get(q3_58510, NM(557), SITE(82733))); !t122275 ? Value(t122275) : ({ const Value t122274 = ({ const Value t122271 = ({ const Value t122265 = ({ const bool t122263 = less(get(q3_58510, NM(152), SITE(82734)), Value(0.0), 0); !t122263 ? Value(t122263) : ({ const Value t122262 = ({ const Value t122260 = ({ const bool t122258 = !truthy(slim4_58509); t122258 ? Value(t122258) : get(q3_58510, NM(758), SITE(82735)); }); truthy(t122260) ? t122260 : Value(({ Value t122259 = get(q3_58510, NM(2806), SITE(82736)); !equal(t122259, ({ 0.0; undefined; })); })); }); truthy(t122262) ? t122262 : Value(less(({ Value t122261 = get(q3_58510, NM(54), SITE(82737)); add(t122261, get(get(q3_58510, NM(730), SITE(82738)), NM(270), SITE(82739))); }), Value(0.15), 1)); }); }); !truthy(t122265) ? t122265 : Value(({ Value t122264 = get(q3_58510, NM(78), SITE(82740)); less(t122264, Value((num(get(o_58479, NM(78), SITE(82741))) - 8.0)), 1); })); }); !truthy(t122271) ? t122271 : Value(({ double t122270 = ({ Value t122269 = get(q3_58510, NM(78), SITE(82742)); (num(t122269) - ({ double t122268 = ({ Value t122267 = get(q3_58510, NM(194), SITE(82743)); Jmax(num(t122267), Jmin(num(({ const Value t122266 = get(q3_58510, NM(2386), SITE(82744)); truthy(t122266) ? t122266 : Value(0.0); })), lim9_58503)); }); (t122268 * num(add(T5_58501, side7_58502))); })); }); less(Value(t122270), add(end_58504, Value(12.0)), 0); })); }); truthy(t122274) ? t122274 : Value((((((less(get(q3_58510, NM(152), SITE(82745)), Value(0.0), 1) && !equal(q3_58510, o_58479)) && less(get(q3_58510, NM(54), SITE(82746)), Value(0.6), 0)) && less(get(q3_58510, NM(78), SITE(82747)), s2_58481, 1)) && ({ double t122272 = (num(get(q3_58510, NM(78), SITE(82748))) - num(s2_58481)); (t122272 < (((num(v_58482) * num(T5_58501)) * 0.4) + 24.0)); })) && ({ Value t122273 = get(q3_58510, NM(194), SITE(82749)); less(t122273, add(v_58482, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_58507 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t122278 = ok2_58507; !t122278 ? Value(t122278) : ({ const Value t122276 = get(self, NM(2805), SITE(82750)); ({ const Value t122277[] = {Value(function(w8822, "", 1, {o_58479, end_58504}, 2))}; invoke(t122276, NM(56), SITE(82751), t122277, uint32_t(1)); }); }); }))) {
(void)(ok2_58507 = false);
}
if (ok2_58507) {
{
if (truthy(slim4_58509)) {
(void)({ const bool t122279 = true; set(o_58479, NM(929), Value(t122279), SITE(82752)); t122279; });
} else {
(void)({ const double t122280 = 1.0; set(o_58479, NM(553), Value(t122280), SITE(82753)); t122280; });
}
(void)({ const double t122281 = 0.0; set(o_58479, NM(2375), Value(t122281), SITE(82754)); t122281; });
(void)({ const double t122282 = 0.0; set(o_58479, NM(1425), Value(t122282), SITE(82755)); t122282; });
(void)({ const Value t122283 = add(T5_58501, Value(3.0)); set(o_58479, NM(2885), t122283, SITE(82756)); t122283; });
(void)({ const double t122284 = 0.0; set(o_58479, NM(2773), Value(t122284), SITE(82757)); t122284; });
(void)({ const Value t122286 = add(({ const Value t122285 = get(self, NM(2893), SITE(82758)); truthy(t122285) ? t122285 : Value(0.0); }), Value(1.0)); set(self, NM(2893), t122286, SITE(82759)); t122286; });
return undefined;
}
}
(void)({ const Value t122287 = add(get(o_58479, NM(1425), SITE(82760)), Value(0.4)); set(o_58479, NM(2891), t122287, SITE(82761)); t122287; });
}
}
return undefined;
}
} else {
if (less(get(o_58479, NM(1425), SITE(82762)), Value(0.0), 1)) {
(void)({ const double t122288 = Jmax(0.0, (num(get(o_58479, NM(1425), SITE(82763))) - num(dt_58480))); set(o_58479, NM(1425), Value(t122288), SITE(82764)); t122288; });
}
}
if (((({ Value t122289 = get(o_58479, NM(553), SITE(82765)); less(t122289, Value((num(N8_58494) - 1.0)), 0); }) && (equal(get(o_58479, NM(553), SITE(82766)), Value(0.0)) || (((equal(get(o_58479, NM(553), SITE(82767)), Value(1.0)) && !truthy(get(o_58479, NM(758), SITE(82768)))) && less(get(o_58479, NM(2375), SITE(82769)), Value(2.0), 1)) && (std::fabs(({ Value t122292 = get(o_58479, NM(54), SITE(82770)); (num(t122292) - num(({ const Value t122290 = self; ({ const Value t122291[] = {o_58479, Value(1.0), q2_58493}; invoke(t122290, NM(481), SITE(82771), t122291, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_58491) && equal(get(o_58479, NM(553), SITE(82772)), Value(0.0))))) {
{
Value L3_58512 = add(get(o_58479, NM(553), SITE(82773)), Value(1.0));
if (truthy(({ const Value t122295 = lengthOf(get(self, NM(2805), SITE(82774)), SITE(82775)); !truthy(t122295) ? t122295 : ({ const Value t122293 = get(self, NM(2805), SITE(82776)); ({ const Value t122294[] = {Value(function(w8823, "", 1, {m3_58491, o_58479}, 2))}; invoke(t122293, NM(56), SITE(82777), t122294, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t122302 = ({ const Value t122301 = ({ const bool t122300 = (!truthy(({ const bool t122296 = less(want_58483, add(lv_58485, Value(1.5)), 1); t122296 ? Value(t122296) : odd3_58486; })) || less(lead_58484, Value(((24.0 + (({ Value t122297 = get(o_58479, NM(194), SITE(82778)); (num(t122297) * num(get(o_58479, NM(335), SITE(82779)))); }) * 1.35)) + (Jmax(0.0, dv3_58495) * 7.0))), 1)); t122300 ? Value(t122300) : ({ const Value t122299 = ({ const Value t122298 = hold4_58490; !truthy(t122298) ? t122298 : Value(!truthy(odd3_58486)); }); !truthy(t122299) ? t122299 : Value(!truthy(get(o_58479, NM(2796), SITE(82780)))); }); }); truthy(t122301) ? t122301 : Value(less(get(o_58479, NM(2375), SITE(82781)), Value(1.5), 0)); }); truthy(t122302) ? t122302 : Value((less(get(o_58479, NM(2772), SITE(82782)), Value(0.0), 1) && !truthy(odd3_58486))); }))) {
{
if (less(L3_58512, Value(1.0), 1)) {
(void)({ const Value t122303 = self; ({ const Value t122304[] = {o_58479, dt_58480, s2_58481, v_58482, made(SHAPE(1438), {want_58483, odd3_58486, idler_58488, inLane2_58489, m3_58491, me_58492, q2_58493})}; invoke(t122303, NM(922), SITE(82783), t122304, uint32_t(5)); }); });
}
return undefined;
}
}
Value B13_58513 = ({ const Value t122305 = self; ({ const Value t122306[] = {o_58479, (truthy(m3_58491) ? ({ const Value t122307 = self; ({ const Value t122308[] = {o_58479, L3_58512, q2_58493}; invoke(t122307, NM(481), SITE(82784), t122308, uint32_t(3)); }); }) : Value(1.0)), G.F2_1194}; invoke(t122305, NM(130), SITE(82785), t122306, uint32_t(3)); }); }); double dl_58514 = Jmax(1.5, (num(want_58483) - num(lv_58485))); double td_58515 = ((num(add(add(Value(Jmin(num(lead_58484), 60.0)), get(o_58479, NM(59), SITE(82786))), Value(25.0))) / dl_58514) + 3.0);
if (truthy(({ const Value t122310 = ({ const bool t122309 = ours3_58496; !t122309 ? Value(t122309) : inLane2_58489; }); !truthy(t122310) ? t122310 : Value(!truthy(odd3_58486)); }))) {
{
double ds_58517 = ({ double t122311 = ((num(get(o_58479, NM(78), SITE(82787))) - num(s2_58481)) - num(me_58492)); (t122311 - (num(get(o_58479, NM(59), SITE(82788))) / 2.0)); });
if ((((ds_58517 > (-2.0)) && less(v_58482, add(get(o_58479, NM(194), SITE(82789)), Value(0.5)), 1)) && ((ds_58517 / (num(v_58482) - num(get(o_58479, NM(194), SITE(82790))))) < (td_58515 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_58491)) {
{
if (truthy(({ const bool t122316 = ((!ours3_58496 && less(get(q2_58493, NM(153), SITE(82791)), Value(2.0), 0)) && less(({ const Value t122312 = self; ({ const Value t122313[] = {o_58479, L3_58512, q2_58493}; invoke(t122312, NM(481), SITE(82792), t122313, uint32_t(3)); }); }), Value((-1.5)), 1)); !t122316 ? Value(t122316) : ({ const Value t122314 = get(self, NM(210), SITE(82793)); ({ const Value t122315[] = {Value(function(w8824, "", 1, {o_58479}, 2))}; invoke(t122314, NM(56), SITE(82794), t122315, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t122319 = get(B13_58513, NM(392), SITE(82795)); less(t122319, Value(({ double t122318 = (6.0 + (0.3 * num(get(o_58479, NM(194), SITE(82796))))); (t122318 + (Jmax(0.0, ({ Value t122317 = get(o_58479, NM(194), SITE(82797)); (num(t122317) - num(get(B13_58513, NM(2871), SITE(82798)))); })) * 5.0)); })), 0); }) || (({ Value t122320 = get(B13_58513, NM(2871), SITE(82799)); less(t122320, add(lv_58485, Value(0.8)), 0); }) && ({ Value t122321 = get(B13_58513, NM(392), SITE(82800)); less(t122321, add(lead_58484, Value(60.0)), 0); }))) || ({ Value t122327 = get(B13_58513, NM(657), SITE(82801)); less(t122327, Value(({ double t122326 = (5.0 + (0.25 * num(get(o_58479, NM(194), SITE(82802))))); (t122326 + (({ Value t122325 = get(B13_58513, NM(2870), SITE(82807)); less(t122325, get(o_58479, NM(194), SITE(82808)), 1); }) ? ({ double t122324 = (({ Value t122322 = get(B13_58513, NM(2870), SITE(82803)); (num(t122322) - num(get(o_58479, NM(194), SITE(82804)))); }) * 1.4); (t122324 + (Jpow(({ Value t122323 = get(B13_58513, NM(2870), SITE(82805)); (num(t122323) - num(get(o_58479, NM(194), SITE(82806)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_58512, Value(1.0), 1)) {
(void)({ const Value t122328 = self; ({ const Value t122329[] = {o_58479, dt_58480, s2_58481, v_58482, made(SHAPE(1438), {want_58483, odd3_58486, idler_58488, inLane2_58489, m3_58491, me_58492, q2_58493})}; invoke(t122328, NM(922), SITE(82809), t122329, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t122331 = (!ours3_58496 || less(get(self, NM(585), SITE(82810)), Value(0.3), 1)); t122331 ? Value(t122331) : ({ const Value t122330 = get(get(self, NM(768), SITE(82811)), NM(2793), SITE(82812)); !truthy(t122330) ? t122330 : Value(!truthy(get(o_58479, NM(2796), SITE(82813)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t122335 = ({ const Value t122332 = odd3_58486; !truthy(t122332) ? t122332 : Value(less(v_58482, Value((-0.3)), 1)); }); !truthy(t122335) ? t122335 : ({ const Value t122333 = get(self, NM(210), SITE(82814)); ({ const Value t122334[] = {Value(function(w8825, "", 1, {o_58479, s2_58481, me_58492}, 2))}; invoke(t122333, NM(56), SITE(82815), t122334, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_58519 = (truthy(odd3_58486) ? (({ double t122338 = ({ double t122336 = Jmax(0.0, (num(gap3_58487) - 40.0)); (t122336 / Jmax(3.0, (num(get(o_58479, NM(194), SITE(82816))) - num(v_58482)))); }); (t122338 + (num(add(({ Value t122337 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_58487)))), get(self, NM(59), SITE(82817))); add(t122337, get(o_58479, NM(59), SITE(82818))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_58482))))); }) + 1.0) : 0.0); Value need3_58520 = (truthy(odd3_58486) ? ({ Value t122339 = add(Value((30.0 + Jmax(0.0, num(gap3_58487)))), get(self, NM(59), SITE(82819))); add(t122339, get(o_58479, NM(59), SITE(82820))); }) : Value(({ double t122340 = (num(add(add(get(o_58479, NM(194), SITE(82821)), Value(dl_58514)), Value(25.0))) * Jmin(12.0, td_58515)); (t122340 + (truthy(get(o_58479, NM(2796), SITE(82822))) ? 0.0 : 40.0)); })));
const Value t122344 = listOf(({ const Value t122341 = self; ({ const Value t122342[] = {o_58479, add(({ Value t122343 = add(Value(Jmin(num(lead_58484), 60.0)), get(o_58479, NM(59), SITE(82823))); add(t122343, get(self, NM(59), SITE(82824))); }), Value(12.0)), Value(dl_58514), Value(dv3_58495)}; invoke(t122341, NM(2892), SITE(82825), t122342, uint32_t(4)); }); })); Value T_2_58521 = element(t122344, 0.0); Value S_3_58522 = element(t122344, 1.0); double L__58523 = ((num(({ const Value t122347 = get(({ const Value t122345 = get(self, NM(120), SITE(82826)); ({ const Value t122346[] = {add(get(o_58479, NM(78), SITE(82827)), Value(150.0))}; invoke(t122345, NM(54), SITE(82828), t122346, uint32_t(1)); }); }), NM(502), SITE(82829)); truthy(t122347) ? t122347 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_58486) && !truthy(get(o_58479, NM(2796), SITE(82830)))) && ({ double t122350 = ({ Value t122348 = add(T_2_58521, S_3_58522); (num(t122348) * num(add(add(Value(L__58523), lv_58485), Value(dl_58514)))); }); (t122350 > (({ Value t122349 = get(self, NM(368), SITE(82831)); (num(t122349) - (num(get(o_58479, NM(78), SITE(82832))) - num(s2_58481))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t122354 = ({ const Value t122351 = odd3_58486; !truthy(t122351) ? t122351 : Value(less(v_58482, Value((-0.3)), 1)); }); !truthy(t122354) ? t122354 : Value(({ Value t122353 = add(Value((past_58519 * L__58523)), need3_58520); less(t122353, Value(({ Value t122352 = get(self, NM(368), SITE(82833)); (num(t122352) - (num(get(o_58479, NM(78), SITE(82834))) - num(s2_58481))); })), 1); })); }))) {
return undefined;
}
for (Walk t122355(get(self, NM(210), SITE(82835))); t122355.next();) { Value q3_58526 = t122355.now();
if (((!equal(q3_58526, o_58479) && !truthy(get(q3_58526, NM(557), SITE(82836)))) && (less(get(q3_58526, NM(152), SITE(82849)), Value(0.0), 0) ? (({ Value t122356 = get(q3_58526, NM(78), SITE(82837)); less(t122356, Value((num(get(o_58479, NM(78), SITE(82838))) - 8.0)), 1); }) && ({ double t122365 = ({ Value t122357 = get(q3_58526, NM(78), SITE(82839)); (num(t122357) - num(get(o_58479, NM(78), SITE(82840)))); }); less(Value(t122365), add(need3_58520, Value(({ double t122364 = Jmax(past_58519, num((truthy(({ const Value t122363 = ({ const Value t122362 = odd3_58486; !truthy(t122362) ? t122362 : Value(less(v_58482, Value((-0.3)), 1)); }); !truthy(t122363) ? t122363 : Value(less(gap3_58487, Value(25.0), 0)); })) ? ({ const Value t122358 = self; ({ const Value t122359[] = {o_58479, Value(Jmax(0.0, num(gap3_58487))), ({ const Value t122360 = self; ({ const Value t122361[] = {o_58479}; invoke(t122360, NM(2309), SITE(82841), t122361, uint32_t(1)); }); })}; invoke(t122358, NM(2874), SITE(82842), t122359, uint32_t(3)); }); }) : Value(0.0)))); (t122364 * Jmax(8.0, num(get(q3_58526, NM(194), SITE(82843))))); }))), 0); })) : ((less(get(q3_58526, NM(54), SITE(82844)), Value(0.3), 1) && (std::fabs(({ Value t122366 = get(q3_58526, NM(78), SITE(82845)); (num(t122366) - num(get(o_58479, NM(78), SITE(82846)))); })) < 40.0)) && !truthy(({ const Value t122367 = get(o_58479, NM(2796), SITE(82847)); !truthy(t122367) ? t122367 : get(q3_58526, NM(2796), SITE(82848)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_58486) && less(get(o_58479, NM(78), SITE(82850)), s2_58481, 0)) && ((num(s2_58481) - num(get(o_58479, NM(78), SITE(82851)))) > (60.0 + (dv3_58495 * 9.0))))) {
return undefined;
}
Value c2_58524 = ({ const Value t122368 = get(self, NM(120), SITE(82852)); ({ const Value t122369[] = {add(get(o_58479, NM(78), SITE(82853)), Value(120.0))}; invoke(t122368, NM(54), SITE(82854), t122369, uint32_t(1)); }); });
if (truthy(({ const bool t122374 = (!truthy(odd3_58486) && !truthy(get(o_58479, NM(2796), SITE(82855)))); !t122374 ? Value(t122374) : ({ const Value t122373 = ({ const Value t122372 = ({ const Value t122371 = ({ const bool t122370 = less(get(c2_58524, NM(518), SITE(82856)), Value((1.0 / 350.0)), 1); t122370 ? Value(t122370) : get(c2_58524, NM(435), SITE(82857)); }); truthy(t122371) ? t122371 : get(c2_58524, NM(487), SITE(82858)); }); truthy(t122372) ? t122372 : get(c2_58524, NM(138), SITE(82859)); }); truthy(t122373) ? t122373 : Value(less(get(c2_58524, NM(1936), SITE(82860)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t122375 = L3_58512; set(o_58479, NM(553), t122375, SITE(82861)); t122375; });
(void)({ const double t122376 = 0.0; set(o_58479, NM(2375), Value(t122376), SITE(82862)); t122376; });
(void)({ const double t122382 = (truthy(({ const Value t122381 = ({ const Value t122379 = ({ const Value t122378 = m3_58491; !truthy(t122378) ? t122378 : Value(!truthy(get(o_58479, NM(758), SITE(82864)))); }); !truthy(t122379) ? t122379 : Value(!truthy(get(o_58479, NM(768), SITE(82865)))); }); !truthy(t122381) ? t122381 : Value(less(({ const Value t122380 = self; invoke(t122380, NM(1308), SITE(82866), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t122377 = self; invoke(t122377, NM(1308), SITE(82863), nullptr, uint32_t(0)); })))) : 0.0); set(o_58479, NM(2773), Value(t122382), SITE(82867)); t122382; });
}
} else {
if (truthy(get(o_58479, NM(553), SITE(82868)))) {
(void)({ const Value t122383 = self; ({ const Value t122384[] = {o_58479, dt_58480, s2_58481, v_58482, made(SHAPE(1438), {want_58483, odd3_58486, idler_58488, inLane2_58489, m3_58491, me_58492, q2_58493})}; invoke(t122383, NM(922), SITE(82869), t122384, uint32_t(5)); }); });
}
}
return undefined;
}
// iguanaReady 36583
Value w9002(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1309, NM(1254), SITE(83237)))) {
return undefined;
}
(void)({ const double t123161 = 1.0; set(G.IG_1309, NM(1254), Value(t123161), SITE(83238)); t123161; });
(void)({ Value t123165 = G.IG_1309; ({ const Value t123164 = ({ const Value t123162[] = {({ const Value t123163[] = {get(G.IG_1309, NM(648), SITE(83239)), Value(0.5)}; call(G.smooth_1248, undefined, t123163, uint32_t(2)); })}; call(G.P7_1293, undefined, t123162, uint32_t(1)); }); set(t123165, NM(135), t123164, SITE(83240)); t123164; }); });
(void)({ Value t123169 = G.IG_1309; ({ const Value t123168 = ({ const Value t123166[] = {({ const Value t123167[] = {get(G.IG_1309, NM(671), SITE(83241)), Value(0.55)}; call(G.smooth_1248, undefined, t123167, uint32_t(2)); })}; call(G.P7_1293, undefined, t123166, uint32_t(1)); }); set(t123169, NM(209), t123168, SITE(83242)); t123168; }); });
(void)({ Value t123173 = G.IG_1309; ({ const Value t123172 = ({ const Value t123170[] = {({ const Value t123171[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w9003, "", 1, {}, 2)), Value(function(w9004, "", 1, {}, 2))}; call(G.spines_1308, undefined, t123171, uint32_t(5)); })}; call(G.P7_1293, undefined, t123170, uint32_t(1)); }); set(t123173, NM(964), t123172, SITE(83243)); t123172; }); });
Value s2_58958 = TX(2);
{ double i_58961 = 0.0;
for (; (i_58961 < 11.0); (i_58961 = (i_58961 + 1.0))) {
{
double X_58962 = ((-0.4) - (i_58961 * 0.076)); double w_58963 = (0.02 + (0.003 * Jmod(i_58961, 3.0)));
(void)(s2_58958 = ({ Value t123179 = s2_58958; add(t123179, glue({TX(278), Value((X_58962 + w_58963)), TX(249), add(({ const Value t123175[] = {G.TOP2_1305, Value((X_58962 + w_58963))}; call(G.at3_1307, undefined, t123175, uint32_t(2)); }), Value(0.004)), TX(1990), Value((X_58962 - (w_58963 * 0.7))), TX(249), add(({ const Value t123176[] = {G.TOP2_1305, Value((X_58962 - (w_58963 * 0.7)))}; call(G.at3_1307, undefined, t123176, uint32_t(2)); }), Value(0.004)), TX(1990), Value((X_58962 - (w_58963 * 1.3))), TX(249), Value((num(({ const Value t123177[] = {G.LOW3_1306, Value((X_58962 - (w_58963 * 1.3)))}; call(G.at3_1307, undefined, t123177, uint32_t(2)); })) - 0.004)), TX(1990), Value((X_58962 + (w_58963 * 0.4))), TX(249), Value((num(({ const Value t123178[] = {G.LOW3_1306, Value((X_58962 + (w_58963 * 0.4)))}; call(G.at3_1307, undefined, t123178, uint32_t(2)); })) - 0.004)), TX(3780)})); }));
}
} }
(void)({ Value t123182 = G.IG_1309; ({ const Value t123181 = ({ const Value t123180[] = {s2_58958}; call(G.P7_1293, undefined, t123180, uint32_t(1)); }); set(t123182, NM(989), t123181, SITE(83244)); t123181; }); });
(void)(s2_58958 = TX(2));
for (Walk t123183(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t123183.next();) { Value X_58964 = t123183.now();
(void)(s2_58958 = ({ Value t123186 = s2_58958; add(t123186, glue({TX(278), add(X_58964, Value(0.022)), TX(249), ({ const Value t123184[] = {G.TOP2_1305, X_58964}; call(G.at3_1307, undefined, t123184, uint32_t(2)); }), TX(479), add(X_58964, Value(0.008)), TX(1789), add(X_58964, Value(0.012)), TX(6947), Value((num(X_58964) - 0.012)), TX(1789), Value((num(X_58964) - 0.02)), TX(249), ({ const Value t123185[] = {G.TOP2_1305, X_58964}; call(G.at3_1307, undefined, t123185, uint32_t(2)); }), TX(3780)})); }));
}
(void)({ Value t123189 = G.IG_1309; ({ const Value t123188 = ({ const Value t123187[] = {s2_58958}; call(G.P7_1293, undefined, t123187, uint32_t(1)); }); set(t123189, NM(990), t123188, SITE(83245)); t123188; }); });
return undefined;
}
// q 37794
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value l_59328 = c[0]; Value a2_59329 = restArgs(c, 1); 
return element(l_59328, std::floor(({ Value t123870 = ({ Arr* t123869 = array(1); spread(t123869, a2_59329); const Value t123869r = call(G.hash_260, undefined, t123869->a, uint32_t(t123869->n)); keep(t123869); t123869r; }); (num(t123870) * num(lengthOf(l_59328, SITE(83750)))); })));
}
// function 37901
Value w9120(const Call& c) { (void)c;     Value a2_59370 = c[0]; 
return (truthy(({ const Value t123966 = ({ const Value t123965 = a2_59370; !truthy(t123965) ? t123965 : Value(!truthy(get(a2_59370, NM(1073), SITE(83840)))); }); !truthy(t123966) ? t123966 : lengthOf(get(get(a2_59370, NM(769), SITE(83841)), NM(1534), SITE(83842)), SITE(83843)); })) ? a2_59370 : null);
}
// wordSize 38884
Value w9183(const Call& c) { (void)c;     Value S37_59721 = c[0]; 
return Value(((({ Value t125182 = get(S37_59721, NM(135), SITE(84535)); (num(t125182) - num(get(S37_59721, NM(134), SITE(84536)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 40118
static Sleeper g9276(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60085 = c.fn->held_()[0]; const Value eat_60086 = c.fn->held_()[1]; Value S37_60087 = c[0]; 
Value c2_60088 = ({ const Value t126474 = S37_60087; ({ const Value t126475[] = {TX(1508), get(S37_60087, NM(7), SITE(85691)), get(S37_60087, NM(146), SITE(85692)), ({ Obj* t126476 = object(3); t126476->put(NM(331), Value(1.6)); copyInto(t126476, get(o_60085, NM(1056), SITE(85693))); t126476->put(NM(39), ({ const Value t126485 = (({ Value t126481 = get(get(S37_60087, NM(1018), SITE(85700)), NM(54), SITE(85701)); equal(t126481, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t126477[] = {get(get(S37_60087, NM(1018), SITE(85694)), NM(4), SITE(85695)), get(get(S37_60087, NM(1018), SITE(85696)), NM(54), SITE(85697)), ({ Value t126479; t126479 = ({ const Value t126480 = get(o_60085, NM(1056), SITE(85698)); if (t126480.none()) goto L126478; get(t126480, NM(39), SITE(85699)); }); L126478: t126479; })}; call(G.wordAt_362, undefined, t126477, uint32_t(3)); })); !t126485.none() ? t126485 : ({ Value t126483; t126483 = ({ const Value t126484 = get(o_60085, NM(1056), SITE(85702)); if (t126484.none()) goto L126482; get(t126484, NM(39), SITE(85703)); }); L126482: t126483; }); })); Value{t126476}; })}; invoke(t126474, NM(688), SITE(85704), t126475, uint32_t(4)); }); }); Value a2_60089 = ({ const Value t126486 = S37_60087; ({ const Value t126487[] = {({ const Value t126488 = get(o_60085, NM(700), SITE(85705)); truthy(t126488) ? t126488 : TX(1055); }), TX(13), add(get(S37_60087, NM(146), SITE(85706)), Value(0.12))}; invoke(t126486, NM(1067), SITE(85707), t126487, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126489 = a2_60089; ({ const Value t126490[] = {Value((num(get(S37_60087, NM(7), SITE(85708))) - 0.3)), add(get(S37_60087, NM(146), SITE(85709)), Value(0.12))}; invoke(t126489, NM(1065), SITE(85710), t126490, uint32_t(2)); }); })});
(void)({ const double t126491 = 1.0; set(a2_60089, NM(152), Value(t126491), SITE(85711)); t126491; });
{ double i_60090 = 0.0;
for (; ({ double t126495 = i_60090; less(Value(t126495), ({ const Value t126493 = S37_60087; ({ const Value t126494[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126493, NM(1066), SITE(85712), t126494, uint32_t(3)); }); }), 0); }); (i_60090 = (i_60090 + 1.0))) {
{
Value b_60091 = ({ const Value t126496 = S37_60087; ({ const Value t126497[] = {({ const Value t126498 = get(o_60085, NM(1057), SITE(85713)); truthy(t126498) ? t126498 : TX(1025); }), TX(9)}; invoke(t126496, NM(1067), SITE(85714), t126497, uint32_t(2)); }); });
if (truthy(get(o_60085, NM(1051), SITE(85715)))) {
(void)({ const Value t126499 = S37_60087; ({ const Value t126500[] = {get(o_60085, NM(1051), SITE(85716)), ({ const Value t126501 = get(o_60085, NM(1052), SITE(85717)); truthy(t126501) ? t126501 : Value((-24.0)); }), c2_60088}; invoke(t126499, NM(1051), SITE(85718), t126500, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t126502 = S37_60087; ({ const Value t126503[] = {({ const Value t126504 = b_60091; ({ const Value t126505[] = {add(get(S37_60087, NM(7), SITE(85719)), Value(1.5)), get(S37_60087, NM(146), SITE(85720))}; invoke(t126504, NM(1065), SITE(85721), t126505, uint32_t(2)); }); }), ({ const Value t126506 = a2_60089; ({ const Value t126507[] = {({ const Value t126508 = S37_60087; ({ const Value t126509[] = {TX(230), TX(1032), TX(1103), TX(1136)}; invoke(t126508, NM(1066), SITE(85722), t126509, uint32_t(4)); }); }), ({ const Value t126510 = S37_60087; ({ const Value t126511[] = {Value(4.0), Value(8.0)}; invoke(t126510, NM(153), SITE(85723), t126511, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t126506, NM(1069), SITE(85724), t126507, uint32_t(3)); }); })}; invoke(t126502, NM(305), SITE(85725), t126503, uint32_t(2)); }); })});
(void)({ const double t126512 = (-1.0); set(b_60091, NM(152), Value(t126512), SITE(85726)); t126512; });
(void)(co_await Each{({ const Value t126513 = b_60091; ({ const Value t126514[] = {TX(817), Value(1.4)}; invoke(t126513, NM(1069), SITE(85727), t126514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126515 = S37_60087; ({ const Value t126516[] = {({ const Value t126517 = a2_60089; ({ const Value t126518[] = {({ const Value t126519 = get(o_60085, NM(1228), SITE(85728)); truthy(t126519) ? t126519 : TX(230); }), ({ const Value t126520 = S37_60087; ({ const Value t126521[] = {Value(3.0), Value(6.0)}; invoke(t126520, NM(153), SITE(85729), t126521, uint32_t(2)); }); })}; invoke(t126517, NM(1069), SITE(85730), t126518, uint32_t(2)); }); }), ({ const Value t126522 = b_60091; ({ const Value t126523[] = {TX(87), ({ const Value t126524 = S37_60087; ({ const Value t126525[] = {Value(3.0), Value(5.0)}; invoke(t126524, NM(153), SITE(85731), t126525, uint32_t(2)); }); })}; invoke(t126522, NM(1069), SITE(85732), t126523, uint32_t(2)); }); })}; invoke(t126515, NM(305), SITE(85733), t126516, uint32_t(2)); }); })});
(void)({ const Value t126527 = ({ const Value t126526 = get(o_60085, NM(58), SITE(85734)); truthy(t126526) ? t126526 : TX(1173); }); set(b_60091, NM(58), t126527, SITE(85735)); t126527; });
if (truthy(get(o_60085, NM(177), SITE(85736)))) {
(void)({ const Value t126530 = ({ const Value t126528 = S37_60087; ({ const Value t126529[] = {get(o_60085, NM(177), SITE(85737))}; invoke(t126528, NM(1066), SITE(85738), t126529, uint32_t(1)); }); }); set(b_60091, NM(177), t126530, SITE(85739)); t126530; });
}
(void)(co_await Each{({ const Value t126531 = b_60091; ({ const Value t126532[] = {({ Value t126535 = get(S37_60087, NM(7), SITE(85740)); add(t126535, ({ const Value t126533 = S37_60087; ({ const Value t126534[] = {Value(2.0), Value(3.0)}; invoke(t126533, NM(153), SITE(85741), t126534, uint32_t(2)); }); })); }), get(S37_60087, NM(146), SITE(85742))}; invoke(t126531, NM(1065), SITE(85743), t126532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126536 = b_60091; ({ const Value t126537[] = {eat_60086, ({ const Value t126538 = S37_60087; ({ const Value t126539[] = {Value(6.0), Value(14.0)}; invoke(t126538, NM(153), SITE(85744), t126539, uint32_t(2)); }); })}; invoke(t126536, NM(1069), SITE(85745), t126537, uint32_t(2)); }); })});
if (truthy(({ const Value t126540 = S37_60087; ({ const Value t126541[] = {Value(0.35)}; invoke(t126540, NM(259), SITE(85746), t126541, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126542 = b_60091; ({ const Value t126543[] = {TX(1155), Value(1.6)}; invoke(t126542, NM(1069), SITE(85747), t126543, uint32_t(2)); }); })});
}
(void)({ const Value t126544 = ({ 0.0; undefined; }); set(b_60091, NM(58), t126544, SITE(85748)); t126544; });
(void)({ const Value t126545 = S37_60087; ({ const Value t126546[] = {({ const Value t126547 = b_60091; ({ const Value t126548[] = {Value(1.0)}; invoke(t126547, NM(585), SITE(85749), t126548, uint32_t(1)); }); })}; invoke(t126545, NM(348), SITE(85750), t126546, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t126549 = a2_60089; ({ const Value t126550[] = {TX(1103), Value(3.0)}; invoke(t126549, NM(1069), SITE(85751), t126550, uint32_t(2)); }); })});
(void)({ const bool t126551 = true; set(c2_60088, NM(1073), Value(t126551), SITE(85752)); t126551; });
(void)(co_await Each{({ const Value t126552 = a2_60089; ({ const Value t126553[] = {Value((-1.0))}; invoke(t126552, NM(585), SITE(85753), t126553, uint32_t(1)); }); })});
co_return undefined;
}
Value w9276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group3 41412
Value w9299(const Call& c) { (void)c;     Value S37_60149 = c[0]; Value who3_60150 = c[1]; Value n3_60151 = c[2]; Value t126830 = c[3]; if (t126830.undef()) t126830 = TX(13); Value from3_60152 = t126830; Value t126831 = c[4]; if (t126831.undef()) t126831 = Value(0.9); Value gap3_60153 = t126831; 
return ({ const Value t126832 = global(NM(181), SITE(85949)); ({ const Value t126833[] = {made(SHAPE(12), {n3_60151}), Value(function(w9300, "", 2, {S37_60149, who3_60150, from3_60152, gap3_60153}, 2))}; invoke(t126832, NM(139), SITE(85950), t126833, uint32_t(2)); }); });
}
// function 41412
Value w9300(const Call& c) { (void)c;   const Value S37_60149 = c.fn->held_()[0]; const Value who3_60150 = c.fn->held_()[1]; const Value from3_60152 = c.fn->held_()[2]; const Value gap3_60153 = c.fn->held_()[3];  Value __60154 = c[0]; Value i_60155 = c[1]; 
Value a2_60156 = ({ const Value t126834 = S37_60149; ({ const Value t126835[] = {(truthy(({ const Value t126839 = global(NM(181), SITE(85952)); ({ const Value t126840[] = {who3_60150}; invoke(t126839, NM(1506), SITE(85953), t126840, uint32_t(1)); }); })) ? ({ const Value t126836 = S37_60149; ({ const Value t126837[] = {who3_60150}; invoke(t126836, NM(1066), SITE(85951), t126837, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_60150)), TX(143)) ? ({ const Value t126838[] = {S37_60149, i_60155}; call(who3_60150, undefined, t126838, uint32_t(2)); }) : who3_60150)), from3_60152}; invoke(t126834, NM(1067), SITE(85954), t126835, uint32_t(2)); }); });
(void)({ const Value t126841 = a2_60156; const Value t126843 = get(t126841, NM(7), SITE(85955)); const double t126844 = (num(t126843) - ((num(get(a2_60156, NM(152), SITE(85956))) * num(i_60155)) * num(gap3_60153))); set(t126841, NM(7), Value(t126844), SITE(85957)); t126844; });
return a2_60156;
}
// function 44283
static Sleeper g9336(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60239 = c.fn->held_()[0]; const Value c2_60240 = c.fn->held_()[1];  
while ((!truthy(get(a2_60239, NM(1073), SITE(86235))) && !truthy(get(a2_60239, NM(1096), SITE(86236))))) {
{
(void)({ const Value t127215 = ({ Value t127214 = get(a2_60239, NM(7), SITE(86237)); add(t127214, Value((num(get(a2_60239, NM(152), SITE(86238))) * 0.5))); }); set(c2_60240, NM(7), t127215, SITE(86239)); t127215; });
(void)({ const Value t127216 = get(a2_60239, NM(152), SITE(86240)); set(c2_60240, NM(152), t127216, SITE(86241)); t127216; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44547
static Sleeper g9353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60307 = c[0]; 
Value a2_60308 = ({ const Value t127702 = S37_60307; ({ const Value t127703[] = {({ const Value t127704 = S37_60307; ({ const Value t127705[] = {TX(1059), TX(1013), TX(1236)}; invoke(t127704, NM(1066), SITE(86601), t127705, uint32_t(3)); }); }), ({ const Value t127706 = S37_60307; ({ const Value t127707[] = {TX(13), TX(9)}; invoke(t127706, NM(1066), SITE(86602), t127707, uint32_t(2)); }); })}; invoke(t127702, NM(1067), SITE(86603), t127703, uint32_t(2)); }); }); Value b_60309 = ({ const Value t127708 = S37_60307; ({ const Value t127709[] = {TX(1572), add(get(S37_60307, NM(7), SITE(86604)), Value(0.6)), add(get(S37_60307, NM(146), SITE(86605)), Value(0.05))}; invoke(t127708, NM(688), SITE(86606), t127709, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127710 = a2_60308; ({ const Value t127711[] = {get(S37_60307, NM(7), SITE(86607)), get(S37_60307, NM(146), SITE(86608))}; invoke(t127710, NM(1065), SITE(86609), t127711, uint32_t(2)); }); })});
(void)({ const Value t127712 = S37_60307; ({ const Value t127713[] = {TX(2193), Value((-20.0)), a2_60308}; invoke(t127712, NM(1051), SITE(86610), t127713, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127714 = a2_60308; ({ const Value t127715[] = {TX(1463), Value(6.0), made(SHAPE(231), {Value(1.0)})}; invoke(t127714, NM(1069), SITE(86611), t127715, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127716 = a2_60308; ({ const Value t127717[] = {TX(1103), Value(2.0)}; invoke(t127716, NM(1069), SITE(86612), t127717, uint32_t(2)); }); })});
(void)({ const Value t127718 = S37_60307; ({ const Value t127719[] = {TX(2193), Value((-20.0)), a2_60308}; invoke(t127718, NM(1051), SITE(86613), t127719, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127720 = a2_60308; ({ const Value t127721[] = {TX(1463), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t127720, NM(1069), SITE(86614), t127721, uint32_t(3)); }); })});
if (truthy(({ const Value t127722 = S37_60307; ({ const Value t127723[] = {Value(0.12)}; invoke(t127722, NM(259), SITE(86615), t127723, uint32_t(1)); }); }))) {
{
(void)({ const Value t127724 = S37_60307; ({ const Value t127725[] = {TX(7004), Value((-8.0)), a2_60308}; invoke(t127724, NM(1051), SITE(86616), t127725, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127726 = a2_60308; ({ const Value t127727[] = {TX(1276), Value(3.0)}; invoke(t127726, NM(1069), SITE(86617), t127727, uint32_t(2)); }); })});
}
}
(void)({ const Value t127728 = S37_60307; ({ const Value t127729[] = {({ const Value t127730 = Value(function(w9354, "", 0, {a2_60308, b_60309}, 0)); call(t127730, undefined, nullptr, uint32_t(0)); })}; invoke(t127728, NM(348), SITE(86618), t127729, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127731 = a2_60308; invoke(t127731, NM(585), SITE(86619), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44717
static Sleeper g9366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60341 = c[0]; 
Value a2_60342 = ({ const Value t128054 = S37_60341; ({ const Value t128055[] = {TX(1025), ({ const Value t128056 = S37_60341; ({ const Value t128057[] = {TX(13), TX(9)}; invoke(t128056, NM(1066), SITE(86839), t128057, uint32_t(2)); }); })}; invoke(t128054, NM(1067), SITE(86840), t128055, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128058 = a2_60342; ({ const Value t128059[] = {get(S37_60341, NM(7), SITE(86841)), get(S37_60341, NM(146), SITE(86842))}; invoke(t128058, NM(1065), SITE(86843), t128059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128060 = a2_60342; ({ const Value t128061[] = {TX(1463), ({ const Value t128062 = S37_60341; ({ const Value t128063[] = {Value(3.0), Value(5.0)}; invoke(t128062, NM(153), SITE(86844), t128063, uint32_t(2)); }); })}; invoke(t128060, NM(1069), SITE(86845), t128061, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128064 = a2_60342; ({ const Value t128065[] = {TX(1027), Value(1.4)}; invoke(t128064, NM(1069), SITE(86846), t128065, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128066 = a2_60342; ({ const Value t128067[] = {Value((equal(get(a2_60342, NM(139), SITE(86847)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t128066, NM(585), SITE(86848), t128067, uint32_t(1)); }); })});
co_return undefined;
}
Value w9366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// half 46282
Value w9466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60677 = c[0]; 
return element(f1723(a2_60677), 0.0);
}
// function 46786
Value w9555(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60922 = c.fn->held_()[0]; const Value h4_60926 = c.fn->held_()[1]; const Value z_60923 = c.fn->held_()[2];  Value b_60928 = c[0]; 
return Value(((({ Value t130502 = get(get(b_60928, NM(134), SITE(88877)), NM(149), SITE(88878)); equal(t130502, ({ 0.0; undefined; })); }) && ({ Value t130504 = ({ const Value t130503[] = {Value((num(get(get(b_60928, NM(134), SITE(88879)), NM(7), SITE(88880))) - num(x_60922)))}; call(G.abs7_1551, undefined, t130503, uint32_t(1)); }); less(t130504, add(get(b_60928, NM(4), SITE(88881)), h4_60926), 0); })) && ({ Value t130506 = ({ const Value t130505[] = {Value((num(get(get(b_60928, NM(134), SITE(88882)), NM(146), SITE(88883))) - num(z_60923)))}; call(G.abs7_1551, undefined, t130505, uint32_t(1)); }); less(t130506, add(get(b_60928, NM(253), SITE(88884)), Value(0.22)), 0); })));
}
// dart 47110
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_61177 = c[0]; Value a2_61178 = c[1]; Value x_61179 = c[2]; Value y_61180 = c[3]; Value m3_61181 = c[4]; Value t_61182 = c[5]; Value line9_61183 = c[6]; 
Value P16_61184 = ({ const Value t130989[] = {K_61177, a2_61178, x_61179, y_61180, m3_61181, line9_61183}; call(G.pen2_1573, undefined, t130989, uint32_t(6)); });
(void)({ const Value t130990 = P16_61184; ({ const Value t130991[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t130992[] = {TX(7061)}; call(t_61182, undefined, t130992, uint32_t(1)); })}; invoke(t130990, NM(312), SITE(89232), t130991, uint32_t(2)); }); });
(void)({ const Value t130993 = P16_61184; ({ const Value t130994[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t130995[] = {TX(7062)}; call(t_61182, undefined, t130995, uint32_t(1)); }), Value(0.01)}; invoke(t130993, NM(49), SITE(89233), t130994, uint32_t(3)); }); });
return undefined;
}
// shore6 49341
Value f9857(double k_62148, double X_62149, double l_62150, double d_62151, double side7_62152, Value h4_62153, Value more8_62154, Value near13_62065, Value far7_62066, Value pit3_62071) { 
double v_62155 = (less(({ const Value t133006[] = {Value(24.0)}; call(h4_62153, undefined, t133006, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L3_62156 = (l_62150 / 2.0); Value o_62157 = ({ const Value t133007 = ((side7_62152 > 0.0) ? near13_62065 : far7_62066); ({ const Value t133008[] = {Value((X_62149 + L3_62156))}; call(t133007, undefined, t133008, uint32_t(1)); }); }); double at15_62158 = (side7_62152 * 0.06);
(void)({ const Value t133009[] = {Value(k_62148), Value((X_62149 + L3_62156)), o_62157, listed({Value(at15_62158), Value(0.0), Value((d_62151 * 0.9)), Value((L3_62156 * 0.52)), Value(at15_62158), Value(((v_62155 * L3_62156) * 0.52)), Value((d_62151 * (0.45 + (0.4 * num(({ const Value t133010[] = {Value(25.0)}; call(h4_62153, undefined, t133010, uint32_t(1)); })))))), Value((L3_62156 * 0.34)), Value(at15_62158), Value((((-v_62155) * L3_62156) * 0.46)), Value((d_62151 * (0.5 + (0.35 * num(({ const Value t133011[] = {Value(26.0)}; call(h4_62153, undefined, t133011, uint32_t(1)); })))))), Value((L3_62156 * 0.3)), Value(at15_62158), Value(((v_62155 * L3_62156) * 0.8)), Value((d_62151 * 0.4)), Value((L3_62156 * 0.17))}), ({ Obj* t133012 = object(2); t133012->put(NM(214), Value(1.0)); copyInto(t133012, more8_62154); Value{t133012}; })}; call(pit3_62071, undefined, t133009, uint32_t(5)); });
return undefined;
}
// mam 50215
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62953 = c[0]; Value ph_62954 = c[1]; Value r_62955 = c[2]; 
Value a2_62956 = ({ const Value t134176[] = {Value((-0.8)), Value(0.8)}; call(r_62955, undefined, t134176, uint32_t(2)); }); double ca_62957 = std::cos(num(a2_62956)); double sa_62958 = std::sin(num(a2_62956)); Value k_62959 = ({ const Value t134177[] = {Value(1.15), Value(1.6)}; call(r_62955, undefined, t134177, uint32_t(2)); }); Value s0_62960 = ({ const Value t134178[] = {s2_62953, Value(7.0)}; call(G.hash_260, undefined, t134178, uint32_t(2)); }); Value s1_62961 = ({ const Value t134179[] = {s2_62953, Value(8.0)}; call(G.hash_260, undefined, t134179, uint32_t(2)); });
return Value(function(w9964, "", 3, {s0_62960, s1_62961, ph_62954, Value(ca_62957), Value(sa_62958), k_62959, s2_62953}, 2));
}
// free 50960
Value w10000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63173 = c[0]; 
(void)({ const Value t134561 = self; const Value t134563 = get(t134561, NM(82), SITE(91098)); const double t134564 = (num(t134563) - (truthy(get(q2_63173, NM(134), SITE(91102))) ? ({ double t134566 = ({ Value t134565 = get(q2_63173, NM(786), SITE(91099)); (num(t134565) * num(get(q2_63173, NM(1193), SITE(91100)))); }); (t134566 * (truthy(get(q2_63173, NM(135), SITE(91101))) ? 2.0 : 1.0)); }) : 0.0)); set(t134561, NM(82), Value(t134564), SITE(91103)); t134564; });
(void)({ const Value t134568 = ({ const Value t134567 = null; set(q2_63173, NM(135), t134567, SITE(91104)); t134567; }); set(q2_63173, NM(134), t134568, SITE(91105)); t134568; });
if (equal(({ Value t134570; t134570 = ({ const Value t134571 = get(self, NM(1997), SITE(91106)); if (t134571.none()) goto L134569; get(t134571, NM(730), SITE(91107)); }); L134569: t134570; }), q2_63173)) {
(void)({ const Value t134572 = null; set(self, NM(1997), t134572, SITE(91108)); t134572; });
}
if (equal(({ Value t134574; t134574 = ({ const Value t134575 = get(self, NM(2951), SITE(91109)); if (t134575.none()) goto L134573; get(t134575, NM(730), SITE(91110)); }); L134573: t134574; }), q2_63173)) {
(void)({ const Value t134576 = null; set(self, NM(2951), t134576, SITE(91111)); t134576; });
}
if (equal(get(self, NM(96), SITE(91112)), q2_63173)) {
(void)({ const Value t134577 = null; set(self, NM(96), t134577, SITE(91113)); t134577; });
}
if (equal(get(self, NM(2952), SITE(91114)), q2_63173)) {
{
(void)({ const Value t134578 = null; set(self, NM(2952), t134578, SITE(91115)); t134578; });
(void)({ const double t134579 = 0.0; set(self, NM(2386), Value(t134579), SITE(91116)); t134579; });
}
}
if (truthy(get(q2_63173, NM(834), SITE(91117)))) {
{
(void)({ Value t134580 = get(q2_63173, NM(834), SITE(91118)); f1806(t134580, get(q2_63173, NM(271), SITE(91119))); });
(void)({ const Value t134582 = ({ const Value t134581 = null; set(q2_63173, NM(271), t134581, SITE(91120)); t134581; }); set(q2_63173, NM(834), t134582, SITE(91121)); t134582; });
}
}
if (truthy(get(q2_63173, NM(1244), SITE(91122)))) {
{
(void)({ Value t134583 = get(get(q2_63173, NM(1244), SITE(91123)), NM(834), SITE(91124)); f1806(t134583, get(get(q2_63173, NM(1244), SITE(91125)), NM(271), SITE(91126))); });
(void)({ const Value t134584 = null; set(q2_63173, NM(1244), t134584, SITE(91127)); t134584; });
}
}
if (truthy(get(q2_63173, NM(1243), SITE(91128)))) {
{
(void)({ const Value t134585 = self; ({ const Value t134586[] = {get(q2_63173, NM(1243), SITE(91129))}; invoke(t134585, NM(504), SITE(91130), t134586, uint32_t(1)); }); });
(void)({ const Value t134587 = null; set(q2_63173, NM(1243), t134587, SITE(91131)); t134587; });
}
}
return undefined;
}
// funnel 53147
Value w10139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63888 = c[0]; 
Value q2_63889 = get(get(get(self, NM(4), SITE(93410)), NM(442), SITE(93411)), NM(2973), SITE(93412));
if ((!truthy(q2_63889) || less(get(q2_63889, NM(573), SITE(93413)), Value(0.01), 0))) {
return undefined;
}
const Value t137210 = K_63888; needObject(t137210); Value c2_63890 = get(t137210, NM(167), SITE(93414)); Value css12_63891 = get(t137210, NM(268), SITE(93415)); Value mixc17_63892 = get(t137210, NM(269), SITE(93416)); Value L3_63893 = get(t137210, NM(198), SITE(93417)); Value box10_63894 = get(t137210, NM(84), SITE(93418)); Value time_63895 = get(t137210, NM(161), SITE(93419)); Value WHITE34_63896 = get(t137210, NM(1165), SITE(93420)); Value z_63897 = get(q2_63889, NM(146), SITE(93421)); double m3_63898 = ({ Value t137211 = get(K_63888, NM(208), SITE(93422)); (num(t137211) / num(add(z_63897, get(K_63888, NM(319), SITE(93423))))); }); Value G17_63899 = ({ const Value t137212 = self; ({ const Value t137213[] = {K_63888, get(q2_63889, NM(122), SITE(93424)), z_63897}; invoke(t137212, NM(397), SITE(93425), t137213, uint32_t(3)); }); }); double H6_63900 = Jmax(430.0, ((({ Value t137216 = ({ const Value t137214 = K_63888; ({ const Value t137215[] = {G17_63899, z_63897}; invoke(t137214, NM(329), SITE(93426), t137215, uint32_t(2)); }); }); (num(t137216) - num(get(box10_63894, NM(8), SITE(93427)))); }) + 30.0) / m3_63898)); double tip2_63903 = (H6_63900 * Jpow((1.0 - num(get(q2_63889, NM(573), SITE(93428)))), 1.4)); double slim4_63904 = (1.0 - (0.72 * num(get(q2_63889, NM(375), SITE(93429))))); Value x02_63906 = ({ const Value t137217 = K_63888; ({ const Value t137218[] = {get(q2_63889, NM(122), SITE(93430)), z_63897}; invoke(t137217, NM(328), SITE(93431), t137218, uint32_t(2)); }); });
if ((less(x02_63906, Value((num(get(box10_63894, NM(7), SITE(93432))) - (260.0 * m3_63898))), 0) || less(x02_63906, add(get(K_63888, NM(332), SITE(93433)), Value((260.0 * m3_63898))), 1))) {
return undefined;
}
Value air_63907 = ({ const Value t137219[] = {Value((num(({ const Value t137220 = K_63888; ({ const Value t137221[] = {z_63897}; invoke(t137220, NM(324), SITE(93434), t137221, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_256, undefined, t137219, uint32_t(1)); }); Value cloud2_63908 = ({ const Value t137222[] = {({ const Value t137223[] = {({ const Value t137224[] = {get(L3_63893, NM(13), SITE(93435)), get(L3_63893, NM(79), SITE(93436)), Value(0.34)}; call(mixc17_63892, undefined, t137224, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_63893, NM(298), SITE(93437)))))}; call(mixc17_63892, undefined, t137223, uint32_t(3)); }), get(L3_63893, NM(308), SITE(93438)), Value((num(air_63907) * 0.7))}; call(mixc17_63892, undefined, t137222, uint32_t(3)); }); Value soil_63909 = ({ const Value t137225[] = {({ const Value t137226[] = {get(K_63888, NM(397), SITE(93439)), ({ const Value t137227 = L3_63893; ({ const Value t137228[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t137227, NM(302), SITE(93440), t137228, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_63892, undefined, t137226, uint32_t(3)); }), get(L3_63893, NM(308), SITE(93441)), air_63907}; call(mixc17_63892, undefined, t137225, uint32_t(3)); }); double N8_63910 = 44.0; Value hs_63911 = ({ const Value t137229 = global(NM(181), SITE(93442)); ({ const Value t137230[] = {made(SHAPE(12), {Value((N8_63910 + 1.0))}), Value(function(w10143, "", 2, {Value(tip2_63903), Value(H6_63900), Value(N8_63910)}, 2))}; invoke(t137229, NM(139), SITE(93443), t137230, uint32_t(2)); }); }); Value y12_63913 = f10141(Value(H6_63900), K_63888, G17_63899, z_63897); Value y02_63914 = f10141(Value(tip2_63903), K_63888, G17_63899, z_63897);
(void)({ const Value t137231 = c2_63890; invoke(t137231, NM(35), SITE(93444), nullptr, uint32_t(0)); });
(void)({ const Value t137232 = TX(109); set(c2_63890, NM(183), t137232, SITE(93445)); t137232; });
{
double R5_63928 = (420.0 * m3_63898);
(void)({ const Value t137233 = get(self, NM(194), SITE(93446)); ({ const Value t137234[] = {c2_63890, f10140(Value(H6_63900), K_63888, q2_63889, time_63895, z_63897), add(y12_63913, Value(4.0)), Value((R5_63928 * 1.5)), Value(((62.0 * m3_63898) + 12.0)), ({ const Value t137235[] = {cloud2_63908, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_63892, undefined, t137235, uint32_t(3)); }), Value(({ double t137237 = (0.9 * num(({ const Value t137236[] = {get(q2_63889, NM(160), SITE(93447)), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t137236, uint32_t(3)); }))); (t137237 * (1.0 - (0.6 * num(get(q2_63889, NM(375), SITE(93448)))))); }))}; invoke(t137233, NM(576), SITE(93449), t137234, uint32_t(7)); }); });
}
double dusty2_63915 = ({ Value t137239 = ({ const Value t137238[] = {get(q2_63889, NM(573), SITE(93450)), Value(0.72), Value(1.0)}; call(G.ease_259, undefined, t137238, uint32_t(3)); }); (num(t137239) * (1.0 - (0.5 * num(get(q2_63889, NM(375), SITE(93451)))))); }); Value swarm_63916 = Value(function(w10146, "swarm", 1, {Value(dusty2_63915), css12_63891, mixc17_63892, L3_63893, air_63907, c2_63890, time_63895, q2_63889, Value(slim4_63904), Value(m3_63898), K_63888, z_63897, G17_63899, self}, 2));
Value foot8_63917 = Value(function(w10147, "foot8", 2, {q2_63889, Value(slim4_63904), time_63895, c2_63890, K_63888, z_63897, Value(m3_63898), soil_63909, Value(dusty2_63915), G17_63899, self}, 2));
(void)({ const Value t137240[] = {Value(false), Value(0.8)}; call(foot8_63917, undefined, t137240, uint32_t(2)); });
(void)({ const Value t137241[] = {Value(false)}; call(swarm_63916, undefined, t137241, uint32_t(1)); });
Value g_63918 = ({ const Value t137242 = c2_63890; ({ const Value t137243[] = {Value(0.0), y12_63913, Value(0.0), add(y02_63914, Value(1.0))}; invoke(t137242, NM(300), SITE(93452), t137243, uint32_t(4)); }); });
(void)({ const Value t137244 = g_63918; ({ const Value t137245[] = {Value(0.0), ({ const Value t137246[] = {cloud2_63908, Value(0.0)}; call(css12_63891, undefined, t137246, uint32_t(2)); })}; invoke(t137244, NM(45), SITE(93453), t137245, uint32_t(2)); }); });
(void)({ const Value t137247 = g_63918; ({ const Value t137248[] = {Value(0.12), ({ const Value t137249[] = {cloud2_63908, Value(0.8)}; call(css12_63891, undefined, t137249, uint32_t(2)); })}; invoke(t137247, NM(45), SITE(93454), t137248, uint32_t(2)); }); });
(void)({ const Value t137250 = g_63918; ({ const Value t137251[] = {Value(0.4), ({ const Value t137252[] = {cloud2_63908, Value(0.97)}; call(css12_63891, undefined, t137252, uint32_t(2)); })}; invoke(t137250, NM(45), SITE(93455), t137251, uint32_t(2)); }); });
(void)({ const Value t137253 = g_63918; ({ const Value t137254[] = {Value(0.78), ({ const Value t137255[] = {({ const Value t137256[] = {cloud2_63908, soil_63909, Value(0.25)}; call(mixc17_63892, undefined, t137256, uint32_t(3)); }), Value(0.95)}; call(css12_63891, undefined, t137255, uint32_t(2)); })}; invoke(t137253, NM(45), SITE(93456), t137254, uint32_t(2)); }); });
(void)({ const Value t137257 = g_63918; ({ const Value t137258[] = {Value(1.0), ({ const Value t137259[] = {({ const Value t137260[] = {cloud2_63908, soil_63909, Value(0.6)}; call(mixc17_63892, undefined, t137260, uint32_t(3)); }), Value(0.9)}; call(css12_63891, undefined, t137259, uint32_t(2)); })}; invoke(t137257, NM(45), SITE(93457), t137258, uint32_t(2)); }); });
(void)f10148(1.2, 1.2, 0.14, g_63918, c2_63890, N8_63910, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899);
(void)f10148(1.1, 1.1, 0.3, g_63918, c2_63890, N8_63910, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899);
(void)f10148(1.0, 1.0, 1.0, g_63918, c2_63890, N8_63910, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899);
{ double i_63965 = 0.0;
for (; (i_63965 < 6.0); (i_63965 = (i_63965 + 1.0))) {
(void)({ double t137263 = (0.45 - (0.24 * i_63965)); f10148(t137263, 0.985, 0.055, ({ const Value t137262[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_63891, undefined, t137262, uint32_t(1)); }), c2_63890, N8_63910, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899); });
} }
{ double i_63966 = 0.0;
for (; (i_63966 < 5.0); (i_63966 = (i_63966 + 1.0))) {
(void)({ double t137267 = (0.97 - (0.015 * i_63966)); double t137268 = ((-0.1) - (0.17 * i_63966)); f10148(t137267, t137268, 0.05, ({ const Value t137265[] = {({ const Value t137266[] = {get(L3_63893, NM(308), SITE(93458)), WHITE34_63896, Value(0.4)}; call(mixc17_63892, undefined, t137266, uint32_t(3)); })}; call(css12_63891, undefined, t137265, uint32_t(1)); }), c2_63890, N8_63910, hs_63911, m3_63898, K_63888, q2_63889, time_63895, z_63897, slim4_63904, H6_63900, tip2_63903, G17_63899); });
} }
(void)({ const double t137269 = 1.0; set(c2_63890, NM(30), Value(t137269), SITE(93459)); t137269; });
{ double i_63967 = 0.0;
for (; (i_63967 < 11.0); (i_63967 = (i_63967 + 1.0))) {
{
const Value t137271 = listOf(f63(time_63895, Value(0.13), Value(i_63967), Value(87.0))); Value u_63968 = element(t137271, 0.0); Value r_63969 = element(t137271, 1.0); Value sh3_63970 = ({ const Value t137272[] = {Value(1.0)}; call(r_63969, undefined, t137272, uint32_t(1)); });
(void)({ const Value t137279 = ({ const Value t137273[] = {(less(sh3_63970, Value(0.5), 0) ? ({ const Value t137274[] = {cloud2_63908, get(L3_63893, NM(308), SITE(93460)), Value(0.5)}; call(mixc17_63892, undefined, t137274, uint32_t(3)); }) : ({ const Value t137275[] = {cloud2_63908, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_63892, undefined, t137275, uint32_t(3)); })), Value(({ double t137278 = (0.16 * num(({ const Value t137276[] = {u_63968, Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t137276, uint32_t(3)); }))); (t137278 * (1.0 - num(({ const Value t137277[] = {u_63968, Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t137277, uint32_t(3)); })))); }))}; call(css12_63891, undefined, t137273, uint32_t(2)); }); set(c2_63890, NM(185), t137279, SITE(93461)); t137279; });
(void)({ const double t137282 = Jmax(1.0, ({ double t137281 = ((2.5 + (5.0 * num(({ const Value t137280[] = {Value(2.0)}; call(r_63969, undefined, t137280, uint32_t(1)); })))) * m3_63898); (t137281 * (1.0 + (2.0 * num(u_63968)))); })); set(c2_63890, NM(189), Value(t137282), SITE(93462)); t137282; });
(void)({ const Value t137283 = c2_63890; invoke(t137283, NM(186), SITE(93463), nullptr, uint32_t(0)); });
double h4_63971 = (tip2_63903 + (((H6_63900 * 0.86) - tip2_63903) * num(u_63968)));
if ((h4_63971 < (tip2_63903 + 4.0))) {
continue;
}
double w_63972 = (f10142(Value(h4_63971), q2_63889, slim4_63904, H6_63900, time_63895, tip2_63903) * m3_63898);
{ double e_63973 = 0.0;
for (; (e_63973 <= 6.0); (e_63973 = (e_63973 + 1.0))) {
{
double a2_63974 = (M_PI * (0.06 + ((0.88 * e_63973) / 6.0))); double X_63975 = (num(f10140(Value((h4_63971 + ((34.0 * e_63973) / 6.0))), K_63888, q2_63889, time_63895, z_63897)) - ((std::cos(a2_63974) * w_63972) * 0.93)); Value Y_63976 = add(f10141(Value((h4_63971 + ((34.0 * e_63973) / 6.0))), K_63888, G17_63899, z_63897), Value(((std::sin(a2_63974) * w_63972) * 0.16)));
(void)({ const Value t137285 = c2_63890; const Value t137286 = element(t137285, (truthy(e_63973) ? TX(134) : TX(135))); ({ const Value t137287[] = {Value(X_63975), Y_63976}; call(t137286, t137285, t137287, uint32_t(2)); }); });
}
} }
(void)({ const Value t137288 = c2_63890; invoke(t137288, NM(190), SITE(93464), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137289[] = {Value(true)}; call(swarm_63916, undefined, t137289, uint32_t(1)); });
(void)({ const Value t137290[] = {Value(true), Value(0.9)}; call(foot8_63917, undefined, t137290, uint32_t(2)); });
(void)({ const Value t137291 = get(self, NM(194), SITE(93465)); ({ const Value t137292[] = {c2_63890, ({ const Value t137293 = K_63888; ({ const Value t137294[] = {get(q2_63889, NM(122), SITE(93466)), z_63897}; invoke(t137293, NM(328), SITE(93467), t137294, uint32_t(2)); }); }), Value((num(y02_63914) - (3.0 * m3_63898))), Value(((((num(get(q2_63889, NM(165), SITE(93468))) * 2.4) * slim4_63904) + 34.0) * m3_63898)), Value((((num(get(q2_63889, NM(165), SITE(93469))) * 0.8) + 12.0) * m3_63898)), soil_63909, Value((0.8 * dusty2_63915))}; invoke(t137291, NM(576), SITE(93470), t137292, uint32_t(7)); }); });
(void)({ const Value t137295 = c2_63890; invoke(t137295, NM(40), SITE(93471), nullptr, uint32_t(0)); });
return undefined;
}
// turn6 55205
Value f10336(Value f3_65270, Value p_65261, Value hx7_65266, Value hy2_65267, Value G17_65262, double a2_65268) { 
return ({ const Value t139997 = p_65261; ({ const Value t139998[] = {hx7_65266, Value((num(hy2_65267) - num(get(G17_65262, NM(165), SITE(95460))))), Value(function(w10337, "", 1, {hx7_65266, G17_65262, hy2_65267, f3_65270}, 2)), Value(a2_65268)}; invoke(t139997, NM(463), SITE(95461), t139998, uint32_t(4)); }); });
}
// stubs 55441
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65403 = c[0]; 
return Value(!!truthy(({ const Value t140293 = element(G.OUT2_1870, place9_65403); !truthy(t140293) ? t140293 : ({ Value t140292 = G.STUBS_1875; element(t140292, element(element(G.OUT2_1870, place9_65403), 0.0)); }); })));
}
// function 63760
Value w10609(const Call& c) { (void)c;   const double a2_66892 = num(c.fn->held_()[0]); const double W9_66893 = num(c.fn->held_()[1]); Box* e_66891 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_66894 = c[0]; 
return listed({listed({Value((a2_66892 + ((W9_66893 * num(add(q2_66894, Value(0.5)))) / 4.0))), Value(((num(e_66891->v) * 13.0) - 3.0))}), listed({Value((a2_66892 + ((W9_66893 * num(add(q2_66894, Value(0.5)))) / 4.0))), Value(((num(e_66891->v) * 13.0) + 9.0))})});
}
// z 64064
double f10652(double u_67076) { 
return (96.0 + (280.0 * u_67076));
}
// crag 64201
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67151 = c[0]; Value X_67152 = c[1]; Value z_67153 = c[2]; 
return ({ const Value t144341[] = {({ Value t144344 = ({ const Value t144342[] = {sd_67151, Value((1660.0 + double(i32((num(z_67153) / 700.0)) | i32(0.0)))), Value((num(X_67152) / ((num(z_67153) * 0.5) + 320.0)))}; call(G.noise_261, undefined, t144342, uint32_t(3)); }); add(t144344, Value((0.12 * num(({ const Value t144343[] = {sd_67151, Value(1661.0), Value((num(X_67152) / ((num(z_67153) * 0.06) + 40.0)))}; call(G.noise_261, undefined, t144343, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_259, undefined, t144341, uint32_t(3)); });
}
// summer 64583
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value e_67395 = c[0]; 
return ({ const bool t144770 = (less(get(e_67395, NM(364), SITE(98403)), Value(135.0), 1) && less(get(e_67395, NM(364), SITE(98404)), Value(265.0), 0)); !t144770 ? Value(t144770) : ({ const Value t144769[] = {e_67395}; call(G.day2_2133, undefined, t144769, uint32_t(1)); }); });
}
// boccia 64938
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_67504 = c[0]; Value q2_67505 = c[1]; Value T5_67506 = c[2]; 
Value P16_67507 = f140(K_67504, T5_67506, undefined);
(void)({ const Value t144911 = P16_67507; ({ const Value t144912[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t144911, NM(84), SITE(98516), t144912, uint32_t(5)); }); });
(void)({ const Value t144913 = P16_67507; ({ const Value t144914[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t144913, NM(281), SITE(98517), t144914, uint32_t(3)); }); });
for (Walk t144915(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t144915.next();) { const Value t144916 = listOf(t144915.now()); Value a2_67509 = element(t144916, 0.0); Value c2_67510 = element(t144916, 1.0);
(void)({ const Value t144917 = P16_67507; ({ const Value t144918[] = {a2_67509, Value(0.22), Value(0.11), c2_67510}; invoke(t144917, NM(267), SITE(98518), t144918, uint32_t(4)); }); });
}
(void)({ const Value t144919 = P16_67507; ({ const Value t144920[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_478}; invoke(t144919, NM(267), SITE(98519), t144920, uint32_t(4)); }); });
if (!truthy(({ const Value t144921[] = {K_67504}; call(G.out4_2148, undefined, t144921, uint32_t(1)); }))) {
return undefined;
}
double u_67508 = Jmod(num(get(K_67504, NM(161), SITE(98520))), 7.0);
(void)({ const Value t144922[] = {K_67504, q2_67505, Value((-7.4)), made(SHAPE(1350), {((u_67508 < 1.2) ? TX(1308) : TX(88)), Value(1.0), Value(2.0), TX(7538)})}; call(G.one3_2151, undefined, t144922, uint32_t(4)); });
if (((u_67508 > 0.9) && (u_67508 < 3.0))) {
(void)({ const Value t144923 = P16_67507; ({ const Value t144924[] = {Value(((-6.6) + (9.6 * num(({ const Value t144925[] = {Value(u_67508), Value(0.9), Value(3.0)}; call(G.ease_259, undefined, t144925, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t144923, NM(267), SITE(98521), t144924, uint32_t(4)); }); });
}
{ double e_67511 = 0.0;
for (; (e_67511 < 3.0); (e_67511 = (e_67511 + 1.0))) {
(void)({ const Value t144927[] = {K_67504, q2_67505, Value((6.4 + (e_67511 * 1.1))), made(SHAPE(1662), {Value((-1.0)), Value((truthy(double(i32(e_67511) & i32(1.0))) ? 2.0 : 0.0)), TX(7539), ((e_67511 == 2.0) ? TX(1283) : ({ 0.0; undefined; }))}), Value((e_67511 + 1.0))}; call(G.one3_2151, undefined, t144927, uint32_t(5)); });
} }
return undefined;
}
// function 65334
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_67737 = c.fn->held_()[0]; const Value down5_67738 = c.fn->held_()[1]; const Value flat11_67739 = c.fn->held_()[2]; const Value tall2_67740 = c.fn->held_()[3];  Value X_67741 = c[0]; Value z_67742 = c[1]; Value base10_67743 = c[2]; Value k_67744 = c[3]; Value sd_67745 = c[4]; 
double off3_67746 = Jmax(0.0, (num(z_67742) - 36.0)); double n3_67747 = ({ double t145470 = ({ double t145468 = (num(({ const Value t145466[] = {sd_67745, k_67744, Value((num(X_67741) / ((num(z_67742) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t145466, uint32_t(3)); })) * 0.6); (t145468 + (num(({ const Value t145467[] = {sd_67745, add(k_67744, Value(40.0)), Value((num(X_67741) / ((num(z_67742) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t145467, uint32_t(3)); })) * 0.28)); }); (t145470 + (num(({ const Value t145469[] = {sd_67745, add(k_67744, Value(80.0)), Value((num(X_67741) / ((num(z_67742) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t145469, uint32_t(3)); })) * 0.12)); }); Value side7_67748 = ({ const Value t145471[] = {Value(((num(({ const Value t145472[] = {sd_67745, Value(610.0), Value((num(X_67741) / 2600.0))}; call(G.noise_261, undefined, t145472, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t145471, uint32_t(3)); }); Value near13_67749 = add(add(base10_67743, Value(({ double t145474 = ((Jmin(off3_67746, 620.0) * num((less(side7_67748, Value(0.0), 1) ? up6_67737 : down5_67738))) * num(side7_67748)); (t145474 * num(({ const Value t145473[] = {Value(off3_67746), Value(0.0), flat11_67739}; call(G.ease_259, undefined, t145473, uint32_t(3)); }))); }))), Value(((off3_67746 * 0.035) * n3_67747)));
if (less(z_67742, Value(500.0), 0)) {
return near13_67749;
}
Value open11_67750 = ({ const Value t145475[] = {({ const Value t145476[] = {sd_67745, add(Value(614.0), k_67744), Value((num(X_67741) / (num(z_67742) * 1.5)))}; call(G.noise_261, undefined, t145476, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_259, undefined, t145475, uint32_t(3)); }); double r_67751 = (1.0 - std::fabs(num(({ const Value t145477[] = {sd_67745, k_67744, Value((num(X_67741) / ((num(z_67742) * 0.55) + 300.0)))}; call(G.noise_261, undefined, t145477, uint32_t(3)); })))); double far7_67752 = ({ Value t145480 = add(base10_67743, Value((({ double t145478 = (num(z_67742) * num(tall2_67740)); (t145478 * (0.28 + (0.72 * num(open11_67750)))); }) * ((0.45 + ((0.55 * r_67751) * r_67751)) + (0.22 * n3_67747))))); (num(t145480) - (less(side7_67748, Value(0.0), 0) ? ({ double t145479 = (num(down5_67738) * 260.0); (t145479 * (-num(side7_67748))); }) : 0.0)); });
return ({ const Value t145481[] = {near13_67749, Value(far7_67752), ({ const Value t145482[] = {Value(std::log(num(z_67742))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_259, undefined, t145482, uint32_t(3)); })}; call(G.mix3_257, undefined, t145481, uint32_t(3)); });
}
// P23 65722
Value w10829(const Call& c) { (void)c;     Value t_67819 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(402)))), TX(0)) ? t_67819 : ({ const Value t145671[] = {t_67819}; construct(global(NM(402), SITE(98972)), t145671, uint32_t(1)); }));
}
// function 65725
Value w10832(const Call& c) { (void)c;   const Value k_67823 = c.fn->held_()[0]; const Value dx_67821 = c.fn->held_()[1]; const Value n3_67825 = c.fn->held_()[2];  Value v_67826 = c[0]; Value i_67827 = c[1]; 
if (((equal(k_67823, TX(1987)) || (equal(k_67823, TX(6945)) && (Jmod(num(i_67827), 7.0) == 5.0))) || (((equal(k_67823, TX(278)) || equal(k_67823, TX(1990))) || equal(k_67823, TX(479))) && !truthy(double(i32(num(i_67827)) & i32(1.0)))))) {
(void)({ const double t145685 = num(({ const Value t145683 = add(v_67826, dx_67821); ({ const Value t145684[] = {Value(3.0)}; invoke(t145683, NM(201), SITE(98979), t145684, uint32_t(1)); }); })); put(n3_67825, i_67827, Value(t145685)); t145685; });
}
return undefined;
}
// head3 65931
Value w10865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67980 = c[0]; Value x_67981 = c[1]; Value y_67982 = c[2]; Value r_67983 = c[3]; Value n3_67984 = c[4]; 
Value l_67985 = Value(array());
{ double e_67986 = 0.0;
for (; less(Value(e_67986), n3_67984, 0); (e_67986 = (e_67986 + 1.0))) {
{
double a2_67987 = ({ double t145919 = (e_67986 / num(n3_67984)); (t145919 * G.TAU35_2176); }); double k_67988 = (num(r_67983) * ({ double t145921 = (truthy(double(i32(e_67986) & i32(1.0))) ? 0.8 : 1.04); (t145921 + (0.14 * (num(({ const Value t145920[] = {s2_67980, Value(e_67986), n3_67984}; call(G.hash_260, undefined, t145920, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t145922 = l_67985; ({ const Value t145923[] = {listed({add(x_67981, Value((std::cos(a2_67987) * k_67988))), Value(Jmax(0.02, num(add(y_67982, Value(((std::sin(a2_67987) * k_67988) * 0.8))))))})}; invoke(t145922, NM(2), SITE(99102), t145923, uint32_t(1)); }); });
}
} }
return l_67985;
}
// shown 66377
Value w10887(const Call& c) { (void)c;     Value K_68049 = c[0]; Value a2_68050 = c[1]; Value draw4_68051 = c[2]; 
if (less(a2_68050, Value(0.015), 0)) {
return undefined;
}
Value was_68052 = get(get(K_68049, NM(167), SITE(99132)), NM(30), SITE(99133));
(void)({ Value t146017 = get(K_68049, NM(167), SITE(99134)); ({ const double t146016 = (num(was_68052) * num(a2_68050)); set(t146017, NM(30), Value(t146016), SITE(99135)); t146016; }); });
(void)call(draw4_68051, undefined, nullptr, uint32_t(0));
(void)({ const Value t146018 = was_68052; set(get(K_68049, NM(167), SITE(99136)), NM(30), t146018, SITE(99137)); t146018; });
return undefined;
}
// function 66796
Value w10913(const Call& c) { (void)c;   const Value K_68266 = c.fn->held_()[0]; const Value i_68267 = c.fn->held_()[1];  Value X_68288 = c[0]; 
return ({ const Value t146967 = get(K_68266, NM(79), SITE(99695)); ({ const Value t146968[] = {X_68288, Value((num(get(i_68267, NM(146), SITE(99696))) - 9.0))}; invoke(t146967, NM(54), SITE(99697), t146968, uint32_t(2)); }); });
}
// aspen 67688
Value w11033(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148536[] = {Value(6.0), G.aspen_2255}; call(G.set5_2251, undefined, t148536, uint32_t(2)); });
}
// river 69009
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value X_69117 = c[0]; Value z_69118 = c[1]; Value base10_69119 = c[2]; Value k_69120 = c[3]; Value sd_69121 = c[4]; 
if (less(z_69118, Value(50.0), 0)) {
return base10_69119;
}
Value B13_69122 = ({ const Value t148887[] = {sd_69121, X_69117}; call(G.BANK4_2316, undefined, t148887, uint32_t(2)); });
if (less(z_69118, Value(60.0), 0)) {
return Value(({ double t148889 = (G.RIVER_2308 + 2.2); (t148889 + (0.5 * num(({ const Value t148888[] = {sd_69121, k_69120, Value((num(X_69117) / 30.0))}; call(G.noise_261, undefined, t148888, uint32_t(3)); })))); }));
}
if (less(z_69118, Value(72.0), 0)) {
return Value((G.RIVER_2308 + 0.7));
}
if (less(z_69118, B13_69122, 0)) {
return Value((G.RIVER_2308 - 3.0));
}
if (less(z_69118, Value(300.0), 0)) {
{
Value on13_69127 = ({ const Value t148890[] = {Value((num(z_69118) - num(B13_69122))), Value(0.0), Value(24.0)}; call(G.ease_259, undefined, t148890, uint32_t(3)); });
return Value(({ double t148894 = ({ double t148891 = (G.RIVER_2308 - 3.0); (t148891 + (6.0 * num(on13_69127))); }); (t148894 + (({ double t148893 = ((5.0 * (num(z_69118) - num(B13_69122))) / 40.0); (t148893 + (5.0 * num(({ const Value t148892[] = {sd_69121, k_69120, Value((num(X_69117) / 120.0))}; call(G.noise_261, undefined, t148892, uint32_t(3)); })))); }) * num(on13_69127))); }));
}
}
if (less(z_69118, Value(600.0), 0)) {
{
double q3_69128 = ({ double t148897 = (num(({ const Value t148895[] = {sd_69121, Value(1990.0), Value((num(X_69117) / 380.0))}; call(G.ridge3_2312, undefined, t148895, uint32_t(3)); })) * 0.7); (t148897 + (0.3 * num(({ const Value t148896[] = {sd_69121, Value(1991.0), Value((num(X_69117) / 110.0))}; call(G.ridge3_2312, undefined, t148896, uint32_t(3)); })))); });
return Value(({ double t148899 = (G.RIVER_2308 + 8.0); (t148899 + (100.0 * num(({ const Value t148898[] = {Value(q3_69128), Value(0.45), Value(0.95)}; call(G.ease_259, undefined, t148898, uint32_t(3)); })))); }));
}
}
double w_69123 = ((num(z_69118) * 0.5) + 260.0); double q2_69124 = ({ double t148904 = ({ double t148902 = (num(({ const Value t148900[] = {sd_69121, add(Value(1992.0), k_69120), Value((num(X_69117) / w_69123))}; call(G.ridge3_2312, undefined, t148900, uint32_t(3)); })) * 0.62); (t148902 + (0.34 * num(({ const Value t148901[] = {sd_69121, add(Value(1994.0), k_69120), Value((num(X_69117) / (w_69123 * 0.36)))}; call(G.ridge3_2312, undefined, t148901, uint32_t(3)); })))); }); (t148904 + (0.08 * num(({ const Value t148903[] = {sd_69121, add(Value(1996.0), k_69120), Value((num(X_69117) / (w_69123 * 0.1)))}; call(G.noise_261, undefined, t148903, uint32_t(3)); })))); }); const Value t148905 = listOf((less(z_69118, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_69118, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_69118, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_69118, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_69125 = element(t148905, 0.0); Value up6_69126 = element(t148905, 1.0);
return ({ Value t148908 = ({ const Value t148906[] = {add(lo_69125, Value((num(up6_69126) * q2_69124)))}; call(G.strat_2311, undefined, t148906, uint32_t(1)); }); add(t148908, ({ const Value t148907[] = {z_69118}; call(G.dip_2313, undefined, t148907, uint32_t(1)); })); });
}
// function 69819
Value w11173(const Call& c) { (void)c;     Value v_69494 = c[0]; 
return Value((num(v_69494) * 0.93));
}
// radarhill 70515
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K_69883 = c[0]; Value i_69884 = c[1]; Value T5_69885 = c[2]; 
Value P16_69886 = ({ const Value t150877[] = {K_69883, T5_69885, made(SHAPE(1333), {({ const Value t150878 = K_69883; ({ const Value t150879[] = {Value(0.7), get(T5_69885, NM(270), SITE(102128))}; invoke(t150878, NM(34), SITE(102129), t150879, uint32_t(2)); }); }), Value((less(({ const Value t150880 = T5_69885; ({ const Value t150881[] = {Value(1.0)}; invoke(t150880, NM(165), SITE(102130), t150881, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150877, uint32_t(3)); });
(void)({ const Value t150882 = P16_69886; ({ const Value t150883[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t150884 = K_69883; ({ const Value t150885[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t150884, NM(315), SITE(102131), t150885, uint32_t(2)); }); })}; invoke(t150882, NM(280), SITE(102132), t150883, uint32_t(2)); }); });
(void)({ const Value t150886 = P16_69886; ({ const Value t150887[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t150886, NM(285), SITE(102133), t150887, uint32_t(2)); }); });
for (Walk t150888(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t150888.next();) { const Value t150889 = listOf(t150888.now()); Value a2_69888 = element(t150889, 0.0); Value b_69889 = element(t150889, 1.0); Value r_69890 = element(t150889, 2.0);
{
(void)({ const Value t150890 = P16_69886; ({ const Value t150891[] = {Value((num(a2_69888) - (num(r_69890) * 0.7))), Value((num(b_69889) - 3.0)), Value((num(r_69890) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t150890, NM(84), SITE(102134), t150891, uint32_t(5)); }); });
(void)({ const Value t150892 = P16_69886; ({ const Value t150893[] = {a2_69888, add(add(b_69889, Value((num(r_69890) * 0.7))), Value(2.0)), r_69890, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t150892, NM(267), SITE(102135), t150893, uint32_t(4)); }); });
Value l_69891 = Value(array());
{ double e_69892 = 1.0;
for (; (e_69892 < 4.0); (e_69892 = (e_69892 + 1.0))) {
(void)({ const Value t150895 = l_69891; ({ const Value t150896[] = {listed({listed({Value((num(a2_69888) - (num(r_69890) * std::sin((e_69892 * 0.785))))), ({ Value t150897 = add(add(b_69889, Value((num(r_69890) * 0.7))), Value(2.0)); add(t150897, Value((num(r_69890) * std::cos((e_69892 * 0.785))))); })}), listed({add(a2_69888, Value((num(r_69890) * std::sin((e_69892 * 0.785))))), ({ Value t150898 = add(add(b_69889, Value((num(r_69890) * 0.7))), Value(2.0)); add(t150898, Value((num(r_69890) * std::cos((e_69892 * 0.785))))); })})})}; invoke(t150895, NM(2), SITE(102136), t150896, uint32_t(1)); }); });
} }
(void)({ const Value t150899 = P16_69886; ({ const Value t150900[] = {l_69891, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t150899, NM(281), SITE(102137), t150900, uint32_t(3)); }); });
(void)({ const Value t150901 = P16_69886; ({ const Value t150902[] = {a2_69888, add(add(b_69889, Value((num(r_69890) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150901, NM(292), SITE(102138), t150902, uint32_t(4)); }); });
}
}
double w_69887 = std::cos((num(get(K_69883, NM(161), SITE(102139))) * 0.5));
(void)({ const Value t150903 = P16_69886; ({ const Value t150904[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P16_69886, NM(274), SITE(102140)), Value(1.2)}; invoke(t150903, NM(281), SITE(102141), t150904, uint32_t(3)); }); });
(void)({ const Value t150905 = P16_69886; ({ const Value t150906[] = {listed({listed({Value((46.0 - (6.0 * w_69887))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_69887))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_69887))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_69887))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t150905, NM(280), SITE(102142), t150906, uint32_t(2)); }); });
return undefined;
}
// function 70532
Value w11234(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69893 = c.fn->held_()[0]; const Value T5_69895 = c.fn->held_()[1]; const Value i_69894 = c.fn->held_()[2];   
Value P16_69896 = ({ const Value t150909[] = {K_69893, T5_69895}; call(G.kit3_2336, undefined, t150909, uint32_t(2)); }); Value q2_69897 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t150910 = P16_69896; ({ const Value t150911[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_69897}; invoke(t150910, NM(280), SITE(102144), t150911, uint32_t(2)); }); });
(void)({ const Value t150912 = P16_69896; ({ const Value t150913[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t150912, NM(285), SITE(102145), t150913, uint32_t(2)); }); });
(void)({ const Value t150914 = P16_69896; ({ const Value t150915[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t150916 = K_69893; ({ const Value t150917[] = {({ const Value t150918 = K_69893; ({ const Value t150919[] = {({ const Value t150920 = get(K_69893, NM(198), SITE(102146)); ({ const Value t150921[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t150920, NM(302), SITE(102147), t150921, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t150922 = get(K_69893, NM(198), SITE(102148)); ({ const Value t150923[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t150922, NM(81), SITE(102149), t150923, uint32_t(4)); }); }))))}; invoke(t150918, NM(269), SITE(102150), t150919, uint32_t(3)); }); })}; invoke(t150916, NM(268), SITE(102151), t150917, uint32_t(1)); }); })}; invoke(t150914, NM(280), SITE(102152), t150915, uint32_t(2)); }); });
(void)({ const Value t150924 = P16_69896; ({ const Value t150925[] = {({ const Value t150926 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t150927[] = {Value(function(w11235, "", 1, {}, 2))}; invoke(t150926, NM(16), SITE(102153), t150927, uint32_t(1)); }); }), q2_69897, Value(1.2)}; invoke(t150924, NM(281), SITE(102154), t150925, uint32_t(3)); }); });
(void)({ const Value t150928 = P16_69896; ({ const Value t150929[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_69897}; invoke(t150928, NM(84), SITE(102155), t150929, uint32_t(5)); }); });
(void)({ const Value t150930 = P16_69896; ({ const Value t150931[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P16_69896, NM(274), SITE(102156)), Value(1.0)}; invoke(t150930, NM(281), SITE(102157), t150931, uint32_t(3)); }); });
(void)({ const Value t150932 = P16_69896; ({ const Value t150933[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t150932, NM(292), SITE(102158), t150933, uint32_t(4)); }); });
{
double u_69900 = (Jmod(num(get(K_69893, NM(161), SITE(102159))), 5.0) / 5.0); double v_69901 = Jpow(Jmax(0.0, std::cos((u_69900 * G.TAU7_477))), 10.0);
(void)({ const Value t150934 = P16_69896; ({ const Value t150935[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_69901) + 1.0)), ((u_69900 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_69901))}; invoke(t150934, NM(294), SITE(102160), t150935, uint32_t(5)); }); });
}
(void)({ const Value t150936 = P16_69896; ({ const Value t150937[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_69897, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t150936, NM(105), SITE(102161), t150937, uint32_t(8)); }); });
(void)({ const Value t150938 = P16_69896; ({ const Value t150939[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_69894, NM(144), SITE(102162))}; invoke(t150938, NM(289), SITE(102163), t150939, uint32_t(9)); }); });
(void)({ const Value t150940 = P16_69896; ({ const Value t150941[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P16_69896, NM(274), SITE(102164)), Value(1.2)}; invoke(t150940, NM(281), SITE(102165), t150941, uint32_t(3)); }); });
double s2_69898 = (0.3 * std::sin((num(get(K_69893, NM(161), SITE(102166))) * 1.4)));
(void)({ const Value t150942 = P16_69896; ({ const Value t150943[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_69898))}), listed({Value(19.0), Value((7.4 + s2_69898))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t150942, NM(280), SITE(102167), t150943, uint32_t(2)); }); });
(void)({ const Value t150944[] = {P16_69896, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_2351, undefined, t150944, uint32_t(4)); });
return undefined;
}
// hillletter 70662
Value w11248(const Call& c) { Globals& G = *now_; (void)c;     Value K_69975 = c[0]; Value i_69976 = c[1]; Value T5_69977 = c[2]; 
Value P16_69978 = ({ const Value t151143[] = {K_69975, T5_69977, made(SHAPE(850), {({ const Value t151144 = K_69975; ({ const Value t151145[] = {Value(0.5), get(T5_69977, NM(270), SITE(102266))}; invoke(t151144, NM(34), SITE(102267), t151145, uint32_t(2)); }); })})}; call(G.kit3_2336, undefined, t151143, uint32_t(3)); }); Value l_69979 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_69983 = 0.0;
for (; (e_69983 <= 24.0); (e_69983 = (e_69983 + 1.0))) {
{
double a2_69984 = ((-264.0) + (e_69983 * 22.0));
(void)({ const Value t151147 = l_69979; ({ const Value t151148[] = {listed({Value(a2_69984), Value(((((100.0 * std::exp((-Jpow(((a2_69984 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_69984 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t151149[] = {get(i_69976, NM(144), SITE(102268)), Value(e_69983)}; call(G.hash_260, undefined, t151149, uint32_t(2)); })))))})}; invoke(t151147, NM(2), SITE(102269), t151148, uint32_t(1)); }); });
}
} }
(void)({ const Value t151150 = l_69979; ({ const Value t151151[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t151150, NM(2), SITE(102270), t151151, uint32_t(1)); }); });
(void)({ const Value t151152 = P16_69978; ({ const Value t151153[] = {l_69979, ({ const Value t151154 = K_69975; ({ const Value t151155[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t151154, NM(315), SITE(102271), t151155, uint32_t(2)); }); })}; invoke(t151152, NM(280), SITE(102272), t151153, uint32_t(2)); }); });
(void)({ const Value t151156[] = {K_69975, P16_69978, l_69979, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_2349, undefined, t151156, uint32_t(5)); });
Value q2_69980 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_69981 = Jmod(num(get(i_69976, NM(144), SITE(102273))), 4.0); Value S37_69982 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_69981);
for (Walk t151157(S37_69982); t151157.next();) { Value p_69985 = t151157.now();
(void)({ const Value t151158 = P16_69978; ({ const Value t151159[] = {p_69985, q2_69980, Value(false)}; invoke(t151158, NM(280), SITE(102274), t151159, uint32_t(3)); }); });
}
return undefined;
}
// parachutes 71807
Value w11386(const Call& c) { Globals& G = *now_; (void)c;     Value K_70719 = c[0]; Value q2_70720 = c[1]; Value T5_70721 = c[2]; 
Value P16_70722 = f140(K_70719, T5_70721, undefined);
{ double e_70723 = 0.0;
for (; (e_70723 < 5.0); (e_70723 = (e_70723 + 1.0))) {
{
const Value t152969 = listOf(({ Value t152968 = get(K_70719, NM(161), SITE(103424)); f63(t152968, Value(0.018), Value(e_70723), Value(43.0)); })); Value u_70724 = element(t152969, 0.0); Value r_70725 = element(t152969, 1.0); double al_70726 = ({ Value t152972 = ({ const Value t152970[] = {u_70724, Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t152970, uint32_t(3)); }); (num(t152972) * (1.0 - num(({ const Value t152971[] = {u_70724, Value(0.92), Value(1.0)}; call(G.ease_259, undefined, t152971, uint32_t(3)); })))); }); double a2_70727 = ({ double t152976 = ({ double t152974 = ((-44.0) + (82.0 * num(({ const Value t152973[] = {Value(1.0)}; call(r_70725, undefined, t152973, uint32_t(1)); })))); (t152974 + (14.0 * num(u_70724))); }); (t152976 + (2.0 * std::sin(({ double t152975 = (num(get(K_70719, NM(161), SITE(103425))) * 0.4); (t152975 + e_70723); })))); }); double b_70728 = (78.0 * (1.0 - num(u_70724)));
if ((al_70726 < 0.02)) {
continue;
}
(void)({ const Value t152977 = get(K_70719, NM(167), SITE(103426)); const Value t152979 = get(t152977, NM(30), SITE(103427)); const double t152980 = (num(t152979) * al_70726); set(t152977, NM(30), Value(t152980), SITE(103428)); t152980; });
(void)({ const Value t152981 = P16_70722; ({ const Value t152982[] = {listed({listed({Value((a2_70727 - 3.4)), Value((b_70728 + 5.0))}), listed({Value((a2_70727 - 2.6)), Value((b_70728 + 6.8))}), listed({Value(a2_70727), Value((b_70728 + 7.6))}), listed({Value((a2_70727 + 2.6)), Value((b_70728 + 6.8))}), listed({Value((a2_70727 + 3.4)), Value((b_70728 + 5.0))}), listed({Value((a2_70727 + 1.6)), Value((b_70728 + 5.5))}), listed({Value(a2_70727), Value((b_70728 + 5.1))}), listed({Value((a2_70727 - 1.6)), Value((b_70728 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t152981, NM(280), SITE(103429), t152982, uint32_t(2)); }); });
(void)({ const Value t152983 = P16_70722; ({ const Value t152984[] = {listed({listed({listed({Value((a2_70727 - 3.4)), Value((b_70728 + 5.0))}), listed({Value(a2_70727), Value((b_70728 + 1.5))})}), listed({listed({Value((a2_70727 + 3.4)), Value((b_70728 + 5.0))}), listed({Value(a2_70727), Value((b_70728 + 1.5))})}), listed({listed({Value(a2_70727), Value((b_70728 + 5.1))}), listed({Value(a2_70727), Value((b_70728 + 1.5))})})}), get(P16_70722, NM(274), SITE(103430)), Value(0.6)}; invoke(t152983, NM(281), SITE(103431), t152984, uint32_t(3)); }); });
(void)({ const Value t152985 = P16_70722; ({ const Value t152986[] = {listed({listed({listed({Value(a2_70727), Value(b_70728)}), listed({Value(a2_70727), Value((b_70728 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T5_70721, NM(270), SITE(103432))))))}; invoke(t152985, NM(281), SITE(103433), t152986, uint32_t(3)); }); });
(void)({ const Value t152987 = get(K_70719, NM(167), SITE(103434)); const Value t152989 = get(t152987, NM(30), SITE(103435)); const double t152990 = (num(t152989) / al_70726); set(t152987, NM(30), Value(t152990), SITE(103436)); t152990; });
}
} }
return undefined;
}
// raft 72775
Value f11481(double a2_71360, Value q2_71361, Value P16_71358) { 
(void)({ const Value t154728 = P16_71358; ({ const Value t154729[] = {listed({listed({Value((a2_71360 - 3.0)), Value(0.1)}), listed({Value((a2_71360 - 3.2)), Value(0.7)}), listed({Value((a2_71360 - 2.6)), Value(1.0)}), listed({Value((a2_71360 + 2.6)), Value(1.0)}), listed({Value((a2_71360 + 3.3)), Value(0.8)}), listed({Value((a2_71360 + 3.0)), Value(0.1)})}), q2_71361}; invoke(t154728, NM(280), SITE(104504), t154729, uint32_t(2)); }); });
(void)({ const Value t154730 = P16_71358; ({ const Value t154731[] = {listed({listed({listed({Value((a2_71360 - 2.8)), Value(0.55)}), listed({Value((a2_71360 + 2.9)), Value(0.55)})})}), ({ const Value t154732 = q2_71361; ({ const Value t154733[] = {Value(function(w11482, "", 1, {}, 2))}; invoke(t154732, NM(16), SITE(104505), t154733, uint32_t(1)); }); }), Value(1.0)}; invoke(t154730, NM(281), SITE(104506), t154731, uint32_t(3)); }); });
(void)({ const Value t154734 = P16_71358; ({ const Value t154735[] = {Value((a2_71360 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t154734, NM(84), SITE(104507), t154735, uint32_t(5)); }); });
(void)({ const Value t154736 = P16_71358; ({ const Value t154737[] = {Value((a2_71360 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t154736, NM(84), SITE(104508), t154737, uint32_t(5)); }); });
(void)({ const Value t154738 = P16_71358; ({ const Value t154739[] = {listed({listed({listed({Value((a2_71360 - 1.8)), Value(1.1)}), listed({Value((a2_71360 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_71360 + 1.4)), Value(1.1)}), listed({Value((a2_71360 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t154738, NM(281), SITE(104509), t154739, uint32_t(3)); }); });
return undefined;
}
// cushion 73498
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71467 = c[0]; Value x_71468 = c[1]; Value y_71469 = c[2]; Value rx_71470 = c[3]; Value ry_71471 = c[4]; Value t154852 = c[5]; if (t154852.undef()) t154852 = Value(9.0); Value n3_71472 = t154852; 
Value l_71473 = listed({listed({Value((num(x_71468) - num(rx_71470))), y_71469})});
{ double e_71474 = 0.0;
for (; less(Value(e_71474), n3_71472, 2); (e_71474 = (e_71474 + 1.0))) {
{
double u_71475 = (e_71474 / num(n3_71472)); double a2_71476 = (M_PI * (1.0 - u_71475));
(void)({ const Value t154854 = l_71473; ({ const Value t154855[] = {listed({add(x_71468, Value(({ double t154857 = (std::cos(a2_71476) * num(rx_71470)); (t154857 * (0.94 + (0.1 * num(({ const Value t154856[] = {s2_71467, Value(e_71474)}; call(G.hash_260, undefined, t154856, uint32_t(2)); }))))); }))), add(y_71469, Value(({ double t154859 = (Jpow(std::sin(a2_71476), 0.7) * num(ry_71471)); (t154859 * (0.8 + (0.34 * num(({ const Value t154858[] = {s2_71467, Value(e_71474), Value(2.0)}; call(G.hash_260, undefined, t154858, uint32_t(3)); }))))); })))})}; invoke(t154854, NM(2), SITE(104589), t154855, uint32_t(1)); }); });
}
} }
(void)({ const Value t154860 = l_71473; ({ const Value t154861[] = {listed({add(x_71468, rx_71470), y_71469})}; invoke(t154860, NM(2), SITE(104590), t154861, uint32_t(1)); }); });
{ double e_71477 = 1.0;
for (; (e_71477 < 6.0); (e_71477 = (e_71477 + 1.0))) {
(void)({ const Value t154863 = l_71473; ({ const Value t154864[] = {listed({Value(({ Value t154866 = add(x_71468, rx_71470); (num(t154866) - (({ double t154865 = (2.0 * num(rx_71470)); (t154865 * e_71477); }) / 6.0)); })), Value((num(y_71469) - ({ double t154868 = (num(ry_71471) * 0.22); (t154868 * num(({ const Value t154867[] = {s2_71467, Value(e_71477), Value(3.0)}; call(G.hash_260, undefined, t154867, uint32_t(3)); }))); })))})}; invoke(t154863, NM(2), SITE(104591), t154864, uint32_t(1)); }); });
} }
return l_71473;
}
// function 73697
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71683 = c[0]; 
return ({ const Value t155124[] = {add(s2_71683, Value(80.0)), made(SHAPE(1776), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round7_2420, undefined, t155124, uint32_t(2)); });
}
// each 74140
Value w11628(const Call& c) { (void)c;     Value j_71936 = c[0]; 
return made(SHAPE(1795), {Value(equal(j_71936, Value(0.0)))});
}
// function 75008
Value w11743(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72547 = c.fn->held_()[0]; const Value i_72548 = c.fn->held_()[1]; const Value T5_72549 = c.fn->held_()[2];   
return ({ const Value t157414 = G.things5_2483; ({ const Value t157415[] = {K_72547, i_72548, T5_72549}; invoke(t157414, NM(3102), SITE(106120), t157415, uint32_t(3)); }); });
}
// seals 75353
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_72766 = c[0]; Value i_72767 = c[1]; Value T03_72768 = c[2]; 
if (!truthy(({ const Value t158130[] = {K_72766, i_72767, Value((-40.0)), Value(40.0)}; call(G.wide2_2476, undefined, t158130, uint32_t(4)); }))) {
return undefined;
}
Value T5_72769 = ({ const Value t158131[] = {K_72766, i_72767, T03_72768, Value((-4.0))}; call(G.shoreline_2487, undefined, t158131, uint32_t(4)); }); Value y_72770 = ({ const Value t158132 = K_72766; ({ const Value t158133[] = {Value(1.3), get(T5_72769, NM(146), SITE(106601))}; invoke(t158132, NM(329), SITE(106602), t158133, uint32_t(2)); }); }); Value P16_72771 = ({ const Value t158134[] = {K_72766, get(T5_72769, NM(122), SITE(106603)), y_72770, get(T5_72769, NM(270), SITE(106604)), get(T5_72769, NM(49), SITE(106605))}; call(G.pen4_2184, undefined, t158134, uint32_t(5)); });
(void)({ const Value t158135 = P16_72771; ({ const Value t158136[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t158137 = T5_72769; ({ const Value t158138[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t158137, NM(275), SITE(106606), t158138, uint32_t(1)); }); })}; invoke(t158135, NM(280), SITE(106607), t158136, uint32_t(2)); }); });
{ double j_72772 = 0.0;
for (; (j_72772 < 34.0); (j_72772 = (j_72772 + 1.0))) {
{
double x_72773 = ((-31.0) + (63.0 * num(({ const Value t158140 = T5_72769; ({ const Value t158141[] = {Value((j_72772 + 100.0))}; invoke(t158140, NM(165), SITE(106608), t158141, uint32_t(1)); }); })))); double b_72774 = (0.9 - (1.4 * num(({ const Value t158142 = T5_72769; ({ const Value t158143[] = {Value((j_72772 + 140.0))}; invoke(t158142, NM(165), SITE(106609), t158143, uint32_t(1)); }); })))); double d_72775 = (less(({ const Value t158144 = T5_72769; ({ const Value t158145[] = {Value((j_72772 + 180.0))}; invoke(t158144, NM(165), SITE(106610), t158145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_72776 = (less(({ const Value t158147 = T5_72769; ({ const Value t158148[] = {Value((j_72772 + 220.0))}; invoke(t158147, NM(165), SITE(106612), t158148, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t158146 = (num(get(K_72766, NM(161), SITE(106611))) * 1.4); (t158146 + j_72772); })))) : 0.16); double k_72777 = (less(({ const Value t158149 = T5_72769; ({ const Value t158150[] = {Value((j_72772 + 260.0))}; invoke(t158149, NM(165), SITE(106613), t158150, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t158151 = P16_72771; ({ const Value t158152[] = {listed({f11773((-1.0), 0.0, x_72773, d_72775, k_72777, b_72774), f11773((-0.8), 0.3, x_72773, d_72775, k_72777, b_72774), f11773((-0.1), 0.5, x_72773, d_72775, k_72777, b_72774), f11773(0.3, (0.42 + (up6_72776 * 0.6)), x_72773, d_72775, k_72777, b_72774), f11773(0.42, (0.55 + up6_72776), x_72773, d_72775, k_72777, b_72774), f11773(0.62, (0.56 + up6_72776), x_72773, d_72775, k_72777, b_72774), f11773(0.8, (0.42 + up6_72776), x_72773, d_72775, k_72777, b_72774), f11773(0.62, (0.3 + (up6_72776 * 0.4)), x_72773, d_72775, k_72777, b_72774), f11773(0.7, 0.0, x_72773, d_72775, k_72777, b_72774)}), ({ const Value t158153 = T5_72769; ({ const Value t158154[] = {({ Value t158155 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t158155, Jmod(j_72772, 3.0)); })}; invoke(t158153, NM(275), SITE(106614), t158154, uint32_t(1)); }); }), Value(less(get(T5_72769, NM(270), SITE(106615)), Value(2.4), 1))}; invoke(t158151, NM(280), SITE(106616), t158152, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 75727
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K_72790 = c[0]; Value i_72791 = c[1]; Value B13_72792 = c[2]; Value T5_72793 = c[3]; 
Value P16_72794 = ({ const Value t158173[] = {K_72790, ({ const Value t158174 = B13_72792; ({ const Value t158175[] = {Value(0.0)}; invoke(t158174, NM(122), SITE(106631), t158175, uint32_t(1)); }); }), ({ const Value t158176 = B13_72792; ({ const Value t158177[] = {Value(0.0)}; invoke(t158176, NM(276), SITE(106632), t158177, uint32_t(1)); }); }), get(B13_72792, NM(270), SITE(106633)), get(T5_72793, NM(274), SITE(106634))}; call(G.pen4_2184, undefined, t158173, uint32_t(5)); }); Value mat5_72795 = Value(function(w11779, "mat5", 1, {K_72790, T5_72793}, 2)); Value acc_72796 = f11779(get(T5_72793, NM(1014), SITE(106635)), K_72790, T5_72793); Value k_72797 = ({ const Value t158178[] = {i_72791}; call(G.look2_2488, undefined, t158178, uint32_t(1)); }); const Value t158179 = K_72790; needObject(t158179); Value L3_72799 = get(t158179, NM(198), SITE(106636));
(void)({ const double t158180 = 1.0; set(get(K_72790, NM(167), SITE(106637)), NM(189), Value(t158180), SITE(106638)); t158180; });
(void)({ Value t158182 = get(K_72790, NM(167), SITE(106640)); ({ const Value t158181 = get(T5_72793, NM(274), SITE(106639)); set(t158182, NM(185), t158181, SITE(106641)); t158181; }); });
if (equal(k_72797, TX(162))) {
{
Value o_72802 = f11779(G.PLASTER_680, K_72790, T5_72793); Value w_72803 = f11779(listed({Value(250.0), Value(246.0), Value(232.0)}), K_72790, T5_72793); Value glass3_72804 = ({ const Value t158183 = K_72790; ({ const Value t158184[] = {({ const Value t158185 = K_72790; ({ const Value t158186[] = {({ const Value t158187 = T5_72793; ({ const Value t158188[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t158187, NM(797), SITE(106642), t158188, uint32_t(1)); }); }), G.WARM12_2444, Value((0.7 * num(get(L3_72799, NM(230), SITE(106643)))))}; invoke(t158185, NM(269), SITE(106644), t158186, uint32_t(3)); }); })}; invoke(t158183, NM(268), SITE(106645), t158184, uint32_t(1)); }); });
if (!truthy(get(T5_72793, NM(430), SITE(106646)))) {
{
(void)({ const Value t158189 = P16_72794; ({ const Value t158190[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_72802}; invoke(t158189, NM(280), SITE(106647), t158190, uint32_t(2)); }); });
(void)({ const Value t158191 = P16_72794; ({ const Value t158192[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t158193 = K_72790; ({ const Value t158194[] = {({ const Value t158195 = T5_72793; ({ const Value t158196[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t158195, NM(797), SITE(106648), t158196, uint32_t(1)); }); })}; invoke(t158193, NM(268), SITE(106649), t158194, uint32_t(1)); }); }), Value(1.2)}; invoke(t158191, NM(281), SITE(106650), t158192, uint32_t(3)); }); });
(void)({ const Value t158197 = P16_72794; ({ const Value t158198[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_72802}; invoke(t158197, NM(280), SITE(106651), t158198, uint32_t(2)); }); });
(void)({ const Value t158199 = P16_72794; ({ const Value t158200[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_72804}; invoke(t158199, NM(84), SITE(106652), t158200, uint32_t(5)); }); });
(void)({ const Value t158201 = P16_72794; ({ const Value t158202[] = {({ const Value t158203 = global(NM(181), SITE(106653)); ({ const Value t158204[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11781, "", 2, {}, 2))}; invoke(t158203, NM(139), SITE(106654), t158204, uint32_t(2)); }); }), w_72803, Value(1.2)}; invoke(t158201, NM(281), SITE(106655), t158202, uint32_t(3)); }); });
for (Walk t158205(listed({Value(5.75), Value(7.25)})); t158205.next();) { Value y_72807 = t158205.now();
(void)({ const Value t158206 = P16_72794; ({ const Value t158207[] = {Value((-3.6)), y_72807, Value(7.2), Value(0.1), w_72803, Value(false)}; invoke(t158206, NM(84), SITE(106656), t158207, uint32_t(6)); }); });
}
}
}
(void)({ const Value t158208 = P16_72794; ({ const Value t158209[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_72802}; invoke(t158208, NM(280), SITE(106657), t158209, uint32_t(2)); }); });
for (Walk t158210(listed({Value(3.05), Value(3.3), Value(3.55)})); t158210.next();) { Value y_72808 = t158210.now();
(void)({ const Value t158211 = P16_72794; ({ const Value t158212[] = {Value((-8.9)), y_72808, Value(18.8), Value(0.09), w_72803, Value(false)}; invoke(t158211, NM(84), SITE(106658), t158212, uint32_t(6)); }); });
}
if (!truthy(get(T5_72793, NM(430), SITE(106659)))) {
{
(void)({ const Value t158213 = P16_72794; ({ const Value t158214[] = {G.NDEGE_679, Value(0.0), Value(9.45), ({ const Value t158215[] = {G.NDEGE_679, Value(2.15), Value(0.66)}; call(G.fitOf_371, undefined, t158215, uint32_t(3)); }), ({ const Value t158216 = K_72790; ({ const Value t158217[] = {({ const Value t158218 = K_72790; ({ const Value t158219[] = {({ const Value t158220 = T5_72793; ({ const Value t158221[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t158220, NM(797), SITE(106660), t158221, uint32_t(1)); }); }), G.WARM12_2444, Value((0.8 * num(get(L3_72799, NM(230), SITE(106661)))))}; invoke(t158218, NM(269), SITE(106662), t158219, uint32_t(3)); }); }), Value(0.96)}; invoke(t158216, NM(268), SITE(106663), t158217, uint32_t(2)); }); })}; invoke(t158213, NM(39), SITE(106664), t158214, uint32_t(5)); }); });
}
}
(void)({ const Value t158222 = T5_72793; ({ const Value t158223[] = {B13_72792}; invoke(t158222, NM(451), SITE(106665), t158223, uint32_t(1)); }); });
(void)({ const Value t158224 = P16_72794; ({ const Value t158225[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f11779(listed({Value(134.0), Value(104.0), Value(74.0)}), K_72790, T5_72793), Value(Jmax(1.4, (0.14 * num(get(B13_72792, NM(270), SITE(106666))))))}; invoke(t158224, NM(281), SITE(106667), t158225, uint32_t(3)); }); });
}
} else {
if (equal(k_72797, TX(161))) {
{
Value c2_72809 = ({ Value t158226 = G.STRONG_2446; element(t158226, double(i32((num(f11780(1.0, i_72791)) * 7.0)) | i32(0.0))); });
(void)({ const Value t158227 = P16_72794; ({ const Value t158228[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11779(c2_72809, K_72790, T5_72793)}; invoke(t158227, NM(84), SITE(106668), t158228, uint32_t(5)); }); });
(void)({ const Value t158229 = P16_72794; ({ const Value t158230[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_72796, Value(false)}; invoke(t158229, NM(84), SITE(106669), t158230, uint32_t(6)); }); });
(void)({ const Value t158231 = P16_72794; ({ const Value t158232[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11779(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72790, T5_72793)}; invoke(t158231, NM(280), SITE(106670), t158232, uint32_t(2)); }); });
Value name_72810 = ({ const Value t158233[] = {({ const Value t158235 = ({ const Value t158234[] = {get(K_72790, NM(157), SITE(106671)), get(i_72791, NM(78), SITE(106672)), TX(1484)}; call(G.wordAt_362, undefined, t158234, uint32_t(3)); }); truthy(t158235) ? t158235 : listed({TX(2075)}); }), get(i_72791, NM(144), SITE(106673))}; call(G.pickOf_364, undefined, t158233, uint32_t(2)); });
(void)({ const Value t158236 = T5_72793; ({ const Value t158237[] = {B13_72792}; invoke(t158236, NM(451), SITE(106674), t158237, uint32_t(1)); }); });
(void)({ const Value t158238 = P16_72794; ({ const Value t158239[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f11779(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72790, T5_72793)}; invoke(t158238, NM(84), SITE(106675), t158239, uint32_t(5)); }); });
(void)({ const Value t158240 = P16_72794; ({ const Value t158241[] = {name_72810, Value(3.75), Value(3.12), ({ const Value t158242[] = {name_72810, Value(8.2), Value(0.54)}; call(G.fitOf_371, undefined, t158242, uint32_t(3)); }), ({ const Value t158243 = K_72790; ({ const Value t158244[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t158243, NM(268), SITE(106676), t158244, uint32_t(2)); }); })}; invoke(t158240, NM(39), SITE(106677), t158241, uint32_t(5)); }); });
{ double e_72811 = 0.0;
for (; (e_72811 < 4.0); (e_72811 = (e_72811 + 1.0))) {
(void)({ const Value t158246 = P16_72794; ({ const Value t158247[] = {listed({listed({Value(((-7.4) + (e_72811 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_72811 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_72811 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_72811 * 1.25))), Value(3.0)})}), f11779((truthy(double(i32(e_72811) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T5_72793, NM(1014), SITE(106678))), K_72790, T5_72793)}; invoke(t158246, NM(280), SITE(106679), t158247, uint32_t(2)); }); });
} }
(void)({ const Value t158248 = P16_72794; ({ const Value t158249[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11779(listed({Value(190.0), Value(60.0), Value(48.0)}), K_72790, T5_72793)}; invoke(t158248, NM(84), SITE(106680), t158249, uint32_t(5)); }); });
(void)({ const Value t158250 = P16_72794; ({ const Value t158251[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t158252 = K_72790; ({ const Value t158253[] = {G.WHITE11_2443, Value(0.9)}; invoke(t158252, NM(268), SITE(106681), t158253, uint32_t(2)); }); }), Value(false)}; invoke(t158250, NM(280), SITE(106682), t158251, uint32_t(3)); }); });
(void)f2752(K_72790, P16_72794, mat5_72795, 11.8, 2.0);
}
} else {
if (equal(k_72797, TX(995))) {
{
Value th2_72812 = f11779(listed({Value(170.0), Value(138.0), Value(90.0)}), K_72790, T5_72793); Value wood4_72813 = f11779(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72790, T5_72793);
(void)({ const Value t158254[] = {K_72790, P16_72794, mat5_72795, get(i_72791, NM(144), SITE(106683)), made(SHAPE(1824), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6804, undefined, t158254, uint32_t(5)); });
(void)({ const Value t158255 = P16_72794; ({ const Value t158256[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11779(listed({Value(206.0), Value(152.0), Value(106.0)}), K_72790, T5_72793)}; invoke(t158255, NM(84), SITE(106684), t158256, uint32_t(5)); }); });
(void)({ const Value t158257 = P16_72794; ({ const Value t158258[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11779(listed({Value(122.0), Value(80.0), Value(62.0)}), K_72790, T5_72793), Value(false)}; invoke(t158257, NM(84), SITE(106685), t158258, uint32_t(6)); }); });
(void)({ const Value t158259 = T5_72793; ({ const Value t158260[] = {B13_72792}; invoke(t158259, NM(451), SITE(106686), t158260, uint32_t(1)); }); });
(void)({ const Value t158261 = P16_72794; ({ const Value t158262[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_72812}; invoke(t158261, NM(280), SITE(106687), t158262, uint32_t(2)); }); });
(void)({ const Value t158263 = P16_72794; ({ const Value t158264[] = {({ const Value t158265 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t158266[] = {Value(function(w11782, "", 1, {}, 2))}; invoke(t158265, NM(16), SITE(106688), t158266, uint32_t(1)); }); }), ({ const Value t158267 = K_72790; ({ const Value t158268[] = {G.BLACK9_2445, Value(0.16)}; invoke(t158267, NM(268), SITE(106689), t158268, uint32_t(2)); }); }), Value(0.8)}; invoke(t158263, NM(281), SITE(106690), t158264, uint32_t(3)); }); });
(void)({ const Value t158269 = P16_72794; ({ const Value t158270[] = {({ const Value t158271 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t158272[] = {Value(function(w11783, "", 1, {}, 2))}; invoke(t158271, NM(16), SITE(106691), t158272, uint32_t(1)); }); }), wood4_72813, Value(Jmax(1.6, (0.2 * num(get(B13_72792, NM(270), SITE(106692))))))}; invoke(t158269, NM(281), SITE(106693), t158270, uint32_t(3)); }); });
(void)({ const Value t158273 = P16_72794; ({ const Value t158274[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11779(listed({Value(74.0), Value(58.0), Value(48.0)}), K_72790, T5_72793)}; invoke(t158273, NM(84), SITE(106694), t158274, uint32_t(5)); }); });
(void)({ const Value t158275 = P16_72794; ({ const Value t158276[] = {({ Value t158277 = (equal(get(i_72791, NM(409), SITE(106695)), TX(8189)) ? listed({TX(8183), TX(8184), TX(8185), TX(8186)}) : listed({TX(8187), TX(8184), TX(8188), TX(8186)})); element(t158277, Jmod(num(get(i_72791, NM(144), SITE(106696))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t158278 = K_72790; ({ const Value t158279[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t158278, NM(268), SITE(106697), t158279, uint32_t(2)); }); })}; invoke(t158275, NM(39), SITE(106698), t158276, uint32_t(5)); }); });
if (less(get(L3_72799, NM(230), SITE(106699)), Value(0.01), 1)) {
for (Walk t158280(listed({Value((-8.6)), Value(8.2)})); t158280.next();) { Value a2_72816 = t158280.now();
(void)({ const Value t158281[] = {K_72790, ({ const Value t158282 = P16_72794; ({ const Value t158283[] = {a2_72816}; invoke(t158282, NM(122), SITE(106700), t158283, uint32_t(1)); }); }), ({ const Value t158284 = P16_72794; ({ const Value t158285[] = {Value(2.4)}; invoke(t158284, NM(276), SITE(106701), t158285, uint32_t(1)); }); }), Value((3.0 * num(get(B13_72792, NM(270), SITE(106702))))), G.WARM12_2444, Value((0.5 * num(get(L3_72799, NM(230), SITE(106703)))))}; call(G.glow2_2185, undefined, t158281, uint32_t(6)); });
}
}
}
} else {
{
Value white2_72817 = f11779(listed({Value(232.0), Value(226.0), Value(210.0)}), K_72790, T5_72793);
(void)({ const Value t158286 = P16_72794; ({ const Value t158287[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_72817}; invoke(t158286, NM(84), SITE(106704), t158287, uint32_t(5)); }); });
(void)({ const Value t158288 = P16_72794; ({ const Value t158289[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11779(listed({Value(112.0), Value(124.0), Value(112.0)}), K_72790, T5_72793)}; invoke(t158288, NM(280), SITE(106705), t158289, uint32_t(2)); }); });
(void)({ const Value t158290 = P16_72794; ({ const Value t158291[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_72817}; invoke(t158290, NM(280), SITE(106706), t158291, uint32_t(2)); }); });
(void)({ const Value t158292 = P16_72794; ({ const Value t158293[] = {TX(8190), Value(0.5), Value(4.7), Value(0.6), ({ const Value t158294 = K_72790; ({ const Value t158295[] = {G.BLACK9_2445, Value(0.55)}; invoke(t158294, NM(268), SITE(106707), t158295, uint32_t(2)); }); })}; invoke(t158292, NM(39), SITE(106708), t158293, uint32_t(5)); }); });
(void)({ const Value t158296 = T5_72793; ({ const Value t158297[] = {B13_72792}; invoke(t158296, NM(451), SITE(106709), t158297, uint32_t(1)); }); });
(void)({ const Value t158298 = P16_72794; ({ const Value t158299[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11779(listed({Value(146.0), Value(80.0), Value(62.0)}), K_72790, T5_72793)}; invoke(t158298, NM(280), SITE(106710), t158299, uint32_t(2)); }); });
(void)({ const Value t158300 = P16_72794; ({ const Value t158301[] = {({ const Value t158302 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t158303[] = {Value(function(w11784, "", 1, {}, 2))}; invoke(t158302, NM(16), SITE(106711), t158303, uint32_t(1)); }); }), f11779(listed({Value(226.0), Value(220.0), Value(204.0)}), K_72790, T5_72793), Value(Jmax(1.5, (0.13 * num(get(B13_72792, NM(270), SITE(106712))))))}; invoke(t158300, NM(281), SITE(106713), t158301, uint32_t(3)); }); });
(void)({ const Value t158304 = P16_72794; ({ const Value t158305[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f11779(listed({Value(74.0), Value(98.0), Value(78.0)}), K_72790, T5_72793)}; invoke(t158304, NM(84), SITE(106714), t158305, uint32_t(5)); }); });
Value name_72818 = ({ const Value t158306[] = {({ const Value t158308 = ({ const Value t158307[] = {get(K_72790, NM(157), SITE(106715)), get(i_72791, NM(78), SITE(106716)), TX(1484)}; call(G.wordAt_362, undefined, t158307, uint32_t(3)); }); truthy(t158308) ? t158308 : listed({TX(8191)}); }), get(i_72791, NM(144), SITE(106717))}; call(G.pickOf_364, undefined, t158306, uint32_t(2)); });
(void)({ const Value t158309 = P16_72794; ({ const Value t158310[] = {name_72818, Value((-4.2)), Value(3.25), ({ const Value t158311[] = {name_72818, Value(4.8), Value(0.6)}; call(G.fitOf_371, undefined, t158311, uint32_t(3)); }), ({ const Value t158312 = K_72790; ({ const Value t158313[] = {G.WHITE11_2443, Value(0.92)}; invoke(t158312, NM(268), SITE(106718), t158313, uint32_t(2)); }); })}; invoke(t158309, NM(39), SITE(106719), t158310, uint32_t(5)); }); });
Value w_72819 = f11779(listed({Value(140.0), Value(106.0), Value(78.0)}), K_72790, T5_72793);
(void)({ const Value t158314 = P16_72794; ({ const Value t158315[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_72819}; invoke(t158314, NM(84), SITE(106720), t158315, uint32_t(5)); }); });
(void)({ const Value t158316 = P16_72794; ({ const Value t158317[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_72819, Value(1.5)}; invoke(t158316, NM(281), SITE(106721), t158317, uint32_t(3)); }); });
{ double e_72821 = 0.0;
for (; (e_72821 < 7.0); (e_72821 = (e_72821 + 1.0))) {
(void)({ const Value t158319 = P16_72794; ({ const Value t158320[] = {Value((10.3 + (e_72821 * 0.5))), Value(0.94), Value(0.17), f11779(({ Value t158321 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t158321, Jmod(e_72821, 4.0)); }), K_72790, T5_72793), Value(true)}; invoke(t158319, NM(267), SITE(106722), t158320, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// tomatoes 76052
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72961 = c[0]; 
const Value t158659 = S37_72961; needObject(t158659); Value P16_72962 = get(t158659, NM(797), SITE(106937)); Value mat5_72963 = get(t158659, NM(275), SITE(106938));
if (less(({ const Value t158660 = S37_72961; ({ const Value t158661[] = {Value(1.0)}; invoke(t158660, NM(165), SITE(106939), t158661, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t158662[] = {S37_72961, Value(0.0), Value(3.8), Value(2.05), ({ const Value t158663 = S37_72961; ({ const Value t158664[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158663, NM(1066), SITE(106940), t158664, uint32_t(2)); }); })}; call(G.tarp_6825, undefined, t158662, uint32_t(5)); });
} else {
(void)({ const Value t158665[] = {S37_72961, Value(0.1), ({ const Value t158666 = S37_72961; ({ const Value t158667[] = {G.CLOTHS_2496, Value(2.0)}; invoke(t158666, NM(1066), SITE(106941), t158667, uint32_t(2)); }); }), made(SHAPE(1827), {G.WHITE12_2493})}; call(G.sunshade_6826, undefined, t158665, uint32_t(4)); });
}
(void)({ const Value t158668[] = {S37_72961, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2501, undefined, t158668, uint32_t(4)); });
(void)({ const Value t158669 = S37_72961; ({ const Value t158670[] = {Value(function(w11826, "", 0, {S37_72961}, 2))}; invoke(t158669, NM(589), SITE(106942), t158670, uint32_t(1)); }); });
(void)({ const Value t158671[] = {S37_72961, Value(0.3)}; call(G.seller_2510, undefined, t158671, uint32_t(2)); });
(void)({ const Value t158672[] = {S37_72961, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2511, undefined, t158672, uint32_t(2)); });
(void)({ const Value t158673 = S37_72961; ({ const Value t158674[] = {Value(0.0), Value(1.9)}; invoke(t158673, NM(1586), SITE(106943), t158674, uint32_t(2)); }); });
return undefined;
}
// loading 76507
Value w11886(const Call& c) { Globals& G = *now_; (void)c;     Value K_73153 = c[0]; Value i_73154 = c[1]; Value T5_73155 = c[2]; 
Value z_73156 = get(i_73154, NM(146), SITE(107309)); Value mat5_73157 = get(T5_73155, NM(275), SITE(107310)); Value P16_73158 = ({ const Value t159303[] = {K_73153, ({ const Value t159304 = K_73153; ({ const Value t159305[] = {get(i_73154, NM(78), SITE(107311)), z_73156}; invoke(t159304, NM(328), SITE(107312), t159305, uint32_t(2)); }); }), add(({ const Value t159306 = K_73153; ({ const Value t159307[] = {({ const Value t159308 = get(K_73153, NM(79), SITE(107313)); ({ const Value t159309[] = {get(i_73154, NM(78), SITE(107314)), z_73156}; invoke(t159308, NM(54), SITE(107315), t159309, uint32_t(2)); }); }), z_73156}; invoke(t159306, NM(329), SITE(107316), t159307, uint32_t(2)); }); }), Value(1.0)), get(T5_73155, NM(270), SITE(107317)), get(T5_73155, NM(49), SITE(107318))}; call(G.pen4_2184, undefined, t159303, uint32_t(5)); });
if ((({ Value t159312 = ({ const Value t159310 = P16_73158; ({ const Value t159311[] = {Value((-26.0))}; invoke(t159310, NM(122), SITE(107319), t159311, uint32_t(1)); }); }); less(t159312, get(K_73153, NM(332), SITE(107320)), 1); }) || ({ Value t159315 = ({ const Value t159313 = P16_73158; ({ const Value t159314[] = {Value(26.0)}; invoke(t159313, NM(122), SITE(107321), t159314, uint32_t(1)); }); }); less(t159315, get(get(K_73153, NM(84), SITE(107322)), NM(7), SITE(107323)), 0); }))) {
return undefined;
}
(void)({ const Value t159316 = P16_73158; ({ const Value t159317[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t159318[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_73157, undefined, t159318, uint32_t(1)); })}; invoke(t159316, NM(84), SITE(107324), t159317, uint32_t(5)); }); });
(void)({ const Value t159319 = P16_73158; ({ const Value t159320[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t159321[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_73157, undefined, t159321, uint32_t(1)); })}; invoke(t159319, NM(280), SITE(107325), t159320, uint32_t(2)); }); });
{ double e_73159 = 0.0;
for (; (e_73159 < 3.0); (e_73159 = (e_73159 + 1.0))) {
(void)({ const Value t159323 = P16_73158; ({ const Value t159324[] = {Value(((-20.4) + (e_73159 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t159325[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_73157, undefined, t159325, uint32_t(1)); })}; invoke(t159323, NM(84), SITE(107326), t159324, uint32_t(5)); }); });
} }
(void)({ const Value t159326 = P16_73158; ({ const Value t159327[] = {TX(8197), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t159328 = K_73153; ({ const Value t159329[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t159328, NM(268), SITE(107327), t159329, uint32_t(2)); }); })}; invoke(t159326, NM(39), SITE(107328), t159327, uint32_t(5)); }); });
(void)({ Value t159330 = add(get(i_73154, NM(78), SITE(107329)), Value(19.0)); Value t159331 = add(z_73156, Value(2.0)); f2758(K_73153, TX(2077), t159330, t159331, Value(9.0), Value(double(i32(num(get(i_73154, NM(144), SITE(107330)))) & i32(15.0))), mat5_73157, undefined, undefined); });
(void)({ const Value t159332 = K_73153; ({ const Value t159333[] = {made(SHAPE(462), {TX(159), add(get(i_73154, NM(78), SITE(107331)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1310), Value(0.0), Value(1.0), Value(true)}), Value((num(z_73156) - 0.8)), Value(function(w11887, "", 1, {K_73153, z_73156}, 2))}; invoke(t159332, NM(1515), SITE(107332), t159333, uint32_t(3)); }); });
(void)({ const Value t159334[] = {K_73153, ({ const Value t159335[] = {K_73153, get(i_73154, NM(144), SITE(107333)), Value((-1.0))}; call(G.day10_2438, undefined, t159335, uint32_t(3)); }), Value(function(w11888, "", 0, {P16_73158, mat5_73157, K_73153, i_73154, z_73156}, 2))}; call(G.show_2440, undefined, t159334, uint32_t(3)); });
return undefined;
}
// chir 76845
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73406 = c[0]; 
double b_73407 = (0.05 * (num(({ const Value t159747[] = {s2_73406, Value(1.0)}; call(G.hash_260, undefined, t159747, uint32_t(2)); })) - 0.5)); double top3_73408 = 0.97; double low9_73409 = (0.52 + (0.1 * num(({ const Value t159748[] = {s2_73406, Value(2.0)}; call(G.hash_260, undefined, t159748, uint32_t(2)); })))); Value bark2_73410 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_73407 - 0.006)), Value(0.93)}), listed({Value((b_73407 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_73411 = listed({bark2_73410}); double n3_73412 = (9.0 + double(i32((num(({ const Value t159749[] = {s2_73406, Value(3.0)}; call(G.hash_260, undefined, t159749, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73414 = 0.0;
for (; (i_73414 < n3_73412); (i_73414 = (i_73414 + 1.0))) {
{
double u_73415 = ((i_73414 + 0.5) / n3_73412); Value y_73416 = ({ const Value t159751[] = {Value((low9_73409 + 0.02)), Value((top3_73408 - 0.07)), Value(u_73415)}; call(G.mix3_257, undefined, t159751, uint32_t(3)); }); double d_73417 = (truthy(double(i32(i_73414) & i32(1.0))) ? 1.0 : (-1.0)); double r_73418 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_73415 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t159752[] = {s2_73406, Value(i_73414), Value(4.0)}; call(G.hash_260, undefined, t159752, uint32_t(3)); }))))); double x_73419 = ((b_73407 * num(y_73416)) + (d_73417 * r_73418));
(void)({ const Value t159753 = m3_73411; ({ const Value t159754[] = {({ const Value t159755[] = {Value((b_73407 * num(y_73416))), Value((num(y_73416) - 0.035)), Value(x_73419), y_73416, Value(0.006), Value(0.004)}; call(G.stick3_2543, undefined, t159755, uint32_t(6)); })}; invoke(t159753, NM(2), SITE(107523), t159754, uint32_t(1)); }); });
(void)({ const Value t159756 = m3_73411; ({ const Value t159757[] = {({ const Value t159758[] = {Value(({ double t159759 = (num(s2_73406) * 7.0); (t159759 + i_73414); })), Value(x_73419), add(y_73416, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t159760[] = {s2_73406, Value(i_73414), Value(5.0)}; call(G.hash_260, undefined, t159760, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t159761[] = {s2_73406, Value(i_73414), Value(6.0)}; call(G.hash_260, undefined, t159761, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_2546, undefined, t159758, uint32_t(7)); })}; invoke(t159756, NM(2), SITE(107524), t159757, uint32_t(1)); }); });
}
} }
(void)({ const Value t159762 = m3_73411; ({ const Value t159763[] = {({ const Value t159764[] = {Value((num(s2_73406) * 3.0)), Value(b_73407), Value((top3_73408 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_2546, undefined, t159764, uint32_t(7)); })}; invoke(t159762, NM(2), SITE(107525), t159763, uint32_t(1)); }); });
Value g_73413 = ({ const Value t159765[] = {m3_73411}; call(G.many3_2542, undefined, t159765, uint32_t(1)); });
(void)({ const Value t159766 = bark2_73410; set(g_73413, NM(236), t159766, SITE(107526)); t159766; });
(void)({ const double t159767 = 12.0; set(g_73413, NM(1462), Value(t159767), SITE(107527)); t159767; });
(void)({ const Value t159768 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_73407 - 0.008)), Value(low9_73409)}), listed({Value((-0.13)), Value((low9_73409 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_73407), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_73409 + 0.05))}), listed({Value((b_73407 + 0.008)), Value(low9_73409)}), listed({Value(0.014), Value(0.0)})}); set(g_73413, NM(368), t159768, SITE(107528)); t159768; });
return g_73413;
}
// tusam 76904
Value w11948(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159838[] = {Value(6.0), ({ const Value t159839[] = {Value(function(w11949, "", 1, {}, 2))}; call(G.mid3_2561, undefined, t159839, uint32_t(1)); })}; call(G.set7_2540, undefined, t159838, uint32_t(2)); });
}
// plant4 77519
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_73513 = c[0]; Value P16_73514 = c[1]; Value a2_73515 = c[2]; Value h4_73516 = c[3]; Value s2_73517 = c[4]; Value q2_73518 = c[5]; 
const Value t159961 = K_73513; needObject(t159961); Value c2_73519 = get(t159961, NM(167), SITE(107637)); Value G17_73520 = ({ const Value t159962[] = {s2_73517}; call(G.palm4_2548, undefined, t159962, uint32_t(1)); });
(void)({ const Value t159969 = ({ const Value t159963 = K_73513; ({ const Value t159964[] = {({ const Value t159965 = K_73513; ({ const Value t159966[] = {({ const Value t159967 = get(K_73513, NM(198), SITE(107638)); ({ const Value t159968[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t159967, NM(302), SITE(107639), t159968, uint32_t(1)); }); }), get(get(K_73513, NM(198), SITE(107640)), NM(79), SITE(107641)), Value((0.35 * num(get(get(K_73513, NM(198), SITE(107642)), NM(230), SITE(107643)))))}; invoke(t159965, NM(269), SITE(107644), t159966, uint32_t(3)); }); })}; invoke(t159963, NM(268), SITE(107645), t159964, uint32_t(1)); }); }); set(c2_73519, NM(27), t159969, SITE(107646)); t159969; });
(void)f11967(listed({get(G17_73520, NM(236), SITE(107647))}), c2_73519, P16_73514, a2_73515, h4_73516);
(void)({ const Value t159970 = q2_73518; set(c2_73519, NM(27), t159970, SITE(107648)); t159970; });
(void)f11967(({ const Value t159971 = get(G17_73520, NM(235), SITE(107649)); ({ const Value t159972[] = {Value(function(w11968, "", 1, {G17_73520}, 2))}; invoke(t159971, NM(53), SITE(107650), t159972, uint32_t(1)); }); }), c2_73519, P16_73514, a2_73515, h4_73516);
return undefined;
}
// cabbages 80653
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value K_75245 = c[0]; Value q2_75246 = c[1]; Value T5_75247 = c[2]; 
Value f3_75248 = get(T5_75247, NM(188), SITE(110904)); const Value t165078 = K_75245; needObject(t165078); Value c2_75249 = get(t165078, NM(167), SITE(110905));
{ double j_75251 = 5.0;
for (; (j_75251 >= 0.0); (j_75251 = (j_75251 - 1.0))) {
{
Value z_75252 = ({ Value t165080 = get(q2_75246, NM(146), SITE(110906)); add(t165080, Value((j_75251 * 1.5))); }); const Value t165082 = listOf(({ const Value t165081[] = {K_75245, get(q2_75246, NM(78), SITE(110907)), z_75252}; call(G.foot4_2579, undefined, t165081, uint32_t(3)); })); Value x_75253 = element(t165082, 0.0); Value y_75254 = element(t165082, 1.0); Value m3_75255 = element(t165082, 2.0); bool on13_75256 = (Jmod(j_75251, 3.0) == 2.0); double w_75257 = (9.0 - (0.3 * j_75251));
(void)({ const Value t165084 = ({ const Value t165083[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_75248, undefined, t165083, uint32_t(1)); }); set(c2_75249, NM(27), t165084, SITE(110908)); t165084; });
(void)({ const Value t165085 = c2_75249; ({ const Value t165086[] = {Value((num(x_75253) - (w_75257 * num(m3_75255)))), Value((num(y_75254) - (0.16 * num(m3_75255)))), Value(((w_75257 * 2.0) * num(m3_75255))), Value(((0.3 * num(m3_75255)) + 1.0))}; invoke(t165085, NM(46), SITE(110909), t165086, uint32_t(4)); }); });
(void)({ const Value t165087 = c2_75249; invoke(t165087, NM(186), SITE(110910), nullptr, uint32_t(0)); });
{ double e_75258 = 0.0;
for (; (e_75258 < 26.0); (e_75258 = (e_75258 + 1.0))) {
{
Value px3_75259 = add(x_75253, Value(((((-w_75257) + 0.4) + ((e_75258 * ((2.0 * w_75257) - 0.8)) / 25.0)) * num(m3_75255))));
if (on13_75256) {
{
(void)({ const Value t165089 = c2_75249; ({ const Value t165090[] = {px3_75259, y_75254}; invoke(t165089, NM(193), SITE(110911), t165090, uint32_t(2)); }); });
(void)({ const Value t165091 = c2_75249; ({ const Value t165092[] = {Value((num(px3_75259) - (0.1 * num(m3_75255)))), Value((num(y_75254) - (0.5 * num(m3_75255))))}; invoke(t165091, NM(192), SITE(110912), t165092, uint32_t(2)); }); });
(void)({ const Value t165093 = c2_75249; ({ const Value t165094[] = {px3_75259, y_75254}; invoke(t165093, NM(193), SITE(110913), t165094, uint32_t(2)); }); });
(void)({ const Value t165095 = c2_75249; ({ const Value t165096[] = {add(px3_75259, Value((0.12 * num(m3_75255)))), Value((num(y_75254) - (0.46 * num(m3_75255))))}; invoke(t165095, NM(192), SITE(110914), t165096, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t165097 = c2_75249; ({ const Value t165098[] = {add(px3_75259, Value((0.26 * num(m3_75255)))), Value((num(y_75254) - (0.16 * num(m3_75255))))}; invoke(t165097, NM(193), SITE(110915), t165098, uint32_t(2)); }); });
(void)({ const Value t165099 = c2_75249; ({ const Value t165100[] = {px3_75259, Value((num(y_75254) - (0.16 * num(m3_75255)))), Value((0.26 * num(m3_75255))), Value((0.18 * num(m3_75255))), Value(0.0), Value(0.0), Value(G.TAU41_2603)}; invoke(t165099, NM(187), SITE(110916), t165100, uint32_t(7)); }); });
}
}
}
} }
if (on13_75256) {
{
(void)({ const Value t165102 = ({ const Value t165101[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_75248, undefined, t165101, uint32_t(1)); }); set(c2_75249, NM(185), t165102, SITE(110917)); t165102; });
(void)({ const double t165103 = Jmax(1.0, (0.07 * num(m3_75255))); set(c2_75249, NM(189), Value(t165103), SITE(110918)); t165103; });
(void)({ const Value t165104 = c2_75249; invoke(t165104, NM(190), SITE(110919), nullptr, uint32_t(0)); });
(void)({ const double t165105 = 0.9; set(c2_75249, NM(189), Value(t165105), SITE(110920)); t165105; });
}
} else {
{
(void)({ const Value t165107 = ({ const Value t165106[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_75248, undefined, t165106, uint32_t(1)); }); set(c2_75249, NM(27), t165107, SITE(110921)); t165107; });
(void)({ const Value t165108 = c2_75249; invoke(t165108, NM(188), SITE(110922), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_75260 = 0.0;
for (; (e_75260 < 2.0); (e_75260 = (e_75260 + 1.0))) {
(void)({ const Value t165110[] = {K_75245, Value(({ double t165111 = (num(get(q2_75246, NM(78), SITE(110923))) - 4.0); (t165111 + (e_75260 * 7.0)); })), Value((num(get(q2_75246, NM(146), SITE(110924))) - 0.4)), ({ Value t165112 = get(q2_75246, NM(148), SITE(110925)); add(t165112, Value(e_75260)); }), made(SHAPE(4), {TX(968), Value((truthy(e_75260) ? (-1.0) : 1.0))})}; call(G.farmer_2581, undefined, t165110, uint32_t(5)); });
} }
Value P16_75250 = ({ const Value t165113[] = {K_75245, ({ Value t165114 = get(T5_75247, NM(7), SITE(110926)); add(t165114, Value((1.2 * num(get(T5_75247, NM(270), SITE(110927)))))); }), get(T5_75247, NM(8), SITE(110928)), get(T5_75247, NM(270), SITE(110929)), get(T5_75247, NM(274), SITE(110930))}; call(G.pen5_2532, undefined, t165113, uint32_t(5)); });
(void)({ const Value t165115 = P16_75250; ({ const Value t165116[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t165117[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_75248, undefined, t165117, uint32_t(1)); })}; invoke(t165115, NM(518), SITE(110931), t165116, uint32_t(2)); }); });
(void)({ const Value t165118 = P16_75250; ({ const Value t165119[] = {({ const Value t165120[] = {get(q2_75246, NM(148), SITE(110932)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t165120, uint32_t(7)); }), ({ const Value t165121[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_75248, undefined, t165121, uint32_t(1)); })}; invoke(t165118, NM(280), SITE(110933), t165119, uint32_t(2)); }); });
return undefined;
}
// shade6 80988
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value K_75457 = c[0]; Value a2_75458 = c[1]; 
return ({ const Value t165669 = K_75457; ({ const Value t165670[] = {G.BLACK13_2643, a2_75458}; invoke(t165669, NM(268), SITE(111313), t165670, uint32_t(2)); }); });
}
// function 82629
Value w12348(const Call& c) { (void)c;     Value q2_76404 = c[0]; 
return Value(!equal(element(q2_76404, 0.0), TX(8295)));
}
// flowers 83927
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76529 = c[0]; 
const Value t168471 = S37_76529; needObject(t168471); Value P16_76530 = get(t168471, NM(797), SITE(112900)); Value mat5_76531 = get(t168471, NM(275), SITE(112901)); Value r_76532 = get(t168471, NM(165), SITE(112902));
(void)({ const Value t168472 = S37_76529; ({ const Value t168473[] = {Value(function(w12414, "", 0, {S37_76529, P16_76530, mat5_76531, r_76532}, 2))}; invoke(t168472, NM(589), SITE(112903), t168473, uint32_t(1)); }); });
(void)({ const Value t168474[] = {S37_76529, Value(0.4)}; call(G.seller2_2714, undefined, t168474, uint32_t(2)); });
(void)({ const Value t168475[] = {S37_76529, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2715, undefined, t168475, uint32_t(2)); });
if (less(({ const Value t168476[] = {Value(2.0)}; call(r_76532, undefined, t168476, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t168477[] = {S37_76529, Value((-0.6)), ({ const Value t168478 = S37_76529; ({ const Value t168479[] = {G.CLOTHS_2496, Value(3.0)}; invoke(t168478, NM(1066), SITE(112904), t168479, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6826, undefined, t168477, uint32_t(4)); });
}
return undefined;
}
// stilthouse 86069
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K_77315 = c[0]; Value i_77316 = c[1]; Value T5_77317 = c[2]; 
const Value t170305 = T5_77317; needObject(t170305); Value r_77318 = get(t170305, NM(165), SITE(113918)); Value P16_77319 = ({ const Value t170306[] = {K_77315, i_77316, T5_77317}; call(G.float_2779, undefined, t170306, uint32_t(3)); }); double w_77320 = (9.0 + (3.0 * num(({ const Value t170307[] = {Value(1.0)}; call(r_77318, undefined, t170307, uint32_t(1)); })))); Value q2_77321 = ({ const Value t170308 = T5_77317; ({ const Value t170309[] = {({ Value t170310 = G.CONCH_2776; element(t170310, Jmod(num(get(i_77316, NM(144), SITE(113919))), 6.0)); })}; invoke(t170308, NM(275), SITE(113920), t170309, uint32_t(1)); }); }); Value wood4_77322 = ({ const Value t170311 = T5_77317; ({ const Value t170312[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t170311, NM(275), SITE(113921), t170312, uint32_t(1)); }); });
(void)({ const Value t170313 = P16_77319; ({ const Value t170314[] = {({ const Value t170317 = ({ const Value t170315 = global(NM(181), SITE(113922)); ({ const Value t170316[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12587, "", 2, {Value(w_77320)}, 2))}; invoke(t170315, NM(139), SITE(113923), t170316, uint32_t(2)); }); }); ({ const Value t170318[] = {listed({listed({listed({Value((((-w_77320) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_77320 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t170317, NM(418), SITE(113924), t170318, uint32_t(1)); }); }), wood4_77322, Value(Jmax(1.1, (0.22 * num(get(P16_77319, NM(270), SITE(113925))))))}; invoke(t170313, NM(281), SITE(113926), t170314, uint32_t(3)); }); });
(void)({ const Value t170319 = P16_77319; ({ const Value t170320[] = {Value((((-w_77320) / 2.0) - 2.6)), Value(3.3), Value((w_77320 + 5.2)), Value(0.4), wood4_77322}; invoke(t170319, NM(84), SITE(113927), t170320, uint32_t(5)); }); });
(void)({ const Value t170321 = P16_77319; ({ const Value t170322[] = {listed({listed({listed({Value((((-w_77320) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_77320) / 2.0)), Value(4.7)})}), listed({listed({Value((w_77320 / 2.0)), Value(4.7)}), listed({Value(((w_77320 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_77320) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_77320) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_77320 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_77320 / 2.0) + 2.6)), Value(4.7)})})}), wood4_77322}; invoke(t170321, NM(281), SITE(113928), t170322, uint32_t(2)); }); });
(void)({ const Value t170323 = P16_77319; ({ const Value t170324[] = {Value(((-w_77320) / 2.0)), Value(3.7), Value(w_77320), Value(3.2), q2_77321}; invoke(t170323, NM(84), SITE(113929), t170324, uint32_t(5)); }); });
(void)({ const Value t170325 = P16_77319; ({ const Value t170326[] = {listed({listed({Value((((-w_77320) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_77320) * 0.3)), Value(9.2)}), listed({Value((w_77320 * 0.3)), Value(9.2)}), listed({Value(((w_77320 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t170327 = T5_77317; ({ const Value t170328[] = {({ Value t170329 = G.TIN4_2775; element(t170329, Jmod(num(get(i_77316, NM(144), SITE(113930))), 3.0)); })}; invoke(t170327, NM(275), SITE(113931), t170328, uint32_t(1)); }); })}; invoke(t170325, NM(280), SITE(113932), t170326, uint32_t(2)); }); });
(void)({ const Value t170330 = P16_77319; ({ const Value t170331[] = {Value(((-w_77320) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170332[] = {K_77315, ({ const Value t170333[] = {Value(2.0)}; call(r_77318, undefined, t170333, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170332, uint32_t(2)); })}; invoke(t170330, NM(84), SITE(113933), t170331, uint32_t(5)); }); });
(void)({ const Value t170334 = P16_77319; ({ const Value t170335[] = {Value((w_77320 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170336[] = {K_77315, ({ const Value t170337[] = {Value(3.0)}; call(r_77318, undefined, t170337, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170336, uint32_t(2)); })}; invoke(t170334, NM(84), SITE(113934), t170335, uint32_t(5)); }); });
(void)({ const Value t170338 = P16_77319; ({ const Value t170339[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t170340 = T5_77317; ({ const Value t170341[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t170340, NM(275), SITE(113935), t170341, uint32_t(1)); }); })}; invoke(t170338, NM(84), SITE(113936), t170339, uint32_t(5)); }); });
(void)({ const Value t170342[] = {K_77315, P16_77319, Value(((w_77320 / 2.0) + 6.0)), Value(5.0), ({ const Value t170343 = T5_77317; ({ const Value t170344[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t170343, NM(275), SITE(113937), t170344, uint32_t(1)); }); }), made(SHAPE(517), {Value(0.7)})}; call(G.boat2_2764, undefined, t170342, uint32_t(6)); });
{ double e_77325 = 0.0;
for (; (e_77325 < 5.0); (e_77325 = (e_77325 + 1.0))) {
{
(void)({ Value t170351 = get(K_77315, NM(167), SITE(113942)); ({ const Value t170350 = ({ const Value t170346 = K_77315; ({ const Value t170347[] = {({ const Value t170348 = K_77315; ({ const Value t170349[] = {get(get(K_77315, NM(198), SITE(113938)), NM(79), SITE(113939)), G.BLACK14_2768, Value(0.2)}; invoke(t170348, NM(269), SITE(113940), t170349, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_77325)))}; invoke(t170346, NM(268), SITE(113941), t170347, uint32_t(2)); }); }); set(t170351, NM(27), t170350, SITE(113943)); t170350; }); });
double d_77326 = ({ double t170354 = ((num(({ const Value t170352[] = {Value((30.0 + e_77325))}; call(r_77318, undefined, t170352, uint32_t(1)); })) - 0.5) * 1.6); (t170354 + (0.25 * std::sin(({ double t170353 = (num(get(K_77315, NM(161), SITE(113944))) * 0.7); (t170353 + (e_77325 * 1.9)); })))); }); double g_77327 = ((w_77320 + 3.0) - (e_77325 * 1.1));
(void)({ const Value t170355 = get(K_77315, NM(167), SITE(113945)); ({ const Value t170356[] = {({ const Value t170357 = P16_77319; ({ const Value t170358[] = {Value((d_77326 - (g_77327 / 2.0)))}; invoke(t170357, NM(122), SITE(113946), t170358, uint32_t(1)); }); }), ({ const Value t170359 = P16_77319; ({ const Value t170360[] = {Value(((-0.1) - (e_77325 * 0.42)))}; invoke(t170359, NM(276), SITE(113947), t170360, uint32_t(1)); }); }), Value((g_77327 * num(get(P16_77319, NM(270), SITE(113948))))), Value((0.26 * num(get(P16_77319, NM(270), SITE(113949)))))}; invoke(t170355, NM(46), SITE(113950), t170356, uint32_t(4)); }); });
}
} }
return undefined;
}
// watertank 86273
Value w12602(const Call& c) { Globals& G = *now_; (void)c;     Value K_77435 = c[0]; Value i_77436 = c[1]; Value T5_77437 = c[2]; 
Value P16_77438 = ({ const Value t170872[] = {K_77435, i_77436, T5_77437}; call(G.begin_2777, undefined, t170872, uint32_t(3)); }); Value q2_77439 = ({ const Value t170873 = T5_77437; ({ const Value t170874[] = {(truthy(double(i32(num(get(i_77436, NM(144), SITE(114259)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t170873, NM(275), SITE(114260), t170874, uint32_t(1)); }); }); const Value t170875 = K_77435; needObject(t170875); Value c2_77440 = get(t170875, NM(167), SITE(114261));
(void)({ const Value t170876 = P16_77438; ({ const Value t170877[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t170878 = T5_77437; ({ const Value t170879[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t170878, NM(275), SITE(114262), t170879, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P16_77438, NM(270), SITE(114263))))))}; invoke(t170876, NM(281), SITE(114264), t170877, uint32_t(3)); }); });
(void)({ const Value t170880 = P16_77438; ({ const Value t170881[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_77439}; invoke(t170880, NM(518), SITE(114265), t170881, uint32_t(2)); }); });
(void)({ const Value t170882 = P16_77438; ({ const Value t170883[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P16_77438, NM(274), SITE(114266)), Value(1.1)}; invoke(t170882, NM(281), SITE(114267), t170883, uint32_t(3)); }); });
(void)({ const Value t170884 = P16_77438; ({ const Value t170885[] = {({ const Value t170888 = ({ const Value t170887 = get(i_77436, NM(65), SITE(114268)); truthy(t170887) ? t170887 : ({ Value t170886 = listed({TX(8457), TX(8458), TX(8459)}); element(t170886, Jmod(num(get(i_77436, NM(144), SITE(114269))), 3.0)); }); }); invoke(t170888, NM(1603), SITE(114270), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t170889 = K_77435; ({ const Value t170890[] = {({ const Value t170891 = K_77435; ({ const Value t170892[] = {({ const Value t170893 = get(K_77435, NM(198), SITE(114271)); ({ const Value t170894[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t170893, NM(302), SITE(114272), t170894, uint32_t(1)); }); }), get(get(K_77435, NM(198), SITE(114273)), NM(79), SITE(114274)), Value(0.1)}; invoke(t170891, NM(269), SITE(114275), t170892, uint32_t(3)); }); })}; invoke(t170889, NM(268), SITE(114276), t170890, uint32_t(1)); }); })}; invoke(t170884, NM(39), SITE(114277), t170885, uint32_t(5)); }); });
if ((Jmod(num(get(i_77436, NM(144), SITE(114278))), 5.0) < 2.0)) {
{
(void)({ const Value t170895 = P16_77438; ({ const Value t170896[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t170897 = T5_77437; ({ const Value t170898[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t170897, NM(275), SITE(114279), t170898, uint32_t(1)); }); })}; invoke(t170895, NM(267), SITE(114280), t170896, uint32_t(4)); }); });
}
}
(void)({ const Value t170899[] = {K_77435, P16_77438, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77435, NM(161), SITE(114281))) * 1.9)))))}; call(G.lampRow_2588, undefined, t170899, uint32_t(5)); });
(void)({ c2_77440; undefined; });
return undefined;
}
// tubers 89352
Value w12853(const Call& c) { Globals& G = *now_; (void)c;     Value K_79151 = c[0]; Value q2_79152 = c[1]; Value T5_79153 = c[2]; 
Value f3_79154 = get(T5_79153, NM(188), SITE(117262)); const Value t176047 = listOf(({ const Value t176046[] = {K_79151, T5_79153, Value(0.5), Value(30.0)}; call(G.pace3_2884, undefined, t176046, uint32_t(4)); })); Value u_79155 = element(t176047, 0.0); Value a2_79156 = element(t176047, 1.0);
(void)({ const Value t176048[] = {K_79151, a2_79156, Value(function(w12854, "", 0, {q2_79152, u_79155, K_79151, T5_79153, f3_79154}, 2))}; call(G.faded2_2885, undefined, t176048, uint32_t(3)); });
return undefined;
}
// carriage 89493
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_79261 = c[0]; Value q2_79262 = c[1]; Value T5_79263 = c[2]; 
double dir_79264 = (less(({ const Value t176378 = T5_79263; ({ const Value t176379[] = {Value(1.0)}; invoke(t176378, NM(165), SITE(117462), t176379, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176381 = listOf(({ const Value t176380[] = {K_79261, T5_79263, Value(1.5), Value(36.0)}; call(G.pace3_2884, undefined, t176380, uint32_t(4)); })); Value u_79265 = element(t176381, 0.0); Value a2_79266 = element(t176381, 1.0); Value f3_79267 = get(T5_79263, NM(188), SITE(117463));
(void)({ const Value t176382[] = {K_79261, a2_79266, Value(function(w12869, "", 0, {q2_79262, Value(dir_79264), u_79265, K_79261, T5_79263, f3_79267}, 2))}; call(G.faded2_2885, undefined, t176382, uint32_t(3)); });
return undefined;
}
// inTown 89739
Value w12890(const Call& c) { (void)c;     Value K_79393 = c[0]; Value X_79394 = c[1]; Value t176725 = c[2]; if (t176725.undef()) t176725 = Value(60.0); Value e_79395 = t176725; 
return ({ const Value t176726 = get(K_79393, NM(224), SITE(117638)); ({ const Value t176727[] = {Value(function(w12891, "", 1, {X_79394, e_79395}, 2))}; invoke(t176726, NM(56), SITE(117639), t176727, uint32_t(1)); }); });
}
// r 89811
Value w12901(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79425 = c.fn->held_()[0];  Value n3_79431 = c[0]; 
return ({ const Value t176792[] = {seed2_79425, n3_79431}; call(G.hash_260, undefined, t176792, uint32_t(2)); });
}
// sport 92075
Value w13109(const Call& c) { (void)c;     Value r_80256 = c[0]; 
return Value((8.0 + (2.4 * num(r_80256))));
}
// look 93389
Value w13218(const Call& c) { (void)c;     Value id_80633 = c[0]; 
return ({ Obj* t179194 = object(8); copyInto(t179194, f3217(id_80633)); t179194->put(NM(87), Value(1.0)); t179194->put(NM(813), (truthy(Jmod(num(id_80633), 2.0)) ? TX(1675) : TX(8710))); t179194->put(NM(104), Value(0.0)); t179194->put(NM(107), (truthy(Jmod(num(id_80633), 2.0)) ? TX(8711) : TX(8712))); t179194->put(NM(113), Value(4.0)); t179194->put(NM(114), (truthy(Jmod(num(id_80633), 3.0)) ? TX(2282) : TX(8713))); t179194->put(NM(173), Value(0.0)); Value{t179194}; });
}
// chochin 97913
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value K_82077 = c[0]; Value P16_82078 = c[1]; Value x_82079 = c[2]; Value y_82080 = c[3]; Value w_82081 = c[4]; Value h4_82082 = c[5]; Value t_82083 = c[6]; Value t182711 = c[7]; if (t182711.undef()) t182711 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_82084 = t182711; Value t182712 = c[8]; if (t182712.undef()) t182712 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_82085 = t182712; Value t182713 = c[9]; if (t182713.undef()) t182713 = Value(1.0); Value on13_82086 = t182713; 
double n3_82087 = (num(({ const Value t182714[] = {K_82077}; call(G.eve3_3261, undefined, t182714, uint32_t(1)); })) * num(on13_82086));
if ((n3_82087 > 0.02)) {
(void)({ const Value t182715[] = {K_82077, ({ const Value t182716 = P16_82078; ({ const Value t182717[] = {x_82079}; invoke(t182716, NM(122), SITE(121137), t182717, uint32_t(1)); }); }), ({ const Value t182718 = P16_82078; ({ const Value t182719[] = {y_82080}; invoke(t182718, NM(276), SITE(121138), t182719, uint32_t(1)); }); }), Value(((Jmax(num(w_82081), num(h4_82082)) * 1.5) * num(get(P16_82078, NM(270), SITE(121139))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_82087))}; call(G.glow3_2533, undefined, t182715, uint32_t(6)); });
}
const Value t182720 = K_82077; needObject(t182720); Value c2_82088 = get(t182720, NM(167), SITE(121140));
(void)({ const Value t182721 = c2_82088; invoke(t182721, NM(186), SITE(121141), nullptr, uint32_t(0)); });
(void)({ const Value t182722 = c2_82088; ({ const Value t182723[] = {({ const Value t182724 = P16_82078; ({ const Value t182725[] = {x_82079}; invoke(t182724, NM(122), SITE(121142), t182725, uint32_t(1)); }); }), ({ const Value t182726 = P16_82078; ({ const Value t182727[] = {y_82080}; invoke(t182726, NM(276), SITE(121143), t182727, uint32_t(1)); }); }), Value(({ double t182728 = (num(w_82081) / 2.0); (t182728 * num(get(P16_82078, NM(270), SITE(121144)))); })), Value(({ double t182729 = (num(h4_82082) / 2.0); (t182729 * num(get(P16_82078, NM(270), SITE(121145)))); })), Value(0.0), Value(0.0), Value(G.TAU53_3240)}; invoke(t182722, NM(187), SITE(121146), t182723, uint32_t(7)); }); });
(void)({ const Value t182733 = ({ const Value t182730[] = {K_82077, ({ const Value t182731 = K_82077; ({ const Value t182732[] = {q2_82084, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_82087))}; invoke(t182731, NM(269), SITE(121147), t182732, uint32_t(3)); }); }), on13_82086}; call(G.lit6_3263, undefined, t182730, uint32_t(3)); }); set(c2_82088, NM(27), t182733, SITE(121148)); t182733; });
(void)({ const Value t182734 = c2_82088; invoke(t182734, NM(188), SITE(121149), nullptr, uint32_t(0)); });
if (((num(w_82081) * num(get(P16_82078, NM(270), SITE(121150)))) > 5.0)) {
{
(void)({ const Value t182736 = ({ const Value t182735[] = {K_82077, Value(0.3)}; call(G.shade7_3269, undefined, t182735, uint32_t(2)); }); set(c2_82088, NM(185), t182736, SITE(121151)); t182736; });
(void)({ const Value t182737 = c2_82088; invoke(t182737, NM(190), SITE(121152), nullptr, uint32_t(0)); });
}
}
if (((num(h4_82082) * num(get(P16_82078, NM(270), SITE(121153)))) > 12.0)) {
(void)({ const Value t182738 = P16_82078; ({ const Value t182739[] = {({ const Value t182740 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t182741[] = {Value(function(w13510, "", 1, {x_82079, w_82081, y_82080, h4_82082}, 2))}; invoke(t182740, NM(16), SITE(121154), t182741, uint32_t(1)); }); }), ({ const Value t182742[] = {K_82077, Value(0.16)}; call(G.shade7_3269, undefined, t182742, uint32_t(2)); }), Value(0.6)}; invoke(t182738, NM(281), SITE(121155), t182739, uint32_t(3)); }); });
}
for (Walk t182743(listed({Value((-1.0)), Value(1.0)})); t182743.next();) { Value d_82090 = t182743.now();
(void)({ const Value t182744 = P16_82078; ({ const Value t182745[] = {Value((num(x_82079) - (num(w_82081) * 0.3))), Value(({ Value t182746 = add(y_82080, Value(((num(d_82090) * num(h4_82082)) * 0.48))); (num(t182746) - (num(h4_82082) * 0.04)); })), Value((num(w_82081) * 0.6)), Value((num(h4_82082) * 0.08)), ({ const Value t182748 = ({ const Value t182747[] = {K_82077}; call(G.near6_2529, undefined, t182747, uint32_t(1)); }); ({ const Value t182749[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t182748, undefined, t182749, uint32_t(1)); }); }), Value(false)}; invoke(t182744, NM(84), SITE(121156), t182745, uint32_t(6)); }); });
}
if (truthy(t_82083)) {
(void)({ const Value t182750[] = {K_82077, P16_82078, t_82083, x_82079, add(add(y_82080, Value(((num(lengthOf(({ Arr* t182751 = array(1); spread(t182751, t_82083); Value{t182751}; }), SITE(121157))) * num(h4_82082)) * 0.13))), Value(0.02)), Value((num(h4_82082) * 0.24)), ({ const Value t182752 = K_82077; ({ const Value t182753[] = {ink2_82085, Value(0.92)}; invoke(t182752, NM(268), SITE(121158), t182753, uint32_t(2)); }); })}; call(G.down2_3260, undefined, t182750, uint32_t(7)); });
}
return undefined;
}
// season3 98082
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_82240 = c[0]; Value d_82241 = c[1]; 
double k_82242 = Jround((num(d_82241) * 2.0));
if ((!equal(get(G.season3_3301, NM(87), SITE(121208)), Value(k_82242)) || !equal(get(G.season3_3301, NM(210), SITE(121209)), leaf4_82240))) {
{
(void)({ const double t182959 = k_82242; set(G.season3_3301, NM(87), Value(t182959), SITE(121210)); t182959; });
(void)({ const Value t182960 = leaf4_82240; set(G.season3_3301, NM(210), t182960, SITE(121211)); t182960; });
Value l2_82244 = ({ Value t182963 = G.season3_3301; ({ const Value t182962 = ({ Obj* t182961 = object(1); copyInto(t182961, leaf4_82240); Value{t182961}; }); set(t182963, NM(194), t182962, SITE(121212)); t182962; }); }); Value spring2_82246 = ({ const Value t182964[] = {d_82241, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3253, undefined, t182964, uint32_t(5)); });
for (Walk t182965(listed({TX(2382), TX(2349), TX(2335), TX(2444), TX(8753), TX(1718)})); t182965.next();) { Value n3_82250 = t182965.now();
(void)({ Value t182966 = listed({Value(152.0), Value(173.0), Value(108.0)}); f13538(n3_82250, t182966, Value((0.5 * num(spring2_82246))), l2_82244); });
}
(void)({ Value t182968 = listed({Value(155.0), Value(159.0), Value(98.0)}); f13538(TX(8754), t182968, Value((0.4 * num(({ const Value t182967[] = {d_82241, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3253, undefined, t182967, uint32_t(5)); })))), l2_82244); });
(void)({ Value t182970 = listed({Value(150.0), Value(159.0), Value(98.0)}); f13538(TX(2350), t182970, Value((0.45 * num(({ const Value t182969[] = {d_82241, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3253, undefined, t182969, uint32_t(5)); })))), l2_82244); });
(void)({ Value t182972 = listed({Value(186.0), Value(96.0), Value(60.0)}); f13538(TX(1718), t182972, Value((0.8 * num(({ const Value t182971[] = {d_82241, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3253, undefined, t182971, uint32_t(5)); })))), l2_82244); });
(void)({ Value t182975 = listed({Value(238.0), Value(206.0), Value(212.0)}); f13538(TX(1718), t182975, ({ const Value t182973 = G.WHEN_3254; ({ const Value t182974[] = {d_82241}; invoke(t182973, NM(3141), SITE(121213), t182974, uint32_t(1)); }); }), l2_82244); });
(void)({ Value t182978 = listed({Value(204.0), Value(62.0), Value(38.0)}); f13538(TX(2382), t182978, Value((0.94 * num(({ const Value t182976 = G.WHEN_3254; ({ const Value t182977[] = {d_82241}; invoke(t182976, NM(3142), SITE(121214), t182977, uint32_t(1)); }); })))), l2_82244); });
(void)({ Value t182981 = listed({Value(186.0), Value(112.0), Value(56.0)}); f13538(TX(2349), t182981, ({ const Value t182979 = G.WHEN_3254; ({ const Value t182980[] = {d_82241}; invoke(t182979, NM(788), SITE(121215), t182980, uint32_t(1)); }); }), l2_82244); });
(void)({ Value t182984 = listed({Value(180.0), Value(122.0), Value(58.0)}); f13538(TX(8753), t182984, Value((0.9 * num(({ const Value t182982 = G.WHEN_3254; ({ const Value t182983[] = {d_82241}; invoke(t182982, NM(788), SITE(121216), t182983, uint32_t(1)); }); })))), l2_82244); });
(void)({ Value t182987 = listed({Value(230.0), Value(186.0), Value(52.0)}); f13538(TX(2335), t182987, ({ const Value t182985 = G.WHEN_3254; ({ const Value t182986[] = {d_82241}; invoke(t182985, NM(3143), SITE(121217), t182986, uint32_t(1)); }); }), l2_82244); });
(void)({ Value t182989 = listed({Value(196.0), Value(104.0), Value(50.0)}); f13538(TX(2444), t182989, Value((0.8 * num(({ const Value t182988[] = {d_82241, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3253, undefined, t182988, uint32_t(5)); })))), l2_82244); });
(void)({ Value t182992 = listed({Value(212.0), Value(196.0), Value(154.0)}); f13538(TX(8755), t182992, ({ const Value t182990 = G.WHEN_3254; ({ const Value t182991[] = {d_82241}; invoke(t182990, NM(3144), SITE(121218), t182991, uint32_t(1)); }); }), l2_82244); });
(void)({ Value t182995 = listed({Value(176.0), Value(158.0), Value(112.0)}); f13538(TX(8755), t182995, ({ const Value t182993 = G.WHEN_3254; ({ const Value t182994[] = {d_82241}; invoke(t182993, NM(310), SITE(121219), t182994, uint32_t(1)); }); }), l2_82244); });
(void)({ Value t182997 = listed({Value(144.0), Value(168.0), Value(102.0)}); f13538(TX(118), t182997, Value((0.8 * num(({ const Value t182996[] = {d_82241, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3253, undefined, t182996, uint32_t(5)); })))), l2_82244); });
(void)({ Value t183000 = listed({Value(206.0), Value(44.0), Value(40.0)}); f13538(TX(8756), t183000, ({ const Value t182998 = G.WHEN_3254; ({ const Value t182999[] = {d_82241}; invoke(t182998, NM(3145), SITE(121220), t182999, uint32_t(1)); }); }), l2_82244); });
(void)({ Value t183003 = listed({Value(112.0), Value(128.0), Value(190.0)}); f13538(TX(8757), t183003, Value((0.8 * num(({ const Value t183001 = G.WHEN_3254; ({ const Value t183002[] = {d_82241}; invoke(t183001, NM(3146), SITE(121221), t183002, uint32_t(1)); }); })))), l2_82244); });
for (Keys t183004(G.HELD2_3294); t183004.next();) { Value n3_82251 = t183004.now();
{
bool off3_82252 = (equal(n3_82251, TX(1718)) ? (less(d_82241, Value(80.0), 0) || less(d_82241, Value(344.0), 1)) : (equal(n3_82251, TX(2382)) ? (less(d_82241, Value(90.0), 0) || less(d_82241, Value(353.0), 1)) : (equal(n3_82251, TX(2335)) ? (less(d_82241, Value(96.0), 0) || less(d_82241, Value(346.0), 1)) : (less(d_82241, Value(94.0), 0) || less(d_82241, Value(341.0), 1)))));
if (off3_82252) {
(void)({ const Value t183005 = G.BARE_3300; put(l2_82244, n3_82251, t183005); t183005; });
}
}
}
}
}
Value l_82243 = get(G.season3_3301, NM(194), SITE(121222));
if (truthy(G.POOL3_3295)) {
for (Keys t183006(G.HELD2_3294); t183006.next();) { Value n3_82253 = t183006.now();
(void)({ Value t183010 = G.POOL3_3295; ({ const Value t183009 = ({ Value t183008 = element(G.HELD2_3294, n3_82253); element(t183008, (({ Value t183007 = element(l_82243, n3_82253); equal(t183007, G.BARE_3300); }) ? 1.0 : 0.0)); }); put(t183010, n3_82253, t183009); t183009; }); });
}
}
return l_82243;
}
// function 98606
Value w13561(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82360 = c.fn->held_()[0];  Value K2_82361 = c[0]; Value P17_82362 = c[1]; 
return ({ Arr* t183209 = array(3); t183209->push(K2_82361); t183209->push(P17_82362); spread(t183209, o_82360); const Value t183209r = call(G.side3_3323, undefined, t183209->a, uint32_t(t183209->n)); keep(t183209); t183209r; });
}
// lovehotel 101038
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value K_82923 = c[0]; Value i_82924 = c[1]; Value T5_82925 = c[2]; 
Value P16_82926 = ({ const Value t184343[] = {K_82923, T5_82925}; call(G.at7_3368, undefined, t184343, uint32_t(2)); }); Value f3_82927 = ({ const Value t184344[] = {K_82923}; call(G.near6_2529, undefined, t184344, uint32_t(1)); }); Value s2_82928 = get(i_82924, NM(144), SITE(121913)); Value q2_82929 = ({ Value t184346 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t184346, ({ const Value t184345[] = {s2_82928, Value(3.0)}; call(G.mod2_3315, undefined, t184345, uint32_t(2)); })); }); Value wall5_82930 = ({ const Value t184347[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_82927, undefined, t184347, uint32_t(1)); }); Value top3_82931 = ({ const Value t184348[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_82927, undefined, t184348, uint32_t(1)); });
(void)({ const Value t184349 = P16_82926; ({ const Value t184350[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall5_82930}; invoke(t184349, NM(84), SITE(121914), t184350, uint32_t(5)); }); });
(void)({ const Value t184351[] = {K_82923, P16_82926, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_82928, made(SHAPE(561), {Value(0.34), Value(0.5)})}; call(G.panes4_3268, undefined, t184351, uint32_t(10)); });
for (Walk t184352(listed({Value((-13.0)), Value(13.0)})); t184352.next();) { Value x_82932 = t184352.now();
{
(void)({ const Value t184353 = P16_82926; ({ const Value t184354[] = {Value((num(x_82932) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall5_82930}; invoke(t184353, NM(84), SITE(121915), t184354, uint32_t(5)); }); });
(void)({ const Value t184355 = P16_82926; ({ const Value t184356[] = {listed({listed({Value((num(x_82932) - 3.0)), Value(17.0)}), listed({x_82932, Value(24.0)}), listed({add(x_82932, Value(3.0)), Value(17.0)})}), top3_82931}; invoke(t184355, NM(280), SITE(121916), t184356, uint32_t(2)); }); });
}
}
(void)({ const Value t184357 = P16_82926; ({ const Value t184358[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall5_82930}; invoke(t184357, NM(84), SITE(121917), t184358, uint32_t(5)); }); });
(void)({ const Value t184359 = P16_82926; ({ const Value t184360[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top3_82931}; invoke(t184359, NM(280), SITE(121918), t184360, uint32_t(2)); }); });
{ double e_82933 = 0.0;
for (; (e_82933 < 8.0); (e_82933 = (e_82933 + 1.0))) {
(void)({ const Value t184362 = P16_82926; ({ const Value t184363[] = {Value(((-12.0) + (e_82933 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall5_82930, Value(false)}; invoke(t184362, NM(84), SITE(121919), t184363, uint32_t(6)); }); });
} }
(void)({ const Value t184364[] = {K_82923, P16_82926, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8792), q2_82929, Value(object())}; call(G.plate4_3267, undefined, t184364, uint32_t(9)); });
(void)({ const Value t184365[] = {K_82923, P16_82926, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_82929, Value(1.4)}; call(G.tube4_2534, undefined, t184365, uint32_t(5)); });
return undefined;
}
// y 101543
double f13701(Value x_83298) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_83298) / 13.0), 2.0))));
}
// deckAt2 101750
Value w13718(const Call& c) { (void)c;     Value K_83434 = c[0]; Value X_83435 = c[1]; 
return ({ const Value t185878 = ({ const Value t185875 = ({ Value t185868; t185868 = ({ const Value t185872 = ({ Value t185871 = get(get(get(K_83434, NM(157), SITE(122688)), NM(79), SITE(122689)), NM(424), SITE(122690)); element(t185871, get(({ const Value t185869 = get(K_83434, NM(157), SITE(122691)); ({ const Value t185870[] = {X_83435}; invoke(t185869, NM(54), SITE(122692), t185870, uint32_t(1)); }); }), NM(409), SITE(122693))); }); if (t185872.none()) goto L185867; get(t185872, NM(1185), SITE(122694)); }); L185867: t185868; }); !truthy(t185875) ? t185875 : ({ const Value t185873 = K_83434; ({ const Value t185874[] = {X_83435, Value(30.0)}; invoke(t185873, NM(337), SITE(122695), t185874, uint32_t(2)); }); }); }); !truthy(t185878) ? t185878 : Value(!less(({ const Value t185876 = get(K_83434, NM(157), SITE(122696)); ({ const Value t185877[] = {X_83435}; invoke(t185876, NM(433), SITE(122697), t185877, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// yukatas 102433
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value K_83880 = c[0]; Value q2_83881 = c[1]; Value T5_83882 = c[2]; 
double n3_83883 = (2.0 + double(i32((num(({ const Value t187079 = T5_83882; ({ const Value t187080[] = {Value(3.0)}; invoke(t187079, NM(165), SITE(123385), t187080, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t187081[] = {K_83880, q2_83881, T5_83882, Value(n3_83883), Value(40.0), Value(0.7), Value(function(w13791, "", 4, {K_83880, q2_83881, T5_83882}, 2))}; call(G.walkers3_3411, undefined, t187081, uint32_t(7)); });
return undefined;
}
// day16 103393
Value w13880(const Call& c) { (void)c;     Value e_84396 = c[0]; 
return Value(less(get(e_84396, NM(230), SITE(124214)), Value(0.6), 0));
}
// young 105155
Value w14015(const Call& c) { (void)c;     Value name_84908 = c[0]; Value at15_84909 = c[1]; Value low9_84910 = c[2]; Value D10_84911 = c[3]; Value drop4_84912 = c[4]; 
return ((equal(name_84908, TX(8407)) && (less(at15_84909, Value(42.0), 0) || (less(D10_84911, Value(48.0), 0) && less(drop4_84912, Value(30.0), 0)))) ? (less(at15_84909, Value(26.0), 0) ? low9_84910 : TX(8409)) : (((less(at15_84909, Value(26.0), 0) && !equal(name_84908, TX(2418))) && !equal(name_84908, TX(8401))) ? low9_84910 : name_84908));
}
// strut 105931
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value L3_85011 = c[0]; Value a2_85012 = c[1]; Value p_85013 = c[2]; Value q2_85014 = c[3]; Value w_85015 = c[4]; Value c2_85016 = c[5]; 

(void)({ const Value t189517 = L3_85011; ({ const Value t189518[] = {f14048(p_85013, Value(0.0), Value((-num(w_85015))), 0.0, a2_85012), f14048(p_85013, Value(0.0), w_85015, 0.0, a2_85012), f14048(q2_85014, Value(0.0), w_85015, 0.0, a2_85012), f14048(q2_85014, Value(0.0), Value((-num(w_85015))), 0.0, a2_85012), c2_85016, Value(3.0)}; invoke(t189517, NM(1665), SITE(124923), t189518, uint32_t(6)); }); });
(void)({ const Value t189519 = L3_85011; ({ const Value t189520[] = {f14048(p_85013, Value((-num(w_85015))), Value(0.0), 0.0, a2_85012), f14048(p_85013, w_85015, Value(0.0), 0.0, a2_85012), f14048(q2_85014, w_85015, Value(0.0), 0.0, a2_85012), f14048(q2_85014, Value((-num(w_85015))), Value(0.0), 0.0, a2_85012), ({ const Value t189521[] = {c2_85016, Value(0.82)}; call(G.dim4_3587, undefined, t189521, uint32_t(2)); }), Value(3.0)}; invoke(t189519, NM(1665), SITE(124924), t189520, uint32_t(6)); }); });
return undefined;
}
// function 105976
Value w14055(const Call& c) { (void)c;   const double f3_85065 = num(c.fn->held_()[0]);   
return Value(f3_85065);
}
// plane 106128
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85298 = c[0]; Value sc_85299 = c[1]; Value L3_85300 = c[2]; Value i_85301 = c[3]; 
const Value t189952 = T5_85298; needObject(t189952); Value a2_85302 = get(t189952, NM(134), SITE(125131)); Value box10_85303 = get(t189952, NM(84), SITE(125132)); Value m3_85304 = get(i_85301, NM(78), SITE(125133)); Value W9_85305 = G.PLANE_662; Value ochre_85306 = G.PLASTER_680; Value white2_85307 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_85308 = listed({get(W9_85305, NM(6), SITE(125134)), Value(6.4), Value(11.0), get(W9_85305, NM(666), SITE(125135))}); Value y_85311 = get(W9_85305, NM(1022), SITE(125136));
for (Walk t189953(listed({Value((-1.0)), Value(1.0)})); t189953.next();) { Value e_85317 = t189953.now();
{
{ double n3_85320 = 0.0;
for (; (n3_85320 < 3.0); (n3_85320 = (n3_85320 + 1.0))) {
{
Value p_85321 = element(X_85308, n3_85320); Value q2_85322 = element(X_85308, (n3_85320 + 1.0)); const Value t189955 = listOf((less(e_85317, Value(0.0), 1) ? listed({p_85321, q2_85322}) : listed({q2_85322, p_85321}))); Value s2_85323 = element(t189955, 0.0); Value t_85324 = element(t189955, 1.0); Value S37_85325 = add(m3_85304, Value((num(e_85317) * num(s2_85323)))); Value V5_85326 = add(m3_85304, Value((num(e_85317) * num(t_85324))));
(void)({ const Value t189956 = L3_85300; ({ const Value t189957[] = {({ const Value t189958[] = {S37_85325, f14083(s2_85323, W9_85305), f14085(s2_85323, y_85311, W9_85305)}; call(a2_85302, undefined, t189958, uint32_t(3)); }), ({ const Value t189959[] = {S37_85325, f14084(s2_85323, W9_85305), f14085(s2_85323, y_85311, W9_85305)}; call(a2_85302, undefined, t189959, uint32_t(3)); }), ({ const Value t189960[] = {V5_85326, f14084(t_85324, W9_85305), f14085(t_85324, y_85311, W9_85305)}; call(a2_85302, undefined, t189960, uint32_t(3)); }), ({ const Value t189961[] = {V5_85326, f14083(t_85324, W9_85305), f14085(t_85324, y_85311, W9_85305)}; call(a2_85302, undefined, t189961, uint32_t(3)); }), ({ const Value t189962 = sc_85299; ({ const Value t189963[] = {ochre_85306}; invoke(t189962, NM(315), SITE(125137), t189963, uint32_t(1)); }); }), Value(3.0)}; invoke(t189956, NM(1665), SITE(125138), t189957, uint32_t(6)); }); });
(void)({ const Value t189964[] = {T5_85298, L3_85300, m3_85304, listed({listed({Value((num(e_85317) * num(t_85324))), f14083(t_85324, W9_85305)}), listed({Value((num(e_85317) * num(t_85324))), f14084(t_85324, W9_85305)}), listed({Value((num(e_85317) * num(s2_85323))), f14084(s2_85323, W9_85305)}), listed({Value((num(e_85317) * num(s2_85323))), f14083(s2_85323, W9_85305)})}), Value(function(w14086, "", 0, {y_85311}, 2)), ochre_85306, listed({Value((-num(get(W9_85305, NM(666), SITE(125139))))), get(W9_85305, NM(666), SITE(125140)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_3592, undefined, t189964, uint32_t(8)); });
(void)({ const Value t189965 = L3_85300; ({ const Value t189966[] = {({ const Value t189967[] = {V5_85326, f14083(t_85324, W9_85305), y_85311}; call(a2_85302, undefined, t189967, uint32_t(3)); }), ({ const Value t189968[] = {S37_85325, f14083(s2_85323, W9_85305), y_85311}; call(a2_85302, undefined, t189968, uint32_t(3)); }), ({ const Value t189969[] = {S37_85325, f14083(s2_85323, W9_85305), f14085(s2_85323, y_85311, W9_85305)}; call(a2_85302, undefined, t189969, uint32_t(3)); }), ({ const Value t189970[] = {V5_85326, f14083(t_85324, W9_85305), f14085(t_85324, y_85311, W9_85305)}; call(a2_85302, undefined, t189970, uint32_t(3)); }), ({ const Value t189971[] = {ochre_85306, Value(0.86)}; call(G.dim4_3587, undefined, t189971, uint32_t(2)); }), Value(3.0)}; invoke(t189965, NM(1665), SITE(125141), t189966, uint32_t(6)); }); });
(void)({ const Value t189972 = L3_85300; ({ const Value t189973[] = {({ const Value t189974[] = {V5_85326, Value((num(f14083(t_85324, W9_85305)) - 0.02)), add(y_85311, Value(0.1))}; call(a2_85302, undefined, t189974, uint32_t(3)); }), ({ const Value t189975[] = {S37_85325, Value((num(f14083(s2_85323, W9_85305)) - 0.02)), add(y_85311, Value(0.1))}; call(a2_85302, undefined, t189975, uint32_t(3)); }), ({ const Value t189976[] = {S37_85325, Value((num(f14083(s2_85323, W9_85305)) - 0.02)), add(y_85311, Value(0.2))}; call(a2_85302, undefined, t189976, uint32_t(3)); }), ({ const Value t189977[] = {V5_85326, Value((num(f14083(t_85324, W9_85305)) - 0.02)), add(y_85311, Value(0.2))}; call(a2_85302, undefined, t189977, uint32_t(3)); }), white2_85307, Value(3.0)}; invoke(t189972, NM(1665), SITE(125142), t189973, uint32_t(6)); }); });
(void)({ const Value t189978 = L3_85300; ({ const Value t189979[] = {({ const Value t189980[] = {S37_85325, f14084(s2_85323, W9_85305), y_85311}; call(a2_85302, undefined, t189980, uint32_t(3)); }), ({ const Value t189981[] = {V5_85326, f14084(t_85324, W9_85305), y_85311}; call(a2_85302, undefined, t189981, uint32_t(3)); }), ({ const Value t189982[] = {V5_85326, f14084(t_85324, W9_85305), f14085(t_85324, y_85311, W9_85305)}; call(a2_85302, undefined, t189982, uint32_t(3)); }), ({ const Value t189983[] = {S37_85325, f14084(s2_85323, W9_85305), f14085(s2_85323, y_85311, W9_85305)}; call(a2_85302, undefined, t189983, uint32_t(3)); }), ({ const Value t189984[] = {ochre_85306, Value(0.9)}; call(G.dim4_3587, undefined, t189984, uint32_t(2)); }), Value(3.0)}; invoke(t189978, NM(1665), SITE(125143), t189979, uint32_t(6)); }); });
}
} }
Value x_85318 = add(m3_85304, Value((num(e_85317) * num(get(W9_85305, NM(666), SITE(125144)))))); Value o_85319 = listed({f14083(get(W9_85305, NM(666), SITE(125145)), W9_85305), f14084(get(W9_85305, NM(666), SITE(125146)), W9_85305)});
(void)({ const Value t189985 = L3_85300; ({ Arr* t189986 = array(3); spread(t189986, (less(e_85317, Value(0.0), 0) ? listed({({ const Value t189987[] = {x_85318, element(o_85319, 0.0), y_85311}; call(a2_85302, undefined, t189987, uint32_t(3)); }), ({ const Value t189988[] = {x_85318, element(o_85319, 1.0), y_85311}; call(a2_85302, undefined, t189988, uint32_t(3)); }), ({ const Value t189989[] = {x_85318, element(o_85319, 1.0), add(y_85311, get(W9_85305, NM(563), SITE(125147)))}; call(a2_85302, undefined, t189989, uint32_t(3)); }), ({ const Value t189990[] = {x_85318, element(o_85319, 0.0), add(y_85311, get(W9_85305, NM(563), SITE(125148)))}; call(a2_85302, undefined, t189990, uint32_t(3)); })}) : listed({({ const Value t189991[] = {x_85318, element(o_85319, 1.0), y_85311}; call(a2_85302, undefined, t189991, uint32_t(3)); }), ({ const Value t189992[] = {x_85318, element(o_85319, 0.0), y_85311}; call(a2_85302, undefined, t189992, uint32_t(3)); }), ({ const Value t189993[] = {x_85318, element(o_85319, 0.0), add(y_85311, get(W9_85305, NM(563), SITE(125149)))}; call(a2_85302, undefined, t189993, uint32_t(3)); }), ({ const Value t189994[] = {x_85318, element(o_85319, 1.0), add(y_85311, get(W9_85305, NM(563), SITE(125150)))}; call(a2_85302, undefined, t189994, uint32_t(3)); })}))); t189986->push((less(e_85317, Value(0.0), 0) ? ochre_85306 : ({ const Value t189995[] = {ochre_85306, Value(0.7)}; call(G.dim4_3587, undefined, t189995, uint32_t(2)); }))); t189986->push(Value(3.0)); const Value t189986r = invoke(t189985, NM(1665), SITE(125151), t189986->a, uint32_t(t189986->n)); keep(t189986); t189986r; }); });
}
}
(void)({ const Value t189996[] = {Value((num(m3_85304) - num(get(W9_85305, NM(6), SITE(125152))))), add(m3_85304, get(W9_85305, NM(6), SITE(125153))), Value(6.4), Value(27.3), Value((num(y_85311) - 0.1)), add(y_85311, Value(1.7)), ochre_85306}; call(box10_85303, undefined, t189996, uint32_t(7)); });
(void)({ const Value t189997[] = {T5_85298, L3_85300, m3_85304, listed({listed({get(W9_85305, NM(6), SITE(125154)), Value(6.4)}), listed({get(W9_85305, NM(6), SITE(125155)), Value(27.3)}), listed({Value((-num(get(W9_85305, NM(6), SITE(125156))))), Value(27.3)}), listed({Value((-num(get(W9_85305, NM(6), SITE(125157))))), Value(6.4)})}), Value(function(w14087, "", 0, {y_85311}, 2)), ochre_85306, listed({Value((-num(get(W9_85305, NM(666), SITE(125158))))), get(W9_85305, NM(666), SITE(125159)), Value(4.8), Value(27.3)})}; call(G.soffit_3592, undefined, t189997, uint32_t(7)); });
for (Walk t189998(listed({Value((-num(get(W9_85305, NM(1034), SITE(125160))))), get(W9_85305, NM(1034), SITE(125161))})); t189998.next();) { Value x_85329 = t189998.now();
(void)({ const Value t189999[] = {Value((num(add(m3_85304, x_85329)) - 0.25)), add(add(m3_85304, x_85329), Value(0.25)), Value((G.P14_3586 - 0.25)), Value((G.P14_3586 + 0.25)), Value(0.15), Value((num(y_85311) - 0.1)), ochre_85306}; call(box10_85303, undefined, t189999, uint32_t(7)); });
}
(void)({ const Value t190000[] = {Value((num(m3_85304) - num(get(W9_85305, NM(6), SITE(125162))))), add(m3_85304, get(W9_85305, NM(6), SITE(125163))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_85311) - 0.1)), ochre_85306}; call(box10_85303, undefined, t190000, uint32_t(7)); });
for (Walk t190001(listed({Value(0.35), Value(0.8), Value(1.25)})); t190001.next();) { Value h4_85330 = t190001.now();
(void)({ const Value t190002[] = {T5_85298, L3_85300, Value(((num(m3_85304) - num(get(W9_85305, NM(6), SITE(125164)))) - 0.03)), add(add(m3_85304, get(W9_85305, NM(6), SITE(125165))), Value(0.03)), Value(6.37), Value(27.3), add(y_85311, h4_85330), add(add(y_85311, h4_85330), Value(0.1)), white2_85307}; call(G.ring3_3594, undefined, t190002, uint32_t(9)); });
}
Value nose2_85312 = listed({listed({Value((-num(get(W9_85305, NM(6), SITE(125166))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_85305, NM(6), SITE(125167)), Value(6.4)})});
{ double n3_85331 = 0.0;
for (; (n3_85331 < 4.0); (n3_85331 = (n3_85331 + 1.0))) {
{
const Value t190004 = listOf(element(nose2_85312, n3_85331)); Value p_85332 = element(t190004, 0.0); Value o_85333 = element(t190004, 1.0); const Value t190005 = listOf(element(nose2_85312, (n3_85331 + 1.0))); Value q2_85334 = element(t190005, 0.0); Value r_85335 = element(t190005, 1.0); Value k_85336 = ({ Value t190006 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t190006, n3_85331); });
(void)f14088((-0.1), 1.7, ({ const Value t190007[] = {ochre_85306, k_85336}; call(G.dim4_3587, undefined, t190007, uint32_t(2)); }), MISSING, L3_85300, a2_85302, m3_85304, q2_85334, r_85335, y_85311, p_85332, o_85333);
(void)f14088(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L3_85300, a2_85302, m3_85304, q2_85334, r_85335, y_85311, p_85332, o_85333);
(void)({ const Value t190008 = L3_85300; ({ const Value t190009[] = {({ const Value t190010[] = {add(m3_85304, p_85332), o_85333, add(y_85311, Value(1.7))}; call(a2_85302, undefined, t190010, uint32_t(3)); }), ({ const Value t190011[] = {add(m3_85304, p_85332), Value(6.4), add(y_85311, Value(1.7))}; call(a2_85302, undefined, t190011, uint32_t(3)); }), ({ const Value t190012[] = {add(m3_85304, q2_85334), Value(6.4), add(y_85311, Value(1.7))}; call(a2_85302, undefined, t190012, uint32_t(3)); }), ({ const Value t190013[] = {add(m3_85304, q2_85334), r_85335, add(y_85311, Value(1.7))}; call(a2_85302, undefined, t190013, uint32_t(3)); }), ({ const Value t190014 = sc_85299; ({ const Value t190015[] = {ochre_85306}; invoke(t190014, NM(315), SITE(125168), t190015, uint32_t(1)); }); }), Value(3.0)}; invoke(t190008, NM(1665), SITE(125169), t190009, uint32_t(6)); }); });
(void)({ const Value t190016[] = {T5_85298, L3_85300, m3_85304, listed({listed({q2_85334, r_85335}), listed({q2_85334, Value(6.4)}), listed({p_85332, Value(6.4)}), listed({p_85332, o_85333})}), Value(function(w14089, "", 0, {y_85311}, 2)), ochre_85306, listed({Value((-num(get(W9_85305, NM(666), SITE(125170))))), get(W9_85305, NM(666), SITE(125171)), Value(4.8), Value(27.3)})}; call(G.soffit_3592, undefined, t190016, uint32_t(7)); });
}
} }
Value c0_85313 = add(y_85311, Value(1.7)); Value c1_85314 = add(c0_85313, Value(2.0));
(void)({ const Value t190017[] = {Value((num(m3_85304) - 3.0)), add(m3_85304, Value(3.0)), Value(8.2), Value(14.0), c0_85313, c1_85314, ochre_85306}; call(box10_85303, undefined, t190017, uint32_t(7)); });
(void)({ const Value t190018[] = {T5_85298, L3_85300, Value((num(m3_85304) - 3.03)), add(m3_85304, Value(3.03)), Value(8.17), Value(12.6), add(c0_85313, Value(0.7)), add(c0_85313, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3594, undefined, t190018, uint32_t(9)); });
{

(void)({ Value t190019 = listed({Value((-3.04)), Value(8.16)}); f14090(t190019, listed({Value((-3.04)), Value(12.6)}), L3_85300, a2_85302, m3_85304, c0_85313); });
(void)({ Value t190020 = listed({Value(3.04), Value(8.16)}); f14090(t190020, listed({Value((-3.04)), Value(8.16)}), L3_85300, a2_85302, m3_85304, c0_85313); });
}
for (Walk t190021(listed({Value(0.45), Value(1.7)})); t190021.next();) { Value h4_85345 = t190021.now();
(void)({ const Value t190022[] = {T5_85298, L3_85300, Value((num(m3_85304) - 3.04)), add(m3_85304, Value(3.04)), Value(8.16), Value(14.0), add(c0_85313, h4_85345), add(add(c0_85313, h4_85345), Value(0.1)), white2_85307}; call(G.ring3_3594, undefined, t190022, uint32_t(9)); });
}
for (Walk t190023(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t190023.next();) { const Value t190024 = listOf(t190023.now()); Value o0_85346 = element(t190024, 0.0); Value o1_85347 = element(t190024, 1.0); Value h4_85348 = element(t190024, 2.0);
(void)({ const Value t190025[] = {Value((num(m3_85304) - 0.7)), add(m3_85304, Value(0.7)), o0_85346, o1_85347, Value((num(c1_85314) - 0.1)), add(add(y_85311, h4_85348), Value(1.7)), ochre_85306}; call(box10_85303, undefined, t190025, uint32_t(7)); });
}
for (Walk t190026(listed({Value(10.9), Value(12.3)})); t190026.next();) { Value o_85349 = t190026.now();
(void)({ const Value t190027[] = {Value((num(m3_85304) - 0.05)), add(m3_85304, Value(0.05)), Value((num(o_85349) - 0.05)), add(o_85349, Value(0.05)), add(y_85311, Value(9.9)), add(y_85311, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box10_85303, undefined, t190027, uint32_t(7)); });
}
for (Walk t190028(listed({Value(11.5), Value(10.9)})); t190028.next();) { Value q2_85350 = t190028.now();
(void)({ const Value t190029 = L3_85300; ({ const Value t190030[] = {({ const Value t190031[] = {Value((num(m3_85304) - 0.72)), Value(10.6), Value((num(add(y_85311, q2_85350)) - 2.0))}; call(a2_85302, undefined, t190031, uint32_t(3)); }), ({ const Value t190032[] = {Value((num(m3_85304) - 0.72)), Value(12.6), Value((num(add(y_85311, q2_85350)) - 2.0))}; call(a2_85302, undefined, t190032, uint32_t(3)); }), ({ const Value t190033[] = {Value((num(m3_85304) - 0.72)), Value(12.6), Value((num(add(y_85311, q2_85350)) - 1.9))}; call(a2_85302, undefined, t190033, uint32_t(3)); }), ({ const Value t190034[] = {Value((num(m3_85304) - 0.72)), Value(10.6), Value((num(add(y_85311, q2_85350)) - 1.9))}; call(a2_85302, undefined, t190034, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3589)}; invoke(t190029, NM(1665), SITE(125172), t190030, uint32_t(6)); }); });
}
return y_85311;
}
// function 106871
Value w14155(const Call& c) { (void)c;   const Value f3_85693 = c.fn->held_()[0]; const Value b_85694 = c.fn->held_()[1];  Value i_85724 = c[0]; 
return Value((num(({ Value t190596 = element(f3_85693, i_85724); add(t190596, element(b_85694, i_85724)); })) / 2.0));
}
// bar 107906
Value w14195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85909 = c[0]; Value y02_85910 = c[1]; Value d0_85911 = c[2]; Value X12_85912 = c[3]; Value y12_85913 = c[4]; Value d1_85914 = c[5]; Value w_85915 = c[6]; Value c2_85916 = c[7]; Value k_85917 = c[8]; 
(void)({ const Value t190742 = self; ({ const Value t190743[] = {listed({listed({X02_85909, y02_85910, d0_85911}), listed({X12_85912, y12_85913, d1_85914}), listed({X12_85912, add(y12_85913, w_85915), d1_85914}), listed({X02_85909, add(y02_85910, w_85915), d0_85911})}), c2_85916, k_85917}; invoke(t190742, NM(804), SITE(125625), t190743, uint32_t(3)); }); });
return undefined;
}
// gable 107910
Value w14196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_85918 = c[0]; Value X12_85919 = c[1]; Value d0_85920 = c[2]; Value d1_85921 = c[3]; Value y02_85922 = c[4]; Value y12_85923 = c[5]; Value up6_85924 = c[6]; Value c2_85925 = c[7]; Value roof5_85926 = c[8]; Value t190744 = c[9]; if (t190744.undef()) t190744 = Value(0.4); Value over23_85927 = t190744; 
double m3_85928 = (num(add(d0_85920, d1_85921)) / 2.0);
(void)({ const Value t190745 = self; ({ const Value t190746[] = {X02_85918, X12_85919, d0_85920, d1_85921, y02_85922, y12_85923, c2_85925}; invoke(t190745, NM(84), SITE(125626), t190746, uint32_t(7)); }); });
for (Walk t190747(listed({X02_85918, X12_85919})); t190747.next();) { Value X_85929 = t190747.now();
(void)({ const Value t190748 = self; ({ const Value t190749[] = {listed({listed({X_85929, y12_85923, d0_85920}), listed({X_85929, y12_85923, d1_85921}), listed({X_85929, add(y12_85923, up6_85924), Value(m3_85928)}), listed({X_85929, add(y12_85923, up6_85924), Value(m3_85928)})}), ({ const Value t190750[] = {c2_85925, Value(0.74)}; call(G.dim8_3688, undefined, t190750, uint32_t(2)); })}; invoke(t190748, NM(804), SITE(125627), t190749, uint32_t(2)); }); });
}
(void)({ const Value t190751 = self; ({ const Value t190752[] = {Value((num(X02_85918) - num(over23_85927))), add(X12_85919, over23_85927), Value((num(d0_85920) - num(over23_85927))), Value(m3_85928), Value((num(y12_85923) - ({ double t190753 = (num(over23_85927) * num(up6_85924)); (t190753 / (m3_85928 - num(d0_85920))); }))), add(y12_85923, up6_85924), roof5_85926}; invoke(t190751, NM(450), SITE(125628), t190752, uint32_t(7)); }); });
(void)({ const Value t190754 = self; ({ const Value t190755[] = {Value((num(X02_85918) - num(over23_85927))), add(X12_85919, over23_85927), add(d1_85921, over23_85927), Value(m3_85928), Value((num(y12_85923) - ({ double t190756 = (num(over23_85927) * num(up6_85924)); (t190756 / (m3_85928 - num(d0_85920))); }))), add(y12_85923, up6_85924), ({ const Value t190757[] = {roof5_85926, Value(0.8)}; call(G.dim8_3688, undefined, t190757, uint32_t(2)); })}; invoke(t190754, NM(450), SITE(125629), t190755, uint32_t(7)); }); });
return undefined;
}
// hut 108238
Value w14235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86208 = c[0]; Value d_86209 = c[1]; Value w_86210 = c[2]; Value h4_86211 = c[3]; Value c2_86212 = c[4]; Value trim_86213 = c[5]; Value t191281 = c[6]; if (t191281.undef()) t191281 = Value(object()); const Value t191282 = t191281; needObject(t191282); Value t191283 = get(t191282, NM(166), SITE(125894)); if (t191283.undef()) t191283 = Value(5.0); Value deep4_86214 = t191283; Value t191284 = get(t191282, NM(1008), SITE(125895)); if (t191284.undef()) t191284 = Value(0.24); Value door4_86215 = t191284; Value t191285 = get(t191282, NM(1598), SITE(125896)); if (t191285.undef()) t191285 = Value(0.0); Value porch_86216 = t191285; Value t191286 = get(t191282, NM(49), SITE(125897)); if (t191286.undef()) t191286 = Value(0.0); Value line9_86217 = t191286; Value t191287 = get(t191282, NM(552), SITE(125898)); if (t191287.undef()) t191287 = Value(0.0); Value tank3_86218 = t191287; 
(void)({ const Value t191288 = self; ({ const Value t191289[] = {add(X_86208, Value((num(w_86210) / 2.0))), d_86209}; invoke(t191288, NM(54), SITE(125899), t191289, uint32_t(2)); }); });
Value D10_86219 = add(d_86209, deep4_86214);
(void)({ const Value t191290 = self; ({ const Value t191291[] = {X_86208, add(X_86208, w_86210), d_86209, D10_86219, Value(0.0), h4_86211, c2_86212}; invoke(t191290, NM(84), SITE(125900), t191291, uint32_t(7)); }); });
(void)({ const Value t191292 = self; ({ const Value t191293[] = {X_86208, add(X_86208, w_86210), Value(0.0), Value(0.72), Value((num(d_86209) - 0.02)), ({ const Value t191294[] = {trim_86213, Value(0.82)}; call(G.dim8_3688, undefined, t191294, uint32_t(2)); })}; invoke(t191292, NM(372), SITE(125901), t191293, uint32_t(6)); }); });
(void)({ const Value t191295 = self; ({ const Value t191296[] = {Value((num(X_86208) - 0.02)), d_86209, D10_86219, Value(0.0), Value(0.72), ({ const Value t191297[] = {trim_86213, Value(0.68)}; call(G.dim8_3688, undefined, t191297, uint32_t(2)); })}; invoke(t191295, NM(123), SITE(125902), t191296, uint32_t(6)); }); });
Value q2_86220 = add(X_86208, Value((num(w_86210) * num(door4_86215))));
(void)({ const Value t191298 = self; ({ const Value t191299[] = {Value((num(q2_86220) - 0.5)), add(q2_86220, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_86209) - 0.04)), ({ const Value t191300[] = {trim_86213, Value(1.1)}; call(G.dim8_3688, undefined, t191300, uint32_t(2)); })}; invoke(t191298, NM(372), SITE(125903), t191299, uint32_t(6)); }); });
(void)({ const Value t191301 = self; ({ const Value t191302[] = {Value((num(q2_86220) - 0.42)), add(q2_86220, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_86209) - 0.05)), ({ const Value t191303[] = {get(G.C2_3689, NM(788), SITE(125904)), Value(0.7)}; call(G.dim8_3688, undefined, t191303, uint32_t(2)); })}; invoke(t191301, NM(372), SITE(125905), t191302, uint32_t(6)); }); });
for (Walk t191304((less(w_86210, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t191304.next();) { Value u_86222 = t191304.now();
{
Value x_86223 = add(X_86208, Value((num(w_86210) * num(u_86222))));
(void)({ const Value t191305 = self; ({ const Value t191306[] = {Value((num(x_86223) - 0.52)), add(x_86223, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_86209) - 0.04)), ({ const Value t191307[] = {trim_86213, Value(1.1)}; call(G.dim8_3688, undefined, t191307, uint32_t(2)); })}; invoke(t191305, NM(372), SITE(125906), t191306, uint32_t(6)); }); });
(void)({ const Value t191308 = self; ({ const Value t191309[] = {Value((num(x_86223) - 0.42)), add(x_86223, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_86209) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t191308, NM(372), SITE(125907), t191309, uint32_t(6)); }); });
{ double i_86224 = 1.0;
for (; (i_86224 < 4.0); (i_86224 = (i_86224 + 1.0))) {
(void)({ const Value t191311 = self; ({ const Value t191312[] = {Value((({ double t191313 = (num(x_86223) - 0.42); (t191313 + (i_86224 * 0.21)); }) - 0.012)), Value((({ double t191314 = (num(x_86223) - 0.42); (t191314 + (i_86224 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_86209) - 0.06)), get(G.C2_3689, NM(1760), SITE(125908))}; invoke(t191311, NM(372), SITE(125909), t191312, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t191315 = self; ({ const Value t191316[] = {Value((num(X_86208) - 0.03)), add(d_86209, Value((num(deep4_86214) * 0.4))), add(add(d_86209, Value((num(deep4_86214) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t191315, NM(123), SITE(125910), t191316, uint32_t(6)); }); });
double R5_86221 = 0.46;
(void)({ const Value t191317 = self; ({ const Value t191318[] = {X_86208, add(X_86208, w_86210), h4_86211, add(h4_86211, Value(R5_86221)), d_86209, ({ const Value t191319[] = {c2_86212, Value(0.98)}; call(G.dim8_3688, undefined, t191319, uint32_t(2)); })}; invoke(t191317, NM(372), SITE(125911), t191318, uint32_t(6)); }); });
(void)({ const Value t191320 = self; ({ const Value t191321[] = {X_86208, add(X_86208, w_86210), h4_86211, add(h4_86211, Value(R5_86221)), D10_86219, ({ const Value t191322[] = {c2_86212, Value(0.7)}; call(G.dim8_3688, undefined, t191322, uint32_t(2)); })}; invoke(t191320, NM(372), SITE(125912), t191321, uint32_t(6)); }); });
(void)({ const Value t191323 = self; ({ const Value t191324[] = {X_86208, d_86209, D10_86219, h4_86211, add(h4_86211, Value(R5_86221)), ({ const Value t191325[] = {c2_86212, Value(0.76)}; call(G.dim8_3688, undefined, t191325, uint32_t(2)); })}; invoke(t191323, NM(123), SITE(125913), t191324, uint32_t(6)); }); });
(void)({ const Value t191326 = self; ({ const Value t191327[] = {add(X_86208, w_86210), d_86209, D10_86219, h4_86211, add(h4_86211, Value(R5_86221)), ({ const Value t191328[] = {c2_86212, Value(0.82)}; call(G.dim8_3688, undefined, t191328, uint32_t(2)); })}; invoke(t191326, NM(123), SITE(125914), t191327, uint32_t(6)); }); });
(void)({ const Value t191329 = self; ({ const Value t191330[] = {Value((num(X_86208) - 0.04)), add(add(X_86208, w_86210), Value(0.04)), Value((num(h4_86211) - 0.1)), add(h4_86211, Value(0.02)), Value((num(d_86209) - 0.05)), ({ const Value t191331[] = {trim_86213, Value(0.95)}; call(G.dim8_3688, undefined, t191331, uint32_t(2)); })}; invoke(t191329, NM(372), SITE(125915), t191330, uint32_t(6)); }); });
{
Value x_86225 = add(X_86208, Value((num(w_86210) * 0.38))); double y_86226 = ((2.42 < (num(h4_86211) - 0.3)) ? 2.42 : 1.6);
{ double i_86227 = 0.0;
for (; (i_86227 < 5.0); (i_86227 = (i_86227 + 1.0))) {
{
double a2_86228 = (i_86227 * 1.2566);
(void)({ const Value t191333 = self; ({ const Value t191334[] = {add(x_86225, Value((std::cos(a2_86228) * 0.17))), Value((y_86226 + (std::sin(a2_86228) * 0.17))), Value(0.1), Value((num(d_86209) - 0.03)), ({ const Value t191335[] = {trim_86213, Value(1.15)}; call(G.dim8_3688, undefined, t191335, uint32_t(2)); })}; invoke(t191333, NM(267), SITE(125916), t191334, uint32_t(5)); }); });
}
} }
(void)({ const Value t191336 = self; ({ const Value t191337[] = {x_86225, Value(y_86226), Value(0.09), Value((num(d_86209) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t191336, NM(267), SITE(125917), t191337, uint32_t(5)); }); });
}
if (truthy(porch_86216)) {
{
for (Walk t191338(listed({Value(0.05), Value(0.5), Value(0.95)})); t191338.next();) { Value e_86229 = t191338.now();
(void)({ const Value t191339 = self; ({ const Value t191340[] = {add(X_86208, Value((num(w_86210) * num(e_86229)))), Value((num(d_86209) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t191341[] = {get(G.C2_3689, NM(788), SITE(125918)), Value(0.9)}; call(G.dim8_3688, undefined, t191341, uint32_t(2)); })}; invoke(t191339, NM(494), SITE(125919), t191340, uint32_t(6)); }); });
}
(void)({ const Value t191342 = self; ({ const Value t191343[] = {Value((num(X_86208) - 0.2)), add(add(X_86208, w_86210), Value(0.2)), Value((num(d_86209) - 2.2)), d_86209, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t191342, NM(450), SITE(125920), t191343, uint32_t(7)); }); });
{ double i_86230 = 0.0;
for (; ({ double t191345 = i_86230; (t191345 < (num(w_86210) / 0.5)); }); (i_86230 = (i_86230 + 1.0))) {
(void)({ const Value t191346 = self; ({ const Value t191347[] = {Value(({ double t191348 = (num(X_86208) - 0.15); (t191348 + (i_86230 * 0.5)); })), ({ Value t191349 = add(X_86208, Value(0.1)); add(t191349, Value((i_86230 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_86209) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t191346, NM(372), SITE(125921), t191347, uint32_t(6)); }); });
} }
(void)({ const Value t191350 = self; ({ const Value t191351[] = {add(X_86208, Value(0.2)), Value((num(add(X_86208, w_86210)) - 0.2)), Value((num(d_86209) - 1.6)), d_86209, Value(0.0), Value(0.3), ({ const Value t191352[] = {c2_86212, Value(0.8)}; call(G.dim8_3688, undefined, t191352, uint32_t(2)); })}; invoke(t191350, NM(84), SITE(125922), t191351, uint32_t(7)); }); });
}
}
if (truthy(tank3_86218)) {
{
(void)({ const Value t191353 = self; ({ const Value t191354[] = {Value((num(add(X_86208, w_86210)) - 1.5)), Value((num(add(X_86208, w_86210)) - 0.5)), add(d_86209, Value(2.0)), add(d_86209, Value(3.0)), h4_86211, add(h4_86211, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t191353, NM(84), SITE(125923), t191354, uint32_t(7)); }); });
}
}
if (truthy(line9_86217)) {
(void)({ const Value t191355 = self; ({ const Value t191356[] = {add(X_86208, Value(0.3)), Value((num(add(X_86208, w_86210)) - 1.9)), add(d_86209, Value(1.6)), add(h4_86211, Value(1.5)), h4_86211}; invoke(t191355, NM(3182), SITE(125924), t191356, uint32_t(5)); }); });
}
return undefined;
}
// up6 110418
double f14370(Value s2_87023, Value o_87024, Value sc_87012, Value out10_87015) { 
Value p_87025 = ({ const Value t193544 = sc_87012; ({ const Value t193545[] = {s2_87023, out10_87015}; invoke(t193544, NM(200), SITE(127028), t193545, uint32_t(2)); }); });
return (less(o_87024, add(get(p_87025, NM(1701), SITE(127031)), Value(0.05)), 1) ? ({ Value t193548 = ({ const Value t193546 = sc_87012; ({ const Value t193547[] = {p_87025, Value(1.0), o_87024, s2_87023}; invoke(t193546, NM(1206), SITE(127029), t193547, uint32_t(4)); }); }); (num(t193548) - num(get(p_87025, NM(227), SITE(127030)))); }) : 0.0);
}
Value w14370(const Call& c) { (void)c; const Value sc_87012 = c.fn->held_()[0]; const Value out10_87015 = c.fn->held_()[1]; return Value(f14370(c[0], c[1], sc_87012, out10_87015)); }
// r 110837
double f14399(double i_87111, Value p_87107) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t193733[] = {p_87107, Value(i_87111), Value(32.0)}; call(G.hash_260, undefined, t193733, uint32_t(3)); }))));
}
// closed 111087
Value w14431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87299 = c[0]; Value b_87300 = c[1]; 
return ({ const Value t194079 = ({ const Value t194078[] = {get(self, NM(4), SITE(127423)), a2_87299, b_87300}; call(G.locksNear_2947, undefined, t194078, uint32_t(3)); }); ({ const Value t194080[] = {Value(function(w14432, "", 1, {}, 2))}; invoke(t194079, NM(16), SITE(127424), t194080, uint32_t(1)); }); });
}
// function 111363
Value w14498(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_87604 = c.fn->held_()[0]; const Value h4_87586 = c.fn->held_()[1]; const Value F7_87591 = c.fn->held_()[2]; const Value side7_87612 = c.fn->held_()[3];  Value s2_87615 = c[0]; 
return ({ const Value t194701 = lats_87604; ({ const Value t194702[] = {Value(function(w14499, "", 1, {h4_87586, F7_87591, s2_87615, side7_87612, self}, 2))}; invoke(t194701, NM(16), SITE(127781), t194702, uint32_t(1)); }); });
}
// function 111697
Value w14574(const Call& c) { (void)c;   const Value h4_88064 = c.fn->held_()[0];  Value s2_88082 = c[0]; 
return Value((less(s2_88082, add(get(h4_88064, NM(134), SITE(128089)), Value(12.0)), 1) && less(s2_88082, Value((num(get(h4_88064, NM(135), SITE(128090))) - 12.0)), 0)));
}
// avenue 111762
Value w14612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// P16 111795
Value f14628(Value e_88276, double r_88277, double u_88278, Value pt_88264, Value f3_88272, Value o_88273) { 
Value p_88279 = ({ const Value t195438[] = {f3_88272, add(o_88273, Value(((std::sin(num(e_88276)) * r_88277) * 0.5))), Value(u_88278)}; call(pt_88264, undefined, t195438, uint32_t(3)); }); double d_88280 = (std::cos(num(e_88276)) * r_88277);
return listed({({ Value t195439 = element(p_88279, 0.0); add(t195439, Value((num(get(f3_88272, NM(153), SITE(128226))) * d_88280))); }), element(p_88279, 1.0), Value(({ Value t195440 = element(p_88279, 2.0); (num(t195440) - (num(get(f3_88272, NM(167), SITE(128227))) * d_88280)); }))});
}
// beside3 113102
Value w14734(const Call& c) { Globals& G = *now_; (void)c;     Value p_88809 = c[0]; Value l_88810 = c[1]; 
double g_88811 = 1000000000.0; double y02_88812 = 1000000000.0; double y12_88813 = (-1000000000.0);
for (Walk t196259(p_88809); t196259.next();) { Value q2_88814 = t196259.now();
{
(void)(y02_88812 = ({ double t196260 = y02_88812; Jmin(t196260, num(element(q2_88814, 1.0))); }));
(void)(y12_88813 = ({ double t196261 = y12_88813; Jmax(t196261, num(element(q2_88814, 1.0))); }));
}
}
{ double e_88815 = 0.0;
for (; (e_88815 < 4.0); (e_88815 = (e_88815 + 1.0))) {
{
Value s2_88816 = ({ const Value t196263[] = {p_88809, ({ const Value t196264[] = {({ const Value t196265[] = {element(l_88810, 1.0), element(l_88810, 3.0), Value((e_88815 / 3.0))}; call(G.mix3_257, undefined, t196265, uint32_t(3)); }), Value((y02_88812 + 0.01)), Value((y12_88813 - 0.01))}; call(G.clamp4_256, undefined, t196264, uint32_t(3)); })}; call(G.span5_3808, undefined, t196263, uint32_t(2)); });
if (truthy(s2_88816)) {
(void)(g_88811 = ({ double t196273 = g_88811; Jmin(t196273, ({ double t196272 = ({ double t196268 = ({ Value t196266 = element(s2_88816, 0.0); (num(t196266) - num(element(l_88810, 2.0))); }); Jmax(Jmax(0.0, t196268), ({ Value t196267 = element(l_88810, 0.0); (num(t196267) - num(element(s2_88816, 1.0))); })); }); Jhypot(t196272, ({ double t196271 = ({ double t196269 = y02_88812; (t196269 - num(element(l_88810, 3.0))); }); Jmax(Jmax(0.0, t196271), ({ Value t196270 = element(l_88810, 1.0); (num(t196270) - y12_88813); })); })); })); }));
}
}
} }
return Value(g_88811);
}
// puff 114082
Value w14795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88924 = c[0]; Value x_88925 = c[1]; Value y_88926 = c[2]; Value vx_88927 = c[3]; Value vy_88928 = c[4]; Value life_88929 = c[5]; Value t196454 = c[6]; if (t196454.undef()) t196454 = Value(1.0); Value size2_88930 = t196454; 
Value s2_88931 = get(self, NM(769), SITE(129156)); double i_88932 = (num(get(self, NM(2627), SITE(129157))) * 9.0);
(void)({ const double t196456 = ({ Value t196455 = add(get(self, NM(2627), SITE(129158)), Value(1.0)); Jmod(num(t196455), G.NS2_3877); }); set(self, NM(2627), Value(t196456), SITE(129159)); t196456; });
(void)({ const Value t196457 = x_88925; put(s2_88931, Value(i_88932), t196457); t196457; });
(void)({ const Value t196458 = y_88926; put(s2_88931, Value((i_88932 + 1.0)), t196458); t196458; });
(void)({ const Value t196459 = vx_88927; put(s2_88931, Value((i_88932 + 2.0)), t196459); t196459; });
(void)({ const Value t196460 = vy_88928; put(s2_88931, Value((i_88932 + 3.0)), t196460); t196460; });
(void)({ const Value t196461 = life_88929; put(s2_88931, Value((i_88932 + 4.0)), t196461); t196461; });
(void)({ const double t196462 = 0.0; put(s2_88931, Value((i_88932 + 5.0)), Value(t196462)); t196462; });
(void)({ const Value t196463 = type_88924; put(s2_88931, Value((i_88932 + 6.0)), t196463); t196463; });
(void)({ const Value t196464 = size2_88930; put(s2_88931, Value((i_88932 + 7.0)), t196464); t196464; });
(void)({ const double t196466 = ({ Value t196465 = call(G.rnd2_3873, undefined, nullptr, uint32_t(0)); (num(t196465) * G.TAU56_3868); }); put(s2_88931, Value((i_88932 + 8.0)), Value(t196466)); t196466; });
return undefined;
}
// function 114529
Value w14812(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_89041 = c.fn->held_()[0]; const Value l_89039 = c.fn->held_()[1];  Value q2_89046 = c[0]; Value i_89047 = c[1]; 
Value m3_89048 = ({ const Value t196881 = self; ({ const Value t196882[] = {q2_89046}; invoke(t196881, NM(516), SITE(129386), t196882, uint32_t(1)); }); }); bool moves_89049 = (less(m3_89048, Value(0.0), 1) && less(m3_89048, Value(G.WAY3_3905), 0));
double u_89050 = (1.0 - ({ Value t196886 = ({ const Value t196883[] = {m3_89048, Value(0.2), Value((G.OUT4_3899 - 0.5))}; call(G.ease_259, undefined, t196883, uint32_t(3)); }); (num(t196886) * (1.0 - num(({ const Value t196884[] = {m3_89048, Value((({ double t196885 = G.WAY3_3905; (t196885 - G.OUT4_3899); }) + 0.5)), Value((G.WAY3_3905 - 0.2))}; call(G.ease_259, undefined, t196884, uint32_t(3)); })))); })); Value sd_89051 = (less(m3_89048, Value((G.WAY3_3905 / 2.0)), 0) ? get(A3_89041, NM(139), SITE(129387)) : Value((-num(get(A3_89041, NM(139), SITE(129388)))))); Value so_89052 = (less(sd_89051, Value(0.0), 1) ? ({ double t196887 = G.ER_3897; add(Value(t196887), element(get(q2_89046, NM(78), SITE(129389)), 1.0)); }) : Value(({ double t196888 = G.EL_3896; (t196888 - num(element(get(q2_89046, NM(78), SITE(129390)), 1.0))); })));
(void)({ const Value t196889 = l_89039; ({ const Value t196890[] = {({ Obj* t196891 = object(8); copyInto(t196891, q2_89046); t196891->put(NM(50), ({ const Value t196892 = get(q2_89046, NM(50), SITE(129391)); !t196892.none() ? t196892 : i_89047; })); t196891->put(NM(122), ({ const Value t196893[] = {Value(({ double t196897 = ({ Value t196896 = ({ Value t196895 = get(self, NM(54), SITE(129392)); add(t196895, ({ const Value t196894 = get(q2_89046, NM(272), SITE(129393)); truthy(t196894) ? t196894 : Value(0.0); })); }); (num(t196896) - (num(i_89047) * 0.5)); }); (t196897 + (num(m3_89048) * 0.06)); })), ({ Value t196898 = get(self, NM(54), SITE(129394)); add(t196898, element(get(q2_89046, NM(78), SITE(129395)), 0.0)); }), Value(u_89050)}; call(G.mix3_257, undefined, t196893, uint32_t(3)); })); t196891->put(NM(150), ({ const Value t196899[] = {({ const Value t196900 = self; ({ const Value t196901[] = {q2_89046}; invoke(t196900, NM(2091), SITE(129396), t196901, uint32_t(1)); }); }), so_89052, Value(u_89050)}; call(G.mix3_257, undefined, t196899, uint32_t(3)); })); t196891->put(NM(1065), Value((-num(get(A3_89041, NM(139), SITE(129397)))))); t196891->put(NM(149), (moves_89049 ? Value((({ double t196903 = (num(m3_89048) * 2.0); (t196903 / num(({ const Value t196902[] = {get(q2_89046, NM(87), SITE(129398))}; call(G.stride_3906, undefined, t196902, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t196891->put(NM(367), Value((({ Value t196904 = get(q2_89046, NM(194), SITE(129399)); (num(t196904) * (1.0 + (0.35 * num(get(A3_89041, NM(1164), SITE(129400)))))); }) > 2.4))); t196891->put(NM(71), get(q2_89046, NM(3244), SITE(129401))); Value{t196891}; })}; invoke(t196889, NM(2), SITE(129402), t196890, uint32_t(1)); }); });
return undefined;
}
// levelOf 115593
Value w14842(const Call& c) { (void)c;     Value sc_89129 = c[0]; Value X_89130 = c[1]; 
const Value t197011 = listOf(({ const Value t197009 = get(sc_89129, NM(4), SITE(129503)); ({ const Value t197010[] = {X_89130}; invoke(t197009, NM(432), SITE(129504), t197010, uint32_t(1)); }); })); Value a2_89131 = element(t197011, 0.0); Value b_89132 = element(t197011, 1.0); Value R5_89133 = get(get(sc_89129, NM(79), SITE(129505)), NM(405), SITE(129506));
return ({ Value t197022 = ({ const Value t197019 = ({ const Value t197018 = ({ Value t197013; t197013 = ({ const Value t197014 = get(element(R5_89133, a2_89131), NM(453), SITE(129507)); if (t197014.none()) goto L197012; get(t197014, NM(454), SITE(129508)); }); L197012: t197013; }); truthy(t197018) ? t197018 : ({ Value t197016; t197016 = ({ const Value t197017 = get(element(R5_89133, b_89132), NM(453), SITE(129509)); if (t197017.none()) goto L197015; get(t197017, NM(454), SITE(129510)); }); L197015: t197016; }); }); truthy(t197019) ? t197019 : Value(0.0); }); add(t197022, Value(Jmax(0.0, (num(({ const Value t197020 = get(sc_89129, NM(4), SITE(129511)); ({ const Value t197021[] = {X_89130}; invoke(t197020, NM(42), SITE(129512), t197021, uint32_t(1)); }); })) - 5.5)))); });
}
// left_ 115882
Value w14868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89205 = c[0]; Value z_89206 = c[1]; 
Value h4_89207 = ({ const Value t197277 = self; ({ const Value t197278[] = {X_89205, z_89206, Value((-1.0)), (truthy(({ const bool t197290 = (less(z_89206, Value(57.0), 1) && less(z_89206, Value(83.0), 0)); !t197290 ? Value(t197290) : ({ const Value t197289[] = {get(self, NM(4), SITE(129741)), X_89205}; call(G.ditch_3967, undefined, t197289, uint32_t(2)); }); })) ? Value(({ Value t197286 = ({ const Value t197279 = self; ({ const Value t197280[] = {X_89205, z_89206}; invoke(t197279, NM(3254), SITE(129739), t197280, uint32_t(2)); }); }); Jmin(num(t197286), ({ Value t197285 = ({ const Value t197281[] = {self, X_89205}; call(G.levelOf_3968, undefined, t197281, uint32_t(2)); }); (num(t197285) - ({ double t197284 = (0.9 * num(({ const Value t197282[] = {z_89206, Value(57.0), Value(63.0)}; call(G.ease_259, undefined, t197282, uint32_t(3)); }))); (t197284 * (1.0 - num(({ const Value t197283[] = {z_89206, Value(74.0), Value(83.0)}; call(G.ease_259, undefined, t197283, uint32_t(3)); })))); })); })); })) : ({ const Value t197287 = self; ({ const Value t197288[] = {X_89205, z_89206}; invoke(t197287, NM(3254), SITE(129740), t197288, uint32_t(2)); }); }))}; invoke(t197277, NM(1022), SITE(129742), t197278, uint32_t(4)); }); });
return ((less(z_89206, Value(30.0), 1) && less(z_89206, Value(340.0), 0)) ? ({ Value t197294 = get(self, NM(4), SITE(129743)); double t197295 = (num(z_89206) - num(({ const Value t197291[] = {({ const Value t197292 = get(self, NM(4), SITE(129744)); ({ const Value t197293[] = {X_89205}; invoke(t197292, NM(154), SITE(129745), t197293, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t197291, uint32_t(1)); }))); f4054(t197294, X_89205, Value(t197295), (less(z_89206, Value(230.0), 0) ? f4038(get(self, NM(4), SITE(129746)), X_89205, z_89206, h4_89207) : h4_89207), Value((-1.0))); }) : h4_89207);
}
// span7 116436
Value w14957(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_89708 = c.fn->held_()[0]; const Value w_89695 = c.fn->held_()[1]; const Value fine_89694 = c.fn->held_()[2]; const Value D10_89693 = c.fn->held_()[3]; const Value side7_89760 = c.fn->held_()[4]; const Value lines5_89723 = c.fn->held_()[5]; const Value at15_89722 = c.fn->held_()[6]; const Value k_89690 = c.fn->held_()[7]; const Value seen2_89724 = c.fn->held_()[8]; const Value oy_89700 = c.fn->held_()[9];  Value p_89768 = c[0]; 
Value l_89769 = Value(array()); Value cut3_89770 = (truthy(M7_89708) ? null : ({ const Value t198648[] = {w_89695, get(p_89768, NM(78), SITE(130850))}; call(G.front4_3654, undefined, t198648, uint32_t(2)); })); Value dale_89771 = ({ const Value t198649[] = {w_89695, get(p_89768, NM(78), SITE(130851))}; call(G.at9_3552, undefined, t198649, uint32_t(2)); }); Value Q6_89772 = (truthy(fine_89694) ? ({ const Value t198650 = self; ({ const Value t198651[] = {get(p_89768, NM(78), SITE(130852)), D10_89693}; invoke(t198650, NM(3283), SITE(130853), t198651, uint32_t(2)); }); }) : null);
double j__89773 = 0.0;
for (Walk t198652(D10_89693); t198652.next();) { Value d0_89775 = t198652.now();
{
Value d_89776 = ((equal(d0_89775, Value(1.7)) && !equal(cut3_89770, null)) ? ({ const Value t198653[] = {cut3_89770}; call(G.wing_3653, undefined, t198653, uint32_t(1)); }) : d0_89775);
Value e_89777 = (less(side7_89760, Value(0.0), 0) ? get(p_89768, NM(1700), SITE(130854)) : get(p_89768, NM(1701), SITE(130855))); Value z_89778 = ({ const Value t198654 = self; ({ const Value t198655[] = {p_89768, Value((num(side7_89760) * num(add(e_89777, d_89776))))}; invoke(t198654, NM(1709), SITE(130856), t198655, uint32_t(2)); }); });
Value h4_89779 = (truthy(({ const bool t198659 = (less(d_89776, Value(0.6), 0) && !truthy(dale_89771)); !t198659 ? Value(t198659) : ({ const Value t198658 = M7_89708; truthy(t198658) ? t198658 : Value(!truthy(get(p_89768, NM(1712), SITE(130859)))); }); })) ? Value((num(get(p_89768, NM(227), SITE(130857))) - 0.02)) : ({ const Value t198656 = self; ({ const Value t198657[] = {Q6_89772, side7_89760, Value(j__89773), p_89768, add(e_89777, d_89776), z_89778}; invoke(t198656, NM(699), SITE(130858), t198657, uint32_t(6)); }); })); Value wet7_89780 = null;
(j__89773 = (j__89773 + 1.0));
if (({ Value t198660 = h4_89779; less(t198660, Value((num(get(p_89768, NM(227), SITE(130860))) - 890.0)), 0); })) {
(void)(h4_89779 = Value((num(get(p_89768, NM(227), SITE(130861))) - 890.0)));
}
if (less(side7_89760, Value(0.0), 0)) {
{
(void)(wet7_89780 = ({ const Value t198661 = self; ({ const Value t198662[] = {get(p_89768, NM(78), SITE(130862)), z_89778, h4_89779, Value(true)}; invoke(t198661, NM(1511), SITE(130863), t198662, uint32_t(4)); }); }));
if (truthy(({ const bool t198664 = (!equal(wet7_89780, null) && less(z_89778, Value(90.0), 0)); !t198664 ? Value(t198664) : ({ const Value t198663[] = {w_89695, get(p_89768, NM(78), SITE(130864))}; call(G.ditch_3967, undefined, t198663, uint32_t(2)); }); }))) {
(void)(wet7_89780 = null);
}
if (!equal(wet7_89780, null)) {
(void)(h4_89779 = wet7_89780);
}
}
} else {
if ((!truthy(M7_89708) && less(({ const Value t198665 = get(self, NM(79), SITE(130865)); ({ const Value t198666[] = {get(p_89768, NM(78), SITE(130866)), z_89778, Value(1.0)}; invoke(t198665, NM(338), SITE(130867), t198666, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_89780 = ({ const Value t198667 = self; ({ const Value t198668[] = {get(p_89768, NM(78), SITE(130868)), z_89778, h4_89779, Value(true)}; invoke(t198667, NM(1511), SITE(130869), t198668, uint32_t(4)); }); }));
if (!equal(wet7_89780, null)) {
(void)(h4_89779 = wet7_89780);
}
}
}
}
if (truthy(({ const Value t198669 = get(p_89768, NM(1712), SITE(130870)); !truthy(t198669) ? t198669 : M7_89708; }))) {
{
(void)(h4_89779 = ({ const Value t198670 = get(self, NM(356), SITE(130871)); ({ const Value t198671[] = {M7_89708, p_89768, z_89778, d_89776, h4_89779}; invoke(t198670, NM(1388), SITE(130872), t198671, uint32_t(5)); }); }));
(void)(wet7_89780 = null);
}
} else {
if (truthy(({ const Value t198672 = get(p_89768, NM(1712), SITE(130873)); !truthy(t198672) ? t198672 : Value(less(d_89776, Value(60.0), 0)); }))) {
(void)(wet7_89780 = null);
} else {
if (truthy(({ const Value t198673 = M7_89708; !truthy(t198673) ? t198673 : Value(less(d_89776, Value(0.4), 1)); }))) {
{
(void)(h4_89779 = ({ const Value t198674 = get(self, NM(356), SITE(130874)); ({ const Value t198675[] = {M7_89708, p_89768, d_89776, h4_89779}; invoke(t198674, NM(413), SITE(130875), t198675, uint32_t(4)); }); }));
for (Walk t198676(get(M7_89708, NM(3212), SITE(130876))); t198676.next();) { Value q2_89784 = t198676.now();
if (({ double t198680 = ({ double t198679 = ({ Value t198677 = get(p_89768, NM(78), SITE(130877)); (num(t198677) - num(get(q2_89784, NM(617), SITE(130878)))); }); Jhypot(t198679, ({ Value t198678 = (less(side7_89760, Value(0.0), 0) ? z_89778 : Value((63.7 - num(z_89778)))); (num(t198678) - num(get(q2_89784, NM(1661), SITE(130879)))); })); }); (t198680 < (num(get(q2_89784, NM(129), SITE(130880))) - 5.0)); })) {
(void)(h4_89779 = Value((({ Value t198681 = h4_89779; Jmin(num(t198681), num(get(p_89768, NM(227), SITE(130881)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_89781 = ((((equal(wet7_89780, null) && !truthy(get(w_89695, NM(131), SITE(130889)))) && less(z_89778, Value(78.0), 1)) && !(less(side7_89760, Value(0.0), 0) && !equal(({ const Value t198688 = self; ({ const Value t198689[] = {get(p_89768, NM(78), SITE(130890)), z_89778, h4_89779}; invoke(t198688, NM(1511), SITE(130891), t198689, uint32_t(3)); }); }), null))) ? ({ Value t198687 = ({ const Value t198682 = self; ({ const Value t198683[] = {get(p_89768, NM(78), SITE(130882)), z_89778, h4_89779, side7_89760}; invoke(t198682, NM(1047), SITE(130883), t198683, uint32_t(4)); }); }); (num(t198687) * (less(side7_89760, Value(0.0), 0) ? ({ double t198686 = f14956(get(p_89768, NM(78), SITE(130884)), z_89778, seen2_89724); (t198686 * num((truthy(lengthOf(lines5_89723, SITE(130888))) ? ({ const Value t198684 = get(self, NM(629), SITE(130885)); ({ const Value t198685[] = {lines5_89723, get(p_89768, NM(78), SITE(130886)), z_89778}; invoke(t198684, NM(310), SITE(130887), t198685, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_89781 > 0.0) && !truthy(M7_89708))) {
(void)(wo2_89781 = ({ double t198696 = wo2_89781; (t198696 * (1.0 - num(({ const Value t198690[] = {Value(({ Value t198695 = ({ const Value t198691 = get(self, NM(79), SITE(130892)); ({ const Value t198692[] = {Value((num(get(p_89768, NM(78), SITE(130893))) - 9.0)), z_89778, side7_89760}; invoke(t198691, NM(338), SITE(130894), t198692, uint32_t(3)); }); }); Jmax(num(t198695), num(({ const Value t198693 = get(self, NM(79), SITE(130895)); ({ const Value t198694[] = {add(get(p_89768, NM(78), SITE(130896)), Value(9.0)), z_89778, side7_89760}; invoke(t198693, NM(338), SITE(130897), t198694, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_259, undefined, t198690, uint32_t(3)); })))); }));
}
if ((wo2_89781 > 0.0)) {
(void)(h4_89779 = ({ Value t198699 = h4_89779; add(t198699, Value(({ double t198698 = wo2_89781; (t198698 * (6.5 + (7.0 * num(({ const Value t198697[] = {get(w_89695, NM(144), SITE(130898)), Value(78.0), Value(Jround(num(get(p_89768, NM(78), SITE(130899))))), Value(double(i32(num(z_89778)) | i32(0.0)))}; call(G.hash_260, undefined, t198697, uint32_t(4)); }))))); }))); }));
}
Value G17_89782 = ((equal(D10_89693, G.DALED_3986) && less(d_89776, Value(420.0), 0)) ? ({ const Value t198700 = self; ({ const Value t198701[] = {Q6_89772, side7_89760, Value((j__89773 - 1.0)), get(p_89768, NM(78), SITE(130900)), z_89778, d_89776}; invoke(t198700, NM(993), SITE(130901), t198701, uint32_t(6)); }); }) : null); Value v_89783 = (truthy(G17_89782) ? element(G17_89782, 0.0) : (equal(D10_89693, G.DALED_3986) ? ({ const Value t198702 = get(self, NM(79), SITE(130902)); ({ const Value t198703[] = {get(p_89768, NM(78), SITE(130903)), z_89778, side7_89760}; invoke(t198702, NM(338), SITE(130904), t198703, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t198704 = l_89769; ({ const Value t198705[] = {made(SHAPE(2078), {({ double t198706 = (num(side7_89760) * num(add(e_89777, d_89776))); f14952(p_89768, Value(t198706), h4_89779, oy_89700); }), h4_89779, wet7_89780, z_89778, d_89776, get(p_89768, NM(78), SITE(130905)), Value(wo2_89781), v_89783, (truthy(G17_89782) ? element(G17_89782, 5.0) : Value(0.0)), G17_89782})}; invoke(t198704, NM(2), SITE(130906), t198705, uint32_t(1)); }); });
if ((equal(d0_89775, Value(1.7)) && !equal(cut3_89770, null))) {
{
Value q2_89785 = element(l_89769, (num(lengthOf(l_89769, SITE(130907))) - 1.0));
(void)({ const Value t198709 = ({ Obj* t198707 = object(3); copyInto(t198707, q2_89785); t198707->put(NM(209), Value((num(get(p_89768, NM(227), SITE(130908))) - 0.04))); t198707->put(NM(259), ({ double t198708 = (num(side7_89760) * num(add(e_89777, d_89776))); f14952(p_89768, Value(t198708), Value((num(get(p_89768, NM(227), SITE(130909))) - 0.04)), oy_89700); })); Value{t198707}; }); set(q2_89785, NM(484), t198709, SITE(130910)); t198709; });
}
}
}
}
Value m__89774 = (equal(D10_89693, G.DALED_3986) ? ({ const Value t198710 = self; ({ const Value t198711[] = {get(p_89768, NM(78), SITE(130911)), k_89690}; invoke(t198710, NM(1908), SITE(130912), t198711, uint32_t(2)); }); }) : Value(0.0));
if (less(m__89774, Value(0.0), 1)) {
{
{ double j_89786 = 0.0;
for (; ({ double t198713 = j_89786; less(Value(t198713), lengthOf(D10_89693, SITE(130913)), 0); }); (j_89786 = (j_89786 + 1.0))) {
if (truthy(({ Value t198714 = G.MORE_3987; element(t198714, j_89786); }))) {
{
const Value t198716 = listOf(({ Value t198715 = G.MORE_3987; element(t198715, j_89786); })); Value i0_89787 = element(t198716, 0.0); Value i1_89788 = element(t198716, 1.0); Value u_89789 = element(t198716, 2.0); Value a2_89790 = element(l_89769, i0_89787); Value b_89791 = element(l_89769, i1_89788); Value q2_89792 = element(l_89769, j_89786);
if ((less(m__89774, Value(1.0), 0) && ((!equal(get(q2_89792, NM(525), SITE(130914)), null) || !equal(get(a2_89790, NM(525), SITE(130915)), null)) || !equal(get(b_89791, NM(525), SITE(130916)), null)))) {
continue;
}
(void)({ const Value t198719 = ({ const Value t198717[] = {get(q2_89792, NM(209), SITE(130917)), ({ const Value t198718[] = {get(a2_89790, NM(209), SITE(130918)), get(b_89791, NM(209), SITE(130919)), u_89789}; call(G.mix3_257, undefined, t198718, uint32_t(3)); }), m__89774}; call(G.mix3_257, undefined, t198717, uint32_t(3)); }); set(q2_89792, NM(209), t198719, SITE(130920)); t198719; });
(void)({ const Value t198722 = ({ const Value t198720 = get(q2_89792, NM(259), SITE(130921)); ({ const Value t198721[] = {Value(function(w14958, "", 2, {a2_89790, b_89791, u_89789, m__89774}, 2))}; invoke(t198720, NM(16), SITE(130922), t198721, uint32_t(1)); }); }); set(q2_89792, NM(259), t198722, SITE(130923)); t198722; });
(void)({ const Value t198725 = ({ const Value t198723[] = {get(q2_89792, NM(620), SITE(130924)), ({ const Value t198724[] = {get(a2_89790, NM(620), SITE(130925)), get(b_89791, NM(620), SITE(130926)), u_89789}; call(G.mix3_257, undefined, t198724, uint32_t(3)); }), m__89774}; call(G.mix3_257, undefined, t198723, uint32_t(3)); }); set(q2_89792, NM(620), t198725, SITE(130927)); t198725; });
if (equal(m__89774, Value(1.0))) {
(void)({ const Value t198726 = ((equal(get(a2_89790, NM(525), SITE(130929)), null) || equal(get(b_89791, NM(525), SITE(130930)), null)) ? null : get(a2_89790, NM(525), SITE(130928))); set(q2_89792, NM(525), t198726, SITE(130931)); t198726; });
}
}
}
} }
}
}
(void)({ Value t198728 = (less(side7_89760, Value(0.0), 0) ? TX(6948) : TX(9011)); ({ const Value t198727 = get(element(l_89769, 0.0), NM(209), SITE(130932)); put(p_89768, t198728, t198727); t198727; }); });
(void)({ Value t198730 = (less(side7_89760, Value(0.0), 0) ? TX(9012) : TX(9013)); ({ const bool t198729 = !equal(get(element(l_89769, 0.0), NM(525), SITE(130933)), null); put(p_89768, t198730, Value(t198729)); t198729; }); });
return l_89769;
}
// function 116691
Value w14994(const Call& c) { (void)c;   const Value X2_89957 = c.fn->held_()[0]; const Value r_89958 = c.fn->held_()[1];  Value q2_89960 = c[0]; 
return Value((less(X2_89957, Value((num(get(q2_89960, NM(78), SITE(131047))) - num(r_89958))), 1) && less(X2_89957, add(get(q2_89960, NM(76), SITE(131048)), r_89958), 0)));
}
// up 117032
Value w15066(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90264 = c.fn->held_()[0];  Value X_90270 = c[0]; 
return ({ const Value t199488[] = {Value((16.0 - std::fabs((num(X_90270) - num(s2_90264))))), Value(0.0), Value(7.0)}; call(G.ease_259, undefined, t199488, uint32_t(3)); });
}
// X_ 117124
double f15083(double i_90380, Value slot_90381) { 
return ((i_90380 + 0.3) * num(slot_90381));
}
// function 117926
Value w15189(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91188 = c[0]; 
return (truthy(({ const Value t201173 = self; ({ const Value t201174[] = {k_91188}; invoke(t201173, NM(1960), SITE(133414), t201174, uint32_t(1)); }); })) ? ({ const Value t201169 = self; ({ const Value t201170[] = {k_91188, Value(G.PIECE_3969), Value(10.0), ({ const Value t201171 = self; ({ const Value t201172[] = {k_91188}; invoke(t201171, NM(3268), SITE(133412), t201172, uint32_t(1)); }); }), Value(true)}; invoke(t201169, NM(3305), SITE(133413), t201170, uint32_t(5)); }); }) : null);
}
// function 118518
Value w15252(const Call& c) { (void)c;     Value __91480 = c[0]; Value i_91481 = c[1]; 
return Value(!truthy(double(i32(num(i_91481)) & i32(1.0))));
}
// function 118518
Value w15253(const Call& c) { (void)c;     Value __91482 = c[0]; Value i_91483 = c[1]; 
return Value(double(i32(num(i_91483)) & i32(1.0)));
}
// I 119776
Value w15279(const Call& c) { (void)c;     Value a2_91576 = c[0]; Value b_91577 = c[1]; Value t_91578 = c[2]; 
return add(a2_91576, Value(((num(b_91577) - num(a2_91576)) * num(t_91578))));
}
// pane5 120536
Value w15346(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91764 = c[0]; Value d_91765 = c[1]; Value y02_91766 = c[2]; Value y12_91767 = c[3]; Value t202884 = c[4]; if (t202884.undef()) t202884 = Value(1.2); Value f3_91768 = t202884; 
(void)({ const Value t202885 = P16_91764; ({ const Value t202886[] = {d_91765, Value((2.0 * num(f3_91768))), TX(260), Value(1.0)}; invoke(t202885, NM(574), SITE(134630), t202886, uint32_t(4)); }); });
(void)({ const Value t202887 = P16_91764; ({ const Value t202888[] = {d_91765, y02_91766, y12_91767, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_4054})})}; invoke(t202887, NM(1871), SITE(134631), t202888, uint32_t(4)); }); });
return undefined;
}
// back 120755
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91817 = c[0]; 
(void)({ const Value t203077 = P16_91817; ({ const Value t203078[] = {({ const Value t203079[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx2_4044, undefined, t203079, uint32_t(5)); }), Value(0.6), TX(2620), Value(0.5)}; invoke(t203077, NM(210), SITE(134683), t203078, uint32_t(4)); }); });
(void)({ const Value t203080[] = {P16_91817, ({ const Value t203081[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx2_4044, undefined, t203081, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one6_4087, undefined, t203080, uint32_t(5)); });
(void)({ const Value t203082 = P16_91817; ({ const Value t203083[] = {({ const Value t203084[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx2_4044, undefined, t203084, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t203082, NM(208), SITE(134684), t203083, uint32_t(3)); }); });
(void)({ const Value t203085 = P16_91817; ({ const Value t203086[] = {TX(9097), Value(0.5), TX(260), Value(0.3)}; invoke(t203085, NM(210), SITE(134685), t203086, uint32_t(4)); }); });
(void)({ const Value t203087 = P16_91817; ({ const Value t203088[] = {({ const Value t203089[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx2_4044, undefined, t203089, uint32_t(5)); }), Value(0.8), TX(2620), Value(0.7)}; invoke(t203087, NM(210), SITE(134686), t203088, uint32_t(4)); }); });
(void)({ const Value t203090 = P16_91817; ({ const Value t203091[] = {({ const Value t203092[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx2_4044, undefined, t203092, uint32_t(5)); }), TX(2598)}; invoke(t203090, NM(208), SITE(134687), t203091, uint32_t(2)); }); });
(void)({ const Value t203093[] = {P16_91817, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_4088, undefined, t203093, uint32_t(6)); });
for (Walk t203094(listed({Value(146.0), Value(164.0)})); t203094.next();) { Value y_91818 = t203094.now();
{
(void)({ const Value t203095 = P16_91817; ({ const Value t203096[] = {glue({TX(9098), y_91818, TX(9099), y_91818}), Value(2.4), TX(2636), Value(1.0)}; invoke(t203095, NM(210), SITE(134688), t203096, uint32_t(4)); }); });
(void)({ const Value t203097 = P16_91817; ({ const Value t203098[] = {glue({TX(9098), Value((num(y_91818) - 1.0)), TX(9099), Value((num(y_91818) - 1.0))}), Value(0.5), TX(260), Value(0.4)}; invoke(t203097, NM(210), SITE(134689), t203098, uint32_t(4)); }); });
}
}
(void)({ const Value t203099[] = {P16_91817, Value(48.0), Value(74.0), TX(2620), Value(114.0), Value(104.0)}; call(G.bump2_7278, undefined, t203099, uint32_t(6)); });
for (Walk t203100(listed({listed({TX(1954), Value(103.0)}), listed({TX(47), Value(92.0)}), listed({TX(2612), Value(81.0)})})); t203100.next();) { const Value t203101 = listOf(t203100.now()); Value k_91819 = element(t203101, 0.0); Value y_91820 = element(t203101, 1.0);
(void)({ const Value t203102 = P16_91817; ({ const Value t203103[] = {k_91819, ({ const Value t203104[] = {Value(103.0), y_91820, Value(4.6)}; call(G.ov2_4045, undefined, t203104, uint32_t(3)); })}; invoke(t203102, NM(292), SITE(134690), t203103, uint32_t(2)); }); });
}
for (Walk t203105(listed({Value(103.0), Value(92.0), Value(81.0)})); t203105.next();) { Value y_91821 = t203105.now();
(void)({ const Value t203106 = P16_91817; ({ const Value t203107[] = {({ const Value t203108[] = {Value(103.0), y_91821, Value(5.4)}; call(G.ov2_4045, undefined, t203108, uint32_t(3)); }), Value(0.9), TX(2598), Value(0.9)}; invoke(t203106, NM(574), SITE(134691), t203107, uint32_t(4)); }); });
}
(void)({ const Value t203109[] = {P16_91817, Value(62.0), TX(2614)}; call(G.plate5_7279, undefined, t203109, uint32_t(3)); });
(void)({ const Value t203110 = P16_91817; ({ const Value t203111[] = {({ const Value t203112[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx2_4044, undefined, t203112, uint32_t(5)); }), TX(9022)}; invoke(t203110, NM(135), SITE(134692), t203111, uint32_t(2)); }); });
(void)({ const Value t203113 = P16_91817; ({ const Value t203114[] = {TX(379), ({ const Value t203115[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx2_4044, undefined, t203115, uint32_t(5)); })}; invoke(t203113, NM(292), SITE(134693), t203114, uint32_t(2)); }); });
(void)({ const Value t203116 = P16_91817; ({ const Value t203117[] = {({ const Value t203118[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx2_4044, undefined, t203118, uint32_t(5)); }), TX(46)}; invoke(t203116, NM(135), SITE(134694), t203117, uint32_t(2)); }); });
(void)({ const Value t203119[] = {P16_91817, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe2_4059, undefined, t203119, uint32_t(4)); });
return undefined;
}
// face 121211
Value w15389(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91890 = c[0]; 
(void)({ const Value t203660 = P16_91890; ({ const Value t203661[] = {({ const Value t203662[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx2_4044, undefined, t203662, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203660, NM(208), SITE(134841), t203661, uint32_t(3)); }); });
return undefined;
}
// first 122671
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92135 = c[0]; Value back5_92136 = c[1]; 
if (!truthy(back5_92136)) {
{
Value v_92137 = ({ const Value t205111[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_4043, undefined, t205111, uint32_t(6)); });
(void)({ const Value t205112 = P16_92135; ({ const Value t205113[] = {v_92137, TX(380)}; invoke(t205112, NM(208), SITE(135267), t205113, uint32_t(2)); }); });
(void)({ const Value t205114 = P16_92135; ({ const Value t205115[] = {v_92137, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.3), TX(281), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.25)}), listed({Value(0.75), TX(281), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.1)})})}; invoke(t205114, NM(271), SITE(135268), t205115, uint32_t(4)); }); });
(void)({ const Value t205116 = P16_92135; ({ const Value t205117[] = {v_92137, Value(0.8), TX(260), Value(0.6)}; invoke(t205116, NM(210), SITE(135269), t205117, uint32_t(4)); }); });
}
}
return undefined;
}
// front 126740
Value w15731(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93060 = c[0]; 
Value B13_93061 = ({ const Value t211593[] = {G.S42_4192, TX(10178)}; call(G.hull4_4177, undefined, t211593, uint32_t(2)); });
(void)({ const Value t211594 = P16_93060; ({ const Value t211595[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t211594, NM(723), SITE(137508), t211595, uint32_t(3)); }); });
(void)({ const Value t211596 = P16_93060; ({ const Value t211597[] = {({ const Value t211598[] = {TX(10179)}; call(G.m_4176, undefined, t211598, uint32_t(1)); }), TX(260)}; invoke(t211596, NM(208), SITE(137509), t211597, uint32_t(2)); }); });
(void)({ const Value t211599 = P16_93060; ({ const Value t211600[] = {B13_93061}; invoke(t211599, NM(208), SITE(137510), t211600, uint32_t(1)); }); });
(void)({ const Value t211601[] = {P16_93060, B13_93061, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round12_4180, undefined, t211601, uint32_t(6)); });
(void)({ const Value t211602 = P16_93060; ({ const Value t211603[] = {({ const Value t211604[] = {TX(10180)}; call(G.s_4175, undefined, t211604, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t211602, NM(574), SITE(137511), t211603, uint32_t(4)); }); });
(void)({ const Value t211605 = P16_93060; ({ const Value t211606[] = {({ const Value t211607[] = {TX(10181)}; call(G.m_4176, undefined, t211607, uint32_t(1)); }), TX(260)}; invoke(t211605, NM(208), SITE(137512), t211606, uint32_t(2)); }); });
(void)({ const Value t211608 = P16_93060; ({ const Value t211609[] = {({ const Value t211610[] = {TX(10182)}; call(G.m_4176, undefined, t211610, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t211608, NM(271), SITE(137513), t211609, uint32_t(4)); }); });
(void)({ const Value t211611 = P16_93060; ({ const Value t211612[] = {({ const Value t211613[] = {TX(10183)}; call(G.s_4175, undefined, t211613, uint32_t(1)); }), Value(0.7), TX(260), Value(1.0)}; invoke(t211611, NM(210), SITE(137514), t211612, uint32_t(4)); }); });
(void)({ const Value t211614 = P16_93060; ({ const Value t211615[] = {({ const Value t211616[] = {TX(10184)}; call(G.s_4175, undefined, t211616, uint32_t(1)); }), Value(0.8), TX(260), Value(1.0)}; invoke(t211614, NM(210), SITE(137515), t211615, uint32_t(4)); }); });
(void)({ const Value t211617 = P16_93060; ({ const Value t211618[] = {({ const Value t211619[] = {TX(10185)}; call(G.s_4175, undefined, t211619, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t211617, NM(574), SITE(137516), t211618, uint32_t(4)); }); });
Value R5_93062 = ({ const Value t211620[] = {TX(10186)}; call(G.s_4175, undefined, t211620, uint32_t(1)); });
(void)({ const Value t211621 = P16_93060; ({ const Value t211622[] = {({ const Value t211623[] = {TX(10187)}; call(G.s_4175, undefined, t211623, uint32_t(1)); }), Value(1.4), TX(373), Value(1.0)}; invoke(t211621, NM(574), SITE(137517), t211622, uint32_t(4)); }); });
(void)({ const Value t211624 = P16_93060; ({ const Value t211625[] = {R5_93062}; invoke(t211624, NM(135), SITE(137518), t211625, uint32_t(1)); }); });
(void)({ const Value t211626 = P16_93060; ({ const Value t211627[] = {R5_93062, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1867), Value(0.55)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t211626, NM(1871), SITE(137519), t211627, uint32_t(4)); }); });
(void)({ const Value t211628 = P16_93060; ({ const Value t211629[] = {R5_93062, Value(0.35), TX(2593), Value(0.6)}; invoke(t211628, NM(574), SITE(137520), t211629, uint32_t(4)); }); });
Value K_93063 = ({ const Value t211630[] = {TX(10188)}; call(G.m_4176, undefined, t211630, uint32_t(1)); });
(void)({ const Value t211631 = P16_93060; ({ const Value t211632[] = {K_93063, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.35), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.36)})})}; invoke(t211631, NM(271), SITE(137521), t211632, uint32_t(4)); }); });
(void)({ const Value t211633 = P16_93060; ({ const Value t211634[] = {({ const Value t211635[] = {TX(10189)}; call(G.s_4175, undefined, t211635, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.04)}), listed({Value(0.6), TX(373), Value(0.34)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t211633, NM(1871), SITE(137522), t211634, uint32_t(4)); }); });
(void)({ const Value t211636 = P16_93060; ({ const Value t211637[] = {({ const Value t211638[] = {TX(10190)}; call(G.s_4175, undefined, t211638, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.4)}; invoke(t211636, NM(574), SITE(137523), t211637, uint32_t(4)); }); });
(void)({ const Value t211639 = P16_93060; ({ const Value t211640[] = {({ const Value t211641[] = {TX(10191)}; call(G.s_4175, undefined, t211641, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.8)}; invoke(t211639, NM(210), SITE(137524), t211640, uint32_t(4)); }); });
(void)({ const Value t211642 = P16_93060; ({ const Value t211643[] = {TX(10192), Value(0.45), TX(2593), Value(0.75)}; invoke(t211642, NM(574), SITE(137525), t211643, uint32_t(4)); }); });
(void)({ const Value t211644 = P16_93060; ({ const Value t211645[] = {({ const Value t211646[] = {TX(10193)}; call(G.s_4175, undefined, t211646, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t211644, NM(574), SITE(137526), t211645, uint32_t(4)); }); });
(void)({ const Value t211647 = P16_93060; ({ const Value t211648[] = {({ const Value t211649[] = {TX(10194)}; call(G.s_4175, undefined, t211649, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t211647, NM(1871), SITE(137527), t211648, uint32_t(4)); }); });
(void)({ const Value t211650 = P16_93060; ({ const Value t211651[] = {({ const Value t211652[] = {TX(10195)}; call(G.m_4176, undefined, t211652, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.02)})})}; invoke(t211650, NM(271), SITE(137528), t211651, uint32_t(4)); }); });
Value A3_93064 = ({ const Value t211653[] = {TX(10196)}; call(G.s_4175, undefined, t211653, uint32_t(1)); });
(void)({ const Value t211654 = P16_93060; ({ const Value t211655[] = {A3_93064, TX(260)}; invoke(t211654, NM(135), SITE(137529), t211655, uint32_t(2)); }); });
(void)({ const Value t211656 = P16_93060; ({ const Value t211657[] = {A3_93064, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t211656, NM(1871), SITE(137530), t211657, uint32_t(4)); }); });
(void)({ const Value t211658 = P16_93060; ({ const Value t211659[] = {A3_93064, Value(0.4), TX(2593), Value(0.7)}; invoke(t211658, NM(574), SITE(137531), t211659, uint32_t(4)); }); });
Value L3_93065 = ({ const Value t211660[] = {TX(10197)}; call(G.s_4175, undefined, t211660, uint32_t(1)); });
(void)({ const Value t211661 = P16_93060; ({ const Value t211662[] = {L3_93065, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t211661, NM(135), SITE(137532), t211662, uint32_t(2)); }); });
(void)({ const Value t211663 = P16_93060; ({ const Value t211664[] = {L3_93065, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t211663, NM(1871), SITE(137533), t211664, uint32_t(4)); }); });
(void)({ const Value t211665 = P16_93060; ({ const Value t211666[] = {({ const Value t211667[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4178, undefined, t211667, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t211665, NM(135), SITE(137534), t211666, uint32_t(2)); }); });
(void)({ const Value t211668 = P16_93060; ({ const Value t211669[] = {TX(230), ({ const Value t211670[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4178, undefined, t211670, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t211668, NM(292), SITE(137535), t211669, uint32_t(3)); }); });
(void)({ const Value t211671 = P16_93060; ({ const Value t211672[] = {({ const Value t211673[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4178, undefined, t211673, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t211671, NM(574), SITE(137536), t211672, uint32_t(4)); }); });
{ double q2_93071 = 0.0;
for (; (q2_93071 < 3.0); (q2_93071 = (q2_93071 + 1.0))) {
(void)({ const Value t211675 = P16_93060; ({ const Value t211676[] = {({ const Value t211677[] = {Value((80.6 + (q2_93071 * 0.5))), Value((75.4 - (q2_93071 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_4179, undefined, t211677, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t211675, NM(135), SITE(137537), t211676, uint32_t(2)); }); });
} }
(void)({ const Value t211678 = P16_93060; ({ const Value t211679[] = {TX(1954), ({ const Value t211680[] = {TX(10198)}; call(G.s_4175, undefined, t211680, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t211678, NM(292), SITE(137538), t211679, uint32_t(3)); }); });
(void)({ const Value t211681 = P16_93060; ({ const Value t211682[] = {TX(9024), ({ const Value t211683[] = {TX(10199)}; call(G.s_4175, undefined, t211683, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t211681, NM(292), SITE(137539), t211682, uint32_t(3)); }); });
(void)({ const Value t211684 = P16_93060; ({ const Value t211685[] = {L3_93065, Value(0.5), TX(2593), Value(0.9)}; invoke(t211684, NM(574), SITE(137540), t211685, uint32_t(4)); }); });
Value M7_93066 = ({ const Value t211686[] = {TX(10200)}; call(G.m_4176, undefined, t211686, uint32_t(1)); });
(void)({ const Value t211687 = P16_93060; ({ const Value t211688[] = {M7_93066, TX(260)}; invoke(t211687, NM(208), SITE(137541), t211688, uint32_t(2)); }); });
(void)({ const Value t211689 = P16_93060; ({ const Value t211690[] = {M7_93066, Value(0.5), TX(2593), Value(0.8)}; invoke(t211689, NM(210), SITE(137542), t211690, uint32_t(4)); }); });
Value N8_93067 = ({ const Value t211691[] = {TX(10201)}; call(G.m_4176, undefined, t211691, uint32_t(1)); });
(void)({ const Value t211692 = P16_93060; ({ const Value t211693[] = {N8_93067, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t211692, NM(208), SITE(137543), t211693, uint32_t(2)); }); });
{ double y_93072 = 26.2; double q2_93073 = 0.0;
for (; (y_93072 < 47.4); (void)(y_93072 = (y_93072 + 1.2)), (q2_93073 = (q2_93073 + 1.0))) {
{ double x_93074 = (Jmod(q2_93073, 2.0) * 1.1);
for (; (x_93074 < 60.0); (void)(x_93074 = (x_93074 + 2.2))) {
if ((x_93074 < 0.1)) {
(void)({ const Value t211696 = P16_93060; ({ const Value t211697[] = {glue({TX(10202), Value(y_93072), TX(2618), Value((y_93072 + 0.5)), TX(10203), Value(y_93072), TX(2618), Value((y_93072 - 0.5)), TX(280)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211696, NM(208), SITE(137544), t211697, uint32_t(3)); }); });
} else {
if (({ double t211698 = x_93074; (t211698 < ((y_93072 < 32.0) ? (42.0 + ((y_93072 - 25.4) * 1.6)) : (52.6 + ((y_93072 - 32.0) * 0.52)))); })) {
(void)({ const Value t211699 = P16_93060; ({ const Value t211700[] = {glue({TX(278), Value((x_93074 - 0.9)), TX(1), Value(y_93072), TX(259), Value(x_93074), TX(1), Value((y_93072 + 0.5)), TX(259), Value((x_93074 + 0.9)), TX(1), Value(y_93072), TX(259), Value(x_93074), TX(1), Value((y_93072 - 0.5)), TX(280)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211699, NM(135), SITE(137545), t211700, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t211701 = P16_93060; ({ const Value t211702[] = {({ const Value t211703[] = {TX(10204)}; call(G.s_4175, undefined, t211703, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t211701, NM(210), SITE(137546), t211702, uint32_t(4)); }); });
Value T5_93068 = ({ const Value t211704[] = {TX(10205)}; call(G.s_4175, undefined, t211704, uint32_t(1)); });
(void)({ const Value t211705 = P16_93060; ({ const Value t211706[] = {T5_93068, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211705, NM(135), SITE(137547), t211706, uint32_t(2)); }); });
(void)({ const Value t211707 = P16_93060; ({ const Value t211708[] = {T5_93068, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t211707, NM(1871), SITE(137548), t211708, uint32_t(4)); }); });
(void)({ const Value t211709 = P16_93060; ({ const Value t211710[] = {({ const Value t211711[] = {TX(10206)}; call(G.s_4175, undefined, t211711, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211709, NM(574), SITE(137549), t211710, uint32_t(4)); }); });
{ double y_93075 = 27.0; double q2_93076 = 0.0;
for (; (y_93075 < 46.6); (void)(y_93075 = (y_93075 + 1.2)), (q2_93076 = (q2_93076 + 1.0))) {
{ double x_93077 = (58.0 + (Jmod(q2_93076, 2.0) * 1.1));
for (; (x_93077 < 74.0); (void)(x_93077 = (x_93077 + 2.2))) {
if ((({ double t211714 = x_93077; (t211714 > (57.6 + ((y_93075 - 27.0) * 0.42))); }) && ({ double t211715 = x_93077; (t211715 < (66.6 + ((y_93075 - 26.0) * 0.44))); }))) {
(void)({ const Value t211716 = P16_93060; ({ const Value t211717[] = {glue({TX(278), Value((x_93077 - 0.9)), TX(1), Value(y_93075), TX(259), Value(x_93077), TX(1), Value((y_93075 + 0.5)), TX(259), Value((x_93077 + 0.9)), TX(1), Value(y_93075), TX(259), Value(x_93077), TX(1), Value((y_93075 - 0.5)), TX(280)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211716, NM(135), SITE(137550), t211717, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211718 = P16_93060; ({ const Value t211719[] = {({ const Value t211720[] = {TX(10207)}; call(G.s_4175, undefined, t211720, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211718, NM(135), SITE(137551), t211719, uint32_t(2)); }); });
(void)({ const Value t211721[] = {P16_93060, ({ const Value t211722[] = {TX(10208)}; call(G.m_4176, undefined, t211722, uint32_t(1)); }), Value(46.0), Value(53.0), TX(307), Value(0.3)}; call(G.band5_4181, undefined, t211721, uint32_t(6)); });
(void)({ const Value t211723 = P16_93060; ({ const Value t211724[] = {({ const Value t211725[] = {TX(10209)}; call(G.s_4175, undefined, t211725, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.45)}; invoke(t211723, NM(210), SITE(137552), t211724, uint32_t(4)); }); });
(void)({ const Value t211726 = P16_93060; ({ const Value t211727[] = {({ const Value t211728[] = {TX(10210)}; call(G.s_4175, undefined, t211728, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.7), TX(373), Value(0.06)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t211726, NM(1871), SITE(137553), t211727, uint32_t(4)); }); });
Value Y_93069 = ({ const Value t211729[] = {TX(10211)}; call(G.m_4176, undefined, t211729, uint32_t(1)); });
(void)({ const Value t211730 = P16_93060; ({ const Value t211731[] = {Y_93069}; invoke(t211730, NM(208), SITE(137554), t211731, uint32_t(1)); }); });
(void)({ const Value t211732 = P16_93060; ({ const Value t211733[] = {Y_93069, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.2), TX(373), Value(0.3)}), listed({Value(0.36), TX(307), Value(0.22)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t211732, NM(271), SITE(137555), t211733, uint32_t(4)); }); });
(void)({ const Value t211734 = P16_93060; ({ const Value t211735[] = {({ const Value t211736[] = {TX(10212)}; call(G.s_4175, undefined, t211736, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t211734, NM(210), SITE(137556), t211735, uint32_t(4)); }); });
Value W9_93070 = ({ const Value t211737[] = {TX(10213)}; call(G.s_4175, undefined, t211737, uint32_t(1)); });
(void)({ const Value t211738 = P16_93060; ({ const Value t211739[] = {W9_93070, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211738, NM(135), SITE(137557), t211739, uint32_t(2)); }); });
(void)({ const Value t211740 = P16_93060; ({ const Value t211741[] = {W9_93070, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211740, NM(1871), SITE(137558), t211741, uint32_t(4)); }); });
(void)({ const Value t211742 = P16_93060; ({ const Value t211743[] = {({ const Value t211744[] = {TX(10214)}; call(G.s_4175, undefined, t211744, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t211742, NM(574), SITE(137559), t211743, uint32_t(4)); }); });
return undefined;
}
// rim2 127002
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93208 = c[0]; Value r_93209 = c[1]; Value w_93210 = c[2]; Value col_93211 = c[3]; Value t212107 = c[4]; if (t212107.undef()) t212107 = Value(1.0); Value a2_93212 = t212107; 
Value e_93213 = ({ const Value t212108[] = {Value(0.0), Value(0.0), r_93209}; call(G.ov3_4204, undefined, t212108, uint32_t(3)); });
(void)({ const Value t212109 = P16_93208; ({ const Value t212110[] = {e_93213, w_93210, col_93211, Value(1.0)}; invoke(t212109, NM(210), SITE(137670), t212110, uint32_t(4)); }); });
(void)({ const Value t212111 = P16_93208; ({ const Value t212112[] = {e_93213, Value((num(w_93210) * 0.5)), TX(281), Value((0.035 * num(a2_93212)))}; invoke(t212111, NM(210), SITE(137671), t212112, uint32_t(4)); }); });
(void)({ const Value t212113 = P16_93208; ({ const Value t212114[] = {glue({TX(278), ({ const Value t212115[] = {Value(((-num(r_93209)) * 0.94))}; call(G.R_4196, undefined, t212115, uint32_t(1)); }), TX(1), ({ const Value t212116[] = {Value((num(r_93209) * 0.42))}; call(G.R_4196, undefined, t212116, uint32_t(1)); }), TX(6787), Value((num(r_93209) * 1.03)), TX(1), Value((num(r_93209) * 1.03)), TX(6946), ({ const Value t212117[] = {Value((num(r_93209) * 0.94))}; call(G.R_4196, undefined, t212117, uint32_t(1)); }), TX(1), ({ const Value t212118[] = {Value((num(r_93209) * 0.42))}; call(G.R_4196, undefined, t212118, uint32_t(1)); })}), Value((num(w_93210) * 0.22)), TX(281), Value((0.2 * num(a2_93212)))}; invoke(t212113, NM(210), SITE(137672), t212114, uint32_t(4)); }); });
(void)({ const Value t212119 = P16_93208; ({ const Value t212120[] = {({ const Value t212121[] = {Value(0.0), Value(0.0), Value((num(r_93209) - (num(w_93210) / 2.0)))}; call(G.ov3_4204, undefined, t212121, uint32_t(3)); }), Value(0.3), TX(260), Value(0.55)}; invoke(t212119, NM(210), SITE(137673), t212120, uint32_t(4)); }); });
(void)({ const Value t212122 = P16_93208; ({ const Value t212123[] = {({ const Value t212124[] = {Value(0.0), Value(0.0), add(r_93209, Value((num(w_93210) / 2.0)))}; call(G.ov3_4204, undefined, t212124, uint32_t(3)); }), Value(0.3), TX(260), Value(0.55)}; invoke(t212122, NM(210), SITE(137674), t212123, uint32_t(4)); }); });
return undefined;
}
// dash 128960
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93610 = c[0]; 
(void)({ const Value t216150 = P16_93610; ({ const Value t216151[] = {({ const Value t216152[] = {TX(11016)}; call(G.run4_4203, undefined, t216152, uint32_t(1)); }), Value(2.0), TX(260), Value(1.0)}; invoke(t216150, NM(574), SITE(139018), t216151, uint32_t(4)); }); });
Value m3_93611 = ({ const Value t216153[] = {TX(11017)}; call(G.shut_4202, undefined, t216153, uint32_t(1)); });
(void)({ const Value t216154 = P16_93610; ({ const Value t216155[] = {m3_93611, TX(260)}; invoke(t216154, NM(135), SITE(139019), t216155, uint32_t(2)); }); });
(void)({ const Value t216156 = P16_93610; ({ const Value t216157[] = {({ const Value t216158[] = {TX(11018)}; call(G.shut_4202, undefined, t216158, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t216156, NM(731), SITE(139020), t216157, uint32_t(4)); }); });
(void)({ const Value t216159 = P16_93610; ({ const Value t216160[] = {({ const Value t216161[] = {TX(11019)}; call(G.shut_4202, undefined, t216161, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216159, NM(135), SITE(139021), t216160, uint32_t(2)); }); });
Value w_93612 = ({ const Value t216162[] = {TX(11020)}; call(G.shut_4202, undefined, t216162, uint32_t(1)); });
(void)({ const Value t216163 = P16_93610; ({ const Value t216164[] = {w_93612}; invoke(t216163, NM(135), SITE(139022), t216164, uint32_t(1)); }); });
(void)({ const Value t216165 = P16_93610; ({ const Value t216166[] = {w_93612, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.6), TX(1867), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t216165, NM(1871), SITE(139023), t216166, uint32_t(4)); }); });
(void)({ const Value t216167 = P16_93610; ({ const Value t216168[] = {w_93612, Value(0.45), TX(2593), Value(0.7)}; invoke(t216167, NM(574), SITE(139024), t216168, uint32_t(4)); }); });
Value h4_93613 = ({ const Value t216169[] = {TX(11021)}; call(G.half2_4200, undefined, t216169, uint32_t(1)); });
(void)({ const Value t216170 = P16_93610; ({ const Value t216171[] = {h4_93613, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216170, NM(208), SITE(139025), t216171, uint32_t(2)); }); });
(void)({ const Value t216172 = P16_93610; ({ const Value t216173[] = {h4_93613, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.8), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t216172, NM(271), SITE(139026), t216173, uint32_t(4)); }); });
(void)({ const Value t216174 = P16_93610; ({ const Value t216175[] = {h4_93613, Value(0.4), TX(260), Value(0.8)}; invoke(t216174, NM(210), SITE(139027), t216175, uint32_t(4)); }); });
(void)({ const Value t216176 = P16_93610; ({ const Value t216177[] = {({ const Value t216178[] = {TX(11022)}; call(G.half2_4200, undefined, t216178, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t216176, NM(208), SITE(139028), t216177, uint32_t(2)); }); });
for (Walk t216179(listed({listed({Value(14.6), Value((-21.0)), TX(2636)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(382)}), listed({Value((-15.6)), Value((-25.0)), TX(382)})})); t216179.next();) { const Value t216180 = listOf(t216179.now()); Value x_93616 = element(t216180, 0.0); Value y2_93617 = element(t216180, 1.0); Value q2_93618 = element(t216180, 2.0);
(void)({ const Value t216181 = P16_93610; ({ const Value t216182[] = {({ const Value t216183[] = {x_93616, y2_93617, Value(0.8)}; call(G.ov3_4204, undefined, t216183, uint32_t(3)); }), q2_93618, Value(0.75)}; invoke(t216181, NM(208), SITE(139029), t216182, uint32_t(3)); }); });
}
(void)({ const Value t216184 = P16_93610; ({ const Value t216185[] = {({ const Value t216186[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box6_4205, undefined, t216186, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t216184, NM(208), SITE(139030), t216185, uint32_t(2)); }); });
Value y_93614 = ({ const Value t216187[] = {TX(11023)}; call(G.half2_4200, undefined, t216187, uint32_t(1)); });
(void)({ const Value t216188 = P16_93610; ({ const Value t216189[] = {y_93614, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t216188, NM(208), SITE(139031), t216189, uint32_t(2)); }); });
(void)({ const Value t216190 = P16_93610; ({ const Value t216191[] = {y_93614, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t216190, NM(271), SITE(139032), t216191, uint32_t(4)); }); });
(void)({ const Value t216192 = P16_93610; ({ const Value t216193[] = {y_93614, Value(0.45), TX(260), Value(0.8)}; invoke(t216192, NM(210), SITE(139033), t216193, uint32_t(4)); }); });
(void)({ const Value t216194 = P16_93610; ({ const Value t216195[] = {({ const Value t216196[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4204, undefined, t216196, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t216194, NM(135), SITE(139034), t216195, uint32_t(2)); }); });
(void)({ const Value t216197 = P16_93610; ({ const Value t216198[] = {({ const Value t216199[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov3_4204, undefined, t216199, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216197, NM(1871), SITE(139035), t216198, uint32_t(4)); }); });
(void)({ const Value t216200 = P16_93610; ({ const Value t216201[] = {({ const Value t216202[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov3_4204, undefined, t216202, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t216200, NM(135), SITE(139036), t216201, uint32_t(2)); }); });
(void)({ const Value t216203 = P16_93610; ({ const Value t216204[] = {({ const Value t216205[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov3_4204, undefined, t216205, uint32_t(3)); }), TX(2619)}; invoke(t216203, NM(208), SITE(139037), t216204, uint32_t(2)); }); });
(void)({ const Value t216206 = P16_93610; ({ const Value t216207[] = {({ const Value t216208[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov3_4204, undefined, t216208, uint32_t(3)); }), TX(260)}; invoke(t216206, NM(208), SITE(139038), t216207, uint32_t(2)); }); });
Value t_93615 = ({ const Value t216209[] = {TX(11024)}; call(G.half2_4200, undefined, t216209, uint32_t(1)); });
(void)({ const Value t216210 = P16_93610; ({ const Value t216211[] = {t_93615}; invoke(t216210, NM(208), SITE(139039), t216211, uint32_t(1)); }); });
(void)({ const Value t216212 = P16_93610; ({ const Value t216213[] = {t_93615, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t216212, NM(271), SITE(139040), t216213, uint32_t(4)); }); });
(void)({ const Value t216214 = P16_93610; ({ const Value t216215[] = {t_93615, Value(0.45), TX(2593), Value(0.7)}; invoke(t216214, NM(210), SITE(139041), t216215, uint32_t(4)); }); });
return undefined;
}
// sec2 129322
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value d_93681 = c[0]; Value n3_93682 = c[1]; 
Value s2_93683 = ({ const Value t216792[] = {d_93681}; call(G.cut2_4250, undefined, t216792, uint32_t(1)); }); Value out10_93684 = Value(array());
{ Value i_93685 = n3_93682;
for (; ({ Value t216794 = i_93685; less(t216794, lengthOf(s2_93683, SITE(139235)), 0); }); (i_93685 = Value((num(i_93685) + 1.0)))) {
{
Value p_93686 = ({ Arr* t216795 = array(2); spread(t216795, ({ const Value t216796 = element(element(s2_93683, (num(i_93685) - 1.0)), 1.0); ({ const Value t216797[] = {Value((-2.0))}; invoke(t216796, NM(237), SITE(139236), t216797, uint32_t(1)); }); })); spread(t216795, element(element(s2_93683, i_93685), 1.0)); Value{t216795}; }); Value c2_93687 = element(element(s2_93683, i_93685), 0.0); double N8_93688 = (equal(c2_93687, TX(1990)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_93684, SITE(139237)))) {
(void)({ const Value t216798 = out10_93684; ({ const Value t216799[] = {listed({element(p_93686, 0.0), element(p_93686, 1.0)})}; invoke(t216798, NM(2), SITE(139238), t216799, uint32_t(1)); }); });
}
{ double k_93689 = 1.0;
for (; (k_93689 <= N8_93688); (k_93689 = (k_93689 + 1.0))) {
{
double t_93690 = (k_93689 / N8_93688); double u_93691 = (1.0 - t_93690); Value w_93692 = (equal(c2_93687, TX(1990)) ? listed({Value(u_93691), Value(t_93690)}) : (equal(c2_93687, TX(479)) ? listed({Value((u_93691 * u_93691)), Value(((2.0 * u_93691) * t_93690)), Value((t_93690 * t_93690))}) : listed({Value(((u_93691 * u_93691) * u_93691)), Value((((3.0 * u_93691) * u_93691) * t_93690)), Value((((3.0 * u_93691) * t_93690) * t_93690)), Value(((t_93690 * t_93690) * t_93690))})));
(void)({ const Value t216801 = out10_93684; ({ const Value t216802[] = {({ const Value t216803 = listed({Value(0.0), Value(1.0)}); ({ const Value t216804[] = {Value(function(w15853, "", 1, {w_93692, p_93686}, 2))}; invoke(t216803, NM(16), SITE(139239), t216804, uint32_t(1)); }); })}; invoke(t216801, NM(2), SITE(139240), t216802, uint32_t(1)); }); });
}
} }
}
} }
return out10_93684;
}
// aero 136915
Value w16261(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96055 = c[0]; const Value t230079 = c[1]; needObject(t230079); Value len2_96056 = get(t230079, NM(59), SITE(144135)); Value top3_96057 = get(t230079, NM(13), SITE(144136)); Value tail3_96058 = c[2]; 
double z_96059 = (num(len2_96056) - 6.0); double y_96060 = 79.0;
(void)({ top3_96057; undefined; });
(void)({ const Value t230080 = s2_96055; ({ const Value t230081[] = {listed({listed({Value(0.0), Value(y_96060), Value((z_96059 - 14.0))}), listed({Value(0.0), Value(y_96060), Value((z_96059 + 12.0))})}), Value(24.0), TX(201), made(SHAPE(1003), {Value(18.0)})}; invoke(t230080, NM(873), SITE(144137), t230081, uint32_t(4)); }); });
(void)({ const Value t230082 = s2_96055; ({ const Value t230083[] = {listed({listed({Value(0.0), Value(y_96060), Value((z_96059 + 10.0))}), listed({Value(0.0), Value(y_96060), Value((z_96059 + 22.0))}), listed({Value(0.0), Value(y_96060), Value((z_96059 + 42.0))}), listed({Value(0.0), Value(y_96060), Value((z_96059 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2619), made(SHAPE(1003), {Value(16.0)})}; invoke(t230082, NM(873), SITE(144138), t230083, uint32_t(4)); }); });
(void)({ const Value t230084 = s2_96055; ({ const Value t230085[] = {listed({listed({Value(0.0), Value(y_96060), Value((z_96059 + 44.0))}), listed({Value(0.0), Value(y_96060), Value((z_96059 + 66.0))})}), Value(4.0), TX(2636), made(SHAPE(1003), {Value(10.0)})}; invoke(t230084, NM(873), SITE(144139), t230085, uint32_t(4)); }); });
{ double q2_96065 = 0.0;
for (; (q2_96065 < 9.0); (q2_96065 = (q2_96065 + 1.0))) {
{
double a2_96066 = (({ double t230087 = q2_96065; (t230087 * G.TAU58_4392); }) / 9.0); Value D10_96067 = listed({Value(std::sin(a2_96066)), Value(std::cos(a2_96066)), Value(0.0)}); Value X_96068 = listed({Value(std::cos(a2_96066)), Value((-std::sin(a2_96066))), Value(0.0)});
(void)({ const Value t230088 = s2_96055; ({ const Value t230089[] = {listed({f16262(20.0, 0.0, 0.0, D10_96067, X_96068, y_96060, z_96059), f16262(46.0, 0.0, 0.0, D10_96067, X_96068, y_96060, z_96059)}), Value(10.6), TX(13526), made(SHAPE(2180), {Value(10.0), Value(true), Value(false)})}; invoke(t230088, NM(873), SITE(144140), t230089, uint32_t(4)); }); });
(void)({ const Value t230090 = s2_96055; ({ const Value t230091[] = {listed({f16262(45.0, 0.0, 0.0, D10_96067, X_96068, y_96060, z_96059), f16262(52.0, 0.0, 0.0, D10_96067, X_96068, y_96060, z_96059), f16262(61.0, 0.0, 0.0, D10_96067, X_96068, y_96060, z_96059)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2619), made(SHAPE(1003), {Value(10.0)})}; invoke(t230090, NM(873), SITE(144141), t230091, uint32_t(4)); }); });
for (Walk t230092(listed({Value((-1.0)), Value(1.0)})); t230092.next();) { Value e_96075 = t230092.now();
{
(void)({ const Value t230093 = s2_96055; ({ const Value t230094[] = {listed({f16262(18.0, (num(e_96075) * 3.5), 15.0, D10_96067, X_96068, y_96060, z_96059), f16262(60.0, (num(e_96075) * 8.0), 9.0, D10_96067, X_96068, y_96060, z_96059)}), Value(1.1), TX(13527), made(SHAPE(1003), {Value(5.0)})}; invoke(t230093, NM(873), SITE(144142), t230094, uint32_t(4)); }); });
(void)({ const Value t230095 = s2_96055; ({ const Value t230096[] = {listed({f16262(58.0, (num(e_96075) * 8.0), 3.0, D10_96067, X_96068, y_96060, z_96059), f16262(66.0, (num(e_96075) * 8.0), 3.0, D10_96067, X_96068, y_96060, z_96059)}), Value(3.8), TX(13527), made(SHAPE(1003), {Value(7.0)})}; invoke(t230095, NM(873), SITE(144143), t230096, uint32_t(4)); }); });
}
}
(void)({ const Value t230097 = s2_96055; ({ const Value t230098[] = {listed({f16262(19.0, 11.0, (-8.0), D10_96067, X_96068, y_96060, z_96059), f16262(36.0, 14.0, (-13.0), D10_96067, X_96068, y_96060, z_96059), f16262(52.0, 9.0, (-11.0), D10_96067, X_96068, y_96060, z_96059)}), Value(2.7), TX(1849), made(SHAPE(2181), {Value(6.0), Value(false)})}; invoke(t230097, NM(873), SITE(144144), t230098, uint32_t(4)); }); });
}
} }
Value r0_96061 = ({ const Value t230099[] = {Value(0.14), tail3_96058}; call(G.at10_4400, undefined, t230099, uint32_t(2)); }); Value r12_96062 = ({ const Value t230100[] = {Value(1.18), tail3_96058}; call(G.at10_4400, undefined, t230100, uint32_t(2)); }); double n3_96063 = 6.0; Value L3_96064 = ({ const Value t230101 = global(NM(181), SITE(144145)); ({ const Value t230102[] = {made(SHAPE(12), {Value((n3_96063 + 1.0))}), Value(function(w16264, "", 2, {Value(n3_96063), r0_96061, r12_96062}, 2))}; invoke(t230101, NM(139), SITE(144146), t230102, uint32_t(2)); }); });
(void)({ const Value t230103 = s2_96055; ({ const Value t230104[] = {L3_96064, TX(404)}; invoke(t230103, NM(3347), SITE(144147), t230104, uint32_t(2)); }); });
for (Walk t230105(listed({Value(0.36), Value(0.96)})); t230105.next();) { Value x_96080 = t230105.now();
{
Value Z6_96081 = ({ const Value t230106[] = {x_96080, tail3_96058}; call(G.at10_4400, undefined, t230106, uint32_t(2)); }); double h4_96082 = 153.6;
(void)({ const Value t230107 = s2_96055; ({ const Value t230108[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_96081}), listed({Value((-52.0)), Value(147.0), Z6_96081}), listed({Value((-24.0)), Value(h4_96082), Z6_96081}), listed({Value(24.0), Value(h4_96082), Z6_96081}), listed({Value(52.0), Value(147.0), Z6_96081}), listed({Value(74.0), Value(118.0), Z6_96081})}), Value(0.8), TX(13528), made(SHAPE(1003), {Value(5.0)})}; invoke(t230107, NM(873), SITE(144148), t230108, uint32_t(4)); }); });
}
}
return undefined;
}
// function 137034
Value w16275(const Call& c) { (void)c;   const Value q2_96129 = c.fn->held_()[0];  Value i_96130 = c[0]; 
return ({ const Value t230163[] = {({ const Value t230164 = element(q2_96129, 1.0); ({ const Value t230165[] = {i_96130, add(i_96130, Value(2.0))}; invoke(t230164, NM(237), SITE(144165), t230165, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(144164)), undefined, t230163, uint32_t(2)); });
}
// done 137543
Value w16329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96286 = c[0]; Value t230785 = c[1]; if (t230785.undef()) t230785 = Value(260.0); Value far7_96287 = t230785; 
{ double k_96288 = std::floor(((num(s2_96286) - 30.0) / 100.0));
for (; ({ double t230787 = k_96288; (t230787 < std::floor((num(add(s2_96286, far7_96287)) / 100.0))); }); (k_96288 = (k_96288 + 1.0))) {
{
Value q2_96289 = ({ const Value t230788 = get(self, NM(224), SITE(144865)); ({ const Value t230789[] = {Value(k_96288)}; invoke(t230788, NM(203), SITE(144866), t230789, uint32_t(1)); }); });
if (!truthy(q2_96289)) {
return Value(false);
}
double n3_96290 = 0.0;
for (Walk t230790(get(q2_96289, NM(472), SITE(144867))); t230790.next();) { Value i_96291 = t230790.now();
if (!equal(i_96291, ({ 0.0; undefined; }))) {
(n3_96290 = (n3_96290 + 1.0));
}
}
if (({ double t230792 = n3_96290; less(Value(t230792), ({ const Value t230791 = get(q2_96289, NM(153), SITE(144868)); truthy(t230791) ? t230791 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 137834
Value w16369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231129 = ({ const Value t231128[] = {Value(6000.0)}; construct(G.Heap_4003, t231128, uint32_t(1)); }); set(self, NM(198), t231129, SITE(145172)); t231129; });
(void)({ const Value t231130 = Value(array()); set(self, NM(293), t231130, SITE(145173)); t231130; });
return self;
}
// under 137943
Value w16383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96547 = c[0]; Value st4_96548 = c[1]; 
Value h4_96549 = ({ const Value t231272 = ({ const Value t231270 = get(t_96547, NM(77), SITE(145268)); ({ const Value t231271[] = {Value(function(w16384, "", 1, {}, 2))}; invoke(t231270, NM(386), SITE(145269), t231271, uint32_t(1)); }); }); truthy(t231272) ? t231272 : element(get(t_96547, NM(77), SITE(145270)), 0.0); }); Value key7_96550 = ({ Value t231273 = add(Value(Jround(num(get(t_96547, NM(78), SITE(145271))))), TX(50)); add(t231273, Value(Jround((Jmod(num(get(st4_96548, NM(160), SITE(145272))), 24.0) * 12.0)))); });
if (equal(key7_96550, get(self, NM(220), SITE(145273)))) {
return get(self, NM(1341), SITE(145274));
}
(void)({ const Value t231274 = key7_96550; set(self, NM(220), t231274, SITE(145275)); t231274; });
Value A3_96551 = get(self, NM(1428), SITE(145276));
Box* L3_96552 = box(null);
(void)({ Value t231277 = get(A3_96551, NM(3366), SITE(145277)); Value t231278 = made(SHAPE(1991), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t231279 = get(self, NM(4), SITE(145278)); f2083(t231277, t231278, t231279, made(SHAPE(2202), {get(st4_96548, NM(160), SITE(145279)), ({ const Value t231275 = get(st4_96548, NM(161), SITE(145280)); truthy(t231275) ? t231275 : Value(0.0); }), Value(0.0), Value((num(({ Value t231276 = get(h4_96549, NM(134), SITE(145281)); add(t231276, get(h4_96549, NM(135), SITE(145282))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16385, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_96552), 0)}, 2))})); });
Value z_96553 = ({ const Value t231280 = L3_96552->v; ({ const Value t231281[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231280, NM(302), SITE(145283), t231281, uint32_t(1)); }); }); Value m3_96554 = ({ const Value t231282[] = {Value(16.0)}; construct(global(NM(544), SITE(145284)), t231282, uint32_t(1)); });
(void)({ const Value t231283 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t231284[] = {Value(function(w16386, "", 2, {Value(reinterpret_cast<uint64_t>(L3_96552), 0), z_96553, m3_96554}, 2))}; invoke(t231283, NM(21), SITE(145285), t231284, uint32_t(1)); }); });
{ double k_96561 = 0.0;
for (; (k_96561 < 3.0); (k_96561 = (k_96561 + 1.0))) {
(void)({ double t231287 = (12.0 + k_96561); ({ const double t231286 = (num(element(z_96553, k_96561)) / 255.0); put(m3_96554, Value(t231287), Value(t231286)); t231286; }); });
} }
(void)({ const double t231288 = 1.0; put(m3_96554, Value(15.0), Value(t231288)); t231288; });
return ({ const Value t231289 = m3_96554; set(self, NM(1341), t231289, SITE(145286)); t231289; });
}
// function 138076
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value e_96645 = c[0]; 
return ({ Value t231568 = G.BOARD3_3139; element(t231568, get(e_96645, NM(87), SITE(145503))); });
}
// constructor 138846
Value w16440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96989 = c[0]; 
(void)({ const Value t232334 = gl_96989; set(self, NM(344), t232334, SITE(146128)); t232334; });
(void)({ const bool t232335 = false; set(self, NM(81), Value(t232335), SITE(146129)); t232335; });
(void)({ const Value t232336 = made(SHAPE(2210), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3389), t232336, SITE(146130)); t232336; });
return self;
}
// all 138894
Value w16442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97021 = c[0]; Value s2_97022 = c[1]; Value box10_97023 = c[2]; Value from3_97024 = c[3]; Value to2_97025 = c[4]; Value wide4_97026 = c[5]; Value thin2_97027 = c[6]; 
const Value t232428 = self; needObject(t232428); Value gl_97028 = get(t232428, NM(344), SITE(146225)); Value S37_97029 = get(t232428, NM(769), SITE(146226)); Value sc_97030 = get(A3_97021, NM(1733), SITE(146227)); Value e_97031 = get(A3_97021, NM(957), SITE(146228)); Value use_97033 = Value(function(w16444, "use", 2, {gl_97028, box10_97023, S37_97029, self}, 2)); Value near13_97034 = ({ const Value t232431 = ({ Arr* t232429 = array(1); spread(t232429, ({ const Value t232430 = get(sc_97030, NM(224), SITE(146229)); invoke(t232430, NM(1336), SITE(146230), nullptr, uint32_t(0)); })); Value{t232429}; }); ({ const Value t232432[] = {Value(function(w16445, "", 1, {from3_97024, to2_97025}, 2))}; invoke(t232431, NM(53), SITE(146231), t232432, uint32_t(1)); }); });
(void)({ const Value t232433[] = {TX(13566), made(SHAPE(455), {Value(0.0)})}; call(use_97033, undefined, t232433, uint32_t(2)); });
for (Walk t232434(near13_97034); t232434.next();) { Value q2_97041 = t232434.now();
{
(void)({ const Value t232435 = gl_97028; ({ const Value t232436[] = {TX(659), f16443(q2_97041, e_97031)}; invoke(t232435, NM(206), SITE(146232), t232436, uint32_t(2)); }); });
(void)({ const Value t232437 = gl_97028; ({ const Value t232438[] = {get(q2_97041, NM(79), SITE(146233)), ({ const Value t232439 = get(q2_97041, NM(145), SITE(146234)); truthy(t232439) ? t232439 : Value(0.0); })}; invoke(t232437, NM(339), SITE(146235), t232438, uint32_t(2)); }); });
for (Walk t232440(get(q2_97041, NM(472), SITE(146236))); t232440.next();) { Value i_97042 = t232440.now();
if (truthy(({ Value t232442; t232442 = ({ const Value t232443 = i_97042; if (t232443.none()) goto L232441; get(t232443, NM(288), SITE(146237)); }); L232441: t232442; }))) {
(void)({ const Value t232444 = gl_97028; ({ const Value t232445[] = {get(i_97042, NM(288), SITE(146238))}; invoke(t232444, NM(339), SITE(146239), t232445, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_97021, NM(3401), SITE(146240)), NM(957), SITE(146241)))) {
{
(void)({ const Value t232446 = gl_97028; ({ const Value t232447[] = {TX(659), ({ const Value t232448 = get(get(A3_97021, NM(3401), SITE(146242)), NM(957), SITE(146243)); ({ const Value t232449[] = {Value(function(w16446, "", 2, {e_97031}, 2))}; invoke(t232448, NM(16), SITE(146244), t232449, uint32_t(1)); }); })}; invoke(t232446, NM(206), SITE(146245), t232447, uint32_t(2)); }); });
(void)({ const Value t232450 = gl_97028; ({ const Value t232451[] = {TX(1864), get(get(get(A3_97021, NM(3401), SITE(146246)), NM(198), SITE(146247)), NM(208), SITE(146248)), Value((num(get(get(get(A3_97021, NM(3401), SITE(146249)), NM(198), SITE(146250)), NM(153), SITE(146251))) * 7.0))}; invoke(t232450, NM(945), SITE(146252), t232451, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_97021, NM(4), SITE(146253)), NM(131), SITE(146254)))) {
(void)f4553(A3_97021);
}
(void)({ const Value t232452[] = {TX(13567), made(SHAPE(2211), {Value(0.0)})}; call(use_97033, undefined, t232452, uint32_t(2)); });
for (Walk t232453(near13_97034); t232453.next();) { Value q2_97045 = t232453.now();
{
(void)({ const Value t232454 = gl_97028; ({ const Value t232455[] = {TX(659), f16443(q2_97045, e_97031)}; invoke(t232454, NM(206), SITE(146255), t232455, uint32_t(2)); }); });
for (Walk t232456(get(q2_97045, NM(472), SITE(146256))); t232456.next();) { Value i_97046 = t232456.now();
if (truthy(({ Value t232458; t232458 = ({ const Value t232459 = i_97046; if (t232459.none()) goto L232457; get(t232459, NM(478), SITE(146257)); }); L232457: t232458; }))) {
(void)({ const Value t232460 = gl_97028; ({ const Value t232461[] = {get(i_97046, NM(478), SITE(146258))}; invoke(t232460, NM(339), SITE(146259), t232461, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232462 = gl_97028; ({ const Value t232463[] = {TX(2874), Value(1.0)}; invoke(t232462, NM(206), SITE(146260), t232463, uint32_t(2)); }); });
for (Walk t232464(near13_97034); t232464.next();) { Value q2_97047 = t232464.now();
if (truthy(({ const Value t232473 = get(q2_97047, NM(444), SITE(146261)); !truthy(t232473) ? t232473 : ({ const Value t232466 = q2_97047; Value t232465 = get(t232466, NM(1185), SITE(146262)); if (t232465.none()) { t232465 = ({ const Value t232471 = ({ const Value t232467 = get(A3_97021, NM(4), SITE(146264)); ({ const Value t232468[] = {get(q2_97047, NM(78), SITE(146265)), ({ Value t232470 = get(q2_97047, NM(78), SITE(146266)); add(t232470, ({ const Value t232469 = get(q2_97047, NM(59), SITE(146267)); truthy(t232469) ? t232469 : Value(100.0); })); }), TX(83)}; invoke(t232467, NM(75), SITE(146268), t232468, uint32_t(3)); }); }); ({ const Value t232472[] = {Value(function(w16447, "", 1, {}, 2))}; invoke(t232471, NM(56), SITE(146269), t232472, uint32_t(1)); }); }); set(t232466, NM(1185), t232465, SITE(146263)); } t232465; }); }))) {
{
Value o2_97049 = f16443(q2_97047, e_97031);
(void)({ const Value t232474 = gl_97028; ({ const Value t232475[] = {TX(659), listed({element(o2_97049, 0.0), Value(({ Value t232476 = element(o2_97049, 1.0); (num(t232476) - (truthy(get(gl_97028, NM(376), SITE(146270))) ? 1.2 : 0.35)); })), element(o2_97049, 2.0)})}; invoke(t232474, NM(206), SITE(146271), t232475, uint32_t(2)); }); });
(void)({ const Value t232477 = gl_97028; ({ const Value t232478[] = {get(q2_97047, NM(444), SITE(146272))}; invoke(t232477, NM(339), SITE(146273), t232478, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232479[] = {TX(13568)}; call(use_97033, undefined, t232479, uint32_t(1)); });
for (Walk t232480(near13_97034); t232480.next();) { Value q2_97050 = t232480.now();
{
bool on13_97051 = false;
for (Walk t232481(get(q2_97050, NM(472), SITE(146274))); t232481.next();) { Value i_97052 = t232481.now();
if (truthy(({ const Value t232485 = ({ Value t232483; t232483 = ({ const Value t232484 = i_97052; if (t232484.none()) goto L232482; get(t232484, NM(2629), SITE(146275)); }); L232482: t232483; }); !truthy(t232485) ? t232485 : get(i_97052, NM(160), SITE(146276)); }))) {
{
if (!on13_97051) {
{
(void)({ const Value t232486 = gl_97028; ({ const Value t232487[] = {TX(659), f16443(q2_97050, e_97031)}; invoke(t232486, NM(206), SITE(146277), t232487, uint32_t(2)); }); });
(void)(on13_97051 = true);
}
}
(void)({ const Value t232488 = gl_97028; ({ const Value t232489[] = {get(i_97052, NM(160), SITE(146278))}; invoke(t232488, NM(1066), SITE(146279), t232489, uint32_t(1)); }); });
(void)({ const Value t232490 = gl_97028; ({ const Value t232491[] = {get(i_97052, NM(2629), SITE(146280))}; invoke(t232490, NM(339), SITE(146281), t232491, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_97026)) {
{
for (Walk t232492(near13_97034); t232492.next();) { Value q2_97053 = t232492.now();
if (truthy(({ const Value t232495 = ({ const Value t232493 = get(q2_97053, NM(984), SITE(146282)); !truthy(t232493) ? t232493 : get(q2_97053, NM(3363), SITE(146283)); }); !truthy(t232495) ? t232495 : Value(({ Value t232494 = get(q2_97053, NM(78), SITE(146284)); less(t232494, add(s2_97022, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t232496 = gl_97028; ({ const Value t232497[] = {get(q2_97053, NM(3363), SITE(146285))}; invoke(t232496, NM(1066), SITE(146286), t232497, uint32_t(1)); }); });
(void)({ const Value t232498 = gl_97028; ({ const Value t232499[] = {TX(659), f16443(q2_97053, e_97031)}; invoke(t232498, NM(206), SITE(146287), t232499, uint32_t(2)); }); });
(void)({ const Value t232500 = gl_97028; ({ const Value t232501[] = {get(q2_97053, NM(984), SITE(146288))}; invoke(t232500, NM(339), SITE(146289), t232501, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232502[] = {TX(13569), made(SHAPE(1518), {thin2_97027})}; call(use_97033, undefined, t232502, uint32_t(2)); });
for (Walk t232503(near13_97034); t232503.next();) { Value q2_97054 = t232503.now();
{
(void)({ const Value t232504 = gl_97028; ({ const Value t232505[] = {TX(659), f16443(q2_97054, e_97031)}; invoke(t232504, NM(206), SITE(146290), t232505, uint32_t(2)); }); });
if (truthy(get(q2_97054, NM(3251), SITE(146291)))) {
(void)({ const Value t232506 = gl_97028; ({ const Value t232507[] = {get(q2_97054, NM(3251), SITE(146292))}; invoke(t232506, NM(339), SITE(146293), t232507, uint32_t(1)); }); });
}
for (Walk t232508(get(q2_97054, NM(472), SITE(146294))); t232508.next();) { Value i_97055 = t232508.now();
if (truthy(({ Value t232510; t232510 = ({ const Value t232511 = i_97055; if (t232511.none()) goto L232509; get(t232511, NM(590), SITE(146295)); }); L232509: t232510; }))) {
{
if (truthy(get(i_97055, NM(160), SITE(146296)))) {
(void)({ const Value t232512 = gl_97028; ({ const Value t232513[] = {get(i_97055, NM(160), SITE(146297))}; invoke(t232512, NM(1066), SITE(146298), t232513, uint32_t(1)); }); });
}
(void)({ const Value t232514 = gl_97028; ({ const Value t232515[] = {get(i_97055, NM(590), SITE(146299))}; invoke(t232514, NM(339), SITE(146300), t232515, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_97030, NM(2707), SITE(146301)))) {
{
(void)({ const Value t232516 = gl_97028; ({ const Value t232517[] = {({ const Value t232518 = get(sc_97030, NM(1361), SITE(146302)); ({ const Value t232519[] = {get(sc_97030, NM(2707), SITE(146303))}; invoke(t232518, NM(203), SITE(146304), t232519, uint32_t(1)); }); })}; invoke(t232516, NM(1066), SITE(146305), t232517, uint32_t(1)); }); });
for (Walk t232520(({ const Value t232521 = get(sc_97030, NM(788), SITE(146306)); invoke(t232521, NM(1336), SITE(146307), nullptr, uint32_t(0)); })); t232520.next();) { Value q2_97056 = t232520.now();
if (truthy(({ const Value t232523 = ({ const Value t232522 = get(q2_97056, NM(3251), SITE(146308)); !truthy(t232522) ? t232522 : Value(less(add(get(q2_97056, NM(78), SITE(146309)), Value(200.0)), from3_97024, 1)); }); !truthy(t232523) ? t232523 : Value(less(get(q2_97056, NM(78), SITE(146310)), to2_97025, 0)); }))) {
{
(void)({ const Value t232524 = gl_97028; ({ const Value t232525[] = {TX(659), f16443(q2_97056, e_97031)}; invoke(t232524, NM(206), SITE(146311), t232525, uint32_t(2)); }); });
(void)({ const Value t232526 = gl_97028; ({ const Value t232527[] = {get(q2_97056, NM(3251), SITE(146312))}; invoke(t232526, NM(339), SITE(146313), t232527, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232528 = get(A3_97021, NM(1487), SITE(146314)); ({ const Value t232529[] = {e_97031, Value((truthy(wide4_97026) ? 200.0 : 70.0))}; invoke(t232528, NM(3304), SITE(146315), t232529, uint32_t(2)); }); });
(void)({ const Value t232530 = get(A3_97021, NM(164), SITE(146316)); ({ const Value t232531[] = {e_97031}; invoke(t232530, NM(3304), SITE(146317), t232531, uint32_t(1)); }); });
Value o_97035 = get(A3_97021, NM(1124), SITE(146318)); Value l_97036 = (truthy(get(o_97035, NM(997), SITE(146322))) ? ({ Arr* t232532 = array(2); spread(t232532, get(o_97035, NM(210), SITE(146319))); t232532->push(get(o_97035, NM(997), SITE(146320))); Value{t232532}; }) : get(o_97035, NM(210), SITE(146321)));
if (truthy(lengthOf(l_97036, SITE(146323)))) {
{
(void)({ const Value t232533[] = {TX(13570)}; call(use_97033, undefined, t232533, uint32_t(1)); });
for (Walk t232534(l_97036); t232534.next();) { Value q2_97057 = t232534.now();
{
if ((({ Value t232535 = get(q2_97057, NM(253), SITE(146324)); less(t232535, Value((num(from3_97024) - num(s2_97022))), 0); }) || ({ Value t232536 = get(q2_97057, NM(253), SITE(146325)); less(t232536, Value((num(to2_97025) - num(s2_97022))), 1); }))) {
continue;
}
Value turn6_97058 = ({ const Value t232537[] = {get(q2_97057, NM(134), SITE(146326)), get(q2_97057, NM(196), SITE(146327)), get(q2_97057, NM(569), SITE(146328))}; call(G.turnOf2_4040, undefined, t232537, uint32_t(3)); });
if (truthy(get(A3_97021, NM(12), SITE(146329)))) {
{ double i_97059 = 0.0;
for (; (i_97059 < 3.0); (i_97059 = (i_97059 + 1.0))) {
(void)({ const Value t232539 = turn6_97058; const Value t232540 = Value(i_97059); const Value t232541 = element(t232539, t232540); const double t232542 = (num(t232541) * (-1.0)); put(t232539, t232540, Value(t232542)); t232542; });
} }
}
(void)({ const Value t232543 = gl_97028; ({ const Value t232544[] = {get(get(q2_97057, NM(259), SITE(146330)), NM(1361), SITE(146331))}; invoke(t232543, NM(1066), SITE(146332), t232544, uint32_t(1)); }); });
(void)({ const Value t232545 = gl_97028; ({ const Value t232546[] = {TX(1954), turn6_97058}; invoke(t232545, NM(206), SITE(146333), t232546, uint32_t(2)); }); });
(void)({ const Value t232547 = gl_97028; ({ const Value t232548[] = {TX(13571), ({ const Value t232552 = ({ Value t232550; t232550 = ({ const Value t232551 = get(q2_97057, NM(3170), SITE(146334)); if (t232551.none()) goto L232549; get(t232551, NM(134), SITE(146335)); }); L232549: t232550; }); truthy(t232552) ? t232552 : G.NONE6_4479; })}; invoke(t232547, NM(206), SITE(146336), t232548, uint32_t(2)); }); });
(void)({ const Value t232553 = gl_97028; ({ const Value t232554[] = {TX(13572), ({ const Value t232558 = ({ Value t232556; t232556 = ({ const Value t232557 = get(q2_97057, NM(3170), SITE(146337)); if (t232557.none()) goto L232555; get(t232557, NM(135), SITE(146338)); }); L232555: t232556; }); truthy(t232558) ? t232558 : G.NONE6_4479; })}; invoke(t232553, NM(206), SITE(146339), t232554, uint32_t(2)); }); });
(void)({ const Value t232559 = gl_97028; ({ const Value t232560[] = {TX(659), f16443(q2_97057, e_97031)}; invoke(t232559, NM(206), SITE(146340), t232560, uint32_t(2)); }); });
(void)({ const Value t232561 = gl_97028; ({ const Value t232562[] = {get(get(q2_97057, NM(259), SITE(146341)), NM(1799), SITE(146342))}; invoke(t232561, NM(339), SITE(146343), t232562, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// g 141318
Value w16663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98308 = c[0]; Value stops2_98309 = c[1]; Value t235973 = c[2]; if (t235973.undef()) t235973 = Value(0.0); Value o_98310 = t235973; 
const Value t235976 = listOf(({ const Value t235974 = self; ({ const Value t235975[] = {t_98308, o_98310}; invoke(t235974, NM(460), SITE(149261), t235975, uint32_t(2)); }); })); Value a2_98311 = element(t235976, 0.0); Value b_98312 = element(t235976, 1.0);
(void)({ const Value t235977 = get(self, NM(797), SITE(149262)); ({ const Value t235978[] = {({ const Value t235979 = self; ({ const Value t235980[] = {t_98308, Value(true), o_98310}; invoke(t235979, NM(253), SITE(149263), t235980, uint32_t(3)); }); }), a2_98311, b_98312, stops2_98309}; invoke(t235977, NM(271), SITE(149264), t235978, uint32_t(4)); }); });
return undefined;
}
// door 141619
Value w16703(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98519 = c[0]; 
(void)({ const Value t236478 = D10_98519; ({ const Value t236479[] = {TX(13616), Value(0.4), TX(260), Value(0.7)}; invoke(t236478, NM(210), SITE(149545), t236479, uint32_t(4)); }); });
Value I2_98520 = TX(13631);
(void)({ const Value t236480 = D10_98519; ({ const Value t236481[] = {I2_98520, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t236480, NM(208), SITE(149546), t236481, uint32_t(2)); }); });
(void)({ const Value t236482 = D10_98519; ({ const Value t236483[] = {I2_98520, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.08)})})}; invoke(t236482, NM(271), SITE(149547), t236483, uint32_t(2)); }); });
(void)({ const Value t236484 = D10_98519; ({ const Value t236485[] = {I2_98520, Value(0.4), TX(260), Value(0.7)}; invoke(t236484, NM(48), SITE(149548), t236485, uint32_t(4)); }); });
(void)({ const Value t236486 = D10_98519; ({ const Value t236487[] = {({ const Value t236488 = D10_98519; ({ const Value t236489[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t236488, NM(84), SITE(149549), t236489, uint32_t(5)); }); }), TX(260)}; invoke(t236486, NM(208), SITE(149550), t236487, uint32_t(2)); }); });
(void)({ const Value t236490 = D10_98519; ({ const Value t236491[] = {({ const Value t236492 = D10_98519; ({ const Value t236493[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t236492, NM(84), SITE(149551), t236493, uint32_t(5)); }); }), TX(2636), Value(1.0), Value(1.2)}; invoke(t236490, NM(208), SITE(149552), t236491, uint32_t(4)); }); });
(void)({ const Value t236494 = D10_98519; ({ const Value t236495[] = {TX(13632), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t236494, NM(208), SITE(149553), t236495, uint32_t(4)); }); });
(void)({ const Value t236496 = D10_98519; ({ const Value t236497[] = {TX(13633), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t236496, NM(210), SITE(149554), t236497, uint32_t(5)); }); });
(void)({ const Value t236498 = D10_98519; ({ const Value t236499[] = {({ const Value t236500 = D10_98519; ({ const Value t236501[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t236500, NM(84), SITE(149555), t236501, uint32_t(5)); }); }), TX(260), Value(0.9), Value(5.4)}; invoke(t236498, NM(208), SITE(149556), t236499, uint32_t(4)); }); });
(void)({ const Value t236502[] = {D10_98519, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4590, undefined, t236502, uint32_t(4)); });
return undefined;
}
// crank4 142497
Value w16759(const Call& c) { (void)c;     Value D10_98688 = c[0]; Value b_98689 = c[1]; Value h4_98690 = c[2]; Value x_98691 = c[3]; Value y_98692 = c[4]; Value t237577 = c[5]; if (t237577.undef()) t237577 = TX(2636); Value col_98693 = t237577; Value t237578 = c[6]; if (t237578.undef()) t237578 = TX(260); Value tip2_98694 = t237578; 
(void)({ const Value t237579 = D10_98688; ({ const Value t237580[] = {({ const Value t237581 = D10_98688; ({ const Value t237582[] = {b_98689, h4_98690, Value(2.4)}; invoke(t237581, NM(15), SITE(150064), t237582, uint32_t(3)); }); }), TX(2598), Value(1.0), Value(1.0)}; invoke(t237579, NM(208), SITE(150065), t237580, uint32_t(4)); }); });
(void)({ const Value t237583 = D10_98688; ({ const Value t237584[] = {({ const Value t237585 = D10_98688; ({ const Value t237586[] = {b_98689, h4_98690, Value(2.4)}; invoke(t237585, NM(15), SITE(150066), t237586, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.8), Value(1.0)}; invoke(t237583, NM(48), SITE(150067), t237584, uint32_t(5)); }); });
(void)({ const Value t237587 = D10_98688; ({ const Value t237588[] = {listed({listed({b_98689, h4_98690}), listed({add(b_98689, x_98691), add(h4_98690, y_98692)})}), Value(1.7), col_98693, Value(1.0), Value(3.0)}; invoke(t237587, NM(210), SITE(150068), t237588, uint32_t(5)); }); });
(void)({ const Value t237589 = D10_98688; ({ const Value t237590[] = {listed({listed({Value((num(b_98689) - 0.3)), h4_98690}), listed({Value((num(add(b_98689, x_98691)) - 0.3)), add(h4_98690, y_98692)})}), Value(0.3), TX(281), Value(0.3), Value(3.0)}; invoke(t237589, NM(210), SITE(150069), t237590, uint32_t(5)); }); });
(void)({ const Value t237591 = D10_98688; ({ const Value t237592[] = {({ const Value t237593 = D10_98688; ({ const Value t237594[] = {add(b_98689, x_98691), add(h4_98690, y_98692), Value(2.0)}; invoke(t237593, NM(15), SITE(150070), t237594, uint32_t(3)); }); }), tip2_98694, Value(1.0), Value(6.0)}; invoke(t237591, NM(208), SITE(150071), t237592, uint32_t(4)); }); });
(void)({ const Value t237595 = D10_98688; ({ const Value t237596[] = {({ const Value t237597 = D10_98688; ({ const Value t237598[] = {add(b_98689, x_98691), add(h4_98690, y_98692), Value(2.0)}; invoke(t237597, NM(15), SITE(150072), t237598, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.7), Value(6.0)}; invoke(t237595, NM(48), SITE(150073), t237596, uint32_t(5)); }); });
return undefined;
}
// out10 143123
Value f16814(Value v_98879, Value L3_98858) { 
return ({ const Value t238341 = L3_98858; ({ const Value t238342[] = {v_98879}; invoke(t238341, NM(302), SITE(150502), t238342, uint32_t(1)); }); });
}
Value w16814(const Call& c) { (void)c; const Value L3_98858 = c.fn->held_()[0]; return Value(f16814(c[0], L3_98858)); }
// lean 145045
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99532 = c[0]; Value y_99533 = c[1]; 
(void)({ const Value t240116 = self; ({ const Value t240117[] = {x_99532, y_99533}; invoke(t240116, NM(1074), SITE(151998), t240117, uint32_t(2)); }); });
return listed({get(self, NM(1883), SITE(151999)), get(self, NM(3512), SITE(152000))});
}
// function 145172
Value w16971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t240480 = 0.0; set(self, NM(3533), Value(t240480), SITE(152150)); t240480; });
(void)({ const double t240481 = Jmin(num(get(self, NM(1321), SITE(152151))), 0.45); set(self, NM(1321), Value(t240481), SITE(152152)); t240481; });
return undefined;
}
// beam 145655
Value w16997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99849 = c[0]; Value v_99850 = c[1]; 
Value k_99851 = get(v_99850, NM(87), SITE(152952));
{ double i_99852 = 0.0;
for (; (i_99852 < 2.0); (i_99852 = (i_99852 + 1.0))) {
{
double m3_99853 = (truthy(i_99852) ? 0.0 : (-0.178)); bool on13_99854 = (less(get(self, NM(720), SITE(152953)), Value((m3_99853 - 0.02)), 3) && (({ Value t241364 = get(self, NM(720), SITE(152954)); (num(t241364) - ({ Value t241363 = get(get(self, NM(3238), SITE(152955)), NM(720), SITE(152956)); (num(t241363) - num(get(get(self, NM(3238), SITE(152957)), NM(669), SITE(152958)))); })); }) < m3_99853)); Value p_99855 = ({ const Value t241365 = v_99850; ({ const Value t241366[] = {Value(m3_99853)}; invoke(t241365, NM(122), SITE(152959), t241366, uint32_t(1)); }); }); double h4_99856 = Jmax(4.0, (0.1 * num(k_99851)));
(void)({ const Value t241367 = TX(5185); set(x_99849, NM(185), t241367, SITE(152960)); t241367; });
(void)({ const double t241368 = 1.0; set(x_99849, NM(189), Value(t241368), SITE(152961)); t241368; });
(void)({ const Value t241369 = x_99849; invoke(t241369, NM(186), SITE(152962), nullptr, uint32_t(0)); });
(void)({ const Value t241370 = x_99849; ({ const Value t241371[] = {p_99855, get(v_99850, NM(8), SITE(152963))}; invoke(t241370, NM(193), SITE(152964), t241371, uint32_t(2)); }); });
(void)({ const Value t241372 = x_99849; ({ const Value t241373[] = {p_99855, Value((num(get(v_99850, NM(8), SITE(152965))) - h4_99856))}; invoke(t241372, NM(192), SITE(152966), t241373, uint32_t(2)); }); });
(void)({ const Value t241374 = x_99849; invoke(t241374, NM(190), SITE(152967), nullptr, uint32_t(0)); });
(void)({ const Value t241375 = (on13_99854 ? TX(419) : TX(2515)); set(x_99849, NM(27), t241375, SITE(152968)); t241375; });
(void)({ const Value t241376 = x_99849; invoke(t241376, NM(186), SITE(152969), nullptr, uint32_t(0)); });
(void)({ const Value t241377 = x_99849; ({ const Value t241378[] = {p_99855, Value((num(get(v_99850, NM(8), SITE(152970))) - h4_99856)), Value(Jmax(1.1, (0.04 * num(k_99851)))), Value(0.0), Value(G.TAU62_4661)}; invoke(t241377, NM(202), SITE(152971), t241378, uint32_t(5)); }); });
(void)({ const Value t241379 = x_99849; invoke(t241379, NM(188), SITE(152972), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// roof 147465
Value w17125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100845 = c[0]; Value r_100846 = c[1]; 
return (truthy(get(self, NM(2474), SITE(155196))) ? ({ const Value t243826 = ({ const Value t243825 = get(get(self, NM(1491), SITE(155193)), NM(954), SITE(155194)); truthy(t243825) ? t243825 : Value(array()); }); ({ const Value t243827[] = {Value(function(w17126, "", 2, {l_100845, r_100846}, 2)), Value(9999.0)}; invoke(t243826, NM(475), SITE(155195), t243827, uint32_t(2)); }); }) : Value(9999.0));
}
// function 147667
Value w17154(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_100948 = c[0]; 
(void)({ const Value t244189 = global(NM(2354), SITE(155618)); ({ const Value t244190[] = {TX(13934), get(e_100948, NM(2669), SITE(155619))}; invoke(t244189, NM(32), SITE(155620), t244190, uint32_t(2)); }); });
(void)({ const Value t244191 = null; set(self, NM(2768), t244191, SITE(155621)); t244191; });
(void)({ const Value t244192 = TX(13937); set(get(self, NM(3630), SITE(155622)), NM(3631), t244192, SITE(155623)); t244192; });
return undefined;
}
// love 149220
Value w17311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t246128 = ({ Value t246127 = G.LOVE_4831; element(t246127, ({ const Value t246126[] = {get(self, NM(1075), SITE(157571))}; call(G.bodyOf_119, undefined, t246126, uint32_t(1)); })); }); !t246128.none() ? t246128 : Value(0.5); });
}
// function 150194
Value w17424(const Call& c) { (void)c;     Value e_101849 = c[0]; 
return Value((({ double t247661 = ({ Value t247658 = ({ Value t247655 = ({ const Value t247651 = e_101849; ({ const Value t247652[] = {TX(79)}; invoke(t247651, NM(54), SITE(158985), t247652, uint32_t(1)); }); }); add(t247655, Value((0.5 * num(({ const Value t247653 = e_101849; ({ const Value t247654[] = {Value(700.0)}; invoke(t247653, NM(224), SITE(158986), t247654, uint32_t(1)); }); }))))); }); (num(t247658) * num(({ const Value t247656 = e_101849; ({ const Value t247657[] = {Value((-3.0)), Value(2.0)}; invoke(t247656, NM(410), SITE(158987), t247657, uint32_t(2)); }); }))); }); (t247661 * num(({ const Value t247659 = e_101849; ({ const Value t247660[] = {Value(45.0), Value(265.0)}; invoke(t247659, NM(427), SITE(158988), t247660, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150254
Value w17481(const Call& c) { Globals& G = *now_; (void)c;     Value e_101906 = c[0]; 
return Value((({ Value t248108 = ({ Value t248105 = ({ const Value t248102 = e_101906; ({ const Value t248103[] = {TX(14175)}; invoke(t248102, NM(54), SITE(159208), t248103, uint32_t(1)); }); }); add(t248105, ({ const Value t248104[] = {e_101906, TX(14176)}; call(G.at13_4849, undefined, t248104, uint32_t(2)); })); }); (num(t248108) * num(({ Value t248107 = ({ Value t248106 = get(e_101906, NM(298), SITE(159209)); add(t248106, get(e_101906, NM(3775), SITE(159210))); }); add(t248107, Value((0.2 * num(get(e_101906, NM(357), SITE(159211)))))); }))); }) * 0.7));
}
// function 150430
Value w17635(const Call& c) { Globals& G = *now_; (void)c;     Value e_102063 = c[0]; 
return ({ const Value t249029 = ({ const Value t249028[] = {Value(18.0), Value(22.5)}; call(G.run6_4866, undefined, t249028, uint32_t(2)); }); ({ const Value t249030[] = {e_102063}; call(t249029, undefined, t249030, uint32_t(1)); }); });
}
// function 150478
Value w17638(const Call& c) { (void)c;     Value e_102071 = c[0]; 
return Value((({ double t249044 = ({ double t249043 = ({ Value t249040 = ({ const Value t249036 = e_102071; ({ const Value t249037[] = {TX(257), TX(205), TX(14167)}; invoke(t249036, NM(54), SITE(159639), t249037, uint32_t(3)); }); }); (num(t249040) * num(({ const Value t249038 = e_102071; ({ const Value t249039[] = {Value((-5.0)), Value(1.0)}; invoke(t249038, NM(410), SITE(159640), t249039, uint32_t(2)); }); }))); }); (t249043 * num(({ const Value t249041 = e_102071; ({ const Value t249042[] = {Value(50.0), Value(200.0)}; invoke(t249041, NM(427), SITE(159641), t249042, uint32_t(2)); }); }))); }); (t249044 * double(less(get(e_102071, NM(209), SITE(159642)), Value(2200.0), 0))); }) * 1.5));
}
// function 150836
Value w17807(const Call& c) { (void)c;     Value r_102301 = c[0]; 
return get(element(get(r_102301, NM(565), SITE(160564)), 7.0), NM(1997), SITE(160565));
}
// function 151343
Value w17868(const Call& c) { (void)c;     Value v_102548 = c[0]; 
return made(SHAPE(2392), {get(get(v_102548, NM(259), SITE(161397)), NM(194), SITE(161398)), get(get(v_102548, NM(259), SITE(161399)), NM(3801), SITE(161400))});
}
// pick 151705
Value w17903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_102697 = ({ const Value t251932 = self; Value t251931 = get(t251932, NM(1978), SITE(161949)); if (!truthy(t251931)) { t251931 = Value(object()); set(t251932, NM(1978), t251931, SITE(161950)); } t251931; }); Value L3_102698 = ({ const Value t251935 = ({ const Value t251933 = global(NM(51), SITE(161951)); ({ const Value t251934[] = {get(self, NM(3817), SITE(161952))}; invoke(t251933, NM(474), SITE(161953), t251934, uint32_t(1)); }); }); ({ const Value t251936[] = {Value(function(w17904, "", 1, {self}, 2))}; invoke(t251935, NM(53), SITE(161954), t251936, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102698, SITE(161955)))) {
return null;
}
Value old3_102699 = ({ const Value t251937 = L3_102698; ({ const Value t251938[] = {Value(function(w17905, "", 1, {H6_102697}, 2))}; invoke(t251937, NM(53), SITE(161956), t251938, uint32_t(1)); }); }); double base10_102700 = num((truthy(lengthOf(old3_102699, SITE(161960))) ? ({ const Value t251939 = global(NM(14), SITE(161957)); ({ Arr* t251940 = array(1); spread(t251940, ({ const Value t251941 = old3_102699; ({ const Value t251942[] = {Value(function(w17906, "", 1, {H6_102697}, 2))}; invoke(t251941, NM(16), SITE(161958), t251942, uint32_t(1)); }); })); const Value t251940r = invoke(t251939, NM(257), SITE(161959), t251940->a, uint32_t(t251940->n)); keep(t251940); t251940r; }); }) : Value(0.0)));
for (Walk t251943(L3_102698); t251943.next();) { Value k2_102711 = t251943.now();
(void)({ const Value t251945 = H6_102697; const Value t251946 = k2_102711; Value t251944 = element(t251945, t251946); if (!truthy(t251944)) { t251944 = listed({Value(base10_102700), Value(0.0)}); put(t251945, t251946, t251944); } t251944; });
}
double few2_102701 = num(({ const Value t251947 = global(NM(14), SITE(161961)); ({ Arr* t251948 = array(1); spread(t251948, ({ const Value t251949 = L3_102698; ({ const Value t251950[] = {Value(function(w17907, "", 1, {H6_102697}, 2))}; invoke(t251949, NM(16), SITE(161962), t251950, uint32_t(1)); }); })); const Value t251948r = invoke(t251947, NM(257), SITE(161963), t251948->a, uint32_t(t251948->n)); keep(t251948); t251948r; }); })); Value late3_102702 = ({ const Value t251956 = ({ const Value t251954 = ({ const Value t251952 = ({ Arr* t251951 = array(1); spread(t251951, L3_102698); Value{t251951}; }); ({ const Value t251953[] = {Value(function(w17908, "", 1, {H6_102697}, 2))}; invoke(t251952, NM(53), SITE(161964), t251953, uint32_t(1)); }); }); ({ const Value t251955[] = {Value(function(w17909, "", 2, {H6_102697}, 2))}; invoke(t251954, NM(68), SITE(161965), t251955, uint32_t(1)); }); }); ({ const Value t251957[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_102698, SITE(161966))) / 3.0)) | i32(0.0))))}; invoke(t251956, NM(237), SITE(161967), t251957, uint32_t(2)); }); }); Value F7_102703 = ({ const Value t251958 = L3_102698; ({ const Value t251959[] = {Value(function(w17910, "", 1, {H6_102697, Value(few2_102701)}, 2))}; invoke(t251958, NM(53), SITE(161968), t251959, uint32_t(1)); }); }); Value G17_102704 = ({ const Value t251960 = F7_102703; ({ const Value t251961[] = {Value(function(w17911, "", 1, {late3_102702}, 2))}; invoke(t251960, NM(53), SITE(161969), t251961, uint32_t(1)); }); }); Value N8_102705 = ({ const Value t251962 = F7_102703; ({ const Value t251963[] = {Value(function(w17912, "", 1, {late3_102702}, 2))}; invoke(t251962, NM(53), SITE(161970), t251963, uint32_t(1)); }); });
Value from3_102706 = (truthy(lengthOf(G17_102704, SITE(161972))) ? G17_102704 : (truthy(lengthOf(N8_102705, SITE(161971))) ? N8_102705 : F7_102703)); Value k_102707 = element(from3_102706, double(i32(({ Value t251965 = ({ const Value t251964 = self; invoke(t251964, NM(1308), SITE(161973), nullptr, uint32_t(0)); }); (num(t251965) * num(lengthOf(from3_102706, SITE(161974)))); })) | i32(0.0)));
(void)({ const Value t251968 = listed({Value((few2_102701 + 1.0)), ({ const Value t251967 = add(({ const Value t251966 = get(H6_102697, NM(54), SITE(161975)); truthy(t251966) ? t251966 : Value(0.0); }), Value(1.0)); set(H6_102697, NM(54), t251967, SITE(161976)); t251967; })}); put(H6_102697, k_102707, t251968); t251968; });
(void)({ Value t251970; t251970 = ({ const Value t251971 = self; const Value t251972 = get(t251971, NM(2937), SITE(161977)); if (t251972.none()) goto L251969; ({ const Value t251973[] = {H6_102697}; call(t251972, t251971, t251973, uint32_t(1)); }); }); L251969: t251970; });
return k_102707;
}
// meet 152664
Value w18006(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253308 = self; Value t253307 = get(t253308, NM(2078), SITE(163301)); if (!truthy(t253307)) { t253307 = ({ const Value t253315 = ({ const Value t253313 = ({ const Value t253311 = ({ const Value t253309[] = {({ const Value t253310[] = {TX(14276), TX(13541)}; construct(global(NM(3355), SITE(163304)), t253310, uint32_t(2)); })}; call(global(NM(1247), SITE(163303)), undefined, t253309, uint32_t(1)); }); ({ const Value t253312[] = {Value(function(w18007, "", 1, {}, 2))}; invoke(t253311, NM(1258), SITE(163305), t253312, uint32_t(1)); }); }); ({ const Value t253314[] = {Value(function(w18008, "", 0, {}, 2))}; invoke(t253313, NM(2668), SITE(163306), t253314, uint32_t(1)); }); }); ({ const Value t253316[] = {Value(function(w18009, "", 1, {self}, 2))}; invoke(t253315, NM(1258), SITE(163307), t253316, uint32_t(1)); }); }); set(t253308, NM(2078), t253307, SITE(163302)); } t253307; });
}
// busy 152878
Value w18066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t253746 = ({ const Value t253745 = global(NM(580), SITE(163614)); invoke(t253745, NM(581), SITE(163615), nullptr, uint32_t(0)); }); less(t253746, get(self, NM(1080), SITE(163616)), 0); }));
}
// function 152947
Value w18089(const Call& c) { (void)c;     Value c2_103336 = c[0]; 
return (equal(Value(kindOf(c2_103336)), TX(1856)) ? c2_103336 : get(c2_103336, NM(50), SITE(163758)));
}
// function 154757
Value w18263(const Call& c) { (void)c;     Value q2_104265 = c[0]; 
return get(q2_104265, NM(81), SITE(166090));
}
// function 155200
Value w18319(const Call& c) { (void)c;     Value q2_104612 = c[0]; 
return Value((equal(get(q2_104612, NM(57), SITE(166761)), TX(41)) || equal(get(q2_104612, NM(57), SITE(166762)), TX(42))));
}
// m3 156404
Value f18420(Value q2_105012) { Globals& G = *now_; 
return (less(get(G.U_21, NM(87), SITE(168574)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_105012)) * 3.2808)))), TX(1939)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_105012))))), TX(1860)));
}
// stripe 157642
Value f18560(double a2_105639, double b_105640, double long4_105641, double every2_105642, Value col_105643, double near13_105644, double far7_105645, Value x_105596, Value S37_105610, double vx_105603, double eye4_105615, double bend3_105611, double K_105613, double hy2_105604, double high4_105609) { if (missing(near13_105644)) near13_105644 = 1.4; if (missing(far7_105645)) far7_105645 = 150.0; 
(void)({ const Value t260722 = col_105643; set(x_105596, NM(27), t260722, SITE(170439)); t260722; });
(void)({ const Value t260723 = x_105596; invoke(t260723, NM(186), SITE(170440), nullptr, uint32_t(0)); });
{ double i_105646 = std::floor((num(add(S37_105610, Value(near13_105644))) / every2_105642));
for (; (((i_105646 * every2_105642) - num(S37_105610)) < far7_105645); (i_105646 = (i_105646 + 1.0))) {
{
double z0_105647 = Jmax(near13_105644, ((i_105646 * every2_105642) - num(S37_105610))); double z1_105648 = Jmin(far7_105645, (((i_105646 * every2_105642) + long4_105641) - num(S37_105610)));
if ((z1_105648 <= z0_105647)) {
continue;
}
(void)({ const Value t260725 = x_105596; ({ const Value t260726[] = {Value(f18557(a2_105639, Value(z0_105647), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(Value(z0_105647), hy2_105604, high4_105609, K_105613))}; invoke(t260725, NM(193), SITE(170441), t260726, uint32_t(2)); }); });
(void)({ const Value t260727 = x_105596; ({ const Value t260728[] = {Value(f18557(b_105640, Value(z0_105647), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(Value(z0_105647), hy2_105604, high4_105609, K_105613))}; invoke(t260727, NM(192), SITE(170442), t260728, uint32_t(2)); }); });
(void)({ const Value t260729 = x_105596; ({ const Value t260730[] = {Value(f18557(b_105640, Value(z1_105648), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(Value(z1_105648), hy2_105604, high4_105609, K_105613))}; invoke(t260729, NM(192), SITE(170443), t260730, uint32_t(2)); }); });
(void)({ const Value t260731 = x_105596; ({ const Value t260732[] = {Value(f18557(a2_105639, Value(z1_105648), vx_105603, eye4_105615, bend3_105611, K_105613)), Value(f18558(Value(z1_105648), hy2_105604, high4_105609, K_105613))}; invoke(t260731, NM(192), SITE(170444), t260732, uint32_t(2)); }); });
(void)({ const Value t260733 = x_105596; invoke(t260733, NM(191), SITE(170445), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260734 = x_105596; invoke(t260734, NM(188), SITE(170446), nullptr, uint32_t(0)); });
return undefined;
}
// ball4 157809
Value f18566(Value X_105721, double Y_105722, double r_105723, Value l_105724, Value x_105706) { 
Value g_105725 = ({ const Value t260851 = x_105706; ({ const Value t260852[] = {X_105721, Value(Y_105722), Value(0.0), X_105721, Value(Y_105722), Value(r_105723)}; invoke(t260851, NM(44), SITE(170522), t260852, uint32_t(6)); }); });
for (Walk t260853(l_105724); t260853.next();) { const Value t260854 = listOf(t260853.now()); Value a2_105726 = element(t260854, 0.0); Value c2_105727 = element(t260854, 1.0);
(void)({ const Value t260855 = g_105725; ({ const Value t260856[] = {a2_105726, c2_105727}; invoke(t260855, NM(45), SITE(170523), t260856, uint32_t(2)); }); });
}
return g_105725;
}
// only 159186
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value x_105974 = c[0]; 
return ({ const Value t261385 = ({ const Value t261384[] = {x_105974}; call(G.know_5056, undefined, t261384, uint32_t(1)); }); !truthy(t261385) ? t261385 : Value(equal(get(get(x_105974, NM(253), SITE(171034)), NM(3990), SITE(171035)), TX(2545))); });
}
// act 159283
Value w18769(const Call& c) { (void)c;     Value x_106002 = c[0]; Value k_106003 = c[1]; 
if (equal(k_106003, TX(15111))) {
(void)({ Value t261409 = get(x_106002, NM(208), SITE(171061)); ({ const double t261408 = ({ Value t261407 = get(x_106002, NM(208), SITE(171059)); ({ const double t261406 = ({ const double t261405 = 1.0; set(get(x_106002, NM(208), SITE(171057)), NM(2082), Value(t261405), SITE(171058)); t261405; }); set(t261407, NM(3989), Value(t261406), SITE(171060)); t261406; }); }); set(t261409, NM(2081), Value(t261408), SITE(171062)); t261408; }); });
}
return undefined;
}
// money 159962
Value w18916(const Call& c) { (void)c;     Value v_106158 = c[0]; 
return ({ Value t261547 = add((less(v_106158, Value(0.0), 0) ? TX(4877) : TX(2)), TX(15573)); add(t261547, ({ const Value t261545 = ({ const Value t261544 = Value(std::fabs(Jround(num(v_106158)))); invoke(t261544, NM(1131), SITE(171321), nullptr, uint32_t(0)); }); ({ const Value t261546[] = {regex(TX(15574), "g"), TX(1)}; invoke(t261545, NM(1575), SITE(171322), t261546, uint32_t(2)); }); })); });
}
// feelAt 160465
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106384 = c[0]; 
return ({ const Value t261921 = G.FEEL_5209; ({ const Value t261922[] = {Value(function(w19029, "", 1, {car3_106384}, 2))}; invoke(t261921, NM(4002), SITE(171555), t261922, uint32_t(1)); }); });
}
// function 160482
Value w19043(const Call& c) { (void)c;     Value q2_106407 = c[0]; 
return Value(!truthy(({ const Value t261965 = regex(TX(15602), ""); ({ const Value t261966[] = {get(q2_106407, NM(710), SITE(171592))}; invoke(t261965, NM(88), SITE(171593), t261966, uint32_t(1)); }); })));
}
// quick 160837
Value w19084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106469 = c[0]; 
Value c2_106470 = element(get(s2_106469, NM(1434), SITE(171686)), 0.0);
if (!truthy(c2_106470)) {
return ({ const Value t262089 = G.GOALS_5253; ({ const Value t262090[] = {s2_106469}; invoke(t262089, NM(589), SITE(171687), t262090, uint32_t(1)); }); });
}
Value t_106471 = ({ const Value t262091[] = {Value((({ Value t262093 = ({ const Value t262092[] = {c2_106470}; call(G.expected_5186, undefined, t262092, uint32_t(1)); }); Jmin(num(t262093), f5344(c2_106470, undefined, undefined)); }) * 0.985))}; call(G.r2_5075, undefined, t262091, uint32_t(1)); });
return made(SHAPE(2553), {TX(3262), get(c2_106470, NM(148), SITE(171688)), t_106471, Value(1.0), glue({TX(15619), ({ const Value t262094[] = {t_106471}; call(G.sec5_5080, undefined, t262094, uint32_t(1)); }), TX(15620), ({ const Value t262095[] = {get(c2_106470, NM(148), SITE(171689))}; call(G.ours2_5098, undefined, t262095, uint32_t(1)); })})});
}
// b 160901
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value r_106492 = c[0]; 
return listed({add(TX(15634), ({ const Value t262125[] = {r_106492}; call(G.him_5149, undefined, t262125, uint32_t(1)); })), TX(15635)});
}
// text 160907
Value w19119(const Call& c) { (void)c;      
return TX(15643);
}
// title 160912
Value w19137(const Call& c) { (void)c;      
return TX(15653);
}
// jobShow 160964
Value w19170(const Call& c) { (void)c;     Value s2_106534 = c[0]; 
return ({ const Value t262204 = get(s2_106534, NM(589), SITE(171788)); truthy(t262204) ? t262204 : null; });
}
// function 161454
Value w19230(const Call& c) { (void)c;     Value c2_106720 = c[0]; 
return Value(!truthy(get(c2_106720, NM(2167), SITE(172280))));
}
// function 161849
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106844 = c.fn->held_()[0];  const Value t263439 = listOf(c[0]); Value k_106845 = element(t263439, 0.0); Value v_106846 = element(t263439, 1.0); 
return (equal(k_106845, TX(3687)) ? glue({TX(15901), get(f5420(s2_106844), NM(2104), SITE(172725)), TX(2753), ({ const Value t263440[] = {({ const Value t263441[] = {s2_106844}; call(G.shiftPay_5191, undefined, t263441, uint32_t(1)); })}; call(G.money_5078, undefined, t263440, uint32_t(1)); })}) : glue({({ const Value t263442[] = {k_106845}; call(G.cap3_5152, undefined, t263442, uint32_t(1)); }), TX(249), ({ const Value t263443[] = {v_106846}; call(G.plus_5157, undefined, t263443, uint32_t(1)); })}));
}
// carOf 161896
Value w19295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106866 = c[0]; 
Value e_106867 = get(s2_106866, NM(2115), SITE(172762));
return (equal(get(e_106867, NM(2178), SITE(172766)), TX(3375)) ? get(s2_106866, NM(2107), SITE(172763)) : ({ const Value t263486 = get(e_106867, NM(1057), SITE(172764)); truthy(t263486) ? t263486 : ({ const Value t263485[] = {s2_106866, get(e_106867, NM(2178), SITE(172765))}; call(G.own8_5193, undefined, t263485, uint32_t(2)); }); }));
}
// riskOf 161901
Value w19297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106870 = c[0]; Value car3_106871 = c[1]; 
return ({ const Value t263489[] = {Value(Jmax(250.0, ({ double t263490 = f5343(car3_106871); (t263490 * (0.1 + (0.05 * num(get(s2_106870, NM(2108), SITE(172768)))))); })))}; call(G.round52_5079, undefined, t263489, uint32_t(1)); });
}
// otherBuilder 162090
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106890 = c[0]; Value car3_106891 = c[1]; 
double mine5_106892 = f5344(car3_106891, undefined, undefined); Value near13_106893 = ({ const Value t263538 = ({ Arr* t263537 = array(10); spread(t263537, get(get(G.GROUPS2_5127, NM(2100), SITE(172805)), NM(1434), SITE(172806))); t263537->push(Value(0.0)); t263537->push(Value(1.0)); t263537->push(Value(6.0)); t263537->push(Value(7.0)); t263537->push(Value(9.0)); t263537->push(Value(10.0)); t263537->push(Value(11.0)); t263537->push(Value(21.0)); t263537->push(Value(22.0)); Value{t263537}; }); ({ const Value t263539[] = {Value(function(w19309, "", 1, {Value(mine5_106892)}, 2))}; invoke(t263538, NM(53), SITE(172807), t263539, uint32_t(1)); }); }); Value i_106894 = ({ const Value t263540[] = {s2_106890, (truthy(lengthOf(near13_106893, SITE(172809))) ? near13_106893 : listed({get(car3_106891, NM(148), SITE(172808))}))}; call(G.pick4_5083, undefined, t263540, uint32_t(2)); });
return made(SHAPE(835), {i_106894, ({ const Value t263541[] = {Value(({ double t263543 = (mine5_106892 * num(({ const Value t263542[] = {s2_106890, Value(0.965), Value(1.05)}; call(G.between5_5084, undefined, t263542, uint32_t(3)); }))); (t263543 / num(element(get(element(G.T4_5094, i_106894), NM(1940), SITE(172810)), 2.0))); }))}; call(G.r3_5076, undefined, t263541, uint32_t(1)); })});
}
// function 163109
Value w19436(const Call& c) { (void)c;     Value p_107163 = c[0]; 
return element(made(SHAPE(2616), {TX(14130), TX(4987), TX(16263)}), p_107163);
}
// function 163110
Value w19443(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107121 = c.fn->held_()[0]; const Value c2_107124 = c.fn->held_()[1]; const Value m3_107169 = c.fn->held_()[2];  Value h4_107170 = c[0]; 
Value q2_107171 = ({ const Value t264748[] = {s2_107121, c2_107124, h4_107170}; call(G.mixJob_5273, undefined, t264748, uint32_t(3)); });
return ({ const Value t264749[] = {glue({({ const Value t264750[] = {m3_107169}; call(G.cap3_5152, undefined, t264750, uint32_t(1)); }), TX(3622), (equal(h4_107170, TX(2967)) ? TX(16265) : element(({ const Value t264751 = get(element(G.HANDS_5123, h4_107170), NM(65), SITE(174038)); ({ const Value t264752[] = {TX(249)}; invoke(t264751, NM(20), SITE(174039), t264752, uint32_t(1)); }); }), 0.0))}), listed({TX(4614), get(c2_107124, NM(50), SITE(174040)), m3_107169, h4_107170}), made(SHAPE(759), {get(q2_107171, NM(559), SITE(174041)), Value((equal(h4_107170, TX(2967)) ? 1.0 : 0.0)), ({ const Value t264754 = glue({(equal(m3_107169, TX(14816)) ? glue({TX(2914), ({ const Value t264753[] = {Value((f5344(c2_107124, undefined, undefined) * 0.006))}; call(G.sec5_5080, undefined, t264753, uint32_t(1)); }), TX(16266)}) : TX(16267)), TX(249), (equal(h4_107170, TX(2967)) ? (truthy(get(c2_107124, NM(2005), SITE(174043))) ? TX(16268) : glue({TX(16269), Value(Jround((num(get(q2_107171, NM(1063), SITE(174042))) * 100.0))), TX(16270)})) : TX(2))}); invoke(t264754, NM(615), SITE(174044), nullptr, uint32_t(0)); }), (truthy(({ const Value t264760[] = {s2_107121, c2_107124}; call(G.ready6_5190, undefined, t264760, uint32_t(2)); })) ? (truthy(({ const Value t264759 = ({ const bool t264758 = equal(({ Value t264756; t264756 = ({ const Value t264757 = get(c2_107124, NM(753), SITE(174045)); if (t264757.none()) goto L264755; get(t264757, NM(87), SITE(174046)); }); L264755: t264756; }), m3_107169); !t264758 ? Value(t264758) : get(get(c2_107124, NM(753), SITE(174047)), NM(1254), SITE(174048)); }); !truthy(t264759) ? t264759 : get(get(c2_107124, NM(753), SITE(174049)), NM(2411), SITE(174050)); })) ? TX(15754) : TX(2)) : TX(3178))})}; call(G.ch_5335, undefined, t264749, uint32_t(3)); });
}
// order 163147
Value w19459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107201 = c[0]; Box* i_107202 = box(c[1]); 
if (looseEqual(i_107202->v, null)) {
return made(SHAPE(2623), {TX(16283), TX(16284), TX(16285), listed({TX(3718)}), ({ const Value t264836 = ({ const Value t264834 = ({ const Value t264832 = ({ const Value t264830 = ({ const Value t264828 = global(NM(51), SITE(174123)); ({ const Value t264829[] = {G.CARS4_5089}; invoke(t264828, NM(474), SITE(174124), t264829, uint32_t(1)); }); }); ({ const Value t264831[] = {global(NM(601), SITE(174125))}; invoke(t264830, NM(16), SITE(174126), t264831, uint32_t(1)); }); }); ({ const Value t264833[] = {Value(function(w19460, "", 1, {s2_107201}, 2))}; invoke(t264832, NM(53), SITE(174127), t264833, uint32_t(1)); }); }); ({ const Value t264835[] = {Value(function(w19461, "", 2, {}, 2))}; invoke(t264834, NM(68), SITE(174128), t264835, uint32_t(1)); }); }); ({ const Value t264837[] = {Value(function(w19462, "", 1, {s2_107201}, 2))}; invoke(t264836, NM(16), SITE(174129), t264837, uint32_t(1)); }); })});
}
(void)(i_107202->v = Value(num(i_107202->v)));
Value p_107203 = ({ const Value t264838[] = {s2_107201, i_107202->v}; call(G.newPrice_5170, undefined, t264838, uint32_t(2)); });
return made(SHAPE(2620), {TX(16283), glue({TX(16286), ({ const Value t264839[] = {i_107202->v}; call(G.carName_5095, undefined, t264839, uint32_t(1)); })}), glue({({ const Value t264840[] = {p_107203}; call(G.money_5078, undefined, t264840, uint32_t(1)); }), TX(16287)}), i_107202->v, Value(0.0), listed({TX(16283)}), listed({made(SHAPE(2621), {i_107202->v, TX(2), ({ const Value t264842 = ({ Value t264841 = G.PAINTS_931; element(t264841, i_107202->v); }); ({ const Value t264843[] = {Value(function(w19463, "", 2, {Value(reinterpret_cast<uint64_t>(i_107202), 0), p_107203, s2_107201}, 2))}; invoke(t264842, NM(16), SITE(174130), t264843, uint32_t(1)); }); })})})});
}
// cat 164806
Value w19709(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5451;
}
// function 165593
Value w19798(const Call& c) { (void)c;     Value c2_107981 = c[0]; 
return ({ const Value t266992 = c2_107981; ({ const Value t266993[] = {TX(4032), Value(function(w19799, "", 1, {c2_107981}, 2))}; invoke(t266992, NM(2288), SITE(176249), t266993, uint32_t(2)); }); });
}
// function 165810
Value w19840(const Call& c) { (void)c;     Value q2_108114 = c[0]; 
return listed({q2_108114, TX(4592), Value((-4.0)), Value(0.5), add(q2_108114, Value(0.6))});
}
// things 166058
Value w19935(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5506;
}
// function 166068
Value w19942(const Call& c) { (void)c;   const Value h4_108229 = c.fn->held_()[0];  Value n3_108230 = c[0]; 
return ({ const Value t267590[] = {({ const Value t267591 = h4_108229; ({ const Value t267592[] = {n3_108230, add(n3_108230, Value(2.0))}; invoke(t267591, NM(237), SITE(176722), t267592, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(176721)), undefined, t267590, uint32_t(2)); });
}
// fits2 166588
Value w19981(const Call& c) { (void)c;     Value G17_108344 = c[0]; 
return Value(!equal(get(G17_108344, NM(57), SITE(176985)), TX(1632)));
}
// trestle 166701
Value w19996(const Call& c) { (void)c;     Value p_108380 = c[0]; 
(void)({ const Value t268010 = p_108380; ({ const Value t268011[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t268010, NM(346), SITE(177077), t268011, uint32_t(3)); }); });
for (Walk t268012(listed({Value(0.16), Value(1.2)})); t268012.next();) { Value a2_108381 = t268012.now();
{
(void)({ const Value t268013 = p_108380; ({ const Value t268014[] = {listed({listed({Value((num(a2_108381) - 0.1)), Value(0.0)}), listed({a2_108381, Value(0.74)})}), TX(4137), Value(0.04)}; invoke(t268013, NM(210), SITE(177078), t268014, uint32_t(3)); }); });
(void)({ const Value t268015 = p_108380; ({ const Value t268016[] = {listed({listed({add(a2_108381, Value(0.14)), Value(0.0)}), listed({add(a2_108381, Value(0.04)), Value(0.74)})}), TX(4137), Value(0.04)}; invoke(t268015, NM(210), SITE(177079), t268016, uint32_t(3)); }); });
(void)({ const Value t268017 = p_108380; ({ const Value t268018[] = {listed({listed({Value((num(a2_108381) - 0.06)), Value(0.3)}), listed({add(a2_108381, Value(0.1)), Value(0.3)})}), TX(4072), Value(0.03)}; invoke(t268017, NM(210), SITE(177080), t268018, uint32_t(3)); }); });
}
}
(void)({ const Value t268019 = p_108380; ({ const Value t268020[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t268021 = p_108380; ({ const Value t268022[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16687)}), listed({Value(1.0), TX(16688)})}; invoke(t268021, NM(271), SITE(177081), t268022, uint32_t(6)); }); })}; invoke(t268019, NM(165), SITE(177082), t268020, uint32_t(5)); }); });
(void)({ const Value t268023 = p_108380; ({ const Value t268024[] = {Value(1.3), Value(0.77), Value(0.02), TX(3936)}; invoke(t268023, NM(150), SITE(177083), t268024, uint32_t(4)); }); });
(void)({ const Value t268025 = p_108380; ({ const Value t268026[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16689), Value(0.0)}; invoke(t268025, NM(165), SITE(177084), t268026, uint32_t(6)); }); });
(void)({ const Value t268027 = listed({listed({Value(0.44), TX(4152), TX(16690)}), listed({Value(0.66), TX(16691), TX(16692)}), listed({Value(0.88), TX(4256), TX(16693)})}); ({ const Value t268028[] = {Value(function(w19997, "", 2, {p_108380}, 2))}; invoke(t268027, NM(21), SITE(177085), t268028, uint32_t(1)); }); });
return undefined;
}
// function 167536
Value w20110(const Call& c) { (void)c;      
return Value(1.0);
}
// backseat 168285
Value w20232(const Call& c) { (void)c;     Value p_108981 = c[0]; Value x_108982 = c[1]; Value y_108983 = c[2]; 
(void)({ const Value t269736 = p_108981; ({ const Value t269737[] = {Value((num(x_108982) - 0.9)), Value((num(y_108983) - 0.7)), Value(1.8), Value(1.4), TX(3863), Value(0.0)}; invoke(t269736, NM(165), SITE(178175), t269737, uint32_t(6)); }); });
(void)({ const Value t269738 = p_108981; ({ const Value t269739[] = {x_108982, y_108983, Value(function(w20233, "", 1, {}, 2))}; invoke(t269738, NM(463), SITE(178176), t269739, uint32_t(3)); }); });
return undefined;
}
// function 169748
Value w20341(const Call& c) { (void)c;   const Value t_109281 = c.fn->held_()[0]; const Value t0_109280 = c.fn->held_()[1]; const Value x_109278 = c.fn->held_()[2]; const Value G17_109277 = c.fn->held_()[3];  Value p_109283 = c[0]; 
double u_109284 = (((num(t_109281) - num(t0_109280)) - 3.2) / 0.8); double z_109285 = (0.09 * std::sin((u_109284 * M_PI)));
(void)({ const Value t270264 = p_109283; ({ const Value t270265[] = {listed({listed({Value(((num(x_109278) - 0.42) - z_109285)), Value((num(get(G17_109277, NM(460), SITE(178578))) * 0.72))}), listed({Value(((num(x_109278) - 0.42) + z_109285)), Value((num(get(G17_109277, NM(460), SITE(178579))) * 0.72))})}), TX(400), Value(0.012)}; invoke(t270264, NM(210), SITE(178580), t270265, uint32_t(3)); }); });
(void)({ const Value t270266 = p_109283; ({ const Value t270267[] = {listed({listed({Value((num(x_109278) - 0.42)), Value(((num(get(G17_109277, NM(460), SITE(178581))) * 0.72) - z_109285))}), listed({Value((num(x_109278) - 0.42)), Value(((num(get(G17_109277, NM(460), SITE(178582))) * 0.72) + z_109285))})}), TX(400), Value(0.012)}; invoke(t270266, NM(210), SITE(178583), t270267, uint32_t(3)); }); });
return undefined;
}
// function 169772
Value w20346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109302 = c[0]; 
const Value t270321 = c2_109302; needObject(t270321); Value P16_109303 = get(t270321, NM(797), SITE(178625)); Value G17_109304 = get(t270321, NM(457), SITE(178626)); Value r_109305 = get(get(G17_109304, NM(392), SITE(178627)), NM(165), SITE(178628)); double e_109306 = (num(get(P16_109303, NM(12), SITE(178629))) - 0.7); double a2_109307 = (({ Value t270322 = get(P16_109303, NM(167), SITE(178630)); (num(t270322) - (num(get(G17_109304, NM(59), SITE(178631))) / 2.0)); }) + 0.1); Value k_109308 = ({ const Value t270323[] = {TX(1293), Value(e_109306), made(SHAPE(935), {made(SHAPE(231), {Value(1.0)})})}; construct(G.Way2_5403, t270323, uint32_t(3)); }); Value h4_109309 = ({ const Value t270324[] = {TX(2973), get(P16_109303, NM(481), SITE(178632))}; construct(G.Way2_5403, t270324, uint32_t(2)); });
(void)({ const Value t270327 = ({ const Value t270325 = k_109308; ({ const Value t270326[] = {Value(a2_109307), Value(1.0)}; invoke(t270325, NM(1065), SITE(178633), t270326, uint32_t(2)); }); }); ({ const Value t270328[] = {Value(1.0)}; invoke(t270327, NM(804), SITE(178634), t270328, uint32_t(1)); }); });
Value t0_109310 = get(k_109308, NM(160), SITE(178635));
(void)({ const Value t270333 = ({ const Value t270331 = ({ const Value t270329 = k_109308; ({ const Value t270330[] = {TX(1131), Value(3.0)}; invoke(t270329, NM(1069), SITE(178636), t270330, uint32_t(2)); }); }); ({ const Value t270332[] = {Value(e_109306), Value(1.2)}; invoke(t270331, NM(1065), SITE(178637), t270332, uint32_t(2)); }); }); ({ const Value t270334[] = {Value(1.0)}; invoke(t270333, NM(76), SITE(178638), t270334, uint32_t(1)); }); });
Value t1_109311 = get(k_109308, NM(160), SITE(178639));
Value k2_109312 = ({ const Value t270335[] = {TX(1293), Value(e_109306), made(SHAPE(2719), {add(t1_109311, Value(1.0)), Value(1.0)})}; construct(G.Way2_5403, t270335, uint32_t(3)); });
(void)({ const Value t270338 = ({ const Value t270336 = k2_109312; ({ const Value t270337[] = {Value(a2_109307), Value(1.1)}; invoke(t270336, NM(1065), SITE(178640), t270337, uint32_t(2)); }); }); ({ const Value t270339[] = {Value(1.0)}; invoke(t270338, NM(804), SITE(178641), t270339, uint32_t(1)); }); });
Value t2_109313 = get(k2_109312, NM(160), SITE(178642));
(void)({ const Value t270344 = ({ const Value t270342 = ({ const Value t270340 = k2_109312; ({ const Value t270341[] = {TX(1131), Value(3.4)}; invoke(t270340, NM(1069), SITE(178643), t270341, uint32_t(2)); }); }); ({ const Value t270343[] = {Value(e_109306), Value(1.2)}; invoke(t270342, NM(1065), SITE(178644), t270343, uint32_t(2)); }); }); ({ const Value t270345[] = {Value(1.0)}; invoke(t270344, NM(76), SITE(178645), t270345, uint32_t(1)); }); });
(void)({ const Value t270358 = ({ const Value t270356 = ({ const Value t270354 = ({ const Value t270352 = ({ const Value t270350 = ({ const Value t270348 = ({ const Value t270346 = h4_109309; ({ const Value t270347[] = {t0_109310}; invoke(t270346, NM(1080), SITE(178646), t270347, uint32_t(1)); }); }); ({ const Value t270349[] = {Value((-1.0))}; invoke(t270348, NM(804), SITE(178647), t270349, uint32_t(1)); }); }); ({ const Value t270351[] = {TX(1103), Value(2.4)}; invoke(t270350, NM(1069), SITE(178648), t270351, uint32_t(2)); }); }); ({ const Value t270353[] = {t2_109313}; invoke(t270352, NM(1080), SITE(178649), t270353, uint32_t(1)); }); }); ({ const Value t270355[] = {Value((-1.0))}; invoke(t270354, NM(804), SITE(178650), t270355, uint32_t(1)); }); }); ({ const Value t270357[] = {TX(817), Value(2.6)}; invoke(t270356, NM(1069), SITE(178651), t270357, uint32_t(2)); }); }); invoke(t270358, NM(76), SITE(178652), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(k2_109312, NM(160), SITE(178653)), listed({listed({add(t0_109310, Value(0.3)), TX(1293), TX(16929)}), listed({add(t2_109313, Value(1.0)), TX(2973), TX(16930)})}), listed({listed({Value(0.0), TX(4458), Value((-6.0)), Value(0.15), t0_109310}), listed({add(t1_109311, Value(1.0)), TX(4458), Value((-6.0)), Value(0.15), t2_109313})}), Value(function(w20347, "at", 1, {t1_109311, k_109308, k2_109312, h4_109309, r_109305, G17_109304, c2_109302}, 0))});
}
// set 170062
Value w20422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270730 = c[0]; if (t270730.undef()) t270730 = Value(object()); const Value t270731 = t270730; needObject(t270731); Value level2_109474 = get(t270731, NM(454), SITE(178948)); Value volume_109475 = get(t270731, NM(2400), SITE(178949)); 
if (!looseEqual(level2_109474, null)) {
(void)({ const Value t270733 = ({ const Value t270732[] = {Value(num(level2_109474)), Value(0.0), Value(1.6)}; call(G.lim7_5660, undefined, t270732, uint32_t(3)); }); set(self, NM(454), t270733, SITE(178950)); t270733; });
}
if (!looseEqual(volume_109475, null)) {
(void)({ const Value t270735 = ({ const Value t270734[] = {Value(num(volume_109475)), Value(0.0), Value(1.6)}; call(G.lim7_5660, undefined, t270734, uint32_t(3)); }); set(self, NM(2400), t270735, SITE(178951)); t270735; });
}
if (truthy(get(self, NM(585), SITE(178952)))) {
{ try {
(void)({ const Value t270737 = get(get(self, NM(585), SITE(178953)), NM(793), SITE(178954)); ({ const Value t270738[] = {({ const Value t270739 = self; invoke(t270739, NM(793), SITE(178955), nullptr, uint32_t(0)); }), get(get(self, NM(2072), SITE(178956)), NM(3736), SITE(178957)), Value(0.05)}; invoke(t270737, NM(3738), SITE(178958), t270738, uint32_t(3)); }); });
}
 catch (Thrown& t270736) { (void)t270736; 
} }
}
if (!truthy(({ const Value t270740 = self; invoke(t270740, NM(793), SITE(178959), nullptr, uint32_t(0)); }))) {
(void)({ const Value t270741 = self; invoke(t270741, NM(1088), SITE(178960), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 170423
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109569 = c.fn->held_()[0];  Value k_109586 = c[0]; 
return ({ const Value t271133[] = {I2_109569, k_109586}; call(G.takes_5683, undefined, t271133, uint32_t(2)); });
}
// ctx 170900
Value w20520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2745), {get(self, NM(479), SITE(180048)), get(self, NM(457), SITE(180049)), get(get(self, NM(194), SITE(180050)), NM(153), SITE(180051)), ({ const Value t271880 = get(get(self, NM(730), SITE(180052)), NM(1163), SITE(180053)); truthy(t271880) ? t271880 : Value(0.0); }), get(get(self, NM(194), SITE(180054)), NM(1057), SITE(180055))});
}
// hang 171064
Value w20552(const Call& c) { (void)c;   const Value P16_109839 = c.fn->held_()[0]; const Value p_109858 = c.fn->held_()[1]; const Value X_109859 = c.fn->held_()[2]; const Value B13_109857 = c.fn->held_()[3]; const Value k_109840 = c.fn->held_()[4];  Value id_109870 = c[0]; Value f3_109871 = c[1]; 
Value q2_109872 = element(get(P16_109839, NM(54), SITE(180626)), id_109870);
if (truthy(q2_109872)) {
(void)({ const Value t272459 = p_109858; ({ const Value t272460[] = {({ const Value t272461[] = {get(q2_109872, NM(7), SITE(180627))}; call(X_109859, undefined, t272461, uint32_t(1)); }), Value((num(B13_109857) - (num(get(q2_109872, NM(8), SITE(180628))) * num(k_109840)))), f3_109871}; invoke(t272459, NM(54), SITE(180629), t272460, uint32_t(3)); }); });
}
return undefined;
}
// wet6 172273
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value p_110431 = c[0]; Value b_110432 = c[1]; Value top3_110433 = c[2]; Value c0_110434 = c[3]; Value c1_110435 = c[4]; Value R5_110436 = c[5]; Value t273758 = c[6]; if (t273758.undef()) t273758 = Value(9.0); Value n3_110437 = t273758; 
(void)({ const Value t273759 = p_110431; ({ const Value t273760[] = {element(b_110432, 0.0), Value(G.DEEP6_5766), Value(({ Value t273761 = element(b_110432, 1.0); (num(t273761) - num(element(b_110432, 0.0))); })), Value((num(top3_110433) - G.DEEP6_5766)), ({ const Value t273762 = p_110431; ({ const Value t273763[] = {Value(0.0), top3_110433, Value(0.0), Value(G.DEEP6_5766), listed({Value(0.0), c0_110434}), listed({Value(1.0), c1_110435})}; invoke(t273762, NM(271), SITE(181789), t273763, uint32_t(6)); }); }), Value(0.0)}; invoke(t273759, NM(165), SITE(181790), t273760, uint32_t(6)); }); });
{ double i_110438 = 0.0;
for (; ({ double t273766 = i_110438; (t273766 < (({ Value t273765 = element(b_110432, 1.0); (num(t273765) - num(element(b_110432, 0.0))); }) * num(n3_110437))); }); (i_110438 = (i_110438 + 1.0))) {
{
double y_110439 = (num(top3_110433) - ({ Value t273767 = call(R5_110436, undefined, nullptr, uint32_t(0)); (num(t273767) * (num(top3_110433) - G.DEEP6_5766)); })); double s2_110440 = (0.5 + ((num(top3_110433) - y_110439) * 0.5));
(void)({ const Value t273768 = p_110431; ({ const Value t273769[] = {({ const Value t273770[] = {element(b_110432, 0.0), element(b_110432, 1.0), call(R5_110436, undefined, nullptr, uint32_t(0))}; call(G.mix34_5760, undefined, t273770, uint32_t(3)); }), Value(y_110439), Value(((0.03 + (0.05 * num(call(R5_110436, undefined, nullptr, uint32_t(0))))) * s2_110440)), Value((0.012 * s2_110440)), (less(call(R5_110436, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17088) : TX(17089)), Value(0.0)}; invoke(t273768, NM(252), SITE(181791), t273769, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 172281
Value w20772(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110441 = c.fn->held_()[0]; const Value r_110445 = c.fn->held_()[1]; const Value a2_110443 = c.fn->held_()[2]; const Value y_110444 = c.fn->held_()[3];   
(void)({ const Value t273775 = get(p_110441, NM(7), SITE(181793)); invoke(t273775, NM(186), SITE(181794), nullptr, uint32_t(0)); });
{ double i_110446 = 0.0;
for (; (i_110446 <= 28.0); (i_110446 = (i_110446 + 1.0))) {
{
double e_110447 = ({ double t273777 = (i_110446 / 28.0); (t273777 * num(G.TAU81_5757)); }); double q2_110448 = (num(r_110445) * ({ double t273778 = (1.0 + (0.12 * std::sin(num(add(Value((e_110447 * 3.0)), a2_110443))))); (t273778 + (0.07 * std::sin(((e_110447 * 5.0) + (num(r_110445) * 9.0))))); }));
(void)({ const Value t273779 = get(p_110441, NM(7), SITE(181795)); ({ const Value t273780[] = {add(a2_110443, Value((std::cos(e_110447) * q2_110448))), add(y_110444, Value(((std::sin(e_110447) * q2_110448) * 0.13)))}; invoke(t273779, NM(192), SITE(181796), t273780, uint32_t(2)); }); });
}
} }
(void)({ const Value t273781 = get(p_110441, NM(7), SITE(181797)); invoke(t273781, NM(191), SITE(181798), nullptr, uint32_t(0)); });
(void)({ const Value t273782 = TX(17090); set(get(p_110441, NM(7), SITE(181799)), NM(27), t273782, SITE(181800)); t273782; });
(void)({ const Value t273783 = get(p_110441, NM(7), SITE(181801)); invoke(t273783, NM(188), SITE(181802), nullptr, uint32_t(0)); });
return undefined;
}
// function 172906
Value w20848(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110819 = c.fn->held_()[0];  Value p3_110826 = c[0]; 
return ({ const Value t274733[] = {p3_110826, made(SHAPE(2786), {get(w_110819, NM(686), SITE(182302)), Value(({ double t274735 = ({ Value t274734 = get(w_110819, NM(122), SITE(182303)); (num(t274734) - num(get(w_110819, NM(155), SITE(182304)))); }); (t274735 / num(get(G.TRUCK2_5806, NM(165), SITE(182305)))); })), Value(1.0)})}; call(G.truck2_5807, undefined, t274733, uint32_t(2)); });
}
// canvas 173327
Value w20900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110978 = c[0]; Value h4_110979 = c[1]; 
Value c2_110980 = ({ const Value t275268 = global(NM(5), SITE(182823)); ({ const Value t275269[] = {TX(19)}; invoke(t275268, NM(41), SITE(182824), t275269, uint32_t(1)); }); });
(void)({ const double t275270 = Jmax(1.0, Jround(num(w_110978))); set(c2_110980, NM(29), Value(t275270), SITE(182825)); t275270; });
(void)({ const double t275271 = Jmax(1.0, Jround(num(h4_110979))); set(c2_110980, NM(42), Value(t275271), SITE(182826)); t275271; });
return c2_110980;
}
// wob 173600
Value f20916(double v_111143, Value V5_111113, Value r_111138, Box* j_111136, double s2_111116) { 
return ({ Value t275748 = ({ Value t275744 = get(V5_111113, NM(7), SITE(183299)); add(t275744, Value(({ Value t275743 = ({ const Value t275742[] = {Value(1.0)}; call(r_111138, undefined, t275742, uint32_t(1)); }); (num(t275743) * num(get(V5_111113, NM(4), SITE(183300)))); }))); }); add(t275748, Value((({ double t275747 = (2.6 * std::sin(({ double t275745 = ((v_111143 * num(get(V5_111113, NM(209), SITE(183301)))) * 0.021); (t275745 + (num(j_111136->v) * 2.0)); }))); (t275747 + (1.1 * std::sin(num(({ double t275746 = ((v_111143 * num(get(V5_111113, NM(209), SITE(183302)))) * 0.057); add(Value(t275746), j_111136->v); }))))); }) * s2_111116))); });
}
// pumpAt 174828
Value w21100(const Call& c) { Globals& G = *now_; (void)c;     Value p_111907 = c[0]; Value a2_111908 = c[1]; Value n3_111909 = c[2]; Value t277446 = c[3]; if (t277446.undef()) t277446 = Value((G.BACK6_5891 - 0.06)); Value y_111910 = t277446; 
return ({ const Value t277447 = p_111907; ({ const Value t277448[] = {a2_111908, y_111910, Value(function(w21101, "", 1, {n3_111909}, 2))}; invoke(t277447, NM(463), SITE(184428), t277448, uint32_t(3)); }); });
}
// live 175469
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value p_112202 = c[0]; Value t_112203 = c[1]; 
(void)({ const Value t278251[] = {p_112202, made(SHAPE(1087), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5901, undefined, t278251, uint32_t(4)); });
(void)({ const Value t278252[] = {p_112202, Value(2.0), TX(4504), made(SHAPE(2819), {t_112203, Value((less(t_112203, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_112203, Value(2.0), 0) ? TX(125) : (less(t_112203, Value(4.4), 0) ? TX(1023) : TX(1155)))})}; call(G.man2_5897, undefined, t278252, uint32_t(4)); });
return undefined;
}
// function 177215
Value w21461(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112972 = c[0]; 
(void)({ const Value t280402 = p3_112972; ({ const Value t280403[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4128)}; invoke(t280402, NM(259), SITE(185756), t280403, uint32_t(2)); }); });
for (Walk t280404(listed({Value((-0.07)), Value(0.07)})); t280404.next();) { Value a3_112973 = t280404.now();
(void)({ const Value t280405 = p3_112972; ({ const Value t280406[] = {a3_112973, Value(0.018), Value(0.008), TX(1740), Value(0.0)}; invoke(t280405, NM(150), SITE(185757), t280406, uint32_t(5)); }); });
}
(void)({ const Value t280407 = p3_112972; ({ const Value t280408[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17506), G.INK22_5942, Value(0.015)}; invoke(t280407, NM(165), SITE(185758), t280408, uint32_t(7)); }); });
(void)({ const Value t280409 = p3_112972; ({ const Value t280410[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1764)}; invoke(t280409, NM(165), SITE(185759), t280410, uint32_t(5)); }); });
return undefined;
}
// function 177364
Value w21489(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113038 = c[0]; 
return ({ const Value t280592[] = {p2_113038}; call(G.pegboard_1818, undefined, t280592, uint32_t(1)); });
}
// function 178096
Value w21621(const Call& c) { (void)c;   const double spin_113441 = num(c.fn->held_()[0]);  Value p2_113442 = c[0]; 
return ({ const Value t281649 = p2_113442; ({ const Value t281650[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2920), {Value(1.0), Value(1.0), Value(false), Value(spin_113441), Value(0.0)})}; invoke(t281649, NM(1075), SITE(186313), t281650, uint32_t(5)); }); });
}
// function 179933
Value w22021(const Call& c) { (void)c;   const Value c2_114381 = c.fn->held_()[0];  Value b_114382 = c[0]; 
return Value(({ Value t284763 = get(b_114382, NM(148), SITE(189147)); equal(t284763, get(c2_114381, NM(148), SITE(189148))); }));
}
// tankful 180060
Value w22032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114388 = c[0]; 
Value l_114389 = (((({ Value t284804 = G.filled2_6078; equal(t284804, get(G.S36_6058, NM(148), SITE(189201))); }) && ({ Value t284805 = get(G.S36_6058, NM(2392), SITE(189202)); equal(t284805, get(G.S36_6058, NM(148), SITE(189203))); })) && less(get(get(G.host3_6039, NM(581), SITE(189204)), NM(2449), SITE(189205)), Value(0.0), 1)) ? get(get(G.host3_6039, NM(581), SITE(189195)), NM(2449), SITE(189196)) : (less(({ Value t284803 = G.tanks_6079; element(t284803, get(G.S36_6058, NM(148), SITE(189200))); }), Value(0.0), 1) ? ({ Value t284801 = G.tanks_6079; element(t284801, get(G.S36_6058, NM(148), SITE(189197))); }) : Value(({ double t284802 = ((70.0 + (10.0 * chance())) / 100.0); (t284802 * (less(get(c2_114388, NM(2512), SITE(189199)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_114388, NM(555), SITE(189198))))))); }))));
(void)(G.filled2_6078 = get(G.S36_6058, NM(148), SITE(189206)));
return Value(Jmin(num(get(get(c2_114388, NM(552), SITE(189207)), NM(256), SITE(189208))), num(l_114389)));
}
// racing 180065
Value w22033(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_6058, NM(1161), SITE(189209)), TX(39)) && !truthy(({ Value t284807; t284807 = ({ const Value t284808 = get(G.S36_6058, NM(1849), SITE(189210)); if (t284808.none()) goto L284806; get(t284808, NM(2045), SITE(189211)); }); L284806: t284807; }))));
}
// function 180463
Value w22058(const Call& c) { Globals& G = *now_; (void)c;     Value e_114430 = c[0]; 
if (!truthy(call(G.ended_6100, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_114431 = !truthy(get(({ const Value t285090[] = {TX(4843)}; call(G.__6031, undefined, t285090, uint32_t(1)); }), NM(1096), SITE(189431)));
if (truthy(({ const bool t285093 = up6_114431; !t285093 ? Value(t285093) : ({ const Value t285091 = get(e_114430, NM(3659), SITE(189432)); ({ const Value t285092[] = {TX(18697)}; invoke(t285091, NM(3660), SITE(189433), t285092, uint32_t(1)); }); }); }))) {
{
(void)f6396(false);
(void)(G.swallow_6102 = ({ const Value t285094 = global(NM(580), SITE(189434)); invoke(t285094, NM(581), SITE(189435), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t285095 = get(e_114430, NM(3659), SITE(189436)); ({ const Value t285096[] = {TX(18698)}; invoke(t285095, NM(3660), SITE(189437), t285096, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_114432 = ({ const Value t285097 = get(e_114430, NM(3659), SITE(189438)); ({ const Value t285098[] = {TX(18699)}; invoke(t285097, NM(3660), SITE(189439), t285098, uint32_t(1)); }); });
if (truthy(({ const Value t285099 = pedal2_114432; !truthy(t285099) ? t285099 : Value(!up6_114431); }))) {
return undefined;
}
(void)f6396(!up6_114431);
(void)({ const Value t285100 = e_114430; invoke(t285100, NM(2426), SITE(189440), nullptr, uint32_t(0)); });
if (truthy(pedal2_114432)) {
(void)({ const Value t285101 = e_114430; invoke(t285101, NM(3683), SITE(189441), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6101 = ({ const Value t285102 = global(NM(580), SITE(189442)); invoke(t285102, NM(581), SITE(189443), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 180740
Value w22083(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114477 = G.maybe_6126;
(void)call(G.stays_6133, undefined, nullptr, uint32_t(0));
(void)(G.late2_6127 = m3_114477);
return undefined;
}
// function 180984
Value w22111(const Call& c) { Globals& G = *now_; (void)c;     Value j_114506 = c[0]; 
(void)(G.hornBook_6176 = j_114506);
(void)({ Value t285451 = G.tour_6350; ({ const Value t285450 = get(j_114506, NM(419), SITE(189820)); set(t285451, NM(419), t285450, SITE(189821)); t285450; }); });
return undefined;
}
// function 181657
Value w22256(const Call& c) { (void)c;     const Value t286079 = listOf(c[0]); Value k_114668 = element(t286079, 0.0); Value n3_114669 = element(t286079, 1.0); 
return listed({k_114668, n3_114669});
}
// set 182311
Value w22393(const Call& c) { Globals& G = *now_; (void)c;     Value k_114840 = c[0]; Value v_114841 = c[1]; 
return ({ const Value t287001 = ({ const Value t286998 = get(G.S36_6058, NM(1849), SITE(191154)); !truthy(t286998) ? t286998 : Value(((equal(k_114840, TX(14366)) || equal(k_114840, TX(14367))) || equal(k_114840, TX(14372)))); }); truthy(t287001) ? t287001 : ({ const Value t286999 = G.store4_4797; ({ const Value t287000[] = {k_114840, v_114841}; invoke(t286999, NM(206), SITE(191155), t287000, uint32_t(2)); }); }); });
}
// function 183523
Value w22539(const Call& c) { Globals& G = *now_; (void)c;     Value e_114971 = c[0]; 
if (truthy(({ const Value t287524 = get(e_114971, NM(4202), SITE(191636)); !truthy(t287524) ? t287524 : get(G.S36_6058, NM(2408), SITE(191637)); }))) {
(void)({ const Value t287525 = G.host3_6039; ({ const Value t287526[] = {Value(false)}; invoke(t287525, NM(1485), SITE(191638), t287526, uint32_t(1)); }); });
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w37, "townfolk.js:25 function"},
{(const void*)f53, "townfolk.js:57 of3"},
{(const void*)f188, "waterface.js:10 driftOf"},
{(const void*)f192, "waterface.js:25 ruffle"},
{(const void*)f442, "road.js:181 end0"},
{(const void*)f535, "bodylight.js:23 plate6"},
{(const void*)f546, "carvents.js:44 vent2"},
{(const void*)f608, "carart.js:1297 m3"},
{(const void*)w612, "carart.js:1297 function"},
{(const void*)w654, "carart.js:1398 function"},
{(const void*)w838, "figure.js:211 cash"},
{(const void*)w1052, "stationkinds.js:157 oldPump"},
{(const void*)w1084, "roadstop.js:52 glow"},
{(const void*)w1090, "roadstop.js:57 function"},
{(const void*)w1106, "restplace.js:25 function"},
{(const void*)f1107, "restplace.js:26 run9"},
{(const void*)w1229, "stationlocal.js:93 function"},
{(const void*)w1253, "stationlocal.js:110 function"},
{(const void*)w1259, "stationlocal.js:114 stop"},
{(const void*)g1391, "stationwild.js:27 function"}, {(const void*)w1391, "stationwild.js:27 function"},
{(const void*)g1405, "stationwild.js:33 function"}, {(const void*)w1405, "stationwild.js:33 function"},
{(const void*)w1426, "stationwild.js:41 function"},
{(const void*)g1436, "stationwild.js:48 function"}, {(const void*)w1436, "stationwild.js:48 function"},
{(const void*)w1453, "stationwild.js:55 function"},
{(const void*)g1535, "stationrest.js:58 function"}, {(const void*)w1535, "stationrest.js:58 function"},
{(const void*)w1624, "stationmoonrest.js:41 function"},
{(const void*)g1636, "stationplays.js:26 pickup"}, {(const void*)w1636, "stationplays.js:26 pickup"},
{(const void*)w1698, "stationmoon.js:30 function"},
{(const void*)w1750, "stationlife.js:237 function"},
{(const void*)f1766, "africabeasts.js:100 horn3"},
{(const void*)f1783, "roadposts.js:10 lit7"},
{(const void*)w1799, "cloudpaint.js:98 anvil"},
{(const void*)f1827, "clouds.js:218 one9"},
{(const void*)f2022, "roadpaint.js:88 grass3"}, {(const void*)w2022, "roadpaint.js:88 grass3"},
{(const void*)f2116, "roadview.js:376 lumps"},
{(const void*)f2140, "roadview.js:403 hi"},
{(const void*)w2201, "roadview.js:508 function"},
{(const void*)f2252, "roadview.js:594 dim22"},
{(const void*)f2255, "roadview.js:601 dust2"}, {(const void*)w2255, "roadview.js:601 dust2"},
{(const void*)w2268, "roadview.js:662 function"},
{(const void*)f2320, "roadview.js:743 shadow3"},
{(const void*)f2359, "roadview.js:824 top3"},
{(const void*)f2526, "alpsland.js:50 area5"},
{(const void*)w2609, "nevadaland.js:41 function"},
{(const void*)w2671, "nevadaland.js:159 function"},
{(const void*)w2688, "nevadaland.js:181 function"},
{(const void*)f2758, "africahouses.js:36 plant3"},
{(const void*)f2790, "africaview.js:100 mat5"}, {(const void*)w2790, "africaview.js:100 mat5"},
{(const void*)f2864, "asiaview.js:104 tint4"},
{(const void*)f2873, "asiaview.js:123 isTea"},
{(const void*)f2991, "africaplaces.js:40 snowcaps"},
{(const void*)w3071, "floridaview.js:306 function"},
{(const void*)w3110, "floridaplaces.js:74 function"},
{(const void*)w3122, "floridaplaces.js:107 function"},
{(const void*)f3141, "floridacity.js:28 r"},
{(const void*)f3143, "floridacity.js:38 r"},
{(const void*)w3166, "moonlock.js:62 function"},
{(const void*)f3225, "mooncity.js:68 pussy"},
{(const void*)w3232, "mooncity.js:84 function"},
{(const void*)w3261, "mooncity.js:110 function"},
{(const void*)w3376, "mooncity.js:247 PX"},
{(const void*)w3412, "moonsky.js:80 function"},
{(const void*)w3451, "moonlockview.js:121 function"},
{(const void*)w3453, "moonlockview.js:127 function"},
{(const void*)f3532, "japankit.js:141 hi"},
{(const void*)f3540, "japankit.js:155 run9"},
{(const void*)f3593, "japantokyo.js:92 shopfront2"},
{(const void*)f3643, "japantokyo.js:174 zn"}, {(const void*)w3643, "japantokyo.js:174 zn"},
{(const void*)w3653, "japantokyo.js:180 function"},
{(const void*)f3656, "japantokyo.js:192 ok2"},
{(const void*)w3808, "coarse.js:28 function"},
{(const void*)w3909, "bridges.js:48 function"},
{(const void*)w3994, "earth.js:99 function"},
{(const void*)w4031, "roofs.js:147 function"},
{(const void*)f4056, "portal.js:21 arch"},
{(const void*)w4175, "sites.js:348 function"},
{(const void*)f4196, "mend.js:20 flat11"},
{(const void*)f4262, "form3.js:22 topAt2"},
{(const void*)w4373, "form3.js:138 function"},
{(const void*)f4384, "form3.js:174 b1"},
{(const void*)w4412, "houses.js:13 function"},
{(const void*)f4418, "houses.js:16 ds"},
{(const void*)f4431, "houses.js:32 col"},
{(const void*)f4463, "lineup.js:10 lamps"},
{(const void*)f4610, "tokyo.js:35 quad2"},
{(const void*)f4631, "cliffs.js:15 Y"},
{(const void*)f4646, "wetland.js:10 any2"},
{(const void*)w4786, "solid.js:66 function"},
{(const void*)w4819, "solid.js:78 function"},
{(const void*)w4993, "moonview.js:28 function"},
{(const void*)w5097, "carbook.js:18 table10"},
{(const void*)w5198, "builder.js:111 function"},
{(const void*)w5226, "builder.js:15 function"},
{(const void*)w5302, "story.js:573 function"},
{(const void*)w5464, "career.js:728 function"},
{(const void*)w5512, "career.js:868 function"},
{(const void*)w5601, "shoprudy.js:15 function"},
{(const void*)f5689, "shopunder.js:24 boots"},
{(const void*)w5710, "shopunder.js:47 function"},
{(const void*)w5737, "shopollie.js:66 function"},
{(const void*)w5757, "shopollie.js:89 function"},
{(const void*)w5810, "shopdrive.js:37 function"},
{(const void*)w5855, "shophome.js:54 function"},
{(const void*)w5960, "shopshed.js:164 view"},
{(const void*)w5974, "shopshed.js:186 fx"},
{(const void*)w6007, "shopshed.js:224 view"},
{(const void*)f6097, "shoppaint.js:25 paint3"},
{(const void*)w6126, "shopacts.js:23 function"},
{(const void*)w6202, "shopacts.js:147 view"},
{(const void*)f6259, "shopdeal.js:84 hand2"},
{(const void*)w6272, "shopdeal.js:100 function"},
{(const void*)w6275, "shopdeal.js:112 function"},
{(const void*)w6368, "main.js:19 function"},
{(const void*)w6401, "main.js:189 function"},
{(const void*)w6496, "units.js:25 back"},
{(const void*)w6564, "draw.js:187 function"},
{(const void*)w6713, "dials2.js:64 function"},
{(const void*)w6775, "dials2.js:240 live"},
{(const void*)w6828, "dials2.js:369 back"},
{(const void*)w6831, "dials2.js:376 function"},
{(const void*)w6840, "dials2.js:393 back"},
{(const void*)w6857, "dials2.js:432 back"},
{(const void*)w6870, "swaps.js:420 function"},
{(const void*)w6875, "dials.js:25 heat"},
{(const void*)w6914, "dials.js:89 screw"},
{(const void*)w6944, "dials.js:139 line"},
{(const void*)w6953, "dials.js:147 bowl"},
{(const void*)w7048, "dials.js:369 arc"},
{(const void*)w7115, "dials.js:442 back"},
{(const void*)w7132, "dials.js:462 back"},
{(const void*)w7163, "dials.js:562 function"},
{(const void*)w7264, "clocks.js:223 function"},
{(const void*)w7269, "clocks.js:229 function"},
{(const void*)w7292, "clocks.js:271 function"},
{(const void*)f7327, "report.js:16 keep4"},
{(const void*)w7328, "report.js:16 function"},
{(const void*)w7355, "report.js:42 function"},
{(const void*)w7475, "peoples.js:19 ma"},
{(const void*)w7581, "form.js:45 scale"},
{(const void*)w7664, "germanyview.js:126 schnucken"},
{(const void*)f7717, "germanydom.js:42 at15"},
{(const void*)w7850, "germanystation.js:81 shop"},
{(const void*)f7873, "alpsview.js:33 q2"},
{(const void*)w7973, "alpsview.js:164 snowpoles"},
{(const void*)w8001, "germanysights.js:42 containers"},
{(const void*)w8005, "germanysights.js:60 drydock"},
{(const void*)w8022, "germanysights.js:88 tvskyline"},
{(const void*)w8081, "germanyland.js:17 sandstone"},
{(const void*)f8093, "germanyland.js:37 tr"},
{(const void*)w8196, "germanylittles.js:24 coaltub"},
{(const void*)w8224, "germanylittles.js:78 adcolumn"},
{(const void*)w8230, "germanylittles.js:91 carriage"},
{(const void*)w8290, "meadow.js:13 meadow"},
{(const void*)w8444, "carart.js:1333 tailAt"},
{(const void*)w8448, "carart.js:1335 lowOf"},
{(const void*)w8487, "roadcars.js:18 function"},
{(const void*)w8552, "roadfast.js:10 fresh"},
{(const void*)w8651, "roadsolid.js:45 room"},
{(const void*)w8701, "roadhand.js:17 wrong"},
{(const void*)w8705, "roadhand.js:23 ask"},
{(const void*)w8740, "roadhand.js:148 soonAt"},
{(const void*)w8753, "roadround.js:31 step"},
{(const void*)w8788, "traffic.js:71 over"},
{(const void*)w8820, "traffic.js:212 lanes"},
{(const void*)w9002, "wildkin.js:92 iguanaReady"},
{(const void*)w9099, "moonsuit.js:6 q"},
{(const void*)w9120, "stationroom.js:24 function"},
{(const void*)w9183, "stationkinds.js:153 wordSize"},
{(const void*)g9276, "stationlocal.js:20 function"}, {(const void*)w9276, "stationlocal.js:20 function"},
{(const void*)w9299, "stationwild.js:5 group3"},
{(const void*)w9300, "stationwild.js:5 function"},
{(const void*)g9336, "stationplays.js:81 function"}, {(const void*)w9336, "stationplays.js:81 function"},
{(const void*)g9353, "stationplays.js:93 function"}, {(const void*)w9353, "stationplays.js:93 function"},
{(const void*)g9366, "stationplays.js:101 function"}, {(const void*)w9366, "stationplays.js:101 function"},
{(const void*)w9466, "stationlife.js:92 half"},
{(const void*)w9555, "stationlife.js:190 function"},
{(const void*)w9613, "stationlife.js:258 dart"},
{(const void*)f9857, "roadage.js:99 shore6"},
{(const void*)w9963, "cloudpaint.js:169 mam"},
{(const void*)w10000, "clouds.js:141 free"},
{(const void*)w10139, "wild.js:144 funnel"},
{(const void*)f10336, "shopwrecks.js:67 turn6"},
{(const void*)w10379, "outside.js:12 stubs"},
{(const void*)w10609, "alpssights.js:102 function"},
{(const void*)f10652, "alpsvillage.js:67 z"},
{(const void*)w10672, "alpsland.js:9 crag"},
{(const void*)w10724, "alpsregions.js:5 summer"},
{(const void*)w10762, "alpslittles.js:23 boccia"},
{(const void*)w10807, "alps.js:9 function"},
{(const void*)w10829, "tow.js:4 P23"},
{(const void*)w10832, "tow.js:6 function"},
{(const void*)w10865, "nevadaview.js:37 head3"},
{(const void*)w10887, "nevadaview.js:151 shown"},
{(const void*)w10913, "nevadaview.js:219 function"},
{(const void*)w11033, "nevadaland.js:31 aspen"},
{(const void*)w11104, "nevadacanyon.js:21 river"},
{(const void*)w11173, "nevadasights.js:55 function"},
{(const void*)w11232, "nevadasights.js:127 radarhill"},
{(const void*)w11234, "nevadasights.js:128 function"},
{(const void*)w11248, "nevadasights.js:141 hillletter"},
{(const void*)w11386, "nevadalittles.js:139 parachutes"},
{(const void*)f11481, "nevadacity.js:114 raft"},
{(const void*)w11514, "africaplants.js:7 cushion"},
{(const void*)w11557, "africaplants.js:32 function"},
{(const void*)w11628, "africalittles.js:47 each"},
{(const void*)w11743, "africaview.js:55 function"},
{(const void*)w11772, "africaview.js:81 seals"},
{(const void*)w11778, "africaview.js:151 shop"},
{(const void*)w11825, "africamarket.js:10 tomatoes"},
{(const void*)w11886, "africamarket.js:81 loading"},
{(const void*)w11930, "asiaview.js:53 chir"},
{(const void*)w11948, "asiaview.js:61 tusam"},
{(const void*)w11966, "asiaview.js:193 plant4"},
{(const void*)w12170, "asiaplaces.js:229 cabbages"},
{(const void*)w12195, "africaplaces.js:7 shade6"},
{(const void*)w12348, "africa.js:56 function"},
{(const void*)w12413, "asiabazaar.js:30 flowers"},
{(const void*)w12586, "floridaview.js:178 stilthouse"},
{(const void*)w12602, "floridaview.js:197 watertank"},
{(const void*)w12853, "floridaplaces.js:258 tubers"},
{(const void*)w12868, "floridaplaces.js:278 carriage"},
{(const void*)w12890, "floridacity.js:8 inTown"},
{(const void*)w12901, "floridacity.js:25 r"},
{(const void*)w13109, "moontown.js:46 sport"},
{(const void*)w13218, "mooncity.js:123 look"},
{(const void*)w13509, "japankit.js:82 chochin"},
{(const void*)w13537, "japankit.js:110 season3"},
{(const void*)w13561, "japantokyo.js:21 function"},
{(const void*)w13655, "japanplaces.js:38 lovehotel"},
{(const void*)f13701, "japanplaces.js:81 y"},
{(const void*)w13718, "japanroad.js:10 deckAt2"},
{(const void*)w13790, "japanlittles.js:90 yukatas"},
{(const void*)w13880, "japan.js:4 day16"},
{(const void*)w14015, "gorge.js:34 young"},
{(const void*)w14047, "roofs.js:7 strut"},
{(const void*)w14055, "roofs.js:20 function"},
{(const void*)w14082, "roofs.js:67 plane"},
{(const void*)w14155, "rails.js:74 function"},
{(const void*)w14195, "sites.js:31 bar"},
{(const void*)w14196, "sites.js:33 gable"},
{(const void*)w14235, "sites.js:83 hut"},
{(const void*)f14370, "stop.js:14 up6"}, {(const void*)w14370, "stop.js:14 up6"},
{(const void*)f14399, "close.js:17 r"},
{(const void*)w14431, "moon.js:25 closed"},
{(const void*)w14498, "moon.js:91 function"},
{(const void*)w14574, "moon.js:152 function"},
{(const void*)w14612, "moon.js:160 avenue"},
{(const void*)f14628, "moon.js:163 P16"},
{(const void*)w14734, "form3.js:169 beside3"},
{(const void*)w14795, "loose.js:42 puff"},
{(const void*)w14812, "cast.js:34 function"},
{(const void*)w14842, "wetland.js:8 levelOf"},
{(const void*)w14868, "scene.js:48 left_"},
{(const void*)w14957, "scene.js:187 span7"},
{(const void*)w14994, "scene.js:213 function"},
{(const void*)w15066, "scene.js:282 up"},
{(const void*)f15083, "scene.js:298 X_"},
{(const void*)w15189, "scene.js:449 function"},
{(const void*)w15252, "pen.js:40 function"},
{(const void*)w15253, "pen.js:40 function"},
{(const void*)w15279, "traffic.js:7 I"},
{(const void*)w15346, "traffic.js:147 pane5"},
{(const void*)w15361, "traffic.js:185 back"},
{(const void*)w15389, "traffic.js:247 face"},
{(const void*)w15498, "traffic.js:433 first"},
{(const void*)w15731, "v12.js:42 front"},
{(const void*)w15762, "young.js:24 rim2"},
{(const void*)w15838, "young.js:677 dash"},
{(const void*)w15852, "street.js:5 sec2"},
{(const void*)w16261, "out.js:52 aero"},
{(const void*)w16275, "fleet.js:6 function"},
{(const void*)w16329, "mirror.js:41 done"},
{(const void*)w16369, "moonview.js:7 constructor"},
{(const void*)w16383, "moonview.js:46 under"},
{(const void*)w16402, "moonview.js:75 function"},
{(const void*)w16440, "sunmap.js:8 constructor"},
{(const void*)w16442, "sunmap.js:21 all"},
{(const void*)w16663, "room.js:30 g"},
{(const void*)w16703, "young.js:33 door"},
{(const void*)w16759, "cars3.js:2 crank4"},
{(const void*)f16814, "cab.js:46 out10"}, {(const void*)w16814, "cab.js:46 out10"},
{(const void*)w16956, "scene.js:351 lean"},
{(const void*)w16971, "scene.js:396 function"},
{(const void*)w16997, "scene.js:530 beam"},
{(const void*)w17125, "ride.js:51 roof"},
{(const void*)w17154, "strip.js:23 function"},
{(const void*)w17311, "crowd.js:55 love"},
{(const void*)w17424, "surroundlife.js:20 function"},
{(const void*)w17481, "surroundlife.js:79 function"},
{(const void*)w17635, "surroundlife.js:212 function"},
{(const void*)w17638, "surround.js:35 function"},
{(const void*)w17807, "surround.js:218 function"},
{(const void*)w17868, "station.js:37 function"},
{(const void*)w17903, "station.js:125 pick"},
{(const void*)w18006, "announcer.js:27 meet"},
{(const void*)w18066, "announcer.js:86 busy"},
{(const void*)w18089, "announcer.js:104 function"},
{(const void*)w18263, "venue.js:127 function"},
{(const void*)w18319, "roaddock.js:25 function"},
{(const void*)f18420, "tour.js:141 m3"},
{(const void*)f18560, "hello.js:79 stripe"},
{(const void*)f18566, "hello.js:102 ball4"},
{(const void*)w18732, "story.js:228 only"},
{(const void*)w18769, "story.js:279 act"},
{(const void*)w18916, "career.js:15 money"},
{(const void*)w19028, "career.js:312 feelAt"},
{(const void*)w19043, "career.js:320 function"},
{(const void*)w19084, "career.js:462 quick"},
{(const void*)w19108, "career.js:489 b"},
{(const void*)w19119, "career.js:492 text"},
{(const void*)w19137, "career.js:497 title"},
{(const void*)w19170, "career.js:531 jobShow"},
{(const void*)w19230, "career.js:591 function"},
{(const void*)w19283, "career.js:647 function"},
{(const void*)w19295, "career.js:670 carOf"},
{(const void*)w19297, "career.js:671 riskOf"},
{(const void*)w19308, "career.js:724 otherBuilder"},
{(const void*)w19436, "career.js:1020 function"},
{(const void*)w19443, "career.js:1021 function"},
{(const void*)w19459, "career.js:1038 order"},
{(const void*)w19709, "shopollie.js:1 cat"},
{(const void*)w19798, "shopollie.js:105 function"},
{(const void*)w19840, "shopollie.js:150 function"},
{(const void*)w19935, "shopdrive.js:1 things"},
{(const void*)w19942, "shopdrive.js:7 function"},
{(const void*)w19981, "shophome.js:6 fits2"},
{(const void*)w19996, "shophome.js:29 trestle"},
{(const void*)w20110, "shophome.js:146 function"},
{(const void*)w20232, "shopshed.js:178 backseat"},
{(const void*)w20341, "shoplife.js:34 function"},
{(const void*)w20346, "shoplife.js:36 function"},
{(const void*)w20422, "shopvoice.js:33 set"},
{(const void*)w20459, "shopsound.js:30 function"},
{(const void*)w20520, "shop.js:51 ctx"},
{(const void*)w20552, "shop.js:83 hang"},
{(const void*)w20770, "firstplaces.js:16 wet6"},
{(const void*)w20772, "firstplaces.js:17 function"},
{(const void*)w20848, "firstplaces.js:158 function"},
{(const void*)w20900, "firstevening.js:93 canvas"},
{(const void*)f20916, "firstevening.js:140 wob"},
{(const void*)w21100, "weekcard.js:37 pumpAt"},
{(const void*)w21194, "weekcard.js:128 live"},
{(const void*)w21461, "storyart.js:119 function"},
{(const void*)w21489, "storyart.js:131 function"},
{(const void*)w21621, "storyart.js:195 function"},
{(const void*)w22021, "main.js:56 function"},
{(const void*)w22032, "main.js:88 tankful"},
{(const void*)w22033, "main.js:89 racing"},
{(const void*)w22058, "main.js:173 function"},
{(const void*)w22083, "main.js:232 function"},
{(const void*)w22111, "main.js:270 function"},
{(const void*)w22256, "main.js:390 function"},
{(const void*)w22393, "main.js:515 set"},
{(const void*)w22539, "main.js:731 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
