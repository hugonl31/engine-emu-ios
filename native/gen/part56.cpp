#include "game.hpp"
// baby 8640
Value w147(const Call& c) { (void)c;   const Value bone2_6522 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value o_6526 = c.fn->held_()[4]; const Value disc_6524 = c.fn->held_()[5];   
(void)({ const Value t1224[] = {listed({listed({Value((num(x_6528) - 0.1)), add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.14)), add(y_6529, Value(0.08))})}), Value(0.13), ({ const Value t1225[] = {({ const Value t1226 = get(o_6526, NM(159), SITE(659)); truthy(t1226) ? t1226 : TX(166); })}; call(tint4_6520, undefined, t1225, uint32_t(1)); })}; call(bone2_6522, undefined, t1224, uint32_t(3)); });
(void)({ const Value t1227[] = {add(x_6528, Value(0.2)), add(y_6529, Value(0.13)), Value(0.075), ({ const Value t1228[] = {({ const Value t1229 = get(o_6526, NM(118), SITE(660)); truthy(t1229) ? t1229 : TX(167); })}; call(tint4_6520, undefined, t1228, uint32_t(1)); })}; call(disc_6524, undefined, t1227, uint32_t(4)); });
return undefined;
}
// path4 10536
Value f279(Value c2_7641, Value P14_7663) { 
(void)({ const Value t3151 = c2_7641; invoke(t3151, NM(148), SITE(1939), nullptr, uint32_t(0)); });
(void)({ const Value t3152 = P14_7663; ({ const Value t3153[] = {Value(function(w280, "", 2, {c2_7641}, 2))}; invoke(t3152, NM(12), SITE(1940), t3153, uint32_t(1)); }); });
{ Value i_7702 = lengthOf(P14_7663, SITE(1941));
for (; truthy(({ const double t3155 = num(i_7702); i_7702 = Value((t3155 - 1.0)); t3155; })); ) {
(void)({ const Value t3156 = c2_7641; ({ const Value t3157[] = {element(element(P14_7663, i_7702), 0.0), element(element(P14_7663, i_7702), 1.0)}; invoke(t3156, NM(62), SITE(1942), t3157, uint32_t(2)); }); });
} }
(void)({ const Value t3158 = c2_7641; invoke(t3158, NM(158), SITE(1943), nullptr, uint32_t(0)); });
return undefined;
}
// function 18138
Value w410(const Call& c) { (void)c;     Value o_8804 = c[0]; 
return get(o_8804, NM(551), SITE(3410));
}
// function 18259
Value w436(const Call& c) { (void)c;   const Value L2_8613 = c.fn->held_()[0];  Value x2_8880 = c[0]; 
return Value(less(x2_8880, L2_8613, 0));
}
// laneEnds 18356
Value f494(Value a2_9058, Value b_9059, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577, Box* land_8543, Box* REG_8544) { 
Value out7_9060 = Value(array());
Box* c2_9061 = box(f486(a2_9058, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577));
{ double n3_9062 = 0.0;
for (; truthy(({ const bool t5894 = (n3_9062 < 9.0); !t5894 ? Value(t5894) : c2_9061->v; })); (n3_9062 = (n3_9062 + 1.0))) {
{
Value l_9063 = ({ const Value t5896 = c2_9061->v; Value t5895 = get(t5896, NM(617), SITE(3684)); if (!truthy(t5895)) { t5895 = ({ const Value t5897 = Value(function(w495, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9061), 0), Value(reinterpret_cast<uint64_t>(journeys9_8551), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8545), 0), Value(reinterpret_cast<uint64_t>(seed2_8541), 0), Value(reinterpret_cast<uint64_t>(land_8543), 0), Value(reinterpret_cast<uint64_t>(REG_8544), 0)}, 2)); call(t5897, undefined, nullptr, uint32_t(0)); }); set(t5896, NM(617), t5895, SITE(3685)); } t5895; });
for (Walk t5898(l_9063); t5898.next();) { Value q2_9073 = t5898.now();
if ((less(get(q2_9073, NM(283), SITE(3686)), a2_9058, 3) && less(get(q2_9073, NM(283), SITE(3687)), b_9059, 2))) {
(void)({ const Value t5899 = out7_9060; ({ const Value t5900[] = {q2_9073}; invoke(t5899, NM(5), SITE(3688), t5900, uint32_t(1)); }); });
}
}
if (less(get(c2_9061->v, NM(85), SITE(3689)), b_9059, 3)) {
break;
}
(void)(c2_9061->v = f486(add(get(c2_9061->v, NM(85), SITE(3690)), Value(1.0)), here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577));
}
} }
return out7_9060;
}
Value w494(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f494(c[0], c[1], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577, land_8543, REG_8544)); }
// function 18534
Value w534(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_9223 = c.fn->held_()[0];  Value i_9236 = c[0]; 
return Value(less(({ Value t6050 = get(i_9236, NM(283), SITE(3800)); add(t6050, get(G.FUEL_573, NM(632), SITE(3801))); }), a2_9223, 1));
}
// ink 19150
Value f561(Value p_9463, Value f3_9464, double W6_9465, double A3_9466, Value c2_9437, Value al_9454, double w_9452) { if (missing(W6_9465)) W6_9465 = 1.0; if (missing(A3_9466)) A3_9466 = 1.0; 
if (!truthy(p_9463)) {
return undefined;
}
if (truthy(f3_9464)) {
{
(void)({ const Value t6738 = f3_9464; set(c2_9437, NM(49), t6738, SITE(4342)); t6738; });
(void)({ const Value t6739 = c2_9437; ({ const Value t6740[] = {p_9463}; invoke(t6739, NM(74), SITE(4343), t6740, uint32_t(1)); }); });
}
}
if (truthy(W6_9465)) {
{
(void)({ const double t6741 = (num(al_9454) * A3_9466); set(c2_9437, NM(72), Value(t6741), SITE(4344)); t6741; });
(void)({ const double t6742 = (w_9452 * W6_9465); set(c2_9437, NM(147), Value(t6742), SITE(4345)); t6742; });
(void)({ const Value t6743 = c2_9437; ({ const Value t6744[] = {p_9463}; invoke(t6743, NM(150), SITE(4346), t6744, uint32_t(1)); }); });
(void)({ const Value t6745 = al_9454; set(c2_9437, NM(72), t6745, SITE(4347)); t6745; });
}
}
return undefined;
}
// bird 25916
Value f687(Value c2_10775, Value x_10776, Value y_10777, Value r_10778, Value f3_10779, Value up6_10780, Value bank6_10781, Value kind3_10782, Value way2_10783, Value neck_10784) { if (missing(up6_10780)) up6_10780 = Value(1.0); if (missing(bank6_10781)) bank6_10781 = Value(0.0); if (missing(kind3_10782)) kind3_10782 = Value(0.0); if (missing(way2_10783)) way2_10783 = Value(0.0); if (missing(neck_10784)) neck_10784 = Value(0.42); 
if (truthy(({ const Value t11140 = way2_10783; !truthy(t11140) ? t11140 : Value(less(r_10778, Value(1.6), 1)); }))) {
{
double q2_10787 = std::fabs(num(way2_10783)); double g_10788 = Jsign(num(way2_10783)); double d_10789 = ((g_10788 * num(r_10778)) * (0.35 + (0.65 * q2_10787))); double a3_10790 = (({ double t11141 = ((std::sin(num(f3_10779)) * 0.8) * num(up6_10780)); (t11141 - (0.26 * (1.0 - num(up6_10780)))); }) * num(r_10778)); double t2_10791 = ((num(bank6_10781) * num(r_10778)) * 0.3); double open10_10792 = (num(r_10778) * (0.95 - (0.75 * q2_10787))); double root_10793 = (num(r_10778) * 0.17); double bow4_10794 = ((-num(r_10778)) * 0.16);
for (Walk t11142(listed({Value((-1.0)), Value(1.0)})); t11142.next();) { Value e_10798 = t11142.now();
{
double k2_10799 = (less(e_10798, Value(0.0), 1) ? 0.86 : 1.0); double tx_10800 = ({ double t11144 = ({ Value t11143 = add(x_10776, Value((num(e_10798) * open10_10792))); (num(t11143) - (((g_10788 * num(r_10778)) * 0.3) * q2_10787)); }); (t11144 + (less(e_10798, Value(0.0), 1) ? (((g_10788 * num(r_10778)) * 0.26) * q2_10787) : 0.0)); }); Value ty_10801 = ({ Value t11145 = add(y_10777, Value((a3_10790 * k2_10799))); add(t11145, Value((num(e_10798) * (-t2_10791)))); });
(void)({ const Value t11146 = c2_10775; ({ const Value t11147[] = {add(x_10776, Value(((g_10788 * root_10793) * 1.2))), y_10777}; invoke(t11146, NM(149), SITE(7180), t11147, uint32_t(2)); }); });
(void)({ const Value t11148 = c2_10775; ({ const Value t11149[] = {Value(({ double t11150 = (num(add(add(x_10776, Value((g_10788 * root_10793))), Value(tx_10800))) / 2.0); (t11150 + ((g_10788 * num(r_10778)) * 0.1)); })), Value(((num(add(y_10777, ty_10801)) / 2.0) + bow4_10794)), Value(tx_10800), ty_10801}; invoke(t11148, NM(157), SITE(7181), t11149, uint32_t(4)); }); });
if (less(r_10778, Value(3.0), 1)) {
(void)({ const Value t11151 = c2_10775; ({ const Value t11152[] = {Value(({ double t11153 = (((num(x_10776) - (g_10788 * root_10793)) + tx_10800) / 2.0); (t11153 - ((g_10788 * num(r_10778)) * 0.04)); })), Value(((num(add(y_10777, ty_10801)) / 2.0) + (bow4_10794 * 0.3))), Value((num(x_10776) - ((g_10788 * root_10793) * 1.3))), y_10777}; invoke(t11151, NM(157), SITE(7182), t11152, uint32_t(4)); }); });
}
}
}
double n3_10795 = (d_10789 * num(neck_10784)); double l_10796 = (d_10789 * 0.5); double k_10797 = (num(r_10778) * 0.1);
(void)({ const Value t11154 = c2_10775; ({ const Value t11155[] = {Value((num(x_10776) - l_10796)), add(y_10777, Value((num(r_10778) * 0.04)))}; invoke(t11154, NM(149), SITE(7183), t11155, uint32_t(2)); }); });
(void)({ const Value t11156 = c2_10775; ({ const Value t11157[] = {x_10776, Value((num(y_10777) - (k_10797 * 0.6))), add(x_10776, Value(n3_10795)), Value((num(y_10777) - (num(r_10778) * 0.05)))}; invoke(t11156, NM(157), SITE(7184), t11157, uint32_t(4)); }); });
if (less(r_10778, Value(3.0), 1)) {
(void)({ const Value t11158 = c2_10775; ({ const Value t11159[] = {add(x_10776, Value((d_10789 * 0.05))), add(y_10777, Value((k_10797 * 1.5))), Value((num(x_10776) - l_10796)), add(y_10777, Value((num(r_10778) * 0.04)))}; invoke(t11158, NM(157), SITE(7185), t11159, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_10785 = ({ double t11161 = (((std::sin(num(f3_10779)) * num(r_10778)) * 0.6) * num(up6_10780)); (t11161 - ({ double t11160 = (num(r_10778) * (equal(kind3_10782, Value(2.0)) ? 0.16 : 0.22)); (t11160 * (1.0 - num(up6_10780))); })); }); double t_10786 = ((num(bank6_10781) * num(r_10778)) * 0.3);
(void)({ const Value t11162 = c2_10775; ({ const Value t11163[] = {Value((num(x_10776) - num(r_10778))), add(add(y_10777, Value(a2_10785)), Value(t_10786))}; invoke(t11162, NM(149), SITE(7186), t11163, uint32_t(2)); }); });
(void)({ const Value t11164 = c2_10775; ({ const Value t11165[] = {Value((num(x_10776) - (num(r_10778) * 0.45))), Value((({ double t11166 = (num(y_10777) - (num(r_10778) * 0.3)); (t11166 - (truthy(up6_10780) ? ((std::sin(num(f3_10779)) * num(r_10778)) * 0.12) : 0.0)); }) + (t_10786 * 0.4))), x_10776, y_10777}; invoke(t11164, NM(157), SITE(7187), t11165, uint32_t(4)); }); });
(void)({ const Value t11167 = c2_10775; ({ const Value t11168[] = {add(x_10776, Value((num(r_10778) * 0.45))), Value((({ double t11169 = (num(y_10777) - (num(r_10778) * 0.3)); (t11169 - (truthy(up6_10780) ? ((std::sin(num(f3_10779)) * num(r_10778)) * 0.12) : 0.0)); }) - (t_10786 * 0.4))), add(x_10776, r_10778), Value((num(add(y_10777, Value(a2_10785))) - t_10786))}; invoke(t11167, NM(157), SITE(7188), t11168, uint32_t(4)); }); });
if ((equal(kind3_10782, Value(2.0)) && less(r_10778, Value(4.0), 1))) {
{
(void)({ const Value t11170 = c2_10775; ({ const Value t11171[] = {x_10776, Value((num(y_10777) - (num(r_10778) * 0.05)))}; invoke(t11170, NM(149), SITE(7189), t11171, uint32_t(2)); }); });
(void)({ const Value t11172 = c2_10775; ({ const Value t11173[] = {add(x_10776, Value((num(r_10778) * 0.02))), add(y_10777, Value((num(r_10778) * 0.2)))}; invoke(t11172, NM(62), SITE(7190), t11173, uint32_t(2)); }); });
(void)({ const Value t11174 = c2_10775; ({ const Value t11175[] = {Value((num(x_10776) - num(r_10778))), add(add(y_10777, Value(a2_10785)), Value(t_10786))}; invoke(t11174, NM(149), SITE(7191), t11175, uint32_t(2)); }); });
(void)({ const Value t11176 = c2_10775; ({ const Value t11177[] = {Value((num(x_10776) - (num(r_10778) * 1.08))), Value(({ Value t11178 = add(add(y_10777, Value(a2_10785)), Value(t_10786)); (num(t11178) - (num(r_10778) * 0.1)); }))}; invoke(t11176, NM(62), SITE(7192), t11177, uint32_t(2)); }); });
(void)({ const Value t11179 = c2_10775; ({ const Value t11180[] = {add(x_10776, r_10778), Value((num(add(y_10777, Value(a2_10785))) - t_10786))}; invoke(t11179, NM(149), SITE(7193), t11180, uint32_t(2)); }); });
(void)({ const Value t11181 = c2_10775; ({ const Value t11182[] = {add(x_10776, Value((num(r_10778) * 1.08))), Value(({ double t11183 = (num(add(y_10777, Value(a2_10785))) - t_10786); (t11183 - (num(r_10778) * 0.1)); }))}; invoke(t11181, NM(62), SITE(7194), t11182, uint32_t(2)); }); });
}
}
return undefined;
}
Value w687(const Call& c) { (void)c;  return Value(f687(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// look 26265
Value f695(Value o_10868, Value U2_10869, Value mid6_10870, Value things20_10871, Value far6_10872, double back4_10873, Value tightest_10874, Value rec_10875, Value thin2_10876) { Globals& G = *now_; if (missing(far6_10872)) far6_10872 = Value(60.0); if (missing(back4_10873)) back4_10873 = 0.0; if (missing(rec_10875)) rec_10875 = null; if (missing(thin2_10876)) thin2_10876 = Value(false); 
Value q2_10877 = G.probe_857; Value w_10878 = ({ const Value t11338[] = {o_10868}; call(G.width_850, undefined, t11338, uint32_t(1)); }); Value me_10879 = made(SHAPE(79), {Value(0.0), Value(0.0), Value((num(get(o_10868, NM(11), SITE(7288))) / 2.0)), Value((num(w_10878) / 2.0)), Value(1.0), Value(0.0)});
Value u0_10881 = ({ const Value t11339 = get(o_10868, NM(827), SITE(7289)); !t11339.none() ? t11339 : get(o_10868, NM(829), SITE(7290)); });
(void)({ const Value t11340 = get(o_10868, NM(283), SITE(7291)); set(q2_10877, NM(283), t11340, SITE(7292)); t11340; });
(void)({ const Value t11341 = u0_10881; set(q2_10877, NM(827), t11341, SITE(7293)); t11341; });
(void)({ const Value t11343 = ({ const Value t11342 = get(o_10868, NM(828), SITE(7294)); truthy(t11342) ? t11342 : Value(0.0); }); set(q2_10877, NM(828), t11343, SITE(7295)); t11343; });
if (truthy(back4_10873)) {
(void)f694(q2_10877, u0_10881, Value((-back4_10873)), Value(1.0), get(o_10868, NM(11), SITE(7296)), undefined, undefined);
}
Value from3_10882 = get(q2_10877, NM(283), SITE(7297));
(void)f696(q2_10877, me_10879, mid6_10870);
Value l_10883 = Value(array());
for (Walk t11344(things20_10871); t11344.next();) { Value t_10887 = t11344.now();
{
if ((({ Value t11346 = add(({ Value t11345 = get(get(t_10887, NM(259), SITE(7298)), NM(0), SITE(7299)); add(t11345, get(get(t_10887, NM(259), SITE(7300)), NM(80), SITE(7301))); }), Value(1.0)); less(t11346, Value(((num(from3_10882) - (num(get(o_10868, NM(11), SITE(7302))) / 2.0)) - 0.5)), 0); }) || ({ double t11349 = ({ Value t11347 = get(get(t_10887, NM(259), SITE(7303)), NM(0), SITE(7304)); (num(t11347) - num(get(get(t_10887, NM(259), SITE(7305)), NM(80), SITE(7306)))); }); less(Value(t11349), ({ Value t11348 = add(from3_10882, far6_10872); add(t11348, get(o_10868, NM(11), SITE(7307))); }), 1); }))) {
continue;
}
for (Walk t11350((truthy(get(t_10887, NM(59), SITE(7311))) ? (truthy(({ const bool t11355 = less(({ const Value t11354 = get(o_10868, NM(830), SITE(7309)); truthy(t11354) ? t11354 : get(o_10868, NM(831), SITE(7310)); }), Value(7.0), 1); t11355 ? Value(t11355) : thin2_10876; })) ? ({ const Value t11352 = G.SOFT_856; ({ const Value t11353[] = {Value(1.0)}; invoke(t11352, NM(358), SITE(7308), t11353, uint32_t(1)); }); }) : G.SOFT_856) : (truthy(thin2_10876) ? G.THIN3_854 : G.HARD2_855))); t11350.next();) { const Value t11351 = listOf(t11350.now()); Value m3_10888 = element(t11351, 0.0); Value n3_10889 = element(t11351, 1.0);
if (!f693(me_10879, get(t_10887, NM(259), SITE(7312)), m3_10888, n3_10889)) {
{
(void)({ const Value t11356 = l_10883; ({ const Value t11357[] = {listed({t_10887, m3_10888, n3_10889})}; invoke(t11356, NM(5), SITE(7313), t11357, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_10884 = 0.0; Value done2_10885 = undefined;
if (truthy(rec_10875)) {
(void)({ const Value t11358 = rec_10875; ({ const Value t11359[] = {made(SHAPE(80), {({ Obj* t11360 = object(1); copyInto(t11360, me_10879); Value{t11360}; }), Value(0.0)})}; invoke(t11358, NM(5), SITE(7314), t11359, uint32_t(1)); }); });
}
while (less(Value(gone2_10884), far6_10872, 0)) {
{
double ds_10890 = ((gone2_10884 < 12.0) ? 0.15 : ((gone2_10884 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11362 = ({ const Value t11361[] = {Value(1.5), get(o_10868, NM(321), SITE(7315))}; call(G.max5_835, undefined, t11361, uint32_t(2)); }); f694(q2_10877, U2_10869, Value(ds_10890), t11362, get(o_10868, NM(11), SITE(7316)), Value(2.5), tightest_10874); });
(void)(gone2_10884 = (gone2_10884 + ds_10890));
(void)f696(q2_10877, me_10879, mid6_10870);
for (Walk t11363(l_10883); t11363.next();) { const Value t11364 = listOf(t11363.now()); Value t_10891 = element(t11364, 0.0); Value m3_10892 = element(t11364, 1.0); Value n3_10893 = element(t11364, 2.0);
if (f693(me_10879, get(t_10891, NM(259), SITE(7317)), m3_10892, n3_10893)) {
return made(SHAPE(81), {Value((gone2_10884 - ds_10890)), t_10891, get(q2_10877, NM(827), SITE(7318)), U2_10869, done2_10885, get(q2_10877, NM(283), SITE(7319))});
}
}
if (({ Value t11365 = done2_10885; equal(t11365, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11369 = rec_10875; !truthy(t11369) ? t11369 : Value(({ double t11368 = gone2_10884; less(Value(t11368), add(get(({ const Value t11366 = rec_10875; ({ const Value t11367[] = {Value((-1.0))}; invoke(t11366, NM(6), SITE(7320), t11367, uint32_t(1)); }); }), NM(6), SITE(7321)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11370 = rec_10875; ({ const Value t11371[] = {made(SHAPE(80), {({ Obj* t11372 = object(1); copyInto(t11372, me_10879); Value{t11372}; }), Value(gone2_10884)})}; invoke(t11370, NM(5), SITE(7322), t11371, uint32_t(1)); }); });
}
if (truthy(({ const Value t11373[] = {Value((num(get(q2_10877, NM(827), SITE(7323))) - num(U2_10869))), get(q2_10877, NM(828), SITE(7324))}; call(G.inLane_858, undefined, t11373, uint32_t(2)); }))) {
{
(void)(done2_10885 = Value(gone2_10884));
if (truthy(rec_10875)) {
{
(void)({ const Value t11374 = rec_10875; ({ const Value t11375[] = {made(SHAPE(80), {({ Obj* t11376 = object(1); copyInto(t11376, me_10879); Value{t11376}; }), Value(gone2_10884)})}; invoke(t11374, NM(5), SITE(7325), t11375, uint32_t(1)); }); });
(void)({ const Value t11377 = get(q2_10877, NM(283), SITE(7326)); set(rec_10875, NM(85), t11377, SITE(7327)); t11377; });
}
}
}
}
}
}
}
}
return made(SHAPE(81), {far6_10872, null, get(q2_10877, NM(827), SITE(7328)), U2_10869, done2_10885, get(q2_10877, NM(283), SITE(7329))});
}
// function 26933
Value w733(const Call& c) { (void)c;   const Value x_11104 = c.fn->held_()[0]; const Value w_11106 = c.fn->held_()[1]; const Value m3_11108 = c.fn->held_()[2]; const Value y_11105 = c.fn->held_()[3]; const Value h4_11107 = c.fn->held_()[4];  Value __11109 = c[0]; Value e_11110 = c[1]; 
return listed({listed({add(x_11104, Value(((num(add(e_11110, Value(1.0))) * num(w_11106)) / num(m3_11108)))), y_11105}), listed({add(x_11104, Value(((num(add(e_11110, Value(1.0))) * num(w_11106)) / num(m3_11108)))), add(y_11105, h4_11107)})});
}
// function 28440
Value w853(const Call& c) { (void)c;   const Value S37_11671 = c.fn->held_()[0];  Value a2_11678 = c[0]; 
Value p_11679 = ({ const Value t13628 = S37_11671; ({ const Value t13629[] = {TX(774), TX(742), TX(952), TX(686), TX(215), TX(773)}; invoke(t13628, NM(896), SITE(8672), t13629, uint32_t(6)); }); });
return ({ const Value t13630 = a2_11678; ({ const Value t13631[] = {p_11679, ({ const Value t13632 = S37_11671; ({ const Value t13633[] = {Value(3.0), Value(7.0)}; invoke(t13632, NM(304), SITE(8673), t13633, uint32_t(2)); }); }), made(SHAPE(94), {(equal(p_11679, TX(774)) ? TX(775) : (equal(p_11679, TX(686)) ? TX(638) : ({ 0.0; undefined; })))})}; invoke(t13630, NM(899), SITE(8674), t13631, uint32_t(3)); }); });
}
// function 29396
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12024 = c[0]; 
Value a2_12025 = ({ const Value t15736 = S37_12024; ({ const Value t15737[] = {TX(684)}; invoke(t15736, NM(897), SITE(10102), t15737, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15738 = a2_12025; ({ const Value t15739[] = {Value((num(get(S37_12024, NM(0), SITE(10103))) - 0.5)), get(S37_12024, NM(298), SITE(10104)), made(SHAPE(171), {Value(0.8)})}; invoke(t15738, NM(895), SITE(10105), t15739, uint32_t(3)); }); })});
(void)({ const Value t15740 = S37_12024; ({ const Value t15741[] = {TX(1071), get(S37_12024, NM(0), SITE(10106)), get(S37_12024, NM(298), SITE(10107)), Value(200.0), made(SHAPE(179), {({ const Value t15742 = S37_12024; ({ const Value t15743[] = {TX(849), TX(1072), TX(848)}; invoke(t15742, NM(896), SITE(10108), t15743, uint32_t(3)); }); })})}; invoke(t15740, NM(910), SITE(10109), t15741, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15744 = a2_12025; ({ const Value t15745[] = {TX(693), Value(3.0)}; invoke(t15744, NM(899), SITE(10110), t15745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15746 = a2_12025; ({ const Value t15747[] = {TX(635), Value(3.0), made(SHAPE(94), {TX(639)})}; invoke(t15746, NM(899), SITE(10111), t15747, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15748 = a2_12025; ({ const Value t15749[] = {Value(0.0), made(SHAPE(171), {Value(0.8)})}; invoke(t15748, NM(901), SITE(10112), t15749, uint32_t(2)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29574
Value w1048(const Call& c) { (void)c;   const Value S37_12073 = c.fn->held_()[0];  Value b_12076 = c[0]; Value i_12077 = c[1]; 
return ({ const Value t16152 = b_12076; ({ const Value t16153[] = {({ Value t16154 = add(get(S37_12073, NM(0), SITE(10346)), Value(1.5)); add(t16154, Value((num(i_12077) * 0.7))); }), get(S37_12073, NM(298), SITE(10347))}; invoke(t16152, NM(895), SITE(10348), t16153, uint32_t(2)); }); });
}
// function 29855
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12157 = c.fn->held_()[0]; const Value S37_12152 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16759 = o_12157; ({ const Value t16760[] = {add(get(S37_12152, NM(0), SITE(10776)), Value(2.0)), get(S37_12152, NM(298), SITE(10777))}; invoke(t16759, NM(895), SITE(10778), t16760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16761 = o_12157; ({ const Value t16762[] = {TX(773), Value(2.0)}; invoke(t16761, NM(899), SITE(10779), t16762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16763 = o_12157; invoke(t16763, NM(901), SITE(10780), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30592
static Sleeper g1159(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12330 = c.fn->held_()[0]; const Value v_12327 = c.fn->held_()[1]; Box* i_12329 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12326 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18271 = a2_12330; ({ const Value t18272[] = {Value(({ double t18273 = (num(get(v_12327, NM(0), SITE(11857))) - 3.2); (t18273 + (num(i_12329->v) * 0.95)); })), Value((num(get(v_12327, NM(301), SITE(11858))) - 0.1))}; invoke(t18271, NM(895), SITE(11859), t18272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18274 = a2_12330; ({ const Value t18275[] = {({ const Value t18276 = S37_12326; ({ const Value t18277[] = {TX(741), TX(1065), TX(697), TX(961)}; invoke(t18276, NM(896), SITE(11860), t18277, uint32_t(4)); }); }), Value(3.0)}; invoke(t18274, NM(899), SITE(11861), t18275, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18278 = a2_12330; ({ const Value t18279[] = {({ const Value t18280 = S37_12326; ({ const Value t18281[] = {TX(217), TX(216), TX(687), TX(215)}; invoke(t18280, NM(896), SITE(11862), t18281, uint32_t(4)); }); }), Value(14.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t18278, NM(899), SITE(11863), t18279, uint32_t(3)); }); })});
co_return undefined;
}
Value w1159(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1159(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30635
static Sleeper g1166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12338 = c[0]; 
Value a2_12339 = ({ const Value t18337 = S37_12338; ({ const Value t18338[] = {({ Obj* t18339 = object(6); copyInto(t18339, ({ const Value t18340 = S37_12338; ({ const Value t18341[] = {TX(684)}; invoke(t18340, NM(886), SITE(11908), t18341, uint32_t(1)); }); })); t18339->put(NM(116), TX(1174)); t18339->put(NM(115), TX(1174)); t18339->put(NM(165), Value(0.0)); t18339->put(NM(135), Value(0.0)); t18339->put(NM(183), Value(0.0)); Value{t18339}; }), TX(35)}; invoke(t18337, NM(897), SITE(11909), t18338, uint32_t(2)); }); }); Value c2_12340 = listed({({ const Value t18342 = S37_12338; ({ const Value t18343[] = {({ const Value t18344 = S37_12338; invoke(t18344, NM(929), SITE(11910), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18342, NM(897), SITE(11911), t18343, uint32_t(2)); }); }), ({ const Value t18345 = S37_12338; ({ const Value t18346[] = {({ const Value t18347 = S37_12338; invoke(t18347, NM(929), SITE(11912), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18345, NM(897), SITE(11913), t18346, uint32_t(2)); }); })});
(void)({ const Value t18348 = element(c2_12340, 0.0); const Value t18350 = get(t18348, NM(0), SITE(11914)); const double t18351 = (num(t18350) - 5.0); set(t18348, NM(0), Value(t18351), SITE(11915)); t18351; });
(void)({ const Value t18352 = element(c2_12340, 1.0); const Value t18354 = get(t18352, NM(0), SITE(11916)); const double t18355 = (num(t18354) - 7.0); set(t18352, NM(0), Value(t18355), SITE(11917)); t18355; });
(void)({ const Value t18356 = S37_12338; ({ const Value t18357[] = {TX(1064), Value((-8.0)), element(c2_12340, 0.0)}; invoke(t18356, NM(879), SITE(11918), t18357, uint32_t(3)); }); });
(void)({ const Value t18358 = S37_12338; ({ const Value t18359[] = {TX(1175), Value((-12.0)), a2_12339}; invoke(t18358, NM(879), SITE(11919), t18359, uint32_t(3)); }); });
Value hide_12341 = ({ const Value t18360 = S37_12338; ({ const Value t18361[] = {Value(0.5)}; invoke(t18360, NM(702), SITE(11920), t18361, uint32_t(1)); }); });
(void)({ const Value t18362 = S37_12338; ({ const Value t18363[] = {({ const Value t18364 = S37_12338; ({ Arr* t18365 = array(1); spread(t18365, ({ const Value t18366 = c2_12340; ({ const Value t18367[] = {Value(function(w1167, "", 2, {S37_12338}, 2))}; invoke(t18366, NM(41), SITE(11921), t18367, uint32_t(1)); }); })); const Value t18365r = invoke(t18364, NM(396), SITE(11922), t18365->a, uint32_t(t18365->n)); keep(t18365); t18365r; }); })}; invoke(t18362, NM(86), SITE(11923), t18363, uint32_t(1)); }); });
if (truthy(hide_12341)) {
{
(void)(co_await Each{({ const Value t18368 = a2_12339; ({ const Value t18369[] = {Value((num(get(S37_12338, NM(0), SITE(11924))) - 1.0)), get(S37_12338, NM(298), SITE(11925)), made(SHAPE(171), {Value(4.6)})}; invoke(t18368, NM(895), SITE(11926), t18369, uint32_t(3)); }); })});
Value b_12344 = ({ const Value t18370 = S37_12338; ({ const Value t18371[] = {TX(941), Value((num(get(S37_12338, NM(0), SITE(11927))) - 0.4)), Value((num(get(S37_12338, NM(298), SITE(11928))) - 0.1))}; invoke(t18370, NM(904), SITE(11929), t18371, uint32_t(3)); }); });
(void)({ const bool t18372 = true; set(a2_12339, NM(928), Value(t18372), SITE(11930)); t18372; });
(void)(co_await Each{({ const Value t18373 = S37_12338; ({ const Value t18374[] = {Value(4.5)}; invoke(t18373, NM(831), SITE(11931), t18374, uint32_t(1)); }); })});
(void)({ const Value t18375 = c2_12340; ({ const Value t18376[] = {Value(function(w1168, "", 2, {}, 2))}; invoke(t18375, NM(12), SITE(11932), t18376, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18377 = S37_12338; ({ Arr* t18378 = array(1); spread(t18378, ({ const Value t18379 = c2_12340; ({ const Value t18380[] = {Value(function(w1169, "", 1, {}, 2))}; invoke(t18379, NM(41), SITE(11933), t18380, uint32_t(1)); }); })); const Value t18378r = invoke(t18377, NM(396), SITE(11934), t18378->a, uint32_t(t18378->n)); keep(t18378); t18378r; }); })});
(void)({ const Value t18381 = S37_12338; ({ const Value t18382[] = {TX(1027), Value((-10.0)), b_12344}; invoke(t18381, NM(879), SITE(11935), t18382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18383 = S37_12338; ({ const Value t18384[] = {Value(1.4)}; invoke(t18383, NM(831), SITE(11936), t18384, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18385 = S37_12338; ({ Arr* t18386 = array(1); spread(t18386, ({ const Value t18387 = c2_12340; ({ const Value t18388[] = {Value(function(w1170, "", 2, {b_12344, S37_12338}, 2))}; invoke(t18387, NM(41), SITE(11937), t18388, uint32_t(1)); }); })); const Value t18386r = invoke(t18385, NM(396), SITE(11938), t18386->a, uint32_t(t18386->n)); keep(t18386); t18386r; }); })});
(void)({ const bool t18389 = false; set(a2_12339, NM(928), Value(t18389), SITE(11939)); t18389; });
(void)({ const bool t18390 = true; set(b_12344, NM(905), Value(t18390), SITE(11940)); t18390; });
(void)({ const Value t18392 = ({ const Value t18391 = TX(801); set(a2_12339, NM(94), t18391, SITE(11941)); t18391; }); set(a2_12339, NM(574), t18392, SITE(11942)); t18392; });
(void)(co_await Each{({ const Value t18393 = S37_12338; ({ const Value t18394[] = {Value(1.6)}; invoke(t18393, NM(831), SITE(11943), t18394, uint32_t(1)); }); })});
(void)({ const double t18395 = 0.0; set(a2_12339, NM(574), Value(t18395), SITE(11944)); t18395; });
(void)(co_await Each{({ const Value t18396[] = {S37_12338, element(c2_12340, 0.0), a2_12339}; call(G.cuff_5329, undefined, t18396, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18397 = S37_12338; ({ const Value t18398[] = {({ const Value t18399 = a2_12339; ({ const Value t18400[] = {Value((-1.0)), made(SHAPE(176), {Value(true), Value(1.1)})}; invoke(t18399, NM(901), SITE(11945), t18400, uint32_t(2)); }); }), ({ const Value t18401 = element(c2_12340, 0.0); ({ const Value t18402[] = {Value((-1.0)), made(SHAPE(171), {Value(1.1)})}; invoke(t18401, NM(901), SITE(11946), t18402, uint32_t(2)); }); }), ({ const Value t18403 = element(c2_12340, 1.0); ({ const Value t18404[] = {Value((-1.0)), made(SHAPE(171), {Value(1.1)})}; invoke(t18403, NM(901), SITE(11947), t18404, uint32_t(2)); }); })}; invoke(t18397, NM(396), SITE(11948), t18398, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18405 = S37_12338; ({ const Value t18406[] = {({ const Value t18407 = a2_12339; ({ const Value t18408[] = {Value(1.0), made(SHAPE(171), {Value(4.6)})}; invoke(t18407, NM(901), SITE(11949), t18408, uint32_t(2)); }); })}; invoke(t18405, NM(86), SITE(11950), t18406, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18409 = S37_12338; ({ const Value t18410[] = {Value(4.0)}; invoke(t18409, NM(831), SITE(11951), t18410, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18411 = element(c2_12340, 1.0); ({ const Value t18412[] = {TX(1051), Value(4.0)}; invoke(t18411, NM(899), SITE(11952), t18412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18413 = element(c2_12340, 0.0); ({ const Value t18414[] = {TX(746), Value(4.0), made(SHAPE(94), {TX(216)})}; invoke(t18413, NM(899), SITE(11953), t18414, uint32_t(3)); }); })});
(void)({ const Value t18415 = S37_12338; ({ const Value t18416[] = {TX(1078), Value((-14.0)), element(c2_12340, 0.0)}; invoke(t18415, NM(879), SITE(11954), t18416, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18417 = S37_12338; ({ Arr* t18418 = array(1); spread(t18418, ({ const Value t18419 = c2_12340; ({ const Value t18420[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t18419, NM(41), SITE(11955), t18420, uint32_t(1)); }); })); const Value t18418r = invoke(t18417, NM(396), SITE(11956), t18418->a, uint32_t(t18418->n)); keep(t18418); t18418r; }); })});
}
}
co_return undefined;
}
Value w1166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31783
static Sleeper g1305(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12738 = c[0]; 
Value a2_12739 = ({ const Value t20812 = S37_12738; ({ const Value t20813[] = {({ const Value t20814 = S37_12738; ({ const Value t20815[] = {TX(684), TX(923)}; invoke(t20814, NM(896), SITE(13456), t20815, uint32_t(2)); }); }), TX(35)}; invoke(t20812, NM(897), SITE(13457), t20813, uint32_t(2)); }); });
(void)({ const Value t20816 = ({ 0.0; undefined; }); set(a2_12739, NM(10), t20816, SITE(13458)); t20816; });
(void)(co_await Each{({ const Value t20817 = a2_12739; ({ const Value t20818[] = {get(G.WC_921, NM(835), SITE(13459)), Value(24.2), G.slow_955}; invoke(t20817, NM(895), SITE(13460), t20818, uint32_t(3)); }); })});
(void)({ const bool t20819 = true; set(a2_12739, NM(928), Value(t20819), SITE(13461)); t20819; });
(void)(co_await Each{({ const Value t20820 = S37_12738; ({ const Value t20821[] = {Value(8.0)}; invoke(t20820, NM(831), SITE(13462), t20821, uint32_t(1)); }); })});
(void)({ const Value t20822 = S37_12738; ({ const Value t20823[] = {TX(1064), Value((-20.0)), f1263(S37_12738)}; invoke(t20822, NM(879), SITE(13463), t20823, uint32_t(3)); }); });
Value b_12740 = ({ const Value t20824 = S37_12738; ({ const Value t20825[] = {TX(897), TX(35)}; invoke(t20824, NM(897), SITE(13464), t20825, uint32_t(2)); }); }); Value c2_12741 = ({ const Value t20826 = S37_12738; ({ const Value t20827[] = {TX(690), TX(32)}; invoke(t20826, NM(897), SITE(13465), t20827, uint32_t(2)); }); });
(void)({ const Value t20828 = ({ 0.0; undefined; }); set(b_12740, NM(10), t20828, SITE(13466)); t20828; });
(void)({ const Value t20829 = TX(1161); set(c2_12741, NM(10), t20829, SITE(13467)); t20829; });
(void)(co_await Each{({ const Value t20830 = b_12740; ({ const Value t20831[] = {Value((num(get(G.WC_921, NM(835), SITE(13468))) - 1.0)), Value(24.2), G.slow_955}; invoke(t20830, NM(895), SITE(13469), t20831, uint32_t(3)); }); })});
(void)({ const double t20832 = 1.0; set(b_12740, NM(121), Value(t20832), SITE(13470)); t20832; });
(void)(co_await Each{({ const Value t20833 = b_12740; ({ const Value t20834[] = {TX(773), Value(2.0)}; invoke(t20833, NM(899), SITE(13471), t20834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20835 = b_12740; ({ const Value t20836[] = {TX(803), Value(2.0)}; invoke(t20835, NM(899), SITE(13472), t20836, uint32_t(2)); }); })});
(void)({ const Value t20837 = S37_12738; ({ const Value t20838[] = {TX(1078), Value((-24.0)), b_12740}; invoke(t20837, NM(879), SITE(13473), t20838, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20839 = c2_12741; ({ const Value t20840[] = {add(get(G.WC_921, NM(835), SITE(13474)), Value(1.1)), Value(24.2), G.slow_955}; invoke(t20839, NM(895), SITE(13475), t20840, uint32_t(3)); }); })});
(void)({ const double t20841 = (-1.0); set(c2_12741, NM(121), Value(t20841), SITE(13476)); t20841; });
(void)(co_await Each{({ const Value t20842 = c2_12741; ({ const Value t20843[] = {TX(318), Value(5.0)}; invoke(t20842, NM(899), SITE(13477), t20843, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20844 = c2_12741; ({ const Value t20845[] = {TX(773), Value(1.6)}; invoke(t20844, NM(899), SITE(13478), t20845, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20846 = c2_12741; ({ const Value t20847[] = {TX(776), Value(1.4)}; invoke(t20846, NM(899), SITE(13479), t20847, uint32_t(2)); }); })});
(void)({ const Value t20848 = S37_12738; ({ const Value t20849[] = {TX(1141), Value((-20.0)), c2_12741}; invoke(t20848, NM(879), SITE(13480), t20849, uint32_t(3)); }); });
(void)({ const bool t20850 = false; set(a2_12739, NM(928), Value(t20850), SITE(13481)); t20850; });
(void)({ const double t20851 = 24.2; set(a2_12739, NM(298), Value(t20851), SITE(13482)); t20851; });
(void)({ const Value t20852 = get(G.WC_921, NM(835), SITE(13483)); set(a2_12739, NM(0), t20852, SITE(13484)); t20852; });
(void)(co_await Each{({ const Value t20853 = S37_12738; ({ const Value t20854[] = {({ const Value t20855 = a2_12739; ({ const Value t20856[] = {TX(801), Value(2.0)}; invoke(t20855, NM(899), SITE(13485), t20856, uint32_t(2)); }); }), ({ const Value t20857 = b_12740; ({ const Value t20858[] = {TX(985), Value(2.0)}; invoke(t20857, NM(899), SITE(13486), t20858, uint32_t(2)); }); }), ({ const Value t20859 = c2_12741; ({ const Value t20860[] = {TX(919), Value(2.0)}; invoke(t20859, NM(899), SITE(13487), t20860, uint32_t(2)); }); })}; invoke(t20853, NM(396), SITE(13488), t20854, uint32_t(3)); }); })});
(void)({ const Value t20861 = S37_12738; ({ const Value t20862[] = {TX(1045), Value((-20.0)), b_12740}; invoke(t20861, NM(879), SITE(13489), t20862, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20863 = S37_12738; ({ const Value t20864[] = {({ const Value t20865 = a2_12739; ({ const Value t20866[] = {Value((-1.0)), G.slow_955}; invoke(t20865, NM(901), SITE(13490), t20866, uint32_t(2)); }); }), ({ const Value t20867 = b_12740; ({ const Value t20868[] = {Value((-1.0)), G.slow_955}; invoke(t20867, NM(901), SITE(13491), t20868, uint32_t(2)); }); }), ({ const Value t20869 = c2_12741; ({ const Value t20870[] = {Value(1.0), G.slow_955}; invoke(t20869, NM(901), SITE(13492), t20870, uint32_t(2)); }); })}; invoke(t20863, NM(396), SITE(13493), t20864, uint32_t(3)); }); })});
co_return undefined;
}
Value w1305(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1305(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44204
Value w1741(const Call& c) { (void)c;   const Value mid6_15362 = c.fn->held_()[0]; const Value Q_15336 = c.fn->held_()[1]; const Value e_15453 = c.fn->held_()[2];  Value i_15454 = c[0]; 
return Value(({ double t27979 = f1734(element(Q_15336, i_15454)); (t27979 + (num(e_15453) * Jmax(0.16, (num(get(element(Q_15336, i_15454), NM(1136), SITE(18524))) * 0.36)))); }));
}
// family 45596
Value f1797(Value seed2_16237, Value r_16238, double i_16239, Value W6_16240) { Globals& G = *now_; 
Value key7_16241 = glue({seed2_16237, TX(255), get(r_16238, NM(1200), SITE(19084)), TX(255), Value(i_16239)});
Value l_16242 = ({ const Value t29337 = G.FAM_1269; ({ const Value t29338[] = {key7_16241}; invoke(t29337, NM(325), SITE(19085), t29338, uint32_t(1)); }); });
if (truthy(l_16242)) {
return l_16242;
}
if (less(get(G.FAM_1269, NM(326), SITE(19086)), Value(300.0), 1)) {
(void)({ const Value t29339 = G.FAM_1269; invoke(t29339, NM(327), SITE(19087), nullptr, uint32_t(0)); });
}
Box* n3_16243 = box(Value(0.0));

(void)(l_16242 = Value(array()));
bool cb_16246 = equal(get(r_16238, NM(9), SITE(19088)), TX(1614)); double R3_16247 = (cb_16246 ? (num(W6_16240) * 0.5) : (num(W6_16240) * 0.5));
if (cb_16246) {
{ double e_16252 = 0.0; double m3_16253 = (1.0 + double(i32(f1798(0.0, 2.4, seed2_16237, r_16238, i_16239, n3_16243)) | i32(0.0)));
for (; (e_16252 < m3_16253); (e_16252 = (e_16252 + 1.0))) {
{
double w_16254 = ({ double t29341 = f1798(4600.0, 8200.0, seed2_16237, r_16238, i_16239, n3_16243); (t29341 * (1.0 - (0.22 * e_16252))); });
(void)({ const Value t29342 = l_16242; ({ const Value t29343[] = {listed({TX(1620), Value(({ double t29345 = (num(W6_16240) * 0.1); (t29345 + (R3_16247 * ({ double t29344 = (0.55 + (0.38 * e_16252)); (t29344 + f1798((-0.06), 0.1, seed2_16237, r_16238, i_16239, n3_16243)); }))); })), Value(f1798((-3000.0), 4000.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(w_16254), Value(({ double t29346 = f1798(0.62, 1.0, seed2_16237, r_16238, i_16239, n3_16243); (t29346 * (1.0 - (0.16 * e_16252))); })), Value(f1798(850.0, 1000.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(0.9)})}; invoke(t29342, NM(5), SITE(19089), t29343, uint32_t(1)); }); });
}
} }
} else {
{ double e_16255 = 0.0; double m3_16256 = double(i32(f1798(0.0, 2.6, seed2_16237, r_16238, i_16239, n3_16243)) | i32(0.0));
for (; (e_16255 < m3_16256); (e_16255 = (e_16255 + 1.0))) {
(void)({ const Value t29348 = l_16242; ({ const Value t29349[] = {listed({TX(1624), Value(({ double t29350 = (((f1798(0.0, 1.0, seed2_16237, r_16238, i_16239, n3_16243) < 0.66) ? 1.0 : (-1.0)) * R3_16247); (t29350 * f1798(0.9, 2.1, seed2_16237, r_16238, i_16239, n3_16243)); })), Value(f1798((-2500.0), 4000.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(f1799(1800.0, 4200.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(f1798(0.36, 0.5, seed2_16237, r_16238, i_16239, n3_16243)), Value(f1798(980.0, 1080.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(0.86)})}; invoke(t29348, NM(5), SITE(19090), t29349, uint32_t(1)); }); });
} }
}
{ double e_16257 = 0.0; double m3_16258 = Jround((cb_16246 ? f1798(5.0, 11.0, seed2_16237, r_16238, i_16239, n3_16243) : f1798(3.0, 7.0, seed2_16237, r_16238, i_16239, n3_16243)));
for (; (e_16257 < m3_16258); (e_16257 = (e_16257 + 1.0))) {
{
double side7_16259 = ((f1798(0.0, 1.0, seed2_16237, r_16238, i_16239, n3_16243) < 0.58) ? 1.0 : (-1.0)); double w_16260 = f1799((cb_16246 ? 900.0 : 480.0), (cb_16246 ? 5200.0 : 2600.0), seed2_16237, r_16238, i_16239, n3_16243);
(void)({ const Value t29352 = l_16242; ({ const Value t29353[] = {listed({TX(1625), Value(({ double t29354 = (cb_16246 ? (num(W6_16240) * 0.1) : 0.0); (t29354 + ((side7_16259 * R3_16247) * f1798((cb_16246 ? 0.5 : 0.8), (cb_16246 ? 1.9 : 3.0), seed2_16237, r_16238, i_16239, n3_16243))); })), Value(f1798((-5000.0), 5000.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(w_16260), Value(f1798(0.26, 0.42, seed2_16237, r_16238, i_16239, n3_16243)), Value(f1798(980.0, 1150.0, seed2_16237, r_16238, i_16239, n3_16243)), Value(f1798(0.5, 0.85, seed2_16237, r_16238, i_16239, n3_16243))})}; invoke(t29352, NM(5), SITE(19091), t29353, uint32_t(1)); }); });
}
} }
(void)({ const Value t29355 = G.FAM_1269; ({ const Value t29356[] = {key7_16241, l_16242}; invoke(t29355, NM(328), SITE(19092), t29356, uint32_t(2)); }); });
return l_16242;
}
// cirrus 50481
Value f1889(Value deg_17474, Value tan_17475, Box* time_17182, Value st4_17170, Box* k_17187, Box* dz_17180, Box* f3_17188, Box* s2_17190, Box* carX_17194, Value box10_17168, Box* right_17198, Value world_17169, Box* L2_17220, Box* PX_17199, Box* yh_17196, Box* c2_17167, Box* here3_17191) { Globals& G = *now_; 
double z_17476 = 34000.0; double G14_17477 = 9000.0; double drift_17478 = ({ double t32305 = (num(time_17182->v) * 9.0); (t32305 + (num(get(st4_17170, NM(89), SITE(21019))) * 14000.0)); }); double more7_17479 = (2.0 + std::ceil(((({ double t32306 = ((210.0 * num(k_17187->v)) / 11.0); (t32306 * num(add(Value(z_17476), dz_17180->v))); }) / num(f3_17188->v)) / G14_17477))); double a2_17480 = (std::floor((({ Value t32308 = add(s2_17190->v, Value(drift_17478)); (num(t32308) - (({ double t32307 = (num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(21020)))); (t32307 * num(add(Value(z_17476), dz_17180->v))); }) / num(f3_17188->v))); }) / G14_17477)) - more7_17479); double b_17481 = (std::ceil((num(({ Value t32310 = add(s2_17190->v, Value(drift_17478)); add(t32310, Value((({ double t32309 = (num(right_17198->v) - num(carX_17194->v)); (t32309 * num(add(Value(z_17476), dz_17180->v))); }) / num(f3_17188->v)))); })) / G14_17477)) + more7_17479); double lean4_17482 = (0.06 + (0.1 * num(({ const Value t32311[] = {get(world_17169, NM(296), SITE(21021)), Value(920.0), Value(std::floor((num(get(st4_17170, NM(89), SITE(21022))) / 24.0)))}; call(G.hash_28, undefined, t32311, uint32_t(3)); }))));
{ Box* i_17483 = box(Value(a2_17480));
for (bool t32312 = false;; t32312 = true) { if (t32312) { i_17483 = box(i_17483->v); (i_17483->v = Value((num(i_17483->v) + 1.0)));
 } if (!less(i_17483->v, Value(b_17481), 2)) break;
{ Box* j_17484 = box(Value(0.0));
for (bool t32313 = false;; t32313 = true) { if (t32313) { j_17484 = box(j_17484->v); (j_17484->v = Value((num(j_17484->v) + 1.0)));
 } if (!less(j_17484->v, Value(4.0), 0)) break;
{
Value come_17486 = ({ const Value t32314[] = {Value((({ double t32315 = (num(get(L2_17220->v, NM(543), SITE(21023))) * 1.1); (t32315 - num(f1890(0.0, world_17169, i_17483, j_17484))); }) / 0.25))}; call(G.clamp_24, undefined, t32314, uint32_t(1)); });
if (less(come_17486, Value(0.0), 2)) {
continue;
}
Value X_17487 = f2104(Value(((num(({ Value t32316 = i_17483->v; add(t32316, f1890(1.0, world_17169, i_17483, j_17484)); })) * G14_17477) - drift_17478)), Value(z_17476), carX_17194, s2_17190, f3_17188, dz_17180); double Y2_17488 = (num(yh_17196->v) - ({ double t32317 = (num(yh_17196->v) - num(get(box10_17168, NM(33), SITE(21024)))); (t32317 * (0.34 + (0.62 * num(f1890(2.0, world_17169, i_17483, j_17484))))); })); double W6_17489 = (((60.0 + (150.0 * num(f1890(3.0, world_17169, i_17483, j_17484)))) * num(k_17187->v)) / 11.0);
if ((({ Value t32318 = add(X_17487, Value(W6_17489)); less(t32318, get(box10_17168, NM(0), SITE(21025)), 0); }) || less(Value((num(X_17487) - W6_17489)), right_17198->v, 1))) {
continue;
}
const Value t32324 = listOf(({ const Value t32319 = L2_17220->v; ({ const Value t32320[] = {({ const Value t32321[] = {({ const Value t32322[] = {X_17487, get(box10_17168, NM(0), SITE(21026)), right_17198->v}; call(G.clamp_24, undefined, t32322, uint32_t(3)); })}; call(tan_17475, undefined, t32321, uint32_t(1)); }), ({ const Value t32323[] = {Value(Y2_17488)}; call(deg_17474, undefined, t32323, uint32_t(1)); }), Value(1.0)}; invoke(t32319, NM(333), SITE(21027), t32320, uint32_t(3)); }); })); Value rim4_17490 = element(t32324, 1.0); Value g_17491 = ({ const Value t32325 = c2_17167->v; ({ const Value t32326[] = {Value((num(X_17487) - W6_17489)), Value(0.0), add(X_17487, Value(W6_17489)), Value(0.0)}; invoke(t32325, NM(66), SITE(21028), t32326, uint32_t(4)); }); }); double A4_17492 = ({ double t32332 = ({ double t32329 = ({ double t32328 = ({ double t32327 = (0.2 * num(come_17486)); (t32327 * (0.5 + (0.5 * num(f1890(4.0, world_17169, i_17483, j_17484))))); }); (t32328 * (1.0 - (0.6 * num(get(L2_17220->v, NM(437), SITE(21029)))))); }); (t32329 * (1.0 - num(get(L2_17220->v, NM(1162), SITE(21030))))); }); (t32332 * (1.0 - num(({ const Value t32330[] = {({ const Value t32331 = get(here3_17191->v, NM(337), SITE(21031)); truthy(t32331) ? t32331 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t32330, uint32_t(3)); })))); });
(void)({ const Value t32333 = g_17491; ({ const Value t32334[] = {Value(0.0), ({ const Value t32335[] = {rim4_17490, Value(0.0)}; call(G.css_1335, undefined, t32335, uint32_t(2)); })}; invoke(t32333, NM(68), SITE(21032), t32334, uint32_t(2)); }); });
(void)({ const Value t32336 = g_17491; ({ const Value t32337[] = {Value(0.35), ({ const Value t32338[] = {rim4_17490, Value(A4_17492)}; call(G.css_1335, undefined, t32338, uint32_t(2)); })}; invoke(t32336, NM(68), SITE(21033), t32337, uint32_t(2)); }); });
(void)({ const Value t32339 = g_17491; ({ const Value t32340[] = {Value(0.6), ({ const Value t32341[] = {rim4_17490, Value((A4_17492 * 0.7))}; call(G.css_1335, undefined, t32341, uint32_t(2)); })}; invoke(t32339, NM(68), SITE(21034), t32340, uint32_t(2)); }); });
(void)({ const Value t32342 = g_17491; ({ const Value t32343[] = {Value(1.0), ({ const Value t32344[] = {rim4_17490, Value(0.0)}; call(G.css_1335, undefined, t32344, uint32_t(2)); })}; invoke(t32342, NM(68), SITE(21035), t32343, uint32_t(2)); }); });
(void)({ const Value t32345 = g_17491; set(c2_17167->v, NM(146), t32345, SITE(21036)); t32345; });
{ double e_17494 = 0.0;
for (; (e_17494 < 4.0); (e_17494 = (e_17494 + 1.0))) {
{
double o_17495 = ((({ double t32347 = (e_17494 - 1.5); (t32347 * (1.6 + (3.0 * num(f1890(5.0, world_17169, i_17483, j_17484))))); }) * num(k_17187->v)) / 14.0); double h0_17496 = ((W6_17489 * lean4_17482) * (0.6 + (0.8 * num(({ const Value t32348[] = {get(world_17169, NM(296), SITE(21037)), Value(928.0), ({ double t32349 = (num(i_17483->v) * 9.0); add(Value(t32349), j_17484->v); }), Value(e_17494)}; call(G.hash_28, undefined, t32348, uint32_t(4)); })))));
(void)({ Value t32353 = c2_17167->v; ({ const double t32352 = (((0.7 + (1.7 * num(({ const Value t32350[] = {get(world_17169, NM(296), SITE(21038)), Value(929.0), ({ double t32351 = (num(i_17483->v) * 9.0); add(Value(t32351), j_17484->v); }), Value(e_17494)}; call(G.hash_28, undefined, t32350, uint32_t(4)); })))) * num(k_17187->v)) / 14.0); set(t32353, NM(147), Value(t32352), SITE(21039)); t32352; }); });
(void)({ const Value t32354 = c2_17167->v; invoke(t32354, NM(148), SITE(21040), nullptr, uint32_t(0)); });
(void)({ const Value t32355 = c2_17167->v; ({ const Value t32356[] = {Value((num(X_17487) - W6_17489)), Value(((Y2_17488 + (o_17495 * 0.5)) + (h0_17496 * 0.4)))}; invoke(t32355, NM(149), SITE(21041), t32356, uint32_t(2)); }); });
(void)({ const Value t32357 = c2_17167->v; ({ const Value t32358[] = {Value((num(X_17487) - (W6_17489 * 0.1))), Value((Y2_17488 + o_17495)), add(X_17487, Value(W6_17489)), Value(((Y2_17488 + (o_17495 * 1.7)) - h0_17496))}; invoke(t32357, NM(157), SITE(21042), t32358, uint32_t(4)); }); });
(void)({ const Value t32359 = c2_17167->v; invoke(t32359, NM(150), SITE(21043), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// yard2 51308
Value f1932(Box* near11_17303, Box* X12_17296, Box* X02_17295, Box* FARS2_17290, Value world_17169, Box* along3_17368, Box* frost_17250, Box* L2_17220, Box* c2_17167, Box* PX_17199, Box* PY_17200, Box* smear_17261, Box* line8_17256, Value box10_17168, Box* right_17198, Box* tone3_17260, Box* airy2_17258, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* snowy7_17249, Box* white2_17214, Box* ground4_17253, Value st4_17170, Box* here3_17191) { 
for (Walk t33190(near11_17303->v); t33190.next();) { Value t_17828 = t33190.now();
if ((((equal(get(t_17828, NM(9), SITE(21497)), TX(253)) && !truthy(get(t_17828, NM(1123), SITE(21498)))) && ({ Value t33191 = add(get(t_17828, NM(283), SITE(21499)), Value(60.0)); less(t33191, add(X12_17296->v, Value(12.0)), 0); })) && ({ double t33192 = (num(get(t_17828, NM(85), SITE(21500))) - 80.0); (t33192 > (num(X02_17295->v) - 12.0)); }))) {
(void)f1933(t_17828, X02_17295, X12_17296, along3_17368, world_17169, frost_17250, L2_17220, FARS2_17290, c2_17167, PX_17199, PY_17200, smear_17261, line8_17256, snowy7_17249, white2_17214, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
}
}
(void)({ Value t33193 = add(FARS2_17290->v, Value(0.3)); Value t33194 = get(world_17169, NM(481), SITE(21501)); f1909(Value(60.5), t33193, t33194, get(world_17169, NM(481), SITE(21502)), near11_17303, box10_17168, right_17198, c2_17167, tone3_17260, line8_17256, L2_17220, airy2_17258, PX_17199, PY_17200, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193, frost_17250, snowy7_17249, white2_17214, ground4_17253, st4_17170, here3_17191); });
return undefined;
}
// fronts14 51350
Value f1935(Box* f3_17188, Box* dz_17180, Box* s2_17190, Box* carX_17194, Value box10_17168, Box* right_17198, Box* smear_17261, Value world_17169, Box* near11_17303, Box* clearOf_17310, Box* PX_17199, Box* PY_17200, Box* line8_17256, Box* c2_17167, Box* L2_17220, Box* hour_17236, Box* win3_17240, Box* yh_17196, Box* H0_17193, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* land_17185, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* time_17182, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* kit__17267) { Globals& G = *now_; 
double z_17848 = 60.0; double m3_17849 = (num(f3_17188->v) / num(add(Value(z_17848), dz_17180->v))); double G14_17850 = 17.0; double a2_17851 = std::floor((((num(s2_17190->v) - ((num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(21539)))) / m3_17849)) - 30.0) / G14_17850)); double b_17852 = std::ceil((num(add(add(s2_17190->v, Value(((num(right_17198->v) - num(carX_17194->v)) / m3_17849))), Value(12.0))) / G14_17850)); double blur3_17853 = (num(smear_17261->v) * m3_17849);
{ Box* i_17854 = box(Value(a2_17851));
for (bool t33258 = false;; t33258 = true) { if (t33258) { i_17854 = box(i_17854->v); (i_17854->v = Value((num(i_17854->v) + 1.0)));
 } if (!less(i_17854->v, Value(b_17852), 2)) break;
{
double X_17855 = (num(i_17854->v) * G14_17850); Value t_17857 = ({ const Value t33259 = near11_17303->v; ({ const Value t33260[] = {Value(function(w1937, "", 1, {Value(X_17855)}, 2))}; invoke(t33259, NM(469), SITE(21540), t33260, uint32_t(1)); }); });
if (((!truthy(t_17857) || less(f1936(0.0, world_17169, i_17854), Value(0.66), 1)) || !f2156(Value((X_17855 + 8.0)), Value(24.0), near11_17303))) {
continue;
}
double W6_17858 = ((10.0 + (6.0 * num(f1936(1.0, world_17169, i_17854)))) * m3_17849); double fl_17859 = (1.0 + double(i32((num(f1936(2.0, world_17169, i_17854)) * 3.0)) | i32(0.0))); double H5_17860 = (((fl_17859 * 2.9) + 0.8) * m3_17849); Value x_17861 = f2104(Value(X_17855), Value(z_17848), carX_17194, s2_17190, f3_17188, dz_17180); double y_17862 = (f2105(({ const Value t33261 = world_17169; ({ const Value t33262[] = {Value((X_17855 + 7.0))}; invoke(t33261, NM(481), SITE(21541), t33262, uint32_t(1)); }); }), Value(z_17848), yh_17196, H0_17193, f3_17188, dz_17180) + 2.0); Value gable_17863 = f1936(3.0, world_17169, i_17854); double roof4_17864 = (less(gable_17863, Value(0.75), 0) ? ((2.2 + (2.4 * num(f1936(4.0, world_17169, i_17854)))) * m3_17849) : (0.5 * m3_17849)); Value wall4_17865 = ({ Value t33263 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t33263, double(i32((num(f1936(5.0, world_17169, i_17854)) * 5.0)) | i32(0.0))); }); Value ink_17866 = ({ const Value t33264[] = {line8_17256->v, Value(0.55)}; call(G.css_1335, undefined, t33264, uint32_t(2)); });
(void)({ const Value t33265 = ink_17866; set(c2_17167->v, NM(146), t33265, SITE(21542)); t33265; });
(void)({ const double t33266 = 1.0; set(c2_17167->v, NM(147), Value(t33266), SITE(21543)); t33266; });
if (truthy(({ const Value t33267 = get(get(world_17169, NM(287), SITE(21544)), NM(501), SITE(21545)); !truthy(t33267) ? t33267 : Value(less(f1936(9.0, world_17169, i_17854), Value(0.42), 0)); }))) {
{
(void)({ const Value t33268 = get(world_17169, NM(287), SITE(21546)); ({ const Value t33269[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), x_17861, Value(y_17862), Value(m3_17849), made(SHAPE(373), {Value((7.4 + (2.0 * num(f1936(1.0, world_17169, i_17854))))), Value(2.0), ({ Value t33270 = get(world_17169, NM(296), SITE(21547)); add(t33270, Value((num(i_17854->v) * 7.0))); })})}; invoke(t33268, NM(501), SITE(21548), t33269, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t33271 = c2_17167->v; invoke(t33271, NM(148), SITE(21549), nullptr, uint32_t(0)); });
(void)({ const Value t33272 = c2_17167->v; ({ const Value t33273[] = {x_17861, Value((y_17862 - H5_17860)), Value(W6_17858), Value(H5_17860)}; invoke(t33272, NM(391), SITE(21550), t33273, uint32_t(4)); }); });
(void)({ Value t33279 = c2_17167->v; ({ const Value t33278 = ({ const Value t33274[] = {({ const Value t33275[] = {({ const Value t33276 = L2_17220->v; ({ const Value t33277[] = {wall4_17865}; invoke(t33276, NM(393), SITE(21551), t33277, uint32_t(1)); }); }), get(L2_17220->v, NM(287), SITE(21552)), Value(0.2)}; call(G.mixc_1336, undefined, t33275, uint32_t(3)); })}; call(G.css_1335, undefined, t33274, uint32_t(1)); }); set(t33279, NM(49), t33278, SITE(21553)); t33278; }); });
(void)({ const Value t33280 = c2_17167->v; invoke(t33280, NM(74), SITE(21554), nullptr, uint32_t(0)); });
(void)({ const Value t33281 = c2_17167->v; invoke(t33281, NM(150), SITE(21555), nullptr, uint32_t(0)); });
(void)({ const Value t33282 = c2_17167->v; invoke(t33282, NM(148), SITE(21556), nullptr, uint32_t(0)); });
if (less(gable_17863, Value(0.3), 0)) {
{
(void)({ const Value t33283 = c2_17167->v; ({ const Value t33284[] = {Value((num(x_17861) - (0.4 * m3_17849))), Value((y_17862 - H5_17860))}; invoke(t33283, NM(149), SITE(21557), t33284, uint32_t(2)); }); });
(void)({ const Value t33285 = c2_17167->v; ({ const Value t33286[] = {add(x_17861, Value((W6_17858 / 2.0))), Value(((y_17862 - H5_17860) - (roof4_17864 * 1.3)))}; invoke(t33285, NM(62), SITE(21558), t33286, uint32_t(2)); }); });
(void)({ const Value t33287 = c2_17167->v; ({ const Value t33288[] = {add(add(x_17861, Value(W6_17858)), Value((0.4 * m3_17849))), Value((y_17862 - H5_17860))}; invoke(t33287, NM(62), SITE(21559), t33288, uint32_t(2)); }); });
}
} else {
if (less(gable_17863, Value(0.75), 0)) {
{
(void)({ const Value t33289 = c2_17167->v; ({ const Value t33290[] = {Value((num(x_17861) - (0.4 * m3_17849))), Value((y_17862 - H5_17860))}; invoke(t33289, NM(149), SITE(21560), t33290, uint32_t(2)); }); });
(void)({ const Value t33291 = c2_17167->v; ({ const Value t33292[] = {add(x_17861, Value((0.9 * m3_17849))), Value(((y_17862 - H5_17860) - roof4_17864))}; invoke(t33291, NM(62), SITE(21561), t33292, uint32_t(2)); }); });
(void)({ const Value t33293 = c2_17167->v; ({ const Value t33294[] = {Value((num(add(x_17861, Value(W6_17858))) - (0.9 * m3_17849))), Value(((y_17862 - H5_17860) - roof4_17864))}; invoke(t33293, NM(62), SITE(21562), t33294, uint32_t(2)); }); });
(void)({ const Value t33295 = c2_17167->v; ({ const Value t33296[] = {add(add(x_17861, Value(W6_17858)), Value((0.4 * m3_17849))), Value((y_17862 - H5_17860))}; invoke(t33295, NM(62), SITE(21563), t33296, uint32_t(2)); }); });
Value q2_17872 = add(x_17861, Value((W6_17858 * 0.72)));
(void)({ const Value t33297 = c2_17167->v; ({ const Value t33298[] = {q2_17872, Value(((y_17862 - H5_17860) - (roof4_17864 * 0.8)))}; invoke(t33297, NM(149), SITE(21564), t33298, uint32_t(2)); }); });
(void)({ const Value t33299 = c2_17167->v; ({ const Value t33300[] = {q2_17872, Value((((y_17862 - H5_17860) - roof4_17864) - (1.0 * m3_17849)))}; invoke(t33299, NM(62), SITE(21565), t33300, uint32_t(2)); }); });
(void)({ const Value t33301 = c2_17167->v; ({ const Value t33302[] = {add(q2_17872, Value((0.8 * m3_17849))), Value((((y_17862 - H5_17860) - roof4_17864) - (1.0 * m3_17849)))}; invoke(t33301, NM(62), SITE(21566), t33302, uint32_t(2)); }); });
(void)({ const Value t33303 = c2_17167->v; ({ const Value t33304[] = {add(q2_17872, Value((0.8 * m3_17849))), Value(((y_17862 - H5_17860) - (roof4_17864 * 0.8)))}; invoke(t33303, NM(62), SITE(21567), t33304, uint32_t(2)); }); });
}
} else {
(void)({ const Value t33305 = c2_17167->v; ({ const Value t33306[] = {Value((num(x_17861) - (0.2 * m3_17849))), Value(((y_17862 - H5_17860) - roof4_17864)), Value((W6_17858 + (0.4 * m3_17849))), Value(roof4_17864)}; invoke(t33305, NM(391), SITE(21568), t33306, uint32_t(4)); }); });
}
}
(void)({ const Value t33307 = c2_17167->v; invoke(t33307, NM(158), SITE(21569), nullptr, uint32_t(0)); });
(void)({ Value t33313 = c2_17167->v; ({ const Value t33312 = ({ const Value t33308[] = {({ const Value t33309[] = {({ const Value t33310 = L2_17220->v; ({ const Value t33311[] = {(less(gable_17863, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t33310, NM(493), SITE(21570), t33311, uint32_t(1)); }); }), get(L2_17220->v, NM(287), SITE(21571)), Value(0.2)}; call(G.mixc_1336, undefined, t33309, uint32_t(3)); })}; call(G.css_1335, undefined, t33308, uint32_t(1)); }); set(t33313, NM(49), t33312, SITE(21572)); t33312; }); });
(void)({ const Value t33314 = c2_17167->v; invoke(t33314, NM(74), SITE(21573), nullptr, uint32_t(0)); });
(void)({ const Value t33315 = c2_17167->v; invoke(t33315, NM(150), SITE(21574), nullptr, uint32_t(0)); });
double nw_17867 = Jmax(2.0, Jround(((W6_17858 / m3_17849) / 3.0))); bool shopF_17868 = less(f1936(6.0, world_17169, i_17854), Value(0.4), 0); double open__17869 = ({ double t33319 = ({ Value t33318 = ({ const Value t33316[] = {get(L2_17220->v, NM(465), SITE(21575)), f1936(8.0, world_17169, i_17854), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1371, undefined, t33316, uint32_t(5)); }); (num(t33318) * (1.0 - (0.8 * num(({ const Value t33317[] = {hour_17236->v, add(Value(22.0), f1936(9.0, world_17169, i_17854)), add(Value(22.1), f1936(9.0, world_17169, i_17854))}; call(G.ease_27, undefined, t33317, uint32_t(3)); }))))); }); (t33319 * (less(hour_17236->v, add(Value(5.0), f1936(9.0, world_17169, i_17854)), 0) ? 0.2 : 1.0)); });
{ double u_17873 = 0.0;
for (; (u_17873 < fl_17859); (u_17873 = (u_17873 + 1.0))) {
{ double j_17874 = 0.0;
for (; (j_17874 < nw_17867); (j_17874 = (j_17874 + 1.0))) {
{
double wx_17875 = (num(add(x_17861, Value(((W6_17858 * (j_17874 + 0.5)) / nw_17867)))) - (0.55 * m3_17849)); double wy_17876 = (y_17862 - (((u_17873 * 2.9) + 2.3) * m3_17849)); Value on13_17877 = ({ const Value t33322[] = {({ const Value t33323[] = {i_17854->v, Value(j_17874), Value((u_17873 + 7.0))}; call(G.hash_28, undefined, t33323, uint32_t(3)); }), ({ const Value t33324[] = {i_17854->v, Value(j_17874), Value((u_17873 + 8.0))}; call(G.hash_28, undefined, t33324, uint32_t(3)); })}; call(win3_17240->v, undefined, t33322, uint32_t(2)); });
if ((!truthy(u_17873) && shopF_17868)) {
continue;
}
(void)({ Value t33331 = c2_17167->v; ({ const Value t33330 = ({ const Value t33325[] = {({ const Value t33326[] = {({ const Value t33327[] = {({ const Value t33328 = L2_17220->v; ({ const Value t33329[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t33328, NM(393), SITE(21576), t33329, uint32_t(1)); }); }), get(L2_17220->v, NM(287), SITE(21577)), Value(0.3)}; call(G.mixc_1336, undefined, t33327, uint32_t(3)); }), G.WARM6_1408, Value((0.85 * num(on13_17877)))}; call(G.mixc_1336, undefined, t33326, uint32_t(3)); })}; call(G.css_1335, undefined, t33325, uint32_t(1)); }); set(t33331, NM(49), t33330, SITE(21578)); t33330; }); });
(void)({ const Value t33332 = c2_17167->v; ({ const Value t33333[] = {Value(wx_17875), Value(wy_17876), Value((1.1 * m3_17849)), Value((1.35 * m3_17849))}; invoke(t33332, NM(73), SITE(21579), t33333, uint32_t(4)); }); });
if (truthy(({ const bool t33334 = (blur3_17853 < 9.0); !t33334 ? Value(t33334) : Value(u_17873); }))) {
(void)({ const Value t33335 = c2_17167->v; ({ const Value t33336[] = {Value(wx_17875), Value(wy_17876), Value((1.1 * m3_17849)), Value((1.35 * m3_17849))}; invoke(t33335, NM(475), SITE(21580), t33336, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_17868) {
{
(void)({ Value t33342 = c2_17167->v; ({ const Value t33341 = ({ const Value t33337[] = {({ const Value t33338[] = {({ const Value t33339 = L2_17220->v; ({ const Value t33340[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t33339, NM(393), SITE(21581), t33340, uint32_t(1)); }); }), G.WARM6_1408, Value((0.55 * open__17869))}; call(G.mixc_1336, undefined, t33338, uint32_t(3)); })}; call(G.css_1335, undefined, t33337, uint32_t(1)); }); set(t33342, NM(49), t33341, SITE(21582)); t33341; }); });
(void)({ const Value t33343 = c2_17167->v; ({ const Value t33344[] = {add(x_17861, Value((0.6 * m3_17849))), Value((y_17862 - (2.4 * m3_17849))), Value((W6_17858 - (1.2 * m3_17849))), Value((2.0 * m3_17849))}; invoke(t33343, NM(73), SITE(21583), t33344, uint32_t(4)); }); });
(void)({ Value t33350 = c2_17167->v; ({ const Value t33349 = ({ const Value t33345[] = {({ const Value t33346 = L2_17220->v; ({ const Value t33347[] = {({ Value t33348 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t33348, double(i32((num(f1936(7.0, world_17169, i_17854)) * 3.0)) | i32(0.0))); })}; invoke(t33346, NM(393), SITE(21584), t33347, uint32_t(1)); }); })}; call(G.css_1335, undefined, t33345, uint32_t(1)); }); set(t33350, NM(49), t33349, SITE(21585)); t33349; }); });
(void)({ const Value t33351 = c2_17167->v; invoke(t33351, NM(148), SITE(21586), nullptr, uint32_t(0)); });
(void)({ const Value t33352 = c2_17167->v; ({ const Value t33353[] = {add(x_17861, Value((0.4 * m3_17849))), Value((y_17862 - (2.9 * m3_17849)))}; invoke(t33352, NM(149), SITE(21587), t33353, uint32_t(2)); }); });
(void)({ const Value t33354 = c2_17167->v; ({ const Value t33355[] = {Value((num(add(x_17861, Value(W6_17858))) - (0.4 * m3_17849))), Value((y_17862 - (2.9 * m3_17849)))}; invoke(t33354, NM(62), SITE(21588), t33355, uint32_t(2)); }); });
(void)({ const Value t33356 = c2_17167->v; ({ const Value t33357[] = {add(x_17861, Value(W6_17858)), Value((y_17862 - (2.3 * m3_17849)))}; invoke(t33356, NM(62), SITE(21589), t33357, uint32_t(2)); }); });
(void)({ const Value t33358 = c2_17167->v; ({ const Value t33359[] = {x_17861, Value((y_17862 - (2.3 * m3_17849)))}; invoke(t33358, NM(62), SITE(21590), t33359, uint32_t(2)); }); });
(void)({ const Value t33360 = c2_17167->v; invoke(t33360, NM(74), SITE(21591), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w1935(const Call& c) { (void)c; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17168 = c.fn->held_()[4]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17169 = c.fn->held_()[7]; Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17170 = c.fn->held_()[27]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f1935(f3_17188, dz_17180, s2_17190, carX_17194, box10_17168, right_17198, smear_17261, world_17169, near11_17303, clearOf_17310, PX_17199, PY_17200, line8_17256, c2_17167, L2_17220, hour_17236, win3_17240, yh_17196, H0_17193, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, kit__17267)); }
// function 52552
Value w2018(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18523 = c[0]; Value i_18524 = c[1]; 
return ({ const Value t35344 = c2_17167->v; const Value t35345 = element(t35344, (truthy(i_18524) ? TX(56) : TX(57))); ({ const Value t35346[] = {element(p_18523, 0.0), Value(({ Value t35347 = element(p_18523, 1.0); (num(t35347) - num(element(p_18523, 2.0))); }))}; call(t35345, t35344, t35346, uint32_t(2)); }); });
}
// function 53019
Value w2052(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18700 = c[0]; Value i_18701 = c[1]; 
return ({ const Value t35780 = c2_17167->v; const Value t35781 = element(t35780, (truthy(i_18701) ? TX(56) : TX(57))); ({ Arr* t35782 = array(1); spread(t35782, p_18700); const Value t35782r = call(t35781, t35780, t35782->a, uint32_t(t35782->n)); keep(t35782); t35782r; }); });
}
// beamOf 50164
Value f2115(Value o_19163, Box* L2_17220, Value world_17169, Box* need3_17228) { Globals& G = *now_; 
return (f2114(o_19163) ? Value(0.0) : ({ const Value t36934[] = {L2_17220->v, ({ const Value t36935[] = {get(world_17169, NM(296), SITE(23678)), Value(991.0), Value(double(i32(num(get(o_19163, NM(1), SITE(23679)))) | i32(0.0)))}; call(G.hash_28, undefined, t36935, uint32_t(3)); }), need3_17228->v}; call(G.driver2_1375, undefined, t36934, uint32_t(3)); }));
}
// get 50204
Value w2135(const Call& c) { (void)c;   const Value q2_19201 = c.fn->held_()[0]; const Value v2_19202 = c.fn->held_()[1];   
Value w2_19203 = ({ const Value t36984 = ({ const Value t36982 = ({ const Value t36980 = ({ const Value t36978 = get(construct(global(NM(1465), SITE(23699)), nullptr, uint32_t(0)), NM(1466), SITE(23700)); ({ const Value t36979[] = {TX(1745)}; invoke(t36978, NM(45), SITE(23701), t36979, uint32_t(1)); }); }); ({ const Value t36981[] = {Value(2.0), Value(4.0)}; invoke(t36980, NM(358), SITE(23702), t36981, uint32_t(2)); }); }); ({ const Value t36983[] = {Value(function(w2136, "", 1, {}, 2))}; invoke(t36982, NM(41), SITE(23703), t36983, uint32_t(1)); }); }); ({ const Value t36985[] = {TX(1746)}; invoke(t36984, NM(42), SITE(23704), t36985, uint32_t(1)); }); });
(void)({ Value t36989 = global(NM(1463), SITE(23706)); Value t36990 = add(add(q2_19201, TX(335)), w2_19203); ({ const Value t36988 = add(({ const Value t36987 = ({ Value t36986 = global(NM(1463), SITE(23705)); element(t36986, add(add(q2_19201, TX(335)), w2_19203)); }); truthy(t36987) ? t36987 : Value(0.0); }), Value(1.0)); put(t36989, t36990, t36988); t36988; }); });
return v2_19202;
}
// leaf4 54564
Value f2251(Value q2_19883) { 
return ({ const Value t37884 = ({ const Value t37881 = ({ const Value t37879 = q2_19883; !truthy(t37879) ? t37879 : Value(({ Value t37878 = element(q2_19883, 1.0); less(t37878, Value((num(element(q2_19883, 0.0)) * 1.12)), 1); })); }); !truthy(t37881) ? t37881 : Value(({ Value t37880 = element(q2_19883, 1.0); less(t37880, Value((num(element(q2_19883, 2.0)) * 1.3)), 1); })); }); !truthy(t37884) ? t37884 : Value(less(({ Value t37883 = ({ Value t37882 = element(q2_19883, 0.0); add(t37882, element(q2_19883, 1.0)); }); add(t37883, element(q2_19883, 2.0)); }), Value(330.0), 0)); });
}
// function 55024
Value w2263(const Call& c) { (void)c;   const Value ro_19913 = c.fn->held_()[0];  Value p2_19938 = c[0]; 
return add(f2258(p2_19938), Value(0.4));
}
// ground2 55583
Value f2283(Value sc_20081, Value L2_20082, Value i_20083, Value at11_20084, Value out7_20085) { Globals& G = *now_; 
Value T4_20086 = ({ const Value t38144[] = {sc_20081, L2_20082, at11_20084, out7_20085}; call(G.tools_1547, undefined, t38144, uint32_t(4)); }); const Value t38145 = T4_20086; needObject(t38145); Value a2_20087 = get(t38145, NM(80), SITE(24443)); Value flat9_20088 = get(t38145, NM(106), SITE(24444)); Value box10_20089 = get(t38145, NM(259), SITE(24445)); Value S03_20090 = get(out7_20085, NM(283), SITE(24446)); Value S110_20091 = ({ Value t38146 = get(out7_20085, NM(283), SITE(24447)); add(t38146, get(out7_20085, NM(11), SITE(24448))); }); bool fuel2_20092 = equal(get(i_20083, NM(9), SITE(24449)), TX(17));
Value C3_20097 = get(({ const Value t38147 = sc_20081; ({ const Value t38148[] = {get(i_20083, NM(283), SITE(24450)), Value(36.0), ({ const Value t38149 = sc_20081; ({ const Value t38150[] = {get(i_20083, NM(283), SITE(24451)), Value(36.0)}; invoke(t38149, NM(422), SITE(24452), t38150, uint32_t(2)); }); }), Value(1.0)}; invoke(t38147, NM(1485), SITE(24453), t38148, uint32_t(4)); }); }), NM(127), SITE(24454));
Value was_20098 = null;
{ double s2_20115 = Jmax(num(S03_20090), ({ Value t38152 = get(i_20083, NM(283), SITE(24455)); (num(t38152) - num(get(G.STOP_570, NM(320), SITE(24456)))); }));
for (; ({ double t38154 = s2_20115; (t38154 <= Jmin(num(S110_20091), num(({ Value t38153 = get(i_20083, NM(283), SITE(24457)); add(t38153, get(G.STOP_570, NM(320), SITE(24458))); })))); }); (void)(s2_20115 = (s2_20115 + 5.0))) {
{
Value v_20116 = f2287(s2_20115, i_20083, sc_20081, out7_20085); bool on13_20117 = (({ Value t38155 = element(v_20116, 1.0); (num(t38155) - num(element(v_20116, 0.0))); }) > 0.5);
if (truthy(({ const Value t38157 = was_20098; !truthy(t38157) ? t38157 : ({ const bool t38156 = on13_20117; t38156 ? Value(t38156) : get(was_20098, NM(84), SITE(24459)); }); }))) {
{
const Value t38158 = listOf(get(was_20098, NM(321), SITE(24460))); Value x02_20118 = element(t38158, 0.0); Value y02_20119 = element(t38158, 1.0); const Value t38159 = listOf(v_20116); Value x12_20120 = element(t38159, 0.0); Value y12_20121 = element(t38159, 1.0); Value g_20122 = ({ const Value t38160 = sc_20081; ({ const Value t38161[] = {listed({Value((num(element(C3_20097, 0.0)) * 0.95)), Value((num(element(C3_20097, 1.0)) * 0.95)), Value((num(element(C3_20097, 2.0)) * 0.95))})}; invoke(t38160, NM(405), SITE(24461), t38161, uint32_t(1)); }); }); double h4_20123 = 0.13;
(void)({ const Value t38162 = L2_20082; ({ const Value t38163[] = {({ const Value t38164[] = {get(was_20098, NM(283), SITE(24462)), x02_20118, Value(h4_20123)}; call(a2_20087, undefined, t38164, uint32_t(3)); }), ({ const Value t38165[] = {get(was_20098, NM(283), SITE(24463)), y02_20119, Value(h4_20123)}; call(a2_20087, undefined, t38165, uint32_t(3)); }), ({ const Value t38166[] = {Value(s2_20115), y12_20121, Value(h4_20123)}; call(a2_20087, undefined, t38166, uint32_t(3)); }), ({ const Value t38167[] = {Value(s2_20115), x12_20120, Value(h4_20123)}; call(a2_20087, undefined, t38167, uint32_t(3)); }), g_20122, Value(0.0), listed({Value((({ Value t38168 = get(was_20098, NM(283), SITE(24464)); (num(t38168) - num(get(i_20083, NM(283), SITE(24465)))); }) + 500.0)), add(Value(30.0), x02_20118)}), listed({Value((({ Value t38169 = get(was_20098, NM(283), SITE(24466)); (num(t38169) - num(get(i_20083, NM(283), SITE(24467)))); }) + 500.0)), add(Value(30.0), y02_20119)}), listed({Value((({ double t38170 = s2_20115; (t38170 - num(get(i_20083, NM(283), SITE(24468)))); }) + 500.0)), add(Value(30.0), y12_20121)}), listed({Value((({ double t38171 = s2_20115; (t38171 - num(get(i_20083, NM(283), SITE(24469)))); }) + 500.0)), add(Value(30.0), x12_20120)})}; invoke(t38162, NM(1481), SITE(24470), t38163, uint32_t(10)); }); });
for (Walk t38172(listed({listed({x02_20118, x12_20120, Value(1.0)}), listed({y02_20119, y12_20121, Value((-1.0))})})); t38172.next();) { const Value t38173 = listOf(t38172.now()); Value p_20124 = element(t38173, 0.0); Value q2_20125 = element(t38173, 1.0); Value e_20126 = element(t38173, 2.0);
{
(void)({ const Value t38174 = L2_20082; ({ const Value t38175[] = {({ const Value t38176[] = {get(was_20098, NM(283), SITE(24471)), p_20124, Value(0.0)}; call(a2_20087, undefined, t38176, uint32_t(3)); }), ({ const Value t38177[] = {Value(s2_20115), q2_20125, Value(0.0)}; call(a2_20087, undefined, t38177, uint32_t(3)); }), ({ const Value t38178[] = {Value(s2_20115), q2_20125, Value((h4_20123 + 0.01))}; call(a2_20087, undefined, t38178, uint32_t(3)); }), ({ const Value t38179[] = {get(was_20098, NM(283), SITE(24472)), p_20124, Value((h4_20123 + 0.01))}; call(a2_20087, undefined, t38179, uint32_t(3)); }), listed({Value((num(element(G.KERB3_1533, 0.0)) * 0.8)), Value((num(element(G.KERB3_1533, 1.0)) * 0.8)), Value((num(element(G.KERB3_1533, 2.0)) * 0.8))}), Value(3.0)}; invoke(t38174, NM(1481), SITE(24473), t38175, uint32_t(6)); }); });
(void)({ const Value t38180 = L2_20082; ({ const Value t38181[] = {({ const Value t38182[] = {get(was_20098, NM(283), SITE(24474)), p_20124, Value((h4_20123 + 0.012))}; call(a2_20087, undefined, t38182, uint32_t(3)); }), ({ const Value t38183[] = {get(was_20098, NM(283), SITE(24475)), add(p_20124, Value((num(e_20126) * 0.16))), Value((h4_20123 + 0.012))}; call(a2_20087, undefined, t38183, uint32_t(3)); }), ({ const Value t38184[] = {Value(s2_20115), add(q2_20125, Value((num(e_20126) * 0.16))), Value((h4_20123 + 0.012))}; call(a2_20087, undefined, t38184, uint32_t(3)); }), ({ const Value t38185[] = {Value(s2_20115), q2_20125, Value((h4_20123 + 0.012))}; call(a2_20087, undefined, t38185, uint32_t(3)); }), G.KERB3_1533, Value(3.0)}; invoke(t38180, NM(1481), SITE(24476), t38181, uint32_t(6)); }); });
}
}
}
}
(void)(was_20098 = made(SHAPE(402), {Value(s2_20115), v_20116, Value(on13_20117)}));
}
} }
(void)({ double t38188 = (({ Value t38186 = get(i_20083, NM(283), SITE(24477)); (num(t38186) - num(get(G.STOP_570, NM(320), SITE(24478)))); }) - 28.0); Value t38189 = add(({ Value t38187 = get(i_20083, NM(283), SITE(24479)); add(t38187, get(G.STOP_570, NM(320), SITE(24480))); }), Value(28.0)); f2286(t38188, t38189, Value(function(w2288, "", 1, {i_20083, sc_20081, out7_20085}, 2)), 0.08, undefined, S03_20090, S110_20091, flat9_20088); });
for (Walk t38190(listed({Value((-1.0)), Value(1.0)})); t38190.next();) { Value e_20129 = t38190.now();
{ double q2_20130 = 104.0;
for (; ({ double t38192 = q2_20130; less(Value(t38192), add(get(G.STOP_570, NM(320), SITE(24481)), Value(20.0)), 0); }); (void)(q2_20130 = (q2_20130 + 6.0))) {
{
Value s2_20131 = ({ Value t38193 = get(i_20083, NM(283), SITE(24482)); add(t38193, Value((num(e_20129) * q2_20130))); });
if (((f2285(s2_20131, S03_20090, S110_20091) && ({ double t38196 = (({ Value t38195 = ({ const Value t38194[] = {Value(q2_20130)}; call(G.slip_571, undefined, t38194, uint32_t(1)); }); (num(t38195) * num(get(G.YARD_839, NM(747), SITE(24483)))); }) - 1.75); less(Value(t38196), add(f2284(s2_20131, sc_20081, out7_20085), Value(1.0)), 0); })) && ({ double t38200 = ({ Value t38199 = ({ const Value t38197[] = {i_20083, s2_20131}; call(G.tar_1543, undefined, t38197, uint32_t(2)); }); Jmin(num(t38199), num(({ const Value t38198[] = {i_20083, add(s2_20131, Value(3.0))}; call(G.tar_1543, undefined, t38198, uint32_t(2)); }))); }); less(Value(t38200), add(f2284(s2_20131, sc_20081, out7_20085), Value(0.25)), 1); }))) {
(void)({ const Value t38201[] = {s2_20131, add(s2_20131, Value(3.0)), Value((num(f2284(s2_20131, sc_20081, out7_20085)) - 0.1)), add(f2284(s2_20131, sc_20081, out7_20085), Value(0.22)), G.WHITE10_1532}; call(flat9_20088, undefined, t38201, uint32_t(5)); });
}
}
} }
}
for (Walk t38202((fuel2_20092 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t38202.next();) { Value o_20132 = t38202.now();
{ double q2_20133 = (-58.0);
for (; (q2_20133 < 58.0); (void)(q2_20133 = (q2_20133 + 4.5))) {
{
Value s2_20134 = ({ Value t38204 = get(i_20083, NM(283), SITE(24484)); add(t38204, Value(q2_20133)); });
if (f2285(s2_20134, S03_20090, S110_20091)) {
(void)({ const Value t38205[] = {s2_20134, add(s2_20134, Value(2.4)), Value((num(({ const Value t38206[] = {Value(q2_20133), o_20132}; call(G.lat_844, undefined, t38206, uint32_t(2)); })) - 0.06)), add(({ const Value t38207[] = {Value(q2_20133), o_20132}; call(G.lat_844, undefined, t38207, uint32_t(2)); }), Value(0.06)), G.WHITE10_1532, Value(0.03), Value(3.0), Value((num(({ const Value t38208[] = {Value((q2_20133 + 2.4)), o_20132}; call(G.lat_844, undefined, t38208, uint32_t(2)); })) - 0.06)), add(({ const Value t38209[] = {Value((q2_20133 + 2.4)), o_20132}; call(G.lat_844, undefined, t38209, uint32_t(2)); }), Value(0.06))}; call(flat9_20088, undefined, t38205, uint32_t(9)); });
}
}
} }
}
for (Walk t38210((fuel2_20092 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t38210.next();) { Value o_20135 = t38210.now();
for (Walk t38211(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t38211.next();) { Value q2_20136 = t38211.now();
{
Value s2_20137 = add(get(i_20083, NM(283), SITE(24485)), q2_20136); Value z_20138 = ({ const Value t38212[] = {q2_20136, o_20135}; call(G.lat_844, undefined, t38212, uint32_t(2)); });
if (!f2285(s2_20137, S03_20090, S110_20091)) {
continue;
}
(void)({ const Value t38213[] = {Value((num(s2_20137) - 1.9)), add(s2_20137, Value(0.4)), Value((num(z_20138) - 0.1)), add(z_20138, Value(0.1)), G.WHITE10_1532}; call(flat9_20088, undefined, t38213, uint32_t(5)); });
(void)({ const Value t38214 = L2_20082; ({ const Value t38215[] = {({ const Value t38216[] = {add(s2_20137, Value(0.4)), Value((num(z_20138) - 0.48)), Value(0.03)}; call(a2_20087, undefined, t38216, uint32_t(3)); }), ({ const Value t38217[] = {add(s2_20137, Value(0.4)), add(z_20138, Value(0.48)), Value(0.03)}; call(a2_20087, undefined, t38217, uint32_t(3)); }), ({ const Value t38218[] = {add(s2_20137, Value(2.0)), ({ const Value t38219[] = {add(q2_20136, Value(2.0)), o_20135}; call(G.lat_844, undefined, t38219, uint32_t(2)); }), Value(0.03)}; call(a2_20087, undefined, t38218, uint32_t(3)); }), ({ const Value t38220[] = {add(s2_20137, Value(2.0)), ({ const Value t38221[] = {add(q2_20136, Value(2.0)), o_20135}; call(G.lat_844, undefined, t38221, uint32_t(2)); }), Value(0.03)}; call(a2_20087, undefined, t38220, uint32_t(3)); }), G.WHITE10_1532, Value(3.0)}; invoke(t38214, NM(1481), SITE(24486), t38215, uint32_t(6)); }); });
}
}
}
if (fuel2_20092) {
{
for (Walk t38222(G.BAYS_1539); t38222.next();) { const Value t38223 = listOf(t38222.now()); Value b0_20139 = element(t38223, 0.0); Value b1_20140 = element(t38223, 1.0);
{ Value q2_20141 = b0_20139;
for (; ({ Value t38226 = q2_20141; less(t38226, add(b1_20140, Value(0.1)), 2); }); (void)(q2_20141 = ({ Value t38224 = q2_20141; add(t38224, Value(G.BAY3_1536)); }))) {
if (f2285(({ Value t38227 = get(i_20083, NM(283), SITE(24487)); add(t38227, q2_20141); }), S03_20090, S110_20091)) {
(void)({ const Value t38228[] = {Value((num(({ Value t38229 = get(i_20083, NM(283), SITE(24488)); add(t38229, q2_20141); })) - 0.05)), add(({ Value t38230 = get(i_20083, NM(283), SITE(24489)); add(t38230, q2_20141); }), Value(0.05)), Value(19.1), Value(24.0), G.WHITE10_1532}; call(flat9_20088, undefined, t38228, uint32_t(5)); });
}
} }
}
{ double q2_20142 = (-70.0);
for (; (q2_20142 < 70.0); (void)(q2_20142 = (q2_20142 + 5.0))) {
if (f2285(({ Value t38232 = get(i_20083, NM(283), SITE(24490)); add(t38232, Value(q2_20142)); }), S03_20090, S110_20091)) {
{
Value t_20143 = listed({({ const Value t38233[] = {i_20083, ({ Value t38234 = get(i_20083, NM(283), SITE(24491)); add(t38234, Value(q2_20142)); })}; call(G.tar_1543, undefined, t38233, uint32_t(2)); }), ({ const Value t38235[] = {i_20083, add(({ Value t38236 = get(i_20083, NM(283), SITE(24492)); add(t38236, Value(q2_20142)); }), Value(5.0))}; call(G.tar_1543, undefined, t38235, uint32_t(2)); })});
if (less(({ const Value t38237 = global(NM(39), SITE(24493)); ({ Arr* t38238 = array(1); spread(t38238, t_20143); const Value t38238r = invoke(t38237, NM(411), SITE(24494), t38238->a, uint32_t(t38238->n)); keep(t38238); t38238r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t38239[] = {({ Value t38240 = get(i_20083, NM(283), SITE(24495)); add(t38240, Value(q2_20142)); }), add(({ Value t38241 = get(i_20083, NM(283), SITE(24496)); add(t38241, Value(q2_20142)); }), Value(5.0)), element(t_20143, 0.0), add(element(t_20143, 0.0), Value(1.9)), G.WALK2_1534, Value(0.14), Value(5.0), element(t_20143, 1.0), add(element(t_20143, 1.0), Value(1.9))}; call(flat9_20088, undefined, t38239, uint32_t(9)); });
(void)({ const Value t38242 = L2_20082; ({ const Value t38243[] = {({ const Value t38244[] = {({ Value t38245 = get(i_20083, NM(283), SITE(24497)); add(t38245, Value(q2_20142)); }), element(t_20143, 0.0), Value(0.0)}; call(a2_20087, undefined, t38244, uint32_t(3)); }), ({ const Value t38246[] = {add(({ Value t38247 = get(i_20083, NM(283), SITE(24498)); add(t38247, Value(q2_20142)); }), Value(5.0)), element(t_20143, 1.0), Value(0.0)}; call(a2_20087, undefined, t38246, uint32_t(3)); }), ({ const Value t38248[] = {add(({ Value t38249 = get(i_20083, NM(283), SITE(24499)); add(t38249, Value(q2_20142)); }), Value(5.0)), element(t_20143, 1.0), Value(0.14)}; call(a2_20087, undefined, t38248, uint32_t(3)); }), ({ const Value t38250[] = {({ Value t38251 = get(i_20083, NM(283), SITE(24500)); add(t38251, Value(q2_20142)); }), element(t_20143, 0.0), Value(0.14)}; call(a2_20087, undefined, t38250, uint32_t(3)); }), G.KERB3_1533, Value(3.0)}; invoke(t38242, NM(1481), SITE(24501), t38243, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t38252((fuel2_20092 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t38252.next();) { Value q2_20144 = t38252.now();
{
Value s2_20145 = add(get(i_20083, NM(283), SITE(24502)), q2_20144); Value o_20146 = ({ Value t38255 = ({ const Value t38253[] = {i_20083, s2_20145}; call(G.tar_1543, undefined, t38253, uint32_t(2)); }); add(t38255, Value(((fuel2_20092 && less(({ const Value t38254[] = {q2_20144}; call(G.abs9_1537, undefined, t38254, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f2285(s2_20145, S03_20090, S110_20091)) {
continue;
}
Value p_20147 = ({ const Value t38256 = sc_20081; ({ const Value t38257[] = {s2_20145, out7_20085}; invoke(t38256, NM(368), SITE(24503), t38257, uint32_t(2)); }); });
(void)({ const Value t38258 = sc_20081; ({ const Value t38259[] = {L2_20082, p_20147, at11_20084, o_20146, Value(0.16), Value(7.6), Value(0.16), G.POLE2_1535}; invoke(t38258, NM(858), SITE(24504), t38259, uint32_t(8)); }); });
(void)({ const Value t38260 = sc_20081; ({ const Value t38261[] = {L2_20082, p_20147, at11_20084, Value((num(o_20146) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE2_1535, Value(7.5)}; invoke(t38260, NM(858), SITE(24505), t38261, uint32_t(9)); }); });
(void)({ const Value t38262 = sc_20081; ({ const Value t38263[] = {L2_20082, p_20147, at11_20084, Value((num(o_20146) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t38262, NM(858), SITE(24506), t38263, uint32_t(9)); }); });
(void)({ const Value t38264 = get(out7_20085, NM(384), SITE(24507)); ({ const Value t38265[] = {made(SHAPE(403), {({ const Value t38266[] = {s2_20145, Value((num(o_20146) - 1.7)), Value(7.36)}; call(a2_20087, undefined, t38266, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t38267[] = {q2_20144}; call(G.abs9_1537, undefined, t38267, uint32_t(1)); })), ({ const Value t38268[] = {s2_20145, Value((num(o_20146) - 3.0)), Value(0.05)}; call(a2_20087, undefined, t38268, uint32_t(3)); })})}; invoke(t38264, NM(5), SITE(24508), t38265, uint32_t(1)); }); });
}
}
return undefined;
}
// r 56536
Value f2345(double e_20650, Value sd_20635, Value n3_20619, Box* i_20639) { Globals& G = *now_; 
return ({ const Value t39268[] = {sd_20635, Value(((1960.0 + (num(n3_20619) * 10.0)) + e_20650)), i_20639->v}; call(G.hash_28, undefined, t39268, uint32_t(3)); });
}
// parking 60046
Value f2492(Value K_21836, Value P14_21837, double a2_21838, double w_21839, double s2_21840, Value X_21841) { Globals& G = *now_; 
Value f3_21842 = ({ const Value t42071[] = {K_21836}; call(G.near6_1563, undefined, t42071, uint32_t(1)); });
(void)({ const Value t42072 = P14_21837; ({ const Value t42073[] = {Value(a2_21838), Value(0.0), Value(w_21839), Value(0.06), ({ const Value t42074[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_21842, undefined, t42074, uint32_t(1)); }), Value(false)}; invoke(t42072, NM(259), SITE(26573), t42073, uint32_t(6)); }); });
(void)({ const Value t42075 = P14_21837; ({ const Value t42076[] = {listed({listed({listed({Value(a2_21838), Value(0.0)}), listed({Value(a2_21838), Value(1.6)}), listed({Value((a2_21838 + w_21839)), Value(1.6)}), listed({Value((a2_21838 + w_21839)), Value(0.0)})}), listed({listed({Value(a2_21838), Value(0.8)}), listed({Value((a2_21838 + w_21839)), Value(0.8)})})}), ({ const Value t42077[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_21842, undefined, t42077, uint32_t(1)); }), Value(1.0)}; invoke(t42075, NM(372), SITE(26574), t42076, uint32_t(3)); }); });
double n3_21843 = Jmax(1.0, double(i32((w_21839 / 4.6)) | i32(0.0)));
{ double e_21844 = 0.0;
for (; (e_21844 < n3_21843); (e_21844 = (e_21844 + 1.0))) {
if (less(({ const Value t42079[] = {Value(s2_21840), Value(e_21844), Value(5.0)}; call(G.hash_28, undefined, t42079, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t42080 = K_21836; ({ const Value t42081[] = {made(SHAPE(432), {({ Value t42083 = listed({TX(1831), TX(1832), TX(1760), TX(1762), TX(1834)}); element(t42083, double(i32((num(({ const Value t42082[] = {Value(s2_21840), Value(e_21844)}; call(G.hash_28, undefined, t42082, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_21840 + e_21844)), ({ Value t42084 = add(X_21841, Value(a2_21838)); add(t42084, Value((((e_21844 + 0.5) * w_21839) / n3_21843))); }), Value((less(({ const Value t42085[] = {Value(s2_21840), Value(e_21844), Value(2.0)}; call(G.hash_28, undefined, t42085, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t42087 = get(get(get(get(K_21836, NM(308), SITE(26575)), NM(287), SITE(26576)), NM(686), SITE(26577)), NM(393), SITE(26578)); element(t42087, double(i32((num(({ const Value t42086[] = {Value(s2_21840), Value(e_21844), Value(3.0)}; call(G.hash_28, undefined, t42086, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_1705 - 0.3)), Value(function(w2493, "", 1, {K_21836}, 2))}; invoke(t42080, NM(1450), SITE(26579), t42081, uint32_t(3)); }); });
}
} }
(void)({ const Value t42088 = P14_21837; ({ const Value t42089[] = {listed({listed({listed({Value((a2_21838 + 0.6)), Value(0.0)}), listed({Value((a2_21838 + 0.6)), Value(5.4)})})}), ({ const Value t42090[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_21842, undefined, t42090, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_21837, NM(361), SITE(26580))))))}; invoke(t42088, NM(372), SITE(26581), t42089, uint32_t(3)); }); });
(void)({ const Value t42091[] = {K_21836, P14_21837, Value((a2_21838 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1451), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(420), {Value(1.0)})}; call(G.plate2_1658, undefined, t42091, uint32_t(9)); });
(void)({ const Value t42092[] = {K_21836, P14_21837, Value((a2_21838 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(1835), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(421), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate2_1658, undefined, t42092, uint32_t(9)); });
(void)f2454(K_21836, P14_21837, Value(((a2_21838 + w_21839) - 1.6)), Value(s2_21840), MISSING);
return undefined;
}
// traincar 60243
Value f2514(Value K_21999, Value x_22000, Value y_22001, double m3_22002, Value q2_22003, double dir_22004, double end_22005, double e_22006, Value o_22007) { Globals& G = *now_; if (missing(o_22007)) o_22007 = Value(object()); 
const Value t42476 = K_21999; needObject(t42476); Value c2_22008 = get(t42476, NM(127), SITE(26751)); Value L2_22009 = get(t42476, NM(97), SITE(26752)); Value css11_22010 = get(t42476, NM(359), SITE(26753)); Value P14_22011 = ({ const Value t42477[] = {K_21999, x_22000, y_22001, Value(m3_22002), ({ const Value t42478[] = {get(K_21999, NM(92), SITE(26754)), Value(0.55)}; call(css11_22010, undefined, t42478, uint32_t(2)); })}; call(G.pen4_1643, undefined, t42477, uint32_t(5)); }); Value f3_22012 = ({ const Value t42479[] = {K_21999}; call(G.near6_1563, undefined, t42479, uint32_t(1)); }); double h4_22013 = 3.62; double w_22014 = 9.85;
(void)({ const Value t42480 = P14_22011; ({ const Value t42481[] = {Value((-w_22014)), Value(0.55), Value((2.0 * w_22014)), Value((h4_22013 - 0.75)), ({ const Value t42482[] = {({ const Value t42483 = get(o_22007, NM(31), SITE(26755)); truthy(t42483) ? t42483 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_22012, undefined, t42482, uint32_t(1)); })}; invoke(t42480, NM(259), SITE(26756), t42481, uint32_t(5)); }); });
(void)({ const Value t42484 = P14_22011; ({ const Value t42485[] = {Value((-w_22014)), Value(((h4_22013 - 0.75) + 0.5)), Value((2.0 * w_22014)), Value(0.28), ({ const Value t42486[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_22012, undefined, t42486, uint32_t(1)); }), Value(false)}; invoke(t42484, NM(259), SITE(26757), t42485, uint32_t(6)); }); });
if (!equal(get(o_22007, NM(671), SITE(26758)), Value(false))) {
(void)({ const Value t42487 = P14_22011; ({ const Value t42488[] = {Value((-w_22014)), Value(2.95), Value((2.0 * w_22014)), Value(0.34), ({ const Value t42489[] = {q2_22003}; call(f3_22012, undefined, t42489, uint32_t(1)); }), Value(false)}; invoke(t42487, NM(259), SITE(26759), t42488, uint32_t(6)); }); });
}
(void)({ const Value t42490 = P14_22011; ({ const Value t42491[] = {Value(((-w_22014) + 0.5)), Value(0.1), Value(((2.0 * w_22014) - 1.0)), Value(0.5), ({ const Value t42492[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_22012, undefined, t42492, uint32_t(1)); }), Value(false)}; invoke(t42490, NM(259), SITE(26760), t42491, uint32_t(6)); }); });
Value g_22015 = ({ const Value t42493[] = {({ const Value t42494 = K_21999; ({ const Value t42495[] = {({ const Value t42496 = L2_22009; ({ const Value t42497[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t42496, NM(393), SITE(26761), t42497, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t42498[] = {K_21999}; call(G.eve_1652, undefined, t42498, uint32_t(1)); }))))}; invoke(t42494, NM(360), SITE(26762), t42495, uint32_t(3)); }); })}; call(css11_22010, undefined, t42493, uint32_t(1)); });
(void)({ const Value t42499 = c2_22008; invoke(t42499, NM(148), SITE(26763), nullptr, uint32_t(0)); });
{ double j_22016 = 0.0;
for (; (j_22016 < 4.0); (j_22016 = (j_22016 + 1.0))) {
{
double a2_22017 = (((-w_22014) + 1.6) + (j_22016 * 4.95));
(void)({ const Value t42501 = c2_22008; ({ const Value t42502[] = {({ const Value t42503 = P14_22011; ({ const Value t42504[] = {Value((a2_22017 + 1.9))}; invoke(t42503, NM(300), SITE(26764), t42504, uint32_t(1)); }); }), ({ const Value t42505 = P14_22011; ({ const Value t42506[] = {Value(2.72)}; invoke(t42505, NM(367), SITE(26765), t42506, uint32_t(1)); }); }), Value((2.0 * m3_22002)), Value((1.05 * m3_22002))}; invoke(t42501, NM(391), SITE(26766), t42502, uint32_t(4)); }); });
}
} }
(void)({ const Value t42507 = g_22015; set(c2_22008, NM(49), t42507, SITE(26767)); t42507; });
(void)({ const Value t42508 = c2_22008; invoke(t42508, NM(74), SITE(26768), nullptr, uint32_t(0)); });
(void)({ const Value t42509 = c2_22008; invoke(t42509, NM(148), SITE(26769), nullptr, uint32_t(0)); });
{ double j_22018 = 0.0;
for (; (j_22018 < 4.0); (j_22018 = (j_22018 + 1.0))) {
{
double a2_22019 = (((-w_22014) + 1.5) + (j_22018 * 4.95));
(void)({ const Value t42511 = c2_22008; ({ const Value t42512[] = {({ const Value t42513 = P14_22011; ({ const Value t42514[] = {Value(a2_22019)}; invoke(t42513, NM(300), SITE(26770), t42514, uint32_t(1)); }); }), ({ const Value t42515 = P14_22011; ({ const Value t42516[] = {Value(2.75)}; invoke(t42515, NM(367), SITE(26771), t42516, uint32_t(1)); }); }), Value((0.62 * m3_22002)), Value((1.1 * m3_22002))}; invoke(t42511, NM(391), SITE(26772), t42512, uint32_t(4)); }); });
(void)({ const Value t42517 = c2_22008; ({ const Value t42518[] = {({ const Value t42519 = P14_22011; ({ const Value t42520[] = {Value((a2_22019 + 0.7))}; invoke(t42519, NM(300), SITE(26773), t42520, uint32_t(1)); }); }), ({ const Value t42521 = P14_22011; ({ const Value t42522[] = {Value(2.75)}; invoke(t42521, NM(367), SITE(26774), t42522, uint32_t(1)); }); }), Value((0.62 * m3_22002)), Value((1.1 * m3_22002))}; invoke(t42517, NM(391), SITE(26775), t42518, uint32_t(4)); }); });
}
} }
(void)({ const Value t42523 = c2_22008; invoke(t42523, NM(74), SITE(26776), nullptr, uint32_t(0)); });
if ((m3_22002 > 4.0)) {
{
Value l_22020 = Value(array());
{ double j_22021 = 0.0;
for (; (j_22021 < 4.0); (j_22021 = (j_22021 + 1.0))) {
{
double a2_22022 = (((-w_22014) + 1.42) + (j_22021 * 4.95));
(void)({ const Value t42525 = P14_22011; ({ const Value t42526[] = {Value(a2_22022), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_22007, NM(671), SITE(26777)), Value(false)) ? ({ const Value t42527[] = {q2_22003}; call(f3_22012, undefined, t42527, uint32_t(1)); }) : TX(1454))}; invoke(t42525, NM(259), SITE(26778), t42526, uint32_t(5)); }); });
if (!equal(get(o_22007, NM(671), SITE(26779)), Value(false))) {
(void)({ const Value t42528 = P14_22011; ({ const Value t42529[] = {Value(a2_22022), Value(0.7), Value(1.48), Value(0.85), ({ const Value t42530[] = {q2_22003}; call(f3_22012, undefined, t42530, uint32_t(1)); }), Value(false)}; invoke(t42528, NM(259), SITE(26780), t42529, uint32_t(6)); }); });
}
(void)({ const Value t42531 = l_22020; ({ const Value t42532[] = {listed({listed({Value((a2_22022 + 0.74)), Value(0.7)}), listed({Value((a2_22022 + 0.74)), Value(2.9)})})}; invoke(t42531, NM(5), SITE(26781), t42532, uint32_t(1)); }); });
}
} }
(void)({ const Value t42533 = P14_22011; ({ const Value t42534[] = {l_22020, ({ const Value t42535[] = {get(K_21999, NM(92), SITE(26782)), Value(0.4)}; call(css11_22010, undefined, t42535, uint32_t(2)); }), Value(0.7)}; invoke(t42533, NM(372), SITE(26783), t42534, uint32_t(3)); }); });
}
}
if (truthy(end_22005)) {
{
double d_22023 = (end_22005 * dir_22004);
(void)({ const Value t42536 = P14_22011; ({ const Value t42537[] = {listed({listed({Value((d_22023 * w_22014)), Value(0.5)}), listed({Value((d_22023 * (w_22014 + 0.1))), Value((h4_22013 - 0.3))}), listed({Value((d_22023 * (w_22014 - 1.0))), Value((h4_22013 - 0.3))}), listed({Value((d_22023 * (w_22014 - 1.0))), Value(0.5)})}), ({ const Value t42538[] = {q2_22003}; call(f3_22012, undefined, t42538, uint32_t(1)); })}; invoke(t42536, NM(129), SITE(26784), t42537, uint32_t(2)); }); });
(void)({ const Value t42539 = P14_22011; ({ const Value t42540[] = {listed({listed({Value((d_22023 * (w_22014 + 0.08))), Value(1.6)}), listed({Value((d_22023 * (w_22014 + 0.08))), Value(3.0)}), listed({Value((d_22023 * (w_22014 - 0.8))), Value(3.0)}), listed({Value((d_22023 * (w_22014 - 0.8))), Value(1.6)})}), ({ const Value t42541[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_22012, undefined, t42541, uint32_t(1)); })}; invoke(t42539, NM(129), SITE(26785), t42540, uint32_t(2)); }); });
if (less(({ const Value t42542[] = {K_21999}; call(G.eve_1652, undefined, t42542, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t42543[] = {K_21999, ({ const Value t42544 = P14_22011; ({ const Value t42545[] = {Value((d_22023 * w_22014))}; invoke(t42544, NM(300), SITE(26786), t42545, uint32_t(1)); }); }), ({ const Value t42546 = P14_22011; ({ const Value t42547[] = {Value(1.2)}; invoke(t42546, NM(367), SITE(26787), t42547, uint32_t(1)); }); }), Value((((end_22005 > 0.0) ? 5.0 : 2.0) * m3_22002)), ((end_22005 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED5_1636), Value((0.7 * num(({ const Value t42548[] = {K_21999}; call(G.eve_1652, undefined, t42548, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t42543, uint32_t(6)); });
}
}
}
if ((Jmod(e_22006, 3.0) == 1.0)) {
(void)({ const Value t42549 = P14_22011; ({ const Value t42550[] = {listed({listed({listed({Value((-1.4)), Value(h4_22013)}), listed({Value(0.0), Value((h4_22013 + 1.3))}), listed({Value(1.4), Value(h4_22013)})}), listed({listed({Value((-0.9)), Value((h4_22013 + 1.3))}), listed({Value(0.9), Value((h4_22013 + 1.3))})})}), ({ const Value t42551[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_22012, undefined, t42551, uint32_t(1)); }), Value(1.2)}; invoke(t42549, NM(372), SITE(26788), t42550, uint32_t(3)); }); });
}
return undefined;
}
// function 60289
Value w2517(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22024 = c.fn->held_()[0]; const Value P14_22025 = c.fn->held_()[1]; const Value G14_22028 = c.fn->held_()[2]; const double n3_22031 = num(c.fn->held_()[3]); const Value X_22029 = c.fn->held_()[4]; const Value r_22026 = c.fn->held_()[5];   
return ({ const Value t42582[] = {K_22024, P14_22025, Value((num(G14_22028) * 0.5)), Value((num(G14_22028) * 0.46)), Value((n3_22031 + 1.0)), X_22029, Value((6.0 + double(i32((num(({ const Value t42583[] = {Value(4.0)}; call(r_22026, undefined, t42583, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_1731, undefined, t42582, uint32_t(7)); });
}
// avenue2 62714
Value f2605(Value K_22671, Value Q_22672, Value z_22673, double share6_22674) { Globals& G = *now_; if (missing(share6_22674)) share6_22674 = 0.6; 
if (truthy(get(K_22671, NM(1539), SITE(27830)))) {
{
(void)({ const Value t44009 = K_22671; ({ const Value t44010[] = {TX(1865), made(SHAPE(448), {z_22673, Value(share6_22674)})}; invoke(t44009, NM(1539), SITE(27831), t44010, uint32_t(2)); }); });
return undefined;
}
}
const Value t44011 = K_22671; needObject(t44011); Value c2_22675 = get(t44011, NM(127), SITE(27832)); Value time_22676 = get(t44011, NM(90), SITE(27833)); const Value t44013 = listOf(({ const Value t44012[] = {K_22671, z_22673, Value(4.0)}; call(G.span4_1859, undefined, t44012, uint32_t(3)); })); Value x02_22677 = element(t44013, 0.0); Value x12_22678 = element(t44013, 1.0); double G14_22679 = 17.0;
for (Walk t44014(listed({Value(1.0), Value((-1.0))})); t44014.next();) { Value d_22680 = t44014.now();
{
double v_22681 = (num(d_22680) * (11.0 + (3.0 * num(({ const Value t44015[] = {get(Q_22672, NM(296), SITE(27834)), Value(double(i32(num(z_22673)) | i32(0.0))), add(d_22680, Value(2.0))}; call(G.hash_28, undefined, t44015, uint32_t(3)); }))))); double off3_22682 = (v_22681 * num(time_22676)); Value l_22683 = Value(array());
{ double i_22685 = std::floor(((num(x02_22677) - off3_22682) / G14_22679));
for (; ({ double t44017 = i_22685; (t44017 <= std::ceil(((num(x12_22678) - off3_22682) / G14_22679))); }); (i_22685 = (i_22685 + 1.0))) {
{
if (less(({ const Value t44018[] = {get(Q_22672, NM(296), SITE(27835)), add(Value(7210.0), d_22680), Value(double(i32(num(z_22673)) | i32(0.0))), Value(i_22685)}; call(G.hash_28, undefined, t44018, uint32_t(4)); }), Value(share6_22674), 1)) {
continue;
}
double X_22686 = ({ double t44020 = ((i_22685 * G14_22679) + off3_22682); (t44020 + (6.0 * num(({ const Value t44019[] = {get(Q_22672, NM(296), SITE(27836)), Value(7212.0), Value(i_22685)}; call(G.hash_28, undefined, t44019, uint32_t(3)); })))); });
if ((less(Value(X_22686), add(({ const Value t44021 = Q_22672; ({ const Value t44022[] = {z_22673}; invoke(t44021, NM(80), SITE(27837), t44022, uint32_t(1)); }); }), Value(4.0)), 0) || (X_22686 > (num(({ const Value t44023 = Q_22672; ({ const Value t44024[] = {z_22673}; invoke(t44023, NM(343), SITE(27838), t44024, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t44025 = l_22683; ({ const Value t44026[] = {({ const Value t44027 = K_22671; ({ const Value t44028[] = {Value(X_22686), z_22673}; invoke(t44027, NM(419), SITE(27839), t44028, uint32_t(2)); }); }), ({ const Value t44029 = K_22671; ({ const Value t44030[] = {add(({ const Value t44031 = Q_22672; ({ const Value t44032[] = {Value(X_22686)}; invoke(t44031, NM(479), SITE(27840), t44032, uint32_t(1)); }); }), Value(0.8)), Value((num(z_22673) - num(d_22680)))}; invoke(t44029, NM(420), SITE(27841), t44030, uint32_t(2)); }); })}; invoke(t44025, NM(5), SITE(27842), t44026, uint32_t(2)); }); });
}
} }
(void)({ const Value t44035 = ({ const Value t44033 = K_22671; ({ const Value t44034[] = {(less(d_22680, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t44033, NM(359), SITE(27843), t44034, uint32_t(2)); }); }); set(c2_22675, NM(49), t44035, SITE(27844)); t44035; });
double e_22684 = Jmax(1.2, ({ double t44036 = (0.7 * num(get(K_22671, NM(101), SITE(27845)))); (t44036 / num(add(z_22673, get(K_22671, NM(409), SITE(27846))))); }));
{ double i_22687 = 0.0;
for (; ({ double t44038 = i_22687; less(Value(t44038), lengthOf(l_22683, SITE(27847)), 0); }); (void)(i_22687 = (i_22687 + 2.0))) {
(void)({ const Value t44039 = c2_22675; ({ const Value t44040[] = {element(l_22683, i_22687), element(l_22683, (i_22687 + 1.0)), Value((e_22684 * 1.5)), Value(e_22684)}; invoke(t44039, NM(73), SITE(27848), t44040, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// y 62740
Value f2607(double X_22706, double h4_22707, Value K_22688, Value Q_22689, double H5_22691, double z_22690) { 
return ({ const Value t44109 = K_22688; ({ const Value t44110[] = {add(add(({ const Value t44111 = Q_22689; ({ const Value t44112[] = {Value(X_22706)}; invoke(t44111, NM(479), SITE(27896), t44112, uint32_t(1)); }); }), Value(H5_22691)), Value(h4_22707)), Value(z_22690)}; invoke(t44109, NM(420), SITE(27897), t44110, uint32_t(2)); }); });
}
// r 63175
Value f2662(double n4_22987, Value Q_22973, Value key7_22978, Box* i_22982) { Globals& G = *now_; 
return ({ const Value t44749[] = {add(get(Q_22973, NM(296), SITE(28297)), key7_22978), Value((7380.0 + n4_22987)), i_22982->v}; call(G.hash_28, undefined, t44749, uint32_t(3)); });
}
// y 63662
Value f2714(Value X_23319, double h4_23320, Value K_23302, Value Q_23303, double z_23304) { 
return ({ const Value t45682 = K_23302; ({ const Value t45683[] = {add(({ const Value t45684 = Q_23303; ({ const Value t45685[] = {X_23319}; invoke(t45684, NM(479), SITE(28801), t45685, uint32_t(1)); }); }), Value(h4_23320)), Value(z_23304)}; invoke(t45682, NM(420), SITE(28802), t45683, uint32_t(2)); }); });
}
// function 63839
Value w2728(const Call& c) { (void)c;     Value v_23434 = c[0]; 
return Value((num(v_23434) * 0.5));
}
// X 64028
Value f2746(Value p_23568, Value K_23538) { 
return ({ const Value t46385 = K_23538; ({ const Value t46386[] = {element(p_23568, 0.0), element(p_23568, 1.0)}; invoke(t46385, NM(419), SITE(29258), t46386, uint32_t(2)); }); });
}
// add9 64159
Value f2767(Value Q_23680, Value X02_23675, Value X12_23676, Value world_23677, Value out7_23674, Value K_23673) { Globals& G = *now_; 
{ Box* X_23681 = box(Value((std::ceil(((Jmax(num(X02_23675), num(({ const Value t46513 = Q_23680; ({ const Value t46514[] = {Value(37.0)}; invoke(t46513, NM(80), SITE(29376), t46514, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t46512 = false;; t46512 = true) { if (t46512) { X_23681 = box(X_23681->v); (void)(X_23681->v = add(X_23681->v, Value(32.0)));
 } if (!({ Value t46517 = X_23681->v; less(t46517, Value((Jmin(num(X12_23676), num(({ const Value t46515 = Q_23680; ({ const Value t46516[] = {Value(37.0)}; invoke(t46515, NM(343), SITE(29377), t46516, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t46520 = X_23681->v; less(t46520, add(({ const Value t46518 = Q_23680; ({ const Value t46519[] = {Value(37.0)}; invoke(t46518, NM(80), SITE(29378), t46519, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t46523 = X_23681->v; less(t46523, Value((num(({ const Value t46521 = Q_23680; ({ const Value t46522[] = {Value(37.0)}; invoke(t46521, NM(343), SITE(29379), t46522, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t46524[] = {world_23677, X_23681->v}; call(G.lockAt_1767, undefined, t46524, uint32_t(2)); })))) {
(void)({ const Value t46525 = out7_23674; ({ const Value t46526[] = {listed({Value(37.3), Value(function(w2768, "", 0, {K_23673, Value(reinterpret_cast<uint64_t>(X_23681), 0), Q_23680}, 2))})}; invoke(t46525, NM(5), SITE(29380), t46526, uint32_t(1)); }); });
}
} }
return undefined;
}
// rock 66328
Value f2865(Value K_24442, Value x_24443, double y_24444, double R3_24445, Value sd_24446, double a2_24447, Value col_24448, Value ink_24449) { Globals& G = *now_; 
const Value t48028 = K_24442; needObject(t48028); Value c2_24450 = get(t48028, NM(127), SITE(30402)); Value css11_24451 = get(t48028, NM(359), SITE(30403)); Value mixc12_24452 = get(t48028, NM(360), SITE(30404)); Value L2_24453 = get(t48028, NM(97), SITE(30405)); Value l_24454 = ({ const Value t48029[] = {sd_24446, Value(9.0), Value(1.0)}; call(G.pts_2013, undefined, t48029, uint32_t(3)); }); double C3_24455 = std::cos(a2_24447); double S37_24456 = std::sin(a2_24447); Value q2_24457 = ({ const Value t48030 = l_24454; ({ const Value t48031[] = {Value(function(w2866, "", 1, {x_24443, Value(C3_24455), Value(S37_24456), Value(R3_24445), Value(y_24444)}, 2))}; invoke(t48030, NM(41), SITE(30406), t48031, uint32_t(1)); }); });
(void)({ const Value t48032 = c2_24450; invoke(t48032, NM(148), SITE(30407), nullptr, uint32_t(0)); });
(void)({ const Value t48033 = q2_24457; ({ const Value t48034[] = {Value(function(w2867, "", 2, {c2_24450}, 2))}; invoke(t48033, NM(12), SITE(30408), t48034, uint32_t(1)); }); });
(void)({ const Value t48035 = c2_24450; invoke(t48035, NM(158), SITE(30409), nullptr, uint32_t(0)); });
(void)({ const Value t48037 = ({ const Value t48036[] = {col_24448}; call(css11_24451, undefined, t48036, uint32_t(1)); }); set(c2_24450, NM(49), t48037, SITE(30410)); t48037; });
(void)({ const Value t48038 = c2_24450; invoke(t48038, NM(74), SITE(30411), nullptr, uint32_t(0)); });
if ((R3_24445 > 3.0)) {
{
(void)({ const Value t48039 = c2_24450; invoke(t48039, NM(54), SITE(30412), nullptr, uint32_t(0)); });
(void)({ const Value t48040 = c2_24450; invoke(t48040, NM(414), SITE(30413), nullptr, uint32_t(0)); });
Value s2_24462 = ({ const Value t48041 = get(L2_24453, NM(301), SITE(30414)); truthy(t48041) ? t48041 : Value(0.5); });
(void)({ const Value t48042 = c2_24450; invoke(t48042, NM(148), SITE(30415), nullptr, uint32_t(0)); });
(void)({ const Value t48043 = c2_24450; ({ const Value t48044[] = {Value((num(x_24443) - ((num(s2_24462) * R3_24445) * 0.9))), Value((y_24444 + (R3_24445 * 0.55))), Value((R3_24445 * 1.05)), Value((R3_24445 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t48043, NM(170), SITE(30416), t48044, uint32_t(7)); }); });
(void)({ const Value t48047 = ({ const Value t48045[] = {({ const Value t48046[] = {col_24448, G.BLACK11_1983, Value(0.6)}; call(mixc12_24452, undefined, t48046, uint32_t(3)); }), Value(0.62)}; call(css11_24451, undefined, t48045, uint32_t(2)); }); set(c2_24450, NM(49), t48047, SITE(30417)); t48047; });
(void)({ const Value t48048 = c2_24450; invoke(t48048, NM(74), SITE(30418), nullptr, uint32_t(0)); });
if ((R3_24445 > 9.0)) {
{
(void)({ const Value t48051 = ({ const Value t48049[] = {({ const Value t48050[] = {col_24448, G.BLACK11_1983, Value(0.5)}; call(mixc12_24452, undefined, t48050, uint32_t(3)); }), Value(0.6)}; call(css11_24451, undefined, t48049, uint32_t(2)); }); set(c2_24450, NM(146), t48051, SITE(30419)); t48051; });
(void)({ const double t48052 = 0.8; set(c2_24450, NM(147), Value(t48052), SITE(30420)); t48052; });
{ double e_24463 = 0.0;
for (; (e_24463 < 4.0); (e_24463 = (e_24463 + 1.0))) {
{
double u_24464 = ((num(({ const Value t48054[] = {sd_24446, Value(e_24463), Value(5.0)}; call(G.hash_28, undefined, t48054, uint32_t(3)); })) - 0.5) * 1.1); double v_24465 = ((num(({ const Value t48055[] = {sd_24446, Value(e_24463), Value(6.0)}; call(G.hash_28, undefined, t48055, uint32_t(3)); })) - 0.5) * 1.1); double r_24466 = ((0.08 + (0.12 * num(({ const Value t48056[] = {sd_24446, Value(e_24463), Value(7.0)}; call(G.hash_28, undefined, t48056, uint32_t(3)); })))) * R3_24445);
(void)({ const Value t48057 = c2_24450; invoke(t48057, NM(148), SITE(30421), nullptr, uint32_t(0)); });
(void)({ const Value t48058 = c2_24450; ({ const Value t48059[] = {add(x_24443, Value((((u_24464 * C3_24455) - (v_24465 * S37_24456)) * R3_24445))), Value((y_24444 + (((u_24464 * S37_24456) + (v_24465 * C3_24455)) * R3_24445))), Value(r_24466), Value((r_24466 * 0.8)), Value(a2_24447), Value(0.0), Value(G.TAU42_1980)}; invoke(t48058, NM(170), SITE(30422), t48059, uint32_t(7)); }); });
(void)({ const Value t48060 = c2_24450; invoke(t48060, NM(150), SITE(30423), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t48061 = c2_24450; invoke(t48061, NM(61), SITE(30424), nullptr, uint32_t(0)); });
(void)({ const Value t48062 = c2_24450; invoke(t48062, NM(148), SITE(30425), nullptr, uint32_t(0)); });
(void)({ const Value t48063 = q2_24457; ({ const Value t48064[] = {Value(function(w2868, "", 2, {c2_24450}, 2))}; invoke(t48063, NM(12), SITE(30426), t48064, uint32_t(1)); }); });
(void)({ const Value t48065 = c2_24450; invoke(t48065, NM(158), SITE(30427), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48066 = ink_24449; set(c2_24450, NM(146), t48066, SITE(30428)); t48066; });
(void)({ const double t48067 = 0.8; set(c2_24450, NM(147), Value(t48067), SITE(30429)); t48067; });
(void)({ const Value t48068 = c2_24450; invoke(t48068, NM(150), SITE(30430), nullptr, uint32_t(0)); });
return undefined;
}
// at11 70248
Value f3137(Value X_25996, Value o_25997, Value h4_25998, Value out7_25953, Value cache2_25958, Value sc_25951, Value S03_25955) { 
Value p_25999 = f3136(X_25996, cache2_25958, sc_25951, S03_25955, out7_25953);
return listed({({ Value t51060 = get(p_25999, NM(0), SITE(32653)); add(t51060, Value((num(get(p_25999, NM(127), SITE(32654))) * num(o_25997)))); }), add(Value(({ Value t51061 = get(p_25999, NM(349), SITE(32655)); (num(t51061) - num(get(out7_25953, NM(33), SITE(32656)))); })), h4_25998), ({ Value t51062 = get(p_25999, NM(298), SITE(32657)); add(t51062, Value((num(get(p_25999, NM(304), SITE(32658))) * num(o_25997)))); })});
}
// haze2 75707
Value f3220(Value q2_26543, Value mixc12_26521, Value L2_26519, Value K_26512, Value z_26524) { Globals& G = *now_; 
return ({ const Value t52050[] = {q2_26543, get(L2_26519, NM(399), SITE(33313)), Value(({ double t52054 = (num(({ const Value t52051 = K_26512; ({ const Value t52052[] = {z_26524}; invoke(t52051, NM(415), SITE(33314), t52052, uint32_t(1)); }); })) * 0.8); (t52054 + (0.1 * num(({ const Value t52053[] = {z_26524, Value(1500.0), Value(9000.0)}; call(G.ease_27, undefined, t52053, uint32_t(3)); })))); }))}; call(mixc12_26521, undefined, t52050, uint32_t(3)); });
}
// function 78014
Value w3347(const Call& c) { (void)c;   const double w_27400 = num(c.fn->held_()[0]); const double g_27408 = num(c.fn->held_()[1]);  Value b_27420 = c[0]; 
return listed({listed({Value(((w_27400 - g_27408) + 0.7)), b_27420}), listed({Value((w_27400 - 0.7)), b_27420})});
}
// function 78718
Value w3360(const Call& c) { (void)c;     Value q2_27517 = c[0]; Value e_27518 = c[1]; 
return e_27518;
}
// function 82614
Value w3400(const Call& c) { (void)c;   const Value X_27804 = c.fn->held_()[0];  Value q3_27805 = c[0]; 
return Value(((equal(get(q3_27805, NM(9), SITE(34914)), TX(311)) && less(get(q3_27805, NM(298), SITE(34915)), Value(100.0), 0)) && (std::fabs((num(get(q3_27805, NM(283), SITE(34916))) - num(X_27804))) < 50.0)));
}
// function 83544
Value w3425(const Call& c) { (void)c;   const Value cl_27981 = c.fn->held_()[0];  Value e_27988 = c[0]; 
return ({ const Value t55041[] = {({ const Value t55042 = cl_27981; ({ const Value t55043[] = {e_27988, add(e_27988, Value(2.0))}; invoke(t55042, NM(358), SITE(35120), t55043, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(35119)), undefined, t55041, uint32_t(2)); });
}
// bicycle 83559
Value f3426(Value K_27989, double X_27990, Value z_27991, double dir_27992, double roll4_27993, Value load_27994, Value i_27995) { Globals& G = *now_; 
(void)({ const Value t55044 = K_27989; ({ const Value t55045[] = {made(SHAPE(534), {TX(1884), Value(X_27990), Value(dir_27992), Value(4.0), Value(1.8), ({ Value t55046 = listed({TX(1683), TX(2074), TX(2075)}); element(t55046, Jmod(num(i_27995), 3.0)); }), Value(roll4_27993), Value(1.0), Value(true)}), z_27991, get(get(K_27989, NM(308), SITE(35121)), NM(481), SITE(35122))}; invoke(t55044, NM(1450), SITE(35123), t55045, uint32_t(3)); }); });
Value P14_27996 = ({ const Value t55047[] = {K_27989, Value(X_27990), z_27991, get(K_27989, NM(365), SITE(35124)), Value(dir_27992)}; call(G.spot3_2624, undefined, t55047, uint32_t(5)); }); Value o_27997 = ({ const Value t55048 = K_27989; ({ const Value t55049[] = {Value(((num(i_27995) * 7.0) + 3.0))}; invoke(t55048, NM(466), SITE(35125), t55049, uint32_t(1)); }); }); Value tint4_27998 = Value(function(w3427, "tint4", 1, {K_27989}, 2));
(void)({ Value t55052 = ({ Obj* t55050 = object(2); copyInto(t55050, o_27997); t55050->put(NM(167), TX(1858)); Value{t55050}; }); f2566(P14_27996, roll4_27993, t55052, tint4_27998, ({ const Value t55051 = load_27994; !truthy(t55051) ? t55051 : Value(function(w3428, "", 1, {K_27989, load_27994}, 2)); })); });
return undefined;
}
// function 84141
Value w3436(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28026 = c.fn->held_()[0]; const Value P14_28031 = c.fn->held_()[1]; const Value X_28027 = c.fn->held_()[2]; const Value z_28028 = c.fn->held_()[3]; const Value i_28029 = c.fn->held_()[4];   
(void)f3419(K_28026, P14_28031, 4.4, 0.9);
(void)({ const Value t55150[] = {K_28026, ({ const Value t55151 = P14_28031; ({ const Value t55152[] = {Value((-3.0))}; invoke(t55151, NM(300), SITE(35185), t55152, uint32_t(1)); }); }), ({ const Value t55153 = P14_28031; ({ const Value t55154[] = {Value(1.7)}; invoke(t55153, NM(367), SITE(35186), t55154, uint32_t(1)); }); }), Value((3.0 * num(get(P14_28031, NM(361), SITE(35187))))), G.WARM14_2619, Value((0.35 * num(get(get(K_28026, NM(97), SITE(35188)), NM(79), SITE(35189)))))}; call(G.glow2_2370, undefined, t55150, uint32_t(6)); });
(void)({ const Value t55155 = K_28026; ({ const Value t55156[] = {add(X_28027, Value(5.7)), z_28028, ({ Obj* t55157 = object(4); copyInto(t55157, ({ const Value t55158 = K_28026; ({ const Value t55159[] = {i_28029}; invoke(t55158, NM(466), SITE(35190), t55159, uint32_t(1)); }); })); t55157->put(NM(94), TX(877)); t55157->put(NM(649), TX(2080)); t55157->put(NM(121), Value((-1.0))); Value{t55157}; })}; invoke(t55155, NM(312), SITE(35191), t55156, uint32_t(3)); }); });
(void)({ const Value t55160 = K_28026; ({ const Value t55161[] = {add(X_28027, Value(3.0)), z_28028, ({ Obj* t55162 = object(4); copyInto(t55162, ({ const Value t55163 = K_28026; ({ const Value t55164[] = {add(i_28029, Value(1.0))}; invoke(t55163, NM(466), SITE(35192), t55164, uint32_t(1)); }); })); t55162->put(NM(94), TX(877)); t55162->put(NM(649), TX(2080)); t55162->put(NM(121), Value(1.0)); Value{t55162}; })}; invoke(t55160, NM(312), SITE(35193), t55161, uint32_t(3)); }); });
(void)({ const Value t55165[] = {K_28026, P14_28031, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2626, undefined, t55165, uint32_t(6)); });
return undefined;
}
// function 86711
Value w3559(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29064 = num(c.fn->held_()[0]); const double D9_29066 = num(c.fn->held_()[1]);  Value __29067 = c[0]; Value e_29068 = c[1]; 
return listed({listed({Value((((-h4_29064) + 2.0) + ((num(e_29068) * (G.STOPS_2727 - 4.0)) / 8.0))), Value((D9_29066 + 1.2))}), listed({Value((((-h4_29064) + 2.0) + ((num(e_29068) * (G.STOPS_2727 - 4.0)) / 8.0))), Value(((D9_29066 + 5.9) + (std::sin(((num(e_29068) / 8.0) * M_PI)) * 1.0)))})});
}
// grid2 88188
Value f3595(double a2_29373, double y_29374, double ww_29375, double h4_29376, double n3_29377, double fl_29378, Value dark4_29379, double k0_29380, Value i_29360, Value c2_29364, Value P14_29357, Value K_29356, Value L2_29363) { Globals& G = *now_; 
Value g_29381 = Value(object());
{ double e_29382 = 0.0;
for (; (e_29382 < fl_29378); (e_29382 = (e_29382 + 1.0))) {
{ double k_29383 = 0.0;
for (; (k_29383 < n3_29377); (k_29383 = (k_29383 + 1.0))) {
(void)({ const Value t57966 = ({ const Value t57963 = g_29381; const Value t57964 = Value(std::floor((num(({ const Value t57965[] = {i_29360, Value(((e_29382 * 19.0) + k0_29380)), Value(k_29383)}; call(G.hash_28, undefined, t57965, uint32_t(3)); })) * 6.0))); Value t57962 = element(t57963, t57964); if (!truthy(t57962)) { t57962 = Value(array()); put(t57963, t57964, t57962); } t57962; }); ({ const Value t57967[] = {listed({Value((a2_29373 + (((k_29383 + 0.16) * ww_29375) / n3_29377))), Value((y_29374 + (((e_29382 + 0.22) * h4_29376) / fl_29378)))})}; invoke(t57966, NM(5), SITE(36825), t57967, uint32_t(1)); }); });
} }
} }
for (Keys t57968(g_29381); t57968.next();) { Value key7_29384 = t57968.now();
{
(void)({ const Value t57969 = c2_29364; invoke(t57969, NM(148), SITE(36826), nullptr, uint32_t(0)); });
for (Walk t57970(element(g_29381, key7_29384)); t57970.next();) { const Value t57971 = listOf(t57970.now()); Value x_29385 = element(t57971, 0.0); Value b_29386 = element(t57971, 1.0);
(void)({ const Value t57972 = c2_29364; ({ const Value t57973[] = {({ const Value t57974 = P14_29357; ({ const Value t57975[] = {x_29385}; invoke(t57974, NM(300), SITE(36827), t57975, uint32_t(1)); }); }), ({ const Value t57976 = P14_29357; ({ const Value t57977[] = {add(b_29386, Value(((h4_29376 / fl_29378) * 0.58)))}; invoke(t57976, NM(367), SITE(36828), t57977, uint32_t(1)); }); }), Value((((ww_29375 / n3_29377) * 0.68) * num(get(P14_29357, NM(361), SITE(36829))))), Value((((h4_29376 / fl_29378) * 0.58) * num(get(P14_29357, NM(361), SITE(36830)))))}; invoke(t57972, NM(391), SITE(36831), t57973, uint32_t(4)); }); });
}
(void)({ const Value t57988 = ({ const Value t57978 = K_29356; ({ const Value t57979[] = {({ const Value t57980 = K_29356; ({ const Value t57981[] = {({ const Value t57982 = K_29356; ({ const Value t57983[] = {({ const Value t57984 = L2_29363; ({ const Value t57985[] = {dark4_29379}; invoke(t57984, NM(393), SITE(36832), t57985, uint32_t(1)); }); }), get(L2_29363, NM(399), SITE(36833)), Value((0.16 + (0.05 * num(key7_29384))))}; invoke(t57982, NM(360), SITE(36834), t57983, uint32_t(3)); }); }), ((Jmod(num(key7_29384), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_2738), Value((0.9 * num(({ const Value t57986 = L2_29363; ({ const Value t57987[] = {Value(((num(key7_29384) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29384))))}; invoke(t57986, NM(395), SITE(36835), t57987, uint32_t(2)); }); }))))}; invoke(t57980, NM(360), SITE(36836), t57981, uint32_t(3)); }); })}; invoke(t57978, NM(359), SITE(36837), t57979, uint32_t(1)); }); }); set(c2_29364, NM(49), t57988, SITE(36838)); t57988; });
(void)({ const Value t57989 = c2_29364; invoke(t57989, NM(74), SITE(36839), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tower4 96569
Value f3719(Value K_30531, Value P14_30532, double i_30533, double w_30534, double fl_30535) { Globals& G = *now_; 
const Value t60354 = K_30531; needObject(t60354); Value c2_30536 = get(t60354, NM(127), SITE(38145)); Value L2_30537 = get(t60354, NM(97), SITE(38146)); Value mat5_30539 = ({ const Value t60355[] = {K_30531}; call(G.near6_1563, undefined, t60355, uint32_t(1)); }); double F6_30540 = 3.25; double form_30541 = double(i32((num(f3720(1.0, i_30533)) * 4.0)) | i32(0.0)); double y02_30542 = 8.0; double H5_30543 = (y02_30542 + (fl_30535 * F6_30540)); Value wall4_30544 = ({ const Value t60356[] = {((form_30541 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t60357 = G.PASTEL_2864; element(t60357, double(i32((num(f3720(2.0, i_30533)) * 8.0)) | i32(0.0))); }))}; call(mat5_30539, undefined, t60356, uint32_t(1)); }); Value pale2_30545 = ({ const Value t60358[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_30539, undefined, t60358, uint32_t(1)); }); Value glassy_30546 = ({ const Value t60359 = K_30531; ({ const Value t60360[] = {({ const Value t60361 = K_30531; ({ const Value t60362[] = {({ const Value t60363 = K_30531; ({ const Value t60364[] = {({ const Value t60365 = L2_30537; ({ const Value t60366[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t60365, NM(393), SITE(38147), t60366, uint32_t(1)); }); }), get(L2_30537, NM(399), SITE(38148)), Value(0.28)}; invoke(t60363, NM(360), SITE(38149), t60364, uint32_t(3)); }); }), get(L2_30537, NM(287), SITE(38150)), Value(0.1)}; invoke(t60361, NM(360), SITE(38151), t60362, uint32_t(3)); }); })}; invoke(t60359, NM(359), SITE(38152), t60360, uint32_t(1)); }); }); Value col_30547 = ({ Value t60368 = G.NEON2_1561; element(t60368, ({ Value t60367 = listed({TX(2151), TX(2153), TX(2152), TX(2154)}); element(t60367, double(i32((num(f3720(3.0, i_30533)) * 4.0)) | i32(0.0))); })); }); bool big3_30548 = less(get(P14_30532, NM(361), SITE(38153)), Value(2.4), 1);
(void)({ const Value t60369 = P14_30532; ({ const Value t60370[] = {Value((-1.6)), Value((-1.5)), Value((w_30534 + 3.2)), Value((y02_30542 + 1.5)), ({ const Value t60371[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_30539, undefined, t60371, uint32_t(1)); })}; invoke(t60369, NM(259), SITE(38154), t60370, uint32_t(5)); }); });
(void)({ const Value t60372 = P14_30532; ({ const Value t60373[] = {Value(0.6), Value(0.4), Value((w_30534 - 1.2)), Value(4.0), ({ const Value t60374 = K_30531; ({ const Value t60375[] = {({ const Value t60376 = K_30531; ({ const Value t60377[] = {({ const Value t60378 = L2_30537; ({ const Value t60379[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t60378, NM(393), SITE(38155), t60379, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t60380 = L2_30537; ({ const Value t60381[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t60380, NM(84), SITE(38156), t60381, uint32_t(4)); }); }))))}; invoke(t60376, NM(360), SITE(38157), t60377, uint32_t(3)); }); })}; invoke(t60374, NM(359), SITE(38158), t60375, uint32_t(1)); }); })}; invoke(t60372, NM(259), SITE(38159), t60373, uint32_t(5)); }); });
(void)({ const Value t60382 = P14_30532; ({ const Value t60383[] = {Value((-2.0)), Value((y02_30542 - 0.7)), Value((w_30534 + 4.0)), Value(0.9), pale2_30545}; invoke(t60382, NM(259), SITE(38160), t60383, uint32_t(5)); }); });
for (Walk t60384(listed({Value(0.06), Value(0.5), Value(0.94)})); t60384.next();) { Value e_30550 = t60384.now();
(void)({ Value t60391 = ({ const Value t60385[] = {K_30531, ({ const Value t60386 = P14_30532; ({ const Value t60387[] = {Value(0.0)}; invoke(t60386, NM(300), SITE(38161), t60387, uint32_t(1)); }); }), ({ const Value t60388 = P14_30532; ({ const Value t60389[] = {Value(y02_30542)}; invoke(t60388, NM(367), SITE(38162), t60389, uint32_t(1)); }); }), get(P14_30532, NM(361), SITE(38163)), get(P14_30532, NM(365), SITE(38164))}; call(G.pen3_1566, undefined, t60385, uint32_t(5)); }); double t60392 = (w_30534 * num(e_30550)); double t60393 = double(i32((i_30533 + (num(e_30550) * 9.0))) | i32(0.0)); f3641(K_30531, t60391, Value(t60392), Value(5.4), Value(t60393), ({ const Value t60390[] = {G.LEAF4_2987}; call(mat5_30539, undefined, t60390, uint32_t(1)); }), undefined); });
}
(void)({ const Value t60394 = P14_30532; ({ const Value t60395[] = {Value(0.0), Value(y02_30542), Value(w_30534), Value((H5_30543 - y02_30542)), wall4_30544}; invoke(t60394, NM(259), SITE(38165), t60395, uint32_t(5)); }); });
(void)({ const Value t60396 = P14_30532; ({ const Value t60397[] = {Value((w_30534 * 0.04)), Value(y02_30542), Value((w_30534 * 0.92)), Value((H5_30543 - y02_30542)), glassy_30546, Value(false)}; invoke(t60396, NM(259), SITE(38166), t60397, uint32_t(6)); }); });
if (less(get(L2_30537, NM(79), SITE(38167)), Value(0.01), 1)) {
{ double g_30551 = 0.0;
for (; (g_30551 < 7.0); (g_30551 = (g_30551 + 1.0))) {
{
Value on13_30552 = ({ const Value t60399 = L2_30537; ({ const Value t60400[] = {({ const Value t60401[] = {Value(i_30533), Value(g_30551), Value(5.0)}; call(G.hash_28, undefined, t60401, uint32_t(3)); }), ({ const Value t60402[] = {Value(i_30533), Value(g_30551), Value(6.0)}; call(G.hash_28, undefined, t60402, uint32_t(3)); })}; invoke(t60399, NM(395), SITE(38168), t60400, uint32_t(2)); }); });
if (less(on13_30552, Value(0.03), 0)) {
continue;
}
(void)({ const Value t60403 = c2_30536; invoke(t60403, NM(148), SITE(38169), nullptr, uint32_t(0)); });
double n3_30553 = 6.0;
{ double f3_30554 = 0.0;
for (; (f3_30554 < fl_30535); (f3_30554 = (f3_30554 + 1.0))) {
{ double e_30555 = 0.0;
for (; (e_30555 < n3_30553); (e_30555 = (e_30555 + 1.0))) {
if (({ double t60407 = double(i32((num(({ const Value t60406[] = {Value(i_30533), Value(f3_30554), Value(e_30555)}; call(G.hash_28, undefined, t60406, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t60407 == g_30551); })) {
(void)({ const Value t60408 = c2_30536; ({ const Value t60409[] = {({ const Value t60410 = P14_30532; ({ const Value t60411[] = {Value((w_30534 * (0.06 + ((e_30555 * 0.9) / n3_30553))))}; invoke(t60410, NM(300), SITE(38170), t60411, uint32_t(1)); }); }), ({ const Value t60412 = P14_30532; ({ const Value t60413[] = {Value(((y02_30542 + (f3_30554 * F6_30540)) + 2.7))}; invoke(t60412, NM(367), SITE(38171), t60413, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_30534 * 0.11) * num(get(P14_30532, NM(361), SITE(38172)))))), Value(Jmax(1.1, (2.0 * num(get(P14_30532, NM(361), SITE(38173))))))}; invoke(t60408, NM(391), SITE(38174), t60409, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t60416 = ({ const Value t60414 = K_30531; ({ const Value t60415[] = {((g_30551 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM20_2986), Value((0.84 * num(on13_30552)))}; invoke(t60414, NM(359), SITE(38175), t60415, uint32_t(2)); }); }); set(c2_30536, NM(49), t60416, SITE(38176)); t60416; });
(void)({ const Value t60417 = c2_30536; invoke(t60417, NM(74), SITE(38177), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t60418 = c2_30536; invoke(t60418, NM(148), SITE(38178), nullptr, uint32_t(0)); });
{ double f3_30556 = 0.0;
for (; (f3_30556 <= fl_30535); (f3_30556 = (f3_30556 + 1.0))) {
{
Value y_30557 = ({ const Value t60420 = P14_30532; ({ const Value t60421[] = {Value((y02_30542 + (f3_30556 * F6_30540)))}; invoke(t60420, NM(367), SITE(38179), t60421, uint32_t(1)); }); }); double q2_30558 = ({ double t60422 = (f3_30556 * 0.42); (t60422 + (num(f3720(4.0, i_30533)) * 6.0)); }); double a2_30559 = ((form_30541 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_30558))))) : ((form_30541 == 1.0) ? (-0.3) : ((form_30541 == 2.0) ? (truthy(Jmod(double(i32(f3_30556) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_30560 = ((form_30541 == 0.0) ? ((w_30534 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_30558 + 2.4)))))) : ((form_30541 == 1.0) ? (w_30534 + 0.3) : ((form_30541 == 2.0) ? (truthy(Jmod(double(i32(f3_30556) >> (u32(2.0) & 31)), 2.0)) ? (w_30534 + 0.2) : (w_30534 + 1.6)) : (w_30534 + 1.2))));
(void)({ const Value t60423 = c2_30536; ({ const Value t60424[] = {({ const Value t60425 = P14_30532; ({ const Value t60426[] = {Value(a2_30559)}; invoke(t60425, NM(300), SITE(38180), t60426, uint32_t(1)); }); }), y_30557}; invoke(t60423, NM(149), SITE(38181), t60424, uint32_t(2)); }); });
(void)({ const Value t60427 = c2_30536; ({ const Value t60428[] = {({ const Value t60429 = P14_30532; ({ const Value t60430[] = {Value(b_30560)}; invoke(t60429, NM(300), SITE(38182), t60430, uint32_t(1)); }); }), y_30557}; invoke(t60427, NM(62), SITE(38183), t60428, uint32_t(2)); }); });
}
} }
(void)({ const Value t60431 = pale2_30545; set(c2_30536, NM(146), t60431, SITE(38184)); t60431; });
(void)({ const double t60432 = Jmax(1.1, (0.5 * num(get(P14_30532, NM(361), SITE(38185))))); set(c2_30536, NM(147), Value(t60432), SITE(38186)); t60432; });
(void)({ const Value t60433 = c2_30536; invoke(t60433, NM(150), SITE(38187), nullptr, uint32_t(0)); });
if (big3_30548) {
{
(void)({ const double t60434 = 0.7; set(c2_30536, NM(147), Value(t60434), SITE(38188)); t60434; });
(void)({ const Value t60437 = ({ const Value t60435 = K_30531; ({ const Value t60436[] = {get(K_30531, NM(92), SITE(38189)), Value(0.3)}; invoke(t60435, NM(359), SITE(38190), t60436, uint32_t(2)); }); }); set(c2_30536, NM(146), t60437, SITE(38191)); t60437; });
(void)({ const Value t60438 = c2_30536; invoke(t60438, NM(148), SITE(38192), nullptr, uint32_t(0)); });
{ double f3_30561 = 0.0;
for (; (f3_30561 < fl_30535); (f3_30561 = (f3_30561 + 1.0))) {
{
Value y_30562 = ({ const Value t60440 = P14_30532; ({ const Value t60441[] = {Value(((y02_30542 + (f3_30561 * F6_30540)) + 1.15))}; invoke(t60440, NM(367), SITE(38193), t60441, uint32_t(1)); }); });
(void)({ const Value t60442 = c2_30536; ({ const Value t60443[] = {({ const Value t60444 = P14_30532; ({ const Value t60445[] = {Value((-0.2))}; invoke(t60444, NM(300), SITE(38194), t60445, uint32_t(1)); }); }), y_30562}; invoke(t60442, NM(149), SITE(38195), t60443, uint32_t(2)); }); });
(void)({ const Value t60446 = c2_30536; ({ const Value t60447[] = {({ const Value t60448 = P14_30532; ({ const Value t60449[] = {Value((w_30534 * 0.3))}; invoke(t60448, NM(300), SITE(38196), t60449, uint32_t(1)); }); }), y_30562}; invoke(t60446, NM(62), SITE(38197), t60447, uint32_t(2)); }); });
(void)({ const Value t60450 = c2_30536; ({ const Value t60451[] = {({ const Value t60452 = P14_30532; ({ const Value t60453[] = {Value((w_30534 * 0.68))}; invoke(t60452, NM(300), SITE(38198), t60453, uint32_t(1)); }); }), y_30562}; invoke(t60450, NM(149), SITE(38199), t60451, uint32_t(2)); }); });
(void)({ const Value t60454 = c2_30536; ({ const Value t60455[] = {({ const Value t60456 = P14_30532; ({ const Value t60457[] = {Value((w_30534 + 0.2))}; invoke(t60456, NM(300), SITE(38200), t60457, uint32_t(1)); }); }), y_30562}; invoke(t60454, NM(62), SITE(38201), t60455, uint32_t(2)); }); });
}
} }
(void)({ const Value t60458 = c2_30536; invoke(t60458, NM(150), SITE(38202), nullptr, uint32_t(0)); });
}
}
if (!(form_30541 == 1.0)) {
(void)({ const Value t60459 = P14_30532; ({ const Value t60460[] = {Value((w_30534 * 0.44)), Value(y02_30542), Value((w_30534 * 0.1)), Value(((H5_30543 - y02_30542) + 2.0)), wall4_30544}; invoke(t60459, NM(259), SITE(38203), t60460, uint32_t(5)); }); });
}
if ((form_30541 == 1.0)) {
{
(void)({ const Value t60461 = P14_30532; ({ const Value t60462[] = {listed({listed({Value(0.0), Value(H5_30543)}), listed({Value((w_30534 * 0.2)), Value((H5_30543 + 3.4))}), listed({Value(w_30534), Value((H5_30543 + 6.4))}), listed({Value(w_30534), Value(H5_30543)})}), wall4_30544}; invoke(t60461, NM(129), SITE(38204), t60462, uint32_t(2)); }); });
(void)({ const Value t60463 = P14_30532; ({ const Value t60464[] = {listed({listed({Value((w_30534 * 0.08)), Value((H5_30543 + 0.5))}), listed({Value((w_30534 * 0.22)), Value((H5_30543 + 2.8))}), listed({Value((w_30534 * 0.94)), Value((H5_30543 + 5.4))}), listed({Value((w_30534 * 0.94)), Value((H5_30543 + 0.5))})}), glassy_30546}; invoke(t60463, NM(129), SITE(38205), t60464, uint32_t(2)); }); });
}
} else {
if ((form_30541 == 3.0)) {
{ double e_30563 = 0.0;
for (; (e_30563 < 3.0); (e_30563 = (e_30563 + 1.0))) {
(void)({ const Value t60466 = P14_30532; ({ const Value t60467[] = {Value((w_30534 * (0.12 + (0.1 * e_30563)))), Value((H5_30543 + (e_30563 * 3.0))), Value((w_30534 * (0.76 - (0.2 * e_30563)))), Value(3.0), (truthy(double(i32(e_30563) & i32(1.0))) ? pale2_30545 : wall4_30544)}; invoke(t60466, NM(259), SITE(38206), t60467, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t60468 = P14_30532; ({ const Value t60469[] = {Value((w_30534 * 0.2)), Value(H5_30543), Value((w_30534 * 0.6)), Value(4.4), pale2_30545}; invoke(t60468, NM(259), SITE(38207), t60469, uint32_t(5)); }); });
}
}
if (less(get(L2_30537, NM(79), SITE(38208)), Value(0.01), 1)) {
{
(void)({ const Value t60470[] = {K_30531, P14_30532, ((form_30541 == 1.0) ? listed({listed({listed({Value(0.0), Value((H5_30543 + 0.3))}), listed({Value((w_30534 * 0.2)), Value((H5_30543 + 3.7))}), listed({Value(w_30534), Value((H5_30543 + 6.7))})})}) : listed({listed({listed({Value((w_30534 * 0.1)), Value((H5_30543 + 0.4))}), listed({Value((w_30534 * 0.9)), Value((H5_30543 + 0.4))})}), listed({listed({Value((w_30534 * 0.44)), Value(y02_30542)}), listed({Value((w_30534 * 0.44)), Value(H5_30543)})})})), col_30547, Value(1.3), ({ const Value t60471 = L2_30537; ({ const Value t60472[] = {f3720(7.0, i_30533), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t60471, NM(84), SITE(38209), t60472, uint32_t(4)); }); })}; call(G.tube3_1568, undefined, t60470, uint32_t(6)); });
(void)({ const Value t60473 = P14_30532; ({ const Value t60474[] = {Value((w_30534 * 0.5)), Value((H5_30543 + ((form_30541 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t60475 = K_30531; ({ const Value t60476[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L2_30537, NM(79), SITE(38210))}; invoke(t60475, NM(359), SITE(38211), t60476, uint32_t(2)); }); }), Value(false)}; invoke(t60473, NM(130), SITE(38212), t60474, uint32_t(5)); }); });
}
}
return undefined;
}
// centre 99910
Value w3806(const Call& c) { Globals& G = *now_; (void)c;     Value K_31260 = c[0]; const Value t62634 = c[1]; needObject(t62634); Value P14_31261 = get(t62634, NM(99), SITE(39175)); Value M6_31262 = get(t62634, NM(1130), SITE(39176)); Value X02_31263 = get(t62634, NM(306), SITE(39177)); Value dX_31264 = get(t62634, NM(1126), SITE(39178)); 
const Value t62635 = K_31260; needObject(t62635); Value c2_31265 = get(t62635, NM(127), SITE(39179)); Value L2_31266 = get(t62635, NM(97), SITE(39180)); Value css11_31267 = get(t62635, NM(359), SITE(39181)); Value mixc12_31268 = get(t62635, NM(360), SITE(39182)); Value PX_31269 = get(t62635, NM(419), SITE(39183)); Value PY_31270 = get(t62635, NM(420), SITE(39184)); double z_31271 = ({ double t62639 = ({ double t62636 = G.OURS_32; (t62636 + (G.LANE_31 / 2.0)); }); (t62639 + (num(get(({ const Value t62637 = get(K_31260, NM(308), SITE(39185)); ({ const Value t62638[] = {get(K_31260, NM(283), SITE(39186))}; invoke(t62637, NM(305), SITE(39187), t62638, uint32_t(1)); }); }), NM(1136), SITE(39188))) / 2.0)); }); Value col_31272 = ({ const Value t62640[] = {({ const Value t62641[] = {({ const Value t62642 = L2_31266; ({ const Value t62643[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62642, NM(393), SITE(39189), t62643, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62644[] = {K_31260}; call(G.eve_1652, undefined, t62644, uint32_t(1)); }))))}; call(mixc12_31268, undefined, t62641, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62645[] = {Value(((num(get(K_31260, NM(445), SITE(39190))) - 0.3) * 2.0))}; call(G.clamp_24, undefined, t62645, uint32_t(1)); })))))}; call(css11_31267, undefined, t62640, uint32_t(2)); });
Value on13_31273 = Value(false); bool any2_31274 = false;
(void)({ const Value t62646 = c2_31265; invoke(t62646, NM(148), SITE(39191), nullptr, uint32_t(0)); });
{ double i_31275 = 0.0;
for (; less(Value(i_31275), M6_31262, 2); (i_31275 = (i_31275 + 1.0))) {
{
Value X_31276 = add(X02_31263, Value((i_31275 * num(dX_31264)))); Value q2_31277 = ({ const Value t62655 = ({ const Value t62652 = ({ const Value t62648[] = {K_31260, X_31276}; call(G.solid2_3083, undefined, t62648, uint32_t(2)); }); !truthy(t62652) ? t62652 : ({ const Value t62649[] = {({ const Value t62650 = get(K_31260, NM(308), SITE(39192)); ({ const Value t62651[] = {X_31276}; invoke(t62650, NM(305), SITE(39193), t62651, uint32_t(1)); }); })}; call(G.plain6_3081, undefined, t62649, uint32_t(1)); }); }); !truthy(t62655) ? t62655 : ({ const Value t62653 = K_31260; ({ const Value t62654[] = {X_31276, Value(10.0)}; invoke(t62653, NM(427), SITE(39194), t62654, uint32_t(2)); }); }); });
if (truthy(q2_31277)) {
{
Value x_31278 = ({ const Value t62656[] = {X_31276, Value(z_31271)}; call(PX_31269, undefined, t62656, uint32_t(2)); }); Value y_31279 = ({ const Value t62657[] = {element(P14_31261, i_31275), Value(z_31271)}; call(PY_31270, undefined, t62657, uint32_t(2)); });
if (truthy(on13_31273)) { (void)({ const Value t62658 = c2_31265; ({ const Value t62659[] = {x_31278, y_31279}; invoke(t62658, NM(62), SITE(39195), t62659, uint32_t(2)); }); });
 } else { (void)({ const Value t62660 = c2_31265; ({ const Value t62661[] = {x_31278, y_31279}; invoke(t62660, NM(149), SITE(39196), t62661, uint32_t(2)); }); });
 }
(void)(any2_31274 = true);
}
}
(void)(on13_31273 = q2_31277);
}
} }
if (!any2_31274) {
return undefined;
}
(void)({ const Value t62666 = ({ const Value t62662[] = {(truthy(get(K_31260, NM(479), SITE(39199))) ? ({ const Value t62663[] = {({ const Value t62664 = L2_31266; ({ const Value t62665[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t62664, NM(393), SITE(39197), t62665, uint32_t(1)); }); }), get(L2_31266, NM(287), SITE(39198)), Value(0.1)}; call(mixc12_31268, undefined, t62663, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_31267, undefined, t62662, uint32_t(1)); }); set(c2_31265, NM(146), t62666, SITE(39200)); t62666; });
(void)({ const double t62667 = 2.4; set(c2_31265, NM(147), Value(t62667), SITE(39201)); t62667; });
(void)({ const Value t62668 = c2_31265; invoke(t62668, NM(150), SITE(39202), nullptr, uint32_t(0)); });
(void)({ const Value t62669 = col_31272; set(c2_31265, NM(146), t62669, SITE(39203)); t62669; });
(void)({ const double t62670 = 2.0; set(c2_31265, NM(147), Value(t62670), SITE(39204)); t62670; });
(void)({ const Value t62671 = c2_31265; invoke(t62671, NM(150), SITE(39205), nullptr, uint32_t(0)); });
return undefined;
}
// fill 102869
Value f3851(double z0_31571, Value z1_31572, Value y_31573, double i_31574, Value D9_31537, Value high4_31521, Value S37_31520, Value A3_31522) { Globals& G = *now_; 
if (less(element(D9_31537, (i_31574 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_31575 = Jround(num(f3846(Value(z0_31571), A3_31522))); double b_31576 = Jround(num(f3846(z1_31572, A3_31522))); double row7_31577 = (num(({ const Value t63403[] = {Value(Jround(f3847(y_31573, A3_31522))), Value(0.0), Value((num(high4_31521) - 1.0))}; call(G.clamp_24, undefined, t63403, uint32_t(3)); })) * num(S37_31520));
{ double x_31578 = Jmax(0.0, a2_31575);
for (; ({ double t63405 = x_31578; (t63405 <= Jmin((num(S37_31520) - 1.0), b_31576)); }); (x_31578 = (x_31578 + 1.0))) {
{
double q2_31579 = ((row7_31577 + x_31578) * 4.0);
(void)({ const Value t63406 = element(D9_31537, i_31574); put(D9_31537, Value(q2_31579), t63406); t63406; });
(void)({ const Value t63407 = element(D9_31537, (i_31574 + 1.0)); put(D9_31537, Value((q2_31579 + 1.0)), t63407); t63407; });
(void)({ const Value t63408 = element(D9_31537, (i_31574 + 2.0)); put(D9_31537, Value((q2_31579 + 2.0)), t63408); t63408; });
(void)({ const double t63409 = 255.0; put(D9_31537, Value((q2_31579 + 3.0)), Value(t63409)); t63409; });
}
} }
return undefined;
}
// smooth3 102890
Value f3853(Value l_31589, double r_31590) { 
Value have2_31591 = ({ const Value t63420 = ({ const Value t63418 = l_31589; ({ const Value t63419[] = {Value(function(w3854, "", 2, {}, 2))}; invoke(t63418, NM(41), SITE(39615), t63419, uint32_t(1)); }); }); ({ const Value t63421[] = {Value(function(w3855, "", 1, {}, 2))}; invoke(t63420, NM(4), SITE(39616), t63421, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_31591, SITE(39617)))) {
return null;
}
return ({ const Value t63422 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63423[] = {Value(function(w3856, "", 1, {l_31589, have2_31591, Value(r_31590)}, 2))}; invoke(t63422, NM(41), SITE(39618), t63423, uint32_t(1)); }); });
}
// rear 103130
Value w3905(const Call& c) { (void)c;   const Value box10_31822 = c.fn->held_()[0]; const Value glass3_31826 = c.fn->held_()[1]; const double h4_31820 = num(c.fn->held_()[2]); const double W6_31823 = num(c.fn->held_()[3]); const double low9_31827 = num(c.fn->held_()[4]); const Value sec6_31824 = c.fn->held_()[5];  Value P14_31833 = c[0]; 
(void)({ const Value t63586 = P14_31833; ({ const Value t63587[] = {f3900(undefined, sec6_31824)}; invoke(t63586, NM(101), SITE(39728), t63587, uint32_t(1)); }); });
if (!truthy(box10_31822)) {
{
(void)({ const Value t63588 = P14_31833; ({ const Value t63589[] = {glass3_31826, TX(1435)}; invoke(t63588, NM(101), SITE(39729), t63589, uint32_t(2)); }); });
}
} else {
(void)({ const Value t63590 = P14_31833; ({ const Value t63591[] = {glue({TX(2298), Value((h4_31820 - 6.0))}), Value(0.8), TX(2299), Value(0.7)}; invoke(t63590, NM(330), SITE(39730), t63591, uint32_t(4)); }); });
}
(void)({ const Value t63592 = P14_31833; ({ const Value t63593[] = {TX(23), glue({TX(2295), Value((W6_31823 * 0.72)), TX(25), Value((low9_31827 * 0.62)), TX(2300), Value((W6_31823 * 0.2)), TX(2301), Value((low9_31827 * 0.16)), TX(2300), Value(((-W6_31823) * 0.2)), TX(2297)})}; invoke(t63592, NM(383), SITE(39731), t63593, uint32_t(2)); }); });
(void)({ const Value t63594 = P14_31833; ({ const Value t63595[] = {glue({TX(2295), Value(((-W6_31823) * 0.9)), TX(25), Value((low9_31827 * 0.34)), TX(2300), Value((W6_31823 * 1.8)), TX(2301), Value((low9_31827 * 0.12)), TX(2300), Value(((-W6_31823) * 1.8)), TX(2297)}), TX(1427)}; invoke(t63594, NM(101), SITE(39732), t63595, uint32_t(2)); }); });
(void)({ const Value t63596 = P14_31833; ({ const Value t63597[] = {Value(0.0), Value((low9_31827 * 0.52)), Value(50.0), Value(11.0)}; invoke(t63596, NM(676), SITE(39733), t63597, uint32_t(4)); }); });
(void)({ const Value t63598 = P14_31833; ({ const Value t63599[] = {glue({TX(2295), Value(((-W6_31823) * 0.8)), TX(2302), Value((W6_31823 * 1.6)), TX(2303), Value(((-W6_31823) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63598, NM(101), SITE(39734), t63599, uint32_t(2)); }); });
return undefined;
}
// top2 103233
Value f3916(double m4_31921, Value Ol_31856, Value len_31848) { Globals& G = *now_; 
return element(({ const Value t64263 = Ol_31856; ({ const Value t64264[] = {({ const Value t64265[] = {Value((num(len_31848) - m4_31921)), Value(1.0), Value((num(len_31848) - 1.0))}; call(G.clamp_24, undefined, t64265, uint32_t(3)); })}; invoke(t64263, NM(6), SITE(40113), t64264, uint32_t(1)); }); }), 0.0);
}
// function 103685
Value w4012(const Call& c) { (void)c;   const Value a2_32470 = c.fn->held_()[0];  Value v_32476 = c[0]; Value i_32477 = c[1]; 
return Value((num(v_32476) - num(element(a2_32470, i_32477))));
}
// function 107384
Value w4096(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32853 = c.fn->held_()[0];   
{ double i_32855 = (-3.0);
for (; (i_32855 < 6.0); (i_32855 = (i_32855 + 1.0))) {
(void)({ const Value t65637 = P14_32853; ({ const Value t65638[] = {({ const Value t65639[] = {listed({Value((-22.0)), Value((88.0 + (i_32855 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_32855 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_32855 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_32855 * 15.0)))})}; call(G.pp_3203, undefined, t65639, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65637, NM(101), SITE(40695), t65638, uint32_t(2)); }); });
} }
return undefined;
}
// function 127027
Value w4152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33232 = c[0]; 
(void)({ const Value t66535 = p2_33232; ({ const Value t66536[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(2428), G.INK6_3767, Value(0.01)}; invoke(t66535, NM(313), SITE(41191), t66536, uint32_t(7)); }); });
return undefined;
}
// function 127032
Value w4154(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33234 = c[0]; 
return ({ const Value t66538[] = {p2_33234, Value(0.3)}; call(G.leaf3_3777, undefined, t66538, uint32_t(2)); });
}
// function 130794
Value w4187(const Call& c) { (void)c;     Value v_33550 = c[0]; 
return Value(((num(v_33550) * 0.98) + 6.0));
}
// up6 131495
Value f4196(Value k_33577) { 
return Value(function(w4197, "", 2, {k_33577}, 2));
}
// on13 139101
Value f4252(Value f3_33931, Box* canHave2_33856, Value place7_33921) { 
return ({ const Value t67868 = ({ const Value t67867[] = {place7_33921}; call(canHave2_33856->v, undefined, t67867, uint32_t(1)); }); ({ const Value t67869[] = {f3_33931}; invoke(t67868, NM(401), SITE(42082), t67869, uint32_t(1)); }); });
}
// function 139159
Value w4324(const Call& c) { (void)c;   const Value d_34125 = c.fn->held_()[0];  Value g_34129 = c[0]; 
return Value(({ Value t68433 = get(g_34129, NM(907), SITE(42675)); !equal(t68433, get(d_34125, NM(1), SITE(42676))); }));
}
// newCareer 139714
Value w4376(const Call& c) { Globals& G = *now_; (void)c;     Value t68795 = c[0]; if (t68795.undef()) t68795 = Value(1.0); Value seed2_34246 = t68795; Value t68796 = c[1]; if (t68796.undef()) t68796 = Value(object()); const Value t68797 = t68796; needObject(t68797); Value t68798 = get(t68797, NM(537), SITE(43009)); if (t68798.undef()) t68798 = Value(2.0); Value level2_34247 = t68798; Value t68799 = get(t68797, NM(18), SITE(43010)); if (t68799.undef()) t68799 = TX(26); Value name_34248 = t68799; Value t68800 = get(t68797, NM(1201), SITE(43011)); if (t68800.undef()) t68800 = TX(2782); Value begin4_34249 = t68800; Value t68801 = get(t68797, NM(909), SITE(43012)); if (t68801.undef()) t68801 = ({ const Value t68802 = element(made(SHAPE(664), {Value(3600.0), Value(8000.0)}), begin4_34249); truthy(t68802) ? t68802 : Value(5000.0); }); Value start3_34250 = t68801; Value t68803 = get(t68797, NM(1763), SITE(43013)); if (t68803.undef()) t68803 = Value(5.0); Value fame_34251 = t68803; 
Value s2_34252 = made(SHAPE(665), {Value(G.VERSION_4117), seed2_34246, Value(double(i32((num(seed2_34246) * 2654435761.0)) | i32(0.0))), name_34248, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_34250, fame_34251, Value(25.0), level2_34247, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(666), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t68804(({ const Value t68806 = global(NM(2), SITE(43014)); ({ const Value t68807[] = {G.RIVALS_4178}; invoke(t68806, NM(3), SITE(43015), t68807, uint32_t(1)); }); })); t68804.next();) { const Value t68805 = listOf(t68804.now()); Value id_34256 = element(t68805, 0.0); Value r_34257 = element(t68805, 1.0);
(void)({ Value t68809 = get(s2_34252, NM(1841), SITE(43017)); ({ const Value t68808 = made(SHAPE(667), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_34257, NM(1882), SITE(43016)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t68809, id_34256, t68808); t68808; }); });
}
Value f3_34253 = ({ const Value t68810[] = {s2_34252, G.FIRST4_4181}; call(G.shuffle_4132, undefined, t68810, uint32_t(2)); }); Value l_34254 = ({ const Value t68811[] = {s2_34252, G.LAST_4182}; call(G.shuffle_4132, undefined, t68811, uint32_t(2)); });
Box* n3_34255 = box(Value(0.0));
for (Walk t68812(({ const Value t68813 = global(NM(2), SITE(43018)); ({ const Value t68814[] = {G.CLASSES_4161}; invoke(t68813, NM(557), SITE(43019), t68814, uint32_t(1)); }); })); t68812.next();) { Value c2_34258 = t68812.now();
(void)({ Value t68818 = get(s2_34252, NM(1835), SITE(43022)); ({ const Value t68817 = ({ const Value t68815 = global(NM(319), SITE(43020)); ({ const Value t68816[] = {made(SHAPE(14), {Value(14.0)}), Value(function(w4377, "", 2, {c2_34258, Value(reinterpret_cast<uint64_t>(n3_34255), 0), f3_34253, l_34254, s2_34252}, 2))}; invoke(t68815, NM(320), SITE(43021), t68816, uint32_t(2)); }); }); put(t68818, c2_34258, t68817); t68817; }); });
}
(void)({ const Value t68821 = ({ const Value t68819 = global(NM(2), SITE(43023)); ({ const Value t68820[] = {G.CLASSES_4161}; invoke(t68819, NM(557), SITE(43024), t68820, uint32_t(1)); }); }); ({ const Value t68822[] = {Value(function(w4378, "", 1, {s2_34252}, 2))}; invoke(t68821, NM(12), SITE(43025), t68822, uint32_t(1)); }); });
(void)({ const Value t68823 = listed({f4429(s2_34252, Value(19.0), undefined), f4429(s2_34252, Value(14.0), undefined), f4429(s2_34252, Value(22.0), Value(0.2)), f4429(s2_34252, Value(9.0), Value(0.15)), f4429(s2_34252, Value(61.0), undefined)}); set(s2_34252, NM(1600), t68823, SITE(43026)); t68823; });
if (equal(begin4_34249, TX(2783))) {
{
Value c2_34264 = f4381(s2_34252, Value(19.0), Value(0.75));
(void)({ const Value t68824 = global(NM(2), SITE(43027)); ({ const Value t68825[] = {c2_34264, made(SHAPE(668), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(669), {TX(2784), Value(64.0)}), listed({made(SHAPE(622), {TX(774), Value(false)})})})}; invoke(t68824, NM(542), SITE(43028), t68825, uint32_t(2)); }); });
(void)({ const Value t68826 = get(s2_34252, NM(1371), SITE(43029)); ({ const Value t68827[] = {c2_34264}; invoke(t68826, NM(5), SITE(43030), t68827, uint32_t(1)); }); });
}
}
if (equal(begin4_34249, TX(2785))) {
(void)({ const Value t68828 = made(SHAPE(670), {Value(3400.0), Value(3000.0)}); set(s2_34252, NM(1851), t68828, SITE(43031)); t68828; });
}
(void)f4431(s2_34252);
(void)({ const Value t68829[] = {s2_34252, (equal(begin4_34249, TX(2783)) ? TX(2786) : (equal(begin4_34249, TX(2785)) ? TX(2787) : ({ const Value t68830[] = {s2_34252, TX(343), listed({TX(2788), TX(2789), TX(2790)})}; call(G.say2_4133, undefined, t68830, uint32_t(3)); })))}; call(G.note_4191, undefined, t68829, uint32_t(2)); });
return s2_34252;
}
// function 141452
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34628 = c.fn->held_()[0];  Value id_34648 = c[0]; 
return Value(({ Value t70253 = get(element(get(s2_34628, NM(1841), SITE(44266)), id_34648), NM(901), SITE(44267)); less(t70253, ({ const Value t70252[] = {s2_34628}; call(G.stamp2_4217, undefined, t70252, uint32_t(1)); }), 2); }));
}
// nextRun 141574
Value f4508(Value s2_34718) { Globals& G = *now_; 
Value e_34719 = get(s2_34718, NM(1899), SITE(44483));
if ((!truthy(e_34719) || !equal(get(e_34719, NM(1622), SITE(44484)), TX(526)))) {
return null;
}
Value car3_34720 = ({ const Value t70440[] = {s2_34718}; call(G.carOf_4295, undefined, t70440, uint32_t(1)); }); Value race_34721 = ({ const bool t70441 = equal(get(e_34719, NM(997), SITE(44485)), TX(2795)); !t70441 ? Value(t70441) : get(e_34719, NM(1967), SITE(44486)); }); Value t_34722 = (truthy(race_34721) ? get(e_34719, NM(1968), SITE(44487)) : null); double w_34723 = (truthy(({ const Value t70443 = race_34721; !truthy(t70443) ? t70443 : get(e_34719, NM(1920), SITE(44490)); })) ? ({ Value t70442 = get(e_34719, NM(1921), SITE(44488)); Jmax(num(t70442), num(get(t_34722, NM(1921), SITE(44489)))); }) : 0.0);
return made(SHAPE(715), {get(e_34719, NM(9), SITE(44491)), get(e_34719, NM(997), SITE(44492)), get(e_34719, NM(1308), SITE(44493)), (truthy(get(e_34719, NM(276), SITE(44494))) ? TX(3079) : TX(671)), f4499(s2_34718, car3_34720), (truthy(({ const Value t70444 = get(e_34719, NM(1920), SITE(44496)); !truthy(t70444) ? t70444 : race_34721; })) ? get(e_34719, NM(1921), SITE(44495)) : null), get(s2_34718, NM(537), SITE(44497)), Value(!truthy(lengthOf(get(e_34719, NM(1802), SITE(44498)), SITE(44499)))), Value((truthy(get(e_34719, NM(1294), SITE(44501))) ? (truthy(get(e_34719, NM(1979), SITE(44500))) ? 30.0 : 12.0) : 45.0)), Value(!truthy(get(e_34719, NM(1971), SITE(44502)))), f4503(s2_34718), get(e_34719, NM(1920), SITE(44503)), Value(!!truthy(get(e_34719, NM(59), SITE(44504)))), get(e_34719, NM(903), SITE(44505)), (truthy(race_34721) ? made(SHAPE(716), {({ const Value t70445[] = {Value((truthy(get(e_34719, NM(1920), SITE(44508))) ? (w_34723 - num(get(e_34719, NM(1921), SITE(44506)))) : Jmax(0.0, (-num(get(e_34719, NM(903), SITE(44507)))))))}; call(G.r2_4121, undefined, t70445, uint32_t(1)); }), ({ const Value t70446[] = {Value((truthy(get(e_34719, NM(1920), SITE(44511))) ? (w_34723 - num(get(t_34722, NM(1921), SITE(44509)))) : Jmax(0.0, num(get(e_34719, NM(903), SITE(44510))))))}; call(G.r2_4121, undefined, t70446, uint32_t(1)); })}) : made(SHAPE(716), {Value(0.0), Value(0.0)})), (truthy(race_34721) ? made(SHAPE(717), {get(e_34719, NM(1967), SITE(44512)), (truthy(get(e_34719, NM(1976), SITE(44515))) ? ({ const Value t70447[] = {get(e_34719, NM(1976), SITE(44513))}; call(G.carName_4141, undefined, t70447, uint32_t(1)); }) : ({ const Value t70448[] = {s2_34718, get(e_34719, NM(1967), SITE(44514))}; call(G.nameOf_4223, undefined, t70448, uint32_t(2)); })), get(t_34722, NM(302), SITE(44516)), get(t_34722, NM(1446), SITE(44517)), get(t_34722, NM(1919), SITE(44518)), get(t_34722, NM(1921), SITE(44519)), (truthy(get(t_34722, NM(1919), SITE(44524))) ? ({ const Value t70449[] = {Value(({ Value t70452 = get(t_34722, NM(1919), SITE(44520)); (num(t70452) / num(({ Value t70451 = get(({ Value t70450 = G.T3_4140; element(t70450, get(t_34722, NM(302), SITE(44521))); }), NM(1774), SITE(44522)); element(t70451, get(e_34719, NM(1308), SITE(44523))); }))); }))}; call(G.r3_4122, undefined, t70449, uint32_t(1)); }) : Value(1.0))}) : null)});
}
// function 142829
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_34996 = c.fn->held_()[0]; const double x02_35000 = num(c.fn->held_()[1]); const double W6_34998 = num(c.fn->held_()[2]); const double S37_34997 = num(c.fn->held_()[3]); const double y02_35001 = num(c.fn->held_()[4]); const double H5_34999 = num(c.fn->held_()[5]); const Value i_34993 = c.fn->held_()[6]; const Value coat3_34994 = c.fn->held_()[7]; const Value m3_34991 = c.fn->held_()[8];  Value p2_35006 = c[0]; 
double mid6_35007 = (num(({ Value t71689 = get(A3_34996, NM(171), SITE(45790)); add(t71689, get(A3_34996, NM(646), SITE(45791))); })) / 2.0); double at11_35008 = ((x02_35000 + (W6_34998 / 2.0)) - (mid6_35007 * S37_34997)); double g_35009 = (y02_35001 + 0.052);
if (equal(m3_34991, Value(0.0))) {
{
(void)f4597(TX(3397), TX(3398), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)({ const Value t71690 = p2_35006; ({ const Value t71691[] = {glue({TX(2295), Value(x02_35000), TX(335), Value((y02_35001 + 0.15)), TX(3399), Value((y02_35001 + 0.21)), TX(3400), Value((y02_35001 + 0.17)), TX(3401), Value((y02_35001 + 0.23)), TX(3402), Value((y02_35001 + 0.18)), TX(3403), Value((y02_35001 + 0.22)), TX(2390), Value(y02_35001), TX(2001), Value(x02_35000), TX(3404)}), TX(3405), Value(0.0)}; invoke(t71690, NM(285), SITE(45792), t71691, uint32_t(3)); }); });
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
(void)({ const Value t71692 = p2_35006; ({ const Value t71693[] = {glue({TX(2295), Value(x02_35000), TX(335), Value(y02_35001), TX(2390), Value((g_35009 + ((num(get(A3_34996, NM(481), SITE(45793))) * S37_34997) * 0.23))), TX(3406), Value((g_35009 + ((num(get(A3_34996, NM(481), SITE(45794))) * S37_34997) * 0.33))), TX(3407), Value((g_35009 + ((num(get(A3_34996, NM(481), SITE(45795))) * S37_34997) * 0.24))), TX(3408), Value((g_35009 + ((num(get(A3_34996, NM(481), SITE(45796))) * S37_34997) * 0.33))), TX(3409), Value((g_35009 + ((num(get(A3_34996, NM(481), SITE(45797))) * S37_34997) * 0.25))), TX(2390), Value(y02_35001), TX(3404)}), TX(3410), Value(0.0)}; invoke(t71692, NM(285), SITE(45798), t71693, uint32_t(3)); }); });
{ double n4_35022 = 0.0;
for (; (n4_35022 < 26.0); (n4_35022 = (n4_35022 + 1.0))) {
(void)({ const Value t71695 = p2_35006; ({ const Value t71696[] = {Value((x02_35000 + ((Jmod((n4_35022 * 73.0), 100.0) / 100.0) * W6_34998))), Value((y02_35001 + ((Jmod((n4_35022 * 41.0), 97.0) / 97.0) * H5_34999))), Value(0.003), TX(403), Value(0.0)}; invoke(t71695, NM(133), SITE(45799), t71696, uint32_t(5)); }); });
} }
}
}
if (equal(m3_34991, Value(1.0))) {
{
(void)f4597(TX(3411), TX(3412), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)f4598(TX(3413), MISSING, p2_35006, x02_35000, y02_35001, W6_34998);
for (Walk t71697(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t71697.next();) { Value a3_35026 = t71697.now();
(void)({ const Value t71698 = p2_35006; ({ const Value t71699[] = {listed({listed({a3_35026, Value(g_35009)}), listed({a3_35026, Value((g_35009 + 0.13))}), listed({Value((num(a3_35026) - 0.02)), Value((g_35009 + 0.17))}), listed({a3_35026, Value((g_35009 + 0.12))}), listed({add(a3_35026, Value(0.02)), Value((g_35009 + 0.18))})}), TX(3414), Value(0.005)}; invoke(t71698, NM(330), SITE(45800), t71699, uint32_t(3)); }); });
}
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
const Value t71700 = listOf(f4600(Value(1.75), 1.525, at11_35008, S37_34997, g_35009)); Value a2_35023 = element(t71700, 0.0); Value b_35024 = element(t71700, 1.0); const Value t71701 = listOf(f4600(Value(0.35), 1.5, at11_35008, S37_34997, g_35009)); Value c2_35025 = element(t71701, 0.0);
(void)({ const Value t71702 = p2_35006; ({ const Value t71703[] = {c2_35025, Value((num(b_35024) - 0.002)), Value((num(a2_35023) - num(c2_35025))), Value(0.02), TX(3415), Value(0.0)}; invoke(t71702, NM(313), SITE(45801), t71703, uint32_t(6)); }); });
(void)({ const Value t71704 = p2_35006; ({ const Value t71705[] = {c2_35025, add(b_35024, Value(0.002)), Value(0.009), TX(3416)}; invoke(t71704, NM(133), SITE(45802), t71705, uint32_t(4)); }); });
(void)({ const Value t71706 = p2_35006; ({ const Value t71707[] = {c2_35025, add(b_35024, Value(0.002)), Value(0.004), TX(2404)}; invoke(t71706, NM(133), SITE(45803), t71707, uint32_t(4)); }); });
{ double n4_35027 = 0.0;
for (; (n4_35027 < 14.0); (n4_35027 = (n4_35027 + 1.0))) {
(void)({ const Value t71709 = p2_35006; ({ const Value t71710[] = {listed({listed({Value((x02_35000 + (n4_35027 * 0.028))), Value(((y02_35001 + 0.25) - (Jmod(n4_35027, 3.0) * 0.02)))}), listed({Value(((x02_35000 + (n4_35027 * 0.028)) - 0.006)), Value(((y02_35001 + 0.235) - (Jmod(n4_35027, 3.0) * 0.02)))})}), TX(3417), Value(0.002)}; invoke(t71709, NM(330), SITE(45804), t71710, uint32_t(3)); }); });
} }
}
}
if (equal(m3_34991, Value(2.0))) {
{
(void)f4597(TX(3418), TX(3419), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)f4598(TX(3420), MISSING, p2_35006, x02_35000, y02_35001, W6_34998);
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
const Value t71711 = listOf(f4600(add(get(A3_34996, NM(171), SITE(45805)), Value(0.02)), 0.96, at11_35008, S37_34997, g_35009)); Value a2_35028 = element(t71711, 0.0); Value b_35029 = element(t71711, 1.0);
(void)({ const Value t71712 = p2_35006; ({ const Value t71713[] = {listed({listed({a2_35028, b_35029}), listed({Value((num(a2_35028) - 0.036)), add(b_35029, Value(0.012))}), listed({Value((num(a2_35028) - 0.038)), add(b_35029, Value(0.02))}), listed({a2_35028, add(b_35029, Value(0.01))})}), TX(2399)}; invoke(t71712, NM(702), SITE(45806), t71713, uint32_t(2)); }); });
(void)({ const Value t71714 = p2_35006; ({ const Value t71715[] = {Value((num(a2_35028) - 0.003)), Value((num(b_35029) - 0.034)), Value(0.013), Value(0.034), TX(3421), Value(0.0)}; invoke(t71714, NM(313), SITE(45807), t71715, uint32_t(6)); }); });
(void)({ const Value t71716 = p2_35006; ({ const Value t71717[] = {add(a2_35028, Value(0.003)), Value((num(b_35029) - 0.018)), Value(0.008), TX(2399)}; invoke(t71716, NM(133), SITE(45808), t71717, uint32_t(4)); }); });
}
}
if (equal(m3_34991, Value(3.0))) {
{
(void)f4597(TX(3422), TX(3423), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)f4598(TX(3424), MISSING, p2_35006, x02_35000, y02_35001, W6_34998);
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
{ double n4_35030 = 0.0;
for (; (n4_35030 < 46.0); (n4_35030 = (n4_35030 + 1.0))) {
{
double a2_35031 = (x02_35000 + ((Jmod((n4_35030 * 61.0), 100.0) / 100.0) * W6_34998)); double b_35032 = (y02_35001 + ((Jmod((n4_35030 * 37.0), 89.0) / 89.0) * H5_34999));
(void)({ const Value t71719 = p2_35006; ({ const Value t71720[] = {listed({listed({Value(a2_35031), Value(b_35032)}), listed({Value((a2_35031 - 0.006)), Value((b_35032 - 0.022))})}), TX(3425), Value(0.0018)}; invoke(t71719, NM(330), SITE(45809), t71720, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_34991, Value(4.0))) {
{
(void)f4597(TX(3426), TX(3427), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)f4598(TX(3428), MISSING, p2_35006, x02_35000, y02_35001, W6_34998);
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
const Value t71721 = listOf(f4600(Value(2.02), 0.0, at11_35008, S37_34997, g_35009)); Value a2_35033 = element(t71721, 0.0); const Value t71722 = listOf(f4600(Value((num(get(A3_34996, NM(646), SITE(45810))) - 0.25)), 0.42, at11_35008, S37_34997, g_35009)); Value n4_35034 = element(t71722, 0.0); Value z_35035 = element(t71722, 1.0); Value x_35036 = get(p2_35006, NM(0), SITE(45811));
(void)({ const Value t71723 = x_35036; invoke(t71723, NM(54), SITE(45812), nullptr, uint32_t(0)); });
(void)({ const Value t71724 = x_35036; invoke(t71724, NM(148), SITE(45813), nullptr, uint32_t(0)); });
(void)({ const Value t71725 = x_35036; ({ const Value t71726[] = {Value(x02_35000), Value(y02_35001), Value((num(a2_35033) - x02_35000)), Value(H5_34999)}; invoke(t71725, NM(391), SITE(45814), t71726, uint32_t(4)); }); });
(void)({ const Value t71727 = x_35036; invoke(t71727, NM(414), SITE(45815), nullptr, uint32_t(0)); });
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
(void)({ const Value t71728 = x_35036; invoke(t71728, NM(61), SITE(45816), nullptr, uint32_t(0)); });
const Value t71731 = listOf(f4600(get(({ const Value t71729 = get(A3_34996, NM(683), SITE(45817)); ({ const Value t71730[] = {Value((-1.0))}; invoke(t71729, NM(6), SITE(45818), t71730, uint32_t(1)); }); }), NM(0), SITE(45819)), 0.32, at11_35008, S37_34997, g_35009)); Value f3_35037 = element(t71731, 0.0); Value q2_35038 = element(t71731, 1.0);
(void)({ const Value t71732 = p2_35006; ({ const Value t71733[] = {a2_35033, Value((num(q2_35038) - 0.004)), Value((num(n4_35034) - num(a2_35033))), Value(0.014), TX(2403), Value(0.0)}; invoke(t71732, NM(313), SITE(45820), t71733, uint32_t(6)); }); });
(void)({ const Value t71734 = p2_35006; ({ const Value t71735[] = {element(f4600(Value(2.2), 0.0, at11_35008, S37_34997, g_35009), 0.0), add(q2_35038, Value(0.01)), Value(function(w4602, "", 1, {}, 2))}; invoke(t71734, NM(546), SITE(45821), t71735, uint32_t(3)); }); });
(void)({ const Value t71736 = p2_35006; ({ const Value t71737[] = {f3_35037, q2_35038, Value(function(w4603, "", 1, {i_34993, A3_34996, Value(S37_34997), coat3_34994}, 2))}; invoke(t71736, NM(546), SITE(45822), t71737, uint32_t(3)); }); });
(void)({ const Value t71738 = x_35036; invoke(t71738, NM(54), SITE(45823), nullptr, uint32_t(0)); });
(void)({ const Value t71739 = x_35036; ({ const Value t71740[] = {n4_35034, z_35035}; invoke(t71739, NM(120), SITE(45824), t71740, uint32_t(2)); }); });
(void)({ const Value t71741 = x_35036; ({ const Value t71742[] = {Value((-0.92))}; invoke(t71741, NM(124), SITE(45825), t71742, uint32_t(1)); }); });
(void)({ const Value t71743 = x_35036; ({ const Value t71744[] = {Value((-num(n4_35034))), Value((-num(z_35035)))}; invoke(t71743, NM(120), SITE(45826), t71744, uint32_t(2)); }); });
(void)({ const Value t71745 = x_35036; invoke(t71745, NM(148), SITE(45827), nullptr, uint32_t(0)); });
(void)({ const Value t71746 = x_35036; ({ const Value t71747[] = {a2_35033, Value((g_35009 + (0.2 * S37_34997))), Value(0.3), Value((1.1 * S37_34997))}; invoke(t71746, NM(391), SITE(45828), t71747, uint32_t(4)); }); });
(void)({ const Value t71748 = x_35036; invoke(t71748, NM(414), SITE(45829), nullptr, uint32_t(0)); });
(void)f4599(made(SHAPE(700), {({ const Value t71749 = get(A3_34996, NM(683), SITE(45830)); ({ const Value t71750[] = {Value(function(w4604, "", 2, {}, 2))}; invoke(t71749, NM(41), SITE(45831), t71750, uint32_t(1)); }); })}), p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
(void)({ const Value t71751 = x_35036; invoke(t71751, NM(61), SITE(45832), nullptr, uint32_t(0)); });
}
}
if (equal(m3_34991, Value(5.0))) {
{
(void)({ const Value t71752 = p2_35006; ({ const Value t71753[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), TX(3429), Value(0.0)}; invoke(t71752, NM(313), SITE(45833), t71753, uint32_t(6)); }); });
(void)({ const Value t71754 = p2_35006; ({ const Value t71755[] = {Value((x02_35000 + (W6_34998 / 2.0))), Value((g_35009 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t71754, NM(78), SITE(45834), t71755, uint32_t(6)); }); });
(void)f4598(TX(3430), 0.055, p2_35006, x02_35000, y02_35001, W6_34998);
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
double k_35043 = (S37_34997 * 0.33);
(void)({ const Value t71756 = p2_35006; ({ const Value t71757[] = {i_34993, Value(((x02_35000 + 0.05) - (num(get(A3_34996, NM(171), SITE(45835))) * k_35043))), Value((y02_35001 + 0.215)), Value(k_35043), made(SHAPE(739), {coat3_34994, Value(1.0)})}; invoke(t71756, NM(907), SITE(45836), t71757, uint32_t(5)); }); });
(void)({ const Value t71758 = p2_35006; ({ const Value t71759[] = {i_34993, Value((((x02_35000 + W6_34998) - 0.05) + (num(get(A3_34996, NM(171), SITE(45837))) * k_35043))), Value((y02_35001 + 0.215)), Value(k_35043), made(SHAPE(740), {coat3_34994, Value(1.0), Value((-1.0))})}; invoke(t71758, NM(907), SITE(45838), t71759, uint32_t(5)); }); });
}
}
if (equal(m3_34991, Value(6.0))) {
{
(void)f4597(TX(3431), TX(3432), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)({ const Value t71760 = p2_35006; ({ const Value t71761[] = {Value((x02_35000 + 0.29)), Value((y02_35001 + 0.13)), Value(0.035), TX(3433), Value(0.0)}; invoke(t71760, NM(133), SITE(45839), t71761, uint32_t(5)); }); });
(void)f4598(TX(3434), 0.07, p2_35006, x02_35000, y02_35001, W6_34998);
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(made(SHAPE(741), {Value(true)}), p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
const Value t71762 = listOf(f4600(get(get(element(G.ART_1142, 11.0), NM(685), SITE(45840)), NM(0), SITE(45841)), 0.68, at11_35008, S37_34997, g_35009)); Value a2_35044 = element(t71762, 0.0); Value b_35045 = element(t71762, 1.0);
(void)({ const Value t71763 = p2_35006; ({ const Value t71764[] = {add(a2_35044, Value(0.02)), b_35045, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t71763, NM(78), SITE(45842), t71764, uint32_t(5)); }); });
(void)({ const Value t71765 = p2_35006; ({ const Value t71766[] = {listed({listed({Value((num(a2_35044) - 0.002)), add(b_35045, Value(0.014))}), listed({add(a2_35044, Value(0.004)), add(b_35045, Value(0.021))})}), G.INK5_3698, Value(0.002)}; invoke(t71765, NM(330), SITE(45843), t71766, uint32_t(3)); }); });
(void)({ const Value t71767 = p2_35006; ({ const Value t71768[] = {listed({listed({add(a2_35044, Value(0.004)), add(b_35045, Value(0.012))}), listed({add(a2_35044, Value(0.012)), add(b_35045, Value(0.019))})}), G.INK5_3698, Value(0.002)}; invoke(t71767, NM(330), SITE(45844), t71768, uint32_t(3)); }); });
}
}
if (equal(m3_34991, Value(7.0))) {
{
(void)f4597(TX(3435), TX(3436), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)({ const Value t71769 = p2_35006; ({ const Value t71770[] = {Value(x02_35000), Value((y02_35001 + 0.062)), Value(W6_34998), Value(0.05), TX(3437), Value(0.0)}; invoke(t71769, NM(313), SITE(45845), t71770, uint32_t(6)); }); });
(void)f4598(TX(3438), 0.075, p2_35006, x02_35000, y02_35001, W6_34998);
(void)({ const Value t71771 = p2_35006; ({ const Value t71772[] = {Value(0.36), Value((y02_35001 + 0.24)), Value(0.018), TX(3439), Value(0.0)}; invoke(t71771, NM(133), SITE(45846), t71772, uint32_t(5)); }); });
(void)({ const Value t71773 = p2_35006; ({ const Value t71774[] = {listed({listed({Value(0.075), Value((y02_35001 + 0.04))}), listed({Value(0.085), Value((y02_35001 + 0.19))})}), TX(3440), Value(0.004)}; invoke(t71773, NM(330), SITE(45847), t71774, uint32_t(3)); }); });
(void)({ const Value t71775 = p2_35006; ({ const Value t71776[] = {glue({TX(3441), Value((y02_35001 + 0.175)), TX(3442), Value((y02_35001 + 0.24)), TX(3443), Value((y02_35001 + 0.185)), TX(3404)}), TX(3444)}; invoke(t71775, NM(285), SITE(45848), t71776, uint32_t(2)); }); });
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
const Value t71777 = listOf(f4600(Value(1.0), 1.43, at11_35008, S37_34997, g_35009)); Value a2_35046 = element(t71777, 0.0); Value b_35047 = element(t71777, 1.0);
(void)({ const Value t71778 = p2_35006; ({ const Value t71779[] = {glue({TX(2295), a2_35046, TX(335), b_35047, TX(2004), add(a2_35046, Value(0.05)), TX(335), b_35047, TX(2004), add(a2_35046, Value(0.047)), TX(335), Value((num(b_35047) - 0.05)), TX(2004), add(a2_35046, Value(0.003)), TX(335), Value((num(b_35047) - 0.05)), TX(3404)}), TX(70)}; invoke(t71778, NM(285), SITE(45849), t71779, uint32_t(2)); }); });
for (Walk t71780(listed({Value(0.01), Value(0.024), Value(0.038)})); t71780.next();) { Value q2_35048 = t71780.now();
(void)({ const Value t71781 = p2_35006; ({ const Value t71782[] = {add(a2_35046, q2_35048), Value((num(b_35047) - 0.05)), Value(0.006), Value(0.05), TX(3445), Value(0.0)}; invoke(t71781, NM(313), SITE(45850), t71782, uint32_t(6)); }); });
}
}
}
if (equal(m3_34991, Value(8.0))) {
{
(void)({ const Value t71783 = p2_35006; ({ const Value t71784[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), TX(3446), Value(0.0)}; invoke(t71783, NM(313), SITE(45851), t71784, uint32_t(6)); }); });
(void)({ const Value t71785 = p2_35006; ({ const Value t71786[] = {glue({TX(3447), Value((y02_35001 + H5_34999)), TX(3448), Value((y02_35001 + H5_34999)), TX(3449), Value((y02_35001 + 0.03)), TX(3450)}), TX(3451), Value(0.0)}; invoke(t71785, NM(285), SITE(45852), t71786, uint32_t(3)); }); });
(void)f4598(TX(3452), 0.055, p2_35006, x02_35000, y02_35001, W6_34998);
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
const Value t71787 = listOf(f4600(Value(0.0), 0.78, at11_35008, S37_34997, g_35009)); Value a2_35049 = element(t71787, 0.0); Value b_35050 = element(t71787, 1.0);
(void)({ const Value t71788 = p2_35006; ({ const Value t71789[] = {glue({TX(2295), Value((num(a2_35049) - 0.035)), TX(335), Value((num(b_35050) - 0.025)), TX(1528), a2_35049, TX(335), add(b_35050, Value(0.035)), TX(335), add(a2_35049, Value(0.045)), TX(335), Value((num(b_35050) - 0.01))}), Value(0.0), TX(1730), Value(0.004)}; invoke(t71788, NM(285), SITE(45853), t71789, uint32_t(4)); }); });
}
}
if (equal(m3_34991, Value(9.0))) {
{
(void)({ const Value t71790 = p2_35006; ({ const Value t71791[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), TX(3453), Value(0.0)}; invoke(t71790, NM(313), SITE(45854), t71791, uint32_t(6)); }); });
(void)f4598(TX(3454), 0.055, p2_35006, x02_35000, y02_35001, W6_34998);
(void)({ const Value t71792 = p2_35006; ({ const Value t71793[] = {Value(0.13), Value((g_35009 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t71792, NM(78), SITE(45855), t71793, uint32_t(5)); }); });
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
{ double n4_35051 = 0.0;
for (; (n4_35051 < 7.0); (n4_35051 = (n4_35051 + 1.0))) {
(void)({ const Value t71795 = p2_35006; ({ const Value t71796[] = {Value((0.275 + (n4_35051 * 0.019))), Value(y02_35001), Value(0.0195), Value(H5_34999), (truthy(double(i32(n4_35051) & i32(1.0))) ? TX(3455) : TX(3456)), Value(0.0)}; invoke(t71795, NM(313), SITE(45856), t71796, uint32_t(6)); }); });
} }
(void)({ const Value t71797 = p2_35006; ({ const Value t71798[] = {listed({listed({Value(0.275), Value(y02_35001)}), listed({Value(0.268), Value(y02_35001)}), listed({Value(0.272), Value((y02_35001 + H5_34999))}), listed({Value(0.275), Value((y02_35001 + H5_34999))})}), TX(3457), Value(0.0)}; invoke(t71797, NM(702), SITE(45857), t71798, uint32_t(3)); }); });
}
}
if (equal(m3_34991, Value(10.0))) {
{
(void)({ const Value t71799 = p2_35006; ({ const Value t71800[] = {Value(x02_35000), Value(y02_35001), Value(W6_34998), Value(H5_34999), TX(3458), Value(0.0)}; invoke(t71799, NM(313), SITE(45858), t71800, uint32_t(6)); }); });
{ double n4_35052 = 0.0;
for (; (n4_35052 < 10.0); (n4_35052 = (n4_35052 + 1.0))) {
(void)({ const Value t71802 = p2_35006; ({ const Value t71803[] = {Value((x02_35000 + (n4_35052 * 0.04))), Value(y02_35001), Value(0.018), Value(H5_34999), TX(3459), Value(0.0)}; invoke(t71802, NM(313), SITE(45859), t71803, uint32_t(6)); }); });
} }
(void)f4598(TX(3460), 0.055, p2_35006, x02_35000, y02_35001, W6_34998);
(void)({ const Value t71804 = p2_35006; ({ const Value t71805[] = {Value(0.35), Value((y02_35001 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t71804, NM(78), SITE(45860), t71805, uint32_t(5)); }); });
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
(void)({ const Value t71806 = p2_35006; ({ const Value t71807[] = {Value(0.345), Value(g_35009), Value(0.01), Value(0.045), TX(3461)}; invoke(t71806, NM(313), SITE(45861), t71807, uint32_t(5)); }); });
(void)({ const Value t71808 = p2_35006; ({ const Value t71809[] = {TX(3462), TX(3463), Value(0.0)}; invoke(t71808, NM(285), SITE(45862), t71809, uint32_t(3)); }); });
(void)({ const Value t71810 = p2_35006; ({ const Value t71811[] = {TX(3464), TX(3465), TX(3466), Value(0.002)}; invoke(t71810, NM(285), SITE(45863), t71811, uint32_t(4)); }); });
}
}
if (equal(m3_34991, Value(11.0))) {
{
(void)f4597(TX(3467), TX(3468), p2_35006, x02_35000, y02_35001, W6_34998, H5_34999);
(void)f4598(TX(3469), 0.062, p2_35006, x02_35000, y02_35001, W6_34998);
(void)({ const Value t71812 = p2_35006; ({ const Value t71813[] = {listed({listed({Value(0.32), Value(g_35009)}), listed({Value(0.4), Value(g_35009)}), listed({Value(0.36), Value((g_35009 + 0.15))})}), TX(3470)}; invoke(t71812, NM(702), SITE(45864), t71813, uint32_t(2)); }); });
for (Walk t71814(listed({listed({Value(0.345), Value(0.03), TX(3471)}), listed({Value(0.37), Value(0.05), TX(3444)}), listed({Value(0.36), Value(0.09), TX(3471)})})); t71814.next();) { const Value t71815 = listOf(t71814.now()); Value a3_35056 = element(t71815, 0.0); Value b2_35057 = element(t71815, 1.0); Value c3_35058 = element(t71815, 2.0);
(void)({ const Value t71816 = p2_35006; ({ const Value t71817[] = {a3_35056, add(Value(g_35009), b2_35057), Value(0.005), c3_35058, Value(0.0)}; invoke(t71816, NM(133), SITE(45865), t71817, uint32_t(5)); }); });
}
(void)f4601(p2_35006, x02_35000, W6_34998, g_35009, A3_34996, S37_34997);
(void)f4599(undefined, p2_35006, i_34993, at11_35008, g_35009, S37_34997, coat3_34994, A3_34996);
const Value t71818 = listOf(f4600(Value(1.1), 1.13, at11_35008, S37_34997, g_35009)); Value a2_35053 = element(t71818, 0.0); Value b_35054 = element(t71818, 1.0); const Value t71819 = listOf(f4600(Value(1.1), 0.1, at11_35008, S37_34997, g_35009)); Value c2_35055 = element(t71819, 0.0);
(void)({ const Value t71820 = p2_35006; ({ const Value t71821[] = {Value((num(a2_35053) - 0.006)), Value((g_35009 + (0.15 * S37_34997))), Value(0.012), Value(((num(b_35054) - g_35009) - (0.15 * S37_34997))), TX(3472), Value(0.0)}; invoke(t71820, NM(313), SITE(45866), t71821, uint32_t(6)); }); });
(void)({ const Value t71822 = p2_35006; ({ const Value t71823[] = {glue({TX(2295), a2_35053, TX(335), b_35054, TX(1528), Value((num(a2_35053) - 0.05)), TX(335), add(b_35054, Value(0.045)), TX(335), Value((num(a2_35053) - 0.045)), TX(335), add(b_35054, Value(0.008)), TX(1528), Value((num(a2_35053) - 0.04)), TX(335), Value((num(b_35054) - 0.01)), TX(335), a2_35053, TX(335), b_35054, TX(1528), add(a2_35053, Value(0.05)), TX(335), add(b_35054, Value(0.045)), TX(335), add(a2_35053, Value(0.045)), TX(335), add(b_35054, Value(0.008)), TX(1528), add(a2_35053, Value(0.04)), TX(335), Value((num(b_35054) - 0.01)), TX(335), a2_35053, TX(335), b_35054, TX(3404)}), TX(3473), TX(3474), Value(0.002)}; invoke(t71822, NM(285), SITE(45867), t71823, uint32_t(4)); }); });
(void)({ const Value t71824 = p2_35006; ({ const Value t71825[] = {a2_35053, b_35054, Value(0.008), TX(3475)}; invoke(t71824, NM(133), SITE(45868), t71825, uint32_t(4)); }); });
}
}
return undefined;
}
// rick 143042
Value f4612(Value p_35106, double g_35107, bool out7_35108, Value dim6_35109) { Globals& G = *now_; 
double k_35110 = 0.13; double x_35111 = ((out7_35108 ? 0.17 : 0.05) - (num(get(element(G.ART_1142, 22.0), NM(171), SITE(45936))) * k_35110)); double y_35112 = (g_35107 * 0.55); double tail3_35113 = (x_35111 + (num(get(element(G.ART_1142, 22.0), NM(171), SITE(45937))) * k_35110));
(void)({ const Value t71966 = p_35106; ({ const Value t71967[] = {Value(22.0), Value(x_35111), Value(y_35112), Value(k_35110), made(SHAPE(739), {Value(0.0), Value(1.0)})}; invoke(t71966, NM(907), SITE(45938), t71967, uint32_t(5)); }); });
if (!out7_35108) {
return undefined;
}
(void)({ const Value t71968 = p_35106; ({ const Value t71969[] = {listed({listed({Value((tail3_35113 - 0.002)), Value((y_35112 + 0.034))}), listed({Value((tail3_35113 + 0.012)), Value((y_35112 + 0.034))}), listed({Value((tail3_35113 + 0.01)), Value((y_35112 + 0.088))}), listed({Value((tail3_35113 + 0.002)), Value((y_35112 + 0.092))})}), TX(1537), Value(0.0)}; invoke(t71968, NM(702), SITE(45939), t71969, uint32_t(3)); }); });
(void)({ const Value t71970 = p_35106; ({ const Value t71971[] = {listed({listed({Value((tail3_35113 + 0.003)), Value((y_35112 + 0.092))}), listed({Value((tail3_35113 - 0.05)), Value((y_35112 + 0.112))})}), ({ const Value t71972[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim6_35109, undefined, t71972, uint32_t(1)); }), Value(0.008)}; invoke(t71970, NM(330), SITE(45940), t71971, uint32_t(3)); }); });
(void)({ const Value t71973 = p_35106; ({ const Value t71974[] = {listed({listed({Value((tail3_35113 + 0.012)), Value((y_35112 + 0.088))}), listed({Value((tail3_35113 - 0.03)), Value((y_35112 + 0.105))})}), TX(1552), Value(0.003)}; invoke(t71973, NM(330), SITE(45941), t71974, uint32_t(3)); }); });
(void)({ const Value t71975 = p_35106; ({ const Value t71976[] = {Value((tail3_35113 - 0.115)), Value((y_35112 - 0.004)), Value(0.085), Value(0.012), ({ const Value t71977[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim6_35109, undefined, t71977, uint32_t(1)); }), Value(0.0)}; invoke(t71975, NM(313), SITE(45942), t71976, uint32_t(6)); }); });
(void)({ const Value t71978 = p_35106; ({ const Value t71979[] = {Value((tail3_35113 - 0.073)), Value((y_35112 + 0.008)), Value(function(w4613, "", 1, {}, 2)), Value(0.0), Value(k_35110)}; invoke(t71978, NM(546), SITE(45943), t71979, uint32_t(5)); }); });
return undefined;
}
// function 144726
Value w4775(const Call& c) { (void)c;   const Value d_35662 = c.fn->held_()[0];  Value q2_35671 = c[0]; 
return Value((num(q2_35671) * (0.2 + (0.8 * num(d_35662)))));
}
// extras 144969
Value f4785(Value c2_35705, Value where_35706, Value at11_35707) { 
const Value t73284 = c2_35705; needObject(t73284); Value p_35708 = get(t73284, NM(702), SITE(46707)); Value P14_35709 = get(t73284, NM(99), SITE(46708)); Value V3_35710 = get(t73284, NM(2067), SITE(46709)); Value X_35711 = get(t73284, NM(300), SITE(46710)); Value s2_35712 = get(t73284, NM(283), SITE(46711)); Value t_35713 = get(t73284, NM(89), SITE(46712)); Value k_35714 = get(V3_35710, NM(88), SITE(46713)); Value G14_35715 = get(c2_35705, NM(540), SITE(46714));
if (equal(where_35706, TX(1089))) {
{
if (truthy(get(s2_35712, NM(2068), SITE(46715)))) {
(void)({ const Value t73285[] = {add(get(get(get(P14_35709, NM(6), SITE(46716)), NM(2069), SITE(46717)), NM(0), SITE(46718)), Value(0.1)), Value((num(get(get(get(P14_35709, NM(6), SITE(46719)), NM(2069), SITE(46720)), NM(33), SITE(46721))) - 0.2)), Value(function(w4786, "", 1, {}, 2))}; call(at11_35707, undefined, t73285, uint32_t(3)); });
}
if (truthy(get(s2_35712, NM(2030), SITE(46722)))) {
(void)({ const Value t73286[] = {add(add(add(get(get(get(P14_35709, NM(6), SITE(46723)), NM(2070), SITE(46724)), NM(0), SITE(46725)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_35709, NM(6), SITE(46726)), NM(2070), SITE(46727)), NM(33), SITE(46728)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w4787, "", 1, {}, 2))}; call(at11_35707, undefined, t73286, uint32_t(3)); });
}
}
}
if (equal(where_35706, TX(676))) {
{
if (truthy(({ const bool t73287 = equal(get(s2_35712, NM(2071), SITE(46729)), TX(1120)); !t73287 ? Value(t73287) : get(s2_35712, NM(1704), SITE(46730)); }))) {
{
const Value t73288 = listOf(get(s2_35712, NM(1704), SITE(46731))); Value x_35719 = element(t73288, 0.0); Value y_35720 = element(t73288, 1.0); Value r_35721 = element(t73288, 2.0);
(void)({ const Value t73289 = p_35708; ({ const Value t73290[] = {({ const Value t73291[] = {x_35719}; call(X_35711, undefined, t73291, uint32_t(1)); }), Value(({ Value t73293 = get(V3_35710, NM(33), SITE(46732)); (num(t73293) - (num(add(y_35720, ({ const Value t73292 = get(c2_35705, NM(104), SITE(46733)); truthy(t73292) ? t73292 : Value(0.0); }))) * num(k_35714))); })), Value(function(w4789, "", 1, {t_35713, s2_35712, r_35721}, 2))}; invoke(t73289, NM(6), SITE(46734), t73290, uint32_t(3)); }); });
}
}
if (truthy(get(s2_35712, NM(2072), SITE(46735)))) {
(void)({ const Value t73294 = c2_35705; ({ const Value t73295[] = {TX(3660), Value(function(w4791, "", 1, {}, 2))}; invoke(t73294, NM(2073), SITE(46736), t73295, uint32_t(2)); }); });
}
if (truthy(get(s2_35712, NM(2074), SITE(46737)))) {
(void)({ const Value t73296 = c2_35705; ({ const Value t73297[] = {TX(3650), Value(function(w4793, "", 1, {}, 2))}; invoke(t73296, NM(2073), SITE(46738), t73297, uint32_t(2)); }); });
}
if (truthy(({ const Value t73298 = get(s2_35712, NM(437), SITE(46739)); !truthy(t73298) ? t73298 : Value(!truthy(get(c2_35705, NM(100), SITE(46740)))); }))) {
(void)({ const Value t73299 = c2_35705; ({ const Value t73300[] = {TX(3650), Value(function(w4795, "", 1, {t_35713}, 2))}; invoke(t73299, NM(2073), SITE(46741), t73300, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w4785(const Call& c) { (void)c;  return Value(f4785(c[0], c[1], c[2])); }
// hang 145371
Value f4821(Value id_35868, Value f3_35869, Value p_35833, Value X_35828, Value B8_35832, Value k_35827, Value P14_35825) { 
Value q2_35870 = f4820(id_35868, P14_35825);
if (truthy(q2_35870)) {
(void)({ const Value t73634 = p_35833; ({ const Value t73635[] = {({ const Value t73636[] = {get(q2_35870, NM(0), SITE(46926))}; call(X_35828, undefined, t73636, uint32_t(1)); }), Value((num(B8_35832) - (num(get(q2_35870, NM(33), SITE(46927))) * num(k_35827)))), f3_35869}; invoke(t73634, NM(6), SITE(46928), t73635, uint32_t(3)); }); });
}
return undefined;
}
// function 145560
Value w4846(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35942 = c[0]; 
return ({ const Value t73998[] = {p3_35942, made(SHAPE(787), {TX(3783)})}; call(G.mug_3738, undefined, t73998, uint32_t(2)); });
}
// function 146810
Value w4932(const Call& c) { Globals& G = *now_; (void)c;     Value i_36171 = c[0]; 
return listed({Value((std::cos(((num(i_36171) * num(G.TAU71_4554)) / 6.0)) * 0.016)), Value((std::sin(((num(i_36171) * num(G.TAU71_4554)) / 6.0)) * 0.016))});
}
// function 147379
Value w4964(const Call& c) { (void)c;     Value p2_36257 = c[0]; 
(void)({ const Value t75051 = p2_36257; ({ const Value t75052[] = {TX(4080), TX(4071)}; invoke(t75051, NM(285), SITE(47627), t75052, uint32_t(2)); }); });
return undefined;
}
// fx 147551
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36355 = truthy(c.fn->held_()[0]); const Value G14_36346 = c.fn->held_()[1]; const Value d_36344 = c.fn->held_()[2]; const Value t_36354 = c.fn->held_()[3]; const double t1_36349 = num(c.fn->held_()[4]);  Value x_36361 = c[0]; Value V3_36362 = c[1]; Value X__36363 = c[2]; 
if (run9_36355) {
(void)({ const Value t75252[] = {x_36361, V3_36362, G14_36346, get(d_36344, NM(302), SITE(47758)), t_36354, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4572, undefined, t75252, uint32_t(8)); });
}
if (truthy(({ const Value t75253[] = {t_36354, Value(t1_36349), Value((t1_36349 + 0.5))}; call(G.on6_4557, undefined, t75253, uint32_t(3)); }))) {
(void)({ const Value t75254[] = {x_36361, ({ const Value t75255 = V3_36362; ({ const Value t75256[] = {Value((num(get(G14_36346, NM(646), SITE(47759))) - 0.3))}; invoke(t75255, NM(300), SITE(47760), t75256, uint32_t(1)); }); }), Value(({ Value t75257 = get(V3_36362, NM(33), SITE(47761)); (num(t75257) - (0.06 * num(get(V3_36362, NM(88), SITE(47762))))); })), get(V3_36362, NM(88), SITE(47763)), t_36354, Value(12.0), Value(0.5)}; call(G.sparks2_4376, undefined, t75254, uint32_t(7)); });
}
if (truthy(({ const Value t75258[] = {t_36354, Value((t1_36349 - 0.1)), Value((t1_36349 + 1.2))}; call(G.on6_4557, undefined, t75258, uint32_t(3)); }))) {
{
double u_36364 = (((num(t_36354) - t1_36349) + 0.1) / 1.3);
(void)({ Value t75262 = ({ const Value t75259 = V3_36362; ({ const Value t75260[] = {Value((num(get(G14_36346, NM(646), SITE(47764))) - 0.4))}; invoke(t75259, NM(300), SITE(47765), t75260, uint32_t(1)); }); }); double t75263 = ({ Value t75261 = get(V3_36362, NM(33), SITE(47766)); (num(t75261) - (0.1 * num(get(V3_36362, NM(88), SITE(47767))))); }); double t75264 = ((0.5 + u_36364) * num(get(V3_36362, NM(88), SITE(47768)))); double t75265 = ((0.12 + (0.2 * u_36364)) * num(get(V3_36362, NM(88), SITE(47769)))); f1835(x_36361, t75262, Value(t75263), Value(t75264), Value(t75265), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_36364)))); });
}
}
return undefined;
}
// function 147798
Value w5084(const Call& c) { (void)c;   const Value X_36608 = c.fn->held_()[0]; const bool second2_36617 = truthy(c.fn->held_()[1]); const double s2_36618 = num(c.fn->held_()[2]); const Value t_36616 = c.fn->held_()[3];  Value p_36629 = c[0]; 
return ({ const Value t75666 = p_36629; ({ const Value t75667[] = {X_36608, Value((-0.14)), Value(function(w5085, "", 1, {Value(second2_36617), Value(s2_36618), t_36616}, 2))}; invoke(t75666, NM(546), SITE(48076), t75667, uint32_t(3)); }); });
}
// at 148258
Value w5177(const Call& c) { Globals& G = *now_; (void)c;   const double y02_36998 = num(c.fn->held_()[0]); const Value clear_36999 = c.fn->held_()[1]; const Value c2_36996 = c.fn->held_()[2]; const Value G14_36997 = c.fn->held_()[3]; const Value d_37000 = c.fn->held_()[4]; const Value i_37001 = c.fn->held_()[5];  Value t_37002 = c[0]; 
Value y_37003 = ({ const Value t76386[] = {Value(y02_36998), clear_36999, ({ const Value t76387[] = {t_37002, Value(0.25), Value(2.5)}; call(G.S21_4614, undefined, t76387, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76386, uint32_t(3)); }); double dx_37004 = (1.05 * num(({ const Value t76388[] = {t_37002, Value(2.9), Value(4.3)}; call(G.S21_4614, undefined, t76388, uint32_t(3)); }))); Value h4_37005 = f5172(c2_36996, G14_36997, y_37003, dx_37004, (less(t_37002, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_37002) * 9.0)))) : 0.0)); double swing3_37006 = (less(t_37002, Value(2.9), 1) ? ({ double t76389 = (0.05 * std::sin(((num(t_37002) - 2.9) * 5.0))); (t76389 * std::exp(((-(num(t_37002) - 2.9)) * 0.7))); }) : 0.0); Value m3_37007 = ({ Value t76393 = get(c2_36996, NM(886), SITE(48517)); Value t76394 = listed({listed({Value(0.0), ({ Value t76392 = get(h4_37005, NM(300), SITE(48518)); add(t76392, Value((num(d_37000) * num(({ const Value t76390[] = {Value(0.72), Value(0.62), ({ const Value t76391[] = {t_37002, Value(2.5), Value(2.9)}; call(G.S21_4614, undefined, t76391, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76390, uint32_t(3)); }))))); }), (less(t_37002, Value(2.6), 0) ? TX(342) : TX(938))})}); f4697(t_37002, t76393, t76394, made(SHAPE(173), {Value((-num(d_37000)))})); });
if (less(t_37002, Value(2.6), 0)) {
(void)({ Value t76396 = ({ Value t76395 = get(h4_37005, NM(300), SITE(48519)); add(t76395, Value((num(d_37000) * 0.42))); }); f4698(m3_37007, t76396, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_37002) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t76397 = ((less(t_37002, Value(2.9), 1) && less(t_37002, Value(4.3), 0)) ? Value(((-num(t_37002)) * 6.0)) : ({ 0.0; undefined; })); set(m3_37007, NM(93), t76397, SITE(48520)); t76397; });
if (less(t_37002, Value(4.4), 1)) {
{
(void)({ const Value t76398 = TX(773); set(m3_37007, NM(94), t76398, SITE(48521)); t76398; });
}
}
}
}
return made(SHAPE(886), {made(SHAPE(771), {Value(1.0)}), Value(1.0), listed({TX(808)}), listed({m3_37007}), listed({Value(function(w5178, "", 1, {h4_37005, i_37001, Value(swing3_37006), c2_36996}, 2))}), Value(less(y_37003, Value((num(clear_36999) - 0.02)), 0))});
}
// pipe4 148305
Value f5190(Value c2_37049) { Globals& G = *now_; 
const Value t76462 = c2_37049; needObject(t76462); Value G14_37050 = get(t76462, NM(540), SITE(48551)); bool lift6_37051 = equal(get(c2_37049, NM(886), SITE(48552)), TX(2707)); double up6_37052 = (lift6_37051 ? 1.55 : 0.0); double F6_37053 = (lift6_37051 ? 0.0 : (-G.DEEP4_4362)); double X_37054 = (lift6_37051 ? (({ Value t76463 = get(get(G14_37050, NM(107), SITE(48553)), NM(0), SITE(48554)); (num(t76463) - num(get(get(G14_37050, NM(107), SITE(48555)), NM(313), SITE(48556)))); }) - 0.02) : (num(get(G14_37050, NM(127), SITE(48557))) - 1.25)); double y02_37055 = (num(add(Value(up6_37052), get(G14_37050, NM(642), SITE(48558)))) - 0.08); double mx_37056 = (X_37054 + 0.75); Value HITS_37057 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_37054 + 0.3)), Value((lift6_37051 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_37049, NM(886), SITE(48559)), TX(3641)})}), ({ Arr* t76464 = array(3); spread(t76464, ({ const Value t76465[] = {HITS_37057, TX(3646)}; call(G.cue_4396, undefined, t76465, uint32_t(2)); })); t76464->push(listed({Value(1.28), TX(3647)})); spread(t76464, ({ const Value t76466[] = {({ const Value t76467[] = {Value(2.82), Value(4.6)}; call(G.backs2_4392, undefined, t76467, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76466, uint32_t(2)); })); Value{t76464}; }), Value(function(w5191, "at", 1, {c2_37049, Value(mx_37056), Value(F6_37053), Value(y02_37055), Value(X_37054), HITS_37057, Value(up6_37052), Value(lift6_37051)}, 0))});
}
Value w5190(const Call& c) { (void)c;  return Value(f5190(c[0])); }
// at11 149245
Value f5247(double k_37288, Value v_37289, Value s2_37290) { 
return (truthy(Jmod(k_37288, 2.0)) ? Value((((k_37288 + 1.0) * num(s2_37290)) - num(v_37289))) : add(Value((k_37288 * num(s2_37290))), v_37289));
}
// function 151017
Value w5287(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37478 = c.fn->held_()[0]; const Value d_37476 = c.fn->held_()[1];  Value p_37503 = c[0]; 
return ({ const Value t77271[] = {p_37503, G14_37478, get(d_37476, NM(361), SITE(49129))}; call(G.floor8_4704, undefined, t77271, uint32_t(3)); });
}
// function 151108
Value w5318(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37593 = c.fn->held_()[0]; const Value Y_37592 = c.fn->held_()[1]; const double h4_37577 = num(c.fn->held_()[2]); const bool open10_37602 = truthy(c.fn->held_()[3]); const bool first3_37575 = truthy(c.fn->held_()[4]); const double g_37596 = num(c.fn->held_()[5]); const double land_37600 = num(c.fn->held_()[6]); const double ly2_37601 = num(c.fn->held_()[7]); const Value t_37586 = c.fn->held_()[8]; const Value P14_37573 = c.fn->held_()[9];  Value p_37604 = c[0]; 
(void)({ const Value t77411 = p_37604; ({ const Value t77412[] = {X_37593, Y_37592, Value(function(w5319, "", 1, {Value(h4_37577), Value(open10_37602), Value(first3_37575)}, 2))}; invoke(t77411, NM(546), SITE(49235), t77412, uint32_t(3)); }); });
if (open10_37602) {
(void)({ const Value t77413 = p_37604; ({ const Value t77414[] = {((g_37596 < land_37600) ? add(X_37593, Value((0.5 * g_37596))) : ({ Value t77416 = add(X_37593, Value((0.5 * land_37600))); add(t77416, Value((0.22 * num(({ const Value t77415[] = {Value(((g_37596 - land_37600) / 0.6))}; call(G.clamp43_4722, undefined, t77415, uint32_t(1)); }))))); })), Value(ly2_37601), Value(function(w5320, "", 1, {Value(h4_37577)}, 2)), Value(((g_37596 < land_37600) ? (g_37596 * 5.0) : (land_37600 * 5.0)))}; invoke(t77413, NM(546), SITE(49236), t77414, uint32_t(4)); }); });
}
if (!first3_37575) {
{ Box* n3_37607 = box(Value(0.0));
for (bool t77417 = false;; t77417 = true) { if (t77417) { n3_37607 = box(n3_37607->v); (n3_37607->v = Value((num(n3_37607->v) + 1.0)));
 } if (!less(n3_37607->v, Value(34.0), 0)) break;
{
double s2_37608 = ({ double t77418 = (num(t_37586) - 2.6); (t77418 - (Jmod(num(n3_37607->v), 9.0) * 0.16)); });
if ((s2_37608 < 0.0)) {
continue;
}
double yy_37609 = (3.1 - (s2_37608 * (0.55 + (Jmod(num(n3_37607->v), 5.0) * 0.1))));
if ((yy_37609 > 0.02)) {
(void)({ const Value t77419 = p_37604; ({ const Value t77420[] = {Value(({ double t77422 = ({ double t77421 = (num(get(P14_37573, NM(313), SITE(49237))) - 0.8); (t77421 + ((Jmod((num(n3_37607->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t77422 + (0.1 * std::sin(num(add(Value((s2_37608 * 3.0)), n3_37607->v))))); })), Value(yy_37609), Value(function(w5321, "", 1, {Value(reinterpret_cast<uint64_t>(n3_37607), 0)}, 2)), add(Value((s2_37608 * 4.0)), n3_37607->v)}; invoke(t77419, NM(546), SITE(49238), t77420, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 151109
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const double h4_37577 = num(c.fn->held_()[0]); const bool open10_37602 = truthy(c.fn->held_()[1]); const bool first3_37575 = truthy(c.fn->held_()[2]);  Value p2_37605 = c[0]; 
return ({ const Value t77423[] = {p2_37605, Value(h4_37577), made(SHAPE(932), {Value(open10_37602), (first3_37575 ? TX(4312) : TX(4313))})}; call(G.trophy_4730, undefined, t77423, uint32_t(3)); });
}
// party 151160
Value f5330(Value c2_37638, Value d_37639) { Globals& G = *now_; 
const Value t77453 = c2_37638; needObject(t77453); Value P14_37640 = get(t77453, NM(99), SITE(49258)); Value G14_37641 = get(t77453, NM(540), SITE(49259)); Value a2_37642 = ({ const Value t77454[] = {P14_37640, Value(2.2)}; call(G.spot5_4732, undefined, t77454, uint32_t(2)); }); double tall_37643 = (((less(get(G14_37641, NM(2040), SITE(49260)), Value(1.3), 1) || less(get(G14_37641, NM(543), SITE(49261)), Value(1.6), 1)) || equal(get(G14_37641, NM(543), SITE(49262)), Value(true))) ? 0.0 : 1.0); double len_37644 = 13.8; double A3_37645 = 5.3; double B8_37646 = 8.3; Value table9_37647 = add(a2_37642, Value(0.98)); Value view10_37648 = listed({Value((num(add(add(get(G14_37641, NM(171), SITE(49263)), a2_37642), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(795), {Value(len_37644), listed({Value(A3_37645), Value(B8_37646)}), Value(function(w5331, "view", 1, {Value(A3_37645), Value(B8_37646), P14_37640, view10_37648}, 2)), listed({listed({Value(0.6), TX(2705), TX(4311)}), listed({Value(2.2), TX(2707), TX(4318)}), listed({Value((B8_37646 + 0.8)), TX(2706), TX(4319)})}), listed({listed({Value(0.2), TX(4307), Value((-2.0))}), listed({Value((B8_37646 + 0.9)), TX(1217), Value(3.0), Value(0.7), Value((B8_37646 + 3.0))}), listed({Value(11.8), TX(743), Value(0.0), Value(0.6)})}), Value(function(w5332, "at", 1, {Value(B8_37646), G14_37641, Value(tall_37643), a2_37642, Value(A3_37645), table9_37647, P14_37640, d_37639}, 0))});
}
// trackZ 598
Value w5530(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38231 = c[0]; Value k_38232 = c[1]; 
double e_38233 = ({ double t79890 = (truthy(double(i32(num(k_38232)) & i32(1.0))) ? 1.0 : (-1.0)); (t79890 * G.TRACK_59); }); double l_38234 = double(i32(num(k_38232)) >> (u32(1.0) & 31)); double n3_38235 = Jround(num(add(get(q2_38231, NM(304), SITE(51810)), Value(0.3))));
return ((l_38234 < n3_38235) ? Value((({ double t79892 = G.OURS_32; (t79892 + ({ double t79891 = G.LANE_31; (t79891 * Jmin(l_38234, (num(get(q2_38231, NM(304), SITE(51811))) - 1.0))); })); }) + e_38233)) : add(({ Value t79895 = ({ const Value t79893[] = {q2_38231}; call(G.base_38, undefined, t79893, uint32_t(1)); }); add(t79895, Value(({ double t79894 = G.LANE_31; (t79894 * Jmin((l_38234 - n3_38235), Jmax(0.0, (num(get(q2_38231, NM(361), SITE(51812))) - 1.0)))); }))); }), Value(e_38233)));
}
// read 1557
Value w5608(const Call& c) { Globals& G = *now_; (void)c;     const Value t81080 = listOf(c[0]); Value k_38744 = element(t81080, 0.0); Value name_38745 = element(t81080, 1.0); Value unit2_38746 = element(t81080, 2.0); Value dec_38747 = element(t81080, 3.0); Value top2_38748 = element(t81080, 4.0); Value t81081 = element(t81080, 5.0); if (t81081.undef()) t81081 = Value(0.0); Value warn_38749 = t81081; Value t81082 = element(t81080, 6.0); if (t81082.undef()) t81082 = Value(0.0); Value alarm_38750 = t81082; Value t81083 = element(t81080, 7.0); if (t81083.undef()) t81083 = Value(0.0); Value low9_38751 = t81083; Value t81084 = element(t81080, 8.0); if (t81084.undef()) t81084 = Value(1.0); Value mul_38752 = t81084; 
if (!truthy(element(get(G.U_106, NM(659), SITE(52890)), unit2_38746))) {
return listed({k_38744, name_38745, unit2_38746, dec_38747, top2_38748, warn_38749, alarm_38750, low9_38751, mul_38752, Value(0.0)});
}

return listed({k_38744, name_38745, ({ const Value t81085 = G.U_106; ({ const Value t81086[] = {unit2_38746}; invoke(t81085, NM(18), SITE(52891), t81086, uint32_t(1)); }); }), ({ const Value t81087 = G.U_106; ({ const Value t81088[] = {unit2_38746, dec_38747}; invoke(t81087, NM(2378), SITE(52892), t81088, uint32_t(2)); }); }), f5609(top2_38748, unit2_38746), ({ const Value t81089 = warn_38749; !truthy(t81089) ? t81089 : f5609(warn_38749, unit2_38746); }), ({ const Value t81090 = alarm_38750; !truthy(t81090) ? t81090 : f5609(alarm_38750, unit2_38746); }), (truthy(({ const Value t81091 = low9_38751; truthy(t81091) ? t81091 : element(element(get(G.U_106, NM(659), SITE(52893)), unit2_38746), 2.0); })) ? f5609(low9_38751, unit2_38746) : Value(0.0)), Value((num(mul_38752) * num(element(element(get(G.U_106, NM(659), SITE(52894)), unit2_38746), 0.0)))), ({ const Value t81092 = element(element(get(G.U_106, NM(659), SITE(52895)), unit2_38746), 2.0); truthy(t81092) ? t81092 : Value(0.0); })});
}
// live 3295
Value w5792(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value fuel2_39107 = c.fn->held_()[2]; const Value SOFT7_39118 = c.fn->held_()[3]; const Value U2_39112 = c.fn->held_()[4];  Value p_39820 = c[0]; Value S37_39821 = c[1]; Value D9_39822 = c[2]; Value v_39823 = c[3]; 
Value t_39824 = get(v_39823, NM(89), SITE(54556)); Value O2_39825 = TX(5203); const Value t83624 = listOf(get(self, NM(97), SITE(54557))); Value l_39826 = element(t83624, 0.0); Value m3_39827 = element(t83624, 1.0); Value q2_39828 = element(t83624, 2.0); const Value t83625 = listOf(get(self, NM(96), SITE(54558))); Value a2_39829 = element(t83625, 0.0); Value b_39830 = element(t83625, 1.0); Value r_39831 = element(t83625, 2.0);
(void)({ const Value t83631 = listed({listed({TX(5092), ({ const Value t83626 = get(v_39823, NM(84), SITE(54559)); !truthy(t83626) ? t83626 : Value(!truthy(get(t_39824, NM(2178), SITE(54560)))); })}), listed({TX(5092), ({ const Value t83629 = ({ const Value t83627 = get(v_39823, NM(84), SITE(54561)); !truthy(t83627) ? t83627 : get(t_39824, NM(2178), SITE(54562)); }); !truthy(t83629) ? t83629 : Value(less(({ const Value t83628 = get(t_39824, NM(2418), SITE(54563)); truthy(t83628) ? t83628 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83630 = get(v_39823, NM(84), SITE(54564)); !truthy(t83630) ? t83630 : Value(!!truthy(get(t_39824, NM(2444), SITE(54565)))); })})}); ({ const Value t83632[] = {Value(function(w5793, "", 2, {p_39820, l_39826, m3_39827}, 2))}; invoke(t83631, NM(12), SITE(54566), t83632, uint32_t(1)); }); });
(void)({ Value t83633 = get(v_39823, NM(876), SITE(54567)); f5691(p_39820, t83633, a2_39829, add(b_39830, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_39118); });
(void)({ Value t83636 = get(v_39823, NM(57), SITE(54568)); f5691(p_39820, t83636, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t83634 = v_39823; ({ const Value t83635[] = {TX(4776), TX(5204)}; invoke(t83634, NM(365), SITE(54569), t83635, uint32_t(2)); }); }), undefined, SOFT7_39118); });
(void)({ const Value t83637 = p_39820; ({ const Value t83638[] = {l_39826, m3_39827, ({ const Value t83639[] = {Value((218.0 - (76.0 * num(({ const Value t83640[] = {({ const Value t83641[] = {t_39824, D9_39822}; call(fuel2_39107, undefined, t83641, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83640, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83639, uint32_t(1)); }), TX(4797), Value((num(q2_39828) - 5.0)), Value(3.4), O2_39825, Value(10.0)}; invoke(t83637, NM(657), SITE(54570), t83638, uint32_t(8)); }); });
(void)({ const Value t83642 = p_39820; ({ const Value t83643[] = {l_39826, m3_39827, Value(6.4), TX(5205)}; invoke(t83642, NM(130), SITE(54571), t83643, uint32_t(4)); }); });
(void)({ const Value t83644 = p_39820; ({ const Value t83645[] = {l_39826, m3_39827, Value(6.4), Value(0.8), TX(5206)}; invoke(t83644, NM(450), SITE(54572), t83645, uint32_t(5)); }); });
for (Walk t83646(listed({listed({a2_39829, b_39830, ({ const Value t83648[] = {Value(((-162.0) + (290.0 * num(f5696(v_39823, 200.0, clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83648, uint32_t(1)); }), Value((num(r_39831) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t83649 = p_39820; ({ const Value t83650[] = {S37_39821, get(v_39823, NM(28), SITE(54573))}; invoke(t83649, NM(1361), SITE(54574), t83650, uint32_t(2)); }); }), Value(66.0)})})); t83646.next();) { const Value t83647 = listOf(t83646.now()); Value X_39835 = element(t83647, 0.0); Value y_39836 = element(t83647, 1.0); Value w_39837 = element(t83647, 2.0); Value n3_39838 = element(t83647, 3.0);
{
(void)({ const Value t83651 = p_39820; ({ const Value t83652[] = {X_39835, y_39836, w_39837, TX(4797), n3_39838, Value(4.6), O2_39825, Value(16.0)}; invoke(t83651, NM(657), SITE(54575), t83652, uint32_t(8)); }); });
(void)({ const Value t83653 = p_39820; ({ const Value t83654[] = {X_39835, y_39836, Value(8.4), TX(5205)}; invoke(t83653, NM(130), SITE(54576), t83654, uint32_t(4)); }); });
(void)({ const Value t83655 = p_39820; ({ const Value t83656[] = {X_39835, y_39836, Value(8.4), Value(1.0), TX(5206)}; invoke(t83655, NM(450), SITE(54577), t83656, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3435
Value w5804(const Call& c) { (void)c;      
return Value(9000.0);
}
// at 6114
Value w5999(const Call& c) { (void)c;     Value f3_41148 = c[0]; Value m3_41149 = c[1]; 
double u_41150 = Jmin(1.0, (num(f3_41148) / 0.34)); double w_41151 = Jmax(0.0, ((num(f3_41148) - 0.34) / 0.66));
return listed({Value((num(m3_41149) * ((36.0 + (u_41150 * 12.0)) + (w_41151 * 66.0)))), Value(((60.0 - (u_41150 * 62.0)) - (w_41151 * 46.0)))});
}
// unit 7019
Value w6103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_106, NM(304), SITE(57517));
}
// wide3 7184
Value f6113(Value i_41686, Value x_41673) { 
return get(({ const Value t88616 = x_41673; ({ const Value t88617[] = {element(i_41686, 0.0)}; invoke(t88616, NM(50), SITE(57802), t88617, uint32_t(1)); }); }), NM(51), SITE(57803));
}
// tog 7683
Value w6155(const Call& c) { Globals& G = *now_; (void)c;     Value t_41819 = c[0]; Value T4_41820 = c[1]; Value up6_41821 = c[2]; Value t88817 = c[3]; if (t88817.undef()) t88817 = Value(0.5); Value r_41822 = t88817; 
return Value(({ Value t88820 = ({ const Value t88818[] = {Value(Jmod(num(t_41819), num(T4_41820))), r_41822, add(r_41822, Value(0.6))}; call(G.ease2_248, undefined, t88818, uint32_t(3)); }); (num(t88820) * (1.0 - num(({ const Value t88819[] = {Value(Jmod(num(t_41819), num(T4_41820))), add(add(r_41822, Value(0.6)), up6_41821), add(add(r_41822, Value(1.2)), up6_41821)}; call(G.ease2_248, undefined, t88819, uint32_t(3)); })))); }));
}
// brow 7773
Value w6199(const Call& c) { Globals& G = *now_; (void)c;     Value t_41883 = c[0]; 
Value u_41884 = ({ const Value t88914[] = {t_41883, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_249, undefined, t88914, uint32_t(4)); });
return made(SHAPE(1116), {({ const Value t88915[] = {G.D_251, listed({Value(0.12), Value(0.24)}), u_41884}; call(G.mid2_250, undefined, t88915, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// trumpet 7796
Value w6207(const Call& c) { Globals& G = *now_; (void)c;     Value t_41896 = c[0]; 
return made(SHAPE(1115), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t88951[] = {Value((num(t_41896) * 12.0))}; call(G.sin_238, undefined, t88951, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// itch 7867
Value w6257(const Call& c) { Globals& G = *now_; (void)c;     Value t_41948 = c[0]; 
return made(SHAPE(1136), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t89032[] = {Value((num(t_41948) * 12.0))}; call(G.sin_238, undefined, t89032, uint32_t(1)); })))))}), G.E_252, Value(1.0)});
}
// ride 7877
Value w6264(const Call& c) { Globals& G = *now_; (void)c;     Value t_41956 = c[0]; 
return made(SHAPE(1138), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t89052[] = {Value((num(t_41956) * 5.0))}; call(G.cos_239, undefined, t89052, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t89053[] = {Value((num(t_41956) * 5.0))}; call(G.sin_238, undefined, t89053, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t89054[] = {Value((num(t_41956) * 5.0))}; call(G.cos_239, undefined, t89054, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t89055[] = {Value((num(t_41956) * 5.0))}; call(G.sin_238, undefined, t89055, uint32_t(1)); })))))})})});
}
// function 10987
Value w6409(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42573 = c.fn->held_()[0]; const Value K_42572 = c.fn->held_()[1]; const Value h4_42574 = c.fn->held_()[2];  Value a2_42576 = c[0]; 
Value u_42577 = ({ const Value t90320[] = {Value((((num(a2_42576) - num(X_42573)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp_24, undefined, t90320, uint32_t(3)); }); double j_42578 = double(i32(num(u_42577)) | i32(0.0));
return listed({({ const Value t90321 = K_42572; ({ const Value t90322[] = {a2_42576, Value(54.0)}; invoke(t90321, NM(419), SITE(58830), t90322, uint32_t(2)); }); }), add(({ const Value t90323 = K_42572; ({ const Value t90324[] = {({ const Value t90325[] = {element(h4_42574, j_42578), element(h4_42574, (j_42578 + 1.0)), Value((num(u_42577) - j_42578))}; call(G.mix_25, undefined, t90325, uint32_t(3)); }), Value(54.0)}; invoke(t90323, NM(420), SITE(58831), t90324, uint32_t(2)); }); }), Value(1.0))});
}
// function 11301
Value w6438(const Call& c) { (void)c;   const Value u_42752 = c.fn->held_()[0]; const Value w_42750 = c.fn->held_()[1]; const Value b_42749 = c.fn->held_()[2]; const double k_42754 = num(c.fn->held_()[3]);  const Value t90635 = listOf(c[0]); Value x_42757 = element(t90635, 0.0); Value y_42758 = element(t90635, 1.0); 
return listed({add(u_42752, Value((num(x_42757) * num(w_42750)))), add(b_42749, Value(((num(y_42758) * k_42754) * 1.5)))});
}
// skirt 14121
Value w6636(const Call& c) { Globals& G = *now_; (void)c;     Value K_44048 = c[0]; Value P14_44049 = c[1]; Value w_44050 = c[2]; Value h4_44051 = c[3]; Value seed2_44052 = c[4]; 
Value wood4_44053 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_44054 = listed({listed({Value((-num(w_44050))), Value((-8.0))})});
{ double e_44055 = 0.0;
for (; (e_44055 <= 22.0); (e_44055 = (e_44055 + 1.0))) {
{
double u_44056 = (e_44055 / 22.0); double a2_44057 = ({ double t94434 = (-num(w_44050)); (t94434 + ((2.0 * num(w_44050)) * u_44056)); }); double b_44058 = ({ double t94436 = (num(h4_44051) * Jpow(std::sin((M_PI * u_44056)), 0.6)); (t94436 * (0.8 + (0.4 * num(({ const Value t94435[] = {seed2_44052, Value(e_44055)}; call(G.hash_28, undefined, t94435, uint32_t(2)); }))))); });
(void)({ const Value t94437 = l_44054; ({ const Value t94438[] = {listed({Value(a2_44057), Value((b_44058 + (5.0 * double(i32(e_44055) & i32(1.0)))))}), listed({Value((a2_44057 + (num(w_44050) / 22.0))), Value(b_44058)})}; invoke(t94437, NM(5), SITE(61710), t94438, uint32_t(2)); }); });
}
} }
(void)({ const Value t94439 = l_44054; ({ const Value t94440[] = {listed({w_44050, Value((-8.0))})}; invoke(t94439, NM(5), SITE(61711), t94440, uint32_t(1)); }); });
(void)({ const Value t94441 = P14_44049; ({ const Value t94442[] = {l_44054, wood4_44053}; invoke(t94441, NM(129), SITE(61712), t94442, uint32_t(2)); }); });
{ double e_44059 = 0.0;
for (; (e_44059 < 9.0); (e_44059 = (e_44059 + 1.0))) {
(void)({ const Value t94444 = P14_44049; ({ const Value t94445[] = {Value(({ double t94449 = ({ double t94447 = ((-num(w_44050)) * 0.86); (t94447 + (({ double t94446 = (num(w_44050) * 1.72); (t94446 * e_44059); }) / 8.0)); }); (t94449 + (6.0 * num(({ const Value t94448[] = {seed2_44052, Value(e_44059), Value(3.0)}; call(G.hash_28, undefined, t94448, uint32_t(3)); })))); })), Value(({ double t94450 = (num(h4_44051) * 0.28); (t94450 * std::sin(((M_PI * (e_44059 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t94451[] = {seed2_44052, Value(e_44059), Value(4.0)}; call(G.hash_28, undefined, t94451, uint32_t(3)); }))))), TX(246), Value(e_44059)}; invoke(t94444, NM(387), SITE(61713), t94445, uint32_t(5)); }); });
} }
return undefined;
}
// bigbridge 14413
Value w6651(const Call& c) { Globals& G = *now_; (void)c;     Value K_44215 = c[0]; Value i_44216 = c[1]; Value T4_44217 = c[2]; 
Value P14_44218 = f228(K_44215, T4_44217, made(SHAPE(173), {Value((less(({ const Value t94932 = T4_44217; ({ const Value t94933[] = {Value(1.0)}; invoke(t94932, NM(313), SITE(62002), t94933, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_44219 = 54.0; Value col_44220 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t94934 = P14_44218; ({ const Value t94935[] = {listed({listed({Value((-520.0)), Value((D9_44219 - 12.0))}), listed({Value((-162.0)), Value(D9_44219)}), listed({Value(162.0), Value(D9_44219)}), listed({Value(520.0), Value((D9_44219 - 14.0))}), listed({Value(520.0), Value((D9_44219 - 17.0))}), listed({Value(162.0), Value((D9_44219 - 4.0))}), listed({Value((-162.0)), Value((D9_44219 - 4.0))}), listed({Value((-520.0)), Value((D9_44219 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t94934, NM(129), SITE(62003), t94935, uint32_t(2)); }); });
{ double e_44221 = 0.0;
for (; (e_44221 < 9.0); (e_44221 = (e_44221 + 1.0))) {
for (Walk t94937(listed({Value((-1.0)), Value(1.0)})); t94937.next();) { Value d_44222 = t94937.now();
if ((e_44221 > 1.0)) {
(void)({ const Value t94938 = P14_44218; ({ const Value t94939[] = {Value(((num(d_44222) * (170.0 + (e_44221 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_44219 - 5.0) - (e_44221 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t94938, NM(259), SITE(62004), t94939, uint32_t(6)); }); });
}
}
} }
for (Walk t94940(listed({Value((-162.0)), Value(162.0)})); t94940.next();) { Value a2_44223 = t94940.now();
{
(void)({ const Value t94941 = P14_44218; ({ const Value t94942[] = {listed({listed({Value((num(a2_44223) - 9.0)), Value((-8.0))}), listed({Value((num(a2_44223) - 7.0)), Value(D9_44219)}), listed({Value((num(a2_44223) - 2.0)), Value(100.0)}), listed({Value((num(a2_44223) - 1.6)), Value(135.0)}), listed({add(a2_44223, Value(1.6)), Value(135.0)}), listed({add(a2_44223, Value(2.0)), Value(100.0)}), listed({add(a2_44223, Value(7.0)), Value(D9_44219)}), listed({add(a2_44223, Value(9.0)), Value((-8.0))}), listed({add(a2_44223, Value(5.0)), Value((-8.0))}), listed({add(a2_44223, Value(3.6)), Value(D9_44219)}), listed({a2_44223, Value(96.0)}), listed({Value((num(a2_44223) - 3.6)), Value(D9_44219)}), listed({Value((num(a2_44223) - 5.0)), Value((-8.0))})}), col_44220}; invoke(t94941, NM(129), SITE(62005), t94942, uint32_t(2)); }); });
Value l_44224 = Value(array());
{ double e_44225 = 1.0;
for (; (e_44225 < 9.0); (e_44225 = (e_44225 + 1.0))) {
for (Walk t94944(listed({Value((-1.0)), Value(1.0)})); t94944.next();) { Value d_44226 = t94944.now();
(void)({ const Value t94945 = l_44224; ({ const Value t94946[] = {listed({listed({a2_44223, Value((132.0 - (e_44225 * 3.0)))}), listed({add(a2_44223, Value(((num(d_44226) * e_44225) * 18.0))), Value(D9_44219)})})}; invoke(t94945, NM(5), SITE(62006), t94946, uint32_t(1)); }); });
}
} }
(void)({ const Value t94947 = P14_44218; ({ const Value t94948[] = {l_44224, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t94947, NM(372), SITE(62007), t94948, uint32_t(3)); }); });
(void)({ const Value t94949 = P14_44218; ({ const Value t94950[] = {a2_44223, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94949, NM(383), SITE(62008), t94950, uint32_t(4)); }); });
for (Walk t94951(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t94951.next();) { Value u_44227 = t94951.now();
(void)({ const Value t94952 = P14_44218; ({ const Value t94953[] = {a2_44223, u_44227, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t94952, NM(383), SITE(62009), t94953, uint32_t(5)); }); });
}
}
}
{ double e_44228 = (-8.0);
for (; (e_44228 < 9.0); (e_44228 = (e_44228 + 1.0))) {
{
Value x_44229 = ({ const Value t94955[] = {K_44215, Value(1040.0), Value((17.0 + Jmod(e_44228, 3.0))), ({ const Value t94956[] = {get(i_44216, NM(296), SITE(62010)), Value((e_44228 + 20.0))}; call(G.hash_28, undefined, t94956, uint32_t(2)); }), Value((truthy(double(i32(e_44228) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_346, undefined, t94955, uint32_t(5)); });
(void)({ const Value t94957 = P14_44218; ({ const Value t94958[] = {x_44229, Value((D9_44219 - (Jmax(0.0, (std::fabs(num(x_44229)) - 162.0)) * 0.036))), Value((less(({ const Value t94959[] = {get(i_44216, NM(296), SITE(62011)), Value((e_44228 + 40.0))}; call(G.hash_28, undefined, t94959, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t94960[] = {get(i_44216, NM(296), SITE(62012)), Value((e_44228 + 40.0))}; call(G.hash_28, undefined, t94960, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t94961 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t94961, Jmod((e_44228 + 9.0), 3.0)); }), Value(false)}; invoke(t94957, NM(259), SITE(62013), t94958, uint32_t(6)); }); });
(void)({ const Value t94962 = P14_44218; ({ const Value t94963[] = {x_44229, Value(((D9_44219 + 2.0) - (Jmax(0.0, (std::fabs(num(x_44229)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_339, Value(0.8), Value(0.6)}; invoke(t94962, NM(383), SITE(62014), t94963, uint32_t(6)); }); });
}
} }
return undefined;
}
// viewtower 15109
Value w6695(const Call& c) { (void)c;     Value K_44616 = c[0]; Value i_44617 = c[1]; Value T4_44618 = c[2]; 
Value P14_44619 = f228(K_44616, T4_44618, made(SHAPE(1161), {Value(1.0)})); double h4_44620 = (30.0 + (12.0 * num(({ const Value t96198 = T4_44618; ({ const Value t96199[] = {Value(1.0)}; invoke(t96198, NM(313), SITE(62751), t96199, uint32_t(1)); }); })))); Value q2_44621 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t96200 = P14_44619; ({ const Value t96201[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44620)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44620)})}), Value(8.0), q2_44621, Value(Jmax(1.0, (0.3 * num(get(T4_44618, NM(361), SITE(62752))))))}; invoke(t96200, NM(382), SITE(62753), t96201, uint32_t(5)); }); });
(void)({ const Value t96202 = P14_44619; ({ const Value t96203[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44620)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44620)})})}), q2_44621, Value(Jmax(1.2, (0.5 * num(get(T4_44618, NM(361), SITE(62754))))))}; invoke(t96202, NM(372), SITE(62755), t96203, uint32_t(3)); }); });
Value l_44622 = Value(array());
{ double e_44623 = 0.0;
for (; (e_44623 < 9.0); (e_44623 = (e_44623 + 1.0))) {
(void)({ const Value t96205 = l_44622; ({ const Value t96206[] = {listed({listed({Value(((-3.0) + (double(i32(e_44623) & i32(1.0)) * 6.0))), Value(((h4_44620 * e_44623) / 9.0))}), listed({Value((3.0 - (double(i32(e_44623) & i32(1.0)) * 6.0))), Value(((h4_44620 * (e_44623 + 1.0)) / 9.0))})})}; invoke(t96205, NM(5), SITE(62756), t96206, uint32_t(1)); }); });
} }
(void)({ const Value t96207 = P14_44619; ({ const Value t96208[] = {l_44622, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t96207, NM(372), SITE(62757), t96208, uint32_t(3)); }); });
(void)({ const Value t96209 = P14_44619; ({ const Value t96210[] = {Value((-3.6)), Value(h4_44620), Value(7.2), Value(1.2), q2_44621}; invoke(t96209, NM(259), SITE(62758), t96210, uint32_t(5)); }); });
(void)({ const Value t96211 = P14_44619; ({ const Value t96212[] = {listed({listed({Value((-4.4)), Value((h4_44620 + 3.8))}), listed({Value(0.0), Value((h4_44620 + 6.4))}), listed({Value(4.4), Value((h4_44620 + 3.8))})}), ({ const Value t96213 = P14_44619; ({ const Value t96214[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t96213, NM(375), SITE(62759), t96214, uint32_t(1)); }); })}; invoke(t96211, NM(129), SITE(62760), t96212, uint32_t(2)); }); });
(void)({ const Value t96215 = P14_44619; ({ const Value t96216[] = {listed({listed({listed({Value((-3.2)), Value((h4_44620 + 1.0))}), listed({Value((-3.2)), Value((h4_44620 + 3.8))})}), listed({listed({Value(3.2), Value((h4_44620 + 1.0))}), listed({Value(3.2), Value((h4_44620 + 3.8))})})}), q2_44621, Value(1.0)}; invoke(t96215, NM(372), SITE(62761), t96216, uint32_t(3)); }); });
if (less(get(get(K_44616, NM(97), SITE(62762)), NM(465), SITE(62763)), Value((-2.0)), 1)) {
for (Walk t96217(listed({Value((-1.6)), Value(0.8)})); t96217.next();) { Value a2_44624 = t96217.now();
(void)({ const Value t96218 = P14_44619; ({ const Value t96219[] = {a2_44624, Value((h4_44620 + 0.6)), Value(0.6), Value(1.5), ({ Value t96220 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t96220, (less(a2_44624, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t96218, NM(259), SITE(62764), t96219, uint32_t(6)); }); });
}
}
return undefined;
}
// court 15663
Value w6747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45001 = c[0]; Value r_45002 = c[1]; Value s2_45003 = c[2]; 
{ double e_45004 = 0.0;
for (; (e_45004 < 3.0); (e_45004 = (e_45004 + 1.0))) {
{
double a2_45005 = ((-36.0) + (e_45004 * 24.0)); double f3_45006 = (5.0 + double(i32((num(({ const Value t97217[] = {s2_45003, Value(e_45004)}; call(G.hash_28, undefined, t97217, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t97218 = P14_45001; ({ const Value t97219[] = {Value(a2_45005), Value((-1.0)), Value(23.4), Value(((f3_45006 * 3.5) + 2.0)), ({ Value t97221 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t97221, double(i32((num(({ const Value t97220[] = {s2_45003, Value(e_45004), Value(1.0)}; call(G.hash_28, undefined, t97220, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t97218, NM(259), SITE(63328), t97219, uint32_t(5)); }); });
(void)({ const Value t97222 = P14_45001; ({ const Value t97223[] = {Value((a2_45005 + 1.6)), Value(2.0), Value(7.0), Value(f3_45006), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_45003, Value(e_45004))}; invoke(t97222, NM(380), SITE(63329), t97223, uint32_t(9)); }); });
(void)({ const Value t97224 = P14_45001; ({ const Value t97225[] = {listed({listed({Value((a2_45005 - 0.3)), Value(((f3_45006 * 3.5) + 1.0))}), listed({Value((a2_45005 + 2.0)), Value(((f3_45006 * 3.5) + 4.0))}), listed({Value((a2_45005 + 21.4)), Value(((f3_45006 * 3.5) + 4.0))}), listed({Value((a2_45005 + 23.7)), Value(((f3_45006 * 3.5) + 1.0))})}), ({ const Value t97226 = P14_45001; ({ const Value t97227[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t97226, NM(375), SITE(63330), t97227, uint32_t(1)); }); })}; invoke(t97224, NM(129), SITE(63331), t97225, uint32_t(2)); }); });
}
} }
return undefined;
}
// on13 15715
double f6764(Value X_45066, Value sd_45049, Value K_45040) { Globals& G = *now_; 
return ({ Value t97364 = ({ const Value t97361[] = {sd_45049, X_45066}; call(G.pit_488, undefined, t97361, uint32_t(2)); }); (num(t97364) * num(({ const Value t97362 = get(K_45040, NM(308), SITE(63442)); ({ const Value t97363[] = {X_45066, Value(function(w6765, "", 1, {}, 2))}; invoke(t97362, NM(424), SITE(63443), t97363, uint32_t(2)); }); }))); });
}
Value w6764(const Call& c) { (void)c; const Value sd_45049 = c.fn->held_()[0]; const Value K_45040 = c.fn->held_()[1]; return Value(f6764(c[0], sd_45049, K_45040)); }
// r 16110
Value w6781(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_45146 = c.fn->held_()[0];  Value n3_45149 = c[0]; 
return ({ const Value t97514[] = {Value(double(i32((num(h4_45146) * 999.0)) | i32(0.0))), n3_45149}; call(G.hash_28, undefined, t97514, uint32_t(2)); });
}
// move 16129
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value K_45151 = c[0]; Value i_45152 = c[1]; Value T4_45153 = c[2]; Value z_45154 = c[3]; 
double m3_45155 = ({ Value t97515 = get(K_45151, NM(101), SITE(63533)); (num(t97515) / num(add(z_45154, get(K_45151, NM(409), SITE(63534))))); });
return listed({({ Obj* t97516 = object(2); copyInto(t97516, i_45152); t97516->put(NM(298), z_45154); Value{t97516}; }), ({ Obj* t97517 = object(5); copyInto(t97517, T4_45153); t97517->put(NM(300), ({ const Value t97518 = K_45151; ({ const Value t97519[] = {get(i_45152, NM(283), SITE(63535)), z_45154}; invoke(t97518, NM(419), SITE(63536), t97519, uint32_t(2)); }); })); t97517->put(NM(33), ({ const Value t97520 = K_45151; ({ const Value t97521[] = {({ const Value t97522 = get(K_45151, NM(287), SITE(63537)); ({ const Value t97523[] = {get(i_45152, NM(283), SITE(63538)), z_45154}; invoke(t97522, NM(6), SITE(63539), t97523, uint32_t(2)); }); }), z_45154}; invoke(t97520, NM(420), SITE(63540), t97521, uint32_t(2)); }); })); t97517->put(NM(361), Value(m3_45155)); t97517->put(NM(366), ({ const Value t97524[] = {K_45151, z_45154}; call(G.near22_501, undefined, t97524, uint32_t(2)); })); Value{t97517}; })});
}
// function 16167
Value w6790(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45185 = c.fn->held_()[0];  Value K_45186 = c[0]; Value i_45187 = c[1]; Value T4_45188 = c[2]; 
(void)({ const Value t97581 = get(K_45186, NM(127), SITE(63598)); invoke(t97581, NM(54), SITE(63599), nullptr, uint32_t(0)); });
(void)({ const Value t97582 = G.sights2_479; const Value t97583 = element(t97582, k_45185); ({ const Value t97584[] = {K_45186, i_45187, T4_45188}; call(t97583, t97582, t97584, uint32_t(3)); }); });
(void)({ const Value t97585 = get(K_45186, NM(127), SITE(63600)); invoke(t97585, NM(61), SITE(63601), nullptr, uint32_t(0)); });
return undefined;
}
// species 16425
Value w6810(const Call& c) { (void)c;     Value r_45214 = c[0]; 
return (less(r_45214, Value(0.62), 0) ? listed({TX(246), Value(11.0), Value(21.0)}) : (less(r_45214, Value(0.82), 0) ? listed({TX(248), Value(10.0), Value(17.0)}) : (less(r_45214, Value(0.94), 0) ? listed({TX(51), Value(8.0), Value(14.0)}) : listed({TX(236), Value(1.5), Value(3.0)}))));
}
// species 17740
Value w6906(const Call& c) { (void)c;     Value r_45756 = c[0]; Value d_45757 = c[1]; 
return (less(r_45756, Value(0.34), 0) ? listed({TX(249), Value(1.8), Value(5.5)}) : (less(r_45756, Value(0.56), 0) ? listed({TX(6078), Value(8.0), Value(15.0)}) : (less(r_45756, Value(0.72), 0) ? listed({TX(248), Value(10.0), Value(17.0)}) : listed({TX(236), Value(0.6), Value(1.8)}))));
}
// function 17842
Value w6913(const Call& c) { (void)c;   const Value r_45768 = c.fn->held_()[0]; const Value a2_45764 = c.fn->held_()[1]; const Value b_45765 = c.fn->held_()[2]; const Value c2_45766 = c.fn->held_()[3]; Box* n3_45767 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_45771 = c[0]; 
return element(l_45771, std::floor(({ Value t99034 = f6911(a2_45764, b_45765, c2_45766, n3_45767); (num(t99034) * num(lengthOf(l_45771, SITE(64488)))); })));
}
// soon2 19831
Value w6984(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_45984 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_45989 = c[0]; Value f3_45990 = c[1]; 
return ({ const Value t99567 = get(self, NM(1837), SITE(64943)); ({ const Value t99568[] = {made(SHAPE(1234), {o_45989, Value(({ double t99570 = (0.45 + (1.3 * num(({ const Value t99569 = self; invoke(t99569, NM(1282), SITE(64944), nullptr, uint32_t(0)); })))); (t99570 + (num(n3_45984->v) * 0.5)); })), f3_45990})}; invoke(t99567, NM(5), SITE(64945), t99568, uint32_t(1)); }); });
}
// calm2 20653
Value f7064(Value o_46355, double u_46345, double dv2_46342) { 
(void)({ const double t100558 = Jmax(num(get(o_46355, NM(696), SITE(66009))), (u_46345 + dv2_46342)); set(o_46355, NM(696), Value(t100558), SITE(66010)); t100558; });
return undefined;
}
Value w7064(const Call& c) { (void)c; const double u_46345 = num(c.fn->held_()[0]); const double dv2_46342 = num(c.fn->held_()[1]); return Value(f7064(c[0], u_46345, dv2_46342)); }
// push 21767
Value w7156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_46892 = c[0]; Value sure3_46893 = c[1]; 
if (({ Value t102029 = lengthOf(get(self, NM(1307), SITE(67503)), SITE(67504)); less(t102029, Value((truthy(sure3_46893) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t102030 = get(self, NM(1307), SITE(67505)); ({ const Value t102031[] = {q2_46892}; invoke(t102030, NM(5), SITE(67506), t102031, uint32_t(1)); }); });
}
return undefined;
}
// over 21900
Value w7171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46971 = c[0]; 
return (truthy(({ const Value t102263 = get(self, NM(583), SITE(67774)); !truthy(t102263) ? t102263 : Value(less(out7_46971, Value(0.0), 1)); })) ? Value((num(({ const Value t102262[] = {get(self, NM(583), SITE(67773)), out7_46971}; call(G.oursAt_40, undefined, t102262, uint32_t(2)); })) / 3.7)) : out7_46971);
}
// clear 22522
Value w7189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47223 = c[0]; Value v_47224 = c[1]; 
Value l_47225 = get(self, NM(330), SITE(69044));
{ double i_47226 = (num(lengthOf(l_47225, SITE(69045))) - 1.0);
for (; (i_47226 >= 0.0); (i_47226 = (i_47226 - 1.0))) {
{
Value o_47227 = element(l_47225, i_47226); double d_47228 = (num(get(o_47227, NM(283), SITE(69046))) - num(s2_47223));
if (truthy(({ const Value t103219 = ({ const Value t103218 = ({ const bool t103217 = less(get(o_47227, NM(121), SITE(69047)), Value(0.0), 0); t103217 ? Value(t103217) : get(o_47227, NM(636), SITE(69048)); }); truthy(t103218) ? t103218 : Value(less(get(o_47227, NM(6), SITE(69049)), Value(0.4), 0)); }); truthy(t103219) ? t103219 : get(o_47227, NM(638), SITE(69050)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(657), SITE(69051)), NM(84), SITE(69052))) && (d_47228 > (G.SIGHT_689 + 20.0))) && less(v_47224, add(get(o_47227, NM(321), SITE(69053)), Value(2.0)), 1)) && ((d_47228 / (num(v_47224) - num(get(o_47227, NM(321), SITE(69054))))) < 6.0))) {
{
for (Walk t103220(l_47225); t103220.next();) { Value q2_47229 = t103220.now();
if (((((!equal(q2_47229, o_47227) && less(get(q2_47229, NM(121), SITE(69055)), Value(0.0), 1)) && less(get(q2_47229, NM(6), SITE(69056)), Value(0.5), 0)) && !truthy(get(q2_47229, NM(636), SITE(69057)))) && ({ double t103224 = std::fabs(({ Value t103221 = get(q2_47229, NM(283), SITE(69058)); (num(t103221) - num(get(o_47227, NM(283), SITE(69059)))); })); (t103224 < ({ double t103223 = ((num(({ Value t103222 = get(q2_47229, NM(11), SITE(69060)); add(t103222, get(o_47227, NM(11), SITE(69061))); })) / 2.0) + 12.0); (t103223 + ((num(v_47224) - num(get(o_47227, NM(321), SITE(69062)))) * 0.5)); })); }))) {
{
(void)({ const Value t103225 = l_47225; ({ const Value t103226[] = {Value(i_47226), Value(1.0)}; invoke(t103225, NM(87), SITE(69063), t103226, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t103227(l_47225); t103227.next();) { Value o_47230 = t103227.now();
{
(void)({ const double t103228 = 0.0; set(o_47230, NM(5), Value(t103228), SITE(69064)); t103228; });
if (truthy(({ const Value t103230 = ({ const bool t103229 = less(get(o_47230, NM(121), SITE(69065)), Value(0.0), 0); t103229 ? Value(t103229) : get(o_47230, NM(636), SITE(69066)); }); truthy(t103230) ? t103230 : Value(less(get(o_47230, NM(6), SITE(69067)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(901), SITE(69068)), Value(0.6), 1) || less(get(self, NM(2319), SITE(69069)), Value(7.0), 1))) {
{
if ((((less(get(o_47230, NM(283), SITE(69070)), s2_47223, 1) && less(get(self, NM(901), SITE(69071)), Value(0.6), 1)) && less(v_47224, get(o_47230, NM(321), SITE(69072)), 1)) && (({ double t103231 = (num(get(o_47230, NM(283), SITE(69073))) - num(s2_47223)); (t103231 / (num(v_47224) - num(get(o_47230, NM(321), SITE(69074))))); }) < 6.0))) {
(void)({ const double t103232 = 5.0; set(o_47230, NM(5), Value(t103232), SITE(69075)); t103232; });
}
continue;
}
}
double d_47231 = (num(get(o_47230, NM(283), SITE(69076))) - num(s2_47223));
if ((((d_47231 > 0.0) && less(v_47224, get(o_47230, NM(321), SITE(69077)), 1)) && ((d_47231 / (num(v_47224) - num(get(o_47230, NM(321), SITE(69078))))) < 6.0))) {
(void)({ const double t103233 = 5.0; set(o_47230, NM(5), Value(t103233), SITE(69079)); t103233; });
} else {
if (((std::fabs(d_47231) < ((num(({ Value t103234 = get(o_47230, NM(11), SITE(69080)); add(t103234, get(self, NM(11), SITE(69081))); })) / 2.0) + 9.0)) && ({ Value t103235 = get(o_47230, NM(2405), SITE(69082)); equal(t103235, ({ 0.0; undefined; })); }))) {
(void)({ const double t103239 = (((((d_47231 > 0.0) || ({ Value t103236 = get(o_47230, NM(321), SITE(69083)); less(t103236, add(v_47224, Value(4.0)), 1); })) && ({ Value t103237 = get(o_47230, NM(696), SITE(69084)); less(t103237, add(v_47224, Value(3.0)), 1); })) && ({ Value t103238 = get(o_47230, NM(2169), SITE(69085)); less(t103238, Value((num(v_47224) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_47230, NM(5), Value(t103239), SITE(69086)); t103239; });
}
}
}
}
return undefined;
}
// hash2 26438
Value w7330(const Call& c) { (void)c;     Value l_47822 = restArgs(c, 0); 
double h4_47823 = 2166136261.0;
for (Walk t104329(l_47822); t104329.next();) { Value v_47824 = t104329.now();
{
(void)(h4_47823 = ({ double t104330 = h4_47823; double(i32(t104330) ^ i32((double(i32((num(v_47824) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_47823 = Jimul(({ double t104331 = h4_47823; double(i32(t104331) ^ i32(double(u32(h4_47823) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_47823 = ({ double t104332 = h4_47823; double(i32(t104332) ^ i32(double(u32(h4_47823) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_47823) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 28186
Value w7458(const Call& c) { (void)c;   const Value more7_48275 = c.fn->held_()[0];   
return ({ const Value t106179 = more7_48275; ({ const Value t106180[] = {Value(function(w7459, "", 1, {}, 2))}; invoke(t106179, NM(426), SITE(71466), t106180, uint32_t(1)); }); });
}
// meal 30744
Value w7480(const Call& c) { (void)c;     Value t106402 = c[0]; if (t106402.undef()) t106402 = Value(object()); Value o_48339 = t106402; 
return Value(function(w7481, "", 1, {o_48339}, 0));
}
// function 30756
Value w7483(const Call& c) { (void)c;   const Value Q_48344 = c.fn->held_()[0];  Value a2_48352 = c[0]; Value i_48353 = c[1]; 
return ({ const Value t106504 = Value(function(w7484, "", 0, {a2_48352, Q_48344, i_48353}, 0)); call(t106504, undefined, nullptr, uint32_t(0)); });
}
// heard 32769
bool f7547(Value S37_48527) { 
return less(get(get(S37_48527, NM(916), SITE(72594)), NM(924), SITE(72595)), Value(0.5), 1);
}
// flap 34086
Value w7622(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_48777 = c.fn->held_()[0];  Value dt_48790 = c[0]; 
(void)({ const Value t108981 = self; const Value t108983 = get(t108981, NM(797), SITE(73520)); const Value t108984 = add(t108983, Value(({ double t108988 = ({ double t108987 = ({ double t108985 = (num(dt_48790) * G.TAU19_1001); (t108985 * num(get(q2_48777, NM(2404), SITE(73521)))); }); (t108987 / Jpow(num(({ const Value t108986 = get(self, NM(88), SITE(73522)); truthy(t108986) ? t108986 : Value(1.0); })), 0.5)); }); (t108988 * (less(get(self, NM(590), SITE(73523)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t108981, NM(797), t108984, SITE(73524)); t108984; });
return undefined;
}
// outside 34588
Value w7689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t109675 = ({ const Value t109674 = self; invoke(t109674, NM(396), SITE(74154), nullptr, uint32_t(0)); }); ({ const Value t109676[] = {Value(function(w7690, "", 1, {}, 2))}; invoke(t109675, NM(4), SITE(74155), t109676, uint32_t(1)); }); }), SITE(74156));
}
// function 34717
Value w7724(const Call& c) { (void)c;   const Value E2_49064 = c.fn->held_()[0]; const double near11_49065 = num(c.fn->held_()[1]);  Value q2_49077 = c[0]; 
return (truthy(E2_49064) ? ({ Value t109947 = get(E2_49064, NM(283), SITE(74422)); add(t109947, Value(((num(q2_49077) - num(get(E2_49064, NM(283), SITE(74423)))) * near11_49065))); }) : q2_49077);
}
// horn 35356
Value w7833(const Call& c) { Globals& G = *now_; (void)c;     Value K_49737 = c[0]; Value a2_49738 = c[1]; Value x_49739 = c[2]; Value y_49740 = c[3]; Value m3_49741 = c[4]; Value t_49742 = c[5]; 
Value P14_49743 = ({ const Value t110977[] = {K_49737, a2_49738, x_49739, y_49740, m3_49741}; call(G.pen2_1020, undefined, t110977, uint32_t(5)); });
(void)({ const Value t110978 = P14_49743; ({ const Value t110979[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t110980[] = {TX(163)}; call(t_49742, undefined, t110980, uint32_t(1)); }), Value(0.09)}; invoke(t110978, NM(92), SITE(75054), t110979, uint32_t(3)); }); });
(void)({ const Value t110981 = P14_49743; ({ const Value t110982[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t110983[] = {TX(163)}; call(t_49742, undefined, t110983, uint32_t(1)); })}; invoke(t110981, NM(402), SITE(75055), t110982, uint32_t(2)); }); });
return undefined;
}
// soft 36920
Value w7906(const Call& c) { (void)c;     Value v_50118 = c[0]; 
(void)(v_50118 = (less(v_50118, Value(0.0), 0) ? Value(0.0) : (less(v_50118, Value(1.0), 1) ? Value(1.0) : v_50118)));
return Value(({ double t112066 = ({ Value t112065 = v_50118; (num(t112065) * num(v_50118)); }); (t112066 * (3.0 - (2.0 * num(v_50118)))); }));
}
// blur 37723
Value w7914(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50142 = c[0]; Value n3_50143 = c[1]; Value r_50144 = c[2]; 
if (less(r_50144, Value(1.0), 0)) {
return a2_50142;
}
Value b_50145 = ({ const Value t112105[] = {n3_50143}; construct(global(NM(624), SITE(75986)), t112105, uint32_t(1)); }); double w_50146 = ((2.0 * num(r_50144)) + 1.0);
{ double p_50147 = 0.0;
for (; (p_50147 < 3.0); (p_50147 = (p_50147 + 1.0))) {
{
Value s2_50148 = Value(0.0);
{ double i_50149 = (-num(r_50144));
for (; less(Value(i_50149), r_50144, 2); (i_50149 = (i_50149 + 1.0))) {
(void)(s2_50148 = ({ Value t112109 = s2_50148; add(t112109, element(a2_50142, ({ const Value t112108[] = {Value(i_50149), Value(0.0), Value((num(n3_50143) - 1.0))}; call(G.clamp7_1068, undefined, t112108, uint32_t(3)); }))); }));
} }
{ double i_50150 = 0.0;
for (; less(Value(i_50150), n3_50143, 0); (i_50150 = (i_50150 + 1.0))) {
{
(void)({ double t112112 = i_50150; ({ const double t112111 = (num(s2_50148) / w_50146); put(b_50145, Value(t112112), Value(t112111)); t112111; }); });
(void)(s2_50148 = ({ Value t112115 = s2_50148; add(t112115, Value(({ Value t112114 = element(a2_50142, ({ double t112113 = (num(n3_50143) - 1.0); Jmin(t112113, num(add(add(Value(i_50150), r_50144), Value(1.0)))); })); (num(t112114) - num(element(a2_50142, Jmax(0.0, (i_50150 - num(r_50144)))))); }))); }));
}
} }
(void)({ const Value t112116 = a2_50142; ({ const Value t112117[] = {b_50145}; invoke(t112116, NM(328), SITE(75987), t112117, uint32_t(1)); }); });
}
} }
return a2_50142;
}
// draw 38142
Value w7921(const Call& c) { Globals& G = *now_; (void)c;     Value x_50187 = c[0]; Value w_50188 = c[1]; Value h4_50189 = c[2]; Value r_50190 = c[3]; 
(void)({ const Value t112178 = TX(6351); set(x_50187, NM(49), t112178, SITE(76019)); t112178; });
(void)({ const Value t112179 = x_50187; ({ const Value t112180[] = {Value(0.0), Value(0.0), w_50188, h4_50189}; invoke(t112179, NM(73), SITE(76020), t112180, uint32_t(4)); }); });
(void)({ const Value t112181[] = {x_50187, w_50188, h4_50189, r_50190, listed({TX(6352), TX(6353), TX(6354), TX(6355)}), Value(26.0), Value(0.35)}; call(G.cloudy_1093, undefined, t112181, uint32_t(7)); });
{ double i_50191 = 0.0;
for (; (i_50191 < 150.0); (i_50191 = (i_50191 + 1.0))) {
{
Value t_50192 = call(r_50190, undefined, nullptr, uint32_t(0)); double X_50193 = (num(w_50188) * num(t_50192)); double Y_50194 = ({ double t112185 = (num(h4_50189) * (0.62 - (0.3 * num(t_50192)))); (t112185 + ({ double t112184 = ({ double t112183 = (num(h4_50189) * 0.3); (t112183 * (num(call(r_50190, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t112184 * num(call(r_50190, undefined, nullptr, uint32_t(0)))); })); }); double R3_50195 = (num(h4_50189) * (0.05 + (0.16 * num(call(r_50190, undefined, nullptr, uint32_t(0)))))); Value g_50196 = ({ const Value t112186 = x_50187; ({ const Value t112187[] = {Value(X_50193), Value(Y_50194), Value(0.0), Value(X_50193), Value(Y_50194), Value(R3_50195)}; invoke(t112186, NM(282), SITE(76021), t112187, uint32_t(6)); }); });
(void)({ const Value t112188 = g_50196; ({ const Value t112189[] = {Value(0.0), TX(6356)}; invoke(t112188, NM(68), SITE(76022), t112189, uint32_t(2)); }); });
(void)({ const Value t112190 = g_50196; ({ const Value t112191[] = {Value(1.0), TX(6357)}; invoke(t112190, NM(68), SITE(76023), t112191, uint32_t(2)); }); });
(void)({ const Value t112192 = g_50196; set(x_50187, NM(49), t112192, SITE(76024)); t112192; });
(void)({ const Value t112193 = x_50187; ({ const Value t112194[] = {Value((X_50193 - R3_50195)), Value((Y_50194 - R3_50195)), Value((2.0 * R3_50195)), Value((2.0 * R3_50195))}; invoke(t112193, NM(73), SITE(76025), t112194, uint32_t(4)); }); });
}
} }
{ double i_50197 = 0.0;
for (; (i_50197 < 520.0); (i_50197 = (i_50197 + 1.0))) {
{
(void)({ const double t112196 = (0.3 + (0.7 * num(call(r_50190, undefined, nullptr, uint32_t(0))))); set(x_50187, NM(72), Value(t112196), SITE(76026)); t112196; });
(void)({ const Value t112198 = ({ Value t112197 = listed({TX(403), TX(6358), TX(6359)}); element(t112197, Jmod(i_50197, 3.0)); }); set(x_50187, NM(49), t112198, SITE(76027)); t112198; });
double s2_50198 = ((Jpow(num(call(r_50190, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t112199 = x_50187; invoke(t112199, NM(148), SITE(76028), nullptr, uint32_t(0)); });
(void)({ const Value t112200 = x_50187; ({ const Value t112201[] = {Value((num(call(r_50190, undefined, nullptr, uint32_t(0))) * num(w_50188))), Value((num(call(r_50190, undefined, nullptr, uint32_t(0))) * num(h4_50189))), Value(s2_50198), Value(0.0), Value(7.0)}; invoke(t112200, NM(162), SITE(76029), t112201, uint32_t(5)); }); });
(void)({ const Value t112202 = x_50187; invoke(t112202, NM(74), SITE(76030), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t112203 = 1.0; set(x_50187, NM(72), Value(t112203), SITE(76031)); t112203; });
return undefined;
}
// draw 38240
Value w7932(const Call& c) { (void)c;     Value x_50265 = c[0]; Value w_50266 = c[1]; Value h4_50267 = c[2]; 
Value g_50268 = ({ const Value t112303 = x_50265; ({ const Value t112304[] = {Value(0.0), Value(0.0), Value(0.0), h4_50267}; invoke(t112303, NM(66), SITE(76081), t112304, uint32_t(4)); }); });
(void)({ const Value t112305 = listed({listed({TX(6389), Value(0.0)}), listed({TX(6390), Value(0.34)}), listed({TX(6391), Value(0.47)}), listed({TX(6392), Value(0.53)}), listed({TX(6393), Value(0.75)}), listed({TX(6394), Value(1.0)})}); ({ const Value t112306[] = {Value(function(w7933, "", 1, {g_50268}, 2))}; invoke(t112305, NM(12), SITE(76082), t112306, uint32_t(1)); }); });
(void)({ const Value t112307 = g_50268; set(x_50265, NM(49), t112307, SITE(76083)); t112307; });
(void)({ const Value t112308 = x_50265; ({ const Value t112309[] = {Value(0.0), Value(0.0), w_50266, h4_50267}; invoke(t112308, NM(73), SITE(76084), t112309, uint32_t(4)); }); });
return undefined;
}
// bell2 45499
Value w8199(const Call& c) { (void)c;     Value x_51766 = c[0]; const Value t114823 = listOf(c[1]); Value m3_51767 = element(t114823, 0.0); Value w_51768 = element(t114823, 1.0); 
return Value(std::exp((-Jpow(((num(x_51766) - num(m3_51767)) / num(w_51768)), 2.0))));
}
// wiper 47569
Value w8327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52408 = c[0]; Value g_52409 = c[1]; Value m3_52410 = c[2]; Value u_52411 = c[3]; Value t117216 = c[4]; if (t117216.undef()) t117216 = Value(1.0); Value a2_52412 = t117216; 
if (less(a2_52412, Value(0.02), 0)) {
return undefined;
}
const Value t117217 = K_52408; needObject(t117217); Value c2_52413 = get(t117217, NM(127), SITE(79213)); Value was_52414 = get(c2_52413, NM(72), SITE(79214)); double k_52415 = (0.22 + (0.6 * num(u_52411))); double x02_52416 = (num(add(element(g_52409, 0.0), Value(0.03))) * num(m3_52410)); double y02_52417 = ((-num(add(element(g_52409, 1.0), Value(0.02)))) * num(m3_52410)); double x12_52418 = ({ double t117219 = (num(({ const Value t117218[] = {element(g_52409, 0.0), element(g_52409, 2.0), Value(k_52415)}; call(G.mix_25, undefined, t117218, uint32_t(3)); })) * num(m3_52410)); (t117219 + (0.05 * num(m3_52410))); }); double y12_52419 = ({ double t117221 = ((-num(({ const Value t117220[] = {element(g_52409, 1.0), element(g_52409, 3.0), Value(k_52415)}; call(G.mix_25, undefined, t117220, uint32_t(3)); }))) * num(m3_52410)); (t117221 - (0.05 * num(m3_52410))); });
(void)({ const double t117222 = (num(was_52414) * num(a2_52412)); set(c2_52413, NM(72), Value(t117222), SITE(79215)); t117222; });
(void)({ const Value t117225 = ({ const Value t117223 = K_52408; ({ const Value t117224[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t117223, NM(359), SITE(79216), t117224, uint32_t(2)); }); }); set(c2_52413, NM(146), t117225, SITE(79217)); t117225; });
(void)({ const double t117226 = Jmax(1.5, (0.07 * num(m3_52410))); set(c2_52413, NM(147), Value(t117226), SITE(79218)); t117226; });
(void)({ const Value t117227 = TX(51); set(c2_52413, NM(126), t117227, SITE(79219)); t117227; });
(void)({ const Value t117228 = c2_52413; invoke(t117228, NM(148), SITE(79220), nullptr, uint32_t(0)); });
(void)({ const Value t117229 = c2_52413; ({ const Value t117230[] = {Value(x02_52416), Value(y02_52417)}; invoke(t117229, NM(149), SITE(79221), t117230, uint32_t(2)); }); });
(void)({ const Value t117231 = c2_52413; ({ const Value t117232[] = {Value(x12_52418), Value(y12_52419)}; invoke(t117231, NM(62), SITE(79222), t117232, uint32_t(2)); }); });
(void)({ const Value t117233 = c2_52413; invoke(t117233, NM(150), SITE(79223), nullptr, uint32_t(0)); });
(void)({ const Value t117234 = get(K_52408, NM(365), SITE(79224)); set(c2_52413, NM(146), t117234, SITE(79225)); t117234; });
(void)({ const double t117235 = 0.7; set(c2_52413, NM(147), Value(t117235), SITE(79226)); t117235; });
(void)({ const Value t117236 = c2_52413; invoke(t117236, NM(150), SITE(79227), nullptr, uint32_t(0)); });
(void)({ const Value t117237 = was_52414; set(c2_52413, NM(72), t117237, SITE(79228)); t117237; });
return undefined;
}
// road 48047
Value w8369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52727 = c[0]; Value R3_52728 = c[1]; 
const Value t117872 = K_52727; needObject(t117872); Value c2_52729 = get(t117872, NM(127), SITE(79804)); Value box10_52730 = get(t117872, NM(259), SITE(79805)); Value right_52731 = get(t117872, NM(422), SITE(79806)); Value css11_52732 = get(t117872, NM(359), SITE(79807)); Value mixc12_52733 = get(t117872, NM(360), SITE(79808)); Value L2_52734 = get(t117872, NM(97), SITE(79809)); Value here3_52735 = get(t117872, NM(309), SITE(79810)); Value PX_52736 = get(t117872, NM(419), SITE(79811)); Value PY_52737 = get(t117872, NM(420), SITE(79812)); Value world_52738 = get(t117872, NM(308), SITE(79813)); Value WHITE30_52739 = get(t117872, NM(1001), SITE(79814)); Value smear_52740 = get(t117872, NM(486), SITE(79815)); Value W6_52741 = get(self, NM(746), SITE(79816)); Value g_52742 = get(W6_52741, NM(479), SITE(79817));
if (truthy(get(here3_52735, NM(569), SITE(79818)))) {
return undefined;
}
Value wet6_52743 = get(here3_52735, NM(603), SITE(79819)); Value sky2_52744 = ({ const Value t117873[] = {get(L2_52734, NM(399), SITE(79820)), WHITE30_52739, Value((0.18 * num(get(L2_52734, NM(389), SITE(79821)))))}; call(mixc12_52733, undefined, t117873, uint32_t(3)); }); Value hh_52745 = ({ const Value t117874[] = {get(here3_52735, NM(481), SITE(79822)), get(R3_52728, NM(1367), SITE(79823))}; call(PY_52737, undefined, t117874, uint32_t(2)); }); Value hn_52746 = ({ const Value t117875[] = {get(here3_52735, NM(481), SITE(79824)), Value(28.1)}; call(PY_52737, undefined, t117875, uint32_t(2)); });
(void)({ const Value t117876 = TX(678); set(c2_52729, NM(126), t117876, SITE(79825)); t117876; });

if (less(wet6_52743, Value(0.05), 1)) {
{
Value d_52755 = ({ const Value t117877 = c2_52729; ({ const Value t117878[] = {Value(0.0), Value((num(hh_52745) - 3.0)), Value(0.0), add(hn_52746, Value(3.0))}; invoke(t117877, NM(66), SITE(79826), t117878, uint32_t(4)); }); });
double mud_52756 = (1.0 - ({ double t117881 = (0.85 * num(({ const Value t117879 = get(R3_52728, NM(13), SITE(79827)); ({ const Value t117880[] = {Value(function(w8374, "", 2, {}, 2)), Value(0.0)}; invoke(t117879, NM(613), SITE(79828), t117880, uint32_t(2)); }); }))); (t117881 / num(lengthOf(get(R3_52728, NM(13), SITE(79829)), SITE(79830)))); }));
(void)({ const Value t117882 = d_52755; ({ const Value t117883[] = {Value(0.0), ({ const Value t117884[] = {sky2_52744, Value(((0.34 * num(wet6_52743)) * mud_52756))}; call(css11_52732, undefined, t117884, uint32_t(2)); })}; invoke(t117882, NM(68), SITE(79831), t117883, uint32_t(2)); }); });
(void)({ const Value t117885 = d_52755; ({ const Value t117886[] = {Value(1.0), ({ const Value t117887[] = {({ const Value t117888[] = {get(L2_52734, NM(38), SITE(79832)), get(L2_52734, NM(287), SITE(79833)), Value(0.5)}; call(mixc12_52733, undefined, t117888, uint32_t(3)); }), Value(((0.34 * num(wet6_52743)) * mud_52756))}; call(css11_52732, undefined, t117887, uint32_t(2)); })}; invoke(t117885, NM(68), SITE(79834), t117886, uint32_t(2)); }); });
(void)({ Value t117889 = get(R3_52728, NM(1361), SITE(79835)); f8373(t117889, get(R3_52728, NM(1362), SITE(79836)), c2_52729, R3_52728); });
(void)({ const Value t117890 = d_52755; set(c2_52729, NM(49), t117890, SITE(79837)); t117890; });
(void)({ const Value t117891 = c2_52729; invoke(t117891, NM(74), SITE(79838), nullptr, uint32_t(0)); });
double line8_52757 = ((less(get(here3_52735, NM(293), SITE(79841)), Value(0.04), 0) && less(get(here3_52735, NM(2698), SITE(79842)), Value(0.1), 0)) ? ({ Value t117894 = ({ const Value t117892[] = {Value((0.24 - num(get(g_52742, NM(623), SITE(79839))))), Value(0.0), Value(0.2)}; call(G.ease_27, undefined, t117892, uint32_t(3)); }); (num(t117894) * num(({ const Value t117893[] = {get(g_52742, NM(623), SITE(79840)), Value(0.002), Value(0.05)}; call(G.ease_27, undefined, t117893, uint32_t(3)); }))); }) : 0.0);
if (((line8_52757 > 0.03) && less(smear_52740, Value(9.0), 0))) {
{
(void)({ const Value t117897 = ({ const Value t117895[] = {({ const Value t117896[] = {get(R3_52728, NM(1133), SITE(79843)), WHITE30_52739, Value(0.08)}; call(mixc12_52733, undefined, t117896, uint32_t(3)); }), Value((0.7 * line8_52757))}; call(css11_52732, undefined, t117895, uint32_t(2)); }); set(c2_52729, NM(49), t117897, SITE(79844)); t117897; });
for (Walk t117898(({ const Value t117899 = R3_52728; invoke(t117899, NM(1366), SITE(79845), nullptr, uint32_t(0)); })); t117898.next();) { Value z_52760 = t117898.now();
{
(void)f8370(z_52760, 0.3, c2_52729, R3_52728);
(void)({ const Value t117900 = c2_52729; invoke(t117900, NM(74), SITE(79846), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_52742, NM(2681), SITE(79847)), Value(0.05), 1) || less(get(here3_52735, NM(2678), SITE(79848)), Value(0.03), 1))) {
{
(void)({ Value t117901 = get(R3_52728, NM(1361), SITE(79849)); f8373(t117901, get(R3_52728, NM(1362), SITE(79850)), c2_52729, R3_52728); });
(void)({ const Value t117905 = ({ const Value t117902[] = {({ const Value t117903[] = {get(L2_52734, NM(399), SITE(79851)), WHITE30_52739, Value(0.5)}; call(mixc12_52733, undefined, t117903, uint32_t(3)); }), Value(({ double t117904 = (0.16 * num(get(g_52742, NM(2681), SITE(79852)))); (t117904 + (0.22 * num(get(here3_52735, NM(2678), SITE(79853))))); }))}; call(css11_52732, undefined, t117902, uint32_t(2)); }); set(c2_52729, NM(49), t117905, SITE(79854)); t117905; });
(void)({ const Value t117906 = c2_52729; invoke(t117906, NM(74), SITE(79855), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52735, NM(2698), SITE(79856)), Value(0.02), 1)) {
{
Value q2_52761 = ({ const Value t117907[] = {get(here3_52735, NM(2698), SITE(79857)), Value(0.0), Value(0.8)}; call(G.ease_27, undefined, t117907, uint32_t(3)); }); Value snow2_52762 = ({ const Value t117908[] = {get(L2_52734, NM(287), SITE(79858)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t117909 = (0.22 + (0.16 * num(get(L2_52734, NM(436), SITE(79859))))); (t117909 + (0.62 * num(get(L2_52734, NM(389), SITE(79860))))); }))}; call(mixc12_52733, undefined, t117908, uint32_t(3)); });
(void)({ Value t117910 = get(R3_52728, NM(1361), SITE(79861)); f8373(t117910, get(R3_52728, NM(1362), SITE(79862)), c2_52729, R3_52728); });
(void)({ const Value t117912 = ({ const Value t117911[] = {snow2_52762, Value((0.9 * num(q2_52761)))}; call(css11_52732, undefined, t117911, uint32_t(2)); }); set(c2_52729, NM(49), t117912, SITE(79863)); t117912; });
(void)({ const Value t117913 = c2_52729; invoke(t117913, NM(74), SITE(79864), nullptr, uint32_t(0)); });
Value slush_52763 = ({ const Value t117914[] = {snow2_52762, get(R3_52728, NM(1133), SITE(79865)), Value((0.95 - (0.25 * num(({ const Value t117915[] = {get(here3_52735, NM(2698), SITE(79866)), Value(0.6), Value(1.0)}; call(G.ease_27, undefined, t117915, uint32_t(3)); })))))}; call(mixc12_52733, undefined, t117914, uint32_t(3)); });
(void)({ const Value t117918 = ({ const Value t117916[] = {slush_52763, Value((0.9 * (1.0 - (0.35 * num(({ const Value t117917[] = {get(here3_52735, NM(2698), SITE(79867)), Value(0.75), Value(1.0)}; call(G.ease_27, undefined, t117917, uint32_t(3)); }))))))}; call(css11_52732, undefined, t117916, uint32_t(2)); }); set(c2_52729, NM(49), t117918, SITE(79868)); t117918; });
for (Walk t117919(({ const Value t117920 = R3_52728; invoke(t117920, NM(1366), SITE(79869), nullptr, uint32_t(0)); })); t117919.next();) { Value z_52764 = t117919.now();
{
(void)f8370(z_52764, 0.24, c2_52729, R3_52728);
(void)({ const Value t117921 = c2_52729; invoke(t117921, NM(74), SITE(79870), nullptr, uint32_t(0)); });
}
}
{
Value grit_52765 = ({ const Value t117922[] = {snow2_52762, ({ const Value t117923 = L2_52734; ({ const Value t117924[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t117923, NM(393), SITE(79871), t117924, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_52733, undefined, t117922, uint32_t(3)); }); Value n3_52766 = get(R3_52728, NM(1130), SITE(79872)); Value dX_52767 = get(R3_52728, NM(1126), SITE(79873));
(void)({ const Value t117926 = ({ const Value t117925[] = {grit_52765, Value((0.34 * num(q2_52761)))}; call(css11_52732, undefined, t117925, uint32_t(2)); }); set(c2_52729, NM(49), t117926, SITE(79874)); t117926; });
(void)({ Value t117927 = Value(function(w8376, "", 1, {R3_52728}, 2)); Value t117928 = Value(function(w8377, "", 1, {R3_52728}, 2)); f8375(t117927, t117928, G.sanded_1190, c2_52729, K_52727, dX_52767, n3_52766, PX_52736, PY_52737, world_52738); });
(void)({ const Value t117930 = ({ const Value t117929[] = {grit_52765, Value((0.42 * num(q2_52761)))}; call(css11_52732, undefined, t117929, uint32_t(2)); }); set(c2_52729, NM(49), t117930, SITE(79875)); t117930; });
Value some2_52769 = Value(function(w8378, "some2", 1, {world_52738}, 2));
(void)({ Value t117931 = Value(function(w8379, "", 1, {R3_52728}, 2)); f8375(t117931, Value(function(w8380, "", 1, {R3_52728}, 2)), some2_52769, c2_52729, K_52727, dX_52767, n3_52766, PX_52736, PY_52737, world_52738); });
(void)({ Value t117932 = Value(function(w8381, "", 1, {R3_52728}, 2)); f8375(t117932, Value(function(w8382, "", 1, {R3_52728}, 2)), some2_52769, c2_52729, K_52727, dX_52767, n3_52766, PX_52736, PY_52737, world_52738); });
}
(void)({ const Value t117935 = ({ const Value t117933[] = {({ const Value t117934[] = {snow2_52762, get(L2_52734, NM(38), SITE(79876)), Value(0.25)}; call(mixc12_52733, undefined, t117934, uint32_t(3)); }), Value((0.5 * num(q2_52761)))}; call(css11_52732, undefined, t117933, uint32_t(2)); }); set(c2_52729, NM(49), t117935, SITE(79877)); t117935; });
(void)({ const Value t117936 = c2_52729; invoke(t117936, NM(148), SITE(79878), nullptr, uint32_t(0)); });
for (Walk t117937(({ Arr* t117939 = array(2); spread(t117939, (truthy(get(K_52727, NM(529), SITE(79879))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t117939->push(listed({Value(28.4), Value(0.16)})); Value{t117939}; })); t117937.next();) { const Value t117938 = listOf(t117937.now()); Value z_52787 = element(t117938, 0.0); Value up6_52788 = element(t117938, 1.0);
{
double m3_52789 = ({ Value t117940 = get(K_52727, NM(101), SITE(79880)); (num(t117940) / num(add(z_52787, get(K_52727, NM(409), SITE(79881))))); });
{ double X_52790 = (std::floor((num(get(K_52727, NM(306), SITE(79882))) / 2.6)) * 2.6);
for (; ({ double t117942 = X_52790; less(Value(t117942), get(K_52727, NM(307), SITE(79883)), 0); }); (void)(X_52790 = (X_52790 + 2.6))) {
{
Value h4_52791 = ({ const Value t117943[] = {get(world_52738, NM(296), SITE(79884)), Value((2110.0 + double(i32(num(z_52787)) | i32(0.0)))), Value(Jround((X_52790 / 2.6)))}; call(G.hash_28, undefined, t117943, uint32_t(3)); });
(void)({ const Value t117944 = c2_52729; ({ const Value t117945[] = {({ const Value t117946[] = {Value(({ double t117948 = X_52790; (t117948 + (2.6 * num(({ const Value t117947[] = {get(world_52738, NM(296), SITE(79885)), Value((2112.0 + double(i32(num(z_52787)) | i32(0.0)))), Value(Jround((X_52790 / 2.6)))}; call(G.hash_28, undefined, t117947, uint32_t(3)); })))); })), z_52787}; call(PX_52736, undefined, t117946, uint32_t(2)); }), ({ const Value t117949[] = {({ Value t117952 = ({ const Value t117950 = world_52738; ({ const Value t117951[] = {Value(X_52790)}; invoke(t117950, NM(481), SITE(79886), t117951, uint32_t(1)); }); }); add(t117952, Value((num(up6_52788) * num(h4_52791)))); }), z_52787}; call(PY_52737, undefined, t117949, uint32_t(2)); }), Value(({ double t117953 = ((0.7 + (1.6 * num(h4_52791))) * m3_52789); (t117953 + ((num(smear_52740) * m3_52789) * 0.3)); })), Value(Jmax(0.8, ((num(up6_52788) * num(h4_52791)) * m3_52789)))}; invoke(t117944, NM(391), SITE(79887), t117945, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t117954 = c2_52729; invoke(t117954, NM(74), SITE(79888), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_52735, NM(179), SITE(79889)), Value(0.03), 1)) {
{
Value sand3_52792 = ({ const Value t117955 = L2_52734; ({ const Value t117956[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t117955, NM(393), SITE(79890), t117956, uint32_t(1)); }); }); Value z0_52793 = element(get(R3_52728, NM(1362), SITE(79891)), 0.0); double dz__52794 = (num(get(R3_52728, NM(1367), SITE(79892))) - 28.0); double cell3_52795 = 9.0;
(void)({ const Value t117957 = c2_52729; invoke(t117957, NM(148), SITE(79893), nullptr, uint32_t(0)); });
{ double e_52796 = 0.0;
for (; (e_52796 < 7.0); (e_52796 = (e_52796 + 1.0))) {
{
Value z_52797 = add(z0_52793, Value(((dz__52794 * (e_52796 + 0.5)) / 7.0))); double m3_52798 = ({ Value t117959 = get(K_52727, NM(101), SITE(79894)); (num(t117959) / num(add(z_52797, get(K_52727, NM(409), SITE(79895))))); }); double run9_52799 = ({ double t117961 = (num(get(self, NM(1205), SITE(79896))) * 0.22); (t117961 * (0.8 + (0.4 * num(({ const Value t117960[] = {Value(2.0), Value(e_52796)}; call(G.hash_28, undefined, t117960, uint32_t(2)); }))))); });
{ double i_52800 = std::floor((num(add(get(K_52727, NM(306), SITE(79897)), Value(run9_52799))) / cell3_52795));
for (; ({ double t117963 = i_52800; (t117963 <= (num(add(get(K_52727, NM(307), SITE(79898)), Value(run9_52799))) / cell3_52795)); }); (i_52800 = (i_52800 + 1.0))) {
{
double q2_52801 = ({ double t117965 = (num(({ const Value t117964[] = {get(world_52738, NM(296), SITE(79899)), Value((2120.0 + e_52796)), Value(i_52800)}; call(G.hash_28, undefined, t117964, uint32_t(3)); })) - 1.0); (t117965 + (0.85 * num(get(here3_52735, NM(179), SITE(79900))))); });
if ((q2_52801 < 0.0)) {
continue;
}
double X_52802 = ({ double t117967 = ((i_52800 * cell3_52795) - run9_52799); (t117967 + (cell3_52795 * num(({ const Value t117966[] = {get(world_52738, NM(296), SITE(79901)), Value((2131.0 + (7.0 * e_52796))), Value(i_52800)}; call(G.hash_28, undefined, t117966, uint32_t(3)); })))); }); double l_52803 = ((2.0 + (9.0 * q2_52801)) * (1.0 + (num(smear_52740) * 0.3))); Value x_52804 = ({ const Value t117968[] = {Value(X_52802), z_52797}; call(PX_52736, undefined, t117968, uint32_t(2)); }); Value y_52805 = ({ const Value t117969[] = {({ const Value t117970 = world_52738; ({ const Value t117971[] = {Value(X_52802)}; invoke(t117970, NM(481), SITE(79902), t117971, uint32_t(1)); }); }), z_52797}; call(PY_52737, undefined, t117969, uint32_t(2)); }); double t_52806 = Jmax(0.7, (((0.1 + (0.22 * q2_52801)) * m3_52798) * 0.5));
(void)({ const Value t117972 = c2_52729; ({ const Value t117973[] = {Value((num(x_52804) - (l_52803 * m3_52798))), y_52805}; invoke(t117972, NM(149), SITE(79903), t117973, uint32_t(2)); }); });
(void)({ const Value t117974 = c2_52729; ({ const Value t117975[] = {x_52804, Value((num(y_52805) - t_52806)), add(x_52804, Value(((l_52803 * m3_52798) * 0.6))), y_52805}; invoke(t117974, NM(157), SITE(79904), t117975, uint32_t(4)); }); });
(void)({ const Value t117976 = c2_52729; ({ const Value t117977[] = {x_52804, add(y_52805, Value((t_52806 * 0.8))), Value((num(x_52804) - (l_52803 * m3_52798))), y_52805}; invoke(t117976, NM(157), SITE(79905), t117977, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t117979 = ({ const Value t117978[] = {sand3_52792, Value((0.34 + (0.3 * num(get(here3_52735, NM(179), SITE(79906))))))}; call(css11_52732, undefined, t117978, uint32_t(2)); }); set(c2_52729, NM(49), t117979, SITE(79907)); t117979; });
(void)({ const Value t117980 = c2_52729; invoke(t117980, NM(74), SITE(79908), nullptr, uint32_t(0)); });
{ double i_52807 = 0.0;
for (; (i_52807 < 5.0); (i_52807 = (i_52807 + 1.0))) {
{
double G14_52808 = (50.0 + (35.0 * num(({ const Value t117982[] = {Value(43.0), Value(i_52807)}; call(G.hash_28, undefined, t117982, uint32_t(2)); })))); const Value t117986 = listOf(({ const Value t117983[] = {({ const Value t117984[] = {Value(42.0), Value(i_52807)}; call(G.hash_28, undefined, t117984, uint32_t(2)); }), Value(G14_52808), ({ Value t117985 = get(self, NM(283), SITE(79909)); add(t117985, get(self, NM(1205), SITE(79910))); })}; call(G.pass_1316, undefined, t117983, uint32_t(3)); })); Value d_52809 = element(t117986, 0.0); Value j_52810 = element(t117986, 1.0); double X_52811 = (num(d_52809) - (G14_52808 * 0.35)); Value z_52812 = add(z0_52793, Value((dz__52794 * num(({ const Value t117987[] = {Value(41.0), Value(i_52807), j_52810}; call(G.hash_28, undefined, t117987, uint32_t(3)); }))))); double m3_52813 = ({ Value t117988 = get(K_52727, NM(101), SITE(79911)); (num(t117988) / num(add(z_52812, get(K_52727, NM(409), SITE(79912))))); }); Value q2_52814 = ({ const Value t117989[] = {Value(44.0), Value(i_52807), j_52810}; call(G.hash_28, undefined, t117989, uint32_t(3)); });
(void)({ Value t117994 = ({ const Value t117990[] = {add(get(self, NM(283), SITE(79913)), Value(X_52811)), z_52812}; call(PX_52736, undefined, t117990, uint32_t(2)); }); Value t117995 = ({ const Value t117991[] = {({ Value t117992 = add(get(here3_52735, NM(481), SITE(79914)), Value(0.15)); add(t117992, Value((0.2 * num(q2_52814)))); }), z_52812}; call(PY_52737, undefined, t117991, uint32_t(2)); }); double t117996 = ((5.0 + (10.0 * num(q2_52814))) * m3_52813); double t117997 = ((0.3 + (0.4 * num(({ const Value t117993[] = {Value(45.0), Value(i_52807), j_52810}; call(G.hash_28, undefined, t117993, uint32_t(3)); })))) * m3_52813); f1835(c2_52729, t117994, t117995, Value(t117996), Value(t117997), sand3_52792, Value((0.42 * num(get(here3_52735, NM(179), SITE(79915)))))); });
}
} }
}
}
(void)({ const Value t117998 = self; ({ const Value t117999[] = {K_52727, R3_52728}; invoke(t117998, NM(2730), SITE(79916), t117999, uint32_t(2)); }); });
(void)({ const Value t118000 = self; ({ const Value t118001[] = {K_52727, R3_52728}; invoke(t118000, NM(378), SITE(79917), t118001, uint32_t(2)); }); });
return undefined;
}
// function 48292
Value w8390(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_52932 = c.fn->held_()[0]; const Value x_52966 = c.fn->held_()[1]; const Value o_52963 = c.fn->held_()[2]; const double m3_52965 = num(c.fn->held_()[3]); const Value PY_52940 = c.fn->held_()[4]; const Value world_52941 = c.fn->held_()[5]; const Value z_52964 = c.fn->held_()[6];   
return ({ const Value t118345 = self; ({ const Value t118346[] = {K_52932, add(x_52966, Value(((({ Value t118347 = get(o_52963, NM(121), SITE(80198)); (num(t118347) * num(get(o_52963, NM(11), SITE(80199)))); }) * 0.46) * m3_52965))), Value((num(x_52966) - ((({ Value t118348 = get(o_52963, NM(121), SITE(80200)); (num(t118348) * num(get(o_52963, NM(11), SITE(80201)))); }) * 0.46) * m3_52965))), ({ const Value t118349[] = {({ const Value t118350 = world_52941; ({ const Value t118351[] = {get(o_52963, NM(283), SITE(80202))}; invoke(t118350, NM(481), SITE(80203), t118351, uint32_t(1)); }); }), z_52964}; call(PY_52940, undefined, t118349, uint32_t(2)); }), Value(m3_52965)}; invoke(t118345, NM(1076), SITE(80204), t118346, uint32_t(5)); }); });
}
// look 48385
Value w8396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53051 = c[0]; 
double m3_53052 = ({ Value t118490 = get(K_53051, NM(101), SITE(80315)); (num(t118490) / num(add(Value(30.0), get(K_53051, NM(409), SITE(80316))))); }); Value X_53053 = ({ Value t118495 = get(K_53051, NM(283), SITE(80317)); add(t118495, Value((({ Value t118494 = ({ Value t118491 = get(get(K_53051, NM(259), SITE(80318)), NM(0), SITE(80319)); add(t118491, Value((num(get(get(K_53051, NM(259), SITE(80320)), NM(32), SITE(80321))) / 2.0))); }); (num(t118494) - num(({ const Value t118492 = K_53051; ({ const Value t118493[] = {get(K_53051, NM(283), SITE(80322)), Value(30.0)}; invoke(t118492, NM(419), SITE(80323), t118493, uint32_t(2)); }); }))); }) / m3_53052))); }); Value own8_53054 = ({ const Value t118496 = get(get(K_53051, NM(310), SITE(80324)), NM(321), SITE(80325)); truthy(t118496) ? t118496 : Value(0.0); }); double d_53055 = ((({ Value t118498 = get(self, NM(2732), SITE(80328)); equal(t118498, ({ 0.0; undefined; })); }) || !less(get(self, NM(2272), SITE(80329)), Value(0.002), 1)) ? 0.0 : (({ double t118497 = (num(X_53053) - num(get(self, NM(2732), SITE(80326)))); (t118497 / num(get(self, NM(2272), SITE(80327)))); }) - num(own8_53054)));
(void)({ const Value t118499 = X_53053; set(self, NM(2732), t118499, SITE(80330)); t118499; });
(void)({ const Value t118504 = ((std::fabs(d_53055) > 25.0) ? Value(0.0) : ({ Value t118503 = ({ const Value t118500 = get(self, NM(903), SITE(80331)); truthy(t118500) ? t118500 : Value(0.0); }); add(t118503, Value(({ double t118502 = (d_53055 - num(({ const Value t118501 = get(self, NM(903), SITE(80332)); truthy(t118501) ? t118501 : Value(0.0); }))); (t118502 * Jmin(1.0, (num(get(self, NM(2272), SITE(80333))) * 10.0))); }))); })); set(self, NM(903), t118504, SITE(80334)); t118504; });
return undefined;
}
// pale2 48472
double f8407(double size2_53173, double len_53174) { 
return Jmax(0.3, Jpow(((size2_53173 * 5.0) / ((size2_53173 * 5.0) + len_53174)), 0.6));
}
// limitMag 49119
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53539 = c[0]; 
return Value(({ Value t119229 = ({ const Value t119227[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t119228[] = {get(L2_53539, NM(465), SITE(80792)), Value((-3.5)), Value((-17.0))}; call(G.ease_27, undefined, t119228, uint32_t(3)); })), 0.72))}; call(G.mix_25, undefined, t119227, uint32_t(3)); }); (num(t119229) - (1.6 * num(get(L2_53539, NM(436), SITE(80793))))); }));
}
// function 49971
Value w8503(const Call& c) { (void)c;     Value q2_53893 = c[0]; 
return element(q2_53893, 3.0);
}
// constructor 55064
Value w8600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_54308 = c[0]; 
(void)({ const Value t120914 = scene3_54308; set(self, NM(127), t120914, SITE(82109)); t120914; });
(void)({ const Value t120915 = construct(global(NM(511), SITE(82110)), nullptr, uint32_t(0)); set(self, NM(361), t120915, SITE(82111)); t120915; });
return self;
}
// function 56850
Value w8735(const Call& c) { (void)c;   const Value r_55066 = c.fn->held_()[0];  Value q2_55090 = c[0]; Value e_55091 = c[1]; 
return add(q2_55090, Value((2.0 * (num(({ const Value t122141[] = {add(Value(5.0), e_55091)}; call(r_55066, undefined, t122141, uint32_t(1)); })) - 0.5))));
}
// factory 57436
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_55504 = c[0]; Value i_55505 = c[1]; Value T4_55506 = c[2]; 
const Value t123497 = T4_55506; needObject(t123497); Value r_55507 = get(t123497, NM(313), SITE(83723)); Value P14_55508 = ({ const Value t123498[] = {K_55504, get(T4_55506, NM(300), SITE(83724)), add(get(T4_55506, NM(33), SITE(83725)), Value(1.0)), get(T4_55506, NM(361), SITE(83726)), get(T4_55506, NM(92), SITE(83727))}; call(G.pen3_1566, undefined, t123498, uint32_t(5)); }); Value q2_55509 = ({ const Value t123499 = T4_55506; ({ const Value t123500[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t123499, NM(366), SITE(83728), t123500, uint32_t(1)); }); }); const Value t123501 = K_55504; needObject(t123501); Value c2_55510 = get(t123501, NM(127), SITE(83729)); Value L2_55511 = get(t123501, NM(97), SITE(83730));
(void)({ const double t123502 = 0.9; set(c2_55510, NM(147), Value(t123502), SITE(83731)); t123502; });
(void)({ const Value t123503 = P14_55508; ({ const Value t123504[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_55509}; invoke(t123503, NM(259), SITE(83732), t123504, uint32_t(5)); }); });
Value l_55512 = Value(array());
{ double e_55513 = 0.0;
for (; (e_55513 < 12.0); (e_55513 = (e_55513 + 1.0))) {
(void)({ const Value t123506 = l_55512; ({ const Value t123507[] = {listed({Value(((-48.0) + (e_55513 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_55513 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_55513 * 8.0))), Value(8.0)})}; invoke(t123506, NM(5), SITE(83733), t123507, uint32_t(3)); }); });
} }
(void)({ const Value t123508 = P14_55508; ({ const Value t123509[] = {({ Arr* t123510 = array(2); spread(t123510, l_55512); t123510->push(listed({Value(48.0), Value(8.0)})); Value{t123510}; }), ({ const Value t123511 = T4_55506; ({ const Value t123512[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t123511, NM(366), SITE(83734), t123512, uint32_t(1)); }); })}; invoke(t123508, NM(129), SITE(83735), t123509, uint32_t(2)); }); });
{ double e_55514 = 0.0;
for (; (e_55514 < 14.0); (e_55514 = (e_55514 + 1.0))) {
(void)({ const Value t123514 = P14_55508; ({ const Value t123515[] = {Value(((-45.0) + (e_55514 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t123516[] = {K_55504, ({ const Value t123517[] = {Value(e_55514)}; call(r_55507, undefined, t123517, uint32_t(1)); })}; call(G.pane2_1565, undefined, t123516, uint32_t(2)); }), Value(false)}; invoke(t123514, NM(259), SITE(83736), t123515, uint32_t(6)); }); });
} }
(void)({ const Value t123518 = P14_55508; ({ const Value t123519[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t123520 = T4_55506; ({ const Value t123521[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t123520, NM(366), SITE(83737), t123521, uint32_t(1)); }); })}; invoke(t123518, NM(259), SITE(83738), t123519, uint32_t(5)); }); });
(void)({ const Value t123522 = P14_55508; ({ const Value t123523[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t123524 = T4_55506; ({ const Value t123525[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t123524, NM(366), SITE(83739), t123525, uint32_t(1)); }); })}; invoke(t123522, NM(259), SITE(83740), t123523, uint32_t(5)); }); });
(void)({ const Value t123526 = P14_55508; ({ const Value t123527[] = {TX(6487), Value(7.0), Value(9.3), Value(2.6), ({ const Value t123528 = K_55504; ({ const Value t123529[] = {G.WHITE11_1556, Value((0.5 + (0.5 * num(get(L2_55511, NM(79), SITE(83741))))))}; invoke(t123528, NM(359), SITE(83742), t123529, uint32_t(2)); }); })}; invoke(t123526, NM(60), SITE(83743), t123527, uint32_t(5)); }); });
if (less(get(L2_55511, NM(79), SITE(83744)), Value(0.01), 1)) {
(void)({ const Value t123530[] = {K_55504, P14_55508, ({ const Value t123531 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t123532[] = {Value(function(w8774, "", 1, {}, 2))}; invoke(t123531, NM(41), SITE(83745), t123532, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_1616, undefined, t123530, uint32_t(6)); });
}
return undefined;
}
// basketwomen 57912
Value w8812(const Call& c) { Globals& G = *now_; (void)c;     Value K_55864 = c[0]; Value q2_55865 = c[1]; Value T4_55866 = c[2]; 
double n3_55867 = (2.0 + double(i32((num(({ const Value t124517 = T4_55866; ({ const Value t124518[] = {Value(1.0)}; invoke(t124517, NM(313), SITE(84455), t124518, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_55868 = (less(({ const Value t124519 = T4_55866; ({ const Value t124520[] = {Value(2.0)}; invoke(t124519, NM(313), SITE(84456), t124520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_55869 = (Jmod(num(({ Value t124523 = get(K_55864, NM(90), SITE(84457)); add(t124523, Value((num(({ const Value t124521 = T4_55866; ({ const Value t124522[] = {Value(3.0)}; invoke(t124521, NM(313), SITE(84458), t124522, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_55870 = 0.0;
for (; (j_55870 < n3_55867); (j_55870 = (j_55870 + 1.0))) {
{
Value X_55871 = ({ Value t124525 = get(q2_55865, NM(283), SITE(84459)); add(t124525, Value((dir_55868 * (u_55869 - (j_55870 * 1.7))))); }); double k_55872 = ((j_55870 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t124526 = K_55864; ({ const Value t124527[] = {X_55871, get(q2_55865, NM(298), SITE(84460)), ({ Obj* t124528 = object(6); copyInto(t124528, ({ const Value t124529 = K_55864; ({ const Value t124530[] = {({ Value t124531 = get(q2_55865, NM(302), SITE(84461)); add(t124531, Value(j_55870)); })}; invoke(t124529, NM(466), SITE(84462), t124530, uint32_t(1)); }); })); t124528->put(NM(116), ({ Value t124532 = listed({TX(6520), TX(6521), TX(6522)}); element(t124532, Jmod(j_55870, 3.0)); })); t124528->put(NM(115), TX(6523)); t124528->put(NM(93), Value(((u_55869 * 4.0) + j_55870))); t124528->put(NM(121), Value(dir_55868)); t124528->put(NM(88), Value(k_55872)); Value{t124528}; })}; invoke(t124526, NM(312), SITE(84463), t124527, uint32_t(3)); }); });
const Value t124534 = listOf(({ const Value t124533[] = {K_55864, X_55871, get(q2_55865, NM(298), SITE(84464))}; call(G.foot3_1608, undefined, t124533, uint32_t(3)); })); Value x_55873 = element(t124534, 0.0); Value y_55874 = element(t124534, 1.0); Value m3_55875 = element(t124534, 2.0); Value P14_55876 = ({ const Value t124535[] = {K_55864, x_55873, y_55874, Value((num(m3_55875) * k_55872)), get(T4_55866, NM(365), SITE(84465)), Value(dir_55868)}; call(G.pen3_1566, undefined, t124535, uint32_t(6)); }); Value f3_55877 = get(T4_55866, NM(74), SITE(84466));
if (less(m3_55875, Value(3.0), 0)) {
continue;
}
(void)({ const Value t124536 = P14_55876; ({ const Value t124537[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t124538[] = {listed({Value(44.0), Value(54.0), Value(88.0)})}; call(f3_55877, undefined, t124538, uint32_t(1)); })}; invoke(t124536, NM(129), SITE(84467), t124537, uint32_t(2)); }); });
(void)({ const Value t124539 = P14_55876; ({ const Value t124540[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t124541[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_55877, undefined, t124541, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_55875))))}; invoke(t124539, NM(372), SITE(84468), t124540, uint32_t(3)); }); });
(void)({ const Value t124542 = P14_55876; ({ const Value t124543[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t124544[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_55877, undefined, t124544, uint32_t(1)); })}; invoke(t124542, NM(129), SITE(84469), t124543, uint32_t(2)); }); });
(void)({ const Value t124545 = P14_55876; ({ const Value t124546[] = {({ const Value t124547[] = {({ Value t124548 = get(q2_55865, NM(302), SITE(84470)); add(t124548, Value(j_55870)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t124547, uint32_t(7)); }), ({ const Value t124549[] = {(truthy(double(i32(j_55870) & i32(1.0))) ? listed({Value(112.0), Value(150.0), Value(70.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_55877, undefined, t124549, uint32_t(1)); })}; invoke(t124545, NM(129), SITE(84471), t124546, uint32_t(2)); }); });
(void)({ const Value t124550 = P14_55876; ({ const Value t124551[] = {listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})}), ({ const Value t124552[] = {listed({Value(190.0), Value(66.0), Value(78.0)})}; call(f3_55877, undefined, t124552, uint32_t(1)); })}; invoke(t124550, NM(129), SITE(84472), t124551, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 58467
Value w8864(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_56075 = c.fn->held_()[0]; const Value b_56076 = c.fn->held_()[1]; const Value t_56077 = c.fn->held_()[2];  Value i_56078 = c[0]; 
return ({ const Value t125062[] = {element(a2_56075, i_56078), element(b_56076, i_56078), t_56077}; call(G.mix_25, undefined, t125062, uint32_t(3)); });
}
// season 58804
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_56400 = c[0]; Value d_56401 = c[1]; 
double k_56402 = Jround((num(d_56401) * 2.0));
if ((!equal(get(G.season_1692, NM(88), SITE(85078)), Value(k_56402)) || !equal(get(G.season_1692, NM(330), SITE(85079)), leaf4_56400))) {
{
(void)({ const double t125629 = k_56402; set(G.season_1692, NM(88), Value(t125629), SITE(85080)); t125629; });
(void)({ const Value t125630 = leaf4_56400; set(G.season_1692, NM(330), t125630, SITE(85081)); t125630; });
Value l2_56404 = ({ Value t125633 = G.season_1692; ({ const Value t125632 = ({ Obj* t125631 = object(1); copyInto(t125631, leaf4_56400); Value{t125631}; }); set(t125633, NM(321), t125632, SITE(85082)); t125632; }); }); Value spring2_56406 = ({ const Value t125634[] = {d_56401, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span3_1644, undefined, t125634, uint32_t(5)); });
for (Walk t125635(listed({TX(2207), TX(1838), TX(1825), TX(2270), TX(6529), TX(2227)})); t125635.next();) { Value n3_56410 = t125635.now();
(void)({ Value t125636 = listed({Value(148.0), Value(176.0), Value(84.0)}); f8914(n3_56410, t125636, Value((0.5 * num(spring2_56406))), l2_56404); });
}
(void)({ Value t125638 = listed({Value(156.0), Value(160.0), Value(78.0)}); f8914(TX(6530), t125638, Value((0.4 * num(({ const Value t125637[] = {d_56401, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span3_1644, undefined, t125637, uint32_t(5)); })))), l2_56404); });
(void)({ Value t125640 = listed({Value(150.0), Value(160.0), Value(78.0)}); f8914(TX(1839), t125640, Value((0.45 * num(({ const Value t125639[] = {d_56401, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span3_1644, undefined, t125639, uint32_t(5)); })))), l2_56404); });
(void)({ Value t125642 = listed({Value(186.0), Value(96.0), Value(60.0)}); f8914(TX(2227), t125642, Value((0.8 * num(({ const Value t125641[] = {d_56401, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span3_1644, undefined, t125641, uint32_t(5)); })))), l2_56404); });
(void)({ Value t125645 = listed({Value(238.0), Value(206.0), Value(212.0)}); f8914(TX(2227), t125645, ({ const Value t125643 = G.WHEN_1645; ({ const Value t125644[] = {d_56401}; invoke(t125643, NM(2785), SITE(85083), t125644, uint32_t(1)); }); }), l2_56404); });
(void)({ Value t125648 = listed({Value(204.0), Value(62.0), Value(38.0)}); f8914(TX(2207), t125648, Value((0.94 * num(({ const Value t125646 = G.WHEN_1645; ({ const Value t125647[] = {d_56401}; invoke(t125646, NM(2786), SITE(85084), t125647, uint32_t(1)); }); })))), l2_56404); });
(void)({ Value t125651 = listed({Value(186.0), Value(112.0), Value(56.0)}); f8914(TX(1838), t125651, ({ const Value t125649 = G.WHEN_1645; ({ const Value t125650[] = {d_56401}; invoke(t125649, NM(714), SITE(85085), t125650, uint32_t(1)); }); }), l2_56404); });
(void)({ Value t125654 = listed({Value(180.0), Value(122.0), Value(58.0)}); f8914(TX(6529), t125654, Value((0.9 * num(({ const Value t125652 = G.WHEN_1645; ({ const Value t125653[] = {d_56401}; invoke(t125652, NM(714), SITE(85086), t125653, uint32_t(1)); }); })))), l2_56404); });
(void)({ Value t125657 = listed({Value(230.0), Value(186.0), Value(52.0)}); f8914(TX(1825), t125657, ({ const Value t125655 = G.WHEN_1645; ({ const Value t125656[] = {d_56401}; invoke(t125655, NM(2787), SITE(85087), t125656, uint32_t(1)); }); }), l2_56404); });
(void)({ Value t125659 = listed({Value(196.0), Value(104.0), Value(50.0)}); f8914(TX(2270), t125659, Value((0.8 * num(({ const Value t125658[] = {d_56401, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span3_1644, undefined, t125658, uint32_t(5)); })))), l2_56404); });
(void)({ Value t125662 = listed({Value(212.0), Value(196.0), Value(154.0)}); f8914(TX(6531), t125662, ({ const Value t125660 = G.WHEN_1645; ({ const Value t125661[] = {d_56401}; invoke(t125660, NM(2788), SITE(85088), t125661, uint32_t(1)); }); }), l2_56404); });
(void)({ Value t125665 = listed({Value(176.0), Value(158.0), Value(112.0)}); f8914(TX(6531), t125665, ({ const Value t125663 = G.WHEN_1645; ({ const Value t125664[] = {d_56401}; invoke(t125663, NM(136), SITE(85089), t125664, uint32_t(1)); }); }), l2_56404); });
(void)({ Value t125667 = listed({Value(136.0), Value(172.0), Value(74.0)}); f8914(TX(239), t125667, Value((0.8 * num(({ const Value t125666[] = {d_56401, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span3_1644, undefined, t125666, uint32_t(5)); })))), l2_56404); });
(void)({ Value t125670 = listed({Value(206.0), Value(44.0), Value(40.0)}); f8914(TX(6532), t125670, ({ const Value t125668 = G.WHEN_1645; ({ const Value t125669[] = {d_56401}; invoke(t125668, NM(2789), SITE(85090), t125669, uint32_t(1)); }); }), l2_56404); });
(void)({ Value t125673 = listed({Value(112.0), Value(128.0), Value(190.0)}); f8914(TX(6533), t125673, Value((0.8 * num(({ const Value t125671 = G.WHEN_1645; ({ const Value t125672[] = {d_56401}; invoke(t125671, NM(2790), SITE(85091), t125672, uint32_t(1)); }); })))), l2_56404); });
for (Keys t125674(G.HELD_1685); t125674.next();) { Value n3_56411 = t125674.now();
{
bool off3_56412 = (equal(n3_56411, TX(2227)) ? (less(d_56401, Value(80.0), 0) || less(d_56401, Value(344.0), 1)) : (equal(n3_56411, TX(2207)) ? (less(d_56401, Value(90.0), 0) || less(d_56401, Value(353.0), 1)) : (equal(n3_56411, TX(1825)) ? (less(d_56401, Value(96.0), 0) || less(d_56401, Value(346.0), 1)) : (less(d_56401, Value(94.0), 0) || less(d_56401, Value(341.0), 1)))));
if (off3_56412) {
(void)({ const Value t125675 = G.BARE_1691; put(l2_56404, n3_56411, t125675); t125675; });
}
}
}
}
}
Value l_56403 = get(G.season_1692, NM(321), SITE(85092));
if (truthy(G.POOL_1686)) {
for (Keys t125676(G.HELD_1685); t125676.next();) { Value n3_56413 = t125676.now();
(void)({ Value t125680 = G.POOL_1686; ({ const Value t125679 = ({ Value t125678 = element(G.HELD_1685, n3_56413); element(t125678, (({ Value t125677 = element(l_56403, n3_56413); equal(t125677, G.BARE_1691); }) ? 1.0 : 0.0)); }); put(t125680, n3_56413, t125679); t125679; }); });
}
}
return l_56403;
}
// nightly 59405
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value K_56611 = c[0]; Value x_56612 = c[1]; Value y_56613 = c[2]; Value w_56614 = c[3]; Value h4_56615 = c[4]; Value cw_56616 = c[5]; Value ch2_56617 = c[6]; Value seed2_56618 = c[7]; Value t126008 = c[8]; if (t126008.undef()) t126008 = Value(1.0); Value al_56619 = t126008; 
double n3_56620 = (num(({ const Value t126009[] = {K_56611}; call(G.eve_1652, undefined, t126009, uint32_t(1)); })) * num(al_56619));
if ((((n3_56620 < 0.03) || less(w_56614, Value(1.0), 0)) || less(h4_56615, Value(1.0), 0))) {
return undefined;
}
double u_56621 = ((double(i32((num(({ const Value t126010[] = {seed2_56618, Value(71.0)}; call(G.hash_28, undefined, t126010, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_56622 = ((double(i32((num(({ const Value t126011[] = {seed2_56618, Value(72.0)}; call(G.hash_28, undefined, t126011, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_56625 = (num(cw_56616) * 2.2); double px3_56626 = ((want_56625 > 10.0) ? 14.0 : ((want_56625 > 5.0) ? 7.0 : 4.0)); Value t_56627 = ({ const Value t126012[] = {K_56611, Value(px3_56626), Value(f8949(({ double t126014 = (0.45 * num(({ const Value t126013[] = {K_56611}; call(G.eve_1652, undefined, t126013, uint32_t(1)); }))); Jmax(t126014, num(f8948(u_56621, 0.75, K_56611))); }))), Value(f8949((num(f8948(v_56622, 0.35, K_56611)) * 0.95))), Value(((u_56621 < 0.5) ? f8949((num(f8948(v_56622, 0.55, K_56611)) * 0.8)) : 0.0))}; call(G.nightTex_1720, undefined, t126012, uint32_t(5)); });
if (!truthy(t_56627)) {
return undefined;
}
const Value t126015 = K_56611; needObject(t126015); Value c2_56628 = get(t126015, NM(127), SITE(85304)); double sx_56629 = (num(cw_56616) / px3_56626); double sy_56630 = (num(ch2_56617) / px3_56626); double ox_56631 = (num(({ const Value t126016[] = {Value((num(seed2_56618) * 5.0)), Value(16.0)}; call(G.mod2_1706, undefined, t126016, uint32_t(2)); })) * px3_56626); double oy_56632 = (num(({ const Value t126017[] = {Value((num(seed2_56618) * 11.0)), Value(32.0)}; call(G.mod2_1706, undefined, t126017, uint32_t(2)); })) * px3_56626);
(void)({ const Value t126018 = c2_56628; invoke(t126018, NM(54), SITE(85305), nullptr, uint32_t(0)); });
(void)({ const Value t126019 = c2_56628; const Value t126021 = get(t126019, NM(72), SITE(85306)); const double t126022 = (num(t126021) * n3_56620); set(t126019, NM(72), Value(t126022), SITE(85307)); t126022; });
(void)({ const Value t126023 = c2_56628; ({ const Value t126024[] = {x_56612, y_56613}; invoke(t126023, NM(120), SITE(85308), t126024, uint32_t(2)); }); });
(void)({ const Value t126025 = c2_56628; ({ const Value t126026[] = {Value(sx_56629), Value(sy_56630)}; invoke(t126025, NM(122), SITE(85309), t126026, uint32_t(2)); }); });
(void)({ const Value t126027 = c2_56628; ({ const Value t126028[] = {Value((-ox_56631)), Value((-oy_56632))}; invoke(t126027, NM(120), SITE(85310), t126028, uint32_t(2)); }); });
(void)({ const Value t126029 = t_56627; set(c2_56628, NM(49), t126029, SITE(85311)); t126029; });
(void)({ const Value t126030 = c2_56628; ({ const Value t126031[] = {Value(ox_56631), Value(oy_56632), Value((num(w_56614) / sx_56629)), Value((num(h4_56615) / sy_56630))}; invoke(t126030, NM(73), SITE(85312), t126031, uint32_t(4)); }); });
(void)({ const Value t126032 = c2_56628; invoke(t126032, NM(61), SITE(85313), nullptr, uint32_t(0)); });
return undefined;
}
// fresh 60829
Value w9028(const Call& c) { (void)c;     Value q2_56944 = c[0]; 
return made(SHAPE(1484), {q2_56944, ({ const Value t126522 = get(q2_56944, NM(1530), SITE(85637)); ({ const Value t126523[] = {Value(function(w9029, "", 0, {}, 2))}; invoke(t126522, NM(41), SITE(85638), t126523, uint32_t(1)); }); }), ({ const Value t126524 = get(q2_56944, NM(1530), SITE(85639)); ({ const Value t126525[] = {Value(function(w9030, "", 0, {}, 2))}; invoke(t126524, NM(41), SITE(85640), t126525, uint32_t(1)); }); }), ({ const Value t126526 = global(NM(319), SITE(85641)); ({ const Value t126527[] = {made(SHAPE(14), {get(q2_56944, NM(1531), SITE(85642))}), Value(function(w9031, "", 2, {q2_56944}, 2))}; invoke(t126526, NM(320), SITE(85643), t126527, uint32_t(2)); }); }), ({ const Value t126528[] = {get(q2_56944, NM(1531), SITE(85644))}; construct(global(NM(624), SITE(85645)), t126528, uint32_t(1)); }), ({ const Value t126529[] = {get(q2_56944, NM(1531), SITE(85646))}; construct(global(NM(1005), SITE(85647)), t126529, uint32_t(1)); }), ({ const Value t126530 = get(q2_56944, NM(1530), SITE(85648)); ({ const Value t126531[] = {Value(function(w9032, "", 0, {}, 2))}; invoke(t126530, NM(41), SITE(85649), t126531, uint32_t(1)); }); }), construct(global(NM(511), SITE(85650)), nullptr, uint32_t(0)), ({ const Value t126532[] = {lengthOf(get(q2_56944, NM(1530), SITE(85651)), SITE(85652))}; construct(global(NM(1152), SITE(85653)), t126532, uint32_t(1)); }), ({ const Value t126533[] = {lengthOf(get(q2_56944, NM(1530), SITE(85654)), SITE(85655))}; construct(global(NM(1152), SITE(85656)), t126533, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t126534[] = {get(q2_56944, NM(1531), SITE(85657))}; construct(global(NM(624), SITE(85658)), t126534, uint32_t(1)); }), Value(0.0)});
}
// tiles2 61703
Value w9121(const Call& c) { (void)c;     Value B8_57408 = c[0]; Value l_57409 = c[1]; Value q2_57410 = c[2]; 
(void)({ const Value t127347 = B8_57408; ({ const Value t127348[] = {l_57409, q2_57410, Value(0.5)}; invoke(t127347, NM(129), SITE(86084), t127348, uint32_t(3)); }); });
const Value t127349 = B8_57408; needObject(t127349); Value c2_57411 = get(t127349, NM(127), SITE(86085)); Value xs_57412 = ({ const Value t127350 = l_57409; ({ const Value t127351[] = {Value(function(w9122, "", 1, {}, 2))}; invoke(t127350, NM(41), SITE(86086), t127351, uint32_t(1)); }); }); Value ys_57413 = ({ const Value t127352 = l_57409; ({ const Value t127353[] = {Value(function(w9123, "", 1, {}, 2))}; invoke(t127352, NM(41), SITE(86087), t127353, uint32_t(1)); }); }); double x02_57414 = num(({ const Value t127354 = global(NM(39), SITE(86088)); ({ Arr* t127355 = array(1); spread(t127355, xs_57412); const Value t127355r = invoke(t127354, NM(411), SITE(86089), t127355->a, uint32_t(t127355->n)); keep(t127355); t127355r; }); })); double x12_57415 = num(({ const Value t127356 = global(NM(39), SITE(86090)); ({ Arr* t127357 = array(1); spread(t127357, xs_57412); const Value t127357r = invoke(t127356, NM(412), SITE(86091), t127357->a, uint32_t(t127357->n)); keep(t127357); t127357r; }); })); double y02_57416 = num(({ const Value t127358 = global(NM(39), SITE(86092)); ({ Arr* t127359 = array(1); spread(t127359, ys_57413); const Value t127359r = invoke(t127358, NM(411), SITE(86093), t127359->a, uint32_t(t127359->n)); keep(t127359); t127359r; }); })); double y12_57417 = num(({ const Value t127360 = global(NM(39), SITE(86094)); ({ Arr* t127361 = array(1); spread(t127361, ys_57413); const Value t127361r = invoke(t127360, NM(412), SITE(86095), t127361->a, uint32_t(t127361->n)); keep(t127361); t127361r; }); }));
(void)({ const Value t127362 = c2_57411; invoke(t127362, NM(54), SITE(86096), nullptr, uint32_t(0)); });
(void)({ const Value t127363 = B8_57408; ({ const Value t127364[] = {l_57409}; invoke(t127363, NM(371), SITE(86097), t127364, uint32_t(1)); }); });
(void)({ const Value t127365 = c2_57411; invoke(t127365, NM(158), SITE(86098), nullptr, uint32_t(0)); });
(void)({ const Value t127366 = c2_57411; invoke(t127366, NM(414), SITE(86099), nullptr, uint32_t(0)); });
{ double y_57420 = (y02_57416 + 0.34);
for (; (y_57420 < y12_57417); (void)(y_57420 = (y_57420 + 0.34))) {
(void)({ const Value t127368 = B8_57408; ({ const Value t127369[] = {listed({listed({Value(x02_57414), Value(y_57420)}), listed({Value(x12_57415), Value(y_57420)})}), null, Value(0.0), Value(0.22)}; invoke(t127368, NM(92), SITE(86100), t127369, uint32_t(4)); }); });
} }
(void)({ const Value t127370 = c2_57411; invoke(t127370, NM(61), SITE(86101), nullptr, uint32_t(0)); });
return undefined;
}
// PLAY 62976
Value w9244(const Call& c) { (void)c;     Value B8_57902 = c[0]; 
(void)({ const Value t128496 = B8_57902; ({ const Value t128497[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t128496, NM(92), SITE(86742), t128497, uint32_t(3)); }); });
(void)({ const Value t128498 = B8_57902; ({ const Value t128499[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t128498, NM(92), SITE(86743), t128499, uint32_t(4)); }); });
(void)({ const Value t128500 = B8_57902; ({ const Value t128501[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t128500, NM(92), SITE(86744), t128501, uint32_t(4)); }); });
(void)({ const Value t128502 = B8_57902; ({ const Value t128503[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t128502, NM(259), SITE(86745), t128503, uint32_t(5)); }); });
(void)({ const Value t128504 = B8_57902; ({ const Value t128505[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t128504, NM(92), SITE(86746), t128505, uint32_t(3)); }); });
return undefined;
}
// fresh2 64196
Value w9285(const Call& c) { (void)c;     Value X_57995 = c[0]; Value t_57996 = c[1]; 
return made(SHAPE(1528), {X_57995, t_57996, Value(0.0), Value(array())});
}
// function 65430
Value w9341(const Call& c) { (void)c;   const double y_58379 = num(c.fn->held_()[0]);  Value __58382 = c[0]; Value e_58383 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_58383) * 2.0))), Value((y_58379 + (truthy(double(i32(num(e_58383)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_58383) * 2.0))), Value((y_58379 + (truthy(double(i32(num(e_58383)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// quadOf 67062
Value w9466(const Call& c) { (void)c;     Value K_59045 = c[0]; Value X_59046 = c[1]; 
Value G14_59047 = ({ const Value t131567 = get(K_59045, NM(308), SITE(88591)); ({ const Value t131568[] = {X_59046}; invoke(t131567, NM(481), SITE(88592), t131568, uint32_t(1)); }); }); Value p_59048 = Value(function(w9467, "p", 2, {K_59045, X_59046, G14_59047}, 2));
return made(SHAPE(1552), {G14_59047, p_59048, Value(function(w9468, "quad", 5, {K_59045, p_59048, X_59046, G14_59047}, 2))});
}
// V3 67670
Value f9572(Value o_59455, Value y03_59456, double T4_59457, double u_59458, Value h4_59360, double into2_59452, Value F6_59365, Value s2_59430, Value pt_59366) { Globals& G = *now_; 
Value y_59459 = ({ const Value t132281[] = {y03_59456, Value(T4_59457), Value(u_59458)}; call(G.mix_25, undefined, t132281, uint32_t(3)); }); double e_59460 = (({ double t132285 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t132282[] = {get(h4_59360, NM(296), SITE(89010)), Value(76.0), Value(((num(o_59455) / 11.0) + 50.0)), Value(((num(y_59459) / 9.0) + ((into2_59452 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_29, undefined, t132282, uint32_t(4)); }))))) * 5.0); (t132285 * num(({ const Value t132283[] = {Value(({ Value t132284 = add(o_59455, Value(2.3)); Jhypot(num(t132284), (num(y_59459) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_27, undefined, t132283, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_59458) * 5.0))); Value g2_59461 = ({ const Value t132286[] = {add(s2_59430, Value((into2_59452 * e_59460)))}; call(F6_59365, undefined, t132286, uint32_t(1)); });
return listed({({ const Value t132287[] = {g2_59461, o_59455, y_59459}; call(pt_59366, undefined, t132287, uint32_t(3)); }), listed({add(o_59455, Value(e_59460)), y_59459}), Value(e_59460)});
}
// U2 67880
Value f9620(Value v_59756) { 
return listed({element(v_59756, 0.0), add(element(v_59756, 1.0), Value(1.4)), element(v_59756, 2.0)});
}
// work 68123
Value w9705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_60149 = c[0]; Value s2_60150 = c[1]; Value budget_60151 = c[2]; 
Value t0_60152 = ({ const Value t133058 = global(NM(1006), SITE(89493)); invoke(t133058, NM(916), SITE(89494), nullptr, uint32_t(0)); });
double n3_60154 = 0.0;
if ((({ Value t133059 = get(self, NM(292), SITE(89495)); equal(t133059, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t133061 = get(self, NM(292), SITE(89496)); (num(t133061) - num(({ const Value t133060 = get(get(self, NM(310), SITE(89497)), NM(292), SITE(89498)); !t133060.none() ? t133060 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t133063 = ({ const Value t133062 = get(get(self, NM(310), SITE(89499)), NM(292), SITE(89500)); !t133062.none() ? t133062 : Value(13.0); }); set(self, NM(292), t133063, SITE(89501)); t133063; });
for (Walk t133064(({ const Value t133065 = get(self, NM(2290), SITE(89502)); invoke(t133065, NM(1122), SITE(89503), nullptr, uint32_t(0)); })); t133064.next();) { Value A3_60156 = t133064.now();
(void)({ const Value t133066 = A3_60156; invoke(t133066, NM(494), SITE(89504), nullptr, uint32_t(0)); });
}
}
}
Value l_60155 = ({ const Value t133069 = ({ Arr* t133067 = array(1); spread(t133067, ({ const Value t133068 = get(self, NM(2290), SITE(89505)); invoke(t133068, NM(1122), SITE(89506), nullptr, uint32_t(0)); })); Value{t133067}; }); ({ const Value t133070[] = {Value(function(w9707, "", 2, {s2_60150}, 2))}; invoke(t133069, NM(21), SITE(89507), t133070, uint32_t(1)); }); });
for (Walk t133071(l_60155); t133071.next();) { Value A3_60159 = t133071.now();
while ((!truthy(get(A3_60159, NM(1765), SITE(89508))) && f9706(t0_60152, budget_60151))) {
{
(void)({ const Value t133072 = A3_60159; invoke(t133072, NM(512), SITE(89509), nullptr, uint32_t(0)); });
(n3_60154 = (n3_60154 + 1.0));
}
}
}
for (Walk t133073(listed({get(sc_60149, NM(346), SITE(89510)), get(sc_60149, NM(64), SITE(89511))})); t133073.next();) { Value map_60160 = t133073.now();
for (Walk t133074(({ const Value t133075 = map_60160; invoke(t133075, NM(1122), SITE(89512), nullptr, uint32_t(0)); })); t133074.next();) { Value q2_60161 = t133074.now();
for (Walk t133076(get(q2_60161, NM(555), SITE(89513))); t133076.next();) { Value i_60162 = t133076.now();
if ((!truthy(get(i_60162, NM(834), SITE(89514))) && f9706(t0_60152, budget_60151))) {
{
if (truthy(({ const bool t133077 = equal(get(i_60162, NM(9), SITE(89515)), TX(6667)); !t133077 ? Value(t133077) : get(get(i_60162, NM(1361), SITE(89516)), NM(1765), SITE(89517)); }))) {
{
(void)({ const bool t133078 = true; set(i_60162, NM(834), Value(t133078), SITE(89518)); t133078; });
Value v_60163 = ({ const Value t133079 = get(i_60162, NM(1361), SITE(89519)); ({ const Value t133080[] = {sc_60149, q2_60161, i_60162}; invoke(t133079, NM(1605), SITE(89520), t133080, uint32_t(3)); }); });
if (truthy(lengthOf(v_60163, SITE(89521)))) {
{
(void)({ const Value t133081 = made(SHAPE(1567), {get(get(i_60162, NM(1361), SITE(89522)), NM(89), SITE(89523)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w9708, "free", 0, {}, 0))}); set(i_60162, NM(1599), t133081, SITE(89524)); t133081; });
(void)({ const Value t133085 = ({ const Value t133082 = get(self, NM(75), SITE(89525)); ({ const Value t133083[] = {TX(6621), ({ const Value t133084[] = {v_60163}; construct(global(NM(624), SITE(89526)), t133084, uint32_t(1)); })}; invoke(t133082, NM(1605), SITE(89527), t133083, uint32_t(2)); }); }); set(i_60162, NM(361), t133085, SITE(89528)); t133085; });
}
}
(n3_60154 = (n3_60154 + 1.0));
}
} else {
if ((equal(get(i_60162, NM(9), SITE(89529)), TX(2549)) && equal(map_60160, get(sc_60149, NM(346), SITE(89530))))) {
{
(void)({ const Value t133086 = self; ({ const Value t133087[] = {sc_60149, q2_60161, i_60162}; invoke(t133086, NM(1470), SITE(89531), t133087, uint32_t(3)); }); });
(n3_60154 = (n3_60154 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t133088(l_60155); t133088.next();) { Value A3_60164 = t133088.now();
while (truthy(({ const Value t133093 = ({ const Value t133092 = get(A3_60164, NM(1765), SITE(89532)); !truthy(t133092) ? t133092 : ({ Value t133090; t133090 = ({ const Value t133091 = get(A3_60164, NM(1510), SITE(89533)); if (t133091.none()) goto L133089; lengthOf(t133091, SITE(89534)); }); L133089: t133090; }); }); !truthy(t133093) ? t133093 : Value(f9706(t0_60152, budget_60151)); }))) {
{
(void)({ const Value t133094 = A3_60164; invoke(t133094, NM(2834), SITE(89535), nullptr, uint32_t(0)); });
(n3_60154 = (n3_60154 + 1.0));
}
}
}
return Value(n3_60154);
}
// v 68425
double f9740(Value h4_60321, Value d_60299, Value NH2_60290) { 
return (num(({ Value t133437 = get(d_60299, NM(33), SITE(89916)); add(t133437, Value(({ double t133436 = (num(element(get(d_60299, NM(259), SITE(89917)), 3.0)) - num(h4_60321)); (t133436 * num(get(d_60299, NM(659), SITE(89918)))); }))); })) / num(NH2_60290));
}
// right_ 70743
Value w9865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60796 = c[0]; Value z_60797 = c[1]; 
Value H5_60798 = ({ const Value t134395 = get(self, NM(32), SITE(90579)); ({ const Value t134396[] = {X_60796}; invoke(t134395, NM(481), SITE(90580), t134396, uint32_t(1)); }); });
return (less(z_60797, Value(53.0), 3) ? ({ const Value t134397 = self; ({ const Value t134398[] = {X_60796, z_60797}; invoke(t134397, NM(2861), SITE(90581), t134398, uint32_t(2)); }); }) : (less(z_60797, Value(45.0), 2) ? Value((num(H5_60798) - 0.06)) : ({ const Value t134399[] = {H5_60798, ({ const Value t134400 = self; ({ const Value t134401[] = {X_60796, Value(53.0)}; invoke(t134400, NM(2861), SITE(90582), t134401, uint32_t(2)); }); }), Value(((num(z_60797) - 45.0) / 8.0))}; call(G.mix_25, undefined, t134399, uint32_t(3)); })));
}
// function 70852
Value w9894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_60955 = c[0]; 
return ({ const Value t134799 = get(self, NM(2772), SITE(90928)); ({ const Value t134800[] = {i_60955, Value(4.6)}; invoke(t134799, NM(275), SITE(90929), t134800, uint32_t(2)); }); });
}
// B8 71036
Value f9929(Value q2_61112, double dx_61106, double dz_61107) { 
return listed({add(element(q2_61112, 0.0), Value(dx_61106)), element(q2_61112, 1.0), add(element(q2_61112, 2.0), Value(dz_61107))});
}
// S37 71206
Value f9959(double h0_61269, double h1_61270, Value col_61271, double off3_61272, double off1_61273, Value L2_61229, Value A3_61266, Value B8_61267, Value C3_61238, Value g_61251, Value at11_61230, Value o_61254, Value side7_61250) { if (missing(off3_61272)) off3_61272 = 0.0; if (missing(off1_61273)) off1_61273 = off3_61272; 
return ({ const Value t135392 = L2_61229; ({ const Value t135393[] = {f9958(A3_61266, off3_61272, h0_61269, C3_61238, g_61251, at11_61230, o_61254, side7_61250), f9958(B8_61267, off3_61272, h0_61269, C3_61238, g_61251, at11_61230, o_61254, side7_61250), f9958(B8_61267, off1_61273, h1_61270, C3_61238, g_61251, at11_61230, o_61254, side7_61250), f9958(A3_61266, off1_61273, h1_61270, C3_61238, g_61251, at11_61230, o_61254, side7_61250), col_61271, Value(3.0)}; invoke(t135392, NM(1481), SITE(91430), t135393, uint32_t(6)); }); });
}
// shade8 71730
Value f10042(Value q3_61873, double f3_61874) { 
return listed({Value((num(element(q3_61873, 0.0)) * f3_61874)), Value((num(element(q3_61873, 1.0)) * f3_61874)), Value((num(element(q3_61873, 2.0)) * f3_61874))});
}
// function 71836
Value w10058(const Call& c) { (void)c;   const Value k_61937 = c.fn->held_()[0];  Value v_61938 = c[0]; 
return Value(Jmin(255.0, (num(v_61938) * num(k_61937))));
}
// function 72214
Value w10104(const Call& c) { (void)c;     Value a2_62272 = c[0]; Value b_62273 = c[1]; 
return Value(({ Value t137266 = get(b_62273, NM(283), SITE(93235)); (num(t137266) - num(get(a2_62272, NM(283), SITE(93236)))); }));
}
// M4 72694
Value w10123(const Call& c) { (void)c;      
return ({ const Value t137736[] = {Value(16.0)}; construct(global(NM(624), SITE(93657)), t137736, uint32_t(1)); });
}
// ink 73418
Value f10181(Value q2_62934, Value css11_62918, Value K_62912) { Globals& G = *now_; 
return ({ const Value t139119[] = {({ const Value t139120 = K_62912; ({ const Value t139121[] = {({ const Value t139122 = get(K_62912, NM(97), SITE(94484)); ({ const Value t139123[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t139122, NM(393), SITE(94485), t139123, uint32_t(1)); }); }), get(get(K_62912, NM(97), SITE(94486)), NM(399), SITE(94487)), Value((0.5 * num(({ const Value t139124[] = {get(q2_62934, NM(361), SITE(94488)), Value(2.0), Value(0.2)}; call(G.ease_27, undefined, t139124, uint32_t(3)); }))))}; invoke(t139120, NM(360), SITE(94489), t139121, uint32_t(3)); }); })}; call(css11_62918, undefined, t139119, uint32_t(1)); });
}
// function 73536
Value w10187(const Call& c) { (void)c;   const double a2_62997 = num(c.fn->held_()[0]); const double W6_62998 = num(c.fn->held_()[1]); Box* e_62996 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_62999 = c[0]; 
return listed({listed({Value((a2_62997 + ((W6_62998 * num(add(q2_62999, Value(0.5)))) / 4.0))), Value(((num(e_62996->v) * 13.0) - 3.0))}), listed({Value((a2_62997 + ((W6_62998 * num(add(q2_62999, Value(0.5)))) / 4.0))), Value(((num(e_62996->v) * 13.0) + 9.0))})});
}
// function 73610
Value w10205(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_63056 = c.fn->held_()[0];  Value K_63057 = c[0]; Value n3_63058 = c[1]; Value z_63059 = c[2]; Value i0_63060 = c[3]; Value N8_63061 = c[4]; Value x02_63062 = c[5]; Value dx_63063 = c[6]; Value SP_63064 = c[7]; Value Y_63065 = c[8]; 
(void)({ const Value t139368[] = {K_63057, n3_63058, z_63059, i0_63060, N8_63061, x02_63062, dx_63063, SP_63064, Y_63065}; call(first3_63056, undefined, t139368, uint32_t(9)); });
if (((!truthy(get(({ Value t139369 = get(K_63057, NM(487), SITE(94659)); element(t139369, get(K_63057, NM(488), SITE(94660))); }), NM(1634), SITE(94661))) && !truthy(get(({ Value t139370 = get(K_63057, NM(487), SITE(94662)); element(t139370, get(K_63057, NM(490), SITE(94663))); }), NM(1634), SITE(94664)))) || !truthy(element(G.rows_2275, z_63059)))) {
return undefined;
}
for (Walk t139371(element(G.rows_2275, z_63059)); t139371.next();) { Value zz_63066 = t139371.now();
(void)f262(K_63057, made(SHAPE(527), {zz_63066, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_63066, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_63066), Value(10.0), Value(true), Value(function(w10206, "has", 1, {}, 2)), Value(function(w10207, "draw", 3, {}, 2))}));
}
return undefined;
}
// crag 73977
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63256 = c[0]; Value X_63257 = c[1]; Value z_63258 = c[2]; 
return ({ const Value t139944[] = {({ Value t139947 = ({ const Value t139945[] = {sd_63256, Value((1660.0 + double(i32((num(z_63258) / 700.0)) | i32(0.0)))), Value((num(X_63257) / ((num(z_63258) * 0.5) + 320.0)))}; call(G.noise_29, undefined, t139945, uint32_t(3)); }); add(t139947, Value((0.12 * num(({ const Value t139946[] = {sd_63256, Value(1661.0), Value((num(X_63257) / ((num(z_63258) * 0.06) + 40.0)))}; call(G.noise_29, undefined, t139946, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_27, undefined, t139944, uint32_t(3)); });
}
// function 75339
Value w10391(const Call& c) { (void)c;   const Value h4_63842 = c.fn->held_()[0];  Value s2_63844 = c[0]; 
Value l_63845 = Value(array()); double n3_63846 = 9.0;
{ double e_63847 = 0.0;
for (; (e_63847 <= n3_63846); (e_63847 = (e_63847 + 1.0))) {
(void)({ const Value t141045 = l_63845; ({ const Value t141046[] = {listed({Value((-(0.03 + ({ double t141048 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_63847) / n3_63846))))); (t141048 * (0.85 + (0.3 * num(({ const Value t141047[] = {s2_63844, Value(e_63847)}; call(h4_63842, undefined, t141047, uint32_t(2)); }))))); })))), Value(((e_63847 / n3_63846) * 0.96))})}; invoke(t141045, NM(5), SITE(95701), t141046, uint32_t(1)); }); });
} }
(void)({ const Value t141049 = l_63845; ({ const Value t141050[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141049, NM(5), SITE(95702), t141050, uint32_t(1)); }); });
{ double e_63848 = n3_63846;
for (; (e_63848 >= 0.0); (e_63848 = (e_63848 - 1.0))) {
(void)({ const Value t141052 = l_63845; ({ const Value t141053[] = {listed({Value((0.03 + ({ double t141055 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_63848) / n3_63846))))); (t141055 * (0.85 + (0.3 * num(({ const Value t141054[] = {s2_63844, Value(e_63848), Value(1.0)}; call(h4_63842, undefined, t141054, uint32_t(3)); }))))); }))), Value(((e_63848 / n3_63846) * 0.96))})}; invoke(t141052, NM(5), SITE(95703), t141053, uint32_t(1)); }); });
} }
return l_63845;
}
// ranch 76350
Value w10466(const Call& c) { Globals& G = *now_; (void)c;     Value K_64265 = c[0]; Value i_64266 = c[1]; Value T4_64267 = c[2]; 
const Value t142131 = T4_64267; needObject(t142131); Value r_64268 = get(t142131, NM(313), SITE(96320)); Value P14_64269 = ({ const Value t142132[] = {K_64265, get(T4_64267, NM(300), SITE(96321)), add(get(T4_64267, NM(33), SITE(96322)), Value(1.0)), get(T4_64267, NM(361), SITE(96323)), get(T4_64267, NM(92), SITE(96324))}; call(G.pen5_2369, undefined, t142132, uint32_t(5)); }); Value wood4_64270 = ({ const Value t142133 = T4_64267; ({ const Value t142134[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t142133, NM(366), SITE(96325), t142134, uint32_t(1)); }); }); Value roof4_64271 = ({ const Value t142135 = T4_64267; ({ const Value t142136[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t142135, NM(366), SITE(96326), t142136, uint32_t(1)); }); }); const Value t142137 = K_64265; needObject(t142137); Value c2_64272 = get(t142137, NM(127), SITE(96327)); Value wind_64273 = ({ const Value t142138[] = {get(get(K_64265, NM(309), SITE(96328)), NM(430), SITE(96329)), Value(1.0), Value(8.0)}; call(G.clamp_24, undefined, t142138, uint32_t(3)); });
(void)({ const double t142139 = 0.9; set(c2_64272, NM(147), Value(t142139), SITE(96330)); t142139; });
(void)({ const Value t142140 = P14_64269; ({ const Value t142141[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t142142 = T4_64267; ({ const Value t142143[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t142142, NM(366), SITE(96331), t142143, uint32_t(1)); }); })}; invoke(t142140, NM(259), SITE(96332), t142141, uint32_t(5)); }); });
(void)({ const Value t142144 = P14_64269; ({ const Value t142145[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_64271}; invoke(t142144, NM(129), SITE(96333), t142145, uint32_t(2)); }); });
(void)({ const Value t142146 = P14_64269; ({ const Value t142147[] = {({ const Value t142148 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t142149[] = {Value(function(w10467, "", 1, {}, 2))}; invoke(t142148, NM(41), SITE(96334), t142149, uint32_t(1)); }); }), wood4_64270, Value(Jmax(1.0, (0.16 * num(get(T4_64267, NM(361), SITE(96335))))))}; invoke(t142146, NM(372), SITE(96336), t142147, uint32_t(3)); }); });
for (Walk t142150(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t142150.next();) { const Value t142151 = listOf(t142150.now()); Value a2_64276 = element(t142151, 0.0); Value b_64277 = element(t142151, 1.0);
(void)({ const Value t142152 = P14_64269; ({ const Value t142153[] = {a2_64276, Value(0.9), b_64277, Value(1.1), ({ const Value t142154[] = {K_64265, ({ const Value t142155[] = {Value(double(i32(num(add(a2_64276, Value(40.0)))) | i32(0.0)))}; call(r_64268, undefined, t142155, uint32_t(1)); })}; call(G.pane3_2368, undefined, t142154, uint32_t(2)); })}; invoke(t142152, NM(259), SITE(96337), t142153, uint32_t(5)); }); });
}
(void)({ const Value t142156 = P14_64269; ({ const Value t142157[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t142158 = T4_64267; ({ const Value t142159[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t142158, NM(366), SITE(96338), t142159, uint32_t(1)); }); })}; invoke(t142156, NM(259), SITE(96339), t142157, uint32_t(5)); }); });
(void)({ const Value t142160 = P14_64269; ({ const Value t142161[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t142162 = T4_64267; ({ const Value t142163[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t142162, NM(366), SITE(96340), t142163, uint32_t(1)); }); })}; invoke(t142160, NM(259), SITE(96341), t142161, uint32_t(5)); }); });
(void)({ const Value t142164 = P14_64269; ({ const Value t142165[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t142166 = T4_64267; ({ const Value t142167[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t142166, NM(366), SITE(96342), t142167, uint32_t(1)); }); })}; invoke(t142164, NM(259), SITE(96343), t142165, uint32_t(5)); }); });
(void)({ const Value t142168 = P14_64269; ({ const Value t142169[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t142170 = T4_64267; ({ const Value t142171[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t142170, NM(366), SITE(96344), t142171, uint32_t(1)); }); })}; invoke(t142168, NM(129), SITE(96345), t142169, uint32_t(2)); }); });
(void)({ const Value t142172 = P14_64269; ({ const Value t142173[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t142174 = T4_64267; ({ const Value t142175[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t142174, NM(366), SITE(96346), t142175, uint32_t(1)); }); })}; invoke(t142172, NM(259), SITE(96347), t142173, uint32_t(5)); }); });
(void)({ const Value t142176 = P14_64269; ({ const Value t142177[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t142178 = T4_64267; ({ const Value t142179[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t142178, NM(366), SITE(96348), t142179, uint32_t(1)); }); }), Value(0.9)}; invoke(t142176, NM(372), SITE(96349), t142177, uint32_t(3)); }); });
Value f3_64274 = Value(array());
for (Walk t142180(listed({Value(0.6), Value(1.2)})); t142180.next();) { Value b_64278 = t142180.now();
(void)({ const Value t142181 = f3_64274; ({ const Value t142182[] = {listed({listed({Value(20.0), b_64278}), listed({Value(44.0), b_64278})})}; invoke(t142181, NM(5), SITE(96350), t142182, uint32_t(1)); }); });
}
{ double a2_64279 = 20.0;
for (; (a2_64279 <= 44.0); (void)(a2_64279 = (a2_64279 + 3.0))) {
(void)({ const Value t142184 = f3_64274; ({ const Value t142185[] = {listed({listed({Value(a2_64279), Value(0.0)}), listed({Value(a2_64279), Value(1.5)})})}; invoke(t142184, NM(5), SITE(96351), t142185, uint32_t(1)); }); });
} }
(void)({ const Value t142186 = P14_64269; ({ const Value t142187[] = {f3_64274, wood4_64270, Value(1.0)}; invoke(t142186, NM(372), SITE(96352), t142187, uint32_t(3)); }); });
(void)({ const Value t142188 = P14_64269; ({ const Value t142189[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t142188, NM(372), SITE(96353), t142189, uint32_t(1)); }); });
{ double e_64280 = 0.0;
for (; (e_64280 < 10.0); (e_64280 = (e_64280 + 1.0))) {
{
Value t_64281 = ({ Value t142194 = ({ const Value t142191 = K_64265; ({ const Value t142192[] = {TX(6889), Value((num(wind_64273) * 0.34))}; invoke(t142191, NM(478), SITE(96354), t142192, uint32_t(2)); }); }); add(t142194, Value((({ double t142193 = e_64280; (t142193 * G.TAU46_2361); }) / 10.0))); });
(void)({ const Value t142195 = P14_64269; ({ const Value t142196[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_64281)) * 1.6))), Value((10.4 + (std::sin(num(t_64281)) * 1.7)))})})}), get(T4_64267, NM(92), SITE(96355)), Value(0.8)}; invoke(t142195, NM(372), SITE(96356), t142196, uint32_t(3)); }); });
}
} }
(void)({ const Value t142197 = P14_64269; ({ const Value t142198[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t142199 = T4_64267; ({ const Value t142200[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t142199, NM(366), SITE(96357), t142200, uint32_t(1)); }); })}; invoke(t142197, NM(129), SITE(96358), t142198, uint32_t(2)); }); });
(void)({ const Value t142201 = P14_64269; ({ const Value t142202[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t142203 = T4_64267; ({ const Value t142204[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t142203, NM(366), SITE(96359), t142204, uint32_t(1)); }); })}; invoke(t142201, NM(259), SITE(96360), t142202, uint32_t(5)); }); });
(void)({ const Value t142205 = P14_64269; ({ const Value t142206[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_64270, Value(Jmax(1.3, (0.3 * num(get(T4_64267, NM(361), SITE(96361))))))}; invoke(t142205, NM(372), SITE(96362), t142206, uint32_t(3)); }); });
if (less(get(T4_64267, NM(361), SITE(96363)), Value(2.0), 1)) {
{
(void)({ const Value t142207 = P14_64269; ({ const Value t142208[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t142209 = T4_64267; ({ const Value t142210[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t142209, NM(366), SITE(96364), t142210, uint32_t(1)); }); }), Value(false)}; invoke(t142207, NM(129), SITE(96365), t142208, uint32_t(3)); }); });
(void)({ const Value t142211 = P14_64269; ({ const Value t142212[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t142213 = T4_64267; ({ const Value t142214[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t142213, NM(366), SITE(96366), t142214, uint32_t(1)); }); }), Value(1.2)}; invoke(t142211, NM(372), SITE(96367), t142212, uint32_t(3)); }); });
}
}
{ Box* e_64282 = box(Value(0.0));
for (bool t142215 = false;; t142215 = true) { if (t142215) { e_64282 = box(e_64282->v); (e_64282->v = Value((num(e_64282->v) + 1.0)));
 } if (!less(e_64282->v, Value(3.0), 0)) break;
if (less(({ const Value t142216[] = {add(Value(60.0), e_64282->v)}; call(r_64268, undefined, t142216, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t142217[] = {K_64265, Value((1.0 - num(({ const Value t142218[] = {K_64265, ({ const Value t142219[] = {add(Value(64.0), e_64282->v)}; call(r_64268, undefined, t142219, uint32_t(1)); })}; call(G.night__2400, undefined, t142218, uint32_t(2)); })))), Value(function(w10468, "", 0, {K_64265, i_64266, Value(reinterpret_cast<uint64_t>(e_64282), 0), r_64268}, 2))}; call(G.shown_2401, undefined, t142217, uint32_t(3)); });
}
} }
(void)({ const Value t142220[] = {K_64265, i_64266, Value((num(get(i_64266, NM(298), SITE(96368))) - 3.0)), listed({listed({Value(3.0), TX(1297), TX(6890), Value(1.0)})})}; call(G.cars_2399, undefined, t142220, uint32_t(4)); });
return undefined;
}
// truckstop 76588
Value w10486(const Call& c) { Globals& G = *now_; (void)c;     Value K_64395 = c[0]; Value i_64396 = c[1]; Value T4_64397 = c[2]; 
const Value t142719 = T4_64397; needObject(t142719); Value r_64398 = get(t142719, NM(313), SITE(96679)); Value P14_64399 = ({ const Value t142720[] = {K_64395, get(T4_64397, NM(300), SITE(96680)), add(get(T4_64397, NM(33), SITE(96681)), Value(1.0)), get(T4_64397, NM(361), SITE(96682)), get(T4_64397, NM(92), SITE(96683))}; call(G.pen5_2369, undefined, t142720, uint32_t(5)); });
(void)({ const double t142721 = 0.9; set(get(K_64395, NM(127), SITE(96684)), NM(147), Value(t142721), SITE(96685)); t142721; });
(void)({ const Value t142722 = P14_64399; ({ const Value t142723[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t142724 = T4_64397; ({ const Value t142725[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t142724, NM(366), SITE(96686), t142725, uint32_t(1)); }); })}; invoke(t142722, NM(259), SITE(96687), t142723, uint32_t(5)); }); });
(void)({ const Value t142726 = P14_64399; ({ const Value t142727[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t142728 = T4_64397; ({ const Value t142729[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t142728, NM(366), SITE(96688), t142729, uint32_t(1)); }); })}; invoke(t142726, NM(259), SITE(96689), t142727, uint32_t(5)); }); });
{ double e_64400 = 0.0;
for (; (e_64400 < 6.0); (e_64400 = (e_64400 + 1.0))) {
(void)({ const Value t142731 = P14_64399; ({ const Value t142732[] = {Value(((-38.6) + (e_64400 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t142733[] = {K_64395, Value(0.15)}; call(G.pane3_2368, undefined, t142733, uint32_t(2)); })}; invoke(t142731, NM(259), SITE(96690), t142732, uint32_t(5)); }); });
} }
(void)({ const Value t142734 = P14_64399; ({ const Value t142735[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t142736 = T4_64397; ({ const Value t142737[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t142736, NM(366), SITE(96691), t142737, uint32_t(1)); }); })}; invoke(t142734, NM(259), SITE(96692), t142735, uint32_t(5)); }); });
(void)({ const Value t142738 = P14_64399; ({ const Value t142739[] = {({ const Value t142740 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t142741[] = {Value(function(w10487, "", 1, {}, 2))}; invoke(t142740, NM(41), SITE(96693), t142741, uint32_t(1)); }); }), get(T4_64397, NM(92), SITE(96694)), Value(1.2)}; invoke(t142738, NM(372), SITE(96695), t142739, uint32_t(3)); }); });
if (less(get(get(K_64395, NM(97), SITE(96696)), NM(79), SITE(96697)), Value(0.01), 1)) {
{
(void)({ Value t142745 = get(K_64395, NM(127), SITE(96701)); ({ const Value t142744 = ({ const Value t142742 = K_64395; ({ const Value t142743[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_64395, NM(97), SITE(96698)), NM(79), SITE(96699)))))}; invoke(t142742, NM(359), SITE(96700), t142743, uint32_t(2)); }); }); set(t142745, NM(49), t142744, SITE(96702)); t142744; }); });
{ double e_64402 = (-8.0);
for (; (e_64402 < 15.0); (void)(e_64402 = (e_64402 + 4.0))) {
(void)({ const Value t142747 = get(K_64395, NM(127), SITE(96703)); ({ const Value t142748[] = {({ const Value t142749 = P14_64399; ({ const Value t142750[] = {Value(e_64402)}; invoke(t142749, NM(300), SITE(96704), t142750, uint32_t(1)); }); }), ({ const Value t142751 = P14_64399; ({ const Value t142752[] = {Value(5.9)}; invoke(t142751, NM(367), SITE(96705), t142752, uint32_t(1)); }); }), Value((1.6 * num(get(T4_64397, NM(361), SITE(96706))))), Value(1.3)}; invoke(t142747, NM(73), SITE(96707), t142748, uint32_t(4)); }); });
} }
(void)({ const Value t142753[] = {K_64395, ({ const Value t142754 = P14_64399; ({ const Value t142755[] = {Value(3.0)}; invoke(t142754, NM(300), SITE(96708), t142755, uint32_t(1)); }); }), ({ const Value t142756 = P14_64399; ({ const Value t142757[] = {Value(3.0)}; invoke(t142756, NM(367), SITE(96709), t142757, uint32_t(1)); }); }), Value((16.0 * num(get(T4_64397, NM(361), SITE(96710))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_64395, NM(97), SITE(96711)), NM(79), SITE(96712)))))}; call(G.glow2_2370, undefined, t142753, uint32_t(6)); });
}
}
(void)({ const Value t142758 = P14_64399; ({ const Value t142759[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_64397, NM(92), SITE(96713)), Value(1.1)}; invoke(t142758, NM(372), SITE(96714), t142759, uint32_t(3)); }); });
(void)({ const Value t142760 = P14_64399; ({ const Value t142761[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t142762 = T4_64397; ({ const Value t142763[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t142762, NM(366), SITE(96715), t142763, uint32_t(1)); }); })}; invoke(t142760, NM(259), SITE(96716), t142761, uint32_t(5)); }); });
(void)({ const Value t142764[] = {K_64395, P14_64399, TX(6904), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON3_2366, NM(445), SITE(96717))}; call(G.neonText2_2372, undefined, t142764, uint32_t(7)); });
(void)({ const Value t142765[] = {K_64395, P14_64399, TX(6905), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON3_2366, NM(873), SITE(96718))}; call(G.neonText2_2372, undefined, t142765, uint32_t(7)); });
{ double e_64403 = 0.0;
for (; (e_64403 < 3.0); (e_64403 = (e_64403 + 1.0))) {
if (less(({ const Value t142767[] = {Value((10.0 + e_64403))}; call(r_64398, undefined, t142767, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t142768 = K_64395; ({ const Value t142769[] = {made(SHAPE(1651), {((e_64403 == 1.0) ? TX(6906) : TX(6907)), ({ Value t142770 = add(get(i_64396, NM(283), SITE(96719)), Value(34.0)); add(t142770, Value((e_64403 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(6908), ({ Value t142772 = listed({TX(2070), TX(6909), TX(6910), TX(6911)}); element(t142772, double(i32((num(({ const Value t142771[] = {Value((20.0 + e_64403))}; call(r_64398, undefined, t142771, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_64396, NM(298), SITE(96720))) - 2.0)), Value(function(w10488, "", 1, {K_64395, i_64396}, 2))}; invoke(t142768, NM(1450), SITE(96721), t142769, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77575
Value w10597(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_64944 = c.fn->held_()[0]; const Value water5_64945 = c.fn->held_()[1];  Value K_64946 = c[0]; Value n3_64947 = c[1]; Value z_64948 = c[2]; Value i0_64949 = c[3]; Value N8_64950 = c[4]; Value x02_64951 = c[5]; Value dx_64952 = c[6]; Value SP_64953 = c[7]; Value Y_64954 = c[8]; 
(void)({ const Value t143988[] = {K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954}; call(first3_64944, undefined, t143988, uint32_t(9)); });
(void)({ const Value t143989[] = {K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954}; call(water5_64945, undefined, t143989, uint32_t(9)); });
Value sd_64955 = get(get(K_64946, NM(308), SITE(97499)), NM(296), SITE(97500));
if (truthy(({ const Value t143990[] = {K_64946, TX(2010)}; call(G.has4_2431, undefined, t143990, uint32_t(2)); }))) {
{
if ((less(z_64948, Value(1800.0), 2) && less(z_64948, Value(68.0), 3))) {
(void)f3283(K_64946, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954, z_64948);
}
if (equal(z_64948, Value(53.0))) {
(void)f3280(K_64946);
}
}
}
if (truthy(({ const Value t143993 = ({ const Value t143992 = ({ const Value t143991[] = {K_64946, TX(6733)}; call(G.has4_2431, undefined, t143991, uint32_t(2)); }); !truthy(t143992) ? t143992 : Value(less(z_64948, Value(480.0), 3)); }); !truthy(t143993) ? t143993 : Value(less(z_64948, Value(3600.0), 2)); }))) {
(void)f259(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954, made(SHAPE(1656), {Value(function(w10598, "share", 2, {sd_64955, K_64946}, 2)), element(made(SHAPE(1657), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_64948), ({ Value t143994 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t143994, Jmod(num(n3_64947), 4.0)); }), Value((less(z_64948, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1657), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_64948), Value(30.0)}));
}
if (truthy(({ const Value t143997 = ({ const Value t143996 = ({ const Value t143995[] = {K_64946, TX(6983)}; call(G.has4_2431, undefined, t143995, uint32_t(2)); }); !truthy(t143996) ? t143996 : Value(less(z_64948, Value(1800.0), 2)); }); !truthy(t143997) ? t143997 : Value(less(z_64948, Value(95.0), 3)); }))) {
{
Value th_64958 = element(made(SHAPE(414), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_64948); Value top2_64959 = element(made(SHAPE(414), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_64948); double e0_64960 = std::floor((((num(get(K_64946, NM(706), SITE(97501))) - 8.0) / num(th_64958)) / 2.0)); Value l_64961 = Value(array());
{ double e_64962 = e0_64960;
for (; ({ double t143999 = ((e_64962 * num(th_64958)) * 2.0); less(Value(t143999), add(get(K_64946, NM(706), SITE(97502)), top2_64959), 0); }); (e_64962 = (e_64962 + 1.0))) {
(void)({ const Value t144000 = l_64961; ({ const Value t144001[] = {listed({Value(({ double t144003 = ((e_64962 * num(th_64958)) * 2.0); (t144003 + (num(({ const Value t144002[] = {sd_64955, Value(e_64962), n3_64947}; call(G.hash_28, undefined, t144002, uint32_t(3)); })) * num(th_64958))); })), Value(({ double t144005 = ((e_64962 * num(th_64958)) * 2.0); (t144005 + (num(th_64958) * (1.0 + (0.9 * num(({ const Value t144004[] = {sd_64955, Value(e_64962), add(n3_64947, Value(9.0))}; call(G.hash_28, undefined, t144004, uint32_t(3)); })))))); })), ({ Value t144006 = G.CLAY_2449; element(t144006, Jmod((Jmod(num(add(Value((e_64962 * 3.0)), n3_64947)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_64962) & i32(63.0)) + 5.0))})}; invoke(t144000, NM(5), SITE(97503), t144001, uint32_t(1)); }); });
} }
(void)f3277(K_64946, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954, Value(function(w10599, "", 1, {}, 2)), l_64961, 0.8, MISSING);
}
}
if (truthy(({ const Value t144009 = ({ const Value t144008 = ({ const Value t144007[] = {K_64946, TX(6984)}; call(G.has4_2431, undefined, t144007, uint32_t(2)); }); !truthy(t144008) ? t144008 : Value(less(z_64948, Value(900.0), 3)); }); !truthy(t144009) ? t144009 : Value(less(z_64948, Value(3600.0), 2)); }))) {
(void)f259(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954, made(SHAPE(1656), {Value(function(w10600, "share", 1, {K_64946, sd_64955, n3_64947, z_64948}, 2)), element(made(SHAPE(1658), {Value(16.0), Value(40.0), Value(80.0)}), z_64948), ({ Value t144010 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t144010, Jmod(num(n3_64947), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1658), {Value(10.0), Value(24.0), Value(48.0)}), z_64948), Value(34.0)}));
}
if (truthy(({ const Value t144013 = ({ const Value t144012 = ({ const Value t144011[] = {K_64946, TX(6984)}; call(G.has4_2431, undefined, t144011, uint32_t(2)); }); !truthy(t144012) ? t144012 : Value(less(z_64948, Value(1800.0), 2)); }); !truthy(t144013) ? t144013 : Value(less(z_64948, Value(480.0), 3)); }))) {
(void)({ Value t144014 = Value(function(w10601, "", 1, {}, 2)); f3277(K_64946, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954, t144014, listed({listed({Value((num(get(G.LEVEL4_2421, NM(2925), SITE(97504))) - 2.0)), add(get(G.LEVEL4_2421, NM(2925), SITE(97505)), Value(27.0)), listed({Value(216.0), Value(206.0), Value(190.0)}), Value(0.0)}), listed({add(get(G.LEVEL4_2421, NM(2925), SITE(97506)), Value(9.0)), add(get(G.LEVEL4_2421, NM(2925), SITE(97507)), Value(11.0)), listed({Value(196.0), Value(180.0), Value(160.0)}), Value(1.0)}), listed({add(get(G.LEVEL4_2421, NM(2925), SITE(97508)), Value(17.0)), add(get(G.LEVEL4_2421, NM(2925), SITE(97509)), Value(19.0)), listed({Value(200.0), Value(186.0), Value(168.0)}), Value(2.0)})}), 0.9, 0.3); });
}
if (truthy(({ const Value t144016 = ({ const Value t144015[] = {K_64946, TX(2012)}; call(G.has4_2431, undefined, t144015, uint32_t(2)); }); !truthy(t144016) ? t144016 : Value(((equal(z_64948, Value(480.0)) || equal(z_64948, Value(900.0))) || equal(z_64948, Value(1800.0)))); }))) {
(void)f3288(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952);
}
if (truthy(({ const Value t144017[] = {K_64946, TX(2011)}; call(G.has4_2431, undefined, t144017, uint32_t(2)); }))) {
(void)f3286(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954);
}
if (((equal(get(({ Value t144018 = get(K_64946, NM(487), SITE(97510)); element(t144018, get(K_64946, NM(488), SITE(97511))); }), NM(688), SITE(97512)), TX(6985)) && !truthy(({ const Value t144019[] = {K_64946, TX(2013)}; call(G.has4_2431, undefined, t144019, uint32_t(2)); }))) && (((equal(z_64948, Value(480.0)) || equal(z_64948, Value(900.0))) || equal(z_64948, Value(1800.0))) || equal(z_64948, Value(3600.0))))) {
(void)f3291(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954);
}
if (truthy(({ const Value t144021 = ({ const Value t144020[] = {K_64946, TX(2014)}; call(G.has4_2431, undefined, t144020, uint32_t(2)); }); !truthy(t144021) ? t144021 : Value(((equal(z_64948, Value(900.0)) || equal(z_64948, Value(1800.0))) || equal(z_64948, Value(3600.0)))); }))) {
(void)f3294(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952, SP_64953, Y_64954);
}
if (truthy(({ const Value t144023 = ({ const Value t144022[] = {K_64946, TX(2015)}; call(G.has4_2431, undefined, t144022, uint32_t(2)); }); !truthy(t144023) ? t144023 : Value((equal(z_64948, Value(1800.0)) || equal(z_64948, Value(900.0)))); }))) {
(void)f3297(K_64946, n3_64947, z_64948, i0_64949, N8_64950, x02_64951, dx_64952);
}
if (truthy(({ const Value t144025 = ({ const Value t144024[] = {K_64946, TX(1785)}; call(G.has4_2431, undefined, t144024, uint32_t(2)); }); !truthy(t144025) ? t144025 : Value(((equal(z_64948, Value(480.0)) || equal(z_64948, Value(260.0))) || equal(z_64948, Value(150.0)))); }))) {
{
(void)f3316(K_64946, z_64948);
if (!equal(z_64948, Value(150.0))) {
(void)f3314(K_64946, z_64948);
}
}
}
if (truthy(({ const Value t144027 = ({ const Value t144026[] = {K_64946, TX(2047)}; call(G.has4_2431, undefined, t144026, uint32_t(2)); }); !truthy(t144027) ? t144027 : Value(equal(z_64948, Value(95.0))); }))) {
(void)f3351(K_64946);
}
return undefined;
}
// function 79600
Value w10740(const Call& c) { (void)c;   const Value K_65588 = c.fn->held_()[0]; const Value i_65589 = c.fn->held_()[1];  Value X_65595 = c[0]; 
return ({ const Value t145430 = get(K_65588, NM(287), SITE(98381)); ({ const Value t145431[] = {X_65595, Value((num(get(i_65589, NM(298), SITE(98382))) - 1.0))}; invoke(t145430, NM(6), SITE(98383), t145431, uint32_t(2)); }); });
}
// function 79805
Value w10757(const Call& c) { (void)c;   const Value K_65678 = c.fn->held_()[0]; const Value P14_65681 = c.fn->held_()[1];  const Value t145767 = listOf(c[0]); Value a2_65697 = element(t145767, 0.0); Value b_65698 = element(t145767, 1.0); Value e_65699 = c[1]; 
return ({ const Value t145768 = get(K_65678, NM(127), SITE(98601)); const Value t145769 = element(t145768, (truthy(e_65699) ? TX(56) : TX(57))); ({ const Value t145770[] = {({ const Value t145771 = P14_65681; ({ const Value t145772[] = {a2_65697}; invoke(t145771, NM(300), SITE(98602), t145772, uint32_t(1)); }); }), ({ const Value t145773 = P14_65681; ({ const Value t145774[] = {b_65698}; invoke(t145773, NM(367), SITE(98603), t145774, uint32_t(1)); }); })}; call(t145769, t145768, t145770, uint32_t(2)); }); });
}
// beaverpond 79829
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_65713 = c[0]; Value i_65714 = c[1]; Value T4_65715 = c[2]; 
Value P14_65716 = ({ const Value t145810[] = {K_65713, T4_65715}; call(G.kit3_2511, undefined, t145810, uint32_t(2)); }); Value sky2_65717 = ({ const Value t145811 = K_65713; ({ const Value t145812[] = {({ const Value t145813 = K_65713; ({ const Value t145814[] = {get(get(K_65713, NM(97), SITE(98624)), NM(399), SITE(98625)), get(get(K_65713, NM(97), SITE(98626)), NM(287), SITE(98627)), Value(0.4)}; invoke(t145813, NM(360), SITE(98628), t145814, uint32_t(3)); }); })}; invoke(t145811, NM(359), SITE(98629), t145812, uint32_t(1)); }); });
(void)({ const Value t145815 = P14_65716; ({ const Value t145816[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_65717}; invoke(t145815, NM(129), SITE(98630), t145816, uint32_t(2)); }); });
(void)({ const Value t145817 = P14_65716; ({ const Value t145818[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t145819 = K_65713; ({ const Value t145820[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t145819, NM(405), SITE(98631), t145820, uint32_t(1)); }); }), Value(1.6)}; invoke(t145817, NM(372), SITE(98632), t145818, uint32_t(3)); }); });
{ double e_65718 = 0.0;
for (; (e_65718 < 26.0); (e_65718 = (e_65718 + 1.0))) {
{
double a2_65719 = ((-33.0) + (e_65718 * 2.5));
(void)({ const Value t145822 = P14_65716; ({ const Value t145823[] = {listed({listed({listed({Value((a2_65719 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t145824[] = {Value(e_65718), Value(3.0)}; call(G.hash_28, undefined, t145824, uint32_t(2)); })))))}), listed({Value((a2_65719 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t145825[] = {Value(e_65718), Value(4.0)}; call(G.hash_28, undefined, t145825, uint32_t(2)); })))))})})}), (truthy(double(i32(e_65718) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P14_65716, NM(361), SITE(98633))))))}; invoke(t145822, NM(372), SITE(98634), t145823, uint32_t(3)); }); });
}
} }
(void)({ const Value t145826 = P14_65716; ({ const Value t145827[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t145826, NM(129), SITE(98635), t145827, uint32_t(2)); }); });
(void)({ const Value t145828 = P14_65716; ({ const Value t145829[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t145828, NM(372), SITE(98636), t145829, uint32_t(3)); }); });
for (Walk t145830(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t145830.next();) { const Value t145831 = listOf(t145830.now()); Value a2_65720 = element(t145831, 0.0); Value h4_65721 = element(t145831, 1.0);
(void)({ const Value t145832 = P14_65716; ({ const Value t145833[] = {listed({listed({listed({a2_65720, Value(0.3)}), listed({add(a2_65720, Value(0.2)), h4_65721})}), listed({listed({add(a2_65720, Value(0.1)), Value((num(h4_65721) * 0.6))}), listed({add(a2_65720, Value(1.0)), Value((num(h4_65721) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t145832, NM(372), SITE(98637), t145833, uint32_t(3)); }); });
}
if ((less(get(get(K_65713, NM(97), SITE(98638)), NM(465), SITE(98639)), Value((-8.0)), 1) && less(get(K_65713, NM(445), SITE(98640)), Value(0.4), 0))) {
{
Value q2_65722 = ({ const Value t145834[] = {K_65713, Value(7.0), Value(0.5), ({ const Value t145835 = T4_65715; ({ const Value t145836[] = {Value(3.0)}; invoke(t145835, NM(313), SITE(98641), t145836, uint32_t(1)); }); })}; call(G.toFro_347, undefined, t145834, uint32_t(4)); }); Value a2_65723 = add(get(q2_65722, NM(0), SITE(98642)), Value(3.0));
(void)({ const Value t145837 = P14_65716; ({ const Value t145838[] = {listed({listed({Value((num(a2_65723) - 0.5)), Value(0.9)}), listed({Value((num(a2_65723) - 0.2)), Value(1.15)}), listed({add(a2_65723, Value(0.4)), Value(1.12)}), listed({add(a2_65723, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t145837, NM(129), SITE(98643), t145838, uint32_t(3)); }); });
(void)({ const Value t145839 = P14_65716; ({ const Value t145840[] = {listed({listed({listed({Value((num(a2_65723) - (0.5 * num(get(q2_65722, NM(121), SITE(98644)))))), Value(0.9)}), listed({Value((num(a2_65723) - (4.0 * num(get(q2_65722, NM(121), SITE(98645)))))), Value(0.8)})})}), ({ const Value t145841 = K_65713; ({ const Value t145842[] = {({ const Value t145843 = K_65713; ({ const Value t145844[] = {get(get(K_65713, NM(97), SITE(98646)), NM(287), SITE(98647)), G.WHITE2_339, Value((0.5 * num(get(get(K_65713, NM(97), SITE(98648)), NM(389), SITE(98649)))))}; invoke(t145843, NM(360), SITE(98650), t145844, uint32_t(3)); }); }), Value(0.4)}; invoke(t145841, NM(359), SITE(98651), t145842, uint32_t(2)); }); }), Value(1.0)}; invoke(t145839, NM(372), SITE(98652), t145840, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79980
Value w10774(const Call& c) { (void)c;     Value __65796 = c[0]; Value e_65797 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_65797) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_65797) * 3.0))), Value(1.4)})});
}
// function 80165
Value w10792(const Call& c) { (void)c;   Box* e_65905 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_65916 = c[0]; 
return Value((num(v_65916) * (1.03 - (0.02 * num(e_65905->v)))));
}
// chair 80494
Value w10823(const Call& c) { (void)c;     Value K_66105 = c[0]; Value X_66106 = c[1]; Value z_66107 = c[2]; Value d_66108 = c[3]; Value t146983 = c[4]; if (t146983.undef()) t146983 = Value(0.0); Value i_66109 = t146983; 
const Value t146984 = K_66105; needObject(t146984); Value c2_66110 = get(t146984, NM(127), SITE(99308)); double m3_66111 = ({ Value t146985 = get(K_66105, NM(101), SITE(99309)); (num(t146985) / num(add(z_66107, get(K_66105, NM(409), SITE(99310))))); }); Value x_66112 = ({ const Value t146986 = K_66105; ({ const Value t146987[] = {X_66106, z_66107}; invoke(t146986, NM(419), SITE(99311), t146987, uint32_t(2)); }); }); Value y_66113 = (less(z_66107, Value(52.0), 0) ? ({ const Value t146988 = K_66105; ({ const Value t146989[] = {({ const Value t146990 = get(K_66105, NM(308), SITE(99312)); ({ const Value t146991[] = {X_66106}; invoke(t146990, NM(481), SITE(99313), t146991, uint32_t(1)); }); }), z_66107}; invoke(t146988, NM(420), SITE(99314), t146989, uint32_t(2)); }); }) : add(({ const Value t146992 = K_66105; ({ const Value t146993[] = {({ const Value t146994 = get(K_66105, NM(287), SITE(99315)); ({ const Value t146995[] = {X_66106, z_66107}; invoke(t146994, NM(6), SITE(99316), t146995, uint32_t(2)); }); }), z_66107}; invoke(t146992, NM(420), SITE(99317), t146993, uint32_t(2)); }); }), Value(1.0))); Value q2_66114 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_66109))) & i32(3.0)));
(void)({ const Value t146996 = c2_66110; invoke(t146996, NM(54), SITE(99318), nullptr, uint32_t(0)); });
(void)({ const Value t146997 = TX(51); set(c2_66110, NM(126), t146997, SITE(99319)); t146997; });
(void)({ Value t146998 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10824(t146998, Jmax(0.7, (0.035 * m3_66111)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_66110, x_66112, d_66108, m3_66111, y_66113, K_66105); });
(void)({ Value t146999 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10824(t146999, Jmax(0.7, (0.035 * m3_66111)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_66110, x_66112, d_66108, m3_66111, y_66113, K_66105); });
(void)f10824(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_66111)), q2_66114, c2_66110, x_66112, d_66108, m3_66111, y_66113, K_66105);
(void)({ const Value t147000 = c2_66110; invoke(t147000, NM(61), SITE(99320), nullptr, uint32_t(0)); });
return undefined;
}
// lakeanglers 81114
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value K_66536 = c[0]; Value q2_66537 = c[1]; Value T4_66538 = c[2]; 
if (!truthy(({ const Value t147956[] = {K_66536, q2_66537}; call(G.byWater_2532, undefined, t147956, uint32_t(2)); }))) {
return undefined;
}
Value P14_66539 = f228(K_66536, T4_66538, undefined); double n3_66540 = (2.0 + double(i32((num(({ const Value t147957 = T4_66538; ({ const Value t147958[] = {Value(1.0)}; invoke(t147957, NM(313), SITE(99962), t147958, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_66541 = 0.0;
for (; (e_66541 < n3_66540); (e_66541 = (e_66541 + 1.0))) {
{
double a2_66542 = (((e_66541 - (n3_66540 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_66541) & i32(1.0)))) {
(void)({ const Value t147960[] = {K_66536, add(get(q2_66537, NM(283), SITE(99963)), Value(a2_66542)), get(q2_66537, NM(298), SITE(99964)), Value(1.0), ({ Value t147961 = get(q2_66537, NM(302), SITE(99965)); add(t147961, Value(e_66541)); })}; call(G.chair_2531, undefined, t147960, uint32_t(5)); });
}
double y12_66543 = (truthy(double(i32(e_66541) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t147962[] = {K_66536, q2_66537, Value(a2_66542), ({ Obj* t147963 = object(5); t147963->put(NM(94), (truthy(double(i32(e_66541) & i32(1.0))) ? TX(1928) : TX(208))); t147963->put(NM(121), Value(1.0)); t147963->put(NM(183), Value(2.0)); t147963->put(NM(168), TX(6832)); copyInto(t147963, (truthy(double(i32(e_66541) & i32(1.0))) ? Value(object()) : made(SHAPE(793), {made(SHAPE(3), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t147963}; }), Value(e_66541)}; call(G.doer_2539, undefined, t147962, uint32_t(5)); });
Value at11_66544 = ({ const Value t147964[] = {K_66536, add(add(get(q2_66537, NM(283), SITE(99966)), Value(a2_66542)), Value(2.6)), T4_66538, P14_66539}; call(G.shore3_2533, undefined, t147964, uint32_t(4)); });
if (!truthy(at11_66544)) {
continue;
}
(void)({ const Value t147965 = P14_66539; ({ const Value t147966[] = {listed({listed({listed({Value((a2_66542 + 0.3)), Value(y12_66543)}), listed({Value((a2_66542 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t147967 = get(K_66536, NM(90), SITE(99967)); add(t147967, Value(e_66541)); }))))))})}), listed({listed({Value((a2_66542 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t147968 = get(K_66536, NM(90), SITE(99968)); add(t147968, Value(e_66541)); }))))))}), at11_66544})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t147965, NM(372), SITE(99969), t147966, uint32_t(3)); }); });
}
} }
(void)({ const Value t147969 = P14_66539; ({ const Value t147970[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t147969, NM(259), SITE(99970), t147970, uint32_t(5)); }); });
return undefined;
}
// leafpeepers 81184
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_66576 = c[0]; Value q2_66577 = c[1]; Value T4_66578 = c[2]; 
(void)({ const Value t148055[] = {K_66576, q2_66577, Value((-4.0)), TX(1761), Value(4.8), ({ Value t148056 = G.PAINT2_2541; element(t148056, Jmod(std::fabs(num(get(q2_66577, NM(302), SITE(100019)))), 7.0)); })}; call(G.lying_2542, undefined, t148055, uint32_t(6)); });
(void)({ const Value t148057[] = {K_66576, q2_66577, Value(0.4), made(SHAPE(200), {TX(639), Value(1.0)})}; call(G.one4_2537, undefined, t148057, uint32_t(4)); });
(void)({ const Value t148058[] = {K_66576, q2_66577, Value(2.0), made(SHAPE(7), {TX(970), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t148058, uint32_t(5)); });
(void)({ const Value t148059[] = {K_66576, q2_66577, Value(3.4), made(SHAPE(1711), {Value((-1.0)), TX(638), Value(3.0)}), Value(2.0)}; call(G.one4_2537, undefined, t148059, uint32_t(5)); });
return undefined;
}
// oldtower 82193
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value K_67227 = c[0]; Value i_67228 = c[1]; Value T4_67229 = c[2]; 
Value P14_67230 = ({ const Value t149782[] = {K_67227, T4_67229}; call(G.kit4_2553, undefined, t149782, uint32_t(2)); }); double H5_67231 = 92.0; Value d_67232 = get(get(K_67227, NM(97), SITE(101075)), NM(79), SITE(101076)); Value C3_67233 = ({ Value t149784 = G.NEON3_2366; element(t149784, ({ Value t149783 = G.COLS4_2398; element(t149783, Jmod(num(get(i_67228, NM(296), SITE(101077))), 6.0)); })); });
(void)({ const Value t149785 = P14_67230; ({ const Value t149786[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H5_67231 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t149785, NM(259), SITE(101078), t149786, uint32_t(5)); }); });
(void)({ const Value t149787 = P14_67230; ({ const Value t149788[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_67228, NM(296), SITE(101079))}; invoke(t149787, NM(380), SITE(101080), t149788, uint32_t(9)); }); });
(void)({ const Value t149789 = P14_67230; ({ const Value t149790[] = {Value((-16.0)), Value((H5_67231 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t149789, NM(259), SITE(101081), t149790, uint32_t(5)); }); });
(void)({ const Value t149791[] = {K_67227, P14_67230, ({ Value t149792 = listed({TX(7359), TX(7360), TX(7361)}); element(t149792, Jmod(num(get(i_67228, NM(296), SITE(101082))), 3.0)); }), Value(0.0), Value((H5_67231 + 1.4)), Value(5.2), C3_67233}; call(G.word2_2560, undefined, t149791, uint32_t(7)); });
(void)({ const Value t149793[] = {K_67227, P14_67230, listed({listed({listed({Value((-16.0)), Value((H5_67231 + 8.0))}), listed({Value(16.0), Value((H5_67231 + 8.0))})}), listed({listed({Value((-16.0)), Value((H5_67231 - 1.0))}), listed({Value(16.0), Value((H5_67231 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H5_67231 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H5_67231 - 1.0))})})}), C3_67233, Value(1.8)}; call(G.tube5_2371, undefined, t149793, uint32_t(5)); });
(void)({ const Value t149794[] = {K_67227, P14_67230, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H5_67231)}), listed({Value(15.0), Value(H5_67231)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2558, undefined, t149794, uint32_t(5)); });
(void)({ const Value t149795 = P14_67230; ({ const Value t149796[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t149795, NM(259), SITE(101083), t149796, uint32_t(5)); }); });
{ double e_67234 = 0.0;
for (; (e_67234 < 4.0); (e_67234 = (e_67234 + 1.0))) {
(void)({ const Value t149798[] = {K_67227, P14_67230, Value((-39.0)), Value((1.6 + (e_67234 * 1.7))), Value(39.0), Value((1.6 + (e_67234 * 1.7))), Value(34.0), (truthy(double(i32(e_67234) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2559, undefined, t149798, uint32_t(9)); });
} }
(void)({ const Value t149799 = P14_67230; ({ const Value t149800[] = {Value(0.0), Value((H5_67231 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149799, NM(383), SITE(101084), t149800, uint32_t(5)); }); });
if (less(d_67232, Value(0.02), 1)) {
(void)({ const Value t149801 = P14_67230; ({ const Value t149802[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM2_340, Value(0.3)}; invoke(t149801, NM(385), SITE(101085), t149802, uint32_t(5)); }); });
}
return undefined;
}
// night4 82641
Value w11041(const Call& c) { (void)c;     Value e_67377 = c[0]; 
return Value(less(get(e_67377, NM(79), SITE(101333)), Value(0.75), 1));
}
// lampOn2 84157
Value w11240(const Call& c) { (void)c;      
return Value(1.0);
}
// function 85386
Value w11341(const Call& c) { (void)c;   const Value K_68825 = c.fn->held_()[0]; const Value i_68826 = c.fn->held_()[1]; const Value T4_68827 = c.fn->held_()[2]; const Value w_68828 = c.fn->held_()[3]; const double n3_68831 = num(c.fn->held_()[4]);  Value __68837 = c[0]; Value e_68838 = c[1]; 
return Value(({ Value t153788 = ({ const Value t153784 = K_68825; ({ const Value t153785[] = {({ const Value t153786 = get(K_68825, NM(287), SITE(103550)); ({ const Value t153787[] = {Value(f11340(e_68838, i_68826, w_68828, n3_68831)), get(i_68826, NM(298), SITE(103551))}; invoke(t153786, NM(6), SITE(103552), t153787, uint32_t(2)); }); }), get(i_68826, NM(298), SITE(103553))}; invoke(t153784, NM(420), SITE(103554), t153785, uint32_t(2)); }); }); (num(t153788) - num(get(T4_68827, NM(33), SITE(103555)))); }));
}
// sulphur 87510
Value w11528(const Call& c) { Globals& G = *now_; (void)c;     Value K_69821 = c[0]; Value q2_69822 = c[1]; Value T4_69823 = c[2]; 
double n3_69824 = (2.0 + double(i32((num(({ const Value t156656 = T4_69823; ({ const Value t156657[] = {Value(1.0)}; invoke(t156656, NM(313), SITE(105218), t156657, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_69825 = (less(({ const Value t156658 = T4_69823; ({ const Value t156659[] = {Value(2.0)}; invoke(t156658, NM(313), SITE(105219), t156659, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69826 = (Jmod((Jmod(({ double t156662 = (num(get(K_69821, NM(90), SITE(105220))) * 0.9); (t156662 + (num(({ const Value t156660 = T4_69823; ({ const Value t156661[] = {Value(3.0)}; invoke(t156660, NM(313), SITE(105221), t156661, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_69827 = 0.0;
for (; (j_69827 < n3_69824); (j_69827 = (j_69827 + 1.0))) {
{
Value X_69828 = ({ Value t156664 = get(q2_69822, NM(283), SITE(105222)); add(t156664, Value((dir_69825 * (u_69826 - (j_69827 * 3.6))))); }); Value a2_69829 = get(get(K_69821, NM(127), SITE(105223)), NM(72), SITE(105224));
(void)({ Value t156667 = get(K_69821, NM(127), SITE(105225)); ({ const double t156666 = (num(a2_69829) * num(({ const Value t156665[] = {Value(std::fabs(u_69826)), Value(32.0), Value(27.0)}; call(G.ease_27, undefined, t156665, uint32_t(3)); }))); set(t156667, NM(72), Value(t156666), SITE(105226)); t156666; }); });
(void)({ const Value t156668 = K_69821; ({ const Value t156669[] = {X_69828, get(q2_69822, NM(298), SITE(105227)), ({ Obj* t156670 = object(3); copyInto(t156670, ({ const Value t156671 = K_69821; ({ const Value t156672[] = {({ Value t156673 = get(q2_69822, NM(302), SITE(105228)); add(t156673, Value(j_69827)); })}; invoke(t156671, NM(466), SITE(105229), t156672, uint32_t(1)); }); })); t156670->put(NM(93), Value(((u_69826 * 4.0) + j_69827))); t156670->put(NM(121), Value(dir_69825)); Value{t156670}; })}; invoke(t156668, NM(312), SITE(105230), t156669, uint32_t(3)); }); });
const Value t156675 = listOf(({ const Value t156674[] = {K_69821, X_69828, get(q2_69822, NM(298), SITE(105231))}; call(G.foot3_1608, undefined, t156674, uint32_t(3)); })); Value x_69830 = element(t156675, 0.0); Value y_69831 = element(t156675, 1.0); Value m3_69832 = element(t156675, 2.0); Value P14_69833 = ({ const Value t156676[] = {K_69821, x_69830, y_69831, m3_69832, get(T4_69823, NM(365), SITE(105232)), Value(dir_69825)}; call(G.pen3_1566, undefined, t156676, uint32_t(6)); }); double b_69834 = (0.05 * std::sin(((u_69826 * 8.0) + j_69827)));
if (less(m3_69832, Value(3.0), 1)) {
{
(void)({ const Value t156677 = P14_69833; ({ const Value t156678[] = {listed({listed({Value((-1.0)), Value((1.3 + b_69834))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_69834))})}), null, ({ const Value t156679 = T4_69823; ({ const Value t156680[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156679, NM(74), SITE(105233), t156680, uint32_t(1)); }); })}; invoke(t156677, NM(596), SITE(105234), t156678, uint32_t(3)); }); });
for (Walk t156681(listed({Value((-1.0)), Value(1.0)})); t156681.next();) { Value d_69835 = t156681.now();
{
(void)({ const Value t156682 = P14_69833; ({ const Value t156683[] = {listed({listed({listed({d_69835, Value((1.3 + b_69834))}), listed({Value((num(d_69835) - 0.24)), Value((0.6 + b_69834))})}), listed({listed({d_69835, Value((1.3 + b_69834))}), listed({add(d_69835, Value(0.24)), Value((0.6 + b_69834))})})}), get(T4_69823, NM(365), SITE(105235)), Value(0.7)}; invoke(t156682, NM(372), SITE(105236), t156683, uint32_t(3)); }); });
(void)({ const Value t156684 = P14_69833; ({ const Value t156685[] = {listed({listed({Value((num(d_69835) - 0.3)), Value((0.62 + b_69834))}), listed({Value((num(d_69835) - 0.22)), Value((0.24 + b_69834))}), listed({add(d_69835, Value(0.22)), Value((0.24 + b_69834))}), listed({add(d_69835, Value(0.3)), Value((0.62 + b_69834))})}), ({ const Value t156686 = T4_69823; ({ const Value t156687[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156686, NM(74), SITE(105237), t156687, uint32_t(1)); }); })}; invoke(t156684, NM(129), SITE(105238), t156685, uint32_t(2)); }); });
(void)({ const Value t156688 = P14_69833; ({ const Value t156689[] = {({ const Value t156690[] = {add(get(q2_69822, NM(302), SITE(105239)), d_69835), d_69835, Value((0.74 + b_69834)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob_1580, undefined, t156690, uint32_t(7)); }), ({ const Value t156691 = T4_69823; ({ const Value t156692[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156691, NM(74), SITE(105240), t156692, uint32_t(1)); }); })}; invoke(t156688, NM(129), SITE(105241), t156689, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156693 = a2_69829; set(get(K_69821, NM(127), SITE(105242)), NM(72), t156693, SITE(105243)); t156693; });
}
} }
return undefined;
}
// surfers 88420
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value K_70235 = c[0]; Value i_70236 = c[1]; Value T4_70237 = c[2]; 
Value m3_70238 = get(T4_70237, NM(361), SITE(105834)); Value y_70239 = ({ const Value t157673 = K_70235; ({ const Value t157674[] = {Value(0.0), get(i_70236, NM(298), SITE(105835))}; invoke(t157673, NM(420), SITE(105836), t157674, uint32_t(2)); }); });
{ double j_70240 = 0.0;
for (; (j_70240 < 5.0); (j_70240 = (j_70240 + 1.0))) {
{
double u_70241 = Jmod(({ double t157676 = (num(get(K_70235, NM(90), SITE(105837))) / 14.0); (t157676 + (j_70240 * 0.31)); }), 1.0); bool ride4_70242 = ((j_70240 < 2.0) && (u_70241 < 0.5)); Value X_70243 = ({ Value t157678 = ({ Value t157677 = get(i_70236, NM(283), SITE(105838)); add(t157677, Value(((j_70240 - 2.0) * 16.0))); }); add(t157678, Value((ride4_70242 ? ((((u_70241 * 2.0) - 0.5) * 34.0) * (truthy(j_70240) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70244 = ({ const Value t157679[] = {K_70235, ({ const Value t157680 = K_70235; ({ const Value t157681[] = {X_70243, get(i_70236, NM(298), SITE(105839))}; invoke(t157680, NM(419), SITE(105840), t157681, uint32_t(2)); }); }), add(y_70239, Value((ride4_70242 ? 0.0 : (0.6 * std::sin(num(({ Value t157682 = get(K_70235, NM(90), SITE(105841)); add(t157682, Value(j_70240)); }))))))), m3_70238, get(T4_70237, NM(92), SITE(105842)), Value((truthy(j_70240) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t157679, uint32_t(6)); }); Value a2_70245 = get(get(K_70235, NM(127), SITE(105843)), NM(72), SITE(105844));
if (ride4_70242) {
(void)({ Value t157687 = get(K_70235, NM(127), SITE(105845)); ({ const double t157686 = ({ double t157685 = (num(a2_70245) * num(({ const Value t157683[] = {Value(u_70241), Value(0.0), Value(0.05)}; call(G.ease_27, undefined, t157683, uint32_t(3)); }))); (t157685 * num(({ const Value t157684[] = {Value(u_70241), Value(0.5), Value(0.45)}; call(G.ease_27, undefined, t157684, uint32_t(3)); }))); }); set(t157687, NM(72), Value(t157686), SITE(105846)); t157686; }); });
}
(void)({ const Value t157688 = P14_70244; ({ const Value t157689[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157690 = T4_70237; ({ const Value t157691[] = {({ Value t157692 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157692, Jmod(j_70240, 3.0)); })}; invoke(t157690, NM(366), SITE(105847), t157691, uint32_t(1)); }); })}; invoke(t157688, NM(596), SITE(105848), t157689, uint32_t(2)); }); });
Value q2_70246 = ({ const Value t157693 = T4_70237; ({ const Value t157694[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157693, NM(366), SITE(105849), t157694, uint32_t(1)); }); });
if (ride4_70242) {
{
(void)({ const Value t157695 = P14_70244; ({ const Value t157696[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70246, Value(Jmax(1.2, (0.2 * num(m3_70238))))}; invoke(t157695, NM(372), SITE(105850), t157696, uint32_t(3)); }); });
(void)({ const Value t157697 = P14_70244; ({ const Value t157698[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157699 = T4_70237; ({ const Value t157700[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157699, NM(366), SITE(105851), t157700, uint32_t(1)); }); }), Value(false)}; invoke(t157697, NM(130), SITE(105852), t157698, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157701 = P14_70244; ({ const Value t157702[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70246, Value(Jmax(1.4, (0.3 * num(m3_70238))))}; invoke(t157701, NM(372), SITE(105853), t157702, uint32_t(3)); }); });
(void)({ const Value t157703 = P14_70244; ({ const Value t157704[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157705 = T4_70237; ({ const Value t157706[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157705, NM(366), SITE(105854), t157706, uint32_t(1)); }); }), Value(false)}; invoke(t157703, NM(130), SITE(105855), t157704, uint32_t(5)); }); });
}
}
(void)({ const Value t157707 = a2_70245; set(get(K_70235, NM(127), SITE(105856)), NM(72), t157707, SITE(105857)); t157707; });
}
} }
return undefined;
}
// table8 90588
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71045 = c[0]; Value x_71046 = c[1]; Value e_71047 = c[2]; 
const Value t159805 = S37_71045; needObject(t159805); Value P14_71048 = get(t159805, NM(99), SITE(107082)); Value mat5_71049 = get(t159805, NM(366), SITE(107083)); Value q2_71050 = ({ const Value t159806[] = {({ Value t159807 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(72.0), Value(142.0), Value(92.0)})}); element(t159807, Jmod(num(add(get(S37_71045, NM(302), SITE(107084)), e_71047)), 3.0)); })}; call(mat5_71049, undefined, t159806, uint32_t(1)); });
(void)({ const Value t159808 = P14_71048; ({ const Value t159809[] = {Value((num(x_71046) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_71050}; invoke(t159808, NM(259), SITE(107085), t159809, uint32_t(5)); }); });
(void)({ const Value t159810 = P14_71048; ({ const Value t159811[] = {listed({listed({listed({Value((num(x_71046) - 0.34)), Value(0.0)}), listed({Value((num(x_71046) - 0.34)), Value(0.42)})}), listed({listed({add(x_71046, Value(0.34)), Value(0.0)}), listed({add(x_71046, Value(0.34)), Value(0.42)})})}), q2_71050, Value(1.1)}; invoke(t159810, NM(372), SITE(107086), t159811, uint32_t(3)); }); });
if (truthy(get(S37_71045, NM(492), SITE(107087)))) {
{
(void)({ const Value t159812 = P14_71048; ({ const Value t159813[] = {Value((num(x_71046) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t159814[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_71049, undefined, t159814, uint32_t(1)); }), Value(false)}; invoke(t159812, NM(259), SITE(107088), t159813, uint32_t(6)); }); });
(void)({ const Value t159815 = P14_71048; ({ const Value t159816[] = {add(x_71046, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t159817[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_71049, undefined, t159817, uint32_t(1)); }), Value(false)}; invoke(t159815, NM(130), SITE(107089), t159816, uint32_t(5)); }); });
}
}
(void)({ const Value t159818[] = {S37_71045, Value((num(x_71046) - 0.72)), Value((num(e_71047) * 2.0)), made(SHAPE(177), {Value(1.0), TX(638)})}; call(G.sit_2809, undefined, t159818, uint32_t(4)); });
if (less(({ const Value t159819 = S37_71045; ({ const Value t159820[] = {add(Value(20.0), e_71047)}; invoke(t159819, NM(313), SITE(107090), t159820, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t159821[] = {S37_71045, add(x_71046, Value(0.72)), Value(((num(e_71047) * 2.0) + 1.0)), made(SHAPE(173), {Value((-1.0))})}; call(G.sit_2809, undefined, t159821, uint32_t(4)); });
}
return undefined;
}
// function 93858
Value w12032(const Call& c) { (void)c;     Value y_72603 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72603) * 0.294))), y_72603}), listed({Value((num(y_72603) * 0.294)), y_72603})});
}
// S10 94226
Value w12056(const Call& c) { (void)c;     Value w_72727 = c[0]; Value d_72728 = c[1]; Value h4_72729 = c[2]; Value at11_72730 = c[3]; Value m3_72731 = restArgs(c, 4); 
return made(SHAPE(1476), {listed({w_72727, d_72728, h4_72729}), at11_72730, m3_72731});
}
// brickfort 95415
Value w12127(const Call& c) { Globals& G = *now_; (void)c;     Value K_73177 = c[0]; Value i_73178 = c[1]; Value T4_73179 = c[2]; 
Value P14_73180 = ({ const Value t165831[] = {K_73177, T4_73179}; call(G.P04_2935, undefined, t165831, uint32_t(2)); }); const Value t165832 = T4_73179; needObject(t165832); Value mat5_73181 = get(t165832, NM(366), SITE(110643)); Value br_73182 = ({ const Value t165833[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_73181, undefined, t165833, uint32_t(1)); }); Value dk_73183 = ({ const Value t165834[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_73181, undefined, t165834, uint32_t(1)); }); Value g_73184 = ({ const Value t165835[] = {listed({Value(134.0), Value(146.0), Value(92.0)})}; call(mat5_73181, undefined, t165835, uint32_t(1)); });
(void)({ const Value t165836 = P14_73180; ({ const Value t165837[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_73182}; invoke(t165836, NM(129), SITE(110644), t165837, uint32_t(2)); }); });
(void)({ const Value t165838 = P14_73180; ({ const Value t165839[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_73184}; invoke(t165838, NM(129), SITE(110645), t165839, uint32_t(2)); }); });
{ double e_73186 = 0.0;
for (; (e_73186 < 13.0); (e_73186 = (e_73186 + 1.0))) {
{
double x_73187 = ((-39.0) + (e_73186 * 6.5));
if ((e_73186 == 6.0)) {
continue;
}
(void)({ const Value t165841 = P14_73180; ({ const Value t165842[] = {listed({listed({Value((x_73187 - 1.9)), Value(0.4)}), listed({Value((x_73187 - 1.9)), Value(3.0)}), listed({Value(x_73187), Value(5.4), Value((x_73187 + 1.9)), Value(3.0)}), listed({Value((x_73187 + 1.9)), Value(0.4)})}), dk_73183}; invoke(t165841, NM(596), SITE(110646), t165842, uint32_t(2)); }); });
}
} }
(void)({ const Value t165843 = P14_73180; ({ const Value t165844[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t165845[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73181, undefined, t165845, uint32_t(1)); })}; invoke(t165843, NM(259), SITE(110647), t165844, uint32_t(5)); }); });
(void)({ const Value t165846 = P14_73180; ({ const Value t165847[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_73183}; invoke(t165846, NM(596), SITE(110648), t165847, uint32_t(2)); }); });
(void)({ const Value t165848 = P14_73180; ({ const Value t165849[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t165850[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_73181, undefined, t165850, uint32_t(1)); }), Value(false)}; invoke(t165848, NM(259), SITE(110649), t165849, uint32_t(6)); }); });
(void)({ const Value t165851 = P14_73180; ({ const Value t165852[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t165853[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73181, undefined, t165853, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73180, NM(361), SITE(110650))))))}; invoke(t165851, NM(372), SITE(110651), t165852, uint32_t(3)); }); });
(void)({ const Value t165854 = P14_73180; ({ const Value t165855[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165856[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73181, undefined, t165856, uint32_t(1)); })}; invoke(t165854, NM(259), SITE(110652), t165855, uint32_t(5)); }); });
(void)({ const Value t165857 = P14_73180; ({ const Value t165858[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t165859[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_73181, undefined, t165859, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_73180, NM(361), SITE(110653))))))}; invoke(t165857, NM(372), SITE(110654), t165858, uint32_t(3)); }); });
(void)({ const Value t165860 = P14_73180; ({ const Value t165861[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t165862[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_73181, undefined, t165862, uint32_t(1)); })}; invoke(t165860, NM(259), SITE(110655), t165861, uint32_t(5)); }); });
(void)({ const Value t165863 = P14_73180; ({ const Value t165864[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t165865[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73181, undefined, t165865, uint32_t(1)); }), Value(1.4)}; invoke(t165863, NM(372), SITE(110656), t165864, uint32_t(3)); }); });
double s2_73185 = (0.3 * std::sin((num(get(K_73177, NM(90), SITE(110657))) * 2.0)));
{ double e_73188 = 0.0;
for (; (e_73188 < 5.0); (e_73188 = (e_73188 + 1.0))) {
(void)({ const Value t165867 = P14_73180; ({ const Value t165868[] = {listed({listed({Value(0.0), Value((18.8 - (e_73188 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_73188 * 0.7)) + s2_73185))}), listed({Value(5.6), Value(((18.8 - (e_73188 * 0.7)) - (s2_73185 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_73188 * 0.7)) - (s2_73185 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_73188 * 0.7)) + s2_73185))}), listed({Value(0.0), Value((18.1 - (e_73188 * 0.7)))})}), ({ const Value t165869[] = {(truthy(double(i32(e_73188) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_73181, undefined, t165869, uint32_t(1)); }), Value(false)}; invoke(t165867, NM(129), SITE(110658), t165868, uint32_t(3)); }); });
} }
(void)({ const Value t165870 = P14_73180; ({ const Value t165871[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t165872[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_73181, undefined, t165872, uint32_t(1)); }), Value(false)}; invoke(t165870, NM(259), SITE(110659), t165871, uint32_t(6)); }); });
return undefined;
}
// function 98019
Value w12355(const Call& c) { (void)c;   const Value x_74297 = c.fn->held_()[0]; const Value w_74298 = c.fn->held_()[1]; const double W6_74307 = num(c.fn->held_()[2]); const Value b_74299 = c.fn->held_()[3]; const Value h4_74300 = c.fn->held_()[4];  Value __74313 = c[0]; Value e_74314 = c[1]; 
return listed({listed({Value(({ double t168909 = (num(x_74297) - (num(w_74298) / 2.0)); (t168909 + (num(e_74314) * W6_74307)); })), b_74299}), listed({Value(({ double t168910 = (num(x_74297) - (num(w_74298) / 2.0)); (t168910 + (num(e_74314) * W6_74307)); })), add(b_74299, h4_74300)})});
}
// function 99217
Value w12398(const Call& c) { (void)c;     Value __74624 = c[0]; Value e_74625 = c[1]; 
return listed({Value(((-46.0) + (num(e_74625) * 11.4))), Value(5.0), TX(1839)});
}
// blue 100149
Value w12483(const Call& c) { Globals& G = *now_; (void)c;     Value K_75242 = c[0]; Value P14_75243 = c[1]; Value a2_75244 = c[2]; Value b_75245 = c[3]; Value w_75246 = c[4]; Value h4_75247 = c[5]; Value t171424 = c[6]; if (t171424.undef()) t171424 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_75248 = t171424; 
(void)({ const Value t171425 = P14_75243; ({ const Value t171426[] = {a2_75244, b_75245, w_75246, h4_75247, ({ const Value t171428 = ({ const Value t171427[] = {K_75242}; call(G.near6_1563, undefined, t171427, uint32_t(1)); }); ({ const Value t171429[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t171428, undefined, t171429, uint32_t(1)); }); })}; invoke(t171425, NM(259), SITE(113617), t171426, uint32_t(5)); }); });
(void)({ const Value t171430 = P14_75243; ({ const Value t171431[] = {add(a2_75244, Value(0.05)), add(b_75245, Value(0.05)), Value((num(w_75246) - 0.1)), Value((num(h4_75247) - 0.1)), ({ const Value t171432 = K_75242; ({ const Value t171433[] = {({ const Value t171434 = K_75242; ({ const Value t171435[] = {({ const Value t171436 = get(K_75242, NM(97), SITE(113618)); ({ const Value t171437[] = {q2_75248}; invoke(t171436, NM(393), SITE(113619), t171437, uint32_t(1)); }); }), q2_75248, Value(({ double t171440 = (0.5 * Jmax(0.0, num(({ const Value t171438 = get(K_75242, NM(384), SITE(113620)); truthy(t171438) ? t171438 : Value(0.0); })))); (t171440 * num(({ const Value t171439[] = {K_75242}; call(G.eve_1652, undefined, t171439, uint32_t(1)); }))); }))}; invoke(t171434, NM(360), SITE(113621), t171435, uint32_t(3)); }); })}; invoke(t171432, NM(359), SITE(113622), t171433, uint32_t(1)); }); }), Value(false)}; invoke(t171430, NM(259), SITE(113623), t171431, uint32_t(6)); }); });
return undefined;
}
// monkwalk 100515
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value K_75493 = c[0]; Value q2_75494 = c[1]; Value T4_75495 = c[2]; 
bool still11_75496 = less(({ const Value t172216 = T4_75495; ({ const Value t172217[] = {Value(4.0)}; invoke(t172216, NM(313), SITE(114073), t172217, uint32_t(1)); }); }), Value(0.4), 0); Value one7_75497 = Value(function(w12521, "one7", 3, {K_75493, q2_75494, Value(still11_75496), T4_75495}, 2));
if (still11_75496) { (void)({ Value t172220 = get(q2_75494, NM(283), SITE(114074)); f12521(t172220, Value((less(({ const Value t172218 = T4_75495; ({ const Value t172219[] = {Value(1.0)}; invoke(t172218, NM(313), SITE(114075), t172219, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_75493, q2_75494, still11_75496, T4_75495); });
 } else { (void)({ const Value t172221[] = {K_75493, get(q2_75494, NM(283), SITE(114076)), get(q2_75494, NM(298), SITE(114077)), get(q2_75494, NM(302), SITE(114078)), Value(44.0), Value(0.9), Value(object()), one7_75497}; call(G.goes_3057, undefined, t172221, uint32_t(8)); });
 }
return undefined;
}
// vendrow 100566
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value K_75542 = c[0]; Value q2_75543 = c[1]; Value T4_75544 = c[2]; 
Value P14_75545 = ({ const Value t172336[] = {K_75542, T4_75544}; call(G.at7_3092, undefined, t172336, uint32_t(2)); }); double n3_75546 = (3.0 + double(i32((num(({ const Value t172337 = T4_75544; ({ const Value t172338[] = {Value(1.0)}; invoke(t172337, NM(313), SITE(114146), t172338, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t172339 = T4_75544; ({ const Value t172340[] = {get(T4_75544, NM(0), SITE(114147)), get(T4_75544, NM(33), SITE(114148)), Value((n3_75546 * 0.55))}; invoke(t172339, NM(82), SITE(114149), t172340, uint32_t(3)); }); });
{ double e_75547 = 0.0;
for (; (e_75547 < n3_75546); (e_75547 = (e_75547 + 1.0))) {
(void)({ double t172343 = ((e_75547 - (n3_75546 / 2.0)) * 1.08); f2454(K_75542, P14_75545, Value(t172343), ({ Value t172342 = get(q2_75543, NM(302), SITE(114150)); add(t172342, Value((e_75547 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t172344 = T4_75544; ({ const Value t172345[] = {Value(2.0)}; invoke(t172344, NM(313), SITE(114151), t172345, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t172346 = K_75542; ({ const Value t172347[] = {get(q2_75543, NM(283), SITE(114152)), Value((num(get(q2_75543, NM(298), SITE(114153))) - 0.3)), ({ Obj* t172348 = object(3); copyInto(t172348, ({ const Value t172349 = K_75542; ({ const Value t172350[] = {get(q2_75543, NM(302), SITE(114154))}; invoke(t172349, NM(466), SITE(114155), t172350, uint32_t(1)); }); })); t172348->put(NM(94), TX(670)); t172348->put(NM(121), Value(1.0)); Value{t172348}; })}; invoke(t172346, NM(312), SITE(114156), t172347, uint32_t(3)); }); });
}
return undefined;
}
// tsunamisign 100922
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K_75804 = c[0]; Value q2_75805 = c[1]; Value T4_75806 = c[2]; 
Value P14_75807 = ({ const Value t173149[] = {K_75804, T4_75806}; call(G.at7_3092, undefined, t173149, uint32_t(2)); }); Value f3_75808 = ({ const Value t173150[] = {K_75804}; call(G.near6_1563, undefined, t173150, uint32_t(1)); });
(void)({ const Value t173151[] = {K_75804, P14_75807, Value(0.0), Value(2.6)}; call(G.mast3_3101, undefined, t173151, uint32_t(4)); });
(void)({ const Value t173152 = P14_75807; ({ const Value t173153[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t173154[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_75808, undefined, t173154, uint32_t(1)); })}; invoke(t173152, NM(259), SITE(114641), t173153, uint32_t(5)); }); });
(void)({ const Value t173155 = P14_75807; ({ const Value t173156[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t173157[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75808, undefined, t173157, uint32_t(1)); }), Value(false)}; invoke(t173155, NM(129), SITE(114642), t173156, uint32_t(3)); }); });
(void)({ const Value t173158 = P14_75807; ({ const Value t173159[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t173160[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75808, undefined, t173160, uint32_t(1)); }), null}; invoke(t173158, NM(596), SITE(114643), t173159, uint32_t(3)); }); });
(void)({ const Value t173161 = P14_75807; ({ const Value t173162[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t173163[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75808, undefined, t173163, uint32_t(1)); }), Value(false)}; invoke(t173161, NM(130), SITE(114644), t173162, uint32_t(5)); }); });
(void)({ const Value t173164 = P14_75807; ({ const Value t173165[] = {TX(7985), Value(0.0), Value(2.62), Value(0.01), TX(26)}; invoke(t173164, NM(60), SITE(114645), t173165, uint32_t(5)); }); });
(void)({ const Value t173166 = P14_75807; ({ const Value t173167[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t173168[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_75808, undefined, t173168, uint32_t(1)); })}; invoke(t173166, NM(259), SITE(114646), t173167, uint32_t(5)); }); });
(void)({ const Value t173169 = P14_75807; ({ const Value t173170[] = {TX(7985), Value(0.0), Value(1.32), Value(0.22), ({ const Value t173171[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_75808, undefined, t173171, uint32_t(1)); })}; invoke(t173169, NM(60), SITE(114647), t173170, uint32_t(5)); }); });
return undefined;
}
// mat5 101325
Value f12609(Value q2_76050, Value K_76038, Value T4_76041) { 
return ({ const Value t173855 = K_76038; ({ const Value t173856[] = {({ const Value t173857 = T4_76041; ({ const Value t173858[] = {q2_76050}; invoke(t173857, NM(99), SITE(115003), t173858, uint32_t(1)); }); })}; invoke(t173855, NM(359), SITE(115004), t173856, uint32_t(1)); }); });
}
// open6 101586
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value w_76138 = c[0]; Value X_76139 = c[1]; 
if (!truthy(({ Value t173924; t173924 = ({ const Value t173925 = w_76138; if (t173925.none()) goto L173923; get(t173925, NM(303), SITE(115041)); }); L173923: t173924; }))) {
return Value(0.0);
}
Value m3_76140 = ({ const Value t173926 = G.VIEWS_3147; ({ const Value t173927[] = {w_76138}; invoke(t173926, NM(325), SITE(115042), t173927, uint32_t(1)); }); });
if (!truthy(m3_76140)) {
(void)({ const Value t173928 = G.VIEWS_3147; ({ const Value t173929[] = {w_76138, (m3_76140 = construct(global(NM(511), SITE(115043)), nullptr, uint32_t(0)))}; invoke(t173928, NM(328), SITE(115044), t173929, uint32_t(2)); }); });
}
double k_76141 = std::floor((num(X_76139) / 2000.0));
Value l_76142 = ({ const Value t173930 = m3_76140; ({ const Value t173931[] = {Value(k_76141)}; invoke(t173930, NM(325), SITE(115045), t173931, uint32_t(1)); }); });
if (!truthy(l_76142)) {
{
if (less(get(m3_76140, NM(326), SITE(115046)), Value(60.0), 1)) {
(void)({ const Value t173932 = m3_76140; invoke(t173932, NM(327), SITE(115047), nullptr, uint32_t(0)); });
}
(void)({ const Value t173933 = m3_76140; ({ const Value t173934[] = {Value(k_76141), (l_76142 = ({ const Value t173937 = ({ const Value t173935 = w_76138; ({ const Value t173936[] = {Value(((k_76141 * 2000.0) - 1100.0)), Value(((k_76141 * 2000.0) + 3100.0)), TX(18)}; invoke(t173935, NM(303), SITE(115048), t173936, uint32_t(3)); }); }); ({ const Value t173938[] = {Value(function(w12639, "", 1, {}, 2))}; invoke(t173937, NM(41), SITE(115049), t173938, uint32_t(1)); }); }))}; invoke(t173933, NM(328), SITE(115050), t173934, uint32_t(2)); }); });
}
}
double o_76143 = 0.0;
for (Walk t173939(l_76142); t173939.next();) { Value s2_76145 = t173939.now();
(void)(o_76143 = ({ double t173941 = o_76143; Jmax(t173941, (1.0 - num(({ const Value t173940[] = {Value(std::fabs((num(X_76139) - num(s2_76145)))), Value(330.0), Value(1050.0)}; call(G.ease_27, undefined, t173940, uint32_t(3)); })))); }));
}
return Value(o_76143);
}
// constructor 102423
Value w12678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_76275 = c[0]; 
(void)({ const Value t174160 = ask2_76275; set(self, NM(631), t174160, SITE(115234)); t174160; });
(void)({ const Value t174161 = listed({null, null}); set(self, NM(88), t174161, SITE(115235)); t174161; });
(void)({ const double t174162 = 1.0; set(self, NM(89), Value(t174162), SITE(115236)); t174162; });
(void)({ const double t174163 = 0.0; set(self, NM(1151), Value(t174163), SITE(115237)); t174163; });
(void)({ const double t174164 = 0.0; set(self, NM(304), Value(t174164), SITE(115238)); t174164; });
(void)({ const double t174165 = 14.0; set(self, NM(277), Value(t174165), SITE(115239)); t174165; });
(void)({ const bool t174166 = true; set(self, NM(1321), Value(t174166), SITE(115240)); t174166; });
return self;
}
// path3 102672
Value w12699(const Call& c) { Globals& G = *now_; (void)c;     Value d_76388 = c[0]; 
Value p_76389 = ({ const Value t174538 = G.kept9_3181; ({ const Value t174539[] = {d_76388}; invoke(t174538, NM(325), SITE(115622), t174539, uint32_t(1)); }); });
if (!truthy(p_76389)) {
{
if (less(get(G.kept9_3181, NM(326), SITE(115623)), Value(4000.0), 1)) {
(void)({ const Value t174540 = G.kept9_3181; invoke(t174540, NM(327), SITE(115624), nullptr, uint32_t(0)); });
}
Value a2_76390 = ({ const Value t174541[] = {d_76388}; construct(global(NM(485), SITE(115625)), t174541, uint32_t(1)); }); Value b_76391 = construct(global(NM(485), SITE(115626)), nullptr, uint32_t(0));
(void)({ const Value t174542 = b_76391; ({ const Value t174543[] = {a2_76390, G.M3_3180}; invoke(t174542, NM(2489), SITE(115627), t174543, uint32_t(2)); }); });
Value both_76392 = ({ const Value t174544[] = {a2_76390}; construct(global(NM(485), SITE(115628)), t174544, uint32_t(1)); });
(void)({ const Value t174545 = both_76392; ({ const Value t174546[] = {b_76391}; invoke(t174545, NM(2489), SITE(115629), t174546, uint32_t(1)); }); });
(void)({ const Value t174547 = G.kept9_3181; ({ const Value t174548[] = {d_76388, (p_76389 = listed({a2_76390, both_76392, b_76391}))}; invoke(t174547, NM(328), SITE(115630), t174548, uint32_t(2)); }); });
}
}
return p_76389;
}
// function 102744
Value w12718(const Call& c) { (void)c;     Value __76457 = c[0]; Value i_76458 = c[1]; 
return Value(!truthy(double(i32(num(i_76458)) & i32(1.0))));
}
// line4 103039
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value l_76516 = c[0]; Value x_76517 = c[1]; 
if (less(x_76517, element(element(l_76516, 0.0), 0.0), 2)) {
return element(element(l_76516, 0.0), 1.0);
}
{ double i_76518 = 1.0;
for (; ({ double t174759 = i_76518; less(Value(t174759), lengthOf(l_76516, SITE(115738)), 0); }); (i_76518 = (i_76518 + 1.0))) {
if (less(x_76517, element(element(l_76516, i_76518), 0.0), 2)) {
return ({ const Value t174760[] = {element(element(l_76516, (i_76518 - 1.0)), 1.0), element(element(l_76516, i_76518), 1.0), Value(({ double t174762 = (num(x_76517) - num(element(element(l_76516, (i_76518 - 1.0)), 0.0))); (t174762 / Jmax(0.000001, ({ Value t174761 = element(element(l_76516, i_76518), 0.0); (num(t174761) - num(element(element(l_76516, (i_76518 - 1.0)), 0.0))); }))); }))}; call(G.mix_25, undefined, t174760, uint32_t(3)); });
}
} }
return element(({ const Value t174763 = l_76516; ({ const Value t174764[] = {Value((-1.0))}; invoke(t174763, NM(6), SITE(115739), t174764, uint32_t(1)); }); }), 1.0);
}
// lid 104103
Value w12774(const Call& c) { (void)c;     Value P14_76674 = c[0]; 
(void)({ const Value t175019 = P14_76674; ({ const Value t175020[] = {TX(8037), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t175019, NM(1711), SITE(115820), t175020, uint32_t(4)); }); });
(void)({ const Value t175021 = P14_76674; ({ const Value t175022[] = {TX(8038), Value(0.7), TX(2299), Value(0.8)}; invoke(t175021, NM(1710), SITE(115821), t175022, uint32_t(4)); }); });
return undefined;
}
// back 104139
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76680 = c[0]; 
(void)({ const Value t175057[] = {P14_76680, TX(8042)}; call(G.line5_3227, undefined, t175057, uint32_t(2)); });
(void)({ const Value t175058 = P14_76680; ({ const Value t175059[] = {({ const Value t175060[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_3206, undefined, t175060, uint32_t(5)); }), TX(1427), Value(0.75)}; invoke(t175058, NM(101), SITE(115833), t175059, uint32_t(3)); }); });
(void)({ const Value t175061 = P14_76680; ({ const Value t175062[] = {({ const Value t175063[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_3206, undefined, t175063, uint32_t(5)); }), TX(2304)}; invoke(t175061, NM(101), SITE(115834), t175062, uint32_t(2)); }); });
(void)({ const Value t175064 = P14_76680; ({ const Value t175065[] = {({ const Value t175066[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3204, undefined, t175066, uint32_t(5)); }), TX(8043)}; invoke(t175064, NM(343), SITE(115835), t175065, uint32_t(2)); }); });
(void)({ const Value t175067[] = {P14_76680, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8044), Value(true), Value(2.4), TX(8043)}; call(G.lam_5873, undefined, t175067, uint32_t(6)); });
(void)({ const Value t175068 = P14_76680; ({ const Value t175069[] = {TX(1432), ({ const Value t175070[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3204, undefined, t175070, uint32_t(5)); })}; invoke(t175068, NM(383), SITE(115836), t175069, uint32_t(2)); }); });
(void)({ const Value t175071 = P14_76680; ({ const Value t175072[] = {({ const Value t175073[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3204, undefined, t175073, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t175071, NM(101), SITE(115837), t175072, uint32_t(3)); }); });
return undefined;
}
// first 106128
Value w12931(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77023 = c[0]; 
(void)({ const Value t177220[] = {P14_77023, Value(118.0), Value(122.0)}; call(G.deck2_3288, undefined, t177220, uint32_t(3)); });
return undefined;
}
// first 106649
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77107 = c[0]; Value back4_77108 = c[1]; 
if (truthy(back4_77108)) {
{
(void)({ const Value t177654 = P14_77107; ({ const Value t177655[] = {({ const Value t177656[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3204, undefined, t177656, uint32_t(5)); }), TX(2349)}; invoke(t177654, NM(101), SITE(116567), t177655, uint32_t(2)); }); });
(void)({ const Value t177657 = P14_77107; ({ const Value t177658[] = {({ const Value t177659[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3204, undefined, t177659, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t177657, NM(362), SITE(116568), t177658, uint32_t(4)); }); });
}
}
(void)({ const Value t177660[] = {P14_77107, Value(92.0), Value(118.0)}; call(G.deck2_3288, undefined, t177660, uint32_t(3)); });
(void)({ const Value t177661 = P14_77107; ({ const Value t177662[] = {({ const Value t177663[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3204, undefined, t177663, uint32_t(5)); }), TX(2349)}; invoke(t177661, NM(343), SITE(116569), t177662, uint32_t(2)); }); });
return undefined;
}
// first 106920
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77167 = c[0]; 
(void)({ const Value t177910 = P14_77167; ({ const Value t177911[] = {TX(8221), Value(2.6), TX(2336), Value(1.0)}; invoke(t177910, NM(330), SITE(116651), t177911, uint32_t(4)); }); });
(void)({ const Value t177912 = P14_77167; ({ const Value t177913[] = {({ const Value t177914[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3204, undefined, t177914, uint32_t(4)); }), TX(2304)}; invoke(t177912, NM(343), SITE(116652), t177913, uint32_t(2)); }); });
return undefined;
}
// first 107853
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77356 = c[0]; Value back4_77357 = c[1]; 
Value r_77358 = ({ const Value t179183[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t179183, uint32_t(7)); });
if (truthy(back4_77357)) {
{
(void)({ const Value t179184 = P14_77356; ({ const Value t179185[] = {({ const Value t179186[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3203, undefined, t179186, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t179184, NM(101), SITE(117080), t179185, uint32_t(2)); }); });
(void)({ const Value t179187 = P14_77356; ({ const Value t179188[] = {({ const Value t179189[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_3206, undefined, t179189, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t179187, NM(101), SITE(117081), t179188, uint32_t(3)); }); });
(void)({ const Value t179190[] = {P14_77356, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3317, undefined, t179190, uint32_t(3)); });
(void)({ const Value t179191 = P14_77356; ({ const Value t179192[] = {({ const Value t179193[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3204, undefined, t179193, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t179191, NM(343), SITE(117082), t179192, uint32_t(2)); }); });
(void)({ const Value t179194[] = {P14_77356, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3317, undefined, t179194, uint32_t(3)); });
(void)({ const Value t179195[] = {P14_77356, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3317, undefined, t179195, uint32_t(3)); });
for (Walk t179196(listed({Value(142.0), Value(168.0)})); t179196.next();) { Value y_77359 = t179196.now();
(void)({ const Value t179197 = P14_77356; ({ const Value t179198[] = {glue({TX(8311), y_77359, TX(8312), y_77359}), Value(2.0), TX(2336), Value(0.9)}; invoke(t179197, NM(1710), SITE(117083), t179198, uint32_t(4)); }); });
}
}
}
(void)({ const Value t179199 = P14_77356; ({ const Value t179200[] = {({ const Value t179201[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3204, undefined, t179201, uint32_t(5)); }), TX(1457)}; invoke(t179199, NM(343), SITE(117084), t179200, uint32_t(2)); }); });
(void)({ const Value t179202 = P14_77356; ({ const Value t179203[] = {TX(8313), Value(1.0), TX(1435), Value(0.4)}; invoke(t179202, NM(1710), SITE(117085), t179203, uint32_t(4)); }); });
(void)({ const Value t179204 = P14_77356; ({ const Value t179205[] = {r_77358, TX(1457)}; invoke(t179204, NM(101), SITE(117086), t179205, uint32_t(2)); }); });
(void)({ const Value t179206 = P14_77356; ({ const Value t179207[] = {r_77358, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t179206, NM(362), SITE(117087), t179207, uint32_t(4)); }); });
(void)({ const Value t179208 = P14_77356; ({ const Value t179209[] = {r_77358, Value(0.6), TX(2299), Value(0.7)}; invoke(t179208, NM(330), SITE(117088), t179209, uint32_t(4)); }); });
(void)({ const Value t179210 = P14_77356; ({ const Value t179211[] = {({ const Value t179212[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3204, undefined, t179212, uint32_t(5)); }), TX(2349)}; invoke(t179210, NM(101), SITE(117089), t179211, uint32_t(2)); }); });
{ double x_77360 = 10.0;
for (; (x_77360 < 80.0); (void)(x_77360 = (x_77360 + 14.0))) {
(void)({ const Value t179214 = P14_77356; ({ const Value t179215[] = {({ const Value t179216[] = {Value(x_77360), Value(209.0), Value(2.4)}; call(G.ov_3205, undefined, t179216, uint32_t(3)); }), ((Jmod(x_77360, 28.0) == 10.0) ? TX(1437) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t179214, NM(343), SITE(117090), t179215, uint32_t(2)); }); });
} }
return undefined;
}
// back 108179
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77413 = c[0]; 
(void)({ const Value t179548[] = {P14_77413, ({ const Value t179549[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3206, undefined, t179549, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3247, undefined, t179548, uint32_t(5)); });
(void)({ const Value t179550[] = {P14_77413, ({ const Value t179551[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan_3206, undefined, t179551, uint32_t(5)); }), Value(function(w13076, "", 0, {P14_77413}, 2))}; call(G.inside7_3211, undefined, t179550, uint32_t(3)); });
(void)({ const Value t179552 = P14_77413; ({ const Value t179553[] = {({ const Value t179554[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_3206, undefined, t179554, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t179552, NM(101), SITE(117199), t179553, uint32_t(2)); }); });
for (Walk t179555(listed({Value(26.0)})); t179555.next();) { Value x_77414 = t179555.now();
{
(void)({ const Value t179556 = P14_77413; ({ const Value t179557[] = {({ const Value t179558[] = {x_77414, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3205, undefined, t179558, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t179556, NM(343), SITE(117200), t179557, uint32_t(2)); }); });
(void)({ const Value t179559 = P14_77413; ({ const Value t179560[] = {({ const Value t179561[] = {x_77414, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3205, undefined, t179561, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t179559, NM(343), SITE(117201), t179560, uint32_t(3)); }); });
}
}
(void)({ const Value t179562[] = {P14_77413, TX(23), ({ const Value t179563[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3204, undefined, t179563, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179562, uint32_t(3)); });
(void)({ const Value t179564[] = {P14_77413, TX(1738), ({ const Value t179565[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3204, undefined, t179565, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179564, uint32_t(3)); });
(void)({ const Value t179566 = P14_77413; ({ const Value t179567[] = {TX(1432), ({ const Value t179568[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3204, undefined, t179568, uint32_t(5)); })}; invoke(t179566, NM(383), SITE(117202), t179567, uint32_t(2)); }); });
return undefined;
}
// first 108504
Value w13104(const Call& c) { (void)c;     Value P14_77479 = c[0]; 
(void)({ const Value t179874 = P14_77479; ({ const Value t179875[] = {TX(8346), Value(1.2), TX(2336), Value(1.0)}; invoke(t179874, NM(330), SITE(117288), t179875, uint32_t(4)); }); });
(void)({ const Value t179876 = P14_77479; ({ const Value t179877[] = {TX(8347), TX(2349)}; invoke(t179876, NM(101), SITE(117289), t179877, uint32_t(2)); }); });
(void)({ const Value t179878 = P14_77479; ({ const Value t179879[] = {TX(8347), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179878, NM(362), SITE(117290), t179879, uint32_t(4)); }); });
return undefined;
}
// nose 108676
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77513 = c[0]; 
(void)({ const Value t180069 = P14_77513; ({ const Value t180070[] = {({ const Value t180071[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3205, undefined, t180071, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t180069, NM(330), SITE(117346), t180070, uint32_t(4)); }); });
(void)({ const Value t180072[] = {P14_77513, Value(92.0), Value(108.0)}; call(G.deck2_3288, undefined, t180072, uint32_t(3)); });
(void)({ const Value t180073 = P14_77513; ({ const Value t180074[] = {({ const Value t180075[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3204, undefined, t180075, uint32_t(4)); }), TX(2304)}; invoke(t180073, NM(343), SITE(117347), t180074, uint32_t(2)); }); });
return undefined;
}
// function 108813
Value w13140(const Call& c) { (void)c;     Value v_77543 = c[0]; 
return ({ Obj* t180180 = object(2); copyInto(t180180, v_77543); t180180->put(NM(0), Value((-num(get(v_77543, NM(0), SITE(117382)))))); Value{t180180}; });
}
// function 110998
Value w13212(const Call& c) { (void)c;     Value t_78093 = c[0]; 
Value c2_78094 = ({ const Value t184682 = t_78093; ({ const Value t184683[] = {TX(1408)}; invoke(t184682, NM(1037), SITE(118943), t184683, uint32_t(1)); }); }); const Value t184690 = listOf(({ const Value t184688 = ({ const Value t184686 = ({ const Value t184684 = t_78093; ({ const Value t184685[] = {TX(1408), TX(26)}; invoke(t184684, NM(1653), SITE(118944), t184685, uint32_t(2)); }); }); ({ const Value t184687[] = {TX(25)}; invoke(t184686, NM(45), SITE(118945), t184687, uint32_t(1)); }); }); ({ const Value t184689[] = {global(NM(1021), SITE(118946))}; invoke(t184688, NM(41), SITE(118947), t184689, uint32_t(1)); }); })); Value x_78095 = element(t184690, 0.0); Value y_78096 = element(t184690, 1.0);
return listed({x_78095, y_78096, c2_78094});
}
// function 111104
Value w13244(const Call& c) { (void)c;   const Value L2_78238 = c.fn->held_()[0]; const Value u_78240 = c.fn->held_()[1]; const Value Q_78239 = c.fn->held_()[2];  const Value t184914 = listOf(c[0]); Value x_78248 = element(t184914, 0.0); Value y_78249 = element(t184914, 1.0); Value r_78250 = element(t184914, 2.0); Value i_78251 = c[1]; 
(void)({ const Value t184915 = L2_78238; ({ const Value t184916[] = {listed({Value((num(x_78248) - (num(element(element(u_78240, i_78251), 1.0)) * num(r_78250)))), add(y_78249, Value((num(element(element(u_78240, i_78251), 0.0)) * num(r_78250))))})}; invoke(t184915, NM(5), SITE(119006), t184916, uint32_t(1)); }); });
(void)({ const Value t184917 = Q_78239; ({ const Value t184918[] = {listed({add(x_78248, Value((num(element(element(u_78240, i_78251), 1.0)) * num(r_78250)))), Value((num(y_78249) - (num(element(element(u_78240, i_78251), 0.0)) * num(r_78250))))})}; invoke(t184917, NM(951), SITE(119007), t184918, uint32_t(1)); }); });
return undefined;
}
// tread 111156
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78273 = c[0]; Value r_78274 = c[1]; Value w_78275 = c[2]; Value k_78276 = c[3]; 
Value d_78277 = ({ const Value t184968[] = {Value(((-num(w_78275)) / 2.0)), Value(0.0), w_78275, Value((2.0 * num(r_78274))), Value((num(w_78275) * 0.46))}; call(G.box5_3363, undefined, t184968, uint32_t(5)); });
(void)({ const Value t184969 = P14_78273; ({ const Value t184970[] = {d_78277, TX(2338)}; invoke(t184969, NM(101), SITE(119036), t184970, uint32_t(2)); }); });
(void)({ const Value t184971 = P14_78273; ({ const Value t184972[] = {d_78277, Value(((-num(w_78275)) / 2.0)), Value((num(w_78275) / 2.0)), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.25), TX(1435), Value(0.1)}), listed({Value(0.5), TX(1578), Value(0.07)}), listed({Value(0.75), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.75)})})}; invoke(t184971, NM(1709), SITE(119037), t184972, uint32_t(4)); }); });
if (truthy(k_78276)) {
{ double y_78278 = 2.4; double n3_78279 = 0.0;
for (; ({ double t184974 = y_78278; (t184974 < ((2.0 * num(r_78274)) - 2.0)); }); (void)(y_78278 = (y_78278 + 4.4)), (n3_78279 = (n3_78279 + 1.0))) {
{
double o_78280 = Jmod(n3_78279, 2.0);
(void)({ const Value t184975 = P14_78273; ({ const Value t184976[] = {({ const Value t184977[] = {Value((truthy(o_78280) ? (num(w_78275) * 0.02) : (num(w_78275) * 0.16))), ({ const Value t184978[] = {Value(y_78278)}; call(G.R_3354, undefined, t184978, uint32_t(1)); }), Value((num(w_78275) * 0.17)), Value(2.6), Value(0.4)}; call(G.box5_3363, undefined, t184977, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t184975, NM(343), SITE(119038), t184976, uint32_t(2)); }); });
(void)({ const Value t184979 = P14_78273; ({ const Value t184980[] = {({ const Value t184981[] = {Value((num(w_78275) * 0.4)), ({ const Value t184982[] = {Value((y_78278 + 1.0))}; call(G.R_3354, undefined, t184982, uint32_t(1)); }), Value((num(w_78275) * 0.14)), Value(2.6), Value(0.4)}; call(G.box5_3363, undefined, t184981, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t184979, NM(343), SITE(119039), t184980, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t184983 = P14_78273; ({ const Value t184984[] = {glue({TX(2295), ({ const Value t184985[] = {Value((num(w_78275) * 0.2))}; call(G.R_3354, undefined, t184985, uint32_t(1)); }), TX(25), ({ const Value t184986[] = {Value((num(w_78275) * 0.3))}; call(G.R_3354, undefined, t184986, uint32_t(1)); }), TX(8790), ({ const Value t184987[] = {Value(({ double t184988 = (2.0 * num(r_78274)); (t184988 - (num(w_78275) * 0.3)); }))}; call(G.R_3354, undefined, t184987, uint32_t(1)); })}), Value(0.5), TX(1435), Value(0.8)}; invoke(t184983, NM(1710), SITE(119040), t184984, uint32_t(4)); }); });
{ double y_78281 = 5.0;
for (; ({ double t184990 = y_78281; (t184990 < ((2.0 * num(r_78274)) - 5.0)); }); (void)(y_78281 = (y_78281 + 7.0))) {
(void)({ const Value t184991 = P14_78273; ({ const Value t184992[] = {glue({TX(2295), ({ const Value t184993[] = {Value((num(w_78275) * 0.24))}; call(G.R_3354, undefined, t184993, uint32_t(1)); }), TX(25), Value(y_78281), TX(2296), ({ const Value t184994[] = {Value((num(w_78275) * 0.4))}; call(G.R_3354, undefined, t184994, uint32_t(1)); }), TX(25), Value((y_78281 + 3.4))}), Value(0.5), TX(1435), Value(0.7)}; invoke(t184991, NM(1710), SITE(119041), t184992, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// rear 111977
Value w13274(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78425 = c[0]; 
(void)({ const Value t186704 = P14_78425; ({ const Value t186705[] = {({ const Value t186706[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box5_3363, undefined, t186706, uint32_t(4)); }), TX(1435)}; invoke(t186704, NM(101), SITE(119612), t186705, uint32_t(2)); }); });
(void)({ const Value t186707 = P14_78425; ({ const Value t186708[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t186707, NM(650), SITE(119613), t186708, uint32_t(3)); }); });
(void)({ const Value t186709 = P14_78425; ({ const Value t186710[] = {({ const Value t186711[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box5_3363, undefined, t186711, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t186709, NM(362), SITE(119614), t186710, uint32_t(4)); }); });
(void)({ const Value t186712[] = {P14_78425, ({ const Value t186713[] = {G.E58r_3396}; call(G.half2_3358, undefined, t186713, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3365, undefined, t186712, uint32_t(6)); });
(void)({ const Value t186714 = P14_78425; ({ const Value t186715[] = {({ const Value t186716[] = {TX(9628)}; call(G.run4_3361, undefined, t186716, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t186714, NM(1710), SITE(119615), t186715, uint32_t(4)); }); });
(void)({ const Value t186717 = P14_78425; ({ const Value t186718[] = {({ const Value t186719[] = {TX(9629)}; call(G.shut_3360, undefined, t186719, uint32_t(1)); }), TX(1435), Value(0.5)}; invoke(t186717, NM(343), SITE(119616), t186718, uint32_t(3)); }); });
(void)({ const Value t186720[] = {P14_78425, ({ const Value t186721[] = {TX(9630)}; call(G.half2_3358, undefined, t186721, uint32_t(1)); }), ({ const Value t186722[] = {TX(9631)}; call(G.half2_3358, undefined, t186722, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3367, undefined, t186720, uint32_t(5)); });
(void)({ const Value t186723 = P14_78425; ({ const Value t186724[] = {({ const Value t186725[] = {TX(9632)}; call(G.half2_3358, undefined, t186725, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t186723, NM(101), SITE(119617), t186724, uint32_t(2)); }); });
(void)({ const Value t186726 = P14_78425; ({ const Value t186727[] = {({ const Value t186728[] = {TX(9633)}; call(G.arch_3359, undefined, t186728, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t186726, NM(330), SITE(119618), t186727, uint32_t(4)); }); });
(void)({ const Value t186729 = P14_78425; ({ const Value t186730[] = {({ const Value t186731[] = {TX(9634)}; call(G.shut_3360, undefined, t186731, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t186729, NM(343), SITE(119619), t186730, uint32_t(3)); }); });
(void)({ const Value t186732 = P14_78425; ({ const Value t186733[] = {({ const Value t186734[] = {TX(9635)}; call(G.shut_3360, undefined, t186734, uint32_t(1)); }), TX(1435)}; invoke(t186732, NM(101), SITE(119620), t186733, uint32_t(2)); }); });
(void)({ const Value t186735 = P14_78425; ({ const Value t186736[] = {({ const Value t186737[] = {TX(9636)}; call(G.shut_3360, undefined, t186737, uint32_t(1)); }), TX(1435)}; invoke(t186735, NM(343), SITE(119621), t186736, uint32_t(2)); }); });
(void)({ const Value t186738 = P14_78425; ({ const Value t186739[] = {({ const Value t186740[] = {TX(9637)}; call(G.half2_3358, undefined, t186740, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t186738, NM(362), SITE(119622), t186739, uint32_t(4)); }); });
for (Walk t186741(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t186741.next();) { Value y_78426 = t186741.now();
(void)({ const Value t186742 = P14_78425; ({ const Value t186743[] = {glue({TX(9638), y_78426, TX(9639)}), Value(0.4), TX(1435), Value(0.75)}; invoke(t186742, NM(330), SITE(119623), t186743, uint32_t(4)); }); });
}
(void)({ const Value t186744 = P14_78425; ({ const Value t186745[] = {({ const Value t186746[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3362, undefined, t186746, uint32_t(3)); }), TX(1435)}; invoke(t186744, NM(101), SITE(119624), t186745, uint32_t(2)); }); });
(void)({ const Value t186747 = P14_78425; ({ const Value t186748[] = {({ const Value t186749[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3362, undefined, t186749, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.6)}; invoke(t186747, NM(330), SITE(119625), t186748, uint32_t(4)); }); });
(void)({ const Value t186750 = P14_78425; ({ const Value t186751[] = {TX(1738), ({ const Value t186752[] = {TX(9640)}; call(G.shut_3360, undefined, t186752, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t186750, NM(383), SITE(119626), t186751, uint32_t(3)); }); });
(void)({ const Value t186753 = P14_78425; ({ const Value t186754[] = {TX(23), ({ const Value t186755[] = {TX(9641)}; call(G.shut_3360, undefined, t186755, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t186753, NM(383), SITE(119627), t186754, uint32_t(3)); }); });
(void)({ const Value t186756 = P14_78425; ({ const Value t186757[] = {TX(2329), ({ const Value t186758[] = {TX(9642)}; call(G.shut_3360, undefined, t186758, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t186756, NM(383), SITE(119628), t186757, uint32_t(3)); }); });
(void)({ const Value t186759 = P14_78425; ({ const Value t186760[] = {({ const Value t186761[] = {TX(9643)}; call(G.shut_3360, undefined, t186761, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186759, NM(343), SITE(119629), t186760, uint32_t(2)); }); });
for (Walk t186762(listed({Value(57.2), Value(62.6), Value(65.0)})); t186762.next();) { Value y_78427 = t186762.now();
(void)({ const Value t186763 = P14_78425; ({ const Value t186764[] = {glue({TX(9644), y_78427, TX(9645)}), Value(0.25), TX(1435), Value(0.4)}; invoke(t186763, NM(1710), SITE(119630), t186764, uint32_t(4)); }); });
}
(void)({ const Value t186765 = P14_78425; ({ const Value t186766[] = {({ const Value t186767[] = {TX(9646)}; call(G.shut_3360, undefined, t186767, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t186765, NM(1711), SITE(119631), t186766, uint32_t(4)); }); });
(void)({ const Value t186768 = P14_78425; ({ const Value t186769[] = {({ const Value t186770[] = {TX(9647)}; call(G.shut_3360, undefined, t186770, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t186768, NM(343), SITE(119632), t186769, uint32_t(2)); }); });
(void)({ const Value t186771 = P14_78425; ({ const Value t186772[] = {({ const Value t186773[] = {TX(9648)}; call(G.half2_3358, undefined, t186773, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t186771, NM(362), SITE(119633), t186772, uint32_t(4)); }); });
(void)({ const Value t186774 = P14_78425; ({ const Value t186775[] = {({ const Value t186776[] = {TX(9649)}; call(G.arch_3359, undefined, t186776, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t186774, NM(330), SITE(119634), t186775, uint32_t(4)); }); });
(void)({ const Value t186777 = P14_78425; ({ const Value t186778[] = {({ const Value t186779[] = {TX(9650)}; call(G.arch_3359, undefined, t186779, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t186777, NM(330), SITE(119635), t186778, uint32_t(4)); }); });
(void)({ const Value t186780 = P14_78425; ({ const Value t186781[] = {({ const Value t186782[] = {TX(9651)}; call(G.arch_3359, undefined, t186782, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t186780, NM(330), SITE(119636), t186781, uint32_t(4)); }); });
(void)({ const Value t186783 = P14_78425; ({ const Value t186784[] = {({ const Value t186785[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box5_3363, undefined, t186785, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t186783, NM(343), SITE(119637), t186784, uint32_t(3)); }); });
(void)({ const Value t186786 = P14_78425; ({ const Value t186787[] = {({ const Value t186788[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box5_3363, undefined, t186788, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t186786, NM(343), SITE(119638), t186787, uint32_t(2)); }); });
(void)({ const Value t186789 = P14_78425; ({ const Value t186790[] = {({ const Value t186791[] = {TX(9652)}; call(G.half2_3358, undefined, t186791, uint32_t(1)); }), TX(1435), Value(0.45)}; invoke(t186789, NM(101), SITE(119639), t186790, uint32_t(3)); }); });
(void)({ const Value t186792 = P14_78425; ({ const Value t186793[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t186792, NM(676), SITE(119640), t186793, uint32_t(4)); }); });
(void)({ const Value t186794 = P14_78425; ({ const Value t186795[] = {({ const Value t186796[] = {TX(9653)}; call(G.arch_3359, undefined, t186796, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t186794, NM(330), SITE(119641), t186795, uint32_t(4)); }); });
(void)({ const Value t186797 = P14_78425; ({ const Value t186798[] = {({ const Value t186799[] = {TX(9654)}; call(G.shut_3360, undefined, t186799, uint32_t(1)); }), TX(1435)}; invoke(t186797, NM(101), SITE(119642), t186798, uint32_t(2)); }); });
(void)({ const Value t186800 = P14_78425; ({ const Value t186801[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t186800, NM(257), SITE(119643), t186801, uint32_t(5)); }); });
(void)({ const Value t186802 = P14_78425; ({ const Value t186803[] = {({ const Value t186804[] = {TX(9655)}; call(G.run4_3361, undefined, t186804, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186802, NM(1710), SITE(119644), t186803, uint32_t(4)); }); });
return undefined;
}
// draw 114124
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78857 = c[0]; 
Value o_78858 = TX(10422);
(void)({ const Value t190692 = P14_78857; ({ const Value t190693[] = {o_78858, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t190692, NM(330), SITE(121010), t190693, uint32_t(4)); }); });
(void)({ const Value t190694 = P14_78857; ({ const Value t190695[] = {TX(10423), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t190694, NM(330), SITE(121011), t190695, uint32_t(4)); }); });
(void)({ const Value t190696 = P14_78857; ({ const Value t190697[] = {TX(10424), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t190696, NM(1710), SITE(121012), t190697, uint32_t(4)); }); });
(void)({ const Value t190698 = P14_78857; ({ const Value t190699[] = {TX(10425), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t190698, NM(1710), SITE(121013), t190699, uint32_t(4)); }); });
(void)({ const Value t190700 = P14_78857; ({ const Value t190701[] = {TX(10426), TX(1435)}; invoke(t190700, NM(343), SITE(121014), t190701, uint32_t(2)); }); });
(void)({ const Value t190702 = P14_78857; ({ const Value t190703[] = {TX(10427), Value(0.7), TX(2336), Value(0.85)}; invoke(t190702, NM(1710), SITE(121015), t190703, uint32_t(4)); }); });
for (Walk t190704(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t190704.next();) { const Value t190705 = listOf(t190704.now()); Value x_78859 = element(t190705, 0.0); Value y_78860 = element(t190705, 1.0);
(void)({ const Value t190706 = P14_78857; ({ const Value t190707[] = {({ const Value t190708[] = {x_78859, y_78860, Value(2.2), Value(2.0), Value(0.4)}; call(G.box6_3413, undefined, t190708, uint32_t(5)); }), TX(2304)}; invoke(t190706, NM(343), SITE(121016), t190707, uint32_t(2)); }); });
}
(void)({ const Value t190709 = P14_78857; ({ const Value t190710[] = {TX(10428), TX(1435)}; invoke(t190709, NM(101), SITE(121017), t190710, uint32_t(2)); }); });
(void)({ const Value t190711 = P14_78857; ({ const Value t190712[] = {TX(10429), Value(0.9), TX(2336), Value(0.85)}; invoke(t190711, NM(1710), SITE(121018), t190712, uint32_t(4)); }); });
(void)({ const Value t190713 = P14_78857; ({ const Value t190714[] = {({ const Value t190715[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3412, undefined, t190715, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t190713, NM(101), SITE(121019), t190714, uint32_t(2)); }); });
(void)({ const Value t190716 = P14_78857; ({ const Value t190717[] = {({ const Value t190718[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3412, undefined, t190718, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t190716, NM(362), SITE(121020), t190717, uint32_t(4)); }); });
(void)({ const Value t190719 = P14_78857; ({ const Value t190720[] = {({ const Value t190721[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3412, undefined, t190721, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t190719, NM(330), SITE(121021), t190720, uint32_t(4)); }); });
(void)({ const Value t190722 = P14_78857; ({ const Value t190723[] = {({ const Value t190724[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3412, undefined, t190724, uint32_t(3)); }), TX(2336), Value(0.85)}; invoke(t190722, NM(101), SITE(121022), t190723, uint32_t(3)); }); });
(void)({ const Value t190725 = P14_78857; ({ const Value t190726[] = {({ const Value t190727[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3412, undefined, t190727, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t190725, NM(101), SITE(121023), t190726, uint32_t(2)); }); });
return undefined;
}
// dash 116540
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79481 = c[0]; 
(void)({ const Value t194890[] = {P14_79481, TX(11252), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3456, undefined, t194890, uint32_t(5)); });
(void)({ const Value t194891 = P14_79481; ({ const Value t194892[] = {TX(11253), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194891, NM(101), SITE(122648), t194892, uint32_t(2)); }); });
(void)({ const Value t194893 = P14_79481; ({ const Value t194894[] = {TX(11254), TX(1435)}; invoke(t194893, NM(343), SITE(122649), t194894, uint32_t(2)); }); });
(void)({ const Value t194895 = P14_79481; ({ const Value t194896[] = {TX(11255), Value(0.4), TX(1435), Value(0.7)}; invoke(t194895, NM(1710), SITE(122650), t194896, uint32_t(4)); }); });
(void)({ const Value t194897 = P14_79481; ({ const Value t194898[] = {({ const Value t194899[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3444, undefined, t194899, uint32_t(5)); }), TX(1435)}; invoke(t194897, NM(343), SITE(122651), t194898, uint32_t(2)); }); });
(void)({ const Value t194900 = P14_79481; ({ const Value t194901[] = {({ const Value t194902[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_3444, undefined, t194902, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t194900, NM(343), SITE(122652), t194901, uint32_t(2)); }); });
(void)({ const Value t194903 = P14_79481; ({ const Value t194904[] = {({ const Value t194905[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_3444, undefined, t194905, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t194903, NM(1710), SITE(122653), t194904, uint32_t(4)); }); });
(void)({ const Value t194906 = P14_79481; ({ const Value t194907[] = {TX(11256), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t194906, NM(343), SITE(122654), t194907, uint32_t(2)); }); });
Value h4_79482 = TX(11257);
(void)({ const Value t194908 = P14_79481; ({ const Value t194909[] = {h4_79482, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t194908, NM(343), SITE(122655), t194909, uint32_t(2)); }); });
(void)({ const Value t194910 = P14_79481; ({ const Value t194911[] = {h4_79482, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t194910, NM(1711), SITE(122656), t194911, uint32_t(4)); }); });
(void)({ const Value t194912 = P14_79481; ({ const Value t194913[] = {h4_79482, Value(0.35), TX(1435), Value(0.8)}; invoke(t194912, NM(1710), SITE(122657), t194913, uint32_t(4)); }); });
(void)({ const Value t194914 = P14_79481; ({ const Value t194915[] = {TX(11258), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t194914, NM(343), SITE(122658), t194915, uint32_t(2)); }); });
(void)({ const Value t194916 = P14_79481; ({ const Value t194917[] = {({ const Value t194918[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_3445, undefined, t194918, uint32_t(3)); }), TX(1435)}; invoke(t194916, NM(101), SITE(122659), t194917, uint32_t(2)); }); });
(void)({ const Value t194919 = P14_79481; ({ const Value t194920[] = {({ const Value t194921[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3445, undefined, t194921, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t194919, NM(101), SITE(122660), t194920, uint32_t(2)); }); });
(void)({ const Value t194922 = P14_79481; ({ const Value t194923[] = {({ const Value t194924[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_3445, undefined, t194924, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t194922, NM(362), SITE(122661), t194923, uint32_t(4)); }); });
(void)({ const Value t194925 = P14_79481; ({ const Value t194926[] = {({ const Value t194927[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_3445, undefined, t194927, uint32_t(3)); }), TX(1435)}; invoke(t194925, NM(101), SITE(122662), t194926, uint32_t(2)); }); });
Value b_79483 = TX(11259);
(void)({ const Value t194928 = P14_79481; ({ const Value t194929[] = {b_79483, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t194928, NM(343), SITE(122663), t194929, uint32_t(2)); }); });
(void)({ const Value t194930 = P14_79481; ({ const Value t194931[] = {b_79483, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t194930, NM(1711), SITE(122664), t194931, uint32_t(4)); }); });
(void)({ const Value t194932 = P14_79481; ({ const Value t194933[] = {b_79483, Value(0.35), TX(1435), Value(0.8)}; invoke(t194932, NM(1710), SITE(122665), t194933, uint32_t(4)); }); });
for (Walk t194934(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t194934.next();) { const Value t194935 = listOf(t194934.now()); Value x_79484 = element(t194935, 0.0); Value y_79485 = element(t194935, 1.0);
{
(void)({ const Value t194936 = P14_79481; ({ const Value t194937[] = {({ const Value t194938[] = {x_79484, y_79485, Value(2.9)}; call(G.el_3445, undefined, t194938, uint32_t(3)); }), TX(1435)}; invoke(t194936, NM(343), SITE(122666), t194937, uint32_t(2)); }); });
(void)({ const Value t194939 = P14_79481; ({ const Value t194940[] = {({ const Value t194941[] = {x_79484, y_79485, Value(2.5)}; call(G.el_3445, undefined, t194941, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t194939, NM(1710), SITE(122667), t194940, uint32_t(4)); }); });
(void)({ const Value t194942 = P14_79481; ({ const Value t194943[] = {({ const Value t194944[] = {x_79484, y_79485, Value(1.6)}; call(G.el_3445, undefined, t194944, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t194942, NM(343), SITE(122668), t194943, uint32_t(2)); }); });
(void)({ const Value t194945 = P14_79481; ({ const Value t194946[] = {({ const Value t194947[] = {x_79484, y_79485, Value(1.6)}; call(G.el_3445, undefined, t194947, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t194945, NM(1710), SITE(122669), t194946, uint32_t(4)); }); });
}
}
(void)({ const Value t194948[] = {P14_79481, Value((-56.0)), Value((-21.0)), Value((-96.0)), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3458, undefined, t194948, uint32_t(7)); });
(void)({ const Value t194949[] = {P14_79481, Value(56.0), Value((-21.0)), Value(96.0), Value(60.0), Value(7.0), Value(12.0)}; call(G.pillar_3458, undefined, t194949, uint32_t(7)); });
return undefined;
}
// dash 116718
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79514 = c[0]; 
(void)({ const Value t195203[] = {P14_79514, TX(11322), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3456, undefined, t195203, uint32_t(5)); });
(void)({ const Value t195204 = P14_79514; ({ const Value t195205[] = {TX(11323), Value(0.4), TX(1435), Value(0.6)}; invoke(t195204, NM(330), SITE(122773), t195205, uint32_t(4)); }); });
(void)({ const Value t195206 = P14_79514; ({ const Value t195207[] = {({ const Value t195208[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3445, undefined, t195208, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t195206, NM(101), SITE(122774), t195207, uint32_t(2)); }); });
(void)({ const Value t195209 = P14_79514; ({ const Value t195210[] = {({ const Value t195211[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3445, undefined, t195211, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t195209, NM(362), SITE(122775), t195210, uint32_t(4)); }); });
(void)({ const Value t195212 = P14_79514; ({ const Value t195213[] = {({ const Value t195214[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3445, undefined, t195214, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t195212, NM(101), SITE(122776), t195213, uint32_t(2)); }); });
(void)({ const Value t195215 = P14_79514; ({ const Value t195216[] = {({ const Value t195217[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3445, undefined, t195217, uint32_t(3)); }), TX(1435)}; invoke(t195215, NM(101), SITE(122777), t195216, uint32_t(2)); }); });
(void)({ const Value t195218 = P14_79514; ({ const Value t195219[] = {({ const Value t195220[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3445, undefined, t195220, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t195218, NM(330), SITE(122778), t195219, uint32_t(4)); }); });
for (Walk t195221(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t195221.next();) { Value y_79518 = t195221.now();
(void)({ const Value t195222 = P14_79514; ({ const Value t195223[] = {glue({TX(11324), y_79518, TX(11325), y_79518}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t195222, NM(330), SITE(122779), t195223, uint32_t(4)); }); });
}
Value c2_79515 = TX(11326);
(void)({ const Value t195224 = P14_79514; ({ const Value t195225[] = {c2_79515, TX(1435)}; invoke(t195224, NM(101), SITE(122780), t195225, uint32_t(2)); }); });
(void)({ const Value t195226 = P14_79514; ({ const Value t195227[] = {c2_79515, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t195226, NM(330), SITE(122781), t195227, uint32_t(4)); }); });
(void)({ const Value t195228 = P14_79514; ({ const Value t195229[] = {c2_79515, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t195228, NM(101), SITE(122782), t195229, uint32_t(2)); }); });
(void)({ const Value t195230 = P14_79514; ({ const Value t195231[] = {c2_79515, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t195230, NM(362), SITE(122783), t195231, uint32_t(4)); }); });
(void)({ const Value t195232 = P14_79514; ({ const Value t195233[] = {c2_79515, Value(0.4), TX(1435), Value(0.7)}; invoke(t195232, NM(330), SITE(122784), t195233, uint32_t(4)); }); });
for (Walk t195234(listed({Value((-10.6)), Value(10.6)})); t195234.next();) { Value x_79519 = t195234.now();
(void)({ const Value t195235 = P14_79514; ({ const Value t195236[] = {({ const Value t195237[] = {x_79519, Value((-23.4)), Value(0.8)}; call(G.el_3445, undefined, t195237, uint32_t(3)); }), TX(1435)}; invoke(t195235, NM(101), SITE(122785), t195236, uint32_t(2)); }); });
}
Value m3_79516 = TX(11327);
(void)({ const Value t195238 = P14_79514; ({ const Value t195239[] = {m3_79516, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t195238, NM(101), SITE(122786), t195239, uint32_t(2)); }); });
(void)({ const Value t195240 = P14_79514; ({ const Value t195241[] = {m3_79516, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.6), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t195240, NM(362), SITE(122787), t195241, uint32_t(4)); }); });
(void)({ const Value t195242 = P14_79514; ({ const Value t195243[] = {m3_79516, Value(0.45), TX(1435), Value(0.7)}; invoke(t195242, NM(330), SITE(122788), t195243, uint32_t(4)); }); });
for (Walk t195244(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t195244.next();) { const Value t195245 = listOf(t195244.now()); Value x_79520 = element(t195245, 0.0); Value y_79521 = element(t195245, 1.0);
{
(void)({ const Value t195246 = P14_79514; ({ const Value t195247[] = {({ const Value t195248[] = {x_79520, y_79521, Value(4.3)}; call(G.el_3445, undefined, t195248, uint32_t(3)); }), TX(1435)}; invoke(t195246, NM(101), SITE(122789), t195247, uint32_t(2)); }); });
(void)({ const Value t195249 = P14_79514; ({ const Value t195250[] = {({ const Value t195251[] = {x_79520, y_79521, Value(3.8)}; call(G.el_3445, undefined, t195251, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t195249, NM(101), SITE(122790), t195250, uint32_t(2)); }); });
(void)({ const Value t195252 = P14_79514; ({ const Value t195253[] = {({ const Value t195254[] = {x_79520, y_79521, Value(3.0)}; call(G.el_3445, undefined, t195254, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t195252, NM(101), SITE(122791), t195253, uint32_t(2)); }); });
}
}
Value l_79517 = TX(11328);
(void)({ const Value t195255 = P14_79514; ({ const Value t195256[] = {l_79517, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t195255, NM(101), SITE(122792), t195256, uint32_t(2)); }); });
(void)({ const Value t195257 = P14_79514; ({ const Value t195258[] = {l_79517, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t195257, NM(362), SITE(122793), t195258, uint32_t(4)); }); });
(void)({ const Value t195259 = P14_79514; ({ const Value t195260[] = {l_79517, Value(0.5), TX(1435), Value(0.85)}; invoke(t195259, NM(330), SITE(122794), t195260, uint32_t(4)); }); });
(void)({ const Value t195261 = P14_79514; ({ const Value t195262[] = {({ const Value t195263[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3444, undefined, t195263, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195261, NM(101), SITE(122795), t195262, uint32_t(2)); }); });
(void)({ const Value t195264 = P14_79514; ({ const Value t195265[] = {({ const Value t195266[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3444, undefined, t195266, uint32_t(5)); }), TX(1435)}; invoke(t195264, NM(101), SITE(122796), t195265, uint32_t(2)); }); });
(void)({ const Value t195267[] = {P14_79514, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3453, undefined, t195267, uint32_t(7)); });
(void)({ const Value t195268[] = {P14_79514, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3453, undefined, t195268, uint32_t(7)); });
(void)({ const Value t195269[] = {P14_79514, Value((-50.0)), Value((-23.0)), Value((-78.0)), Value(60.0), Value(9.0), Value(12.0)}; call(G.pillar_3458, undefined, t195269, uint32_t(7)); });
(void)({ const Value t195270[] = {P14_79514, Value(112.0), Value((-24.0)), Value(140.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3458, undefined, t195270, uint32_t(7)); });
(void)({ const Value t195271[] = {P14_79514, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3457, undefined, t195271, uint32_t(5)); });
return undefined;
}
// rear 119525
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80237 = c[0]; 
(void)({ const Value t200374 = P14_80237; ({ const Value t200375[] = {({ const Value t200376[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box5_3363, undefined, t200376, uint32_t(4)); }), TX(1435)}; invoke(t200374, NM(101), SITE(124670), t200375, uint32_t(2)); }); });
(void)({ const Value t200377 = P14_80237; ({ const Value t200378[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t200377, NM(650), SITE(124671), t200378, uint32_t(3)); }); });
(void)({ const Value t200379[] = {P14_80237, ({ const Value t200380[] = {G.E54r_3502}; call(G.half2_3358, undefined, t200380, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3365, undefined, t200379, uint32_t(6)); });
Value T4_80238 = ({ const Value t200381[] = {TX(12315)}; call(G.half2_3358, undefined, t200381, uint32_t(1)); });
(void)({ const Value t200382 = P14_80237; ({ const Value t200383[] = {T4_80238, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200382, NM(101), SITE(124672), t200383, uint32_t(2)); }); });
(void)({ const Value t200384 = P14_80237; ({ const Value t200385[] = {T4_80238, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t200384, NM(362), SITE(124673), t200385, uint32_t(4)); }); });
(void)({ const Value t200386[] = {P14_80237, ({ const Value t200387[] = {TX(12316)}; call(G.half2_3358, undefined, t200387, uint32_t(1)); }), ({ const Value t200388[] = {TX(12317)}; call(G.half2_3358, undefined, t200388, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3367, undefined, t200386, uint32_t(5)); });
for (Walk t200389(listed({Value((-30.0)), Value(30.0)})); t200389.next();) { Value x_80242 = t200389.now();
(void)({ const Value t200390 = P14_80237; ({ const Value t200391[] = {({ const Value t200392[] = {glue({Value((num(x_80242) - 9.0)), TX(12318), Value((num(x_80242) - 8.0)), TX(12319), Value((num(x_80242) - 5.0)), TX(12320), add(x_80242, Value(5.0)), TX(12320), add(x_80242, Value(8.0)), TX(12319), add(x_80242, Value(9.0)), TX(12321)})}; call(G.shut_3360, undefined, t200392, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t200390, NM(343), SITE(124674), t200391, uint32_t(3)); }); });
}
for (Walk t200393(listed({Value(96.0), Value(101.0), Value(106.0)})); t200393.next();) { Value y_80243 = t200393.now();
(void)({ const Value t200394 = P14_80237; ({ const Value t200395[] = {({ const Value t200396[] = {glue({TX(8634), add(y_80243, Value(0.3)), TX(335), Value((66.0 - ((num(y_80243) - 80.0) * 0.74))), TX(25), y_80243})}; call(G.arch_3359, undefined, t200396, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t200394, NM(330), SITE(124675), t200395, uint32_t(4)); }); });
}
Value H5_80239 = ({ const Value t200397[] = {TX(12322)}; call(G.half2_3358, undefined, t200397, uint32_t(1)); });
(void)({ const Value t200398 = P14_80237; ({ const Value t200399[] = {H5_80239, TX(1648)}; invoke(t200398, NM(101), SITE(124676), t200399, uint32_t(2)); }); });
(void)({ const Value t200400 = P14_80237; ({ const Value t200401[] = {({ const Value t200402[] = {TX(12323)}; call(G.half2_3358, undefined, t200402, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1457), Value(0.9)})})}; invoke(t200400, NM(362), SITE(124677), t200401, uint32_t(4)); }); });
(void)({ const Value t200403 = P14_80237; ({ const Value t200404[] = {H5_80239, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.55)})})}; invoke(t200403, NM(362), SITE(124678), t200404, uint32_t(4)); }); });
Value W6_80240 = ({ const Value t200405[] = {TX(12324)}; call(G.half2_3358, undefined, t200405, uint32_t(1)); });
(void)({ const Value t200406 = P14_80237; ({ const Value t200407[] = {W6_80240}; invoke(t200406, NM(101), SITE(124679), t200407, uint32_t(1)); }); });
(void)({ const Value t200408 = P14_80237; ({ const Value t200409[] = {W6_80240, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.55), TX(1427), Value(0.1)}), listed({Value(0.8), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(1.0)})})}; invoke(t200408, NM(362), SITE(124680), t200409, uint32_t(4)); }); });
(void)({ const Value t200410 = P14_80237; ({ const Value t200411[] = {({ const Value t200412[] = {TX(12325)}; call(G.half2_3358, undefined, t200412, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.85)}; invoke(t200410, NM(330), SITE(124681), t200411, uint32_t(4)); }); });
(void)({ const Value t200413 = P14_80237; ({ const Value t200414[] = {({ const Value t200415[] = {TX(12326)}; call(G.arch_3359, undefined, t200415, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t200413, NM(330), SITE(124682), t200414, uint32_t(4)); }); });
Value B8_80241 = ({ const Value t200416[] = {TX(12327)}; call(G.half2_3358, undefined, t200416, uint32_t(1)); });
(void)({ const Value t200417 = P14_80237; ({ const Value t200418[] = {B8_80241, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t200417, NM(101), SITE(124683), t200418, uint32_t(2)); }); });
(void)({ const Value t200419 = P14_80237; ({ const Value t200420[] = {TX(294), ({ const Value t200421[] = {TX(12328)}; call(G.shut_3360, undefined, t200421, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t200419, NM(383), SITE(124684), t200420, uint32_t(3)); }); });
(void)({ const Value t200422 = P14_80237; ({ const Value t200423[] = {TX(294), ({ const Value t200424[] = {TX(12329)}; call(G.shut_3360, undefined, t200424, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t200422, NM(383), SITE(124685), t200423, uint32_t(3)); }); });
(void)({ const Value t200425 = P14_80237; ({ const Value t200426[] = {TX(23), ({ const Value t200427[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box5_3363, undefined, t200427, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t200425, NM(383), SITE(124686), t200426, uint32_t(3)); }); });
(void)({ const Value t200428 = P14_80237; ({ const Value t200429[] = {TX(1738), ({ const Value t200430[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box5_3363, undefined, t200430, uint32_t(5)); }), listed({Value(152.0), Value(48.0), Value(32.0)})}; invoke(t200428, NM(383), SITE(124687), t200429, uint32_t(3)); }); });
(void)({ const Value t200431 = P14_80237; ({ const Value t200432[] = {TX(2329), ({ const Value t200433[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box5_3363, undefined, t200433, uint32_t(5)); }), listed({Value(190.0), Value(128.0), Value(124.0)})}; invoke(t200431, NM(383), SITE(124688), t200432, uint32_t(3)); }); });
(void)({ const Value t200434 = P14_80237; ({ const Value t200435[] = {({ const Value t200436[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3363, undefined, t200436, uint32_t(5)); }), listed({Value(70.0), Value(14.0), Value(18.0)})}; invoke(t200434, NM(101), SITE(124689), t200435, uint32_t(2)); }); });
(void)({ const Value t200437 = P14_80237; ({ const Value t200438[] = {({ const Value t200439[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box5_3363, undefined, t200439, uint32_t(5)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t200437, NM(330), SITE(124690), t200438, uint32_t(4)); }); });
for (Walk t200440(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t200440.next();) { Value x_80244 = t200440.now();
(void)({ const Value t200441 = P14_80237; ({ const Value t200442[] = {glue({TX(2295), x_80244, TX(12330)}), Value(0.6), TX(1435), Value(0.85)}; invoke(t200441, NM(1710), SITE(124691), t200442, uint32_t(4)); }); });
}
for (Walk t200443(listed({Value(71.0), Value(73.8), Value(76.6)})); t200443.next();) { Value y_80245 = t200443.now();
(void)({ const Value t200444 = P14_80237; ({ const Value t200445[] = {glue({TX(12331), y_80245, TX(12197)}), Value(0.22), TX(1435), Value(0.45)}; invoke(t200444, NM(1710), SITE(124692), t200445, uint32_t(4)); }); });
}
(void)({ const Value t200446 = P14_80237; ({ const Value t200447[] = {B8_80241, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.4), TX(1578), Value(0.0)}), listed({Value(0.62), TX(1578), Value(0.22)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t200446, NM(362), SITE(124693), t200447, uint32_t(4)); }); });
(void)({ const Value t200448 = P14_80237; ({ const Value t200449[] = {({ const Value t200450[] = {TX(12332)}; call(G.half2_3358, undefined, t200450, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t200448, NM(330), SITE(124694), t200449, uint32_t(4)); }); });
(void)({ const Value t200451 = P14_80237; ({ const Value t200452[] = {({ const Value t200453[] = {TX(12333)}; call(G.half2_3358, undefined, t200453, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.6), TX(1368), Value(0.28)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t200451, NM(362), SITE(124695), t200452, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_80237; ({ const Value t200455[] = {({ const Value t200456[] = {TX(12334)}; call(G.arch_3359, undefined, t200456, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t200454, NM(330), SITE(124696), t200455, uint32_t(4)); }); });
(void)({ const Value t200457 = P14_80237; ({ const Value t200458[] = {({ const Value t200459[] = {TX(12335)}; call(G.half2_3358, undefined, t200459, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.42)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t200457, NM(362), SITE(124697), t200458, uint32_t(4)); }); });
(void)({ const Value t200460 = P14_80237; ({ const Value t200461[] = {({ const Value t200462[] = {TX(12336)}; call(G.half2_3358, undefined, t200462, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t200460, NM(362), SITE(124698), t200461, uint32_t(4)); }); });
(void)({ const Value t200463 = P14_80237; ({ const Value t200464[] = {({ const Value t200465[] = {TX(12337)}; call(G.half2_3358, undefined, t200465, uint32_t(1)); }), TX(1435)}; invoke(t200463, NM(101), SITE(124699), t200464, uint32_t(2)); }); });
(void)({ const Value t200466 = P14_80237; ({ const Value t200467[] = {({ const Value t200468[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box5_3363, undefined, t200468, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t200466, NM(362), SITE(124700), t200467, uint32_t(4)); }); });
(void)({ const Value t200469 = P14_80237; ({ const Value t200470[] = {({ const Value t200471[] = {TX(12338)}; call(G.arch_3359, undefined, t200471, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t200469, NM(330), SITE(124701), t200470, uint32_t(4)); }); });
(void)({ const Value t200472 = P14_80237; ({ const Value t200473[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t200472, NM(257), SITE(124702), t200473, uint32_t(4)); }); });
(void)({ const Value t200474 = P14_80237; ({ const Value t200475[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t200474, NM(676), SITE(124703), t200475, uint32_t(4)); }); });
(void)({ const Value t200476 = P14_80237; ({ const Value t200477[] = {({ const Value t200478[] = {TX(12339)}; call(G.run4_3361, undefined, t200478, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t200476, NM(1710), SITE(124704), t200477, uint32_t(4)); }); });
return undefined;
}
// front 119568
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80246 = c[0]; 
(void)({ const Value t200479 = P14_80246; ({ const Value t200480[] = {({ const Value t200481[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box5_3363, undefined, t200481, uint32_t(4)); }), TX(1435)}; invoke(t200479, NM(101), SITE(124705), t200480, uint32_t(2)); }); });
(void)({ const Value t200482 = P14_80246; ({ const Value t200483[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t200482, NM(650), SITE(124706), t200483, uint32_t(3)); }); });
(void)({ const Value t200484[] = {P14_80246, ({ const Value t200485[] = {G.E54f_3503}; call(G.half2_3358, undefined, t200485, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3365, undefined, t200484, uint32_t(6)); });
Value T4_80247 = ({ const Value t200486[] = {TX(12340)}; call(G.half2_3358, undefined, t200486, uint32_t(1)); });
(void)({ const Value t200487 = P14_80246; ({ const Value t200488[] = {T4_80247, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200487, NM(101), SITE(124707), t200488, uint32_t(2)); }); });
(void)({ const Value t200489 = P14_80246; ({ const Value t200490[] = {T4_80247, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t200489, NM(362), SITE(124708), t200490, uint32_t(4)); }); });
(void)({ const Value t200491[] = {P14_80246, ({ const Value t200492[] = {TX(12341)}; call(G.half2_3358, undefined, t200492, uint32_t(1)); }), ({ const Value t200493[] = {TX(12342)}; call(G.half2_3358, undefined, t200493, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3367, undefined, t200491, uint32_t(5)); });
(void)({ const Value t200494 = P14_80246; ({ const Value t200495[] = {({ const Value t200496[] = {TX(12343)}; call(G.shut_3360, undefined, t200496, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t200494, NM(343), SITE(124709), t200495, uint32_t(3)); }); });
(void)({ const Value t200497 = P14_80246; ({ const Value t200498[] = {({ const Value t200499[] = {TX(12344)}; call(G.shut_3360, undefined, t200499, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t200497, NM(343), SITE(124710), t200498, uint32_t(3)); }); });
(void)({ const Value t200500 = P14_80246; ({ const Value t200501[] = {({ const Value t200502[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box5_3363, undefined, t200502, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t200500, NM(101), SITE(124711), t200501, uint32_t(3)); }); });
(void)({ const Value t200503 = P14_80246; ({ const Value t200504[] = {({ const Value t200505[] = {TX(12345)}; call(G.run4_3361, undefined, t200505, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t200503, NM(330), SITE(124712), t200504, uint32_t(4)); }); });
(void)({ const Value t200506 = P14_80246; ({ const Value t200507[] = {({ const Value t200508[] = {TX(12346)}; call(G.run4_3361, undefined, t200508, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t200506, NM(330), SITE(124713), t200507, uint32_t(4)); }); });
(void)({ const Value t200509 = P14_80246; ({ const Value t200510[] = {({ const Value t200511[] = {TX(12347)}; call(G.half2_3358, undefined, t200511, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.36), TX(1368), Value(0.5)}), listed({Value(0.5), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.16)})})}; invoke(t200509, NM(362), SITE(124714), t200510, uint32_t(4)); }); });
(void)({ const Value t200512 = P14_80246; ({ const Value t200513[] = {({ const Value t200514[] = {TX(12348)}; call(G.shut_3360, undefined, t200514, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t200512, NM(1711), SITE(124715), t200513, uint32_t(4)); }); });
(void)({ const Value t200515 = P14_80246; ({ const Value t200516[] = {({ const Value t200517[] = {TX(12349)}; call(G.arch_3359, undefined, t200517, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t200515, NM(330), SITE(124716), t200516, uint32_t(4)); }); });
(void)({ const Value t200518 = P14_80246; ({ const Value t200519[] = {({ const Value t200520[] = {TX(12350)}; call(G.run4_3361, undefined, t200520, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t200518, NM(1710), SITE(124717), t200519, uint32_t(4)); }); });
Value lid6_80248 = ({ const Value t200521[] = {TX(12351)}; call(G.shut_3360, undefined, t200521, uint32_t(1)); });
if (truthy(({ const Value t200522[] = {P14_80246}; call(G.LIT4_3373, undefined, t200522, uint32_t(1)); }))) {
{
(void)({ const Value t200523 = P14_80246; ({ const Value t200524[] = {({ const Value t200525[] = {TX(12352)}; call(G.shut_3360, undefined, t200525, uint32_t(1)); }), TX(1435)}; invoke(t200523, NM(343), SITE(124718), t200524, uint32_t(2)); }); });
(void)({ const Value t200526 = P14_80246; ({ const Value t200527[] = {({ const Value t200528[] = {TX(12353)}; call(G.shut_3360, undefined, t200528, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1368)})})}; invoke(t200526, NM(1711), SITE(124719), t200527, uint32_t(4)); }); });
for (Walk t200529(listed({Value(49.6), Value(63.0)})); t200529.next();) { Value x_80251 = t200529.now();
{
(void)({ const Value t200530 = P14_80246; ({ const Value t200531[] = {({ const Value t200532[] = {x_80251, Value(62.6), Value(5.8)}; call(G.ov2_3362, undefined, t200532, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t200530, NM(343), SITE(124720), t200531, uint32_t(2)); }); });
(void)({ const Value t200533 = P14_80246; ({ const Value t200534[] = {TX(318), ({ const Value t200535[] = {x_80251, Value(62.6), Value(4.9)}; call(G.ov2_3362, undefined, t200535, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t200533, NM(383), SITE(124721), t200534, uint32_t(3)); }); });
}
}
(void)({ const Value t200536 = P14_80246; ({ const Value t200537[] = {({ const Value t200538[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box5_3363, undefined, t200538, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.6)}; invoke(t200536, NM(1710), SITE(124722), t200537, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t200539 = P14_80246; ({ const Value t200540[] = {lid6_80248, Value(0.45), TX(2299), Value(0.8)}; invoke(t200539, NM(1710), SITE(124723), t200540, uint32_t(4)); }); });
(void)({ const Value t200541 = P14_80246; ({ const Value t200542[] = {lid6_80248, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t200541, NM(1711), SITE(124724), t200542, uint32_t(4)); }); });
(void)({ Value t200544; t200544 = ({ const Value t200545 = get(get(P14_80246, NM(133), SITE(124725)), NM(592), SITE(124726)); if (t200545.none()) goto L200543; ({ const Value t200546[] = {made(SHAPE(1869), {TX(318), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t200545, NM(5), SITE(124727), t200546, uint32_t(1)); }); }); L200543: t200544; });
}
}
(void)({ const Value t200547 = P14_80246; ({ const Value t200548[] = {({ const Value t200549[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3362, undefined, t200549, uint32_t(4)); }), TX(1435)}; invoke(t200547, NM(343), SITE(124728), t200548, uint32_t(2)); }); });
Value L2_80249 = ({ const Value t200550[] = {TX(12354)}; call(G.shut_3360, undefined, t200550, uint32_t(1)); });
(void)({ const Value t200551 = P14_80246; ({ const Value t200552[] = {L2_80249, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t200551, NM(343), SITE(124729), t200552, uint32_t(2)); }); });
(void)({ const Value t200553 = P14_80246; ({ const Value t200554[] = {TX(8019), ({ const Value t200555[] = {TX(12355)}; call(G.shut_3360, undefined, t200555, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t200553, NM(383), SITE(124730), t200554, uint32_t(3)); }); });
(void)({ const Value t200556 = P14_80246; ({ const Value t200557[] = {TX(1738), ({ const Value t200558[] = {TX(12356)}; call(G.shut_3360, undefined, t200558, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t200556, NM(383), SITE(124731), t200557, uint32_t(3)); }); });
{ double x_80252 = 45.0;
for (; (x_80252 < 74.0); (void)(x_80252 = (x_80252 + 3.0))) {
(void)({ const Value t200560 = P14_80246; ({ const Value t200561[] = {glue({TX(2295), Value(x_80252), TX(12357)}), Value(0.22), TX(2318), Value(0.55)}; invoke(t200560, NM(1710), SITE(124732), t200561, uint32_t(4)); }); });
} }
(void)({ const Value t200562 = P14_80246; ({ const Value t200563[] = {L2_80249, Value(0.4), TX(2299), Value(0.85)}; invoke(t200562, NM(1710), SITE(124733), t200563, uint32_t(4)); }); });
(void)({ const Value t200564 = P14_80246; ({ const Value t200565[] = {({ const Value t200566[] = {TX(12358)}; call(G.half2_3358, undefined, t200566, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.0)})})}; invoke(t200564, NM(362), SITE(124734), t200565, uint32_t(4)); }); });
(void)({ const Value t200567 = P14_80246; ({ const Value t200568[] = {({ const Value t200569[] = {TX(12359)}; call(G.arch_3359, undefined, t200569, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.55)}; invoke(t200567, NM(330), SITE(124735), t200568, uint32_t(4)); }); });
(void)({ const Value t200570 = P14_80246; ({ const Value t200571[] = {({ const Value t200572[] = {TX(12360)}; call(G.half2_3358, undefined, t200572, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1427), Value(0.55)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t200570, NM(362), SITE(124736), t200571, uint32_t(4)); }); });
(void)({ const Value t200573 = P14_80246; ({ const Value t200574[] = {({ const Value t200575[] = {TX(12361)}; call(G.half2_3358, undefined, t200575, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t200573, NM(101), SITE(124737), t200574, uint32_t(2)); }); });
for (Walk t200576(listed({Value(26.6), Value(31.0)})); t200576.next();) { Value y_80253 = t200576.now();
(void)({ const Value t200577 = P14_80246; ({ const Value t200578[] = {glue({TX(10905), y_80253, TX(12362)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t200577, NM(330), SITE(124738), t200578, uint32_t(4)); }); });
}
(void)({ const Value t200579 = P14_80246; ({ const Value t200580[] = {({ const Value t200581[] = {TX(12361)}; call(G.half2_3358, undefined, t200581, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t200579, NM(330), SITE(124739), t200580, uint32_t(4)); }); });
(void)({ const Value t200582 = P14_80246; ({ const Value t200583[] = {({ const Value t200584[] = {TX(12363)}; call(G.shut_3360, undefined, t200584, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t200582, NM(343), SITE(124740), t200583, uint32_t(2)); }); });
(void)({ const Value t200585 = P14_80246; ({ const Value t200586[] = {({ const Value t200587[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3363, undefined, t200587, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t200585, NM(343), SITE(124741), t200586, uint32_t(2)); }); });
{ double x_80254 = 46.0;
for (; (x_80254 < 58.0); (void)(x_80254 = (x_80254 + 2.6))) {
(void)({ const Value t200589 = P14_80246; ({ const Value t200590[] = {glue({TX(2295), Value(x_80254), TX(12364)}), Value(0.22), TX(2318), Value(0.6)}; invoke(t200589, NM(1710), SITE(124742), t200590, uint32_t(4)); }); });
} }
(void)({ const Value t200591 = P14_80246; ({ const Value t200592[] = {({ const Value t200593[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box5_3363, undefined, t200593, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t200591, NM(1710), SITE(124743), t200592, uint32_t(4)); }); });
Value lip_80250 = ({ const Value t200594[] = {TX(12365)}; call(G.half2_3358, undefined, t200594, uint32_t(1)); });
(void)({ const Value t200595 = P14_80246; ({ const Value t200596[] = {lip_80250, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t200595, NM(101), SITE(124744), t200596, uint32_t(2)); }); });
(void)({ const Value t200597 = P14_80246; ({ const Value t200598[] = {lip_80250, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t200597, NM(362), SITE(124745), t200598, uint32_t(4)); }); });
(void)({ const Value t200599 = P14_80246; ({ const Value t200600[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t200599, NM(676), SITE(124746), t200600, uint32_t(4)); }); });
(void)({ const Value t200601 = P14_80246; ({ const Value t200602[] = {({ const Value t200603[] = {TX(12366)}; call(G.run4_3361, undefined, t200603, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t200601, NM(1710), SITE(124747), t200602, uint32_t(4)); }); });
return undefined;
}
// draw 119674
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80265 = c[0]; 
(void)({ const Value t200707[] = {P14_80265, Value(3.6), Value(25.0)}; call(G.stalks_3372, undefined, t200707, uint32_t(3)); });
Value c2_80266 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t200708(listed({Value((-1.0)), Value(1.0)})); t200708.next();) { Value k_80268 = t200708.now();
(void)({ const Value t200709[] = {P14_80265, listed({listed({Value((num(k_80268) * 5.0)), Value(1.4)}), listed({Value((num(k_80268) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_80266}; call(G.spoke2_3370, undefined, t200709, uint32_t(5)); });
}
(void)({ const Value t200710[] = {P14_80265, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_80266}; call(G.spoke2_3370, undefined, t200710, uint32_t(5)); });
(void)({ const Value t200711[] = {P14_80265, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_80266}; call(G.spoke2_3370, undefined, t200711, uint32_t(5)); });
(void)({ const Value t200712[] = {P14_80265, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3369, undefined, t200712, uint32_t(4)); });
Value h4_80267 = ({ const Value t200713[] = {TX(12380)}; call(G.half2_3358, undefined, t200713, uint32_t(1)); });
(void)({ const Value t200714 = P14_80265; ({ const Value t200715[] = {h4_80267, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t200714, NM(362), SITE(124782), t200715, uint32_t(4)); }); });
(void)({ const Value t200716 = P14_80265; ({ const Value t200717[] = {h4_80267, Value(0.45), TX(1435), Value(0.8)}; invoke(t200716, NM(330), SITE(124783), t200717, uint32_t(4)); }); });
(void)({ const Value t200718 = P14_80265; ({ const Value t200719[] = {({ const Value t200720[] = {TX(12381)}; call(G.arch_3359, undefined, t200720, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t200718, NM(330), SITE(124784), t200719, uint32_t(4)); }); });
return undefined;
}
// draw 120648
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80708 = c[0]; Value L2_80709 = c[1]; Value X_80710 = c[2]; 
const Value t202457 = listOf(({ const Value t202456[] = {P14_80708, L2_80709, X_80710, made(SHAPE(1903), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3525, undefined, t202456, uint32_t(4)); })); Value x_80711 = element(t202457, 0.0); Value y_80712 = element(t202457, 1.0);
(void)({ const Value t202458[] = {P14_80708, ({ const Value t202459[] = {Value((num(x_80711) * 0.72)), Value(0.0), Value((num(x_80711) * 0.4)), Value((num(y_80712) - 2.0))}; call(G.between4_3535, undefined, t202459, uint32_t(4)); }), Value(0.0), y_80712, Value(0.1)}; call(G.raise_3528, undefined, t202458, uint32_t(5)); });
(void)({ const Value t202460[] = {P14_80708, ({ const Value t202461[] = {Value((num(x_80711) * 0.72)), Value(0.0), Value((num(x_80711) * 0.4)), Value((num(y_80712) - 2.0))}; call(G.two5_3533, undefined, t202461, uint32_t(4)); }), Value(0.42)}; call(G.fold_3527, undefined, t202460, uint32_t(3)); });
(void)({ const Value t202462 = P14_80708; ({ const Value t202463[] = {({ const Value t202464[] = {Value(((-num(x_80711)) * 0.74)), Value(1.0), Value((num(x_80711) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3530, undefined, t202464, uint32_t(5)); }), TX(1435), Value(0.92)}; invoke(t202462, NM(101), SITE(125310), t202463, uint32_t(3)); }); });
return undefined;
}
// free 120986
Value w13683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_80889 = c[0]; 
if (truthy(m3_80889)) {
(void)({ const Value t202884 = get(self, NM(3020), SITE(125413)); ({ const Value t202885[] = {listed({TX(4344), get(m3_80889, NM(1), SITE(125414))})}; invoke(t202884, NM(5), SITE(125415), t202885, uint32_t(1)); }); });
}
return undefined;
}
// beam2 121738
Value w13758(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_81210 = c.fn->held_()[0]; const Value K_81211 = c.fn->held_()[1]; const Value L2_81212 = c.fn->held_()[2];  Value o_81214 = c[0]; 
return ({ const Value t204097 = self; ({ const Value t204098[] = {o_81214, A3_81210, K_81211, L2_81212}; invoke(t204097, NM(373), SITE(126690), t204098, uint32_t(4)); }); });
}
// function 122724
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value n3_81839 = c[0]; 
return Value(Jround(num(({ const Value t205871[] = {n3_81839, Value(0.0), Value(255.0)}; call(G.clamp11_3591, undefined, t205871, uint32_t(3)); }))));
}
// reach3 123224
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value i_82068 = c[0]; 
Value l_82069 = ({ const Value t206223 = ({ const Value t206222[] = {i_82068}; call(G.norm2_3622, undefined, t206222, uint32_t(1)); }); ({ const Value t206224[] = {Value(function(w13912, "", 1, {}, 2))}; invoke(t206223, NM(4), SITE(128562), t206224, uint32_t(1)); }); });
return (truthy(lengthOf(l_82069, SITE(128569))) ? listed({({ const Value t206225 = global(NM(39), SITE(128563)); ({ Arr* t206226 = array(1); spread(t206226, ({ const Value t206227 = l_82069; ({ const Value t206228[] = {Value(function(w13914, "", 1, {}, 2))}; invoke(t206227, NM(41), SITE(128564), t206228, uint32_t(1)); }); })); const Value t206226r = invoke(t206225, NM(411), SITE(128565), t206226->a, uint32_t(t206226->n)); keep(t206226); t206226r; }); }), ({ const Value t206229 = global(NM(39), SITE(128566)); ({ Arr* t206230 = array(1); spread(t206230, ({ const Value t206231 = l_82069; ({ const Value t206232[] = {Value(function(w13915, "", 1, {}, 2))}; invoke(t206231, NM(41), SITE(128567), t206232, uint32_t(1)); }); })); const Value t206230r = invoke(t206229, NM(412), SITE(128568), t206230->a, uint32_t(t206230->n)); keep(t206230); t206230r; }); })}) : null);
}
// c2 124223
Value f14032(double r_82708, Value D9_82704) { 
return ({ const Value t207801 = D9_82704; ({ const Value t207802[] = {({ const Value t207805 = ({ const Value t207803 = D9_82704; ({ const Value t207804[] = {Value(0.0), Value(0.0), Value(r_82708)}; invoke(t207803, NM(40), SITE(129754), t207804, uint32_t(3)); }); }); ({ const Value t207806[] = {Value(function(w14033, "", 1, {}, 2))}; invoke(t207805, NM(41), SITE(129755), t207806, uint32_t(1)); }); })}; invoke(t207801, NM(702), SITE(129756), t207802, uint32_t(1)); }); });
}
// door 124569
Value w14052(const Call& c) { (void)c;     Value D9_82762 = c[0]; 
(void)({ const Value t208189 = D9_82762; ({ const Value t208190[] = {TX(12859), Value(0.5), TX(1435), Value(0.75)}; invoke(t208189, NM(330), SITE(129934), t208190, uint32_t(4)); }); });
(void)({ const Value t208191 = D9_82762; ({ const Value t208192[] = {({ const Value t208193 = D9_82762; ({ const Value t208194[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t208193, NM(259), SITE(129935), t208194, uint32_t(5)); }); }), TX(1435)}; invoke(t208191, NM(101), SITE(129936), t208192, uint32_t(2)); }); });
(void)({ const Value t208195 = D9_82762; ({ const Value t208196[] = {TX(12860), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t208195, NM(362), SITE(129937), t208196, uint32_t(3)); }); });
(void)({ const Value t208197 = D9_82762; ({ const Value t208198[] = {({ const Value t208199 = D9_82762; ({ const Value t208200[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208199, NM(40), SITE(129938), t208200, uint32_t(3)); }); }), TX(1435)}; invoke(t208197, NM(101), SITE(129939), t208198, uint32_t(2)); }); });
(void)({ const Value t208201 = D9_82762; ({ const Value t208202[] = {({ const Value t208203 = D9_82762; ({ const Value t208204[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208203, NM(40), SITE(129940), t208204, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t208201, NM(450), SITE(129941), t208202, uint32_t(4)); }); });
(void)({ const Value t208205 = D9_82762; ({ const Value t208206[] = {TX(12861), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t208205, NM(101), SITE(129942), t208206, uint32_t(4)); }); });
(void)({ const Value t208207 = D9_82762; ({ const Value t208208[] = {TX(12861), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.7), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.1)})}), Value(5.0)}; invoke(t208207, NM(362), SITE(129943), t208208, uint32_t(3)); }); });
(void)({ const Value t208209 = D9_82762; ({ const Value t208210[] = {TX(12862), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208209, NM(101), SITE(129944), t208210, uint32_t(4)); }); });
(void)({ const Value t208211 = D9_82762; ({ const Value t208212[] = {TX(12863), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t208211, NM(330), SITE(129945), t208212, uint32_t(5)); }); });
(void)({ const Value t208213 = D9_82762; ({ const Value t208214[] = {({ const Value t208215 = D9_82762; ({ const Value t208216[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t208215, NM(40), SITE(129946), t208216, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208213, NM(101), SITE(129947), t208214, uint32_t(2)); }); });
return undefined;
}
// function 125565
Value w14130(const Call& c) { (void)c;      
return Value(0.755);
}
// step 125692
Value w14145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83085 = c[0]; 
const Value t209608 = self; needObject(t209608); Value D9_83086 = get(t209608, NM(836), SITE(130825)); double dt_83087 = Jmin(0.1, num(get(q2_83085, NM(2272), SITE(130826)))); double v_83088 = std::fabs(num(({ const Value t209609 = get(q2_83085, NM(321), SITE(130827)); truthy(t209609) ? t209609 : Value(0.0); }))); Value fall2_83089 = ({ const Value t209610[] = {({ Value t209613 = ({ const Value t209611 = get(q2_83085, NM(293), SITE(130828)); truthy(t209611) ? t209611 : Value(0.0); }); add(t209613, Value((0.55 * num(({ const Value t209612 = get(q2_83085, NM(370), SITE(130829)); truthy(t209612) ? t209612 : Value(0.0); }))))); })}; call(G.clamp13_3675, undefined, t209610, uint32_t(1)); }); double much2_83090 = (num(fall2_83089) * (0.45 + (v_83088 / 24.0)));
(void)({ const Value t209614 = self; const Value t209616 = get(t209614, NM(603), SITE(130830)); const Value t209617 = add(t209616, Value(({ double t209618 = (num(fall2_83089) - num(get(self, NM(603), SITE(130831)))); (t209618 * (1.0 - std::exp(((-dt_83087) / (less(fall2_83089, get(self, NM(603), SITE(130832)), 1) ? 0.8 : 2.5))))); }))); set(t209614, NM(603), t209617, SITE(130833)); t209617; });
(void)({ const Value t209619 = self; const Value t209621 = get(t209619, NM(2523), SITE(130834)); const Value t209622 = add(t209621, Value(((dt_83087 * much2_83090) * 420.0))); set(t209619, NM(2523), t209622, SITE(130835)); t209622; });
while (less(get(self, NM(2523), SITE(130836)), Value(1.0), 3)) {
{
({ const Value t209623 = self; const Value t209625 = get(t209623, NM(2523), SITE(130837)); const double t209626 = (num(t209625) - 1.0); set(t209623, NM(2523), Value(t209626), SITE(130838)); t209626; });
double i_83093 = (num(get(self, NM(304), SITE(130839))) * 6.0);
(void)({ const double t209628 = ({ Value t209627 = add(get(self, NM(304), SITE(130840)), Value(1.0)); Jmod(num(t209627), G.N6_3677); }); set(self, NM(304), Value(t209628), SITE(130841)); t209628; });
double r_83094 = chance();
(void)({ const double t209632 = ({ double t209631 = G.X0_3678; (t209631 + ({ double t209630 = chance(); (t209630 * ({ double t209629 = G.X1_3679; (t209629 - G.X0_3678); })); })); }); put(D9_83086, Value(i_83093), Value(t209632)); t209632; });
(void)({ const double t209636 = ({ double t209635 = G.Y0_3680; (t209635 + ({ double t209634 = chance(); (t209634 * ({ double t209633 = G.Y1_3681; (t209633 - G.Y0_3680); })); })); }); put(D9_83086, Value((i_83093 + 1.0)), Value(t209636)); t209636; });
(void)({ const double t209637 = ((0.19 + ((((0.4 * r_83094) * r_83094) * r_83094) * r_83094)) + (0.15 * chance())); put(D9_83086, Value((i_83093 + 2.0)), Value(t209637)); t209637; });
(void)({ const double t209638 = chance(); put(D9_83086, Value((i_83093 + 3.0)), Value(t209638)); t209638; });
(void)({ const double t209639 = 0.001; put(D9_83086, Value((i_83093 + 4.0)), Value(t209639)); t209639; });
(void)({ const double t209640 = 0.0; put(D9_83086, Value((i_83093 + 5.0)), Value(t209640)); t209640; });
}
}
if (less(get(self, NM(2523), SITE(130842)), Value(40.0), 1)) {
(void)({ const double t209641 = 0.0; set(self, NM(2523), Value(t209641), SITE(130843)); t209641; });
}
double up6_83091 = ((30.0 * Jpow((v_83088 / 25.0), 2.0)) - 9.0);
{ double i_83095 = 0.0;
for (; ({ double t209643 = i_83095; (t209643 < (G.N6_3677 * 6.0)); }); (void)(i_83095 = (i_83095 + 6.0))) {
if (less(element(D9_83086, (i_83095 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t209644 = D9_83086; const Value t209645 = Value((i_83095 + 4.0)); const Value t209646 = element(t209644, t209645); const Value t209647 = add(t209646, Value(dt_83087)); put(t209644, t209645, t209647); t209647; });
Value r_83096 = element(D9_83086, (i_83095 + 2.0)); Value loose3_83097 = ({ const Value t209648[] = {Value((num(r_83096) * (1.0 + (std::fabs(up6_83091) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease6_3676, undefined, t209648, uint32_t(3)); });
if (less(loose3_83097, Value(0.0), 1)) {
{
double w_83098 = ({ double t209650 = (({ double t209649 = (up6_83091 * num(loose3_83097)); (t209649 * (1.0 + (0.7 * num(element(D9_83086, (i_83095 + 3.0)))))); }) * dt_83087); (t209650 * (1.0 + (2.2 * num(r_83096)))); });
(void)({ const Value t209651 = D9_83086; const Value t209652 = Value((i_83095 + 1.0)); const Value t209653 = element(t209651, t209652); const Value t209654 = add(t209653, Value(w_83098)); put(t209651, t209652, t209654); t209654; });
(void)({ const Value t209655 = D9_83086; const Value t209656 = Value(i_83095); const Value t209657 = element(t209655, t209656); const Value t209658 = add(t209657, Value(({ double t209660 = ((std::sin(({ double t209659 = (num(element(D9_83086, (i_83095 + 1.0))) * 1.3); (t209659 + (num(element(D9_83086, (i_83095 + 3.0))) * 40.0)); })) * std::fabs(w_83098)) * 0.22); (t209660 + ((num(element(D9_83086, i_83095)) * 0.006) * Jmax(0.0, w_83098))); }))); put(t209655, t209656, t209658); t209658; });
(void)({ double t209663 = (i_83095 + 5.0); ({ const Value t209662 = ({ const Value t209661[] = {Value(((w_83098 / Jmax(dt_83087, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp13_3675, undefined, t209661, uint32_t(3)); }); put(D9_83086, Value(t209663), t209662); t209662; }); });
(void)({ const Value t209664 = D9_83086; const Value t209665 = Value((i_83095 + 2.0)); const Value t209666 = element(t209664, t209665); const double t209667 = (num(t209666) - (std::fabs(w_83098) * 0.0035)); put(t209664, t209665, Value(t209667)); t209667; });
}
} else {
(void)({ const double t209668 = 0.0; put(D9_83086, Value((i_83095 + 5.0)), Value(t209668)); t209668; });
}
if ((((({ Value t209669 = element(D9_83086, (i_83095 + 1.0)); less(t209669, Value((G.Y1_3681 + 2.0)), 1); }) || ({ Value t209670 = element(D9_83086, (i_83095 + 1.0)); less(t209670, Value((G.Y0_3680 - 3.0)), 0); })) || less(element(D9_83086, (i_83095 + 4.0)), Value(26.0), 1)) || (less(element(D9_83086, (i_83095 + 2.0)), Value(0.1), 0) && less(element(D9_83086, (i_83095 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t209671 = 0.0; put(D9_83086, Value((i_83095 + 2.0)), Value(t209671)); t209671; });
}
}
}
} }
if (!truthy(get(self, NM(895), SITE(130844)))) {
{
(void)({ const Value t209672 = self; const Value t209674 = get(t209672, NM(574), SITE(130845)); const double t209675 = (num(t209674) - dt_83087); set(t209672, NM(574), Value(t209675), SITE(130846)); t209675; });
if ((less(get(self, NM(603), SITE(130847)), Value(0.03), 1) && less(get(self, NM(574), SITE(130848)), Value(0.0), 2))) {
(void)({ const double t209676 = 1.0; set(self, NM(895), Value(t209676), SITE(130849)); t209676; });
}
}
}
Value was_83092 = get(self, NM(6), SITE(130850));
if (truthy(get(self, NM(895), SITE(130851)))) {
{
double T4_83099 = (less(get(self, NM(603), SITE(130852)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t209678 = add(({ const Value t209677 = get(self, NM(89), SITE(130853)); truthy(t209677) ? t209677 : Value(0.0); }), Value((dt_83087 / T4_83099))); set(self, NM(89), t209678, SITE(130854)); t209678; });
if (less(get(self, NM(89), SITE(130855)), Value(1.0), 3)) {
{
(void)({ const double t209679 = 0.0; set(self, NM(89), Value(t209679), SITE(130856)); t209679; });
(void)({ const double t209680 = 0.0; set(self, NM(6), Value(t209680), SITE(130857)); t209680; });
(void)({ const double t209681 = 0.0; set(self, NM(895), Value(t209681), SITE(130858)); t209681; });
(void)({ const double t209682 = (less(get(self, NM(603), SITE(130860)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(603), SITE(130859))))))); set(self, NM(574), Value(t209682), SITE(130861)); t209682; });
}
} else {
(void)({ const double t209684 = (0.5 - (0.5 * std::cos(({ Value t209683 = get(self, NM(89), SITE(130862)); (num(t209683) * G.TAU56_3682); })))); set(self, NM(6), Value(t209684), SITE(130863)); t209684; });
}
}
}
if (!equal(get(self, NM(6), SITE(130864)), was_83092)) {
{
double a2_83100 = (Jmin(num(get(self, NM(6), SITE(130865))), num(was_83092)) - 0.004); double b_83101 = (Jmax(num(get(self, NM(6), SITE(130866))), num(was_83092)) + 0.004);
for (Walk t209685(({ const Value t209687 = self; ({ const Value t209688[] = {get(q2_83085, NM(301), SITE(130867))}; invoke(t209687, NM(1082), SITE(130868), t209688, uint32_t(1)); }); })); t209685.next();) { const Value t209686 = listOf(t209685.now()); Value fx2_83102 = element(t209686, 0.0); Value fy2_83103 = element(t209686, 1.0); Value r0_83104 = element(t209686, 2.0); Value r12_83105 = element(t209686, 3.0); Value dir_83106 = element(t209686, 4.0); Value u0_83107 = element(t209686, 5.0); Value u1_83108 = element(t209686, 6.0);
{
double lo_83109 = ({ Value t209689 = add(u0_83107, Value(((num(u1_83108) - num(u0_83107)) * a2_83100))); (num(t209689) * G.RAD9_3683); }); double hi_83110 = ({ Value t209690 = add(u0_83107, Value(((num(u1_83108) - num(u0_83107)) * b_83101))); (num(t209690) * G.RAD9_3683); });
{ double i_83111 = 0.0;
for (; ({ double t209692 = i_83111; (t209692 < (G.N6_3677 * 6.0)); }); (void)(i_83111 = (i_83111 + 6.0))) {
if (less(element(D9_83086, (i_83111 + 2.0)), Value(0.0), 1)) {
{
double x_83112 = ((num(element(D9_83086, i_83111)) - num(fx2_83102)) * num(dir_83106)); double y_83113 = (num(element(D9_83086, (i_83111 + 1.0))) - num(fy2_83103)); double d_83114 = Jhypot(x_83112, y_83113);
if ((less(Value(d_83114), r0_83104, 0) || less(Value(d_83114), r12_83105, 1))) {
continue;
}
double w_83115 = std::atan2(y_83113, x_83112);
if (((w_83115 >= lo_83109) && (w_83115 <= hi_83110))) {
(void)({ const double t209693 = 0.0; put(D9_83086, Value((i_83111 + 2.0)), Value(t209693)); t209693; });
}
}
}
} }
}
}
}
}
return undefined;
}
// hoist 126024
Value w14205(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_3728;
}
// torquecase 126048
Value w14229(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_3757;
}
// function 128747
Value w14505(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t212654 = 0.0; set(self, NM(3184), Value(t212654), SITE(132719)); t212654; });
(void)({ const double t212655 = Jmin(num(get(self, NM(1697), SITE(132720))), 0.45); set(self, NM(1697), Value(t212655), SITE(132721)); t212655; });
return undefined;
}
// body 128903
Value w14517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84274 = c[0]; Value dt_84275 = c[1]; Value v_84276 = c[2]; Value w_84277 = c[3]; 
Value p_84278 = get(self, NM(2268), SITE(132967)); Value c2_84279 = get(self, NM(127), SITE(132968)); Value q2_84280 = (truthy(get(self, NM(2003), SITE(132970))) ? Value(0.0) : ({ const Value t212916[] = {({ const Value t212917 = get(t_84274, NM(362), SITE(132969)); truthy(t212917) ? t212917 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3804, undefined, t212916, uint32_t(3)); })); double W6_84281 = ({ double t212918 = G.TAU60_3798; (t212918 * num(get(c2_84279, NM(2404), SITE(132971)))); }); double n3_84282 = Jmax(1.0, std::ceil((num(dt_84275) / 0.008))); double h4_84283 = (num(dt_84275) / n3_84282); double want_84284 = ({ double t212920 = ({ double t212919 = (num(q2_84280) * num(get(c2_84279, NM(3167), SITE(132972)))); (t212919 * G.D5_3799); }); (t212920 * ((equal(get(self, NM(9), SITE(132973)), TX(1239)) && less(q2_84280, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_84285 = ({ const Value t212921 = get(c2_84279, NM(343), SITE(132974)); truthy(t212921) ? t212921 : Value((equal(get(self, NM(9), SITE(132976)), TX(6682)) ? (num(get(self, NM(1095), SITE(132975))) * 0.36) : 0.0)); }); Value hc_84286 = ({ const Value t212922 = get(c2_84279, NM(3231), SITE(132977)); truthy(t212922) ? t212922 : Value(0.62); });
{ double i_84290 = 0.0;
for (; (i_84290 < n3_84282); (i_84290 = (i_84290 + 1.0))) {
{
(void)({ const Value t212924 = p_84278; const Value t212926 = get(t212924, NM(3200), SITE(132978)); const Value t212927 = add(t212926, Value((({ double t212928 = (((want_84284 - num(get(p_84278, NM(323), SITE(132979)))) * W6_84281) * W6_84281); (t212928 - (((2.0 * 0.3) * W6_84281) * num(get(p_84278, NM(3200), SITE(132980))))); }) * h4_84283))); set(t212924, NM(3200), t212927, SITE(132981)); t212927; });
(void)({ const Value t212929 = p_84278; const Value t212931 = get(t212929, NM(323), SITE(132982)); const Value t212932 = add(t212931, Value((num(get(p_84278, NM(3200), SITE(132983))) * h4_84283))); set(t212929, NM(323), t212932, SITE(132984)); t212932; });
(void)({ const Value t212933 = p_84278; const Value t212935 = get(t212933, NM(3199), SITE(132985)); const Value t212936 = add(t212935, Value((({ double t212937 = ((((-num(get(p_84278, NM(3173), SITE(132986)))) * W6_84281) * W6_84281) * 1.2); (t212937 - (((2.0 * 0.3) * W6_84281) * num(get(p_84278, NM(3199), SITE(132987))))); }) * h4_84283))); set(t212933, NM(3199), t212936, SITE(132988)); t212936; });
(void)({ const Value t212940 = ({ const Value t212938[] = {({ Value t212939 = get(p_84278, NM(3173), SITE(132989)); add(t212939, Value((num(get(p_84278, NM(3199), SITE(132990))) * h4_84283))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3804, undefined, t212938, uint32_t(3)); }); set(p_84278, NM(3173), t212940, SITE(132991)); t212940; });
if (truthy(({ const Value t212941 = b_84285; !truthy(t212941) ? t212941 : Value(!truthy(get(self, NM(2003), SITE(132992)))); }))) {
{
Value a2_84291 = get(p_84278, NM(1067), SITE(132993)); double r22_84292 = (({ double t212942 = (num(b_84285) * num(b_84285)); (t212942 + (num(hc_84286) * num(hc_84286))); }) + 0.2); double up6_84293 = ({ double t212945 = (num(q2_84280) * ({ double t212943 = (num(hc_84286) * std::cos(num(a2_84291))); (t212943 + (num(b_84285) * std::sin(num(a2_84291)))); })); (t212945 - ({ double t212944 = (num(b_84285) * std::cos(num(a2_84291))); (t212944 - (num(hc_84286) * std::sin(num(a2_84291)))); })); });
(void)({ const Value t212946 = p_84278; const Value t212948 = get(t212946, NM(3198), SITE(132994)); const Value t212949 = add(t212948, Value((({ double t212951 = ({ double t212950 = ((G.G11_3800 * up6_84293) / r22_84292); (t212950 - (less(a2_84291, Value(0.1), 1) ? ((num(a2_84291) - 0.1) * 55.0) : 0.0)); }); (t212951 - (num(get(p_84278, NM(3198), SITE(132995))) * 5.0)); }) * h4_84283))); set(t212946, NM(3198), t212949, SITE(132996)); t212949; });
(void)({ const Value t212952 = add(a2_84291, Value((num(get(p_84278, NM(3198), SITE(132997))) * h4_84283))); set(p_84278, NM(1067), t212952, SITE(132998)); t212952; });
if (less(get(p_84278, NM(1067), SITE(132999)), Value(0.0), 0)) {
{
if (less(get(p_84278, NM(3198), SITE(133000)), Value((-0.3)), 0)) {
(void)({ const Value t212953 = p_84278; const Value t212955 = get(t212953, NM(3199), SITE(133001)); const double t212956 = (num(t212955) - 0.1); set(t212953, NM(3199), Value(t212956), SITE(133002)); t212956; });
}
(void)({ const double t212957 = 0.0; set(p_84278, NM(1067), Value(t212957), SITE(133003)); t212957; });
(void)({ const double t212958 = 0.0; set(p_84278, NM(3198), Value(t212958), SITE(133004)); t212958; });
}
}
}
} else {
(void)({ const double t212960 = ({ const double t212959 = 0.0; set(p_84278, NM(3198), Value(t212959), SITE(133005)); t212959; }); set(p_84278, NM(1067), Value(t212960), SITE(133006)); t212960; });
}
}
} }
bool run9_84287 = (less(get(t_84274, NM(2178), SITE(133007)), Value(0.0), 1) && less(get(t_84274, NM(1780), SITE(133008)), Value(0.0), 1)); bool crank7_84288 = (!run9_84287 && less(get(t_84274, NM(2252), SITE(133009)), Value(0.0), 1));
(void)({ const double t212967 = (equal(get(self, NM(9), SITE(133012)), TX(1239)) ? 0.0 : (({ double t212966 = ({ double t212964 = ({ Value t212963 = ({ const Value t212961[] = {Value((((num(w_84277) - num(v_84276)) / 9.0) - 0.15))}; call(G.clamp18_3804, undefined, t212961, uint32_t(1)); }); (num(t212963) * num(({ const Value t212962[] = {Value((1.0 - (num(v_84276) / 25.0)))}; call(G.clamp18_3804, undefined, t212962, uint32_t(1)); }))); }); (t212964 * (less(get(t_84274, NM(57), SITE(133010)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t212966 * std::sin((({ Value t212965 = get(self, NM(90), SITE(133011)); (num(t212965) * G.TAU60_3798); }) * 11.5))); }) * 0.022)); set(p_84278, NM(796), Value(t212967), SITE(133013)); t212967; });
Value idle5_84289 = (run9_84287 ? ({ const Value t212968[] = {Value((1.35 - ({ Value t212971 = ({ const Value t212969 = get(t_84274, NM(28), SITE(133014)); truthy(t212969) ? t212969 : Value(0.0); }); (num(t212971) / (num(({ const Value t212970 = get(get(self, NM(3177), SITE(133015)), NM(1748), SITE(133016)); truthy(t212970) ? t212970 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3804, undefined, t212968, uint32_t(1)); }) : Value((crank7_84288 ? 0.8 : 0.0)));
(void)({ const double t212977 = ({ double t212976 = ((num(idle5_84289) * num(get(c2_84279, NM(2078), SITE(133017)))) * 0.01); (t212976 * std::sin(({ double t212975 = ({ Value t212972 = get(self, NM(90), SITE(133018)); (num(t212972) * G.TAU60_3798); }); (t212975 * Jmin(13.0, ({ double t212974 = (crank7_84288 ? 4.0 : (num(({ const Value t212973 = get(t_84274, NM(28), SITE(133019)); truthy(t212973) ? t212973 : Value(0.0); })) / 60.0)); (t212974 * num(get(c2_84279, NM(3168), SITE(133020)))); }))); }))); }); set(p_84278, NM(2078), Value(t212977), SITE(133021)); t212977; });
(void)({ const Value t212978 = p_84278; const Value t212980 = get(t212978, NM(3174), SITE(133022)); const Value t212981 = add(t212980, Value(({ double t212984 = ({ Value t212983 = (truthy(get(self, NM(1939), SITE(133026))) ? ({ const Value t212982[] = {get(self, NM(302), SITE(133023)), get(get(self, NM(1939), SITE(133024)), NM(6), SITE(133025))}; call(G.flatDrop_3870, undefined, t212982, uint32_t(2)); }) : Value(0.0)); (num(t212983) - num(get(p_84278, NM(3174), SITE(133027)))); }); (t212984 * Jmin(1.0, (num(dt_84275) * 14.0))); }))); set(t212978, NM(3174), t212981, SITE(133028)); t212981; });
return undefined;
}
// face4 129254
double f14532(double i_84462, Value X02_84431, Value k_84422, double bend3_84449) { Globals& G = *now_; 
return ({ double t213615 = (num(X02_84431) - (0.02 * num(k_84422))); (t213615 - ((bend3_84449 * (1.0 - num(element(G.RAILS_3872, (i_84462 + 1.0))))) * 0.6)); });
}
// function 129435
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value m3_84524 = c[0]; 
(void)(G.WRECKS_3880 = m3_84524);
return undefined;
}
// X 131427
double f14681(Value m3_85601, double P14_85594, Value FIN_85590, Value end_85589, double W6_85595) { Globals& G = *now_; 
return (P14_85594 + ((less(m3_85601, FIN_85590, 2) ? (num(({ const Value t216755[] = {Value((num(m3_85601) / num(FIN_85590)))}; call(G.clamp21_3903, undefined, t216755, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t216756[] = {Value(({ double t216757 = (num(m3_85601) - num(FIN_85590)); (t216757 / (num(end_85589) - num(FIN_85590))); }))}; call(G.clamp21_3903, undefined, t216756, uint32_t(1)); })) * 0.2))) * W6_85595));
}
// function 133219
Value w14900(const Call& c) { (void)c;     Value e_86197 = c[0]; 
return Value(({ double t219024 = ({ double t219023 = ({ Value t219020 = ({ const Value t219016 = e_86197; ({ const Value t219017[] = {TX(1735), TX(1681), TX(253), TX(13486)}; invoke(t219016, NM(6), SITE(138873), t219017, uint32_t(4)); }); }); (num(t219020) * ({ double t219019 = ({ double t219018 = (num(get(e_86197, NM(3413), SITE(138874))) * 1.5); (t219018 + (num(get(e_86197, NM(3414), SITE(138875))) * 2.0)); }); (t219019 + (0.22 * num(get(e_86197, NM(389), SITE(138876))))); })); }); (t219023 * (0.25 + (0.75 * num(({ const Value t219021 = e_86197; ({ const Value t219022[] = {Value(248.0), Value(180.0)}; invoke(t219021, NM(510), SITE(138877), t219022, uint32_t(2)); }); }))))); }); (t219024 * double(less(get(e_86197, NM(103), SITE(138878)), Value(1900.0), 0))); }));
}
// function 133300
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value e_86274 = c[0]; 
return Value((({ Value t219615 = ({ Value t219612 = ({ const Value t219610[] = {e_86274, TX(314), TX(253), TX(13513), TX(13514), TX(13515)}; call(G.at9_3969, undefined, t219610, uint32_t(6)); }); add(t219612, Value((0.4 * num(({ const Value t219611[] = {e_86274, TX(13511), TX(13516)}; call(G.at9_3969, undefined, t219611, uint32_t(3)); }))))); }); (num(t219615) * num(({ const Value t219613 = e_86274; ({ const Value t219614[] = {Value((-1.0)), Value(4.0)}; invoke(t219613, NM(493), SITE(139166), t219614, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133383
Value w15054(const Call& c) { Globals& G = *now_; (void)c;     Value e_86351 = c[0]; 
return Value((({ double t220206 = ({ Value t220203 = (equal(get(e_86351, NM(287), SITE(139424)), TX(225)) ? ({ const Value t220199[] = {e_86351, TX(2127), TX(7451), TX(13509), TX(13543), TX(13510), TX(13544)}; call(G.at9_3969, undefined, t220199, uint32_t(7)); }) : Value((0.5 * num(({ const Value t220200[] = {e_86351, TX(13517), TX(13519), TX(2013)}; call(G.at9_3969, undefined, t220200, uint32_t(4)); }))))); (num(t220203) * num(add(({ const Value t220201 = e_86351; ({ const Value t220202[] = {Value(1300.0)}; invoke(t220201, NM(346), SITE(139425), t220202, uint32_t(1)); }); }), Value(0.3)))); }); (t220206 * num(({ Value t220205 = ({ Value t220204 = get(e_86351, NM(3413), SITE(139426)); add(t220204, get(e_86351, NM(3414), SITE(139427))); }); add(t220205, Value((0.3 * num(get(e_86351, NM(389), SITE(139428)))))); }))); }) * 0.7));
}
// function 133434
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value e_86400 = c[0]; 
return Value(({ Value t220439 = ({ const Value t220437[] = {e_86400}; call(G.eve5_3985, undefined, t220437, uint32_t(1)); }); (num(t220439) * num(({ const Value t220438[] = {e_86400}; call(G.dry5_3983, undefined, t220438, uint32_t(1)); }))); }));
}
// function 133560
Value w15170(const Call& c) { (void)c;     Value e_86475 = c[0]; 
return Value(({ Value t220850 = ({ Value t220847 = ({ Value t220846 = get(e_86475, NM(437), SITE(139754)); add(t220846, Value((0.7 * num(get(e_86475, NM(3414), SITE(139755)))))); }); add(t220847, Value((0.5 * num(get(e_86475, NM(3413), SITE(139756)))))); }); (num(t220850) * (truthy(({ const Value t220848 = e_86475; ({ const Value t220849[] = {TX(253)}; invoke(t220848, NM(6), SITE(139757), t220849, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 134828
Value w15404(const Call& c) { (void)c;   const Value s2_87104 = c.fn->held_()[0]; const Value f3_87105 = c.fn->held_()[1]; const Value g_87106 = c.fn->held_()[2];   
for (Walk t223530(listed({s2_87104, f3_87105, g_87106})); t223530.next();) { Value q2_87109 = t223530.now();
{ try {
(void)({ const Value t223532 = q2_87109; invoke(t223532, NM(3312), SITE(142033), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223531) { (void)t223531; 
} }
}
return undefined;
}
// gain2 135326
Value f15453(Value c2_87307) { 
Value g2_87341 = ({ const Value t224295 = c2_87307; invoke(t224295, NM(3393), SITE(142774), nullptr, uint32_t(0)); });
(void)({ const double t224296 = 0.0; set(get(g2_87341, NM(720), SITE(142775)), NM(610), Value(t224296), SITE(142776)); t224296; });
return g2_87341;
}
// lim6 135438
Value w15461(const Call& c) { (void)c;     Value v_87385 = c[0]; Value a2_87386 = c[1]; Value b_87387 = c[2]; 
return Value(Jmax(num(a2_87386), Jmin(num(b_87387), num(v_87385))));
}
// past 137498
Value w15660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88390 = c[0]; Value v_88391 = c[1]; Value dt_88392 = c[2]; Value d_88393 = c[3]; Value len_88394 = c[4]; Value things20_88395 = c[5]; Value kind3_88396 = c[6]; 
double pump_88397 = 0.0;
if (equal(kind3_88396, TX(17))) {
{
(void)(pump_88397 = 99.0);
{ double q2_88399 = 0.0;
for (; ({ double t227264 = q2_88399; less(Value(t227264), get(G.STOP_570, NM(851), SITE(145451)), 0); }); (q2_88399 = (q2_88399 + 1.0))) {
{
double e_88400 = (num(({ const Value t227265[] = {made(SHAPE(529), {Value((num(s2_88390) - num(d_88393)))}), Value(q2_88399)}; call(G.dockAt_572, undefined, t227265, uint32_t(2)); })) - num(s2_88390));
if (((e_88400 > (-0.6)) && (e_88400 < pump_88397))) {
(void)(pump_88397 = e_88400);
}
}
} }
}
} else {
(void)(pump_88397 = (-9.0));
}
Value x_88398 = ({ const Value t227266 = get(self, NM(2096), SITE(145452)); ({ const Value t227267[] = {made(SHAPE(2183), {s2_88390, v_88391, dt_88392, len_88394, d_88393, (truthy(get(self, NM(546), SITE(145453))) ? things20_88395 : Value(array())), Value(pump_88397), get(self, NM(546), SITE(145454))})}; invoke(t227266, NM(512), SITE(145455), t227267, uint32_t(1)); }); });
(void)({ const Value t227270 = ({ Value t227269 = get(self, NM(808), SITE(145456)); add(t227269, Value((num(x_88398) * num(({ const Value t227268[] = {d_88393}; call(G.beside_842, undefined, t227268, uint32_t(1)); }))))); }); set(self, NM(829), t227270, SITE(145457)); t227270; });
return undefined;
}
// say5 137724
Value w15674(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_88471 = c.fn->held_()[0];  Value k_88481 = c[0]; Value x_88482 = c[1]; Value t227582 = c[2]; if (t227582.undef()) t227582 = Value(0.0); Value near11_88483 = t227582; 
Value w_88484 = element(get(self, NM(1904), SITE(145742)), k_88481);
if (((equal(w_88484, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_88484) - num(x_88482)))), near11_88483, 1)) || (equal(x_88482, Value(0.0)) && !equal(w_88484, Value(0.0))))) {
{
(void)({ const Value t227583 = x_88482; put(get(self, NM(1904), SITE(145743)), k_88481, t227583); t227583; });
(void)({ const Value t227584[] = {k_88481, x_88482}; call(send2_88471, undefined, t227584, uint32_t(2)); });
}
}
return undefined;
}
// clamp25 137798
Value w15677(const Call& c) { (void)c;     Value x_88493 = c[0]; Value t227585 = c[1]; if (t227585.undef()) t227585 = Value(0.0); Value a2_88494 = t227585; Value t227586 = c[2]; if (t227586.undef()) t227586 = Value(1.0); Value b_88495 = t227586; 
return (less(x_88493, a2_88494, 0) ? a2_88494 : (less(x_88493, b_88495, 1) ? b_88495 : x_88493));
}
// open 137896
Value w15688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(308), SITE(145890)))) {
{
(void)({ const Value t227709 = ({ const Value t227708 = get(get(self, NM(108), SITE(145891)), NM(296), SITE(145892)); !t227708.none() ? t227708 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(296), t227709, SITE(145893)); t227709; });
(void)({ const Value t227712 = ({ const Value t227711 = ({ Value t227710 = G.DAY_4089; element(t227710, get(get(self, NM(328), SITE(145894)), NM(1317), SITE(145895))); }); truthy(t227711) ? t227711 : call(G.today_4091, undefined, nullptr, uint32_t(0)); }); set(self, NM(389), t227712, SITE(145896)); t227712; });
(void)({ const Value t227715 = ({ Value t227714 = get(self, NM(296), SITE(145897)); f384(t227714, made(SHAPE(2189), {get(self, NM(389), SITE(145898)), ({ Value t227713 = G.LANDS2_3168; element(t227713, get(get(self, NM(328), SITE(145899)), NM(287), SITE(145900))); })})); }); set(self, NM(308), t227715, SITE(145901)); t227715; });
Value map_88512 = ({ const Value t227717 = get(({ Value t227716 = G.LANDS2_3168; element(t227716, get(get(self, NM(328), SITE(145902)), NM(287), SITE(145903))); }), NM(41), SITE(145904)); truthy(t227717) ? t227717 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(108), SITE(145905)), NM(283), SITE(145906)), null) && !equal(({ const Value t227718 = get(get(self, NM(108), SITE(145907)), NM(41), SITE(145908)); truthy(t227718) ? t227718 : Value(1.0); }), map_88512))) {
(void)({ const double t227720 = ({ Value t227719 = get(self, NM(308), SITE(145909)); f380(t227719, get(self, NM(1621), SITE(145910))); }); set(self, NM(1621), Value(t227720), SITE(145911)); t227720; });
}
(void)({ const Value t227722 = ({ const Value t227721[] = {get(self, NM(308), SITE(145912))}; construct(G.Dock_4063, t227721, uint32_t(1)); }); set(self, NM(859), t227722, SITE(145913)); t227722; });
(void)({ const Value t227723 = self; ({ const Value t227724[] = {Value(true)}; invoke(t227723, NM(54), SITE(145914), t227724, uint32_t(1)); }); });
}
}
if (({ Value t227728 = ({ Value t227726; t227726 = ({ const Value t227727 = get(self, NM(2107), SITE(145915)); if (t227727.none()) goto L227725; get(t227727, NM(308), SITE(145916)); }); L227725: t227726; }); !equal(t227728, get(self, NM(308), SITE(145917))); })) {
{
(void)({ const Value t227730 = ({ const Value t227729[] = {made(SHAPE(2190), {get(self, NM(308), SITE(145918)), get(get(self, NM(328), SITE(145919)), NM(525), SITE(145920)), get(self, NM(328), SITE(145921))})}; construct(G.Weather_1302, t227729, uint32_t(1)); }); set(self, NM(2107), t227730, SITE(145922)); t227730; });
(void)({ const Value t227731 = self; invoke(t227731, NM(1231), SITE(145923), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227732 = get(self, NM(2107), SITE(145924)); ({ const Value t227733[] = {get(self, NM(328), SITE(145925))}; invoke(t227732, NM(271), SITE(145926), t227733, uint32_t(1)); }); });
if (looseEqual(get(self, NM(292), SITE(145927)), null)) {
(void)({ const Value t227736 = ({ const Value t227734[] = {get(self, NM(308), SITE(145928)), get(get(self, NM(328), SITE(145929)), NM(292), SITE(145930)), made(SHAPE(2191), {(({ Value t227735 = get(get(self, NM(328), SITE(145934)), NM(525), SITE(145935)); equal(t227735, Value(G.LIVE_1284)); }) ? f1826(get(get(get(self, NM(2107), SITE(145931)), NM(906), SITE(145932)), NM(2685), SITE(145933)), undefined) : null)})}; call(G.startAt_5428, undefined, t227734, uint32_t(3)); }); set(self, NM(292), t227736, SITE(145936)); t227736; });
}
return undefined;
}
// nameOf 139905
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89084 = c[0]; Value id_89085 = c[1]; 
return ({ const Value t229371 = ({ Value t229369; t229369 = ({ const Value t229370 = element(G.RIVALS_4178, id_89085); if (t229370.none()) goto L229368; get(t229370, NM(304), SITE(147752)); }); L229368: t229369; }); truthy(t229371) ? t229371 : id_89085; });
}
// cash 140499
Value w16038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89242 = c[0]; Value v_89243 = c[1]; 
return ({ const Value t229668[] = {Value((less(v_89243, Value(0.0), 2) || less(get(s2_89242, NM(861), SITE(147978)), v_89243, 3))), TX(2963)}; call(G.need2_4281, undefined, t229668, uint32_t(2)); });
}
// tyrePrice 141268
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value i_89512 = c[0]; Value k_89513 = c[1]; Value wide3_89514 = c[2]; 
return ({ const Value t230801[] = {Value(({ double t230805 = ({ double t230804 = ({ Value t230802 = get(element(G.CARS3_4135, i_89512), NM(265), SITE(148828)); (num(t230802) * num(get(element(G.TYRES2_4149, k_89513), NM(593), SITE(148829)))); }); (t230804 / num(get(({ Value t230803 = G.TYRES2_4149; element(t230803, get(element(G.CARS3_4135, i_89512), NM(1123), SITE(148830))); }), NM(593), SITE(148831)))); }); (t230805 * (truthy(wide3_89514) ? 1.2 : 1.0)); }))}; call(G.round52_4125, undefined, t230801, uint32_t(1)); });
}
// briefing 142276
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89606 = c[0]; Value r_89607 = c[1]; 
return (equal(get(r_89607, NM(997), SITE(149020)), TX(3081)) ? TX(14107) : (equal(get(r_89607, NM(9), SITE(149019)), TX(3009)) ? glue({TX(14108), ({ const Value t230970[] = {get(get(s2_89606, NM(1899), SITE(149006)), NM(733), SITE(149007)), Value(3.0)}; call(G.sec4_4126, undefined, t230970, uint32_t(2)); }), TX(2621)}) : (equal(get(r_89607, NM(9), SITE(149018)), TX(2934)) ? TX(14109) : (truthy(get(r_89607, NM(59), SITE(149017))) ? TX(14110) : (truthy(get(r_89607, NM(1920), SITE(149016))) ? glue({TX(14111), ({ const Value t230971[] = {get(r_89607, NM(1921), SITE(149008))}; call(G.sec4_4126, undefined, t230971, uint32_t(1)); }), TX(2621)}) : (equal(get(r_89607, NM(9), SITE(149015)), TX(3020)) ? (truthy(get(get(get(s2_89606, NM(1899), SITE(149012)), NM(362), SITE(149013)), NM(784), SITE(149014))) ? TX(14112) : glue({({ const Value t230972[] = {get(get(get(s2_89606, NM(1899), SITE(149009)), NM(362), SITE(149010)), NM(1934), SITE(149011))}; call(G.money_4124, undefined, t230972, uint32_t(1)); }), TX(14113)})) : TX(14110)))))));
}
// function 142397
Value w16241(const Call& c) { (void)c;   const Value o_89743 = c.fn->held_()[0];  Value x_89749 = c[0]; 
return Value((!truthy(get(o_89743, NM(2015), SITE(149690))) || !truthy(({ const Value t231605 = x_89749; ({ const Value t231606[] = {TX(14325)}; invoke(t231605, NM(468), SITE(149691), t231606, uint32_t(1)); }); }))));
}
// function 142428
Value w16273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value p_89802 = c[0]; 
return ({ const Value t231911[] = {get(element(G.PARTS2_4286, p_89802), NM(18), SITE(149998)), listed({TX(1979), get(c2_89762, NM(1), SITE(149999)), p_89802}), made(SHAPE(2294), {({ const Value t231912 = element(G.PARTS2_4286, p_89802); ({ const Value t231913[] = {get(c2_89762, NM(302), SITE(150000))}; invoke(t231912, NM(593), SITE(150001), t231913, uint32_t(1)); }); }), get(element(G.PARTS2_4286, p_89802), NM(592), SITE(150002))})}; call(G.ch_4333, undefined, t231911, uint32_t(3)); });
}
// function 142468
Value w16303(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89853 = c.fn->held_()[0];  Value c2_89854 = c[0]; 
return made(SHAPE(2307), {get(element(G.CLASSES_4161, c2_89854), NM(18), SITE(150237)), ({ const Value t232120 = ({ const Value t232118 = f4395(s2_89853, c2_89854); ({ const Value t232119[] = {Value(0.0), Value(10.0)}; invoke(t232118, NM(358), SITE(150238), t232119, uint32_t(2)); }); }); ({ const Value t232121[] = {Value(function(w16304, "", 2, {}, 2))}; invoke(t232120, NM(41), SITE(150239), t232121, uint32_t(1)); }); })});
}
// function 142475
Value w16312(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89862 = c.fn->held_()[0];  Value v_89869 = c[0]; 
return ({ const Value t232175[] = {glue({TX(14503), ({ const Value t232176[] = {v_89869}; call(G.money_4124, undefined, t232176, uint32_t(1)); })}), listed({TX(2785), v_89869}), made(SHAPE(2254), {v_89869, glue({TX(14504), ({ const Value t232177[] = {Value((num(v_89869) * 1.12))}; call(G.money_4124, undefined, t232177, uint32_t(1)); }), TX(2621)}), (({ Value t232179 = get(get(s2_89862, NM(1815), SITE(150289)), NM(3624), SITE(150290)); less(t232179, ({ const Value t232178[] = {s2_89862}; call(G.stamp2_4217, undefined, t232178, uint32_t(1)); }), 1); }) ? TX(13973) : TX(26))})}; call(G.ch_4333, undefined, t232175, uint32_t(3)); });
}
// lampOf 142813
Value w16379(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_4367;
}
// function 144635
Value w16580(const Call& c) { (void)c;     Value p2_90484 = c[0]; 
(void)({ const Value t233749 = p2_90484; ({ const Value t233750[] = {TX(14667), TX(3702), TX(14668), Value(0.014)}; invoke(t233749, NM(285), SITE(151897), t233750, uint32_t(4)); }); });
(void)({ const Value t233751 = p2_90484; ({ const Value t233752[] = {TX(14669), Value(0.0), TX(3702), Value(0.05)}; invoke(t233751, NM(285), SITE(151898), t233752, uint32_t(4)); }); });
(void)({ const Value t233753 = p2_90484; ({ const Value t233754[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14670), Value(1.0)}; invoke(t233753, NM(313), SITE(151899), t233754, uint32_t(6)); }); });
(void)({ const Value t233755 = p2_90484; ({ const Value t233756[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(201)}; invoke(t233755, NM(313), SITE(151900), t233756, uint32_t(5)); }); });
(void)({ const Value t233757 = p2_90484; ({ const Value t233758[] = {TX(14671), Value((-0.19)), Value(0.012), Value(0.024), TX(14672)}; invoke(t233757, NM(89), SITE(151901), t233758, uint32_t(5)); }); });
(void)({ const Value t233759 = p2_90484; ({ const Value t233760[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14673), Value(1.0), Value(0.01)}; invoke(t233759, NM(313), SITE(151902), t233760, uint32_t(7)); }); });
(void)({ const Value t233761 = p2_90484; ({ const Value t233762[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3698)}; invoke(t233761, NM(313), SITE(151903), t233762, uint32_t(5)); }); });
(void)({ const Value t233763 = p2_90484; ({ const Value t233764[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3711)}; invoke(t233763, NM(313), SITE(151904), t233764, uint32_t(5)); }); });
(void)({ const Value t233765 = p2_90484; ({ const Value t233766[] = {Value(0.13), Value(0.035), Value(0.012), TX(2428)}; invoke(t233765, NM(133), SITE(151905), t233766, uint32_t(4)); }); });
(void)({ const Value t233767 = p2_90484; ({ const Value t233768[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(201), TX(3778), Value(0.008)}; invoke(t233767, NM(313), SITE(151906), t233768, uint32_t(7)); }); });
(void)({ const Value t233769 = p2_90484; ({ const Value t233770[] = {TX(6573), Value(0.055), Value(0.158), Value(0.016), TX(3534)}; invoke(t233769, NM(89), SITE(151907), t233770, uint32_t(5)); }); });
return undefined;
}
// function 145034
Value w16648(const Call& c) { (void)c;   const Value i_90679 = c.fn->held_()[0]; const Value s2_90685 = c.fn->held_()[1];  Value p2_90692 = c[0]; 
return f4139(p2_90692, i_90679, ({ Obj* t234230 = object(2); t234230->put(NM(82), Value(0.0)); copyInto(t234230, s2_90685); Value{t234230}; }));
}
// LIVE 145274
Value w16735(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4497;
}
// on5 145808
Value w16789(const Call& c) { (void)c;     Value t_90923 = c[0]; Value a2_90924 = c[1]; Value b_90925 = c[2]; 
return Value((less(t_90923, a2_90924, 3) && less(t_90923, b_90925, 0)));
}
// trestle 145928
Value w16807(const Call& c) { (void)c;     Value p_90963 = c[0]; 
(void)({ const Value t235008 = p_90963; ({ const Value t235009[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t235008, NM(82), SITE(152883), t235009, uint32_t(3)); }); });
for (Walk t235010(listed({Value(0.16), Value(1.2)})); t235010.next();) { Value a2_90964 = t235010.now();
{
(void)({ const Value t235011 = p_90963; ({ const Value t235012[] = {listed({listed({Value((num(a2_90964) - 0.1)), Value(0.0)}), listed({a2_90964, Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235011, NM(330), SITE(152884), t235012, uint32_t(3)); }); });
(void)({ const Value t235013 = p_90963; ({ const Value t235014[] = {listed({listed({add(a2_90964, Value(0.14)), Value(0.0)}), listed({add(a2_90964, Value(0.04)), Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235013, NM(330), SITE(152885), t235014, uint32_t(3)); }); });
(void)({ const Value t235015 = p_90963; ({ const Value t235016[] = {listed({listed({Value((num(a2_90964) - 0.06)), Value(0.3)}), listed({add(a2_90964, Value(0.1)), Value(0.3)})}), TX(3698), Value(0.03)}; invoke(t235015, NM(330), SITE(152886), t235016, uint32_t(3)); }); });
}
}
(void)({ const Value t235017 = p_90963; ({ const Value t235018[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t235019 = p_90963; ({ const Value t235020[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14809)}), listed({Value(1.0), TX(14810)})}; invoke(t235019, NM(362), SITE(152887), t235020, uint32_t(6)); }); })}; invoke(t235017, NM(313), SITE(152888), t235018, uint32_t(5)); }); });
(void)({ const Value t235021 = p_90963; ({ const Value t235022[] = {Value(1.3), Value(0.77), Value(0.02), TX(3561)}; invoke(t235021, NM(133), SITE(152889), t235022, uint32_t(4)); }); });
(void)({ const Value t235023 = p_90963; ({ const Value t235024[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14811), Value(0.0)}; invoke(t235023, NM(313), SITE(152890), t235024, uint32_t(6)); }); });
(void)({ const Value t235025 = listed({listed({Value(0.44), TX(3778), TX(14812)}), listed({Value(0.66), TX(14813), TX(14814)}), listed({Value(0.88), TX(3884), TX(14815)})}); ({ const Value t235026[] = {Value(function(w16808, "", 2, {p_90963}, 2))}; invoke(t235025, NM(12), SITE(152891), t235026, uint32_t(1)); }); });
return undefined;
}
// at 146639
Value w16879(const Call& c) { Globals& G = *now_; (void)c;   const Value g_91140 = c.fn->held_()[0]; const Value t0_91142 = c.fn->held_()[1]; const Value t1_91143 = c.fn->held_()[2]; const double x_91139 = num(c.fn->held_()[3]); const Value P14_91138 = c.fn->held_()[4]; const Value h4_91141 = c.fn->held_()[5];  Value t_91144 = c[0]; 
Value m3_91145 = ({ const Value t235558 = g_91140; ({ const Value t235559[] = {t_91144}; invoke(t235558, NM(6), SITE(153278), t235559, uint32_t(1)); }); }); Value run9_91146 = ({ const Value t235560[] = {t_91144, add(t0_91142, Value(5.9)), add(t0_91142, Value(10.0))}; call(G.on5_4509, undefined, t235560, uint32_t(3)); }); Value a2_91147 = (less(t_91144, t0_91142, 0) ? (truthy(m3_91145) ? add(get(m3_91145, NM(0), SITE(153279)), Value(0.86)) : Value((-99.0))) : Value((less(t_91144, t1_91143, 0) ? (Jmax((x_91139 - 0.35), num(add(get(P14_91138, NM(37), SITE(153280)), Value(0.42)))) + 0.86) : (truthy(m3_91145) ? (num(get(m3_91145, NM(0), SITE(153281))) - 0.86) : (-99.0)))));
return made(SHAPE(2359), {({ const Value t235561 = h4_91141; ({ const Value t235562[] = {t_91144}; invoke(t235561, NM(6), SITE(153282), t235562, uint32_t(1)); }); }), listed({m3_91145}), made(SHAPE(181), {run9_91146}), (less(a2_91147, Value((-90.0)), 1) ? listed({Value(function(w16880, "", 1, {a2_91147, t_91144, run9_91146, t1_91143}, 2))}) : Value(array()))});
}
// function 146731
Value w16909(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91220 = c[0]; 
const Value t235793 = c2_91220; needObject(t235793); Value P14_91221 = get(t235793, NM(99), SITE(153438)); double x_91222 = (num(get(P14_91221, NM(562), SITE(153439))) - 0.92); Value g_91223 = ({ const Value t235794[] = {TX(4050), ({ const Value t235795[] = {P14_91221}; call(G.door3_4547, undefined, t235795, uint32_t(1)); })}; construct(G.Way2_4397, t235794, uint32_t(2)); }); Value h4_91224 = ({ const Value t235796[] = {TX(2701), get(P14_91221, NM(562), SITE(153440))}; construct(G.Way2_4397, t235796, uint32_t(2)); });
(void)({ const Value t235799 = ({ const Value t235797 = g_91223; ({ const Value t235798[] = {Value(x_91222), Value(0.85), made(SHAPE(97), {TX(387), TX(3958)})}; invoke(t235797, NM(895), SITE(153441), t235798, uint32_t(3)); }); }); ({ const Value t235800[] = {Value(1.0)}; invoke(t235799, NM(117), SITE(153442), t235800, uint32_t(1)); }); });
Value t0_91225 = get(g_91223, NM(89), SITE(153443));
(void)({ const Value t235808 = ({ const Value t235805 = ({ const Value t235803 = ({ const Value t235801 = g_91223; ({ const Value t235802[] = {TX(930), Value(2.6), made(SHAPE(97), {TX(387), TX(3958)})}; invoke(t235801, NM(899), SITE(153444), t235802, uint32_t(3)); }); }); ({ const Value t235804[] = {TX(1065), Value(2.4)}; invoke(t235803, NM(899), SITE(153445), t235804, uint32_t(2)); }); }); ({ const Value t235806[] = {({ const Value t235807[] = {P14_91221}; call(G.door3_4547, undefined, t235807, uint32_t(1)); }), Value(1.0)}; invoke(t235805, NM(895), SITE(153446), t235806, uint32_t(2)); }); }); ({ const Value t235809[] = {Value(1.0)}; invoke(t235808, NM(85), SITE(153447), t235809, uint32_t(1)); }); });
(void)({ const Value t235818 = ({ const Value t235816 = ({ const Value t235814 = ({ const Value t235812 = ({ const Value t235810 = h4_91224; ({ const Value t235811[] = {Value((num(t0_91225) - 0.2))}; invoke(t235810, NM(912), SITE(153448), t235811, uint32_t(1)); }); }); ({ const Value t235813[] = {Value((-1.0))}; invoke(t235812, NM(117), SITE(153449), t235813, uint32_t(1)); }); }); ({ const Value t235815[] = {TX(3644), Value(2.9), made(SHAPE(793), {made(SHAPE(1138), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t235814, NM(899), SITE(153450), t235815, uint32_t(3)); }); }); ({ const Value t235817[] = {TX(940), Value(3.4), made(SHAPE(97), {TX(387), TX(3958)})}; invoke(t235816, NM(899), SITE(153451), t235817, uint32_t(3)); }); }); invoke(t235818, NM(85), SITE(153452), nullptr, uint32_t(0)); });
return made(SHAPE(2368), {({ const Value t235819[] = {g_91223, h4_91224}; call(G.longest_4398, undefined, t235819, uint32_t(2)); }), listed({listed({add(t0_91225, Value(0.2)), TX(4050), TX(14899)})}), listed({listed({add(t0_91225, Value(2.7)), TX(995), Value((-2.0)), Value(0.3)})}), TX(4327), Value(function(w16910, "at", 1, {h4_91224, g_91223}, 2))});
}
// bow3 147841
Value w17054(const Call& c) { Globals& G = *now_; (void)c;     Value p_91603 = c[0]; Value t236788 = c[1]; if (t236788.undef()) t236788 = Value(1.0); Value s2_91604 = t236788; 
for (Walk t236789(listed({Value((-1.0)), Value(1.0)})); t236789.next();) { Value d_91605 = t236789.now();
{
(void)({ const Value t236790 = p_91603; ({ const Value t236791[] = {glue({TX(2482), Value(((num(d_91605) * 0.07) * num(s2_91604))), TX(335), Value((0.09 * num(s2_91604))), TX(335), Value(((num(d_91605) * 0.13) * num(s2_91604))), TX(335), Value((0.05 * num(s2_91604))), TX(1528), Value(((num(d_91605) * 0.14) * num(s2_91604))), TX(335), Value(((-0.03) * num(s2_91604))), TX(15030)}), TX(14936), G.INK14_4555, Value(0.005)}; invoke(t236790, NM(285), SITE(154004), t236791, uint32_t(4)); }); });
(void)({ const Value t236792 = p_91603; ({ const Value t236793[] = {glue({TX(2482), Value(((num(d_91605) * 0.03) * num(s2_91604))), TX(335), Value(((-0.08) * num(s2_91604))), TX(335), Value(((num(d_91605) * 0.08) * num(s2_91604))), TX(335), Value(((-0.13) * num(s2_91604))), TX(2004), Value(((num(d_91605) * 0.045) * num(s2_91604))), TX(335), Value(((-0.14) * num(s2_91604))), TX(1528), Value(((num(d_91605) * 0.01) * num(s2_91604))), TX(335), Value(((-0.07) * num(s2_91604))), TX(15030)}), TX(15031), G.INK14_4555, Value(0.004)}; invoke(t236792, NM(285), SITE(154005), t236793, uint32_t(4)); }); });
}
}
(void)({ const Value t236794 = p_91603; ({ const Value t236795[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_91604))), TX(15032), G.INK14_4555, Value(0.004)}; invoke(t236794, NM(133), SITE(154006), t236795, uint32_t(6)); }); });
return undefined;
}
// arch2 148235
Value w17071(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91662 = c[0]; 
Value d_91663 = ({ const Value t236869[] = {G14_91662}; call(G.side6_4621, undefined, t236869, uint32_t(1)); }); double post2_91664 = (truthy(get(G14_91662, NM(660), SITE(154072))) ? ({ double t236870 = (num(get(G14_91662, NM(1805), SITE(154068))) - 1.32); Jmin(t236870, (num(get(G14_91662, NM(171), SITE(154069))) - 0.14)); }) : ({ Value t236871 = add(get(G14_91662, NM(1805), SITE(154070)), Value(1.32)); Jmax(num(t236871), num(add(get(G14_91662, NM(646), SITE(154071)), Value(0.14)))); })); double out7_91665 = std::fabs((post2_91664 - num(get(G14_91662, NM(1805), SITE(154073)))));
return made(SHAPE(2378), {d_91663, Value(post2_91664), Value(out7_91665)});
}
// function 148474
Value w17077(const Call& c) { Globals& G = *now_; (void)c;     Value t_91691 = c[0]; 
return Value((num(t_91691) - G.HALF7_4629));
}
// function 148474
Value w17082(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91697 = c[0]; 
return Value(({ Value t236913 = ({ const Value t236912 = element(q2_91697, 4.0); !t236912.none() ? t236912 : element(q2_91697, 0.0); }); less(t236913, Value((G.HALF7_4629 + 0.2)), 1); }));
}
// function 148872
Value w17115(const Call& c) { (void)c;   const double a2_91758 = num(c.fn->held_()[0]);  Value p_91772 = c[0]; 
return ({ const Value t237044 = p_91772; ({ const Value t237045[] = {Value((a2_91758 - 0.7)), Value(0.0), Value(function(w17116, "", 1, {}, 2))}; invoke(t237044, NM(546), SITE(154195), t237045, uint32_t(3)); }); });
}
// at 149144
Value w17198(const Call& c) { (void)c;   const Value w_92010 = c.fn->held_()[0]; const double b_92007 = num(c.fn->held_()[1]); const double UP3_92008 = num(c.fn->held_()[2]); const Value t3_92011 = c.fn->held_()[3]; const double DOWN4_92012 = num(c.fn->held_()[4]);  Value t_92015 = c[0]; 
return made(SHAPE(2408), {({ const Value t237668 = w_92010; ({ const Value t237669[] = {t_92015}; invoke(t237668, NM(6), SITE(154700), t237669, uint32_t(1)); }); }), made(SHAPE(237), {Value(f17197(t_92015, b_92007, UP3_92008, t3_92011, DOWN4_92012))}), Value(f17197(t_92015, b_92007, UP3_92008, t3_92011, DOWN4_92012))});
}
// ctx 149613
Value w17262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_92143 = get(self, NM(310), SITE(155041));
return (truthy(({ Value t238047; t238047 = ({ const Value t238048 = s2_92143; if (t238048.none()) goto L238046; const Value t238049 = get(t238048, NM(766), SITE(155044)); if (t238049.none()) goto L238046; call(t238049, t238048, nullptr, uint32_t(0)); }); L238046: t238047; })) ? get(get(s2_92143, NM(103), SITE(155042)), NM(3374), SITE(155043)) : null);
}
// function 150372
Value w17382(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92431 = c.fn->held_()[0];  Value p2_92496 = c[0]; 
return f4696(p2_92496, get(self, NM(89), SITE(156469)), s2_92431);
}
// load 150566
Value w17412(const Call& c) { (void)c;   const Value app_92605 = c.fn->held_()[0];   
return ({ const Value t239747 = get(app_92605, NM(1642), SITE(156728)); ({ const Value t239748[] = {TX(1147), Value(object())}; invoke(t239747, NM(325), SITE(156729), t239748, uint32_t(2)); }); });
}
// function 150661
Value w17446(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_92664 = c.fn->held_()[0]; const Value next3_92661 = c.fn->held_()[1]; const Value id_92663 = c.fn->held_()[2]; const Value say5_92681 = c.fn->held_()[3];   
(void)({ const Value t239992 = self; ({ const Value t239993[] = {x_92664}; invoke(t239992, NM(908), SITE(156958), t239993, uint32_t(1)); }); });
(void)({ const Value t239994 = null; set(get(self, NM(474), SITE(156959)), NM(341), t239994, SITE(156960)); t239994; });
if (!truthy(({ const Value t239995 = self; ({ const Value t239996[] = {next3_92661, id_92663, Value(true)}; invoke(t239995, NM(563), SITE(156961), t239996, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t239997 = null; set(get(self, NM(474), SITE(156962)), NM(1904), t239997, SITE(156963)); t239997; });
(void)({ const Value t239998 = get(self, NM(474), SITE(156964)); ({ const Value t239999[] = {x_92664, say5_92681, Value(0.4)}; invoke(t239998, NM(3673), SITE(156965), t239999, uint32_t(3)); }); });
return undefined;
}
// function 150816
Value w17463(const Call& c) { (void)c;   const Value p2_92725 = c.fn->held_()[0];  Value s2_92726 = c[0]; Value n3_92727 = c[1]; 
return ({ const Value t240108 = p2_92725; ({ const Value t240109[] = {s2_92726, Value(0.0), Value((0.19 - (num(n3_92727) * 0.11))), Value(0.085), TX(15150), TX(34), Value(600.0)}; invoke(t240108, NM(89), SITE(157090), t240109, uint32_t(7)); }); });
}
// title 151230
Value w17534(const Call& c) { Globals& G = *now_; (void)c;     Value d_92895 = c[0]; 
return made(SHAPE(2372), {glue({get(d_92895, NM(1925), SITE(157280)), TX(15202), get(d_92895, NM(510), SITE(157281))}), listed({({ const Value t240389[] = {d_92895, made(SHAPE(2453), {TX(3796), Value(17.7), Value(0.0), Value(function(w17535, "play", 1, {d_92895}, 2))})}; call(G.at10_4737, undefined, t240389, uint32_t(2)); })})});
}
// play 151230
Value w17535(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92896 = c[0]; 
return f5330(c2_92896, d_92895);
}
// line7 151444
Value w17565(const Call& c) { (void)c;     Value s2_92951 = c[0]; Value l_92952 = c[1]; 
return ({ const Value t240679 = listed({get(s2_92951, NM(296), SITE(157534)), get(l_92952, NM(33), SITE(157535)), get(l_92952, NM(32), SITE(157536)), ({ const Value t240677 = get(l_92952, NM(89), SITE(157537)); ({ const Value t240678[] = {Value(0.0), Value(24.0)}; invoke(t240677, NM(358), SITE(157538), t240678, uint32_t(2)); }); })}); ({ const Value t240680[] = {TX(502)}; invoke(t240679, NM(42), SITE(157539), t240680, uint32_t(1)); }); });
}
// lay 152916
Value w17737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93780 = c[0]; Value z_93781 = c[1]; Value f3_93782 = c[2]; Value t242866 = c[3]; if (t242866.undef()) t242866 = Value(0.0); Value dx_93783 = t242866; Value t242867 = c[4]; if (t242867.undef()) t242867 = Value(0.0); Value dy_93784 = t242867; 
const Value t242868 = self; needObject(t242868); Value x_93785 = get(t242868, NM(0), SITE(159176)); Value L2_93786 = get(t242868, NM(97), SITE(159177)); Value k_93787 = get(L2_93786, NM(88), SITE(159178)); Value cx_93788 = add((equal(Value(kindOf(n3_93780)), TX(1608)) ? element(get(L2_93786, NM(1036), SITE(159179)), n3_93780) : element(n3_93780, 0.0)), dx_93783); Value cy_93789 = add((equal(Value(kindOf(n3_93780)), TX(1608)) ? get(L2_93786, NM(1035), SITE(159180)) : element(n3_93780, 1.0)), dy_93784); double sh2_93790 = ({ double t242871 = ({ double t242870 = ({ double t242869 = G.F5_4811; (t242869 * ((num(get(self, NM(32), SITE(159181))) / 2.0) - num(cx_93788))); }); (t242870 / Jmax(60.0, (num(cy_93789) - num(get(L2_93786, NM(2404), SITE(159182)))))); }); (t242871 * num(get(L2_93786, NM(109), SITE(159183)))); });
(void)({ const Value t242872 = x_93785; invoke(t242872, NM(54), SITE(159184), nullptr, uint32_t(0)); });
(void)({ const Value t242873 = x_93785; ({ const Value t242874[] = {k_93787, Value(0.0), Value((num(k_93787) * sh2_93790)), Value(({ double t242875 = (-num(k_93787)); (t242875 * G.F5_4811); })), cx_93788, Value((num(cy_93789) - ({ double t242876 = (num(z_93781) * num(k_93787)); (t242876 * G.UP2_4812); })))}; invoke(t242873, NM(1469), SITE(159185), t242874, uint32_t(6)); }); });
(void)({ const Value t242878 = ({ const Value t242877 = TX(51); set(x_93785, NM(126), t242877, SITE(159186)); t242877; }); set(x_93785, NM(125), t242878, SITE(159187)); t242878; });
(void)({ const Value t242879[] = {({ const Value t242880[] = {x_93785, k_93787}; construct(G.Pen5_4804, t242880, uint32_t(2)); })}; call(f3_93782, undefined, t242879, uint32_t(1)); });
(void)({ const Value t242881 = x_93785; invoke(t242881, NM(61), SITE(159188), nullptr, uint32_t(0)); });
return undefined;
}
// text 153327
Value w17810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94027 = c[0]; Value s2_94028 = c[1]; Value a2_94029 = c[2]; Value b_94030 = c[3]; Value size2_94031 = c[4]; Value w_94032 = c[5]; Value col_94033 = c[6]; Value t243364 = c[7]; if (t243364.undef()) t243364 = Value(600.0); Value bold_94034 = t243364; 
Value x_94035 = get(p_94027, NM(0), SITE(159498));
(void)({ const Value t243365 = glue({bold_94034, TX(12998)}); set(x_94035, NM(48), t243365, SITE(159499)); t243365; });
double wide3_94036 = ((num(get(({ const Value t243366 = x_94035; ({ const Value t243367[] = {s2_94028}; invoke(t243366, NM(50), SITE(159500), t243367, uint32_t(1)); }); }), NM(51), SITE(159501))) / 20.0) * num(size2_94031));
(void)({ const Value t243368 = p_94027; ({ const Value t243369[] = {s2_94028, a2_94029, b_94030, (less(Value(wide3_94036), w_94032, 1) ? Value(((num(size2_94031) * num(w_94032)) / wide3_94036)) : size2_94031), col_94033, TX(34), bold_94034}; invoke(t243368, NM(89), SITE(159502), t243369, uint32_t(7)); }); });
return undefined;
}
// function 153856
Value w17880(const Call& c) { (void)c;   const Value u_94322 = c.fn->held_()[0]; const Value c2_94329 = c.fn->held_()[1]; const Value a2_94324 = c.fn->held_()[2]; const double e_94331 = num(c.fn->held_()[3]); const double v_94332 = num(c.fn->held_()[4]); const Value b_94325 = c.fn->held_()[5];  Value p2_94338 = c[0]; 
(void)({ const Value t244187 = p2_94338; ({ const Value t244188[] = {listed({f17879(Value(Jmax(0.0, (num(u_94322) - 0.2))), a2_94324, e_94331, v_94332, b_94325), f17879(u_94322, a2_94324, e_94331, v_94332, b_94325)}), c2_94329, Value(0.045)}; invoke(t244187, NM(330), SITE(160044), t244188, uint32_t(3)); }); });
const Value t244189 = listOf(f17879(u_94322, a2_94324, e_94331, v_94332, b_94325)); Value x_94339 = element(t244189, 0.0); Value y_94340 = element(t244189, 1.0);
(void)({ const Value t244190 = p2_94338; ({ const Value t244191[] = {x_94339, y_94340, Value(0.036), TX(15618), Value(0.0)}; invoke(t244190, NM(133), SITE(160045), t244191, uint32_t(5)); }); });
return undefined;
}
// function 154718
Value w18013(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94778 = c.fn->held_()[0]; const bool up6_94780 = truthy(c.fn->held_()[1]);  Value p2_94783 = c[0]; 
(void)({ const Value t245257 = p2_94783; ({ const Value t245258[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t245257, NM(82), SITE(160532), t245258, uint32_t(4)); }); });
bool sits_94784 = (less(t_94778, Value(4.3), 1) && less(t_94778, Value(7.0), 0));
if (sits_94784) {
(void)({ const Value t245259 = p2_94783; ({ const Value t245260[] = {Value(0.62), Value(0.03), Value(function(w18014, "", 1, {t_94778}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t245261[] = {Value(0.62), Value(1.0), Value(({ Value t245264 = ({ const Value t245262[] = {t_94778, Value(4.3), Value(4.6)}; call(G.st3_4835, undefined, t245262, uint32_t(3)); }); (num(t245264) * (1.0 - num(({ const Value t245263[] = {t_94778, Value(6.75), Value(7.0)}; call(G.st3_4835, undefined, t245263, uint32_t(3)); })))); }))}; call(G.mix37_4880, undefined, t245261, uint32_t(3)); }))))}; invoke(t245259, NM(546), SITE(160533), t245260, uint32_t(6)); }); });
} else {
(void)({ const Value t245265[] = {p2_94783, made(SHAPE(2514), {t_94778, (up6_94780 ? TX(801) : Value(0.0)), Value((up6_94780 ? 1.0 : 0.0)), Value(((up6_94780 || (less(t_94778, Value(7.4), 1) && less(t_94778, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_94780 ? 1.0 : 0.0)), Value((less(t_94778, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t245266[] = {Value((num(t_94778) * 2.4))}; call(G.sin9_4883, undefined, t245266, uint32_t(1)); })))) : (up6_94780 ? 0.0 : (0.35 * (1.0 - num(({ const Value t245267[] = {t_94778, Value(8.4), Value(9.2)}; call(G.st3_4835, undefined, t245267, uint32_t(3)); })))))))})}; call(G.dog2_3752, undefined, t245265, uint32_t(2)); });
}
return undefined;
}
// function 155385
Value w18136(const Call& c) { (void)c;     Value r_95082 = c[0]; 
return (truthy(get(r_95082, NM(1228), SITE(161001))) ? ({ const Value t246180 = r_95082; invoke(t246180, NM(1229), SITE(161000), nullptr, uint32_t(0)); }) : null);
}
// look7 155799
Value f18209(Value c2_95224) { Globals& G = *now_; 
return made(SHAPE(2441), {get(c2_95224, NM(302), SITE(161722)), ({ const Value t246827[] = {c2_95224}; call(G.coatOf_4204, undefined, t246827, uint32_t(1)); })});
}
// function 155815
Value w18222(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95246 = c[0]; 
return ({ const Value t246946 = self; ({ const Value t246947[] = {c2_95246}; invoke(t246946, NM(1353), SITE(161854), t246947, uint32_t(1)); }); });
}
// function 155822
Value w18226(const Call& c) { (void)c;     Value c2_95258 = c[0]; 
return ({ const Value t246991 = get(c2_95258, NM(1852), SITE(161886)); !truthy(t246991) ? t246991 : Value(!truthy(get(c2_95258, NM(829), SITE(161887)))); });
}
// tick 156170
Value w18318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t247552 = !truthy(get(self, NM(2523), SITE(162471))); t247552 ? Value(t247552) : get(global(NM(30), SITE(162472)), NM(928), SITE(162473)); }))) {
return undefined;
}
Value t_95440 = get(G.host3_4939, NM(916), SITE(162474)); Value still11_95441 = ({ const bool t247554 = ((!less(get(t_95440, NM(2178), SITE(162475)), Value(0.0), 1) && !(std::fabs(num(get(t_95440, NM(1739), SITE(162476)))) > 1.0)) && !truthy(get(G.S36_4958, NM(2158), SITE(162477)))); !t247554 ? Value(t247554) : get(({ const Value t247553[] = {TX(16150)}; call(G.__4931, undefined, t247553, uint32_t(1)); }), NM(928), SITE(162478)); });
if (truthy(({ const Value t247557 = still11_95441; !truthy(t247557) ? t247557 : Value(less(({ const Value t247556 = add(({ const Value t247555 = get(self, NM(736), SITE(162479)); truthy(t247555) ? t247555 : Value(0.0); }), Value(1.0)); set(self, NM(736), t247556, SITE(162480)); t247556; }), Value(2.0), 1)); }))) {
{
(void)f5371();
(void)({ const Value t247558 = global(NM(2295), SITE(162481)); invoke(t247558, NM(3774), SITE(162482), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_95441)) {
{
(void)({ const double t247559 = 0.0; set(self, NM(736), Value(t247559), SITE(162483)); t247559; });
if (truthy(({ const Value t247561 = ({ const bool t247560 = !truthy(get(self, NM(2201), SITE(162484))); !t247560 ? Value(t247560) : get(G.S36_4958, NM(2198), SITE(162485)); }); !truthy(t247561) ? t247561 : Value(!(std::fabs(num(get(t_95440, NM(1739), SITE(162486)))) > 1.0)); }))) {
{
(void)({ const bool t247562 = true; set(self, NM(2201), Value(t247562), SITE(162487)); t247562; });
(void)({ const Value t247563[] = {TX(16151), TX(2606), Value(5000.0)}; call(G.say3_6148, undefined, t247563, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 156669
Value w18349(const Call& c) { (void)c;   const Value el2_95480 = c.fn->held_()[0]; Box* id_95483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_95481 = c.fn->held_()[2];  Value e_95484 = c[0]; 
(void)({ const Value t247859 = e_95484; invoke(t247859, NM(2219), SITE(162720), nullptr, uint32_t(0)); });
if (truthy(get(el2_95480, NM(2250), SITE(162721)))) {
return undefined;
}
(void)(id_95483->v = get(e_95484, NM(2220), SITE(162722)));
(void)({ const Value t247860 = get(el2_95480, NM(43), SITE(162723)); ({ const Value t247861[] = {TX(4423)}; invoke(t247860, NM(573), SITE(162724), t247861, uint32_t(1)); }); });
{ try {
(void)({ const Value t247863 = el2_95480; ({ const Value t247864[] = {id_95483->v}; invoke(t247863, NM(2221), SITE(162725), t247864, uint32_t(1)); }); });
}
 catch (Thrown& t247862) { (void)t247862; 
} }
(void)call(down5_95481, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 156957
Value w18412(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248069[] = {Value((-1.0))}; call(G.next2_5051, undefined, t248069, uint32_t(1)); });
}
// function 157743
Value w18565(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_95696 = c.fn->held_()[0];  Value k_95697 = c[0]; Value v_95698 = c[1]; Value over18_95699 = c[2]; 
return (truthy(({ const bool t248935 = G.shut2_4968; !t248935 ? Value(t248935) : ({ const Value t248934 = ({ const Value t248923 = G.CAR3_5124; ({ const Value t248924[] = {k_95697}; invoke(t248923, NM(10), SITE(163753), t248924, uint32_t(1)); }); }); truthy(t248934) ? t248934 : Value((equal(k_95697, TX(2552)) && ((equal(({ Value t248926; t248926 = ({ const Value t248927 = v_95698; if (t248927.none()) goto L248925; get(t248927, NM(88), SITE(163754)); }); L248925: t248926; }), Value(6.0)) || equal(({ Value t248929; t248929 = ({ const Value t248930 = v_95698; if (t248930.none()) goto L248928; get(t248930, NM(88), SITE(163755)); }); L248928: t248929; }), Value(70.0))) || equal(({ Value t248932; t248932 = ({ const Value t248933 = v_95698; if (t248933.none()) goto L248931; get(t248933, NM(88), SITE(163756)); }); L248931: t248932; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t248922[] = {k_95697, v_95698, over18_95699}; call(send2_95696, undefined, t248922, uint32_t(3)); }));
}
// tel 157761
Value w18575(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_4939, NM(916), SITE(163769));
}
// again2 157889
Value w18612(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249107 = get(G.body2_4932, NM(43), SITE(163891)); ({ const Value t249108[] = {TX(4527)}; invoke(t249107, NM(2207), SITE(163892), t249108, uint32_t(1)); }); }))) {
(void)({ const Value t249110 = ({ const Value t249109[] = {TX(4511)}; call(G.__4931, undefined, t249109, uint32_t(1)); }); invoke(t249110, NM(3759), SITE(163893), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_4958, NM(997), SITE(163894)), TX(15))) {
(void)f5391();
}
}
return undefined;
}
// function 157916
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_5005, undefined, nullptr, uint32_t(0));
}
// function 157928
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5069, undefined, nullptr, uint32_t(0));
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)w147, "figure.js:200 baby"},
{(const void*)f279, "waterface.js:36 path4"},
{(const void*)w410, "road.js:129 function"},
{(const void*)w436, "road.js:155 function"},
{(const void*)f494, "road.js:181 laneEnds"}, {(const void*)w494, "road.js:181 laneEnds"},
{(const void*)w534, "road.js:249 function"},
{(const void*)f561, "roadcars.js:94 ink"},
{(const void*)f687, "roadbeasts.js:70 bird"}, {(const void*)w687, "roadbeasts.js:70 bird"},
{(const void*)f695, "roadyard.js:42 look"},
{(const void*)w733, "stationroom.js:106 function"},
{(const void*)w853, "stationlocal.js:60 function"},
{(const void*)g1025, "stationlocal.js:168 function"}, {(const void*)w1025, "stationlocal.js:168 function"},
{(const void*)w1048, "stationwild.js:19 function"},
{(const void*)g1078, "stationwild.js:31 function"}, {(const void*)w1078, "stationwild.js:31 function"},
{(const void*)g1159, "stationwild.js:62 function"}, {(const void*)w1159, "stationwild.js:62 function"},
{(const void*)g1166, "stationwild.js:64 function"}, {(const void*)w1166, "stationwild.js:64 function"},
{(const void*)g1305, "stationmoonrest.js:44 function"}, {(const void*)w1305, "stationmoonrest.js:44 function"},
{(const void*)w1741, "roadpaint.js:75 function"},
{(const void*)f1797, "clouds.js:99 family"},
{(const void*)f1889, "roadview.js:214 cirrus"},
{(const void*)f1932, "roadview.js:352 yard2"},
{(const void*)f1935, "roadview.js:357 fronts14"}, {(const void*)w1935, "roadview.js:357 fronts14"},
{(const void*)w2018, "roadview.js:507 function"},
{(const void*)w2052, "roadview.js:579 function"},
{(const void*)f2115, "roadview.js:159 beamOf"},
{(const void*)w2135, "roadview.js:172 get"},
{(const void*)f2251, "stamps.js:62 leaf4"},
{(const void*)w2263, "gallery.js:17 function"},
{(const void*)f2283, "stop.js:14 ground2"},
{(const void*)f2345, "asiaview.js:147 r"},
{(const void*)f2492, "japantokyo.js:166 parking"},
{(const void*)f2514, "japantokyo.js:198 traincar"},
{(const void*)w2517, "japantokyo.js:201 function"},
{(const void*)f2605, "mooncity.js:50 avenue2"},
{(const void*)f2607, "mooncity.js:52 y"},
{(const void*)f2662, "mooncity.js:115 r"},
{(const void*)f2714, "mooncity.js:179 y"},
{(const void*)w2728, "mooncity.js:188 function"},
{(const void*)f2746, "mooncity.js:212 X"},
{(const void*)f2767, "mooncity.js:234 add9"},
{(const void*)f2865, "dreamview.js:129 rock"},
{(const void*)f3137, "meet.js:16 at11"},
{(const void*)f3220, "nevadaview.js:74 haze2"},
{(const void*)w3347, "nevadaland.js:166 function"},
{(const void*)w3360, "nevadacanyon.js:42 function"},
{(const void*)w3400, "nevadacity.js:160 function"},
{(const void*)w3425, "africalittles.js:16 function"},
{(const void*)f3426, "africalittles.js:20 bicycle"},
{(const void*)w3436, "africalittles.js:107 function"},
{(const void*)w3559, "asiaplaces.js:135 function"},
{(const void*)f3595, "africaplaces.js:93 grid2"},
{(const void*)f3719, "floridacity.js:12 tower4"},
{(const void*)w3806, "japanroad.js:7 centre"},
{(const void*)f3851, "skin.js:21 fill"},
{(const void*)f3853, "skin.js:22 smooth3"},
{(const void*)w3905, "solid.js:23 rear"},
{(const void*)f3916, "solid.js:38 top2"},
{(const void*)w4012, "solid.js:110 function"},
{(const void*)w4096, "traffic.js:519 function"},
{(const void*)w4152, "shopwrecks.js:41 function"},
{(const void*)w4154, "shopwrecks.js:42 function"},
{(const void*)w4187, "crash.js:143 function"},
{(const void*)f4196, "order.js:10 up6"},
{(const void*)f4252, "builder.js:30 on13"},
{(const void*)w4324, "builder.js:41 function"},
{(const void*)w4376, "career.js:165 newCareer"},
{(const void*)w4484, "career.js:653 function"},
{(const void*)f4508, "career.js:695 nextRun"},
{(const void*)w4596, "shopcal.js:9 function"},
{(const void*)f4612, "shopyard.js:23 rick"},
{(const void*)w4775, "shopollie.js:89 function"},
{(const void*)f4785, "shopollie.js:128 extras"}, {(const void*)w4785, "shopollie.js:128 extras"},
{(const void*)f4821, "shopdrive.js:33 hang"},
{(const void*)w4846, "shopdrive.js:47 function"},
{(const void*)w4932, "shopshed.js:17 function"},
{(const void*)w4964, "shopshed.js:138 function"},
{(const void*)w4996, "shopshed.js:193 fx"},
{(const void*)w5084, "shopshed.js:280 function"},
{(const void*)w5177, "shopacts.js:65 at"},
{(const void*)f5190, "shopacts.js:87 pipe4"}, {(const void*)w5190, "shopacts.js:87 pipe4"},
{(const void*)f5247, "shopvoice.js:21 at11"},
{(const void*)w5287, "shopdeal.js:100 function"},
{(const void*)w5318, "shopbig.js:34 function"},
{(const void*)w5319, "shopbig.js:34 function"},
{(const void*)f5330, "shopbig.js:50 party"},
{(const void*)w5530, "roadshape.js:83 trackZ"},
{(const void*)w5608, "draw.js:103 read"},
{(const void*)w5792, "dials2.js:267 live"},
{(const void*)w5804, "dials2.js:299 max"},
{(const void*)w5999, "dials.js:297 at"},
{(const void*)w6103, "dials.js:433 unit"},
{(const void*)f6113, "dials.js:475 wide3"},
{(const void*)w6155, "figure.js:6 tog"},
{(const void*)w6199, "figure.js:53 brow"},
{(const void*)w6207, "figure.js:61 trumpet"},
{(const void*)w6257, "figure.js:111 itch"},
{(const void*)w6264, "figure.js:118 ride"},
{(const void*)w6409, "germanyview.js:87 function"},
{(const void*)w6438, "germanchurches.js:11 function"},
{(const void*)w6636, "germanysights.js:14 skirt"},
{(const void*)w6651, "germanysights.js:64 bigbridge"},
{(const void*)w6695, "germanysights.js:135 viewtower"},
{(const void*)w6747, "germanyland.js:47 court"},
{(const void*)f6764, "germanyland.js:65 on13"}, {(const void*)w6764, "germanyland.js:65 on13"},
{(const void*)w6781, "germanyland.js:151 r"},
{(const void*)w6782, "germanyland.js:156 move"},
{(const void*)w6790, "germanyland.js:163 function"},
{(const void*)w6810, "germanyregions.js:38 species"},
{(const void*)w6906, "europe.js:62 species"},
{(const void*)w6913, "road.js:7 function"},
{(const void*)w6984, "roadhorn.js:67 soon2"},
{(const void*)f7064, "roadclose.js:54 calm2"}, {(const void*)w7064, "roadclose.js:54 calm2"},
{(const void*)w7156, "traffic.js:17 push"},
{(const void*)w7171, "traffic.js:46 over"},
{(const void*)w7189, "traffic.js:169 clear"},
{(const void*)w7330, "stationroom.js:7 hash2"},
{(const void*)w7458, "stationlocal.js:26 function"},
{(const void*)w7480, "stationrest.js:28 meal"},
{(const void*)w7483, "stationrest.js:30 function"},
{(const void*)f7547, "stationplays.js:99 heard"},
{(const void*)w7622, "stationlife.js:61 flap"},
{(const void*)w7689, "stationlife.js:146 outside"},
{(const void*)w7724, "stationlife.js:183 function"},
{(const void*)w7833, "stationlife.js:260 horn"},
{(const void*)w7906, "carlines.js:74 soft"},
{(const void*)w7914, "bodylight.js:11 blur"},
{(const void*)w7921, "paint.js:75 draw"},
{(const void*)w7932, "paint.js:82 draw"},
{(const void*)w8199, "clouds.js:50 bell2"},
{(const void*)w8327, "wild.js:130 wiper"},
{(const void*)w8369, "weatherview.js:75 road"},
{(const void*)w8390, "weatherview.js:109 function"},
{(const void*)w8396, "weatherview.js:127 look"},
{(const void*)f8407, "weatherview.js:153 pale2"},
{(const void*)w8442, "light.js:151 limitMag"},
{(const void*)w8503, "roadview.js:110 function"},
{(const void*)w8600, "rails.js:9 constructor"},
{(const void*)w8735, "asiaview.js:207 function"},
{(const void*)w8773, "asiaview.js:290 factory"},
{(const void*)w8812, "asiaview.js:354 basketwomen"},
{(const void*)w8864, "japankit.js:20 function"},
{(const void*)w8913, "japankit.js:110 season"},
{(const void*)w8947, "japantokyo.js:35 nightly"},
{(const void*)w9028, "moonlock.js:28 fresh"},
{(const void*)w9121, "moontown.js:16 tiles2"},
{(const void*)w9244, "mooncity.js:90 PLAY"},
{(const void*)w9285, "grains.js:4 fresh2"},
{(const void*)w9341, "moonstation.js:64 function"},
{(const void*)w9466, "moonlockview.js:73 quadOf"},
{(const void*)f9572, "moon.js:85 V3"},
{(const void*)f9620, "moon.js:123 U2"},
{(const void*)w9705, "moon.js:160 work"},
{(const void*)f9740, "moon.js:210 v"},
{(const void*)w9865, "scene.js:38 right_"},
{(const void*)w9894, "scene.js:74 function"},
{(const void*)f9929, "scene.js:99 B8"},
{(const void*)f9959, "scene.js:130 S37"},
{(const void*)f10042, "scene.js:236 shade8"},
{(const void*)w10058, "moonview.js:5 function"},
{(const void*)w10104, "moonview.js:99 function"},
{(const void*)w10123, "gl.js:188 M4"},
{(const void*)f10181, "alpssights.js:92 ink"},
{(const void*)w10187, "alpssights.js:102 function"},
{(const void*)w10205, "alpsvillage.js:16 function"},
{(const void*)w10250, "alpsland.js:9 crag"},
{(const void*)w10391, "alps.js:65 function"},
{(const void*)w10466, "nevadaview.js:200 ranch"},
{(const void*)w10486, "nevadaview.js:233 truckstop"},
{(const void*)w10597, "nevadaland.js:68 function"},
{(const void*)w10740, "nevadasights.js:75 function"},
{(const void*)w10757, "nevadasights.js:94 function"},
{(const void*)w10761, "nevadasights.js:98 beaverpond"},
{(const void*)w10774, "nevadasights.js:114 function"},
{(const void*)w10792, "nevadasights.js:133 function"},
{(const void*)w10823, "nevadalittles.js:9 chair"},
{(const void*)w10902, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10911, "nevadalittles.js:114 leafpeepers"},
{(const void*)w11016, "nevadacity.js:82 oldtower"},
{(const void*)w11041, "nevada.js:4 night4"},
{(const void*)w11240, "africaview.js:5 lampOn2"},
{(const void*)w11341, "stalls.js:9 function"},
{(const void*)w11528, "asiaplaces.js:227 sulphur"},
{(const void*)w11584, "africaplaces.js:128 surfers"},
{(const void*)w11748, "asiabazaar.js:10 table8"},
{(const void*)w12032, "floridaview.js:280 function"},
{(const void*)w12056, "floridaview.js:356 S10"},
{(const void*)w12127, "floridaplaces.js:183 brickfort"},
{(const void*)w12355, "japantowns.js:12 function"},
{(const void*)w12398, "japanplaces.js:36 function"},
{(const void*)w12483, "japanlittles.js:32 blue"},
{(const void*)w12520, "japanlittles.js:79 monkwalk"},
{(const void*)w12528, "japanlittles.js:85 vendrow"},
{(const void*)w12568, "japanlittles.js:124 tsunamisign"},
{(const void*)f12609, "japancars.js:39 mat5"},
{(const void*)w12638, "japan.js:18 open6"},
{(const void*)w12678, "sky.js:27 constructor"},
{(const void*)w12699, "pen.js:12 path3"},
{(const void*)w12718, "pen.js:28 function"},
{(const void*)w12735, "solid.js:5 line4"},
{(const void*)w12774, "traffic.js:82 lid"},
{(const void*)w12777, "traffic.js:87 back"},
{(const void*)w12931, "traffic.js:362 first"},
{(const void*)w12965, "traffic.js:429 first"},
{(const void*)w12984, "traffic.js:467 first"},
{(const void*)w13049, "traffic.js:578 first"},
{(const void*)w13075, "traffic.js:619 back"},
{(const void*)w13104, "traffic.js:657 first"},
{(const void*)w13122, "traffic.js:670 nose"},
{(const void*)w13140, "eight.js:13 function"},
{(const void*)w13212, "young.js:6 function"},
{(const void*)w13244, "young.js:34 function"},
{(const void*)w13250, "young.js:46 tread"},
{(const void*)w13274, "young.js:336 rear"},
{(const void*)w13360, "street.js:257 draw"},
{(const void*)w13468, "icons.js:644 dash"},
{(const void*)w13473, "icons.js:708 dash"},
{(const void*)w13570, "cars2.js:396 rear"},
{(const void*)w13571, "cars2.js:411 front"},
{(const void*)w13574, "cars2.js:442 draw"},
{(const void*)w13645, "hoods.js:75 draw"},
{(const void*)w13683, "maker.js:10 free"},
{(const void*)w13758, "others.js:58 beam2"},
{(const void*)w13858, "clocks.js:7 function"},
{(const void*)w13911, "clocks.js:210 reach3"},
{(const void*)f14032, "street.js:12 c2"},
{(const void*)w14052, "eight.js:57 door"},
{(const void*)w14130, "cab.js:41 function"},
{(const void*)w14145, "glass.js:8 step"},
{(const void*)w14205, "shopthings.js:1 hoist"},
{(const void*)w14229, "shopthings.js:1 torquecase"},
{(const void*)w14505, "scene.js:393 function"},
{(const void*)w14517, "scene.js:425 body"},
{(const void*)f14532, "scene.js:528 face4"},
{(const void*)w14537, "scene.js:551 function"},
{(const void*)f14681, "strip.js:77 X"},
{(const void*)w14900, "surroundlife.js:12 function"},
{(const void*)w14977, "surroundlife.js:92 function"},
{(const void*)w15054, "surroundlife.js:173 function"},
{(const void*)w15100, "surroundlife.js:209 function"},
{(const void*)w15170, "surround.js:84 function"},
{(const void*)w15404, "station.js:142 function"},
{(const void*)f15453, "station.js:226 gain2"},
{(const void*)w15461, "radio.js:18 lim6"},
{(const void*)w15660, "roaddock.js:48 past"},
{(const void*)w15674, "roadfeel.js:11 say5"},
{(const void*)w15677, "tour.js:17 clamp25"},
{(const void*)w15688, "tour.js:32 open"},
{(const void*)w15900, "career.js:254 nameOf"},
{(const void*)w16038, "career.js:507 cash"},
{(const void*)w16131, "career.js:595 tyrePrice"},
{(const void*)w16176, "career.js:857 briefing"},
{(const void*)w16241, "career.js:916 function"},
{(const void*)w16273, "career.js:929 function"},
{(const void*)w16303, "career.js:950 function"},
{(const void*)w16312, "career.js:951 function"},
{(const void*)w16379, "shoprudy.js:1 lampOf"},
{(const void*)w16580, "shopollie.js:79 function"},
{(const void*)w16648, "shopollie.js:148 function"},
{(const void*)w16735, "shopdrive.js:1 LIVE"},
{(const void*)w16789, "shophome.js:5 on5"},
{(const void*)w16807, "shophome.js:29 trestle"},
{(const void*)w16879, "shophome.js:130 at"},
{(const void*)w16909, "shophome.js:139 function"},
{(const void*)w17054, "shopshed.js:291 bow3"},
{(const void*)w17071, "shopacts.js:60 arch2"},
{(const void*)w17077, "shopacts.js:169 function"},
{(const void*)w17082, "shopacts.js:169 function"},
{(const void*)w17115, "shoplife.js:23 function"},
{(const void*)w17198, "shoplife.js:48 at"},
{(const void*)w17262, "shopsound.js:21 ctx"},
{(const void*)w17382, "shop.js:93 function"},
{(const void*)w17412, "shopview.js:18 load"},
{(const void*)w17446, "shopview.js:45 function"},
{(const void*)w17463, "shopdeal.js:38 function"},
{(const void*)w17534, "shopbig.js:63 title"},
{(const void*)w17535, "shopbig.js:63 play"},
{(const void*)w17565, "shopfilm.js:58 line7"},
{(const void*)w17737, "firstevening.js:159 lay"},
{(const void*)w17810, "tin.js:58 text"},
{(const void*)w17880, "lastweek.js:77 function"},
{(const void*)w18013, "weekcard.js:131 function"},
{(const void*)w18136, "careerview.js:68 function"},
{(const void*)f18209, "careerview.js:165 look7"},
{(const void*)w18222, "careerview.js:175 function"},
{(const void*)w18226, "careerview.js:182 function"},
{(const void*)w18318, "main.js:78 tick"},
{(const void*)w18349, "main.js:197 function"},
{(const void*)w18412, "main.js:238 function"},
{(const void*)w18565, "main.js:401 function"},
{(const void*)w18575, "main.js:402 tel"},
{(const void*)w18612, "main.js:426 again2"},
{(const void*)w18624, "main.js:429 function"},
{(const void*)w18636, "main.js:429 function"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
