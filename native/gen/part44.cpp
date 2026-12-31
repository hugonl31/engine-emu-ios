#include "game.hpp"
// function 9844
Value w69(const Call& c) { (void)c;   const Value col_7883 = c.fn->held_()[0];  Value i_7893 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7883, i_7893)) / 8.0)) * 8.0))));
}
// icon 9953
Value f70(Value c2_7894, Value name_7895, Value x_7896, double y_7897, Value col_7898, Value back5_7899) { Globals& G = *now_; 
(void)({ const Value t683 = c2_7894; invoke(t683, NM(31), SITE(543), nullptr, uint32_t(0)); });
(void)({ const Value t684 = c2_7894; ({ const Value t685[] = {x_7896, Value(y_7897)}; invoke(t684, NM(195), SITE(544), t685, uint32_t(2)); }); });
if (equal(name_7895, TX(90))) {
{
(void)({ const Value t686 = col_7898; set(c2_7894, NM(25), t686, SITE(545)); t686; });
(void)({ const Value t687 = TX(11); set(c2_7894, NM(28), t687, SITE(546)); t687; });
(void)({ const Value t688 = c2_7894; ({ const Value t689[] = {TX(91), Value(0.0), Value((-1.0))}; invoke(t688, NM(29), SITE(547), t689, uint32_t(3)); }); });
(void)({ const Value t690 = c2_7894; invoke(t690, NM(38), SITE(548), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7900 = element(G.ICON_383, name_7895);
(void)({ const Value t692 = ({ const Value t691 = col_7898; set(c2_7894, NM(173), t691, SITE(549)); t691; }); set(c2_7894, NM(25), t692, SITE(550)); t692; });
(void)({ const double t693 = 1.2; set(c2_7894, NM(177), Value(t693), SITE(551)); t693; });
(void)({ const Value t695 = ({ const Value t694 = TX(86); set(c2_7894, NM(172), t694, SITE(552)); t694; }); set(c2_7894, NM(171), t695, SITE(553)); t695; });
if (truthy(get(I2_7900, NM(196), SITE(554)))) {
{
(void)({ const Value t697 = ({ const Value t696[] = {get(I2_7900, NM(196), SITE(555))}; call(G.say_381, undefined, t696, uint32_t(1)); }); ({ const Value t698[] = {c2_7894}; call(t697, undefined, t698, uint32_t(1)); }); });
(void)({ const Value t699 = c2_7894; invoke(t699, NM(176), SITE(556), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7900, NM(137), SITE(557)))) {
for (Walk t700(get(I2_7900, NM(137), SITE(558))); t700.next();) { const Value t701 = listOf(t700.now()); Value a2_7901 = element(t701, 0.0); Value b_7902 = element(t701, 1.0); Value r_7903 = element(t701, 2.0);
{
(void)({ const Value t702 = c2_7894; invoke(t702, NM(174), SITE(559), nullptr, uint32_t(0)); });
(void)({ const Value t703 = c2_7894; ({ const Value t704[] = {a2_7901, b_7902, r_7903, Value(0.0), Value(7.0)}; invoke(t703, NM(190), SITE(560), t704, uint32_t(5)); }); });
(void)({ const Value t705 = c2_7894; invoke(t705, NM(176), SITE(561), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7900, NM(152), SITE(562)))) {
for (Walk t706(get(I2_7900, NM(152), SITE(563))); t706.next();) { const Value t707 = listOf(t706.now()); Value a2_7904 = element(t707, 0.0); Value b_7905 = element(t707, 1.0); Value r_7906 = element(t707, 2.0);
{
(void)({ const Value t708 = c2_7894; invoke(t708, NM(174), SITE(564), nullptr, uint32_t(0)); });
(void)({ const Value t709 = c2_7894; ({ const Value t710[] = {a2_7904, b_7905, r_7906, Value(0.0), Value(7.0)}; invoke(t709, NM(190), SITE(565), t710, uint32_t(5)); }); });
(void)({ const Value t711 = c2_7894; invoke(t711, NM(178), SITE(566), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7900, NM(197), SITE(567)))) {
{
(void)({ const Value t712 = back5_7899; set(c2_7894, NM(25), t712, SITE(568)); t712; });
(void)({ const Value t714 = ({ const Value t713[] = {get(I2_7900, NM(197), SITE(569))}; call(G.say_381, undefined, t713, uint32_t(1)); }); ({ const Value t715[] = {c2_7894}; call(t714, undefined, t715, uint32_t(1)); }); });
(void)({ const Value t716 = c2_7894; invoke(t716, NM(176), SITE(570), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7900, NM(198), SITE(571)))) {
{
(void)({ const Value t718 = ({ const Value t717[] = {get(I2_7900, NM(198), SITE(572))}; call(G.say_381, undefined, t717, uint32_t(1)); }); ({ const Value t719[] = {c2_7894}; call(t718, undefined, t719, uint32_t(1)); }); });
(void)({ const Value t720 = c2_7894; invoke(t720, NM(178), SITE(573), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t721 = c2_7894; invoke(t721, NM(38), SITE(574), nullptr, uint32_t(0)); });
return undefined;
}
// lies 10068
Value f80(Value D10_7975, Value S37_7976, Value o_7977, Value ground5_7978, Value z_7979, Value T5_7980, double m3_7981, Value prof_7982, double near13_7983, double reach7_7984, double k_7985) { Globals& G = *now_; 
Value q2_7986 = ({ const Value t784 = o_7977; Value t783 = get(t784, NM(210), SITE(620)); if (!truthy(t783)) { t783 = Value(object()); set(t784, NM(210), t783, SITE(621)); } t783; }); double high4_7987 = (num(T5_7980) / m3_7981); double ray_7988 = Jhypot(1.0, num(get(D10_7975, NM(198), SITE(622)))); Value es_7989 = ({ const Value t785[] = {Value((num(({ Value t786 = get(S37_7976, NM(203), SITE(623)); add(t786, Value(((num(get(S37_7976, NM(202), SITE(624))) * high4_7987) * ray_7988))); })) * m3_7981))}; call(G.rings_386, undefined, t785, uint32_t(1)); });
if (truthy(({ const Value t800 = ({ const Value t792 = ({ const Value t791 = ({ const Value t790 = ({ const Value t789 = ({ const Value t788 = ({ const Value t787 = get(q2_7986, NM(115), SITE(625)); !truthy(t787) ? t787 : get(G.KEPT_389, NM(126), SITE(626)); }); !truthy(t788) ? t788 : Value(equal(get(q2_7986, NM(211), SITE(627)), es_7989)); }); !truthy(t789) ? t789 : Value(equal(get(q2_7986, NM(205), SITE(628)), prof_7982)); }); !truthy(t790) ? t790 : Value(equal(get(q2_7986, NM(212), SITE(629)), Value(near13_7983))); }); !truthy(t791) ? t791 : Value(equal(get(q2_7986, NM(213), SITE(630)), Value(reach7_7984))); }); !truthy(t792) ? t792 : Value(equal(get(q2_7986, NM(158), SITE(631)), Value(k_7985))); }); !truthy(t800) ? t800 : Value((({ double t799 = (({ double t797 = ({ double t795 = std::fabs(({ Value t793 = get(q2_7986, NM(7), SITE(632)); (num(t793) - num(get(D10_7975, NM(7), SITE(633)))); })); (t795 + std::fabs(({ Value t794 = get(q2_7986, NM(133), SITE(634)); (num(t794) - num(get(D10_7975, NM(133), SITE(635)))); }))); }); (t797 + (std::fabs(({ Value t796 = get(q2_7986, NM(202), SITE(636)); (num(t796) - num(get(S37_7976, NM(202), SITE(637)))); })) * ray_7988)); }) * num(T5_7980)); (t799 + (std::fabs(({ Value t798 = get(q2_7986, NM(203), SITE(638)); (num(t798) - num(get(S37_7976, NM(203), SITE(639)))); })) * m3_7981)); }) < 0.06)); }))) {
return get(q2_7986, NM(115), SITE(640));
}
Value R4_7990 = ({ const Value t801 = es_7989; ({ const Value t802[] = {Value(function(w81, "", 1, {D10_7975, ground5_7978, o_7977, z_7979, Value(high4_7987), prof_7982, Value(near13_7983), Value(reach7_7984), q2_7986, Value(k_7985), S37_7976}, 2))}; invoke(t801, NM(16), SITE(641), t802, uint32_t(1)); }); });
double end_7991 = 1000000000.0;
for (Walk t803(R4_7990); t803.next();) { Value l_7993 = t803.now();
(void)(end_7991 = ({ double t804 = end_7991; Jmin(t804, num(get(l_7993, NM(75), SITE(642)))); }));
}
(void)({ const Value t805 = es_7989; set(q2_7986, NM(211), t805, SITE(643)); t805; });
(void)({ const Value t806 = prof_7982; set(q2_7986, NM(205), t806, SITE(644)); t806; });
(void)({ const double t807 = near13_7983; set(q2_7986, NM(212), Value(t807), SITE(645)); t807; });
(void)({ const double t808 = reach7_7984; set(q2_7986, NM(213), Value(t808), SITE(646)); t808; });
(void)({ const double t809 = k_7985; set(q2_7986, NM(158), Value(t809), SITE(647)); t809; });
(void)({ const Value t810 = get(D10_7975, NM(7), SITE(648)); set(q2_7986, NM(7), t810, SITE(649)); t810; });
(void)({ const Value t811 = get(D10_7975, NM(133), SITE(650)); set(q2_7986, NM(133), t811, SITE(651)); t811; });
(void)({ const Value t812 = get(S37_7976, NM(202), SITE(652)); set(q2_7986, NM(202), t812, SITE(653)); t812; });
(void)({ const Value t813 = get(S37_7976, NM(203), SITE(654)); set(q2_7986, NM(203), t813, SITE(655)); t813; });
return ({ const Value t814 = made(SHAPE(17), {R4_7990, Value(end_7991)}); set(q2_7986, NM(115), t814, SITE(656)); t814; });
}
// function 10071
Value w81(const Call& c) { (void)c;   const Value D10_7975 = c.fn->held_()[0]; const Value ground5_7978 = c.fn->held_()[1]; const Value o_7977 = c.fn->held_()[2]; const Value z_7979 = c.fn->held_()[3]; const double high4_7987 = num(c.fn->held_()[4]); const Value prof_7982 = c.fn->held_()[5]; const double near13_7983 = num(c.fn->held_()[6]); const double reach7_7984 = num(c.fn->held_()[7]); const Value q2_7986 = c.fn->held_()[8]; const double k_7985 = num(c.fn->held_()[9]); const Value S37_7976 = c.fn->held_()[10];  Value e_7992 = c[0]; 
return ({ Value t815 = get(o_7977, NM(108), SITE(657)); Value t816 = get(o_7977, NM(215), SITE(658)); double t817 = ((num(e_7992) * num(get(S37_7976, NM(202), SITE(659)))) * 0.5); f77(D10_7975, ground5_7978, t815, t816, z_7979, high4_7987, prof_7982, near13_7983, reach7_7984, q2_7986, k_7985, t817, ((num(e_7992) * num(get(S37_7976, NM(203), SITE(660)))) / 2.0)); });
}
// keep4 10201
Value f94(Value cx_8054, Value cy_8055, Value l_8056, Box* y02_8039, Value leafy_8035) { 
return ({ const Value t1000 = l_8056; ({ const Value t1001[] = {Value(function(w95, "", 1, {cx_8054, cy_8055, Value(reinterpret_cast<uint64_t>(y02_8039), 0), leafy_8035}, 2))}; invoke(t1000, NM(16), SITE(731), t1001, uint32_t(1)); }); });
}
// function 19842
Value w381(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10294 = c.fn->held_()[1]; Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_10295 = element(JOURNEYS_9887->v, f378(j_10294, JOURNEYS_9887, seed2_9883)); Value raw_10296 = ({ const Value t5251 = list6_10295; ({ const Value t5252[] = {Value(function(w382, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9883), 0), j_10294}, 2))}; invoke(t5251, NM(16), SITE(3348), t5252, uint32_t(1)); }); }); Value sum5_10297 = ({ const Value t5253 = raw_10296; ({ const Value t5254[] = {Value(function(w383, "", 2, {}, 2))}; invoke(t5253, NM(459), SITE(3349), t5254, uint32_t(1)); }); }); Value out10_10298 = Value(array());
Box* s2_10299 = box(Value((num(j_10294) * G.J2_764)));
(void)({ const Value t5255 = list6_10295; ({ const Value t5256[] = {Value(function(w384, "", 2, {raw_10296, sum5_10297, out10_10298, Value(reinterpret_cast<uint64_t>(s2_10299), 0), j_10294}, 2))}; invoke(t5255, NM(21), SITE(3350), t5256, uint32_t(1)); }); });
(void)({ Value t5260 = element(out10_10298, (num(lengthOf(out10_10298, SITE(3353))) - 1.0)); ({ const double t5259 = ({ double t5258 = ({ Value t5257 = add(j_10294, Value(1.0)); (num(t5257) * G.J2_764); }); (t5258 - num(get(element(out10_10298, (num(lengthOf(out10_10298, SITE(3351))) - 1.0)), NM(123), SITE(3352)))); }); set(t5260, NM(186), Value(t5259), SITE(3354)); t5259; }); });
return out10_10298;
}
// beach4 19864
Value f393(Value q2_10330, Box* REG_9886) { 
return ({ const Value t5297 = f392(q2_10330, REG_9886); !truthy(t5297) ? t5297 : Value(!truthy(f374(q2_10330, TX(223), REG_9886))); });
}
// sky 20463
Value w459(const Call& c) { (void)c;   const Value year_9892 = c.fn->held_()[0]; Box* day0_9891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9890 = num(c.fn->held_()[2]);  Value t_10523 = c[0]; 
return f460(year_9892, day0_9891->v, t_10523, lat2_9890, MISSING, MISSING);
}
// inside4 21006
Value f479(Value c2_10754, Value o_10755, Value q2_10756, double m3_10757, Value T5_10758, Value open11_10759) { Globals& G = *now_; 
if (truthy(get(o_10755, NM(569), SITE(3954)))) {
return undefined;
}
Value look7_10760 = get(o_10755, NM(116), SITE(3955)); double id_10761 = double(i32(num(get(o_10755, NM(49), SITE(3956)))) | i32(0.0)); Value air_10762 = ({ const Value t6056 = G.OPEN3_838; ({ const Value t6057[] = {get(o_10755, NM(158), SITE(3957))}; invoke(t6056, NM(57), SITE(3958), t6057, uint32_t(1)); }); }); Value S37_10763 = get(q2_10756, NM(567), SITE(3959)); Value R4_10764 = ({ Value t6058 = G.RIDE_ALONG_837; element(t6058, get(o_10755, NM(158), SITE(3960))); }); Value al_10765 = get(c2_10754, NM(45), SITE(3961));
if (truthy(open11_10759)) {
{
if (!truthy(air_10762)) {
return undefined;
}
(void)({ Value t6060; t6060 = ({ const Value t6061 = R4_10764; if (t6061.none()) goto L6059; ({ const Value t6062[] = {Value(function(w480, "", 2, {Value(id_10761), c2_10754, T5_10758, look7_10760}, 2))}; invoke(t6061, NM(21), SITE(3962), t6062, uint32_t(1)); }); }); L6059: t6060; });
if (truthy(({ const Value t6064 = S37_10763; !truthy(t6064) ? t6064 : ({ const Value t6063 = get(q2_10756, NM(570), SITE(3963)); truthy(t6063) ? t6063 : Value(equal(get(o_10755, NM(158), SITE(3964)), TX(260))); }); }))) {
(void)({ Value t6065 = element(S37_10763, 0.0); Value t6066 = element(S37_10763, 1.0); f478(c2_10754, T5_10758, t6065, t6066, Value(id_10761), look7_10760, made(SHAPE(80), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t6069 = ({ const Value t6068 = ({ const bool t6067 = (m3_10757 < 6.0); t6067 ? Value(t6067) : get(q2_10756, NM(570), SITE(3965)); }); truthy(t6068) ? t6068 : Value(equal(get(o_10755, NM(158), SITE(3966)), TX(260))); }); truthy(t6069) ? t6069 : Value(!truthy(get(q2_10756, NM(251), SITE(3967)))); }))) {
return undefined;
}
(void)({ const Value t6070 = c2_10754; invoke(t6070, NM(31), SITE(3968), nullptr, uint32_t(0)); });
(void)({ const Value t6071 = c2_10754; ({ const Value t6072[] = {get(q2_10756, NM(251), SITE(3969))}; invoke(t6071, NM(305), SITE(3970), t6072, uint32_t(1)); }); });
(void)({ const double t6073 = (num(al_10765) * (truthy(get(o_10755, NM(571), SITE(3971))) ? 0.2 : 0.62)); set(c2_10754, NM(45), Value(t6073), SITE(3972)); t6073; });
if (truthy(({ const Value t6074 = R4_10764; !truthy(t6074) ? t6074 : Value(!truthy(air_10762)); }))) {
(void)({ const Value t6075 = R4_10764; ({ const Value t6076[] = {Value(function(w481, "", 2, {Value(id_10761), c2_10754, T5_10758, look7_10760, o_10755}, 2))}; invoke(t6075, NM(21), SITE(3973), t6076, uint32_t(1)); }); });
}
if (truthy(S37_10763)) {
{
if (less(({ const Value t6077[] = {Value(id_10761), Value(57.0)}; call(G.hash_228, undefined, t6077, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t6078 = (num(element(S37_10763, 0.0)) - 0.06); double t6079 = (num(element(S37_10763, 1.0)) - 0.03); f478(c2_10754, T5_10758, Value(t6078), Value(t6079), Value((id_10761 + 977.0)), look7_10760, made(SHAPE(81), {Value(0.0), get(o_10755, NM(571), SITE(3974))})); });
}
(void)({ Value t6080 = element(S37_10763, 0.0); Value t6081 = element(S37_10763, 1.0); f478(c2_10754, T5_10758, t6080, t6081, Value(id_10761), look7_10760, made(SHAPE(82), {Value(1.0), get(o_10755, NM(571), SITE(3975))})); });
}
}
(void)({ const Value t6082 = c2_10754; invoke(t6082, NM(38), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// at15 26077
double f546(double u_11385, Value e_11360, Value f3_11361, Value Z6_11359) { 
return ({ double t7521 = (num(e_11360) * num(f3_11361)); (t7521 * ({ double t7520 = (1.0 / num(add(Z6_11359, Value(u_11385)))); (t7520 - (1.0 / num(Z6_11359))); })); });
}
// put7 26411
Value f551(Value got_11431, Value c2_11404, bool big3_11417, double w_11411, Value line8_11414) { Globals& G = *now_; 
if (!truthy(lengthOf(got_11431, SITE(5360)))) {
return undefined;
}
Value l_11465 = ({ const Value t7753 = got_11431; ({ const Value t7754[] = {Value(0.0)}; invoke(t7753, NM(333), SITE(5361), t7754, uint32_t(1)); }); }); Value cols2_11466 = ({ const Value t7760 = ({ Arr* t7755 = array(1); spread(t7755, ({ const Value t7756[] = {({ const Value t7759 = ({ const Value t7757 = l_11465; ({ const Value t7758[] = {Value(function(w553, "", 1, {}, 2))}; invoke(t7757, NM(16), SITE(5362), t7758, uint32_t(1)); }); }); invoke(t7759, NM(216), SITE(5363), nullptr, uint32_t(0)); })}; construct(global(NM(472), SITE(5364)), t7756, uint32_t(1)); })); Value{t7755}; }); invoke(t7760, NM(216), SITE(5365), nullptr, uint32_t(0)); });
(void)({ const Value t7761[] = {Value(function(w554, "", 0, {Value(big3_11417), l_11465, Value(w_11411), line8_11414, c2_11404, cols2_11466}, 2))}; call(G.plain_468, undefined, t7761, uint32_t(1)); });
return undefined;
}
// caps 26413
Value f552(Value l2_11467, double more7_11468, double least_11469, Value c2_11404) { Globals& G = *now_; 
(void)({ const Value t7762 = c2_11404; invoke(t7762, NM(174), SITE(5366), nullptr, uint32_t(0)); });
for (Walk t7763(l2_11467); t7763.next();) { const Value t7764 = listOf(t7763.now()); Value p_11470 = element(t7764, 0.0); Value T5_11471 = element(t7764, 1.0);
{
double r_11472 = (num(({ const Value t7765[] = {add(T5_11471, Value(more7_11468)), Value(least_11469)}; call(G.max2_1009, undefined, t7765, uint32_t(2)); })) / 2.0);
{ double i_11473 = 0.0;
for (; ({ double t7768 = i_11473; less(Value(t7768), ({ const Value t7767[] = {Value(1.0), Value((num(lengthOf(p_11470, SITE(5367))) - 1.0))}; call(G.max2_1009, undefined, t7767, uint32_t(2)); }), 0); }); (i_11473 = (i_11473 + 1.0))) {
{
const Value t7769 = listOf(element(p_11470, i_11473)); Value x02_11474 = element(t7769, 0.0); Value y02_11475 = element(t7769, 1.0); const Value t7771 = listOf(({ const Value t7770 = element(p_11470, (i_11473 + 1.0)); truthy(t7770) ? t7770 : element(p_11470, i_11473); })); Value x12_11476 = element(t7771, 0.0); Value y12_11477 = element(t7771, 1.0); double t2_11478 = ({ double t7772 = (num(y12_11477) - num(y02_11475)); std::atan2(t7772, (num(x12_11476) - num(x02_11474))); });
(void)({ const Value t7773 = c2_11404; ({ const Value t7774[] = {add(x12_11476, Value((r_11472 * num(({ const Value t7775[] = {Value(t2_11478)}; call(G.sin2_1006, undefined, t7775, uint32_t(1)); }))))), Value((num(y12_11477) - (r_11472 * num(({ const Value t7776[] = {Value(t2_11478)}; call(G.cos2_1007, undefined, t7776, uint32_t(1)); })))))}; invoke(t7773, NM(181), SITE(5368), t7774, uint32_t(2)); }); });
(void)({ const Value t7777 = c2_11404; ({ const Value t7778[] = {x12_11476, y12_11477, Value(r_11472), Value((t2_11478 - (num(G.PI3_1011) / 2.0))), Value((t2_11478 + (num(G.PI3_1011) / 2.0)))}; invoke(t7777, NM(190), SITE(5369), t7778, uint32_t(5)); }); });
(void)({ const Value t7779 = c2_11404; ({ const Value t7780[] = {x02_11474, y02_11475, Value(r_11472), Value((t2_11478 + (num(G.PI3_1011) / 2.0))), Value((t2_11478 + (num(G.PI3_1011) * 1.5)))}; invoke(t7779, NM(190), SITE(5370), t7780, uint32_t(5)); }); });
(void)({ const Value t7781 = c2_11404; invoke(t7781, NM(179), SITE(5371), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// ticket 27122
Value w642(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8474 = (num(y_11581) - 0.02); f579(x_11580, Value(t8474), 0.08, 0.13, ({ const Value t8473[] = {TX(445)}; call(tint4_11572, undefined, t8473, uint32_t(1)); }), undefined, area5_11575); });
}
// function 28696
Value w721(const Call& c) { (void)c;     Value p_12115 = c[0]; 
return Value((less(p_12115, Value(0.5), 0) ? (1.0 - (num(p_12115) * 4.0)) : ((-3.0) + (num(p_12115) * 4.0))));
}
// far7 31940
Value f841(Value X_13062, Value i_13038) { Globals& G = *now_; 
double d_13063 = std::fabs((num(X_13062) - num(get(i_13038, NM(77), SITE(8705)))));
return ({ const Value t13397[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t13400 = ({ const Value t13398[] = {Value(d_13063), get(G.STOP_774, NM(879), SITE(8706))}; call(G.laneZ_1234, undefined, t13398, uint32_t(2)); }); add(t13400, ({ const Value t13399[] = {Value(d_13063)}; call(G.inner_1166, undefined, t13399, uint32_t(1)); })); })))), ({ const Value t13401[] = {Value(d_13063), Value(54.0), Value(74.0)}; call(G.ease_227, undefined, t13401, uint32_t(3)); })}; call(G.mix3_225, undefined, t13397, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_13038 = c.fn->held_()[0]; return Value(f841(c[0], i_13038)); }
// lines 32046
Value w859(const Call& c) { (void)c; Value self = c.self;  const Value c2_13117 = c.fn->held_()[0]; const Value css12_13119 = c.fn->held_()[1]; const Value mixc17_13120 = c.fn->held_()[2]; const Value line8_13125 = c.fn->held_()[3];  Value p_13149 = c[0]; Value t13523 = c[1]; if (t13523.undef()) t13523 = Value(0.8); Value w_13150 = t13523; Value t13524 = c[2]; if (t13524.undef()) t13524 = Value(0.7); Value al_13151 = t13524; Value col_13152 = c[3]; 
(void)({ const Value t13525 = c2_13117; invoke(t13525, NM(174), SITE(8778), nullptr, uint32_t(0)); });
for (Walk t13526(p_13149); t13526.next();) { Value l_13153 = t13526.now();
(void)({ const Value t13527 = l_13153; ({ const Value t13528[] = {Value(function(w860, "", 2, {c2_13117, self}, 2))}; invoke(t13527, NM(21), SITE(8779), t13528, uint32_t(1)); }); });
}
(void)({ const Value t13532 = ({ const Value t13529[] = {({ const Value t13531 = col_13152; truthy(t13531) ? t13531 : ({ const Value t13530[] = {line8_13125, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13120, undefined, t13530, uint32_t(3)); }); }), al_13151}; call(css12_13119, undefined, t13529, uint32_t(2)); }); set(c2_13117, NM(173), t13532, SITE(8780)); t13532; });
(void)({ const Value t13533 = w_13150; set(c2_13117, NM(177), t13533, SITE(8781)); t13533; });
(void)({ const Value t13534 = c2_13117; invoke(t13534, NM(178), SITE(8782), nullptr, uint32_t(0)); });
return undefined;
}
// table2 33008
Value f930(Value B13_13511, Value look7_13512, Value P15_13513, Value x_13514, Value r_13515) { 
Value w_13516 = ({ const Value t14349[] = {get(look7_13512, NM(651), SITE(9343))}; call(P15_13513, undefined, t14349, uint32_t(1)); }); Value leg3_13517 = ({ const Value t14350[] = {({ const Value t14351 = get(look7_13512, NM(651), SITE(9344)); ({ const Value t14352[] = {Value(function(w931, "", 1, {}, 2))}; invoke(t14351, NM(16), SITE(9345), t14352, uint32_t(1)); }); })}; call(P15_13513, undefined, t14350, uint32_t(1)); });
for (Walk t14353(listed({Value((-1.0)), Value(1.0)})); t14353.next();) { Value q2_13519 = t14353.now();
{
(void)({ const Value t14354 = B13_13511; ({ const Value t14355[] = {Value((num(add(x_13514, Value((num(q2_13519) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_13516}; invoke(t14354, NM(229), SITE(9346), t14355, uint32_t(5)); }); });
(void)({ const Value t14356 = B13_13511; ({ const Value t14357[] = {Value((num(add(x_13514, Value((num(q2_13519) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_13517, Value(false)}; invoke(t14356, NM(229), SITE(9347), t14357, uint32_t(6)); }); });
(void)({ const Value t14358 = B13_13511; ({ const Value t14359[] = {add(add(x_13514, Value((num(q2_13519) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_13517, Value(false)}; invoke(t14358, NM(229), SITE(9348), t14359, uint32_t(6)); }); });
}
}
(void)({ const Value t14360 = B13_13511; ({ const Value t14361[] = {Value((num(x_13514) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_13516}; invoke(t14360, NM(229), SITE(9349), t14361, uint32_t(5)); }); });
(void)({ const Value t14362 = B13_13511; ({ const Value t14363[] = {Value((num(x_13514) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_13517, Value(false)}; invoke(t14362, NM(229), SITE(9350), t14363, uint32_t(6)); }); });
(void)({ const Value t14364 = B13_13511; ({ const Value t14365[] = {add(x_13514, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_13517, Value(false)}; invoke(t14364, NM(229), SITE(9351), t14365, uint32_t(6)); }); });
(void)({ r_13515; undefined; });
return undefined;
}
// function 33348
static Sleeper g947(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13581 = c.fn->held_()[0]; const Value g_13583 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14796 = S37_13581; ({ const Value t14797[] = {({ const Value t14798 = S37_13581; ({ const Value t14799[] = {Value(4.0), Value(8.0)}; invoke(t14798, NM(140), SITE(9506), t14799, uint32_t(2)); }); })}; invoke(t14796, NM(881), SITE(9507), t14797, uint32_t(1)); }); })});
(void)({ const double t14800 = 0.0; set(g_13583, NM(790), Value(t14800), SITE(9508)); t14800; });
(void)({ const double t14801 = 1.0; set(g_13583, NM(116), Value(t14801), SITE(9509)); t14801; });
(void)(co_await Each{({ const Value t14802 = S37_13581; ({ const Value t14803[] = {Value(3.0)}; invoke(t14802, NM(881), SITE(9510), t14803, uint32_t(1)); }); })});
(void)({ const Value t14804 = ({ 0.0; undefined; }); set(g_13583, NM(116), t14804, SITE(9511)); t14804; });
(void)({ const double t14805 = 1.0; set(g_13583, NM(790), Value(t14805), SITE(9512)); t14805; });
co_return undefined;
}
Value w947(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g947(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33952
Value w1049(const Call& c) { (void)c;   const Value cloth4_13800 = c.fn->held_()[0];  Value S38_13803 = c[0]; 
return ({ Obj* t16080 = object(12); copyInto(t16080, ({ const Value t16081 = S38_13803; ({ const Value t16082[] = {TX(715)}; invoke(t16081, NM(936), SITE(10392), t16082, uint32_t(1)); }); })); t16080->put(NM(86), cloth4_13800); t16080->put(NM(92), cloth4_13800); t16080->put(NM(89), Value(1.0)); t16080->put(NM(696), Value(1.0)); t16080->put(NM(98), Value(0.0)); t16080->put(NM(159), Value(0.0)); t16080->put(NM(160), Value(0.0)); t16080->put(NM(95), Value(0.0)); t16080->put(NM(88), Value(0.0)); t16080->put(NM(697), Value(0.0)); t16080->put(NM(157), TX(1083)); Value{t16080}; });
}
// function 34231
Value w1105(const Call& c) { (void)c;     Value a2_13912 = c[0]; 
return ({ const Value t16697 = a2_13912; ({ const Value t16698[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(859)})}; invoke(t16697, NM(949), SITE(10831), t16698, uint32_t(3)); }); });
}
// function 34563
static Sleeper g1155(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14021 = c[0]; 
Value a2_14022 = ({ const Value t17462 = S37_14021; ({ const Value t17463[] = {({ Obj* t17464 = object(3); copyInto(t17464, ({ const Value t17465 = S37_14021; ({ const Value t17466[] = {TX(762)}; invoke(t17465, NM(936), SITE(11287), t17466, uint32_t(1)); }); })); t17464->put(NM(86), TX(884)); t17464->put(NM(92), TX(1173)); Value{t17464}; }), TX(12)}; invoke(t17462, NM(947), SITE(11288), t17463, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17467 = a2_14022; ({ const Value t17468[] = {get(S37_14021, NM(7), SITE(11289)), get(S37_14021, NM(133), SITE(11290))}; invoke(t17467, NM(945), SITE(11291), t17468, uint32_t(2)); }); })});
Value l_14023 = ({ const Value t17469[] = {S37_14021, listed({TX(1000), TX(943), TX(765)}), Value(3.0), TX(9), Value(0.7)}; call(G.group2_1292, undefined, t17469, uint32_t(5)); });
(void)({ const Value t17470 = S37_14021; ({ const Value t17471[] = {({ const Value t17472 = a2_14022; ({ const Value t17473[] = {TX(1174), Value(16.0), made(SHAPE(118), {TX(1175)})}; invoke(t17472, NM(949), SITE(11292), t17473, uint32_t(3)); }); })}; invoke(t17470, NM(332), SITE(11293), t17471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17474 = S37_14021; ({ Arr* t17475 = array(1); spread(t17475, ({ const Value t17476 = l_14023; ({ const Value t17477[] = {Value(function(w1156, "", 2, {S37_14021}, 2))}; invoke(t17476, NM(16), SITE(11294), t17477, uint32_t(1)); }); })); const Value t17475r = invoke(t17474, NM(285), SITE(11295), t17475->a, uint32_t(t17475->n)); keep(t17475); t17475r; }); })});
(void)({ const Value t17478 = l_14023; ({ const Value t17479[] = {Value(function(w1157, "", 1, {}, 2))}; invoke(t17478, NM(21), SITE(11296), t17479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17480 = S37_14021; ({ Arr* t17481 = array(1); spread(t17481, ({ const Value t17482 = l_14023; ({ const Value t17483[] = {Value(function(w1158, "", 1, {S37_14021}, 2))}; invoke(t17482, NM(16), SITE(11297), t17483, uint32_t(1)); }); })); const Value t17481r = invoke(t17480, NM(285), SITE(11298), t17481->a, uint32_t(t17481->n)); keep(t17481); t17481r; }); })});
(void)({ const Value t17484 = ({ 0.0; undefined; }); set(a2_14022, NM(57), t17484, SITE(11299)); t17484; });
(void)({ const Value t17485 = S37_14021; ({ const Value t17486[] = {TX(1175), get(S37_14021, NM(7), SITE(11300)), get(S37_14021, NM(133), SITE(11301))}; invoke(t17485, NM(954), SITE(11302), t17486, uint32_t(3)); }); });
(void)({ const Value t17487 = S37_14021; ({ const Value t17488[] = {TX(1023), Value((-20.0)), a2_14022}; invoke(t17487, NM(930), SITE(11303), t17488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17489 = S37_14021; ({ Arr* t17490 = array(2); t17490->push(({ const Value t17491 = a2_14022; ({ const Value t17492[] = {TX(983), Value(2.0)}; invoke(t17491, NM(949), SITE(11304), t17492, uint32_t(2)); }); })); spread(t17490, ({ const Value t17493 = l_14023; ({ const Value t17494[] = {Value(function(w1159, "", 1, {}, 2))}; invoke(t17493, NM(16), SITE(11305), t17494, uint32_t(1)); }); })); const Value t17490r = invoke(t17489, NM(285), SITE(11306), t17490->a, uint32_t(t17490->n)); keep(t17490); t17490r; }); })});
(void)({ const Value t17495 = S37_14021; ({ const Value t17496[] = {TX(1014), Value((-16.0)), element(l_14023, 0.0)}; invoke(t17495, NM(930), SITE(11307), t17496, uint32_t(3)); }); });
(void)({ const Value t17499 = ({ const Value t17497 = get(S37_14021, NM(198), SITE(11308)); ({ const Value t17498[] = {Value(function(w1160, "", 1, {}, 2))}; invoke(t17497, NM(52), SITE(11309), t17498, uint32_t(1)); }); }); ({ const Value t17500[] = {Value(function(w1161, "", 1, {}, 2))}; invoke(t17499, NM(21), SITE(11310), t17500, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17501 = a2_14022; ({ const Value t17502[] = {TX(965), Value(2.4)}; invoke(t17501, NM(949), SITE(11311), t17502, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17503 = S37_14021; ({ Arr* t17504 = array(2); t17504->push(({ const Value t17505 = a2_14022; ({ const Value t17506[] = {Value((-1.0))}; invoke(t17505, NM(951), SITE(11312), t17506, uint32_t(1)); }); })); spread(t17504, ({ const Value t17507 = l_14023; ({ const Value t17508[] = {Value(function(w1162, "", 1, {}, 2))}; invoke(t17507, NM(16), SITE(11313), t17508, uint32_t(1)); }); })); const Value t17504r = invoke(t17503, NM(285), SITE(11314), t17504->a, uint32_t(t17504->n)); keep(t17504); t17504r; }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 34580
Value w1163(const Call& c) { (void)c;     Value N8_14032 = c[0]; 
return Value(less(get(N8_14032, NM(288), SITE(11325)), Value(9.0), 0));
}
// back5 35703
Value f1286(Value S37_14312) { 
return get(S37_14312, NM(562), SITE(13017));
}
Value w1286(const Call& c) { (void)c; const Value S37_14312 = c.fn->held_()[0]; return Value(f1286(S37_14312)); }
// function 36326
Value w1353(const Call& c) { (void)c;     Value a2_14517 = c[0]; Value i_14518 = c[1]; 
(void)({ const double t21135 = 1.0; set(a2_14517, NM(139), Value(t21135), SITE(13781)); t21135; });
(void)({ const Value t21137 = ({ const Value t21136 = (equal(i_14518, Value(2.0)) ? TX(792) : TX(781)); set(a2_14517, NM(138), t21136, SITE(13782)); t21136; }); set(a2_14517, NM(476), t21137, SITE(13783)); t21137; });
return undefined;
}
// function 36729
Value w1400(const Call& c) { (void)c;     Value a2_14666 = c[0]; 
return ({ const Value t22040 = a2_14666; ({ const Value t22041[] = {Value((-1.0)), made(SHAPE(207), {Value(1.2)})}; invoke(t22040, NM(951), SITE(14338), t22041, uint32_t(2)); }); });
}
// function 37015
Value w1425(const Call& c) { (void)c;   const Value S37_14745 = c.fn->held_()[0]; const Value t0_14757 = c.fn->held_()[1]; const Value T5_14756 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_14745, NM(147), SITE(14694))) - num(t0_14757))), T5_14756, 1));
}
// function 38312
static Sleeper g1447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14850 = c[0]; 
Value l_14851 = ({ const Value t23118[] = {S37_14850, listed({TX(1000), TX(765)}), Value(3.0)}; call(G.group4_1320, undefined, t23118, uint32_t(3)); }); Value m3_14852 = ({ const Value t23119 = S37_14850; ({ const Value t23120[] = {TX(943), TX(12)}; invoke(t23119, NM(947), SITE(15050), t23120, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23121 = S37_14850; ({ Arr* t23122 = array(2); t23122->push(({ const Value t23123 = m3_14852; ({ const Value t23124[] = {Value((num(get(S37_14850, NM(7), SITE(15051))) - 3.2)), get(S37_14850, NM(133), SITE(15052)), G.slow3_1319}; invoke(t23123, NM(945), SITE(15053), t23124, uint32_t(3)); }); })); spread(t23122, ({ const Value t23125 = l_14851; ({ const Value t23126[] = {Value(function(w1448, "", 2, {S37_14850}, 2))}; invoke(t23125, NM(16), SITE(15054), t23126, uint32_t(1)); }); })); const Value t23122r = invoke(t23121, NM(285), SITE(15055), t23122->a, uint32_t(t23122->n)); keep(t23122); t23122r; }); })});
(void)({ const double t23127 = 1.0; set(m3_14852, NM(139), Value(t23127), SITE(15056)); t23127; });
Value far7_14853 = ({ const Value t23128 = l_14851; ({ const Value t23129[] = {Value(function(w1449, "", 2, {S37_14850}, 2))}; invoke(t23128, NM(16), SITE(15057), t23129, uint32_t(1)); }); });
for (Walk t23130(far7_14853); t23130.next();) { const Value t23131 = listOf(t23130.now()); Value a2_14859 = element(t23131, 0.0); Value x_14860 = element(t23131, 1.0);
{
(void)(co_await Each{({ const Value t23132[] = {S37_14850, a2_14859, x_14860, Value(0.5)}; call(G.bound_6445, undefined, t23132, uint32_t(4)); })});
(void)({ const double t23133 = (-1.0); set(a2_14859, NM(139), Value(t23133), SITE(15058)); t23133; });
(void)(co_await Each{({ const Value t23134 = a2_14859; ({ const Value t23135[] = {TX(836), Value(1.4)}; invoke(t23134, NM(949), SITE(15059), t23135, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t23136 = m3_14852; ({ const Value t23137[] = {TX(1030), Value(2.0)}; invoke(t23136, NM(949), SITE(15060), t23137, uint32_t(2)); }); })});
const Value t23140 = listOf(element(({ const Value t23138 = far7_14853; ({ const Value t23139[] = {Value(function(w1450, "", 2, {}, 2))}; invoke(t23138, NM(67), SITE(15061), t23139, uint32_t(1)); }); }), 0.0)); Value w_14854 = element(t23140, 0.0);
(void)(co_await Each{({ const Value t23141 = S37_14850; ({ const Value t23142[] = {({ const Value t23143 = w_14854; ({ const Value t23144[] = {TX(835), Value(2.4)}; invoke(t23143, NM(949), SITE(15062), t23144, uint32_t(2)); }); }), ({ const Value t23145 = m3_14852; ({ const Value t23146[] = {TX(861), Value(2.0)}; invoke(t23145, NM(949), SITE(15063), t23146, uint32_t(2)); }); })}; invoke(t23141, NM(285), SITE(15064), t23142, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23147 = S37_14850; ({ Arr* t23148 = array(2); t23148->push(({ const Value t23149 = m3_14852; ({ const Value t23150[] = {Value(1.0), G.slow3_1319}; invoke(t23149, NM(951), SITE(15065), t23150, uint32_t(2)); }); })); spread(t23148, ({ const Value t23151 = l_14851; ({ const Value t23152[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23151, NM(16), SITE(15066), t23152, uint32_t(1)); }); })); const Value t23148r = invoke(t23147, NM(285), SITE(15067), t23148->a, uint32_t(t23148->n)); keep(t23148); t23148r; }); })});
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38371
Value w1459(const Call& c) { (void)c;     Value a2_14877 = c[0]; 
return ({ const Value t23276 = a2_14877; ({ const Value t23277[] = {TX(64), Value(5.0)}; invoke(t23276, NM(949), SITE(15148), t23277, uint32_t(2)); }); });
}
// function 38537
Value w1482(const Call& c) { (void)c;     Value a2_14933 = c[0]; 
return ({ const Value t23651 = a2_14933; ({ const Value t23652[] = {Value(1.0)}; invoke(t23651, NM(951), SITE(15414), t23652, uint32_t(1)); }); });
}
// rim4 46876
Value f1697(Value q2_16465, Value P15_16387, Value lv_16383, double W9_16395, Value edge5_16403, Value ctx_16370, Value lit7_16405, double fin2_16385, double u_16396, Value base10_16398, Value topL_16401, Value footL_16402, Value lum2_16391, Value fill_16390, Value d_16377) { 
(void)f1693(q2_16465, lit7_16405, ctx_16370, W9_16395, lv_16383, fin2_16385, u_16396, base10_16398, P15_16387, topL_16401, footL_16402, lum2_16391, fill_16390, d_16377);
(void)f1687(Value((truthy(({ const Value t27116 = P15_16387; !truthy(t27116) ? t27116 : Value(less(lv_16383, Value(2.0), 0)); })) ? (W9_16395 * 0.9) : W9_16395)), Value(0.95), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27117 = edge5_16403; set(ctx_16370, NM(173), t27117, SITE(17983)); t27117; });
(void)({ const Value t27118 = ctx_16370; ({ const Value t27119[] = {q2_16465}; invoke(t27118, NM(178), SITE(17984), t27119, uint32_t(1)); }); });
return undefined;
}
// ring7 47541
Value f1726(Value a3_16661, Value b_16662, Value ctx_16370) { Globals& G = *now_; 
(void)({ const Value t27984 = ctx_16370; invoke(t27984, NM(174), SITE(18660), nullptr, uint32_t(0)); });
(void)({ const Value t27985 = ctx_16370; ({ const Value t27986[] = {Value(0.0), Value(0.0), a3_16661, Value(0.0), Value(G.TAU23_1470)}; invoke(t27985, NM(190), SITE(18661), t27986, uint32_t(5)); }); });
(void)({ const Value t27987 = ctx_16370; ({ const Value t27988[] = {b_16662, Value(0.0)}; invoke(t27987, NM(181), SITE(18662), t27988, uint32_t(2)); }); });
(void)({ const Value t27989 = ctx_16370; ({ const Value t27990[] = {Value(0.0), Value(0.0), b_16662, Value(0.0), Value(G.TAU23_1470)}; invoke(t27989, NM(190), SITE(18663), t27990, uint32_t(5)); }); });
return undefined;
}
// forget 51159
Value f1798() { Globals& G = *now_; 
for (Keys t29955(G.TOLD2_1652); t29955.next();) { Value k_17730 = t29955.now();
(void)eraseAt(G.TOLD2_1652, k_17730);
}
return undefined;
}
// function 55734
Value w1996(const Call& c) { (void)c;     Value x_18994 = c[0]; 
return x_18994;
}
// dim15 58718
Value f2125(Value o_20385, Box* tone3_19512, Value z_20353, Box* L3_19469, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
return ({ const Value t35902[] = {({ const Value t35903[] = {f2339(z_20353, ({ const Value t35904 = L3_19469->v; ({ const Value t35905[] = {o_20385}; invoke(t35904, NM(282), SITE(23119), t35905, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23120)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23121)))))))}; call(G.mixc2_1816, undefined, t35903, uint32_t(3)); })}; call(G.css2_1815, undefined, t35902, uint32_t(1)); });
}
// on13 59158
Value f2163(double X_20665, Value world_19414, bool pole2_20652, Value st4_19415) { 
Value q2_20666 = ({ const Value t36614 = world_19414; ({ const Value t36615[] = {Value(X_20665)}; invoke(t36614, NM(424), SITE(23551), t36615, uint32_t(1)); }); });
return ({ const Value t36619 = ({ const Value t36616 = q2_20666; !truthy(t36616) ? t36616 : Value(equal(get(q2_20666, NM(478), SITE(23552)), Value(pole2_20652))); }); !truthy(t36619) ? t36619 : Value(!truthy(get(({ const Value t36617 = world_19414; ({ const Value t36618[] = {Value(X_20665), get(st4_19415, NM(147), SITE(23553))}; invoke(t36617, NM(53), SITE(23554), t36618, uint32_t(2)); }); }), NM(471), SITE(23555)))); });
}
// function 59309
Value w2176(const Call& c) { (void)c;   const Value lit7_20707 = c.fn->held_()[0]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_20698 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_20697 = num(c.fn->held_()[3]); Box* y_20699 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_20700 = c.fn->held_()[6]; Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_20701 = num(c.fn->held_()[8]); const Value i_20696 = c.fn->held_()[9];  const Value t37293 = listOf(c[0]); Value a2_20746 = element(t37293, 0.0); Value b_20747 = element(t37293, 1.0); Value j_20748 = c[1]; 
(void)({ Value t37295 = c2_19412->v; ({ const Value t37294 = f2171(Value(0.9), j_20748, L3_19469, r_20700, win3_19491, haze2_20701, i_20696); set(t37295, NM(25), t37294, SITE(23945)); t37294; }); });
(void)({ const Value t37296 = c2_19412->v; ({ const Value t37297[] = {({ Value t37298 = X_20698->v; add(t37298, Value(((num(a2_20746) * 1.2) * m3_20697))); }), Value(({ Value t37299 = y_20699->v; (num(t37299) - ((num(b_20747) * 1.2) * m3_20697)); })), Value(1.3), Value(1.6)}; invoke(t37296, NM(44), SITE(23946), t37297, uint32_t(4)); }); });
return undefined;
}
// tone 61020
Value w2287(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_21542 = num(c.fn->held_()[0]); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21538 = c.fn->held_()[2]; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21537 = c.fn->held_()[4]; Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19415 = c.fn->held_()[7]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_21567 = c[0]; 
return ({ const Value t39307[] = {f2283(q3_21567, kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440)}; call(G.hexOf2_1877, undefined, t39307, uint32_t(1)); });
}
// function 61119
Value w2298(const Call& c) { (void)c;   const Value st4_19415 = c.fn->held_()[0]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_19675 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_19674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_19663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_19676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_19679 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t39418 = st4_19415; ({ const Value t39419[] = {c2_19412->v, myX_19675->v, carY_19674->v, me_19663->v, pitch_19676->v, mine5_19679->v}; invoke(t39418, NM(957), SITE(25227), t39419, uint32_t(6)); }); });
}
// function 61095
Value w2428(const Call& c) { (void)c;   Box* mine5_19679 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22277 = c[0]; 
return ({ const Value t40400 = mine5_19679->v; ({ const Value t40401[] = {q2_22277}; invoke(t40400, NM(299), SITE(25772), t40401, uint32_t(1)); }); });
}
// groves 66703
Value f2580(Value K_23300, Value n3_23301, Value z_23302, Value i0_23303, Value N8_23304, Value x02_23305, Value dx_23306, Value SP_23307, Value Y_23308) { Globals& G = *now_; 
const Value t42509 = K_23300; needObject(t42509); Value c2_23309 = get(t42509, NM(154), SITE(27223)); Value css12_23310 = get(t42509, NM(248), SITE(27224)); Value L3_23311 = get(t42509, NM(186), SITE(27225)); Value sd_23312 = get(get(K_23300, NM(144), SITE(27226)), NM(131), SITE(27227)); double m3_23313 = ({ Value t42510 = get(K_23300, NM(196), SITE(27228)); (num(t42510) / num(add(z_23302, get(K_23300, NM(300), SITE(27229))))); }); Value on13_23314 = ({ const Value t42511[] = {K_23300, TX(550)}; call(G.share2_2147, undefined, t42511, uint32_t(2)); }); double doy_23315 = Jmod(num(({ Value t42512 = get(get(K_23300, NM(144), SITE(27230)), NM(366), SITE(27231)); add(t42512, Value((num(get(get(K_23300, NM(146), SITE(27232)), NM(147), SITE(27233))) / 24.0))); })), 365.0); Value d_23316 = Value(array());
{ double i_23318 = 0.0;
for (; less(Value(i_23318), N8_23304, 0); (i_23318 = (i_23318 + 1.0))) {
{
double X_23319 = (num(add(i0_23303, Value(i_23318))) * num(dx_23306));
(void)({ const Value t42514 = d_23316; ({ const Value t42515[] = {Value(((less(({ const Value t42519[] = {Value(X_23319)}; call(on13_23314, undefined, t42519, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t42520[] = {K_23300, TX(1950)}; call(G.has4_2146, undefined, t42520, uint32_t(2)); }))) ? (num(({ Value t42518 = ({ const Value t42516[] = {sd_23312, add(Value(1810.0), n3_23301), Value((X_23319 / (num(z_23302) * 0.3)))}; call(G.noise_229, undefined, t42516, uint32_t(3)); }); add(t42518, Value((0.5 * num(({ const Value t42517[] = {sd_23312, add(Value(1815.0), n3_23301), Value((X_23319 / (num(z_23302) * 0.08)))}; call(G.noise_229, undefined, t42517, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t42514, NM(2), SITE(27234), t42515, uint32_t(1)); }); });
}
} }
Value q2_23317 = get(f2557(G.leaf2_2158, Value(doy_23315)), NM(1545), SITE(27235));
(void)({ const Value t42521 = c2_23309; invoke(t42521, NM(174), SITE(27236), nullptr, uint32_t(0)); });
(void)({ const Value t42522[] = {N8_23304, Value(function(w2581, "", 1, {d_23316}, 2)), Value(function(w2582, "", 2, {c2_23309, x02_23305, SP_23307, Y_23308, d_23316, sd_23312, i0_23303, Value(m3_23313), z_23302}, 2))}; call(G.runs_2163, undefined, t42522, uint32_t(3)); });
(void)({ const Value t42530 = ({ const Value t42523[] = {({ const Value t42524 = K_23300; ({ const Value t42525[] = {z_23302, ({ const Value t42526 = K_23300; ({ const Value t42527[] = {({ const Value t42528 = L3_23311; ({ const Value t42529[] = {q2_23317}; invoke(t42528, NM(282), SITE(27237), t42529, uint32_t(1)); }); }), Value(0.5)}; invoke(t42526, NM(296), SITE(27238), t42527, uint32_t(2)); }); })}; invoke(t42524, NM(299), SITE(27239), t42525, uint32_t(2)); }); }), Value(0.9)}; call(css12_23310, undefined, t42523, uint32_t(2)); }); set(c2_23309, NM(25), t42530, SITE(27240)); t42530; });
(void)({ const Value t42531 = c2_23309; invoke(t42531, NM(176), SITE(27241), nullptr, uint32_t(0)); });
return undefined;
}
// function 66746
Value w2588(const Call& c) { (void)c;   Box* e_23373 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_23381 = c[0]; 
return Value((num(v_23381) * (1.0 - (0.05 * num(e_23373->v)))));
}
// dim15 66796
Value f2591(Value q2_23402, Value css12_23390, Value mixc17_23391, Value K_23384, Value o_23388, Value L3_23392) { 
return ({ const Value t42683[] = {({ const Value t42684[] = {({ const Value t42685 = K_23384; ({ const Value t42686[] = {get(o_23388, NM(133), SITE(27324)), ({ const Value t42687 = L3_23392; ({ const Value t42688[] = {q2_23402}; invoke(t42687, NM(282), SITE(27325), t42688, uint32_t(1)); }); })}; invoke(t42685, NM(299), SITE(27326), t42686, uint32_t(2)); }); }), get(L3_23392, NM(78), SITE(27327)), Value((0.5 * (1.0 - num(get(L3_23392, NM(278), SITE(27328))))))}; call(mixc17_23391, undefined, t42684, uint32_t(3)); })}; call(css12_23390, undefined, t42683, uint32_t(1)); });
}
// grav 74460
bool f2762(Value X_24532, Value world_24522, Value K_24509) { 
Value q2_24533 = ({ const Value t45283 = world_24522; ({ const Value t45284[] = {X_24532, get(get(K_24509, NM(146), SITE(28909)), NM(147), SITE(28910))}; invoke(t45283, NM(53), SITE(28911), t45284, uint32_t(2)); }); });
return equal(get(q2_24533, NM(503), SITE(28912)), TX(217));
}
// function 74847
Value w2784(const Call& c) { (void)c;   const double X_24748 = num(c.fn->held_()[0]);  Value q2_24760 = c[0]; 
return Value(((equal(get(q2_24760, NM(56), SITE(29140)), TX(56)) && less(Value(X_24748), add(get(q2_24760, NM(77), SITE(29141)), Value(70.0)), 1)) && (X_24748 < (num(get(q2_24760, NM(75), SITE(29142))) - 90.0))));
}
// grid2 80233
Value f2970(double a2_26349, double y_26350, double ww_26351, double h4_26352, double n3_26353, double fl_26354, Value dark5_26355, double k0_26356, Value i_26336, Value c2_26340, Value P15_26333, Value K_26332, Value L3_26339) { Globals& G = *now_; 
Value g_26357 = Value(object());
{ double e_26358 = 0.0;
for (; (e_26358 < fl_26354); (e_26358 = (e_26358 + 1.0))) {
{ double k_26359 = 0.0;
for (; (k_26359 < n3_26353); (k_26359 = (k_26359 + 1.0))) {
(void)({ const Value t49127 = ({ const Value t49124 = g_26357; const Value t49125 = Value(std::floor((num(({ const Value t49126[] = {i_26336, Value(((e_26358 * 19.0) + k0_26356)), Value(k_26359)}; call(G.hash_228, undefined, t49126, uint32_t(3)); })) * 6.0))); Value t49123 = element(t49124, t49125); if (!truthy(t49123)) { t49123 = Value(array()); put(t49124, t49125, t49123); } t49123; }); ({ const Value t49128[] = {listed({Value((a2_26349 + (((k_26359 + 0.16) * ww_26351) / n3_26353))), Value((y_26350 + (((e_26358 + 0.22) * h4_26352) / fl_26354)))})}; invoke(t49127, NM(2), SITE(31065), t49128, uint32_t(1)); }); });
} }
} }
for (Keys t49129(g_26357); t49129.next();) { Value key7_26360 = t49129.now();
{
(void)({ const Value t49130 = c2_26340; invoke(t49130, NM(174), SITE(31066), nullptr, uint32_t(0)); });
for (Walk t49131(element(g_26357, key7_26360)); t49131.next();) { const Value t49132 = listOf(t49131.now()); Value x_26361 = element(t49132, 0.0); Value b_26362 = element(t49132, 1.0);
(void)({ const Value t49133 = c2_26340; ({ const Value t49134[] = {({ const Value t49135 = P15_26333; ({ const Value t49136[] = {x_26361}; invoke(t49135, NM(108), SITE(31067), t49136, uint32_t(1)); }); }), ({ const Value t49137 = P15_26333; ({ const Value t49138[] = {add(b_26362, Value(((h4_26352 / fl_26354) * 0.58)))}; invoke(t49137, NM(256), SITE(31068), t49138, uint32_t(1)); }); }), Value((((ww_26351 / n3_26353) * 0.68) * num(get(P15_26333, NM(250), SITE(31069))))), Value((((h4_26352 / fl_26354) * 0.58) * num(get(P15_26333, NM(250), SITE(31070)))))}; invoke(t49133, NM(229), SITE(31071), t49134, uint32_t(4)); }); });
}
(void)({ const Value t49149 = ({ const Value t49139 = K_26332; ({ const Value t49140[] = {({ const Value t49141 = K_26332; ({ const Value t49142[] = {({ const Value t49143 = K_26332; ({ const Value t49144[] = {({ const Value t49145 = L3_26339; ({ const Value t49146[] = {dark5_26355}; invoke(t49145, NM(282), SITE(31072), t49146, uint32_t(1)); }); }), get(L3_26339, NM(289), SITE(31073)), Value((0.16 + (0.05 * num(key7_26360))))}; invoke(t49143, NM(249), SITE(31074), t49144, uint32_t(3)); }); }), ((Jmod(num(key7_26360), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2538), Value((0.9 * num(({ const Value t49147 = L3_26339; ({ const Value t49148[] = {Value(((num(key7_26360) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26360))))}; invoke(t49147, NM(284), SITE(31075), t49148, uint32_t(2)); }); }))))}; invoke(t49141, NM(249), SITE(31076), t49142, uint32_t(3)); }); })}; invoke(t49139, NM(248), SITE(31077), t49140, uint32_t(1)); }); }); set(c2_26340, NM(25), t49149, SITE(31078)); t49149; });
(void)({ const Value t49150 = c2_26340; invoke(t49150, NM(176), SITE(31079), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 92066
Value w3194(const Call& c) { Globals& G = *now_; (void)c;   const Value Q5_28246 = c.fn->held_()[0]; const Value own9_28288 = c.fn->held_()[1]; const double sd_28287 = num(c.fn->held_()[2]); const Value i_28283 = c.fn->held_()[3];  Value B13_28290 = c[0]; 
return ({ const Value t53487 = G.FRONT_2914; const Value t53488 = element(t53487, get(Q5_28246, NM(1181), SITE(33707))); ({ const Value t53489[] = {B13_28290, Value(14.4), get(own9_28288, NM(197), SITE(33708)), Value(sd_28287), i_28283}; call(t53488, t53487, t53489, uint32_t(5)); }); });
}
// P15 92933
Value f3298(Value q2_28880, Value K_28860) { 
return ({ const Value t54975 = K_28860; ({ const Value t54976[] = {({ const Value t54977 = K_28860; ({ const Value t54978[] = {q2_28880, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t54977, NM(249), SITE(34544), t54978, uint32_t(3)); }); })}; invoke(t54975, NM(248), SITE(34545), t54976, uint32_t(1)); }); });
}
// pond 93156
Value f3315(Value K_29030, Value Q5_29031, Value z_29032) { Globals& G = *now_; 
double X_29033 = ({ Value t55274 = get(get(Q5_29031, NM(232), SITE(34754)), NM(1088), SITE(34755)); (num(t55274) - (num(get(get(Q5_29031, NM(232), SITE(34756)), NM(115), SITE(34757))) * 0.3)); });
if (truthy(get(K_29030, NM(1619), SITE(34758)))) {
{
(void)({ const Value t55275 = K_29030; ({ const Value t55276[] = {TX(2199), made(SHAPE(517), {Value(X_29033), z_29032, Value(150.0)})}; invoke(t55275, NM(1619), SITE(34759), t55276, uint32_t(2)); }); });
return undefined;
}
}
double m3_29034 = ({ Value t55277 = get(K_29030, NM(196), SITE(34760)); (num(t55277) / num(add(z_29032, get(K_29030, NM(300), SITE(34761))))); }); double w_29035 = 150.0; Value x_29036 = ({ const Value t55278 = K_29030; ({ const Value t55279[] = {Value(X_29033), z_29032}; invoke(t55278, NM(311), SITE(34762), t55279, uint32_t(2)); }); }); Value y_29037 = ({ const Value t55280 = K_29030; ({ const Value t55281[] = {({ const Value t55282 = Q5_29031; ({ const Value t55283[] = {Value(X_29033)}; invoke(t55282, NM(381), SITE(34763), t55283, uint32_t(1)); }); }), z_29032}; invoke(t55280, NM(312), SITE(34764), t55281, uint32_t(2)); }); });
if ((less(x_29036, Value((num(get(get(K_29030, NM(107), SITE(34765)), NM(7), SITE(34766))) - (w_29035 * m3_29034))), 0) || less(x_29036, add(get(K_29030, NM(315), SITE(34767)), Value((w_29035 * m3_29034))), 1))) {
return undefined;
}
(void)({ const Value t55284 = get(K_29030, NM(154), SITE(34768)); invoke(t55284, NM(174), SITE(34769), nullptr, uint32_t(0)); });
(void)({ const Value t55285 = get(K_29030, NM(154), SITE(34770)); ({ const Value t55286[] = {x_29036, add(y_29037, Value((3.0 * m3_29034))), Value((w_29035 * m3_29034)), Value(Jmax(2.0, (9.0 * m3_29034))), Value(0.0), Value(0.0), Value(G.TAU48_2930)}; invoke(t55285, NM(175), SITE(34771), t55286, uint32_t(7)); }); });
(void)({ Value t55294 = get(K_29030, NM(154), SITE(34776)); ({ const Value t55293 = ({ const Value t55287 = K_29030; ({ const Value t55288[] = {({ const Value t55289 = K_29030; ({ const Value t55290[] = {({ const Value t55291 = get(K_29030, NM(186), SITE(34772)); ({ const Value t55292[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t55291, NM(282), SITE(34773), t55292, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t55289, NM(249), SITE(34774), t55290, uint32_t(3)); }); })}; invoke(t55287, NM(248), SITE(34775), t55288, uint32_t(1)); }); }); set(t55294, NM(25), t55293, SITE(34777)); t55293; }); });
(void)({ const Value t55295 = get(K_29030, NM(154), SITE(34778)); invoke(t55295, NM(176), SITE(34779), nullptr, uint32_t(0)); });
return undefined;
}
// r 93292
Value f3347(Value i_29138, Value seed2_29129, Value k_29133, double n3_29134) { Globals& G = *now_; 
return ({ const Value t55469[] = {seed2_29129, add(Value((7900.0 + (num(k_29133) * 20.0))), i_29138), Value(n3_29134)}; call(G.hash_228, undefined, t55469, uint32_t(3)); });
}
Value w3347(const Call& c) { (void)c; const Value seed2_29129 = c.fn->held_()[0]; const Value k_29133 = c.fn->held_()[1]; const double n3_29134 = num(c.fn->held_()[2]); return Value(f3347(c[0], seed2_29129, k_29133, n3_29134)); }
// Hs 95653
double f3453(double u_30084, Value R4_30072, Value h4_30078) { 
return (((num(R4_30072) * num(h4_30078)) * 1.0) * std::sqrt(Jmax(0.0, (1.0 - (u_30084 * u_30084)))));
}
// rubble 96299
Value f3479(Value s2_30231, double flat__30232) { Globals& G = *now_; 
Value l_30233 = Value(array());
{ double i_30234 = 0.0;
for (; (i_30234 <= 7.0); (i_30234 = (i_30234 + 1.0))) {
{
double a2_30235 = (M_PI * (1.0 - (i_30234 / 7.0))); double r_30236 = (0.74 + (0.36 * num(({ const Value t57805[] = {s2_30231, Value(i_30234), Value(3.0)}; call(G.hash_228, undefined, t57805, uint32_t(3)); }))));
(void)({ const Value t57806 = l_30233; ({ const Value t57807[] = {listed({Value(((std::cos(a2_30235) * r_30236) * (0.8 + (0.4 * num(({ const Value t57808[] = {s2_30231, Value(20.0)}; call(G.hash_228, undefined, t57808, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_30235), 0.7) * r_30236) * flat__30232)))})}; invoke(t57806, NM(2), SITE(36328), t57807, uint32_t(1)); }); });
}
} }
return l_30233;
}
// wob 97285
double f3499(Value i_30420, Value sd_30384, Value n3_30367, Value i0_30369, Value dx_30372, Value z_30368) { Globals& G = *now_; 
return (0.35 * num(({ const Value t58211[] = {sd_30384, add(Value(3510.0), n3_30367), Value(({ double t58212 = (num(add(i0_30369, i_30420)) * num(dx_30372)); (t58212 / (30.0 + (num(z_30368) * 0.1))); }))}; call(G.noise_229, undefined, t58211, uint32_t(3)); })));
}
// function 97345
Value w3505(const Call& c) { (void)c;     Value q2_30498 = c[0]; 
return ({ const Value t58431 = get(q2_30498, NM(926), SITE(36698)); truthy(t58431) ? t58431 : Value(0.0); });
}
// hides 97364
Value f3513(double X_30519, Value PY_30465, Value R22_30489, Value land2_30464, Value n22_30488, Value K_30450, double dx2_30487, Value z2_30486, Value z_30452, Value p0_30490) { 
return add(({ const Value t58449[] = {({ Value t58452 = get(R22_30489, NM(197), SITE(36719)); element(t58452, ({ const Value t58450 = land2_30464; ({ const Value t58451[] = {n22_30488, get(K_30450, NM(196), SITE(36720)), Value(Jround((num(f3512(X_30519, K_30450, z_30452, p0_30490, z2_30486)) / dx2_30487)))}; invoke(t58450, NM(1404), SITE(36721), t58451, uint32_t(3)); }); })); }), z2_30486}; call(PY_30465, undefined, t58449, uint32_t(2)); }), Value(2.0));
}
// posthouse 98884
Value f3662(Value K_31568, Value P15_31569, double a2_31570, double w_31571, double s2_31572, Value X_31573) { Globals& G = *now_; 
Value f3_31574 = ({ const Value t60948[] = {K_31568}; call(G.near6_2426, undefined, t60948, uint32_t(1)); }); Value wood4_31576 = ({ const Value t60949[] = {({ Value t60950 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t60950, double(i32((num(f3663(1.0, s2_31572)) * 3.0)) | i32(0.0))); })}; call(f3_31574, undefined, t60949, uint32_t(1)); }); Value t_31577 = ({ const Value t60951[] = {K_31568}; call(G.hourOf_3148, undefined, t60951, uint32_t(1)); }); bool open11_31578 = (less(t_31577, Value(7.5), 1) && less(t_31577, Value(20.0), 0)); double y12_31579 = 2.75; double y2_31580 = 5.3;
(void)({ const Value t60952 = P15_31569; ({ const Value t60953[] = {Value((a2_31570 + 0.3)), Value(0.0), Value((w_31571 - 0.6)), Value(y12_31579), ({ const Value t60954[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_31574, undefined, t60954, uint32_t(1)); })}; invoke(t60952, NM(107), SITE(37996), t60953, uint32_t(5)); }); });
(void)({ const Value t60955[] = {K_31568, P15_31569, Value((a2_31570 + 0.5)), Value(0.3), Value((w_31571 * 0.4)), Value(2.05), wood4_31576, Value(s2_31572)}; call(G.lattice2_3259, undefined, t60955, uint32_t(8)); });
if ((open11_31578 && less(f3663(2.0, s2_31572), Value(0.7), 0))) {
{
(void)({ const Value t60956 = P15_31569; ({ const Value t60957[] = {Value((a2_31570 + (w_31571 * 0.5))), Value(0.1), Value((w_31571 * 0.4)), Value(2.2), ({ const Value t60958 = K_31568; ({ const Value t60959[] = {({ const Value t60960 = K_31568; ({ const Value t60961[] = {({ const Value t60962 = get(K_31568, NM(186), SITE(37997)); ({ const Value t60963[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t60962, NM(282), SITE(37998), t60963, uint32_t(1)); }); }), G.WARM24_3140, Value(((0.8 * num(({ const Value t60964[] = {K_31568}; call(G.eve3_3159, undefined, t60964, uint32_t(1)); }))) + 0.1))}; invoke(t60960, NM(249), SITE(37999), t60961, uint32_t(3)); }); })}; invoke(t60958, NM(248), SITE(38000), t60959, uint32_t(1)); }); })}; invoke(t60956, NM(107), SITE(38001), t60957, uint32_t(5)); }); });
{ double e_31583 = 0.0;
for (; (e_31583 < 4.0); (e_31583 = (e_31583 + 1.0))) {
(void)({ const Value t60966 = P15_31569; ({ const Value t60967[] = {Value(((a2_31570 + (w_31571 * 0.52)) + ((e_31583 * w_31571) * 0.09))), Value(0.1), Value((w_31571 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t60968[] = {Value(s2_31572), Value(e_31583)}; call(G.hash_228, undefined, t60968, uint32_t(2)); }))))), ({ const Value t60969[] = {({ Value t60970 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t60970, e_31583); })}; call(f3_31574, undefined, t60969, uint32_t(1)); }), Value(false)}; invoke(t60966, NM(107), SITE(38002), t60967, uint32_t(6)); }); });
} }
(void)({ const Value t60971[] = {K_31568, P15_31569, Value((a2_31570 + (w_31571 * 0.5))), Value(2.4), Value((w_31571 * 0.4)), Value(0.7), ({ Value t60972 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t60972, double(i32((num(f3663(3.0, s2_31572)) * 3.0)) | i32(0.0))); }), ({ const Value t60973[] = {listed({TX(2260), TX(2318), TX(2317), TX(2319), TX(2320), TX(2321)}), Value(s2_31572)}; call(G.turnOf_3211, undefined, t60973, uint32_t(2)); })}; call(G.noren_3173, undefined, t60971, uint32_t(8)); });
}
} else {
(void)({ const Value t60974[] = {K_31568, P15_31569, Value((a2_31570 + (w_31571 * 0.5))), Value(0.3), Value((w_31571 * 0.4)), Value(2.05), Value(5.0), Value(s2_31572), wood4_31576}; call(G.shoji_3258, undefined, t60974, uint32_t(9)); });
}
(void)({ const Value t60975 = P15_31569; ({ const Value t60976[] = {Value((a2_31570 - 0.1)), Value(y12_31579), Value((w_31571 + 0.2)), Value((y2_31580 - y12_31579)), ({ const Value t60977[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_31574, undefined, t60977, uint32_t(1)); })}; invoke(t60975, NM(107), SITE(38003), t60976, uint32_t(5)); }); });
(void)({ const Value t60978 = P15_31569; ({ const Value t60979[] = {Value((a2_31570 - 0.2)), Value((y12_31579 - 0.1)), Value((w_31571 + 0.4)), Value(0.24), wood4_31576}; invoke(t60978, NM(107), SITE(38004), t60979, uint32_t(5)); }); });
(void)({ const Value t60980[] = {K_31568, P15_31569, Value((a2_31570 + 0.2)), Value((y12_31579 + 0.5)), Value((w_31571 - 0.4)), Value(1.35), wood4_31576, Value((s2_31572 + 3.0)), Value(0.22)}; call(G.lattice2_3259, undefined, t60980, uint32_t(9)); });
(void)({ const Value t60981 = P15_31569; ({ const Value t60982[] = {listed({listed({listed({Value((a2_31570 - 0.15)), Value((y12_31579 + 0.55))}), listed({Value(((a2_31570 + w_31571) + 0.15)), Value((y12_31579 + 0.55))})})}), wood4_31576, Value(1.6)}; invoke(t60981, NM(261), SITE(38005), t60982, uint32_t(3)); }); });
Value top3_31581 = ({ const Value t60983[] = {({ const Value t60984 = K_31568; ({ const Value t60985[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3663(5.0, s2_31572), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t60984, NM(249), SITE(38006), t60985, uint32_t(3)); }); })}; call(f3_31574, undefined, t60983, uint32_t(1)); });
(void)({ const Value t60986[] = {K_31568, P15_31569, Value((a2_31570 + (w_31571 / 2.0))), Value(w_31571), Value(y2_31580), Value(1.8), top3_31581, made(SHAPE(575), {TX(180), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3168, undefined, t60986, uint32_t(8)); });
if ((less(f3663(5.0, s2_31572), Value(0.5), 0) && less(get(P15_31569, NM(250), SITE(38007)), Value(4.0), 1))) {
{ double e_31584 = 0.0;
for (; (e_31584 < 10.0); (e_31584 = (e_31584 + 1.0))) {
(void)({ const Value t60988 = P15_31569; ({ const Value t60989[] = {({ const Value t60990[] = {Value((s2_31572 + e_31584)), Value((a2_31570 + (w_31571 * (0.06 + (0.098 * e_31584))))), Value(((y2_31580 + 0.45) + (0.62 * double(i32(e_31584) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2443, undefined, t60990, uint32_t(7)); }), ({ const Value t60991[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_31574, undefined, t60991, uint32_t(1)); }), Value(false)}; invoke(t60988, NM(260), SITE(38008), t60989, uint32_t(3)); }); });
} }
}
if (less(f3663(6.0, s2_31572), Value(0.8), 0)) {
{
(void)({ const Value t60992 = P15_31569; ({ const Value t60993[] = {Value((a2_31570 + (w_31571 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t60994 = K_31568; ({ const Value t60995[] = {({ const Value t60996 = K_31568; ({ const Value t60997[] = {({ const Value t60998 = get(K_31568, NM(186), SITE(38009)); ({ const Value t60999[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t60998, NM(282), SITE(38010), t60999, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t61000[] = {K_31568}; call(G.eve3_3159, undefined, t61000, uint32_t(1)); })}; invoke(t60996, NM(249), SITE(38011), t60997, uint32_t(3)); }); })}; invoke(t60994, NM(248), SITE(38012), t60995, uint32_t(1)); }); })}; invoke(t60992, NM(107), SITE(38013), t60993, uint32_t(5)); }); });
(void)({ const Value t61001[] = {K_31568, P15_31569, ({ const Value t61002[] = {listed({TX(2322), TX(2318), TX(2323)}), f3663(7.0, s2_31572)}; call(G.pickOf3_3214, undefined, t61002, uint32_t(2)); }), Value(((a2_31570 + (w_31571 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t61003 = K_31568; ({ const Value t61004[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t61003, NM(248), SITE(38014), t61004, uint32_t(1)); }); })}; call(G.down2_3158, undefined, t61001, uint32_t(7)); });
if (less(({ const Value t61005[] = {K_31568}; call(G.eve3_3159, undefined, t61005, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61006[] = {K_31568, ({ const Value t61007 = P15_31569; ({ const Value t61008[] = {Value((a2_31570 + (w_31571 * 0.48)))}; invoke(t61007, NM(108), SITE(38015), t61008, uint32_t(1)); }); }), ({ const Value t61009 = P15_31569; ({ const Value t61010[] = {Value(1.9)}; invoke(t61009, NM(256), SITE(38016), t61010, uint32_t(1)); }); }), Value((2.4 * num(get(P15_31569, NM(250), SITE(38017))))), G.WARM24_3140, Value((0.45 * num(({ const Value t61011[] = {K_31568}; call(G.eve3_3159, undefined, t61011, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t61006, uint32_t(6)); });
}
}
}
if (less(f3663(8.0, s2_31572), Value(0.3), 0)) {
{
(void)({ const Value t61012 = P15_31569; ({ const Value t61013[] = {Value((a2_31570 + (w_31571 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t61014[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_31574, undefined, t61014, uint32_t(1)); })}; invoke(t61012, NM(107), SITE(38018), t61013, uint32_t(5)); }); });
{ double e_31585 = 0.0;
for (; (e_31585 < 4.0); (e_31585 = (e_31585 + 1.0))) {
(void)({ const Value t61016 = P15_31569; ({ const Value t61017[] = {({ const Value t61018[] = {Value(((s2_31572 * 3.0) + e_31585)), Value((((a2_31570 + (w_31571 * 0.1)) + 0.2) + (e_31585 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2443, undefined, t61018, uint32_t(7)); }), ({ const Value t61019[] = {(truthy(double(i32(e_31585) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_31574, undefined, t61019, uint32_t(1)); }), Value(false)}; invoke(t61016, NM(260), SITE(38019), t61017, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// robed2 100833
Value f3739(Value K_32222, Value X_32223, Value z_32224, Value seed2_32225, Value o_32226) { Globals& G = *now_; if (missing(o_32226)) o_32226 = Value(object()); 
Value l_32227 = (truthy(get(o_32226, NM(866), SITE(38917))) ? G.COTTON2_3308 : G.SILK2_3307); Value q2_32228 = ({ const Value t62944 = get(o_32226, NM(188), SITE(38918)); truthy(t62944) ? t62944 : element(l_32227, ({ const Value t62942[] = {Value(({ double t62943 = (num(seed2_32225) * 5.0); (t62943 + double(i32(num(seed2_32225)) >> (u32(2.0) & 31))); })), lengthOf(l_32227, SITE(38919))}; call(G.mod2_3213, undefined, t62942, uint32_t(2)); })); }); Value b_32229 = ({ const Value t62949 = get(o_32226, NM(685), SITE(38920)); truthy(t62949) ? t62949 : (truthy(get(o_32226, NM(866), SITE(38921))) ? ({ Value t62946 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t62946, ({ const Value t62945[] = {seed2_32225, Value(3.0)}; call(G.mod2_3213, undefined, t62945, uint32_t(2)); })); }) : ({ Value t62948 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t62948, ({ const Value t62947[] = {seed2_32225, Value(4.0)}; call(G.mod2_3213, undefined, t62947, uint32_t(2)); })); })); }); const Value t62950 = o_32226; needObject(t62950); Value t62951 = get(t62950, NM(139), SITE(38922)); if (t62951.undef()) t62951 = Value(1.0); Value dir_32230 = t62951; Value walk6_32231 = get(t62950, NM(136), SITE(38923)); Value pose3_32232 = get(t62950, NM(138), SITE(38924)); Value t62952 = get(t62950, NM(158), SITE(38925)); if (t62952.undef()) t62952 = Value(1.0); Value k_32233 = t62952; Value has9_32234 = get(t62950, NM(57), SITE(38926)); Value x_32235 = ({ const Value t62953 = K_32222; ({ const Value t62954[] = {X_32223, z_32224}; invoke(t62953, NM(311), SITE(38927), t62954, uint32_t(2)); }); });
if ((less(x_32235, Value((num(get(get(K_32222, NM(107), SITE(38928)), NM(7), SITE(38929))) - 30.0)), 0) || less(x_32235, add(get(K_32222, NM(315), SITE(38930)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t62955 = K_32222; ({ const Value t62956[] = {X_32223, z_32224, ({ Obj* t62957 = object(9); copyInto(t62957, ({ const Value t62958 = K_32222; ({ const Value t62959[] = {seed2_32225}; invoke(t62958, NM(368), SITE(38931), t62959, uint32_t(1)); }); })); t62957->put(NM(86), ({ const Value t62960[] = {q2_32228}; call(G.hex5_3306, undefined, t62960, uint32_t(1)); })); t62957->put(NM(92), ({ const Value t62961[] = {({ const Value t62962 = q2_32228; ({ const Value t62963[] = {Value(function(w3740, "", 1, {}, 2))}; invoke(t62962, NM(16), SITE(38932), t62963, uint32_t(1)); }); })}; call(G.hex5_3306, undefined, t62961, uint32_t(1)); })); t62957->put(NM(139), dir_32230); t62957->put(NM(136), walk6_32231); t62957->put(NM(138), pose3_32232); t62957->put(NM(158), k_32233); t62957->put(NM(57), has9_32234); copyInto(t62957, ({ const Value t62964 = get(o_32226, NM(1639), SITE(38933)); truthy(t62964) ? t62964 : Value(object()); })); Value{t62957}; })}; invoke(t62955, NM(151), SITE(38934), t62956, uint32_t(3)); }); });
double m3_32236 = (({ Value t62965 = get(K_32222, NM(196), SITE(38935)); (num(t62965) / num(add(z_32224, get(K_32222, NM(300), SITE(38936))))); }) * num(k_32233)); double y_32237 = ({ Value t62974 = ({ Value t62972 = ({ const Value t62966 = K_32222; ({ const Value t62967[] = {(less(z_32224, Value(52.0), 0) ? ({ const Value t62968 = get(K_32222, NM(144), SITE(38937)); ({ const Value t62969[] = {X_32223}; invoke(t62968, NM(40), SITE(38938), t62969, uint32_t(1)); }); }) : ({ const Value t62970 = get(K_32222, NM(78), SITE(38939)); ({ const Value t62971[] = {X_32223, z_32224}; invoke(t62970, NM(53), SITE(38940), t62971, uint32_t(2)); }); })), z_32224}; invoke(t62966, NM(312), SITE(38941), t62967, uint32_t(2)); }); }); add(t62972, Value((less(z_32224, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t62974) - (num(({ const Value t62973 = get(o_32226, NM(665), SITE(38942)); truthy(t62973) ? t62973 : Value(0.0); })) * m3_32236)); });
if (((m3_32236 < 6.0) || equal(pose3_32232, TX(921)))) {
return undefined;
}
Value P15_32238 = ({ const Value t62975[] = {K_32222, x_32235, Value(y_32237), Value(m3_32236), ({ const Value t62976 = K_32222; ({ const Value t62977[] = {get(K_32222, NM(48), SITE(38943)), Value(0.5)}; invoke(t62976, NM(248), SITE(38944), t62977, uint32_t(2)); }); }), dir_32230}; call(G.pen6_3150, undefined, t62975, uint32_t(6)); }); Value f3_32239 = ({ const Value t62978[] = {K_32222}; call(G.near6_2426, undefined, t62978, uint32_t(1)); }); double st4_32240 = (equal(walk6_32231, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_32231)))));
(void)({ const Value t62979 = P15_32238; ({ const Value t62980[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_32240)), Value(0.1)}), listed({Value((0.2 + st4_32240)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t62981[] = {q2_32228}; call(f3_32239, undefined, t62981, uint32_t(1)); }), Value((m3_32236 > 14.0))}; invoke(t62979, NM(260), SITE(38945), t62980, uint32_t(3)); }); });
(void)({ const Value t62982 = P15_32238; ({ const Value t62983[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_32240)), Value(0.12)})})}), ({ const Value t62984[] = {({ const Value t62985[] = {q2_32228, G.BLACK20_3142, Value(0.3)}; call(G.rgb7_3154, undefined, t62985, uint32_t(3)); })}; call(f3_32239, undefined, t62984, uint32_t(1)); }), Value(0.7)}; invoke(t62982, NM(261), SITE(38946), t62983, uint32_t(3)); }); });
(void)({ const Value t62986 = P15_32238; ({ const Value t62987[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t62988[] = {b_32229}; call(f3_32239, undefined, t62988, uint32_t(1)); }), Value(false)}; invoke(t62986, NM(107), SITE(38947), t62987, uint32_t(6)); }); });
if ((!equal(get(o_32226, NM(1682), SITE(38948)), Value(1.0)) && (m3_32236 > 7.0))) {
(void)({ const Value t62989 = P15_32238; ({ const Value t62990[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t62991[] = {b_32229}; call(f3_32239, undefined, t62991, uint32_t(1)); }), Value(false)}; invoke(t62989, NM(107), SITE(38949), t62990, uint32_t(6)); }); });
}
if (!equal(get(o_32226, NM(1683), SITE(38950)), Value(0.0))) {
(void)({ const Value t62992 = P15_32238; ({ const Value t62993[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t62994[] = {({ const Value t62995[] = {q2_32228, G.BLACK20_3142, Value(0.1)}; call(G.rgb7_3154, undefined, t62995, uint32_t(3)); })}; call(f3_32239, undefined, t62994, uint32_t(1)); }), Value(false)}; invoke(t62992, NM(260), SITE(38951), t62993, uint32_t(3)); }); });
}
return undefined;
}
// function 105352
Value w3992(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_34056 = c.fn->held_()[0];  Value v_34067 = c[0]; Value k2_34068 = c[1]; 
return ({ const Value t65969[] = {Value((num(v_34067) / Jmax(0.04, num(element(lit7_34056, k2_34068))))), Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t65969, uint32_t(3)); });
}
// age2 106054
double f4037(double s2_34398, Value t_34349, Value K_34353) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t66894[] = {Value(double(i32(num(get(t_34349, NM(77), SITE(41383)))) | i32(0.0))), Value(1242.0), Value(f4036(s2_34398, t_34349, K_34353))}; call(G.hash_228, undefined, t66894, uint32_t(3)); }))));
}
// patch6 108591
Value f4093(Value X_34911, Value o_34912, double l_34913, double w_34914, Value f3_34915, double k_34916, Value out10_34903) { if (missing(k_34916)) k_34916 = 0.0; 
return ({ const Value t67368 = out10_34903; ({ const Value t67369[] = {made(SHAPE(615), {listed({listed({X_34911, add(o_34912, Value(k_34916))}), listed({add(X_34911, Value((l_34913 * 0.3))), Value((num(o_34912) - (w_34914 * 0.1)))}), listed({add(X_34911, Value(l_34913)), add(o_34912, Value((k_34916 * 0.5)))}), listed({add(X_34911, Value((l_34913 * 0.85))), add(o_34912, Value((w_34914 * 0.9)))}), listed({add(X_34911, Value((l_34913 * 0.2))), add(o_34912, Value(w_34914))})}), f3_34915})}; invoke(t67368, NM(2), SITE(41613), t67369, uint32_t(1)); }); });
}
// function 108648
Value w4109(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_34997 = c[0]; Value X_34998 = c[1]; Value h4_34999 = c[2]; 
double l_35000 = (13.0 + (17.0 * num(({ const Value t67455[] = {Value(0.0)}; call(h4_34999, undefined, t67455, uint32_t(1)); })))); Value a3_35001 = add(X_34998, Value((20.0 * num(({ const Value t67456[] = {Value(1.0)}; call(h4_34999, undefined, t67456, uint32_t(1)); }))))); Value v_35002 = ({ Value t67457 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t67457, Jmod((Jmod(num(i_34997), 5.0) + 5.0), 5.0)); });
if (!equal(i_34997, Value(0.0))) {
(void)f4105(a3_35001, l_35000, L3_34904, (num(R4_34905) - num(L3_34904)), v_35002, h4_34999, 0.55, out10_34903);
}
return undefined;
}
// function 108810
Value w4131(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_35150 = c[0]; Value X_35151 = c[1]; Value h4_35152 = c[2]; 
Value o_35153 = ({ Value t67615 = listed({add(L3_34904, Value(0.2)), Value((-2.2)), Value((num(R4_34905) - 1.2))}); element(t67615, double(i32((num(({ const Value t67614[] = {Value(0.0)}; call(h4_35152, undefined, t67614, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_35154 = listed({X_35151, o_35153});
{ double k_35155 = 0.0;
for (; (k_35155 < 3.0); (k_35155 = (k_35155 + 1.0))) {
{
Value t_35156 = listed({({ Value t67618 = add(element(p_35154, 0.0), Value(1.0)); add(t67618, Value((1.4 * num(({ const Value t67617[] = {Value(1.0), Value(k_35155)}; call(h4_35152, undefined, t67617, uint32_t(2)); }))))); }), add(o_35153, Value((1.3 * num(({ const Value t67619[] = {Value(2.0), Value(k_35155)}; call(h4_35152, undefined, t67619, uint32_t(2)); })))))});
(void)({ const Value t67620 = out10_34903; ({ const Value t67621[] = {made(SHAPE(616), {listed({p_35154, t_35156}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t67620, NM(2), SITE(41647), t67621, uint32_t(1)); }); });
(void)(p_35154 = t_35156);
}
} }
if (less(({ const Value t67622[] = {Value(4.0)}; call(h4_35152, undefined, t67622, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t67626 = add(L3_34904, Value((9.0 * num(({ const Value t67623[] = {Value(5.0)}; call(h4_35152, undefined, t67623, uint32_t(1)); }))))); double t67627 = (2.0 + (2.0 * num(({ const Value t67624[] = {Value(6.0)}; call(h4_35152, undefined, t67624, uint32_t(1)); })))); double t67628 = (0.6 + (0.5 * num(({ const Value t67625[] = {Value(7.0)}; call(h4_35152, undefined, t67625, uint32_t(1)); })))); f4093(X_35151, t67626, t67627, t67628, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_34903); });
}
return undefined;
}
// function 108892
Value w4145(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35214 = c.fn->held_()[0]; const double k_35217 = num(c.fn->held_()[1]); const Value c2_35216 = c.fn->held_()[2];  Value v_35218 = c[0]; Value i_35219 = c[1]; 
return ({ const Value t67759[] = {Value(1.95), Value(({ double t67761 = (num(v_35218) * num(element(t_35214, i_35219))); (t67761 / ({ double t67760 = (k_35217 * num(element(c2_35216, i_35219))); (t67760 + ((1.0 - k_35217) * num(element(t_35214, i_35219)))); })); }))}; call(G.min10_3600, undefined, t67759, uint32_t(2)); });
}
// round14 111697
Value w4269(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_36048 = c.fn->held_()[2]; const Value U2_36057 = c.fn->held_()[3]; const Value card4_36046 = c.fn->held_()[4]; const Value V4_36049 = c.fn->held_()[5]; Box* at15_36073 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_36055 = num(c.fn->held_()[7]); const double T5_36056 = num(c.fn->held_()[8]); Box* ex_36074 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_36075 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_36186 = c[0]; Value q2_36187 = c[1]; Value tube7_36188 = c[2]; 
double xs_36189 = (num(({ Value t69674 = get(q2_36187, NM(237), SITE(43249)); add(t69674, get(q2_36187, NM(238), SITE(43250))); })) / 2.0); Value z_36190 = add(B13_36079->v, Value((num(D10_36080->v) / 2.0))); double N8_36191 = (less(get(q2_36187, NM(4), SITE(43252)), Value(2.5), 0) ? 8.0 : (less(get(q2_36187, NM(4), SITE(43251)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_36192 = (truthy(get(q2_36187, NM(15), SITE(43254))) ? (less(get(q2_36187, NM(4), SITE(43253)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_36193 = ({ const Value t69686 = ({ const Value t69684 = ({ Arr* t69675 = array(1); spread(t69675, ({ const Value t69676[] = {({ const Value t69682 = ({ Arr* t69677 = array(2); spread(t69677, ({ const Value t69678 = p_36186; ({ const Value t69679[] = {Value(function(w4270, "", 1, {}, 2))}; invoke(t69678, NM(16), SITE(43255), t69679, uint32_t(1)); }); })); spread(t69677, ({ const Value t69680 = global(NM(169), SITE(43256)); ({ const Value t69681[] = {made(SHAPE(12), {Value((nl_36192 + 1.0))}), Value(function(w4271, "", 2, {q2_36187, Value(nl_36192)}, 2))}; invoke(t69680, NM(125), SITE(43257), t69681, uint32_t(2)); }); })); Value{t69677}; }); ({ const Value t69683[] = {Value(function(w4272, "", 1, {}, 2))}; invoke(t69682, NM(16), SITE(43258), t69683, uint32_t(1)); }); })}; construct(global(NM(472), SITE(43259)), t69676, uint32_t(1)); })); Value{t69675}; }); ({ const Value t69685[] = {Value(function(w4273, "", 2, {}, 2))}; invoke(t69684, NM(67), SITE(43260), t69685, uint32_t(1)); }); }); ({ const Value t69687[] = {Value(function(w4274, "", 3, {q2_36187}, 2))}; invoke(t69686, NM(52), SITE(43261), t69687, uint32_t(1)); }); }); Value lv_36195 = ({ const Value t69688 = ys_36193; ({ const Value t69689[] = {Value(function(w4276, "", 1, {p_36186, q2_36187}, 2))}; invoke(t69688, NM(16), SITE(43262), t69689, uint32_t(1)); }); });
Value c2_36196 = ({ const Value t69693 = get(q2_36187, NM(154), SITE(43263)); truthy(t69693) ? t69693 : ({ const Value t69690 = tone3_36048; ({ const Value t69691[] = {Value((xs_36189 - (0.1 * num(get(q2_36187, NM(4), SITE(43264)))))), ({ Value t69692 = get(q2_36187, NM(239), SITE(43265)); add(t69692, Value((0.4 * num(get(q2_36187, NM(197), SITE(43266)))))); })}; invoke(t69690, NM(946), SITE(43267), t69691, uint32_t(2)); }); }); });

{ double k_36220 = 0.0;
for (; ({ double t69695 = (k_36220 + 1.0); less(Value(t69695), lengthOf(lv_36195, SITE(43268)), 0); }); (k_36220 = (k_36220 + 1.0))) {
{
const Value t69696 = listOf(element(lv_36195, k_36220)); Value ya_36221 = element(t69696, 0.0); Value a2_36222 = element(t69696, 1.0); const Value t69697 = listOf(element(lv_36195, (k_36220 + 1.0))); Value yb_36223 = element(t69697, 0.0); Value b_36224 = element(t69697, 1.0); double sl_36225 = ({ double t69698 = (num(a2_36222) - num(b_36224)); (t69698 / Jmax(0.05, (num(yb_36223) - num(ya_36221)))); });
{ double e_36226 = 0.0;
for (; (e_36226 < N8_36191); (e_36226 = (e_36226 + 1.0))) {
{
double t0_36227 = ((e_36226 / N8_36191) * 6.2832); double t1_36228 = (((e_36226 + 1.0) / N8_36191) * 6.2832); Value l_36230 = listed({listed({Value(t0_36227), a2_36222, ya_36221}), listed({Value(t1_36228), a2_36222, ya_36221}), listed({Value(t1_36228), b_36224, yb_36223}), listed({Value(t0_36227), a2_36222, ya_36221}), listed({Value(t1_36228), b_36224, yb_36223}), listed({Value(t0_36227), b_36224, yb_36223})});
for (Walk t69700(l_36230); t69700.next();) { const Value t69701 = listOf(t69700.now()); Value t_36232 = element(t69701, 0.0); Value w2_36233 = element(t69701, 1.0); Value y2_36234 = element(t69701, 2.0);
{
Value q3_36235 = f4277(t_36232, Jmin(num(get(card4_36046, NM(240), SITE(43269))), num(y2_36234)), w2_36233, U2_36057, xs_36189, tube7_36188, card4_36046, W9_36055, T5_36056);
(void)({ const Value t69702 = V4_36049; ({ const Value t69703[] = {({ Arr* t69704 = array(1); spread(t69704, f4278(t_36232, w2_36233, y2_36234, xs_36189, z_36190)); const Value t69704r = call(at15_36073->v, undefined, t69704->a, uint32_t(t69704->n)); keep(t69704); t69704r; }), q3_36235, c2_36196, Value(((less(element(q3_36235, 0.0), Value(0.0), 0) || less(element(q3_36235, 0.0), Value(1.0), 1)) ? G.PLAIN5_3718 : G.SKIN7_3715)), f4279(t_36232, sl_36225, ex_36074, eb_36075)}; invoke(t69702, NM(466), SITE(43270), t69703, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t69705 = listOf(element(lv_36195, (num(lengthOf(lv_36195, SITE(43271))) - 1.0))); Value y_36199 = element(t69705, 0.0); Value w_36200 = element(t69705, 1.0);
if (less(w_36200, Value(0.25), 1)) {
{ double e_36236 = 0.0;
for (; (e_36236 < N8_36191); (e_36236 = (e_36236 + 1.0))) {
(void)({ Value t69709 = listed({listed({Value(xs_36189), y_36199, z_36190}), f4278(Value(((e_36236 / N8_36191) * 6.2832)), w_36200, y_36199, xs_36189, z_36190), f4278(Value((((e_36236 + 1.0) / N8_36191) * 6.2832)), w_36200, y_36199, xs_36189, z_36190)}); double t69710 = G.PLAIN5_3718; Value t69711 = ({ const Value t69708 = get(tone3_36048, NM(258), SITE(43272)); truthy(t69708) ? t69708 : ({ const Value t69707[] = {c2_36196, Value(0.85)}; call(G.dark3_3721, undefined, t69707, uint32_t(2)); }); }); f4283(t69709, t69710, t69711, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_36049, at15_36073); });
} }
}
return undefined;
}
// blaze 112790
Value f4415(Value x_37029, Value base10_37030, double y_37031, Value k_37032, Value f3_37033, Value T5_37034, double lean5_37035, double glow4_37036, Value v_37037) { Globals& G = *now_; if (missing(glow4_37036)) glow4_37036 = 1.0; if (missing(v_37037)) v_37037 = Value(0.0); 
double press3_37038 = (1.0 / (1.0 + (std::fabs(num(v_37037)) / 16.0))); double w_37039 = ((0.3 + (0.62 * num(f3_37033))) * num(k_37032)); double tall2_37040 = (((0.45 + (1.25 * num(f3_37033))) * num(k_37032)) * (0.34 + (0.66 * press3_37038))); double n3_37041 = (30.0 + double(i32((num(f3_37033) * 34.0)) | i32(0.0)));
(void)({ const Value t70829 = x_37029; invoke(t70829, NM(31), SITE(44184), nullptr, uint32_t(0)); });
if (truthy(glow4_37036)) {
{
Value G17_37046 = ({ const Value t70830 = x_37029; ({ const Value t70831[] = {base10_37030, Value((y_37031 - (tall2_37040 * 0.3))), Value(0.0), base10_37030, Value((y_37031 - (tall2_37040 * 0.3))), Value(((tall2_37040 * 1.5) + w_37039))}; invoke(t70830, NM(42), SITE(44185), t70831, uint32_t(6)); }); });
(void)({ const Value t70832 = G17_37046; ({ const Value t70833[] = {Value(0.0), glue({TX(2495), Value((0.42 * num(({ const Value t70834[] = {Value((num(f3_37033) * 3.0))}; call(G.clamp13_3751, undefined, t70834, uint32_t(1)); })))), TX(21)})}; invoke(t70832, NM(43), SITE(44186), t70833, uint32_t(2)); }); });
(void)({ const Value t70835 = G17_37046; ({ const Value t70836[] = {Value(1.0), TX(2496)}; invoke(t70835, NM(43), SITE(44187), t70836, uint32_t(2)); }); });
(void)({ const Value t70837 = TX(332); set(x_37029, NM(235), t70837, SITE(44188)); t70837; });
(void)({ const Value t70838 = G17_37046; set(x_37029, NM(25), t70838, SITE(44189)); t70838; });
(void)({ const Value t70839 = x_37029; ({ const Value t70840[] = {Value((num(base10_37030) - (3.0 * num(k_37032)))), Value((y_37031 - (4.0 * num(k_37032)))), Value((6.0 * num(k_37032))), Value((5.0 * num(k_37032)))}; invoke(t70839, NM(44), SITE(44190), t70840, uint32_t(4)); }); });
(void)({ const Value t70841 = TX(101); set(x_37029, NM(235), t70841, SITE(44191)); t70841; });
}
}
Value L3_37043 = Value(array());
{ double i_37047 = 0.0;
for (; (i_37047 < n3_37041); (i_37047 = (i_37047 + 1.0))) {
{
double p_37048 = ({ double t70843 = ((num(T5_37034) * (1.25 + (0.9 * f4416(i_37047)))) * (1.0 + (std::fabs(num(v_37037)) / 40.0))); (t70843 + f4416((i_37047 + 40.0))); }); double c2_37049 = std::floor(p_37048); double u_37050 = (p_37048 - c2_37049);
(void)({ const Value t70844 = L3_37043; ({ const Value t70845[] = {listed({Value(u_37050), Value(((f4416(((i_37047 * 3.1) + (c2_37049 * 7.7))) * 2.0) - 1.0)), Value(f4416(((i_37047 * 5.3) + (c2_37049 * 3.9)))), Value(i_37047)})}; invoke(t70844, NM(2), SITE(44192), t70845, uint32_t(1)); }); });
}
} }
(void)({ const Value t70846 = L3_37043; ({ const Value t70847[] = {Value(function(w4417, "", 2, {}, 2))}; invoke(t70846, NM(67), SITE(44193), t70847, uint32_t(1)); }); });
for (Walk t70848(L3_37043); t70848.next();) { const Value t70849 = listOf(t70848.now()); Value u_37053 = element(t70849, 0.0); Value q2_37054 = element(t70849, 1.0); Value h4_37055 = element(t70849, 2.0); Value i_37056 = element(t70849, 3.0);
{
double up6_37057 = (({ double t70850 = (tall2_37040 * (0.45 + (0.75 * num(h4_37055)))); (t70850 * (1.0 - ((0.45 * num(q2_37054)) * num(q2_37054)))); }) * Jpow(num(u_37053), 0.85)); double r_37058 = ({ double t70853 = ({ double t70852 = ({ double t70851 = ((0.115 + (0.1 * num(f3_37033))) * num(k_37032)); (t70851 * (0.55 + (0.6 * num(h4_37055)))); }); (t70852 * (1.0 - (0.72 * num(u_37053)))); }); (t70853 * Jmin(1.0, (0.45 + (num(u_37053) * 5.0)))); }); Value a2_37059 = ({ Value t70858 = add(add(base10_37030, Value(({ double t70854 = (num(q2_37054) * w_37039); (t70854 * (1.0 - (0.42 * num(u_37053)))); }))), Value((lean5_37035 * up6_37057))); add(t70858, Value(({ double t70857 = (((std::sin(({ double t70856 = ({ double t70855 = (num(T5_37034) * 7.3); (t70855 + (num(i_37056) * 1.9)); }); (t70856 - (num(u_37053) * 5.0)); })) * 0.06) * num(k_37032)) * num(u_37053)); (t70857 * num(add(Value(1.0), f3_37033))); }))); }); double b_37060 = ((y_37031 - up6_37057) - (r_37058 * 0.4)); double t_37061 = Jmin(3.99, (num(u_37053) * 4.3)); double j_37062 = double(i32(t_37061) | i32(0.0)); double m3_37063 = (t_37061 - j_37062); Value C6_37064 = ({ const Value t70859 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t70860[] = {Value(function(w4418, "", 1, {Value(j_37062), Value(m3_37063)}, 2))}; invoke(t70859, NM(16), SITE(44194), t70860, uint32_t(1)); }); }); double al_37065 = ({ double t70862 = (less(u_37053, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_37053) - 0.72) / 0.28)))); (t70862 * num(({ const Value t70861[] = {Value((num(f3_37033) * 6.0))}; call(G.clamp13_3751, undefined, t70861, uint32_t(1)); }))); });
(void)({ const Value t70863 = x_37029; invoke(t70863, NM(31), SITE(44195), nullptr, uint32_t(0)); });
(void)({ const Value t70864 = x_37029; ({ const Value t70865[] = {a2_37059, Value(b_37060)}; invoke(t70864, NM(195), SITE(44196), t70865, uint32_t(2)); }); });
(void)({ const Value t70866 = x_37029; ({ const Value t70867[] = {Value(({ double t70869 = (num(({ const Value t70868[] = {Value(lean5_37035), Value((-1.0)), Value(1.0)}; call(G.clamp13_3751, undefined, t70868, uint32_t(3)); })) * 0.5); (t70869 + (std::sin(num(add(Value((num(T5_37034) * 6.1)), i_37056))) * 0.16)); }))}; invoke(t70866, NM(583), SITE(44197), t70867, uint32_t(1)); }); });
(void)({ const Value t70870 = x_37029; ({ const Value t70871[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_37053)) * (0.4 + (0.6 * press3_37038)))))}; invoke(t70870, NM(170), SITE(44198), t70871, uint32_t(2)); }); });
Value G17_37066 = ({ const Value t70872 = x_37029; ({ const Value t70873[] = {Value(0.0), Value((r_37058 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_37058)}; invoke(t70872, NM(42), SITE(44199), t70873, uint32_t(6)); }); });
(void)({ const Value t70874 = G17_37066; ({ const Value t70875[] = {Value(0.0), glue({TX(89), C6_37064, TX(1), Value(al_37065), TX(21)})}; invoke(t70874, NM(43), SITE(44200), t70875, uint32_t(2)); }); });
(void)({ const Value t70876 = G17_37066; ({ const Value t70877[] = {Value(0.5), glue({TX(89), C6_37064, TX(1), Value((al_37065 * 0.72)), TX(21)})}; invoke(t70876, NM(43), SITE(44201), t70877, uint32_t(2)); }); });
(void)({ const Value t70878 = G17_37066; ({ const Value t70879[] = {Value(1.0), glue({TX(89), element(C6_37064, 0.0), TX(1), Value(double(i32((num(element(C6_37064, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C6_37064, 2.0)) * 0.6)) | i32(0.0))), TX(277)})}; invoke(t70878, NM(43), SITE(44202), t70879, uint32_t(2)); }); });
(void)({ const Value t70880 = G17_37066; set(x_37029, NM(25), t70880, SITE(44203)); t70880; });
(void)({ const Value t70881 = x_37029; invoke(t70881, NM(174), SITE(44204), nullptr, uint32_t(0)); });
(void)({ const Value t70882 = x_37029; ({ const Value t70883[] = {Value(0.0), Value(((-r_37058) * 1.25))}; invoke(t70882, NM(181), SITE(44205), t70883, uint32_t(2)); }); });
(void)({ const Value t70884 = x_37029; ({ const Value t70885[] = {Value((r_37058 * 0.55)), Value(((-r_37058) * 0.5)), Value(r_37058), Value(((-r_37058) * 0.1)), Value((r_37058 * 0.72)), Value((r_37058 * 0.6))}; invoke(t70884, NM(228), SITE(44206), t70885, uint32_t(6)); }); });
(void)({ const Value t70886 = x_37029; ({ const Value t70887[] = {Value((r_37058 * 0.4)), Value(r_37058), Value(((-r_37058) * 0.4)), Value(r_37058), Value(((-r_37058) * 0.72)), Value((r_37058 * 0.6))}; invoke(t70886, NM(228), SITE(44207), t70887, uint32_t(6)); }); });
(void)({ const Value t70888 = x_37029; ({ const Value t70889[] = {Value((-r_37058)), Value(((-r_37058) * 0.1)), Value(((-r_37058) * 0.55)), Value(((-r_37058) * 0.5)), Value(0.0), Value(((-r_37058) * 1.25))}; invoke(t70888, NM(228), SITE(44208), t70889, uint32_t(6)); }); });
(void)({ const Value t70890 = x_37029; invoke(t70890, NM(176), SITE(44209), nullptr, uint32_t(0)); });
(void)({ const Value t70891 = x_37029; invoke(t70891, NM(38), SITE(44210), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70892 = x_37029; invoke(t70892, NM(38), SITE(44211), nullptr, uint32_t(0)); });
return undefined;
}
// lines2 114079
Value f4534(Value sc_37753, Value L3_37754, Value at15_37755, Value out10_37756) { Globals& G = *now_; 
Value w_37757 = get(sc_37753, NM(4), SITE(45077)); Value land2_37758 = get(sc_37753, NM(78), SITE(45078)); Value V4_37759 = Value(array()); Value S03_37760 = get(out10_37756, NM(77), SITE(45079)); Value S110_37761 = add(S03_37760, get(out10_37756, NM(58), SITE(45080)));
if (truthy(({ const Value t72287 = get(land2_37758, NM(874), SITE(45081)); truthy(t72287) ? t72287 : get(get(w_37757, NM(78), SITE(45082)), NM(874), SITE(45083)); }))) {
return undefined;
}
for (Walk t72288(listed({Value(true), Value(false)})); t72288.next();) { Value pole2_37762 = t72288.now();
{
double gap3_37763 = (truthy(pole2_37762) ? 46.0 : 300.0); double z_37764 = (truthy(pole2_37762) ? 59.0 : 150.0);
{ double i_37773 = (std::floor((num(S03_37760) / gap3_37763)) - 1.0);
for (; less(Value((i_37773 * gap3_37763)), S110_37761, 0); (i_37773 = (i_37773 + 1.0))) {
{
Value a2_37774 = f4535(i_37773, w_37757, gap3_37763, pole2_37762, sc_37753, land2_37758, z_37764, out10_37756);
if (((!truthy(a2_37774) || less(get(a2_37774, NM(108), SITE(45084)), S03_37760, 0)) || less(get(a2_37774, NM(108), SITE(45085)), S110_37761, 3))) {
continue;
}
Value b_37775 = f4535((i_37773 + 1.0), w_37757, gap3_37763, pole2_37762, sc_37753, land2_37758, z_37764, out10_37756);
if ((!truthy(b_37775) && !truthy(f4535((i_37773 - 1.0), w_37757, gap3_37763, pole2_37762, sc_37753, land2_37758, z_37764, out10_37756)))) {
continue;
}
Value P15_37776 = ({ Obj* t72290 = object(2); copyInto(t72290, get(a2_37774, NM(236), SITE(45086))); t72290->put(NM(215), get(a2_37774, NM(197), SITE(45087))); Value{t72290}; });
if (truthy(pole2_37762)) {
{
Value col_37777 = ({ const Value t72291 = sc_37753; ({ const Value t72292[] = {G.WOOD5_3820, Value(0.3)}; invoke(t72291, NM(296), SITE(45088), t72292, uint32_t(2)); }); }); double T5_37778 = 8.5;
(void)({ const Value t72293 = sc_37753; ({ const Value t72294[] = {L3_37754, P15_37776, at15_37755, get(a2_37774, NM(137), SITE(45089)), Value(0.26), Value(T5_37778), Value(0.26), col_37777}; invoke(t72293, NM(913), SITE(45090), t72294, uint32_t(8)); }); });
(void)({ const Value t72295 = sc_37753; ({ const Value t72296[] = {L3_37754, P15_37776, at15_37755, get(a2_37774, NM(137), SITE(45091)), Value(1.9), Value(0.12), Value(0.12), col_37777, Value((T5_37778 * 0.93))}; invoke(t72295, NM(913), SITE(45092), t72296, uint32_t(9)); }); });
if (truthy(b_37775)) {
for (Walk t72297(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t72297.next();) { const Value t72298 = listOf(t72297.now()); Value v_37779 = element(t72298, 0.0); Value y_37780 = element(t72298, 1.0);
(void)({ Value t72303 = ({ const Value t72299[] = {sc_37753, out10_37756, get(a2_37774, NM(108), SITE(45093)), add(get(a2_37774, NM(137), SITE(45094)), v_37779), ({ Value t72300 = get(a2_37774, NM(197), SITE(45095)); add(t72300, Value((T5_37778 * num(y_37780)))); })}; call(G.place5_3827, undefined, t72299, uint32_t(5)); }); f4531(V4_37759, t72303, ({ const Value t72301[] = {sc_37753, out10_37756, get(b_37775, NM(108), SITE(45096)), add(get(b_37775, NM(137), SITE(45097)), v_37779), ({ Value t72302 = get(b_37775, NM(197), SITE(45098)); add(t72302, Value((T5_37778 * num(y_37780)))); })}; call(G.place5_3827, undefined, t72301, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_37781 = (num(get(a2_37774, NM(197), SITE(45099))) - 1.0); Value e_37782 = listed({({ Value t72306 = get(P15_37776, NM(7), SITE(45100)); add(t72306, Value(({ Value t72305 = get(P15_37776, NM(154), SITE(45101)); (num(t72305) * num(({ const Value t72304[] = {get(a2_37774, NM(236), SITE(45102)), get(a2_37774, NM(137), SITE(45103))}; call(G.bow2_3389, undefined, t72304, uint32_t(2)); }))); }))); }), Value((f3_37781 - num(get(out10_37756, NM(8), SITE(45104))))), ({ Value t72309 = get(P15_37776, NM(133), SITE(45105)); add(t72309, Value(({ Value t72308 = get(P15_37776, NM(140), SITE(45106)); (num(t72308) * num(({ const Value t72307[] = {get(a2_37774, NM(236), SITE(45107)), get(a2_37774, NM(137), SITE(45108))}; call(G.bow2_3389, undefined, t72307, uint32_t(2)); }))); }))); })}); double T5_37783 = 46.0;
for (Walk t72310(listed({listed({get(P15_37776, NM(154), SITE(45109)), get(P15_37776, NM(140), SITE(45110))}), listed({get(P15_37776, NM(140), SITE(45111)), Value((-num(get(P15_37776, NM(154), SITE(45112)))))})})); t72310.next();) { const Value t72311 = listOf(t72310.now()); Value dx_37784 = element(t72311, 0.0); Value dz_37785 = element(t72311, 1.0);
{
double r_37786 = 8.6;
(void)({ const Value t72312[] = {V4_37759, f4536((-1.0), 0.0, e_37782, dx_37784, r_37786, dz_37785), f4536(1.0, 0.0, e_37782, dx_37784, r_37786, dz_37785), f4536(1.0, T5_37783, e_37782, dx_37784, r_37786, dz_37785), f4536((-1.0), T5_37783, e_37782, dx_37784, r_37786, dz_37785), element(G.PYLON_3824, 0.0), Value(0.0), element(G.PYLON_3824, 1.0), Value(1.0)}; call(G.quad_3826, undefined, t72312, uint32_t(9)); });
}
}
if (truthy(b_37775)) {
for (Walk t72313(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t72313.next();) { const Value t72314 = listOf(t72313.now()); Value v_37790 = element(t72314, 0.0); Value y_37791 = element(t72314, 1.0);
(void)({ Value t72317 = ({ const Value t72315[] = {sc_37753, out10_37756, get(a2_37774, NM(108), SITE(45113)), add(get(a2_37774, NM(137), SITE(45114)), v_37790), add(get(a2_37774, NM(197), SITE(45115)), y_37791)}; call(G.place5_3827, undefined, t72315, uint32_t(5)); }); f4531(V4_37759, t72317, ({ const Value t72316[] = {sc_37753, out10_37756, get(b_37775, NM(108), SITE(45116)), add(get(b_37775, NM(137), SITE(45117)), v_37790), add(get(b_37775, NM(197), SITE(45118)), y_37791)}; call(G.place5_3827, undefined, t72316, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t72318[] = {sc_37753, out10_37756, V4_37759}; call(G.hang_3825, undefined, t72318, uint32_t(3)); });
return undefined;
}
// arches2 114143
Value f4538(Value sc_37801, Value L3_37802, Value at15_37803, Value out10_37804, Value q2_37805, Value V4_37806) { Globals& G = *now_; 
Value w_37807 = get(sc_37801, NM(4), SITE(45146)); double G17_37808 = 9.0; Value H6_37809 = get(G.METRO_367, NM(444), SITE(45147)); Value S03_37810 = get(out10_37804, NM(77), SITE(45148)); Value S110_37811 = add(S03_37810, get(out10_37804, NM(58), SITE(45149))); Value list5_37812 = get(out10_37804, NM(74), SITE(45150)); double i0_37813 = std::ceil(((num(get(q2_37805, NM(120), SITE(45151))) / G17_37808) - 0.5)); double i1_37814 = (std::floor(((num(get(q2_37805, NM(121), SITE(45152))) / G17_37808) - 0.5)) + 1.0); Value F6_37816 = Value(function(w4540, "F6", 1, {}, 2)); Value B13_37817 = Value(function(w4541, "B13", 1, {F6_37816}, 2));

double x02_37819 = Jmax(num(S03_37810), (i0_37813 * G17_37808)); double x12_37820 = Jmin(num(S110_37811), (i1_37814 * G17_37808));
if (((x12_37820 - x02_37819) < 0.5)) {
return undefined;
}
Value P15_37821 = ({ const Value t72351[] = {sc_37801, out10_37804, Value(x02_37819), Value(x12_37820)}; call(G.cuts_3840, undefined, t72351, uint32_t(4)); });
{ double e_37839 = 0.0;
for (; ({ double t72353 = (e_37839 + 1.0); less(Value(t72353), lengthOf(P15_37821, SITE(45153)), 0); }); (e_37839 = (e_37839 + 1.0))) {
{
Value a2_37840 = element(P15_37821, e_37839); Value b_37841 = element(P15_37821, (e_37839 + 1.0));
(void)({ Value t72354 = G.LEDGE_3833; f4542(a2_37840, b_37841, t72354, F6_37816, Value((num(H6_37809) - 0.5)), 0.3, H6_37809, 0.3, L3_37802, at15_37803); });
(void)({ Value t72356 = ({ const Value t72355[] = {G.LEDGE_3833, Value(0.55)}; call(G.sh_3838, undefined, t72355, uint32_t(2)); }); double t72357 = (num(H6_37809) - 0.5); f4542(a2_37840, b_37841, t72356, F6_37816, Value(t72357), (-0.1), Value((num(H6_37809) - 0.5)), 0.3, L3_37802, at15_37803); });
(void)({ Value t72358 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t72359 = add(H6_37809, Value(0.02)); Value t72360 = add(H6_37809, Value(0.02)); f4542(a2_37840, b_37841, t72358, F6_37816, t72359, 0.3, t72360, (-G.WIDE12_3829), L3_37802, at15_37803); });
(void)({ Value t72362 = ({ const Value t72361[] = {G.LEDGE_3833, Value(0.7)}; call(G.sh_3838, undefined, t72361, uint32_t(2)); }); f4542(a2_37840, b_37841, t72362, B13_37817, H6_37809, 0.0, add(H6_37809, Value(1.1)), 0.0, L3_37802, at15_37803); });
(void)({ Value t72364 = ({ const Value t72363[] = {G.BRICK2_3832, Value(0.7)}; call(G.sh_3838, undefined, t72363, uint32_t(2)); }); f4542(a2_37840, b_37841, t72364, B13_37817, Value((num(H6_37809) - 1.4)), 0.0, H6_37809, 0.0, L3_37802, at15_37803); });
}
} }
{ double i_37842 = (std::floor((x02_37819 / G17_37808)) - 1.0);
for (; ((i_37842 * G17_37808) < x12_37820); (i_37842 = (i_37842 + 1.0))) {
{
double s2_37843 = f4539(i_37842, i0_37813, i1_37814, list5_37812, G17_37808); double was_37844 = f4539((i_37842 - 1.0), i0_37813, i1_37814, list5_37812, G17_37808); double X_37845 = (i_37842 * G17_37808);
if ((((less(Value(X_37845), S03_37810, 3) && less(Value(X_37845), S110_37811, 0)) && !(s2_37843 == was_37844)) && ((s2_37843 == 2.0) || (was_37844 == 2.0)))) {
{
Value p_37850 = ({ const Value t72366 = sc_37801; ({ const Value t72367[] = {Value(X_37845), out10_37804}; invoke(t72366, NM(188), SITE(45154), t72367, uint32_t(2)); }); });
(void)({ const Value t72368 = L3_37802; ({ const Value t72369[] = {({ const Value t72370[] = {p_37850, Value(f4540(p_37850)), Value((num(get(p_37850, NM(215), SITE(45155))) - 1.5))}; call(at15_37803, undefined, t72370, uint32_t(3)); }), ({ const Value t72371[] = {p_37850, Value(f4541(p_37850, F6_37816)), Value((num(get(p_37850, NM(215), SITE(45156))) - 1.5))}; call(at15_37803, undefined, t72371, uint32_t(3)); }), ({ const Value t72372[] = {p_37850, Value(f4541(p_37850, F6_37816)), add(get(p_37850, NM(215), SITE(45157)), H6_37809)}; call(at15_37803, undefined, t72372, uint32_t(3)); }), ({ const Value t72373[] = {p_37850, Value(f4540(p_37850)), add(get(p_37850, NM(215), SITE(45158)), H6_37809)}; call(at15_37803, undefined, t72373, uint32_t(3)); }), ({ const Value t72374[] = {G.BRICK2_3832, Value(0.78)}; call(G.sh_3838, undefined, t72374, uint32_t(2)); }), Value(3.0)}; invoke(t72368, NM(1650), SITE(45159), t72369, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t72376 = (((less(Value(X_37845), S03_37810, 3) && less(Value(X_37845), S110_37811, 0)) && (s2_37843 == 1.0)) && (was_37844 == 1.0)); !t72376 ? Value(t72376) : ({ const Value t72375[] = {list5_37812, Value(i_37842)}; call(G.pierAt_3247, undefined, t72375, uint32_t(2)); }); }))) {
{
Value p_37851 = ({ const Value t72377 = sc_37801; ({ const Value t72378[] = {Value(X_37845), out10_37804}; invoke(t72377, NM(188), SITE(45160), t72378, uint32_t(2)); }); });
for (Walk t72379(listed({Value((f4540(p_37851) - 0.5)), Value((f4541(p_37851, F6_37816) + 0.5))})); t72379.next();) { Value o_37852 = t72379.now();
(void)({ const Value t72380 = sc_37801; ({ const Value t72381[] = {L3_37802, p_37851, at15_37803, o_37852, Value(1.0), Value((num(H6_37809) - 1.4)), Value(1.0), G.CEMENT2_3835}; invoke(t72380, NM(913), SITE(45161), t72381, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_37845), S03_37810, 3) && less(Value(X_37845), S110_37811, 0)) && (!truthy(s2_37843) || !truthy(was_37844))) && !(s2_37843 == was_37844))) {
{
Value p_37853 = ({ const Value t72382 = sc_37801; ({ const Value t72383[] = {Value(X_37845), out10_37804}; invoke(t72382, NM(188), SITE(45162), t72383, uint32_t(2)); }); });
(void)({ const Value t72384 = L3_37802; ({ const Value t72385[] = {({ const Value t72386[] = {p_37853, Value((f4540(p_37853) + 0.3)), Value((num(add(get(p_37853, NM(215), SITE(45163)), H6_37809)) - 1.4))}; call(at15_37803, undefined, t72386, uint32_t(3)); }), ({ const Value t72387[] = {p_37853, Value(f4541(p_37853, F6_37816)), Value((num(add(get(p_37853, NM(215), SITE(45164)), H6_37809)) - 1.4))}; call(at15_37803, undefined, t72387, uint32_t(3)); }), ({ const Value t72388[] = {p_37853, Value(f4541(p_37853, F6_37816)), add(add(get(p_37853, NM(215), SITE(45165)), H6_37809), Value(1.1))}; call(at15_37803, undefined, t72388, uint32_t(3)); }), ({ const Value t72389[] = {p_37853, Value((f4540(p_37853) + 0.3)), add(add(get(p_37853, NM(215), SITE(45166)), H6_37809), Value(1.1))}; call(at15_37803, undefined, t72389, uint32_t(3)); }), ({ const Value t72390[] = {G.LEDGE_3833, Value(0.8)}; call(G.sh_3838, undefined, t72390, uint32_t(2)); }), Value(3.0)}; invoke(t72384, NM(1650), SITE(45167), t72385, uint32_t(6)); }); });
}
}
double u0_37846 = Jmax(x02_37819, X_37845); double u1_37847 = Jmin(x12_37820, (X_37845 + G17_37808));
if (((u1_37847 - u0_37846) < 0.05)) {
continue;
}
Value a2_37848 = ({ const Value t72391 = sc_37801; ({ const Value t72392[] = {Value(u0_37846), out10_37804}; invoke(t72391, NM(188), SITE(45168), t72392, uint32_t(2)); }); }); Value b_37849 = ({ const Value t72393 = sc_37801; ({ const Value t72394[] = {Value(u1_37847), out10_37804}; invoke(t72393, NM(188), SITE(45169), t72394, uint32_t(2)); }); });
if ((s2_37843 == 1.0)) {
{
(void)({ Value t72396 = ({ const Value t72395[] = {G.GIRDER_3834, Value(0.5)}; call(G.sh_3838, undefined, t72395, uint32_t(2)); }); double t72397 = (num(H6_37809) - 1.4); double t72398 = (num(H6_37809) - 1.4); f4542(a2_37848, b_37849, t72396, F6_37816, Value(t72397), 0.0, Value(t72398), (-G.WIDE12_3829), L3_37802, at15_37803); });
}
} else {
if ((s2_37843 == 2.0)) {
(void)({ Value t72400 = ({ const Value t72399[] = {G.BRICK2_3832, Value(0.7)}; call(G.sh_3838, undefined, t72399, uint32_t(2)); }); f4542(a2_37848, b_37849, t72400, B13_37817, Value((-1.5)), 0.0, Value((num(H6_37809) - 1.4)), 0.0, L3_37802, at15_37803); });
}
}
}
} }
double T5_37822 = 36.0;
{ double X_37855 = (std::ceil(((num(S03_37810) - 0.000001) / T5_37822)) * T5_37822);
for (; less(Value(X_37855), S110_37811, 0); (void)(X_37855 = (X_37855 + T5_37822))) {
{
if (!f4543(X_37855, i0_37813, G17_37808, i1_37814)) {
continue;
}
Value p_37856 = ({ const Value t72402 = sc_37801; ({ const Value t72403[] = {Value(X_37855), out10_37804}; invoke(t72402, NM(188), SITE(45170), t72403, uint32_t(2)); }); }); Value y_37857 = H6_37809;
(void)({ const Value t72404 = sc_37801; ({ const Value t72405[] = {L3_37802, p_37856, at15_37803, Value((f4540(p_37856) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3837, y_37857}; invoke(t72404, NM(913), SITE(45171), t72405, uint32_t(9)); }); });
(void)({ const Value t72406 = sc_37801; ({ const Value t72407[] = {L3_37802, p_37856, at15_37803, Value((f4541(p_37856, F6_37816) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3837, y_37857}; invoke(t72406, NM(913), SITE(45172), t72407, uint32_t(9)); }); });
(void)({ const Value t72408 = sc_37801; ({ const Value t72409[] = {L3_37802, p_37856, at15_37803, Value(({ double t72410 = f4540(p_37856); (t72410 - (G.WIDE12_3829 / 2.0)); })), Value((G.WIDE12_3829 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3837, add(y_37857, Value(6.7))}; invoke(t72408, NM(913), SITE(45173), t72409, uint32_t(9)); }); });
if (f4543((X_37855 + T5_37822), i0_37813, G17_37808, i1_37814)) {
{
Value n3_37858 = ({ const Value t72411 = sc_37801; ({ const Value t72412[] = {Value((X_37855 + T5_37822)), out10_37804}; invoke(t72411, NM(188), SITE(45174), t72412, uint32_t(2)); }); });
for (Walk t72413(G.TRACK3_3830); t72413.next();) { Value k_37859 = t72413.now();
for (Walk t72414(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t72414.next();) { const Value t72415 = listOf(t72414.now()); Value h5_37860 = element(t72415, 0.0); Value sag_37861 = element(t72415, 1.0);
(void)({ Value t72418 = ({ const Value t72416[] = {sc_37801, out10_37804, Value(X_37855), Value((f4540(p_37856) - num(k_37859))), add(add(get(p_37856, NM(215), SITE(45175)), y_37857), h5_37860)}; call(G.place5_3827, undefined, t72416, uint32_t(5)); }); f4531(V4_37806, t72418, ({ const Value t72417[] = {sc_37801, out10_37804, Value((X_37855 + T5_37822)), Value((f4540(n3_37858) - num(k_37859))), add(add(get(n3_37858, NM(215), SITE(45176)), y_37857), h5_37860)}; call(G.place5_3827, undefined, t72417, uint32_t(5)); }), sag_37861, 4.0); });
}
}
}
}
}
} }
{ double X_37862 = (std::ceil((num(S03_37810) / 50.0)) * 50.0);
for (; less(Value(X_37862), S110_37811, 0); (void)(X_37862 = (X_37862 + 50.0))) {
if ((({ double t72420 = (X_37862 + 50.0); less(Value(t72420), get(q2_37805, NM(120), SITE(45177)), 1); }) && ({ double t72421 = X_37862; less(Value(t72421), get(q2_37805, NM(121), SITE(45178)), 0); }))) {
(void)({ const Value t72422 = get(out10_37804, NM(456), SITE(45179)); ({ const Value t72423[] = {made(SHAPE(659), {TX(2013), Value(X_37862), Value(X_37862), Value((-1.0)), Value(1.0), made(SHAPE(386), {Value(47.0), Value(function(w4544, "draw", 1, {}, 2))})})}; invoke(t72422, NM(2), SITE(45180), t72423, uint32_t(1)); }); });
}
} }
Value h4_37824 = Value(array()); Value lat2_37825 = Value(array());
{ Value X_37864 = S03_37810;
for (; ({ Value t72426 = X_37864; less(t72426, add(S110_37811, Value(0.1)), 2); }); (void)(X_37864 = ({ Value t72424 = X_37864; add(t72424, Value(G.PACE3_3831)); }))) {
{
Value p_37865 = ({ const Value t72427 = sc_37801; ({ const Value t72428[] = {X_37864, out10_37804}; invoke(t72427, NM(188), SITE(45181), t72428, uint32_t(2)); }); });
(void)({ const Value t72429 = h4_37824; ({ const Value t72430[] = {add(add(get(p_37865, NM(215), SITE(45182)), H6_37809), Value(0.3))}; invoke(t72429, NM(2), SITE(45183), t72430, uint32_t(1)); }); });
(void)({ const Value t72431 = lat2_37825; ({ const Value t72432[] = {Value(f4540(p_37865))}; invoke(t72431, NM(2), SITE(45184), t72432, uint32_t(1)); }); });
}
} }
(void)({ const Value t72433 = get(out10_37804, NM(456), SITE(45185)); ({ const Value t72434[] = {made(SHAPE(660), {TX(2249), S03_37810, Value(true), Value(true), made(SHAPE(661), {Value(true), Value(true), add(TX(1447), get(q2_37805, NM(120), SITE(45186))), get(q2_37805, NM(120), SITE(45187)), get(q2_37805, NM(121), SITE(45188)), Value((i0_37813 * G17_37808)), Value((i1_37814 * G17_37808)), G.TRACK3_3830, h4_37824, lat2_37825})})}; invoke(t72433, NM(2), SITE(45189), t72434, uint32_t(1)); }); });
return undefined;
}
// function 117301
Value w4615(const Call& c) { (void)c;   const Value poly2_38245 = c.fn->held_()[0]; const Value v_38247 = c.fn->held_()[1]; const Value a2_38248 = c.fn->held_()[2]; const Value b_38249 = c.fn->held_()[3];  Value q2_38253 = c[0]; Value i_38254 = c[1]; 
Value r_38255 = element(poly2_38245, ({ Value t72882 = add(i_38254, Value(1.0)); Jmod(num(t72882), num(lengthOf(poly2_38245, SITE(45437)))); })); Value s2_38256 = element(v_38247, i_38254); Value t_38257 = element(v_38247, ({ Value t72883 = add(i_38254, Value(1.0)); Jmod(num(t72883), num(lengthOf(poly2_38245, SITE(45438)))); }));
if (less(s2_38256, Value(0.0), 2)) {
(void)({ const Value t72884 = a2_38248; ({ const Value t72885[] = {q2_38253}; invoke(t72884, NM(2), SITE(45439), t72885, uint32_t(1)); }); });
}
if (less(s2_38256, Value(0.0), 3)) {
(void)({ const Value t72886 = b_38249; ({ const Value t72887[] = {q2_38253}; invoke(t72886, NM(2), SITE(45440), t72887, uint32_t(1)); }); });
}
if (((num(s2_38256) * num(t_38257)) < 0.0)) {
{
double k_38258 = (num(s2_38256) / (num(s2_38256) - num(t_38257))); Value m3_38259 = made(SHAPE(669), {({ const Value t72888 = get(q2_38253, NM(236), SITE(45441)); ({ const Value t72889[] = {Value(function(w4616, "", 2, {r_38255, Value(k_38258)}, 2))}; invoke(t72888, NM(16), SITE(45442), t72889, uint32_t(1)); }); }), ({ const Value t72890 = get(q2_38253, NM(140), SITE(45443)); ({ const Value t72891[] = {Value(function(w4617, "", 2, {r_38255, Value(k_38258)}, 2))}; invoke(t72890, NM(16), SITE(45444), t72891, uint32_t(1)); }); })});
(void)({ const Value t72892 = a2_38248; ({ const Value t72893[] = {m3_38259}; invoke(t72892, NM(2), SITE(45445), t72893, uint32_t(1)); }); });
(void)({ const Value t72894 = b_38249; ({ const Value t72895[] = {m3_38259}; invoke(t72894, NM(2), SITE(45446), t72895, uint32_t(1)); }); });
}
}
return undefined;
}
// px3 117314
double f4619(Value x_38298, double y_38299, Value high4_38267, Value S37_38266) { Globals& G = *now_; 
return (num(({ double t73110 = (num(({ const Value t73108[] = {Value(Jround(y_38299)), Value(0.0), Value((num(high4_38267) - 1.0))}; call(G.clamp4_224, undefined, t73108, uint32_t(3)); })) * num(S37_38266)); add(Value(t73110), ({ const Value t73109[] = {Value(Jround(num(x_38298))), Value(0.0), Value((num(S37_38266) - 1.0))}; call(G.clamp4_224, undefined, t73109, uint32_t(3)); })); })) * 4.0);
}
// function 117349
Value w4630(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38336 = c.fn->held_()[0]; const Value have2_38338 = c.fn->held_()[1]; const double r_38337 = num(c.fn->held_()[2]);  Value e_38342 = c[0]; 
Box* h4_38343 = box(Value(0.0));
return ({ const Value t73144[] = {({ const Value t73145 = l_38336; ({ const Value t73146[] = {Value(function(w4631, "", 2, {Value(reinterpret_cast<uint64_t>(h4_38343), 0), have2_38338, l_38336, e_38342}, 2))}; invoke(t73145, NM(16), SITE(45566), t73146, uint32_t(1)); }); }), Value(r_38337)}; call(G.blur2_3911, undefined, t73144, uint32_t(2)); });
}
// function 117458
Value w4644(const Call& c) { (void)c;     Value v_38453 = c[0]; 
return Value((equal(v_38453, null) ? 0.0 : 1.0));
}
// function 118019
Value w4754(const Call& c) { (void)c;   const Value skin3_38860 = c.fn->held_()[0];  Value p_39018 = c[0]; 
return Value(({ Value t74567 = element(p_39018, 2.0); (num(t74567) - num(({ const Value t74565 = skin3_38860; ({ const Value t74566[] = {element(p_39018, 1.0)}; invoke(t74565, NM(582), SITE(46380), t74566, uint32_t(1)); }); }))); }));
}
// brush2 123444
Value f4909(Value P15_39886) { Globals& G = *now_; 
double x_39887 = 82.0;
{ double i_39888 = 0.0;
for (; (i_39888 < 15.0); (i_39888 = (i_39888 + 1.0))) {
{
double a2_39889 = (((i_39888 / 14.0) - 0.5) * 2.0);
(void)({ const Value t75949 = P15_39886; ({ const Value t75950[] = {glue({TX(1694), ({ const Value t75951[] = {Value((x_39887 + (a2_39889 * 9.0)))}; call(G.N4_3920, undefined, t75951, uint32_t(1)); }), TX(2616), ({ const Value t75952[] = {Value((x_39887 + (a2_39889 * 22.0)))}; call(G.N4_3920, undefined, t75952, uint32_t(1)); }), TX(1), ({ const Value t75953[] = {Value((2.0 + ((2.0 * a2_39889) * a2_39889)))}; call(G.N4_3920, undefined, t75953, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_39888) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t75949, NM(1855), SITE(46963), t75950, uint32_t(4)); }); });
}
} }
(void)({ const Value t75954 = P15_39886; ({ const Value t75955[] = {({ const Value t75956[] = {Value(x_39887), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3924, undefined, t75956, uint32_t(4)); }), TX(2577)}; invoke(t75954, NM(121), SITE(46964), t75955, uint32_t(2)); }); });
(void)({ const Value t75957 = P15_39886; ({ const Value t75958[] = {({ const Value t75959[] = {Value(x_39887), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3924, undefined, t75959, uint32_t(4)); }), Value(0.6), TX(1477), Value(0.7)}; invoke(t75957, NM(1855), SITE(46965), t75958, uint32_t(4)); }); });
return undefined;
}
// D10 147574
Value f5072(Value x2_41054, Value n3_41047, double hold4_41046) { 
Value o_41055 = ({ const Value t78273[] = {n3_41047}; construct(global(NM(440), SITE(48505)), t78273, uint32_t(1)); });
{ double i_41056 = 0.0;
for (; ({ double t78275 = i_41056; (t78275 < (num(n3_41047) - 3.0)); }); (i_41056 = (i_41056 + 1.0))) {
{
double e_41057 = (hold4_41046 * ({ double t78278 = ({ double t78277 = ({ Value t78276 = element(x2_41054, (i_41056 + 3.0)); (num(t78276) - (3.0 * num(element(x2_41054, (i_41056 + 2.0))))); }); (t78277 + (3.0 * num(element(x2_41054, (i_41056 + 1.0))))); }); (t78278 - num(element(x2_41054, i_41056))); }));
(void)({ const Value t78279 = o_41055; const Value t78280 = Value(i_41056); const Value t78281 = element(t78279, t78280); const double t78282 = (num(t78281) - e_41057); put(t78279, t78280, Value(t78282)); t78282; });
(void)({ const Value t78283 = o_41055; const Value t78284 = Value((i_41056 + 1.0)); const Value t78285 = element(t78283, t78284); const Value t78286 = add(t78285, Value((3.0 * e_41057))); put(t78283, t78284, t78286); t78286; });
(void)({ const Value t78287 = o_41055; const Value t78288 = Value((i_41056 + 2.0)); const Value t78289 = element(t78287, t78288); const double t78290 = (num(t78289) - (3.0 * e_41057)); put(t78287, t78288, Value(t78290)); t78290; });
(void)({ const Value t78291 = o_41055; const Value t78292 = Value((i_41056 + 3.0)); const Value t78293 = element(t78291, t78292); const Value t78294 = add(t78293, Value(e_41057)); put(t78291, t78292, t78294); t78294; });
}
} }
{ double i_41058 = 0.0;
for (; less(Value(i_41058), n3_41047, 0); (i_41058 = (i_41058 + 1.0))) {
(void)({ const Value t78296 = o_41055; const Value t78297 = Value(i_41058); const Value t78298 = element(t78296, t78297); const Value t78299 = add(t78298, element(x2_41054, i_41058)); put(t78296, t78297, t78299); t78299; });
} }
return o_41055;
}
// function 156809
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41545 = c.fn->held_()[0]; const Value s2_41543 = c.fn->held_()[1];  Value k2_41547 = c[0]; 
return Value(((({ Value t79200 = get(element(G.KITS_94, k2_41547), NM(6), SITE(49413)); equal(t79200, get(c2_41545, NM(135), SITE(49414))); }) && !truthy(element(f5161(s2_41543), k2_41547))) && f5162(s2_41543, k2_41547)));
}
// ok 157011
Value w5209(const Call& c) { (void)c;      
return Value(true);
}
// R4 158754
Value f5292(bool win3_41909, Value why_41910, double margin_41911) { Globals& G = *now_; if (missing(margin_41911)) margin_41911 = 0.0; 
return made(SHAPE(799), {Value(win3_41909), why_41910, Value((truthy(margin_41911) ? Jmax(0.001, num(({ const Value t80155[] = {Value(std::fabs(margin_41911))}; call(G.r3_4939, undefined, t80155, uint32_t(1)); }))) : 0.0))});
}
// out8 158944
Value f5322(Value s2_41986, Value id_41987, Value trip4_41988) { Globals& G = *now_; 
Value j_41989 = (!looseEqual(get(trip4_41988, NM(1979), SITE(50470)), null) ? ({ const Value t80401 = get(s2_41986, NM(428), SITE(50468)); ({ const Value t80402[] = {Value(function(w5323, "", 1, {trip4_41988}, 2))}; invoke(t80401, NM(370), SITE(50469), t80402, uint32_t(1)); }); }) : null); bool theirs_41990 = equal(({ Value t80404; t80404 = ({ const Value t80405 = j_41989; if (t80405.none()) goto L80403; get(t80405, NM(158), SITE(50471)); }); L80403: t80404; }), TX(2570)); Value c2_41991 = (theirs_41990 ? get(j_41989, NM(957), SITE(50472)) : ({ const Value t80406[] = {s2_41986, id_41987}; call(G.own8_5056, undefined, t80406, uint32_t(2)); })); double far7_41992 = Jmax(0.0, ({ const double t80407 = num(get(trip4_41988, NM(1526), SITE(50473))); truthy(t80407) ? t80407 : 0.0; }));
(void)({ const Value t80408[] = {({ const Value t80411 = c2_41991; !truthy(t80411) ? t80411 : ({ const bool t80410 = theirs_41990; t80410 ? Value(t80410) : ({ const Value t80409[] = {s2_41986, c2_41991}; call(G.ready6_5053, undefined, t80409, uint32_t(2)); }); }); }), TX(3137)}; call(G.need2_5128, undefined, t80408, uint32_t(2)); });
Value did_41993 = ({ const Value t80414 = ({ const Value t80412 = G.ROADDO_5082; ({ const Value t80413[] = {Value(function(w5324, "", 1, {}, 2))}; invoke(t80412, NM(16), SITE(50474), t80413, uint32_t(1)); }); }); ({ const Value t80415[] = {Value(function(w5325, "", 1, {trip4_41988}, 2))}; invoke(t80414, NM(52), SITE(50475), t80415, uint32_t(1)); }); }); Value at15_41994 = ({ const Value t80420 = get(trip4_41988, NM(1474), SITE(50476)); !truthy(t80420) ? t80420 : ({ Value t80417; t80417 = ({ const Value t80419 = ({ Value t80418 = G.LAND2_5086; element(t80418, get(trip4_41988, NM(1474), SITE(50477))); }); if (t80419.none()) goto L80416; get(t80419, NM(1474), SITE(50478)); }); L80416: t80417; }); }); Value land2_41995 = ({ const Value t80421[] = {(truthy(at15_41994) ? get(trip4_41988, NM(1474), SITE(50479)) : get(trip4_41988, NM(78), SITE(50480)))}; call(G.landOf3_5088, undefined, t80421, uint32_t(1)); }); Value price2_41996 = ({ const Value t80422[] = {s2_41986, land2_41995}; call(G.fuelPrice_5089, undefined, t80422, uint32_t(2)); }); bool there2_41997 = (!!truthy(at15_41994) && (far7_41992 >= 6.0)); Value done2_41998 = ({ const Value t80423 = j_41989; !truthy(t80423) ? t80423 : Value(less(Value(far7_41992), get(j_41989, NM(1526), SITE(50481)), 3)); }); bool short2_41999 = (far7_41992 < 2.0); Value feel0_42000 = ({ const Value t80424 = get(c2_41991, NM(2036), SITE(50482)); truthy(t80424) ? t80424 : Value(0.0); }); Value start3_42001 = f5414(s2_41986, c2_41991); double w0_42002 = f5285(c2_41991); Value odo0_42003 = ({ const Value t80425 = get(c2_41991, NM(1996), SITE(50483)); truthy(t80425) ? t80425 : Value(0.0); });
if (!short2_41999) {
{
(void)({ const Value t80426[] = {Value(less(get(s2_41986, NM(2021), SITE(50484)), Value(0.0), 1)), TX(2970)}; call(G.need2_5128, undefined, t80426, uint32_t(2)); });
(void)({ const Value t80427[] = {s2_41986}; call(G.evening_5130, undefined, t80427, uint32_t(1)); });
}
}
double pump_42004 = (Jmax(0.0, ({ const double t80428 = num(get(trip4_41988, NM(2132), SITE(50485))); truthy(t80428) ? t80428 : 0.0; })) * num(price2_41996)); double rate_42005 = (num(({ const Value t80429[] = {(((far7_41992 > 1.0) && less(get(trip4_41988, NM(2133), SITE(50488)), Value(0.0), 1)) ? Value(((num(get(trip4_41988, NM(2133), SITE(50486))) / far7_41992) * 100.0)) : ({ const Value t80430[] = {get(c2_41991, NM(135), SITE(50487))}; call(G.thirst2_5090, undefined, t80430, uint32_t(1)); })), Value((0.8 * num(({ const Value t80431[] = {get(c2_41991, NM(135), SITE(50489))}; call(G.thirst2_5090, undefined, t80431, uint32_t(1)); })))), Value((1.5 * num(({ const Value t80432[] = {get(c2_41991, NM(135), SITE(50490))}; call(G.thirst2_5090, undefined, t80432, uint32_t(1)); }))))}; call(G.clamp31_4937, undefined, t80429, uint32_t(3)); })) / 100.0);
Value way3_42006 = (short2_41999 ? Value(far7_41992) : (there2_41997 ? Value((num(get(at15_41994, NM(1526), SITE(50491))) * 2.0)) : (truthy(done2_41998) ? get(j_41989, NM(2123), SITE(50492)) : ({ const Value t80433[] = {Value(far7_41992)}; call(G.wayOf_5093, undefined, t80433, uint32_t(1)); })))); double rest5_42007 = Jmax(0.0, (num(way3_42006) - far7_41992)); double bill_42008 = 0.0;
if (!truthy(({ const bool t80434 = theirs_41990; !t80434 ? Value(t80434) : done2_41998; }))) {
{
double room8_42022 = Jmax(0.0, (num(get(s2_41986, NM(1950), SITE(50493))) - pump_42004)); double cost_42023 = ((rest5_42007 * rate_42005) * num(price2_41996));
if ((cost_42023 > room8_42022)) {
(void)(rest5_42007 = std::floor((room8_42022 / (rate_42005 * num(price2_41996)))));
}
(void)(way3_42006 = Value((far7_41992 + rest5_42007)));
(void)(bill_42008 = Jround((pump_42004 + ((rest5_42007 * rate_42005) * num(price2_41996)))));
if (truthy(bill_42008)) {
(void)f5281(s2_41986, Value((-bill_42008)), TX(40));
}
}
}
if ((!looseEqual(get(trip4_41988, NM(536), SITE(50494)), null) && !theirs_41990)) {
(void)({ const double t80436 = Jmax(0.0, num(({ const Value t80435[] = {Value(num(get(trip4_41988, NM(536), SITE(50495))))}; call(G.r2_4938, undefined, t80435, uint32_t(1)); }))); set(c2_41991, NM(457), Value(t80436), SITE(50496)); t80436; });
}
double k_42010 = ({ double t80439 = ({ Value t80437 = way3_42006; (num(t80437) / G.EVENINGKM_5091); }); (t80439 * num(({ Value t80438 = G.LEVELWEAR_4992; element(t80438, get(s2_41986, NM(438), SITE(50497))); }))); });
(void)f5327(TX(1165), ({ double t80446 = ({ double t80444 = ({ double t80442 = ((0.16 * k_42010) * num(({ const Value t80440[] = {c2_41991, TX(2796)}; call(G.wearOf_5024, undefined, t80440, uint32_t(2)); }))); (t80442 * num(({ const Value t80441[] = {c2_41991}; call(G.mixWear_5037, undefined, t80441, uint32_t(1)); }))); }); (t80444 * num(({ const Value t80443 = get(c2_41991, NM(1984), SITE(50498)); truthy(t80443) ? t80443 : Value(1.0); }))); }); (t80446 * num(({ const Value t80445[] = {c2_41991}; call(G.spare3_5077, undefined, t80445, uint32_t(1)); }))); }), c2_41991);
(void)f5327(TX(2773), ({ double t80449 = ((0.12 * k_42010) * num(({ const Value t80447[] = {c2_41991, TX(55)}; call(G.wearOf_5024, undefined, t80447, uint32_t(2)); }))); (t80449 * num(({ const Value t80448[] = {c2_41991}; call(G.spare3_5077, undefined, t80448, uint32_t(1)); }))); }), c2_41991);
(void)f5327(TX(2774), (0.2 * k_42010), c2_41991);
if (truthy(get(({ Value t80450 = G.CARS4_4952; element(t80450, get(c2_41991, NM(135), SITE(50499))); }), NM(1982), SITE(50500)))) {
(void)f5327(TX(2772), (0.15 * k_42010), c2_41991);
}
(void)({ const double t80452 = Jmax(0.0, ({ Value t80451 = get(c2_41991, NM(1901), SITE(50501)); (num(t80451) - f5326(TX(1165), get(trip4_41988, NM(1901), SITE(50502)), start3_42001)); })); set(c2_41991, NM(1901), Value(t80452), SITE(50503)); t80452; });
(void)({ const double t80454 = Jmax(0.0, ({ Value t80453 = get(c2_41991, NM(1908), SITE(50504)); (num(t80453) - f5326(TX(2773), get(trip4_41988, NM(1908), SITE(50505)), start3_42001)); })); set(c2_41991, NM(1908), Value(t80454), SITE(50506)); t80454; });
if (truthy(({ const Value t80456 = get(trip4_41988, NM(1985), SITE(50507)); !truthy(t80456) ? t80456 : get(({ Value t80455 = G.CARS4_4952; element(t80455, get(c2_41991, NM(135), SITE(50508))); }), NM(1982), SITE(50509)); }))) {
(void)({ const double t80457 = 0.0; set(c2_41991, NM(1985), Value(t80457), SITE(50510)); t80457; });
}
(void)({ Value t80464 = get(c2_41991, NM(1745), SITE(50519)); ({ const double t80463 = (truthy(get(trip4_41988, NM(2134), SITE(50518))) ? 0.0 : ({ double t80462 = Jmin(num(get(get(c2_41991, NM(1745), SITE(50511)), NM(12), SITE(50512))), 1.0); Jmax(t80462, ({ double t80461 = ({ Value t80460 = get(get(c2_41991, NM(1745), SITE(50513)), NM(12), SITE(50514)); (num(t80460) - (({ Value t80459 = way3_42006; (num(t80459) / num(({ Value t80458 = G.TYREKM_5094; element(t80458, get(get(c2_41991, NM(1745), SITE(50515)), NM(56), SITE(50516))); }))); }) * 100.0)); }); (t80461 - (f5326(TX(3138), get(trip4_41988, NM(1745), SITE(50517)), start3_42001) * 0.5)); })); })); set(t80464, NM(12), Value(t80463), SITE(50520)); t80463; }); });
if (!looseEqual(get(c2_41991, NM(1996), SITE(50521)), null)) {
(void)({ const double t80466 = Jround(num(({ Value t80465 = get(c2_41991, NM(1996), SITE(50522)); add(t80465, way3_42006); }))); set(c2_41991, NM(1996), Value(t80466), SITE(50523)); t80466; });
}
Value fell_42012 = (truthy(({ const Value t80470 = ({ const bool t80469 = !theirs_41990; !t80469 ? Value(t80469) : get(c2_41991, NM(1993), SITE(50525)); }); !truthy(t80470) ? t80470 : Value((((far7_41992 > 0.05) || less(get(c2_41991, NM(1901), SITE(50526)), Value(0.0), 2)) || less(get(c2_41991, NM(1908), SITE(50527)), Value(0.0), 2))); })) ? ({ const Value t80467 = G.W8_5207; ({ const Value t80468[] = {s2_41986, c2_41991, TX(2832)}; invoke(t80467, NM(1968), SITE(50524), t80468, uint32_t(3)); }); }) : TX(2)); Value broke_42013 = (truthy(fell_42012) ? ({ const Value t80473 = get(({ Value t80471 = G.DOOMED_95; element(t80471, get(c2_41991, NM(1993), SITE(50528))); }), NM(1836), SITE(50529)); truthy(t80473) ? t80473 : get(({ Value t80472 = G.DOOMED_95; element(t80472, get(c2_41991, NM(1993), SITE(50530))); }), NM(521), SITE(50531)); }) : (less(get(c2_41991, NM(1901), SITE(50533)), Value(0.0), 2) ? TX(1165) : (less(get(c2_41991, NM(1908), SITE(50532)), Value(0.0), 2) ? TX(2773) : TX(2)))); Value lines5_42014 = Value(array()); double q2_42015 = (1.0 - std::exp(((-far7_41992) / 5.0)));
if (!short2_41999) {
{
(void)({ const Value t80474[] = {c2_41991, Value((((0.16 * q2_42015) * (0.4 + (0.1 * num(lengthOf(did_41993, SITE(50534)))))) * (there2_41997 ? 1.5 : 1.0)))}; call(G.learn_5074, undefined, t80474, uint32_t(2)); });
if (!theirs_41990) {
(void)f5302(s2_41986, c2_41991, ({ double t80475 = (1.5 * num(way3_42006)); (t80475 / G.EVENINGKM_5091); }));
}
}
}
if ((less(get(c2_41991, NM(1526), SITE(50535)), Value(800.0), 0) && !short2_41999)) {
{
double hard_42028 = ({ const double t80476 = num(get(trip4_41988, NM(1330), SITE(50536))); truthy(t80476) ? t80476 : 0.0; });
(void)({ const Value t80477 = c2_41991; const Value t80479 = get(t80477, NM(1526), SITE(50537)); const Value t80480 = add(t80479, Value(({ Value t80482 = way3_42006; (num(t80482) * num(({ const Value t80481[] = {Value((1.0 - (hard_42028 * 1.5)))}; call(G.clamp31_4937, undefined, t80481, uint32_t(1)); }))); }))); set(t80477, NM(1526), t80480, SITE(50538)); t80480; });
if ((hard_42028 > 0.5)) {
{
(void)({ const double t80483 = Jmax(5.0, (num(get(c2_41991, NM(1901), SITE(50539))) - 6.0)); set(c2_41991, NM(1901), Value(t80483), SITE(50540)); t80483; });
(void)({ const Value t80484 = lines5_42014; ({ const Value t80485[] = {TX(3139)}; invoke(t80484, NM(2), SITE(50541), t80485, uint32_t(1)); }); });
}
} else {
if (((hard_42028 < 0.12) && less(lengthOf(did_41993, SITE(50542)), Value(2.0), 1))) {
(void)({ const Value t80487 = add(({ const Value t80486 = get(c2_41991, NM(882), SITE(50543)); truthy(t80486) ? t80486 : Value(0.0); }), Value(1.0)); set(c2_41991, NM(882), t80487, SITE(50544)); t80487; });
}
}
if (less(get(c2_41991, NM(1526), SITE(50545)), Value(800.0), 3)) {
{
(void)({ const double t80488 = 9999.0; set(c2_41991, NM(1526), Value(t80488), SITE(50546)); t80488; });
if (less(get(c2_41991, NM(882), SITE(50547)), Value(1.0), 1)) {
{
(void)({ const double t80490 = Jmin(num(({ const Value t80489 = get(c2_41991, NM(1984), SITE(50548)); truthy(t80489) ? t80489 : Value(1.0); })), 0.9); set(c2_41991, NM(1984), Value(t80490), SITE(50549)); t80490; });
(void)({ const Value t80491 = lines5_42014; ({ const Value t80492[] = {TX(3140)}; invoke(t80491, NM(2), SITE(50550), t80492, uint32_t(1)); }); });
}
} else {
(void)({ const Value t80493 = lines5_42014; ({ const Value t80494[] = {TX(3141)}; invoke(t80493, NM(2), SITE(50551), t80494, uint32_t(1)); }); });
}
(void)({ const double t80495 = 0.0; set(c2_41991, NM(882), Value(t80495), SITE(50552)); t80495; });
}
} else {
(void)({ const Value t80496 = lines5_42014; ({ const Value t80497[] = {glue({Value(Jround((800.0 - num(get(c2_41991, NM(1526), SITE(50553)))))), TX(3142)})}; invoke(t80496, NM(2), SITE(50554), t80497, uint32_t(1)); }); });
}
}
}
Value news_42016 = Value(array());
if ((!theirs_41990 && !short2_41999)) {
for (Walk t80498(get(c2_41991, NM(1976), SITE(50555))); t80498.next();) { Value x_42029 = t80498.now();
{
if (truthy(({ const Value t80500 = get(x_42029, NM(1940), SITE(50556)); truthy(t80500) ? t80500 : Value(!truthy(({ const Value t80499[] = {c2_41991, x_42029}; call(G.plain10_5083, undefined, t80499, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_42030 = ({ const Value t80502 = get(({ Value t80501 = G.FAULTS_4974; element(t80501, get(x_42029, NM(196), SITE(50557))); }), NM(934), SITE(50558)); ({ const Value t80503[] = {Value(function(w5328, "", 1, {did_41993}, 2))}; invoke(t80502, NM(55), SITE(50559), t80503, uint32_t(1)); }); }); Value was_42031 = get(x_42029, NM(1960), SITE(50560));
if (truthy(shown3_42030)) {
{
(void)({ const bool t80504 = true; set(x_42029, NM(1960), Value(t80504), SITE(50561)); t80504; });
(void)({ const Value t80508 = ({ const Value t80505[] = {({ Value t80507 = ({ const Value t80506 = get(x_42029, NM(140), SITE(50562)); truthy(t80506) ? t80506 : Value(0.0); }); add(t80507, Value((less(get(c2_41991, NM(2036), SITE(50564)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_41991, NM(2036), SITE(50563)))) / 100.0)) * Jmin(1.0, (q2_42015 * 1.3)))))); })}; call(G.r2_4938, undefined, t80505, uint32_t(1)); }); set(x_42029, NM(140), t80508, SITE(50565)); t80508; });
if (less(get(x_42029, NM(140), SITE(50566)), Value(1.0), 3)) {
{
(void)({ const bool t80509 = true; set(x_42029, NM(1940), Value(t80509), SITE(50567)); t80509; });
(void)({ const Value t80510 = news_42016; ({ const Value t80511[] = {made(SHAPE(811), {({ const Value t80512[] = {s2_41986, c2_41991, x_42029}; call(G.spell2_5085, undefined, t80512, uint32_t(3)); }), Value(1.0)})}; invoke(t80510, NM(2), SITE(50568), t80511, uint32_t(1)); }); });
}
} else {
if (!truthy(was_42031)) {
(void)({ const Value t80513 = news_42016; ({ const Value t80514[] = {made(SHAPE(812), {get(({ const Value t80515[] = {get(x_42029, NM(196), SITE(50569)), get(c2_41991, NM(135), SITE(50570))}; call(G.faultOf_4984, undefined, t80515, uint32_t(2)); }), NM(154), SITE(50571))})}; invoke(t80513, NM(2), SITE(50572), t80514, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_42031) && !truthy(get(x_42029, NM(2136), SITE(50573)))) && less(get(c2_41991, NM(2036), SITE(50574)), Value(20.0), 3))) {
{
(void)({ const bool t80516 = true; set(x_42029, NM(2136), Value(t80516), SITE(50575)); t80516; });
(void)({ const Value t80517 = news_42016; ({ const Value t80518[] = {made(SHAPE(812), {get(({ const Value t80519[] = {get(x_42029, NM(196), SITE(50576)), get(c2_41991, NM(135), SITE(50577))}; call(G.faultOf_4984, undefined, t80519, uint32_t(2)); }), NM(2137), SITE(50578))})}; invoke(t80517, NM(2), SITE(50579), t80518, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t80524 = ({ const bool t80522 = ((((!theirs_41990 && !truthy(broke_42013)) && less(get(c2_41991, NM(1526), SITE(50580)), Value(800.0), 3)) && less(get(c2_41991, NM(2036), SITE(50581)), Value(20.0), 3)) && (far7_41992 >= 5.0)); !t80522 ? Value(t80522) : ({ const Value t80520 = did_41993; ({ const Value t80521[] = {TX(3143)}; invoke(t80520, NM(292), SITE(50582), t80521, uint32_t(1)); }); }); }); !truthy(t80524) ? t80524 : Value(less(({ const Value t80523 = get(c2_41991, NM(1086), SITE(50583)); truthy(t80523) ? t80523 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t80526 = add(({ const Value t80525 = get(c2_41991, NM(1086), SITE(50584)); truthy(t80525) ? t80525 : Value(0.0); }), Value(1.0)); set(c2_41991, NM(1086), t80526, SITE(50585)); t80526; });
(void)({ const Value t80527 = lines5_42014; ({ const Value t80528[] = {glue({TX(3144), ({ const Value t80529[] = {Value(({ Value t80531 = element(get(({ Value t80530 = G.T4_4957; element(t80530, get(c2_41991, NM(135), SITE(50586))); }), NM(1922), SITE(50587)), 2.0); (num(t80531) * G.TRIM2_5076); })), Value(2.0)}; call(G.sec5_4943, undefined, t80529, uint32_t(2)); }), TX(2729), (less(get(c2_41991, NM(1086), SITE(50588)), Value(2.0), 1) ? TX(3145) : TX(2846))})}; invoke(t80527, NM(2), SITE(50589), t80528, uint32_t(1)); }); });
}
}
Value deed_42017 = null;
if ((there2_41997 && !truthy(broke_42013))) {
{
(void)({ Value t80534 = get(s2_41986, NM(1990), SITE(50592)); ({ const Value t80533 = made(SHAPE(813), {({ const Value t80532[] = {s2_41986}; call(G.stamp2_5055, undefined, t80532, uint32_t(1)); }), get(trip4_41988, NM(1474), SITE(50590)), get(c2_41991, NM(49), SITE(50591))}); set(t80534, NM(2138), t80533, SITE(50593)); t80533; }); });
(void)(deed_42017 = made(SHAPE(814), {Value(true), glue({TX(3146), get(at15_41994, NM(64), SITE(50594)), TX(3147)})}));
(void)({ const Value t80535[] = {s2_41986, glue({({ const Value t80536[] = {get(c2_41991, NM(135), SITE(50595)), TX(3148), TX(3149)}; call(G.by2_4969, undefined, t80536, uint32_t(3)); }), TX(220), ({ const Value t80537[] = {get(c2_41991, NM(135), SITE(50596))}; call(G.the_4962, undefined, t80537, uint32_t(1)); }), TX(2874), get(at15_41994, NM(64), SITE(50597)), TX(2726), get(at15_41994, NM(1526), SITE(50598)), TX(3150), (equal(get(({ Value t80538 = G.CARS4_4952; element(t80538, get(c2_41991, NM(135), SITE(50599))); }), NM(56), SITE(50600)), TX(1279)) ? TX(3151) : TX(894)), TX(3152)})}; call(G.note_5018, undefined, t80535, uint32_t(2)); });
}
} else {
if (truthy(at15_41994)) {
(void)(deed_42017 = made(SHAPE(814), {Value(false), TX(3153)}));
}
}
if (truthy(j_41989)) {
{
(void)({ const Value t80541 = ({ const Value t80539 = get(s2_41986, NM(428), SITE(50601)); ({ const Value t80540[] = {Value(function(w5329, "", 1, {j_41989}, 2))}; invoke(t80539, NM(52), SITE(50602), t80540, uint32_t(1)); }); }); set(s2_41986, NM(428), t80541, SITE(50603)); t80541; });
if (truthy(({ const Value t80542 = done2_41998; !truthy(t80542) ? t80542 : Value(!truthy(broke_42013)); }))) {
{
double hurt_42034 = f5326(TX(1165), get(trip4_41988, NM(1901), SITE(50604)), start3_42001); double lost2_42035 = ((theirs_41990 && (hurt_42034 > 5.0)) ? Jround(({ Value t80544 = get(c2_41991, NM(2091), SITE(50605)); Jmin(num(t80544), (((hurt_42034 / 100.0) * num(get(({ Value t80543 = G.CARS4_4952; element(t80543, get(c2_41991, NM(135), SITE(50606))); }), NM(1980), SITE(50607)))) * 0.5)); })) : 0.0);
(void)f5281(s2_41986, get(j_41989, NM(888), SITE(50608)), TX(3154));
(void)({ const Value t80545[] = {s2_41986, Value(0.6)}; call(G.known2_5022, undefined, t80545, uint32_t(2)); });
(void)({ const Value t80547 = add(({ const Value t80546 = get(s2_41986, NM(2139), SITE(50609)); truthy(t80546) ? t80546 : Value(0.0); }), Value(1.0)); set(s2_41986, NM(2139), t80547, SITE(50610)); t80547; });
if (equal(get(s2_41986, NM(2139), SITE(50611)), Value(1.0))) {
(void)({ const Value t80548 = lines5_42014; ({ const Value t80549[] = {TX(3155)}; invoke(t80548, NM(2), SITE(50612), t80549, uint32_t(1)); }); });
}
if (equal(get(s2_41986, NM(2139), SITE(50613)), Value(4.0))) {
(void)({ const Value t80550 = lines5_42014; ({ const Value t80551[] = {TX(3156)}; invoke(t80550, NM(2), SITE(50614), t80551, uint32_t(1)); }); });
}
if ((lost2_42035 > 20.0)) {
{
(void)f5281(s2_41986, Value((-lost2_42035)), TX(3157));
(void)({ const Value t80552 = lines5_42014; ({ const Value t80553[] = {glue({TX(3158), ({ const Value t80554[] = {Value(lost2_42035)}; call(G.money_4941, undefined, t80554, uint32_t(1)); }), TX(2846)})}; invoke(t80552, NM(2), SITE(50615), t80553, uint32_t(1)); }); });
}
}
if (truthy(get(j_41989, NM(1808), SITE(50616)))) {
{
Value m3_42036 = ({ Value t80555 = get(s2_41986, NM(2014), SITE(50617)); element(t80555, get(j_41989, NM(1808), SITE(50618))); });
(void)({ const double t80556 = Jmax(0.0, (num(get(m3_42036, NM(2105), SITE(50619))) - 1.0)); set(m3_42036, NM(2105), Value(t80556), SITE(50620)); t80556; });
if (truthy(({ const Value t80557[] = {s2_41986, Value(0.25)}; call(G.hit_4948, undefined, t80557, uint32_t(2)); }))) {
{
(void)({ const bool t80558 = true; set(m3_42036, NM(2108), Value(t80558), SITE(50621)); t80558; });
(void)({ const Value t80559 = lines5_42014; ({ const Value t80560[] = {glue({get(({ Value t80561 = G.RIVALS_5005; element(t80561, get(j_41989, NM(1808), SITE(50622))); }), NM(140), SITE(50623)), TX(3159)})}; invoke(t80559, NM(2), SITE(50624), t80560, uint32_t(1)); }); });
}
}
}
}
(void)(deed_42017 = made(SHAPE(814), {Value(true), glue({TX(3160), ({ const Value t80562[] = {get(j_41989, NM(888), SITE(50625))}; call(G.money_4941, undefined, t80562, uint32_t(1)); }), TX(2846)})}));
(void)({ const Value t80563[] = {s2_41986, (theirs_41990 ? ({ const Value t80564[] = {s2_41986, TX(3161), listed({glue({TX(3162), ({ const Value t80565[] = {get(c2_41991, NM(135), SITE(50626))}; call(G.a_4970, undefined, t80565, uint32_t(1)); }), TX(3163), ({ const Value t80566[] = {get(j_41989, NM(888), SITE(50627))}; call(G.money_4941, undefined, t80566, uint32_t(1)); }), TX(3164)}), glue({get(j_41989, NM(936), SITE(50628)), TX(3165), ({ const Value t80567[] = {get(c2_41991, NM(135), SITE(50629))}; call(G.a_4970, undefined, t80567, uint32_t(1)); }), TX(3166), get(j_41989, NM(2123), SITE(50630)), TX(3167), ({ const Value t80568[] = {get(j_41989, NM(888), SITE(50631))}; call(G.money_4941, undefined, t80568, uint32_t(1)); }), TX(3168)}), glue({TX(3169), ({ const Value t80569[] = {get(c2_41991, NM(135), SITE(50632))}; call(G.a_4970, undefined, t80569, uint32_t(1)); }), TX(3170), ({ const Value t80570[] = {get(j_41989, NM(888), SITE(50633))}; call(G.money_4941, undefined, t80570, uint32_t(1)); }), TX(3171)})})}; call(G.say3_4950, undefined, t80564, uint32_t(3)); }) : ({ const Value t80571[] = {s2_41986, TX(3172), listed({glue({TX(3173), get(j_41989, NM(110), SITE(50634)), TX(3166), get(({ Value t80572 = G.RIVALS_5005; element(t80572, get(j_41989, NM(1808), SITE(50635))); }), NM(140), SITE(50636)), TX(2807), ({ const Value t80573[] = {get(j_41989, NM(888), SITE(50637))}; call(G.money_4941, undefined, t80573, uint32_t(1)); }), TX(3174)}), glue({({ const Value t80574[] = {get(j_41989, NM(110), SITE(50638))}; call(G.cap3_5015, undefined, t80574, uint32_t(1)); }), TX(220), ({ const Value t80577 = ({ Value t80576 = made(SHAPE(815), {TX(3175), TX(3176)}); element(t80576, ({ const Value t80575[] = {get(c2_41991, NM(135), SITE(50639))}; call(G.kindOf7_4965, undefined, t80575, uint32_t(1)); })); }); truthy(t80577) ? t80577 : TX(3177); }), TX(2726), get(j_41989, NM(2123), SITE(50640)), TX(3167), ({ const Value t80578[] = {get(j_41989, NM(888), SITE(50641))}; call(G.money_4941, undefined, t80578, uint32_t(1)); }), TX(3178), get(({ Value t80579 = G.RIVALS_5005; element(t80579, get(j_41989, NM(1808), SITE(50642))); }), NM(140), SITE(50643)), TX(2846)})})}; call(G.say3_4950, undefined, t80571, uint32_t(3)); })), TX(2831)}; call(G.note_5018, undefined, t80563, uint32_t(3)); });
}
} else {
{
(void)({ const Value t80580[] = {s2_41986, Value((-1.5))}; call(G.known2_5022, undefined, t80580, uint32_t(2)); });
(void)({ const double t80582 = Jmax(0.0, (num(({ const Value t80581 = get(s2_41986, NM(2139), SITE(50644)); truthy(t80581) ? t80581 : Value(0.0); })) - 3.0)); set(s2_41986, NM(2139), Value(t80582), SITE(50645)); t80582; });
(void)(deed_42017 = made(SHAPE(814), {Value(false), glue({(theirs_41990 ? TX(3179) : glue({get(({ Value t80583 = G.RIVALS_5005; element(t80583, get(j_41989, NM(1808), SITE(50646))); }), NM(140), SITE(50647)), TX(3180)})), TX(3181)})}));
if (truthy(({ const bool t80584 = theirs_41990; !t80584 ? Value(t80584) : broke_42013; }))) {
{
double b_42037 = Jround(num(get(c2_41991, NM(2091), SITE(50648))));
(void)f5281(s2_41986, Value((-b_42037)), TX(3157));
(void)({ const Value t80585 = lines5_42014; ({ const Value t80586[] = {glue({TX(2980), broke_42013, TX(3182), ({ const Value t80587[] = {Value(b_42037)}; call(G.money_4941, undefined, t80587, uint32_t(1)); }), TX(3183)})}; invoke(t80585, NM(2), SITE(50649), t80586, uint32_t(1)); }); });
}
}
(void)({ const Value t80588[] = {s2_41986, (theirs_41990 ? glue({TX(3184), ({ const Value t80589[] = {get(c2_41991, NM(135), SITE(50650))}; call(G.a_4970, undefined, t80589, uint32_t(1)); }), TX(3185)}) : glue({get(({ Value t80590 = G.RIVALS_5005; element(t80590, get(j_41989, NM(1808), SITE(50651))); }), NM(140), SITE(50652)), TX(3186), get(j_41989, NM(110), SITE(50653)), TX(2846)})), TX(2799)}; call(G.note_5018, undefined, t80588, uint32_t(3)); });
}
}
}
}
if ((!theirs_41990 && !short2_41999)) {
{
Value t_42038 = ({ const Value t80591 = G.W8_5207; ({ const Value t80592[] = {s2_41986, c2_41991}; invoke(t80591, NM(1154), SITE(50654), t80592, uint32_t(2)); }); });
if (truthy(t_42038)) {
(void)({ const Value t80593 = lines5_42014; ({ const Value t80594[] = {t_42038}; invoke(t80593, NM(2), SITE(50655), t80594, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t80595 = broke_42013; !truthy(t80595) ? t80595 : Value(!theirs_41990); }))) {
{
(void)f5281(s2_41986, Value((-G.TOW2_5001)), TX(3157));
(void)({ const Value t80596 = lines5_42014; ({ const Value t80597[] = {glue({({ const Value t80598 = fell_42012; truthy(t80598) ? t80598 : glue({TX(2980), broke_42013, TX(3187)}); }), TX(3188), ({ const Value t80599[] = {Value(G.TOW2_5001)}; call(G.money_4941, undefined, t80599, uint32_t(1)); }), TX(2846)})}; invoke(t80596, NM(2), SITE(50656), t80597, uint32_t(1)); }); });
if (!truthy(fell_42012)) {
(void)({ const Value t80600[] = {s2_41986, glue({TX(2980), broke_42013, TX(2789), ({ const Value t80601[] = {get(c2_41991, NM(135), SITE(50657))}; call(G.the_4962, undefined, t80601, uint32_t(1)); }), TX(3189), ({ const Value t80602[] = {Value(G.TOW2_5001)}; call(G.money_4941, undefined, t80602, uint32_t(1)); }), TX(3190)}), TX(2799)}; call(G.note_5018, undefined, t80600, uint32_t(3)); });
}
}
}
bool dog3_42018 = less(get(get(s2_41986, NM(1990), SITE(50658)), NM(2140), SITE(50659)), Value(0.0), 1);
if ((((!truthy(j_41989) && !truthy(broke_42013)) && !short2_41999) && !truthy(at15_41994))) {
{
Value named_42039 = ({ const Value t80603 = news_42016; ({ const Value t80604[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80603, NM(370), SITE(50660), t80604, uint32_t(1)); }); });
if (truthy(named_42039)) {
(void)({ const Value t80605[] = {s2_41986, glue({({ const Value t80606[] = {get(c2_41991, NM(135), SITE(50661)), TX(3148), TX(3149)}; call(G.by2_4969, undefined, t80606, uint32_t(3)); }), TX(220), Value(Jround(num(way3_42006))), TX(3191), get(named_42039, NM(147), SITE(50662))}), TX(2831)}; call(G.note_5018, undefined, t80605, uint32_t(3)); });
} else {
if (truthy(({ const Value t80607[] = {s2_41986, Value(0.4)}; call(G.hit_4948, undefined, t80607, uint32_t(2)); }))) {
(void)({ const Value t80608[] = {s2_41986, ({ const Value t80609[] = {s2_41986, TX(2832), ({ Arr* t80610 = array(4); t80610->push(glue({TX(3192), ({ const Value t80611[] = {get(c2_41991, NM(135), SITE(50663))}; call(G.the_4962, undefined, t80611, uint32_t(1)); }), TX(3193), Value(Jround(num(way3_42006))), TX(3194)})); t80610->push(glue({Value(Jround(num(way3_42006))), TX(3195)})); t80610->push(glue({TX(3196), ({ const Value t80612[] = {get(c2_41991, NM(135), SITE(50664))}; call(G.The_4963, undefined, t80612, uint32_t(1)); }), TX(3197), ({ const Value t80613[] = {get(c2_41991, NM(135), SITE(50665)), TX(3198), TX(3199)}; call(G.by2_4969, undefined, t80613, uint32_t(3)); }), TX(2846)})); spread(t80610, ((dog3_42018 && !truthy(({ const Value t80614[] = {get(c2_41991, NM(135), SITE(50666))}; call(G.bikey_4966, undefined, t80614, uint32_t(1)); }))) ? listed({TX(3200), TX(3201)}) : Value(array()))); Value{t80610}; })}; call(G.say3_4950, undefined, t80609, uint32_t(3)); })}; call(G.note_5018, undefined, t80608, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t80616 = (((!short2_41999 && !truthy(broke_42013)) && !truthy(get(s2_41986, NM(798), SITE(50667)))) && less(get(trip4_41988, NM(2132), SITE(50668)), Value(1.0), 1)); !t80616 ? Value(t80616) : ({ const Value t80615[] = {s2_41986, Value(0.5)}; call(G.hit_4948, undefined, t80615, uint32_t(2)); }); }))) {
(void)f5310(s2_41986, c2_41991);
}
if ((((short2_41999 && !truthy(broke_42013)) && !truthy(bill_42008)) && !truthy(j_41989))) {
return undefined;
}
(void)({ const Value t80634 = made(SHAPE(816), {Value(1.0), get(c2_41991, NM(135), SITE(50669)), (truthy(({ const Value t80618 = j_41989; !truthy(t80618) ? t80618 : Value(!truthy(({ const Value t80617 = done2_41998; !truthy(t80617) ? t80617 : Value(!truthy(broke_42013)); }))); })) ? TX(3202) : (theirs_41990 ? TX(3203) : (there2_41997 ? TX(3204) : TX(3205)))), ({ const Value t80619[] = {get(s2_41986, NM(2110), SITE(50670))}; call(G.added_5019, undefined, t80619, uint32_t(1)); }), ({ const Value t80620[] = {Value(far7_41992)}; call(G.r2_4938, undefined, t80620, uint32_t(1)); }), Value(Jround(num(way3_42006))), (truthy(({ const Value t80622 = j_41989; !truthy(t80622) ? t80622 : Value(!truthy(({ const Value t80621 = done2_41998; !truthy(t80621) ? t80621 : Value(!truthy(broke_42013)); }))); })) ? get(j_41989, NM(2123), SITE(50671)) : Value(0.0)), did_41993, feel0_42000, (theirs_41990 ? null : get(c2_41991, NM(2036), SITE(50672))), news_42016, lines5_42014, deed_42017, ({ const Value t80623 = get(c2_41991, NM(1996), SITE(50673)); truthy(t80623) ? t80623 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_42002 - f5285(c2_41991))))), Value((({ Value t80626 = ({ const Value t80624[] = {c2_41991}; call(G.feelAt_5073, undefined, t80624, uint32_t(1)); }); less(t80626, ({ const Value t80625[] = {made(SHAPE(817), {feel0_42000})}; call(G.feelAt_5073, undefined, t80625, uint32_t(1)); }), 1); }) && !theirs_41990)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t80628; t80628 = ({ const Value t80633 = ({ Value t80632 = G.SITS2_5121; element(t80632, ({ Value t80630; t80630 = ({ const Value t80631 = get(s2_41986, NM(798), SITE(50674)); if (t80631.none()) goto L80629; get(t80631, NM(158), SITE(50675)); }); L80629: t80630; })); }); if (t80633.none()) goto L80627; get(t80633, NM(428), SITE(50676)); }); L80627: t80628; }), Value(1.0)))}); set(s2_41986, NM(2057), t80634, SITE(50677)); t80634; });
return undefined;
}
// function 162342
Value w5562(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42874 = c[0]; 
return ({ const Value t83638[] = {p2_42874, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1679), TX(3880)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1681), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3881), TX(3882)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3883), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1682), TX(3884)})})}; call(G.tins_1731, undefined, t83638, uint32_t(2)); });
}
// function 162926
Value w5614(const Call& c) { (void)c;   const Value s2_43019 = c.fn->held_()[0];  Value p2_43036 = c[0]; 
(void)({ const Value t83995 = p2_43036; ({ const Value t83996[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3952), Value(1.0), Value(0.015)}; invoke(t83995, NM(152), SITE(53737), t83996, uint32_t(7)); }); });
(void)({ const Value t83997 = p2_43036; ({ const Value t83998[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3955)}; invoke(t83997, NM(152), SITE(53738), t83998, uint32_t(5)); }); });
if (!equal(get(s2_43019, NM(2246), SITE(53739)), Value(1.0))) {
(void)({ const Value t83999 = p2_43036; ({ const Value t84000[] = {Value(0.09), Value(0.13), Value(function(w5615, "", 1, {}, 2)), Value((-0.75))}; invoke(t83999, NM(447), SITE(53740), t84000, uint32_t(4)); }); });
}
(void)({ const Value t84001 = p2_43036; ({ const Value t84002[] = {TX(3956), Value(0.15), Value(0.025), Value(0.05), TX(288)}; invoke(t84001, NM(147), SITE(53741), t84002, uint32_t(5)); }); });
return undefined;
}
// function 163311
Value w5653(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43178 = c.fn->held_()[0];  Value p2_43185 = c[0]; 
(void)({ const Value t84261 = p2_43185; ({ const Value t84262[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t84261, NM(330), SITE(53887), t84262, uint32_t(3)); }); });
(void)({ const Value t84263[] = {p2_43185, Value(Jmax(0.14, (num(y_43178) - 0.035))), Value(0.3)}; call(G.jack_1698, undefined, t84263, uint32_t(3)); });
(void)({ const Value t84264[] = {p2_43185, Value(Jmax(0.14, (num(y_43178) - 0.035)))}; call(G.wood3_5278, undefined, t84264, uint32_t(2)); });
return undefined;
}
// function 164126
Value w5714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43379 = c.fn->held_()[0]; const Value s2_43378 = c.fn->held_()[1]; const Value r_43387 = c.fn->held_()[2];  Value p2_43388 = c[0]; 
return ({ const Value t84793 = p2_43388; ({ const Value t84794[] = {Value(0.0), Value((-0.004)), Value(function(w5715, "", 1, {t_43379, s2_43378}, 2)), ({ const Value t84795[] = {r_43387, Value((-0.3)), Value(0.3)}; call(G.clamp37_5283, undefined, t84795, uint32_t(3)); })}; invoke(t84793, NM(447), SITE(54169), t84794, uint32_t(4)); }); });
}
// function 164632
Value w5763(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p2_43586 = c[0]; 
(void)({ const Value t85338 = p2_43586; ({ const Value t85339[] = {TX(4178), Value(0.17), Value(0.06), Value(0.2), ({ const Value t85340[] = {TX(4174)}; call(dim15_43503, undefined, t85340, uint32_t(1)); })}; invoke(t85338, NM(147), SITE(54455), t85339, uint32_t(5)); }); });
return undefined;
}
// function 165241
Value w5788(const Call& c) { (void)c;     Value p3_43687 = c[0]; 
(void)({ const Value t85799 = p3_43687; ({ const Value t85800[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1721), Value(1.0), Value(0.03)}; invoke(t85799, NM(152), SITE(54688), t85800, uint32_t(7)); }); });
for (Walk t85801(listed({Value(0.1), Value(0.36)})); t85801.next();) { Value a2_43688 = t85801.now();
(void)({ const Value t85802 = p3_43687; ({ const Value t85803[] = {a2_43688, Value(0.0), Value(0.04), Value(0.36), TX(4267), Value(0.0)}; invoke(t85802, NM(152), SITE(54689), t85803, uint32_t(6)); }); });
}
(void)({ const Value t85804 = p3_43687; ({ const Value t85805[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4267), Value(0.02)}; invoke(t85804, NM(190), SITE(54690), t85805, uint32_t(7)); }); });
(void)({ const Value t85806 = p3_43687; ({ const Value t85807[] = {TX(4268), Value(0.25), Value(0.2), Value(0.05), TX(4269)}; invoke(t85806, NM(147), SITE(54691), t85807, uint32_t(5)); }); });
(void)({ const Value t85808 = p3_43687; ({ const Value t85809[] = {TX(4270), Value(0.25), Value(0.13), Value(0.038), TX(4269)}; invoke(t85808, NM(147), SITE(54692), t85809, uint32_t(5)); }); });
return undefined;
}
// function 165479
Value w5836(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43768 = c[0]; 
return ({ const Value t86078[] = {p2_43768, Value(object())}; call(G.compressor_1713, undefined, t86078, uint32_t(2)); });
}
// view 166493
Value w5876(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43898 = c.fn->held_()[0];  Value t_43901 = c[0]; 
return (less(t_43901, Value(7.2), 0) ? listed({Value((num(X_43898) - 0.1)), Value(1.05), ({ const Value t86437[] = {Value(1.5), Value(1.7), ({ const Value t86438[] = {t_43901, Value(0.0), Value(6.0)}; call(G.S19_5425, undefined, t86438, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86437, uint32_t(3)); })}) : (less(t_43901, Value(10.6), 0) ? listed({Value((num(X_43898) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_43898, Value(1.0), Value(1.65)})));
}
// ribbonAt 166548
Value f5899(Value G17_43938) { 
return listed({Value((({ double t86591 = (num(get(G17_43938, NM(561), SITE(55072))) - 1.2); Jmin(t86591, ((num(({ Value t86590 = get(get(G17_43938, NM(376), SITE(55073)), NM(7), SITE(55074)); add(t86590, get(G17_43938, NM(154), SITE(55075))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 166594
Value w5906(const Call& c) { (void)c;     Value p2_43963 = c[0]; 
(void)({ const Value t86657 = p2_43963; ({ const Value t86658[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4211)}; invoke(t86657, NM(236), SITE(55128), t86658, uint32_t(2)); }); });
return undefined;
}
// function 166997
Value w6026(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44340 = c[0]; 
return ({ const Value t87262[] = {p2_44340, Value(0.6)}; call(G.sack_1767, undefined, t87262, uint32_t(2)); });
}
// function 167457
Value w6121(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44733 = c[0]; 
return ({ const Value t87973[] = {p2_44733, made(SHAPE(892), {Value(1.0)})}; call(G.silencer_1708, undefined, t87973, uint32_t(2)); });
}
// function 167487
Value w6128(const Call& c) { (void)c;   const Value t_44752 = c.fn->held_()[0]; const Value hx7_44755 = c.fn->held_()[1]; const Value hy2_44756 = c.fn->held_()[2]; const bool gas_44750 = truthy(c.fn->held_()[3]);  Value p_44757 = c[0]; 
if (less(t_44752, Value(1.62), 0)) {
(void)({ const Value t88018 = p_44757; ({ const Value t88019[] = {hx7_44755, hy2_44756, Value(function(w6129, "", 1, {Value(gas_44750)}, 2))}; invoke(t88018, NM(447), SITE(56011), t88019, uint32_t(3)); }); });
}
return undefined;
}
// swapBelow 167592
Value f6148(Value c2_44839, Value i1_44840, Value i2_44841) { Globals& G = *now_; 
const Value t88150 = c2_44839; needObject(t88150); Value G17_44842 = get(t88150, NM(441), SITE(56100)); Value d_44843 = ({ const Value t88151[] = {G17_44842}; call(G.side6_5490, undefined, t88151, uint32_t(1)); }); double up6_44844 = (equal(get(c2_44839, NM(936), SITE(56101)), TX(2931)) ? 1.62 : 0.0); double F6_44845 = (truthy(up6_44844) ? 0.0 : (-G.DEEP5_5231)); Value X_44846 = get(G17_44842, NM(1980), SITE(56102)); double y02_44847 = (up6_44844 + 0.22); double y12_44848 = (F6_44845 + 0.98); double s2_44849 = ({ const double t88152 = Jsign((num(get(G17_44842, NM(154), SITE(56103))) - num(X_44846))); truthy(t88152) ? t88152 : 1.0; }); Value mx_44850 = add(X_44846, Value((s2_44849 * 0.62))); Value far7_44851 = (less(d_44843, Value(0.0), 1) ? get(G17_44842, NM(561), SITE(56104)) : get(G17_44842, NM(563), SITE(56105))); double away3_44852 = 1.05;
return made(SHAPE(911), {TX(2787), listed({Value(3.75), Value(8.7)}), Value(function(w6149, "view", 1, {X_44846, Value(s2_44849), Value(up6_44844), G17_44842}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_44839, NM(936), SITE(56106)), TX(2787)}), listed({Value(8.7), get(c2_44839, NM(936), SITE(56107)), TX(2795)}), listed({Value(11.3), get(c2_44839, NM(936), SITE(56108)), TX(4127)})}), ({ Arr* t88153 = array(8); t88153->push(listed({Value(0.02), TX(3975)})); t88153->push(listed({Value(0.96), TX(3976), Value(0.0), Value(0.5), Value(2.05)})); t88153->push(listed({Value(2.36), TX(3982), Value(0.0), Value(0.5), Value(3.54)})); t88153->push(listed({Value(3.86), TX(3982), Value(0.0), Value(0.5), Value(4.94)})); spread(t88153, ({ const Value t88154[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(227)}; call(G.cue_5265, undefined, t88154, uint32_t(2)); })); spread(t88153, ({ const Value t88155[] = {({ const Value t88156[] = {Value(6.72), Value(7.9)}; call(G.backs2_5261, undefined, t88156, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t88155, uint32_t(2)); })); t88153->push(listed({Value(7.95), TX(3976), Value((-2.0)), Value(0.5), Value(8.44)})); t88153->push(listed({Value(11.4), TX(836)})); Value{t88153}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6150, "at", 1, {c2_44839, d_44843, G17_44842, far7_44851, Value(y02_44847), Value(y12_44848), Value(s2_44849), Value(away3_44852), mx_44850, Value(F6_44845), X_44846, Value(up6_44844), i1_44840, i2_44841}, 0))});
}
// at 170111
Value w6205(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_45124 = num(c.fn->held_()[0]); const Value a2_45120 = c.fn->held_()[1]; const Value w_45125 = c.fn->held_()[2]; const Value q2_45119 = c.fn->held_()[3]; const Value c2_45115 = c.fn->held_()[4]; const Value G17_45118 = c.fn->held_()[5]; const Value d_45116 = c.fn->held_()[6]; const double t1_45122 = num(c.fn->held_()[7]); const double t2_45123 = num(c.fn->held_()[8]); const Value go4_45126 = c.fn->held_()[9]; const double bank7_45121 = num(c.fn->held_()[10]); const Value P15_45117 = c.fn->held_()[11]; const Value foot8_45128 = c.fn->held_()[12];  Value t_45131 = c[0]; 
Value y_45132 = (less(t_45131, Value(walk6_45124), 0) ? made(SHAPE(963), {TX(2925), add(a2_45120, Value(0.1)), Value(1.0), TX(65), t_45131}) : ({ const Value t88671 = w_45125; ({ const Value t88672[] = {t_45131}; invoke(t88671, NM(53), SITE(56480), t88672, uint32_t(1)); }); })); Value s2_45133 = made(SHAPE(963), {get(q2_45119, NM(936), SITE(56481)), add(a2_45120, Value(1.05)), Value((-1.0)), TX(65), t_45131}); Value o_45134 = ({ const Value t88673[] = {q2_45119, c2_45115, t_45131, Value(99.0)}; call(G.props_5578, undefined, t88673, uint32_t(4)); }); Value z_45135 = ({ const Value t88674[] = {G17_45118, get(d_45116, NM(250), SITE(56482)), t_45131}; call(G.see2_5583, undefined, t88674, uint32_t(3)); });
if (truthy(({ const Value t88675 = y_45132; !truthy(t88675) ? t88675 : Value(less(t_45131, Value(walk6_45124), 3)); }))) {
(void)({ const double t88676 = 1.0; set(y_45132, NM(133), Value(t88676), SITE(56483)); t88676; });
}
Value it_45136 = Value(array());
if (less(t_45131, Value(walk6_45124), 0)) {
{
(void)({ const Value t88677 = it_45136; ({ const Value t88678[] = {f6201(y_45132, s2_45133, t_45131, Value(t1_45122), TX(3057)), f6201(s2_45133, y_45132, t_45131, Value(t2_45123), TX(4615))}; invoke(t88677, NM(2), SITE(56484), t88678, uint32_t(2)); }); });
if (truthy(({ const Value t88679[] = {t_45131, Value((t1_45122 + 1.6)), Value((t2_45123 - 0.6))}; call(G.on10_5570, undefined, t88679, uint32_t(3)); }))) {
{
(void)({ const Value t88680 = TX(65); set(s2_45133, NM(138), t88680, SITE(56485)); t88680; });
(void)({ const Value t88681 = TX(3057); set(s2_45133, NM(57), t88681, SITE(56486)); t88681; });
(void)({ const Value t88682 = made(SHAPE(97), {listed({Value((0.3 + (0.03 * std::sin((num(t_45131) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_45133, NM(663), t88682, SITE(56487)); t88682; });
}
}
}
} else {
(void)({ const Value t88683 = (less(t_45131, add(go4_45126, Value(1.0)), 0) ? TX(861) : TX(1015)); set(s2_45133, NM(138), t88683, SITE(56488)); t88683; });
}
if (truthy(({ const double t88684 = bank7_45121; !truthy(t88684) ? Value(t88684) : Value(less(t_45131, Value((t1_45122 - 0.4)), 0)); }))) {
{
(void)({ const Value t88685 = TX(977); set(y_45132, NM(138), t88685, SITE(56489)); t88685; });
(void)({ const Value t88686 = TX(736); set(y_45132, NM(57), t88686, SITE(56490)); t88686; });
}
}
Value g_45137 = f6204(t_45131, G17_45118, go4_45126); Value clerk_45138 = (truthy(bank7_45121) ? ({ Value t88687 = listed({listed({Value(0.0), add(a2_45120, Value(0.62)), TX(65), made(SHAPE(925), {made(SHAPE(97), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_45120, Value(0.62)), TX(65), made(SHAPE(118), {TX(736)})}), listed({Value(4.2), add(get(P15_45117, NM(315), SITE(56491)), Value(0.6)), TX(65)})}); f5622(t_45131, TX(4611), t88687, made(SHAPE(913), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1045), {made(SHAPE(1051), {g_45137, Value((num(g_45137) / num(get(get(G17_45118, NM(376), SITE(56492)), NM(152), SITE(56493))))), Value((num(g_45137) / num(get(get(G17_45118, NM(376), SITE(56494)), NM(152), SITE(56495))))), Value(0.0), Value((less(t_45131, go4_45126, 1) && !truthy(foot8_45128))), Value(((less(t_45131, get(w_45125, NM(147), SITE(56496)), 1) && !truthy(foot8_45128)) ? 1.0 : 0.0))}), ({ Arr* t88688 = array(5); spread(t88688, get(o_45134, NM(2251), SITE(56497))); spread(t88688, (truthy(({ const Value t88690 = foot8_45128; !truthy(t88690) ? t88690 : Value(less(t_45131, get(w_45125, NM(147), SITE(56498)), 1)); })) ? listed({({ const Value t88689[] = {TX(2925), G17_45118, t_45131, g_45137}; call(G.leads_5586, undefined, t88689, uint32_t(4)); })}) : Value(array()))); spread(t88688, (truthy(({ const Value t88691 = clerk_45138; !truthy(t88691) ? t88691 : Value(less(t_45131, Value(4.2), 0)); })) ? listed({clerk_45138}) : Value(array()))); t88688->push(s2_45133); spread(t88688, (truthy(y_45132) ? listed({y_45132}) : Value(array()))); Value{t88688}; }), get(o_45134, NM(562), SITE(56499)), get(z_45135, NM(468), SITE(56500)), ({ Arr* t88692 = array(3); t88692->push(Value(function(w6206, "", 1, {g_45137, G17_45118, d_45116, t_45131}, 2))); spread(t88692, get(o_45134, NM(376), SITE(56501))); spread(t88692, ({ const Value t88693 = it_45136; ({ const Value t88694[] = {global(NM(519), SITE(56502))}; invoke(t88693, NM(52), SITE(56503), t88694, uint32_t(1)); }); })); Value{t88692}; })});
}
// setRule 179797
Value f6357(Value k_45715, Value v_45716) { Globals& G = *now_; 
if (truthy(({ const Value t90196 = get(G.S36_5921, NM(1834), SITE(57900)); !truthy(t90196) ? t90196 : Value(!truthy(({ const Value t90194 = G.OURS3_6108; ({ const Value t90195[] = {k_45715}; invoke(t90194, NM(292), SITE(57901), t90195, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_45715, TX(55)) && equal(get(G.S36_5921, NM(1047), SITE(57902)), TX(38)))) {
{
if ((!truthy(v_45716) || equal(v_45716, call(G.boxNow_5994, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t90197 = v_45716; set(G.S36_5921, NM(2422), t90197, SITE(57903)); t90197; });
(void)({ const Value t90198 = G.store4_4662; ({ const Value t90199[] = {TX(4870), v_45716}; invoke(t90198, NM(194), SITE(57904), t90199, uint32_t(2)); }); });
if (truthy(get(G.S36_5921, NM(1834), SITE(57905)))) {
{
(void)f6325();
(void)f6364();
}
} else {
(void)f6355(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5921, NM(2383), SITE(57906)), k_45715), v_45716)) {
return undefined;
}
(void)({ const Value t90200 = v_45716; put(get(G.S36_5921, NM(2383), SITE(57907)), k_45715, t90200); t90200; });
if (truthy(({ const Value t90203 = ({ const Value t90201 = G.TASTE_4303; ({ const Value t90202[] = {k_45715}; invoke(t90201, NM(292), SITE(57908), t90202, uint32_t(1)); }); }); !truthy(t90203) ? t90203 : Value(!equal(k_45715, TX(553))); }))) {
{
(void)({ const Value t90204 = G.store4_4662; ({ const Value t90205[] = {TX(4869), (truthy(get(G.S36_5921, NM(1834), SITE(57914))) ? ({ Value t90208 = get(G.runs4_6175, NM(1403), SITE(57911)); ({ const Value t90207 = ({ Obj* t90206 = object(2); copyInto(t90206, get(get(G.runs4_6175, NM(1403), SITE(57909)), NM(2383), SITE(57910))); { const Name k_ = nameOf(k_45715); t90206->put(k_, v_45716); } Value{t90206}; }); set(t90208, NM(2383), t90207, SITE(57912)); t90207; }); }) : get(G.S36_5921, NM(2383), SITE(57913)))}; invoke(t90204, NM(194), SITE(57915), t90205, uint32_t(2)); }); });
if ((!truthy(v_45716) && equal(k_45715, TX(4871)))) {
(void)({ const Value t90209[] = {Value(false)}; call(G.hand6_6014, undefined, t90209, uint32_t(1)); });
}
(void)f6325();
(void)f6364();
return undefined;
}
}
(void)f6355(undefined);
return undefined;
}
Value w6357(const Call& c) { (void)c;  return Value(f6357(c[0], c[1])); }
// function 180425
Value w6370(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t90449 = get(G.body2_5895, NM(18), SITE(58160)); ({ const Value t90450[] = {TX(3002)}; invoke(t90449, NM(2431), SITE(58161), t90450, uint32_t(1)); }); });
}
// function 180825
Value w6381(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_45758 = c.fn->held_()[0]; const Value used_45759 = c.fn->held_()[1];  const Value t90586 = listOf(c[0]); Value a2_45765 = element(t90586, 0.0); Value q2_45766 = element(t90586, 1.0); 
return listed({a2_45765, (isIn(a2_45765, own9_45758) ? element(own9_45758, a2_45765) : ({ const Value t90590 = ({ const Value t90588 = ({ const Value t90587[] = {q2_45766}; call(G.codes_4888, undefined, t90587, uint32_t(1)); }); ({ const Value t90589[] = {Value(function(w6382, "", 1, {used_45759}, 2))}; invoke(t90588, NM(52), SITE(58293), t90589, uint32_t(1)); }); }); invoke(t90590, NM(17), SITE(58294), nullptr, uint32_t(0)); }))});
}
// ring6 181233
Value f6388() { Globals& G = *now_; 
Value e_45836 = (truthy(({ const bool t91128 = (equal(get(G.S36_5921, NM(337), SITE(58970)), TX(38)) && equal(get(G.S36_5921, NM(1047), SITE(58971)), TX(38))); !t91128 ? Value(t91128) : get(G.venue_6168, NM(145), SITE(58972)); })) ? get(G.venue_6168, NM(214), SITE(58969)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_45837 = ({ const Value t91129 = e_45836; invoke(t91129, NM(17), SITE(58973), nullptr, uint32_t(0)); });
if (truthy(({ const bool t91131 = equal(k_45837, G.rung_6218); !t91131 ? Value(t91131) : ({ const bool t91130 = !truthy(element(e_45836, 0.0)); t91130 ? Value(t91130) : Value(Jmod((G.rings3_6219 = (G.rings3_6219 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t91132 = !equal(k_45837, G.rung_6218); t91132 ? Value(t91132) : element(e_45836, 0.0); }))) {
{
if ((equal(get(G.S36_5921, NM(1047), SITE(58974)), TX(2832)) && !truthy(element(e_45836, 0.0)))) {
(void)({ const Value t91133 = null; set(G.tour_6167, NM(214), t91133, SITE(58975)); t91133; });
}
(void)({ const Value t91134 = G.host3_5902; ({ const Value t91135[] = {TX(5057), made(SHAPE(1112), {element(e_45836, 0.0), element(e_45836, 1.0), element(e_45836, 2.0), element(e_45836, 3.0)})}; invoke(t91134, NM(2374), SITE(58976), t91135, uint32_t(2)); }); });
}
}
(void)(G.rung_6218 = k_45837);
return undefined;
}
// getContext 10
Value w6410(const Call& c) { (void)c;      
return null;
}
// function 701
Value w6507(const Call& c) { (void)c;     Value g_46115 = c[0]; 
return element(g_46115, 1.0);
}
// classics 1093
Value w6565(const Call& c) { (void)c;     const Value t92717 = c[0]; needObject(t92717); Value clk2_46397 = get(t92717, NM(2537), SITE(60525)); Value mix40_46398 = get(t92717, NM(615), SITE(60526)); Value clamp54_46399 = get(t92717, NM(1507), SITE(60527)); Value oilP2_46400 = get(t92717, NM(2538), SITE(60528)); Value oilT2_46401 = get(t92717, NM(2379), SITE(60529)); Value water5_46402 = get(t92717, NM(1497), SITE(60530)); Value fuel2_46403 = get(t92717, NM(457), SITE(60531)); Value press3_46404 = get(t92717, NM(2173), SITE(60532)); Value volt2_46405 = get(t92717, NM(2539), SITE(60533)); Value num22_46406 = get(t92717, NM(2540), SITE(60534)); Value TAU88_46407 = get(t92717, NM(2541), SITE(60535)); Value U2_46408 = get(t92717, NM(884), SITE(60536)); Value bodyOf3_46409 = get(t92717, NM(1974), SITE(60537)); 
Value DIN3_46410 = made(SHAPE(1130), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_46411 = made(SHAPE(1130), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_46412 = made(SHAPE(1130), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_46413 = ({ Obj* t92718 = object(2); copyInto(t92718, SANS3_46411); t92718->put(NM(2542), Value(0.14)); Value{t92718}; }); Value ITAL_46414 = made(SHAPE(1130), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT9_46415 = made(SHAPE(1131), {Value(0.6), Value(0.13), Value(1.0), TX(86)}); Value WIDE15_46416 = made(SHAPE(1130), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_46417 = made(SHAPE(1132), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_46419 = made(SHAPE(1133), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_46422 = TX(5166); double PI42_46423 = (M_PI / 4.0);

Value figured_46427 = Value(function(w6572, "figured", 6, {SANS3_46411, clk2_46397, mix40_46398, U2_46408}, 2));

return listed({made(SHAPE(1134), {Value(1.5), TX(3279), TX(5167), made(SHAPE(1135), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6580, "back", 3, {DIN3_46410, U2_46408, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6581, "live", 4, {fuel2_46403, oilP2_46400, water5_46402, num22_46406, clk2_46397, SOFT9_46415, TOP13_46419, bodyOf3_46409, clamp54_46399, U2_46408}, 0))}), made(SHAPE(1136), {Value(1.56), TX(3279), TX(5168), Value(function(w6583, "max", 1, {}, 2)), made(SHAPE(1137), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6584, "bend", 1, {}, 2))}), Value(function(w6585, "back", 3, {LEAN4_46413}, 0)), Value(function(w6586, "live", 4, {clamp54_46399, press3_46404, U2_46408, oilT2_46401, oilP2_46400, water5_46402}, 0))}), made(SHAPE(1138), {Value(1.62), TX(3279), TX(5167), made(SHAPE(1135), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5169), Value(function(w6588, "back", 3, {DIN3_46410, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6589, "live", 4, {fuel2_46403, water5_46402, DIN3_46410, num22_46406, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409, clamp54_46399}, 0))}), made(SHAPE(1139), {Value(1.46), TX(3279), TX(5170), TX(5167), Value(function(w6590, "max", 1, {}, 2)), made(SHAPE(1135), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6591, "back", 2, {ITAL_46414}, 0)), Value(function(w6593, "live", 4, {oilT2_46401, water5_46402, fuel2_46403, oilP2_46400, volt2_46405, ITAL_46414}, 0))}), made(SHAPE(1134), {Value(1.5), TX(3279), TX(5168), made(SHAPE(1135), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6595, "back", 3, {TALL9_46412, U2_46408, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6597, "live", 4, {press3_46404, oilP2_46400, water5_46402, fuel2_46403, clamp54_46399, TALL9_46412, num22_46406, clk2_46397, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1140), {Value(1.66), TX(3279), TX(5167), made(SHAPE(1135), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6599, "back", 3, {ITAL_46414}, 0)), Value(function(w6601, "live", 4, {water5_46402, oilP2_46400, fuel2_46403, oilT2_46401, volt2_46405, num22_46406, ITAL_46414}, 0))}), made(SHAPE(1141), {Value(1.44), TX(3279), TX(5167), Value(1000.0), made(SHAPE(1135), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6603, "back", 2, {SOFT9_46415, clk2_46397}, 0)), Value(function(w6604, "live", 4, {fuel2_46403, clk2_46397, clamp54_46399, volt2_46405, SOFT9_46415}, 0))}), made(SHAPE(1142), {Value(1.62), TX(3279), TX(5171), made(SHAPE(1135), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6605, "back", 3, {DIN3_46410, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6606, "live", 4, {fuel2_46403, water5_46402, clk2_46397, clamp54_46399, num22_46406, DIN3_46410, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1143), {Value(1.62), TX(3279), TX(5168), made(SHAPE(1135), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5172)}), listed({Value(0.0), TX(5173)}), listed({Value(62.0), TX(5174)})}), Value(function(w6607, "back", 3, {SANS3_46411, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6609, "live", 4, {clk2_46397, clamp54_46399, water5_46402, fuel2_46403, oilP2_46400, oilT2_46401, volt2_46405, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1136), {Value(1.5), TX(3279), TX(3070), Value(function(w6611, "max", 0, {}, 2)), made(SHAPE(1135), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6612, "back", 3, {TAU88_46407}, 0)), Value(function(w6613, "live", 4, {U2_46408, oilT2_46401, water5_46402, fuel2_46403, clamp54_46399, num22_46406}, 0))}), made(SHAPE(1144), {Value(1.56), TX(3279), TX(5168), Value(1000.0), made(SHAPE(1135), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5175), Value(function(w6615, "back", 3, {SANS3_46411, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6616, "live", 4, {clk2_46397, clamp54_46399, fuel2_46403, water5_46402, oilP2_46400, volt2_46405, U2_46408, num22_46406, SANS3_46411, TOP13_46419, bodyOf3_46409}, 0))}), made(SHAPE(1145), {Value(1.6), TX(3279), TX(5167), Value(1000.0), made(SHAPE(1135), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6617, "back", 3, {LEAN4_46413, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6619, "live", 4, {clk2_46397, clamp54_46399, water5_46402, fuel2_46403, LEAN4_46413, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1146), {Value(1.96), TX(3279), TX(5167), Value(function(w6620, "max", 0, {}, 2)), made(SHAPE(1135), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5176)}), listed({Value(154.0), Value((-44.0)), TX(5177)}), listed({Value(110.0), Value(22.0), TX(3880)}), listed({Value(154.0), Value(22.0), TX(5178)})}), Value(function(w6621, "back", 3, {TALL9_46412, TAU88_46407, U2_46408, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6622, "live", 4, {fuel2_46403, water5_46402, oilP2_46400, clamp54_46399, TAU88_46407, clk2_46397, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.9), TX(3279), TX(5168), Value(100.0), Value(function(w6624, "max", 1, {}, 2)), made(SHAPE(1135), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5176)}), listed({Value(139.0), Value((-6.0)), TX(5179)}), listed({Value(139.0), Value(44.0), TX(3880)})}), Value(function(w6625, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6628, "live", 4, {fuel2_46403, water5_46402, oilP2_46400, clk2_46397, clamp54_46399, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1148), {Value(1.5), TX(3279), TX(5167), Value(function(w6630, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1135), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5180)}), listed({Value((-62.0)), Value(72.0), TX(3880)}), listed({Value(62.0), Value(72.0), TX(5176)}), listed({Value(116.0), Value(72.0), TX(5181)})}), Value(function(w6631, "back", 3, {DIN3_46410, U2_46408, TAU88_46407, TOP13_46419, bodyOf3_46409, figured_46427, LEAN0_46417}, 0)), Value(function(w6632, "live", 4, {water5_46402, oilP2_46400, fuel2_46403, TAU88_46407, clk2_46397, SOFT9_46415, TOP13_46419, bodyOf3_46409, clamp54_46399, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.86), TX(3279), TX(5171), Value(1000.0), Value(function(w6634, "max", 0, {}, 2)), made(SHAPE(1135), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5177), TX(988), TX(1938)}), listed({Value(125.0), Value(48.0), TX(5176), TX(1940), TX(1674)})}), Value(function(w6635, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6636, "live", 4, {water5_46402, fuel2_46403, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(2.0), TX(3279), TX(5171), Value(1000.0), Value(function(w6639, "max", 0, {}, 2)), made(SHAPE(1135), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1940), TX(1674), TX(5176)}), listed({Value((-112.0)), Value(4.0), TX(988), TX(1938), TX(5177)})}), Value(function(w6640, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6641, "live", 4, {fuel2_46403, water5_46402, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1149), {Value(1.46), TX(2013), listed({TX(5182), Value(9.0)}), TX(5171), Value(1000.0), made(SHAPE(1135), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6644, "back", 3, {DIN3_46410, clk2_46397}, 0)), Value(function(w6646, "live", 4, {num22_46406, U2_46408, DIN3_46410, fuel2_46403, water5_46402, clamp54_46399, clk2_46397}, 0))}), made(SHAPE(1150), {Value(1.8), TX(3279), TX(5171), Value(1000.0), Value(function(w6648, "max", 0, {}, 2)), made(SHAPE(1135), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6649, "back", 3, {figured_46427, U2_46408, clk2_46397}, 0)), Value(function(w6651, "live", 4, {water5_46402, fuel2_46403, oilP2_46400, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, U2_46408}, 0))}), made(SHAPE(1151), {Value(1.5), TX(3279), TX(3070), Value(1000.0), Value(function(w6654, "max", 0, {}, 2)), made(SHAPE(1135), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6655, "back", 3, {LEAN4_46413}, 0)), Value(function(w6656, "live", 4, {water5_46402, fuel2_46403, clamp54_46399, LEAN4_46413, num22_46406, U2_46408}, 0))}), made(SHAPE(1151), {Value(1.7), TX(3279), TX(5167), Value(1000.0), Value(function(w6658, "max", 0, {}, 2)), made(SHAPE(1135), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6659, "back", 3, {clk2_46397, SANS3_46411, U2_46408}, 0)), Value(function(w6660, "live", 4, {SANS3_46411, clk2_46397, clamp54_46399}, 0))}), made(SHAPE(1152), {Value(1.68), TX(3279), TX(5171), Value(1000.0), Value(function(w6661, "max", 0, {}, 2)), made(SHAPE(1135), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6662, "back", 3, {figured_46427, U2_46408}, 0)), Value(function(w6663, "live", 4, {fuel2_46403, clamp54_46399, water5_46402, clk2_46397, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.9), TX(3279), TX(5171), Value(1000.0), Value(function(w6665, "max", 0, {}, 2)), made(SHAPE(1135), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6666, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6668, "live", 4, {oilT2_46401, volt2_46405, water5_46402, fuel2_46403, clk2_46397, clamp54_46399, SANS3_46411, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1150), {Value(1.76), TX(3279), TX(5167), Value(1000.0), Value(function(w6670, "max", 0, {}, 2)), made(SHAPE(1135), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6671, "back", 3, {SANS3_46411, figured_46427, U2_46408, clk2_46397}, 0)), Value(function(w6672, "live", 4, {clk2_46397, clamp54_46399, fuel2_46403, SOFT9_46415, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.94), TX(3279), TX(5171), Value(1000.0), Value(function(w6674, "max", 1, {}, 2)), made(SHAPE(1135), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6675, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6676, "live", 4, {water5_46402, fuel2_46403, oilP2_46400, volt2_46405, clk2_46397, clamp54_46399, press3_46404, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1153), {Value(1.82), TX(3279), TX(5167), Value(1000.0), Value(function(w6679, "max", 1, {}, 2)), made(SHAPE(1135), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5183), TX(5184)}), listed({Value((-44.0)), Value(12.0), TX(5185), TX(5180)}), listed({Value((-44.0)), Value(44.0), TX(5186), TX(3880)})}), Value(function(w6680, "back", 3, {U2_46408, clk2_46397, SANS3_46411}, 0)), Value(function(w6682, "live", 4, {water5_46402, clamp54_46399, clk2_46397}, 0))}), made(SHAPE(1151), {Value(1.74), TX(3279), TX(5167), Value(1000.0), Value(function(w6684, "max", 0, {}, 2)), made(SHAPE(1135), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6685, "back", 3, {clk2_46397, SANS3_46411, U2_46408}, 0)), Value(function(w6687, "live", 4, {clk2_46397, clamp54_46399}, 0))}), made(SHAPE(1147), {Value(1.92), TX(3279), TX(5171), Value(100.0), Value(function(w6689, "max", 0, {}, 2)), made(SHAPE(1135), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3880), TX(4081), TX(5187), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5180), TX(4081), TX(5188), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3880), TX(10), TX(5189), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5190), TX(10), TX(4641), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1940), TX(1674), Value(19.0)})}), Value(function(w6690, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6692, "live", 4, {oilT2_46401, water5_46402, oilP2_46400, clamp54_46399, press3_46404, fuel2_46403, clk2_46397, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.98), TX(3279), TX(5171), Value(100.0), Value(function(w6695, "max", 1, {}, 2)), made(SHAPE(1135), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5174), TX(5189), TX(5191), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3880), TX(4081), TX(5187), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5189), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5180), TX(4081), TX(5188), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5176), TX(1940), TX(1674), Value(25.0)})}), Value(function(w6696, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6698, "live", 4, {volt2_46405, oilT2_46401, oilP2_46400, water5_46402, fuel2_46403, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1146), {Value(1.98), TX(3279), TX(5171), Value(function(w6701, "max", 0, {}, 2)), made(SHAPE(1135), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3079), TX(1880)}), listed({Value((-25.6)), Value(51.0), TX(1673), TX(5192)}), listed({Value(0.0), Value(51.0), TX(40), TX(4641)}), listed({Value(25.6), Value(51.0), TX(5179), TX(5188)}), listed({Value(150.0), Value((-23.0)), TX(5193), TX(5189)}), listed({Value(150.0), Value(37.0), TX(5194), TX(5195)})}), Value(function(w6702, "back", 3, {clk2_46397, U2_46408}, 0)), Value(function(w6705, "live", 4, {clamp54_46399, volt2_46405, fuel2_46403, water5_46402, clk2_46397, SANS3_46411, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.92), TX(3279), TX(5171), Value(1000.0), Value(function(w6707, "max", 1, {}, 2)), made(SHAPE(1135), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3880), TX(10), TX(5189)}), listed({Value((-146.0)), Value(40.0), TX(5174), TX(5189), TX(5191)}), listed({Value(146.0), Value((-26.0)), TX(5177), TX(988), TX(1938)}), listed({Value(146.0), Value(40.0), TX(5176), TX(1940), TX(1674)})}), Value(function(w6708, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6709, "live", 4, {oilP2_46400, volt2_46405, water5_46402, fuel2_46403, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.9), TX(3279), TX(5171), Value(1000.0), Value(function(w6712, "max", 1, {}, 2)), made(SHAPE(1135), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1940), TX(1674)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(988), TX(1938)})}), Value(function(w6713, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6715, "live", 4, {fuel2_46403, water5_46402, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1146), {Value(1.72), TX(3279), TX(5171), Value(function(w6718, "max", 1, {}, 2)), made(SHAPE(1135), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1940), TX(1674)}), listed({Value(138.0), Value(34.0), TX(988), TX(1938)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5196)})}), Value(function(w6719, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6721, "live", 4, {fuel2_46403, water5_46402, oilP2_46400, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.86), TX(3279), TX(5171), Value(100.0), Value(function(w6724, "max", 1, {}, 2)), made(SHAPE(1135), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6725, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6727, "live", 4, {water5_46402, fuel2_46403, clk2_46397, clamp54_46399, SANS3_46411, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1154), {Value(1.72), TX(3279), TX(5171), Value(100.0), made(SHAPE(1135), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6730, "back", 3, {figured_46427, U2_46408, clk2_46397, TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6732, "live", 4, {oilP2_46400, fuel2_46403, oilT2_46401, water5_46402, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.9), TX(3279), TX(5168), Value(1000.0), Value(function(w6735, "max", 1, {}, 2)), made(SHAPE(1135), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5197), TX(5189), TX(1673)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5198), TX(5199), TX(5200)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5199), TX(10), TX(3880)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1674), TX(1940), TX(5176)})}), Value(function(w6736, "back", 3, {figured_46427, clk2_46397, TOP13_46419, bodyOf3_46409, U2_46408}, 0)), Value(function(w6738, "live", 4, {volt2_46405, water5_46402, oilP2_46400, fuel2_46403, clk2_46397, clamp54_46399, SOFT9_46415, TOP13_46419, bodyOf3_46409, U2_46408}, 0))}), made(SHAPE(1147), {Value(1.86), TX(3279), TX(5171), Value(1000.0), Value(function(w6741, "max", 1, {}, 2)), made(SHAPE(1135), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1940), TX(1674), TX(5176)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(988), TX(1938), TX(5177)})}), Value(function(w6742, "back", 3, {clk2_46397, figured_46427, U2_46408}, 0)), Value(function(w6744, "live", 4, {fuel2_46403, water5_46402, clk2_46397, clamp54_46399, SANS3_46411, SOFT9_46415, U2_46408}, 0))}), made(SHAPE(1141), {Value(1.58), TX(3279), TX(5167), Value(1000.0), made(SHAPE(1135), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6747, "back", 3, {figured_46427, SOFT9_46415, U2_46408, Value(PI42_46423), TOP13_46419, bodyOf3_46409}, 0)), Value(function(w6748, "live", 4, {clamp54_46399, fuel2_46403, W0_46422, SOFT9_46415, clk2_46397, TOP13_46419, bodyOf3_46409, U2_46408}, 0))})});
}
// paper2 1709
Value f6618(double x_46753, double y_46754, double r_46755, double k_46756, Value p_46747) { 
(void)({ const Value t93633 = p_46747; ({ const Value t93634[] = {Value(x_46753), Value(y_46754), Value((r_46755 + 1.6)), TX(5230)}; invoke(t93633, NM(246), SITE(61059), t93634, uint32_t(4)); }); });
(void)({ const Value t93635 = p_46747; ({ const Value t93636[] = {Value((x_46753 + k_46756)), Value((y_46754 - (k_46756 * 0.6))), Value(r_46755), ({ const Value t93637 = p_46747; ({ const Value t93638[] = {Value((x_46753 - r_46755)), Value((y_46754 - r_46755)), Value((x_46753 + r_46755)), Value((y_46754 + r_46755)), TX(5450), TX(5451)}; invoke(t93637, NM(1092), SITE(61060), t93638, uint32_t(6)); }); })}; invoke(t93635, NM(246), SITE(61061), t93636, uint32_t(4)); }); });
(void)({ const Value t93639 = p_46747; ({ const Value t93640[] = {Value((x_46753 + k_46756)), Value((y_46754 - (k_46756 * 0.6))), Value((r_46755 - 1.4)), Value(0.8), TX(5444)}; invoke(t93639, NM(47), SITE(61062), t93640, uint32_t(5)); }); });
return undefined;
}
// max 1830
Value w6624(const Call& c) { (void)c;     Value r_46805 = c[0]; 
return Value((std::ceil(((num(r_46805) * 1.05) / 1000.0)) * 1000.0));
}
// max 2308
Value w6665(const Call& c) { (void)c;      
return Value(10000.0);
}
// sign 3951
Value w6771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47799 = c[0]; Value px3_47800 = c[1]; Value py2_47801 = c[2]; Value h4_47802 = c[3]; Value c2_47803 = c[4]; 
if (truthy(({ const Value t96048 = self; ({ const Value t96049[] = {px3_47800, py2_47801}; invoke(t96048, NM(955), SITE(62483), t96049, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47804 = get(self, NM(7), SITE(62484)); double w_47805 = ({ double t96050 = (num(h4_47802) * 0.1); Jmax(t96050, (0.9 / num(get(self, NM(158), SITE(62485))))); });
(void)({ const Value t96052 = ({ const Value t96051 = TX(86); set(x_47804, NM(171), t96051, SITE(62486)); t96051; }); set(x_47804, NM(172), t96052, SITE(62487)); t96052; });
(void)({ const Value t96053 = c2_47803; set(x_47804, NM(173), t96053, SITE(62488)); t96053; });
(void)({ const double t96054 = w_47805; set(x_47804, NM(177), Value(t96054), SITE(62489)); t96054; });
(void)({ const Value t96055 = G.icons_109; const Value t96056 = element(t96055, k_47799); ({ const Value t96057[] = {self, px3_47800, py2_47801, h4_47802, c2_47803, Value(w_47805)}; call(t96056, t96055, t96057, uint32_t(6)); }); });
(void)({ const Value t96058 = TX(706); set(x_47804, NM(172), t96058, SITE(62490)); t96058; });
(void)({ const Value t96059 = TX(1396); set(x_47804, NM(171), t96059, SITE(62491)); t96059; });
return undefined;
}
// disc 4116
Value w6784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47934 = c[0]; Value py2_47935 = c[1]; Value r_47936 = c[2]; Value c2_47937 = c[3]; 
if (truthy(({ const Value t96264 = self; ({ const Value t96265[] = {px3_47934, py2_47935}; invoke(t96264, NM(955), SITE(62616), t96265, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47938 = get(self, NM(7), SITE(62617));
(void)({ const Value t96266 = c2_47937; set(x_47938, NM(25), t96266, SITE(62618)); t96266; });
(void)({ const Value t96267 = x_47938; invoke(t96267, NM(174), SITE(62619), nullptr, uint32_t(0)); });
(void)({ const Value t96268 = x_47938; ({ const Value t96269[] = {px3_47934, py2_47935, r_47936, Value(0.0), Value(G.TAU2_99)}; invoke(t96268, NM(190), SITE(62620), t96269, uint32_t(5)); }); });
(void)({ const Value t96270 = x_47938; invoke(t96270, NM(176), SITE(62621), nullptr, uint32_t(0)); });
return undefined;
}
// max 5304
Value w6905(const Call& c) { (void)c;     Value r_48559 = c[0]; 
return Value((less(r_48559, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// q2 5788
Value w6951(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_48793 = c.fn->held_()[0];  Value i_48799 = c[0]; Value f3_48800 = c[1]; 
return ({ const Value t98745 = p_48793; ({ Arr* t98746 = array(5); spread(t98746, element(get(self, NM(215), SITE(64211)), i_48799)); t98746->push(Value((-120.0))); t98746->push(Value(120.0)); t98746->push(f3_48800); t98746->push(TX(5668)); const Value t98746r = invoke(t98745, NM(2571), SITE(64212), t98746->a, uint32_t(t98746->n)); keep(t98746); t98746r; }); });
}
// live 6273
Value w7010(const Call& c) { Globals& G = *now_; (void)c;     Value p_49022 = c[0]; Value S37_49023 = c[1]; Value D10_49024 = c[2]; Value v_49025 = c[3]; 
if (!truthy(get(v_49025, NM(126), SITE(64671)))) {
return undefined;
}
Value G17_49026 = TX(6333); Value g_49027 = TX(6331); Value t_49028 = get(v_49025, NM(147), SITE(64672)); Value f3_49029 = (truthy(get(v_49025, NM(225), SITE(64675))) ? Value(1.0) : ({ const Value t99429[] = {Value(({ Value t99430 = get(v_49025, NM(0), SITE(64673)); (num(t99430) / num(get(S37_49023, NM(303), SITE(64674)))); }))}; call(G.clamp2_100, undefined, t99429, uint32_t(1)); }));
(void)({ const Value t99431 = p_49022; ({ const Value t99432[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_49029)))), Value(22.0), Value((108.0 * num(f3_49029))), G17_49026}; invoke(t99431, NM(229), SITE(64676), t99432, uint32_t(5)); }); });
(void)({ const Value t99433 = p_49022; ({ const Value t99434[] = {get(v_49025, NM(927), SITE(64677)), Value(31.0), Value((-22.0)), Value(38.0), G17_49026, Value(0.0), made(SHAPE(1231), {Value(60.0), Value(0.1)})}; invoke(t99433, NM(2573), SITE(64678), t99434, uint32_t(7)); }); });
(void)({ const Value t99435 = p_49022; ({ const Value t99436[] = {get(v_49025, NM(2574), SITE(64679)), Value(28.0), Value(9.0), Value(9.4), g_49027, made(SHAPE(1228), {TX(5663)})}; invoke(t99435, NM(37), SITE(64680), t99436, uint32_t(6)); }); });
(void)({ const Value t99437 = p_49022; ({ const Value t99438[] = {get(v_49025, NM(35), SITE(64681)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t99439 = v_49025; ({ const Value t99440[] = {G17_49026, TX(6334)}; invoke(t99439, NM(254), SITE(64682), t99440, uint32_t(2)); }); }), Value(0.0), made(SHAPE(812), {Value(0.11)})}; invoke(t99437, NM(2573), SITE(64683), t99438, uint32_t(7)); }); });

(void)f7011((-115.0), listed({listed({TX(3880), Value(toStr(Value(Jround(num(({ const Value t99441 = G.U_21; ({ const Value t99442[] = {TX(5006), get(t_49028, NM(2379), SITE(64684))}; invoke(t99441, NM(317), SITE(64685), t99442, uint32_t(2)); }); })))))), ({ const Value t99443[] = {t_49028}; call(G.oilT_119, undefined, t99443, uint32_t(1)); })}), listed({({ const Value t99446 = ({ const Value t99444 = G.U_21; ({ const Value t99445[] = {TX(5090)}; invoke(t99444, NM(64), SITE(64686), t99445, uint32_t(1)); }); }); invoke(t99446, NM(1588), SITE(64687), nullptr, uint32_t(0)); }), ({ const Value t99450 = ({ const Value t99447 = G.U_21; ({ const Value t99448[] = {TX(5090), ({ const Value t99449 = get(t_49028, NM(2538), SITE(64688)); truthy(t99449) ? t99449 : Value(0.0); })}; invoke(t99447, NM(317), SITE(64689), t99448, uint32_t(2)); }); }); ({ const Value t99451[] = {({ const Value t99452 = G.U_21; ({ const Value t99453[] = {TX(5090), Value(1.0)}; invoke(t99452, NM(2494), SITE(64690), t99453, uint32_t(2)); }); })}; invoke(t99450, NM(189), SITE(64691), t99451, uint32_t(1)); }); }), ({ const Value t99454[] = {t_49028}; call(G.oilP_118, undefined, t99454, uint32_t(1)); })}), listed({TX(5180), Value(toStr(Value(Jround(num(({ const Value t99455 = G.U_21; ({ const Value t99456[] = {TX(5006), get(t_49028, NM(2572), SITE(64692))}; invoke(t99455, NM(317), SITE(64693), t99456, uint32_t(2)); }); })))))), ({ const Value t99457[] = {t_49028}; call(G.water_120, undefined, t99457, uint32_t(1)); })}), listed({TX(5176), Value(toStr(Value(Jround((100.0 * num(({ const Value t99458[] = {t_49028, D10_49024}; call(G.fuel_121, undefined, t99458, uint32_t(2)); }))))))), ({ const Value t99459[] = {t_49028, D10_49024}; call(G.fuel_121, undefined, t99459, uint32_t(2)); })})}), p_49022, g_49027, G17_49026);
(void)f7011(115.0, listed({listed({TX(5218), Value(toStr(get(v_49025, NM(2596), SITE(64694)))), f3_49029}), listed({(equal(get(get(D10_49024, NM(957), SITE(64695)), NM(2084), SITE(64696)), TX(927)) ? TX(6335) : TX(5190)), Value(toStr(Value(Jround((100.0 * num(({ const Value t99460[] = {({ const Value t99461[] = {t_49028, D10_49024}; call(G.press_122, undefined, t99461, uint32_t(2)); })}; call(G.clamp2_100, undefined, t99460, uint32_t(1)); }))))))), ({ const Value t99462[] = {t_49028, D10_49024}; call(G.press_122, undefined, t99462, uint32_t(2)); })}), listed({TX(123), Value(toStr(Value(Jround((100.0 * num(({ const Value t99463 = get(t_49028, NM(574), SITE(64697)); truthy(t99463) ? t99463 : Value(0.0); }))))))), ({ const Value t99464 = get(t_49028, NM(574), SITE(64698)); truthy(t99464) ? t99464 : Value(0.0); })}), listed({TX(6336), Value(toStr(Value(Jround(num(({ const Value t99465 = G.U_21; ({ const Value t99466[] = {TX(5006), ({ const Value t99467 = get(t_49028, NM(2452), SITE(64699)); truthy(t99467) ? t99467 : Value(20.0); })}; invoke(t99465, NM(317), SITE(64700), t99466, uint32_t(2)); }); })))))), Value(((num(({ const Value t99468 = get(t_49028, NM(2452), SITE(64701)); truthy(t99468) ? t99468 : Value(20.0); })) - 20.0) / 130.0))})}), p_49022, g_49027, G17_49026);
return undefined;
}
// wide4 6811
Value f7055(Value i_49296, Value x_49283) { 
return get(({ const Value t100189 = x_49283; ({ const Value t100190[] = {element(i_49296, 0.0)}; invoke(t100189, NM(26), SITE(65421), t100190, uint32_t(1)); }); }), NM(27), SITE(65422));
}
// tint 7695
Value w7167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49736 = c[0]; Value b_49737 = c[1]; Value f3_49738 = c[2]; 
(void)({ const Value t101047 = get(self, NM(186), SITE(66215)); ({ const Value t101048[] = {Value(function(w7168, "", 2, {a2_49736, b_49737, f3_49738}, 2))}; invoke(t101047, NM(21), SITE(66216), t101048, uint32_t(1)); }); });
return undefined;
}
// function 7705
Value w7171(const Call& c) { (void)c;   const Value l_49743 = c.fn->held_()[0]; Box* n3_49744 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_49743, ({ const double t101074 = num(n3_49744->v); n3_49744->v = Value((t101074 + 1.0)); t101074; }));
}
// clear 8027
Value w7201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t101611 = Value(array()); set(self, NM(1329), t101611, SITE(66778)); t101611; });
(void)({ const Value t101612 = Value(array()); set(self, NM(119), t101612, SITE(66779)); t101612; });
(void)({ const Value t101613 = Value(object()); set(self, NM(560), t101613, SITE(66780)); t101613; });
(void)({ const Value t101614 = Value(array()); set(self, NM(975), t101614, SITE(66781)); t101614; });
(void)({ const Value t101615 = Value(array()); set(self, NM(2630), t101615, SITE(66782)); t101615; });
(void)({ const double t101616 = 0.0; set(self, NM(571), Value(t101616), SITE(66783)); t101616; });
(void)({ const double t101617 = 0.0; set(self, NM(1470), Value(t101617), SITE(66784)); t101617; });
(void)({ const double t101618 = 0.0; set(self, NM(665), Value(t101618), SITE(66785)); t101618; });
(void)({ const double t101619 = 0.0; set(self, NM(2631), Value(t101619), SITE(66786)); t101619; });
(void)({ const Value t101620 = call(G.now_202, undefined, nullptr, uint32_t(0)); set(self, NM(125), t101620, SITE(66787)); t101620; });
(void)({ const Value t101621 = null; set(self, NM(2632), t101621, SITE(66788)); t101621; });
return undefined;
}
// hash 8459
Value w7270(const Call& c) { (void)c;     Value a2_50164 = c[0]; Value t102241 = c[1]; if (t102241.undef()) t102241 = Value(0.0); Value b_50165 = t102241; Value t102242 = c[2]; if (t102242.undef()) t102242 = Value(0.0); Value c2_50166 = t102242; Value t102243 = c[3]; if (t102243.undef()) t102243 = Value(0.0); Value d_50167 = t102243; 
double h4_50168 = ({ double t102246 = ({ double t102245 = ({ double t102244 = Jimul(double(i32(num(a2_50164)) | i32(0.0)), 2654435761.0); double(i32(t102244) ^ i32(Jimul((double(i32(num(b_50165)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t102245) ^ i32(Jimul((double(i32(num(c2_50166)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t102246) ^ i32(Jimul((double(i32(num(d_50167)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_50168 = Jimul(({ double t102247 = h4_50168; double(i32(t102247) ^ i32(double(u32(h4_50168) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_50168 = Jimul(({ double t102248 = h4_50168; double(i32(t102248) ^ i32(double(u32(h4_50168) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_50168 = Jimul(({ double t102249 = h4_50168; double(i32(t102249) ^ i32(double(u32(h4_50168) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t102250 = h4_50168; double(i32(t102250) ^ i32(double(u32(h4_50168) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// colourOf 10392
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50892 = c[0]; 
if (!equal(Value(kindOf(f3_50892)), TX(104))) {
return ({ const Value t103442[] = {f3_50892}; call(G.parse_414, undefined, t103442, uint32_t(1)); });
}
Value q2_50893 = ({ const Value t103443 = G.KNOWN_412; ({ const Value t103444[] = {f3_50892}; invoke(t103443, NM(191), SITE(68230), t103444, uint32_t(1)); }); });
if (!truthy(q2_50893)) {
{
if (less(get(G.KNOWN_412, NM(192), SITE(68231)), Value(4000.0), 1)) {
(void)({ const Value t103445 = G.KNOWN_412; invoke(t103445, NM(193), SITE(68232), nullptr, uint32_t(0)); });
}
(void)({ const Value t103446 = G.KNOWN_412; ({ const Value t103447[] = {f3_50892, (q2_50893 = ({ const Value t103448[] = {f3_50892}; call(G.parse_414, undefined, t103448, uint32_t(1)); }))}; invoke(t103446, NM(194), SITE(68233), t103447, uint32_t(2)); }); });
}
}
return q2_50893;
}
// resetTransform 11237
Value w7448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103606 = get(G.P2_434, NM(2706), SITE(68344)); ({ const Value t103607[] = {self}; invoke(t103606, NM(241), SITE(68345), t103607, uint32_t(1)); }); });
return undefined;
}
// function 12694
Value w7562(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_51667 = c.fn->held_()[0]; const Value P15_51666 = c.fn->held_()[1]; const Value r_51669 = c.fn->held_()[2]; const Value seed2_51670 = c.fn->held_()[3];   
return ({ const Value t105244 = element(G.CHURCH_526, kind3_51667); ({ const Value t105245[] = {P15_51666, r_51669, seed2_51670}; invoke(t105244, NM(322), SITE(69445), t105245, uint32_t(3)); }); });
}
// function 13043
Value w7604(const Call& c) { Globals& G = *now_; (void)c;   const Value i_51844 = c.fn->held_()[0]; const Value K_51843 = c.fn->held_()[1];  Value z_51849 = c[0]; 
{ double e_51850 = 0.0;
for (; (e_51850 < 6.0); (e_51850 = (e_51850 + 1.0))) {
if (less(({ const Value t105646[] = {get(i_51844, NM(131), SITE(69726)), Value(e_51850), Value(3.0)}; call(G.hash_228, undefined, t105646, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t105647[] = {K_51843, Value(({ double t105648 = (num(get(i_51844, NM(77), SITE(69727))) - 30.0); (t105648 + (e_51850 * 6.2)); })), z_51849, (truthy(double(i32(e_51850) & i32(1.0))) ? TX(2006) : TX(2100))}; call(G.cab_557, undefined, t105647, uint32_t(4)); });
}
} }
return undefined;
}
// oldmarket 13274
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_52029 = c[0]; Value i_52030 = c[1]; Value T5_52031 = c[2]; 
Value P15_52032 = f128(K_52029, T5_52031, undefined); Value doy_52033 = ({ const Value t106100[] = {K_52029}; call(G.doyOf_430, undefined, t106100, uint32_t(1)); });
double a2_52034 = (-31.0);
{ double e_52038 = 0.0;
for (; (e_52038 < 8.0); (e_52038 = (e_52038 + 1.0))) {
{
double w_52039 = (6.6 + (2.0 * num(({ const Value t106102[] = {get(i_52030, NM(131), SITE(69993)), Value(e_52038), Value(1.0)}; call(G.hash_228, undefined, t106102, uint32_t(3)); }))));
(void)({ double t106107 = a2_52034; double t106108 = (14.0 + (4.5 * num(({ const Value t106103[] = {get(i_52030, NM(131), SITE(69994)), Value(e_52038), Value(2.0)}; call(G.hash_228, undefined, t106103, uint32_t(3)); })))); Value t106109 = ({ Value t106105 = G.TINTS_549; element(t106105, Jmod(num(({ double t106104 = (e_52038 * 4.0); add(Value(t106104), get(i_52030, NM(131), SITE(69995))); })), 9.0)); }); double t106110 = double(i32(num(({ Value t106106 = get(i_52030, NM(131), SITE(69996)); add(t106106, Value((e_52038 * 5.0))); }))) & i32(4095.0)); f226(P15_52032, t106107, w_52039, t106108, t106109, t106110, get(P15_52032, NM(250), SITE(69997))); });
(void)({ const Value t106111 = P15_52032; ({ const Value t106112[] = {Value((a2_52034 + 0.5)), Value(0.1), Value((w_52039 - 1.0)), Value(2.7), ({ const Value t106113 = K_52029; ({ const Value t106114[] = {({ const Value t106115 = K_52029; ({ const Value t106116[] = {({ const Value t106117 = get(K_52029, NM(186), SITE(69998)); ({ const Value t106118[] = {listed({Value(88.0), Value(82.0), Value(76.0)})}; invoke(t106117, NM(282), SITE(69999), t106118, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t106119 = get(K_52029, NM(186), SITE(70000)); ({ const Value t106120[] = {Value((0.3 + (0.05 * e_52038))), Value(0.8), Value((-3.0)), Value(1.0)}; invoke(t106119, NM(126), SITE(70001), t106120, uint32_t(4)); }); }))))}; invoke(t106115, NM(249), SITE(70002), t106116, uint32_t(3)); }); })}; invoke(t106113, NM(248), SITE(70003), t106114, uint32_t(1)); }); })}; invoke(t106111, NM(107), SITE(70004), t106112, uint32_t(5)); }); });
(void)({ const Value t106121 = P15_52032; ({ const Value t106122[] = {Value((a2_52034 + 0.2)), Value(2.7), Value((w_52039 - 0.4)), Value(1.15), ({ Value t106123 = listed({listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(130.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(80.0), Value(110.0)}), listed({Value(120.0), Value(92.0), Value(60.0)})}); element(t106123, Jmod(e_52038, 4.0)); })}; invoke(t106121, NM(107), SITE(70005), t106122, uint32_t(5)); }); });
(void)({ const Value t106124 = P15_52032; ({ const Value t106125[] = {({ Value t106127 = listed({TX(6533), TX(6534), TX(6535), TX(6536), TX(169), TX(6537), TX(6538), TX(6539)}); element(t106127, Jmod(num(({ double t106126 = e_52038; add(Value(t106126), get(i_52030, NM(131), SITE(70006))); })), 8.0)); }), Value((a2_52034 + (w_52039 / 2.0))), Value(2.88), Value(1.06)}; invoke(t106124, NM(37), SITE(70007), t106125, uint32_t(4)); }); });
(void)(a2_52034 = (a2_52034 + w_52039));
}
} }
double fz_52035 = (num(get(i_52030, NM(133), SITE(70008))) - 4.0); Value F6_52036 = f128(K_52029, ({ Obj* t106128 = object(4); copyInto(t106128, T5_52031); t106128->put(NM(108), ({ const Value t106129 = K_52029; ({ const Value t106130[] = {add(get(i_52030, NM(77), SITE(70009)), Value(2.0)), Value(fz_52035)}; invoke(t106129, NM(311), SITE(70010), t106130, uint32_t(2)); }); })); t106128->put(NM(8), add(({ const Value t106131 = K_52029; ({ const Value t106132[] = {({ const Value t106133 = get(K_52029, NM(144), SITE(70011)); ({ const Value t106134[] = {get(i_52030, NM(77), SITE(70012))}; invoke(t106133, NM(40), SITE(70013), t106134, uint32_t(1)); }); }), Value(fz_52035)}; invoke(t106131, NM(312), SITE(70014), t106132, uint32_t(2)); }); }), Value(1.0))); t106128->put(NM(250), Value(({ Value t106135 = get(K_52029, NM(196), SITE(70015)); (num(t106135) / num(add(Value(fz_52035), get(K_52029, NM(300), SITE(70016))))); }))); Value{t106128}; }), undefined);
(void)({ const Value t106136 = F6_52036; ({ const Value t106137[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(0.9), listed({Value(170.0), Value(158.0), Value(142.0)})}; invoke(t106136, NM(107), SITE(70017), t106137, uint32_t(5)); }); });
(void)({ const Value t106138 = F6_52036; ({ const Value t106139[] = {Value((-0.5)), Value(0.9), Value(1.0), Value(3.0), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t106138, NM(270), SITE(70018), t106139, uint32_t(5)); }); });
(void)({ const Value t106140 = F6_52036; ({ const Value t106141[] = {Value(0.0), Value(4.4), Value(0.5), listed({Value(150.0), Value(160.0), Value(150.0)})}; invoke(t106140, NM(246), SITE(70019), t106141, uint32_t(4)); }); });
if (less(get(get(K_52029, NM(145), SITE(70020)), NM(129), SITE(70021)), Value(2.0), 1)) {
for (Walk t106142(listed({Value((-1.0)), Value(1.0)})); t106142.next();) { Value d_52040 = t106142.now();
{
(void)({ const Value t106143 = get(F6_52036, NM(154), SITE(70022)); invoke(t106143, NM(174), SITE(70023), nullptr, uint32_t(0)); });
(void)({ const Value t106144 = get(F6_52036, NM(154), SITE(70024)); ({ const Value t106145[] = {({ const Value t106146 = F6_52036; ({ const Value t106147[] = {Value((num(d_52040) * 0.4))}; invoke(t106146, NM(108), SITE(70025), t106147, uint32_t(1)); }); }), ({ const Value t106148 = F6_52036; ({ const Value t106149[] = {Value(3.4)}; invoke(t106148, NM(256), SITE(70026), t106149, uint32_t(1)); }); })}; invoke(t106144, NM(181), SITE(70027), t106145, uint32_t(2)); }); });
(void)({ const Value t106150 = get(F6_52036, NM(154), SITE(70028)); ({ const Value t106151[] = {({ const Value t106152 = F6_52036; ({ const Value t106153[] = {Value((num(d_52040) * 1.6))}; invoke(t106152, NM(108), SITE(70029), t106153, uint32_t(1)); }); }), ({ const Value t106154 = F6_52036; ({ const Value t106155[] = {Value(3.8)}; invoke(t106154, NM(256), SITE(70030), t106155, uint32_t(1)); }); }), ({ const Value t106156 = F6_52036; ({ const Value t106157[] = {Value((num(d_52040) * 1.9))}; invoke(t106156, NM(108), SITE(70031), t106157, uint32_t(1)); }); }), ({ const Value t106158 = F6_52036; ({ const Value t106159[] = {Value(0.9)}; invoke(t106158, NM(256), SITE(70032), t106159, uint32_t(1)); }); })}; invoke(t106150, NM(227), SITE(70033), t106151, uint32_t(4)); }); });
(void)({ Value t106165 = get(F6_52036, NM(154), SITE(70038)); ({ const Value t106164 = ({ const Value t106160 = K_52029; ({ const Value t106161[] = {({ const Value t106162 = K_52029; ({ const Value t106163[] = {get(get(K_52029, NM(186), SITE(70034)), NM(289), SITE(70035)), G.WHITE2_421, Value(0.5)}; invoke(t106162, NM(249), SITE(70036), t106163, uint32_t(3)); }); }), Value(0.7)}; invoke(t106160, NM(248), SITE(70037), t106161, uint32_t(2)); }); }); set(t106165, NM(173), t106164, SITE(70039)); t106164; }); });
(void)({ const double t106166 = 1.1; set(get(F6_52036, NM(154), SITE(70040)), NM(177), Value(t106166), SITE(70041)); t106166; });
(void)({ const Value t106167 = get(F6_52036, NM(154), SITE(70042)); invoke(t106167, NM(178), SITE(70043), nullptr, uint32_t(0)); });
}
}
}
bool mad_52037 = (less(doy_52033, Value(38.0), 1) && less(doy_52033, Value(62.0), 0));
if (mad_52037) {
{ double e_52041 = 0.0;
for (; (e_52041 < 18.0); (e_52041 = (e_52041 + 1.0))) {
{
double u_52042 = ({ double t106169 = (num(get(K_52029, NM(148), SITE(70044))) * 0.8); (t106169 + e_52041); });
(void)({ const Value t106170 = K_52029; ({ const Value t106171[] = {Value(({ double t106172 = (num(get(i_52030, NM(77), SITE(70045))) - 24.0); (t106172 + (e_52041 * 2.8)); })), Value((fz_52035 - (0.6 * Jmod(e_52041, 2.0)))), made(SHAPE(1287), {({ Value t106173 = listed({TX(6540), TX(6541), TX(6542), TX(6543), TX(6544), TX(6545)}); element(t106173, Jmod(e_52041, 6.0)); }), ({ Value t106174 = listed({TX(6542), TX(6540), TX(6541)}); element(t106174, Jmod(e_52041, 3.0)); }), TX(6546), Value((((Jmod(e_52041, 3.0) + 1.0) == 4.0) ? 1.0 : (Jmod(e_52041, 3.0) + 1.0))), ({ Value t106175 = listed({TX(6541), TX(6542), TX(6540)}); element(t106175, Jmod((e_52041 + 1.0), 3.0)); }), ((std::sin(u_52042) > 0.0) ? TX(1015) : TX(65)), Value((truthy(double(i32(e_52041) & i32(1.0))) ? 1.0 : (-1.0)))})}; invoke(t106170, NM(151), SITE(70046), t106171, uint32_t(3)); }); });
}
} }
} else {
if (((less(get(get(K_52029, NM(145), SITE(70047)), NM(129), SITE(70048)), Value(9.0), 1) && less(get(get(K_52029, NM(145), SITE(70049)), NM(128), SITE(70050)), Value(0.2), 0)) && less(get(get(K_52029, NM(186), SITE(70051)), NM(367), SITE(70052)), Value((-14.0)), 1))) {
{ double e_52043 = 0.0;
for (; (e_52043 < 5.0); (e_52043 = (e_52043 + 1.0))) {
{
Value x_52044 = ({ Value t106177 = listed({Value((-24.0)), Value((-17.0)), Value((-10.0)), Value(10.0), Value(18.0)}); element(t106177, e_52043); }); Value U2_52045 = F6_52036;
(void)({ const Value t106178 = U2_52045; ({ const Value t106179[] = {listed({listed({listed({Value((num(x_52044) - 2.0)), Value(0.0)}), listed({Value((num(x_52044) - 2.0)), Value(2.5)})})}), get(P15_52032, NM(254), SITE(70053)), Value(1.1)}; invoke(t106178, NM(261), SITE(70054), t106179, uint32_t(3)); }); });
(void)({ const Value t106180 = U2_52045; ({ const Value t106181[] = {listed({listed({Value((num(x_52044) - 3.6)), Value(2.2)}), listed({Value((num(x_52044) - 2.0)), Value(3.0)}), listed({Value((num(x_52044) - 0.4)), Value(2.2)})}), ({ Value t106182 = listed({listed({Value(196.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(70.0), Value(110.0), Value(92.0)})}); element(t106182, Jmod(e_52043, 3.0)); })}; invoke(t106180, NM(260), SITE(70055), t106181, uint32_t(2)); }); });
(void)({ const Value t106183 = U2_52045; ({ const Value t106184[] = {Value((num(x_52044) - 2.7)), Value(0.68), Value(1.4), Value(0.08), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t106183, NM(107), SITE(70056), t106184, uint32_t(5)); }); });
(void)({ const Value t106185[] = {K_52029, ({ Obj* t106186 = object(2); copyInto(t106186, i_52030); t106186->put(NM(77), add(add(get(i_52030, NM(77), SITE(70057)), Value(2.0)), x_52044)); Value{t106186}; }), Value((fz_52035 - 0.3)), listed({listed({Value((-3.0)), made(SHAPE(1288), {TX(921), TX(1099), Value(1.0), TX(664)})}), listed({Value((-1.0)), made(SHAPE(1289), {TX(921), TX(1099), Value((-1.0))}), Value(7.0)})})}; call(G.people_555, undefined, t106185, uint32_t(4)); });
}
} }
} else {
(void)({ const Value t106187[] = {K_52029, i_52030, Value(fz_52035), listed({listed({Value((-12.0)), made(SHAPE(1286), {Value(1.0), Value((num(get(K_52029, NM(148), SITE(70058))) * 5.0))})}), listed({Value(8.0), made(SHAPE(577), {TX(65)})}), listed({Value(14.0), made(SHAPE(577), {TX(63)})})})}; call(G.people_555, undefined, t106187, uint32_t(4)); });
}
}
(void)({ const Value t106188 = P15_52032; ({ const Value t106189[] = {Value((-10.0)), Value(2.0), Value(14.0), G.WARM4_422, Value(0.28)}; invoke(t106188, NM(274), SITE(70059), t106189, uint32_t(5)); }); });
(void)({ const Value t106190 = P15_52032; ({ const Value t106191[] = {Value(12.0), Value(2.0), Value(14.0), G.WARM4_422, Value(0.28)}; invoke(t106190, NM(274), SITE(70060), t106191, uint32_t(5)); }); });
return undefined;
}
// shop 13876
Value w7721(const Call& c) { (void)c;     Value K_52384 = c[0]; Value i_52385 = c[1]; Value B13_52386 = c[2]; Value T5_52387 = c[3]; 
Value P15_52388 = get(T5_52387, NM(663), SITE(70669)); const Value t107149 = K_52384; needObject(t107149); Value L3_52389 = get(t107149, NM(186), SITE(70670));
(void)({ const Value t107150 = B13_52386; ({ const Value t107151[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t107152[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_52388, undefined, t107152, uint32_t(1)); })}; invoke(t107150, NM(229), SITE(70671), t107151, uint32_t(5)); }); });
(void)({ const Value t107153 = B13_52386; ({ const Value t107154[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t107155 = K_52384; ({ const Value t107156[] = {({ const Value t107157 = K_52384; ({ const Value t107158[] = {({ const Value t107159[] = {get(T5_52387, NM(892), SITE(70672))}; call(P15_52388, undefined, t107159, uint32_t(1)); }), get(T5_52387, NM(892), SITE(70673)), Value((0.6 * num(get(L3_52389, NM(218), SITE(70674)))))}; invoke(t107157, NM(249), SITE(70675), t107158, uint32_t(3)); }); })}; invoke(t107155, NM(248), SITE(70676), t107156, uint32_t(1)); }); })}; invoke(t107153, NM(229), SITE(70677), t107154, uint32_t(5)); }); });
(void)({ const Value t107160 = T5_52387; ({ const Value t107161[] = {B13_52386}; invoke(t107160, NM(435), SITE(70678), t107161, uint32_t(1)); }); });
(void)({ const Value t107162 = B13_52386; ({ const Value t107163[] = {TX(124), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t107164 = K_52384; ({ const Value t107165[] = {(less(get(L3_52389, NM(218), SITE(70679)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t107166[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_52388, undefined, t107166, uint32_t(1)); }))}; invoke(t107164, NM(248), SITE(70680), t107165, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t107162, NM(37), SITE(70681), t107163, uint32_t(7)); }); });
return undefined;
}
// foot8 14588
double f7789(Value a2_52767, Value i_52741, Value K_52740, double w_52751) { Globals& G = *now_; 
return (({ double t108143 = f7788(a2_52767, K_52740, i_52741, w_52751); (t108143 + (1.5 * num(({ const Value t108142[] = {get(i_52741, NM(131), SITE(71355)), Value(7.0), Value((num(a2_52767) * 6.0))}; call(G.noise_229, undefined, t108142, uint32_t(3)); })))); }) - 1.0);
}
Value w7789(const Call& c) { (void)c; const Value i_52741 = c.fn->held_()[0]; const Value K_52740 = c.fn->held_()[1]; const double w_52751 = num(c.fn->held_()[2]); return Value(f7789(c[0], i_52741, K_52740, w_52751)); }
// cap 14787
Value w7801(const Call& c) { (void)c;     Value K_52853 = c[0]; Value P15_52854 = c[1]; Value l_52855 = c[2]; Value down5_52856 = c[3]; 
if (less(lengthOf(l_52855, SITE(71468)), Value(3.0), 0)) {
return undefined;
}
Value low9_52857 = Value(array());
{ double e_52858 = (num(lengthOf(l_52855, SITE(71469))) - 1.0);
for (; (e_52858 >= 0.0); (e_52858 = (e_52858 - 1.0))) {
{
(void)({ const Value t108305 = low9_52857; ({ const Value t108306[] = {listed({element(element(l_52855, e_52858), 0.0), ({ const Value t108307[] = {element(l_52855, e_52858)}; call(down5_52856, undefined, t108307, uint32_t(1)); })})}; invoke(t108305, NM(2), SITE(71470), t108306, uint32_t(1)); }); });
if (truthy(e_52858)) {
{
double a2_52859 = (num(({ Value t108308 = element(element(l_52855, e_52858), 0.0); add(t108308, element(element(l_52855, (e_52858 - 1.0)), 0.0)); })) / 2.0);
double y_52860 = (num(({ Value t108309 = element(element(l_52855, e_52858), 1.0); add(t108309, element(element(l_52855, (e_52858 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t108310 = low9_52857; ({ const Value t108311[] = {listed({Value(a2_52859), Value(Jmin((y_52860 - 3.0), ((num(({ Value t108314 = ({ const Value t108312[] = {element(l_52855, e_52858)}; call(down5_52856, undefined, t108312, uint32_t(1)); }); add(t108314, ({ const Value t108313[] = {element(l_52855, (e_52858 - 1.0))}; call(down5_52856, undefined, t108313, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t108310, NM(2), SITE(71471), t108311, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t108315 = P15_52854; ({ const Value t108316[] = {({ Arr* t108317 = array(2); spread(t108317, l_52855); spread(t108317, low9_52857); Value{t108317}; }), ({ const Value t108318 = K_52853; ({ const Value t108319[] = {({ const Value t108320 = K_52853; ({ const Value t108321[] = {get(get(K_52853, NM(186), SITE(71472)), NM(78), SITE(71473)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_52853, NM(186), SITE(71474)), NM(278), SITE(71475))))))}; invoke(t108320, NM(249), SITE(71476), t108321, uint32_t(3)); }); })}; invoke(t108318, NM(248), SITE(71477), t108319, uint32_t(1)); }); }), Value(false)}; invoke(t108315, NM(260), SITE(71478), t108316, uint32_t(3)); }); });
return undefined;
}
// langlauf 15168
Value w7819(const Call& c) { Globals& G = *now_; (void)c;     Value K_52970 = c[0]; Value q2_52971 = c[1]; Value T5_52972 = c[2]; 
const Value t108710 = K_52970; needObject(t108710); Value c2_52973 = get(t108710, NM(154), SITE(71792)); Value css12_52974 = get(t108710, NM(248), SITE(71793)); Value L3_52975 = get(t108710, NM(186), SITE(71794));
{ double j_52976 = 0.0;
for (; ({ double t108714 = j_52976; (t108714 < (2.0 + (num(({ const Value t108712 = T5_52972; ({ const Value t108713[] = {Value(1.0)}; invoke(t108712, NM(152), SITE(71795), t108713, uint32_t(1)); }); })) * 3.0))); }); (j_52976 = (j_52976 + 1.0))) {
{
Value a2_52977 = ({ const Value t108715[] = {K_52970, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t108716 = T5_52972; ({ const Value t108717[] = {Value(j_52976)}; invoke(t108716, NM(152), SITE(71796), t108717, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t108718 = T5_52972; ({ const Value t108719[] = {Value((j_52976 + 4.0))}; invoke(t108718, NM(152), SITE(71797), t108719, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108715, uint32_t(5)); }); Value X_52978 = ({ Value t108720 = get(q2_52971, NM(77), SITE(71798)); add(t108720, get(a2_52977, NM(7), SITE(71799))); }); const Value t108723 = listOf(({ const Value t108721 = T5_52972; ({ const Value t108722[] = {X_52978}; invoke(t108721, NM(53), SITE(71800), t108722, uint32_t(1)); }); })); Value x_52979 = element(t108723, 0.0); Value y_52980 = element(t108723, 1.0); Value m3_52981 = get(T5_52972, NM(250), SITE(71801));
(void)({ const Value t108724 = K_52970; ({ const Value t108725[] = {X_52978, get(q2_52971, NM(133), SITE(71802)), ({ Obj* t108726 = object(7); copyInto(t108726, ({ const Value t108727 = K_52970; ({ const Value t108728[] = {({ Value t108729 = get(q2_52971, NM(135), SITE(71803)); add(t108729, Value(j_52976)); })}; invoke(t108727, NM(368), SITE(71804), t108728, uint32_t(1)); }); })); t108726->put(NM(136), Value((num(get(a2_52977, NM(105), SITE(71805))) * 1.15))); t108726->put(NM(139), get(a2_52977, NM(139), SITE(71806))); t108726->put(NM(57), TX(660)); t108726->put(NM(98), Value(3.0)); t108726->put(NM(99), ({ Value t108731 = G.HATS_654; element(t108731, Jmod(double(i32(num(({ Value t108730 = get(q2_52971, NM(135), SITE(71807)); add(t108730, Value(j_52976)); }))) & i32(7.0)), 5.0)); })); t108726->put(NM(163), get(({ const Value t108732 = K_52970; ({ const Value t108733[] = {({ Value t108734 = get(q2_52971, NM(135), SITE(71808)); add(t108734, Value(j_52976)); })}; invoke(t108732, NM(368), SITE(71809), t108733, uint32_t(1)); }); }), NM(86), SITE(71810))); Value{t108726}; })}; invoke(t108724, NM(151), SITE(71811), t108725, uint32_t(3)); }); });
(void)({ const Value t108740 = ({ const Value t108735[] = {({ const Value t108736 = K_52970; ({ const Value t108737[] = {({ const Value t108738 = L3_52975; ({ const Value t108739[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t108738, NM(282), SITE(71812), t108739, uint32_t(1)); }); }), get(L3_52975, NM(48), SITE(71813)), Value(0.2)}; invoke(t108736, NM(249), SITE(71814), t108737, uint32_t(3)); }); })}; call(css12_52974, undefined, t108735, uint32_t(1)); }); set(c2_52973, NM(173), t108740, SITE(71815)); t108740; });
(void)({ const double t108741 = Jmax(1.0, (0.06 * num(m3_52981))); set(c2_52973, NM(177), Value(t108741), SITE(71816)); t108741; });
(void)({ const Value t108742 = c2_52973; invoke(t108742, NM(174), SITE(71817), nullptr, uint32_t(0)); });
(void)({ const Value t108743 = c2_52973; ({ const Value t108744[] = {Value((num(x_52979) - (0.9 * num(m3_52981)))), add(y_52980, Value(0.5))}; invoke(t108743, NM(181), SITE(71818), t108744, uint32_t(2)); }); });
(void)({ const Value t108745 = c2_52973; ({ const Value t108746[] = {add(x_52979, Value((0.9 * num(m3_52981)))), add(y_52980, Value(0.5))}; invoke(t108745, NM(180), SITE(71819), t108746, uint32_t(2)); }); });
(void)({ const Value t108747 = c2_52973; invoke(t108747, NM(178), SITE(71820), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// solarfield 16668
Value w7897(const Call& c) { Globals& G = *now_; (void)c;     Value K_53671 = c[0]; Value i_53672 = c[1]; Value T5_53673 = c[2]; 
double n3_53674 = 5.0;
{ double e_53676 = (n3_53674 - 1.0);
for (; (e_53676 >= 0.0); (e_53676 = (e_53676 - 1.0))) {
{
Value z_53677 = ({ Value t110979 = get(i_53672, NM(133), SITE(73315)); add(t110979, Value((e_53676 * 9.0))); }); double m3_53678 = ({ Value t110980 = get(K_53671, NM(196), SITE(73316)); (num(t110980) / num(add(z_53677, get(K_53671, NM(300), SITE(73317))))); }); Value y_53679 = ({ const Value t110981 = K_53671; ({ const Value t110982[] = {({ const Value t110983 = get(K_53671, NM(78), SITE(73318)); ({ const Value t110984[] = {get(i_53672, NM(77), SITE(73319)), z_53677}; invoke(t110983, NM(53), SITE(73320), t110984, uint32_t(2)); }); }), z_53677}; invoke(t110981, NM(312), SITE(73321), t110982, uint32_t(2)); }); }); Value P16_53680 = f128(K_53671, ({ Obj* t110985 = object(4); copyInto(t110985, T5_53673); t110985->put(NM(250), Value(m3_53678)); t110985->put(NM(108), ({ const Value t110986 = K_53671; ({ const Value t110987[] = {get(i_53672, NM(77), SITE(73322)), z_53677}; invoke(t110986, NM(311), SITE(73323), t110987, uint32_t(2)); }); })); t110985->put(NM(8), y_53679); Value{t110985}; }), undefined); double W9_53681 = (66.0 + (12.0 * num(({ const Value t110988 = T5_53673; ({ const Value t110989[] = {Value(1.0)}; invoke(t110988, NM(152), SITE(73324), t110989, uint32_t(1)); }); }))));
(void)({ const Value t110990 = P16_53680; ({ const Value t110991[] = {({ const Value t110992 = global(NM(169), SITE(73325)); ({ const Value t110993[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7898, "", 2, {Value(W9_53681)}, 2))}; invoke(t110992, NM(125), SITE(73326), t110993, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t110990, NM(261), SITE(73327), t110991, uint32_t(3)); }); });
Value g_53682 = ({ const Value t110994 = K_53671; ({ const Value t110995[] = {({ const Value t110996 = K_53671; ({ const Value t110997[] = {({ const Value t110998 = K_53671; ({ const Value t110999[] = {({ const Value t111000 = get(K_53671, NM(186), SITE(73328)); ({ const Value t111001[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t111000, NM(282), SITE(73329), t111001, uint32_t(1)); }); }), get(get(K_53671, NM(186), SITE(73330)), NM(289), SITE(73331)), Value((0.22 + (0.3 * num(get(get(K_53671, NM(186), SITE(73332)), NM(297), SITE(73333))))))}; invoke(t110998, NM(249), SITE(73334), t110999, uint32_t(3)); }); }), get(get(K_53671, NM(186), SITE(73335)), NM(78), SITE(73336)), Value((0.4 * num(get(get(K_53671, NM(186), SITE(73337)), NM(218), SITE(73338)))))}; invoke(t110996, NM(249), SITE(73339), t110997, uint32_t(3)); }); })}; invoke(t110994, NM(248), SITE(73340), t110995, uint32_t(1)); }); });
(void)({ const Value t111002 = P16_53680; ({ const Value t111003[] = {listed({listed({Value((-W9_53681)), Value(0.7)}), listed({Value(((-W9_53681) + 0.8)), Value(2.7)}), listed({Value((W9_53681 + 0.8)), Value(2.7)}), listed({Value(W9_53681), Value(0.7)})}), (less(get(K_53671, NM(347), SITE(73341)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_53682)}; invoke(t111002, NM(260), SITE(73342), t111003, uint32_t(2)); }); });
if ((m3_53678 > 1.2)) {
(void)({ const Value t111004 = P16_53680; ({ const Value t111005[] = {({ Arr* t111006 = array(2); spread(t111006, ({ const Value t111007 = global(NM(169), SITE(73343)); ({ const Value t111008[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w7899, "", 2, {Value(W9_53681)}, 2))}; invoke(t111007, NM(125), SITE(73344), t111008, uint32_t(2)); }); })); t111006->push(listed({listed({Value(((-W9_53681) + 0.4)), Value(1.7)}), listed({Value((W9_53681 + 0.4)), Value(1.7)})})); Value{t111006}; }), ({ const Value t111009 = K_53671; ({ const Value t111010[] = {G.WHITE2_421, Value(0.28)}; invoke(t111009, NM(248), SITE(73345), t111010, uint32_t(2)); }); }), Value(0.6)}; invoke(t111004, NM(261), SITE(73346), t111005, uint32_t(3)); }); });
}
}
} }
Value P15_53675 = f128(K_53671, T5_53673, undefined);
(void)({ const Value t111011 = P15_53675; ({ const Value t111012[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t111011, NM(107), SITE(73347), t111012, uint32_t(5)); }); });
return undefined;
}
// port 17260
Value w7947(const Call& c) { Globals& G = *now_; (void)c;     Value X_54025 = c[0]; Value z_54026 = c[1]; Value base10_54027 = c[2]; Value k_54028 = c[3]; Value sd_54029 = c[4]; Value w_54030 = c[5]; 
Value V4_54031 = get(G.LEVEL2_684, NM(406), SITE(74010)); Value B13_54032 = ({ const Value t112143[] = {w_54030, X_54025}; call(G.far2_505, undefined, t112143, uint32_t(2)); }); Value q2_54033 = ({ const Value t112144[] = {sd_54029, add(Value(1440.0), k_54028), Value((num(X_54025) / ((num(z_54026) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t112144, uint32_t(3)); });
if (less(z_54026, Value(62.0), 0)) {
return Value((num(base10_54027) - 0.8));
}
if (less(z_54026, Value(80.0), 0)) {
return Value(({ Value t112145 = add(V4_54031, Value(2.6)); Jmax(num(t112145), (num(base10_54027) - 5.0)); }));
}
if (((less(z_54026, Value(262.0), 0) && less(z_54026, B13_54032, 0)) || (less(z_54026, Value(300.0), 0) && less(B13_54032, Value(262.0), 1)))) {
return Value((num(V4_54031) - 4.0));
}
if (less(z_54026, Value(1000.0), 0)) {
return ({ Value t112146 = add(V4_54031, Value(5.6)); add(t112146, Value((0.5 * num(q2_54033)))); });
}
return ({ Value t112150 = ({ Value t112149 = add(V4_54031, Value(8.0)); add(t112149, Value(({ double t112148 = (less(z_54026, Value(3000.0), 1) ? 26.0 : 9.0); (t112148 * num(add(Value(0.5), ({ const Value t112147[] = {sd_54029, add(Value(1441.0), k_54028), Value((num(X_54025) / ((num(z_54026) * 0.8) + 300.0)))}; call(G.noise_229, undefined, t112147, uint32_t(3)); })))); }))); }); add(t112150, Value((2.0 * num(q2_54033)))); });
}
// function 17982
Value w8008(const Call& c) { (void)c;   const double mid5_54413 = num(c.fn->held_()[0]);  Value e_54414 = c[0]; 
return add(Value(mid5_54413), e_54414);
}
// boardsOf 20500
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55066 = c[0]; 
return (truthy(({ const Value t114501[] = {land2_55066}; call(G.countsDown_777, undefined, t114501, uint32_t(1)); })) ? G.STROKES_775 : G.ARROW_776);
}
// hole 20730
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55147 = c[0]; 
Value h4_55148 = ({ const Value t114612 = G.holes_813; ({ const Value t114613[] = {q2_55147}; invoke(t114612, NM(191), SITE(75512), t114613, uint32_t(1)); }); });
if (!truthy(h4_55148)) {
{
(void)(h4_55148 = construct(global(NM(386), SITE(75513)), nullptr, uint32_t(0)));
(void)({ const Value t114614 = h4_55148; ({ const Value t114615[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t114614, NM(229), SITE(75514), t114615, uint32_t(4)); }); });
(void)({ const Value t114616 = h4_55148; ({ const Value t114617[] = {q2_55147}; invoke(t114616, NM(2732), SITE(75515), t114617, uint32_t(1)); }); });
(void)({ const Value t114618 = G.holes_813; ({ const Value t114619[] = {q2_55147, h4_55148}; invoke(t114618, NM(194), SITE(75516), t114619, uint32_t(2)); }); });
}
}
return h4_55148;
}
// function 21171
Value w8189(const Call& c) { (void)c;   const Value a2_55194 = c.fn->held_()[0]; const Value b_55195 = c.fn->held_()[1]; const Value n3_55196 = c.fn->held_()[2];  Value __55197 = c[0]; Value i_55198 = c[1]; 
return glue({TX(1694), ({ const Value t114697 = add(a2_55194, Value((((num(b_55195) - num(a2_55194)) * num(i_55198)) / num(n3_55196)))); ({ const Value t114698[] = {Value(2.0)}; invoke(t114697, NM(189), SITE(75547), t114698, uint32_t(1)); }); }), TX(6714)});
}
// rnd 22443
Value w8252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115202 = get(self, NM(550), SITE(76035)); invoke(t115202, NM(1295), SITE(76036), nullptr, uint32_t(0)); });
}
// function 22695
Value w8279(const Call& c) { (void)c;   const Value s2_55508 = c.fn->held_()[0];  Value o_55535 = c[0]; 
return Value(({ Value t115625 = get(o_55535, NM(77), SITE(76474)); less(t115625, Value((num(s2_55508) - 500.0)), 0); }));
}
// function 22755
Value w8288(const Call& c) { (void)c;     Value q2_55578 = c[0]; 
return get(q2_55578, NM(49), SITE(76606));
}
// where 23403
Value w8349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55860 = c[0]; Value b_55861 = c[1]; Value n3_55862 = c[2]; Value t_55863 = c[3]; Value rear2_55864 = c[4]; 
Value T5_55865 = get(self, NM(550), SITE(77409)); double cab3_55866 = (-(num(({ const Value t116491 = get(T5_55865, NM(4), SITE(77410)); ({ const Value t116492[] = {get(o_55860, NM(77), SITE(77411)), get(o_55860, NM(53), SITE(77412)), get(o_55860, NM(139), SITE(77413))}; invoke(t116491, NM(133), SITE(77414), t116492, uint32_t(3)); }); })) - 30.0)); double to_55867 = (({ Value t116495 = get(o_55860, NM(522), SITE(77420)); equal(t116495, ({ 0.0; undefined; })); }) ? cab3_55866 : (-(num(({ const Value t116493 = get(T5_55865, NM(4), SITE(77415)); ({ const Value t116494[] = {get(o_55860, NM(77), SITE(77416)), get(o_55860, NM(522), SITE(77417)), get(o_55860, NM(139), SITE(77418))}; invoke(t116493, NM(133), SITE(77419), t116494, uint32_t(3)); }); })) - 30.0))); double rate_55868 = ({ double t116501 = G.LANE3_949; (t116501 * ((({ Value t116499 = get(o_55860, NM(2057), SITE(77425)); !equal(t116499, ({ 0.0; undefined; })); }) || ({ Value t116500 = get(o_55860, NM(2788), SITE(77426)); !equal(t116500, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t116496 = get(get(T5_55865, NM(579), SITE(77421)), NM(631), SITE(77422)); ({ const Value t116497[] = {o_55860}; invoke(t116496, NM(1614), SITE(77423), t116497, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t116498 = get(o_55860, NM(545), SITE(77424)); truthy(t116498) ? t116498 : Value(0.0); })))))); }); double way3_55869 = (truthy(n3_55862) ? (num(get(b_55861, NM(197), SITE(77427))) * 1.5) : (num(get(b_55861, NM(197), SITE(77428))) * 0.8)); double off3_55870 = ({ double t116504 = (num(get(b_55861, NM(8), SITE(77429))) - cab3_55866); (t116504 - (truthy(rear2_55864) ? ({ double t116503 = ({ double t116502 = std::tan(num(get(b_55861, NM(120), SITE(77430)))); (t116502 * num(get(b_55861, NM(197), SITE(77431)))); }); (t116503 * num(get(o_55860, NM(139), SITE(77432)))); }) : 0.0)); });
return ({ Value t116506 = add(Value(cab3_55866), ({ const Value t116505[] = {Value((to_55867 - cab3_55866)), Value(((-rate_55868) * num(t_55863))), Value((rate_55868 * num(t_55863)))}; call(G.clamp4_224, undefined, t116505, uint32_t(3)); })); add(t116506, Value((off3_55870 * std::exp((((-num(get(o_55860, NM(182), SITE(77433)))) * num(t_55863)) / Jmax(1.0, way3_55869)))))); });
}
// S_ 24460
Value w8440(const Call& c) { Globals& G = *now_; (void)c;     Value z_56458 = c[0]; Value q2_56459 = c[1]; 
return Value((less(z_56458, Value(({ double t118029 = G.OURS_233; (t118029 - (G.LANE_232 * 0.3)); })), 0) || less(z_56458, ({ Value t118032 = ({ const Value t118030[] = {q2_56459}; call(G.base_239, undefined, t118030, uint32_t(1)); }); add(t118032, Value(({ double t118031 = G.LANE_232; (t118031 * ((num(get(q2_56459, NM(250), SITE(78969))) - 1.0) + 0.3)); }))); }), 1)));
}
// function 24920
Value w8496(const Call& c) { (void)c;   const Value near13_56693 = c.fn->held_()[0]; const Value to_56691 = c.fn->held_()[1]; const Value o_56682 = c.fn->held_()[2];  Value x_56701 = c[0]; 
return ({ const Value t118754 = ({ const bool t118750 = less(get(x_56701, NM(139), SITE(79703)), Value(0.0), 1); !t118750 ? Value(t118750) : ({ const Value t118749[] = {x_56701, to_56691, Value(0.62)}; call(near13_56693, undefined, t118749, uint32_t(3)); }); }); !truthy(t118754) ? t118754 : Value(({ double t118753 = f8494(x_56701, o_56682); (t118753 < (({ Value t118752 = get(x_56701, NM(77), SITE(79706)); less(t118752, get(o_56682, NM(77), SITE(79707)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t118751 = get(x_56701, NM(182), SITE(79704)); (num(t118751) - num(get(o_56682, NM(182), SITE(79705)))); })))))); })); });
}
// function 25248
Value w8510(const Call& c) { (void)c;   const Value s2_56813 = c.fn->held_()[0];  Value o_56841 = c[0]; 
return Value((!truthy(get(o_56841, NM(541), SITE(81039))) && ({ Value t119783 = get(o_56841, NM(77), SITE(81040)); less(t119783, add(s2_56813, Value(450.0)), 1); })));
}
// iguanaReady 29599
Value w8696(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1104, NM(1241), SITE(81662)))) {
return undefined;
}
(void)({ const double t120782 = 1.0; set(G.IG_1104, NM(1241), Value(t120782), SITE(81663)); t120782; });
(void)({ Value t120786 = G.IG_1104; ({ const Value t120785 = ({ const Value t120783[] = {({ const Value t120784[] = {get(G.IG_1104, NM(826), SITE(81664)), Value(0.5)}; call(G.smooth_1043, undefined, t120784, uint32_t(2)); })}; call(G.P6_1088, undefined, t120783, uint32_t(1)); }); set(t120786, NM(121), t120785, SITE(81665)); t120785; }); });
(void)({ Value t120790 = G.IG_1104; ({ const Value t120789 = ({ const Value t120787[] = {({ const Value t120788[] = {get(G.IG_1104, NM(570), SITE(81666)), Value(0.55)}; call(G.smooth_1043, undefined, t120788, uint32_t(2)); })}; call(G.P6_1088, undefined, t120787, uint32_t(1)); }); set(t120790, NM(197), t120789, SITE(81667)); t120789; }); });
(void)({ Value t120794 = G.IG_1104; ({ const Value t120793 = ({ const Value t120791[] = {({ const Value t120792[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8697, "", 1, {}, 2)), Value(function(w8698, "", 1, {}, 2))}; call(G.spines_1103, undefined, t120792, uint32_t(5)); })}; call(G.P6_1088, undefined, t120791, uint32_t(1)); }); set(t120794, NM(839), t120793, SITE(81668)); t120793; }); });
Value s2_57428 = TX(2);
{ double i_57431 = 0.0;
for (; (i_57431 < 11.0); (i_57431 = (i_57431 + 1.0))) {
{
double X_57432 = ((-0.4) - (i_57431 * 0.076)); double w_57433 = (0.02 + (0.003 * Jmod(i_57431, 3.0)));
(void)(s2_57428 = ({ Value t120800 = s2_57428; add(t120800, glue({TX(1694), Value((X_57432 + w_57433)), TX(220), add(({ const Value t120796[] = {G.TOP2_1100, Value((X_57432 + w_57433))}; call(G.at3_1102, undefined, t120796, uint32_t(2)); }), Value(0.004)), TX(1941), Value((X_57432 - (w_57433 * 0.7))), TX(220), add(({ const Value t120797[] = {G.TOP2_1100, Value((X_57432 - (w_57433 * 0.7)))}; call(G.at3_1102, undefined, t120797, uint32_t(2)); }), Value(0.004)), TX(1941), Value((X_57432 - (w_57433 * 1.3))), TX(220), Value((num(({ const Value t120798[] = {G.LOW2_1101, Value((X_57432 - (w_57433 * 1.3)))}; call(G.at3_1102, undefined, t120798, uint32_t(2)); })) - 0.004)), TX(1941), Value((X_57432 + (w_57433 * 0.4))), TX(220), Value((num(({ const Value t120799[] = {G.LOW2_1101, Value((X_57432 + (w_57433 * 0.4)))}; call(G.at3_1102, undefined, t120799, uint32_t(2)); })) - 0.004)), TX(3739)})); }));
}
} }
(void)({ Value t120803 = G.IG_1104; ({ const Value t120802 = ({ const Value t120801[] = {s2_57428}; call(G.P6_1088, undefined, t120801, uint32_t(1)); }); set(t120803, NM(864), t120802, SITE(81669)); t120802; }); });
(void)(s2_57428 = TX(2));
for (Walk t120804(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t120804.next();) { Value X_57434 = t120804.now();
(void)(s2_57428 = ({ Value t120807 = s2_57428; add(t120807, glue({TX(1694), add(X_57434, Value(0.022)), TX(220), ({ const Value t120805[] = {G.TOP2_1100, X_57434}; call(G.at3_1102, undefined, t120805, uint32_t(2)); }), TX(1578), add(X_57434, Value(0.008)), TX(1737), add(X_57434, Value(0.012)), TX(6767), Value((num(X_57434) - 0.012)), TX(1737), Value((num(X_57434) - 0.02)), TX(220), ({ const Value t120806[] = {G.TOP2_1100, X_57434}; call(G.at3_1102, undefined, t120806, uint32_t(2)); }), TX(3739)})); }));
}
(void)({ Value t120810 = G.IG_1104; ({ const Value t120809 = ({ const Value t120808[] = {s2_57428}; call(G.P6_1088, undefined, t120808, uint32_t(1)); }); set(t120810, NM(865), t120809, SITE(81670)); t120809; }); });
return undefined;
}
// step 30912
Value w8810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57834 = c[0]; 
Value D10_57835 = get(get(self, NM(236), SITE(82227)), NM(887), SITE(82228)); Value near13_57836 = (truthy(get(get(self, NM(896), SITE(82235)), NM(944), SITE(82236))) ? ({ const Value t121562 = ({ const Value t121561 = get(self, NM(896), SITE(82229)); invoke(t121561, NM(285), SITE(82230), nullptr, uint32_t(0)); }); ({ const Value t121563[] = {Value(function(w8811, "", 1, {}, 2))}; invoke(t121562, NM(55), SITE(82231), t121563, uint32_t(1)); }); }) : ({ const Value t121565 = ({ const Value t121564 = get(self, NM(896), SITE(82232)); invoke(t121564, NM(285), SITE(82233), nullptr, uint32_t(0)); }); ({ const Value t121566[] = {Value(function(w8812, "", 1, {D10_57835}, 2))}; invoke(t121565, NM(55), SITE(82234), t121566, uint32_t(1)); }); }));
(void)({ const Value t121569 = ({ const Value t121567[] = {({ Value t121568 = get(self, NM(388), SITE(82237)); add(t121568, Value((truthy(near13_57836) ? (num(dt_57834) / 0.45) : ((-num(dt_57834)) / 0.7)))); })}; call(G.clamp5_1209, undefined, t121567, uint32_t(1)); }); set(self, NM(388), t121569, SITE(82238)); t121569; });
(void)({ const Value t121572 = ({ const Value t121570 = get(self, NM(581), SITE(82239)); ({ const Value t121571[] = {Value(function(w8813, "", 1, {}, 2))}; invoke(t121570, NM(52), SITE(82240), t121571, uint32_t(1)); }); }); set(self, NM(581), t121572, SITE(82241)); t121572; });
if (truthy(({ Value t121574; t121574 = ({ const Value t121575 = get(self, NM(2882), SITE(82242)); if (t121575.none()) goto L121573; get(t121575, NM(955), SITE(82243)); }); L121573: t121574; }))) {
(void)({ const Value t121576 = null; set(self, NM(2882), t121576, SITE(82244)); t121576; });
}
(void)({ const Value t121579 = ({ const Value t121577 = get(self, NM(986), SITE(82245)); ({ const Value t121578[] = {Value(function(w8814, "", 1, {}, 2))}; invoke(t121577, NM(16), SITE(82246), t121578, uint32_t(1)); }); }); set(self, NM(986), t121579, SITE(82247)); t121579; });
(void)({ const Value t121582 = ({ const Value t121580[] = {Value(0.0), Value((num(({ const Value t121581 = get(self, NM(2883), SITE(82248)); truthy(t121581) ? t121581 : Value(0.0); })) - num(dt_57834)))}; call(G.max6_1203, undefined, t121580, uint32_t(2)); }); set(self, NM(2883), t121582, SITE(82249)); t121582; });
return undefined;
}
// palm 31889
Value w8874(const Call& c) { (void)c;     Value B13_58173 = c[0]; Value T5_58174 = c[1]; Value x_58175 = c[2]; Value h4_58176 = c[3]; Value t_58177 = c[4]; 
(void)({ const Value t122782 = B13_58173; ({ const Value t122783[] = {listed({listed({Value((num(x_58175) - 0.17)), Value(0.0)}), listed({Value((num(x_58175) - 0.02)), Value((num(h4_58176) * 0.5))}), listed({add(x_58175, Value(0.2)), h4_58176}), listed({add(x_58175, Value(0.36)), h4_58176}), listed({add(x_58175, Value(0.16)), Value((num(h4_58176) * 0.5))}), listed({add(x_58175, Value(0.15)), Value(0.0)})}), ({ const Value t122784 = T5_58174; ({ const Value t122785[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t122784, NM(663), SITE(82951), t122785, uint32_t(1)); }); })}; invoke(t122782, NM(293), SITE(82952), t122783, uint32_t(2)); }); });
{ double e_58178 = 0.0;
for (; (e_58178 < 11.0); (e_58178 = (e_58178 + 1.0))) {
{
double s2_58179 = (truthy(double(i32(e_58178) & i32(1.0))) ? (-1.0) : 1.0); double f3_58180 = (std::floor((e_58178 / 2.0)) / 5.0); double l_58181 = (2.7 - (0.9 * std::fabs((f3_58180 - 0.4)))); double up6_58182 = (1.7 - (2.3 * f3_58180)); double d_58183 = ((1.15 + (0.5 * f3_58180)) + (0.05 * std::sin(({ double t122787 = (num(t_58177) * 1.3); (t122787 + e_58178); })))); Value p_58185 = Value(array());
{ double g_58188 = 0.0;
for (; (g_58188 < 6.0); (g_58188 = (g_58188 + 1.0))) {
(void)({ const Value t122789 = p_58185; ({ const Value t122790[] = {f8875((g_58188 / 5.0), 0.0, x_58175, s2_58179, l_58181, f3_58180, h4_58176, up6_58182, d_58183)}; invoke(t122789, NM(2), SITE(82953), t122790, uint32_t(1)); }); });
} }
{ double g_58189 = 4.0;
for (; (g_58189 > 0.0); (g_58189 = (g_58189 - 1.0))) {
(void)({ const Value t122792 = p_58185; ({ const Value t122793[] = {({ double t122794 = (g_58189 / 5.0); f8875(t122794, ((0.42 * std::sin(((g_58189 / 5.0) * M_PI))) + 0.08), x_58175, s2_58179, l_58181, f3_58180, h4_58176, up6_58182, d_58183); })}; invoke(t122792, NM(2), SITE(82954), t122793, uint32_t(1)); }); });
} }
(void)({ const Value t122795 = B13_58173; ({ const Value t122796[] = {p_58185, ({ const Value t122797 = T5_58174; ({ const Value t122798[] = {(truthy(Jmod(e_58178, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t122797, NM(663), SITE(82955), t122798, uint32_t(1)); }); }), Value(false)}; invoke(t122795, NM(293), SITE(82956), t122796, uint32_t(3)); }); });
}
} }
(void)({ const Value t122799 = B13_58173; ({ const Value t122800[] = {add(x_58175, Value(0.28)), Value((num(h4_58176) - 0.1)), Value(0.2), ({ const Value t122801 = T5_58174; ({ const Value t122802[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t122801, NM(663), SITE(82957), t122802, uint32_t(1)); }); })}; invoke(t122799, NM(246), SITE(82958), t122800, uint32_t(4)); }); });
return undefined;
}
// doorOf 32265
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value world_58252 = c[0]; Value i_58253 = c[1]; 
Value R4_58254 = ({ const Value t122986[] = {world_58252, i_58253}; call(G.roomOf_1243, undefined, t122986, uint32_t(2)); });
return (truthy(R4_58254) ? ({ Value t122987 = element(get(R4_58254, NM(886), SITE(83057)), 0.0); add(t122987, Value((num(element(get(R4_58254, NM(886), SITE(83058)), 1.0)) / 2.0))); }) : ({ const Value t122991 = ({ Value t122989; t122989 = ({ const Value t122990 = get(get(world_58252, NM(78), SITE(83059)), NM(540), SITE(83060)); if (t122990.none()) goto L122988; get(t122990, NM(886), SITE(83061)); }); L122988: t122989; }); !t122991.none() ? t122991 : Value(3.2); }));
}
// pieces 32660
Value w8941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58466 = c[0]; Value i_58467 = c[1]; 
return ({ const Value t123794 = get(self, NM(198), SITE(83892)); ({ const Value t123795[] = {Value(function(w8942, "", 1, {i_58467, K_58466}, 2))}; invoke(t123794, NM(16), SITE(83893), t123795, uint32_t(1)); }); });
}
// function 37908
static Sleeper g9077(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58859 = c[0]; 
Value L3_58860 = get(get(S37_58859, NM(966), SITE(85516)), NM(78), SITE(85517)); Value k_58861 = (equal(L3_58860, TX(33)) ? TX(1053) : (equal(L3_58860, TX(57)) ? TX(928) : (equal(L3_58860, TX(74)) ? TX(1084) : (truthy(({ const Value t126044 = S37_58859; ({ const Value t126045[] = {Value(0.5)}; invoke(t126044, NM(236), SITE(85518), t126045, uint32_t(1)); }); })) ? TX(6827) : TX(6828))))); bool walks2_58862 = equal(k_58861, TX(1084)); Value n3_58863 = ({ const Value t126046 = S37_58859; ({ const Value t126047[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126046, NM(946), SITE(85519), t126047, uint32_t(3)); }); }); Value l_58864 = Value(array()); Value c2_58865 = ({ const Value t126048 = S37_58859; ({ const Value t126049[] = {TX(737), get(S37_58859, NM(7), SITE(85520)), get(S37_58859, NM(133), SITE(85521)), Value(30.0)}; invoke(t126048, NM(960), SITE(85522), t126049, uint32_t(4)); }); }); Value side7_58866 = ({ const Value t126050 = S37_58859; ({ const Value t126051[] = {Value((-1.0)), Value(1.0)}; invoke(t126050, NM(946), SITE(85523), t126051, uint32_t(2)); }); });
(void)({ c2_58865; undefined; });
{ double i_58870 = 0.0;
for (; less(Value(i_58870), n3_58863, 0); (i_58870 = (i_58870 + 1.0))) {
(void)({ const Value t126053 = l_58864; ({ const Value t126054[] = {({ const Value t126055 = S37_58859; ({ const Value t126056[] = {k_58861, null, made(SHAPE(1484), {(walks2_58862 ? (less(side7_58866, Value(0.0), 1) ? Value(({ double t126057 = (num(element(get(S37_58859, NM(337), SITE(85524)), 0.0)) - 1.0); (t126057 - (i_58870 * 0.6)); })) : ({ Value t126058 = add(element(get(S37_58859, NM(337), SITE(85525)), 1.0), Value(1.0)); add(t126058, Value((i_58870 * 0.6))); })) : Value(({ Value t126059 = get(S37_58859, NM(7), SITE(85526)); (num(t126059) - (num(side7_58866) * (9.0 + (i_58870 * 1.3)))); }))), ({ Value t126062 = get(S37_58859, NM(133), SITE(85527)); add(t126062, ({ const Value t126060 = S37_58859; ({ const Value t126061[] = {Value((-0.3)), Value(0.3)}; invoke(t126060, NM(140), SITE(85528), t126061, uint32_t(2)); }); })); }), (walks2_58862 ? Value(0.0) : ({ const Value t126063 = S37_58859; ({ const Value t126064[] = {Value(4.0), Value(6.0)}; invoke(t126063, NM(140), SITE(85529), t126064, uint32_t(2)); }); })), (equal(k_58861, TX(6828)) ? ({ const Value t126065 = S37_58859; ({ const Value t126066[] = {Value(1.15), Value(1.3)}; invoke(t126065, NM(140), SITE(85530), t126066, uint32_t(2)); }); }) : Value(1.0)), side7_58866})}; invoke(t126055, NM(948), SITE(85531), t126056, uint32_t(3)); }); })}; invoke(t126053, NM(2), SITE(85532), t126054, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t126067 = S37_58859; ({ Arr* t126068 = array(1); spread(t126068, ({ const Value t126069 = l_58864; ({ const Value t126070[] = {Value(function(w9078, "", 2, {S37_58859, n3_58863, Value(walks2_58862)}, 2))}; invoke(t126069, NM(16), SITE(85533), t126070, uint32_t(1)); }); })); const Value t126068r = invoke(t126067, NM(285), SITE(85534), t126068->a, uint32_t(t126068->n)); keep(t126068); t126068r; }); })});
Value jobs_58867 = ({ const Value t126071 = l_58864; ({ const Value t126072[] = {Value(function(w9080, "", 1, {S37_58859}, 2))}; invoke(t126071, NM(16), SITE(85535), t126072, uint32_t(1)); }); });
Value q2_58868 = ({ const Value t126073 = jobs_58867; ({ const Value t126074[] = {Value(function(w9082, "", 1, {S37_58859}, 2))}; invoke(t126073, NM(16), SITE(85536), t126074, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126075 = S37_58859; ({ const Value t126076[] = {Value(function(w9083, "", 0, {q2_58868, S37_58859}, 2)), Value(40.0)}; invoke(t126075, NM(962), SITE(85537), t126076, uint32_t(2)); }); })});
for (Walk t126077(q2_58868); t126077.next();) { Value j_58878 = t126077.now();
(void)({ const bool t126078 = true; set(j_58878, NM(885), Value(t126078), SITE(85538)); t126078; });
}
Value to_58869 = ({ const Value t126079 = S37_58859; ({ const Value t126080[] = {Value((-1.0)), Value(1.0)}; invoke(t126079, NM(946), SITE(85539), t126080, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126081 = S37_58859; ({ Arr* t126082 = array(1); spread(t126082, ({ const Value t126083 = l_58864; ({ const Value t126084[] = {Value(function(w9085, "", 2, {S37_58859, Value(walks2_58862), to_58869}, 2))}; invoke(t126083, NM(16), SITE(85540), t126084, uint32_t(1)); }); })); const Value t126082r = invoke(t126081, NM(285), SITE(85541), t126082->a, uint32_t(t126082->n)); keep(t126082); t126082r; }); })});
co_return undefined;
}
Value w9077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 39318
static Sleeper g9164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59160 = c[0]; Value x_59161 = c[1]; Value t127314 = c[2]; if (t127314.undef()) t127314 = Value(1.2); Value v_59162 = t127314; Value t127315 = c[3]; if (t127315.undef()) t127315 = Value(false); Value back5_59163 = t127315; 
double d_59164 = (less(x_59161, get(a2_59160, NM(7), SITE(86497)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_59163)) {
(void)({ const double t127316 = d_59164; set(a2_59160, NM(139), Value(t127316), SITE(86498)); t127316; });
}
while ((((num(x_59161) - num(get(a2_59160, NM(7), SITE(86499)))) * d_59164) > 0.01)) {
{
(void)({ const Value t127317 = a2_59160; const Value t127319 = get(t127317, NM(7), SITE(86500)); const Value t127320 = add(t127319, Value((d_59164 * ({ double t127321 = (num(v_59162) * num((co_await Rest{undefined}))); Jmin(t127321, ((num(x_59161) - num(get(a2_59160, NM(7), SITE(86501)))) * d_59164)); })))); set(t127317, NM(7), t127320, SITE(86502)); t127320; });
(void)({ const Value t127322 = get(a2_59160, NM(7), SITE(86503)); set(a2_59160, NM(553), t127322, SITE(86504)); t127322; });
}
}
co_return undefined;
}
Value w9164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot 39769
Value w9243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_59370 = c[0]; 
if ((({ Value t128056 = get(p_59370, NM(992), SITE(87227)); !equal(t128056, ({ 0.0; undefined; })); }) && !(({ Value t128057 = get(p_59370, NM(992), SITE(87228)); less(t128057, add(element(get(self, NM(337), SITE(87229)), 0.0), Value(1.0)), 1); }) && ({ Value t128058 = get(p_59370, NM(992), SITE(87230)); less(t128058, Value((num(element(get(self, NM(337), SITE(87231)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_59370, NM(929), SITE(87232)), TX(703))) {
{
Value F6_59385 = ({ const Value t128060 = ({ const Value t128059 = get(self, NM(1571), SITE(87233)); truthy(t128059) ? t128059 : Value(array()); }); ({ const Value t128061[] = {Value(function(w9244, "", 1, {self}, 2))}; invoke(t128060, NM(52), SITE(87234), t128061, uint32_t(1)); }); });
return (({ Value t128062 = lengthOf(F6_59385, SITE(87236)); less(t128062, Value((truthy(get(self, NM(1786), SITE(87237))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1520), {get(element(F6_59385, 0.0), NM(7), SITE(87235)), Value(25.2), Value(0.0), TX(703)}) : null);
}
}
Box* zn_59371 = box((truthy(({ const Value t128067 = global(NM(169), SITE(87243)); ({ const Value t128068[] = {get(p_59370, NM(929), SITE(87244))}; invoke(t128067, NM(1492), SITE(87245), t128068, uint32_t(1)); }); })) ? ({ Value t128065 = get(p_59370, NM(929), SITE(87238)); element(t128065, double(i32(({ Value t128064 = ({ const Value t128063 = self; invoke(t128063, NM(1295), SITE(87239), nullptr, uint32_t(0)); }); (num(t128064) * num(lengthOf(get(p_59370, NM(929), SITE(87240)), SITE(87241)))); })) | i32(0.0))); }) : ({ const Value t128066 = get(p_59370, NM(929), SITE(87242)); truthy(t128066) ? t128066 : TX(66); })));
Value w_59372 = ({ const Value t128069 = get(p_59370, NM(4), SITE(87246)); truthy(t128069) ? t128069 : Value(2.4); });
if ((((equal(zn_59371->v, TX(702)) && !equal(get(get(self, NM(956), SITE(87247)), NM(56), SITE(87248)), TX(41))) && ({ Value t128070 = element(get(self, NM(337), SITE(87249)), 0.0); less(t128070, Value(((-12.0) - num(w_59372))), 1); })) && ({ Value t128071 = element(get(self, NM(337), SITE(87250)), 1.0); less(t128071, add(Value(18.0), w_59372), 0); }))) {
(void)(zn_59371->v = TX(712));
}
if (equal(zn_59371->v, TX(721))) {
(void)(zn_59371->v = TX(712));
}
Value z_59373 = ((equal(zn_59371->v, TX(742)) && equal(get(get(self, NM(956), SITE(87252)), NM(56), SITE(87253)), TX(41))) ? Value(22.9) : ({ const Value t128073 = ({ Value t128072 = G.Z2_1352; element(t128072, zn_59371->v); }); !t128073.none() ? t128073 : get(G.Z2_1352, NM(136), SITE(87251)); })); Value E2_59374 = get(self, NM(832), SITE(87254)); double near13_59375 = (truthy(E2_59374) ? ({ Value t128074 = add(z_59373, get(E2_59374, NM(300), SITE(87255))); (num(t128074) / num(add(Value(21.5), get(E2_59374, NM(300), SITE(87256))))); }) : 1.0); const Value t128077 = listOf(({ const Value t128075 = get(self, NM(337), SITE(87257)); ({ const Value t128076[] = {Value(function(w9245, "", 1, {E2_59374, Value(near13_59375)}, 2))}; invoke(t128075, NM(16), SITE(87258), t128076, uint32_t(1)); }); })); Value a2_59376 = element(t128077, 0.0); Value b_59377 = element(t128077, 1.0); Value P15_59378 = get(self, NM(956), SITE(87259)); Value R4_59379 = (equal(get(P15_59378, NM(56), SITE(87260)), TX(41)) ? made(SHAPE(1521), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1522), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t128079 = listOf(({ const Value t128078 = element(R4_59379, zn_59371->v); truthy(t128078) ? t128078 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_59380 = element(t128079, 0.0); Value hi_59381 = element(t128079, 1.0); Value A3_59382 = ({ const Value t128080[] = {lo_59380, add(add(a2_59376, Value((num(w_59372) / 2.0))), Value(0.6))}; call(G.max8_1345, undefined, t128080, uint32_t(2)); }); Value B13_59383 = ({ const Value t128081[] = {hi_59381, Value(((num(b_59377) - (num(w_59372) / 2.0)) - 0.6))}; call(G.min8_1344, undefined, t128081, uint32_t(2)); });
if (less(B13_59383, A3_59382, 0)) {
return (truthy(get(p_59370, NM(932), SITE(87261))) ? made(SHAPE(1520), {({ const Value t128082[] = {Value((num(add(a2_59376, b_59377)) / 2.0)), lo_59380, hi_59381}; call(G.clamp6_1350, undefined, t128082, uint32_t(3)); }), z_59373, Value(0.0), zn_59371->v}) : null);
}
Value best2_59384 = null;
{ double n3_59388 = 0.0;
for (; (n3_59388 < 48.0); (n3_59388 = (n3_59388 + 1.0))) {
{
Value x_59389 = add(A3_59382, Value(({ double t128085 = (num(B13_59383) - num(A3_59382)); (t128085 * num(({ const Value t128084 = self; invoke(t128084, NM(1295), SITE(87262), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_59371->v, TX(702)) && !equal(get(P15_59378, NM(56), SITE(87263)), TX(41))) && less(x_59389, Value((-11.0)), 1)) && less(x_59389, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t128090 = ({ const bool t128086 = equal(zn_59371->v, TX(721)); !t128086 ? Value(t128086) : get(self, NM(872), SITE(87264)); }); !truthy(t128090) ? t128090 : Value(({ Value t128089 = ({ const Value t128087[] = {Value((num(x_59389) - num(get(get(self, NM(872), SITE(87265)), NM(7), SITE(87266)))))}; call(G.abs7_1346, undefined, t128087, uint32_t(1)); }); less(t128089, Value(({ double t128088 = (num(get(get(self, NM(872), SITE(87267)), NM(58), SITE(87268))) / 2.0); (t128088 + (num(w_59372) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_59371->v, TX(1133)) || equal(zn_59371->v, TX(66))) && ({ Value t128093 = ({ const Value t128091[] = {Value((num(x_59389) - num(({ const Value t128092 = get(P15_59378, NM(886), SITE(87269)); !t128092.none() ? t128092 : Value(99.0); }))))}; call(G.abs7_1346, undefined, t128091, uint32_t(1)); }); less(t128093, Value(((num(w_59372) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t128094 = get(self, NM(2913), SITE(87270)); ({ const Value t128095[] = {Value(function(w9246, "", 1, {Value(reinterpret_cast<uint64_t>(zn_59371), 0), x_59389, w_59372}, 2))}; invoke(t128094, NM(55), SITE(87271), t128095, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t128096 = self; ({ const Value t128097[] = {x_59389, z_59373, w_59372, Value((n3_59388 > 43.0))}; invoke(t128096, NM(2919), SITE(87272), t128097, uint32_t(4)); }); }))) {
continue;
}
Value cover3_59390 = ({ const Value t128098 = self; ({ const Value t128099[] = {x_59389, z_59373, Value(((equal(get(p_59370, NM(152), SITE(87273)), Value(0.0)) && less(w_59372, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t128098, NM(2920), SITE(87274), t128099, uint32_t(3)); }); });
if (less(cover3_59390, Value(0.05), 1)) {
{
if ((!truthy(best2_59384) || less(cover3_59390, get(best2_59384, NM(873), SITE(87275)), 0))) {
(void)(best2_59384 = made(SHAPE(1523), {x_59389, z_59373, w_59372, zn_59371->v, cover3_59390}));
}
continue;
}
}
return made(SHAPE(1520), {x_59389, z_59373, w_59372, zn_59371->v});
}
} }
if (truthy(best2_59384)) {
return best2_59384;
}
return (truthy(get(p_59370, NM(932), SITE(87277))) ? made(SHAPE(1520), {add(A3_59382, Value(({ double t128101 = (num(B13_59383) - num(A3_59382)); (t128101 * num(({ const Value t128100 = self; invoke(t128100, NM(1295), SITE(87276), nullptr, uint32_t(0)); }))); }))), z_59373, Value(0.0), zn_59371->v}) : null);
}
// chair 40164
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value K_59710 = c[0]; Value a2_59711 = c[1]; Value x_59712 = c[2]; Value y_59713 = c[3]; Value m3_59714 = c[4]; Value t_59715 = c[5]; Value line8_59716 = c[6]; 
Value P15_59717 = ({ const Value t128684[] = {K_59710, a2_59711, x_59712, y_59713, m3_59714, line8_59716}; call(G.pen2_1368, undefined, t128684, uint32_t(6)); }); Value q2_59718 = ({ const Value t128685[] = {({ const Value t128686 = get(a2_59711, NM(165), SITE(87688)); truthy(t128686) ? t128686 : TX(6891); })}; call(t_59715, undefined, t128685, uint32_t(1)); });
(void)({ const Value t128687 = P15_59717; ({ const Value t128688[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_59718, Value(0.06)}; invoke(t128687, NM(48), SITE(87689), t128688, uint32_t(3)); }); });
(void)({ const Value t128689 = P15_59717; ({ const Value t128690[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t128691[] = {TX(436)}; call(t_59715, undefined, t128691, uint32_t(1)); }), Value(0.025)}; invoke(t128689, NM(48), SITE(87690), t128690, uint32_t(3)); }); });
(void)({ const Value t128692 = P15_59717; ({ const Value t128693[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t128694[] = {TX(436)}; call(t_59715, undefined, t128694, uint32_t(1)); }), Value(0.025)}; invoke(t128692, NM(48), SITE(87691), t128693, uint32_t(3)); }); });
return undefined;
}
// crate 40244
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value K_59881 = c[0]; Value a2_59882 = c[1]; Value x_59883 = c[2]; Value y_59884 = c[3]; Value m3_59885 = c[4]; Value t_59886 = c[5]; Value line8_59887 = c[6]; 
Value P15_59888 = ({ const Value t128834[] = {K_59881, a2_59882, x_59883, y_59884, m3_59885, line8_59887}; call(G.pen2_1368, undefined, t128834, uint32_t(6)); });
(void)({ const Value t128835 = P15_59888; ({ const Value t128836[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t128837[] = {TX(471)}; call(t_59886, undefined, t128837, uint32_t(1)); })}; invoke(t128835, NM(107), SITE(87743), t128836, uint32_t(5)); }); });
{ double i_59889 = 0.0;
for (; (i_59889 < 5.0); (i_59889 = (i_59889 + 1.0))) {
(void)({ const Value t128839 = P15_59888; ({ const Value t128840[] = {Value(((-0.26) + (i_59889 * 0.13))), Value(0.36), Value(0.07), ({ const Value t128841[] = {({ const Value t128843 = get(a2_59882, NM(165), SITE(87744)); truthy(t128843) ? t128843 : ({ Value t128842 = listed({TX(448), TX(472), TX(450)}); element(t128842, Jmod(i_59889, 3.0)); }); })}; call(t_59886, undefined, t128841, uint32_t(1)); }), Value(false)}; invoke(t128839, NM(246), SITE(87745), t128840, uint32_t(5)); }); });
} }
return undefined;
}
// tent 40446
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value K_60080 = c[0]; Value a2_60081 = c[1]; Value x_60082 = c[2]; Value y_60083 = c[3]; Value m3_60084 = c[4]; Value t_60085 = c[5]; Value line8_60086 = c[6]; 
return ({ const Value t129190 = ({ const Value t129189[] = {K_60080, a2_60081, x_60082, y_60083, m3_60084, line8_60086}; call(G.pen2_1368, undefined, t129189, uint32_t(6)); }); ({ const Value t129191[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t129192[] = {({ const Value t129193 = get(a2_60081, NM(165), SITE(87948)); truthy(t129193) ? t129193 : TX(6905); })}; call(t_60085, undefined, t129192, uint32_t(1)); })}; invoke(t129190, NM(293), SITE(87949), t129191, uint32_t(2)); }); });
}
// constructor 42076
Value w9421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t130203 = Value(array()); set(self, NM(285), t130203, SITE(88827)); t130203; });
return self;
}
// cloudy 43332
Value w9443(const Call& c) { (void)c;     Value x_60490 = c[0]; Value w_60491 = c[1]; Value h4_60492 = c[2]; Value r_60493 = c[3]; Value cols2_60494 = c[4]; Value n3_60495 = c[5]; Value s2_60496 = c[6]; 
{ double i_60497 = 0.0;
for (; less(Value(i_60497), n3_60495, 0); (i_60497 = (i_60497 + 1.0))) {
{
double X_60498 = (num(call(r_60493, undefined, nullptr, uint32_t(0))) * num(w_60491)); double Y_60499 = (num(call(r_60493, undefined, nullptr, uint32_t(0))) * num(h4_60492)); double R4_60500 = (num(add(s2_60496, Value((num(call(r_60493, undefined, nullptr, uint32_t(0))) * num(s2_60496))))) * num(h4_60492)); Value g_60501 = ({ const Value t130346 = x_60490; ({ const Value t130347[] = {Value(X_60498), Value(Y_60499), Value(0.0), Value(X_60498), Value(Y_60499), Value(R4_60500)}; invoke(t130346, NM(42), SITE(88892), t130347, uint32_t(6)); }); }); Value c2_60502 = element(cols2_60494, ({ double t130348 = i_60497; Jmod(t130348, num(lengthOf(cols2_60494, SITE(88893)))); }));
(void)({ const Value t130349 = g_60501; ({ const Value t130350[] = {Value(0.0), add(c2_60502, TX(6933))}; invoke(t130349, NM(43), SITE(88894), t130350, uint32_t(2)); }); });
(void)({ const Value t130351 = g_60501; ({ const Value t130352[] = {Value(1.0), add(c2_60502, TX(2479))}; invoke(t130351, NM(43), SITE(88895), t130352, uint32_t(2)); }); });
(void)({ const Value t130353 = g_60501; set(x_60490, NM(25), t130353, SITE(88896)); t130353; });
(void)({ const Value t130354 = x_60490; ({ const Value t130355[] = {Value((X_60498 - R4_60500)), Value((Y_60499 - R4_60500)), Value((2.0 * R4_60500)), Value((2.0 * R4_60500))}; invoke(t130354, NM(44), SITE(88897), t130355, uint32_t(4)); }); });
}
} }
return undefined;
}
// bezierCurveTo 46556
Value w9493(const Call& c) { (void)c;   Box* ox_60722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60718 = c.fn->held_()[2]; const Value B13_60720 = c.fn->held_()[3]; const Value P15_60721 = c.fn->held_()[4];  Value a3_60743 = c[0]; Value b2_60744 = c[1]; Value c2_60745 = c[2]; Value d_60746 = c[3]; Value x_60747 = c[4]; Value y_60748 = c[5]; 
(void)({ Value t130825 = add(x_60747, ox_60722->v); f9490(t130825, add(y_60748, oy_60723->v), B13_60720, P15_60721); });
(void)({ const Value t130826 = p_60718; ({ const Value t130827[] = {add(a3_60743, ox_60722->v), add(b2_60744, oy_60723->v), add(c2_60745, ox_60722->v), add(d_60746, oy_60723->v), add(x_60747, ox_60722->v), add(y_60748, oy_60723->v)}; invoke(t130826, NM(228), SITE(89111), t130827, uint32_t(6)); }); });
return undefined;
}
// function 46758
Value w9515(const Call& c) { (void)c;     Value a2_60796 = c[0]; 
return element(a2_60796, 1.0);
}
// function 46789
Value w9534(const Call& c) { (void)c;     Value t_60833 = c[0]; 
return ({ const Value t131058 = ({ const Value t131056 = t_60833; ({ const Value t131057[] = {TX(1)}; invoke(t131056, NM(20), SITE(89273), t131057, uint32_t(1)); }); }); ({ const Value t131059[] = {global(NM(243), SITE(89274))}; invoke(t131058, NM(16), SITE(89275), t131059, uint32_t(1)); }); });
}
// function 48309
Value w9647(const Call& c) { (void)c;     Value i_60938 = c[0]; 
return Value(equal(get(i_60938, NM(56), SITE(89375)), TX(48)));
}
// function 48374
Value w9667(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60985 = c.fn->held_()[0];  Value X_61012 = c[0]; 
return Value(({ Value t131410 = ({ const Value t131407[] = {({ const Value t131408 = w_60985; ({ const Value t131409[] = {X_61012}; invoke(t131408, NM(141), SITE(89481), t131409, uint32_t(1)); }); })}; call(G.farOf_243, undefined, t131407, uint32_t(1)); }); (num(t131410) - G.OURS_233); }));
}
// free4 48421
Value w9678(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_61075 = c[0]; Value b_61076 = c[1]; 
Value p_61077 = ({ const Value t131546 = self; ({ const Value t131547[] = {a2_61075}; invoke(t131546, NM(116), SITE(89567), t131547, uint32_t(1)); }); }); Value q2_61078 = ({ const Value t131548 = self; ({ const Value t131549[] = {b_61076}; invoke(t131548, NM(116), SITE(89568), t131549, uint32_t(1)); }); });
return (({ Value t131550 = get(p_61077, NM(208), SITE(89569)); equal(t131550, get(q2_61078, NM(208), SITE(89570))); }) ? p_61077 : null);
}
// function 49307
Value w9790(const Call& c) { Globals& G = *now_; (void)c;   const double ca_61894 = num(c.fn->held_()[0]); const double sa_61895 = num(c.fn->held_()[1]); const Value s0_61896 = c.fn->held_()[2]; const Value s1_61897 = c.fn->held_()[3]; const Value ph_61890 = c.fn->held_()[4]; const Value torn_61898 = c.fn->held_()[5]; const Value p_61892 = c.fn->held_()[6]; const Value gap3_61899 = c.fn->held_()[7];  Value U2_61900 = c[0]; Value Z6_61901 = c[1]; Value lod_61902 = c[2]; 
double x_61903 = ({ double t132725 = (num(U2_61900) * ca_61894); (t132725 + (num(Z6_61901) * sa_61895)); }); double y_61904 = ({ double t132726 = ((-num(U2_61900)) * sa_61895); (t132726 + (num(Z6_61901) * ca_61894)); }); Value m3_61905 = ({ const Value t132727[] = {add(Value((x_61903 * 0.05)), s0_61896), ({ Value t132728 = add(Value((y_61904 * 0.05)), s1_61897); add(t132728, Value((num(ph_61890) * 0.005))); })}; call(G.fb_1562, undefined, t132727, uint32_t(2)); }); double w_61906 = (0.1 * num(m3_61905)); Value n3_61907 = ({ const Value t132729[] = {add(add(Value(((x_61903 * 0.125) * num(torn_61898))), s1_61897), Value(w_61906)), Value(((y_61904 * 0.135) + w_61906))}; call(G.fb_1562, undefined, t132729, uint32_t(2)); }); Value g_61908 = ({ const Value t132730[] = {({ Value t132731 = add(add(Value((x_61903 * 0.15)), s0_61896), Value((0.5 * w_61906))); add(t132731, Value((0.06 * num(n3_61907)))); }), ({ Value t132732 = add(Value((y_61904 * 0.17)), s1_61897); add(t132732, Value((0.06 * num(n3_61907)))); })}; call(G.wo_1563, undefined, t132730, uint32_t(2)); }); Value g2_61909 = ({ const Value t132733[] = {({ Value t132734 = add(Value((x_61903 * 0.36)), s1_61897); add(t132734, Value((0.05 * num(n3_61907)))); }), ({ Value t132735 = add(Value((y_61904 * 0.4)), s0_61896); add(t132735, Value((0.05 * num(n3_61907)))); })}; call(G.wo_1563, undefined, t132733, uint32_t(2)); }); Value f3_61910 = ({ const Value t132736[] = {Value(((x_61903 * 0.44) + (0.12 * num(n3_61907)))), add(Value((y_61904 * 0.52)), s0_61896)}; call(G.fb_1562, undefined, t132736, uint32_t(2)); }); Value e_61911 = ({ const Value t132737[] = {add(Value((x_61903 * 1.25)), s1_61897), Value((y_61904 * 1.5))}; call(G.fb_1562, undefined, t132737, uint32_t(2)); }); double d_61912 = ({ double t132746 = ({ double t132744 = ({ double t132738 = (truthy(get(p_61892, NM(595), SITE(89728))) ? 0.66 : 0.56); (t132738 + (1.15 * num(m3_61905))); }); (t132744 + ({ double t132743 = ({ double t132741 = ({ double t132739 = (0.66 * num(n3_61907)); (t132739 + (0.72 * (num(g_61908) - 0.52))); }); (t132741 + ({ double t132740 = (0.26 * num(lod_61902)); (t132740 * (num(g2_61909) - 0.5)); })); }); (t132743 * num(({ const Value t132742[] = {Value(0.45), Value(1.0), lod_61902}; call(G.mix3_225, undefined, t132742, uint32_t(3)); }))); })); }); (t132746 + ((({ double t132745 = (0.22 * num(f3_61910)); (t132745 + ((0.09 * num(e_61911)) * num(lod_61902))); }) * num(lod_61902)) * num(lod_61902))); });
Value k_61913 = Value(1.0);
if (truthy(get(p_61892, NM(595), SITE(89729)))) {
{
double t_61914 = (1.0 / num(Z6_61901));
(void)(k_61913 = ({ const Value t132747[] = {Value(({ double t132752 = ({ double t132750 = ({ double t132749 = (t_61914 - num(get(p_61892, NM(595), SITE(89730)))); (t132749 - (0.06 * num(({ const Value t132748[] = {Value((((num(U2_61900) * t_61914) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1562, undefined, t132748, uint32_t(2)); })))); }); (t132750 - (0.016 * num(n3_61907))); }); (t132752 - (({ double t132751 = (0.02 * num(f3_61910)); (t132751 + (0.012 * num(e_61911))); }) * num(lod_61902))); })), Value((-0.006)), Value(0.034)}; call(G.ease_227, undefined, t132747, uint32_t(3)); }));
}
}
(void)(G.A_1564 = Value(({ Value t132757 = ({ const Value t132753[] = {Value(({ Value t132756 = ({ const Value t132754[] = {Value(d_61912), Value((num(gap3_61899) - 0.16)), add(gap3_61899, Value(0.34))}; call(G.ease_227, undefined, t132754, uint32_t(3)); }); (num(t132756) * (0.6 + (0.4 * num(({ const Value t132755[] = {Value(d_61912), Value(0.15), Value(0.62)}; call(G.ease_227, undefined, t132755, uint32_t(3)); }))))); }))}; call(G.clamp4_224, undefined, t132753, uint32_t(1)); }); (num(t132757) * num(k_61913)); })));
(void)(G.H2_1565 = Value(((0.16 * d_61912) * num(lod_61902))));
(void)(G.O_1566 = ({ const Value t132758[] = {({ Value t132760 = ({ const Value t132759[] = {Value(d_61912), Value(0.1), Value(0.92)}; call(G.ease_227, undefined, t132759, uint32_t(3)); }); add(t132760, Value(((0.1 * num(f3_61910)) * num(lod_61902)))); })}; call(G.clamp4_224, undefined, t132758, uint32_t(1)); }));
return undefined;
}
// fly 51323
Value w9898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62459 = c[0]; Value e_62460 = c[1]; 
Value R4_62461 = ({ Value t134461 = G.RATES2_1660; element(t134461, get(e_62460, NM(158), SITE(91328))); }); const Value t134462 = K_62459; needObject(t134462); Value c2_62462 = get(t134462, NM(154), SITE(91329)); double m3_62463 = ({ Value t134464 = get(K_62459, NM(196), SITE(91330)); (num(t134464) / num(({ Value t134463 = get(e_62460, NM(133), SITE(91331)); add(t134463, get(K_62459, NM(300), SITE(91332))); }))); }); Value t_62464 = get(e_62460, NM(147), SITE(91333)); Value x_62465 = ({ const Value t134465 = K_62459; ({ const Value t134466[] = {get(e_62460, NM(108), SITE(91334)), get(e_62460, NM(133), SITE(91335))}; invoke(t134465, NM(311), SITE(91336), t134466, uint32_t(2)); }); }); double hop2_62466 = (truthy(get(R4_62461, NM(846), SITE(91342))) ? ({ double t134468 = std::fabs(std::sin(num(({ double t134467 = (num(t_62464) * 2.6); add(Value(t134467), get(e_62460, NM(49), SITE(91337))); })))); (t134468 * num(get(R4_62461, NM(846), SITE(91338)))); }) : ({ double t134472 = ({ Value t134470 = get(e_62460, NM(197), SITE(91339)); (num(t134470) * (0.8 + (0.35 * num(({ const Value t134469[] = {get(e_62460, NM(49), SITE(91340)), Value(5.0), Value((num(t_62464) * 0.5))}; call(G.noise_229, undefined, t134469, uint32_t(3)); }))))); }); (t134472 + (0.5 * std::sin(num(({ double t134471 = (num(t_62464) * 1.4); add(Value(t134471), get(e_62460, NM(49), SITE(91341))); }))))); }));
if ((less(x_62465, Value((num(get(get(K_62459, NM(107), SITE(91343)), NM(7), SITE(91344))) - (6.0 * m3_62463))), 0) || less(x_62465, add(get(K_62459, NM(315), SITE(91345)), Value((6.0 * m3_62463))), 1))) {
return undefined;
}
Value y_62467 = ({ const Value t134473 = K_62459; ({ const Value t134474[] = {add(({ const Value t134475 = self; ({ const Value t134476[] = {K_62459, get(e_62460, NM(108), SITE(91346)), get(e_62460, NM(133), SITE(91347))}; invoke(t134475, NM(381), SITE(91348), t134476, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_62466))), get(e_62460, NM(133), SITE(91349))}; invoke(t134473, NM(312), SITE(91350), t134474, uint32_t(2)); }); }); Value P15_62468 = Value(function(w9899, "P15", 1, {K_62459, e_62460, self}, 2)); Value ink_62469 = get(K_62459, NM(254), SITE(91351));
if (equal(get(e_62460, NM(158), SITE(91352)), TX(588))) {
{
(void)({ const Value t134478 = ({ const Value t134477[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P15_62468, undefined, t134477, uint32_t(1)); }); set(c2_62462, NM(173), t134478, SITE(91353)); t134478; });
(void)({ const double t134479 = 1.5; set(c2_62462, NM(177), Value(t134479), SITE(91354)); t134479; });
(void)({ const Value t134480 = c2_62462; invoke(t134480, NM(174), SITE(91355), nullptr, uint32_t(0)); });
(void)({ const Value t134481 = K_62459; ({ const Value t134482[] = {c2_62462, x_62465, y_62467, Value(Jmax(4.0, (0.7 * m3_62463))), Value((num(t_62464) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_62464) * 3.0)))), Value(1.0)}; invoke(t134481, NM(1509), SITE(91356), t134482, uint32_t(8)); }); });
(void)({ const Value t134483 = c2_62462; invoke(t134483, NM(178), SITE(91357), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_62460, NM(158), SITE(91358)), TX(492))) {
{
(void)({ const Value t134484 = c2_62462; invoke(t134484, NM(31), SITE(91359), nullptr, uint32_t(0)); });
(void)({ const Value t134485 = c2_62462; ({ const Value t134486[] = {x_62465, y_62467}; invoke(t134485, NM(195), SITE(91360), t134486, uint32_t(2)); }); });
(void)({ const Value t134487 = c2_62462; ({ const Value t134488[] = {Value(({ double t134490 = (0.22 * std::sin(num(({ double t134489 = (num(t_62464) * 0.7); add(Value(t134489), get(e_62460, NM(49), SITE(91361))); })))); (t134490 + (0.1 * std::sin((num(t_62464) * 1.9)))); }))}; invoke(t134487, NM(583), SITE(91362), t134488, uint32_t(1)); }); });
(void)({ const Value t134491 = K_62459; ({ const Value t134492[] = {c2_62462, TX(492), Value(0.0), Value((1.0 * m3_62463)), Value(m3_62463), made(SHAPE(1604), {Value((-num(get(e_62460, NM(674), SITE(91363))))), Value((std::sin((num(t_62464) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_62464) * 7.5))))), ({ const Value t134493[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P15_62468, undefined, t134493, uint32_t(1)); }), ({ const Value t134494[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_62468, undefined, t134494, uint32_t(1)); }), ({ const Value t134495[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P15_62468, undefined, t134495, uint32_t(1)); }), ({ const Value t134496[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P15_62468, undefined, t134496, uint32_t(1)); }), ({ const Value t134497[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P15_62468, undefined, t134497, uint32_t(1)); }), ink_62469, Value((num(t_62464) * 1.6)), Value(0.8)})}; invoke(t134491, NM(1510), SITE(91364), t134492, uint32_t(6)); }); });
(void)({ const Value t134498 = c2_62462; invoke(t134498, NM(38), SITE(91365), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t134499 = c2_62462; invoke(t134499, NM(31), SITE(91366), nullptr, uint32_t(0)); });
(void)({ const Value t134500 = c2_62462; ({ const Value t134501[] = {x_62465, y_62467}; invoke(t134500, NM(195), SITE(91367), t134501, uint32_t(2)); }); });
{
Value b_62471 = ({ const Value t134503 = ({ Value t134502 = G.BIG3_1661; element(t134502, get(e_62460, NM(158), SITE(91368))); }); truthy(t134503) ? t134503 : Value(1.0); }); double M7_62472 = (m3_62463 * num(b_62471));
(void)({ const Value t134504 = c2_62462; ({ const Value t134505[] = {Value(M7_62472), Value((-M7_62472))}; invoke(t134504, NM(170), SITE(91369), t134505, uint32_t(2)); }); });
(void)({ const double t134506 = (Jmin(1.0, (M7_62472 / 22.0)) / M7_62472); set(c2_62462, NM(177), Value(t134506), SITE(91370)); t134506; });
}
(void)({ const Value t134508 = ({ const Value t134507 = TX(86); set(c2_62462, NM(172), t134507, SITE(91371)); t134507; }); set(c2_62462, NM(171), t134508, SITE(91372)); t134508; });
(void)({ const Value t134509 = ink_62469; set(c2_62462, NM(173), t134509, SITE(91373)); t134509; });
(void)({ const Value t134510 = self; const Value t134511 = element(t134510, get(e_62460, NM(158), SITE(91374))); ({ const Value t134512[] = {K_62459, e_62460, c2_62462, P15_62468, t_62464, Value(m3_62463)}; call(t134511, t134510, t134512, uint32_t(6)); }); });
(void)({ const Value t134513 = c2_62462; invoke(t134513, NM(38), SITE(91375), nullptr, uint32_t(0)); });
if (truthy(({ const Value t134514 = get(R4_62461, NM(2773), SITE(91376)); !truthy(t134514) ? t134514 : Value(less(get(e_62460, NM(133), SITE(91377)), Value(37.0), 1)); }))) {
(void)({ const Value t134515 = K_62459; ({ const Value t134516[] = {Value(({ Value t134519 = get(e_62460, NM(108), SITE(91378)); (num(t134519) - ({ double t134518 = Jsign(num(({ const Value t134517 = get(e_62460, NM(2980), SITE(91379)); truthy(t134517) ? t134517 : Value(1.0); }))); (t134518 * (2.2 + (0.7 * std::sin((num(t_62464) * 0.8))))); })); })), get(e_62460, NM(133), SITE(91380)), ({ Obj* t134520 = object(5); copyInto(t134520, ({ const Value t134521 = K_62459; ({ const Value t134522[] = {get(e_62460, NM(49), SITE(91381))}; invoke(t134521, NM(368), SITE(91382), t134522, uint32_t(1)); }); })); t134520->put(NM(136), Value((num(t_62464) * 9.5))); t134520->put(NM(351), Value(true)); t134520->put(NM(139), Value(Jsign(num(({ const Value t134523 = get(e_62460, NM(2980), SITE(91383)); truthy(t134523) ? t134523 : Value(1.0); }))))); t134520->put(NM(213), Value(true)); Value{t134520}; })}; invoke(t134515, NM(151), SITE(91384), t134516, uint32_t(3)); }); });
}
return undefined;
}
// umbrella 51356
Value w9900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62473 = c[0]; Value e_62474 = c[1]; Value c2_62475 = c[2]; Value P15_62476 = c[3]; Value t_62477 = c[4]; 
Value g_62478 = ({ const Value t134526[] = {({ Value t134527 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t134527, double(i32((num(get(e_62474, NM(1018), SITE(91387))) * 4.0)) | i32(0.0))); })}; call(P15_62476, undefined, t134526, uint32_t(1)); });
(void)({ const Value t134528 = c2_62475; ({ const Value t134529[] = {Value(({ double t134530 = ((num(t_62477) * num(get(e_62474, NM(559), SITE(91388)))) * 0.7); (t134530 + (0.6 * std::sin((num(t_62477) * 3.0)))); }))}; invoke(t134528, NM(583), SITE(91389), t134529, uint32_t(1)); }); });
(void)({ const Value t134531 = self; ({ const Value t134532[] = {c2_62475, g_62478, Value(0.0)}; invoke(t134531, NM(483), SITE(91390), t134532, uint32_t(3)); }); });
return undefined;
}
// function 51812
Value w9933(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62587 = c.fn->held_()[0]; const double side7_62605 = num(c.fn->held_()[1]); const Value st4_62595 = c.fn->held_()[2]; const Value time_62590 = c.fn->held_()[3]; const Value P15_62592 = c.fn->held_()[4]; const Value snow2_62603 = c.fn->held_()[5];   
(void)({ const Value t135201 = c2_62587; ({ const Value t135202[] = {Value(({ double t135204 = ((side7_62605 * 0.35) * num(({ const Value t135203[] = {st4_62595, Value(0.42), Value(0.55)}; call(G.ease_227, undefined, t135203, uint32_t(3)); }))); (t135204 * std::fabs(std::sin((num(time_62590) * 2.2)))); }))}; invoke(t135201, NM(583), SITE(91824), t135202, uint32_t(1)); }); });
(void)({ const Value t135205 = c2_62587; invoke(t135205, NM(174), SITE(91825), nullptr, uint32_t(0)); });
for (Walk t135206(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t135206.next();) { Value X_62629 = t135206.now();
{
(void)({ const Value t135207 = c2_62587; ({ const Value t135208[] = {X_62629, Value(0.0)}; invoke(t135207, NM(181), SITE(91826), t135208, uint32_t(2)); }); });
(void)({ const Value t135209 = c2_62587; ({ const Value t135210[] = {Value((num(X_62629) * 0.95)), Value(0.82)}; invoke(t135209, NM(180), SITE(91827), t135210, uint32_t(2)); }); });
}
}
(void)({ const Value t135211 = c2_62587; invoke(t135211, NM(178), SITE(91828), nullptr, uint32_t(0)); });
(void)({ const Value t135213 = ({ const Value t135212[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_62592, undefined, t135212, uint32_t(1)); }); set(c2_62587, NM(25), t135213, SITE(91829)); t135213; });
(void)({ const Value t135214 = c2_62587; invoke(t135214, NM(174), SITE(91830), nullptr, uint32_t(0)); });
(void)({ const Value t135215 = c2_62587; ({ const Value t135216[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1659)}; invoke(t135215, NM(175), SITE(91831), t135216, uint32_t(7)); }); });
(void)({ const Value t135217 = c2_62587; invoke(t135217, NM(176), SITE(91832), nullptr, uint32_t(0)); });
(void)({ const Value t135218 = snow2_62603; set(c2_62587, NM(25), t135218, SITE(91833)); t135218; });
(void)({ const Value t135219 = c2_62587; invoke(t135219, NM(176), SITE(91834), nullptr, uint32_t(0)); });
(void)({ const Value t135220 = c2_62587; invoke(t135220, NM(178), SITE(91835), nullptr, uint32_t(0)); });
return undefined;
}
// field 53154
Value w10034(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// pizza 53691
Value w10093(const Call& c) { (void)c;     Value p_63961 = c[0]; Value t137913 = c[1]; if (t137913.undef()) t137913 = Value(object()); Value s2_63962 = t137913; 
(void)({ const Value t137914 = p_63961; ({ const Value t137915[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(7116)}; invoke(t137914, NM(152), SITE(93985), t137915, uint32_t(5)); }); });
if (truthy(get(s2_63962, NM(388), SITE(93986)))) {
{
(void)({ const Value t137916 = p_63961; ({ const Value t137917[] = {Value(0.33), Value(0.036), Value(function(w10094, "", 1, {}, 2)), Value(1.92)}; invoke(t137916, NM(447), SITE(93987), t137917, uint32_t(4)); }); });
Value n3_63963 = ({ const Value t137918 = get(s2_63962, NM(12), SITE(93988)); !t137918.none() ? t137918 : Value(3.0); });
{ double i_63965 = 0.0;
for (; less(Value(i_63965), n3_63963, 0); (i_63965 = (i_63965 + 1.0))) {
{
(void)({ const Value t137920 = p_63961; ({ const Value t137921[] = {listed({listed({Value((0.03 + (i_63965 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_63965 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_63965 * 0.09))), Value(0.055)})}), TX(7117)}; invoke(t137920, NM(236), SITE(93989), t137921, uint32_t(2)); }); });
(void)({ const Value t137922 = p_63961; ({ const Value t137923[] = {Value((0.075 + (i_63965 * 0.09))), Value(0.046), Value(0.007), TX(7118), Value(0.0)}; invoke(t137922, NM(137), SITE(93990), t137923, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t137924 = p_63961; ({ const Value t137925[] = {TX(7119), Value(0.165), Value(0.008), Value(0.026), TX(3727)}; invoke(t137924, NM(147), SITE(93991), t137925, uint32_t(5)); }); });
}
return undefined;
}
// bolts 53973
Value w10143(const Call& c) { (void)c;     Value p_64101 = c[0]; Value l_64102 = c[1]; Value r_64103 = c[2]; 
return ({ const Value t138363 = l_64102; ({ const Value t138364[] = {Value(function(w10144, "", 2, {p_64101, r_64103}, 2))}; invoke(t138363, NM(21), SITE(94237), t138364, uint32_t(1)); }); });
}
// function 53973
Value w10144(const Call& c) { (void)c;   const Value p_64101 = c.fn->held_()[0]; const Value r_64103 = c.fn->held_()[1];  const Value t138365 = listOf(c[0]); Value x_64104 = element(t138365, 0.0); Value y_64105 = element(t138365, 1.0); Value n3_64106 = c[1]; 
return ({ const Value t138366 = p_64101; ({ const Value t138367[] = {x_64104, y_64105, Value(function(w10145, "", 1, {n3_64106, r_64103}, 2))}; invoke(t138366, NM(447), SITE(94238), t138367, uint32_t(3)); }); });
}
// constructor 56561
Value w10284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_64702 = c[0]; 
(void)({ const Value t139547 = w_64702; set(self, NM(4), t139547, SITE(95001)); t139547; });
(void)({ const Value t139549 = ({ const Value t139548[] = {w_64702}; construct(G.Waters_477, t139548, uint32_t(1)); }); set(self, NM(349), t139549, SITE(95002)); t139549; });
(void)({ const Value t139550 = Value(array()); set(self, NM(344), t139550, SITE(95003)); t139550; });
(void)({ const Value t139551 = construct(global(NM(412), SITE(95004)), nullptr, uint32_t(0)); set(self, NM(3021), t139551, SITE(95005)); t139551; });
(void)({ const Value t139552 = get(get(w_64702, NM(78), SITE(95006)), NM(408), SITE(95007)); set(self, NM(389), t139552, SITE(95008)); t139552; });
(void)({ const Value t139555 = ({ const Value t139553 = G.Z3_1884; ({ const Value t139554[] = {Value(function(w10285, "", 0, {}, 2))}; invoke(t139553, NM(16), SITE(95009), t139554, uint32_t(1)); }); }); set(self, NM(641), t139555, SITE(95010)); t139555; });
(void)({ const double t139556 = 0.0; set(self, NM(196), Value(t139556), SITE(95011)); t139556; });
return self;
}
// seen2 56824
bool f10310(Value q2_64926, Value tall3_64927, Value tan_64922) { 
double top3_64928 = (-9.0);
{ double p_64929 = 50.0;
for (; ({ double t140057 = p_64929; (t140057 < (num(q2_64926) - 1.0)); }); (void)(p_64929 = (p_64929 * 1.05))) {
(void)(top3_64928 = ({ double t140059 = top3_64928; Jmax(t140059, num(({ const Value t140058[] = {Value(p_64929)}; call(tan_64922, undefined, t140058, uint32_t(1)); }))); }));
} }
return ({ Value t140062 = ({ const Value t140060[] = {q2_64926}; call(tan_64922, undefined, t140060, uint32_t(1)); }); less(t140062, Value(({ double t140061 = top3_64928; (t140061 - ((0.06 * num(tall3_64927)) / num(q2_64926))); })), 3); });
}
// function 57072
Value w10341(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65115 = c[0]; 
return ({ const Value t140330[] = {s2_65115, Value(0.5)}; call(G.branches_1915, undefined, t140330, uint32_t(2)); });
}
// function 57079
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65124 = c[0]; 
return ({ const Value t140339[] = {add(s2_65124, Value(20.0))}; call(G.firBig_1904, undefined, t140339, uint32_t(1)); });
}
// snowy2 63407
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value e_66226 = c[0]; 
return ({ const bool t143138 = less(get(e_66226, NM(347), SITE(97173)), Value(0.5), 1); !t143138 ? Value(t143138) : ({ const Value t143137[] = {e_66226}; call(G.day2_2030, undefined, t143137, uint32_t(1)); }); });
}
// between2 63412
Value w10537(const Call& c) { (void)c;     Value a2_66231 = c[0]; Value b_66232 = c[1]; Value u_66233 = c[2]; 
return ({ const Value t143145 = a2_66231; ({ const Value t143146[] = {Value(function(w10538, "", 2, {b_66232, u_66233}, 2))}; invoke(t143145, NM(16), SITE(97182), t143146, uint32_t(1)); }); });
}
// function 63659
Value w10556(const Call& c) { (void)c;     Value e_66268 = c[0]; 
return Value(less(get(e_66268, NM(347), SITE(97223)), Value(0.5), 1));
}
// drivein 65578
Value w10718(const Call& c) { Globals& G = *now_; (void)c;     Value K_67092 = c[0]; Value i_67093 = c[1]; Value T5_67094 = c[2]; 
const Value t145213 = T5_67094; needObject(t145213); Value r_67095 = get(t145213, NM(152), SITE(98388)); const Value t145214 = K_67092; needObject(t145214); Value c2_67096 = get(t145214, NM(154), SITE(98389)); Value css12_67097 = get(t145214, NM(248), SITE(98390)); Value L3_67098 = get(t145214, NM(186), SITE(98391)); Value time_67099 = get(t145214, NM(148), SITE(98392)); Value P15_67100 = ({ const Value t145215[] = {K_67092, get(T5_67094, NM(108), SITE(98393)), add(get(T5_67094, NM(8), SITE(98394)), Value(1.0)), get(T5_67094, NM(250), SITE(98395)), get(T5_67094, NM(48), SITE(98396))}; call(G.pen4_2081, undefined, t145215, uint32_t(5)); }); double W9_67101 = 24.0; double H6_67102 = 11.0; double b_67103 = 5.0; double on13_67104 = ({ Value t145217 = ({ const Value t145216[] = {get(L3_67098, NM(218), SITE(98397)), Value(0.5), Value(0.8)}; call(G.ease_227, undefined, t145216, uint32_t(3)); }); (num(t145217) * (less(get(get(K_67092, NM(145), SITE(98398)), NM(128), SITE(98399)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t145218 = 0.9; set(c2_67096, NM(177), Value(t145218), SITE(98400)); t145218; });
(void)({ const Value t145219 = P15_67100; ({ const Value t145220[] = {({ const Value t145223 = ({ const Value t145221 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t145222[] = {Value(function(w10719, "", 1, {Value(b_67103)}, 2))}; invoke(t145221, NM(16), SITE(98401), t145222, uint32_t(1)); }); }); ({ const Value t145224[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_67103)})}), listed({listed({Value(5.0), Value(b_67103)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t145223, NM(402), SITE(98402), t145224, uint32_t(1)); }); }), get(T5_67094, NM(48), SITE(98403)), Value(1.0)}; invoke(t145219, NM(261), SITE(98404), t145220, uint32_t(3)); }); });
(void)({ const Value t145225 = P15_67100; ({ const Value t145226[] = {Value(((-W9_67101) / 2.0)), Value(b_67103), Value(W9_67101), Value(H6_67102), (truthy(on13_67104) ? ({ const Value t145227[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_67097, undefined, t145227, uint32_t(1)); }) : ({ const Value t145228 = T5_67094; ({ const Value t145229[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t145228, NM(255), SITE(98405), t145229, uint32_t(1)); }); }))}; invoke(t145225, NM(107), SITE(98406), t145226, uint32_t(5)); }); });
if ((on13_67104 > 0.05)) {
{
(void)({ const Value t145230 = c2_67096; invoke(t145230, NM(31), SITE(98407), nullptr, uint32_t(0)); });
(void)({ const Value t145231 = c2_67096; invoke(t145231, NM(174), SITE(98408), nullptr, uint32_t(0)); });
(void)({ const Value t145232 = c2_67096; ({ const Value t145233[] = {add(({ const Value t145234 = P15_67100; ({ const Value t145235[] = {Value(((-W9_67101) / 2.0))}; invoke(t145234, NM(108), SITE(98409), t145235, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t145236 = P15_67100; ({ const Value t145237[] = {Value((b_67103 + H6_67102))}; invoke(t145236, NM(256), SITE(98410), t145237, uint32_t(1)); }); }), Value(1.0)), Value(((W9_67101 * num(get(T5_67094, NM(250), SITE(98411)))) - 2.0)), Value(((H6_67102 * num(get(T5_67094, NM(250), SITE(98412)))) - 2.0))}; invoke(t145232, NM(229), SITE(98413), t145233, uint32_t(4)); }); });
(void)({ const Value t145238 = c2_67096; invoke(t145238, NM(305), SITE(98414), nullptr, uint32_t(0)); });
Value n3_67106 = ({ double t145239 = std::floor((num(time_67099) / 7.0)); add(Value(t145239), get(i_67093, NM(131), SITE(98415))); }); double k_67107 = Jmod(num(n3_67106), 4.0); double u_67108 = Jmod((num(time_67099) / 7.0), 1.0); Value g_67109 = ({ const Value t145240 = c2_67096; ({ const Value t145241[] = {Value(0.0), ({ const Value t145242 = P15_67100; ({ const Value t145243[] = {Value((b_67103 + H6_67102))}; invoke(t145242, NM(256), SITE(98416), t145243, uint32_t(1)); }); }), Value(0.0), ({ const Value t145244 = P15_67100; ({ const Value t145245[] = {Value(b_67103)}; invoke(t145244, NM(256), SITE(98417), t145245, uint32_t(1)); }); })}; invoke(t145240, NM(280), SITE(98418), t145241, uint32_t(4)); }); }); Value col_67110 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_67107);
(void)({ const Value t145246 = g_67109; ({ const Value t145247[] = {Value(0.0), ({ const Value t145248[] = {element(col_67110, 0.0), Value(on13_67104)}; call(css12_67097, undefined, t145248, uint32_t(2)); })}; invoke(t145246, NM(43), SITE(98419), t145247, uint32_t(2)); }); });
(void)({ const Value t145249 = g_67109; ({ const Value t145250[] = {Value(1.0), ({ const Value t145251[] = {element(col_67110, 1.0), Value(on13_67104)}; call(css12_67097, undefined, t145251, uint32_t(2)); })}; invoke(t145249, NM(43), SITE(98420), t145250, uint32_t(2)); }); });
(void)({ const Value t145252 = g_67109; set(c2_67096, NM(25), t145252, SITE(98421)); t145252; });
(void)({ const Value t145253 = c2_67096; ({ const Value t145254[] = {({ const Value t145255 = P15_67100; ({ const Value t145256[] = {Value((-12.0))}; invoke(t145255, NM(108), SITE(98422), t145256, uint32_t(1)); }); }), ({ const Value t145257 = P15_67100; ({ const Value t145258[] = {Value((b_67103 + H6_67102))}; invoke(t145257, NM(256), SITE(98423), t145258, uint32_t(1)); }); }), Value((W9_67101 * num(get(T5_67094, NM(250), SITE(98424))))), Value((H6_67102 * num(get(T5_67094, NM(250), SITE(98425)))))}; invoke(t145253, NM(44), SITE(98426), t145254, uint32_t(4)); }); });
Value B13_67111 = ({ const Value t145259[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_67097, undefined, t145259, uint32_t(2)); });
if ((k_67107 == 0.0)) {
{
(void)({ const Value t145260 = P15_67100; ({ const Value t145261[] = {listed({listed({Value((-12.0)), Value(b_67103)}), listed({Value((-12.0)), Value((b_67103 + 3.0))}), listed({Value((-6.0)), Value((b_67103 + 5.5))}), listed({Value((-3.0)), Value((b_67103 + 3.0))}), listed({Value(2.0), Value((b_67103 + 6.4))}), listed({Value(6.0), Value((b_67103 + 3.0))}), listed({Value(12.0), Value((b_67103 + 4.4))}), listed({Value(12.0), Value(b_67103)})}), B13_67111, Value(false)}; invoke(t145260, NM(260), SITE(98427), t145261, uint32_t(3)); }); });
(void)({ const Value t145262 = P15_67100; ({ const Value t145263[] = {Value(4.0), Value((b_67103 + 8.0)), Value(1.2), ({ const Value t145264[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_67104)}; call(css12_67097, undefined, t145264, uint32_t(2)); })}; invoke(t145262, NM(246), SITE(98428), t145263, uint32_t(4)); }); });
}
} else {
if ((k_67107 == 1.0)) {
{
(void)({ const Value t145265 = P15_67100; ({ const Value t145266[] = {Value(((-3.4) + u_67108)), Value((b_67103 + 6.0)), Value(1.7), B13_67111}; invoke(t145265, NM(246), SITE(98429), t145266, uint32_t(4)); }); });
(void)({ const Value t145267 = P15_67100; ({ const Value t145268[] = {Value((2.6 - u_67108)), Value((b_67103 + 5.6)), Value(1.6), B13_67111}; invoke(t145267, NM(246), SITE(98430), t145268, uint32_t(4)); }); });
(void)({ const Value t145269 = P15_67100; ({ const Value t145270[] = {listed({listed({Value(((-6.0) + u_67108)), Value(b_67103)}), listed({Value(((-5.0) + u_67108)), Value((b_67103 + 4.4))}), listed({Value(((-1.6) + u_67108)), Value((b_67103 + 4.4))}), listed({Value(((-1.0) + u_67108)), Value(b_67103)})}), B13_67111, Value(false)}; invoke(t145269, NM(260), SITE(98431), t145270, uint32_t(3)); }); });
(void)({ const Value t145271 = P15_67100; ({ const Value t145272[] = {listed({listed({Value((0.6 - u_67108)), Value(b_67103)}), listed({Value((1.2 - u_67108)), Value((b_67103 + 4.0))}), listed({Value((4.4 - u_67108)), Value((b_67103 + 4.0))}), listed({Value((5.4 - u_67108)), Value(b_67103)})}), B13_67111, Value(false)}; invoke(t145271, NM(260), SITE(98432), t145272, uint32_t(3)); }); });
}
} else {
if ((k_67107 == 2.0)) {
{
(void)({ const Value t145273 = B13_67111; set(c2_67096, NM(25), t145273, SITE(98433)); t145273; });
(void)({ const Value t145274 = c2_67096; ({ const Value t145275[] = {({ const Value t145276 = P15_67100; ({ const Value t145277[] = {Value((-12.0))}; invoke(t145276, NM(108), SITE(98434), t145277, uint32_t(1)); }); }), ({ const Value t145278 = P15_67100; ({ const Value t145279[] = {Value((b_67103 + 2.0))}; invoke(t145278, NM(256), SITE(98435), t145279, uint32_t(1)); }); }), Value((W9_67101 * num(get(T5_67094, NM(250), SITE(98436))))), Value((2.0 * num(get(T5_67094, NM(250), SITE(98437)))))}; invoke(t145274, NM(44), SITE(98438), t145275, uint32_t(4)); }); });
(void)({ Value t145284 = ({ const Value t145280 = P15_67100; ({ const Value t145281[] = {Value(((-9.0) + (17.0 * u_67108)))}; invoke(t145280, NM(108), SITE(98439), t145281, uint32_t(1)); }); }); Value t145285 = ({ const Value t145282 = P15_67100; ({ const Value t145283[] = {Value((b_67103 + 1.8))}; invoke(t145282, NM(256), SITE(98440), t145283, uint32_t(1)); }); }); double t145286 = (2.2 * num(get(T5_67094, NM(250), SITE(98441)))); f761(c2_67096, TX(1033), t145284, t145285, Value(t145286), made(SHAPE(1671), {Value(1.0), Value((num(time_67099) * 9.0)), B13_67111, B13_67111})); });
(void)({ const Value t145287 = P15_67100; ({ const Value t145288[] = {Value(((-8.9) + (17.0 * u_67108))), Value((b_67103 + 7.4)), Value(0.6), B13_67111}; invoke(t145287, NM(246), SITE(98442), t145288, uint32_t(4)); }); });
(void)({ const Value t145289 = P15_67100; ({ const Value t145290[] = {listed({listed({Value(((-9.5) + (17.0 * u_67108))), Value((b_67103 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_67108))), Value((b_67103 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_67108))), Value((b_67103 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_67108))), Value((b_67103 + 5.0))})}), B13_67111, Value(false)}; invoke(t145289, NM(260), SITE(98443), t145290, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t145291 = P15_67100; ({ const Value t145292[] = {listed({listed({Value(((-3.0) + (2.0 * u_67108))), Value((b_67103 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_67108))), Value((b_67103 + 8.4))}), listed({Value((1.0 + (2.0 * u_67108))), Value((b_67103 + 8.4))}), listed({Value((3.0 + (2.0 * u_67108))), Value((b_67103 + 7.0))}), listed({Value((1.0 + (2.0 * u_67108))), Value((b_67103 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_67108))), Value((b_67103 + 6.4))})}), B13_67111, Value(false)}; invoke(t145291, NM(260), SITE(98444), t145292, uint32_t(3)); }); });
(void)({ const Value t145293 = P15_67100; ({ const Value t145294[] = {listed({listed({Value(((-1.0) + (2.0 * u_67108))), Value((b_67103 + 6.4))}), listed({Value((1.0 + (2.0 * u_67108))), Value((b_67103 + 6.4))}), listed({Value((3.0 + (2.0 * u_67108))), Value(b_67103)}), listed({Value(((-3.0) + (2.0 * u_67108))), Value(b_67103)})}), ({ const Value t145295[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_67097, undefined, t145295, uint32_t(2)); }), Value(false)}; invoke(t145293, NM(260), SITE(98445), t145294, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t145296 = c2_67096; invoke(t145296, NM(38), SITE(98446), nullptr, uint32_t(0)); });
(void)({ const Value t145297[] = {K_67092, get(T5_67094, NM(108), SITE(98447)), ({ const Value t145298 = P15_67100; ({ const Value t145299[] = {Value(b_67103)}; invoke(t145298, NM(256), SITE(98448), t145299, uint32_t(1)); }); }), Value((26.0 * num(get(T5_67094, NM(250), SITE(98449))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_67104) * (0.8 + (0.2 * num(({ const Value t145300[] = {Value(4.0), Value(1.0), Value((num(time_67099) * 5.0))}; call(G.noise_229, undefined, t145300, uint32_t(3)); }))))))}; call(G.glow2_2082, undefined, t145297, uint32_t(6)); });
}
}
if ((on13_67104 > 0.3)) {
{
{ double e_67112 = 0.0;
for (; (e_67112 < 7.0); (e_67112 = (e_67112 + 1.0))) {
if (less(({ const Value t145302[] = {Value((20.0 + e_67112))}; call(r_67095, undefined, t145302, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_67113 = ({ double t145303 = (num(get(i_67093, NM(77), SITE(98450))) - 22.0); (t145303 + (e_67112 * 7.0)); });
(void)({ const Value t145304 = K_67092; ({ const Value t145305[] = {made(SHAPE(1309), {({ Value t145307 = listed({TX(2006), TX(1338), TX(2098), TX(2100), TX(6621)}); element(t145307, double(i32((num(({ const Value t145306[] = {Value((30.0 + e_67112))}; call(r_67095, undefined, t145306, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_67113), Value(((e_67112 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t145309 = listed({TX(2010), TX(2007), TX(405), TX(7493)}); element(t145309, double(i32((num(({ const Value t145308[] = {Value((40.0 + e_67112))}; call(r_67095, undefined, t145308, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_67093, NM(133), SITE(98451))) - 9.0)), Value(function(w10720, "", 1, {K_67092, i_67093}, 2))}; invoke(t145304, NM(1501), SITE(98452), t145305, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t145310 = P15_67100; ({ const Value t145311[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t145312 = T5_67094; ({ const Value t145313[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t145312, NM(255), SITE(98453), t145313, uint32_t(1)); }); })}; invoke(t145310, NM(107), SITE(98454), t145311, uint32_t(5)); }); });
(void)({ const Value t145314 = P15_67100; ({ const Value t145315[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t145316 = T5_67094; ({ const Value t145317[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t145316, NM(255), SITE(98455), t145317, uint32_t(1)); }); })}; invoke(t145314, NM(107), SITE(98456), t145315, uint32_t(5)); }); });
(void)({ const Value t145318[] = {K_67092, P15_67100, TX(7503), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2078, NM(924), SITE(98457)), ({ const Value t145319[] = {K_67092, get(i_67093, NM(131), SITE(98458))}; call(G.flick_2085, undefined, t145319, uint32_t(2)); })}; call(G.neonText_2084, undefined, t145318, uint32_t(8)); });
return undefined;
}
// freight 65744
Value w10735(const Call& c) { Globals& G = *now_; (void)c;     Value K_67185 = c[0]; Value i_67186 = c[1]; Value T5_67187 = c[2]; 
const Value t145638 = K_67185; needObject(t145638); Value c2_67188 = get(t145638, NM(154), SITE(98677)); Value css12_67189 = get(t145638, NM(248), SITE(98678)); Value L3_67190 = get(t145638, NM(186), SITE(98679)); const Value t145639 = T5_67187; needObject(t145639); Value r_67191 = get(t145639, NM(152), SITE(98680)); const Value t145640 = f65(i_67186, get(K_67185, NM(148), SITE(98681))); needObject(t145640); Value X02_67192 = get(t145640, NM(7), SITE(98682)); Value dir_67193 = get(t145640, NM(139), SITE(98683)); Value n3_67194 = get(t145640, NM(140), SITE(98684)); Value span7_67195 = get(t145640, NM(183), SITE(98685)); double engines_67196 = (2.0 + double(i32((num(({ const Value t145641[] = {Value(5.0)}; call(r_67191, undefined, t145641, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_67197 = 20.4; Value z_67198 = get(i_67186, NM(133), SITE(98686)); double m3_67199 = ({ Value t145642 = get(K_67185, NM(196), SITE(98687)); (num(t145642) / num(add(z_67198, get(K_67185, NM(300), SITE(98688))))); }); Value kind3_67200 = (less(({ const Value t145644[] = {Value(6.0)}; call(r_67191, undefined, t145644, uint32_t(1)); }), Value(0.6), 0) ? TX(4231) : (less(({ const Value t145643[] = {Value(6.0)}; call(r_67191, undefined, t145643, uint32_t(1)); }), Value(0.8), 0) ? TX(7520) : TX(7521))); double W9_67201 = (L1_67197 * m3_67199);
double first3_67202 = (std::floor(((less(dir_67193, Value(0.0), 1) ? (num(X02_67192) - num(({ Value t145648 = get(K_67185, NM(77), SITE(98689)); add(t145648, Value((({ Value t145647 = get(K_67185, NM(315), SITE(98690)); (num(t145647) - num(({ const Value t145645 = K_67185; ({ const Value t145646[] = {get(K_67185, NM(77), SITE(98691)), z_67198}; invoke(t145645, NM(311), SITE(98692), t145646, uint32_t(2)); }); }))); }) / m3_67199))); }))) : (({ Value t145652 = get(K_67185, NM(77), SITE(98693)); (num(t145652) - (({ Value t145651 = ({ const Value t145649 = K_67185; ({ const Value t145650[] = {get(K_67185, NM(77), SITE(98694)), z_67198}; invoke(t145649, NM(311), SITE(98695), t145650, uint32_t(2)); }); }); (num(t145651) - num(get(get(K_67185, NM(107), SITE(98696)), NM(7), SITE(98697)))); }) / m3_67199)); }) - num(X02_67192))) / (L1_67197 + 0.8))) - 2.0);
(void)(first3_67202 = Jmax(0.0, first3_67202));
(void)({ const double t145653 = 0.7; set(c2_67188, NM(177), Value(t145653), SITE(98698)); t145653; });
Value cont_67203 = ({ const Value t145654 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t145655[] = {Value(function(w10736, "", 1, {T5_67187}, 2))}; invoke(t145654, NM(16), SITE(98699), t145655, uint32_t(1)); }); }); Value steel_67204 = ({ const Value t145656 = T5_67187; ({ const Value t145657[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t145656, NM(255), SITE(98700), t145657, uint32_t(1)); }); });
{ double j_67206 = first3_67202;
for (; less(Value(j_67206), n3_67194, 0); (j_67206 = (j_67206 + 1.0))) {
{
double wx_67207 = (num(X02_67192) - ((num(dir_67193) * j_67206) * (L1_67197 + 0.8))); Value x_67208 = ({ const Value t145659 = K_67185; ({ const Value t145660[] = {Value(wx_67207), z_67198}; invoke(t145659, NM(311), SITE(98701), t145660, uint32_t(2)); }); });
if ((less(dir_67193, Value(0.0), 1) ? less(x_67208, Value((num(get(get(K_67185, NM(107), SITE(98702)), NM(7), SITE(98703))) - W9_67201)), 0) : less(x_67208, add(get(K_67185, NM(315), SITE(98704)), Value(W9_67201)), 1))) {
break;
}
if ((less(dir_67193, Value(0.0), 1) ? less(x_67208, add(get(K_67185, NM(315), SITE(98705)), Value(W9_67201)), 1) : less(x_67208, Value((num(get(get(K_67185, NM(107), SITE(98706)), NM(7), SITE(98707))) - W9_67201)), 0))) {
continue;
}
if (({ double t145661 = std::fabs((wx_67207 - num(get(i_67186, NM(77), SITE(98708))))); (t145661 > ((num(span7_67195) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t145663 = (1.0 - num(({ const Value t145662[] = {Value(std::fabs((wx_67207 - num(get(i_67186, NM(77), SITE(98709)))))), Value(((num(span7_67195) / 2.0) - 460.0)), Value(((num(span7_67195) / 2.0) - 60.0))}; call(G.ease_227, undefined, t145662, uint32_t(3)); }))); set(c2_67188, NM(45), Value(t145663), SITE(98710)); t145663; });
double y_67209 = (num(({ const Value t145664 = K_67185; ({ const Value t145665[] = {({ const Value t145666 = get(K_67185, NM(78), SITE(98711)); ({ const Value t145667[] = {Value(wx_67207), z_67198}; invoke(t145666, NM(53), SITE(98712), t145667, uint32_t(2)); }); }), z_67198}; invoke(t145664, NM(312), SITE(98713), t145665, uint32_t(2)); }); })) - (0.5 * m3_67199)); Value P15_67210 = ({ const Value t145668[] = {K_67185, x_67208, Value(y_67209), Value(m3_67199), get(T5_67187, NM(48), SITE(98714)), dir_67193}; call(G.pen4_2081, undefined, t145668, uint32_t(6)); }); double h4_67211 = (L1_67197 / 2.0);
if ((j_67206 < engines_67196)) {
{
(void)({ const Value t145669 = P15_67210; ({ const Value t145670[] = {Value((-h4_67211)), Value(0.5), Value(L1_67197), Value(0.9), steel_67204}; invoke(t145669, NM(107), SITE(98715), t145670, uint32_t(5)); }); });
(void)({ const Value t145671 = P15_67210; ({ const Value t145672[] = {listed({listed({Value((-h4_67211)), Value(1.4)}), listed({Value((-h4_67211)), Value(4.0)}), listed({Value((h4_67211 - 4.6)), Value(4.0)}), listed({Value((h4_67211 - 4.4)), Value(4.5)}), listed({Value((h4_67211 - 2.0)), Value(4.5)}), listed({Value((h4_67211 - 1.6)), Value(3.0)}), listed({Value((h4_67211 - 0.2)), Value(2.7)}), listed({Value((h4_67211 - 0.2)), Value(1.4)})}), ({ const Value t145673 = T5_67187; ({ const Value t145674[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t145673, NM(255), SITE(98716), t145674, uint32_t(1)); }); })}; invoke(t145671, NM(260), SITE(98717), t145672, uint32_t(2)); }); });
(void)({ const Value t145675 = P15_67210; ({ const Value t145676[] = {Value((-h4_67211)), Value(1.4), Value((L1_67197 - 0.2)), Value(0.7), ({ const Value t145677 = T5_67187; ({ const Value t145678[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t145677, NM(255), SITE(98718), t145678, uint32_t(1)); }); }), Value(false)}; invoke(t145675, NM(107), SITE(98719), t145676, uint32_t(6)); }); });
(void)({ const Value t145679 = P15_67210; ({ const Value t145680[] = {Value((h4_67211 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t145681[] = {G.BLACK8_2076, Value(0.7)}; call(css12_67189, undefined, t145681, uint32_t(2)); }), Value(false)}; invoke(t145679, NM(107), SITE(98720), t145680, uint32_t(6)); }); });
if ((m3_67199 > 1.0)) {
(void)({ const Value t145682 = P15_67210; ({ const Value t145683[] = {listed({listed({listed({Value(((-h4_67211) + 1.0)), Value(3.5)}), listed({Value((h4_67211 - 5.4)), Value(3.5)})})}), ({ const Value t145684[] = {G.BLACK8_2076, Value(0.3)}; call(css12_67189, undefined, t145684, uint32_t(2)); }), Value(0.7)}; invoke(t145682, NM(261), SITE(98721), t145683, uint32_t(3)); }); });
}
if (!truthy(j_67206)) {
{
(void)({ const Value t145686 = ({ const Value t145685[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_67190, NM(218), SITE(98722))))))}; call(css12_67189, undefined, t145685, uint32_t(2)); }); set(c2_67188, NM(25), t145686, SITE(98723)); t145686; });
(void)({ const Value t145687 = c2_67188; ({ const Value t145688[] = {Value((num(({ const Value t145689 = P15_67210; ({ const Value t145690[] = {Value((h4_67211 - 0.9))}; invoke(t145689, NM(108), SITE(98724), t145690, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t145691 = P15_67210; ({ const Value t145692[] = {Value(3.2)}; invoke(t145691, NM(256), SITE(98725), t145692, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t145687, NM(44), SITE(98726), t145688, uint32_t(4)); }); });
if (less(get(L3_67190, NM(218), SITE(98727)), Value(0.01), 1)) {
(void)({ const Value t145693[] = {K_67185, ({ const Value t145694 = P15_67210; ({ const Value t145695[] = {Value(h4_67211)}; invoke(t145694, NM(108), SITE(98728), t145695, uint32_t(1)); }); }), ({ const Value t145696 = P15_67210; ({ const Value t145697[] = {Value(3.0)}; invoke(t145696, NM(256), SITE(98729), t145697, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_67190, NM(218), SITE(98730)))))}; call(G.glow2_2082, undefined, t145693, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_67200, TX(4231)) || (Jmod(j_67206, 9.0) < 3.0))) {
{
(void)({ const Value t145698 = P15_67210; ({ const Value t145699[] = {Value((-h4_67211)), Value(0.5), Value(L1_67197), Value(0.5), steel_67204, Value(false)}; invoke(t145698, NM(107), SITE(98731), t145699, uint32_t(6)); }); });
Value a2_67212 = ({ const Value t145700[] = {Value((10.0 + j_67206))}; call(r_67191, undefined, t145700, uint32_t(1)); }); bool one9_67213 = less(a2_67212, Value(0.16), 0);
(void)({ const Value t145701 = P15_67210; ({ const Value t145702[] = {Value(((-h4_67211) + 0.7)), Value(0.8), Value((L1_67197 - 1.4)), Value(2.6), element(cont_67203, double(i32((num(({ const Value t145703[] = {Value((20.0 + j_67206))}; call(r_67191, undefined, t145703, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t145701, NM(107), SITE(98732), t145702, uint32_t(5)); }); });
if (!one9_67213) {
(void)({ const Value t145704 = P15_67210; ({ const Value t145705[] = {Value((((-h4_67211) + 0.7) + (less(a2_67212, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_67197 - 1.4) - (less(a2_67212, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_67203, double(i32((num(({ const Value t145706[] = {Value((60.0 + j_67206))}; call(r_67191, undefined, t145706, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t145704, NM(107), SITE(98733), t145705, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_67200, TX(7520))) {
{
(void)({ const Value t145707 = P15_67210; ({ const Value t145708[] = {Value((-h4_67211)), Value(0.5), Value(L1_67197), Value(0.5), steel_67204, Value(false)}; invoke(t145707, NM(107), SITE(98734), t145708, uint32_t(6)); }); });
(void)({ const Value t145709 = P15_67210; ({ const Value t145710[] = {listed({listed({Value(((-h4_67211) + 1.0)), Value(1.4)}), listed({Value(((-h4_67211) + 1.0)), Value(3.6)}), listed({Value(((-h4_67211) + 2.0)), Value(4.1)}), listed({Value((h4_67211 - 2.0)), Value(4.1)}), listed({Value((h4_67211 - 1.0)), Value(3.6)}), listed({Value((h4_67211 - 1.0)), Value(1.4)}), listed({Value((h4_67211 - 2.0)), Value(1.0)}), listed({Value(((-h4_67211) + 2.0)), Value(1.0)})}), element(cont_67203, (truthy(Jmod(j_67206, 5.0)) ? 6.0 : 4.0))}; invoke(t145709, NM(260), SITE(98735), t145710, uint32_t(2)); }); });
(void)({ const Value t145711 = P15_67210; ({ const Value t145712[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_67204, Value(false)}; invoke(t145711, NM(107), SITE(98736), t145712, uint32_t(6)); }); });
}
} else {
(void)({ const Value t145713 = P15_67210; ({ const Value t145714[] = {listed({listed({Value(((-h4_67211) + 0.4)), Value(4.3)}), listed({Value((h4_67211 - 0.4)), Value(4.3)}), listed({Value((h4_67211 - 0.4)), Value(2.0)}), listed({Value((h4_67211 - 3.0)), Value(0.8)}), listed({Value(((-h4_67211) + 3.0)), Value(0.8)}), listed({Value(((-h4_67211) + 0.4)), Value(2.0)})}), element(cont_67203, (truthy(Jmod(j_67206, 4.0)) ? 4.0 : 5.0))}; invoke(t145713, NM(260), SITE(98737), t145714, uint32_t(2)); }); });
}
}
}
(void)({ const Value t145715 = steel_67204; set(c2_67188, NM(25), t145715, SITE(98738)); t145715; });
(void)({ const Value t145716 = c2_67188; ({ const Value t145717[] = {Value((num(({ const Value t145718 = P15_67210; ({ const Value t145719[] = {Value(0.0)}; invoke(t145718, NM(108), SITE(98739), t145719, uint32_t(1)); }); })) - (0.42 * W9_67201))), Value((y_67209 - (0.5 * m3_67199))), Value((0.14 * W9_67201)), Value((0.7 * m3_67199))}; invoke(t145716, NM(44), SITE(98740), t145717, uint32_t(4)); }); });
(void)({ const Value t145720 = c2_67188; ({ const Value t145721[] = {add(({ const Value t145722 = P15_67210; ({ const Value t145723[] = {Value(0.0)}; invoke(t145722, NM(108), SITE(98741), t145723, uint32_t(1)); }); }), Value((0.28 * W9_67201))), Value((y_67209 - (0.5 * m3_67199))), Value((0.14 * W9_67201)), Value((0.7 * m3_67199))}; invoke(t145720, NM(44), SITE(98742), t145721, uint32_t(4)); }); });
}
} }
(void)({ const double t145724 = 1.0; set(c2_67188, NM(45), Value(t145724), SITE(98743)); t145724; });
return undefined;
}
// function 65749
Value w10736(const Call& c) { (void)c;   const Value T5_67187 = c.fn->held_()[0];  Value q2_67205 = c[0]; 
return ({ const Value t145725 = T5_67187; ({ const Value t145726[] = {q2_67205}; invoke(t145725, NM(255), SITE(98744), t145726, uint32_t(1)); }); });
}
// coyote 65868
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value K_67294 = c[0]; Value q2_67295 = c[1]; Value T5_67296 = c[2]; 
Value howls_67297 = ({ const Value t145924[] = {K_67294, ({ const Value t145925 = T5_67296; ({ const Value t145926[] = {Value(5.0)}; invoke(t145925, NM(152), SITE(98898), t145926, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2113, undefined, t145924, uint32_t(4)); });
(void)({ const Value t145927[] = {K_67294, howls_67297, Value(function(w10756, "", 0, {K_67294, q2_67295, T5_67296}, 2))}; call(G.shown_2114, undefined, t145927, uint32_t(3)); });
double span7_67298 = 70.0; double t_67299 = Jmod(num(({ double t145930 = (num(get(K_67294, NM(148), SITE(98899))) * 0.055); add(Value(t145930), ({ const Value t145928 = T5_67296; ({ const Value t145929[] = {Value(1.0)}; invoke(t145928, NM(152), SITE(98900), t145929, uint32_t(1)); }); })); })), 1.0); double go4_67300 = ((t_67299 < 0.4) ? ((t_67299 / 0.4) * 0.5) : ((t_67299 < 0.55) ? 0.5 : (0.5 + (((t_67299 - 0.55) / 0.45) * 0.5)))); bool on13_67301 = ((t_67299 < 0.4) || (t_67299 > 0.55)); double dir_67302 = (less(({ const Value t145931 = T5_67296; ({ const Value t145932[] = {Value(2.0)}; invoke(t145931, NM(152), SITE(98901), t145932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_67303 = add(get(q2_67295, NM(77), SITE(98902)), Value(((dir_67302 * (go4_67300 - 0.5)) * span7_67298)));
(void)({ const Value t145933[] = {K_67294, Value((1.0 - num(howls_67297))), Value(function(w10757, "", 0, {K_67294, X_67303, q2_67295, Value(dir_67302), Value(on13_67301), Value(go4_67300), Value(span7_67298)}, 2))}; call(G.shown_2114, undefined, t145933, uint32_t(3)); });
return undefined;
}
// patrol 66015
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value K_67420 = c[0]; Value q2_67421 = c[1]; Value T5_67422 = c[2]; 
Value fast_67423 = ({ const Value t146279 = ({ const Value t146277 = get(get(K_67420, NM(145), SITE(99137)), NM(486), SITE(99138)); !truthy(t146277) ? t146277 : Value(({ double t146276 = (num(get(K_67420, NM(182), SITE(99139))) * 3.6); (t146276 > (num(get(get(K_67420, NM(145), SITE(99140)), NM(486), SITE(99141))) * 1.12)); })); }); !truthy(t146279) ? t146279 : Value((std::fabs(({ Value t146278 = get(K_67420, NM(77), SITE(99142)); (num(t146278) - num(get(q2_67421, NM(77), SITE(99143)))); })) < 130.0)); });
(void)({ const Value t146280 = K_67420; ({ const Value t146281[] = {made(SHAPE(1676), {(truthy(get(G.CARS_856, NM(3055), SITE(99144))) ? TX(7580) : TX(346)), get(q2_67421, NM(77), SITE(99145)), Value(1.0), Value(0.0), Value(4.7), TX(307), TX(305), TX(331), Value(true), Value(0.0), fast_67423, Value(1.0)}), get(q2_67421, NM(133), SITE(99146)), get(get(K_67420, NM(144), SITE(99147)), NM(40), SITE(99148))}; invoke(t146280, NM(1501), SITE(99149), t146281, uint32_t(3)); }); });
const Value t146282 = K_67420; needObject(t146282); Value c2_67424 = get(t146282, NM(154), SITE(99150)); Value P15_67425 = ({ const Value t146283[] = {K_67420, q2_67421, T5_67422}; call(G.straight_2118, undefined, t146283, uint32_t(3)); });
if (!truthy(get(G.CARS_856, NM(3055), SITE(99151)))) {
(void)({ const Value t146284 = P15_67425; ({ const Value t146285[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t146286 = T5_67422; ({ const Value t146287[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t146286, NM(176), SITE(99152), t146287, uint32_t(1)); }); }), Value(false)}; invoke(t146284, NM(107), SITE(99153), t146285, uint32_t(6)); }); });
}
if (truthy(fast_67423)) {
(void)({ const Value t146288[] = {K_67420, ({ const Value t146289 = P15_67425; ({ const Value t146290[] = {Value((-0.4))}; invoke(t146289, NM(108), SITE(99154), t146290, uint32_t(1)); }); }), ({ const Value t146291 = P15_67425; ({ const Value t146292[] = {Value(1.5)}; invoke(t146291, NM(256), SITE(99155), t146292, uint32_t(1)); }); }), Value((5.0 * num(get(T5_67422, NM(250), SITE(99156))))), ((Jmod((num(get(K_67420, NM(148), SITE(99157))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2082, undefined, t146288, uint32_t(6)); });
}
(void)({ c2_67424; undefined; });
(void)({ const Value t146293 = K_67420; ({ const Value t146294[] = {Value((num(get(q2_67421, NM(77), SITE(99158))) - 3.4)), get(q2_67421, NM(133), SITE(99159)), made(SHAPE(1677), {TX(7581), TX(7582), TX(7583), Value(2.0), TX(340), TX(63), Value((-1.0))})}; invoke(t146293, NM(151), SITE(99160), t146294, uint32_t(3)); }); });
return undefined;
}
// fall 67289
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value e_67883 = c[0]; 
return ({ const bool t147160 = (less(get(e_67883, NM(348), SITE(99662)), Value(255.0), 1) && less(get(e_67883, NM(348), SITE(99663)), Value(300.0), 0)); !t147160 ? Value(t147160) : ({ const Value t147159[] = {e_67883}; call(G.day4_2191, undefined, t147159, uint32_t(1)); }); });
}
// species 67462
Value w10895(const Call& c) { (void)c;     Value r_67902 = c[0]; 
return (less(r_67902, Value(0.4), 0) ? listed({TX(7800), Value(7.0), Value(13.0)}) : (less(r_67902, Value(0.7), 0) ? listed({TX(7801), Value(4.0), Value(7.0)}) : (less(r_67902, Value(0.9), 0) ? listed({TX(7799), Value(5.0), Value(9.0)}) : listed({TX(7621), Value(0.8), Value(1.5)}))));
}
// block3 68293
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_68051 = c[0]; Value P15_68052 = c[1]; Value a2_68053 = c[2]; Value b_68054 = c[3]; Value w_68055 = c[4]; Value h4_68056 = c[5]; Value s2_68057 = c[6]; Value t147375 = c[7]; if (t147375.undef()) t147375 = G.GRANITE2_2236; Value q2_68058 = t147375; 
double n3_68059 = 26.0; Value l_68060 = Value(array()); double sun_68061 = ({ Value t147377 = ({ const Value t147376[] = {K_68051}; call(G.sunSide_2107, undefined, t147376, uint32_t(1)); }); (num(t147377) * num(get(P15_68052, NM(139), SITE(99791)))); });
{ double e_68062 = 0.0;
for (; (e_68062 < n3_68059); (e_68062 = (e_68062 + 1.0))) {
{
double t_68063 = ({ double t147379 = (e_68062 / n3_68059); (t147379 * G.TAU7_420); }); double u_68064 = std::cos(t_68063); double v_68065 = std::sin(t_68063); double k_68066 = (({ double t147381 = ({ double t147380 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_68063)), s2_68057))))); (t147380 + (0.04 * std::sin(((3.0 * t_68063) + (num(s2_68057) * 1.7))))); }); (t147381 + (0.02 * std::sin(((5.0 * t_68063) + (num(s2_68057) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_68064), 1.35) + Jpow(std::fabs(v_68065), 1.35)), 0.01), 0.5));
(void)({ const Value t147382 = l_68060; ({ const Value t147383[] = {listed({add(a2_68053, Value((((u_68064 * num(w_68055)) / 2.0) * k_68066))), Value(({ Value t147385 = add(b_68054, Value((num(h4_68056) * 0.05))); Jmax(num(t147385), num(({ Value t147384 = add(b_68054, Value((num(h4_68056) / 2.0))); add(t147384, Value((((v_68065 * num(h4_68056)) / 2.0) * k_68066))); }))); }))})}; invoke(t147382, NM(2), SITE(99792), t147383, uint32_t(1)); }); });
}
} }
(void)({ const Value t147386 = P15_68052; ({ const Value t147387[] = {l_68060, ({ const Value t147388 = K_68051; ({ const Value t147389[] = {q2_68058, Value(0.25)}; invoke(t147388, NM(296), SITE(99793), t147389, uint32_t(2)); }); })}; invoke(t147386, NM(260), SITE(99794), t147387, uint32_t(2)); }); });
(void)({ const Value t147390[] = {K_68051, P15_68052, l_68060, listed({listed({Value((num(a2_68053) - ((sun_68061 * num(w_68055)) * 0.06))), add(b_68054, Value((num(h4_68056) * 1.04)))}), listed({Value((num(a2_68053) - ((sun_68061 * num(w_68055)) * 0.7))), add(b_68054, Value((num(h4_68056) * 1.04)))}), listed({Value((num(a2_68053) - ((sun_68061 * num(w_68055)) * 0.7))), b_68054}), listed({add(a2_68053, Value(((sun_68061 * num(w_68055)) * 0.3))), b_68054}), listed({Value((num(a2_68053) - ((sun_68061 * num(w_68055)) * 0.1))), add(b_68054, Value((num(h4_68056) * 0.3)))})}), Value(0.2)}; call(G.shade3_2246, undefined, t147390, uint32_t(5)); });
if (((num(get(P15_68052, NM(250), SITE(99795))) * num(w_68055)) > 26.0)) {
(void)({ const Value t147391 = P15_68052; ({ const Value t147392[] = {listed({listed({listed({add(a2_68053, Value((num(w_68055) * ((0.3 * num(({ const Value t147393[] = {s2_68057, Value(30.0)}; call(G.hash_228, undefined, t147393, uint32_t(2)); }))) - 0.2)))), add(b_68054, Value((num(h4_68056) * 0.95)))}), listed({add(a2_68053, Value((num(w_68055) * ((0.2 * num(({ const Value t147394[] = {s2_68057, Value(31.0)}; call(G.hash_228, undefined, t147394, uint32_t(2)); }))) - 0.1)))), add(b_68054, Value((num(h4_68056) * 0.55)))}), listed({add(a2_68053, Value((num(w_68055) * ((0.3 * num(({ const Value t147395[] = {s2_68057, Value(32.0)}; call(G.hash_228, undefined, t147395, uint32_t(2)); }))) - 0.1)))), add(b_68054, Value((num(h4_68056) * 0.2)))})})}), ({ const Value t147396 = K_68051; ({ const Value t147397[] = {get(get(K_68051, NM(186), SITE(99796)), NM(78), SITE(99797)), Value(0.4)}; invoke(t147396, NM(248), SITE(99798), t147397, uint32_t(2)); }); }), Value(0.8)}; invoke(t147391, NM(261), SITE(99799), t147392, uint32_t(3)); }); });
}
return undefined;
}
// function 68901
Value w11001(const Call& c) { (void)c;     Value a2_68461 = c[0]; 
return listed({listed({a2_68461, Value(0.0)}), listed({a2_68461, Value(12.0)})});
}
// stonepier 69219
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value K_68629 = c[0]; Value i_68630 = c[1]; Value T5_68631 = c[2]; 
Value o_68632 = ({ const Value t149027[] = {K_68629, i_68630, T5_68631, Value(0.0), Value(1.0)}; call(G.afloat2_1959, undefined, t149027, uint32_t(5)); });
if (!truthy(o_68632)) {
return undefined;
}
Value P15_68633 = ({ const Value t149028[] = {K_68629, get(o_68632, NM(550), SITE(100784))}; call(G.kit3_2233, undefined, t149028, uint32_t(2)); });
(void)({ const Value t149029 = P15_68633; ({ const Value t149030[] = {({ const Value t149031 = global(NM(169), SITE(100785)); ({ const Value t149032[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11028, "", 2, {}, 2))}; invoke(t149031, NM(125), SITE(100786), t149032, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t149029, NM(261), SITE(100787), t149030, uint32_t(3)); }); });
(void)({ const Value t149033 = P15_68633; ({ const Value t149034[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t149033, NM(107), SITE(100788), t149034, uint32_t(5)); }); });
(void)({ const Value t149035 = P15_68633; ({ const Value t149036[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t149035, NM(107), SITE(100789), t149036, uint32_t(5)); }); });
(void)({ const Value t149037 = P15_68633; ({ const Value t149038[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t149039 = P15_68633; ({ const Value t149040[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t149039, NM(264), SITE(100790), t149040, uint32_t(1)); }); })}; invoke(t149037, NM(260), SITE(100791), t149038, uint32_t(2)); }); });
for (Walk t149041(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t149041.next();) { const Value t149042 = listOf(t149041.now()); Value a2_68636 = element(t149042, 0.0); Value q2_68637 = element(t149042, 1.0);
{
double b_68638 = (0.08 * std::sin(num(add(get(K_68629, NM(148), SITE(100792)), a2_68636))));
(void)({ const Value t149043 = P15_68633; ({ const Value t149044[] = {listed({listed({Value((num(a2_68636) - 2.6)), Value(b_68638)}), listed({Value((num(a2_68636) - 2.8)), Value((0.9 + b_68638))}), listed({add(a2_68636, Value(2.0)), Value((0.9 + b_68638))}), listed({add(a2_68636, Value(3.2)), Value((1.0 + b_68638))}), listed({add(a2_68636, Value(2.4)), Value(b_68638)})}), q2_68637}; invoke(t149043, NM(260), SITE(100793), t149044, uint32_t(2)); }); });
(void)({ const Value t149045 = P15_68633; ({ const Value t149046[] = {listed({listed({Value((num(a2_68636) - 0.2)), Value((0.9 + b_68638))}), listed({a2_68636, Value((1.6 + b_68638))}), listed({add(a2_68636, Value(0.8)), Value((0.9 + b_68638))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t149045, NM(260), SITE(100794), t149046, uint32_t(2)); }); });
(void)({ const Value t149047[] = {K_68629, P15_68633, Value((num(a2_68636) - 2.6)), add(a2_68636, Value(2.6)), Value(0.6)}; call(G.mirror_433, undefined, t149047, uint32_t(5)); });
}
}
if (truthy(({ const Value t149048[] = {K_68629}; call(G.day6_2234, undefined, t149048, uint32_t(1)); }))) {
{
(void)({ const Value t149049 = P15_68633; ({ const Value t149050[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t149049, NM(107), SITE(100795), t149050, uint32_t(5)); }); });
(void)({ const Value t149051[] = {K_68629, get(i_68630, NM(133), SITE(100796)), ({ const Value t149052 = P15_68633; ({ const Value t149053[] = {Value((-7.0))}; invoke(t149052, NM(108), SITE(100797), t149053, uint32_t(1)); }); }), ({ const Value t149054 = P15_68633; ({ const Value t149055[] = {Value(1.4)}; invoke(t149054, NM(256), SITE(100798), t149055, uint32_t(1)); }); }), get(i_68630, NM(131), SITE(100799)), made(SHAPE(4), {TX(921), Value((-1.0))})}; call(G.manAt_2260, undefined, t149051, uint32_t(6)); });
}
}
(void)({ const double t149056 = 1.0; set(get(K_68629, NM(154), SITE(100800)), NM(45), Value(t149056), SITE(100801)); t149056; });
return undefined;
}
// function 69691
Value w11075(const Call& c) { (void)c;   const Value a2_68932 = c.fn->held_()[0];  Value __68933 = c[0]; Value e_68934 = c[1]; 
return listed({Value(({ Value t149903 = add(a2_68932, Value(3.0)); (num(t149903) - (3.05 * std::cos(((M_PI * num(e_68934)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_68934)) / 8.0)))))});
}
// javelinas 70955
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_69756 = c[0]; Value q2_69757 = c[1]; Value T5_69758 = c[2]; 
(void)({ const Value t151900[] = {K_69756, q2_69757, TX(1353), Value((4.0 + double(i32((num(({ const Value t151901 = T5_69758; ({ const Value t151902[] = {Value(1.0)}; invoke(t151901, NM(152), SITE(102562), t151902, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1754), {listed({TX(7958), TX(7959)}), Value(0.72), TX(7960)})}; call(G.flock_2269, undefined, t151900, uint32_t(6)); });
return undefined;
}
// down 71027
Value w11241(const Call& c) { Globals& G = *now_; (void)c;     Value K_69826 = c[0]; Value P15_69827 = c[1]; Value t_69828 = c[2]; Value a2_69829 = c[3]; Value top3_69830 = c[4]; Value h4_69831 = c[5]; Value col_69832 = c[6]; Value t151989 = c[7]; if (t151989.undef()) t151989 = Value(1.0); Value on13_69833 = t151989; 
{ double e_69834 = 0.0;
for (; ({ double t151991 = e_69834; less(Value(t151991), lengthOf(t_69828, SITE(102627)), 0); }); (e_69834 = (e_69834 + 1.0))) {
(void)({ const Value t151992[] = {K_69826, P15_69827, element(t_69828, e_69834), a2_69829, Value((num(top3_69830) - (((e_69834 + 1.0) * num(h4_69831)) * 1.02))), h4_69831, col_69832, on13_69833}; call(G.neonText_2084, undefined, t151992, uint32_t(8)); });
} }
return undefined;
}
// thorn 72373
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70355 = c[0]; 
Value L3_70357 = Value(array()); Value W9_70358 = Value(array()); double n3_70359 = (3.0 + double(i32((num(f11326(1.0, s2_70355)) * 2.0)) | i32(0.0)));
{ double i_70361 = 0.0;
for (; (i_70361 < n3_70359); (i_70361 = (i_70361 + 1.0))) {
{
double a2_70362 = ({ double t153284 = ((i_70361 - ((n3_70359 - 1.0) / 2.0)) * 0.5); (t153284 + (0.3 * (num(f11326((2.0 + i_70361), s2_70355)) - 0.5))); }); double l_70363 = (0.62 + (0.22 * num(f11326((8.0 + i_70361), s2_70355)))); double x_70364 = ((std::sin(a2_70362) * l_70363) * 0.8); double y_70365 = (std::cos(a2_70362) * l_70363);
(void)({ const Value t153285 = W9_70358; ({ const Value t153286[] = {({ const Value t153287[] = {Value(0.0), Value(0.0), Value((x_70364 * 0.5)), Value((y_70365 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_2310, undefined, t153287, uint32_t(6)); }), ({ const Value t153288[] = {Value((x_70364 * 0.5)), Value((y_70365 * 0.62)), Value(x_70364), Value(y_70365), Value(0.015), Value(0.006)}; call(G.stick2_2310, undefined, t153288, uint32_t(6)); })}; invoke(t153285, NM(2), SITE(103373), t153286, uint32_t(2)); }); });
{ double e_70366 = 0.0;
for (; (e_70366 < 2.0); (e_70366 = (e_70366 + 1.0))) {
(void)({ const Value t153290 = L3_70357; ({ const Value t153291[] = {({ const Value t153292[] = {Value(({ double t153294 = ({ double t153293 = (num(s2_70355) * 5.0); (t153293 + (i_70361 * 3.0)); }); (t153294 + e_70366); })), Value((x_70364 + (0.16 * (num(f11326(({ double t153295 = (20.0 + (i_70361 * 2.0)); (t153295 + e_70366); }), s2_70355)) - 0.5)))), Value(((y_70365 + 0.06) + (0.12 * (num(f11326(({ double t153296 = (40.0 + (i_70361 * 2.0)); (t153296 + e_70366); }), s2_70355)) - 0.3)))), Value((0.2 + (0.07 * num(f11326((60.0 + i_70361), s2_70355))))), Value((0.1 + (0.05 * num(f11326((70.0 + i_70361), s2_70355))))), Value(11.0), Value(0.22)}; call(G.lobe_2311, undefined, t153292, uint32_t(7)); })}; invoke(t153290, NM(2), SITE(103374), t153291, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t153297[] = {({ const Value t153298[] = {L3_70357, W9_70358}; call(G.many2_2309, undefined, t153298, uint32_t(2)); }), G.ball2_2315}; call(G.far3_2313, undefined, t153297, uint32_t(2)); });
}
// function 72513
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70501 = c[0]; 
return ({ const Value t153466[] = {add(s2_70501, Value(80.0)), made(SHAPE(1761), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2317, undefined, t153466, uint32_t(2)); });
}
// bakkie 73201
Value w11472(const Call& c) { Globals& G = *now_; (void)c;     Value K_70953 = c[0]; Value q2_70954 = c[1]; Value T5_70955 = c[2]; 
(void)({ const Value t154447[] = {K_70953, q2_70954, made(SHAPE(1792), {TX(1341), get(q2_70954, NM(77), SITE(103982)), Value((less(({ const Value t154448 = T5_70955; ({ const Value t154449[] = {Value(1.0)}; invoke(t154448, NM(152), SITE(103983), t154449, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t154452 = listed({TX(405), TX(8051), TX(8052)}); element(t154452, double(i32((num(({ const Value t154450 = T5_70955; ({ const Value t154451[] = {Value(2.0)}; invoke(t154450, NM(152), SITE(103984), t154451, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t154455 = listed({TX(7432), TX(8053), TX(3690)}); element(t154455, double(i32((num(({ const Value t154453 = T5_70955; ({ const Value t154454[] = {Value(3.0)}; invoke(t154453, NM(152), SITE(103985), t154454, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2366, undefined, t154447, uint32_t(3)); });
(void)({ const Value t154456 = K_70953; ({ const Value t154457[] = {add(get(q2_70954, NM(77), SITE(103986)), Value(3.4)), get(q2_70954, NM(133), SITE(103987)), ({ Obj* t154458 = object(3); copyInto(t154458, ({ const Value t154459 = K_70953; ({ const Value t154460[] = {get(q2_70954, NM(135), SITE(103988))}; invoke(t154459, NM(368), SITE(103989), t154460, uint32_t(1)); }); })); t154458->put(NM(98), Value(2.0)); t154458->put(NM(99), TX(8054)); Value{t154458}; })}; invoke(t154456, NM(151), SITE(103990), t154457, uint32_t(3)); }); });
return undefined;
}
// barber 73256
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_70994 = c[0]; Value q2_70995 = c[1]; Value T5_70996 = c[2]; 
Value P15_70997 = ({ const Value t154600[] = {K_70994, q2_70995, T5_70996}; call(G.straight2_2352, undefined, t154600, uint32_t(3)); });
(void)({ const Value t154601 = P15_70997; ({ const Value t154602[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t154603 = T5_70996; ({ const Value t154604[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t154603, NM(176), SITE(104085), t154604, uint32_t(1)); }); })}; invoke(t154601, NM(107), SITE(104086), t154602, uint32_t(5)); }); });
(void)({ const Value t154605 = P15_70997; ({ const Value t154606[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t154607 = T5_70996; ({ const Value t154608[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t154607, NM(176), SITE(104087), t154608, uint32_t(1)); }); })}; invoke(t154605, NM(260), SITE(104088), t154606, uint32_t(2)); }); });
(void)({ const Value t154609 = P15_70997; ({ const Value t154610[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t154611 = T5_70996; ({ const Value t154612[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t154611, NM(176), SITE(104089), t154612, uint32_t(1)); }); })}; invoke(t154609, NM(107), SITE(104090), t154610, uint32_t(5)); }); });
(void)({ const Value t154613 = P15_70997; ({ const Value t154614[] = {TX(8058), Value(0.0), Value(2.08), Value(0.34), ({ const Value t154615 = K_70994; ({ const Value t154616[] = {G.WHITE11_2340, Value(0.9)}; invoke(t154615, NM(248), SITE(104091), t154616, uint32_t(2)); }); })}; invoke(t154613, NM(37), SITE(104092), t154614, uint32_t(5)); }); });
(void)({ const Value t154617 = K_70994; ({ const Value t154618[] = {Value((num(get(q2_70995, NM(77), SITE(104093))) - 0.2)), get(q2_70995, NM(133), SITE(104094)), ({ Obj* t154619 = object(4); copyInto(t154619, ({ const Value t154620 = K_70994; ({ const Value t154621[] = {get(q2_70995, NM(135), SITE(104095))}; invoke(t154620, NM(368), SITE(104096), t154621, uint32_t(1)); }); })); t154619->put(NM(138), TX(921)); t154619->put(NM(567), TX(1099)); t154619->put(NM(86), TX(8059)); Value{t154619}; })}; invoke(t154617, NM(151), SITE(104097), t154618, uint32_t(3)); }); });
(void)({ const Value t154622 = K_70994; ({ const Value t154623[] = {add(get(q2_70995, NM(77), SITE(104098)), Value(0.5)), Value((num(get(q2_70995, NM(133), SITE(104099))) - 0.1)), ({ Obj* t154624 = object(3); copyInto(t154624, ({ const Value t154625 = K_70994; ({ const Value t154626[] = {add(get(q2_70995, NM(135), SITE(104100)), Value(1.0))}; invoke(t154625, NM(368), SITE(104101), t154626, uint32_t(1)); }); })); t154624->put(NM(138), TX(666)); t154624->put(NM(139), Value((-1.0))); Value{t154624}; })}; invoke(t154622, NM(151), SITE(104102), t154623, uint32_t(3)); }); });
(void)({ const Value t154627 = P15_70997; ({ const Value t154628[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t154629 = T5_70996; ({ const Value t154630[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t154629, NM(176), SITE(104103), t154630, uint32_t(1)); }); }), Value(true)}; invoke(t154627, NM(246), SITE(104104), t154628, uint32_t(5)); }); });
(void)({ const Value t154631 = P15_70997; ({ const Value t154632[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t154633 = T5_70996; ({ const Value t154634[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t154633, NM(176), SITE(104105), t154634, uint32_t(1)); }); })}; invoke(t154631, NM(260), SITE(104106), t154632, uint32_t(2)); }); });
return undefined;
}
// nest 73645
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_71254 = c[0]; Value i_71255 = c[1]; Value T5_71256 = c[2]; 
if (!truthy(({ const Value t155338[] = {K_71254, i_71255, Value((-9.0)), Value(9.0)}; call(G.wide2_2373, undefined, t155338, uint32_t(4)); }))) {
return undefined;
}
Value P15_71257 = ({ const Value t155339[] = {K_71254, i_71255, T5_71256}; call(G.at6_2372, undefined, t155339, uint32_t(3)); });
(void)({ Value t155342 = get(i_71255, NM(77), SITE(104571)); Value t155343 = get(i_71255, NM(133), SITE(104572)); double t155344 = (10.0 + (2.0 * num(({ const Value t155340 = T5_71256; ({ const Value t155341[] = {Value(1.0)}; invoke(t155340, NM(152), SITE(104573), t155341, uint32_t(1)); }); })))); Value t155345 = get(i_71255, NM(131), SITE(104574)); f2711(K_71254, TX(2019), t155342, t155343, Value(t155344), t155345, get(T5_71256, NM(255), SITE(104575)), undefined, undefined); });
(void)({ Value t155346 = get(T5_71256, NM(255), SITE(104576)); f2721(K_71254, P15_71257, t155346, (-0.9), 4.4, 2.7, 2.0, get(i_71255, NM(131), SITE(104577))); });
if (less(({ const Value t155347 = T5_71256; ({ const Value t155348[] = {Value(2.0)}; invoke(t155347, NM(152), SITE(104578), t155348, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t155349 = get(T5_71256, NM(255), SITE(104579)); f2721(K_71254, P15_71257, t155349, 3.0, 4.9, 1.3, 1.1, add(get(i_71255, NM(131), SITE(104580)), Value(1.0))); });
}
if (less(({ const Value t155350 = T5_71256; ({ const Value t155351[] = {Value(3.0)}; invoke(t155350, NM(152), SITE(104581), t155351, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t155352[] = {K_71254, ({ const Value t155353[] = {K_71254, get(i_71255, NM(131), SITE(104582)), Value(0.0)}; call(G.day10_2335, undefined, t155353, uint32_t(3)); }), Value(function(w11529, "", 0, {K_71254, i_71255}, 2))}; call(G.show_2337, undefined, t155352, uint32_t(3)); });
}
return undefined;
}
// function 75145
Value w11668(const Call& c) { (void)c;   const Value S37_71901 = c.fn->held_()[0];   
(void)f2777(S37_71901, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2777(S37_71901, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t157420 = S37_71901; ({ const Value t157421[] = {Value(2.4), made(SHAPE(1814), {Value(0.1), TX(666), Value((-1.0))})}; invoke(t157420, NM(151), SITE(105940), t157421, uint32_t(2)); }); });
return undefined;
}
// function 76499
Value w11778(const Call& c) { (void)c;   const Value r_72382 = c.fn->held_()[0];  Value q2_72406 = c[0]; Value e_72407 = c[1]; 
return add(q2_72406, Value((2.0 * (num(({ const Value t158498[] = {add(Value(5.0), e_72407)}; call(r_72382, undefined, t158498, uint32_t(1)); })) - 0.5))));
}
// sampans 76800
Value w11796(const Call& c) { Globals& G = *now_; (void)c;     Value K_72605 = c[0]; Value i_72606 = c[1]; Value T5_72607 = c[2]; 
const Value t159157 = T5_72607; needObject(t159157); Value r_72608 = get(t159157, NM(152), SITE(106949)); const Value t159158 = K_72605; needObject(t159158); Value c2_72609 = get(t159158, NM(154), SITE(106950)); double end_72610 = (less(({ Value t159161; t159161 = ({ const Value t159165 = get(({ Value t159164 = get(K_72605, NM(389), SITE(106953)); element(t159164, get(({ const Value t159162 = get(K_72605, NM(144), SITE(106954)); ({ const Value t159163[] = {get(i_72606, NM(77), SITE(106955)), Value(12.0)}; invoke(t159162, NM(53), SITE(106956), t159163, uint32_t(2)); }); }), NM(393), SITE(106957))); }), NM(437), SITE(106958)); if (t159165.none()) goto L159160; get(t159165, NM(438), SITE(106959)); }); L159160: t159161; }), Value(1.0), 1) ? (num(({ const Value t159159[] = {get(K_72605, NM(144), SITE(106951)), get(i_72606, NM(77), SITE(106952))}; call(G.far2_505, undefined, t159159, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_72610 < 130.0)) {
return undefined;
}
{ double j_72611 = 0.0;
for (; (j_72611 < 4.0); (j_72611 = (j_72611 + 1.0))) {
{
const Value t159171 = listOf((truthy(get(K_72605, NM(541), SITE(106961))) ? listed({Value(((j_72611 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_72611) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t159167[] = {({ Value t159169 = get(K_72605, NM(148), SITE(106960)); add(t159169, Value((300.0 * num(({ const Value t159168[] = {Value((4.0 + j_72611))}; call(r_72608, undefined, t159168, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t159170[] = {Value(j_72611)}; call(r_72608, undefined, t159170, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2227, undefined, t159167, uint32_t(4)); }))); Value run9_72612 = element(t159171, 0.0); Value off3_72613 = element(t159171, 1.0); Value turned3_72614 = element(t159171, 2.0); Value z_72615 = (truthy(get(K_72605, NM(541), SITE(106963))) ? get(i_72606, NM(133), SITE(106962)) : add(Value((104.0 + (((end_72610 - 104.0) * j_72611) / 3.0))), off3_72613)); double m3_72616 = ({ Value t159172 = get(K_72605, NM(196), SITE(106964)); (num(t159172) / num(add(z_72615, get(K_72605, NM(300), SITE(106965))))); }); Value P15_72617 = ({ const Value t159173[] = {K_72605, ({ const Value t159174 = K_72605; ({ const Value t159175[] = {add(get(i_72606, NM(77), SITE(106966)), run9_72612), z_72615}; invoke(t159174, NM(311), SITE(106967), t159175, uint32_t(2)); }); }), ({ const Value t159176 = K_72605; ({ const Value t159177[] = {({ const Value t159178[] = {K_72605}; call(G.level_2483, undefined, t159178, uint32_t(1)); }), z_72615}; invoke(t159176, NM(312), SITE(106968), t159177, uint32_t(2)); }); }), Value(m3_72616), get(T5_72607, NM(48), SITE(106969)), ({ const Value t159179[] = {turned3_72614, Value(0.4)}; call(G.broad_2229, undefined, t159179, uint32_t(2)); })}; call(G.pen5_2429, undefined, t159173, uint32_t(6)); });
(void)({ const double t159180 = 0.9; set(c2_72609, NM(177), Value(t159180), SITE(106970)); t159180; });
bool barge_72618 = ((j_72611 == 3.0) && less(({ const Value t159181[] = {Value(9.0)}; call(r_72608, undefined, t159181, uint32_t(1)); }), Value(0.7), 0));
if (barge_72618) {
{
(void)({ const Value t159182 = P15_72617; ({ const Value t159183[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t159184 = T5_72607; ({ const Value t159185[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t159184, NM(255), SITE(106971), t159185, uint32_t(1)); }); })}; invoke(t159182, NM(501), SITE(106972), t159183, uint32_t(2)); }); });
(void)({ const Value t159186 = P15_72617; ({ const Value t159187[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t159188 = T5_72607; ({ const Value t159189[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t159188, NM(255), SITE(106973), t159189, uint32_t(1)); }); })}; invoke(t159186, NM(107), SITE(106974), t159187, uint32_t(5)); }); });
(void)({ const Value t159190 = P15_72617; ({ const Value t159191[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t159192 = T5_72607; ({ const Value t159193[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t159192, NM(255), SITE(106975), t159193, uint32_t(1)); }); })}; invoke(t159190, NM(260), SITE(106976), t159191, uint32_t(2)); }); });
(void)({ const Value t159194 = P15_72617; ({ const Value t159195[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t159196[] = {K_72605, Value(0.1), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t159196, uint32_t(3)); })}; invoke(t159194, NM(107), SITE(106977), t159195, uint32_t(5)); }); });
(void)({ const Value t159197 = P15_72617; ({ const Value t159198[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t159199 = T5_72607; ({ const Value t159200[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t159199, NM(255), SITE(106978), t159200, uint32_t(1)); }); })}; invoke(t159197, NM(246), SITE(106979), t159198, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t159201[] = {K_72605, P15_72617, Value(0.0), Value(7.0), ({ const Value t159202 = T5_72607; ({ const Value t159203[] = {({ Value t159204 = G.TEAK_2472; element(t159204, j_72611); })}; invoke(t159202, NM(255), SITE(106980), t159203, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t159201, uint32_t(5)); });
if ((m3_72616 > 1.6)) {
{
Value Q5_72619 = ({ const Value t159205[] = {K_72605, ({ const Value t159206 = P15_72617; ({ const Value t159207[] = {Value((-2.4))}; invoke(t159206, NM(108), SITE(106981), t159207, uint32_t(1)); }); }), ({ const Value t159208 = P15_72617; ({ const Value t159209[] = {Value(0.6)}; invoke(t159208, NM(256), SITE(106982), t159209, uint32_t(1)); }); }), Value(m3_72616), get(T5_72607, NM(48), SITE(106983)), get(P15_72617, NM(139), SITE(106984))}; call(G.pen5_2429, undefined, t159205, uint32_t(6)); }); double w_72620 = (std::sin(({ double t159210 = (num(get(K_72605, NM(148), SITE(106985))) * 1.6); (t159210 + j_72611); })) * 0.2);
(void)({ const Value t159211 = Q5_72619; ({ const Value t159212[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t159213 = T5_72607; ({ const Value t159214[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t159213, NM(255), SITE(106986), t159214, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72616)))}; invoke(t159211, NM(261), SITE(106987), t159212, uint32_t(3)); }); });
(void)({ const Value t159215 = Q5_72619; ({ const Value t159216[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_72620 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_72620 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t159217 = T5_72607; ({ const Value t159218[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t159217, NM(255), SITE(106988), t159218, uint32_t(1)); }); })}; invoke(t159215, NM(260), SITE(106989), t159216, uint32_t(2)); }); });
(void)({ const Value t159219 = Q5_72619; ({ const Value t159220[] = {listed({listed({listed({Value((0.2 + (w_72620 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_72620)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_72620)), Value(1.9)}), listed({Value((1.8 - w_72620)), Value((-0.7))})})}), get(T5_72607, NM(48), SITE(106990)), Value(1.0)}; invoke(t159219, NM(261), SITE(106991), t159220, uint32_t(3)); }); });
(void)({ const Value t159221[] = {K_72605, ({ const Value t159222 = Q5_72619; ({ const Value t159223[] = {Value((0.1 + (w_72620 * 0.4)))}; invoke(t159222, NM(108), SITE(106992), t159223, uint32_t(1)); }); }), ({ const Value t159224 = P15_72617; ({ const Value t159225[] = {Value(0.6)}; invoke(t159224, NM(256), SITE(106993), t159225, uint32_t(1)); }); }), Value(m3_72616), Value(1.62), Value(0.3), z_72615}; call(G.cone4_2474, undefined, t159221, uint32_t(7)); });
}
}
}
}
(void)({ const Value t159226 = P15_72617; ({ const Value t159227[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t159228 = K_72605; ({ const Value t159229[] = {({ const Value t159230 = K_72605; ({ const Value t159231[] = {get(get(K_72605, NM(186), SITE(106994)), NM(48), SITE(106995)), G.WHITE13_2419, Value((0.4 * num(get(get(K_72605, NM(186), SITE(106996)), NM(278), SITE(106997)))))}; invoke(t159230, NM(249), SITE(106998), t159231, uint32_t(3)); }); }), Value(0.35)}; invoke(t159228, NM(248), SITE(106999), t159229, uint32_t(2)); }); }), Value(0.8)}; invoke(t159226, NM(261), SITE(107000), t159227, uint32_t(3)); }); });
if (less(get(get(K_72605, NM(186), SITE(107001)), NM(218), SITE(107002)), Value(0.01), 1)) {
(void)({ const Value t159232[] = {K_72605, P15_72617, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2470, Value(0.9), Value(2.0)}; call(G.lampRow_2484, undefined, t159232, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 77096
Value w11817(const Call& c) { (void)c;     Value a2_72831 = c[0]; 
return listed({a2_72831, Value(7.0)});
}
// fumaroles 79028
Value w11927(const Call& c) { Globals& G = *now_; (void)c;     Value K_73665 = c[0]; Value i_73666 = c[1]; Value T5_73667 = c[2]; 
Value P15_73668 = ({ const Value t162268[] = {K_73665, T5_73667, Value(1.0), Value(2.0)}; call(G.P0_2504, undefined, t162268, uint32_t(4)); }); const Value t162269 = T5_73667; needObject(t162269); Value r_73669 = get(t162269, NM(152), SITE(108989)); const Value t162270 = K_73665; needObject(t162270); Value c2_73670 = get(t162270, NM(154), SITE(108990)); Value L3_73671 = get(t162270, NM(186), SITE(108991)); Value time_73672 = get(t162270, NM(148), SITE(108992));
(void)({ const Value t162271 = P15_73668; ({ const Value t162272[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t162273 = T5_73667; ({ const Value t162274[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t162273, NM(255), SITE(108993), t162274, uint32_t(1)); }); })}; invoke(t162271, NM(260), SITE(108994), t162272, uint32_t(2)); }); });
{ double e_73673 = 0.0;
for (; (e_73673 < 7.0); (e_73673 = (e_73673 + 1.0))) {
(void)({ const Value t162276 = P15_73668; ({ const Value t162277[] = {({ const Value t162278[] = {({ Value t162279 = get(i_73666, NM(131), SITE(108995)); add(t162279, Value(e_73673)); }), Value(({ double t162281 = ((-21.0) + (e_73673 * 7.0)); (t162281 + (2.0 * num(({ const Value t162280[] = {Value(e_73673)}; call(r_73669, undefined, t162280, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t162282[] = {Value((10.0 + e_73673))}; call(r_73669, undefined, t162282, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2443, undefined, t162278, uint32_t(7)); }), ({ const Value t162283 = T5_73667; ({ const Value t162284[] = {(truthy(double(i32(e_73673) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t162283, NM(255), SITE(108996), t162284, uint32_t(1)); }); }), Value(false)}; invoke(t162276, NM(260), SITE(108997), t162277, uint32_t(3)); }); });
} }
{ double e_73674 = 0.0;
for (; (e_73674 < 14.0); (e_73674 = (e_73674 + 1.0))) {
{
double a2_73675 = ({ double t162287 = ((-30.0) + (e_73674 * 4.6)); (t162287 + (2.0 * num(({ const Value t162286[] = {Value((20.0 + e_73674))}; call(r_73669, undefined, t162286, uint32_t(1)); })))); }); double s2_73676 = (0.7 + (1.5 * num(({ const Value t162288[] = {Value((40.0 + e_73674))}; call(r_73669, undefined, t162288, uint32_t(1)); }))));
(void)({ const Value t162289 = P15_73668; ({ const Value t162290[] = {listed({listed({Value((a2_73675 - (s2_73676 * 1.3))), Value((-0.2))}), listed({Value((a2_73675 - (s2_73676 * 0.9))), Value((s2_73676 * 0.5))}), listed({Value((a2_73675 - (s2_73676 * 0.3))), Value((s2_73676 * (0.7 + (0.5 * num(({ const Value t162291[] = {Value((60.0 + e_73674))}; call(r_73669, undefined, t162291, uint32_t(1)); }))))))}), listed({Value((a2_73675 + (s2_73676 * 0.4))), Value((s2_73676 * 0.8))}), listed({Value((a2_73675 + (s2_73676 * 0.9))), Value((s2_73676 * 0.3))}), listed({Value((a2_73675 + (s2_73676 * 1.4))), Value((-0.2))})}), ({ const Value t162292 = T5_73667; ({ const Value t162293[] = {(truthy(double(i32(e_73674) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t162292, NM(255), SITE(108998), t162293, uint32_t(1)); }); }), Value(false)}; invoke(t162289, NM(260), SITE(108999), t162290, uint32_t(3)); }); });
}
} }
{ double j_73677 = 0.0;
for (; (j_73677 < 4.0); (j_73677 = (j_73677 + 1.0))) {
{ double e_73678 = 0.0;
for (; (e_73678 < 7.0); (e_73678 = (e_73678 + 1.0))) {
{
Value u_73679 = ({ double t162296 = e_73678; f60(time_73672, 0.1, t162296, Value(7.0), Value((j_73677 * 0.13))); });
(void)({ Value t162309 = ({ const Value t162297 = P15_73668; ({ const Value t162298[] = {Value(({ double t162301 = ({ double t162299 = ((-20.0) + (j_73677 * 13.0)); (t162299 + ((9.0 * num(u_73679)) * num(u_73679))); }); (t162301 + (std::sin(({ double t162300 = (num(u_73679) * 6.0); (t162300 + j_73677); })) * 0.8)); }))}; invoke(t162297, NM(108), SITE(109000), t162298, uint32_t(1)); }); }); Value t162310 = ({ const Value t162302 = P15_73668; ({ const Value t162303[] = {Value((3.0 + (14.0 * num(u_73679))))}; invoke(t162302, NM(256), SITE(109001), t162303, uint32_t(1)); }); }); double t162311 = ({ double t162304 = (1.0 + (4.4 * num(u_73679))); (t162304 * num(get(T5_73667, NM(250), SITE(109002)))); }); Value t162312 = ({ const Value t162305 = K_73665; ({ const Value t162306[] = {get(L3_73671, NM(289), SITE(109003)), G.WHITE14_2500, Value((0.3 + (0.4 * num(get(L3_73671, NM(278), SITE(109004))))))}; invoke(t162305, NM(249), SITE(109005), t162306, uint32_t(3)); }); }); double t162313 = ({ double t162308 = (0.55 * (1.0 - num(u_73679))); (t162308 * num(({ const Value t162307[] = {u_73679, Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t162307, uint32_t(3)); }))); }); f68(c2_73670, t162309, t162310, t162311, t162312, Value(t162313), Value(e_73678)); });
}
} }
} }
return undefined;
}
// function 79227
Value w11946(const Call& c) { (void)c;     Value __73832 = c[0]; Value e_73833 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_73833) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_73833) * 1.54))), Value(4.0)})});
}
// shadow2 79865
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_74269 = c[0]; Value P15_74270 = c[1]; Value l_74271 = c[2]; Value t164006 = c[3]; if (t164006.undef()) t164006 = Value(0.13); Value a2_74272 = t164006; 
if (less(get(get(K_74269, NM(186), SITE(110071)), NM(277), SITE(110072)), Value(0.05), 1)) {
(void)({ const Value t164007 = P15_74270; ({ const Value t164008[] = {({ const Value t164009 = l_74271; ({ const Value t164010[] = {Value(function(w12000, "", 1, {K_74269, P15_74270}, 2))}; invoke(t164009, NM(16), SITE(110073), t164010, uint32_t(1)); }); }), ({ const Value t164011[] = {K_74269, Value((num(a2_74272) * num(get(get(K_74269, NM(186), SITE(110074)), NM(277), SITE(110075)))))}; call(G.shade6_2544, undefined, t164011, uint32_t(2)); }), Value(false)}; invoke(t164007, NM(260), SITE(110076), t164008, uint32_t(3)); }); });
}
return undefined;
}
// function 80530
Value w12038(const Call& c) { (void)c;     Value __74507 = c[0]; Value e_74508 = c[1]; 
return listed({Value(((-140.0) + (num(e_74508) * 28.0))), Value(16.4)});
}
// q2 80630
Value f12050(double k_74599, Value i_74581, Box* y_74588, Box* e_74589) { Globals& G = *now_; 
return ({ const Value t164844[] = {get(i_74581, NM(131), SITE(110505)), Value(((num(y_74588->v) * 20.0) + k_74599)), e_74589->v}; call(G.hash_228, undefined, t164844, uint32_t(3)); });
}
// dhowyard 80829
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_74740 = c[0]; Value i_74741 = c[1]; Value T5_74742 = c[2]; 
Value P15_74743 = ({ const Value t165310[] = {K_74740, T5_74742, ({ const Value t165311[] = {T5_74742}; call(G.flip_2545, undefined, t165311, uint32_t(1)); }), Value(2.0)}; call(G.P02_2542, undefined, t165310, uint32_t(4)); }); Value wood4_74744 = ({ const Value t165312 = T5_74742; ({ const Value t165313[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t165312, NM(255), SITE(110766), t165313, uint32_t(1)); }); }); Value rib_74745 = ({ const Value t165314 = T5_74742; ({ const Value t165315[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t165314, NM(255), SITE(110767), t165315, uint32_t(1)); }); });
(void)({ const Value t165316 = P15_74743; ({ const Value t165317[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_74744}; invoke(t165316, NM(501), SITE(110768), t165317, uint32_t(2)); }); });
(void)({ const Value t165318 = P15_74743; ({ const Value t165319[] = {({ const Value t165320 = global(NM(169), SITE(110769)); ({ const Value t165321[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12068, "", 2, {}, 2))}; invoke(t165320, NM(125), SITE(110770), t165321, uint32_t(2)); }); }), rib_74745, Value(Jmax(1.2, (0.2 * num(get(T5_74742, NM(250), SITE(110771))))))}; invoke(t165318, NM(261), SITE(110772), t165319, uint32_t(3)); }); });
(void)({ const Value t165322 = P15_74743; ({ const Value t165323[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t165324[] = {K_74740, Value(0.24)}; call(G.shade6_2544, undefined, t165324, uint32_t(2)); }), Value(0.8)}; invoke(t165322, NM(261), SITE(110773), t165323, uint32_t(3)); }); });
(void)({ const Value t165325 = P15_74743; ({ const Value t165326[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t165327 = T5_74742; ({ const Value t165328[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t165327, NM(255), SITE(110774), t165328, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_74742, NM(250), SITE(110775))))))}; invoke(t165325, NM(261), SITE(110776), t165326, uint32_t(3)); }); });
(void)({ const Value t165329[] = {K_74740, ({ const Value t165330[] = {K_74740, get(i_74741, NM(131), SITE(110777))}; call(G.day10_2335, undefined, t165330, uint32_t(2)); }), Value(function(w12069, "", 0, {K_74740, i_74741}, 2))}; call(G.show_2337, undefined, t165329, uint32_t(3)); });
(void)({ Value t165331 = add(get(i_74741, NM(77), SITE(110778)), Value(17.0)); Value t165332 = add(get(i_74741, NM(133), SITE(110779)), Value(1.0)); f2711(K_74740, TX(2090), t165331, t165332, Value(11.0), Value(2.0), get(T5_74742, NM(255), SITE(110780)), undefined, undefined); });
(void)({ double t165333 = (num(get(i_74741, NM(77), SITE(110781))) - 15.0); Value t165334 = add(get(i_74741, NM(133), SITE(110782)), Value(1.0)); f2711(K_74740, TX(2090), Value(t165333), t165334, Value(9.0), Value(4.0), get(T5_74742, NM(255), SITE(110783)), undefined, undefined); });
(void)({ const Value t165335 = P15_74743; ({ const Value t165336[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_74745, Value(Jmax(1.4, (0.3 * num(get(T5_74742, NM(250), SITE(110784))))))}; invoke(t165335, NM(261), SITE(110785), t165336, uint32_t(3)); }); });
return undefined;
}
// function 81018
Value w12086(const Call& c) { (void)c;   const Value K_74860 = c.fn->held_()[0]; const Value i_74861 = c.fn->held_()[1]; const Value P15_74863 = c.fn->held_()[2];   
(void)({ const Value t165793 = K_74860; ({ const Value t165794[] = {TX(1033), ({ Value t165795 = get(i_74861, NM(77), SITE(111044)); add(t165795, Value((num(get(P15_74863, NM(139), SITE(111045))) * 13.0))); }), Value((num(get(i_74861, NM(133), SITE(111046))) - 0.5)), made(SHAPE(1844), {Value(1.0), get(K_74860, NM(148), SITE(111047)), TX(8172), Value(0.86)})}; invoke(t165793, NM(973), SITE(111048), t165794, uint32_t(4)); }); });
(void)({ const Value t165796 = K_74860; ({ const Value t165797[] = {TX(1033), ({ Value t165798 = get(i_74861, NM(77), SITE(111049)); add(t165798, Value((num(get(P15_74863, NM(139), SITE(111050))) * 16.6))); }), Value((num(get(i_74861, NM(133), SITE(111051))) - 0.5)), made(SHAPE(1845), {Value((-1.0)), add(get(K_74860, NM(148), SITE(111052)), Value(2.0)), TX(6688), Value(0.86), Value(0.7)})}; invoke(t165796, NM(973), SITE(111053), t165797, uint32_t(4)); }); });
(void)({ double t165800 = ({ Value t165799 = get(i_74861, NM(77), SITE(111054)); (num(t165799) - (num(get(P15_74863, NM(139), SITE(111055))) * 4.0)); }); double t165801 = (num(get(i_74861, NM(133), SITE(111056))) - 1.0); Value t165802 = get(i_74861, NM(131), SITE(111057)); f2987(K_74860, Value(t165800), Value(t165801), t165802, get(P15_74863, NM(139), SITE(111058)), undefined); });
(void)({ double t165804 = ({ Value t165803 = get(i_74861, NM(77), SITE(111059)); (num(t165803) - (num(get(P15_74863, NM(139), SITE(111060))) * 5.4)); }); double t165805 = (num(get(i_74861, NM(133), SITE(111061))) - 1.0); Value t165806 = add(get(i_74861, NM(131), SITE(111062)), Value(1.0)); f2987(K_74860, Value(t165804), Value(t165805), t165806, Value((-num(get(P15_74863, NM(139), SITE(111063))))), undefined); });
return undefined;
}
// cococlimb 81235
Value w12112(const Call& c) { Globals& G = *now_; (void)c;     Value K_75025 = c[0]; Value q2_75026 = c[1]; Value T5_75027 = c[2]; 
Value f3_75028 = get(T5_75027, NM(176), SITE(111347)); double H6_75029 = 11.0; Value P15_75030 = ({ const Value t166192[] = {K_75025, get(T5_75027, NM(7), SITE(111348)), get(T5_75027, NM(8), SITE(111349)), get(T5_75027, NM(250), SITE(111350)), get(T5_75027, NM(254), SITE(111351))}; call(G.pen5_2429, undefined, t166192, uint32_t(5)); }); const Value t166193 = K_75025; needObject(t166193); Value c2_75031 = get(t166193, NM(154), SITE(111352)); Value g_75032 = element(get(get(K_75025, NM(290), SITE(111353)), NM(3091), SITE(111354)), 2.0); double u_75033 = (0.46 + (0.38 * std::sin(({ double t166196 = (num(get(K_75025, NM(148), SITE(111355))) * 0.08); (t166196 + (6.0 * num(({ const Value t166194 = T5_75027; ({ const Value t166195[] = {Value(1.0)}; invoke(t166194, NM(152), SITE(111356), t166195, uint32_t(1)); }); })))); })))); double y_75034 = ((H6_75029 * 0.8) * u_75033); double s2_75035 = (0.1 * std::sin((num(get(K_75025, NM(148), SITE(111357))) * 1.5))); Value tr_75036 = ({ const Value t166197 = get(g_75032, NM(224), SITE(111358)); truthy(t166197) ? t166197 : null; }); double X_75037 = (truthy(tr_75036) ? (num(({ const Value t166198[] = {Value((num(({ Value t166201 = element(element(tr_75036, 0.0), 0.0); add(t166201, element(({ const Value t166199 = tr_75036; ({ const Value t166200[] = {Value((-1.0))}; invoke(t166199, NM(53), SITE(111359), t166200, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t166202 = element(element(tr_75036, double(i32((num(lengthOf(tr_75036, SITE(111360))) / 2.0)) | i32(0.0))), 0.0); add(t166202, element(element(tr_75036, (double(i32((num(lengthOf(tr_75036, SITE(111361))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_75033)}; call(G.mix3_225, undefined, t166198, uint32_t(3)); })) * H6_75029) : 0.0);
(void)({ const Value t166203 = c2_75031; invoke(t166203, NM(174), SITE(111362), nullptr, uint32_t(0)); });
(void)({ const Value t166204 = K_75025; ({ const Value t166205[] = {c2_75031, g_75032, get(T5_75027, NM(7), SITE(111363)), get(T5_75027, NM(8), SITE(111364)), Value((H6_75029 * num(get(T5_75027, NM(250), SITE(111365)))))}; invoke(t166204, NM(293), SITE(111366), t166205, uint32_t(5)); }); });
(void)({ const Value t166207 = ({ const Value t166206[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_75028, undefined, t166206, uint32_t(1)); }); set(c2_75031, NM(25), t166207, SITE(111367)); t166207; });
(void)({ const Value t166208 = c2_75031; invoke(t166208, NM(176), SITE(111368), nullptr, uint32_t(0)); });
(void)({ const Value t166211 = ({ const Value t166209 = K_75025; ({ const Value t166210[] = {get(K_75025, NM(48), SITE(111369)), Value(0.5)}; invoke(t166209, NM(248), SITE(111370), t166210, uint32_t(2)); }); }); set(c2_75031, NM(173), t166211, SITE(111371)); t166211; });
(void)({ const Value t166212 = c2_75031; invoke(t166212, NM(178), SITE(111372), nullptr, uint32_t(0)); });
if (truthy(tr_75036)) {
{
(void)({ const Value t166213 = c2_75031; invoke(t166213, NM(174), SITE(111373), nullptr, uint32_t(0)); });
(void)({ const Value t166214 = K_75025; ({ const Value t166215[] = {c2_75031, tr_75036, get(T5_75027, NM(7), SITE(111374)), get(T5_75027, NM(8), SITE(111375)), Value((H6_75029 * num(get(T5_75027, NM(250), SITE(111376)))))}; invoke(t166214, NM(293), SITE(111377), t166215, uint32_t(5)); }); });
(void)({ const Value t166217 = ({ const Value t166216[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_75028, undefined, t166216, uint32_t(1)); }); set(c2_75031, NM(25), t166217, SITE(111378)); t166217; });
(void)({ const Value t166218 = c2_75031; invoke(t166218, NM(176), SITE(111379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t166219 = P15_75030; ({ const Value t166220[] = {listed({listed({listed({Value((X_75037 + 0.2)), Value((y_75034 + 0.8))}), listed({Value((X_75037 + 0.44)), Value(((y_75034 + 0.4) + s2_75035))}), listed({Value((X_75037 + 0.16)), Value((y_75034 + s2_75035))})}), listed({listed({Value((X_75037 + 0.3)), Value((y_75034 + 1.3))}), listed({Value((X_75037 + 0.1)), Value(((y_75034 + 1.6) + s2_75035))})})}), ({ const Value t166221[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_75028, undefined, t166221, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_75027, NM(250), SITE(111380))))))}; invoke(t166219, NM(261), SITE(111381), t166220, uint32_t(3)); }); });
(void)({ const Value t166222 = P15_75030; ({ const Value t166223[] = {listed({listed({Value((X_75037 + 0.16)), Value((y_75034 + 0.8))}), listed({Value((X_75037 + 0.2)), Value((y_75034 + 1.4))}), listed({Value((X_75037 + 0.46)), Value((y_75034 + 1.4))}), listed({Value((X_75037 + 0.42)), Value((y_75034 + 0.8))})}), ({ const Value t166224[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_75028, undefined, t166224, uint32_t(1)); })}; invoke(t166222, NM(260), SITE(111382), t166223, uint32_t(2)); }); });
(void)({ const Value t166225 = P15_75030; ({ const Value t166226[] = {Value((X_75037 + 0.3)), Value((y_75034 + 1.56)), Value(0.12), ({ const Value t166227[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_75028, undefined, t166227, uint32_t(1)); })}; invoke(t166225, NM(246), SITE(111383), t166226, uint32_t(4)); }); });
{ double e_75038 = 0.0;
for (; (e_75038 < 4.0); (e_75038 = (e_75038 + 1.0))) {
(void)({ const Value t166229 = P15_75030; ({ const Value t166230[] = {Value((1.6 + (e_75038 * 0.36))), Value(0.17), Value(0.17), ({ const Value t166231[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_75028, undefined, t166231, uint32_t(1)); })}; invoke(t166229, NM(246), SITE(111384), t166230, uint32_t(4)); }); });
} }
(void)({ const Value t166232 = K_75025; ({ const Value t166233[] = {add(get(q2_75026, NM(77), SITE(111385)), Value(3.6)), get(q2_75026, NM(133), SITE(111386)), ({ Obj* t166234 = object(2); copyInto(t166234, ({ const Value t166235 = K_75025; ({ const Value t166236[] = {get(q2_75026, NM(135), SITE(111387))}; invoke(t166235, NM(368), SITE(111388), t166236, uint32_t(1)); }); })); t166234->put(NM(139), Value((-1.0))); Value{t166234}; })}; invoke(t166232, NM(151), SITE(111389), t166233, uint32_t(3)); }); });
return undefined;
}
// dryDay2 81315
Value w12126(const Call& c) { Globals& G = *now_; (void)c;     Value e_75100 = c[0]; 
return ({ const Value t166355 = ({ const Value t166354[] = {e_75100}; call(G.day11_2579, undefined, t166354, uint32_t(1)); }); !truthy(t166355) ? t166355 : Value(less(get(get(e_75100, NM(145), SITE(111452)), NM(128), SITE(111453)), Value(0.1), 0)); });
}
// species 82123
Value w12170(const Call& c) { (void)c;     Value r_75232 = c[0]; 
return (less(r_75232, Value(0.44), 0) ? listed({TX(2027), Value(7.0), Value(12.0)}) : (less(r_75232, Value(0.7), 0) ? listed({TX(2028), Value(6.0), Value(10.0)}) : (less(r_75232, Value(0.88), 0) ? listed({TX(8075), Value(9.0), Value(15.0)}) : listed({TX(8084), Value(6.0), Value(10.0)}))));
}
// snowline 82201
Value w12173(const Call& c) { Globals& G = *now_; (void)c;     Value d_75236 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t166483[] = {Value(std::fabs((Jmod(num(add(d_75236, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_227, undefined, t166483, uint32_t(3)); })))));
}
// species 82517
Value w12184(const Call& c) { (void)c;     Value r_75248 = c[0]; 
return (less(r_75248, Value(0.2), 0) ? listed({TX(8208), Value(1.2), Value(3.0)}) : (less(r_75248, Value(0.5), 0) ? listed({TX(1793), Value(0.5), Value(1.2)}) : (less(r_75248, Value(0.72), 0) ? listed({TX(8075), Value(9.0), Value(16.0)}) : (less(r_75248, Value(0.84), 0) ? listed({TX(8065), Value(1.4), Value(3.0)}) : listed({TX(114), Value(0.6), Value(2.4)})))));
}
// function 82666
Value w12196(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75282 = c.fn->held_()[0];   
(void)({ const Value t166592 = S37_75282; ({ const Value t166593[] = {Value((-2.5)), made(SHAPE(1813), {Value(0.1), TX(666), Value(1.0), Value(1.0)})}; invoke(t166592, NM(151), SITE(111541), t166593, uint32_t(2)); }); });
(void)({ const Value t166594[] = {S37_75282, Value(0.9), Value(0.0)}; call(G.table7_2612, undefined, t166594, uint32_t(3)); });
(void)({ const Value t166595[] = {S37_75282, Value(2.6), Value(1.0)}; call(G.table7_2612, undefined, t166595, uint32_t(3)); });
return undefined;
}
// function 82776
Value w12212(const Call& c) { (void)c;   const Value S37_75326 = c.fn->held_()[0];   
(void)f2781(S37_75326, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2781(S37_75326, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 82836
Value w12221(const Call& c) { (void)c;   const Value S37_75355 = c.fn->held_()[0]; const double d_75358 = num(c.fn->held_()[1]);   
(void)f2777(S37_75355, (d_75358 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_75355, NM(135), SITE(111701)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t166876 = S37_75355; ({ const Value t166877[] = {Value((d_75358 * 2.9)), made(SHAPE(1810), {Value((-0.2)), Value((-d_75358)), TX(63)})}; invoke(t166876, NM(151), SITE(111702), t166877, uint32_t(2)); }); });
return undefined;
}
// in 83173
Value w12282(const Call& c) { (void)c;      
return listed({listed({TX(8292), TX(8293), TX(8294), TX(8295), TX(8296)}), listed({TX(8297), TX(8298), TX(8299), TX(8300)})});
}
// stilthouse 84943
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K_76123 = c[0]; Value i_76124 = c[1]; Value T5_76125 = c[2]; 
const Value t168637 = T5_76125; needObject(t168637); Value r_76126 = get(t168637, NM(152), SITE(112674)); Value P15_76127 = ({ const Value t168638[] = {K_76123, i_76124, T5_76125}; call(G.float_2675, undefined, t168638, uint32_t(3)); }); double w_76128 = (9.0 + (3.0 * num(({ const Value t168639[] = {Value(1.0)}; call(r_76126, undefined, t168639, uint32_t(1)); })))); Value q2_76129 = ({ const Value t168640 = T5_76125; ({ const Value t168641[] = {({ Value t168642 = G.CONCH_2672; element(t168642, Jmod(num(get(i_76124, NM(131), SITE(112675))), 6.0)); })}; invoke(t168640, NM(255), SITE(112676), t168641, uint32_t(1)); }); }); Value wood4_76130 = ({ const Value t168643 = T5_76125; ({ const Value t168644[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t168643, NM(255), SITE(112677), t168644, uint32_t(1)); }); });
(void)({ const Value t168645 = P15_76127; ({ const Value t168646[] = {({ const Value t168649 = ({ const Value t168647 = global(NM(169), SITE(112678)); ({ const Value t168648[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12389, "", 2, {Value(w_76128)}, 2))}; invoke(t168647, NM(125), SITE(112679), t168648, uint32_t(2)); }); }); ({ const Value t168650[] = {listed({listed({listed({Value((((-w_76128) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_76128 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t168649, NM(402), SITE(112680), t168650, uint32_t(1)); }); }), wood4_76130, Value(Jmax(1.1, (0.22 * num(get(P15_76127, NM(250), SITE(112681))))))}; invoke(t168645, NM(261), SITE(112682), t168646, uint32_t(3)); }); });
(void)({ const Value t168651 = P15_76127; ({ const Value t168652[] = {Value((((-w_76128) / 2.0) - 2.6)), Value(3.3), Value((w_76128 + 5.2)), Value(0.4), wood4_76130}; invoke(t168651, NM(107), SITE(112683), t168652, uint32_t(5)); }); });
(void)({ const Value t168653 = P15_76127; ({ const Value t168654[] = {listed({listed({listed({Value((((-w_76128) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_76128) / 2.0)), Value(4.7)})}), listed({listed({Value((w_76128 / 2.0)), Value(4.7)}), listed({Value(((w_76128 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_76128) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_76128) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_76128 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_76128 / 2.0) + 2.6)), Value(4.7)})})}), wood4_76130}; invoke(t168653, NM(261), SITE(112684), t168654, uint32_t(2)); }); });
(void)({ const Value t168655 = P15_76127; ({ const Value t168656[] = {Value(((-w_76128) / 2.0)), Value(3.7), Value(w_76128), Value(3.2), q2_76129}; invoke(t168655, NM(107), SITE(112685), t168656, uint32_t(5)); }); });
(void)({ const Value t168657 = P15_76127; ({ const Value t168658[] = {listed({listed({Value((((-w_76128) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_76128) * 0.3)), Value(9.2)}), listed({Value((w_76128 * 0.3)), Value(9.2)}), listed({Value(((w_76128 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t168659 = T5_76125; ({ const Value t168660[] = {({ Value t168661 = G.TIN3_2671; element(t168661, Jmod(num(get(i_76124, NM(131), SITE(112686))), 3.0)); })}; invoke(t168659, NM(255), SITE(112687), t168660, uint32_t(1)); }); })}; invoke(t168657, NM(260), SITE(112688), t168658, uint32_t(2)); }); });
(void)({ const Value t168662 = P15_76127; ({ const Value t168663[] = {Value(((-w_76128) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t168664[] = {K_76123, ({ const Value t168665[] = {Value(2.0)}; call(r_76126, undefined, t168665, uint32_t(1)); })}; call(G.pane3_2428, undefined, t168664, uint32_t(2)); })}; invoke(t168662, NM(107), SITE(112689), t168663, uint32_t(5)); }); });
(void)({ const Value t168666 = P15_76127; ({ const Value t168667[] = {Value((w_76128 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t168668[] = {K_76123, ({ const Value t168669[] = {Value(3.0)}; call(r_76126, undefined, t168669, uint32_t(1)); })}; call(G.pane3_2428, undefined, t168668, uint32_t(2)); })}; invoke(t168666, NM(107), SITE(112690), t168667, uint32_t(5)); }); });
(void)({ const Value t168670 = P15_76127; ({ const Value t168671[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t168672 = T5_76125; ({ const Value t168673[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t168672, NM(255), SITE(112691), t168673, uint32_t(1)); }); })}; invoke(t168670, NM(107), SITE(112692), t168671, uint32_t(5)); }); });
(void)({ const Value t168674[] = {K_76123, P15_76127, Value(((w_76128 / 2.0) + 6.0)), Value(5.0), ({ const Value t168675 = T5_76125; ({ const Value t168676[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t168675, NM(255), SITE(112693), t168676, uint32_t(1)); }); }), made(SHAPE(515), {Value(0.7)})}; call(G.boat2_2660, undefined, t168674, uint32_t(6)); });
{ double e_76133 = 0.0;
for (; (e_76133 < 5.0); (e_76133 = (e_76133 + 1.0))) {
{
(void)({ Value t168683 = get(K_76123, NM(154), SITE(112698)); ({ const Value t168682 = ({ const Value t168678 = K_76123; ({ const Value t168679[] = {({ const Value t168680 = K_76123; ({ const Value t168681[] = {get(get(K_76123, NM(186), SITE(112694)), NM(78), SITE(112695)), G.BLACK14_2664, Value(0.2)}; invoke(t168680, NM(249), SITE(112696), t168681, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_76133)))}; invoke(t168678, NM(248), SITE(112697), t168679, uint32_t(2)); }); }); set(t168683, NM(25), t168682, SITE(112699)); t168682; }); });
double d_76134 = ({ double t168686 = ((num(({ const Value t168684[] = {Value((30.0 + e_76133))}; call(r_76126, undefined, t168684, uint32_t(1)); })) - 0.5) * 1.6); (t168686 + (0.25 * std::sin(({ double t168685 = (num(get(K_76123, NM(148), SITE(112700))) * 0.7); (t168685 + (e_76133 * 1.9)); })))); }); double g_76135 = ((w_76128 + 3.0) - (e_76133 * 1.1));
(void)({ const Value t168687 = get(K_76123, NM(154), SITE(112701)); ({ const Value t168688[] = {({ const Value t168689 = P15_76127; ({ const Value t168690[] = {Value((d_76134 - (g_76135 / 2.0)))}; invoke(t168689, NM(108), SITE(112702), t168690, uint32_t(1)); }); }), ({ const Value t168691 = P15_76127; ({ const Value t168692[] = {Value(((-0.1) - (e_76133 * 0.42)))}; invoke(t168691, NM(256), SITE(112703), t168692, uint32_t(1)); }); }), Value((g_76135 * num(get(P15_76127, NM(250), SITE(112704))))), Value((0.26 * num(get(P15_76127, NM(250), SITE(112705)))))}; invoke(t168687, NM(44), SITE(112706), t168688, uint32_t(4)); }); });
}
} }
return undefined;
}
// chickees 85010
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value K_76165 = c[0]; Value i_76166 = c[1]; Value T5_76167 = c[2]; 
const Value t168833 = T5_76167; needObject(t168833); Value r_76168 = get(t168833, NM(152), SITE(112789)); Value P15_76169 = ({ const Value t168834[] = {K_76165, i_76166, T5_76167}; call(G.begin_2673, undefined, t168834, uint32_t(3)); }); Value straw2_76170 = ({ const Value t168835 = T5_76167; ({ const Value t168836[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t168835, NM(255), SITE(112790), t168836, uint32_t(1)); }); }); Value dk_76171 = ({ const Value t168837 = T5_76167; ({ const Value t168838[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t168837, NM(255), SITE(112791), t168838, uint32_t(1)); }); }); Value wood4_76172 = ({ const Value t168839 = T5_76167; ({ const Value t168840[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t168839, NM(255), SITE(112792), t168840, uint32_t(1)); }); });
for (Walk t168841(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t168841.next();) { const Value t168842 = listOf(t168841.now()); Value a2_76173 = element(t168842, 0.0); Value w_76174 = element(t168842, 1.0); Value h4_76175 = element(t168842, 2.0);
{
(void)({ const Value t168843 = P15_76169; ({ const Value t168844[] = {listed({listed({listed({Value((num(a2_76173) - (num(w_76174) * 0.4))), Value(0.0)}), listed({Value((num(a2_76173) - (num(w_76174) * 0.4))), Value(3.0)})}), listed({listed({add(a2_76173, Value((num(w_76174) * 0.4))), Value(0.0)}), listed({add(a2_76173, Value((num(w_76174) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_76173) - (num(w_76174) * 0.12))), Value(0.0)}), listed({Value((num(a2_76173) - (num(w_76174) * 0.12))), Value(3.0)})}), listed({listed({add(a2_76173, Value((num(w_76174) * 0.16))), Value(0.0)}), listed({add(a2_76173, Value((num(w_76174) * 0.16))), Value(3.0)})})}), wood4_76172, Value(Jmax(1.2, (0.2 * num(get(P15_76169, NM(250), SITE(112793))))))}; invoke(t168843, NM(261), SITE(112794), t168844, uint32_t(3)); }); });
(void)({ const Value t168845 = P15_76169; ({ const Value t168846[] = {Value((num(a2_76173) - (num(w_76174) * 0.42))), Value(0.7), Value((num(w_76174) * 0.84)), Value(0.2), wood4_76172}; invoke(t168845, NM(107), SITE(112795), t168846, uint32_t(5)); }); });
(void)({ const Value t168847 = P15_76169; ({ const Value t168848[] = {listed({listed({Value((num(a2_76173) - (num(w_76174) * 0.62))), Value((2.4 * num(h4_76175)))}), listed({Value((num(a2_76173) - (num(w_76174) * 0.3))), Value((4.6 * num(h4_76175)))}), listed({Value((num(a2_76173) - (num(w_76174) * 0.12))), Value((5.7 * num(h4_76175)))}), listed({add(a2_76173, Value((num(w_76174) * 0.12))), Value((5.7 * num(h4_76175)))}), listed({add(a2_76173, Value((num(w_76174) * 0.3))), Value((4.6 * num(h4_76175)))}), listed({add(a2_76173, Value((num(w_76174) * 0.62))), Value((2.4 * num(h4_76175)))})}), straw2_76170}; invoke(t168847, NM(260), SITE(112796), t168848, uint32_t(2)); }); });
if (less(get(P15_76169, NM(250), SITE(112797)), Value(2.0), 1)) {
(void)({ const Value t168849 = P15_76169; ({ const Value t168850[] = {({ const Value t168853 = ({ const Value t168851 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t168852[] = {Value(function(w12394, "", 1, {a2_76173, w_76174, h4_76175}, 2))}; invoke(t168851, NM(16), SITE(112798), t168852, uint32_t(1)); }); }); ({ const Value t168854[] = {({ const Value t168855 = global(NM(169), SITE(112799)); ({ const Value t168856[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12395, "", 2, {a2_76173, w_76174, h4_76175}, 2))}; invoke(t168855, NM(125), SITE(112800), t168856, uint32_t(2)); }); })}; invoke(t168853, NM(402), SITE(112801), t168854, uint32_t(1)); }); }), dk_76171, Value(0.7)}; invoke(t168849, NM(261), SITE(112802), t168850, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t168857[] = {Value(1.0)}; call(r_76168, undefined, t168857, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t168858 = K_76165; ({ const Value t168859[] = {Value((num(get(i_76166, NM(77), SITE(112803))) - 2.0)), Value((num(get(i_76166, NM(133), SITE(112804))) - 1.0)), ({ Obj* t168860 = object(2); copyInto(t168860, ({ const Value t168861 = K_76165; ({ const Value t168862[] = {get(i_76166, NM(131), SITE(112805))}; invoke(t168861, NM(368), SITE(112806), t168862, uint32_t(1)); }); })); t168860->put(NM(138), TX(921)); Value{t168860}; })}; invoke(t168858, NM(151), SITE(112807), t168859, uint32_t(3)); }); });
(void)({ const Value t168863 = K_76165; ({ const Value t168864[] = {add(get(i_76166, NM(77), SITE(112808)), Value(5.0)), Value((num(get(i_76166, NM(133), SITE(112809))) - 1.0)), ({ Obj* t168865 = object(2); copyInto(t168865, ({ const Value t168866 = K_76165; ({ const Value t168867[] = {add(get(i_76166, NM(131), SITE(112810)), Value(1.0))}; invoke(t168866, NM(368), SITE(112811), t168867, uint32_t(1)); }); })); t168865->put(NM(138), TX(666)); Value{t168865}; })}; invoke(t168863, NM(151), SITE(112812), t168864, uint32_t(3)); }); });
}
}
{ double e_76179 = 0.0;
for (; (e_76179 < 3.0); (e_76179 = (e_76179 + 1.0))) {
{
Value u_76180 = ({ Value t168869 = get(K_76165, NM(148), SITE(112813)); f60(t168869, 0.1, e_76179, Value(3.0), undefined); });
(void)({ Value t168877 = get(K_76165, NM(154), SITE(112814)); Value t168878 = ({ const Value t168870 = P15_76169; ({ const Value t168871[] = {Value((4.6 + (num(u_76180) * 3.0)))}; invoke(t168870, NM(108), SITE(112815), t168871, uint32_t(1)); }); }); Value t168879 = ({ const Value t168872 = P15_76169; ({ const Value t168873[] = {Value((0.8 + (num(u_76180) * 5.0)))}; invoke(t168872, NM(256), SITE(112816), t168873, uint32_t(1)); }); }); double t168880 = ({ double t168874 = (0.25 + (0.8 * num(u_76180))); (t168874 * num(get(P15_76169, NM(250), SITE(112817)))); }); Value t168881 = ({ const Value t168875 = K_76165; ({ const Value t168876[] = {get(get(K_76165, NM(186), SITE(112818)), NM(289), SITE(112819)), G.WHITE16_2662, Value(0.25)}; invoke(t168875, NM(249), SITE(112820), t168876, uint32_t(3)); }); }); double t168882 = (0.4 * (1.0 - num(u_76180))); f68(t168877, t168878, t168879, t168880, t168881, Value(t168882), Value(e_76179)); });
}
} }
if (less(get(get(K_76165, NM(186), SITE(112821)), NM(218), SITE(112822)), Value(0.02), 1)) {
(void)({ const Value t168883[] = {K_76165, ({ const Value t168884 = P15_76169; ({ const Value t168885[] = {Value(4.6)}; invoke(t168884, NM(108), SITE(112823), t168885, uint32_t(1)); }); }), ({ const Value t168886 = P15_76169; ({ const Value t168887[] = {Value(0.4)}; invoke(t168886, NM(256), SITE(112824), t168887, uint32_t(1)); }); }), Value((4.6 * num(get(P15_76169, NM(250), SITE(112825))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_76165, NM(186), SITE(112826)), NM(218), SITE(112827)))))}; call(G.glow3_2430, undefined, t168883, uint32_t(6)); });
}
(void)({ const Value t168888[] = {K_76165, P15_76169, Value(19.0), Value(6.0), wood4_76172, made(SHAPE(515), {Value(0.5)})}; call(G.boat2_2660, undefined, t168888, uint32_t(6)); });
return undefined;
}
// lev_ 86023
Value w12495(const Call& c) { (void)c;     Value K_76916 = c[0]; Value X_76917 = c[1]; 
return ({ Value t171199 = ({ const Value t171196 = ({ const Value t171195 = ({ Value t171188; t171188 = ({ const Value t171190 = get(({ Value t171189 = get(K_76916, NM(389), SITE(114321)); element(t171189, get(K_76916, NM(390), SITE(114322))); }), NM(437), SITE(114323)); if (t171190.none()) goto L171187; get(t171190, NM(438), SITE(114324)); }); L171187: t171188; }); truthy(t171195) ? t171195 : ({ Value t171192; t171192 = ({ const Value t171194 = get(({ Value t171193 = get(K_76916, NM(389), SITE(114325)); element(t171193, get(K_76916, NM(392), SITE(114326))); }), NM(437), SITE(114327)); if (t171194.none()) goto L171191; get(t171194, NM(438), SITE(114328)); }); L171191: t171192; }); }); truthy(t171196) ? t171196 : Value(0.0); }); add(t171199, Value(Jmax(0.0, (num(({ const Value t171197 = get(K_76916, NM(144), SITE(114329)); ({ const Value t171198[] = {X_76917}; invoke(t171197, NM(40), SITE(114330), t171198, uint32_t(1)); }); })) - 5.5)))); });
}
// season2 86392
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value K_76966 = c[0]; 
Value d_76967 = ({ const Value t171351[] = {K_76966}; call(G.doyOf2_2740, undefined, t171351, uint32_t(1)); });
return Value(({ double t171354 = (1.0 - num(({ const Value t171352[] = {d_76967, Value(95.0), Value(112.0)}; call(G.ease_227, undefined, t171352, uint32_t(3)); }))); Jmax(t171354, num(({ const Value t171353[] = {d_76967, Value(285.0), Value(300.0)}; call(G.ease_227, undefined, t171353, uint32_t(3)); }))); }));
}
// function 87070
Value w12541(const Call& c) { (void)c;     Value x_77138 = c[0]; 
return listed({x_77138, Value(3.0)});
}
// stadiumbowl 87163
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value K_77207 = c[0]; Value i_77208 = c[1]; Value T5_77209 = c[2]; 
Value P15_77210 = ({ const Value t171864[] = {K_77207, i_77208, T5_77209}; call(G.PT3_2738, undefined, t171864, uint32_t(3)); }); const Value t171865 = T5_77209; needObject(t171865); Value r_77211 = get(t171865, NM(152), SITE(114683)); Value mat5_77212 = get(T5_77209, NM(255), SITE(114684)); double W9_77213 = 64.0; Value w_77214 = ({ const Value t171866[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_77212, undefined, t171866, uint32_t(1)); }); Value gl_77215 = ({ const Value t171867 = K_77207; ({ const Value t171868[] = {({ const Value t171869 = K_77207; ({ const Value t171870[] = {({ const Value t171871 = get(K_77207, NM(186), SITE(114685)); ({ const Value t171872[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t171871, NM(282), SITE(114686), t171872, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_77207, NM(186), SITE(114687)), NM(218), SITE(114688)))))}; invoke(t171869, NM(249), SITE(114689), t171870, uint32_t(3)); }); })}; invoke(t171867, NM(248), SITE(114690), t171868, uint32_t(1)); }); });
(void)({ const Value t171873 = P15_77210; ({ const Value t171874[] = {listed({listed({Value((-W9_77213)), Value(0.0)}), listed({Value(((-W9_77213) - 3.0)), Value(14.0)}), listed({Value(((-W9_77213) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_77213 - 4.0)), Value(24.0), Value((W9_77213 + 3.0)), Value(14.0)}), listed({Value(W9_77213), Value(0.0)})}), w_77214}; invoke(t171873, NM(501), SITE(114691), t171874, uint32_t(2)); }); });
(void)({ const Value t171875 = P15_77210; ({ const Value t171876[] = {listed({listed({Value(((-W9_77213) + 5.0)), Value(3.0)}), listed({Value(((-W9_77213) + 3.0)), Value(14.0)}), listed({Value(((-W9_77213) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_77213 - 8.0)), Value(20.0), Value((W9_77213 - 3.0)), Value(14.0)}), listed({Value((W9_77213 - 5.0)), Value(3.0)})}), gl_77215}; invoke(t171875, NM(501), SITE(114692), t171876, uint32_t(2)); }); });
(void)({ const Value t171877 = P15_77210; ({ const Value t171878[] = {({ const Value t171879 = global(NM(169), SITE(114693)); ({ const Value t171880[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w12549, "", 2, {Value(W9_77213)}, 2))}; invoke(t171879, NM(125), SITE(114694), t171880, uint32_t(2)); }); }), w_77214, Value(Jmax(1.4, (1.0 * num(get(P15_77210, NM(250), SITE(114695))))))}; invoke(t171877, NM(261), SITE(114696), t171878, uint32_t(3)); }); });
(void)({ const Value t171881 = P15_77210; ({ const Value t171882[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t171883[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_77212, undefined, t171883, uint32_t(1)); })}; invoke(t171881, NM(107), SITE(114697), t171882, uint32_t(5)); }); });
Value on13_77216 = ({ Value t171885 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t171885, Jmod(std::floor(num(({ double t171884 = (num(get(K_77207, NM(148), SITE(114698))) / 6.0); add(Value(t171884), get(i_77208, NM(131), SITE(114699))); }))), 3.0)); });
(void)({ const Value t171886 = P15_77210; ({ const Value t171887[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t171888 = K_77207; ({ const Value t171889[] = {({ const Value t171890 = K_77207; ({ const Value t171891[] = {({ const Value t171892 = get(K_77207, NM(186), SITE(114700)); ({ const Value t171893[] = {on13_77216}; invoke(t171892, NM(282), SITE(114701), t171893, uint32_t(1)); }); }), on13_77216, get(get(K_77207, NM(186), SITE(114702)), NM(218), SITE(114703))}; invoke(t171890, NM(249), SITE(114704), t171891, uint32_t(3)); }); })}; invoke(t171888, NM(248), SITE(114705), t171889, uint32_t(1)); }); }), Value(false)}; invoke(t171886, NM(107), SITE(114706), t171887, uint32_t(6)); }); });
(void)({ const Value t171894 = P15_77210; ({ const Value t171895[] = {({ Value t171897 = listed({TX(8452), TX(8453), TX(8454)}); element(t171897, Jmod(std::floor(num(({ double t171896 = (num(get(K_77207, NM(148), SITE(114707))) / 6.0); add(Value(t171896), get(i_77208, NM(131), SITE(114708))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t171898 = K_77207; ({ const Value t171899[] = {G.WHITE17_2729, Value(0.95)}; invoke(t171898, NM(248), SITE(114709), t171899, uint32_t(2)); }); })}; invoke(t171894, NM(37), SITE(114710), t171895, uint32_t(5)); }); });
(void)({ const Value t171900[] = {K_77207, P15_77210, i_77208, Value(((-W9_77213) - 8.0)), Value((W9_77213 + 8.0)), mat5_77212}; call(G.quay2_2743, undefined, t171900, uint32_t(6)); });
(void)({ const Value t171901 = P15_77210; ({ const Value t171902[] = {Value(((-W9_77213) - 8.0)), Value(0.0), Value(((W9_77213 * 2.0) + 16.0)), Value(1.0), ({ const Value t171903[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_77212, undefined, t171903, uint32_t(1)); })}; invoke(t171901, NM(107), SITE(114711), t171902, uint32_t(5)); }); });
for (Walk t171904(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t171904.next();) { Value x_77221 = t171904.now();
(void)({ double t171907 = (9.0 + (3.0 * num(({ const Value t171905[] = {add(x_77221, Value(90.0))}; call(r_77211, undefined, t171905, uint32_t(1)); })))); double t171908 = double(i32(num(add(get(i_77208, NM(131), SITE(114712)), x_77221))) & i32(1023.0)); f3015(K_77207, P15_77210, x_77221, Value(t171907), Value(t171908), ({ const Value t171906[] = {G.LEAF2_2733}; call(mat5_77212, undefined, t171906, uint32_t(1)); }), TX(2091)); });
}
double n3_77217 = ((less(get(get(K_77207, NM(146), SITE(114713)), NM(147), SITE(114714)), Value(16.0), 1) && less(get(get(K_77207, NM(146), SITE(114715)), NM(147), SITE(114716)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_77222 = 0.0;
for (; (e_77222 < n3_77217); (e_77222 = (e_77222 + 1.0))) {
{
Value X_77223 = ({ Value t171911 = get(i_77208, NM(77), SITE(114717)); add(t171911, Value(((num(({ const Value t171910[] = {Value((20.0 + e_77222))}; call(r_77211, undefined, t171910, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_77224 = (num(get(i_77208, NM(133), SITE(114718))) - 1.0);
(void)({ const Value t171912 = get(K_77207, NM(154), SITE(114719)); invoke(t171912, NM(31), SITE(114720), nullptr, uint32_t(0)); });
(void)({ const Value t171913 = get(K_77207, NM(154), SITE(114721)); ({ const Value t171914[] = {Value(0.0), Value(({ double t171922 = ({ Value t171921 = ({ const Value t171915 = P15_77210; ({ const Value t171916[] = {Value(0.0)}; invoke(t171915, NM(256), SITE(114722), t171916, uint32_t(1)); }); }); (num(t171921) - num(({ const Value t171917 = K_77207; ({ const Value t171918[] = {({ const Value t171919 = get(K_77207, NM(78), SITE(114723)); ({ const Value t171920[] = {X_77223, Value(z_77224)}; invoke(t171919, NM(53), SITE(114724), t171920, uint32_t(2)); }); }), Value(z_77224)}; invoke(t171917, NM(312), SITE(114725), t171918, uint32_t(2)); }); }))); }); (t171922 + Jmod(e_77222, 3.0)); }))}; invoke(t171913, NM(195), SITE(114726), t171914, uint32_t(2)); }); });
(void)({ const Value t171923[] = {K_77207, X_77223, Value(z_77224), ({ Value t171924 = get(i_77208, NM(131), SITE(114727)); add(t171924, Value(e_77222)); }), Value((less(({ const Value t171925[] = {Value((40.0 + e_77222))}; call(r_77211, undefined, t171925, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t171926[] = {({ Value t171928 = get(K_77207, NM(148), SITE(114728)); add(t171928, Value((30.0 * num(({ const Value t171927[] = {Value((60.0 + e_77222))}; call(r_77211, undefined, t171927, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2706, undefined, t171926, uint32_t(3)); }), 0.0)}; call(G.walk2_2679, undefined, t171923, uint32_t(6)); });
(void)({ const Value t171929 = get(K_77207, NM(154), SITE(114729)); invoke(t171929, NM(38), SITE(114730), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_77207, NM(186), SITE(114731)), NM(218), SITE(114732)), Value(0.01), 1)) {
(void)({ const Value t171930[] = {K_77207, ({ const Value t171931 = P15_77210; ({ const Value t171932[] = {Value((-11.0))}; invoke(t171931, NM(108), SITE(114733), t171932, uint32_t(1)); }); }), ({ const Value t171933 = P15_77210; ({ const Value t171934[] = {Value(14.0)}; invoke(t171933, NM(256), SITE(114734), t171934, uint32_t(1)); }); }), Value((26.0 * num(get(P15_77210, NM(250), SITE(114735))))), on13_77216, Value((0.35 * num(get(get(K_77207, NM(186), SITE(114736)), NM(218), SITE(114737)))))}; call(G.glow3_2430, undefined, t171930, uint32_t(6)); });
}
return undefined;
}
// edge5 87606
Value f12589(double k_77518, double e_77519, Value sd_77503, Value i_77493, double zn_77502, double zf_77501) { Globals& G = *now_; 
double g2_77520 = ((e_77519 / 48.0) * G.TAU44_2728); double q2_77521 = (k_77518 * (1.0 + (0.12 * num(({ const Value t172979[] = {sd_77503, Value((1780.0 + double(i32(num(get(i_77493, NM(131), SITE(115284)))) & i32(63.0)))), Value((((std::cos(g2_77520) * 1.6) + 5.0) + std::sin(g2_77520)))}; call(G.noise_229, undefined, t172979, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_77520) * 46.0) * q2_77521)), ({ const Value t172980[] = {Value(zn_77502), Value(zf_77501), ({ const Value t172981[] = {Value((0.5 + ((0.5 * std::sin(g2_77520)) * q2_77521))), Value((-0.03)), Value(1.05)}; call(G.clamp4_224, undefined, t172981, uint32_t(3)); })}; call(G.mix3_225, undefined, t172980, uint32_t(3)); })});
}
// B6 88526
Value w12687(const Call& c) { (void)c;     Value w_78181 = c[0]; Value d_78182 = c[1]; Value h4_78183 = c[2]; Value m3_78184 = restArgs(c, 3); 
return made(SHAPE(1835), {listed({w_78181, d_78182, h4_78183}), m3_78184});
}
// r 88745
Value f12709(Value n3_78251, Value K_78243, Value i_78244) { Globals& G = *now_; 
return ({ const Value t175165[] = {get(get(K_78243, NM(144), SITE(116480)), NM(131), SITE(116481)), add(Value(2780.0), n3_78251), i_78244}; call(G.hash_228, undefined, t175165, uint32_t(3)); });
}
// function 89377
Value w12762(const Call& c) { (void)c;     Value e_78381 = c[0]; 
return Value(less(get(e_78381, NM(218), SITE(116616)), Value(0.3), 1));
}
// charHall 90719
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value w_78903 = c[0]; Value t_78904 = c[1]; Value h4_78905 = c[2]; 
return (equal(get(h4_78905, NM(56), SITE(117137)), TX(178)) ? ({ const Value t176280[] = {w_78903, t_78904}; call(G.charOf_2900, undefined, t176280, uint32_t(2)); }) : (equal(get(h4_78905, NM(56), SITE(117136)), TX(203)) ? (less(({ const Value t176281[] = {get(h4_78905, NM(131), SITE(117134)), Value(7901.0)}; call(G.hash_228, undefined, t176281, uint32_t(2)); }), Value(0.5), 0) ? TX(208) : TX(8568)) : get(h4_78905, NM(56), SITE(117135))));
}
// function 90874
Value w12903(const Call& c) { (void)c;     Value v_79031 = c[0]; 
return Value((num(v_79031) * 0.3));
}
// look 92262
Value w13018(const Call& c) { (void)c;     Value id_79437 = c[0]; 
return (truthy(Jmod(num(id_79437), 9.0)) ? f3170(id_79437) : ({ Obj* t177525 = object(6); copyInto(t177525, f3170(id_79437)); t177525->put(NM(158), Value(1.0)); t177525->put(NM(683), TX(1384)); t177525->put(NM(98), Value(4.0)); t177525->put(NM(99), TX(7886)); t177525->put(NM(161), Value(0.0)); Value{t177525}; }));
}
// dish 96140
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K_80533 = c[0]; Value q2_80534 = c[1]; Value T5_80535 = c[2]; 
Value P15_80536 = ({ const Value t180398[] = {K_80533, T5_80535}; call(G.small8_3095, undefined, t180398, uint32_t(2)); }); Value mat5_80537 = get(T5_80535, NM(176), SITE(119556));
(void)({ const Value t180399 = T5_80535; ({ const Value t180400[] = {get(T5_80535, NM(7), SITE(119557)), get(T5_80535, NM(8), SITE(119558)), Value(2.4)}; invoke(t180399, NM(330), SITE(119559), t180400, uint32_t(3)); }); });
(void)({ double t180405 = (0.5 + (0.5 * num(({ const Value t180401 = q2_80534; ({ const Value t180402[] = {Value(1.0)}; invoke(t180401, NM(152), SITE(119560), t180402, uint32_t(1)); }); })))); Value t180406 = ({ const Value t180403[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_80537, undefined, t180403, uint32_t(1)); }); f3456(K_80533, P15_80536, 0.0, Value(3.6), Value(2.5), Value(t180405), t180406, ({ const Value t180404[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_80537, undefined, t180404, uint32_t(1)); })); });
(void)({ const Value t180407 = P15_80536; ({ const Value t180408[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t180409[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_80537, undefined, t180409, uint32_t(1)); })}; invoke(t180407, NM(107), SITE(119561), t180408, uint32_t(5)); }); });
(void)({ const Value t180410[] = {K_80533, P15_80536, Value((-2.6)), Value(1.4), G.MINT2_3090, Value(((Jmod(num(({ Value t180411 = get(K_80533, NM(148), SITE(119562)); add(t180411, get(q2_80534, NM(135), SITE(119563))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3113, undefined, t180410, uint32_t(6)); });
return undefined;
}
// function 96307
Value w13245(const Call& c) { (void)c;     const Value t180576 = listOf(c[0]); Value k_80593 = element(t180576, 0.0); Value g_80594 = element(t180576, 1.0); 
return listed({k_80593, Value(function(w13246, "", 1, {g_80594}, 2))});
}
// mare 96346
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value X_80607 = c[0]; Value z_80608 = c[1]; Value base10_80609 = c[2]; Value k_80610 = c[3]; Value sd_80611 = c[4]; 
Value n3_80612 = ({ const Value t180584[] = {sd_80611, k_80610, X_80607, Value(((num(z_80608) * 0.42) + 230.0)), Value(((num(z_80608) * 0.15) + 70.0)), Value(((num(z_80608) * 0.05) + 22.0))}; call(G.N33_3123, undefined, t180584, uint32_t(6)); }); double low9_80613 = (9.5 * num(({ const Value t180585[] = {z_80608, Value(64.0), Value(190.0)}; call(G.ease_227, undefined, t180585, uint32_t(3)); })));
return Value(({ double t180593 = ({ double t180587 = ({ double t180586 = ((num(base10_80609) - 0.4) - low9_80613); (t180586 + (Jmin(3.5, (num(z_80608) * 0.012)) * num(n3_80612))); }); (t180587 + (less(z_80608, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_80612, Value(0.1)))) * num(z_80608)) * 0.012) : 0.0)); }); (t180593 + (less(z_80608, Value(5000.0), 1) ? ({ double t180592 = (620.0 * num(({ const Value t180588[] = {({ const Value t180589[] = {({ Value t180591 = ({ const Value t180590[] = {sd_80611, add(k_80610, Value(300.0)), Value((num(X_80607) / (num(z_80608) * 0.3)))}; call(G.noise_229, undefined, t180590, uint32_t(3)); }); add(t180591, Value((0.4 * num(n3_80612)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_227, undefined, t180589, uint32_t(3)); })}; call(G.S12_3124, undefined, t180588, uint32_t(1)); }))); (t180592 * (less(z_80608, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// twigs 96903
Value w13321(const Call& c) { (void)c;     Value wide4_80958 = c[0]; Value low9_80959 = c[1]; Value rise_80960 = c[2]; 
return Value(function(w13322, "", 1, {rise_80960, wide4_80958, low9_80959}, 2));
}
// brackets 98753
Value w13413(const Call& c) { Globals& G = *now_; (void)c;     Value K_81416 = c[0]; Value P15_81417 = c[1]; Value x_81418 = c[2]; Value w_81419 = c[3]; Value y_81420 = c[4]; Value h4_81421 = c[5]; Value red_81422 = c[6]; 
Value f3_81423 = ({ const Value t181876[] = {K_81416}; call(G.near6_2426, undefined, t181876, uint32_t(1)); });
(void)({ const Value t181877 = P15_81417; ({ const Value t181878[] = {Value(((num(x_81418) - (num(w_81419) / 2.0)) - 0.5)), y_81420, add(w_81419, Value(1.0)), h4_81421, ({ const Value t181879[] = {(truthy(red_81422) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_81423, undefined, t181879, uint32_t(1)); })}; invoke(t181877, NM(107), SITE(120248), t181878, uint32_t(5)); }); });
if (less(get(P15_81417, NM(250), SITE(120249)), Value(3.0), 0)) {
return undefined;
}
Value l_81424 = Value(array()); double n3_81425 = Jmax(4.0, Jround((num(w_81419) / 1.6)));
{ double e_81426 = 0.0;
for (; (e_81426 <= n3_81425); (e_81426 = (e_81426 + 1.0))) {
{
double a2_81427 = ({ double t181882 = ((num(x_81418) - (num(w_81419) / 2.0)) - 0.3); (t181882 + (({ double t181881 = e_81426; (t181881 * num(add(w_81419, Value(0.6)))); }) / n3_81425)); });
(void)({ const Value t181883 = l_81424; ({ const Value t181884[] = {listed({listed({Value((a2_81427 - 0.34)), add(y_81420, h4_81421)}), listed({Value((a2_81427 - 0.34)), add(y_81420, Value((num(h4_81421) * 0.5)))}), listed({Value(a2_81427), add(y_81420, Value((num(h4_81421) * 0.1)))}), listed({Value((a2_81427 + 0.34)), add(y_81420, Value((num(h4_81421) * 0.5)))}), listed({Value((a2_81427 + 0.34)), add(y_81420, h4_81421)})})}; invoke(t181883, NM(2), SITE(120250), t181884, uint32_t(1)); }); });
}
} }
(void)({ const Value t181885 = P15_81417; ({ const Value t181886[] = {l_81424, ({ const Value t181887[] = {(truthy(red_81422) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_81423, undefined, t181887, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_81417, NM(250), SITE(120251))))))}; invoke(t181885, NM(261), SITE(120252), t181886, uint32_t(3)); }); });
return undefined;
}
// drivingrange 99868
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value K_81664 = c[0]; Value i_81665 = c[1]; Value T5_81666 = c[2]; 
Value P15_81667 = ({ const Value t182475[] = {K_81664, T5_81666}; call(G.at7_3266, undefined, t182475, uint32_t(2)); }); Value q2_81668 = get(T5_81666, NM(255), SITE(120565)); Value l_81669 = Value(array()); Value net4_81670 = Value(array());
{ double e_81671 = (-5.0);
for (; (e_81671 <= 5.0); (e_81671 = (e_81671 + 1.0))) {
(void)({ const Value t182477 = l_81669; ({ const Value t182478[] = {listed({listed({Value((e_81671 * 13.0)), Value(0.0)}), listed({Value((e_81671 * 13.0)), Value((28.0 - (({ double t182479 = (0.3 * e_81671); (t182479 * e_81671); }) * 0.4)))})})}; invoke(t182477, NM(2), SITE(120566), t182478, uint32_t(1)); }); });
} }
{ double y_81672 = 4.0;
for (; (y_81672 < 28.0); (void)(y_81672 = (y_81672 + 4.0))) {
(void)({ const Value t182481 = net4_81670; ({ const Value t182482[] = {listed({listed({Value((-65.0)), Value(y_81672)}), listed({Value(65.0), Value(y_81672)})})}; invoke(t182481, NM(2), SITE(120567), t182482, uint32_t(1)); }); });
} }
{ double e_81673 = (-20.0);
for (; (e_81673 <= 20.0); (e_81673 = (e_81673 + 1.0))) {
(void)({ const Value t182484 = net4_81670; ({ const Value t182485[] = {listed({listed({Value((e_81673 * 3.25)), Value(0.0)}), listed({Value((e_81673 * 3.25)), Value(27.4)})})}; invoke(t182484, NM(2), SITE(120568), t182485, uint32_t(1)); }); });
} }
(void)({ const Value t182486 = P15_81667; ({ const Value t182487[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t182488 = K_81664; ({ const Value t182489[] = {({ const Value t182490 = K_81664; ({ const Value t182491[] = {get(i_81665, NM(133), SITE(120569)), ({ const Value t182492 = get(K_81664, NM(186), SITE(120570)); ({ const Value t182493[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t182492, NM(282), SITE(120571), t182493, uint32_t(1)); }); })}; invoke(t182490, NM(299), SITE(120572), t182491, uint32_t(2)); }); }), Value(0.28)}; invoke(t182488, NM(248), SITE(120573), t182489, uint32_t(2)); }); }), Value(false)}; invoke(t182486, NM(107), SITE(120574), t182487, uint32_t(6)); }); });
(void)({ const Value t182494 = P15_81667; ({ const Value t182495[] = {net4_81670, ({ const Value t182496 = K_81664; ({ const Value t182497[] = {({ const Value t182498 = K_81664; ({ const Value t182499[] = {get(i_81665, NM(133), SITE(120575)), ({ const Value t182500 = get(K_81664, NM(186), SITE(120576)); ({ const Value t182501[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t182500, NM(282), SITE(120577), t182501, uint32_t(1)); }); })}; invoke(t182498, NM(299), SITE(120578), t182499, uint32_t(2)); }); }), Value(0.35)}; invoke(t182496, NM(248), SITE(120579), t182497, uint32_t(2)); }); }), Value(0.6)}; invoke(t182494, NM(261), SITE(120580), t182495, uint32_t(3)); }); });
(void)({ const Value t182502 = P15_81667; ({ const Value t182503[] = {l_81669, ({ const Value t182504[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_81668, undefined, t182504, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_81667, NM(250), SITE(120581))))))}; invoke(t182502, NM(261), SITE(120582), t182503, uint32_t(3)); }); });
(void)({ const Value t182505 = P15_81667; ({ const Value t182506[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t182507[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_81668, undefined, t182507, uint32_t(1)); })}; invoke(t182505, NM(107), SITE(120583), t182506, uint32_t(5)); }); });
(void)({ const Value t182508 = P15_81667; ({ const Value t182509[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t182510[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_81668, undefined, t182510, uint32_t(1)); }), Value(false)}; invoke(t182508, NM(107), SITE(120584), t182509, uint32_t(6)); }); });
(void)({ const Value t182511 = P15_81667; ({ const Value t182512[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t182513[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_81668, undefined, t182513, uint32_t(1)); }), Value(false)}; invoke(t182511, NM(107), SITE(120585), t182512, uint32_t(6)); }); });
(void)({ const Value t182514 = P15_81667; ({ const Value t182515[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t182516[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_81668, undefined, t182516, uint32_t(1)); }), Value(false)}; invoke(t182514, NM(107), SITE(120586), t182515, uint32_t(6)); }); });
(void)({ const Value t182517 = P15_81667; ({ const Value t182518[] = {TX(8695), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t182519[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_81668, undefined, t182519, uint32_t(1)); })}; invoke(t182517, NM(37), SITE(120587), t182518, uint32_t(5)); }); });
if (((less(({ const Value t182520[] = {K_81664}; call(G.eve3_3159, undefined, t182520, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t182521[] = {K_81664}; call(G.hourOf_3148, undefined, t182521, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t182522[] = {K_81664}; call(G.hourOf_3148, undefined, t182522, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t182523(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t182523.next();) { Value a2_81674 = t182523.now();
(void)({ const Value t182524 = T5_81666; ({ const Value t182525[] = {({ const Value t182526 = P15_81667; ({ const Value t182527[] = {a2_81674}; invoke(t182526, NM(108), SITE(120588), t182527, uint32_t(1)); }); }), ({ const Value t182528 = P15_81667; ({ const Value t182529[] = {Value(9.0)}; invoke(t182528, NM(256), SITE(120589), t182529, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t182524, NM(219), SITE(120590), t182525, uint32_t(4)); }); });
}
}
return undefined;
}
// function 103624
Value w13796(const Call& c) { (void)c;   const Value a2_83646 = c.fn->held_()[0]; const Value b_83647 = c.fn->held_()[1]; const Value out10_83648 = c.fn->held_()[2];  Value K_83649 = c[0]; 
for (Walk t187598(get(K_83649, NM(87), SITE(123504))); t187598.next();) { Value q2_83650 = t187598.now();
if ((less(get(q2_83650, NM(77), SITE(123505)), a2_83646, 3) && less(get(q2_83650, NM(77), SITE(123506)), b_83647, 0))) {
(void)({ const Value t187599 = out10_83648; ({ const Value t187600[] = {q2_83650}; invoke(t187599, NM(2), SITE(123507), t187600, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// function 103630
Value w13797(const Call& c) { (void)c; Value self = c.self;    Value a2_83651 = c[0]; Value b_83652 = c[1]; Value side7_83653 = c[2]; 
Box* out10_83654 = box(Value(array()));
(void)({ const Value t187601 = self; ({ const Value t187602[] = {Value((num(add(a2_83651, b_83652)) / 2.0)), Value(function(w13798, "", 1, {a2_83651, b_83652, side7_83653, Value(reinterpret_cast<uint64_t>(out10_83654), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t187601, NM(1827), SITE(123508), t187602, uint32_t(4)); }); });
return out10_83654->v;
}
// stood 104015
Value w13810(const Call& c) { (void)c;     Value D10_83684 = c[0]; Value drop3_83685 = c[1]; 
return Value(Jmax(num(D10_83684), (24.0 + (3.0 * (num(drop3_83685) - 5.0)))));
}
// paint 104840
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83856 = c[0]; Value sc_83857 = c[1]; Value L3_83858 = c[2]; Value i_83859 = c[3]; 
const Value t187874 = T5_83856; needObject(t187874); Value box10_83860 = get(t187874, NM(107), SITE(123653)); Value flat11_83861 = get(t187874, NM(667), SITE(123654)); Value m3_83862 = get(i_83859, NM(77), SITE(123655)); double x_83863 = 14.6; double o0_83864 = 7.2; double o1_83865 = 18.2; double y_83866 = 4.45; double t_83867 = 5.8; Value w_83868 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t187876 = listOf(({ const Value t187875[] = {get(sc_83857, NM(4), SITE(123656)), m3_83862}; call(G.bandsOf_610, undefined, t187875, uint32_t(2)); })); Value c0_83869 = element(t187876, 0.0); Value c1_83870 = element(t187876, 1.0);
(void)({ const Value t187877[] = {Value((num(m3_83862) - x_83863)), add(m3_83862, Value(x_83863)), Value(o0_83864), Value(o1_83865), Value(y_83866), Value(t_83867), w_83868}; call(box10_83860, undefined, t187877, uint32_t(7)); });
if (less(get(sc_83857, NM(347), SITE(123657)), Value(0.2), 1)) {
(void)({ const Value t187878[] = {Value((num(m3_83862) - x_83863)), add(m3_83862, Value(x_83863)), Value(o0_83864), Value(o1_83865), ({ const Value t187879 = sc_83857; ({ const Value t187880[] = {w_83868}; invoke(t187879, NM(296), SITE(123658), t187880, uint32_t(1)); }); }), Value((t_83867 + 0.01))}; call(flat11_83861, undefined, t187878, uint32_t(6)); });
}
(void)({ const Value t187881[] = {T5_83856, L3_83858, Value(((num(m3_83862) - x_83863) - 0.03)), add(add(m3_83862, Value(x_83863)), Value(0.03)), Value((o0_83864 - 0.03)), Value((o1_83865 + 0.03)), Value(y_83866), Value((y_83866 + 0.24)), c0_83869}; call(G.ring3_3481, undefined, t187881, uint32_t(9)); });
(void)({ const Value t187882[] = {T5_83856, L3_83858, Value(((num(m3_83862) - x_83863) - 0.03)), add(add(m3_83862, Value(x_83863)), Value(0.03)), Value((o0_83864 - 0.03)), Value((o1_83865 + 0.03)), Value((t_83867 - 0.16)), Value((t_83867 + 0.02)), c1_83870}; call(G.ring3_3481, undefined, t187882, uint32_t(9)); });
for (Walk t187883(listed({Value((-9.9)), Value(9.9)})); t187883.next();) { Value s2_83876 = t187883.now();
{
(void)({ const Value t187884[] = {Value((num(add(m3_83862, s2_83876)) - 0.3)), add(add(m3_83862, s2_83876), Value(0.3)), Value((G.P13_3476 - 0.3)), Value((G.P13_3476 + 0.3)), Value(0.15), Value(y_83866), w_83868}; call(box10_83860, undefined, t187884, uint32_t(7)); });
(void)({ const Value t187885[] = {Value((num(add(m3_83862, s2_83876)) - 0.32)), add(add(m3_83862, s2_83876), Value(0.32)), Value((G.P13_3476 - 0.32)), Value((G.P13_3476 + 0.32)), Value(0.15), Value(1.3), c0_83869}; call(box10_83860, undefined, t187885, uint32_t(7)); });
}
}
Value hue3_83872 = listed({c1_83870, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83869}); double b_83873 = (y_83866 + 0.3); double h4_83874 = (y_83866 + 1.02); double d_83875 = 0.04;
{ double e_83881 = 0.0;
for (; (e_83881 < 18.0); (e_83881 = (e_83881 + 1.0))) {
{
double s2_83882 = ({ double t187887 = (num(m3_83862) - 13.5); (t187887 + (1.5 * e_83881)); });
if ((std::fabs(((s2_83882 + 0.75) - num(m3_83862))) > 3.4)) {
(void)({ Value t187894 = ({ const Value t187888 = T5_83856; ({ const Value t187889[] = {Value((s2_83882 + 1.5)), Value((o0_83864 - d_83875)), Value(b_83873)}; invoke(t187888, NM(120), SITE(123659), t187889, uint32_t(3)); }); }); Value t187895 = ({ const Value t187890 = T5_83856; ({ const Value t187891[] = {Value(s2_83882), Value((o0_83864 - d_83875)), Value(b_83873)}; invoke(t187890, NM(120), SITE(123660), t187891, uint32_t(3)); }); }); Value t187896 = ({ const Value t187892 = T5_83856; ({ const Value t187893[] = {Value((s2_83882 + 0.75)), Value((o0_83864 - d_83875)), Value(h4_83874)}; invoke(t187892, NM(120), SITE(123661), t187893, uint32_t(3)); }); }); f13847(t187894, t187895, t187896, element(hue3_83872, Jmod(e_83881, 3.0)), L3_83858); });
}
}
} }
for (Walk t187897(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t187897.next();) { const Value t187898 = listOf(t187897.now()); Value o_83883 = element(t187898, 0.0); Value e_83884 = element(t187898, 1.0);
(void)({ Value t187905 = ({ const Value t187899 = T5_83856; ({ const Value t187900[] = {Value(((num(m3_83862) - x_83863) - d_83875)), o_83883, Value(b_83873)}; invoke(t187899, NM(120), SITE(123662), t187900, uint32_t(3)); }); }); Value t187906 = ({ const Value t187901 = T5_83856; ({ const Value t187902[] = {Value(((num(m3_83862) - x_83863) - d_83875)), add(o_83883, Value(1.2)), Value(b_83873)}; invoke(t187901, NM(120), SITE(123663), t187902, uint32_t(3)); }); }); Value t187907 = ({ const Value t187903 = T5_83856; ({ const Value t187904[] = {Value(((num(m3_83862) - x_83863) - d_83875)), add(o_83883, Value(0.6)), Value(h4_83874)}; invoke(t187903, NM(120), SITE(123664), t187904, uint32_t(3)); }); }); f13847(t187905, t187906, t187907, element(hue3_83872, e_83884), L3_83858); });
}
return Value(y_83866);
}
// constructor 106674
Value w13962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84599 = c[0]; Value s2_84600 = c[1]; Value site_84601 = c[2]; 
(void)({ const Value t188943 = n3_84599; set(self, NM(140), t188943, SITE(124275)); t188943; });
(void)({ const Value t188944 = s2_84600; set(self, NM(77), t188944, SITE(124276)); t188944; });
(void)({ const Value t188945 = site_84601; set(self, NM(1797), t188945, SITE(124277)); t188945; });
(void)({ const double t188946 = ((num(n3_84599) * G.G11_3572) + 4.0); set(self, NM(108), Value(t188946), SITE(124278)); t188946; });
(void)({ const Value t188947 = Value(array()); set(self, NM(196), t188947, SITE(124279)); t188947; });
(void)({ const Value t188948 = Value(array()); set(self, NM(151), t188948, SITE(124280)); t188948; });
(void)({ const Value t188949 = Value(array()); set(self, NM(273), t188949, SITE(124281)); t188949; });
(void)({ const Value t188950 = Value(array()); set(self, NM(1814), t188950, SITE(124282)); t188950; });
(void)({ const double t188951 = 0.0; set(self, NM(135), Value(t188951), SITE(124283)); t188951; });
(void)({ const Value t188952 = listed({add(get(self, NM(108), SITE(124284)), Value(12.0)), Value(0.0)}); set(self, NM(251), t188952, SITE(124285)); t188952; });
return self;
}
// function 108119
Value w14098(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value SHEET4_85528 = c.fn->held_()[1];  Value q2_85564 = c[0]; 
return ({ const Value t191320 = K_85520; ({ const Value t191321[] = {q2_85564, Value(3.2), element(SHEET4_85528, 2.0)}; invoke(t191320, NM(1579), SITE(125415), t191321, uint32_t(3)); }); });
}
// people9 108185
Value f14111(Value a2_85589, double w_85590, double d_85591, double y_85592, Value k2_85593, Value h4_85534, Value near13_85522, Value K_85520) { if (missing(k2_85593)) k2_85593 = Value(0.8); 
{ Value q2_85594 = add(a2_85589, Value(0.5));
for (; ({ Value t191411 = q2_85594; less(t191411, Value((num(add(a2_85589, Value(w_85590))) - 0.4)), 0); }); (void)(q2_85594 = add(q2_85594, Value(0.72)))) {
if (({ Value t191413 = ({ const Value t191412[] = {Value(Jround((num(q2_85594) * 10.0)))}; call(h4_85534, undefined, t191412, uint32_t(1)); }); less(t191413, Value((num(k2_85593) * num(near13_85522))), 0); })) {
(void)({ const Value t191414 = K_85520; ({ const Value t191415[] = {q2_85594, Value((d_85591 + 0.25)), Value(y_85592), Value((less(({ const Value t191416[] = {Value(Jround((num(q2_85594) * 10.0))), Value(1.0)}; call(h4_85534, undefined, t191416, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t191414, NM(1682), SITE(125460), t191415, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 110104
Value w14257(const Call& c) { (void)c;     Value f3_86264 = c[0]; 
return get(f3_86264, NM(1704), SITE(126373));
}
// function 110502
Value w14348(const Call& c) { (void)c;     Value v_86803 = c[0]; 
return Value(less(v_86803, Value(0.4), 1));
}
// function 110550
Value w14371(const Call& c) { (void)c;   const Value o_86893 = c.fn->held_()[0]; const Value e_86897 = c.fn->held_()[1];  Value f3_86899 = c[0]; 
return add(({ const Value t193573[] = {f3_86899}; call(o_86893, undefined, t193573, uint32_t(1)); }), e_86897);
}
// without3 111554
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value l_87498 = c[0]; Value q2_87499 = c[1]; 
Value left_87500 = Value(array()); Value gone2_87501 = Value(array());
for (Walk t194419(l_87498); t194419.next();) { Value p_87502 = t194419.now();
{
{ double i_87503 = 0.0;
for (; truthy(({ const bool t194422 = ({ double t194421 = i_87503; less(Value(t194421), lengthOf(q2_87499, SITE(127594)), 0); }); !t194422 ? Value(t194422) : p_87502; })); (i_87503 = (i_87503 + 1.0))) {
{
Value a2_87504 = element(q2_87499, i_87503); Value b_87505 = element(q2_87499, ({ double t194423 = (i_87503 + 1.0); Jmod(t194423, num(lengthOf(q2_87499, SITE(127595)))); })); Value o_87506 = ({ const Value t194424[] = {p_87502, a2_87504, b_87505, Value((-1.0))}; call(G.half_3709, undefined, t194424, uint32_t(4)); });
if (truthy(o_87506)) {
(void)({ const Value t194425 = left_87500; ({ const Value t194426[] = {o_87506}; invoke(t194425, NM(2), SITE(127596), t194426, uint32_t(1)); }); });
}
(void)(p_87502 = ({ const Value t194427[] = {p_87502, a2_87504, b_87505, Value(1.0)}; call(G.half_3709, undefined, t194427, uint32_t(4)); }));
}
} }
if (truthy(p_87502)) {
(void)({ const Value t194428 = gone2_87501; ({ const Value t194429[] = {p_87502}; invoke(t194428, NM(2), SITE(127597), t194429, uint32_t(1)); }); });
}
}
}
return listed({left_87500, gone2_87501});
}
// travel 112771
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87640 = c[0]; Value u_87641 = c[1]; 
if (less(u_87641, get(c2_87640, NM(550), SITE(127774)), 0)) {
{
double s2_87642 = std::sin((((num(u_87641) / num(get(c2_87640, NM(550), SITE(127775)))) * M_PI) / 2.0));
(void)({ const double t194656 = (num(get(c2_87640, NM(285), SITE(127776))) * s2_87642); set(c2_87640, NM(252), Value(t194656), SITE(127777)); t194656; });
(void)({ const double t194657 = (num(get(c2_87640, NM(1890), SITE(127778))) * s2_87642); set(c2_87640, NM(196), Value(t194657), SITE(127779)); t194657; });
(void)({ const double t194658 = (num(get(c2_87640, NM(2754), SITE(127780))) * s2_87642); set(c2_87640, NM(251), Value(t194658), SITE(127781)); t194658; });
}
} else {
{
double w_87643 = (num(u_87641) - num(get(c2_87640, NM(550), SITE(127782)))); double tb_87644 = std::sqrt(({ double t194659 = (2.0 * num(get(c2_87640, NM(562), SITE(127783)))); (t194659 / (0.55 * G.G12_3750)); })); double q2_87645 = Jmin(w_87643, tb_87644);
(void)({ const double t194660 = (num(get(c2_87640, NM(1890), SITE(127784))) * 0.93); set(c2_87640, NM(196), Value(t194660), SITE(127785)); t194660; });
(void)({ const Value t194662 = ({ const Value t194661[] = {get(c2_87640, NM(2754), SITE(127786)), get(c2_87640, NM(941), SITE(127787)), Value((1.0 - std::exp(((-w_87643) * 5.0))))}; call(G.mix9_3752, undefined, t194661, uint32_t(3)); }); set(c2_87640, NM(251), t194662, SITE(127788)); t194662; });
(void)({ const double t194664 = ({ Value t194663 = get(c2_87640, NM(285), SITE(127789)); (num(t194663) - ((0.55 * G.G12_3750) * ((tb_87644 * q2_87645) - ((q2_87645 * q2_87645) / 2.0)))); }); set(c2_87640, NM(252), Value(t194664), SITE(127790)); t194664; });
}
}
return c2_87640;
}
// flow 112867
Value w14570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_87663 = c[0]; Value rate_87664 = c[1]; Value dt_87665 = c[2]; 
Value a2_87666 = get(self, NM(551), SITE(127831));
(void)({ const Value t194712 = a2_87666; const Value t194713 = n3_87663; const Value t194714 = element(t194712, t194713); const Value t194715 = add(t194714, Value((num(rate_87664) * num(dt_87665)))); put(t194712, t194713, t194715); t194715; });
double k_87667 = double(i32(num(element(a2_87666, n3_87663))) | i32(0.0));
(void)({ const Value t194716 = a2_87666; const Value t194717 = n3_87663; const Value t194718 = element(t194716, t194717); const double t194719 = (num(t194718) - k_87667); put(t194716, t194717, Value(t194719)); t194719; });
return Value(Jmin(k_87667, 6.0));
}
// bit 112884
Value w14572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_87675 = c[0]; Value x_87676 = c[1]; Value y_87677 = c[2]; Value vx_87678 = c[3]; Value vy_87679 = c[4]; Value a2_87680 = c[5]; Value b_87681 = c[6]; Value t194728 = c[7]; if (t194728.undef()) t194728 = Value(0.0); Value spin_87682 = t194728; 
Value s2_87683 = get(self, NM(826), SITE(127836)); double i_87684 = (num(get(self, NM(3216), SITE(127837))) * 11.0);
(void)({ const double t194730 = ({ Value t194729 = add(get(self, NM(3216), SITE(127838)), Value(1.0)); Jmod(num(t194729), G.NB_3760); }); set(self, NM(3216), Value(t194730), SITE(127839)); t194730; });
(void)({ const Value t194731 = x_87676; put(s2_87683, Value(i_87684), t194731); t194731; });
(void)({ const Value t194732 = y_87677; put(s2_87683, Value((i_87684 + 1.0)), t194732); t194732; });
(void)({ const Value t194733 = vx_87678; put(s2_87683, Value((i_87684 + 2.0)), t194733); t194733; });
(void)({ const Value t194734 = vy_87679; put(s2_87683, Value((i_87684 + 3.0)), t194734); t194734; });
(void)({ const double t194736 = ({ Value t194735 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); (num(t194735) * G.TAU57_3749); }); put(s2_87683, Value((i_87684 + 4.0)), Value(t194736)); t194736; });
(void)({ const Value t194738 = ({ const Value t194737 = spin_87682; truthy(t194737) ? t194737 : Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_87683, Value((i_87684 + 5.0)), t194738); t194738; });
(void)({ const Value t194739 = a2_87680; put(s2_87683, Value((i_87684 + 6.0)), t194739); t194739; });
(void)({ const Value t194740 = b_87681; put(s2_87683, Value((i_87684 + 7.0)), t194740); t194740; });
(void)({ const Value t194741 = type_87675; put(s2_87683, Value((i_87684 + 8.0)), t194741); t194741; });
(void)({ const double t194742 = 1.0; put(s2_87683, Value((i_87684 + 9.0)), Value(t194742)); t194742; });
(void)({ const double t194743 = 0.0; put(s2_87683, Value((i_87684 + 10.0)), Value(t194743)); t194743; });
{
Value Z6_87685 = get(self, NM(653), SITE(127840)); double j_87686 = ((i_87684 / 11.0) * 3.0); Value q2_87687 = ({ const Value t194744[] = {({ const Value t194746 = add(({ const Value t194745 = get(self, NM(1875), SITE(127841)); truthy(t194745) ? t194745 : Value(0.0); }), Value(1.0)); set(self, NM(1875), t194746, SITE(127842)); t194746; })}; call(G.aside2_3766, undefined, t194744, uint32_t(1)); });
(void)({ const Value t194747 = element(q2_87687, 0.0); put(Z6_87685, Value(j_87686), t194747); t194747; });
(void)({ const double t194750 = ({ Value t194749 = element(q2_87687, 1.0); (num(t194749) * num(({ const Value t194748 = element(G.WIDE11_3765, type_87675); truthy(t194748) ? t194748 : Value(1.0); }))); }); put(Z6_87685, Value((j_87686 + 1.0)), Value(t194750)); t194750; });
(void)({ const Value t194751 = element(q2_87687, 2.0); put(Z6_87685, Value((j_87686 + 2.0)), t194751); t194751; });
}
return Value(i_87684);
}
// place5 114075
Value w14597(const Call& c) { Globals& G = *now_; (void)c;     Value sc_87818 = c[0]; Value out10_87819 = c[1]; Value X_87820 = c[2]; Value o_87821 = c[3]; Value h4_87822 = c[4]; 
Value p_87823 = ({ const Value t195219 = sc_87818; ({ const Value t195220[] = {X_87820, out10_87819}; invoke(t195219, NM(188), SITE(128134), t195220, uint32_t(2)); }); }); Value l_87824 = ({ const Value t195221[] = {p_87823, o_87821}; call(G.bow2_3389, undefined, t195221, uint32_t(2)); });
return listed({({ Value t195222 = get(p_87823, NM(7), SITE(128135)); add(t195222, Value((num(get(p_87823, NM(154), SITE(128136))) * num(l_87824)))); }), Value((num(h4_87822) - num(get(out10_87819, NM(8), SITE(128137))))), ({ Value t195223 = get(p_87823, NM(133), SITE(128138)); add(t195223, Value((num(get(p_87823, NM(140), SITE(128139))) * num(l_87824)))); })});
}
// put 114501
Value w14625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87878 = c[0]; Value col_87879 = c[1]; Value k_87880 = c[2]; Value t195304 = c[3]; if (t195304.undef()) t195304 = Value(0.0); Value w0_87881 = t195304; Value t195305 = c[4]; if (t195305.undef()) t195305 = Value(0.0); Value w1_87882 = t195305; Value t195306 = c[5]; if (t195306.undef()) t195306 = null; Value c2_87883 = t195306; Value t195307 = c[6]; if (t195307.undef()) t195307 = Value(0.0); Value s2_87884 = t195307; 
if (({ double t195308 = (num(add(get(self, NM(140), SITE(128206)), Value(1.0))) * 28.0); less(Value(t195308), get(get(self, NM(121), SITE(128207)), NM(3189), SITE(128208)), 1); })) {
{
Value b_87887 = ({ const Value t195309[] = {Value((num(get(get(self, NM(121), SITE(128209)), NM(3189), SITE(128210))) * 2.0))}; construct(global(NM(1800), SITE(128211)), t195309, uint32_t(1)); });
(void)({ const Value t195311 = ({ const Value t195310[] = {b_87887}; construct(global(NM(1165), SITE(128212)), t195310, uint32_t(1)); }); ({ const Value t195312[] = {get(self, NM(878), SITE(128213))}; invoke(t195311, NM(194), SITE(128214), t195312, uint32_t(1)); }); });
(void)({ const Value t195313 = b_87887; set(self, NM(121), t195313, SITE(128215)); t195313; });
(void)({ const Value t195315 = ({ const Value t195314[] = {b_87887}; construct(global(NM(528), SITE(128216)), t195314, uint32_t(1)); }); set(self, NM(196), t195315, SITE(128217)); t195315; });
(void)({ const Value t195317 = ({ const Value t195316[] = {b_87887}; construct(global(NM(1165), SITE(128218)), t195316, uint32_t(1)); }); set(self, NM(878), t195317, SITE(128219)); t195317; });
}
}
double i_87885 = (num(get(self, NM(140), SITE(128220))) * 7.0); double j_87886 = ((num(get(self, NM(140), SITE(128221))) * 28.0) + 12.0);
(void)({ Value t195319 = get(self, NM(196), SITE(128222)); ({ const Value t195318 = element(p_87878, 0.0); put(t195319, Value(i_87885), t195318); t195318; }); });
(void)({ Value t195321 = get(self, NM(196), SITE(128223)); ({ const Value t195320 = element(p_87878, 1.0); put(t195321, Value((i_87885 + 1.0)), t195320); t195320; }); });
(void)({ Value t195323 = get(self, NM(196), SITE(128224)); ({ const Value t195322 = element(p_87878, 2.0); put(t195323, Value((i_87885 + 2.0)), t195322); t195322; }); });
(void)({ Value t195326 = get(self, NM(878), SITE(128225)); ({ const Value t195325 = ({ const Value t195324[] = {element(col_87879, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t195324, uint32_t(3)); }); put(t195326, Value(j_87886), t195325); t195325; }); });
(void)({ Value t195329 = get(self, NM(878), SITE(128226)); ({ const Value t195328 = ({ const Value t195327[] = {element(col_87879, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t195327, uint32_t(3)); }); put(t195329, Value((j_87886 + 1.0)), t195328); t195328; }); });
(void)({ Value t195332 = get(self, NM(878), SITE(128227)); ({ const Value t195331 = ({ const Value t195330[] = {element(col_87879, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t195330, uint32_t(3)); }); put(t195332, Value((j_87886 + 2.0)), t195331); t195331; }); });
(void)({ const Value t195333 = k_87880; put(get(self, NM(878), SITE(128228)), Value((j_87886 + 3.0)), t195333); t195333; });
(void)({ const Value t195334 = w0_87881; put(get(self, NM(196), SITE(128229)), Value((i_87885 + 4.0)), t195334); t195334; });
(void)({ const Value t195335 = w1_87882; put(get(self, NM(196), SITE(128230)), Value((i_87885 + 5.0)), t195335); t195335; });
if (truthy(c2_87883)) {
{
(void)({ Value t195338 = get(self, NM(878), SITE(128231)); ({ const Value t195337 = ({ const Value t195336[] = {element(c2_87883, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t195336, uint32_t(3)); }); put(t195338, Value((j_87886 + 12.0)), t195337); t195337; }); });
(void)({ Value t195341 = get(self, NM(878), SITE(128232)); ({ const Value t195340 = ({ const Value t195339[] = {element(c2_87883, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t195339, uint32_t(3)); }); put(t195341, Value((j_87886 + 13.0)), t195340); t195340; }); });
(void)({ Value t195344 = get(self, NM(878), SITE(128233)); ({ const Value t195343 = ({ const Value t195342[] = {element(c2_87883, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t195342, uint32_t(3)); }); put(t195344, Value((j_87886 + 14.0)), t195343); t195343; }); });
(void)({ Value t195347 = get(self, NM(878), SITE(128234)); ({ const double t195346 = ((num(({ const Value t195345[] = {s2_87884, Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t195345, uint32_t(3)); })) * 255.0) + 0.5); put(t195347, Value((j_87886 + 15.0)), Value(t195346)); t195346; }); });
}
} else {
{
(void)({ Value t195354 = get(self, NM(878), SITE(128238)); ({ const double t195353 = ({ Value t195352 = get(self, NM(878), SITE(128237)); ({ const double t195351 = ({ Value t195350 = get(self, NM(878), SITE(128236)); ({ const double t195349 = ({ const double t195348 = 0.0; put(get(self, NM(878), SITE(128235)), Value((j_87886 + 15.0)), Value(t195348)); t195348; }); put(t195350, Value((j_87886 + 14.0)), Value(t195349)); t195349; }); }); put(t195352, Value((j_87886 + 13.0)), Value(t195351)); t195351; }); }); put(t195354, Value((j_87886 + 12.0)), Value(t195353)); t195353; }); });
}
}
({ const Value t195355 = self; const Value t195357 = get(t195355, NM(140), SITE(128239)); const double t195358 = (num(t195357) + 1.0); set(t195355, NM(140), Value(t195358), SITE(128240)); t195358; });
return undefined;
}
// drop 114597
Value w14634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t195447(listed({get(self, NM(212), SITE(128327)), get(self, NM(314), SITE(128328)), get(self, NM(651), SITE(128329))})); t195447.next();) { Value m3_87915 = t195447.now();
{
for (Walk t195448(({ const Value t195449 = m3_87915; invoke(t195449, NM(1319), SITE(128330), nullptr, uint32_t(0)); })); t195448.next();) { Value q2_87916 = t195448.now();
(void)({ const Value t195450 = self; ({ const Value t195451[] = {q2_87916}; invoke(t195450, NM(488), SITE(128331), t195451, uint32_t(1)); }); });
}
(void)({ const Value t195452 = m3_87915; invoke(t195452, NM(193), SITE(128332), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1470), SITE(128333)))) {
{
(void)({ const Value t195453 = self; ({ const Value t195454[] = {get(get(self, NM(1470), SITE(128334)), NM(581), SITE(128335))}; invoke(t195453, NM(488), SITE(128336), t195454, uint32_t(1)); }); });
(void)({ const Value t195455 = null; set(self, NM(1470), t195455, SITE(128337)); t195455; });
}
}
for (Walk t195456(({ const Value t195457 = get(self, NM(473), SITE(128338)); invoke(t195457, NM(1319), SITE(128339), nullptr, uint32_t(0)); })); t195456.next();) { Value q2_87917 = t195456.now();
{
(void)({ Value t195459; t195459 = ({ const Value t195460 = get(q2_87917, NM(1720), SITE(128340)); if (t195460.none()) goto L195458; invoke(t195460, NM(488), SITE(128341), nullptr, uint32_t(0)); }); L195458: t195459; });
(void)({ const Value t195461 = get(self, NM(327), SITE(128342)); ({ const Value t195462[] = {get(q2_87917, NM(462), SITE(128343))}; invoke(t195461, NM(488), SITE(128344), t195462, uint32_t(1)); }); });
(void)({ const Value t195463 = get(self, NM(327), SITE(128345)); ({ const Value t195464[] = {get(q2_87917, NM(250), SITE(128346))}; invoke(t195463, NM(488), SITE(128347), t195464, uint32_t(1)); }); });
}
}
(void)({ const Value t195465 = get(self, NM(473), SITE(128348)); invoke(t195465, NM(193), SITE(128349), nullptr, uint32_t(0)); });
return undefined;
}
// rowAt 114859
Value w14672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_88098 = c[0]; Value side7_88099 = c[1]; Value j_88100 = c[2]; 
double n3_88101 = (less(side7_88099, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_88102 = element(element(get(q2_88098, NM(197), SITE(128659)), n3_88101), j_88100);
if (!equal(h4_88102, ({ 0.0; undefined; }))) {
return h4_88102;
}
if (truthy(({ const Value t195855 = get(q2_88098, NM(1084), SITE(128660)); !truthy(t195855) ? t195855 : Value(less(j_88100, get(q2_88098, NM(352), SITE(128661)), 3)); }))) {
{
Value y02_88110 = ({ const Value t195856 = self; ({ const Value t195857[] = {get(q2_88098, NM(1084), SITE(128662)), side7_88099, j_88100}; invoke(t195856, NM(3246), SITE(128663), t195857, uint32_t(3)); }); }); Value y12_88111 = ({ const Value t195858 = self; ({ const Value t195859[] = {get(q2_88098, NM(654), SITE(128664)), side7_88099, j_88100}; invoke(t195858, NM(3246), SITE(128665), t195859, uint32_t(3)); }); });
(void)({ const Value t195861 = q2_88098; Value t195860 = get(t195861, NM(236), SITE(128666)); if (!truthy(t195860)) { t195860 = ({ const Value t195862 = self; ({ const Value t195863[] = {get(q2_88098, NM(77), SITE(128668)), get(q2_88098, NM(951), SITE(128669))}; invoke(t195862, NM(188), SITE(128670), t195863, uint32_t(2)); }); }); set(t195861, NM(236), t195860, SITE(128667)); } t195860; });
(void)({ Value t195866 = element(get(q2_88098, NM(152), SITE(128676)), n3_88101); ({ const Value t195865 = ({ const Value t195864[] = {element(element(get(get(q2_88098, NM(1084), SITE(128671)), NM(152), SITE(128672)), n3_88101), j_88100), element(element(get(get(q2_88098, NM(654), SITE(128673)), NM(152), SITE(128674)), n3_88101), j_88100), get(q2_88098, NM(878), SITE(128675))}; call(G.mix3_225, undefined, t195864, uint32_t(3)); }); put(t195866, j_88100, t195865); t195865; }); });
return ({ Value t195869 = element(get(q2_88098, NM(197), SITE(128678)), n3_88101); ({ const Value t195868 = ({ const Value t195867[] = {y02_88110, y12_88111, get(q2_88098, NM(878), SITE(128677))}; call(G.mix3_225, undefined, t195867, uint32_t(3)); }); put(t195869, j_88100, t195868); t195868; }); });
}
}
if (truthy(({ const Value t195870 = get(q2_88098, NM(504), SITE(128679)); !truthy(t195870) ? t195870 : element(G.MORE_3867, j_88100); }))) {
{
const Value t195871 = listOf(element(G.MORE_3867, j_88100)); Value a2_88112 = element(t195871, 0.0); Value b_88113 = element(t195871, 1.0); Value u_88114 = element(t195871, 2.0); Value y02_88115 = ({ const Value t195872 = self; ({ const Value t195873[] = {q2_88098, side7_88099, a2_88112}; invoke(t195872, NM(3246), SITE(128680), t195873, uint32_t(3)); }); }); Value y12_88116 = ({ const Value t195874 = self; ({ const Value t195875[] = {q2_88098, side7_88099, b_88113}; invoke(t195874, NM(3246), SITE(128681), t195875, uint32_t(3)); }); });
(void)({ Value t195878 = element(get(q2_88098, NM(152), SITE(128684)), n3_88101); ({ const Value t195877 = ({ const Value t195876[] = {element(element(get(q2_88098, NM(152), SITE(128682)), n3_88101), a2_88112), element(element(get(q2_88098, NM(152), SITE(128683)), n3_88101), b_88113), u_88114}; call(G.mix3_225, undefined, t195876, uint32_t(3)); }); put(t195878, j_88100, t195877); t195877; }); });
return ({ Value t195881 = element(get(q2_88098, NM(197), SITE(128685)), n3_88101); ({ const Value t195880 = ({ const Value t195879[] = {y02_88115, y12_88116, u_88114}; call(G.mix3_225, undefined, t195879, uint32_t(3)); }); put(t195881, j_88100, t195880); t195880; }); });
}
}
Value p_88103 = ({ const Value t195883 = q2_88098; Value t195882 = get(t195883, NM(236), SITE(128686)); if (!truthy(t195882)) { t195882 = ({ const Value t195884 = self; ({ const Value t195885[] = {get(q2_88098, NM(77), SITE(128688)), get(q2_88098, NM(951), SITE(128689))}; invoke(t195884, NM(188), SITE(128690), t195885, uint32_t(2)); }); }); set(t195883, NM(236), t195882, SITE(128687)); } t195882; }); Value cut3_88104 = ((equal(j_88100, Value(2.0)) && !truthy(get(self, NM(340), SITE(128693)))) ? ({ const Value t195886[] = {get(self, NM(4), SITE(128691)), get(p_88103, NM(77), SITE(128692))}; call(G.front4_3539, undefined, t195886, uint32_t(2)); }) : null); Value d_88105 = (!equal(cut3_88104, null) ? ({ const Value t195887[] = {cut3_88104}; call(G.wing_3538, undefined, t195887, uint32_t(1)); }) : element(get(q2_88098, NM(887), SITE(128694)), j_88100)); Value e_88106 = (less(side7_88099, Value(0.0), 0) ? get(p_88103, NM(1688), SITE(128695)) : get(p_88103, NM(1689), SITE(128696)));
(void)({ Value t195890 = element(get(q2_88098, NM(152), SITE(128697)), n3_88101); ({ const double t195889 = std::fabs(num(({ const Value t195888[] = {p_88103, Value((num(side7_88099) * num(add(e_88106, d_88105))))}; call(G.bow2_3389, undefined, t195888, uint32_t(2)); }))); put(t195890, j_88100, Value(t195889)); t195889; }); });
Value M7_88107 = ({ const Value t195895 = get(self, NM(340), SITE(128698)); !truthy(t195895) ? t195895 : (({ Value t195894 = get(q2_88098, NM(1324), SITE(128705)); equal(t195894, ({ 0.0; undefined; })); }) ? ({ const Value t195893 = ({ const Value t195891 = get(self, NM(340), SITE(128699)); ({ const Value t195892[] = {get(p_88103, NM(77), SITE(128700)), get(p_88103, NM(77), SITE(128701))}; invoke(t195891, NM(212), SITE(128702), t195892, uint32_t(2)); }); }); set(q2_88098, NM(1324), t195893, SITE(128703)); t195893; }) : get(q2_88098, NM(1324), SITE(128704))); }); Value z_88108 = ({ const Value t195896 = self; ({ const Value t195897[] = {p_88103, Value((num(side7_88099) * num(add(e_88106, d_88105))))}; invoke(t195896, NM(1697), SITE(128706), t195897, uint32_t(2)); }); });
Value y_88109 = (truthy(({ const bool t195902 = (less(j_88100, Value(2.0), 0) && !truthy(({ const Value t195900[] = {get(self, NM(4), SITE(128709)), get(p_88103, NM(77), SITE(128710))}; call(G.at9_3447, undefined, t195900, uint32_t(2)); }))); !t195902 ? Value(t195902) : ({ const Value t195901 = M7_88107; truthy(t195901) ? t195901 : Value(!truthy(get(p_88103, NM(1700), SITE(128711)))); }); })) ? Value((num(get(p_88103, NM(215), SITE(128707))) - 0.02)) : ({ const Value t195898 = self; ({ const Value t195899[] = {q2_88098, side7_88099, j_88100, p_88103, add(e_88106, d_88105), z_88108}; invoke(t195898, NM(1142), SITE(128708), t195899, uint32_t(6)); }); }));
if (truthy(M7_88107)) {
(void)(y_88109 = (truthy(get(p_88103, NM(1700), SITE(128716))) ? ({ const Value t195903 = get(self, NM(340), SITE(128712)); ({ const Value t195904[] = {M7_88107, p_88103, z_88108, d_88105, y_88109}; invoke(t195903, NM(1371), SITE(128713), t195904, uint32_t(5)); }); }) : ({ const Value t195905 = get(self, NM(340), SITE(128714)); ({ const Value t195906[] = {M7_88107, p_88103, d_88105, y_88109}; invoke(t195905, NM(397), SITE(128715), t195906, uint32_t(4)); }); })));
}
if (truthy(({ const bool t195907 = less(get(q2_88098, NM(250), SITE(128717)), Value(0.0), 1); !t195907 ? Value(t195907) : element(G.MORE_3867, j_88100); }))) {
{
const Value t195908 = listOf(element(G.MORE_3867, j_88100)); Value a2_88117 = element(t195908, 0.0); Value b_88118 = element(t195908, 1.0); Value u_88119 = element(t195908, 2.0);
(void)(y_88109 = ({ const Value t195909[] = {y_88109, ({ const Value t195910[] = {({ const Value t195911 = self; ({ const Value t195912[] = {q2_88098, side7_88099, a2_88117}; invoke(t195911, NM(3246), SITE(128718), t195912, uint32_t(3)); }); }), ({ const Value t195913 = self; ({ const Value t195914[] = {q2_88098, side7_88099, b_88118}; invoke(t195913, NM(3246), SITE(128719), t195914, uint32_t(3)); }); }), u_88119}; call(G.mix3_225, undefined, t195910, uint32_t(3)); }), get(q2_88098, NM(250), SITE(128720))}; call(G.mix3_225, undefined, t195909, uint32_t(3)); }));
(void)({ Value t195918 = element(get(q2_88098, NM(152), SITE(128725)), n3_88101); ({ const Value t195917 = ({ const Value t195915[] = {element(element(get(q2_88098, NM(152), SITE(128721)), n3_88101), j_88100), ({ const Value t195916[] = {element(element(get(q2_88098, NM(152), SITE(128722)), n3_88101), a2_88117), element(element(get(q2_88098, NM(152), SITE(128723)), n3_88101), b_88118), u_88119}; call(G.mix3_225, undefined, t195916, uint32_t(3)); }), get(q2_88098, NM(250), SITE(128724))}; call(G.mix3_225, undefined, t195915, uint32_t(3)); }); put(t195918, j_88100, t195917); t195917; }); });
}
}
return ({ Value t195920 = element(get(q2_88098, NM(197), SITE(128726)), n3_88101); ({ const Value t195919 = y_88109; put(t195920, j_88100, t195919); t195919; }); });
}
// function 115473
Value w14780(const Call& c) { (void)c;     Value i_88673 = c[0]; 
return Value((equal(get(i_88673, NM(56), SITE(129738)), TX(40)) || (equal(get(i_88673, NM(56), SITE(129739)), TX(41)) && ({ Value t196989 = get(i_88673, NM(131), SITE(129740)); !equal(t196989, ({ 0.0; undefined; })); }))));
}
// growing 115518
Value w14786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88688 = c[0]; 
if ((!truthy(({ const Value t197035 = self; ({ const Value t197036[] = {Value((2.0 * num(k_88688)))}; invoke(t197035, NM(1708), SITE(129791), t197036, uint32_t(1)); }); })) && !truthy(({ const Value t197037 = self; ({ const Value t197038[] = {Value(((2.0 * num(k_88688)) + 1.0))}; invoke(t197037, NM(1708), SITE(129792), t197038, uint32_t(1)); }); })))) {
return ({ const Value t197039 = self; ({ const Value t197040[] = {k_88688}; invoke(t197039, NM(3263), SITE(129793), t197040, uint32_t(1)); }); });
}
Value g_88689 = get(self, NM(3264), SITE(129794));
if ((!truthy(g_88689) || !equal(get(g_88689, NM(158), SITE(129795)), k_88688))) {
{
Value out10_88690 = ({ const Value t197041 = self; ({ const Value t197042[] = {k_88688}; invoke(t197041, NM(1461), SITE(129796), t197042, uint32_t(1)); }); });
(void)({ const Value t197043 = self; ({ const Value t197044[] = {out10_88690, Value((num(k_88688) * G.WOOD6_3854))}; invoke(t197043, NM(3260), SITE(129797), t197044, uint32_t(2)); }); });
(void)({ const Value t197045 = made(SHAPE(2062), {k_88688, out10_88690}); set(self, NM(3264), t197045, SITE(129798)); t197045; });
return null;
}
}
(void)({ const Value t197046 = null; set(self, NM(3264), t197046, SITE(129799)); t197046; });
(void)({ const Value t197047 = self; ({ const Value t197048[] = {get(g_88689, NM(951), SITE(129800)), Value(((num(k_88688) * G.WOOD6_3854) + 100.0))}; invoke(t197047, NM(3260), SITE(129801), t197048, uint32_t(2)); }); });
return ({ const Value t197049 = self; ({ const Value t197050[] = {get(g_88689, NM(951), SITE(129802))}; invoke(t197049, NM(3261), SITE(129803), t197050, uint32_t(1)); }); });
}
// function 115829
Value w14853(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_89043 = c.fn->held_()[0]; const Value out10_89004 = c.fn->held_()[1]; const Value p_89044 = c.fn->held_()[2]; const Value side7_89030 = c.fn->held_()[3]; const Value lat2_89047 = c.fn->held_()[4]; const Value h4_89049 = c.fn->held_()[5]; const Value w_89010 = c.fn->held_()[6];  const Value t197742 = listOf(c[0]); Value a3_89072 = element(t197742, 0.0); Value b2_89073 = element(t197742, 1.0); 
return Value(({ double t197747 = std::fabs((num(({ const Value t197743 = self; ({ const Value t197744[] = {(truthy(b2_89073) ? ({ const Value t197745 = self; ({ const Value t197746[] = {add(X_89043, b2_89073), out10_89004}; invoke(t197745, NM(188), SITE(130339), t197746, uint32_t(2)); }); }) : p_89044), side7_89030, add(Value(std::fabs(num(lat2_89047))), a3_89072), add(X_89043, b2_89073)}; invoke(t197743, NM(1194), SITE(130340), t197744, uint32_t(4)); }); })) - num(h4_89049))); (t197747 > (equal(get(get(w_89010, NM(78), SITE(130341)), NM(49), SITE(130342)), TX(34)) ? 4.0 : 7.0)); }));
}
// function 115856
Value w14854(const Call& c) { (void)c;     Value q2_89084 = c[0]; 
return ({ const Value t197748 = get(q2_89084, NM(926), SITE(130343)); truthy(t197748) ? t197748 : Value(0.0); });
}
// bolt 117070
Value w14986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_90017 = c[0]; Value time_90018 = c[1]; Value dark5_90019 = c[2]; 
double on13_90020 = Jmax(0.0, Jmin(1.0, ((num(dark5_90019) - 0.25) / 0.55)));
if ((on13_90020 < 0.05)) {
return Value(0.0);
}
double P15_90021 = 5.5; double n3_90023 = std::floor(({ double t199952 = (num(time_90018) / P15_90021); (t199952 + f14987(1.0, e_90017)); })); double u_90024 = ({ double t199954 = ((({ double t199953 = (num(time_90018) / P15_90021); (t199953 + f14987(1.0, e_90017)); }) - n3_90023) * P15_90021); (t199954 - (4.0 * f14987((n3_90023 + 2.0), e_90017))); });
if ((((f14987((n3_90023 + 9.0), e_90017) > 0.62) || (u_90024 < 0.0)) || (u_90024 > 0.7))) {
return Value(0.0);
}
return Value((on13_90020 * ((Jmin(1.0, (u_90024 / 0.05)) * std::exp(((-u_90024) * 6.0))) + ((u_90024 > 0.32) ? (0.5 * std::exp(((-(u_90024 - 0.32)) * 9.0))) : 0.0))));
}
// pipe2 118562
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90299 = c[0]; Value x_90300 = c[1]; Value y_90301 = c[2]; Value t200421 = c[3]; if (t200421.undef()) t200421 = Value(2.6); Value r_90302 = t200421; 
(void)({ const Value t200422 = P15_90299; ({ const Value t200423[] = {({ const Value t200424[] = {x_90300, y_90301, r_90302}; call(G.ov_3924, undefined, t200424, uint32_t(3)); }), TX(2594)}; invoke(t200422, NM(196), SITE(133037), t200423, uint32_t(2)); }); });
(void)({ const Value t200425 = P15_90299; ({ const Value t200426[] = {({ const Value t200427[] = {x_90300, y_90301, Value((num(r_90302) * 0.74))}; call(G.ov_3924, undefined, t200427, uint32_t(3)); }), TX(1477)}; invoke(t200425, NM(196), SITE(133038), t200426, uint32_t(2)); }); });
(void)({ const Value t200428 = P15_90299; ({ const Value t200429[] = {({ const Value t200430[] = {x_90300, y_90301, r_90302}; call(G.ov_3924, undefined, t200430, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t200428, NM(198), SITE(133039), t200429, uint32_t(4)); }); });
return undefined;
}
// back 118970
Value w15083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_90362 = c[0]; 
(void)({ const Value t200689 = P15_90362; ({ const Value t200690[] = {TX(8968), Value(2.6), TX(1477), Value(1.0)}; invoke(t200689, NM(1855), SITE(133113), t200690, uint32_t(4)); }); });
(void)({ const Value t200691 = P15_90362; ({ const Value t200692[] = {({ const Value t200693[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_3925, undefined, t200693, uint32_t(7)); }), G.SKY3_3933, Value(0.28)}; invoke(t200691, NM(196), SITE(133114), t200692, uint32_t(3)); }); });
Value s2_90363 = ({ const Value t200694[] = {P15_90362, self}; call(G.drv_3935, undefined, t200694, uint32_t(2)); });
(void)({ const Value t200695[] = {P15_90362, ({ const Value t200696[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3923, undefined, t200696, uint32_t(4)); }), Value(function(w15084, "", 0, {P15_90362, s2_90363}, 2))}; call(G.inside10_3930, undefined, t200695, uint32_t(3)); });
for (Walk t200697(listed({Value(34.0)})); t200697.next();) { Value x_90364 = t200697.now();
{
(void)({ const Value t200698 = P15_90362; ({ const Value t200699[] = {glue({TX(1694), Value((num(x_90364) - 13.0)), TX(8969), Value((num(x_90364) - 13.0)), TX(8970), Value((num(x_90364) - 13.0)), TX(8971), Value((num(x_90364) - 6.0)), TX(8972), add(x_90364, Value(6.0)), TX(8973), add(x_90364, Value(13.0)), TX(8971), add(x_90364, Value(13.0)), TX(8974), add(x_90364, Value(13.0)), TX(8975)}), Value(3.0), TX(2555), Value(1.0)}; invoke(t200698, NM(1855), SITE(133115), t200699, uint32_t(4)); }); });
(void)({ const Value t200700 = P15_90362; ({ const Value t200701[] = {({ const Value t200702[] = {Value((num(x_90364) - 9.0)), Value(88.0), add(x_90364, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3923, undefined, t200702, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t200700, NM(121), SITE(133116), t200701, uint32_t(3)); }); });
}
}
(void)({ const Value t200703 = P15_90362; ({ const Value t200704[] = {({ const Value t200705[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t200705, uint32_t(7)); }), TX(2555)}; invoke(t200703, NM(196), SITE(133117), t200704, uint32_t(2)); }); });
(void)({ const Value t200706 = P15_90362; ({ const Value t200707[] = {({ const Value t200708[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_3925, undefined, t200708, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200706, NM(251), SITE(133118), t200707, uint32_t(4)); }); });
(void)({ const Value t200709[] = {P15_90362, TX(8976)}; call(G.line5_3946, undefined, t200709, uint32_t(2)); });
(void)({ const Value t200710 = P15_90362; ({ const Value t200711[] = {TX(8977), Value(0.5), TX(2550), Value(0.7)}; invoke(t200710, NM(198), SITE(133119), t200711, uint32_t(4)); }); });
(void)({ const Value t200712[] = {P15_90362, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8978), Value(false), Value(5.0)}; call(G.lam_7076, undefined, t200712, uint32_t(5)); });
(void)({ const Value t200713 = P15_90362; ({ const Value t200714[] = {TX(1475), ({ const Value t200715[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3923, undefined, t200715, uint32_t(5)); })}; invoke(t200713, NM(272), SITE(133120), t200714, uint32_t(2)); }); });
(void)({ const Value t200716 = P15_90362; ({ const Value t200717[] = {({ const Value t200718[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_3925, undefined, t200718, uint32_t(5)); }), TX(2555)}; invoke(t200716, NM(196), SITE(133121), t200717, uint32_t(2)); }); });
return undefined;
}
// face 119997
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90549 = c[0]; 
(void)({ const Value t201809 = P15_90549; ({ const Value t201810[] = {({ const Value t201811[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3923, undefined, t201811, uint32_t(4)); }), TX(2607)}; invoke(t201809, NM(196), SITE(133431), t201810, uint32_t(2)); }); });
return undefined;
}
// back 120816
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90692 = c[0]; 
(void)({ const Value t202716 = P15_90692; ({ const Value t202717[] = {({ const Value t202718[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3923, undefined, t202718, uint32_t(4)); }), Value(1.0), TX(1477), Value(0.6)}; invoke(t202716, NM(198), SITE(133682), t202717, uint32_t(4)); }); });
{ double y_90693 = 158.0;
for (; (y_90693 < 372.0); (void)(y_90693 = (y_90693 + 34.0))) {
(void)({ const Value t202720 = P15_90692; ({ const Value t202721[] = {({ const Value t202722[] = {Value(9.0), Value(y_90693), Value(107.0), Value((y_90693 + 18.0)), Value(2.0)}; call(G.bx_3923, undefined, t202722, uint32_t(5)); }), TX(1477), Value(0.16)}; invoke(t202720, NM(121), SITE(133683), t202721, uint32_t(3)); }); });
(void)({ const Value t202723 = P15_90692; ({ const Value t202724[] = {glue({TX(9088), Value((y_90693 + 18.0)), TX(2589), Value((y_90693 + 18.0))}), Value(0.8), TX(1409), Value(0.5)}; invoke(t202723, NM(1855), SITE(133684), t202724, uint32_t(4)); }); });
} }
(void)f4878(P15_90692, 113.0, 143.0, 385.0, made(SHAPE(2110), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t202725(listed({Value(135.0), Value(383.0)})); t202725.next();) { Value y_90694 = t202725.now();
{
(void)({ const Value t202726 = P15_90692; ({ const Value t202727[] = {({ const Value t202728[] = {Value(110.0), y_90694, Value(122.0), add(y_90694, Value(12.0)), Value(1.0)}; call(G.bx_3923, undefined, t202728, uint32_t(5)); }), TX(1470)}; invoke(t202726, NM(121), SITE(133685), t202727, uint32_t(2)); }); });
(void)({ const Value t202729 = P15_90692; ({ const Value t202730[] = {({ const Value t202731[] = {Value(116.0), add(y_90694, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3924, undefined, t202731, uint32_t(4)); }), TX(1477)}; invoke(t202729, NM(121), SITE(133686), t202730, uint32_t(2)); }); });
}
}
(void)({ const Value t202732 = P15_90692; ({ const Value t202733[] = {({ const Value t202734[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3923, undefined, t202734, uint32_t(5)); }), TX(1628), Value(0.5)}; invoke(t202732, NM(196), SITE(133687), t202733, uint32_t(3)); }); });
(void)({ const Value t202735 = P15_90692; ({ const Value t202736[] = {({ const Value t202737[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3923, undefined, t202737, uint32_t(5)); }), TX(1628), Value(0.4)}; invoke(t202735, NM(196), SITE(133688), t202736, uint32_t(3)); }); });
(void)f4879(P15_90692, 132.0, undefined);
(void)({ const Value t202738[] = {P15_90692, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_4000, undefined, t202738, uint32_t(4)); });
return undefined;
}
// back 121822
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90886 = c[0]; 
(void)({ const Value t203673 = P15_90886; ({ const Value t203674[] = {({ const Value t203675[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3923, undefined, t203675, uint32_t(4)); }), TX(1477), Value(0.25)}; invoke(t203673, NM(196), SITE(133981), t203674, uint32_t(3)); }); });
Value b_90887 = ({ const Value t203676[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3923, undefined, t203676, uint32_t(5)); });
(void)({ const Value t203677 = P15_90886; ({ const Value t203678[] = {b_90887, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t203677, NM(196), SITE(133982), t203678, uint32_t(2)); }); });
(void)({ const Value t203679 = P15_90886; ({ const Value t203680[] = {b_90887, Value(0.6), TX(1477), Value(0.7)}; invoke(t203679, NM(198), SITE(133983), t203680, uint32_t(4)); }); });
{ double i_90888 = 0.0;
for (; (i_90888 < 3.0); (i_90888 = (i_90888 + 1.0))) {
(void)({ const Value t203682 = P15_90886; ({ const Value t203683[] = {({ const Value t203684[] = {listed({Value((44.0 + (i_90888 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_90888 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_90888 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_90888 * 9.0))), Value(83.0)})}; call(G.pp_3922, undefined, t203684, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t203682, NM(121), SITE(133984), t203683, uint32_t(3)); }); });
} }
(void)({ const Value t203685[] = {P15_90886, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9145), Value(false), Value(1.4)}; call(G.lam_7076, undefined, t203685, uint32_t(5)); });
(void)({ const Value t203686 = P15_90886; ({ const Value t203687[] = {({ const Value t203688[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3922, undefined, t203688, uint32_t(3)); }), TX(45)}; invoke(t203686, NM(121), SITE(133985), t203687, uint32_t(2)); }); });
(void)({ const Value t203689[] = {P15_90886, Value(75.0)}; call(G.plate5_7080, undefined, t203689, uint32_t(2)); });
(void)({ const Value t203690 = P15_90886; ({ const Value t203691[] = {({ const Value t203692[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3923, undefined, t203692, uint32_t(4)); }), TX(2555)}; invoke(t203690, NM(121), SITE(133986), t203691, uint32_t(2)); }); });
return undefined;
}
// nose 122828
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91076 = c[0]; 
(void)({ Value t205013 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4875(P15_91076, t205013, TX(12), made(SHAPE(701), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_91077 = ({ const Value t205014[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3922, undefined, t205014, uint32_t(6)); });
(void)({ const Value t205015 = P15_91076; ({ const Value t205016[] = {n3_91077, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3931, Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t205015, NM(251), SITE(134441), t205016, uint32_t(4)); }); });
(void)({ const Value t205017 = P15_91076; ({ const Value t205018[] = {n3_91077, Value(0.6), TX(2550), Value(0.6)}; invoke(t205017, NM(198), SITE(134442), t205018, uint32_t(4)); }); });
(void)({ const Value t205019 = P15_91076; ({ const Value t205020[] = {({ const Value t205021[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3925, undefined, t205021, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t205019, NM(196), SITE(134443), t205020, uint32_t(2)); }); });
(void)({ const Value t205022[] = {P15_91076, TX(202), ({ const Value t205023[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3923, undefined, t205023, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205022, uint32_t(3)); });
(void)({ const Value t205024[] = {P15_91076, TX(1905), ({ const Value t205025[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3923, undefined, t205025, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205024, uint32_t(3)); });
(void)({ const Value t205026 = P15_91076; ({ const Value t205027[] = {({ const Value t205028[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3923, undefined, t205028, uint32_t(5)); }), TX(2607)}; invoke(t205026, NM(196), SITE(134444), t205027, uint32_t(2)); }); });
(void)({ const Value t205029[] = {P15_91076, Value(36.0), Value(54.0), TX(2577), Value(86.0), Value(80.0)}; call(G.bump2_7079, undefined, t205029, uint32_t(6)); });
return undefined;
}
// back 123145
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91140 = c[0]; 
Value d_91141 = ({ const Value t205322[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t205322, uint32_t(7)); });
(void)({ const Value t205323 = P15_91140; ({ const Value t205324[] = {d_91141, Value(0.8), TX(2550), Value(0.8)}; invoke(t205323, NM(198), SITE(134527), t205324, uint32_t(4)); }); });
(void)({ const Value t205325 = P15_91140; ({ const Value t205326[] = {d_91141, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t205325, NM(251), SITE(134528), t205326, uint32_t(4)); }); });
for (Walk t205327(listed({Value(100.0), Value(136.0)})); t205327.next();) { Value y_91143 = t205327.now();
(void)({ const Value t205328 = P15_91140; ({ const Value t205329[] = {glue({TX(9254), y_91143, TX(9255), y_91143}), Value(1.2), TX(2550), Value(0.7)}; invoke(t205328, NM(198), SITE(134529), t205329, uint32_t(4)); }); });
}
(void)({ const Value t205330 = P15_91140; ({ const Value t205331[] = {({ const Value t205332[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx_3923, undefined, t205332, uint32_t(5)); }), TX(2555)}; invoke(t205330, NM(196), SITE(134530), t205331, uint32_t(2)); }); });
(void)({ const Value t205333 = P15_91140; ({ const Value t205334[] = {({ const Value t205335[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx_3923, undefined, t205335, uint32_t(5)); }), TX(2607)}; invoke(t205333, NM(121), SITE(134531), t205334, uint32_t(2)); }); });
Value h4_91142 = TX(9256);
(void)({ const Value t205336 = P15_91140; ({ const Value t205337[] = {h4_91142, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t205336, NM(198), SITE(134532), t205337, uint32_t(4)); }); });
(void)({ const Value t205338 = P15_91140; ({ const Value t205339[] = {h4_91142, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t205338, NM(198), SITE(134533), t205339, uint32_t(4)); }); });
(void)({ const Value t205340[] = {P15_91140, TX(46), ({ const Value t205341[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx_3923, undefined, t205341, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205340, uint32_t(3)); });
(void)({ const Value t205342[] = {P15_91140, TX(1905), ({ const Value t205343[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx_3923, undefined, t205343, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205342, uint32_t(3)); });
(void)({ const Value t205344[] = {P15_91140, ({ const Value t205345[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx_3923, undefined, t205345, uint32_t(4)); }), Value(function(w15398, "", 0, {P15_91140}, 2))}; call(G.inside10_3930, undefined, t205344, uint32_t(3)); });
(void)({ const Value t205346 = P15_91140; ({ const Value t205347[] = {({ const Value t205348[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_3925, undefined, t205348, uint32_t(5)); }), TX(2555)}; invoke(t205346, NM(196), SITE(134534), t205347, uint32_t(2)); }); });
(void)({ const Value t205349[] = {P15_91140, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_3986, undefined, t205349, uint32_t(6)); });
(void)f4909(P15_91140);
return undefined;
}
// front 126157
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91999 = c[0]; 
(void)({ const Value t211095 = P15_91999; ({ const Value t211096[] = {({ const Value t211097[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4082, undefined, t211097, uint32_t(4)); }), TX(1477)}; invoke(t211095, NM(196), SITE(136503), t211096, uint32_t(2)); }); });
(void)({ const Value t211098 = P15_91999; ({ const Value t211099[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t211098, NM(568), SITE(136504), t211099, uint32_t(3)); }); });
(void)({ const Value t211100[] = {P15_91999, ({ const Value t211101[] = {G.E53f_4109}; call(G.half2_4077, undefined, t211101, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4084, undefined, t211100, uint32_t(6)); });
(void)({ const Value t211102[] = {P15_91999, ({ const Value t211103[] = {TX(10327)}; call(G.half2_4077, undefined, t211103, uint32_t(1)); }), ({ const Value t211104[] = {TX(10328)}; call(G.half2_4077, undefined, t211104, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_4086, undefined, t211102, uint32_t(5)); });
(void)({ const Value t211105 = P15_91999; ({ const Value t211106[] = {({ const Value t211107[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_4082, undefined, t211107, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t211105, NM(196), SITE(136505), t211106, uint32_t(3)); }); });
(void)({ const Value t211108 = P15_91999; ({ const Value t211109[] = {({ const Value t211110[] = {TX(10329)}; call(G.run4_4080, undefined, t211110, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t211108, NM(198), SITE(136506), t211109, uint32_t(4)); }); });
(void)({ const Value t211111 = P15_91999; ({ const Value t211112[] = {({ const Value t211113[] = {TX(10330)}; call(G.run4_4080, undefined, t211113, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t211111, NM(198), SITE(136507), t211112, uint32_t(4)); }); });
(void)({ const Value t211114 = P15_91999; ({ const Value t211115[] = {({ const Value t211116[] = {TX(10331)}; call(G.half2_4077, undefined, t211116, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.46)}), listed({Value(0.55), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t211114, NM(251), SITE(136508), t211115, uint32_t(4)); }); });
(void)({ const Value t211117 = P15_91999; ({ const Value t211118[] = {({ const Value t211119[] = {TX(10332)}; call(G.run4_4080, undefined, t211119, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211117, NM(1855), SITE(136509), t211118, uint32_t(4)); }); });
(void)({ const Value t211120 = P15_91999; ({ const Value t211121[] = {({ const Value t211122[] = {TX(10333)}; call(G.half2_4077, undefined, t211122, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.26)})})}; invoke(t211120, NM(251), SITE(136510), t211121, uint32_t(4)); }); });
(void)({ const Value t211123 = P15_91999; ({ const Value t211124[] = {({ const Value t211125[] = {TX(10334)}; call(G.run4_4080, undefined, t211125, uint32_t(1)); }), Value(0.55), TX(1470), Value(0.75)}; invoke(t211123, NM(1855), SITE(136511), t211124, uint32_t(4)); }); });
(void)({ const Value t211126 = P15_91999; ({ const Value t211127[] = {({ const Value t211128[] = {TX(10335)}; call(G.run4_4080, undefined, t211128, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.6)}; invoke(t211126, NM(1855), SITE(136512), t211127, uint32_t(4)); }); });
for (Walk t211129(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t211129.next();) { const Value t211130 = listOf(t211129.now()); Value y_92004 = element(t211130, 0.0); Value w_92005 = element(t211130, 1.0);
{
(void)({ const Value t211131 = P15_91999; ({ const Value t211132[] = {glue({TX(1694), Value((-num(w_92005))), TX(1), y_92004, TX(9358), w_92005}), Value(0.6), TX(1477), Value(0.85)}; invoke(t211131, NM(198), SITE(136513), t211132, uint32_t(4)); }); });
(void)({ const Value t211133 = P15_91999; ({ const Value t211134[] = {glue({TX(1694), Value((-num(w_92005))), TX(1), Value((num(y_92004) - 0.45)), TX(9358), w_92005}), Value(0.25), TX(1409), Value(0.7)}; invoke(t211133, NM(198), SITE(136514), t211134, uint32_t(4)); }); });
}
}
for (Walk t211135(listed({Value(79.6), Value(80.8), Value(81.9)})); t211135.next();) { Value y_92006 = t211135.now();
(void)({ const Value t211136 = P15_91999; ({ const Value t211137[] = {glue({TX(10336), y_92006, TX(10337)}), Value(0.55), TX(1477), Value(0.8)}; invoke(t211136, NM(1855), SITE(136515), t211137, uint32_t(4)); }); });
}
Value F6_92000 = ({ const Value t211138[] = {TX(10338)}; call(G.half2_4077, undefined, t211138, uint32_t(1)); });
(void)({ const Value t211139 = P15_91999; ({ const Value t211140[] = {F6_92000, TX(1477)}; invoke(t211139, NM(196), SITE(136516), t211140, uint32_t(2)); }); });
(void)({ const Value t211141 = P15_91999; ({ const Value t211142[] = {F6_92000, Value(0.4), TX(2550), Value(0.8)}; invoke(t211141, NM(198), SITE(136517), t211142, uint32_t(4)); }); });
(void)({ const Value t211143 = P15_91999; ({ const Value t211144[] = {({ const Value t211145[] = {TX(10339)}; call(G.half2_4077, undefined, t211145, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t211143, NM(251), SITE(136518), t211144, uint32_t(4)); }); });
for (Walk t211146(listed({listed({Value(66.8), TX(202)}), listed({Value(52.4), TX(8932)})})); t211146.next();) { const Value t211147 = listOf(t211146.now()); Value x_92007 = element(t211147, 0.0); Value k_92008 = element(t211147, 1.0);
{
(void)({ const Value t211148 = P15_91999; ({ const Value t211149[] = {({ const Value t211150[] = {x_92007, Value(64.6), Value(7.0)}; call(G.ov2_4081, undefined, t211150, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211148, NM(121), SITE(136519), t211149, uint32_t(2)); }); });
(void)({ const Value t211151 = P15_91999; ({ const Value t211152[] = {({ const Value t211153[] = {x_92007, Value(64.6), Value(6.4)}; call(G.ov2_4081, undefined, t211153, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t211151, NM(121), SITE(136520), t211152, uint32_t(2)); }); });
if (equal(k_92008, TX(202))) { (void)({ const Value t211154 = P15_91999; ({ const Value t211155[] = {TX(202), ({ const Value t211156[] = {x_92007, Value(64.6), Value(5.9)}; call(G.ov2_4081, undefined, t211156, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t211154, NM(272), SITE(136521), t211155, uint32_t(3)); }); });
 } else { (void)({ const Value t211157 = P15_91999; ({ const Value t211158[] = {({ const Value t211159[] = {x_92007, Value(64.6), Value(5.9)}; call(G.ov2_4081, undefined, t211159, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t211157, NM(121), SITE(136522), t211158, uint32_t(2)); }); });
 }
(void)({ const Value t211160 = P15_91999; ({ const Value t211161[] = {({ const Value t211162[] = {x_92007, Value(64.6), Value(5.9)}; call(G.ov2_4081, undefined, t211162, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.5), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.38)})})}; invoke(t211160, NM(1856), SITE(136523), t211161, uint32_t(4)); }); });
if (equal(k_92008, TX(202))) {
{
(void)({ const Value t211163 = P15_91999; ({ const Value t211164[] = {({ const Value t211165[] = {x_92007, Value(64.6), Value(2.9)}; call(G.ov2_4081, undefined, t211165, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t211163, NM(121), SITE(136524), t211164, uint32_t(3)); }); });
(void)({ const Value t211166 = P15_91999; ({ const Value t211167[] = {({ const Value t211168[] = {x_92007, Value(64.6), Value(2.9)}; call(G.ov2_4081, undefined, t211168, uint32_t(3)); }), Value(0.4), TX(1628), Value(0.4)}; invoke(t211166, NM(1855), SITE(136525), t211167, uint32_t(4)); }); });
(void)({ const Value t211169 = P15_91999; ({ const Value t211170[] = {({ const Value t211171[] = {Value((num(x_92007) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_4081, undefined, t211171, uint32_t(3)); }), TX(1628), Value(0.6)}; invoke(t211169, NM(121), SITE(136526), t211170, uint32_t(3)); }); });
}
} else {
for (Walk t211172(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t211172.next();) { Value q2_92009 = t211172.now();
(void)({ const Value t211173 = P15_91999; ({ const Value t211174[] = {glue({TX(1694), ({ const Value t211175[] = {add(x_92007, q2_92009)}; call(G.R_4073, undefined, t211175, uint32_t(1)); }), TX(1), ({ const Value t211176[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_92009) * num(q2_92009))))))}; call(G.R_4073, undefined, t211176, uint32_t(1)); }), TX(9698), ({ const Value t211177[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_92009) * num(q2_92009))))))}; call(G.R_4073, undefined, t211177, uint32_t(1)); })}), Value(0.22), TX(2555), Value(0.35)}; invoke(t211173, NM(1855), SITE(136527), t211174, uint32_t(4)); }); });
}
}
(void)({ const Value t211178 = P15_91999; ({ const Value t211179[] = {({ const Value t211180[] = {x_92007, Value(64.6), Value(6.2)}; call(G.ov2_4081, undefined, t211180, uint32_t(3)); }), Value(0.45), TX(2594), Value(0.8)}; invoke(t211178, NM(1855), SITE(136528), t211179, uint32_t(4)); }); });
}
}
Value G17_92001 = ({ const Value t211181[] = {TX(10340)}; call(G.half2_4077, undefined, t211181, uint32_t(1)); });
(void)({ const Value t211182 = P15_91999; ({ const Value t211183[] = {G17_92001, TX(1476)}; invoke(t211182, NM(196), SITE(136529), t211183, uint32_t(2)); }); });
(void)({ const Value t211184 = P15_91999; ({ const Value t211185[] = {G17_92001, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1628), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.6)})})}; invoke(t211184, NM(251), SITE(136530), t211185, uint32_t(4)); }); });
(void)({ const Value t211186 = P15_91999; ({ const Value t211187[] = {G17_92001, Value(0.4), TX(1477), Value(0.8)}; invoke(t211186, NM(198), SITE(136531), t211187, uint32_t(4)); }); });
Value I2_92002 = ({ const Value t211188[] = {TX(10341)}; call(G.shut_4079, undefined, t211188, uint32_t(1)); });
(void)({ const Value t211189 = P15_91999; ({ const Value t211190[] = {I2_92002, TX(1477)}; invoke(t211189, NM(121), SITE(136532), t211190, uint32_t(2)); }); });
{ double x_92010 = 4.4;
for (; (x_92010 < 41.0); (void)(x_92010 = (x_92010 + 1.9))) {
(void)({ const Value t211192 = P15_91999; ({ const Value t211193[] = {glue({TX(1694), ({ const Value t211194[] = {Value(x_92010)}; call(G.R_4073, undefined, t211194, uint32_t(1)); }), TX(10342), Value(((x_92010 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t211192, NM(1855), SITE(136533), t211193, uint32_t(4)); }); });
} }
(void)({ const Value t211195 = P15_91999; ({ const Value t211196[] = {I2_92002, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t211195, NM(1855), SITE(136534), t211196, uint32_t(4)); }); });
(void)({ const Value t211197 = P15_91999; ({ const Value t211198[] = {({ const Value t211199[] = {TX(10343)}; call(G.half2_4077, undefined, t211199, uint32_t(1)); }), TX(2594)}; invoke(t211197, NM(196), SITE(136535), t211198, uint32_t(2)); }); });
(void)({ const Value t211200 = P15_91999; ({ const Value t211201[] = {({ const Value t211202[] = {TX(10344)}; call(G.half2_4077, undefined, t211202, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t211200, NM(196), SITE(136536), t211201, uint32_t(2)); }); });
Value B13_92003 = ({ const Value t211203[] = {TX(10345)}; call(G.half2_4077, undefined, t211203, uint32_t(1)); });
(void)({ const Value t211204 = P15_91999; ({ const Value t211205[] = {B13_92003}; invoke(t211204, NM(196), SITE(136537), t211205, uint32_t(1)); }); });
(void)({ const Value t211206 = P15_91999; ({ const Value t211207[] = {B13_92003, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.56), TX(1470), Value(0.32)}), listed({Value(0.62), TX(1470), Value(0.12)}), listed({Value(0.85), TX(1409), Value(0.06)}), listed({Value(0.87), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.62)})})}; invoke(t211206, NM(251), SITE(136538), t211207, uint32_t(4)); }); });
(void)({ const Value t211208 = P15_91999; ({ const Value t211209[] = {({ const Value t211210[] = {TX(10346)}; call(G.arch2_4078, undefined, t211210, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.9)}; invoke(t211208, NM(198), SITE(136539), t211209, uint32_t(4)); }); });
(void)({ const Value t211211 = P15_91999; ({ const Value t211212[] = {({ const Value t211213[] = {TX(10347)}; call(G.run4_4080, undefined, t211213, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t211211, NM(1855), SITE(136540), t211212, uint32_t(4)); }); });
(void)({ const Value t211214 = P15_91999; ({ const Value t211215[] = {({ const Value t211216[] = {TX(10348)}; call(G.run4_4080, undefined, t211216, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211214, NM(1855), SITE(136541), t211215, uint32_t(4)); }); });
(void)({ const Value t211217 = P15_91999; ({ const Value t211218[] = {({ const Value t211219[] = {TX(10349)}; call(G.half2_4077, undefined, t211219, uint32_t(1)); }), TX(1477)}; invoke(t211217, NM(196), SITE(136542), t211218, uint32_t(2)); }); });
(void)({ const Value t211220 = P15_91999; ({ const Value t211221[] = {({ const Value t211222[] = {TX(10350)}; call(G.shut_4079, undefined, t211222, uint32_t(1)); }), TX(1477)}; invoke(t211220, NM(121), SITE(136543), t211221, uint32_t(2)); }); });
{ double x_92011 = 45.0;
for (; (x_92011 < 63.0); (void)(x_92011 = (x_92011 + 1.6))) {
(void)({ const Value t211224 = P15_91999; ({ const Value t211225[] = {glue({TX(1694), ({ const Value t211226[] = {Value(x_92011)}; call(G.R_4073, undefined, t211226, uint32_t(1)); }), TX(10351)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t211224, NM(1855), SITE(136544), t211225, uint32_t(4)); }); });
} }
for (Walk t211227(listed({Value(44.4), Value(46.0), Value(47.6)})); t211227.next();) { Value y_92012 = t211227.now();
(void)({ const Value t211228 = P15_91999; ({ const Value t211229[] = {glue({TX(10352), y_92012, TX(10353)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t211228, NM(1855), SITE(136545), t211229, uint32_t(4)); }); });
}
(void)({ const Value t211230 = P15_91999; ({ const Value t211231[] = {({ const Value t211232[] = {TX(10349)}; call(G.half2_4077, undefined, t211232, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.4)}; invoke(t211230, NM(198), SITE(136546), t211231, uint32_t(4)); }); });
(void)({ const Value t211233 = P15_91999; ({ const Value t211234[] = {TX(1905), ({ const Value t211235[] = {TX(10354)}; call(G.shut_4079, undefined, t211235, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t211233, NM(272), SITE(136547), t211234, uint32_t(3)); }); });
for (Walk t211236(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t211236.next();) { Value x_92013 = t211236.now();
(void)({ const Value t211237 = P15_91999; ({ const Value t211238[] = {glue({TX(1694), x_92013, TX(10355)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t211237, NM(1855), SITE(136548), t211238, uint32_t(4)); }); });
}
(void)({ const Value t211239 = P15_91999; ({ const Value t211240[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t211239, NM(600), SITE(136549), t211240, uint32_t(4)); }); });
(void)({ const Value t211241 = P15_91999; ({ const Value t211242[] = {({ const Value t211243[] = {TX(10356)}; call(G.half2_4077, undefined, t211243, uint32_t(1)); }), TX(1477)}; invoke(t211241, NM(196), SITE(136550), t211242, uint32_t(2)); }); });
for (Walk t211244(listed({Value(29.4), Value(32.6)})); t211244.next();) { Value y_92014 = t211244.now();
{
(void)({ const Value t211245 = P15_91999; ({ const Value t211246[] = {glue({TX(10357), y_92014, TX(10358)}), Value(1.1), TX(1470)}; invoke(t211245, NM(198), SITE(136551), t211246, uint32_t(3)); }); });
(void)({ const Value t211247 = P15_91999; ({ const Value t211248[] = {glue({TX(10357), add(y_92014, Value(0.3)), TX(10358)}), Value(0.4), TX(1409), Value(0.6)}; invoke(t211247, NM(198), SITE(136552), t211248, uint32_t(4)); }); });
}
}
for (Walk t211249(listed({Value(9.6), Value(28.8)})); t211249.next();) { Value x_92015 = t211249.now();
(void)({ const Value t211250 = P15_91999; ({ const Value t211251[] = {glue({TX(1694), x_92015, TX(10359)}), Value(1.1), TX(1470)}; invoke(t211250, NM(1855), SITE(136553), t211251, uint32_t(3)); }); });
}
(void)({ const Value t211252 = P15_91999; ({ const Value t211253[] = {({ const Value t211254[] = {TX(10360)}; call(G.shut_4079, undefined, t211254, uint32_t(1)); }), TX(1477)}; invoke(t211252, NM(121), SITE(136554), t211253, uint32_t(2)); }); });
(void)({ const Value t211255 = P15_91999; ({ const Value t211256[] = {({ const Value t211257[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4082, undefined, t211257, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t211255, NM(121), SITE(136555), t211256, uint32_t(2)); }); });
(void)({ const Value t211258 = P15_91999; ({ const Value t211259[] = {({ const Value t211260[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4082, undefined, t211260, uint32_t(5)); }), Value(0.35), TX(2594), Value(0.7)}; invoke(t211258, NM(1855), SITE(136556), t211259, uint32_t(4)); }); });
(void)({ const Value t211261 = P15_91999; ({ const Value t211262[] = {TX(10361), Value(0.25), TX(2555), Value(0.6)}; invoke(t211261, NM(1855), SITE(136557), t211262, uint32_t(4)); }); });
(void)({ const Value t211263 = P15_91999; ({ const Value t211264[] = {({ const Value t211265[] = {TX(10362)}; call(G.run4_4080, undefined, t211265, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t211263, NM(1855), SITE(136558), t211264, uint32_t(4)); }); });
(void)({ const Value t211266 = P15_91999; ({ const Value t211267[] = {({ const Value t211268[] = {TX(10363)}; call(G.run4_4080, undefined, t211268, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211266, NM(1855), SITE(136559), t211267, uint32_t(4)); }); });
(void)({ const Value t211269 = P15_91999; ({ const Value t211270[] = {({ const Value t211271[] = {TX(10364)}; call(G.shut_4079, undefined, t211271, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t211269, NM(1856), SITE(136560), t211270, uint32_t(4)); }); });
return undefined;
}
// front 128519
Value w15646(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92466 = c[0]; 
Value D10_92467 = ({ const Value t215677[] = {G.F19_4143}; call(G.sym_4128, undefined, t215677, uint32_t(1)); });
(void)({ const Value t215678 = P15_92466; ({ const Value t215679[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t215678, NM(568), SITE(138068), t215679, uint32_t(3)); }); });
(void)({ const Value t215680 = P15_92466; ({ const Value t215681[] = {D10_92467}; invoke(t215680, NM(196), SITE(138069), t215681, uint32_t(1)); }); });
(void)({ const Value t215682[] = {P15_92466, D10_92467, Value(86.7), Value(17.0), Value(143.9)}; call(G.round12_4132, undefined, t215682, uint32_t(5)); });
Value W9_92468 = TX(11211);
(void)({ const Value t215683[] = {P15_92466, W9_92468, TX(11212), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_4135, undefined, t215683, uint32_t(6)); });
(void)({ const Value t215684 = P15_92466; ({ const Value t215685[] = {({ const Value t215686[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_4131, undefined, t215686, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215684, NM(196), SITE(138070), t215685, uint32_t(3)); }); });
(void)({ const Value t215687 = P15_92466; ({ const Value t215688[] = {TX(11213), Value(0.9), TX(1477), Value(1.0)}; invoke(t215687, NM(198), SITE(138071), t215688, uint32_t(4)); }); });
(void)({ const Value t215689 = P15_92466; ({ const Value t215690[] = {TX(11214), Value(0.9), TX(1477), Value(1.0)}; invoke(t215689, NM(198), SITE(138072), t215690, uint32_t(4)); }); });
Value N8_92469 = TX(11215);
(void)({ const Value t215691 = P15_92466; ({ const Value t215692[] = {N8_92469, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.2)})})}; invoke(t215691, NM(251), SITE(138073), t215692, uint32_t(4)); }); });
(void)({ const Value t215693 = P15_92466; ({ const Value t215694[] = {TX(11216), Value(0.5), TX(2550), Value(0.8)}; invoke(t215693, NM(1855), SITE(138074), t215694, uint32_t(4)); }); });
(void)({ const Value t215695 = P15_92466; ({ const Value t215696[] = {TX(11217), Value(1.6), TX(1470), Value(0.3)}; invoke(t215695, NM(1855), SITE(138075), t215696, uint32_t(4)); }); });
Value G17_92470 = TX(11218);
(void)({ const Value t215697 = P15_92466; ({ const Value t215698[] = {G17_92470, TX(1477)}; invoke(t215697, NM(196), SITE(138076), t215698, uint32_t(2)); }); });
for (Walk t215699(listed({Value(65.8), Value(69.2)})); t215699.next();) { Value y_92476 = t215699.now();
{
(void)({ const Value t215700 = P15_92466; ({ const Value t215701[] = {glue({TX(11219), Value((num(y_92476) - 0.75)), TX(11220)})}; invoke(t215700, NM(196), SITE(138077), t215701, uint32_t(1)); }); });
(void)({ const Value t215702 = P15_92466; ({ const Value t215703[] = {glue({TX(11219), add(y_92476, Value(0.6)), TX(11221)}), Value(0.4), TX(1409), Value(0.6)}; invoke(t215702, NM(198), SITE(138078), t215703, uint32_t(4)); }); });
}
}
(void)({ const Value t215704 = P15_92466; ({ const Value t215705[] = {G17_92470, Value(0.5), TX(2550), Value(0.8)}; invoke(t215704, NM(198), SITE(138079), t215705, uint32_t(4)); }); });
(void)({ const Value t215706 = P15_92466; ({ const Value t215707[] = {({ const Value t215708[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_4130, undefined, t215708, uint32_t(3)); }), TX(1499)}; invoke(t215706, NM(196), SITE(138080), t215707, uint32_t(2)); }); });
(void)({ const Value t215709 = P15_92466; ({ const Value t215710[] = {({ const Value t215711[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_4130, undefined, t215711, uint32_t(3)); }), TX(2577), Value(0.9)}; invoke(t215709, NM(196), SITE(138081), t215710, uint32_t(3)); }); });
(void)({ const Value t215712 = P15_92466; ({ const Value t215713[] = {({ const Value t215714[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_4130, undefined, t215714, uint32_t(3)); }), TX(1477), Value(0.75)}; invoke(t215712, NM(196), SITE(138082), t215713, uint32_t(3)); }); });
Value L3_92471 = TX(11222);
(void)({ const Value t215715 = P15_92466; ({ const Value t215716[] = {L3_92471, TX(1477)}; invoke(t215715, NM(121), SITE(138083), t215716, uint32_t(2)); }); });
(void)({ const Value t215717 = P15_92466; ({ const Value t215718[] = {TX(11223), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t215717, NM(121), SITE(138084), t215718, uint32_t(2)); }); });
(void)({ const Value t215719 = P15_92466; ({ const Value t215720[] = {({ const Value t215721[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_4130, undefined, t215721, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t215719, NM(121), SITE(138085), t215720, uint32_t(2)); }); });
(void)({ const Value t215722 = P15_92466; ({ const Value t215723[] = {TX(202), ({ const Value t215724[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_4130, undefined, t215724, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t215722, NM(272), SITE(138086), t215723, uint32_t(3)); }); });
(void)({ const Value t215725 = P15_92466; ({ const Value t215726[] = {({ const Value t215727[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_4130, undefined, t215727, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t215725, NM(121), SITE(138087), t215726, uint32_t(2)); }); });
(void)({ const Value t215728 = P15_92466; ({ const Value t215729[] = {TX(8932), ({ const Value t215730[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_4130, undefined, t215730, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t215728, NM(272), SITE(138088), t215729, uint32_t(3)); }); });
(void)({ const Value t215731 = P15_92466; ({ const Value t215732[] = {TX(1905), ({ const Value t215733[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_4130, undefined, t215733, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t215731, NM(272), SITE(138089), t215732, uint32_t(3)); }); });
(void)({ const Value t215734 = P15_92466; ({ const Value t215735[] = {({ const Value t215736[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_4130, undefined, t215736, uint32_t(3)); }), TX(2577), Value(0.7)}; invoke(t215734, NM(121), SITE(138090), t215735, uint32_t(3)); }); });
(void)({ const Value t215737 = P15_92466; ({ const Value t215738[] = {TX(11224), Value(0.3), TX(2577), Value(0.6)}; invoke(t215737, NM(1855), SITE(138091), t215738, uint32_t(4)); }); });
(void)({ const Value t215739 = P15_92466; ({ const Value t215740[] = {L3_92471, Value(0.5), TX(2550), Value(0.8)}; invoke(t215739, NM(1855), SITE(138092), t215740, uint32_t(4)); }); });
Value S37_92472 = TX(11225);
(void)({ const Value t215741 = P15_92466; ({ const Value t215742[] = {S37_92472, TX(2555)}; invoke(t215741, NM(196), SITE(138093), t215742, uint32_t(2)); }); });
(void)({ const Value t215743 = P15_92466; ({ const Value t215744[] = {S37_92472, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t215743, NM(251), SITE(138094), t215744, uint32_t(4)); }); });
(void)({ const Value t215745 = P15_92466; ({ const Value t215746[] = {S37_92472, Value(0.4), TX(2550), Value(0.8)}; invoke(t215745, NM(198), SITE(138095), t215746, uint32_t(4)); }); });
(void)({ const Value t215747 = P15_92466; ({ const Value t215748[] = {TX(11226), Value(0.4), TX(2550), Value(0.35)}; invoke(t215747, NM(198), SITE(138096), t215748, uint32_t(4)); }); });
Value A3_92473 = TX(11227); Value C6_92474 = TX(11228);
(void)({ const Value t215749 = P15_92466; ({ const Value t215750[] = {A3_92473, TX(1477)}; invoke(t215749, NM(196), SITE(138097), t215750, uint32_t(2)); }); });
(void)({ const Value t215751 = P15_92466; ({ const Value t215752[] = {C6_92474, TX(1477)}; invoke(t215751, NM(121), SITE(138098), t215752, uint32_t(2)); }); });
for (Walk t215753(listed({Value(30.4), Value(33.4), Value(36.4)})); t215753.next();) { Value y_92477 = t215753.now();
{
(void)({ const Value t215754 = P15_92466; ({ const Value t215755[] = {glue({TX(11229), y_92477, TX(11230)}), Value(0.7), TX(2577), Value(0.5)}; invoke(t215754, NM(198), SITE(138099), t215755, uint32_t(4)); }); });
(void)({ const Value t215756 = P15_92466; ({ const Value t215757[] = {glue({TX(11231), y_92477, TX(11232), y_92477}), Value(0.7), TX(2577), Value(0.5)}; invoke(t215756, NM(1855), SITE(138100), t215757, uint32_t(4)); }); });
}
}
(void)({ const Value t215758 = P15_92466; ({ const Value t215759[] = {A3_92473, Value(0.45), TX(2550), Value(0.7)}; invoke(t215758, NM(198), SITE(138101), t215759, uint32_t(4)); }); });
(void)({ const Value t215760 = P15_92466; ({ const Value t215761[] = {C6_92474, Value(0.45), TX(2550), Value(0.7)}; invoke(t215760, NM(1855), SITE(138102), t215761, uint32_t(4)); }); });
(void)({ const Value t215762 = P15_92466; ({ const Value t215763[] = {({ const Value t215764[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4131, undefined, t215764, uint32_t(5)); }), TX(1477)}; invoke(t215762, NM(196), SITE(138103), t215763, uint32_t(2)); }); });
(void)({ const Value t215765 = P15_92466; ({ const Value t215766[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t215765, NM(600), SITE(138104), t215766, uint32_t(4)); }); });
Value U2_92475 = ({ const Value t215767[] = {TX(11233)}; call(G.sym_4128, undefined, t215767, uint32_t(1)); });
(void)({ const Value t215768 = P15_92466; ({ const Value t215769[] = {U2_92475, TX(2555)}; invoke(t215768, NM(196), SITE(138105), t215769, uint32_t(2)); }); });
(void)({ const Value t215770 = P15_92466; ({ const Value t215771[] = {U2_92475, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t215770, NM(251), SITE(138106), t215771, uint32_t(4)); }); });
(void)({ const Value t215772 = P15_92466; ({ const Value t215773[] = {TX(11234), TX(1477)}; invoke(t215772, NM(196), SITE(138107), t215773, uint32_t(2)); }); });
(void)({ const Value t215774 = P15_92466; ({ const Value t215775[] = {TX(11235), Value(0.4), TX(2550), Value(0.5)}; invoke(t215774, NM(1855), SITE(138108), t215775, uint32_t(4)); }); });
return undefined;
}
// rear 131213
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93130 = c[0]; 
(void)({ const Value t220353 = P15_93130; ({ const Value t220354[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t220353, NM(568), SITE(139903), t220354, uint32_t(3)); }); });
(void)({ const Value t220355 = P15_93130; ({ const Value t220356[] = {TX(12158), TX(1477)}; invoke(t220355, NM(196), SITE(139904), t220356, uint32_t(2)); }); });
Value s2_93131 = TX(12159);
(void)({ const Value t220357 = P15_93130; ({ const Value t220358[] = {s2_93131, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t220357, NM(196), SITE(139905), t220358, uint32_t(2)); }); });
(void)({ const Value t220359 = P15_93130; ({ const Value t220360[] = {s2_93131, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t220359, NM(251), SITE(139906), t220360, uint32_t(4)); }); });
(void)({ const Value t220361 = P15_93130; ({ const Value t220362[] = {s2_93131, Value(0.4), TX(1477), Value(0.8)}; invoke(t220361, NM(198), SITE(139907), t220362, uint32_t(4)); }); });
Value half5_93132 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_93133 = ({ Arr* t220363 = array(7); t220363->push(listed({Value(0.0), Value(27.4)})); t220363->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t220363->push(listed({Value(35.6), Value(30.8)})); t220363->push(listed({Value(42.0), Value(33.4)})); t220363->push(listed({Value(47.6), Value(31.2)})); t220363->push(listed({Value(50.0), Value(27.0)})); spread(t220363, half5_93132); Value{t220363}; });
(void)({ const Value t220364[] = {P15_93130, ({ const Value t220365[] = {o_93133}; call(G.hull5_4160, undefined, t220365, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2132), {Value(0.5), Value(0.4)})}; call(G.shell3_4164, undefined, t220364, uint32_t(5)); });
(void)({ const Value t220366[] = {P15_93130, TX(12160), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.28)}), listed({Value(0.78), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; call(G.side4_4168, undefined, t220366, uint32_t(5)); });
(void)({ const Value t220367 = P15_93130; ({ const Value t220368[] = {TX(12161), Value(0.5), TX(1409), Value(0.25)}; invoke(t220367, NM(198), SITE(139908), t220368, uint32_t(4)); }); });
Value g_93134 = ({ const Value t220369[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4160, undefined, t220369, uint32_t(1)); });
(void)({ const Value t220370 = P15_93130; ({ const Value t220371[] = {g_93134, TX(1477)}; invoke(t220370, NM(196), SITE(139909), t220371, uint32_t(2)); }); });
Value q2_93135 = ({ const Value t220372[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4160, undefined, t220372, uint32_t(1)); });
(void)({ const Value t220373 = P15_93130; ({ const Value t220374[] = {q2_93135, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t220373, NM(251), SITE(139910), t220374, uint32_t(4)); }); });
(void)({ const Value t220375 = P15_93130; ({ const Value t220376[] = {({ const Value t220377[] = {Value(12.0), Value(103.4), Value(22.0), Value(11.0), Value(4.0)}; call(G.rr_4162, undefined, t220377, uint32_t(5)); }), listed({Value(17.0), Value(21.0), Value(24.0)}), Value(0.6)}; invoke(t220375, NM(121), SITE(139911), t220376, uint32_t(3)); }); });
{ double y_93139 = 105.0;
for (; (y_93139 < 123.0); (void)(y_93139 = (y_93139 + 1.7))) {
(void)({ const Value t220379 = P15_93130; ({ const Value t220380[] = {glue({TX(9445), Value(y_93139), TX(12162), Value(y_93139)}), Value(0.15), TX(1477), Value(0.4)}; invoke(t220379, NM(198), SITE(139912), t220380, uint32_t(4)); }); });
} }
(void)({ const Value t220381 = P15_93130; ({ const Value t220382[] = {TX(12163), TX(1477)}; invoke(t220381, NM(196), SITE(139913), t220382, uint32_t(2)); }); });
(void)({ const Value t220383 = P15_93130; ({ const Value t220384[] = {TX(12164), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t220383, NM(198), SITE(139914), t220384, uint32_t(4)); }); });
(void)({ const Value t220385 = P15_93130; ({ const Value t220386[] = {({ const Value t220387[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4162, undefined, t220387, uint32_t(5)); }), TX(1477)}; invoke(t220385, NM(196), SITE(139915), t220386, uint32_t(2)); }); });
(void)({ const Value t220388 = P15_93130; ({ const Value t220389[] = {TX(12165), Value(0.45), TX(2550), Value(0.7)}; invoke(t220388, NM(1855), SITE(139916), t220389, uint32_t(4)); }); });
(void)({ const Value t220390 = P15_93130; ({ const Value t220391[] = {({ const Value t220392[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4160, undefined, t220392, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(1470), Value(0.25)}), listed({Value(0.6), TX(1409), Value(0.15)}), listed({Value(0.75), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t220390, NM(251), SITE(139917), t220391, uint32_t(4)); }); });
(void)({ const Value t220393 = P15_93130; ({ const Value t220394[] = {TX(12166), Value(0.4), TX(1470), Value(0.5)}; invoke(t220393, NM(198), SITE(139918), t220394, uint32_t(4)); }); });
(void)({ const Value t220395 = P15_93130; ({ const Value t220396[] = {TX(12167), Value(0.9), TX(1477), Value(0.85)}; invoke(t220395, NM(198), SITE(139919), t220396, uint32_t(4)); }); });
(void)({ const Value t220397 = P15_93130; ({ const Value t220398[] = {TX(12168), Value(0.6), TX(1477), Value(0.8)}; invoke(t220397, NM(1855), SITE(139920), t220398, uint32_t(4)); }); });
Value t_93136 = TX(12169);
(void)({ const Value t220399 = P15_93130; ({ const Value t220400[] = {t_93136, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t220399, NM(121), SITE(139921), t220400, uint32_t(2)); }); });
(void)({ const Value t220401 = P15_93130; ({ const Value t220402[] = {TX(46), TX(12170), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t220401, NM(272), SITE(139922), t220402, uint32_t(3)); }); });
(void)({ const Value t220403 = P15_93130; ({ const Value t220404[] = {TX(182), TX(12171), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t220403, NM(272), SITE(139923), t220404, uint32_t(3)); }); });
(void)({ const Value t220405 = P15_93130; ({ const Value t220406[] = {TX(182), TX(12172), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t220405, NM(272), SITE(139924), t220406, uint32_t(3)); }); });
if (!truthy(({ const Value t220407[] = {P15_93130, TX(182)}; call(G.on2_4166, undefined, t220407, uint32_t(2)); }))) {
{
(void)({ const Value t220408 = P15_93130; ({ const Value t220409[] = {TX(12170), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t220408, NM(1856), SITE(139925), t220409, uint32_t(4)); }); });
}
}
{ double i_93140 = 0.0;
for (; (i_93140 < 6.0); (i_93140 = (i_93140 + 1.0))) {
(void)({ const Value t220411 = P15_93130; ({ const Value t220412[] = {glue({TX(1694), Value((56.0 + (i_93140 * 1.6))), TX(1), Value((82.0 + (i_93140 * 1.7))), TX(2571), Value((60.0 + i_93140)), TX(1), Value((83.0 + (i_93140 * 1.4))), TX(220), Value((64.0 + (i_93140 * 0.4))), TX(1), Value((83.4 + (i_93140 * 1.3))), TX(220), Value((70.0 - (i_93140 * 0.3))), TX(1), Value((82.6 + (i_93140 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t220411, NM(1855), SITE(139926), t220412, uint32_t(4)); }); });
} }
(void)({ const Value t220413 = P15_93130; ({ const Value t220414[] = {t_93136, Value(0.4), TX(1477), Value(0.7)}; invoke(t220413, NM(1855), SITE(139927), t220414, uint32_t(4)); }); });
Value r_93137 = TX(12173);
(void)({ const Value t220415 = P15_93130; ({ const Value t220416[] = {r_93137, TX(1470), Value(0.55)}; invoke(t220415, NM(121), SITE(139928), t220416, uint32_t(3)); }); });
(void)({ const Value t220417 = P15_93130; ({ const Value t220418[] = {TX(12174), TX(1477)}; invoke(t220417, NM(121), SITE(139929), t220418, uint32_t(2)); }); });
(void)({ const Value t220419 = P15_93130; ({ const Value t220420[] = {TX(2569), TX(12175), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t220419, NM(272), SITE(139930), t220420, uint32_t(3)); }); });
(void)({ const Value t220421 = P15_93130; ({ const Value t220422[] = {TX(1905), TX(12176), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t220421, NM(272), SITE(139931), t220422, uint32_t(3)); }); });
for (Walk t220423(listed({Value(44.0), Value(47.2)})); t220423.next();) { Value x_93141 = t220423.now();
(void)({ const Value t220424 = P15_93130; ({ const Value t220425[] = {glue({TX(1694), x_93141, TX(12177), x_93141, TX(12178)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t220424, NM(1855), SITE(139932), t220425, uint32_t(4)); }); });
}
Value f3_93138 = TX(12179);
(void)({ const Value t220426 = P15_93130; ({ const Value t220427[] = {f3_93138, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.2), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t220426, NM(251), SITE(139933), t220427, uint32_t(4)); }); });
(void)({ const Value t220428 = P15_93130; ({ const Value t220429[] = {f3_93138, Value(0.4), TX(2550), Value(0.6)}; invoke(t220428, NM(198), SITE(139934), t220429, uint32_t(4)); }); });
(void)({ const Value t220430 = P15_93130; ({ const Value t220431[] = {({ const Value t220432[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4162, undefined, t220432, uint32_t(5)); }), TX(1477)}; invoke(t220430, NM(196), SITE(139935), t220431, uint32_t(2)); }); });
(void)({ const Value t220433 = P15_93130; ({ const Value t220434[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t220433, NM(600), SITE(139936), t220434, uint32_t(4)); }); });
(void)({ const Value t220435 = P15_93130; ({ const Value t220436[] = {TX(12180), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t220435, NM(121), SITE(139937), t220436, uint32_t(2)); }); });
(void)({ const Value t220437 = P15_93130; ({ const Value t220438[] = {TX(12181), Value(0.5), TX(2550), Value(0.8)}; invoke(t220437, NM(1855), SITE(139938), t220438, uint32_t(4)); }); });
(void)({ const Value t220439 = P15_93130; ({ const Value t220440[] = {({ const Value t220441[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4163, undefined, t220441, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t220439, NM(121), SITE(139939), t220440, uint32_t(2)); }); });
(void)({ const Value t220442 = P15_93130; ({ const Value t220443[] = {({ const Value t220444[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4163, undefined, t220444, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t220442, NM(121), SITE(139940), t220443, uint32_t(2)); }); });
(void)({ const Value t220445 = P15_93130; ({ const Value t220446[] = {({ const Value t220447[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4163, undefined, t220447, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.45)})})}; invoke(t220445, NM(1856), SITE(139941), t220446, uint32_t(4)); }); });
(void)({ const Value t220448 = P15_93130; ({ const Value t220449[] = {({ const Value t220450[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4163, undefined, t220450, uint32_t(3)); }), TX(1477)}; invoke(t220448, NM(121), SITE(139942), t220449, uint32_t(2)); }); });
(void)({ const Value t220451 = P15_93130; ({ const Value t220452[] = {({ const Value t220453[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4163, undefined, t220453, uint32_t(3)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t220451, NM(1855), SITE(139943), t220452, uint32_t(4)); }); });
(void)({ const Value t220454 = P15_93130; ({ const Value t220455[] = {TX(12182), Value(0.35), TX(2550), Value(0.4)}; invoke(t220454, NM(1855), SITE(139944), t220455, uint32_t(4)); }); });
return undefined;
}
// draw 135109
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94254 = c[0]; Value L3_94255 = c[1]; Value X_94256 = c[2]; 
(void)({ const Value t227494 = P15_94254; ({ const Value t227495[] = {({ const Value t227496[] = {Value(((-num(({ const Value t227497[] = {Value(4.0)}; call(X_94256, undefined, t227497, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t227498[] = {Value(4.0)}; call(X_94256, undefined, t227498, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_4257, undefined, t227496, uint32_t(5)); }), TX(1477), Value(0.92)}; invoke(t227494, NM(196), SITE(142511), t227495, uint32_t(3)); }); });
const Value t227500 = listOf(({ const Value t227499[] = {P15_94254, L3_94255, X_94256, made(SHAPE(2142), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4251, undefined, t227499, uint32_t(4)); })); Value x_94257 = element(t227500, 0.0); Value y_94258 = element(t227500, 1.0);
(void)({ const Value t227501[] = {P15_94254, ({ const Value t227502[] = {Value((num(x_94257) * 1.46)), Value(0.0), Value((num(x_94257) * 1.5)), Value((num(y_94258) - 6.0)), Value(4.0)}; call(G.two7_4260, undefined, t227502, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4253, undefined, t227501, uint32_t(4)); });
(void)({ const Value t227503[] = {P15_94254, Value((num(x_94257) * 1.42)), Value((num(x_94257) * 1.5)), Value(0.0), add(L3_94255, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227503, uint32_t(8)); });
(void)({ const Value t227504[] = {P15_94254, Value((num(x_94257) * 1.0)), Value((num(x_94257) * 0.98)), Value(8.0), add(L3_94255, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4248, undefined, t227504, uint32_t(7)); });
(void)({ const Value t227505[] = {P15_94254, ({ const Value t227506[] = {Value((num(x_94257) * 1.18)), Value(8.0), Value((num(x_94257) * 1.14)), Value((num(y_94258) - 6.0)), Value(3.0)}; call(G.two7_4260, undefined, t227506, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4250, undefined, t227505, uint32_t(4)); });
return undefined;
}
// q2 135757
Value f16040(double x_94779, Value e_94780, double k_94781, Value N8_94748) { 
return listed({Value(x_94779), ({ Value t228486 = element(e_94780, 1.0); add(t228486, Value(((num(element(N8_94748, 1.0)) * k_94781) * (-1.0)))); }), Value(({ Value t228487 = element(e_94780, 0.0); (num(t228487) - (num(element(N8_94748, 2.0)) * k_94781)); }))});
}
// lift 137748
Value w16217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t230901 = get(self, NM(126), SITE(144950)); ({ const double t230900 = ({ const double t230899 = (-1.0); put(get(self, NM(126), SITE(144949)), Value(1.0), Value(t230899)); t230899; }); put(t230901, Value(0.0), Value(t230900)); t230900; }); });
(void)({ Value t230904 = get(self, NM(232), SITE(144952)); ({ const double t230903 = ({ const double t230902 = 0.0; put(get(self, NM(232), SITE(144951)), Value(1.0), Value(t230902)); t230902; }); put(t230904, Value(0.0), Value(t230903)); t230903; }); });
return undefined;
}
// left 137814
Value w16222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95744 = c[0]; 
return Value((1.0 - num(({ const Value t230975[] = {Value(((({ Value t230977 = get(self, NM(148), SITE(144989)); (num(t230977) - num(({ Value t230976 = get(self, NM(663), SITE(144990)); element(t230976, ((num(i_95744) * G.RP_4357) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4359, undefined, t230975, uint32_t(1)); }))));
}
// css6 138560
Value w16282(const Call& c) { (void)c;     Value c2_96123 = c[0]; Value t231942 = c[1]; if (t231942.undef()) t231942 = Value(1.0); Value a2_96124 = t231942; 
return glue({TX(89), Value(double(i32(num(element(c2_96123, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_96123, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_96123, 2.0))) | i32(0.0))), TX(1), a2_96124, TX(21)});
}
// function 139176
Value w16329(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96328 = c.fn->held_()[0]; const Value back5_96340 = c.fn->held_()[1];  Value q2_96407 = c[0]; 
return Value(({ Value t233123 = ({ Value t233122 = get(q2_96407, NM(77), SITE(146900)); add(t233122, Value(G.PIECE_3850)); }); less(t233123, Value(((num(s2_96328) - num(back5_96340)) - 4.0)), 1); }));
}
// door 140526
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97147 = c[0]; 
(void)({ const Value t234971 = D10_97147; ({ const Value t234972[] = {({ const Value t234973 = D10_97147; ({ const Value t234974[] = {Value(0.0), Value(60.0)}; invoke(t234973, NM(1196), SITE(148151), t234974, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.7), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t234971, NM(251), SITE(148152), t234972, uint32_t(2)); }); });
Value I2_97148 = TX(13646);
(void)({ const Value t234975 = D10_97147; ({ const Value t234976[] = {I2_97148, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t234975, NM(196), SITE(148153), t234976, uint32_t(2)); }); });
(void)({ const Value t234977 = D10_97147; ({ const Value t234978[] = {I2_97148, Value(0.6), TX(1477), Value(0.8)}; invoke(t234977, NM(47), SITE(148154), t234978, uint32_t(4)); }); });
(void)({ const Value t234979 = D10_97147; ({ const Value t234980[] = {TX(13647), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t234979, NM(198), SITE(148155), t234980, uint32_t(4)); }); });
(void)({ const Value t234981 = D10_97147; ({ const Value t234982[] = {TX(13648), Value(0.4), TX(1477), Value(0.8)}; invoke(t234981, NM(198), SITE(148156), t234982, uint32_t(4)); }); });
(void)({ const Value t234983 = D10_97147; ({ const Value t234984[] = {TX(13649), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t234983, NM(198), SITE(148157), t234984, uint32_t(4)); }); });
(void)({ const Value t234985 = D10_97147; ({ const Value t234986[] = {({ const Value t234987 = D10_97147; ({ const Value t234988[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t234987, NM(107), SITE(148158), t234988, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(2.0)}; invoke(t234985, NM(196), SITE(148159), t234986, uint32_t(4)); }); });
(void)({ const Value t234989 = D10_97147; ({ const Value t234990[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(1628), Value(0.5), Value(2.0)}; invoke(t234989, NM(198), SITE(148160), t234990, uint32_t(5)); }); });
(void)({ const Value t234991 = D10_97147; ({ const Value t234992[] = {({ const Value t234993 = D10_97147; ({ const Value t234994[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t234993, NM(15), SITE(148161), t234994, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(2.0)}; invoke(t234991, NM(196), SITE(148162), t234992, uint32_t(4)); }); });
(void)({ const Value t234995[] = {D10_97147, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_4456, undefined, t234995, uint32_t(5)); });
(void)({ const Value t234996 = D10_97147; ({ const Value t234997[] = {TX(13650), Value(1.8), TX(1477), Value(1.0), Value(5.0)}; invoke(t234996, NM(198), SITE(148163), t234997, uint32_t(5)); }); });
(void)({ const Value t234998 = D10_97147; ({ const Value t234999[] = {TX(13651), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t234998, NM(198), SITE(148164), t234999, uint32_t(5)); }); });
return undefined;
}
// door 141390
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97318 = c[0]; 
(void)({ const Value t236056 = D10_97318; ({ const Value t236057[] = {TX(13578), Value(0.5), TX(1477), Value(0.7)}; invoke(t236056, NM(198), SITE(148664), t236057, uint32_t(4)); }); });
{ double k_97320 = (-20.0);
for (; (k_97320 < 80.0); (void)(k_97320 = (k_97320 + 3.0))) {
{
(void)({ const Value t236059 = D10_97318; ({ const Value t236060[] = {listed({listed({Value(k_97320), Value(6.0)}), listed({Value((k_97320 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t236059, NM(198), SITE(148665), t236060, uint32_t(4)); }); });
(void)({ const Value t236061 = D10_97318; ({ const Value t236062[] = {listed({listed({Value((k_97320 + 24.0)), Value(6.0)}), listed({Value(k_97320), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t236061, NM(198), SITE(148666), t236062, uint32_t(4)); }); });
}
} }
Value I2_97319 = TX(13804);
(void)({ const Value t236063 = D10_97318; ({ const Value t236064[] = {I2_97319, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t236063, NM(196), SITE(148667), t236064, uint32_t(2)); }); });
(void)({ const Value t236065 = D10_97318; ({ const Value t236066[] = {I2_97319, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t236065, NM(47), SITE(148668), t236066, uint32_t(4)); }); });
(void)({ const Value t236067 = D10_97318; ({ const Value t236068[] = {TX(13805), Value(0.7), TX(1477), Value(1.0), Value(3.0)}; invoke(t236067, NM(198), SITE(148669), t236068, uint32_t(5)); }); });
(void)({ const Value t236069 = D10_97318; ({ const Value t236070[] = {TX(13806), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t236069, NM(198), SITE(148670), t236070, uint32_t(5)); }); });
(void)({ const Value t236071[] = {D10_97318, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4470, undefined, t236071, uint32_t(6)); });
(void)({ const Value t236072 = D10_97318; ({ const Value t236073[] = {TX(13807), Value(0.4), TX(1477), Value(0.8)}; invoke(t236072, NM(198), SITE(148671), t236073, uint32_t(4)); }); });
for (Walk t236074(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t236074.next();) { const Value t236075 = listOf(t236074.now()); Value b_97321 = element(t236075, 0.0); Value h4_97322 = element(t236075, 1.0);
(void)({ const Value t236076 = D10_97318; ({ const Value t236077[] = {({ const Value t236078 = D10_97318; ({ const Value t236079[] = {b_97321, h4_97322, Value(0.8)}; invoke(t236078, NM(15), SITE(148672), t236079, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t236076, NM(196), SITE(148673), t236077, uint32_t(3)); }); });
}
return undefined;
}
// fold 144581
Value w16772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98588 = c[0]; Value ox_98589 = c[1]; Value y_98590 = c[2]; Value k_98591 = c[3]; Value c2_98592 = c[4]; Value o_98593 = c[5]; 
Value g_98594 = get(self, NM(3220), SITE(151807)); Value f3_98595 = get(c2_98592, NM(196), SITE(151808)); Value s2_98596 = get(c2_98592, NM(131), SITE(151809)); bool bus_98597 = equal(get(self, NM(56), SITE(151810)), TX(3022)); double split4_98598 = (bus_98597 ? 0.01 : ((num(get(g_98594, NM(3224), SITE(151811))) * 2.0) + 0.03)); Value H6_98599 = add(get(g_98594, NM(444), SITE(151812)), Value(1.2)); double wA_98600 = (({ Value t239953 = get(g_98594, NM(376), SITE(151813)); (num(t239953) - num(get(g_98594, NM(3224), SITE(151814)))); }) - 0.05); double wB_98601 = ({ Value t239955 = get(g_98594, NM(561), SITE(151815)); Jmin(num(t239955), num(add(({ Value t239954 = get(g_98594, NM(376), SITE(151816)); add(t239954, get(g_98594, NM(3224), SITE(151817))); }), Value(0.05)))); }); double cowl_98602 = (bus_98597 ? (num(get(g_98594, NM(561), SITE(151818))) - 0.75) : Jmax((wA_98600 - 0.4), ({ double t239956 = (num(get(g_98594, NM(561), SITE(151819))) - 1.9); (t239956 - (num(f3_98595) * 0.3)); }))); Value sev_98603 = ({ const Value t239957[] = {Value((num(f3_98595) / 0.8))}; call(G.clamp19_4529, undefined, t239957, uint32_t(1)); }); double room8_98604 = (num(get(g_98594, NM(561), SITE(151820))) - cowl_98602);
(void)({ const Value t239958 = x_98588; invoke(t239958, NM(31), SITE(151821), nullptr, uint32_t(0)); });
(void)({ const Value t239959 = x_98588; invoke(t239959, NM(174), SITE(151822), nullptr, uint32_t(0)); });
(void)({ const Value t239960 = x_98588; ({ const Value t239961[] = {add(ox_98589, Value(((num(get(g_98594, NM(563), SITE(151823))) - 1.0) * num(k_98591)))), Value((num(y_98590) - (num(H6_98599) * num(k_98591)))), Value(((((cowl_98602 - num(get(g_98594, NM(563), SITE(151824)))) + 1.0) * num(k_98591)) + 0.6)), Value(((num(H6_98599) * num(k_98591)) + 6.0))}; invoke(t239960, NM(229), SITE(151825), t239961, uint32_t(4)); }); });
(void)({ const Value t239962 = x_98588; invoke(t239962, NM(305), SITE(151826), nullptr, uint32_t(0)); });
(void)f1685(x_98588, get(self, NM(135), SITE(151827)), ox_98589, y_98590, k_98591, o_98593);
(void)({ const Value t239963 = x_98588; invoke(t239963, NM(38), SITE(151828), nullptr, uint32_t(0)); });
double W9_98605 = (room8_98604 / 4.0); double sum5_98606 = (4.0 + (0.35 * num(({ Value t239966 = ({ Value t239965 = ({ Value t239964 = element(s2_98596, 0.0); add(t239964, element(s2_98596, 1.0)); }); add(t239965, element(s2_98596, 2.0)); }); add(t239966, element(s2_98596, 3.0)); })))); double rise_98607 = (bus_98597 ? 0.3 : 1.0);
double a2_98608 = cowl_98602; double h0_98609 = 0.0;
{ double i_98615 = 0.0;
for (; (i_98615 < 4.0); (i_98615 = (i_98615 + 1.0))) {
{
double h1_98616 = ((((i_98615 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_98596, 4.0))))) : ((i_98615 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_98596, 5.0))))) : ((i_98615 == 2.0) ? 0.1 : (-0.12)))) * num(sev_98603)) * rise_98607); double b2_98617 = ((i_98615 == 3.0) ? (num(get(g_98594, NM(561), SITE(151829))) - num(f3_98595)) : ({ double t239968 = a2_98608; (t239968 + Jmax((0.08 * W9_98605), (W9_98605 - ((num(f3_98595) * (1.0 + (0.35 * num(element(s2_98596, i_98615))))) / sum5_98606)))); }));
(void)({ const Value t239969 = self; ({ const Value t239970[] = {x_98588, ox_98589, y_98590, k_98591, o_98593, Value((cowl_98602 + (i_98615 * W9_98605))), Value((cowl_98602 + ((i_98615 + 1.0) * W9_98605))), Value(a2_98608), Value(Jmax((a2_98608 + 0.02), b2_98617)), Value(split4_98598), H6_98599, Value(h0_98609), Value(h1_98616)}; invoke(t239969, NM(3280), SITE(151830), t239970, uint32_t(13)); }); });
(void)(a2_98608 = Jmax((a2_98608 + 0.02), b2_98617));
(void)(h0_98609 = h1_98616);
}
} }
if (bus_98597) {
return undefined;
}
double over22_98610 = Jmax(0.0, (num(get(g_98594, NM(561), SITE(151831))) - wB_98601)); double t1_98611 = Jmin(num(f3_98595), (over22_98610 * 0.72)); double t2_98612 = (num(f3_98595) - t1_98611); double A3_98613 = Jmax((cowl_98602 + 0.02), (wA_98600 - t2_98612)); double B13_98614 = (A3_98613 + ((wB_98601 - wA_98600) * 0.97));
(void)({ const Value t239971 = self; ({ const Value t239972[] = {x_98588, ox_98589, y_98590, k_98591, o_98593, Value(cowl_98602), Value(wA_98600), Value(cowl_98602), Value(A3_98613), Value(0.0), Value(split4_98598), Value(0.0), Value((0.02 * num(sev_98603)))}; invoke(t239971, NM(3280), SITE(151832), t239972, uint32_t(13)); }); });
(void)({ const Value t239973 = self; ({ const Value t239974[] = {x_98588, ox_98589, y_98590, k_98591, o_98593, Value(wB_98601), get(g_98594, NM(561), SITE(151833)), Value(B13_98614), Value(Jmax((B13_98614 + 0.03), (num(get(g_98594, NM(561), SITE(151834))) - num(f3_98595)))), Value(0.0), Value(split4_98598), Value(0.0), Value(((-0.05) * num(sev_98603)))}; invoke(t239973, NM(3280), SITE(151835), t239974, uint32_t(13)); }); });
(void)({ const Value t239975 = self; ({ const Value t239976[] = {x_98588, ox_98589, y_98590, k_98591, o_98593, Value(wA_98600), Value(wB_98601), Value(A3_98613), Value(B13_98614), Value(0.0), Value(split4_98598), Value(0.0), Value(0.0)}; invoke(t239975, NM(3280), SITE(151836), t239976, uint32_t(13)); }); });
return undefined;
}
// bits 144957
Value w16805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98823 = c[0]; Value v_98824 = c[1]; Value layer_98825 = c[2]; 
Value B13_98826 = get(self, NM(826), SITE(152282)); Value k_98827 = get(v_98824, NM(158), SITE(152283)); Value y_98828 = get(v_98824, NM(8), SITE(152284));
(void)({ const double t240473 = 1.0; set(x_98823, NM(177), Value(t240473), SITE(152285)); t240473; });
(void)({ const Value t240474 = TX(86); set(x_98823, NM(171), t240474, SITE(152286)); t240474; });
{ double i_98829 = 0.0;
for (; ({ double t240476 = i_98829; less(Value(t240476), lengthOf(B13_98826, SITE(152287)), 0); }); (void)(i_98829 = (i_98829 + 11.0))) {
if (less(element(B13_98826, (i_98829 + 9.0)), Value(0.0), 1)) {
{
Value X_98830 = ({ const Value t240477 = v_98824; ({ const Value t240478[] = {element(B13_98826, i_98829)}; invoke(t240477, NM(108), SITE(152288), t240478, uint32_t(1)); }); }); Value ty_98831 = element(B13_98826, (i_98829 + 8.0));
if (((less(X_98830, Value((-20.0)), 0) || less(X_98830, add(get(v_98824, NM(4), SITE(152289)), Value(20.0)), 1)) || !equal(Value((equal(ty_98831, get(G.BIT_3762, NM(779), SITE(152290))) ? 0.0 : 1.0)), layer_98825))) {
continue;
}
double Y_98832 = (num(y_98828) - (num(element(B13_98826, (i_98829 + 1.0))) * num(k_98827))); double a2_98833 = Jmax(1.0, (num(element(B13_98826, (i_98829 + 6.0))) * num(k_98827))); double b_98834 = Jmax(0.8, (num(element(B13_98826, (i_98829 + 7.0))) * num(k_98827)));
(void)({ const Value t240479 = x_98823; invoke(t240479, NM(31), SITE(152291), nullptr, uint32_t(0)); });
(void)({ const Value t240480 = x_98823; ({ const Value t240481[] = {X_98830, Value(Y_98832)}; invoke(t240480, NM(195), SITE(152292), t240481, uint32_t(2)); }); });
Value T5_98835 = ({ const Value t240482 = get(self, NM(299), SITE(152293)); truthy(t240482) ? t240482 : Value(function(w16806, "", 1, {}, 2)); });
(void)({ const Value t240483 = G.EDGE4_4570; set(x_98823, NM(173), t240483, SITE(152294)); t240483; });
(void)({ const double t240484 = 0.8; set(x_98823, NM(177), Value(t240484), SITE(152295)); t240484; });
(void)({ const Value t240488 = ((((equal(ty_98831, get(G.BIT_3762, NM(3218), SITE(152297))) || equal(ty_98831, get(G.BIT_3762, NM(608), SITE(152298)))) || equal(ty_98831, get(G.BIT_3762, NM(101), SITE(152299)))) || equal(ty_98831, get(G.BIT_3762, NM(3223), SITE(152300)))) ? ({ const Value t240485 = get(self, NM(1049), SITE(152296)); truthy(t240485) ? t240485 : TX(4054); }) : ({ const Value t240486[] = {({ const Value t240487 = element(G.BITCOL_4596, ty_98831); truthy(t240487) ? t240487 : TX(4054); })}; call(T5_98835, undefined, t240486, uint32_t(1)); })); set(x_98823, NM(25), t240488, SITE(152301)); t240488; });
(void)({ const Value t240489 = x_98823; invoke(t240489, NM(174), SITE(152302), nullptr, uint32_t(0)); });
if (((equal(ty_98831, get(G.BIT_3762, NM(103), SITE(152303))) || equal(ty_98831, get(G.BIT_3762, NM(35), SITE(152304)))) || equal(ty_98831, get(G.BIT_3762, NM(568), SITE(152305))))) {
{
Value st4_98837 = element(B13_98826, (i_98829 + 9.0)); Value left_98838 = (equal(st4_98837, Value(2.0)) ? ({ const Value t240490[] = {Value(((2.3 - num(element(B13_98826, (i_98829 + 10.0)))) / 2.3))}; call(G.clamp19_4529, undefined, t240490, uint32_t(1)); }) : Value((equal(st4_98837, Value(3.0)) ? 0.0 : 1.0))); double tilt2_98839 = (equal(st4_98837, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_98838)) * 0.9))); Value q2_98840 = element(B13_98826, (i_98829 + 4.0));
if (less(st4_98837, Value(1.0), 1)) {
{
if (equal(st4_98837, Value(2.0))) {
(void)({ const Value t240491 = x_98823; ({ const Value t240492[] = {Value(0.0), Value((a2_98833 * (1.0 - tilt2_98839)))}; invoke(t240491, NM(195), SITE(152306), t240492, uint32_t(2)); }); });
}
(void)({ const Value t240493 = x_98823; ({ const Value t240494[] = {Value((((std::cos(num(q2_98840)) * 0.5) * (1.0 - tilt2_98839)) * num(left_98838)))}; invoke(t240493, NM(583), SITE(152307), t240494, uint32_t(1)); }); });
}
}
if (equal(ty_98831, get(G.BIT_3762, NM(35), SITE(152308)))) {
{
(void)({ const Value t240495 = x_98823; ({ const Value t240496[] = {Value(1.0), Value(tilt2_98839)}; invoke(t240495, NM(170), SITE(152309), t240496, uint32_t(2)); }); });
(void)f5014(x_98823, Value(0.0), 0.0, a2_98833, (equal(st4_98837, Value(1.0)) ? (-num(q2_98840)) : (num(q2_98840) * 0.15)));
(void)({ const Value t240497 = x_98823; ({ const Value t240498[] = {TX(230)}; invoke(t240497, NM(176), SITE(152310), t240498, uint32_t(1)); }); });
(void)({ const Value t240499 = x_98823; invoke(t240499, NM(178), SITE(152311), nullptr, uint32_t(0)); });
(void)({ const Value t240500 = x_98823; invoke(t240500, NM(38), SITE(152312), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_98831, get(G.BIT_3762, NM(568), SITE(152313)))) {
{
(void)({ const Value t240501 = x_98823; ({ const Value t240502[] = {Value(0.0), Value(0.0), Value(a2_98833), Value((a2_98833 * tilt2_98839)), Value(0.0), Value(0.0), Value(G.TAU63_4524)}; invoke(t240501, NM(175), SITE(152314), t240502, uint32_t(7)); }); });
(void)({ const Value t240504 = ({ const Value t240503[] = {TX(256)}; call(T5_98835, undefined, t240503, uint32_t(1)); }); set(x_98823, NM(25), t240504, SITE(152315)); t240504; });
(void)({ const Value t240505 = x_98823; invoke(t240505, NM(176), SITE(152316), nullptr, uint32_t(0)); });
(void)({ const Value t240506 = x_98823; invoke(t240506, NM(178), SITE(152317), nullptr, uint32_t(0)); });
(void)({ const Value t240507 = x_98823; invoke(t240507, NM(174), SITE(152318), nullptr, uint32_t(0)); });
(void)({ const Value t240509 = ({ const Value t240508[] = {TX(3932)}; call(T5_98835, undefined, t240508, uint32_t(1)); }); set(x_98823, NM(25), t240509, SITE(152319)); t240509; });
(void)({ const Value t240510 = x_98823; ({ const Value t240511[] = {Value(0.66), Value(0.66)}; invoke(t240510, NM(170), SITE(152320), t240511, uint32_t(2)); }); });
}
}
(void)({ const Value t240512 = x_98823; ({ const Value t240513[] = {Value(0.0), Value(0.0), Value(a2_98833), Value((a2_98833 * tilt2_98839)), Value(0.0), Value(0.0), Value(G.TAU63_4524)}; invoke(t240512, NM(175), SITE(152321), t240513, uint32_t(7)); }); });
(void)({ const Value t240514 = x_98823; invoke(t240514, NM(176), SITE(152322), nullptr, uint32_t(0)); });
(void)({ const Value t240515 = x_98823; invoke(t240515, NM(178), SITE(152323), nullptr, uint32_t(0)); });
(void)({ const Value t240516 = x_98823; invoke(t240516, NM(174), SITE(152324), nullptr, uint32_t(0)); });
{ double n3_98841 = 0.0;
for (; (n3_98841 < 5.0); (n3_98841 = (n3_98841 + 1.0))) {
{
double e_98842 = ({ double t240519 = (equal(st4_98837, Value(1.0)) ? (-num(q2_98840)) : (num(q2_98840) * 0.15)); (t240519 + (({ double t240518 = n3_98841; (t240518 * G.TAU63_4524); }) / 5.0)); });
(void)({ const Value t240520 = x_98823; ({ const Value t240521[] = {Value(0.0), Value(0.0)}; invoke(t240520, NM(181), SITE(152325), t240521, uint32_t(2)); }); });
(void)({ const Value t240522 = x_98823; ({ const Value t240523[] = {Value(((std::cos(e_98842) * a2_98833) * 0.8)), Value((((std::sin(e_98842) * a2_98833) * 0.8) * tilt2_98839))}; invoke(t240522, NM(180), SITE(152326), t240523, uint32_t(2)); }); });
}
} }
(void)({ const double t240524 = 0.7; set(x_98823, NM(45), Value(t240524), SITE(152327)); t240524; });
(void)({ const Value t240525 = x_98823; invoke(t240525, NM(178), SITE(152328), nullptr, uint32_t(0)); });
(void)({ const Value t240526 = x_98823; invoke(t240526, NM(38), SITE(152329), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t240527 = x_98823; ({ const Value t240528[] = {Value((-num(element(B13_98826, (i_98829 + 4.0)))))}; invoke(t240527, NM(583), SITE(152330), t240528, uint32_t(1)); }); });
if (equal(ty_98831, get(G.BIT_3762, NM(779), SITE(152331)))) {
{
(void)({ const Value t240529 = x_98823; ({ const Value t240530[] = {Value(0.0), Value(0.0), Value(a2_98833), Value(0.0), Value(G.TAU63_4524)}; invoke(t240529, NM(190), SITE(152332), t240530, uint32_t(5)); }); });
(void)({ const Value t240531 = x_98823; ({ const Value t240532[] = {Value((a2_98833 * 0.55)), Value(0.0)}; invoke(t240531, NM(181), SITE(152333), t240532, uint32_t(2)); }); });
(void)({ const Value t240533 = x_98823; ({ const Value t240534[] = {Value(0.0), Value(0.0), Value((a2_98833 * 0.55)), Value(0.0), Value(G.TAU63_4524)}; invoke(t240533, NM(190), SITE(152334), t240534, uint32_t(5)); }); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(281), SITE(152335)))) {
{
(void)({ const Value t240535 = x_98823; ({ const Value t240536[] = {Value((-a2_98833)), Value(0.0)}; invoke(t240535, NM(181), SITE(152336), t240536, uint32_t(2)); }); });
(void)({ const Value t240537 = x_98823; ({ const Value t240538[] = {Value((a2_98833 * 0.4)), Value((-b_98834))}; invoke(t240537, NM(180), SITE(152337), t240538, uint32_t(2)); }); });
(void)({ const Value t240539 = x_98823; ({ const Value t240540[] = {Value(a2_98833), Value((b_98834 * 0.6))}; invoke(t240539, NM(180), SITE(152338), t240540, uint32_t(2)); }); });
(void)({ const Value t240541 = x_98823; invoke(t240541, NM(179), SITE(152339), nullptr, uint32_t(0)); });
(void)({ const Value t240542 = TX(13877); set(x_98823, NM(173), t240542, SITE(152340)); t240542; });
(void)({ const double t240543 = 0.5; set(x_98823, NM(177), Value(t240543), SITE(152341)); t240543; });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(3218), SITE(152342)))) {
{
(void)({ const Value t240544 = x_98823; ({ const Value t240545[] = {Value((-a2_98833)), Value((-b_98834))}; invoke(t240544, NM(181), SITE(152343), t240545, uint32_t(2)); }); });
(void)({ const Value t240546 = x_98823; ({ const Value t240547[] = {Value((a2_98833 * 0.5)), Value(((-b_98834) * 0.7))}; invoke(t240546, NM(180), SITE(152344), t240547, uint32_t(2)); }); });
(void)({ const Value t240548 = x_98823; ({ const Value t240549[] = {Value(a2_98833), Value((b_98834 * 0.4))}; invoke(t240548, NM(180), SITE(152345), t240549, uint32_t(2)); }); });
(void)({ const Value t240550 = x_98823; ({ const Value t240551[] = {Value(((-a2_98833) * 0.4)), Value(b_98834)}; invoke(t240550, NM(180), SITE(152346), t240551, uint32_t(2)); }); });
(void)({ const Value t240552 = x_98823; invoke(t240552, NM(179), SITE(152347), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(744), SITE(152348)))) {
{
(void)({ const Value t240553 = x_98823; ({ const Value t240554[] = {Value(((-a2_98833) * 0.5)), Value(0.0), Value((a2_98833 * 0.16)), Value(0.0), Value(G.TAU63_4524)}; invoke(t240553, NM(190), SITE(152349), t240554, uint32_t(5)); }); });
(void)({ const Value t240555 = x_98823; ({ const Value t240556[] = {Value(((-a2_98833) * 0.34)), Value(0.0)}; invoke(t240555, NM(181), SITE(152350), t240556, uint32_t(2)); }); });
(void)({ const Value t240557 = x_98823; ({ const Value t240558[] = {Value((a2_98833 * 0.3)), Value(0.0)}; invoke(t240557, NM(180), SITE(152351), t240558, uint32_t(2)); }); });
(void)({ const Value t240559 = x_98823; ({ const Value t240560[] = {Value(((a2_98833 * 0.52) + ((a2_98833 * 0.24) * std::cos((-0.8))))), Value(((a2_98833 * 0.24) * std::sin((-0.8))))}; invoke(t240559, NM(181), SITE(152352), t240560, uint32_t(2)); }); });
(void)({ const Value t240561 = x_98823; ({ const Value t240562[] = {Value((a2_98833 * 0.52)), Value(0.0), Value((a2_98833 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t240561, NM(190), SITE(152353), t240562, uint32_t(6)); }); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(3521), SITE(152354)))) {
{
(void)({ const Value t240563 = x_98823; ({ const Value t240564[] = {Value(((-a2_98833) * 0.5)), Value(((-b_98834) * 0.5)), Value(a2_98833), Value(b_98834)}; invoke(t240563, NM(229), SITE(152355), t240564, uint32_t(4)); }); });
(void)({ const Value t240565 = x_98823; ({ const Value t240566[] = {Value(((-a2_98833) * 0.5)), Value(((-b_98834) * 0.2))}; invoke(t240565, NM(181), SITE(152356), t240566, uint32_t(2)); }); });
(void)({ const Value t240567 = x_98823; ({ const Value t240568[] = {Value((a2_98833 * 0.5)), Value(((-b_98834) * 0.2))}; invoke(t240567, NM(180), SITE(152357), t240568, uint32_t(2)); }); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(3223), SITE(152358)))) {
{
(void)({ const Value t240569 = x_98823; ({ const Value t240570[] = {Value(((-a2_98833) * 0.5)), Value((b_98834 * 0.5))}; invoke(t240569, NM(181), SITE(152359), t240570, uint32_t(2)); }); });
(void)({ const Value t240571 = x_98823; ({ const Value t240572[] = {Value(0.0), Value(((-b_98834) * 1.4)), Value((a2_98833 * 0.5)), Value((b_98834 * 0.5))}; invoke(t240571, NM(227), SITE(152360), t240572, uint32_t(4)); }); });
(void)({ const Value t240573 = x_98823; ({ const Value t240574[] = {Value(0.0), Value(((-b_98834) * 0.3)), Value(((-a2_98833) * 0.5)), Value((b_98834 * 0.5))}; invoke(t240573, NM(227), SITE(152361), t240574, uint32_t(4)); }); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(101), SITE(152362)))) {
{
(void)({ const Value t240575 = x_98823; ({ const Value t240576[] = {Value(((-a2_98833) * 0.5)), Value(((-b_98834) * 0.5))}; invoke(t240575, NM(181), SITE(152363), t240576, uint32_t(2)); }); });
(void)({ const Value t240577 = x_98823; ({ const Value t240578[] = {Value((a2_98833 * 0.5)), Value(((-b_98834) * 0.05))}; invoke(t240577, NM(180), SITE(152364), t240578, uint32_t(2)); }); });
(void)({ const Value t240579 = x_98823; ({ const Value t240580[] = {Value((a2_98833 * 0.5)), Value((b_98834 * 0.2))}; invoke(t240579, NM(180), SITE(152365), t240580, uint32_t(2)); }); });
(void)({ const Value t240581 = x_98823; ({ const Value t240582[] = {Value(((-a2_98833) * 0.5)), Value((b_98834 * 0.5))}; invoke(t240581, NM(180), SITE(152366), t240582, uint32_t(2)); }); });
(void)({ const Value t240583 = x_98823; invoke(t240583, NM(179), SITE(152367), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(1433), SITE(152368)))) {
{
(void)({ const Value t240584 = x_98823; ({ const Value t240585[] = {Value(((-a2_98833) * 0.5)), Value(0.0)}; invoke(t240584, NM(181), SITE(152369), t240585, uint32_t(2)); }); });
(void)({ const Value t240586 = x_98823; ({ const Value t240587[] = {Value(0.0), Value((-b_98834)), Value((a2_98833 * 0.5)), Value(((-b_98834) * 0.3))}; invoke(t240586, NM(227), SITE(152370), t240587, uint32_t(4)); }); });
(void)({ const Value t240588 = x_98823; ({ const Value t240589[] = {Value((a2_98833 * 0.42)), Value((b_98834 * 0.3))}; invoke(t240588, NM(180), SITE(152371), t240589, uint32_t(2)); }); });
(void)({ const Value t240590 = x_98823; ({ const Value t240591[] = {Value(0.0), Value((b_98834 * 0.5)), Value(((-a2_98833) * 0.5)), Value(0.0)}; invoke(t240590, NM(227), SITE(152372), t240591, uint32_t(4)); }); });
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(1196), SITE(152373)))) {
{
(void)({ Value t240592 = element(B13_98826, (i_98829 + 4.0)); double t240593 = i_98829; f5011(x_98823, a2_98833, b_98834, t240592, t240593, k_98827, T5_98835, get(self, NM(1225), SITE(152374))); });
(void)({ const Value t240594 = x_98823; invoke(t240594, NM(38), SITE(152375), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_98831, get(G.BIT_3762, NM(3522), SITE(152376)))) {
{
(void)({ const Value t240595 = x_98823; ({ const Value t240596[] = {Value(((-a2_98833) * 0.5)), Value(0.0)}; invoke(t240595, NM(181), SITE(152377), t240596, uint32_t(2)); }); });
(void)({ const Value t240597 = x_98823; ({ const Value t240598[] = {Value(((-a2_98833) * 0.1)), Value(((-a2_98833) * 0.3)), Value((a2_98833 * 0.1)), Value(0.0)}; invoke(t240597, NM(227), SITE(152378), t240598, uint32_t(4)); }); });
(void)({ const Value t240599 = x_98823; ({ const Value t240600[] = {Value((a2_98833 * 0.3)), Value((a2_98833 * 0.2)), Value((a2_98833 * 0.5)), Value(((-a2_98833) * 0.05))}; invoke(t240599, NM(227), SITE(152379), t240600, uint32_t(4)); }); });
(void)({ const Value t240601 = TX(86); set(x_98823, NM(172), t240601, SITE(152380)); t240601; });
(void)({ const double t240602 = 1.4; set(x_98823, NM(177), Value(t240602), SITE(152381)); t240602; });
(void)({ const Value t240604 = ({ const Value t240603[] = {TX(1684)}; call(T5_98835, undefined, t240603, uint32_t(1)); }); set(x_98823, NM(173), t240604, SITE(152382)); t240604; });
(void)({ const Value t240605 = x_98823; invoke(t240605, NM(178), SITE(152383), nullptr, uint32_t(0)); });
(void)({ const Value t240606 = x_98823; invoke(t240606, NM(38), SITE(152384), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t240607 = x_98823; ({ const Value t240608[] = {Value(((-a2_98833) * 0.5)), Value(((-b_98834) * 0.5)), Value(a2_98833), Value(b_98834)}; invoke(t240607, NM(229), SITE(152385), t240608, uint32_t(4)); }); });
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
(void)({ const Value t240609 = x_98823; invoke(t240609, NM(176), SITE(152386), nullptr, uint32_t(0)); });
(void)({ const Value t240610 = x_98823; invoke(t240610, NM(178), SITE(152387), nullptr, uint32_t(0)); });
(void)({ const Value t240611 = x_98823; invoke(t240611, NM(38), SITE(152388), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// ease10 145245
Value w16819(const Call& c) { (void)c;     Value x_98938 = c[0]; 
return Value((less(x_98938, Value(0.0), 2) ? 0.0 : (less(x_98938, Value(1.0), 3) ? 1.0 : ({ double t240872 = (num(x_98938) * num(x_98938)); (t240872 * (3.0 - (2.0 * num(x_98938)))); }))));
}
// side7 146693
Value f16937(Value n3_99735) { 
return ({ Value t243197; t243197 = ({ const Value t243200 = ({ const Value t243198 = global(NM(5), SITE(154885)); ({ const Value t243199[] = {n3_99735}; invoke(t243198, NM(2425), SITE(154886), t243199, uint32_t(1)); }); }); if (t243200.none()) goto L243196; invoke(t243200, NM(11), SITE(154887), nullptr, uint32_t(0)); }); L243196: t243197; });
}
// function 147291
Value w17020(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99928 = c.fn->held_()[0];  Value b2_99945 = c[0]; 
return ({ Value t243829 = get(b2_99945, NM(3621), SITE(155484)); double t243830 = num(get(get(b2_99945, NM(2418), SITE(155485)), NM(135), SITE(155486))); f5057(t243829, Value(t243830), made(SHAPE(725), {Value(17.0), (equal(Value(num(get(get(b2_99945, NM(2418), SITE(155488)), NM(135), SITE(155489)))), i_99928) ? get(G.C_30, NM(37), SITE(155487)) : TX(13926))})); });
}
// labels 147443
Value w17042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_100003 = get(({ Value t244009 = get(get(self, NM(3602), SITE(155689)), NM(1417), SITE(155690)); element(t244009, get(self, NM(135), SITE(155691))); }), NM(1196), SITE(155692)); Value t_100004 = get(self, NM(147), SITE(155693)); Value o_100005 = Value(function(w17043, "o", 2, {self}, 2)); Value car3_100006 = ({ const Value t244010 = self; invoke(t244010, NM(957), SITE(155694), nullptr, uint32_t(0)); });
(void)({ const Value t244011[] = {TX(4943), ({ const Value t244012 = G.U_21; ({ const Value t244013[] = {TX(4943), Value(({ Value t244014 = get(s2_100003, NM(1978), SITE(155695)); (num(t244014) * num(get(t_100004, NM(1978), SITE(155696)))); })), Value(2.0)}; invoke(t244012, NM(77), SITE(155697), t244013, uint32_t(3)); }); })}; call(o_100005, undefined, t244011, uint32_t(2)); });
(void)({ const Value t244015[] = {TX(4557), (truthy(get(t_100004, NM(2114), SITE(155699))) ? glue({TX(4836), Value(Jround((num(get(t_100004, NM(2114), SITE(155698))) * 100.0))), TX(4856)}) : TX(226))}; call(o_100005, undefined, t244015, uint32_t(2)); });
(void)({ const Value t244016[] = {TX(13993), glue({({ const Value t244018 = Value(Jround(({ Value t244017 = get(s2_100003, NM(1906), SITE(155700)); (num(t244017) * num(get(t_100004, NM(1907), SITE(155701)))); }))); ({ const Value t244019[] = {TX(14074)}; invoke(t244018, NM(1481), SITE(155702), t244019, uint32_t(1)); }); }), TX(2720)})}; call(o_100005, undefined, t244016, uint32_t(2)); });
(void)({ const Value t244020[] = {TX(40), ({ const Value t244021 = G.U_21; ({ const Value t244022[] = {TX(5031), get(t_100004, NM(457), SITE(155703)), Value(1.0)}; invoke(t244021, NM(77), SITE(155704), t244022, uint32_t(3)); }); })}; call(o_100005, undefined, t244020, uint32_t(2)); });
(void)({ const Value t244023[] = {TX(4572), glue({Value(Jround((num(({ const Value t244024 = get(t_100004, NM(314), SITE(155705)); !t244024.none() ? t244024 : Value(1.0); })) * 100.0))), TX(4856)})}; call(o_100005, undefined, t244023, uint32_t(2)); });
(void)({ const Value t244025[] = {TX(2204), glue({({ const Value t244029 = Value((Jround((num(({ Value t244028 = get(s2_100003, NM(1925), SITE(155706)); add(t244028, Value(({ Value t244027 = get(t_100004, NM(2400), SITE(155707)); (num(t244027) * ({ Value t244026 = get(s2_100003, NM(1906), SITE(155708)); (num(t244026) - num(get(s2_100003, NM(1925), SITE(155709)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t244030[] = {TX(14074)}; invoke(t244029, NM(1481), SITE(155710), t244030, uint32_t(1)); }); }), TX(2720)})}; call(o_100005, undefined, t244025, uint32_t(2)); });
(void)({ const Value t244031[] = {TX(4573), glue({TX(5220), ({ const Value t244032 = get(t_100004, NM(2200), SITE(155711)); ({ const Value t244033[] = {Value(2.0)}; invoke(t244032, NM(189), SITE(155712), t244033, uint32_t(1)); }); })})}; call(o_100005, undefined, t244031, uint32_t(2)); });
(void)({ const Value t244034 = get(car3_100006, NM(1926), SITE(155713)); ({ const Value t244035[] = {Value(function(w17044, "", 2, {o_100005, s2_100003}, 2))}; invoke(t244034, NM(21), SITE(155714), t244035, uint32_t(1)); }); });
double p_100007 = (({ Value t244036 = (equal(get(s2_100003, NM(2084), SITE(155716)), TX(927)) ? Value(1.0) : get(t_100004, NM(1978), SITE(155715))); (num(t244036) * (1.0 + (0.55 * num(get(t_100004, NM(2114), SITE(155717)))))); }) - 1.12); double rev_100008 = (num(get(t_100004, NM(1907), SITE(155718))) - 1.025); double sec7_100009 = Jmax(0.0, ((p_100007 > 0.0) ? ((1.3 * Jpow((p_100007 / 0.1), 1.65)) + (p_100007 * 24.0)) : 0.0)); double rr2_100010 = ((rev_100008 > 0.0) ? (2.4 * Jpow((rev_100008 / 0.045), 2.1)) : 0.0); Value hard_100011 = ({ const Value t244037 = get(self, NM(3602), SITE(155719)); invoke(t244037, NM(3635), SITE(155720), nullptr, uint32_t(0)); }); double worst_100012 = ((sec7_100009 + rr2_100010) * num(hard_100011));
(void)({ Value t244041 = ({ const Value t244038 = get(self, NM(107), SITE(155721)); ({ const Value t244039[] = {TX(14082)}; invoke(t244038, NM(2425), SITE(155722), t244039, uint32_t(1)); }); }); ({ const Value t244040 = (!truthy(hard_100011) ? TX(14075) : ((worst_100012 < 0.5) ? TX(14076) : glue({TX(13976), ((worst_100012 < 4.0) ? TX(14077) : ((worst_100012 < 11.0) ? TX(14078) : TX(14079))), TX(14080), Value(Jmax(1.0, Jround((100.0 / worst_100012)))), TX(14081)}))); set(t244041, NM(2407), t244040, SITE(155723)); t244040; }); });
return undefined;
}
// function 147815
Value w17075(const Call& c) { (void)c;     Value p2_100092 = c[0]; 
return get(get(p2_100092, NM(154), SITE(156008)), NM(936), SITE(156009));
}
// function 148368
Value w17112(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_100214 = c[0]; 
return Value(((num(get(self, NM(147), SITE(156580))) - num(t_100214)) < 60.0));
}
// deal 148491
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100300 = c[0]; 
if (truthy(({ const Value t245267 = ({ const bool t245264 = ((!truthy(({ const Value t245261 = self; invoke(t245261, NM(3705), SITE(156872), nullptr, uint32_t(0)); })) || !truthy(({ const Value t245262 = self; invoke(t245262, NM(145), SITE(156873), nullptr, uint32_t(0)); }))) || ({ Value t245263 = get(self, NM(2698), SITE(156874)); equal(t245263, Value(G.RUN4_4692)); })); t245264 ? Value(t245264) : get(self, NM(3707), SITE(156875)); }); truthy(t245267) ? t245267 : Value(less(({ const Value t245266 = add(({ const Value t245265 = get(self, NM(3708), SITE(156876)); truthy(t245265) ? t245265 : Value(0.0); }), dt_100300); set(self, NM(3708), t245266, SITE(156877)); t245266; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t245268 = 0.0; set(self, NM(3708), Value(t245268), SITE(156878)); t245268; });
Value need3_100301 = Value(object());
for (Walk t245269(G.HAND2_4703); t245269.next();) { Value g_100302 = t245269.now();
{
(void)({ const Value t245271 = add(({ const Value t245270 = element(need3_100301, g_100302); truthy(t245270) ? t245270 : Value(0.0); }), Value(1.0)); put(need3_100301, g_100302, t245271); t245271; });
if (((({ Value t245272 = get(self, NM(1071), SITE(156879)); less(t245272, element(element(G.KIND12_4698, g_100302), 2.0), 0); }) || !truthy(element(get(self, NM(1531), SITE(156880)), g_100302))) || ({ Value t245274 = lengthOf(({ const Value t245273 = element(get(self, NM(579), SITE(156881)), g_100302); truthy(t245273) ? t245273 : Value(array()); }), SITE(156882)); less(t245274, element(need3_100301, g_100302), 3); }))) {
continue;
}
Value S37_100303 = get(self, NM(3655), SITE(156883)); double top3_100304 = (0.36 + (0.7 * num(get(self, NM(1071), SITE(156884))))); Value L3_100305 = ({ const Value t245275 = element(get(self, NM(1531), SITE(156885)), g_100302); ({ const Value t245276[] = {Value(function(w17143, "", 1, {Value(top3_100304), g_100302, S37_100303, self}, 2))}; invoke(t245275, NM(52), SITE(156886), t245276, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_100305, SITE(156887)))) {
continue;
}
Value c2_100306 = element(L3_100305, double(i32(({ Value t245278 = ({ const Value t245277 = self; invoke(t245277, NM(1295), SITE(156888), nullptr, uint32_t(0)); }); (num(t245278) * num(lengthOf(L3_100305, SITE(156889)))); })) | i32(0.0)));
(void)({ const Value t245282 = ({ const Value t245280 = get(self, NM(579), SITE(156890)); const Value t245281 = g_100302; Value t245279 = element(t245280, t245281); if (!truthy(t245279)) { t245279 = Value(array()); put(t245280, t245281, t245279); } t245279; }); ({ const Value t245283[] = {get(c2_100306, NM(49), SITE(156891))}; invoke(t245282, NM(2), SITE(156892), t245283, uint32_t(1)); }); });
(void)({ const bool t245284 = true; set(self, NM(3707), Value(t245284), SITE(156893)); t245284; });
(void)({ const Value t245287 = ({ const Value t245285 = self; ({ const Value t245286[] = {get(c2_100306, NM(49), SITE(156894))}; invoke(t245285, NM(1234), SITE(156895), t245286, uint32_t(1)); }); }); ({ const Value t245288[] = {Value(function(w17144, "", 0, {self}, 2))}; invoke(t245287, NM(1245), SITE(156896), t245288, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 148819
Value w17234(const Call& c) { Globals& G = *now_; (void)c;     Value e_100464 = c[0]; 
return Value((({ Value t246140 = ({ const Value t246137[] = {e_100464, TX(14135), TX(14137), TX(2097), TX(58)}; call(G.at13_4714, undefined, t246137, uint32_t(5)); }); (num(t246140) * num(({ const Value t246138 = e_100464; ({ const Value t246139[] = {Value(0.0), Value(5.0)}; invoke(t246138, NM(394), SITE(157502), t246139, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148864
Value w17276(const Call& c) { (void)c;     Value e_100506 = c[0]; 
return Value((({ Value t246392 = ({ const Value t246388 = e_100506; ({ const Value t246389[] = {TX(3378), TX(61)}; invoke(t246388, NM(53), SITE(157623), t246389, uint32_t(2)); }); }); (num(t246392) * num(({ const Value t246390 = e_100506; ({ const Value t246391[] = {Value(0.0), Value(5.0)}; invoke(t246390, NM(394), SITE(157624), t246391, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149091
Value w17438(const Call& c) { (void)c;     Value e_100676 = c[0]; 
return Value(({ double t247444 = ({ Value t247441 = ({ Value t247438 = ({ const Value t247434 = e_100676; ({ const Value t247435[] = {TX(1811)}; invoke(t247434, NM(53), SITE(158117), t247435, uint32_t(1)); }); }); add(t247438, Value((0.3 * num(({ const Value t247436 = e_100676; ({ const Value t247437[] = {TX(1879)}; invoke(t247436, NM(53), SITE(158118), t247437, uint32_t(1)); }); }))))); }); (num(t247441) * num(({ const Value t247439 = e_100676; ({ const Value t247440[] = {Value(0.0), Value(5.0)}; invoke(t247439, NM(394), SITE(158119), t247440, uint32_t(2)); }); }))); }); (t247444 * num(add(Value(0.25), ({ const Value t247442 = e_100676; ({ const Value t247443[] = {Value(60.0), Value(220.0)}; invoke(t247442, NM(411), SITE(158120), t247443, uint32_t(2)); }); })))); }));
}
// function 149121
Value w17466(const Call& c) { (void)c;     Value e_100704 = c[0]; 
return Value((({ Value t247617 = ({ const Value t247613 = e_100704; ({ const Value t247614[] = {TX(204), TX(1849), TX(8070)}; invoke(t247613, NM(53), SITE(158217), t247614, uint32_t(3)); }); }); (num(t247617) * num(({ const Value t247615 = e_100704; ({ const Value t247616[] = {Value((-2.0)), Value(3.0)}; invoke(t247615, NM(394), SITE(158218), t247616, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149127
Value w17471(const Call& c) { (void)c;     Value e_100709 = c[0]; 
return Value(({ Value t247649 = ({ const Value t247644 = e_100709; ({ const Value t247645[] = {TX(3378), TX(204), TX(56), TX(8310), TX(61)}; invoke(t247644, NM(53), SITE(158235), t247645, uint32_t(5)); }); }); (num(t247649) * ({ double t247648 = ({ double t247647 = ({ double t247646 = (num(get(e_100709, NM(3739), SITE(158236))) * 2.0); (t247646 + (0.5 * num(get(e_100709, NM(278), SITE(158237))))); }); (t247647 + (0.7 * num(get(e_100709, NM(3740), SITE(158238))))); }); (t247648 + (0.08 * num(get(e_100709, NM(341), SITE(158239))))); })); }));
}
// function 149136
Value w17480(const Call& c) { (void)c;     Value e_100718 = c[0]; 
return Value((({ Value t247695 = ({ const Value t247691 = e_100718; ({ const Value t247692[] = {TX(3378), TX(204), TX(56), TX(8310)}; invoke(t247691, NM(53), SITE(158265), t247692, uint32_t(4)); }); }); (num(t247695) * num(({ Value t247694 = ({ Value t247693 = get(e_100718, NM(3739), SITE(158266)); add(t247693, get(e_100718, NM(3740), SITE(158267))); }); add(t247694, Value((0.25 * num(get(e_100718, NM(278), SITE(158268)))))); }))); }) * 0.35));
}
// function 149180
Value w17534(const Call& c) { (void)c;     Value e_100772 = c[0]; 
return ({ const Value t248095 = e_100772; ({ const Value t248096[] = {TX(222)}; invoke(t248095, NM(53), SITE(158486), t248096, uint32_t(1)); }); });
}
// clock 149575
Value w17593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100962 = c[0]; 
Value e_100963 = get(self, NM(231), SITE(159201)); Value h4_100964 = get(o_100962, NM(127), SITE(159202));
if ((looseEqual(h4_100964, null) || !(equal(get(e_100963, NM(78), SITE(159203)), TX(35)) || equal(get(e_100963, NM(78), SITE(159204)), TX(42))))) {
return undefined;
}
double q2_100965 = std::floor(((num(h4_100964) * 4.0) + 0.000001));
if ((equal(get(self, NM(1670), SITE(159205)), null) || (std::fabs((q2_100965 - num(get(self, NM(1670), SITE(159206))))) > 1.0))) {
{
(void)({ const double t248876 = q2_100965; set(self, NM(1670), Value(t248876), SITE(159207)); t248876; });
return undefined;
}
}
if (equal(Value(q2_100965), get(self, NM(1670), SITE(159208)))) {
return undefined;
}
(void)({ const double t248877 = q2_100965; set(self, NM(1670), Value(t248877), SITE(159209)); t248877; });
if (truthy(({ const Value t248882 = ({ const bool t248879 = ({ Value t248878 = get(self, NM(147), SITE(159210)); less(t248878, get(self, NM(1361), SITE(159211)), 0); }); t248879 ? Value(t248879) : get(e_100963, NM(471), SITE(159212)); }); truthy(t248882) ? t248882 : Value(!truthy(lengthOf(({ const Value t248880 = self; ({ const Value t248881[] = {TX(4670)}; invoke(t248880, NM(3767), SITE(159213), t248881, uint32_t(1)); }); }), SITE(159214)))); }))) {
return undefined;
}
Value C6_100966 = element(({ const Value t248885 = ({ const Value t248883 = get(self, NM(111), SITE(159215)); ({ const Value t248884[] = {Value(function(w17594, "", 1, {self}, 2))}; invoke(t248883, NM(52), SITE(159216), t248884, uint32_t(1)); }); }); ({ const Value t248886[] = {Value(function(w17595, "", 2, {self}, 2))}; invoke(t248885, NM(67), SITE(159217), t248886, uint32_t(1)); }); }), 0.0);
if (!truthy(C6_100966)) {
return undefined;
}
double H6_100967 = Jmod((Jmod(std::floor((q2_100965 / 4.0)), 24.0) + 24.0), 24.0); double n3_100968 = Jmod((Jmod(q2_100965, 4.0) + 4.0), 4.0); bool sleep_100969 = (((H6_100967 >= 22.0) || (H6_100967 < 6.0)) && less(({ const Value t248887[] = {get(C6_100966, NM(131), SITE(159218)), Value(41.0)}; call(G.hash_228, undefined, t248887, uint32_t(2)); }), Value(0.55), 0));
if (sleep_100969) {
return undefined;
}
double pitch_100970 = (0.86 + (0.3 * num(({ const Value t248888[] = {get(C6_100966, NM(131), SITE(159219)), Value(40.0)}; call(G.hash_228, undefined, t248888, uint32_t(2)); })))); double hour_100971 = (truthy(n3_100968) ? 0.0 : ({ const double t248889 = Jmod(H6_100967, 12.0); truthy(t248889) ? t248889 : 12.0; })); double small11_100972 = ({ const double t248891 = n3_100968; truthy(t248891) ? t248891 : (less(({ const Value t248890[] = {get(C6_100966, NM(131), SITE(159220)), Value(42.0)}; call(G.hash_228, undefined, t248890, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_100973 = Value(function(w17596, "ring7", 4, {C6_100966, self}, 2)); Value own9_100974 = Value(function(w17598, "own9", 2, {C6_100966, self}, 2)); Value low9_100975 = ({ const Value t248892[] = {TX(4670), Value(46.0)}; call(own9_100974, undefined, t248892, uint32_t(2)); }); Value high4_100976 = ({ const Value t248894 = ({ const Value t248893[] = {TX(14179), Value(47.0)}; call(own9_100974, undefined, t248893, uint32_t(2)); }); truthy(t248894) ? t248894 : low9_100975; });
double w_100977 = 0.4;
{ double i_100991 = 0.0;
for (; (i_100991 < small11_100972); (i_100991 = (i_100991 + 1.0)), (void)(w_100977 = (w_100977 + 1.55))) {
(void)({ const Value t248896[] = {high4_100976, Value(w_100977), Value((pitch_100970 * 1.12)), Value(106.0)}; call(ring7_100973, undefined, t248896, uint32_t(4)); });
} }
if (truthy(small11_100972)) {
(void)(w_100977 = (w_100977 + 1.3));
}
double beat3_100978 = (2.1 + (0.7 * num(({ const Value t248897[] = {get(C6_100966, NM(131), SITE(159221)), Value(43.0)}; call(G.hash_228, undefined, t248897, uint32_t(2)); }))));
{ double i_100992 = 0.0;
for (; (i_100992 < hour_100971); (i_100992 = (i_100992 + 1.0)), (void)(w_100977 = ({ double t248899 = w_100977; (t248899 + (beat3_100978 + (0.02 * num(({ const Value t248898 = self; invoke(t248898, NM(1295), SITE(159222), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t248901[] = {low9_100975, Value(w_100977), Value(pitch_100970), Value(111.0)}; call(ring7_100973, undefined, t248901, uint32_t(4)); });
} }
(void)({ Value t248903; t248903 = ({ const Value t248904 = self; const Value t248905 = get(t248904, NM(1977), SITE(159223)); if (t248905.none()) goto L248902; ({ const Value t248906[] = {made(SHAPE(2352), {get(self, NM(147), SITE(159224)), Value(hour_100971), Value(small11_100972), h4_100964})}; call(t248905, t248904, t248906, uint32_t(1)); }); }); L248902: t248903; });
Value P15_100979 = ({ const Value t248907 = self; ({ const Value t248908[] = {TX(14180)}; invoke(t248907, NM(3767), SITE(159225), t248908, uint32_t(1)); }); }); Value feast_100980 = ({ const bool t248912 = !truthy(n3_100968); !t248912 ? Value(t248912) : ({ const bool t248911 = (((H6_100967 == 18.0) || (H6_100967 == 12.0)) && less(({ const Value t248909[] = {get(C6_100966, NM(131), SITE(159226)), Value(44.0)}; call(G.hash_228, undefined, t248909, uint32_t(2)); }), Value(0.75), 0)); t248911 ? Value(t248911) : ({ const Value t248910 = get(e_100963, NM(3742), SITE(159227)); !truthy(t248910) ? t248910 : Value((H6_100967 == 10.0)); }); }); });
if (truthy(({ const Value t248913 = lengthOf(P15_100979, SITE(159228)); !truthy(t248913) ? t248913 : feast_100980; }))) {
{
(void)(w_100977 = (w_100977 + 4.0));
{ double i_100993 = 0.0;
for (; (i_100993 < 3.0); (i_100993 = (i_100993 + 1.0))) {
{
Value k_100994 = element(P15_100979, ({ double t248917 = double(i32(({ Value t248916 = ({ const Value t248915[] = {get(C6_100966, NM(131), SITE(159229)), Value(45.0)}; call(G.hash_228, undefined, t248915, uint32_t(2)); }); (num(t248916) * num(lengthOf(P15_100979, SITE(159230)))); })) | i32(0.0)); Jmod(t248917, num(lengthOf(P15_100979, SITE(159231)))); }));
(void)({ const Value t248918[] = {k_100994, Value(w_100977), Value(pitch_100970), Value(108.0)}; call(ring7_100973, undefined, t248918, uint32_t(4)); });
(void)(w_100977 = ({ double t248921 = w_100977; (t248921 + ((num(({ const Value t248919 = get(self, NM(137), SITE(159232)); ({ const Value t248920[] = {k_100994}; invoke(t248919, NM(90), SITE(159233), t248920, uint32_t(1)); }); })) / pitch_100970) - 1.6)); }));
}
} }
}
}
(void)({ const Value t248923 = add(({ Value t248922 = get(self, NM(147), SITE(159234)); add(t248922, Value(w_100977)); }), Value(45.0)); set(self, NM(1361), t248923, SITE(159235)); t248923; });
return undefined;
}
// cools 149673
Value w17605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101028 = c[0]; Value dt_101029 = c[1]; 
Value t_101030 = get(self, NM(147), SITE(159354));
if (truthy(get(o_101028, NM(2378), SITE(159355)))) {
{
(void)({ const double t249046 = Jmin(1.0, num(({ Value t249045 = ({ const Value t249044 = get(self, NM(82), SITE(159356)); truthy(t249044) ? t249044 : Value(0.0); }); add(t249045, Value((num(dt_101029) / 90.0))); }))); set(self, NM(82), Value(t249046), SITE(159357)); t249046; });
(void)({ const Value t249049 = ({ Value t249048 = add(t_101030, Value(7.0)); add(t249048, Value((6.0 * num(({ const Value t249047 = self; invoke(t249047, NM(1295), SITE(159358), nullptr, uint32_t(0)); }))))); }); set(self, NM(3771), t249049, SITE(159359)); t249049; });
return undefined;
}
}
if (!less(get(self, NM(82), SITE(159360)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t249051 = Jmax(0.0, ({ Value t249050 = get(self, NM(82), SITE(159361)); (num(t249050) - (num(dt_101029) / 190.0)); })); set(self, NM(82), Value(t249051), SITE(159362)); t249051; });
if (((less(get(self, NM(541), SITE(159363)), Value(2.0), 0) || less(get(self, NM(82), SITE(159364)), Value(0.12), 0)) || less(t_101030, ({ const Value t249052 = get(self, NM(3771), SITE(159365)); !t249052.none() ? t249052 : Value(0.0); }), 0))) {
return undefined;
}
Value k_101031 = ({ Value t249055 = ({ const Value t249053 = self; ({ const Value t249054[] = {TX(14184)}; invoke(t249053, NM(3767), SITE(159366), t249054, uint32_t(1)); }); }); element(t249055, (less(get(self, NM(82), SITE(159367)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t249059 = ({ Value t249058 = add(t_101030, Value(15.0)); add(t249058, Value(({ double t249057 = (30.0 * (1.0 - num(get(self, NM(82), SITE(159368))))); (t249057 * num(add(Value(1.0), ({ const Value t249056 = self; invoke(t249056, NM(1295), SITE(159369), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3771), t249059, SITE(159370)); t249059; });
if (truthy(k_101031)) {
{
(void)({ Value t249061; t249061 = ({ const Value t249062 = get(self, NM(137), SITE(159371)); const Value t249063 = get(t249062, NM(3698), SITE(159372)); if (t249063.none()) goto L249060; ({ const Value t249064[] = {k_101031, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(82), SITE(159373)))))))}; call(t249063, t249062, t249064, uint32_t(2)); }); }); L249060: t249061; });
(void)({ Value t249066; t249066 = ({ const Value t249067 = self; const Value t249068 = get(t249067, NM(1977), SITE(159374)); if (t249068.none()) goto L249065; ({ const Value t249069[] = {made(SHAPE(2359), {t_101030, k_101031})}; call(t249068, t249067, t249069, uint32_t(1)); }); }); L249065: t249066; });
}
}
return undefined;
}
// takes 150006
Value w17639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_101166 = c[0]; 
Value L3_101167 = ({ const Value t249592 = get(self, NM(3785), SITE(159877)); ({ const Value t249593[] = {name_101166}; invoke(t249592, NM(191), SITE(159878), t249593, uint32_t(1)); }); });
if (!truthy(L3_101167)) {
(void)({ const Value t249594 = get(self, NM(3785), SITE(159879)); ({ const Value t249595[] = {name_101166, (L3_101167 = ({ const Value t249598 = ({ const Value t249596 = global(NM(50), SITE(159880)); ({ const Value t249597[] = {get(self, NM(3653), SITE(159881))}; invoke(t249596, NM(458), SITE(159882), t249597, uint32_t(1)); }); }); ({ const Value t249599[] = {Value(function(w17640, "", 1, {name_101166, self}, 2))}; invoke(t249598, NM(52), SITE(159883), t249599, uint32_t(1)); }); }))}; invoke(t249594, NM(194), SITE(159884), t249595, uint32_t(2)); }); });
}
return L3_101167;
}
// function 150276
Value w17662(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_101271 = c[0]; 
return Value(({ Value t250041 = get(element(get(self, NM(3782), SITE(160285)), k2_101271), NM(78), SITE(160286)); equal(t250041, get(self, NM(78), SITE(160287))); }));
}
// shape 150533
Value w17699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_101362 = ({ Value t250372 = G.HORN_4754; element(t250372, ({ const Value t250371 = get(self, NM(78), SITE(160661)); truthy(t250371) ? t250371 : TX(35); })); }); double n3_101363 = 1025.0; Value w_101364 = ({ const Value t250373[] = {Value(n3_101363)}; construct(global(NM(528), SITE(160662)), t250373, uint32_t(1)); });
(void)({ const Value t250374 = get(self, NM(78), SITE(160663)); set(self, NM(3802), t250374, SITE(160664)); t250374; });
{ double i_101365 = 0.0;
for (; (i_101365 < n3_101363); (i_101365 = (i_101365 + 1.0))) {
{
double x_101366 = (((i_101365 / (n3_101363 - 1.0)) * 2.0) - 1.0);
(void)({ double t250378 = i_101365; ({ const double t250377 = ({ double t250376 = std::tanh((num(get(h4_101362, NM(1909), SITE(160665))) * (x_101366 + ((0.12 * x_101366) * x_101366)))); (t250376 / std::tanh(num(get(h4_101362, NM(1909), SITE(160666))))); }); put(w_101364, Value(t250378), Value(t250377)); t250377; }); });
}
} }
(void)({ const Value t250379 = w_101364; set(get(self, NM(1330), SITE(160667)), NM(501), t250379, SITE(160668)); t250379; });
(void)({ Value t250381 = get(get(self, NM(3807), SITE(160670)), NM(3721), SITE(160671)); ({ const Value t250380 = get(h4_101362, NM(1084), SITE(160669)); set(t250381, NM(515), t250380, SITE(160672)); t250380; }); });
(void)({ Value t250383 = get(get(self, NM(3808), SITE(160674)), NM(3721), SITE(160675)); ({ const double t250382 = (num(get(h4_101362, NM(1084), SITE(160673))) * 0.8); set(t250383, NM(515), Value(t250382), SITE(160676)); t250382; }); });
(void)({ Value t250385 = get(get(self, NM(3803), SITE(160678)), NM(3721), SITE(160679)); ({ const double t250384 = (num(get(h4_101362, NM(1084), SITE(160677))) * 1.3); set(t250385, NM(515), Value(t250384), SITE(160680)); t250384; }); });
(void)({ Value t250387 = get(get(self, NM(3810), SITE(160682)), NM(3721), SITE(160683)); ({ const Value t250386 = element(get(h4_101362, NM(580), SITE(160681)), 0.0); set(t250387, NM(515), t250386, SITE(160684)); t250386; }); });
(void)({ Value t250389 = get(get(self, NM(3810), SITE(160686)), NM(657), SITE(160687)); ({ const Value t250388 = element(get(h4_101362, NM(580), SITE(160685)), 1.0); set(t250389, NM(515), t250388, SITE(160688)); t250388; }); });
(void)({ Value t250391 = get(get(self, NM(3811), SITE(160690)), NM(3721), SITE(160691)); ({ const Value t250390 = get(h4_101362, NM(654), SITE(160689)); set(t250391, NM(515), t250390, SITE(160692)); t250390; }); });
(void)({ Value t250393 = get(get(self, NM(3812), SITE(160694)), NM(3721), SITE(160695)); ({ const double t250392 = (num(get(h4_101362, NM(654), SITE(160693))) * 1.15); set(t250393, NM(515), Value(t250392), SITE(160696)); t250392; }); });
(void)({ Value t250395 = get(get(self, NM(3753), SITE(160698)), NM(657), SITE(160699)); ({ const double t250394 = (num(get(h4_101362, NM(3753), SITE(160697))) * 2.0); set(t250395, NM(515), Value(t250394), SITE(160700)); t250394; }); });
return undefined;
}
// mix15 150976
Value w17736(const Call& c) { (void)c;     Value l_101595 = c[0]; Value rnd5_101596 = c[1]; 
(void)(l_101595 = ({ Arr* t251089 = array(1); spread(t251089, l_101595); Value{t251089}; }));
{ Value i_101597 = lengthOf(l_101595, SITE(161334));
for (; less(i_101597, Value(1.0), 1); ) {
{
double j_101598 = double(i32(({ Value t251092 = call(rnd5_101596, undefined, nullptr, uint32_t(0)); (num(t251092) * ({ const double t251091 = num(i_101597); i_101597 = Value((t251091 - 1.0)); t251091; })); })) | i32(0.0));
(void)({ const Value t251093 = listed({element(l_101595, j_101598), ({ Value t251098 = l_101595; element(t251098, i_101597); })}); const Value t251094 = listOf(t251093); ({ Value t251096 = l_101595; ({ const Value t251095 = element(t251094, 0.0); put(t251096, i_101597, t251095); t251095; }); }); ({ const Value t251097 = element(t251094, 1.0); put(l_101595, Value(j_101598), t251097); t251097; }); t251093; });
}
} }
return l_101595;
}
// function 151343
Value w17790(const Call& c) { (void)c;   const Value n3_101757 = c.fn->held_()[0];  const Value t251631 = listOf(c[0]); Value c2_101758 = element(t251631, 1.0); 
return Value(equal(({ const Value t251632 = element(c2_101758, 5.0); truthy(t251632) ? t251632 : Value(0.0); }), n3_101757));
}
// function 151436
Value w17821(const Call& c) { (void)c;     Value a2_101842 = c[0]; Value b_101843 = c[1]; 
return add(a2_101842, b_101843);
}
// function 151917
Value w17899(const Call& c) { (void)c;   const Value n3_102070 = c.fn->held_()[0];  Value m3_102071 = c[0]; Value kw_102072 = c[1]; Value i_102073 = c[2]; 
Value v_102074 = (truthy(n3_102070) ? Value(({ double t252507 = ((num(kw_102072) * 30000.0) / M_PI); (t252507 / (num(i_102073) * 100.0)); })) : kw_102072);
return ((less(i_102073, Value(3.0), 1) && less(v_102074, element(m3_102071, 1.0), 1)) ? listed({Value((num(i_102073) * 100.0)), v_102074}) : m3_102071);
}
// q2 153313
Value f18020(Value d_102824, Value L3_102771, Value S37_102776, Value lit7_102774, Value cover3_102784, Value snow2_102777, Value hz_102783, Value here3_102772) { Globals& G = *now_; 
Value p_102825 = ({ const Value t254750[] = {({ const Value t254751 = L3_102771; ({ const Value t254752[] = {get(S37_102776, NM(684), SITE(164393))}; invoke(t254751, NM(282), SITE(164394), t254752, uint32_t(1)); }); }), get(S37_102776, NM(684), SITE(164395)), Value((0.4 * num(lit7_102774)))}; call(G.mixc2_1816, undefined, t254750, uint32_t(3)); });
return ({ const Value t254753[] = {({ const Value t254754[] = {(less(cover3_102784, Value(0.02), 1) ? ({ const Value t254755[] = {p_102825, snow2_102777, Value((0.9 * num(cover3_102784)))}; call(G.mixc2_1816, undefined, t254755, uint32_t(3)); }) : p_102825), get(L3_102771, NM(289), SITE(164396)), f18016(d_102824, here3_102772)}; call(G.mixc2_1816, undefined, t254754, uint32_t(3)); })}; call(G.css2_1815, undefined, t254753, uint32_t(1)); });
}
// q_ 153329
double f18025(Value v_102832) { 
return (Jround((num(v_102832) / 10.0)) * 10.0);
}
Value w18025(const Call& c) { (void)c;  return Value(f18025(c[0])); }
// function 153329
Value w18028(const Call& c) { (void)c;   const Value L3_102771 = c.fn->held_()[0]; const Value q__102800 = c.fn->held_()[1];  Value p_102835 = c[0]; 
return ({ const Value t254762 = ({ const Value t254760 = L3_102771; ({ const Value t254761[] = {p_102835}; invoke(t254760, NM(282), SITE(164402), t254761, uint32_t(1)); }); }); ({ const Value t254763[] = {q__102800}; invoke(t254762, NM(16), SITE(164403), t254763, uint32_t(1)); }); });
}
// step 154217
Value w18103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103316 = c[0]; Value q2_103317 = c[1]; 
(void)({ const Value t255894 = ({ const Value t255893[] = {Value((num(add(get(self, NM(571), SITE(165475)), q2_103317)) - num(dt_103316))), Value((-0.1)), Value(3.0)}; call(G.clamp25_4834, undefined, t255893, uint32_t(3)); }); set(self, NM(571), t255894, SITE(165476)); t255894; });
Value pay2_103318 = (((less(dt_103316, Value(0.099), 1) && less(get(self, NM(571), SITE(165479)), Value(0.0), 1)) || less(get(self, NM(571), SITE(165480)), Value(0.1), 1)) ? Value(({ Value t255895 = get(self, NM(571), SITE(165477)); Jmin(num(t255895), (1.8 - num(dt_103316))); })) : ({ const Value t255896[] = {get(self, NM(571), SITE(165478)), Value(((-0.05) * num(dt_103316))), Value((0.05 * num(dt_103316)))}; call(G.clamp25_4834, undefined, t255896, uint32_t(3)); }));
(void)({ const Value t255897 = self; const Value t255899 = get(t255897, NM(571), SITE(165481)); const double t255900 = (num(t255899) - num(pay2_103318)); set(t255897, NM(571), Value(t255900), SITE(165482)); t255900; });
return add(dt_103316, pay2_103318);
}
// wide_ 155274
Value f18223(Value q2_103802, Value x_103608) { 
return ({ double t257652 = (truthy(element(q2_103802, 4.0)) ? 16.0 : 0.0); add(Value(t257652), get(({ const Value t257650 = x_103608; ({ const Value t257651[] = {element(q2_103802, 1.0)}; invoke(t257650, NM(26), SITE(167623), t257651, uint32_t(1)); }); }), NM(27), SITE(167624))); });
}
// function 155709
Value w18258(const Call& c) { Globals& G = *now_; (void)c;     const Value t258076 = listOf(c[0]); Value n3_103986 = element(t258076, 0.0); Value w_103987 = element(t258076, 1.0); 
return ({ const Value t258077[] = {n3_103986, w_103987}; call(G.pic_4882, undefined, t258077, uint32_t(2)); });
}
// constructor 156464
Value w18345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_104295 = c[0]; 
(void)({ const Value t258926 = pad3_104295; set(self, NM(768), t258926, SITE(168740)); t258926; });
(void)({ const double t258927 = 1.0; set(self, NM(1420), Value(t258927), SITE(168741)); t258927; });
(void)({ const Value t258928 = Value(array()); set(self, NM(1884), t258928, SITE(168742)); t258928; });
(void)({ const double t258929 = 0.0; set(self, NM(550), Value(t258929), SITE(168743)); t258929; });
(void)({ const double t258931 = ({ const double t258930 = 0.0; set(self, NM(4), Value(t258930), SITE(168744)); t258930; }); set(self, NM(77), Value(t258931), SITE(168745)); t258931; });
(void)({ const Value t258932 = listed({Value(0.0), Value(0.0)}); set(self, NM(2147), t258932, SITE(168746)); t258932; });
(void)({ const Value t258933 = null; set(self, NM(35), t258933, SITE(168747)); t258933; });
(void)({ const double t258934 = 0.0; set(self, NM(90), Value(t258934), SITE(168748)); t258934; });
(void)({ const double t258935 = 0.0; set(self, NM(158), Value(t258935), SITE(168749)); t258935; });
return self;
}
// lines 157245
Value w18381(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14586)}), listed({TX(14587), TX(14588), TX(14589)}), listed({TX(2497), TX(14590), TX(14591)}), listed({TX(2931), TX(14592), TX(14593)}), listed({TX(14587), TX(14594), TX(14595)}), listed({TX(2931), TX(14596), TX(14597)}), listed({TX(2497), TX(14598), TX(3221)}), listed({TX(2), TX(14599)}), listed({TX(14587), TX(14600), TX(14601)}), listed({TX(2), TX(14602)})});
}
// function 158080
Value w18630(const Call& c) { (void)c;     Value x_104601 = c[0]; 
return Value((equal(get(get(get(x_104601, NM(77), SITE(169221)), NM(2047), SITE(169222)), NM(75), SITE(169223)), TX(3008)) || equal(get(get(get(x_104601, NM(77), SITE(169224)), NM(2047), SITE(169225)), NM(75), SITE(169226)), TX(2441))));
}
// cap3 158556
Value w18697(const Call& c) { (void)c;     Value t_104715 = c[0]; 
return (truthy(t_104715) ? ({ Value t259419 = ({ const Value t259416 = element(t_104715, 0.0); invoke(t259416, NM(1588), SITE(169318), nullptr, uint32_t(0)); }); add(t259419, ({ const Value t259417 = t_104715; ({ const Value t259418[] = {Value(1.0)}; invoke(t259417, NM(226), SITE(169319), t259418, uint32_t(1)); }); })); }) : t_104715);
}
// function 158699
Value w18732(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_104785 = c.fn->held_()[0]; const Value ground5_104786 = c.fn->held_()[1]; const Value car3_104784 = c.fn->held_()[2];  Value l_104787 = c[0]; 
return Value((((equal(get(l_104787, NM(232), SITE(169412)), dist_104785) && !truthy(get(l_104787, NM(140), SITE(169413)))) && equal(({ const Value t259543 = get(l_104787, NM(251), SITE(169414)); truthy(t259543) ? t259543 : TX(2); }), ground5_104786)) && ({ Value t259545 = get(l_104787, NM(77), SITE(169415)); equal(t259545, ({ const Value t259544[] = {car3_104784}; call(G.setting_5038, undefined, t259544, uint32_t(1)); })); })));
}
// hornsFor 158824
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value i_104859 = c[0]; 
return (truthy(({ const Value t259666[] = {i_104859}; call(G.roadable_5028, undefined, t259666, uint32_t(1)); })) ? ({ const Value t259664 = G.HORNS2_5065; ({ const Value t259665[] = {Value(function(w18767, "", 1, {i_104859}, 2))}; invoke(t259664, NM(52), SITE(169494), t259665, uint32_t(1)); }); }) : Value(array()));
}
// function 161477
Value w19181(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value p_105645 = c[0]; 
return ({ const bool t262505 = !truthy(element(get(c2_105602, NM(560), SITE(171978)), p_105645)); !t262505 ? Value(t262505) : ({ const Value t262503 = element(G.PARTS2_5133, p_105645); ({ const Value t262504[] = {get(c2_105602, NM(135), SITE(171979))}; invoke(t262503, NM(2807), SITE(171980), t262504, uint32_t(1)); }); }); });
}
// function 161541
Value w19223(const Call& c) { (void)c;     Value x_105720 = c[0]; 
return element(x_105720, 1.0);
}
// leave 161675
Value w19266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_105766 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t262991 = get(self, NM(3602), SITE(172508)); needObject(t262991); Value S37_105803 = get(t262991, NM(631), SITE(172509)); Value host4_105804 = get(t262991, NM(2253), SITE(172510)); Value r_105805 = get(S37_105803, NM(1834), SITE(172511)); Value t_105806 = get(host4_105804, NM(966), SITE(172512));
if (truthy(({ const bool t262992 = !truthy(r_105805); t262992 ? Value(t262992) : get(r_105805, NM(951), SITE(172513)); }))) {
return undefined;
}
if (truthy(get(r_105805, NM(428), SITE(172514)))) {
{
(void)({ const Value t262993 = self; ({ const Value t262994[] = {r_105805, t_105806}; invoke(t262993, NM(1875), SITE(172515), t262994, uint32_t(2)); }); });
Value km_105807 = ({ const Value t262995 = self; ({ const Value t262996[] = {r_105805}; invoke(t262995, NM(352), SITE(172516), t262996, uint32_t(1)); }); });
if (truthy(({ const bool t263003 = ((less(km_105807, Value(0.3), 1) || less(get(r_105805, NM(2132), SITE(172517)), Value(0.2), 1)) || (({ Value t262997 = get(r_105805, NM(3994), SITE(172518)); !equal(t262997, ({ 0.0; undefined; })); }) && ({ Value t262998 = get(t_105806, NM(1901), SITE(172519)); less(t262998, Value((num(get(get(r_105805, NM(957), SITE(172520)), NM(1901), SITE(172521))) - 1.0)), 0); }))); t263003 ? Value(t263003) : ({ const Value t263002 = ({ const Value t263001 = ({ const Value t262999[] = {get(get(r_105805, NM(957), SITE(172522)), NM(135), SITE(172523))}; call(G.doomOf_97, undefined, t262999, uint32_t(1)); }); !truthy(t263001) ? t263001 : ({ const Value t263000[] = {get(get(self, NM(3602), SITE(172524)), NM(631), SITE(172525)), r_105805}; call(G.settled_5217, undefined, t263000, uint32_t(2)); }); }); !truthy(t263002) ? t263002 : Value(less(get(t_105806, NM(1908), SITE(172526)), Value(0.0), 2)); }); }))) {
(void)({ const Value t263004 = self; ({ const Value t263005[] = {r_105805, made(SHAPE(2619), {km_105807, get(r_105805, NM(2132), SITE(172527)), get(r_105805, NM(2133), SITE(172528)), get(r_105805, NM(3994), SITE(172529)), Value((truthy(get(r_105805, NM(140), SITE(172532))) ? ({ Value t263006 = get(r_105805, NM(1330), SITE(172530)); (num(t263006) / num(get(r_105805, NM(140), SITE(172531)))); }) : 0.0)), get(t_105806, NM(1901), SITE(172533)), get(t_105806, NM(1908), SITE(172534)), get(t_105806, NM(1745), SITE(172535)), Value((less(get(t_105806, NM(1985), SITE(172536)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_105806, NM(2134), SITE(172537)), Value(0.0), 1)), ({ Arr* t263007 = array(1); spread(t263007, get(r_105805, NM(1967), SITE(172538))); Value{t263007}; }), get(self, NM(78), SITE(172539))})}; invoke(t263004, NM(433), SITE(172540), t263005, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t263011 = !truthy(get(r_105805, NM(2396), SITE(172541))); !t263011 ? Value(t263011) : ({ const bool t263010 = less(get(t_105806, NM(1807), SITE(172542)), Value(1.0), 3); t263010 ? Value(t263010) : ({ const Value t263008 = self; ({ const Value t263009[] = {r_105805, t_105806}; invoke(t263008, NM(499), SITE(172543), t263009, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t263012 = self; ({ const Value t263013[] = {r_105805, ({ const Value t263014 = self; ({ const Value t263015[] = {t_105806}; invoke(t263014, NM(2404), SITE(172544), t263015, uint32_t(1)); }); })}; invoke(t263012, NM(433), SITE(172545), t263013, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t263020 = ({ const Value t263016 = get(r_105805, NM(428), SITE(172546)); !truthy(t263016) ? t263016 : Value(!truthy(get(r_105805, NM(2396), SITE(172547)))); }); !truthy(t263020) ? t263020 : ({ Value t263018; t263018 = ({ const Value t263019 = get(r_105805, NM(1639), SITE(172548)); if (t263019.none()) goto L263017; get(t263019, NM(1526), SITE(172549)); }); L263017: t263018; }); }))) {
(void)({ const Value t263021 = (truthy(get(get(r_105805, NM(1639), SITE(172550)), NM(78), SITE(172551))) ? TX(16356) : TX(16357)); set(_Runs_105766->v, NM(1540), t263021, SITE(172552)); t263021; });
}
(void)({ const bool t263022 = true; set(r_105805, NM(951), Value(t263022), SITE(172553)); t263022; });
(void)({ const Value t263023 = self; invoke(t263023, NM(38), SITE(172554), nullptr, uint32_t(0)); });
return undefined;
}
// function 163964
Value w19541(const Call& c) { (void)c;     Value c2_106461 = c[0]; 
return ({ const Value t264758 = c2_106461; ({ const Value t264759[] = {TX(3983), Value(function(w19542, "", 1, {c2_106461}, 2))}; invoke(t264758, NM(2272), SITE(174204), t264759, uint32_t(2)); }); });
}
// function 163979
Value w19547(const Call& c) { Globals& G = *now_; (void)c;   const double a2_106470 = num(c.fn->held_()[0]); const double R4_106471 = num(c.fn->held_()[1]);  Value p_106473 = c[0]; 
(void)({ const Value t264781 = p_106473; ({ const Value t264782[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4023)}; invoke(t264781, NM(152), SITE(174237), t264782, uint32_t(5)); }); });
Value l_106475 = ({ const Value t264783 = listed({Value(0.0), Value(M_PI)}); ({ const Value t264784[] = {Value(function(w19549, "", 2, {Value(a2_106470)}, 2))}; invoke(t264783, NM(67), SITE(174238), t264784, uint32_t(1)); }); });
(void)f19548(element(l_106475, 0.0), a2_106470, R4_106471, p_106473);
(void)({ const Value t264785 = p_106473; ({ const Value t264786[] = {Value(0.0), Value(0.0), Value(0.075), TX(16548)}; invoke(t264785, NM(137), SITE(174239), t264786, uint32_t(4)); }); });
(void)({ const Value t264787 = p_106473; ({ const Value t264788[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5299}; invoke(t264787, NM(137), SITE(174240), t264788, uint32_t(4)); }); });
(void)f19548(element(l_106475, 1.0), a2_106470, R4_106471, p_106473);
return undefined;
}
// slung 164170
Value w19575(const Call& c) { (void)c;     Value G17_106572 = c[0]; Value i_106573 = c[1]; Value y_106574 = c[2]; Value x_106575 = c[3]; Value H6_106576 = c[4]; Value t_106577 = c[5]; Value pull2_106578 = c[6]; Value t264979 = c[7]; if (t264979.undef()) t264979 = Value(object()); Value s2_106579 = t264979; Value t264980 = c[8]; if (t264980.undef()) t264980 = Value(1.0); Value d_106580 = t264980; 
return Value(function(w19576, "", 1, {y_106574, H6_106576, i_106573, G17_106572, x_106575, t_106577, pull2_106578, d_106580, s2_106579}, 2));
}
// at 164255
Value w19591(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106612 = c.fn->held_()[0]; const Value t0_106613 = c.fn->held_()[1]; const double x_106611 = num(c.fn->held_()[2]);  Value t_106614 = c[0]; 
return made(SHAPE(2644), {({ const Value t265050 = w_106612; ({ const Value t265051[] = {t_106614}; invoke(t265050, NM(53), SITE(174460), t265051, uint32_t(1)); }); }), (truthy(({ const Value t265052[] = {t_106614, add(t0_106613, Value(1.4)), add(t0_106613, Value(4.0))}; call(G.on4_5289, undefined, t265052, uint32_t(3)); })) ? listed({Value(function(w19592, "", 1, {Value(x_106611)}, 2))}) : Value(array()))});
}
// PLACES 164417
Value w19667(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5363;
}
// function 165809
Value w19816(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107060 = c[0]; 
const Value t266376 = c2_107060; needObject(t266376); Value P15_107061 = get(t266376, NM(663), SITE(175451)); Value w_107062 = ({ const Value t266377[] = {TX(2925), get(P15_107061, NM(465), SITE(175452)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t266377, uint32_t(3)); }); double x_107063 = (num(get(P15_107061, NM(1616), SITE(175453))) - 0.62);
(void)({ const Value t266382 = ({ const Value t266380 = ({ const Value t266378 = w_107062; ({ const Value t266379[] = {TX(65), Value(3.0)}; invoke(t266378, NM(949), SITE(175454), t266379, uint32_t(2)); }); }); ({ const Value t266381[] = {Value(x_107063), Value(1.3)}; invoke(t266380, NM(945), SITE(175455), t266381, uint32_t(2)); }); }); ({ const Value t266383[] = {Value(1.0)}; invoke(t266382, NM(674), SITE(175456), t266383, uint32_t(1)); }); });
Value t0_107064 = get(w_107062, NM(147), SITE(175457));
(void)({ const Value t266392 = ({ const Value t266390 = ({ const Value t266388 = ({ const Value t266386 = ({ const Value t266384 = w_107062; ({ const Value t266385[] = {TX(1202), Value(2.4)}; invoke(t266384, NM(949), SITE(175458), t266385, uint32_t(2)); }); }); ({ const Value t266387[] = {TX(807), Value(1.8)}; invoke(t266386, NM(949), SITE(175459), t266387, uint32_t(2)); }); }); ({ const Value t266389[] = {TX(511), Value(1.2)}; invoke(t266388, NM(949), SITE(175460), t266389, uint32_t(2)); }); }); ({ const Value t266391[] = {get(P15_107061, NM(465), SITE(175461)), Value(1.1)}; invoke(t266390, NM(945), SITE(175462), t266391, uint32_t(2)); }); }); invoke(t266392, NM(75), SITE(175463), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107062, NM(147), SITE(175464)), Value(array()), listed({listed({Value(0.0), TX(4226), Value(0.0), Value(0.85), add(t0_107064, Value(0.4))}), listed({add(t0_107064, Value(0.4)), TX(1040), Value((-3.0)), Value(0.85)})}), Value(function(w19817, "at", 1, {w_107062, t0_107064}, 2))});
}
// rest 165922
Value w19862(const Call& c) { (void)c;      
return Value(0.0);
}
// things 165924
Value w19865(const Call& c) { (void)c;      
return Value(array());
}
// function 168014
Value w20046(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107668 = c[0]; 
return ({ const Value t267811[] = {p2_107668}; call(G.creeper_1699, undefined, t267811, uint32_t(1)); });
}
// function 168108
Value w20080(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107753 = c[0]; 
const Value t268009 = c2_107753; needObject(t268009); Value P15_107754 = get(t268009, NM(663), SITE(176511)); Value G17_107755 = get(t268009, NM(441), SITE(176512)); Value x_107756 = add(get(P15_107754, NM(154), SITE(176513)), Value(0.7)); Value w_107757 = ({ const Value t268010[] = {TX(2931), get(P15_107754, NM(465), SITE(176514))}; construct(G.Way2_5266, t268010, uint32_t(2)); });
(void)({ const Value t268013 = ({ const Value t268011 = w_107757; ({ const Value t268012[] = {x_107756}; invoke(t268011, NM(945), SITE(176515), t268012, uint32_t(1)); }); }); ({ const Value t268014[] = {Value((-1.0))}; invoke(t268013, NM(674), SITE(176516), t268014, uint32_t(1)); }); });
Value t0_107758 = get(w_107757, NM(147), SITE(176517));
(void)({ const Value t268021 = ({ const Value t268019 = ({ const Value t268017 = ({ const Value t268015 = w_107757; ({ const Value t268016[] = {TX(735), Value(3.4), made(SHAPE(121), {TX(826), TX(378)})}; invoke(t268015, NM(949), SITE(176518), t268016, uint32_t(3)); }); }); ({ const Value t268018[] = {TX(807), Value(1.8)}; invoke(t268017, NM(949), SITE(176519), t268018, uint32_t(2)); }); }); ({ const Value t268020[] = {get(P15_107754, NM(465), SITE(176520))}; invoke(t268019, NM(945), SITE(176521), t268020, uint32_t(1)); }); }); invoke(t268021, NM(75), SITE(176522), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107757, NM(147), SITE(176523)), listed({listed({add(t0_107758, Value(3.5)), TX(2931), TX(16891)})}), Value(array()), Value(function(w20081, "at", 1, {w_107757, x_107756, G17_107755, t0_107758}, 2))});
}
// function 168159
Value w20090(const Call& c) { (void)c;     Value p2_107797 = c[0]; 
return ({ const Value t268140 = p2_107797; ({ const Value t268141[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t268140, NM(330), SITE(176613), t268141, uint32_t(3)); }); });
}
// function 168832
Value w20210(const Call& c) { (void)c;   Box* top3_108083 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_108091 = c[0]; 
return Value(less(s2_108091, Value((num(top3_108083->v) * 0.0251)), 1));
}
// back 169287
Value w20265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t269665 = null; set(self, NM(522), t269665, SITE(178035)); t269665; });
return undefined;
}
// function 169664
Value w20333(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_108470 = c.fn->held_()[0];  Value p2_108491 = c[0]; 
return ({ const Value t270468[] = {p2_108491, get(s2_108470, NM(4047), SITE(178842))}; call(G.drawing_5254, undefined, t270468, uint32_t(2)); });
}
// hold 169707
Value w20345(const Call& c) { (void)c;   const Value snd_108503 = c.fn->held_()[0];  Value q2_108507 = restArgs(c, 0); 
return ({ const Value t270526 = snd_108503; ({ Arr* t270527 = array(1); spread(t270527, q2_108507); const Value t270527r = invoke(t270526, NM(518), SITE(178884), t270527->a, uint32_t(t270527->n)); keep(t270527); t270527r; }); });
}
// box 170696
Value w20518(const Call& c) { (void)c;     Value v_108952 = c[0]; 
return listed({Value((((-num(v_108952)) / 2.0) - 0.4)), Value(((num(v_108952) / 2.0) + 0.4))});
}
// function 170794
Value w20528(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_109006 = c.fn->held_()[0]; const Value t_109005 = c.fn->held_()[1]; const Value front6_109004 = c.fn->held_()[2]; const Value p_109002 = c.fn->held_()[3]; const Value c2_109003 = c.fn->held_()[4];  const Value t271720 = listOf(c[0]); Value x_109007 = element(t271720, 0.0); Value y_109008 = element(t271720, 1.0); Value when2_109009 = element(t271720, 2.0); Value d_109010 = element(t271720, 3.0); Value hop2_109011 = element(t271720, 4.0); Value col_109012 = element(t271720, 5.0); Value n3_109013 = c[1]; 
Value o_109014 = made(SHAPE(2759), {Value(((num(n3_109013) * 7.0) + 3.0)), T5_109006, null});
(void)({ const Value t271721 = element(element(G.COLS5_5656, col_109012), 0.0); set(o_109014, NM(176), t271721, SITE(179818)); t271721; });
(void)({ const Value t271722 = element(element(G.COLS5_5656, col_109012), 3.0); set(o_109014, NM(570), t271722, SITE(179819)); t271722; });
(void)({ const double t271723 = ((equal(n3_109013, Value(1.0)) || equal(n3_109013, Value(3.0))) ? (-1.0) : 1.0); set(o_109014, NM(139), Value(t271723), SITE(179820)); t271723; });
double u_109015 = (num(t_109005) - num(when2_109009));
if (((u_109015 < 0.0) || less(t_109005, Value(0.0), 2))) {
{
if (!equal(front6_109004, Value(less(y_109008, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t271724[] = {p_109002, x_109007, y_109008, ({ Obj* t271725 = object(3); copyInto(t271725, o_109014); t271725->put(NM(664), Value((less(y_109008, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t271725, (less(y_109008, Value(0.0), 0) ? made(SHAPE(1776), {Value((((0.5 + (0.5 * std::sin((num(T5_109006) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t271725}; })}; call(G.hen_5633, undefined, t271724, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t271726 = d_109010; set(o_109014, NM(139), t271726, SITE(179821)); t271726; });
double air_109016 = (less(y_109008, Value(0.0), 1) ? (0.55 + (num(hop2_109011) * 0.5)) : 0.0); double land2_109017 = ((-0.55) - (0.24 * Jmod(num(n3_109013), 3.0))); double v_109018 = (2.3 + (0.35 * num(n3_109013)));
if ((u_109015 < air_109016)) {
{
double q2_109022 = (u_109015 / air_109016); Value Y_109023 = ({ Value t271728 = ({ const Value t271727[] = {y_109008, Value(land2_109017), Value((q2_109022 * q2_109022))}; call(G.mix34_5623, undefined, t271727, uint32_t(3)); }); add(t271728, Value(((((4.0 * num(hop2_109011)) * q2_109022) * (1.0 - q2_109022)) * 0.55))); });
if (!equal(front6_109004, Value((q2_109022 > 0.3)))) {
return undefined;
}
(void)({ const Value t271729[] = {p_109002, add(x_109007, Value(((num(d_109010) * u_109015) * 1.9))), Y_109023, ({ Obj* t271730 = object(4); copyInto(t271730, o_109014); t271730->put(NM(608), Value(0.95)); t271730->put(NM(847), Value(((u_109015 * num(G.TAU82_5620)) * 6.5))); t271730->put(NM(92), Value((-0.6))); Value{t271730}; })}; call(G.hen_5633, undefined, t271729, uint32_t(4)); });
if (less(n3_109013, Value(3.0), 0)) {
{ double i_109024 = 0.0;
for (; (i_109024 < 3.0); (i_109024 = (i_109024 + 1.0))) {
{
double a2_109025 = (u_109015 - (0.05 * i_109024));
if ((a2_109025 > 0.0)) {
(void)({ const Value t271732 = p_109002; ({ const Value t271733[] = {({ Value t271734 = add(x_109007, Value(((num(d_109010) * a2_109025) * 1.2))); add(t271734, Value((0.1 * i_109024))); }), Value(({ Value t271735 = add(y_109008, Value(0.2)); (num(t271735) - ((a2_109025 * 0.25) * (1.0 + (i_109024 * 0.3)))); })), Value(function(w20529, "", 1, {col_109012}, 2)), Value((std::sin(((a2_109025 * 5.0) + i_109024)) * 0.9))}; invoke(t271732, NM(447), SITE(179822), t271733, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_109019 = (u_109015 - air_109016); Value X_109020 = add(x_109007, Value((num(d_109010) * ((air_109016 * 1.9) + (run9_109019 * v_109018))))); double back5_109021 = (5.2 + (num(n3_109013) * 1.7));
if (!truthy(front6_109004)) {
return undefined;
}
if (((less(t_109005, Value(((G.START4_5649 + back5_109021) - 3.0)), 1) && less(d_109010, Value(0.0), 1)) && !equal(n3_109013, Value(1.0)))) {
{
double w_109027 = (((num(t_109005) - G.START4_5649) - back5_109021) + 3.0); double to_109028 = ({ double t271736 = (num(get(c2_109003, NM(202), SITE(179823))) - 0.75); (t271736 - (num(n3_109013) * 0.34)); }); Value from3_109029 = ({ Value t271737 = add(get(c2_109003, NM(202), SITE(179824)), Value(0.8)); add(t271737, Value((num(n3_109013) * 0.3))); }); double s2_109030 = Jmin((num(from3_109029) - to_109028), (w_109027 * 0.55));
(void)({ const Value t271738[] = {p_109002, Value((num(from3_109029) - s2_109030)), Value(land2_109017), ({ Obj* t271739 = object(3); copyInto(t271739, o_109014); t271739->put(NM(139), Value((-1.0))); copyInto(t271739, ((s2_109030 < (num(from3_109029) - to_109028)) ? made(SHAPE(2432), {Value((s2_109030 / 0.1))}) : made(SHAPE(1776), {Value(((std::sin(({ double t271740 = (num(T5_109006) * 0.8); (t271740 + (num(n3_109013) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t271739}; })}; call(G.hen_5633, undefined, t271738, uint32_t(4)); });
return undefined;
}
}
if (({ double t271741 = std::fabs((num(X_109020) - 0.7)); (t271741 < ((num(get(c2_109003, NM(182), SITE(179825))) / 2.0) + 1.0)); })) {
(void)({ const Value t271742[] = {p_109002, X_109020, Value(land2_109017), ({ Obj* t271743 = object(4); copyInto(t271743, o_109014); t271743->put(NM(136), Value((num(X_109020) / 0.055))); t271743->put(NM(608), Value(Jmax(0.0, (0.5 - (run9_109019 * 0.6))))); t271743->put(NM(847), Value(((run9_109019 * num(G.TAU82_5620)) * 6.0))); Value{t271743}; })}; call(G.hen_5633, undefined, t271742, uint32_t(4)); });
}
return undefined;
}
// wheel6 171144
Value f20579(Value a2_109249, Value two8_109250, Value p_109243, Value roll4_109246) { Globals& G = *now_; 
(void)({ const Value t272337 = p_109243; ({ const Value t272338[] = {a2_109249, get(G.TRUCK2_5669, NM(152), SITE(180159)), get(G.TRUCK2_5669, NM(152), SITE(180160)), TX(17196)}; invoke(t272337, NM(137), SITE(180161), t272338, uint32_t(4)); }); });
(void)({ const Value t272339 = p_109243; ({ const Value t272340[] = {a2_109249, get(G.TRUCK2_5669, NM(152), SITE(180162)), Value(0.26), TX(17197)}; invoke(t272339, NM(137), SITE(180163), t272340, uint32_t(4)); }); });
(void)({ const Value t272341 = p_109243; ({ const Value t272342[] = {a2_109249, get(G.TRUCK2_5669, NM(152), SITE(180164)), Value((truthy(two8_109250) ? 0.17 : 0.21)), (truthy(two8_109250) ? TX(5568) : TX(4518))}; invoke(t272341, NM(137), SITE(180165), t272342, uint32_t(4)); }); });
(void)({ const Value t272343 = p_109243; ({ const Value t272344[] = {a2_109249, get(G.TRUCK2_5669, NM(152), SITE(180166)), Value(0.06), TX(1687)}; invoke(t272343, NM(137), SITE(180167), t272344, uint32_t(4)); }); });
{ double i_109251 = 0.0;
for (; (i_109251 < 6.0); (i_109251 = (i_109251 + 1.0))) {
{
double e_109252 = (({ double t272346 = (i_109251 / 6.0); (t272346 * num(G.TAU82_5620)); }) - num(roll4_109246));
(void)({ const Value t272347 = p_109243; ({ const Value t272348[] = {add(a2_109249, Value((std::cos(e_109252) * 0.215))), add(get(G.TRUCK2_5669, NM(152), SITE(180168)), Value((std::sin(e_109252) * 0.215))), Value(0.018), TX(17082), Value(0.0)}; invoke(t272347, NM(137), SITE(180169), t272348, uint32_t(5)); }); });
}
} }
return undefined;
}
// sign 171273
Value w20585(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109292 = c[0]; Value n3_109293 = c[1]; 
return ({ const Value t272479[] = {get(c2_109292, NM(147), SITE(180233)), Value(({ double t272480 = G.GLOW2_5663; (t272480 + (num(n3_109293) * 0.16)); })), Value((({ double t272481 = G.GLOW2_5663; (t272481 + (num(n3_109293) * 0.16)); }) + 0.22))}; call(G.st_5625, undefined, t272479, uint32_t(3)); });
}
// bake 171712
Value w20643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109461 = c[0]; 
return ({ const Value t273045 = get(self, NM(4088), SITE(180784)); const Value t273046 = k_109461; Value t273044 = element(t273045, t273046); if (!truthy(t273044)) { t273044 = (equal(k_109461, TX(1133)) ? ({ const Value t273047 = self; invoke(t273047, NM(356), SITE(180785), nullptr, uint32_t(0)); }) : (equal(k_109461, TX(703)) ? ({ const Value t273048 = self; invoke(t273048, NM(986), SITE(180786), nullptr, uint32_t(0)); }) : ({ const Value t273049 = self; ({ const Value t273050[] = {k_109461}; invoke(t273049, NM(956), SITE(180787), t273050, uint32_t(1)); }); }))); put(t273045, t273046, t273044); } t273044; });
}
// count 172416
Value w20735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// at15 172911
Value f20798(Value c2_110142, Value f3_110143, double g_110134, double w_110132, double h4_110133) { Globals& G = *now_; 
return ({ const Value t274811 = ({ const Value t274808[] = {({ const Value t274809 = c2_110142; ({ const Value t274810[] = {TX(19)}; invoke(t274809, NM(41), SITE(182141), t274810, uint32_t(1)); }); }), Value(g_110134)}; construct(G.Pen7_5726, t274808, uint32_t(2)); }); ({ const Value t274812[] = {Value((w_110132 / 2.0)), Value((h4_110133 - (G.DOWN3_5735 * g_110134))), f3_110143}; invoke(t274811, NM(53), SITE(182142), t274812, uint32_t(3)); }); });
}
// function 172971
Value w20808(const Call& c) { (void)c;     Value q2_110215 = c[0]; 
return Value((less(element(q2_110215, 0.0), Value(0.0), 1) && less(element(q2_110215, 0.0), Value(2.2), 0)));
}
// splash 173169
Value w20832(const Call& c) { (void)c;     Value p_110329 = c[0]; Value t_110330 = c[1]; Value w_110331 = c[2]; Value n3_110332 = c[3]; Value t275157 = c[4]; if (t275157.undef()) t275157 = Value(5.0); Value seed2_110333 = t275157; 
{ double i_110334 = 0.0;
for (; less(Value(i_110334), n3_110332, 0); (i_110334 = (i_110334 + 1.0))) {
{
const Value t275159 = listOf(f61(t_110330, Value(2.1), Value(i_110334), seed2_110333)); Value u_110335 = element(t275159, 0.0); Value r_110336 = element(t275159, 1.0);
(void)({ const Value t275160 = p_110329; ({ const Value t275161[] = {Value((num(({ const Value t275162[] = {Value(1.0)}; call(r_110336, undefined, t275162, uint32_t(1)); })) * num(w_110331))), Value(((-0.02) - (0.24 * num(({ const Value t275163[] = {Value(2.0)}; call(r_110336, undefined, t275163, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_110335)))), Value((0.004 + (0.012 * num(u_110335)))), Value(0.0), glue({TX(17459), Value((0.42 * (1.0 - num(u_110335)))), TX(21)}), Value(0.006)}; invoke(t275160, NM(231), SITE(182370), t275161, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 173201
Value w20842(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_110387 = c.fn->held_()[0];  Value p2_110389 = c[0]; 
(void)({ const Value t275218 = p2_110389; ({ const Value t275219[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17465), G.INK21_5750, Value(0.03)}; invoke(t275218, NM(152), SITE(182382), t275219, uint32_t(7)); }); });
(void)({ const Value t275220 = p2_110389; ({ const Value t275221[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t275222 = p2_110389; ({ const Value t275223[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5494)}), listed({Value(0.3), TX(17466)}), listed({Value(1.0), TX(17467)})}; invoke(t275222, NM(251), SITE(182383), t275223, uint32_t(7)); }); }), G.INK21_5750, Value(0.03)}; invoke(t275220, NM(152), SITE(182384), t275221, uint32_t(7)); }); });
(void)({ const Value t275224 = p2_110389; ({ const Value t275225[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17057)}; invoke(t275224, NM(152), SITE(182385), t275225, uint32_t(5)); }); });
(void)({ const Value t275226 = p2_110389; ({ const Value t275227[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17468), G.INK21_5750, Value(0.02)}; invoke(t275226, NM(152), SITE(182386), t275227, uint32_t(7)); }); });
for (Walk t275228(listed({listed({Value(1.3), TX(17469)}), listed({Value(1.12), TX(17470)})})); t275228.next();) { const Value t275229 = listOf(t275228.now()); Value y2_110390 = element(t275229, 0.0); Value s2_110391 = element(t275229, 1.0);
{
(void)({ const Value t275230 = p2_110389; ({ const Value t275231[] = {Value((-0.22)), y2_110390, Value(0.44), Value(0.13), TX(17471), Value(0.0)}; invoke(t275230, NM(152), SITE(182387), t275231, uint32_t(6)); }); });
(void)({ const Value t275232 = p2_110389; ({ const Value t275233[] = {s2_110391, Value(0.18), add(y2_110390, Value(0.025)), Value(0.1), TX(17472), TX(9), Value(600.0)}; invoke(t275232, NM(147), SITE(182388), t275233, uint32_t(7)); }); });
}
}
for (Walk t275234(listed({listed({Value((-0.16)), TX(17473)}), listed({Value(0.02), TX(4521)}), listed({Value(0.2), TX(17057)})})); t275234.next();) { const Value t275235 = listOf(t275234.now()); Value b_110392 = element(t275235, 0.0); Value c2_110393 = element(t275235, 1.0);
{
(void)({ const Value t275236 = p2_110389; ({ const Value t275237[] = {Value((num(b_110392) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_110393, G.INK21_5750, Value(0.02)}; invoke(t275236, NM(152), SITE(182389), t275237, uint32_t(7)); }); });
(void)({ const Value t275238 = p2_110389; ({ const Value t275239[] = {listed({listed({b_110392, Value(0.68)}), listed({add(b_110392, Value(0.03)), Value(0.44)}), listed({add(b_110392, Value(0.12)), Value(0.4)})}), TX(5225), Value(0.022)}; invoke(t275238, NM(270), SITE(182390), t275239, uint32_t(3)); }); });
}
}
(void)({ const Value t275240 = p2_110389; ({ const Value t275241[] = {Value(0.0), Value(1.84), Value(0.16), TX(17474), G.INK21_5750}; invoke(t275240, NM(137), SITE(182391), t275241, uint32_t(5)); }); });
(void)({ const Value t275242 = p2_110389; ({ const Value t275243[] = {Value(toStr(n3_110387)), Value(0.0), Value(1.76), Value(0.2), TX(17057)}; invoke(t275242, NM(147), SITE(182392), t275243, uint32_t(5)); }); });
return undefined;
}
// function 173471
Value w20872(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_110518 = truthy(c.fn->held_()[0]); const Value on13_110519 = c.fn->held_()[1];  Value p4_110524 = c[0]; 
(void)({ const Value t275640 = p4_110524; ({ const Value t275641[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t275642 = p4_110524; ({ const Value t275643[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17550)}), listed({Value(1.0), TX(17551)})}; invoke(t275642, NM(251), SITE(182548), t275643, uint32_t(6)); }); }), G.INK21_5750, Value(0.03)}; invoke(t275640, NM(152), SITE(182549), t275641, uint32_t(7)); }); });
(void)({ const Value t275644 = p4_110524; ({ const Value t275645[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_110518 ? TX(17552) : TX(17553)), G.INK21_5750, Value(0.03)}; invoke(t275644, NM(152), SITE(182550), t275645, uint32_t(7)); }); });
if (!dead2_110518) {
{
(void)({ const Value t275646 = p4_110524; ({ const Value t275647[] = {TX(17554), Value(0.28), Value(0.3), Value(0.11), TX(17555), TX(11), Value(600.0)}; invoke(t275646, NM(147), SITE(182551), t275647, uint32_t(7)); }); });
(void)({ const Value t275648 = p4_110524; ({ const Value t275649[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17556), Value(0.0)}; invoke(t275648, NM(152), SITE(182552), t275649, uint32_t(6)); }); });
}
} else {
if (less(on13_110519, Value(0.0), 1)) {
(void)({ const Value t275650 = p4_110524; ({ const Value t275651[] = {Value((0.28 - (0.18 * num(on13_110519)))), Value(0.33), Value((0.36 * num(on13_110519))), Value(0.008), TX(17557), Value(0.0)}; invoke(t275650, NM(152), SITE(182553), t275651, uint32_t(6)); }); });
}
}
(void)({ const Value t275652 = p4_110524; ({ const Value t275653[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5449), Value(0.02)}; invoke(t275652, NM(198), SITE(182554), t275653, uint32_t(3)); }); });
return undefined;
}
// function 173551
Value w20885(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173725
Value w20919(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110632 = c[0]; 
(void)({ const Value t275873 = p2_110632; ({ const Value t275874[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17558), G.INK21_5750, Value(0.003)}; invoke(t275873, NM(231), SITE(182646), t275874, uint32_t(7)); }); });
(void)({ const Value t275875 = p2_110632; ({ const Value t275876[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17576), Value(0.0)}; invoke(t275875, NM(231), SITE(182647), t275876, uint32_t(6)); }); });
for (Walk t275877(listed({listed({Value((-0.03)), Value(0.01), TX(4323)}), listed({Value(0.02), Value((-0.012)), TX(17577)}), listed({Value(0.035), Value(0.02), TX(17578)})})); t275877.next();) { const Value t275878 = listOf(t275877.now()); Value a2_110633 = element(t275878, 0.0); Value b_110634 = element(t275878, 1.0); Value c2_110635 = element(t275878, 2.0);
(void)({ const Value t275879 = p2_110632; ({ const Value t275880[] = {a2_110633, b_110634, Value(0.017), c2_110635, G.INK21_5750, Value(0.002)}; invoke(t275879, NM(137), SITE(182648), t275880, uint32_t(6)); }); });
}
return undefined;
}
// live 173893
Value w20944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110697 = c.fn->held_()[0];  Value p_110698 = c[0]; Value t_110699 = c[1]; 
(void)({ const Value t276069[] = {p_110698, get(q2_110697, NM(872), SITE(182741)), Value(7.0)}; call(G.auto_5764, undefined, t276069, uint32_t(3)); });
Value u_110700 = ({ const Value t276070[] = {Value((num(t_110699) / 3.0))}; call(G.clamp52_5751, undefined, t276070, uint32_t(1)); }); Value x_110701 = ({ const Value t276071[] = {Value((-1.1)), Value(2.1), u_110700}; call(G.mix38_5752, undefined, t276071, uint32_t(3)); }); double tilt2_110702 = (less(t_110699, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t276072[] = {t_110699, Value(3.0), Value(3.25)}; call(G.st3_5707, undefined, t276072, uint32_t(3)); })))));
(void)({ const Value t276073[] = {p_110698, Value((num(x_110701) - 0.72)), TX(17595), ({ Obj* t276074 = object(3); t276074->put(NM(147), t_110699); t276074->put(NM(139), Value(1.0)); copyInto(t276074, (less(t_110699, Value(3.0), 0) ? made(SHAPE(2810), {Value((num(x_110701) * 4.8)), Value(1.0), made(SHAPE(644), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_110699, Value(5.8), 0) ? made(SHAPE(925), {made(SHAPE(1427), {listed({Value((0.46 + ({ double t276076 = (0.05 * num(({ const Value t276075[] = {Value((num(t_110699) * 9.0))}; call(G.sin9_5755, undefined, t276075, uint32_t(1)); }))); (t276076 * (less(t_110699, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t276078 = (0.1 * num(({ const Value t276077[] = {Value((num(t_110699) * 6.0))}; call(G.sin9_5755, undefined, t276077, uint32_t(1)); }))); (t276078 * (less(t_110699, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(925), {made(SHAPE(1416), {listed({({ const Value t276079[] = {Value(0.4), Value(0.46), ({ const Value t276080[] = {t_110699, Value(5.8), Value(6.3)}; call(G.st3_5707, undefined, t276080, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276079, uint32_t(3)); }), ({ const Value t276081[] = {Value((-0.4)), Value(0.0), ({ const Value t276082[] = {t_110699, Value(5.8), Value(6.3)}; call(G.st3_5707, undefined, t276082, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276081, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t276074}; })}; call(G.man2_5760, undefined, t276073, uint32_t(4)); });
(void)({ const Value t276083 = p_110698; ({ const Value t276084[] = {x_110701, Value(0.02), Value(function(w20945, "", 1, {}, 2)), Value(tilt2_110702)}; invoke(t276083, NM(447), SITE(182742), t276084, uint32_t(4)); }); });
return undefined;
}
// function 176198
Value w21303(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111731 = c[0]; 
(void)({ const Value t278923 = p2_111731; ({ const Value t278924[] = {Value((-0.1)), Value(0.02), Value(G.w9_5855), Value(0.16), ({ const Value t278925 = p2_111731; ({ const Value t278926[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4766)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4764)})}; invoke(t278925, NM(251), SITE(184041), t278926, uint32_t(7)); }); })}; invoke(t278923, NM(152), SITE(184042), t278924, uint32_t(5)); }); });
{ double i_111732 = 0.0;
for (; (i_111732 < 30.0); (i_111732 = (i_111732 + 1.0))) {
(void)({ const Value t278928 = p2_111731; ({ const Value t278929[] = {Value((num(({ const Value t278930[] = {Value(i_111732), Value(3.0)}; call(G.hash_228, undefined, t278930, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t278931[] = {Value(i_111732), Value(4.0)}; call(G.hash_228, undefined, t278931, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t278932[] = {Value(i_111732), Value(5.0)}; call(G.hash_228, undefined, t278932, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t278933[] = {Value(i_111732), Value(6.0)}; call(G.hash_228, undefined, t278933, uint32_t(2)); }))))), (truthy(Jmod(i_111732, 3.0)) ? TX(17758) : TX(17759)), Value(0.0)}; invoke(t278928, NM(231), SITE(184043), t278929, uint32_t(6)); }); });
} }
return undefined;
}
// hughnear 176346
Value w21334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111831 = c[0]; 
return ({ const Value t279194[] = {Value(1.8), Value(0.0), Value(function(w21335, "", 4, {}, 2)), made(SHAPE(2895), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4445), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w21336, "live", 3, {}, 2)), Value(function(w21340, "over", 1, {}, 2))})}; call(G.FLAT3_5848, undefined, t279194, uint32_t(4)); });
}
// function 176937
Value w21466(const Call& c) { Globals& G = *now_; (void)c;     Value p_112233 = c[0]; Value w_112234 = c[1]; Value h4_112235 = c[2]; Value q3_112236 = c[3]; 
if (truthy(({ const Value t280123 = q3_112236; ({ const Value t280124[] = {TX(15498), TX(18256)}; invoke(t280123, NM(4104), SITE(184608), t280124, uint32_t(2)); }); }))) {
{
(void)({ const Value t280125 = p_112233; ({ const Value t280126[] = {Value((-0.1)), Value((-0.1)), add(w_112234, Value(0.2)), add(h4_112235, Value(0.2)), TX(18257), Value(0.0)}; invoke(t280125, NM(152), SITE(184609), t280126, uint32_t(6)); }); });
{ double y_112237 = ((num(h4_112235) * 0.45) - 0.1);
for (; (y_112237 > (-0.1)); (void)(y_112237 = (y_112237 - 0.1))) {
(void)({ const Value t280128 = p_112233; ({ const Value t280129[] = {listed({listed({Value((-0.1)), Value(y_112237)}), listed({add(w_112234, Value(0.1)), Value(y_112237)})}), TX(18258), Value(0.005)}; invoke(t280128, NM(198), SITE(184610), t280129, uint32_t(3)); }); });
} }
{ double x_112238 = 0.0;
for (; less(Value(x_112238), w_112234, 0); (void)(x_112238 = (x_112238 + 0.2))) {
(void)({ const Value t280131 = p_112233; ({ const Value t280132[] = {listed({listed({Value(x_112238), Value((-0.1))}), listed({Value(x_112238), Value((num(h4_112235) * 0.45))})}), TX(18259), Value(0.005)}; invoke(t280131, NM(198), SITE(184611), t280132, uint32_t(3)); }); });
} }
(void)({ const Value t280133 = p_112233; ({ const Value t280134[] = {Value((-0.1)), Value((num(h4_112235) * 0.45)), add(w_112234, Value(0.2)), Value(0.035), TX(17911), Value(0.0)}; invoke(t280133, NM(152), SITE(184612), t280134, uint32_t(6)); }); });
}
} else {
(void)({ const Value t280135[] = {p_112233, Value((-0.1)), add(w_112234, Value(0.2)), add(h4_112235, Value(0.2)), TX(18260), Value(0.16)}; call(G.planks3_5781, undefined, t280135, uint32_t(6)); });
}
(void)({ const Value t280136 = p_112233; ({ const Value t280137[] = {listed({listed({Value(0.9), add(h4_112235, Value(0.1))}), listed({Value(1.6), add(h4_112235, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18261), Value(0.0)}; invoke(t280136, NM(236), SITE(184613), t280137, uint32_t(3)); }); });
return undefined;
}
// heard 177213
Value w21500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112346 = c[0]; 
Value h4_112347 = get(self, NM(197), SITE(184984));
(void)({ Value t280511; t280511 = ({ const Value t280512 = get(get(self, NM(3602), SITE(184985)), NM(2220), SITE(184986)); if (t280512.none()) goto L280510; ({ const Value t280513[] = {q2_112346}; invoke(t280512, NM(499), SITE(184987), t280513, uint32_t(1)); }); }); L280510: t280511; });
return glue({TX(18278), ({ const Value t280514[] = {get(q2_112346, NM(2074), SITE(184988))}; call(h4_112347, undefined, t280514, uint32_t(1)); }), TX(18279), ({ const Value t280517 = ({ const Value t280515 = get(q2_112346, NM(261), SITE(184989)); ({ const Value t280516[] = {Value(function(w21501, "", 1, {h4_112347}, 2))}; invoke(t280515, NM(16), SITE(184990), t280516, uint32_t(1)); }); }); ({ const Value t280518[] = {TX(2)}; invoke(t280517, NM(17), SITE(184991), t280518, uint32_t(1)); }); }), TX(2740)});
}
// count 177307
Value w21514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112369 = c[0]; 
Value l_112370 = ({ const Value t280664 = get(self, NM(3602), SITE(185162)); ({ const Value t280665[] = {get(self, NM(49), SITE(185163)), k_112369}; invoke(t280664, NM(1351), SITE(185164), t280665, uint32_t(2)); }); });
(void)({ const bool t280666 = true; set(self, NM(2396), Value(t280666), SITE(185165)); t280666; });
(void)({ const bool t280667 = true; set(get(self, NM(7), SITE(185166)), NM(979), Value(t280667), SITE(185167)); t280667; });
(void)({ const Value t280668 = get(self, NM(261), SITE(185168)); ({ Arr* t280669 = array(1); spread(t280669, l_112370); const Value t280669r = invoke(t280668, NM(2), SITE(185169), t280669->a, uint32_t(t280669->n)); keep(t280669); t280669r; }); });
(void)({ const Value t280670 = l_112370; set(self, NM(1639), t280670, SITE(185170)); t280670; });
(void)({ const Value t280671 = get(self, NM(194), SITE(185171)); set(self, NM(53), t280671, SITE(185172)); t280671; });
for (Walk t280672(({ const Value t280673 = self; ({ const Value t280674[] = {made(SHAPE(2925), {Value(array())}), get(self, NM(194), SITE(185173)), l_112370, get(self, NM(194), SITE(185174))}; invoke(t280673, NM(936), SITE(185175), t280674, uint32_t(4)); }); })); t280672.next();) { Value q2_112371 = t280672.now();
(void)({ const Value t280675 = get(get(self, NM(1419), SITE(185176)), NM(1065), SITE(185177)); ({ const Value t280676[] = {q2_112371}; invoke(t280675, NM(247), SITE(185178), t280676, uint32_t(1)); }); });
}
(void)({ const Value t280677 = get(self, NM(3602), SITE(185179)); ({ const Value t280678[] = {get(self, NM(49), SITE(185180)), k_112369}; invoke(t280677, NM(885), SITE(185181), t280678, uint32_t(2)); }); });
return undefined;
}
// function 177812
Value w21589(const Call& c) { (void)c;     Value c2_112495 = c[0]; 
return Value(!looseEqual(get(c2_112495, NM(135), SITE(185969)), null));
}
// folded 177855
Value w21612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112538 = c[0]; Value title_112539 = c[1]; Value right_112540 = c[2]; Value note2_112541 = c[3]; Value inside13_112542 = c[4]; Value bare6_112543 = c[5]; 
Value on13_112544 = element(get(self, NM(1890), SITE(186085)), id_112538);
return glue({(truthy(bare6_112543) ? TX(2) : TX(18384)), TX(18385), id_112538, TX(18386), Value(!!truthy(on13_112544)), TX(18272), ({ const Value t281491[] = {title_112539}; call(G.h3_5881, undefined, t281491, uint32_t(1)); }), TX(17241), ({ const Value t281492[] = {right_112540}; call(G.h3_5881, undefined, t281492, uint32_t(1)); }), TX(18387), (truthy(on13_112544) ? TX(4837) : TX(4836)), TX(18388), (truthy(note2_112541) ? glue({TX(18292), ({ const Value t281493[] = {note2_112541}; call(G.h3_5881, undefined, t281493, uint32_t(1)); }), TX(18279)}) : TX(2)), TX(4882), (truthy(on13_112544) ? glue({TX(18389), call(inside13_112542, undefined, nullptr, uint32_t(0)), TX(2740)}) : TX(2)), (truthy(bare6_112543) ? TX(2) : TX(2740))});
}
// function 177894
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     const Value t281687 = listOf(c[0]); Value to_112588 = element(t281687, 0.0); Value a2_112589 = element(t281687, 1.0); Value b_112590 = element(t281687, 2.0); 
return glue({TX(18423), to_112588, TX(18424), ({ const Value t281688[] = {b_112590}; call(G.h3_5881, undefined, t281688, uint32_t(1)); }), TX(16392), ({ const Value t281689[] = {a2_112589}; call(G.h3_5881, undefined, t281689, uint32_t(1)); }), TX(4882)});
}
// function 178019
Value w21696(const Call& c) { (void)c;   const Value g_112734 = c.fn->held_()[0];   
return glue({TX(18546), ({ const Value t282088 = ({ const Value t282086 = get(g_112734, NM(74), SITE(186687)); ({ const Value t282087[] = {Value(function(w21697, "", 1, {}, 2))}; invoke(t282086, NM(16), SITE(186688), t282087, uint32_t(1)); }); }); ({ const Value t282089[] = {TX(2)}; invoke(t282088, NM(17), SITE(186689), t282089, uint32_t(1)); }); }), TX(2740)});
}
// function 178066
Value w21721(const Call& c) { (void)c;   const Value main_112772 = c.fn->held_()[0];  Value c2_112782 = c[0]; 
return Value((!equal(c2_112782, main_112772) && !equal(({ Value t282331; t282331 = ({ const Value t282332 = get(c2_112782, NM(949), SITE(186923)); if (t282332.none()) goto L282330; element(t282332, 0.0); }); L282330: t282331; }), TX(16276))));
}
// function 178129
Value w21735(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_112805 = c.fn->held_()[0]; const Value l_112807 = c.fn->held_()[1]; const Value q2_112803 = c.fn->held_()[2]; const Value room8_112806 = c.fn->held_()[3]; const Value again3_112804 = c.fn->held_()[4];  Value ok2_112810 = c[0]; 
Box* on13_112812 = box();
if (((!truthy(ok2_112810) || !equal(me_112805, get(self, NM(380), SITE(186965)))) || !truthy(({ const Value t282395 = l_112807; ({ const Value t282396[] = {Value(function(w21736, "", 1, {q2_112803, self}, 2))}; invoke(t282395, NM(319), SITE(186966), t282396, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_112811 = box(Value(0.0));
(void)({ const Value t282397 = get(q2_112803, NM(49), SITE(186967)); set(self, NM(1960), t282397, SITE(186968)); t282397; });
on13_112812->v = Value(function(w21737, "on13", 0, {me_112805, Value(reinterpret_cast<uint64_t>(k_112811), 0), l_112807, q2_112803, room8_112806, Value(reinterpret_cast<uint64_t>(on13_112812), 0), self}, 2));
(void)({ const Value t282399 = ({ const Value t282398[] = {on13_112812->v, Value((truthy(again3_112804) ? 0.0 : 900.0))}; call(global(NM(1060), SITE(186969)), undefined, t282398, uint32_t(2)); }); set(self, NM(514), t282399, SITE(186970)); t282399; });
return undefined;
}
// function 178873
Value w21799(const Call& c) { Globals& G = *now_; (void)c;     Value e_112904 = c[0]; 
Value x_112905 = get(get(get(e_112904, NM(3624), SITE(187401)), NM(2418), SITE(187402)), NM(7), SITE(187403));
if (equal(x_112905, TX(4786))) {
(void)f6368(TX(213), undefined);
}
if (equal(x_112905, TX(14063))) {
{
(void)f6324();
(void)f6344();
}
}
if (equal(x_112905, TX(4778))) {
(void)f6344();
}
if (equal(x_112905, TX(4843))) {
(void)f6368(TX(4843), undefined);
}
if (equal(x_112905, TX(18668))) {
(void)f6368(TX(4843), Value(true));
}
if (equal(x_112905, TX(2461))) {
(void)({ const bool t282870 = true; set(({ const Value t282869[] = {TX(4803)}; call(G.__5894, undefined, t282869, uint32_t(1)); }), NM(979), Value(t282870), SITE(187404)); t282870; });
}
return undefined;
}
// lampUp 179349
Value w21857(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t283246 = 0.0; set(G.lamps2_6041, NM(444), Value(t283246), SITE(187781)); t283246; });
return undefined;
}
// hello 181567
Value w22204(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6115;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w69, "puff.js:18 function"},
{(const void*)f70, "sightnames.js:81 icon"},
{(const void*)f80, "shadows.js:34 lies"},
{(const void*)w81, "shadows.js:37 function"},
{(const void*)f94, "leafwork.js:18 keep4"},
{(const void*)w381, "road.js:26 function"},
{(const void*)f393, "road.js:37 beach4"},
{(const void*)w459, "road.js:215 sky"},
{(const void*)f479, "roadfine.js:48 inside4"},
{(const void*)f546, "lampmap.js:16 at15"},
{(const void*)f551, "figure.js:156 put7"},
{(const void*)f552, "figure.js:156 caps"},
{(const void*)w642, "figure.js:212 ticket"},
{(const void*)w721, "fauna.js:278 function"},
{(const void*)f841, "roadstop.js:16 far7"}, {(const void*)w841, "roadstop.js:16 far7"},
{(const void*)w859, "roadstop.js:37 lines"},
{(const void*)f930, "restplace.js:82 table2"},
{(const void*)g947, "stationlocal.js:54 function"}, {(const void*)w947, "stationlocal.js:54 function"},
{(const void*)w1049, "stationlocal.js:123 function"},
{(const void*)w1105, "stationlocal.js:149 function"},
{(const void*)g1155, "stationwild.js:19 function"}, {(const void*)w1155, "stationwild.js:19 function"},
{(const void*)w1163, "stationwild.js:20 when"},
{(const void*)f1286, "stationrest.js:14 back5"}, {(const void*)w1286, "stationrest.js:14 back5"},
{(const void*)w1353, "stationrest.js:71 function"},
{(const void*)w1400, "stationmoonrest.js:38 function"},
{(const void*)w1425, "stationplays.js:39 function"},
{(const void*)g1447, "stationmoon.js:17 function"}, {(const void*)w1447, "stationmoon.js:17 function"},
{(const void*)w1459, "stationmoon.js:20 function"},
{(const void*)w1482, "stationmoon.js:30 function"},
{(const void*)f1697, "carart.js:1362 rim4"},
{(const void*)f1726, "carart.js:1431 ring7"},
{(const void*)f1798, "weather.js:213 forget"},
{(const void*)w1996, "light.js:56 function"},
{(const void*)f2125, "roadview.js:450 dim15"},
{(const void*)f2163, "roadview.js:516 on13"},
{(const void*)w2176, "roadview.js:533 function"},
{(const void*)w2287, "roadview.js:763 tone"},
{(const void*)w2298, "roadview.js:789 function"},
{(const void*)w2428, "roadview.js:780 function"},
{(const void*)f2580, "nevadaland.js:67 groves"},
{(const void*)w2588, "nevadaland.js:71 function"},
{(const void*)f2591, "nevadaland.js:90 dim15"},
{(const void*)f2762, "africaview.js:143 grav"},
{(const void*)w2784, "stalls.js:51 function"},
{(const void*)f2970, "africaplaces.js:97 grid2"},
{(const void*)w3194, "mooncity.js:97 function"},
{(const void*)f3298, "mooncity.js:199 P15"},
{(const void*)f3315, "mooncity.js:229 pond"},
{(const void*)f3347, "moonsky.js:24 r"}, {(const void*)w3347, "moonsky.js:24 r"},
{(const void*)f3453, "dreamview.js:89 Hs"},
{(const void*)f3479, "dreamview.js:190 rubble"},
{(const void*)f3499, "japankit.js:158 wob"},
{(const void*)w3505, "japankit.js:170 function"},
{(const void*)f3513, "japankit.js:174 hides"},
{(const void*)f3662, "japantowns.js:31 posthouse"},
{(const void*)f3739, "japanlittles.js:22 robed2"},
{(const void*)w3992, "steam.js:9 function"},
{(const void*)f4037, "borewall.js:8 age2"},
{(const void*)f4093, "sites.js:312 patch6"},
{(const void*)w4109, "sites.js:319 function"},
{(const void*)w4131, "sites.js:350 function"},
{(const void*)w4145, "mend.js:18 function"},
{(const void*)w4269, "form3.js:150 round14"},
{(const void*)f4415, "loose.js:31 blaze"},
{(const void*)f4534, "lines.js:20 lines2"},
{(const void*)f4538, "tokyo.js:14 arches2"},
{(const void*)w4615, "skin.js:15 function"},
{(const void*)f4619, "skin.js:18 px3"},
{(const void*)w4630, "skin.js:22 function"},
{(const void*)w4644, "skin.js:35 function"},
{(const void*)w4754, "solid.js:76 function"},
{(const void*)f4909, "traffic.js:678 brush2"},
{(const void*)f5072, "rival.js:12 D10"},
{(const void*)w5182, "builder.js:38 function"},
{(const void*)w5209, "builder.js:69 ok"},
{(const void*)f5292, "career.js:266 R4"},
{(const void*)f5322, "career.js:367 out8"},
{(const void*)w5562, "shoprudy.js:34 function"},
{(const void*)w5614, "shopmarta.js:21 function"},
{(const void*)w5653, "shopunder.js:47 function"},
{(const void*)w5714, "shopollie.js:131 function"},
{(const void*)w5763, "shopdrive.js:42 function"},
{(const void*)w5788, "shophome.js:48 function"},
{(const void*)w5836, "shophome.js:70 function"},
{(const void*)w5876, "shopshed.js:128 view"},
{(const void*)f5899, "shopshed.js:151 ribbonAt"},
{(const void*)w5906, "shopshed.js:166 function"},
{(const void*)w6026, "shopshed.js:296 function"},
{(const void*)w6121, "shopacts.js:91 function"},
{(const void*)w6128, "shopacts.js:105 function"},
{(const void*)f6148, "shopacts.js:156 swapBelow"},
{(const void*)w6205, "shopdeal.js:88 at"},
{(const void*)f6357, "main.js:334 setRule"}, {(const void*)w6357, "main.js:334 setRule"},
{(const void*)w6370, "main.js:467 function"},
{(const void*)w6381, "main.js:521 function"},
{(const void*)f6388, "main.js:621 ring6"},
{(const void*)w6410, "shim.js:2 getContext"},
{(const void*)w6507, "draw.js:186 function"},
{(const void*)w6565, "dials2.js:3 classics"},
{(const void*)f6618, "dials2.js:129 paper2"},
{(const void*)w6624, "dials2.js:150 max"},
{(const void*)w6665, "dials2.js:257 max"},
{(const void*)w6771, "dials.js:44 sign"},
{(const void*)w6784, "dials.js:77 disc"},
{(const void*)w6905, "dials.js:307 max"},
{(const void*)w6951, "dials.js:390 q2"},
{(const void*)w7010, "dials.js:452 live"},
{(const void*)f7055, "dials.js:575 wide4"},
{(const void*)w7167, "clocks.js:267 tint"},
{(const void*)w7171, "clocks.js:268 function"},
{(const void*)w7201, "report.js:10 clear"},
{(const void*)w7270, "noise.js:3 hash"},
{(const void*)w7412, "mould.js:7 colourOf"},
{(const void*)w7448, "form.js:44 resetTransform"},
{(const void*)w7562, "germanchurches.js:54 function"},
{(const void*)w7604, "germanydom.js:58 function"},
{(const void*)w7618, "germanydom.js:93 oldmarket"},
{(const void*)w7721, "germanystation.js:84 shop"},
{(const void*)f7789, "alpsview.js:85 foot8"}, {(const void*)w7789, "alpsview.js:85 foot8"},
{(const void*)w7801, "alpsview.js:109 cap"},
{(const void*)w7819, "alpsview.js:143 langlauf"},
{(const void*)w7897, "germanysights.js:99 solarfield"},
{(const void*)w7947, "germanyland.js:15 port"},
{(const void*)w8008, "germanyland.js:145 function"},
{(const void*)w8153, "road.js:251 boardsOf"},
{(const void*)w8170, "edgelight.js:3 hole"},
{(const void*)w8189, "roadcars.js:23 function"},
{(const void*)w8252, "roadfast.js:11 rnd"},
{(const void*)w8279, "roadfast.js:63 function"},
{(const void*)w8288, "roadfast.js:77 function"},
{(const void*)w8349, "roadsolid.js:41 where"},
{(const void*)w8440, "roadhand.js:149 S_"},
{(const void*)w8496, "traffic.js:93 function"},
{(const void*)w8510, "traffic.js:148 function"},
{(const void*)w8696, "wildkin.js:92 iguanaReady"},
{(const void*)w8810, "stationroom.js:24 step"},
{(const void*)w8874, "stationkinds.js:151 palm"},
{(const void*)w8892, "roadstop.js:94 doorOf"},
{(const void*)w8941, "roadstop.js:185 pieces"},
{(const void*)g9077, "stationplays.js:111 function"}, {(const void*)w9077, "stationplays.js:111 function"},
{(const void*)g9164, "stationlife.js:99 slide"}, {(const void*)w9164, "stationlife.js:99 slide"},
{(const void*)w9243, "stationlife.js:183 spot"},
{(const void*)w9314, "stationlife.js:262 chair"},
{(const void*)w9336, "stationlife.js:263 crate"},
{(const void*)w9360, "stationlife.js:267 tent"},
{(const void*)w9421, "carlines.js:69 constructor"},
{(const void*)w9443, "paint.js:73 cloudy"},
{(const void*)w9493, "carart.js:1268 bezierCurveTo"},
{(const void*)w9515, "carart.js:1320 function"},
{(const void*)w9534, "carart.js:1335 function"},
{(const void*)w9647, "roadage.js:53 function"},
{(const void*)w9667, "roadage.js:78 function"},
{(const void*)w9678, "roadage.js:90 free4"},
{(const void*)w9790, "cloudpaint.js:175 function"},
{(const void*)w9898, "wild.js:45 fly"},
{(const void*)w9900, "wild.js:52 umbrella"},
{(const void*)w9933, "wild.js:95 function"},
{(const void*)w10034, "shopthings.js:18 field"},
{(const void*)w10093, "shopthings.js:106 pizza"},
{(const void*)w10143, "shopwrecks.js:8 bolts"},
{(const void*)w10144, "shopwrecks.js:8 function"},
{(const void*)w10284, "roadview.js:41 constructor"},
{(const void*)f10310, "roadview.js:116 seen2"},
{(const void*)w10341, "roadview.js:157 function"},
{(const void*)w10344, "roadview.js:157 function"},
{(const void*)w10532, "alpsregions.js:5 snowy2"},
{(const void*)w10537, "alpsregions.js:7 between2"},
{(const void*)w10556, "alpsregions.js:53 function"},
{(const void*)w10718, "nevadaview.js:216 drivein"},
{(const void*)w10735, "nevadaview.js:238 freight"},
{(const void*)w10736, "nevadaview.js:240 function"},
{(const void*)w10755, "nevadaview.js:269 coyote"},
{(const void*)w10779, "nevadaview.js:289 patrol"},
{(const void*)w10885, "nevadaregions.js:6 fall"},
{(const void*)w10895, "nevadaregions.js:31 species"},
{(const void*)w10941, "nevadasights.js:15 block3"},
{(const void*)w11001, "nevadasights.js:81 function"},
{(const void*)w11027, "nevadasights.js:114 stonepier"},
{(const void*)w11075, "nevadasights.js:163 function"},
{(const void*)w11226, "nevadalittles.js:187 javelinas"},
{(const void*)w11241, "nevadacity.js:13 down"},
{(const void*)w11325, "africaplants.js:16 thorn"},
{(const void*)w11361, "africaplants.js:32 function"},
{(const void*)w11472, "africalittles.js:78 bakkie"},
{(const void*)w11479, "africalittles.js:84 barber"},
{(const void*)w11528, "africaview.js:36 nest"},
{(const void*)w11668, "africamarket.js:38 function"},
{(const void*)w11778, "asiaview.js:218 function"},
{(const void*)w11796, "asiaview.js:268 sampans"},
{(const void*)w11817, "asiaview.js:301 function"},
{(const void*)w11927, "asiaplaces.js:179 fumaroles"},
{(const void*)w11946, "asiaplaces.js:199 function"},
{(const void*)w11999, "africaplaces.js:8 shadow2"},
{(const void*)w12038, "africaplaces.js:138 function"},
{(const void*)f12050, "africaplaces.js:150 q2"},
{(const void*)w12067, "africaplaces.js:172 dhowyard"},
{(const void*)w12086, "africaplaces.js:190 function"},
{(const void*)w12112, "africaplaces.js:229 cococlimb"},
{(const void*)w12126, "africa.js:9 dryDay2"},
{(const void*)w12170, "africa.js:125 species"},
{(const void*)w12173, "africa.js:134 snowline"},
{(const void*)w12184, "africa.js:172 species"},
{(const void*)w12196, "asiabazaar.js:14 function"},
{(const void*)w12212, "asiabazaar.js:26 function"},
{(const void*)w12221, "asiabazaar.js:34 function"},
{(const void*)w12282, "asia.js:34 in"},
{(const void*)w12388, "floridaview.js:178 stilthouse"},
{(const void*)w12393, "floridaview.js:185 chickees"},
{(const void*)w12495, "floridaview.js:300 lev_"},
{(const void*)w12511, "floridaplaces.js:9 season2"},
{(const void*)w12541, "floridaplaces.js:145 function"},
{(const void*)w12548, "floridaplaces.js:156 stadiumbowl"},
{(const void*)f12589, "floridaplaces.js:197 edge5"},
{(const void*)w12687, "floridaplaces.js:300 B6"},
{(const void*)f12709, "floridacity.js:42 r"},
{(const void*)w12762, "florida.js:76 function"},
{(const void*)w12885, "moontown.js:11 charHall"},
{(const void*)w12903, "moontown.js:40 function"},
{(const void*)w13018, "mooncity.js:123 look"},
{(const void*)w13232, "dreamview.js:155 dish"},
{(const void*)w13245, "dreamview.js:192 function"},
{(const void*)w13250, "dream.js:8 mare"},
{(const void*)w13321, "japankit.js:96 twigs"},
{(const void*)w13413, "japantowns.js:14 brackets"},
{(const void*)w13445, "japanplaces.js:31 drivingrange"},
{(const void*)w13796, "stamps.js:76 function"},
{(const void*)w13797, "stamps.js:77 function"},
{(const void*)w13810, "gorge.js:32 stood"},
{(const void*)w13846, "roofs.js:25 paint"},
{(const void*)w13962, "sites.js:19 constructor"},
{(const void*)w14098, "sites.js:225 function"},
{(const void*)f14111, "sites.js:234 people9"},
{(const void*)w14257, "moon.js:74 function"},
{(const void*)w14348, "moon.js:150 function"},
{(const void*)w14371, "moon.js:157 function"},
{(const void*)w14496, "form3.js:92 without3"},
{(const void*)w14565, "loose.js:28 travel"},
{(const void*)w14570, "loose.js:43 flow"},
{(const void*)w14572, "loose.js:45 bit"},
{(const void*)w14597, "lines.js:18 place5"},
{(const void*)w14625, "scene.js:29 put"},
{(const void*)w14634, "scene.js:38 drop"},
{(const void*)w14672, "scene.js:102 rowAt"},
{(const void*)w14780, "scene.js:210 function"},
{(const void*)w14786, "scene.js:219 growing"},
{(const void*)w14853, "scene.js:276 function"},
{(const void*)w14854, "scene.js:282 function"},
{(const void*)w14986, "sky.js:73 bolt"},
{(const void*)w15059, "traffic.js:38 pipe2"},
{(const void*)w15083, "traffic.js:105 back"},
{(const void*)w15160, "traffic.js:258 face"},
{(const void*)w15229, "traffic.js:363 back"},
{(const void*)w15306, "traffic.js:500 back"},
{(const void*)w15368, "traffic.js:613 nose"},
{(const void*)w15397, "traffic.js:653 back"},
{(const void*)w15554, "young.js:164 front"},
{(const void*)w15646, "street.js:181 front"},
{(const void*)w15763, "icons.js:664 rear"},
{(const void*)w15928, "hoods.js:43 draw"},
{(const void*)f16040, "out.js:68 q2"},
{(const void*)w16217, "rubber.js:9 lift"},
{(const void*)w16222, "rubber.js:23 left"},
{(const void*)w16282, "rear.js:31 css6"},
{(const void*)w16329, "view.js:54 function"},
{(const void*)w16474, "street.js:41 door"},
{(const void*)w16528, "cars2.js:21 door"},
{(const void*)w16772, "scene.js:578 fold"},
{(const void*)w16805, "scene.js:643 bits"},
{(const void*)w16819, "crash.js:9 ease10"},
{(const void*)f16937, "strip.js:80 side7"},
{(const void*)w17020, "garage.js:47 function"},
{(const void*)w17042, "garage.js:80 labels"},
{(const void*)w17075, "crowd.js:67 function"},
{(const void*)w17112, "crowd.js:227 function"},
{(const void*)w17142, "crowd.js:262 deal"},
{(const void*)w17234, "surroundlife.js:74 function"},
{(const void*)w17276, "surroundlife.js:118 function"},
{(const void*)w17438, "surround.js:78 function"},
{(const void*)w17466, "surround.js:107 function"},
{(const void*)w17471, "surround.js:113 function"},
{(const void*)w17480, "surround.js:122 function"},
{(const void*)w17534, "surround.js:166 function"},
{(const void*)w17593, "surround.js:250 clock"},
{(const void*)w17605, "surround.js:271 cools"},
{(const void*)w17639, "station.js:67 takes"},
{(const void*)w17662, "station.js:126 function"},
{(const void*)w17699, "station.js:169 shape"},
{(const void*)w17736, "radio.js:19 mix15"},
{(const void*)w17790, "announcer.js:62 function"},
{(const void*)w17821, "announcer.js:82 function"},
{(const void*)w17899, "stage.js:75 function"},
{(const void*)f18020, "venue.js:126 q2"},
{(const void*)f18025, "venue.js:128 q_"}, {(const void*)w18025, "venue.js:128 q_"},
{(const void*)w18028, "venue.js:128 function"},
{(const void*)w18103, "roadaid.js:82 step"},
{(const void*)f18223, "tour.js:234 wide_"},
{(const void*)w18258, "hello.js:25 function"},
{(const void*)w18345, "rumble.js:7 constructor"},
{(const void*)w18381, "story.js:46 lines"},
{(const void*)w18630, "story.js:490 function"},
{(const void*)w18697, "career.js:170 cap3"},
{(const void*)w18732, "career.js:238 function"},
{(const void*)w18766, "career.js:300 hornsFor"},
{(const void*)w19181, "career.js:1020 function"},
{(const void*)w19223, "career.js:1048 function"},
{(const void*)w19266, "careerrun.js:42 leave"},
{(const void*)w19541, "shopollie.js:106 function"},
{(const void*)w19547, "shopollie.js:108 function"},
{(const void*)w19575, "shopollie.js:148 slung"},
{(const void*)w19591, "shopollie.js:178 at"},
{(const void*)w19667, "shopdrive.js:1 PLACES"},
{(const void*)w19816, "shophome.js:132 function"},
{(const void*)w19862, "shopshed.js:5 rest"},
{(const void*)w19865, "shopshed.js:5 things"},
{(const void*)w20046, "shoplife.js:23 function"},
{(const void*)w20080, "shoplife.js:34 function"},
{(const void*)w20090, "shoplife.js:36 function"},
{(const void*)w20210, "shopsound.js:36 function"},
{(const void*)w20265, "shop.js:56 back"},
{(const void*)w20333, "shop.js:116 function"},
{(const void*)w20345, "shopview.js:18 hold"},
{(const void*)w20518, "firstplaces.js:29 box"},
{(const void*)w20528, "firstplaces.js:55 function"},
{(const void*)f20579, "firstplaces.js:135 wheel6"},
{(const void*)w20585, "firstplaces.js:155 sign"},
{(const void*)w20643, "firstevening.js:95 bake"},
{(const void*)w20735, "tin.js:46 count"},
{(const void*)f20798, "lastweek.js:51 at15"},
{(const void*)w20808, "lastweek.js:66 function"},
{(const void*)w20832, "weekcard.js:29 splash"},
{(const void*)w20842, "weekcard.js:37 function"},
{(const void*)w20872, "weekcard.js:84 function"},
{(const void*)w20885, "weekcard.js:95 function"},
{(const void*)w20919, "weekcard.js:119 function"},
{(const void*)w20944, "weekcard.js:135 live"},
{(const void*)w21303, "storyart.js:173 function"},
{(const void*)w21334, "storyart.js:188 hughnear"},
{(const void*)w21466, "storyart.js:231 function"},
{(const void*)w21500, "storyview.js:40 heard"},
{(const void*)w21514, "storyview.js:64 count"},
{(const void*)w21589, "careerview.js:140 function"},
{(const void*)w21612, "careerview.js:163 folded"},
{(const void*)w21634, "careerview.js:186 function"},
{(const void*)w21696, "careerview.js:251 function"},
{(const void*)w21721, "careerview.js:269 function"},
{(const void*)w21735, "storyvoice.js:24 function"},
{(const void*)w21799, "main.js:192 function"},
{(const void*)w21857, "main.js:272 lampUp"},
{(const void*)w22204, "main.js:677 hello"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
