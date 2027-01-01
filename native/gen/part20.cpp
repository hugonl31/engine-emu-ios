#include "game.hpp"
// function 19306
Value w170(const Call& c) { (void)c;     Value q2_9734 = c[0]; 
return element(q2_9734, 1.0);
}
// closePath 23631
Value w267(const Call& c) { (void)c;   const Value o_10535 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10535; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// rag 24968
double f352(double m3_11082) { 
double z_11083 = (std::sin(((m3_11082 * 127.1) + 3.7)) * 43758.5);
return (z_11083 - std::floor(z_11083));
}
// clip 37316
Value w373(const Call& c) { (void)c;   const Value q2_11215 = c.fn->held_()[0]; const Value near15_11217 = c.fn->held_()[1]; const double s2_11216 = num(c.fn->held_()[2]); const Value far8_11218 = c.fn->held_()[3];  Value c2_11230 = c[0]; Value kind3_11231 = c[1]; 
if (!truthy(get(q2_11215, NM(137), SITE(3486)))) {
(void)({ const Value t5791 = c2_11230; ({ const Value t5792[] = {f369(kind3_11231, near15_11217, s2_11216, far8_11218)}; invoke(t5791, NM(121), SITE(3487), t5792, uint32_t(1)); }); });
}
return undefined;
}
// icon 39138
Value f427(Value c2_11584, Value name_11585, Value x_11586, double y_11587, Value col_11588, Value back6_11589) { Globals& G = *now_; 
(void)({ const Value t6330 = c2_11584; invoke(t6330, NM(35), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6331 = c2_11584; ({ const Value t6332[] = {x_11586, Value(y_11587)}; invoke(t6331, NM(187), SITE(3946), t6332, uint32_t(2)); }); });
if (equal(name_11585, TX(527))) {
{
(void)({ const Value t6333 = col_11588; set(c2_11584, NM(27), t6333, SITE(3947)); t6333; });
(void)({ const Value t6334 = TX(11); set(c2_11584, NM(31), t6334, SITE(3948)); t6334; });
(void)({ const Value t6335 = c2_11584; ({ const Value t6336[] = {TX(528), Value(0.0), Value((-1.0))}; invoke(t6335, NM(33), SITE(3949), t6336, uint32_t(3)); }); });
(void)({ const Value t6337 = c2_11584; invoke(t6337, NM(40), SITE(3950), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_11590 = element(G.ICON_1122, name_11585);
(void)({ const Value t6339 = ({ const Value t6338 = col_11588; set(c2_11584, NM(289), t6338, SITE(3951)); t6338; }); set(c2_11584, NM(27), t6339, SITE(3952)); t6339; });
(void)({ const double t6340 = 1.2; set(c2_11584, NM(290), Value(t6340), SITE(3953)); t6340; });
(void)({ const Value t6342 = ({ const Value t6341 = TX(225); set(c2_11584, NM(325), t6341, SITE(3954)); t6341; }); set(c2_11584, NM(303), t6342, SITE(3955)); t6342; });
if (truthy(get(I2_11590, NM(116), SITE(3956)))) {
{
(void)({ const Value t6344 = ({ const Value t6343[] = {get(I2_11590, NM(116), SITE(3957))}; call(G.say_1120, undefined, t6343, uint32_t(1)); }); ({ const Value t6345[] = {c2_11584}; call(t6344, undefined, t6345, uint32_t(1)); }); });
(void)({ const Value t6346 = c2_11584; invoke(t6346, NM(204), SITE(3958), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11590, NM(171), SITE(3959)))) {
for (Walk t6347(get(I2_11590, NM(171), SITE(3960))); t6347.next();) { const Value t6348 = listOf(t6347.now()); Value a2_11591 = element(t6348, 0.0); Value b_11592 = element(t6348, 1.0); Value r4_11593 = element(t6348, 2.0);
{
(void)({ const Value t6349 = c2_11584; invoke(t6349, NM(119), SITE(3961), nullptr, uint32_t(0)); });
(void)({ const Value t6350 = c2_11584; ({ const Value t6351[] = {a2_11591, b_11592, r4_11593, Value(0.0), Value(7.0)}; invoke(t6350, NM(275), SITE(3962), t6351, uint32_t(5)); }); });
(void)({ const Value t6352 = c2_11584; invoke(t6352, NM(204), SITE(3963), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11590, NM(61), SITE(3964)))) {
for (Walk t6353(get(I2_11590, NM(61), SITE(3965))); t6353.next();) { const Value t6354 = listOf(t6353.now()); Value a2_11594 = element(t6354, 0.0); Value b_11595 = element(t6354, 1.0); Value r4_11596 = element(t6354, 2.0);
{
(void)({ const Value t6355 = c2_11584; invoke(t6355, NM(119), SITE(3966), nullptr, uint32_t(0)); });
(void)({ const Value t6356 = c2_11584; ({ const Value t6357[] = {a2_11594, b_11595, r4_11596, Value(0.0), Value(7.0)}; invoke(t6356, NM(275), SITE(3967), t6357, uint32_t(5)); }); });
(void)({ const Value t6358 = c2_11584; invoke(t6358, NM(291), SITE(3968), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_11590, NM(140), SITE(3969)))) {
{
(void)({ const Value t6359 = back6_11589; set(c2_11584, NM(27), t6359, SITE(3970)); t6359; });
(void)({ const Value t6361 = ({ const Value t6360[] = {get(I2_11590, NM(140), SITE(3971))}; call(G.say_1120, undefined, t6360, uint32_t(1)); }); ({ const Value t6362[] = {c2_11584}; call(t6361, undefined, t6362, uint32_t(1)); }); });
(void)({ const Value t6363 = c2_11584; invoke(t6363, NM(204), SITE(3972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_11590, NM(117), SITE(3973)))) {
{
(void)({ const Value t6365 = ({ const Value t6364[] = {get(I2_11590, NM(117), SITE(3974))}; call(G.say_1120, undefined, t6364, uint32_t(1)); }); ({ const Value t6366[] = {c2_11584}; call(t6365, undefined, t6366, uint32_t(1)); }); });
(void)({ const Value t6367 = c2_11584; invoke(t6367, NM(291), SITE(3975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6368 = c2_11584; invoke(t6368, NM(40), SITE(3976), nullptr, uint32_t(0)); });
return undefined;
}
// function 39453
Value w457(const Call& c) { (void)c;   const Value Y_11744 = c.fn->held_()[0]; const Value c2_11774 = c.fn->held_()[1]; Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11777 = c[0]; 
return ({ const Value t6590[] = {element(({ Value t6591 = element(q2_11777, 0.0); f453(c2_11774, t6591, element(q2_11777, 1.0), M7_11748); }), 1.0)}; call(Y_11744, undefined, t6590, uint32_t(1)); });
}
// function 40400
Value w535(const Call& c) { (void)c;   const Value c2_12334 = c.fn->held_()[0];  Value p_12419 = c[0]; Value i_12420 = c[1]; 
return ({ const Value t7729 = c2_12334; const Value t7730 = element(t7729, (truthy(i_12420) ? TX(257) : TX(258))); ({ const Value t7731[] = {element(p_12419, 2.0), element(p_12419, 3.0)}; call(t7730, t7729, t7731, uint32_t(2)); }); });
}
// h4 41332
Value f559(double a2_12647, Value b_12648, Value world_12626, Value dom_12637, Value c2_12634) { Globals& G = *now_; 
return ({ const Value t8122[] = {get(world_12626, NM(492), SITE(5077)), Value((1820.0 + a2_12647)), (truthy(dom_12637) ? add(Value(7000.0), get(c2_12634, NM(632), SITE(5078))) : Value(double(i32((num(get(c2_12634, NM(486), SITE(5079))) / 100.0)) | i32(0.0)))), b_12648}; call(G.hash_268, undefined, t8122, uint32_t(4)); });
}
// function 41338
Value w563(const Call& c) { (void)c;   const Value z_12630 = c.fn->held_()[0]; const Value G22_12632 = c.fn->held_()[1]; const Value g_12631 = c.fn->held_()[2];  Value q2_12654 = c[0]; 
return Value((equal(get(q2_12654, NM(493), SITE(5084)), z_12630) && equal(Value(std::floor((num(get(q2_12654, NM(103), SITE(5085))) / num(G22_12632)))), g_12631)));
}
// form2 43529
Value f601(Value l_12954, Value q2_12955, Value c2_12896, Value at19_12948) { 
(void)({ const Value t8956 = c2_12896; invoke(t8956, NM(119), SITE(5590), nullptr, uint32_t(0)); });
for (Walk t8957(l_12954); t8957.next();) { Value p_12956 = t8957.now();
(void)({ const Value t8958 = c2_12896; ({ Arr* t8959 = array(1); spread(t8959, ({ Arr* t8960 = array(1); spread(t8960, p_12956); const Value t8960r = call(at19_12948, undefined, t8960->a, uint32_t(t8960->n)); keep(t8960); t8960r; })); const Value t8959r = invoke(t8958, NM(276), SITE(5591), t8959->a, uint32_t(t8959->n)); keep(t8959); t8959r; }); });
}
(void)({ const Value t8961 = c2_12896; invoke(t8961, NM(277), SITE(5592), nullptr, uint32_t(0)); });
(void)({ const Value t8962 = q2_12955; set(c2_12896, NM(27), t8962, SITE(5593)); t8962; });
(void)({ const Value t8963 = c2_12896; invoke(t8963, NM(204), SITE(5594), nullptr, uint32_t(0)); });
return undefined;
}
// fronts2 46633
Value f647(Value K2_13334) { Globals& G = *now_; 
(void)({ const Value t9766[] = {K2_13334}; call(G.squares_1258, undefined, t9766, uint32_t(1)); });
const Value t9767 = K2_13334; needObject(t9767); Value world_13335 = get(t9767, NM(500), SITE(6078)); Value items_13336 = get(t9767, NM(450), SITE(6079)); Value f3_13337 = get(t9767, NM(116), SITE(6080)); Value dz_13338 = get(t9767, NM(587), SITE(6081)); double z_13339 = 60.0; double m3_13340 = (num(f3_13337) / num(add(Value(z_13339), dz_13338))); Value sd_13341 = get(world_13335, NM(492), SITE(6082)); double G22_13342 = 60.0; double a2_13343 = std::floor(((({ Value t9769 = get(K2_13334, NM(103), SITE(6083)); (num(t9769) - (({ Value t9768 = get(K2_13334, NM(103), SITE(6084)); (num(t9768) - num(get(K2_13334, NM(498), SITE(6085)))); }) * 1.4)); }) - 40.0) / G22_13342)); double b_13344 = std::ceil((num(({ Value t9771 = get(K2_13334, NM(103), SITE(6086)); add(t9771, Value((({ Value t9770 = get(K2_13334, NM(499), SITE(6087)); (num(t9770) - num(get(K2_13334, NM(103), SITE(6088)))); }) * 1.4))); })) / G22_13342));
{ Box* g_13345 = box(Value(a2_13343));
for (bool t9772 = false;; t9772 = true) { if (t9772) { g_13345 = box(g_13345->v); (g_13345->v = Value((num(g_13345->v) + 1.0)));
 } if (!less(g_13345->v, Value(b_13344), 2)) break;
{
double A3_13346 = (num(g_13345->v) * G22_13342); Value t_13347 = ({ const Value t9773[] = {K2_13334, Value(A3_13346), Value((A3_13346 + G22_13342))}; call(G.homeAt_1029, undefined, t9773, uint32_t(3)); });
if ((!truthy(t_13347) || !truthy(({ const Value t9774 = K2_13334; ({ const Value t9775[] = {Value((A3_13346 + (G22_13342 / 2.0))), Value(46.0)}; invoke(t9774, NM(598), SITE(6089), t9775, uint32_t(2)); }); })))) {
continue;
}
double mid6_13348 = Jround(((num(({ Value t9776 = get(t_13347, NM(103), SITE(6090)); add(t9776, get(t_13347, NM(101), SITE(6091))); })) / 2.0) / G22_13342)); Value look7_13349 = ({ const Value t9777[] = {world_13335, Value((A3_13346 + (G22_13342 / 2.0))), g_13345->v}; call(G.lookOf2_1408, undefined, t9777, uint32_t(3)); }); bool dense_13351 = (((equal(look7_13349, TX(601)) || equal(look7_13349, TX(610))) || equal(look7_13349, TX(53))) || equal(look7_13349, TX(545))); bool heart2_13352 = ((!equal(look7_13349, TX(601)) && !equal(look7_13349, TX(545))) && equal(g_13345->v, Value(mid6_13348)));
if (heart2_13352) {
{
if (!truthy(get(K2_13334, NM(660), SITE(6092)))) {
(void)f644(K2_13334, t_13347);
}
if ((({ Value t9780 = ({ const Value t9778 = K2_13334; ({ const Value t9779[] = {Value((A3_13346 + 46.0)), Value(z_13339)}; invoke(t9778, NM(592), SITE(6093), t9779, uint32_t(2)); }); }); less(t9780, Value((num(get(get(K2_13334, NM(476), SITE(6094)), NM(7), SITE(6095))) - 40.0)), 1); }) && equal(look7_13349, TX(53)))) {
(void)({ const Value t9781[] = {K2_13334, Value((A3_13346 + 47.0)), Value(z_13339), f648(9.0, sd_13341, g_13345)}; call(G.fountain_1426, undefined, t9781, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13349, TX(53)) && ({ Value t9782 = g_13345->v; equal(t9782, Value((std::floor((num(add(get(t_13347, NM(103), SITE(6096)), Value(120.0))) / G22_13342)) + 1.0))); }))) {
{
(void)({ const Value t9783[] = {K2_13334, Value((A3_13346 + 8.0)), Value(z_13339), Value(m3_13340), f648(2.0, sd_13341, g_13345)}; call(G.gate_1427, undefined, t9783, uint32_t(5)); });
continue;
}
}
bool chem_13353 = (equal(look7_13349, TX(53)) && ({ Value t9785 = g_13345->v; equal(t9785, ({ const Value t9784[] = {world_13335, t_13347}; call(G.chemistAt_1424, undefined, t9784, uint32_t(2)); })); }));
double at19_13354 = (A3_13346 + (dense_13351 ? 0.0 : (4.0 * num(f648(3.0, sd_13341, g_13345))))); Box* e_13355 = box(Value(0.0));
while ((at19_13354 < ((A3_13346 + G22_13342) - 8.0))) {
{
Value r4_13357 = Value(function(w649, "r4", 1, {sd_13341, Value(reinterpret_cast<uint64_t>(g_13345), 0), Value(reinterpret_cast<uint64_t>(e_13355), 0)}, 2)); Value range3_13358 = element(G.FLOORS_1420, look7_13349); Value fl_13359 = ({ Value t9788 = element(range3_13358, 0.0); add(t9788, Value(double(i32(({ Value t9787 = f649(Value(1.0), sd_13341, g_13345, e_13355); (num(t9787) * (({ Value t9786 = element(range3_13358, 1.0); (num(t9786) - num(element(range3_13358, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13360 = ((chem_13353 && equal(e_13355->v, Value(2.0))) ? 10.6 : ({ double t9792 = ((A3_13346 + G22_13342) - at19_13354); Jmin(t9792, num(({ Value t9791 = (equal(look7_13349, TX(601)) ? Value(15.0) : (equal(look7_13349, TX(53)) ? Value(7.5) : (equal(look7_13349, TX(545)) ? element(({ Value t9789 = G.DOM__1416; element(t9789, double(i32((num(f649(Value(14.0), sd_13341, g_13345, e_13355)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9791, Value(({ double t9790 = (equal(look7_13349, TX(601)) ? 6.0 : (equal(look7_13349, TX(545)) ? 3.0 : 5.0)); (t9790 * num(f649(Value(2.0), sd_13341, g_13345, e_13355))); }))); }))); })); double w_13361 = ((dense_13351 && ((((A3_13346 + G22_13342) - at19_13354) - w0_13360) < 3.0)) ? ((A3_13346 + G22_13342) - at19_13354) : w0_13360); Value x_13362 = ({ const Value t9793 = K2_13334; ({ const Value t9794[] = {Value(at19_13354), Value(z_13339)}; invoke(t9793, NM(592), SITE(6097), t9794, uint32_t(2)); }); }); Value y_13363 = add(({ const Value t9795 = K2_13334; ({ const Value t9796[] = {({ const Value t9797 = world_13335; ({ const Value t9798[] = {Value((at19_13354 + (w_13361 / 2.0)))}; invoke(t9797, NM(42), SITE(6098), t9798, uint32_t(1)); }); }), Value(z_13339)}; invoke(t9795, NM(593), SITE(6099), t9796, uint32_t(2)); }); }), Value(2.0));
if ((w_13361 < 6.2)) {
break;
}
(e_13355->v = Value((num(e_13355->v) + 1.0)));
bool third_13364 = (chem_13353 && equal(e_13355->v, Value(3.0))); double gap3_13365 = (dense_13351 ? ((less(f649(Value(3.0), sd_13341, g_13345, e_13355), Value(0.07), 0) && !third_13364) ? 7.0 : 0.0) : (less(f649(Value(3.0), sd_13341, g_13345, e_13355), Value(0.55), 0) ? (2.0 + (6.0 * num(f649(Value(4.0), sd_13341, g_13345, e_13355)))) : 0.0)); double here3_13366 = at19_13354;
(void)(at19_13354 = (at19_13354 + (w_13361 + gap3_13365)));
if ((less(x_13362, add(get(K2_13334, NM(595), SITE(6100)), Value(10.0)), 1) || ({ Value t9799 = add(x_13362, Value((w_13361 * m3_13340))); less(t9799, Value((num(get(get(K2_13334, NM(476), SITE(6101)), NM(7), SITE(6102))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13351 && less(f649(Value(5.0), sd_13341, g_13345, e_13355), Value(0.1), 0))) {
continue;
}
Value seed2_13367 = add(Value(({ double t9800 = (num(g_13345->v) * 31.0); (t9800 + (num(e_13355->v) * 7.0)); })), sd_13341);
if (equal(look7_13349, TX(545))) {
{
Value kind3_13369 = element(({ Value t9801 = G.DOM__1416; element(t9801, double(i32((num(f649(Value(14.0), sd_13341, g_13345, e_13355)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9802 = items_13336; ({ const Value t9803[] = {Value(function(w650, "", 1, {Value(here3_13366), Value(w_13361)}, 2))}; invoke(t9802, NM(73), SITE(6103), t9803, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13369, TX(611))) {
{
(void)f536(K2_13334, x_13362, y_13363, Value(m3_13340), made(SHAPE(93), {Value(((w_13361 > 11.0) ? 8.6 : w_13361)), Value(3.0), seed2_13367, ({ double t9804 = (num(g_13345->v) * 5.0); add(Value(t9804), e_13355->v); })}));
continue;
}
}
if ((equal(kind3_13369, TX(612)) || equal(kind3_13369, TX(613)))) {
{
Value P15_13371 = f477(K2_13334, made(SHAPE(88), {x_13362, y_13363, Value(m3_13340), ({ const Value t9805[] = {K2_13334}; call(G.near_1192, undefined, t9805, uint32_t(1)); }), get(K2_13334, NM(190), SITE(6104)), r4_13357}), undefined);
if (equal(kind3_13369, TX(612))) {
{
(void)({ double t9806 = (13.0 + (6.0 * num(f649(Value(9.0), sd_13341, g_13345, e_13355)))); f572(P15_13371, 0.0, (w_13361 + 0.03), t9806, double(i32(num(seed2_13367)) & i32(1023.0)), Value(m3_13340), Value(true)); });
(void)f643(K2_13334, P15_13371, w_13361, num(({ double t9807 = (num(g_13345->v) * 5.0); add(Value(t9807), e_13355->v); })), r4_13357);
}
} else {
{
(void)({ double t9809 = (13.0 + (5.0 * num(f649(Value(9.0), sd_13341, g_13345, e_13355)))); Value t9810 = ({ Value t9808 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9808, double(i32((num(f649(Value(10.0), sd_13341, g_13345, e_13355)) * 6.0)) | i32(0.0))); }); f570(P15_13371, 0.0, (w_13361 + 0.03), t9809, t9810, double(i32(num(seed2_13367)) & i32(4095.0)), Value(m3_13340)); });
(void)f643(K2_13334, P15_13371, w_13361, num(({ double t9811 = (num(g_13345->v) * 5.0); add(Value(t9811), e_13355->v); })), r4_13357);
}
}
continue;
}
}
(void)f632(K2_13334, x_13362, y_13363, m3_13340, made(SHAPE(94), {TX(601), Value((w_13361 + 0.03)), fl_13359, seed2_13367, ({ double t9812 = (num(g_13345->v) * 5.0); add(Value(t9812), e_13355->v); }), G.STREET_1418, ({ Value t9813 = get(G.FORM2_1419, NM(661), SITE(6105)); element(t9813, double(i32((num(f649(Value(7.0), sd_13341, g_13345, e_13355)) * 4.0)) | i32(0.0))); }), Value(less(f649(Value(8.0), sd_13341, g_13345, e_13355), Value(0.7), 0))}));
continue;
}
}
if (third_13364) {
{
(void)f579(K2_13334, f477(K2_13334, made(SHAPE(88), {add(x_13362, Value(((w_13361 / 2.0) * m3_13340))), y_13363, Value(m3_13340), ({ const Value t9814[] = {K2_13334}; call(G.near_1192, undefined, t9814, uint32_t(1)); }), get(K2_13334, NM(190), SITE(6106)), r4_13357}), undefined));
continue;
}
}
if (((((equal(look7_13349, TX(611)) || equal(look7_13349, TX(53))) || equal(look7_13349, TX(614))) || equal(look7_13349, TX(615))) && ({ Value t9815 = f649(Value(6.0), sd_13341, g_13345, e_13355); less(t9815, element(made(SHAPE(95), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13349), 0); }))) {
{
(void)f536(K2_13334, x_13362, y_13363, Value(m3_13340), made(SHAPE(96), {Value(((dense_13351 && (w_13361 < 10.5)) ? w_13361 : Jmin((w_13361 - 0.2), (6.6 + (4.0 * num(f649(Value(1.0), sd_13341, g_13345, e_13355))))))), Value(((equal(look7_13349, TX(53)) || less(f649(Value(16.0), sd_13341, g_13345, e_13355), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13367, ({ double t9816 = (num(g_13345->v) * 5.0); add(Value(t9816), e_13355->v); }), Value(equal(look7_13349, TX(615)))}));
continue;
}
}
(void)f632(K2_13334, x_13362, y_13363, m3_13340, made(SHAPE(97), {look7_13349, Value((w_13361 + (dense_13351 ? 0.03 : (-0.2)))), fl_13359, seed2_13367, ({ double t9817 = (num(g_13345->v) * 5.0); add(Value(t9817), e_13355->v); }), ({ Value t9819 = element(G.FORM2_1419, look7_13349); element(t9819, double(i32(({ Value t9818 = f649(Value(7.0), sd_13341, g_13345, e_13355); (num(t9818) * num(lengthOf(element(G.FORM2_1419, look7_13349), SITE(6107)))); })) | i32(0.0))); }), Value(({ Value t9821 = f649(Value(8.0), sd_13341, g_13345, e_13355); less(t9821, ({ const Value t9820 = element(made(SHAPE(98), {Value(0.62), Value(0.55), Value(0.5)}), look7_13349); truthy(t9820) ? t9820 : Value(0.36); }), 0); }))}));
if (((gap3_13365 > 3.0) && less(f649(Value(9.0), sd_13341, g_13345, e_13355), Value(0.7), 0))) {
{
Value P15_13372 = f477(K2_13334, made(SHAPE(88), {x_13362, y_13363, Value(m3_13340), ({ const Value t9822[] = {K2_13334}; call(G.near_1192, undefined, t9822, uint32_t(1)); }), get(K2_13334, NM(190), SITE(6108)), r4_13357}), undefined);
(void)({ const Value t9823 = P15_13372; ({ const Value t9824[] = {Value((w_13361 + (gap3_13365 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f649(Value(1.0), sd_13341, g_13345, e_13355))))), TX(225), e_13355->v}; invoke(t9823, NM(574), SITE(6109), t9824, uint32_t(5)); }); });
}
}
(void)({ here3_13366; undefined; });
}
}
}
} }
return undefined;
}
Value w647(const Call& c) { (void)c;  return Value(f647(c[0])); }
// function 48455
Value w655(const Call& c) { (void)c;   const Value a2_13401 = c.fn->held_()[0]; const Value b_13402 = c.fn->held_()[1];  Value m3_13403 = c[0]; Value q2_13404 = c[1]; 
return ((less(a2_13401, element(q2_13404, 1.0), 0) && less(b_13402, element(q2_13404, 0.0), 1)) ? Value(Jmax(num(m3_13403), num(element(q2_13404, 2.0)))) : m3_13403);
}
// trend 48633
Value w676(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13506 = c.fn->held_()[0]; const Value Ha_13507 = c.fn->held_()[1]; const Value Hb_13508 = c.fn->held_()[2]; const double bulge_13585 = num(c.fn->held_()[3]);  Value x2_13586 = c[0]; 
double u_13587 = (num(x2_13586) / num(L5_13506));
return add(({ const Value t10433[] = {Ha_13507, Hb_13508, ({ const Value t10434[] = {Value(u_13587)}; call(G.S2_266, undefined, t10434, uint32_t(1)); })}; call(G.mix3_265, undefined, t10433, uint32_t(3)); }), Value((((bulge_13585 * u_13587) * (1.0 - u_13587)) * 2.0)));
}
// order3 48548
Value f742(double b_13860, Box* JOURNEYS_13437, Box* seed2_13433) { Globals& G = *now_; 
Value l_13861 = ({ const Value t10719 = JOURNEYS_13437->v; ({ const Value t10720[] = {Value(function(w743, "", 2, {}, 2))}; invoke(t10719, NM(16), SITE(6690), t10720, uint32_t(1)); }); });
{ double i_13864 = (num(lengthOf(l_13861, SITE(6691))) - 1.0);
for (; (i_13864 > 0.0); (i_13864 = (i_13864 - 1.0))) {
{
double k_13865 = std::floor(({ Value t10723 = ({ const Value t10722[] = {seed2_13433->v, Value(11.0), Value(b_13860), Value(i_13864)}; call(G.hash_268, undefined, t10722, uint32_t(4)); }); (num(t10723) * (i_13864 + 1.0)); }));
(void)({ const Value t10724 = listed({element(l_13861, k_13865), element(l_13861, i_13864)}); const Value t10725 = listOf(t10724); ({ const Value t10726 = element(t10725, 0.0); put(l_13861, Value(i_13864), t10726); t10726; }); ({ const Value t10727 = element(t10725, 1.0); put(l_13861, Value(k_13865), t10727); t10727; }); t10724; });
}
} }
return l_13861;
}
// function 48585
Value w760(const Call& c) { (void)c;   Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13910 = c[0]; 
return f740(q2_13910, TX(648), REG_13436);
}
// blend4 49008
Value f786(Value s2_13960, Box* find2_13474, Box* EDGE8_13477, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469) { Globals& G = *now_; 
Value c2_13961 = f783(s2_13960, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double a2_13962 = (num(s2_13960) - num(get(c2_13961, NM(486), SITE(6789)))); double b_13963 = (num(get(c2_13961, NM(101), SITE(6790))) - num(s2_13960)); double E2_13964 = Jmin(num(EDGE8_13477->v), ((a2_13962 + b_13963) / 2.0));
if ((a2_13962 < E2_13964)) {
return listed({get(c2_13961, NM(199), SITE(6791)), get(f754(c2_13961, journeys9_13443, JOURNEYS_13437, seed2_13433), NM(199), SITE(6792)), Value((0.5 - (0.5 * num(({ const Value t10866[] = {Value((a2_13962 / E2_13964))}; call(G.S2_266, undefined, t10866, uint32_t(1)); })))))});
}
if ((b_13963 < E2_13964)) {
return listed({get(c2_13961, NM(199), SITE(6793)), get(f753(c2_13961, journeys9_13443, JOURNEYS_13437, seed2_13433), NM(199), SITE(6794)), Value((0.5 - (0.5 * num(({ const Value t10867[] = {Value((b_13963 / E2_13964))}; call(G.S2_266, undefined, t10867, uint32_t(1)); })))))});
}
return listed({get(c2_13961, NM(199), SITE(6795)), get(c2_13961, NM(199), SITE(6796)), Value(0.0)});
}
Value w786(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13477 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f786(c[0], find2_13474, EDGE8_13477, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469)); }
// bar 57602
Value w1040(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
return ({ Value t14214 = listed({listed({Value((num(x_15338) - 0.3)), Value((num(y_15339) - 0.12))}), listed({add(x_15338, Value(0.2)), add(y_15339, Value(0.1))})}); f964(t14214, 0.024, ({ const Value t14213[] = {TX(852)}; call(tint4_15330, undefined, t14213, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// function 61384
Value w1172(const Call& c) { (void)c;     Value u_16494 = c[0]; 
return Value(!equal(get(u_16494, NM(152), SITE(11561)), TX(1088)));
}
// lanes 62497
Value f1230(Value K2_16844, Value i_16845, Value slab4_16846, Value mark3_16847, Value lines7_16848, Value arrows2_16849, double reach9_16850) { if (missing(reach9_16850)) reach9_16850 = 46.0; 
const Value t19107 = K2_16844; needObject(t19107); Value c2_16851 = get(t19107, NM(186), SITE(12118)); Value world_16852 = get(t19107, NM(500), SITE(12119)); Value css12_16853 = get(t19107, NM(555), SITE(12120)); Value PX_16854 = get(t19107, NM(592), SITE(12121)); Value PY_16855 = get(t19107, NM(593), SITE(12122)); Value X0_16856 = get(t19107, NM(498), SITE(12123)); Value X1_16857 = get(t19107, NM(499), SITE(12124));
for (Walk t19108(lines7_16848); t19108.next();) { const Value t19109 = listOf(t19108.now()); Value z_16858 = element(t19109, 0.0); Value al_16859 = element(t19109, 1.0);
{ double X_16860 = (num(get(i_16845, NM(103), SITE(12125))) - reach9_16850);
for (; ({ double t19111 = X_16860; less(Value(t19111), add(get(i_16845, NM(103), SITE(12126)), Value(reach9_16850)), 0); }); (void)(X_16860 = (X_16860 + 4.5))) {
(void)({ const Value t19112[] = {Value(X_16860), Value((X_16860 + 2.4)), Value((num(z_16858) - 0.06)), add(z_16858, Value(0.06)), mark3_16847, Value((0.62 * num(al_16859)))}; call(slab4_16846, undefined, t19112, uint32_t(6)); });
} }
}
for (Walk t19113(arrows2_16849); t19113.next();) { Value z_16861 = t19113.now();
for (Walk t19114(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19114.next();) { Value x_16862 = t19114.now();
{
Value X_16863 = add(get(i_16845, NM(103), SITE(12127)), x_16862);
if ((less(X_16863, Value((num(X0_16856) - 3.0)), 0) || less(X_16863, add(X1_16857, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19115 = c2_16851; invoke(t19115, NM(119), SITE(12128), nullptr, uint32_t(0)); });
(void)({ const Value t19116 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19117[] = {Value(function(w1232, "", 2, {c2_16851, PX_16854, X_16863, z_16861, PY_16855, world_16852}, 2))}; invoke(t19116, NM(21), SITE(12129), t19117, uint32_t(1)); }); });
(void)({ const Value t19118 = c2_16851; invoke(t19118, NM(277), SITE(12130), nullptr, uint32_t(0)); });
(void)({ const Value t19120 = ({ const Value t19119[] = {mark3_16847, Value(0.5)}; call(css12_16853, undefined, t19119, uint32_t(2)); }); set(c2_16851, NM(27), t19120, SITE(12131)); t19120; });
(void)({ const Value t19121 = c2_16851; invoke(t19121, NM(204), SITE(12132), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 64103
Value w1376(const Call& c) { (void)c;   const Value L5_17441 = c.fn->held_()[0];  Value a2_17446 = c[0]; Value i_17447 = c[1]; 
return ({ const Value t20984 = element(element(L5_17441, i_17447), 0.0); set(a2_17446, NM(84), t20984, SITE(13250)); t20984; });
}
// function 64401
static Sleeper g1423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17541 = c[0]; 
Value a2_17542 = ({ const Value t21562 = S44_17541; ({ const Value t21563[] = {TX(1342), TX(13)}; invoke(t21562, NM(1129), SITE(13652), t21563, uint32_t(2)); }); }); Value b_17543 = ({ const Value t21564 = S44_17541; ({ const Value t21565[] = {({ const Value t21566 = S44_17541; ({ const Value t21567[] = {TX(1399), TX(1168), TX(1119)}; invoke(t21566, NM(1128), SITE(13653), t21567, uint32_t(3)); }); }), TX(13)}; invoke(t21564, NM(1129), SITE(13654), t21565, uint32_t(2)); }); });
(void)({ const Value t21568 = b_17543; const Value t21570 = get(t21568, NM(7), SITE(13655)); const double t21571 = (num(t21570) - 0.8); set(t21568, NM(7), Value(t21571), SITE(13656)); t21571; });
(void)(co_await Each{({ const Value t21572 = S44_17541; ({ const Value t21573[] = {({ const Value t21574 = a2_17542; ({ const Value t21575[] = {Value((num(get(S44_17541, NM(7), SITE(13657))) - 0.4)), get(S44_17541, NM(493), SITE(13658))}; invoke(t21574, NM(1127), SITE(13659), t21575, uint32_t(2)); }); }), ({ const Value t21576 = b_17543; ({ const Value t21577[] = {add(get(S44_17541, NM(7), SITE(13660)), Value(0.3)), get(S44_17541, NM(493), SITE(13661))}; invoke(t21576, NM(1127), SITE(13662), t21577, uint32_t(2)); }); })}; invoke(t21572, NM(292), SITE(13663), t21573, uint32_t(2)); }); })});
(void)({ const double t21578 = 1.0; set(a2_17542, NM(370), Value(t21578), SITE(13664)); t21578; });
(void)({ const double t21579 = 1.0; set(b_17543, NM(370), Value(t21579), SITE(13665)); t21579; });
(void)(co_await Each{({ const Value t21580 = S44_17541; ({ const Value t21581[] = {({ const Value t21582 = a2_17542; ({ const Value t21583[] = {TX(1138), Value(6.0)}; invoke(t21582, NM(1131), SITE(13666), t21583, uint32_t(2)); }); }), ({ const Value t21584 = b_17543; ({ const Value t21585[] = {TX(1237), Value(6.0)}; invoke(t21584, NM(1131), SITE(13667), t21585, uint32_t(2)); }); })}; invoke(t21580, NM(292), SITE(13668), t21581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21586 = S44_17541; ({ const Value t21587[] = {({ const Value t21588 = b_17543; ({ const Value t21589[] = {TX(1470), Value(2.0)}; invoke(t21588, NM(1131), SITE(13669), t21589, uint32_t(2)); }); }), ({ const Value t21590 = a2_17542; ({ const Value t21591[] = {TX(1179), Value(2.0)}; invoke(t21590, NM(1131), SITE(13670), t21591, uint32_t(2)); }); })}; invoke(t21586, NM(292), SITE(13671), t21587, uint32_t(2)); }); })});
(void)({ const Value t21592 = S44_17541; ({ const Value t21593[] = {TX(1470), Value((-18.0)), b_17543}; invoke(t21592, NM(1113), SITE(13672), t21593, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21594 = S44_17541; ({ const Value t21595[] = {({ const Value t21596 = a2_17542; ({ const Value t21597[] = {Value(1.0)}; invoke(t21596, NM(143), SITE(13673), t21597, uint32_t(1)); }); }), ({ const Value t21598 = b_17543; ({ const Value t21599[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t21598, NM(143), SITE(13674), t21599, uint32_t(2)); }); })}; invoke(t21594, NM(292), SITE(13675), t21595, uint32_t(2)); }); })});
co_return undefined;
}
Value w1423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64531
Value w1450(const Call& c) { (void)c;   const Value S44_17589 = c.fn->held_()[0];  Value a2_17592 = c[0]; Value i_17593 = c[1]; 
return ({ const Value t21873 = a2_17592; ({ const Value t21874[] = {Value(({ double t21875 = (num(get(S44_17589, NM(7), SITE(13874))) - 1.4); (t21875 + (num(i_17593) * 1.4)); })), get(S44_17589, NM(493), SITE(13875))}; invoke(t21873, NM(1127), SITE(13876), t21874, uint32_t(2)); }); });
}
// function 64671
Value w1474(const Call& c) { (void)c;   Box* i_17644 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17645 = c[0]; 
return ({ const Value t22182 = a2_17645; ({ const Value t22183[] = {(truthy(Jmod(num(i_17644->v), 2.0)) ? TX(1428) : TX(1427)), Value(8.0)}; invoke(t22182, NM(1131), SITE(14100), t22183, uint32_t(2)); }); });
}
// function 65174
static Sleeper g1552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17811 = c[0]; 
Value a2_17812 = ({ const Value t23337 = S44_17811; ({ const Value t23338[] = {({ Obj* t23339 = object(8); copyInto(t23339, ({ const Value t23340 = S44_17811; ({ const Value t23341[] = {TX(1119)}; invoke(t23340, NM(425), SITE(14834), t23341, uint32_t(1)); }); })); t23339->put(NM(884), TX(1426)); t23339->put(NM(460), TX(1577)); t23339->put(NM(258), TX(1577)); t23339->put(NM(138), TX(778)); t23339->put(NM(466), Value(0.0)); t23339->put(NM(462), Value(0.0)); t23339->put(NM(297), Value(0.0)); Value{t23339}; }), TX(78)}; invoke(t23337, NM(1129), SITE(14835), t23338, uint32_t(2)); }); });
(void)({ const Value t23342 = TX(1074); set(a2_17812, NM(84), t23342, SITE(14836)); t23342; });
(void)(co_await Each{({ const Value t23343 = a2_17812; ({ const Value t23344[] = {get(S44_17811, NM(7), SITE(14837)), get(S44_17811, NM(493), SITE(14838))}; invoke(t23343, NM(1127), SITE(14839), t23344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23345 = a2_17812; ({ const Value t23346[] = {TX(1121), Value(6.0), made(SHAPE(181), {TX(1074)})}; invoke(t23345, NM(1131), SITE(14840), t23346, uint32_t(3)); }); })});
(void)({ const Value t23347 = ({ 0.0; undefined; }); set(a2_17812, NM(84), t23347, SITE(14841)); t23347; });
Value k_17813 = ({ const Value t23348 = S44_17811; ({ const Value t23349[] = {TX(1399), TX(9)}; invoke(t23348, NM(1129), SITE(14842), t23349, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23350 = k_17813; ({ const Value t23351[] = {add(get(S44_17811, NM(7), SITE(14843)), Value(1.0)), get(S44_17811, NM(493), SITE(14844)), made(SHAPE(281), {Value(true)})}; invoke(t23350, NM(1127), SITE(14845), t23351, uint32_t(3)); }); })});
(void)({ const double t23352 = 1.0; set(a2_17812, NM(370), Value(t23352), SITE(14846)); t23352; });
(void)(co_await Each{({ const Value t23353 = S44_17811; ({ const Value t23354[] = {({ const Value t23355 = k_17813; ({ const Value t23356[] = {TX(1382), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t23355, NM(1131), SITE(14847), t23356, uint32_t(3)); }); }), ({ const Value t23357 = a2_17812; ({ const Value t23358[] = {TX(1209), Value(2.6)}; invoke(t23357, NM(1131), SITE(14848), t23358, uint32_t(2)); }); })}; invoke(t23353, NM(292), SITE(14849), t23354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23359 = S44_17811; ({ const Value t23360[] = {({ const Value t23361 = a2_17812; ({ const Value t23362[] = {TX(286), Value(3.0)}; invoke(t23361, NM(1131), SITE(14850), t23362, uint32_t(2)); }); }), ({ const Value t23363 = k_17813; ({ const Value t23364[] = {TX(286), Value(3.0)}; invoke(t23363, NM(1131), SITE(14851), t23364, uint32_t(2)); }); })}; invoke(t23359, NM(292), SITE(14852), t23360, uint32_t(2)); }); })});
(void)({ const Value t23365 = S44_17811; ({ const Value t23366[] = {TX(1412), Value((-16.0)), k_17813}; invoke(t23365, NM(1113), SITE(14853), t23366, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23367 = S44_17811; ({ const Value t23368[] = {({ const Value t23369 = k_17813; ({ const Value t23370[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t23369, NM(143), SITE(14854), t23370, uint32_t(2)); }); }), ({ const Value t23371 = a2_17812; ({ const Value t23372[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t23371, NM(143), SITE(14855), t23372, uint32_t(2)); }); })}; invoke(t23367, NM(292), SITE(14856), t23368, uint32_t(2)); }); })});
co_return undefined;
}
Value w1552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65426
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17884 = c[0]; 
Value first4_17885 = ({ const Value t23881 = S44_17884; ({ const Value t23882[] = {Value(0.6)}; invoke(t23881, NM(124), SITE(15220), t23882, uint32_t(1)); }); }); Value D11_17886 = ({ const Value t23883[] = {S44_17884}; call(G.door_2135, undefined, t23883, uint32_t(1)); });
Value v_17887 = (truthy(first4_17885) ? (co_await Each{({ const Value t23884[] = {S44_17884, Value((num(D11_17886) - 5.0))}; call(G.police_7488, undefined, t23884, uint32_t(2)); })}) : null); Box* c2_17888 = box(null); Box* busy3_17889 = box(null);
if (truthy(v_17887)) {
{
(void)(c2_17888->v = ({ const Value t23885 = v_17887; ({ const Value t23886[] = {({ const Value t23887 = S44_17884; invoke(t23887, NM(1159), SITE(15221), nullptr, uint32_t(0)); })}; invoke(t23885, NM(143), SITE(15222), t23886, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23888 = c2_17888->v; ({ const Value t23889[] = {TX(1178), Value(2.0)}; invoke(t23888, NM(1131), SITE(15223), t23889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23890 = c2_17888->v; ({ const Value t23891[] = {TX(1154), Value(1.6)}; invoke(t23890, NM(1131), SITE(15224), t23891, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23892 = c2_17888->v; ({ const Value t23893[] = {D11_17886, get(G.Z_2151, NM(621), SITE(15225)), made(SHAPE(281), {Value(true)})}; invoke(t23892, NM(1127), SITE(15226), t23893, uint32_t(3)); }); })});
(void)({ const Value t23894 = S44_17884; ({ const Value t23895[] = {TX(1589), Value((-18.0)), c2_17888->v}; invoke(t23894, NM(1113), SITE(15227), t23895, uint32_t(3)); }); });
Value R7_17895 = get(get(S44_17884, NM(1083), SITE(15228)), NM(673), SITE(15229));
if (truthy(R7_17895)) {
(void)(co_await Each{({ const Value t23896 = c2_17888->v; ({ const Value t23897[] = {get(get(R7_17895, NM(124), SITE(15230)), NM(473), SITE(15231)), Value(27.85), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t23896, NM(1127), SITE(15232), t23897, uint32_t(3)); }); })});
}
(void)({ const bool t23898 = true; set(c2_17888->v, NM(1158), Value(t23898), SITE(15233)); t23898; });
(void)(co_await Each{({ const Value t23899 = S44_17884; ({ const Value t23900[] = {({ const Value t23901 = S44_17884; ({ const Value t23902[] = {Value(3.0), Value(6.0)}; invoke(t23901, NM(126), SITE(15234), t23902, uint32_t(2)); }); })}; invoke(t23899, NM(1069), SITE(15235), t23900, uint32_t(1)); }); })});
}
}
Value n3_17890 = ({ const Value t23903 = S44_17884; ({ const Value t23904[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t23903, NM(1128), SITE(15236), t23904, uint32_t(3)); }); }); Value l_17891 = ({ const Value t23905[] = {S44_17884, TX(1590), n3_17890, TX(13), Value(0.8)}; call(G.group3_2136, undefined, t23905, uint32_t(5)); });
(void)({ const Value t23906 = l_17891; ({ const Value t23907[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t23906, NM(21), SITE(15237), t23907, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23908 = S44_17884; ({ Arr* t23909 = array(1); spread(t23909, ({ const Value t23910 = l_17891; ({ const Value t23911[] = {Value(function(w1583, "", 2, {D11_17886}, 2))}; invoke(t23910, NM(16), SITE(15238), t23911, uint32_t(1)); }); })); const Value t23909r = invoke(t23908, NM(292), SITE(15239), t23909->a, uint32_t(t23909->n)); keep(t23909); t23909r; }); })});
(void)(co_await Each{({ const Value t23912 = S44_17884; ({ Arr* t23913 = array(1); spread(t23913, ({ const Value t23914 = l_17891; ({ const Value t23915[] = {Value(function(w1584, "", 2, {}, 2))}; invoke(t23914, NM(16), SITE(15240), t23915, uint32_t(1)); }); })); const Value t23913r = invoke(t23912, NM(292), SITE(15241), t23913->a, uint32_t(t23913->n)); keep(t23913); t23913r; }); })});
(void)({ const Value t23916 = l_17891; ({ const Value t23917[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t23916, NM(21), SITE(15242), t23917, uint32_t(1)); }); });
(void)({ const Value t23918 = TX(1591); set(element(l_17891, 0.0), NM(84), t23918, SITE(15243)); t23918; });
(void)(co_await Each{({ const Value t23919 = S44_17884; ({ Arr* t23920 = array(1); spread(t23920, ({ const Value t23921 = l_17891; ({ const Value t23922[] = {Value(function(w1586, "", 2, {S44_17884, D11_17886}, 2))}; invoke(t23921, NM(16), SITE(15244), t23922, uint32_t(1)); }); })); const Value t23920r = invoke(t23919, NM(292), SITE(15245), t23920->a, uint32_t(t23920->n)); keep(t23920); t23920r; }); })});
Value R6_17892 = get(get(S44_17884, NM(1083), SITE(15246)), NM(673), SITE(15247)); Value T6_17893 = ({ const Value t23923 = S44_17884; ({ const Value t23924[] = {Value(6.0), Value(10.0)}; invoke(t23923, NM(126), SITE(15248), t23924, uint32_t(2)); }); });
if (truthy(R6_17892)) {
{
(void)({ const Value t23925 = R6_17892; ({ const Value t23926[] = {add(T6_17893, Value(1.0))}; invoke(t23925, NM(1160), SITE(15249), t23926, uint32_t(1)); }); });
(void)({ const Value t23927 = l_17891; ({ const Value t23928[] = {Value(function(w1588, "", 2, {R6_17892}, 2))}; invoke(t23927, NM(21), SITE(15250), t23928, uint32_t(1)); }); });
}
} else {
(void)({ const Value t23929 = l_17891; ({ const Value t23930[] = {Value(function(w1589, "", 1, {}, 2))}; invoke(t23929, NM(21), SITE(15251), t23930, uint32_t(1)); }); });
}
(void)({ const Value t23931 = S44_17884; ({ const Value t23932[] = {TX(1592), Value((-12.0)), made(SHAPE(287), {D11_17886, get(G.Z_2151, NM(621), SITE(15252))}), Value(1.4)}; invoke(t23931, NM(1113), SITE(15253), t23932, uint32_t(4)); }); });
(void)(busy3_17889->v = ({ const Value t23933 = S44_17884; ({ const Value t23934[] = {({ const Value t23935[] = {S44_17884, ({ const Value t23936 = S44_17884; ({ const Value t23937[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t23936, NM(1128), SITE(15254), t23937, uint32_t(3)); }); })}; call(G.panic_7489, undefined, t23935, uint32_t(2)); })}; invoke(t23933, NM(453), SITE(15255), t23934, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23938 = S44_17884; ({ const Value t23939[] = {T6_17893}; invoke(t23938, NM(1069), SITE(15256), t23939, uint32_t(1)); }); })});
if (truthy(R6_17892)) {
{
(void)({ const Value t23940 = l_17891; ({ const Value t23941[] = {Value(function(w1590, "", 1, {n3_17890, l_17891}, 2))}; invoke(t23940, NM(21), SITE(15257), t23941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23942 = S44_17884; ({ Arr* t23943 = array(1); spread(t23943, ({ const Value t23944 = l_17891; ({ const Value t23945[] = {Value(function(w1591, "", 2, {S44_17884, D11_17886}, 2))}; invoke(t23944, NM(16), SITE(15258), t23945, uint32_t(1)); }); })); const Value t23943r = invoke(t23942, NM(292), SITE(15259), t23943->a, uint32_t(t23943->n)); keep(t23943); t23943r; }); })});
}
}
(void)({ const Value t23946 = l_17891; ({ const Value t23947[] = {Value(function(w1593, "", 2, {D11_17886, n3_17890}, 2))}; invoke(t23946, NM(21), SITE(15260), t23947, uint32_t(1)); }); });
if (!truthy(v_17887)) {
{
(void)(co_await Each{({ const Value t23948 = S44_17884; ({ Arr* t23949 = array(1); spread(t23949, ({ const Value t23950 = l_17891; ({ const Value t23951[] = {Value(function(w1594, "", 1, {}, 2))}; invoke(t23950, NM(16), SITE(15261), t23951, uint32_t(1)); }); })); const Value t23949r = invoke(t23948, NM(292), SITE(15262), t23949->a, uint32_t(t23949->n)); keep(t23949); t23949r; }); })});
Value b_17912 = ({ const Value t23952 = S44_17884; ({ const Value t23953[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15263))}; invoke(t23952, NM(1129), SITE(15264), t23953, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23954 = b_17912; ({ const Value t23955[] = {TX(1382), Value(2.4)}; invoke(t23954, NM(1131), SITE(15265), t23955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23956 = b_17912; ({ const Value t23957[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t23956, NM(1131), SITE(15266), t23957, uint32_t(3)); }); })});
(void)(v_17887 = (co_await Each{({ const Value t23958[] = {S44_17884, Value((num(D11_17886) - 5.0)), Value(true)}; call(G.police_7488, undefined, t23958, uint32_t(3)); })}));
if (!truthy(v_17887)) {
{
(void)(co_await Each{({ const Value t23959 = b_17912; invoke(t23959, NM(715), SITE(15267), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_17888->v = ({ const Value t23960 = v_17887; ({ const Value t23961[] = {({ const Value t23962 = S44_17884; invoke(t23962, NM(1159), SITE(15268), nullptr, uint32_t(0)); })}; invoke(t23960, NM(143), SITE(15269), t23961, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t23963 = c2_17888->v; ({ const Value t23964[] = {Value((num(D11_17886) - 0.9)), get(G.Z_2151, NM(496), SITE(15270)), made(SHAPE(281), {Value(true)})}; invoke(t23963, NM(1127), SITE(15271), t23964, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23965 = S44_17884; ({ const Value t23966[] = {({ const Value t23967 = b_17912; ({ const Value t23968[] = {TX(925), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23967, NM(1131), SITE(15272), t23968, uint32_t(3)); }); }), ({ const Value t23969 = c2_17888->v; ({ const Value t23970[] = {TX(1376), Value(5.0), made(SHAPE(298), {TX(1139), Value(1.0)})}; invoke(t23969, NM(1131), SITE(15273), t23970, uint32_t(3)); }); })}; invoke(t23965, NM(292), SITE(15274), t23966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23971 = b_17912; ({ const Value t23972[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23971, NM(1131), SITE(15275), t23972, uint32_t(3)); }); })});
(void)({ const Value t23973 = S44_17884; ({ const Value t23974[] = {({ const Value t23975 = b_17912; invoke(t23975, NM(715), SITE(15276), nullptr, uint32_t(0)); })}; invoke(t23973, NM(453), SITE(15277), t23974, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23976 = v_17887; ({ const Value t23977[] = {c2_17888->v}; invoke(t23976, NM(1138), SITE(15278), t23977, uint32_t(1)); }); })});
(void)({ const Value t23978 = v_17887; invoke(t23978, NM(1139), SITE(15279), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23979 = S44_17884; ({ const Value t23980[] = {Value(1.0)}; invoke(t23979, NM(1069), SITE(15280), t23980, uint32_t(1)); }); })});
(void)({ const Value t23981 = S44_17884; ({ const Value t23982[] = {TX(1185), Value((-10.0)), v_17887}; invoke(t23981, NM(1113), SITE(15281), t23982, uint32_t(3)); }); });
(void)({ const Value t23983 = v_17887; invoke(t23983, NM(1161), SITE(15282), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_17894 = ({ const Value t23984 = S44_17884; ({ const Value t23985[] = {({ const Value t23986 = Value(function(w1595, "", 0, {S44_17884, Value(reinterpret_cast<uint64_t>(c2_17888), 0), D11_17886}, 0)); call(t23986, undefined, nullptr, uint32_t(0)); })}; invoke(t23984, NM(453), SITE(15283), t23985, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23987 = S44_17884; ({ Arr* t23988 = array(1); spread(t23988, ({ const Value t23989 = l_17891; ({ const Value t23990[] = {Value(function(w1596, "", 2, {D11_17886}, 2))}; invoke(t23989, NM(16), SITE(15284), t23990, uint32_t(1)); }); })); const Value t23988r = invoke(t23987, NM(292), SITE(15285), t23988->a, uint32_t(t23988->n)); keep(t23988); t23988r; }); })});
(void)(co_await Each{({ const Value t23991 = S44_17884; ({ const Value t23992[] = {Value(function(w1597, "", 0, {outside5_17894}, 2)), Value(14.0)}; invoke(t23991, NM(1142), SITE(15286), t23992, uint32_t(2)); }); })});
(void)({ const Value t23993 = S44_17884; ({ const Value t23994[] = {TX(1506), Value((-8.0)), c2_17888->v}; invoke(t23993, NM(1113), SITE(15287), t23994, uint32_t(3)); }); });
(void)({ Value t23997 = c2_17888->v; ({ const Value t23996 = ({ const Value t23995 = TX(1593); set(c2_17888->v, NM(723), t23995, SITE(15288)); t23995; }); set(t23997, NM(361), t23996, SITE(15289)); t23996; }); });
(void)({ const Value t23998 = TX(1591); set(c2_17888->v, NM(84), t23998, SITE(15290)); t23998; });
if (truthy(({ const Value t23999 = S44_17884; ({ const Value t24000[] = {Value(0.62)}; invoke(t23999, NM(124), SITE(15291), t24000, uint32_t(1)); }); }))) {
{
(void)({ const Value t24001 = l_17891; ({ const Value t24002[] = {Value(function(w1598, "", 1, {}, 2))}; invoke(t24001, NM(21), SITE(15292), t24002, uint32_t(1)); }); });
Value b_17916 = ({ const Value t24003 = S44_17884; ({ const Value t24004[] = {TX(780), add(get(element(l_17891, 0.0), NM(7), SITE(15293)), Value(0.5)), get(G.Z_2151, NM(496), SITE(15294)), made(SHAPE(279), {TX(1594)})}; invoke(t24003, NM(411), SITE(15295), t24004, uint32_t(4)); }); });
(void)({ const Value t24005 = S44_17884; ({ const Value t24006[] = {TX(1438), Value((-18.0)), b_17916}; invoke(t24005, NM(1113), SITE(15296), t24006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24007 = S44_17884; ({ const Value t24008[] = {Value(2.4)}; invoke(t24007, NM(1069), SITE(15297), t24008, uint32_t(1)); }); })});
(void)({ const double t24009 = 0.0; set(c2_17888->v, NM(723), Value(t24009), SITE(15298)); t24009; });
(void)({ Value t24011 = c2_17888->v; ({ const Value t24010 = ({ 0.0; undefined; }); set(t24011, NM(84), t24010, SITE(15299)); t24010; }); });
for (Walk t24012(l_17891); t24012.next();) { Value r4_17918 = t24012.now();
(void)(co_await Each{({ const Value t24013[] = {S44_17884, c2_17888->v, r4_17918}; call(G.cuff_7490, undefined, t24013, uint32_t(3)); })});
}
(void)({ const bool t24014 = true; set(b_17916, NM(1135), Value(t24014), SITE(15300)); t24014; });
(void)(co_await Each{({ const Value t24015[] = {S44_17884, c2_17888->v, l_17891, v_17887}; call(G.takeAway_7491, undefined, t24015, uint32_t(4)); })});
if (truthy(({ const Value t24016 = S44_17884; ({ const Value t24017[] = {Value(0.5)}; invoke(t24016, NM(124), SITE(15301), t24017, uint32_t(1)); }); }))) {
{
Value h4_17919 = ({ const Value t24018 = S44_17884; ({ const Value t24019[] = {TX(1363), TX(78), get(G.Z_2151, NM(496), SITE(15302))}; invoke(t24018, NM(1129), SITE(15303), t24019, uint32_t(3)); }); });
(void)({ const Value t24020 = S44_17884; ({ const Value t24021[] = {TX(1419), Value((-16.0)), h4_17919}; invoke(t24020, NM(1113), SITE(15304), t24021, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24022 = h4_17919; ({ const Value t24023[] = {TX(1428), Value(3.0)}; invoke(t24022, NM(1131), SITE(15305), t24023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24024 = h4_17919; ({ const Value t24025[] = {TX(1129), Value(2.0)}; invoke(t24024, NM(1131), SITE(15306), t24025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24026 = h4_17919; invoke(t24026, NM(715), SITE(15307), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t24027 = S44_17884; ({ const Value t24028[] = {Value(0.6)}; invoke(t24027, NM(1069), SITE(15308), t24028, uint32_t(1)); }); })});
(void)({ const double t24029 = 0.0; set(c2_17888->v, NM(723), Value(t24029), SITE(15309)); t24029; });
(void)({ Value t24031 = c2_17888->v; ({ const Value t24030 = ({ 0.0; undefined; }); set(t24031, NM(84), t24030, SITE(15310)); t24030; }); });
(void)({ const Value t24032 = S44_17884; ({ const Value t24033[] = {({ const Value t24034 = S44_17884; ({ Arr* t24035 = array(1); spread(t24035, ({ const Value t24036 = l_17891; ({ const Value t24037[] = {Value(function(w1599, "", 1, {}, 2))}; invoke(t24036, NM(16), SITE(15311), t24037, uint32_t(1)); }); })); const Value t24035r = invoke(t24034, NM(292), SITE(15312), t24035->a, uint32_t(t24035->n)); keep(t24035); t24035r; }); })}; invoke(t24032, NM(453), SITE(15313), t24033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24038 = c2_17888->v; ({ const Value t24039[] = {Value((num(D11_17886) - 5.0)), get(G.Z_2151, NM(496), SITE(15314)), made(SHAPE(281), {Value(true)})}; invoke(t24038, NM(1127), SITE(15315), t24039, uint32_t(3)); }); })});
(void)({ const Value t24040 = S44_17884; ({ const Value t24041[] = {TX(1421), Value((-14.0)), c2_17888->v}; invoke(t24040, NM(1113), SITE(15316), t24041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24042 = c2_17888->v; ({ const Value t24043[] = {TX(1459), Value(2.0)}; invoke(t24042, NM(1131), SITE(15317), t24043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24044 = c2_17888->v; ({ const Value t24045[] = {TX(1133), Value(3.0)}; invoke(t24044, NM(1131), SITE(15318), t24045, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24046 = c2_17888->v; ({ const Value t24047[] = {TX(1209), Value(2.0)}; invoke(t24046, NM(1131), SITE(15319), t24047, uint32_t(2)); }); })});
(void)({ const Value t24048 = S44_17884; ({ const Value t24049[] = {TX(1520), Value((-14.0)), c2_17888->v}; invoke(t24048, NM(1113), SITE(15320), t24049, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24050 = c2_17888->v; ({ const Value t24051[] = {TX(1183), Value(4.0), made(SHAPE(181), {TX(498)})}; invoke(t24050, NM(1131), SITE(15321), t24051, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24052 = v_17887; ({ const Value t24053[] = {c2_17888->v}; invoke(t24052, NM(1138), SITE(15322), t24053, uint32_t(1)); }); })});
(void)({ const Value t24054 = v_17887; invoke(t24054, NM(1139), SITE(15323), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24055 = S44_17884; ({ const Value t24056[] = {Value(0.8)}; invoke(t24055, NM(1069), SITE(15324), t24056, uint32_t(1)); }); })});
(void)({ const Value t24057[] = {S44_17884, TX(1515), v_17887, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t24057, uint32_t(4)); });
(void)({ const Value t24058 = S44_17884; ({ const Value t24059[] = {TX(1185), Value((-10.0)), v_17887}; invoke(t24058, NM(1113), SITE(15325), t24059, uint32_t(3)); }); });
(void)({ const Value t24060 = v_17887; invoke(t24060, NM(1161), SITE(15326), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t24061 = S44_17884; ({ const Value t24062[] = {Value(function(w1600, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_17889), 0)}, 2)), Value(40.0)}; invoke(t24061, NM(1142), SITE(15327), t24062, uint32_t(2)); }); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65843
static Sleeper g1616(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_17970 = c.fn->held_()[0]; const Value s2_17967 = c.fn->held_()[1]; const Value S44_17966 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24753 = g_17970; ({ const Value t24754[] = {(less(s2_17967, Value(0.0), 1) ? Value((num(element(get(S44_17966, NM(603), SITE(15817)), 0.0)) - 4.0)) : add(element(get(S44_17966, NM(603), SITE(15818)), 1.0), Value(4.0))), get(g_17970, NM(493), SITE(15819)), made(SHAPE(270), {Value(4.4)})}; invoke(t24753, NM(1127), SITE(15820), t24754, uint32_t(3)); }); })});
(void)({ const bool t24755 = true; set(g_17970, NM(1135), Value(t24755), SITE(15821)); t24755; });
co_return undefined;
}
Value w1616(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1616(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66120
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18041 = c.fn->held_()[0]; const Value v_18037 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25302 = a2_18041; ({ const Value t25303[] = {get(v_18037, NM(7), SITE(16227)), get(v_18037, NM(271), SITE(16228)), made(SHAPE(281), {Value(true)})}; invoke(t25302, NM(1127), SITE(16229), t25303, uint32_t(3)); }); })});
(void)({ const bool t25304 = true; set(a2_18041, NM(1135), Value(t25304), SITE(16230)); t25304; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67207
Value w1777(const Call& c) { (void)c;     Value a2_18407 = c[0]; 
return ({ const Value t27601 = ({ 0.0; undefined; }); set(a2_18407, NM(84), t27601, SITE(17671)); t27601; });
}
// function 67536
Value w1809(const Call& c) { (void)c;   const Value S44_18505 = c.fn->held_()[0]; const Value t0_18517 = c.fn->held_()[1]; const Value T6_18516 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18505, NM(174), SITE(18088))) - num(t0_18517))), T6_18516, 1));
}
// function 69374
Value w1910(const Call& c) { (void)c;   const Value last4_18861 = c.fn->held_()[0];  Value q2_18888 = c[0]; 
return Value(((num(q2_18888) * num(last4_18861)) < 0.0));
}
// function 71965
Value w1941(const Call& c) { (void)c;   const Value C7_18990 = c.fn->held_()[0]; const Value c2_18981 = c.fn->held_()[1]; const Value q2_18987 = c.fn->held_()[2];   
(void)({ const Value t30348 = get(C7_18990, NM(116), SITE(19683)); set(c2_18981, NM(27), t30348, SITE(19684)); t30348; });
(void)({ const Value t30349 = c2_18981; ({ const Value t30350[] = {get(q2_18987, NM(129), SITE(19685))}; invoke(t30349, NM(204), SITE(19686), t30350, uint32_t(1)); }); });
return undefined;
}
// sunAt 75475
Value f2018(Value world_20268, double day17_20269, double el2_20270) { 

return listed({f2020(0.3, 12.5, world_20268, day17_20269, el2_20270), f2020(12.5, 23.9, world_20268, day17_20269, el2_20270)});
}
// function 78405
Value w2040(const Call& c) { (void)c;     const Value t32926 = listOf(c[0]); Value a2_20417 = element(t32926, 0.0); Value b_20418 = element(t32926, 1.0); 
return listed({Value((num(a2_20417) * 1.04)), Value((num(b_20418) * 1.04))});
}
// function 79275
Value w2105(const Call& c) { (void)c;   const Value c2_20773 = c.fn->held_()[0];  Value p_20886 = c[0]; Value x_20887 = c[1]; Value y_20888 = c[2]; Value k_20889 = c[3]; 
if (equal(get(p_20886, NM(152), SITE(21702)), TX(25))) {
(void)f2104(p_20886, x_20887, y_20888, k_20889, 0.0, c2_20773);
}
return undefined;
}
// function 80001
Value w2174(const Call& c) { (void)c;   Box* l_21269 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21271 = c[0]; 
return Value(({ Value t34461 = get(q2_21271, NM(302), SITE(22196)); less(t34461, add(l_21269->v, Value(0.55)), 1); }));
}
// keep 81964
Value w2598(const Call& c) { (void)c;   Box* K2_24693 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24696 = c[0]; Value x_24697 = c[1]; Value y_24698 = c[2]; Value m3_24699 = c[3]; Value b_24700 = c[4]; Value f4_24701 = c[5]; Value mk_24702 = c[6]; 
return ({ const Value t43127[] = {K2_24693->v, ({ Value t43129; t43129 = ({ const Value t43130 = mk_24702; if (t43130.none()) goto L43128; ({ const Value t43131[] = {K2_24693->v}; call(t43130, undefined, t43131, uint32_t(1)); }); }); L43128: t43129; })}; call(f4_24701, undefined, t43127, uint32_t(2)); });
}
// function 81993
Value w2607(const Call& c) { (void)c;   const Value st6_22025 = c.fn->held_()[0]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22023 = c.fn->held_()[9]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22024 = c.fn->held_()[11]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24716 = c.fn->held_()[79]; const Value mk_24717 = c.fn->held_()[80];  Value K2_24720 = c[0]; 
return f2606(({ const Value t43161 = K2_24720; truthy(t43161) ? t43161 : f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130); }), paint4_24716, mk_24717);
}
// draw 82546
Value w2638(const Call& c) { (void)c;   const Value b_24855 = c.fn->held_()[0]; const Value st6_22025 = c.fn->held_()[1]; Box* keep4_22134 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22127 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22039 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22064 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22060 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22254 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22140 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22023 = c.fn->held_()[10]; Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22024 = c.fn->held_()[12]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22032 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22056 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22119 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22118 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22078 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22061 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22093 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22090 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22097 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22102 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22098 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22126 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22069 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22062 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22071 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22070 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22077 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22105 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22041 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22139 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22153 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22154 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22206 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22114 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22117 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22124 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22291 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22293 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22247 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22243 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22251 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22249 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22252 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22253 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22295 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22174 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22181 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22130 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f526(f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130), b_24855);
}
// fore2 82698
Value f2652(Value k2_24939, Value R22_24928, Box* land2_22040, Box* n3_24891, Box* f3_22043, double u2_24932, double q2_24933) { 
return ({ Value t43462 = get(R22_24928, NM(724), SITE(27456)); element(t43462, ({ const Value t43460 = land2_22040->v; ({ const Value t43461[] = {add(n3_24891->v, Value(1.0)), f3_22043->v, Value(Jround((u2_24932 + (num(k2_24939) * q2_24933))))}; invoke(t43460, NM(1494), SITE(27457), t43461, uint32_t(3)); }); })); });
}
// laneZ2 85910
Value f2679(Value o_25088, Value world_22024) { 
return ({ const Value t43533 = world_22024; ({ const Value t43534[] = {get(o_25088, NM(103), SITE(27486)), get(o_25088, NM(81), SITE(27487)), get(o_25088, NM(370), SITE(27488))}; invoke(t43533, NM(493), SITE(27489), t43534, uint32_t(3)); }); });
}
Value w2679(const Call& c) { (void)c; const Value world_22024 = c.fn->held_()[0]; return Value(f2679(c[0], world_22024)); }
// function 91572
Value w2824(const Call& c) { (void)c;   const Value W9_25965 = c.fn->held_()[0]; const Value i0_25952 = c.fn->held_()[1]; const Value dx_25955 = c.fn->held_()[2]; const Value want_25958 = c.fn->held_()[3];  Value i_25967 = c[0]; 
return Value(less(({ const Value t45404 = W9_25965; ({ const Value t45405[] = {Value((num(add(i0_25952, i_25967)) * num(dx_25955))), want_25958}; invoke(t45404, NM(267), SITE(28769), t45405, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 96803
Value w2935(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26769 = c.fn->held_()[0]; const Value d_26770 = c.fn->held_()[1];  Value P15_26771 = c[0]; Value r4_26772 = c[1]; Value i_26773 = c[2]; Value X_26774 = c[3]; Value Q6_26775 = c[4]; Value K3_26776 = c[5]; Value on14_26777 = c[6]; 
Value town2_26778 = ({ const Value t47019[] = {K3_26776, X_26774}; call(G.townAt_1136, undefined, t47019, uint32_t(2)); }); Value sorts_26779 = listed({Value(3.0), Value(5.0), Value(7.0), Value(5.0), Value(3.0), Value(7.0)}); Value own9_26780 = ({ const Value t47021 = ({ const Value t47020[] = {get(K3_26776, NM(500), SITE(29709)), town2_26778, Value(26.0), Value(18.0), Value(4.0)}; call(G.once2_1135, undefined, t47020, uint32_t(5)); }); ({ const Value t47022[] = {i_26773}; invoke(t47021, NM(229), SITE(29710), t47022, uint32_t(1)); }); }); double turn8_26781 = double(i32((num(({ const Value t47023[] = {get(get(K3_26776, NM(500), SITE(29711)), NM(492), SITE(29712)), Value(1911.0), Value(double(i32(num(get(town2_26778, NM(103), SITE(29713)))) | i32(0.0)))}; call(G.hash_268, undefined, t47023, uint32_t(3)); })) * 16.0)) | i32(0.0)); Value o_26782 = (equal(own9_26780, Value(6.0)) ? Value(4.0) : (equal(own9_26780, Value(11.0)) ? Value(6.0) : (less(own9_26780, Value(0.0), 3) ? Value(((Jmod(num(own9_26780), 3.0) == 1.0) ? 1.0 : (equal(own9_26780, Value(9.0)) ? 2.0 : 0.0))) : element(sorts_26779, Jmod((Jmod(num(i_26773), 6.0) + 6.0), 6.0))))); Value C7_26783 = ({ Value t47025 = G.NEON2_2822; element(t47025, ({ Value t47024 = G.COLS2_2857; element(t47024, Jmod((Jmod(num(i_26773), 6.0) + 6.0), 6.0)); })); }); Value D11_26784 = ({ Value t47027 = G.NEON2_2822; element(t47027, ({ Value t47026 = G.COLS2_2857; element(t47026, Jmod((Jmod(((num(i_26773) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); });
if (less(o_26782, Value(3.0), 0)) {
{
double h4_26785 = (10.0 + (4.0 * num(({ const Value t47028[] = {Value(1.0)}; call(r4_26772, undefined, t47028, uint32_t(1)); })))); Value n3_26786 = ({ Value t47031 = G.NAMES7_3035; element(t47031, Jmod(({ double t47030 = ({ Value t47029 = add(own9_26780, Value(turn8_26781)); (num(t47029) - double(less(own9_26780, Value(6.0), 1))); }); (t47030 - double(less(own9_26780, Value(11.0), 1))); }), 16.0)); });
(void)f2930(K3_26776, P15_26771, 1.0, 23.0, h4_26785, C7_26783, D11_26784, n3_26786, Value(double(i32(num(i_26773)) & i32(1023.0))));
if (equal(o_26782, Value(1.0))) {
{
(void)({ const Value t47032 = P15_26771; ({ const Value t47033[] = {listed({listed({listed({Value(4.0), Value((h4_26785 - 2.0))}), listed({Value(4.0), Value((h4_26785 + 11.0))})})}), listed({Value(150.0), Value(150.0), Value(154.0)}), Value(2.0)}; invoke(t47032, NM(210), SITE(29714), t47033, uint32_t(3)); }); });
(void)({ const Value t47034 = P15_26771; ({ const Value t47035[] = {Value(2.4), Value(h4_26785), Value(3.2), Value(11.0), listed({Value(58.0), Value(46.0), Value(70.0)})}; invoke(t47034, NM(476), SITE(29715), t47035, uint32_t(5)); }); });
(void)({ const Value t47036[] = {K3_26776, P15_26771, ({ const Value t47043 = element(({ const Value t47041 = ({ const Value t47039 = ({ const Value t47037 = n3_26786; ({ const Value t47038[] = {TX(2142), TX(2)}; invoke(t47037, NM(1654), SITE(29716), t47038, uint32_t(2)); }); }); ({ const Value t47040[] = {TX(67)}; invoke(t47039, NM(20), SITE(29717), t47040, uint32_t(1)); }); }); ({ const Value t47042[] = {Value(function(w2936, "", 2, {}, 2))}; invoke(t47041, NM(78), SITE(29718), t47042, uint32_t(1)); }); }), 0.0); ({ const Value t47044[] = {Value(0.0), Value(10.0)}; invoke(t47043, NM(74), SITE(29719), t47044, uint32_t(2)); }); }), Value(4.0), Value((h4_26785 + 10.8)), Value(Jmin(1.42, ((10.4 / num(lengthOf(element(({ const Value t47049 = ({ const Value t47047 = ({ const Value t47045 = n3_26786; ({ const Value t47046[] = {TX(2142), TX(2)}; invoke(t47045, NM(1654), SITE(29720), t47046, uint32_t(2)); }); }); ({ const Value t47048[] = {TX(67)}; invoke(t47047, NM(20), SITE(29721), t47048, uint32_t(1)); }); }); ({ const Value t47050[] = {Value(function(w2937, "", 2, {}, 2))}; invoke(t47049, NM(78), SITE(29722), t47050, uint32_t(1)); }); }), 0.0), SITE(29723)))) * 0.96))), D11_26784, on14_26777}; call(G.down_3028, undefined, t47036, uint32_t(8)); });
(void)({ const Value t47051[] = {K3_26776, P15_26771, listed({listed({listed({Value(2.4), Value(h4_26785)}), listed({Value(2.4), Value((h4_26785 + 11.0))}), listed({Value(5.6), Value((h4_26785 + 11.0))}), listed({Value(5.6), Value(h4_26785)})})}), C7_26783, Value(1.6)}; call(G.tube5_2827, undefined, t47051, uint32_t(5)); });
}
} else {
if (equal(o_26782, Value(2.0))) {
(void)({ const Value t47052[] = {K3_26776, P15_26771, Value(function(w2938, "", 2, {Value(h4_26785), C7_26783}, 2))}; call(G.alive_2608, undefined, t47052, uint32_t(3)); });
}
}
}
} else {
if (equal(o_26782, Value(3.0))) {
{
(void)({ const Value t47053 = P15_26771; ({ const Value t47054[] = {Value(0.0), Value(0.0), Value(25.0), Value(6.4), ({ Value t47056 = listed({listed({Value(206.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(206.0), Value(178.0)}), listed({Value(176.0), Value(196.0), Value(186.0)}), listed({Value(214.0), Value(156.0), Value(132.0)})}); element(t47056, double(i32((num(({ const Value t47055[] = {Value(6.0)}; call(r4_26772, undefined, t47055, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47053, NM(476), SITE(29724), t47054, uint32_t(5)); }); });
{ double f3_26793 = 0.0;
for (; (f3_26793 < 2.0); (f3_26793 = (f3_26793 + 1.0))) {
{ double e_26794 = 0.0;
for (; (e_26794 < 6.0); (e_26794 = (e_26794 + 1.0))) {
{
(void)({ const Value t47059 = P15_26771; ({ const Value t47060[] = {Value((1.0 + (e_26794 * 4.0))), Value(((f3_26793 * 3.1) + 0.2)), Value(1.0), Value(2.1), ({ Value t47062 = listed({listed({Value(66.0), Value(110.0), Value(116.0)}), listed({Value(176.0), Value(84.0), Value(60.0)}), listed({Value(96.0), Value(74.0), Value(110.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47062, double(i32((num(({ const Value t47061[] = {Value(7.0)}; call(r4_26772, undefined, t47061, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47059, NM(476), SITE(29725), t47060, uint32_t(5)); }); });
(void)({ const Value t47063 = P15_26771; ({ const Value t47064[] = {Value((2.4 + (e_26794 * 4.0))), Value(((f3_26793 * 3.1) + 1.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t47066 = ({ double t47065 = (double(i32(num(i_26773)) & i32(127.0)) * 7.0); (t47065 + (f3_26793 * 6.0)); }); (t47066 + e_26794); }))}; invoke(t47063, NM(569), SITE(29726), t47064, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t47067 = P15_26771; ({ const Value t47068[] = {Value((-0.3)), Value(3.0), Value(25.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t47067, NM(476), SITE(29727), t47068, uint32_t(5)); }); });
(void)({ const Value t47069 = P15_26771; ({ const Value t47070[] = {({ const Value t47073 = ({ const Value t47071 = global(NM(122), SITE(29728)); ({ const Value t47072[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w2939, "", 2, {}, 2))}; invoke(t47071, NM(123), SITE(29729), t47072, uint32_t(2)); }); }); ({ const Value t47074[] = {listed({listed({listed({Value(0.0), Value(4.12)}), listed({Value(25.0), Value(4.12)})})})}; invoke(t47073, NM(358), SITE(29730), t47074, uint32_t(1)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t47069, NM(210), SITE(29731), t47070, uint32_t(3)); }); });
(void)({ const Value t47075 = P15_26771; ({ const Value t47076[] = {Value(20.0), Value(0.0), Value(0.6), Value(12.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47075, NM(476), SITE(29732), t47076, uint32_t(5)); }); });
{
Value q2_26797 = ({ Value t47078 = listed({listed({Value(176.0), Value(62.0), Value(60.0)}), listed({Value(40.0), Value(84.0), Value(112.0)}), listed({Value(150.0), Value(100.0), Value(40.0)}), listed({Value(70.0), Value(104.0), Value(76.0)})}); element(t47078, double(i32((num(({ const Value t47077[] = {Value(8.0)}; call(r4_26772, undefined, t47077, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double e_26798 = double(i32((num(({ const Value t47079[] = {Value(9.0)}; call(r4_26772, undefined, t47079, uint32_t(1)); })) * 3.0)) | i32(0.0));
(void)({ const Value t47080 = P15_26771; ({ const Value t47081[] = {((e_26798 == 0.0) ? listed({listed({Value(15.4), Value(8.0)}), listed({Value(16.6), Value(12.6)}), listed({Value(24.0), Value(13.4)}), listed({Value(25.2), Value(9.0)})}) : ((e_26798 == 1.0) ? listed({listed({Value(16.0), Value(8.0)}), listed({Value(16.0), Value(13.0)}), listed({Value(24.6), Value(13.0)}), listed({Value(24.6), Value(8.0)})}) : listed({listed({Value(15.2), Value(10.4)}), listed({Value(17.0), Value(13.0)}), listed({Value(23.6), Value(13.0)}), listed({Value(25.4), Value(10.4)}), listed({Value(23.6), Value(8.0)}), listed({Value(17.0), Value(8.0)})}))), q2_26797}; invoke(t47080, NM(562), SITE(29733), t47081, uint32_t(2)); }); });
}
(void)({ const Value t47082[] = {K3_26776, P15_26771, TX(2084), Value(20.3), Value(10.0), Value(2.0), get(G.NEON2_2822, NM(613), SITE(29734)), on14_26777}; call(G.word2_3027, undefined, t47082, uint32_t(8)); });
(void)({ const Value t47083[] = {K3_26776, P15_26771, (less(({ const Value t47084[] = {Value(5.0)}; call(r4_26772, undefined, t47084, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2143)), Value(20.3), Value(8.6), Value(0.8), get(G.NEON2_2822, NM(1655), SITE(29735))}; call(G.word2_3027, undefined, t47083, uint32_t(7)); });
(void)({ const Value t47085[] = {K3_26776, P15_26771, Value(15.6), Value(8.0), Value(25.0), Value(8.9), Value(12.0)}; call(G.bulbs_3026, undefined, t47085, uint32_t(7)); });
(void)({ const Value t47086[] = {K3_26776, P15_26771, Value(function(w2940, "", 1, {X_26774, r4_26772}, 2))}; call(G.alive_2608, undefined, t47086, uint32_t(3)); });
}
} else {
if (equal(o_26782, Value(4.0))) {
{
(void)({ const Value t47087 = P15_26771; ({ const Value t47088[] = {Value(2.0), Value(0.0), Value(9.0), Value(5.0), listed({Value(236.0), Value(230.0), Value(222.0)})}; invoke(t47087, NM(476), SITE(29736), t47088, uint32_t(5)); }); });
(void)({ const Value t47089 = P15_26771; ({ const Value t47090[] = {listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})}), ({ const Value t47091 = P15_26771; ({ const Value t47092[] = {listed({Value(206.0), Value(210.0), Value(216.0)})}; invoke(t47091, NM(565), SITE(29737), t47092, uint32_t(1)); }); })}; invoke(t47089, NM(562), SITE(29738), t47090, uint32_t(2)); }); });
(void)({ const Value t47093 = P15_26771; ({ const Value t47094[] = {listed({listed({Value(5.7), Value(0.0)}), listed({Value(5.7), Value(2.3)}), listed({Value(6.5), Value(3.0)}), listed({Value(7.3), Value(2.3)}), listed({Value(7.3), Value(0.0)})}), listed({Value(150.0), Value(90.0), Value(80.0)})}; invoke(t47093, NM(562), SITE(29739), t47094, uint32_t(2)); }); });
Value h4_26800 = listed({listed({Value(6.5), Value(5.0)}), listed({Value(5.5), Value(6.0)}), listed({Value(5.6), Value(6.8)}), listed({Value(6.1), Value(6.9)}), listed({Value(6.5), Value(6.4)}), listed({Value(6.9), Value(6.9)}), listed({Value(7.4), Value(6.8)}), listed({Value(7.5), Value(6.0)}), listed({Value(6.5), Value(5.0)})});
(void)({ const Value t47095[] = {K3_26776, P15_26771, listed({h4_26800, listed({listed({Value(1.4), Value(4.8)}), listed({Value(6.5), Value(9.0)}), listed({Value(11.6), Value(4.8)})})}), get(G.NEON2_2822, NM(1027), SITE(29740)), Value(1.8)}; call(G.tube5_2827, undefined, t47095, uint32_t(5)); });
(void)({ const Value t47096 = P15_26771; ({ const Value t47097[] = {Value(13.0), Value(0.0), Value(0.4), Value(7.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t47096, NM(476), SITE(29741), t47097, uint32_t(5)); }); });
(void)({ const Value t47098 = P15_26771; ({ const Value t47099[] = {Value(12.6), Value(4.6), Value(11.4), Value(4.4), listed({Value(96.0), Value(52.0), Value(84.0)})}; invoke(t47098, NM(476), SITE(29742), t47099, uint32_t(5)); }); });
(void)({ const Value t47100[] = {K3_26776, P15_26771, TX(2144), Value(18.3), Value(7.0), Value(1.5), get(G.NEON2_2822, NM(1027), SITE(29743)), on14_26777}; call(G.word2_3027, undefined, t47100, uint32_t(8)); });
(void)({ const Value t47101[] = {K3_26776, P15_26771, TX(2145), Value(18.3), Value(5.4), Value(0.9), get(G.NEON2_2822, NM(613), SITE(29744))}; call(G.word2_3027, undefined, t47101, uint32_t(7)); });
(void)({ const Value t47102[] = {P15_26771, Value(24.6), Value(0.0), Value(9.0), Value(double(i32(num(i_26773)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47102, uint32_t(5)); });
{ double e_26801 = 0.0;
for (; (e_26801 < 5.0); (e_26801 = (e_26801 + 1.0))) {
(void)({ const Value t47104 = P15_26771; ({ const Value t47105[] = {Value((14.0 + (e_26801 * 2.0))), Value(0.0), Value(0.8), TX(24), Value(e_26801)}; invoke(t47104, NM(574), SITE(29745), t47105, uint32_t(5)); }); });
} }
}
} else {
if (equal(o_26782, Value(5.0))) {
{
double h4_26802 = 7.6;
(void)({ const Value t47106 = P15_26771; ({ const Value t47107[] = {Value(0.0), Value(0.0), Value(25.6), Value(h4_26802), ({ Value t47109 = listed({listed({Value(116.0), Value(100.0), Value(104.0)}), listed({Value(150.0), Value(96.0), Value(78.0)}), listed({Value(166.0), Value(154.0), Value(136.0)}), listed({Value(92.0), Value(104.0), Value(112.0)})}); element(t47109, double(i32((num(({ const Value t47108[] = {Value(6.0)}; call(r4_26772, undefined, t47108, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t47106, NM(476), SITE(29746), t47107, uint32_t(5)); }); });
{ double e_26803 = 0.0;
for (; (e_26803 < 4.0); (e_26803 = (e_26803 + 1.0))) {
{
double a2_26804 = (0.5 + (e_26803 * 6.3)); Value cc_26805 = ({ Value t47112 = G.NEON2_2822; element(t47112, ({ Value t47111 = G.COLS2_2857; element(t47111, Jmod((Jmod(num(add(i_26773, Value(e_26803))), 6.0) + 6.0), 6.0)); })); });
Value what_26806 = ({ Value t47115 = G.SIDE5_3036; element(t47115, Jmod((Jmod(({ double t47114 = ({ double t47113 = (std::floor((num(i_26773) / 6.0)) * 8.0); (t47113 + ((Jmod((Jmod(num(i_26773), 6.0) + 6.0), 6.0) == 1.0) ? 0.0 : 4.0)); }); (t47114 + e_26803); }), 16.0) + 16.0), 16.0)); });
(void)({ const Value t47116 = P15_26771; ({ const Value t47117[] = {Value(a2_26804), Value(0.3), Value(5.6), Value(2.9), ({ const Value t47118 = K3_26776; ({ const Value t47119[] = {({ const Value t47120 = K3_26776; ({ const Value t47121[] = {({ const Value t47122 = L5_26769; ({ const Value t47123[] = {listed({Value(70.0), Value(76.0), Value(86.0)})}; invoke(t47122, NM(193), SITE(29747), t47123, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t47124 = L5_26769; ({ const Value t47125[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47124, NM(220), SITE(29748), t47125, uint32_t(4)); }); }))))}; invoke(t47120, NM(556), SITE(29749), t47121, uint32_t(3)); }); })}; invoke(t47118, NM(555), SITE(29750), t47119, uint32_t(1)); }); })}; invoke(t47116, NM(476), SITE(29751), t47117, uint32_t(5)); }); });
(void)({ const Value t47126[] = {K3_26776, P15_26771, Value(a2_26804), Value(0.3), Value(5.6), Value(2.9), made(SHAPE(91), {what_26806, Value(({ double t47127 = (num(i_26773) * 4.0); (t47127 + e_26803); })), ({ const Value t47128 = L5_26769; ({ const Value t47129[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47128, NM(220), SITE(29752), t47129, uint32_t(4)); }); })})}; call(G.goods_7368, undefined, t47126, uint32_t(7)); });
(void)({ const Value t47130 = P15_26771; ({ const Value t47131[] = {Value((a2_26804 - 0.1)), Value(3.5), Value(5.8), Value(1.7), listed({Value(44.0), Value(42.0), Value(54.0)})}; invoke(t47130, NM(476), SITE(29753), t47131, uint32_t(5)); }); });
(void)({ const Value t47132[] = {K3_26776, P15_26771, what_26806, Value((a2_26804 + 2.8)), Value(3.8), Value(1.2), cc_26805, ((e_26803 == 1.0) ? on14_26777 : Value(1.0))}; call(G.word2_3027, undefined, t47132, uint32_t(8)); });
}
} }
(void)({ const Value t47133 = P15_26771; ({ const Value t47134[] = {Value(1.4), Value(5.6), Value(9.0), Value(1.0), Value(2.7), Value(0.0), Value(1.4), Value(1.4), Value(double(i32(num(i_26773)) & i32(255.0)))}; invoke(t47133, NM(569), SITE(29754), t47134, uint32_t(9)); }); });
}
} else {
if (equal(o_26782, Value(6.0))) {
{
(void)({ const Value t47135 = P15_26771; ({ const Value t47136[] = {Value(1.0), Value(0.0), Value(22.0), Value(9.0), listed({Value(84.0), Value(66.0), Value(96.0)})}; invoke(t47135, NM(476), SITE(29755), t47136, uint32_t(5)); }); });
(void)({ const Value t47137 = P15_26771; ({ const Value t47138[] = {listed({listed({Value(0.0), Value(3.6)}), listed({Value(0.0), Value(6.6)}), listed({Value(24.0), Value(6.6)}), listed({Value(24.0), Value(3.6)})}), ({ const Value t47139 = K3_26776; ({ const Value t47140[] = {({ const Value t47141 = K3_26776; ({ const Value t47142[] = {({ const Value t47143 = L5_26769; ({ const Value t47144[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t47143, NM(193), SITE(29756), t47144, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.85 * num(d_26770)))}; invoke(t47141, NM(556), SITE(29757), t47142, uint32_t(3)); }); })}; invoke(t47139, NM(555), SITE(29758), t47140, uint32_t(1)); }); })}; invoke(t47137, NM(562), SITE(29759), t47138, uint32_t(2)); }); });
(void)({ const Value t47145 = P15_26771; ({ const Value t47146[] = {({ Value t47148 = listed({TX(2146), TX(2147), TX(2148)}); element(t47148, double(i32((num(({ const Value t47147[] = {Value(3.0)}; call(r4_26772, undefined, t47147, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(12.0), Value(4.7), Value(1.2), listed({Value(60.0), Value(36.0), Value(44.0)})}; invoke(t47145, NM(39), SITE(29760), t47146, uint32_t(5)); }); });
(void)({ const Value t47149[] = {K3_26776, P15_26771, Value(0.0), Value(6.9), Value(24.0), Value(6.9), Value(26.0)}; call(G.bulbs_3026, undefined, t47149, uint32_t(7)); });
(void)({ const Value t47150[] = {K3_26776, P15_26771, Value(0.0), Value(3.4), Value(24.0), Value(3.4), Value(26.0)}; call(G.bulbs_3026, undefined, t47150, uint32_t(7)); });
(void)({ const Value t47151 = P15_26771; ({ const Value t47152[] = {Value(9.6), Value(6.6), Value(4.8), Value(12.0), listed({Value(150.0), Value(54.0), Value(74.0)})}; invoke(t47151, NM(476), SITE(29761), t47152, uint32_t(5)); }); });
(void)({ const Value t47153[] = {K3_26776, P15_26771, TX(2149), Value(12.0), Value(18.2), Value(1.56), get(G.NEON2_2822, NM(1107), SITE(29762)), on14_26777}; call(G.down_3028, undefined, t47153, uint32_t(8)); });
(void)({ const Value t47154[] = {K3_26776, P15_26771, listed({listed({listed({Value(9.6), Value(6.6)}), listed({Value(9.6), Value(18.6)}), listed({Value(14.4), Value(18.6)}), listed({Value(14.4), Value(6.6)})})}), get(G.NEON2_2822, NM(1656), SITE(29763)), Value(1.8)}; call(G.tube5_2827, undefined, t47154, uint32_t(5)); });
(void)({ const Value t47155 = P15_26771; ({ const Value t47156[] = {Value(4.0), Value(0.0), Value(16.0), Value(2.8), ({ const Value t47157 = K3_26776; ({ const Value t47158[] = {({ const Value t47159 = K3_26776; ({ const Value t47160[] = {({ const Value t47161 = L5_26769; ({ const Value t47162[] = {listed({Value(70.0), Value(56.0), Value(56.0)})}; invoke(t47161, NM(193), SITE(29764), t47162, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t47163 = L5_26769; ({ const Value t47164[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47163, NM(220), SITE(29765), t47164, uint32_t(4)); }); }))))}; invoke(t47159, NM(556), SITE(29766), t47160, uint32_t(3)); }); })}; invoke(t47157, NM(555), SITE(29767), t47158, uint32_t(1)); }); }), Value(false)}; invoke(t47155, NM(476), SITE(29768), t47156, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t47165 = P15_26771; ({ const Value t47166[] = {Value(0.0), Value(0.0), Value(25.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(130.0)})}; invoke(t47165, NM(476), SITE(29769), t47166, uint32_t(5)); }); });
(void)({ const Value t47167[] = {P15_26771, Value(3.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26773)) & i32(15.0)))}; call(G.palm2_2703, undefined, t47167, uint32_t(5)); });
(void)({ const Value t47168[] = {P15_26771, Value(22.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26773, Value(4.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t47168, uint32_t(5)); });
(void)({ const Value t47169 = P15_26771; ({ const Value t47170[] = {Value(8.0), Value(0.0), Value(9.4), Value(3.2), listed({Value(170.0), Value(60.0), Value(54.0)})}; invoke(t47169, NM(476), SITE(29770), t47170, uint32_t(5)); }); });
(void)({ const Value t47171 = P15_26771; ({ const Value t47172[] = {listed({listed({Value(7.0), Value(3.0)}), listed({Value(7.0), Value(3.6)}), listed({Value(18.4), Value(3.6)}), listed({Value(18.4), Value(3.0)})}), listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t47171, NM(562), SITE(29771), t47172, uint32_t(2)); }); });
(void)({ const Value t47173 = P15_26771; ({ const Value t47174[] = {Value(8.6), Value(1.2), Value(4.0), Value(1.0), Value(2.2), Value(0.0), Value(1.8), Value(1.4), Value(double(i32(num(i_26773)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t47173, NM(569), SITE(29772), t47174, uint32_t(10)); }); });
(void)({ const Value t47175 = P15_26771; ({ const Value t47176[] = {Value(8.6), Value(3.6), Value(8.2), Value(3.3), listed({Value(58.0), Value(46.0), Value(60.0)})}; invoke(t47175, NM(476), SITE(29773), t47176, uint32_t(5)); }); });
(void)({ const Value t47177[] = {K3_26776, P15_26771, ({ Value t47178 = listed({TX(2150), TX(2151), TX(2152), TX(2153)}); element(t47178, Jmod((Jmod(std::floor((num(i_26773) / 3.0)), 4.0) + 4.0), 4.0)); }), Value(12.7), Value(4.1), Value(1.1), get(G.NEON2_2822, NM(24), SITE(29774)), on14_26777}; call(G.word2_3027, undefined, t47177, uint32_t(8)); });
(void)({ const Value t47179[] = {K3_26776, P15_26771, TX(2154), Value(12.7), Value(5.65), Value(0.9), get(G.NEON2_2822, NM(1107), SITE(29775))}; call(G.word2_3027, undefined, t47179, uint32_t(7)); });
}
}
}
}
}
}
return undefined;
}
// door5 99330
Value f3002(double a2_27195, Value P15_27171, Value mat5_27173, Value col_27178) { 
return ({ const Value t48090 = P15_27171; ({ const Value t48091[] = {Value(a2_27195), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48092[] = {(f2999(col_27178) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27173, undefined, t48092, uint32_t(1)); })}; invoke(t48090, NM(476), SITE(30349), t48091, uint32_t(5)); }); });
}
// jag 99518
double f3022(double q2_27353, Value K2_27296, Value n3_27297, Value i0_27299) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t48456[] = {get(get(K2_27296, NM(500), SITE(30570)), NM(492), SITE(30571)), add(Value(1810.0), n3_27297), add(i0_27299, Value(q2_27353))}; call(G.hash_268, undefined, t48456, uint32_t(3)); }))));
}
// function 103885
Value w3200(const Call& c) { (void)c;   const Value c2_28858 = c.fn->held_()[0]; const Value PX_28862 = c.fn->held_()[1]; const double z_28867 = num(c.fn->held_()[2]); const double m3_28868 = num(c.fn->held_()[3]); const Value PY_28863 = c.fn->held_()[4]; const Value world_28861 = c.fn->held_()[5];  Value X_28907 = c[0]; Value i_28908 = c[1]; 
return ({ const Value t51757 = c2_28858; const Value t51758 = element(t51757, (truthy(i_28908) ? TX(257) : TX(258))); ({ const Value t51759[] = {({ const Value t51760[] = {X_28907, Value(z_28867)}; call(PX_28862, undefined, t51760, uint32_t(2)); }), Value((f3198(X_28907, PY_28863, world_28861, z_28867, m3_28868) + (0.35 * m3_28868)))}; call(t51758, t51757, t51759, uint32_t(2)); }); });
}
// shops 105427
Value f3240(double a2_29259, double ww_29260, double n3_29261, Value i_29232, Value P15_29229, Value K2_29228, Value L5_29235, Value mat5_29231) { Globals& G = *now_; 
{ double e_29262 = 0.0;
for (; (e_29262 < n3_29261); (e_29262 = (e_29262 + 1.0))) {
{
double x_29263 = (a2_29259 + ((ww_29260 * e_29262) / n3_29261)); Value q2_29264 = ({ Value t52482 = G.STRONG_3088; element(t52482, Jmod(double(i32(({ double t52481 = (num(i_29232) * 3.0); (t52481 + e_29262); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52483 = P15_29229; ({ const Value t52484[] = {Value((x_29263 + 0.1)), Value(0.0), Value(((ww_29260 / n3_29261) - 0.2)), Value(3.3), ({ const Value t52485 = K2_29228; ({ const Value t52486[] = {({ const Value t52487 = K2_29228; ({ const Value t52488[] = {({ const Value t52489 = L5_29235; ({ const Value t52490[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52489, NM(193), SITE(32845), t52490, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52493 = (0.8 * num(get(L5_29235, NM(65), SITE(32846)))); (t52493 * num(({ const Value t52491 = L5_29235; ({ const Value t52492[] = {Value(0.3), Value(0.6)}; invoke(t52491, NM(154), SITE(32847), t52492, uint32_t(2)); }); }))); }))}; invoke(t52487, NM(556), SITE(32848), t52488, uint32_t(3)); }); })}; invoke(t52485, NM(555), SITE(32849), t52486, uint32_t(1)); }); })}; invoke(t52483, NM(476), SITE(32850), t52484, uint32_t(5)); }); });
(void)({ const Value t52494 = P15_29229; ({ const Value t52495[] = {Value((x_29263 + 0.1)), Value(2.6), Value(((ww_29260 / n3_29261) - 0.2)), Value(0.8), ({ const Value t52496[] = {q2_29264}; call(mat5_29231, undefined, t52496, uint32_t(1)); })}; invoke(t52494, NM(476), SITE(32851), t52495, uint32_t(5)); }); });
if (less(get(P15_29229, NM(302), SITE(32852)), Value(4.0), 1)) {
(void)({ const Value t52497 = P15_29229; ({ const Value t52498[] = {({ Value t52500 = G.FIRMS_3310; element(t52500, Jmod(double(i32(({ double t52499 = (num(i_29232) * 7.0); (t52499 + (e_29262 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29263 + ((ww_29260 / n3_29261) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52501 = K2_29228; ({ const Value t52502[] = {(less(({ Value t52504 = ({ Value t52503 = element(q2_29264, 0.0); add(t52503, element(q2_29264, 1.0)); }); add(t52504, element(q2_29264, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3285), Value(0.95)}; invoke(t52501, NM(555), SITE(32853), t52502, uint32_t(2)); }); })}; invoke(t52497, NM(39), SITE(32854), t52498, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// canal 109516
Value f3271(Value K2_29548) { Globals& G = *now_; 
const Value t53027 = K2_29548; needObject(t53027); Value c2_29549 = get(t53027, NM(186), SITE(33174)); Value css12_29550 = get(t53027, NM(555), SITE(33175)); Value mixc18_29551 = get(t53027, NM(556), SITE(33176)); Value L5_29552 = get(t53027, NM(207), SITE(33177)); Value PX_29553 = get(t53027, NM(592), SITE(33178)); Value PY_29554 = get(t53027, NM(593), SITE(33179)); Value world_29555 = get(t53027, NM(500), SITE(33180)); Value box11_29556 = get(t53027, NM(476), SITE(33181)); Value right2_29557 = get(t53027, NM(595), SITE(33182)); Value f3_29558 = get(t53027, NM(116), SITE(33183)); Value dz_29559 = get(t53027, NM(587), SITE(33184)); double st6_29560 = 8.0; double z1_29561 = 79.0; double z0_29562 = 56.5; double m3_29563 = (num(f3_29558) / num(add(Value(z1_29561), dz_29559))); double a2_29564 = (std::floor((({ Value t53030 = get(K2_29548, NM(103), SITE(33185)); (num(t53030) - (({ Value t53029 = ({ const Value t53028[] = {get(K2_29548, NM(103), SITE(33186)), Value(z1_29561)}; call(PX_29553, undefined, t53028, uint32_t(2)); }); (num(t53029) - num(get(box11_29556, NM(7), SITE(33187)))); }) / m3_29563)); }) / st6_29560)) - 2.0); double b_29565 = (std::ceil((num(({ Value t53032 = get(K2_29548, NM(103), SITE(33188)); add(t53032, Value(((num(right2_29557) - num(({ const Value t53031[] = {get(K2_29548, NM(103), SITE(33189)), Value(z1_29561)}; call(PX_29553, undefined, t53031, uint32_t(2)); }))) / m3_29563))); })) / st6_29560)) + 2.0);
Box* l_29568 = box(Value(array()));
Value water5_29569 = (truthy(get(L5_29552, NM(602), SITE(33193))) ? ({ const Value t53033[] = {get(L5_29552, NM(579), SITE(33190)), get(L5_29552, NM(13), SITE(33191)), Value(0.35)}; call(mixc18_29551, undefined, t53033, uint32_t(3)); }) : get(L5_29552, NM(579), SITE(33192)));

{ double i_29578 = a2_29564;
for (; (i_29578 <= b_29565); (i_29578 = (i_29578 + 1.0))) {
{
double X_29579 = (i_29578 * st6_29560);
if (f3273(X_29579, K2_29548)) {
(void)({ const Value t53035 = l_29568->v; ({ const Value t53036[] = {Value(X_29579)}; invoke(t53035, NM(2), SITE(33194), t53036, uint32_t(1)); }); });
} else {
(void)f3274(l_29568, c2_29549, PX_29553, z1_29561, PY_29554, z0_29562, css12_29550, mixc18_29551, water5_29569, L5_29552, K2_29548, world_29555);
}
}
} }
(void)f3274(l_29568, c2_29549, PX_29553, z1_29561, PY_29554, z0_29562, css12_29550, mixc18_29551, water5_29569, L5_29552, K2_29548, world_29555);
(void)({ const Value t53037 = c2_29549; invoke(t53037, NM(119), SITE(33195), nullptr, uint32_t(0)); });
{ double e_29580 = 0.0;
for (; (e_29580 < 3.0); (e_29580 = (e_29580 + 1.0))) {
{
double z_29581 = (75.0 - (e_29580 * 6.0)); double m22_29582 = (num(f3_29558) / num(add(Value(z_29581), dz_29559)));
{ double i_29583 = (a2_29564 * 3.0);
for (; (i_29583 <= (b_29565 * 3.0)); (i_29583 = (i_29583 + 1.0))) {
{
double X_29584 = ((num(({ double t53041 = i_29583; add(Value(t53041), ({ const Value t53040[] = {get(world_29555, NM(492), SITE(33196)), Value((1680.0 + e_29580)), Value(i_29583)}; call(G.hash_268, undefined, t53040, uint32_t(3)); })); })) * st6_29560) / 3.0); Value n3_29585 = ({ const Value t53042[] = {get(world_29555, NM(492), SITE(33197)), Value((1683.0 + e_29580)), Value((X_29584 / 26.0))}; call(G.noise_269, undefined, t53042, uint32_t(3)); });
if ((less(n3_29585, Value(0.12), 0) || !f3273(X_29584, K2_29548))) {
continue;
}
Value x_29586 = ({ const Value t53043[] = {Value(X_29584), Value(z_29581)}; call(PX_29553, undefined, t53043, uint32_t(2)); }); Value y_29587 = ({ const Value t53044[] = {f3272(Value(X_29584), K2_29548, world_29555), Value(z_29581)}; call(PY_29554, undefined, t53044, uint32_t(2)); }); double w_29588 = ((0.3 + (0.3 * num(({ const Value t53045[] = {get(world_29555, NM(492), SITE(33198)), Value(1686.0), Value(i_29583), Value(e_29580)}; call(G.hash_268, undefined, t53045, uint32_t(4)); })))) * m22_29582);
(void)({ const Value t53046 = c2_29549; ({ const Value t53047[] = {add(x_29586, Value(w_29588)), y_29587}; invoke(t53046, NM(326), SITE(33199), t53047, uint32_t(2)); }); });
(void)({ const Value t53048 = c2_29549; ({ const Value t53049[] = {x_29586, y_29587, Value(w_29588), Value(Jmax(0.7, (w_29588 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53048, NM(324), SITE(33200), t53049, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53054 = ({ const Value t53050[] = {({ const Value t53051[] = {({ const Value t53052 = L5_29552; ({ const Value t53053[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53052, NM(193), SITE(33201), t53053, uint32_t(1)); }); }), get(L5_29552, NM(104), SITE(33202)), Value(0.15)}; call(mixc18_29551, undefined, t53051, uint32_t(3)); })}; call(css12_29550, undefined, t53050, uint32_t(1)); }); set(c2_29549, NM(27), t53054, SITE(33203)); t53054; });
(void)({ const Value t53055 = c2_29549; invoke(t53055, NM(204), SITE(33204), nullptr, uint32_t(0)); });
return undefined;
}
// deco 111245
bool f3297(double X_29820, Value world_29802) { 
return equal(get(({ const Value t53507 = world_29802; ({ const Value t53508[] = {Value(X_29820), Value(12.0)}; invoke(t53507, NM(81), SITE(33527), t53508, uint32_t(2)); }); }), NM(650), SITE(33528)), TX(2246));
}
// stream3 111757
Value f3323(Value K2_30030) { Globals& G = *now_; 
const Value t53944 = K2_30030; needObject(t53944); Value c2_30031 = get(t53944, NM(186), SITE(33733)); Value css12_30032 = get(t53944, NM(555), SITE(33734)); Value mixc18_30033 = get(t53944, NM(556), SITE(33735)); Value L5_30034 = get(t53944, NM(207), SITE(33736)); Value PX_30035 = get(t53944, NM(592), SITE(33737)); Value PY_30036 = get(t53944, NM(593), SITE(33738)); Value world_30037 = get(t53944, NM(500), SITE(33739)); Value box11_30038 = get(t53944, NM(476), SITE(33740)); Value right2_30039 = get(t53944, NM(595), SITE(33741)); Value f3_30040 = get(t53944, NM(116), SITE(33742)); Value dz_30041 = get(t53944, NM(587), SITE(33743)); double st6_30042 = 8.0; double z1_30043 = 82.0; double z0_30044 = 57.0; double m3_30045 = (num(f3_30040) / num(add(Value(z1_30043), dz_30041))); double a2_30046 = (std::floor((({ Value t53947 = get(K2_30030, NM(103), SITE(33744)); (num(t53947) - (({ Value t53946 = ({ const Value t53945[] = {get(K2_30030, NM(103), SITE(33745)), Value(z1_30043)}; call(PX_30035, undefined, t53945, uint32_t(2)); }); (num(t53946) - num(get(box11_30038, NM(7), SITE(33746)))); }) / m3_30045)); }) / st6_30042)) - 2.0); double b_30047 = (std::ceil((num(({ Value t53949 = get(K2_30030, NM(103), SITE(33747)); add(t53949, Value(((num(right2_30039) - num(({ const Value t53948[] = {get(K2_30030, NM(103), SITE(33748)), Value(z1_30043)}; call(PX_30035, undefined, t53948, uint32_t(2)); }))) / m3_30045))); })) / st6_30042)) + 2.0); Value sky3_30049 = (truthy(get(L5_30034, NM(602), SITE(33752))) ? ({ const Value t53950[] = {get(L5_30034, NM(579), SITE(33749)), get(L5_30034, NM(13), SITE(33750)), Value(0.3)}; call(mixc18_30033, undefined, t53950, uint32_t(3)); }) : get(L5_30034, NM(579), SITE(33751)));
Box* l_30050 = box(Value(array()));

{ double i_30057 = a2_30046;
for (; (i_30057 <= b_30047); (i_30057 = (i_30057 + 1.0))) {
{
double X_30058 = (i_30057 * st6_30042);
if (f3324(X_30058, K2_30030)) {
(void)({ const Value t53952 = l_30050->v; ({ const Value t53953[] = {Value(X_30058)}; invoke(t53952, NM(2), SITE(33753), t53953, uint32_t(1)); }); });
} else {
(void)f3325(l_30050, c2_30031, PX_30035, z1_30043, PY_30036, K2_30030, z0_30044, css12_30032, mixc18_30033, L5_30034, sky3_30049);
}
}
} }
(void)f3325(l_30050, c2_30031, PX_30035, z1_30043, PY_30036, K2_30030, z0_30044, css12_30032, mixc18_30033, L5_30034, sky3_30049);
if (less(get(L5_30034, NM(65), SITE(33754)), Value(0.9), 1)) {
return undefined;
}
{ double e_30059 = 0.0;
for (; (e_30059 < 3.0); (e_30059 = (e_30059 + 1.0))) {
{
double z_30060 = (77.0 - (e_30059 * 7.0)); double m22_30061 = (num(f3_30040) / num(add(Value(z_30060), dz_30041)));
(void)({ const Value t53955 = c2_30031; invoke(t53955, NM(119), SITE(33755), nullptr, uint32_t(0)); });
{ double i_30062 = std::floor(((a2_30046 * st6_30042) / 11.0));
for (; (i_30062 <= ((b_30047 * st6_30042) / 11.0)); (i_30062 = (i_30062 + 1.0))) {
{
double X_30063 = (num(({ double t53958 = i_30062; add(Value(t53958), ({ const Value t53957[] = {get(world_30037, NM(492), SITE(33756)), Value((1690.0 + e_30059)), Value(i_30062)}; call(G.hash_268, undefined, t53957, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t53959[] = {get(world_30037, NM(492), SITE(33757)), Value((1693.0 + e_30059)), Value(i_30062)}; call(G.hash_268, undefined, t53959, uint32_t(3)); }), Value(0.55), 1) || !f3324(X_30063, K2_30030))) {
continue;
}
Value x_30064 = ({ const Value t53960[] = {Value(X_30063), Value(z_30060)}; call(PX_30035, undefined, t53960, uint32_t(2)); }); Value y_30065 = ({ const Value t53961[] = {({ const Value t53962[] = {K2_30030, Value(X_30063)}; call(G.levOf_3513, undefined, t53962, uint32_t(2)); }), Value(z_30060)}; call(PY_30036, undefined, t53961, uint32_t(2)); }); double w_30066 = ((2.0 + (3.4 * num(({ const Value t53963[] = {get(world_30037, NM(492), SITE(33758)), Value(1696.0), Value(i_30062), Value(e_30059)}; call(G.hash_268, undefined, t53963, uint32_t(4)); })))) * m22_30061);
(void)({ const Value t53964 = c2_30031; ({ const Value t53965[] = {add(x_30064, Value(w_30066)), y_30065}; invoke(t53964, NM(326), SITE(33759), t53965, uint32_t(2)); }); });
(void)({ const Value t53966 = c2_30031; ({ const Value t53967[] = {add(x_30064, Value((1.4 * std::sin(({ double t53968 = (num(get(K2_30030, NM(502), SITE(33760))) * 0.4); (t53968 + i_30062); }))))), y_30065, Value(w_30066), Value(Jmax(0.8, (w_30066 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53966, NM(324), SITE(33761), t53967, uint32_t(7)); }); });
}
} }
(void)({ const Value t53973 = ({ const Value t53969[] = {({ const Value t53970[] = {({ const Value t53971 = L5_30034; ({ const Value t53972[] = {((e_30059 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t53971, NM(193), SITE(33762), t53972, uint32_t(1)); }); }), get(L5_30034, NM(104), SITE(33763)), Value(0.15)}; call(mixc18_30033, undefined, t53970, uint32_t(3)); }), Value(0.42)}; call(css12_30032, undefined, t53969, uint32_t(2)); }); set(c2_30031, NM(27), t53973, SITE(33764)); t53973; });
(void)({ const Value t53974 = c2_30031; invoke(t53974, NM(204), SITE(33765), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 111829
Value w3331(const Call& c) { (void)c;   const Value c2_30076 = c.fn->held_()[0];   
return ({ const Value t54131 = c2_30076; invoke(t54131, NM(204), SITE(33837), nullptr, uint32_t(0)); });
}
// park2 113858
Value f3362(Value K2_30433, Value b_30434) { Globals& G = *now_; 
Value sd_30435 = get(get(K2_30433, NM(500), SITE(34213)), NM(492), SITE(34214)); double X0_30436 = (num(b_30434) * G.BLOCK_3539); Value mat5_30438 = ({ const Value t54980[] = {K2_30433}; call(G.near6_3171, undefined, t54980, uint32_t(1)); });
(void)({ const Value t54981[] = {K2_30433, TX(2280), Value(((X0_30436 + 40.0) + (60.0 * num(f3363(1.0, sd_30435, b_30434))))), Value(90.0), Value(double(i32(num(add(sd_30435, b_30434))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54981, uint32_t(5)); });
if (truthy(({ const Value t54983 = ({ const Value t54982[] = {K2_30433}; call(G.fair2_3549, undefined, t54982, uint32_t(1)); }); !truthy(t54983) ? t54983 : Value(less(get(get(K2_30433, NM(501), SITE(34215)), NM(490), SITE(34216)), Value(17.0), 1)); }))) {
{
(void)({ const Value t54984[] = {K2_30433, TX(2281), Value(((X0_30436 + 24.0) + (20.0 * num(f3363(2.0, sd_30435, b_30434))))), Value(96.0), Value(double(i32(num(add(sd_30435, Value((num(b_30434) * 3.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54984, uint32_t(5)); });
(void)({ const Value t54985[] = {K2_30433, TX(2281), Value(((X0_30436 + 104.0) + (16.0 * num(f3363(3.0, sd_30435, b_30434))))), Value(98.0), Value(double(i32(num(add(sd_30435, Value((num(b_30434) * 5.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54985, uint32_t(5)); });
(void)({ const Value t54986[] = {K2_30433, TX(2282), Value(((X0_30436 + 72.0) + (8.0 * num(f3363(4.0, sd_30435, b_30434))))), Value(84.0), Value(double(i32(num(add(sd_30435, Value((num(b_30434) * 7.0))))) & i32(4095.0)))}; call(G.small7_3548, undefined, t54986, uint32_t(5)); });
}
}
double z_30439 = 63.0; double m3_30440 = ({ Value t54987 = get(K2_30433, NM(116), SITE(34217)); (num(t54987) / num(add(Value(z_30439), get(K2_30433, NM(587), SITE(34218))))); }); Value P15_30441 = ({ const Value t54988[] = {K2_30433, ({ const Value t54989 = K2_30433; ({ const Value t54990[] = {Value(X0_30436), Value(z_30439)}; invoke(t54989, NM(592), SITE(34219), t54990, uint32_t(2)); }); }), add(({ const Value t54991 = K2_30433; ({ const Value t54992[] = {({ const Value t54993 = get(K2_30433, NM(500), SITE(34220)); ({ const Value t54994[] = {Value((X0_30436 + 72.0))}; invoke(t54993, NM(42), SITE(34221), t54994, uint32_t(1)); }); }), Value(z_30439)}; invoke(t54991, NM(593), SITE(34222), t54992, uint32_t(2)); }); }), Value(1.0)), Value(m3_30440), ({ const Value t54995 = K2_30433; ({ const Value t54996[] = {get(K2_30433, NM(49), SITE(34223)), Value(0.6)}; invoke(t54995, NM(555), SITE(34224), t54996, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t54988, uint32_t(5)); });
(void)({ const double t54997 = 0.9; set(get(K2_30433, NM(186), SITE(34225)), NM(290), Value(t54997), SITE(34226)); t54997; });
double n3_30442 = 24.0; Value l_30443 = Value(array()); Value u_30444 = Value(array());
{ double e_30446 = 0.0;
for (; (e_30446 <= n3_30442); (e_30446 = (e_30446 + 1.0))) {
{
double x_30447 = (4.0 + (({ double t54999 = (G.BLOCK_3539 - 8.0); (t54999 * e_30446); }) / n3_30442));
(void)({ const Value t55000 = l_30443; ({ const Value t55001[] = {listed({Value(x_30447), Value((0.75 + (0.12 * std::sin((e_30446 * 1.7)))))})}; invoke(t55000, NM(2), SITE(34227), t55001, uint32_t(1)); }); });
(void)({ const Value t55002 = u_30444; ({ const Value t55003[] = {listed({Value(x_30447), Value(0.0)})}; invoke(t55002, NM(2), SITE(34228), t55003, uint32_t(1)); }); });
}
} }
(void)({ const Value t55004 = P15_30441; ({ const Value t55005[] = {({ Arr* t55006 = array(2); spread(t55006, l_30443); spread(t55006, ({ const Value t55007 = u_30444; invoke(t55007, NM(59), SITE(34229), nullptr, uint32_t(0)); })); Value{t55006}; }), ({ const Value t55008[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_30438, undefined, t55008, uint32_t(1)); })}; invoke(t55004, NM(562), SITE(34230), t55005, uint32_t(2)); }); });
(void)({ const Value t55009 = P15_30441; ({ const Value t55010[] = {listed({l_30443}), ({ const Value t55011[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_30438, undefined, t55011, uint32_t(1)); }), Value(1.4)}; invoke(t55009, NM(210), SITE(34231), t55010, uint32_t(3)); }); });
{ double e_30448 = 0.0;
for (; (e_30448 < 19.0); (e_30448 = (e_30448 + 1.0))) {
{
double x_30449 = (6.0 + (134.0 * num(({ const Value t55013[] = {sd_30435, b_30434, Value((e_30448 + 9.0))}; call(G.hash_268, undefined, t55013, uint32_t(3)); })))); Value k_30450 = ({ const Value t55014[] = {sd_30435, b_30434, Value((e_30448 + 30.0))}; call(G.hash_268, undefined, t55014, uint32_t(3)); });
(void)({ double t55016 = (less(k_30450, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_30450)))); double t55017 = double(i32(num(add(Value((e_30448 * 5.0)), b_30434))) & i32(1023.0)); Value t55018 = ({ const Value t55015[] = {G.LEAF3_3536}; call(mat5_30438, undefined, t55015, uint32_t(1)); }); f3284(K2_30433, P15_30441, Value(x_30449), Value(t55016), Value(t55017), t55018, (less(k_30450, Value(0.16), 0) ? TX(2283) : (less(k_30450, Value(0.7), 0) ? TX(2239) : TX(2240)))); });
}
} }
if (truthy(({ const Value t55019[] = {K2_30433}; call(G.fair2_3549, undefined, t55019, uint32_t(1)); }))) {
{ double e_30451 = 0.0;
for (; (e_30451 < 14.0); (e_30451 = (e_30451 + 1.0))) {
{
double a2_30452 = ((X0_30436 + 8.0) + (128.0 * num(({ const Value t55021[] = {sd_30435, b_30434, Value((e_30451 + 50.0))}; call(G.hash_268, undefined, t55021, uint32_t(3)); })))); double v_30453 = (Jmod(({ double t55024 = ({ Value t55023 = get(K2_30433, NM(502), SITE(34232)); (num(t55023) * num(add(Value(1.0), ({ const Value t55022[] = {Value(e_30451), b_30434}; call(G.hash_268, undefined, t55022, uint32_t(2)); })))); }); (t55024 + (40.0 * e_30451)); }), 60.0) - 30.0); double go4_30454 = Jmod(e_30451, 3.0);
(void)({ const Value t55025 = K2_30433; ({ const Value t55026[] = {Value((a2_30452 + (truthy(go4_30454) ? (v_30453 * (truthy(double(i32(e_30451) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t55027 = object(6); copyInto(t55027, ({ const Value t55028 = K2_30433; ({ const Value t55029[] = {Value(double(i32(({ double t55030 = (num(b_30434) * 9.0); (t55030 + e_30451); })) & i32(4095.0)))}; invoke(t55028, NM(631), SITE(34233), t55029, uint32_t(1)); }); })); t55027->put(NM(370), Value((truthy(double(i32(e_30451) & i32(1.0))) ? 1.0 : (-1.0)))); t55027->put(NM(496), (truthy(go4_30454) ? Value(({ Value t55031 = get(K2_30433, NM(502), SITE(34234)); (num(t55031) * (4.0 + Jmod(e_30451, 3.0))); })) : ({ 0.0; undefined; }))); t55027->put(NM(361), (truthy(go4_30454) ? ({ 0.0; undefined; }) : TX(1320))); t55027->put(NM(801), (truthy(go4_30454) ? ({ 0.0; undefined; }) : TX(1497))); t55027->put(NM(297), Value(((Jmod(e_30451, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t55027}; })}; invoke(t55025, NM(505), SITE(34235), t55026, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t55032 = P15_30441; ({ const Value t55033[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t55034[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30438, undefined, t55034, uint32_t(1)); }), Value(1.6)}; invoke(t55032, NM(210), SITE(34236), t55033, uint32_t(3)); }); });
(void)({ const Value t55035 = P15_30441; ({ const Value t55036[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t55037[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_30438, undefined, t55037, uint32_t(1)); }), Value(1.4)}; invoke(t55035, NM(210), SITE(34237), t55036, uint32_t(3)); }); });
(void)({ const Value t55038 = P15_30441; ({ const Value t55039[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t55040[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_30438, undefined, t55040, uint32_t(1)); })}; invoke(t55038, NM(476), SITE(34238), t55039, uint32_t(5)); }); });
(void)({ const Value t55041 = P15_30441; ({ const Value t55042[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P15_30441, NM(190), SITE(34239)), Value(1.2)}; invoke(t55041, NM(210), SITE(34240), t55042, uint32_t(3)); }); });
(void)({ const Value t55043 = P15_30441; ({ const Value t55044[] = {TX(2284), Value(97.1), Value(1.35), Value(0.7)}; invoke(t55043, NM(39), SITE(34241), t55044, uint32_t(4)); }); });
return undefined;
}
// tree 116642
Value w3407(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_30720 = c.fn->held_()[0]; const double X_30722 = num(c.fn->held_()[1]); const double z_30723 = num(c.fn->held_()[2]);  Value x_30753 = c[0]; Value dz_30754 = c[1]; Value w_30755 = c[2]; Value h4_30756 = c[3]; Value sd_30757 = c[4]; 
return ({ const Value t55745 = U2_30720; ({ const Value t55746[] = {TX(691), add(Value(X_30722), x_30753), add(Value(z_30723), dz_30754), w_30755, h4_30756, sd_30757, get(G.TOWER2_3641, NM(574), SITE(34758))}; invoke(t55745, NM(1143), SITE(34759), t55746, uint32_t(7)); }); });
}
// y 116944
Value f3435(double X_30991, double h4_30992, Value K2_30973, Value Q6_30974, double H7_30976, double z_30975) { 
return ({ const Value t56288 = K2_30973; ({ const Value t56289[] = {add(add(({ const Value t56290 = Q6_30974; ({ const Value t56291[] = {Value(X_30991)}; invoke(t56290, NM(640), SITE(35130), t56291, uint32_t(1)); }); }), Value(H7_30976)), Value(h4_30992)), Value(z_30975)}; invoke(t56288, NM(593), SITE(35131), t56289, uint32_t(2)); }); });
}
// function 117317
Value w3471(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31141 = c.fn->held_()[0]; const Value Q6_31142 = c.fn->held_()[1]; const Value U2_31156 = c.fn->held_()[2]; const Value it_31236 = c.fn->held_()[3]; const double C7_31234 = num(c.fn->held_()[4]); const double z_31231 = num(c.fn->held_()[5]); const Value r4_31228 = c.fn->held_()[6]; const Value i_31227 = c.fn->held_()[7];   
return f3399(K2_31141, Q6_31142, U2_31156, it_31236, C7_31234, z_31231, r4_31228, i_31227, G.KIOSK_3705);
}
// mixc 118387
Value w3602(const Call& c) { (void)c;     Value p_31982 = c[0]; 
return p_31982;
}
// edgeOf2 119456
Value f3663(Value K2_32533, Value q2_32534, Value S44_32535, double k_32536) { Globals& G = *now_; 
Value X_32537 = element(get(q2_32534, NM(1710), SITE(37285)), k_32536); Value o_32538 = element(get(S44_32535, NM(171), SITE(37286)), k_32536); double m3_32539 = ({ Value t59872 = get(K2_32533, NM(116), SITE(37287)); (num(t59872) / num(({ Value t59871 = G.Z0_3747; add(t59871, get(K2_32533, NM(587), SITE(37288))); }))); }); const Value t59874 = ({ const Value t59873[] = {K2_32533, X_32537}; call(G.quadOf_3775, undefined, t59873, uint32_t(2)); }); needObject(t59874); Value p_32540 = get(t59874, NM(124), SITE(37289)); Value P15_32541 = ({ Arr* t59875 = array(4); t59875->push(K2_32533); spread(t59875, ({ const Value t59876[] = {G.Z0_3747, Value(0.0)}; call(p_32540, undefined, t59876, uint32_t(2)); })); t59875->push(Value(m3_32539)); t59875->push(({ const Value t59877 = K2_32533; ({ const Value t59878[] = {G.BLACK18_3752, Value(0.7)}; invoke(t59877, NM(555), SITE(37290), t59878, uint32_t(2)); }); })); const Value t59875r = call(G.pen5_3174, undefined, t59875->a, uint32_t(t59875->n)); keep(t59875); t59875r; }); double up6_32542 = (G.HALF4_3750 * num(o_32538));
(void)({ const double t59879 = 0.9; set(get(K2_32533, NM(186), SITE(37291)), NM(290), Value(t59879), SITE(37292)); t59879; });
if (((G.HALF4_3750 - up6_32542) > 0.03)) {
(void)f3649(K2_32533, P15_32541, 0.0, (G.HALF4_3750 - up6_32542), 1.0);
}
if (({ double t59880 = (G.HALF4_3750 + up6_32542); (t59880 < G.H4_3749); })) {
(void)({ double t59882 = (G.HALF4_3750 + up6_32542); f3649(K2_32533, P15_32541, t59882, ({ double t59881 = G.H4_3749; Jmin(t59881, (G.GATE_3581 + up6_32542)); }), (-1.0)); });
}
return undefined;
}
// house5 121360
Value f3736(Value K2_33069, Value P15_33070, Value r4_33071, Value mat5_33072, double i_33073, double G22_33074, Value name_33075) { Globals& G = *now_; 
const Value t60957 = K2_33069; needObject(t60957); Value L5_33076 = get(t60957, NM(207), SITE(37993)); Value c2_33077 = get(t60957, NM(186), SITE(37994)); Value kind3_33079 = (truthy(double(i32(i_33073) & i32(1.0))) ? ({ const Value t60960 = ({ const Value t60958 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60959[] = {Value(function(w3738, "", 1, {Value(i_33073), K2_33069}, 2))}; invoke(t60958, NM(16), SITE(37995), t60959, uint32_t(1)); }); }); ({ const Value t60961[] = {Value(function(w3739, "", 1, {Value(i_33073), K2_33069}, 2))}; invoke(t60960, NM(208), SITE(37996), t60961, uint32_t(1)); }); }) : Value(f3737(i_33073, K2_33069))); Value wall6_33080 = ({ const Value t60962[] = {({ Value t60964 = G.HULL4_3835; element(t60964, double(i32((num(({ const Value t60963[] = {Value(2.0)}; call(r4_33071, undefined, t60963, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33072, undefined, t60962, uint32_t(1)); }); Value dark5_33081 = ({ const Value t60965[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33072, undefined, t60965, uint32_t(1)); }); Value col_33082 = ({ Value t60967 = listed({G.CYAN2_3830, G.AMBER3_3832, G.ROSE3_3833, G.MINT2_3834, G.VIOLET2_3831}); element(t60967, double(i32((num(({ const Value t60966[] = {Value(3.0)}; call(r4_33071, undefined, t60966, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33083 = ({ const Value t60968 = K2_33069; ({ const Value t60969[] = {({ const Value t60970 = K2_33069; ({ const Value t60971[] = {({ const Value t60972 = mat5_33072; ({ const Value t60973[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t60972, NM(1750), SITE(37997), t60973, uint32_t(1)); }); }), G.WARM24_3827, Value((0.82 * num(({ const Value t60974 = L5_33076; ({ const Value t60975[] = {({ const Value t60976[] = {Value(4.0)}; call(r4_33071, undefined, t60976, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t60974, NM(220), SITE(37998), t60975, uint32_t(4)); }); }))))}; invoke(t60970, NM(556), SITE(37999), t60971, uint32_t(3)); }); })}; invoke(t60968, NM(555), SITE(38000), t60969, uint32_t(1)); }); });

if (equal(kind3_33079, Value(0.0))) {
{
(void)f3718(K2_33069, P15_33070, Value(9.0), Value(8.4), made(SHAPE(602), {mat5_33072, Value(i_33073), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3742(9.0, MISSING, P15_33070, dark5_33081, warm16_33083, L5_33076, K2_33069);
(void)f3740(9.0, 8.6, 1.1, MISSING, P15_33070, name_33075, mat5_33072, K2_33069, col_33082, L5_33076, r4_33071);
}
} else {
if (equal(kind3_33079, Value(1.0))) {
{
for (Walk t60977(({ Arr* t60979 = array(3); t60979->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t60979->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t60979, (less(({ const Value t60980[] = {Value(6.0)}; call(r4_33071, undefined, t60980, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t60979}; })); t60977.next();) { const Value t60978 = listOf(t60977.now()); Value x_33096 = element(t60978, 0.0); Value y_33097 = element(t60978, 1.0); Value w_33098 = element(t60978, 2.0);
{
(void)({ const Value t60981 = P15_33070; ({ const Value t60982[] = {listed({listed({add(x_33096, Value(1.0)), y_33097}), listed({x_33096, add(y_33097, Value(0.4)), x_33096, add(y_33097, Value(2.2))}), listed({x_33096, add(y_33097, Value(4.2)), add(x_33096, Value(1.2)), add(y_33097, Value(4.4))}), listed({Value((num(add(x_33096, w_33098)) - 1.2)), add(y_33097, Value(4.4))}), listed({add(x_33096, w_33098), add(y_33097, Value(4.2)), add(x_33096, w_33098), add(y_33097, Value(2.2))}), listed({add(x_33096, w_33098), add(y_33097, Value(0.4)), Value((num(add(x_33096, w_33098)) - 1.0)), y_33097})}), wall6_33080}; invoke(t60981, NM(747), SITE(38001), t60982, uint32_t(2)); }); });
(void)({ const Value t60983 = P15_33070; ({ const Value t60984[] = {listed({listed({listed({add(x_33096, Value((num(w_33098) * 0.3))), add(y_33097, Value(0.1))}), listed({add(x_33096, Value((num(w_33098) * 0.3))), add(y_33097, Value(4.3))})}), listed({listed({add(x_33096, Value((num(w_33098) * 0.7))), add(y_33097, Value(0.1))}), listed({add(x_33096, Value((num(w_33098) * 0.7))), add(y_33097, Value(4.3))})})}), null, Value(0.7)}; invoke(t60983, NM(210), SITE(38002), t60984, uint32_t(3)); }); });
{ double e_33099 = 0.0;
for (; ({ double t60986 = e_33099; (t60986 < std::floor((num(w_33098) / 3.4))); }); (e_33099 = (e_33099 + 1.0))) {
if (truthy(({ const Value t60988 = y_33097; truthy(t60988) ? t60988 : Value((std::fabs((num(({ Value t60987 = add(x_33096, Value(2.0)); add(t60987, Value((e_33099 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t60989 = P15_33070; ({ const Value t60990[] = {({ Value t60991 = add(x_33096, Value(2.0)); add(t60991, Value((e_33099 * 3.4))); }), add(y_33097, Value(2.5)), Value(0.85), ({ const Value t60992[] = {K2_33069, ({ const Value t60993[] = {Value(i_33073), Value(e_33099), Value(double(i32(num(y_33097)) | i32(0.0)))}; call(G.hash_268, undefined, t60993, uint32_t(3)); })}; call(G.pane7_3173, undefined, t60992, uint32_t(2)); }), Value(true)}; invoke(t60989, NM(349), SITE(38003), t60990, uint32_t(5)); }); });
}
} }
}
}
(void)f3742(9.0, MISSING, P15_33070, dark5_33081, warm16_33083, L5_33076, K2_33069);
(void)f3740(9.0, (less(({ const Value t60994[] = {Value(6.0)}; call(r4_33071, undefined, t60994, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33070, name_33075, mat5_33072, K2_33069, col_33082, L5_33076, r4_33071);
}
} else {
if (equal(kind3_33079, Value(2.0))) {
{
(void)({ const Value t60995 = P15_33070; ({ const Value t60996[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33080}; invoke(t60995, NM(747), SITE(38004), t60996, uint32_t(2)); }); });
for (Walk t60997(listed({Value(0.82), Value(0.64)})); t60997.next();) { Value u_33100 = t60997.now();
(void)({ const Value t60998 = P15_33070; ({ const Value t60999[] = {listed({({ const Value t61000 = global(NM(122), SITE(38005)); ({ const Value t61001[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3743, "", 2, {u_33100}, 2))}; invoke(t61000, NM(123), SITE(38006), t61001, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t60998, NM(210), SITE(38007), t60999, uint32_t(3)); }); });
}
(void)({ const Value t61002 = P15_33070; ({ const Value t61003[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33083}; invoke(t61002, NM(747), SITE(38008), t61003, uint32_t(2)); }); });
(void)({ const Value t61004 = P15_33070; ({ const Value t61005[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61004, NM(210), SITE(38009), t61005, uint32_t(3)); }); });
if (less(({ const Value t61006[] = {Value(7.0)}; call(r4_33071, undefined, t61006, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61007 = P15_33070; ({ const Value t61008[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61009[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33072, undefined, t61009, uint32_t(1)); })}; invoke(t61007, NM(747), SITE(38010), t61008, uint32_t(2)); }); });
}
}
(void)f3740(9.0, 7.3, 1.05, 0.0, P15_33070, name_33075, mat5_33072, K2_33069, col_33082, L5_33076, r4_33071);
}
} else {
if (equal(kind3_33079, Value(3.0))) {
{
double h4_33104 = (8.0 + (5.0 * num(({ const Value t61010[] = {Value(8.0)}; call(r4_33071, undefined, t61010, uint32_t(1)); }))));
(void)({ const Value t61011 = P15_33070; ({ const Value t61012[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33104 * 0.6))}), listed({Value(1.6), Value(h4_33104), Value(5.0), Value(h4_33104)}), listed({Value(11.0), Value((h4_33104 * 1.04))}), listed({Value(16.6), Value(h4_33104), Value(16.8), Value((h4_33104 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33080}; invoke(t61011, NM(747), SITE(38011), t61012, uint32_t(2)); }); });
(void)({ const Value t61013 = c2_33077; const Value t61015 = get(t61013, NM(30), SITE(38012)); const double t61016 = (num(t61015) * 0.45); set(t61013, NM(30), Value(t61016), SITE(38013)); t61016; });
(void)({ const Value t61017 = P15_33070; ({ const Value t61018[] = {({ const Value t61019 = global(NM(122), SITE(38014)); ({ const Value t61020[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3744, "", 2, {Value(h4_33104)}, 2))}; invoke(t61019, NM(123), SITE(38015), t61020, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61017, NM(210), SITE(38016), t61018, uint32_t(3)); }); });
(void)({ const Value t61021 = c2_33077; const Value t61023 = get(t61021, NM(30), SITE(38017)); const double t61024 = (num(t61023) / 0.45); set(t61021, NM(30), Value(t61024), SITE(38018)); t61024; });
{ double y_33107 = 4.0;
for (; (y_33107 < (h4_33104 - 2.0)); (void)(y_33107 = (y_33107 + 3.4))) {
{ double e_33108 = 0.0;
for (; (e_33108 < 4.0); (e_33108 = (e_33108 + 1.0))) {
(void)({ const Value t61027 = P15_33070; ({ const Value t61028[] = {listed({listed({Value((3.4 + (e_33108 * 3.4))), Value(y_33107)}), listed({Value((3.4 + (e_33108 * 3.4))), Value((y_33107 + 1.7)), Value((4.2 + (e_33108 * 3.4))), Value((y_33107 + 1.7))}), listed({Value((5.0 + (e_33108 * 3.4))), Value((y_33107 + 1.7)), Value((5.0 + (e_33108 * 3.4))), Value(y_33107)})}), ({ const Value t61029[] = {K2_33069, ({ const Value t61030[] = {Value(i_33073), Value(e_33108), Value(double(i32(y_33107) | i32(0.0)))}; call(G.hash_268, undefined, t61030, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61029, uint32_t(2)); })}; invoke(t61027, NM(747), SITE(38019), t61028, uint32_t(2)); }); });
} }
} }
(void)f3742(9.0, MISSING, P15_33070, dark5_33081, warm16_33083, L5_33076, K2_33069);
(void)f3740(9.0, (h4_33104 + 0.8), MISSING, MISSING, P15_33070, name_33075, mat5_33072, K2_33069, col_33082, L5_33076, r4_33071);
}
} else {
{
double tall2_33109 = (2.0 + double(i32((num(({ const Value t61031[] = {Value(9.0)}; call(r4_33071, undefined, t61031, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3740(9.0, (1.55 + (tall2_33109 * 4.0)), 1.1, 0.7, P15_33070, name_33075, mat5_33072, K2_33069, col_33082, L5_33076, r4_33071);
{ double e_33110 = 0.0;
for (; (e_33110 < 3.0); (e_33110 = (e_33110 + 1.0))) {
{ double y_33111 = 0.0;
for (; (y_33111 < tall2_33109); (y_33111 = (y_33111 + 1.0))) {
{
(void)({ const Value t61034 = P15_33070; ({ const Value t61035[] = {Value((0.6 + (e_33110 * 5.8))), Value((1.2 + (y_33111 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61037 = double(i32(y_33111) & i32(1.0)); double(i32(t61037) ^ i32(double(i32(e_33110) & i32(1.0)))); })) ? wall6_33080 : ({ const Value t61036[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33072, undefined, t61036, uint32_t(1)); }))}; invoke(t61034, NM(476), SITE(38020), t61035, uint32_t(5)); }); });
if (truthy(({ const bool t61038 = !(e_33110 == 1.0); t61038 ? Value(t61038) : Value(y_33111); }))) {
(void)({ const Value t61039 = P15_33070; ({ const Value t61040[] = {Value((1.6 + (e_33110 * 5.8))), Value((2.2 + (y_33111 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61041[] = {K2_33069, ({ const Value t61042[] = {Value(i_33073), Value(e_33110), Value(y_33111)}; call(G.hash_268, undefined, t61042, uint32_t(3)); })}; call(G.pane7_3173, undefined, t61041, uint32_t(2)); })}; invoke(t61039, NM(476), SITE(38021), t61040, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61043 = P15_33070; ({ const Value t61044[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61043, NM(210), SITE(38022), t61044, uint32_t(3)); }); });
(void)({ const Value t61045 = P15_33070; ({ const Value t61046[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61047[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33072, undefined, t61047, uint32_t(1)); })}; invoke(t61045, NM(562), SITE(38023), t61046, uint32_t(2)); }); });
(void)f3742(9.0, 1.25, P15_33070, dark5_33081, warm16_33083, L5_33076, K2_33069);
(void)f3722(K2_33069, P15_33070, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61048[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33072, undefined, t61048, uint32_t(1)); }), dark5_33081);
}
}
}
}
}
return undefined;
}
// plazaCell 123644
Value f3886(Value K2_34192, Value P15_34193, Value r4_34194, Value i_34195, Value G22_34196, Value X_34197, Value l_34198) { Globals& G = *now_; 
double n3_34199 = ((std::fabs(num(i_34195)) * 4.0) + 11.0); Value f3_34200 = ({ const Value t63637[] = {K2_34192}; call(G.near6_3171, undefined, t63637, uint32_t(1)); }); Value u_34201 = ({ const Value t63638[] = {Value(1.0)}; call(r4_34194, undefined, t63638, uint32_t(1)); });
if (less(u_34201, Value(0.56), 0)) {
{
(void)({ const Value t63639[] = {K2_34192, P15_34193, Value(0.4), Value(({ double t63641 = (num(G22_34196) - 3.0); (t63641 - (6.0 * num(({ const Value t63640[] = {Value(2.0)}; call(r4_34194, undefined, t63640, uint32_t(1)); })))); })), Value(n3_34199), X_34197, Value((6.0 + double(i32((num(({ const Value t63642[] = {Value(3.0)}; call(r4_34194, undefined, t63642, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63639, uint32_t(7)); });
return undefined;
}
}
if (less(u_34201, Value(0.72), 0)) {
{
(void)({ const Value t63643[] = {K2_34192, X_34197, G22_34196, Value(function(w3887, "", 0, {K2_34192, P15_34193, G22_34196, Value(n3_34199), X_34197, r4_34194}, 2)), Value(function(w3888, "", 0, {K2_34192, P15_34193, G22_34196, Value(n3_34199), X_34197, r4_34194}, 2))}; call(G.pair2_3986, undefined, t63643, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63644 = P15_34193; ({ const Value t63645[] = {Value(0.0), Value(0.0), G22_34196, Value(0.35), ({ const Value t63646[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34200, undefined, t63646, uint32_t(1)); })}; invoke(t63644, NM(476), SITE(39354), t63645, uint32_t(5)); }); });
{ double e_34202 = 0.0;
for (; (e_34202 < 4.0); (e_34202 = (e_34202 + 1.0))) {
(void)({ const Value t63648[] = {K2_34192, P15_34193, Value((3.0 + ((e_34202 * num(G22_34196)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63649[] = {Value(n3_34199), Value(e_34202)}; call(G.hash_268, undefined, t63649, uint32_t(2)); }))))), (truthy(double(i32(e_34202) & i32(1.0))) ? TX(2444) : TX(2445)), ({ const Value t63650[] = {Value((n3_34199 + e_34202)), Value(6.0)}; call(G.mod2_3958, undefined, t63650, uint32_t(2)); })}; call(G.grow2_3945, undefined, t63648, uint32_t(6)); });
} }
if (less(u_34201, Value(0.86), 0)) {
{
(void)({ const Value t63651 = P15_34193; ({ const Value t63652[] = {listed({listed({Value((num(G22_34196) * 0.4)), Value(0.35)}), listed({Value((num(G22_34196) * 0.44)), Value(4.8)}), listed({Value((num(G22_34196) * 0.5)), Value(5.4)}), listed({Value((num(G22_34196) * 0.53)), Value(3.0)}), listed({Value((num(G22_34196) * 0.6)), Value(4.0)}), listed({Value((num(G22_34196) * 0.56)), Value(0.35)})}), ({ const Value t63653[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34200, undefined, t63653, uint32_t(1)); })}; invoke(t63651, NM(562), SITE(39355), t63652, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63654 = P15_34193; ({ const Value t63655[] = {Value((num(G22_34196) * 0.3)), Value(0.35), Value((num(G22_34196) * 0.4)), Value(0.5), ({ const Value t63656[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34200, undefined, t63656, uint32_t(1)); })}; invoke(t63654, NM(476), SITE(39356), t63655, uint32_t(5)); }); });
{ double e_34203 = 0.0;
for (; (e_34203 < 7.0); (e_34203 = (e_34203 + 1.0))) {
{
double x_34204 = (num(G22_34196) * (0.33 + (0.055 * e_34203))); double k_34205 = (1.4 + (1.1 * Jpow(std::sin(({ double t63658 = (num(get(K2_34192, NM(502), SITE(39357))) * 0.7); (t63658 + (e_34203 * 0.9)); })), 2.0)));
(void)({ const Value t63659 = P15_34193; ({ const Value t63660[] = {listed({listed({listed({Value(x_34204), Value(0.8)}), listed({Value(x_34204), Value((0.8 + k_34205))})})}), ({ const Value t63661 = K2_34192; ({ const Value t63662[] = {({ const Value t63663 = K2_34192; ({ const Value t63664[] = {get(get(K2_34192, NM(207), SITE(39358)), NM(579), SITE(39359)), G.WHITE25_3884, Value(0.6)}; invoke(t63663, NM(556), SITE(39360), t63664, uint32_t(3)); }); }), Value(0.7)}; invoke(t63661, NM(555), SITE(39361), t63662, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34193, NM(302), SITE(39362))))))}; invoke(t63659, NM(210), SITE(39363), t63660, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3886(const Call& c) { (void)c;  return Value(f3886(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// skip 123804
Value w3908(const Call& c) { (void)c;     Value X_34341 = c[0]; Value q2_34342 = c[1]; 
return Value((std::fabs((num(X_34341) - num(get(q2_34342, NM(58), SITE(39550))))) < 40.0));
}
// function 129758
Value w4138(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36139 = c[0]; 
return ({ const Value t68001[] = {sc_36111, get(e_36139, NM(1195), SITE(41825))}; call(G.H_2_4213, undefined, t68001, uint32_t(2)); });
}
// ringP 131934
Value f4378(double i_37829, Value k_37830, Value A3_37771, double am_37778, double half6_37777) { 
const Value t70735 = listOf(element(A3_37771, i_37829)); Value x_37831 = element(t70735, 0.0); Value y_37832 = element(t70735, 1.0); double dx_37833 = (num(x_37831) - am_37778); double dy_37834 = Jmax(0.0, (num(y_37832) - 2.75)); double n3_37835 = ({ const double t70736 = Jhypot((dx_37833 / half6_37777), (dy_37834 / 2.95)); truthy(t70736) ? t70736 : 1.0; }); double nx_37836 = ((dx_37833 / half6_37777) / n3_37835); double ny_37837 = ((dy_37834 / 2.95) / n3_37835); double g_37838 = ({ const double t70737 = Jhypot(nx_37836, ny_37837); truthy(t70737) ? t70737 : 1.0; });
return listed({add(x_37831, Value(((nx_37836 / g_37838) * num(k_37830)))), add(y_37832, Value(((ny_37837 / g_37838) * num(k_37830))))});
}
// deep4 134671
double f4472(Value n3_38618, Value j_38614) { Globals& G = *now_; 
Value q3_38619 = ({ const Value t71924[] = {n3_38618, add(Value(653.0), j_38614)}; call(G.hash_268, undefined, t71924, uint32_t(2)); }); Value big4_38620 = ({ const Value t71925[] = {Value(std::floor((num(n3_38618) / 5.0))), add(Value(655.0), j_38614)}; call(G.hash_268, undefined, t71925, uint32_t(2)); });
return ({ double t71927 = (0.08 + (0.34 * num(q3_38619))); (t71927 + (less(big4_38620, Value(0.34), 0) ? (0.75 * num(({ const Value t71926[] = {n3_38618, add(Value(657.0), j_38614)}; call(G.hash_268, undefined, t71926, uint32_t(2)); }))) : 0.0)); });
}
// r4 135115
Value f4531(double q2_39033, Value e_39034, Value sd_39012, double n3_39016) { Globals& G = *now_; if (missing(e_39034)) e_39034 = Value(0.0); 
return ({ const Value t72461[] = {sd_39012, Value((2030.0 + q2_39033)), Value(n3_39016), e_39034}; call(G.hash_268, undefined, t72461, uint32_t(4)); });
}
// feet 139859
Value f4864(Value A3_41159, Value st6_41160) { Globals& G = *now_; 
Value m3_41161 = get(get(A3_41159, NM(4), SITE(47410)), NM(482), SITE(47411)); double d_41162 = ({ Value t76370 = get(m3_41161, NM(103), SITE(47412)); (num(t76370) - num(get(st6_41160, NM(103), SITE(47413)))); });
if (((d_41162 < (-8.0)) || (d_41162 > 60.0))) {
return undefined;
}
Value g_41163 = get(get(A3_41159, NM(522), SITE(47414)), NM(127), SITE(47415)); Value l_41164 = ({ const Value t76372 = A3_41159; Value t76371 = get(t76372, NM(1909), SITE(47416)); if (!truthy(t76371)) { t76371 = ({ const Value t76373[] = {Value((num(lengthOf(G.BOXES3_4599, SITE(47418))) * 54.0))}; construct(global(NM(205), SITE(47419)), t76373, uint32_t(1)); }); set(t76372, NM(1909), t76371, SITE(47417)); } t76371; }); Value e_41165 = get(A3_41159, NM(287), SITE(47420));
double j_41166 = 0.0;
for (Walk t76374(G.BOXES3_4599); t76374.next();) { Value o_41167 = t76374.now();
for (Walk t76375(G.CORNER2_4598); t76375.next();) { const Value t76376 = listOf(t76375.now()); Value u_41168 = element(t76376, 0.0); Value v_41169 = element(t76376, 1.0);
{
Value p_41170 = ({ const Value t76377 = get(A3_41159, NM(1556), SITE(47421)); ({ const Value t76378[] = {({ Value t76380 = ({ Value t76379 = get(m3_41161, NM(103), SITE(47422)); add(t76379, Value((G.FIRST3_4544 / 2.0))); }); add(t76380, Value((num(v_41169) * 0.36))); }), add(o_41167, Value((num(u_41168) * 0.27))), Value(0.012)}; invoke(t76377, NM(1044), SITE(47423), t76378, uint32_t(3)); }); });
(void)({ double t76384 = ({ const double t76382 = j_41166; j_41166 = (t76382 + 1.0); t76382; }); ({ const double t76383 = ({ Value t76381 = element(p_41170, 0.0); (num(t76381) - num(element(e_41165, 0.0))); }); put(l_41164, Value(t76384), Value(t76383)); t76383; }); });
(void)({ double t76388 = ({ const double t76386 = j_41166; j_41166 = (t76386 + 1.0); t76386; }); ({ const double t76387 = ({ Value t76385 = element(p_41170, 1.0); (num(t76385) - num(element(e_41165, 1.0))); }); put(l_41164, Value(t76388), Value(t76387)); t76387; }); });
(void)({ double t76392 = ({ const double t76390 = j_41166; j_41166 = (t76390 + 1.0); t76390; }); ({ const double t76391 = ({ Value t76389 = element(p_41170, 2.0); (num(t76389) - num(element(e_41165, 2.0))); }); put(l_41164, Value(t76392), Value(t76391)); t76391; }); });
(void)({ const Value t76394 = u_41168; put(l_41164, Value(({ const double t76393 = j_41166; j_41166 = (t76393 + 1.0); t76393; })), t76394); t76394; });
(void)({ const Value t76396 = v_41169; put(l_41164, Value(({ const double t76395 = j_41166; j_41166 = (t76395 + 1.0); t76395; })), t76396); t76396; });
(void)({ const double t76398 = 0.02; put(l_41164, Value(({ const double t76397 = j_41166; j_41166 = (t76397 + 1.0); t76397; })), Value(t76398)); t76398; });
(void)({ const double t76400 = 0.022; put(l_41164, Value(({ const double t76399 = j_41166; j_41166 = (t76399 + 1.0); t76399; })), Value(t76400)); t76400; });
(void)({ const double t76402 = 0.025; put(l_41164, Value(({ const double t76401 = j_41166; j_41166 = (t76401 + 1.0); t76401; })), Value(t76402)); t76402; });
(void)({ const double t76404 = 0.62; put(l_41164, Value(({ const double t76403 = j_41166; j_41166 = (t76403 + 1.0); t76403; })), Value(t76404)); t76404; });
}
}
}
(void)({ const Value t76405 = g_41163; ({ const Value t76406[] = {get(g_41163, NM(1825), SITE(47424))}; invoke(t76405, NM(1826), SITE(47425), t76406, uint32_t(1)); }); });
(void)({ const Value t76407 = g_41163; ({ const Value t76408[] = {Value(false)}; invoke(t76407, NM(1827), SITE(47426), t76408, uint32_t(1)); }); });
(void)({ const Value t76409 = get(A3_41159, NM(522), SITE(47427)); ({ const Value t76410[] = {TX(2575)}; invoke(t76409, NM(839), SITE(47428), t76410, uint32_t(1)); }); });
(void)({ const Value t76411 = g_41163; ({ const Value t76412[] = {element(get(get(get(get(get(A3_41159, NM(522), SITE(47429)), NM(124), SITE(47430)), NM(211), SITE(47431)), NM(125), SITE(47432)), NM(81), SITE(47433)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76411, NM(1828), SITE(47434), t76412, uint32_t(4)); }); });
(void)({ const Value t76413 = get(A3_41159, NM(522), SITE(47435)); ({ const Value t76414[] = {TX(2575), l_41164, Value(j_41166)}; invoke(t76413, NM(1015), SITE(47436), t76414, uint32_t(3)); }); });
(void)({ const Value t76415 = g_41163; ({ const Value t76416[] = {Value(true)}; invoke(t76415, NM(1827), SITE(47437), t76416, uint32_t(1)); }); });
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0], c[1])); }
// r4 140526
Value f4954(double n4_41779, Value w_41764, Box* i_41773) { Globals& G = *now_; 
return ({ const Value t77358[] = {get(w_41764, NM(492), SITE(48107)), Value((4700.0 + n4_41779)), i_41773->v}; call(G.hash_268, undefined, t77358, uint32_t(3)); });
}
// clump 140699
Value f4975(double X_41915, double z_41916, Value side8_41917, double wide4_41918, double H7_41919, Value seed2_41920, Value sc_41898, Value L5_41899, Value out10_41902) { 
double M7_41921 = 12.0; double deep4_41922 = Jmin((wide4_41918 * 0.6), (z_41916 * 0.12)); Value R6_41923 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_41924 = f4983(X_41915, Value(z_41916), side8_41917, sc_41898, out10_41902); Value l_41925 = ({ const Value t77559 = R6_41923; ({ const Value t77560[] = {Value(function(w4976, "", 2, {Value(M7_41921), seed2_41920, Value(X_41915), Value(wide4_41918), Value(z_41916), Value(deep4_41922), side8_41917, c0_41924, Value(H7_41919), sc_41898, out10_41902}, 2))}; invoke(t77559, NM(16), SITE(48225), t77560, uint32_t(1)); }); }); Value top3_41926 = ({ const Value t77561 = c0_41924; ({ const Value t77562[] = {add(get(c0_41924, NM(140), SITE(48226)), Value(H7_41919))}; invoke(t77561, NM(549), SITE(48227), t77562, uint32_t(1)); }); });
{ Box* e_41935 = box(Value(0.0));
for (bool t77563 = false;; t77563 = true) { if (t77563) { e_41935 = box(e_41935->v); (e_41935->v = Value((num(e_41935->v) + 1.0)));
 } if (!({ Value t77564 = e_41935->v; less(t77564, lengthOf(R6_41923, SITE(48228)), 0); })) break;
{ Box* i_41936 = box(Value(0.0));
for (bool t77565 = false;; t77565 = true) { if (t77565) { i_41936 = box(i_41936->v); (i_41936->v = Value((num(i_41936->v) + 1.0)));
 } if (!less(i_41936->v, Value(M7_41921), 0)) break;
{
double k_41937 = Jmod(num(add(i_41936->v, Value(1.0))), M7_41921); double sun_41938 = ({ double t77566 = (0.8 + ((0.16 * num(e_41935->v)) / 3.0)); (t77566 + (0.1 * std::cos((((num(add(i_41936->v, Value(0.5))) / M7_41921) * 6.2832) + 1.9)))); }); Value c2_41939 = ({ const Value t77567 = sc_41898; ({ const Value t77568[] = {({ const Value t77569 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77570[] = {Value(function(w4978, "", 1, {Value(sun_41938), seed2_41920, Value(reinterpret_cast<uint64_t>(e_41935), 0), Value(reinterpret_cast<uint64_t>(i_41936), 0)}, 2))}; invoke(t77569, NM(16), SITE(48229), t77570, uint32_t(1)); }); }), Value(0.5)}; invoke(t77567, NM(584), SITE(48230), t77568, uint32_t(2)); }); });
(void)({ const Value t77571 = L5_41899; ({ const Value t77572[] = {({ Value t77573 = element(l_41925, e_41935->v); element(t77573, i_41936->v); }), element(element(l_41925, e_41935->v), k_41937), ({ const Value t77577 = ({ Value t77575; t77575 = ({ const Value t77576 = element(l_41925, add(e_41935->v, Value(1.0))); if (t77576.none()) goto L77574; element(t77576, k_41937); }); L77574: t77575; }); truthy(t77577) ? t77577 : top3_41926; }), ({ const Value t77581 = ({ Value t77579; t77579 = ({ const Value t77580 = element(l_41925, add(e_41935->v, Value(1.0))); if (t77580.none()) goto L77578; element(t77580, num(i_41936->v)); }); L77578: t77579; }); truthy(t77581) ? t77581 : top3_41926; }), c2_41939, Value(4.0), ({ Value t77582 = i_41936->v; f4979(num(t77582), element(element(R6_41923, e_41935->v), 0.0), M7_41921, wide4_41918, seed2_41920, H7_41919); }), ({ Value t77583 = add(i_41936->v, Value(1.0)); f4979(num(t77583), element(element(R6_41923, e_41935->v), 0.0), M7_41921, wide4_41918, seed2_41920, H7_41919); }), ({ Value t77588 = add(i_41936->v, Value(1.0)); f4979(num(t77588), ({ const Value t77587 = ({ Value t77585; t77585 = ({ const Value t77586 = element(R6_41923, add(e_41935->v, Value(1.0))); if (t77586.none()) goto L77584; element(t77586, 0.0); }); L77584: t77585; }); truthy(t77587) ? t77587 : Value(1.0); }), M7_41921, wide4_41918, seed2_41920, H7_41919); }), ({ Value t77593 = i_41936->v; f4979(num(t77593), ({ const Value t77592 = ({ Value t77590; t77590 = ({ const Value t77591 = element(R6_41923, add(e_41935->v, Value(1.0))); if (t77591.none()) goto L77589; element(t77591, 0.0); }); L77589: t77590; }); truthy(t77592) ? t77592 : Value(1.0); }), M7_41921, wide4_41918, seed2_41920, H7_41919); })}; invoke(t77571, NM(1749), SITE(48231), t77572, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// any2 140644
bool f4982(Value k_41947, Value S03_41907, Value S110_41908, Value w_41905) { 
return less(({ Value t77609 = ({ Value t77608 = f4980(S03_41907, k_41947, w_41905); add(t77608, f4980(Value((num(add(S03_41907, S110_41908)) / 2.0)), k_41947, w_41905)); }); add(t77609, f4980(S110_41908, k_41947, w_41905)); }), Value(0.4), 1);
}
// function 143842
Value w5013(const Call& c) { (void)c;     Value q2_42107 = c[0]; 
return Value(less(q2_42107, Value(0.0), 2));
}
// mean 143879
Value f5025(Value l_42182, Value p_42183, Value least_42184, Value D11_42139) { 
double a2_42185 = 0.0; double b_42186 = 0.0; double g_42187 = 0.0; double w_42188 = 0.0;
for (Walk t77960(l_42182); t77960.next();) { Value i_42189 = t77960.now();
{
double k_42190 = f5023(i_42189, p_42183, least_42184, D11_42139);
(void)(w_42188 = (w_42188 + k_42190));
(void)(a2_42185 = ({ double t77961 = a2_42185; (t77961 + (num(element(D11_42139, i_42189)) * k_42190)); }));
(void)(b_42186 = ({ double t77962 = b_42186; (t77962 + (num(element(D11_42139, add(i_42189, Value(1.0)))) * k_42190)); }));
(void)(g_42187 = ({ double t77963 = g_42187; (t77963 + (num(element(D11_42139, add(i_42189, Value(2.0)))) * k_42190)); }));
}
}
return (({ double t77967 = w_42188; (t77967 > (num(lengthOf(l_42182, SITE(48409))) * 0.4)); }) ? listed({Value(({ double t77964 = a2_42185; (t77964 / w_42188); })), Value(({ double t77965 = b_42186; (t77965 / w_42188); })), Value(({ double t77966 = g_42187; (t77966 / w_42188); }))}) : null);
}
// f3 144130
Value f5072(double i2_42432, double H7_42404, Value top3_42407, double k_42402, Value d_42405, double W9_42403) { 
double y_42433 = Jround(((H7_42404 - 2.0) - (num(element(top3_42407, i2_42432)) * k_42402)));
return ({ Value t78187 = element(top3_42407, i2_42432); add(t78187, Value((({ double t78186 = (f5073(y_42433, H7_42404, d_42405, W9_42403, i2_42432) - 1.0); (t78186 + f5073((y_42433 - 1.0), H7_42404, d_42405, W9_42403, i2_42432)); }) / k_42402))); });
}
// d 144624
double f5165(Value z_42929, Value skin4_42744, Value O2_42716, Value len3_42475, Box* topH_42512, Value base11_42720, Value E2_42460, Box* hem_42726, Value roof6_42721, Value bay4_42722) { 
const Value t79572 = listOf(f5124(z_42929, O2_42716, len3_42475, topH_42512, base11_42720, E2_42460, hem_42726, roof6_42721, bay4_42722)); Value t_42930 = element(t79572, 0.0); Value b_42931 = element(t79572, 1.0);
return ({ double t79573 = (num(t_42930) - Jmin(3.2, ((num(t_42930) - num(b_42931)) * 0.25))); Jmin(t79573, num(get(skin4_42744, NM(13), SITE(49368)))); });
}
// foot6 151243
Value f5353(Value c2_44234, Value L5_44235, Value amp_44236, Value run9_44237) { Globals& G = *now_; 
(void)(c2_44234 = Value(({ Value t81302 = c2_44234; (num(t81302) - std::floor(num(c2_44234))); })));
double u_44238 = (num(c2_44234) * 20.0); double i_44239 = Jmin(19.0, double(i32(u_44238) | i32(0.0))); double off3_44240 = (truthy(run9_44237) ? 0.33 : 0.6); double mid6_44241 = (truthy(run9_44237) ? 0.12 : 0.26); double a2_44242 = Jmin(1.0, num(amp_44236)); double t_44243 = ({ double t81304 = (num(({ const Value t81303[] = {(truthy(run9_44237) ? G.RPITCH_5043 : G.PITCH_5040), Value(i_44239), Value((u_44238 - i_44239))}; call(G.smooth2_5046, undefined, t81303, uint32_t(3)); })) * a2_44242); (t81304 * G.D6_5011); });
(void)({ const double t81305 = t_44243; put(G._f_5049, Value(2.0), Value(t81305)); t81305; });
if (less(c2_44234, Value(off3_44240), 2)) {
{
(void)f5354((num(L5_44235) * (mid6_44241 - num(c2_44234))), t_44243);
return undefined;
}
}
if (truthy(run9_44237)) {
{
double w2_44248 = ((num(c2_44234) - 0.3) * 20.0); double j2_44249 = Jmin(13.0, double(i32(w2_44248) | i32(0.0)));
(void)({ Value t81308 = G._f_5049; ({ const Value t81307 = ({ const Value t81306[] = {G.RX_5044, Value(j2_44249), Value((w2_44248 - j2_44249))}; call(G.smooth2_5046, undefined, t81306, uint32_t(3)); }); put(t81308, Value(0.0), t81307); t81307; }); });
(void)({ Value t81311 = G._f_5049; ({ const Value t81310 = ({ const Value t81309[] = {G.RY_5045, Value(j2_44249), Value((w2_44248 - j2_44249))}; call(G.smooth2_5046, undefined, t81309, uint32_t(3)); }); put(t81311, Value(1.0), t81310); t81310; }); });
return undefined;
}
}
double w_44244 = ((num(c2_44234) - 0.6) * 20.0); double j_44245 = Jmin(7.0, double(i32(w_44244) | i32(0.0)));
(void)({ double t81313 = (num(L5_44235) * (mid6_44241 - off3_44240)); f5354(t81313, ({ double t81312 = (num(element(G.PITCH_5040, 12.0)) * a2_44242); (t81312 * G.D6_5011); })); });
Value x02_44246 = element(G._f_5049, 0.0);
(void)({ double t81315 = (num(L5_44235) * mid6_44241); f5354(t81315, ({ double t81314 = (num(element(G.PITCH_5040, 0.0)) * a2_44242); (t81314 * G.D6_5011); })); });
Value x12_44247 = element(G._f_5049, 0.0);
(void)({ Value t81319 = G._f_5049; ({ const Value t81318 = add(x02_44246, Value(({ double t81317 = (num(x12_44247) - num(x02_44246)); (t81317 * num(({ const Value t81316[] = {G.SWX_5041, Value(j_44245), Value((w_44244 - j_44245))}; call(G.smooth2_5046, undefined, t81316, uint32_t(3)); }))); }))); put(t81319, Value(0.0), t81318); t81318; }); });
(void)({ Value t81324 = G._f_5049; ({ const double t81323 = ({ double t81322 = G.AN_5030; (t81322 + (({ Value t81321 = ({ const Value t81320[] = {G.SWY_5042, Value(j_44245), Value((w_44244 - j_44245))}; call(G.smooth2_5046, undefined, t81320, uint32_t(3)); }); (num(t81321) - G.AN_5030); }) * std::sqrt(a2_44242))); }); put(t81324, Value(1.0), Value(t81323)); t81323; }); });
(void)({ const double t81325 = t_44243; put(G._f_5049, Value(2.0), Value(t81325)); t81325; });
return undefined;
}
Value w5353(const Call& c) { (void)c;  return Value(f5353(c[0], c[1], c[2], c[3])); }
// at19 155627
Value f5390(Value v_44550) { Globals& G = *now_; 
return (truthy(v_44550) ? glue({TX(2860), ({ const Value t82018[] = {v_44550}; call(G.th_5122, undefined, t82018, uint32_t(1)); }), TX(2828)}) : TX(2));
}
// function 155649
Value w5403(const Call& c) { (void)c;     Value g_44573 = c[0]; 
return lengthOf(get(g_44573, NM(1508), SITE(51006)), SITE(51007));
}
// lasts 156559
Value f5438(Value m3_44826, Value o_44827) { Globals& G = *now_; 
if (truthy(get(m3_44826, NM(2034), SITE(51275)))) {
{
{ double i_44828 = 0.0;
for (; (i_44828 < 3.0); (i_44828 = (i_44828 + 1.0))) {
if ((equal(({ Value t82501 = get(m3_44826, NM(2034), SITE(51276)); element(t82501, i_44828); }), o_44827) && ({ double t82504 = ({ Value t82503 = G.T4_5198; (num(t82503) - num(({ Value t82502 = get(m3_44826, NM(2035), SITE(51277)); element(t82502, i_44828); }))); }); (t82504 < G.ONCE2_5192); }))) {
(void)({ Value t82506 = get(m3_44826, NM(2035), SITE(51278)); double t82507 = i_44828; ({ const Value t82505 = G.T4_5198; put(t82506, Value(t82507), t82505); t82505; }); });
}
} }
}
}
return undefined;
}
// function 171021
Value w5570(const Call& c) { (void)c;   const Value c2_45648 = c.fn->held_()[0];  Value q2_45654 = c[0]; 
return Value(({ Value t84031 = get(q2_45654, NM(6), SITE(52716)); equal(t84031, get(c2_45648, NM(495), SITE(52717))); }));
}
// function 171024
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45648 = c.fn->held_()[0]; const Value s2_45647 = c.fn->held_()[1];  Value k2_45656 = c[0]; 
return Value(((({ Value t84034 = get(element(G.KITS_130, k2_45656), NM(6), SITE(52720)); equal(t84034, get(c2_45648, NM(495), SITE(52721))); }) && !truthy(element(f5598(s2_45647), k2_45656))) && f5599(s2_45647, k2_45656)));
}
// function 172477
Value w5750(const Call& c) { (void)c;   const Value c2_46201 = c.fn->held_()[0];  Value x_46211 = c[0]; 
return Value(!equal(x_46211, c2_46201));
}
// finishLadder 175191
Value f5933(Value s2_46887, Value e_46888) { Globals& G = *now_; 
if (truthy(get(e_46888, NM(2251), SITE(56574)))) {
{
(void)({ const Value t87994 = TX(3154); set(e_46888, NM(2378), t87994, SITE(56575)); t87994; });
if (truthy(get(e_46888, NM(2333), SITE(56576)))) {
(void)({ const Value t87995[] = {s2_46887, e_46888, get(e_46888, NM(2333), SITE(56577)), Value(2.0)}; call(G.gain_5933, undefined, t87995, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_46889 = (equal(get(e_46888, NM(1912), SITE(56578)), TX(3306)) || equal(get(e_46888, NM(1912), SITE(56579)), TX(2895)));
if ((!wonIt_46889 && ({ Value t87996 = get(e_46888, NM(2364), SITE(56580)); !equal(t87996, get(e_46888, NM(15), SITE(56581))); }))) {
(void)({ const Value t87997[] = {s2_46887, e_46888, get(e_46888, NM(2333), SITE(56582)), Value(10.0)}; call(G.gain_5933, undefined, t87997, uint32_t(4)); });
}
if (truthy(get(e_46888, NM(2365), SITE(56583)))) {
{
(void)({ const Value t87998 = get(e_46888, NM(2333), SITE(56584)); set(e_46888, NM(2378), t87998, SITE(56585)); t87998; });
(void)({ const Value t87999[] = {s2_46887, e_46888, get(e_46888, NM(2333), SITE(56586)), Value(5.0)}; call(G.gain_5933, undefined, t87999, uint32_t(4)); });
return undefined;
}
}
Value l_46890 = f5894(s2_46887, e_46888, (wonIt_46889 ? TX(3154) : get(e_46888, NM(2333), SITE(56587))));
while (less(lengthOf(l_46890, SITE(56588)), Value(1.0), 1)) {
{
Value next3_46891 = Value(array());
{ double j_46892 = 0.0;
for (; ({ double t88001 = j_46892; less(Value(t88001), lengthOf(l_46890, SITE(56589)), 0); }); (void)(j_46892 = (j_46892 + 2.0))) {
{
Value x_46893 = ({ Value t88002 = l_46890; element(t88002, j_46892); }); Value y_46894 = ({ Value t88003 = l_46890; element(t88003, (j_46892 + 1.0)); }); Value w_46895 = (equal(x_46893, TX(3154)) ? y_46894 : (equal(y_46894, TX(3154)) ? x_46893 : f5898(s2_46887, e_46888, x_46893, y_46894)));
(void)({ const Value t88004[] = {s2_46887, e_46888, w_46895, Value(10.0)}; call(G.gain_5933, undefined, t88004, uint32_t(4)); });
if (((equal(lengthOf(l_46890, SITE(56590)), Value(2.0)) && !equal(x_46893, TX(3154))) && !equal(y_46894, TX(3154)))) {
(void)({ const Value t88005[] = {s2_46887, e_46888, (equal(w_46895, x_46893) ? y_46894 : x_46893), Value(2.0)}; call(G.gain_5933, undefined, t88005, uint32_t(4)); });
}
(void)({ const Value t88006 = next3_46891; ({ const Value t88007[] = {w_46895}; invoke(t88006, NM(2), SITE(56591), t88007, uint32_t(1)); }); });
}
} }
(void)(l_46890 = next3_46891);
}
}
(void)({ const Value t88008 = element(l_46890, 0.0); set(e_46888, NM(2378), t88008, SITE(56592)); t88008; });
(void)({ const Value t88009[] = {s2_46887, e_46888, element(l_46890, 0.0), Value(5.0)}; call(G.gain_5933, undefined, t88009, uint32_t(4)); });
return undefined;
}
// function 175219
Value w5935(const Call& c) { (void)c;     Value id_46915 = c[0]; 
return id_46915;
}
// d 175751
double f6003(Value i_47064) { Globals& G = *now_; 
return (truthy(element(G.T5_5725, i_47064)) ? ({ double t88724 = G.SHORT5_5811; (t88724 / (num(element(get(element(G.T5_5725, i_47064), NM(2022), SITE(57277)), 2.0)) / 3.6)); }) : 0.0);
}
// function 176606
Value w6053(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47294 = c[0]; 
(void)({ const Value t89234 = p3_47294; ({ const Value t89235[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(4151)}; invoke(t89234, NM(61), SITE(57577), t89235, uint32_t(5)); }); });
(void)({ const Value t89236 = p3_47294; ({ const Value t89237[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(4152), Value(0.0)}; invoke(t89236, NM(61), SITE(57578), t89237, uint32_t(6)); }); });
(void)({ const Value t89238 = p3_47294; ({ const Value t89239[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(996), {G.INK9_5999, TX(4153)})}; invoke(t89238, NM(1137), SITE(57579), t89239, uint32_t(5)); }); });
(void)({ const Value t89240 = p3_47294; ({ const Value t89241[] = {TX(4154), Value(0.0), Value((-0.54)), Value(0.1), TX(4134)}; invoke(t89240, NM(174), SITE(57580), t89241, uint32_t(5)); }); });
(void)({ const Value t89242 = p3_47294; ({ const Value t89243[] = {TX(4155), Value(0.0), Value((-0.62)), Value(0.055), TX(4134), TX(11), Value(500.0)}; invoke(t89242, NM(174), SITE(57581), t89243, uint32_t(7)); }); });
(void)({ const Value t89244 = p3_47294; ({ const Value t89245[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(4113), Value(0.0)}; invoke(t89244, NM(124), SITE(57582), t89245, uint32_t(3)); }); });
return undefined;
}
// function 177519
Value w6120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47531 = c[0]; 
(void)({ const Value t89735 = p2_47531; ({ const Value t89736[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89735, NM(239), SITE(57920), t89736, uint32_t(3)); }); });
(void)({ const Value t89737[] = {p2_47531, Value(0.16), Value(0.4)}; call(G.jack_2419, undefined, t89737, uint32_t(3)); });
(void)({ const Value t89738[] = {p2_47531, Value(0.16)}; call(G.wood3_6048, undefined, t89738, uint32_t(2)); });
return undefined;
}
// function 178987
Value w6262(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48028 = c[0]; 
(void)({ const Value t91106 = p2_48028; ({ const Value t91107[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t91106, NM(239), SITE(58611), t91107, uint32_t(3)); }); });
(void)({ const Value t91108 = p2_48028; ({ const Value t91109[] = {TX(4479), ({ const Value t91110[] = {TX(4480)}; call(dim15_47918, undefined, t91110, uint32_t(1)); })}; invoke(t91108, NM(550), SITE(58612), t91109, uint32_t(2)); }); });
(void)({ const Value t91111 = p2_48028; ({ const Value t91112[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t91113[] = {TX(4481)}; call(dim15_47918, undefined, t91113, uint32_t(1)); })}; invoke(t91111, NM(171), SITE(58613), t91112, uint32_t(4)); }); });
(void)({ const Value t91114 = p2_48028; ({ const Value t91115[] = {TX(4482), ({ const Value t91116[] = {TX(3997)}; call(dim15_47918, undefined, t91116, uint32_t(1)); })}; invoke(t91114, NM(550), SITE(58614), t91115, uint32_t(2)); }); });
(void)({ const Value t91117 = p2_48028; ({ const Value t91118[] = {TX(4483), ({ const Value t91119[] = {TX(4484)}; call(dim15_47918, undefined, t91119, uint32_t(1)); })}; invoke(t91117, NM(550), SITE(58615), t91118, uint32_t(2)); }); });
(void)({ const Value t91120 = p2_48028; ({ const Value t91121[] = {Value(0.22), Value(0.08), Value(function(w6263, "", 1, {dim15_47918}, 2)), Value(0.3)}; invoke(t91120, NM(664), SITE(58616), t91121, uint32_t(4)); }); });
return undefined;
}
// function 179574
Value w6279(const Call& c) { (void)c;     Value p2_48115 = c[0]; 
(void)({ const Value t91421 = p2_48115; ({ const Value t91422[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1036), {Value(1.0)})}; invoke(t91421, NM(1137), SITE(58795), t91422, uint32_t(5)); }); });
return undefined;
}
// function 180740
Value w6358(const Call& c) { (void)c;   const Value t_48304 = c.fn->held_()[0]; const Value X_48299 = c.fn->held_()[1]; const Value u_48305 = c.fn->held_()[2];  Value p_48309 = c[0]; 
if (less(t_48304, Value(12.9), 1)) {
(void)({ const Value t91992 = p_48309; ({ const Value t91993[] = {add(X_48299, Value(1.35)), Value(0.0), Value(function(w6359, "", 1, {}, 2))}; invoke(t91992, NM(664), SITE(59088), t91993, uint32_t(3)); }); });
} else {
(void)({ const Value t91994 = p_48309; ({ const Value t91995[] = {X_48299, Value(0.122), Value(function(w6360, "", 1, {u_48305, t_48304}, 2))}; invoke(t91994, NM(664), SITE(59089), t91995, uint32_t(3)); }); });
}
return undefined;
}
// at 181547
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_48974 = c.fn->held_()[0]; const Value cy_48975 = c.fn->held_()[1]; const Value c2_48972 = c.fn->held_()[2]; const Value mx_48976 = c.fn->held_()[3];  Value t_48977 = c[0]; 
double u_48978 = ({ Value t93267 = ({ const Value t93265[] = {t_48977, Value(0.7), Value(1.2)}; call(G.S39_6253, undefined, t93265, uint32_t(3)); }); (num(t93267) * (1.0 - num(({ const Value t93266[] = {t_48977, Value(2.6), Value(3.1)}; call(G.S39_6253, undefined, t93266, uint32_t(3)); })))); }); Value x_48979 = add(cx_48974, Value((0.13 * u_48978))); Value y_48980 = add(cy_48975, Value((0.05 * u_48978))); Value f3_48981 = ({ const Value t93268[] = {Value(((num(t_48977) - 1.4) / 0.32))}; call(G.clamp51_6250, undefined, t93268, uint32_t(1)); }); Value m3_48982 = ({ Value t93269 = get(c2_48972, NM(425), SITE(59936)); Value t93270 = listed({listed({Value(0.0), mx_48976, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(0.7), mx_48976, TX(4243)}), listed({Value(3.1), mx_48976, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(3.9), mx_48976, TX(4243)})}); f6108(t_48977, t93269, t93270, made(SHAPE(272), {Value((-1.0))})); });
(void)({ Value t93274 = add(x_48979, Value(0.05)); Value t93275 = add(y_48980, Value((less(t_48977, Value(0.7), 0) ? (0.03 * num(({ const Value t93271[] = {t_48977, Value(0.02)}; call(G.swing2_6030, undefined, t93271, uint32_t(2)); }))) : (truthy(({ const Value t93273[] = {t_48977, Value(3.1), Value(3.9)}; call(G.on9_6254, undefined, t93273, uint32_t(3)); })) ? (0.03 * num(({ const Value t93272[] = {t_48977, Value(3.12)}; call(G.swing2_6030, undefined, t93272, uint32_t(2)); }))) : 0.0)))); f6109(m3_48982, t93274, t93275, made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_48982}), listed({Value(function(w6558, "", 1, {x_48979, y_48980, Value(u_48978), t_48977, f3_48981}, 2))})});
}
// function 181589
Value w6570(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_49013 = c.fn->held_()[0]; const double F6_49016 = num(c.fn->held_()[1]); const bool lift6_49014 = truthy(c.fn->held_()[2]); const Value t_49023 = c.fn->held_()[3]; const double run9_49029 = num(c.fn->held_()[4]); const double y02_49020 = num(c.fn->held_()[5]); const double mouth2_49021 = num(c.fn->held_()[6]);  Value p_49031 = c[0]; 
(void)({ const Value t93360 = p_49031; ({ const Value t93361[] = {ex_49013, Value(F6_49016), Value(function(w6571, "", 1, {Value(lift6_49014), t_49023}, 2))}; invoke(t93360, NM(664), SITE(59980), t93361, uint32_t(3)); }); });
if ((run9_49029 > 0.03)) {
{
double w_49034 = (0.008 + (0.016 * run9_49029));
(void)({ const Value t93362 = p_49031; ({ const Value t93363[] = {listed({listed({ex_49013, Value(y02_49020)}), listed({add(ex_49013, Value((0.006 * std::sin((num(t_49023) * 23.0))))), ({ const Value t93364[] = {Value(y02_49020), Value(mouth2_49021), ({ const Value t93365[] = {t_49023, Value(0.6), Value(0.8)}; call(G.S39_6253, undefined, t93365, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93364, uint32_t(3)); })})}), TX(4244), Value(w_49034)}; invoke(t93362, NM(117), SITE(59981), t93363, uint32_t(3)); }); });
(void)({ const Value t93366 = p_49031; ({ const Value t93367[] = {listed({listed({Value((num(ex_49013) - (w_49034 * 0.25))), Value((y02_49020 - 0.05))}), listed({Value((num(ex_49013) - (w_49034 * 0.25))), ({ const Value t93368[] = {Value(y02_49020), Value(mouth2_49021), Value((num(({ const Value t93369[] = {t_49023, Value(0.6), Value(0.8)}; call(G.S39_6253, undefined, t93369, uint32_t(3)); })) * 0.8))}; call(G.mix26_6249, undefined, t93368, uint32_t(3)); })})}), TX(4812), Value(0.004)}; invoke(t93366, NM(117), SITE(59982), t93367, uint32_t(3)); }); });
}
}
return undefined;
}
// hoisting 181640
Value f6583(Value c2_49058, Value G22_49059, Value y_49060, double dx_49061, double pump_49062) { Globals& G = *now_; 
const Value t93425 = ({ const Value t93424[] = {G22_49059}; call(G.arch3_6262, undefined, t93424, uint32_t(1)); }); needObject(t93425); Value d_49063 = get(t93425, NM(550), SITE(60005)); Value post2_49064 = get(t93425, NM(1097), SITE(60006)); Value out10_49065 = get(t93425, NM(143), SITE(60007)); Value hook_49066 = add(add(y_49060, get(G22_49059, NM(542), SITE(60008))), Value(0.2)); double arm3_49067 = std::asin(num(({ const Value t93426[] = {Value(((num(add(hook_49066, Value(0.1))) - 1.42) / Jmax(num(out10_49065), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp51_6250, undefined, t93426, uint32_t(3)); }))); double L5_49068 = ((num(out10_49065) / std::cos(arm3_49067)) - 0.2); Value X_49069 = add(post2_49064, Value((num(d_49063) * dx_49061)));
return made(SHAPE(1130), {X_49069, d_49063, Value(function(w6584, "draw", 2, {X_49069, Value(arm3_49067), Value(L5_49068), Value(pump_49062), y_49060, G22_49059, d_49063, out10_49065}, 2)), Value((num(X_49069) - (num(d_49063) * num(out10_49065))))});
}
// engineOut 181655
Value f6587(Value c2_49077) { Globals& G = *now_; 
const Value t93447 = c2_49077; needObject(t93447); Value G22_49078 = get(t93447, NM(703), SITE(60022));
if (truthy(({ const Value t93448 = get(G22_49078, NM(1933), SITE(60023)); !truthy(t93448) ? t93448 : Value(!equal(get(G22_49078, NM(83), SITE(60024)), TX(766))); }))) {
return f6590(c2_49077, TX(1563));
}
double y02_49079 = (equal(get(G22_49078, NM(83), SITE(60025)), TX(766)) ? 0.7 : 0.24); Value clear2_49080 = add(get(G22_49078, NM(2406), SITE(60026)), Value(0.12)); const Value t93450 = ({ const Value t93449[] = {G22_49078}; call(G.arch3_6262, undefined, t93449, uint32_t(1)); }); needObject(t93450); Value d_49081 = get(t93450, NM(550), SITE(60027)); Value i_49082 = get(G22_49078, NM(495), SITE(60028));
return made(SHAPE(1003), {TX(1563), listed({({ Value t93451 = get(G22_49078, NM(2134), SITE(60029)); add(t93451, Value((num(d_49081) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49077, NM(425), SITE(60030)), TX(1563)})}), ({ Arr* t93452 = array(3); t93452->push(listed({Value(0.3), TX(4815), Value((-4.0))})); spread(t93452, ({ const Value t93453[] = {({ const Value t93454[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6032, undefined, t93454, uint32_t(2)); }), TX(650)}; call(G.cue_6035, undefined, t93453, uint32_t(2)); })); t93452->push(listed({Value(2.97), TX(4248), Value(0.0), Value(0.5), Value(4.24)})); Value{t93452}; }), Value(function(w6588, "at", 1, {Value(y02_49079), clear2_49080, c2_49077, G22_49078, d_49081, i_49082}, 0))});
}
Value w6587(const Call& c) { (void)c;  return Value(f6587(c[0])); }
// function 181702
Value w6600(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49120 = c.fn->held_()[0];  Value p2_49129 = c[0]; 
return ({ const Value t93530[] = {p2_49129, made(SHAPE(1129), {Value(less(t_49120, Value(2.18), 1)), Value((less(t_49120, Value(2.1), 0) ? (num(t_49120) * 9.0) : (num(t_49120) * 3.0)))})}; call(G.turbo_2428, undefined, t93530, uint32_t(2)); });
}
// fx 181767
Value w6618(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49182 = c.fn->held_()[0]; const double wx_49178 = num(c.fn->held_()[1]); const double wy_49179 = num(c.fn->held_()[2]); const Value t_49181 = c.fn->held_()[3];  Value x_49185 = c[0]; Value V5_49186 = c[1]; Value X_49187 = c[2]; 
if (truthy(arc2_49182)) {
(void)({ const Value t93630[] = {x_49185, ({ const Value t93631[] = {Value(wx_49178)}; call(X_49187, undefined, t93631, uint32_t(1)); }), Value(({ Value t93632 = get(V5_49186, NM(8), SITE(60116)); (num(t93632) - (wy_49179 * num(get(V5_49186, NM(152), SITE(60117))))); })), get(V5_49186, NM(152), SITE(60118)), t_49181, Value(22.0), Value(0.7)}; call(G.sparks2_6015, undefined, t93630, uint32_t(7)); });
}
return undefined;
}
// function 184591
Value w6750(const Call& c) { (void)c;   const Value t_49730 = c.fn->held_()[0];  Value p3_49752 = c[0]; 
{ double n3_49753 = 0.0;
for (; (n3_49753 < 3.0); (n3_49753 = (n3_49753 + 1.0))) {
{
Value f3_49754 = f417(t_49730, 0.5, n3_49753, Value(3.0), undefined);
(void)({ const Value t94580 = p3_49752; ({ const Value t94581[] = {Value((0.03 * std::sin(({ double t94582 = (num(f3_49754) * 7.0); (t94582 + n3_49753); })))), Value((0.95 + (num(f3_49754) * 0.3))), Value((0.02 + (0.03 * num(f3_49754)))), glue({TX(4920), Value((0.3 * (1.0 - num(f3_49754)))), TX(22)}), Value(0.0)}; invoke(t94580, NM(171), SITE(60807), t94581, uint32_t(5)); }); });
}
} }
return undefined;
}
// endTrial 193650
Value f6828(Value stop2_50048) { Globals& G = *now_; 
if (!truthy(G.trial_6793)) {
return undefined;
}
(void)({ const Value t95425[] = {G.trial_6793}; call(global(NM(2545), SITE(61596)), undefined, t95425, uint32_t(1)); });
(void)(G.trial_6793 = Value(0.0));
(void)({ const Value t95426 = G.host4_6744; ({ const Value t95427[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95426, NM(2528), SITE(61597), t95427, uint32_t(2)); }); });
(void)({ const Value t95428 = G.host4_6744; ({ const Value t95429[] = {TX(5053), made(SHAPE(1215), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t95428, NM(2528), SITE(61598), t95429, uint32_t(2)); }); });
if (truthy(stop2_50048)) {
(void)({ const Value t95430 = G.host4_6744; ({ const Value t95431[] = {TX(2823), made(SHAPE(119), {Value(false)})}; invoke(t95430, NM(2528), SITE(61599), t95431, uint32_t(2)); }); });
}
return undefined;
}
// setRival 193711
Value f6833() { Globals& G = *now_; 
Value b_50059 = ({ const Value t95479[] = {get(G.S43_6763, NM(495), SITE(61655))}; call(G.best_6794, undefined, t95479, uint32_t(1)); }); Value c2_50060 = ({ Value t95480 = G.cars5_6741; element(t95480, get(G.S43_6763, NM(495), SITE(61656))); }); Value tr_50061 = ({ const Value t95481[] = {get(G.S43_6763, NM(495), SITE(61657))}; call(G.track2_6768, undefined, t95481, uint32_t(1)); }); Value mine7_50062 = ({ const Value t95483 = ({ const bool t95482 = equal(get(G.S43_6763, NM(1913), SITE(61658)), TX(3003)); !t95482 ? Value(t95482) : b_50059; }); !truthy(t95483) ? t95483 : get(G.venue_7082, NM(628), SITE(61659)); });
(void)({ const Value t95484 = null; set(G.S43_6763, NM(2551), t95484, SITE(61660)); t95484; });
if (truthy(({ const Value t95486 = ({ const Value t95485 = call(G.friend_5177, undefined, nullptr, uint32_t(0)); !truthy(t95485) ? t95485 : Value(equal(get(G.S43_6763, NM(1221), SITE(61661)), TX(52))); }); !truthy(t95486) ? t95486 : Value(!truthy(get(G.S43_6763, NM(680), SITE(61662)))); }))) {
{
Value n3_50068 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
(void)({ Value t95489 = G.S43_6763; ({ const Value t95488 = ({ Value t95487 = G.cars5_6741; f5430(n3_50068, t95487, G.shape11_5114); }); set(t95489, NM(2551), t95488, SITE(61663)); t95488; }); });
(void)({ const Value t95490 = G.host4_6744; ({ const Value t95491[] = {TX(3076), (truthy(get(G.S43_6763, NM(2551), SITE(61666))) ? made(SHAPE(1219), {get(get(G.S43_6763, NM(2551), SITE(61664)), NM(495), SITE(61665)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95490, NM(2528), SITE(61667), t95491, uint32_t(2)); }); });
(void)call(G.back4_5183, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6763, NM(1221), SITE(61668)), TX(52)) || equal(get(G.S43_6763, NM(1913), SITE(61669)), TX(3560)))) {
{
(void)({ const Value t95492 = G.host4_6744; ({ const Value t95493[] = {TX(3076), made(SHAPE(1220), {Value((-1.0))})}; invoke(t95492, NM(2528), SITE(61670), t95493, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6763, NM(680), SITE(61671)))) {
{
Value r4_50069 = ({ Value t95496 = G.S43_6763; ({ const Value t95495 = ({ const Value t95494 = G.runs4_7089; invoke(t95494, NM(1913), SITE(61672), nullptr, uint32_t(0)); }); set(t95496, NM(2551), t95495, SITE(61673)); t95495; }); });
if (truthy(r4_50069)) {
{
(void)({ const Value t95498 = ({ const Value t95497[] = {get(r4_50069, NM(495), SITE(61674))}; call(G.shape11_5114, undefined, t95497, uint32_t(1)); }); set(r4_50069, NM(83), t95498, SITE(61675)); t95498; });
(void)({ const Value t95501 = ({ const Value t95499[] = {get(r4_50069, NM(83), SITE(61676)), ({ const Value t95500[] = {get(r4_50069, NM(91), SITE(61677))}; call(G.idOf_384, undefined, t95500, uint32_t(1)); }), null}; call(G.other_387, undefined, t95499, uint32_t(3)); }); set(r4_50069, NM(1223), t95501, SITE(61678)); t95501; });
}
}
(void)({ const Value t95502 = G.host4_6744; ({ const Value t95503[] = {TX(3076), (truthy(r4_50069) ? get(r4_50069, NM(2528), SITE(61679)) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95502, NM(2528), SITE(61680), t95503, uint32_t(2)); }); });
return undefined;
}
}
Value g_50063 = (truthy(mine7_50062) ? f5421(get(b_50059, NM(1189), SITE(61681)), MISSING) : ({ const Value t95504 = G.venue_7082; ({ const Value t95505[] = {({ const Value t95506[] = {f5421(get(c2_50060, NM(1189), SITE(61682)), MISSING), ({ Value t95507 = G.SKILL2_6797; element(t95507, get(G.S43_6763, NM(2553), SITE(61683))); })}; call(G.paced_6798, undefined, t95506, uint32_t(2)); }), get(G.S43_6763, NM(495), SITE(61684))}; invoke(t95504, NM(1154), SITE(61685), t95505, uint32_t(2)); }); })); Value car3_50064 = f6813(get(G.S43_6763, NM(495), SITE(61686)), TX(52)); Value own9_50065 = (truthy(mine7_50062) ? car3_50064 : ({ Obj* t95508 = object(3); copyInto(t95508, car3_50064); t95508->put(NM(2025), get(get(c2_50060, NM(1266), SITE(61687)), NM(2025), SITE(61688))); t95508->put(NM(2053), get(c2_50060, NM(2053), SITE(61689))); Value{t95508}; })); Value pos_50066 = ({ Value t95510 = get(tr_50061, NM(1852), SITE(61690)); f5426(g_50063, t95510, ({ Value t95509 = get(tr_50061, NM(1852), SITE(61691)); add(t95509, get(tr_50061, NM(2023), SITE(61692))); })); }); Value v_50067 = (truthy(({ const Value t95513 = mine7_50062; !truthy(t95513) ? t95513 : get(b_50059, NM(0), SITE(61698)); })) ? made(SHAPE(800), {get(b_50059, NM(0), SITE(61693)), get(b_50059, NM(2026), SITE(61694))}) : ({ Value t95511 = get(own9_50065, NM(2053), SITE(61695)); Value t95512 = get(c2_50060, NM(2552), SITE(61696)); f5428(own9_50065, t95511, t95512, pos_50066, get(tr_50061, NM(1852), SITE(61697))); }));
(void)({ Value t95517 = G.S43_6763; ({ const Value t95516 = made(SHAPE(1221), {(truthy(mine7_50062) ? TX(5055) : TX(5056)), pos_50066, ({ const Value t95514[] = {get(G.S43_6763, NM(495), SITE(61699))}; call(G.shape11_5114, undefined, t95514, uint32_t(1)); }), ({ const Value t95515[] = {pos_50066, get(tr_50061, NM(1852), SITE(61700))}; call(G.crossing_5173, undefined, t95515, uint32_t(2)); })}); set(t95517, NM(2551), t95516, SITE(61701)); t95516; }); });
(void)({ const Value t95518 = G.host4_6744; ({ const Value t95519[] = {TX(3076), made(SHAPE(1219), {get(G.S43_6763, NM(495), SITE(61702)), ({ Value t95522 = get(own9_50065, NM(2024), SITE(61703)); add(t95522, Value(({ Value t95521 = get(c2_50060, NM(2552), SITE(61704)); (num(t95521) * ({ Value t95520 = get(own9_50065, NM(2005), SITE(61705)); (num(t95520) - num(get(own9_50065, NM(2024), SITE(61706)))); })); }))); }), pos_50066, get(v_50067, NM(0), SITE(61707)), get(v_50067, NM(2026), SITE(61708))})}; invoke(t95518, NM(2528), SITE(61709), t95519, uint32_t(2)); }); });
return undefined;
}
Value w6833(const Call& c) { (void)c;  return Value(f6833()); }
// people8 197378
Value f6904(Value t_50350, double dt_50351) { Globals& G = *now_; 
Value sc_50352 = (equal(get(G.S43_6763, NM(1221), SITE(63510)), TX(52)) ? get(G.strip5_6755, NM(2202), SITE(63509)) : null); Value out10_50353 = ({ const Value t97161 = ({ Value t97159; t97159 = ({ const Value t97160 = sc_50352; if (t97160.none()) goto L97158; get(t97160, NM(2628), SITE(63511)); }); L97158: t97159; }); truthy(t97161) ? t97161 : Value(0.0); }); Value jet_50354 = ({ const Value t97165 = ({ Value t97163; t97163 = ({ const Value t97164 = sc_50352; if (t97164.none()) goto L97162; get(t97164, NM(1800), SITE(63512)); }); L97162: t97163; }); truthy(t97165) ? t97165 : Value(0.0); });
if (!equal(jet_50354, G.wasJet_7186)) {
(void)({ const Value t97166 = G.host4_6744; ({ const Value t97167[] = {TX(3009), made(SHAPE(1209), {Value(77.0), (G.wasJet_7186 = jet_50354)})}; invoke(t97166, NM(2528), SITE(63513), t97167, uint32_t(2)); }); });
}
if ((!equal(out10_50353, G.wasOut_7185) && (((std::fabs((num(out10_50353) - num(G.wasOut_7185))) > 0.02) || equal(out10_50353, Value(1.0))) || equal(out10_50353, Value(0.0))))) {
{
(void)({ const Value t97168 = G.host4_6744; ({ const Value t97169[] = {TX(3009), made(SHAPE(1209), {Value(74.0), out10_50353})}; invoke(t97168, NM(2528), SITE(63514), t97169, uint32_t(2)); }); });
if (equal(out10_50353, Value(1.0))) {
(void)({ const Value t97170 = G.stand8_6746; ({ const Value t97171[] = {TX(5349)}; invoke(t97170, NM(220), SITE(63515), t97171, uint32_t(1)); }); });
}
(void)(G.wasOut_7185 = out10_50353);
}
}
Value m3_50355 = (equal(get(G.S43_6763, NM(1221), SITE(63518)), TX(52)) ? get(get(G.strip5_6755, NM(2202), SITE(63516)), NM(1778), SITE(63517)) : null);
if (!equal(m3_50355, G.man3_7183)) {
{
(void)(G.man3_7183 = m3_50355);
(void)(G.gone_7184 = false);
if (truthy(m3_50355)) {
(void)({ const Value t97172 = G.stand8_6746; ({ const Value t97173[] = {TX(3020)}; invoke(t97172, NM(220), SITE(63519), t97173, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t97181 = ({ const Value t97177 = ({ const Value t97175 = ({ const Value t97174 = G.man3_7183; !truthy(t97174) ? t97174 : Value(!G.gone_7184); }); !truthy(t97175) ? t97175 : get(G.man3_7183, NM(806), SITE(63520)); }); !truthy(t97177) ? t97177 : Value(({ Value t97176 = get(G.man3_7183, NM(152), SITE(63521)); less(t97176, Value((num(lengthOf(get(G.man3_7183, NM(806), SITE(63522)), SITE(63523))) - 2.0)), 3); })); }); !truthy(t97181) ? t97181 : Value(equal(({ Value t97179; t97179 = ({ const Value t97180 = get(G.man3_7183, NM(124), SITE(63524)); if (t97180.none()) goto L97178; get(t97180, NM(1127), SITE(63525)); }); L97178: t97179; }), TX(501))); }))) {
{
(void)(G.gone_7184 = true);
(void)({ const Value t97182 = G.stand8_6746; ({ const Value t97183[] = {TX(501)}; invoke(t97182, NM(220), SITE(63526), t97183, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t97185 = ({ const bool t97184 = equal(get(G.S43_6763, NM(1221), SITE(63527)), TX(3062)); !t97184 ? Value(t97184) : get(G.S43_6763, NM(2547), SITE(63528)); }); !truthy(t97185) ? t97185 : Value(!truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_7081, NM(500), SITE(63529)))) {
(void)({ const Value t97186 = G.tour_7081; invoke(t97186, NM(137), SITE(63530), nullptr, uint32_t(0)); });
}
Value w_50356 = get(G.tour_7081, NM(500), SITE(63531)); double o_50357 = ({ Value t97188 = G.station4_6747; ({ const double t97187 = (double(i32(num(get(G.station4_6747, NM(126), SITE(63532)))) | i32(0.0)) + 1.0); set(t97188, NM(126), Value(t97187), SITE(63533)); t97187; }); });
if (((Jmod(o_50357, 15.0) == 1.0) || !truthy(get(G.station4_6747, NM(756), SITE(63534))))) {
(void)({ Value t97192 = G.station4_6747; ({ const Value t97191 = ({ const Value t97189 = w_50356; ({ const Value t97190[] = {get(G.tour_7081, NM(1911), SITE(63535)), get(G.tour_7081, NM(488), SITE(63536))}; invoke(t97189, NM(81), SITE(63537), t97190, uint32_t(2)); }); }); set(t97192, NM(756), t97191, SITE(63538)); t97191; }); });
}
Value a2_50358 = get(G.station4_6747, NM(756), SITE(63539));
{
double f3_50359 = (truthy(({ Value t97194; t97194 = ({ const Value t97195 = get(G.tour_7081, NM(1595), SITE(63541)); if (t97195.none()) goto L97193; get(t97195, NM(2630), SITE(63542)); }); L97193: t97194; })) ? (truthy(get(G.tour_7081, NM(2629), SITE(63540))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_50359), get(G.station4_6747, NM(149), SITE(63543))) || (Jmod(o_50357, 90.0) == 2.0))) {
{
(void)({ const double t97196 = f3_50359; set(G.station4_6747, NM(149), Value(t97196), SITE(63544)); t97196; });
(void)({ const Value t97197 = G.host4_6744; ({ const Value t97198[] = {TX(3009), made(SHAPE(1209), {Value(83.0), Value(f3_50359)})}; invoke(t97197, NM(2528), SITE(63545), t97198, uint32_t(2)); }); });
}
}
}
(void)({ Value t97203 = G.station4_6747; ({ const bool t97202 = equal(({ Value t97200; t97200 = ({ const Value t97201 = get(get(G.tour_7081, NM(710), SITE(63546)), NM(779), SITE(63547)); if (t97201.none()) goto L97199; get(t97201, NM(83), SITE(63548)); }); L97199: t97200; }), TX(55)); set(t97203, NM(2631), Value(t97202), SITE(63549)); t97202; }); });
(void)({ const Value t97204 = G.station4_6747; ({ const Value t97205[] = {({ Obj* t97206 = object(18); copyInto(t97206, get(G.tour_7081, NM(710), SITE(63550))); t97206->put(NM(450), (equal(({ Value t97213; t97213 = ({ const Value t97214 = get(get(G.tour_7081, NM(710), SITE(63557)), NM(779), SITE(63558)); if (t97214.none()) goto L97212; get(t97214, NM(83), SITE(63559)); }); L97212: t97213; }), TX(55)) ? Value(({ Value t97211 = ({ const Value t97207 = get(get(G.tour_7081, NM(710), SITE(63551)), NM(450), SITE(63552)); truthy(t97207) ? t97207 : Value(0.0); }); (num(t97211) * (truthy(({ Value t97209; t97209 = ({ const Value t97210 = get(G.tour_7081, NM(143), SITE(63553)); if (t97210.none()) goto L97208; get(t97210, NM(1166), SITE(63554)); }); L97208: t97209; })) ? 0.5 : 0.36)); })) : get(get(G.tour_7081, NM(710), SITE(63555)), NM(450), SITE(63556)))); t97206->put(NM(104), ({ Value t97216; t97216 = ({ const Value t97217 = get(w_50356, NM(104), SITE(63560)); if (t97217.none()) goto L97215; get(t97217, NM(80), SITE(63561)); }); L97215: t97216; })); t97206->put(NM(1991), get(t_50350, NM(1991), SITE(63562))); t97206->put(NM(489), (truthy(get(a2_50358, NM(561), SITE(63564))) ? Value(0.0) : get(a2_50358, NM(489), SITE(63563)))); t97206->put(NM(490), get(a2_50358, NM(490), SITE(63565))); t97206->put(NM(720), Value(!!truthy(get(a2_50358, NM(720), SITE(63566))))); t97206->put(NM(65), Value((truthy(get(G.tour_7081, NM(65), SITE(63567))) ? 1.0 : 0.0))); t97206->put(NM(724), ({ const Value t97218 = regex(TX(5350), ""); ({ const Value t97219[] = {get(a2_50358, NM(650), SITE(63568))}; invoke(t97218, NM(72), SITE(63569), t97219, uint32_t(1)); }); })); t97206->put(NM(1516), get(G.tour_7081, NM(1516), SITE(63570))); t97206->put(NM(500), w_50356); t97206->put(NM(1911), get(G.tour_7081, NM(1911), SITE(63571))); t97206->put(NM(488), get(G.tour_7081, NM(488), SITE(63572))); t97206->put(NM(576), get(w_50356, NM(629), SITE(63573))); t97206->put(NM(756), a2_50358); t97206->put(NM(502), get(G.tour_7081, NM(502), SITE(63574))); t97206->put(NM(1012), get(G.tour_7081, NM(2632), SITE(63575))); t97206->put(NM(2633), get(G.tour_7081, NM(450), SITE(63576))); Value{t97206}; })}; invoke(t97204, NM(2202), SITE(63577), t97205, uint32_t(1)); }); });
(void)(G.nearN_6887 = Jmod((G.nearN_6887 + 1.0), 6.0));
if (!truthy(G.nearN_6887)) {
for (Walk t97220(({ const Value t97221 = get(G.tour_7081, NM(450), SITE(63578)); truthy(t97221) ? t97221 : Value(array()); })); t97220.next();) { Value n3_50360 = t97220.now();
(void)({ const Value t97222 = G.host4_6744; ({ const Value t97223[] = {TX(1125), n3_50360}; invoke(t97222, NM(2528), SITE(63579), t97223, uint32_t(2)); }); });
}
}
for (Walk t97224(({ const Value t97229 = ({ Value t97226; t97226 = ({ const Value t97227 = get(G.tour_7081, NM(1449), SITE(63580)); if (t97227.none()) goto L97225; ({ const Value t97228[] = {Value(0.0)}; invoke(t97227, NM(526), SITE(63581), t97228, uint32_t(1)); }); }); L97225: t97226; }); truthy(t97229) ? t97229 : Value(array()); })); t97224.next();) { Value n3_50361 = t97224.now();
{
if ((!G.airless_6776 && ((equal(get(n3_50361, NM(478), SITE(63582)), TX(751)) || equal(get(n3_50361, NM(478), SITE(63583)), TX(622))) || equal(get(n3_50361, NM(478), SITE(63584)), TX(1965))))) {
(void)({ const Value t97230 = G.host4_6744; ({ const Value t97231[] = {get(n3_50361, NM(478), SITE(63585)), n3_50361}; invoke(t97230, NM(2528), SITE(63586), t97231, uint32_t(2)); }); });
}
if ((!equal(get(n3_50361, NM(478), SITE(63587)), TX(751)) && !equal(get(n3_50361, NM(478), SITE(63588)), TX(622)))) {
(void)({ const Value t97232 = G.station4_6747; ({ const Value t97233[] = {n3_50361}; invoke(t97232, NM(1415), SITE(63589), t97233, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_7081, NM(1083), SITE(63590)))) {
(void)({ const Value t97234 = G.station4_6747; ({ const Value t97235[] = {get(G.tour_7081, NM(1083), SITE(63591)), get(G.tour_7081, NM(256), SITE(63592))}; invoke(t97234, NM(1083), SITE(63593), t97235, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_6747, NM(149), SITE(63594)))) {
{
(void)({ const double t97236 = 0.0; set(G.station4_6747, NM(149), Value(t97236), SITE(63595)); t97236; });
(void)({ const Value t97237 = G.host4_6744; ({ const Value t97238[] = {TX(3009), made(SHAPE(1209), {Value(83.0), Value(0.0)})}; invoke(t97237, NM(2528), SITE(63596), t97238, uint32_t(2)); }); });
}
}
(void)({ const Value t97239 = G.station4_6747; ({ const Value t97240[] = {made(SHAPE(943), {Value(true)})}; invoke(t97239, NM(2202), SITE(63597), t97240, uint32_t(1)); }); });
}
}
{
bool road7_50362 = equal(get(G.S43_6763, NM(1221), SITE(63598)), TX(3062)); double off3_50363 = (road7_50362 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t97245 = ({ const Value t97244 = ({ Value t97242; t97242 = ({ const Value t97243 = get(G.tour_7081, NM(1098), SITE(63599)); if (t97243.none()) goto L97241; get(t97243, NM(442), SITE(63600)); }); L97241: t97242; }); truthy(t97244) ? t97244 : Value(0.0); }); (num(t97245) / num(get(G.STOP_1480, NM(442), SITE(63601)))); }))))) / 20.0) : 0.0); bool foot8_50364 = ((road7_50362 && !!truthy(get(G.tour_7081, NM(143), SITE(63602)))) || ((equal(get(G.S43_6763, NM(1221), SITE(63603)), TX(52)) && !!truthy(({ Value t97247; t97247 = ({ const Value t97248 = get(G.strip5_6755, NM(2202), SITE(63604)); if (t97248.none()) goto L97246; get(t97248, NM(1778), SITE(63605)); }); L97246: t97247; }))) && !truthy(get(get(G.strip5_6755, NM(2202), SITE(63606)), NM(1082), SITE(63607)))));
if ((!(off3_50363 == G.aside6_6774) || !(foot8_50364 == G.afoot_6775))) {
{
(void)(G.aside6_6774 = off3_50363);
(void)(G.afoot_6775 = foot8_50364);
(void)f6824();
}
}
}
{
Value a2_50365 = (equal(get(G.S43_6763, NM(1221), SITE(63609)), TX(3062)) ? ({ const Value t97249 = get(G.station4_6747, NM(162), SITE(63608)); !t97249.none() ? t97249 : Value(1.0); }) : Value(1.0)); bool q2_50366 = ({ bool t97250 = G.airless_6776; !(t97250 == (equal(get(G.S43_6763, NM(1221), SITE(63610)), TX(3062)) && !!truthy(get(G.station4_6747, NM(1126), SITE(63611))))); });
if ((q2_50366 || (!equal(a2_50365, G.thin3_6777) && ((std::fabs((num(a2_50365) - num(G.thin3_6777))) > 0.07) || equal(a2_50365, Value(1.0)))))) {
{
if (q2_50366) {
(void)(G.airless_6776 = !G.airless_6776);
}
(void)(G.thin3_6777 = ({ const Value t97251 = a2_50365; truthy(t97251) ? t97251 : Value(1.0); }));
(void)f6824();
}
}
}
if (((equal(get(G.S43_6763, NM(1221), SITE(63612)), TX(52)) && equal(get(t_50350, NM(1912), SITE(63613)), Value(2.0))) && less(({ const Value t97256 = ({ Value t97253; t97253 = ({ const Value t97255 = ({ const Value t97254 = get(G.strip5_6755, NM(2202), SITE(63614)); if (t97254.none()) goto L97252; get(t97254, NM(2039), SITE(63615)); }); if (t97255.none()) goto L97252; get(t97255, NM(376), SITE(63616)); }); L97252: t97253; }); truthy(t97256) ? t97256 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t97257 = G.stand8_6746; ({ const Value t97258[] = {TX(5351)}; invoke(t97257, NM(220), SITE(63617), t97258, uint32_t(1)); }); });
}
if (truthy(({ const Value t97259 = call(G.racing_6788, undefined, nullptr, uint32_t(0)); !truthy(t97259) ? t97259 : get(G.venue_7082, NM(501), SITE(63618)); }))) {
(void)({ const Value t97260 = G.pa_6745; ({ const Value t97261[] = {get(G.venue_7082, NM(80), SITE(63619))}; invoke(t97260, NM(81), SITE(63620), t97261, uint32_t(1)); }); });
}
(void)({ const Value t97262 = G.pa_6745; ({ const Value t97263[] = {({ const Value t97264 = call(G.racing_6788, undefined, nullptr, uint32_t(0)); !truthy(t97264) ? t97264 : Value(!truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0)))); }), G.welcome_6790}; invoke(t97262, NM(2634), SITE(63621), t97263, uint32_t(2)); }); });
if (truthy(({ const Value t97268 = ({ const Value t97267 = ({ const Value t97266 = ({ const Value t97265 = get(G.pa_6745, NM(805), SITE(63622)); !truthy(t97265) ? t97265 : get(G.pa_6745, NM(2098), SITE(63623)); }); !truthy(t97266) ? t97266 : call(G.racing_6788, undefined, nullptr, uint32_t(0)); }); !truthy(t97267) ? t97267 : Value(!truthy(call(G.away2_7078, undefined, nullptr, uint32_t(0)))); }); !truthy(t97268) ? t97268 : Value(less(get(G.S43_6763, NM(293), SITE(63624)), Value(0.0), 1)); }))) {
{
(void)({ const bool t97269 = false; set(G.pa_6745, NM(805), Value(t97269), SITE(63625)); t97269; });
(void)call(G.welcome_6790, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t97270 = G.stand8_6746; ({ const Value t97271[] = {made(SHAPE(1244), {(truthy(({ const Value t97273 = ({ const Value t97272 = call(G.away2_7078, undefined, nullptr, uint32_t(0)); truthy(t97272) ? t97272 : Value(!truthy(get(G.S43_6763, NM(2547), SITE(63626)))); }); truthy(t97273) ? t97273 : Value(!truthy(call(G.racing_6788, undefined, nullptr, uint32_t(0)))); })) ? TX(2646) : TX(52))})}; invoke(t97270, NM(2202), SITE(63627), t97271, uint32_t(1)); }); });
(void)({ const Value t97274 = G.stand8_6746; ({ const Value t97275[] = {t_50350, Value(dt_50351), (truthy(({ const Value t97277 = get(G.S43_6763, NM(2551), SITE(63630)); !truthy(t97277) ? t97277 : Value(equal(get(t_50350, NM(1912), SITE(63631)), Value(2.0))); })) ? Value(({ Value t97276 = get(t_50350, NM(1911), SITE(63628)); (num(t97276) - num(get(f6834(t_50350), NM(1911), SITE(63629)))); })) : null)}; invoke(t97274, NM(1307), SITE(63632), t97275, uint32_t(3)); }); });
return undefined;
}
// Q6 1968
Value f7197(double m3_51517, Value f3_51518, Value clk2_51218, Value clamp64_51220, Value p_51510, Value R6_51515) { 
Value w_51519 = ({ const Value t100275[] = {Value(((m3_51517 - 34.0) + (68.0 * num(({ const Value t100276[] = {f3_51518}; call(clamp64_51220, undefined, t100276, uint32_t(1)); })))))}; call(clk2_51218, undefined, t100275, uint32_t(1)); });
(void)({ const Value t100277 = p_51510; ({ const Value t100278[] = {R6_51515, Value(2.2), Value(((-108.0) + (std::cos(num(w_51519)) * 27.0))), Value(((-38.0) + (std::sin(num(w_51519)) * 27.0))), Value(((-108.0) + (std::cos(num(w_51519)) * 36.0))), Value(((-38.0) + (std::sin(num(w_51519)) * 36.0)))}; invoke(t100277, NM(49), SITE(66218), t100278, uint32_t(6)); }); });
return undefined;
}
// cut3 2239
Value f7213(Value X_51639, double y_51640, double w_51641, double h4_51642, double c2_51643) { 
return listed({Value(((num(X_51639) - (w_51641 / 2.0)) + c2_51643)), Value((y_51640 - (h4_51642 / 2.0))), Value((num(add(X_51639, Value((w_51641 / 2.0)))) - c2_51643)), Value((y_51640 - (h4_51642 / 2.0))), add(X_51639, Value((w_51641 / 2.0))), Value(((y_51640 - (h4_51642 / 2.0)) + c2_51643)), add(X_51639, Value((w_51641 / 2.0))), Value(((y_51640 + (h4_51642 / 2.0)) - c2_51643)), Value((num(add(X_51639, Value((w_51641 / 2.0)))) - c2_51643)), Value((y_51640 + (h4_51642 / 2.0))), Value(((num(X_51639) - (w_51641 / 2.0)) + c2_51643)), Value((y_51640 + (h4_51642 / 2.0))), Value((num(X_51639) - (w_51641 / 2.0))), Value(((y_51640 + (h4_51642 / 2.0)) - c2_51643)), Value((num(X_51639) - (w_51641 / 2.0))), Value(((y_51640 - (h4_51642 / 2.0)) + c2_51643))});
}
// function 2746
Value w7256(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51944 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_51949 = c.fn->held_()[3]; const Value hub2_51950 = c.fn->held_()[4];  Value f3_51951 = c[0]; Value i_51952 = c[1]; 
const Value t101404 = listOf(element(get(self, NM(1253), SITE(66880)), i_51952)); Value x_51953 = element(t101404, 0.0); Value y_51954 = element(t101404, 1.0); double r4_51955 = (less(i_51952, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101405 = p_51944; ({ const Value t101406[] = {x_51953, add(y_51954, Value(6.0)), ({ const Value t101407[] = {Value(((-60.0) + (120.0 * num(({ const Value t101408[] = {f3_51951, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t101408, uint32_t(3)); })))))}; call(clk2_51218, undefined, t101407, uint32_t(1)); }), TX(5566), Value(r4_51955), Value(2.0), N8_51949, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101405, NM(1512), SITE(66881), t101406, uint32_t(9)); }); });
(void)({ const Value t101409 = p_51944; ({ const Value t101410[] = {x_51953, add(y_51954, Value(6.0)), Value(3.0), hub2_51950}; invoke(t101409, NM(349), SITE(66882), t101410, uint32_t(4)); }); });
return undefined;
}
// max 2766
Value w7257(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 3182
Value w7292(const Call& c) { (void)c; Value self = c.self;  const Value clamp64_51220 = c.fn->held_()[0]; const Value volt2_51226 = c.fn->held_()[1]; const Value fuel2_51224 = c.fn->held_()[2]; const Value water5_51223 = c.fn->held_()[3]; const Value clk2_51218 = c.fn->held_()[4]; const Value SANS3_51232 = c.fn->held_()[5]; const Value U2_51229 = c.fn->held_()[6];  Value p_52230 = c[0]; Value S44_52231 = c[1]; Value D11_52232 = c[2]; Value v_52233 = c[3]; 
Value t_52234 = get(v_52233, NM(174), SITE(67255)); Value N8_52235 = TX(6038); Value H7_52236 = TX(834);
(void)({ const Value t102069 = listed({({ const Value t102060[] = {Value((num(({ const Value t102061 = get(t_52234, NM(2054), SITE(67256)); truthy(t102061) ? t102061 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp64_51220, undefined, t102060, uint32_t(3)); }), ({ const Value t102062[] = {t_52234}; call(volt2_51226, undefined, t102062, uint32_t(1)); }), ({ const Value t102063[] = {t_52234, D11_52232}; call(fuel2_51224, undefined, t102063, uint32_t(2)); }), ({ const Value t102064[] = {t_52234}; call(water5_51223, undefined, t102064, uint32_t(1)); }), ({ const Value t102065[] = {Value((num(({ const Value t102066 = get(t_52234, NM(2695), SITE(67257)); truthy(t102066) ? t102066 : Value(0.0); })) / 8.0))}; call(clamp64_51220, undefined, t102065, uint32_t(1)); }), ({ const Value t102067[] = {Value(((num(({ const Value t102068 = get(t_52234, NM(2533), SITE(67258)); !t102068.none() ? t102068 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp64_51220, undefined, t102067, uint32_t(1)); })}); ({ const Value t102070[] = {Value(function(w7293, "", 2, {p_52230, clk2_51218, clamp64_51220, N8_52235, H7_52236, self}, 2))}; invoke(t102069, NM(21), SITE(67259), t102070, uint32_t(1)); }); });
(void)({ const Value t102071 = p_52230; ({ const Value t102072[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102071, NM(154), SITE(67260), t102072, uint32_t(8)); }); });
(void)({ const Value t102073 = p_52230; ({ const Value t102074[] = {get(v_52233, NM(1110), SITE(67261)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t102075 = v_52233; ({ const Value t102076[] = {TX(6040), TX(6041)}; invoke(t102075, NM(190), SITE(67262), t102076, uint32_t(2)); }); }), ({ Obj* t102077 = object(2); copyInto(t102077, SANS3_51232); t102077->put(NM(1960), Value(24.0)); Value{t102077}; })}; invoke(t102073, NM(2732), SITE(67263), t102074, uint32_t(6)); }); });
(void)({ const Value t102078 = p_52230; ({ const Value t102079[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5620), TX(6039), Value(0.6)}; invoke(t102078, NM(154), SITE(67264), t102079, uint32_t(8)); }); });
(void)({ const Value t102080 = p_52230; ({ const Value t102081[] = {get(v_52233, NM(38), SITE(67265)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t102082 = v_52233; ({ const Value t102083[] = {TX(6040), TX(6041)}; invoke(t102082, NM(190), SITE(67266), t102083, uint32_t(2)); }); }), ({ Obj* t102084 = object(2); copyInto(t102084, SANS3_51232); t102084->put(NM(1960), Value(12.0)); Value{t102084}; })}; invoke(t102080, NM(2732), SITE(67267), t102081, uint32_t(6)); }); });
for (Walk t102085(listed({listed({Value((-74.0)), ({ const Value t102087[] = {Value(((-90.0) + (270.0 * num(f7157(v_52233, Value(240.0), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102087, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t102088 = p_52230; ({ const Value t102089[] = {S44_52231, get(v_52233, NM(0), SITE(67268))}; invoke(t102088, NM(1502), SITE(67269), t102089, uint32_t(2)); }); })})})); t102085.next();) { const Value t102086 = listOf(t102085.now()); Value X_52242 = element(t102086, 0.0); Value w_52243 = element(t102086, 1.0);
{
(void)({ const Value t102090 = p_52230; ({ const Value t102091[] = {X_52242, Value(8.0), w_52243, TX(5566), Value(44.0), Value(3.0), N8_52235, Value(9.0)}; invoke(t102090, NM(1512), SITE(67270), t102091, uint32_t(8)); }); });
(void)({ const Value t102092 = p_52230; ({ const Value t102093[] = {X_52242, Value(8.0), Value(6.4), H7_52236}; invoke(t102092, NM(349), SITE(67271), t102093, uint32_t(4)); }); });
(void)({ const Value t102094 = p_52230; ({ const Value t102095[] = {X_52242, Value(8.0), Value(6.4), Value(0.7), TX(6042)}; invoke(t102094, NM(48), SITE(67272), t102095, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3253
Value w7299(const Call& c) { (void)c;     Value r4_52278 = c[0]; 
return Value((std::ceil(((num(r4_52278) * 1.1) / 1000.0)) * 1000.0));
}
// rect 4643
Value w7380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52816 = c[0]; Value t_52817 = c[1]; Value w_52818 = c[2]; Value h4_52819 = c[3]; Value c2_52820 = c[4]; 
(void)({ const Value t103286 = c2_52820; set(get(self, NM(7), SITE(68003)), NM(27), t103286, SITE(68004)); t103286; });
(void)({ const Value t103287 = get(self, NM(7), SITE(68005)); ({ const Value t103288[] = {l_52816, t_52817, w_52818, h4_52819}; invoke(t103287, NM(46), SITE(68006), t103288, uint32_t(4)); }); });
return undefined;
}
// block 5181
Value w7457(const Call& c) { (void)c;     Value p_53174 = c[0]; Value S44_53175 = c[1]; Value col_53176 = c[2]; 
{ double i_53177 = 0.0;
for (; (i_53177 < 22.0); (i_53177 = (i_53177 + 1.0))) {
{
Value a2_53178 = add(({ const Value t104055 = p_53174; ({ const Value t104056[] = {S44_53175, Value((({ Value t104057 = get(S44_53175, NM(130), SITE(68515)); (num(t104057) * i_53177); }) / 22.0))}; invoke(t104055, NM(1502), SITE(68516), t104056, uint32_t(2)); }); }), Value(0.012)); double b_53179 = (num(({ const Value t104058 = p_53174; ({ const Value t104059[] = {S44_53175, Value((({ Value t104060 = get(S44_53175, NM(130), SITE(68517)); (num(t104060) * (i_53177 + 1.0)); }) / 22.0))}; invoke(t104058, NM(1502), SITE(68518), t104059, uint32_t(2)); }); })) - 0.012); Value c2_53180 = ({ const Value t104061[] = {Value(i_53177), Value((({ Value t104062 = get(S44_53175, NM(130), SITE(68519)); (num(t104062) * (i_53177 + 0.5)); }) / 22.0))}; call(col_53176, undefined, t104061, uint32_t(2)); });
if (!truthy(c2_53180)) {
continue;
}
Value q2_53181 = listed({Value(std::cos(num(a2_53178))), Value(std::sin(num(a2_53178))), Value(std::cos(b_53179)), Value(std::sin(b_53179))});
(void)({ const Value t104063 = p_53174; ({ const Value t104064[] = {listed({Value((num(element(q2_53181, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53181, 1.0)) * 104.0))), Value((num(element(q2_53181, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53181, 1.0)) * 128.0))), Value((num(element(q2_53181, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53181, 3.0)) * 128.0))), Value((num(element(q2_53181, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53181, 3.0)) * 104.0)))})}; invoke(t104063, NM(314), SITE(68520), t104064, uint32_t(1)); }); });
(void)({ const Value t104065 = c2_53180; set(get(p_53174, NM(7), SITE(68521)), NM(27), t104065, SITE(68522)); t104065; });
(void)({ const Value t104066 = get(p_53174, NM(7), SITE(68523)); invoke(t104066, NM(204), SITE(68524), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 6221
Value w7530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53612 = c[0]; Value S44_53613 = c[1]; 
(void)({ const Value t105622 = p_53612; ({ const Value t105623[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5614), TX(5883), Value(1.4)}; invoke(t105622, NM(581), SITE(69505), t105623, uint32_t(5)); }); });
(void)({ const Value t105624 = p_53612; ({ const Value t105625[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6522), TX(4134)}; invoke(t105624, NM(581), SITE(69506), t105625, uint32_t(4)); }); });
(void)({ const Value t105626[] = {Value(34.0), Value(function(w7531, "", 2, {p_53612, S44_53613, self}, 2))}; call(G.rowOf_175, undefined, t105626, uint32_t(2)); });
(void)({ const Value t105627[] = {Value(20.0), Value(function(w7532, "", 2, {p_53612, self}, 2))}; call(G.rowOf_175, undefined, t105627, uint32_t(2)); });
double n3_53614 = ({ Value t105628 = get(S44_53613, NM(130), SITE(69507)); (num(t105628) / num(get(S44_53613, NM(2755), SITE(69508)))); });
Value e_53615 = ({ const Value t105629 = p_53612; ({ const Value t105630[] = {S44_53613, Value((206.0 / n3_53614)), Value(10.0)}; invoke(t105629, NM(597), SITE(69509), t105630, uint32_t(3)); }); });
{ Value i_53620 = Value(0.0);
for (; less(i_53620, Value(n3_53614), 2); (void)(i_53620 = add(i_53620, e_53615))) {
{
double f3_53621 = (num(i_53620) / n3_53614); bool r4_53622 = ({ double t105633 = ({ Value t105632 = i_53620; (num(t105632) * num(get(S44_53613, NM(2755), SITE(69510)))); }); less(Value(t105633), get(S44_53613, NM(24), SITE(69511)), 3); });
(void)({ const Value t105634 = p_53612; ({ const Value t105635[] = {Value(({ double t105637 = ({ Value t105636 = i_53620; (num(t105636) * num(get(S44_53613, NM(2755), SITE(69512)))); }); (t105637 / num(get(S44_53613, NM(2735), SITE(69513)))); })), Value((num(({ const Value t105638 = self; ({ const Value t105639[] = {Value(f3_53621)}; invoke(t105638, NM(477), SITE(69514), t105639, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t105640 = self; ({ const Value t105641[] = {Value(f3_53621)}; invoke(t105640, NM(560), SITE(69515), t105641, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_53614))), (r4_53622 ? TX(5655) : TX(6523)), ({ Obj* t105642 = object(2); copyInto(t105642, G.SQUARE_169); t105642->put(NM(2710), Value(0.2)); Value{t105642}; })}; invoke(t105634, NM(2732), SITE(69516), t105635, uint32_t(6)); }); });
}
} }
(void)({ const Value t105643 = p_53612; ({ const Value t105644[] = {add(TX(5602), get(S44_53613, NM(2735), SITE(69517))), Value((-88.0)), Value(78.0), Value(7.6), TX(6524)}; invoke(t105643, NM(440), SITE(69518), t105644, uint32_t(5)); }); });
return undefined;
}
// function 6500
Value w7568(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53755 = c.fn->held_()[0]; const Value p_53750 = c.fn->held_()[1];  Value i_53763 = c[0]; Value f3_53764 = c[1]; 
if (less(f3_53764, b_53755, 2)) {
(void)({ const Value t106050 = self; ({ const Value t106051[] = {p_53750, Value(1.0), f3_53764, TX(6587), Value(14.0)}; invoke(t106050, NM(1726), SITE(69788), t106051, uint32_t(5)); }); });
}
return undefined;
}
// lights 7409
Value w7656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54227 = c[0]; Value L5_54228 = c[1]; Value kind3_54229 = c[2]; Value D11_54230 = c[3]; Value f3_54231 = c[4]; Value now4_54232 = c[5]; Value flash4_54233 = c[6]; Value on14_54234 = c[7]; 
Value one11_54235 = ({ Value t107322; t107322 = ({ const Value t107323 = get(L5_54228, NM(2767), SITE(70998)); if (t107323.none()) goto L107321; element(t107323, 0.0); }); L107321: t107322; }); Value own9_54236 = (truthy(({ Value t107328; t107328 = ({ const Value t107329 = one11_54235; if (t107329.none()) goto L107327; get(t107329, NM(61), SITE(71005)); }); L107327: t107328; })) ? get(one11_54235, NM(302), SITE(70999)) : (truthy(one11_54235) ? ({ Value t107326 = get(one11_54235, NM(7), SITE(71000)); add(t107326, Value(({ Value t107325 = ({ const Value t107324 = get(get(self, NM(846), SITE(71001)), NM(7), SITE(71002)); truthy(t107324) ? t107324 : Value(0.0); }); (num(t107325) * num(get(L5_54228, NM(152), SITE(71003)))); }))); }) : get(L5_54228, NM(331), SITE(71004)))); Value R6_54237 = (truthy(get(L5_54228, NM(802), SITE(71013))) ? get(L5_54228, NM(295), SITE(71006)) : (truthy(get(self, NM(991), SITE(71012))) ? Value(({ double t107330 = (num(get(L5_54228, NM(997), SITE(71007))) / 2.0); Jmin(t107330, num(get(L5_54228, NM(295), SITE(71008)))); })) : (truthy(get(self, NM(294), SITE(71011))) ? get(L5_54228, NM(295), SITE(71009)) : Value((num(get(L5_54228, NM(295), SITE(71010))) - 52.0))))); double off3_54238 = (num(own9_54236) - num(get(L5_54228, NM(331), SITE(71014)))); Value cx_54239 = ({ Value t107331 = get(L5_54228, NM(331), SITE(71015)); add(t107331, Value(((std::fabs(off3_54238) <= Jmax(0.0, (num(R6_54237) - 34.0))) ? off3_54238 : 0.0))); }); double W9_54240 = ({ double t107333 = Jmin(((num(R6_54237) - std::fabs((num(cx_54239) - num(get(L5_54228, NM(331), SITE(71016)))))) * 2.0), 230.0); (t107333 - (truthy(({ const Value t107332 = get(self, NM(991), SITE(71017)); truthy(t107332) ? t107332 : get(self, NM(294), SITE(71018)); })) ? 12.0 : 0.0)); }); Value y_54241 = ({ Value t107338 = get(L5_54228, NM(13), SITE(71019)); add(t107338, Value((truthy(({ const Value t107337 = ({ Value t107335; t107335 = ({ const Value t107336 = get(L5_54228, NM(802), SITE(71020)); if (t107336.none()) goto L107334; get(t107336, NM(145), SITE(71021)); }); L107334: t107335; }); !truthy(t107337) ? t107337 : Value(equal(kind3_54229, TX(1781))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54234)) {
{
(void)(f3_54231 = Value(0.0));
(void)(now4_54232 = Value(false));
}
}
Value bed3_54243 = Value(function(w7658, "bed3", 2, {x_54227, cx_54239, y_54241, self}, 2));
if (equal(kind3_54229, TX(1781))) {
{
(void)({ const Value t107339[] = {Value(8.0), Value(8.0)}; call(bed3_54243, undefined, t107339, uint32_t(2)); });
(void)({ double t107345 = (truthy(({ Value t107341; t107341 = ({ const Value t107342 = get(L5_54228, NM(802), SITE(71022)); if (t107342.none()) goto L107340; get(t107342, NM(145), SITE(71023)); }); L107340: t107341; })) ? 3.5 : 5.0); f7657(cx_54239, t107345, TX(5497), ({ const Value t107344 = ({ const Value t107343 = now4_54232; !truthy(t107343) ? t107343 : flash4_54233; }); truthy(t107344) ? t107344 : Value(less(f3_54231, Value(1.0), 3)); }), x_54227, y_54241); });
return undefined;
}
}
if (equal(kind3_54229, TX(2161))) {
{
const Value t107347 = listOf(({ const Value t107346 = get(D11_54230, NM(98), SITE(71024)); truthy(t107346) ? t107346 : listed({TX(5497), Value(5.0)}); })); Value c2_54254 = element(t107347, 0.0); Value n4_54255 = element(t107347, 1.0); double g2_54256 = ({ double t107348 = (less(n4_54255, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107348, (W9_54240 / num(n4_54255))); });
(void)({ const Value t107349[] = {Value((((num(n4_54255) * g2_54256) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54243, undefined, t107349, uint32_t(2)); });
{ double i_54257 = 0.0;
for (; less(Value(i_54257), n4_54255, 0); (i_54257 = (i_54257 + 1.0))) {
(void)({ Value t107353 = add(cx_54239, Value((({ double t107351 = i_54257; (t107351 - ((num(n4_54255) - 1.0) / 2.0)); }) * g2_54256))); f7657(t107353, Jmin(4.0, (g2_54256 * 0.31)), c2_54254, (truthy(now4_54232) ? flash4_54233 : Value(({ Value t107352 = f3_54231; less(t107352, Value(((i_54257 + 0.5) / num(n4_54255))), 1); }))), x_54227, y_54241); });
} }
return undefined;
}
}
if (equal(kind3_54229, TX(5358))) {
{
double n4_54258 = 13.0; double g2_54259 = Jmin(14.0, (W9_54240 / n4_54258));
(void)({ const Value t107354[] = {Value((((n4_54258 * g2_54259) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54243, undefined, t107354, uint32_t(2)); });
{ double i_54260 = 0.0;
for (; (i_54260 < n4_54258); (i_54260 = (i_54260 + 1.0))) {
{
double e_54261 = (({ double t107356 = i_54260; Jmin(t107356, ((n4_54258 - 1.0) - i_54260)); }) / 6.0);
(void)({ Value t107357 = add(cx_54239, Value(((i_54260 - 6.0) * g2_54259))); Value t107358 = (truthy(now4_54232) ? TX(6711) : ((e_54261 < 0.34) ? TX(6255) : ((e_54261 < 0.67) ? TX(6712) : TX(5497)))); f7657(t107357, Jmin(3.6, (g2_54259 * 0.31)), t107358, (truthy(now4_54232) ? flash4_54233 : Value(less(f3_54231, Value(((e_54261 * 0.92) + 0.05)), 1))), x_54227, y_54241); });
}
} }
return undefined;
}
}
double n3_54244 = 15.0; double g_54245 = 3.0; double w_54246 = ((W9_54240 - (g_54245 * (n3_54244 - 1.0))) / n3_54244); double lit8_54247 = Jround((num(f3_54231) * n3_54244));
(void)({ const Value t107359[] = {Value(((W9_54240 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54243, undefined, t107359, uint32_t(2)); });
{ double i_54262 = 0.0;
for (; (i_54262 < n3_54244); (i_54262 = (i_54262 + 1.0))) {
{
(void)({ const Value t107361 = (truthy(now4_54232) ? (truthy(flash4_54233) ? TX(6713) : get(G.C_30, NM(1110), SITE(71025))) : ((i_54262 < lit8_54247) ? ((i_54262 < 6.0) ? get(G.C_30, NM(2026), SITE(71026)) : ((i_54262 < 11.0) ? get(G.C_30, NM(32), SITE(71027)) : get(G.C_30, NM(24), SITE(71028)))) : TX(6714))); set(x_54227, NM(27), t107361, SITE(71029)); t107361; });
(void)({ const Value t107362 = x_54227; ({ const Value t107363[] = {Value(({ double t107364 = (num(cx_54239) - (W9_54240 / 2.0)); (t107364 + (i_54262 * (w_54246 + g_54245))); })), Value((num(y_54241) - 4.0)), Value(w_54246), Value(8.0)}; invoke(t107362, NM(46), SITE(71030), t107363, uint32_t(4)); }); });
}
} }
return undefined;
}
// ease 9034
Value w7869(const Call& c) { Globals& G = *now_; (void)c;     Value x_55084 = c[0]; Value a2_55085 = c[1]; Value b_55086 = c[2]; 
return ({ const Value t109375[] = {({ const Value t109376[] = {Value(({ double t109377 = (num(x_55084) - num(a2_55085)); (t109377 / (num(b_55086) - num(a2_55085))); }))}; call(G.clamp4_264, undefined, t109376, uint32_t(1)); })}; call(G.S2_266, undefined, t109375, uint32_t(1)); });
}
// wantOf 9575
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55185 = c[0]; Value R6_55186 = c[1]; Value road7_55187 = c[2]; 
Value a2_55188 = ({ const Value t109514 = ({ Value t109511; t109511 = ({ const Value t109513 = ({ Value t109512 = G.USE_301; element(t109512, get(land2_55185, NM(80), SITE(72934))); }); if (t109513.none()) goto L109510; element(t109513, road7_55187); }); L109510: t109511; }); truthy(t109514) ? t109514 : Value(object()); }); Value b_55189 = ({ const Value t109516 = get(R6_55186, NM(2856), SITE(72935)); truthy(t109516) ? t109516 : ((equal(get(R6_55186, NM(691), SITE(72937)), Value(3.0)) && equal(road7_55187, TX(621))) ? made(SHAPE(1410), {Value(1.0)}) : ((equal(get(R6_55186, NM(691), SITE(72936)), Value(2.0)) && !equal(road7_55187, TX(621))) ? ({ Obj* t109515 = object(1); { const Name k_ = nameOf((equal(road7_55187, TX(492)) ? TX(2301) : TX(6828))); t109515->put(k_, Value(1.0)); } Value{t109515}; }) : null)); });
return (truthy(b_55189) ? b_55189 : a2_55188);
}
// pic 10199
Value w7942(const Call& c) { (void)c;     Value w_55600 = c[0]; Value d_55601 = c[1]; 
return glue({TX(6831), w_55600, TX(6832), w_55600, TX(6833), d_55601, TX(5180)});
}
// function 10944
Value w8022(const Call& c) { (void)c;   const double n3_55940 = num(c.fn->held_()[0]); const Value ax2_55906 = c.fn->held_()[1]; const double dx2_55937 = num(c.fn->held_()[2]); const Value ay2_55907 = c.fn->held_()[3]; const Value am_55909 = c.fn->held_()[4]; const double dy2_55938 = num(c.fn->held_()[5]); const Value aw_55908 = c.fn->held_()[6]; const double r5_55939 = num(c.fn->held_()[7]);  Value __55941 = c[0]; Value i_55942 = c[1]; 
double t_55943 = (((num(i_55942) / n3_55940) * 2.0) - 1.0);
return listed({Value(((num(ax2_55906) - ((1.0 - (t_55943 * t_55943)) * 2.0)) + dx2_55937)), add(add(ay2_55907, Value(((num(am_55909) - num(ay2_55907)) * (1.0 - (t_55943 * t_55943))))), Value(dy2_55938)), Value((t_55943 * num(aw_55908))), Value(r5_55939), Value((r5_55939 * 1.3))});
}
// function 11320
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56110 = c.fn->held_()[0]; const Value n3_56112 = c.fn->held_()[1]; Box* t_56111 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56113 = c[0]; Value i_56114 = c[1]; 
Value a2_56115 = element(p_56110, Jmod((num(add(i_56114, n3_56112)) - 1.0), num(n3_56112))); Value b_56116 = element(p_56110, Jmod(num(add(i_56114, Value(1.0))), num(n3_56112)));
(void)(t_56111->v = ({ Value t111242 = t_56111->v; add(t111242, ({ Value t111241 = (truthy(i_56114) ? TX(473) : TX(89)); add(t111241, (truthy(element(q2_56113, 2.0)) ? glue({f8073(a2_56115, q2_56113), TX(90), ({ const Value t111237[] = {element(q2_56113, 0.0)}; call(G.N2_442, undefined, t111237, uint32_t(1)); }), TX(1), ({ const Value t111238[] = {element(q2_56113, 1.0)}; call(G.N2_442, undefined, t111238, uint32_t(1)); }), TX(67), f8073(b_56116, q2_56113), TX(67)}) : glue({({ const Value t111239[] = {element(q2_56113, 0.0)}; call(G.N2_442, undefined, t111239, uint32_t(1)); }), TX(1), ({ const Value t111240[] = {element(q2_56113, 1.0)}; call(G.N2_442, undefined, t111240, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// back 11948
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56279 = c[0]; 
(void)({ const Value t111762[] = {P15_56279, TX(6953)}; call(G.line_468, undefined, t111762, uint32_t(2)); });
(void)({ const Value t111763 = P15_56279; ({ const Value t111764[] = {({ const Value t111765[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111765, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t111763, NM(117), SITE(74111), t111764, uint32_t(4)); }); });
(void)({ const Value t111766 = P15_56279; ({ const Value t111767[] = {({ const Value t111768[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111768, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111766, NM(116), SITE(74112), t111767, uint32_t(3)); }); });
(void)({ const Value t111769[] = {P15_56279, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7232, undefined, t111769, uint32_t(5)); });
(void)({ const Value t111770 = P15_56279; ({ const Value t111771[] = {TX(287), ({ const Value t111772[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111772, uint32_t(5)); })}; invoke(t111770, NM(133), SITE(74113), t111771, uint32_t(2)); }); });
(void)({ const Value t111773 = P15_56279; ({ const Value t111774[] = {({ const Value t111775[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111775, uint32_t(5)); }), TX(6947)}; invoke(t111773, NM(129), SITE(74114), t111774, uint32_t(2)); }); });
return undefined;
}
// nose 13364
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56521 = c[0]; 
(void)f115(P15_56521, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t113404 = ({ const Value t113403[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t113403, uint32_t(4)); }); f97(P15_56521, t113404, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t113405 = P15_56521; ({ const Value t113406[] = {TX(143), ({ const Value t113407[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_445, undefined, t113407, uint32_t(5)); })}; invoke(t113405, NM(133), SITE(74579), t113406, uint32_t(2)); }); });
(void)({ const Value t113408 = P15_56521; ({ const Value t113409[] = {({ const Value t113410[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_445, undefined, t113410, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t113408, NM(117), SITE(74580), t113409, uint32_t(4)); }); });
(void)({ const Value t113411[] = {P15_56521, ({ const Value t113412[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t113412, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole_470, undefined, t113411, uint32_t(4)); });
(void)({ const Value t113413[] = {P15_56521, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7235, undefined, t113413, uint32_t(6)); });
(void)({ const Value t113414[] = {P15_56521, Value(44.0)}; call(G.keip_516, undefined, t113414, uint32_t(2)); });
return undefined;
}
// deck 13552
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56556 = c[0]; Value y_56557 = c[1]; Value t113531 = c[2]; if (t113531.undef()) t113531 = Value(120.0); Value w_56558 = t113531; Value t113532 = c[3]; if (t113532.undef()) t113532 = TX(119); Value col_56559 = t113532; 
Value d_56560 = ({ const Value t113533[] = {Value((-num(w_56558))), y_56557, w_56558, add(y_56557, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113533, uint32_t(5)); });
(void)({ const Value t113534 = P15_56556; ({ const Value t113535[] = {d_56560, col_56559}; invoke(t113534, NM(116), SITE(74609), t113535, uint32_t(2)); }); });
(void)({ const Value t113536 = P15_56556; ({ const Value t113537[] = {d_56560, y_56557, add(y_56557, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113536, NM(127), SITE(74610), t113537, uint32_t(4)); }); });
return undefined;
}
// back 14065
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56635 = c[0]; 
(void)({ const Value t113967 = P15_56635; ({ const Value t113968[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t113967, NM(116), SITE(74746), t113968, uint32_t(2)); }); });
for (Walk t113969(listed({Value(40.0), Value(84.0)})); t113969.next();) { Value x_56638 = t113969.now();
(void)({ const Value t113970 = P15_56635; ({ const Value t113971[] = {glue({TX(89), x_56638, TX(7104), Value((num(x_56638) - 4.0)), TX(7105), add(x_56638, Value(5.0)), TX(7106), x_56638, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t113970, NM(128), SITE(74747), t113971, uint32_t(4)); }); });
}
double y02_56636 = 98.0; double y12_56637 = 254.0;
{ double i_56639 = 0.0;
for (; (i_56639 < 6.0); (i_56639 = (i_56639 + 1.0))) {
{
Value y_56640 = ({ const Value t113973[] = {Value(y02_56636), Value(y12_56637), Value((i_56639 / 6.0))}; call(G.I_443, undefined, t113973, uint32_t(3)); }); Value d_56641 = ({ const Value t113974[] = {Value((-114.0)), add(y_56640, Value(1.5)), Value(114.0), add(y_56640, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t113974, uint32_t(5)); });
(void)({ const Value t113975 = P15_56635; ({ const Value t113976[] = {d_56641, (truthy(Jmod(i_56639, 2.0)) ? TX(120) : TX(113))}; invoke(t113975, NM(116), SITE(74748), t113976, uint32_t(2)); }); });
(void)({ const Value t113977 = P15_56635; ({ const Value t113978[] = {d_56641, y_56640, add(y_56640, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t113977, NM(127), SITE(74749), t113978, uint32_t(4)); }); });
}
} }
for (Walk t113979(listed({Value(0.0), Value(78.0), Value(114.0)})); t113979.next();) { Value x_56642 = t113979.now();
(void)({ const Value t113980 = P15_56635; ({ const Value t113981[] = {({ const Value t113982[] = {Value((num(x_56642) - (truthy(x_56642) ? 4.0 : 0.0))), Value(y02_56636), add(x_56642, Value(4.0)), Value(y12_56637), Value(1.0)}; call(G.bx3_445, undefined, t113982, uint32_t(5)); }), TX(165)}; invoke(t113980, NM(129), SITE(74750), t113981, uint32_t(2)); }); });
}
for (Walk t113983(listed({Value(40.0)})); t113983.next();) { Value x_56643 = t113983.now();
{
(void)({ const Value t113984 = P15_56635; ({ const Value t113985[] = {({ const Value t113986[] = {x_56643, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t113986, uint32_t(3)); }), TX(165)}; invoke(t113984, NM(129), SITE(74751), t113985, uint32_t(2)); }); });
(void)({ const Value t113987 = P15_56635; ({ const Value t113988[] = {({ const Value t113989[] = {x_56643, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t113989, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t113987, NM(129), SITE(74752), t113988, uint32_t(2)); }); });
(void)({ const Value t113990 = P15_56635; ({ const Value t113991[] = {({ const Value t113992[] = {x_56643, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t113992, uint32_t(3)); }), TX(165)}; invoke(t113990, NM(129), SITE(74753), t113991, uint32_t(2)); }); });
}
}
(void)f131(P15_56635, 96.0, made(SHAPE(1425), {Value(116.0), TX(53)}));
{ double x_56644 = 12.0;
for (; (x_56644 < 110.0); (void)(x_56644 = (x_56644 + 24.0))) {
(void)({ const Value t113994 = P15_56635; ({ const Value t113995[] = {({ const Value t113996[] = {Value(x_56644), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t113996, uint32_t(3)); }), ((Jmod(x_56644, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t113994, NM(129), SITE(74754), t113995, uint32_t(2)); }); });
} }
return undefined;
}
// back 14444
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56720 = c[0]; 
(void)({ const Value t114348[] = {P15_56720, ({ const Value t114349[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t114349, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one_488, undefined, t114348, uint32_t(5)); });
(void)({ const Value t114350 = P15_56720; ({ const Value t114351[] = {({ const Value t114352[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx3_445, undefined, t114352, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114350, NM(117), SITE(74869), t114351, uint32_t(4)); }); });
(void)({ const Value t114353[] = {P15_56720}; call(G.bare_537, undefined, t114353, uint32_t(1)); });
return undefined;
}
// function 16262
Value w8457(const Call& c) { (void)c;     Value v_57090 = c[0]; 
return ({ Obj* t116469 = object(2); copyInto(t116469, v_57090); t116469->put(NM(7), Value((-num(get(v_57090, NM(7), SITE(75598)))))); Value{t116469}; });
}
// function 19776
Value w8575(const Call& c) { (void)c;     Value v_57801 = c[0]; Value i_57802 = c[1]; Value l_57803 = c[2]; 
return listed({element(v_57801, 0.0), element(v_57801, 1.0), element(v_57801, 2.0), Value(({ Value t121215 = element(v_57801, 3.0); (num(t121215) * (truthy(({ const Value t121214 = i_57802; !truthy(t121214) ? t121214 : Value(less(i_57802, Value((num(lengthOf(l_57803, SITE(77335))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// skull 19998
Value w8591(const Call& c) { Globals& G = *now_; (void)c;     Value x_57836 = c[0]; Value y_57837 = c[1]; 
return listed({({ const Value t121255[] = {x_57836, Value((num(y_57837) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121255, uint32_t(3)); }), ({ const Value t121256[] = {x_57836, Value((num(y_57837) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121256, uint32_t(3)); }), ({ const Value t121257[] = {x_57836, add(y_57837, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121257, uint32_t(3)); }), ({ const Value t121258[] = {x_57836, add(y_57837, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121258, uint32_t(3)); })});
}
// function 20217
Value w8622(const Call& c) { (void)c;     Value q2_57923 = c[0]; 
return ({ const Value t121449 = q2_57923; ({ const Value t121450[] = {TX(243)}; invoke(t121449, NM(20), SITE(77455), t121450, uint32_t(1)); }); });
}
// spoke2 25477
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58225 = c[0]; const Value t122027 = listOf(c[1]); const Value t122028 = listOf(element(t122027, 0.0)); Value a2_58226 = element(t122028, 0.0); Value b_58227 = element(t122028, 1.0); const Value t122029 = listOf(element(t122027, 1.0)); Value c2_58228 = element(t122029, 0.0); Value d_58229 = element(t122029, 1.0); Value w_58230 = c[2]; Value v_58231 = c[3]; Value col_58232 = c[4]; 
double l_58233 = ({ double t122030 = (num(c2_58228) - num(a2_58226)); Jhypot(t122030, (num(d_58229) - num(b_58227))); }); double x_58234 = (((-(num(d_58229) - num(b_58227))) / l_58233) / 2.0); double y_58235 = (((num(c2_58228) - num(a2_58226)) / l_58233) / 2.0); Value q2_58236 = glue({TX(89), ({ const Value t122031[] = {add(a2_58226, Value((x_58234 * num(w_58230))))}; call(G.R_733, undefined, t122031, uint32_t(1)); }), TX(1), ({ const Value t122032[] = {add(b_58227, Value((y_58235 * num(w_58230))))}; call(G.R_733, undefined, t122032, uint32_t(1)); }), TX(69), ({ const Value t122033[] = {add(c2_58228, Value((x_58234 * num(v_58231))))}; call(G.R_733, undefined, t122033, uint32_t(1)); }), TX(1), ({ const Value t122034[] = {add(d_58229, Value((y_58235 * num(v_58231))))}; call(G.R_733, undefined, t122034, uint32_t(1)); }), TX(69), ({ const Value t122035[] = {Value((num(c2_58228) - (x_58234 * num(v_58231))))}; call(G.R_733, undefined, t122035, uint32_t(1)); }), TX(1), ({ const Value t122036[] = {Value((num(d_58229) - (y_58235 * num(v_58231))))}; call(G.R_733, undefined, t122036, uint32_t(1)); }), TX(69), ({ const Value t122037[] = {Value((num(a2_58226) - (x_58234 * num(w_58230))))}; call(G.R_733, undefined, t122037, uint32_t(1)); }), TX(1), ({ const Value t122038[] = {Value((num(b_58227) - (y_58235 * num(w_58230))))}; call(G.R_733, undefined, t122038, uint32_t(1)); }), TX(91)});
(void)({ const Value t122039 = P15_58225; ({ const Value t122040[] = {q2_58236, col_58232}; invoke(t122039, NM(116), SITE(77741), t122040, uint32_t(2)); }); });
(void)({ const Value t122041 = P15_58225; ({ const Value t122042[] = {q2_58236, Value(0.3), TX(70), Value(0.5)}; invoke(t122041, NM(117), SITE(77742), t122042, uint32_t(4)); }); });
return undefined;
}
// cut 28210
Value w8842(const Call& c) { (void)c;     Value d_58768 = c[0]; 
Value t_58769 = ({ const Value t126584 = d_58768; ({ const Value t126585[] = {regex(TX(8984), "g")}; invoke(t126584, NM(309), SITE(79293), t126585, uint32_t(1)); }); }); Value out10_58770 = Value(array());
Value c2_58771 = TX(89); Value p_58772 = Value(array());
for (Walk t126586(t_58769); t126586.next();) { Value q2_58773 = t126586.now();
{
if (truthy(({ const Value t126587 = regex(TX(8985), ""); ({ const Value t126588[] = {q2_58773}; invoke(t126587, NM(72), SITE(79294), t126588, uint32_t(1)); }); }))) {
{
(void)(c2_58771 = q2_58773);
continue;
}
}
(void)({ const Value t126589 = p_58772; ({ const Value t126590[] = {Value(num(q2_58773))}; invoke(t126589, NM(2), SITE(79295), t126590, uint32_t(1)); }); });
if (({ Value t126592 = lengthOf(p_58772, SITE(79296)); equal(t126592, ({ Value t126591 = made(SHAPE(1468), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126591, c2_58771); })); })) {
{
(void)({ const Value t126593 = out10_58770; ({ const Value t126594[] = {listed({c2_58771, p_58772})}; invoke(t126593, NM(2), SITE(79297), t126594, uint32_t(1)); }); });
(void)(p_58772 = Value(array()));
if (equal(c2_58771, TX(89))) {
(void)(c2_58771 = TX(473));
}
}
}
}
}
return out10_58770;
}
// base11 35751
Value w9245(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61167 = c.fn->held_()[0];  Value u_61180 = c[0]; 
return Value((num(({ const Value t139859 = self; ({ const Value t139860[] = {Value(Jmax(num(uf_61167), num(u_61180)))}; invoke(t139859, NM(13), SITE(84178), t139860, uint32_t(1)); }); })) - 0.7));
}
// sh4 35756
Value w9248(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61189 = c[0]; Value b_61190 = c[1]; 
return ({ const Value t139872[] = {({ Arr* t139873 = array(2); spread(t139873, ({ const Value t139874 = a2_61189; ({ const Value t139875[] = {Value(function(w9249, "", 2, {a2_61189, self}, 2))}; invoke(t139874, NM(16), SITE(84182), t139875, uint32_t(1)); }); })); spread(t139873, ({ const Value t139878 = ({ const Value t139877 = ({ Arr* t139876 = array(1); spread(t139876, b_61190); Value{t139876}; }); invoke(t139877, NM(59), SITE(84183), nullptr, uint32_t(0)); }); ({ const Value t139879[] = {Value(function(w9250, "", 2, {b_61190, self}, 2))}; invoke(t139878, NM(16), SITE(84184), t139879, uint32_t(1)); }); })); Value{t139873}; }), Value(true)}; call(G.curve2_949, undefined, t139872, uint32_t(2)); });
}
// also 36392
Value w9292(const Call& c) { (void)c;     Value P15_61366 = c[0]; Value near15_61367 = c[1]; Value far8_61368 = c[2]; 
(void)({ const Value t140672 = P15_61366; ({ const Value t140673[] = {({ const Value t140674 = far8_61368; ({ const Value t140675[] = {TX(11430)}; invoke(t140674, NM(124), SITE(84595), t140675, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t140672, NM(116), SITE(84596), t140673, uint32_t(2)); }); });
(void)({ const Value t140676 = P15_61366; ({ const Value t140677[] = {({ const Value t140678 = far8_61368; ({ const Value t140679[] = {TX(11431)}; invoke(t140678, NM(124), SITE(84597), t140679, uint32_t(1)); }); }), TX(70)}; invoke(t140676, NM(116), SITE(84598), t140677, uint32_t(2)); }); });
{ double y_61369 = (-26.4);
for (; (y_61369 > (-33.0)); (void)(y_61369 = (y_61369 - 1.8))) {
(void)({ const Value t140681 = P15_61366; ({ const Value t140682[] = {({ const Value t140683 = far8_61368; ({ const Value t140684[] = {listed({listed({Value(69.0), Value(y_61369)}), listed({Value(76.2), Value((y_61369 - 0.4))})}), Value(false)}; invoke(t140683, NM(124), SITE(84599), t140684, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t140681, NM(117), SITE(84600), t140682, uint32_t(4)); }); });
} }
return undefined;
}
// roundRect 38327
Value w9430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61806 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142238 = get(G.P_1053, NM(1626), SITE(85437)); ({ const Value t142239[] = {self, l_61806}; invoke(t142238, NM(547), SITE(85438), t142239, uint32_t(2)); }); });
return undefined;
}
// winevillage 40542
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62551 = c[0]; Value i_62552 = c[1]; Value T6_62553 = c[2]; 
const Value t143447 = T6_62553; needObject(t143447); Value r4_62554 = get(t143447, NM(61), SITE(86390)); Value R6_62555 = ({ const Value t143448[] = {K2_62551}; call(G.river_1197, undefined, t143448, uint32_t(1)); }); double g_62556 = ({ double t143449 = Jmax(num(get(T6_62553, NM(302), SITE(86391))), 1.05); (t143449 / num(get(T6_62553, NM(302), SITE(86392)))); }); double m3_62557 = (num(get(T6_62553, NM(302), SITE(86393))) * g_62556); Value X0_62558 = get(T6_62553, NM(477), SITE(86394)); double y02_62559 = ({ Value t143452 = get(T6_62553, NM(8), SITE(86395)); Jmin(num(t143452), num(({ const Value t143450 = K2_62551; ({ const Value t143451[] = {(truthy(R6_62555) ? add(get(R6_62555, NM(702), SITE(86396)), Value(2.0)) : Value((-9.0))), get(i_62552, NM(493), SITE(86397))}; invoke(t143450, NM(593), SITE(86398), t143451, uint32_t(2)); }); }))); }); double n3_62560 = (9.0 + double(i32((num(({ const Value t143453[] = {Value(1.0)}; call(r4_62554, undefined, t143453, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_62561 = Value(array());
{ double j_62565 = 0.0;
for (; (j_62565 < n3_62560); (j_62565 = (j_62565 + 1.0))) {
{
double a2_62566 = ({ double t143456 = ((j_62565 - (n3_62560 / 2.0)) * 10.4); (t143456 + (num(({ const Value t143455[] = {Value(2.0), Value(j_62565)}; call(r4_62554, undefined, t143455, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_62566 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t143457 = l_62561; ({ const Value t143458[] = {listed({Value(a2_62566), Value((truthy(Jmod(j_62565, 2.0)) ? (5.0 + (3.0 * num(({ const Value t143459[] = {Value(3.0), Value(j_62565)}; call(r4_62554, undefined, t143459, uint32_t(2)); })))) : 0.0)), Value(j_62565)})}; invoke(t143457, NM(2), SITE(86399), t143458, uint32_t(1)); }); });
}
} }
(void)({ const Value t143460 = l_62561; ({ const Value t143461[] = {Value(function(w9595, "", 2, {}, 2))}; invoke(t143460, NM(78), SITE(86400), t143461, uint32_t(1)); }); });
Value P15_62562 = ({ const Value t143462[] = {K2_62551, X0_62558, Value(y02_62559), Value(m3_62557), get(T6_62553, NM(49), SITE(86401))}; call(G.pen_1193, undefined, t143462, uint32_t(5)); }); Value wall6_62563 = listed({({ const Value t143463 = T6_62553; ({ const Value t143464[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t143463, NM(559), SITE(86402), t143464, uint32_t(1)); }); }), ({ const Value t143465 = K2_62551; ({ const Value t143466[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t143467 = get(K2_62551, NM(207), SITE(86403)); ({ const Value t143468[] = {({ const Value t143469[] = {Value(8.0)}; call(r4_62554, undefined, t143469, uint32_t(1)); })}; invoke(t143467, NM(577), SITE(86404), t143468, uint32_t(1)); }); }))))}; invoke(t143465, NM(555), SITE(86405), t143466, uint32_t(2)); }); })}); Value slate_62564 = (less(get(K2_62551, NM(613), SITE(86408)), Value(0.4), 1) ? ({ const Value t143470 = T6_62553; ({ const Value t143471[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143470, NM(559), SITE(86406), t143471, uint32_t(1)); }); }) : ({ const Value t143472 = T6_62553; ({ const Value t143473[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t143472, NM(559), SITE(86407), t143473, uint32_t(1)); }); }));
(void)({ const double t143474 = 0.8; set(get(K2_62551, NM(186), SITE(86409)), NM(290), Value(t143474), SITE(86410)); t143474; });
for (Walk t143475(l_62561); t143475.next();) { const Value t143476 = listOf(t143475.now()); Value a2_62569 = element(t143476, 0.0); Value up6_62570 = element(t143476, 1.0); Value j_62571 = element(t143476, 2.0);
if (truthy(up6_62570)) {
(void)({ Value t143479 = add(X0_62558, Value((num(a2_62569) * m3_62557))); double t143480 = (y02_62559 - (num(up6_62570) * m3_62557)); f536(K2_62551, t143479, Value(t143480), Value((m3_62557 * 0.95)), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143477[] = {Value(4.0), j_62571}; call(r4_62554, undefined, t143477, uint32_t(2)); }))))), Value(2.0), add(get(i_62552, NM(492), SITE(86411)), j_62571), get(T6_62553, NM(559), SITE(86412)), get(T6_62553, NM(49), SITE(86413)), Value(less(({ const Value t143478[] = {Value(6.0), j_62571}; call(r4_62554, undefined, t143478, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143481 = P15_62562; ({ const Value t143482[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall6_62563}; invoke(t143481, NM(476), SITE(86414), t143482, uint32_t(5)); }); });
(void)({ const Value t143483 = P15_62562; ({ const Value t143484[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_62564}; invoke(t143483, NM(562), SITE(86415), t143484, uint32_t(2)); }); });
(void)({ const Value t143485 = P15_62562; ({ const Value t143486[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall6_62563}; invoke(t143485, NM(476), SITE(86416), t143486, uint32_t(5)); }); });
(void)({ const Value t143487 = P15_62562; ({ const Value t143488[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_62564}; invoke(t143487, NM(562), SITE(86417), t143488, uint32_t(2)); }); });
(void)({ const Value t143489 = P15_62562; ({ const Value t143490[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t143491[] = {K2_62551, Value(0.1)}; call(G.pane5_1194, undefined, t143491, uint32_t(2)); }), Value(false)}; invoke(t143489, NM(476), SITE(86418), t143490, uint32_t(6)); }); });
for (Walk t143492(l_62561); t143492.next();) { const Value t143493 = listOf(t143492.now()); Value a2_62572 = element(t143493, 0.0); Value up6_62573 = element(t143493, 1.0); Value j_62574 = element(t143493, 2.0);
if (!truthy(up6_62573)) {
(void)({ Value t143497 = add(X0_62558, Value((num(a2_62572) * m3_62557))); f536(K2_62551, t143497, Value(y02_62559), Value(m3_62557), made(SHAPE(1520), {Value((7.5 + (3.0 * num(({ const Value t143494[] = {Value(4.0), j_62574}; call(r4_62554, undefined, t143494, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t143495[] = {Value(5.0), j_62574}; call(r4_62554, undefined, t143495, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_62552, NM(492), SITE(86419)), j_62574), get(T6_62553, NM(559), SITE(86420)), get(T6_62553, NM(49), SITE(86421)), Value(less(({ const Value t143496[] = {Value(6.0), j_62574}; call(r4_62554, undefined, t143496, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t143498 = P15_62562; ({ const Value t143499[] = {Value((((-(n3_62560 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_62560 * 10.4) + 16.0)), Value(3.1), ({ const Value t143500 = T6_62553; ({ const Value t143501[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t143500, NM(559), SITE(86422), t143501, uint32_t(1)); }); })}; invoke(t143498, NM(476), SITE(86423), t143499, uint32_t(5)); }); });
return undefined;
}
// VINES 40784
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62736 = c[0]; 
Value go4_62737 = ({ const Value t144055[] = {doy_62736, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t144055, uint32_t(3)); }); Value off3_62738 = ({ const Value t144056[] = {doy_62736, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t144056, uint32_t(3)); }); double up6_62739 = ({ Value t144058 = ({ const Value t144057[] = {doy_62736, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t144057, uint32_t(3)); }); (num(t144058) * (1.0 - num(off3_62738))); }); Value l_62740 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62741 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9611, "", 1, {l_62740, g_62741, go4_62737, Value(up6_62739)}, 2));
}
// function 40810
Value w9619(const Call& c) { (void)c;     Value q2_62798 = c[0]; 
return Value((truthy(get(q2_62798, NM(1786), SITE(86924))) ? 1.0 : 0.0));
}
// function 40872
Value w9629(const Call& c) { (void)c;     Value q2_62850 = c[0]; 
return element(q2_62850, 1.0);
}
// lit3 41474
Value w9675(const Call& c) { (void)c;     Value K2_63082 = c[0]; Value T6_63083 = c[1]; 
const Value t144905 = K2_63082; needObject(t144905); Value c2_63084 = get(t144905, NM(186), SITE(87276)); Value L5_63085 = get(t144905, NM(207), SITE(87277)); Value css12_63086 = get(t144905, NM(555), SITE(87278)); Value mixc18_63087 = get(t144905, NM(556), SITE(87279)); Value v_63088 = ({ const Value t144906 = L5_63085; ({ const Value t144907[] = {Value(0.18)}; invoke(t144906, NM(577), SITE(87280), t144907, uint32_t(1)); }); }); Value base11_63089 = get(T6_63083, NM(559), SITE(87281));
if (less(v_63088, Value(0.02), 0)) {
return T6_63083;
}
Value made5_63090 = construct(global(NM(679), SITE(87282)), nullptr, uint32_t(0)); Value mat5_63091 = Value(function(w9676, "mat5", 2, {base11_63089, made5_63090, mixc18_63087, K2_63082, T6_63083, L5_63085, css12_63086, v_63088, c2_63084}, 2));
(void)({ const Value t144908 = get(base11_63089, NM(575), SITE(87283)); set(mat5_63091, NM(575), t144908, SITE(87284)); t144908; });
return ({ Obj* t144909 = object(2); copyInto(t144909, T6_63083); t144909->put(NM(559), mat5_63091); Value{t144909}; });
}
// p 41715
Value f9707(Value X_63233, Value h4_63234, Value z_63235, Value K2_63207) { 
return listed({({ const Value t145275 = K2_63207; ({ const Value t145276[] = {X_63233, z_63235}; invoke(t145275, NM(592), SITE(87538), t145276, uint32_t(2)); }); }), ({ const Value t145277 = K2_63207; ({ const Value t145278[] = {h4_63234, z_63235}; invoke(t145277, NM(593), SITE(87539), t145278, uint32_t(2)); }); })});
}
// function 41717
Value w9709(const Call& c) { (void)c;   const Value c2_63211 = c.fn->held_()[0];  Value v_63239 = c[0]; Value e_63240 = c[1]; 
return ({ const Value t145290 = c2_63211; const Value t145291 = element(t145290, (truthy(e_63240) ? TX(257) : TX(258))); ({ const Value t145292[] = {element(v_63239, 0.0), element(v_63239, 1.0)}; call(t145291, t145290, t145292, uint32_t(2)); }); });
}
// function 44766
Value w9967(const Call& c) { (void)c;     const Value t149518 = listOf(c[0]); Value x_64716 = element(t149518, 0.0); Value y_64717 = element(t149518, 1.0); 
return listed({add(x_64716, Value(0.7)), Value((num(y_64717) - 2.2))});
}
// containers 44804
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64734 = c[0]; Value i_64735 = c[1]; Value T6_64736 = c[2]; 
Value R6_64737 = ({ const Value t149565[] = {K2_64734}; call(G.river2_1370, undefined, t149565, uint32_t(1)); }); Value y_64738 = ({ const Value t149566 = K2_64734; ({ const Value t149567[] = {add((truthy(R6_64737) ? get(R6_64737, NM(702), SITE(90515)) : Value(0.0)), Value(5.5)), get(i_64735, NM(493), SITE(90516))}; invoke(t149566, NM(593), SITE(90517), t149567, uint32_t(2)); }); }); Value P15_64739 = f477(K2_64734, ({ Obj* t149568 = object(2); copyInto(t149568, T6_64736); t149568->put(NM(8), y_64738); Value{t149568}; }), undefined); Value BOX6_64740 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149569 = P15_64739; ({ const Value t149570[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149569, NM(476), SITE(90518), t149570, uint32_t(5)); }); });
{ double e_64742 = 0.0;
for (; (e_64742 < 26.0); (e_64742 = (e_64742 + 1.0))) {
{
double a2_64743 = ((-240.0) + (e_64742 * 18.5)); double hh_64744 = (1.0 + double(i32((num(({ const Value t149572 = T6_64736; ({ const Value t149573[] = {Value(5.0), Value(e_64742)}; invoke(t149572, NM(61), SITE(90519), t149573, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149574 = T6_64736; ({ const Value t149575[] = {Value(6.0), Value(e_64742)}; invoke(t149574, NM(61), SITE(90520), t149575, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64745 = 0.0;
for (; (q2_64745 < hh_64744); (q2_64745 = (q2_64745 + 1.0))) {
(void)({ const Value t149577 = P15_64739; ({ const Value t149578[] = {Value(a2_64743), Value((q2_64745 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64740, double(i32((num(({ const Value t149579 = T6_64736; ({ const Value t149580[] = {Value(7.0), Value(({ double t149581 = (e_64742 * 7.0); (t149581 + q2_64745); }))}; invoke(t149579, NM(61), SITE(90521), t149580, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64736, NM(302), SITE(90522)), Value(1.0), 1))}; invoke(t149577, NM(476), SITE(90523), t149578, uint32_t(6)); }); });
} }
}
} }
double n3_64741 = 4.0;
{ double e_64746 = 0.0;
for (; (e_64746 < n3_64741); (e_64746 = (e_64746 + 1.0))) {
{
double a2_64747 = ({ double t149585 = ((-170.0) + (e_64746 * 104.0)); (t149585 + (26.0 * num(({ const Value t149583 = T6_64736; ({ const Value t149584[] = {Value(8.0), Value(e_64746)}; invoke(t149583, NM(61), SITE(90524), t149584, uint32_t(2)); }); })))); }); bool up6_64748 = less(({ const Value t149586 = T6_64736; ({ const Value t149587[] = {Value(9.0), Value(e_64746)}; invoke(t149586, NM(61), SITE(90525), t149587, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64749 = ({ Value t149590 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149590, double(i32((num(({ const Value t149588 = T6_64736; ({ const Value t149589[] = {Value(10.0)}; invoke(t149588, NM(61), SITE(90526), t149589, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64750 = Jmax(1.2, (1.7 * num(get(T6_64736, NM(302), SITE(90527)))));
(void)({ const Value t149591 = P15_64739; ({ const Value t149592[] = {listed({listed({listed({Value((a2_64747 - 10.0)), Value(0.0)}), listed({Value((a2_64747 - 8.0)), Value(48.0)}), listed({Value((a2_64747 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64747 + 14.0)), Value(0.0)}), listed({Value((a2_64747 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64747 - 11.0)), Value(18.0)}), listed({Value((a2_64747 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64747 - 8.0)), Value(74.0)}), listed({Value((a2_64747 + 12.0)), Value(48.0)})})}), q2_64749, Value(w_64750)}; invoke(t149591, NM(210), SITE(90528), t149592, uint32_t(3)); }); });
(void)({ const Value t149593 = P15_64739; ({ const Value t149594[] = {Value((a2_64747 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64749}; invoke(t149593, NM(476), SITE(90529), t149594, uint32_t(5)); }); });
if (up6_64748) {
(void)({ const Value t149595 = P15_64739; ({ const Value t149596[] = {Value((a2_64747 - 30.0)), Value(48.0), Value((a2_64747 - 52.0)), Value(108.0), Value(3.0), q2_64749}; invoke(t149595, NM(563), SITE(90530), t149596, uint32_t(6)); }); });
} else {
(void)({ const Value t149597 = P15_64739; ({ const Value t149598[] = {Value((a2_64747 - 32.0)), Value(47.6), Value((a2_64747 - 92.0)), Value(47.6), Value(3.0), q2_64749}; invoke(t149597, NM(563), SITE(90531), t149598, uint32_t(6)); }); });
}
(void)({ const Value t149599 = P15_64739; ({ const Value t149600[] = {listed({listed({listed({Value((a2_64747 - 8.0)), Value(74.0)}), (up6_64748 ? listed({Value((a2_64747 - 50.0)), Value(102.0)}) : listed({Value((a2_64747 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64747 - 8.0)), Value(74.0)}), listed({Value((a2_64747 + 30.0)), Value(49.0)})})}), get(P15_64739, NM(190), SITE(90532)), Value(0.7)}; invoke(t149599, NM(210), SITE(90533), t149600, uint32_t(3)); }); });
Value g_64751 = ({ const Value t149601[] = {K2_64734, Value(26.0), Value(1.7), Value((num(({ const Value t149602 = T6_64736; ({ const Value t149603[] = {Value(11.0), Value(e_64746)}; invoke(t149602, NM(61), SITE(90534), t149603, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t149601, uint32_t(4)); });
if (!up6_64748) {
{
(void)({ const Value t149604 = P15_64739; ({ const Value t149605[] = {Value((num(add(Value((a2_64747 - 46.0)), get(g_64751, NM(7), SITE(90535)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149604, NM(476), SITE(90536), t149605, uint32_t(5)); }); });
double d_64752 = (14.0 + (12.0 * std::sin(({ double t149606 = (num(get(K2_64734, NM(502), SITE(90537))) * 0.1); (t149606 + (e_64746 * 2.0)); }))));
(void)({ const Value t149607 = P15_64739; ({ const Value t149608[] = {listed({listed({listed({add(Value((a2_64747 - 46.0)), get(g_64751, NM(7), SITE(90538))), Value(44.0)}), listed({add(Value((a2_64747 - 46.0)), get(g_64751, NM(7), SITE(90539))), Value((44.0 - d_64752))})})}), get(P15_64739, NM(190), SITE(90540)), Value(0.7)}; invoke(t149607, NM(210), SITE(90541), t149608, uint32_t(3)); }); });
(void)({ const Value t149609 = P15_64739; ({ const Value t149610[] = {add(Value((a2_64747 - 52.0)), get(g_64751, NM(7), SITE(90542))), Value((41.3 - d_64752)), Value(12.4), Value(2.7), element(BOX6_64740, Jmod(num(({ double t149611 = (e_64746 * 3.0); add(Value(t149611), get(i_64735, NM(492), SITE(90543))); })), 7.0))}; invoke(t149609, NM(476), SITE(90544), t149610, uint32_t(5)); }); });
}
}
(void)({ const Value t149612 = P15_64739; ({ const Value t149613[] = {Value(a2_64747), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149612, NM(133), SITE(90545), t149613, uint32_t(4)); }); });
{ double l_64753 = 0.0;
for (; (l_64753 < 4.0); (l_64753 = (l_64753 + 1.0))) {
(void)({ const Value t149615 = P15_64739; ({ const Value t149616[] = {Value(((a2_64747 - 24.0) + (l_64753 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149615, NM(133), SITE(90546), t149616, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149617 = P15_64739; ({ const Value t149618[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149617, NM(572), SITE(90547), t149618, uint32_t(5)); }); });
(void)({ const Value t149619 = P15_64739; ({ const Value t149620[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149619, NM(572), SITE(90548), t149620, uint32_t(5)); }); });
(void)({ const Value t149621[] = {K2_64734, P15_64739, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1168, undefined, t149621, uint32_t(6)); });
return undefined;
}
// function 45029
Value w9980(const Call& c) { (void)c;     Value e_64865 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64865) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64865) * 0.7))), Value(2.2)})});
}
// conveyor 45294
Value w9995(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65002 = c[0]; Value i_65003 = c[1]; Value T6_65004 = c[2]; 
Value P15_65005 = f477(K2_65002, T6_65004, made(SHAPE(272), {Value((less(({ const Value t150425 = T6_65004; ({ const Value t150426[] = {Value(1.0)}; invoke(t150425, NM(61), SITE(91019), t150426, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_65006 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_65008 = 26.0; double a0_65009 = (-250.0); double a1_65010 = 250.0; Value up6_65011 = Value(array()); Value lo_65012 = Value(array());
{ double e_65014 = 0.0;
for (; (e_65014 <= n3_65008); (e_65014 = (e_65014 + 1.0))) {
{
Value a2_65015 = ({ const Value t150428[] = {Value(a0_65009), Value(a1_65010), Value((e_65014 / n3_65008))}; call(G.mix3_265, undefined, t150428, uint32_t(3)); });
(void)({ const Value t150429 = up6_65011; ({ const Value t150430[] = {listed({a2_65015, Value((f9996(a2_65015) + 11.0))})}; invoke(t150429, NM(2), SITE(91020), t150430, uint32_t(1)); }); });
(void)({ const Value t150431 = lo_65012; ({ const Value t150432[] = {listed({a2_65015, Value((f9996(a2_65015) - 3.0))})}; invoke(t150431, NM(2), SITE(91021), t150432, uint32_t(1)); }); });
}
} }
(void)({ const Value t150433 = P15_65005; ({ const Value t150434[] = {up6_65011, lo_65012, Value(40.0), q2_65006, Value(0.9)}; invoke(t150433, NM(571), SITE(91022), t150434, uint32_t(5)); }); });
(void)({ const Value t150435 = P15_65005; ({ const Value t150436[] = {listed({up6_65011, lo_65012, ({ const Value t150437 = up6_65011; ({ const Value t150438[] = {Value(function(w9997, "", 1, {}, 2))}; invoke(t150437, NM(16), SITE(91023), t150438, uint32_t(1)); }); })}), q2_65006, Value(Jmax(1.1, (2.0 * num(get(T6_65004, NM(302), SITE(91024))))))}; invoke(t150435, NM(210), SITE(91025), t150436, uint32_t(3)); }); });
for (Walk t150439(listed({Value((-140.0)), Value(110.0)})); t150439.next();) { Value a2_65018 = t150439.now();
{
(void)({ const Value t150440 = P15_65005; ({ const Value t150441[] = {listed({listed({Value((num(a2_65018) - 24.0)), Value(0.0)}), listed({Value((num(a2_65018) - 4.0)), Value((f9996(a2_65018) - 3.0))})}), listed({listed({add(a2_65018, Value(24.0)), Value(0.0)}), listed({add(a2_65018, Value(4.0)), Value((f9996(a2_65018) - 3.0))})}), Value(5.0), q2_65006, Value(1.2)}; invoke(t150440, NM(571), SITE(91026), t150441, uint32_t(5)); }); });
(void)({ const Value t150442 = P15_65005; ({ const Value t150443[] = {Value((num(a2_65018) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t150442, NM(476), SITE(91027), t150443, uint32_t(5)); }); });
}
}
(void)({ const Value t150444 = P15_65005; ({ const Value t150445[] = {Value(250.0), Value((f9996(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_65006}; invoke(t150444, NM(563), SITE(91028), t150445, uint32_t(6)); }); });
(void)({ const Value t150446 = P15_65005; ({ const Value t150447[] = {Value((a0_65009 - 20.0)), Value((f9996(Value(a0_65009)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t150446, NM(476), SITE(91029), t150447, uint32_t(5)); }); });
(void)({ const Value t150448 = P15_65005; ({ const Value t150449[] = {Value((a0_65009 - 18.0)), Value((f9996(Value(a0_65009)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_65003, NM(492), SITE(91030)), made(SHAPE(513), {Value(1.0)})}; invoke(t150448, NM(569), SITE(91031), t150449, uint32_t(10)); }); });
(void)({ const Value t150450 = P15_65005; ({ const Value t150451[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t150450, NM(562), SITE(91032), t150451, uint32_t(2)); }); });
{ double e_65019 = 0.0;
for (; (e_65019 < 12.0); (e_65019 = (e_65019 + 1.0))) {
(void)({ const Value t150453 = P15_65005; ({ const Value t150454[] = {({ const Value t150455[] = {Value(a0_65009), Value(a1_65010), Value((e_65019 / 11.0))}; call(G.mix3_265, undefined, t150455, uint32_t(3)); }), Value((f9996(({ const Value t150456[] = {Value(a0_65009), Value(a1_65010), Value((e_65019 / 11.0))}; call(G.mix3_265, undefined, t150456, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t150453, NM(133), SITE(91033), t150454, uint32_t(6)); }); });
} }
(void)({ const Value t150457 = P15_65005; ({ const Value t150458[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150457, NM(133), SITE(91034), t150458, uint32_t(4)); }); });
return undefined;
}
// sandstone 45899
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65359 = c[0]; Value X_65360 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151614[] = {sd_65359, Value(1424.0), Value((num(X_65360) / 1800.0))}; call(G.noise_269, undefined, t151614, uint32_t(3)); })))));
}
// share 45903
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65368 = c[0]; Value X_65369 = c[1]; Value z_65370 = c[2]; 
return ({ const Value t151622[] = {sd_65368, X_65369, z_65370}; call(G.mesa_1388, undefined, t151622, uint32_t(3)); });
}
// lakes 45915
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value X_65383 = c[0]; Value z_65384 = c[1]; Value base11_65385 = c[2]; Value k_65386 = c[3]; Value sd_65387 = c[4]; Value w_65388 = c[5]; 
Value V5_65389 = get(G.LEVEL2_1385, NM(1700), SITE(91731)); Value B14_65390 = ({ const Value t151633[] = {w_65388, X_65383}; call(G.far3_1205, undefined, t151633, uint32_t(2)); }); Value q2_65391 = ({ const Value t151634[] = {sd_65387, add(Value(1440.0), k_65386), Value((num(X_65383) / ((num(z_65384) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151634, uint32_t(3)); }); Value R6_65392 = ({ const Value t151635[] = {sd_65387, add(Value(1430.0), k_65386), Value((num(X_65383) / ((num(z_65384) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151635, uint32_t(3)); });
if (less(z_65384, Value(62.0), 0)) {
return Value(({ Value t151637 = add(V5_65389, Value(1.4)); Jmax(num(t151637), ({ double t151636 = (num(base11_65385) - 1.5); (t151636 + (0.4 * num(q2_65391))); })); }));
}
if (less(z_65384, Value(78.0), 0)) {
return (less(B14_65390, Value(90.0), 0) ? Value(({ Value t151639 = add(V5_65389, Value(1.2)); Jmax(num(t151639), ({ double t151638 = (num(base11_65385) - 2.6); (t151638 + (0.5 * num(q2_65391))); })); })) : ({ const Value t151640[] = {Value((num(base11_65385) - 2.4)), add(V5_65389, Value(0.9)), ({ const Value t151641[] = {B14_65390, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151641, uint32_t(3)); })}; call(G.mix3_265, undefined, t151640, uint32_t(3)); }));
}
Value up6_65393 = ({ Value t151647 = ({ Value t151646 = ({ Value t151645 = ({ const Value t151642[] = {Value((num(base11_65385) - 2.2)), add(V5_65389, Value(1.8)), ({ const Value t151643[] = {B14_65390, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151643, uint32_t(3)); })}; call(G.mix3_265, undefined, t151642, uint32_t(3)); }); add(t151645, Value(({ double t151644 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65384) - Jmax(70.0, num(B14_65390))))) / 900.0))); (t151644 * (16.0 + (20.0 * num(R6_65392)))); }))); }); add(t151646, Value((1.4 * num(q2_65391)))); }); add(t151647, Value((less(z_65384, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151648[] = {Value((num(V5_65389) - 3.0)), up6_65393, ({ const Value t151649[] = {Value((num(z_65384) - num(B14_65390))), Value(((-14.0) - (num(z_65384) * 0.06))), Value((6.0 + (num(z_65384) * 0.06)))}; call(G.ease_267, undefined, t151649, uint32_t(3)); })}; call(G.mix3_265, undefined, t151648, uint32_t(3)); });
}
// warm 46792
Value w10130(const Call& c) { (void)c;     Value e_65831 = c[0]; 
return Value(((less(get(e_65831, NM(613), SITE(92315)), Value(0.3), 0) && less(get(e_65831, NM(614), SITE(92316)), Value(84.0), 1)) && less(get(e_65831, NM(614), SITE(92317)), Value(304.0), 0)));
}
// summer 46792
Value w10133(const Call& c) { (void)c;     Value e_65834 = c[0]; 
return Value((less(get(e_65834, NM(614), SITE(92320)), Value(140.0), 1) && less(get(e_65834, NM(614), SITE(92321)), Value(262.0), 0)));
}
// tourgroup 47761
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66168 = c[0]; Value q2_66169 = c[1]; Value T6_66170 = c[2]; 
if (!truthy(({ const Value t153344[] = {K2_66168}; call(G.out_1443, undefined, t153344, uint32_t(1)); }))) {
return undefined;
}
Value g_66171 = ({ const Value t153345[] = {K2_66168, Value(36.0), Value(0.7), Value((num(({ const Value t153346 = T6_66170; ({ const Value t153347[] = {Value(1.0)}; invoke(t153346, NM(61), SITE(92814), t153347, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153345, uint32_t(4)); }); Value P15_66172 = f477(K2_66168, ({ Obj* t153348 = object(3); copyInto(t153348, T6_66170); t153348->put(NM(7), element(({ const Value t153349 = T6_66170; ({ const Value t153350[] = {({ Value t153351 = get(q2_66169, NM(103), SITE(92815)); add(t153351, get(g_66171, NM(7), SITE(92816))); })}; invoke(t153349, NM(81), SITE(92817), t153350, uint32_t(1)); }); }), 0.0)); t153348->put(NM(8), element(({ const Value t153352 = T6_66170; ({ const Value t153353[] = {({ Value t153354 = get(q2_66169, NM(103), SITE(92818)); add(t153354, get(g_66171, NM(7), SITE(92819))); })}; invoke(t153352, NM(81), SITE(92820), t153353, uint32_t(1)); }); }), 1.0)); Value{t153348}; }), undefined);
(void)({ const Value t153355 = K2_66168; ({ const Value t153356[] = {({ Value t153357 = get(q2_66169, NM(103), SITE(92821)); add(t153357, get(g_66171, NM(7), SITE(92822))); }), get(q2_66169, NM(493), SITE(92823)), ({ Obj* t153358 = object(4); copyInto(t153358, ({ const Value t153359 = K2_66168; ({ const Value t153360[] = {get(q2_66169, NM(495), SITE(92824))}; invoke(t153359, NM(631), SITE(92825), t153360, uint32_t(1)); }); })); t153358->put(NM(361), TX(1413)); t153358->put(NM(370), get(g_66171, NM(370), SITE(92826))); t153358->put(NM(460), TX(11775)); Value{t153358}; })}; invoke(t153355, NM(505), SITE(92827), t153356, uint32_t(3)); }); });
(void)({ const Value t153361 = P15_66172; ({ const Value t153362[] = {listed({listed({listed({Value((0.3 * num(get(g_66171, NM(370), SITE(92828))))), Value(1.9)}), listed({Value((0.3 * num(get(g_66171, NM(370), SITE(92829))))), Value(3.0)})})}), get(P15_66172, NM(190), SITE(92830)), Value(1.0)}; invoke(t153361, NM(210), SITE(92831), t153362, uint32_t(3)); }); });
(void)({ const Value t153363 = P15_66172; ({ const Value t153364[] = {listed({listed({Value(((0.3 * num(get(g_66171, NM(370), SITE(92832)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_66171, NM(370), SITE(92833))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_66171, NM(370), SITE(92834)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t153363, NM(562), SITE(92835), t153364, uint32_t(2)); }); });
{ double e_66173 = 0.0;
for (; (e_66173 < 9.0); (e_66173 = (e_66173 + 1.0))) {
(void)({ const Value t153366 = K2_66168; ({ const Value t153367[] = {Value(({ Value t153370 = ({ Value t153368 = get(q2_66169, NM(103), SITE(92836)); add(t153368, get(g_66171, NM(7), SITE(92837))); }); (num(t153370) - ({ Value t153369 = get(g_66171, NM(370), SITE(92838)); (num(t153369) * (1.6 + (e_66173 * 0.8))); })); })), get(q2_66169, NM(493), SITE(92839)), ({ Obj* t153371 = object(6); copyInto(t153371, ({ const Value t153372 = K2_66168; ({ const Value t153373[] = {add(({ Value t153374 = get(q2_66169, NM(495), SITE(92840)); add(t153374, Value(e_66173)); }), Value(1.0))}; invoke(t153372, NM(631), SITE(92841), t153373, uint32_t(1)); }); })); t153371->put(NM(496), Value(({ double t153375 = (num(get(g_66171, NM(474), SITE(92842))) * 4.4); (t153375 + (e_66173 * 1.3)); }))); t153371->put(NM(370), get(g_66171, NM(370), SITE(92843))); t153371->put(NM(84), ((Jmod(e_66173, 4.0) == 1.0) ? TX(511) : ((Jmod(e_66173, 4.0) == 3.0) ? TX(1075) : ({ 0.0; undefined; })))); t153371->put(NM(297), Value((truthy(Jmod(e_66173, 3.0)) ? 0.0 : 2.0))); t153371->put(NM(469), TX(11748)); Value{t153371}; })}; invoke(t153366, NM(505), SITE(92844), t153367, uint32_t(3)); }); });
} }
return undefined;
}
// plateauAt 49266
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value w_66424 = c[0]; Value X_66425 = c[1]; Value side8_66426 = c[2]; 
return Value((truthy(({ const bool t153997 = (less(side8_66426, Value(0.0), 0) || !equal(get(get(w_66424, NM(104), SITE(93213)), NM(80), SITE(93214)), TX(48))); t153997 ? Value(t153997) : get(w_66424, NM(482), SITE(93215)); })) ? 0.0 : ({ Value t153996 = ({ const Value t153992[] = {({ const Value t153993[] = {w_66424, X_66425}; call(G.rimmed_1489, undefined, t153993, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t153992, uint32_t(3)); }); (num(t153996) * num(({ const Value t153994[] = {({ const Value t153995[] = {get(w_66424, NM(492), SITE(93212)), Value(1730.0), Value((num(X_66425) / 3400.0))}; call(G.noise_269, undefined, t153995, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t153994, uint32_t(3)); }))); })));
}
// function 49913
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value i_66608 = c[0]; 
double row9_66609 = Jmod(num(i_66608), 6.0); double y_66610 = (1.36 + (row9_66609 * 0.36)); double a2_66611 = ({ double t154261 = (less(i_66608, Value(6.0), 0) ? (-11.75) : (-5.05)); (t154261 + (0.3 * num(({ const Value t154260[] = {i_66608, Value(61.0)}; call(G.hash_268, undefined, t154260, uint32_t(2)); })))); }); double b_66612 = ({ double t154263 = (less(i_66608, Value(6.0), 0) ? (-5.75) : 1.05); (t154263 - (0.35 * num(({ const Value t154262[] = {i_66608, Value(62.0)}; call(G.hash_268, undefined, t154262, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t154264 = Value(a2_66611); ({ const Value t154265[] = {Value(2.0)}; invoke(t154264, NM(437), SITE(93318), t154265, uint32_t(1)); }); }), TX(67), ({ const Value t154266 = Value((y_66610 + 0.02)); ({ const Value t154267[] = {Value(2.0)}; invoke(t154266, NM(437), SITE(93319), t154267, uint32_t(1)); }); }), TX(393), ({ const Value t154268 = Value((a2_66611 - 0.06)); ({ const Value t154269[] = {Value(2.0)}; invoke(t154268, NM(437), SITE(93320), t154269, uint32_t(1)); }); }), TX(67), ({ const Value t154270 = Value((y_66610 + 0.18)); ({ const Value t154271[] = {Value(2.0)}; invoke(t154270, NM(437), SITE(93321), t154271, uint32_t(1)); }); }), TX(67), ({ const Value t154272 = Value(a2_66611); ({ const Value t154273[] = {Value(2.0)}; invoke(t154272, NM(437), SITE(93322), t154273, uint32_t(1)); }); }), TX(67), ({ const Value t154274 = Value((y_66610 + 0.35)); ({ const Value t154275[] = {Value(2.0)}; invoke(t154274, NM(437), SITE(93323), t154275, uint32_t(1)); }); }), TX(473), ({ const Value t154276 = Value(b_66612); ({ const Value t154277[] = {Value(2.0)}; invoke(t154276, NM(437), SITE(93324), t154277, uint32_t(1)); }); }), TX(67), ({ const Value t154278 = Value((y_66610 + 0.32)); ({ const Value t154279[] = {Value(2.0)}; invoke(t154278, NM(437), SITE(93325), t154279, uint32_t(1)); }); }), TX(393), ({ const Value t154280 = Value((b_66612 + 0.05)); ({ const Value t154281[] = {Value(2.0)}; invoke(t154280, NM(437), SITE(93326), t154281, uint32_t(1)); }); }), TX(67), ({ const Value t154282 = Value((y_66610 + 0.18)); ({ const Value t154283[] = {Value(2.0)}; invoke(t154282, NM(437), SITE(93327), t154283, uint32_t(1)); }); }), TX(67), ({ const Value t154284 = Value(b_66612); ({ const Value t154285[] = {Value(2.0)}; invoke(t154284, NM(437), SITE(93328), t154285, uint32_t(1)); }); }), TX(67), ({ const Value t154286 = Value((y_66610 + 0.04)); ({ const Value t154287[] = {Value(2.0)}; invoke(t154286, NM(437), SITE(93329), t154287, uint32_t(1)); }); }), TX(4007)});
}
// box 50029
Value w10334(const Call& c) { (void)c;     Value c2_66638 = c[0]; Value a2_66639 = c[1]; Value b_66640 = c[2]; Value y_66641 = c[3]; 
(void)({ const Value t154326 = c2_66638; ({ const Value t154327[] = {a2_66639, add(y_66641, Value(0.1))}; invoke(t154326, NM(326), SITE(93353), t154327, uint32_t(2)); }); });
(void)({ const Value t154328 = c2_66638; ({ const Value t154329[] = {a2_66639, add(y_66641, Value(0.38)), add(a2_66639, Value(0.2)), add(y_66641, Value(0.4))}; invoke(t154328, NM(327), SITE(93354), t154329, uint32_t(4)); }); });
(void)({ const Value t154330 = c2_66638; ({ const Value t154331[] = {Value((num(b_66640) - 0.3)), add(y_66641, Value(0.4))}; invoke(t154330, NM(276), SITE(93355), t154331, uint32_t(2)); }); });
(void)({ const Value t154332 = c2_66638; ({ const Value t154333[] = {add(b_66640, Value(0.2)), add(y_66641, Value(0.34)), add(b_66640, Value(0.3)), add(y_66641, Value(0.1))}; invoke(t154332, NM(327), SITE(93356), t154333, uint32_t(4)); }); });
(void)({ const Value t154334 = c2_66638; invoke(t154334, NM(277), SITE(93357), nullptr, uint32_t(0)); });
return Value(true);
}
// sledge 50071
Value w10337(const Call& c) { (void)c;     Value c2_66660 = c[0]; Value a2_66661 = c[1]; Value b_66662 = c[2]; Value y_66663 = c[3]; 
double m3_66664 = (num(add(a2_66661, b_66662)) / 2.0);
(void)({ const Value t154380 = c2_66660; ({ const Value t154381[] = {Value((m3_66664 - 0.6)), add(y_66663, Value(0.08))}; invoke(t154380, NM(326), SITE(93380), t154381, uint32_t(2)); }); });
(void)({ const Value t154382 = c2_66660; ({ const Value t154383[] = {Value((m3_66664 + 0.4)), add(y_66663, Value(0.08))}; invoke(t154382, NM(276), SITE(93381), t154383, uint32_t(2)); }); });
(void)({ const Value t154384 = c2_66660; ({ const Value t154385[] = {Value((m3_66664 + 0.65)), add(y_66663, Value(0.1)), Value((m3_66664 + 0.6)), add(y_66663, Value(0.36))}; invoke(t154384, NM(327), SITE(93382), t154385, uint32_t(4)); }); });
(void)({ const Value t154386 = c2_66660; ({ const Value t154387[] = {Value((m3_66664 - 0.55)), add(y_66663, Value(0.3))}; invoke(t154386, NM(326), SITE(93383), t154387, uint32_t(2)); }); });
(void)({ const Value t154388 = c2_66660; ({ const Value t154389[] = {Value((m3_66664 + 0.5)), add(y_66663, Value(0.3))}; invoke(t154388, NM(276), SITE(93384), t154389, uint32_t(2)); }); });
(void)({ const Value t154390 = c2_66660; ({ const Value t154391[] = {Value((m3_66664 - 0.4)), add(y_66663, Value(0.08))}; invoke(t154390, NM(326), SITE(93385), t154391, uint32_t(2)); }); });
(void)({ const Value t154392 = c2_66660; ({ const Value t154393[] = {Value((m3_66664 - 0.4)), add(y_66663, Value(0.3))}; invoke(t154392, NM(276), SITE(93386), t154393, uint32_t(2)); }); });
(void)({ const Value t154394 = c2_66660; ({ const Value t154395[] = {Value((m3_66664 + 0.2)), add(y_66663, Value(0.08))}; invoke(t154394, NM(326), SITE(93387), t154395, uint32_t(2)); }); });
(void)({ const Value t154396 = c2_66660; ({ const Value t154397[] = {Value((m3_66664 + 0.2)), add(y_66663, Value(0.3))}; invoke(t154396, NM(276), SITE(93388), t154397, uint32_t(2)); }); });
return undefined;
}
// function 50401
Value w10345(const Call& c) { (void)c;   const Value h4_66681 = c.fn->held_()[0];  Value n3_66682 = c[0]; 
return ({ const Value t154426[] = {({ const Value t154427 = h4_66681; ({ const Value t154428[] = {n3_66682, add(n3_66682, Value(2.0))}; invoke(t154427, NM(74), SITE(93405), t154428, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(93404)), undefined, t154426, uint32_t(2)); });
}
// pick2 50607
Value w10346(const Call& c) { (void)c;     Value list5_66683 = c[0]; Value r4_66684 = c[1]; 
double a2_66685 = (num(r4_66684) * num(({ const Value t154429 = list5_66683; ({ const Value t154430[] = {Value(function(w10347, "", 2, {}, 2)), Value(0.0)}; invoke(t154429, NM(132), SITE(93406), t154430, uint32_t(2)); }); })));
for (Walk t154431(list5_66683); t154431.next();) { Value e_66688 = t154431.now();
if (((a2_66685 = ({ double t154432 = a2_66685; (t154432 - num(element(e_66688, 1.0))); })) <= 0.0)) {
return e_66688;
}
}
return element(list5_66683, 0.0);
}
// function 51505
Value w10416(const Call& c) { (void)c;   const Value s2_66952 = c.fn->held_()[0];  Value o_66970 = c[0]; 
return Value((less(get(o_66970, NM(103), SITE(94280)), s2_66952, 0) && ({ Value t155255 = get(o_66970, NM(103), SITE(94281)); less(t155255, Value((num(s2_66952) - 130.0)), 1); })));
}
// function 53310
Value w10585(const Call& c) { (void)c;   const Value o_67914 = c.fn->held_()[0]; const Value a2_67919 = c.fn->held_()[1]; const Value z_67920 = c.fn->held_()[2]; const Value h4_67918 = c.fn->held_()[3];  Value e2_67927 = c[0]; 
return Value(((({ Value t157629 = get(get(e2_67927, NM(806), SITE(96700)), NM(370), SITE(96701)); !equal(t157629, get(o_67914, NM(370), SITE(96702))); }) && !(({ double t157630 = (Jmin(num(a2_67919), num(z_67920)) - num(h4_67918)); less(Value(t157630), add(get(e2_67927, NM(129), SITE(96703)), Value(0.05)), 1); }) || ({ Value t157631 = add(Value(Jmax(num(a2_67919), num(z_67920))), h4_67918); less(t157631, Value((num(get(e2_67927, NM(60), SITE(96704))) - 0.05)), 0); }))) && !(({ double t157632 = (num(a2_67919) - num(h4_67918)); less(Value(t157632), get(e2_67927, NM(129), SITE(96705)), 1); }) || ({ Value t157633 = add(a2_67919, h4_67918); less(t157633, get(e2_67927, NM(60), SITE(96706)), 0); }))));
}
// steady 53360
Value w10589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67946 = c[0]; 
return Value(((less(get(o_67946, NM(370), SITE(96751)), Value(0.0), 1) && !!truthy(get(o_67946, NM(834), SITE(96752)))) && less(get(o_67946, NM(81), SITE(96753)), Value(0.45), 0)));
}
// comes 54489
Value w10680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68432 = c[0]; Value secs2_68433 = c[1]; 
Value E2_68434 = add(({ Value t159286 = ({ const Value t159284 = self; ({ const Value t159285[] = {o_68432}; invoke(t159284, NM(3066), SITE(98433), t159285, uint32_t(1)); }); }); add(t159286, Value((num(get(o_68432, NM(85), SITE(98434))) / 2.0))); }), Value(10.0));
return ({ const Value t159287 = get(self, NM(117), SITE(98435)); ({ const Value t159288[] = {Value(function(w10681, "", 1, {o_68432, secs2_68433, E2_68434}, 2))}; invoke(t159287, NM(73), SITE(98436), t159288, uint32_t(1)); }); });
}
// key_ 55907
Value w10734(const Call& c) { (void)c;     Value l_68875 = restArgs(c, 0); 
return ({ const Value t160911 = ({ const Value t160909 = l_68875; ({ const Value t160910[] = {Value(function(w10735, "", 1, {}, 2))}; invoke(t160909, NM(16), SITE(100564), t160910, uint32_t(1)); }); }); invoke(t160911, NM(17), SITE(100565), nullptr, uint32_t(0)); });
}
// things 56072
Value w10754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68918 = c[0]; 
Value k_68919 = ({ const Value t160995[] = {Value((num(s2_68918) / 1000.0))}; call(G.floor_1820, undefined, t160995, uint32_t(1)); });
return ({ const Value t160996 = self; ({ const Value t160997[] = {get(self, NM(1294), SITE(100631)), k_68919, Value(function(w10755, "", 0, {k_68919, self}, 2)), Value(40.0)}; invoke(t160996, NM(400), SITE(100632), t160997, uint32_t(4)); }); });
}
// function 56283
Value w10812(const Call& c) { (void)c;   const Value h4_69178 = c.fn->held_()[0]; Box* e_69183 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69184 = c[0]; 
return ({ const Value t161506[] = {add(q2_69184, Value((20.0 * num(e_69183->v))))}; call(h4_69178, undefined, t161506, uint32_t(1)); });
}
// function 56427
Value w10834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69329 = c.fn->held_()[0]; const Value dirt2_69336 = c.fn->held_()[1]; const Value j_69328 = c.fn->held_()[2]; const Value line10_69333 = c.fn->held_()[3];  Value h4_69342 = c[0]; 
Value X_69343 = add(S03_69329, Value(({ Value t161759 = ({ const Value t161758[] = {Value(0.0)}; call(h4_69342, undefined, t161758, uint32_t(1)); }); (num(t161759) * G.CELL6_1813); })));
double n3_69344 = double(i32((10.0 + (12.0 * num(({ const Value t161760[] = {Value(1.0)}; call(h4_69342, undefined, t161760, uint32_t(1)); }))))) | i32(0.0)); double c2_69345 = (less(({ const Value t161761[] = {Value(2.0)}; call(h4_69342, undefined, t161761, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_288); double u_69346 = (0.55 + (0.28 * num(({ const Value t161762[] = {Value(3.0)}; call(h4_69342, undefined, t161762, uint32_t(1)); }))));
if ((!truthy(({ const Value t161763[] = {X_69343}; call(dirt2_69336, undefined, t161763, uint32_t(1)); })) || !truthy(({ const Value t161764[] = {add(X_69343, Value((n3_69344 * u_69346)))}; call(dirt2_69336, undefined, t161764, uint32_t(1)); })))) {
return undefined;
}
{ double i_69347 = 0.0;
for (; (i_69347 < n3_69344); (i_69347 = (i_69347 + 1.0))) {
{
Value m3_69348 = ({ const Value t161766[] = {Value(((M_PI * (i_69347 + 0.5)) / n3_69344))}; call(G.sin2_1825, undefined, t161766, uint32_t(1)); }); double a2_69349 = ({ double t161769 = (1.5 * (0.5 + (0.5 * num(m3_69348)))); (t161769 * (0.8 + (0.3 * num(({ const Value t161767 = self; ({ const Value t161768[] = {Value(207.0), j_69328, Value(i_69347)}; invoke(t161767, NM(140), SITE(100934), t161768, uint32_t(3)); }); }))))); });
(void)({ const Value t161770[] = {listed({listed({X_69343, Value((c2_69345 - a2_69349))}), listed({({ Value t161773 = X_69343; add(t161773, Value(((num(({ const Value t161771 = self; ({ const Value t161772[] = {Value(208.0), j_69328, Value(i_69347)}; invoke(t161771, NM(140), SITE(100935), t161772, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_69345 + (a2_69349 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1681), {Value(1.0)})}; call(line10_69333, undefined, t161770, uint32_t(4)); });
(void)(X_69343 = ({ Value t161776 = X_69343; add(t161776, Value((u_69346 * (0.85 + (0.3 * num(({ const Value t161774 = self; ({ const Value t161775[] = {Value(209.0), j_69328, Value(i_69347)}; invoke(t161774, NM(140), SITE(100936), t161775, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 56441
Value w10836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69329 = c.fn->held_()[0]; const Value j_69328 = c.fn->held_()[1]; const Value dirt2_69336 = c.fn->held_()[2]; const Value area6_69332 = c.fn->held_()[3];  Value h4_69355 = c[0]; 
Value X_69356 = add(S03_69329, Value(({ Value t161797 = ({ const Value t161796[] = {Value(0.0)}; call(h4_69355, undefined, t161796, uint32_t(1)); }); (num(t161797) * G.CELL6_1813); }))); Value o_69357 = ({ Value t161799 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161799, double(i32((num(({ const Value t161798[] = {Value(1.0)}; call(h4_69355, undefined, t161798, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_69358 = (0.3 + (0.35 * num(({ const Value t161800[] = {Value(2.0)}; call(h4_69355, undefined, t161800, uint32_t(1)); })))); Value id_69359 = ({ double t161803 = (num(j_69328) * 3.0); add(Value(t161803), ({ const Value t161801[] = {Value((num(({ const Value t161802[] = {Value(3.0)}; call(h4_69355, undefined, t161802, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161801, uint32_t(1)); })); });
if ((!truthy(({ const Value t161804[] = {Value((num(X_69356) - 2.0))}; call(dirt2_69336, undefined, t161804, uint32_t(1)); })) || !truthy(({ const Value t161805[] = {add(X_69356, Value(2.0))}; call(dirt2_69336, undefined, t161805, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t161806[] = {({ const Value t161807 = self; ({ const Value t161808[] = {X_69356, o_69357, Value((r4_69358 * 1.2)), Value(2.2), id_69359}; invoke(t161807, NM(1957), SITE(100940), t161808, uint32_t(5)); }); }), Value(1.08), made(SHAPE(286), {Value(1.4)})}; call(area6_69332, undefined, t161806, uint32_t(3)); });
(void)({ const Value t161809[] = {({ const Value t161810 = self; ({ const Value t161811[] = {X_69356, o_69357, Value(r4_69358), Value(2.2), id_69359}; invoke(t161810, NM(1957), SITE(100941), t161811, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1691), {Value(1.2), Value(1.0)})}; call(area6_69332, undefined, t161809, uint32_t(3)); });
return undefined;
}
// sneeze 56580
Value w10882(const Call& c) { Globals& G = *now_; (void)c;     Value t_69485 = c[0]; 
Value a2_69486 = ({ const Value t162026[] = {t_69485, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162026, uint32_t(3)); }); double j_69487 = ({ Value t162029 = ({ const Value t162027[] = {t_69485, Value(1.0), Value(1.12)}; call(G.ease3_1852, undefined, t162027, uint32_t(3)); }); (num(t162029) * (1.0 - num(({ const Value t162028[] = {t_69485, Value(1.3), Value(1.9)}; call(G.ease3_1852, undefined, t162028, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((((-0.12) * num(a2_69486)) * (1.0 - j_69487)) + (0.5 * j_69487))), ({ const Value t162030[] = {G.D4_1855, listed({Value(0.13), Value(0.1)}), a2_69486}; call(G.mid2_1854, undefined, t162030, uint32_t(3)); }), G.E_1856, Value(((((-0.35) * num(a2_69486)) * (1.0 - j_69487)) + (0.5 * j_69487)))});
}
// pour 56631
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value t_69518 = c[0]; 
Value a2_69519 = ({ const Value t162074[] = {t_69518, Value(0.0), Value(0.7)}; call(G.ease3_1852, undefined, t162074, uint32_t(3)); });
return made(SHAPE(1694), {Value(0.06), ({ const Value t162075[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_69519}; call(G.mid2_1854, undefined, t162075, uint32_t(3)); }), ({ const Value t162076[] = {G.E_1856, listed({Value(0.16), Value(0.16)}), a2_69519}; call(G.mid2_1854, undefined, t162076, uint32_t(3)); }), Value(0.16)});
}
// sing 56663
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value t_69538 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t162125[] = {Value((num(t_69538) * 1.5))}; call(G.sin3_1842, undefined, t162125, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t162126[] = {Value(((num(t_69538) * 1.5) + 0.9))}; call(G.sin3_1842, undefined, t162126, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t162127[] = {Value((num(t_69538) * 2.0))}; call(G.sin3_1842, undefined, t162127, uint32_t(1)); })))))});
}
// width 61108
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value o_70151 = c[0]; 
return ({ const Value t163244 = o_70151; Value t163243 = get(t163244, NM(3116), SITE(101630)); if (t163243.none()) { t163243 = ({ const Value t163246 = ({ Value t163245 = G.WIDTH_2014; element(t163245, get(o_70151, NM(152), SITE(101632))); }); truthy(t163246) ? t163246 : Value((less(get(o_70151, NM(85), SITE(101635)), Value(2.7), 0) ? 0.8 : (less(get(o_70151, NM(85), SITE(101634)), Value(5.4), 0) ? 1.8 : (less(get(o_70151, NM(85), SITE(101633)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t163244, NM(3116), t163243, SITE(101631)); } t163243; });
}
// function 63595
Value w11307(const Call& c) { (void)c;   const Value s2_70972 = c.fn->held_()[0]; const Value a2_70973 = c.fn->held_()[1]; const double gap3_70977 = num(c.fn->held_()[2]); const Value b_70974 = c.fn->held_()[3];  Value c2_70981 = c[0]; Value i_70982 = c[1]; 
(void)({ const Value t165961 = (less(s2_70972, Value(0.0), 1) ? Value(({ double t165959 = (num(a2_70973) - 1.0); (t165959 - (num(i_70982) * gap3_70977)); })) : ({ Value t165960 = add(b_70974, Value(1.0)); add(t165960, Value((num(i_70982) * gap3_70977))); })); set(c2_70981, NM(7), t165961, SITE(103712)); t165961; });
return undefined;
}
// function 67775
static Sleeper g11372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71142 = c[0]; 
Value a2_71143 = ({ const Value t166710 = S44_71142; ({ const Value t166711[] = {TX(1363), TX(78)}; invoke(t166710, NM(1129), SITE(104260), t166711, uint32_t(2)); }); });
(void)({ const Value t166712 = TX(1077); set(a2_71143, NM(84), t166712, SITE(104261)); t166712; });
{ double i_71144 = 0.0;
for (; (i_71144 < 7.0); (i_71144 = (i_71144 + 1.0))) {
{
(void)(co_await Each{({ const Value t166714 = a2_71143; ({ const Value t166715[] = {({ Value t166718 = get(S44_71142, NM(7), SITE(104262)); add(t166718, ({ const Value t166716 = S44_71142; ({ const Value t166717[] = {Value((-3.0)), Value(3.0)}; invoke(t166716, NM(126), SITE(104263), t166717, uint32_t(2)); }); })); }), get(S44_71142, NM(493), SITE(104264)), made(SHAPE(270), {Value(0.7)})}; invoke(t166714, NM(1127), SITE(104265), t166715, uint32_t(3)); }); })});
if (truthy(({ const Value t166719 = S44_71142; ({ const Value t166720[] = {Value(0.5)}; invoke(t166719, NM(124), SITE(104266), t166720, uint32_t(1)); }); }))) {
(void)({ const Value t166721 = S44_71142; ({ const Value t166722[] = {TX(617), Value((-26.0)), a2_71143}; invoke(t166721, NM(1113), SITE(104267), t166722, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166723 = a2_71143; ({ const Value t166724[] = {TX(617), ({ const Value t166725 = S44_71142; ({ const Value t166726[] = {Value(3.0), Value(7.0)}; invoke(t166725, NM(126), SITE(104268), t166726, uint32_t(2)); }); })}; invoke(t166723, NM(1131), SITE(104269), t166724, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t166727 = a2_71143; ({ const Value t166728[] = {TX(1129), Value(3.0)}; invoke(t166727, NM(1131), SITE(104270), t166728, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166729 = a2_71143; invoke(t166729, NM(715), SITE(104271), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 69710
Value w11493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105994)), NM(603), SITE(105995));
}
// function 70171
Value w11558(const Call& c) { (void)c;     Value a2_71736 = c[0]; 
return Value((((!truthy(get(a2_71736, NM(1143), SITE(106676))) && !truthy(get(a2_71736, NM(1158), SITE(106677)))) && !truthy(get(a2_71736, NM(664), SITE(106678)))) && !truthy(get(a2_71736, NM(1135), SITE(106679)))));
}
// spud 72559
Value w11777(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2479;
}
// robot 72615
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2459;
}
// function 73235
Value w11892(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73355 = num(c.fn->held_()[0]); const double sa_73356 = num(c.fn->held_()[1]); const Value s0_73357 = c.fn->held_()[2]; const Value s1_73358 = c.fn->held_()[3]; const Value ph_73352 = c.fn->held_()[4];  Value U2_73359 = c[0]; Value Z7_73360 = c[1]; Value lod_73361 = c[2]; 
double x_73362 = ({ double t172871 = (num(U2_73359) * ca_73355); (t172871 + (num(Z7_73360) * sa_73356)); }); double y_73363 = ({ double t172872 = ((-num(U2_73359)) * sa_73356); (t172872 + (num(Z7_73360) * ca_73355)); }); Value m3_73364 = ({ const Value t172873[] = {add(Value((x_73362 * 0.07)), s0_73357), ({ Value t172874 = add(Value((y_73363 * 0.16)), s1_73358); add(t172874, Value((num(ph_73352) * 0.004))); })}; call(G.fb_2264, undefined, t172873, uint32_t(2)); }); Value n3_73365 = ({ const Value t172875[] = {add(Value((x_73362 * 0.22)), s1_73358), Value(((y_73363 * 0.55) + (0.2 * num(m3_73364))))}; call(G.fb_2264, undefined, t172875, uint32_t(2)); }); Value f3_73366 = ({ const Value t172876[] = {Value((x_73362 * 0.8)), add(Value((y_73363 * 2.2)), s0_73357)}; call(G.fb_2264, undefined, t172876, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172877[] = {Value(({ double t172878 = (0.8 + (0.38 * num(m3_73364))); (t172878 + ((0.22 * num(n3_73365)) * num(lod_73361))); }))}; call(G.clamp4_264, undefined, t172877, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172879[] = {Value(({ double t172881 = ({ double t172880 = (0.4 + (0.6 * num(m3_73364))); (t172880 + ((0.42 * num(n3_73365)) * num(lod_73361))); }); (t172881 + ((0.12 * num(f3_73366)) * num(lod_73361))); }))}; call(G.clamp4_264, undefined, t172879, uint32_t(1)); }));
return undefined;
}
// gusty 75194
Value w11984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_73857 = c[0]; 
Value W9_73858 = get(self, NM(96), SITE(109877)); Value k_73859 = get(self, NM(1535), SITE(109878));
return Value(({ double t174340 = ({ Value t174336 = element(k_73859, 0.0); (num(t174336) * std::sin(({ Value t174335 = element(W9_73858, 0.0); (num(t174335) - ({ double t174334 = (num(x_73857) * num(element(G.GUSTS_2350, 0.0))); (t174334 / num(get(self, NM(617), SITE(109879)))); })); }))); }); (t174340 + ({ Value t174339 = element(k_73859, 1.0); (num(t174339) * std::sin(({ Value t174338 = element(W9_73858, 1.0); (num(t174338) - ({ double t174337 = (num(x_73857) * num(element(G.GUSTS_2350, 1.0))); (t174337 / num(get(self, NM(617), SITE(109880)))); })); }))); })); }));
}
// share2 75512
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value R6_73993 = c[0]; Value name_73994 = c[1]; 
Value m3_73995 = ({ const Value t174793 = G.known2_2377; ({ const Value t174794[] = {R6_73993}; invoke(t174793, NM(75), SITE(110269), t174794, uint32_t(1)); }); });
if (!truthy(m3_73995)) {
(void)({ const Value t174795 = G.known2_2377; ({ const Value t174796[] = {R6_73993, (m3_73995 = Value(object()))}; invoke(t174795, NM(76), SITE(110270), t174796, uint32_t(2)); }); });
}
if (({ Value t174797 = element(m3_73995, name_73994); equal(t174797, ({ 0.0; undefined; })); })) {
{
double n3_73996 = 0.0;
if (truthy(get(R6_73993, NM(1105), SITE(110271)))) {
{ double i_73997 = 0.0;
for (; (i_73997 < 40.0); (i_73997 = (i_73997 + 1.0))) {
{
Value q2_73998 = null;
{ try {
(void)(q2_73998 = ({ const Value t174800 = R6_73993; ({ const Value t174801[] = {Value(((i_73997 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t174800, NM(1105), SITE(110272), t174801, uint32_t(3)); }); }));
}
 catch (Thrown& t174799) { (void)t174799; 
} }
if (truthy(({ const Value t174802 = q2_73998; !truthy(t174802) ? t174802 : Value(equal(element(q2_73998, 0.0), name_73994)); }))) {
(n3_73996 = (n3_73996 + 1.0));
}
}
} }
}
(void)({ Value t174804 = m3_73995; ({ const double t174803 = (n3_73996 / 40.0); put(t174804, name_73994, Value(t174803)); t174803; }); });
}
}
return element(m3_73995, name_73994);
}
// dress 76220
Value w12063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74238 = c[0]; Value X_74239 = c[1]; Value K2_74240 = c[2]; 
Value q2_74241 = ({ const Value t175770 = get(self, NM(806), SITE(110968)); truthy(t175770) ? t175770 : ({ const Value t175768 = self; ({ const Value t175769[] = {get(K2_74240, NM(501), SITE(110969))}; invoke(t175768, NM(777), SITE(110970), t175769, uint32_t(1)); }); }); }); Value id_74242 = ({ const Value t175771 = get(o_74238, NM(80), SITE(110971)); !t175771.none() ? t175771 : Value(Jround((num(X_74239) / 25.0))); }); Value r4_74243 = Value(function(w12064, "r4", 1, {id_74242, self}, 2)); Value n3_74244 = id_74242;
Value g_74245 = ({ const Value t175772 = get(self, NM(2211), SITE(110972)); ({ const Value t175773[] = {n3_74244}; invoke(t175772, NM(75), SITE(110973), t175773, uint32_t(1)); }); });
if (({ Value t175774 = g_74245; equal(t175774, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2211), SITE(110974)), NM(111), SITE(110975)), Value(90.0), 1)) {
(void)({ const Value t175775 = get(self, NM(2211), SITE(110976)); ({ const Value t175776[] = {get(({ const Value t175778 = ({ const Value t175777 = get(self, NM(2211), SITE(110977)); invoke(t175777, NM(112), SITE(110978), nullptr, uint32_t(0)); }); invoke(t175778, NM(113), SITE(110979), nullptr, uint32_t(0)); }), NM(114), SITE(110980))}; invoke(t175775, NM(115), SITE(110981), t175776, uint32_t(1)); }); });
}
(void)(g_74245 = Value(((equal(get(o_74238, NM(361), SITE(110982)), TX(1320)) && less(({ Value t175779 = get(q2_74241, NM(489), SITE(110983)); add(t175779, get(q2_74241, NM(561), SITE(110984))); }), Value(0.1), 1)) || ({ Value t175784 = ({ const Value t175780[] = {Value(1.0)}; call(r4_74243, undefined, t175780, uint32_t(1)); }); less(t175784, Value((0.9 * ({ Value t175783 = ({ const Value t175781[] = {get(q2_74241, NM(268), SITE(110985)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t175781, uint32_t(3)); }); Jmax(num(t175783), (0.7 * num(({ const Value t175782[] = {get(q2_74241, NM(489), SITE(110986)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t175782, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74245 = made(SHAPE(1861), {g_74245, get(q2_74241, NM(458), SITE(110987))}));
(void)({ const Value t175785 = get(self, NM(2211), SITE(110988)); ({ const Value t175786[] = {n3_74244, g_74245}; invoke(t175785, NM(76), SITE(110989), t175786, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t175788 = ({ const Value t175787 = get(g_74245, NM(715), SITE(110990)); !truthy(t175787) ? t175787 : Value(!truthy(get(o_74238, NM(617), SITE(110991)))); }); !truthy(t175788) ? t175788 : Value(!truthy(get(o_74238, NM(1130), SITE(110992)))); }))) {
return null;
}
Value p_74246 = ({ Obj* t175789 = object(1); copyInto(t175789, o_74238); Value{t175789}; });
if (truthy(({ const Value t175790 = get(g_74245, NM(458), SITE(110993)); !truthy(t175790) ? t175790 : Value(!truthy(get(p_74246, NM(297), SITE(110994)))); }))) {
{
(void)({ const double t175791 = 3.0; set(p_74246, NM(297), Value(t175791), SITE(110995)); t175791; });
(void)({ const Value t175794 = ({ Value t175793 = listed({TX(515), TX(11752), TX(12062), TX(12063)}); element(t175793, double(i32((num(({ const Value t175792[] = {Value(2.0)}; call(r4_74243, undefined, t175792, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74246, NM(469), t175794, SITE(110996)); t175794; });
}
}
if (truthy(({ const Value t175796 = ({ const Value t175795 = get(o_74238, NM(617), SITE(110997)); truthy(t175795) ? t175795 : Value(equal(get(o_74238, NM(361), SITE(110998)), TX(530))); }); truthy(t175796) ? t175796 : Value(equal(get(o_74238, NM(361), SITE(110999)), TX(1076))); }))) {
return p_74246;
}
if (truthy(({ const Value t175803 = ({ const bool t175801 = less(({ Value t175797 = get(q2_74241, NM(489), SITE(111000)); add(t175797, get(q2_74241, NM(561), SITE(111001))); }), Value(0.06), 1); !t175801 ? Value(t175801) : ({ const Value t175800 = ({ const Value t175798 = get(o_74238, NM(1130), SITE(111002)); truthy(t175798) ? t175798 : Value(equal(get(o_74238, NM(361), SITE(111003)), TX(1320))); }); truthy(t175800) ? t175800 : Value(less(({ const Value t175799[] = {Value(3.0)}; call(r4_74243, undefined, t175799, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t175803) ? t175803 : Value(!truthy(({ const Value t175802 = get(o_74238, NM(84), SITE(111004)); !truthy(t175802) ? t175802 : Value(!equal(get(o_74238, NM(84), SITE(111005)), TX(1074))); }))); }))) {
{
(void)({ const double t175804 = (less(get(q2_74241, NM(268), SITE(111006)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74246, NM(511), Value(t175804), SITE(111007)); t175804; });
(void)({ const Value t175807 = ({ const Value t175805[] = {({ Value t175806 = get(q2_74241, NM(489), SITE(111008)); add(t175806, get(q2_74241, NM(561), SITE(111009))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t175805, uint32_t(3)); }); set(p_74246, NM(137), t175807, SITE(111010)); t175807; });
(void)({ const Value t175810 = ({ Value t175809 = listed({TX(12064), TX(12065), TX(12066), TX(12067), TX(12068)}); element(t175809, double(i32((num(({ const Value t175808[] = {Value(4.0)}; call(r4_74243, undefined, t175808, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74246, NM(463), t175810, SITE(111011)); t175810; });
}
}
(void)({ const Value t175811 = get(q2_74241, NM(268), SITE(111012)); set(p_74246, NM(578), t175811, SITE(111013)); t175811; });
return p_74246;
}
// function 76411
Value w12081(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74341 = c.fn->held_()[0]; const Value z_74348 = c.fn->held_()[1];  Value col_74351 = c[0]; Value a2_74352 = c[1]; 
return ({ const Value t176084 = self; ({ const Value t176085[] = {K2_74341, z_74348, col_74351, a2_74352}; invoke(t176084, NM(193), SITE(111288), t176085, uint32_t(4)); }); });
}
// function 76511
Value w12093(const Call& c) { (void)c;   const Value c2_74372 = c.fn->held_()[0];  Value p_74444 = c[0]; Value i_74445 = c[1]; 
return ({ const Value t176320 = c2_74372; const Value t176321 = element(t176320, (truthy(i_74445) ? TX(257) : TX(258))); ({ const Value t176322[] = {element(p_74444, 0.0), element(p_74444, 1.0)}; call(t176321, t176320, t176322, uint32_t(2)); }); });
}
// function 76844
Value w12121(const Call& c) { (void)c;     Value a2_74663 = c[0]; Value b_74664 = c[1]; 
return add(a2_74663, b_74664);
}
// some2 76894
double f12125(Value X_74687, Value world_74643) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t176826[] = {get(world_74643, NM(492), SITE(111914)), Value(2116.0), Value(Jround(num(X_74687)))}; call(G.hash_268, undefined, t176826, uint32_t(3)); }))));
}
Value w12125(const Call& c) { (void)c; const Value world_74643 = c.fn->held_()[0]; return Value(f12125(c[0], world_74643)); }
// look 77168
Value w12142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74959 = c[0]; 
double m3_74960 = ({ Value t177257 = get(K2_74959, NM(116), SITE(112289)); (num(t177257) / num(add(Value(30.0), get(K2_74959, NM(587), SITE(112290))))); }); Value X_74961 = ({ Value t177262 = get(K2_74959, NM(103), SITE(112291)); add(t177262, Value((({ Value t177261 = ({ Value t177258 = get(get(K2_74959, NM(476), SITE(112292)), NM(7), SITE(112293)); add(t177258, Value((num(get(get(K2_74959, NM(476), SITE(112294)), NM(4), SITE(112295))) / 2.0))); }); (num(t177261) - num(({ const Value t177259 = K2_74959; ({ const Value t177260[] = {get(K2_74959, NM(103), SITE(112296)), Value(30.0)}; invoke(t177259, NM(592), SITE(112297), t177260, uint32_t(2)); }); }))); }) / m3_74960))); }); Value own9_74962 = ({ const Value t177263 = get(get(K2_74959, NM(268), SITE(112298)), NM(296), SITE(112299)); truthy(t177263) ? t177263 : Value(0.0); }); double d_74963 = ((({ Value t177265 = get(self, NM(3230), SITE(112302)); equal(t177265, ({ 0.0; undefined; })); }) || !less(get(self, NM(2637), SITE(112303)), Value(0.002), 1)) ? 0.0 : (({ double t177264 = (num(X_74961) - num(get(self, NM(3230), SITE(112300)))); (t177264 / num(get(self, NM(2637), SITE(112301)))); }) - num(own9_74962)));
(void)({ const Value t177266 = X_74961; set(self, NM(3230), t177266, SITE(112304)); t177266; });
(void)({ const Value t177271 = ((std::fabs(d_74963) > 25.0) ? Value(0.0) : ({ Value t177270 = ({ const Value t177267 = get(self, NM(1134), SITE(112305)); truthy(t177267) ? t177267 : Value(0.0); }); add(t177270, Value(({ double t177269 = (d_74963 - num(({ const Value t177268 = get(self, NM(1134), SITE(112306)); truthy(t177268) ? t177268 : Value(0.0); }))); (t177269 * Jmin(1.0, (num(get(self, NM(2637), SITE(112307))) * 10.0))); }))); })); set(self, NM(1134), t177271, SITE(112308)); t177271; });
return undefined;
}
// apple 78866
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75925 = c[0]; 
double fork3_75927 = (0.24 + (0.05 * num(f12334(1.0, s2_75925)))); double lean6_75928 = (0.05 * (num(f12334(2.0, s2_75925)) - 0.5)); Value wood5_75929 = listed({({ const Value t179272[] = {Value(0.0), Value(0.0), Value(lean6_75928), Value((fork3_75927 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2511, undefined, t179272, uint32_t(6)); })}); Value leaf4_75930 = Value(array()); double n3_75931 = (7.0 + double(i32(num(s2_75925)) & i32(1.0)));
{ double i_75934 = 0.0;
for (; (i_75934 < n3_75931); (i_75934 = (i_75934 + 1.0))) {
{
double a2_75935 = (M_PI * ((-0.08) + ((1.16 * ({ double t179274 = (i_75934 + 0.2); (t179274 + (0.5 * num(f12334((10.0 + i_75934), s2_75925)))); })) / n3_75931))); double d_75936 = (0.78 + (0.22 * num(f12334((20.0 + i_75934), s2_75925)))); double x_75937 = (lean6_75928 + ((std::cos(a2_75935) * 0.4) * d_75936)); double y_75938 = (0.55 + ((std::sin(a2_75935) * 0.33) * d_75936));
(void)({ const Value t179275 = wood5_75929; ({ const Value t179276[] = {({ const Value t179277[] = {Value((lean6_75928 * 0.9)), Value(fork3_75927), Value((x_75937 * 0.82)), ({ const Value t179278[] = {Value(fork3_75927), Value(y_75938), Value(0.86)}; call(G.mix3_265, undefined, t179278, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2511, undefined, t179277, uint32_t(6)); })}; invoke(t179275, NM(2), SITE(113572), t179276, uint32_t(1)); }); });
(void)({ const Value t179279 = leaf4_75930; ({ const Value t179280[] = {({ const Value t179281[] = {Value(({ double t179282 = (num(s2_75925) * 31.0); (t179282 + i_75934); })), Value(x_75937), Value(y_75938), Value((0.125 + (0.035 * num(f12334((30.0 + i_75934), s2_75925))))), Value((0.088 + (0.024 * num(f12334((40.0 + i_75934), s2_75925))))), Value(15.0), Value(0.3)}; call(G.tuft_2510, undefined, t179281, uint32_t(7)); })}; invoke(t179279, NM(2), SITE(113573), t179280, uint32_t(1)); }); });
}
} }
{ double i_75939 = 0.0;
for (; (i_75939 < 4.0); (i_75939 = (i_75939 + 1.0))) {
(void)({ const Value t179284 = leaf4_75930; ({ const Value t179285[] = {({ const Value t179286[] = {Value(({ double t179287 = (num(s2_75925) * 17.0); (t179287 + i_75939); })), Value((lean6_75928 + ((num(f12334((50.0 + i_75939), s2_75925)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12334((60.0 + i_75939), s2_75925))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2510, undefined, t179286, uint32_t(7)); })}; invoke(t179284, NM(2), SITE(113574), t179285, uint32_t(1)); }); });
} }
Value all6_75932 = made(SHAPE(3), {({ Arr* t179288 = array(2); spread(t179288, wood5_75929); spread(t179288, leaf4_75930); Value{t179288}; })});
(void)({ const Value t179289 = wood5_75929; set(all6_75932, NM(53), t179289, SITE(113575)); t179289; });
(void)({ const Value t179296 = ({ const Value t179294 = ({ const Value t179292 = ({ const Value t179290 = leaf4_75930; ({ const Value t179291[] = {Value(1.0), Value((n3_75931 - 1.0))}; invoke(t179290, NM(74), SITE(113576), t179291, uint32_t(2)); }); }); ({ const Value t179293[] = {Value(function(w12335, "", 1, {}, 2))}; invoke(t179292, NM(16), SITE(113577), t179293, uint32_t(1)); }); }); ({ const Value t179295[] = {Value(function(w12338, "", 1, {}, 2))}; invoke(t179294, NM(70), SITE(113578), t179295, uint32_t(1)); }); }); set(all6_75932, NM(561), t179296, SITE(113579)); t179296; });
return all6_75932;
}
// pieces 79596
Value w12382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76224 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(113985)), SITE(113986)))) {
return Value(array());
}
const Value t179870 = K2_76224; needObject(t179870); Value box11_76225 = get(t179870, NM(476), SITE(113987)); Value right2_76226 = get(t179870, NM(595), SITE(113988)); Value PX_76227 = get(t179870, NM(592), SITE(113989)); Value PY_76228 = get(t179870, NM(593), SITE(113990)); Value world_76229 = get(t179870, NM(500), SITE(113991)); Value f3_76230 = get(t179870, NM(116), SITE(113992)); Value dz_76231 = get(t179870, NM(587), SITE(113993)); Value css12_76232 = get(t179870, NM(555), SITE(113994)); Value mixc18_76233 = get(t179870, NM(556), SITE(113995)); Value L5_76234 = get(t179870, NM(207), SITE(113996)); Value c2_76235 = get(t179870, NM(186), SITE(113997)); Value WHITE36_76236 = get(t179870, NM(1225), SITE(113998)); Value BLACK23_76237 = get(t179870, NM(1226), SITE(113999)); Value H7_76238 = get(world_76229, NM(42), SITE(114000)); Value rows6_76239 = construct(global(NM(679), SITE(114001)), nullptr, uint32_t(0));
for (Walk t179871(get(self, NM(117), SITE(114002))); t179871.next();) { Value p_76240 = t179871.now();
{
double k_76241 = Jround((num(get(p_76240, NM(493), SITE(114003))) / 1.2));
(void)({ const Value t179879 = ({ const Value t179878 = ({ const Value t179872 = rows6_76239; ({ const Value t179873[] = {Value(k_76241)}; invoke(t179872, NM(75), SITE(114004), t179873, uint32_t(1)); }); }); truthy(t179878) ? t179878 : ({ const Value t179876 = ({ const Value t179874 = rows6_76239; ({ const Value t179875[] = {Value(k_76241), Value(array())}; invoke(t179874, NM(76), SITE(114005), t179875, uint32_t(2)); }); }); ({ const Value t179877[] = {Value(k_76241)}; invoke(t179876, NM(75), SITE(114006), t179877, uint32_t(1)); }); }); }); ({ const Value t179880[] = {p_76240}; invoke(t179879, NM(2), SITE(114007), t179880, uint32_t(1)); }); });
}
}
return ({ const Value t179882 = ({ Arr* t179881 = array(1); spread(t179881, rows6_76239); Value{t179881}; }); ({ const Value t179883[] = {Value(function(w12383, "", 1, {f3_76230, dz_76231, PX_76227, PY_76228, H7_76238, box11_76225, right2_76226, c2_76235, css12_76232, mixc18_76233, K2_76224, L5_76234, WHITE36_76236, BLACK23_76237}, 2))}; invoke(t179882, NM(16), SITE(114008), t179883, uint32_t(1)); }); });
}
// squeeze 80882
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value d_76468 = c[0]; 
(void)(d_76468 = Value(({ Value t180270 = d_76468; (num(t180270) - ({ double t180269 = G.TAU33_2556; (t180269 * Jround(({ Value t180268 = d_76468; (num(t180268) / G.TAU33_2556); }))); })); })));
double a2_76469 = ({ double t180271 = std::fabs(num(d_76468)); (t180271 / G.RAD7_2557); });
return Value(({ double t180274 = (({ double t180272 = Jsign(num(d_76468)); (t180272 * G.RAD7_2557); }) * a2_76469); (t180274 * (0.27 + (0.73 * num(({ const Value t180273[] = {Value(a2_76469), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t180273, uint32_t(3)); }))))); }));
}
// fill 80987
Value w12446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76522 = c[0]; Value x_76523 = c[1]; Value y_76524 = c[2]; Value turn8_76525 = c[3]; Value paint4_76526 = c[4]; 
const Value t180406 = e_76522; needObject(t180406); Value X_76527 = get(t180406, NM(477), SITE(114328)); Value d_76528 = get(self, NM(550), SITE(114329));
(void)({ const Value t180407 = self; const Value t180409 = get(t180407, NM(12), SITE(114330)); const double t180410 = (num(t180409) - (({ Value t180411 = get(e_76522, NM(997), SITE(114331)); (num(t180411) * num(get(e_76522, NM(542), SITE(114332)))); }) + 40000.0)); set(t180407, NM(12), Value(t180410), SITE(114333)); t180410; });
({ const Value t180412 = self; const Value t180414 = get(t180412, NM(93), SITE(114334)); const double t180415 = (num(t180414) + 1.0); set(t180412, NM(93), Value(t180415), SITE(114335)); t180415; });
(void)({ const Value t180416 = get(self, NM(2700), SITE(114336)); set(e_76522, NM(2700), t180416, SITE(114337)); t180416; });
(void)({ const Value t180417 = get(self, NM(126), SITE(114338)); set(e_76522, NM(81), t180417, SITE(114339)); t180417; });
(void)({ const Value t180418 = X_76527; invoke(t180418, NM(35), SITE(114340), nullptr, uint32_t(0)); });
(void)({ const Value t180419 = X_76527; ({ const Value t180420[] = {d_76528, Value(0.0), Value(0.0), d_76528, Value(({ Value t180421 = get(e_76522, NM(1859), SITE(114341)); (num(t180421) - (num(x_76523) * num(d_76528))); })), Value(({ Value t180422 = get(e_76522, NM(1861), SITE(114342)); (num(t180422) - (num(y_76524) * num(d_76528))); }))}; invoke(t180419, NM(118), SITE(114343), t180420, uint32_t(6)); }); });
(void)({ const Value t180423 = TX(225); set(X_76527, NM(303), t180423, SITE(114344)); t180423; });
(void)({ const Value t180424 = TX(241); set(X_76527, NM(325), t180424, SITE(114345)); t180424; });
{ Finally fin_180425([&] {
(void)({ const Value t180426 = X_76527; invoke(t180426, NM(40), SITE(114346), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t180427 = f416(X_76527, Value(function(w12447, "", 0, {turn8_76525, X_76527, paint4_76526}, 2))); set(e_76522, NM(761), t180427, SITE(114347)); t180427; });
return Value(!truthy(get(e_76522, NM(761), SITE(114348))));
}
}
}
// crown 81584
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76791 = c[0]; Value w_76792 = c[1]; Value lo_76793 = c[2]; 
Value l_76794 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76793, Value(0.08))})}); Value cy_76795 = add(lo_76793, Value(((1.0 - num(lo_76793)) * 0.46))); double ry_76796 = ((1.0 - num(lo_76793)) * 0.54); double nb_76797 = (6.0 + Jmod(num(s2_76791), 3.0)); Value B14_76798 = Value(array());
{ double i_76799 = 0.0;
for (; (i_76799 < nb_76797); (i_76799 = (i_76799 + 1.0))) {
{
double a2_76800 = (({ double t181028 = G.TAU35_2617; (t181028 * ({ double t181027 = i_76799; (t181027 + (0.6 * num(({ const Value t181026[] = {s2_76791, Value(i_76799)}; call(G.hash_268, undefined, t181026, uint32_t(2)); })))); })); }) / nb_76797); double d_76801 = (0.42 + (0.16 * num(({ const Value t181029[] = {s2_76791, Value(i_76799), Value(2.0)}; call(G.hash_268, undefined, t181029, uint32_t(3)); }))));
(void)({ const Value t181030 = B14_76798; ({ const Value t181031[] = {listed({Value((std::cos(a2_76800) * d_76801)), Value(((std::sin(a2_76800) * d_76801) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t181032[] = {s2_76791, Value(i_76799), Value(3.0)}; call(G.hash_268, undefined, t181032, uint32_t(3)); })))))})}; invoke(t181030, NM(2), SITE(114752), t181031, uint32_t(1)); }); });
}
} }
{ double i_76802 = 0.0;
for (; (i_76802 <= 30.0); (i_76802 = (i_76802 + 1.0))) {
{
double a2_76803 = ((((-M_PI) / 2.0) - 0.16) - (({ double t181034 = (G.TAU35_2617 - 0.32); (t181034 * i_76802); }) / 30.0)); double u_76804 = std::cos(a2_76803); double v_76805 = std::sin(a2_76803);
double r4_76806 = 0.5;
for (Walk t181035(B14_76798); t181035.next();) { const Value t181036 = listOf(t181035.now()); Value x_76807 = element(t181036, 0.0); Value y_76808 = element(t181036, 1.0); Value q2_76809 = element(t181036, 2.0);
{
double p_76810 = ({ double t181037 = (num(x_76807) * u_76804); (t181037 + (num(y_76808) * v_76805)); }); double e_76811 = ({ double t181039 = (num(q2_76809) * num(q2_76809)); (t181039 - (({ double t181038 = (num(x_76807) * num(x_76807)); (t181038 + (num(y_76808) * num(y_76808))); }) - (p_76810 * p_76810))); });
if ((e_76811 > 0.0)) {
(void)(r4_76806 = Jmax(r4_76806, (p_76810 + std::sqrt(e_76811))));
}
}
}
(void)({ const Value t181040 = l_76794; ({ const Value t181041[] = {listed({Value((({ double t181042 = (u_76804 * num(w_76792)); (t181042 * r4_76806); }) * 1.05)), add(cy_76795, Value((((v_76805 * ry_76796) * r4_76806) * ((v_76805 < 0.0) ? 0.86 : 1.0))))})}; invoke(t181040, NM(2), SITE(114753), t181041, uint32_t(1)); }); });
}
} }
(void)({ const Value t181043 = l_76794; ({ const Value t181044[] = {listed({Value(0.02), add(lo_76793, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t181043, NM(2), SITE(114754), t181044, uint32_t(3)); }); });
(void)({ const Value t181045 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_76793, Value(0.05))}), listed({Value(0.02), add(lo_76793, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_76794, NM(52), t181045, SITE(114755)); t181045; });
return l_76794;
}
// set3 81766
Value w12505(const Call& c) { (void)c;     Value n3_76943 = c[0]; Value f3_76944 = c[1]; 
return ({ const Value t181227 = global(NM(122), SITE(114824)); ({ const Value t181228[] = {made(SHAPE(6), {n3_76943}), Value(function(w12506, "", 2, {f3_76944}, 2))}; invoke(t181227, NM(123), SITE(114825), t181228, uint32_t(2)); }); });
}
// function 87994
Value w12642(const Call& c) { (void)c;   const double a2_77809 = num(c.fn->held_()[0]);  Value __77810 = c[0]; Value e_77811 = c[1]; 
return listed({listed({Value(((a2_77809 + 0.3) + (num(e_77811) * 0.3))), Value(0.0)}), listed({Value(((a2_77809 + 0.22) + (num(e_77811) * 0.31))), Value(1.74)})});
}
// board3 88702
Value w12735(const Call& c) { (void)c;     Value P15_78148 = c[0]; Value t_78149 = c[1]; Value a2_78150 = c[2]; Value b_78151 = c[3]; Value size2_78152 = c[4]; Value q2_78153 = c[5]; Value post2_78154 = c[6]; 
double w_78155 = (((num(lengthOf(t_78149, SITE(116623))) * num(size2_78152)) * 0.62) + 0.5);
if (!equal(post2_78154, ({ 0.0; undefined; }))) {
(void)({ const Value t184133 = P15_78148; ({ const Value t184134[] = {listed({listed({listed({Value((num(a2_78150) - (w_78155 * 0.4))), post2_78154}), listed({Value((num(a2_78150) - (w_78155 * 0.4))), b_78151})}), listed({listed({add(a2_78150, Value((w_78155 * 0.4))), post2_78154}), listed({add(a2_78150, Value((w_78155 * 0.4))), b_78151})})}), get(P15_78148, NM(190), SITE(116624)), Value(Jmax(1.0, (0.07 * num(get(P15_78148, NM(302), SITE(116625))))))}; invoke(t184133, NM(210), SITE(116626), t184134, uint32_t(3)); }); });
}
(void)({ const Value t184135 = P15_78148; ({ const Value t184136[] = {Value((num(a2_78150) - (w_78155 / 2.0))), b_78151, Value(w_78155), Value((num(size2_78152) * 1.3)), q2_78153}; invoke(t184135, NM(476), SITE(116627), t184136, uint32_t(5)); }); });
(void)({ const Value t184137 = P15_78148; ({ const Value t184138[] = {t_78149, a2_78150, add(b_78151, Value((num(size2_78152) * 0.32))), size2_78152, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t184137, NM(39), SITE(116628), t184138, uint32_t(5)); }); });
return undefined;
}
// add2 89864
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value name_78738 = c[0]; Value q2_78739 = c[1]; 
for (Walk t185320(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t185320.next();) { Value k_78740 = t185320.now();
if (equal(Value(kindOf(element(q2_78739, k_78740))), TX(523))) {
(void)({ const Value t185322 = ({ const Value t185321[] = {element(q2_78739, k_78740)}; call(G.P24_2821, undefined, t185321, uint32_t(1)); }); put(q2_78739, k_78740, t185322); t185322; });
}
}
(void)({ const Value t185324 = G.CARS_1592; const Value t185325 = name_78738; Value t185323 = element(t185324, t185325); if (!truthy(t185323)) { t185323 = q2_78739; put(t185324, t185325, t185323); } t185323; });
return undefined;
}
// truckstop 90770
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79060 = c[0]; Value i_79061 = c[1]; Value T6_79062 = c[2]; 
const Value t186556 = T6_79062; needObject(t186556); Value r4_79063 = get(t186556, NM(61), SITE(118009)); Value P15_79064 = ({ const Value t186557[] = {K2_79060, get(T6_79062, NM(477), SITE(118010)), add(get(T6_79062, NM(8), SITE(118011)), Value(1.0)), get(T6_79062, NM(302), SITE(118012)), get(T6_79062, NM(49), SITE(118013))}; call(G.pen4_2825, undefined, t186557, uint32_t(5)); });
(void)({ const double t186558 = 0.9; set(get(K2_79060, NM(186), SITE(118014)), NM(290), Value(t186558), SITE(118015)); t186558; });
(void)({ const Value t186559 = P15_79064; ({ const Value t186560[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t186561 = T6_79062; ({ const Value t186562[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t186561, NM(559), SITE(118016), t186562, uint32_t(1)); }); })}; invoke(t186559, NM(476), SITE(118017), t186560, uint32_t(5)); }); });
(void)({ const Value t186563 = P15_79064; ({ const Value t186564[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t186565 = T6_79062; ({ const Value t186566[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t186565, NM(559), SITE(118018), t186566, uint32_t(1)); }); })}; invoke(t186563, NM(476), SITE(118019), t186564, uint32_t(5)); }); });
{ double e_79065 = 0.0;
for (; (e_79065 < 6.0); (e_79065 = (e_79065 + 1.0))) {
(void)({ const Value t186568 = P15_79064; ({ const Value t186569[] = {Value(((-38.6) + (e_79065 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t186570[] = {K2_79060, Value(0.15)}; call(G.pane6_2824, undefined, t186570, uint32_t(2)); })}; invoke(t186568, NM(476), SITE(118020), t186569, uint32_t(5)); }); });
} }
(void)({ const Value t186571 = P15_79064; ({ const Value t186572[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t186573 = T6_79062; ({ const Value t186574[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t186573, NM(559), SITE(118021), t186574, uint32_t(1)); }); })}; invoke(t186571, NM(476), SITE(118022), t186572, uint32_t(5)); }); });
(void)({ const Value t186575 = P15_79064; ({ const Value t186576[] = {({ const Value t186577 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t186578[] = {Value(function(w12910, "", 1, {}, 2))}; invoke(t186577, NM(16), SITE(118023), t186578, uint32_t(1)); }); }), get(T6_79062, NM(49), SITE(118024)), Value(1.2)}; invoke(t186575, NM(210), SITE(118025), t186576, uint32_t(3)); }); });
if (less(get(get(K2_79060, NM(207), SITE(118026)), NM(65), SITE(118027)), Value(0.01), 1)) {
{
(void)({ Value t186582 = get(K2_79060, NM(186), SITE(118031)); ({ const Value t186581 = ({ const Value t186579 = K2_79060; ({ const Value t186580[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79060, NM(207), SITE(118028)), NM(65), SITE(118029)))))}; invoke(t186579, NM(555), SITE(118030), t186580, uint32_t(2)); }); }); set(t186582, NM(27), t186581, SITE(118032)); t186581; }); });
{ double e_79067 = (-8.0);
for (; (e_79067 < 15.0); (void)(e_79067 = (e_79067 + 4.0))) {
(void)({ const Value t186584 = get(K2_79060, NM(186), SITE(118033)); ({ const Value t186585[] = {({ const Value t186586 = P15_79064; ({ const Value t186587[] = {Value(e_79067)}; invoke(t186586, NM(477), SITE(118034), t186587, uint32_t(1)); }); }), ({ const Value t186588 = P15_79064; ({ const Value t186589[] = {Value(5.9)}; invoke(t186588, NM(560), SITE(118035), t186589, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79062, NM(302), SITE(118036))))), Value(1.3)}; invoke(t186584, NM(46), SITE(118037), t186585, uint32_t(4)); }); });
} }
(void)({ const Value t186590[] = {K2_79060, ({ const Value t186591 = P15_79064; ({ const Value t186592[] = {Value(3.0)}; invoke(t186591, NM(477), SITE(118038), t186592, uint32_t(1)); }); }), ({ const Value t186593 = P15_79064; ({ const Value t186594[] = {Value(3.0)}; invoke(t186593, NM(560), SITE(118039), t186594, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79062, NM(302), SITE(118040))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79060, NM(207), SITE(118041)), NM(65), SITE(118042)))))}; call(G.glow2_2826, undefined, t186590, uint32_t(6)); });
}
}
(void)({ const Value t186595 = P15_79064; ({ const Value t186596[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79062, NM(49), SITE(118043)), Value(1.1)}; invoke(t186595, NM(210), SITE(118044), t186596, uint32_t(3)); }); });
(void)({ const Value t186597 = P15_79064; ({ const Value t186598[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t186599 = T6_79062; ({ const Value t186600[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t186599, NM(559), SITE(118045), t186600, uint32_t(1)); }); })}; invoke(t186597, NM(476), SITE(118046), t186598, uint32_t(5)); }); });
(void)({ const Value t186601[] = {K2_79060, P15_79064, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2822, NM(613), SITE(118047))}; call(G.neonText_2828, undefined, t186601, uint32_t(7)); });
(void)({ const Value t186602[] = {K2_79060, P15_79064, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2822, NM(1107), SITE(118048))}; call(G.neonText_2828, undefined, t186602, uint32_t(7)); });
{ double e_79068 = 0.0;
for (; (e_79068 < 3.0); (e_79068 = (e_79068 + 1.0))) {
if (less(({ const Value t186604[] = {Value((10.0 + e_79068))}; call(r4_79063, undefined, t186604, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t186605 = K2_79060; ({ const Value t186606[] = {made(SHAPE(1930), {((e_79068 == 1.0) ? TX(12527) : TX(12528)), ({ Value t186607 = add(get(i_79061, NM(103), SITE(118049)), Value(34.0)); add(t186607, Value((e_79068 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t186609 = listed({TX(2158), TX(12530), TX(12531), TX(12532)}); element(t186609, double(i32((num(({ const Value t186608[] = {Value((20.0 + e_79068))}; call(r4_79063, undefined, t186608, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79061, NM(493), SITE(118050))) - 2.0)), Value(function(w12911, "", 1, {K2_79060, i_79061}, 2))}; invoke(t186605, NM(1596), SITE(118051), t186606, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 90777
Value w12910(const Call& c) { (void)c;     Value a2_79066 = c[0]; 
return listed({listed({a2_79066, Value(0.0)}), listed({a2_79066, Value(6.0)})});
}
// d 90836
Value f12918(Value q2_79123, Value K2_79107, Value z_79109) { Globals& G = *now_; 
return ({ const Value t186746 = K2_79107; ({ const Value t186747[] = {({ const Value t186748 = K2_79107; ({ const Value t186749[] = {({ const Value t186750 = K2_79107; ({ const Value t186751[] = {({ const Value t186752 = K2_79107; ({ const Value t186753[] = {z_79109, ({ const Value t186754 = get(K2_79107, NM(207), SITE(118163)); ({ const Value t186755[] = {({ const Value t186756 = K2_79107; ({ const Value t186757[] = {q2_79123}; invoke(t186756, NM(1594), SITE(118164), t186757, uint32_t(1)); }); })}; invoke(t186754, NM(193), SITE(118165), t186755, uint32_t(1)); }); })}; invoke(t186752, NM(372), SITE(118166), t186753, uint32_t(2)); }); }), get(get(K2_79107, NM(207), SITE(118167)), NM(104), SITE(118168)), Value((0.3 * num(get(get(K2_79107, NM(207), SITE(118169)), NM(65), SITE(118170)))))}; invoke(t186750, NM(556), SITE(118171), t186751, uint32_t(3)); }); }), G.BLACK9_2820, Value(0.02)}; invoke(t186748, NM(556), SITE(118172), t186749, uint32_t(3)); }); })}; invoke(t186746, NM(555), SITE(118173), t186747, uint32_t(1)); }); });
}
// verse 91032
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79282 = c[0]; Value q2_79283 = c[1]; Value T6_79284 = c[2]; 
Value l_79285 = ({ Value t187170 = G.VERSE_2871; element(t187170, ({ Value t187169 = get(q2_79283, NM(495), SITE(118460)); Jmod(num(t187169), num(lengthOf(G.VERSE_2871, SITE(118461)))); })); }); double dir_79286 = 1.0;
{ double j_79287 = 0.0;
for (; (j_79287 < 5.0); (j_79287 = (j_79287 + 1.0))) {
{
Value X_79288 = ({ Value t187172 = get(q2_79283, NM(103), SITE(118462)); add(t187172, Value(((dir_79286 * j_79287) * 17.0))); }); const Value t187175 = listOf(({ const Value t187173 = T6_79284; ({ const Value t187174[] = {X_79288}; invoke(t187173, NM(81), SITE(118463), t187174, uint32_t(1)); }); })); Value x_79289 = element(t187175, 0.0); Value y_79290 = element(t187175, 1.0); Value P15_79291 = ({ const Value t187176[] = {K2_79282, x_79289, y_79290, get(T6_79284, NM(302), SITE(118464)), get(T6_79284, NM(190), SITE(118465))}; call(G.pen4_2825, undefined, t187176, uint32_t(5)); }); double w_79292 = Jmax(1.5, (num(lengthOf(element(l_79285, j_79287), SITE(118466))) * 0.22));
if ((less(x_79289, Value((num(get(get(K2_79282, NM(476), SITE(118467)), NM(7), SITE(118468))) - 60.0)), 0) || less(x_79289, add(get(K2_79282, NM(595), SITE(118469)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t187177[] = {K2_79282, P15_79291, Value(0.0), Value(1.6)}; call(G.post_2870, undefined, t187177, uint32_t(4)); });
(void)({ const Value t187178 = P15_79291; ({ const Value t187179[] = {Value(((-w_79292) / 2.0)), Value(1.4), Value(w_79292), Value(0.56), ({ const Value t187180 = T6_79284; ({ const Value t187181[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t187180, NM(204), SITE(118470), t187181, uint32_t(1)); }); })}; invoke(t187178, NM(476), SITE(118471), t187179, uint32_t(5)); }); });
(void)({ const Value t187182 = P15_79291; ({ const Value t187183[] = {element(l_79285, j_79287), Value(0.0), Value(1.57), Value(0.36), ({ const Value t187184 = K2_79282; ({ const Value t187185[] = {G.WHITE11_2818, Value((0.5 + (0.45 * num(get(get(K2_79282, NM(207), SITE(118472)), NM(576), SITE(118473))))))}; invoke(t187184, NM(555), SITE(118474), t187185, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t187182, NM(39), SITE(118475), t187183, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 91521
Value w13010(const Call& c) { (void)c;   const double lean6_79587 = num(c.fn->held_()[0]); const double y_79594 = num(c.fn->held_()[1]);  const Value t187834 = listOf(c[0]); Value a2_79595 = element(t187834, 0.0); Value b_79596 = element(t187834, 1.0); 
return listed({add(a2_79595, Value((lean6_79587 * y_79594))), b_79596});
}
// palmtree 91546
Value w13018(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187853[] = {Value(6.0), Value(function(w13019, "", 1, {}, 2))}; call(G.set5_2894, undefined, t187853, uint32_t(2)); });
}
// lap 93339
Value w13103(const Call& c) { Globals& G = *now_; (void)c;     Value t_79858 = c[0]; Value v_79859 = c[1]; Value half6_79860 = c[2]; Value R6_79861 = c[3]; 
Value d_79862 = ({ const Value t188238[] = {Value((num(t_79858) * num(v_79859))), Value(({ double t188239 = (4.0 * num(half6_79860)); (t188239 + (G.TAU37_2970 * num(R6_79861))); }))}; call(G.mod_2971, undefined, t188238, uint32_t(2)); });
if (({ Value t188240 = d_79862; less(t188240, Value((2.0 * num(half6_79860))), 0); })) {
return listed({Value((num(d_79862) - num(half6_79860))), Value(0.0), Value(1.0)});
}
(void)(d_79862 = Value(({ Value t188241 = d_79862; (num(t188241) - (2.0 * num(half6_79860))); })));
if (({ Value t188242 = d_79862; less(t188242, Value((M_PI * num(R6_79861))), 0); })) {
{
double a3_79864 = (num(d_79862) / num(R6_79861));
return listed({add(half6_79860, Value((num(R6_79861) * std::sin(a3_79864)))), Value((num(R6_79861) * (1.0 - std::cos(a3_79864)))), Value(std::cos(a3_79864))});
}
}
(void)(d_79862 = Value(({ Value t188243 = d_79862; (num(t188243) - (M_PI * num(R6_79861))); })));
if (({ Value t188244 = d_79862; less(t188244, Value((2.0 * num(half6_79860))), 0); })) {
return listed({Value((num(half6_79860) - num(d_79862))), Value((2.0 * num(R6_79861))), Value((-1.0))});
}
double a2_79863 = (({ Value t188245 = d_79862; (num(t188245) - (2.0 * num(half6_79860))); }) / num(R6_79861));
return listed({Value(({ double t188246 = (-num(half6_79860)); (t188246 - (num(R6_79861) * std::sin(a2_79863))); })), Value((num(R6_79861) * (1.0 + std::cos(a2_79863)))), Value((-std::cos(a2_79863)))});
}
// silvercamp 93647
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80118 = c[0]; Value i_80119 = c[1]; Value T6_80120 = c[2]; 
Value P15_80121 = ({ const Value t188783[] = {K2_80118, T6_80120}; call(G.kit3_2978, undefined, t188783, uint32_t(2)); });
(void)({ const Value t188784 = P15_80121; ({ const Value t188785[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_80121, NM(190), SITE(119383)), Value(1.2)}; invoke(t188784, NM(210), SITE(119384), t188785, uint32_t(3)); }); });
{ double j_80123 = 0.0;
for (; (j_80123 < 2.0); (j_80123 = (j_80123 + 1.0))) {
{ double e_80124 = 0.0;
for (; (e_80124 <= 10.0); (e_80124 = (e_80124 + 1.0))) {
{
double u_80125 = (e_80124 / 10.0); double a2_80126 = (((-20.0) + (j_80123 * 16.0)) + (16.0 * u_80125)); double b_80127 = (4.3 - (1.1 * std::sin((M_PI * u_80125))));
(void)({ const Value t188788 = P15_80121; ({ const Value t188789[] = {Value(a2_80126), Value(b_80127), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t188788, NM(133), SITE(119385), t188789, uint32_t(6)); }); });
}
} }
} }
{ double e_80128 = 0.0;
for (; (e_80128 < 3.0); (e_80128 = (e_80128 + 1.0))) {
{
Value a2_80129 = ({ Value t188791 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t188791, e_80128); }); Value w_80130 = ({ Value t188792 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t188792, e_80128); }); Value q2_80131 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t188793 = P15_80121; ({ const Value t188794[] = {listed({listed({a2_80129, Value(0.6)}), listed({Value((num(a2_80129) - 0.1)), Value(1.8)}), listed({add(a2_80129, Value(0.7)), Value(2.7)}), listed({add(a2_80129, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_80129, w_80130)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_80129, w_80130)) - 0.5)), Value(2.6)}), listed({add(a2_80129, w_80130), Value(1.6)}), listed({Value((num(add(a2_80129, w_80130)) - 0.2)), Value(0.6)})}), q2_80131}; invoke(t188793, NM(562), SITE(119386), t188794, uint32_t(2)); }); });
(void)({ const Value t188795 = P15_80121; ({ const Value t188796[] = {listed({listed({add(a2_80129, Value(0.5)), Value(2.4)}), listed({add(a2_80129, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_80129, w_80130)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_80129, w_80130)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t188795, NM(562), SITE(119387), t188796, uint32_t(3)); }); });
(void)({ const Value t188797 = P15_80121; ({ const Value t188798[] = {listed({listed({listed({a2_80129, Value(1.1)}), listed({add(a2_80129, w_80130), Value(1.1)})}), listed({listed({add(a2_80129, Value(2.4)), Value(0.6)}), listed({add(a2_80129, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_80129, Value(3.4)), Value(0.6)}), listed({add(a2_80129, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_80129, Value(2.4)), Value(2.4)}), listed({add(a2_80129, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t188797, NM(210), SITE(119388), t188798, uint32_t(3)); }); });
(void)({ const Value t188799 = P15_80121; ({ const Value t188800[] = {add(a2_80129, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t188801 = get(i_80119, NM(492), SITE(119389)); add(t188801, Value(e_80128)); })}; invoke(t188799, NM(569), SITE(119390), t188800, uint32_t(9)); }); });
(void)({ const Value t188802 = P15_80121; ({ const Value t188803[] = {add(a2_80129, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t188804 = get(i_80119, NM(492), SITE(119391)); add(t188804, Value(e_80128)); }), Value(5.0))}; invoke(t188802, NM(569), SITE(119392), t188803, uint32_t(9)); }); });
(void)({ const Value t188805 = P15_80121; ({ const Value t188806[] = {add(a2_80129, Value((num(w_80130) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t188805, NM(349), SITE(119393), t188806, uint32_t(4)); }); });
(void)({ const Value t188807 = P15_80121; ({ const Value t188808[] = {listed({listed({listed({add(a2_80129, w_80130), Value(0.7)}), listed({add(add(a2_80129, w_80130), Value(1.3)), Value(0.6)})})}), get(P15_80121, NM(190), SITE(119394)), Value(1.0)}; invoke(t188807, NM(210), SITE(119395), t188808, uint32_t(3)); }); });
}
} }
(void)({ const Value t188809 = P15_80121; ({ const Value t188810[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t188809, NM(349), SITE(119396), t188810, uint32_t(4)); }); });
Value fire4_80122 = ({ const Value t188811 = get(K2_80118, NM(207), SITE(119397)); ({ const Value t188812[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t188811, NM(220), SITE(119398), t188812, uint32_t(4)); }); });
if (less(fire4_80122, Value(0.02), 1)) {
{
(void)({ const Value t188813 = P15_80121; ({ const Value t188814[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t188813, NM(572), SITE(119399), t188814, uint32_t(5)); }); });
(void)({ const Value t188815 = P15_80121; ({ const Value t188816[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K2_80118, NM(502), SITE(119400))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K2_80118, NM(502), SITE(119401))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t188817 = K2_80118; ({ const Value t188818[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_80122)))}; invoke(t188817, NM(555), SITE(119402), t188818, uint32_t(2)); }); }), Value(false)}; invoke(t188815, NM(562), SITE(119403), t188816, uint32_t(3)); }); });
}
}
for (Walk t188819(listed({listed({Value(2.2), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(5.6), made(SHAPE(56), {TX(1320), Value((-1.0))})})})); t188819.next();) { const Value t188820 = listOf(t188819.now()); Value d_80132 = element(t188820, 0.0); Value o_80133 = element(t188820, 1.0);
if (less(get(get(K2_80118, NM(501), SITE(119404)), NM(489), SITE(119405)), Value(0.2), 0)) {
{
(void)({ const Value t188821[] = {K2_80118, add(get(i_80119, NM(103), SITE(119406)), d_80132), Value((num(get(i_80119, NM(493), SITE(119407))) - 1.0)), get(o_80133, NM(370), SITE(119408)), get(i_80119, NM(492), SITE(119409))}; call(G.chair_2998, undefined, t188821, uint32_t(5)); });
(void)({ const Value t188822 = K2_80118; ({ const Value t188823[] = {add(get(i_80119, NM(103), SITE(119410)), d_80132), Value((num(get(i_80119, NM(493), SITE(119411))) - 1.0)), ({ Obj* t188824 = object(2); copyInto(t188824, ({ const Value t188825 = K2_80118; ({ const Value t188826[] = {Value(double(i32(num(({ Value t188827 = get(i_80119, NM(492), SITE(119412)); add(t188827, Value((num(d_80132) * 3.0))); }))) | i32(0.0)))}; invoke(t188825, NM(631), SITE(119413), t188826, uint32_t(1)); }); })); copyInto(t188824, o_80133); Value{t188824}; })}; invoke(t188822, NM(505), SITE(119414), t188823, uint32_t(3)); }); });
}
}
}
(void)({ const Value t188828[] = {K2_80118, i_80119, Value((num(get(i_80119, NM(493), SITE(119415))) - 1.0)), listed({listed({Value((-12.0)), TX(139), element(G.PAINT_2988, 1.0)}), listed({Value(20.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t188828, uint32_t(4)); });
return undefined;
}
// function 93704
Value w13153(const Call& c) { (void)c;     Value a2_80158 = c[0]; Value b_80159 = c[1]; 
return Value(({ Value t188919 = element(b_80159, 1.0); (num(t188919) - num(element(a2_80158, 1.0))); }));
}
// function 94122
Value w13189(const Call& c) { (void)c;     Value v_80397 = c[0]; 
return Value((num(v_80397) * 0.5));
}
// function 94866
Value w13260(const Call& c) { (void)c;   const Value c2_80835 = c.fn->held_()[0]; const Value x_80837 = c.fn->held_()[1]; const Value d_80833 = c.fn->held_()[2]; const double m3_80836 = num(c.fn->held_()[3]); const Value y_80838 = c.fn->held_()[4];  const Value t190951 = listOf(c[0]); Value a2_80844 = element(t190951, 0.0); Value b_80845 = element(t190951, 1.0); Value e_80846 = c[1]; 
return ({ const Value t190952 = c2_80835; const Value t190953 = element(t190952, (truthy(e_80846) ? TX(257) : TX(258))); ({ const Value t190954[] = {add(x_80837, Value(((num(a2_80844) * num(d_80833)) * m3_80836))), Value((num(y_80838) - (num(b_80845) * m3_80836)))}; call(t190953, t190952, t190954, uint32_t(2)); }); });
}
// crowd 95255
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81135 = c[0]; Value q2_81136 = c[1]; Value T6_81137 = c[2]; 
double n3_81138 = (less(get(get(K2_81135, NM(207), SITE(121120)), NM(65), SITE(121121)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81135, NM(501), SITE(121122)), NM(489), SITE(121123)), Value(0.5), 1)) {
return ({ const Value t191551[] = {K2_81135, q2_81136, Value(1.0), Value(6.0)}; call(G.walkers_3018, undefined, t191551, uint32_t(4)); });
}
(void)({ const Value t191552[] = {K2_81135, q2_81136, Value(n3_81138), Value(5.0)}; call(G.walkers_3018, undefined, t191552, uint32_t(4)); });
return undefined;
}
// lemonade 95409
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81224 = c[0]; Value q2_81225 = c[1]; Value T6_81226 = c[2]; 
Value P15_81227 = f477(K2_81224, T6_81226, undefined);
if (truthy(({ const Value t191761[] = {K2_81224}; call(G.out5_3001, undefined, t191761, uint32_t(1)); }))) {
(void)({ const Value t191762 = K2_81224; ({ const Value t191763[] = {add(get(q2_81225, NM(103), SITE(121260)), Value(0.3)), add(get(q2_81225, NM(493), SITE(121261)), Value(0.5)), ({ const Value t191764[] = {K2_81224, get(q2_81225, NM(495), SITE(121262)), made(SHAPE(1949), {Value(1.0), Value(0.78)})}; call(G.kids_1166, undefined, t191764, uint32_t(3)); })}; invoke(t191762, NM(505), SITE(121263), t191763, uint32_t(3)); }); });
}
(void)({ const Value t191765 = P15_81227; ({ const Value t191766[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t191765, NM(476), SITE(121264), t191766, uint32_t(5)); }); });
(void)({ const Value t191767[] = {P15_81227, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3010, undefined, t191767, uint32_t(7)); });
(void)({ const Value t191768 = P15_81227; ({ const Value t191769[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t191768, NM(570), SITE(121265), t191769, uint32_t(5)); }); });
if (!truthy(({ const Value t191770[] = {K2_81224}; call(G.out5_3001, undefined, t191770, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191771 = K2_81224; ({ const Value t191772[] = {Value((num(get(q2_81225, NM(103), SITE(121266))) - 1.5)), get(q2_81225, NM(493), SITE(121267)), ({ const Value t191773[] = {K2_81224, add(get(q2_81225, NM(495), SITE(121268)), Value(1.0)), made(SHAPE(1579), {Value(1.0), TX(1413)})}; call(G.kids_1166, undefined, t191773, uint32_t(3)); })}; invoke(t191771, NM(505), SITE(121269), t191772, uint32_t(3)); }); });
(void)({ const Value t191774[] = {K2_81224, q2_81225, Value(1.9), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191774, uint32_t(4)); });
return undefined;
}
// function 96742
Value w13469(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82062 = c.fn->held_()[0]; const Value i_82063 = c.fn->held_()[1];  const Value t194057 = listOf(c[0]); Value d_82073 = element(t194057, 0.0); Value o_82074 = element(t194057, 1.0); Value e_82075 = c[1]; 
if (equal(get(o_82074, NM(361), SITE(122650)), TX(1320))) {
(void)({ const Value t194058[] = {K2_82062, add(get(i_82063, NM(103), SITE(122651)), d_82073), Value((num(get(i_82063, NM(493), SITE(122652))) - 0.6)), get(o_82074, NM(370), SITE(122653)), e_82075}; call(G.chair_2998, undefined, t194058, uint32_t(5)); });
}
(void)({ const Value t194059 = K2_82062; ({ const Value t194060[] = {add(get(i_82063, NM(103), SITE(122654)), d_82073), Value((num(get(i_82063, NM(493), SITE(122655))) - 0.6)), ({ Obj* t194061 = object(2); copyInto(t194061, ({ const Value t194062 = K2_82062; ({ const Value t194063[] = {add(get(i_82063, NM(492), SITE(122656)), e_82075)}; invoke(t194062, NM(631), SITE(122657), t194063, uint32_t(1)); }); })); copyInto(t194061, o_82074); Value{t194061}; })}; invoke(t194059, NM(505), SITE(122658), t194060, uint32_t(3)); }); });
return undefined;
}
// h4 97528
Value f13514(double n3_82280, Value s2_82276) { Globals& G = *now_; 
return ({ const Value t194318[] = {s2_82276, Value(n3_82280)}; call(G.hash_268, undefined, t194318, uint32_t(2)); });
}
// vulturetree 98049
Value w13604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82623 = c[0]; Value q2_82624 = c[1]; Value T6_82625 = c[2]; 
Value P15_82626 = ({ const Value t194745[] = {K2_82623, q2_82624, T6_82625}; call(G.straight3_3097, undefined, t194745, uint32_t(3)); }); Value wood5_82627 = ({ const Value t194746 = T6_82625; ({ const Value t194747[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t194746, NM(204), SITE(122935), t194747, uint32_t(1)); }); }); double h4_82628 = 5.4;
(void)({ const Value t194748 = P15_82626; ({ const Value t194749[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_82628)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_82627, Value(Jmax(1.8, (0.16 * num(get(P15_82626, NM(302), SITE(122936))))))}; invoke(t194748, NM(210), SITE(122937), t194749, uint32_t(3)); }); });
(void)({ const Value t194750 = listed({listed({Value((-0.6)), Value(h4_82628)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t194751[] = {Value(function(w13605, "", 2, {T6_82625, K2_82623, q2_82624, P15_82626}, 2))}; invoke(t194750, NM(21), SITE(122938), t194751, uint32_t(1)); }); });
if ((std::fabs(({ Value t194752 = get(q2_82624, NM(103), SITE(122939)); (num(t194752) - num(get(K2_82623, NM(103), SITE(122940)))); })) < 90.0)) {
{
double u_82632 = Jmod(num(({ double t194755 = (num(get(K2_82623, NM(502), SITE(122941))) * 0.06); add(Value(t194755), ({ const Value t194753 = T6_82625; ({ const Value t194754[] = {Value(2.0)}; invoke(t194753, NM(61), SITE(122942), t194754, uint32_t(1)); }); })); })), 1.0); double a2_82633 = (u_82632 * G.TAU39_3084);
(void)({ const Value t194756 = get(K2_82623, NM(186), SITE(122943)); invoke(t194756, NM(119), SITE(122944), nullptr, uint32_t(0)); });
(void)({ const Value t194757 = K2_82623; ({ const Value t194758[] = {get(K2_82623, NM(186), SITE(122945)), ({ const Value t194759 = P15_82626; ({ const Value t194760[] = {Value((9.0 * std::cos(a2_82633)))}; invoke(t194759, NM(477), SITE(122946), t194760, uint32_t(1)); }); }), ({ const Value t194761 = P15_82626; ({ const Value t194762[] = {Value((11.0 + (1.5 * std::sin(a2_82633))))}; invoke(t194761, NM(560), SITE(122947), t194762, uint32_t(1)); }); }), Value((1.1 * num(get(P15_82626, NM(302), SITE(122948))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_82633))), Value(2.0)}; invoke(t194757, NM(1604), SITE(122949), t194758, uint32_t(8)); }); });
(void)({ Value t194766 = get(K2_82623, NM(186), SITE(122951)); ({ const Value t194765 = ({ const Value t194763 = K2_82623; ({ const Value t194764[] = {G.BLACK10_3087, Value(0.85)}; invoke(t194763, NM(555), SITE(122950), t194764, uint32_t(2)); }); }); set(t194766, NM(289), t194765, SITE(122952)); t194765; }); });
(void)({ Value t194768 = get(K2_82623, NM(186), SITE(122954)); ({ const double t194767 = Jmax(1.6, (0.16 * num(get(P15_82626, NM(302), SITE(122953))))); set(t194768, NM(290), Value(t194767), SITE(122955)); t194767; }); });
(void)({ const Value t194769 = get(K2_82623, NM(186), SITE(122956)); invoke(t194769, NM(291), SITE(122957), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// picnic 98495
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82986 = c[0]; Value q2_82987 = c[1]; Value T6_82988 = c[2]; 
Value P15_82989 = ({ const Value t195810[] = {K2_82986, q2_82987, T6_82988}; call(G.straight3_3097, undefined, t195810, uint32_t(3)); }); Value stone3_82990 = ({ const Value t195811 = T6_82988; ({ const Value t195812[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t195811, NM(204), SITE(123602), t195812, uint32_t(1)); }); });
(void)({ double t195813 = (num(get(q2_82987, NM(103), SITE(123603))) - 1.4); Value t195814 = add(get(q2_82987, NM(493), SITE(123604)), Value(1.0)); Value t195815 = get(q2_82987, NM(495), SITE(123605)); f2980(K2_82986, TX(2228), Value(t195813), t195814, Value(4.6), t195815, Value(function(w13675, "", 1, {T6_82988}, 2)), undefined, undefined); });
(void)({ const Value t195816 = P15_82989; ({ const Value t195817[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_82990}; invoke(t195816, NM(476), SITE(123606), t195817, uint32_t(5)); }); });
(void)({ const Value t195818 = P15_82989; ({ const Value t195819[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_82990}; invoke(t195818, NM(476), SITE(123607), t195819, uint32_t(5)); }); });
for (Walk t195820(listed({Value((-1.5)), Value(1.1)})); t195820.next();) { Value a2_82992 = t195820.now();
(void)({ const Value t195821 = P15_82989; ({ const Value t195822[] = {a2_82992, Value(0.0), Value(0.5), Value(0.42), stone3_82990}; invoke(t195821, NM(476), SITE(123608), t195822, uint32_t(5)); }); });
}
if (less(({ const Value t195823 = T6_82988; ({ const Value t195824[] = {Value(2.0)}; invoke(t195823, NM(61), SITE(123609), t195824, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t195825[] = {K2_82986, ({ const Value t195826[] = {K2_82986, get(q2_82987, NM(495), SITE(123610)), Value((-0.6))}; call(G.day10_3080, undefined, t195826, uint32_t(3)); }), Value(function(w13676, "", 0, {K2_82986, q2_82987, T6_82988}, 2))}; call(G.show_3082, undefined, t195825, uint32_t(3)); });
}
(void)({ const Value t195827 = P15_82989; ({ const Value t195828[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t195829 = T6_82988; ({ const Value t195830[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t195829, NM(204), SITE(123611), t195830, uint32_t(1)); }); })}; invoke(t195827, NM(476), SITE(123612), t195828, uint32_t(5)); }); });
return undefined;
}
// oldstation 99234
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83447 = c[0]; Value i_83448 = c[1]; Value T6_83449 = c[2]; 
if (!truthy(({ const Value t197267[] = {K2_83447, i_83448, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t197267, uint32_t(4)); }))) {
return undefined;
}
Value P15_83450 = ({ const Value t197268[] = {K2_83447, i_83448, T6_83449}; call(G.at9_3117, undefined, t197268, uint32_t(3)); }); Value wall6_83451 = ({ const Value t197269 = T6_83449; ({ const Value t197270[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t197269, NM(559), SITE(124627), t197270, uint32_t(1)); }); }); Value rail4_83452 = ({ const Value t197271 = T6_83449; ({ const Value t197272[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t197271, NM(559), SITE(124628), t197272, uint32_t(1)); }); });
(void)({ const Value t197273 = P15_83450; ({ const Value t197274[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83451}; invoke(t197273, NM(476), SITE(124629), t197274, uint32_t(5)); }); });
(void)({ const Value t197275 = P15_83450; ({ const Value t197276[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t197277 = T6_83449; ({ const Value t197278[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t197277, NM(559), SITE(124630), t197278, uint32_t(1)); }); })}; invoke(t197275, NM(562), SITE(124631), t197276, uint32_t(2)); }); });
for (Walk t197279(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t197279.next();) { Value a2_83453 = t197279.now();
(void)({ const Value t197280 = P15_83450; ({ const Value t197281[] = {listed({listed({a2_83453, Value(0.8)}), listed({a2_83453, Value(2.3)}), listed({add(a2_83453, Value(0.55)), Value(2.7)}), listed({add(a2_83453, Value(1.1)), Value(2.3)}), listed({add(a2_83453, Value(1.1)), Value(0.8)})}), ({ const Value t197282 = T6_83449; ({ const Value t197283[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t197282, NM(559), SITE(124632), t197283, uint32_t(1)); }); })}; invoke(t197280, NM(562), SITE(124633), t197281, uint32_t(2)); }); });
}
(void)({ const Value t197284 = P15_83450; ({ const Value t197285[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t197286 = T6_83449; ({ const Value t197287[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t197286, NM(559), SITE(124634), t197287, uint32_t(1)); }); })}; invoke(t197284, NM(476), SITE(124635), t197285, uint32_t(5)); }); });
(void)({ const Value t197288 = P15_83450; ({ const Value t197289[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t197290 = K2_83447; ({ const Value t197291[] = {({ const Value t197292 = K2_83447; ({ const Value t197293[] = {get(i_83448, NM(493), SITE(124636)), ({ const Value t197294 = get(K2_83447, NM(207), SITE(124637)); ({ const Value t197295[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t197294, NM(193), SITE(124638), t197295, uint32_t(1)); }); })}; invoke(t197292, NM(372), SITE(124639), t197293, uint32_t(2)); }); })}; invoke(t197290, NM(555), SITE(124640), t197291, uint32_t(1)); }); })}; invoke(t197288, NM(562), SITE(124641), t197289, uint32_t(2)); }); });
(void)({ const Value t197296 = P15_83450; ({ const Value t197297[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83449, NM(49), SITE(124642)), Value(1.3)}; invoke(t197296, NM(210), SITE(124643), t197297, uint32_t(3)); }); });
(void)({ const Value t197298 = P15_83450; ({ const Value t197299[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t197300 = T6_83449; ({ const Value t197301[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t197300, NM(559), SITE(124644), t197301, uint32_t(1)); }); })}; invoke(t197298, NM(476), SITE(124645), t197299, uint32_t(5)); }); });
(void)({ const Value t197302 = P15_83450; ({ const Value t197303[] = {({ Value t197304 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t197304, Jmod(num(get(i_83448, NM(492), SITE(124646))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t197305 = K2_83447; ({ const Value t197306[] = {G.BLACK10_3087, Value(0.8)}; invoke(t197305, NM(555), SITE(124647), t197306, uint32_t(2)); }); })}; invoke(t197302, NM(39), SITE(124648), t197303, uint32_t(5)); }); });
(void)({ const Value t197307 = P15_83450; ({ const Value t197308[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83452, Value(Jmax(1.4, (0.14 * num(get(P15_83450, NM(302), SITE(124649))))))}; invoke(t197307, NM(210), SITE(124650), t197308, uint32_t(3)); }); });
(void)({ const Value t197309 = P15_83450; ({ const Value t197310[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83452, Value(1.4)}; invoke(t197309, NM(210), SITE(124651), t197310, uint32_t(3)); }); });
(void)({ const Value t197311[] = {K2_83447, ({ const Value t197312[] = {K2_83447, get(i_83448, NM(492), SITE(124652)), Value(0.0)}; call(G.day10_3080, undefined, t197312, uint32_t(3)); }), Value(function(w13754, "", 0, {K2_83447, i_83448}, 2))}; call(G.show_3082, undefined, t197311, uint32_t(3)); });
return undefined;
}
// blob2 100655
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84026 = c[0]; Value x_84027 = c[1]; Value y_84028 = c[2]; Value rx_84029 = c[3]; Value ry_84030 = c[4]; Value n3_84031 = c[5]; Value t198895 = c[6]; if (t198895.undef()) t198895 = Value(0.16); Value rough_84032 = t198895; 
Value l_84033 = Value(array());
if (!truthy(G.FINE2_3185)) {
(void)(n3_84031 = Value(Jmax(5.0, std::ceil((num(n3_84031) * 0.6)))));
} else {
if (((less(rx_84029, Value(1.0), 1) && less(rough_84032, Value(0.28), 3)) && less(n3_84031, Value(20.0), 0))) {
{
(void)(n3_84031 = Value(((num(n3_84031) * 2.0) + 1.0)));
(void)(rough_84032 = Value((num(rough_84032) * 0.62)));
}
}
}
{ double e_84034 = 0.0;
for (; ({ double t198897 = e_84034; less(Value(t198897), n3_84031, 0); }); (e_84034 = (e_84034 + 1.0))) {
{
double a2_84035 = ({ double t198899 = ({ double t198898 = e_84034; (t198898 / num(n3_84031)); }); (t198899 * G.TAU41_3163); }); double k_84036 = ({ double t198902 = (1.0 + (({ Value t198901 = rough_84032; (num(t198901) * (num(({ const Value t198900[] = {s2_84026, Value(e_84034), n3_84031}; call(G.hash_268, undefined, t198900, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t198902 - (truthy(double(i32(e_84034) & i32(1.0))) ? (num(rough_84032) * 0.5) : 0.0)); });
(void)({ const Value t198903 = l_84033; ({ const Value t198904[] = {listed({add(x_84027, Value(((std::cos(a2_84035) * num(rx_84029)) * k_84036))), Value(Jmax(0.01, num(add(y_84028, Value(((std::sin(a2_84035) * num(ry_84030)) * k_84036))))))})}; invoke(t198903, NM(2), SITE(125615), t198904, uint32_t(1)); }); });
}
} }
return l_84033;
}
// bamboo 100890
Value w13935(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199208[] = {Value(5.0), ({ const Value t199209[] = {G.bamboo_3192}; call(G.mid3_3204, undefined, t199209, uint32_t(1)); })}; call(G.set7_3181, undefined, t199208, uint32_t(2)); });
}
// skyscrapers 102234
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84777 = c[0]; Value i_84778 = c[1]; Value T6_84779 = c[2]; 
const Value t200842 = T6_84779; needObject(t200842); Value r4_84780 = get(t200842, NM(61), SITE(126744)); const Value t200843 = K2_84777; needObject(t200843); Value c2_84781 = get(t200843, NM(186), SITE(126745)); Value css12_84782 = get(t200843, NM(555), SITE(126746)); Value L5_84783 = get(t200843, NM(207), SITE(126747)); double m3_84784 = Jmax(num(get(T6_84779, NM(302), SITE(126748))), 0.3); Value P15_84785 = ({ const Value t200844[] = {K2_84777, get(T6_84779, NM(477), SITE(126749)), add(get(T6_84779, NM(8), SITE(126750)), Value(2.0)), Value(m3_84784), get(T6_84779, NM(49), SITE(126751))}; call(G.pen5_3174, undefined, t200844, uint32_t(5)); }); Value l_84786 = Value(array());
(void)({ const double t200845 = 0.8; set(c2_84781, NM(290), Value(t200845), SITE(126752)); t200845; });
{ double j_84787 = 0.0;
for (; (j_84787 < 13.0); (j_84787 = (j_84787 + 1.0))) {
{
double a2_84788 = ({ double t200848 = ((j_84787 - 6.5) * 24.0); (t200848 + (12.0 * num(({ const Value t200847[] = {Value(1.0), Value(j_84787)}; call(r4_84780, undefined, t200847, uint32_t(2)); })))); }); double mid6_84789 = (1.0 - (std::fabs((j_84787 - 6.0)) / 7.0)); double h4_84790 = ({ double t200851 = (18.0 + (30.0 * num(({ const Value t200849[] = {Value(2.0), Value(j_84787)}; call(r4_84780, undefined, t200849, uint32_t(2)); })))); (t200851 + ((120.0 * mid6_84789) * num(({ const Value t200850[] = {Value(3.0), Value(j_84787)}; call(r4_84780, undefined, t200850, uint32_t(2)); })))); }); double w_84791 = (13.0 + (9.0 * num(({ const Value t200852[] = {Value(4.0), Value(j_84787)}; call(r4_84780, undefined, t200852, uint32_t(2)); })))); Value q2_84792 = ({ const Value t200853 = T6_84779; ({ const Value t200854[] = {({ Value t200856 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t200856, double(i32((num(({ const Value t200855[] = {Value(5.0), Value(j_84787)}; call(r4_84780, undefined, t200855, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t200853, NM(559), SITE(126753), t200854, uint32_t(1)); }); });
(void)({ const Value t200857 = P15_84785; ({ const Value t200858[] = {Value(a2_84788), Value(0.0), Value(w_84791), Value(h4_84790), q2_84792}; invoke(t200857, NM(476), SITE(126754), t200858, uint32_t(5)); }); });
if (less(({ const Value t200859[] = {Value(6.0), Value(j_84787)}; call(r4_84780, undefined, t200859, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t200860 = P15_84785; ({ const Value t200861[] = {Value((a2_84788 + (w_84791 * 0.14))), Value(h4_84790), Value((w_84791 * 0.72)), Value(5.0), q2_84792}; invoke(t200860, NM(476), SITE(126755), t200861, uint32_t(5)); }); });
(void)({ const Value t200862 = P15_84785; ({ const Value t200863[] = {Value((a2_84788 + (w_84791 * 0.3))), Value((h4_84790 + 5.0)), Value((w_84791 * 0.4)), Value(4.0), q2_84792}; invoke(t200862, NM(476), SITE(126756), t200863, uint32_t(5)); }); });
}
}
if ((h4_84790 > 80.0)) {
{
(void)({ const Value t200864 = P15_84785; ({ const Value t200865[] = {listed({listed({listed({Value((a2_84788 + (w_84791 / 2.0))), Value((less(({ const Value t200866[] = {Value(6.0), Value(j_84787)}; call(r4_84780, undefined, t200866, uint32_t(2)); }), Value(0.35), 0) ? (h4_84790 + 9.0) : h4_84790))}), listed({Value((a2_84788 + (w_84791 / 2.0))), Value((h4_84790 + 16.0))})})})}; invoke(t200864, NM(210), SITE(126757), t200865, uint32_t(1)); }); });
if (truthy(get(T6_84779, NM(24), SITE(126758)))) { (void)({ const Value t200867 = l_84786; ({ const Value t200868[] = {listed({Value((a2_84788 + (w_84791 / 2.0))), Value((h4_84790 + 16.0))})}; invoke(t200867, NM(2), SITE(126759), t200868, uint32_t(1)); }); });
 }
}
}
double rows6_84793 = Jmin(9.0, double(i32(((h4_84790 * m3_84784) / 5.0)) | i32(0.0))); double cols3_84794 = Jmin(4.0, double(i32(((w_84791 * m3_84784) / 3.0)) | i32(0.0)));
if (less(get(L5_84783, NM(65), SITE(126760)), Value(0.01), 1)) {
{
(void)({ const Value t200870 = ({ const Value t200869[] = {G.WARM15_3165, Value((0.8 * num(get(L5_84783, NM(65), SITE(126761)))))}; call(css12_84782, undefined, t200869, uint32_t(2)); }); set(c2_84781, NM(27), t200870, SITE(126762)); t200870; });
{ double e_84795 = 0.0;
for (; (e_84795 < rows6_84793); (e_84795 = (e_84795 + 1.0))) {
{ double k_84796 = 0.0;
for (; (k_84796 < cols3_84794); (k_84796 = (k_84796 + 1.0))) {
if (less(({ const Value t200873[] = {({ Value t200874 = get(i_84778, NM(492), SITE(126763)); add(t200874, Value(j_84787)); }), Value(e_84795), Value(k_84796)}; call(G.hash_268, undefined, t200873, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t200875 = c2_84781; ({ const Value t200876[] = {({ const Value t200877 = P15_84785; ({ const Value t200878[] = {Value((a2_84788 + ((w_84791 * (k_84796 + 0.4)) / cols3_84794)))}; invoke(t200877, NM(477), SITE(126764), t200878, uint32_t(1)); }); }), ({ const Value t200879 = P15_84785; ({ const Value t200880[] = {Value(((h4_84790 * (e_84795 + 0.7)) / rows6_84793))}; invoke(t200879, NM(560), SITE(126765), t200880, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t200875, NM(46), SITE(126766), t200876, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t200881[] = {Value(7.0), Value(j_84787)}; call(r4_84780, undefined, t200881, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t200886 = ({ const Value t200882[] = {({ Value t200885 = G.NEON3_3169; element(t200885, ({ Value t200884 = G.COLS3_3170; element(t200884, Jmod(({ double t200883 = j_84787; (t200883 + std::floor((num(get(K2_84777, NM(502), SITE(126767))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L5_84783, NM(65), SITE(126768)))))}; call(css12_84782, undefined, t200882, uint32_t(2)); }); set(c2_84781, NM(27), t200886, SITE(126769)); t200886; });
(void)({ const Value t200887 = c2_84781; ({ const Value t200888[] = {({ const Value t200889 = P15_84785; ({ const Value t200890[] = {Value(a2_84788)}; invoke(t200889, NM(477), SITE(126770), t200890, uint32_t(1)); }); }), ({ const Value t200891 = P15_84785; ({ const Value t200892[] = {Value(h4_84790)}; invoke(t200891, NM(560), SITE(126771), t200892, uint32_t(1)); }); }), Value((w_84791 * m3_84784)), Value(1.5)}; invoke(t200887, NM(46), SITE(126772), t200888, uint32_t(4)); }); });
(void)({ const Value t200893 = c2_84781; ({ const Value t200894[] = {({ const Value t200895 = P15_84785; ({ const Value t200896[] = {Value(a2_84788)}; invoke(t200895, NM(477), SITE(126773), t200896, uint32_t(1)); }); }), ({ const Value t200897 = P15_84785; ({ const Value t200898[] = {Value(h4_84790)}; invoke(t200897, NM(560), SITE(126774), t200898, uint32_t(1)); }); }), Value(1.2), Value(((h4_84790 * m3_84784) * 0.7))}; invoke(t200893, NM(46), SITE(126775), t200894, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_84784 > 0.5)) {
{
Value n3_84797 = ({ const Value t200899[] = {Value(double(i32((h4_84790 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_264, undefined, t200899, uint32_t(3)); });
(void)({ const Value t200900 = P15_84785; ({ const Value t200901[] = {({ const Value t200902 = global(NM(122), SITE(126776)); ({ const Value t200903[] = {made(SHAPE(6), {Value((num(n3_84797) - 1.0))}), Value(function(w14011, "", 2, {Value(a2_84788), Value(w_84791), Value(h4_84790), n3_84797}, 2))}; invoke(t200902, NM(123), SITE(126777), t200903, uint32_t(2)); }); }), ({ const Value t200904[] = {G.BLACK12_3166, Value(0.14)}; call(css12_84782, undefined, t200904, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_84784)))}; invoke(t200900, NM(210), SITE(126778), t200901, uint32_t(3)); }); });
(void)({ const Value t200905 = P15_84785; ({ const Value t200906[] = {Value((a2_84788 + (w_84791 * 0.62))), Value(0.0), Value((w_84791 * 0.38)), Value(h4_84790), ({ const Value t200907[] = {G.BLACK12_3166, Value(0.09)}; call(css12_84782, undefined, t200907, uint32_t(2)); }), Value(false)}; invoke(t200905, NM(476), SITE(126779), t200906, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t200908(l_84786); t200908.next();) { const Value t200909 = listOf(t200908.now()); Value a2_84800 = element(t200909, 0.0); Value b_84801 = element(t200909, 1.0);
{
(void)({ const Value t200911 = ({ const Value t200910[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L5_84783, NM(65), SITE(126780))}; call(css12_84782, undefined, t200910, uint32_t(2)); }); set(c2_84781, NM(27), t200911, SITE(126781)); t200911; });
(void)({ const Value t200912 = c2_84781; ({ const Value t200913[] = {Value((num(({ const Value t200914 = P15_84785; ({ const Value t200915[] = {a2_84800}; invoke(t200914, NM(477), SITE(126782), t200915, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t200916 = P15_84785; ({ const Value t200917[] = {b_84801}; invoke(t200916, NM(560), SITE(126783), t200917, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t200912, NM(46), SITE(126784), t200913, uint32_t(4)); }); });
}
}
return undefined;
}
// buffalo 102547
Value w14036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85019 = c[0]; Value q2_85020 = c[1]; Value T6_85021 = c[2]; 
const Value t201529 = T6_85021; needObject(t201529); Value r4_85022 = get(t201529, NM(61), SITE(127209)); double n3_85023 = (1.0 + double(i32((num(({ const Value t201530[] = {Value(1.0)}; call(r4_85022, undefined, t201530, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85024 = 0.0;
for (; (j_85024 < 3.0); (j_85024 = (j_85024 + 1.0))) {
if (less(({ const Value t201532[] = {Value((12.0 + j_85024))}; call(r4_85022, undefined, t201532, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t201533 = K2_85019; ({ const Value t201534[] = {TX(13142), ({ double t201537 = ({ double t201535 = (num(get(q2_85020, NM(103), SITE(127210))) - 6.0); (t201535 + (j_85024 * 4.0)); }); add(Value(t201537), ({ const Value t201536[] = {Value((15.0 + j_85024))}; call(r4_85022, undefined, t201536, uint32_t(1)); })); }), add(get(q2_85020, NM(493), SITE(127211)), Value(1.0)), made(SHAPE(1931), {Value((truthy(double(i32(j_85024) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t201533, NM(1152), SITE(127212), t201534, uint32_t(4)); }); });
}
} }
{ double j_85025 = 0.0;
for (; (j_85025 < n3_85023); (j_85025 = (j_85025 + 1.0))) {
{
Value X_85026 = ({ Value t201541 = ({ Value t201539 = get(q2_85020, NM(103), SITE(127213)); add(t201539, Value(((j_85025 - (n3_85023 / 2.0)) * 4.4))); }); add(t201541, Value((2.0 * num(({ const Value t201540[] = {Value((3.0 + j_85025))}; call(r4_85022, undefined, t201540, uint32_t(1)); }))))); }); double dir_85027 = (less(({ const Value t201542[] = {Value((6.0 + j_85025))}; call(r4_85022, undefined, t201542, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t201543 = K2_85019; ({ const Value t201544[] = {TX(1559), X_85026, get(q2_85020, NM(493), SITE(127214)), made(SHAPE(2081), {Value(dir_85027), ({ const Value t201545[] = {Value(std::sin(({ double t201548 = ({ double t201546 = (num(get(K2_85019, NM(502), SITE(127215))) * 0.13); (t201546 + (j_85025 * 2.0)); }); (t201548 + (num(({ const Value t201547[] = {Value(2.0)}; call(r4_85022, undefined, t201547, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t201545, uint32_t(3)); }), ((Jmod(j_85025, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t201549 = (num(get(K2_85019, NM(502), SITE(127216))) * 1.4); (t201549 + j_85025); })), TX(13145)})}; invoke(t201543, NM(1152), SITE(127217), t201544, uint32_t(4)); }); });
if ((!truthy(j_85025) && less(({ const Value t201550[] = {Value(9.0)}; call(r4_85022, undefined, t201550, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t201552 = listOf(({ const Value t201551[] = {K2_85019, X_85026, get(q2_85020, NM(493), SITE(127218))}; call(G.foot4_3225, undefined, t201551, uint32_t(3)); })); Value x_85028 = element(t201552, 0.0); Value y_85029 = element(t201552, 1.0); Value m3_85030 = element(t201552, 2.0); Value P15_85031 = ({ const Value t201553[] = {K2_85019, x_85028, y_85029, m3_85030, get(T6_85021, NM(190), SITE(127219)), Value(dir_85027)}; call(G.pen5_3174, undefined, t201553, uint32_t(6)); });
if (less(m3_85030, Value(3.0), 1)) {
{
(void)({ const Value t201554 = P15_85031; ({ const Value t201555[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t201556 = T6_85021; ({ const Value t201557[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t201556, NM(204), SITE(127220), t201557, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85030))))}; invoke(t201554, NM(210), SITE(127221), t201555, uint32_t(3)); }); });
(void)({ const Value t201558 = P15_85031; ({ const Value t201559[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t201560 = T6_85021; ({ const Value t201561[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t201560, NM(204), SITE(127222), t201561, uint32_t(1)); }); })}; invoke(t201558, NM(562), SITE(127223), t201559, uint32_t(2)); }); });
(void)({ const Value t201562 = P15_85031; ({ const Value t201563[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t201564 = T6_85021; ({ const Value t201565[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t201564, NM(204), SITE(127224), t201565, uint32_t(1)); }); })}; invoke(t201562, NM(349), SITE(127225), t201563, uint32_t(4)); }); });
(void)({ const Value t201566[] = {K2_85019, ({ const Value t201567 = P15_85031; ({ const Value t201568[] = {Value((-0.1))}; invoke(t201567, NM(477), SITE(127226), t201568, uint32_t(1)); }); }), y_85029, m3_85030, Value(2.2), Value(0.24), get(q2_85020, NM(493), SITE(127227))}; call(G.cone4_3223, undefined, t201566, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// P0 103276
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85347 = c[0]; Value T6_85348 = c[1]; Value t202467 = c[2]; if (t202467.undef()) t202467 = Value(1.0); Value dir_85349 = t202467; Value t202468 = c[3]; if (t202468.undef()) t202468 = Value(1.0); Value up6_85350 = t202468; 
(void)({ const double t202469 = 0.9; set(get(K2_85347, NM(186), SITE(127895)), NM(290), Value(t202469), SITE(127896)); t202469; });
return ({ const Value t202470[] = {K2_85347, get(T6_85348, NM(477), SITE(127897)), add(get(T6_85348, NM(8), SITE(127898)), up6_85350), get(T6_85348, NM(302), SITE(127899)), get(T6_85348, NM(49), SITE(127900)), dir_85349}; call(G.pen5_3174, undefined, t202470, uint32_t(6)); });
}
// hallgate 104117
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85578 = c[0]; Value i_85579 = c[1]; Value T6_85580 = c[2]; 
Value P15_85581 = ({ const Value t203106[] = {K2_85578, i_85579, T6_85580}; call(G.PT_3256, undefined, t203106, uint32_t(3)); }); const Value t203107 = T6_85580; needObject(t203107); Value r4_85582 = get(t203107, NM(61), SITE(128261)); Value wall6_85583 = ({ const Value t203108 = T6_85580; ({ const Value t203109[] = {({ Value t203111 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203111, double(i32((num(({ const Value t203110[] = {Value(1.0)}; call(r4_85582, undefined, t203110, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203108, NM(559), SITE(128262), t203109, uint32_t(1)); }); }); Value green5_85584 = ({ const Value t203112 = T6_85580; ({ const Value t203113[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203112, NM(559), SITE(128263), t203113, uint32_t(1)); }); }); Value pale2_85585 = ({ const Value t203114 = T6_85580; ({ const Value t203115[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203114, NM(559), SITE(128264), t203115, uint32_t(1)); }); }); Value dk_85586 = ({ const Value t203116 = K2_85578; ({ const Value t203117[] = {({ const Value t203118 = K2_85578; ({ const Value t203119[] = {({ const Value t203120 = get(K2_85578, NM(207), SITE(128265)); ({ const Value t203121[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203120, NM(193), SITE(128266), t203121, uint32_t(1)); }); }), G.WARM16_3251, Value((0.5 * num(get(get(K2_85578, NM(207), SITE(128267)), NM(65), SITE(128268)))))}; invoke(t203118, NM(556), SITE(128269), t203119, uint32_t(3)); }); })}; invoke(t203116, NM(555), SITE(128270), t203117, uint32_t(1)); }); });
(void)({ const Value t203122 = P15_85581; ({ const Value t203123[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203124 = T6_85580; ({ const Value t203125[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203124, NM(559), SITE(128271), t203125, uint32_t(1)); }); })}; invoke(t203122, NM(476), SITE(128272), t203123, uint32_t(5)); }); });
(void)({ const Value t203126 = P15_85581; ({ const Value t203127[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85583}; invoke(t203126, NM(476), SITE(128273), t203127, uint32_t(5)); }); });
(void)({ const Value t203128 = P15_85581; ({ const Value t203129[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85583}; invoke(t203128, NM(476), SITE(128274), t203129, uint32_t(5)); }); });
for (Walk t203130(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203130.next();) { const Value t203131 = listOf(t203130.now()); Value a2_85588 = element(t203131, 0.0); Value w_85589 = element(t203131, 1.0); Value h4_85590 = element(t203131, 2.0);
{
(void)({ const Value t203132 = P15_85581; ({ const Value t203133[] = {listed({listed({Value((num(a2_85588) - num(w_85589))), Value(0.5)}), listed({Value((num(a2_85588) - num(w_85589))), Value((num(h4_85590) - 0.8))}), listed({Value((num(a2_85588) - num(w_85589))), h4_85590, a2_85588, add(h4_85590, Value(0.1))}), listed({add(a2_85588, w_85589), h4_85590, add(a2_85588, w_85589), Value((num(h4_85590) - 0.8))}), listed({add(a2_85588, w_85589), Value(0.5)})}), dk_85586}; invoke(t203132, NM(747), SITE(128275), t203133, uint32_t(2)); }); });
(void)({ const Value t203134 = P15_85581; ({ const Value t203135[] = {listed({listed({Value(((num(a2_85588) - num(w_85589)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85588) - num(w_85589)) - 0.3)), Value((num(h4_85590) - 0.7))}), listed({Value(((num(a2_85588) - num(w_85589)) - 0.2)), add(h4_85590, Value(0.5)), a2_85588, add(h4_85590, Value(0.6))}), listed({add(add(a2_85588, w_85589), Value(0.2)), add(h4_85590, Value(0.5)), add(add(a2_85588, w_85589), Value(0.3)), Value((num(h4_85590) - 0.7))}), listed({add(add(a2_85588, w_85589), Value(0.3)), Value(0.5)})}), null, pale2_85585}; invoke(t203134, NM(747), SITE(128276), t203135, uint32_t(3)); }); });
}
}

(void)f14116((-7.6), 4.6, 5.3, 1.5, P15_85581, green5_85584, T6_85580);
(void)f14116(7.6, 4.6, 5.3, 1.5, P15_85581, green5_85584, T6_85580);
(void)f14116(0.0, 6.2, 7.5, 2.0, P15_85581, green5_85584, T6_85580);
(void)({ const Value t203136 = P15_85581; ({ const Value t203137[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203138 = T6_85580; ({ const Value t203139[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203138, NM(559), SITE(128277), t203139, uint32_t(1)); }); })}; invoke(t203136, NM(476), SITE(128278), t203137, uint32_t(5)); }); });
(void)({ const Value t203140 = P15_85581; ({ const Value t203141[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203142 = T6_85580; ({ const Value t203143[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203142, NM(559), SITE(128279), t203143, uint32_t(1)); }); }), Value(false)}; invoke(t203140, NM(476), SITE(128280), t203141, uint32_t(6)); }); });
for (Walk t203144(listed({Value((-3.4)), Value(3.4)})); t203144.next();) { Value a2_85596 = t203144.now();
(void)({ const Value t203145[] = {K2_85578, P15_85581, a2_85596, Value(3.6), get(G.NEON3_3169, NM(24), SITE(128281)), Value(0.5)}; call(G.silk_3272, undefined, t203145, uint32_t(6)); });
}
for (Walk t203146(listed({Value((-1.0)), Value(1.0)})); t203146.next();) { Value d_85597 = t203146.now();
{
(void)({ const Value t203147 = P15_85581; ({ const Value t203148[] = {({ const Value t203149[] = {add(get(i_85579, NM(492), SITE(128282)), d_85597), Value((num(d_85597) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t203149, uint32_t(7)); }), ({ const Value t203150 = T6_85580; ({ const Value t203151[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203150, NM(559), SITE(128283), t203151, uint32_t(1)); }); })}; invoke(t203147, NM(562), SITE(128284), t203148, uint32_t(2)); }); });
(void)({ const Value t203152 = P15_85581; ({ const Value t203153[] = {listed({listed({listed({Value((num(d_85597) * 14.4)), Value(0.0)}), listed({Value((num(d_85597) * 14.4)), Value(1.4)})})}), ({ const Value t203154 = T6_85580; ({ const Value t203155[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203154, NM(559), SITE(128285), t203155, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85580, NM(302), SITE(128286))))))}; invoke(t203152, NM(210), SITE(128287), t203153, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104296
Value w14133(const Call& c) { (void)c;     Value a2_85716 = c[0]; 
return listed({a2_85716, Value(3.4)});
}
// honeystand 106293
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86920 = c[0]; Value q2_86921 = c[1]; Value T6_86922 = c[2]; 
Value P15_86923 = ({ const Value t207003[] = {K2_86920, get(T6_86922, NM(7), SITE(130551)), get(T6_86922, NM(8), SITE(130552)), get(T6_86922, NM(302), SITE(130553)), get(T6_86922, NM(190), SITE(130554))}; call(G.pen5_3174, undefined, t207003, uint32_t(5)); }); Value f3_86924 = get(T6_86922, NM(204), SITE(130555));
(void)({ const Value t207004 = T6_86922; ({ const Value t207005[] = {get(T6_86922, NM(7), SITE(130556)), get(T6_86922, NM(8), SITE(130557)), Value(1.6)}; invoke(t207004, NM(239), SITE(130558), t207005, uint32_t(3)); }); });
(void)({ const Value t207006 = P15_86923; ({ const Value t207007[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207008[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86924, undefined, t207008, uint32_t(1)); })}; invoke(t207006, NM(476), SITE(130559), t207007, uint32_t(5)); }); });
(void)({ const Value t207009 = P15_86923; ({ const Value t207010[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207011[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_86924, undefined, t207011, uint32_t(1)); }), Value(1.3)}; invoke(t207009, NM(210), SITE(130560), t207010, uint32_t(3)); }); });
{ double e_86925 = 0.0;
for (; (e_86925 < 9.0); (e_86925 = (e_86925 + 1.0))) {
{
(void)({ const Value t207013 = P15_86923; ({ const Value t207014[] = {Value(((-1.45) + (e_86925 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207015[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_86924, undefined, t207015, uint32_t(1)); })}; invoke(t207013, NM(476), SITE(130561), t207014, uint32_t(5)); }); });
(void)({ const Value t207016 = P15_86923; ({ const Value t207017[] = {Value(((-1.45) + (e_86925 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207018[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_86924, undefined, t207018, uint32_t(1)); }), Value(false)}; invoke(t207016, NM(476), SITE(130562), t207017, uint32_t(6)); }); });
}
} }
{ double e_86926 = 0.0;
for (; (e_86926 < 3.0); (e_86926 = (e_86926 + 1.0))) {
{
(void)({ const Value t207020 = P15_86923; ({ const Value t207021[] = {listed({listed({Value((2.0 + (e_86926 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_86926 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_86926 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_86926 * 0.7))), Value(0.0)})}), ({ const Value t207022[] = {({ Value t207024 = G.STRONG_3088; element(t207024, Jmod(double(i32(num(({ double t207023 = e_86926; add(Value(t207023), get(q2_86921, NM(495), SITE(130563))); }))) & i32(255.0)), 9.0)); })}; call(f3_86924, undefined, t207022, uint32_t(1)); })}; invoke(t207020, NM(562), SITE(130564), t207021, uint32_t(2)); }); });
(void)({ const Value t207025 = P15_86923; ({ const Value t207026[] = {({ const Value t207027[] = {Value(e_86926), Value((2.2 + (e_86926 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t207027, uint32_t(7)); }), ({ const Value t207028[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_86924, undefined, t207028, uint32_t(1)); }), Value(false)}; invoke(t207025, NM(562), SITE(130565), t207026, uint32_t(3)); }); });
}
} }
(void)({ const Value t207029 = K2_86920; ({ const Value t207030[] = {Value((num(get(q2_86921, NM(103), SITE(130566))) - 2.2)), get(q2_86921, NM(493), SITE(130567)), ({ Obj* t207031 = object(3); copyInto(t207031, ({ const Value t207032 = K2_86920; ({ const Value t207033[] = {get(q2_86921, NM(495), SITE(130568))}; invoke(t207032, NM(631), SITE(130569), t207033, uint32_t(1)); }); })); t207031->put(NM(361), TX(1413)); t207031->put(NM(370), Value(1.0)); Value{t207031}; })}; invoke(t207029, NM(505), SITE(130570), t207030, uint32_t(3)); }); });
(void)({ const Value t207034 = K2_86920; ({ const Value t207035[] = {add(get(q2_86921, NM(103), SITE(130571)), Value(0.2)), add(get(q2_86921, NM(493), SITE(130572)), Value(0.4)), ({ Obj* t207036 = object(3); copyInto(t207036, ({ const Value t207037 = K2_86920; ({ const Value t207038[] = {add(get(q2_86921, NM(495), SITE(130573)), Value(1.0))}; invoke(t207037, NM(631), SITE(130574), t207038, uint32_t(1)); }); })); t207036->put(NM(361), TX(1320)); t207036->put(NM(801), TX(1384)); Value{t207036}; })}; invoke(t207034, NM(505), SITE(130575), t207035, uint32_t(3)); }); });
return undefined;
}
// harvest 106559
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value e_87191 = c[0]; 
return ({ const Value t207542 = ({ const Value t207540[] = {e_87191}; call(G.dryDay2_3329, undefined, t207540, uint32_t(1)); }); !truthy(t207542) ? t207542 : Value((({ Value t207541 = get(e_87191, NM(614), SITE(130870)); equal(t207541, ({ 0.0; undefined; })); }) || (less(get(e_87191, NM(614), SITE(130871)), Value(22.0), 1) && less(get(e_87191, NM(614), SITE(130872)), Value(105.0), 0)))); });
}
// function 107935
Value w14405(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87297 = c.fn->held_()[0]; const Value S44_87296 = c.fn->held_()[1]; const Value mat5_87298 = c.fn->held_()[2];   
(void)({ const Value t207792 = P15_87297; ({ const Value t207793[] = {({ const Value t207794 = global(NM(122), SITE(131011)); ({ const Value t207795[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14406, "", 2, {S44_87296}, 2))}; invoke(t207794, NM(123), SITE(131012), t207795, uint32_t(2)); }); }), ({ const Value t207796[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_87298, undefined, t207796, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S44_87296, NM(302), SITE(131013))))))}; invoke(t207792, NM(210), SITE(131014), t207793, uint32_t(3)); }); });
(void)({ const Value t207797 = P15_87297; ({ const Value t207798[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t207799[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_87298, undefined, t207799, uint32_t(1)); })}; invoke(t207797, NM(476), SITE(131015), t207798, uint32_t(5)); }); });
(void)({ const Value t207800 = S44_87296; ({ const Value t207801[] = {Value((-1.3)), made(SHAPE(2070), {Value(0.1), TX(1076), Value(1.0)})}; invoke(t207800, NM(505), SITE(131016), t207801, uint32_t(2)); }); });
(void)({ const Value t207802[] = {S44_87296, Value(2.6), Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.sit_3357, undefined, t207802, uint32_t(4)); });
return undefined;
}
// function 108128
Value w14436(const Call& c) { (void)c;   const Value f3_87391 = c.fn->held_()[0];  Value S44_87392 = c[0]; 
(void)({ const bool t208040 = true; set(S44_87392, NM(3323), Value(t208040), SITE(131174)); t208040; });
(void)({ const Value t208041[] = {S44_87392}; call(f3_87391, undefined, t208041, uint32_t(1)); });
return undefined;
}
// id 108359
Value w14481(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// function 109140
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87610 = c[0]; 
Value K2_87611 = ({ const Value t208453[] = {K0_87610}; call(G.onPavement_3141, undefined, t208453, uint32_t(1)); }); Value t_87612 = ({ const Value t208454 = get(K2_87611, NM(450), SITE(131348)); ({ const Value t208455[] = {Value(function(w14507, "", 1, {K2_87611}, 2))}; invoke(t208454, NM(208), SITE(131349), t208455, uint32_t(1)); }); }); Value look7_87613 = ({ const Value t208460 = t_87612; !truthy(t208460) ? t208460 : get(({ Value t208459 = get(K2_87611, NM(646), SITE(131350)); element(t208459, get(({ const Value t208456 = get(K2_87611, NM(500), SITE(131351)); ({ const Value t208457[] = {Value((num(({ Value t208458 = get(t_87612, NM(103), SITE(131352)); add(t208458, get(t_87612, NM(101), SITE(131353))); })) / 2.0))}; invoke(t208456, NM(480), SITE(131354), t208457, uint32_t(1)); }); }), NM(199), SITE(131355))); }), NM(256), SITE(131356)); });
if ((equal(look7_87613, TX(2178)) || equal(look7_87613, TX(13219)))) {
(void)({ const Value t208461[] = {K2_87611, look7_87613}; call(G.fronts10_3374, undefined, t208461, uint32_t(2)); });
} else {
(void)({ const Value t208462 = G.more4_3280; ({ const Value t208463[] = {K2_87611}; invoke(t208462, NM(1483), SITE(131357), t208463, uint32_t(1)); }); });
}
return undefined;
}
// function 109191
Value w14517(const Call& c) { (void)c;   const Value z_87644 = c.fn->held_()[0]; const Value K2_87642 = c.fn->held_()[1];  Value X_87650 = c[0]; 
return (less(z_87644, Value(52.0), 0) ? ({ const Value t208523 = get(K2_87642, NM(500), SITE(131431)); ({ const Value t208524[] = {X_87650}; invoke(t208523, NM(42), SITE(131432), t208524, uint32_t(1)); }); }) : ({ const Value t208525 = get(K2_87642, NM(104), SITE(131433)); ({ const Value t208526[] = {X_87650, z_87644}; invoke(t208525, NM(81), SITE(131434), t208526, uint32_t(2)); }); }));
}
// either 109374
Value w14547(const Call& c) { (void)c;     Value K2_87763 = c[0]; Value k_87764 = c[1]; 
return ({ const Value t208725 = element(({ Value t208723 = get(K2_87763, NM(646), SITE(131505)); element(t208723, get(K2_87763, NM(647), SITE(131506))); }), k_87764); truthy(t208725) ? t208725 : element(({ Value t208724 = get(K2_87763, NM(646), SITE(131507)); element(t208724, get(K2_87763, NM(649), SITE(131508))); }), k_87764); });
}
// function 110114
Value w14587(const Call& c) { (void)c;   const double w_88099 = num(c.fn->held_()[0]);  Value __88102 = c[0]; Value e_88103 = c[1]; 
return listed({listed({Value(((((-w_88099) / 2.0) - 2.0) + ((num(e_88103) * (w_88099 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88099) / 2.0) - 2.0) + ((num(e_88103) * (w_88099 + 4.0)) / 6.0))), Value(3.4)})});
}
// cropduster 111098
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88816 = c[0]; Value q2_88817 = c[1]; Value T6_88818 = c[2]; 
const Value t212012 = K2_88816; needObject(t212012); Value c2_88819 = get(t212012, NM(186), SITE(133543)); Value D11_88820 = ({ const Value t212013[] = {({ Value t212016 = get(K2_88816, NM(502), SITE(133544)); add(t212016, Value((num(({ const Value t212014 = T6_88818; ({ const Value t212015[] = {Value(1.0)}; invoke(t212014, NM(61), SITE(133545), t212015, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2975, undefined, t212013, uint32_t(1)); }); Value z_88821 = ({ Value t212017 = get(q2_88817, NM(493), SITE(133546)); add(t212017, get(D11_88820, NM(442), SITE(133547))); }); double m3_88822 = ({ Value t212018 = get(K2_88816, NM(116), SITE(133548)); (num(t212018) / num(add(z_88821, get(K2_88816, NM(587), SITE(133549))))); }); Value x_88823 = ({ const Value t212019 = K2_88816; ({ const Value t212020[] = {({ Value t212021 = get(q2_88817, NM(103), SITE(133550)); add(t212021, get(D11_88820, NM(7), SITE(133551))); }), z_88821}; invoke(t212019, NM(592), SITE(133552), t212020, uint32_t(2)); }); }); Value y_88824 = ({ const Value t212022 = K2_88816; ({ const Value t212023[] = {({ Value t212025 = ({ const Value t212024[] = {K2_88816, get(q2_88817, NM(103), SITE(133553)), z_88821}; call(G.floorOf2_2976, undefined, t212024, uint32_t(3)); }); add(t212025, get(D11_88820, NM(145), SITE(133554))); }), z_88821}; invoke(t212022, NM(593), SITE(133555), t212023, uint32_t(2)); }); }); Value k_88825 = ({ const Value t212026[] = {get(D11_88820, NM(140), SITE(133556)), Value(0.3)}; call(G.broad_2974, undefined, t212026, uint32_t(2)); }); Value g0_88826 = get(c2_88819, NM(30), SITE(133557));
if ((less(x_88823, Value((num(get(get(K2_88816, NM(476), SITE(133558)), NM(7), SITE(133559))) - (60.0 * m3_88822))), 0) || less(x_88823, add(get(K2_88816, NM(595), SITE(133560)), Value((60.0 * m3_88822))), 1))) {
return undefined;
}
if (less(get(D11_88820, NM(1288), SITE(133561)), Value(0.02), 1)) {
{
Value P16_88828 = ({ const Value t212027[] = {K2_88816, x_88823, y_88824, Value((m3_88822 * 1.3)), get(T6_88818, NM(190), SITE(133562)), k_88825}; call(G.pen5_3174, undefined, t212027, uint32_t(6)); }); Value g_88829 = ({ const Value t212028 = c2_88819; ({ const Value t212029[] = {x_88823, Value(0.0), ({ const Value t212030 = P16_88828; ({ const Value t212031[] = {Value((-46.0))}; invoke(t212030, NM(477), SITE(133563), t212031, uint32_t(1)); }); }), Value(0.0)}; invoke(t212028, NM(301), SITE(133564), t212029, uint32_t(4)); }); });
(void)({ const Value t212032 = g_88829; ({ const Value t212033[] = {Value(0.0), ({ const Value t212034 = K2_88816; ({ const Value t212035[] = {({ const Value t212036 = K2_88816; ({ const Value t212037[] = {get(get(K2_88816, NM(207), SITE(133565)), NM(579), SITE(133566)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_88816, NM(207), SITE(133567)), NM(576), SITE(133568)))))}; invoke(t212036, NM(556), SITE(133569), t212037, uint32_t(3)); }); }), Value((0.5 * num(get(D11_88820, NM(1288), SITE(133570)))))}; invoke(t212034, NM(555), SITE(133571), t212035, uint32_t(2)); }); })}; invoke(t212032, NM(45), SITE(133572), t212033, uint32_t(2)); }); });
(void)({ const Value t212038 = g_88829; ({ const Value t212039[] = {Value(1.0), ({ const Value t212040 = K2_88816; ({ const Value t212041[] = {get(get(K2_88816, NM(207), SITE(133573)), NM(579), SITE(133574)), Value(0.0)}; invoke(t212040, NM(555), SITE(133575), t212041, uint32_t(2)); }); })}; invoke(t212038, NM(45), SITE(133576), t212039, uint32_t(2)); }); });
(void)({ const Value t212042 = g_88829; set(c2_88819, NM(27), t212042, SITE(133577)); t212042; });
(void)({ const Value t212043 = c2_88819; invoke(t212043, NM(119), SITE(133578), nullptr, uint32_t(0)); });
(void)({ const Value t212044 = c2_88819; ({ const Value t212045[] = {({ const Value t212046 = P16_88828; ({ const Value t212047[] = {Value((-3.0))}; invoke(t212046, NM(477), SITE(133579), t212047, uint32_t(1)); }); }), ({ const Value t212048 = P16_88828; ({ const Value t212049[] = {Value(0.0)}; invoke(t212048, NM(560), SITE(133580), t212049, uint32_t(1)); }); })}; invoke(t212044, NM(326), SITE(133581), t212045, uint32_t(2)); }); });
(void)({ const Value t212050 = c2_88819; ({ const Value t212051[] = {({ const Value t212052 = P16_88828; ({ const Value t212053[] = {Value((-46.0))}; invoke(t212052, NM(477), SITE(133582), t212053, uint32_t(1)); }); }), ({ const Value t212054 = P16_88828; ({ const Value t212055[] = {Value((-1.0))}; invoke(t212054, NM(560), SITE(133583), t212055, uint32_t(1)); }); })}; invoke(t212050, NM(276), SITE(133584), t212051, uint32_t(2)); }); });
(void)({ const Value t212056 = c2_88819; ({ const Value t212057[] = {({ const Value t212058 = P16_88828; ({ const Value t212059[] = {Value((-46.0))}; invoke(t212058, NM(477), SITE(133585), t212059, uint32_t(1)); }); }), ({ const Value t212060 = P16_88828; ({ const Value t212061[] = {Value((-4.0))}; invoke(t212060, NM(560), SITE(133586), t212061, uint32_t(1)); }); })}; invoke(t212056, NM(276), SITE(133587), t212057, uint32_t(2)); }); });
(void)({ const Value t212062 = c2_88819; invoke(t212062, NM(277), SITE(133588), nullptr, uint32_t(0)); });
(void)({ const Value t212063 = c2_88819; invoke(t212063, NM(204), SITE(133589), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212064 = c2_88819; invoke(t212064, NM(35), SITE(133590), nullptr, uint32_t(0)); });
(void)({ const Value t212065 = c2_88819; ({ const Value t212066[] = {x_88823, y_88824}; invoke(t212065, NM(187), SITE(133591), t212066, uint32_t(2)); }); });
(void)({ const Value t212067 = c2_88819; ({ const Value t212068[] = {Value(({ double t212069 = (less(k_88825, Value(0.0), 0) ? 1.0 : (-1.0)); (t212069 * num(get(D11_88820, NM(1228), SITE(133592)))); }))}; invoke(t212067, NM(279), SITE(133593), t212068, uint32_t(1)); }); });
Value P15_88827 = ({ const Value t212070[] = {K2_88816, Value(0.0), Value(0.0), Value((m3_88822 * 1.3)), get(T6_88818, NM(190), SITE(133594)), k_88825}; call(G.pen5_3174, undefined, t212070, uint32_t(6)); });
(void)({ const double t212071 = 0.9; set(c2_88819, NM(290), Value(t212071), SITE(133595)); t212071; });
(void)({ const Value t212072 = P15_88827; ({ const Value t212073[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212074 = T6_88818; ({ const Value t212075[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212074, NM(204), SITE(133596), t212075, uint32_t(1)); }); })}; invoke(t212072, NM(747), SITE(133597), t212073, uint32_t(2)); }); });
(void)({ const Value t212076 = P15_88827; ({ const Value t212077[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212078 = T6_88818; ({ const Value t212079[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212078, NM(204), SITE(133598), t212079, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_88822)))}; invoke(t212076, NM(210), SITE(133599), t212077, uint32_t(3)); }); });
(void)({ const Value t212080 = P15_88827; ({ const Value t212081[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_88818, NM(190), SITE(133600))}; invoke(t212080, NM(210), SITE(133601), t212081, uint32_t(2)); }); });
(void)({ const Value t212082 = c2_88819; invoke(t212082, NM(40), SITE(133602), nullptr, uint32_t(0)); });
return undefined;
}
// yellowbridge 112884
Value w14798(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89562 = c[0]; Value i_89563 = c[1]; Value T6_89564 = c[2]; 
Value z_89565 = get(i_89563, NM(493), SITE(134757)); double m3_89566 = ({ Value t214193 = get(K2_89562, NM(116), SITE(134758)); (num(t214193) / num(add(z_89565, get(K2_89562, NM(587), SITE(134759))))); }); Value P15_89567 = ({ const Value t214194[] = {K2_89562, ({ const Value t214195 = K2_89562; ({ const Value t214196[] = {get(i_89563, NM(103), SITE(134760)), z_89565}; invoke(t214195, NM(592), SITE(134761), t214196, uint32_t(2)); }); }), ({ const Value t214197 = K2_89562; ({ const Value t214198[] = {Value(0.0), z_89565}; invoke(t214197, NM(593), SITE(134762), t214198, uint32_t(2)); }); }), Value(m3_89566), get(T6_89564, NM(49), SITE(134763))}; call(G.pen5_3174, undefined, t214194, uint32_t(5)); }); const Value t214199 = T6_89564; needObject(t214199); Value mat5_89568 = get(t214199, NM(559), SITE(134764)); Value con_89569 = ({ const Value t214200[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89568, undefined, t214200, uint32_t(1)); }); double E2_89571 = 3400.0; double x02_89572 = Jmax((-E2_89571), ((({ Value t214203 = get(get(K2_89562, NM(476), SITE(134765)), NM(7), SITE(134766)); (num(t214203) - num(({ const Value t214201 = P15_89567; ({ const Value t214202[] = {Value(0.0)}; invoke(t214201, NM(477), SITE(134767), t214202, uint32_t(1)); }); }))); }) / m3_89566) - 60.0)); double x12_89573 = Jmin(E2_89571, ((({ Value t214206 = get(K2_89562, NM(595), SITE(134768)); (num(t214206) - num(({ const Value t214204 = P15_89567; ({ const Value t214205[] = {Value(0.0)}; invoke(t214204, NM(477), SITE(134769), t214205, uint32_t(1)); }); }))); }) / m3_89566) + 60.0));
if ((x12_89573 <= x02_89572)) {
return undefined;
}
(void)({ const double t214207 = 0.7; set(get(K2_89562, NM(186), SITE(134770)), NM(290), Value(t214207), SITE(134771)); t214207; });
Value l_89574 = Value(array());
{ double e_89577 = 0.0;
for (; (e_89577 <= 60.0); (e_89577 = (e_89577 + 1.0))) {
{
Value x_89578 = ({ const Value t214209[] = {Value(x02_89572), Value(x12_89573), Value((e_89577 / 60.0))}; call(G.mix3_265, undefined, t214209, uint32_t(3)); });
(void)({ const Value t214210 = l_89574; ({ const Value t214211[] = {listed({x_89578, Value(f14799(x_89578))})}; invoke(t214210, NM(2), SITE(134772), t214211, uint32_t(1)); }); });
}
} }
(void)({ const Value t214212 = P15_89567; ({ const Value t214213[] = {({ const Value t214218 = ({ const Value t214216 = ({ const Value t214214 = global(NM(122), SITE(134773)); ({ const Value t214215[] = {made(SHAPE(6), {Value((std::floor(((x12_89573 - x02_89572) / 42.0)) + 1.0))}), Value(function(w14800, "", 2, {Value(x02_89572)}, 2))}; invoke(t214214, NM(123), SITE(134774), t214215, uint32_t(2)); }); }); ({ const Value t214217[] = {Value(function(w14801, "", 1, {Value(x12_89573)}, 2))}; invoke(t214216, NM(70), SITE(134775), t214217, uint32_t(1)); }); }); ({ const Value t214219[] = {Value(function(w14802, "", 1, {}, 2))}; invoke(t214218, NM(16), SITE(134776), t214219, uint32_t(1)); }); }), con_89569, Value(Jmax(1.0, (4.0 * m3_89566)))}; invoke(t214212, NM(210), SITE(134777), t214213, uint32_t(3)); }); });
(void)({ const Value t214220 = P15_89567; ({ const Value t214221[] = {({ Arr* t214222 = array(2); spread(t214222, ({ const Value t214223 = l_89574; ({ const Value t214224[] = {Value(function(w14803, "", 1, {}, 2))}; invoke(t214223, NM(16), SITE(134778), t214224, uint32_t(1)); }); })); spread(t214222, ({ const Value t214227 = ({ const Value t214226 = ({ const Value t214225 = l_89574; invoke(t214225, NM(74), SITE(134779), nullptr, uint32_t(0)); }); invoke(t214226, NM(59), SITE(134780), nullptr, uint32_t(0)); }); ({ const Value t214228[] = {Value(function(w14804, "", 1, {}, 2))}; invoke(t214227, NM(16), SITE(134781), t214228, uint32_t(1)); }); })); Value{t214222}; }), con_89569, Value(false)}; invoke(t214220, NM(562), SITE(134782), t214221, uint32_t(3)); }); });
(void)({ const Value t214229 = P15_89567; ({ const Value t214230[] = {listed({({ const Value t214231 = l_89574; ({ const Value t214232[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t214231, NM(16), SITE(134783), t214232, uint32_t(1)); }); })}), ({ const Value t214233[] = {K2_89562, Value(0.25)}; call(G.dark3_3486, undefined, t214233, uint32_t(2)); }), Value(1.0)}; invoke(t214229, NM(210), SITE(134784), t214230, uint32_t(3)); }); });
for (Walk t214234(listed({Value((-1.0)), Value(1.0)})); t214234.next();) { Value d_89589 = t214234.now();
{
double x_89590 = (num(d_89589) * 183.0);
(void)({ const Value t214235 = P15_89567; ({ const Value t214236[] = {Value((x_89590 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89569, Value(false)}; invoke(t214235, NM(476), SITE(134785), t214236, uint32_t(6)); }); });
(void)({ const Value t214237 = P15_89567; ({ const Value t214238[] = {listed({listed({Value((x_89590 - 3.6)), Value(0.0)}), listed({Value((x_89590 - 2.0)), Value(131.0)}), listed({Value((x_89590 + 2.0)), Value(131.0)}), listed({Value((x_89590 + 3.6)), Value(0.0)})}), con_89569, Value((m3_89566 > 0.5))}; invoke(t214237, NM(562), SITE(134786), t214238, uint32_t(3)); }); });
Value f3_89591 = Value(array());
{ double e_89592 = 1.0;
for (; (e_89592 <= 21.0); (e_89592 = (e_89592 + 1.0))) {
(void)({ const Value t214240 = f3_89591; ({ const Value t214241[] = {listed({listed({Value(x_89590), Value((76.0 + (e_89592 * 2.3)))}), listed({Value((x_89590 - (e_89592 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89590), Value((76.0 + (e_89592 * 2.3)))}), listed({Value((x_89590 + (e_89592 * 8.2))), Value(59.0)})})}; invoke(t214240, NM(2), SITE(134787), t214241, uint32_t(2)); }); });
} }
(void)({ const Value t214242 = P15_89567; ({ const Value t214243[] = {f3_89591, ({ const Value t214244 = K2_89562; ({ const Value t214245[] = {({ const Value t214246 = K2_89562; ({ const Value t214247[] = {({ const Value t214248 = K2_89562; ({ const Value t214249[] = {({ const Value t214250 = K2_89562; ({ const Value t214251[] = {z_89565, ({ const Value t214252 = get(K2_89562, NM(207), SITE(134788)); ({ const Value t214253[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t214252, NM(193), SITE(134789), t214253, uint32_t(1)); }); })}; invoke(t214250, NM(372), SITE(134790), t214251, uint32_t(2)); }); }), get(get(K2_89562, NM(207), SITE(134791)), NM(104), SITE(134792)), Value((0.4 * (1.0 - num(get(get(K2_89562, NM(207), SITE(134793)), NM(576), SITE(134794))))))}; invoke(t214248, NM(556), SITE(134795), t214249, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89562, NM(207), SITE(134796)), NM(65), SITE(134797)))))}; invoke(t214246, NM(556), SITE(134798), t214247, uint32_t(3)); }); })}; invoke(t214244, NM(555), SITE(134799), t214245, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89566)))}; invoke(t214242, NM(210), SITE(134800), t214243, uint32_t(3)); }); });
if (less(get(get(K2_89562, NM(207), SITE(134801)), NM(65), SITE(134802)), Value(0.01), 1)) {
(void)({ const Value t214254[] = {K2_89562, ({ const Value t214255 = P15_89567; ({ const Value t214256[] = {Value(x_89590)}; invoke(t214255, NM(477), SITE(134803), t214256, uint32_t(1)); }); }), ({ const Value t214257 = P15_89567; ({ const Value t214258[] = {Value(96.0)}; invoke(t214257, NM(560), SITE(134804), t214258, uint32_t(1)); }); }), Value((60.0 * m3_89566)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89562, NM(207), SITE(134805)), NM(65), SITE(134806)))))}; call(G.glow3_3175, undefined, t214254, uint32_t(6)); });
}
for (Walk t214259(listed({Value((-34.0)), Value(34.0)})); t214259.next();) { Value e_89593 = t214259.now();
(void)({ const Value t214260 = P15_89567; ({ const Value t214261[] = {Value((num(add(Value(x_89590), e_89593)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89569, Value(false)}; invoke(t214260, NM(476), SITE(134807), t214261, uint32_t(6)); }); });
}
}
}
(void)({ const Value t214262[] = {K2_89562, P15_89567, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3479}; call(G.lampRow_3234, undefined, t214262, uint32_t(4)); });
(void)({ const Value t214263[] = {K2_89562, P15_89567, ({ const Value t214266 = ({ const Value t214264 = global(NM(122), SITE(134808)); ({ const Value t214265[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89573 - x02_89572) / 45.0))))}), Value(function(w14806, "", 2, {Value(x02_89572)}, 2))}; invoke(t214264, NM(123), SITE(134809), t214265, uint32_t(2)); }); }); ({ const Value t214267[] = {Value(function(w14807, "", 1, {}, 2))}; invoke(t214266, NM(16), SITE(134810), t214267, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3234, undefined, t214263, uint32_t(6)); });
{ double e_89597 = 0.0;
for (; (e_89597 < 7.0); (e_89597 = (e_89597 + 1.0))) {
{
double u_89598 = (Jmod((Jmod(({ double t214270 = ({ Value t214269 = get(K2_89562, NM(502), SITE(134811)); (num(t214269) * (truthy(double(i32(e_89597) & i32(1.0))) ? 26.0 : (-26.0))); }); (t214270 + (e_89597 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89598 > x02_89572) && (u_89598 < x12_89573))) {
{
(void)({ Value t214276 = get(K2_89562, NM(186), SITE(134815)); ({ const Value t214275 = (less(get(get(K2_89562, NM(207), SITE(134813)), NM(65), SITE(134814)), Value(0.4), 1) ? ({ const Value t214271 = K2_89562; ({ const Value t214272[] = {(truthy(double(i32(e_89597) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t214271, NM(555), SITE(134812), t214272, uint32_t(2)); }); }) : ({ const Value t214273[] = {({ Value t214274 = G.SHADE_3417; element(t214274, Jmod(e_89597, 6.0)); })}; call(mat5_89568, undefined, t214273, uint32_t(1)); })); set(t214276, NM(27), t214275, SITE(134816)); t214275; }); });
(void)({ const Value t214277 = get(K2_89562, NM(186), SITE(134817)); ({ const Value t214278[] = {({ const Value t214279 = P15_89567; ({ const Value t214280[] = {Value(u_89598)}; invoke(t214279, NM(477), SITE(134818), t214280, uint32_t(1)); }); }), ({ const Value t214281 = P15_89567; ({ const Value t214282[] = {Value((f14799(Value(u_89598)) + 4.6))}; invoke(t214281, NM(560), SITE(134819), t214282, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89566))), Value(Jmax(1.2, (2.4 * m3_89566)))}; invoke(t214277, NM(46), SITE(134820), t214278, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 113232
Value w14835(const Call& c) { Globals& G = *now_; (void)c;   const double k_89818 = num(c.fn->held_()[0]); const double R6_89807 = num(c.fn->held_()[1]); const double H7_89808 = num(c.fn->held_()[2]);  Value __89819 = c[0]; Value e_89820 = c[1]; 
return f14832(({ double t215093 = (num(e_89820) / 48.0); (t215093 * G.TAU45_3475); }), k_89818, R6_89807, H7_89808);
}
// beach3 114059
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value X_90293 = c[0]; Value z_90294 = c[1]; Value base11_90295 = c[2]; Value k_90296 = c[3]; Value sd_90297 = c[4]; 
Value shore6_90298 = add(({ const Value t216408[] = {sd_90297, X_90293}; call(G.SHORE_3178, undefined, t216408, uint32_t(2)); }), Value(6.0)); Value n3_90299 = ({ const Value t216409[] = {sd_90297, k_90296, X_90293, Value(((num(z_90294) * 0.42) + 230.0)), Value(((num(z_90294) * 0.15) + 70.0)), Value(((num(z_90294) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216409, uint32_t(6)); });
if (less(z_90294, shore6_90298, 0)) {
return ({ Value t216414 = ({ const Value t216410[] = {Value((num(base11_90295) - 0.6)), ({ const Value t216411[] = {Value(Jmax(2.3, (num(base11_90295) - 3.2))), Value(0.9), ({ const Value t216412[] = {z_90294, Value(58.0), shore6_90298}; call(G.ease_267, undefined, t216412, uint32_t(3)); })}; call(G.mix3_265, undefined, t216411, uint32_t(3)); }), ({ const Value t216413[] = {z_90294, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t216413, uint32_t(3)); })}; call(G.mix3_265, undefined, t216410, uint32_t(3)); }); add(t216414, Value((0.25 * num(n3_90299)))); });
}
return Value(((less(z_90294, Value(1500.0), 1) && less(({ const Value t216415[] = {sd_90297, k_90296, X_90293, z_90294, Value(0.3)}; call(G.key_3565, undefined, t216415, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90294))) : (-8.0)));
}
// painter 116399
Value w15149(const Call& c) { (void)c;     Value E2_91188 = c[0]; 
if ((less(get(E2_91188, NM(1132), SITE(136902)), Value(0.35), 0) || !truthy(get(E2_91188, NM(576), SITE(136903))))) {
return undefined;
}
(void)({ const Value t218104 = E2_91188; ({ const Value t218105[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218104, NM(716), SITE(136904), t218105, uint32_t(5)); }); });
(void)({ const Value t218106 = E2_91188; ({ const Value t218107[] = {Value(1.0), Value((-0.95)), made(SHAPE(2154), {TX(1376), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218106, NM(425), SITE(136905), t218107, uint32_t(3)); }); });
if (less(({ const Value t218108 = E2_91188; ({ const Value t218109[] = {Value(4.0)}; invoke(t218108, NM(61), SITE(136906), t218109, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218110 = E2_91188; ({ const Value t218111[] = {Value(2.0), Value((-2.0)), made(SHAPE(56), {TX(1209), Value(1.0)})}; invoke(t218110, NM(425), SITE(136907), t218111, uint32_t(3)); }); });
}
return undefined;
}
// class 116430
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91206 = c[0]; 
if ((!truthy(get(E2_91206, NM(576), SITE(136942))) || less(get(E2_91206, NM(1132), SITE(136943)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t218150 = E2_91206; ({ const Value t218151[] = {Value(1.0), Value((-2.2)), made(SHAPE(2146), {TX(925), Value(1.0), Value(0.0)})}; invoke(t218150, NM(425), SITE(136944), t218151, uint32_t(3)); }); });
{ double k_91207 = 0.0;
for (; (k_91207 < 6.0); (k_91207 = (k_91207 + 1.0))) {
(void)({ const Value t218153[] = {E2_91206, Value((2.0 + k_91207)), Value(((-0.8) + (k_91207 * 0.62))), made(SHAPE(2156), {({ Value t218154 = listed({TX(499), TX(286), TX(497), TX(499), TX(286), TX(1376)}); element(t218154, k_91207); }), Value((-1.0)), TX(1283)})}; call(G.kid2_3670, undefined, t218153, uint32_t(4)); });
} }
return undefined;
}
// roof 116752
Value w15190(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0]; const Value w_91332 = c.fn->held_()[1];  Value X_91338 = c[0]; Value z_91339 = c[1]; 
return Value(f3395(h4_91333, X_91338, z_91339, get(w_91332, NM(492), SITE(137138))));
}
// cabin 119061
Value w15280(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91607 = c[0]; Value w_91608 = c[1]; Value h4_91609 = c[2]; Value sd_91610 = c[3]; 
(void)({ const Value t218988[] = {B14_91607, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218988, uint32_t(3)); });
(void)({ const Value t218989 = B14_91607; ({ const Value t218990[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t218991 = B14_91607; ({ const Value t218992[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t218991, NM(220), SITE(137480), t218992, uint32_t(3)); }); }), Value(0.8)}; invoke(t218989, NM(476), SITE(137481), t218990, uint32_t(6)); }); });
(void)({ const Value t218993 = B14_91607; ({ const Value t218994[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218993, NM(476), SITE(137482), t218994, uint32_t(5)); }); });
(void)({ const Value t218995 = B14_91607; ({ const Value t218996[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218995, NM(476), SITE(137483), t218996, uint32_t(5)); }); });
{ double e_91611 = 0.0;
for (; (e_91611 < 3.0); (e_91611 = (e_91611 + 1.0))) {
{
(void)({ const Value t218998 = B14_91607; ({ const Value t218999[] = {Value((1.3 + (e_91611 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t218998, NM(476), SITE(137484), t218999, uint32_t(6)); }); });
(void)({ const Value t219000 = B14_91607; ({ const Value t219001[] = {Value((1.36 + (e_91611 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t219002 = B14_91607; ({ const Value t219003[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t219002, NM(220), SITE(137485), t219003, uint32_t(3)); }); }), Value(0.0)}; invoke(t219000, NM(476), SITE(137486), t219001, uint32_t(6)); }); });
}
} }
(void)({ const Value t219004 = B14_91607; ({ const Value t219005[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t219004, NM(476), SITE(137487), t219005, uint32_t(6)); }); });
{ double e_91612 = 0.0;
for (; (e_91612 < 6.0); (e_91612 = (e_91612 + 1.0))) {
(void)({ const Value t219007 = B14_91607; ({ const Value t219008[] = {Value(((-3.68) + (Jmod(e_91612, 3.0) * 0.6))), Value((2.75 + ((e_91612 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t219009 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t219009, Jmod(num(add(Value(e_91612), sd_91610)), 3.0)); }), Value(0.0)}; invoke(t219007, NM(476), SITE(137488), t219008, uint32_t(6)); }); });
} }
(void)({ const Value t219010 = B14_91607; ({ const Value t219011[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91610, Value(1.4)}; invoke(t219010, NM(97), SITE(137489), t219011, uint32_t(6)); }); });
(void)({ const Value t219012 = B14_91607; ({ const Value t219013[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t219012, NM(49), SITE(137490), t219013, uint32_t(3)); }); });
(void)({ const Value t219014 = B14_91607; ({ const Value t219015[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t219014, NM(39), SITE(137491), t219015, uint32_t(5)); }); });
(void)({ const Value t219016[] = {B14_91607, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t219016, uint32_t(2)); });
return undefined;
}
// function 119632
Value w15315(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91707 = c.fn->held_()[0]; const Value L5_91711 = c.fn->held_()[1]; const Value c2_91710 = c.fn->held_()[2]; const Value X_91713 = c.fn->held_()[3]; const double R6_91715 = num(c.fn->held_()[4]); const Value y_91717 = c.fn->held_()[5]; const double H7_91716 = num(c.fn->held_()[6]);  Value d_91742 = c[0]; Value share9_91743 = c[1]; 
(void)({ const Value t219239 = ({ const Value t219237 = K2_91707; ({ const Value t219238[] = {G.WHITE22_3785, Value(((0.7 * num(get(L5_91711, NM(585), SITE(137617)))) * num(share9_91743)))}; invoke(t219237, NM(555), SITE(137618), t219238, uint32_t(2)); }); }); set(c2_91710, NM(289), t219239, SITE(137619)); t219239; });
(void)({ const double t219240 = 2.0; set(c2_91710, NM(290), Value(t219240), SITE(137620)); t219240; });
(void)({ const Value t219241 = c2_91710; invoke(t219241, NM(119), SITE(137621), nullptr, uint32_t(0)); });
double a0_91744 = (less(d_91742, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_91745 = 0.0;
for (; (e_91745 <= 8.0); (e_91745 = (e_91745 + 1.0))) {
{
double u_91746 = (a0_91744 + ((e_91745 / 8.0) * 0.45));
(void)({ const Value t219243 = c2_91710; ({ const Value t219244[] = {add(X_91713, Value(((std::cos(u_91746) * R6_91715) * 0.93))), Value((num(y_91717) - ((Jpow(std::sin(u_91746), 0.86) * H7_91716) * 0.93)))}; invoke(t219243, NM(276), SITE(137622), t219244, uint32_t(2)); }); });
}
} }
(void)({ const Value t219245 = c2_91710; invoke(t219245, NM(291), SITE(137623), nullptr, uint32_t(0)); });
return undefined;
}
// begin2 120485
Value w15374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92155 = c[0]; Value i_92156 = c[1]; Value T6_92157 = c[2]; 
(void)({ const double t220559 = 0.9; set(get(K2_92155, NM(186), SITE(138383)), NM(290), Value(t220559), SITE(138384)); t220559; });
return ({ const Value t220560[] = {K2_92155, get(T6_92157, NM(477), SITE(138385)), add(get(T6_92157, NM(8), SITE(138386)), Value(1.0)), get(T6_92157, NM(302), SITE(138387)), get(T6_92157, NM(49), SITE(138388))}; call(G.pen5_3174, undefined, t220560, uint32_t(5)); });
}
// bigflag 121208
Value w15425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92466 = c[0]; Value q2_92467 = c[1]; Value T6_92468 = c[2]; 
Value P15_92469 = ({ const Value t221340[] = {K2_92466, T6_92468}; call(G.small8_3839, undefined, t221340, uint32_t(2)); }); Value c2_92470 = ({ Value t221341 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t221341, Jmod(num(get(q2_92467, NM(495), SITE(138863))), 3.0)); });
(void)({ const Value t221342 = P15_92469; ({ const Value t221343[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t221342, NM(210), SITE(138864), t221343, uint32_t(3)); }); });
(void)({ const Value t221344 = P15_92469; ({ const Value t221345[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t221347 = ({ const Value t221346 = get(T6_92468, NM(204), SITE(138865)); truthy(t221346) ? t221346 : Value(function(w15426, "", 1, {K2_92466}, 2)); }); ({ const Value t221348[] = {c2_92470}; call(t221347, undefined, t221348, uint32_t(1)); }); })}; invoke(t221344, NM(747), SITE(138866), t221345, uint32_t(2)); }); });
(void)({ const Value t221349 = P15_92469; ({ const Value t221350[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t221351 = K2_92466; ({ const Value t221352[] = {G.WHITE24_3828, Value(0.9)}; invoke(t221351, NM(555), SITE(138867), t221352, uint32_t(2)); }); }), Value(false)}; invoke(t221349, NM(349), SITE(138868), t221350, uint32_t(5)); }); });
return undefined;
}
// robot 121249
Value w15430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92491 = c[0]; Value q2_92492 = c[1]; Value T6_92493 = c[2]; 
const Value t221416 = listOf(({ const Value t221412[] = {({ Value t221415 = get(K2_92491, NM(502), SITE(138919)); add(t221415, Value((200.0 * num(({ const Value t221413 = q2_92492; ({ const Value t221414[] = {Value(1.0)}; invoke(t221413, NM(61), SITE(138920), t221414, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3841, undefined, t221412, uint32_t(3)); })); Value u_92494 = element(t221416, 0.0); Value dir_92495 = element(t221416, 1.0); Value X_92496 = add(get(q2_92492, NM(103), SITE(138921)), u_92494); Value m3_92497 = get(T6_92493, NM(302), SITE(138922)); Value x_92498 = ({ const Value t221417 = K2_92491; ({ const Value t221418[] = {X_92496, get(q2_92492, NM(493), SITE(138923))}; invoke(t221417, NM(592), SITE(138924), t221418, uint32_t(2)); }); }); Value y_92499 = add(({ const Value t221419 = K2_92491; ({ const Value t221420[] = {(less(get(q2_92492, NM(493), SITE(138930)), Value(52.0), 0) ? ({ const Value t221421 = get(K2_92491, NM(500), SITE(138925)); ({ const Value t221422[] = {X_92496}; invoke(t221421, NM(42), SITE(138926), t221422, uint32_t(1)); }); }) : ({ const Value t221423 = get(K2_92491, NM(104), SITE(138927)); ({ const Value t221424[] = {X_92496, get(q2_92492, NM(493), SITE(138928))}; invoke(t221423, NM(81), SITE(138929), t221424, uint32_t(2)); }); })), get(q2_92492, NM(493), SITE(138931))}; invoke(t221419, NM(593), SITE(138932), t221420, uint32_t(2)); }); }), Value(1.0)); Value P15_92500 = ({ const Value t221425[] = {K2_92491, x_92498, y_92499, m3_92497, get(T6_92493, NM(190), SITE(138933)), dir_92495}; call(G.pen5_3174, undefined, t221425, uint32_t(6)); }); Value f3_92501 = get(T6_92493, NM(204), SITE(138934)); bool hi_92502 = (std::fabs((num(X_92496) - num(get(K2_92491, NM(103), SITE(138935))))) < 16.0); Value t_92503 = get(K2_92491, NM(502), SITE(138936));
(void)({ const double t221426 = 0.9; set(get(K2_92491, NM(186), SITE(138937)), NM(290), Value(t221426), SITE(138938)); t221426; });
(void)({ const Value t221427 = T6_92493; ({ const Value t221428[] = {x_92498, y_92499, Value(0.8)}; invoke(t221427, NM(239), SITE(138939), t221428, uint32_t(3)); }); });
for (Walk t221429(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t221429.next();) { Value e_92505 = t221429.now();
(void)({ const Value t221430 = P15_92500; ({ const Value t221431[] = {e_92505, Value(0.17), Value(0.17), ({ const Value t221432[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92501, undefined, t221432, uint32_t(1)); }), Value(true)}; invoke(t221430, NM(349), SITE(138940), t221431, uint32_t(5)); }); });
}
(void)({ const Value t221433 = P15_92500; ({ const Value t221434[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t221435[] = {({ Value t221436 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t221436, Jmod(num(get(q2_92492, NM(495), SITE(138941))), 3.0)); })}; call(f3_92501, undefined, t221435, uint32_t(1)); })}; invoke(t221433, NM(747), SITE(138942), t221434, uint32_t(2)); }); });
(void)({ const Value t221437 = P15_92500; ({ const Value t221438[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t221437, NM(210), SITE(138943), t221438, uint32_t(3)); }); });
(void)({ const Value t221439 = P15_92500; ({ const Value t221440[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t221441[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92501, undefined, t221441, uint32_t(1)); })}; invoke(t221439, NM(476), SITE(138944), t221440, uint32_t(5)); }); });
double w_92504 = (std::sin(num(({ double t221442 = (num(t_92503) * 0.7); add(Value(t221442), get(q2_92492, NM(495), SITE(138945))); }))) * 0.06);
(void)({ const Value t221443 = P15_92500; ({ const Value t221444[] = {Value((0.1 + w_92504)), Value(1.63), Value(0.08), ({ const Value t221445 = K2_92491; ({ const Value t221446[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221445, NM(555), SITE(138946), t221446, uint32_t(2)); }); }), Value(false)}; invoke(t221443, NM(349), SITE(138947), t221444, uint32_t(5)); }); });
(void)({ const Value t221447 = P15_92500; ({ const Value t221448[] = {Value((0.3 + w_92504)), Value(1.63), Value(0.08), ({ const Value t221449 = K2_92491; ({ const Value t221450[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221449, NM(555), SITE(138948), t221450, uint32_t(2)); }); }), Value(false)}; invoke(t221447, NM(349), SITE(138949), t221448, uint32_t(5)); }); });
(void)({ const Value t221451 = P15_92500; ({ const Value t221452[] = {listed({(hi_92502 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92503) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t221451, NM(210), SITE(138950), t221452, uint32_t(3)); }); });
return undefined;
}
// cornershrineOr 123359
Value w15596(const Call& c) { (void)c;     Value K2_93312 = c[0]; Value P15_93313 = c[1]; Value r4_93314 = c[2]; Value i_93315 = c[3]; Value G22_93316 = c[4]; Value X_93317 = c[5]; 
return (less(({ const Value t222814[] = {Value(9.0)}; call(r4_93314, undefined, t222814, uint32_t(1)); }), Value(0.7), 0) ? f3850(K2_93312, P15_93313, 0.4, (num(G22_93316) - 0.8), std::fabs(num(i_93315))) : f3863(K2_93312, P15_93313, 0.3, (num(G22_93316) - 0.6), std::fabs(num(i_93315)), X_93317));
}
// grove 124919
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93572 = c[0]; Value i_93573 = c[1]; Value T6_93574 = c[2]; 
Value P15_93575 = ({ const Value t223318[] = {K2_93572, T6_93574}; call(G.at10_4012, undefined, t223318, uint32_t(2)); }); Value s2_93576 = get(i_93573, NM(492), SITE(139837));
(void)({ const Value t223319[] = {K2_93572, P15_93575, listed({listed({Value((-13.0)), Value(14.0), TX(2445)}), listed({Value((-7.0)), Value(20.0), TX(2387)}), listed({Value((-2.0)), Value(23.0), TX(2387)}), listed({Value(3.0), Value(21.0), TX(2387)}), listed({Value(8.0), Value(18.0), TX(2445)}), listed({Value(13.0), Value(15.0), TX(2387)}), listed({Value(17.0), Value(9.0), TX(2388)}), listed({Value((-18.0)), Value(9.0), TX(2388)})}), s2_93576}; call(G.trees_4017, undefined, t223319, uint32_t(4)); });
(void)f3925(K2_93572, P15_93575, 2.0, 6.0, made(SHAPE(2211), {s2_93576, Value(false)}));
(void)({ const Value t223320[] = {K2_93572, P15_93575, Value((-4.4)), Value(4.2), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223320, uint32_t(6)); });
(void)({ const Value t223321[] = {K2_93572, P15_93575, Value(7.0), Value(1.8)}; call(G.lantern_4006, undefined, t223321, uint32_t(4)); });
return undefined;
}
// roadwork 126276
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94466 = c[0]; Value q2_94467 = c[1]; Value T6_94468 = c[2]; 
Value P15_94469 = ({ const Value t225871[] = {K2_94466, T6_94468}; call(G.at11_4051, undefined, t225871, uint32_t(2)); }); Value f3_94470 = ({ const Value t225872[] = {K2_94466}; call(G.near6_3171, undefined, t225872, uint32_t(1)); }); const Value t225873 = K2_94466; needObject(t225873); Value L5_94471 = get(t225873, NM(207), SITE(141178)); double on14_94472 = double(i32(std::floor((num(get(K2_94466, NM(502), SITE(141179))) * 1.3))) & i32(1.0));
(void)({ const Value t225874 = T6_94468; ({ const Value t225875[] = {get(T6_94468, NM(7), SITE(141180)), get(T6_94468, NM(8), SITE(141181)), Value(2.4)}; invoke(t225874, NM(239), SITE(141182), t225875, uint32_t(3)); }); });
{ double e_94475 = 0.0;
for (; (e_94475 < 6.0); (e_94475 = (e_94475 + 1.0))) {
{
double a2_94476 = ((-3.4) + (e_94475 * 1.3));
(void)({ const Value t225877 = P15_94469; ({ const Value t225878[] = {listed({listed({Value((a2_94476 - 0.2)), Value(0.0)}), listed({Value((a2_94476 - 0.05)), Value(0.68)}), listed({Value((a2_94476 + 0.05)), Value(0.68)}), listed({Value((a2_94476 + 0.2)), Value(0.0)})}), ({ const Value t225879[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_94470, undefined, t225879, uint32_t(1)); })}; invoke(t225877, NM(562), SITE(141183), t225878, uint32_t(2)); }); });
(void)({ const Value t225880 = P15_94469; ({ const Value t225881[] = {Value((a2_94476 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t225882[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94470, undefined, t225882, uint32_t(1)); }), Value(false)}; invoke(t225880, NM(476), SITE(141184), t225881, uint32_t(6)); }); });
if (truthy(({ const bool t225884 = less(({ const Value t225883[] = {K2_94466}; call(G.eve3_3904, undefined, t225883, uint32_t(1)); }), Value(0.1), 1); !t225884 ? Value(t225884) : Value(double(i32((e_94475 + on14_94472)) & i32(1.0))); }))) {
{
(void)({ const Value t225885 = P15_94469; ({ const Value t225886[] = {Value(a2_94476), Value(0.76), Value(0.06), ({ const Value t225887 = K2_94466; ({ const Value t225888[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t225887, NM(555), SITE(141185), t225888, uint32_t(1)); }); }), Value(false)}; invoke(t225885, NM(349), SITE(141186), t225886, uint32_t(5)); }); });
(void)({ const Value t225889[] = {K2_94466, ({ const Value t225890 = P15_94469; ({ const Value t225891[] = {Value(a2_94476)}; invoke(t225890, NM(477), SITE(141187), t225891, uint32_t(1)); }); }), ({ const Value t225892 = P15_94469; ({ const Value t225893[] = {Value(0.76)}; invoke(t225892, NM(560), SITE(141188), t225893, uint32_t(1)); }); }), Value((0.8 * num(get(P15_94469, NM(302), SITE(141189))))), G.RED17_3888, Value((0.5 * num(({ const Value t225894[] = {K2_94466}; call(G.eve3_3904, undefined, t225894, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225889, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t225895 = P15_94469; ({ const Value t225896[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t225897[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94470, undefined, t225897, uint32_t(1)); })}; invoke(t225895, NM(476), SITE(141190), t225896, uint32_t(5)); }); });
(void)({ const Value t225898 = P15_94469; ({ const Value t225899[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t225900[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_94470, undefined, t225900, uint32_t(1)); }), Value(false)}; invoke(t225898, NM(476), SITE(141191), t225899, uint32_t(6)); }); });
(void)({ const Value t225901 = P15_94469; ({ const Value t225902[] = {TX(13749), Value(0.0), Value(0.64), Value(0.42), ({ const Value t225903[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94470, undefined, t225903, uint32_t(1)); })}; invoke(t225901, NM(39), SITE(141192), t225902, uint32_t(5)); }); });
(void)({ const Value t225904 = P15_94469; ({ const Value t225905[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t225906[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_94470, undefined, t225906, uint32_t(1)); }), Value(1.0)}; invoke(t225904, NM(210), SITE(141193), t225905, uint32_t(3)); }); });
double w_94473 = std::sin((num(get(K2_94466, NM(502), SITE(141194))) * 2.6)); Value Q6_94474 = ({ const Value t225907[] = {K2_94466, ({ Value t225908 = get(T6_94468, NM(7), SITE(141195)); add(t225908, Value((4.2 * num(get(T6_94468, NM(302), SITE(141196)))))); }), get(T6_94468, NM(8), SITE(141197)), get(T6_94468, NM(302), SITE(141198)), get(T6_94468, NM(190), SITE(141199))}; call(G.pen6_3895, undefined, t225907, uint32_t(5)); });
(void)({ const Value t225909 = K2_94466; ({ const Value t225910[] = {add(get(q2_94467, NM(103), SITE(141200)), Value(4.2)), get(q2_94467, NM(493), SITE(141201)), ({ Obj* t225911 = object(7); copyInto(t225911, ({ const Value t225912 = K2_94466; ({ const Value t225913[] = {get(q2_94467, NM(495), SITE(141202))}; invoke(t225912, NM(631), SITE(141203), t225913, uint32_t(1)); }); })); t225911->put(NM(460), TX(13750)); t225911->put(NM(258), TX(13750)); t225911->put(NM(297), Value(4.0)); t225911->put(NM(469), TX(11637)); t225911->put(NM(370), Value((-1.0))); t225911->put(NM(361), TX(530)); Value{t225911}; })}; invoke(t225909, NM(505), SITE(141204), t225910, uint32_t(3)); }); });
(void)({ const Value t225914 = Q6_94474; ({ const Value t225915[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t225916[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_94470, undefined, t225916, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_94469, NM(302), SITE(141205))))))}; invoke(t225914, NM(210), SITE(141206), t225915, uint32_t(3)); }); });
(void)({ const Value t225917 = Q6_94474; ({ const Value t225918[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_94473 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_94473 * 0.7)))))})})}), ({ const Value t225919 = K2_94466; ({ const Value t225920[] = {({ const Value t225921 = K2_94466; ({ const Value t225922[] = {({ const Value t225923 = L5_94471; ({ const Value t225924[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t225923, NM(193), SITE(141207), t225924, uint32_t(1)); }); }), G.RED17_3888, ({ const Value t225925[] = {K2_94466}; call(G.eve3_3904, undefined, t225925, uint32_t(1)); })}; invoke(t225921, NM(556), SITE(141208), t225922, uint32_t(3)); }); })}; invoke(t225919, NM(555), SITE(141209), t225920, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P15_94469, NM(302), SITE(141210))))))}; invoke(t225917, NM(210), SITE(141211), t225918, uint32_t(3)); }); });
if (less(({ const Value t225926 = T6_94468; ({ const Value t225927[] = {Value(2.0)}; invoke(t225926, NM(61), SITE(141212), t225927, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_94477 = (-7.6);
(void)({ const Value t225928 = P15_94469; ({ const Value t225929[] = {Value(a2_94477), Value(0.3), Value(2.4), Value(0.9), ({ const Value t225930[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94470, undefined, t225930, uint32_t(1)); })}; invoke(t225928, NM(476), SITE(141213), t225929, uint32_t(5)); }); });
(void)({ const Value t225931 = P15_94469; ({ const Value t225932[] = {Value((a2_94477 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t225933[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94470, undefined, t225933, uint32_t(1)); })}; invoke(t225931, NM(476), SITE(141214), t225932, uint32_t(5)); }); });
(void)({ const Value t225934 = P15_94469; ({ const Value t225935[] = {Value((a2_94477 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t225936[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_94470, undefined, t225936, uint32_t(1)); }), Value(false)}; invoke(t225934, NM(476), SITE(141215), t225935, uint32_t(6)); }); });
(void)({ const Value t225937 = P15_94469; ({ const Value t225938[] = {Value((a2_94477 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t225939[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94470, undefined, t225939, uint32_t(1)); })}; invoke(t225937, NM(476), SITE(141216), t225938, uint32_t(5)); }); });
(void)({ const Value t225940 = P15_94469; ({ const Value t225941[] = {({ const Value t225942 = listed({listed({Value((a2_94477 + 1.6)), Value(1.4)}), listed({Value((a2_94477 + 2.6)), Value(3.2), Value((a2_94477 + 3.4)), Value(2.6)}), listed({Value((a2_94477 + 4.0)), Value(1.4)}), listed({Value((a2_94477 + 3.8)), Value(1.3)}), listed({Value((a2_94477 + 3.2)), Value(2.3), Value((a2_94477 + 2.6)), Value(2.6)}), listed({Value((a2_94477 + 1.9)), Value(1.2)})}); ({ const Value t225943[] = {Value(function(w15769, "", 1, {}, 2))}; invoke(t225942, NM(16), SITE(141217), t225943, uint32_t(1)); }); }), ({ const Value t225944[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_94470, undefined, t225944, uint32_t(1)); })}; invoke(t225940, NM(747), SITE(141218), t225941, uint32_t(2)); }); });
(void)({ const Value t225945 = P15_94469; ({ const Value t225946[] = {listed({listed({Value((a2_94477 + 3.6)), Value(1.5)}), listed({Value((a2_94477 + 4.3)), Value(1.4)}), listed({Value((a2_94477 + 4.1)), Value(0.7)}), listed({Value((a2_94477 + 3.5)), Value(0.9)})}), ({ const Value t225947[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_94470, undefined, t225947, uint32_t(1)); })}; invoke(t225945, NM(562), SITE(141219), t225946, uint32_t(2)); }); });
}
}
return undefined;
}
// function 126805
Value w15822(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94848 = c.fn->held_()[0]; const Value q2_94849 = c.fn->held_()[1]; const Value T6_94850 = c.fn->held_()[2];  Value X_94851 = c[0]; Value d_94852 = c[1]; Value u_94853 = c[2]; 
(void)({ const Value t227083 = K2_94848; ({ const Value t227084[] = {X_94851, get(q2_94849, NM(493), SITE(141917)), ({ Obj* t227085 = object(5); copyInto(t227085, ({ const Value t227086 = K2_94848; ({ const Value t227087[] = {get(q2_94849, NM(495), SITE(141918))}; invoke(t227086, NM(631), SITE(141919), t227087, uint32_t(1)); }); })); t227085->put(NM(460), TX(13793)); t227085->put(NM(258), TX(13793)); t227085->put(NM(370), d_94852); t227085->put(NM(496), ({ const Value t227088[] = {u_94853}; call(G.step3_4056, undefined, t227088, uint32_t(1)); })); Value{t227085}; })}; invoke(t227083, NM(505), SITE(141920), t227084, uint32_t(3)); }); });
Value P15_94854 = ({ const Value t227089[] = {K2_94848, ({ const Value t227090 = K2_94848; ({ const Value t227091[] = {X_94851, get(q2_94849, NM(493), SITE(141921))}; invoke(t227090, NM(592), SITE(141922), t227091, uint32_t(2)); }); }), ({ const Value t227092 = K2_94848; ({ const Value t227093[] = {({ const Value t227094 = get(K2_94848, NM(500), SITE(141923)); ({ const Value t227095[] = {X_94851}; invoke(t227094, NM(42), SITE(141924), t227095, uint32_t(1)); }); }), get(q2_94849, NM(493), SITE(141925))}; invoke(t227092, NM(593), SITE(141926), t227093, uint32_t(2)); }); }), get(T6_94850, NM(302), SITE(141927)), get(T6_94850, NM(190), SITE(141928)), d_94852}; call(G.pen6_3895, undefined, t227089, uint32_t(6)); });
(void)({ const Value t227096 = P15_94854; ({ const Value t227097[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227099 = ({ const Value t227098[] = {K2_94848}; call(G.near6_3171, undefined, t227098, uint32_t(1)); }); ({ const Value t227100[] = {({ Value t227102 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227102, ({ const Value t227101[] = {get(q2_94849, NM(495), SITE(141929)), Value(3.0)}; call(G.mod2_3958, undefined, t227101, uint32_t(2)); })); })}; call(t227099, undefined, t227100, uint32_t(1)); }); })}; invoke(t227096, NM(747), SITE(141930), t227097, uint32_t(2)); }); });
(void)({ const Value t227103 = P15_94854; ({ const Value t227104[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_94850, NM(190), SITE(141931))}; invoke(t227103, NM(747), SITE(141932), t227104, uint32_t(3)); }); });
(void)({ const Value t227105 = P15_94854; ({ const Value t227106[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227108 = ({ const Value t227107[] = {K2_94848}; call(G.near6_3171, undefined, t227107, uint32_t(1)); }); ({ const Value t227109[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227108, undefined, t227109, uint32_t(1)); }); })}; invoke(t227105, NM(562), SITE(141933), t227106, uint32_t(2)); }); });
return undefined;
}
// nanohana 126970
Value w15842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94976 = c[0]; Value q2_94977 = c[1]; Value T6_94978 = c[2]; 
(void)({ const Value t227435[] = {K2_94976, q2_94977, T6_94978, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t227436 = G.WHEN_3897; ({ const Value t227437[] = {({ const Value t227438[] = {K2_94976}; call(G.dayOf2_3892, undefined, t227438, uint32_t(1)); })}; invoke(t227436, NM(3372), SITE(142077), t227437, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_4072, undefined, t227435, uint32_t(6)); });
return undefined;
}
// function 127245
Value w15869(const Call& c) { (void)c;   const Value K2_95109 = c.fn->held_()[0];  Value __95127 = c[0]; Value e_95128 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95109, NM(502), SITE(142296)), e_95128)))))), Value((0.3 + (num(e_95128) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95128) * 0.28)))})});
}
// snow 127615
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value d_95315 = c[0]; 
Value l_95316 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95317 = 1.0;
for (; ({ double t228079 = i_95317; less(Value(t228079), lengthOf(l_95316, SITE(142395)), 0); }); (i_95317 = (i_95317 + 1.0))) {
if (less(d_95315, element(element(l_95316, i_95317), 0.0), 2)) {
return ({ const Value t228080[] = {element(element(l_95316, (i_95317 - 1.0)), 1.0), element(element(l_95316, i_95317), 1.0), Value(({ double t228082 = (num(d_95315) - num(element(element(l_95316, (i_95317 - 1.0)), 0.0))); (t228082 / ({ Value t228081 = element(element(l_95316, i_95317), 0.0); (num(t228081) - num(element(element(l_95316, (i_95317 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228080, uint32_t(3)); });
}
} }
return Value(320.0);
}
// hue3 128675
Value w15988(const Call& c) { (void)c;   const Value K2_95637 = c.fn->held_()[0]; const Value at19_95564 = c.fn->held_()[1];  Value q2_95640 = c[0]; 
return ({ const Value t228736 = K2_95637; ({ const Value t228737[] = {({ const Value t228738 = K2_95637; ({ const Value t228739[] = {get(at19_95564, NM(493), SITE(142858)), ({ const Value t228740 = get(K2_95637, NM(207), SITE(142859)); ({ const Value t228741[] = {q2_95640}; invoke(t228740, NM(193), SITE(142860), t228741, uint32_t(1)); }); })}; invoke(t228738, NM(372), SITE(142861), t228739, uint32_t(2)); }); }), get(get(K2_95637, NM(207), SITE(142862)), NM(104), SITE(142863)), Value((0.5 * (1.0 - num(get(get(K2_95637, NM(207), SITE(142864)), NM(576), SITE(142865))))))}; invoke(t228736, NM(556), SITE(142866), t228737, uint32_t(3)); }); });
}
// one 128882
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95720 = c[0]; 
Value c2_95721 = get(get(self, NM(552), SITE(143003)), NM(186), SITE(143004)); double z_95722 = 150.0; double n3_95723 = 8.0; double T6_95724 = ({ double t228892 = G.TREE_4154; (t228892 * num(get(q2_95720, NM(111), SITE(143005)))); }); double high4_95725 = 10.0; double k_95726 = 2.0; double m3_95727 = ((T6_95724 / k_95726) / high4_95725); Value hour_95728 = get(self, NM(488), SITE(143006));
(void)({ const double t228893 = 12.4; set(self, NM(488), Value(t228893), SITE(143007)); t228893; });
(void)({ const Value t228894 = c2_95721; ({ const Value t228895[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228894, NM(118), SITE(143008), t228895, uint32_t(6)); }); });
(void)({ const Value t228896 = c2_95721; ({ const Value t228897[] = {Value(0.0), Value(0.0), Value(G.TREE_4154), Value(G.TREE_4154)}; invoke(t228896, NM(1927), SITE(143009), t228897, uint32_t(4)); }); });
(void)({ const Value t228898 = c2_95721; invoke(t228898, NM(35), SITE(143010), nullptr, uint32_t(0)); });
(void)({ const Value t228899 = Value(function(w16012, "", 0, {}, 2)); set(c2_95721, NM(121), t228899, SITE(143011)); t228899; });
{ Finally fin_228900([&] {
(void)eraseName(c2_95721, NM(121));
(void)({ const Value t228901 = c2_95721; invoke(t228901, NM(40), SITE(143012), nullptr, uint32_t(0)); });
(void)({ const Value t228902 = hour_95728; set(self, NM(488), t228902, SITE(143013)); t228902; });
});
try {
(void)({ const Value t228904 = self; ({ const Value t228905[] = {c2_95721, Value(1200.0), Value(100000.0), made(SHAPE(2241), {({ const Value t228906 = get(self, NM(81), SITE(143014)); !t228906.none() ? t228906 : Value(0.0); }), Value(((m3_95727 * z_95722) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w16013, "", 1, {c2_95721, Value(n3_95723), Value(z_95722), q2_95720, Value(high4_95725), Value(k_95726)}, 2))}; invoke(t228904, NM(2040), SITE(143015), t228905, uint32_t(5)); }); });
}
 catch (Thrown& t228903) { (void)t228903; Value e_95762 = t228903.v;
(void)({ const Value t228907 = global(NM(2498), SITE(143016)); ({ const Value t228908[] = {TX(691), get(q2_95720, NM(91), SITE(143017)), get(e_95762, NM(2817), SITE(143018))}; invoke(t228907, NM(32), SITE(143019), t228908, uint32_t(3)); }); });
} }
(void)({ const Value t228909 = get(self, NM(522), SITE(143020)); ({ const Value t228910[] = {get(self, NM(2852), SITE(143021)), get(c2_95721, NM(1618), SITE(143022)), Value(({ double t228911 = Jmod(num(get(q2_95720, NM(126), SITE(143023))), 8.0); (t228911 * G.TREE_4154); })), Value(({ double t228912 = double(i32(num(get(q2_95720, NM(126), SITE(143024)))) >> (u32(3.0) & 31)); (t228912 * G.TREE_4154); })), Value(false)}; invoke(t228909, NM(204), SITE(143025), t228910, uint32_t(5)); }); });
return undefined;
}
// far_ 129581
Value w16052(const Call& c) { (void)c;     Value a2_95850 = c[0]; Value b_95851 = c[1]; 
return Value(({ double t229092 = ({ Value t229090 = element(get(a2_95850, NM(124), SITE(143191)), 0.0); (num(t229090) - num(element(get(b_95851, NM(124), SITE(143192)), 0.0))); }); Jhypot(t229092, ({ Value t229091 = element(get(a2_95850, NM(124), SITE(143193)), 2.0); (num(t229091) - num(element(get(b_95851, NM(124), SITE(143194)), 2.0))); })); }));
}
// function 132639
Value w16219(const Call& c) { (void)c;     Value q2_96826 = c[0]; 
return listed({element(q2_96826, 0.0), ({ const Value t230397 = ({ const Value t230395 = ({ const Value t230393 = q2_96826; ({ const Value t230394[] = {Value(2.0)}; invoke(t230393, NM(74), SITE(143937), t230394, uint32_t(1)); }); }); ({ const Value t230396[] = {TX(67)}; invoke(t230395, NM(20), SITE(143938), t230396, uint32_t(1)); }); }); ({ const Value t230398[] = {Value(function(w16220, "", 1, {}, 2))}; invoke(t230397, NM(16), SITE(143939), t230398, uint32_t(1)); }); })});
}
// P15 133005
Value w16272(const Call& c) { (void)c;   const Value X_97144 = c.fn->held_()[0]; const Value r4_97147 = c.fn->held_()[1]; const Value y_97145 = c.fn->held_()[2]; const Value flat12_97149 = c.fn->held_()[3]; const Value d_97146 = c.fn->held_()[4];  const Value t230969 = listOf(c[0]); Value w_97159 = element(t230969, 0.0); Value h4_97160 = element(t230969, 1.0); Value t_97161 = c[1]; 
return listed({add(X_97144, Value(((std::cos(num(t_97161)) * num(r4_97147)) * num(w_97159)))), add(y_97145, Value(((num(h4_97160) * num(r4_97147)) * num(flat12_97149)))), add(d_97146, Value(((std::sin(num(t_97161)) * num(r4_97147)) * num(w_97159))))});
}
// build 133766
Value w16347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97690 = c[0]; Value X_97691 = c[1]; Value near15_97692 = c[2]; Value s2_97693 = c[3]; 
(void)({ const Value t232146 = K2_97690; ({ const Value t232147[] = {add(X_97691, Value(12.0)), Value(0.5)}; invoke(t232146, NM(81), SITE(144761), t232147, uint32_t(2)); }); });
(void)({ const Value t232148 = G.FENCE_4390; ({ const Value t232149[] = {K2_97690, Value((num(X_97691) - 4.0)), add(X_97691, Value(30.0))}; invoke(t232148, NM(3403), SITE(144762), t232149, uint32_t(3)); }); });
(void)({ const double t232150 = (0.35 + (0.65 * num(near15_97692))); set(K2_97690, NM(280), Value(t232150), SITE(144763)); t232150; });
(void)({ const Value t232151 = K2_97690; ({ const Value t232152[] = {Value((num(X_97691) - 4.0)), add(X_97691, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232151, NM(1837), SITE(144764), t232152, uint32_t(5)); }); });
(void)({ const Value t232153 = K2_97690; ({ const Value t232154[] = {Value((num(X_97691) - 4.0)), add(X_97691, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232153, NM(1837), SITE(144765), t232154, uint32_t(5)); }); });
(void)({ const double t232155 = 1.0; set(K2_97690, NM(280), Value(t232155), SITE(144766)); t232155; });
Value gl_97694 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_97695 = (num(X_97691) - 3.4);
while (({ double t232156 = x_97695; less(Value(t232156), add(X_97691, Value(27.0)), 0); })) {
{
double w_97698 = (2.6 + (1.4 * num(({ const Value t232157 = K2_97690; invoke(t232157, NM(61), SITE(144767), nullptr, uint32_t(0)); }))));
(void)({ const Value t232158 = K2_97690; ({ const Value t232159[] = {Value(x_97695), Value(3.2), Value(w_97698), ({ const Value t232160 = K2_97690; ({ const Value t232161[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232160, NM(1128), SITE(144768), t232161, uint32_t(1)); }); }), made(SHAPE(2254), {gl_97694, ({ const Value t232162 = K2_97690; ({ const Value t232163[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4379, NM(53), SITE(144769)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232162, NM(1128), SITE(144770), t232163, uint32_t(1)); }); })})}; invoke(t232158, NM(1839), SITE(144771), t232159, uint32_t(5)); }); });
if (less(({ const Value t232164 = K2_97690; invoke(t232164, NM(61), SITE(144772), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_97699 = 0.0;
for (; (i_97699 < 3.0); (i_97699 = (i_97699 + 1.0))) {
(void)({ const Value t232166 = K2_97690; ({ const Value t232167[] = {Value(({ double t232168 = (x_97695 + 0.5); (t232168 + (i_97699 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232166, NM(349), SITE(144773), t232167, uint32_t(6)); }); });
} }
}
(void)(x_97695 = (x_97695 + (w_97698 + 0.5)));
if (less(({ const Value t232169 = K2_97690; invoke(t232169, NM(61), SITE(144774), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232170 = K2_97690; ({ const Value t232171[] = {Value(x_97695), Value(4.0)}; invoke(t232170, NM(81), SITE(144775), t232171, uint32_t(2)); }); });
{ double i_97700 = 0.0;
for (; (i_97700 < 3.0); (i_97700 = (i_97700 + 1.0))) {
{
(void)({ const Value t232173 = K2_97690; ({ const Value t232174[] = {Value(({ double t232175 = x_97695; (t232175 + (i_97700 * 0.5)); })), Value(({ double t232176 = (x_97695 + 0.3); (t232176 + (i_97700 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232173, NM(476), SITE(144776), t232174, uint32_t(7)); }); });
if (truthy(double(i32(i_97700) & i32(1.0)))) {
(void)({ const Value t232177 = K2_97690; ({ const Value t232178[] = {Value(({ double t232179 = (x_97695 + 0.15); (t232179 + (i_97700 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232177, NM(1778), SITE(144777), t232178, uint32_t(4)); }); });
}
}
} }
(void)(x_97695 = (x_97695 + 1.7));
}
}
}
}
(void)({ const Value t232180 = K2_97690; ({ const Value t232181[] = {add(X_97691, Value(12.0)), Value(10.0)}; invoke(t232180, NM(81), SITE(144778), t232181, uint32_t(2)); }); });
double q2_97696 = (num(X_97691) - 4.0);
double deep4_97697 = 9.5;
while (({ double t232182 = q2_97696; less(Value(t232182), add(X_97691, Value(29.9)), 0); })) {
{
double w_97701 = ({ double t232185 = ({ Value t232183 = add(X_97691, Value(30.0)); (num(t232183) - q2_97696); }); Jmin(t232185, (4.6 + (2.4 * num(({ const Value t232184 = K2_97690; invoke(t232184, NM(61), SITE(144779), nullptr, uint32_t(0)); }))))); }); double fl_97702 = (2.0 + double(i32((num(({ const Value t232186 = K2_97690; invoke(t232186, NM(61), SITE(144780), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_97703 = ({ const Value t232187 = K2_97690; ({ const Value t232188[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232187, NM(1128), SITE(144781), t232188, uint32_t(1)); }); }); double h4_97704 = (3.5 + (fl_97702 * 3.1));
(void)({ const Value t232189 = K2_97690; ({ const Value t232190[] = {Value(q2_97696), Value(((q2_97696 + w_97701) - 0.06)), Value(deep4_97697), Value((deep4_97697 + 11.0)), Value(0.0), Value(h4_97704), c2_97703}; invoke(t232189, NM(476), SITE(144782), t232190, uint32_t(7)); }); });
(void)({ const Value t232191 = K2_97690; ({ const Value t232192[] = {Value((q2_97696 + 0.35)), Value(((q2_97696 + w_97701) - 0.4)), Value(0.1), Value(2.8), Value((deep4_97697 - 0.04)), (less(({ const Value t232193 = K2_97690; invoke(t232193, NM(61), SITE(144783), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232191, NM(621), SITE(144784), t232192, uint32_t(6)); }); });
if (less(({ const Value t232194 = K2_97690; invoke(t232194, NM(61), SITE(144785), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232195 = K2_97690; ({ const Value t232196[] = {Value((q2_97696 + 0.5)), Value(((q2_97696 + w_97701) - 0.55)), Value(0.3), Value(2.6), Value((deep4_97697 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232195, NM(621), SITE(144786), t232196, uint32_t(7)); }); });
}
(void)({ const Value t232197 = K2_97690; ({ const Value t232198[] = {Value(q2_97696), Value(((q2_97696 + w_97701) - 0.06)), Value((deep4_97697 - 1.3)), Value(deep4_97697), Value(3.0), Value(3.4), ({ const Value t232199 = K2_97690; ({ const Value t232200[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232199, NM(1128), SITE(144787), t232200, uint32_t(1)); }); })}; invoke(t232197, NM(700), SITE(144788), t232198, uint32_t(7)); }); });
{ double f3_97705 = 0.0;
for (; (f3_97705 < fl_97702); (f3_97705 = (f3_97705 + 1.0))) {
{
double y_97706 = (3.9 + (f3_97705 * 3.1));
(void)({ const Value t232202 = K2_97690; ({ const Value t232203[] = {Value((q2_97696 + 0.2)), Value(((q2_97696 + w_97701) - 0.25)), Value((y_97706 - 0.2)), Value((y_97706 - 0.08)), Value((deep4_97697 - 0.5)), ({ const Value t232204[] = {c2_97703, Value(0.8)}; call(G.dim10_4378, undefined, t232204, uint32_t(2)); })}; invoke(t232202, NM(621), SITE(144789), t232203, uint32_t(6)); }); });
{ double i_97707 = 0.0;
for (; (i_97707 < 2.0); (i_97707 = (i_97707 + 1.0))) {
{
double a2_97708 = ({ double t232206 = (q2_97696 + 0.45); (t232206 + ((i_97707 * (w_97701 - 0.7)) / 2.0)); });
(void)({ const Value t232207 = K2_97690; ({ Arr* t232208 = array(6); t232208->push(Value(a2_97708)); t232208->push(Value((a2_97708 + ((w_97701 - 1.4) / 2.0)))); t232208->push(Value((y_97706 + 0.5))); t232208->push(Value((y_97706 + 2.1))); t232208->push(Value((deep4_97697 - 0.04))); spread(t232208, (less(({ const Value t232209 = K2_97690; invoke(t232209, NM(61), SITE(144791), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4379, NM(228), SITE(144790)), Value(3.0)}))); const Value t232208r = invoke(t232207, NM(621), SITE(144792), t232208->a, uint32_t(t232208->n)); keep(t232208); t232208r; }); });
}
} }
(void)({ const Value t232210 = K2_97690; ({ const Value t232211[] = {Value((q2_97696 + 0.2)), Value(((q2_97696 + w_97701) - 0.25)), Value((y_97706 + 0.1)), Value((y_97706 + 0.16)), Value((deep4_97697 - 0.5)), get(G.C2_4379, NM(1847), SITE(144793))}; invoke(t232210, NM(621), SITE(144794), t232211, uint32_t(6)); }); });
if (less(({ const Value t232212 = K2_97690; invoke(t232212, NM(61), SITE(144795), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232213 = K2_97690; ({ const Value t232214[] = {Value(((q2_97696 + w_97701) - 1.4)), Value(((q2_97696 + w_97701) - 0.7)), Value((deep4_97697 - 0.4)), Value(deep4_97697), Value((y_97706 + 2.3)), Value((y_97706 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232213, NM(476), SITE(144796), t232214, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232215 = K2_97690; invoke(t232215, NM(61), SITE(144797), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232216 = K2_97690; ({ const Value t232217[] = {Value((q2_97696 + 1.0)), Value((q2_97696 + 2.2)), Value((deep4_97697 + 3.0)), Value((deep4_97697 + 4.2)), Value(h4_97704), Value((h4_97704 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232216, NM(476), SITE(144798), t232217, uint32_t(7)); }); });
}
(void)(q2_97696 = (q2_97696 + w_97701));
}
}
(void)({ const Value t232218 = K2_97690; ({ const Value t232219[] = {Value((num(X_97691) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4379, NM(3395), SITE(144799))}; invoke(t232218, NM(725), SITE(144800), t232219, uint32_t(6)); }); });
for (Walk t232220(listed({Value(7.4), Value(7.9), Value(8.2)})); t232220.next();) { Value y_97709 = t232220.now();
{
(void)({ const Value t232221 = K2_97690; ({ const Value t232222[] = {Value((num(X_97691) - 2.0)), y_97709, Value(2.4), add(X_97691, Value(15.0)), Value((num(y_97709) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144801))}; invoke(t232221, NM(146), SITE(144802), t232222, uint32_t(8)); }); });
(void)({ const Value t232223 = K2_97690; ({ const Value t232224[] = {add(X_97691, Value(15.0)), Value((num(y_97709) - 0.7)), Value(2.4), add(X_97691, Value(32.0)), y_97709, Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144803))}; invoke(t232223, NM(146), SITE(144804), t232224, uint32_t(8)); }); });
}
}
(void)({ const Value t232225 = K2_97690; ({ const Value t232226[] = {Value((num(X_97691) - 2.0)), add(X_97691, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232225, NM(3404), SITE(144805), t232226, uint32_t(6)); }); });
(void)({ const Value t232227 = K2_97690; ({ const Value t232228[] = {add(X_97691, Value(15.0)), add(X_97691, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232227, NM(3404), SITE(144806), t232228, uint32_t(6)); }); });
(void)({ const Value t232229 = K2_97690; ({ const Value t232230[] = {Value((num(X_97691) - 2.1)), Value((num(X_97691) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4379, NM(1847), SITE(144807))}; invoke(t232229, NM(476), SITE(144808), t232230, uint32_t(7)); }); });
(void)({ const Value t232231 = K2_97690; ({ const Value t232232[] = {Value((num(X_97691) - 2.35)), Value((num(X_97691) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t232231, NM(476), SITE(144809), t232232, uint32_t(7)); }); });
(void)({ const Value t232233 = K2_97690; ({ const Value t232234[] = {Value((num(X_97691) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2258), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t232233, NM(133), SITE(144810), t232234, uint32_t(4)); }); });
return undefined;
}
// function 134125
Value w16366(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97808 = c[0]; 
return ({ const Value t232819 = K2_97754; ({ const Value t232820[] = {a2_97808, Value(5.4), Value(2.8), Value(3.0)}; invoke(t232819, NM(3409), SITE(145100), t232820, uint32_t(4)); }); });
}
// ridge7 135039
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value sd_97973 = c[0]; Value k_97974 = c[1]; Value x_97975 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t233258[] = {sd_97973, k_97974, x_97975}; call(G.noise_269, undefined, t233258, uint32_t(3)); })))));
}
// fix 135715
Value w16446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98113 = c[0]; Value pick7_98114 = c[1]; 
Value q2_98115 = ({ const Value t233513 = get(self, NM(1735), SITE(145544)); ({ const Value t233514[] = {add(add(TX(2592), name_98113), pick7_98114)}; invoke(t233513, NM(75), SITE(145545), t233514, uint32_t(1)); }); });
if (truthy(({ const Value t233515 = q2_98115; !truthy(t233515) ? t233515 : Value(!truthy(get(q2_98115, NM(1328), SITE(145546)))); }))) {
{
(void)({ const bool t233516 = true; set(q2_98115, NM(1328), Value(t233516), SITE(145547)); t233516; });
(void)({ const double t233518 = ({ const double t233517 = (num(get(self, NM(62), SITE(145548))) / 0.97); set(q2_98115, NM(140), Value(t233517), SITE(145549)); t233517; }); set(q2_98115, NM(4), Value(t233518), SITE(145550)); t233518; });
}
}
return q2_98115;
}
// rise 135943
Value w16481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98317 = c[0]; Value p_98318 = c[1]; Value d_98319 = c[2]; Value h4_98320 = c[3]; 
Value t_98321 = get(M7_98317, NM(174), SITE(145861));
if ((!truthy(t_98321) || less(d_98319, Value(10.0), 0))) {
return h4_98320;
}
double e_98322 = ({ double t233911 = ({ Value t233909 = get(t_98321, NM(103), SITE(145862)); (num(t233909) - num(get(p_98318, NM(103), SITE(145863)))); }); Jmax(t233911, ({ Value t233910 = get(p_98318, NM(103), SITE(145864)); (num(t233910) - num(get(t_98321, NM(101), SITE(145865)))); })); }); double R6_98323 = (26.0 + (30.0 * num(({ const Value t233912[] = {d_98319, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t233912, uint32_t(3)); }))));
if (((e_98322 < 0.0) || (e_98322 >= R6_98323))) {
return h4_98320;
}
double T6_98324 = Jmax(num(h4_98320), num(({ Value t233914 = get(p_98318, NM(542), SITE(145866)); add(t233914, Value((10.3 * (1.0 - num(({ const Value t233913[] = {d_98319, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t233913, uint32_t(3)); })))))); })));
return add(h4_98320, Value(({ double t233916 = (T6_98324 - num(h4_98320)); (t233916 * (1.0 - num(({ const Value t233915[] = {Value(e_98322), Value(0.0), Value(R6_98323)}; call(G.ease_267, undefined, t233915, uint32_t(3)); })))); })));
}
// function 136296
Value w16567(const Call& c) { (void)c;   const Value L5_98732 = c.fn->held_()[0]; const Value pt_98734 = c.fn->held_()[1]; const Value f3_98770 = c.fn->held_()[2]; const Value c2_98771 = c.fn->held_()[3];  Value A3_98772 = c[0]; Value B14_98773 = c[1]; Value C7_98774 = c[2]; Value D11_98775 = c[3]; 
return ({ const Value t234605 = L5_98732; ({ const Value t234606[] = {({ Arr* t234607 = array(2); t234607->push(f3_98770); spread(t234607, A3_98772); const Value t234607r = call(pt_98734, undefined, t234607->a, uint32_t(t234607->n)); keep(t234607); t234607r; }), ({ Arr* t234608 = array(2); t234608->push(f3_98770); spread(t234608, B14_98773); const Value t234608r = call(pt_98734, undefined, t234608->a, uint32_t(t234608->n)); keep(t234608); t234608r; }), ({ Arr* t234609 = array(2); t234609->push(f3_98770); spread(t234609, C7_98774); const Value t234609r = call(pt_98734, undefined, t234609->a, uint32_t(t234609->n)); keep(t234609); t234609r; }), ({ Arr* t234610 = array(2); t234610->push(f3_98770); spread(t234610, D11_98775); const Value t234610r = call(pt_98734, undefined, t234610->a, uint32_t(t234610->n)); keep(t234610); t234610r; }), c2_98771, Value(18.0)}; invoke(t234605, NM(1749), SITE(146216), t234606, uint32_t(6)); }); });
}
// function 136373
Value w16578(const Call& c) { (void)c;     Value q3_98883 = c[0]; 
return listed({Value((num(get(q3_98883, NM(60), SITE(146294))) - 0.3)), get(q3_98883, NM(60), SITE(146295)), get(q3_98883, NM(129), SITE(146296)), add(get(q3_98883, NM(129), SITE(146297)), Value(0.3))});
}
// tube 136512
Value w16613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99050 = c[0]; Value h4_99051 = c[1]; Value Q6_99052 = c[2]; Value l_99053 = c[3]; const Value t234964 = c[4]; needObject(t234964); Value z_99054 = get(t234964, NM(493), SITE(146435)); Value H7_99055 = get(t234964, NM(542), SITE(146436)); Value a2_99056 = c[5]; Value b_99057 = c[6]; 
const Value t234965 = k_99050; needObject(t234965); Value L5_99058 = get(t234965, NM(207), SITE(146437)); Value F6_99059 = get(t234965, NM(586), SITE(146438)); Value pt_99060 = get(t234965, NM(3428), SITE(146439)); Value band7_99061 = get(t234965, NM(417), SITE(146440)); Value sc_99062 = get(t234965, NM(1245), SITE(146441)); Value fine2_99063 = get(t234965, NM(285), SITE(146442)); Value o_99064 = Value(function(w16614, "o", 1, {Q6_99052, z_99054, self}, 2)); Value m3_99065 = ({ const Value t234966 = l_99053; ({ const Value t234967[] = {Value(function(w16615, "", 1, {h4_99051}, 2))}; invoke(t234966, NM(70), SITE(146443), t234967, uint32_t(1)); }); }); Value st6_99066 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99067 = Value(function(w16616, "at19", 3, {pt_99060}, 2));
if (less(lengthOf(m3_99065, SITE(146444)), Value(2.0), 0)) {
return undefined;
}
for (Walk t234968(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99066}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99066}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t234968.next();) { const Value t234969 = listOf(t234968.now()); Value e_99073 = element(t234969, 0.0); Value y02_99074 = element(t234969, 1.0); Value y12_99075 = element(t234969, 2.0); Value q2_99076 = element(t234969, 3.0);
(void)({ const Value t234970[] = {m3_99065, Value(function(w16617, "", 1, {o_99064, e_99073}, 2)), add(H7_99055, y02_99074), Value(function(w16618, "", 1, {o_99064, e_99073}, 2)), add(H7_99055, y12_99075), q2_99076, get(self, NM(3433), SITE(146445))}; call(band7_99061, undefined, t234970, uint32_t(7)); });
}
(void)({ const Value t234971[] = {m3_99065, Value(function(w16619, "", 1, {o_99064}, 2)), Value((num(H7_99055) - 0.5)), Value(function(w16620, "", 1, {o_99064}, 2)), Value((num(H7_99055) - 0.5)), ({ const Value t234972[] = {st6_99066, Value(0.5)}; call(G.dim12_4476, undefined, t234972, uint32_t(2)); }), get(self, NM(3433), SITE(146446))}; call(band7_99061, undefined, t234971, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146447)))) {
{ double i_99081 = 0.0;
for (; ({ double t234974 = (i_99081 + 1.0); less(Value(t234974), lengthOf(m3_99065, SITE(146448)), 0); }); (i_99081 = (i_99081 + 1.0))) {
{
Value f3_99082 = ({ const Value t234975[] = {element(m3_99065, i_99081)}; call(F6_99059, undefined, t234975, uint32_t(1)); }); Value g_99083 = ({ const Value t234976[] = {element(m3_99065, (i_99081 + 1.0))}; call(F6_99059, undefined, t234976, uint32_t(1)); });
for (Walk t234977(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t234977.next();) { const Value t234978 = listOf(t234977.now()); Value x02_99084 = element(t234978, 0.0); Value y02_99085 = element(t234978, 1.0); Value x12_99086 = element(t234978, 2.0); Value y12_99087 = element(t234978, 3.0);
(void)({ const Value t234979 = self; ({ const Value t234980[] = {({ const Value t234981[] = {f3_99082, add(({ const Value t234982[] = {f3_99082}; call(o_99064, undefined, t234982, uint32_t(1)); }), x02_99084), add(H7_99055, y02_99085)}; call(pt_99060, undefined, t234981, uint32_t(3)); }), ({ const Value t234983[] = {g_99083, add(({ const Value t234984[] = {g_99083}; call(o_99064, undefined, t234984, uint32_t(1)); }), x02_99084), add(H7_99055, y02_99085)}; call(pt_99060, undefined, t234983, uint32_t(3)); }), ({ const Value t234985[] = {g_99083, add(({ const Value t234986[] = {g_99083}; call(o_99064, undefined, t234986, uint32_t(1)); }), x12_99086), add(H7_99055, y12_99087)}; call(pt_99060, undefined, t234985, uint32_t(3)); }), ({ const Value t234987[] = {f3_99082, add(({ const Value t234988[] = {f3_99082}; call(o_99064, undefined, t234988, uint32_t(1)); }), x12_99086), add(H7_99055, y12_99087)}; call(pt_99060, undefined, t234987, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t234979, NM(1052), SITE(146449), t234980, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99088 = (std::ceil((num(a2_99056) / 46.0)) * 46.0);
for (; less(Value(s2_99088), b_99057, 0); (void)(s2_99088 = (s2_99088 + 46.0))) {
if ((({ double t234990 = s2_99088; less(Value(t234990), add(get(h4_99051, NM(60), SITE(146450)), Value(14.0)), 1); }) && ({ double t234991 = s2_99088; (t234991 < (num(get(h4_99051, NM(129), SITE(146451))) - 14.0)); }))) {
{
Value p_99089 = ({ const Value t234992[] = {Value(s2_99088)}; call(F6_99059, undefined, t234992, uint32_t(1)); });
(void)({ const Value t234993 = sc_99062; ({ const Value t234994[] = {L5_99058, p_99089, at19_99067, ({ const Value t234995[] = {p_99089}; call(o_99064, undefined, t234995, uint32_t(1)); }), Value((truthy(fine2_99063) ? 0.9 : 1.6)), Value(((num(H7_99055) - 0.5) + 0.4)), Value(0.9), st6_99066, Value((-0.4)), get(self, NM(3433), SITE(146452))}; invoke(t234993, NM(1097), SITE(146453), t234994, uint32_t(10)); }); });
for (Walk t234996(listed({Value((-1.0)), Value(1.0)})); t234996.next();) { Value e_99090 = t234996.now();
(void)({ const Value t234997 = L5_99058; ({ const Value t234998[] = {({ const Value t234999[] = {p_99089, ({ const Value t235000[] = {p_99089}; call(o_99064, undefined, t235000, uint32_t(1)); }), Value((num(H7_99055) - 4.4))}; call(pt_99060, undefined, t234999, uint32_t(3)); }), ({ const Value t235001[] = {p_99089, ({ Value t235003 = ({ const Value t235002[] = {p_99089}; call(o_99064, undefined, t235002, uint32_t(1)); }); add(t235003, Value((num(e_99090) * 0.5))); }), Value((num(H7_99055) - 4.4))}; call(pt_99060, undefined, t235001, uint32_t(3)); }), ({ const Value t235004[] = {p_99089, ({ Value t235006 = ({ const Value t235005[] = {p_99089}; call(o_99064, undefined, t235005, uint32_t(1)); }); add(t235006, Value((num(e_99090) * 3.4))); }), Value((num(H7_99055) - 0.5))}; call(pt_99060, undefined, t235004, uint32_t(3)); }), ({ const Value t235007[] = {p_99089, ({ Value t235009 = ({ const Value t235008[] = {p_99089}; call(o_99064, undefined, t235008, uint32_t(1)); }); add(t235009, Value((num(e_99090) * 2.4))); }), Value((num(H7_99055) - 0.5))}; call(pt_99060, undefined, t235007, uint32_t(3)); }), ({ const Value t235010[] = {st6_99066, Value(0.8)}; call(G.dim12_4476, undefined, t235010, uint32_t(2)); }), get(self, NM(3433), SITE(146454))}; invoke(t234997, NM(1749), SITE(146455), t234998, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// pack 136904
Value w16708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99476 = get(self, NM(100), SITE(146947)); const Value t235554 = self; needObject(t235554); Value SW_99477 = get(t235554, NM(3437), SITE(146948)); Value SH3_99478 = get(t235554, NM(3438), SITE(146949));
double k_99479 = 1.0;
for (Walk t235555(l_99476); t235555.next();) { Value d_99480 = t235555.now();
(void)({ const Value t235557 = d_99480; Value t235556 = get(t235557, NM(2526), SITE(146950)); if (t235556.none()) { t235556 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99480, NM(493), SITE(146952))) - 26.0))))); set(t235557, NM(2526), t235556, SITE(146951)); } t235556; });
}
{ double n3_99481 = 0.0;
for (; (n3_99481 < 40.0); (n3_99481 = (n3_99481 + 1.0))) {
{
for (Walk t235559(l_99476); t235559.next();) { Value d_99486 = t235559.now();
{
(void)({ const double t235565 = Jmax(0.35, ({ double t235564 = ({ Value t235560 = get(d_99486, NM(2526), SITE(146953)); (num(t235560) * k_99479); }); Jmin(t235564, (1000.0 / ({ double t235563 = ({ Value t235561 = element(get(d_99486, NM(476), SITE(146954)), 2.0); (num(t235561) - num(element(get(d_99486, NM(476), SITE(146955)), 0.0))); }); Jmax(t235563, ({ Value t235562 = element(get(d_99486, NM(476), SITE(146956)), 3.0); (num(t235562) - num(element(get(d_99486, NM(476), SITE(146957)), 1.0))); })); }))); })); set(d_99486, NM(806), Value(t235565), SITE(146958)); t235565; });
(void)({ const double t235568 = Jmax(4.0, std::ceil(({ double t235567 = ({ Value t235566 = element(get(d_99486, NM(476), SITE(146959)), 2.0); (num(t235566) - num(element(get(d_99486, NM(476), SITE(146960)), 0.0))); }); (t235567 * num(get(d_99486, NM(806), SITE(146961)))); }))); set(d_99486, NM(997), Value(t235568), SITE(146962)); t235568; });
(void)({ const double t235571 = Jmax(4.0, std::ceil(({ double t235570 = ({ Value t235569 = element(get(d_99486, NM(476), SITE(146963)), 3.0); (num(t235569) - num(element(get(d_99486, NM(476), SITE(146964)), 1.0))); }); (t235570 * num(get(d_99486, NM(806), SITE(146965)))); }))); set(d_99486, NM(542), Value(t235571), SITE(146966)); t235571; });
}
}
(void)({ const Value t235572 = l_99476; ({ const Value t235573[] = {Value(function(w16709, "", 2, {}, 2))}; invoke(t235572, NM(78), SITE(146967), t235573, uint32_t(1)); }); });
Value x_99482 = Value(G.PAD3_4477); double y_99483 = G.PAD3_4477; double row9_99484 = 0.0; bool ok2_99485 = true;
for (Walk t235574(l_99476); t235574.next();) { Value d_99489 = t235574.now();
{
if (less(({ Value t235576 = ({ Value t235575 = x_99482; add(t235575, get(d_99489, NM(997), SITE(146968))); }); add(t235576, Value(G.PAD3_4477)); }), SW_99477, 1)) {
{
(void)(x_99482 = Value(G.PAD3_4477));
(void)(y_99483 = ({ double t235578 = y_99483; (t235578 + ({ double t235577 = row9_99484; (t235577 + G.PAD3_4477); })); }));
(void)(row9_99484 = 0.0);
}
}
if (less(({ Value t235580 = ({ double t235579 = y_99483; add(Value(t235579), get(d_99489, NM(542), SITE(146969))); }); add(t235580, Value(G.PAD3_4477)); }), SH3_99478, 1)) {
{
(void)(ok2_99485 = false);
break;
}
}
(void)({ const Value t235581 = x_99482; set(d_99489, NM(7), t235581, SITE(146970)); t235581; });
(void)({ const double t235582 = y_99483; set(d_99489, NM(8), Value(t235582), SITE(146971)); t235582; });
(void)(x_99482 = ({ Value t235584 = x_99482; add(t235584, ({ Value t235583 = get(d_99489, NM(997), SITE(146972)); add(t235583, Value(G.PAD3_4477)); })); }));
(void)(row9_99484 = ({ double t235585 = row9_99484; Jmax(t235585, num(get(d_99489, NM(542), SITE(146973)))); }));
}
}
if (ok2_99485) {
{
(void)({ const double t235588 = Jmin(num(SH3_99478), (std::ceil((({ double t235587 = ({ double t235586 = y_99483; (t235586 + row9_99484); }); (t235587 + G.PAD3_4477); }) / 64.0)) * 64.0)); set(self, NM(3438), Value(t235588), SITE(146974)); t235588; });
return undefined;
}
}
(void)(k_99479 = (k_99479 * 0.93));
}
} }
return undefined;
}
// here3 137033
bool f16733(Value s2_99619, double a2_99589, double b_99590) { 
return (less(s2_99619, Value(a2_99589), 3) && less(s2_99619, Value(b_99590), 0));
}
// japan 140552
Value w16879(const Call& c) { (void)c;     Value c2_100110 = c[0]; 
double mid6_100111 = (num(({ Value t236775 = get(c2_100110, NM(486), SITE(147859)); add(t236775, get(c2_100110, NM(101), SITE(147860))); })) / 2.0); Value l_100112 = Value(array());
if (truthy(get(get(c2_100110, NM(329), SITE(147861)), NM(1759), SITE(147862)))) {
(void)({ const Value t236776 = l_100112; ({ const Value t236777[] = {listed({Value(mid6_100111), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w16880, "", 1, {Value(mid6_100111)}, 2))})}; invoke(t236776, NM(2), SITE(147863), t236777, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100110, NM(329), SITE(147864)), NM(1769), SITE(147865)))) {
(void)({ const Value t236778 = l_100112; ({ const Value t236779[] = {listed({Value(mid6_100111), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w16881, "", 1, {Value(mid6_100111)}, 2))})}; invoke(t236778, NM(2), SITE(147866), t236779, uint32_t(1)); }); });
}
if (truthy(get(get(c2_100110, NM(329), SITE(147867)), NM(1770), SITE(147868)))) {
{
Value X_100115 = ({ Value t236781 = get(c2_100110, NM(486), SITE(147869)); add(t236781, Value((({ Value t236780 = get(c2_100110, NM(101), SITE(147870)); (num(t236780) - num(get(c2_100110, NM(486), SITE(147871)))); }) * 0.46))); });
(void)({ const Value t236782 = l_100112; ({ const Value t236783[] = {listed({X_100115, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w16882, "", 1, {X_100115}, 2)), Value(0.0)})}; invoke(t236782, NM(2), SITE(147872), t236783, uint32_t(1)); }); });
}
}
return l_100112;
}
// now 140920
Value w16910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100188 = c[0]; 
return (equal(Value(kindOf(q2_100188)), TX(543)) ? ({ const Value t237040[] = {get(self, NM(614), SITE(148103))}; call(q2_100188, undefined, t237040, uint32_t(1)); }) : q2_100188);
}
// function 141815
Value w17047(const Call& c) { (void)c;   const Value X2_100989 = c.fn->held_()[0]; const Value r4_100990 = c.fn->held_()[1];  Value q2_100991 = c[0]; 
return Value((less(X2_100989, Value(((num(get(q2_100991, NM(103), SITE(149490))) - num(r4_100990)) - 20.0)), 1) && less(X2_100989, add(add(get(q2_100991, NM(101), SITE(149491)), r4_100990), Value(20.0)), 0)));
}
// f3 142185
Value w17128(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C7_101280 = c.fn->held_()[0]; const Value o_101313 = c.fn->held_()[1];  Value X_101347 = c[0]; 
Value p_101348 = ({ const Value t239422[] = {X_101347}; call(C7_101280, undefined, t239422, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t239423 = self; ({ const Value t239424[] = {p_101348, ({ const Value t239425[] = {p_101348}; call(o_101313, undefined, t239425, uint32_t(1)); })}; invoke(t239423, NM(1933), SITE(150080), t239424, uint32_t(2)); }); })) - 0.15)));
}
// X_ 142244
double f17136(double i_101415, Value slot_101416) { 
return ((i_101415 + 0.3) * num(slot_101416));
}
// move 143452
Value w17270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102364 = c[0]; Value ds_102365 = c[1]; Value dt_102366 = c[2]; Value a2_102367 = c[3]; 
double z_102368 = Jmax(600.0, (num(get(e_102364, NM(493), SITE(152508))) - num(ds_102365))); Value d_102369 = ({ const Value t241617[] = {Value((num(get(e_102364, NM(1502), SITE(152509))) - num(a2_102367)))}; call(G.wrap_4723, undefined, t241617, uint32_t(1)); });
if ((std::fabs(num(d_102369)) < 1.45)) {
(void)({ const Value t241618 = e_102364; const Value t241620 = get(t241618, NM(1502), SITE(152510)); const Value t241621 = add(t241620, Value((num(d_102369) * ((num(get(e_102364, NM(493), SITE(152511))) / z_102368) - 1.0)))); set(t241618, NM(1502), t241621, SITE(152512)); t241621; });
}
(void)({ const Value t241622 = e_102364; const Value t241624 = get(t241622, NM(1502), SITE(152513)); const double t241625 = (num(t241624) - ((num(({ const Value t241629 = ({ Value t241627; t241627 = ({ const Value t241628 = get(self, NM(1369), SITE(152514)); if (t241628.none()) goto L241626; element(t241628, 0.0); }); L241626: t241627; }); truthy(t241629) ? t241629 : Value(0.0); })) * num(dt_102366)) / z_102368)); set(t241622, NM(1502), Value(t241625), SITE(152515)); t241625; });
(void)({ const double t241630 = z_102368; set(e_102364, NM(493), Value(t241630), SITE(152516)); t241630; });
(void)({ const Value t241631 = e_102364; const Value t241633 = get(t241631, NM(103), SITE(152517)); const Value t241634 = add(t241633, ds_102365); set(t241631, NM(103), t241634, SITE(152518)); t241634; });
return undefined;
}
// specOf 145344
Value w17400(const Call& c) { Globals& G = *now_; (void)c;     Value o_102895 = c[0]; Value land2_102896 = c[1]; 
return (truthy(get(o_102895, NM(1510), SITE(153232))) ? listed({glue({TX(72), get(o_102895, NM(152), SITE(153211)), TX(115), Value(Jmod(num(({ const Value t242616 = get(o_102895, NM(80), SITE(153212)); truthy(t242616) ? t242616 : Value(0.0); })), 60.0)), (truthy(get(o_102895, NM(680), SITE(153213))) ? TX(246) : TX(2)), (truthy(({ const Value t242617[] = {o_102895}; call(G.nobody_4771, undefined, t242617, uint32_t(1)); })) ? TX(6147) : TX(2))}), made(SHAPE(2368), {get(o_102895, NM(152), SITE(153214)), Value(Jmod(num(({ const Value t242618 = get(o_102895, NM(80), SITE(153215)); truthy(t242618) ? t242618 : Value(0.0); })), 60.0)), Value(!!truthy(get(o_102895, NM(680), SITE(153216)))), ({ const Value t242619[] = {o_102895}; call(G.nobody_4771, undefined, t242619, uint32_t(1)); })})}) : listed({({ const Value t242634 = ({ Arr* t242620 = array(10); t242620->push(get(o_102895, NM(152), SITE(153217))); t242620->push(({ const Value t242621 = get(o_102895, NM(148), SITE(153218)); truthy(t242621) ? t242621 : TX(2); })); t242620->push(get(o_102895, NM(193), SITE(153219))); t242620->push(({ const Value t242622 = get(o_102895, NM(1141), SITE(153220)); truthy(t242622) ? t242622 : TX(2); })); t242620->push(({ const Value t242623 = get(o_102895, NM(813), SITE(153221)); truthy(t242623) ? t242623 : TX(2); })); t242620->push(({ const Value t242624 = get(o_102895, NM(417), SITE(153222)); truthy(t242624) ? t242624 : TX(2); })); t242620->push(({ const Value t242626 = ({ const Value t242625[] = {o_102895, land2_102896}; call(G.carries_4769, undefined, t242625, uint32_t(2)); }); truthy(t242626) ? t242626 : TX(2); })); spread(t242620, ({ const Value t242627 = global(NM(50), SITE(153223)); ({ const Value t242628[] = {({ const Value t242630 = ({ const Value t242629[] = {o_102895}; call(G.wears_4770, undefined, t242629, uint32_t(1)); }); truthy(t242630) ? t242630 : Value(object()); })}; invoke(t242627, NM(1411), SITE(153224), t242628, uint32_t(1)); }); })); t242620->push((truthy(({ const Value t242631[] = {o_102895}; call(G.nobody_4771, undefined, t242631, uint32_t(1)); })) ? TX(6147) : TX(2))); t242620->push(({ const Value t242633 = ({ const Value t242632[] = {land2_102896}; call(G.HAND3_4772, undefined, t242632, uint32_t(1)); }); truthy(t242633) ? t242633 : TX(2); })); Value{t242620}; }); ({ const Value t242635[] = {TX(254)}; invoke(t242634, NM(17), SITE(153225), t242635, uint32_t(1)); }); }), made(SHAPE(2369), {get(o_102895, NM(152), SITE(153226)), get(o_102895, NM(148), SITE(153227)), get(o_102895, NM(193), SITE(153228)), get(o_102895, NM(1141), SITE(153229)), get(o_102895, NM(813), SITE(153230)), get(o_102895, NM(417), SITE(153231)), land2_102896, ({ const Value t242637 = ({ const Value t242636[] = {o_102895, land2_102896}; call(G.carries_4769, undefined, t242636, uint32_t(2)); }); truthy(t242637) ? t242637 : ({ 0.0; undefined; }); }), ({ const Value t242638[] = {o_102895}; call(G.wears_4770, undefined, t242638, uint32_t(1)); }), ({ const Value t242639[] = {o_102895}; call(G.nobody_4771, undefined, t242639, uint32_t(1)); })})}));
}
// function 145711
Value w17446(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243049; t243049 = ({ const Value t243050 = G.spare2_4779; if (t243050.none()) goto L243048; invoke(t243050, NM(3563), SITE(153745), nullptr, uint32_t(0)); }); L243048: t243049; });
(void)({ Value t243052; t243052 = ({ const Value t243053 = G.spare22_4780; if (t243053.none()) goto L243051; invoke(t243053, NM(3563), SITE(153746), nullptr, uint32_t(0)); }); L243051: t243052; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// far 146309
Value w17516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103352 = c[0]; Value wide4_103353 = c[1]; Value O2_103354 = c[2]; 
Value gl_103355 = get(self, NM(522), SITE(154406)); Value N8_103356 = get(get(get(self, NM(1502), SITE(154407)), NM(173), SITE(154408)), NM(450), SITE(154409));
(void)({ const Value t243821 = gl_103355; ({ const Value t243822[] = {TX(13615), made(SHAPE(515), {Value(0.0)})}; invoke(t243821, NM(839), SITE(154410), t243822, uint32_t(2)); }); });
Box* was_103357 = box(null);

for (Walk t243823(({ const Value t243825 = ({ Arr* t243824 = array(1); spread(t243824, wide4_103353); Value{t243824}; }); ({ const Value t243826[] = {Value(function(w17518, "", 2, {}, 2))}; invoke(t243825, NM(78), SITE(154411), t243826, uint32_t(1)); }); })); t243823.next();) { Value q2_103363 = t243823.now();
{ Value n3_103364 = lengthOf(get(q2_103363, NM(663), SITE(154412)), SITE(154413));
for (; truthy(({ const double t243828 = num(n3_103364); n3_103364 = Value((t243828 - 1.0)); t243828; })); ) {
{
Value i_103365 = ({ Value t243829 = get(q2_103363, NM(663), SITE(154414)); element(t243829, n3_103364); });
if ((!truthy(({ Value t243831; t243831 = ({ const Value t243832 = i_103365; if (t243832.none()) goto L243830; get(t243832, NM(302), SITE(154415)); }); L243830: t243831; })) || !equal(get(get(i_103365, NM(302), SITE(154416)), NM(83), SITE(154417)), TX(13615)))) {
continue;
}
Value f3_103366 = ({ const Value t243833 = N8_103356; ({ const Value t243834[] = {Value(std::floor(({ Value t243835 = get(i_103365, NM(477), SITE(154418)); (num(t243835) / G.CHUNK_4473); })))}; invoke(t243833, NM(75), SITE(154419), t243834, uint32_t(1)); }); });
if (truthy(({ Value t243837; t243837 = ({ const Value t243839 = ({ const Value t243838 = f3_103366; if (t243838.none()) goto L243836; get(t243838, NM(663), SITE(154420)); }); ({ const Value t243840[] = {Value(function(w17519, "", 1, {}, 2))}; invoke(t243839, NM(73), SITE(154421), t243840, uint32_t(1)); }); }); L243836: t243837; }))) {
continue;
}
(void)f17517(q2_103363, i_103365, was_103357, gl_103355, O2_103354);
}
} }
}
for (Walk t243841(near15_103352); t243841.next();) { Value q2_103368 = t243841.now();
for (Walk t243842(get(q2_103368, NM(663), SITE(154422))); t243842.next();) { Value i_103369 = t243842.now();
if (truthy(({ const Value t243847 = ({ const Value t243846 = ({ Value t243844; t243844 = ({ const Value t243845 = i_103369; if (t243845.none()) goto L243843; get(t243845, NM(302), SITE(154423)); }); L243843: t243844; }); !truthy(t243846) ? t243846 : get(i_103369, NM(174), SITE(154424)); }); !truthy(t243847) ? t243847 : Value(equal(get(get(i_103369, NM(302), SITE(154425)), NM(83), SITE(154426)), TX(13615))); }))) {
(void)f17517(q2_103368, i_103369, was_103357, gl_103355, O2_103354);
}
}
}
(void)({ const Value t243848 = self; invoke(t243848, NM(1710), SITE(154427), nullptr, uint32_t(0)); });
return undefined;
}
// V5 146402
double f17526(Value y_103437) { 
return ({ double t244038 = ((744.0 + (280.0 * (1.0 - (num(y_103437) / 5.6)))) / 1024.0); (t244038 + (less(y_103437, Value(5.5), 1) ? 0.0012 : (less(y_103437, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// spotOf 146749
Value w17550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103648 = c[0]; 
bool far8_103649 = less(get(a2_103648, NM(493), SITE(154972)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(154973)), NM(83), SITE(154974)), TX(55))) {
return (far8_103649 ? listed({get(a2_103648, NM(7), SITE(154975)), ((({ Value t244586 = get(a2_103648, NM(7), SITE(154979)); less(t244586, Value((num(get(G.WC_2107, NM(60), SITE(154980))) - 0.1)), 1); }) && ({ Value t244587 = get(a2_103648, NM(7), SITE(154981)); less(t244587, add(get(G.WC_2107, NM(129), SITE(154982)), Value(0.1)), 0); })) ? ({ const Value t244585[] = {get(a2_103648, NM(493), SITE(154976)), Value((num(get(G.WC_2107, NM(493), SITE(154977))) - 0.35))}; call(G.min11_4828, undefined, t244585, uint32_t(2)); }) : get(a2_103648, NM(493), SITE(154978)))}) : listed({get(a2_103648, NM(7), SITE(154983)), Value((30.0 - num(get(a2_103648, NM(493), SITE(154984)))))}));
}
return (far8_103649 ? listed({Value((-num(get(a2_103648, NM(7), SITE(154985))))), ({ const Value t244588[] = {Value((G.SHOP3_4448 - 0.35)), add(get(a2_103648, NM(493), SITE(154986)), Value(2.9))}; call(G.min11_4828, undefined, t244588, uint32_t(2)); })}) : listed({get(a2_103648, NM(7), SITE(154987)), ({ const Value t244589[] = {Value((G.SHOP3_4448 - 0.35)), Value(({ double t244597 = (30.0 - num(get(a2_103648, NM(493), SITE(154988)))); (t244597 + ({ Value t244596 = ({ const Value t244590 = self; ({ const Value t244591[] = {get(a2_103648, NM(7), SITE(154989))}; invoke(t244590, NM(1553), SITE(154990), t244591, uint32_t(1)); }); }); (num(t244596) * num(({ const Value t244592[] = {Value(1.0), ({ const Value t244593[] = {Value(0.0), Value((({ Value t244595 = add(({ const Value t244594[] = {get(a2_103648, NM(7), SITE(154991))}; call(G.verge_2011, undefined, t244594, uint32_t(1)); }), Value(1.6)); (num(t244595) - num(get(a2_103648, NM(493), SITE(154992)))); }) / 1.6))}; call(G.max11_4829, undefined, t244593, uint32_t(2)); })}; call(G.min11_4828, undefined, t244592, uint32_t(2)); }))); })); }))}; call(G.min11_4828, undefined, t244589, uint32_t(2)); })}));
}
// begin 148052
Value w17630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104170 = c[0]; 
(void)({ const double t246030 = 0.0; set(self, NM(126), Value(t246030), SITE(156340)); t246030; });
(void)({ const Value t246031 = A3_104170; set(self, NM(1502), t246031, SITE(156341)); t246031; });
return undefined;
}
// function 148966
Value w17699(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104478 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value time_104487 = c.fn->held_()[2];   
return ({ const Value t247462 = get(self, NM(606), SITE(157559)); ({ const Value t247463[] = {st6_104478, s2_104482, time_104487}; invoke(t247462, NM(2239), SITE(157560), t247463, uint32_t(3)); }); });
}
// function 149129
Value w17724(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104478 = c.fn->held_()[0]; const Value K2_104513 = c.fn->held_()[1]; const Value L5_104514 = c.fn->held_()[2];   
return f4869(self, st6_104478, K2_104513, L5_104514);
}
// function 149438
Value w17752(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_104828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t248063 = listOf(c[0]); Value x_104839 = element(t248063, 0.0); Value o_104840 = element(t248063, 1.0); 
return ({ const Value t248064 = get(self, NM(1556), SITE(158113)); ({ const Value t248065[] = {add(get(i_104828->v, NM(103), SITE(158114)), x_104839), o_104840}; invoke(t248064, NM(1044), SITE(158115), t248065, uint32_t(2)); }); });
}
// draw 150004
Value w17819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105171 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105250 = c[0]; Value box11_105251 = c[1]; Box* q2_105252 = box(c[2]); 
Value E2_105253 = ({ Value t248854 = G.ENDS_940; element(t248854, get(q2_105252->v, NM(1137), SITE(158763))); }); Value C7_105254 = ({ Value t248856; t248856 = ({ const Value t248857 = E2_105253; if (t248857.none()) goto L248855; get(t248857, NM(1573), SITE(158764)); }); L248855: t248856; });
if (!truthy(C7_105254)) {
return Value(false);
}
Value D11_105255 = ({ const Value t248858[] = {get(q2_105252->v, NM(1137), SITE(158765)), C7_105254}; call(G.chief_236, undefined, t248858, uint32_t(2)); });
(void)({ const double t248859 = 0.0; set(self, NM(434), Value(t248859), SITE(158766)); t248859; });
{
Value up6_105293 = ({ double t248879 = ({ Value t248871 = ({ const Value t248860 = get(C7_105254, NM(145), SITE(158767)); truthy(t248860) ? t248860 : Value(0.0); }); Value t248872 = (truthy(({ const Value t248866[] = {box11_105251}; call(G.upright3_4966, undefined, t248866, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248865 = ({ Value t248862; t248862 = ({ const Value t248864 = ({ Value t248863 = G.LIFT2_4977; element(t248863, get(q2_105252->v, NM(1137), SITE(158768))); }); if (t248864.none()) goto L248861; element(t248864, (truthy(get(q2_105252->v, NM(1439), SITE(158769))) ? 0.0 : 1.0)); }); L248861: t248862; }); truthy(t248865) ? t248865 : Value(0.0); })); Jmax(Jmax(num(t248871), num(t248872)), ((({ Value t248870 = get(q2_105252->v, NM(433), SITE(158774)); !equal(t248870, ({ 0.0; undefined; })); }) && !truthy(get(E2_105253, NM(212), SITE(158775)))) ? Jmin(8.0, ({ Value t248869 = ({ double t248868 = ({ Value t248867 = get(q2_105252->v, NM(852), SITE(158770)); (num(t248867) - num(get(box11_105251, NM(8), SITE(158771)))); }); add(Value(t248868), get(q2_105252->v, NM(433), SITE(158772))); }); (num(t248869) / num(get(q2_105252->v, NM(152), SITE(158773)))); })) : 0.0)); }); add(Value(t248879), (truthy(({ const Value t248878[] = {box11_105251}; call(G.upright3_4966, undefined, t248878, uint32_t(1)); })) ? Value(0.0) : ({ const Value t248877 = ({ Value t248874; t248874 = ({ const Value t248876 = ({ Value t248875 = G.MORE4_4978; element(t248875, get(q2_105252->v, NM(1137), SITE(158776))); }); if (t248876.none()) goto L248873; element(t248876, (truthy(get(q2_105252->v, NM(1439), SITE(158777))) ? 0.0 : 1.0)); }); L248873: t248874; }); truthy(t248877) ? t248877 : Value(0.0); }))); });
if (less(up6_105293, Value(0.0), 1)) {
{
double u_105294 = ({ double t248880 = (Jround((num(up6_105293) * 4.0)) / 4.0); (t248880 * num(get(q2_105252->v, NM(152), SITE(158778)))); });
if (({ Value t248881 = get(C7_105254, NM(2913), SITE(158779)); !equal(t248881, ({ 0.0; undefined; })); })) {
(void)({ const double t248883 = Jmax(0.0, ({ double t248882 = (u_105294 / num(get(q2_105252->v, NM(152), SITE(158780)))); (t248882 - num(get(C7_105254, NM(2913), SITE(158781)))); })); set(self, NM(434), Value(t248883), SITE(158782)); t248883; });
}
(void)(q2_105252->v = ({ Obj* t248884 = object(3); copyInto(t248884, q2_105252->v); t248884->put(NM(852), Value((num(get(q2_105252->v, NM(852), SITE(158783))) - u_105294))); t248884->put(NM(527), ({ const Value t248887 = get(q2_105252->v, NM(527), SITE(158784)); !truthy(t248887) ? t248887 : ({ const Value t248885 = get(q2_105252->v, NM(527), SITE(158785)); ({ const Value t248886[] = {Value(function(w17820, "", 1, {Value(u_105294)}, 2))}; invoke(t248885, NM(16), SITE(158786), t248886, uint32_t(1)); }); }); })); Value{t248884}; }));
}
}
}
(void)({ const Value t248888 = get(q2_105252->v, NM(852), SITE(158787)); set(self, NM(852), t248888, SITE(158788)); t248888; });
double mid6_105256 = ({ double t248891 = (num(get(box11_105251, NM(4), SITE(158789))) / 2.0); (t248891 - ({ Value t248890 = ({ const Value t248889[] = {get(q2_105252->v, NM(1137), SITE(158790)), box11_105251, get(q2_105252->v, NM(152), SITE(158791))}; call(G.aside5_4967, undefined, t248889, uint32_t(3)); }); (num(t248890) * num(get(q2_105252->v, NM(152), SITE(158792)))); })); }); Value d_105257 = get(q2_105252->v, NM(2811), SITE(158793)); double W9_105258 = Jround((num(get(box11_105251, NM(4), SITE(158794))) * num(d_105257))); Value at19_105259 = (truthy(get(q2_105252->v, NM(527), SITE(158797))) ? element(get(q2_105252->v, NM(527), SITE(158795)), 1.0) : get(q2_105252->v, NM(852), SITE(158796))); Value tall2_105260 = (truthy(get(q2_105252->v, NM(527), SITE(158802))) ? Value(({ Value t248893 = ({ Value t248892 = get(box11_105251, NM(140), SITE(158798)); add(t248892, element(get(q2_105252->v, NM(527), SITE(158799)), 1.0)); }); (num(t248893) - num(element(get(q2_105252->v, NM(527), SITE(158800)), 0.0))); })) : get(box11_105251, NM(140), SITE(158801))); double H7_105261 = Jround((num(tall2_105260) * num(d_105257))); double k_105262 = (num(get(q2_105252->v, NM(152), SITE(158803))) * num(d_105257)); double hy2_105263 = (num(at19_105259) * num(d_105257)); Value l_105264 = ({ const Value t248894 = get(q2_105252->v, NM(189), SITE(158804)); ({ const Value t248895[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t248894, NM(193), SITE(158805), t248895, uint32_t(1)); }); }); Value now4_105265 = ({ const Value t248896 = global(NM(218), SITE(158806)); invoke(t248896, NM(219), SITE(158807), nullptr, uint32_t(0)); }); double glow4_105266 = ({ Value t248902 = ({ const Value t248899 = get(q2_105252->v, NM(197), SITE(158808)); truthy(t248899) ? t248899 : Value((truthy(({ const Value t248897 = G.SELF2_4981; ({ const Value t248898[] = {get(q2_105252->v, NM(1137), SITE(158809))}; invoke(t248897, NM(84), SITE(158810), t248898, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t248902) * num(({ const Value t248900[] = {Value((num(({ const Value t248901 = get(get(q2_105252->v, NM(189), SITE(158811)), NM(65), SITE(158812)); truthy(t248901) ? t248901 : Value(0.0); })) * 1.5))}; call(G.clamp15_4961, undefined, t248900, uint32_t(1)); }))); }); double burn2_105267 = (truthy(get(q2_105252->v, NM(197), SITE(158813))) ? 1.0 : 0.0); double glow22_105268 = (truthy(({ const Value t248903 = get(q2_105252->v, NM(197), SITE(158814)); truthy(t248903) ? t248903 : get(get(G.SEEN_178, NM(133), SITE(158815)), NM(1487), SITE(158816)); })) ? 0.85 : 0.0); Value O2_105269 = get(self, NM(2358), SITE(158817));
(void)({ const Value t248904 = O2_105269; ({ const Value t248905[] = {get(q2_105252->v, NM(1137), SITE(158818)), get(q2_105252->v, NM(2431), SITE(158819)), ({ const Value t248906 = get(q2_105252->v, NM(2006), SITE(158820)); truthy(t248906) ? t248906 : Value(1.0); }), C7_105254}; invoke(t248904, NM(76), SITE(158821), t248905, uint32_t(4)); }); });
Value tight2_105270 = ({ const Value t248909 = ({ const Value t248908 = get(q2_105252->v, NM(1439), SITE(158822)); !truthy(t248908) ? t248908 : Value(!truthy(({ const Value t248907[] = {box11_105251}; call(G.upright3_4966, undefined, t248907, uint32_t(1)); }))); }); !truthy(t248909) ? t248909 : Value(!truthy(get(E2_105253, NM(212), SITE(158823)))); }); Value hid_105271 = (truthy(tight2_105270) ? Value(function(w17821, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105252), 0), box11_105251, C7_105254, Value(mid6_105256)}, 2)) : null); Value base11_105272 = ({ const Value t248918 = listed({tight2_105270, get(self, NM(434), SITE(158824)), get(q2_105252->v, NM(1137), SITE(158825)), get(q2_105252->v, NM(1136), SITE(158826)), Value(W9_105258), Value(H7_105261), Value(Jround(hy2_105263)), ({ const Value t248910 = Value(k_105262); ({ const Value t248911[] = {Value(2.0)}; invoke(t248910, NM(437), SITE(158827), t248911, uint32_t(1)); }); }), get(get(q2_105252->v, NM(193), SITE(158828)), NM(186), SITE(158829)), ({ const Value t248913 = ({ const Value t248912 = get(get(q2_105252->v, NM(193), SITE(158830)), NM(13), SITE(158831)); truthy(t248912) ? t248912 : get(get(q2_105252->v, NM(193), SITE(158832)), NM(760), SITE(158833)); }); truthy(t248913) ? t248913 : TX(2); }), get(O2_105269, NM(221), SITE(158834)), ({ const Value t248914 = O2_105269; ({ const Value t248915[] = {get(q2_105252->v, NM(174), SITE(158835)), Value(0.0)}; invoke(t248914, NM(986), SITE(158836), t248915, uint32_t(2)); }); }), Value(({ const double t248917 = Jround((num(({ const Value t248916 = get(q2_105252->v, NM(613), SITE(158837)); truthy(t248916) ? t248916 : Value(0.0); })) * 3.0)); set(self, NM(613), Value(t248917), SITE(158838)); t248917; }))}); invoke(t248918, NM(17), SITE(158839), nullptr, uint32_t(0)); }); Value key7_105273 = add(base11_105272, Value(Jround((glow4_105266 * 8.0)))); Value key22_105274 = ({ Value t248923 = add(add(add(base11_105272, TX(254)), Value(glow22_105268)), TX(254)); add(t248923, ({ const Value t248922 = ({ Value t248920; t248920 = ({ const Value t248921 = get(q2_105252->v, NM(3706), SITE(158840)); if (t248921.none()) goto L248919; get(t248921, NM(2342), SITE(158841)); }); L248919: t248920; }); truthy(t248922) ? t248922 : Value(0.0); })); }); bool far8_105275 = (!truthy(get(self, NM(117), SITE(158842))) || (({ double t248928 = ({ double t248926 = std::fabs(({ Value t248924 = element(l_105264, 0.0); (num(t248924) - num(element(get(self, NM(117), SITE(158843)), 0.0))); })); (t248926 + std::fabs(({ Value t248925 = element(l_105264, 1.0); (num(t248925) - num(element(get(self, NM(117), SITE(158844)), 1.0))); }))); }); (t248928 + std::fabs(({ Value t248927 = element(l_105264, 2.0); (num(t248927) - num(element(get(self, NM(117), SITE(158845)), 2.0))); }))); }) > 5.0)); Value other2_105276 = ({ const Value t248932 = get(q2_105252->v, NM(1499), SITE(158846)); !truthy(t248932) ? t248932 : ({ const bool t248931 = !truthy(get(self, NM(3705), SITE(158847))); t248931 ? Value(t248931) : ({ const bool t248930 = ((((num(now4_105265) - num(get(self, NM(81), SITE(158848)))) > 1500.0) && less(get(self, NM(1191), SITE(158849)), Value(1.0), 3)) && !less(get(q2_105252->v, NM(176), SITE(158850)), Value(0.004), 1)); !t248930 ? Value(t248930) : ({ const Value t248929[] = {get(q2_105252->v, NM(1499), SITE(158851)), get(self, NM(3705), SITE(158852))}; call(G.unlike_4980, undefined, t248929, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t248935 = (!equal(get(self, NM(1431), SITE(158853)), Value(burn2_105267)) && equal(get(self, NM(481), SITE(158854)), base11_105272)); !t248935 ? Value(t248935) : ({ const bool t248934 = !equal(key7_105273, get(self, NM(1305), SITE(158855))); t248934 ? Value(t248934) : ({ const Value t248933 = get(self, NM(3702), SITE(158856)); !truthy(t248933) ? t248933 : Value(!equal(key22_105274, get(self, NM(3702), SITE(158857)))); }); }); }))) {
{
(void)({ const Value t248936 = self; ({ const Value t248937[] = {get(self, NM(456), SITE(158858)), get(self, NM(158), SITE(158859)), get(self, NM(3699), SITE(158860)), ({ const Value t248938[] = {({ const Value t248939 = get(q2_105252->v, NM(176), SITE(158861)); truthy(t248939) ? t248939 : Value(0.0); })}; call(G.clamp15_4961, undefined, t248938, uint32_t(1)); })}; invoke(t248936, NM(400), SITE(158862), t248937, uint32_t(4)); }); });
(void)({ const Value t248940 = self; ({ const Value t248941[] = {get(self, NM(3701), SITE(158863)), get(self, NM(68), SITE(158864)), get(self, NM(3700), SITE(158865)), ({ const Value t248942[] = {({ const Value t248943 = get(q2_105252->v, NM(176), SITE(158866)); truthy(t248943) ? t248943 : Value(0.0); })}; call(G.clamp15_4961, undefined, t248942, uint32_t(1)); })}; invoke(t248940, NM(400), SITE(158867), t248941, uint32_t(4)); }); });
(void)({ const double t248944 = 0.0; set(self, NM(1191), Value(t248944), SITE(158868)); t248944; });
(void)({ const Value t248946 = ({ const Value t248945 = O2_105269; invoke(t248945, NM(3707), SITE(158869), nullptr, uint32_t(0)); }); set(self, NM(3708), t248946, SITE(158870)); t248946; });
}
}
(void)({ const double t248947 = burn2_105267; set(self, NM(1431), Value(t248947), SITE(158871)); t248947; });
(void)({ const Value t248948 = base11_105272; set(self, NM(481), t248948, SITE(158872)); t248948; });
double fresh5_105277 = 0.0;
if (truthy(({ const Value t248950 = ({ const bool t248949 = !equal(key7_105273, get(self, NM(1305), SITE(158873))); t248949 ? Value(t248949) : other2_105276; }); truthy(t248950) ? t248950 : Value((far8_105275 && ((num(now4_105265) - num(get(self, NM(81), SITE(158874)))) > 90.0))); }))) {
{
(void)({ const Value t248951 = key7_105273; set(self, NM(1305), t248951, SITE(158875)); t248951; });
(void)({ const Value t248952 = get(q2_105252->v, NM(1499), SITE(158876)); set(self, NM(3705), t248952, SITE(158877)); t248952; });
(void)({ const Value t248953 = l_105264; set(self, NM(117), t248953, SITE(158878)); t248953; });
(void)({ const Value t248954 = now4_105265; set(self, NM(81), t248954, SITE(158879)); t248954; });
(void)(fresh5_105277 = 1.0);
(void)({ const Value t248955 = self; ({ const Value t248956[] = {Value(W9_105258), Value(H7_105261), Value(k_105262), Value(hy2_105263), get(q2_105252->v, NM(1137), SITE(158880)), get(q2_105252->v, NM(193), SITE(158881)), get(q2_105252->v, NM(189), SITE(158882)), made(SHAPE(2438), {get(q2_105252->v, NM(1136), SITE(158883)), Value(glow4_105266), Value(double((({ Value t248957 = get(get(q2_105252->v, NM(174), SITE(158884)), NM(449), SITE(158885)); equal(t248957, ({ 0.0; undefined; })); }) || less(get(get(q2_105252->v, NM(174), SITE(158886)), NM(449), SITE(158887)), Value(0.0), 1)))), get(q2_105252->v, NM(152), SITE(158888)), hid_105271}), Value((mid6_105256 * num(d_105257)))}; invoke(t248955, NM(3709), SITE(158889), t248956, uint32_t(9)); }); });
(void)({ const Value t248959 = ({ const Value t248958 = O2_105269; invoke(t248958, NM(3707), SITE(158890), nullptr, uint32_t(0)); }); set(self, NM(3710), t248959, SITE(158891)); t248959; });
}
}
Value under__105278 = (truthy(get(q2_105252->v, NM(1314), SITE(158893))) ? ({ const Value t248960[] = {({ const Value t248961 = get(q2_105252->v, NM(176), SITE(158892)); truthy(t248961) ? t248961 : Value(0.0); })}; call(G.clamp15_4961, undefined, t248960, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t248964 = ({ const Value t248962 = get(q2_105252->v, NM(1314), SITE(158894)); !truthy(t248962) ? t248962 : Value(!equal(get(self, NM(3702), SITE(158895)), key22_105274)); }); !truthy(t248964) ? t248964 : Value(!truthy(({ const double t248963 = fresh5_105277; !truthy(t248963) ? Value(t248963) : Value(less(get(self, NM(1191), SITE(158896)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t248965 = key22_105274; set(self, NM(3702), t248965, SITE(158897)); t248965; });
(void)({ const Value t248966 = self; ({ const Value t248967[] = {Value(W9_105258), Value(H7_105261), Value(k_105262), Value(hy2_105263), get(q2_105252->v, NM(1137), SITE(158898)), get(q2_105252->v, NM(193), SITE(158899)), get(q2_105252->v, NM(3706), SITE(158900)), made(SHAPE(2438), {get(q2_105252->v, NM(1136), SITE(158901)), Value(glow22_105268), Value(double((({ Value t248968 = get(get(q2_105252->v, NM(174), SITE(158902)), NM(449), SITE(158903)); equal(t248968, ({ 0.0; undefined; })); }) || less(get(get(q2_105252->v, NM(174), SITE(158904)), NM(449), SITE(158905)), Value(0.0), 1)))), get(q2_105252->v, NM(152), SITE(158906)), hid_105271}), Value((mid6_105256 * num(d_105257))), get(self, NM(3699), SITE(158907)), get(self, NM(3700), SITE(158908)), ({ const Value t248969 = get(q2_105252->v, NM(1499), SITE(158909)); !truthy(t248969) ? t248969 : G.UNDER4_4979; })}; invoke(t248966, NM(3709), SITE(158910), t248967, uint32_t(12)); }); });
(void)({ const Value t248971 = ({ const Value t248970 = O2_105269; invoke(t248970, NM(3707), SITE(158911), nullptr, uint32_t(0)); }); set(self, NM(3711), t248971, SITE(158912)); t248971; });
}
} else {
if (truthy(({ const bool t248972 = !truthy(get(q2_105252->v, NM(1314), SITE(158913))); !t248972 ? Value(t248972) : get(self, NM(3702), SITE(158914)); }))) {
{
(void)({ const Value t248973 = TX(2); set(self, NM(3702), t248973, SITE(158915)); t248973; });
(void)({ Value t248980 = get(self, NM(3699), SITE(158922)); ({ const double t248979 = ({ Value t248978 = get(self, NM(3699), SITE(158920)); ({ const double t248977 = ({ Value t248976 = get(self, NM(3700), SITE(158918)); ({ const double t248975 = ({ const double t248974 = 1.0; set(get(self, NM(3700), SITE(158916)), NM(42), Value(t248974), SITE(158917)); t248974; }); set(t248976, NM(29), Value(t248975), SITE(158919)); t248975; }); }); set(t248978, NM(42), Value(t248977), SITE(158921)); t248977; }); }); set(t248980, NM(29), Value(t248979), SITE(158923)); t248979; }); });
}
}
}
bool two11_105279 = (less(under__105278, Value(0.004), 1) && equal(get(self, NM(3702), SITE(158924)), key22_105274)); bool ready7_105280 = (!less(under__105278, Value(0.004), 1) || two11_105279);
if ((less(get(self, NM(1191), SITE(158925)), Value(1.0), 0) && ready7_105280)) {
{
(void)({ const double t248982 = Jmin(1.0, num(({ Value t248981 = get(self, NM(1191), SITE(158926)); add(t248981, Value((Jmax(num(get(q2_105252->v, NM(2637), SITE(158927))), 0.004) / 0.3))); }))); set(self, NM(1191), Value(t248982), SITE(158928)); t248982; });
if (less(get(self, NM(1191), SITE(158929)), Value(1.0), 3)) {
(void)({ Value t248989 = get(self, NM(456), SITE(158936)); ({ const double t248988 = ({ Value t248987 = get(self, NM(456), SITE(158934)); ({ const double t248986 = ({ Value t248985 = get(self, NM(3701), SITE(158932)); ({ const double t248984 = ({ const double t248983 = 1.0; set(get(self, NM(3701), SITE(158930)), NM(42), Value(t248983), SITE(158931)); t248983; }); set(t248985, NM(29), Value(t248984), SITE(158933)); t248984; }); }); set(t248987, NM(42), Value(t248986), SITE(158935)); t248986; }); }); set(t248989, NM(29), Value(t248988), SITE(158937)); t248988; }); });
}
}
}
Value f__105281 = get(self, NM(1191), SITE(158938)); Value all6_105282 = ({ const Value t248990 = get(q2_105252->v, NM(375), SITE(158939)); !t248990.none() ? t248990 : Value(1.0); });
if (truthy(get(self, NM(3710), SITE(158940)))) {
{
(void)({ const Value t248991 = O2_105269; ({ const Value t248992[] = {get(self, NM(3710), SITE(158941)), (two11_105279 ? get(self, NM(3711), SITE(158942)) : null), under__105278}; invoke(t248991, NM(168), SITE(158943), t248992, uint32_t(3)); }); });
if (truthy(({ const bool t248993 = less(f__105281, Value(1.0), 0); !t248993 ? Value(t248993) : get(self, NM(3708), SITE(158944)); }))) {
(void)({ const Value t248994 = O2_105269; ({ const Value t248995[] = {get(self, NM(3708), SITE(158945)), ({ const Value t248996 = O2_105269; invoke(t248996, NM(3707), SITE(158946), nullptr, uint32_t(0)); }), f__105281}; invoke(t248994, NM(168), SITE(158947), t248995, uint32_t(3)); }); });
}
}
}
Value K2_105283 = get(self, NM(2212), SITE(158948));
(void)({ const Value t248997 = get(D11_105255, NM(2170), SITE(158949)); set(K2_105283, NM(212), t248997, SITE(158950)); t248997; });
if (({ Value t249002 = get(self, NM(83), SITE(158951)); !equal(t249002, ({ Value t249001 = add(get(q2_105252->v, NM(1137), SITE(158952)), TX(254)); add(t249001, ({ Value t248999; t248999 = ({ const Value t249000 = get(q2_105252->v, NM(2431), SITE(158953)); if (t249000.none()) goto L248998; get(t249000, NM(2005), SITE(158954)); }); L248998: t248999; })); })); })) {
{
(void)({ const Value t249007 = ({ Value t249006 = add(get(q2_105252->v, NM(1137), SITE(158955)), TX(254)); add(t249006, ({ Value t249004; t249004 = ({ const Value t249005 = get(q2_105252->v, NM(2431), SITE(158956)); if (t249005.none()) goto L249003; get(t249005, NM(2005), SITE(158957)); }); L249003: t249004; })); }); set(self, NM(83), t249007, SITE(158958)); t249007; });
(void)({ const Value t249008 = K2_105283; ({ const Value t249009[] = {get(q2_105252->v, NM(2431), SITE(158959)), ({ const Value t249010 = get(q2_105252->v, NM(2006), SITE(158960)); truthy(t249010) ? t249010 : Value(1.0); })}; invoke(t249008, NM(2527), SITE(158961), t249009, uint32_t(2)); }); });
}
}
double wide4_105284 = ({ double t249011 = (num(get(D11_105255, NM(61), SITE(158962))) * 2.0); (t249011 * num(get(q2_105252->v, NM(152), SITE(158963)))); }); double over25_105285 = (equal(get(K2_105283, NM(15), SITE(158964)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t249012 = K2_105283; ({ const Value t249013[] = {Value(Jmin(520.0, ((wide4_105284 * over25_105285) * Jmin(3.0, (num(d_105257) * 1.25)))))}; invoke(t249012, NM(111), SITE(158965), t249013, uint32_t(1)); }); });
(void)({ const Value t249014 = get(G.SEEN_178, NM(814), SITE(158966)); set(K2_105283, NM(814), t249014, SITE(158967)); t249014; });
(void)({ const Value t249015 = get(G.SEEN_178, NM(424), SITE(158968)); set(K2_105283, NM(424), t249015, SITE(158969)); t249015; });
(void)({ const Value t249016 = null; set(K2_105283, NM(146), t249016, SITE(158970)); t249016; });
(void)({ const Value t249017 = K2_105283; ({ const Value t249018[] = {get(q2_105252->v, NM(174), SITE(158971)), G.SEEN_178, get(q2_105252->v, NM(2637), SITE(158972))}; invoke(t249017, NM(451), SITE(158973), t249018, uint32_t(3)); }); });
(void)({ const Value t249019 = x_105250; invoke(t249019, NM(35), SITE(158974), nullptr, uint32_t(0)); });
(void)({ const Value t249021 = ({ const Value t249020 = get(q2_105252->v, NM(375), SITE(158975)); !t249020.none() ? t249020 : Value(1.0); }); set(x_105250, NM(30), t249021, SITE(158976)); t249021; });
(void)({ const bool t249022 = true; set(x_105250, NM(1254), Value(t249022), SITE(158977)); t249022; });
(void)({ const Value t249023 = x_105250; invoke(t249023, NM(119), SITE(158978), nullptr, uint32_t(0)); });
(void)({ const Value t249024 = x_105250; ({ const Value t249025[] = {get(box11_105251, NM(7), SITE(158979)), get(box11_105251, NM(8), SITE(158980)), get(box11_105251, NM(4), SITE(158981)), get(box11_105251, NM(140), SITE(158982))}; invoke(t249024, NM(120), SITE(158983), t249025, uint32_t(4)); }); });
(void)({ const Value t249026 = x_105250; invoke(t249026, NM(121), SITE(158984), nullptr, uint32_t(0)); });

(void)({ Value t249028 = get(self, NM(158), SITE(158985)); Value t249029 = get(self, NM(3699), SITE(158986)); Value t249030 = get(self, NM(456), SITE(158987)); Value t249031 = get(box11_105251, NM(7), SITE(158988)); double t249032 = (num(({ Value t249027 = get(box11_105251, NM(8), SITE(158989)); add(t249027, get(q2_105252->v, NM(852), SITE(158990))); })) - num(at19_105259)); f17822(t249028, t249029, t249030, t249031, t249032, get(box11_105251, NM(4), SITE(158991)), tall2_105260, f__105281, x_105250, all6_105282, two11_105279, under__105278); });
if (((less(get(q2_105252->v, NM(1267), SITE(158992)), Value(0.03), 1) && !truthy(get(E2_105253, NM(212), SITE(158993)))) && equal(all6_105282, Value(1.0)))) {
{
(void)({ const Value t249033 = x_105250; invoke(t249033, NM(35), SITE(158994), nullptr, uint32_t(0)); });
(void)({ const Value t249034 = x_105250; ({ const Value t249035[] = {({ const Value t249036 = self; ({ const Value t249037[] = {q2_105252->v, D11_105255, Value(mid6_105256), box11_105251}; invoke(t249036, NM(284), SITE(158995), t249037, uint32_t(4)); }); }), TX(194)}; invoke(t249034, NM(121), SITE(158996), t249035, uint32_t(2)); }); });
(void)({ const Value t249038 = TX(742); set(x_105250, NM(517), t249038, SITE(158997)); t249038; });
(void)({ const double t249039 = Jmin(1.0, (1.1 * num(get(q2_105252->v, NM(1267), SITE(158998))))); set(x_105250, NM(30), Value(t249039), SITE(158999)); t249039; });
(void)({ const Value t249040 = x_105250; ({ const Value t249041[] = {get(self, NM(158), SITE(159000)), get(box11_105251, NM(7), SITE(159001)), Value((num(({ Value t249042 = get(box11_105251, NM(8), SITE(159002)); add(t249042, get(q2_105252->v, NM(852), SITE(159003))); })) - num(at19_105259))), get(box11_105251, NM(4), SITE(159004)), tall2_105260}; invoke(t249040, NM(47), SITE(159005), t249041, uint32_t(5)); }); });
(void)({ const Value t249043 = x_105250; invoke(t249043, NM(40), SITE(159006), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105252->v, NM(2939), SITE(159007)))) {
(void)({ const Value t249044 = get(q2_105252->v, NM(2939), SITE(159008)); ({ const Value t249045[] = {x_105250, made(SHAPE(2439), {add(get(box11_105251, NM(7), SITE(159009)), Value(mid6_105256)), ({ Value t249046 = get(box11_105251, NM(8), SITE(159010)); add(t249046, get(q2_105252->v, NM(852), SITE(159011))); }), get(q2_105252->v, NM(152), SITE(159012)), get(q2_105252->v, NM(189), SITE(159013))})}; invoke(t249044, NM(159), SITE(159014), t249045, uint32_t(2)); }); });
}
if (truthy(({ const Value t249054 = ({ const Value t249053 = ({ Value t249048; t249048 = ({ const Value t249049 = get(q2_105252->v, NM(1499), SITE(159015)); if (t249049.none()) goto L249047; get(t249049, NM(1015), SITE(159016)); }); L249047: t249048; }); !truthy(t249053) ? t249053 : ({ Value t249051; t249051 = ({ const Value t249052 = get(self, NM(2505), SITE(159017)); if (t249052.none()) goto L249050; lengthOf(t249052, SITE(159018)); }); L249050: t249051; }); }); !truthy(t249054) ? t249054 : Value(equal(all6_105282, Value(1.0))); }))) {
{
double t_105304 = (truthy(get(C7_105254, NM(1304), SITE(159019))) ? (-1.0) : 1.0);
(void)({ const Value t249055 = x_105250; invoke(t249055, NM(35), SITE(159020), nullptr, uint32_t(0)); });
(void)({ const Value t249056 = x_105250; ({ const Value t249057[] = {add(get(box11_105251, NM(7), SITE(159021)), Value(mid6_105256)), ({ Value t249058 = get(box11_105251, NM(8), SITE(159022)); add(t249058, get(q2_105252->v, NM(852), SITE(159023))); })}; invoke(t249056, NM(187), SITE(159024), t249057, uint32_t(2)); }); });
(void)({ const Value t249059 = x_105250; ({ const Value t249060[] = {Value((num(get(q2_105252->v, NM(152), SITE(159025))) * t_105304)), Value((-num(get(q2_105252->v, NM(152), SITE(159026)))))}; invoke(t249059, NM(188), SITE(159027), t249060, uint32_t(2)); }); });
(void)({ const Value t249061 = x_105250; ({ const Value t249062[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159028)))))}; invoke(t249061, NM(187), SITE(159029), t249062, uint32_t(2)); }); });
(void)({ Value t249065 = ({ const Value t249063 = get(self, NM(2505), SITE(159030)); ({ const Value t249064[] = {Value(function(w17823, "", 1, {}, 2))}; invoke(t249063, NM(70), SITE(159031), t249064, uint32_t(1)); }); }); Value t249066 = get(get(q2_105252->v, NM(1499), SITE(159032)), NM(1015), SITE(159033)); f5335(x_105250, t249065, t249066, (less(get(q2_105252->v, NM(176), SITE(159035)), Value(0.5), 1) ? G.UNDER4_4979 : get(q2_105252->v, NM(1499), SITE(159034))), t_105304); });
(void)({ const Value t249067 = x_105250; invoke(t249067, NM(40), SITE(159036), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105254, NM(2343), SITE(159037)))) {
{
(void)({ const Value t249068 = x_105250; invoke(t249068, NM(35), SITE(159038), nullptr, uint32_t(0)); });
(void)({ const Value t249069 = x_105250; ({ const Value t249070[] = {add(get(box11_105251, NM(7), SITE(159039)), Value(mid6_105256)), ({ Value t249071 = get(box11_105251, NM(8), SITE(159040)); add(t249071, get(q2_105252->v, NM(852), SITE(159041))); })}; invoke(t249069, NM(187), SITE(159042), t249070, uint32_t(2)); }); });
(void)({ const Value t249072 = x_105250; ({ const Value t249073[] = {get(q2_105252->v, NM(152), SITE(159043)), get(q2_105252->v, NM(152), SITE(159044))}; invoke(t249072, NM(188), SITE(159045), t249073, uint32_t(2)); }); });
(void)({ Value t249074 = get(C7_105254, NM(2343), SITE(159046)); Value t249075 = get(q2_105252->v, NM(174), SITE(159047)); bool t249076 = less(get(K2_105283, NM(665), SITE(159048)), Value(0.3), 1); f364(x_105250, t249074, t249075, t249076, get(q2_105252->v, NM(197), SITE(159049))); });
(void)({ const Value t249077 = x_105250; invoke(t249077, NM(40), SITE(159050), nullptr, uint32_t(0)); });
}
}
Value own9_105287 = made(SHAPE(2440), {get(q2_105252->v, NM(488), SITE(159051)), get(q2_105252->v, NM(152), SITE(159052)), Value(k_105262), hid_105271});
(void)({ const Value t249078 = x_105250; invoke(t249078, NM(35), SITE(159053), nullptr, uint32_t(0)); });
(void)({ const Value t249079 = x_105250; ({ const Value t249080[] = {add(get(box11_105251, NM(7), SITE(159054)), Value(mid6_105256)), ({ Value t249081 = get(box11_105251, NM(8), SITE(159055)); add(t249081, get(q2_105252->v, NM(852), SITE(159056))); })}; invoke(t249079, NM(187), SITE(159057), t249080, uint32_t(2)); }); });
(void)({ const Value t249082 = x_105250; ({ const Value t249083[] = {get(q2_105252->v, NM(152), SITE(159058)), get(q2_105252->v, NM(152), SITE(159059))}; invoke(t249082, NM(188), SITE(159060), t249083, uint32_t(2)); }); });
(void)({ const Value t249084 = O2_105269; ({ const Value t249085[] = {x_105250, get(q2_105252->v, NM(174), SITE(159061)), get(q2_105252->v, NM(2637), SITE(159062)), own9_105287}; invoke(t249084, NM(1015), SITE(159063), t249085, uint32_t(4)); }); });
(void)({ const Value t249086 = x_105250; invoke(t249086, NM(40), SITE(159064), nullptr, uint32_t(0)); });
Value cx_105288 = ({ Value t249088 = add(get(box11_105251, NM(7), SITE(159065)), Value(mid6_105256)); add(t249088, Value(({ Value t249087 = get(D11_105255, NM(7), SITE(159066)); (num(t249087) * num(get(q2_105252->v, NM(152), SITE(159067)))); }))); }); double cy_105289 = ({ Value t249091 = ({ Value t249089 = get(box11_105251, NM(8), SITE(159068)); add(t249089, get(q2_105252->v, NM(852), SITE(159069))); }); (num(t249091) - ({ Value t249090 = get(D11_105255, NM(8), SITE(159070)); (num(t249090) * num(get(q2_105252->v, NM(152), SITE(159071)))); })); }); double r4_105290 = (wide4_105284 / 2.0);
(void)({ const Value t249098 = ({ Arr* t249092 = array(2); spread(t249092, (equal(get(q2_105252->v, NM(1137), SITE(159073)), Value(13.0)) ? ({ const Value t249093 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t249094[] = {Value(function(w17824, "", 1, {cx_105288, Value(reinterpret_cast<uint64_t>(q2_105252), 0), Value(cy_105289)}, 2))}; invoke(t249093, NM(16), SITE(159072), t249094, uint32_t(1)); }); }) : listed({listed({cx_105288, Value(cy_105289), Value(r4_105290)})}))); spread(t249092, ({ const Value t249096 = ({ const Value t249095[] = {get(q2_105252->v, NM(1137), SITE(159074))}; call(G.large_227, undefined, t249095, uint32_t(1)); }); ({ const Value t249097[] = {Value(function(w17825, "", 1, {cx_105288, D11_105255, Value(reinterpret_cast<uint64_t>(q2_105252), 0), Value(cy_105289)}, 2))}; invoke(t249096, NM(16), SITE(159075), t249097, uint32_t(1)); }); })); Value{t249092}; }); set(self, NM(1022), t249098, SITE(159076)); t249098; });
(void)({ const Value t249104 = ({ const Value t249102 = (truthy(({ const Value t249101[] = {box11_105251}; call(G.upright3_4966, undefined, t249101, uint32_t(1)); })) ? Value(array()) : ({ const Value t249100 = ({ Value t249099 = G.KNOBS_4982; element(t249099, get(q2_105252->v, NM(1137), SITE(159077))); }); truthy(t249100) ? t249100 : Value(array()); })); ({ const Value t249103[] = {Value(function(w17826, "", 1, {cx_105288, D11_105255, Value(reinterpret_cast<uint64_t>(q2_105252), 0), Value(cy_105289)}, 2))}; invoke(t249102, NM(16), SITE(159078), t249103, uint32_t(1)); }); }); set(self, NM(3712), t249104, SITE(159079)); t249104; });
(void)({ const Value t249108 = ({ const Value t249106 = ({ const Value t249105[] = {get(q2_105252->v, NM(1137), SITE(159080)), C7_105254}; call(G.small_231, undefined, t249105, uint32_t(2)); }); ({ const Value t249107[] = {Value(function(w17827, "", 1, {box11_105251, Value(mid6_105256), Value(reinterpret_cast<uint64_t>(q2_105252), 0)}, 2))}; invoke(t249106, NM(16), SITE(159081), t249107, uint32_t(1)); }); }); set(self, NM(3713), t249108, SITE(159082)); t249108; });
{
Value f3_105316 = ({ const Value t249109[] = {get(q2_105252->v, NM(1137), SITE(159083)), C7_105254}; call(G.tank_233, undefined, t249109, uint32_t(2)); });
(void)({ const bool t249113 = ((!!truthy(f3_105316) && ((mid6_105256 + ({ Value t249110 = element(f3_105316, 0.0); (num(t249110) * num(get(q2_105252->v, NM(152), SITE(159084)))); })) > (-2.0))) && ({ double t249112 = (mid6_105256 + ({ Value t249111 = element(f3_105316, 1.0); (num(t249111) * num(get(q2_105252->v, NM(152), SITE(159085)))); })); less(Value(t249112), add(get(box11_105251, NM(4), SITE(159086)), Value(2.0)), 0); })); set(self, NM(710), Value(t249113), SITE(159087)); t249113; });
}
if (!truthy(get(D11_105255, NM(150), SITE(159088)))) {
(void)({ const Value t249114 = self; ({ const Value t249115[] = {x_105250, K2_105283, cx_105288, Value(cy_105289), Value(r4_105290), Value(over25_105285)}; invoke(t249114, NM(2291), SITE(159089), t249115, uint32_t(6)); }); });
}
if (truthy(({ const bool t249116 = equal(get(q2_105252->v, NM(1137), SITE(159090)), Value(1.0)); !t249116 ? Value(t249116) : get(D11_105255, NM(61), SITE(159091)); }))) {
{
double s2_105317 = (r4_105290 / 77.2);
(void)({ const Value t249117 = x_105250; invoke(t249117, NM(35), SITE(159092), nullptr, uint32_t(0)); });
(void)({ const Value t249118 = x_105250; ({ const Value t249119[] = {cx_105288, Value((cy_105289 + (20.0 * s2_105317)))}; invoke(t249118, NM(187), SITE(159093), t249119, uint32_t(2)); }); });
(void)({ const Value t249120 = x_105250; ({ const Value t249121[] = {Value(s2_105317), Value(s2_105317)}; invoke(t249120, NM(188), SITE(159094), t249121, uint32_t(2)); }); });
Value p_105318 = ({ const Value t249122[] = {x_105250, Value(s2_105317)}; construct(G.Pen_147, t249122, uint32_t(2)); });
(void)({ const Value t249126 = ({ const Value t249125 = get(G.SEEN_178, NM(133), SITE(159095)); !truthy(t249125) ? t249125 : Value(less(({ const Value t249123 = global(NM(14), SITE(159096)); ({ Arr* t249124 = array(1); spread(t249124, get(get(G.SEEN_178, NM(133), SITE(159097)), NM(756), SITE(159098))); const Value t249124r = invoke(t249123, NM(130), SITE(159099), t249124->a, uint32_t(t249124->n)); keep(t249124); t249124r; }); }), Value(0.5), 0)); }); set(p_105318, NM(607), t249126, SITE(159100)); t249126; });
(void)({ const Value t249127 = p_105318; ({ const Value t249128[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t249129 = p_105318; ({ const Value t249130[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t249129, NM(1847), SITE(159101), t249130, uint32_t(3)); }); }), TX(5519)}; invoke(t249127, NM(581), SITE(159102), t249128, uint32_t(4)); }); });
(void)({ const Value t249131 = p_105318; ({ const Value t249132[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105283, NM(224), SITE(159103)), TX(5858)}; invoke(t249131, NM(133), SITE(159104), t249132, uint32_t(6)); }); });
(void)({ const Value t249133 = x_105250; invoke(t249133, NM(40), SITE(159105), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105252->v, NM(1137), SITE(159106)), Value(12.0))) {
{
(void)({ const Value t249134 = x_105250; invoke(t249134, NM(35), SITE(159107), nullptr, uint32_t(0)); });
(void)({ const Value t249135 = x_105250; ({ const Value t249136[] = {cx_105288, Value(cy_105289)}; invoke(t249135, NM(187), SITE(159108), t249136, uint32_t(2)); }); });
double s2_105319 = (r4_105290 / 100.0); Value p_105320 = ({ const Value t249137[] = {x_105250, Value(s2_105319)}; construct(G.Pen_147, t249137, uint32_t(2)); }); Value t_105321 = ({ const Value t249138 = get(q2_105252->v, NM(174), SITE(159109)); truthy(t249138) ? t249138 : Value(object()); }); bool go4_105322 = !!truthy(get(t_105321, NM(449), SITE(159110))); bool all7_105323 = less(get(K2_105283, NM(665), SITE(159111)), Value(0.0), 1);
(void)({ const Value t249139 = x_105250; ({ const Value t249140[] = {Value(s2_105319), Value(s2_105319)}; invoke(t249139, NM(188), SITE(159112), t249140, uint32_t(2)); }); });
(void)({ const Value t249144 = ({ const Value t249143 = get(G.SEEN_178, NM(133), SITE(159113)); !truthy(t249143) ? t249143 : Value(less(({ const Value t249141 = global(NM(14), SITE(159114)); ({ Arr* t249142 = array(1); spread(t249142, get(get(G.SEEN_178, NM(133), SITE(159115)), NM(756), SITE(159116))); const Value t249142r = invoke(t249141, NM(130), SITE(159117), t249142->a, uint32_t(t249142->n)); keep(t249142); t249142r; }); }), Value(0.5), 0)); }); set(p_105320, NM(607), t249144, SITE(159118)); t249144; });
bool oil3_105324 = (go4_105322 && less(({ const Value t249145 = get(t_105321, NM(2695), SITE(159119)); truthy(t249145) ? t249145 : Value(0.0); }), Value(0.7), 0)); bool dry6_105325 = (go4_105322 && !!truthy(get(t_105321, NM(2696), SITE(159120))));
for (Walk t249146(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105324)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105325)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105322 && !truthy(get(t_105321, NM(38), SITE(159121)))))})})); t249146.next();) { const Value t249147 = listOf(t249146.now()); Value X_105326 = element(t249147, 0.0); Value Y_105327 = element(t249147, 1.0); Value c2_105328 = element(t249147, 2.0); Value on14_105329 = element(t249147, 3.0);
if (truthy(({ const Value t249148 = on14_105329; truthy(t249148) ? t249148 : Value((go4_105322 && all7_105323)); }))) {
(void)({ const Value t249149 = p_105320; ({ const Value t249150[] = {Value((({ double t249151 = (num(X_105326) * 10.0); (t249151 * num(get(q2_105252->v, NM(152), SITE(159122)))); }) / r4_105290)), Value((({ double t249152 = (num(Y_105327) * 10.0); (t249152 * num(get(q2_105252->v, NM(152), SITE(159123)))); }) / r4_105290)), Value(((90.0 * num(get(q2_105252->v, NM(152), SITE(159124)))) / r4_105290)), c2_105328, ({ const bool t249153 = (go4_105322 && all7_105323); t249153 ? Value(t249153) : on14_105329; }), TX(4416)}; invoke(t249149, NM(133), SITE(159125), t249150, uint32_t(6)); }); });
}
}
(void)({ const Value t249154 = x_105250; invoke(t249154, NM(40), SITE(159126), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105283, NM(146), SITE(159127)))) {
(void)({ const Value t249155 = get(get(G.Tach_186, NM(545), SITE(159128)), NM(98), SITE(159129)); ({ Arr* t249156 = array(4); t249156->push(K2_105283); t249156->push(x_105250); t249156->push(made(SHAPE(2441), {cx_105288, Value(0.0), Value((52.0 + (r4_105290 * 0.8))), Value((r4_105290 * 1.6)), Value(((cy_105289 - r4_105290) - 15.0))})); spread(t249156, get(K2_105283, NM(146), SITE(159130))); const Value t249156r = invoke(t249155, NM(516), SITE(159131), t249156->a, uint32_t(t249156->n)); keep(t249156); t249156r; }); });
}
Value w_105291 = get(C7_105254, NM(150), SITE(159132)); double R6_105292 = (num(get(self, NM(329), SITE(159133))) / num(d_105257));
(void)({ const Value t249157 = x_105250; invoke(t249157, NM(35), SITE(159134), nullptr, uint32_t(0)); });
(void)({ const Value t249158 = x_105250; ({ const Value t249159[] = {({ Value t249161 = add(get(box11_105251, NM(7), SITE(159135)), Value(mid6_105256)); add(t249161, Value(({ Value t249160 = get(w_105291, NM(7), SITE(159136)); (num(t249160) * num(get(q2_105252->v, NM(152), SITE(159137)))); }))); }), Value(({ Value t249166 = ({ Value t249162 = get(box11_105251, NM(8), SITE(159138)); add(t249162, get(q2_105252->v, NM(852), SITE(159139))); }); (num(t249166) - ({ Value t249165 = ({ const Value t249163 = _Cab_105171->v; ({ const Value t249164[] = {get(q2_105252->v, NM(1137), SITE(159140))}; invoke(t249163, NM(3693), SITE(159141), t249164, uint32_t(1)); }); }); (num(t249165) * num(get(q2_105252->v, NM(152), SITE(159142)))); })); }))}; invoke(t249158, NM(187), SITE(159143), t249159, uint32_t(2)); }); });
(void)({ const Value t249167 = x_105250; ({ const Value t249168[] = {Value(1.0), ({ const Value t249169 = get(w_105291, NM(1228), SITE(159144)); truthy(t249169) ? t249169 : Value(1.0); })}; invoke(t249167, NM(188), SITE(159145), t249168, uint32_t(2)); }); });
(void)({ const Value t249170 = x_105250; ({ const Value t249171[] = {(truthy(get(E2_105253, NM(212), SITE(159148))) ? ({ const Value t249172[] = {Value((num(get(q2_105252->v, NM(639), SITE(159146))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4961, undefined, t249172, uint32_t(3)); }) : get(q2_105252->v, NM(639), SITE(159147)))}; invoke(t249170, NM(279), SITE(159149), t249171, uint32_t(1)); }); });
(void)({ Value t249173 = get(self, NM(68), SITE(159150)); Value t249174 = get(self, NM(3700), SITE(159151)); f17822(t249173, t249174, get(self, NM(3701), SITE(159152)), Value((-R6_105292)), (-R6_105292), Value((2.0 * R6_105292)), Value((2.0 * R6_105292)), f__105281, x_105250, all6_105282, two11_105279, under__105278); });
if (truthy(({ const Value t249183 = ({ const Value t249178 = ({ Value t249176; t249176 = ({ const Value t249177 = get(q2_105252->v, NM(1499), SITE(159153)); if (t249177.none()) goto L249175; get(t249177, NM(1015), SITE(159154)); }); L249175: t249176; }); !truthy(t249178) ? t249178 : Value(equal(all6_105282, Value(1.0))); }); !truthy(t249183) ? t249183 : ({ Value t249180; t249180 = ({ const Value t249181 = get(self, NM(2505), SITE(159155)); if (t249181.none()) goto L249179; ({ const Value t249182[] = {Value(function(w17828, "", 1, {}, 2))}; invoke(t249181, NM(73), SITE(159156), t249182, uint32_t(1)); }); }); L249179: t249180; }); }))) {
{
(void)({ const Value t249184 = x_105250; invoke(t249184, NM(35), SITE(159157), nullptr, uint32_t(0)); });
(void)({ const Value t249185 = x_105250; ({ const Value t249186[] = {get(q2_105252->v, NM(152), SITE(159158)), Value((-num(get(q2_105252->v, NM(152), SITE(159159)))))}; invoke(t249185, NM(188), SITE(159160), t249186, uint32_t(2)); }); });
(void)({ Value t249189 = ({ const Value t249187 = get(self, NM(2505), SITE(159161)); ({ const Value t249188[] = {Value(function(w17829, "", 1, {}, 2))}; invoke(t249187, NM(70), SITE(159162), t249188, uint32_t(1)); }); }); Value t249190 = get(get(q2_105252->v, NM(1499), SITE(159163)), NM(1015), SITE(159164)); f5335(x_105250, t249189, t249190, (less(get(q2_105252->v, NM(176), SITE(159166)), Value(0.5), 1) ? G.UNDER4_4979 : get(q2_105252->v, NM(1499), SITE(159165))), MISSING); });
(void)({ const Value t249191 = x_105250; invoke(t249191, NM(40), SITE(159167), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t249192 = get(O2_105269, NM(207), SITE(159168)); ({ const Value t249193[] = {Value(function(w17830, "", 1, {}, 2))}; invoke(t249192, NM(73), SITE(159169), t249193, uint32_t(1)); }); }))) {
{
(void)({ const Value t249194 = x_105250; ({ const Value t249195[] = {get(q2_105252->v, NM(152), SITE(159170)), get(q2_105252->v, NM(152), SITE(159171))}; invoke(t249194, NM(188), SITE(159172), t249195, uint32_t(2)); }); });
(void)({ const Value t249196 = O2_105269; ({ const Value t249197[] = {x_105250, get(q2_105252->v, NM(174), SITE(159173)), Value(0.0), ({ Obj* t249198 = object(2); copyInto(t249198, own9_105287); t249198->put(NM(382), Value(1.0)); Value{t249198}; })}; invoke(t249196, NM(1015), SITE(159174), t249197, uint32_t(4)); }); });
}
}
(void)({ const Value t249199 = x_105250; invoke(t249199, NM(40), SITE(159175), nullptr, uint32_t(0)); });
if (truthy(get(D11_105255, NM(150), SITE(159176)))) {
(void)({ const Value t249200 = self; ({ const Value t249201[] = {x_105250, K2_105283, cx_105288, Value(cy_105289), Value(r4_105290), Value(over25_105285)}; invoke(t249200, NM(2291), SITE(159177), t249201, uint32_t(6)); }); });
}
(void)({ const Value t249202 = x_105250; invoke(t249202, NM(40), SITE(159178), nullptr, uint32_t(0)); });
return Value(true);
}
// facepalm 151342
Value w17912(const Call& c) { Globals& G = *now_; (void)c;     Value o_105902 = c[0]; Value u_105903 = c[1]; 
return ({ const Value t250317[] = {o_105902, Value(G.STAND2_5034), Value(5.0), Value((18.0 * num(({ const Value t250318[] = {Value((num(u_105903) * 2.0))}; call(G.ease10_5017, undefined, t250318, uint32_t(1)); })))), TX(2299), (less(u_105903, Value(0.25), 1) ? TX(961) : TX(2299))}; call(G.pose3_5050, undefined, t250317, uint32_t(6)); });
}
// function 152371
Value w17989(const Call& c) { (void)c;     Value s2_106249 = c[0]; 
(void)({ const bool t251546 = false; set(s2_106249, NM(310), Value(t251546), SITE(160859)); t251546; });
(void)({ const Value t251547 = TX(2774); set(s2_106249, NM(84), t251547, SITE(160860)); t251547; });
return undefined;
}
// wall 152907
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106495 = c[0]; Value v_106496 = c[1]; Value p_106497 = c[2]; 
Value k_106498 = get(v_106496, NM(152), SITE(161691)); Value y_106499 = get(v_106496, NM(8), SITE(161692)); Value c2_106500 = get(self, NM(2195), SITE(161693)); bool soft9_106501 = (equal(get(self, NM(83), SITE(161694)), TX(772)) || equal(get(self, NM(83), SITE(161695)), TX(4197))); Value push_106502 = (truthy(c2_106500) ? get(c2_106500, NM(127), SITE(161696)) : Value(0.0)); double deep4_106503 = (soft9_106501 ? 2.6 : 3.7); double most2_106504 = (soft9_106501 ? 0.9 : 0.55); double squeeze2_106505 = Jmin(num(push_106502), (deep4_106503 * most2_106504)); double slide4_106506 = (num(push_106502) - squeeze2_106505); Value X0_106507 = add(p_106497, Value((num(push_106502) * num(k_106498)))); Value X1_106508 = add(p_106497, Value(((deep4_106503 + slide4_106506) * num(k_106498)))); Value Tn_106509 = ({ const Value t252457 = get(self, NM(372), SITE(161697)); truthy(t252457) ? t252457 : Value(function(w18021, "", 1, {}, 2)); });
(void)({ const double t252458 = 1.0; set(x_106495, NM(290), Value(t252458), SITE(161698)); t252458; });
(void)({ const Value t252459 = x_106495; invoke(t252459, NM(35), SITE(161699), nullptr, uint32_t(0)); });
if (soft9_106501) {
{
double h4_106511 = (1.25 * num(k_106498)); double after_106512 = (truthy(c2_106500) ? ({ Value t252460 = get(c2_106500, NM(174), SITE(161700)); (num(t252460) - num(get(c2_106500, NM(790), SITE(161701)))); }) : 0.0); double dent_106513 = (truthy(c2_106500) ? ((num(add(push_106502, Value((0.25 * num(({ const Value t252461[] = {Value((num(get(c2_106500, NM(296), SITE(161702))) / 15.0))}; call(G.clamp19_5015, undefined, t252461, uint32_t(1)); })))))) * num(k_106498)) * ((after_106512 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_106512) * 2.2))))) : 0.0); double wob_106514 = (truthy(c2_106500) ? ((({ double t252462 = std::sin((num(get(c2_106500, NM(174), SITE(161703))) * 21.0)); (t252462 * std::exp(((-num(get(c2_106500, NM(174), SITE(161704)))) * 2.4))); }) * 0.07) * num(k_106498)) : 0.0);
(void)({ const Value t252464 = ({ const Value t252463[] = {TX(4218)}; call(Tn_106509, undefined, t252463, uint32_t(1)); }); set(x_106495, NM(27), t252464, SITE(161705)); t252464; });
(void)({ const Value t252466 = ({ const Value t252465 = get(self, NM(2769), SITE(161706)); truthy(t252465) ? t252465 : G.EDGE6_5053; }); set(x_106495, NM(289), t252466, SITE(161707)); t252466; });
(void)({ const double t252467 = 1.2; set(x_106495, NM(290), Value(t252467), SITE(161708)); t252467; });
(void)({ const Value t252468 = x_106495; invoke(t252468, NM(119), SITE(161709), nullptr, uint32_t(0)); });
(void)({ const Value t252469 = x_106495; ({ const Value t252470[] = {p_106497, y_106499}; invoke(t252469, NM(326), SITE(161710), t252470, uint32_t(2)); }); });
(void)({ const Value t252471 = x_106495; ({ const Value t252472[] = {Value(({ Value t252473 = add(p_106497, Value((dent_106513 * 0.7))); (num(t252473) - (0.1 * num(k_106498))); })), Value((num(y_106499) - (h4_106511 * 0.25))), add(p_106497, Value(dent_106513)), Value((num(y_106499) - (h4_106511 * 0.4))), add(p_106497, Value((dent_106513 * 0.85))), Value((num(y_106499) - (h4_106511 * 0.62)))}; invoke(t252471, NM(338), SITE(161711), t252472, uint32_t(6)); }); });
(void)({ const Value t252474 = x_106495; ({ const Value t252475[] = {add(p_106497, Value((dent_106513 * 0.2))), Value(((num(y_106499) - (h4_106511 * 1.04)) - wob_106514)), add(add(p_106497, Value((0.3 * num(k_106498)))), Value((dent_106513 * 0.1))), Value(((num(y_106499) - h4_106511) - wob_106514))}; invoke(t252474, NM(327), SITE(161712), t252475, uint32_t(4)); }); });
(void)({ const Value t252476 = x_106495; ({ const Value t252477[] = {add(p_106497, Value((deep4_106503 * num(k_106498)))), Value(((num(y_106499) - h4_106511) + wob_106514))}; invoke(t252476, NM(276), SITE(161713), t252477, uint32_t(2)); }); });
(void)({ const Value t252478 = x_106495; ({ const Value t252479[] = {add(p_106497, Value((deep4_106503 * num(k_106498)))), y_106499}; invoke(t252478, NM(276), SITE(161714), t252479, uint32_t(2)); }); });
(void)({ const Value t252480 = x_106495; invoke(t252480, NM(277), SITE(161715), nullptr, uint32_t(0)); });
(void)({ const Value t252481 = x_106495; invoke(t252481, NM(204), SITE(161716), nullptr, uint32_t(0)); });
(void)({ const Value t252482 = x_106495; invoke(t252482, NM(291), SITE(161717), nullptr, uint32_t(0)); });
(void)({ const double t252483 = 0.45; set(x_106495, NM(30), Value(t252483), SITE(161718)); t252483; });
(void)({ const Value t252484 = x_106495; invoke(t252484, NM(119), SITE(161719), nullptr, uint32_t(0)); });
{ double n3_106515 = 1.0;
for (; (n3_106515 < 4.0); (n3_106515 = (n3_106515 + 1.0))) {
{
Value q2_106516 = ({ Value t252487 = add(p_106497, Value((({ double t252486 = (deep4_106503 * num(k_106498)); (t252486 * n3_106515); }) / 4.0))); add(t252487, Value((dent_106513 * (1.0 - (n3_106515 / 4.0))))); });
(void)({ const Value t252488 = x_106495; ({ const Value t252489[] = {q2_106516, y_106499}; invoke(t252488, NM(326), SITE(161720), t252489, uint32_t(2)); }); });
(void)({ const Value t252490 = x_106495; ({ const Value t252491[] = {add(add(q2_106516, Value((0.05 * num(k_106498)))), Value(wob_106514)), Value((num(y_106499) - (h4_106511 * 0.5))), q2_106516, Value(((num(y_106499) - h4_106511) + (wob_106514 * 0.5)))}; invoke(t252490, NM(327), SITE(161721), t252491, uint32_t(4)); }); });
}
} }
(void)({ const Value t252492 = x_106495; invoke(t252492, NM(291), SITE(161722), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_106517 = 6.0; double cw_106518 = ((num(X1_106508) - num(X0_106507)) / rows6_106517); double th2_106519 = (0.205 * num(k_106498)); double bulge_106520 = (1.0 + ((0.25 * squeeze2_106505) / (deep4_106503 * most2_106504))); Value ink2_106521 = ({ const Value t252493 = get(self, NM(2769), SITE(161723)); truthy(t252493) ? t252493 : G.EDGE6_5053; }); Value PAINT5_106522 = listed({({ const Value t252494[] = {TX(14046)}; call(Tn_106509, undefined, t252494, uint32_t(1)); }), ({ const Value t252495[] = {TX(4218)}; call(Tn_106509, undefined, t252495, uint32_t(1)); })}); Value BLACK23_106523 = listed({({ const Value t252496[] = {TX(395)}; call(Tn_106509, undefined, t252496, uint32_t(1)); }), ({ const Value t252497[] = {TX(2777)}; call(Tn_106509, undefined, t252497, uint32_t(1)); }), ({ const Value t252498[] = {TX(6360)}; call(Tn_106509, undefined, t252498, uint32_t(1)); })});

(void)({ const Value t252499 = ink2_106521; set(x_106495, NM(289), t252499, SITE(161724)); t252499; });
(void)({ const double t252500 = (less(k_106498, Value(17.0), 1) ? 0.9 : 0.6); set(x_106495, NM(290), Value(t252500), SITE(161725)); t252500; });
{ double r4_106529 = 0.0;
for (; (r4_106529 < rows6_106517); (r4_106529 = (r4_106529 + 1.0))) {
{ double n3_106530 = 0.0;
for (; (n3_106530 < 5.0); (n3_106530 = (n3_106530 + 1.0))) {
{
if (truthy(({ double t252503 = r4_106529; f18022(t252503, n3_106530, c2_106500); }))) {
continue;
}
double s2_106531 = (truthy(c2_106500) ? (((std::sin(({ double t252504 = (r4_106529 * 2.1); (t252504 + (n3_106530 * 1.7)); })) * 0.05) * squeeze2_106505) * num(k_106498)) : 0.0); Value a2_106532 = add(add(add(X0_106507, Value((r4_106529 * cw_106518))), Value(s2_106531)), Value(0.5)); double b_106533 = (num(y_106499) - (((n3_106530 + 1.0) * th2_106519) * bulge_106520)); double w_106534 = Jmax(2.0, (cw_106518 - 1.0)); double h4_106535 = Jmax(1.0, (th2_106519 * bulge_106520));
if ((less(a2_106532, get(v_106496, NM(4), SITE(161726)), 1) || less(add(a2_106532, Value(w_106534)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t252506 = (truthy(r4_106529) ? element(BLACK23_106523, Jmod(({ double t252505 = (r4_106529 * 5.0); (t252505 + (n3_106530 * 7.0)); }), 3.0)) : element(PAINT5_106522, double(i32(n3_106530) & i32(1.0)))); set(x_106495, NM(27), t252506, SITE(161727)); t252506; });
(void)({ const Value t252507 = x_106495; invoke(t252507, NM(119), SITE(161728), nullptr, uint32_t(0)); });
if (less(k_106498, Value(12.0), 1)) {
(void)({ const Value t252508 = x_106495; ({ const Value t252509[] = {a2_106532, Value((b_106533 + 0.4)), Value(w_106534), Value((h4_106535 - 0.6)), Value((h4_106535 * 0.42))}; invoke(t252508, NM(1626), SITE(161729), t252509, uint32_t(5)); }); });
} else {
(void)({ const Value t252510 = x_106495; ({ const Value t252511[] = {a2_106532, Value(b_106533), Value(w_106534), Value((h4_106535 - 0.5))}; invoke(t252510, NM(120), SITE(161730), t252511, uint32_t(4)); }); });
}
(void)({ const Value t252512 = x_106495; invoke(t252512, NM(204), SITE(161731), nullptr, uint32_t(0)); });
(void)({ const Value t252513 = x_106495; invoke(t252513, NM(291), SITE(161732), nullptr, uint32_t(0)); });
if (less(k_106498, Value(17.0), 1)) {
{
(void)({ const Value t252514 = (truthy(r4_106529) ? TX(14047) : TX(14048)); set(x_106495, NM(27), t252514, SITE(161733)); t252514; });
(void)({ const Value t252515 = x_106495; ({ const Value t252516[] = {add(a2_106532, Value((h4_106535 * 0.4))), Value((b_106533 + (h4_106535 * 0.18))), Value((w_106534 - (h4_106535 * 0.8))), Value(Jmax(0.7, (h4_106535 * 0.12)))}; invoke(t252515, NM(46), SITE(161734), t252516, uint32_t(4)); }); });
(void)({ const Value t252517 = (truthy(r4_106529) ? TX(12072) : TX(4439)); set(x_106495, NM(289), t252517, SITE(161735)); t252517; });
(void)({ const Value t252518 = x_106495; invoke(t252518, NM(119), SITE(161736), nullptr, uint32_t(0)); });
{ double q2_106536 = 1.0;
for (; (q2_106536 < 7.0); (q2_106536 = (q2_106536 + 1.0))) {
{
Value u_106537 = add(a2_106532, Value(((w_106534 * q2_106536) / 7.0)));
(void)({ const Value t252520 = x_106495; ({ const Value t252521[] = {u_106537, Value((b_106533 + (h4_106535 * 0.3)))}; invoke(t252520, NM(326), SITE(161737), t252521, uint32_t(2)); }); });
(void)({ const Value t252522 = x_106495; ({ const Value t252523[] = {add(u_106537, Value((((truthy(double(i32(q2_106536) & i32(1.0))) ? 1.0 : (-1.0)) * h4_106535) * 0.12))), Value((b_106533 + (h4_106535 * 0.72)))}; invoke(t252522, NM(276), SITE(161738), t252523, uint32_t(2)); }); });
}
} }
(void)({ const Value t252524 = x_106495; invoke(t252524, NM(291), SITE(161739), nullptr, uint32_t(0)); });
(void)({ const Value t252525 = ink2_106521; set(x_106495, NM(289), t252525, SITE(161740)); t252525; });
}
}
}
} }
} }
double bend4_106525 = (truthy(c2_106500) ? (num(({ const Value t252526[] = {({ Value t252527 = get(c2_106500, NM(1990), SITE(161741)); add(t252527, Value((num(push_106502) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_5015, undefined, t252526, uint32_t(3)); })) * num(k_106498)) : 0.0);
(void)({ const Value t252529 = ({ const Value t252528 = TX(225); set(x_106495, NM(325), t252528, SITE(161742)); t252528; }); set(x_106495, NM(303), t252529, SITE(161743)); t252529; });
for (Walk t252530(listed({listed({ink2_106521, Value(Jmax(3.0, (0.085 * num(k_106498))))}), listed({({ const Value t252532[] = {TX(4202)}; call(Tn_106509, undefined, t252532, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106498))))})})); t252530.next();) { const Value t252531 = listOf(t252530.now()); Value col_106539 = element(t252531, 0.0); Value lw_106540 = element(t252531, 1.0);
{
(void)({ const Value t252533 = col_106539; set(x_106495, NM(289), t252533, SITE(161744)); t252533; });
(void)({ const Value t252534 = lw_106540; set(x_106495, NM(290), t252534, SITE(161745)); t252534; });
(void)({ const Value t252535 = x_106495; invoke(t252535, NM(119), SITE(161746), nullptr, uint32_t(0)); });
(void)({ const Value t252536 = x_106495; ({ const Value t252537[] = {Value((num(X0_106507) - (0.01 * num(k_106498)))), y_106499}; invoke(t252536, NM(326), SITE(161747), t252537, uint32_t(2)); }); });
(void)({ const Value t252538 = x_106495; ({ const Value t252539[] = {Value(f18023(4.0, X0_106507, k_106498, bend4_106525)), Value((num(y_106499) - (1.12 * num(k_106498))))}; invoke(t252538, NM(276), SITE(161748), t252539, uint32_t(2)); }); });
(void)({ const Value t252540 = x_106495; invoke(t252540, NM(291), SITE(161749), nullptr, uint32_t(0)); });
}
}
for (Walk t252541(listed({listed({ink2_106521, Value(Jmax(3.0, (0.075 * num(k_106498))))}), listed({({ const Value t252543[] = {TX(14049)}; call(Tn_106509, undefined, t252543, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106498))))})})); t252541.next();) { const Value t252542 = listOf(t252541.now()); Value col_106541 = element(t252542, 0.0); Value lw_106542 = element(t252542, 1.0);
{
(void)({ const Value t252544 = col_106541; set(x_106495, NM(289), t252544, SITE(161750)); t252544; });
(void)({ const Value t252545 = lw_106542; set(x_106495, NM(290), t252545, SITE(161751)); t252545; });
(void)({ const Value t252546 = x_106495; invoke(t252546, NM(119), SITE(161752), nullptr, uint32_t(0)); });
{ double i_106543 = 0.0;
for (; (i_106543 < 6.0); (void)(i_106543 = (i_106543 + 2.0))) {
{
double q2_106544 = ({ double t252548 = f18023(i_106543, X0_106507, k_106498, bend4_106525); (t252548 - (0.04 * num(k_106498))); }); double b_106545 = (num(y_106499) - (num(({ Value t252549 = G.RAILS_5080; element(t252549, i_106543); })) * num(k_106498))); double s2_106546 = (0.145 * num(k_106498));
(void)({ const Value t252550 = x_106495; ({ const Value t252551[] = {Value(q2_106544), Value((b_106545 + s2_106546))}; invoke(t252550, NM(326), SITE(161753), t252551, uint32_t(2)); }); });
(void)({ const Value t252552 = x_106495; ({ const Value t252553[] = {Value((q2_106544 - (0.075 * num(k_106498)))), Value((b_106545 + (s2_106546 * 0.55)))}; invoke(t252552, NM(276), SITE(161754), t252553, uint32_t(2)); }); });
(void)({ const Value t252554 = x_106495; ({ const Value t252555[] = {Value(q2_106544), Value(b_106545)}; invoke(t252554, NM(276), SITE(161755), t252555, uint32_t(2)); }); });
(void)({ const Value t252556 = x_106495; ({ const Value t252557[] = {Value((q2_106544 - (0.075 * num(k_106498)))), Value((b_106545 - (s2_106546 * 0.55)))}; invoke(t252556, NM(276), SITE(161756), t252557, uint32_t(2)); }); });
(void)({ const Value t252558 = x_106495; ({ const Value t252559[] = {Value(q2_106544), Value((b_106545 - s2_106546))}; invoke(t252558, NM(276), SITE(161757), t252559, uint32_t(2)); }); });
}
} }
(void)({ const Value t252560 = x_106495; invoke(t252560, NM(291), SITE(161758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252561 = TX(241); set(x_106495, NM(325), t252561, SITE(161759)); t252561; });
(void)({ const Value t252562 = ink2_106521; set(x_106495, NM(289), t252562, SITE(161760)); t252562; });
(void)({ const double t252563 = 1.1; set(x_106495, NM(290), Value(t252563), SITE(161761)); t252563; });
(void)({ const Value t252565 = ({ const Value t252564[] = {TX(435)}; call(Tn_106509, undefined, t252564, uint32_t(1)); }); set(x_106495, NM(27), t252565, SITE(161762)); t252565; });
(void)({ const Value t252566 = x_106495; invoke(t252566, NM(119), SITE(161763), nullptr, uint32_t(0)); });
(void)({ const Value t252567 = x_106495; ({ const Value t252568[] = {X1_106508, y_106499}; invoke(t252567, NM(326), SITE(161764), t252568, uint32_t(2)); }); });
(void)({ const Value t252569 = x_106495; ({ const Value t252570[] = {add(X1_106508, Value((0.08 * num(k_106498)))), Value((num(y_106499) - (1.05 * num(k_106498))))}; invoke(t252569, NM(276), SITE(161765), t252570, uint32_t(2)); }); });
(void)({ const Value t252571 = x_106495; ({ const Value t252572[] = {add(X1_106508, Value((0.52 * num(k_106498)))), Value((num(y_106499) - (1.05 * num(k_106498))))}; invoke(t252571, NM(276), SITE(161766), t252572, uint32_t(2)); }); });
(void)({ const Value t252573 = x_106495; ({ const Value t252574[] = {add(X1_106508, Value((0.6 * num(k_106498)))), y_106499}; invoke(t252573, NM(276), SITE(161767), t252574, uint32_t(2)); }); });
(void)({ const Value t252575 = x_106495; invoke(t252575, NM(277), SITE(161768), nullptr, uint32_t(0)); });
(void)({ const Value t252576 = x_106495; invoke(t252576, NM(204), SITE(161769), nullptr, uint32_t(0)); });
(void)({ const Value t252577 = x_106495; invoke(t252577, NM(291), SITE(161770), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252578 = x_106495; invoke(t252578, NM(40), SITE(161771), nullptr, uint32_t(0)); });
return undefined;
}
// stop 154150
Value w18091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107141 = get(self, NM(767), SITE(163351));
return Value((num(({ Value t254257 = get(f3_107141, NM(166), SITE(163352)); add(t254257, ({ const Value t254256 = ({ Value t254254; t254254 = ({ const Value t254255 = get(self, NM(196), SITE(163353)); if (t254255.none()) goto L254253; get(t254255, NM(127), SITE(163354)); }); L254253: t254254; }); truthy(t254256) ? t254256 : Value(0.0); })); })) - 0.1));
}
// marks 154175
Value w18094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107152 = c[0]; Value q2_107153 = c[1]; Value L5_107154 = c[2]; Value from4_107155 = c[3]; 
Value f3_107156 = get(self, NM(767), SITE(163384)); Value l_107157 = ({ const Value t254284 = self; Value t254283 = get(t254284, NM(1405), SITE(163385)); if (!truthy(t254283)) { t254283 = ({ const Value t254285[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(163387)), t254285, uint32_t(1)); }); set(t254284, NM(1405), t254283, SITE(163386)); } t254283; }); Value e_107158 = get(A3_107152, NM(287), SITE(163388)); Value g_107159 = get(get(A3_107152, NM(522), SITE(163389)), NM(127), SITE(163390)); Value pale2_107160 = ({ const Value t254288 = ({ const Value t254286 = L5_107154; ({ const Value t254287[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t254286, NM(193), SITE(163391), t254287, uint32_t(1)); }); }); ({ const Value t254289[] = {Value(function(w18095, "", 1, {}, 2))}; invoke(t254288, NM(16), SITE(163392), t254289, uint32_t(1)); }); });
Box* j_107161 = box(Value(0.0));
Value strip6_107162 = Value(function(w18096, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107161), 0), l_107157, A3_107152, q2_107153, e_107158, self}, 2));
double t_107163 = (num(get(get(self, NM(186), SITE(163393)), NM(4), SITE(163394))) * 0.42); Value RUB3_107164 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t254291; t254291 = ({ const Value t254292 = f3_107156; if (t254292.none()) goto L254290; get(t254292, NM(1416), SITE(163395)); }); L254290: t254291; }))) {
{ double i_107179 = 0.0;
for (; ({ double t254294 = i_107179; less(Value(t254294), lengthOf(get(f3_107156, NM(1416), SITE(163396)), SITE(163397)), 0); }); (void)(i_107179 = (i_107179 + 4.0))) {
{
Value k_107180 = ({ Value t254295 = get(f3_107156, NM(1416), SITE(163398)); element(t254295, (i_107179 + 3.0)); });
if ((!truthy(k_107180) || less(({ Value t254296 = get(f3_107156, NM(1416), SITE(163399)); element(t254296, (i_107179 + 1.0)); }), from4_107155, 0))) {
continue;
}
const Value t254300 = listOf(listed({({ Value t254297 = get(f3_107156, NM(1416), SITE(163400)); element(t254297, i_107179); }), ({ Value t254298 = get(f3_107156, NM(1416), SITE(163401)); element(t254298, (i_107179 + 1.0)); }), ({ Value t254299 = get(f3_107156, NM(1416), SITE(163402)); element(t254299, (i_107179 + 2.0)); })})); Value x02_107181 = element(t254300, 0.0); Value x12_107182 = element(t254300, 1.0); Value dark5_107183 = element(t254300, 2.0);
if (equal(k_107180, Value(1.0))) {
{
(void)({ const Value t254301[] = {x02_107181, Value((-t_107163)), x12_107182, Value((-t_107163)), Value(0.13), RUB3_107164, Value((0.75 * num(dark5_107183)))}; call(strip6_107162, undefined, t254301, uint32_t(7)); });
(void)({ const Value t254302[] = {x02_107181, Value(t_107163), x12_107182, Value(t_107163), Value(0.13), RUB3_107164, Value((0.75 * num(dark5_107183)))}; call(strip6_107162, undefined, t254302, uint32_t(7)); });
}
} else {
if (equal(k_107180, Value(2.0))) {
(void)({ const Value t254303[] = {x02_107181, Value(0.12), x12_107182, Value(0.12), Value((0.2 + (0.1 * num(dark5_107183)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107183)))}; call(strip6_107162, undefined, t254303, uint32_t(7)); });
} else {
(void)({ const Value t254304[] = {x02_107181, Value((equal(get(self, NM(83), SITE(163403)), TX(11934)) ? t_107163 : (-0.1))), x12_107182, Value((equal(get(self, NM(83), SITE(163404)), TX(11934)) ? t_107163 : (-0.1))), Value(0.05), pale2_107160, Value((0.55 * num(dark5_107183)))}; call(strip6_107162, undefined, t254304, uint32_t(7)); });
}
}
}
} }
}
for (Walk t254305(get(self, NM(3813), SITE(163405))); t254305.next();) { const Value t254306 = listOf(t254305.now()); Value x02_107184 = element(t254306, 0.0); Value z0_107185 = element(t254306, 1.0); Value x12_107186 = element(t254306, 2.0); Value z1_107187 = element(t254306, 3.0); Value dark5_107188 = element(t254306, 4.0); Value k_107189 = element(t254306, 5.0);
(void)({ const Value t254307[] = {x02_107184, z0_107185, x12_107186, z1_107187, Value((truthy(k_107189) ? 0.05 : 0.11)), (truthy(k_107189) ? pale2_107160 : RUB3_107164), Value((0.85 * num(dark5_107188)))}; call(strip6_107162, undefined, t254307, uint32_t(7)); });
}
if (!truthy(j_107161->v)) {
return undefined;
}
(void)({ const Value t254308 = g_107159; ({ const Value t254309[] = {get(g_107159, NM(1825), SITE(163406))}; invoke(t254308, NM(1826), SITE(163407), t254309, uint32_t(1)); }); });
(void)({ const Value t254310 = g_107159; ({ const Value t254311[] = {Value(false)}; invoke(t254310, NM(1827), SITE(163408), t254311, uint32_t(1)); }); });
(void)({ const Value t254312 = get(A3_107152, NM(522), SITE(163409)); ({ const Value t254313[] = {TX(2575)}; invoke(t254312, NM(839), SITE(163410), t254313, uint32_t(1)); }); });
(void)({ const Value t254314 = g_107159; ({ const Value t254315[] = {element(get(get(get(get(get(A3_107152, NM(522), SITE(163411)), NM(124), SITE(163412)), NM(211), SITE(163413)), NM(125), SITE(163414)), NM(81), SITE(163415)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254314, NM(1828), SITE(163416), t254315, uint32_t(4)); }); });
(void)({ const Value t254316 = get(A3_107152, NM(522), SITE(163417)); ({ const Value t254317[] = {TX(2575), l_107157, j_107161->v}; invoke(t254316, NM(1015), SITE(163418), t254317, uint32_t(3)); }); });
(void)({ const Value t254318 = g_107159; ({ const Value t254319[] = {Value(true)}; invoke(t254318, NM(1827), SITE(163419), t254319, uint32_t(1)); }); });
return undefined;
}
// function 155635
Value w18215(const Call& c) { (void)c;     Value c2_107901 = c[0]; 
return Value(equal(get(get(c2_107901, NM(1266), SITE(165607)), NM(3861), SITE(165608)), Value(6.0)));
}
// function 156001
Value w18285(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_108041 = c.fn->held_()[0]; Box* was_108042 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_108043 = ({ Value t256990 = add(get(t2_108041, NM(3841), SITE(166066)), TX(2686)); add(t256990, get(t2_108041, NM(3882), SITE(166067))); });
if (truthy(({ const bool t256991 = !equal(now4_108043, was_108042->v); !t256991 ? Value(t256991) : get(t2_108041, NM(3841), SITE(166068)); }))) {
{
(void)(was_108042->v = now4_108043);
(void)({ const Value t256992 = self; invoke(t256992, NM(271), SITE(166069), nullptr, uint32_t(0)); });
(void)({ Value t256994; t256994 = ({ const Value t256997 = ({ const Value t256995 = get(self, NM(100), SITE(166070)); ({ const Value t256996[] = {TX(14154)}; invoke(t256995, NM(2575), SITE(166071), t256996, uint32_t(1)); }); }); if (t256997.none()) goto L256993; ({ const Value t256998[] = {made(SHAPE(2525), {TX(14155), TX(11)})}; invoke(t256997, NM(3877), SITE(166072), t256998, uint32_t(1)); }); }); L256993: t256994; });
}
}
return undefined;
}
// crossing 156321
Value w18319(const Call& c) { (void)c;     Value g_108142 = c[0]; Value finish2_108143 = c[1]; 
{ double k_108144 = 1.0;
for (; ({ double t257272 = k_108144; less(Value(t257272), lengthOf(g_108142, SITE(166373)), 0); }); (k_108144 = (k_108144 + 1.0))) {
if (less(element(g_108142, k_108144), finish2_108143, 3)) {
return Value((({ double t257275 = (k_108144 - 1.0); (t257275 + ({ double t257274 = (num(finish2_108143) - num(element(g_108142, (k_108144 - 1.0)))); (t257274 / ({ Value t257273 = element(g_108142, k_108144); (num(t257273) - num(element(g_108142, (k_108144 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// round 157162
Value w18377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108370 = c[0]; Value a2_108371 = c[1]; Value A3_108372 = c[2]; Value out10_108373 = c[3]; Value wall6_108374 = c[4]; 
Value q2_108375 = get(self, NM(639), SITE(167028));
(void)({ const Value t258020 = q2_108375; const Value t258022 = get(t258020, NM(174), SITE(167029)); const Value t258023 = add(t258022, h4_108370); set(t258020, NM(174), t258023, SITE(167030)); t258023; });
Value x_108376 = ({ const Value t258024[] = {Value(({ Value t258025 = get(q2_108375, NM(174), SITE(167031)); (num(t258025) / num(get(q2_108375, NM(790), SITE(167032)))); }))}; call(G.clamp24_5225, undefined, t258024, uint32_t(1)); });
(void)({ const double t258026 = (1.0 - num(x_108376)); set(self, NM(412), Value(t258026), SITE(167033)); t258026; });
(void)({ const double t258027 = (0.6 * num(A3_108372)); set(self, NM(1538), Value(t258027), SITE(167034)); t258027; });
(void)({ const double t258028 = 1.0; set(self, NM(3382), Value(t258028), SITE(167035)); t258028; });
(void)({ const Value t258030 = ({ const Value t258029[] = {Value((num(a2_108371) / 8.0))}; call(G.clamp24_5225, undefined, t258029, uint32_t(1)); }); set(self, NM(219), t258030, SITE(167036)); t258030; });
(void)({ const double t258031 = 1.5; set(self, NM(839), Value(t258031), SITE(167037)); t258031; });
(void)({ const double t258034 = ({ double t258033 = (((-Jsign(num(get(self, NM(850), SITE(167038))))) * 0.6) * num(A3_108372)); (t258033 * num(({ const Value t258032[] = {Value((std::fabs(num(get(self, NM(850), SITE(167039)))) / 2.0))}; call(G.clamp24_5225, undefined, t258032, uint32_t(1)); }))); }); set(self, NM(851), Value(t258034), SITE(167040)); t258034; });
(void)({ const Value t258035 = self; const Value t258037 = get(t258035, NM(850), SITE(167041)); const Value t258038 = add(t258037, Value((num(({ double t258042 = ({ Value t258041 = ({ const Value t258039[] = {out10_108373, Value(((-0.45) * num(A3_108372))), Value((0.45 * num(A3_108372)))}; call(G.clamp24_5225, undefined, t258039, uint32_t(3)); }); (num(t258041) * num(({ const Value t258040[] = {a2_108371, Value(6.0), Value(18.0)}; call(G.ease13_5226, undefined, t258040, uint32_t(3)); }))); }); add(Value(t258042), get(self, NM(851), SITE(167042))); })) * num(h4_108370)))); set(t258035, NM(850), t258038, SITE(167043)); t258038; });
(void)({ const Value t258043 = self; const Value t258045 = get(t258043, NM(8), SITE(167044)); const Value t258046 = add(t258045, Value((num(get(self, NM(850), SITE(167045))) * num(h4_108370)))); set(t258043, NM(8), t258046, SITE(167046)); t258046; });
(void)({ const double t258049 = ({ const double t258048 = ({ const double t258047 = 0.0; set(self, NM(394), Value(t258047), SITE(167047)); t258047; }); set(self, NM(268), Value(t258048), SITE(167048)); t258048; }); set(self, NM(125), Value(t258049), SITE(167049)); t258049; });
(void)({ const double t258052 = ({ double t258051 = ({ Value t258050 = get(q2_108375, NM(474), SITE(167050)); (num(t258050) * num(get(q2_108375, NM(292), SITE(167051)))); }); (t258051 * (1.0 - Jpow((1.0 - num(x_108376)), 1.8))); }); set(self, NM(847), Value(t258052), SITE(167052)); t258052; });
if ((less(x_108376, Value(1.0), 3) || (less(a2_108371, Value(1.5), 0) && less(get(q2_108375, NM(174), SITE(167053)), Value(0.5), 1)))) {
{
if ((less(x_108376, Value(1.0), 3) || (std::fabs(std::sin((num(get(self, NM(847), SITE(167054))) / 2.0))) < 0.05))) {
{
(void)({ const Value t258053 = null; set(self, NM(639), t258053, SITE(167055)); t258053; });
(void)({ const double t258056 = ({ const double t258055 = ({ const double t258054 = 0.0; set(self, NM(850), Value(t258054), SITE(167056)); t258054; }); set(self, NM(847), Value(t258055), SITE(167057)); t258055; }); set(self, NM(412), Value(t258056), SITE(167058)); t258056; });
}
} else {
(void)({ const Value t258057 = q2_108375; const Value t258059 = get(t258057, NM(174), SITE(167059)); const Value t258060 = add(t258059, Value((1.5 * num(h4_108370)))); set(t258057, NM(174), t258060, SITE(167060)); t258060; });
}
}
}
(void)({ const Value t258061 = self; ({ const Value t258062[] = {wall6_108374, h4_108370}; invoke(t258061, NM(1150), SITE(167061), t258062, uint32_t(2)); }); });
return undefined;
}
// constructor 157258
Value w18389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108407 = c[0]; Value t258133 = c[1]; if (t258133.undef()) t258133 = Value(0.0); Value kg_108408 = t258133; 
Value q2_108409 = ({ const Value t258134 = f5444(i_108407); set(self, NM(806), t258134, SITE(167108)); t258134; });
(void)({ const Value t258136 = ({ const Value t258135 = kg_108408; truthy(t258135) ? t258135 : get(q2_108409, NM(2010), SITE(167109)); }); set(self, NM(2010), t258136, SITE(167110)); t258136; });
(void)({ const double t258137 = 1.0; set(self, NM(2060), Value(t258137), SITE(167111)); t258137; });
(void)({ const Value t258138 = self; invoke(t258138, NM(2649), SITE(167112), nullptr, uint32_t(0)); });
return self;
}
// hear 158029
Value w18449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108775 = get(get(self, NM(549), SITE(168003)), NM(1392), SITE(168004));
if (!truthy(n3_108775)) {
return undefined;
}
{ Value a2_108776 = ({ const Value t259025 = n3_108775; invoke(t259025, NM(2183), SITE(168006), nullptr, uint32_t(0)); }); double k_108777 = 0.0;
for (; truthy(({ const Value t259026 = a2_108776; !truthy(t259026) ? t259026 : Value((k_108777 < 300.0)); })); (void)(a2_108776 = (((k_108777 = (k_108777 + 1.0)) < 300.0) ? ({ const Value t259023 = n3_108775; invoke(t259023, NM(2183), SITE(168005), nullptr, uint32_t(0)); }) : null))) {
{
Value slot_108778 = element(a2_108776, 0.0); Value l_108779 = ({ const Value t259027 = a2_108776; ({ const Value t259028[] = {Value(1.0)}; invoke(t259027, NM(74), SITE(168007), t259028, uint32_t(1)); }); });
if ((less(slot_108778, Value(0.0), 3) || ({ Value t259029 = element(l_108779, 0.0); less(t259029, get(G.SAY4_5203, NM(3941), SITE(168008)), 1); }))) {
{
(void)({ Value t259031; t259031 = ({ const Value t259032 = get(self, NM(2597), SITE(168009)); if (t259032.none()) goto L259030; ({ const Value t259033[] = {slot_108778, l_108779}; invoke(t259032, NM(2183), SITE(168010), t259033, uint32_t(2)); }); }); L259030: t259031; });
continue;
}
}
if (({ Value t259034 = element(l_108779, 0.0); equal(t259034, get(G.SAY4_5203, NM(3937), SITE(168011))); })) {
{
(void)({ const bool t259035 = equal(element(l_108779, 2.0), Value(1.0)); set(self, NM(1892), Value(t259035), SITE(168012)); t259035; });
(void)({ const Value t259036 = get(self, NM(60), SITE(168013)); invoke(t259036, NM(3938), SITE(168014), nullptr, uint32_t(0)); });
(void)({ const Value t259037 = self; invoke(t259037, NM(1820), SITE(168015), nullptr, uint32_t(0)); });
Value H7_108780 = ({ const Value t259038 = get(self, NM(60), SITE(168016)); invoke(t259038, NM(2529), SITE(168017), nullptr, uint32_t(0)); });
if (truthy(({ const Value t259043 = ({ const Value t259041 = ({ const Value t259039 = get(self, NM(1892), SITE(168018)); !truthy(t259039) ? t259039 : Value(!truthy(get(self, NM(1891), SITE(168019)))); }); !truthy(t259041) ? t259041 : Value(!equal(({ const Value t259040 = get(self, NM(60), SITE(168020)); invoke(t259040, NM(1264), SITE(168021), nullptr, uint32_t(0)); }), TX(3026))); }); !truthy(t259043) ? t259043 : ({ const bool t259042 = !truthy(H7_108780); t259042 ? Value(t259042) : get(H7_108780, NM(610), SITE(168022)); }); }))) {
(void)({ const Value t259044 = get(self, NM(60), SITE(168023)); ({ const Value t259045[] = {(truthy(H7_108780) ? glue({get(get(self, NM(549), SITE(168024)), NM(424), SITE(168025)), TX(14287)}) : glue({get(get(self, NM(549), SITE(168026)), NM(424), SITE(168027)), TX(14288)})), TX(2), Value(4000.0)}; invoke(t259044, NM(1173), SITE(168028), t259045, uint32_t(3)); }); });
}
if (truthy(get(n3_108775, NM(3935), SITE(168029)))) {
(void)({ const Value t259046 = self; ({ const Value t259047[] = {n3_108775}; invoke(t259046, NM(99), SITE(168030), t259047, uint32_t(1)); }); });
}
}
} else {
if ((!truthy(get(n3_108775, NM(3935), SITE(168031))) && (({ Value t259048 = element(l_108779, 0.0); equal(t259048, get(G.SAY4_5203, NM(3940), SITE(168032))); }) || ({ Value t259049 = element(l_108779, 0.0); equal(t259049, get(G.SAY4_5203, NM(3941), SITE(168033))); })))) {
(void)({ const Value t259050 = self; ({ const Value t259051[] = {n3_108775, l_108779}; invoke(t259050, NM(304), SITE(168034), t259051, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// now 158082
Value w18456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108791 = get(self, NM(2597), SITE(168105));
if (!truthy(get(self, NM(220), SITE(168106)))) {
return null;
}
(void)({ const Value t259106 = self; invoke(t259106, NM(1972), SITE(168107), nullptr, uint32_t(0)); });
Value two11_108792 = get(get(self, NM(549), SITE(168108)), NM(760), SITE(168109)); Value who3_108793 = ({ const Value t259107 = get(self, NM(91), SITE(168110)); truthy(t259107) ? t259107 : get(get(self, NM(549), SITE(168111)), NM(424), SITE(168112)); });
return made(SHAPE(2549), {two11_108792, get(self, NM(1891), SITE(168113)), (truthy(get(L5_108791, NM(441), SITE(168119))) ? glue({get(L5_108791, NM(441), SITE(168114)), TX(67), (equal(get(L5_108791, NM(2292), SITE(168115)), TX(13)) ? TX(13) : TX(14292)), TX(14293)}) : (truthy(get(self, NM(3934), SITE(168118))) ? glue({TX(14294), element(get(self, NM(2425), SITE(168116)), 0.0), TX(2834), who3_108793, TX(67), element(get(self, NM(2425), SITE(168117)), 1.0), TX(2883)}) : TX(2))), (!truthy(two11_108792) ? TX(2) : (truthy(get(self, NM(1891), SITE(168121))) ? glue({TX(5144), who3_108793, TX(2883)}) : (truthy(get(self, NM(1892), SITE(168120))) ? glue({who3_108793, TX(14295)}) : TX(2))))});
}
// plain 158164
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259159 = ({ const Value t259158 = ({ Value t259156; t259156 = ({ const Value t259157 = get(self, NM(1392), SITE(168166)); if (t259157.none()) goto L259155; get(t259157, NM(2029), SITE(168167)); }); L259155: t259156; }); truthy(t259158) ? t259158 : get(self, NM(3943), SITE(168168)); }); truthy(t259159) ? t259159 : TX(14296); });
}
// play 159124
Value w18546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109065 = c[0]; Value g_109066 = c[1]; Value t260342 = c[2]; if (t260342.undef()) t260342 = Value(object()); const Value t260343 = t260342; needObject(t260343); Value t260344 = get(t260343, NM(806), SITE(169468)); if (t260344.undef()) t260344 = Value(0.3); Value q2_109067 = t260344; Value t260345 = get(t260343, NM(1069), SITE(169469)); if (t260345.undef()) t260345 = Value(0.0); Value wait_109068 = t260345; Value t260346 = get(t260343, NM(1314), SITE(169470)); if (t260346.undef()) t260346 = Value(false); Value soon2_109069 = t260346; Value t260347 = get(t260343, NM(3709), SITE(169471)); if (t260347.undef()) t260347 = Value(0.0); Value layers_109070 = t260347; Value t260348 = get(t260343, NM(461), SITE(169472)); if (t260348.undef()) t260348 = Value(false); Value small11_109071 = t260348; Value t260349 = get(t260343, NM(844), SITE(169473)); if (t260349.undef()) t260349 = Value(false); Value one11_109072 = t260349; Value t260350 = get(t260343, NM(3998), SITE(169474)); if (t260350.undef()) t260350 = Value(false); Value inHush_109073 = t260350; 
Value S44_109074 = ({ const Value t260351 = get(self, NM(3980), SITE(169475)); truthy(t260351) ? t260351 : Value(1.0); }); Value ask2_109075 = ({ const Value t260352 = listed({g_109066}); invoke(t260352, NM(212), SITE(169476), nullptr, uint32_t(0)); }); Value may_109076 = ({ const Value t260353 = ask2_109075; ({ const Value t260354[] = {Value(function(w18547, "", 1, {pri_109065, self}, 2))}; invoke(t260353, NM(70), SITE(169477), t260354, uint32_t(1)); }); });
(void)(g_109066 = ({ const Value t260357 = element(may_109076, double(i32(({ Value t260356 = ({ const Value t260355 = self; invoke(t260355, NM(1383), SITE(169478), nullptr, uint32_t(0)); }); (num(t260356) * num(lengthOf(may_109076, SITE(169479)))); })) | i32(0.0))); !t260357.none() ? t260357 : element(ask2_109075, 0.0); }));
Value c2_109077 = null; Value many4_109078 = undefined; Value want_109079 = undefined;
for (Walk t260358(({ const Value t260359[] = {(truthy(element(({ Value t260364 = G.KIND14_5310; element(t260364, g_109066); }), 4.0)) ? may_109076 : ({ Arr* t260360 = array(5); t260360->push(g_109066); spread(t260360, may_109076); t260360->push(({ Value t260361 = G.INSTEAD_5311; element(t260361, g_109066); })); t260360->push(({ const bool t260362 = less(pri_109065, Value(1.0), 1); !t260362 ? Value(t260362) : TX(14409); })); t260360->push(({ const bool t260363 = less(pri_109065, Value(1.0), 1); !t260363 ? Value(t260363) : TX(1428); })); Value{t260360}; }))}; construct(global(NM(306), SITE(169480)), t260359, uint32_t(1)); })); t260358.next();) { Value k_109084 = t260358.now();
{
if ((!truthy(k_109084) || !truthy(({ const Value t260365 = self; ({ const Value t260366[] = {k_109084, pri_109065}; invoke(t260365, NM(1306), SITE(169481), t260366, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_109065, Value(2.0), 1) && equal(k_109084, TX(1428))) && equal(element(ask2_109075, 0.0), TX(1440)))) {
continue;
}
(void)(g_109066 = k_109084);
(void)(many4_109078 = element(({ Value t260367 = G.KIND14_5310; element(t260367, g_109066); }), 3.0));
(void)(want_109079 = (!truthy(many4_109078) ? Value(0.0) : (truthy(({ const Value t260370 = one11_109072; truthy(t260370) ? t260370 : small11_109071; })) ? Value(1.0) : ({ const Value t260368[] = {Value(({ Value t260369 = add(S44_109074, Value(less(q2_109067, Value(0.62), 1))); (num(t260369) - double(less(q2_109067, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_5318, undefined, t260368, uint32_t(3)); }))));
if (truthy((c2_109077 = ({ const Value t260371 = self; ({ const Value t260372[] = {g_109066, want_109079, many4_109078, (truthy(one11_109072) ? Value(1.0) : add(S44_109074, Value(1.0)))}; invoke(t260371, NM(1128), SITE(169482), t260372, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_109077) && less(pri_109065, Value(2.0), 1)) && equal(element(ask2_109075, 0.0), TX(1440)))) {
(void)(c2_109077 = ({ const Value t260373 = self; ({ const Value t260374[] = {(g_109066 = TX(1440)), Value(0.0), (many4_109078 = Value(1.0)), Value(1.0)}; invoke(t260373, NM(1128), SITE(169483), t260374, uint32_t(4)); }); }));
}
if (truthy(({ const bool t260377 = (!truthy(c2_109077) && less(pri_109065, Value(2.0), 1)); !t260377 ? Value(t260377) : ({ const Value t260375 = ask2_109075; ({ const Value t260376[] = {TX(1428)}; invoke(t260375, NM(443), SITE(169484), t260376, uint32_t(1)); }); }); }))) {
{
Value l_109085 = ({ Value t260379; t260379 = ({ const Value t260382 = ({ const Value t260380 = get(get(self, NM(1625), SITE(169485)), NM(3781), SITE(169486)); if (t260380.none()) goto L260378; ({ const Value t260381[] = {Value(function(w18548, "", 1, {S44_109074, self}, 2))}; invoke(t260380, NM(70), SITE(169487), t260381, uint32_t(1)); }); }); ({ const Value t260383[] = {Value(function(w18549, "", 2, {self}, 2))}; invoke(t260382, NM(78), SITE(169488), t260383, uint32_t(1)); }); }); L260378: t260379; });
if (truthy(({ Value t260385; t260385 = ({ const Value t260386 = l_109085; if (t260386.none()) goto L260384; lengthOf(t260386, SITE(169489)); }); L260384: t260385; }))) {
{
(void)(c2_109077 = element(l_109085, 0.0));
(void)(g_109066 = TX(1428));
(void)(many4_109078 = Value(1.0));
(void)(want_109079 = get(c2_109077, NM(111), SITE(169490)));
(void)({ Value t260388 = get(self, NM(3166), SITE(169492)); Value t260389 = get(c2_109077, NM(80), SITE(169493)); ({ const Value t260387 = get(self, NM(617), SITE(169491)); put(t260388, t260389, t260387); t260387; }); });
}
}
}
}
if (!truthy(c2_109077)) {
return ({ Value t260391; t260391 = ({ const Value t260392 = self; const Value t260393 = get(t260392, NM(2089), SITE(169494)); if (t260393.none()) goto L260390; ({ const Value t260394[] = {made(SHAPE(2572), {get(self, NM(174), SITE(169495)), get(self, NM(617), SITE(169496)), ({ const Value t260395 = ask2_109075; ({ const Value t260396[] = {TX(255)}; invoke(t260395, NM(17), SITE(169497), t260396, uint32_t(1)); }); }), pri_109065})}; call(t260393, t260392, t260394, uint32_t(1)); }); }); L260390: t260391; });
}
Value late3_109080 = add(wait_109068, Value((truthy(soon2_109069) ? (0.2 + (0.15 * num(({ const Value t260397 = self; invoke(t260397, NM(1383), SITE(169498), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t260398 = self; invoke(t260398, NM(1383), SITE(169499), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t260399 = self; ({ const Value t260400[] = {c2_109077, pri_109065, late3_109080, q2_109067, ({ Obj* t260401 = object(3); t260401->put(NM(3998), inHush_109073); copyInto(t260401, ({ const Value t260405 = element(({ Value t260402 = G.KIND14_5310; element(t260402, g_109066); }), 4.0); !truthy(t260405) ? t260405 : ({ const Value t260403 = self; ({ const Value t260404[] = {c2_109077}; invoke(t260403, NM(1166), SITE(169500), t260404, uint32_t(1)); }); }); })); copyInto(t260401, ({ const bool t260410 = !truthy(element(({ Value t260406 = G.KIND14_5310; element(t260406, g_109066); }), 4.0)); !t260410 ? Value(t260410) : made(SHAPE(385), {Value((truthy(({ const bool t260409 = !truthy(many4_109078); t260409 ? Value(t260409) : small11_109071; })) ? (0.4 + (0.6 * num(({ const Value t260407 = self; invoke(t260407, NM(1383), SITE(169501), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t260408 = self; invoke(t260408, NM(1383), SITE(169502), nullptr, uint32_t(0)); }))))))}); })); Value{t260401}; })}; invoke(t260399, NM(4022), SITE(169503), t260400, uint32_t(5)); }); });
if (truthy(({ const Value t260412 = ({ const bool t260411 = !truthy(many4_109078); t260411 ? Value(t260411) : small11_109071; }); truthy(t260412) ? t260412 : one11_109072; }))) {
return undefined;
}
double more8_109081 = Jmin(2.0, num(({ Value t260414 = add(layers_109070, Value(((({ Value t260413 = want_109079; (num(t260413) - num(get(c2_109077, NM(111), SITE(169504)))); }) > 1.0) ? 1.0 : 0.0))); add(t260414, Value(((less(q2_109067, Value(0.8), 1) && less(S44_109074, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side8_109082 = Jsign(num(({ const Value t260416 = get(({ Value t260415 = get(self, NM(142), SITE(169505)); element(t260415, (num(lengthOf(get(self, NM(142), SITE(169506)), SITE(169507))) - 1.0)); }), NM(971), SITE(169508)); truthy(t260416) ? t260416 : Value(1.0); })));
{ double i_109089 = 0.0;
for (; (i_109089 < more8_109081); (i_109089 = (i_109089 + 1.0))) {
{
Value d_109090 = ({ const Value t260418 = self; ({ const Value t260419[] = {g_109066, want_109079, many4_109078}; invoke(t260418, NM(1128), SITE(169509), t260419, uint32_t(3)); }); });
if (!truthy(d_109090)) {
break;
}
(void)(side8_109082 = (-side8_109082));
(void)({ const Value t260420 = self; ({ const Value t260421[] = {d_109090, pri_109065, ({ Value t260423 = add(late3_109080, Value(0.12)); add(t260423, Value((0.4 * num(({ const Value t260422 = self; invoke(t260422, NM(1383), SITE(169510), nullptr, uint32_t(0)); }))))); }), q2_109067, made(SHAPE(2573), {Value((0.4 + (0.4 * num(({ const Value t260424 = self; invoke(t260424, NM(1383), SITE(169511), nullptr, uint32_t(0)); }))))), Value(({ double t260426 = side8_109082; (t260426 * (0.3 + (0.5 * num(({ const Value t260425 = self; invoke(t260425, NM(1383), SITE(169512), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t260420, NM(4022), SITE(169513), t260421, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 159138
Value w18548(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S44_109074 = c.fn->held_()[0];  Value e_109086 = c[0]; 
return Value((((({ Value t260429 = get(e_109086, NM(110), SITE(169515)); less(t260429, Value((0.36 + (0.7 * num(get(self, NM(110), SITE(169516)))))), 2); }) && less(get(e_109086, NM(111), SITE(169517)), Value(0.0), 1)) && ({ Value t260430 = get(e_109086, NM(111), SITE(169518)); less(t260430, add(S44_109074, Value(1.0)), 2); })) && ({ double t260434 = ({ Value t260433 = get(self, NM(617), SITE(169519)); (num(t260433) - num(({ const Value t260432 = ({ Value t260431 = get(self, NM(3166), SITE(169520)); element(t260431, get(e_109086, NM(80), SITE(169521))); }); !t260432.none() ? t260432 : Value((-99.0)); }))); }); (t260434 > (G.AGAIN2_5317 / 2.0)); })));
}
// function 159578
Value w18638(const Call& c) { (void)c;     Value e_109307 = c[0]; 
return Value(({ double t261332 = ({ double t261331 = ({ Value t261328 = ({ const Value t261324 = e_109307; ({ const Value t261325[] = {TX(2054)}; invoke(t261324, NM(81), SITE(170326), t261325, uint32_t(1)); }); }); (num(t261328) * num(({ const Value t261326 = e_109307; ({ const Value t261327[] = {Value(0.0), Value(5.0)}; invoke(t261326, NM(651), SITE(170327), t261327, uint32_t(2)); }); }))); }); (t261331 * (0.35 + (0.4 * num(({ const Value t261329 = e_109307; ({ const Value t261330[] = {Value(255.0), Value(310.0)}; invoke(t261329, NM(678), SITE(170328), t261330, uint32_t(2)); }); }))))); }); (t261332 * double(less(get(e_109307, NM(140), SITE(170329)), Value(1700.0), 0))); }));
}
// function 159584
Value w18644(const Call& c) { (void)c;     Value e_109313 = c[0]; 
return Value((({ double t261382 = ({ double t261379 = ({ bool t261377 = (less(get(e_109313, NM(140), SITE(170351)), Value(900.0), 1) && less(get(e_109313, NM(140), SITE(170352)), Value(1950.0), 0)); (double(t261377) * num(({ const Value t261375 = e_109313; ({ const Value t261376[] = {TX(2054)}; invoke(t261375, NM(81), SITE(170353), t261376, uint32_t(1)); }); }))); }); (t261379 * num(({ Value t261378 = get(e_109313, NM(4063), SITE(170354)); add(t261378, get(e_109313, NM(426), SITE(170355))); }))); }); (t261382 * num(add(Value(0.3), ({ const Value t261380 = e_109313; ({ const Value t261381[] = {Value(250.0), Value(125.0)}; invoke(t261380, NM(678), SITE(170356), t261381, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159857
Value w18847(const Call& c) { (void)c;     Value e_109524 = c[0]; 
return Value(({ double t262666 = ({ double t262665 = ({ double t262662 = (num(({ const Value t262658 = e_109524; ({ const Value t262659[] = {TX(265), TX(179), TX(14438), TX(492), TX(2054)}; invoke(t262658, NM(81), SITE(170947), t262659, uint32_t(5)); }); })) * 0.35); (t262662 + (0.9 * num(({ const Value t262660 = e_109524; ({ const Value t262661[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t262660, NM(678), SITE(170948), t262661, uint32_t(3)); }); })))); }); (t262665 * num(({ const Value t262663 = e_109524; ({ const Value t262664[] = {Value((-4.0)), Value(1.0)}; invoke(t262663, NM(651), SITE(170949), t262664, uint32_t(2)); }); }))); }); (t262666 * double(less(get(e_109524, NM(140), SITE(170950)), Value(1700.0), 0))); }));
}
// function 159870
Value w18860(const Call& c) { (void)c;     Value e_109537 = c[0]; 
return Value((({ Value t262758 = ({ Value t262755 = ({ Value t262752 = ({ const Value t262748 = e_109537; ({ const Value t262749[] = {TX(14439), TX(1966)}; invoke(t262748, NM(81), SITE(170993), t262749, uint32_t(2)); }); }); add(t262752, Value((0.5 * num(({ const Value t262750 = e_109537; ({ const Value t262751[] = {TX(636), TX(26), TX(14440)}; invoke(t262750, NM(81), SITE(170994), t262751, uint32_t(3)); }); }))))); }); add(t262755, Value((equal(get(e_109537, NM(104), SITE(170996)), TX(49)) ? (0.12 * num(({ const Value t262753 = e_109537; ({ const Value t262754[] = {TX(2054)}; invoke(t262753, NM(81), SITE(170995), t262754, uint32_t(1)); }); }))) : 0.0))); }); (num(t262758) * num(({ const Value t262756 = e_109537; ({ const Value t262757[] = {Value((-1.0)), Value(4.0)}; invoke(t262756, NM(651), SITE(170997), t262757, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160229
Value w19010(const Call& c) { (void)c;     Value k_109771 = c[0]; 
return ({ const Value t264083 = k_109771; ({ const Value t264084[] = {regex(TX(14487), ""), TX(2)}; invoke(t264083, NM(1654), SITE(171906), t264084, uint32_t(2)); }); });
}
// function 160357
Value w19030(const Call& c) { (void)c;   const Value v_109834 = c.fn->held_()[0];  Value r4_109838 = c[0]; 
return Value(equal(get(r4_109838, NM(296), SITE(172152)), v_109834));
}
// function 160711
Value w19065(const Call& c) { (void)c;     Value v_109989 = c[0]; 
return ({ const Value t264847 = get(get(v_109989, NM(124), SITE(172657)), NM(81), SITE(172658)); !truthy(t264847) ? t264847 : Value(!truthy(({ Value t264844; t264844 = ({ const Value t264845 = get(get(v_109989, NM(124), SITE(172659)), NM(296), SITE(172660)); if (t264845.none()) goto L264843; ({ const Value t264846[] = {TX(252)}; invoke(t264845, NM(202), SITE(172661), t264846, uint32_t(1)); }); }); L264843: t264844; }))); });
}
// function 161173
Value w19119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_110188 = c.fn->held_()[0];   
(void)({ const bool t265624 = true; set(b_110188, NM(2360), Value(t265624), SITE(173377)); t265624; });
(void)({ const Value t265625 = self; ({ const Value t265626[] = {b_110188, Value(0.5)}; invoke(t265625, NM(4112), SITE(173378), t265626, uint32_t(2)); }); });
return undefined;
}
// function 161231
Value w19130(const Call& c) { (void)c;   const Value c2_110213 = c.fn->held_()[0];  Value b_110214 = c[0]; 
return ({ const Value t265712 = b_110214; !truthy(t265712) ? t265712 : ({ const Value t265711[] = {Value(function(w19131, "", 2, {c2_110213, b_110214}, 2))}; construct(global(NM(3239), SITE(173469)), t265711, uint32_t(1)); }); });
}
// drop 162103
Value w19222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t266958 = add(({ const Value t266957 = get(self, NM(639), SITE(174681)); truthy(t266957) ? t266957 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266958, SITE(174682)); t266958; });
(void)({ const bool t266960 = ({ const bool t266959 = false; set(self, NM(2098), Value(t266959), SITE(174683)); t266959; }); set(self, NM(2547), Value(t266960), SITE(174684)); t266960; });
(void)({ const double t266961 = 0.0; set(self, NM(1135), Value(t266961), SITE(174685)); t266961; });
(void)({ const Value t266962 = Value(object()); set(self, NM(296), t266962, SITE(174686)); t266962; });
(void)({ const Value t266963 = self; invoke(t266963, NM(2584), SITE(174687), nullptr, uint32_t(0)); });
(void)({ const Value t266964 = get(self, NM(140), SITE(174688)); ({ const Value t266965[] = {TX(14548), made(SHAPE(2650), {Value(object()), Value(24000.0), Value(true)})}; invoke(t266964, NM(2528), SITE(174689), t266965, uint32_t(2)); }); });
return undefined;
}
// load 162114
static Sleeper g19223(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t266966 = true; set(self, NM(2547), Value(t266966), SITE(174690)); t266966; });
(void)({ const bool t266967 = false; set(self, NM(2098), Value(t266967), SITE(174691)); t266967; });
(void)({ const Value t266968 = Value(object()); set(self, NM(292), t266968, SITE(174692)); t266968; });
Value turn8_110604 = ({ const Value t266970 = add(({ const Value t266969 = get(self, NM(639), SITE(174693)); truthy(t266969) ? t266969 : Value(0.0); }), Value(1.0)); set(self, NM(639), t266970, SITE(174694)); t266970; }); Value on14_110605 = Value(function(w19224, "on14", 0, {turn8_110604, self}, 2));
Box* first4_110607 = box(Value(true));
Value more8_110608 = Value(array());
Value take3_110609 = Value(function(w19226, "take3", 4, {on14_110605, Value(reinterpret_cast<uint64_t>(first4_110607), 0), self}, 2));
Value open11_110610 = Value(function(w19228, "open11", 2, {take3_110609, on14_110605, more8_110608, self}, 2));
(void)({ const Value t266971 = Value(function(w19233, "", 0, {on14_110605, take3_110609, self}, 2)); set(self, NM(510), t266971, SITE(174695)); t266971; });
if (truthy(({ Value t266973; t266973 = ({ const Value t266974 = get(self, NM(876), SITE(174696)); if (t266974.none()) goto L266972; get(t266974, NM(484), SITE(174697)); }); L266972: t266973; }))) {
{
(void)({ const Value t266975 = Value(object()); set(self, NM(296), t266975, SITE(174698)); t266975; });
(void)({ const bool t266976 = true; set(self, NM(2098), Value(t266976), SITE(174699)); t266976; });
{
Value L5_110658 = get(self, NM(1764), SITE(174700));
(void)({ const Value t266977 = null; set(self, NM(1764), t266977, SITE(174701)); t266977; });
if (truthy(({ const Value t266980 = L5_110658; !truthy(t266980) ? t266980 : Value((({ Value t266979 = ({ const Value t266978 = global(NM(218), SITE(174702)); invoke(t266978, NM(219), SITE(174703), nullptr, uint32_t(0)); }); (num(t266979) - num(element(L5_110658, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t266981[] = {Value(function(w19237, "", 0, {L5_110658, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(174704)), undefined, t266981, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t266983 = ({ const Value t266982 = self; invoke(t266982, NM(510), SITE(174705), nullptr, uint32_t(0)); }); ({ const Value t266984[] = {Value(function(w19238, "", 1, {}, 2))}; invoke(t266983, NM(2816), SITE(174706), t266984, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t266987 = false; Value t266986; try {
(void)(co_await Wait{({ const Value t266988 = self; invoke(t266988, NM(482), SITE(174707), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t266989(({ const Value t266990 = self; invoke(t266990, NM(659), SITE(174708), nullptr, uint32_t(0)); })); t266989.next();) { Value n3_110662 = t266989.now();
if (truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t266992 = ({ const Value t266991[] = {n3_110662, n3_110662}; call(open11_110610, undefined, t266991, uint32_t(2)); }); ({ const Value t266993[] = {Value(function(w19239, "", 1, {n3_110662}, 2))}; invoke(t266992, NM(2816), SITE(174709), t266993, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t266994 = first4_110607->v; !truthy(t266994) ? t266994 : call(on14_110605, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t266995[] = {element(({ const Value t266996 = self; invoke(t266996, NM(659), SITE(174710), nullptr, uint32_t(0)); }), 0.0), TX(14549)}; call(open11_110610, undefined, t266995, uint32_t(2)); })});
}
if (truthy(({ const bool t266997 = !truthy(call(on14_110605, undefined, nullptr, uint32_t(0))); t266997 ? Value(t266997) : first4_110607->v; }))) {
co_return undefined;
}
(void)({ const bool t266998 = true; set(self, NM(2098), Value(t266998), SITE(174711)); t266998; });
(void)(co_await Wait{({ const Value t267000 = ({ const Value t266999 = self; invoke(t266999, NM(510), SITE(174712), nullptr, uint32_t(0)); }); ({ const Value t267001[] = {Value(function(w19240, "", 1, {}, 2))}; invoke(t267000, NM(2816), SITE(174713), t267001, uint32_t(1)); }); })});
Value lim9_110660 = add(({ Value t267002 = G.LIMIT_5391; element(t267002, get(get(self, NM(76), SITE(174714)), NM(110), SITE(174715))); }), Value(0.001)); Value news2_110661 = Value(function(w19241, "news2", 1, {lim9_110660, self}, 2));
for (Walk t267003(({ const Value t267004 = self; invoke(t267004, NM(659), SITE(174716), nullptr, uint32_t(0)); })); t267003.next();) { Value w_110671 = t267003.now();
{
Value l_110672 = ({ const Value t267013 = ({ const Value t267011 = ({ const Value t267009 = ({ const Value t267007 = ({ const Value t267005 = more8_110608; ({ const Value t267006[] = {Value(function(w19243, "", 1, {w_110671}, 2))}; invoke(t267005, NM(70), SITE(174717), t267006, uint32_t(1)); }); }); ({ const Value t267008[] = {Value(function(w19244, "", 1, {news2_110661}, 2))}; invoke(t267007, NM(16), SITE(174718), t267008, uint32_t(1)); }); }); ({ const Value t267010[] = {Value(function(w19245, "", 1, {}, 2))}; invoke(t267009, NM(70), SITE(174719), t267010, uint32_t(1)); }); }); ({ const Value t267012[] = {Value(function(w19246, "", 1, {self}, 2))}; invoke(t267011, NM(16), SITE(174720), t267012, uint32_t(1)); }); }); ({ const Value t267014[] = {Value(function(w19247, "", 2, {}, 2))}; invoke(t267013, NM(78), SITE(174721), t267014, uint32_t(1)); }); });
double left_110673 = ({ double t267016 = G.HOLD2_5394; (t267016 / num(lengthOf(({ const Value t267015 = self; invoke(t267015, NM(659), SITE(174722), nullptr, uint32_t(0)); }), SITE(174723)))); }); Value one11_110674 = Value(0.0);
for (Walk t267017(l_110672); t267017.next();) { const Value t267018 = listOf(t267017.now()); Value q2_110682 = element(t267018, 0.0);
{
if (!truthy(call(on14_110605, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t267019 = element(q2_110682, 4.0); !truthy(t267019) ? t267019 : one11_110674; }))) {
continue;
}
Value sec7_110683 = ({ const Value t267020 = element(q2_110682, 2.0); ({ const Value t267021[] = {Value(function(w19248, "", 2, {}, 2)), Value(0.0)}; invoke(t267020, NM(132), SITE(174724), t267021, uint32_t(2)); }); });
if (less(sec7_110683, Value(left_110673), 1)) {
continue;
}
(void)(left_110673 = (left_110673 - num(sec7_110683)));
(void)({ Value t267022 = one11_110674; if (!truthy(t267022)) { t267022 = element(q2_110682, 4.0); one11_110674 = t267022; } t267022; });
(void)(co_await Wait{({ Arr* t267023 = array(1); spread(t267023, ({ const Value t267024 = q2_110682; ({ const Value t267025[] = {Value(0.0), Value(4.0)}; invoke(t267024, NM(74), SITE(174725), t267025, uint32_t(2)); }); })); const Value t267023r = call(take3_110609, undefined, t267023->a, uint32_t(t267023->n)); keep(t267023); t267023r; })});
}
}
}
}
}
 catch (Thrown& t266985) { t266987 = true; t266986 = t266985.v; } if (t266987) { Value e_110686 = t266986;
(void)({ const Value t267026 = global(NM(2498), SITE(174726)); ({ const Value t267027[] = {TX(14550), e_110686}; invoke(t267026, NM(32), SITE(174727), t267027, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19223(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19223(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// play 162299
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_110759 = c[0]; Value cut3_110760 = c[1]; Value who3_110761 = c[2]; 
if (truthy(({ Value t267406; t267406 = ({ const Value t267407 = self; const Value t267408 = get(t267407, NM(1571), SITE(174976)); if (t267408.none()) goto L267405; call(t267408, t267407, nullptr, uint32_t(0)); }); L267405: t267406; }))) {
return Value(false);
}
if (truthy(({ const Value t267409 = l_110759; ({ const Value t267410[] = {Value(function(w19279, "", 1, {}, 2))}; invoke(t267409, NM(73), SITE(174977), t267410, uint32_t(1)); }); }))) {
{
Value t_110765 = ({ const Value t267411 = l_110759; ({ const Value t267412[] = {Value(function(w19280, "", 1, {}, 2))}; invoke(t267411, NM(70), SITE(174978), t267412, uint32_t(1)); }); }); Value sec8_110766 = ({ const Value t267413 = t_110765; ({ const Value t267414[] = {Value(function(w19281, "", 2, {}, 2)), Value(0.0)}; invoke(t267413, NM(132), SITE(174979), t267414, uint32_t(2)); }); }); Value now5_110767 = ({ const Value t267415 = global(NM(218), SITE(174980)); invoke(t267415, NM(219), SITE(174981), nullptr, uint32_t(0)); }); Value at19_110768 = (truthy(cut3_110760) ? now5_110767 : Value(Jmax(num(now5_110767), num(({ const Value t267416 = get(self, NM(1142), SITE(174982)); truthy(t267416) ? t267416 : Value(0.0); })))));
if (((num(at19_110768) - num(now5_110767)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t267417 = self; ({ const Value t267418[] = {Value((num(at19_110768) - num(now5_110767))), listed({({ const Value t267421 = ({ const Value t267419 = t_110765; ({ const Value t267420[] = {Value(function(w19282, "", 1, {}, 2))}; invoke(t267419, NM(16), SITE(174983), t267420, uint32_t(1)); }); }); ({ const Value t267422[] = {TX(67)}; invoke(t267421, NM(17), SITE(174984), t267422, uint32_t(1)); }); }), sec8_110766, ({ const Value t267426 = ({ Value t267424; t267424 = ({ const Value t267425 = get(self, NM(876), SITE(174985)); if (t267425.none()) goto L267423; get(t267425, NM(1473), SITE(174986)); }); L267423: t267424; }); truthy(t267426) ? t267426 : TX(2); })}), cut3_110760}; invoke(t267417, NM(1900), SITE(174987), t267418, uint32_t(3)); }); });
(void)({ const Value t267427 = add(add(at19_110768, Value((num(sec8_110766) * 1000.0))), Value(250.0)); set(self, NM(1142), t267427, SITE(174988)); t267427; });
(void)({ const Value t267428 = get(self, NM(1142), SITE(174989)); set(self, NM(2335), t267428, SITE(174990)); t267428; });
(void)({ const Value t267429 = get(self, NM(2089), SITE(174991)); ({ const Value t267430[] = {({ const Value t267433 = ({ const Value t267431 = t_110765; ({ const Value t267432[] = {Value(function(w19283, "", 1, {}, 2))}; invoke(t267431, NM(16), SITE(174992), t267432, uint32_t(1)); }); }); ({ const Value t267434[] = {TX(67)}; invoke(t267433, NM(17), SITE(174993), t267434, uint32_t(1)); }); })}; invoke(t267429, NM(2), SITE(174994), t267430, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_110762 = ({ const Value t267435 = global(NM(218), SITE(174995)); invoke(t267435, NM(219), SITE(174996), nullptr, uint32_t(0)); }); Value sec7_110763 = ({ const Value t267436 = l_110759; ({ const Value t267437[] = {Value(function(w19284, "", 2, {}, 2)), Value(0.0)}; invoke(t267436, NM(132), SITE(174997), t267437, uint32_t(2)); }); });
(void)({ const Value t267438 = get(self, NM(140), SITE(174998)); ({ const Value t267439[] = {TX(14555), made(SHAPE(2654), {({ const Value t267440 = l_110759; ({ const Value t267441[] = {Value(function(w19285, "", 1, {}, 2))}; invoke(t267440, NM(16), SITE(174999), t267441, uint32_t(1)); }); }), ({ const Value t267442 = l_110759; ({ const Value t267443[] = {Value(function(w19286, "", 1, {}, 2))}; invoke(t267442, NM(16), SITE(175000), t267443, uint32_t(1)); }); }), cut3_110760})}; invoke(t267438, NM(2528), SITE(175001), t267439, uint32_t(2)); }); });
(void)({ const Value t267445 = add(({ Value t267444 = (truthy(cut3_110760) ? now4_110762 : Value(Jmax(num(now4_110762), num(get(self, NM(1142), SITE(175002)))))); add(t267444, Value((num(sec7_110763) * 1000.0))); }), Value(250.0)); set(self, NM(1142), t267445, SITE(175003)); t267445; });
(void)({ const Value t267446 = get(self, NM(1142), SITE(175004)); set(self, NM(2335), t267446, SITE(175005)); t267446; });
(void)({ const Value t267447 = who3_110761; set(self, NM(425), t267447, SITE(175006)); t267447; });
(void)({ const Value t267448 = get(self, NM(2089), SITE(175007)); ({ const Value t267449[] = {({ const Value t267452 = ({ const Value t267450 = l_110759; ({ const Value t267451[] = {Value(function(w19287, "", 1, {}, 2))}; invoke(t267450, NM(16), SITE(175008), t267451, uint32_t(1)); }); }); ({ const Value t267453[] = {TX(67)}; invoke(t267452, NM(17), SITE(175009), t267453, uint32_t(1)); }); })}; invoke(t267448, NM(2), SITE(175010), t267449, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2089), SITE(175011)), SITE(175012)), Value(60.0), 1)) {
(void)({ const Value t267454 = get(self, NM(2089), SITE(175013)); invoke(t267454, NM(224), SITE(175014), nullptr, uint32_t(0)); });
}
return Value(true);
}
// q8 164093
double f19457(Value v_111689) { 
return Jround((num(v_111689) / 6.0));
}
Value w19457(const Call& c) { (void)c;  return Value(f19457(c[0])); }
// pools 164447
Value w19502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_111972 = c[0]; Value k_111973 = c[1]; 
(void)({ const Value t270635 = element(element(ys_111972, 0.0), 0.0); set(self, NM(57), t270635, SITE(177704)); t270635; });
(void)({ const Value t270636 = element(element(ys_111972, 1.0), 0.0); set(self, NM(450), t270636, SITE(177705)); t270636; });
const Value t270637 = get(self, NM(1195), SITE(177706)); needObject(t270637); Value c2_111974 = get(t270637, NM(186), SITE(177707)); Value lit8_111975 = get(t270637, NM(66), SITE(177708));
if (less(lit8_111975, Value(0.04), 0)) {
return undefined;
}
Value shut3_111976 = ({ Value t270639; t270639 = ({ const Value t270640 = get(get(self, NM(1195), SITE(177709)), NM(1902), SITE(177710)); if (t270640.none()) goto L270638; get(t270640, NM(565), SITE(177711)); }); L270638: t270639; });
if (truthy(shut3_111976)) {
{
for (Walk t270641(({ const Value t270643 = get(self, NM(1931), SITE(177712)); truthy(t270643) ? t270643 : Value(array()); })); t270641.next();) { const Value t270642 = listOf(t270641.now()); Value x_111977 = element(t270642, 0.0); Value e_111978 = element(t270642, 2.0);
if (truthy(({ Value t270645; t270645 = ({ const Value t270646 = get(e_111978, NM(147), SITE(177713)); if (t270646.none()) goto L270644; get(t270646, NM(228), SITE(177714)); }); L270644: t270645; }))) {
for (Walk t270647(ys_111972); t270647.next();) { const Value t270648 = listOf(t270647.now()); Value y_111979 = element(t270648, 0.0); Value r4_111980 = element(t270648, 1.0);
{
(void)({ double t270649 = ((num(r4_111980) * 0.9) * num(k_111973)); double t270650 = (0.9 * num(k_111973)); f2028(c2_111974, x_111977, y_111979, Value(t270649), Value(t270650), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t270651 = add(y_111979, Value((0.32 * num(k_111973)))); double t270652 = (1.5 * num(k_111973)); double t270653 = (0.13 * num(k_111973)); f2028(c2_111974, x_111977, t270651, Value(t270652), Value(t270653), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t270654(({ const Value t270656 = get(self, NM(1931), SITE(177715)); truthy(t270656) ? t270656 : Value(array()); })); t270654.next();) { const Value t270655 = listOf(t270654.now()); Value x_111981 = element(t270655, 0.0);
for (Walk t270657(ys_111972); t270657.next();) { const Value t270658 = listOf(t270657.now()); Value y_111982 = element(t270658, 0.0); Value r4_111983 = element(t270658, 1.0);
(void)({ double t270659 = (num(r4_111983) * num(k_111973)); double t270660 = (0.85 * num(k_111973)); Value t270661 = G.LAMP9_5417; f2028(c2_111974, x_111981, y_111982, Value(t270659), Value(t270660), t270661, Value((0.27 * num(lit8_111975)))); });
}
}
return undefined;
}
// wish 165054
Value w19553(const Call& c) { (void)c;     Value D11_112163 = c[0]; Value side8_112164 = c[1]; Value over25_112165 = c[2]; Value hand7_112166 = c[3]; 
if (truthy(({ const bool t271009 = !truthy(D11_112163); t271009 ? Value(t271009) : get(D11_112163, NM(664), SITE(178083)); }))) {
return null;
}
if (truthy(({ const bool t271010 = less(side8_112164, Value(0.0), 0); !t271010 ? Value(t271010) : get(D11_112163, NM(639), SITE(178084)); }))) {
return Value(true);
}
if ((less(side8_112164, Value(0.0), 1) && !truthy(over25_112165))) {
{
if ((!truthy(get(D11_112163, NM(639), SITE(178085))) && (equal(get(get(D11_112163, NM(710), SITE(178086)), NM(777), SITE(178087)), TX(265)) || equal(get(get(D11_112163, NM(710), SITE(178088)), NM(777), SITE(178089)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t271011 = get(D11_112163, NM(639), SITE(178090)); truthy(t271011) ? t271011 : hand7_112166; }))) {
return Value(false);
}
}
}
return null;
}
// keep 165971
Value w19619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272168 = c[0]; needObject(t272168); Value v_112518 = get(t272168, NM(296), SITE(179243)); Value dt_112519 = get(t272168, NM(2637), SITE(179244)); Value t272169 = get(t272168, NM(2026), SITE(179245)); if (t272169.undef()) t272169 = Value(0.0); Value gas_112520 = t272169; Value t272170 = get(t272168, NM(191), SITE(179246)); if (t272170.undef()) t272170 = Value(0.0); Value foot8_112521 = t272170; Value t272171 = get(t272168, NM(4188), SITE(179247)); if (t272171.undef()) t272171 = Value(9.0); Value strong_112522 = t272171; 
if (!less(dt_112519, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179249))) ? get(self, NM(143), SITE(179248)) : null);
}
(void)({ const Value t272172 = self; const Value t272174 = get(t272172, NM(1069), SITE(179250)); const Value t272175 = add(t272174, dt_112519); set(t272172, NM(1069), t272175, SITE(179251)); t272175; });
if (equal(get(self, NM(1305), SITE(179252)), null)) {
(void)({ const Value t272176 = v_112518; set(self, NM(1305), t272176, SITE(179253)); t272176; });
}
if (less(get(self, NM(1069), SITE(179254)), Value(0.15), 1)) {
{
(void)({ const Value t272177 = self; const Value t272179 = get(t272177, NM(2664), SITE(179255)); const Value t272180 = add(t272179, Value((({ Value t272183 = ({ const Value t272181[] = {Value(({ double t272182 = (num(get(self, NM(1305), SITE(179256))) - num(v_112518)); (t272182 / num(get(self, NM(1069), SITE(179257)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp30_5503, undefined, t272181, uint32_t(3)); }); (num(t272183) - num(get(self, NM(2664), SITE(179258)))); }) * 0.6))); set(t272177, NM(2664), t272180, SITE(179259)); t272180; });
(void)({ const Value t272184 = v_112518; set(self, NM(1305), t272184, SITE(179260)); t272184; });
(void)({ const double t272185 = 0.0; set(self, NM(1069), Value(t272185), SITE(179261)); t272185; });
}
}
double over25_112523 = (num(v_112518) - num(get(self, NM(13), SITE(179262))));
if (((over25_112523 < (-2.5)) || less(v_112518, Value(3.0), 0))) {
{
(void)({ const bool t272186 = false; set(self, NM(220), Value(t272186), SITE(179263)); t272186; });
(void)({ const double t272188 = ({ const double t272187 = 0.0; set(self, NM(495), Value(t272187), SITE(179264)); t272187; }); set(self, NM(129), Value(t272188), SITE(179265)); t272188; });
return null;
}
}
(void)({ const bool t272189 = true; set(self, NM(220), Value(t272189), SITE(179266)); t272189; });
double want_112524 = ((over25_112523 > 0.0) ? ({ double t272190 = (num(strong_112522) * 0.9); Jmin(t272190, ((num(strong_112522) * 0.6) + (over25_112523 * 2.2))); }) : 0.0);
if ((over25_112523 > 0.25)) {
{
Value to2_112525 = ({ const Value t272191[] = {({ double t272193 = (want_112524 / num(strong_112522)); add(Value(t272193), ({ const Value t272192[] = {Value(((want_112524 - num(get(self, NM(2664), SITE(179267)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp30_5503, undefined, t272192, uint32_t(3)); })); })}; call(G.clamp30_5503, undefined, t272191, uint32_t(1)); });
(void)({ const Value t272194 = self; const Value t272196 = get(t272194, NM(129), SITE(179268)); const Value t272197 = add(t272196, ({ const Value t272198[] = {Value((num(to2_112525) - num(get(self, NM(129), SITE(179269))))), Value(((-4.0) * num(dt_112519))), Value((5.0 * num(dt_112519)))}; call(G.clamp30_5503, undefined, t272198, uint32_t(3)); })); set(t272194, NM(129), t272197, SITE(179270)); t272197; });
}
} else {
(void)({ const double t272200 = Jmax(0.0, ({ Value t272199 = get(self, NM(129), SITE(179271)); (num(t272199) - (3.0 * num(dt_112519))); })); set(self, NM(129), Value(t272200), SITE(179272)); t272200; });
}
return ({ const Value t272202 = made(SHAPE(2701), {Value(Jmax(num(foot8_112521), num(get(self, NM(129), SITE(179273))))), Value((less(get(self, NM(129), SITE(179274)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_112520), Jpow(num(({ const Value t272201[] = {Value(((-over25_112523) / 2.5))}; call(G.clamp30_5503, undefined, t272201, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t272202, SITE(179275)); t272202; });
}
// clamp31 166016
Value w19622(const Call& c) { (void)c;     Value x_112533 = c[0]; Value t272233 = c[1]; if (t272233.undef()) t272233 = Value(0.0); Value a2_112534 = t272233; Value t272234 = c[2]; if (t272234.undef()) t272234 = Value(1.0); Value b_112535 = t272234; 
return (less(x_112533, a2_112534, 0) ? a2_112534 : (less(x_112533, b_112535, 1) ? b_112535 : x_112533));
}
// function 166075
Value w19634(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_112550 = c.fn->held_()[0];  Value st6_112551 = c[0]; 
Value r4_112552 = self; Value H7_112553 = get(get(self, NM(3845), SITE(179349)), NM(2529), SITE(179350));
if (truthy(({ Value t272280; t272280 = ({ const Value t272282 = ({ const Value t272281 = H7_112553; if (t272281.none()) goto L272279; get(t272281, NM(219), SITE(179351)); }); if (t272282.none()) goto L272279; get(t272282, NM(1558), SITE(179352)); }); L272279: t272280; }))) {
{
if ((std::fabs(({ Value t272283 = get(st6_112551, NM(103), SITE(179353)); (num(t272283) - num(get(T6_112550, NM(103), SITE(179354)))); })) > 400.0)) {
(void)({ const bool t272284 = true; set(r4_112552, NM(4189), Value(t272284), SITE(179355)); t272284; });
}
(void)({ const Value t272285 = get(self, NM(234), SITE(179356)); ({ const Value t272286[] = {H7_112553, st6_112551}; invoke(t272285, NM(681), SITE(179357), t272286, uint32_t(2)); }); });
(void)({ const Value t272287 = r4_112552; invoke(t272287, NM(716), SITE(179358), nullptr, uint32_t(0)); });
return T6_112550;
}
}
Value was_112554 = get(({ const Value t272288 = global(NM(50), SITE(179359)); ({ const Value t272289[] = {T6_112550}; invoke(t272288, NM(543), SITE(179360), t272289, uint32_t(1)); }); }), NM(681), SITE(179361));
if ((std::fabs(({ Value t272290 = get(st6_112551, NM(103), SITE(179362)); (num(t272290) - num(get(T6_112550, NM(103), SITE(179363)))); })) > 400.0)) {
(void)({ const bool t272291 = true; set(r4_112552, NM(4189), Value(t272291), SITE(179364)); t272291; });
}
(void)({ const Value t272292 = r4_112552; invoke(t272292, NM(716), SITE(179365), nullptr, uint32_t(0)); });
(void)({ const Value t272293 = was_112554; ({ const Value t272294[] = {T6_112550, st6_112551}; invoke(t272293, NM(516), SITE(179366), t272294, uint32_t(2)); }); });
if (!truthy(get(st6_112551, NM(442), SITE(179367)))) {
(void)({ const Value t272295 = r4_112552; invoke(t272295, NM(158), SITE(179368), nullptr, uint32_t(0)); });
}
return T6_112550;
}
// word 166230
Value w19644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_112603 = c[0]; 
Value S44_112604 = get(self, NM(653), SITE(179497));
if (truthy(get(get(self, NM(150), SITE(179498)), NM(639), SITE(179499)))) {
return listed({TX(14667), TX(5301)});
}
if (!truthy(S44_112604)) {
return null;
}
double v_112605 = (std::floor((({ double t272426 = (num(get(S44_112604, NM(296), SITE(179500))) * 3.6); (t272426 * num(get(U2_112603, NM(152), SITE(179501)))); }) / 5.0)) * 5.0); Value d_112606 = (less(get(U2_112603, NM(152), SITE(179504)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_112604, NM(550), SITE(179502))) * 1.0936) / 10.0))) * 10.0)), TX(14635)) : add(Value((Jmax(1.0, Jround((num(get(S44_112604, NM(550), SITE(179503))) / 10.0))) * 10.0)), TX(1964))); bool right2_112607 = ({ bool t272427 = less(get(S44_112604, NM(271), SITE(179505)), Value(0.0), 1); !(t272427 == !!truthy(get(get(self, NM(3845), SITE(179506)), NM(2629), SITE(179507)))); });
return listed({glue({(right2_112607 ? TX(14668) : TX(14669)), TX(14670), d_112606, TX(2953), Value(v_112605), TX(67), get(U2_112603, NM(126), SITE(179508))}), ((({ Value t272428 = get(get(self, NM(1062), SITE(179509)), NM(296), SITE(179510)); less(t272428, Value((num(get(S44_112604, NM(296), SITE(179511))) * 1.25)), 1); }) && ({ Value t272429 = get(S44_112604, NM(550), SITE(179512)); less(t272429, Value((num(get(get(self, NM(1062), SITE(179513)), NM(296), SITE(179514))) * 3.0)), 0); })) ? TX(5301) : TX(3061))});
}
// step 166386
Value w19654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272845 = c[0]; needObject(t272845); Value s2_112668 = get(t272845, NM(103), SITE(179893)); Value v_112669 = get(t272845, NM(296), SITE(179894)); Value side8_112670 = get(t272845, NM(271), SITE(179895)); Value t272846 = get(t272845, NM(1407), SITE(179896)); if (t272846.undef()) t272846 = Value(0.0); Value verge5_112671 = t272846; Value t272847 = get(t272845, NM(83), SITE(179897)); if (t272847.undef()) t272847 = TX(1116); Value kind3_112672 = t272847; Value t272848 = get(t272845, NM(2637), SITE(179898)); if (t272848.undef()) t272848 = Value(0.016); Value dt_112673 = t272848; Value t272849 = get(t272845, NM(110), SITE(179899)); if (t272849.undef()) t272849 = Value(false); Value wild3_112674 = t272849; Value t272850 = get(t272845, NM(203), SITE(179900)); if (t272850.undef()) t272850 = Value(false); Value hard_112675 = t272850; 
(void)(dt_112673 = ({ const Value t272851[] = {dt_112673, Value(0.0), Value(0.1)}; call(G.clamp32_5511, undefined, t272851, uint32_t(3)); }));
if (((equal(get(self, NM(493), SITE(179901)), null) || (std::fabs((num(side8_112670) - num(get(self, NM(493), SITE(179902))))) > 1.5)) || (std::fabs((num(s2_112668) - num(({ const Value t272852 = get(self, NM(103), SITE(179903)); !t272852.none() ? t272852 : s2_112668; })))) > 30.0))) {
{
(void)({ const Value t272853 = side8_112670; set(self, NM(493), t272853, SITE(179904)); t272853; });
(void)({ const double t272854 = 0.0; set(self, NM(125), Value(t272854), SITE(179905)); t272854; });
(void)({ const double t272856 = ({ const double t272855 = 0.0; set(self, NM(850), Value(t272855), SITE(179906)); t272855; }); set(self, NM(847), Value(t272856), SITE(179907)); t272856; });
}
}
Value u_112676 = (less(dt_112673, Value(0.0), 1) ? ({ const Value t272857[] = {Value(({ double t272858 = (num(side8_112670) - num(get(self, NM(493), SITE(179908)))); (t272858 / num(dt_112673)); })), Value((-7.0)), Value(7.0)}; call(G.clamp32_5511, undefined, t272857, uint32_t(3)); }) : get(self, NM(125), SITE(179909))); double a2_112677 = std::fabs(num(v_112669));
(void)({ const Value t272859 = side8_112670; set(self, NM(493), t272859, SITE(179910)); t272859; });
(void)({ const Value t272860 = s2_112668; set(self, NM(103), t272860, SITE(179911)); t272860; });
double push_112678 = (num(u_112676) - num(get(self, NM(125), SITE(179912))));
(void)({ const Value t272861 = self; const Value t272863 = get(t272861, NM(125), SITE(179913)); const Value t272864 = add(t272863, Value(({ double t272865 = (num(u_112676) - num(get(self, NM(125), SITE(179914)))); (t272865 * Jmin(1.0, (num(dt_112673) * 12.0))); }))); set(t272861, NM(125), t272864, SITE(179915)); t272864; });
Value out10_112679 = (less(verge5_112671, Value(0.0), 2) ? Value(0.0) : ({ Value t272868 = ({ const Value t272866[] = {Value((num(verge5_112671) / 0.9))}; call(G.clamp32_5511, undefined, t272866, uint32_t(1)); }); add(t272868, ({ const Value t272867[] = {Value(((num(verge5_112671) - 1.4) / 0.35))}; call(G.clamp32_5511, undefined, t272867, uint32_t(1)); })); })); double loose3_112680 = ({ double t272870 = (num(out10_112679) / 2.0); (t272870 * num(({ const Value t272869 = element(G.LOOSE4_5514, kind3_112672); !t272869.none() ? t272869 : Value(1.0); }))); });
(void)({ const Value t272871 = out10_112679; set(self, NM(143), t272871, SITE(179916)); t272871; });
(void)({ const double t272872 = loose3_112680; set(self, NM(1530), Value(t272872), SITE(179917)); t272872; });
double n3_112681 = (less(out10_112679, Value(1.5), 1) ? 2.0 : (less(out10_112679, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t272874 = (((!equal(get(self, NM(1305), SITE(179918)), null) && !equal(Value(n3_112681), get(self, NM(1305), SITE(179919)))) && (a2_112677 > 4.0)) ? ({ const Value t272873[] = {Value((0.25 + (a2_112677 / 60.0)))}; call(G.clamp32_5511, undefined, t272873, uint32_t(1)); }) : Value(0.0)); set(self, NM(1851), t272874, SITE(179920)); t272874; });
(void)({ const double t272875 = n3_112681; set(self, NM(1305), Value(t272875), SITE(179921)); t272875; });
if (truthy(({ const Value t272876 = hard_112675; !truthy(t272876) ? t272876 : Value(less(get(self, NM(1851), SITE(179922)), Value(0.0), 1)); }))) {
{
(void)({ const Value t272878 = ({ const Value t272877[] = {Value((0.55 + (a2_112677 / 50.0)))}; call(G.clamp32_5511, undefined, t272877, uint32_t(1)); }); set(self, NM(1851), t272878, SITE(179923)); t272878; });
(void)({ const double t272879 = 0.5; set(self, NM(3627), Value(t272879), SITE(179924)); t272879; });
(void)({ const Value t272880 = self; const Value t272882 = get(t272880, NM(850), SITE(179925)); const Value t272883 = add(t272882, Value(((Jsign(num(u_112676)) * 3.0) * num(({ const Value t272884[] = {Value(a2_112677), Value(8.0), Value(27.0)}; call(G.ease14_5512, undefined, t272884, uint32_t(3)); }))))); set(t272880, NM(850), t272883, SITE(179926)); t272883; });
}
}
(void)({ const double t272887 = Jmax(0.0, ({ Value t272886 = ({ const Value t272885 = get(self, NM(3627), SITE(179927)); truthy(t272885) ? t272885 : Value(0.0); }); (num(t272886) - num(dt_112673)); })); set(self, NM(3627), Value(t272887), SITE(179928)); t272887; });
(void)({ const Value t272889 = ({ const Value t272888 = hard_112675; !truthy(t272888) ? t272888 : Value(less(get(self, NM(1851), SITE(179929)), Value(0.0), 1)); }); set(self, NM(203), t272889, SITE(179930)); t272889; });
Value fast_112682 = ({ const Value t272890[] = {Value(a2_112677), Value(6.0), Value(16.0)}; call(G.ease14_5512, undefined, t272890, uint32_t(3)); }); double k_112683 = ({ double t272896 = ({ double t272894 = ({ double t272892 = (num(out10_112679) / 2.0); (t272892 * num(({ const Value t272891 = element(G.BUMPS_5513, kind3_112672); !t272891.none() ? t272891 : Value(1.0); }))); }); (t272894 * num(({ const Value t272893[] = {Value(a2_112677), Value(3.0), Value(17.0)}; call(G.ease14_5512, undefined, t272893, uint32_t(3)); }))); }); (t272896 * (1.0 - (0.35 * num(({ const Value t272895[] = {Value(a2_112677), Value(33.0), Value(55.0)}; call(G.ease14_5512, undefined, t272895, uint32_t(3)); }))))); }); double h4_112684 = (k_112683 * 0.055);
double lift6_112685 = 0.0; double nod_112686 = 0.0; double roll5_112687 = 0.0;
if ((k_112683 > 0.0)) {
{
Value f3_112692 = ({ const Value t272897[] = {add(s2_112668, Value(1.3)), fast_112682}; call(G.ground6_5515, undefined, t272897, uint32_t(2)); }); Value r4_112693 = ({ const Value t272898[] = {Value((num(s2_112668) - 1.3)), fast_112682}; call(G.ground6_5515, undefined, t272898, uint32_t(2)); }); Value l_112694 = ({ const Value t272899[] = {Value(((num(s2_112668) * 1.07) + 40.0)), fast_112682}; call(G.ground6_5515, undefined, t272899, uint32_t(2)); });
(void)(lift6_112685 = ((h4_112684 * num(add(f3_112692, r4_112693))) / 2.0));
(void)(nod_112686 = (((h4_112684 * (num(f3_112692) - num(r4_112693))) / 2.6) * 0.5));
(void)(roll5_112687 = (((h4_112684 * (num(l_112694) - (num(add(f3_112692, r4_112693)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_112688 = (1.0 - std::exp(((-num(dt_112673)) * 26.0)));
(void)({ const Value t272900 = self; const Value t272902 = get(t272900, NM(882), SITE(179931)); const Value t272903 = add(t272902, Value((({ double t272904 = lift6_112685; (t272904 - num(get(self, NM(882), SITE(179932)))); }) * q2_112688))); set(t272900, NM(882), t272903, SITE(179933)); t272903; });
(void)({ const Value t272905 = self; const Value t272907 = get(t272905, NM(849), SITE(179934)); const Value t272908 = add(t272907, Value((({ double t272909 = nod_112686; (t272909 - num(get(self, NM(849), SITE(179935)))); }) * q2_112688))); set(t272905, NM(849), t272908, SITE(179936)); t272908; });
(void)({ const Value t272910 = self; const Value t272912 = get(t272910, NM(374), SITE(179937)); const Value t272913 = add(t272912, Value((({ double t272914 = roll5_112687; (t272914 - num(get(self, NM(374), SITE(179938)))); }) * q2_112688))); set(t272910, NM(374), t272913, SITE(179939)); t272913; });
double big4_112689 = (truthy(({ const Value t272916 = ({ const Value t272915 = wild3_112674; !truthy(t272915) ? t272915 : Value(less(out10_112679, Value(1.4), 1)); }); !truthy(t272916) ? t272916 : Value((a2_112677 > 33.0)); })) ? 6.0 : 1.0); double pull2_112690 = ((loose3_112680 > 0.05) ? ((({ double t272919 = (num(({ const Value t272917[] = {Value((-push_112678)), Value((-2.0)), Value(2.0)}; call(G.clamp32_5511, undefined, t272917, uint32_t(3)); })) * loose3_112680); (t272919 * num(({ const Value t272918[] = {Value(a2_112677), Value(9.0), Value(28.0)}; call(G.ease14_5512, undefined, t272918, uint32_t(3)); }))); }) * 0.4) * big4_112689) : 0.0);
{ Value t_112695 = dt_112673;
for (; less(t_112695, Value(0.000001), 1); (void)(t_112695 = Value((num(t_112695) - 0.01)))) {
{
double e_112696 = Jmin(0.01, num(t_112695));
(void)({ const Value t272921 = self; const Value t272923 = get(t272921, NM(850), SITE(179940)); const Value t272924 = add(t272923, Value((({ double t272925 = ((-62.0) * num(get(self, NM(847), SITE(179941)))); (t272925 - (8.5 * num(get(self, NM(850), SITE(179942))))); }) * e_112696))); set(t272921, NM(850), t272924, SITE(179943)); t272924; });
(void)({ const Value t272926 = self; const Value t272928 = get(t272926, NM(847), SITE(179944)); const Value t272929 = add(t272928, Value((num(get(self, NM(850), SITE(179945))) * e_112696))); set(t272926, NM(847), t272929, SITE(179946)); t272929; });
}
} }
(void)({ const Value t272930 = self; const Value t272932 = get(t272930, NM(850), SITE(179947)); const double t272933 = (num(t272932) - pull2_112690); set(t272930, NM(850), Value(t272933), SITE(179948)); t272933; });
double top3_112691 = ((big4_112689 > 1.0) ? 0.4 : (less(get(self, NM(3627), SITE(179951)), Value(0.0), 1) ? 0.24 : Jmax(0.095, (less(get(self, NM(728), SITE(179950)), Value(0.095), 1) ? ({ Value t272934 = get(self, NM(728), SITE(179949)); (num(t272934) - (num(dt_112673) * 0.4)); }) : 0.0))));
(void)({ const double t272935 = top3_112691; set(self, NM(728), Value(t272935), SITE(179952)); t272935; });
if ((std::fabs(num(get(self, NM(847), SITE(179953)))) > top3_112691)) {
{
(void)({ const double t272936 = (Jsign(num(get(self, NM(847), SITE(179954)))) * top3_112691); set(self, NM(847), Value(t272936), SITE(179955)); t272936; });
(void)({ const Value t272937 = self; const Value t272939 = get(t272937, NM(850), SITE(179956)); const double t272940 = (num(t272939) * 0.5); set(t272937, NM(850), Value(t272940), SITE(179957)); t272940; });
}
}
if ((((loose3_112680 <= 0.05) && (std::fabs(num(get(self, NM(847), SITE(179958)))) < 0.002)) && (std::fabs(num(get(self, NM(850), SITE(179959)))) < 0.01))) {
(void)({ const double t272942 = ({ const double t272941 = 0.0; set(self, NM(850), Value(t272941), SITE(179960)); t272941; }); set(self, NM(847), Value(t272942), SITE(179961)); t272942; });
}
(void)({ const Value t272946 = ({ const Value t272943[] = {Value(({ double t272945 = ((num(out10_112679) / 2.0) * 1.15); (t272945 * (0.6 + (0.4 * num(({ const Value t272944 = element(G.BUMPS_5513, kind3_112672); !t272944.none() ? t272944 : Value(1.0); }))))); }))}; call(G.clamp32_5511, undefined, t272943, uint32_t(1)); }); set(self, NM(2437), t272946, SITE(179962)); t272946; });
return self;
}
// line 167529
Value w19756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_113073 = c[0]; Value e_113074 = c[1]; Value y_113075 = c[2]; Value m3_113076 = c[3]; 
Value cab3_113077 = ({ const Value t274523 = ({ const Value t274521 = get(get(global(NM(5), SITE(181860)), NM(6), SITE(181861)), NM(18), SITE(181862)); ({ const Value t274522[] = {TX(5117)}; invoke(t274521, NM(2082), SITE(181863), t274522, uint32_t(1)); }); }); !truthy(t274523) ? t274523 : get(self, NM(1595), SITE(181864)); }); Value x_113078 = (truthy(cab3_113077) ? Value(({ double t274526 = (num(e_113074) - 210.0); Jmin(t274526, num(({ const Value t274524 = get(self, NM(1595), SITE(181865)); ({ const Value t274525[] = {l_113073, Value((num(y_113075) - 17.0)), e_113074, y_113075, Value(1.0)}; invoke(t274524, NM(735), SITE(181866), t274525, uint32_t(5)); }); }))); })) : l_113073);
return made(SHAPE(2511), {x_113078, Value((num(e_113074) - num(x_113078))), y_113075, Value((num(e_113074) - num((truthy(m3_113076) ? (truthy(cab3_113077) ? Value(Jmin(num(x_113078), num(({ const Value t274527 = get(self, NM(1595), SITE(181867)); ({ const Value t274528[] = {m3_113076, Value((num(y_113075) - 17.0)), x_113078, y_113075, Value(1.0)}; invoke(t274527, NM(735), SITE(181868), t274528, uint32_t(5)); }); })))) : m3_113076) : x_113078))))});
}
// ease16 168414
Value w19845(const Call& c) { Globals& G = *now_; (void)c;     Value a2_113563 = c[0]; Value b_113564 = c[1]; Value x_113565 = c[2]; 
Value u_113566 = ({ const Value t275914[] = {Value(({ double t275915 = (num(x_113565) - num(a2_113563)); (t275915 / (num(b_113564) - num(a2_113563))); }))}; call(G.clamp36_5568, undefined, t275914, uint32_t(1)); });
return Value(({ double t275916 = (num(u_113566) * num(u_113566)); (t275916 * (3.0 - (2.0 * num(u_113566)))); }));
}
// function 168480
Value w19860(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t276029 = self; invoke(t276029, NM(4260), SITE(183435), nullptr, uint32_t(0)); });
}
// step 170025
Value w19991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_114167 = c[0]; Value H7_114168 = c[1]; Value front7_114169 = c[2]; Value back6_114170 = c[3]; 
if (truthy(get(self, NM(3993), SITE(185154)))) {
return ({ const Value t277802[] = {dt_114167, H7_114168, front7_114169, back6_114170}; call(superGet(HOMECLASS, NM(681), false, self), self, t277802, uint32_t(4)); });
}
(void)({ const Value t277803 = self; const Value t277805 = get(t277803, NM(502), SITE(185155)); const Value t277806 = add(t277805, dt_114167); set(t277803, NM(502), t277806, SITE(185156)); t277806; });
Value l_114171 = get(self, NM(117), SITE(185157));
{ double i_114172 = (num(lengthOf(l_114171, SITE(185158))) - 1.0);
for (; (i_114172 >= 0.0); (i_114172 = (i_114172 - 1.0))) {
if (truthy(({ const bool t277809 = (({ Value t277808 = get(self, NM(502), SITE(185159)); (num(t277808) - num(get(element(l_114171, i_114172), NM(446), SITE(185160)))); }) > 1.5); !t277809 ? Value(t277809) : get(get(H7_114168, NM(2597), SITE(185161)), NM(450), SITE(185162)); }))) {
{
(void)({ const Value t277810 = get(self, NM(1625), SITE(185163)); ({ const Value t277811[] = {get(element(l_114171, i_114172), NM(1283), SITE(185164))}; invoke(t277810, NM(115), SITE(185165), t277811, uint32_t(1)); }); });
(void)({ const Value t277812 = l_114171; ({ const Value t277813[] = {Value(i_114172), Value(1.0)}; invoke(t277812, NM(526), SITE(185166), t277813, uint32_t(2)); }); });
}
}
} }
for (Walk t277814(l_114171); t277814.next();) { Value o_114173 = t277814.now();
{
if (less(get(get(o_114173, NM(127), SITE(185167)), NM(1236), SITE(185168)), Value(99.0), 0)) {
(void)f5533(o_114173, dt_114167);
}
(void)({ const Value t277815 = get(o_114173, NM(8), SITE(185169)); set(o_114173, NM(428), t277815, SITE(185170)); t277815; });
(void)({ const double t277817 = ({ Value t277816 = get(o_114173, NM(8), SITE(185171)); (num(t277816) / G.LANE_288); }); set(o_114173, NM(81), Value(t277817), SITE(185172)); t277817; });
(void)({ const double t277819 = ({ Value t277818 = get(o_114173, NM(850), SITE(185173)); std::atan2(num(t277818), Jmax(5.0, num(get(o_114173, NM(296), SITE(185174))))); }); set(o_114173, NM(847), Value(t277819), SITE(185175)); t277819; });
(void)({ const double t277821 = Jmax(0.0, Jround(({ Value t277820 = get(o_114173, NM(8), SITE(185176)); (num(t277820) / G.LANE_288); }))); set(o_114173, NM(776), Value(t277821), SITE(185177)); t277821; });
}
}
return undefined;
}
// function 170631
Value w20040(const Call& c) { (void)c;     Value n3_114366 = c[0]; Value x_114367 = c[1]; 
return add(n3_114366, get(x_114367, NM(743), SITE(186010)));
}
// comes 171121
Value w20049(const Call& c) { (void)c;     Value x_114377 = c[0]; 
return Value((!!truthy(get(get(x_114377, NM(116), SITE(186026)), NM(2215), SITE(186027))) && !equal(get(get(get(x_114377, NM(103), SITE(186028)), NM(2197), SITE(186029)), NM(101), SITE(186030)), TX(3239))));
}
// act 171341
Value w20113(const Call& c) { (void)c;     Value x_114434 = c[0]; 
(void)({ const double t278535 = 1.0; set(get(x_114434, NM(116), SITE(186078)), NM(702), Value(t278535), SITE(186079)); t278535; });
return undefined;
}
// lines 171927
Value w20286(const Call& c) { (void)c;      
return listed({listed({TX(3881), TX(15870), TX(14954)}), listed({TX(15871), TX(15872), TX(15873)}), listed({TX(2), TX(15874)}), listed({TX(15871), TX(15875), TX(15876)})});
}
// r2 172496
Value w20341(const Call& c) { (void)c;     Value x_114660 = c[0]; 
return Value((Jround((num(x_114660) * 100.0)) / 100.0));
}
// coatOf2 172824
Value w20404(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114784 = c[0]; 
return ({ const Value t278891 = get(c2_114784, NM(1223), SITE(186508)); !t278891.none() ? t278891 : ({ const Value t278890[] = {Value(7.0), get(c2_114784, NM(495), SITE(186509)), get(c2_114784, NM(80), SITE(186510))}; call(G.coatFor_5798, undefined, t278890, uint32_t(3)); }); });
}
// function 173265
Value w20485(const Call& c) { (void)c;     Value q2_114934 = c[0]; 
return Value((!equal(get(q2_114934, NM(152), SITE(186724)), TX(772)) && !equal(get(q2_114934, NM(152), SITE(186725)), TX(3355))));
}
// text 173451
Value w20563(const Call& c) { (void)c;      
return TX(15986);
}
// function 173716
Value w20634(const Call& c) { (void)c;   const Value c2_115119 = c.fn->held_()[0];  Value g_115122 = c[0]; 
return Value(({ Value t279654 = get(g_115122, NM(1137), SITE(187084)); !equal(t279654, get(c2_115119, NM(80), SITE(187085))); }));
}
// check 173801
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115149 = c[0]; Value id_115150 = c[1]; Value who3_115151 = c[2]; 
(void)({ const Value t279784[] = {s2_115149}; call(G.free2_5897, undefined, t279784, uint32_t(1)); });
Value c2_115152 = ({ const Value t279785[] = {s2_115149, id_115150}; call(G.own8_5824, undefined, t279785, uint32_t(2)); }); double p_115153 = (equal(who3_115151, TX(3158)) ? 50.0 : 140.0);
(void)({ const Value t279786[] = {({ const Value t279790 = ({ const Value t279787 = c2_115152; !truthy(t279787) ? t279787 : Value(!truthy(get(c2_115152, NM(2133), SITE(187180)))); }); !truthy(t279790) ? t279790 : Value(({ Value t279789 = get(c2_115152, NM(143), SITE(187181)); less(t279789, ({ const Value t279788[] = {s2_115149}; call(G.stamp2_5823, undefined, t279788, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279786, uint32_t(2)); });
(void)({ const Value t279791[] = {s2_115149, Value(p_115153)}; call(G.cash_5899, undefined, t279791, uint32_t(2)); });
(void)f5767(s2_115149, Value((-p_115153)), TX(3205));
(void)({ const Value t279792[] = {c2_115152, Value(0.03)}; call(G.learn_5842, undefined, t279792, uint32_t(2)); });
Value found2_115154 = Value(array());
for (Walk t279793(get(c2_115152, NM(2132), SITE(187182))); t279793.next();) { Value x_115155 = t279793.now();
if ((!truthy(get(x_115155, NM(817), SITE(187183))) && !truthy(({ const Value t279794[] = {s2_115149, get(element(G.HANDS_5754, who3_115151), NM(3018), SITE(187184))}; call(G.hit_5716, undefined, t279794, uint32_t(2)); })))) {
{
(void)({ const bool t279796 = ({ const bool t279795 = true; set(x_115155, NM(2116), Value(t279795), SITE(187185)); t279795; }); set(x_115155, NM(817), Value(t279796), SITE(187186)); t279796; });
(void)({ const Value t279797 = found2_115154; ({ const Value t279798[] = {get(({ const Value t279799[] = {get(x_115155, NM(116), SITE(187187)), get(c2_115152, NM(495), SITE(187188))}; call(G.faultOf_5752, undefined, t279799, uint32_t(2)); }), NM(91), SITE(187189))}; invoke(t279797, NM(2), SITE(187190), t279798, uint32_t(1)); }); });
}
}
}
(void)({ const Value t279801 = ({ const Value t279800[] = {s2_115149}; call(G.stamp2_5823, undefined, t279800, uint32_t(1)); }); set(c2_115152, NM(2141), t279801, SITE(187191)); t279801; });
(void)({ const Value t279802[] = {s2_115149, (truthy(lengthOf(found2_115154, SITE(187198))) ? glue({get(element(G.HANDS_5754, who3_115151), NM(91), SITE(187192)), TX(3727), ({ const Value t279803[] = {get(c2_115152, NM(495), SITE(187193))}; call(G.the_5730, undefined, t279803, uint32_t(1)); }), TX(2953), ({ const Value t279806 = ({ const Value t279804 = found2_115154; ({ const Value t279805[] = {TX(16059)}; invoke(t279804, NM(17), SITE(187194), t279805, uint32_t(1)); }); }); invoke(t279806, NM(2193), SITE(187195), nullptr, uint32_t(0)); }), TX(2883)}) : glue({get(element(G.HANDS_5754, who3_115151), NM(91), SITE(187196)), TX(16060), ({ const Value t279807[] = {get(c2_115152, NM(495), SITE(187197))}; call(G.the_5730, undefined, t279807, uint32_t(1)); }), TX(3038), (equal(who3_115151, TX(3158)) ? TX(16061) : TX(16062))}))}; call(G.note_5786, undefined, t279802, uint32_t(2)); });
return undefined;
}
// function 174186
Value w20677(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115271 = c[0]; 
return ({ const Value t280408 = ({ const Value t280405[] = {s2_115243, c3_115271}; call(G.fit2_5888, undefined, t280405, uint32_t(2)); }); !truthy(t280408) ? t280408 : ({ const Value t280406 = get(c3_115271, NM(2132), SITE(187622)); ({ const Value t280407[] = {Value(function(w20678, "", 1, {}, 2))}; invoke(t280406, NM(73), SITE(187623), t280407, uint32_t(1)); }); }); });
}
// home 174353
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115323 = c[0]; 
Value e_115324 = get(s2_115323, NM(2240), SITE(187772));
(void)({ const Value t280567[] = {e_115324, TX(16208)}; call(G.need2_5896, undefined, t280567, uint32_t(2)); });
if (equal(get(e_115324, NM(83), SITE(187773)), TX(3297))) {
return ({ const Value t280568 = G.WAY6_5976; ({ const Value t280569[] = {s2_115323}; invoke(t280568, NM(715), SITE(187774), t280569, uint32_t(1)); }); });
}
if ((equal(get(e_115324, NM(1912), SITE(187775)), TX(3637)) || equal(get(e_115324, NM(1912), SITE(187776)), TX(965)))) {
{
(void)({ const Value t280570 = get(e_115324, NM(2238), SITE(187777)); ({ const Value t280571[] = {TX(16209)}; invoke(t280570, NM(2), SITE(187778), t280571, uint32_t(1)); }); });
if (!equal(get(e_115324, NM(83), SITE(187779)), TX(3553))) {
(void)({ const bool t280572 = true; set(e_115324, NM(2375), Value(t280572), SITE(187780)); t280572; });
}
}
}
(void)f5922(s2_115323);
return undefined;
}
// guard 175521
Value w20779(const Call& c) { (void)c;     Value s2_115490 = c[0]; Value c2_115491 = c[1]; 
if ((((!truthy(get(c2_115491, NM(442), SITE(188082))) && less(get(c2_115491, NM(743), SITE(188083)), Value(0.0), 1)) && !truthy(get(c2_115491, NM(2331), SITE(188084)))) && ({ Value t280885 = get(s2_115490, NM(2106), SITE(188085)); less(t280885, get(c2_115491, NM(743), SITE(188086)), 0); }))) {
(void)({ const Value t280886 = TX(3526); set(c2_115491, NM(442), t280886, SITE(188087)); t280886; });
}
if (((!truthy(get(c2_115491, NM(442), SITE(188088))) && less(get(c2_115491, NM(2173), SITE(188089)), Value(0.0), 1)) && ({ Value t280889 = get(s2_115490, NM(2173), SITE(188090)); less(t280889, Value(({ Value t280888 = get(c2_115491, NM(2173), SITE(188091)); Jmin(num(t280888), num(({ const Value t280887 = get(c2_115491, NM(177), SITE(188092)); truthy(t280887) ? t280887 : get(c2_115491, NM(2173), SITE(188093)); }))); })), 0); }))) {
(void)({ const Value t280890 = TX(3199); set(c2_115491, NM(442), t280890, SITE(188094)); t280890; });
}
return c2_115491;
}
// function 175643
Value w20846(const Call& c) { (void)c;     Value c3_115633 = c[0]; 
return Value(less(get(c3_115633, NM(2000), SITE(188806)), Value(20.0), 1));
}
// function 175738
Value w20917(const Call& c) { Globals& G = *now_; (void)c;     const Value t282251 = listOf(c[0]); Value k_115758 = element(t282251, 0.0); Value v_115759 = element(t282251, 1.0); 
return listed({({ const Value t282252[] = {k_115758}; call(G.cap3_5783, undefined, t282252, uint32_t(1)); }), ({ const Value t282253[] = {v_115759}; call(G.money_5709, undefined, t282253, uint32_t(1)); })});
}
// n 175791
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115801 = c[0]; 
return ({ const Value t282306 = G.TALE_5978; ({ const Value t282307[] = {s2_115801}; invoke(t282306, NM(126), SITE(189537), t282307, uint32_t(1)); }); });
}
// fits 177619
Value w21195(const Call& c) { (void)c;     Value G22_116366 = c[0]; 
return get(G22_116366, NM(1137), SITE(191201));
}
// lidAt 178308
Value w21271(const Call& c) { (void)c;     Value shop2_116597 = c[0]; Value x_116598 = c[1]; 
Value L5_116599 = get(get(get(shop2_116597, NM(1137), SITE(191640)), NM(1245), SITE(191641)), NM(1067), SITE(191642)); Value q2_116600 = ({ const Value t284428 = L5_116599; !truthy(t284428) ? t284428 : (truthy(get(get(shop2_116597, NM(703), SITE(191645)), NM(148), SITE(191646))) ? get(L5_116599, NM(408), SITE(191643)) : get(L5_116599, NM(164), SITE(191644))); });
Value y_116601 = Value(0.0); double r4_116602 = 0.0;
if (truthy(q2_116600)) {
{ double n3_116603 = 1.0;
for (; ({ double t284430 = n3_116603; less(Value(t284430), lengthOf(q2_116600, SITE(191647)), 0); }); (n3_116603 = (n3_116603 + 1.0))) {
{
const Value t284431 = listOf(element(q2_116600, (n3_116603 - 1.0))); Value a2_116604 = element(t284431, 0.0); Value b_116605 = element(t284431, 1.0); const Value t284432 = listOf(element(q2_116600, n3_116603)); Value c2_116606 = element(t284432, 0.0); Value d_116607 = element(t284432, 1.0);
if ((((std::fabs((num(c2_116606) - num(a2_116604))) > 0.01) && less(x_116598, Value(Jmin(num(a2_116604), num(c2_116606))), 3)) && less(x_116598, Value(Jmax(num(a2_116604), num(c2_116606))), 2))) {
{
Value v_116608 = add(b_116605, Value(({ double t284434 = ({ double t284433 = (num(d_116607) - num(b_116605)); (t284433 * (num(x_116598) - num(a2_116604))); }); (t284434 / (num(c2_116606) - num(a2_116604))); })));
if (less(v_116608, y_116601, 1)) {
{
(void)(y_116601 = v_116608);
(void)(r4_116602 = std::atan(({ double t284435 = (num(d_116607) - num(b_116605)); (t284435 / (num(c2_116606) - num(a2_116604))); })));
}
}
}
}
}
} }
}
return (less(y_116601, Value(0.3), 1) ? listed({y_116601, Value(r4_116602)}) : null);
}
// function 179165
Value w21419(const Call& c) { (void)c;   const Value r4_116866 = c.fn->held_()[0]; const Value c2_116860 = c.fn->held_()[1]; Box* n3_116864 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116869 = c[0]; 
return ({ const Value t285116 = p_116869; ({ const Value t285117[] = {Value(0.0), Value(0.0), Value(function(w21420, "", 1, {r4_116866}, 2)), ({ double t285120 = ({ Value t285119 = get(c2_116860, NM(174), SITE(192214)); (num(t285119) * (1.4 + (1.2 * num(({ const Value t285118[] = {Value(3.0)}; call(r4_116866, undefined, t285118, uint32_t(1)); }))))); }); add(Value(t285120), n3_116864->v); })}; invoke(t285116, NM(664), SITE(192215), t285117, uint32_t(4)); }); });
}
// rest4 180010
Value w21508(const Call& c) { (void)c;      
return Value(0.0);
}
// function 180167
Value w21562(const Call& c) { (void)c;      
return Value(1.0);
}
// what 180656
Value w21627(const Call& c) { (void)c;     Value p2_117414 = c[0]; 
return f6346(p2_117414, Value(object()));
}
// play 180724
Value w21664(const Call& c) { (void)c;   const Value d_117492 = c.fn->held_()[0];  Value c2_117493 = c[0]; 
return f6508(c2_117493, d_117492);
}
// lying4 180806
Value w21666(const Call& c) { Globals& G = *now_; (void)c;     Value d_117495 = c[0]; 
return (equal(get(d_117495, NM(152), SITE(193390)), TX(766)) ? made(SHAPE(2965), {Value(G.CHIN_6216), Value(true)}) : (equal(get(d_117495, NM(152), SITE(193389)), TX(4699)) ? made(SHAPE(2966), {Value(G.UP_6219)}) : ({ const Value t286955[] = {d_117495}; call(G.low7_6217, undefined, t286955, uint32_t(1)); })));
}
// glitter 180925
Value w21684(const Call& c) { (void)c;     Value p_117538 = c[0]; Value x_117539 = c[1]; Value u_117540 = c[2]; Value t_117541 = c[3]; 
(void)({ const Value t287055 = p_117538; ({ const Value t287056[] = {glue({TX(89), Value((num(x_117539) - (0.16 * num(u_117540)))), TX(17211), x_117539, TX(67), Value(0.03), TX(67), add(x_117539, Value((0.2 * num(u_117540)))), TX(17211), add(x_117539, Value(0.05)), TX(17225), Value((num(x_117539) - (0.16 * num(u_117540)))), TX(17213)}), TX(4705), Value(0.0)}; invoke(t287055, NM(550), SITE(193447), t287056, uint32_t(3)); }); });
{ double n3_117542 = 0.0;
for (; (n3_117542 < 16.0); (n3_117542 = (n3_117542 + 1.0))) {
{
Value a2_117543 = add(x_117539, Value(((((Jmod((n3_117542 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_117540))));
if ((std::sin(({ double t287058 = (num(t_117541) * 3.0); (t287058 + (n3_117542 * 2.0)); })) > (-0.2))) {
(void)({ const Value t287059 = p_117538; ({ const Value t287060[] = {a2_117543, Value((0.012 + ((Jmod((n3_117542 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_117542) & i32(1.0))) ? TX(17226) : TX(4068)), Value(0.0)}; invoke(t287059, NM(171), SITE(193448), t287060, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// wrecked 181081
Value w21690(const Call& c) { Globals& G = *now_; (void)c;     Value d_117567 = c[0]; Value G22_117568 = c[1]; 
return (equal(get(d_117567, NM(152), SITE(193459)), TX(4685)) ? made(SHAPE(1126), {Value(1.0)}) : ({ const Value t287090[] = {d_117567}; call(G.lying4_6218, undefined, t287090, uint32_t(1)); }));
}
// function 181875
Value w21720(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117664 = c[0]; 
return Value(({ Value t287216 = ({ const Value t287215 = element(q2_117664, 4.0); !t287215.none() ? t287215 : element(q2_117664, 0.0); }); less(t287216, Value((G.HALF9_6268 + 0.2)), 1); }));
}
// gearbox 181876
Value w21723(const Call& c) { (void)c;     Value c2_117671 = c[0]; 
return f6590(c2_117671, TX(3005));
}
// function 183100
Value w21921(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_118170 = c[0]; 
return add(v_118170, get(self, NM(1134), SITE(194623)));
}
// function 183401
Value w21949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t288935 = listOf(c[0]); Value t_118265 = element(t288935, 0.0); Value w_118266 = element(t288935, 1.0); Value when2_118267 = element(t288935, 2.0); 
return listed({t_118265, w_118266, (truthy(element(G.BY_6274, when2_118267)) ? when2_118267 : ({ Value t288938 = ({ const Value t288937 = get(self, NM(2841), SITE(195080)); Value t288936 = get(t288937, NM(2238), SITE(195078)); if (!truthy(t288936)) { t288936 = Value(object()); set(t288937, NM(2238), t288936, SITE(195079)); } t288936; }); f6648(t288938, w_118266, when2_118267, get(get(self, NM(296), SITE(195081)), NM(126), SITE(195082)), undefined); }))});
}
// back 183547
Value w21973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t289203 = null; set(self, NM(428), t289203, SITE(195350)); t289203; });
return undefined;
}
// smoke 183878
Value w22031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118524 = c[0]; Value V5_118525 = c[1]; Value q2_118526 = c[2]; 
Value k_118527 = get(V5_118525, NM(152), SITE(196079)); Value G22_118528 = get(self, NM(703), SITE(196080)); Value all6_118529 = ({ const Value t289919[] = {get(get(self, NM(806), SITE(196081)), NM(495), SITE(196082))}; call(G.pipesOf2_2498, undefined, t289919, uint32_t(1)); }); Value up6_118530 = ({ const Value t289920[] = {get(get(self, NM(806), SITE(196083)), NM(495), SITE(196084))}; call(G.stubs_2499, undefined, t289920, uint32_t(1)); });
{ double n3_118531 = 0.0;
for (; ({ double t289922 = n3_118531; (t289922 < (truthy(up6_118530) ? 18.0 : 9.0)); }); (n3_118531 = (n3_118531 + 1.0))) {
{
Value E2_118532 = (truthy(up6_118530) ? element(all6_118529, ({ double t289923 = n3_118531; Jmod(t289923, num(lengthOf(all6_118529, SITE(196085)))); })) : ({ Value t289925; t289925 = ({ const Value t289926 = all6_118529; if (t289926.none()) goto L289924; element(t289926, 0.0); }); L289924: t289925; })); Value ex_118533 = (truthy(E2_118532) ? get(E2_118532, NM(7), SITE(196086)) : get(G22_118528, NM(394), SITE(196087))); Value ey_118534 = (truthy(E2_118532) ? get(E2_118532, NM(8), SITE(196088)) : Value(0.3));
double f3_118535 = ({ double t289927 = (num(get(q2_118526, NM(174), SITE(196089))) * 0.55); (t289927 - ((truthy(up6_118530) ? double(i32(n3_118531) >> (u32(1.0) & 31)) : n3_118531) * 0.09)); });
if (((f3_118535 < 0.0) || (f3_118535 > 1.4))) {
continue;
}
(void)({ double t289932 = ({ Value t289930 = ({ const Value t289928 = V5_118525; ({ const Value t289929[] = {ex_118533}; invoke(t289928, NM(477), SITE(196090), t289929, uint32_t(1)); }); }); (num(t289930) - ((0.15 + (f3_118535 * 1.1)) * num(k_118527))); }); double t289933 = ({ Value t289931 = get(V5_118525, NM(8), SITE(196091)); (num(t289931) - (num(add(ey_118534, Value((f3_118535 * 0.55)))) * num(k_118527))); }); double t289934 = ((0.1 + (f3_118535 * 0.42)) * num(k_118527)); Value t289935 = listed({Value(190.0), Value(192.0), Value(190.0)}); f425(x_118524, Value(t289932), Value(t289933), t289934, t289935, Value((0.5 * (1.0 - (f3_118535 / 1.4)))), Value(n3_118531)); });
}
} }
return undefined;
}
// function 183904
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118554 = c[0]; 
return ({ const Value t289989[] = {p3_118554, TX(17313)}; call(G.brick_2466, undefined, t289989, uint32_t(2)); });
}
// function 183924
Value w22041(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118542 = c.fn->held_()[0];  Value p2_118563 = c[0]; 
return ({ const Value t290006[] = {p2_118563, get(s2_118542, NM(4392), SITE(196157))}; call(G.drawing_6024, undefined, t290006, uint32_t(2)); });
}
// function 183977
Value w22058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118583 = c[0]; 
(void)({ const Value t290081 = e_118583; invoke(t290081, NM(3892), SITE(196208), nullptr, uint32_t(0)); });
if (truthy(get(e_118583, NM(371), SITE(196209)))) {
{
Value r4_118584 = ({ const Value t290082 = get(self, NM(186), SITE(196210)); invoke(t290082, NM(11), SITE(196211), nullptr, uint32_t(0)); });
(void)({ const Value t290083 = get(self, NM(636), SITE(196212)); ({ const Value t290084[] = {Value(({ Value t290085 = get(e_118583, NM(2559), SITE(196213)); (num(t290085) - num(get(r4_118584, NM(12), SITE(196214)))); })), Value(({ Value t290086 = get(e_118583, NM(2560), SITE(196215)); (num(t290086) - num(get(r4_118584, NM(13), SITE(196216)))); }))}; invoke(t290083, NM(4266), SITE(196217), t290084, uint32_t(2)); }); });
}
} else {
(void)({ const Value t290087 = get(self, NM(636), SITE(196218)); invoke(t290087, NM(113), SITE(196219), nullptr, uint32_t(0)); });
}
(void)({ const bool t290088 = true; set(self, NM(1390), Value(t290088), SITE(196220)); t290088; });
(void)({ const Value t290089 = self; invoke(t290089, NM(2169), SITE(196221), nullptr, uint32_t(0)); });
return undefined;
}
// function 184290
Value w22121(const Call& c) { (void)c;   const Value c2_118731 = c.fn->held_()[0]; const Value t_118732 = c.fn->held_()[1]; const Value kick_118733 = c.fn->held_()[2];  Value p_118751 = c[0]; 
return ({ const Value t290515 = p_118751; ({ const Value t290516[] = {Value((num(get(get(c2_118731, NM(876), SITE(196626)), NM(595), SITE(196627))) - 0.62)), Value(0.02), Value(function(w22122, "", 1, {t_118732, kick_118733}, 2))}; invoke(t290515, NM(664), SITE(196628), t290516, uint32_t(3)); }); });
}
// on 185333
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119268 = c[0]; Value n3_119269 = c[1]; 
return Value(({ Value t291691 = ({ const Value t291689[] = {get(c2_119268, NM(174), SITE(197354)), element(G.LOTS3_6429, n3_119269), add(element(G.LOTS3_6429, n3_119269), Value(0.16))}; call(G.st3_6395, undefined, t291689, uint32_t(3)); }); (num(t291691) * (0.8 + (0.2 * num(({ const Value t291690[] = {get(c2_119268, NM(174), SITE(197355)), add(element(G.LOTS3_6429, n3_119269), Value(0.1)), add(element(G.LOTS3_6429, n3_119269), Value(1.3))}; call(G.st3_6395, undefined, t291690, uint32_t(3)); }))))); }));
}
// function 185671
Value w22320(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119440 = c[0]; 
(void)({ const Value t292197 = e_119440; invoke(t292197, NM(3892), SITE(197677), nullptr, uint32_t(0)); });
Value q2_119441 = ({ const Value t292198 = get(e_119440, NM(3870), SITE(197678)); ({ const Value t292199[] = {TX(14143)}; invoke(t292198, NM(2603), SITE(197679), t292199, uint32_t(1)); }); });
if (truthy(q2_119441)) {
(void)({ const Value t292200 = self; ({ const Value t292201[] = {get(get(q2_119441, NM(105), SITE(197680)), NM(1285), SITE(197681))}; invoke(t292200, NM(4266), SITE(197682), t292201, uint32_t(1)); }); });
} else {
(void)({ const Value t292202 = self; invoke(t292202, NM(1757), SITE(197683), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 186910
Value w22472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_120087 = c.fn->held_()[0]; const Value h4_120088 = c.fn->held_()[1]; const Value i_120082 = c.fn->held_()[2]; const Value what_120080 = c.fn->held_()[3]; const Value size2_120078 = c.fn->held_()[4]; const Value v_120081 = c.fn->held_()[5];  Value p2_120091 = c[0]; 
(void)({ const Value t293967 = p2_120091; ({ const Value t293968[] = {({ Arr* t293969 = array(5); t293969->push(listed({Value(((-num(w_120087)) / 2.0)), Value(0.006)})); t293969->push(listed({Value((num(w_120087) / 2.0)), Value(0.006)})); t293969->push(listed({Value((num(w_120087) / 2.0)), Value(((-num(h4_120088)) + 0.004))})); spread(t293969, ({ const Value t293970 = global(NM(122), SITE(199221)); ({ const Value t293971[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w22473, "", 2, {w_120087, h4_120088}, 2))}; invoke(t293970, NM(123), SITE(199222), t293971, uint32_t(2)); }); })); t293969->push(listed({Value(((-num(w_120087)) / 2.0)), Value(((-num(h4_120088)) + 0.004))})); Value{t293969}; }), ({ Value t293972 = listed({TX(17759), TX(17760), TX(17761)}); element(t293972, Jmod(num(i_120082), 3.0)); }), G.INK19_6473, Value(0.0014)}; invoke(t293967, NM(124), SITE(199223), t293968, uint32_t(4)); }); });
(void)({ const Value t293973 = self; ({ const Value t293974[] = {p2_120091, (equal(what_120080, TX(17757)) ? TX(17762) : ({ const Value t293975 = get(self, NM(550), SITE(199224)); ({ const Value t293976[] = {what_120080}; invoke(t293975, NM(554), SITE(199225), t293976, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_120078, Value((num(w_120087) * 0.92)), TX(17763), Value(600.0)}; invoke(t293973, NM(39), SITE(199226), t293974, uint32_t(8)); }); });
(void)({ const Value t293977 = self; ({ const Value t293978[] = {p2_120091, ({ Value t293981 = (less(v_120081, Value(0.0), 1) ? TX(2973) : (equal(what_120080, TX(17757)) ? TX(2) : TX(5095))); add(t293981, ({ const Value t293979 = get(self, NM(550), SITE(199227)); ({ const Value t293980[] = {Value(std::fabs(num(v_120081)))}; invoke(t293979, NM(2106), SITE(199228), t293980, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_120078) * 1.12)), Value((num(w_120087) * 0.92)), (less(v_120081, Value(0.0), 1) ? TX(17764) : TX(17765)), Value(700.0)}; invoke(t293977, NM(39), SITE(199229), t293978, uint32_t(8)); }); });
for (Walk t293982(listed({Value((-0.004)), Value(0.004)})); t293982.next();) { Value d_120094 = t293982.now();
(void)({ const Value t293983 = p2_120091; ({ const Value t293984[] = {Value((num(d_120094) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_120094, Value(0.0), 0) ? TX(17766) : TX(17767)), G.INK19_6473, Value(0.002), Value(0.0012)}; invoke(t293983, NM(61), SITE(199230), t293984, uint32_t(8)); }); });
}
(void)({ const Value t293985 = p2_120091; ({ const Value t293986[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(12099), Value(0.0)}; invoke(t293985, NM(61), SITE(199231), t293986, uint32_t(6)); }); });
return undefined;
}
// make6 187161
Value f22505(double w_120204, double h4_120205) { 
Value c2_120213 = ({ const Value t294336 = global(NM(5), SITE(199448)); ({ const Value t294337[] = {TX(19)}; invoke(t294336, NM(41), SITE(199449), t294337, uint32_t(1)); }); });
(void)({ const double t294338 = w_120204; set(c2_120213, NM(29), Value(t294338), SITE(199450)); t294338; });
(void)({ const double t294339 = h4_120205; set(c2_120213, NM(42), Value(t294339), SITE(199451)); t294339; });
return c2_120213;
}
// function 187338
Value w22528(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120353 = c[0]; 
(void)({ const Value t294610 = p3_120353; ({ const Value t294611[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17811), G.INK20_6498, Value(0.001), Value(0.0014)}; invoke(t294610, NM(61), SITE(199640), t294611, uint32_t(8)); }); });
(void)({ const Value t294612 = p3_120353; ({ const Value t294613[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17660), G.INK20_6498, Value(0.0012)}; invoke(t294612, NM(124), SITE(199641), t294613, uint32_t(4)); }); });
(void)({ const Value t294614 = p3_120353; ({ const Value t294615[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17812), Value(0.0)}; invoke(t294614, NM(124), SITE(199642), t294615, uint32_t(3)); }); });
return undefined;
}
// function 189377
Value w22829(const Call& c) { (void)c;   const Value s2_121339 = c.fn->held_()[0];  Value p2_121341 = c[0]; 
(void)({ const Value t297036 = p2_121341; ({ const Value t297037[] = {s2_121339, Value(0.25), Value(0.02), Value(0.2), TX(18175), TX(11), Value(500.0)}; invoke(t297036, NM(174), SITE(200730), t297037, uint32_t(7)); }); });
return undefined;
}
// back 190239
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p_121682 = c[0]; Value w_121683 = c[1]; Value h4_121684 = c[2]; 
(void)({ const Value t298206[] = {p_121682, w_121683, h4_121684, listed({TX(18137), TX(18138)}), made(SHAPE(1420), {TX(18139)})}; call(G.room7_6604, undefined, t298206, uint32_t(5)); });
(void)({ const Value t298207[] = {p_121682, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18386), TX(18387)}; call(G.window_2_6602, undefined, t298207, uint32_t(7)); });
(void)({ const Value t298208 = p_121682; ({ const Value t298209[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t298210 = p_121682; ({ const Value t298211[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t298210, NM(127), SITE(201230), t298211, uint32_t(7)); }); }), G.INK22_6575, Value(0.05)}; invoke(t298208, NM(61), SITE(201231), t298209, uint32_t(7)); }); });
(void)({ const Value t298212 = p_121682; ({ const Value t298213[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t298212, NM(61), SITE(201232), t298213, uint32_t(6)); }); });
(void)({ const Value t298214 = p_121682; ({ const Value t298215[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6575, Value(0.003), Value(0.006)}; invoke(t298214, NM(61), SITE(201233), t298215, uint32_t(8)); }); });
return undefined;
}
// live 190517
Value w23029(const Call& c) { Globals& G = *now_; (void)c;     Value p_121852 = c[0]; Value t_121853 = c[1]; Value q3_121854 = c[2]; 
double y_121855 = ((num(get(q3_121854, NM(542), SITE(201404))) * 0.3) + 0.06);
(void)({ const Value t298567 = p_121852; ({ const Value t298568[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t298567, NM(239), SITE(201405), t298568, uint32_t(4)); }); });
(void)({ const Value t298569 = p_121852; ({ const Value t298570[] = {Value(0.46), Value((y_121855 - 0.085)), Value(0.16), Value(0.02), TX(18450), Value(0.0)}; invoke(t298569, NM(549), SITE(201406), t298570, uint32_t(6)); }); });
(void)({ const Value t298571 = p_121852; ({ const Value t298572[] = {Value(0.46), Value(y_121855), Value(0.095), TX(18434), G.INK22_6575, Value(0.003)}; invoke(t298571, NM(171), SITE(201407), t298572, uint32_t(6)); }); });
(void)({ const Value t298573 = p_121852; ({ const Value t298574[] = {Value(0.46), Value(y_121855), Value(0.072), TX(18435), TX(18436), Value(0.002)}; invoke(t298573, NM(171), SITE(201408), t298574, uint32_t(6)); }); });
(void)({ const Value t298575 = p_121852; ({ const Value t298576[] = {Value(0.46), Value(y_121855), Value(0.02), TX(1864), G.INK22_6575, Value(0.002)}; invoke(t298575, NM(171), SITE(201409), t298576, uint32_t(6)); }); });
(void)({ const Value t298577 = p_121852; ({ const Value t298578[] = {TX(18437), Value(0.46), Value((y_121855 - 0.05)), Value(0.03), TX(18146)}; invoke(t298577, NM(174), SITE(201410), t298578, uint32_t(5)); }); });
(void)({ const Value t298579 = p_121852; ({ const Value t298580[] = {Value(0.54), Value((y_121855 - 0.07)), Value(0.02), Value(0.012), TX(18226), G.INK22_6575, Value(0.001), Value(0.0014)}; invoke(t298579, NM(61), SITE(201411), t298580, uint32_t(8)); }); });
return undefined;
}
// what 191094
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122235 = c[0]; 
(void)({ const Value t299515 = get(p2_122235, NM(7), SITE(201842)); invoke(t299515, NM(35), SITE(201843), nullptr, uint32_t(0)); });
(void)({ const Value t299516 = get(p2_122235, NM(7), SITE(201844)); ({ const Value t299517[] = {Value(0.56), Value((-0.3))}; invoke(t299516, NM(187), SITE(201845), t299517, uint32_t(2)); }); });
(void)({ const Value t299518 = get(p2_122235, NM(7), SITE(201846)); ({ const Value t299519[] = {Value((-0.35))}; invoke(t299518, NM(279), SITE(201847), t299519, uint32_t(1)); }); });
(void)({ const Value t299520 = p2_122235; ({ const Value t299521[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_6575, Value(0.034)}; invoke(t299520, NM(549), SITE(201848), t299521, uint32_t(7)); }); });
(void)({ const Value t299522 = p2_122235; ({ const Value t299523[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18602), Value(0.024)}; invoke(t299522, NM(549), SITE(201849), t299523, uint32_t(7)); }); });
(void)({ const Value t299524 = get(p2_122235, NM(7), SITE(201850)); invoke(t299524, NM(40), SITE(201851), nullptr, uint32_t(0)); });
return undefined;
}
// function 191643
Value w23232(const Call& c) { (void)c;     Value p_122462 = c[0]; 
return element(p_122462, 1.0);
}
// back 191848
Value w23283(const Call& c) { Globals& G = *now_; (void)c;     Value p_122666 = c[0]; Value w_122667 = c[1]; Value h4_122668 = c[2]; Value o_122669 = c[3]; 
for (Walk t300724(listed({listed({Value((num(w_122667) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_122667) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_122667) * 0.88)), Value(2.7), Value(2.1)})})); t300724.next();) { const Value t300725 = listOf(t300724.now()); Value a2_122670 = element(t300725, 0.0); Value t_122671 = element(t300725, 1.0); Value r4_122672 = element(t300725, 2.0);
{
(void)({ const Value t300726 = p_122666; ({ const Value t300727[] = {listed({listed({Value((num(a2_122670) - num(r4_122672))), Value(0.6)}), listed({Value((num(a2_122670) - (num(r4_122672) * 0.42))), Value((num(t_122671) * 0.62))}), listed({Value((num(a2_122670) - (num(r4_122672) * 0.2))), Value((num(t_122671) * 0.7))}), listed({a2_122670, t_122671}), listed({add(a2_122670, Value((num(r4_122672) * 0.24))), Value((num(t_122671) * 0.66))}), listed({add(a2_122670, Value((num(r4_122672) * 0.5))), Value((num(t_122671) * 0.55))}), listed({add(a2_122670, r4_122672), Value(0.6)})}), TX(18751), Value(0.0)}; invoke(t300726, NM(124), SITE(202946), t300727, uint32_t(3)); }); });
(void)({ const Value t300728 = p_122666; ({ const Value t300729[] = {listed({listed({a2_122670, t_122671}), listed({add(a2_122670, Value((num(r4_122672) * 0.24))), Value((num(t_122671) * 0.66))}), listed({add(a2_122670, Value((num(r4_122672) * 0.5))), Value((num(t_122671) * 0.55))}), listed({add(a2_122670, r4_122672), Value(0.6)}), listed({add(a2_122670, Value((0.1 * num(r4_122672)))), Value(0.6)})}), TX(18752), Value(0.0)}; invoke(t300728, NM(124), SITE(202947), t300729, uint32_t(3)); }); });
(void)({ const Value t300730 = p_122666; ({ const Value t300731[] = {listed({listed({Value((num(a2_122670) - (num(r4_122672) * 0.2))), Value((num(t_122671) * 0.7))}), listed({a2_122670, t_122671}), listed({add(a2_122670, Value((num(r4_122672) * 0.24))), Value((num(t_122671) * 0.66))}), listed({add(a2_122670, Value((num(r4_122672) * 0.1))), Value((num(t_122671) * 0.72))}), listed({add(a2_122670, Value(0.02)), Value((num(t_122671) * 0.66))}), listed({Value((num(a2_122670) - (num(r4_122672) * 0.1))), Value((num(t_122671) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t300730, NM(124), SITE(202948), t300731, uint32_t(3)); }); });
}
}
(void)({ const Value t300732[] = {p_122666, w_122667, Value(0.5), Value(0.7), (equal(get(o_122669, NM(1460), SITE(202949)), Value(3.0)) ? TX(18753) : TX(18754)), Value(14.0), Value(9.0)}; call(G.ridge8_6688, undefined, t300732, uint32_t(7)); });
{ double i_122673 = 0.0;
for (; (i_122673 < 9.0); (i_122673 = (i_122673 + 1.0))) {
(void)({ const Value t300734[] = {p_122666, Value(({ double t300735 = (num(w_122667) * 0.46); (t300735 + (i_122673 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t300736[] = {Value(15.0), Value(i_122673)}; call(G.hash_268, undefined, t300736, uint32_t(2)); }))))), TX(18755)}; call(G.spruce_6692, undefined, t300734, uint32_t(5)); });
} }
(void)({ const Value t300737[] = {p_122666, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3228), {TX(18756)})}; call(G.steeple_6695, undefined, t300737, uint32_t(5)); });
(void)({ const Value t300738 = p_122666; ({ const Value t300739[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16975), TX(18738), Value(0.01)}; invoke(t300738, NM(61), SITE(202950), t300739, uint32_t(7)); }); });
(void)({ const Value t300740 = p_122666; ({ const Value t300741[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18756), TX(18740), Value(0.01)}; invoke(t300740, NM(124), SITE(202951), t300741, uint32_t(4)); }); });
return undefined;
}
// back 192064
Value w23325(const Call& c) { Globals& G = *now_; (void)c;     Value p_122823 = c[0]; 
(void)({ const Value t301071[] = {p_122823, Value(7.95), Value(0.02)}; call(G.cone5_6701, undefined, t301071, uint32_t(3)); });
(void)({ const Value t301072[] = {p_122823, Value(7.45)}; call(G.line8_6700, undefined, t301072, uint32_t(2)); });
return undefined;
}
// live 192127
Value w23338(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122855 = c.fn->held_()[0]; const Value W9_122856 = c.fn->held_()[1]; const Value e_122858 = c.fn->held_()[2]; const double c2_122857 = num(c.fn->held_()[3]);  Value p_122860 = c[0]; Value t_122861 = c[1]; 
if (truthy(get(({ Value t301133 = G.LAND3_6696; element(t301133, get(q2_122855, NM(104), SITE(203107))); }), NM(244), SITE(203108)))) {
(void)({ const Value t301134[] = {p_122860, W9_122856, t_122861, Value(1.0)}; call(G.sitters_6705, undefined, t301134, uint32_t(4)); });
} else {
for (Walk t301135(({ Arr* t301137 = array(3); t301137->push(listed({add(e_122858, Value(0.2)), Value(0.0)})); t301137->push(listed({add(e_122858, Value(3.25)), Value(3.0)})); spread(t301137, (truthy(get(q2_122855, NM(425), SITE(203109))) ? Value(array()) : listed({listed({Value((num(W9_122856) - 0.4)), Value(4.0)})}))); Value{t301137}; })); t301135.next();) { const Value t301136 = listOf(t301135.now()); Value a2_122862 = element(t301136, 0.0); Value n3_122863 = element(t301136, 1.0);
(void)({ const Value t301138[] = {p_122860, a2_122862, n3_122863, made(SHAPE(3232), {t_122861, (truthy(Jmod(num(n3_122863), 2.0)) ? TX(1236) : TX(1428)), Value((less(a2_122862, add(e_122858, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6664 - 0.04))}; call(G.folk3_6684, undefined, t301138, uint32_t(5)); });
}
}
(void)({ const Value t301139 = p_122860; ({ const Value t301140[] = {add(e_122858, Value(1.1)), Value(0.0), Value(function(w23339, "", 1, {}, 2))}; invoke(t301139, NM(664), SITE(203110), t301140, uint32_t(3)); }); });
(void)({ const Value t301141[] = {p_122860, q2_122855, Value(c2_122857), t_122861}; call(G.mine5_6708, undefined, t301141, uint32_t(4)); });
(void)({ const Value t301142[] = {p_122860, t_122861, Value((num(e_122858) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6538, undefined, t301142, uint32_t(5)); });
(void)({ const Value t301143[] = {p_122860, add(e_122858, Value(0.55)), TX(3154), made(SHAPE(1200), {t_122861, (less(t_122861, Value(2.2), 0) ? TX(1236) : (less(t_122861, Value(3.6), 0) ? TX(1564) : TX(1236)))})}; call(G.man2_6530, undefined, t301143, uint32_t(4)); });
(void)({ const Value t301144[] = {p_122860, add(e_122858, Value(2.55)), q2_122855, made(SHAPE(3091), {t_122861, Value((-1.0)), (less(t_122861, Value(2.2), 0) ? TX(1428) : (less(t_122861, Value(3.6), 0) ? TX(1375) : TX(1428)))})}; call(G.host3_6707, undefined, t301144, uint32_t(4)); });
(void)({ const Value t301145[] = {p_122860, get(q2_122855, NM(104), SITE(203111)), add(e_122858, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6698, undefined, t301145, uint32_t(5)); });
if (truthy(get(q2_122855, NM(425), SITE(203112)))) {
(void)({ const Value t301146[] = {p_122860, Value((num(W9_122856) - 0.55)), get(q2_122855, NM(425), SITE(203113)), made(SHAPE(3091), {t_122861, Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t301146, uint32_t(4)); });
}
return undefined;
}
// function 192740
Value w23447(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123086 = c[0]; 
return Value(({ Value t301990 = get(l2_123086, NM(80), SITE(203791)); equal(t301990, Value(num(element(get(self, NM(81), SITE(203792)), 1.0)))); }));
}
// look7 192957
Value f23476(Value c2_123148) { Globals& G = *now_; 
return made(SHAPE(1199), {get(c2_123148, NM(495), SITE(204152)), ({ const Value t302253[] = {c2_123148}; call(G.coatOf2_5799, undefined, t302253, uint32_t(1)); })});
}
// main 193010
Value w23505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123215 = c[0]; Value t302429 = c[1]; if (t302429.undef()) t302429 = TX(2); Value small11_123216 = t302429; 
if (!truthy(c2_123215)) {
return TX(2);
}
double n3_123217 = (num(({ const Value t302430 = get(self, NM(100), SITE(204317)); ({ const Value t302431[] = {c2_123215}; invoke(t302430, NM(2), SITE(204318), t302431, uint32_t(1)); }); })) - 1.0);
return glue({TX(18960), Value(n3_123217), TX(14229), (truthy(get(c2_123215, NM(442), SITE(204319))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302432[] = {get(c2_123215, NM(2169), SITE(204320))}; call(G.h3_6722, undefined, t302432, uint32_t(1)); }), (truthy(({ const Value t302434[] = {c2_123215}; call(G.sum4_6725, undefined, t302434, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t302433[] = {c2_123215}; call(G.sum4_6725, undefined, t302433, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t302437 = get(c2_123215, NM(442), SITE(204322)); truthy(t302437) ? t302437 : small11_123216; })) ? glue({TX(2963), ({ const Value t302435[] = {({ const Value t302436 = get(c2_123215, NM(442), SITE(204321)); truthy(t302436) ? t302436 : small11_123216; })}; call(G.h3_6722, undefined, t302435, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// function 193030
Value w23516(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123243 = c[0]; 
return glue({TX(18986), Value((num(({ const Value t302602 = get(self, NM(100), SITE(204497)); ({ const Value t302603[] = {c2_123243}; invoke(t302602, NM(2), SITE(204498), t302603, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123243, NM(442), SITE(204499))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302604[] = {get(c2_123243, NM(2169), SITE(204500))}; call(G.h3_6722, undefined, t302604, uint32_t(1)); }), (truthy(({ const Value t302606[] = {c2_123243}; call(G.sum4_6725, undefined, t302606, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t302605[] = {c2_123243}; call(G.sum4_6725, undefined, t302605, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2963), ({ const Value t302607[] = {({ const Value t302608 = get(c2_123243, NM(442), SITE(204501)); truthy(t302608) ? t302608 : get(c2_123243, NM(742), SITE(204502)); })}; call(G.h3_6722, undefined, t302607, uint32_t(1)); }), TX(14222)});
}
// function 193035
Value w23519(const Call& c) { (void)c;   const Value car3_123237 = c.fn->held_()[0];  Value c2_123246 = c[0]; 
return Value(!equal(c2_123246, car3_123237));
}
// chips 193153
Value w23574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123375 = c[0]; 
return glue({TX(19088), ({ const Value t302960 = ({ const Value t302958 = l_123375; ({ const Value t302959[] = {Value(function(w23575, "", 1, {}, 2))}; invoke(t302958, NM(16), SITE(204837), t302959, uint32_t(1)); }); }); ({ const Value t302961[] = {TX(2)}; invoke(t302960, NM(17), SITE(204838), t302961, uint32_t(1)); }); }), TX(2848)});
}
// function 193817
Value w23688(const Call& c) { (void)c;     Value q2_123563 = c[0]; 
return Value(equal(element(q2_123563, 0.0), Value(3.0)));
}
// function 194337
Value w23724(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123628 = c.fn->held_()[0];  Value e_123629 = c[0]; 
if (G.passing_6834) {
return undefined;
}
if (truthy(({ const Value t304058 = G.eaten_6837; ({ const Value t304059[] = {get(e_123629, NM(2564), SITE(205888))}; invoke(t304058, NM(84), SITE(205889), t304059, uint32_t(1)); }); }))) {
(void)(G.upAt_6843 = ({ const Value t304060 = global(NM(218), SITE(205890)); invoke(t304060, NM(219), SITE(205891), nullptr, uint32_t(0)); }));
}
Value l_123630 = G.late2_6839;
(void)(G.late2_6839 = null);
if (truthy(({ const Value t304068 = ({ const Value t304064 = ({ const Value t304062 = ({ const Value t304061 = l_123630; !truthy(t304061) ? t304061 : Value(!truthy(G.maybe_6838)); }); !truthy(t304062) ? t304062 : Value(equal(n3_123628, TX(5110))); }); !truthy(t304064) ? t304064 : Value(({ Value t304063 = get(e_123629, NM(2564), SITE(205892)); equal(t304063, get(get(l_123630, NM(549), SITE(205893)), NM(2564), SITE(205894))); })); }); !truthy(t304068) ? t304068 : Value(({ double t304067 = ({ Value t304066 = ({ const Value t304065[] = {e_123629}; call(G.fingerTime_51, undefined, t304065, uint32_t(1)); }); (num(t304066) - num(get(l_123630, NM(81), SITE(205895)))); }); (t304067 <= G.HELD3_6836); })); }))) {
{
(void)({ const Value t304069 = G.eaten_6837; ({ const Value t304070[] = {get(e_123629, NM(2564), SITE(205896))}; invoke(t304069, NM(115), SITE(205897), t304070, uint32_t(1)); }); });
(void)(G.passing_6834 = true);
(void)({ const Value t304071 = get(l_123630, NM(428), SITE(205898)); ({ const Value t304072[] = {({ const Value t304073[] = {TX(5110), made(SHAPE(3277), {get(e_123629, NM(2564), SITE(205899))})}; construct(global(NM(2680), SITE(205900)), t304073, uint32_t(2)); })}; invoke(t304071, NM(2608), SITE(205901), t304072, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
(void)(G.upAt_6843 = Value((-9000000000.0)));
if (equal(get(get(l_123630, NM(129), SITE(205902)), NM(80), SITE(205903)), TX(530))) {
{
(void)({ const Value t304074[] = {get(l_123630, NM(129), SITE(205904)), get(l_123630, NM(549), SITE(205905))}; call(G.handTo_6835, undefined, t304074, uint32_t(2)); });
(void)(G.passing_6834 = true);
(void)({ const Value t304075 = get(l_123630, NM(129), SITE(205906)); ({ const Value t304076[] = {({ const Value t304077[] = {TX(5110), made(SHAPE(3277), {get(e_123629, NM(2564), SITE(205907))})}; construct(global(NM(2680), SITE(205908)), t304077, uint32_t(2)); })}; invoke(t304075, NM(2608), SITE(205909), t304076, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
}
} else {
(void)({ const Value t304078[] = {get(l_123630, NM(129), SITE(205910))}; call(G.owe_6844, undefined, t304078, uint32_t(1)); });
}
return undefined;
}
}
Value m3_123631 = G.maybe_6838;
if ((!truthy(m3_123631) || ({ Value t304079 = get(e_123629, NM(2564), SITE(205911)); !equal(t304079, get(get(m3_123631, NM(549), SITE(205912)), NM(2564), SITE(205913))); }))) {
return undefined;
}
(void)(G.maybe_6838 = null);
(void)({ const Value t304080[] = {get(m3_123631, NM(174), SITE(205915))}; call(global(NM(1327), SITE(205914)), undefined, t304080, uint32_t(1)); });
(void)({ const Value t304081 = get(get(m3_123631, NM(129), SITE(205916)), NM(18), SITE(205917)); ({ const Value t304082[] = {TX(3232)}; invoke(t304081, NM(2582), SITE(205918), t304082, uint32_t(1)); }); });
if (equal(n3_123628, TX(5111))) {
return undefined;
}
if (({ double t304085 = ({ Value t304084 = ({ const Value t304083[] = {e_123629}; call(G.fingerTime_51, undefined, t304083, uint32_t(1)); }); (num(t304084) - num(get(m3_123631, NM(81), SITE(205919)))); }); (t304085 > G.HELD3_6836); })) {
{
(void)({ const Value t304086 = G.eaten_6837; ({ const Value t304087[] = {get(e_123629, NM(2564), SITE(205920))}; invoke(t304086, NM(307), SITE(205921), t304087, uint32_t(1)); }); });
(void)(G.upAt_6843 = ({ const Value t304088 = global(NM(218), SITE(205922)); invoke(t304088, NM(219), SITE(205923), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_123631, NM(129), SITE(205924)), NM(80), SITE(205925)), TX(530))) {
{
(void)({ const Value t304089[] = {get(m3_123631, NM(129), SITE(205926)), get(m3_123631, NM(549), SITE(205927))}; call(G.handTo_6835, undefined, t304089, uint32_t(2)); });
(void)(G.passing_6834 = true);
(void)({ const Value t304090 = get(m3_123631, NM(129), SITE(205928)); ({ const Value t304091[] = {({ const Value t304092[] = {TX(5110), made(SHAPE(3277), {get(e_123629, NM(2564), SITE(205929))})}; construct(global(NM(2680), SITE(205930)), t304092, uint32_t(2)); })}; invoke(t304090, NM(2608), SITE(205931), t304091, uint32_t(1)); }); });
(void)(G.passing_6834 = false);
}
} else {
(void)({ const Value t304093[] = {get(m3_123631, NM(129), SITE(205932))}; call(G.owe_6844, undefined, t304093, uint32_t(1)); });
}
return undefined;
}
// takes2 194473
Value w23741(const Call& c) { Globals& G = *now_; (void)c;     Value v_123644 = c[0]; 
if (!equal(G.latch_6869, v_123644)) {
(void)({ const Value t304167 = G.host4_6744; ({ const Value t304168[] = {TX(3009), made(SHAPE(1209), {Value(142.0), Value(num((G.latch_6869 = v_123644)))})}; invoke(t304167, NM(2528), SITE(206029), t304168, uint32_t(2)); }); });
}
return undefined;
}
// nightOf 194588
Value w23757(const Call& c) { Globals& G = *now_; (void)c;     Value i_123659 = c[0]; 
Value q2_123660 = ({ Value t304237; t304237 = ({ const Value t304238 = G.panels_6890; if (t304238.none()) goto L304236; element(t304238, i_123659); }); L304236: t304237; }); Value c2_123661 = ({ const Value t304244 = ({ Value t304240; t304240 = ({ const Value t304242 = ({ const Value t304241 = q2_123660; if (t304241.none()) goto L304239; get(t304241, NM(100), SITE(206087)); }); ({ const Value t304243[] = {Value(function(w23758, "", 1, {}, 2))}; invoke(t304242, NM(208), SITE(206088), t304243, uint32_t(1)); }); }); L304239: t304240; }); truthy(t304244) ? t304244 : q2_123660; });
return made(SHAPE(3278), {({ const Value t304252 = (({ Value t304251 = ({ Value t304249; t304249 = ({ const Value t304250 = c2_123661; if (t304250.none()) goto L304248; get(t304250, NM(126), SITE(206091)); }); L304248: t304249; }); equal(t304251, ({ 0.0; undefined; })); }) ? ({ Value t304246; t304246 = ({ const Value t304247 = q2_123660; if (t304247.none()) goto L304245; get(t304247, NM(126), SITE(206089)); }); L304245: t304246; }) : get(c2_123661, NM(126), SITE(206090))); truthy(t304252) ? t304252 : null; }), ({ const Value t304262 = ({ const Value t304261 = ({ Value t304254; t304254 = ({ const Value t304256 = ({ const Value t304255 = c2_123661; if (t304255.none()) goto L304253; get(t304255, NM(2781), SITE(206092)); }); if (t304256.none()) goto L304253; element(t304256, 0.0); }); L304253: t304254; }); truthy(t304261) ? t304261 : ({ Value t304258; t304258 = ({ const Value t304260 = ({ const Value t304259 = q2_123660; if (t304259.none()) goto L304257; get(t304259, NM(2781), SITE(206093)); }); if (t304260.none()) goto L304257; element(t304260, 0.0); }); L304257: t304258; }); }); truthy(t304262) ? t304262 : null; })});
}
// lampDown 194629
Value w23766(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6902, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t304327 = 1.0; set(G.lamps3_6901, NM(227), Value(t304327), SITE(206150)); t304327; });
}
return undefined;
}
// function 194706
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304379[] = {Value(false)}; call(G.power_6916, undefined, t304379, uint32_t(1)); });
return undefined;
}
// burnable 194751
Value w23782(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6763, NM(1221), SITE(206245)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6921, undefined, nullptr, uint32_t(0)))));
}
// function 194882
Value w23821(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304534 = get(G.S43_6763, NM(680), SITE(206349)); truthy(t304534) ? t304534 : f6870(TX(637), undefined); });
}
// function 195479
Value w23974(const Call& c) { Globals& G = *now_; (void)c;     Value e_123944 = c[0]; 
if ((!truthy(G.tagged_7046) || !truthy(({ const Value t305436 = G.tagged_7046; ({ const Value t305437[] = {get(e_123944, NM(3870), SITE(207143))}; invoke(t305436, NM(2082), SITE(207144), t305437, uint32_t(1)); }); })))) {
return undefined;
}
(void)(G.tagged_7046 = null);
(void)({ const Value t305438 = e_123944; invoke(t305438, NM(2563), SITE(207145), nullptr, uint32_t(0)); });
(void)({ const Value t305439 = e_123944; invoke(t305439, NM(4500), SITE(207146), nullptr, uint32_t(0)); });
return undefined;
}
// function 195573
Value w24012(const Call& c) { Globals& G = *now_; (void)c;     Value e_123975 = c[0]; 
Value t_123976 = G.downAt_7070;
(void)(G.downAt_7070 = made(SHAPE(33), {get(e_123975, NM(2559), SITE(207280)), get(e_123975, NM(2560), SITE(207281))}));
if (truthy(({ const Value t305608 = ({ const Value t305602 = ({ const Value t305598 = t_123976; !truthy(t305598) ? t305598 : Value((({ Value t305597 = ({ const Value t305596 = global(NM(218), SITE(207282)); invoke(t305596, NM(219), SITE(207283), nullptr, uint32_t(0)); }); (num(t305597) - num(G.shutAt_7068)); }) < 450.0)); }); !truthy(t305602) ? t305602 : Value((({ double t305601 = ({ Value t305599 = get(e_123975, NM(2559), SITE(207284)); (num(t305599) - num(get(t_123976, NM(7), SITE(207285)))); }); Jhypot(t305601, ({ Value t305600 = get(e_123975, NM(2560), SITE(207286)); (num(t305600) - num(get(t_123976, NM(8), SITE(207287)))); })); }) < 60.0)); }); !truthy(t305608) ? t305608 : ({ Value t305604; t305604 = ({ const Value t305605 = get(e_123975, NM(3870), SITE(207288)); const Value t305606 = get(t305605, NM(2603), SITE(207289)); if (t305606.none()) goto L305603; ({ const Value t305607[] = {TX(19701)}; call(t305606, t305605, t305607, uint32_t(1)); }); }); L305603: t305604; }); }))) {
(void)({ const bool t305609 = true; set(G.downAt_7070, NM(2154), Value(t305609), SITE(207290)); t305609; });
} else {
if (truthy(({ const Value t305617 = ({ const Value t305611 = ({ const Value t305610 = G.sheet9_6987; !truthy(t305610) ? t305610 : Value(!equal(G.sheet9_6987, TX(3502))); }); !truthy(t305611) ? t305611 : Value(!equal(G.sheet9_6987, TX(3248))); }); !truthy(t305617) ? t305617 : ({ Value t305613; t305613 = ({ const Value t305614 = get(e_123975, NM(3870), SITE(207291)); const Value t305615 = get(t305614, NM(2603), SITE(207292)); if (t305615.none()) goto L305612; ({ const Value t305616[] = {TX(19701)}; call(t305615, t305614, t305616, uint32_t(1)); }); }); L305612: t305613; }); }))) {
(void)({ const bool t305618 = true; set(G.downAt_7070, NM(2154), Value(t305618), SITE(207293)); t305618; });
}
}
if (truthy(get(G.downAt_7070, NM(2154), SITE(207294)))) {
{
(void)({ const Value t305619 = e_123975; invoke(t305619, NM(4500), SITE(207295), nullptr, uint32_t(0)); });
(void)({ const Value t305620 = e_123975; invoke(t305620, NM(2563), SITE(207296), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aboutOf 196235
Value w24107(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124067 = c[0]; 
Value q2_124068 = ({ const Value t306130[] = {c2_124067}; call(G.traceOf_7097, undefined, t306130, uint32_t(1)); }); Value b_124069 = ({ const Value t306131[] = {get(G.S43_6763, NM(495), SITE(207731))}; call(G.bodyOf_127, undefined, t306131, uint32_t(1)); }); Value key7_124070 = ({ Value t306132 = add(b_124069, TX(67)); add(t306132, get(get(get(G.S43_6763, NM(1137), SITE(207732)), NM(2346), SITE(207733)), NM(2054), SITE(207734))); });
if (!equal(get(q2_124068, NM(221), SITE(207735)), key7_124070)) {
{
(void)({ const Value t306133 = key7_124070; set(q2_124068, NM(221), t306133, SITE(207736)); t306133; });
(void)({ const Value t306134[] = {G.cars5_6741}; call(G.useCars_5243, undefined, t306134, uint32_t(1)); });
(void)({ const Value t306136 = q2_124068; Value t306135 = get(t306136, NM(1556), SITE(207737)); if (!truthy(t306135)) { t306135 = ({ const Value t306137[] = {({ const Value t306138[] = {get(c2_124067, NM(80), SITE(207739))}; call(G.courseOf_5285, undefined, t306138, uint32_t(1)); }), get(q2_124068, NM(500), SITE(207740))}; construct(G.Track2_5609, t306137, uint32_t(2)); }); set(t306136, NM(1556), t306135, SITE(207738)); } t306135; });
(void)({ const Value t306140 = q2_124068; Value t306139 = get(t306140, NM(4508), SITE(207741)); if (!truthy(t306139)) { t306139 = f5515(get(q2_124068, NM(1830), SITE(207743)), MISSING); set(t306140, NM(4508), t306139, SITE(207742)); } t306139; });
(void)({ const Value t306141 = null; set(get(q2_124068, NM(4508), SITE(207744)), NM(203), t306141, SITE(207745)); t306141; });
double t_124071 = (truthy(({ const Value t306147[] = {b_124069}; call(G.hasPace_5245, undefined, t306147, uint32_t(1)); })) ? ({ Value t306144 = get(q2_124068, NM(1556), SITE(207746)); Value t306145 = get(get(({ Value t306142 = G.cars5_6741; element(t306142, get(G.S43_6763, NM(495), SITE(207747))); }), NM(1266), SITE(207748)), NM(2518), SITE(207749)); Value t306146 = get(get(get(G.S43_6763, NM(1137), SITE(207750)), NM(2346), SITE(207751)), NM(2054), SITE(207752)); f5446(b_124069, t306144, t306145, t306146, ({ const Value t306143[] = {get(q2_124068, NM(4508), SITE(207753))}; call(G.slows_5458, undefined, t306143, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t306149 = ({ const Value t306148[] = {get(q2_124068, NM(4508), SITE(207754))}; call(G.ways_5459, undefined, t306148, uint32_t(1)); }); set(q2_124068, NM(2075), t306149, SITE(207755)); t306149; });
(void)({ const double t306150 = (((t_124071 > 0.0) && (t_124071 < 3000.0)) ? Jmax(1.0, Jround((t_124071 / 60.0))) : 0.0); set(q2_124068, NM(134), Value(t306150), SITE(207756)); t306150; });
}
}
return q2_124068;
}
// function 196252
Value w24115(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124075 = c.fn->held_()[0];  Value c2_124084 = c[0]; 
return ({ Value t306199 = ({ Obj* t306193 = object(2); copyInto(t306193, ({ const Value t306194[] = {c2_124084}; call(G.aboutOf_7098, undefined, t306194, uint32_t(1)); })); t306193->put(NM(2071), ({ Value t306196; t306196 = ({ const Value t306198 = ({ const Value t306197[] = {get(c2_124084, NM(80), SITE(207793))}; call(G.heatBest_7111, undefined, t306197, uint32_t(1)); }); if (t306198.none()) goto L306195; get(t306198, NM(174), SITE(207794)); }); L306195: t306196; })); Value{t306193}; }); f5516(c2_124084, t306199, equal(c2_124084, on14_124075)); });
}
// function 196513
Value w24138(const Call& c) { Globals& G = *now_; (void)c;     Value e_124111 = c[0]; 
Value k_124112 = get(e_124111, NM(1371), SITE(207902));
if ((!truthy(({ const Value t306307 = G.held5_7119; ({ const Value t306308[] = {k_124112}; invoke(t306307, NM(115), SITE(207903), t306308, uint32_t(1)); }); })) || !truthy(get(G.S43_6763, NM(2547), SITE(207904))))) {
return undefined;
}
if (truthy(({ const Value t306309[] = {k_124112}; call(G.wheelKey_7118, undefined, t306309, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124112, TX(19753)) || equal(k_124112, TX(19751)))) {
(void)({ const Value t306310[] = {Value(0.0)}; call(G.setGas_6831, undefined, t306310, uint32_t(1)); });
}
if ((equal(k_124112, TX(19754)) || equal(k_124112, TX(19752)))) {
(void)({ const Value t306311[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t306311, uint32_t(1)); });
}
if ((equal(k_124112, TX(19755)) || equal(k_124112, TX(14826)))) {
(void)call(G.upUp_6858, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124112, TX(19756)) || equal(k_124112, TX(14828)))) {
(void)call(G.downUp_6937, undefined, nullptr, uint32_t(0));
}
if (equal(k_124112, TX(19770))) {
(void)({ const Value t306312[] = {Value(false)}; call(G.crank7_6924, undefined, t306312, uint32_t(1)); });
}
if (equal(k_124112, TX(19759))) {
(void)call(G.handUp_6878, undefined, nullptr, uint32_t(0));
}
if (equal(k_124112, TX(19760))) {
(void)({ const Value t306313[] = {Value(false)}; call(G.horn2_6889, undefined, t306313, uint32_t(1)); });
}
if (equal(k_124112, TX(19761))) {
(void)f6877();
}
if (equal(k_124112, TX(19762))) {
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
if (equal(k_124112, TX(19673))) {
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
}
if (equal(k_124112, TX(19757))) {
{
(void)(G.byKey2_6855 = 0.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 196731
Value w24206(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(603), SITE(208077)), TX(2385)) ? call(G.nextTab_7077, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6899, undefined, nullptr, uint32_t(0)));
}
// heat 197853
Value w24266(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tour_7081, NM(2529), SITE(208455));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w170, "carforms.js:393 function"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)w373, "sides.js:11 clip"},
{(const void*)f427, "sightnames.js:81 icon"},
{(const void*)w457, "mould.js:31 function"},
{(const void*)w535, "waterface.js:47 function"},
{(const void*)f559, "germanchurches.js:49 h4"},
{(const void*)w563, "germanchurches.js:51 function"},
{(const void*)f601, "alpsview.js:121 form2"},
{(const void*)f647, "germanyland.js:147 fronts2"}, {(const void*)w647, "germanyland.js:147 fronts2"},
{(const void*)w655, "bends.js:13 function"},
{(const void*)w676, "road.js:66 trend"},
{(const void*)f742, "road.js:23 order3"},
{(const void*)w760, "road.js:38 function"},
{(const void*)f786, "road.js:181 blend4"}, {(const void*)w786, "road.js:181 blend4"},
{(const void*)w1040, "figure.js:214 bar"},
{(const void*)w1172, "stationroom.js:15 function"},
{(const void*)f1230, "roadstop.js:27 lanes"},
{(const void*)w1376, "stationlocal.js:81 function"},
{(const void*)g1423, "stationlocal.js:112 function"}, {(const void*)w1423, "stationlocal.js:112 function"},
{(const void*)w1450, "stationlocal.js:126 function"},
{(const void*)w1474, "stationlocal.js:139 function"},
{(const void*)g1552, "stationwild.js:23 function"}, {(const void*)w1552, "stationwild.js:23 function"},
{(const void*)g1581, "stationwild.js:36 function"}, {(const void*)w1581, "stationwild.js:36 function"},
{(const void*)g1616, "stationwild.js:54 function"}, {(const void*)w1616, "stationwild.js:54 function"},
{(const void*)g1652, "stationwild.js:62 function"}, {(const void*)w1652, "stationwild.js:62 function"},
{(const void*)w1777, "stationmoonrest.js:35 function"},
{(const void*)w1809, "stationplays.js:39 function"},
{(const void*)w1910, "stationway.js:57 function"},
{(const void*)w1941, "africabeasts.js:107 function"},
{(const void*)f2018, "weather.js:255 sunAt"},
{(const void*)w2040, "shopwrecks.js:26 function"},
{(const void*)w2105, "groundwork.js:22 function"},
{(const void*)w2174, "roadpaint.js:73 function"},
{(const void*)w2598, "roadview.js:218 keep"},
{(const void*)w2607, "roadview.js:220 function"},
{(const void*)w2638, "roadview.js:320 draw"},
{(const void*)f2652, "roadview.js:342 fore2"},
{(const void*)f2679, "roadview.js:806 laneZ2"}, {(const void*)w2679, "roadview.js:806 laneZ2"},
{(const void*)w2824, "nevadaland.js:40 function"},
{(const void*)w2935, "nevadacity.js:131 function"},
{(const void*)f3002, "africaview.js:87 door5"},
{(const void*)f3022, "africaview.js:126 jag"},
{(const void*)w3200, "asiaplaces.js:131 function"},
{(const void*)f3240, "africaplaces.js:97 shops"},
{(const void*)f3271, "floridaview.js:89 canal"},
{(const void*)f3297, "floridaview.js:315 deco"},
{(const void*)f3323, "floridaplaces.js:61 stream3"},
{(const void*)w3331, "floridaplaces.js:73 function"},
{(const void*)f3362, "floridacity.js:27 park2"},
{(const void*)w3407, "moontown.js:143 tree"},
{(const void*)f3435, "mooncity.js:52 y"},
{(const void*)w3471, "mooncity.js:107 function"},
{(const void*)w3602, "mooncity.js:247 mixc"},
{(const void*)f3663, "moonlockview.js:105 edgeOf2"},
{(const void*)f3736, "dreamview.js:173 house5"},
{(const void*)f3886, "japantokyo.js:204 plazaCell"}, {(const void*)w3886, "japantokyo.js:204 plazaCell"},
{(const void*)w3908, "japantokyo.js:233 skip"},
{(const void*)w4138, "earth.js:75 function"},
{(const void*)f4378, "portal.js:43 ringP"},
{(const void*)f4472, "sites.js:329 deep4"},
{(const void*)f4531, "canyon.js:39 r4"},
{(const void*)f4864, "meet.js:87 feet"}, {(const void*)w4864, "meet.js:87 feet"},
{(const void*)f4954, "tokyo.js:42 r4"},
{(const void*)f4975, "wetland.js:24 clump"},
{(const void*)f4982, "wetland.js:10 any2"},
{(const void*)w5013, "skin.js:15 function"},
{(const void*)f5025, "skin.js:22 mean"},
{(const void*)f5072, "solid.js:21 f3"},
{(const void*)f5165, "solid.js:82 d"},
{(const void*)f5353, "scene.js:105 foot6"}, {(const void*)w5353, "scene.js:105 foot6"},
{(const void*)f5390, "carbook.js:18 at19"},
{(const void*)w5403, "order.js:13 function"},
{(const void*)f5438, "body.js:43 lasts"},
{(const void*)w5570, "builder.js:102 function"},
{(const void*)w5572, "builder.js:104 function"},
{(const void*)w5750, "careerroad.js:68 function"},
{(const void*)f5933, "career.js:853 finishLadder"},
{(const void*)w5935, "career.js:860 function"},
{(const void*)f6003, "career.js:1065 d"},
{(const void*)w6053, "shoprudy.js:36 function"},
{(const void*)w6120, "shopunder.js:28 function"},
{(const void*)w6262, "shopdrive.js:49 function"},
{(const void*)w6279, "shophome.js:52 function"},
{(const void*)w6358, "shopshed.js:123 function"},
{(const void*)w6557, "shopacts.js:29 at"},
{(const void*)w6570, "shopacts.js:47 function"},
{(const void*)f6583, "shopacts.js:61 hoisting"},
{(const void*)f6587, "shopacts.js:63 engineOut"}, {(const void*)w6587, "shopacts.js:63 engineOut"},
{(const void*)w6600, "shopacts.js:84 function"},
{(const void*)w6618, "shopacts.js:113 fx"},
{(const void*)w6750, "shopbig.js:54 function"},
{(const void*)f6828, "main.js:101 endTrial"},
{(const void*)f6833, "main.js:115 setRival"}, {(const void*)w6833, "main.js:115 setRival"},
{(const void*)f6904, "main.js:759 people8"},
{(const void*)f7197, "dials2.js:100 Q6"},
{(const void*)f7213, "dials2.js:152 cut3"},
{(const void*)w7256, "dials2.js:264 function"},
{(const void*)w7257, "dials2.js:268 max"},
{(const void*)w7292, "dials2.js:353 live"},
{(const void*)w7299, "dials2.js:368 max"},
{(const void*)w7380, "dials.js:80 rect"},
{(const void*)w7457, "dials.js:192 block"},
{(const void*)w7530, "dials.js:378 back"},
{(const void*)w7568, "dials.js:416 function"},
{(const void*)w7656, "dials.js:602 lights"},
{(const void*)w7869, "noise.js:2 ease"},
{(const void*)w7893, "roadshape.js:39 wantOf"},
{(const void*)w7942, "keysigns.js:3 pic"},
{(const void*)w8022, "stands.js:18 function"},
{(const void*)w8072, "traffic.js:9 function"},
{(const void*)w8124, "traffic.js:130 back"},
{(const void*)w8231, "traffic.js:317 nose"},
{(const void*)w8243, "traffic.js:351 deck"},
{(const void*)w8278, "traffic.js:420 back"},
{(const void*)w8308, "traffic.js:469 back"},
{(const void*)w8457, "eight.js:13 function"},
{(const void*)w8575, "bones.js:40 function"},
{(const void*)w8591, "dusk.js:20 skull"},
{(const void*)w8622, "carpipes.js:18 function"},
{(const void*)w8720, "young.js:25 spoke2"},
{(const void*)w8842, "street.js:3 cut"},
{(const void*)w9245, "room.js:50 base11"},
{(const void*)w9248, "room.js:52 sh4"},
{(const void*)w9292, "eight.js:19 also"},
{(const void*)w9430, "form.js:43 roundRect"},
{(const void*)w9594, "germanyview.js:27 winevillage"},
{(const void*)w9610, "germanyview.js:86 VINES"},
{(const void*)w9619, "germanyview.js:89 function"},
{(const void*)w9629, "germanyview.js:99 function"},
{(const void*)w9675, "germanydom.js:20 lit3"},
{(const void*)f9707, "germanydom.js:66 p"},
{(const void*)w9709, "germanydom.js:66 function"},
{(const void*)w9967, "germanysights.js:33 function"},
{(const void*)w9970, "germanysights.js:42 containers"},
{(const void*)w9980, "germanysights.js:69 function"},
{(const void*)w9995, "germanysights.js:97 conveyor"},
{(const void*)w10042, "germanyland.js:6 sandstone"},
{(const void*)w10046, "germanyland.js:11 share"},
{(const void*)w10049, "germanyland.js:16 lakes"},
{(const void*)w10130, "germanyregions.js:7 warm"},
{(const void*)w10133, "germanyregions.js:7 summer"},
{(const void*)w10198, "germanylittles.js:89 tourgroup"},
{(const void*)w10261, "groves.js:17 plateauAt"},
{(const void*)w10319, "roadcars.js:10 function"},
{(const void*)w10334, "roadcars.js:81 box"},
{(const void*)w10337, "roadcars.js:84 sledge"},
{(const void*)w10345, "roadcars.js:139 function"},
{(const void*)w10346, "roadcars.js:178 pick2"},
{(const void*)w10416, "roadfast.js:60 function"},
{(const void*)w10585, "roadhand.js:128 function"},
{(const void*)w10589, "roadhand.js:140 steady"},
{(const void*)w10680, "traffic.js:83 comes"},
{(const void*)w10734, "townlight.js:17 key_"},
{(const void*)w10754, "roadage.js:53 things"},
{(const void*)w10812, "roadage.js:118 function"},
{(const void*)w10834, "roadage.js:153 function"},
{(const void*)w10836, "roadage.js:155 function"},
{(const void*)w10882, "figure.js:29 sneeze"},
{(const void*)w10905, "figure.js:53 pour"},
{(const void*)w10919, "figure.js:67 sing"},
{(const void*)w11117, "roadyard.js:31 width"},
{(const void*)w11307, "stationlocal.js:9 function"},
{(const void*)g11372, "stationplays.js:78 function"}, {(const void*)w11372, "stationplays.js:78 function"},
{(const void*)w11493, "stationlife.js:72 view"},
{(const void*)w11558, "stationlife.js:149 function"},
{(const void*)w11777, "shopwrecks.js:1 spud"},
{(const void*)w11828, "shopthings.js:1 robot"},
{(const void*)w11892, "cloudpaint.js:186 function"},
{(const void*)w11984, "weather.js:150 gusty"},
{(const void*)w12003, "drift.js:7 share2"},
{(const void*)w12063, "wild.js:102 dress"},
{(const void*)w12081, "wild.js:139 function"},
{(const void*)w12093, "wild.js:152 function"},
{(const void*)w12121, "weatherview.js:84 function"},
{(const void*)f12125, "weatherview.js:89 some2"}, {(const void*)w12125, "weatherview.js:89 some2"},
{(const void*)w12142, "weatherview.js:135 look"},
{(const void*)w12333, "cropforms.js:9 apple"},
{(const void*)w12382, "roaddust.js:84 pieces"},
{(const void*)w12432, "light.js:193 squeeze"},
{(const void*)w12446, "stills.js:32 fill"},
{(const void*)w12482, "roadview.js:133 crown"},
{(const void*)w12505, "roadview.js:158 set3"},
{(const void*)w12642, "alpsvillage.js:82 function"},
{(const void*)w12735, "alpslittles.js:11 board3"},
{(const void*)w12864, "nevadaview.js:68 add2"},
{(const void*)w12909, "nevadaview.js:241 truckstop"},
{(const void*)w12910, "nevadaview.js:241 function"},
{(const void*)f12918, "nevadaview.js:257 d"},
{(const void*)w12952, "nevadaview.js:290 verse"},
{(const void*)w13010, "nevadaland.js:28 function"},
{(const void*)w13018, "nevadaland.js:30 palmtree"},
{(const void*)w13103, "lap.js:4 lap"},
{(const void*)w13147, "nevadasights.js:44 silvercamp"},
{(const void*)w13153, "nevadasights.js:49 function"},
{(const void*)w13189, "nevadasights.js:90 function"},
{(const void*)w13260, "nevadalittles.js:9 function"},
{(const void*)w13314, "nevadalittles.js:77 crowd"},
{(const void*)w13330, "nevadalittles.js:97 lemonade"},
{(const void*)w13469, "nevadacity.js:115 function"},
{(const void*)f13514, "africaplants.js:19 h4"},
{(const void*)w13604, "africalittles.js:41 vulturetree"},
{(const void*)w13674, "africalittles.js:98 picnic"},
{(const void*)w13753, "africaview.js:73 oldstation"},
{(const void*)w13904, "asiaview.js:38 blob2"},
{(const void*)w13935, "asiaview.js:65 bamboo"},
{(const void*)w14010, "asiaview.js:331 skyscrapers"},
{(const void*)w14036, "asiaview.js:368 buffalo"},
{(const void*)w14079, "asiaplaces.js:7 P0"},
{(const void*)w14115, "asiaplaces.js:168 hallgate"},
{(const void*)w14133, "asiaplaces.js:185 function"},
{(const void*)w14297, "africaplaces.js:211 honeystand"},
{(const void*)w14344, "africa.js:32 harvest"},
{(const void*)w14405, "asiabazaar.js:23 function"},
{(const void*)w14436, "asiabazaar.js:55 function"},
{(const void*)w14481, "asia.js:34 id"},
{(const void*)w14506, "asia.js:151 function"},
{(const void*)w14517, "floridaview.js:13 function"},
{(const void*)w14547, "floridaview.js:62 either"},
{(const void*)w14587, "floridaview.js:177 function"},
{(const void*)w14683, "floridaview.js:286 cropduster"},
{(const void*)w14798, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14835, "floridaplaces.js:238 function"},
{(const void*)w14927, "florida.js:11 beach3"},
{(const void*)w15149, "moontown.js:93 painter"},
{(const void*)w15153, "moontown.js:98 class"},
{(const void*)w15190, "mooncity.js:15 roof"},
{(const void*)w15280, "moonlockview.js:30 cabin"},
{(const void*)w15315, "moonsights.js:12 function"},
{(const void*)w15374, "dreamview.js:8 begin2"},
{(const void*)w15425, "dreamview.js:145 bigflag"},
{(const void*)w15430, "dreamview.js:154 robot"},
{(const void*)w15596, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15638, "japanplaces.js:18 grove"},
{(const void*)w15768, "japanlittles.js:65 roadwork"},
{(const void*)w15822, "japanlittles.js:117 function"},
{(const void*)w15842, "japanlittles.js:139 nanohana"},
{(const void*)w15869, "japancars.js:41 function"},
{(const void*)w15915, "japan.js:43 snow"},
{(const void*)w15988, "stamps.js:24 hue3"},
{(const void*)w16011, "stamps.js:56 one"},
{(const void*)w16052, "earth.js:35 far_"},
{(const void*)w16219, "sites.js:15 function"},
{(const void*)w16272, "sites.js:78 P15"},
{(const void*)w16347, "sites.js:189 build"},
{(const void*)w16366, "sites.js:229 function"},
{(const void*)w16400, "canyon.js:10 ridge7"},
{(const void*)w16446, "close.js:20 fix"},
{(const void*)w16481, "moon.js:34 rise"},
{(const void*)w16567, "moon.js:114 function"},
{(const void*)w16578, "moon.js:127 function"},
{(const void*)w16613, "moon.js:152 tube"},
{(const void*)w16708, "moon.js:213 pack"},
{(const void*)f16733, "moon.js:238 here3"},
{(const void*)w16879, "skyline.js:10 japan"},
{(const void*)w16910, "scene.js:48 now"},
{(const void*)w17047, "scene.js:231 function"},
{(const void*)w17128, "scene.js:299 f3"},
{(const void*)f17136, "scene.js:310 X_"},
{(const void*)w17270, "sky.js:54 move"},
{(const void*)w17400, "fleet.js:18 specOf"},
{(const void*)w17446, "mirror.js:24 function"},
{(const void*)w17516, "moonview.js:59 far"},
{(const void*)f17526, "moonview.js:77 V5"},
{(const void*)w17550, "yard.js:16 spotOf"},
{(const void*)w17630, "fall.js:33 begin"},
{(const void*)w17699, "view.js:62 function"},
{(const void*)w17724, "view.js:80 function"},
{(const void*)w17752, "view.js:138 function"},
{(const void*)w17819, "cab.js:65 draw"},
{(const void*)w17912, "scene.js:132 facepalm"},
{(const void*)w17989, "scene.js:385 function"},
{(const void*)w18020, "scene.js:533 wall"},
{(const void*)w18091, "crash.js:80 stop"},
{(const void*)w18094, "crash.js:86 marks"},
{(const void*)w18215, "order.js:4 function"},
{(const void*)w18285, "garage.js:62 function"},
{(const void*)w18319, "rival.js:19 crossing"},
{(const void*)w18377, "wheel.js:58 round"},
{(const void*)w18389, "pace.js:25 constructor"},
{(const void*)w18449, "eveningroad.js:30 hear"},
{(const void*)w18456, "eveningroad.js:44 now"},
{(const void*)w18465, "evening.js:24 plain"},
{(const void*)w18546, "crowd.js:213 play"},
{(const void*)w18548, "crowd.js:217 function"},
{(const void*)w18638, "surroundlife.js:36 function"},
{(const void*)w18644, "surroundlife.js:42 function"},
{(const void*)w18847, "surround.js:46 function"},
{(const void*)w18860, "surround.js:59 function"},
{(const void*)w19010, "surround.js:222 function"},
{(const void*)w19030, "surround.js:246 function"},
{(const void*)w19065, "station.js:37 function"},
{(const void*)w19119, "station.js:142 function"},
{(const void*)w19130, "station.js:155 function"},
{(const void*)w19222, "announcer.js:50 drop"},
{(const void*)g19223, "announcer.js:54 load"}, {(const void*)w19223, "announcer.js:54 load"},
{(const void*)w19278, "announcer.js:102 play"},
{(const void*)f19457, "venue.js:123 q8"}, {(const void*)w19457, "venue.js:123 q8"},
{(const void*)w19502, "venue.js:177 pools"},
{(const void*)w19553, "roaddock.js:19 wish"},
{(const void*)w19619, "bend.js:17 keep"},
{(const void*)w19622, "reins.js:6 clamp31"},
{(const void*)w19634, "reins.js:19 function"},
{(const void*)w19644, "reins.js:39 word"},
{(const void*)w19654, "offroad.js:11 step"},
{(const void*)w19756, "tour.js:210 line"},
{(const void*)w19845, "hello.js:6 ease16"},
{(const void*)w19860, "hello.js:31 function"},
{(const void*)w19991, "fed.js:41 step"},
{(const void*)w20040, "builder.js:10 function"},
{(const void*)w20049, "story.js:24 comes"},
{(const void*)w20113, "story.js:149 act"},
{(const void*)w20286, "story.js:441 lines"},
{(const void*)w20341, "career.js:14 r2"},
{(const void*)w20404, "career.js:213 coatOf2"},
{(const void*)w20485, "career.js:408 function"},
{(const void*)w20563, "career.js:498 text"},
{(const void*)w20634, "career.js:564 function"},
{(const void*)w20641, "career.js:572 check"},
{(const void*)w20677, "career.js:615 function"},
{(const void*)w20695, "career.js:638 home"},
{(const void*)w20779, "career.js:957 guard"},
{(const void*)w20846, "career.js:1015 function"},
{(const void*)w20917, "career.js:1056 function"},
{(const void*)w20943, "career.js:1075 n"},
{(const void*)w21195, "shopollie.js:12 fits"},
{(const void*)w21271, "shopollie.js:118 lidAt"},
{(const void*)w21419, "shopdrive.js:67 function"},
{(const void*)w21508, "shophome.js:119 rest4"},
{(const void*)w21562, "shophome.js:146 function"},
{(const void*)w21627, "shopshed.js:94 what"},
{(const void*)w21664, "shopshed.js:116 play"},
{(const void*)w21666, "shopshed.js:150 lying4"},
{(const void*)w21684, "shopshed.js:181 glitter"},
{(const void*)w21690, "shopshed.js:244 wrecked"},
{(const void*)w21720, "shopacts.js:169 function"},
{(const void*)w21723, "shopacts.js:170 gearbox"},
{(const void*)w21921, "shopsound.js:37 function"},
{(const void*)w21949, "shop.js:30 function"},
{(const void*)w21973, "shop.js:56 back"},
{(const void*)w22031, "shop.js:108 smoke"},
{(const void*)w22037, "shop.js:112 function"},
{(const void*)w22041, "shop.js:116 function"},
{(const void*)w22058, "shopview.js:19 function"},
{(const void*)w22121, "shopdeal.js:55 function"},
{(const void*)w22272, "firstplaces.js:118 on"},
{(const void*)w22320, "firstevening.js:40 function"},
{(const void*)w22472, "tin.js:99 function"},
{(const void*)f22505, "lastweek.js:51 make6"},
{(const void*)w22528, "lastweek.js:87 function"},
{(const void*)w22829, "storyart.js:70 function"},
{(const void*)w22975, "storyart.js:145 back"},
{(const void*)w23029, "storyart.js:182 live"},
{(const void*)w23150, "storyart.js:224 what"},
{(const void*)w23232, "roadpages.js:19 function"},
{(const void*)w23283, "roadcards.js:33 back"},
{(const void*)w23325, "roadcards.js:65 back"},
{(const void*)w23338, "roadcards.js:77 live"},
{(const void*)w23447, "careerview.js:110 function"},
{(const void*)f23476, "careerview.js:146 look7"},
{(const void*)w23505, "careerview.js:175 main"},
{(const void*)w23516, "careerview.js:187 function"},
{(const void*)w23519, "careerview.js:192 function"},
{(const void*)w23574, "careerview.js:254 chips"},
{(const void*)w23688, "main.js:137 function"},
{(const void*)w23724, "main.js:245 function"},
{(const void*)w23741, "main.js:273 takes2"},
{(const void*)w23757, "main.js:282 nightOf"},
{(const void*)w23766, "main.js:287 lampDown"},
{(const void*)w23774, "main.js:296 function"},
{(const void*)w23782, "main.js:302 burnable"},
{(const void*)w23821, "main.js:316 function"},
{(const void*)w23974, "main.js:461 function"},
{(const void*)w24012, "main.js:483 function"},
{(const void*)w24107, "main.js:562 aboutOf"},
{(const void*)w24115, "main.js:563 function"},
{(const void*)w24138, "main.js:604 function"},
{(const void*)w24206, "main.js:640 function"},
{(const void*)w24266, "main.js:835 heat"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
