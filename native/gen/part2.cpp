#include "game.hpp"
// q2 9111
Value f10(double i_8604, double k_8605, Value s2_8588) { Globals& G = *now_; 
return ({ const Value t144[] = {Value(((num(s2_8588) * 17.0) + i_8604)), Value(k_8605)}; call(G.hash_268, undefined, t144, uint32_t(2)); });
}
// dir 19758
double f192(Value i_10002, Value q2_9997, double e_9998) { 
Value a2_10003 = element(q2_9997, Jmax(0.0, (num(i_10002) - 1.0))); Value b_10004 = element(q2_9997, Jmin(e_9998, num(add(i_10002, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10004, 1.0); (num(t2742) - num(element(a2_10003, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10004, 0.0); (num(t2743) - num(element(a2_10003, 0.0))); })); });
}
// function 20238
Value w226(const Call& c) { (void)c;     Value q2_10248 = c[0]; 
return element(q2_10248, 0.0);
}
// function 24085
Value w305(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_10719 = c.fn->held_()[0]; const Value topL_10750 = c.fn->held_()[1]; const Value footL_10751 = c.fn->held_()[2]; const Value fill_10739 = c.fn->held_()[3]; const Value pale2_10742 = c.fn->held_()[4]; const Value lum2_10740 = c.fn->held_()[5];   
Value g_10798 = ({ const Value t4331 = ctx_10719; ({ const Value t4332[] = {Value(0.0), topL_10750, Value(0.0), footL_10751}; invoke(t4331, NM(301), SITE(2415), t4332, uint32_t(4)); }); }); Value own9_10799 = ({ const Value t4333[] = {fill_10739, pale2_10742, Value(0.1)}; call(G.mix4_712, undefined, t4333, uint32_t(3)); });
(void)({ const Value t4334 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t4335[] = {Value(function(w306, "", 2, {g_10798, lum2_10740, fill_10739, pale2_10742, own9_10799}, 2))}; invoke(t4334, NM(21), SITE(2416), t4335, uint32_t(1)); }); });
return g_10798;
}
// crown3 24097
Value f309(Value q2_10812, Value lit8_10754, Value ctx_10719, double W9_10744, Value lv_10732, double fin2_10734, double u_10745, Value base11_10747, Value P15_10736, Value topL_10750, Value footL_10751, Value lum2_10740, Value fill_10739, Value d_10726) { 
for (Walk t4356(lit8_10754); t4356.next();) { Value l_10813 = t4356.now();
(void)({ double t4358 = (((W9_10744 * 0.5) + (equal(lv_10732, Value(2.0)) ? (1.1 + (0.3 * fin2_10734)) : 0.8)) / u_10745); Value t4359 = element(l_10813, 0.0); Value t4360 = element(l_10813, 1.0); Value t4361 = f307(l_10813, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_10719, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726); f153(ctx_10719, q2_10812, t4358, t4359, t4360, t4361, ({ double t4357 = (num(base11_10747) * num(element(l_10813, 2.0))); (t4357 * (truthy(get(P15_10736, NM(415), SITE(2425))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// h4 39235
Value f436(double u_11655, double t0_11647, Value H7_11634, Value memo2_11640) { 
double q2_11656 = Jmin(1.2, (u_11655 / t0_11647));
return ((q2_11656 < 0.5) ? add(H7_11634, Value((((num(get(memo2_11640, NM(60), SITE(4018))) - num(H7_11634)) * q2_11656) * 2.0))) : ({ Value t6429 = get(memo2_11640, NM(60), SITE(4019)); add(t6429, Value((({ Value t6428 = get(memo2_11640, NM(129), SITE(4020)); (num(t6428) - num(get(memo2_11640, NM(60), SITE(4021)))); }) * ((q2_11656 * 2.0) - 1.0)))); }));
}
// function 40924
Value w545(const Call& c) { (void)c;   const Value c2_12494 = c.fn->held_()[0];  const Value t7920 = listOf(c[0]); Value x_12525 = element(t7920, 0.0); Value y_12526 = element(t7920, 1.0); Value e_12527 = c[1]; 
return ({ const Value t7921 = c2_12494; const Value t7922 = element(t7921, (truthy(e_12527) ? TX(257) : TX(258))); ({ const Value t7923[] = {x_12525, add(y_12526, Value(0.4))}; call(t7922, t7921, t7923, uint32_t(2)); }); });
}
// r4 46609
Value f646(Value n3_13327, Value K2_13319, Value g_13323) { Globals& G = *now_; 
return ({ const Value t9765[] = {get(get(K2_13319, NM(500), SITE(6076)), NM(492), SITE(6077)), add(Value(1750.0), n3_13327), g_13323}; call(G.hash_268, undefined, t9765, uint32_t(3)); });
}
Value w646(const Call& c) { (void)c; const Value K2_13319 = c.fn->held_()[0]; const Value g_13323 = c.fn->held_()[1]; return Value(f646(c[0], K2_13319, g_13323)); }
// fronts2 46633
Value f647(Value K2_13331) { Globals& G = *now_; 
(void)({ const Value t9766[] = {K2_13331}; call(G.squares_1258, undefined, t9766, uint32_t(1)); });
const Value t9767 = K2_13331; needObject(t9767); Value world_13332 = get(t9767, NM(500), SITE(6078)); Value items_13333 = get(t9767, NM(450), SITE(6079)); Value f3_13334 = get(t9767, NM(116), SITE(6080)); Value dz_13335 = get(t9767, NM(587), SITE(6081)); double z_13336 = 60.0; double m3_13337 = (num(f3_13334) / num(add(Value(z_13336), dz_13335))); Value sd_13338 = get(world_13332, NM(492), SITE(6082)); double G22_13339 = 60.0; double a2_13340 = std::floor(((({ Value t9769 = get(K2_13331, NM(103), SITE(6083)); (num(t9769) - (({ Value t9768 = get(K2_13331, NM(103), SITE(6084)); (num(t9768) - num(get(K2_13331, NM(498), SITE(6085)))); }) * 1.4)); }) - 40.0) / G22_13339)); double b_13341 = std::ceil((num(({ Value t9771 = get(K2_13331, NM(103), SITE(6086)); add(t9771, Value((({ Value t9770 = get(K2_13331, NM(499), SITE(6087)); (num(t9770) - num(get(K2_13331, NM(103), SITE(6088)))); }) * 1.4))); })) / G22_13339));
{ Box* g_13342 = box(Value(a2_13340));
for (bool t9772 = false;; t9772 = true) { if (t9772) { g_13342 = box(g_13342->v); (g_13342->v = Value((num(g_13342->v) + 1.0)));
 } if (!less(g_13342->v, Value(b_13341), 2)) break;
{
double A3_13343 = (num(g_13342->v) * G22_13339); Value t_13344 = ({ const Value t9773[] = {K2_13331, Value(A3_13343), Value((A3_13343 + G22_13339))}; call(G.homeAt_1029, undefined, t9773, uint32_t(3)); });
if ((!truthy(t_13344) || !truthy(({ const Value t9774 = K2_13331; ({ const Value t9775[] = {Value((A3_13343 + (G22_13339 / 2.0))), Value(46.0)}; invoke(t9774, NM(598), SITE(6089), t9775, uint32_t(2)); }); })))) {
continue;
}
double mid6_13345 = Jround(((num(({ Value t9776 = get(t_13344, NM(103), SITE(6090)); add(t9776, get(t_13344, NM(101), SITE(6091))); })) / 2.0) / G22_13339)); Value look7_13346 = ({ const Value t9777[] = {world_13332, Value((A3_13343 + (G22_13339 / 2.0))), g_13342->v}; call(G.lookOf2_1408, undefined, t9777, uint32_t(3)); }); bool dense_13348 = (((equal(look7_13346, TX(601)) || equal(look7_13346, TX(610))) || equal(look7_13346, TX(53))) || equal(look7_13346, TX(545))); bool heart2_13349 = ((!equal(look7_13346, TX(601)) && !equal(look7_13346, TX(545))) && equal(g_13342->v, Value(mid6_13345)));
if (heart2_13349) {
{
if (!truthy(get(K2_13331, NM(660), SITE(6092)))) {
(void)f644(K2_13331, t_13344);
}
if ((({ Value t9780 = ({ const Value t9778 = K2_13331; ({ const Value t9779[] = {Value((A3_13343 + 46.0)), Value(z_13336)}; invoke(t9778, NM(592), SITE(6093), t9779, uint32_t(2)); }); }); less(t9780, Value((num(get(get(K2_13331, NM(476), SITE(6094)), NM(7), SITE(6095))) - 40.0)), 1); }) && equal(look7_13346, TX(53)))) {
(void)({ const Value t9781[] = {K2_13331, Value((A3_13343 + 47.0)), Value(z_13336), f648(9.0, sd_13338, g_13342)}; call(G.fountain_1426, undefined, t9781, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13346, TX(53)) && ({ Value t9782 = g_13342->v; equal(t9782, Value((std::floor((num(add(get(t_13344, NM(103), SITE(6096)), Value(120.0))) / G22_13339)) + 1.0))); }))) {
{
(void)({ const Value t9783[] = {K2_13331, Value((A3_13343 + 8.0)), Value(z_13336), Value(m3_13337), f648(2.0, sd_13338, g_13342)}; call(G.gate_1427, undefined, t9783, uint32_t(5)); });
continue;
}
}
bool chem_13350 = (equal(look7_13346, TX(53)) && ({ Value t9785 = g_13342->v; equal(t9785, ({ const Value t9784[] = {world_13332, t_13344}; call(G.chemistAt_1424, undefined, t9784, uint32_t(2)); })); }));
double at19_13351 = (A3_13343 + (dense_13348 ? 0.0 : (4.0 * num(f648(3.0, sd_13338, g_13342))))); Box* e_13352 = box(Value(0.0));
while ((at19_13351 < ((A3_13343 + G22_13339) - 8.0))) {
{
Value r4_13354 = Value(function(w649, "r4", 1, {sd_13338, Value(reinterpret_cast<uint64_t>(g_13342), 0), Value(reinterpret_cast<uint64_t>(e_13352), 0)}, 2)); Value range3_13355 = element(G.FLOORS_1420, look7_13346); Value fl_13356 = ({ Value t9788 = element(range3_13355, 0.0); add(t9788, Value(double(i32(({ Value t9787 = f649(Value(1.0), sd_13338, g_13342, e_13352); (num(t9787) * (({ Value t9786 = element(range3_13355, 1.0); (num(t9786) - num(element(range3_13355, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13357 = ((chem_13350 && equal(e_13352->v, Value(2.0))) ? 10.6 : ({ double t9792 = ((A3_13343 + G22_13339) - at19_13351); Jmin(t9792, num(({ Value t9791 = (equal(look7_13346, TX(601)) ? Value(15.0) : (equal(look7_13346, TX(53)) ? Value(7.5) : (equal(look7_13346, TX(545)) ? element(({ Value t9789 = G.DOM__1416; element(t9789, double(i32((num(f649(Value(14.0), sd_13338, g_13342, e_13352)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9791, Value(({ double t9790 = (equal(look7_13346, TX(601)) ? 6.0 : (equal(look7_13346, TX(545)) ? 3.0 : 5.0)); (t9790 * num(f649(Value(2.0), sd_13338, g_13342, e_13352))); }))); }))); })); double w_13358 = ((dense_13348 && ((((A3_13343 + G22_13339) - at19_13351) - w0_13357) < 3.0)) ? ((A3_13343 + G22_13339) - at19_13351) : w0_13357); Value x_13359 = ({ const Value t9793 = K2_13331; ({ const Value t9794[] = {Value(at19_13351), Value(z_13336)}; invoke(t9793, NM(592), SITE(6097), t9794, uint32_t(2)); }); }); Value y_13360 = add(({ const Value t9795 = K2_13331; ({ const Value t9796[] = {({ const Value t9797 = world_13332; ({ const Value t9798[] = {Value((at19_13351 + (w_13358 / 2.0)))}; invoke(t9797, NM(42), SITE(6098), t9798, uint32_t(1)); }); }), Value(z_13336)}; invoke(t9795, NM(593), SITE(6099), t9796, uint32_t(2)); }); }), Value(2.0));
if ((w_13358 < 6.2)) {
break;
}
(e_13352->v = Value((num(e_13352->v) + 1.0)));
bool third_13361 = (chem_13350 && equal(e_13352->v, Value(3.0))); double gap3_13362 = (dense_13348 ? ((less(f649(Value(3.0), sd_13338, g_13342, e_13352), Value(0.07), 0) && !third_13361) ? 7.0 : 0.0) : (less(f649(Value(3.0), sd_13338, g_13342, e_13352), Value(0.55), 0) ? (2.0 + (6.0 * num(f649(Value(4.0), sd_13338, g_13342, e_13352)))) : 0.0)); double here3_13363 = at19_13351;
(void)(at19_13351 = (at19_13351 + (w_13358 + gap3_13362)));
if ((less(x_13359, add(get(K2_13331, NM(595), SITE(6100)), Value(10.0)), 1) || ({ Value t9799 = add(x_13359, Value((w_13358 * m3_13337))); less(t9799, Value((num(get(get(K2_13331, NM(476), SITE(6101)), NM(7), SITE(6102))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13348 && less(f649(Value(5.0), sd_13338, g_13342, e_13352), Value(0.1), 0))) {
continue;
}
Value seed2_13364 = add(Value(({ double t9800 = (num(g_13342->v) * 31.0); (t9800 + (num(e_13352->v) * 7.0)); })), sd_13338);
if (equal(look7_13346, TX(545))) {
{
Value kind3_13366 = element(({ Value t9801 = G.DOM__1416; element(t9801, double(i32((num(f649(Value(14.0), sd_13338, g_13342, e_13352)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9802 = items_13333; ({ const Value t9803[] = {Value(function(w650, "", 1, {Value(here3_13363), Value(w_13358)}, 2))}; invoke(t9802, NM(73), SITE(6103), t9803, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13366, TX(611))) {
{
(void)f536(K2_13331, x_13359, y_13360, Value(m3_13337), made(SHAPE(93), {Value(((w_13358 > 11.0) ? 8.6 : w_13358)), Value(3.0), seed2_13364, ({ double t9804 = (num(g_13342->v) * 5.0); add(Value(t9804), e_13352->v); })}));
continue;
}
}
if ((equal(kind3_13366, TX(612)) || equal(kind3_13366, TX(613)))) {
{
Value P15_13368 = f477(K2_13331, made(SHAPE(88), {x_13359, y_13360, Value(m3_13337), ({ const Value t9805[] = {K2_13331}; call(G.near_1192, undefined, t9805, uint32_t(1)); }), get(K2_13331, NM(190), SITE(6104)), r4_13354}), undefined);
if (equal(kind3_13366, TX(612))) {
{
(void)({ double t9806 = (13.0 + (6.0 * num(f649(Value(9.0), sd_13338, g_13342, e_13352)))); f572(P15_13368, 0.0, (w_13358 + 0.03), t9806, double(i32(num(seed2_13364)) & i32(1023.0)), Value(m3_13337), Value(true)); });
(void)f643(K2_13331, P15_13368, w_13358, num(({ double t9807 = (num(g_13342->v) * 5.0); add(Value(t9807), e_13352->v); })), r4_13354);
}
} else {
{
(void)({ double t9809 = (13.0 + (5.0 * num(f649(Value(9.0), sd_13338, g_13342, e_13352)))); Value t9810 = ({ Value t9808 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9808, double(i32((num(f649(Value(10.0), sd_13338, g_13342, e_13352)) * 6.0)) | i32(0.0))); }); f570(P15_13368, 0.0, (w_13358 + 0.03), t9809, t9810, double(i32(num(seed2_13364)) & i32(4095.0)), Value(m3_13337)); });
(void)f643(K2_13331, P15_13368, w_13358, num(({ double t9811 = (num(g_13342->v) * 5.0); add(Value(t9811), e_13352->v); })), r4_13354);
}
}
continue;
}
}
(void)f632(K2_13331, x_13359, y_13360, m3_13337, made(SHAPE(94), {TX(601), Value((w_13358 + 0.03)), fl_13356, seed2_13364, ({ double t9812 = (num(g_13342->v) * 5.0); add(Value(t9812), e_13352->v); }), G.STREET_1418, ({ Value t9813 = get(G.FORM2_1419, NM(661), SITE(6105)); element(t9813, double(i32((num(f649(Value(7.0), sd_13338, g_13342, e_13352)) * 4.0)) | i32(0.0))); }), Value(less(f649(Value(8.0), sd_13338, g_13342, e_13352), Value(0.7), 0))}));
continue;
}
}
if (third_13361) {
{
(void)f579(K2_13331, f477(K2_13331, made(SHAPE(88), {add(x_13359, Value(((w_13358 / 2.0) * m3_13337))), y_13360, Value(m3_13337), ({ const Value t9814[] = {K2_13331}; call(G.near_1192, undefined, t9814, uint32_t(1)); }), get(K2_13331, NM(190), SITE(6106)), r4_13354}), undefined));
continue;
}
}
if (((((equal(look7_13346, TX(611)) || equal(look7_13346, TX(53))) || equal(look7_13346, TX(614))) || equal(look7_13346, TX(615))) && ({ Value t9815 = f649(Value(6.0), sd_13338, g_13342, e_13352); less(t9815, element(made(SHAPE(95), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13346), 0); }))) {
{
(void)f536(K2_13331, x_13359, y_13360, Value(m3_13337), made(SHAPE(96), {Value(((dense_13348 && (w_13358 < 10.5)) ? w_13358 : Jmin((w_13358 - 0.2), (6.6 + (4.0 * num(f649(Value(1.0), sd_13338, g_13342, e_13352))))))), Value(((equal(look7_13346, TX(53)) || less(f649(Value(16.0), sd_13338, g_13342, e_13352), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13364, ({ double t9816 = (num(g_13342->v) * 5.0); add(Value(t9816), e_13352->v); }), Value(equal(look7_13346, TX(615)))}));
continue;
}
}
(void)f632(K2_13331, x_13359, y_13360, m3_13337, made(SHAPE(97), {look7_13346, Value((w_13358 + (dense_13348 ? 0.03 : (-0.2)))), fl_13356, seed2_13364, ({ double t9817 = (num(g_13342->v) * 5.0); add(Value(t9817), e_13352->v); }), ({ Value t9819 = element(G.FORM2_1419, look7_13346); element(t9819, double(i32(({ Value t9818 = f649(Value(7.0), sd_13338, g_13342, e_13352); (num(t9818) * num(lengthOf(element(G.FORM2_1419, look7_13346), SITE(6107)))); })) | i32(0.0))); }), Value(({ Value t9821 = f649(Value(8.0), sd_13338, g_13342, e_13352); less(t9821, ({ const Value t9820 = element(made(SHAPE(98), {Value(0.62), Value(0.55), Value(0.5)}), look7_13346); truthy(t9820) ? t9820 : Value(0.36); }), 0); }))}));
if (((gap3_13362 > 3.0) && less(f649(Value(9.0), sd_13338, g_13342, e_13352), Value(0.7), 0))) {
{
Value P15_13369 = f477(K2_13331, made(SHAPE(88), {x_13359, y_13360, Value(m3_13337), ({ const Value t9822[] = {K2_13331}; call(G.near_1192, undefined, t9822, uint32_t(1)); }), get(K2_13331, NM(190), SITE(6108)), r4_13354}), undefined);
(void)({ const Value t9823 = P15_13369; ({ const Value t9824[] = {Value((w_13358 + (gap3_13362 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f649(Value(1.0), sd_13338, g_13342, e_13352))))), TX(225), e_13352->v}; invoke(t9823, NM(574), SITE(6109), t9824, uint32_t(5)); }); });
}
}
(void)({ here3_13363; undefined; });
}
}
}
} }
return undefined;
}
Value w647(const Call& c) { (void)c;  return Value(f647(c[0])); }
// left 48460
double f658(Value F6_13375, Box* side8_13381, double e_13407, double late3_13408) { 
return ({ Value t9893 = get(F6_13375, NM(673), SITE(6140)); (num(t9893) - ({ double t9892 = (num(side8_13381->v) * e_13407); Jmax(t9892, (num(side8_13381->v) * late3_13408)); })); });
}
// lights4 48979
Value f737(Value out10_13823, Value put7_13824, Box* seed2_13430) { Globals& G = *now_; 
Value L5_13825 = get(out10_13823, NM(207), SITE(6626)); Value gap3_13826 = get(get(out10_13823, NM(329), SITE(6627)), NM(98), SITE(6628));
{ Box* x_13827 = box(Value((500.0 + (num(gap3_13826) * (0.3 + (0.5 * num(({ const Value t10669[] = {seed2_13430->v, Value(981.0), get(out10_13823, NM(80), SITE(6629))}; call(G.hash_268, undefined, t10669, uint32_t(3)); })))))))); double k_13828 = 0.0;
for (bool t10668 = false;; t10668 = true) { if (t10668) { x_13827 = box(x_13827->v); (k_13828 = (k_13828 + 1.0));
 } if (!({ Value t10670 = x_13827->v; less(t10670, Value((num(L5_13825) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t10671 = get(out10_13823, NM(663), SITE(6630)); ({ const Value t10672[] = {Value(function(w738, "", 1, {Value(reinterpret_cast<uint64_t>(x_13827), 0)}, 2))}; invoke(t10671, NM(73), SITE(6631), t10672, uint32_t(1)); }); }))) {
{
double long4_13830 = (62.0 + (24.0 * num(({ const Value t10673[] = {seed2_13430->v, Value(982.0), get(out10_13823, NM(80), SITE(6632))}; call(G.hash_268, undefined, t10673, uint32_t(3)); })))); double v_13831 = (num(({ const Value t10674 = get(get(out10_13823, NM(329), SITE(6633)), NM(746), SITE(6634)); truthy(t10674) ? t10674 : Value(13.0); })) * 0.95);
(void)({ const Value t10675[] = {TX(644), x_13827->v, made(SHAPE(120), {Value(k_13828), Value(long4_13830), Value((0.52 + (0.12 * num(({ const Value t10676[] = {seed2_13430->v, Value(983.0), get(out10_13823, NM(80), SITE(6635)), Value(k_13828)}; call(G.hash_268, undefined, t10676, uint32_t(4)); }))))), Value(({ double t10678 = (num(x_13827->v) / v_13831); (t10678 + (6.0 * (num(({ const Value t10677[] = {seed2_13430->v, Value(984.0), get(out10_13823, NM(80), SITE(6636)), Value(k_13828)}; call(G.hash_268, undefined, t10677, uint32_t(4)); })) - 0.5))); }))})}; call(put7_13824, undefined, t10675, uint32_t(3)); });
}
}
(void)(x_13827->v = ({ Value t10680 = x_13827->v; add(t10680, Value((num(gap3_13826) * (0.7 + (0.6 * num(({ const Value t10679[] = {seed2_13430->v, Value(985.0), get(out10_13823, NM(80), SITE(6637)), Value(k_13828)}; call(G.hash_268, undefined, t10679, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// height 49003
Value f785(Value s2_13955, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { 
Value c2_13956 = f783(s2_13955, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466);
return element(({ const Value t10864 = c2_13956; ({ const Value t10865[] = {Value((num(s2_13955) - num(get(c2_13956, NM(486), SITE(6787)))))}; invoke(t10864, NM(227), SITE(6788), t10865, uint32_t(1)); }); }), 0.0);
}
Value w785(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f785(c[0], find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// wires 49195
Value w822(const Call& c) { (void)c;   Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14092 = c[0]; 
Value c2_14093 = f783(s2_14092, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double x_14094 = (num(s2_14092) - num(get(c2_14093, NM(486), SITE(6945))));
return ({ const Value t11038 = ({ const Value t11036 = get(c2_14093, NM(156), SITE(6946)); ({ const Value t11037[] = {Value(function(w823, "", 1, {Value(x_14094)}, 2))}; invoke(t11036, NM(208), SITE(6947), t11037, uint32_t(1)); }); }); truthy(t11038) ? t11038 : null; });
}
// upright2 49534
Value f837(Value o_14271, Value dt_14272) { 
(void)({ const Value t11285 = null; set(o_14271, NM(747), t11285, SITE(7133)); t11285; });
if ((!truthy(get(o_14271, NM(787), SITE(7134))) && !truthy(get(o_14271, NM(278), SITE(7135))))) {
{
(void)({ const double t11288 = ({ const double t11287 = ({ const double t11286 = 0.0; set(o_14271, NM(788), Value(t11286), SITE(7136)); t11286; }); set(o_14271, NM(278), Value(t11287), SITE(7137)); t11287; }); set(o_14271, NM(787), Value(t11288), SITE(7138)); t11288; });
return undefined;
}
}
Value g_14273 = made(SHAPE(129), {get(o_14271, NM(787), SITE(7139)), get(o_14271, NM(278), SITE(7140))});
(void)f840(g_14273, 0.0, dt_14272, MISSING);
if (((std::fabs(num(get(g_14273, NM(374), SITE(7141)))) < 0.001) && (std::fabs(num(get(g_14273, NM(278), SITE(7142)))) < 0.02))) {
(void)({ const double t11290 = ({ const double t11289 = 0.0; set(g_14273, NM(278), Value(t11289), SITE(7143)); t11289; }); set(g_14273, NM(374), Value(t11290), SITE(7144)); t11290; });
}
(void)({ const Value t11291 = get(g_14273, NM(374), SITE(7145)); set(o_14271, NM(787), t11291, SITE(7146)); t11291; });
(void)({ const Value t11293 = ({ const Value t11292 = get(g_14273, NM(278), SITE(7147)); set(o_14271, NM(788), t11292, SITE(7148)); t11292; }); set(o_14271, NM(278), t11293, SITE(7149)); t11293; });
return undefined;
}
// bottle 57341
Value w974(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value o_15333 = c.fn->held_()[3]; const Value t_15326 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6]; const Value time_15334 = c.fn->held_()[7]; const Value S44_15332 = c.fn->held_()[8]; const Value area6_15330 = c.fn->held_()[9];   
(void)({ double t13900 = (num(x_15335) - 0.03); double t13901 = (num(y_15336) - 0.04); f963(Value(t13900), Value(t13901), 0.07, 0.17, ({ const Value t13898[] = {({ const Value t13899 = get(o_15333, NM(512), SITE(9091)); truthy(t13899) ? t13899 : TX(802); })}; call(tint4_15327, undefined, t13898, uint32_t(1)); }), undefined, area6_15330); });
(void)({ double t13903 = (num(x_15335) - 0.01); Value t13904 = add(y_15336, Value(0.13)); f963(Value(t13903), t13904, 0.03, 0.05, ({ const Value t13902[] = {TX(803)}; call(tint4_15327, undefined, t13902, uint32_t(1)); }), Value(false), area6_15330); });
if ((equal(get(o_15333, NM(361), SITE(9092)), TX(804)) && less(t_15326, Value(0.6), 1))) {
{
(void)({ const Value t13906 = ({ const Value t13905[] = {TX(805)}; call(tint4_15327, undefined, t13905, uint32_t(1)); }); set(c2_15324, NM(289), t13906, SITE(9093)); t13906; });
(void)({ const Value t13908 = ({ const Value t13907[] = {Value(0.025), Value((0.9 * num(w_15325)))}; call(G.max3_1845, undefined, t13907, uint32_t(2)); }); set(c2_15324, NM(290), t13908, SITE(9094)); t13908; });
(void)({ const Value t13909 = c2_15324; invoke(t13909, NM(119), SITE(9095), nullptr, uint32_t(0)); });
{ double i_15364 = 0.0;
for (; (i_15364 < 7.0); (i_15364 = (i_15364 + 1.0))) {
{
Value u_15365 = f417(time_15334, 1.9, i_15364, Value(7.0), undefined); Value X_15366 = ({ Value t13912 = add(element(S44_15332, 0.0), Value(0.02)); add(t13912, Value((0.16 * num(({ const Value t13911[] = {Value((i_15364 * 2.4))}; call(G.sin3_1842, undefined, t13911, uint32_t(1)); }))))); }); double Y_15367 = ({ Value t13913 = add(element(S44_15332, 1.0), Value(0.34)); (num(t13913) - ((num(u_15365) * num(u_15365)) * 1.5)); });
(void)({ const Value t13914 = c2_15324; ({ const Value t13915[] = {X_15366, Value(Y_15367)}; invoke(t13914, NM(326), SITE(9096), t13915, uint32_t(2)); }); });
(void)({ const Value t13916 = c2_15324; ({ const Value t13917[] = {X_15366, Value((Y_15367 - 0.09))}; invoke(t13916, NM(276), SITE(9097), t13917, uint32_t(2)); }); });
}
} }
(void)({ const Value t13918 = c2_15324; invoke(t13918, NM(291), SITE(9098), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// st7 58103
Value f1070(Value l_15579, double w_15580, double w2_15581, bool near15_15432, double m3_15425, Box* c2_15416, bool close3_15433, Value q2_15422, Value rings4_15575) { Globals& G = *now_; if (missing(w2_15581)) w2_15581 = (w_15580 * 0.35); 
double n3_15582 = (near15_15432 ? 7.0 : 4.0); Value pts3_15584 = Value(array()); Value ws_15585 = Value(array());
{ double i_15588 = 0.0;
for (; (i_15588 <= n3_15582); (i_15588 = (i_15588 + 1.0))) {
{
(void)({ const Value t14892 = pts3_15584; ({ const Value t14893[] = {f1071((i_15588 / n3_15582), l_15579)}; invoke(t14892, NM(2), SITE(9469), t14893, uint32_t(1)); }); });
(void)({ const Value t14894 = ws_15585; ({ const Value t14895[] = {Value((num(({ const Value t14896[] = {({ const Value t14897[] = {Value(w_15580), Value(w2_15581), Value((i_15588 / n3_15582))}; call(G.mix3_265, undefined, t14897, uint32_t(3)); }), Value((0.9 / m3_15425))}; call(G.max4_1867, undefined, t14896, uint32_t(2)); })) / 2.0))}; invoke(t14894, NM(2), SITE(9470), t14895, uint32_t(1)); }); });
}
} }
(void)f1060(c2_15416->v, pts3_15584, ws_15585);
if ((((close3_15433 && !truthy(get(q2_15422, NM(987), SITE(9471)))) && !equal(get(q2_15422, NM(1012), SITE(9472)), TX(937))) && !equal(get(q2_15422, NM(1012), SITE(9473)), TX(906)))) {
{ double i_15589 = 1.0;
for (; (i_15589 < 8.0); (i_15589 = (i_15589 + 1.0))) {
{
double t_15590 = (i_15589 / 9.0); Value p_15591 = f1071(t_15590, l_15579); double r4_15592 = (num(({ const Value t14899[] = {Value(w_15580), Value(w2_15581), Value(t_15590)}; call(G.mix3_265, undefined, t14899, uint32_t(3)); })) * 0.42);
(void)({ const Value t14900 = rings4_15575; ({ const Value t14901[] = {listed({Value((num(element(p_15591, 0.0)) - r4_15592)), Value((num(element(p_15591, 1.0)) - (r4_15592 * 0.4))), add(element(p_15591, 0.0), Value(r4_15592)), add(element(p_15591, 1.0), Value((r4_15592 * 0.4)))})}; invoke(t14900, NM(2), SITE(9474), t14901, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 60743
Value w1152(const Call& c) { (void)c;   Box* day17_16345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_16346 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_16343 = c.fn->held_()[2]; const bool dry6_16344 = truthy(c.fn->held_()[3]);  Value d_16347 = c[0]; 
if ((!equal(d_16347, day17_16345->v) || !truthy(was_16346->v))) {
{
(void)(day17_16345->v = d_16347);
(void)(was_16346->v = f1150(({ const Value t17902[] = {d_16347}; call(q2_16343, undefined, t17902, uint32_t(1)); }), Value(dry6_16344)));
}
}
return was_16346->v;
}
// function 61639
Value w1179(const Call& c) { (void)c;   const Value o2_16531 = c.fn->held_()[0]; const double k_16532 = num(c.fn->held_()[1]); const Value v_16530 = c.fn->held_()[2]; const Value n3_16514 = c.fn->held_()[3];  Value e_16533 = c[0]; 
return Value(({ double t18665 = ((num(element(o2_16531, e_16533)) * 0.62) * (1.0 - k_16532)); (t18665 + ({ double t18664 = (({ Value t18663 = element(v_16530, e_16533); (num(t18663) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_16533))); }) * k_16532); (t18664 * (0.86 + (0.1 * num(n3_16514)))); })); }));
}
// function 62473
Value w1227(const Call& c) { (void)c;   const Value near15_16808 = c.fn->held_()[0]; const Value i_16792 = c.fn->held_()[1];  Value X_16829 = c[0]; 
return add(f1223(X_16829, i_16792), Value(0.25));
}
// far8 63251
Value f1268(Value X_17067, Value i_17040) { Globals& G = *now_; 
double d_17068 = std::fabs((num(X_17067) - num(get(i_17040, NM(103), SITE(12489)))));
return ({ const Value t19604[] = {Value(G.KERB3_2117), ({ const Value t19605[] = {Value(d_17068)}; call(G.fork_2005, undefined, t19605, uint32_t(1)); }), ({ const Value t19606[] = {Value(d_17068), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19606, uint32_t(3)); })}; call(G.mix3_265, undefined, t19604, uint32_t(3)); });
}
Value w1268(const Call& c) { (void)c; const Value i_17040 = c.fn->held_()[0]; return Value(f1268(c[0], i_17040)); }
// function 63342
Value w1290(const Call& c) { (void)c;   const Value P15_17108 = c.fn->held_()[0]; const Value css12_17099 = c.fn->held_()[1]; const Value mixc18_17100 = c.fn->held_()[2]; const Value n3_17110 = c.fn->held_()[3]; const Value c2_17097 = c.fn->held_()[4]; const Value look7_17107 = c.fn->held_()[5]; const Value K2_17095 = c.fn->held_()[6]; const Value box11_17105 = c.fn->held_()[7]; const Value out10_17106 = c.fn->held_()[8];  Value x_17145 = c[0]; Value q2_17146 = c[1]; 
return ({ double t19719 = (num(x_17145) - 1.0); Value t19720 = add(x_17145, Value(1.0)); f1278(24.55, t19719, t19720, Value(function(w1291, "", 1, {x_17145, P15_17108, q2_17146, css12_17099, mixc18_17100, n3_17110, c2_17097, look7_17107, K2_17095}, 2)), box11_17105, out10_17106, c2_17097); });
}
// shade4 63541
Value f1316(Value B14_17277, Value look7_17278, Value P15_17279, Value x_17280, double front7_17281) { Globals& G = *now_; 
for (Walk t20024((truthy(front7_17281) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t20024.next();) { Value q2_17282 = t20024.now();
(void)({ const Value t20025 = B14_17277; ({ const Value t20026[] = {Value((num(add(x_17280, q2_17282)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t20027[] = {({ const Value t20028 = get(look7_17278, NM(53), SITE(12746)); ({ const Value t20029[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20028, NM(16), SITE(12747), t20029, uint32_t(1)); }); })}; call(P15_17279, undefined, t20027, uint32_t(1)); })}; invoke(t20025, NM(120), SITE(12748), t20026, uint32_t(5)); }); });
}
if (!truthy(front7_17281)) {
return undefined;
}
(void)({ const Value t20030[] = {B14_17277, ({ Obj* t20031 = object(2); copyInto(t20031, look7_17278); t20031->put(NM(83), get(look7_17278, NM(239), SITE(12749))); Value{t20031}; }), P15_17279, Value((num(x_17280) - 1.8)), add(x_17280, Value(1.8)), Value(2.4), Value((equal(get(look7_17278, NM(239), SITE(12750)), TX(1112)) ? 1.05 : 0.7))}; call(G.lid4_2123, undefined, t20030, uint32_t(7)); });
return undefined;
}
// function 64826
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17326 = c.fn->held_()[0]; Value S44_17692 = c[0]; 
Value a2_17693 = ({ const Value t22494 = S44_17692; ({ const Value t22495[] = {({ const Value t22496 = S44_17692; ({ const Value t22497[] = {TX(1126), ({ Obj* t22498 = object(2); copyInto(t22498, CREW_17326); t22498->put(NM(890), ({ 0.0; undefined; })); Value{t22498}; })}; invoke(t22496, NM(425), SITE(14315), t22497, uint32_t(2)); }); }), TX(13)}; invoke(t22494, NM(1129), SITE(14316), t22495, uint32_t(2)); }); }); Value b_17694 = ({ const Value t22499 = S44_17692; ({ const Value t22500[] = {({ const Value t22501 = S44_17692; ({ const Value t22502[] = {TX(1126), ({ Obj* t22503 = object(3); copyInto(t22503, CREW_17326); t22503->put(NM(890), ({ 0.0; undefined; })); t22503->put(NM(297), Value(0.0)); Value{t22503}; })}; invoke(t22501, NM(425), SITE(14317), t22502, uint32_t(2)); }); }), TX(13)}; invoke(t22499, NM(1129), SITE(14318), t22500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22504 = S44_17692; ({ const Value t22505[] = {({ const Value t22506 = a2_17693; ({ const Value t22507[] = {add(get(S44_17692, NM(7), SITE(14319)), Value(0.6)), get(S44_17692, NM(493), SITE(14320)), made(SHAPE(281), {Value(true)})}; invoke(t22506, NM(1127), SITE(14321), t22507, uint32_t(3)); }); }), ({ const Value t22508 = b_17694; ({ const Value t22509[] = {Value((num(get(S44_17692, NM(7), SITE(14322))) - 0.6)), get(S44_17692, NM(493), SITE(14323)), made(SHAPE(281), {Value(true)})}; invoke(t22508, NM(1127), SITE(14324), t22509, uint32_t(3)); }); })}; invoke(t22504, NM(292), SITE(14325), t22505, uint32_t(2)); }); })});
(void)({ const double t22511 = ({ const double t22510 = 1.0; set(b_17694, NM(370), Value(t22510), SITE(14326)); t22510; }); set(a2_17693, NM(370), Value(t22511), SITE(14327)); t22511; });
(void)(co_await Each{({ const Value t22512 = S44_17692; ({ const Value t22513[] = {({ const Value t22514 = a2_17693; ({ const Value t22515[] = {TX(1413), Value(3.0)}; invoke(t22514, NM(1131), SITE(14328), t22515, uint32_t(2)); }); }), ({ const Value t22516 = b_17694; ({ const Value t22517[] = {TX(1364), Value(3.4)}; invoke(t22516, NM(1131), SITE(14329), t22517, uint32_t(2)); }); })}; invoke(t22512, NM(292), SITE(14330), t22513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22518 = S44_17692; ({ const Value t22519[] = {({ const Value t22520 = a2_17693; ({ const Value t22521[] = {TX(1364), Value(3.4)}; invoke(t22520, NM(1131), SITE(14331), t22521, uint32_t(2)); }); }), ({ const Value t22522 = b_17694; ({ const Value t22523[] = {TX(1364), Value(3.4)}; invoke(t22522, NM(1131), SITE(14332), t22523, uint32_t(2)); }); })}; invoke(t22518, NM(292), SITE(14333), t22519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22524 = a2_17693; ({ const Value t22525[] = {TX(499), Value(1.5)}; invoke(t22524, NM(1131), SITE(14334), t22525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22526 = S44_17692; ({ const Value t22527[] = {({ const Value t22528 = a2_17693; ({ const Value t22529[] = {TX(78)}; invoke(t22528, NM(143), SITE(14335), t22529, uint32_t(1)); }); }), ({ const Value t22530 = b_17694; ({ const Value t22531[] = {TX(78)}; invoke(t22530, NM(143), SITE(14336), t22531, uint32_t(1)); }); })}; invoke(t22526, NM(292), SITE(14337), t22527, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64835
static Sleeper g1499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17695 = c[0]; 
bool cold3_17696 = less(get(get(S44_17695, NM(219), SITE(14338)), NM(490), SITE(14339)), Value(14.0), 0); Value a2_17697 = ({ const Value t22532 = S44_17695; ({ const Value t22533[] = {({ const Value t22534 = S44_17695; ({ const Value t22535[] = {TX(1368), TX(1126), TX(1135), TX(1165), TX(1118)}; invoke(t22534, NM(1128), SITE(14340), t22535, uint32_t(5)); }); })}; invoke(t22532, NM(1129), SITE(14341), t22533, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22536 = a2_17697; ({ const Value t22537[] = {get(S44_17695, NM(7), SITE(14342)), get(S44_17695, NM(493), SITE(14343))}; invoke(t22536, NM(1127), SITE(14344), t22537, uint32_t(2)); }); })});
(void)({ const Value t22538 = S44_17695; ({ const Value t22539[] = {TX(1508), Value((-19.0)), a2_17697, Value(0.9)}; invoke(t22538, NM(1113), SITE(14345), t22539, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22540 = a2_17697; ({ const Value t22541[] = {TX(925), Value(1.8)}; invoke(t22540, NM(1131), SITE(14346), t22541, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22542 = a2_17697; ({ const Value t22543[] = {TX(117), Value(1.4)}; invoke(t22542, NM(1131), SITE(14347), t22543, uint32_t(2)); }); })});
if (cold3_17696) {
(void)(co_await Each{({ const Value t22544 = a2_17697; ({ const Value t22545[] = {TX(1375), ({ const Value t22546 = S44_17695; ({ const Value t22547[] = {Value(3.0), Value(5.0)}; invoke(t22546, NM(126), SITE(14348), t22547, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22544, NM(1131), SITE(14349), t22545, uint32_t(3)); }); })});
}
(void)({ const Value t22548 = S44_17695; ({ const Value t22549[] = {TX(1230), Value((-21.0)), a2_17697}; invoke(t22548, NM(1113), SITE(14350), t22549, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22550 = a2_17697; ({ const Value t22551[] = {TX(1121), ({ const Value t22552 = S44_17695; ({ const Value t22553[] = {Value(8.0), Value(14.0)}; invoke(t22552, NM(126), SITE(14351), t22553, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t22550, NM(1131), SITE(14352), t22551, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22554 = a2_17697; ({ const Value t22555[] = {TX(499), Value(3.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22554, NM(1131), SITE(14353), t22555, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22556 = a2_17697; ({ const Value t22557[] = {Value(1.0)}; invoke(t22556, NM(143), SITE(14354), t22557, uint32_t(1)); }); })});
co_return undefined;
}
Value w1499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65441
Value w1582(const Call& c) { (void)c;     Value a2_17893 = c[0]; 
return Value(({ const double t24063 = 0.0; set(a2_17893, NM(896), Value(t24063), SITE(15328)); t24063; }));
}
// function 65501
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17881 = c.fn->held_()[0]; Box* c2_17885 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_17883 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24097 = S44_17881; ({ const Value t24098[] = {Value(0.4)}; invoke(t24097, NM(1069), SITE(15367), t24098, uint32_t(1)); }); })});
(void)({ const bool t24099 = false; set(c2_17885->v, NM(1158), Value(t24099), SITE(15368)); t24099; });
if (truthy(get(c2_17885->v, NM(664), SITE(15369)))) {
(void)(co_await Each{({ const Value t24100 = c2_17885->v; ({ const Value t24101[] = {D11_17883, get(G.Z_2151, NM(496), SITE(15370)), made(SHAPE(281), {Value(true)})}; invoke(t24100, NM(1127), SITE(15371), t24101, uint32_t(3)); }); })});
}
(void)({ const Value t24102 = D11_17883; set(c2_17885->v, NM(7), t24102, SITE(15372)); t24102; });
(void)({ Value t24104 = c2_17885->v; ({ const Value t24103 = get(G.Z_2151, NM(496), SITE(15373)); set(t24104, NM(493), t24103, SITE(15374)); t24103; }); });
(void)({ const double t24105 = (-1.0); set(c2_17885->v, NM(370), Value(t24105), SITE(15375)); t24105; });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65539
Value w1599(const Call& c) { (void)c;     Value a2_17917 = c[0]; 
return ({ const Value t24113 = a2_17917; ({ const Value t24114[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24113, NM(143), SITE(15383), t24114, uint32_t(2)); }); });
}
// function 66487
Value w1694(const Call& c) { (void)c;   const Value S44_18147 = c.fn->held_()[0];  Value __18149 = c[0]; Value i_18150 = c[1]; 
return ({ const Value t25967 = S44_18147; ({ const Value t25968[] = {({ const Value t25969 = S44_18147; ({ const Value t25970[] = {TX(1119), TX(1342), TX(53), TX(1165)}; invoke(t25969, NM(1128), SITE(16626), t25970, uint32_t(4)); }); }), TX(13)}; invoke(t25967, NM(1129), SITE(16627), t25968, uint32_t(2)); }); });
}
// function 66595
static Sleeper g1713(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18200 = c[0]; 
Value o_18201 = ({ const Value t26241 = S44_18200; ({ const Value t26242[] = {TX(1131), TX(13)}; invoke(t26241, NM(1129), SITE(16794), t26242, uint32_t(2)); }); }); Value d_18202 = ({ const Value t26243 = S44_18200; ({ const Value t26244[] = {({ const Value t26245[] = {S44_18200}; call(G.breed_2154, undefined, t26245, uint32_t(1)); }), o_18201, made(SHAPE(273), {Value(false)})}; invoke(t26243, NM(1130), SITE(16795), t26244, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26246 = o_18201; ({ const Value t26247[] = {Value((num(get(S44_18200, NM(7), SITE(16796))) - 2.0)), get(S44_18200, NM(493), SITE(16797))}; invoke(t26246, NM(1127), SITE(16798), t26247, uint32_t(2)); }); })});
(void)({ const bool t26248 = true; set(d_18202, NM(1132), Value(t26248), SITE(16799)); t26248; });
(void)({ const Value t26249 = TX(1209); set(o_18201, NM(361), t26249, SITE(16800)); t26249; });
{ double i_18203 = 0.0;
for (; (i_18203 < 4.0); (i_18203 = (i_18203 + 1.0))) {
{
(void)(co_await Each{({ const Value t26251 = d_18202; ({ const Value t26252[] = {({ Value t26255 = get(S44_18200, NM(7), SITE(16801)); add(t26255, ({ const Value t26253 = S44_18200; ({ const Value t26254[] = {Value((-3.0)), Value(4.0)}; invoke(t26253, NM(126), SITE(16802), t26254, uint32_t(2)); }); })); }), ({ Value t26258 = get(S44_18200, NM(493), SITE(16803)); add(t26258, ({ const Value t26256 = S44_18200; ({ const Value t26257[] = {Value((-0.3)), Value(0.3)}; invoke(t26256, NM(126), SITE(16804), t26257, uint32_t(2)); }); })); }), made(SHAPE(270), {({ const Value t26259 = S44_18200; ({ const Value t26260[] = {Value(2.5), Value(5.0)}; invoke(t26259, NM(126), SITE(16805), t26260, uint32_t(2)); }); })})}; invoke(t26251, NM(1127), SITE(16806), t26252, uint32_t(3)); }); })});
if (truthy(({ const Value t26261 = S44_18200; ({ const Value t26262[] = {Value(0.5)}; invoke(t26261, NM(124), SITE(16807), t26262, uint32_t(1)); }); }))) {
(void)({ const Value t26263[] = {S44_18200, d_18202, Value((-17.0))}; call(G.bark_2155, undefined, t26263, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26264[] = {S44_18200, d_18202, Value(1.0)}; call(G.sniff_7499, undefined, t26264, uint32_t(3)); })});
(void)({ const bool t26265 = true; set(d_18202, NM(1132), Value(t26265), SITE(16808)); t26265; });
}
} }
(void)({ const Value t26266 = S44_18200; ({ const Value t26267[] = {TX(1672), Value((-20.0)), o_18201}; invoke(t26266, NM(1113), SITE(16809), t26267, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26268 = o_18201; ({ const Value t26269[] = {TX(1235), Value(1.4)}; invoke(t26268, NM(1131), SITE(16810), t26269, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26270 = d_18202; ({ const Value t26271[] = {add(get(o_18201, NM(7), SITE(16811)), Value(0.7)), Value((num(get(S44_18200, NM(493), SITE(16812))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t26270, NM(1127), SITE(16813), t26271, uint32_t(3)); }); })});
(void)({ const bool t26272 = false; set(d_18202, NM(1132), Value(t26272), SITE(16814)); t26272; });
(void)(co_await Each{({ const Value t26273 = o_18201; ({ const Value t26274[] = {TX(1569), Value(1.4)}; invoke(t26273, NM(1131), SITE(16815), t26274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26275 = o_18201; ({ const Value t26276[] = {Value((-1.0))}; invoke(t26275, NM(143), SITE(16816), t26276, uint32_t(1)); }); })});
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67277
Value w1792(const Call& c) { (void)c;   const Value p_18437 = c.fn->held_()[0];  Value a2_18438 = c[0]; Value i_18439 = c[1]; 
return ({ const Value t27785 = a2_18438; ({ const Value t27786[] = {p_18437, Value((3.6 + (num(i_18439) * 0.15))), made(SHAPE(272), {Value(1.0)})}; invoke(t27785, NM(1131), SITE(17786), t27786, uint32_t(3)); }); });
}
// function 67280
Value w1794(const Call& c) { (void)c;     Value a2_18441 = c[0]; 
return ({ const Value t27788 = a2_18441; ({ const Value t27789[] = {TX(1179), Value(2.0)}; invoke(t27788, NM(1131), SITE(17788), t27789, uint32_t(2)); }); });
}
// function 69144
Value w1888(const Call& c) { (void)c;     Value a2_18735 = c[0]; Value i_18736 = c[1]; 
return ({ const Value t29543 = a2_18735; ({ const Value t29544[] = {(truthy(i_18736) ? TX(499) : TX(925)), Value(3.0)}; invoke(t29543, NM(1131), SITE(18956), t29544, uint32_t(2)); }); });
}
// leash 70521
Value f1921(Value K2_18927, Value P15_18928, Value a2_18929) { Globals& G = *now_; 
Value o_18930 = get(a2_18929, NM(1163), SITE(19295)); double m3_18931 = ({ Value t29957 = get(K2_18927, NM(116), SITE(19296)); (num(t29957) / num(({ Value t29956 = get(o_18930, NM(493), SITE(19297)); add(t29956, get(K2_18927, NM(587), SITE(19298))); }))); }); Value B14_18932 = ({ Value t29958 = G.BEASTS_1948; element(t29958, get(a2_18929, NM(1152), SITE(19299))); }); Value k_18933 = ({ const Value t29959 = get(o_18930, NM(152), SITE(19300)); truthy(t29959) ? t29959 : Value(1.0); }); Value x02_18934 = ({ Value t29963 = ({ const Value t29960 = K2_18927; ({ const Value t29961[] = {({ Value t29962 = get(P15_18928, NM(103), SITE(19301)); add(t29962, get(o_18930, NM(7), SITE(19302))); }), get(o_18930, NM(493), SITE(19303))}; invoke(t29960, NM(592), SITE(19304), t29961, uint32_t(2)); }); }); add(t29963, Value((((num(get(o_18930, NM(370), SITE(19305))) * 0.12) * m3_18931) * num(k_18933)))); }); double y02_18935 = ({ Value t29969 = ({ const Value t29964 = K2_18927; ({ const Value t29965[] = {({ const Value t29966 = get(K2_18927, NM(500), SITE(19306)); ({ const Value t29967[] = {({ Value t29968 = get(P15_18928, NM(103), SITE(19307)); add(t29968, get(o_18930, NM(7), SITE(19308))); })}; invoke(t29966, NM(42), SITE(19309), t29967, uint32_t(1)); }); }), get(o_18930, NM(493), SITE(19310))}; invoke(t29964, NM(593), SITE(19311), t29965, uint32_t(2)); }); }); (num(t29969) - ((0.92 * m3_18931) * num(k_18933))); }); Value x12_18936 = ({ Value t29974 = ({ const Value t29970 = K2_18927; ({ const Value t29971[] = {({ Value t29972 = get(P15_18928, NM(103), SITE(19312)); add(t29972, get(a2_18929, NM(7), SITE(19313))); }), get(a2_18929, NM(493), SITE(19314))}; invoke(t29970, NM(592), SITE(19315), t29971, uint32_t(2)); }); }); add(t29974, Value(((({ Value t29973 = get(a2_18929, NM(370), SITE(19316)); (num(t29973) * num(get(B14_18932, NM(227), SITE(19317)))); }) * 0.4) * m3_18931))); }); double y12_18937 = ({ Value t29980 = ({ const Value t29975 = K2_18927; ({ const Value t29976[] = {({ const Value t29977 = get(K2_18927, NM(500), SITE(19318)); ({ const Value t29978[] = {({ Value t29979 = get(P15_18928, NM(103), SITE(19319)); add(t29979, get(a2_18929, NM(7), SITE(19320))); })}; invoke(t29977, NM(42), SITE(19321), t29978, uint32_t(1)); }); }), get(a2_18929, NM(493), SITE(19322))}; invoke(t29975, NM(593), SITE(19323), t29976, uint32_t(2)); }); }); (num(t29980) - ((num(get(B14_18932, NM(227), SITE(19324))) * 0.74) * m3_18931)); });
(void)({ const Value t29981 = get(K2_18927, NM(186), SITE(19325)); invoke(t29981, NM(119), SITE(19326), nullptr, uint32_t(0)); });
(void)({ const Value t29982 = get(K2_18927, NM(186), SITE(19327)); ({ const Value t29983[] = {x02_18934, Value(y02_18935)}; invoke(t29982, NM(326), SITE(19328), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = get(K2_18927, NM(186), SITE(19329)); ({ const Value t29985[] = {Value((num(add(x02_18934, x12_18936)) / 2.0)), add(({ const Value t29986[] = {Value(y02_18935), Value(y12_18937)}; call(G.max9_2189, undefined, t29986, uint32_t(2)); }), Value((0.1 * m3_18931))), x12_18936, Value(y12_18937)}; invoke(t29984, NM(327), SITE(19330), t29985, uint32_t(4)); }); });
(void)({ Value t29992 = get(K2_18927, NM(186), SITE(19332)); ({ const Value t29991 = ({ const Value t29988 = ({ const Value t29987[] = {K2_18927}; call(G.toner_2208, undefined, t29987, uint32_t(1)); }); ({ const Value t29989[] = {({ const Value t29990 = get(a2_18929, NM(1133), SITE(19331)); truthy(t29990) ? t29990 : TX(1158); })}; call(t29988, undefined, t29989, uint32_t(1)); }); }); set(t29992, NM(289), t29991, SITE(19333)); t29991; }); });
(void)({ Value t29995 = get(K2_18927, NM(186), SITE(19334)); ({ const Value t29994 = ({ const Value t29993[] = {Value(1.0), Value((0.022 * m3_18931))}; call(G.max9_2189, undefined, t29993, uint32_t(2)); }); set(t29995, NM(290), t29994, SITE(19335)); t29994; }); });
(void)({ const Value t29996 = get(K2_18927, NM(186), SITE(19336)); invoke(t29996, NM(291), SITE(19337), nullptr, uint32_t(0)); });
return undefined;
}
// f3 73347
Value w1969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19503 = c.fn->held_()[0]; const double W9_19474 = num(c.fn->held_()[1]); const double e_19504 = num(c.fn->held_()[2]); const Value kind3_19467 = c.fn->held_()[3];  Value x_19505 = c[0]; Value y_19506 = c[1]; 
(void)({ const Value t31217[] = {x_19505, y_19506}; call(q2_19503, undefined, t31217, uint32_t(2)); });
(void)(G.A_2266 = Value(({ Value t31223 = G.A_2266; (num(t31223) * ({ double t31222 = ({ Value t31220 = ({ const Value t31218[] = {Value(Jmin(num(x_19505), (W9_19474 - num(x_19505)))), Value(0.0), Value((e_19504 * W9_19474))}; call(G.ease_267, undefined, t31218, uint32_t(3)); }); (num(t31220) * (1.0 - num(({ const Value t31219[] = {y_19506, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31219, uint32_t(3)); })))); }); (t31222 * num((((equal(kind3_19467, TX(1797)) || equal(kind3_19467, TX(1798))) || equal(kind3_19467, TX(804))) ? Value(1.0) : ({ const Value t31221[] = {y_19506, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31221, uint32_t(3)); })))); })); })));
return undefined;
}
// spot7 74402
Value f1984(Value r4_19898, double gen_19899, Value stay_19874, Value STILL2_19877, Value da_19876, Value dz_19861, Value H7_19868) { Globals& G = *now_; if (missing(gen_19899)) gen_19899 = 0.0; 
if (truthy(({ const bool t32038 = !truthy(stay_19874); t32038 ? Value(t32038) : get(r4_19898, NM(1264), SITE(20632)); }))) {
{
(void)({ const Value t32039 = get(r4_19898, NM(493), SITE(20633)); set(STILL2_19877, NM(867), t32039, SITE(20634)); t32039; });
(void)({ const double t32041 = (num(da_19876) * num(add(({ const Value t32040 = get(r4_19898, NM(493), SITE(20635)); truthy(t32040) ? t32040 : Value(0.0); }), dz_19861))); set(STILL2_19877, NM(171), Value(t32041), SITE(20636)); t32041; });
return STILL2_19877;
}
}
double span7_19900 = (num(get(r4_19898, NM(493), SITE(20637))) * 0.5); Value u_19901 = ({ Value t32048 = ({ double t32045 = ({ double t32043 = (num(({ Value t32042 = get(stay_19874, NM(474), SITE(20638)); add(t32042, element(get(H7_19868, NM(1300), SITE(20639)), 2.0)); })) / span7_19900); (t32043 + (num(get(r4_19898, NM(1283), SITE(20640))) * 0.618)); }); add(Value(t32045), ({ const Value t32044[] = {get(H7_19868, NM(492), SITE(20641)), Value(3150.0)}; call(G.hash_268, undefined, t32044, uint32_t(2)); })); }); add(t32048, ({ const Value t32047 = ({ Value t32046 = get(H7_19868, NM(1304), SITE(20642)); element(t32046, get(r4_19898, NM(1283), SITE(20643))); }); truthy(t32047) ? t32047 : Value(0.0); })); }); double n3_19902 = (std::floor(num(u_19901)) + gen_19899); double p_19903 = (num(u_19901) - n3_19902); double Z7_19904 = (num(get(r4_19898, NM(493), SITE(20644))) * (1.25 - (0.5 * p_19903))); double key7_19905 = ((num(get(r4_19898, NM(1283), SITE(20645))) * 4.0) + double(i32(n3_19902) & i32(3.0)));
Value q2_19906 = ({ const Value t32049 = get(stay_19874, NM(855), SITE(20646)); ({ const Value t32050[] = {Value(key7_19905)}; invoke(t32049, NM(75), SITE(20647), t32050, uint32_t(1)); }); });
if ((!truthy(q2_19906) || !equal(get(q2_19906, NM(126), SITE(20648)), Value(n3_19902)))) {
(void)({ const Value t32051 = get(stay_19874, NM(855), SITE(20649)); ({ const Value t32052[] = {Value(key7_19905), (q2_19906 = made(SHAPE(386), {Value(n3_19902), Value(Z7_19904), Value(0.0), Value(span7_19900)}))}; invoke(t32051, NM(76), SITE(20650), t32052, uint32_t(2)); }); });
}
if (!equal(get(q2_19906, NM(867), SITE(20651)), Value(Z7_19904))) {
{
(void)({ const Value t32053 = q2_19906; const Value t32055 = get(t32053, NM(1305), SITE(20652)); const Value t32056 = add(t32055, Value((num(da_19876) * (num(get(q2_19906, NM(867), SITE(20653))) - Z7_19904)))); set(t32053, NM(1305), t32056, SITE(20654)); t32056; });
(void)({ const double t32057 = Z7_19904; set(q2_19906, NM(867), Value(t32057), SITE(20655)); t32057; });
}
}
(void)({ Value t32060 = q2_19906; ({ const Value t32059 = ({ Value t32058 = get(q2_19906, NM(1305), SITE(20656)); add(t32058, Value((num(da_19876) * num(add(Value(Z7_19904), dz_19861))))); }); set(t32060, NM(171), t32059, SITE(20657)); t32059; }); });
(void)({ const double t32061 = p_19903; set(q2_19906, NM(124), Value(t32061), SITE(20658)); t32061; });
return q2_19906;
}
// function 79247
Value w2102(const Call& c) { (void)c;   const Value c2_20770 = c.fn->held_()[0];  Value p_20865 = c[0]; Value x_20866 = c[1]; Value y_20867 = c[2]; Value k_20868 = c[3]; 
if (equal(get(p_20865, NM(152), SITE(21684)), TX(1949))) {
(void)f2101(p_20865, x_20866, y_20867, k_20868, ((-0.08) * num(k_20868)), 1.06, c2_20770);
}
return undefined;
}
// function 79993
Value w2165(const Call& c) { (void)c;   const Value rim1_21184 = c.fn->held_()[0]; const Value Q6_21158 = c.fn->held_()[1];  Value i_21258 = c[0]; 
return Value(f2162(element(Q6_21158, i_21258)));
}
// run9 80049
Value f2197(Value f3_21318, Value z0_21319, Value z1_21320, double a2_21321, double b_21322, Value c2_21146, Value Q6_21158, Value PX_21147, Value X0_21160, Value dX_21162, Value PY_21148, Value P15_21163, Value M7_21159) { 
(void)({ const Value t34503 = c2_21146; invoke(t34503, NM(119), SITE(22220), nullptr, uint32_t(0)); });
Box* l_21323 = box(Value(array()));

{ double i_21330 = 0.0;
for (; less(Value(i_21330), M7_21159, 2); (i_21330 = (i_21330 + 1.0))) {
if (truthy(({ const Value t34505[] = {element(Q6_21158, i_21330)}; call(f3_21318, undefined, t34505, uint32_t(1)); }))) {
(void)({ const Value t34506 = l_21323->v; ({ const Value t34507[] = {Value(i_21330)}; invoke(t34506, NM(2), SITE(22221), t34507, uint32_t(1)); }); });
} else {
(void)f2198(l_21323, z0_21319, Q6_21158, c2_21146, PX_21147, X0_21160, dX_21162, PY_21148, P15_21163, a2_21321, z1_21320, b_21322);
}
} }
(void)f2198(l_21323, z0_21319, Q6_21158, c2_21146, PX_21147, X0_21160, dX_21162, PY_21148, P15_21163, a2_21321, z1_21320, b_21322);
return undefined;
}
// mistOf 81009
Value f2247(Value K2_21839) { Globals& G = *now_; 
const Value t35519 = K2_21839; needObject(t35519); Value L5_21840 = get(t35519, NM(207), SITE(22601)); Value here3_21841 = get(t35519, NM(501), SITE(22602)); Value world_21842 = get(t35519, NM(500), SITE(22603)); Value st6_21843 = get(t35519, NM(268), SITE(22604)); double die2_21844 = ((num(({ const Value t35520[] = {get(world_21842, NM(492), SITE(22605)), Value(887.0), Value(((num(get(st6_21843, NM(174), SITE(22606))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35520, uint32_t(3)); })) * 0.5) + 0.5); double still13_21845 = (1.0 - num(({ const Value t35521[] = {Value(std::fabs(num(({ const Value t35522 = get(here3_21841, NM(578), SITE(22607)); truthy(t35522) ? t35522 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35521, uint32_t(3)); }))); double dawn_21846 = ({ Value t35525 = ({ const Value t35523[] = {get(L5_21840, NM(605), SITE(22608)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35523, uint32_t(3)); }); (num(t35525) * (1.0 - num(({ const Value t35524[] = {get(L5_21840, NM(605), SITE(22609)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35524, uint32_t(3)); })))); });
return ({ const Value t35526[] = {Value(({ double t35537 = ({ double t35535 = ({ double t35533 = ({ double t35531 = (({ double t35530 = (dawn_21846 * num(({ const Value t35527[] = {Value(0.2), Value(1.0), ({ const Value t35528[] = {Value((-num(get(L5_21840, NM(295), SITE(22610))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35528, uint32_t(3)); })}; call(G.mix3_265, undefined, t35527, uint32_t(3)); }))); (t35530 * (1.0 - (0.7 * num(({ const Value t35529[] = {get(here3_21841, NM(533), SITE(22611)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35529, uint32_t(3)); }))))); }) * still13_21845); (t35531 * (1.0 - num(get(here3_21841, NM(489), SITE(22612))))); }); (t35533 * (1.0 - num(({ const Value t35532 = get(here3_21841, NM(534), SITE(22613)); truthy(t35532) ? t35532 : Value(0.0); })))); }); (t35535 * num(({ const Value t35534[] = {Value((die2_21844 + (0.35 * num(get(here3_21841, NM(754), SITE(22614)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35534, uint32_t(3)); }))); }); (t35537 * (truthy(get(({ Value t35536 = get(K2_21839, NM(646), SITE(22615)); element(t35536, get(here3_21841, NM(650), SITE(22616))); }), NM(744), SITE(22617))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35526, uint32_t(1)); });
}
// sunLines 81035
Value f2249(Value K2_21880) { Globals& G = *now_; 
double d_21881 = ({ Value t35572 = get(get(get(K2_21880, NM(602), SITE(22645)), NM(575), SITE(22646)), NM(608), SITE(22647)); (num(t35572) - num(get(K2_21880, NM(603), SITE(22648)))); });
(void)(d_21881 = ({ double t35575 = d_21881; (t35575 - ({ double t35574 = G.TAU34_2614; (t35574 * Jround(({ double t35573 = d_21881; (t35573 / G.TAU34_2614); }))); })); }));
Value el2_21882 = get(get(get(K2_21880, NM(602), SITE(22649)), NM(575), SITE(22650)), NM(605), SITE(22651)); double co_21883 = std::cos(d_21881); double near15_21884 = (Jsign(({ const double t35576 = co_21883; truthy(t35576) ? t35576 : 1.0; })) * Jmax(0.04, std::fabs(co_21883)));
return made(SHAPE(420), {({ Value t35580 = ({ Value t35578 = get(get(K2_21880, NM(476), SITE(22652)), NM(7), SITE(22653)); add(t35578, Value((({ Value t35577 = get(K2_21880, NM(595), SITE(22654)); (num(t35577) - num(get(get(K2_21880, NM(476), SITE(22655)), NM(7), SITE(22656)))); }) / 2.0))); }); add(t35580, Value((({ Value t35579 = get(K2_21880, NM(116), SITE(22657)); (num(t35579) * std::sin(d_21881)); }) / near15_21884))); }), Value(({ Value t35583 = get(K2_21880, NM(856), SITE(22658)); (num(t35583) - (({ Value t35582 = get(K2_21880, NM(116), SITE(22659)); (num(t35582) * std::tan(num(({ const Value t35581[] = {el2_21882, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35581, uint32_t(3)); })))); }) / near15_21884)); })), Value((near15_21884 * std::cos(num(el2_21882)))), el2_21882});
}
// box_ 84215
Value f2420(Value x_23520, Value yy_23521, Value ww_23522, Value hh_23523, Box* c2_22019, Box* X_23498, double m3_23497, Box* y_23499) { 
return ({ const Value t40433 = c2_22019->v; ({ const Value t40434[] = {({ Value t40435 = X_23498->v; add(t40435, Value((num(x_23520) * m3_23497))); }), Value(({ Value t40436 = y_23499->v; (num(t40436) - (num(add(yy_23521, hh_23523)) * m3_23497)); })), Value((num(ww_23522) * m3_23497)), Value((num(hh_23523) * m3_23497))}; invoke(t40433, NM(120), SITE(25656), t40434, uint32_t(4)); }); });
}
Value w2420(const Call& c) { (void)c; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23498 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23497 = num(c.fn->held_()[2]); Box* y_23499 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2420(c[0], c[1], c[2], c[3], c2_22019, X_23498, m3_23497, y_23499)); }
// h5 84916
Value f2446(Value n3_23790, Value world_22021, Value i_23781) { Globals& G = *now_; 
return ({ const Value t40872[] = {get(world_22021, NM(492), SITE(25903)), add(Value(975.0), n3_23790), i_23781}; call(G.hash_268, undefined, t40872, uint32_t(3)); });
}
Value w2446(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; const Value i_23781 = c.fn->held_()[1]; return Value(f2446(c[0], world_22021, i_23781)); }
// dim22 84973
Value f2453(Value q2_23827, Box* L5_22077) { Globals& G = *now_; 
return ({ const Value t41005 = L5_22077->v; ({ const Value t41006[] = {({ const Value t41007[] = {q2_23827}; call(G.hex5_2553, undefined, t41007, uint32_t(1)); })}; invoke(t41005, NM(193), SITE(25998), t41006, uint32_t(1)); }); });
}
// at19 85382
Value f2477(Value X_23980, Box* PX_22055, Value zf_23972, Box* PY_22056, Value world_22021, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { 
return listed({f2571(X_23980, ({ const Value t41413[] = {X_23980}; call(zf_23972, undefined, t41413, uint32_t(1)); }), carX_22050, s2_22042, f3_22040, dz_22032), Value(({ Value t41417 = ({ const Value t41414 = world_22021; ({ const Value t41415[] = {X_23980}; invoke(t41414, NM(42), SITE(26224), t41415, uint32_t(1)); }); }); f2572(t41417, ({ const Value t41416[] = {X_23980}; call(zf_23972, undefined, t41416, uint32_t(1)); }), yh_22052, H0_22049, f3_22040, dz_22032); }))});
}
// parked 86204
Value w2552(const Call& c) { (void)c;   const Value rested_22238 = c.fn->held_()[0]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value a3_24472 = c[0]; Value b2_24473 = c[1]; 
return ({ const Value t42994 = f2431(a3_24472, b2_24473, Value(1.0), land2_22037, L5_22077, white2_22071, here3_22047, bare6_22068, autumn2_22067, sunEl_22059, doy_22066); ({ const Value t42995[] = {Value(function(w2553, "", 1, {}, 2))}; invoke(t42994, NM(73), SITE(27176), t42995, uint32_t(1)); }); });
}
// big4 81950
Value f2593(Value v2_24678, Value m3_24679, Value real3_24680, Value st6_22022, Box* f3_22040) { 
return ({ const Value t43109 = ({ const Value t43108 = get(st6_22022, NM(1455), SITE(27228)); !truthy(t43108) ? t43108 : real3_24680; }); truthy(t43109) ? t43109 : Value(Jmax(1.0, (num(v2_24678) / num((truthy(get(st6_22022, NM(1455), SITE(27229))) ? Value(((900.0 * num(m3_24679)) / num(f3_22040->v))) : m3_24679))))); });
}
Value w2593(const Call& c) { (void)c; const Value st6_22022 = c.fn->held_()[0]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2593(c[0], c[1], c[2], st6_22022, f3_22040)); }
// keep 81964
Value w2598(const Call& c) { (void)c;   Box* K2_24690 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_24693 = c[0]; Value x_24694 = c[1]; Value y_24695 = c[2]; Value m3_24696 = c[3]; Value b_24697 = c[4]; Value f4_24698 = c[5]; Value mk_24699 = c[6]; 
return ({ const Value t43127[] = {K2_24690->v, ({ Value t43129; t43129 = ({ const Value t43130 = mk_24699; if (t43130.none()) goto L43128; ({ const Value t43131[] = {K2_24690->v}; call(t43130, undefined, t43131, uint32_t(1)); }); }); L43128: t43129; })}; call(f4_24698, undefined, t43127, uint32_t(2)); });
}
// function 81993
Value w2607(const Call& c) { (void)c;   const Value st6_22022 = c.fn->held_()[0]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22020 = c.fn->held_()[9]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22021 = c.fn->held_()[11]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24713 = c.fn->held_()[79]; const Value mk_24714 = c.fn->held_()[80];  Value K2_24717 = c[0]; 
return f2606(({ const Value t43161 = K2_24717; truthy(t43161) ? t43161 : f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); }), paint4_24713, mk_24714);
}
// function 82492
Value w2621(const Call& c) { (void)c;   const Value X_24812 = c.fn->held_()[0];  Value i_24818 = c[0]; 
return Value((((equal(get(i_24818, NM(83), SITE(27358)), TX(492)) && !truthy(get(i_24818, NM(484), SITE(27359)))) && less(X_24812, get(i_24818, NM(103), SITE(27360)), 1)) && less(X_24812, get(i_24818, NM(101), SITE(27361)), 0)));
}
// draw 82546
Value w2638(const Call& c) { (void)c;   const Value b_24852 = c.fn->held_()[0]; const Value st6_22022 = c.fn->held_()[1]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22021 = c.fn->held_()[12]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f526(f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), b_24852);
}
// function 86617
Value w2708(const Call& c) { (void)c;   const Value q2_25265 = c.fn->held_()[0]; const double per_25218 = num(c.fn->held_()[1]);  Value o_25266 = c[0]; 
return ({ const Value t43944 = ({ const Value t43942 = ({ const bool t43940 = !equal(o_25266, q2_25265); !t43940 ? Value(t43940) : get(o_25266, NM(1622), SITE(27855)); }); !truthy(t43942) ? t43942 : Value((std::fabs(({ Value t43941 = get(o_25266, NM(103), SITE(27856)); (num(t43941) - num(get(q2_25265, NM(103), SITE(27857)))); })) < (13.5 * per_25218))); }); !truthy(t43944) ? t43944 : Value(({ Value t43943 = get(o_25266, NM(61), SITE(27858)); less(t43943, get(q2_25265, NM(61), SITE(27859)), 1); })); });
}
// function 88336
Value w2745(const Call& c) { (void)c;     Value q2_25451 = c[0]; 
return Value(equal(get(q2_25451, NM(83), SITE(28151)), TX(492)));
}
// buttes 89976
Value f2771(Value K2_25578, Value n3_25579, Value z_25580, Value i0_25581, Value N8_25582, Value x02_25583, Value dx_25584, Value SP_25585, Value Y_25586) { Globals& G = *now_; 
const Value t44626 = listOf(element(G.ROW4_2855, z_25580)); Value G22_25587 = element(t44626, 0.0); Value p_25588 = element(t44626, 1.0); Value lo_25589 = element(t44626, 2.0); Value hi_25590 = element(t44626, 3.0); Value wide4_25591 = element(t44626, 4.0); Value sd_25592 = get(get(K2_25578, NM(500), SITE(28317)), NM(492), SITE(28318)); double m3_25593 = ({ Value t44627 = get(K2_25578, NM(116), SITE(28319)); (num(t44627) / num(add(z_25580, get(K2_25578, NM(587), SITE(28320))))); }); double a2_25594 = (std::floor(((num(i0_25581) * num(dx_25584)) / num(G22_25587))) - 1.0); double b_25595 = (std::ceil(((num(add(i0_25581, N8_25582)) * num(dx_25584)) / num(G22_25587))) + 1.0); Value sun_25596 = ({ const Value t44628[] = {K2_25578}; call(G.sunSide_1153, undefined, t44628, uint32_t(1)); }); Value g_25597 = ({ const Value t44629[] = {K2_25578}; call(G.dusk2_2854, undefined, t44629, uint32_t(1)); }); bool snow2_25598 = ({ Value t44630 = get(K2_25578, NM(561), SITE(28321)); less(t44630, get(get(K2_25578, NM(501), SITE(28322)), NM(42), SITE(28323)), 0); });
{ Box* i_25599 = box(Value(a2_25594));
for (bool t44631 = false;; t44631 = true) { if (t44631) { i_25599 = box(i_25599->v); (i_25599->v = Value((num(i_25599->v) + 1.0)));
 } if (!less(i_25599->v, Value(b_25595), 2)) break;
{
double X_25601 = (num(({ Value t44632 = add(i_25599->v, Value(0.15)); add(t44632, Value((0.7 * num(f2772(1.0, sd_25592, n3_25579, i_25599))))); })) * num(G22_25587)); Value on14_25602 = ({ const Value t44633 = get(K2_25578, NM(500), SITE(28324)); ({ const Value t44634[] = {Value(X_25601), Value(function(w2773, "", 1, {}, 2))}; invoke(t44633, NM(267), SITE(28325), t44634, uint32_t(2)); }); });
if ((less(on14_25602, Value(0.5), 0) || less(f2772(0.0, sd_25592, n3_25579, i_25599), p_25588, 1))) {
continue;
}
Value kind3_25603 = (less(f2772(2.0, sd_25592, n3_25579, i_25599), Value(0.34), 0) ? TX(1995) : (less(f2772(2.0, sd_25592, n3_25579, i_25599), Value(0.6), 0) ? TX(2081) : (less(f2772(2.0, sd_25592, n3_25579, i_25599), Value(0.82), 0) ? TX(2082) : TX(2083)))); double h4_25604 = ({ double t44636 = (num(({ const Value t44635[] = {lo_25589, hi_25590, f2772(3.0, sd_25592, n3_25579, i_25599)}; call(G.mix3_265, undefined, t44635, uint32_t(3)); })) * m3_25593); (t44636 * (equal(kind3_25603, TX(2081)) ? 0.82 : 1.0)); }); double w_25605 = ({ double t44638 = ((num(wide4_25591) * num(({ const Value t44637[] = {Value(0.7), Value(1.25), f2772(4.0, sd_25592, n3_25579, i_25599)}; call(G.mix3_265, undefined, t44637, uint32_t(3)); }))) * m3_25593); (t44638 * (equal(kind3_25603, TX(2081)) ? 2.1 : (equal(kind3_25603, TX(2083)) ? 0.9 : 0.8))); }); Value px3_25606 = ({ const Value t44639 = K2_25578; ({ const Value t44640[] = {Value(X_25601), z_25580}; invoke(t44639, NM(592), SITE(28326), t44640, uint32_t(2)); }); }); double j_25607 = Jround(((num(px3_25606) - num(x02_25583)) / num(SP_25585)));
if ((less(px3_25606, Value((num(get(get(K2_25578, NM(476), SITE(28327)), NM(7), SITE(28328))) - w_25605)), 0) || less(px3_25606, add(get(K2_25578, NM(595), SITE(28329)), Value(w_25605)), 1))) {
continue;
}
Value y_25608 = add(element(Y_25586, ({ const Value t44641[] = {Value(j_25607), Value(0.0), Value((num(N8_25582) - 1.0))}; call(G.clamp4_264, undefined, t44641, uint32_t(3)); })), Value(2.5));
(void)f2761(K2_25578, px3_25606, y_25608, w_25605, h4_25604, made(SHAPE(508), {add(Value((num(i_25599->v) * 31.0)), n3_25579), kind3_25603, z_25580, sun_25596, g_25597, Value(snow2_25598), ({ Value t44642 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44642, double(i32((num(f2772(5.0, sd_25592, n3_25579, i_25599)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// door5 99330
Value f3002(double a2_27192, Value P15_27168, Value mat5_27170, Value col_27175) { 
return ({ const Value t48090 = P15_27168; ({ const Value t48091[] = {Value(a2_27192), Value(0.0), Value(1.0), Value(2.1), ({ const Value t48092[] = {(f2999(col_27175) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_27170, undefined, t48092, uint32_t(1)); })}; invoke(t48090, NM(476), SITE(30349), t48091, uint32_t(5)); }); });
}
// function 100964
Value w3083(const Call& c) { (void)c;   const Value c2_27729 = c.fn->held_()[0];   
return ({ const Value t49234 = c2_27729; invoke(t49234, NM(204), SITE(31081), nullptr, uint32_t(0)); });
}
// function 105518
Value w3251(const Call& c) { (void)c;     Value v_29330 = c[0]; 
return Value((num(v_29330) * 0.94));
}
// thicket2 109398
Value f3263(Value K2_29423, Value n3_29424, Value z_29425, Value i0_29426, Value N8_29427, Value x02_29428, Value dx_29429, Value SP_29430, Value Y_29431) { Globals& G = *now_; 
const Value t52812 = K2_29423; needObject(t52812); Value c2_29432 = get(t52812, NM(186), SITE(33022)); Value css12_29433 = get(t52812, NM(555), SITE(33023)); Value L5_29434 = get(t52812, NM(207), SITE(33024)); Value PY_29435 = get(t52812, NM(593), SITE(33025)); Value land2_29436 = get(t52812, NM(104), SITE(33026)); Value world_29437 = get(t52812, NM(500), SITE(33027)); Value f3_29438 = get(t52812, NM(116), SITE(33028)); Value dz_29439 = get(t52812, NM(587), SITE(33029)); double m3_29440 = (num(f3_29438) / num(add(z_29425, dz_29439))); Value q2_29441 = element(get(land2_29436, NM(855), SITE(33030)), n3_29424); Value base11_29442 = ({ const Value t52813[] = {Value(0.0), z_29425}; call(PY_29435, undefined, t52813, uint32_t(2)); }); Value col_29443 = ({ const Value t52814 = K2_29423; ({ const Value t52815[] = {z_29425, ({ const Value t52816 = L5_29434; ({ const Value t52817[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t52816, NM(193), SITE(33031), t52817, uint32_t(1)); }); })}; invoke(t52814, NM(372), SITE(33032), t52815, uint32_t(2)); }); }); Value foot_2_29444 = ({ const Value t52818 = K2_29423; ({ const Value t52819[] = {z_29425, ({ const Value t52820 = K2_29423; ({ const Value t52821[] = {({ const Value t52822 = L5_29434; ({ const Value t52823[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t52822, NM(193), SITE(33033), t52823, uint32_t(1)); }); }), G.BLACK15_3412, Value(0.2)}; invoke(t52820, NM(556), SITE(33034), t52821, uint32_t(3)); }); })}; invoke(t52818, NM(372), SITE(33035), t52819, uint32_t(2)); }); });
Box* l_29445 = box(Value(array()));

{ double i_29448 = 0.0;
for (; less(Value(i_29448), N8_29427, 0); (i_29448 = (i_29448 + 1.0))) {
{
Value h4_29449 = ({ Value t52827 = get(q2_29441, NM(140), SITE(33036)); element(t52827, ({ const Value t52825 = land2_29436; ({ const Value t52826[] = {n3_29424, f3_29438, add(i0_29426, Value(i_29448))}; invoke(t52825, NM(1494), SITE(33037), t52826, uint32_t(3)); }); })); }); double X_29450 = (num(add(i0_29426, Value(i_29448))) * num(dx_29429));
if ((less(h4_29449, Value(0.2), 1) && less(({ Value t52830 = ({ const Value t52828[] = {K2_29423, Value(X_29450), TX(2234)}; call(G.share5_3445, undefined, t52828, uint32_t(3)); }); add(t52830, ({ const Value t52829[] = {K2_29423, Value(X_29450), TX(2235)}; call(G.share5_3445, undefined, t52829, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t52831 = l_29445->v; ({ const Value t52832[] = {listed({add(x02_29428, Value((i_29448 * num(SP_29430)))), ({ const Value t52833[] = {add(h4_29449, Value(({ Value t52837 = element(G.WALL3_3446, z_29425); (num(t52837) * ({ double t52836 = (0.55 + (0.5 * num(({ const Value t52834[] = {get(world_29437, NM(492), SITE(33038)), add(Value(1640.0), n3_29424), Value((num(add(i0_29426, Value(i_29448))) / 5.0))}; call(G.noise_269, undefined, t52834, uint32_t(3)); })))); (t52836 + (0.22 * num(({ const Value t52835[] = {get(world_29437, NM(492), SITE(33039)), Value(1641.0), add(i0_29426, Value(i_29448)), n3_29424}; call(G.hash_268, undefined, t52835, uint32_t(4)); })))); })); }))), z_29425}; call(PY_29435, undefined, t52833, uint32_t(2)); })})}; invoke(t52831, NM(2), SITE(33040), t52832, uint32_t(1)); }); });
} else {
(void)f3264(l_29445, c2_29432, base11_29442, css12_29433, col_29443, K2_29423, L5_29434, z_29425, foot_2_29444, m3_29440);
}
}
} }
(void)f3264(l_29445, c2_29432, base11_29442, css12_29433, col_29443, K2_29423, L5_29434, z_29425, foot_2_29444, m3_29440);
return undefined;
}
// canal 109516
Value f3271(Value K2_29545) { Globals& G = *now_; 
const Value t53027 = K2_29545; needObject(t53027); Value c2_29546 = get(t53027, NM(186), SITE(33174)); Value css12_29547 = get(t53027, NM(555), SITE(33175)); Value mixc18_29548 = get(t53027, NM(556), SITE(33176)); Value L5_29549 = get(t53027, NM(207), SITE(33177)); Value PX_29550 = get(t53027, NM(592), SITE(33178)); Value PY_29551 = get(t53027, NM(593), SITE(33179)); Value world_29552 = get(t53027, NM(500), SITE(33180)); Value box11_29553 = get(t53027, NM(476), SITE(33181)); Value right2_29554 = get(t53027, NM(595), SITE(33182)); Value f3_29555 = get(t53027, NM(116), SITE(33183)); Value dz_29556 = get(t53027, NM(587), SITE(33184)); double st6_29557 = 8.0; double z1_29558 = 79.0; double z0_29559 = 56.5; double m3_29560 = (num(f3_29555) / num(add(Value(z1_29558), dz_29556))); double a2_29561 = (std::floor((({ Value t53030 = get(K2_29545, NM(103), SITE(33185)); (num(t53030) - (({ Value t53029 = ({ const Value t53028[] = {get(K2_29545, NM(103), SITE(33186)), Value(z1_29558)}; call(PX_29550, undefined, t53028, uint32_t(2)); }); (num(t53029) - num(get(box11_29553, NM(7), SITE(33187)))); }) / m3_29560)); }) / st6_29557)) - 2.0); double b_29562 = (std::ceil((num(({ Value t53032 = get(K2_29545, NM(103), SITE(33188)); add(t53032, Value(((num(right2_29554) - num(({ const Value t53031[] = {get(K2_29545, NM(103), SITE(33189)), Value(z1_29558)}; call(PX_29550, undefined, t53031, uint32_t(2)); }))) / m3_29560))); })) / st6_29557)) + 2.0);
Box* l_29565 = box(Value(array()));
Value water5_29566 = (truthy(get(L5_29549, NM(602), SITE(33193))) ? ({ const Value t53033[] = {get(L5_29549, NM(579), SITE(33190)), get(L5_29549, NM(13), SITE(33191)), Value(0.35)}; call(mixc18_29548, undefined, t53033, uint32_t(3)); }) : get(L5_29549, NM(579), SITE(33192)));

{ double i_29575 = a2_29561;
for (; (i_29575 <= b_29562); (i_29575 = (i_29575 + 1.0))) {
{
double X_29576 = (i_29575 * st6_29557);
if (f3273(X_29576, K2_29545)) {
(void)({ const Value t53035 = l_29565->v; ({ const Value t53036[] = {Value(X_29576)}; invoke(t53035, NM(2), SITE(33194), t53036, uint32_t(1)); }); });
} else {
(void)f3274(l_29565, c2_29546, PX_29550, z1_29558, PY_29551, z0_29559, css12_29547, mixc18_29548, water5_29566, L5_29549, K2_29545, world_29552);
}
}
} }
(void)f3274(l_29565, c2_29546, PX_29550, z1_29558, PY_29551, z0_29559, css12_29547, mixc18_29548, water5_29566, L5_29549, K2_29545, world_29552);
(void)({ const Value t53037 = c2_29546; invoke(t53037, NM(119), SITE(33195), nullptr, uint32_t(0)); });
{ double e_29577 = 0.0;
for (; (e_29577 < 3.0); (e_29577 = (e_29577 + 1.0))) {
{
double z_29578 = (75.0 - (e_29577 * 6.0)); double m22_29579 = (num(f3_29555) / num(add(Value(z_29578), dz_29556)));
{ double i_29580 = (a2_29561 * 3.0);
for (; (i_29580 <= (b_29562 * 3.0)); (i_29580 = (i_29580 + 1.0))) {
{
double X_29581 = ((num(({ double t53041 = i_29580; add(Value(t53041), ({ const Value t53040[] = {get(world_29552, NM(492), SITE(33196)), Value((1680.0 + e_29577)), Value(i_29580)}; call(G.hash_268, undefined, t53040, uint32_t(3)); })); })) * st6_29557) / 3.0); Value n3_29582 = ({ const Value t53042[] = {get(world_29552, NM(492), SITE(33197)), Value((1683.0 + e_29577)), Value((X_29581 / 26.0))}; call(G.noise_269, undefined, t53042, uint32_t(3)); });
if ((less(n3_29582, Value(0.12), 0) || !f3273(X_29581, K2_29545))) {
continue;
}
Value x_29583 = ({ const Value t53043[] = {Value(X_29581), Value(z_29578)}; call(PX_29550, undefined, t53043, uint32_t(2)); }); Value y_29584 = ({ const Value t53044[] = {f3272(Value(X_29581), K2_29545, world_29552), Value(z_29578)}; call(PY_29551, undefined, t53044, uint32_t(2)); }); double w_29585 = ((0.3 + (0.3 * num(({ const Value t53045[] = {get(world_29552, NM(492), SITE(33198)), Value(1686.0), Value(i_29580), Value(e_29577)}; call(G.hash_268, undefined, t53045, uint32_t(4)); })))) * m22_29579);
(void)({ const Value t53046 = c2_29546; ({ const Value t53047[] = {add(x_29583, Value(w_29585)), y_29584}; invoke(t53046, NM(326), SITE(33199), t53047, uint32_t(2)); }); });
(void)({ const Value t53048 = c2_29546; ({ const Value t53049[] = {x_29583, y_29584, Value(w_29585), Value(Jmax(0.7, (w_29585 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53048, NM(324), SITE(33200), t53049, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t53054 = ({ const Value t53050[] = {({ const Value t53051[] = {({ const Value t53052 = L5_29549; ({ const Value t53053[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t53052, NM(193), SITE(33201), t53053, uint32_t(1)); }); }), get(L5_29549, NM(104), SITE(33202)), Value(0.15)}; call(mixc18_29548, undefined, t53051, uint32_t(3)); })}; call(css12_29547, undefined, t53050, uint32_t(1)); }); set(c2_29546, NM(27), t53054, SITE(33203)); t53054; });
(void)({ const Value t53055 = c2_29546; invoke(t53055, NM(204), SITE(33204), nullptr, uint32_t(0)); });
return undefined;
}
// stream3 111757
Value f3323(Value K2_30027) { Globals& G = *now_; 
const Value t53944 = K2_30027; needObject(t53944); Value c2_30028 = get(t53944, NM(186), SITE(33733)); Value css12_30029 = get(t53944, NM(555), SITE(33734)); Value mixc18_30030 = get(t53944, NM(556), SITE(33735)); Value L5_30031 = get(t53944, NM(207), SITE(33736)); Value PX_30032 = get(t53944, NM(592), SITE(33737)); Value PY_30033 = get(t53944, NM(593), SITE(33738)); Value world_30034 = get(t53944, NM(500), SITE(33739)); Value box11_30035 = get(t53944, NM(476), SITE(33740)); Value right2_30036 = get(t53944, NM(595), SITE(33741)); Value f3_30037 = get(t53944, NM(116), SITE(33742)); Value dz_30038 = get(t53944, NM(587), SITE(33743)); double st6_30039 = 8.0; double z1_30040 = 82.0; double z0_30041 = 57.0; double m3_30042 = (num(f3_30037) / num(add(Value(z1_30040), dz_30038))); double a2_30043 = (std::floor((({ Value t53947 = get(K2_30027, NM(103), SITE(33744)); (num(t53947) - (({ Value t53946 = ({ const Value t53945[] = {get(K2_30027, NM(103), SITE(33745)), Value(z1_30040)}; call(PX_30032, undefined, t53945, uint32_t(2)); }); (num(t53946) - num(get(box11_30035, NM(7), SITE(33746)))); }) / m3_30042)); }) / st6_30039)) - 2.0); double b_30044 = (std::ceil((num(({ Value t53949 = get(K2_30027, NM(103), SITE(33747)); add(t53949, Value(((num(right2_30036) - num(({ const Value t53948[] = {get(K2_30027, NM(103), SITE(33748)), Value(z1_30040)}; call(PX_30032, undefined, t53948, uint32_t(2)); }))) / m3_30042))); })) / st6_30039)) + 2.0); Value sky3_30046 = (truthy(get(L5_30031, NM(602), SITE(33752))) ? ({ const Value t53950[] = {get(L5_30031, NM(579), SITE(33749)), get(L5_30031, NM(13), SITE(33750)), Value(0.3)}; call(mixc18_30030, undefined, t53950, uint32_t(3)); }) : get(L5_30031, NM(579), SITE(33751)));
Box* l_30047 = box(Value(array()));

{ double i_30054 = a2_30043;
for (; (i_30054 <= b_30044); (i_30054 = (i_30054 + 1.0))) {
{
double X_30055 = (i_30054 * st6_30039);
if (f3324(X_30055, K2_30027)) {
(void)({ const Value t53952 = l_30047->v; ({ const Value t53953[] = {Value(X_30055)}; invoke(t53952, NM(2), SITE(33753), t53953, uint32_t(1)); }); });
} else {
(void)f3325(l_30047, c2_30028, PX_30032, z1_30040, PY_30033, K2_30027, z0_30041, css12_30029, mixc18_30030, L5_30031, sky3_30046);
}
}
} }
(void)f3325(l_30047, c2_30028, PX_30032, z1_30040, PY_30033, K2_30027, z0_30041, css12_30029, mixc18_30030, L5_30031, sky3_30046);
if (less(get(L5_30031, NM(65), SITE(33754)), Value(0.9), 1)) {
return undefined;
}
{ double e_30056 = 0.0;
for (; (e_30056 < 3.0); (e_30056 = (e_30056 + 1.0))) {
{
double z_30057 = (77.0 - (e_30056 * 7.0)); double m22_30058 = (num(f3_30037) / num(add(Value(z_30057), dz_30038)));
(void)({ const Value t53955 = c2_30028; invoke(t53955, NM(119), SITE(33755), nullptr, uint32_t(0)); });
{ double i_30059 = std::floor(((a2_30043 * st6_30039) / 11.0));
for (; (i_30059 <= ((b_30044 * st6_30039) / 11.0)); (i_30059 = (i_30059 + 1.0))) {
{
double X_30060 = (num(({ double t53958 = i_30059; add(Value(t53958), ({ const Value t53957[] = {get(world_30034, NM(492), SITE(33756)), Value((1690.0 + e_30056)), Value(i_30059)}; call(G.hash_268, undefined, t53957, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t53959[] = {get(world_30034, NM(492), SITE(33757)), Value((1693.0 + e_30056)), Value(i_30059)}; call(G.hash_268, undefined, t53959, uint32_t(3)); }), Value(0.55), 1) || !f3324(X_30060, K2_30027))) {
continue;
}
Value x_30061 = ({ const Value t53960[] = {Value(X_30060), Value(z_30057)}; call(PX_30032, undefined, t53960, uint32_t(2)); }); Value y_30062 = ({ const Value t53961[] = {({ const Value t53962[] = {K2_30027, Value(X_30060)}; call(G.levOf_3513, undefined, t53962, uint32_t(2)); }), Value(z_30057)}; call(PY_30033, undefined, t53961, uint32_t(2)); }); double w_30063 = ((2.0 + (3.4 * num(({ const Value t53963[] = {get(world_30034, NM(492), SITE(33758)), Value(1696.0), Value(i_30059), Value(e_30056)}; call(G.hash_268, undefined, t53963, uint32_t(4)); })))) * m22_30058);
(void)({ const Value t53964 = c2_30028; ({ const Value t53965[] = {add(x_30061, Value(w_30063)), y_30062}; invoke(t53964, NM(326), SITE(33759), t53965, uint32_t(2)); }); });
(void)({ const Value t53966 = c2_30028; ({ const Value t53967[] = {add(x_30061, Value((1.4 * std::sin(({ double t53968 = (num(get(K2_30027, NM(502), SITE(33760))) * 0.4); (t53968 + i_30059); }))))), y_30062, Value(w_30063), Value(Jmax(0.8, (w_30063 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3475)}; invoke(t53966, NM(324), SITE(33761), t53967, uint32_t(7)); }); });
}
} }
(void)({ const Value t53973 = ({ const Value t53969[] = {({ const Value t53970[] = {({ const Value t53971 = L5_30031; ({ const Value t53972[] = {((e_30056 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t53971, NM(193), SITE(33762), t53972, uint32_t(1)); }); }), get(L5_30031, NM(104), SITE(33763)), Value(0.15)}; call(mixc18_30030, undefined, t53970, uint32_t(3)); }), Value(0.42)}; call(css12_30029, undefined, t53969, uint32_t(2)); }); set(c2_30028, NM(27), t53973, SITE(33764)); t53973; });
(void)({ const Value t53974 = c2_30028; invoke(t53974, NM(204), SITE(33765), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117406
Value w3496(const Call& c) { (void)c;   const double end2_31285 = num(c.fn->held_()[0]);  Value p_31288 = c[0]; 
return listed({Value((num(element(p_31288, 0.0)) * end2_31285)), element(p_31288, 1.0)});
}
// hauliers 117629
Value f3520(Value K2_31437, Value Q6_31438, double z_31439, double d_31440, double v_31441, double G22_31442) { Globals& G = *now_; 
double off3_31443 = ((d_31440 * v_31441) * num(get(K2_31437, NM(502), SITE(35771)))); const Value t57413 = listOf(({ const Value t57412[] = {K2_31437, Value(z_31439), Value(9.0)}; call(G.span3_3681, undefined, t57412, uint32_t(3)); })); Value x02_31444 = element(t57413, 0.0); Value x12_31445 = element(t57413, 1.0);
if (truthy(get(K2_31437, NM(1720), SITE(35772)))) {
{
{ double i_31446 = std::floor((num(x02_31444) / G22_31442));
for (; ({ double t57415 = i_31446; (t57415 <= std::ceil((num(x12_31445) / G22_31442))); }); (i_31446 = (i_31446 + 1.0))) {
if (((less(({ const Value t57416[] = {Value(double(i32(num(add(get(Q6_31438, NM(492), SITE(35773)), Value(z_31439)))) | i32(0.0))), Value(7391.0), Value(i_31446)}; call(G.hash_268, undefined, t57416, uint32_t(3)); }), Value(0.62), 0) && ({ double t57419 = (i_31446 * G22_31442); less(Value(t57419), add(({ const Value t57417 = Q6_31438; ({ const Value t57418[] = {Value(z_31439)}; invoke(t57417, NM(60), SITE(35774), t57418, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t57422 = (i_31446 * G22_31442); (t57422 < (num(({ const Value t57420 = Q6_31438; ({ const Value t57421[] = {Value(z_31439)}; invoke(t57420, NM(129), SITE(35775), t57421, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t57423[] = {K2_31437, Q6_31438, add(TX(2332), Value(d_31440)), Value(function(w3521, "", 2, {Value(z_31439), Value(d_31440)}, 2)), Value((i_31446 * G22_31442)), Value(z_31439), Value(0.0), Value(14.0), Value(7.0)}; call(G.still6_3714, undefined, t57423, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_31449 = (std::floor(((num(x02_31444) - off3_31443) / G22_31442)) - 1.0);
for (; ({ double t57425 = i_31449; (t57425 <= std::ceil(((num(x12_31445) - off3_31443) / G22_31442))); }); (i_31449 = (i_31449 + 1.0))) {
{
if (less(({ const Value t57426[] = {Value(double(i32(num(add(get(Q6_31438, NM(492), SITE(35776)), Value(z_31439)))) | i32(0.0))), Value(7391.0), Value(i_31449)}; call(G.hash_268, undefined, t57426, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_31450 = ((i_31449 * G22_31442) + off3_31443);
if ((less(Value(X_31450), add(({ const Value t57427 = Q6_31438; ({ const Value t57428[] = {Value(z_31439)}; invoke(t57427, NM(60), SITE(35777), t57428, uint32_t(1)); }); }), Value(20.0)), 0) || (X_31450 > (num(({ const Value t57429 = Q6_31438; ({ const Value t57430[] = {Value(z_31439)}; invoke(t57429, NM(129), SITE(35778), t57430, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_31451 = ({ Value t57431 = get(K2_31437, NM(116), SITE(35779)); (num(t57431) / num(add(Value(z_31439), get(K2_31437, NM(587), SITE(35780))))); }); Value P15_31452 = ({ const Value t57432[] = {K2_31437, ({ const Value t57433 = K2_31437; ({ const Value t57434[] = {Value(X_31450), Value(z_31439)}; invoke(t57433, NM(592), SITE(35781), t57434, uint32_t(2)); }); }), ({ const Value t57435 = K2_31437; ({ const Value t57436[] = {add(({ const Value t57437 = Q6_31438; ({ const Value t57438[] = {Value(X_31450)}; invoke(t57437, NM(640), SITE(35782), t57438, uint32_t(1)); }); }), Value(0.3)), Value(z_31439)}; invoke(t57435, NM(593), SITE(35783), t57436, uint32_t(2)); }); }), Value(m3_31451), ({ const Value t57439 = K2_31437; ({ const Value t57440[] = {get(K2_31437, NM(49), SITE(35784)), Value(0.7)}; invoke(t57439, NM(555), SITE(35785), t57440, uint32_t(2)); }); }), Value(d_31440)}; call(G.pen5_3174, undefined, t57432, uint32_t(6)); }); double roll5_31454 = ((X_31450 / 1.05) * d_31440);
(void)({ Value t57444 = get(K2_31437, NM(186), SITE(35787)); ({ const Value t57443 = ({ const Value t57441 = K2_31437; ({ const Value t57442[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t57441, NM(555), SITE(35786), t57442, uint32_t(2)); }); }); set(t57444, NM(27), t57443, SITE(35788)); t57443; }); });
(void)({ const Value t57445 = get(K2_31437, NM(186), SITE(35789)); invoke(t57445, NM(119), SITE(35790), nullptr, uint32_t(0)); });
(void)({ const Value t57446 = get(K2_31437, NM(186), SITE(35791)); ({ const Value t57447[] = {({ const Value t57448 = P15_31452; ({ const Value t57449[] = {Value(0.0)}; invoke(t57448, NM(477), SITE(35792), t57449, uint32_t(1)); }); }), ({ const Value t57450 = P15_31452; ({ const Value t57451[] = {Value(0.0)}; invoke(t57450, NM(560), SITE(35793), t57451, uint32_t(1)); }); }), Value((5.0 * m3_31451)), Value((0.35 * m3_31451)), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57446, NM(324), SITE(35794), t57447, uint32_t(7)); }); });
(void)({ const Value t57452 = get(K2_31437, NM(186), SITE(35795)); invoke(t57452, NM(204), SITE(35796), nullptr, uint32_t(0)); });
(void)({ const Value t57453 = P15_31452; ({ const Value t57454[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3522(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31437)}; invoke(t57453, NM(562), SITE(35797), t57454, uint32_t(2)); }); });
(void)({ const Value t57455 = P15_31452; ({ const Value t57456[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3522(listed({Value(134.0), Value(122.0), Value(114.0)}), K2_31437)}; invoke(t57455, NM(747), SITE(35798), t57456, uint32_t(2)); }); });
(void)({ const Value t57457 = P15_31452; ({ const Value t57458[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3522(listed({Value(60.0), Value(64.0), Value(70.0)}), K2_31437), Value(true)}; invoke(t57457, NM(476), SITE(35799), t57458, uint32_t(6)); }); });
(void)({ const Value t57459 = P15_31452; ({ const Value t57460[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3522(listed({Value(222.0), Value(162.0), Value(48.0)}), K2_31437)}; invoke(t57459, NM(562), SITE(35800), t57460, uint32_t(2)); }); });
(void)({ const Value t57461 = P15_31452; ({ const Value t57462[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t57463 = K2_31437; ({ const Value t57464[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t57463, NM(555), SITE(35801), t57464, uint32_t(2)); }); })}; invoke(t57461, NM(562), SITE(35802), t57462, uint32_t(2)); }); });
(void)({ const Value t57465 = P15_31452; ({ const Value t57466[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3522(listed({Value(214.0), Value(120.0), Value(50.0)}), K2_31437), Value(true)}; invoke(t57465, NM(476), SITE(35803), t57466, uint32_t(6)); }); });
(void)({ const Value t57467 = P15_31452; ({ const Value t57468[] = {Value(2.56), Value(3.0), Value(0.15), f3522(listed({Value(188.0), Value(146.0), Value(112.0)}), K2_31437), Value(true)}; invoke(t57467, NM(349), SITE(35804), t57468, uint32_t(5)); }); });
(void)({ const Value t57469 = P15_31452; ({ const Value t57470[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3522(listed({Value(232.0), Value(210.0), Value(70.0)}), K2_31437), Value(true)}; invoke(t57469, NM(562), SITE(35805), t57470, uint32_t(3)); }); });
for (Walk t57471(listed({Value((-3.1)), Value(2.9)})); t57471.next();) { Value x_31456 = t57471.now();
{
(void)({ const Value t57472 = P15_31452; ({ const Value t57473[] = {x_31456, Value(1.05), Value(1.05), f3522(listed({Value(34.0), Value(36.0), Value(40.0)}), K2_31437), Value(true)}; invoke(t57472, NM(349), SITE(35806), t57473, uint32_t(5)); }); });
(void)({ const Value t57474 = P15_31452; ({ const Value t57475[] = {x_31456, Value(1.05), Value(0.5), f3522(listed({Value(170.0), Value(150.0), Value(90.0)}), K2_31437), Value(true)}; invoke(t57474, NM(349), SITE(35807), t57475, uint32_t(5)); }); });
(void)({ const Value t57476 = P15_31452; ({ const Value t57477[] = {listed({listed({listed({x_31456, Value(1.05)}), listed({add(x_31456, Value((0.45 * std::cos(roll5_31454)))), Value((1.05 - (0.45 * std::sin(roll5_31454))))})})}), f3522(listed({Value(60.0), Value(60.0), Value(60.0)}), K2_31437), Value(1.4)}; invoke(t57476, NM(210), SITE(35808), t57477, uint32_t(3)); }); });
}
}
(void)({ const Value t57478[] = {K2_31437, ({ const Value t57479 = P15_31452; ({ const Value t57480[] = {Value(4.6)}; invoke(t57479, NM(477), SITE(35809), t57480, uint32_t(1)); }); }), ({ const Value t57481 = P15_31452; ({ const Value t57482[] = {Value(2.0)}; invoke(t57481, NM(560), SITE(35810), t57482, uint32_t(1)); }); }), Value((2.4 * m3_31451)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_3175, undefined, t57478, uint32_t(6)); });
(void)({ const Value t57483 = TX(2331); set(get(K2_31437, NM(186), SITE(35811)), NM(27), t57483, SITE(35812)); t57483; });
(void)({ const Value t57484 = get(K2_31437, NM(186), SITE(35813)); ({ const Value t57485[] = {Value((num(({ const Value t57486 = P15_31452; ({ const Value t57487[] = {Value(4.55)}; invoke(t57486, NM(477), SITE(35814), t57487, uint32_t(1)); }); })) - 1.0)), ({ const Value t57488 = P15_31452; ({ const Value t57489[] = {Value(2.15)}; invoke(t57488, NM(560), SITE(35815), t57489, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_31451))}; invoke(t57484, NM(46), SITE(35816), t57485, uint32_t(4)); }); });
if ((Jmod((num(get(K2_31437, NM(502), SITE(35817))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t57490[] = {K2_31437, ({ const Value t57491 = P15_31452; ({ const Value t57492[] = {Value(2.4)}; invoke(t57491, NM(477), SITE(35818), t57492, uint32_t(1)); }); }), ({ const Value t57493 = P15_31452; ({ const Value t57494[] = {Value(3.9)}; invoke(t57493, NM(560), SITE(35819), t57494, uint32_t(1)); }); }), Value((1.8 * m3_31451)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57490, uint32_t(6)); });
}
(void)({ const Value t57495[] = {K2_31437, P15_31452, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_31451), Value(i_31449), Value(4.0)}; call(G.dusty_3716, undefined, t57495, uint32_t(8)); });
}
} }
return undefined;
}
// before 118417
Value w3608(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_32004 = c.fn->held_()[0]; const double v_32001 = num(c.fn->held_()[1]);  Value q2_32005 = c[0]; 
return ({ Obj* t58729 = object(13); copyInto(t58729, q2_32005); t58729->put(NM(708), ({ 0.0; undefined; })); t58729->put(NM(1746), get(q2_32005, NM(605), SITE(36627))); t58729->put(NM(605), ({ const Value t58730[] = {({ const Value t58731[] = {Value((-12.0)), Value(Jmax(num(get(q2_32005, NM(605), SITE(36628))), 34.0)), ({ const Value t58732[] = {get(q2_32005, NM(605), SITE(36629)), Value((-1.5)), Value(1.1)}; call(G.ease_267, undefined, t58732, uint32_t(3)); })}; call(G.mix3_265, undefined, t58731, uint32_t(3)); }), sun_32004, Value(v_32001)}; call(G.mix3_265, undefined, t58730, uint32_t(3)); })); t58729->put(NM(533), Value((0.9 * v_32001))); t58729->put(NM(641), Value(0.1)); t58729->put(NM(489), Value(0.0)); t58729->put(NM(754), Value(0.0)); t58729->put(NM(1246), Value(0.0)); t58729->put(NM(534), Value(0.0)); t58729->put(NM(227), Value(0.0)); t58729->put(NM(606), ({ const Value t58733[] = {Value(Jmax(num(({ const Value t58734 = get(q2_32005, NM(606), SITE(36630)); truthy(t58734) ? t58734 : Value(0.0); })), 0.85)), Value(0.7), Value(v_32001)}; call(G.mix3_265, undefined, t58733, uint32_t(3)); })); t58729->put(NM(531), get(q2_32005, NM(531), SITE(36631))); Value{t58729}; });
}
// cometAt 118466
Value f3617(Value w_32032, Value s2_32033) { Globals& G = *now_; 
Value c2_32034 = ({ const Value t58799 = w_32032; ({ const Value t58800[] = {s2_32033}; invoke(t58799, NM(480), SITE(36675), t58800, uint32_t(1)); }); }); double n3_32035 = 0.0;
if (truthy(({ const Value t58802 = get(c2_32034, NM(176), SITE(36676)); !truthy(t58802) ? t58802 : Value(less(s2_32033, Value((num(({ Value t58801 = get(get(c2_32034, NM(176), SITE(36677)), NM(103), SITE(36678)); add(t58801, get(get(c2_32034, NM(176), SITE(36679)), NM(101), SITE(36680))); })) / 2.0)), 0)); }))) {
(void)(c2_32034 = ({ const Value t58803 = w_32032; ({ const Value t58804[] = {Value((num(get(c2_32034, NM(486), SITE(36681))) - 1.0))}; invoke(t58803, NM(480), SITE(36682), t58804, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32034, NM(176), SITE(36683))) && (({ const double t58805 = n3_32035; n3_32035 = (t58805 + 1.0); t58805; }) < 14.0))) {
(void)(c2_32034 = ({ const Value t58806 = w_32032; ({ const Value t58807[] = {Value((num(get(c2_32034, NM(486), SITE(36684))) - 1.0))}; invoke(t58806, NM(480), SITE(36685), t58807, uint32_t(1)); }); }));
}
return (({ Value t58809 = ({ const Value t58808[] = {get(w_32032, NM(492), SITE(36687)), Value(7990.0), Value(Jround(num(get(c2_32034, NM(486), SITE(36688)))))}; call(G.hash_268, undefined, t58808, uint32_t(3)); }); less(t58809, Value(G.COMET_3735), 0); }) ? made(SHAPE(583), {Value(Jround(num(get(c2_32034, NM(486), SITE(36686)))))}) : null);
}
// at19 119380
Value f3660(double z0_32494, double h0_32495, Value z1_32496, double h1_32497, Value col_32498, Value c2_32482, Value PX_32483, double a2_32488, Value PY_32484, double b_32489, Value K2_32480) { 
(void)({ const Value t59785 = c2_32482; invoke(t59785, NM(119), SITE(37245), nullptr, uint32_t(0)); });
(void)({ const Value t59786 = c2_32482; ({ const Value t59787[] = {({ const Value t59788[] = {Value(a2_32488), Value(z0_32494)}; call(PX_32483, undefined, t59788, uint32_t(2)); }), ({ const Value t59789[] = {add(f3659(a2_32488, K2_32480), Value(h0_32495)), Value(z0_32494)}; call(PY_32484, undefined, t59789, uint32_t(2)); })}; invoke(t59786, NM(326), SITE(37246), t59787, uint32_t(2)); }); });
(void)({ const Value t59790 = c2_32482; ({ const Value t59791[] = {({ const Value t59792[] = {Value(b_32489), Value(z0_32494)}; call(PX_32483, undefined, t59792, uint32_t(2)); }), ({ const Value t59793[] = {add(f3659(b_32489, K2_32480), Value(h0_32495)), Value(z0_32494)}; call(PY_32484, undefined, t59793, uint32_t(2)); })}; invoke(t59790, NM(276), SITE(37247), t59791, uint32_t(2)); }); });
(void)({ const Value t59794 = c2_32482; ({ const Value t59795[] = {({ const Value t59796[] = {Value(b_32489), z1_32496}; call(PX_32483, undefined, t59796, uint32_t(2)); }), ({ const Value t59797[] = {add(f3659(b_32489, K2_32480), Value(h1_32497)), z1_32496}; call(PY_32484, undefined, t59797, uint32_t(2)); })}; invoke(t59794, NM(276), SITE(37248), t59795, uint32_t(2)); }); });
(void)({ const Value t59798 = c2_32482; ({ const Value t59799[] = {({ const Value t59800[] = {Value(a2_32488), z1_32496}; call(PX_32483, undefined, t59800, uint32_t(2)); }), ({ const Value t59801[] = {add(f3659(a2_32488, K2_32480), Value(h1_32497)), z1_32496}; call(PY_32484, undefined, t59801, uint32_t(2)); })}; invoke(t59798, NM(276), SITE(37249), t59799, uint32_t(2)); }); });
(void)({ const Value t59802 = c2_32482; invoke(t59802, NM(277), SITE(37250), nullptr, uint32_t(0)); });
(void)({ const Value t59803 = col_32498; set(c2_32482, NM(27), t59803, SITE(37251)); t59803; });
(void)({ const Value t59804 = c2_32482; invoke(t59804, NM(204), SITE(37252), nullptr, uint32_t(0)); });
return undefined;
}
// lockAir 119481
Value f3669(Value K2_32557) { Globals& G = *now_; 
for (Walk t59919(({ const Value t59920[] = {K2_32557}; call(G.seen2_3761, undefined, t59920, uint32_t(1)); })); t59919.next();) { Value q2_32558 = t59919.now();
{
Value S44_32559 = ({ const Value t59921[] = {get(K2_32557, NM(500), SITE(37329)), q2_32558}; call(G.lockState_3597, undefined, t59921, uint32_t(2)); }); const Value t59922 = K2_32557; needObject(t59922); Value f3_32560 = get(t59922, NM(116), SITE(37330)); Value dz_32561 = get(t59922, NM(587), SITE(37331)); Value time_32562 = get(t59922, NM(502), SITE(37332)); Value PX_32563 = get(t59922, NM(592), SITE(37333)); Value PY_32564 = get(t59922, NM(593), SITE(37334)); Value c2_32565 = get(t59922, NM(186), SITE(37335));
{ double i_32568 = 0.0;
for (; ({ double t59924 = i_32568; less(Value(t59924), get(q2_32558, NM(1711), SITE(37336)), 0); }); (i_32568 = (i_32568 + 1.0))) {
{
double d_32569 = std::fabs(num(({ Value t59925 = get(S44_32559, NM(550), SITE(37337)); element(t59925, i_32568); }))); Value p_32570 = ({ Value t59926 = get(S44_32559, NM(124), SITE(37338)); element(t59926, i_32568); }); double a2_32571 = ({ Value t59929 = ({ const Value t59927[] = {Value((d_32569 / 0.12))}; call(G.clamp4_264, undefined, t59927, uint32_t(1)); }); (num(t59929) * num(({ const Value t59928[] = {p_32570, Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t59928, uint32_t(3)); }))); }); Value w_32572 = (truthy(get(q2_32558, NM(271), SITE(37340))) ? Value(0.0) : ({ Value t59930 = get(S44_32559, NM(1717), SITE(37339)); element(t59930, i_32568); }));
if (((a2_32571 < 0.03) && less(w_32572, Value(0.03), 0))) {
continue;
}
{ double X_32573 = (std::ceil(((({ Value t59933 = ({ Value t59932 = get(q2_32558, NM(1710), SITE(37341)); element(t59932, i_32568); }); Jmax(num(t59933), num(get(K2_32557, NM(498), SITE(37342)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t59936 = X_32573; (t59936 < (({ Value t59935 = ({ Value t59934 = get(q2_32558, NM(1710), SITE(37343)); element(t59934, (i_32568 + 1.0)); }); Jmin(num(t59935), num(get(K2_32557, NM(499), SITE(37344)))); }) + 2.0)); }); (void)(X_32573 = (X_32573 + 6.0))) {
{
if ((({ double t59938 = X_32573; less(Value(t59938), add(({ Value t59937 = get(q2_32558, NM(1710), SITE(37345)); element(t59937, i_32568); }), Value(2.0)), 0); }) || ({ double t59940 = X_32573; (t59940 > (num(({ Value t59939 = get(q2_32558, NM(1710), SITE(37346)); element(t59939, (i_32568 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_32574 = 0.0;
for (; (e_32574 < 3.0); (e_32574 = (e_32574 + 1.0))) {
{
Value u_32575 = ({ double t59943 = (truthy(get(q2_32558, NM(271), SITE(37347))) ? 0.42 : 1.3); double t59944 = e_32574; f417(time_32562, t59943, t59944, Value(3.0), ({ const Value t59942[] = {Value(X_32573), Value(3.0)}; call(G.hash_268, undefined, t59942, uint32_t(2)); })); }); double z_32576 = (36.5 - (6.0 * Jmod(num(({ double t59946 = e_32574; add(Value(t59946), ({ const Value t59945[] = {Value(X_32573), Value(5.0)}; call(G.hash_268, undefined, t59945, uint32_t(2)); })); })), 1.0))); double m3_32577 = (num(f3_32560) / num(add(Value(z_32576), dz_32561))); bool top3_32578 = (double(i32((X_32573 / 6.0)) & i32(1.0)) == 0.0); double h4_32579 = (top3_32578 ? ({ double t59947 = (G.H4_3749 - 0.3); (t59947 - (2.6 * num(u_32575))); }) : (0.2 + (1.8 * num(u_32575))));
(void)({ const Value t59948[] = {K2_32557, ({ const Value t59949[] = {Value(({ double t59951 = X_32573; (t59951 + (((num(({ const Value t59950[] = {Value(X_32573), Value(e_32574)}; call(G.hash_268, undefined, t59950, uint32_t(2)); })) - 0.5) * 3.0) * num(u_32575))); })), Value(z_32576)}; call(PX_32563, undefined, t59949, uint32_t(2)); }), ({ const Value t59952[] = {add(f3670(Value(X_32573), K2_32557), Value(h4_32579)), Value(z_32576)}; call(PY_32564, undefined, t59952, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_32575))) * m3_32577)), (truthy(get(q2_32558, NM(271), SITE(37348))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t59953 = (truthy(get(q2_32558, NM(271), SITE(37349))) ? (0.34 * a2_32571) : (0.42 * num(w_32572))); (t59953 * std::sin((M_PI * Jmin(1.0, ((num(u_32575) * 1.1) + 0.08))))); }))}; call(G.glow3_3175, undefined, t59948, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_32558, NM(271), SITE(37350)))) {
{ double k_32580 = 0.0;
for (; ({ double t59955 = k_32580; less(Value(t59955), lengthOf(get(q2_32558, NM(1710), SITE(37351)), SITE(37352)), 0); }); (k_32580 = (k_32580 + 1.0))) {
{
Value l_32581 = (truthy(k_32580) ? ({ Value t59956 = get(S44_32559, NM(124), SITE(37353)); element(t59956, (k_32580 - 1.0)); }) : Value((less(get(q2_32558, NM(271), SITE(37354)), Value(0.0), 1) ? 0.0 : 1.0))); Value r4_32582 = (({ double t59958 = k_32580; less(Value(t59958), get(q2_32558, NM(1711), SITE(37357)), 0); }) ? ({ Value t59957 = get(S44_32559, NM(124), SITE(37355)); element(t59957, k_32580); }) : Value((less(get(q2_32558, NM(271), SITE(37356)), Value(0.0), 1) ? 1.0 : 0.0))); double g_32583 = ({ double t59962 = ({ double t59960 = (num(l_32581) - num(r4_32582)); (t59960 * Jmin(1.0, (num(({ Value t59959 = get(S44_32559, NM(171), SITE(37358)); element(t59959, k_32580); })) * 4.0))); }); (t59962 * (less(({ Value t59961 = get(S44_32559, NM(171), SITE(37359)); element(t59961, k_32580); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_32583) < 0.03)) {
continue;
}
Value X_32584 = ({ Value t59963 = get(q2_32558, NM(1710), SITE(37360)); element(t59963, k_32580); }); double dir_32585 = Jsign(g_32583);
if ((less(X_32584, Value((num(get(K2_32557, NM(498), SITE(37361))) - 12.0)), 0) || less(X_32584, add(get(K2_32557, NM(499), SITE(37362)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t59964 = c2_32565; invoke(t59964, NM(119), SITE(37363), nullptr, uint32_t(0)); });
{ double e_32586 = 0.0;
for (; (e_32586 < 14.0); (e_32586 = (e_32586 + 1.0))) {
{
const Value t59966 = listOf(f418(time_32562, Value(2.2), Value(e_32586), Value(29.0))); Value u_32587 = element(t59966, 0.0); Value r5_32588 = element(t59966, 1.0); double z_32589 = (29.0 + (8.0 * num(({ const Value t59967[] = {Value(e_32586), Value(7.0)}; call(G.hash_268, undefined, t59967, uint32_t(2)); })))); double h4_32590 = (0.3 + (4.0 * num(({ const Value t59968[] = {Value(1.0)}; call(r5_32588, undefined, t59968, uint32_t(1)); })))); Value x_32591 = add(X_32584, Value((dir_32585 * ((12.0 * num(u_32587)) - 3.0)))); double L5_32592 = (1.6 + (2.0 * num(({ const Value t59969[] = {Value(2.0)}; call(r5_32588, undefined, t59969, uint32_t(1)); }))));
(void)({ const Value t59970 = c2_32565; ({ const Value t59971[] = {({ const Value t59972[] = {x_32591, Value(z_32589)}; call(PX_32563, undefined, t59972, uint32_t(2)); }), ({ const Value t59973[] = {add(f3670(X_32584, K2_32557), Value(h4_32590)), Value(z_32589)}; call(PY_32564, undefined, t59973, uint32_t(2)); })}; invoke(t59970, NM(326), SITE(37364), t59971, uint32_t(2)); }); });
(void)({ const Value t59974 = c2_32565; ({ const Value t59975[] = {({ const Value t59976[] = {add(x_32591, Value((dir_32585 * L5_32592))), Value(z_32589)}; call(PX_32563, undefined, t59976, uint32_t(2)); }), ({ const Value t59977[] = {add(f3670(X_32584, K2_32557), Value(h4_32590)), Value(z_32589)}; call(PY_32564, undefined, t59977, uint32_t(2)); })}; invoke(t59974, NM(276), SITE(37365), t59975, uint32_t(2)); }); });
}
} }
(void)({ const Value t59981 = ({ const Value t59978 = K2_32557; ({ const Value t59979[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t59980[] = {Value((std::fabs(g_32583) * 3.0))}; call(G.clamp4_264, undefined, t59980, uint32_t(1)); }))))}; invoke(t59978, NM(555), SITE(37366), t59979, uint32_t(2)); }); }); set(c2_32565, NM(289), t59981, SITE(37367)); t59981; });
(void)({ const double t59982 = 1.2; set(c2_32565, NM(290), Value(t59982), SITE(37368)); t59982; });
(void)({ const Value t59983 = c2_32565; invoke(t59983, NM(291), SITE(37369), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// templehall 124443
Value f3956(Value K2_34673, Value i_34674, Value T6_34675) { Globals& G = *now_; 
Value P15_34676 = ({ const Value t64955[] = {K2_34673, T6_34675}; call(G.at10_4012, undefined, t64955, uint32_t(2)); }); Value s2_34677 = get(i_34674, NM(492), SITE(40002)); double w_34678 = (20.0 + (8.0 * num(({ const Value t64956 = T6_34675; ({ const Value t64957[] = {Value(1.0)}; invoke(t64956, NM(61), SITE(40003), t64957, uint32_t(1)); }); }))));
(void)({ const Value t64958[] = {K2_34673, P15_34676, listed({listed({Value(((-w_34678) * 0.82)), Value(11.0), TX(2431)}), listed({Value((w_34678 * 0.8)), Value(10.0), TX(2477)}), listed({Value((w_34678 * 1.02)), Value(8.0), TX(2439)})}), s2_34677}; call(G.trees_4017, undefined, t64958, uint32_t(4)); });
(void)f3916(K2_34673, P15_34676, 0.0, w_34678, made(SHAPE(640), {s2_34677, Value(less(({ const Value t64959 = T6_34675; ({ const Value t64960[] = {Value(2.0)}; invoke(t64959, NM(61), SITE(40004), t64960, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t64962 = listed({TX(2497), TX(2498), TX(2499), TX(2500)}); element(t64962, ({ const Value t64961[] = {s2_34677, Value(4.0)}; call(G.mod2_3958, undefined, t64961, uint32_t(2)); })); })}));
for (Walk t64963(listed({Value(((-w_34678) * 0.56)), Value((w_34678 * 0.56))})); t64963.next();) { Value a2_34680 = t64963.now();
(void)({ const Value t64964[] = {K2_34673, P15_34676, a2_34680, Value(2.4)}; call(G.lantern_4006, undefined, t64964, uint32_t(4)); });
}
(void)f3957(K2_34673, P15_34676, ((-w_34678) * 0.98), s2_34677);
Value t_34679 = ({ const Value t64965[] = {K2_34673}; call(G.hourOf_3893, undefined, t64965, uint32_t(1)); });
if ((less(t_34679, Value(6.0), 1) && less(t_34679, Value(18.0), 0))) {
(void)({ const Value t64966[] = {K2_34673, add(get(i_34674, NM(103), SITE(40005)), Value(3.0)), Value((num(get(i_34674, NM(493), SITE(40006))) - 0.4)), Value(3.0), s2_34677, Value((w_34678 * 0.6))}; call(G.crowd3_4014, undefined, t64966, uint32_t(6)); });
}
return undefined;
}
Value w3956(const Call& c) { (void)c;  return Value(f3956(c[0], c[1], c[2])); }
// function 126036
Value w4011(const Call& c) { (void)c;     Value v_35185 = c[0]; 
return Value((num(v_35185) * 0.9));
}
// step5 129606
double f4109(double q2_36016, Value N8_35962, Value LG_35954, Value X_35970, Value col_35955, Box* j_35977, Value h4_35981) { 
return ((((q2_36016 >= 0.0) && less(Value(q2_36016), N8_35962, 0)) && (std::fabs((num(get(element(LG_35954, q2_36016), NM(103), SITE(41624))) - num(X_35970))) < 1.0)) ? f4108(get(({ Value t67816 = element(col_35955, q2_36016); element(t67816, j_35977->v); }), NM(140), SITE(41623)), h4_35981, Value(0.0)) : 0.0);
}
// function 129756
Value w4141(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36111 = c.fn->held_()[0]; const Value sc_36108 = c.fn->held_()[1];  Value e_36139 = c[0]; 
Value c2_36140 = get(get(e_36139, NM(1195), SITE(41831)), NM(1067), SITE(41832));
if (!truthy(c2_36140)) {
{
for (Walk t68006(K2_36111); t68006.next();) { Value k_36141 = t68006.now();
if (truthy(get(k_36141, NM(1067), SITE(41833)))) {
{
(void)(c2_36140 = get(k_36141, NM(1067), SITE(41834)));
break;
}
}
}
}
}
return ({ const Value t68007[] = {({ const Value t68008 = sc_36108; ({ const Value t68009[] = {c2_36140, Value(0.5)}; invoke(t68008, NM(584), SITE(41835), t68009, uint32_t(2)); }); }), get(get(e_36139, NM(1195), SITE(41836)), NM(259), SITE(41837))}; call(G.dim5_4191, undefined, t68007, uint32_t(2)); });
}
// function 129835
Value w4169(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36198 = c.fn->held_()[0];  Value e_36205 = c[0]; 
return ({ const Value t68081[] = {sc_36198, get(e_36205, NM(1195), SITE(41937))}; call(G.A__4208, undefined, t68081, uint32_t(2)); });
}
// grass4 129895
Value f4189(Value u_36301, Value sc_36255, Value d_36260, Value c2_36259) { Globals& G = *now_; 
return ({ const Value t68282 = sc_36255; ({ const Value t68283[] = {({ const Value t68284[] = {({ const Value t68285[] = {get(get(d_36260, NM(1195), SITE(42132)), NM(186), SITE(42133)), get(get(d_36260, NM(1195), SITE(42134)), NM(259), SITE(42135))}; call(G.dim5_4191, undefined, t68285, uint32_t(2)); }), ({ const Value t68286[] = {get(get(c2_36259, NM(1195), SITE(42136)), NM(186), SITE(42137)), get(get(c2_36259, NM(1195), SITE(42138)), NM(259), SITE(42139))}; call(G.dim5_4191, undefined, t68286, uint32_t(2)); }), u_36301}; call(G.mixc7_4190, undefined, t68284, uint32_t(3)); })}; invoke(t68282, NM(584), SITE(42140), t68283, uint32_t(1)); }); });
}
// function 130180
Value w4223(const Call& c) { (void)c;   const Value z_36662 = c.fn->held_()[0];  Value q2_36663 = c[0]; 
return listed({get(q2_36663, NM(103), SITE(42447)), Value(({ Value t68807 = get(q2_36663, NM(493), SITE(42448)); (num(t68807) - num(element(z_36662, 0.0))); })), Value((-1.0))});
}
// golden2 130467
Value f4279(Value sc_37097, Value out10_37098, Value p_37099, Value side8_37100, Value o_37101, Value X_37102, Value h4_37103, Value high4_37104, Value r4_37105, Value much2_37106, double apples_37107) { Globals& G = *now_; if (missing(apples_37107)) apples_37107 = 0.0; 
Value H7_37108 = get(out10_37098, NM(1803), SITE(42895));
if (!truthy(H7_37108)) {
return undefined;
}
{ double e_37109 = 0.0;
for (; ({ double t69508 = e_37109; (t69508 < (13.0 * num(much2_37106))); }); (e_37109 = (e_37109 + 1.0))) {
{
Value v_37110 = ({ const Value t69509[] = {p_37099, Value((num(side8_37100) * ({ double t69511 = (num(o_37101) - (truthy(apples_37107) ? 0.25 : 0.7)); (t69511 - (0.4 * num(({ const Value t69510[] = {Value((3.0 * e_37109))}; call(r4_37105, undefined, t69510, uint32_t(1)); })))); })))}; call(G.lay3_4147, undefined, t69509, uint32_t(2)); }); Value t_37111 = ({ const Value t69512[] = {Value(((3.0 * e_37109) + 2.0))}; call(r4_37105, undefined, t69512, uint32_t(1)); }); double a2_37112 = ({ double t69514 = (2.0 - (1.1 * num(t_37111))); (t69514 * (num(({ const Value t69513[] = {Value(((3.0 * e_37109) + 1.0))}; call(r4_37105, undefined, t69513, uint32_t(1)); })) - 0.5)); }); double y_37113 = ({ double t69515 = (num(h4_37103) - num(get(out10_37098, NM(8), SITE(42896)))); (t69515 + (truthy(apples_37107) ? (1.15 + (1.5 * num(t_37111))) : (0.6 + (((num(high4_37104) * 0.56) - 0.6) * num(t_37111))))); });

double k_37116 = (truthy(apples_37107) ? 0.62 : 1.0);
(void)f4281((truthy(apples_37107) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37116), (0.035 * k_37116), (0.08 * k_37116), H7_37108, a2_37112, p_37099, v_37110, y_37113);
(void)f4281((truthy(apples_37107) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37116), (0.14 * k_37116), (0.08 * k_37116), (0.04 * k_37116), H7_37108, a2_37112, p_37099, v_37110, y_37113);
}
} }
return undefined;
}
// function 130638
Value w4314(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37328 = c.fn->held_()[0]; const Value S03_37329 = c.fn->held_()[1]; const Value list5_37331 = c.fn->held_()[2]; const Value S110_37330 = c.fn->held_()[3];  Value d_37336 = c[0]; 
return ({ const Value t69923 = ({ const Value t69921[] = {w_37328, add(S03_37329, Value(5.0)), list5_37331, d_37336}; call(G.deckOn_1809, undefined, t69921, uint32_t(4)); }); truthy(t69923) ? t69923 : ({ const Value t69922[] = {w_37328, Value((num(S110_37330) - 5.0)), list5_37331, d_37336}; call(G.deckOn_1809, undefined, t69922, uint32_t(4)); }); });
}
// P15 130650
Value f4319(Value p_37357, double o_37358, Value h4_37359, Value at19_37326, Value side8_37349) { Globals& G = *now_; 
return ({ const Value t69935[] = {p_37357, Value((num(side8_37349) * num(add(({ Value t69936 = f4315(p_37357, side8_37349); add(t69936, get(G.WALL_1802, NM(442), SITE(43242))); }), Value(o_37358))))), add(get(p_37357, NM(542), SITE(43243)), h4_37359)}; call(at19_37326, undefined, t69935, uint32_t(3)); });
}
// function 134586
Value w4456(const Call& c) { (void)c;   const Value out10_38458 = c.fn->held_()[0]; const Value L5_38459 = c.fn->held_()[1]; const Value R6_38460 = c.fn->held_()[2];  Value i_38506 = c[0]; Value X_38507 = c[1]; Value h4_38508 = c[2]; 
if (less(({ const Value t71826[] = {Value(0.0)}; call(h4_38508, undefined, t71826, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71827 = out10_38458; ({ const Value t71828[] = {made(SHAPE(684), {listed({listed({X_38507, L5_38459}), listed({add(X_38507, Value(0.5)), add(Value((-3.0)), ({ const Value t71829[] = {Value(1.0)}; call(h4_38508, undefined, t71829, uint32_t(1)); }))}), listed({add(X_38507, Value(0.2)), R6_38460})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71827, NM(2), SITE(44155), t71828, uint32_t(1)); }); });
}
return undefined;
}
// function 135084
Value w4527(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_38972 = num(c.fn->held_()[0]); const Value light5_38976 = c.fn->held_()[1]; const double tone3_38983 = num(c.fn->held_()[2]); const Value air_38978 = c.fn->held_()[3]; const Value more8_38973 = c.fn->held_()[4];  Value u_38985 = c[0]; Value i_38986 = c[1]; 
return ({ const Value t72416[] = {Value((((num(u_38985) * lit8_38972) * num(light5_38976)) * tone3_38983)), element(G.AIR7_4428, i_38986), Value(Jmin(0.92, num(add(air_38978, more8_38973))))}; call(G.mix3_265, undefined, t72416, uint32_t(3)); });
}
// function 135159
Value w4537(const Call& c) { (void)c;   const double o_39081 = num(c.fn->held_()[0]); const Value R6_39100 = c.fn->held_()[1]; const double n3_39101 = num(c.fn->held_()[2]); const Value y_39102 = c.fn->held_()[3]; const Value at19_39080 = c.fn->held_()[4]; const Value f3_39090 = c.fn->held_()[5]; const Value p_39079 = c.fn->held_()[6];  Value __39104 = c[0]; Value i_39105 = c[1]; 
return ({ double t72536 = (o_39081 + (num(R6_39100) * std::cos((((num(add(i_39105, Value(0.5))) / n3_39101) * 2.0) * M_PI)))); f4536(t72536, add(y_39102, Value((num(R6_39100) * std::sin((((num(add(i_39105, Value(0.5))) / n3_39101) * 2.0) * M_PI))))), at19_39080, f3_39090, p_39079); });
}
// function 137851
Value w4678(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39966 = c.fn->held_()[0]; const Value y_39975 = c.fn->held_()[1]; const Value e2_39977 = c.fn->held_()[2];  Value q2_39989 = c[0]; 
return Value(((((less(({ const Value t74292[] = {Value((num(get(q2_39989, NM(7), SITE(45937))) - num(x_39966)))}; call(G.abs10_4496, undefined, t74292, uint32_t(1)); }), Value(1.5), 0) && ({ Value t74293 = get(q2_39989, NM(8), SITE(45938)); less(t74293, add(y_39975, Value(2.6)), 0); })) && ({ Value t74295 = ({ Value t74294 = get(q2_39989, NM(8), SITE(45939)); add(t74294, get(q2_39989, NM(140), SITE(45940))); }); less(t74295, add(y_39975, Value(1.5)), 1); })) && ({ Value t74296 = get(q2_39989, NM(129), SITE(45941)); less(t74296, add(e2_39977, Value(1.7)), 0); })) && ({ Value t74298 = ({ Value t74297 = get(q2_39989, NM(129), SITE(45942)); add(t74297, get(q2_39989, NM(4), SITE(45943))); }); less(t74298, Value((num(e2_39977) - 0.5)), 1); })));
}
// function 138424
Value w4765(const Call& c) { (void)c;   const Value at19_40513 = c.fn->held_()[0]; const Value x_40508 = c.fn->held_()[1]; const Value q2_40507 = c.fn->held_()[2];  const Value t75014 = listOf(c[0]); Value b_40524 = element(t75014, 0.0); Value h4_40525 = element(t75014, 1.0); 
return ({ const Value t75015[] = {add(x_40508, get(q2_40507, NM(493), SITE(46592))), h4_40525, b_40524}; call(at19_40513, undefined, t75015, uint32_t(3)); });
}
// function 139401
Value w4811(const Call& c) { (void)c;   const Value c2_40805 = c.fn->held_()[0]; const Value x_40806 = c.fn->held_()[1]; const double e_40814 = num(c.fn->held_()[2]); const Value y_40807 = c.fn->held_()[3]; const Value m3_40808 = c.fn->held_()[4];  const Value t75786 = listOf(c[0]); Value a2_40818 = element(t75786, 0.0); Value b_40819 = element(t75786, 1.0); Value i_40820 = c[1]; 
return (truthy(i_40820) ? ({ const Value t75787 = c2_40805; ({ const Value t75788[] = {add(x_40806, Value((num(a2_40818) * e_40814))), Value((num(y_40807) - ((num(b_40819) * num(m3_40808)) * 1.18)))}; invoke(t75787, NM(276), SITE(47176), t75788, uint32_t(2)); }); }) : ({ const Value t75789 = c2_40805; ({ const Value t75790[] = {add(x_40806, Value((num(a2_40818) * e_40814))), Value((num(y_40807) - ((num(b_40819) * num(m3_40808)) * 1.18)))}; invoke(t75789, NM(326), SITE(47177), t75790, uint32_t(2)); }); }));
}
// meet 139513
Value f4815(Value w_40853, Value m3_40854) { Globals& G = *now_; 
Value o_40855 = ({ const Value t75819 = global(NM(50), SITE(47196)); ({ const Value t75820[] = {w_40853}; invoke(t75819, NM(1608), SITE(47197), t75820, uint32_t(1)); }); }); Value WAY7_40856 = (equal(({ Value t75822; t75822 = ({ const Value t75826 = ({ Value t75825 = G.SITES_4393; element(t75825, ({ const Value t75824 = get(m3_40854, NM(1902), SITE(47198)); truthy(t75824) ? t75824 : ({ const Value t75823[] = {w_40853}; call(G.idOf2_4403, undefined, t75823, uint32_t(1)); }); })); }); if (t75826.none()) goto L75821; get(t75826, NM(749), SITE(47199)); }); L75821: t75822; }), TX(913)) ? G.LANE5_4604 : G.STRIP3_4603); Value H0_40857 = ({ const Value t75827 = w_40853; ({ const Value t75828[] = {get(m3_40854, NM(103), SITE(47200))}; invoke(t75827, NM(42), SITE(47201), t75828, uint32_t(1)); }); }); Value a0_40858 = ({ const Value t75829 = w_40853; ({ const Value t75830[] = {get(m3_40854, NM(103), SITE(47202))}; invoke(t75829, NM(694), SITE(47203), t75830, uint32_t(1)); }); }); Value height_40860 = Value(function(w4817, "height", 1, {H0_40857, w_40853, m3_40854}, 2));
(void)({ const Value t75832 = m3_40854; Value t75831 = get(t75832, NM(1902), SITE(47204)); if (!truthy(t75831)) { t75831 = ({ const Value t75833[] = {w_40853}; call(G.idOf2_4403, undefined, t75833, uint32_t(1)); }); set(t75832, NM(1902), t75831, SITE(47205)); } t75831; });
return ({ const Value t75834 = global(NM(50), SITE(47206)); ({ const Value t75835[] = {o_40855, made(SHAPE(723), {m3_40854, ({ Value t75836 = G.SITES_4393; element(t75836, get(m3_40854, NM(1902), SITE(47207))); }), a0_40858, height_40860, Value(function(w4818, "heading", 0, {a0_40858}, 2)), Value(function(w4819, "sky", 1, {w_40853, a0_40858}, 2)), Value(function(w4820, "across", 0, {WAY7_40856}, 2)), Value(function(w4821, "z", 2, {WAY7_40856}, 2)), Value(function(w4822, "lanes", 0, {}, 2)), Value(function(w4823, "lanesEach", 0, {}, 2)), Value(function(w4824, "blind", 0, {}, 2)), Value(function(w4825, "made", 0, {}, 2)), Value(function(w4826, "wires", 0, {}, 2)), Value(function(w4827, "list", 3, {w_40853}, 2)), null, null, Value(function(w4828, "at", 2, {w_40853, height_40860, a0_40858, H0_40857, m3_40854}, 0))})}; invoke(t75834, NM(55), SITE(47208), t75835, uint32_t(2)); }); });
}
Value w4815(const Call& c) { (void)c;  return Value(f4815(c[0], c[1])); }
// face7 140146
Value f4902(Value X0_41407, Value X1_41408, Value o0_41409, Value o1_41410, Value y02_41411, Value y12_41412, Value c2_41413, double k_41414, Value L5_41374, Value out10_41375, Value cache2_41380, Value sc_41373) { if (missing(k_41414)) k_41414 = 3.0; 
return ({ const Value t76973 = L5_41374; ({ const Value t76974[] = {f4899(X0_41407, o0_41409, y02_41411, out10_41375, cache2_41380, sc_41373), f4899(X1_41408, o1_41410, y02_41411, out10_41375, cache2_41380, sc_41373), f4899(X1_41408, o1_41410, y12_41412, out10_41375, cache2_41380, sc_41373), f4899(X0_41407, o0_41409, y12_41412, out10_41375, cache2_41380, sc_41373), c2_41413, Value(k_41414)}; invoke(t76973, NM(1749), SITE(47846), t76974, uint32_t(6)); }); });
}
// function 143898
Value w5029(const Call& c) { (void)c;   const Value z_42196 = c.fn->held_()[0]; const double d_42197 = num(c.fn->held_()[1]); Box* y_42202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_42104 = c.fn->held_()[3]; const Value high4_42103 = c.fn->held_()[4]; const Value S44_42102 = c.fn->held_()[5];  Value e_42203 = c[0]; 
return Value(({ Value t77971 = f5015(add(z_42196, Value(((d_42197 * num(e_42203)) * 0.6))), A3_42104); f5014(t77971, f5016(y_42202->v, A3_42104), high4_42103, S44_42102); }));
}
// function 144587
Value w5155(const Call& c) { (void)c;   const Value tub_42705 = c.fn->held_()[0];  Value v_42892 = c[0]; 
return Value((std::fabs(({ Value t79545 = element(get(v_42892, NM(124), SITE(49358)), 1.0); (num(t79545) - num(get(tub_42705, NM(8), SITE(49359)))); })) < 0.1));
}
// function 144652
Value w5175(const Call& c) { (void)c;   const double dx_42948 = num(c.fn->held_()[0]); const double dz_42947 = num(c.fn->held_()[1]); const Value s2_42958 = c.fn->held_()[2]; const Value n3_42714 = c.fn->held_()[3]; const Value m3_42715 = c.fn->held_()[4]; const double M7_42708 = num(c.fn->held_()[5]); const Value ring7_42712 = c.fn->held_()[6];  const Value t79601 = listOf(c[0]); Value p_42963 = element(t79601, 0.0); Value o_42964 = element(t79601, 1.0); 
Value z_42965 = ({ Value t79602 = element(p_42963, 0.0); add(t79602, Value((dx_42948 * num(o_42964)))); }); double x_42966 = Jmax(0.0, ({ Value t79603 = element(p_42963, 1.0); (num(t79603) - (dz_42947 * num(o_42964))); }));
return listed({Value((num(s2_42958) * x_42966)), f5173(z_42965, x_42966, n3_42714, m3_42715, M7_42708, ring7_42712), z_42965});
}
// function 148188
Value w5319(const Call& c) { (void)c;     Value n4_43955 = c[0]; 
return Value((num(n4_43955) * 0.46));
}
// function 155593
Value w5391(const Call& c) { (void)c;     Value a2_44541 = c[0]; Value b_44542 = c[1]; 
return Value(({ Value t82035 = get(b_44542, NM(2002), SITE(50993)); (num(t82035) - num(get(a2_44541, NM(2002), SITE(50994)))); }));
}
// function 161758
Value w5457(const Call& c) { (void)c;   const Value k_44995 = c.fn->held_()[0];  Value q2_44996 = c[0]; 
return Value(equal(q2_44996, k_44995));
}
// ok 170875
Value w5642(const Call& c) { (void)c;      
return Value(true);
}
// function 171989
Value w5685(const Call& c) { (void)c;     const Value t84891 = listOf(c[0]); Value i_45977 = element(t84891, 0.0); Value v_45978 = element(t84891, 1.0); 
return listed({i_45977, v_45978});
}
// week 172268
Value w5721(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46023 = c.fn->held_()[0]; const Value may_46046 = c.fn->held_()[1]; const Value D11_46020 = c.fn->held_()[2]; const Value ready7_46033 = c.fn->held_()[3];  Value s2_46096 = c[0]; 
Value now4_46097 = ({ const Value t85054[] = {s2_46096}; call(stamp3_46023, undefined, t85054, uint32_t(1)); }); Value W9_46098 = get(s2_46096, NM(2075), SITE(53741));
if (truthy(W9_46098)) {
(void)({ const Value t85055 = null; set(W9_46098, NM(219), t85055, SITE(53742)); t85055; });
}
if ((!truthy(({ const Value t85056 = get(s2_46096, NM(1508), SITE(53743)); ({ const Value t85057[] = {Value(function(w5722, "", 1, {may_46046, s2_46096, D11_46020, stamp3_46023, ready7_46033}, 2))}; invoke(t85056, NM(73), SITE(53744), t85057, uint32_t(1)); }); })) || (!truthy(W9_46098) && (less(now4_46097, Value(G.FIRST4_5690), 0) || less(get(get(s2_46096, NM(2089), SITE(53745)), NM(293), SITE(53746)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46099 = (truthy(W9_46098) ? (num(now4_46097) - num(get(W9_46098, NM(1286), SITE(53747)))) : 9.0);
if (!((gap3_46099 > 2.0) || less(f5703(s2_46096, 1.0, stamp3_46023), Value(((gap3_46099 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46100 = ({ const Value t85059 = ({ const Value t85058 = D11_46020; invoke(t85058, NM(1111), SITE(53748), nullptr, uint32_t(0)); }); ({ const Value t85060[] = {Value(function(w5723, "", 1, {}, 2))}; invoke(t85059, NM(70), SITE(53749), t85060, uint32_t(1)); }); }); Value home2_46101 = (truthy(({ const Value t85062 = all6_46100; ({ const Value t85063[] = {({ const Value t85064 = D11_46020; invoke(t85064, NM(501), SITE(53751), nullptr, uint32_t(0)); })}; invoke(t85062, NM(443), SITE(53752), t85063, uint32_t(1)); }); })) ? ({ const Value t85061 = D11_46020; invoke(t85061, NM(501), SITE(53750), nullptr, uint32_t(0)); }) : element(all6_46100, 0.0));
if (!truthy(home2_46101)) {
return undefined;
}
Value w_46102 = ({ const Value t85066 = s2_46096; Value t85065 = get(t85066, NM(2075), SITE(53753)); if (!truthy(t85065)) { t85065 = made(SHAPE(888), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85066, NM(2075), t85065, SITE(53754)); } t85065; });
Value rest5_46103 = ({ const Value t85067 = all6_46100; ({ const Value t85068[] = {Value(function(w5725, "", 1, {home2_46101}, 2))}; invoke(t85067, NM(70), SITE(53755), t85068, uint32_t(1)); }); }); Value land2_46104 = (((!truthy(get(w_46102, NM(81), SITE(53756))) || !truthy(lengthOf(rest5_46103, SITE(53757)))) || less(f5703(s2_46096, 2.0, stamp3_46023), Value(0.5), 0)) ? home2_46101 : f5704(s2_46096, 3.0, rest5_46103, stamp3_46023)); Value x_46105 = f5703(s2_46096, 4.0, stamp3_46023); Value l_46106 = ({ const Value t85069 = G.COURSES_5282; ({ const Value t85070[] = {Value(function(w5726, "", 1, {land2_46104}, 2))}; invoke(t85069, NM(70), SITE(53758), t85070, uint32_t(1)); }); });
double k_46107 = ((less(get(w_46102, NM(126), SITE(53759)), Value(3.0), 0) || less(x_46105, Value(0.45), 0)) ? 0.0 : (less(x_46105, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85071 = get(element(l_46106, k_46107), NM(80), SITE(53760)); equal(t85071, get(w_46102, NM(81), SITE(53761))); })) {
(void)(k_46107 = ({ double t85072 = (k_46107 + 1.0); Jmod(t85072, (less(get(w_46102, NM(126), SITE(53762)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85073 = made(SHAPE(889), {now4_46097, get(element(l_46106, k_46107), NM(80), SITE(53763)), land2_46104, Value(((less(get(w_46102, NM(126), SITE(53764)), Value(1.0), 1) && less(f5703(s2_46096, 5.0, stamp3_46023), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46102, NM(126), SITE(53765)), Value(0.0), 1) && less(f5703(s2_46096, 6.0, stamp3_46023), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46102, NM(219), t85073, SITE(53766)); t85073; });
(void)({ const Value t85074 = now4_46097; set(w_46102, NM(1286), t85074, SITE(53767)); t85074; });
(void)({ const Value t85075 = get(element(l_46106, k_46107), NM(80), SITE(53768)); set(w_46102, NM(81), t85075, SITE(53769)); t85075; });
return undefined;
}
// function 173120
Value w5810(const Call& c) { (void)c;   const Value did_46388 = c.fn->held_()[0];  Value w_46427 = c[0]; 
return ({ const Value t86195 = did_46388; ({ const Value t86196[] = {w_46427}; invoke(t86195, NM(443), SITE(54754), t86196, uint32_t(1)); }); });
}
// function 173259
Value w5826(const Call& c) { (void)c;   Box* i_46473 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_46475 = c[0]; 
return Value(({ Value t86350 = get(get(l_46475, NM(1137), SITE(54881)), NM(495), SITE(54882)); equal(t86350, i_46473->v); }));
}
// eventsNow 174436
Value f5862(Value s2_46614) { Globals& G = *now_; 
Value out10_46615 = Value(array());
if ((!truthy(get(s2_46614, NM(2269), SITE(55217))) && !truthy(get(s2_46614, NM(2270), SITE(55218))))) {
{
(void)({ const Value t86726 = out10_46615; ({ const Value t86727[] = {TX(3601), TX(3602)}; invoke(t86726, NM(2), SITE(55219), t86727, uint32_t(2)); }); });
(void)({ const Value t86728 = get(s2_46614, NM(2151), SITE(55220)); ({ const Value t86729[] = {Value(function(w5863, "", 2, {out10_46615}, 2))}; invoke(t86728, NM(21), SITE(55221), t86729, uint32_t(1)); }); });
if (truthy(({ const bool t86732 = (Jmod(num(get(s2_46614, NM(2121), SITE(55222))), 2.0) == 0.0); !t86732 ? Value(t86732) : ({ const Value t86730 = G.TALE_5976; ({ const Value t86731[] = {s2_46614}; invoke(t86730, NM(702), SITE(55223), t86731, uint32_t(1)); }); }); }))) {
(void)({ const Value t86733 = out10_46615; ({ const Value t86734[] = {TX(637)}; invoke(t86733, NM(2), SITE(55224), t86734, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46614, NM(2270), SITE(55225)))) {
return out10_46615;
}
if ((equal(get(s2_46614, NM(2121), SITE(55226)), Value(1.0)) && equal(get(s2_46614, NM(678), SITE(55227)), Value(1.0)))) {
(void)({ const Value t86735 = out10_46615; ({ const Value t86736[] = {TX(3552)}; invoke(t86735, NM(2), SITE(55228), t86736, uint32_t(1)); }); });
}
for (Walk t86737(({ const Value t86738[] = {get(s2_46614, NM(2121), SITE(55229))}; call(G.SATURDAY_5763, undefined, t86738, uint32_t(1)); })); t86737.next();) { Value k_46618 = t86737.now();
{
if (equal(k_46618, TX(981))) {
(void)({ const Value t86739 = out10_46615; ({ Arr* t86740 = array(1); spread(t86740, ({ const Value t86743 = ({ const Value t86741 = global(NM(50), SITE(55230)); ({ const Value t86742[] = {G.CLASSES_5754}; invoke(t86741, NM(112), SITE(55231), t86742, uint32_t(1)); }); }); ({ const Value t86744[] = {Value(function(w5864, "", 1, {}, 2))}; invoke(t86743, NM(16), SITE(55232), t86744, uint32_t(1)); }); })); const Value t86740r = invoke(t86739, NM(2), SITE(55233), t86740->a, uint32_t(t86740->n)); keep(t86740); t86740r; }); });
}
if (equal(k_46618, TX(3491))) {
(void)({ const Value t86745 = out10_46615; ({ Arr* t86746 = array(1); spread(t86746, ({ const Value t86751 = ({ const Value t86749 = ({ const Value t86747 = global(NM(50), SITE(55234)); ({ const Value t86748[] = {G.GROUPS2_5756}; invoke(t86747, NM(112), SITE(55235), t86748, uint32_t(1)); }); }); ({ const Value t86750[] = {Value(function(w5865, "", 1, {s2_46614}, 2))}; invoke(t86749, NM(70), SITE(55236), t86750, uint32_t(1)); }); }); ({ const Value t86752[] = {Value(function(w5867, "", 1, {}, 2))}; invoke(t86751, NM(16), SITE(55237), t86752, uint32_t(1)); }); })); const Value t86746r = invoke(t86745, NM(2), SITE(55238), t86746->a, uint32_t(t86746->n)); keep(t86746); t86746r; }); });
}
if (equal(k_46618, TX(3356))) {
(void)({ const Value t86753 = out10_46615; ({ const Value t86754[] = {TX(3356)}; invoke(t86753, NM(2), SITE(55239), t86754, uint32_t(1)); }); });
}
if (equal(k_46618, TX(3580))) {
(void)({ const Value t86755 = out10_46615; ({ const Value t86756[] = {TX(3580)}; invoke(t86755, NM(2), SITE(55240), t86756, uint32_t(1)); }); });
}
if (truthy(({ const bool t86757 = equal(k_46618, TX(2646)); !t86757 ? Value(t86757) : get(s2_46614, NM(1571), SITE(55241)); }))) {
(void)({ const Value t86758 = out10_46615; ({ const Value t86759[] = {add(TX(3603), get(s2_46614, NM(1571), SITE(55242)))}; invoke(t86758, NM(2), SITE(55243), t86759, uint32_t(1)); }); });
}
if ((equal(k_46618, TX(3604)) && less(get(s2_46614, NM(91), SITE(55244)), Value(45.0), 3))) {
(void)({ const Value t86760 = out10_46615; ({ const Value t86761[] = {TX(3605)}; invoke(t86760, NM(2), SITE(55245), t86761, uint32_t(1)); }); });
}
if (equal(k_46618, TX(3551))) {
(void)({ const Value t86762 = out10_46615; ({ const Value t86763[] = {TX(3606), TX(3607)}; invoke(t86762, NM(2), SITE(55246), t86763, uint32_t(2)); }); });
}
if ((equal(k_46618, TX(767)) && less(get(s2_46614, NM(91), SITE(55247)), Value(50.0), 3))) {
(void)({ const Value t86764 = out10_46615; ({ const Value t86765[] = {add(TX(3608), ({ const Value t86766[] = {s2_46614}; call(G.guestFor_5924, undefined, t86766, uint32_t(1)); }))}; invoke(t86764, NM(2), SITE(55248), t86765, uint32_t(1)); }); });
}
}
}
return out10_46615;
}
// function 176339
Value w6014(const Call& c) { (void)c;   const Value d_47131 = c.fn->held_()[0];  Value q2_47141 = c[0]; 
return Value((num(q2_47141) * (0.2 + (0.8 * num(d_47131)))));
}
// function 176555
Value w6046(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47272 = c[0]; 
return ({ const Value t89210 = p2_47272; ({ const Value t89211[] = {Value(0.26), Value(0.06), G.jacket_2449, Value(0.0), Value(0.88)}; invoke(t89210, NM(664), SITE(57572), t89211, uint32_t(5)); }); });
}
// function 176589
Value w6060(const Call& c) { (void)c;     Value p2_47286 = c[0]; 
return ({ const Value t89255 = p2_47286; ({ const Value t89256[] = {Value(0.033), Value(0.0), Value(function(w6061, "", 1, {}, 2))}; invoke(t89255, NM(664), SITE(57594), t89256, uint32_t(3)); }); });
}
// function 177448
Value w6111(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47482 = c.fn->held_()[0]; const double v_47492 = num(c.fn->held_()[1]);  Value p2_47500 = c[0]; 
return ({ const Value t89695[] = {p2_47500, made(SHAPE(1005), {get(G22_47482, NM(497), SITE(57906)), Value((v_47492 > 0.5))})}; call(G.gearbox_2426, undefined, t89695, uint32_t(2)); });
}
// function 179554
Value w6286(const Call& c) { (void)c;     Value p2_48112 = c[0]; 
(void)({ const Value t91441 = p2_48112; ({ const Value t91442[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4552)}; invoke(t91441, NM(61), SITE(58814), t91442, uint32_t(5)); }); });
(void)({ const Value t91443 = p2_48112; ({ const Value t91444[] = {TX(4553), Value(0.15), Value(0.11), Value(0.07), TX(4522)}; invoke(t91443, NM(174), SITE(58815), t91444, uint32_t(5)); }); });
(void)({ const Value t91445 = p2_48112; ({ const Value t91446[] = {TX(4554), Value(0.15), Value(0.05), Value(0.05), TX(4522)}; invoke(t91445, NM(174), SITE(58816), t91446, uint32_t(5)); }); });
return undefined;
}
// x 181076
double f6463(Value t_48614, double hit3_48610) { 
return (less(t_48614, Value(hit3_48610), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48614) / hit3_48610)), 1.5)) : 0.0);
}
// function 181664
Value w6599(const Call& c) { (void)c;   const Value t_49120 = c.fn->held_()[0]; const double X_49116 = num(c.fn->held_()[1]); const Value y_49124 = c.fn->held_()[2]; const Value down5_49121 = c.fn->held_()[3]; const Value HITS_49119 = c.fn->held_()[4]; const double F6_49115 = num(c.fn->held_()[5]);  Value p_49125 = c[0]; 
if (less(t_49120, Value(1.7), 0)) {
(void)({ const Value t93529 = p_49125; ({ const Value t93530[] = {Value((X_49116 + 0.1)), y_49124, Value(function(w6600, "", 1, {}, 2)), Value((less(t_49120, Value(0.75), 1) ? ((-0.12) * num(down5_49121)) : ({ double t93535 = (0.035 * std::sin(((num(t_49120) - 0.16) * 60.0))); (t93535 * num(({ const Value t93531 = global(NM(14), SITE(60072)); ({ Arr* t93532 = array(1); spread(t93532, ({ const Value t93533 = HITS_49119; ({ const Value t93534[] = {Value(function(w6601, "", 1, {t_49120}, 2))}; invoke(t93533, NM(16), SITE(60073), t93534, uint32_t(1)); }); })); const Value t93532r = invoke(t93531, NM(130), SITE(60074), t93532->a, uint32_t(t93532->n)); keep(t93532); t93532r; }); }))); })))}; invoke(t93529, NM(664), SITE(60075), t93530, uint32_t(4)); }); });
} else {
{
(void)({ const Value t93536 = p_49125; ({ const Value t93537[] = {Value((X_49116 + 0.1)), Value((F6_49115 + 0.02)), Value(function(w6602, "", 1, {}, 2)), Value((-0.12))}; invoke(t93536, NM(664), SITE(60076), t93537, uint32_t(4)); }); });
(void)({ const Value t93538 = p_49125; ({ const Value t93539[] = {Value((X_49116 + 0.1)), y_49124, Value(function(w6603, "", 1, {}, 2))}; invoke(t93538, NM(664), SITE(60077), t93539, uint32_t(3)); }); });
}
}
return undefined;
}
// function 188890
Value w6771(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49864 = c.fn->held_()[0];  Value p3_49883 = c[0]; 
return ({ const Value t94976[] = {p3_49883, Value(0.0), Value(0.0), Value(0.043), get(f3_49864, NM(895), SITE(61170)), Value(less(get(f3_49864, NM(1236), SITE(61171)), Value(0.3), 1))}; call(G.patch5_6568, undefined, t94976, uint32_t(6)); });
}
// setRival 193662
Value f6829() { Globals& G = *now_; 
Value b_50040 = ({ const Value t95460[] = {get(G.S43_6761, NM(495), SITE(61652))}; call(G.best_6792, undefined, t95460, uint32_t(1)); }); Value c2_50041 = ({ Value t95461 = G.cars5_6739; element(t95461, get(G.S43_6761, NM(495), SITE(61653))); }); Value tr_50042 = ({ const Value t95462[] = {get(G.S43_6761, NM(495), SITE(61654))}; call(G.track2_6766, undefined, t95462, uint32_t(1)); }); Value mine7_50043 = ({ const Value t95464 = ({ const bool t95463 = equal(get(G.S43_6761, NM(1913), SITE(61655)), TX(3003)); !t95463 ? Value(t95463) : b_50040; }); !truthy(t95464) ? t95464 : get(G.venue_7080, NM(628), SITE(61656)); });
(void)({ const Value t95465 = null; set(G.S43_6761, NM(2551), t95465, SITE(61657)); t95465; });
if (truthy(({ const Value t95467 = ({ const Value t95466 = call(G.friend_5175, undefined, nullptr, uint32_t(0)); !truthy(t95466) ? t95466 : Value(equal(get(G.S43_6761, NM(1221), SITE(61658)), TX(52))); }); !truthy(t95467) ? t95467 : Value(!truthy(get(G.S43_6761, NM(680), SITE(61659)))); }))) {
{
Value n3_50049 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
(void)({ Value t95470 = G.S43_6761; ({ const Value t95469 = ({ Value t95468 = G.cars5_6739; f5426(n3_50049, t95468, G.shape11_5112); }); set(t95470, NM(2551), t95469, SITE(61660)); t95469; }); });
(void)({ const Value t95471 = G.host4_6742; ({ const Value t95472[] = {TX(3076), (truthy(get(G.S43_6761, NM(2551), SITE(61663))) ? made(SHAPE(1219), {get(get(G.S43_6761, NM(2551), SITE(61661)), NM(495), SITE(61662)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95471, NM(2528), SITE(61664), t95472, uint32_t(2)); }); });
(void)call(G.back4_5181, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6761, NM(1221), SITE(61665)), TX(52)) || equal(get(G.S43_6761, NM(1913), SITE(61666)), TX(3560)))) {
{
(void)({ const Value t95473 = G.host4_6742; ({ const Value t95474[] = {TX(3076), made(SHAPE(1220), {Value((-1.0))})}; invoke(t95473, NM(2528), SITE(61667), t95474, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6761, NM(680), SITE(61668)))) {
{
Value r4_50050 = ({ Value t95477 = G.S43_6761; ({ const Value t95476 = ({ const Value t95475 = G.runs4_7087; invoke(t95475, NM(1913), SITE(61669), nullptr, uint32_t(0)); }); set(t95477, NM(2551), t95476, SITE(61670)); t95476; }); });
if (truthy(r4_50050)) {
{
(void)({ const Value t95479 = ({ const Value t95478[] = {get(r4_50050, NM(495), SITE(61671))}; call(G.shape11_5112, undefined, t95478, uint32_t(1)); }); set(r4_50050, NM(83), t95479, SITE(61672)); t95479; });
(void)({ const Value t95482 = ({ const Value t95480[] = {get(r4_50050, NM(83), SITE(61673)), ({ const Value t95481[] = {get(r4_50050, NM(91), SITE(61674))}; call(G.idOf_384, undefined, t95481, uint32_t(1)); }), null}; call(G.other_387, undefined, t95480, uint32_t(3)); }); set(r4_50050, NM(1223), t95482, SITE(61675)); t95482; });
}
}
(void)({ const Value t95483 = G.host4_6742; ({ const Value t95484[] = {TX(3076), (truthy(r4_50050) ? get(r4_50050, NM(2528), SITE(61676)) : made(SHAPE(1220), {Value((-1.0))}))}; invoke(t95483, NM(2528), SITE(61677), t95484, uint32_t(2)); }); });
return undefined;
}
}
Value g_50044 = (truthy(mine7_50043) ? f5417(get(b_50040, NM(1189), SITE(61678)), MISSING) : ({ const Value t95485 = G.venue_7080; ({ const Value t95486[] = {({ const Value t95487[] = {f5417(get(c2_50041, NM(1189), SITE(61679)), MISSING), ({ Value t95488 = G.SKILL2_6795; element(t95488, get(G.S43_6761, NM(2553), SITE(61680))); })}; call(G.paced_6796, undefined, t95487, uint32_t(2)); }), get(G.S43_6761, NM(495), SITE(61681))}; invoke(t95485, NM(1154), SITE(61682), t95486, uint32_t(2)); }); })); Value car3_50045 = f6809(get(G.S43_6761, NM(495), SITE(61683)), TX(52)); Value own9_50046 = (truthy(mine7_50043) ? car3_50045 : ({ Obj* t95489 = object(3); copyInto(t95489, car3_50045); t95489->put(NM(2025), get(get(c2_50041, NM(1266), SITE(61684)), NM(2025), SITE(61685))); t95489->put(NM(2053), get(c2_50041, NM(2053), SITE(61686))); Value{t95489}; })); Value pos_50047 = ({ Value t95491 = get(tr_50042, NM(1852), SITE(61687)); f5422(g_50044, t95491, ({ Value t95490 = get(tr_50042, NM(1852), SITE(61688)); add(t95490, get(tr_50042, NM(2023), SITE(61689))); })); }); Value v_50048 = (truthy(({ const Value t95494 = mine7_50043; !truthy(t95494) ? t95494 : get(b_50040, NM(0), SITE(61695)); })) ? made(SHAPE(800), {get(b_50040, NM(0), SITE(61690)), get(b_50040, NM(2026), SITE(61691))}) : ({ Value t95492 = get(own9_50046, NM(2053), SITE(61692)); Value t95493 = get(c2_50041, NM(2552), SITE(61693)); f5424(own9_50046, t95492, t95493, pos_50047, get(tr_50042, NM(1852), SITE(61694))); }));
(void)({ Value t95498 = G.S43_6761; ({ const Value t95497 = made(SHAPE(1221), {(truthy(mine7_50043) ? TX(5055) : TX(5056)), pos_50047, ({ const Value t95495[] = {get(G.S43_6761, NM(495), SITE(61696))}; call(G.shape11_5112, undefined, t95495, uint32_t(1)); }), ({ const Value t95496[] = {pos_50047, get(tr_50042, NM(1852), SITE(61697))}; call(G.crossing_5171, undefined, t95496, uint32_t(2)); })}); set(t95498, NM(2551), t95497, SITE(61698)); t95497; }); });
(void)({ const Value t95499 = G.host4_6742; ({ const Value t95500[] = {TX(3076), made(SHAPE(1219), {get(G.S43_6761, NM(495), SITE(61699)), ({ Value t95503 = get(own9_50046, NM(2024), SITE(61700)); add(t95503, Value(({ Value t95502 = get(c2_50041, NM(2552), SITE(61701)); (num(t95502) * ({ Value t95501 = get(own9_50046, NM(2005), SITE(61702)); (num(t95501) - num(get(own9_50046, NM(2024), SITE(61703)))); })); }))); }), pos_50047, get(v_50048, NM(0), SITE(61704)), get(v_50048, NM(2026), SITE(61705))})}; invoke(t95499, NM(2528), SITE(61706), t95500, uint32_t(2)); }); });
return undefined;
}
Value w6829(const Call& c) { (void)c;  return Value(f6829()); }
// function 539
Value w6990(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50536 = c.fn->held_()[0];  Value c2_50537 = c[0]; 
return Value(!truthy(({ const Value t98118 = ({ const bool t98114 = equal(element(c2_50537, 0.0), TX(5417)); !t98114 ? Value(t98114) : ({ const Value t98112 = G.DRY_5; ({ const Value t98113[] = {get(car3_50536, NM(495), SITE(64524))}; invoke(t98112, NM(84), SITE(64525), t98113, uint32_t(1)); }); }); }); truthy(t98118) ? t98118 : ({ const bool t98117 = equal(element(c2_50537, 0.0), TX(5419)); !t98117 ? Value(t98117) : ({ const Value t98115 = G.AIR_4; ({ const Value t98116[] = {get(car3_50536, NM(495), SITE(64526))}; invoke(t98115, NM(84), SITE(64527), t98116, uint32_t(1)); }); }); }); })));
}
// function 1640
Value w7169(const Call& c) { (void)c;   const Value p_51341 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1];  const Value t99761 = listOf(c[0]); Value n3_51348 = element(t99761, 0.0); Value s2_51349 = element(t99761, 1.0); Value f3_51350 = element(t99761, 2.0); Value c2_51351 = element(t99761, 3.0); Value i_51352 = c[1]; 
double y_51353 = ((-51.0) + (num(i_51352) * 27.0));
(void)({ const Value t99762 = p_51341; ({ const Value t99763[] = {n3_51348, Value(58.0), Value(y_51353), Value(9.0), TX(5570), made(SHAPE(1302), {TX(13), Value(47.0)})}; invoke(t99762, NM(39), SITE(65937), t99763, uint32_t(6)); }); });
(void)({ const Value t99764 = p_51341; ({ const Value t99765[] = {s2_51349, Value(140.0), Value(y_51353), Value(9.0), TX(5571), made(SHAPE(1303), {TX(9), Value(700.0), Value(33.0)})}; invoke(t99764, NM(39), SITE(65938), t99765, uint32_t(6)); }); });
(void)({ const Value t99766 = p_51341; ({ const Value t99767[] = {Value(58.0), Value((y_51353 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t99766, NM(120), SITE(65939), t99767, uint32_t(5)); }); });
(void)({ const Value t99768 = p_51341; ({ const Value t99769[] = {Value(58.0), Value((y_51353 + 9.0)), Value((82.0 * num(({ const Value t99770[] = {f3_51350}; call(clamp64_51201, undefined, t99770, uint32_t(1)); })))), Value(4.6), c2_51351}; invoke(t99768, NM(120), SITE(65940), t99769, uint32_t(5)); }); });
return undefined;
}
// live 1911
Value w7189(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value num22_51208 = c.fn->held_()[4]; const Value DIN3_51212 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value U2_51210 = c.fn->held_()[8];  Value p_51461 = c[0]; Value S44_51462 = c[1]; Value D11_51463 = c[2]; Value v_51464 = c[3]; 
Value t_51465 = get(v_51464, NM(174), SITE(66153)); Value R6_51466 = TX(5691);
(void)({ const Value t100150 = p_51461; ({ const Value t100151[] = {element(get(self, NM(477), SITE(66154)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100152[] = {t_51465, D11_51463}; call(fuel2_51205, undefined, t100152, uint32_t(2)); }), R6_51466}; invoke(t100150, NM(2738), SITE(66155), t100151, uint32_t(7)); }); });
(void)({ const Value t100153 = p_51461; ({ const Value t100154[] = {element(get(self, NM(477), SITE(66156)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t100155[] = {t_51465}; call(water5_51204, undefined, t100155, uint32_t(1)); }), R6_51466}; invoke(t100153, NM(2738), SITE(66157), t100154, uint32_t(7)); }); });
Value a2_51467 = ({ const Value t100156[] = {Value((218.0 - (76.0 * num(({ const Value t100157[] = {Value(((num(({ const Value t100158 = get(t_51465, NM(2533), SITE(66158)); !t100158.none() ? t100158 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp64_51201, undefined, t100157, uint32_t(1)); })))))}; call(clk2_51199, undefined, t100156, uint32_t(1)); }); double c2_51468 = std::cos(num(a2_51467)); double s2_51469 = std::sin(num(a2_51467));
(void)({ const Value t100159 = p_51461; ({ const Value t100160[] = {R6_51466, Value(2.4), Value((60.0 + (c2_51468 * 55.0))), Value(((-14.0) + (s2_51469 * 55.0))), Value((60.0 + (c2_51468 * 42.0))), Value(((-14.0) + (s2_51469 * 42.0)))}; invoke(t100159, NM(49), SITE(66159), t100160, uint32_t(6)); }); });
(void)({ const Value t100161[] = {p_51461, get(v_51464, NM(1110), SITE(66160)), Value((-60.0)), Value(21.5), Value(16.0), TX(5679), Value(32.0)}; call(num22_51208, undefined, t100161, uint32_t(7)); });
(void)({ const Value t100162 = p_51461; ({ const Value t100163[] = {get(v_51464, NM(38), SITE(66161)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t100164 = v_51464; ({ const Value t100165[] = {TX(5679), TX(5692)}; invoke(t100164, NM(190), SITE(66162), t100165, uint32_t(2)); }); }), ({ Obj* t100166 = object(2); copyInto(t100166, DIN3_51212); t100166->put(NM(1960), Value(18.0)); Value{t100166}; })}; invoke(t100162, NM(2732), SITE(66163), t100163, uint32_t(6)); }); });
(void)({ const Value t100167 = p_51461; ({ const Value t100168[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5589), ({ const Value t100169 = get(v_51464, NM(220), SITE(66164)); !truthy(t100169) ? t100169 : Value(!truthy(get(t_51465, NM(2532), SITE(66165)))); }), TX(5590)}; invoke(t100167, NM(133), SITE(66166), t100168, uint32_t(6)); }); });
for (Walk t100170(listed({listed({Value((-60.0)), ({ const Value t100172[] = {Value(((-128.0) + (256.0 * num(f7153(v_51464, f7149(D11_51463, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100172, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t100173 = p_51461; ({ const Value t100174[] = {S44_51462, get(v_51464, NM(0), SITE(66167))}; invoke(t100173, NM(1502), SITE(66168), t100174, uint32_t(2)); }); })})})); t100170.next();) { const Value t100171 = listOf(t100170.now()); Value x_51470 = element(t100171, 0.0); Value w_51471 = element(t100171, 1.0);
{
(void)({ const Value t100175 = p_51461; ({ const Value t100176[] = {x_51470, Value((-14.0)), w_51471, TX(1389), Value(52.0), Value(3.0), R6_51466, Value(0.0)}; invoke(t100175, NM(1512), SITE(66169), t100176, uint32_t(8)); }); });
(void)({ const Value t100177 = p_51461; ({ const Value t100178[] = {x_51470, Value((-14.0)), Value(10.5), TX(5693)}; invoke(t100177, NM(349), SITE(66170), t100178, uint32_t(4)); }); });
(void)({ const Value t100179 = p_51461; ({ const Value t100180[] = {x_51470, Value((-14.0)), Value(10.5), Value(1.0), TX(5694)}; invoke(t100179, NM(48), SITE(66171), t100180, uint32_t(5)); }); });
}
}
return undefined;
}
// paper2 2114
Value f7201(double x_51561, double y_51562, double r4_51563, double k_51564, Value p_51555) { 
(void)({ const Value t100464 = p_51555; ({ const Value t100465[] = {Value(x_51561), Value(y_51562), Value((r4_51563 + 1.6)), TX(5544)}; invoke(t100464, NM(349), SITE(66327), t100465, uint32_t(4)); }); });
(void)({ const Value t100466 = p_51555; ({ const Value t100467[] = {Value((x_51561 + k_51564)), Value((y_51562 - (k_51564 * 0.6))), Value(r4_51563), ({ const Value t100468 = p_51555; ({ const Value t100469[] = {Value((x_51561 - r4_51563)), Value((y_51562 - r4_51563)), Value((x_51561 + r4_51563)), Value((y_51562 + r4_51563)), TX(5765), TX(5766)}; invoke(t100468, NM(335), SITE(66328), t100469, uint32_t(6)); }); })}; invoke(t100466, NM(349), SITE(66329), t100467, uint32_t(4)); }); });
(void)({ const Value t100470 = p_51555; ({ const Value t100471[] = {Value((x_51561 + k_51564)), Value((y_51562 - (k_51564 * 0.6))), Value((r4_51563 - 1.4)), Value(0.8), TX(5759)}; invoke(t100470, NM(48), SITE(66330), t100471, uint32_t(5)); }); });
return undefined;
}
// max 2511
Value w7231(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3052
Value w7277(const Call& c) { (void)c;   const Value p_52115 = c.fn->held_()[0];  const Value t101872 = listOf(c[0]); Value c2_52128 = element(t101872, 0.0); Value on14_52129 = element(t101872, 1.0); Value i_52130 = c[1]; 
Value X_52131 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52130); Value y_52132 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52130);
(void)({ const Value t101873 = p_52115; ({ const Value t101874[] = {X_52131, y_52132, Value(4.0), (truthy(on14_52129) ? c2_52128 : TX(6019))}; invoke(t101873, NM(349), SITE(67161), t101874, uint32_t(4)); }); });
(void)({ const Value t101875 = p_52115; ({ const Value t101876[] = {X_52131, y_52132, Value(4.0), Value(0.7), TX(5926)}; invoke(t101875, NM(48), SITE(67162), t101876, uint32_t(5)); }); });
return undefined;
}
// function 3299
Value w7300(const Call& c) { (void)c;   const Value p_52279 = c.fn->held_()[0];  const Value t102248 = listOf(c[0]); Value c2_52291 = element(t102248, 0.0); Value on14_52292 = element(t102248, 1.0); Value i_52293 = c[1]; 
return ({ const Value t102249 = p_52279; ({ const Value t102250[] = {Value(((-22.0) + (num(i_52293) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on14_52292) ? c2_52291 : TX(5802))}; invoke(t102249, NM(476), SITE(67369), t102250, uint32_t(6)); }); });
}
// function 4702
Value w7384(const Call& c) { (void)c;   const Value g_52836 = c.fn->held_()[0];  Value s2_52837 = c[0]; 
return ({ const Value t103323 = g_52836; ({ Arr* t103324 = array(1); spread(t103324, s2_52837); const Value t103324r = invoke(t103323, NM(45), SITE(68045), t103324->a, uint32_t(t103324->n)); keep(t103324); t103324r; }); });
}
// k 5304
Value f7464(double cx_53211, double cy_53212, double r4_53213, double a0_53214, double a1_53215, double n3_53216, Value red_53217, Value p_53208) { Globals& G = *now_; 
(void)({ const Value t104248 = p_53208; ({ const Value t104249[] = {Value(cx_53211), Value(cy_53212), Value(r4_53213), TX(5517)}; invoke(t104248, NM(349), SITE(68660), t104249, uint32_t(4)); }); });
(void)({ const Value t104250 = p_53208; ({ const Value t104251[] = {Value(cx_53211), Value(cy_53212), Value((r4_53213 - 0.8)), Value(1.2), TX(5883)}; invoke(t104250, NM(48), SITE(68661), t104251, uint32_t(5)); }); });
(void)({ const Value t104252 = p_53208; ({ const Value t104253[] = {Value(cx_53211), Value(cy_53212), Value((r4_53213 - 3.4)), TX(5806), TX(5699)}; invoke(t104252, NM(914), SITE(68662), t104253, uint32_t(5)); }); });
{ double i_53218 = 0.0;
for (; (i_53218 <= n3_53216); (i_53218 = (i_53218 + 1.0))) {
{
Value a2_53219 = ({ const Value t104255[] = {({ const Value t104256[] = {Value(a0_53214), Value(a1_53215), Value((i_53218 / n3_53216))}; call(G.mix_138, undefined, t104256, uint32_t(3)); })}; call(G.clk_137, undefined, t104255, uint32_t(1)); }); double c2_53220 = std::cos(num(a2_53219)); double q2_53221 = std::sin(num(a2_53219)); double l_53222 = (truthy(Jmod(i_53218, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104257 = p_53208; ({ const Value t104258[] = {(truthy(({ const Value t104259 = red_53217; !truthy(t104259) ? t104259 : Value((i_53218 >= (n3_53216 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53218, 2.0)) ? 1.3 : 2.4)), Value((cx_53211 + (c2_53220 * (r4_53213 - 5.0)))), Value((cy_53212 + (q2_53221 * (r4_53213 - 5.0)))), Value((cx_53211 + (c2_53220 * ((r4_53213 - 5.0) - l_53222)))), Value((cy_53212 + (q2_53221 * ((r4_53213 - 5.0) - l_53222))))}; invoke(t104257, NM(49), SITE(68663), t104258, uint32_t(6)); }); });
}
} }
return undefined;
}
// X 6234
Value w7529(const Call& c) { (void)c;     Value f3_53604 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53604))));
}
// function 6340
Value w7543(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53656 = c.fn->held_()[0];  Value f3_53661 = c[0]; Value i_53662 = c[1]; 
Value a2_53663 = ({ const Value t105790[] = {Value(((-76.0) + (num(i_53662) * 38.0)))}; call(G.clk_137, undefined, t105790, uint32_t(1)); });
(void)({ const Value t105791 = p_53656; ({ const Value t105792[] = {Value((std::cos(num(a2_53663)) * 68.0)), Value((4.0 + (std::sin(num(a2_53663)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53661, TX(5562), Value(0.12)}; invoke(t105791, NM(2738), SITE(69623), t105792, uint32_t(8)); }); });
return undefined;
}
// pos 6593
Value w7578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53785 = c[0]; Value r4_53786 = c[1]; 
Value f3_53787 = ({ const Value t106144[] = {Value((num(r4_53786) / num(get(S44_53785, NM(130), SITE(69862)))))}; call(G.clamp2_136, undefined, t106144, uint32_t(1)); });
return listed({({ const Value t106145 = self; ({ const Value t106146[] = {f3_53787}; invoke(t106145, NM(477), SITE(69863), t106146, uint32_t(1)); }); }), Value((num(({ const Value t106147 = self; ({ const Value t106148[] = {f3_53787}; invoke(t106147, NM(790), SITE(69864), t106148, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// lights 7409
Value w7652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54208 = c[0]; Value L5_54209 = c[1]; Value kind3_54210 = c[2]; Value D11_54211 = c[3]; Value f3_54212 = c[4]; Value now4_54213 = c[5]; Value flash4_54214 = c[6]; Value on14_54215 = c[7]; 
Value one11_54216 = ({ Value t107303; t107303 = ({ const Value t107304 = get(L5_54209, NM(2767), SITE(70995)); if (t107304.none()) goto L107302; element(t107304, 0.0); }); L107302: t107303; }); Value own9_54217 = (truthy(({ Value t107309; t107309 = ({ const Value t107310 = one11_54216; if (t107310.none()) goto L107308; get(t107310, NM(61), SITE(71002)); }); L107308: t107309; })) ? get(one11_54216, NM(302), SITE(70996)) : (truthy(one11_54216) ? ({ Value t107307 = get(one11_54216, NM(7), SITE(70997)); add(t107307, Value(({ Value t107306 = ({ const Value t107305 = get(get(self, NM(846), SITE(70998)), NM(7), SITE(70999)); truthy(t107305) ? t107305 : Value(0.0); }); (num(t107306) * num(get(L5_54209, NM(152), SITE(71000)))); }))); }) : get(L5_54209, NM(331), SITE(71001)))); Value R6_54218 = (truthy(get(L5_54209, NM(802), SITE(71010))) ? get(L5_54209, NM(295), SITE(71003)) : (truthy(get(self, NM(991), SITE(71009))) ? Value(({ double t107311 = (num(get(L5_54209, NM(997), SITE(71004))) / 2.0); Jmin(t107311, num(get(L5_54209, NM(295), SITE(71005)))); })) : (truthy(get(self, NM(294), SITE(71008))) ? get(L5_54209, NM(295), SITE(71006)) : Value((num(get(L5_54209, NM(295), SITE(71007))) - 52.0))))); double off3_54219 = (num(own9_54217) - num(get(L5_54209, NM(331), SITE(71011)))); Value cx_54220 = ({ Value t107312 = get(L5_54209, NM(331), SITE(71012)); add(t107312, Value(((std::fabs(off3_54219) <= Jmax(0.0, (num(R6_54218) - 34.0))) ? off3_54219 : 0.0))); }); double W9_54221 = ({ double t107314 = Jmin(((num(R6_54218) - std::fabs((num(cx_54220) - num(get(L5_54209, NM(331), SITE(71013)))))) * 2.0), 230.0); (t107314 - (truthy(({ const Value t107313 = get(self, NM(991), SITE(71014)); truthy(t107313) ? t107313 : get(self, NM(294), SITE(71015)); })) ? 12.0 : 0.0)); }); Value y_54222 = ({ Value t107319 = get(L5_54209, NM(13), SITE(71016)); add(t107319, Value((truthy(({ const Value t107318 = ({ Value t107316; t107316 = ({ const Value t107317 = get(L5_54209, NM(802), SITE(71017)); if (t107317.none()) goto L107315; get(t107317, NM(145), SITE(71018)); }); L107315: t107316; }); !truthy(t107318) ? t107318 : Value(equal(kind3_54210, TX(1781))); })) ? 8.0 : 7.0))); });
if (!truthy(on14_54215)) {
{
(void)(f3_54212 = Value(0.0));
(void)(now4_54213 = Value(false));
}
}
Value bed3_54224 = Value(function(w7654, "bed3", 2, {x_54208, cx_54220, y_54222, self}, 2));
if (equal(kind3_54210, TX(1781))) {
{
(void)({ const Value t107320[] = {Value(8.0), Value(8.0)}; call(bed3_54224, undefined, t107320, uint32_t(2)); });
(void)({ double t107326 = (truthy(({ Value t107322; t107322 = ({ const Value t107323 = get(L5_54209, NM(802), SITE(71019)); if (t107323.none()) goto L107321; get(t107323, NM(145), SITE(71020)); }); L107321: t107322; })) ? 3.5 : 5.0); f7653(cx_54220, t107326, TX(5497), ({ const Value t107325 = ({ const Value t107324 = now4_54213; !truthy(t107324) ? t107324 : flash4_54214; }); truthy(t107325) ? t107325 : Value(less(f3_54212, Value(1.0), 3)); }), x_54208, y_54222); });
return undefined;
}
}
if (equal(kind3_54210, TX(2161))) {
{
const Value t107328 = listOf(({ const Value t107327 = get(D11_54211, NM(98), SITE(71021)); truthy(t107327) ? t107327 : listed({TX(5497), Value(5.0)}); })); Value c2_54235 = element(t107328, 0.0); Value n4_54236 = element(t107328, 1.0); double g2_54237 = ({ double t107329 = (less(n4_54236, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t107329, (W9_54221 / num(n4_54236))); });
(void)({ const Value t107330[] = {Value((((num(n4_54236) * g2_54237) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54224, undefined, t107330, uint32_t(2)); });
{ double i_54238 = 0.0;
for (; less(Value(i_54238), n4_54236, 0); (i_54238 = (i_54238 + 1.0))) {
(void)({ Value t107334 = add(cx_54220, Value((({ double t107332 = i_54238; (t107332 - ((num(n4_54236) - 1.0) / 2.0)); }) * g2_54237))); f7653(t107334, Jmin(4.0, (g2_54237 * 0.31)), c2_54235, (truthy(now4_54213) ? flash4_54214 : Value(({ Value t107333 = f3_54212; less(t107333, Value(((i_54238 + 0.5) / num(n4_54236))), 1); }))), x_54208, y_54222); });
} }
return undefined;
}
}
if (equal(kind3_54210, TX(5358))) {
{
double n4_54239 = 13.0; double g2_54240 = Jmin(14.0, (W9_54221 / n4_54239));
(void)({ const Value t107335[] = {Value((((n4_54239 * g2_54240) / 2.0) + 1.0)), Value(7.0)}; call(bed3_54224, undefined, t107335, uint32_t(2)); });
{ double i_54241 = 0.0;
for (; (i_54241 < n4_54239); (i_54241 = (i_54241 + 1.0))) {
{
double e_54242 = (({ double t107337 = i_54241; Jmin(t107337, ((n4_54239 - 1.0) - i_54241)); }) / 6.0);
(void)({ Value t107338 = add(cx_54220, Value(((i_54241 - 6.0) * g2_54240))); Value t107339 = (truthy(now4_54213) ? TX(6711) : ((e_54242 < 0.34) ? TX(6255) : ((e_54242 < 0.67) ? TX(6712) : TX(5497)))); f7653(t107338, Jmin(3.6, (g2_54240 * 0.31)), t107339, (truthy(now4_54213) ? flash4_54214 : Value(less(f3_54212, Value(((e_54242 * 0.92) + 0.05)), 1))), x_54208, y_54222); });
}
} }
return undefined;
}
}
double n3_54225 = 15.0; double g_54226 = 3.0; double w_54227 = ((W9_54221 - (g_54226 * (n3_54225 - 1.0))) / n3_54225); double lit8_54228 = Jround((num(f3_54212) * n3_54225));
(void)({ const Value t107340[] = {Value(((W9_54221 / 2.0) + 5.0)), Value(7.0)}; call(bed3_54224, undefined, t107340, uint32_t(2)); });
{ double i_54243 = 0.0;
for (; (i_54243 < n3_54225); (i_54243 = (i_54243 + 1.0))) {
{
(void)({ const Value t107342 = (truthy(now4_54213) ? (truthy(flash4_54214) ? TX(6713) : get(G.C_30, NM(1110), SITE(71022))) : ((i_54243 < lit8_54228) ? ((i_54243 < 6.0) ? get(G.C_30, NM(2026), SITE(71023)) : ((i_54243 < 11.0) ? get(G.C_30, NM(32), SITE(71024)) : get(G.C_30, NM(24), SITE(71025)))) : TX(6714))); set(x_54208, NM(27), t107342, SITE(71026)); t107342; });
(void)({ const Value t107343 = x_54208; ({ const Value t107344[] = {Value(({ double t107345 = (num(cx_54220) - (W9_54221 / 2.0)); (t107345 + (i_54243 * (w_54227 + g_54226))); })), Value((num(y_54222) - 4.0)), Value(w_54227), Value(8.0)}; invoke(t107343, NM(46), SITE(71027), t107344, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 7476
Value w7659(const Call& c) { (void)c;   const Value c2_54251 = c.fn->held_()[0];  Value i_54253 = c[0]; 
return ({ const Value t107378[] = {({ const Value t107379 = c2_54251; ({ const Value t107380[] = {i_54253, add(i_54253, Value(2.0))}; invoke(t107379, NM(74), SITE(71055), t107380, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71054)), undefined, t107378, uint32_t(2)); });
}
// constructor 8063
Value w7740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54537 = c[0]; 
(void)({ const Value t107860 = own9_54537; set(self, NM(484), t107860, SITE(71483)); t107860; });
(void)({ const Value t107862 = ({ const Value t107861[] = {null, Value(1.0)}; construct(G.Glass_215, t107861, uint32_t(2)); }); set(self, NM(124), t107862, SITE(71484)); t107862; });
(void)({ const double t107863 = 0.0; set(self, NM(474), Value(t107863), SITE(71485)); t107863; });
(void)({ const Value t107864 = made(SHAPE(1390), {Value(0.0), Value(0.0)}); set(self, NM(296), t107864, SITE(71486)); t107864; });
return self;
}
// angle 8131
Value w7750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54573 = c[0]; Value v_54574 = c[1]; 
double e_54575 = (({ Value t107949 = get(c2_54573, NM(320), SITE(71571)); (num(t107949) - num(get(c2_54573, NM(319), SITE(71572)))); }) * 0.014);
(void)(v_54574 = ({ const Value t107950[] = {v_54574, Value((num(get(c2_54573, NM(319), SITE(71573))) - e_54575)), add(get(c2_54573, NM(320), SITE(71574)), Value(e_54575))}; call(G.clamp3_188, undefined, t107950, uint32_t(3)); }));
if (truthy(get(c2_54573, NM(616), SITE(71575)))) {
{
Value b_54576 = get(c2_54573, NM(616), SITE(71576));
{ double i_54577 = 1.0;
for (; ({ double t107952 = i_54577; less(Value(t107952), lengthOf(b_54576, SITE(71577)), 0); }); (i_54577 = (i_54577 + 1.0))) {
if ((({ Value t107953 = v_54574; less(t107953, element(element(b_54576, i_54577), 0.0), 2); }) || ({ double t107954 = i_54577; (t107954 == (num(lengthOf(b_54576, SITE(71578))) - 1.0)); }))) {
return ({ const Value t107955[] = {({ const Value t107956[] = {element(element(b_54576, (i_54577 - 1.0)), 1.0), element(element(b_54576, i_54577), 1.0), Value(({ double t107959 = ({ Value t107957 = v_54574; (num(t107957) - num(element(element(b_54576, (i_54577 - 1.0)), 0.0))); }); (t107959 / ({ Value t107958 = element(element(b_54576, i_54577), 0.0); (num(t107958) - num(element(element(b_54576, (i_54577 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t107956, uint32_t(3)); })}; call(G.rad_190, undefined, t107955, uint32_t(1)); });
}
} }
}
}
return ({ const Value t107960[] = {({ const Value t107961[] = {element(get(c2_54573, NM(60), SITE(71579)), 0.0), element(get(c2_54573, NM(60), SITE(71580)), 1.0), Value(({ double t107964 = ({ Value t107962 = v_54574; (num(t107962) - num(get(c2_54573, NM(319), SITE(71581)))); }); (t107964 / ({ Value t107963 = get(c2_54573, NM(320), SITE(71582)); (num(t107963) - num(get(c2_54573, NM(319), SITE(71583)))); })); }))}; call(G.mix2_189, undefined, t107961, uint32_t(3)); })}; call(G.rad_190, undefined, t107960, uint32_t(1)); });
}
// reel 8569
Value w7789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54864 = c[0]; Value c2_54865 = c[1]; 
Value q2_54866 = get(c2_54865, NM(2785), SITE(72282)); Value s2_54867 = ({ const Value t108698 = Value(toStr(Value(Jmod(std::floor((({ Value t108697 = get(self, NM(474), SITE(72283)); (num(t108697) * num(get(G.U_21, NM(152), SITE(72284)))); }) * 10.0)), 10000.0)))); ({ const Value t108699[] = {Value(4.0), TX(10)}; invoke(t108698, NM(1194), SITE(72285), t108699, uint32_t(2)); }); }); double w_54868 = (num(get(q2_54866, NM(140), SITE(72286))) * 0.92); double X_54869 = (num(get(c2_54865, NM(7), SITE(72287))) - (w_54868 * 2.0));
(void)({ const Value t108700 = p_54864; ({ const Value t108701[] = {Value((X_54869 - (w_54868 * 0.12))), Value(({ Value t108702 = get(q2_54866, NM(8), SITE(72288)); (num(t108702) - (num(get(q2_54866, NM(140), SITE(72289))) * 0.72)); })), Value((w_54868 * 4.24)), Value((num(get(q2_54866, NM(140), SITE(72290))) * 1.44)), element(get(q2_54866, NM(178), SITE(72291)), 0.0)}; invoke(t108700, NM(120), SITE(72292), t108701, uint32_t(5)); }); });
(void)({ const Value t108703 = p_54864; ({ const Value t108704[] = {Value((X_54869 + (w_54868 * 3.0))), Value(({ Value t108705 = get(q2_54866, NM(8), SITE(72293)); (num(t108705) - (num(get(q2_54866, NM(140), SITE(72294))) * 0.72)); })), Value((w_54868 * 1.1)), Value((num(get(q2_54866, NM(140), SITE(72295))) * 1.44)), element(get(q2_54866, NM(178), SITE(72296)), 2.0)}; invoke(t108703, NM(120), SITE(72297), t108704, uint32_t(5)); }); });
{ double i_54870 = 0.0;
for (; (i_54870 < 4.0); (i_54870 = (i_54870 + 1.0))) {
(void)({ const Value t108707 = p_54864; ({ const Value t108708[] = {element(s2_54867, i_54870), Value((X_54869 + (w_54868 * (i_54870 + 0.5)))), get(q2_54866, NM(8), SITE(72298)), get(q2_54866, NM(140), SITE(72299)), element(get(q2_54866, NM(178), SITE(72300)), 1.0), G.DIN2_199}; invoke(t108707, NM(2665), SITE(72301), t108708, uint32_t(6)); }); });
} }
return undefined;
}
// speedSet 9685
Value w7899(const Call& c) { Globals& G = *now_; (void)c;     Value o_55191 = c[0]; 
for (Keys t109531(G.SPEED2_323); t109531.next();) { Value k_55192 = t109531.now();
if (!looseEqual(element(o_55191, k_55192), null)) {
(void)({ Value t109533 = G.set_325; ({ const double t109532 = num(element(o_55191, k_55192)); put(t109533, k_55192, Value(t109532)); t109532; }); });
}
}
return undefined;
}
// warm 10174
Value w7932(const Call& c) { (void)c;     Value t_55566 = c[0]; 
return Value((Jmod(num(get(t_55566, NM(85), SITE(73556))), 2.0) < 1.0));
}
// noon 10195
Value w7935(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_344;
}
// wear2 10598
Value w7973(const Call& c) { Globals& G = *now_; (void)c;     Value i_55748 = c[0]; Value v_55749 = c[1]; 
(void)({ const Value t110630 = v_55749; put(G.mine_381, i_55748, t110630); t110630; });
return undefined;
}
// function 10653
Value w7984(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55776 = c.fn->held_()[0]; const Value l_55778 = c.fn->held_()[1];  Value q2_55779 = c[0]; 
return Value((!equal(q2_55779, o_55776) && equal(({ const Value t110662[] = {q2_55779}; call(G.carried_394, undefined, t110662, uint32_t(1)); }), l_55778)));
}
// lamps 11073
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56011 = c[0]; Value x_56012 = c[1]; Value y_56013 = c[2]; Value w_56014 = c[3]; Value h4_56015 = c[4]; 
(void)({ const Value t110929 = P15_56011; ({ const Value t110930[] = {({ const Value t110931[] = {Value((num(x_56012) - 1.4)), Value((num(y_56013) - 1.4)), add(add(x_56012, w_56014), Value(1.4)), add(add(y_56013, h4_56015), Value(1.4))}; call(G.bx2_415, undefined, t110931, uint32_t(4)); }), TX(116)}; invoke(t110929, NM(129), SITE(73874), t110930, uint32_t(2)); }); });
(void)({ const Value t110932 = P15_56011; ({ const Value t110933[] = {TX(60), ({ const Value t110934[] = {x_56012, add(y_56013, Value((num(h4_56015) * 0.34))), add(x_56012, w_56014), add(y_56013, h4_56015)}; call(G.bx2_415, undefined, t110934, uint32_t(4)); })}; invoke(t110932, NM(133), SITE(73875), t110933, uint32_t(2)); }); });
(void)({ const Value t110935 = P15_56011; ({ const Value t110936[] = {TX(143), ({ const Value t110937[] = {x_56012, y_56013, add(x_56012, w_56014), add(y_56013, Value((num(h4_56015) * 0.3)))}; call(G.bx2_415, undefined, t110937, uint32_t(4)); })}; invoke(t110935, NM(133), SITE(73876), t110936, uint32_t(2)); }); });
return undefined;
}
// back 11783
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56226 = c[0]; 
(void)({ const Value t111582 = P15_56226; ({ const Value t111583[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111582, NM(117), SITE(74058), t111583, uint32_t(4)); }); });
(void)({ const Value t111584[] = {P15_56226, TX(6956)}; call(G.line_468, undefined, t111584, uint32_t(2)); });
(void)({ const Value t111585 = P15_56226; ({ const Value t111586[] = {({ const Value t111587[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111587, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111585, NM(116), SITE(74059), t111586, uint32_t(3)); }); });
(void)({ const Value t111588 = P15_56226; ({ const Value t111589[] = {({ const Value t111590[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111590, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111588, NM(116), SITE(74060), t111589, uint32_t(3)); }); });
(void)({ const Value t111591[] = {P15_56226, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7230, undefined, t111591, uint32_t(5)); });
(void)({ const Value t111592 = P15_56226; ({ const Value t111593[] = {TX(287), ({ const Value t111594[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111594, uint32_t(5)); })}; invoke(t111592, NM(133), SITE(74061), t111593, uint32_t(2)); }); });
(void)({ const Value t111595 = P15_56226; ({ const Value t111596[] = {({ const Value t111597[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111597, uint32_t(5)); }), TX(6947)}; invoke(t111595, NM(129), SITE(74062), t111596, uint32_t(2)); }); });
return undefined;
}
// nose 13075
Value w8201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56461 = c[0]; 
Value v_56462 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56461, v_56462, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113043 = P15_56461; ({ const Value t113044[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113043, NM(117), SITE(74482), t113044, uint32_t(4)); }); });
(void)({ const Value t113045[] = {P15_56461, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113045, uint32_t(3)); });
(void)({ const Value t113046 = P15_56461; ({ const Value t113047[] = {({ const Value t113048[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113048, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113046, NM(116), SITE(74483), t113047, uint32_t(2)); }); });
(void)({ const Value t113049 = P15_56461; ({ const Value t113050[] = {({ const Value t113051[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113051, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113049, NM(117), SITE(74484), t113050, uint32_t(4)); }); });
Value d_56463 = ({ const Value t113052[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113052, uint32_t(5)); });
(void)({ const Value t113053[] = {P15_56461, d_56463, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113053, uint32_t(4)); });
(void)({ const Value t113054[] = {P15_56461, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113054, uint32_t(9)); });
for (Walk t113055(listed({Value(72.0), Value(94.0)})); t113055.next();) { Value x_56464 = t113055.now();
(void)({ const Value t113056 = P15_56461; ({ const Value t113057[] = {TX(117), ({ const Value t113058[] = {Value((num(x_56464) - 9.0)), Value(84.0), add(x_56464, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113058, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113056, NM(133), SITE(74485), t113057, uint32_t(3)); }); });
(void)({ const Value t113059 = P15_56461; ({ const Value t113060[] = {({ const Value t113061[] = {Value((num(x_56464) - 9.0)), Value(84.0), add(x_56464, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113061, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113059, NM(128), SITE(74486), t113060, uint32_t(4)); }); });
}
(void)({ const Value t113062 = P15_56461; ({ const Value t113063[] = {TX(143), ({ const Value t113064[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113064, uint32_t(5)); })}; invoke(t113062, NM(133), SITE(74487), t113063, uint32_t(2)); }); });
(void)({ const Value t113065[] = {P15_56461, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7233, undefined, t113065, uint32_t(7)); });
(void)({ const Value t113066[] = {P15_56461, Value(66.0), TX(121)}; call(G.plate_7234, undefined, t113066, uint32_t(3)); });
(void)({ const Value t113067 = P15_56461; ({ const Value t113068[] = {({ const Value t113069[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113069, uint32_t(5)); }), TX(149)}; invoke(t113067, NM(129), SITE(74488), t113068, uint32_t(2)); }); });
return undefined;
}
// first 13996
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56601 = c[0]; Value back6_56602 = c[1]; 
if (truthy(back6_56602)) {
{
Value c2_56603 = ({ const Value t113853[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t113853, uint32_t(5)); });
(void)({ const Value t113854 = P15_56601; ({ const Value t113855[] = {c2_56603, TX(165)}; invoke(t113854, NM(116), SITE(74711), t113855, uint32_t(2)); }); });
(void)({ const Value t113856 = P15_56601; ({ const Value t113857[] = {c2_56603, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113856, NM(127), SITE(74712), t113857, uint32_t(4)); }); });
(void)({ const Value t113858[] = {P15_56601, ({ const Value t113859[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t113859, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t113858, uint32_t(5)); });
Value b_56604 = ({ const Value t113860[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t113860, uint32_t(5)); });
(void)({ const Value t113861 = P15_56601; ({ const Value t113862[] = {b_56604, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t113861, NM(116), SITE(74713), t113862, uint32_t(2)); }); });
(void)({ const Value t113863 = P15_56601; ({ const Value t113864[] = {b_56604, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113863, NM(127), SITE(74714), t113864, uint32_t(4)); }); });
}
}
for (Walk t113865(listed({Value(60.0)})); t113865.next();) { Value x_56605 = t113865.now();
{
(void)({ const Value t113866 = P15_56601; ({ const Value t113867[] = {({ const Value t113868[] = {Value((num(x_56605) - 7.0)), Value(296.0), add(x_56605, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t113868, uint32_t(5)); }), TX(119)}; invoke(t113866, NM(129), SITE(74715), t113867, uint32_t(2)); }); });
(void)({ const Value t113869 = P15_56601; ({ const Value t113870[] = {({ const Value t113871[] = {Value((num(x_56605) - 6.0)), Value(301.0), add(x_56605, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113871, uint32_t(5)); }), TX(149)}; invoke(t113869, NM(129), SITE(74716), t113870, uint32_t(2)); }); });
(void)({ const Value t113872 = P15_56601; ({ const Value t113873[] = {({ const Value t113874[] = {Value((num(x_56605) - 6.0)), Value(301.0), add(x_56605, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t113874, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t113872, NM(135), SITE(74717), t113873, uint32_t(4)); }); });
}
}
if (!truthy(back6_56602)) {
(void)({ const Value t113875 = P15_56601; ({ const Value t113876[] = {({ const Value t113877[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t113877, uint32_t(4)); }), TX(120)}; invoke(t113875, NM(116), SITE(74718), t113876, uint32_t(2)); }); });
}
return undefined;
}
// first 14442
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56700 = c[0]; 
(void)({ const Value t114328[] = {P15_56700, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_536, undefined, t114328, uint32_t(4)); });
return undefined;
}
// rear 15214
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56864 = c[0]; 
if (truthy(get(get(P15_56864, NM(171), SITE(75237)), NM(172), SITE(75238)))) {
{
Value q2_56870 = ({ const Value t115346[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115346, uint32_t(4)); });
(void)({ const Value t115347 = P15_56864; ({ const Value t115348[] = {q2_56870, TX(120)}; invoke(t115347, NM(116), SITE(75239), t115348, uint32_t(2)); }); });
(void)({ const Value t115349 = P15_56864; ({ const Value t115350[] = {q2_56870, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115349, NM(127), SITE(75240), t115350, uint32_t(4)); }); });
(void)({ const Value t115351 = P15_56864; ({ const Value t115352[] = {q2_56870, Value(0.5), TX(123), Value(0.7)}; invoke(t115351, NM(117), SITE(75241), t115352, uint32_t(4)); }); });
}
}
(void)({ const Value t115353[] = {P15_56864, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115353, uint32_t(4)); });
(void)({ const Value t115354[] = {P15_56864, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115354, uint32_t(3)); });
(void)({ const Value t115355[] = {P15_56864, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115355, uint32_t(3)); });
const Value t115357 = ({ const Value t115356[] = {P15_56864}; call(G.clad_554, undefined, t115356, uint32_t(1)); }); needObject(t115357); Value sk_56865 = get(t115357, NM(2876), SITE(75242)); Value jac_56866 = get(t115357, NM(406), SITE(75243)); Value legs_56867 = get(t115357, NM(407), SITE(75244)); Value helm_56868 = get(t115357, NM(281), SITE(75245));
(void)({ const Value t115358[] = {P15_56864, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56865, Value(7.4), sk_56865}; call(G.arm_550, undefined, t115358, uint32_t(7)); });
(void)({ const Value t115359[] = {P15_56864, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_56867, Value(13.0)}; call(G.leg_549, undefined, t115359, uint32_t(6)); });
(void)({ const Value t115360[] = {P15_56864, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_56866}; call(G.trunk_551, undefined, t115360, uint32_t(6)); });
if (!truthy(get(get(P15_56864, NM(171), SITE(75246)), NM(172), SITE(75247)))) {
(void)({ const Value t115361 = P15_56864; ({ const Value t115362[] = {TX(7197), Value(10.4), jac_56866, Value(1.0)}; invoke(t115361, NM(128), SITE(75248), t115362, uint32_t(4)); }); });
}
(void)({ const Value t115363 = P15_56864; ({ const Value t115364[] = {({ const Value t115365[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115365, uint32_t(3)); }), TX(128)}; invoke(t115363, NM(116), SITE(75249), t115364, uint32_t(2)); }); });
(void)({ const Value t115366 = P15_56864; ({ const Value t115367[] = {({ const Value t115368[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115368, uint32_t(3)); }), TX(70)}; invoke(t115366, NM(116), SITE(75250), t115367, uint32_t(2)); }); });
Value b_56869 = ({ const Value t115369[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115369, uint32_t(6)); });
(void)({ const Value t115370 = P15_56864; ({ const Value t115371[] = {b_56869, TX(120)}; invoke(t115370, NM(116), SITE(75251), t115371, uint32_t(2)); }); });
(void)({ const Value t115372 = P15_56864; ({ const Value t115373[] = {b_56869, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115372, NM(127), SITE(75252), t115373, uint32_t(4)); }); });
(void)({ const Value t115374 = P15_56864; ({ const Value t115375[] = {b_56869, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115374, NM(131), SITE(75253), t115375, uint32_t(4)); }); });
(void)({ const Value t115376 = P15_56864; ({ const Value t115377[] = {b_56869, Value(0.6), TX(123), Value(0.7)}; invoke(t115376, NM(117), SITE(75254), t115377, uint32_t(4)); }); });
(void)({ const Value t115378 = P15_56864; ({ const Value t115379[] = {({ const Value t115380[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115380, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115378, NM(116), SITE(75255), t115379, uint32_t(2)); }); });
(void)({ const Value t115381 = P15_56864; ({ const Value t115382[] = {TX(7198), Value(1.8), TX(116), Value(1.0)}; invoke(t115381, NM(128), SITE(75256), t115382, uint32_t(4)); }); });
(void)({ const Value t115383 = P15_56864; ({ const Value t115384[] = {TX(60), ({ const Value t115385[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115385, uint32_t(4)); })}; invoke(t115383, NM(133), SITE(75257), t115384, uint32_t(2)); }); });
(void)({ const Value t115386 = P15_56864; ({ const Value t115387[] = {TX(143), ({ const Value t115388[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115388, uint32_t(4)); })}; invoke(t115386, NM(133), SITE(75258), t115387, uint32_t(2)); }); });
(void)({ const Value t115389 = P15_56864; ({ const Value t115390[] = {({ const Value t115391[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115391, uint32_t(4)); }), TX(119)}; invoke(t115389, NM(116), SITE(75259), t115390, uint32_t(2)); }); });
(void)({ const Value t115392 = P15_56864; ({ const Value t115393[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115392, NM(136), SITE(75260), t115393, uint32_t(4)); }); });
(void)({ const Value t115394[] = {P15_56864, Value(145.0), Value(0.0), sk_56865, helm_56868}; call(G.head_555, undefined, t115394, uint32_t(5)); });
(void)f78(P15_56864, get(get(P15_56864, NM(171), SITE(75261)), NM(1950), SITE(75262)), TX(104));
return undefined;
}
// nose 15643
Value w8391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56943 = c[0]; 
(void)({ Value t115843 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_56943, t115843, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t115844 = P15_56943; ({ const Value t115845[] = {({ const Value t115846[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t115846, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t115844, NM(135), SITE(75416), t115845, uint32_t(4)); }); });
(void)({ const Value t115847[] = {P15_56943, TX(117), ({ const Value t115848[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t115848, uint32_t(4)); })}; call(G.strip_564, undefined, t115847, uint32_t(3)); });
(void)({ const Value t115849[] = {P15_56943, TX(143), ({ const Value t115850[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t115850, uint32_t(5)); })}; call(G.strip_564, undefined, t115849, uint32_t(3)); });
(void)({ const Value t115851 = P15_56943; ({ const Value t115852[] = {({ const Value t115853[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115853, uint32_t(5)); }), TX(165)}; invoke(t115851, NM(116), SITE(75417), t115852, uint32_t(2)); }); });
return undefined;
}
// from2 18435
Value w8522(const Call& c) { (void)c;     Value dx_57612 = c[0]; Value dy_57613 = c[1]; Value k_57614 = c[2]; Value c2_57615 = c[3]; 
double l_57616 = ({ const double t120876 = Jhypot(num(dx_57612), num(dy_57613)); truthy(t120876) ? t120876 : 1.0; });
return made(SHAPE(487), {Value((num(dx_57612) / l_57616)), Value((num(dy_57613) / l_57616)), k_57614, c2_57615});
}
// quadraticCurveTo 18526
Value w8530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57639 = c[0]; Value b_57640 = c[1]; Value x_57641 = c[2]; Value y_57642 = c[3]; 
const Value t120917 = listOf(get(self, NM(81), SITE(77159))); Value X_57643 = element(t120917, 0.0); Value Y_57644 = element(t120917, 1.0);
(void)({ const Value t120918 = self; ({ const Value t120919[] = {add(X_57643, Value((((num(a2_57639) - num(X_57643)) * 2.0) / 3.0))), add(Y_57644, Value((((num(b_57640) - num(Y_57644)) * 2.0) / 3.0))), add(x_57641, Value((((num(a2_57639) - num(x_57641)) * 2.0) / 3.0))), add(y_57642, Value((((num(b_57640) - num(y_57642)) * 2.0) / 3.0))), x_57641, y_57642}; invoke(t120918, NM(338), SITE(77160), t120919, uint32_t(6)); }); });
return undefined;
}
// ease2 19244
Value w8536(const Call& c) { (void)c;     Value v_57664 = c[0]; 
(void)(v_57664 = (less(v_57664, Value(0.0), 0) ? Value(0.0) : (less(v_57664, Value(1.0), 1) ? Value(1.0) : v_57664)));
return Value(({ double t120960 = ({ Value t120959 = v_57664; (num(t120959) * num(v_57664)); }); (t120960 * (3.0 - (2.0 * num(v_57664)))); }));
}
// lamp 19599
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57692 = c[0]; Value dim15_57693 = c[1]; 
double up6_57694 = ({ double t121004 = std::sin(({ Value t121003 = ({ const Value t121002[] = {add(f3_57692, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121002, uint32_t(3)); }); (num(t121003) * G.RAD_609); })); (t121004 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57695 = ({ const Value t121005[] = {Value((2.0 * num(f3_57692)))}; call(G.round4_615, undefined, t121005, uint32_t(1)); }); double coat3_57696 = ({ double t121008 = (0.05 + (0.15 * num(({ const Value t121006[] = {Value(5.0), Value(14.0), f3_57692}; call(G.soft2_611, undefined, t121006, uint32_t(3)); })))); (t121008 + (0.3 * Jpow(std::sin(({ double t121007 = Jmax(0.0, (num(f3_57692) - 3.0)); (t121007 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121009[] = {Value(({ double t121011 = (coat3_57696 * num(seen4_57695)); (t121011 + (0.08 * num(({ const Value t121010[] = {Value(20.0), Value(70.0), f3_57692}; call(G.soft2_611, undefined, t121010, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121009, uint32_t(3)); }), ({ const Value t121012[] = {Value(({ double t121016 = ((up6_57694 < 1.0) ? (((1.0 - up6_57694) * 0.82) * num(dim15_57693)) : 0.0); (t121016 + ({ double t121015 = (0.1 * (1.0 - num(({ const Value t121013[] = {Value(0.03), Value(0.3), seen4_57695}; call(G.soft2_611, undefined, t121013, uint32_t(3)); })))); (t121015 * num(({ const Value t121014[] = {Value((-24.0)), Value((-4.0)), f3_57692}; call(G.soft2_611, undefined, t121014, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121012, uint32_t(3)); })});
}
// function 23999
Value w8655(const Call& c) { (void)c;     Value a2_58029 = c[0]; 
return ({ const Value t121695 = ({ const Value t121693 = a2_58029; ({ const Value t121694[] = {TX(1)}; invoke(t121693, NM(20), SITE(77618), t121694, uint32_t(1)); }); }); ({ const Value t121696[] = {global(NM(305), SITE(77619))}; invoke(t121695, NM(16), SITE(77620), t121696, uint32_t(1)); }); });
}
// bonnet 26132
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58359 = c[0]; 
Value b_58360 = ({ const Value t123381[] = {TX(8427)}; call(G.shut_739, undefined, t123381, uint32_t(1)); });
(void)({ const Value t123382 = P15_58359; ({ const Value t123383[] = {b_58360, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123382, NM(127), SITE(78195), t123383, uint32_t(4)); }); });
(void)({ const Value t123384 = P15_58359; ({ const Value t123385[] = {({ const Value t123386[] = {TX(8428)}; call(G.run2_740, undefined, t123386, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123384, NM(117), SITE(78196), t123385, uint32_t(4)); }); });
(void)({ const Value t123387 = P15_58359; ({ const Value t123388[] = {({ const Value t123389[] = {TX(8429)}; call(G.run2_740, undefined, t123389, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123387, NM(117), SITE(78197), t123388, uint32_t(4)); }); });
(void)({ const Value t123390 = P15_58359; ({ const Value t123391[] = {({ const Value t123392[] = {TX(8430)}; call(G.run2_740, undefined, t123392, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123390, NM(117), SITE(78198), t123391, uint32_t(4)); }); });
(void)({ const Value t123393 = P15_58359; ({ const Value t123394[] = {({ const Value t123395[] = {TX(8431)}; call(G.shut_739, undefined, t123395, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123393, NM(127), SITE(78199), t123394, uint32_t(4)); }); });
return undefined;
}
// draw 27166
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58524 = c[0]; 
(void)({ const Value t125533 = P15_58524; ({ const Value t125534[] = {TX(8840), Value(1.0), TX(116), Value(1.0)}; invoke(t125533, NM(128), SITE(78907), t125534, uint32_t(4)); }); });
(void)({ const Value t125535 = P15_58524; ({ const Value t125536[] = {({ const Value t125537[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125537, uint32_t(4)); }), TX(116)}; invoke(t125535, NM(129), SITE(78908), t125536, uint32_t(2)); }); });
(void)({ const Value t125538 = P15_58524; ({ const Value t125539[] = {({ const Value t125540[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_741, undefined, t125540, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t125538, NM(148), SITE(78909), t125539, uint32_t(4)); }); });
(void)({ const Value t125541 = P15_58524; ({ const Value t125542[] = {({ const Value t125543[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_741, undefined, t125543, uint32_t(4)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125541, NM(128), SITE(78910), t125542, uint32_t(4)); }); });
(void)({ const Value t125544[] = {P15_58524, ({ const Value t125545[] = {TX(8841)}; call(G.run2_740, undefined, t125545, uint32_t(1)); }), Value(2.8), TX(116), Value(0.7)}; call(G.tube4_756, undefined, t125544, uint32_t(5)); });
Value grip2_58525 = ({ const Value t125546[] = {TX(8842)}; call(G.half_737, undefined, t125546, uint32_t(1)); });
(void)({ const Value t125547 = P15_58524; ({ const Value t125548[] = {grip2_58525, TX(116)}; invoke(t125547, NM(116), SITE(78911), t125548, uint32_t(2)); }); });
(void)({ const Value t125549 = P15_58524; ({ const Value t125550[] = {grip2_58525, Value((-1.2)), Value(6.0), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(83.0)})}), listed({Value(0.45), TX(116)}), listed({Value(0.6), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(1.0), TX(92)})})}; invoke(t125549, NM(127), SITE(78912), t125550, uint32_t(4)); }); });
(void)({ const Value t125551 = P15_58524; ({ const Value t125552[] = {grip2_58525, Value(0.4), TX(70), Value(0.65)}; invoke(t125551, NM(117), SITE(78913), t125552, uint32_t(4)); }); });
for (Walk t125553(listed({Value(0.6), Value(4.2)})); t125553.next();) { Value y_58526 = t125553.now();
{
(void)({ const Value t125554 = P15_58524; ({ const Value t125555[] = {({ const Value t125556[] = {Value(4.9), y_58526, Value(1.0)}; call(G.ov4_741, undefined, t125556, uint32_t(3)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t125554, NM(129), SITE(78914), t125555, uint32_t(2)); }); });
(void)({ const Value t125557 = P15_58524; ({ const Value t125558[] = {({ const Value t125559[] = {Value(4.9), y_58526, Value(1.0)}; call(G.ov4_741, undefined, t125559, uint32_t(3)); }), Value(0.25), TX(70), Value(0.6)}; invoke(t125557, NM(128), SITE(78915), t125558, uint32_t(4)); }); });
(void)({ const Value t125560 = P15_58524; ({ const Value t125561[] = {({ const Value t125562[] = {Value(4.9), y_58526, Value(0.45)}; call(G.ov4_741, undefined, t125562, uint32_t(3)); }), TX(70)}; invoke(t125560, NM(129), SITE(78916), t125561, uint32_t(2)); }); });
}
}
(void)({ const Value t125563 = P15_58524; ({ const Value t125564[] = {({ const Value t125565[] = {Value((-2.8)), Value(1.5), Value(5.6), Value(1.8), Value(0.9)}; call(G.box4_742, undefined, t125565, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125563, NM(116), SITE(78917), t125564, uint32_t(2)); }); });
(void)({ const Value t125566[] = {P15_58524, ({ const Value t125567[] = {TX(8843)}; call(G.run2_740, undefined, t125567, uint32_t(1)); }), Value(1.1), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125566, uint32_t(5)); });
(void)({ const Value t125568 = P15_58524; ({ const Value t125569[] = {({ const Value t125570[] = {TX(8844)}; call(G.shut_739, undefined, t125570, uint32_t(1)); }), TX(116)}; invoke(t125568, NM(129), SITE(78918), t125569, uint32_t(2)); }); });
(void)({ const Value t125571 = P15_58524; ({ const Value t125572[] = {({ const Value t125573[] = {TX(8844)}; call(G.shut_739, undefined, t125573, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125571, NM(128), SITE(78919), t125572, uint32_t(4)); }); });
(void)({ const Value t125574[] = {P15_58524, TX(8845), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125574, uint32_t(5)); });
(void)({ const Value t125575[] = {P15_58524, TX(8846), Value(5.6), TX(116), Value(0.5)}; call(G.tube4_756, undefined, t125575, uint32_t(5)); });
return undefined;
}
// front 29166
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59003 = c[0]; 
Value D11_59004 = ({ const Value t128090[] = {G.F35_824}; call(G.sym_803, undefined, t128090, uint32_t(1)); });
(void)({ const Value t128091 = P15_59003; ({ const Value t128092[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t128091, NM(150), SITE(79902), t128092, uint32_t(3)); }); });
(void)({ const Value t128093 = P15_59003; ({ const Value t128094[] = {D11_59004}; invoke(t128093, NM(116), SITE(79903), t128094, uint32_t(1)); }); });
(void)({ const Value t128095[] = {P15_59003, D11_59004, Value(84.7), Value(19.0), Value(137.5)}; call(G.round6_807, undefined, t128095, uint32_t(5)); });
(void)({ const Value t128096[] = {P15_59003, D11_59004, Value(21.0), Value(25.0), Value(30.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128096, uint32_t(7)); });
Value W9_59005 = TX(9314);
(void)({ const Value t128097[] = {P15_59003, W9_59005, TX(9315), Value(92.0), Value(129.0)}; call(G.pane3_810, undefined, t128097, uint32_t(5)); });
(void)({ const Value t128098 = P15_59003; ({ const Value t128099[] = {TX(9316), Value(0.9), TX(70), Value(1.0)}; invoke(t128098, NM(117), SITE(79904), t128099, uint32_t(4)); }); });
(void)({ const Value t128100 = P15_59003; ({ const Value t128101[] = {TX(9317), Value(0.9), TX(70), Value(1.0)}; invoke(t128100, NM(117), SITE(79905), t128101, uint32_t(4)); }); });
Value N8_59006 = TX(9318);
(void)({ const Value t128102 = P15_59003; ({ const Value t128103[] = {N8_59006, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.65)}), listed({Value(0.45), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t128102, NM(127), SITE(79906), t128103, uint32_t(4)); }); });
(void)({ const Value t128104 = P15_59003; ({ const Value t128105[] = {TX(9319), Value(0.5), TX(123), Value(0.8)}; invoke(t128104, NM(128), SITE(79907), t128105, uint32_t(4)); }); });
(void)({ const Value t128106 = P15_59003; ({ const Value t128107[] = {TX(9320), Value(1.5), TX(281), Value(0.28)}; invoke(t128106, NM(128), SITE(79908), t128107, uint32_t(4)); }); });
(void)({ const Value t128108 = P15_59003; ({ const Value t128109[] = {({ const Value t128110[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_805, undefined, t128110, uint32_t(4)); }), TX(70), Value(0.8)}; invoke(t128108, NM(129), SITE(79909), t128109, uint32_t(3)); }); });
Value G22_59007 = TX(9321);
(void)({ const Value t128111 = P15_59003; ({ const Value t128112[] = {G22_59007, TX(152)}; invoke(t128111, NM(116), SITE(79910), t128112, uint32_t(2)); }); });
(void)({ const Value t128113 = P15_59003; ({ const Value t128114[] = {G22_59007, Value(0.4), TX(123), Value(0.8)}; invoke(t128113, NM(117), SITE(79911), t128114, uint32_t(4)); }); });
(void)({ const Value t128115 = P15_59003; ({ const Value t128116[] = {TX(9322), TX(70)}; invoke(t128115, NM(116), SITE(79912), t128116, uint32_t(2)); }); });
for (Walk t128117(listed({Value(67.2), Value(70.8)})); t128117.next();) { Value y_59011 = t128117.now();
(void)({ const Value t128118 = P15_59003; ({ const Value t128119[] = {glue({TX(9323), y_59011, TX(9324), add(y_59011, Value(0.5)), TX(9325), add(y_59011, Value(0.5)), TX(9326), y_59011}), Value(1.1), TX(129), Value(0.8)}; invoke(t128118, NM(117), SITE(79913), t128119, uint32_t(4)); }); });
}
Value L5_59008 = TX(9327);
(void)({ const Value t128120 = P15_59003; ({ const Value t128121[] = {L5_59008, TX(70)}; invoke(t128120, NM(129), SITE(79914), t128121, uint32_t(2)); }); });
(void)({ const Value t128122 = P15_59003; ({ const Value t128123[] = {TX(9328), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t128122, NM(129), SITE(79915), t128123, uint32_t(2)); }); });
(void)({ const Value t128124 = P15_59003; ({ const Value t128125[] = {({ const Value t128126[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_805, undefined, t128126, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t128124, NM(129), SITE(79916), t128125, uint32_t(2)); }); });
(void)({ const Value t128127 = P15_59003; ({ const Value t128128[] = {TX(117), ({ const Value t128129[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_805, undefined, t128129, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t128127, NM(133), SITE(79917), t128128, uint32_t(3)); }); });
(void)({ const Value t128130 = P15_59003; ({ const Value t128131[] = {TX(9329), Value(0.35), TX(129), Value(0.7)}; invoke(t128130, NM(128), SITE(79918), t128131, uint32_t(4)); }); });
(void)({ const Value t128132 = P15_59003; ({ const Value t128133[] = {TX(143), TX(9330), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t128132, NM(133), SITE(79919), t128133, uint32_t(3)); }); });
{ double x_59012 = 66.0;
for (; (x_59012 < 79.0); (void)(x_59012 = (x_59012 + 1.7))) {
(void)({ const Value t128135 = P15_59003; ({ const Value t128136[] = {glue({TX(89), Value(x_59012), TX(9331), Value(x_59012), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_59012 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(129), Value(0.55)}; invoke(t128135, NM(128), SITE(79920), t128136, uint32_t(4)); }); });
} }
(void)({ const Value t128137 = P15_59003; ({ const Value t128138[] = {L5_59008, Value(0.45), TX(123), Value(0.8)}; invoke(t128137, NM(128), SITE(79921), t128138, uint32_t(4)); }); });
(void)({ const Value t128139 = P15_59003; ({ const Value t128140[] = {TX(9332), Value(0.4), TX(123), Value(0.6)}; invoke(t128139, NM(128), SITE(79922), t128140, uint32_t(4)); }); });
(void)({ const Value t128141 = P15_59003; ({ const Value t128142[] = {TX(9333), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128141, NM(127), SITE(79923), t128142, uint32_t(4)); }); });
Value K2_59009 = TX(9334);
(void)({ const Value t128143 = P15_59003; ({ const Value t128144[] = {K2_59009, TX(119)}; invoke(t128143, NM(129), SITE(79924), t128144, uint32_t(2)); }); });
(void)({ const Value t128145 = P15_59003; ({ const Value t128146[] = {K2_59009, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128145, NM(135), SITE(79925), t128146, uint32_t(4)); }); });
(void)({ const Value t128147 = P15_59003; ({ const Value t128148[] = {K2_59009, Value(0.4), TX(123), Value(0.7)}; invoke(t128147, NM(128), SITE(79926), t128148, uint32_t(4)); }); });
Value M7_59010 = TX(9335);
(void)({ const Value t128149 = P15_59003; ({ const Value t128150[] = {M7_59010, TX(70)}; invoke(t128149, NM(116), SITE(79927), t128150, uint32_t(2)); }); });
for (Walk t128151(listed({Value(31.6), Value(35.0)})); t128151.next();) { Value y_59013 = t128151.now();
(void)({ const Value t128152 = P15_59003; ({ const Value t128153[] = {glue({TX(9336), y_59013, TX(9337), y_59013}), Value(0.7), TX(129), Value(0.5)}; invoke(t128152, NM(117), SITE(79928), t128153, uint32_t(4)); }); });
}
(void)({ const Value t128154 = P15_59003; ({ const Value t128155[] = {M7_59010, Value(0.45), TX(123), Value(0.7)}; invoke(t128154, NM(117), SITE(79929), t128155, uint32_t(4)); }); });
(void)({ const Value t128156 = P15_59003; ({ const Value t128157[] = {({ const Value t128158[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128158, uint32_t(5)); }), TX(70)}; invoke(t128156, NM(116), SITE(79930), t128157, uint32_t(2)); }); });
(void)({ const Value t128159 = P15_59003; ({ const Value t128160[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t128159, NM(136), SITE(79931), t128160, uint32_t(4)); }); });
return undefined;
}
// rear 32716
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59964 = c[0]; 
Value D11_59965 = ({ const Value t134177[] = {G.B42_885}; call(G.sym_803, undefined, t134177, uint32_t(1)); });
(void)({ const Value t134178 = P15_59964; ({ const Value t134179[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134178, NM(150), SITE(82292), t134179, uint32_t(3)); }); });
(void)({ const Value t134180[] = {P15_59964, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134180, uint32_t(4)); });
(void)({ const Value t134181 = P15_59964; ({ const Value t134182[] = {D11_59965}; invoke(t134181, NM(116), SITE(82293), t134182, uint32_t(1)); }); });
(void)({ const Value t134183[] = {P15_59964, D11_59965, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134183, uint32_t(5)); });
(void)({ const Value t134184[] = {P15_59964, D11_59965, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134184, uint32_t(7)); });
if (!truthy(get(get(P15_59964, NM(171), SITE(82294)), NM(1185), SITE(82295)))) {
(void)({ const Value t134185 = P15_59964; ({ const Value t134186[] = {TX(10530), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134185, NM(129), SITE(82296), t134186, uint32_t(2)); }); });
}
(void)({ const Value t134187 = P15_59964; ({ const Value t134188[] = {TX(10531), Value(0.5), TX(123), Value(0.5)}; invoke(t134187, NM(128), SITE(82297), t134188, uint32_t(4)); }); });
Value V5_59966 = TX(10532);
(void)({ const Value t134189 = P15_59964; ({ const Value t134190[] = {V5_59966, TX(70)}; invoke(t134189, NM(129), SITE(82298), t134190, uint32_t(2)); }); });
(void)({ const Value t134191 = P15_59964; ({ const Value t134192[] = {V5_59966, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134191, NM(135), SITE(82299), t134192, uint32_t(4)); }); });
(void)({ const Value t134193 = P15_59964; ({ const Value t134194[] = {V5_59966, Value(0.7), TX(70), Value(0.95)}; invoke(t134193, NM(128), SITE(82300), t134194, uint32_t(4)); }); });
{ double y_59971 = 91.0;
for (; (y_59971 < 107.0); (void)(y_59971 = (y_59971 + 2.6))) {
(void)({ const Value t134196 = P15_59964; ({ const Value t134197[] = {glue({TX(89), Value((20.8 - ((y_59971 - 89.0) * 0.19))), TX(1), Value(y_59971), TX(69), Value((53.0 - ((y_59971 - 90.0) * 0.62))), TX(1), Value((y_59971 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134196, NM(128), SITE(82301), t134197, uint32_t(4)); }); });
} }
Value K2_59967 = TX(10533);
(void)({ const Value t134198 = P15_59964; ({ const Value t134199[] = {K2_59967}; invoke(t134198, NM(116), SITE(82302), t134199, uint32_t(1)); }); });
(void)({ const Value t134200 = P15_59964; ({ const Value t134201[] = {K2_59967, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134200, NM(127), SITE(82303), t134201, uint32_t(4)); }); });
(void)({ const Value t134202 = P15_59964; ({ const Value t134203[] = {TX(10534), Value(0.4), TX(123), Value(0.6)}; invoke(t134202, NM(117), SITE(82304), t134203, uint32_t(4)); }); });
for (Walk t134204(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134204.next();) { Value y_59972 = t134204.now();
{
double e_59973 = (20.0 - ((num(y_59972) - 88.6) * 0.18));
(void)({ const Value t134205 = P15_59964; ({ const Value t134206[] = {glue({TX(89), Value((e_59973 - 3.4)), TX(1), y_59972, TX(69), Value((e_59973 - 0.5)), TX(1), add(y_59972, Value(0.5)), TX(69), Value((e_59973 - 1.1)), TX(1), add(y_59972, Value(3.6)), TX(69), Value((e_59973 - 3.8)), TX(1), add(y_59972, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134205, NM(129), SITE(82305), t134206, uint32_t(3)); }); });
}
}
Value J4_59968 = TX(10535);
(void)({ const Value t134207 = P15_59964; ({ const Value t134208[] = {J4_59968, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134207, NM(116), SITE(82306), t134208, uint32_t(2)); }); });
{ double x_59974 = (-23.0);
for (; (x_59974 < 24.0); (void)(x_59974 = (x_59974 + 1.8))) {
(void)({ const Value t134210 = P15_59964; ({ const Value t134211[] = {glue({TX(89), Value(x_59974), TX(10536), Value((x_59974 * 1.03)), TX(10537)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134210, NM(117), SITE(82307), t134211, uint32_t(4)); }); });
} }
(void)({ const Value t134212 = P15_59964; ({ const Value t134213[] = {J4_59968, Value(0.4), TX(123), Value(0.7)}; invoke(t134212, NM(117), SITE(82308), t134213, uint32_t(4)); }); });
for (Walk t134214(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134214.next();) { const Value t134215 = listOf(t134214.now()); Value a2_59975 = element(t134215, 0.0); Value b_59976 = element(t134215, 1.0);
(void)({ const Value t134216 = P15_59964; ({ const Value t134217[] = {glue({TX(89), a2_59975, TX(10538), b_59976, TX(10539), Value((num(b_59976) - 1.0)), TX(10540), add(a2_59975, Value(1.0)), TX(10541)}), TX(70), Value(0.85)}; invoke(t134216, NM(129), SITE(82309), t134217, uint32_t(3)); }); });
}
(void)({ const Value t134218 = P15_59964; ({ const Value t134219[] = {TX(10542), Value(0.55), TX(123), Value(0.7)}; invoke(t134218, NM(117), SITE(82310), t134219, uint32_t(4)); }); });
Value G22_59969 = ({ const Value t134220[] = {TX(10543)}; call(G.sym_803, undefined, t134220, uint32_t(1)); });
(void)({ const Value t134221 = P15_59964; ({ const Value t134222[] = {G22_59969, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134221, NM(116), SITE(82311), t134222, uint32_t(2)); }); });
(void)({ const Value t134223 = P15_59964; ({ const Value t134224[] = {G22_59969, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134223, NM(127), SITE(82312), t134224, uint32_t(4)); }); });
{ double y_59977 = 64.0;
for (; (y_59977 < 80.0); (void)(y_59977 = (y_59977 + 1.5))) {
(void)({ const Value t134226 = P15_59964; ({ const Value t134227[] = {glue({TX(10544), Value(y_59977), TX(9890), Value(y_59977)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134226, NM(117), SITE(82313), t134227, uint32_t(4)); }); });
} }
{ double x_59978 = 6.0;
for (; (x_59978 < 47.0); (void)(x_59978 = (x_59978 + 8.0))) {
(void)({ const Value t134229 = P15_59964; ({ const Value t134230[] = {glue({TX(89), Value(x_59978), TX(10545), Value(x_59978), TX(10546)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134229, NM(128), SITE(82314), t134230, uint32_t(4)); }); });
} }
(void)({ const Value t134231 = P15_59964; ({ const Value t134232[] = {G22_59969, Value(0.5), TX(123), Value(0.8)}; invoke(t134231, NM(117), SITE(82315), t134232, uint32_t(4)); }); });
for (Walk t134233(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134233.next();) { const Value t134234 = listOf(t134233.now()); Value x_59979 = element(t134234, 0.0); Value col_59980 = element(t134234, 1.0); Value on14_59981 = element(t134234, 2.0);
{
(void)({ const Value t134235 = P15_59964; ({ const Value t134236[] = {({ const Value t134237[] = {x_59979, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134237, uint32_t(3)); }), TX(70)}; invoke(t134235, NM(129), SITE(82316), t134236, uint32_t(2)); }); });
(void)({ const Value t134238 = P15_59964; ({ const Value t134239[] = {on14_59981, ({ const Value t134240[] = {x_59979, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134240, uint32_t(3)); }), col_59980}; invoke(t134238, NM(133), SITE(82317), t134239, uint32_t(3)); }); });
if (equal(on14_59981, TX(143))) {
(void)({ const Value t134241 = P15_59964; ({ const Value t134242[] = {TX(60), ({ const Value t134243[] = {x_59979, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134243, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134241, NM(133), SITE(82318), t134242, uint32_t(3)); }); });
}
(void)({ const Value t134244 = P15_59964; ({ const Value t134245[] = {({ const Value t134246[] = {x_59979, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134246, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134244, NM(135), SITE(82319), t134245, uint32_t(4)); }); });
(void)({ const Value t134247 = P15_59964; ({ const Value t134248[] = {({ const Value t134249[] = {x_59979, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134249, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134247, NM(128), SITE(82320), t134248, uint32_t(4)); }); });
(void)({ const Value t134250 = P15_59964; ({ const Value t134251[] = {({ const Value t134252[] = {x_59979, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134252, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134250, NM(128), SITE(82321), t134251, uint32_t(4)); }); });
(void)({ const Value t134253 = P15_59964; ({ const Value t134254[] = {({ const Value t134255[] = {Value((num(x_59979) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134255, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134253, NM(129), SITE(82322), t134254, uint32_t(3)); }); });
}
}
(void)({ const Value t134256 = P15_59964; ({ const Value t134257[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134256, NM(136), SITE(82323), t134257, uint32_t(4)); }); });
for (Walk t134258(listed({Value(57.6), Value(52.0)})); t134258.next();) { Value y_59982 = t134258.now();
{
for (Walk t134259(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134259.next();) { const Value t134260 = listOf(t134259.now()); Value a2_59983 = element(t134260, 0.0); Value b_59984 = element(t134260, 1.0);
{
(void)({ const Value t134261 = P15_59964; ({ const Value t134262[] = {glue({TX(89), add(a2_59983, Value(1.0)), TX(1), Value((num(y_59982) - 1.5)), TX(69), Value((num(b_59984) - (less(y_59982, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_59982) - 1.5)), TX(124), add(b_59984, Value(0.6)), TX(1), Value((num(y_59982) - 0.6)), TX(67), add(b_59984, Value(0.6)), TX(1), add(y_59982, Value(0.8)), TX(67), Value((num(b_59984) - 0.4)), TX(1), add(y_59982, Value(1.5)), TX(69), add(a2_59983, Value(1.0)), TX(1), add(y_59982, Value(1.5)), TX(124), Value((num(a2_59983) - 0.4)), TX(1), add(y_59982, Value(0.8)), TX(67), Value((num(a2_59983) - 0.4)), TX(1), Value((num(y_59982) - 0.8)), TX(67), add(a2_59983, Value(1.0)), TX(1), Value((num(y_59982) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134261, NM(129), SITE(82324), t134262, uint32_t(3)); }); });
(void)({ const Value t134263 = P15_59964; ({ const Value t134264[] = {glue({TX(89), add(a2_59983, Value(1.0)), TX(1), Value((num(y_59982) - 1.7)), TX(69), Value((num(b_59984) - 1.0)), TX(1), Value((num(y_59982) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134263, NM(128), SITE(82325), t134264, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134265 = P15_59964; ({ const Value t134266[] = {TX(144), ({ const Value t134267[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134267, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134265, NM(133), SITE(82326), t134266, uint32_t(3)); }); });
(void)({ const Value t134268 = P15_59964; ({ const Value t134269[] = {({ const Value t134270[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134270, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134268, NM(116), SITE(82327), t134269, uint32_t(2)); }); });
(void)({ const Value t134271 = P15_59964; ({ const Value t134272[] = {({ const Value t134273[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134273, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134271, NM(129), SITE(82328), t134272, uint32_t(2)); }); });
(void)({ const Value t134274 = P15_59964; ({ const Value t134275[] = {({ const Value t134276[] = {TX(10547)}; call(G.sym_803, undefined, t134276, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134274, NM(127), SITE(82329), t134275, uint32_t(4)); }); });
Value U2_59970 = ({ const Value t134277[] = {TX(10548)}; call(G.sym_803, undefined, t134277, uint32_t(1)); });
(void)({ const Value t134278 = P15_59964; ({ const Value t134279[] = {U2_59970, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134278, NM(116), SITE(82330), t134279, uint32_t(2)); }); });
(void)({ const Value t134280 = P15_59964; ({ const Value t134281[] = {U2_59970, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134280, NM(127), SITE(82331), t134281, uint32_t(4)); }); });
(void)({ const Value t134282 = P15_59964; ({ const Value t134283[] = {U2_59970, Value(0.5), TX(123), Value(0.8)}; invoke(t134282, NM(117), SITE(82332), t134283, uint32_t(4)); }); });
for (Walk t134284(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134284.next();) { Value x_59985 = t134284.now();
(void)({ const Value t134285 = P15_59964; ({ const Value t134286[] = {x_59985, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134285, NM(153), SITE(82333), t134286, uint32_t(5)); }); });
}
for (Walk t134287(listed({Value(6.0), Value(38.0)})); t134287.next();) { Value x_59986 = t134287.now();
(void)({ const Value t134288 = P15_59964; ({ const Value t134289[] = {glue({TX(89), x_59986, TX(9980), x_59986, TX(10549)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134288, NM(128), SITE(82334), t134289, uint32_t(4)); }); });
}
(void)({ const Value t134290 = P15_59964; ({ const Value t134291[] = {TX(10550), Value(0.4), TX(123), Value(0.28)}; invoke(t134290, NM(128), SITE(82335), t134291, uint32_t(4)); }); });
return undefined;
}
// draw 35543
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60935 = c[0]; Value L5_60936 = c[1]; Value X_60937 = c[2]; 
const Value t139445 = listOf(({ const Value t139444[] = {P15_60935, L5_60936, X_60937, made(SHAPE(1477), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139444, uint32_t(4)); })); Value x_60938 = element(t139445, 0.0); Value y_60939 = element(t139445, 1.0);
(void)({ const Value t139446[] = {P15_60935, ({ const Value t139447[] = {Value((num(x_60938) * 0.66)), Value(0.0), Value((num(x_60938) * 0.34)), Value((num(y_60939) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139447, uint32_t(5)); }), Value(0.0), y_60939, Value(0.1)}; call(G.raise_929, undefined, t139446, uint32_t(5)); });
(void)({ const Value t139448[] = {P15_60935, ({ const Value t139449[] = {Value((num(x_60938) * 0.66)), Value(0.0), Value((num(x_60938) * 0.34)), Value((num(y_60939) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139449, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139448, uint32_t(4)); });
Value q2_60940 = ({ const Value t139450[] = {Value((num(L5_60936) - 26.0))}; call(X_60937, undefined, t139450, uint32_t(1)); });
(void)({ const Value t139451[] = {P15_60935, Value((num(({ const Value t139452[] = {Value(4.0)}; call(X_60937, undefined, t139452, uint32_t(1)); })) * 0.86)), Value((num(q2_60940) * 0.76)), Value(0.0), add(L5_60936, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139451, uint32_t(8)); });
(void)({ const Value t139453[] = {P15_60935, Value((num(q2_60940) * 0.54)), Value((num(q2_60940) * 0.88)), Value((num(L5_60936) - 36.0)), Value((num(L5_60936) - 15.0))}; call(G.lid3_933, undefined, t139453, uint32_t(5)); });
return undefined;
}
// function 35669
Value w9219(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61042 = c.fn->held_()[0];  const Value t139622 = listOf(c[0]); Value b_61043 = element(t139622, 0.0); Value h4_61044 = element(t139622, 1.0); Value c2_61045 = element(t139622, 2.0); 
return ({ Arr* t139623 = array(2); spread(t139623, ({ const Value t139624 = self; ({ const Value t139625[] = {b_61043, h4_61044, o_61042}; invoke(t139624, NM(81), SITE(84065), t139625, uint32_t(3)); }); })); t139623->push(c2_61045); Value{t139623}; });
}
// f 35675
Value w9222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61051 = c[0]; Value col_61052 = c[1]; Value t139636 = c[2]; if (t139636.undef()) t139636 = Value(1.0); Value a2_61053 = t139636; Value t139637 = c[3]; if (t139637.undef()) t139637 = Value(0.0); Value o_61054 = t139637; 
(void)({ const Value t139638 = get(self, NM(876), SITE(84072)); ({ const Value t139639[] = {({ const Value t139640 = self; ({ const Value t139641[] = {t_61051, Value(true), o_61054}; invoke(t139640, NM(550), SITE(84073), t139641, uint32_t(3)); }); }), col_61052, a2_61053}; invoke(t139638, NM(116), SITE(84074), t139639, uint32_t(3)); }); });
return undefined;
}
// door 36527
Value w9295(const Call& c) { (void)c;     Value D11_61361 = c[0]; 
(void)({ const Value t140803 = D11_61361; ({ const Value t140804[] = {({ const Value t140805 = D11_61361; ({ const Value t140806[] = {Value(0.0), Value(60.0)}; invoke(t140805, NM(1266), SITE(84666), t140806, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140803, NM(127), SITE(84667), t140804, uint32_t(2)); }); });
(void)({ const Value t140807 = D11_61361; ({ const Value t140808[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t140807, NM(117), SITE(84668), t140808, uint32_t(4)); }); });
(void)({ const Value t140809 = D11_61361; ({ const Value t140810[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t140809, NM(117), SITE(84669), t140810, uint32_t(4)); }); });
(void)({ const Value t140811 = D11_61361; ({ const Value t140812[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t140811, NM(117), SITE(84670), t140812, uint32_t(4)); }); });
{ double b_61362 = 2.0;
for (; (b_61362 < 60.0); (void)(b_61362 = (b_61362 + 5.0))) {
(void)({ const Value t140814 = D11_61361; ({ const Value t140815[] = {({ const Value t140816 = D11_61361; ({ const Value t140817[] = {Value(b_61362), Value(1.5), Value(0.5)}; invoke(t140816, NM(15), SITE(84671), t140817, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140814, NM(116), SITE(84672), t140815, uint32_t(2)); }); });
} }
{ double h4_61363 = 6.0;
for (; (h4_61363 < 44.0); (void)(h4_61363 = (h4_61363 + 5.0))) {
{
(void)({ const Value t140819 = D11_61361; ({ const Value t140820[] = {({ const Value t140821 = D11_61361; ({ const Value t140822[] = {Value(22.4), Value(h4_61363), Value(0.5)}; invoke(t140821, NM(15), SITE(84673), t140822, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140819, NM(116), SITE(84674), t140820, uint32_t(2)); }); });
(void)({ const Value t140823 = D11_61361; ({ const Value t140824[] = {({ const Value t140825 = D11_61361; ({ const Value t140826[] = {Value(2.0), Value(h4_61363), Value(0.5)}; invoke(t140825, NM(15), SITE(84675), t140826, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140823, NM(116), SITE(84676), t140824, uint32_t(2)); }); });
}
} }
(void)({ const Value t140827 = D11_61361; ({ const Value t140828[] = {({ const Value t140829 = D11_61361; ({ const Value t140830[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t140829, NM(476), SITE(84677), t140830, uint32_t(5)); }); }), TX(70)}; invoke(t140827, NM(116), SITE(84678), t140828, uint32_t(2)); }); });
(void)({ const Value t140831 = D11_61361; ({ const Value t140832[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t140831, NM(117), SITE(84679), t140832, uint32_t(5)); }); });
return undefined;
}
// function 36751
Value w9315(const Call& c) { (void)c;     const Value t141145 = listOf(c[0]); Value u_61432 = element(t141145, 0.0); Value v_61433 = element(t141145, 1.0); 
return listed({u_61432, Value((num(v_61433) - 0.9))});
}
// rest 37530
Value w9357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61596 = c[0]; Value u1_61597 = c[1]; Value low9_61598 = c[2]; 
double w_61599 = (-3.0);
{ double k_61600 = 0.0;
for (; (k_61600 <= 8.0); (k_61600 = (k_61600 + 1.0))) {
{
Value u_61601 = add(u0_61596, Value((({ double t141930 = (num(u1_61597) - num(u0_61596)); (t141930 * k_61600); }) / 8.0))); Value x_61602 = element(({ const Value t141931[] = {get(self, NM(542), SITE(85216)), u_61601, Value(3.0)}; call(G.at3_980, undefined, t141931, uint32_t(3)); }), 0.0);
(void)(w_61599 = ({ double t141936 = w_61599; Jmax(t141936, num(element(({ const Value t141932 = self; ({ const Value t141933[] = {x_61602, Value((Jmin((-8.0), num(({ const Value t141934 = self; ({ const Value t141935[] = {x_61602, Value(0.0)}; invoke(t141934, NM(159), SITE(85217), t141935, uint32_t(2)); }); }))) + 0.5))}; invoke(t141932, NM(158), SITE(85218), t141933, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61598) ? (w_61599 - 6.0) : w_61599)));
}
// edge 38653
Value w9466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61951 = c[0]; 
return ({ const Value t142522 = self; ({ const Value t142523[] = {get(get(self, NM(81), SITE(85638)), NM(529), SITE(85639)), X_61951}; invoke(t142522, NM(2910), SITE(85640), t142523, uint32_t(2)); }); });
}
// function 40795
Value w9612(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62734 = c.fn->held_()[0]; const Value K2_62733 = c.fn->held_()[1]; const Value h4_62735 = c.fn->held_()[2];  Value a2_62737 = c[0]; 
Value u_62738 = ({ const Value t144054[] = {Value((((num(a2_62737) - num(X_62734)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t144054, uint32_t(3)); }); double j_62739 = double(i32(num(u_62738)) | i32(0.0));
return listed({({ const Value t144055 = K2_62733; ({ const Value t144056[] = {a2_62737, Value(54.0)}; invoke(t144055, NM(592), SITE(86792), t144056, uint32_t(2)); }); }), add(({ const Value t144057 = K2_62733; ({ const Value t144058[] = {({ const Value t144059[] = {element(h4_62735, j_62739), element(h4_62735, (j_62739 + 1.0)), Value((num(u_62738) - j_62739))}; call(G.mix3_265, undefined, t144059, uint32_t(3)); }), Value(54.0)}; invoke(t144057, NM(593), SITE(86793), t144058, uint32_t(2)); }); }), Value(1.0))});
}
// matAt 41374
Value w9663(const Call& c) { (void)c;     Value K2_63025 = c[0]; Value z_63026 = c[1]; 
const Value t144754 = K2_63025; needObject(t144754); Value css12_63027 = get(t144754, NM(555), SITE(87198)); Value mixc18_63028 = get(t144754, NM(556), SITE(87199)); Value L5_63029 = get(t144754, NM(207), SITE(87200)); double dark5_63030 = (0.5 * (1.0 - num(get(L5_63029, NM(576), SITE(87201))))); Value mat5_63031 = Value(function(w9664, "mat5", 1, {css12_63027, mixc18_63028, K2_63025, z_63026, L5_63029, Value(dark5_63030)}, 2));
(void)({ const Value t144755 = Value(function(w9665, "", 1, {K2_63025, mat5_63031, css12_63027, mixc18_63028, z_63026, L5_63029, Value(dark5_63030)}, 2)); set(mat5_63031, NM(575), t144755, SITE(87202)); t144755; });
return mat5_63031;
}
// poly2 41715
Value f9704(Value l_63217, Value q2_63218, Value line10_63219, Value c2_63192, Value K2_63188) { if (missing(line10_63219)) line10_63219 = Value(true); 
(void)({ const Value t145260 = c2_63192; invoke(t145260, NM(119), SITE(87537), nullptr, uint32_t(0)); });
(void)({ const Value t145261 = l_63217; ({ const Value t145262[] = {Value(function(w9705, "", 2, {c2_63192}, 2))}; invoke(t145261, NM(21), SITE(87538), t145262, uint32_t(1)); }); });
(void)({ const Value t145263 = c2_63192; invoke(t145263, NM(277), SITE(87539), nullptr, uint32_t(0)); });
(void)({ const Value t145264 = q2_63218; set(c2_63192, NM(27), t145264, SITE(87540)); t145264; });
(void)({ const Value t145265 = c2_63192; invoke(t145265, NM(204), SITE(87541), nullptr, uint32_t(0)); });
if (truthy(line10_63219)) {
{
(void)({ const Value t145268 = ({ const Value t145266 = K2_63188; ({ const Value t145267[] = {get(K2_63188, NM(49), SITE(87542)), Value(0.5)}; invoke(t145266, NM(555), SITE(87543), t145267, uint32_t(2)); }); }); set(c2_63192, NM(289), t145268, SITE(87544)); t145268; });
(void)({ const double t145269 = 0.8; set(c2_63192, NM(290), Value(t145269), SITE(87545)); t145269; });
(void)({ const Value t145270 = c2_63192; invoke(t145270, NM(291), SITE(87546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inIndia 42148
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value w_63416 = c[0]; Value i_63417 = c[1]; 
return Value((equal(get(get(w_63416, NM(104), SITE(87878)), NM(80), SITE(87879)), TX(509)) && equal(({ const Value t145757[] = {w_63416, get(i_63417, NM(103), SITE(87880))}; call(G.peopleAt_991, undefined, t145757, uint32_t(2)); }), TX(1293))));
}
// function 42157
Value w9750(const Call& c) { Globals& G = *now_; (void)c;     Value x_63428 = c[0]; 
return ({ Value t145781 = ({ const Value t145779 = G.SWEPT_1304; ({ const Value t145780[] = {Value(Jmax(num(x_63428), (-11.5))), Value(15.7)}; invoke(t145779, NM(140), SITE(87892), t145780, uint32_t(2)); }); }); add(t145781, get(G.SWEPT_1304, NM(68), SITE(87893))); });
}
// function 42160
Value w9756(const Call& c) { (void)c;      
return Value(4.97);
}
// function 42160
Value w9757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145790 = ({ const Value t145788 = G.FAMILY_1290; ({ const Value t145789[] = {Value(12.0)}; invoke(t145788, NM(140), SITE(87898), t145789, uint32_t(1)); }); }); add(t145790, get(G.FAMILY_1290, NM(174), SITE(87899))); });
}
// text 42251
Value w9777(const Call& c) { (void)c;   const Value B14_63453 = c.fn->held_()[0]; const Value y_63470 = c.fn->held_()[1];  Value t_63507 = c[0]; Value x_63508 = c[1]; Value u_63509 = c[2]; Value h4_63510 = c[3]; Value f3_63511 = c[4]; Value w_63512 = c[5]; Value l_63513 = c[6]; 
return ({ const Value t145959 = B14_63453; ({ const Value t145960[] = {t_63507, add(Value(3.0), x_63508), ({ Value t145961 = add(y_63470, Value(0.2)); add(t145961, Value((num(u_63509) * 1.5))); }), Value((num(h4_63510) * 1.5)), f3_63511, w_63512, l_63513}; invoke(t145959, NM(39), SITE(87997), t145960, uint32_t(7)); }); });
}
// function 42310
Value w9786(const Call& c) { (void)c;     Value __63568 = c[0]; Value e_63569 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63569) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63569) * 0.4))), Value(0.42)})});
}
// farm 42935
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63844 = c[0]; Value i_63845 = c[1]; Value T6_63846 = c[2]; 
const Value t146865 = T6_63846; needObject(t146865); Value m3_63847 = get(t146865, NM(302), SITE(88549)); Value r4_63848 = get(t146865, NM(61), SITE(88550));
(void)({ Value t146867 = get(T6_63846, NM(477), SITE(88551)); Value t146868 = add(get(T6_63846, NM(8), SITE(88552)), Value(1.0)); f583(K2_63844, t146867, t146868, m3_63847, made(SHAPE(1541), {Value((14.0 + (4.0 * num(({ const Value t146866[] = {Value(1.0)}; call(r4_63848, undefined, t146866, uint32_t(1)); }))))), Value(2.0), get(i_63845, NM(492), SITE(88553)), Value(true), get(T6_63846, NM(559), SITE(88554)), get(T6_63846, NM(49), SITE(88555))})); });
(void)({ const Value t146869[] = {K2_63844, ({ Value t146870 = get(T6_63846, NM(477), SITE(88556)); add(t146870, Value((24.0 * num(m3_63847)))); }), add(get(T6_63846, NM(8), SITE(88557)), Value(1.0)), Value((num(m3_63847) * 1.5)), add(get(i_63845, NM(492), SITE(88558)), Value(1.0)), get(T6_63846, NM(559), SITE(88559))}; call(G.hut_1350, undefined, t146869, uint32_t(6)); });
if (less(({ const Value t146871[] = {Value(2.0)}; call(r4_63848, undefined, t146871, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t146872 = K2_63844; needObject(t146872); Value c2_63849 = get(t146872, NM(186), SITE(88560));
(void)({ const Value t146875 = ({ const Value t146873 = T6_63846; ({ const Value t146874[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t146873, NM(559), SITE(88561), t146874, uint32_t(1)); }); }); set(c2_63849, NM(27), t146875, SITE(88562)); t146875; });
(void)({ const Value t146876 = get(T6_63846, NM(49), SITE(88563)); set(c2_63849, NM(289), t146876, SITE(88564)); t146876; });
(void)({ const Value t146877 = c2_63849; invoke(t146877, NM(119), SITE(88565), nullptr, uint32_t(0)); });
(void)({ const Value t146878 = c2_63849; ({ const Value t146879[] = {Value(({ Value t146880 = get(T6_63846, NM(477), SITE(88566)); (num(t146880) - (6.0 * num(m3_63847))); })), Value(({ Value t146881 = get(T6_63846, NM(8), SITE(88567)); (num(t146881) - (9.0 * num(m3_63847))); })), Value((3.6 * num(m3_63847))), Value((9.4 * num(m3_63847)))}; invoke(t146878, NM(120), SITE(88568), t146879, uint32_t(4)); }); });
(void)({ const Value t146882 = c2_63849; ({ const Value t146883[] = {Value(({ Value t146884 = get(T6_63846, NM(477), SITE(88569)); (num(t146884) - (4.2 * num(m3_63847))); })), Value(({ Value t146885 = get(T6_63846, NM(8), SITE(88570)); (num(t146885) - (9.0 * num(m3_63847))); })), Value((1.8 * num(m3_63847))), Value(M_PI), Value(0.0)}; invoke(t146882, NM(275), SITE(88571), t146883, uint32_t(5)); }); });
(void)({ const Value t146886 = c2_63849; invoke(t146886, NM(204), SITE(88572), nullptr, uint32_t(0)); });
(void)({ const Value t146887 = c2_63849; invoke(t146887, NM(291), SITE(88573), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skiers 44059
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64422 = c[0]; Value q2_64423 = c[1]; Value T6_64424 = c[2]; 
{ double j_64425 = 0.0;
for (; (j_64425 < 3.0); (j_64425 = (j_64425 + 1.0))) {
{
Value a2_64426 = ({ const Value t148648[] = {K2_64422, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148649 = T6_64424; ({ const Value t148650[] = {Value(1.0)}; invoke(t148649, NM(61), SITE(89862), t148650, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148648, uint32_t(5)); });
(void)({ const Value t148651 = K2_64422; ({ const Value t148652[] = {Value(({ Value t148655 = ({ Value t148653 = get(q2_64423, NM(103), SITE(89863)); add(t148653, get(a2_64426, NM(7), SITE(89864))); }); (num(t148655) - (({ Value t148654 = get(a2_64426, NM(370), SITE(89865)); (num(t148654) * j_64425); }) * 1.5)); })), get(q2_64423, NM(493), SITE(89866)), ({ Obj* t148656 = object(7); copyInto(t148656, ({ const Value t148657 = K2_64422; ({ const Value t148658[] = {({ Value t148659 = get(q2_64423, NM(495), SITE(89867)); add(t148659, Value(j_64425)); })}; invoke(t148657, NM(631), SITE(89868), t148658, uint32_t(1)); }); })); t148656->put(NM(496), Value(({ double t148660 = ((num(get(a2_64426, NM(474), SITE(89869))) / 0.72) * M_PI); (t148660 + j_64425); }))); t148656->put(NM(84), TX(1078)); t148656->put(NM(297), Value(3.0)); t148656->put(NM(469), ({ Value t148661 = G.HATS_1355; element(t148661, j_64425); })); t148656->put(NM(370), get(a2_64426, NM(370), SITE(89870))); t148656->put(NM(152), Value(((j_64425 == 2.0) ? 0.7 : 1.0))); Value{t148656}; })}; invoke(t148651, NM(505), SITE(89871), t148652, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 46700
Value w10108(const Call& c) { (void)c;   const Value h4_65749 = c.fn->held_()[0];   
return h4_65749;
}
// summer 46792
Value w10129(const Call& c) { (void)c;     Value e_65815 = c[0]; 
return Value((less(get(e_65815, NM(614), SITE(92317)), Value(140.0), 1) && less(get(e_65815, NM(614), SITE(92318)), Value(262.0), 0)));
}
// species 46912
Value w10134(const Call& c) { (void)c;     Value r4_65820 = c[0]; 
return (less(r4_65820, Value(0.4), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : (less(r4_65820, Value(0.75), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)})));
}
// function 47539
Value w10176(const Call& c) { (void)c;     Value b_66021 = c[0]; 
return listed({listed({Value((-8.0)), b_66021}), listed({Value((-2.6)), b_66021})});
}
// dice2 48519
Value w10242(const Call& c) { (void)c;     Value a2_66378 = c[0]; Value b_66379 = c[1]; Value c2_66380 = c[2]; 
Box* n3_66381 = box(Value(0.0));
Value r4_66382 = Value(function(w10243, "r4", 0, {a2_66378, b_66379, c2_66380, Value(reinterpret_cast<uint64_t>(n3_66381), 0)}, 2));
(void)({ const Value t153954 = Value(function(w10244, "", 2, {r4_66382, a2_66378, b_66379, c2_66380, Value(reinterpret_cast<uint64_t>(n3_66381), 0)}, 2)); set(r4_66382, NM(664), t153954, SITE(93192)); t153954; });
(void)({ const Value t153955 = Value(function(w10245, "", 1, {r4_66382, a2_66378, b_66379, c2_66380, Value(reinterpret_cast<uint64_t>(n3_66381), 0)}, 2)); set(r4_66382, NM(267), t153955, SITE(93193)); t153955; });
(void)({ const Value t153956 = Value(function(w10246, "", 1, {r4_66382, a2_66378, b_66379, c2_66380, Value(reinterpret_cast<uint64_t>(n3_66381), 0)}, 2)); set(r4_66382, NM(668), t153956, SITE(93194)); t153956; });
(void)({ const Value t153957 = Value(function(w10247, "", 0, {r4_66382, a2_66378, b_66379, c2_66380, Value(reinterpret_cast<uint64_t>(n3_66381), 0)}, 2)); set(r4_66382, NM(653), t153957, SITE(93195)); t153957; });
return r4_66382;
}
// ask 50777
Value w10360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_66735 = c[0]; 
Value T6_66736 = get(self, NM(790), SITE(93642)); Value s2_66737 = get(T6_66736, NM(103), SITE(93643)); Value me_66738 = ({ const Value t154645 = T6_66736; ({ const Value t154646[] = {Value(({ Value t154647 = get(T6_66736, NM(143), SITE(93644)); Jmax(Jmax(0.0, num(t154647)), num(get(T6_66736, NM(792), SITE(93645)))); }))}; invoke(t154645, NM(159), SITE(93646), t154646, uint32_t(1)); }); }); Value o_66739 = element(({ const Value t154650 = ({ const Value t154648 = get(T6_66736, NM(117), SITE(93647)); ({ const Value t154649[] = {Value(function(w10361, "", 1, {s2_66737, T6_66736, me_66738}, 2))}; invoke(t154648, NM(70), SITE(93648), t154649, uint32_t(1)); }); }); ({ const Value t154651[] = {Value(function(w10362, "", 2, {}, 2))}; invoke(t154650, NM(78), SITE(93649), t154651, uint32_t(1)); }); }), 0.0);
if (!truthy(o_66739)) {
return null;
}
(void)({ const Value t154653 = o_66739; Value t154652 = get(t154653, NM(2955), SITE(93650)); if (t154652.none()) { t154652 = ({ Value t154655 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t154655, std::floor((num(({ const Value t154654 = self; invoke(t154654, NM(1383), SITE(93652), nullptr, uint32_t(0)); })) * 10.0))); }); set(t154653, NM(2955), t154652, SITE(93651)); } t154652; });
if ((({ Value t154657 = get(T6_66736, NM(502), SITE(93653)); (num(t154657) - num(({ const Value t154656 = get(o_66739, NM(2956), SITE(93654)); !t154656.none() ? t154656 : Value((-9.0)); }))); }) < 0.7)) {
return o_66739;
}
(void)({ const Value t154658 = get(T6_66736, NM(502), SITE(93655)); set(o_66739, NM(2956), t154658, SITE(93656)); t154658; });
(void)({ const Value t154660 = add(({ const Value t154659 = get(o_66739, NM(1427), SITE(93657)); truthy(t154659) ? t154659 : Value(0.0); }), Value(1.0)); set(o_66739, NM(1427), t154660, SITE(93658)); t154660; });
if (({ Value t154661 = get(o_66739, NM(1427), SITE(93659)); less(t154661, get(o_66739, NM(2955), SITE(93660)), 0); })) {
return o_66739;
}
double n3_66740 = (6.0 + (4.0 * num(({ const Value t154662 = self; invoke(t154662, NM(1383), SITE(93661), nullptr, uint32_t(0)); }))));
(void)({ const Value t154663 = get(self, NM(2162), SITE(93662)); ({ const Value t154664[] = {made(SHAPE(1612), {o_66739, Value((truthy(slow5_66735) ? (0.9 + (1.4 * num(({ const Value t154665 = self; invoke(t154665, NM(1383), SITE(93663), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t154666 = self; invoke(t154666, NM(1383), SITE(93664), nullptr, uint32_t(0)); })))))), Value(function(w10363, "do", 1, {Value(n3_66740), T6_66736}, 2))})}; invoke(t154663, NM(2), SITE(93665), t154664, uint32_t(1)); }); });
return o_66739;
}
// function 51549
Value w10417(const Call& c) { (void)c;   Box* x_66968 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_66974 = c[0]; 
return ({ const Value t155276 = ({ const Value t155273 = ({ const Value t155270 = listed({TX(54), TX(495), TX(61), TX(622), TX(369), TX(55), TX(623), TX(492)}); ({ const Value t155271[] = {get(i_66974, NM(83), SITE(94307))}; invoke(t155270, NM(443), SITE(94308), t155271, uint32_t(1)); }); }); !truthy(t155273) ? t155273 : Value(({ Value t155272 = get(i_66974, NM(103), SITE(94309)); less(t155272, add(x_66968->v, Value(330.0)), 0); })); }); !truthy(t155276) ? t155276 : Value(({ Value t155275 = ({ const Value t155274 = get(i_66974, NM(101), SITE(94310)); !t155274.none() ? t155274 : get(i_66974, NM(103), SITE(94311)); }); less(t155275, Value((num(x_66968->v) - 330.0)), 1); })); });
}
// function 51618
Value w10433(const Call& c) { (void)c;   const Value T6_67018 = c.fn->held_()[0];  Value a2_67029 = c[0]; Value b_67030 = c[1]; 
return Value(({ double t155442 = f10430(a2_67029, T6_67018); (t155442 - f10430(b_67030, T6_67018)); }));
}
// pace 54246
Value w10647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68278 = c[0]; 
return (truthy(get(p_68278, NM(487), SITE(98040))) ? get(get(get(self, NM(790), SITE(98028)), NM(1110), SITE(98029)), NM(487), SITE(98030)) : ({ const Value t158861 = ({ const Value t158860 = ({ const bool t158858 = !equal(get(p_68278, NM(695), SITE(98031)), TX(621)); !t158858 ? Value(t158858) : get(({ Value t158857 = get(get(get(self, NM(4), SITE(98032)), NM(104), SITE(98033)), NM(675), SITE(98034)); element(t158857, get(p_68278, NM(650), SITE(98035))); }), NM(746), SITE(98036)); }); truthy(t158860) ? t158860 : ({ Value t158859 = get(get(self, NM(790), SITE(98037)), NM(1110), SITE(98038)); element(t158859, get(p_68278, NM(695), SITE(98039))); }); }); truthy(t158861) ? t158861 : Value(25.0); }));
}
// times 56034
Value w10741(const Call& c) { (void)c;     Value c2_68878 = c[0]; Value k_68879 = c[1]; 
return listed({Value((num(element(c2_68878, 0.0)) * num(k_68879))), Value((num(element(c2_68878, 1.0)) * num(k_68879))), Value((num(element(c2_68878, 2.0)) * num(k_68879)))});
}
// function 56135
Value w10770(const Call& c) { (void)c;   const Value k_68965 = c.fn->held_()[0];  Value v_68972 = c[0]; Value i_68973 = c[1]; 
return Value((num(v_68972) / num(element(get(k_68965, NM(168), SITE(100738)), i_68973))));
}
// function 56150
Value w10777(const Call& c) { (void)c;   const Value o_68989 = c.fn->held_()[0]; const Value u_68996 = c.fn->held_()[1];   
return Value((num(add(o_68989, u_68996)) - 0.2));
}
// function 56286
Value w10810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69006 = num(c.fn->held_()[0]); const Value far8_69016 = c.fn->held_()[1]; const Value near15_69015 = c.fn->held_()[2]; const Value someLane_69020 = c.fn->held_()[3]; const Value on14_69032 = c.fn->held_()[4]; const Value j_69002 = c.fn->held_()[5]; const Value pit3_69021 = c.fn->held_()[6]; const Value w_69004 = c.fn->held_()[7]; const Value free4_69014 = c.fn->held_()[8]; const Value N8_69007 = c.fn->held_()[9];  Value h4_69167 = c[0]; 
double X_69168 = (S03_69006 + ({ Value t161490 = ({ const Value t161489[] = {Value(0.0)}; call(h4_69167, undefined, t161489, uint32_t(1)); }); (num(t161490) * G.CELL6_1813); })); bool side8_69169 = less(({ const Value t161491[] = {Value(1.0)}; call(h4_69167, undefined, t161491, uint32_t(1)); }), Value(0.36), 0); double o_69170 = (side8_69169 ? (less(({ const Value t161492[] = {Value(2.0)}; call(h4_69167, undefined, t161492, uint32_t(1)); }), Value(0.5), 0) ? (f10788(Value(X_69168), w_69004) - 0.75) : (f10787(Value(X_69168), w_69004) + 0.62)) : ({ double t161498 = f10794(Value(X_69168), ({ const Value t161493[] = {Value(2.0)}; call(h4_69167, undefined, t161493, uint32_t(1)); }), w_69004); (t161498 + ({ double t161497 = ({ double t161495 = (less(({ const Value t161494[] = {Value(3.0)}; call(h4_69167, undefined, t161494, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161495 * G.TRACK_313); }); (t161497 * (0.92 + (0.16 * num(({ const Value t161496[] = {Value(4.0)}; call(h4_69167, undefined, t161496, uint32_t(1)); }))))); })); })); Value n3_69171 = add(Value(1.0), ({ const Value t161499[] = {Value((3.3 * Jpow(num(({ const Value t161500[] = {Value(5.0)}; call(h4_69167, undefined, t161500, uint32_t(1)); })), 1.3)))}; call(G.floor_1820, undefined, t161499, uint32_t(1)); }));
if (!truthy(f10801(Value((X_69168 - 4.0)), Value((X_69168 + 9.0)), free4_69014, N8_69007))) {
return undefined;
}
double at19_69172 = X_69168;
{ Box* e_69173 = box(Value(0.0));
for (bool t161501 = false;; t161501 = true) { if (t161501) { e_69173 = box(e_69173->v); (e_69173->v = Value((num(e_69173->v) + 1.0)));
 } if (!less(e_69173->v, n3_69171, 0)) break;
{
Value g_69174 = Value(function(w10811, "g", 1, {j_69002, Value(reinterpret_cast<uint64_t>(e_69173), 0), h4_69167, self}, 2)); double r4_69175 = ((truthy(e_69173->v) ? (0.15 + (0.17 * num(({ const Value t161502[] = {Value(0.0)}; call(g_69174, undefined, t161502, uint32_t(1)); })))) : (0.25 + (0.19 * num(({ const Value t161503[] = {Value(0.0)}; call(g_69174, undefined, t161503, uint32_t(1)); }))))) * (side8_69169 ? 1.15 : 1.0)); double long4_69176 = (1.05 + (0.75 * num(({ const Value t161504[] = {Value(1.0)}; call(g_69174, undefined, t161504, uint32_t(1)); }))));
if (truthy(e_69173->v)) {
(void)(at19_69172 = ({ double t161506 = at19_69172; (t161506 + ((0.55 + (r4_69175 * long4_69176)) + (1.0 * num(({ const Value t161505[] = {Value(2.0)}; call(g_69174, undefined, t161505, uint32_t(1)); }))))); }));
}
(void)({ const Value t161507[] = {Value(0.0), Value(at19_69172), Value((o_69170 + (truthy(e_69173->v) ? ((num(({ const Value t161508[] = {Value(3.0)}; call(g_69174, undefined, t161508, uint32_t(1)); })) - 0.5) * 0.55) : 0.0))), f10798(g_69174, r4_69175, long4_69176), made(SHAPE(1687), {Value(((0.04 + (0.11 * r4_69175)) + (0.02 * num(({ const Value t161509[] = {Value(4.0)}; call(g_69174, undefined, t161509, uint32_t(1)); }))))), ({ const Value t161510[] = {Value(((r4_69175 - 0.24) * 3.2))}; call(G.clamp4_264, undefined, t161510, uint32_t(1)); }), ({ double t161511 = ((num(j_69002) * 16.0) + 8.0); add(Value(t161511), e_69173->v); })})}; call(pit3_69021, undefined, t161507, uint32_t(5)); });
(void)(at19_69172 = (at19_69172 + (r4_69175 * long4_69176)));
}
} }
return undefined;
}
// crouch 56602
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value t_69479 = c[0]; 
return made(SHAPE(1703), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t162030[] = {Value((num(t_69479) * 5.0))}; call(G.sin3_1842, undefined, t162030, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// pray 56749
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value t_69580 = c[0]; 
return made(SHAPE(1734), {Value(0.3), Value((0.9 * num(({ const Value t162207[] = {t_69580, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1853, undefined, t162207, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// at6 60006
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value l_69781 = c[0]; Value x_69782 = c[1]; 
{ double i_69783 = 0.0;
for (; ({ double t162527 = (i_69783 + 1.0); less(Value(t162527), lengthOf(l_69781, SITE(101167)), 0); }); (i_69783 = (i_69783 + 1.0))) {
{
const Value t162528 = listOf(listed({element(l_69781, i_69783), element(l_69781, (i_69783 + 1.0))})); Value a2_69784 = element(t162528, 0.0); Value b_69785 = element(t162528, 1.0);
if (((({ double t162529 = (num(x_69782) - num(element(a2_69784, 0.0))); (t162529 * (num(x_69782) - num(element(b_69785, 0.0)))); }) <= 0.0) && ({ Value t162530 = element(a2_69784, 0.0); !equal(t162530, element(b_69785, 0.0)); }))) {
return ({ const Value t162531[] = {element(a2_69784, 1.0), element(b_69785, 1.0), Value(({ double t162533 = (num(x_69782) - num(element(a2_69784, 0.0))); (t162533 / ({ Value t162532 = element(b_69785, 0.0); (num(t162532) - num(element(a2_69784, 0.0))); })); }))}; call(G.mix3_265, undefined, t162531, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// part3 62052
Value f11193(double a2_70435, double b_70436, double y02_70437, double y12_70438, Value c2_70439, Value B14_70407, Value x_70429, double w_70423, Value P15_70409, double t_70424, Value n3_70431) { 
return ({ const Value t164182 = B14_70407; ({ const Value t164183[] = {listed({listed({add(x_70429, Value((w_70423 * a2_70435))), Value((y02_70437 + f11192(a2_70435, t_70424, n3_70431)))}), listed({add(x_70429, Value((w_70423 * b_70436))), Value((y02_70437 + f11192(b_70436, t_70424, n3_70431)))}), listed({add(x_70429, Value((w_70423 * b_70436))), Value((y12_70438 + f11192(b_70436, t_70424, n3_70431)))}), listed({add(x_70429, Value((w_70423 * a2_70435))), Value((y12_70438 + f11192(a2_70435, t_70424, n3_70431)))})}), ({ const Value t164184[] = {c2_70439}; call(P15_70409, undefined, t164184, uint32_t(1)); }), Value(false)}; invoke(t164182, NM(581), SITE(102344), t164183, uint32_t(3)); }); });
}
// pieces 63179
Value w11285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_70892 = c[0]; Value i_70893 = c[1]; 
return ({ const Value t165738 = get(self, NM(117), SITE(103550)); ({ const Value t165739[] = {Value(function(w11286, "", 1, {i_70893, K2_70892}, 2))}; invoke(t165738, NM(16), SITE(103551), t165739, uint32_t(1)); }); });
}
// function 63721
static Sleeper g11322(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71005 = c.fn->held_()[0]; const Value kind3_71004 = c.fn->held_()[1]; Value S44_71006 = c[0]; 
Value m3_71007 = ({ const Value t166207 = S44_71006; ({ const Value t166208[] = {({ const Value t166209 = get(o_71005, NM(425), SITE(103908)); truthy(t166209) ? t166209 : TX(1131); }), ({ const Value t166210 = S44_71006; ({ const Value t166211[] = {TX(13), TX(9)}; invoke(t166210, NM(1128), SITE(103909), t166211, uint32_t(2)); }); })}; invoke(t166207, NM(1129), SITE(103910), t166208, uint32_t(2)); }); }); Value d_71008 = ({ const Value t166212 = S44_71006; ({ const Value t166213[] = {kind3_71004, m3_71007, ({ Obj* t166214 = object(1); copyInto(t166214, ({ const Value t166217 = get(o_71005, NM(178), SITE(103911)); !truthy(t166217) ? t166217 : made(SHAPE(578), {({ const Value t166215 = S44_71006; ({ const Value t166216[] = {get(o_71005, NM(178), SITE(103912))}; invoke(t166215, NM(1128), SITE(103913), t166216, uint32_t(1)); }); })}); })); Value{t166214}; })}; invoke(t166212, NM(1130), SITE(103914), t166213, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166218 = m3_71007; ({ const Value t166219[] = {get(S44_71006, NM(7), SITE(103915)), get(S44_71006, NM(493), SITE(103916)), made(SHAPE(270), {({ const Value t166220 = get(o_71005, NM(296), SITE(103917)); truthy(t166220) ? t166220 : Value(1.0); })})}; invoke(t166218, NM(1127), SITE(103918), t166219, uint32_t(3)); }); })});
(void)({ const Value t166221 = TX(499); set(m3_71007, NM(361), t166221, SITE(103919)); t166221; });
(void)(co_await Each{({ const Value t166222[] = {S44_71006, d_71008, Value(2.0)}; call(G.sniff_7499, undefined, t166222, uint32_t(3)); })});
if (truthy(get(o_71005, NM(1113), SITE(103920)))) {
(void)({ const Value t166223 = S44_71006; ({ const Value t166224[] = {({ const Value t166225 = S44_71006; ({ const Value t166226[] = {get(o_71005, NM(1113), SITE(103921))}; invoke(t166225, NM(1128), SITE(103922), t166226, uint32_t(1)); }); }), Value((-20.0)), d_71008}; invoke(t166223, NM(1113), SITE(103923), t166224, uint32_t(3)); }); });
}
if (truthy(get(o_71005, NM(990), SITE(103924)))) {
{
(void)({ const bool t166227 = true; set(d_71008, NM(1132), Value(t166227), SITE(103925)); t166227; });
(void)({ const double t166228 = 1.0; set(d_71008, NM(990), Value(t166228), SITE(103926)); t166228; });
(void)(co_await Each{({ const Value t166229 = S44_71006; ({ const Value t166230[] = {({ const Value t166231 = S44_71006; ({ const Value t166232[] = {Value(5.0), Value(10.0)}; invoke(t166231, NM(126), SITE(103927), t166232, uint32_t(2)); }); })}; invoke(t166229, NM(1069), SITE(103928), t166230, uint32_t(1)); }); })});
(void)({ const double t166233 = 0.0; set(d_71008, NM(990), Value(t166233), SITE(103929)); t166233; });
}
}
if (truthy(({ const Value t166234 = S44_71006; ({ const Value t166235[] = {Value(0.6)}; invoke(t166234, NM(124), SITE(103930), t166235, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166236[] = {S44_71006, d_71008}; call(G.pee_7500, undefined, t166236, uint32_t(2)); })});
}
if (truthy(({ const Value t166237 = S44_71006; ({ const Value t166238[] = {Value(0.35)}; invoke(t166237, NM(124), SITE(103931), t166238, uint32_t(1)); }); }))) {
{
Value p_71009 = (co_await Each{({ const Value t166239[] = {S44_71006, d_71008, Value(0.6)}; call(G.poo_7501, undefined, t166239, uint32_t(3)); })});
(void)({ const Value t166240 = TX(500); set(m3_71007, NM(361), t166240, SITE(103932)); t166240; });
(void)(co_await Each{({ const Value t166241[] = {S44_71006, m3_71007, p_71009}; call(G.pickup_7502, undefined, t166241, uint32_t(3)); })});
}
}
(void)({ const bool t166242 = false; set(d_71008, NM(1132), Value(t166242), SITE(103933)); t166242; });
(void)({ const Value t166243 = TX(500); set(m3_71007, NM(361), t166243, SITE(103934)); t166243; });
if (truthy(({ const Value t166244 = S44_71006; ({ const Value t166245[] = {Value(0.5)}; invoke(t166244, NM(124), SITE(103935), t166245, uint32_t(1)); }); }))) {
{
Value k_71010 = ({ const Value t166246 = S44_71006; ({ const Value t166247[] = {({ const Value t166248 = S44_71006; ({ const Value t166249[] = {TX(1399), TX(1168), TX(1165)}; invoke(t166248, NM(1128), SITE(103936), t166249, uint32_t(3)); }); })}; invoke(t166246, NM(1129), SITE(103937), t166247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166250 = k_71010; ({ const Value t166251[] = {add(get(S44_71006, NM(7), SITE(103938)), Value(1.3)), get(S44_71006, NM(493), SITE(103939))}; invoke(t166250, NM(1127), SITE(103940), t166251, uint32_t(2)); }); })});
(void)({ const double t166252 = (-1.0); set(k_71010, NM(370), Value(t166252), SITE(103941)); t166252; });
(void)(co_await Each{({ const Value t166253 = S44_71006; ({ const Value t166254[] = {({ const Value t166255 = k_71010; ({ const Value t166256[] = {TX(925), Value(2.0)}; invoke(t166255, NM(1131), SITE(103942), t166256, uint32_t(2)); }); }), ({ const Value t166257 = m3_71007; ({ const Value t166258[] = {TX(1209), Value(2.0)}; invoke(t166257, NM(1131), SITE(103943), t166258, uint32_t(2)); }); })}; invoke(t166253, NM(292), SITE(103944), t166254, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166259 = k_71010; ({ const Value t166260[] = {TX(1235), Value(5.0)}; invoke(t166259, NM(1131), SITE(103945), t166260, uint32_t(2)); }); })});
if (truthy(({ const Value t166261 = S44_71006; ({ const Value t166262[] = {Value(0.4)}; invoke(t166261, NM(124), SITE(103946), t166262, uint32_t(1)); }); }))) {
(void)({ const Value t166263 = S44_71006; ({ const Value t166264[] = {TX(1412), Value((-20.0)), k_71010}; invoke(t166263, NM(1113), SITE(103947), t166264, uint32_t(3)); }); });
}
(void)({ const Value t166265 = S44_71006; ({ const Value t166266[] = {({ const Value t166267 = k_71010; invoke(t166267, NM(143), SITE(103948), nullptr, uint32_t(0)); })}; invoke(t166265, NM(453), SITE(103949), t166266, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t166268 = m3_71007; ({ const Value t166269[] = {Value((equal(get(m3_71007, NM(123), SITE(103950)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {({ const Value t166270 = get(o_71005, NM(296), SITE(103951)); truthy(t166270) ? t166270 : Value(1.0); })})}; invoke(t166268, NM(143), SITE(103952), t166269, uint32_t(2)); }); })});
co_return undefined;
}
Value w11322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67954
Value w11381(const Call& c) { (void)c;   const Value buy2_71172 = c.fn->held_()[0];   
return get(buy2_71172, NM(1072), SITE(104529));
}
// function 68449
Value w11427(const Call& c) { (void)c;     Value j_71302 = c[0]; 
return get(j_71302, NM(1072), SITE(105225));
}
// group5 68747
Value w11458(const Call& c) { (void)c;     Value S44_71384 = c[0]; Value who3_71385 = c[1]; Value n3_71386 = c[2]; Value t168655 = c[3]; if (t168655.undef()) t168655 = TX(13); Value from4_71387 = t168655; Value t168656 = c[4]; if (t168656.undef()) t168656 = Value(1.0); Value gap3_71388 = t168656; 
return ({ const Value t168657 = global(NM(122), SITE(105647)); ({ const Value t168658[] = {made(SHAPE(6), {n3_71386}), Value(function(w11459, "", 2, {S44_71384, who3_71385, from4_71387, gap3_71388}, 2))}; invoke(t168657, NM(123), SITE(105648), t168658, uint32_t(2)); }); });
}
// constructor 69422
Value w11468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71422 = c[0]; Value o_71423 = c[1]; Value x_71424 = c[2]; Value z_71425 = c[3]; 
(void)({ const Value t168690 = global(NM(50), SITE(105677)); ({ const Value t168691[] = {self, made(SHAPE(1770), {S44_71422, x_71424, z_71425, Value(1.0), TX(500), Value(0.0), Value(({ const Value t168692 = get(S44_71422, NM(1083), SITE(105678)); const Value t168694 = get(t168692, NM(3131), SITE(105679)); const double t168695 = (num(t168694) + 1.0); set(t168692, NM(3131), Value(t168695), SITE(105680)); t168695; }))}), o_71423}; invoke(t168690, NM(55), SITE(105681), t168691, uint32_t(3)); }); });
return self;
}
// go 69429
static Sleeper g11470(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71426 = c[0]; Value z_71427 = c[1]; Value t168696 = c[2]; if (t168696.undef()) t168696 = Value(object()); Value o_71428 = t168696; 
if (({ Value t168697 = z_71427; equal(t168697, ({ 0.0; undefined; })); })) {
{
(void)(z_71427 = get(self, NM(493), SITE(105684)));
if (truthy(({ const Value t168699 = get(self, NM(664), SITE(105685)); !truthy(t168699) ? t168699 : Value(({ Value t168698 = get(o_71428, NM(664), SITE(105686)); equal(t168698, ({ 0.0; undefined; })); })); }))) {
(void)(o_71428 = ({ Obj* t168700 = object(2); copyInto(t168700, o_71428); t168700->put(NM(664), Value(true)); Value{t168700}; }));
}
}
}
double v_71429 = ({ Value t168704 = ({ const Value t168702 = get(o_71428, NM(1110), SITE(105687)); truthy(t168702) ? t168702 : (truthy(get(o_71428, NM(617), SITE(105689))) ? Value(3.6) : ({ const Value t168701 = get(self, NM(1154), SITE(105688)); truthy(t168701) ? t168701 : Value(1.25); })); }); (num(t168704) * (truthy(({ const Value t168703 = get(self, NM(152), SITE(105690)); !truthy(t168703) ? t168703 : Value(less(get(self, NM(152), SITE(105691)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71428, NM(400), SITE(105692)))) {
(void)({ const bool t168705 = true; set(self, NM(400), Value(t168705), SITE(105693)); t168705; });
}
Value mine7_71430 = ({ const Value t168706 = Value(object()); set(self, NM(2993), t168706, SITE(105694)); t168706; });
(void)({ const Value t168707 = listed({x_71426, z_71427}); set(self, NM(792), t168707, SITE(105695)); t168707; });
Value L5_71431 = get(get(self, NM(846), SITE(105696)), NM(1083), SITE(105697));
if (((({ Value t168708 = get(self, NM(474), SITE(105698)); equal(t168708, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(664), SITE(105699)))) && !truthy(get(self, NM(1143), SITE(105700))))) {
{
if ((({ Value t168709 = get(self, NM(7), SITE(105701)); less(t168709, Value((num(element(get(L5_71431, NM(603), SITE(105702)), 0.0)) - 0.5)), 0); }) || ({ Value t168710 = get(self, NM(7), SITE(105703)); less(t168710, add(element(get(L5_71431, NM(603), SITE(105704)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71434 = 0.0;
for (; truthy(({ const bool t168716 = (n3_71434 < 12.0); !t168716 ? Value(t168716) : ({ const Value t168715 = ({ const Value t168712 = get(get(self, NM(846), SITE(105705)), NM(117), SITE(105706)); ({ const Value t168713[] = {Value(function(w11471, "", 1, {self}, 2))}; invoke(t168712, NM(73), SITE(105707), t168713, uint32_t(1)); }); }); truthy(t168715) ? t168715 : ({ const Value t168714[] = {L5_71431, self, get(self, NM(7), SITE(105708)), get(self, NM(493), SITE(105709)), made(SHAPE(1771), {Value(false)})}; call(G.touch_7518, undefined, t168714, uint32_t(5)); }); }); })); (n3_71434 = (n3_71434 + 1.0))) {
(void)({ const Value t168717 = self; const Value t168719 = get(t168717, NM(7), SITE(105710)); const Value t168720 = add(t168719, Value(((({ Value t168721 = get(self, NM(7), SITE(105711)); less(t168721, element(get(L5_71431, NM(603), SITE(105712)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t168717, NM(7), t168720, SITE(105713)); t168720; });
} }
}
}
}
Value W9_71432 = ({ const Value t168722 = L5_71431; ({ const Value t168723[] = {get(self, NM(7), SITE(105714)), get(self, NM(493), SITE(105715)), x_71426, z_71427, self, get(o_71428, NM(664), SITE(105716))}; invoke(t168722, NM(474), SITE(105717), t168723, uint32_t(6)); }); }); double last4_71433 = (num(lengthOf(W9_71432, SITE(105718))) - 1.0);
{ double n3_71436 = 0.0;
for (; (n3_71436 <= last4_71433); (n3_71436 = (n3_71436 + 1.0))) {
{
const Value t168725 = listOf(element(W9_71432, n3_71436)); Value X_71437 = element(t168725, 0.0); Value Y_71438 = element(t168725, 1.0); Value into2_71439 = element(t168725, 2.0); bool seen4_71440 = false; Value best2_71441 = Value(1000000000.0); Value slow5_71442 = Value(0.0); double free4_71443 = 0.0; double tries_71444 = 0.0;
if (truthy(({ const bool t168727 = ({ bool t168726 = !!truthy(into2_71439); !(t168726 == !!truthy(get(self, NM(664), SITE(105719)))); }); !t168727 ? Value(t168727) : get(get(self, NM(1083), SITE(105720)), NM(1126), SITE(105721)); }))) {
{
(void)(co_await Each{({ const Value t168728 = self; ({ const Value t168729[] = {Value(!!truthy(into2_71439))}; invoke(t168728, NM(2018), SITE(105722), t168729, uint32_t(1)); }); })});
if (!equal(get(self, NM(2993), SITE(105723)), mine7_71430)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2993), SITE(105724)), mine7_71430)) {
co_return undefined;
}
double dx_71445 = ({ Value t168731 = X_71437; (num(t168731) - num(get(self, NM(7), SITE(105725)))); }); double dz_71446 = ({ Value t168732 = Y_71438; (num(t168732) - num(get(self, NM(493), SITE(105726)))); }); Value d_71447 = ({ const Value t168733[] = {Value(dx_71445), Value(dz_71446)}; call(G.hypot5_2191, undefined, t168733, uint32_t(2)); });
if ((((((((n3_71436 == last4_71433) && !truthy(into2_71439)) && !truthy(get(self, NM(664), SITE(105727)))) && !seen4_71440) && less(d_71447, Value(1.6), 0)) && !truthy(get(o_71428, NM(3132), SITE(105728)))) && !equal(get(self, NM(83), SITE(105729)), TX(1083)))) {
{
(void)(seen4_71440 = true);
(void)({ const Value t168734 = ({ Value t168736 = X_71437; f1905(L5_71431, self, t168736, Y_71438, undefined); }); const Value t168735 = listOf(t168734); X_71437 = element(t168735, 0.0); Y_71438 = element(t168735, 1.0); t168734; });
continue;
}
}
if (less(d_71447, Value((((((n3_71436 < last4_71433) && !truthy(into2_71439)) && !truthy(get(self, NM(664), SITE(105730)))) && !truthy(element(element(W9_71432, (n3_71436 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t168737 = !!truthy(into2_71439); set(self, NM(664), Value(t168737), SITE(105731)); t168737; });
break;
}
}
Value dt_71448 = (co_await Rest{undefined}); Value q2_71449 = ({ const Value t168738[] = {d_71447, Value((v_71429 * num(dt_71448)))}; call(G.min9_2188, undefined, t168738, uint32_t(2)); });
if (less(get(self, NM(2958), SITE(105732)), Value(0.0), 1)) {
{
(void)({ const Value t168739 = self; const Value t168741 = get(t168739, NM(2958), SITE(105733)); const double t168742 = (num(t168741) - num(dt_71448)); set(t168739, NM(2958), Value(t168742), SITE(105734)); t168742; });
continue;
}
}
Value ux_71450 = Value((dx_71445 / num(d_71447))); Value uz_71451 = Value((dz_71446 / num(d_71447)));
if ((!truthy(get(self, NM(664), SITE(105735))) && !truthy(into2_71439))) {
{
if (less(d_71447, Value((num(best2_71441) - 0.25)), 0)) {
{
(void)(best2_71441 = d_71447);
(void)(slow5_71442 = Value(0.0));
}
} else {
(void)(slow5_71442 = add(slow5_71442, dt_71448));
}
if (less(slow5_71442, Value(11.0), 1)) {
{
(void)(free4_71443 = 1.6);
(void)(slow5_71442 = Value(0.0));
(tries_71444 = (tries_71444 + 1.0));
}
}
(void)(free4_71443 = ({ double t168743 = free4_71443; (t168743 - (num(dt_71448) * v_71429)); }));
Value to2_71452 = (truthy(get(L5_71431, NM(687), SITE(105736))) ? listed({ux_71450, uz_71451}) : ((free4_71443 > 0.0) ? ({ const Value t168746 = ({ const bool t168745 = (tries_71444 < 3.0); !t168745 ? Value(t168745) : ({ const Value t168744[] = {L5_71431, self, X_71437, Y_71438, made(SHAPE(119), {Value(v_71429)}), made(SHAPE(1772), {Value(true)})}; call(G.ahead_7520, undefined, t168744, uint32_t(6)); }); }); truthy(t168746) ? t168746 : listed({ux_71450, uz_71451}); }) : ({ const Value t168747[] = {L5_71431, self, X_71437, Y_71438, made(SHAPE(119), {Value(v_71429)}), made(SHAPE(1773), {Value((less(slow5_71442, Value(9.0), 1) ? 0.3 : (less(slow5_71442, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7520, undefined, t168747, uint32_t(6)); })));
if (!truthy(to2_71452)) {
{
(void)({ const Value t168748 = self; invoke(t168748, NM(780), SITE(105737), nullptr, uint32_t(0)); });
(void)({ const Value t168749 = null; set(self, NM(1190), t168749, SITE(105738)); t168749; });
continue;
}
}
(void)({ const Value t168750 = to2_71452; const Value t168751 = listOf(t168750); ux_71450 = element(t168751, 0.0); uz_71451 = element(t168751, 1.0); t168750; });
Value nx_71453 = ({ Value t168753 = get(self, NM(7), SITE(105739)); add(t168753, Value(({ Value t168752 = ux_71450; (num(t168752) * num(add(q2_71449, Value(0.15)))); }))); }); Value nz_71454 = ({ Value t168755 = get(self, NM(493), SITE(105740)); add(t168755, Value(({ Value t168754 = uz_71451; (num(t168754) * num(add(q2_71449, Value(0.15)))); }))); }); Value g_71455 = ({ const Value t168765 = ({ const Value t168756 = L5_71431; ({ const Value t168757[] = {nx_71453, nz_71454, get(self, NM(7), SITE(105741)), get(self, NM(493), SITE(105742))}; invoke(t168756, NM(1147), SITE(105743), t168757, uint32_t(4)); }); }); truthy(t168765) ? t168765 : ({ const bool t168764 = (!truthy(({ const Value t168758 = L5_71431; ({ const Value t168759[] = {x_71426, z_71427}; invoke(t168758, NM(1188), SITE(105744), t168759, uint32_t(2)); }); })) && !truthy(({ const Value t168760 = L5_71431; ({ const Value t168761[] = {get(self, NM(7), SITE(105745)), get(self, NM(493), SITE(105746))}; invoke(t168760, NM(1188), SITE(105747), t168761, uint32_t(2)); }); }))); !t168764 ? Value(t168764) : ({ const Value t168762 = L5_71431; ({ const Value t168763[] = {nx_71453, nz_71454}; invoke(t168762, NM(1188), SITE(105748), t168763, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t168771 = g_71455; !truthy(t168771) ? t168771 : Value(({ Value t168770 = ({ const Value t168767 = add(({ const Value t168766 = get(self, NM(1567), SITE(105749)); truthy(t168766) ? t168766 : Value(0.0); }), dt_71448); set(self, NM(1567), t168767, SITE(105750)); t168767; }); less(t168770, Value((truthy(({ const Value t168769 = get(g_71455, NM(85), SITE(105751)); !truthy(t168769) ? t168769 : ({ const Value t168768 = get(g_71455, NM(1135), SITE(105752)); truthy(t168768) ? t168768 : Value(less(get(g_71455, NM(174), SITE(105753)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t168772 = self; invoke(t168772, NM(780), SITE(105754), nullptr, uint32_t(0)); });
(void)(slow5_71442 = Value(0.0));
if (truthy(({ const bool t168777 = less(get(g_71455, NM(296), SITE(105755)), Value(0.1), 1); t168777 ? Value(t168777) : ({ const Value t168776 = ({ const Value t168774 = get(g_71455, NM(85), SITE(105756)); !truthy(t168774) ? t168774 : ({ const Value t168773 = get(g_71455, NM(1135), SITE(105757)); truthy(t168773) ? t168773 : Value(less(get(g_71455, NM(174), SITE(105758)), Value(0.0), 0)); }); }); !truthy(t168776) ? t168776 : Value(less(({ const Value t168775 = get(self, NM(1756), SITE(105759)); truthy(t168775) ? t168775 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t168779 = add(({ const Value t168778 = get(self, NM(1756), SITE(105760)); truthy(t168778) ? t168778 : Value(0.0); }), Value(1.0)); set(self, NM(1756), t168779, SITE(105761)); t168779; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t168780 = self; ({ const Value t168781[] = {x_71426, z_71427, o_71428}; invoke(t168780, NM(1127), SITE(105762), t168781, uint32_t(3)); }); })});
(void)({ const double t168782 = 0.0; set(self, NM(1756), Value(t168782), SITE(105763)); t168782; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t168786 = ({ const Value t168783[] = {Value(0.0), Value(({ Value t168785 = ({ const Value t168784 = get(self, NM(1567), SITE(105764)); truthy(t168784) ? t168784 : Value(0.0); }); (num(t168785) - (num(dt_71448) * 0.5)); }))}; call(G.max9_2189, undefined, t168783, uint32_t(2)); }); set(self, NM(1567), t168786, SITE(105765)); t168786; });
(void)({ const Value t168787 = self; const Value t168789 = get(t168787, NM(7), SITE(105766)); const Value t168790 = add(t168789, Value((num(ux_71450) * num(q2_71449)))); set(t168787, NM(7), t168790, SITE(105767)); t168790; });
(void)({ const Value t168791 = self; const Value t168793 = get(t168791, NM(493), SITE(105768)); const Value t168794 = add(t168793, Value((num(uz_71451) * num(q2_71449)))); set(t168791, NM(493), t168794, SITE(105769)); t168794; });
if ((less(({ const Value t168795[] = {ux_71450}; call(G.abs8_2190, undefined, t168795, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t168796[] = {Value(dx_71445)}; call(G.abs8_2190, undefined, t168796, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t168797 = (less(ux_71450, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168797), SITE(105770)); t168797; });
}
(void)({ const Value t168798 = listed({Value((num(ux_71450) * v_71429)), Value((num(uz_71451) * v_71429))}); set(self, NM(1190), t168798, SITE(105771)); t168798; });
(void)({ const Value t168799 = self; ({ const Value t168800[] = {q2_71449, Value(v_71429)}; invoke(t168799, NM(1877), SITE(105772), t168800, uint32_t(2)); }); });
if (truthy(({ Value t168802; t168802 = ({ const Value t168803 = o_71428; const Value t168804 = get(t168803, NM(1150), SITE(105773)); if (t168804.none()) goto L168801; call(t168804, t168803, nullptr, uint32_t(0)); }); L168801: t168802; }))) {
{
(void)({ const Value t168805 = self; invoke(t168805, NM(780), SITE(105774), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t168806 = self; invoke(t168806, NM(780), SITE(105775), nullptr, uint32_t(0)); });
(void)({ const bool t168807 = false; set(self, NM(400), Value(t168807), SITE(105776)); t168807; });
co_return undefined;
}
Value w11470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70424
Value w11609(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_71914 = c[0]; Value q2_71915 = c[1]; 
return Value(({ Value t170275 = ({ const Value t170271[] = {Value(({ Value t170272 = element(p_71914, 0.0); (num(t170272) - num(z0_71882->v)); }))}; call(G.abs8_2190, undefined, t170271, uint32_t(1)); }); (num(t170275) - num(({ const Value t170273[] = {Value(({ Value t170274 = element(q2_71915, 0.0); (num(t170274) - num(z0_71882->v)); }))}; call(G.abs8_2190, undefined, t170273, uint32_t(1)); }))); }));
}
// pieces 71081
Value w11713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72561 = c[0]; 
return ({ const Value t171341 = get(self, NM(117), SITE(107826)); ({ const Value t171342[] = {Value(function(w11714, "", 1, {K2_72561}, 2))}; invoke(t171341, NM(16), SITE(107827), t171342, uint32_t(1)); }); });
}
// dress 76220
Value w12059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74219 = c[0]; Value X_74220 = c[1]; Value K2_74221 = c[2]; 
Value q2_74222 = ({ const Value t175751 = get(self, NM(806), SITE(110965)); truthy(t175751) ? t175751 : ({ const Value t175749 = self; ({ const Value t175750[] = {get(K2_74221, NM(501), SITE(110966))}; invoke(t175749, NM(777), SITE(110967), t175750, uint32_t(1)); }); }); }); Value id_74223 = ({ const Value t175752 = get(o_74219, NM(80), SITE(110968)); !t175752.none() ? t175752 : Value(Jround((num(X_74220) / 25.0))); }); Value r4_74224 = Value(function(w12060, "r4", 1, {id_74223, self}, 2)); Value n3_74225 = id_74223;
Value g_74226 = ({ const Value t175753 = get(self, NM(2211), SITE(110969)); ({ const Value t175754[] = {n3_74225}; invoke(t175753, NM(75), SITE(110970), t175754, uint32_t(1)); }); });
if (({ Value t175755 = g_74226; equal(t175755, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2211), SITE(110971)), NM(111), SITE(110972)), Value(90.0), 1)) {
(void)({ const Value t175756 = get(self, NM(2211), SITE(110973)); ({ const Value t175757[] = {get(({ const Value t175759 = ({ const Value t175758 = get(self, NM(2211), SITE(110974)); invoke(t175758, NM(112), SITE(110975), nullptr, uint32_t(0)); }); invoke(t175759, NM(113), SITE(110976), nullptr, uint32_t(0)); }), NM(114), SITE(110977))}; invoke(t175756, NM(115), SITE(110978), t175757, uint32_t(1)); }); });
}
(void)(g_74226 = Value(((equal(get(o_74219, NM(361), SITE(110979)), TX(1320)) && less(({ Value t175760 = get(q2_74222, NM(489), SITE(110980)); add(t175760, get(q2_74222, NM(561), SITE(110981))); }), Value(0.1), 1)) || ({ Value t175765 = ({ const Value t175761[] = {Value(1.0)}; call(r4_74224, undefined, t175761, uint32_t(1)); }); less(t175765, Value((0.9 * ({ Value t175764 = ({ const Value t175762[] = {get(q2_74222, NM(268), SITE(110982)), Value(0.3), Value(0.75)}; call(G.ease_267, undefined, t175762, uint32_t(3)); }); Jmax(num(t175764), (0.7 * num(({ const Value t175763[] = {get(q2_74222, NM(489), SITE(110983)), Value(0.35), Value(0.9)}; call(G.ease_267, undefined, t175763, uint32_t(3)); })))); }))), 0); }))));
(void)(g_74226 = made(SHAPE(1861), {g_74226, get(q2_74222, NM(458), SITE(110984))}));
(void)({ const Value t175766 = get(self, NM(2211), SITE(110985)); ({ const Value t175767[] = {n3_74225, g_74226}; invoke(t175766, NM(76), SITE(110986), t175767, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t175769 = ({ const Value t175768 = get(g_74226, NM(715), SITE(110987)); !truthy(t175768) ? t175768 : Value(!truthy(get(o_74219, NM(617), SITE(110988)))); }); !truthy(t175769) ? t175769 : Value(!truthy(get(o_74219, NM(1130), SITE(110989)))); }))) {
return null;
}
Value p_74227 = ({ Obj* t175770 = object(1); copyInto(t175770, o_74219); Value{t175770}; });
if (truthy(({ const Value t175771 = get(g_74226, NM(458), SITE(110990)); !truthy(t175771) ? t175771 : Value(!truthy(get(p_74227, NM(297), SITE(110991)))); }))) {
{
(void)({ const double t175772 = 3.0; set(p_74227, NM(297), Value(t175772), SITE(110992)); t175772; });
(void)({ const Value t175775 = ({ Value t175774 = listed({TX(515), TX(11752), TX(12062), TX(12063)}); element(t175774, double(i32((num(({ const Value t175773[] = {Value(2.0)}; call(r4_74224, undefined, t175773, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_74227, NM(469), t175775, SITE(110993)); t175775; });
}
}
if (truthy(({ const Value t175777 = ({ const Value t175776 = get(o_74219, NM(617), SITE(110994)); truthy(t175776) ? t175776 : Value(equal(get(o_74219, NM(361), SITE(110995)), TX(530))); }); truthy(t175777) ? t175777 : Value(equal(get(o_74219, NM(361), SITE(110996)), TX(1076))); }))) {
return p_74227;
}
if (truthy(({ const Value t175784 = ({ const bool t175782 = less(({ Value t175778 = get(q2_74222, NM(489), SITE(110997)); add(t175778, get(q2_74222, NM(561), SITE(110998))); }), Value(0.06), 1); !t175782 ? Value(t175782) : ({ const Value t175781 = ({ const Value t175779 = get(o_74219, NM(1130), SITE(110999)); truthy(t175779) ? t175779 : Value(equal(get(o_74219, NM(361), SITE(111000)), TX(1320))); }); truthy(t175781) ? t175781 : Value(less(({ const Value t175780[] = {Value(3.0)}; call(r4_74224, undefined, t175780, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t175784) ? t175784 : Value(!truthy(({ const Value t175783 = get(o_74219, NM(84), SITE(111001)); !truthy(t175783) ? t175783 : Value(!equal(get(o_74219, NM(84), SITE(111002)), TX(1074))); }))); }))) {
{
(void)({ const double t175785 = (less(get(q2_74222, NM(268), SITE(111003)), Value(0.27), 1) ? 2.0 : 1.0); set(p_74227, NM(511), Value(t175785), SITE(111004)); t175785; });
(void)({ const Value t175788 = ({ const Value t175786[] = {({ Value t175787 = get(q2_74222, NM(489), SITE(111005)); add(t175787, get(q2_74222, NM(561), SITE(111006))); }), Value(0.06), Value(0.16)}; call(G.ease_267, undefined, t175786, uint32_t(3)); }); set(p_74227, NM(137), t175788, SITE(111007)); t175788; });
(void)({ const Value t175791 = ({ Value t175790 = listed({TX(12064), TX(12065), TX(12066), TX(12067), TX(12068)}); element(t175790, double(i32((num(({ const Value t175789[] = {Value(4.0)}; call(r4_74224, undefined, t175789, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_74227, NM(463), t175791, SITE(111008)); t175791; });
}
}
(void)({ const Value t175792 = get(q2_74222, NM(268), SITE(111009)); set(p_74227, NM(578), t175792, SITE(111010)); t175792; });
return p_74227;
}
// ducks 76417
Value w12078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74334 = c[0]; Value q2_74335 = c[1]; 
if (less(({ const Value t176067[] = {get(get(self, NM(4), SITE(111286)), NM(492), SITE(111287)), Value(1350.0), Value(Jround(num(get(q2_74335, NM(103), SITE(111288)))))}; call(G.hash_268, undefined, t176067, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176068 = K2_74334; needObject(t176068); Value c2_74336 = get(t176068, NM(186), SITE(111289)); Value time_74337 = get(t176068, NM(502), SITE(111290)); double z_74338 = 33.4; double m3_74339 = ({ Value t176069 = get(K2_74334, NM(116), SITE(111291)); (num(t176069) / num(add(Value(z_74338), get(K2_74334, NM(587), SITE(111292))))); }); double W9_74340 = ({ Value t176070 = get(q2_74335, NM(428), SITE(111293)); (num(t176070) - num(get(q2_74335, NM(123), SITE(111294)))); }); double A3_74341 = ({ Value t176073 = ({ const Value t176071[] = {Value(W9_74340), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176071, uint32_t(3)); }); (num(t176073) * num(({ const Value t176072[] = {get(get(get(get(self, NM(4), SITE(111295)), NM(693), SITE(111296)), NM(640), SITE(111297)), NM(567), SITE(111298)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176072, uint32_t(3)); }))); });
if ((A3_74341 < 0.02)) {
return undefined;
}
Value was_74342 = get(c2_74336, NM(30), SITE(111299));
(void)({ const double t176074 = (num(was_74342) * A3_74341); set(c2_74336, NM(30), Value(t176074), SITE(111300)); t176074; });
double T6_74343 = (W9_74340 / 0.55); double u_74344 = Jmod(num(({ double t176076 = (num(time_74337) / T6_74343); add(Value(t176076), ({ const Value t176075[] = {Value(double(i32(num(get(q2_74335, NM(103), SITE(111301)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176075, uint32_t(2)); })); })), 2.0); double dir_74345 = ((u_74344 < 1.0) ? 1.0 : (-1.0)); Value X_74346 = add(add(get(q2_74335, NM(123), SITE(111302)), Value(5.0)), Value(((W9_74340 - 10.0) * ((u_74344 < 1.0) ? u_74344 : (2.0 - u_74344)))));
(void)({ const Value t176077 = get(K2_74334, NM(190), SITE(111303)); set(c2_74336, NM(289), t176077, SITE(111304)); t176077; });
(void)({ const Value t176079 = ({ const Value t176078 = TX(225); set(c2_74336, NM(325), t176078, SITE(111305)); t176078; }); set(c2_74336, NM(303), t176079, SITE(111306)); t176079; });
{ double i_74347 = 0.0;
for (; (i_74347 < 6.0); (i_74347 = (i_74347 + 1.0))) {
{
double k_74348 = (truthy(i_74347) ? 0.5 : 1.0); Value x_74349 = ({ const Value t176081 = K2_74334; ({ const Value t176082[] = {Value((num(X_74346) - (dir_74345 * (truthy(i_74347) ? (0.7 + (i_74347 * 0.62)) : 0.0)))), Value(z_74338)}; invoke(t176081, NM(592), SITE(111307), t176082, uint32_t(2)); }); }); Value y_74350 = ({ Value t176086 = ({ const Value t176083 = K2_74334; ({ const Value t176084[] = {get(q2_74335, NM(13), SITE(111308)), Value(z_74338)}; invoke(t176083, NM(593), SITE(111309), t176084, uint32_t(2)); }); }); add(t176086, Value((0.5 * std::sin(({ double t176085 = (num(time_74337) * 2.4); (t176085 + i_74347); }))))); });
if ((less(x_74349, Value((num(get(get(K2_74334, NM(476), SITE(111310)), NM(7), SITE(111311))) - 10.0)), 0) || less(x_74349, add(get(K2_74334, NM(595), SITE(111312)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176087 = c2_74336; invoke(t176087, NM(35), SITE(111313), nullptr, uint32_t(0)); });
(void)({ const Value t176088 = c2_74336; ({ const Value t176089[] = {x_74349, y_74350}; invoke(t176088, NM(187), SITE(111314), t176089, uint32_t(2)); }); });
(void)({ const Value t176090 = c2_74336; ({ const Value t176091[] = {Value((((dir_74345 * m3_74339) * k_74348) * 1.35)), Value((((-m3_74339) * k_74348) * 1.35))}; invoke(t176090, NM(188), SITE(111315), t176091, uint32_t(2)); }); });
(void)({ const double t176092 = ((0.7 / m3_74339) / k_74348); set(c2_74336, NM(290), Value(t176092), SITE(111316)); t176092; });
(void)({ const Value t176095 = ({ const Value t176093 = self; ({ const Value t176094[] = {K2_74334, Value(z_74338), (truthy(i_74347) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176093, NM(193), SITE(111317), t176094, uint32_t(3)); }); }); set(c2_74336, NM(27), t176095, SITE(111318)); t176095; });
(void)({ const Value t176096 = c2_74336; invoke(t176096, NM(119), SITE(111319), nullptr, uint32_t(0)); });
(void)({ const Value t176097 = c2_74336; ({ const Value t176098[] = {Value((-0.32)), Value(0.16)}; invoke(t176097, NM(326), SITE(111320), t176098, uint32_t(2)); }); });
(void)({ const Value t176099 = c2_74336; ({ const Value t176100[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176099, NM(327), SITE(111321), t176100, uint32_t(4)); }); });
(void)({ const Value t176101 = c2_74336; ({ const Value t176102[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176101, NM(327), SITE(111322), t176102, uint32_t(4)); }); });
(void)({ const Value t176103 = c2_74336; ({ const Value t176104[] = {Value(0.2), Value(0.3)}; invoke(t176103, NM(276), SITE(111323), t176104, uint32_t(2)); }); });
(void)({ const Value t176105 = c2_74336; ({ const Value t176106[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176105, NM(327), SITE(111324), t176106, uint32_t(4)); }); });
(void)({ const Value t176107 = c2_74336; ({ const Value t176108[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176107, NM(327), SITE(111325), t176108, uint32_t(4)); }); });
(void)({ const Value t176109 = c2_74336; ({ const Value t176110[] = {Value(0.06), Value(0.2)}; invoke(t176109, NM(276), SITE(111326), t176110, uint32_t(2)); }); });
(void)({ const Value t176111 = c2_74336; ({ const Value t176112[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176111, NM(327), SITE(111327), t176112, uint32_t(4)); }); });
(void)({ const Value t176113 = c2_74336; invoke(t176113, NM(277), SITE(111328), nullptr, uint32_t(0)); });
(void)({ const Value t176114 = c2_74336; invoke(t176114, NM(204), SITE(111329), nullptr, uint32_t(0)); });
(void)({ const Value t176115 = c2_74336; invoke(t176115, NM(291), SITE(111330), nullptr, uint32_t(0)); });
(void)({ const Value t176118 = ({ const Value t176116 = self; ({ const Value t176117[] = {K2_74334, Value(z_74338), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176116, NM(193), SITE(111331), t176117, uint32_t(3)); }); }); set(c2_74336, NM(27), t176118, SITE(111332)); t176118; });
(void)({ const Value t176119 = c2_74336; invoke(t176119, NM(119), SITE(111333), nullptr, uint32_t(0)); });
(void)({ const Value t176120 = c2_74336; ({ const Value t176121[] = {Value(0.23), Value(0.42)}; invoke(t176120, NM(326), SITE(111334), t176121, uint32_t(2)); }); });
(void)({ const Value t176122 = c2_74336; ({ const Value t176123[] = {Value(0.37), Value(0.38)}; invoke(t176122, NM(276), SITE(111335), t176123, uint32_t(2)); }); });
(void)({ const Value t176124 = c2_74336; ({ const Value t176125[] = {Value(0.23), Value(0.36)}; invoke(t176124, NM(276), SITE(111336), t176125, uint32_t(2)); }); });
(void)({ const Value t176126 = c2_74336; invoke(t176126, NM(204), SITE(111337), nullptr, uint32_t(0)); });
(void)({ const Value t176127 = c2_74336; invoke(t176127, NM(40), SITE(111338), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176128 = was_74342; set(c2_74336, NM(30), t176128, SITE(111339)); t176128; });
return undefined;
}
// box9 78189
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value p_75616 = c[0]; Value t_75617 = c[1]; Value t178611 = c[2]; if (t178611.undef()) t178611 = Value(object()); Value s2_75618 = t178611; 
(void)({ const Value t178612 = p_75616; ({ const Value t178613[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t178614 = p_75616; ({ const Value t178615[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12179)}), listed({Value(1.0), G.CARD_2410})}; invoke(t178614, NM(127), SITE(113228), t178615, uint32_t(6)); }); })}; invoke(t178612, NM(61), SITE(113229), t178613, uint32_t(5)); }); });
(void)({ const Value t178616 = p_75616; ({ const Value t178617[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178616, NM(117), SITE(113230), t178617, uint32_t(3)); }); });
(void)({ const Value t178618 = p_75616; ({ const Value t178619[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178618, NM(117), SITE(113231), t178619, uint32_t(3)); }); });
(void)({ const Value t178620 = p_75616; ({ const Value t178621[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12180), Value(0.0)}; invoke(t178620, NM(61), SITE(113232), t178621, uint32_t(6)); }); });
Value l_75619 = ({ const Value t178622 = t_75617; ({ const Value t178623[] = {TX(254)}; invoke(t178622, NM(20), SITE(113233), t178623, uint32_t(1)); }); });
(void)({ const Value t178624 = l_75619; ({ const Value t178625[] = {Value(function(w12231, "", 2, {p_75616, l_75619}, 2))}; invoke(t178624, NM(21), SITE(113234), t178625, uint32_t(1)); }); });
return undefined;
}
// mix_ 79658
Value w12385(const Call& c) { (void)c;     Value a2_76272 = c[0]; Value b_76273 = c[1]; Value t_76274 = c[2]; 
return add(a2_76272, Value(((num(b_76273) - num(a2_76272)) * num(t_76274))));
}
// brink 81372
Value w12457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76623 = c[0]; Value z_76624 = c[1]; 
if (less(z_76624, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_76625 = get(self, NM(4), SITE(114466)); Value RG_76626 = get(self, NM(646), SITE(114467)); Value c2_76627 = ({ const Value t180658 = w_76625; ({ const Value t180659[] = {X_76623}; invoke(t180658, NM(480), SITE(114468), t180659, uint32_t(1)); }); }); double left_76628 = (num(X_76623) - num(get(c2_76627, NM(486), SITE(114469)))); double right2_76629 = (num(get(c2_76627, NM(101), SITE(114470))) - num(X_76623)); bool own9_76630 = !!truthy(get(element(RG_76626, get(c2_76627, NM(199), SITE(114471))), NM(64), SITE(114472)));
if ((Jmin(left_76628, right2_76629) > 2400.0)) {
return Value((own9_76630 ? 10000.0 : 0.0));
}
bool l_76631 = (left_76628 < right2_76629); double d_76632 = (l_76631 ? left_76628 : right2_76629); Value o_76633 = ({ const Value t180660 = w_76625; ({ const Value t180661[] = {(l_76631 ? Value((num(get(c2_76627, NM(486), SITE(114473))) - 1.0)) : add(get(c2_76627, NM(101), SITE(114474)), Value(1.0)))}; invoke(t180660, NM(480), SITE(114475), t180661, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_76626, get(o_76633, NM(199), SITE(114476))), NM(64), SITE(114477))) == own9_76630)) {
return Value((own9_76630 ? 10000.0 : 0.0));
}
double id_76634 = Jround(num((l_76631 ? get(c2_76627, NM(486), SITE(114478)) : get(c2_76627, NM(101), SITE(114479))))); Value sd_76635 = get(w_76625, NM(492), SITE(114480)); double e_76636 = ({ double t180668 = ({ double t180665 = (((own9_76630 ? d_76632 : (-d_76632)) - 46.0) - (26.0 * num(({ const Value t180662[] = {sd_76635, Value(1700.0), Value((id_76634 + (num(z_76624) / 60.0)))}; call(G.noise_269, undefined, t180662, uint32_t(3)); })))); (t180665 - ({ double t180664 = (num(z_76624) * 0.3); (t180664 * num(({ const Value t180663[] = {sd_76635, Value(1701.0), Value((id_76634 + (std::log(num(z_76624)) * 2.3)))}; call(G.noise_269, undefined, t180663, uint32_t(3)); }))); })); }); (t180668 - ({ double t180667 = Jmin(9.0, (num(z_76624) * 0.06)); (t180667 * num(({ const Value t180666[] = {sd_76635, Value(1702.0), Value((num(X_76623) / (3.0 + (num(z_76624) * 0.04))))}; call(G.noise_269, undefined, t180666, uint32_t(3)); }))); })); });
return Value(((e_76636 <= 0.0) ? 0.0 : ({ double t180670 = Jmax(500.0, (num(z_76624) * 1.6)); (t180670 * num(({ const Value t180669[] = {Value(e_76636), Value(0.0), Value((40.0 + (num(z_76624) * 0.1)))}; call(G.ease_267, undefined, t180669, uint32_t(3)); }))); })));
}
// row 81478
Value w12467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76705 = c[0]; Value f3_76706 = c[1]; Value i_76707 = c[2]; 
Value r4_76708 = element(get(self, NM(855), SITE(114625)), n3_76705); double q2_76709 = double(i32(num(i_76707)) & i32(1023.0));
if (!equal(element(get(r4_76708, NM(495), SITE(114626)), q2_76709), i_76707)) {
{
const Value t180880 = listOf(({ const Value t180877 = self; ({ const Value t180878[] = {Value((({ double t180879 = (num(i_76707) * G.STEP7_2625); (t180879 * num(element(G.Z3_2624, n3_76705))); }) / num(f3_76706))), element(G.Z3_2624, n3_76705), add(Value(700.0), n3_76705)}; invoke(t180877, NM(42), SITE(114627), t180878, uint32_t(3)); }); })); Value h4_76710 = element(t180880, 0.0); Value s2_76711 = element(t180880, 1.0);
(void)({ const Value t180881 = i_76707; put(get(r4_76708, NM(495), SITE(114628)), Value(q2_76709), t180881); t180881; });
(void)({ const Value t180882 = h4_76710; put(get(r4_76708, NM(140), SITE(114629)), Value(q2_76709), t180882); t180882; });
(void)({ const Value t180883 = s2_76711; put(get(r4_76708, NM(724), SITE(114630)), Value(q2_76709), t180883); t180883; });
}
}
return Value(q2_76709);
}
// deepAt 81542
Value w12473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76745 = c[0]; Value z_76746 = c[1]; Value side8_76747 = c[2]; Value f3_76748 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(114689)), NM(104), SITE(114690)), NM(64), SITE(114691)))) {
return call(f3_76748, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t180944 = true; set(self, NM(483), Value(t180944), SITE(114692)); t180944; });
Value h4_76749 = call(f3_76748, undefined, nullptr, uint32_t(0));
(void)({ const bool t180945 = false; set(self, NM(483), Value(t180945), SITE(114693)); t180945; });
return Value((num(h4_76749) - num(({ const Value t180946 = self; ({ const Value t180947[] = {X_76745, z_76746, side8_76747}; invoke(t180946, NM(599), SITE(114694), t180947, uint32_t(3)); }); }))));
}
// coaster 87893
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77726 = c[0]; Value i_77727 = c[1]; 
const Value t183396 = K2_77726; needObject(t183396); Value c2_77728 = get(t183396, NM(186), SITE(116145)); double d_77729 = (truthy(double(i32(num(get(i_77727, NM(492), SITE(116146)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_77730 = 90.0;
if ((({ Value t183397 = element(f12629(0.0, K2_77726, i_77727, d_77729), 0.0); less(t183397, Value((num(get(get(K2_77726, NM(476), SITE(116147)), NM(7), SITE(116148))) - 260.0)), 0); }) || ({ Value t183398 = element(f12629(0.0, K2_77726, i_77727, d_77729), 0.0); less(t183398, add(get(K2_77726, NM(595), SITE(116149)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_77735 = ({ const Value t183399[] = {K2_77726, Value(160.0)}; call(G.matAt2_2716, undefined, t183399, uint32_t(2)); });
(void)({ const Value t183400 = c2_77728; invoke(t183400, NM(119), SITE(116150), nullptr, uint32_t(0)); });
{ double e_77740 = 0.0;
for (; (e_77740 <= n3_77730); (void)(e_77740 = (e_77740 + 3.0))) {
{
double u_77741 = (e_77740 / n3_77730); const Value t183402 = listOf(f12629(u_77741, K2_77726, i_77727, d_77729)); Value x_77742 = element(t183402, 0.0); Value y_77743 = element(t183402, 1.0);
(void)({ const Value t183403 = c2_77728; ({ const Value t183404[] = {x_77742, y_77743}; invoke(t183403, NM(326), SITE(116151), t183404, uint32_t(2)); }); });
(void)({ const Value t183405 = c2_77728; ({ const Value t183406[] = {x_77742, ({ const Value t183407 = K2_77726; ({ const Value t183408[] = {({ const Value t183409 = get(K2_77726, NM(104), SITE(116152)); ({ const Value t183410[] = {f12627(u_77741, i_77727, d_77729), Value(f12626(u_77741))}; invoke(t183409, NM(81), SITE(116153), t183410, uint32_t(2)); }); }), Value(f12626(u_77741))}; invoke(t183407, NM(593), SITE(116154), t183408, uint32_t(2)); }); })}; invoke(t183405, NM(276), SITE(116155), t183406, uint32_t(2)); }); });
}
} }
(void)({ const Value t183412 = ({ const Value t183411[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_77735, undefined, t183411, uint32_t(1)); }); set(c2_77728, NM(289), t183412, SITE(116156)); t183412; });
(void)({ const double t183413 = 0.8; set(c2_77728, NM(290), Value(t183413), SITE(116157)); t183413; });
(void)({ const Value t183414 = c2_77728; invoke(t183414, NM(291), SITE(116158), nullptr, uint32_t(0)); });
for (Walk t183415(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t183415.next();) { const Value t183416 = listOf(t183415.now()); Value o_77744 = element(t183416, 0.0); Value w_77745 = element(t183416, 1.0); Value q2_77746 = element(t183416, 2.0);
{
(void)({ const Value t183417 = c2_77728; invoke(t183417, NM(119), SITE(116159), nullptr, uint32_t(0)); });
{ double e_77747 = 0.0;
for (; (e_77747 <= n3_77730); (e_77747 = (e_77747 + 1.0))) {
{
const Value t183419 = listOf(f12629((e_77747 / n3_77730), K2_77726, i_77727, d_77729)); Value x_77748 = element(t183419, 0.0); Value y_77749 = element(t183419, 1.0);
(void)({ const Value t183420 = c2_77728; const Value t183421 = element(t183420, (truthy(e_77747) ? TX(257) : TX(258))); ({ const Value t183422[] = {x_77748, add(y_77749, o_77744)}; call(t183421, t183420, t183422, uint32_t(2)); }); });
}
} }
(void)({ const Value t183424 = ({ const Value t183423[] = {q2_77746}; call(mat5_77735, undefined, t183423, uint32_t(1)); }); set(c2_77728, NM(289), t183424, SITE(116160)); t183424; });
(void)({ const Value t183425 = w_77745; set(c2_77728, NM(290), t183425, SITE(116161)); t183425; });
(void)({ const Value t183426 = c2_77728; invoke(t183426, NM(291), SITE(116162), nullptr, uint32_t(0)); });
}
}
{
const Value t183433 = listOf(listed({({ const Value t183427 = K2_77726; ({ const Value t183428[] = {f12627(0.0, i_77727, d_77729), Value(f12626(0.0))}; invoke(t183427, NM(592), SITE(116163), t183428, uint32_t(2)); }); }), ({ const Value t183429 = K2_77726; ({ const Value t183430[] = {({ const Value t183431 = get(K2_77726, NM(104), SITE(116164)); ({ const Value t183432[] = {f12627(0.0, i_77727, d_77729), Value(f12626(0.0))}; invoke(t183431, NM(81), SITE(116165), t183432, uint32_t(2)); }); }), Value(f12626(0.0))}; invoke(t183429, NM(593), SITE(116166), t183430, uint32_t(2)); }); })})); Value x_77750 = element(t183433, 0.0); Value y_77751 = element(t183433, 1.0); double m3_77752 = ({ Value t183435 = get(K2_77726, NM(116), SITE(116167)); (num(t183435) / num(({ double t183434 = f12626(0.0); add(Value(t183434), get(K2_77726, NM(587), SITE(116168))); }))); });
(void)({ Value t183437 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f12630(t183437, ({ const Value t183436[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_77735, undefined, t183436, uint32_t(1)); }), c2_77728, x_77750, d_77729, m3_77752, y_77751, K2_77726); });
(void)({ Value t183440 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f12630(t183440, (less(get(K2_77726, NM(613), SITE(116169)), Value(0.3), 1) ? ({ const Value t183438[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_77735, undefined, t183438, uint32_t(1)); }) : ({ const Value t183439[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_77735, undefined, t183439, uint32_t(1)); })), c2_77728, x_77750, d_77729, m3_77752, y_77751, K2_77726); });
(void)({ Value t183442 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f12630(t183442, ({ const Value t183441[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_77735, undefined, t183441, uint32_t(1)); }), c2_77728, x_77750, d_77729, m3_77752, y_77751, K2_77726); });
(void)({ Value t183451 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f12630(t183451, ({ const Value t183443 = K2_77726; ({ const Value t183444[] = {({ const Value t183445 = K2_77726; ({ const Value t183446[] = {({ const Value t183447 = get(K2_77726, NM(207), SITE(116170)); ({ const Value t183448[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t183447, NM(193), SITE(116171), t183448, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t183449 = get(K2_77726, NM(207), SITE(116172)); ({ const Value t183450[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t183449, NM(220), SITE(116173), t183450, uint32_t(4)); }); }))))}; invoke(t183445, NM(556), SITE(116174), t183446, uint32_t(3)); }); })}; invoke(t183443, NM(555), SITE(116175), t183444, uint32_t(1)); }); }), c2_77728, x_77750, d_77729, m3_77752, y_77751, K2_77726); });
}
if (((less(get(K2_77726, NM(488), SITE(116176)), Value(9.0), 1) && less(get(K2_77726, NM(488), SITE(116177)), Value(18.5), 0)) && less(get(get(K2_77726, NM(501), SITE(116178)), NM(489), SITE(116179)), Value(0.4), 0))) {
{ double e_77759 = 0.0;
for (; (e_77759 < 4.0); (e_77759 = (e_77759 + 1.0))) {
{
double u_77760 = (1.0 - Jmod(({ double t183454 = ({ double t183453 = (num(get(K2_77726, NM(502), SITE(116180))) / 34.0); (t183453 + (e_77759 / 4.0)); }); (t183454 + (num(get(i_77727, NM(492), SITE(116181))) * 0.1)); }), 1.0)); const Value t183455 = listOf(f12629(u_77760, K2_77726, i_77727, d_77729)); Value x_77761 = element(t183455, 0.0); Value y_77762 = element(t183455, 1.0); double m3_77763 = ({ Value t183457 = get(K2_77726, NM(116), SITE(116182)); (num(t183457) / num(({ double t183456 = f12626(u_77760); add(Value(t183456), get(K2_77726, NM(587), SITE(116183))); }))); });
(void)({ const Value t183459 = ({ const Value t183458[] = {G.RED10_2712}; call(mat5_77735, undefined, t183458, uint32_t(1)); }); set(c2_77728, NM(27), t183459, SITE(116184)); t183459; });
(void)({ const Value t183460 = c2_77728; ({ const Value t183461[] = {Value((num(x_77761) - (0.8 * m3_77763))), Value((num(y_77762) - (0.45 * m3_77763))), Value((1.6 * m3_77763)), Value((0.5 * m3_77763))}; invoke(t183460, NM(46), SITE(116185), t183461, uint32_t(4)); }); });
for (Walk t183462(listed({Value((-0.35)), Value(0.3)})); t183462.next();) { Value a2_77764 = t183462.now();
{
(void)({ const Value t183466 = ({ const Value t183463[] = {({ Value t183465 = G.SUITS__2730; element(t183465, Jmod(({ double t183464 = (e_77759 * 2.0); (t183464 + double(less(a2_77764, Value(0.0), 1))); }), 6.0)); })}; call(mat5_77735, undefined, t183463, uint32_t(1)); }); set(c2_77728, NM(27), t183466, SITE(116186)); t183466; });
(void)({ const Value t183467 = c2_77728; ({ const Value t183468[] = {Value((num(add(x_77761, Value((num(a2_77764) * m3_77763)))) - (0.2 * m3_77763))), Value((num(y_77762) - (1.2 * m3_77763))), Value((0.42 * m3_77763)), Value((0.8 * m3_77763))}; invoke(t183467, NM(46), SITE(116187), t183468, uint32_t(4)); }); });
(void)({ const Value t183469 = c2_77728; invoke(t183469, NM(119), SITE(116188), nullptr, uint32_t(0)); });
(void)({ const Value t183470 = c2_77728; ({ const Value t183471[] = {add(x_77761, Value((num(a2_77764) * m3_77763))), Value((num(y_77762) - (1.4 * m3_77763))), Value((0.2 * m3_77763)), Value(0.0), Value(G.TAU8_1155)}; invoke(t183470, NM(275), SITE(116189), t183471, uint32_t(5)); }); });
(void)({ const Value t183473 = ({ const Value t183472[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_77735, undefined, t183472, uint32_t(1)); }); set(c2_77728, NM(27), t183473, SITE(116190)); t183473; });
(void)({ const Value t183474 = c2_77728; invoke(t183474, NM(204), SITE(116191), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// behind2 87973
Value w12635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77779 = c[0]; 
for (Walk t183551(get(K2_77779, NM(450), SITE(116242))); t183551.next();) { Value i_77780 = t183551.now();
if (equal(get(i_77780, NM(83), SITE(116243)), TX(616))) {
{
if (equal(get(i_77780, NM(478), SITE(116244)), TX(12338))) {
(void)({ const Value t183552[] = {K2_77779, i_77780, Value(7.0), Value(100.0)}; call(G.lift_2729, undefined, t183552, uint32_t(4)); });
}
}
}
}
return undefined;
}
// has 88175
Value w12672(const Call& c) { (void)c;     Value R6_77959 = c[0]; 
return get(R6_77959, NM(1985), SITE(116428));
}
// ready5 89561
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78488 = c[0]; 
for (Walk t184960(G.KEYS2_2814); t184960.next();) { Value k_78489 = t184960.now();
if (equal(Value(kindOf(element(q2_78488, k_78489))), TX(523))) {
(void)({ const Value t184962 = ({ const Value t184961[] = {element(q2_78488, k_78489)}; call(G.P23_2812, undefined, t184961, uint32_t(1)); }); put(q2_78488, k_78489, t184962); t184962; });
}
}
return q2_78488;
}
// plain3 89769
Value w12840(const Call& c) { (void)c;     Value g_78649 = c[0]; Value lite_78650 = c[1]; 
(void)({ const Value t185198 = lite_78650; set(g_78649, NM(1542), t185198, SITE(117241)); t185198; });
return g_78649;
}
// motel 90254
Value w12867(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78747 = c[0]; Value i_78748 = c[1]; Value T6_78749 = c[2]; 
const Value t185332 = T6_78749; needObject(t185332); Value r4_78750 = get(t185332, NM(61), SITE(117280)); Value P15_78751 = ({ const Value t185333[] = {K2_78747, get(T6_78749, NM(477), SITE(117281)), add(get(T6_78749, NM(8), SITE(117282)), Value(1.0)), get(T6_78749, NM(302), SITE(117283)), get(T6_78749, NM(49), SITE(117284))}; call(G.pen4_2825, undefined, t185333, uint32_t(5)); }); Value mat5_78752 = ({ const Value t185334[] = {K2_78747}; call(G.near5_2823, undefined, t185334, uint32_t(1)); }); double n3_78753 = 7.0; Value wall6_78754 = ({ const Value t185335[] = {({ Value t185337 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t185337, double(i32((num(({ const Value t185336[] = {Value(1.0)}; call(r4_78750, undefined, t185336, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78752, undefined, t185335, uint32_t(1)); }); Value door5_78755 = ({ const Value t185338[] = {({ Value t185340 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t185340, double(i32((num(({ const Value t185339[] = {Value(2.0)}; call(r4_78750, undefined, t185339, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_78752, undefined, t185338, uint32_t(1)); }); Value roof6_78756 = ({ const Value t185341[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_78752, undefined, t185341, uint32_t(1)); }); const Value t185342 = K2_78747; needObject(t185342); Value c2_78757 = get(t185342, NM(186), SITE(117285));
(void)({ const double t185343 = 0.9; set(c2_78757, NM(290), Value(t185343), SITE(117286)); t185343; });
(void)({ const Value t185344 = P15_78751; ({ const Value t185345[] = {Value(4.0), Value(0.0), Value((n3_78753 * 4.3)), Value(2.9), wall6_78754}; invoke(t185344, NM(476), SITE(117287), t185345, uint32_t(5)); }); });
{ double e_78760 = 0.0;
for (; (e_78760 < n3_78753); (e_78760 = (e_78760 + 1.0))) {
{
double a2_78761 = (4.0 + (e_78760 * 4.3));
(void)({ const Value t185347 = P15_78751; ({ const Value t185348[] = {Value((a2_78761 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door5_78755}; invoke(t185347, NM(476), SITE(117288), t185348, uint32_t(5)); }); });
(void)({ const Value t185349 = P15_78751; ({ const Value t185350[] = {Value((a2_78761 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t185351[] = {K2_78747, ({ const Value t185352[] = {Value((20.0 + e_78760))}; call(r4_78750, undefined, t185352, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185351, uint32_t(2)); }), Value(true)}; invoke(t185349, NM(476), SITE(117289), t185350, uint32_t(6)); }); });
(void)({ const Value t185353 = P15_78751; ({ const Value t185354[] = {Value((a2_78761 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t185355[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_78752, undefined, t185355, uint32_t(1)); }), Value(false)}; invoke(t185353, NM(476), SITE(117290), t185354, uint32_t(6)); }); });
if (less(get(get(K2_78747, NM(207), SITE(117291)), NM(65), SITE(117292)), Value(0.01), 1)) {
{
(void)({ const Value t185358 = ({ const Value t185356 = K2_78747; ({ const Value t185357[] = {G.WARM12_2819, get(get(K2_78747, NM(207), SITE(117293)), NM(65), SITE(117294))}; invoke(t185356, NM(555), SITE(117295), t185357, uint32_t(2)); }); }); set(c2_78757, NM(27), t185358, SITE(117296)); t185358; });
(void)({ const Value t185359 = c2_78757; ({ const Value t185360[] = {Value((num(({ const Value t185361 = P15_78751; ({ const Value t185362[] = {Value((a2_78761 + 1.62))}; invoke(t185361, NM(477), SITE(117297), t185362, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t185363 = P15_78751; ({ const Value t185364[] = {Value(2.2)}; invoke(t185363, NM(560), SITE(117298), t185364, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t185359, NM(46), SITE(117299), t185360, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t185365 = P15_78751; ({ const Value t185366[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_78753 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_78753 * 4.3))), Value(2.8)})}), roof6_78756}; invoke(t185365, NM(562), SITE(117300), t185366, uint32_t(2)); }); });
Value eave_78758 = listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_78753 * 4.3))), Value(3.3)})});
if (less(get(get(K2_78747, NM(207), SITE(117301)), NM(65), SITE(117302)), Value(0.01), 1)) {
(void)({ const Value t185367[] = {K2_78747, P15_78751, listed({eave_78758}), ({ Value t185369 = G.NEON2_2822; element(t185369, ({ Value t185368 = G.COLS2_2857; element(t185368, Jmod(num(get(i_78748, NM(492), SITE(117303))), 6.0)); })); }), Value(1.0)}; call(G.tube5_2827, undefined, t185367, uint32_t(5)); });
} else {
(void)({ const Value t185370[] = {c2_78757, ({ const Value t185371 = eave_78758; ({ const Value t185372[] = {Value(function(w12868, "", 1, {P15_78751}, 2))}; invoke(t185371, NM(16), SITE(117304), t185372, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t185370, uint32_t(2)); });
}
(void)({ const Value t185373 = P15_78751; ({ const Value t185374[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall6_78754}; invoke(t185373, NM(562), SITE(117305), t185374, uint32_t(2)); }); });
(void)({ const Value t185375 = P15_78751; ({ const Value t185376[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof6_78756}; invoke(t185375, NM(562), SITE(117306), t185376, uint32_t(2)); }); });
(void)({ const Value t185377 = P15_78751; ({ const Value t185378[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t185379 = K2_78747; ({ const Value t185380[] = {({ const Value t185381 = K2_78747; ({ const Value t185382[] = {({ const Value t185383 = get(K2_78747, NM(207), SITE(117307)); ({ const Value t185384[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t185383, NM(193), SITE(117308), t185384, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(get(K2_78747, NM(207), SITE(117309)), NM(65), SITE(117310)))))}; invoke(t185381, NM(556), SITE(117311), t185382, uint32_t(3)); }); })}; invoke(t185379, NM(555), SITE(117312), t185380, uint32_t(1)); }); })}; invoke(t185377, NM(562), SITE(117313), t185378, uint32_t(2)); }); });
(void)({ const Value t185385 = P15_78751; ({ const Value t185386[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t185385, NM(210), SITE(117314), t185386, uint32_t(1)); }); });
(void)({ const Value t185387 = P15_78751; ({ const Value t185388[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door5_78755}; invoke(t185387, NM(476), SITE(117315), t185388, uint32_t(5)); }); });
(void)({ const Value t185389 = P15_78751; ({ const Value t185390[] = {TX(12505), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t185391 = K2_78747; ({ const Value t185392[] = {G.WHITE11_2818, Value(0.8)}; invoke(t185391, NM(555), SITE(117316), t185392, uint32_t(2)); }); })}; invoke(t185389, NM(39), SITE(117317), t185390, uint32_t(5)); }); });
if (less(({ const Value t185393[] = {Value(3.0)}; call(r4_78750, undefined, t185393, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t185394 = P15_78751; ({ const Value t185395[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t185396[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_78752, undefined, t185396, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T6_78749, NM(302), SITE(117318))))))}; invoke(t185394, NM(210), SITE(117319), t185395, uint32_t(3)); }); });
Value l2_78764 = Value(array());
{ double e_78765 = 0.0;
for (; (e_78765 < 11.0); (e_78765 = (e_78765 + 1.0))) {
{
double t_78766 = ((-0.35) + ((e_78765 / 10.0) * 3.85));
(void)({ const Value t185398 = l2_78764; ({ const Value t185399[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_78766) * 1.4))), Value((8.3 + (std::sin(t_78766) * 1.2)))}), listed({Value((37.2 + (std::cos(t_78766) * 2.3))), Value((7.9 + (std::sin(t_78766) * 1.0)))})})}; invoke(t185398, NM(2), SITE(117320), t185399, uint32_t(1)); }); });
}
} }
(void)({ const Value t185400 = P15_78751; ({ const Value t185401[] = {l2_78764, ({ const Value t185402[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_78752, undefined, t185402, uint32_t(1)); }), Value(1.5)}; invoke(t185400, NM(210), SITE(117321), t185401, uint32_t(3)); }); });
}
}
(void)f2803(K2_78747, P15_78751, (-17.0), made(SHAPE(1925), {get(i_78748, NM(492), SITE(117322)), ({ Value t185403 = get(G.NAMES6_2856, NM(3281), SITE(117323)); element(t185403, Jmod(num(get(i_78748, NM(492), SITE(117324))), 6.0)); })}));
Value l_78759 = Value(array());
{ double e_78767 = 0.0;
for (; (e_78767 < 4.0); (e_78767 = (e_78767 + 1.0))) {
if (less(({ const Value t185405[] = {Value((40.0 + e_78767))}; call(r4_78750, undefined, t185405, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t185406 = l_78759; ({ const Value t185407[] = {listed({Value((7.0 + (e_78767 * 8.2))), ({ Value t185409 = listed({TX(1735), TX(139), TX(186), TX(11712), TX(757)}); element(t185409, double(i32((num(({ const Value t185408[] = {Value((44.0 + e_78767))}; call(r4_78750, undefined, t185408, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t185411 = listed({TX(2158), TX(2155), TX(820), TX(12506), TX(12507)}); element(t185411, double(i32((num(({ const Value t185410[] = {Value((48.0 + e_78767))}; call(r4_78750, undefined, t185410, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t185412[] = {Value((52.0 + e_78767))}; call(r4_78750, undefined, t185412, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t185406, NM(2), SITE(117325), t185407, uint32_t(1)); }); });
}
} }
(void)({ const Value t185413[] = {K2_78747, i_78748, Value((num(get(i_78748, NM(493), SITE(117326))) - 6.0)), l_78759}; call(G.cars_2858, undefined, t185413, uint32_t(4)); });
if (less(({ const Value t185414[] = {Value(6.0)}; call(r4_78750, undefined, t185414, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t185415[] = {K2_78747, Value((1.0 - num(({ const Value t185416[] = {K2_78747, ({ const Value t185417[] = {Value(61.0)}; call(r4_78750, undefined, t185417, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2859, undefined, t185416, uint32_t(4)); })))), Value(function(w12869, "", 0, {K2_78747, i_78748, r4_78750}, 2))}; call(G.shown_2860, undefined, t185415, uint32_t(3)); });
}
return undefined;
}
// hue2 91885
Value w13022(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79615 = c[0]; Value k_79616 = c[1]; Value t187891 = c[2]; if (t187891.undef()) t187891 = Value(26.0); Value slow5_79617 = t187891; 
double u_79618 = ({ double t187892 = (num(get(K2_79615, NM(502), SITE(118863))) / num(slow5_79617)); (t187892 + (num(k_79616) * 3.7)); }); double i_79619 = std::floor(u_79618); Value t_79620 = ({ const Value t187893[] = {Value((u_79618 - i_79619)), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t187893, uint32_t(3)); });
return ({ const Value t187894 = K2_79615; ({ const Value t187895[] = {({ Value t187896 = G.HUES2_2911; element(t187896, Jmod((Jmod(num(add(Value((i_79619 * 3.0)), k_79616)), 7.0) + 7.0), 7.0)); }), ({ Value t187897 = G.HUES2_2911; element(t187897, Jmod((Jmod(num(add(Value(((i_79619 + 1.0) * 3.0)), k_79616)), 7.0) + 7.0), 7.0)); }), t_79620}; invoke(t187894, NM(556), SITE(118864), t187895, uint32_t(3)); }); });
}
// greatsOf 92107
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value world_79695 = c[0]; Value t_79696 = c[1]; 
return (truthy(get(t_79696, NM(484), SITE(118977))) ? Value(array()) : ({ const Value t188030[] = {made(SHAPE(1940), {world_79695}), t_79696}; call(G.greats_2919, undefined, t188030, uint32_t(2)); }));
}
// only2 92328
Value w13061(const Call& c) { (void)c;     Value l_79752 = c[0]; Value k_79753 = restArgs(c, 1); 
return ({ const Value t188125 = l_79752; ({ const Value t188126[] = {Value(function(w13062, "", 1, {k_79753}, 2))}; invoke(t188125, NM(70), SITE(119064), t188126, uint32_t(1)); }); });
}
// R6 93463
Value w13122(const Call& c) { (void)c;   const Value a2_79967 = c.fn->held_()[0]; const Value up6_79970 = c.fn->held_()[1]; const Value k_79969 = c.fn->held_()[2]; const Value b_79968 = c.fn->held_()[3];  Value x_79973 = c[0]; Value y_79974 = c[1]; 
return listed({add(a2_79967, Value((({ double t188444 = (num(x_79973) * std::cos(num(up6_79970))); (t188444 - (num(y_79974) * std::sin(num(up6_79970)))); }) * num(k_79969)))), add(b_79968, Value((({ double t188445 = (num(x_79973) * std::sin(num(up6_79970))); (t188445 + (num(y_79974) * std::cos(num(up6_79970)))); }) * num(k_79969))))});
}
// function 93582
Value w13136(const Call& c) { (void)c;     Value p_80054 = c[0]; Value q2_80055 = c[1]; 
return Value(({ Value t188643 = element(q2_80055, 1.0); (num(t188643) - num(element(p_80054, 1.0))); }));
}
// skywheel 93796
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80193 = c[0]; Value i_80194 = c[1]; Value T6_80195 = c[2]; 
double R6_80196 = 70.0; double h4_80197 = 84.0; Value P15_80198 = ({ const Value t189039[] = {K2_80193, T6_80195, made(SHAPE(963), {Value(Jmin(1.0, ((118.0 / num(get(T6_80195, NM(302), SITE(119545)))) / 160.0)))})}; call(G.kit3_2978, undefined, t189039, uint32_t(3)); }); Value c2_80199 = get(K2_80193, NM(186), SITE(119546)); double w_80200 = (num(get(K2_80193, NM(502), SITE(119547))) * 0.012); Value d_80201 = get(get(K2_80193, NM(207), SITE(119548)), NM(65), SITE(119549));
(void)({ const Value t189040 = P15_80198; ({ const Value t189041[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80197)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80197)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_80197)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_80197)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_80198, NM(302), SITE(119550))))))}; invoke(t189040, NM(210), SITE(119551), t189041, uint32_t(3)); }); });
Value sp_80202 = Value(array());
{ double e_80203 = 0.0;
for (; (e_80203 < 28.0); (e_80203 = (e_80203 + 1.0))) {
{
double a2_80204 = (({ double t189043 = (e_80203 / 28.0); (t189043 * G.TAU8_1155); }) + w_80200);
(void)({ const Value t189044 = sp_80202; ({ const Value t189045[] = {listed({listed({Value(0.0), Value(h4_80197)}), listed({Value((std::cos(a2_80204) * R6_80196)), Value((h4_80197 + (std::sin(a2_80204) * R6_80196)))})})}; invoke(t189044, NM(2), SITE(119552), t189045, uint32_t(1)); }); });
}
} }
(void)({ const Value t189046 = P15_80198; ({ const Value t189047[] = {sp_80202, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t189046, NM(210), SITE(119553), t189047, uint32_t(3)); }); });
for (Walk t189048(listed({Value(R6_80196), Value((R6_80196 - 3.0))})); t189048.next();) { Value r4_80205 = t189048.now();
{
(void)({ const Value t189049 = c2_80199; invoke(t189049, NM(119), SITE(119554), nullptr, uint32_t(0)); });
(void)({ const Value t189050 = c2_80199; ({ const Value t189051[] = {({ const Value t189052 = P15_80198; ({ const Value t189053[] = {Value(0.0)}; invoke(t189052, NM(477), SITE(119555), t189053, uint32_t(1)); }); }), ({ const Value t189054 = P15_80198; ({ const Value t189055[] = {Value(h4_80197)}; invoke(t189054, NM(560), SITE(119556), t189055, uint32_t(1)); }); }), Value((num(r4_80205) * num(get(P15_80198, NM(302), SITE(119557))))), Value(0.0), Value(G.TAU8_1155)}; invoke(t189050, NM(275), SITE(119558), t189051, uint32_t(5)); }); });
(void)({ const Value t189058 = ({ const Value t189056 = P15_80198; ({ const Value t189057[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t189056, NM(178), SITE(119559), t189057, uint32_t(1)); }); }); set(c2_80199, NM(289), t189058, SITE(119560)); t189058; });
(void)({ const double t189059 = (equal(r4_80205, Value(R6_80196)) ? 1.8 : 1.0); set(c2_80199, NM(290), Value(t189059), SITE(119561)); t189059; });
(void)({ const Value t189060 = c2_80199; invoke(t189060, NM(291), SITE(119562), nullptr, uint32_t(0)); });
}
}
if (less(d_80201, Value(0.02), 1)) {
{ double e_80206 = 0.0;
for (; (e_80206 < 28.0); (e_80206 = (e_80206 + 1.0))) {
{
(void)({ const Value t189062 = c2_80199; invoke(t189062, NM(119), SITE(119563), nullptr, uint32_t(0)); });
(void)({ const Value t189063 = c2_80199; ({ const Value t189064[] = {({ const Value t189065 = P15_80198; ({ const Value t189066[] = {Value(0.0)}; invoke(t189065, NM(477), SITE(119564), t189066, uint32_t(1)); }); }), ({ const Value t189067 = P15_80198; ({ const Value t189068[] = {Value(h4_80197)}; invoke(t189067, NM(560), SITE(119565), t189068, uint32_t(1)); }); }), Value((R6_80196 * num(get(P15_80198, NM(302), SITE(119566))))), Value(({ double t189069 = (e_80206 / 28.0); (t189069 * G.TAU8_1155); })), Value(({ double t189070 = ((e_80206 + 1.05) / 28.0); (t189070 * G.TAU8_1155); }))}; invoke(t189063, NM(275), SITE(119567), t189064, uint32_t(5)); }); });
Value q2_80207 = ({ const Value t189071[] = {K2_80193, Value((double(i32((e_80206 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2912, undefined, t189071, uint32_t(3)); });
(void)({ const Value t189074 = ({ const Value t189072 = K2_80193; ({ const Value t189073[] = {q2_80207, Value((0.3 * num(d_80201)))}; invoke(t189072, NM(555), SITE(119568), t189073, uint32_t(2)); }); }); set(c2_80199, NM(289), t189074, SITE(119569)); t189074; });
(void)({ const double t189075 = 6.0; set(c2_80199, NM(290), Value(t189075), SITE(119570)); t189075; });
(void)({ const Value t189076 = c2_80199; invoke(t189076, NM(291), SITE(119571), nullptr, uint32_t(0)); });
(void)({ const Value t189081 = ({ const Value t189077 = K2_80193; ({ const Value t189078[] = {({ const Value t189079 = K2_80193; ({ const Value t189080[] = {q2_80207, G.WHITE3_1156, Value(0.25)}; invoke(t189079, NM(556), SITE(119572), t189080, uint32_t(3)); }); }), Value((0.9 * num(d_80201)))}; invoke(t189077, NM(555), SITE(119573), t189078, uint32_t(2)); }); }); set(c2_80199, NM(289), t189081, SITE(119574)); t189081; });
(void)({ const double t189082 = 2.0; set(c2_80199, NM(290), Value(t189082), SITE(119575)); t189082; });
(void)({ const Value t189083 = c2_80199; invoke(t189083, NM(291), SITE(119576), nullptr, uint32_t(0)); });
}
} }
}
{ double e_80208 = 0.0;
for (; (e_80208 < 28.0); (e_80208 = (e_80208 + 1.0))) {
{
double a2_80209 = (({ double t189085 = (e_80208 / 28.0); (t189085 * G.TAU8_1155); }) + w_80200);
(void)({ const Value t189086 = P15_80198; ({ const Value t189087[] = {Value((std::cos(a2_80209) * (R6_80196 + 3.4))), Value((h4_80197 + (std::sin(a2_80209) * (R6_80196 + 3.4)))), Value(2.6), ({ const Value t189088 = K2_80193; ({ const Value t189089[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_1157, Value((0.5 * num(({ const Value t189090 = get(K2_80193, NM(207), SITE(119577)); ({ const Value t189091[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t189090, NM(220), SITE(119578), t189091, uint32_t(4)); }); }))))}; invoke(t189088, NM(556), SITE(119579), t189089, uint32_t(3)); }); })}; invoke(t189086, NM(349), SITE(119580), t189087, uint32_t(4)); }); });
}
} }
(void)({ const Value t189092 = P15_80198; ({ const Value t189093[] = {Value(0.0), Value(h4_80197), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t189092, NM(349), SITE(119581), t189093, uint32_t(4)); }); });
(void)({ const Value t189094 = P15_80198; ({ const Value t189095[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t189094, NM(476), SITE(119582), t189095, uint32_t(5)); }); });
(void)({ const Value t189096 = P15_80198; ({ const Value t189097[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_80194, NM(492), SITE(119583)), made(SHAPE(510), {Value(1.0), Value(0.85)})}; invoke(t189096, NM(569), SITE(119584), t189097, uint32_t(10)); }); });
return undefined;
}
// function 94338
Value w13203(const Call& c) { Globals& G = *now_; (void)c;   const double w_80486 = num(c.fn->held_()[0]);  Value __80494 = c[0]; Value e_80495 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80486 + ((num(e_80495) * G.TAU8_1155) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80486 + ((num(e_80495) * G.TAU8_1155) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80486 + ((num(e_80495) * G.TAU8_1155) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80486 + ((num(e_80495) * G.TAU8_1155) / 12.0))))))})});
}
// snowy6 94890
Value w13260(const Call& c) { (void)c;     Value K2_80839 = c[0]; 
return Value(less(get(K2_80839, NM(613), SITE(120721)), Value(0.4), 1));
}
// newlyweds 95287
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81134 = c[0]; Value q2_81135 = c[1]; Value T6_81136 = c[2]; 
if (less(get(get(K2_81134, NM(501), SITE(121152)), NM(489), SITE(121153)), Value(0.4), 1)) {
return undefined;
}
Value P15_81137 = f477(K2_81134, T6_81136, undefined);
(void)({ const Value t191566[] = {K2_81134, q2_81135, Value((-0.5)), made(SHAPE(1974), {Value(1.0), TX(12599), TX(12599)})}; call(G.one7_3004, undefined, t191566, uint32_t(4)); });
(void)({ const Value t191567[] = {K2_81134, q2_81135, Value(0.5), made(SHAPE(1975), {Value((-1.0)), TX(12899), TX(12899), TX(840)}), Value(1.0)}; call(G.one7_3004, undefined, t191567, uint32_t(5)); });
(void)({ const Value t191568 = P15_81137; ({ const Value t191569[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t191568, NM(562), SITE(121154), t191569, uint32_t(2)); }); });
(void)({ const Value t191570 = P15_81137; ({ const Value t191571[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t191572 = K2_81134; ({ const Value t191573[] = {({ const Value t191574 = get(K2_81134, NM(207), SITE(121155)); ({ const Value t191575[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t191574, NM(193), SITE(121156), t191575, uint32_t(1)); }); }), Value(0.6)}; invoke(t191572, NM(555), SITE(121157), t191573, uint32_t(2)); }); }), Value(false)}; invoke(t191570, NM(562), SITE(121158), t191571, uint32_t(3)); }); });
(void)({ const Value t191576[] = {K2_81134, q2_81135, Value(2.0), made(SHAPE(1976), {Value((-1.0)), TX(816), TX(816), TX(12900), TX(1076)}), Value(2.0)}; call(G.one7_3004, undefined, t191576, uint32_t(5)); });
{ double e_81138 = 0.0;
for (; (e_81138 < 3.0); (e_81138 = (e_81138 + 1.0))) {
(void)({ const Value t191578[] = {K2_81134, q2_81135, Value(((-2.4) - (e_81138 * 0.9))), made(SHAPE(1912), {Value(1.0), (truthy(e_81138) ? TX(1413) : TX(500)), (truthy(e_81138) ? ({ 0.0; undefined; }) : TX(1075))}), Value((3.0 + e_81138))}; call(G.one7_3004, undefined, t191578, uint32_t(5)); });
} }
if (truthy(({ const Value t191579[] = {K2_81134}; call(G.day7_3003, undefined, t191579, uint32_t(1)); }))) {
{ double e_81139 = 0.0;
for (; (e_81139 < 12.0); (e_81139 = (e_81139 + 1.0))) {
{
Value u_81140 = ({ Value t191581 = get(K2_81134, NM(502), SITE(121159)); f417(t191581, 0.4, e_81139, Value(12.0), undefined); });
(void)({ const Value t191582 = P15_81137; ({ const Value t191583[] = {Value(((-1.4) + (2.8 * num(({ const Value t191584[] = {Value(e_81139), Value(5.0)}; call(G.hash_268, undefined, t191584, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81140)))), Value(0.04), ({ Value t191585 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t191585, double(i32(e_81139) & i32(1.0))); }), Value(false)}; invoke(t191582, NM(349), SITE(121160), t191583, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// goldcar 95369
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81173 = c[0]; Value q2_81174 = c[1]; Value T6_81175 = c[2]; 
Value P15_81176 = f477(K2_81173, T6_81175, made(SHAPE(272), {Value((less(({ const Value t191675 = T6_81175; ({ const Value t191676[] = {Value(1.0)}; invoke(t191675, NM(61), SITE(121220), t191676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191677 = T6_81175; ({ const Value t191678[] = {get(T6_81175, NM(7), SITE(121221)), get(T6_81175, NM(8), SITE(121222)), Value(2.4)}; invoke(t191677, NM(239), SITE(121223), t191678, uint32_t(3)); }); });
(void)({ const Value t191679 = P15_81176; ({ const Value t191680[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t191679, NM(562), SITE(121224), t191680, uint32_t(2)); }); });
(void)({ const Value t191681 = P15_81176; ({ const Value t191682[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t191681, NM(562), SITE(121225), t191682, uint32_t(2)); }); });
for (Walk t191683(listed({Value((-1.4)), Value(1.4)})); t191683.next();) { Value a2_81177 = t191683.now();
(void)({ const Value t191684 = P15_81176; ({ const Value t191685[] = {a2_81177, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t191684, NM(349), SITE(121226), t191685, uint32_t(4)); }); });
}
{ double e_81178 = 0.0;
for (; (e_81178 < 5.0); (e_81178 = (e_81178 + 1.0))) {
(void)({ const Value t191687[] = {K2_81173, q2_81174, Value(((e_81178 < 3.0) ? ((-4.4) + (e_81178 * 0.8)) : (1.2 + (e_81178 * 0.8)))), made(SHAPE(1982), {Value(((e_81178 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81178) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; })), ((e_81178 == 2.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81178)}; call(G.one7_3004, undefined, t191687, uint32_t(5)); });
} }
return undefined;
}
// boardwalk 95877
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81483 = c[0]; Value q2_81484 = c[1]; Value T6_81485 = c[2]; 
Value P15_81486 = f477(K2_81483, T6_81485, undefined); Value l_81487 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t192458 = P15_81486; ({ const Value t192459[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t192458, NM(476), SITE(121677), t192459, uint32_t(5)); }); });
{ double a2_81488 = (-9.0);
for (; (a2_81488 <= 9.0); (void)(a2_81488 = (a2_81488 + 2.25))) {
(void)({ const Value t192461 = l_81487; ({ const Value t192462[] = {listed({listed({Value(a2_81488), Value(0.0)}), listed({Value(a2_81488), Value(1.15)})})}; invoke(t192461, NM(2), SITE(121678), t192462, uint32_t(1)); }); });
} }
(void)({ const Value t192463 = P15_81486; ({ const Value t192464[] = {l_81487, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t192463, NM(210), SITE(121679), t192464, uint32_t(3)); }); });
if ((less(get(get(K2_81483, NM(501), SITE(121680)), NM(489), SITE(121681)), Value(0.3), 0) && less(get(get(K2_81483, NM(207), SITE(121682)), NM(630), SITE(121683)), Value((-4.0)), 1))) {
(void)({ const Value t192465 = K2_81483; ({ const Value t192466[] = {({ Obj* t192467 = object(1); copyInto(t192467, q2_81484); Value{t192467}; }), Value(7.0), Value(0.8), ({ const Value t192468 = K2_81483; ({ const Value t192469[] = {get(q2_81484, NM(495), SITE(121684))}; invoke(t192468, NM(631), SITE(121685), t192469, uint32_t(1)); }); }), Value(0.0), ({ const Value t192470 = K2_81483; ({ const Value t192471[] = {add(get(q2_81484, NM(495), SITE(121686)), Value(2.0))}; invoke(t192470, NM(631), SITE(121687), t192471, uint32_t(1)); }); })}; invoke(t192465, NM(1598), SITE(121688), t192466, uint32_t(6)); }); });
}
(void)({ const Value t192472[] = {P15_81486, TX(12958), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192472, uint32_t(7)); });
return undefined;
}
// function 96641
Value w13457(const Call& c) { (void)c;   const double a2_81995 = num(c.fn->held_()[0]); const double w_81996 = num(c.fn->held_()[1]);  Value __81998 = c[0]; Value e_81999 = c[1]; 
return listed({listed({Value(a2_81995), Value((3.0 + (num(e_81999) * 0.5)))}), listed({Value((a2_81995 + w_81996)), Value((3.0 + (num(e_81999) * 0.5)))})});
}
// protea 97641
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82387 = c[0]; 
Value L5_82388 = Value(array()); Value W9_82389 = Value(array());
{ double i_82390 = 0.0;
for (; (i_82390 < 6.0); (i_82390 = (i_82390 + 1.0))) {
{
double a2_82391 = ((-1.0) + ((2.0 * i_82390) / 5.0)); double x_82392 = (std::sin(a2_82391) * 0.5); double y_82393 = (0.4 + ((std::cos(a2_82391) * 0.34) * (0.8 + (0.4 * num(({ const Value t194414[] = {s2_82387, Value(i_82390)}; call(G.hash_268, undefined, t194414, uint32_t(2)); }))))));
(void)({ const Value t194415 = L5_82388; ({ const Value t194416[] = {({ const Value t194417[] = {Value(({ double t194418 = (num(s2_82387) * 5.0); (t194418 + i_82390); })), Value(x_82392), Value(y_82393), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_3056, undefined, t194417, uint32_t(7)); })}; invoke(t194415, NM(2), SITE(122780), t194416, uint32_t(1)); }); });
if (less(({ const Value t194419[] = {s2_82387, Value(i_82390), Value(7.0)}; call(G.hash_268, undefined, t194419, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t194420 = W9_82389; ({ const Value t194421[] = {listed({listed({Value((x_82392 - 0.05)), Value((y_82393 + 0.14))}), listed({Value((x_82392 - 0.07)), Value((y_82393 + 0.25))}), listed({Value(x_82392), Value((y_82393 + 0.3))}), listed({Value((x_82392 + 0.07)), Value((y_82393 + 0.25))}), listed({Value((x_82392 + 0.05)), Value((y_82393 + 0.14))})})}; invoke(t194420, NM(2), SITE(122781), t194421, uint32_t(1)); }); });
}
}
} }
return ({ const Value t194422[] = {L5_82388, W9_82389}; call(G.many2_3054, undefined, t194422, uint32_t(2)); });
}
// r4 98040
Value f13599(double e_82601, Value T6_82593, Box* j_82596) { 
return ({ const Value t194724 = T6_82593; ({ const Value t194725[] = {Value(((80.0 + (num(j_82596->v) * 5.0)) + e_82601))}; invoke(t194724, NM(61), SITE(122931), t194725, uint32_t(1)); }); });
}
// windpump 98815
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83169 = c[0]; Value i_83170 = c[1]; Value T6_83171 = c[2]; 
if (!truthy(({ const Value t196368[] = {K2_83169, i_83170, Value((-16.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196368, uint32_t(4)); }))) {
return undefined;
}
Value P15_83172 = ({ const Value t196369[] = {K2_83169, i_83170, T6_83171}; call(G.at9_3117, undefined, t196369, uint32_t(3)); });
(void)({ const Value t196370[] = {K2_83169, P15_83172, get(T6_83171, NM(559), SITE(124004)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t196371 = T6_83171; ({ const Value t196372[] = {Value(1.0)}; invoke(t196371, NM(61), SITE(124005), t196372, uint32_t(1)); }); })))))}; call(G.pumpWheel_3120, undefined, t196370, uint32_t(5)); });
(void)({ const Value t196373[] = {K2_83169, P15_83172, get(T6_83171, NM(559), SITE(124006)), Value(2.4), Value(7.0)}; call(G.dam_3121, undefined, t196373, uint32_t(5)); });
(void)({ const Value t196374 = P15_83172; ({ const Value t196375[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83171, NM(49), SITE(124007)), Value(1.4)}; invoke(t196374, NM(210), SITE(124008), t196375, uint32_t(3)); }); });
(void)({ const Value t196376 = P15_83172; ({ const Value t196377[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t196378 = T6_83171; ({ const Value t196379[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t196378, NM(559), SITE(124009), t196379, uint32_t(1)); }); })}; invoke(t196376, NM(476), SITE(124010), t196377, uint32_t(5)); }); });
Value k_83173 = (equal(get(get(K2_83169, NM(501), SITE(124011)), NM(650), SITE(124012)), TX(13078)) ? TX(1685) : TX(1610));
(void)({ const Value t196380[] = {K2_83169, ({ const Value t196381[] = {K2_83169, get(i_83170, NM(492), SITE(124013)), Value((-2.0))}; call(G.day10_3080, undefined, t196381, uint32_t(3)); }), Value(function(w13712, "", 0, {K2_83169, k_83173, i_83170}, 2))}; call(G.show_3082, undefined, t196380, uint32_t(3)); });
(void)({ Value t196382 = add(get(i_83170, NM(103), SITE(124014)), Value(12.0)); Value t196383 = get(i_83170, NM(493), SITE(124015)); Value t196384 = get(i_83170, NM(492), SITE(124016)); f2980(K2_83169, TX(2228), t196382, t196383, Value(5.0), t196384, get(T6_83171, NM(559), SITE(124017)), undefined, undefined); });
return undefined;
}
// oldstation 99234
Value w13749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83428 = c[0]; Value i_83429 = c[1]; Value T6_83430 = c[2]; 
if (!truthy(({ const Value t197248[] = {K2_83428, i_83429, Value((-18.0)), Value(18.0)}; call(G.wide2_3118, undefined, t197248, uint32_t(4)); }))) {
return undefined;
}
Value P15_83431 = ({ const Value t197249[] = {K2_83428, i_83429, T6_83430}; call(G.at9_3117, undefined, t197249, uint32_t(3)); }); Value wall6_83432 = ({ const Value t197250 = T6_83430; ({ const Value t197251[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t197250, NM(559), SITE(124624), t197251, uint32_t(1)); }); }); Value rail4_83433 = ({ const Value t197252 = T6_83430; ({ const Value t197253[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t197252, NM(559), SITE(124625), t197253, uint32_t(1)); }); });
(void)({ const Value t197254 = P15_83431; ({ const Value t197255[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall6_83432}; invoke(t197254, NM(476), SITE(124626), t197255, uint32_t(5)); }); });
(void)({ const Value t197256 = P15_83431; ({ const Value t197257[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t197258 = T6_83430; ({ const Value t197259[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t197258, NM(559), SITE(124627), t197259, uint32_t(1)); }); })}; invoke(t197256, NM(562), SITE(124628), t197257, uint32_t(2)); }); });
for (Walk t197260(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t197260.next();) { Value a2_83434 = t197260.now();
(void)({ const Value t197261 = P15_83431; ({ const Value t197262[] = {listed({listed({a2_83434, Value(0.8)}), listed({a2_83434, Value(2.3)}), listed({add(a2_83434, Value(0.55)), Value(2.7)}), listed({add(a2_83434, Value(1.1)), Value(2.3)}), listed({add(a2_83434, Value(1.1)), Value(0.8)})}), ({ const Value t197263 = T6_83430; ({ const Value t197264[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t197263, NM(559), SITE(124629), t197264, uint32_t(1)); }); })}; invoke(t197261, NM(562), SITE(124630), t197262, uint32_t(2)); }); });
}
(void)({ const Value t197265 = P15_83431; ({ const Value t197266[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t197267 = T6_83430; ({ const Value t197268[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t197267, NM(559), SITE(124631), t197268, uint32_t(1)); }); })}; invoke(t197265, NM(476), SITE(124632), t197266, uint32_t(5)); }); });
(void)({ const Value t197269 = P15_83431; ({ const Value t197270[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t197271 = K2_83428; ({ const Value t197272[] = {({ const Value t197273 = K2_83428; ({ const Value t197274[] = {get(i_83429, NM(493), SITE(124633)), ({ const Value t197275 = get(K2_83428, NM(207), SITE(124634)); ({ const Value t197276[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t197275, NM(193), SITE(124635), t197276, uint32_t(1)); }); })}; invoke(t197273, NM(372), SITE(124636), t197274, uint32_t(2)); }); })}; invoke(t197271, NM(555), SITE(124637), t197272, uint32_t(1)); }); })}; invoke(t197269, NM(562), SITE(124638), t197270, uint32_t(2)); }); });
(void)({ const Value t197277 = P15_83431; ({ const Value t197278[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T6_83430, NM(49), SITE(124639)), Value(1.3)}; invoke(t197277, NM(210), SITE(124640), t197278, uint32_t(3)); }); });
(void)({ const Value t197279 = P15_83431; ({ const Value t197280[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t197281 = T6_83430; ({ const Value t197282[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t197281, NM(559), SITE(124641), t197282, uint32_t(1)); }); })}; invoke(t197279, NM(476), SITE(124642), t197280, uint32_t(5)); }); });
(void)({ const Value t197283 = P15_83431; ({ const Value t197284[] = {({ Value t197285 = listed({TX(13094), TX(13095), TX(13096), TX(13097)}); element(t197285, Jmod(num(get(i_83429, NM(492), SITE(124643))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t197286 = K2_83428; ({ const Value t197287[] = {G.BLACK10_3087, Value(0.8)}; invoke(t197286, NM(555), SITE(124644), t197287, uint32_t(2)); }); })}; invoke(t197283, NM(39), SITE(124645), t197284, uint32_t(5)); }); });
(void)({ const Value t197288 = P15_83431; ({ const Value t197289[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail4_83433, Value(Jmax(1.4, (0.14 * num(get(P15_83431, NM(302), SITE(124646))))))}; invoke(t197288, NM(210), SITE(124647), t197289, uint32_t(3)); }); });
(void)({ const Value t197290 = P15_83431; ({ const Value t197291[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail4_83433, Value(1.4)}; invoke(t197290, NM(210), SITE(124648), t197291, uint32_t(3)); }); });
(void)({ const Value t197292[] = {K2_83428, ({ const Value t197293[] = {K2_83428, get(i_83429, NM(492), SITE(124649)), Value(0.0)}; call(G.day10_3080, undefined, t197293, uint32_t(3)); }), Value(function(w13750, "", 0, {K2_83428, i_83429}, 2))}; call(G.show_3082, undefined, t197292, uint32_t(3)); });
return undefined;
}
// function 100123
Value w13827(const Call& c) { (void)c;   const Value P15_83733 = c.fn->held_()[0]; const Value K2_83735 = c.fn->held_()[1]; const Value S44_83732 = c.fn->held_()[2]; const Value cane2_83736 = c.fn->held_()[3]; const Value mat5_83734 = c.fn->held_()[4];   
{ double e_83737 = 0.0;
for (; (e_83737 < 3.0); (e_83737 = (e_83737 + 1.0))) {
{
double x_83738 = ((-1.6) + (e_83737 * 1.35));
(void)({ const Value t198134 = P15_83733; ({ const Value t198135[] = {listed({listed({Value((x_83738 - 0.56)), Value(0.0)}), listed({Value((x_83738 - 0.54)), Value(0.4)}), listed({Value((x_83738 - 0.3)), Value(0.68)}), listed({Value((x_83738 + 0.3)), Value(0.68)}), listed({Value((x_83738 + 0.54)), Value(0.4)}), listed({Value((x_83738 + 0.56)), Value(0.0)})}), ({ const Value t198136 = K2_83735; ({ const Value t198137[] = {({ const Value t198138 = get(K2_83735, NM(207), SITE(125161)); ({ const Value t198139[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198138, NM(193), SITE(125162), t198139, uint32_t(1)); }); }), Value(0.35)}; invoke(t198136, NM(555), SITE(125163), t198137, uint32_t(2)); }); })}; invoke(t198134, NM(562), SITE(125164), t198135, uint32_t(2)); }); });
(void)({ const Value t198140 = K2_83735; ({ const Value t198141[] = {TX(1482), Value((num(add(get(S44_83732, NM(477), SITE(125165)), Value(x_83738))) - 0.14)), get(S44_83732, NM(493), SITE(125166)), made(SHAPE(2047), {Value((truthy(double(i32(e_83737) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198142 = (num(get(K2_83735, NM(502), SITE(125167))) * 1.6); (t198142 + (e_83737 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198144 = listed({TX(13056), TX(488), TX(13049)}); element(t198144, Jmod(num(({ double t198143 = e_83737; add(Value(t198143), get(S44_83732, NM(495), SITE(125168))); })), 3.0)); })})}; invoke(t198140, NM(1152), SITE(125169), t198141, uint32_t(4)); }); });
(void)({ const Value t198145 = P15_83733; ({ const Value t198146[] = {({ const Value t198149 = ({ const Value t198147 = global(NM(122), SITE(125170)); ({ const Value t198148[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13828, "", 2, {Value(x_83738)}, 2))}; invoke(t198147, NM(123), SITE(125171), t198148, uint32_t(2)); }); }); ({ const Value t198150[] = {listed({listed({listed({Value((x_83738 - 0.56)), Value(0.3)}), listed({Value((x_83738 + 0.56)), Value(0.3)})}), listed({listed({Value((x_83738 - 0.3)), Value(0.68)}), listed({Value((x_83738 + 0.3)), Value(0.68)})})})}; invoke(t198149, NM(358), SITE(125172), t198150, uint32_t(1)); }); }), cane2_83736, Value(1.0)}; invoke(t198145, NM(210), SITE(125173), t198146, uint32_t(3)); }); });
}
} }
{ double e_83741 = 0.0;
for (; (e_83741 < 2.0); (e_83741 = (e_83741 + 1.0))) {
{
double t_83742 = ({ double t198152 = (num(get(K2_83735, NM(502), SITE(125174))) * 0.3); (t198152 + (e_83741 * 2.0)); });
(void)({ const Value t198153 = K2_83735; ({ const Value t198154[] = {TX(1482), add(({ Value t198155 = add(get(S44_83732, NM(477), SITE(125175)), Value(2.1)); add(t198155, Value((e_83741 * 0.8))); }), Value((0.4 * std::sin(t_83742)))), Value((num(get(S44_83732, NM(493), SITE(125176))) - 0.8)), made(SHAPE(2047), {Value(((std::cos(t_83742) > 0.0) ? 1.0 : (-1.0))), Value((t_83742 * 6.0)), Value(((std::sin(({ double t198156 = (num(get(K2_83735, NM(502), SITE(125177))) * 1.9); (t198156 + e_83741); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198157 = listed({TX(13109), TX(872)}); element(t198157, e_83741); })})}; invoke(t198153, NM(1152), SITE(125178), t198154, uint32_t(4)); }); });
}
} }
(void)({ const Value t198158 = P15_83733; ({ const Value t198159[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198160[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_83734, undefined, t198160, uint32_t(1)); })}; invoke(t198158, NM(562), SITE(125179), t198159, uint32_t(2)); }); });
return undefined;
}
// X 100750
double f13911(Value y_84115, double form2_84101, double lean6_84104) { 
return ((form2_84101 == 1.0) ? 0.0 : ((lean6_84104 * num(y_84115)) * num(y_84115)));
}
// pupils 102520
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84969 = c[0]; Value q2_84970 = c[1]; Value T6_84971 = c[2]; 
double dir_84972 = (less(({ const Value t201450 = T6_84971; ({ const Value t201451[] = {Value(3.0)}; invoke(t201450, NM(61), SITE(127165), t201451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_84973 = (Jmod(({ double t201454 = (num(get(K2_84969, NM(502), SITE(127166))) * 2.6); (t201454 + (num(({ const Value t201452 = T6_84971; ({ const Value t201453[] = {Value(1.0)}; invoke(t201452, NM(61), SITE(127167), t201453, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_84974 = (3.0 + double(i32((num(({ const Value t201455 = T6_84971; ({ const Value t201456[] = {Value(2.0)}; invoke(t201455, NM(61), SITE(127168), t201456, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_84975 = double(i32((num(({ const Value t201457 = T6_84971; ({ const Value t201458[] = {Value(5.0)}; invoke(t201457, NM(61), SITE(127169), t201458, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_84976 = 0.0;
for (; (j_84976 < n3_84974); (j_84976 = (j_84976 + 1.0))) {
{
Value X_84977 = ({ Value t201462 = ({ Value t201460 = add(get(q2_84970, NM(103), SITE(127170)), Value((dir_84972 * u_84973))); add(t201460, Value((j_84976 * 2.3))); }); add(t201462, Value((0.4 * std::sin(({ double t201461 = (num(get(K2_84969, NM(502), SITE(127171))) * 0.4); (t201461 + j_84976); }))))); }); Value z_84978 = ({ Value t201463 = get(q2_84970, NM(493), SITE(127172)); add(t201463, Value((double(i32(j_84976) & i32(1.0)) * 0.5))); });
(void)({ const Value t201464 = K2_84969; ({ const Value t201465[] = {made(SHAPE(2079), {TX(2164), X_84977, Value(dir_84972), Value(2.6), Value(1.8), ({ Value t201466 = G.BIKES_3237; element(t201466, Jmod((k_84975 + j_84976), 7.0)); }), TX(12860), Value(u_84973), Value(1.0), Value(1.0)}), z_84978, get(get(K2_84969, NM(500), SITE(127173)), NM(42), SITE(127174))}; invoke(t201464, NM(1596), SITE(127175), t201465, uint32_t(3)); }); });
const Value t201468 = listOf(({ const Value t201467[] = {K2_84969, X_84977, z_84978}; call(G.foot4_3225, undefined, t201467, uint32_t(3)); })); Value x_84979 = element(t201468, 0.0); Value y_84980 = element(t201468, 1.0); Value m3_84981 = element(t201468, 2.0); Value P15_84982 = ({ const Value t201469[] = {K2_84969, x_84979, y_84980, m3_84981, get(T6_84971, NM(190), SITE(127176)), Value(dir_84972)}; call(G.pen5_3174, undefined, t201469, uint32_t(6)); }); double fl_84983 = (0.1 * std::sin(({ double t201470 = (num(get(K2_84969, NM(502), SITE(127177))) * 7.0); (t201470 + j_84976); })));
if (less(m3_84981, Value(4.0), 1)) {
{
(void)({ const Value t201471 = P15_84982; ({ const Value t201472[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_84983))}), listed({Value((-0.86)), Value((0.5 + fl_84983))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t201473 = T6_84971; ({ const Value t201474[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t201473, NM(204), SITE(127178), t201474, uint32_t(1)); }); })}; invoke(t201471, NM(562), SITE(127179), t201472, uint32_t(2)); }); });
if ((Jmod(j_84976, 2.0) == 0.0)) {
(void)({ const Value t201475[] = {K2_84969, add(x_84979, Value(((0.1 * num(m3_84981)) * dir_84972))), y_84980, m3_84981, Value(1.72), Value(0.24)}; call(G.cone4_3223, undefined, t201475, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// claymosque 105937
Value w14254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86648 = c[0]; Value i_86649 = c[1]; Value T6_86650 = c[2]; 
const Value t206173 = T6_86650; needObject(t206173); Value r4_86651 = get(t206173, NM(61), SITE(130044)); Value P15_86652 = ({ const Value t206174[] = {K2_86648, T6_86650, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t206174, uint32_t(4)); }); Value q2_86653 = element(G.MUD_3307, 3.0); Value col_86654 = ({ const Value t206175 = T6_86650; ({ const Value t206176[] = {q2_86653}; invoke(t206175, NM(559), SITE(130045), t206176, uint32_t(1)); }); }); Value wood5_86655 = ({ const Value t206177 = T6_86650; ({ const Value t206178[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t206177, NM(559), SITE(130046), t206178, uint32_t(1)); }); }); Value l_86656 = Value(array());
(void)({ const Value t206179 = P15_86652; ({ const Value t206180[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t206181 = T6_86650; ({ const Value t206182[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t206181, NM(559), SITE(130047), t206182, uint32_t(1)); }); })}; invoke(t206179, NM(562), SITE(130048), t206180, uint32_t(2)); }); });
double w_86657 = 22.0;
(void)({ const Value t206183 = P15_86652; ({ const Value t206184[] = {Value((-w_86657)), Value(2.2), Value((2.0 * w_86657)), Value(8.0), col_86654}; invoke(t206183, NM(476), SITE(130049), t206184, uint32_t(5)); }); });
{ double e_86658 = 0.0;
for (; (e_86658 < 14.0); (e_86658 = (e_86658 + 1.0))) {
{
double a2_86659 = (((-w_86657) + 0.6) + (e_86658 * 3.3));
(void)({ const Value t206186 = P15_86652; ({ const Value t206187[] = {listed({listed({Value((a2_86659 - 0.7)), Value(2.2)}), listed({Value((a2_86659 - 0.5)), Value(9.0)}), listed({Value((a2_86659 - 0.5)), Value(11.6), Value(a2_86659), Value(12.2)}), listed({Value((a2_86659 + 0.5)), Value(11.6), Value((a2_86659 + 0.5)), Value(9.0)}), listed({Value((a2_86659 + 0.7)), Value(2.2)})}), col_86654}; invoke(t206186, NM(747), SITE(130050), t206187, uint32_t(2)); }); });
}
} }
for (Walk t206188(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t206188.next();) { const Value t206189 = listOf(t206188.now()); Value a2_86660 = element(t206189, 0.0); Value h4_86661 = element(t206189, 1.0); Value u_86662 = element(t206189, 2.0);
{
(void)({ const Value t206190 = P15_86652; ({ const Value t206191[] = {listed({listed({Value((num(a2_86660) - num(u_86662))), Value(2.2)}), listed({Value((num(a2_86660) - (num(u_86662) * 0.8))), Value((num(h4_86661) - 3.0))}), listed({Value((num(a2_86660) - (num(u_86662) * 0.7))), Value((num(h4_86661) - 1.4)), Value((num(a2_86660) - 0.3)), h4_86661}), listed({add(a2_86660, Value(0.3)), h4_86661}), listed({add(a2_86660, Value((num(u_86662) * 0.7))), Value((num(h4_86661) - 1.4)), add(a2_86660, Value((num(u_86662) * 0.8))), Value((num(h4_86661) - 3.0))}), listed({add(a2_86660, u_86662), Value(2.2)})}), col_86654}; invoke(t206190, NM(747), SITE(130051), t206191, uint32_t(2)); }); });
(void)({ const Value t206192 = P15_86652; ({ const Value t206193[] = {listed({listed({listed({a2_86660, h4_86661}), listed({a2_86660, add(h4_86661, Value(1.0))})})}), wood5_86655, Value(1.2)}; invoke(t206192, NM(210), SITE(130052), t206193, uint32_t(3)); }); });
(void)({ const Value t206194 = P15_86652; ({ const Value t206195[] = {a2_86660, add(h4_86661, Value(1.2)), Value(0.28), ({ const Value t206196 = T6_86650; ({ const Value t206197[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t206196, NM(559), SITE(130053), t206197, uint32_t(1)); }); })}; invoke(t206194, NM(349), SITE(130054), t206195, uint32_t(4)); }); });
{ double y_86663 = 0.0;
for (; (y_86663 < 4.0); (y_86663 = (y_86663 + 1.0))) {
for (Walk t206199(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t206199.next();) { Value d_86664 = t206199.now();
(void)({ const Value t206200 = l_86656; ({ const Value t206201[] = {listed({listed({Value((num(add(a2_86660, Value((num(d_86664) * num(u_86662))))) - 0.1)), Value((5.0 + (y_86663 * 2.5)))}), listed({add(add(a2_86660, Value((num(d_86664) * num(u_86662)))), Value(0.75)), Value((5.1 + (y_86663 * 2.5)))})})}; invoke(t206200, NM(2), SITE(130055), t206201, uint32_t(1)); }); });
}
} }
(void)({ const Value t206202 = P15_86652; ({ const Value t206203[] = {Value((num(a2_86660) - 0.3)), Value((num(h4_86661) - 3.6)), Value(0.6), Value(0.9), ({ const Value t206204[] = {K2_86648, Value(0.5)}; call(G.shade8_3292, undefined, t206204, uint32_t(2)); })}; invoke(t206202, NM(476), SITE(130056), t206203, uint32_t(5)); }); });
(void)({ const Value t206205 = P15_86652; ({ const Value t206206[] = {Value((num(a2_86660) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood5_86655}; invoke(t206205, NM(476), SITE(130057), t206206, uint32_t(5)); }); });
}
}
{ double e_86665 = 0.0;
for (; (e_86665 < 11.0); (e_86665 = (e_86665 + 1.0))) {
if (!(Jmod(e_86665, 4.0) == 2.0)) {
(void)({ const Value t206208 = l_86656; ({ const Value t206209[] = {listed({listed({Value(((-19.0) + (e_86665 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_86665 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_86665 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_86665 * 3.7))), Value(9.1)})})}; invoke(t206208, NM(2), SITE(130058), t206209, uint32_t(2)); }); });
}
} }
(void)({ const Value t206210 = P15_86652; ({ const Value t206211[] = {l_86656, wood5_86655, Value(Jmax(1.0, (0.2 * num(get(T6_86650, NM(302), SITE(130059))))))}; invoke(t206210, NM(210), SITE(130060), t206211, uint32_t(3)); }); });
(void)({ const Value t206212[] = {K2_86648, P15_86652, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_3294, undefined, t206212, uint32_t(4)); });
(void)({ const Value t206213[] = {K2_86648, ({ const Value t206214[] = {K2_86648, get(i_86649, NM(492), SITE(130061))}; call(G.day10_3080, undefined, t206214, uint32_t(2)); }), Value(function(w14255, "", 0, {K2_86648, i_86649}, 2))}; call(G.show_3082, undefined, t206213, uint32_t(3)); });
if (less(get(get(K2_86648, NM(207), SITE(130062)), NM(65), SITE(130063)), Value(0.01), 1)) {
(void)({ const Value t206215[] = {K2_86648, P15_86652, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_3289, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206215, uint32_t(6)); });
}
(void)({ r4_86651; undefined; });
return undefined;
}
// function 106020
Value w14263(const Call& c) { (void)c;   const Value K2_86705 = c.fn->held_()[0]; const Value i_86706 = c.fn->held_()[1];   
(void)({ const Value t206387 = K2_86705; ({ const Value t206388[] = {Value((num(get(i_86706, NM(103), SITE(130183))) - 3.0)), Value((num(get(i_86706, NM(493), SITE(130184))) - 1.2)), ({ Obj* t206389 = object(3); copyInto(t206389, ({ const Value t206390 = K2_86705; ({ const Value t206391[] = {get(i_86706, NM(492), SITE(130185))}; invoke(t206390, NM(631), SITE(130186), t206391, uint32_t(1)); }); })); t206389->put(NM(361), TX(1076)); t206389->put(NM(370), Value(1.0)); Value{t206389}; })}; invoke(t206387, NM(505), SITE(130187), t206388, uint32_t(3)); }); });
(void)({ const Value t206392 = K2_86705; ({ const Value t206393[] = {add(get(i_86706, NM(103), SITE(130188)), Value(4.6)), Value((num(get(i_86706, NM(493), SITE(130189))) - 1.2)), ({ Obj* t206394 = object(3); copyInto(t206394, ({ const Value t206395 = K2_86705; ({ const Value t206396[] = {add(get(i_86706, NM(492), SITE(130190)), Value(1.0))}; invoke(t206395, NM(631), SITE(130191), t206396, uint32_t(1)); }); })); t206394->put(NM(361), TX(1076)); t206394->put(NM(370), Value((-1.0))); Value{t206394}; })}; invoke(t206392, NM(505), SITE(130192), t206393, uint32_t(3)); }); });
(void)({ const Value t206397 = K2_86705; ({ const Value t206398[] = {add(get(i_86706, NM(103), SITE(130193)), Value(13.6)), Value((num(get(i_86706, NM(493), SITE(130194))) - 1.0)), ({ Obj* t206399 = object(4); copyInto(t206399, ({ const Value t206400 = K2_86705; ({ const Value t206401[] = {add(get(i_86706, NM(492), SITE(130195)), Value(2.0))}; invoke(t206400, NM(631), SITE(130196), t206401, uint32_t(1)); }); })); t206399->put(NM(361), TX(1320)); t206399->put(NM(801), TX(2171)); t206399->put(NM(370), Value((-1.0))); Value{t206399}; })}; invoke(t206397, NM(505), SITE(130197), t206398, uint32_t(3)); }); });
return undefined;
}
// roll3 106504
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87069 = c[0]; Value k_87070 = c[1]; Value X_87071 = c[2]; Value z_87072 = c[3]; 
return Value(({ double t207412 = ({ double t207410 = (num(({ const Value t207408[] = {sd_87069, k_87070, Value((num(X_87071) / ((num(z_87072) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t207408, uint32_t(3)); })) * 0.6); (t207410 + (num(({ const Value t207409[] = {sd_87069, add(k_87070, Value(40.0)), Value((num(X_87071) / ((num(z_87072) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t207409, uint32_t(3)); })) * 0.28)); }); (t207412 + (num(({ const Value t207411[] = {sd_87069, add(k_87070, Value(80.0)), Value((num(X_87071) / ((num(z_87072) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t207411, uint32_t(3)); })) * 0.12)); }));
}
// palmetto 109295
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87704 = c[0]; 
Value m3_87705 = Value(array());
{ double i_87706 = 0.0;
for (; (i_87706 < 6.0); (i_87706 = (i_87706 + 1.0))) {
{
Value a2_87707 = ({ Value t208637 = ({ const Value t208635[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_87706 / 5.0))}; call(G.mix3_265, undefined, t208635, uint32_t(3)); }); add(t208637, Value((0.2 * (num(({ const Value t208636[] = {s2_87704, Value(i_87706)}; call(G.hash_268, undefined, t208636, uint32_t(2)); })) - 0.5)))); }); double L5_87708 = (0.5 + (0.24 * num(({ const Value t208638[] = {s2_87704, Value(i_87706), Value(2.0)}; call(G.hash_268, undefined, t208638, uint32_t(3)); })))); double x_87709 = ((std::cos(num(a2_87707)) * L5_87708) * 0.9); double y_87710 = (std::sin(num(a2_87707)) * L5_87708); Value fan2_87711 = listed({listed({Value((x_87709 * 0.9)), Value((y_87710 * 0.9))})});
(void)({ const Value t208639 = m3_87705; ({ const Value t208640[] = {({ const Value t208641[] = {Value(0.0), Value(0.0), Value(x_87709), Value(y_87710), Value(0.012), Value(0.008)}; call(G.stick3_3184, undefined, t208641, uint32_t(6)); })}; invoke(t208639, NM(2), SITE(131491), t208640, uint32_t(1)); }); });
{ double e_87712 = 0.0;
for (; (e_87712 <= 8.0); (e_87712 = (e_87712 + 1.0))) {
{
Value b_87713 = add(a2_87707, Value(((e_87712 - 4.0) * 0.32))); double r4_87714 = (truthy(double(i32(e_87712) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t208643 = fan2_87711; ({ const Value t208644[] = {listed({Value((x_87709 + (std::cos(num(b_87713)) * r4_87714))), Value(Jmax(0.01, (y_87710 + ((std::sin(num(b_87713)) * r4_87714) * 0.9))))})}; invoke(t208643, NM(2), SITE(131492), t208644, uint32_t(1)); }); });
}
} }
(void)({ const Value t208645 = m3_87705; ({ const Value t208646[] = {fan2_87711}; invoke(t208645, NM(2), SITE(131493), t208646, uint32_t(1)); }); });
}
} }
return ({ const Value t208647[] = {m3_87705}; call(G.many3_3183, undefined, t208647, uint32_t(1)); });
}
// function 109808
Value w14557(const Call& c) { (void)c;     Value y_87836 = c[0]; 
return listed({listed({Value((-138.0)), y_87836}), listed({Value((88.0 - ((num(y_87836) - 18.0) * 0.6))), y_87836})});
}
// slough 111658
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89030 = c[0]; Value X_89031 = c[1]; 
Value q2_89032 = ({ const Value t212564[] = {sd_89030, Value(std::floor((num(X_89031) / G.POOL2_3507)))}; call(G.pool3_3508, undefined, t212564, uint32_t(2)); });
return Value((truthy(q2_89032) ? Jmax(0.0, (1.0 - (({ double t212565 = std::fabs((num(X_89031) - num(element(q2_89032, 0.0)))); (t212565 / num(element(q2_89032, 1.0))); }) / 0.9))) : 0.0));
}
// function 112897
Value w14800(const Call& c) { (void)c;     const Value t214268 = listOf(c[0]); Value x_89566 = element(t214268, 0.0); Value y_89567 = element(t214268, 1.0); 
return listed({x_89566, Value((num(y_89567) - 3.0))});
}
// function 113397
Value w14850(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89912 = c.fn->held_()[0]; const Value u_89915 = c.fn->held_()[1]; const Value K2_89911 = c.fn->held_()[2]; const Value T6_89913 = c.fn->held_()[3]; const Value f3_89914 = c.fn->held_()[4];   
{ double e_89917 = 0.0;
for (; (e_89917 < 5.0); (e_89917 = (e_89917 + 1.0))) {
{
double X_89918 = (num(({ Value t215416 = add(get(q2_89912, NM(103), SITE(135411)), u_89915); add(t215416, Value((e_89917 * 1.9))); })) - 4.0); Value P15_89919 = ({ const Value t215417[] = {K2_89911, T6_89913, Value(X_89918), ({ Value t215418 = get(q2_89912, NM(493), SITE(135412)); add(t215418, Value((double(i32(e_89917) & i32(1.0)) * 1.6))); })}; call(G.afloat3_3529, undefined, t215417, uint32_t(4)); }); Value c0_89920 = ({ const Value t215419[] = {({ Value t215421 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t215421, Jmod(double(i32(num(({ double t215420 = e_89917; add(Value(t215420), get(q2_89912, NM(495), SITE(135413))); }))) & i32(1023.0)), 5.0)); })}; call(f3_89914, undefined, t215419, uint32_t(1)); }); double b_89921 = (0.04 * std::sin(({ double t215422 = (num(get(K2_89911, NM(502), SITE(135414))) * 1.4); (t215422 + e_89917); })));
(void)({ const Value t215423 = P15_89919; ({ const Value t215424[] = {listed({listed({Value((-0.8)), Value((0.1 + b_89921))}), listed({Value((-0.8)), Value((0.42 + b_89921)), Value(0.0), Value((0.42 + b_89921))}), listed({Value(0.8), Value((0.42 + b_89921)), Value(0.8), Value((0.1 + b_89921))}), listed({Value(0.7), Value(((-0.12) + b_89921)), Value(0.0), Value(((-0.12) + b_89921))}), listed({Value((-0.7)), Value(((-0.12) + b_89921)), Value((-0.8)), Value((0.1 + b_89921))})}), c0_89920}; invoke(t215423, NM(747), SITE(135415), t215424, uint32_t(2)); }); });
if ((e_89917 == 2.0)) {
{
(void)({ const Value t215425 = P15_89919; ({ const Value t215426[] = {Value((-0.32)), Value((0.3 + b_89921)), Value(0.64), Value(0.36), ({ const Value t215427[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_89914, undefined, t215427, uint32_t(1)); })}; invoke(t215425, NM(476), SITE(135416), t215426, uint32_t(5)); }); });
(void)({ const Value t215428 = P15_89919; ({ const Value t215429[] = {Value((-0.34)), Value((0.62 + b_89921)), Value(0.68), Value(0.1), ({ const Value t215430[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_89914, undefined, t215430, uint32_t(1)); })}; invoke(t215428, NM(476), SITE(135417), t215429, uint32_t(5)); }); });
continue;
}
}
Value sk_89922 = ({ const Value t215431[] = {({ Value t215432 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t215432, Jmod(e_89917, 3.0)); })}; call(f3_89914, undefined, t215431, uint32_t(1)); });
(void)({ const Value t215433 = P15_89919; ({ const Value t215434[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_89921))}), listed({Value(0.3), Value((0.42 + b_89921))}), listed({Value(1.0), Value((0.36 + b_89921))})})}), sk_89922, Value(Jmax(1.4, (0.18 * num(get(P15_89919, NM(302), SITE(135418))))))}; invoke(t215433, NM(210), SITE(135419), t215434, uint32_t(3)); }); });
(void)({ const Value t215435 = P15_89919; ({ const Value t215436[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_89921))}), listed({Value(0.12), Value((0.46 + b_89921))})})}), ({ const Value t215437[] = {({ Value t215439 = G.SHADE_3417; element(t215439, Jmod(double(i32(num(({ double t215438 = e_89917; add(Value(t215438), get(q2_89912, NM(495), SITE(135420))); }))) & i32(1023.0)), 6.0)); })}; call(f3_89914, undefined, t215437, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_89919, NM(302), SITE(135421))))))}; invoke(t215435, NM(210), SITE(135422), t215436, uint32_t(3)); }); });
(void)({ const Value t215440 = P15_89919; ({ const Value t215441[] = {Value((-0.62)), Value((0.6 + b_89921)), Value(0.14), sk_89922, Value(false)}; invoke(t215440, NM(349), SITE(135423), t215441, uint32_t(5)); }); });
(void)({ const Value t215442 = P15_89919; ({ const Value t215443[] = {listed({listed({Value((-0.86)), Value((0.66 + b_89921))}), listed({Value((-0.62)), Value((0.82 + b_89921))}), listed({Value((-0.4)), Value((0.66 + b_89921))})}), ({ const Value t215444[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_89914, undefined, t215444, uint32_t(1)); }), Value(false)}; invoke(t215442, NM(562), SITE(135424), t215443, uint32_t(3)); }); });
}
} }
return undefined;
}
// isCity 113783
Value w14888(const Call& c) { (void)c;     Value K2_90157 = c[0]; Value X_90158 = c[1]; 
return Value(equal(get(({ const Value t216094 = get(K2_90157, NM(500), SITE(135791)); ({ const Value t216095[] = {X_90158, Value(12.0)}; invoke(t216094, NM(81), SITE(135792), t216095, uint32_t(2)); }); }), NM(650), SITE(135793)), TX(494)));
}
// r 113854
Value w14896(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90185 = c.fn->held_()[0];  Value n3_90190 = c[0]; 
return ({ const Value t216157[] = {seed2_90185, n3_90190}; call(G.hash_268, undefined, t216157, uint32_t(2)); });
}
// shade 113854
Value w14898(const Call& c) { (void)c;      
return undefined;
}
// yachtrow 113949
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90218 = c[0]; Value i_90219 = c[1]; Value T6_90220 = c[2]; 
Value mat5_90221 = ({ const Value t216236[] = {K2_90218}; call(G.near6_3171, undefined, t216236, uint32_t(1)); }); Value z_90222 = get(i_90219, NM(493), SITE(135884)); double m3_90223 = ({ Value t216237 = get(K2_90218, NM(116), SITE(135885)); (num(t216237) / num(add(z_90222, get(K2_90218, NM(587), SITE(135886))))); }); const Value t216238 = K2_90218; needObject(t216238); Value L5_90224 = get(t216238, NM(207), SITE(135887)); Value night11_90225 = ({ const Value t216239 = L5_90224; ({ const Value t216240[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216239, NM(220), SITE(135888), t216240, uint32_t(4)); }); });
{ Box* e_90226 = box(Value(3.0));
for (bool t216241 = false;; t216241 = true) { if (t216241) { e_90226 = box(e_90226->v); (e_90226->v = Value((num(e_90226->v) - 1.0)));
 } if (!less(e_90226->v, Value(0.0), 3)) break;
{
double len3_90228 = (30.0 + (26.0 * num(f14909(1.0, i_90219, e_90226)))); double a2_90229 = ((-96.0) + (num(e_90226->v) * 58.0)); double h4_90230 = (len3_90228 / 34.0); Value P15_90231 = ({ const Value t216242[] = {K2_90218, ({ const Value t216243 = K2_90218; ({ const Value t216244[] = {add(get(i_90219, NM(103), SITE(135889)), Value(a2_90229)), z_90222}; invoke(t216243, NM(592), SITE(135890), t216244, uint32_t(2)); }); }), ({ const Value t216245 = K2_90218; ({ const Value t216246[] = {Value((0.08 * std::sin(num(({ double t216247 = (num(get(K2_90218, NM(502), SITE(135891))) * 0.7); add(Value(t216247), e_90226->v); }))))), z_90222}; invoke(t216245, NM(593), SITE(135892), t216246, uint32_t(2)); }); }), Value(m3_90223), get(T6_90220, NM(49), SITE(135893)), Value((truthy(double(i32(num(e_90226->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t216242, uint32_t(6)); }); Value hull6_90232 = ({ const Value t216248[] = {(less(f14909(2.0, i_90219, e_90226), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14909(2.0, i_90219, e_90226), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90221, undefined, t216248, uint32_t(1)); }); Value white2_90233 = ({ const Value t216249[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90221, undefined, t216249, uint32_t(1)); }); Value win3_90234 = ({ const Value t216250 = K2_90218; ({ const Value t216251[] = {({ const Value t216252 = K2_90218; ({ const Value t216253[] = {({ const Value t216254 = L5_90224; ({ const Value t216255[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t216254, NM(193), SITE(135894), t216255, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90225)))}; invoke(t216252, NM(556), SITE(135895), t216253, uint32_t(3)); }); })}; invoke(t216250, NM(555), SITE(135896), t216251, uint32_t(1)); }); });
(void)({ const double t216256 = 0.9; set(get(K2_90218, NM(186), SITE(135897)), NM(290), Value(t216256), SITE(135898)); t216256; });
if ((({ Value t216259 = ({ const Value t216257 = P15_90231; ({ const Value t216258[] = {Value((-60.0))}; invoke(t216257, NM(477), SITE(135899), t216258, uint32_t(1)); }); }); less(t216259, add(get(K2_90218, NM(595), SITE(135900)), Value(300.0)), 1); }) || ({ Value t216262 = ({ const Value t216260 = P15_90231; ({ const Value t216261[] = {Value(60.0)}; invoke(t216260, NM(477), SITE(135901), t216261, uint32_t(1)); }); }); less(t216262, Value((num(get(get(K2_90218, NM(476), SITE(135902)), NM(7), SITE(135903))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t216263 = P15_90231; ({ const Value t216264[] = {listed({listed({Value(((-len3_90228) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90228) / 2.0) - 0.4)), Value((2.4 * h4_90230))}), listed({Value((len3_90228 * 0.28)), Value((2.8 * h4_90230))}), listed({Value((len3_90228 / 2.0)), Value((4.0 * h4_90230))}), listed({Value((len3_90228 * 0.4)), Value(0.4)}), listed({Value((len3_90228 * 0.36)), Value((-0.4))})}), hull6_90232}; invoke(t216263, NM(562), SITE(135904), t216264, uint32_t(2)); }); });
(void)({ const Value t216265 = P15_90231; ({ const Value t216266[] = {listed({listed({listed({Value(((-len3_90228) / 2.0)), Value(0.5)}), listed({Value((len3_90228 * 0.39)), Value(0.7)})})}), ({ const Value t216267[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90221, undefined, t216267, uint32_t(1)); }), Value(1.0)}; invoke(t216265, NM(210), SITE(135905), t216266, uint32_t(3)); }); });
(void)({ const Value t216268 = P15_90231; ({ const Value t216269[] = {listed({listed({listed({Value(((-len3_90228) * 0.4)), Value((1.6 * h4_90230))}), listed({Value((len3_90228 * 0.26)), Value((1.9 * h4_90230))})})}), win3_90234, Value(Jmax(1.2, (0.5 * m3_90223)))}; invoke(t216268, NM(210), SITE(135906), t216269, uint32_t(3)); }); });
(void)({ const Value t216270 = P15_90231; ({ const Value t216271[] = {listed({listed({Value(((-len3_90228) * 0.42)), Value((2.5 * h4_90230))}), listed({Value(((-len3_90228) * 0.4)), Value((4.7 * h4_90230))}), listed({Value((len3_90228 * 0.16)), Value((4.7 * h4_90230))}), listed({Value((len3_90228 * 0.27)), Value((2.8 * h4_90230))})}), white2_90233}; invoke(t216270, NM(562), SITE(135907), t216271, uint32_t(2)); }); });
(void)({ const Value t216272 = P15_90231; ({ const Value t216273[] = {listed({listed({Value(((-len3_90228) * 0.36)), Value((3.0 * h4_90230))}), listed({Value(((-len3_90228) * 0.36)), Value((4.2 * h4_90230))}), listed({Value((len3_90228 * 0.14)), Value((4.2 * h4_90230))}), listed({Value((len3_90228 * 0.22)), Value((3.1 * h4_90230))})}), win3_90234}; invoke(t216272, NM(562), SITE(135908), t216273, uint32_t(2)); }); });
(void)({ const Value t216274 = P15_90231; ({ const Value t216275[] = {listed({listed({Value(((-len3_90228) * 0.3)), Value((4.7 * h4_90230))}), listed({Value(((-len3_90228) * 0.28)), Value((6.7 * h4_90230))}), listed({Value((len3_90228 * 0.04)), Value((6.7 * h4_90230))}), listed({Value((len3_90228 * 0.13)), Value((4.7 * h4_90230))})}), white2_90233}; invoke(t216274, NM(562), SITE(135909), t216275, uint32_t(2)); }); });
(void)({ const Value t216276 = P15_90231; ({ const Value t216277[] = {listed({listed({Value(((-len3_90228) * 0.22)), Value((5.1 * h4_90230))}), listed({Value(((-len3_90228) * 0.22)), Value((6.2 * h4_90230))}), listed({Value((len3_90228 * 0.02)), Value((6.2 * h4_90230))}), listed({Value((len3_90228 * 0.09)), Value((5.1 * h4_90230))})}), win3_90234}; invoke(t216276, NM(562), SITE(135910), t216277, uint32_t(2)); }); });
if ((len3_90228 > 42.0)) {
{
(void)({ const Value t216278 = P15_90231; ({ const Value t216279[] = {listed({listed({Value(((-len3_90228) * 0.2)), Value((6.7 * h4_90230))}), listed({Value(((-len3_90228) * 0.18)), Value((8.2 * h4_90230))}), listed({Value(((-len3_90228) * 0.02)), Value((8.2 * h4_90230))}), listed({Value((len3_90228 * 0.02)), Value((6.7 * h4_90230))})}), white2_90233}; invoke(t216278, NM(562), SITE(135911), t216279, uint32_t(2)); }); });
}
}
(void)({ const Value t216280 = P15_90231; ({ const Value t216281[] = {listed({listed({listed({Value(((-len3_90228) * 0.1)), Value((6.7 * h4_90230))}), listed({Value(((-len3_90228) * 0.13)), Value((11.0 * h4_90230))})}), listed({listed({Value(((-len3_90228) * 0.16)), Value((9.4 * h4_90230))}), listed({Value(((-len3_90228) * 0.08)), Value((9.4 * h4_90230))})})}), white2_90233, Value(1.4)}; invoke(t216280, NM(210), SITE(135912), t216281, uint32_t(3)); }); });
(void)({ const Value t216282 = P15_90231; ({ const Value t216283[] = {Value(((-len3_90228) * 0.13)), Value((11.0 * h4_90230)), Value(0.2), ({ const Value t216284 = K2_90218; ({ const Value t216285[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90224, NM(65), SITE(135913))}; invoke(t216284, NM(555), SITE(135914), t216285, uint32_t(2)); }); }), Value(false)}; invoke(t216282, NM(349), SITE(135915), t216283, uint32_t(5)); }); });
if (less(night11_90225, Value(0.02), 1)) {
{
(void)({ const Value t216286 = P15_90231; ({ const Value t216287[] = {Value(((-len3_90228) * 0.45)), Value((-0.5)), Value((len3_90228 * 0.8)), Value(0.5), ({ const Value t216288 = K2_90218; ({ const Value t216289[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90225)))}; invoke(t216288, NM(555), SITE(135916), t216289, uint32_t(2)); }); }), Value(false)}; invoke(t216286, NM(476), SITE(135917), t216287, uint32_t(6)); }); });
(void)({ const Value t216290[] = {K2_90218, ({ const Value t216291 = P15_90231; ({ const Value t216292[] = {Value(0.0)}; invoke(t216291, NM(477), SITE(135918), t216292, uint32_t(1)); }); }), ({ const Value t216293 = P15_90231; ({ const Value t216294[] = {Value((-0.4))}; invoke(t216293, NM(560), SITE(135919), t216294, uint32_t(1)); }); }), Value(((len3_90228 * 0.4) * m3_90223)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90225)))}; call(G.glow3_3175, undefined, t216290, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 114146
Value w14931(const Call& c) { (void)c;     Value q2_90308 = c[0]; 
return Value((!equal(element(q2_90308, 0.0), TX(13513)) && !equal(element(q2_90308, 0.0), TX(1474))));
}
// function 114844
Value w14973(const Call& c) { (void)c;     Value e_90350 = c[0]; 
return Value(less(get(get(e_90350, NM(501), SITE(136025)), NM(489), SITE(136026)), Value(0.2), 0));
}
// man4 116070
Value f15099(Value x_91000, Value y_91001, double a2_91002, Value B14_90988, Value F6_90998) { if (missing(a2_91002)) a2_91002 = 0.0; 
(void)({ const Value t217652 = B14_90988; ({ const Value t217653[] = {x_91000, add(y_91001, Value(1.5)), Value(0.14), F6_90998}; invoke(t217652, NM(349), SITE(136661), t217653, uint32_t(4)); }); });
(void)({ const Value t217654 = B14_90988; ({ const Value t217655[] = {listed({listed({x_91000, add(y_91001, Value(1.35))}), listed({add(x_91000, Value((a2_91002 * 0.2))), add(y_91001, Value(0.7))})}), F6_90998, Value(0.26)}; invoke(t217654, NM(49), SITE(136662), t217655, uint32_t(3)); }); });
(void)({ const Value t217656 = B14_90988; ({ const Value t217657[] = {listed({listed({add(x_91000, Value((a2_91002 * 0.2))), add(y_91001, Value(0.7))}), listed({Value((num(x_91000) - 0.2)), y_91001})}), F6_90998, Value(0.13)}; invoke(t217656, NM(49), SITE(136663), t217657, uint32_t(3)); }); });
(void)({ const Value t217658 = B14_90988; ({ const Value t217659[] = {listed({listed({add(x_91000, Value((a2_91002 * 0.2))), add(y_91001, Value(0.7))}), listed({add(x_91000, Value(0.25)), add(y_91001, Value(0.05))})}), F6_90998, Value(0.13)}; invoke(t217658, NM(49), SITE(136664), t217659, uint32_t(3)); }); });
(void)({ const Value t217660 = B14_90988; ({ const Value t217661[] = {listed({listed({x_91000, add(y_91001, Value(1.25))}), listed({add(x_91000, Value(0.45)), add(add(y_91001, Value(1.5)), Value((a2_91002 * 0.2)))})}), F6_90998, Value(0.1)}; invoke(t217660, NM(49), SITE(136665), t217661, uint32_t(3)); }); });
return undefined;
}
// cabin 119061
Value w15276(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91588 = c[0]; Value w_91589 = c[1]; Value h4_91590 = c[2]; Value sd_91591 = c[3]; 
(void)({ const Value t218969[] = {B14_91588, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218969, uint32_t(3)); });
(void)({ const Value t218970 = B14_91588; ({ const Value t218971[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t218972 = B14_91588; ({ const Value t218973[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t218972, NM(220), SITE(137477), t218973, uint32_t(3)); }); }), Value(0.8)}; invoke(t218970, NM(476), SITE(137478), t218971, uint32_t(6)); }); });
(void)({ const Value t218974 = B14_91588; ({ const Value t218975[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218974, NM(476), SITE(137479), t218975, uint32_t(5)); }); });
(void)({ const Value t218976 = B14_91588; ({ const Value t218977[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218976, NM(476), SITE(137480), t218977, uint32_t(5)); }); });
{ double e_91592 = 0.0;
for (; (e_91592 < 3.0); (e_91592 = (e_91592 + 1.0))) {
{
(void)({ const Value t218979 = B14_91588; ({ const Value t218980[] = {Value((1.3 + (e_91592 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t218979, NM(476), SITE(137481), t218980, uint32_t(6)); }); });
(void)({ const Value t218981 = B14_91588; ({ const Value t218982[] = {Value((1.36 + (e_91592 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t218983 = B14_91588; ({ const Value t218984[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t218983, NM(220), SITE(137482), t218984, uint32_t(3)); }); }), Value(0.0)}; invoke(t218981, NM(476), SITE(137483), t218982, uint32_t(6)); }); });
}
} }
(void)({ const Value t218985 = B14_91588; ({ const Value t218986[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t218985, NM(476), SITE(137484), t218986, uint32_t(6)); }); });
{ double e_91593 = 0.0;
for (; (e_91593 < 6.0); (e_91593 = (e_91593 + 1.0))) {
(void)({ const Value t218988 = B14_91588; ({ const Value t218989[] = {Value(((-3.68) + (Jmod(e_91593, 3.0) * 0.6))), Value((2.75 + ((e_91593 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t218990 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t218990, Jmod(num(add(Value(e_91593), sd_91591)), 3.0)); }), Value(0.0)}; invoke(t218988, NM(476), SITE(137485), t218989, uint32_t(6)); }); });
} }
(void)({ const Value t218991 = B14_91588; ({ const Value t218992[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_91591, Value(1.4)}; invoke(t218991, NM(97), SITE(137486), t218992, uint32_t(6)); }); });
(void)({ const Value t218993 = B14_91588; ({ const Value t218994[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t218993, NM(49), SITE(137487), t218994, uint32_t(3)); }); });
(void)({ const Value t218995 = B14_91588; ({ const Value t218996[] = {TX(13635), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218995, NM(39), SITE(137488), t218996, uint32_t(5)); }); });
(void)({ const Value t218997[] = {B14_91588, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218997, uint32_t(2)); });
return undefined;
}
// function 121066
Value w15410(const Call& c) { (void)c;   const Value A3_92340 = c.fn->held_()[0]; const Value B14_92341 = c.fn->held_()[1];  Value __92346 = c[0]; Value e_92347 = c[1]; 
return f15409(Value((num(e_92347) / 16.0)), A3_92340, B14_92341);
}
// robot 121249
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92472 = c[0]; Value q2_92473 = c[1]; Value T6_92474 = c[2]; 
const Value t221397 = listOf(({ const Value t221393[] = {({ Value t221396 = get(K2_92472, NM(502), SITE(138916)); add(t221396, Value((200.0 * num(({ const Value t221394 = q2_92473; ({ const Value t221395[] = {Value(1.0)}; invoke(t221394, NM(61), SITE(138917), t221395, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3841, undefined, t221393, uint32_t(3)); })); Value u_92475 = element(t221397, 0.0); Value dir_92476 = element(t221397, 1.0); Value X_92477 = add(get(q2_92473, NM(103), SITE(138918)), u_92475); Value m3_92478 = get(T6_92474, NM(302), SITE(138919)); Value x_92479 = ({ const Value t221398 = K2_92472; ({ const Value t221399[] = {X_92477, get(q2_92473, NM(493), SITE(138920))}; invoke(t221398, NM(592), SITE(138921), t221399, uint32_t(2)); }); }); Value y_92480 = add(({ const Value t221400 = K2_92472; ({ const Value t221401[] = {(less(get(q2_92473, NM(493), SITE(138927)), Value(52.0), 0) ? ({ const Value t221402 = get(K2_92472, NM(500), SITE(138922)); ({ const Value t221403[] = {X_92477}; invoke(t221402, NM(42), SITE(138923), t221403, uint32_t(1)); }); }) : ({ const Value t221404 = get(K2_92472, NM(104), SITE(138924)); ({ const Value t221405[] = {X_92477, get(q2_92473, NM(493), SITE(138925))}; invoke(t221404, NM(81), SITE(138926), t221405, uint32_t(2)); }); })), get(q2_92473, NM(493), SITE(138928))}; invoke(t221400, NM(593), SITE(138929), t221401, uint32_t(2)); }); }), Value(1.0)); Value P15_92481 = ({ const Value t221406[] = {K2_92472, x_92479, y_92480, m3_92478, get(T6_92474, NM(190), SITE(138930)), dir_92476}; call(G.pen5_3174, undefined, t221406, uint32_t(6)); }); Value f3_92482 = get(T6_92474, NM(204), SITE(138931)); bool hi_92483 = (std::fabs((num(X_92477) - num(get(K2_92472, NM(103), SITE(138932))))) < 16.0); Value t_92484 = get(K2_92472, NM(502), SITE(138933));
(void)({ const double t221407 = 0.9; set(get(K2_92472, NM(186), SITE(138934)), NM(290), Value(t221407), SITE(138935)); t221407; });
(void)({ const Value t221408 = T6_92474; ({ const Value t221409[] = {x_92479, y_92480, Value(0.8)}; invoke(t221408, NM(239), SITE(138936), t221409, uint32_t(3)); }); });
for (Walk t221410(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t221410.next();) { Value e_92486 = t221410.now();
(void)({ const Value t221411 = P15_92481; ({ const Value t221412[] = {e_92486, Value(0.17), Value(0.17), ({ const Value t221413[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_92482, undefined, t221413, uint32_t(1)); }), Value(true)}; invoke(t221411, NM(349), SITE(138937), t221412, uint32_t(5)); }); });
}
(void)({ const Value t221414 = P15_92481; ({ const Value t221415[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t221416[] = {({ Value t221417 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t221417, Jmod(num(get(q2_92473, NM(495), SITE(138938))), 3.0)); })}; call(f3_92482, undefined, t221416, uint32_t(1)); })}; invoke(t221414, NM(747), SITE(138939), t221415, uint32_t(2)); }); });
(void)({ const Value t221418 = P15_92481; ({ const Value t221419[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t221418, NM(210), SITE(138940), t221419, uint32_t(3)); }); });
(void)({ const Value t221420 = P15_92481; ({ const Value t221421[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t221422[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_92482, undefined, t221422, uint32_t(1)); })}; invoke(t221420, NM(476), SITE(138941), t221421, uint32_t(5)); }); });
double w_92485 = (std::sin(num(({ double t221423 = (num(t_92484) * 0.7); add(Value(t221423), get(q2_92473, NM(495), SITE(138942))); }))) * 0.06);
(void)({ const Value t221424 = P15_92481; ({ const Value t221425[] = {Value((0.1 + w_92485)), Value(1.63), Value(0.08), ({ const Value t221426 = K2_92472; ({ const Value t221427[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221426, NM(555), SITE(138943), t221427, uint32_t(2)); }); }), Value(false)}; invoke(t221424, NM(349), SITE(138944), t221425, uint32_t(5)); }); });
(void)({ const Value t221428 = P15_92481; ({ const Value t221429[] = {Value((0.3 + w_92485)), Value(1.63), Value(0.08), ({ const Value t221430 = K2_92472; ({ const Value t221431[] = {G.CYAN2_3830, Value(0.95)}; invoke(t221430, NM(555), SITE(138945), t221431, uint32_t(2)); }); }), Value(false)}; invoke(t221428, NM(349), SITE(138946), t221429, uint32_t(5)); }); });
(void)({ const Value t221432 = P15_92481; ({ const Value t221433[] = {listed({(hi_92483 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_92484) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t221432, NM(210), SITE(138947), t221433, uint32_t(3)); }); });
return undefined;
}
// himawari 121756
Value w15468(const Call& c) { Globals& G = *now_; (void)c;     Value d_92645 = c[0]; 
return ({ const Value t221731[] = {d_92645, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3896, undefined, t221731, uint32_t(5)); });
}
// function 122665
Value w15558(const Call& c) { Globals& G = *now_; (void)c;   const Value o_93122 = c.fn->held_()[0];  Value K3_93123 = c[0]; Value P16_93124 = c[1]; 
return ({ Arr* t222577 = array(3); t222577->push(K3_93123); t222577->push(P16_93124); spread(t222577, o_93122); const Value t222577r = call(G.side5_3966, undefined, t222577->a, uint32_t(t222577->n)); keep(t222577); t222577r; });
}
// keitruckpark 126198
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94371 = c[0]; Value q2_94372 = c[1]; Value T6_94373 = c[2]; 
(void)({ const Value t225665[] = {K2_94371, get(q2_94372, NM(103), SITE(141055)), get(q2_94372, NM(493), SITE(141056)), TX(2528), Value((less(({ const Value t225666 = T6_94373; ({ const Value t225667[] = {Value(1.0)}; invoke(t225666, NM(61), SITE(141057), t225667, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94372, NM(495), SITE(141058))}; call(G.park3_4015, undefined, t225665, uint32_t(6)); });
Value P15_94374 = ({ const Value t225668[] = {K2_94371, T6_94373}; call(G.at11_4051, undefined, t225668, uint32_t(2)); }); Value f3_94375 = ({ const Value t225669[] = {K2_94371}; call(G.near6_3171, undefined, t225669, uint32_t(1)); });
{ double e_94376 = 0.0;
for (; (e_94376 < 3.0); (e_94376 = (e_94376 + 1.0))) {
(void)({ const Value t225671 = P15_94374; ({ const Value t225672[] = {Value((2.2 + (e_94376 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t225673[] = {({ Value t225674 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t225674, e_94376); })}; call(f3_94375, undefined, t225673, uint32_t(1)); })}; invoke(t225671, NM(476), SITE(141059), t225672, uint32_t(5)); }); });
} }
if (less(get(get(K2_94371, NM(207), SITE(141060)), NM(576), SITE(141061)), Value(0.3), 1)) {
(void)({ const Value t225675 = K2_94371; ({ const Value t225676[] = {Value((num(get(q2_94372, NM(103), SITE(141062))) - 2.4)), get(q2_94372, NM(493), SITE(141063)), ({ Obj* t225677 = object(6); copyInto(t225677, ({ const Value t225678 = K2_94371; ({ const Value t225679[] = {get(q2_94372, NM(495), SITE(141064))}; invoke(t225678, NM(631), SITE(141065), t225679, uint32_t(1)); }); })); t225677->put(NM(297), Value(2.0)); t225677->put(NM(469), TX(13093)); t225677->put(NM(361), TX(1076)); t225677->put(NM(370), Value(1.0)); t225677->put(NM(502), Value((num(get(K2_94371, NM(502), SITE(141066))) * 0.3))); Value{t225677}; })}; invoke(t225675, NM(505), SITE(141067), t225676, uint32_t(3)); }); });
}
return undefined;
}
// function 127222
Value w15860(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95081 = c.fn->held_()[0]; const double low9_95085 = num(c.fn->held_()[1]); const Value P15_95082 = c.fn->held_()[2]; const double y_95083 = num(c.fn->held_()[3]); const double sw_95084 = num(c.fn->held_()[4]); const Value K2_95075 = c.fn->held_()[5]; const Value T6_95078 = c.fn->held_()[6];  Value q2_95086 = c[0]; Value e_95087 = c[1]; 
double a2_95088 = ((-0.4) + (num(e_95087) * 0.4)); double d_95089 = (truthy(({ const bool t227723 = equal(e_95087, Value(1.0)); !t227723 ? Value(t227723) : at19_95081; })) ? low9_95085 : (2.2 + (0.1 * num(e_95087))));
(void)({ const Value t227724 = P15_95082; ({ const Value t227725[] = {listed({listed({Value(a2_95088), Value((y_95083 - 0.42))}), listed({Value((a2_95088 + (sw_95084 * 2.0))), ({ const Value t227726[] = {Value(y_95083), Value(d_95089), Value(0.5)}; call(G.mix3_265, undefined, t227726, uint32_t(3)); }), Value((a2_95088 + sw_95084)), Value((d_95089 + 0.3))})}), null, ({ const Value t227727 = K2_95075; ({ const Value t227728[] = {({ const Value t227729 = T6_95078; ({ const Value t227730[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t227729, NM(876), SITE(142243), t227730, uint32_t(1)); }); })}; invoke(t227727, NM(555), SITE(142244), t227728, uint32_t(1)); }); })}; invoke(t227724, NM(747), SITE(142245), t227725, uint32_t(3)); }); });
(void)({ const Value t227731 = P15_95082; ({ const Value t227732[] = {Value(((a2_95088 - 0.06) + sw_95084)), Value(d_95089), Value(0.12), Value(0.32), ({ const Value t227733 = K2_95075; ({ const Value t227734[] = {({ const Value t227735 = T6_95078; ({ const Value t227736[] = {q2_95086}; invoke(t227735, NM(876), SITE(142246), t227736, uint32_t(1)); }); })}; invoke(t227733, NM(555), SITE(142247), t227734, uint32_t(1)); }); })}; invoke(t227731, NM(476), SITE(142248), t227732, uint32_t(5)); }); });
(void)({ const Value t227737 = P15_95082; ({ const Value t227738[] = {listed({listed({listed({Value((a2_95088 + sw_95084)), Value(d_95089)}), listed({Value(((a2_95088 + 0.13) + sw_95084)), Value((d_95089 - 0.16))})})}), ({ const Value t227739 = K2_95075; ({ const Value t227740[] = {({ const Value t227741 = T6_95078; ({ const Value t227742[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t227741, NM(876), SITE(142249), t227742, uint32_t(1)); }); })}; invoke(t227739, NM(555), SITE(142250), t227740, uint32_t(1)); }); }), Value(1.4)}; invoke(t227737, NM(210), SITE(142251), t227738, uint32_t(3)); }); });
return undefined;
}
// shop 127229
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95090 = c[0]; Value i_95091 = c[1]; Value B14_95092 = c[2]; Value T6_95093 = c[3]; 
Value own9_95094 = ({ const Value t227743[] = {i_95091, T6_95093}; call(G.lark_4078, undefined, t227743, uint32_t(2)); }); Value P15_95095 = ({ const Value t227744[] = {K2_95090, ({ const Value t227745 = B14_95092; ({ const Value t227746[] = {Value(0.0)}; invoke(t227745, NM(477), SITE(142252), t227746, uint32_t(1)); }); }), ({ const Value t227747 = B14_95092; ({ const Value t227748[] = {Value(0.0)}; invoke(t227747, NM(560), SITE(142253), t227748, uint32_t(1)); }); }), get(B14_95092, NM(302), SITE(142254)), get(T6_95093, NM(190), SITE(142255))}; call(G.pen6_3895, undefined, t227744, uint32_t(5)); }); Value acc_95098 = get(T6_95093, NM(1079), SITE(142256)); const Value t227749 = K2_95090; needObject(t227749); Value c2_95099 = get(t227749, NM(186), SITE(142257)); Value L5_95100 = get(t227749, NM(207), SITE(142258));
(void)({ const double t227750 = 1.0; set(c2_95099, NM(290), Value(t227750), SITE(142259)); t227750; });
if (truthy(own9_95094)) {
for (Walk t227751(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t227751.next();) { const Value t227752 = listOf(t227751.now()); Value a2_95103 = element(t227752, 0.0); Value b_95104 = element(t227752, 1.0);
{
(void)({ const Value t227753 = P15_95095; ({ const Value t227754[] = {a2_95103, Value(0.0), Value((num(b_95104) - num(a2_95103))), Value(2.15), f15863(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95090, T6_95093)}; invoke(t227753, NM(476), SITE(142260), t227754, uint32_t(5)); }); });
(void)({ const Value t227755 = P15_95095; ({ const Value t227756[] = {a2_95103, Value(2.05), Value((num(b_95104) - num(a2_95103))), Value(0.16), f15863(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95090, T6_95093), Value(false)}; invoke(t227755, NM(476), SITE(142261), t227756, uint32_t(6)); }); });
if (less(get(B14_95092, NM(302), SITE(142262)), Value(5.0), 1)) {
(void)({ const Value t227757 = P15_95095; ({ const Value t227758[] = {({ const Value t227759 = global(NM(122), SITE(142263)); ({ const Value t227760[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15864, "", 2, {a2_95103, b_95104}, 2))}; invoke(t227759, NM(123), SITE(142264), t227760, uint32_t(2)); }); }), get(T6_95093, NM(190), SITE(142265)), Value(0.5)}; invoke(t227757, NM(210), SITE(142266), t227758, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t227761 = P15_95095; ({ const Value t227762[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15863(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95090, T6_95093)}; invoke(t227761, NM(476), SITE(142267), t227762, uint32_t(5)); }); });
(void)({ const Value t227763 = P15_95095; ({ const Value t227764[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15863(acc_95098, K2_95090, T6_95093)}; invoke(t227763, NM(476), SITE(142268), t227764, uint32_t(5)); }); });
(void)({ const Value t227765 = T6_95093; ({ const Value t227766[] = {B14_95092}; invoke(t227765, NM(673), SITE(142269), t227766, uint32_t(1)); }); });
(void)({ const Value t227767 = P15_95095; ({ const Value t227768[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15863(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95090, T6_95093)}; invoke(t227767, NM(476), SITE(142270), t227768, uint32_t(5)); }); });
(void)({ const Value t227769 = P15_95095; ({ const Value t227770[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15863(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95090, T6_95093)}; invoke(t227769, NM(476), SITE(142271), t227770, uint32_t(5)); }); });
(void)({ const Value t227771 = P15_95095; ({ const Value t227772[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15863(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95090, T6_95093)}; invoke(t227771, NM(476), SITE(142272), t227772, uint32_t(5)); }); });
(void)({ const Value t227773 = P15_95095; ({ const Value t227774[] = {TX(13814), Value(9.1), Value(3.3), Value(0.42), ({ const Value t227775 = K2_95090; ({ const Value t227776[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227775, NM(555), SITE(142273), t227776, uint32_t(2)); }); })}; invoke(t227773, NM(39), SITE(142274), t227774, uint32_t(5)); }); });
for (Walk t227777(listed({Value(7.0), Value(11.0)})); t227777.next();) { Value a2_95107 = t227777.now();
(void)({ const Value t227778 = P15_95095; ({ const Value t227779[] = {Value((num(a2_95107) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15863(({ Value t227780 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t227780, (truthy(double(i32(num(a2_95107)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95090, T6_95093)}; invoke(t227778, NM(476), SITE(142275), t227779, uint32_t(5)); }); });
}
(void)({ const Value t227781 = P15_95095; ({ const Value t227782[] = {({ const Value t227783 = global(NM(122), SITE(142276)); ({ const Value t227784[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15865, "", 2, {K2_95090}, 2))}; invoke(t227783, NM(123), SITE(142277), t227784, uint32_t(2)); }); }), f15863(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95090, T6_95093), Value(0.8)}; invoke(t227781, NM(210), SITE(142278), t227782, uint32_t(3)); }); });
(void)f3825(K2_95090, P15_95095, Value((-8.0)), get(i_95091, NM(492), SITE(142279)), MISSING);
(void)f3825(K2_95090, P15_95095, Value((-9.15)), add(get(i_95091, NM(492), SITE(142280)), Value(1.0)), MISSING);
{ double e_95110 = 0.0;
for (; (e_95110 < 3.0); (e_95110 = (e_95110 + 1.0))) {
{
(void)({ const Value t227786 = P15_95095; ({ const Value t227787[] = {Value(12.8), Value((e_95110 * 0.3)), Value(0.9), Value(0.28), f15863(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95090, T6_95093)}; invoke(t227786, NM(476), SITE(142281), t227787, uint32_t(5)); }); });
}
} }
(void)({ const Value t227788 = P15_95095; ({ const Value t227789[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15863(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95090, T6_95093)}; invoke(t227788, NM(476), SITE(142282), t227789, uint32_t(5)); }); });
(void)({ const Value t227790 = P15_95095; ({ const Value t227791[] = {TX(13815), Value(14.55), Value(0.7), Value(0.28), ({ const Value t227792 = K2_95090; ({ const Value t227793[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227792, NM(555), SITE(142283), t227793, uint32_t(2)); }); })}; invoke(t227790, NM(39), SITE(142284), t227791, uint32_t(5)); }); });
{ double e_95111 = 0.0;
for (; (e_95111 < 3.0); (e_95111 = (e_95111 + 1.0))) {
{
double a2_95112 = ((-11.0) - (e_95111 * 1.1));
(void)({ const Value t227795 = P15_95095; ({ const Value t227796[] = {listed({listed({listed({Value(a2_95112), Value(0.0)}), listed({Value(a2_95112), Value(2.7)})})}), f15863(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95090, T6_95093), Value(1.2)}; invoke(t227795, NM(210), SITE(142285), t227796, uint32_t(3)); }); });
double sw_95113 = (0.06 * std::sin(({ double t227797 = (num(get(K2_95090, NM(502), SITE(142286))) * 2.0); (t227797 + e_95111); })));
(void)({ const Value t227798 = P15_95095; ({ const Value t227799[] = {listed({listed({Value(a2_95112), Value(2.65)}), listed({Value(((a2_95112 + 0.56) + sw_95113)), Value(2.62)}), listed({Value(((a2_95112 + 0.56) + (sw_95113 * 1.6))), Value(0.7)}), listed({Value(a2_95112), Value(0.74)})}), f15863((truthy(double(i32(e_95111) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95098), K2_95090, T6_95093)}; invoke(t227798, NM(562), SITE(142287), t227799, uint32_t(2)); }); });
(void)({ const Value t227800 = P15_95095; ({ const Value t227801[] = {TX(13816), Value((a2_95112 + 0.28)), Value(1.9), Value(0.34), f15863((truthy(double(i32(e_95111) & i32(1.0))) ? acc_95098 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95090, T6_95093)}; invoke(t227800, NM(39), SITE(142288), t227801, uint32_t(5)); }); });
(void)({ const Value t227802 = P15_95095; ({ const Value t227803[] = {TX(13817), Value((a2_95112 + 0.28)), Value(1.4), Value(0.34), f15863((truthy(double(i32(e_95111) & i32(1.0))) ? acc_95098 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95090, T6_95093)}; invoke(t227802, NM(39), SITE(142289), t227803, uint32_t(5)); }); });
}
} }
if (less(({ const Value t227804[] = {K2_95090}; call(G.eve3_3904, undefined, t227804, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t227805[] = {K2_95090, P15_95095, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95098, Value(1.2)}; call(G.tube6_3176, undefined, t227805, uint32_t(5)); });
}
return undefined;
}
// roof 127263
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95114 = c[0]; Value i_95115 = c[1]; Value B14_95116 = c[2]; Value T6_95117 = c[3]; Value box11_95118 = c[4]; 
Value own9_95119 = ({ const Value t227813[] = {i_95115, T6_95117}; call(G.lark_4078, undefined, t227813, uint32_t(2)); }); Value P15_95120 = ({ const Value t227814[] = {K2_95114, ({ const Value t227815 = B14_95116; ({ const Value t227816[] = {Value(0.0)}; invoke(t227815, NM(477), SITE(142294), t227816, uint32_t(1)); }); }), ({ const Value t227817 = B14_95116; ({ const Value t227818[] = {Value(0.0)}; invoke(t227817, NM(560), SITE(142295), t227818, uint32_t(1)); }); }), get(B14_95116, NM(302), SITE(142296)), get(T6_95117, NM(190), SITE(142297))}; call(G.pen6_3895, undefined, t227814, uint32_t(5)); }); Value F6_95121 = ({ const Value t227819[] = {Value(22.0)}; call(box11_95118, undefined, t227819, uint32_t(1)); }); double y_95122 = 4.9; const Value t227820 = K2_95114; needObject(t227820); Value c2_95124 = get(t227820, NM(186), SITE(142298)); Value L5_95125 = get(t227820, NM(207), SITE(142299)); Value acc_95126 = f15867(get(T6_95117, NM(1079), SITE(142300)), K2_95114, T6_95117);
(void)({ const Value t227821 = c2_95124; invoke(t227821, NM(119), SITE(142301), nullptr, uint32_t(0)); });
(void)({ const Value t227822 = c2_95124; ({ const Value t227823[] = {({ const Value t227824 = B14_95116; ({ const Value t227825[] = {Value((-13.0))}; invoke(t227824, NM(477), SITE(142302), t227825, uint32_t(1)); }); }), ({ const Value t227826 = B14_95116; ({ const Value t227827[] = {Value(y_95122)}; invoke(t227826, NM(560), SITE(142303), t227827, uint32_t(1)); }); })}; invoke(t227822, NM(326), SITE(142304), t227823, uint32_t(2)); }); });
(void)({ const Value t227828 = c2_95124; ({ const Value t227829[] = {({ const Value t227830 = B14_95116; ({ const Value t227831[] = {Value(13.0)}; invoke(t227830, NM(477), SITE(142305), t227831, uint32_t(1)); }); }), ({ const Value t227832 = B14_95116; ({ const Value t227833[] = {Value(y_95122)}; invoke(t227832, NM(560), SITE(142306), t227833, uint32_t(1)); }); })}; invoke(t227828, NM(276), SITE(142307), t227829, uint32_t(2)); }); });
(void)({ const Value t227834 = c2_95124; ({ const Value t227835[] = {({ const Value t227836 = F6_95121; ({ const Value t227837[] = {Value(13.0)}; invoke(t227836, NM(477), SITE(142308), t227837, uint32_t(1)); }); }), ({ const Value t227838 = F6_95121; ({ const Value t227839[] = {Value(y_95122)}; invoke(t227838, NM(560), SITE(142309), t227839, uint32_t(1)); }); })}; invoke(t227834, NM(276), SITE(142310), t227835, uint32_t(2)); }); });
(void)({ const Value t227840 = c2_95124; ({ const Value t227841[] = {({ const Value t227842 = F6_95121; ({ const Value t227843[] = {Value((-13.0))}; invoke(t227842, NM(477), SITE(142311), t227843, uint32_t(1)); }); }), ({ const Value t227844 = F6_95121; ({ const Value t227845[] = {Value(y_95122)}; invoke(t227844, NM(560), SITE(142312), t227845, uint32_t(1)); }); })}; invoke(t227840, NM(276), SITE(142313), t227841, uint32_t(2)); }); });
(void)({ const Value t227846 = c2_95124; invoke(t227846, NM(277), SITE(142314), nullptr, uint32_t(0)); });
(void)({ const Value t227854 = ({ const Value t227847 = K2_95114; ({ const Value t227848[] = {({ const Value t227849 = K2_95114; ({ const Value t227850[] = {({ const Value t227851 = T6_95117; ({ const Value t227852[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t227851, NM(876), SITE(142315), t227852, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t227853[] = {K2_95114}; call(G.eve3_3904, undefined, t227853, uint32_t(1)); }))))}; invoke(t227849, NM(556), SITE(142316), t227850, uint32_t(3)); }); })}; invoke(t227847, NM(555), SITE(142317), t227848, uint32_t(1)); }); }); set(c2_95124, NM(27), t227854, SITE(142318)); t227854; });
(void)({ const Value t227855 = c2_95124; invoke(t227855, NM(204), SITE(142319), nullptr, uint32_t(0)); });
(void)({ const Value t227856 = P15_95120; ({ const Value t227857[] = {Value((-13.4)), Value((y_95122 - 0.05)), Value(26.8), Value(1.1), f15867(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95114, T6_95117)}; invoke(t227856, NM(476), SITE(142320), t227857, uint32_t(5)); }); });
(void)({ const Value t227858 = P15_95120; ({ const Value t227859[] = {Value((-13.4)), Value((y_95122 - 0.05)), Value(26.8), Value(0.34), acc_95126, Value(false)}; invoke(t227858, NM(476), SITE(142321), t227859, uint32_t(6)); }); });
if (truthy(own9_95119)) {
{
(void)({ const Value t227860 = P15_95120; ({ const Value t227861[] = {Value((-13.4)), Value((y_95122 + 0.29)), Value(26.8), Value(0.09), f15867(G.PERSIMMON_1277, K2_95114, T6_95117), Value(false)}; invoke(t227860, NM(476), SITE(142322), t227861, uint32_t(6)); }); });
(void)({ const Value t227862 = P15_95120; ({ const Value t227863[] = {Value((-3.0)), Value((y_95122 + 0.02)), Value(6.0), Value(0.98), acc_95126, Value(false)}; invoke(t227862, NM(476), SITE(142323), t227863, uint32_t(6)); }); });
(void)({ const Value t227864 = P15_95120; ({ const Value t227865[] = {TX(11672), Value(0.0), Value((y_95122 + 0.22)), Value(0.72), ({ const Value t227866 = K2_95114; ({ const Value t227867[] = {(less(({ const Value t227870[] = {K2_95114}; call(G.eve3_3904, undefined, t227870, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3884 : ({ const Value t227868 = L5_95125; ({ const Value t227869[] = {G.WHITE25_3884}; invoke(t227868, NM(193), SITE(142324), t227869, uint32_t(1)); }); })), Value(0.98)}; invoke(t227866, NM(555), SITE(142325), t227867, uint32_t(2)); }); })}; invoke(t227864, NM(39), SITE(142326), t227865, uint32_t(5)); }); });
}
}
for (Walk t227871(({ Arr* t227873 = array(3); t227873->push(listed({Value((-8.0)), TX(13818), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t227873, (truthy(own9_95119) ? Value(array()) : listed({listed({Value(0.0), TX(13819), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t227873->push(listed({Value(8.0), TX(13820), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t227873}; })); t227871.next();) { const Value t227872 = listOf(t227871.now()); Value a2_95128 = element(t227872, 0.0); Value t_95129 = element(t227872, 1.0); Value q2_95130 = element(t227872, 2.0);
(void)({ const Value t227874 = P15_95120; ({ const Value t227875[] = {t_95129, a2_95128, Value((y_95122 + 0.42)), Value(0.46), ({ const Value t227876 = K2_95114; ({ const Value t227877[] = {(less(({ const Value t227882[] = {K2_95114}; call(G.eve3_3904, undefined, t227882, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t227878 = K2_95114; ({ const Value t227879[] = {q2_95130, G.WHITE25_3884, Value(0.1)}; invoke(t227878, NM(556), SITE(142327), t227879, uint32_t(3)); }); }) : ({ const Value t227880 = L5_95125; ({ const Value t227881[] = {q2_95130}; invoke(t227880, NM(193), SITE(142328), t227881, uint32_t(1)); }); })), Value(0.96)}; invoke(t227876, NM(555), SITE(142329), t227877, uint32_t(2)); }); })}; invoke(t227874, NM(39), SITE(142330), t227875, uint32_t(5)); }); });
}
if (less(({ const Value t227883[] = {K2_95114}; call(G.eve3_3904, undefined, t227883, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t227888 = ({ const Value t227884 = K2_95114; ({ const Value t227885[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t227886[] = {({ const Value t227887[] = {K2_95114}; call(G.eve3_3904, undefined, t227887, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t227886, uint32_t(3)); }))))}; invoke(t227884, NM(555), SITE(142331), t227885, uint32_t(2)); }); }); set(c2_95124, NM(27), t227888, SITE(142332)); t227888; });
{ double e_95131 = (-11.0);
for (; (e_95131 <= 11.0); (void)(e_95131 = (e_95131 + 3.2))) {
(void)({ const Value t227890 = c2_95124; ({ const Value t227891[] = {({ const Value t227892 = B14_95116; ({ const Value t227893[] = {Value(e_95131)}; invoke(t227892, NM(477), SITE(142333), t227893, uint32_t(1)); }); }), ({ const Value t227894 = B14_95116; ({ const Value t227895[] = {Value((y_95122 - 0.12))}; invoke(t227894, NM(560), SITE(142334), t227895, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95116, NM(302), SITE(142335))))), Value(1.7)}; invoke(t227890, NM(46), SITE(142336), t227891, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hills3 127549
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value X_95233 = c[0]; Value z_95234 = c[1]; Value base11_95235 = c[2]; Value k_95236 = c[3]; Value sd_95237 = c[4]; Value w_95238 = c[5]; 
Value n3_95239 = ({ const Value t227989[] = {sd_95237, k_95236, X_95233, Value(((num(z_95234) * 0.4) + 180.0)), Value(((num(z_95234) * 0.15) + 60.0)), Value(((num(z_95234) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t227989, uint32_t(6)); }); double off3_95240 = Jmax(0.0, (num(z_95234) - 42.0)); Value r4_95241 = ({ const Value t227990[] = {sd_95237, add(k_95236, Value(100.0)), X_95233, Value(((num(z_95234) * 0.24) + 190.0))}; call(G.ribs2_4103, undefined, t227990, uint32_t(4)); }); Value view10_95242 = ({ const Value t227991[] = {w_95238, X_95233}; call(G.open6_4109, undefined, t227991, uint32_t(2)); }); double side8_95243 = ({ Value t227994 = ({ const Value t227992[] = {({ const Value t227993[] = {sd_95237, Value(610.0), Value((num(X_95233) / 900.0))}; call(G.noise_269, undefined, t227993, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_267, undefined, t227992, uint32_t(3)); }); (num(t227994) * (1.0 - (0.95 * num(view10_95242)))); });
if (less(z_95234, Value(60.0), 0)) {
return add(base11_95235, Value(((off3_95240 * 0.06) * side8_95243)));
}
return ({ Value t227998 = ({ Value t227997 = add(base11_95235, Value((((side8_95243 * Jmin(off3_95240, 420.0)) * 0.42) * (0.35 + (0.9 * num(r4_95241)))))); add(t227997, Value(({ double t227996 = (less(z_95234, Value(420.0), 1) ? ({ double t227995 = (60.0 + ((Jmin(num(z_95234), 6000.0) * 0.052) * num(r4_95241))); (t227995 + (less(z_95234, Value(8000.0), 1) ? (500.0 * num(r4_95241)) : 0.0)); }) : 0.0); (t227996 * (1.0 - (0.9 * num(view10_95242)))); }))); }); add(t227998, Value(((Jmin(off3_95240, 300.0) * 0.04) * num(n3_95239)))); });
}
// function 127665
Value w15913(const Call& c) { (void)c;     Value q2_95300 = c[0]; 
return Value(!equal(element(q2_95300, 0.0), TX(13821)));
}
// lay3 128537
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value p_95483 = c[0]; Value o_95484 = c[1]; 
if (truthy(({ const Value t228531 = get(p_95483, NM(1855), SITE(142688)); !truthy(t228531) ? t228531 : Value((std::fabs(num(o_95484)) > G.PLAIN4_4138)); }))) {
return ({ const Value t228532 = get(p_95483, NM(1855), SITE(142689)); ({ const Value t228533[] = {get(p_95483, NM(1856), SITE(142690)), o_95484}; invoke(t228532, NM(3376), SITE(142691), t228533, uint32_t(2)); }); });
}
Value v_95485 = ({ const Value t228534[] = {p_95483, o_95484}; call(G.bow2_4151, undefined, t228534, uint32_t(2)); });
return listed({Value((num(get(p_95483, NM(186), SITE(142692))) * num(v_95485))), Value((num(get(p_95483, NM(126), SITE(142693))) * num(v_95485)))});
}
// sheet 128587
Value w15967(const Call& c) { (void)c;     Value w_95523 = c[0]; Value h4_95524 = c[1]; 
Value k_95525 = ({ const Value t228561 = global(NM(5), SITE(142714)); ({ const Value t228562[] = {TX(19)}; invoke(t228561, NM(41), SITE(142715), t228562, uint32_t(1)); }); });
(void)({ const Value t228563 = w_95523; set(k_95525, NM(29), t228563, SITE(142716)); t228563; });
(void)({ const Value t228564 = h4_95524; set(k_95525, NM(42), t228564, SITE(142717)); t228564; });
return ({ const Value t228565 = k_95525; ({ const Value t228566[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t228565, NM(43), SITE(142718), t228566, uint32_t(2)); }); });
}
// p 131040
Value f16131(double e_96339, double r4_96340, double y_96341, Value a2_96326, double m3_96328, double N8_96332, double O2_96329) { 
return ({ const Value t229790[] = {Value((m3_96328 + (r4_96340 * std::cos((((e_96339 / N8_96332) * 2.0) * M_PI))))), Value((O2_96329 + (r4_96340 * std::sin((((e_96339 / N8_96332) * 2.0) * M_PI))))), Value(y_96341)}; call(a2_96326, undefined, t229790, uint32_t(3)); });
}
// build 133760
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97668 = c[0]; Value X_97669 = c[1]; Value near15_97670 = c[2]; Value s2_97671 = c[3]; 
(void)({ const Value t232117 = K2_97668; ({ const Value t232118[] = {add(X_97669, Value(12.0)), Value(0.5)}; invoke(t232117, NM(81), SITE(144751), t232118, uint32_t(2)); }); });
(void)({ const Value t232119 = G.FENCE_4390; ({ const Value t232120[] = {K2_97668, Value((num(X_97669) - 4.0)), add(X_97669, Value(30.0))}; invoke(t232119, NM(3403), SITE(144752), t232120, uint32_t(3)); }); });
(void)({ const double t232121 = (0.35 + (0.65 * num(near15_97670))); set(K2_97668, NM(280), Value(t232121), SITE(144753)); t232121; });
(void)({ const Value t232122 = K2_97668; ({ const Value t232123[] = {Value((num(X_97669) - 4.0)), add(X_97669, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t232122, NM(1837), SITE(144754), t232123, uint32_t(5)); }); });
(void)({ const Value t232124 = K2_97668; ({ const Value t232125[] = {Value((num(X_97669) - 4.0)), add(X_97669, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t232124, NM(1837), SITE(144755), t232125, uint32_t(5)); }); });
(void)({ const double t232126 = 1.0; set(K2_97668, NM(280), Value(t232126), SITE(144756)); t232126; });
Value gl_97672 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_97673 = (num(X_97669) - 3.4);
while (({ double t232127 = x_97673; less(Value(t232127), add(X_97669, Value(27.0)), 0); })) {
{
double w_97676 = (2.6 + (1.4 * num(({ const Value t232128 = K2_97668; invoke(t232128, NM(61), SITE(144757), nullptr, uint32_t(0)); }))));
(void)({ const Value t232129 = K2_97668; ({ const Value t232130[] = {Value(x_97673), Value(3.2), Value(w_97676), ({ const Value t232131 = K2_97668; ({ const Value t232132[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t232131, NM(1128), SITE(144758), t232132, uint32_t(1)); }); }), made(SHAPE(2254), {gl_97672, ({ const Value t232133 = K2_97668; ({ const Value t232134[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_4379, NM(53), SITE(144759)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t232133, NM(1128), SITE(144760), t232134, uint32_t(1)); }); })})}; invoke(t232129, NM(1839), SITE(144761), t232130, uint32_t(5)); }); });
if (less(({ const Value t232135 = K2_97668; invoke(t232135, NM(61), SITE(144762), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_97677 = 0.0;
for (; (i_97677 < 3.0); (i_97677 = (i_97677 + 1.0))) {
(void)({ const Value t232137 = K2_97668; ({ const Value t232138[] = {Value(({ double t232139 = (x_97673 + 0.5); (t232139 + (i_97677 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t232137, NM(349), SITE(144763), t232138, uint32_t(6)); }); });
} }
}
(void)(x_97673 = (x_97673 + (w_97676 + 0.5)));
if (less(({ const Value t232140 = K2_97668; invoke(t232140, NM(61), SITE(144764), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232141 = K2_97668; ({ const Value t232142[] = {Value(x_97673), Value(4.0)}; invoke(t232141, NM(81), SITE(144765), t232142, uint32_t(2)); }); });
{ double i_97678 = 0.0;
for (; (i_97678 < 3.0); (i_97678 = (i_97678 + 1.0))) {
{
(void)({ const Value t232144 = K2_97668; ({ const Value t232145[] = {Value(({ double t232146 = x_97673; (t232146 + (i_97678 * 0.5)); })), Value(({ double t232147 = (x_97673 + 0.3); (t232147 + (i_97678 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t232144, NM(476), SITE(144766), t232145, uint32_t(7)); }); });
if (truthy(double(i32(i_97678) & i32(1.0)))) {
(void)({ const Value t232148 = K2_97668; ({ const Value t232149[] = {Value(({ double t232150 = (x_97673 + 0.15); (t232150 + (i_97678 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t232148, NM(1778), SITE(144767), t232149, uint32_t(4)); }); });
}
}
} }
(void)(x_97673 = (x_97673 + 1.7));
}
}
}
}
(void)({ const Value t232151 = K2_97668; ({ const Value t232152[] = {add(X_97669, Value(12.0)), Value(10.0)}; invoke(t232151, NM(81), SITE(144768), t232152, uint32_t(2)); }); });
double q2_97674 = (num(X_97669) - 4.0);
double deep4_97675 = 9.5;
while (({ double t232153 = q2_97674; less(Value(t232153), add(X_97669, Value(29.9)), 0); })) {
{
double w_97679 = ({ double t232156 = ({ Value t232154 = add(X_97669, Value(30.0)); (num(t232154) - q2_97674); }); Jmin(t232156, (4.6 + (2.4 * num(({ const Value t232155 = K2_97668; invoke(t232155, NM(61), SITE(144769), nullptr, uint32_t(0)); }))))); }); double fl_97680 = (2.0 + double(i32((num(({ const Value t232157 = K2_97668; invoke(t232157, NM(61), SITE(144770), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_97681 = ({ const Value t232158 = K2_97668; ({ const Value t232159[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t232158, NM(1128), SITE(144771), t232159, uint32_t(1)); }); }); double h4_97682 = (3.5 + (fl_97680 * 3.1));
(void)({ const Value t232160 = K2_97668; ({ const Value t232161[] = {Value(q2_97674), Value(((q2_97674 + w_97679) - 0.06)), Value(deep4_97675), Value((deep4_97675 + 11.0)), Value(0.0), Value(h4_97682), c2_97681}; invoke(t232160, NM(476), SITE(144772), t232161, uint32_t(7)); }); });
(void)({ const Value t232162 = K2_97668; ({ const Value t232163[] = {Value((q2_97674 + 0.35)), Value(((q2_97674 + w_97679) - 0.4)), Value(0.1), Value(2.8), Value((deep4_97675 - 0.04)), (less(({ const Value t232164 = K2_97668; invoke(t232164, NM(61), SITE(144773), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t232162, NM(621), SITE(144774), t232163, uint32_t(6)); }); });
if (less(({ const Value t232165 = K2_97668; invoke(t232165, NM(61), SITE(144775), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232166 = K2_97668; ({ const Value t232167[] = {Value((q2_97674 + 0.5)), Value(((q2_97674 + w_97679) - 0.55)), Value(0.3), Value(2.6), Value((deep4_97675 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t232166, NM(621), SITE(144776), t232167, uint32_t(7)); }); });
}
(void)({ const Value t232168 = K2_97668; ({ const Value t232169[] = {Value(q2_97674), Value(((q2_97674 + w_97679) - 0.06)), Value((deep4_97675 - 1.3)), Value(deep4_97675), Value(3.0), Value(3.4), ({ const Value t232170 = K2_97668; ({ const Value t232171[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t232170, NM(1128), SITE(144777), t232171, uint32_t(1)); }); })}; invoke(t232168, NM(700), SITE(144778), t232169, uint32_t(7)); }); });
{ double f3_97683 = 0.0;
for (; (f3_97683 < fl_97680); (f3_97683 = (f3_97683 + 1.0))) {
{
double y_97684 = (3.9 + (f3_97683 * 3.1));
(void)({ const Value t232173 = K2_97668; ({ const Value t232174[] = {Value((q2_97674 + 0.2)), Value(((q2_97674 + w_97679) - 0.25)), Value((y_97684 - 0.2)), Value((y_97684 - 0.08)), Value((deep4_97675 - 0.5)), ({ const Value t232175[] = {c2_97681, Value(0.8)}; call(G.dim10_4378, undefined, t232175, uint32_t(2)); })}; invoke(t232173, NM(621), SITE(144779), t232174, uint32_t(6)); }); });
{ double i_97685 = 0.0;
for (; (i_97685 < 2.0); (i_97685 = (i_97685 + 1.0))) {
{
double a2_97686 = ({ double t232177 = (q2_97674 + 0.45); (t232177 + ((i_97685 * (w_97679 - 0.7)) / 2.0)); });
(void)({ const Value t232178 = K2_97668; ({ Arr* t232179 = array(6); t232179->push(Value(a2_97686)); t232179->push(Value((a2_97686 + ((w_97679 - 1.4) / 2.0)))); t232179->push(Value((y_97684 + 0.5))); t232179->push(Value((y_97684 + 2.1))); t232179->push(Value((deep4_97675 - 0.04))); spread(t232179, (less(({ const Value t232180 = K2_97668; invoke(t232180, NM(61), SITE(144781), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_4379, NM(228), SITE(144780)), Value(3.0)}))); const Value t232179r = invoke(t232178, NM(621), SITE(144782), t232179->a, uint32_t(t232179->n)); keep(t232179); t232179r; }); });
}
} }
(void)({ const Value t232181 = K2_97668; ({ const Value t232182[] = {Value((q2_97674 + 0.2)), Value(((q2_97674 + w_97679) - 0.25)), Value((y_97684 + 0.1)), Value((y_97684 + 0.16)), Value((deep4_97675 - 0.5)), get(G.C2_4379, NM(1847), SITE(144783))}; invoke(t232181, NM(621), SITE(144784), t232182, uint32_t(6)); }); });
if (less(({ const Value t232183 = K2_97668; invoke(t232183, NM(61), SITE(144785), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232184 = K2_97668; ({ const Value t232185[] = {Value(((q2_97674 + w_97679) - 1.4)), Value(((q2_97674 + w_97679) - 0.7)), Value((deep4_97675 - 0.4)), Value(deep4_97675), Value((y_97684 + 2.3)), Value((y_97684 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t232184, NM(476), SITE(144786), t232185, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t232186 = K2_97668; invoke(t232186, NM(61), SITE(144787), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t232187 = K2_97668; ({ const Value t232188[] = {Value((q2_97674 + 1.0)), Value((q2_97674 + 2.2)), Value((deep4_97675 + 3.0)), Value((deep4_97675 + 4.2)), Value(h4_97682), Value((h4_97682 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t232187, NM(476), SITE(144788), t232188, uint32_t(7)); }); });
}
(void)(q2_97674 = (q2_97674 + w_97679));
}
}
(void)({ const Value t232189 = K2_97668; ({ const Value t232190[] = {Value((num(X_97669) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_4379, NM(3395), SITE(144789))}; invoke(t232189, NM(725), SITE(144790), t232190, uint32_t(6)); }); });
for (Walk t232191(listed({Value(7.4), Value(7.9), Value(8.2)})); t232191.next();) { Value y_97687 = t232191.now();
{
(void)({ const Value t232192 = K2_97668; ({ const Value t232193[] = {Value((num(X_97669) - 2.0)), y_97687, Value(2.4), add(X_97669, Value(15.0)), Value((num(y_97687) - 0.7)), Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144791))}; invoke(t232192, NM(146), SITE(144792), t232193, uint32_t(8)); }); });
(void)({ const Value t232194 = K2_97668; ({ const Value t232195[] = {add(X_97669, Value(15.0)), Value((num(y_97687) - 0.7)), Value(2.4), add(X_97669, Value(32.0)), y_97687, Value(2.4), Value(0.03), get(G.C2_4379, NM(65), SITE(144793))}; invoke(t232194, NM(146), SITE(144794), t232195, uint32_t(8)); }); });
}
}
(void)({ const Value t232196 = K2_97668; ({ const Value t232197[] = {Value((num(X_97669) - 2.0)), add(X_97669, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232196, NM(3404), SITE(144795), t232197, uint32_t(6)); }); });
(void)({ const Value t232198 = K2_97668; ({ const Value t232199[] = {add(X_97669, Value(15.0)), add(X_97669, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t232198, NM(3404), SITE(144796), t232199, uint32_t(6)); }); });
(void)({ const Value t232200 = K2_97668; ({ const Value t232201[] = {Value((num(X_97669) - 2.1)), Value((num(X_97669) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_4379, NM(1847), SITE(144797))}; invoke(t232200, NM(476), SITE(144798), t232201, uint32_t(7)); }); });
(void)({ const Value t232202 = K2_97668; ({ const Value t232203[] = {Value((num(X_97669) - 2.35)), Value((num(X_97669) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t232202, NM(476), SITE(144799), t232203, uint32_t(7)); }); });
(void)({ const Value t232204 = K2_97668; ({ const Value t232205[] = {Value((num(X_97669) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2258), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t232204, NM(133), SITE(144800), t232205, uint32_t(4)); }); });
return undefined;
}
// one11 134538
Value f16380(double a2_97884, double l_97885, double w_97886) { 
double s2_97887 = std::sin(a2_97884); double c2_97888 = std::cos(a2_97884);
return ({ const Value t233100 = listed({listed({Value((-0.16)), Value((-w_97886))}), listed({Value((-0.16)), Value(w_97886)}), listed({Value(l_97885), Value((w_97886 * 0.6))}), listed({Value(l_97885), Value(((-w_97886) * 0.6))})}); ({ const Value t233101[] = {Value(function(w16381, "", 1, {Value(s2_97887), Value(c2_97888)}, 2))}; invoke(t233100, NM(16), SITE(145271), t233101, uint32_t(1)); }); });
}
// own 136252
Value w16548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98692 = c[0]; Value q2_98693 = c[1]; Value l_98694 = c[2]; Value a2_98695 = c[3]; Value b_98696 = c[4]; Value u3_98697 = c[5]; 
(void)({ const Value t234490 = u3_98697; set(self, NM(3433), t234490, SITE(146152)); t234490; });
bool hall5_98698 = ({ Value t234491 = get(q2_98693, NM(60), SITE(146153)); !equal(t234491, ({ 0.0; undefined; })); }); Value sum5_98699 = (hall5_98698 ? ({ Value t234492 = get(q2_98693, NM(60), SITE(146154)); add(t234492, get(q2_98693, NM(129), SITE(146155))); }) : Value((2.0 * num(get(q2_98693, NM(331), SITE(146156))))));
for (Walk t234493(listed({Value((-1.0)), Value(1.0)})); t234493.next();) { Value side8_98700 = t234493.now();
{
Value Q6_98701 = ({ const Value t234494[] = {get(self, NM(4), SITE(146157)), q2_98693, side8_98700}; call(G.place32_3723, undefined, t234494, uint32_t(3)); }); Value hits2_98702 = Value(array());
(void)({ Value t234495 = get(self, NM(4), SITE(146158)); Value t234496 = (less(side8_98700, Value(0.0), 0) ? a2_98695 : Value((num(sum5_98699) - num(b_98696)))); Value t234497 = (less(side8_98700, Value(0.0), 0) ? b_98696 : Value((num(sum5_98699) - num(a2_98695)))); f3597(t234495, Q6_98701, t234496, t234497, Value(function(w16549, "", 2, {hits2_98702}, 2)), undefined); });
for (Walk t234498(hits2_98702); t234498.next();) { const Value t234499 = listOf(t234498.now()); Value what_98705 = element(t234499, 0.0); Value e_98706 = element(t234499, 1.0);
(void)({ Value t234501; t234501 = ({ const Value t234502 = self; const Value t234503 = element(t234502, what_98705); if (t234503.none()) goto L234500; ({ const Value t234504[] = {k_98692, (hall5_98698 ? q2_98693 : made(SHAPE(2285), {Value((num(({ const Value t234505 = Q6_98701; ({ const Value t234506[] = {get(e_98706, NM(493), SITE(146159))}; invoke(t234505, NM(60), SITE(146160), t234506, uint32_t(1)); }); })) - 8.0)), add(({ const Value t234507 = Q6_98701; ({ const Value t234508[] = {get(e_98706, NM(493), SITE(146161))}; invoke(t234507, NM(129), SITE(146162), t234508, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_98701, l_98694, e_98706, a2_98695, b_98696}; call(t234503, t234502, t234504, uint32_t(7)); }); }); L234500: t234501; });
}
}
}
return undefined;
}
// U2 136423
Value f16592(Value v_98952) { 
return listed({element(v_98952, 0.0), add(element(v_98952, 1.0), Value(1.4)), element(v_98952, 2.0)});
}
// function 136510
Value w16615(const Call& c) { (void)c;   const Value o_99042 = c.fn->held_()[0];  Value f3_99058 = c[0]; 
return add(({ const Value t234988[] = {f3_99058}; call(o_99042, undefined, t234988, uint32_t(1)); }), Value(2.2));
}
// function 136587
Value w16657(const Call& c) { (void)c;   const Value o_99193 = c.fn->held_()[0]; const Value x_99199 = c.fn->held_()[1];  Value f3_99200 = c[0]; 
return Value((num(add(({ const Value t235126[] = {f3_99200}; call(o_99193, undefined, t235126, uint32_t(1)); }), x_99199)) - 0.06));
}
// crowd 136822
Value w16695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99399 = c[0]; Value b_99400 = c[1]; 
Value w_99401 = get(get(self, NM(1416), SITE(146874)), NM(4), SITE(146875)); Value q2_99402 = get(self, NM(806), SITE(146876)); Value sd_99403 = ({ const Value t235447 = get(q2_99402, NM(492), SITE(146877)); truthy(t235447) ? t235447 : Value(1.0); }); double gap3_99404 = (equal(get(q2_99402, NM(83), SITE(146879)), TX(2295)) ? 46.0 : (equal(get(q2_99402, NM(83), SITE(146878)), TX(627)) ? 26.0 : 17.0));
{ Box* i_99405 = box(Value(0.0));
for (bool t235448 = false;; t235448 = true) { if (t235448) { i_99405 = box(i_99405->v); (i_99405->v = Value((num(i_99405->v) + 1.0)));
 } if (!less(i_99405->v, Value(12.0), 0)) break;
(void)({ const Value t235449 = get(self, NM(1074), SITE(146880)); ({ const Value t235450[] = {add(TX(13888), i_99405->v), made(SHAPE(2294), {add(TX(13888), i_99405->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16696, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99405), 0)}, 2)), TX(1119)})}; invoke(t235449, NM(76), SITE(146881), t235450, uint32_t(2)); }); });
} }
for (Walk t235451(listed({Value((-1.0)), Value(1.0)})); t235451.next();) { Value side8_99407 = t235451.now();
{ Box* i_99408 = box(Value(std::ceil((num(add(a2_99399, Value(30.0))) / gap3_99404))));
for (bool t235452 = false;; t235452 = true) { if (t235452) { i_99408 = box(i_99408->v); (i_99408->v = Value((num(i_99408->v) + 1.0)));
 } if (!({ double t235453 = (num(i_99408->v) * gap3_99404); (t235453 < (num(b_99400) - 30.0)); })) break;
{

if (less(f16697(0.0, sd_99403, side8_99407, i_99408), Value(0.3), 1)) {
continue;
}
double n3_99410 = (less(f16697(1.0, sd_99403, side8_99407, i_99408), Value(0.3), 0) ? 1.0 : (less(f16697(1.0, sd_99403, side8_99407, i_99408), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99411 = (num(({ Value t235454 = i_99408->v; add(t235454, Value((0.8 * num(f16697(2.0, sd_99403, side8_99407, i_99408))))); })) * gap3_99404); double z0_99412 = (truthy(({ const bool t235456 = less(side8_99407, Value(0.0), 0); !t235456 ? Value(t235456) : get(({ const Value t235455[] = {w_99401, q2_99402, side8_99407}; call(G.linesOf_4490, undefined, t235455, uint32_t(3)); }), NM(1736), SITE(146882)); })) ? (less(f16697(3.0, sd_99403, side8_99407, i_99408), Value(0.5), 0) ? (41.4 + (5.4 * num(f16697(3.0, sd_99403, side8_99407, i_99408)))) : (50.2 + (1.6 * num(f16697(3.0, sd_99403, side8_99407, i_99408))))) : (42.0 + (9.0 * num(f16697(3.0, sd_99403, side8_99407, i_99408)))));
if (truthy(({ const Value t235459 = ({ const Value t235457 = get(q2_99402, NM(331), SITE(146883)); !truthy(t235457) ? t235457 : Value((less(Value(s0_99411), add(get(q2_99402, NM(103), SITE(146884)), Value(40.0)), 0) || (s0_99411 > (num(get(q2_99402, NM(101), SITE(146885))) - 40.0)))); }); truthy(t235459) ? t235459 : lengthOf(({ const Value t235458[] = {w_99401, Value((s0_99411 - 3.0)), Value((s0_99411 + 3.0))}; call(G.locksNear_3590, undefined, t235458, uint32_t(3)); }), SITE(146886)); }))) {
continue;
}
{ double e_99414 = 0.0;
for (; (e_99414 < n3_99410); (e_99414 = (e_99414 + 1.0))) {
{
double s2_99415 = (s0_99411 + (e_99414 * 0.95)); double k_99416 = std::floor((s2_99415 / G.CHUNK_4473)); Value d_99417 = ({ const Value t235461 = get(self, NM(1074), SITE(146887)); ({ const Value t235462[] = {add(TX(13888), Value(std::floor((12.0 * num(f16697((4.0 + e_99414), sd_99403, side8_99407, i_99408))))))}; invoke(t235461, NM(75), SITE(146888), t235462, uint32_t(1)); }); });
Value l_99418 = ({ const Value t235463 = get(self, NM(425), SITE(146889)); ({ const Value t235464[] = {Value(k_99416)}; invoke(t235463, NM(75), SITE(146890), t235464, uint32_t(1)); }); });
if (!truthy(l_99418)) {
(void)({ const Value t235465 = get(self, NM(425), SITE(146891)); ({ const Value t235466[] = {Value(k_99416), (l_99418 = Value(array()))}; invoke(t235465, NM(76), SITE(146892), t235466, uint32_t(2)); }); });
}
(void)({ const Value t235467 = l_99418; ({ const Value t235468[] = {made(SHAPE(2293), {d_99417, Value(s2_99415), Value((z0_99412 + (0.5 * double(i32(e_99414) & i32(1.0))))), add(({ const Value t235469 = w_99401; ({ const Value t235470[] = {Value(s2_99415)}; invoke(t235469, NM(42), SITE(146893), t235470, uint32_t(1)); }); }), Value(0.1)), side8_99407, Value((double(i32(e_99414) & i32(1.0)) == 1.0))})}; invoke(t235467, NM(2), SITE(146894), t235468, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// add11 137004
Value f16718(Value key7_99544, double w_99545, double lo_99546, double hi_99547, double want_99548, Value paint4_99549, Value sun_99550, Value D11_99540) { if (missing(sun_99550)) sun_99550 = Value(false); 
if (!truthy(({ const Value t235682 = D11_99540; ({ const Value t235683[] = {key7_99544}; invoke(t235682, NM(84), SITE(147098), t235683, uint32_t(1)); }); }))) {
(void)({ const Value t235684 = D11_99540; ({ const Value t235685[] = {key7_99544, made(SHAPE(2295), {key7_99544, Value(w_99545), Value(lo_99546), Value(hi_99547), Value(30.0), Value(want_99548), paint4_99549, TX(606), sun_99550})}; invoke(t235684, NM(76), SITE(147099), t235685, uint32_t(2)); }); });
}
return undefined;
}
// helper 138501
Value w16798(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8118;
}
// meet 138503
Value w16800(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8107;
}
// function 139285
Value w16842(const Call& c) { (void)c;   const Value which_99982 = c.fn->held_()[0];  Value q2_99986 = c[0]; 
return Value(equal(get(q2_99986, NM(91), SITE(147630)), which_99982));
}
// step 139291
Value w16843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99987 = c[0]; Value t236505 = c[1]; if (t236505.undef()) t236505 = Value(object()); const Value t236506 = t236505; needObject(t236506); Value t236507 = get(t236506, NM(1912), SITE(147631)); if (t236507.undef()) t236507 = Value(0.0); Value phase2_99988 = t236507; Value t236508 = get(t236506, NM(1911), SITE(147632)); if (t236508.undef()) t236508 = Value(0.0); Value pos_99989 = t236508; Value t236509 = get(t236506, NM(296), SITE(147633)); if (t236509.undef()) t236509 = Value(0.0); Value v_99990 = t236509; Value hour_99991 = get(t236506, NM(488), SITE(147634)); Value t236510 = get(t236506, NM(1015), SITE(147635)); if (t236510.undef()) t236510 = Value(true); Value live3_99992 = t236510; Value t236511 = get(t236506, NM(1852), SITE(147636)); if (t236511.undef()) t236511 = Value(200.0); Value finish2_99993 = t236511; 
if (!truthy(get(self, NM(1914), SITE(147637)))) {
return undefined;
}
(void)({ const Value t236512 = self; const Value t236514 = get(t236512, NM(174), SITE(147638)); const Value t236515 = add(t236514, dt_99987); set(t236512, NM(174), t236515, SITE(147639)); t236515; });
(void)({ const Value t236516 = hour_99991; set(self, NM(488), t236516, SITE(147640)); t236516; });
(void)({ const Value t236517 = finish2_99993; set(self, NM(586), t236517, SITE(147641)); t236517; });
if (less(phase2_99988, Value(2.0), 3)) {
{
(void)({ const bool t236518 = true; set(self, NM(2123), Value(t236518), SITE(147642)); t236518; });
(void)({ const bool t236519 = true; set(self, NM(2364), Value(t236519), SITE(147643)); t236519; });
}
} else {
if (truthy(({ const bool t236520 = equal(phase2_99988, Value(0.0)); !t236520 ? Value(t236520) : get(self, NM(2364), SITE(147644)); }))) {
{
(void)({ const bool t236521 = false; set(self, NM(2364), Value(t236521), SITE(147645)); t236521; });
(void)({ const bool t236522 = false; set(self, NM(2123), Value(t236522), SITE(147646)); t236522; });
(void)({ const Value t236523 = get(self, NM(174), SITE(147647)); set(self, NM(1237), t236523, SITE(147648)); t236523; });
}
}
}
if (truthy(({ const Value t236528 = ({ const Value t236525 = ({ const Value t236524 = live3_99992; !truthy(t236524) ? t236524 : Value(equal(phase2_99988, Value(0.0))); }); !truthy(t236525) ? t236525 : Value(!truthy(get(self, NM(2123), SITE(147649)))); }); !truthy(t236528) ? t236528 : Value((({ Value t236527 = get(self, NM(174), SITE(147650)); (num(t236527) - num(({ const Value t236526 = get(self, NM(1237), SITE(147651)); truthy(t236526) ? t236526 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t236529 = true; set(self, NM(2123), Value(t236529), SITE(147652)); t236529; });
if ((equal(get(self, NM(126), SITE(147653)), Value(0.0)) || less(({ const Value t236530[] = {get(self, NM(492), SITE(147654)), Value(72.0), get(self, NM(126), SITE(147655)), Value(Jround(num(get(self, NM(174), SITE(147656)))))}; call(G.hash_268, undefined, t236530, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t236531 = self; invoke(t236531, NM(1127), SITE(147657), nullptr, uint32_t(0)); });
}
}
}
Value A3_99994 = get(self, NM(2190), SITE(147658));
(void)({ const bool t236532 = false; set(self, NM(1132), Value(t236532), SITE(147659)); t236532; });
if (truthy(A3_99994)) {
{
(void)({ const Value t236533 = A3_99994; const Value t236535 = get(t236533, NM(174), SITE(147660)); const Value t236536 = add(t236535, Value((num(dt_99987) * 1.0))); set(t236533, NM(174), t236536, SITE(147661)); t236536; });
if ((less(get(A3_99994, NM(174), SITE(147662)), Value(4.0), 1) || less(phase2_99988, Value(1.0), 3))) {
(void)({ const double t236538 = Jmin(1.0, num(({ Value t236537 = get(A3_99994, NM(1224), SITE(147663)); add(t236537, Value((num(dt_99987) * 1.5))); }))); set(A3_99994, NM(1224), Value(t236538), SITE(147664)); t236538; });
}
bool left_99995 = false;
for (Walk t236539(get(A3_99994, NM(425), SITE(147665))); t236539.next();) { Value q2_99996 = t236539.now();
{
(void)({ const Value t236541 = q2_99996; Value t236540 = get(t236541, NM(302), SITE(147666)); if (t236540.none()) { t236540 = Value(0.0); set(t236541, NM(302), t236540, SITE(147667)); } t236540; });
if (!equal(get(A3_99994, NM(1390), SITE(147668)), Value(1.0))) {
(void)({ const double t236542 = 0.0; set(q2_99996, NM(302), Value(t236542), SITE(147669)); t236542; });
}
}
}
(void)({ const double t236543 = 1.0; set(A3_99994, NM(1390), Value(t236543), SITE(147670)); t236543; });
for (Walk t236544(get(A3_99994, NM(425), SITE(147671))); t236544.next();) { Value q2_99997 = t236544.now();
{
if ((({ Value t236545 = get(A3_99994, NM(174), SITE(147672)); less(t236545, get(q2_99997, NM(1069), SITE(147673)), 1); }) || less(phase2_99988, Value(1.0), 3))) {
(void)({ const Value t236546 = q2_99997; const Value t236548 = get(t236546, NM(302), SITE(147674)); const Value t236549 = add(t236548, Value(({ double t236551 = ({ double t236550 = (num(dt_99987) * num(get(q2_99997, NM(296), SITE(147675)))); (t236550 * (1.0 + (0.35 * num(get(A3_99994, NM(1224), SITE(147676)))))); }); (t236551 * (less(phase2_99988, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t236546, NM(302), t236549, SITE(147677)); t236549; });
}
Value o_99998 = ({ const Value t236552 = self; ({ const Value t236553[] = {q2_99997}; invoke(t236552, NM(159), SITE(147678), t236553, uint32_t(1)); }); });
if (less(o_99998, Value(G.WAY4_4595), 0)) {
(void)(left_99995 = true);
}
if (less(o_99998, Value((({ double t236554 = G.WAY4_4595; (t236554 - G.OUT4_4589); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t236559 = get(q2_99997, NM(3454), SITE(147679)); !truthy(t236559) ? t236559 : Value(({ double t236558 = ({ Value t236557 = ({ const Value t236555 = self; ({ const Value t236556[] = {q2_99997}; invoke(t236555, NM(2222), SITE(147680), t236556, uint32_t(1)); }); }); (num(t236557) * num(get(A3_99994, NM(123), SITE(147681)))); }); (t236558 < ((-(less(get(A3_99994, NM(123), SITE(147682)), Value(0.0), 1) ? (-G.EL_4586) : G.ER_4587)) - 0.4)); })); }))) {
(void)({ const bool t236560 = true; set(self, NM(1132), Value(t236560), SITE(147683)); t236560; });
}
}
}
}
}
if (truthy(({ const Value t236564 = ({ const Value t236563 = ({ const Value t236562 = ({ const Value t236561 = get(self, NM(1132), SITE(147684)); !truthy(t236561) ? t236561 : Value(equal(phase2_99988, Value(0.0))); }); !truthy(t236562) ? t236562 : Value(less(pos_99989, Value((-1.0)), 1)); }); !truthy(t236563) ? t236563 : Value((std::fabs(num(v_99990)) < 0.2)); }); !truthy(t236564) ? t236564 : Value(!truthy(get(A3_99994, NM(2236), SITE(147685)))); }))) {
{
(void)({ const double t236565 = 1.0; set(A3_99994, NM(2236), Value(t236565), SITE(147686)); t236565; });
(void)({ const Value t236566 = get(self, NM(1331), SITE(147687)); ({ const Value t236567[] = {TX(1375)}; invoke(t236566, NM(2), SITE(147688), t236567, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1132), SITE(147689))) && !truthy(get(A3_99994, NM(442), SITE(147690))))) {
{
(void)({ const bool t236568 = true; set(A3_99994, NM(442), Value(t236568), SITE(147691)); t236568; });
if (truthy(get(A3_99994, NM(2236), SITE(147692)))) {
(void)({ const Value t236569 = get(self, NM(1331), SITE(147693)); ({ const Value t236570[] = {TX(118)}; invoke(t236569, NM(2), SITE(147694), t236570, uint32_t(1)); }); });
}
}
}
if (!left_99995) {
{
(void)({ Value t236572 = get(self, NM(2778), SITE(147696)); Value t236573 = get(A3_99994, NM(91), SITE(147697)); ({ const double t236571 = (-num(get(A3_99994, NM(123), SITE(147695)))); put(t236572, t236573, Value(t236571)); t236571; }); });
(void)({ const Value t236574 = null; set(self, NM(2190), t236574, SITE(147698)); t236574; });
}
}
}
}
if (equal(get(self, NM(1136), SITE(147699)), TX(637))) {
{
(void)({ const Value t236575 = self; const Value t236577 = get(t236575, NM(113), SITE(147700)); const double t236578 = (num(t236577) - num(dt_99987)); set(t236575, NM(113), Value(t236578), SITE(147701)); t236578; });
if (less(get(self, NM(113), SITE(147702)), Value((-7.0)), 0)) {
{
(void)({ const double t236580 = (26.0 + (30.0 * num(({ const Value t236579[] = {get(self, NM(492), SITE(147703)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(147704)))))}; call(G.hash_268, undefined, t236579, uint32_t(3)); })))); set(self, NM(113), Value(t236580), SITE(147705)); t236580; });
}
}
if ((less(get(self, NM(113), SITE(147706)), Value(0.0), 0) && !truthy(get(self, NM(2493), SITE(147707))))) {
{
(void)({ const double t236581 = 1.0; set(self, NM(2493), Value(t236581), SITE(147708)); t236581; });
(void)({ const Value t236582 = get(self, NM(1331), SITE(147709)); ({ const Value t236583[] = {TX(566)}; invoke(t236582, NM(2), SITE(147710), t236583, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(147711)), Value(0.0), 1)) {
(void)({ const double t236584 = 0.0; set(self, NM(2493), Value(t236584), SITE(147712)); t236584; });
}
double to2_99999 = ((less(get(self, NM(113), SITE(147713)), Value(0.0), 0) && less(get(self, NM(113), SITE(147714)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t236585 = self; const Value t236587 = get(t236585, NM(1073), SITE(147715)); const Value t236588 = add(t236587, ({ const Value t236589[] = {Value((to2_99999 - num(get(self, NM(1073), SITE(147716))))), Value(((-num(dt_99987)) * 0.8)), Value((num(dt_99987) * 0.8))}; call(G.clamp4_264, undefined, t236589, uint32_t(3)); })); set(t236585, NM(1073), t236588, SITE(147717)); t236588; });
}
}
return undefined;
}
// even 141042
Value w16927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100275 = c[0]; Value side8_100276 = c[1]; Value o_100277 = c[2]; 
Value v_100278 = ({ const Value t237231 = self; ({ const Value t237232[] = {i_100275, side8_100276, o_100277}; invoke(t237231, NM(2304), SITE(148248), t237232, uint32_t(3)); }); });
if (equal(element(v_100278, 3.0), null)) {
{
Value a2_100279 = ({ Value t237237 = element(({ const Value t237233 = self; ({ const Value t237234[] = {Value((num(i_100275) - 1.0)), side8_100276, o_100277}; invoke(t237233, NM(2304), SITE(148249), t237234, uint32_t(3)); }); }), 0.0); add(t237237, element(({ const Value t237235 = self; ({ const Value t237236[] = {add(i_100275, Value(1.0)), side8_100276, o_100277}; invoke(t237235, NM(2304), SITE(148250), t237236, uint32_t(3)); }); }), 0.0)); }); Value b_100280 = ({ Value t237242 = element(({ const Value t237238 = self; ({ const Value t237239[] = {Value((num(i_100275) - 2.0)), side8_100276, o_100277}; invoke(t237238, NM(2304), SITE(148251), t237239, uint32_t(3)); }); }), 0.0); add(t237242, element(({ const Value t237240 = self; ({ const Value t237241[] = {add(i_100275, Value(2.0)), side8_100276, o_100277}; invoke(t237240, NM(2304), SITE(148252), t237241, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t237244 = (num(add(Value(({ double t237243 = (3.0 * num(element(v_100278, 0.0))); (t237243 + (2.0 * num(a2_100279))); })), b_100280)) / 9.0); put(v_100278, Value(3.0), Value(t237244)); t237244; });
}
}
return element(v_100278, 3.0);
}
// f3 141124
Value f16937(Value X_100363, Value f0_100349, double out10_100353, Value H8_100354) { Globals& G = *now_; 
Value h4_100364 = ({ const Value t237387[] = {X_100363}; call(f0_100349, undefined, t237387, uint32_t(1)); });
return (((out10_100353 > 0.0) && less(h4_100364, H8_100354, 1)) ? ({ const Value t237388[] = {h4_100364, H8_100354, Value(out10_100353)}; call(G.mix3_265, undefined, t237388, uint32_t(3)); }) : h4_100364);
}
// dip 141244
Value w16950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100436 = c[0]; Value side8_100437 = c[1]; Value j_100438 = c[2]; Value X_100439 = c[3]; Value z_100440 = c[4]; Value d_100441 = c[5]; 
Value l_100442 = get(self, NM(104), SITE(148508));
if (!truthy(q2_100436)) {
return f16951(l_100442, X_100439, z_100440, side8_100437, d_100441);
}
double n3_100444 = (less(side8_100437, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t237561 = element(get(q2_100436, NM(296), SITE(148509)), n3_100444); const Value t237562 = j_100438; Value t237560 = element(t237561, t237562); if (!truthy(t237560)) { t237560 = f16951(l_100442, X_100439, z_100440, side8_100437, d_100441); put(t237561, t237562, t237560); } t237560; });
}
// both2 141367
Value w16963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_100557 = c.fn->held_()[0]; const Value t_100559 = c.fn->held_()[1]; const Value b_100558 = c.fn->held_()[2];  Value k_100570 = c[0]; 
Value p_100571 = ({ const Value t237823 = self; ({ const Value t237824[] = {element(element(get(get(self, NM(104), SITE(148691)), NM(646), SITE(148692)), a2_100557), k_100570)}; invoke(t237823, NM(219), SITE(148693), t237824, uint32_t(1)); }); }); Value q2_100572 = ((less(t_100559, Value(0.002), 1) && !equal(a2_100557, b_100558)) ? ({ const Value t237825 = self; ({ const Value t237826[] = {element(element(get(get(self, NM(104), SITE(148694)), NM(646), SITE(148695)), b_100558), k_100570)}; invoke(t237825, NM(219), SITE(148696), t237826, uint32_t(1)); }); }) : p_100571);
return (truthy(({ const Value t237829 = p_100571; !truthy(t237829) ? t237829 : q2_100572; })) ? ({ const Value t237827[] = {p_100571, q2_100572, t_100559}; call(G.mixc12_4698, undefined, t237827, uint32_t(3)); }) : ({ const Value t237828 = p_100571; truthy(t237828) ? t237828 : q2_100572; }));
}
// closing 141422
Value w16970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100607 = c[0]; Value z_100608 = c[1]; Value h4_100609 = c[2]; Value side8_100610 = c[3]; Value top3_100611 = c[4]; 
if (truthy(({ const Value t237868 = ({ const Value t237867 = ({ const Value t237866 = ({ const Value t237865 = ({ const bool t237864 = !truthy(get(get(get(self, NM(4), SITE(148735)), NM(104), SITE(148736)), NM(854), SITE(148737))); t237864 ? Value(t237864) : get(self, NM(606), SITE(148738)); }); truthy(t237865) ? t237865 : get(get(self, NM(4), SITE(148739)), NM(482), SITE(148740)); }); truthy(t237866) ? t237866 : Value(less(z_100608, Value(260.0), 0)); }); truthy(t237867) ? t237867 : Value(less(top3_100611, Value(1.0), 0)); }); truthy(t237868) ? t237868 : Value(less(h4_100609, add(top3_100611, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_100612 = ({ const Value t237869 = self; ({ const Value t237870[] = {X_100607, G.EMPTY_4688}; invoke(t237869, NM(178), SITE(148741), t237870, uint32_t(2)); }); }); double o_100613 = std::fabs(num(({ const Value t237871[] = {p_100612, Value((less(side8_100610, Value(0.0), 0) ? (30.0 - num(z_100608)) : (num(z_100608) - 35.6)))}; call(G.unbow_4153, undefined, t237871, uint32_t(2)); })));
if (((o_100613 < 215.0) || (o_100613 > 3000.0))) {
return Value(0.0);
}
Value e_100614 = (less(side8_100610, Value(0.0), 0) ? get(p_100612, NM(1784), SITE(148742)) : get(p_100612, NM(1785), SITE(148743))); Value d_100615 = ({ const Value t237872[] = {Value((o_100613 - num(e_100614))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t237872, uint32_t(3)); }); double n3_100616 = (less(d_100615, Value(860.0), 0) ? 0.0 : (less(d_100615, Value(1250.0), 0) ? 1.0 : (less(d_100615, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_100617 = element(G.FARD_4693, (4.0 + n3_100616)); Value b_100618 = element(G.FARD_4693, (5.0 + n3_100616)); double v_100619 = ({ double t237873 = (num(d_100615) - num(a2_100617)); (t237873 / (num(b_100618) - num(a2_100617))); }); double x_100620 = (num(X_100607) / 40.0); double i_100621 = std::floor(x_100620); Value f3_100622 = Value(function(w16971, "f3", 1, {Value(v_100619), side8_100610, e_100614, a2_100617, b_100618, self}, 2));
return Value(({ double t237884 = ({ double t237881 = ({ Value t237879 = ({ const Value t237874[] = {({ const Value t237875[] = {({ const Value t237876[] = {Value(i_100621)}; call(f3_100622, undefined, t237876, uint32_t(1)); }), ({ const Value t237877[] = {Value((i_100621 + 1.0))}; call(f3_100622, undefined, t237877, uint32_t(1)); }), Value((x_100620 - i_100621))}; call(G.mix3_265, undefined, t237875, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t237874, uint32_t(3)); }); (num(t237879) * num(({ const Value t237878[] = {Value(o_100613), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t237878, uint32_t(3)); }))); }); (t237881 * (1.0 - num(({ const Value t237880[] = {h4_100609, Value((num(top3_100611) - 60.0)), add(top3_100611, Value(10.0))}; call(G.ease_267, undefined, t237880, uint32_t(3)); })))); }); (t237884 * num(({ const Value t237882 = self; ({ const Value t237883[] = {X_100607}; invoke(t237882, NM(3468), SITE(148744), t237883, uint32_t(1)); }); }))); }));
}
// F6 141451
Value f16975(Value c2_100657, double l_100658, double r__100659, double e_100660, double k_100652, double i_100649, Value n3_100650) { 
return made(SHAPE(654), {({ const Value t237951 = c2_100657; ({ const Value t237952[] = {Value(function(w16976, "", 1, {Value(k_100652)}, 2))}; invoke(t237951, NM(16), SITE(148776), t237952, uint32_t(1)); }); }), Value(0.8), Value(l_100658), Value(r__100659), Value(((num(add(Value((((i_100649 + 90000.0) * 64.0) + 40.0)), n3_100650)) * 2.0) + e_100660))});
}
// cuts 141478
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100679 = c[0]; 
if (equal(({ const Value t237981 = self; ({ const Value t237982[] = {k_100679}; invoke(t237981, NM(2672), SITE(148814), t237982, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4717;
}
Value M7_100680 = ({ const Value t237984 = self; Value t237983 = get(t237984, NM(3484), SITE(148815)); if (!truthy(t237983)) { t237983 = construct(global(NM(679), SITE(148817)), nullptr, uint32_t(0)); set(t237984, NM(3484), t237983, SITE(148816)); } t237983; });
Value l_100681 = ({ const Value t237985 = M7_100680; ({ const Value t237986[] = {k_100679}; invoke(t237985, NM(75), SITE(148818), t237986, uint32_t(1)); }); });
if (!truthy(l_100681)) {
{
(void)(l_100681 = Value(array()));
{ double j_100682 = 0.0;
for (; (j_100682 < 10.0); (j_100682 = (j_100682 + 1.0))) {
{
double c2_100683 = 0.0;
{ double e_100685 = (-5.0);
for (; (e_100685 <= 15.0); (void)(e_100685 = (e_100685 + 5.0))) {
(void)(c2_100683 = ({ double t237993 = c2_100683; Jmax(t237993, std::fabs(num(get(({ const Value t237989 = get(self, NM(174), SITE(148819)); ({ const Value t237990[] = {Value(({ double t237992 = ({ double t237991 = (num(k_100679) * G.PIECE_4679); (t237991 + (j_100682 * 10.0)); }); (t237992 + e_100685); })), G.PT4_4716}; invoke(t237989, NM(81), SITE(148820), t237990, uint32_t(2)); }); }), NM(152), SITE(148821))))); }));
} }
Value n3_100684 = ({ const Value t237994[] = {Value(c2_100683)}; call(G.manyOf_4718, undefined, t237994, uint32_t(1)); });
{ double i_100686 = 0.0;
for (; less(Value(i_100686), n3_100684, 0); (i_100686 = (i_100686 + 1.0))) {
(void)({ const Value t237996 = l_100681; ({ const Value t237997[] = {Value(({ double t237998 = (j_100682 * 10.0); (t237998 + ((i_100686 * 10.0) / num(n3_100684))); }))}; invoke(t237996, NM(2), SITE(148822), t237997, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t237999 = l_100681; ({ const Value t238000[] = {Value(G.PIECE_4679)}; invoke(t237999, NM(2), SITE(148823), t238000, uint32_t(1)); }); });
if (less(get(M7_100680, NM(111), SITE(148824)), Value(400.0), 1)) {
(void)({ const Value t238001 = M7_100680; invoke(t238001, NM(530), SITE(148825), nullptr, uint32_t(0)); });
}
(void)({ const Value t238002 = M7_100680; ({ const Value t238003[] = {k_100679, l_100681}; invoke(t238002, NM(76), SITE(148826), t238003, uint32_t(2)); }); });
}
}
return l_100681;
}
// function 141801
Value w17041(const Call& c) { (void)c;   const Value tun_100709 = c.fn->held_()[0]; const Value bri_100710 = c.fn->held_()[1]; const Value town2_100711 = c.fn->held_()[2]; const Value stops2_100712 = c.fn->held_()[3];  Value X2_100967 = c[0]; Value r4_100968 = c[1]; 
return Value((((!truthy(({ const Value t238668 = tun_100709; ({ const Value t238669[] = {Value(function(w17042, "", 1, {X2_100967, r4_100968}, 2))}; invoke(t238668, NM(73), SITE(149476), t238669, uint32_t(1)); }); })) && !truthy(({ const Value t238670 = bri_100710; ({ const Value t238671[] = {Value(function(w17043, "", 1, {X2_100967, r4_100968}, 2))}; invoke(t238670, NM(73), SITE(149477), t238671, uint32_t(1)); }); }))) && !truthy(({ const Value t238672 = town2_100711; ({ const Value t238673[] = {Value(function(w17044, "", 1, {X2_100967, r4_100968}, 2))}; invoke(t238672, NM(73), SITE(149478), t238673, uint32_t(1)); }); }))) && !truthy(({ const Value t238674 = stops2_100712; ({ const Value t238675[] = {Value(function(w17045, "", 1, {X2_100967, r4_100968}, 2))}; invoke(t238674, NM(73), SITE(149479), t238675, uint32_t(1)); }); }))));
}
// R03 142006
Value w17086(const Call& c) { (void)c;   const Value at19_101124 = c.fn->held_()[0];  Value p_101135 = c[0]; Value o_101136 = c[1]; Value h4_101137 = c[2]; 
return ({ const Value t239146[] = {p_101135, o_101136, add(get(p_101135, NM(542), SITE(149860)), h4_101137)}; call(at19_101124, undefined, t239146, uint32_t(3)); });
}
// function 142658
Value w17191(const Call& c) { (void)c;   const Value i_101686 = c.fn->held_()[0];  Value t_101779 = c[0]; 
return Value((((equal(get(t_101779, NM(83), SITE(151256)), TX(492)) && !truthy(get(t_101779, NM(484), SITE(151257)))) && ({ Value t240457 = get(i_101686, NM(477), SITE(151258)); less(t240457, add(get(t_101779, NM(103), SITE(151259)), Value(70.0)), 1); })) && ({ Value t240458 = get(i_101686, NM(477), SITE(151260)); less(t240458, Value((num(get(t_101779, NM(101), SITE(151261))) - 120.0)), 0); })));
}
// at19 142804
Value w17199(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_101847 = c.fn->held_()[0]; const Value c2_101845 = c.fn->held_()[1]; const Value i_101842 = c.fn->held_()[2]; const Value out10_101843 = c.fn->held_()[3]; const Value q2_101846 = c.fn->held_()[4]; const Value ground8_101844 = c.fn->held_()[5];  Value e_101851 = c[0]; 
double u_101852 = (num(e_101851) / num(n3_101847)); Value x_101853 = ({ const Value t240559[] = {get(c2_101845, NM(321), SITE(151417)), get(c2_101845, NM(322), SITE(151418)), Value(u_101852)}; call(G.mix3_265, undefined, t240559, uint32_t(3)); }); double X_101854 = ({ Value t240560 = get(i_101842, NM(477), SITE(151419)); (num(t240560) - (num(get(i_101842, NM(271), SITE(151420))) * num(x_101853))); }); Value p_101855 = ({ const Value t240561 = self; ({ const Value t240562[] = {Value(X_101854), out10_101843}; invoke(t240561, NM(178), SITE(151421), t240562, uint32_t(2)); }); }); double lat2_101856 = ({ Value t240564 = get(i_101842, NM(271), SITE(151422)); (num(t240564) * ({ double t240563 = std::fabs(num(get(i_101842, NM(677), SITE(151423)))); Jmax(t240563, num(add((less(get(i_101842, NM(271), SITE(151426)), Value(0.0), 0) ? get(p_101855, NM(1784), SITE(151424)) : get(p_101855, NM(1785), SITE(151425))), Value(12.0)))); })); }); Value o_101857 = ({ const Value t240565[] = {p_101855, Value(lat2_101856)}; call(G.lay3_4147, undefined, t240565, uint32_t(2)); }); Value s2_101858 = add(get(q2_101846, NM(103), SITE(151427)), x_101853);
return listed({({ Value t240566 = get(p_101855, NM(7), SITE(151428)); add(t240566, element(o_101857, 0.0)); }), add(Value(({ double t240574 = ({ Value t240569 = ({ const Value t240567 = self; ({ const Value t240568[] = {p_101855, get(i_101842, NM(271), SITE(151429)), Value(std::fabs(lat2_101856)), Value(X_101854)}; invoke(t240567, NM(1264), SITE(151430), t240568, uint32_t(4)); }); }); (num(t240569) - num(get(out10_101843, NM(8), SITE(151431)))); }); (t240574 - num((truthy(get(i_101842, NM(212), SITE(151439))) ? add(ground8_101844, Value((equal(get(i_101842, NM(83), SITE(151432)), TX(4497)) ? 0.25 : 0.15))) : (less(get(q2_101846, NM(493), SITE(151438)), Value(53.0), 0) ? ({ const Value t240570 = get(self, NM(4), SITE(151433)); ({ const Value t240571[] = {s2_101858}; invoke(t240570, NM(42), SITE(151434), t240571, uint32_t(1)); }); }) : ({ const Value t240572 = get(self, NM(3389), SITE(151435)); ({ const Value t240573[] = {s2_101858, get(q2_101846, NM(493), SITE(151436))}; invoke(t240572, NM(81), SITE(151437), t240573, uint32_t(2)); }); }))))); })), ground8_101844), ({ Value t240575 = get(p_101855, NM(493), SITE(151440)); add(t240575, element(o_101857, 1.0)); }), Value(u_101852)});
}
// function 142921
Value w17219(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102011 = c.fn->held_()[0]; const Value i_101993 = c.fn->held_()[1]; const Value sg_102000 = c.fn->held_()[2]; const double lat2_102001 = num(c.fn->held_()[3]);  Value m3_102039 = c[0]; Value b_102040 = c[1]; 
Value q2_102041 = ({ const Value t240812[] = {({ const Value t240813[] = {Value(({ Value t240815 = ({ Value t240814 = get(i_101993, NM(477), SITE(151655)); add(t240814, Value((num(get(i_101993, NM(997), SITE(151656))) / 2.0))); }); (num(t240815) - (num(sg_102000) * num(m3_102039))); })), get(i_101993, NM(477), SITE(151657)), ({ Value t240816 = get(i_101993, NM(477), SITE(151658)); add(t240816, get(i_101993, NM(997), SITE(151659))); })}; call(G.clamp4_264, undefined, t240813, uint32_t(3)); }), Value((lat2_102001 + (num(sg_102000) * num(b_102040))))}; call(at19_102011, undefined, t240812, uint32_t(2)); });
return listed({element(q2_102041, 0.0), element(q2_102041, 2.0), element(q2_102041, 1.0)});
}
// function 143689
Value w17301(const Call& c) { (void)c;     Value n3_102509 = c[0]; 
return Value(Jround((num(n3_102509) * 0.92)));
}
// css5 144029
Value w17319(const Call& c) { (void)c;     Value c2_102582 = c[0]; 
return glue({TX(470), ({ const Value t242176 = ({ const Value t242174 = c2_102582; ({ const Value t242175[] = {Value(function(w17320, "", 1, {}, 2))}; invoke(t242174, NM(16), SITE(152987), t242175, uint32_t(1)); }); }); ({ const Value t242177[] = {TX(1)}; invoke(t242176, NM(17), SITE(152988), t242177, uint32_t(1)); }); }), TX(22)});
}
// function 145102
Value w17351(const Call& c) { (void)c;   const Value m3_102682 = c.fn->held_()[0];  Value r4_102684 = c[0]; 
return ({ const Value t242353 = r4_102684; ({ const Value t242354[] = {Value(function(w17352, "", 2, {m3_102682}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t242353, NM(132), SITE(153080), t242354, uint32_t(2)); }); });
}
// rod 145120
Value w17358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102709 = c[0]; Value r4_102710 = c[1]; Value col_102711 = c[2]; Value t242358 = c[3]; if (t242358.undef()) t242358 = Value(object()); const Value t242359 = t242358; needObject(t242359); Value t242360 = get(t242359, NM(126), SITE(153082)); if (t242360.undef()) t242360 = Value(8.0); Value n3_102712 = t242360; Value t242361 = get(t242359, NM(225), SITE(153083)); if (t242361.undef()) t242361 = Value(true); Value ends4_102713 = t242361; Value t242362 = get(t242359, NM(3552), SITE(153084)); if (t242362.undef()) t242362 = Value(false); Value fins2_102714 = t242362; Value cap5_102715 = get(t242359, NM(440), SITE(153085)); 
Box* u_102716 = box(null);
Value R6_102717 = ({ const Value t242363 = l_102709; ({ const Value t242364[] = {Value(function(w17359, "", 2, {l_102709, Value(reinterpret_cast<uint64_t>(u_102716), 0), r4_102710, n3_102712}, 2))}; invoke(t242363, NM(16), SITE(153086), t242364, uint32_t(1)); }); });
{ double i_102728 = 0.0;
for (; ({ double t242366 = i_102728; (t242366 < (num(lengthOf(R6_102717, SITE(153087))) - 1.0)); }); (i_102728 = (i_102728 + 1.0))) {
{ double j_102729 = 0.0;
for (; less(Value(j_102729), n3_102712, 0); (j_102729 = (j_102729 + 1.0))) {
{
double k_102730 = Jmod((j_102729 + 1.0), num(n3_102712)); Value a2_102731 = element(R6_102717, i_102728); Value b_102732 = element(R6_102717, (i_102728 + 1.0)); Value uv_102733 = ({ const Value t242368 = fins2_102714; !truthy(t242368) ? t242368 : listed({listed({element(get(self, NM(1751), SITE(153088)), 0.0), element(get(self, NM(1751), SITE(153089)), 2.0)}), listed({element(get(self, NM(1751), SITE(153090)), 0.0), element(get(self, NM(1751), SITE(153091)), 2.0)}), listed({element(get(self, NM(1751), SITE(153092)), 1.0), element(get(self, NM(1751), SITE(153093)), 2.0)}), listed({element(get(self, NM(1751), SITE(153094)), 1.0), element(get(self, NM(1751), SITE(153095)), 2.0)})}); });
(void)({ const Value t242369 = self; ({ const Value t242370[] = {listed({({ const Value t242371[] = {get(a2_102731, NM(124), SITE(153096)), ({ Value t242372 = get(a2_102731, NM(117), SITE(153097)); element(t242372, j_102729); }), get(a2_102731, NM(806), SITE(153098))}; call(G.add10_4757, undefined, t242371, uint32_t(3)); }), ({ const Value t242373[] = {get(a2_102731, NM(124), SITE(153099)), element(get(a2_102731, NM(117), SITE(153100)), k_102730), get(a2_102731, NM(806), SITE(153101))}; call(G.add10_4757, undefined, t242373, uint32_t(3)); }), ({ const Value t242374[] = {get(b_102732, NM(124), SITE(153102)), element(get(b_102732, NM(117), SITE(153103)), k_102730), get(b_102732, NM(806), SITE(153104))}; call(G.add10_4757, undefined, t242374, uint32_t(3)); }), ({ const Value t242375[] = {get(b_102732, NM(124), SITE(153105)), ({ Value t242376 = get(b_102732, NM(117), SITE(153106)); element(t242376, j_102729); }), get(b_102732, NM(806), SITE(153107))}; call(G.add10_4757, undefined, t242375, uint32_t(3)); })}), listed({({ Value t242377 = get(a2_102731, NM(117), SITE(153108)); element(t242377, j_102729); }), element(get(a2_102731, NM(117), SITE(153109)), k_102730), element(get(b_102732, NM(117), SITE(153110)), k_102730), ({ Value t242378 = get(b_102732, NM(117), SITE(153111)); element(t242378, j_102729); })}), col_102711, ({ const Value t242379 = uv_102733; truthy(t242379) ? t242379 : ({ 0.0; undefined; }); })}; invoke(t242369, NM(1749), SITE(153112), t242370, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_102713)) {
for (Walk t242380(listed({listed({element(R6_102717, 0.0), Value((-1.0))}), listed({({ const Value t242382 = R6_102717; ({ const Value t242383[] = {Value((-1.0))}; invoke(t242382, NM(81), SITE(153113), t242383, uint32_t(1)); }); }), Value(1.0)})})); t242380.next();) { const Value t242381 = listOf(t242380.now()); Value e_102734 = element(t242381, 0.0); Value s2_102735 = element(t242381, 1.0);
{
Value f3_102736 = ({ const Value t242384 = get(e_102734, NM(550), SITE(153114)); ({ const Value t242385[] = {Value(function(w17363, "", 1, {s2_102735}, 2))}; invoke(t242384, NM(16), SITE(153115), t242385, uint32_t(1)); }); });
{ double j_102738 = 1.0;
for (; ({ double t242387 = j_102738; (t242387 < (num(n3_102712) - 1.0)); }); (j_102738 = (j_102738 + 1.0))) {
(void)({ const Value t242388 = self; ({ const Value t242389[] = {({ const Value t242390 = listed({Value(0.0), Value(j_102738), Value((j_102738 + 1.0))}); ({ const Value t242391[] = {Value(function(w17364, "", 1, {e_102734}, 2))}; invoke(t242390, NM(16), SITE(153116), t242391, uint32_t(1)); }); }), listed({f3_102736, f3_102736, f3_102736}), (truthy(({ const Value t242392 = cap5_102715; !truthy(t242392) ? t242392 : Value(less(s2_102735, Value(0.0), 1)); })) ? cap5_102715 : col_102711)}; invoke(t242388, NM(3550), SITE(153117), t242389, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242393 = self; invoke(t242393, NM(897), SITE(153118), nullptr, uint32_t(0)); });
return undefined;
}
// gone 145373
Value w17403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102898 = c[0]; 
if (truthy(t_102898)) {
(void)({ const Value t242639 = get(self, NM(3553), SITE(153244)); ({ const Value t242640[] = {listed({TX(4126), get(t_102898, NM(80), SITE(153245))})}; invoke(t242639, NM(2), SITE(153246), t242640, uint32_t(1)); }); });
}
return undefined;
}
// born 145546
Value w17421(const Call& c) { (void)c;      
return ({ const Value t242863[] = {({ const Value t242864[] = {TX(13946), TX(13947)}; construct(global(NM(3559), SITE(153557)), t242864, uint32_t(2)); }), made(SHAPE(2380), {TX(13948)})}; construct(global(NM(3560), SITE(153558)), t242863, uint32_t(2)); });
}
// hear 145551
Value w17422(const Call& c) { (void)c;     Value k_102954 = c[0]; Value n3_102955 = c[1]; Value q2_102956 = c[2]; Value up6_102957 = c[3]; 
Box* on14_102958 = box(Value(false));
(void)({ const Value t242865 = Value(function(w17423, "", 1, {n3_102955, Value(reinterpret_cast<uint64_t>(on14_102958), 0), up6_102957, q2_102956}, 2)); set(k_102954, NM(3561), t242865, SITE(153559)); t242865; });
return undefined;
}
// function 147799
Value w17597(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_103956 = c.fn->held_()[0]; const bool still13_103955 = truthy(c.fn->held_()[1]); const Value o_103950 = c.fn->held_()[2]; const Value t_103919 = c.fn->held_()[3]; const Value i_103949 = c.fn->held_()[4]; const Value l_103920 = c.fn->held_()[5]; const Value s2_103916 = c.fn->held_()[6]; const Value H7_103923 = c.fn->held_()[7]; const Value lie2_103957 = c.fn->held_()[8]; const Value w_103918 = c.fn->held_()[9];  Value p_103959 = c[0]; Value n3_103960 = c[1]; 
Value q2_103961 = ({ const Value t245629 = element(st6_103956, n3_103960); truthy(t245629) ? t245629 : element(st6_103956, 0.0); }); Value X_103962 = (still13_103955 ? get(o_103950, NM(103), SITE(155930)) : ({ Value t245630 = get(q2_103961, NM(477), SITE(155931)); add(t245630, (truthy(get(o_103950, NM(1510), SITE(155933))) ? Value(0.0) : get(p_103959, NM(58), SITE(155932)))); })); Value at19_103963 = ({ const Value t245631 = t_103919; ({ const Value t245632[] = {X_103962, Value(object())}; invoke(t245631, NM(81), SITE(155934), t245632, uint32_t(2)); }); }); Value y_103964 = (still13_103955 ? get(o_103950, NM(442), SITE(155935)) : ({ const Value t245633[] = {Value((num(X_103962) - num(get(i_103949, NM(103), SITE(155936))))), get(o_103950, NM(442), SITE(155937))}; call(G.lat_2008, undefined, t245633, uint32_t(2)); }));
(void)({ const Value t245634 = l_103920; ({ const Value t245635[] = {made(SHAPE(2407), {o_103950, p_103959, n3_103960, Value((num(X_103962) - num(s2_103916))), ({ Value t245636 = get(at19_103963, NM(7), SITE(155938)); add(t245636, Value((std::cos(num(get(at19_103963, NM(60), SITE(155939)))) * num(y_103964)))); }), (still13_103955 ? f17591(get(o_103950, NM(103), SITE(155940)), w_103918) : ({ Value t245638 = get(q2_103961, NM(140), SITE(155941)); add(t245638, Value(({ double t245637 = (num(X_103962) - num(get(q2_103961, NM(477), SITE(155942)))); (t245637 * std::tan(num(get(q2_103961, NM(60), SITE(155943))))); }))); })), ({ Value t245639 = get(at19_103963, NM(493), SITE(155944)); add(t245639, Value((std::sin(num(get(at19_103963, NM(60), SITE(155945)))) * num(y_103964)))); }), ({ Value t245641 = add(get(at19_103963, NM(60), SITE(155946)), lie2_103957); add(t245641, ({ const Value t245640 = get(o_103950, NM(847), SITE(155947)); truthy(t245640) ? t245640 : Value(0.0); })); }), (still13_103955 ? Value(0.0) : get(q2_103961, NM(60), SITE(155948))), Value(0.0)})}; invoke(t245634, NM(2), SITE(155949), t245635, uint32_t(1)); }); });
return undefined;
}
// sc0 148578
Value w17654(const Call& c) { (void)c;     Value A3_104299 = c[0]; 
return ({ const Value t246307 = get(get(A3_104299, NM(173), SITE(156522)), NM(62), SITE(156523)); invoke(t246307, NM(1411), SITE(156524), nullptr, uint32_t(0)); });
}
// wire 148727
Value w17678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104414 = c[0]; Value ahead3_104415 = c[1]; 
Value o_104416 = Value(object());
for (Keys t246561(st6_104414); t246561.next();) { Value k_104420 = t246561.now();
{
Value v_104421 = element(st6_104414, k_104420);
if (((equal(Value(kindOf(v_104421)), TX(1960)) || equal(Value(kindOf(v_104421)), TX(523))) || equal(Value(kindOf(v_104421)), TX(13996)))) {
(void)({ const Value t246562 = v_104421; put(o_104416, k_104420, t246562); t246562; });
}
}
}
Value W9_104417 = get(get(self, NM(4), SITE(156685)), NM(693), SITE(156686)); Value H7_104418 = (truthy(({ const Value t246565 = ahead3_104415; !truthy(t246565) ? t246565 : W9_104417; })) ? ({ const Value t246563 = W9_104417; ({ const Value t246564[] = {get(st6_104414, NM(103), SITE(156687)), get(st6_104414, NM(174), SITE(156688))}; invoke(t246563, NM(1332), SITE(156689), t246564, uint32_t(2)); }); }) : get(get(self, NM(1195), SITE(156690)), NM(501), SITE(156691))); Value here3_104419 = Value(object());
for (Walk t246566(G.AIR8_4953); t246566.next();) { Value k_104422 = t246566.now();
if (({ Value t246567 = element(H7_104418, k_104422); !equal(t246567, ({ 0.0; undefined; })); })) {
(void)({ const Value t246568 = element(H7_104418, k_104422); put(here3_104419, k_104422, t246568); t246568; });
}
}
if (truthy(get(st6_104414, NM(693), SITE(156692)))) {
(void)({ const Value t246569 = get(st6_104414, NM(693), SITE(156693)); set(o_104416, NM(693), t246569, SITE(156694)); t246569; });
}
if (truthy(get(st6_104414, NM(3162), SITE(156695)))) {
(void)({ const Value t246570 = get(st6_104414, NM(3162), SITE(156696)); set(o_104416, NM(3162), t246570, SITE(156697)); t246570; });
}
(void)({ const Value t246571 = here3_104419; set(o_104416, NM(501), t246571, SITE(156698)); t246571; });
(void)({ const Value t246577 = (truthy(W9_104417) ? made(SHAPE(2413), {({ const Value t246572 = get(W9_104417, NM(83), SITE(156699)); truthy(t246572) ? t246572 : TX(2); }), ({ const Value t246573 = get(W9_104417, NM(219), SITE(156700)); truthy(t246573) ? t246573 : TX(2); }), (truthy(ahead3_104415) ? Value(1.0) : ({ const Value t246574 = get(W9_104417, NM(125), SITE(156701)); !t246574.none() ? t246574 : Value(1.0); })), ({ const Value t246575 = get(W9_104417, NM(1292), SITE(156702)); truthy(t246575) ? t246575 : Value(0.0); }), ({ Obj* t246576 = object(1); copyInto(t246576, get(W9_104417, NM(3163), SITE(156703))); Value{t246576}; })}) : made(SHAPE(2413), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104416, NM(602), t246577, SITE(156704)); t246577; });
return o_104416;
}
// function 149785
Value w17793(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105112 = c[0]; 
return Value(Jround(num(({ const Value t248577[] = {n3_105112, Value(0.0), Value(255.0)}; call(G.clamp15_4959, undefined, t248577, uint32_t(3)); }))));
}
// clamp18 150949
Value w17868(const Call& c) { (void)c;     Value x_105684 = c[0]; Value t249967 = c[1]; if (t249967.undef()) t249967 = Value(0.0); Value a2_105685 = t249967; Value t249968 = c[2]; if (t249968.undef()) t249968 = Value(1.0); Value b_105686 = t249968; 
return (less(x_105684, a2_105685, 0) ? a2_105685 : (less(x_105684, b_105686, 1) ? b_105686 : x_105684));
}
// writes 152541
Value w17996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106286 = c[0]; Value dt_106287 = c[1]; Value v_106288 = c[2]; Value w_106289 = c[3]; 
Value R6_106290 = get(self, NM(1971), SITE(161128)); Value g_106291 = get(self, NM(3448), SITE(161129)); Value x_106292 = ({ Value t251815 = get(self, NM(321), SITE(161130)); add(t251815, ({ const Value t251814 = get(self, NM(295), SITE(161131)); truthy(t251814) ? t251814 : Value(0.0); })); }); double m3_106293 = (num(({ Value t251816 = get(g_106291, NM(166), SITE(161132)); add(t251816, get(g_106291, NM(394), SITE(161133))); })) / 2.0); Value lock2_106294 = ({ const Value t251817 = get(t_106286, NM(1184), SITE(161134)); truthy(t251817) ? t251817 : Value(0.0); }); Value hot3_106295 = ({ const Value t251818[] = {Value(((num(({ const Value t251819 = get(t_106286, NM(2623), SITE(161135)); !t251819.none() ? t251819 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_5013, undefined, t251818, uint32_t(3)); }); double over25_106296 = (truthy(get(self, NM(2195), SITE(161136))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_106289)) - std::fabs(num(v_106288)))) * (((num(w_106289) * num(v_106288)) < (-0.5)) ? 0.0 : 1.0))); bool two11_106297 = equal(get(self, NM(83), SITE(161137)), TX(772)); bool foot8_106298 = less(({ const Value t251820 = get(t_106286, NM(392), SITE(161138)); truthy(t251820) ? t251820 : Value(0.0); }), Value(0.05), 1); Value tar5_106299 = ({ const Value t251821 = get(self, NM(1504), SITE(161139)); !t251821.none() ? t251821 : Value((truthy(get(self, NM(86), SITE(161140))) ? 0.0 : 1.0)); });
(void)({ const Value t251822 = R6_106290; ({ const Value t251823[] = {dt_106287}; invoke(t251822, NM(681), SITE(161141), t251823, uint32_t(1)); }); });
{ double a2_106300 = 0.0;
for (; (a2_106300 < 2.0); (a2_106300 = (a2_106300 + 1.0))) {
{
Value d_106301 = (truthy(a2_106300) ? get(g_106291, NM(149), SITE(161142)) : get(g_106291, NM(148), SITE(161143))); bool spins_106302 = (truthy(a2_106300) ? less(get(self, NM(2008), SITE(161144)), Value(0.0), 1) : !equal(get(self, NM(2008), SITE(161145)), Value(1.0))); bool held6_106303 = (foot8_106298 || (two11_106297 ? (a2_106300 == 1.0) : (a2_106300 == 0.0)));
(void)({ const Value t251825 = R6_106290; ({ const Value t251826[] = {Value(a2_106300), add(x_106292, d_106301), ({ Value t251830 = ({ const Value t251827 = get(self, NM(271), SITE(161146)); truthy(t251827) ? t251827 : Value(0.0); }); add(t251830, Value(({ Value t251829 = ({ const Value t251828 = get(self, NM(639), SITE(161147)); truthy(t251828) ? t251828 : Value(0.0); }); (num(t251829) * (num(d_106301) - m3_106293)); }))); }), (truthy(get(self, NM(2195), SITE(161151))) ? Value(0.0) : ({ const Value t251833 = ({ const Value t251831[] = {Value(Jmax(num((held6_106303 ? lock2_106294 : Value(0.0))), num(({ const Value t251832 = get(self, NM(1175), SITE(161148)); truthy(t251832) ? t251832 : Value(0.0); })))), Value((spins_106302 ? over25_106296 : 0.0)), Value(std::fabs(num(v_106288))), hot3_106295, tar5_106299}; call(G.black_4856, undefined, t251831, uint32_t(5)); }); truthy(t251833) ? t251833 : ((less(get(self, NM(3793), SITE(161150)), Value(0.0), 1) && (std::fabs(num(v_106288)) > 0.3)) ? get(self, NM(3793), SITE(161149)) : Value(0.0)); })), dt_106287}; invoke(t251825, NM(3794), SITE(161152), t251826, uint32_t(5)); }); });
}
} }
return undefined;
}
// marks 154126
Value w18084(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107109 = c[0]; Value q2_107110 = c[1]; Value L5_107111 = c[2]; Value from4_107112 = c[3]; 
Value f3_107113 = get(self, NM(767), SITE(163336)); Value l_107114 = ({ const Value t254210 = self; Value t254209 = get(t254210, NM(1405), SITE(163337)); if (!truthy(t254209)) { t254209 = ({ const Value t254211[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(163339)), t254211, uint32_t(1)); }); set(t254210, NM(1405), t254209, SITE(163338)); } t254209; }); Value e_107115 = get(A3_107109, NM(287), SITE(163340)); Value g_107116 = get(get(A3_107109, NM(522), SITE(163341)), NM(127), SITE(163342)); Value pale2_107117 = ({ const Value t254214 = ({ const Value t254212 = L5_107111; ({ const Value t254213[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t254212, NM(193), SITE(163343), t254213, uint32_t(1)); }); }); ({ const Value t254215[] = {Value(function(w18085, "", 1, {}, 2))}; invoke(t254214, NM(16), SITE(163344), t254215, uint32_t(1)); }); });
Box* j_107118 = box(Value(0.0));
Value strip6_107119 = Value(function(w18086, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107118), 0), l_107114, A3_107109, q2_107110, e_107115, self}, 2));
double t_107120 = (num(get(get(self, NM(186), SITE(163345)), NM(4), SITE(163346))) * 0.42); Value RUB3_107121 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t254217; t254217 = ({ const Value t254218 = f3_107113; if (t254218.none()) goto L254216; get(t254218, NM(1416), SITE(163347)); }); L254216: t254217; }))) {
{ double i_107136 = 0.0;
for (; ({ double t254220 = i_107136; less(Value(t254220), lengthOf(get(f3_107113, NM(1416), SITE(163348)), SITE(163349)), 0); }); (void)(i_107136 = (i_107136 + 4.0))) {
{
Value k_107137 = ({ Value t254221 = get(f3_107113, NM(1416), SITE(163350)); element(t254221, (i_107136 + 3.0)); });
if ((!truthy(k_107137) || less(({ Value t254222 = get(f3_107113, NM(1416), SITE(163351)); element(t254222, (i_107136 + 1.0)); }), from4_107112, 0))) {
continue;
}
const Value t254226 = listOf(listed({({ Value t254223 = get(f3_107113, NM(1416), SITE(163352)); element(t254223, i_107136); }), ({ Value t254224 = get(f3_107113, NM(1416), SITE(163353)); element(t254224, (i_107136 + 1.0)); }), ({ Value t254225 = get(f3_107113, NM(1416), SITE(163354)); element(t254225, (i_107136 + 2.0)); })})); Value x02_107138 = element(t254226, 0.0); Value x12_107139 = element(t254226, 1.0); Value dark5_107140 = element(t254226, 2.0);
if (equal(k_107137, Value(1.0))) {
{
(void)({ const Value t254227[] = {x02_107138, Value((-t_107120)), x12_107139, Value((-t_107120)), Value(0.13), RUB3_107121, Value((0.75 * num(dark5_107140)))}; call(strip6_107119, undefined, t254227, uint32_t(7)); });
(void)({ const Value t254228[] = {x02_107138, Value(t_107120), x12_107139, Value(t_107120), Value(0.13), RUB3_107121, Value((0.75 * num(dark5_107140)))}; call(strip6_107119, undefined, t254228, uint32_t(7)); });
}
} else {
if (equal(k_107137, Value(2.0))) {
(void)({ const Value t254229[] = {x02_107138, Value(0.12), x12_107139, Value(0.12), Value((0.2 + (0.1 * num(dark5_107140)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107140)))}; call(strip6_107119, undefined, t254229, uint32_t(7)); });
} else {
(void)({ const Value t254230[] = {x02_107138, Value((equal(get(self, NM(83), SITE(163355)), TX(11934)) ? t_107120 : (-0.1))), x12_107139, Value((equal(get(self, NM(83), SITE(163356)), TX(11934)) ? t_107120 : (-0.1))), Value(0.05), pale2_107117, Value((0.55 * num(dark5_107140)))}; call(strip6_107119, undefined, t254230, uint32_t(7)); });
}
}
}
} }
}
for (Walk t254231(get(self, NM(3811), SITE(163357))); t254231.next();) { const Value t254232 = listOf(t254231.now()); Value x02_107141 = element(t254232, 0.0); Value z0_107142 = element(t254232, 1.0); Value x12_107143 = element(t254232, 2.0); Value z1_107144 = element(t254232, 3.0); Value dark5_107145 = element(t254232, 4.0); Value k_107146 = element(t254232, 5.0);
(void)({ const Value t254233[] = {x02_107141, z0_107142, x12_107143, z1_107144, Value((truthy(k_107146) ? 0.05 : 0.11)), (truthy(k_107146) ? pale2_107117 : RUB3_107121), Value((0.85 * num(dark5_107145)))}; call(strip6_107119, undefined, t254233, uint32_t(7)); });
}
if (!truthy(j_107118->v)) {
return undefined;
}
(void)({ const Value t254234 = g_107116; ({ const Value t254235[] = {get(g_107116, NM(1825), SITE(163358))}; invoke(t254234, NM(1826), SITE(163359), t254235, uint32_t(1)); }); });
(void)({ const Value t254236 = g_107116; ({ const Value t254237[] = {Value(false)}; invoke(t254236, NM(1827), SITE(163360), t254237, uint32_t(1)); }); });
(void)({ const Value t254238 = get(A3_107109, NM(522), SITE(163361)); ({ const Value t254239[] = {TX(2575)}; invoke(t254238, NM(839), SITE(163362), t254239, uint32_t(1)); }); });
(void)({ const Value t254240 = g_107116; ({ const Value t254241[] = {element(get(get(get(get(get(A3_107109, NM(522), SITE(163363)), NM(124), SITE(163364)), NM(211), SITE(163365)), NM(125), SITE(163366)), NM(81), SITE(163367)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254240, NM(1828), SITE(163368), t254241, uint32_t(4)); }); });
(void)({ const Value t254242 = get(A3_107109, NM(522), SITE(163369)); ({ const Value t254243[] = {TX(2575), l_107114, j_107118->v}; invoke(t254242, NM(1015), SITE(163370), t254243, uint32_t(3)); }); });
(void)({ const Value t254244 = g_107116; ({ const Value t254245[] = {Value(true)}; invoke(t254244, NM(1827), SITE(163371), t254245, uint32_t(1)); }); });
return undefined;
}
// save 155638
Value w18229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256511[] = {G.G18_5134, G.D8_5143}; call(G.write_5137, undefined, t256511, uint32_t(2)); });
}
// function 155669
Value w18235(const Call& c) { (void)c;   const Value id_107896 = c.fn->held_()[0];  Value p_107898 = c[0]; 
return Value(!equal(get(p_107898, NM(80), SITE(165646)), id_107896));
}
// function 155978
Value w18280(const Call& c) { (void)c;   const Value u_108005 = c.fn->held_()[0];  Value b2_108009 = c[0]; 
bool on14_108010 = equal(b2_108009, u_108005);
(void)({ const Value t256992 = get(b2_108009, NM(18), SITE(166092)); ({ const Value t256993[] = {TX(2612), Value(on14_108010)}; invoke(t256992, NM(19), SITE(166093), t256993, uint32_t(2)); }); });
(void)({ const Value t256994 = b2_108009; ({ const Value t256995[] = {TX(5170), Value(on14_108010)}; invoke(t256994, NM(106), SITE(166094), t256995, uint32_t(2)); }); });
return undefined;
}
// setup 156077
Value w18289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257070 = c[0]; if (t257070.undef()) t257070 = TX(52); Value to2_108041 = t257070; 
Value e_108042 = ({ const Value t257075 = ({ const Value t257071 = get(self, NM(476), SITE(166178)); ({ const Value t257072[] = {TX(14255)}; invoke(t257071, NM(2575), SITE(166179), t257072, uint32_t(1)); }); }); truthy(t257075) ? t257075 : ({ const Value t257073 = get(self, NM(476), SITE(166180)); ({ const Value t257074[] = {TX(14256)}; invoke(t257073, NM(2575), SITE(166181), t257074, uint32_t(1)); }); }); }); Value b_108043 = ({ const Value t257076 = global(NM(5), SITE(166182)); ({ const Value t257077[] = {TX(14257)}; invoke(t257076, NM(41), SITE(166183), t257077, uint32_t(1)); }); });
(void)({ const Value t257078 = TX(14258); set(b_108043, NM(2555), t257078, SITE(166184)); t257078; });
(void)({ const Value t257079 = glue({TX(14259), to2_108041, TX(5097), (equal(to2_108041, TX(52)) ? TX(14260) : TX(14261)), TX(5149)}); set(b_108043, NM(108), t257079, SITE(166185)); t257079; });
(void)({ const Value t257080 = e_108042; ({ const Value t257081[] = {b_108043}; invoke(t257080, NM(1291), SITE(166186), t257081, uint32_t(1)); }); });
(void)({ const Value t257082 = b_108043; ({ const Value t257083[] = {made(SHAPE(2528), {TX(3026)})}; invoke(t257082, NM(3875), SITE(166187), t257083, uint32_t(1)); }); });
return undefined;
}
// at15 156204
Value w18304(const Call& c) { (void)c;     Value a2_108076 = c[0]; Value k_108077 = c[1]; 
if (less(k_108077, Value(0.0), 2)) {
return element(a2_108076, 0.0);
}
double n3_108078 = (num(lengthOf(a2_108076, SITE(166296))) - 1.0);
if (less(k_108077, Value(n3_108078), 3)) {
return element(a2_108076, n3_108078);
}
double i_108079 = double(i32(num(k_108077)) | i32(0.0));
return ({ Value t257178 = element(a2_108076, i_108079); add(t257178, Value(({ double t257177 = ({ Value t257176 = element(a2_108076, (i_108079 + 1.0)); (num(t257176) - num(element(a2_108076, i_108079))); }); (t257177 * (num(k_108077) - i_108079)); }))); });
}
// net3 156321
Value w18310(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5172;
}
// KIND13 157876
Value w18426(const Call& c) { Globals& G = *now_; (void)c;     Value i_108695 = c[0]; 
return (truthy(({ const Value t258787 = f5440(i_108695); !truthy(t258787) ? t258787 : Value(!truthy(({ const Value t258786[] = {i_108695}; call(G.mayRace_5264, undefined, t258786, uint32_t(1)); }))); })) ? i_108695 : Value(0.0));
}
// start 158139
Value w18460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108765 = call(G.net3_5174, undefined, nullptr, uint32_t(0));
(void)({ const Value t259096 = ({ const Value t259095 = ({ const Value t259094 = TX(2); set(self, NM(2319), t259094, SITE(168133)); t259094; }); set(self, NM(3941), t259095, SITE(168134)); t259095; }); set(self, NM(2818), t259096, SITE(168135)); t259096; });
(void)({ const Value t259098 = ({ const Value t259097 = get(self, NM(60), SITE(168136)); invoke(t259097, NM(3944), SITE(168137), nullptr, uint32_t(0)); }); set(self, NM(91), t259098, SITE(168138)); t259098; });
if (!truthy(({ const Value t259099 = n3_108765; ({ const Value t259100[] = {get(self, NM(91), SITE(168139)), Value(equal(get(self, NM(2526), SITE(168140)), TX(14299)))}; invoke(t259099, NM(137), SITE(168141), t259100, uint32_t(2)); }); }))) {
{
(void)({ const Value t259101 = TX(14301); set(self, NM(2818), t259101, SITE(168142)); t259101; });
return undefined;
}
}
if (equal(get(self, NM(2526), SITE(168143)), TX(14299))) {
(void)({ const Value t259102 = n3_108765; invoke(t259102, NM(2415), SITE(168144), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259103 = n3_108765; invoke(t259103, NM(3945), SITE(168145), nullptr, uint32_t(0)); });
(void)({ const Value t259104 = n3_108765; ({ const Value t259105[] = {Value(true)}; invoke(t259104, NM(2179), SITE(168146), t259105, uint32_t(1)); }); });
}
}
return undefined;
}
// show 158406
Value w18487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108882 = get(self, NM(1820), SITE(168647)); Value n3_108883 = get(self, NM(1392), SITE(168648)); const Value t259463 = get(self, NM(60), SITE(168649)); needObject(t259463); Value f3_108884 = get(t259463, NM(116), SITE(168650)); Value speed_108885 = get(t259463, NM(1110), SITE(168651));
if (!truthy(c2_108882)) {
return undefined;
}
if (truthy(({ const Value t259464 = n3_108883; !truthy(t259464) ? t259464 : Value(!truthy(get(c2_108882, NM(12), SITE(168652)))); }))) {
(void)({ const Value t259465 = global(NM(50), SITE(168653)); ({ const Value t259466[] = {c2_108882, ({ const Value t259467 = self; ({ const Value t259468[] = {n3_108883}; invoke(t259467, NM(2236), SITE(168654), t259468, uint32_t(1)); }); }), made(SHAPE(2558), {get(n3_108883, NM(3961), SITE(168655)), get(n3_108883, NM(3962), SITE(168656))})}; invoke(t259465, NM(55), SITE(168657), t259466, uint32_t(3)); }); });
}
bool done2_108886 = (!equal(get(c2_108882, NM(2220), SITE(168658)), null) && ({ Value t259469 = get(c2_108882, NM(2220), SITE(168659)); !equal(t259469, ({ 0.0; undefined; })); })); const Value t259474 = listOf((done2_108886 ? ({ Value t259470 = get(c2_108882, NM(2220), SITE(168660)); Value t259471 = get(c2_108882, NM(2292), SITE(168661)); Value t259472 = get(c2_108882, NM(2293), SITE(168662)); f5447(t259470, t259471, t259472, get(c2_108882, NM(425), SITE(168663))); }) : listed({(!looseEqual(get(get(c2_108882, NM(61), SITE(168666)), NM(2090), SITE(168667)), null) ? glue({({ const Value t259473[] = {get(get(c2_108882, NM(61), SITE(168664)), NM(2090), SITE(168665))}; call(f3_108884, undefined, t259473, uint32_t(1)); })}) : TX(2945)), (truthy(get(c2_108882, NM(12), SITE(168669))) ? TX(2) : glue({TX(14387), get(c2_108882, NM(425), SITE(168668)), TX(2883)}))}))); Value title_108887 = element(t259474, 0.0); Value sub3_108888 = element(t259474, 1.0);
Value rows6_108890 = ({ const Value t259477 = ({ const Value t259475 = listed({listed({TX(14388), Value(0.0)}), listed({TX(5452), Value(1.0)}), listed({TX(5468), Value(2.0)})}); ({ const Value t259476[] = {Value(function(w18489, "", 1, {c2_108882, f3_108884, speed_108885}, 2))}; invoke(t259475, NM(16), SITE(168670), t259476, uint32_t(1)); }); }); ({ const Value t259478[] = {TX(2)}; invoke(t259477, NM(17), SITE(168671), t259478, uint32_t(1)); }); });
Value gone2_108891 = ({ const Value t259480 = ({ const bool t259479 = !looseEqual(get(get(c2_108882, NM(61), SITE(168672)), NM(2090), SITE(168673)), null); !t259479 ? Value(t259479) : get(c2_108882, NM(1891), SITE(168674)); }); !truthy(t259480) ? t259480 : Value(!truthy(element(get(c2_108882, NM(1891), SITE(168675)), 3.0))); }); Value line10_108892 = ({ const Value t259484 = ({ const Value t259482 = listed({sub3_108888, (truthy(gone2_108891) ? TX(14389) : get(c2_108882, NM(147), SITE(168676))), (truthy(get(c2_108882, NM(12), SITE(168683))) ? glue({get(c2_108882, NM(425), SITE(168677)), TX(14390)}) : (truthy(({ const Value t259481 = get(c2_108882, NM(3973), SITE(168681)); !truthy(t259481) ? t259481 : Value(!truthy(get(c2_108882, NM(2526), SITE(168682)))); })) ? glue({get(c2_108882, NM(425), SITE(168678)), TX(14295)}) : (truthy(get(c2_108882, NM(2526), SITE(168680))) ? glue({TX(5144), get(c2_108882, NM(425), SITE(168679)), TX(2883)}) : TX(2))))}); ({ const Value t259483[] = {global(NM(332), SITE(168684))}; invoke(t259482, NM(70), SITE(168685), t259483, uint32_t(1)); }); }); ({ const Value t259485[] = {TX(67)}; invoke(t259484, NM(17), SITE(168686), t259485, uint32_t(1)); }); });
(void)({ const Value t259486 = get(self, NM(60), SITE(168687)); ({ const Value t259487[] = {glue({TX(2944), title_108887, TX(2947), line10_108892, TX(14391), get(c2_108882, NM(425), SITE(168688)), TX(14392), rows6_108890, (truthy(get(c2_108882, NM(2425), SITE(168691))) ? glue({TX(14393), element(get(c2_108882, NM(2425), SITE(168689)), 0.0), TX(2974), element(get(c2_108882, NM(2425), SITE(168690)), 1.0), TX(2856)}) : TX(2)), TX(14394), (truthy(get(c2_108882, NM(12), SITE(168692))) ? TX(2) : TX(14395)), TX(14396), (truthy(({ const Value t259488 = get(c2_108882, NM(2526), SITE(168693)); !truthy(t259488) ? t259488 : Value(!truthy(get(c2_108882, NM(12), SITE(168694)))); })) ? TX(2957) : TX(2)), TX(14397)})}; invoke(t259486, NM(3974), SITE(168695), t259487, uint32_t(1)); }); });
return undefined;
}
// function 159566
Value w18662(const Call& c) { (void)c;     Value e_109298 = c[0]; 
return Value((({ Value t261514 = ({ const Value t261510 = e_109298; ({ const Value t261511[] = {TX(2238), TX(14446)}; invoke(t261510, NM(81), SITE(170406), t261511, uint32_t(2)); }); }); (num(t261514) * num(({ const Value t261512 = e_109298; ({ const Value t261513[] = {Value(0.0), Value(5.0)}; invoke(t261512, NM(651), SITE(170407), t261513, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159638
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109364 = c[0]; 
return Value((({ Value t261951 = (equal(get(e_109364, NM(104), SITE(170615)), TX(47)) ? ({ const Value t261943 = e_109364; ({ const Value t261944[] = {TX(646), TX(492)}; invoke(t261943, NM(81), SITE(170612), t261944, uint32_t(2)); }); }) : (equal(get(e_109364, NM(104), SITE(170614)), TX(2599)) ? ({ const Value t261948 = ({ const Value t261945 = e_109364; ({ const Value t261946[] = {TX(646)}; invoke(t261945, NM(81), SITE(170613), t261946, uint32_t(1)); }); }); truthy(t261948) ? t261948 : ({ const Value t261947[] = {e_109364, TX(14460)}; call(G.at16_5324, undefined, t261947, uint32_t(2)); }); }) : ({ const Value t261949[] = {e_109364, TX(13105), TX(14466), TX(2230)}; call(G.at16_5324, undefined, t261949, uint32_t(4)); }))); (num(t261951) * num(({ const Value t261950[] = {e_109364, Value(1.8), Value(4.0)}; call(G.airy_5329, undefined, t261950, uint32_t(3)); }))); }) * 0.8));
}
// function 159906
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value e_109573 = c[0]; 
return Value(({ double t263224 = ({ double t263221 = ({ Value t263219 = ({ const Value t263215 = e_109573; ({ const Value t263216[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t263215, NM(678), SITE(171254), t263216, uint32_t(3)); }); }); (num(t263219) * num(({ const Value t263217 = e_109573; ({ const Value t263218[] = {TX(628)}; invoke(t263217, NM(81), SITE(171255), t263218, uint32_t(1)); }); }))); }); (t263221 * num(({ const Value t263220[] = {get(e_109573, NM(578), SITE(171256)), Value(0.8), Value(2.5)}; call(G.up4_5344, undefined, t263220, uint32_t(3)); }))); }); (t263224 * num(({ Value t263223 = ({ Value t263222 = get(e_109573, NM(576), SITE(171257)); add(t263222, get(e_109573, NM(426), SITE(171258))); }); add(t263223, Value((0.4 * num(get(e_109573, NM(607), SITE(171259)))))); }))); }));
}
// level2 161652
Value w19162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110401 = num(c.fn->held_()[0]);  Value spl_110409 = c[0]; 
return Value(({ Value t266462 = ({ const Value t266461[] = {Value(((((-18.0) + (0.7 * (num(spl_110409) - 45.0))) + 8.0) + ear_110401))}; call(G.db2_5357, undefined, t266461, uint32_t(1)); }); (num(t266462) * num(get(self, NM(1063), SITE(174234)))); }));
}
// function 161795
Value w19175(const Call& c) { (void)c;   const Value style_110445 = c.fn->held_()[0]; const Value m3_110441 = c.fn->held_()[1];  Value k_110448 = c[0]; 
return made(SHAPE(2643), {k_110448, style_110445, get(element(m3_110441, k_110448), NM(1625), SITE(174306))});
}
// function 162142
Value w19236(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t267099 = listOf(c[0]); Value q2_110635 = element(t267099, 0.0); Value n3_110636 = element(t267099, 1.0); 
return listed({q2_110635, (truthy(element(q2_110635, 4.0)) ? ({ const Value t267100 = self; invoke(t267100, NM(1383), SITE(174768), nullptr, uint32_t(0)); }) : add(n3_110636, Value((num(({ const Value t267101 = self; invoke(t267101, NM(1383), SITE(174769), nullptr, uint32_t(0)); })) * 0.15))))});
}
// play 162250
Value w19268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_110716 = c[0]; Value cut3_110717 = c[1]; Value who3_110718 = c[2]; 
if (truthy(({ Value t267332; t267332 = ({ const Value t267333 = self; const Value t267334 = get(t267333, NM(1571), SITE(174928)); if (t267334.none()) goto L267331; call(t267334, t267333, nullptr, uint32_t(0)); }); L267331: t267332; }))) {
return Value(false);
}
if (truthy(({ const Value t267335 = l_110716; ({ const Value t267336[] = {Value(function(w19269, "", 1, {}, 2))}; invoke(t267335, NM(73), SITE(174929), t267336, uint32_t(1)); }); }))) {
{
Value t_110722 = ({ const Value t267337 = l_110716; ({ const Value t267338[] = {Value(function(w19270, "", 1, {}, 2))}; invoke(t267337, NM(70), SITE(174930), t267338, uint32_t(1)); }); }); Value sec8_110723 = ({ const Value t267339 = t_110722; ({ const Value t267340[] = {Value(function(w19271, "", 2, {}, 2)), Value(0.0)}; invoke(t267339, NM(132), SITE(174931), t267340, uint32_t(2)); }); }); Value now5_110724 = ({ const Value t267341 = global(NM(218), SITE(174932)); invoke(t267341, NM(219), SITE(174933), nullptr, uint32_t(0)); }); Value at19_110725 = (truthy(cut3_110717) ? now5_110724 : Value(Jmax(num(now5_110724), num(({ const Value t267342 = get(self, NM(1142), SITE(174934)); truthy(t267342) ? t267342 : Value(0.0); })))));
if (((num(at19_110725) - num(now5_110724)) > 9000.0)) {
return Value(false);
}
(void)({ const Value t267343 = self; ({ const Value t267344[] = {Value((num(at19_110725) - num(now5_110724))), listed({({ const Value t267347 = ({ const Value t267345 = t_110722; ({ const Value t267346[] = {Value(function(w19272, "", 1, {}, 2))}; invoke(t267345, NM(16), SITE(174935), t267346, uint32_t(1)); }); }); ({ const Value t267348[] = {TX(67)}; invoke(t267347, NM(17), SITE(174936), t267348, uint32_t(1)); }); }), sec8_110723, ({ const Value t267352 = ({ Value t267350; t267350 = ({ const Value t267351 = get(self, NM(876), SITE(174937)); if (t267351.none()) goto L267349; get(t267351, NM(1473), SITE(174938)); }); L267349: t267350; }); truthy(t267352) ? t267352 : TX(2); })}), cut3_110717}; invoke(t267343, NM(1900), SITE(174939), t267344, uint32_t(3)); }); });
(void)({ const Value t267353 = add(add(at19_110725, Value((num(sec8_110723) * 1000.0))), Value(250.0)); set(self, NM(1142), t267353, SITE(174940)); t267353; });
(void)({ const Value t267354 = get(self, NM(1142), SITE(174941)); set(self, NM(2335), t267354, SITE(174942)); t267354; });
(void)({ const Value t267355 = get(self, NM(2089), SITE(174943)); ({ const Value t267356[] = {({ const Value t267359 = ({ const Value t267357 = t_110722; ({ const Value t267358[] = {Value(function(w19273, "", 1, {}, 2))}; invoke(t267357, NM(16), SITE(174944), t267358, uint32_t(1)); }); }); ({ const Value t267360[] = {TX(67)}; invoke(t267359, NM(17), SITE(174945), t267360, uint32_t(1)); }); })}; invoke(t267355, NM(2), SITE(174946), t267356, uint32_t(1)); }); });
return Value(true);
}
}
Value now4_110719 = ({ const Value t267361 = global(NM(218), SITE(174947)); invoke(t267361, NM(219), SITE(174948), nullptr, uint32_t(0)); }); Value sec7_110720 = ({ const Value t267362 = l_110716; ({ const Value t267363[] = {Value(function(w19274, "", 2, {}, 2)), Value(0.0)}; invoke(t267362, NM(132), SITE(174949), t267363, uint32_t(2)); }); });
(void)({ const Value t267364 = get(self, NM(140), SITE(174950)); ({ const Value t267365[] = {TX(14555), made(SHAPE(2654), {({ const Value t267366 = l_110716; ({ const Value t267367[] = {Value(function(w19275, "", 1, {}, 2))}; invoke(t267366, NM(16), SITE(174951), t267367, uint32_t(1)); }); }), ({ const Value t267368 = l_110716; ({ const Value t267369[] = {Value(function(w19276, "", 1, {}, 2))}; invoke(t267368, NM(16), SITE(174952), t267369, uint32_t(1)); }); }), cut3_110717})}; invoke(t267364, NM(2528), SITE(174953), t267365, uint32_t(2)); }); });
(void)({ const Value t267371 = add(({ Value t267370 = (truthy(cut3_110717) ? now4_110719 : Value(Jmax(num(now4_110719), num(get(self, NM(1142), SITE(174954)))))); add(t267370, Value((num(sec7_110720) * 1000.0))); }), Value(250.0)); set(self, NM(1142), t267371, SITE(174955)); t267371; });
(void)({ const Value t267372 = get(self, NM(1142), SITE(174956)); set(self, NM(2335), t267372, SITE(174957)); t267372; });
(void)({ const Value t267373 = who3_110718; set(self, NM(425), t267373, SITE(174958)); t267373; });
(void)({ const Value t267374 = get(self, NM(2089), SITE(174959)); ({ const Value t267375[] = {({ const Value t267378 = ({ const Value t267376 = l_110716; ({ const Value t267377[] = {Value(function(w19277, "", 1, {}, 2))}; invoke(t267376, NM(16), SITE(174960), t267377, uint32_t(1)); }); }); ({ const Value t267379[] = {TX(67)}; invoke(t267378, NM(17), SITE(174961), t267379, uint32_t(1)); }); })}; invoke(t267374, NM(2), SITE(174962), t267375, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2089), SITE(174963)), SITE(174964)), Value(60.0), 1)) {
(void)({ const Value t267380 = get(self, NM(2089), SITE(174965)); invoke(t267380, NM(224), SITE(174966), nullptr, uint32_t(0)); });
}
return Value(true);
}
// says 162656
Value w19323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_110897 = c[0]; Value w_110898 = c[1]; 
Value T6_110899 = get(self, NM(2503), SITE(175503));
if (truthy(T6_110899)) {
(void)({ Value t267875 = get(T6_110899, NM(103), SITE(175504)); Value t267876 = ({ const Value t267869 = get(self, NM(296), SITE(175505)); ({ const Value t267870[] = {get(get(self, NM(1778), SITE(175506)), NM(7), SITE(175507))}; invoke(t267869, NM(477), SITE(175508), t267870, uint32_t(1)); }); }); double t267877 = ({ Value t267871 = get(get(self, NM(296), SITE(175509)), NM(8), SITE(175510)); (num(t267871) - (1.92 * num(get(get(self, NM(296), SITE(175511)), NM(152), SITE(175512))))); }); f5461(x_110897, t267875, t267876, t267877, w_110898, ({ Value t267874 = ({ const Value t267872[] = {Value((num(get(T6_110899, NM(174), SITE(175513))) * 4.0))}; call(G.clamp26_5399, undefined, t267872, uint32_t(1)); }); (num(t267874) * num(({ const Value t267873[] = {Value(((3.4 - num(get(T6_110899, NM(174), SITE(175514)))) * 6.0))}; call(G.clamp26_5399, undefined, t267873, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 163556
Value w19374(const Call& c) { (void)c;     Value h4_111283 = c[0]; 
return ({ const Value t269083 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269084[] = {Value(function(w19375, "", 1, {h4_111283}, 2))}; invoke(t269083, NM(16), SITE(176403), t269084, uint32_t(1)); }); });
}
// tone3 164195
Value f19465(Value q2_111777, Value I2_111774, Value L5_111771) { Globals& G = *now_; 
Value v_111778 = ({ const Value t270279 = I2_111774; ({ const Value t270280[] = {q2_111777}; invoke(t270279, NM(75), SITE(177416), t270280, uint32_t(1)); }); });
if (!truthy(v_111778)) {
(void)({ const Value t270281 = I2_111774; ({ const Value t270282[] = {q2_111777, (v_111778 = ({ const Value t270283[] = {({ const Value t270284[] = {({ const Value t270285 = L5_111771; ({ const Value t270286[] = {({ const Value t270287[] = {q2_111777}; call(G.hex5_2553, undefined, t270287, uint32_t(1)); })}; invoke(t270285, NM(193), SITE(177417), t270286, uint32_t(1)); }); }), get(L5_111771, NM(104), SITE(177418)), Value((0.3 * num(get(L5_111771, NM(65), SITE(177419)))))}; call(G.mixc3_2555, undefined, t270284, uint32_t(3)); })}; call(G.css2_2554, undefined, t270283, uint32_t(1)); }))}; invoke(t270281, NM(76), SITE(177420), t270282, uint32_t(2)); }); });
}
return v_111778;
}
Value w19465(const Call& c) { (void)c; const Value I2_111774 = c.fn->held_()[0]; const Value L5_111771 = c.fn->held_()[1]; return Value(f19465(c[0], I2_111774, L5_111771)); }
// smoke 166004
Value w19618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t272190; t272190 = ({ const Value t272192 = ({ const Value t272191 = get(self, NM(790), SITE(179280)); if (t272191.none()) goto L272189; get(t272191, NM(756), SITE(179281)); }); if (t272192.none()) goto L272189; ({ const Value t272193[] = {Value(function(w19619, "", 1, {}, 2))}; invoke(t272192, NM(16), SITE(179282), t272193, uint32_t(1)); }); }); L272189: t272190; });
}
// leave 166043
Value w19625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_112512 = get(self, NM(790), SITE(179321));
if (!truthy(T6_112512)) {
return undefined;
}
(void)eraseName(T6_112512, NM(2526));
(void)eraseName(T6_112512, NM(681));
(void)({ const Value t272222 = null; set(T6_112512, NM(756), t272222, SITE(179322)); t272222; });
if (truthy(get(get(self, NM(3843), SITE(179323)), NM(2202), SITE(179324)))) {
(void)({ const double t272223 = 0.0; set(get(get(self, NM(3843), SITE(179325)), NM(2202), SITE(179326)), NM(1175), Value(t272223), SITE(179327)); t272223; });
}
(void)({ Value t272225; t272225 = ({ const Value t272226 = get(self, NM(234), SITE(179328)); if (t272226.none()) goto L272224; invoke(t272226, NM(1140), SITE(179329), nullptr, uint32_t(0)); }); L272224: t272225; });
(void)({ const Value t272227 = null; set(self, NM(234), t272227, SITE(179330)); t272227; });
(void)({ const double t272228 = 0.0; set(T6_112512, NM(1583), Value(t272228), SITE(179331)); t272228; });
(void)({ const double t272229 = 0.0; set(T6_112512, NM(3012), Value(t272229), SITE(179332)); t272229; });
(void)({ const bool t272230 = false; set(get(T6_112512, NM(1512), SITE(179333)), NM(2062), Value(t272230), SITE(179334)); t272230; });
(void)({ const Value t272231 = null; set(self, NM(790), t272231, SITE(179335)); t272231; });
(void)({ const Value t272232 = null; set(get(T6_112512, NM(1512), SITE(179336)), NM(152), t272232, SITE(179337)); t272232; });
(void)({ Value t272236 = get(T6_112512, NM(1512), SITE(179340)); ({ const double t272235 = Jmax(0.0, ({ double t272234 = (num(({ const Value t272233 = get(T6_112512, NM(1509), SITE(179338)); truthy(t272233) ? t272233 : Value(1.0); })) - 1.0); Jmin(t272234, Jround(num(get(T6_112512, NM(143), SITE(179339))))); })); set(t272236, NM(117), Value(t272235), SITE(179341)); t272235; }); });
(void)({ const double t272237 = (less(get(T6_112512, NM(143), SITE(179342)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_112512, NM(1930), Value(t272237), SITE(179343)); t272237; });
(void)({ const bool t272238 = less(get(T6_112512, NM(143), SITE(179344)), Value(0.5), 1); set(T6_112512, NM(12), Value(t272238), SITE(179345)); t272238; });
return undefined;
}
// paint 167604
Value w19757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113093 = c[0]; 
Box* wedge2_113129 = box();
Box* pour_113136 = box();
Box* fuel2_113137 = box();
Box* level2_113139 = box();
if (truthy(({ const bool t274647 = !truthy(({ const Value t274642 = get(self, NM(1849), SITE(182047)); !truthy(t274642) ? t274642 : get(self, NM(1595), SITE(182048)); })); !t274647 ? Value(t274647) : ({ const Value t274643 = get(get(self, NM(103), SITE(182049)), NM(746), SITE(182050)); ({ const Value t274644[] = {({ const Value t274645 = G.TICK_248; invoke(t274645, NM(81), SITE(182051), nullptr, uint32_t(0)); }), ({ const Value t274646 = get(t_113093, NM(1519), SITE(182052)); !t274646.none() ? t274646 : Value((num(get(t_113093, NM(1991), SITE(182053))) / 3.6)); })}; invoke(t274643, NM(681), SITE(182054), t274644, uint32_t(2)); }); }); }))) {
(void)({ const Value t274648 = get(self, NM(103), SITE(182055)); invoke(t274648, NM(1960), SITE(182056), nullptr, uint32_t(0)); });
}
Value x_113094 = ({ const Value t274649 = get(self, NM(103), SITE(182057)); invoke(t274649, NM(1285), SITE(182058), nullptr, uint32_t(0)); });
if ((!truthy(x_113094) || !truthy(get(self, NM(500), SITE(182059))))) {
return undefined;
}
const Value t274650 = get(self, NM(103), SITE(182060)); needObject(t274650); Value w_113095 = get(t274650, NM(4), SITE(182061)); Value h4_113096 = get(t274650, NM(140), SITE(182062)); Value i_113097 = ({ const Value t274651 = get(self, NM(3849), SITE(182063)); invoke(t274651, NM(1137), SITE(182064), nullptr, uint32_t(0)); }); Value g_113098 = ({ const Value t274652 = get(self, NM(3849), SITE(182065)); invoke(t274652, NM(4190), SITE(182066), nullptr, uint32_t(0)); }); bool mph_113099 = less(get(G.U_21, NM(152), SITE(182067)), Value(1.0), 0);
(void)({ g_113098; undefined; });
(void)({ const Value t274653 = self; ({ const Value t274654[] = {i_113097}; invoke(t274653, NM(1078), SITE(182068), t274654, uint32_t(1)); }); });
(void)({ const Value t274656 = ({ const Value t274655 = get(t_113093, NM(1519), SITE(182069)); !t274655.none() ? t274655 : Value((num(get(t_113093, NM(1991), SITE(182070))) / 3.6)); }); set(self, NM(1110), t274656, SITE(182071)); t274656; });
Value f3_113100 = ({ const Value t274657 = self; invoke(t274657, NM(386), SITE(182072), nullptr, uint32_t(0)); }); Value much2_113101 = get(G.HUD_71, NM(551), SITE(182073)); Value two11_113102 = ({ const bool t274660 = (less(h4_113096, Value(170.0), 1) && ({ Value t274658 = get(t_113093, NM(4240), SITE(182074)); !equal(t274658, ({ 0.0; undefined; })); })); !t274660 ? Value(t274660) : ({ const bool t274659 = !truthy(much2_113101); t274659 ? Value(t274659) : get(f3_113100, NM(62), SITE(182075)); }); }); Value cabin__113103 = ({ const bool t274663 = ((!truthy(get(f3_113100, NM(62), SITE(182076))) && less(much2_113101, Value(0.0), 1)) && less(much2_113101, Value(3.0), 0)); !t274663 ? Value(t274663) : ({ const Value t274661 = get(get(global(NM(5), SITE(182077)), NM(6), SITE(182078)), NM(18), SITE(182079)); ({ const Value t274662[] = {TX(5117)}; invoke(t274661, NM(2082), SITE(182080), t274662, uint32_t(1)); }); }); }); double prof_113104 = (truthy(({ const Value t274670 = ({ const Value t274669 = ({ const Value t274668 = ({ const Value t274667 = get(get(self, NM(76), SITE(182085)), NM(682), SITE(182086)); !truthy(t274667) ? t274667 : Value(less(much2_113101, Value(2.0), 0)); }); !truthy(t274668) ? t274668 : Value(less(h4_113096, Value(190.0), 1)); }); !truthy(t274669) ? t274669 : Value(!truthy(get(f3_113100, NM(62), SITE(182087)))); }); !truthy(t274670) ? t274670 : Value(less(global(NM(10), SITE(182088)), Value(680.0), 1)); })) ? (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(get(f3_113100, NM(434), SITE(182081))) ? 75.0 : 67.0) : (truthy(cabin__113103) ? (107.0 + (truthy(get(self, NM(2529), SITE(182082))) ? 36.0 : 0.0)) : 62.0)) : (truthy(({ const Value t274666 = ({ const Value t274665 = ({ const Value t274664 = get(self, NM(2529), SITE(182083)); !truthy(t274664) ? t274664 : Value(less(much2_113101, Value(2.0), 0)); }); !truthy(t274665) ? t274665 : Value(less(h4_113096, Value(190.0), 1)); }); !truthy(t274666) ? t274666 : Value(!truthy(get(f3_113100, NM(62), SITE(182084)))); })) ? 26.0 : 0.0)); double info_113105 = (truthy(two11_113102) ? 38.0 : (truthy(cabin__113103) ? (less(much2_113101, Value(1.0), 1) ? 0.0 : (truthy(prof_113104) ? 22.0 : (less(global(NM(10), SITE(182089)), Value(680.0), 1) ? 40.0 : 44.0))) : (truthy(({ const bool t274671 = less(much2_113101, Value(1.0), 1); t274671 ? Value(t274671) : call(G.few_83, undefined, nullptr, uint32_t(0)); })) ? 0.0 : 20.0))); Value lie2_113106 = (truthy(get(f3_113100, NM(434), SITE(182092))) ? ({ Value t274674 = add(get(f3_113100, NM(434), SITE(182090)), Value(prof_113104)); add(t274674, Value((truthy(({ const Value t274673 = ({ const Value t274672 = get(self, NM(2529), SITE(182091)); !truthy(t274672) ? t274672 : cabin__113103; }); !truthy(t274673) ? t274673 : Value(less(much2_113101, Value(1.0), 1)); })) ? 36.0 : 0.0))); }) : Value(0.0)); Value H7_113107 = (truthy(get(f3_113100, NM(434), SITE(182093))) ? h4_113096 : Value((num(h4_113096) - prof_113104))); double foot8_113108 = (truthy(get(f3_113100, NM(62), SITE(182094))) ? (num(H7_113107) * 0.33) : 0.0);
{
Value wide4_113169 = ({ const Value t274677 = ({ const Value t274676 = ({ const Value t274675 = get(f3_113100, NM(62), SITE(182095)); !truthy(t274675) ? t274675 : Value(!truthy(get(f3_113100, NM(260), SITE(182096)))); }); !truthy(t274676) ? t274676 : Value(!truthy(get(f3_113100, NM(137), SITE(182097)))); }); !truthy(t274677) ? t274677 : get(f3_113100, NM(4233), SITE(182098)); }); double room9_113170 = (truthy(wide4_113169) ? ({ double t274683 = (num(get(get(f3_113100, NM(4233), SITE(182099)), NM(29), SITE(182100))) - 2.0); Jmin(t274683, ({ double t274682 = Jround((num(w_113095) * (truthy(({ const Value t274680 = G.SLIM3_5550; ({ const Value t274681[] = {i_113097}; invoke(t274680, NM(443), SITE(182102), t274681, uint32_t(1)); }); })) ? 0.48 : (truthy(({ const Value t274678 = G.PLATE_5551; ({ const Value t274679[] = {i_113097}; invoke(t274678, NM(443), SITE(182101), t274679, uint32_t(1)); }); })) ? 0.423 : (equal(i_113097, Value(15.0)) ? 0.396 : 0.406))))); (t274682 - Jround(num(get(get(f3_113100, NM(4233), SITE(182103)), NM(12), SITE(182104))))); })); }) : 0.0);
(void)({ Value t274685 = G.HUD_71; ({ const double t274684 = (((room9_113170 >= 186.0) && less(get(G.HUD_71, NM(2699), SITE(182105)), Value(3.0), 1)) ? room9_113170 : 0.0); set(t274685, NM(667), Value(t274684), SITE(182106)); t274684; }); });
(void)({ Value t274689 = G.HUD_71; ({ const double t274688 = (truthy(({ const Value t274687 = ({ const Value t274686 = wide4_113169; !truthy(t274686) ? t274686 : get(self, NM(1849), SITE(182107)); }); !truthy(t274687) ? t274687 : Value(equal(get(g_113098, NM(956), SITE(182108)), Value(0.0))); })) ? room9_113170 : 0.0); set(t274689, NM(673), Value(t274688), SITE(182109)); t274688; }); });
Value B14_113171 = get(get(global(NM(5), SITE(182110)), NM(6), SITE(182111)), NM(18), SITE(182112)); bool on14_113172 = less(call(G.eights_108, undefined, nullptr, uint32_t(0)), Value(0.0), 1);
if (!equal(({ const Value t274690 = B14_113171; ({ const Value t274691[] = {TX(60)}; invoke(t274690, NM(2082), SITE(182113), t274691, uint32_t(1)); }); }), Value(on14_113172))) {
(void)({ const Value t274692 = B14_113171; ({ const Value t274693[] = {TX(60), Value(on14_113172)}; invoke(t274692, NM(19), SITE(182114), t274693, uint32_t(2)); }); });
}
}
Value st6_113109 = made(SHAPE(2758), {get(self, NM(1849), SITE(182115)), ({ const Value t274694 = get(self, NM(4214), SITE(182116)); truthy(t274694) ? t274694 : Value(0.0); }), (truthy(get(self, NM(1849), SITE(182117))) ? Value(900.0) : ({ 0.0; undefined; })), Value((({ Value t274695 = get(t_113093, NM(449), SITE(182118)); equal(t274695, ({ 0.0; undefined; })); }) || less(get(t_113093, NM(449), SITE(182119)), Value(0.0), 1))), get(self, NM(1911), SITE(182120)), ({ const Value t274696 = get(t_113093, NM(1519), SITE(182121)); !t274696.none() ? t274696 : Value((num(get(t_113093, NM(1991), SITE(182122))) / 3.6)); }), lengthOf(element(G.ART2_708, i_113097), SITE(182123)), i_113097, get(self, NM(81), SITE(182124)), get(get(self, NM(1098), SITE(182125)), NM(442), SITE(182126)), get(get(self, NM(1098), SITE(182127)), NM(1405), SITE(182128)), get(get(self, NM(1098), SITE(182129)), NM(851), SITE(182130)), get(get(get(self, NM(1098), SITE(182131)), NM(2454), SITE(182132)), NM(847), SITE(182133)), get(self, NM(4241), SITE(182134)), (truthy(({ const Value t274697 = get(self, NM(2529), SITE(182137)); !truthy(t274697) ? t274697 : get(self, NM(4200), SITE(182138)); })) ? get(get(self, NM(4200), SITE(182135)), NM(394), SITE(182136)) : Value(0.0)), (truthy(get(f3_113100, NM(62), SITE(182145))) ? Value(({ Value t274698 = get(f3_113100, NM(433), SITE(182139)); (num(t274698) - (0.12 * num(get(self, NM(1049), SITE(182140))))); })) : (less(much2_113101, Value(2.0), 1) ? Value(0.64) : (less(H7_113107, Value(200.0), 1) ? Value((({ double t274701 = ({ double t274700 = ((num(H7_113107) - num(lie2_113106)) - info_113105); (t274700 - ({ double t274699 = (num(element(listed({Value(0.06), Value(0.11), Value(0.17)}), much2_113101)) * num(H7_113107)); Jmax(t274699, (14.0 + (74.0 * num(get(self, NM(1049), SITE(182141)))))); })); }); Jmin(t274701, num(((less(get(f3_113100, NM(159), SITE(182143)), Value(200.0), 1) && !truthy(get(self, NM(1849), SITE(182144)))) ? Value((num(get(f3_113100, NM(159), SITE(182142))) - 24.0)) : H7_113107))); }) / num(H7_113107))) : ({ 0.0; undefined; })))), Value((9.0 * num(get(self, NM(1049), SITE(182146))))), Value(({ double t274705 = (truthy(get(f3_113100, NM(260), SITE(182147))) ? 1.16 : 1.0); (t274705 * (1.0 + ({ Value t274704 = get(self, NM(1049), SITE(182148)); (num(t274704) * num(({ const Value t274703 = ({ Value t274702 = listed({Value(0.22), Value(0.75), Value((-0.12))}); element(t274702, get(self, NM(395), SITE(182149))); }); !t274703.none() ? t274703 : Value(0.0); }))); }))); })), get(self, NM(256), SITE(182150)), Value(function(w19758, "laid", 4, {i_113097, self}, 2)), ({ const Value t274706 = get(self, NM(2202), SITE(182151)); ({ const Value t274707[] = {t_113093, Value(0.0), Value(0.0)}; invoke(t274706, NM(184), SITE(182152), t274707, uint32_t(3)); }); }), Value(Jmin(1.0, ({ Value t274711 = ({ const Value t274708 = get(t_113093, NM(0), SITE(182153)); truthy(t274708) ? t274708 : Value(0.0); }); (num(t274711) / num(({ const Value t274710 = get(({ const Value t274709 = get(self, NM(3849), SITE(182154)); invoke(t274709, NM(2431), SITE(182155), nullptr, uint32_t(0)); }), NM(2005), SITE(182156)); truthy(t274710) ? t274710 : Value(7000.0); }))); }))), get(self, NM(2632), SITE(182157)), get(self, NM(710), SITE(182158)), ({ const Value t274713 = self; Value t274712 = get(t274713, NM(1511), SITE(182159)); if (t274712.none()) { t274712 = ({ const Value t274714 = self; invoke(t274714, NM(1554), SITE(182161), nullptr, uint32_t(0)); }); set(t274713, NM(1511), t274712, SITE(182160)); } t274712; }), get(self, NM(1452), SITE(182162)), get(self, NM(2639), SITE(182163)), ({ const Value t274715 = get(self, NM(4211), SITE(182164)); !truthy(t274715) ? t274715 : Value((std::fabs(num(get(t_113093, NM(1991), SITE(182165)))) > 1.0)); }), ({ const Value t274717 = get(self, NM(197), SITE(182166)); !truthy(t274717) ? t274717 : made(SHAPE(2506), {(truthy(({ const Value t274716 = get(get(self, NM(197), SITE(182169)), NM(1487), SITE(182170)); !truthy(t274716) ? t274716 : Value(less(get(t_113093, NM(449), SITE(182171)), Value(0.0), 1)); })) ? ({ 0.0; undefined; }) : get(get(self, NM(197), SITE(182167)), NM(433), SITE(182168))), get(get(self, NM(197), SITE(182172)), NM(227), SITE(182173)), get(get(self, NM(197), SITE(182174)), NM(392), SITE(182175)), Value((less(get(t_113093, NM(449), SITE(182176)), Value(0.0), 1) && less(get(t_113093, NM(38), SITE(182177)), Value(0.0), 0)))}); }), get(self, NM(488), SITE(182178)), ({ Value t274719; t274719 = ({ const Value t274720 = get(self, NM(1222), SITE(182179)); if (t274720.none()) goto L274718; get(t274720, NM(428), SITE(182180)); }); L274718: t274719; }), get(self, NM(502), SITE(182181)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; })), ({ const Value t274722 = ({ Value t274721 = G.SHARE3_5542; element(t274721, get(get(self, NM(76), SITE(182182)), NM(827), SITE(182183))); }); !t274722.none() ? t274722 : Value(0.85); }), get(g_113098, NM(702), SITE(182184)), Value(function(w19760, "car", 6, {i_113097, w_113095, H7_113107, self}, 2))}); Value box11_113110 = made(SHAPE(2510), {Value(0.0), Value(0.0), w_113095, H7_113107, Value((truthy(get(get(self, NM(103), SITE(182187)), NM(394), SITE(182188))) ? (num(add(get(get(self, NM(103), SITE(182185)), NM(394), SITE(182186)), h4_113096)) - num(H7_113107)) : 0.0))}); Value flat12_113111 = Value(function(w19762, "flat12", 0, {x_113094, box11_113110, st6_113109, self}, 2)); Value r4_113112 = (truthy(({ const Value t274754 = get(self, NM(1849), SITE(182240)); !truthy(t274754) ? t274754 : get(self, NM(1595), SITE(182241)); })) ? ({ const Value t274723 = get(self, NM(1595), SITE(182189)); ({ const Value t274724[] = {x_113094, box11_113110, st6_113109, made(SHAPE(2759), {get(g_113098, NM(956), SITE(182190)), t_113093, (truthy(get(self, NM(2529), SITE(182193))) ? ({ Value t274726; t274726 = ({ const Value t274727 = get(self, NM(4200), SITE(182191)); if (t274727.none()) goto L274725; get(t274727, NM(573), SITE(182192)); }); L274725: t274726; }) : ({ 0.0; undefined; })), lie2_113106, Value(({ double t274735 = (((equal(get(g_113098, NM(956), SITE(182195)), Value(2.0)) && less(much2_113101, Value(3.0), 0)) && less(get(f3_113100, NM(159), SITE(182196)), Value(200.0), 1)) ? ((num(H7_113107) - num(get(f3_113100, NM(159), SITE(182194)))) + 14.0) : 0.0); Jmax(t274735, num(({ Value t274734 = ({ Value t274733 = add(add(Value(((equal(much2_113101, Value(2.0)) && !truthy(get(f3_113100, NM(62), SITE(182201)))) ? (truthy(cabin__113103) ? (less(global(NM(10), SITE(182198)), Value(680.0), 1) ? 58.0 : (truthy(get(f3_113100, NM(260), SITE(182197))) ? 70.0 : 62.0)) : 20.0) : (truthy(({ const Value t274729 = ({ const Value t274728 = cabin__113103; !truthy(t274728) ? t274728 : Value(!truthy(prof_113104)); }); !truthy(t274729) ? t274729 : Value(less(global(NM(10), SITE(182200)), Value(680.0), 2)); })) ? (truthy(get(f3_113100, NM(260), SITE(182199))) ? 70.0 : 62.0) : info_113105))), lie2_113106), Value(4.0)); add(t274733, Value((truthy(({ const Value t274732 = ({ const Value t274731 = ({ const Value t274730 = get(self, NM(2529), SITE(182202)); !truthy(t274730) ? t274730 : get(f3_113100, NM(260), SITE(182203)); }); !truthy(t274731) ? t274731 : Value(equal(get(g_113098, NM(956), SITE(182204)), Value(2.0))); }); !truthy(t274732) ? t274732 : Value(!truthy(get(f3_113100, NM(62), SITE(182205)))); })) ? (!truthy(much2_113101) ? 40.0 : ((equal(much2_113101, Value(1.0)) && (prof_113104 < 30.0)) ? 72.0 : 0.0)) : 0.0))); }); add(t274734, (equal(get(g_113098, NM(956), SITE(182206)), Value(2.0)) ? call(G.stoop_70, undefined, nullptr, uint32_t(0)) : Value(0.0))); }))); })), Value((less(much2_113101, Value(2.0), 1) && !truthy(get(f3_113100, NM(62), SITE(182207))))), ({ Value t274737; t274737 = ({ const Value t274738 = get(self, NM(3849), SITE(182208)); const Value t274739 = get(t274738, NM(2431), SITE(182209)); if (t274739.none()) goto L274736; call(t274739, t274738, nullptr, uint32_t(0)); }); L274736: t274737; }), (truthy(({ const Value t274752 = ({ const Value t274750 = get(f3_113100, NM(434), SITE(182230)); !truthy(t274750) ? t274750 : Value(!equal(get(g_113098, NM(956), SITE(182231)), Value(2.0))); }); !truthy(t274752) ? t274752 : Value(!truthy(({ const Value t274751 = get(g_113098, NM(956), SITE(182232)); !truthy(t274751) ? t274751 : Value(less(get(element(G.ART2_708, i_113097), NM(42), SITE(182233)), Value(1.9), 2)); }))); })) ? Value((({ double t274744 = (num(h4_113096) * 0.2); Jmax(t274744, ({ double t274743 = ({ double t274741 = (less(get(element(G.ART2_708, i_113097), NM(42), SITE(182211)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113097), NM(42), SITE(182210)), Value(1.9), 1) ? 0.48 : 0.4)); (t274741 * ({ double t274740 = (num(h4_113096) - num(get(f3_113100, NM(434), SITE(182212)))); (t274740 - (less(get(element(G.ART2_708, i_113097), NM(42), SITE(182214)), Value(1.9), 1) ? (less(global(NM(10), SITE(182213)), Value(680.0), 1) ? 62.0 : 0.0) : prof_113104)); })); }); Jmin(t274743, num((less(get(f3_113100, NM(159), SITE(182217)), Value(200.0), 1) ? Value(({ Value t274742 = get(f3_113100, NM(159), SITE(182215)); (num(t274742) - ((less(get(element(G.ART2_708, i_113097), NM(42), SITE(182216)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113095))); })) : h4_113096))); })); }) / num(h4_113096))) : ((((!truthy(get(f3_113100, NM(62), SITE(182227))) && !truthy(much2_113101)) && !truthy(get(g_113098, NM(956), SITE(182228)))) && less(get(f3_113100, NM(159), SITE(182229)), Value(200.0), 1)) ? Value(({ double t274748 = (less(global(NM(10), SITE(182218)), Value(680.0), 1) ? 0.2 : 0.15); Jmax(t274748, ({ double t274747 = (({ double t274745 = (less(get(element(G.ART2_708, i_113097), NM(42), SITE(182220)), Value(3.0), 1) ? 0.58 : (less(get(element(G.ART2_708, i_113097), NM(42), SITE(182219)), Value(1.9), 1) ? 0.48 : 0.42)); (t274745 * (num(H7_113107) - info_113105)); }) / num(H7_113107)); Jmin(t274747, (({ Value t274746 = get(f3_113100, NM(159), SITE(182221)); (num(t274746) - ((less(get(element(G.ART2_708, i_113097), NM(42), SITE(182222)), Value(3.0), 1) ? 0.27 : 0.42) * num(w_113095))); }) / num(H7_113107))); })); })) : (((!truthy(get(f3_113100, NM(62), SITE(182225))) && less(much2_113101, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113097), NM(42), SITE(182226)), Value(1.9), 1)) ? Value(({ double t274749 = (less(get(element(G.ART2_708, i_113097), NM(42), SITE(182223)), Value(3.0), 1) ? 0.58 : 0.48); (t274749 * (less(global(NM(10), SITE(182224)), Value(680.0), 1) ? (1.0 - ((62.0 - prof_113104) / num(H7_113107))) : 1.0)); })) : ({ 0.0; undefined; })))), Value((((!truthy(get(f3_113100, NM(62), SITE(182234))) && less(much2_113101, Value(3.0), 0)) && less(get(element(G.ART2_708, i_113097), NM(42), SITE(182235)), Value(3.0), 1)) ? (num(w_113095) * 0.46) : 0.0)), get(f3_113100, NM(62), SITE(182236)), get(f3_113100, NM(260), SITE(182237)), Value(function(w19763, "floor", 0, {f3_113100}, 2)), Value((truthy(({ const Value t274753 = self; invoke(t274753, NM(572), SITE(182238), nullptr, uint32_t(0)); })) ? 1.0 : 0.0))}), flat12_113111}; invoke(t274723, NM(451), SITE(182239), t274724, uint32_t(5)); }); }) : call(flat12_113111, undefined, nullptr, uint32_t(0)));
{
Value c2_113192 = ({ const Value t274756 = self; Value t274755 = get(t274756, NM(1063), SITE(182242)); if (!truthy(t274755)) { t274755 = construct(G.Cover_263, nullptr, uint32_t(0)); set(t274756, NM(1063), t274755, SITE(182243)); } t274755; });
if (less(({ const Value t274757 = c2_113192; ({ const Value t274758[] = {({ const Value t274760 = ({ const Value t274759 = get(self, NM(1849), SITE(182244)); !truthy(t274759) ? t274759 : Value(!truthy(get(self, NM(2592), SITE(182245)))); }); !truthy(t274760) ? t274760 : Value(!truthy(get(self, NM(143), SITE(182246)))); }), (truthy(({ const Value t274764 = get(self, NM(2529), SITE(182248)); !truthy(t274764) ? t274764 : ({ Value t274762; t274762 = ({ const Value t274763 = get(self, NM(1595), SITE(182249)); if (t274763.none()) goto L274761; get(t274763, NM(2360), SITE(182250)); }); L274761: t274762; }); })) ? null : get(self, NM(1595), SITE(182247))), (truthy(get(self, NM(2529), SITE(182253))) ? Value(0.0) : ({ const Value t274765 = get(t_113093, NM(1519), SITE(182251)); !t274765.none() ? t274765 : Value((num(get(t_113093, NM(1991), SITE(182252))) / 3.6)); })), ({ const Value t274767 = ({ const Value t274766 = get(self, NM(2641), SITE(182254)); !t274766.none() ? t274766 : get(self, NM(4220), SITE(182255)); }); !t274767.none() ? t274767 : Value(0.0); })}; invoke(t274757, NM(681), SITE(182256), t274758, uint32_t(4)); }); }), Value(0.0), 1)) {
{
Value C7_113193 = ({ const Value t274768 = get(self, NM(500), SITE(182257)); ({ const Value t274769[] = {get(self, NM(1911), SITE(182258))}; invoke(t274768, NM(480), SITE(182259), t274769, uint32_t(1)); }); }); Value q2_113194 = ({ const Value t274774 = ({ const Value t274772 = ({ const Value t274770 = listed({get(get(C7_113193, NM(329), SITE(182260)), NM(640), SITE(182261)), get(get(C7_113193, NM(329), SITE(182262)), NM(1461), SITE(182263))}); ({ const Value t274771[] = {Value(function(w19764, "", 1, {self}, 2))}; invoke(t274770, NM(16), SITE(182264), t274771, uint32_t(1)); }); }); ({ const Value t274773[] = {Value(function(w19765, "", 1, {}, 2))}; invoke(t274772, NM(208), SITE(182265), t274773, uint32_t(1)); }); }); truthy(t274774) ? t274774 : listed({Value(104.0), Value(112.0), Value(80.0)}); }); Value pick7_113195 = ({ Value t274776; t274776 = ({ const Value t274778 = ({ Value t274777 = G.GO3_5545; element(t274777, get(get(self, NM(76), SITE(182266)), NM(104), SITE(182267))); }); if (t274778.none()) goto L274775; ({ const Value t274779[] = {Value(function(w19766, "", 1, {C7_113193}, 2))}; invoke(t274778, NM(208), SITE(182268), t274779, uint32_t(1)); }); }); L274775: t274776; });
(void)({ const double t274780 = (truthy(get(f3_113100, NM(62), SITE(182269))) ? (num(H7_113107) * 0.42) : ((num(add(Value(Jmin(112.0, (num(H7_113107) * 0.3))), H7_113107)) - info_113105) / 2.0)); set(c2_113192, NM(58), Value(t274780), SITE(182270)); t274780; });
double lies4_113196 = Jmin(0.92, num(({ const Value t274781 = get(r4_113112, NM(613), SITE(182271)); truthy(t274781) ? t274781 : Value(0.0); }))); Value soil_113197 = ((lies4_113196 > 0.02) ? ({ const Value t274782 = q2_113194; ({ const Value t274783[] = {Value(function(w19767, "", 2, {Value(lies4_113196)}, 2))}; invoke(t274782, NM(16), SITE(182272), t274783, uint32_t(1)); }); }) : q2_113194);
(void)({ const Value t274784 = c2_113192; ({ const Value t274785[] = {x_113094, box11_113110, get(r4_113112, NM(189), SITE(182273)), ({ Value t274787; t274787 = ({ const Value t274788 = get(r4_113112, NM(189), SITE(182274)); if (t274788.none()) goto L274786; const Value t274789 = get(t274788, NM(193), SITE(182275)); if (t274789.none()) goto L274786; ({ const Value t274790[] = {soil_113197}; call(t274789, t274788, t274790, uint32_t(1)); }); }); L274786: t274787; }), ({ const Value t274794 = ({ Value t274792; t274792 = ({ const Value t274793 = get(self, NM(1595), SITE(182276)); if (t274793.none()) goto L274791; get(t274793, NM(579), SITE(182277)); }); L274791: t274792; }); !t274794.none() ? t274794 : Value((truthy(get(f3_113100, NM(62), SITE(182278))) ? 0.3 : 0.5)); }), ({ const Value t274807 = ({ const Value t274806 = ({ const Value t274805 = ({ Value t274796; t274796 = get(({ const Value t274797 = get(self, NM(2529), SITE(182279)); if (t274797.none()) goto L274795; get(t274797, NM(1830), SITE(182280)); }), NM(91), SITE(182281)); L274795: t274796; }); truthy(t274805) ? t274805 : (truthy(({ const Value t274804 = ({ const Value t274802 = get(self, NM(4194), SITE(182283)); !truthy(t274802) ? t274802 : Value(({ Value t274801 = element(get(self, NM(4194), SITE(182284)), 2.0); equal(t274801, get(get(self, NM(76), SITE(182285)), NM(104), SITE(182286))); })); }); !truthy(t274804) ? t274804 : Value((std::fabs(({ Value t274803 = element(get(self, NM(4194), SITE(182287)), 0.0); (num(t274803) - num(get(self, NM(1911), SITE(182288)))); })) < 60.0)); })) ? element(get(self, NM(4194), SITE(182282)), 1.0) : ({ Value t274799; t274799 = ({ const Value t274800 = pick7_113195; if (t274800.none()) goto L274798; element(t274800, 1.0); }); L274798: t274799; })); }); truthy(t274806) ? t274806 : get(get(C7_113193, NM(329), SITE(182289)), NM(91), SITE(182290)); }); truthy(t274807) ? t274807 : TX(2); }), Value(Jmod(num(get(C7_113193, NM(486), SITE(182291))), 9973.0)), get(c2_113192, NM(58), SITE(182292))}; invoke(t274784, NM(451), SITE(182293), t274785, uint32_t(8)); }); });
}
}
}
(void)({ const Value t274808 = get(r4_113112, NM(188), SITE(182294)); set(self, NM(4199), t274808, SITE(182295)); t274808; });
(void)({ const bool t274810 = ({ Value t274809 = get(r4_113112, NM(1522), SITE(182296)); less(t274809, Value((truthy(get(self, NM(65), SITE(182297))) ? 0.12 : 0.3)), 1); }); set(self, NM(65), Value(t274810), SITE(182298)); t274810; });
(void)({ const Value t274811 = get(r4_113112, NM(1522), SITE(182299)); set(self, NM(1522), t274811, SITE(182300)); t274811; });
(void)({ const Value t274813 = (truthy(get(r4_113112, NM(189), SITE(182304))) ? ({ const Value t274812[] = {get(r4_113112, NM(189), SITE(182301)), get(self, NM(500), SITE(182302)), get(self, NM(1911), SITE(182303))}; call(G.within_349, undefined, t274812, uint32_t(3)); }) : null); set(self, NM(756), t274813, SITE(182305)); t274813; });
(void)({ const Value t274814 = get(r4_113112, NM(190), SITE(182306)); set(self, NM(190), t274814, SITE(182307)); t274814; });
(void)({ const Value t274815 = get(r4_113112, NM(372), SITE(182308)); set(self, NM(372), t274815, SITE(182309)); t274815; });
(void)({ const Value t274816 = get(r4_113112, NM(66), SITE(182310)); set(self, NM(66), t274816, SITE(182311)); t274816; });
(void)({ const Value t274819 = ({ const Value t274818 = self; Value t274817 = get(t274818, NM(2186), SITE(182312)); if (!truthy(t274817)) { t274817 = construct(G.RoadFeel_5540, nullptr, uint32_t(0)); set(t274818, NM(2186), t274817, SITE(182313)); } t274817; }); ({ const Value t274820[] = {made(SHAPE(2760), {get(self, NM(500), SITE(182314)), get(r4_113112, NM(501), SITE(182315)), get(self, NM(1911), SITE(182316)), ({ const Value t274821 = get(t_113093, NM(1519), SITE(182317)); !t274821.none() ? t274821 : Value((num(get(t_113093, NM(1991), SITE(182318))) / 3.6)); }), Value(({ Value t274825 = get(({ const Value t274822 = get(element(G.ART2_708, i_113097), NM(236), SITE(182319)); ({ const Value t274823[] = {Value((-1.0))}; invoke(t274822, NM(81), SITE(182320), t274823, uint32_t(1)); }); }), NM(7), SITE(182321)); (num(t274825) - (num(({ Value t274824 = get(element(G.ART2_708, i_113097), NM(166), SITE(182322)); add(t274824, get(element(G.ART2_708, i_113097), NM(394), SITE(182323))); })) / 2.0)); })), get(self, NM(4220), SITE(182324)), ({ Value t274827; t274827 = ({ const Value t274828 = get(get(self, NM(2202), SITE(182325)), NM(186), SITE(182326)); if (t274828.none()) goto L274826; get(t274828, NM(2690), SITE(182327)); }); L274826: t274827; }), get(get(self, NM(2202), SITE(182328)), NM(435), SITE(182329)), ({ const Value t274829 = get(get(self, NM(2202), SITE(182330)), NM(271), SITE(182331)); truthy(t274829) ? t274829 : Value(0.0); }), Value(less(get(g_113098, NM(702), SITE(182332)), Value(2.0), 1)), get(({ const Value t274830[] = {get(self, NM(500), SITE(182333))}; call(G.liveOf_2669, undefined, t274830, uint32_t(1)); }), NM(827), SITE(182334)), get(r4_113112, NM(613), SITE(182335)), get(get(r4_113112, NM(501), SITE(182336)), NM(754), SITE(182337)), Value((less(get(get(self, NM(1098), SITE(182338)), NM(442), SITE(182339)), Value(0.4), 1) || !!truthy(get(self, NM(143), SITE(182340))))), (truthy(get(self, NM(143), SITE(182342))) ? null : get(self, NM(1098), SITE(182341)))}), Value(function(w19768, "", 2, {self}, 2))}; invoke(t274819, NM(681), SITE(182343), t274820, uint32_t(2)); }); });
{
Value A3_113205 = get(self, NM(756), SITE(182344)); double l2_113206 = (truthy(A3_113205) ? (num(({ Value t274832 = ({ Value t274831 = element(A3_113205, 0.0); add(t274831, element(A3_113205, 1.0)); }); add(t274832, element(A3_113205, 2.0)); })) / 3.0) : 0.0); double p_113207 = (l2_113206 * ({ Value t274850 = ({ const Value t274833 = get(r4_113112, NM(613), SITE(182345)); truthy(t274833) ? t274833 : Value(0.0); }); Value t274851 = ({ const Value t274837 = ({ Value t274835; t274835 = ({ const Value t274836 = get(r4_113112, NM(189), SITE(182346)); if (t274836.none()) goto L274834; get(t274836, NM(1246), SITE(182347)); }); L274834: t274835; }); truthy(t274837) ? t274837 : Value(0.0); }); Value t274852 = ({ const Value t274838 = get(get(r4_113112, NM(501), SITE(182348)), NM(534), SITE(182349)); truthy(t274838) ? t274838 : Value(0.0); }); double t274853 = (truthy(({ Value t274840; t274840 = ({ const Value t274842 = ({ const Value t274841 = get(get(get(self, NM(500), SITE(182350)), NM(104), SITE(182351)), NM(675), SITE(182352)); if (t274841.none()) goto L274839; element(t274841, get(get(r4_113112, NM(501), SITE(182353)), NM(650), SITE(182354))); }); if (t274842.none()) goto L274839; get(t274842, NM(744), SITE(182355)); }); L274839: t274840; })) ? 0.7 : 0.0); double t274854 = (truthy(get(get(get(self, NM(500), SITE(182356)), NM(104), SITE(182357)), NM(1064), SITE(182358))) ? 0.9 : 0.0); Jmax(Jmax(Jmax(Jmax(Jmax(Jmax(num(t274850), num(t274851)), num(t274852)), t274853), t274854), num(({ const Value t274849 = ({ const Value t274848 = ({ const Value t274844 = get(self, NM(1849), SITE(182359)); !truthy(t274844) ? t274844 : Value(equal(get(({ const Value t274843 = get(self, NM(3849), SITE(182360)); invoke(t274843, NM(4190), SITE(182361), nullptr, uint32_t(0)); }), NM(956), SITE(182362)), Value(1.0))); }); !truthy(t274848) ? t274848 : ({ Value t274846; t274846 = ({ const Value t274847 = get(self, NM(1595), SITE(182363)); if (t274847.none()) goto L274845; get(t274847, NM(1223), SITE(182364)); }); L274845: t274846; }); }); truthy(t274849) ? t274849 : Value(0.0); }))), 0.3); }));
(void)({ const Value t274855 = G.EYE_113; const Value t274857 = get(t274855, NM(36), SITE(182365)); const Value t274858 = add(t274857, Value((({ Value t274860 = ({ const Value t274859[] = {Value(((p_113207 - 0.3) / 0.2))}; call(G.clamp35_5553, undefined, t274859, uint32_t(1)); }); (num(t274860) - num(get(G.EYE_113, NM(36), SITE(182366)))); }) * 0.06))); set(t274855, NM(36), t274858, SITE(182367)); t274858; });
(void)({ const double t274861 = p_113207; set(self, NM(323), Value(t274861), SITE(182368)); t274861; });
Value B14_113208 = get(get(global(NM(5), SITE(182369)), NM(6), SITE(182370)), NM(18), SITE(182371)); Value on14_113209 = ({ const Value t274862 = B14_113208; ({ const Value t274863[] = {TX(290)}; invoke(t274862, NM(2082), SITE(182372), t274863, uint32_t(1)); }); });
if ((truthy(on14_113209) ? less(get(G.EYE_113, NM(36), SITE(182373)), Value(0.35), 0) : less(get(G.EYE_113, NM(36), SITE(182374)), Value(0.65), 1))) {
(void)({ const Value t274864 = B14_113208; ({ const Value t274865[] = {TX(290), Value(!truthy(on14_113209))}; invoke(t274864, NM(19), SITE(182375), t274865, uint32_t(2)); }); });
}
}
(void)({ const Value t274867 = ({ const Value t274866 = get(get(r4_113112, NM(501), SITE(182376)), NM(754), SITE(182377)); truthy(t274866) ? t274866 : Value(0.0); }); set(self, NM(4209), t274867, SITE(182378)); t274867; });
(void)({ const Value t274869 = ({ const Value t274868 = get(r4_113112, NM(613), SITE(182379)); truthy(t274868) ? t274868 : Value(0.0); }); set(self, NM(4210), t274869, SITE(182380)); t274869; });
(void)({ const Value t274870 = get(get(r4_113112, NM(501), SITE(182381)), NM(92), SITE(182382)); set(self, NM(92), t274870, SITE(182383)); t274870; });
(void)({ const bool t274871 = !!truthy(get(get(r4_113112, NM(501), SITE(182384)), NM(751), SITE(182385))); set(self, NM(590), Value(t274871), SITE(182386)); t274871; });
(void)({ const bool t274872 = !!truthy(get(get(r4_113112, NM(501), SITE(182387)), NM(720), SITE(182388))); set(self, NM(720), Value(t274872), SITE(182389)); t274872; });
Value o_113113 = ({ const Value t274873 = get(self, NM(500), SITE(182390)); ({ const Value t274874[] = {get(self, NM(1911), SITE(182391)), get(self, NM(488), SITE(182392))}; invoke(t274873, NM(81), SITE(182393), t274874, uint32_t(2)); }); }); double hh_113114 = std::floor(Jmod(num(get(self, NM(488), SITE(182394))), 24.0)); double mm_113115 = std::floor((Jmod(num(get(self, NM(488), SITE(182395))), 1.0) * 60.0)); double y_113116 = (({ double t274875 = ((num(H7_113107) - num(lie2_113106)) - info_113105); (t274875 - (truthy(get(f3_113100, NM(62), SITE(182397))) ? (num(get(f3_113100, NM(3853), SITE(182396))) - info_113105) : 0.0)); }) + 12.0); Value up6_113117 = ({ const Value t274876 = self; ({ const Value t274877[] = {Value((num(get(o_113113, NM(674), SITE(182398))) * 100.0))}; invoke(t274876, NM(700), SITE(182399), t274877, uint32_t(1)); }); });
(void)({ const Value t274878 = TX(13); set(x_113094, NM(31), t274878, SITE(182400)); t274878; });
{

{
double go4_113217 = (truthy(get(self, NM(530), SITE(182401))) ? 0.3 : 1.0);
(void)({ const Value t274881 = (({ Value t274880 = get(self, NM(1052), SITE(182404)); equal(t274880, ({ 0.0; undefined; })); }) ? Value(go4_113217) : ({ Value t274879 = get(self, NM(1052), SITE(182402)); add(t274879, Value(((go4_113217 - num(get(self, NM(1052), SITE(182403)))) * 0.08))); })); set(self, NM(1052), t274881, SITE(182405)); t274881; });
}
if (truthy(get(f3_113100, NM(13), SITE(182406)))) {
(void)({ double t274883 = ({ Value t274882 = add(get(f3_113100, NM(13), SITE(182407)), Value(34.0)); (num(t274882) * (0.35 + (0.3 * num(get(self, NM(1052), SITE(182408)))))); }); f19770(0.0, Value(t274883), (0.5 * num(get(self, NM(1052), SITE(182409)))), Value(0.0), x_113094, w_113095); });
}
if (truthy(({ const Value t274886 = ({ const Value t274885 = ({ const double t274884 = foot8_113108; !truthy(t274884) ? Value(t274884) : Value(less(much2_113101, Value(3.0), 0)); }); !truthy(t274885) ? t274885 : get(self, NM(1849), SITE(182410)); }); !truthy(t274886) ? t274886 : Value(equal(get(g_113098, NM(956), SITE(182411)), Value(1.0))); }))) {
{
double s2_113218 = ((num(H7_113107) - num(get(f3_113100, NM(3853), SITE(182412)))) - 14.0);
(void)f19770((s2_113218 - 40.0), Value(s2_113218), 0.0, Value(0.56), x_113094, w_113095);
(void)f19770(s2_113218, H7_113107, 0.56, Value(0.82), x_113094, w_113095);
}
} else {
if (truthy(foot8_113108)) {
(void)({ double t274887 = (num(H7_113107) - foot8_113108); f19770(t274887, H7_113107, 0.0, element(listed({Value(0.78), Value(0.6), Value(0.5), Value((truthy(get(self, NM(530), SITE(182413))) ? 0.0 : 0.5))}), much2_113101), x_113094, w_113095); });
} else {
if (truthy(info_113105)) {
{
double a2_113219 = (truthy(({ const Value t274888 = get(self, NM(1849), SITE(182414)); !truthy(t274888) ? t274888 : Value(equal(get(g_113098, NM(956), SITE(182415)), Value(1.0))); })) ? 0.86 : 0.62);
(void)({ double t274889 = ((num(H7_113107) - info_113105) - 22.0); f19770(t274889, Value((num(H7_113107) - info_113105)), 0.0, Value(a2_113219), x_113094, w_113095); });
(void)({ const Value t274890 = glue({TX(21), Value(a2_113219), TX(22)}); set(x_113094, NM(27), t274890, SITE(182416)); t274890; });
(void)({ const Value t274891 = x_113094; ({ const Value t274892[] = {Value(0.0), Value((num(H7_113107) - info_113105)), w_113095, Value(info_113105)}; invoke(t274891, NM(46), SITE(182417), t274892, uint32_t(4)); }); });
}
}
}
}
{
(void)({ const Value t274897 = ({ const Value t274896 = ({ const Value t274895 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t274895) ? t274895 : Value(!truthy(({ const Value t274893 = get(get(global(NM(5), SITE(182418)), NM(6), SITE(182419)), NM(18), SITE(182420)); ({ const Value t274894[] = {TX(2903)}; invoke(t274893, NM(2082), SITE(182421), t274894, uint32_t(1)); }); }))); }); !truthy(t274896) ? t274896 : Value((less(get(t_113093, NM(2000), SITE(182422)), Value(99.5), 0) || less(get(t_113093, NM(2007), SITE(182423)), Value(99.5), 0))); }); set(self, NM(4232), t274897, SITE(182424)); t274897; });
Value L5_113220 = ({ const Value t274898 = self; ({ const Value t274899[] = {f3_113100, w_113095, Value(y_113116), H7_113107}; invoke(t274898, NM(433), SITE(182425), t274899, uint32_t(4)); }); }); Value a2_113221 = (truthy(({ const Value t274902 = ({ const Value t274901 = get(f3_113100, NM(62), SITE(182427)); !truthy(t274901) ? t274901 : get(get(self, NM(76), SITE(182428)), NM(682), SITE(182429)); }); !truthy(t274902) ? t274902 : Value(less(much2_113101, Value(2.0), 0)); })) ? (truthy(L5_113220) ? Value(1.0) : ({ const Value t274900[] = {Value(((1.0 - num(get(self, NM(1052), SITE(182426)))) / 0.7))}; call(G.clamp35_5553, undefined, t274900, uint32_t(1)); })) : Value(0.0));
(void)({ const Value t274903 = L5_113220; set(self, NM(535), t274903, SITE(182430)); t274903; });
if (truthy(({ const Value t274910 = ({ const Value t274909 = ({ const Value t274906 = ({ const Value t274905 = ({ const Value t274904 = get(f3_113100, NM(62), SITE(182431)); !truthy(t274904) ? t274904 : Value(!truthy(much2_113101)); }); !truthy(t274905) ? t274905 : get(self, NM(1849), SITE(182432)); }); !truthy(t274906) ? t274906 : get(self, NM(1595), SITE(182433)); }); !truthy(t274909) ? t274909 : ({ const Value t274907 = get(get(global(NM(5), SITE(182434)), NM(6), SITE(182435)), NM(18), SITE(182436)); ({ const Value t274908[] = {TX(5117)}; invoke(t274907, NM(2082), SITE(182437), t274908, uint32_t(1)); }); }); }); !truthy(t274910) ? t274910 : get(f3_113100, NM(4233), SITE(182438)); }))) {
{
Value m4_113222 = get(f3_113100, NM(4233), SITE(182439));
(void)({ double t274912 = (num(get(m4_113222, NM(12), SITE(182440))) - 12.0); double t274913 = ({ Value t274911 = get(m4_113222, NM(2081), SITE(182441)); (num(t274911) - (truthy(get(f3_113100, NM(137), SITE(182442))) ? 80.0 : 114.0)); }); Value t274914 = add(get(m4_113222, NM(595), SITE(182443)), Value(12.0)); f7(x_113094, t274912, t274913, t274914, add(get(m4_113222, NM(2081), SITE(182444)), Value(6.0)), MISSING); });
}
}
if (less(a2_113221, Value(0.02), 1)) {
{
(void)({ const Value t274915 = x_113094; invoke(t274915, NM(35), SITE(182445), nullptr, uint32_t(0)); });
(void)({ const Value t274916 = a2_113221; set(x_113094, NM(30), t274916, SITE(182446)); t274916; });
if (truthy(({ const Value t274919 = L5_113220; !truthy(t274919) ? t274919 : ({ const Value t274917 = get(get(global(NM(5), SITE(182447)), NM(6), SITE(182448)), NM(18), SITE(182449)); ({ const Value t274918[] = {TX(5117)}; invoke(t274917, NM(2082), SITE(182450), t274918, uint32_t(1)); }); }); }))) {
(void)({ double t274922 = (num(get(L5_113220, NM(7), SITE(182451))) - 12.0); double t274923 = (num(get(L5_113220, NM(8), SITE(182452))) - 4.0); Value t274924 = add(({ Value t274920 = get(L5_113220, NM(7), SITE(182453)); add(t274920, get(L5_113220, NM(4), SITE(182454))); }), Value(12.0)); f7(x_113094, t274922, t274923, t274924, add(({ Value t274921 = get(L5_113220, NM(8), SITE(182455)); add(t274921, get(L5_113220, NM(140), SITE(182456))); }), Value(4.0)), MISSING); });
}
(void)({ const Value t274925 = self; ({ const Value t274926[] = {x_113094, ({ const Value t274927 = L5_113220; truthy(t274927) ? t274927 : made(SHAPE(2233), {Value((num(w_113095) * 0.22)), Value(1.0), Value((num(w_113095) * 0.56)), Value(48.0)}); }), get(self, NM(500), SITE(182457)), made(SHAPE(2761), {get(self, NM(1911), SITE(182458)), get(self, NM(488), SITE(182459)), Value(((mph_113099 ? 10.0 : 8.0) * (truthy(({ const Value t274928 = L5_113220; !truthy(t274928) ? t274928 : Value(less(get(L5_113220, NM(4), SITE(182461)), Value(300.0), 0)); })) ? (less(get(L5_113220, NM(4), SITE(182460)), Value(160.0), 0) ? 0.5 : 0.75) : 1.0))), (mph_113099 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t274925, NM(4238), SITE(182462), t274926, uint32_t(4)); }); });
(void)({ const Value t274929 = x_113094; invoke(t274929, NM(40), SITE(182463), nullptr, uint32_t(0)); });
}
}
}
}
if (less(much2_113101, Value(2.0), 0)) {
(void)({ const Value t274930 = self; ({ const Value t274931[] = {x_113094, (truthy(get(f3_113100, NM(62), SITE(182466))) ? Value(((2.0 * num(get(get(self, NM(1044), SITE(182464)), NM(7), SITE(182465)))) + 40.0)) : w_113095), Value((truthy(get(f3_113100, NM(62), SITE(182469))) ? (num(get(get(self, NM(1044), SITE(182467)), NM(8), SITE(182468))) - 12.0) : (y_113116 - (truthy(much2_113101) ? 44.0 : 66.0))))}; invoke(t274930, NM(4242), SITE(182470), t274931, uint32_t(3)); }); });
}
if ((!truthy(get(f3_113100, NM(62), SITE(182471))) && less(much2_113101, Value(3.0), 0))) {
{
double top3_113223 = ({ double t274933 = ((num(H7_113107) - info_113105) - 8.0); (t274933 - (truthy(({ const Value t274932 = get(self, NM(2529), SITE(182472)); !truthy(t274932) ? t274932 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); })) ? 36.0 : 0.0)); }); Value in__113224 = (truthy(({ const Value t274940 = ({ const Value t274935 = get(get(global(NM(5), SITE(182474)), NM(6), SITE(182475)), NM(18), SITE(182476)); ({ const Value t274936[] = {TX(5117)}; invoke(t274935, NM(2082), SITE(182477), t274936, uint32_t(1)); }); }); !truthy(t274940) ? t274940 : ({ Value t274938; t274938 = ({ const Value t274939 = get(self, NM(1595), SITE(182478)); if (t274939.none()) goto L274937; get(t274939, NM(2630), SITE(182479)); }); L274937: t274938; }); })) ? ({ const Value t274934[] = {get(self, NM(1595), SITE(182473)), Value(0.0), w_113095}; call(G.crest_47, undefined, t274934, uint32_t(3)); }) : Value(9999.0)); double lane3_113225 = (num(({ const Value t274941 = get(st6_113109, NM(433), SITE(182480)); !t274941.none() ? t274941 : Value(0.9); })) * num(H7_113107)); double car3_113226 = ((!truthy(get(self, NM(1849), SITE(182483))) && (lane3_113225 > (top3_113223 - 24.0))) ? ((lane3_113225 - ({ Value t274943 = get(element(G.ART2_708, i_113097), NM(42), SITE(182481)); (num(t274943) * num(({ const Value t274942 = get(self, NM(4199), SITE(182482)); truthy(t274942) ? t274942 : Value(14.0); }))); })) - 12.0) : top3_113223);
(void)({ const Value t274944[] = {Value((less(in__113224, Value(9000.0), 0) ? (num(in__113224) - 8.0) : car3_113226))}; call(G.tell_46, undefined, t274944, uint32_t(1)); });
}
}
if (truthy(({ const Value t274948 = ({ const Value t274945 = get(f3_113100, NM(62), SITE(182484)); !truthy(t274945) ? t274945 : Value(less(much2_113101, Value(3.0), 0)); }); !truthy(t274948) ? t274948 : Value(!truthy(({ const Value t274946 = get(get(global(NM(5), SITE(182485)), NM(6), SITE(182486)), NM(18), SITE(182487)); ({ const Value t274947[] = {TX(5117)}; invoke(t274946, NM(2082), SITE(182488), t274947, uint32_t(1)); }); }))); }))) {
(void)({ const Value t274949[] = {x_113094, w_113095, Value((num(h4_113096) * 0.38)), h4_113096, Value(({ double t274951 = (0.35 + (0.16 * num(({ const Value t274950 = get(G.HUD_71, NM(1444), SITE(182489)); truthy(t274950) ? t274950 : Value(0.0); })))); (t274951 * num(get(G.EYE_113, NM(36), SITE(182490)))); }))}; call(G.dusk_102, undefined, t274949, uint32_t(5)); });
}
Value soft9_113119 = (truthy(get(f3_113100, NM(62), SITE(182492))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(211), SITE(182491)));
(void)({ const Value t274953 = ({ const Value t274952[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t274952, uint32_t(2)); }); set(x_113094, NM(26), t274953, SITE(182493)); t274953; });
(void)({ const Value t274954 = TX(13); set(x_113094, NM(31), t274954, SITE(182494)); t274954; });
Value l_113120 = get(f3_113100, NM(117), SITE(182495)); double e_113121 = (num(w_113095) - num(get(f3_113100, NM(61), SITE(182496)))); double m3_113122 = (e_113121 - num(l_113120));
Value inside13_113123 = ({ const bool t274957 = !!truthy(get(self, NM(1595), SITE(182497))); !t274957 ? Value(t274957) : ({ const Value t274955 = get(get(global(NM(5), SITE(182498)), NM(6), SITE(182499)), NM(18), SITE(182500)); ({ const Value t274956[] = {TX(5117)}; invoke(t274955, NM(2082), SITE(182501), t274956, uint32_t(1)); }); }); });
Value trip4_113124 = (({ Value t274961 = get(self, NM(792), SITE(182506)); less(t274961, get(self, NM(2591), SITE(182507)), 1); }) ? glue({({ const Value t274959 = Value(f19769(Value(({ Value t274958 = get(self, NM(792), SITE(182502)); (num(t274958) - num(get(self, NM(2591), SITE(182503)))); })), mph_113099)); ({ const Value t274960[] = {Value(1.0)}; invoke(t274959, NM(437), SITE(182504), t274960, uint32_t(1)); }); }), TX(67), (mph_113099 ? TX(1251) : TX(762)), TX(2640)}) : (truthy(get(self, NM(792), SITE(182505))) ? TX(3486) : TX(2))); Value TRIP0_113125 = TX(14740);
Value lay5_113126 = Value(function(w19771, "lay5", 2, {l_113120, x_113094, Value(e_113121), inside13_113123, Value(reinterpret_cast<uint64_t>(wedge2_113129), 0), soft9_113119, Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0), self}, 2));

Value peak3_113128 = Value(function(w19781, "peak3", 2, {x_113094, soft9_113119}, 2));
if ((std::fabs(num(up6_113117)) > 0.4)) {
(void)({ const bool t274962 = less(up6_113117, Value(0.0), 0); set(self, NM(1257), Value(t274962), SITE(182508)); t274962; });
}
wedge2_113129->v = Value(function(w19782, "wedge2", 2, {x_113094, soft9_113119, self}, 2));
bool narrow2_113130 = (m3_113122 < 380.0);
if (narrow2_113130) {
(void)({ const Value t274964 = ({ const Value t274963[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t274963, uint32_t(2)); }); set(x_113094, NM(26), t274964, SITE(182509)); t274964; });
}
Value ft_113131 = (mph_113099 ? TX(2995) : TX(249)); Value len3_113132 = (mph_113099 ? TX(1251) : TX(762)); Value limit_113133 = (truthy(get(o_113113, NM(733), SITE(182512))) ? glue({TX(14741), (mph_113099 ? Value((Jround(((num(get(o_113113, NM(733), SITE(182510))) / 1.609) / 5.0)) * 5.0)) : get(o_113113, NM(733), SITE(182511)))}) : TX(14742)); Value dry6_113134 = (truthy(({ const Value t274966 = ({ const Value t274965 = get(t_113093, NM(2696), SITE(182514)); truthy(t274965) ? t274965 : Value(less(get(t_113093, NM(2616), SITE(182515)), Value(30.0), 0)); }); !truthy(t274966) ? t274966 : Value(less(get(t_113093, NM(2616), SITE(182516)), Value(0.0), 3)); })) ? glue({TX(14743), Value(Jround(f19769(Value((num(get(t_113093, NM(2616), SITE(182513))) * 1000.0)), mph_113099))), TX(67), len3_113132}) : TX(2));
if ((f19769(Value((num(get(t_113093, NM(2616), SITE(182517))) * 1000.0)), mph_113099) > 990.0)) {
(void)({ const Value t274967 = i_113097; set(self, NM(4243), t274967, SITE(182518)); t274967; });
}
bool long4_113135 = equal(get(self, NM(4243), SITE(182519)), i_113097);
pour_113136->v = Value((less(get(self, NM(1267), SITE(182520)), Value(0.0), 1) && less(get(t_113093, NM(2585), SITE(182521)), Value(0.0), 1))); fuel2_113137->v = glue({TX(14744), ({ const Value t274968[] = {get(t_113093, NM(2585), SITE(182522))}; call(G.litres_90, undefined, t274968, uint32_t(1)); }), TX(67), ({ const Value t274969 = G.U_21; ({ const Value t274970[] = {TX(5326)}; invoke(t274969, NM(91), SITE(182523), t274970, uint32_t(1)); }); })}); Value FUEL0_113138 = glue({TX(14745), ({ const Value t274971 = G.U_21; ({ const Value t274972[] = {TX(5326)}; invoke(t274971, NM(91), SITE(182524), t274972, uint32_t(1)); }); })}); level2_113139->v = Value(function(w19783, "level2", 2, {x_113094, FUEL0_113138, t_113093, self}, 2));
Value top__113141 = (truthy(get(o_113113, NM(733), SITE(182527))) ? (mph_113099 ? Value((Jround(((num(get(o_113113, NM(733), SITE(182525))) / 1.609) / 5.0)) * 5.0)) : get(o_113113, NM(733), SITE(182526))) : Value(0.0)); bool over25_113142 = (less(top__113141, Value(0.0), 1) && ({ double t274975 = ({ double t274974 = std::fabs(num(({ const Value t274973 = get(t_113093, NM(1991), SITE(182528)); truthy(t274973) ? t274973 : Value(0.0); }))); (t274974 * num(get(G.U_21, NM(152), SITE(182529)))); }); (t274975 > ((num(top__113141) * 1.03) + 1.0)); })); Value S44_113143 = get(G.HUD_71, NM(1173), SITE(182530));
(void)({ const Value t274976 = top__113141; set(S44_113143, NM(13), t274976, SITE(182531)); t274976; });
(void)({ const bool t274977 = (mph_113099 && (equal(get(G.U_21, NM(1221), SITE(182532)), Value(1.0)) || equal(get(get(get(self, NM(500), SITE(182533)), NM(104), SITE(182534)), NM(1427), SITE(182535)), TX(758)))); set(S44_113143, NM(2666), Value(t274977), SITE(182536)); t274977; });
(void)({ const bool t274982 = (truthy(get(self, NM(2529), SITE(182541))) ? !!truthy(({ Value t274979; t274979 = ({ const Value t274981 = ({ const Value t274980 = get(get(self, NM(2529), SITE(182537)), NM(653), SITE(182538)); if (t274980.none()) goto L274978; get(t274980, NM(806), SITE(182539)); }); if (t274981.none()) goto L274978; get(t274981, NM(845), SITE(182540)); }); L274978: t274979; })) : over25_113142); set(S44_113143, NM(159), Value(t274982), SITE(182542)); t274982; });
(void)({ const bool t274983 = !!truthy(dry6_113134); set(S44_113143, NM(433), Value(t274983), SITE(182543)); t274983; });
(void)({ const Value t274984 = pour_113136->v; set(S44_113143, NM(1267), t274984, SITE(182544)); t274984; });
(void)({ const double t274988 = ({ Value t274987 = get(t_113093, NM(2585), SITE(182545)); (num(t274987) / num(({ const Value t274986 = ({ const Value t274985 = get(self, NM(775), SITE(182546)); truthy(t274985) ? t274985 : get(t_113093, NM(2585), SITE(182547)); }); truthy(t274986) ? t274986 : Value(1.0); }))); }); set(S44_113143, NM(280), Value(t274988), SITE(182548)); t274988; });
(void)({ const bool t274989 = long4_113135; set(S44_113143, NM(282), Value(t274989), SITE(182549)); t274989; });
(void)({ const Value t274990 = (less(get(t_113093, NM(2616), SITE(182552)), Value(0.0), 1) ? Value(toStr(Value(Jround(f19769(Value((num(get(t_113093, NM(2616), SITE(182550))) * 1000.0)), mph_113099))))) : (less(get(t_113093, NM(2585), SITE(182551)), Value(0.0), 1) ? TX(2920) : TX(10))); set(S44_113143, NM(2616), t274990, SITE(182553)); t274990; });
(void)({ const Value t274991 = len3_113132; set(S44_113143, NM(85), t274991, SITE(182554)); t274991; });
(void)({ const Value t274995 = (truthy(get(self, NM(792), SITE(182559))) ? listed({TX(2900), ({ const Value t274993 = Value(Jmax(0.0, f19769(Value(({ Value t274992 = get(self, NM(792), SITE(182555)); (num(t274992) - num(get(self, NM(2591), SITE(182556)))); })), mph_113099))); ({ const Value t274994[] = {Value(1.0)}; invoke(t274993, NM(437), SITE(182557), t274994, uint32_t(1)); }); }), len3_113132, get(G.C_30, NM(39), SITE(182558)), TX(2901)}) : null); set(S44_113143, NM(792), t274995, SITE(182560)); t274995; });
{
Value k_113267 = get(self, NM(113), SITE(182561)); Value s2_113268 = get(self, NM(1911), SITE(182562));
if (((((!truthy(k_113267) || ({ Value t274996 = get(k_113267, NM(4), SITE(182563)); !equal(t274996, get(self, NM(500), SITE(182564))); })) || less(s2_113268, get(k_113267, NM(103), SITE(182565)), 1)) || less(s2_113268, Value((num(get(k_113267, NM(123), SITE(182566))) - 50.0)), 0)) || (less(get(k_113267, NM(103), SITE(182567)), Value(100000000.0), 1) && less(s2_113268, add(get(k_113267, NM(123), SITE(182568)), Value(5000.0)), 1)))) {
{
Value q2_113271 = ({ const Value t274997 = get(self, NM(500), SITE(182569)); ({ const Value t274998[] = {s2_113268, TX(54)}; invoke(t274997, NM(682), SITE(182570), t274998, uint32_t(2)); }); });
(void)({ const Value t274999 = made(SHAPE(2762), {get(self, NM(500), SITE(182571)), s2_113268, (truthy(q2_113271) ? get(q2_113271, NM(103), SITE(182572)) : Value(1000000000.0))}); set(self, NM(113), t274999, SITE(182573)); t274999; });
}
}
double m4_113269 = (num(get(get(self, NM(113), SITE(182574)), NM(103), SITE(182575))) - num(s2_113268)); double v_113270 = f19769(Value(m4_113269), mph_113099);
(void)({ const Value t275002 = ((m4_113269 > 100000000.0) ? null : listed({TX(14746), ({ const Value t275000 = Value(v_113270); ({ const Value t275001[] = {Value(((v_113270 < 99.95) ? 1.0 : 0.0))}; invoke(t275000, NM(437), SITE(182576), t275001, uint32_t(1)); }); }), len3_113132, get(G.C_30, NM(39), SITE(182577)), TX(2901)})); set(S44_113143, NM(113), t275002, SITE(182578)); t275002; });
}
(void)({ const Value t275005 = glue({Value(hh_113114), TX(115), ({ const Value t275003 = Value(toStr(Value(mm_113115))); ({ const Value t275004[] = {Value(2.0), TX(10)}; invoke(t275003, NM(1194), SITE(182579), t275004, uint32_t(2)); }); })}); set(S44_113143, NM(502), t275005, SITE(182580)); t275005; });
(void)({ const Value t275008 = glue({(less(up6_113117, Value(0.5), 1) ? TX(2973) : (less(up6_113117, Value((-0.5)), 0) ? TX(5095) : TX(2))), ({ const Value t275006 = Value(std::fabs(num(up6_113117))); ({ const Value t275007[] = {Value(0.0)}; invoke(t275006, NM(437), SITE(182581), t275007, uint32_t(1)); }); })}); set(S44_113143, NM(700), t275008, SITE(182582)); t275008; });
{
Value q2_113272 = ({ const Value t275012 = ({ Value t275010; t275010 = ({ const Value t275011 = get(self, NM(4204), SITE(182583)); if (t275011.none()) goto L275009; get(t275011, NM(39), SITE(182584)); }); L275009: t275010; }); truthy(t275012) ? t275012 : TX(2); }); Value i2_113273 = ({ const Value t275013 = q2_113272; ({ const Value t275014[] = {TX(67)}; invoke(t275013, NM(229), SITE(182585), t275014, uint32_t(1)); }); });
(void)({ const Value t275019 = (less(i2_113273, Value(0.0), 1) ? listed({({ const Value t275015 = q2_113272; ({ const Value t275016[] = {Value(0.0), i2_113273}; invoke(t275015, NM(74), SITE(182586), t275016, uint32_t(2)); }); }), ({ const Value t275017 = q2_113272; ({ const Value t275018[] = {add(i2_113273, Value(1.0))}; invoke(t275017, NM(74), SITE(182587), t275018, uint32_t(1)); }); })}) : listed({TX(2920), TX(2)})); set(S44_113143, NM(219), t275019, SITE(182588)); t275019; });
}
(void)({ const Value t275020[] = {(truthy(get(self, NM(1849), SITE(182590))) ? get(g_113098, NM(956), SITE(182589)) : Value(0.0)), get(self, NM(1595), SITE(182591))}; call(G.glare_101, undefined, t275020, uint32_t(2)); });
if (truthy(({ const Value t275021 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t275021) ? t275021 : get(f3_113100, NM(434), SITE(182592)); }))) {
(void)({ const Value t275022[] = {x_113094, w_113095, Value(({ double t275023 = (((num(h4_113096) - num(get(f3_113100, NM(434), SITE(182593)))) - (truthy(prof_113104) ? prof_113104 : 0.0)) - 30.0); (t275023 - (60.0 * num(get(G.HUD_71, NM(1444), SITE(182594))))); })), h4_113096, Value(({ double t275024 = (0.35 + (0.3 * num(get(G.HUD_71, NM(1444), SITE(182595))))); (t275024 * num(get(G.EYE_113, NM(36), SITE(182596)))); }))}; call(G.dusk_102, undefined, t275022, uint32_t(5)); });
}
Value own9_113144 = (truthy(({ const bool t275035 = equal(much2_113101, Value(1.0)); !t275035 ? Value(t275035) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? get(f3_113100, NM(62), SITE(182606)) : inside13_113123); })) ? ({ const Value t275025[] = {({ const Value t275026 = get(self, NM(3849), SITE(182597)); invoke(t275026, NM(2431), SITE(182598), nullptr, uint32_t(0)); }), t_113093, ({ const Value t275028 = self; Value t275027 = get(t275028, NM(4239), SITE(182599)); if (!truthy(t275027)) { t275027 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275028, NM(4239), t275027, SITE(182600)); } t275027; }), (truthy(inside13_113123) ? get((equal(({ Value t275033; t275033 = ({ const Value t275034 = get(self, NM(2323), SITE(182603)); if (t275034.none()) goto L275032; get(t275034, NM(495), SITE(182604)); }); L275032: t275033; }), i_113097) ? get(self, NM(2323), SITE(182601)) : ({ const Value t275031 = ({ Obj* t275029 = object(2); t275029->put(NM(495), i_113097); copyInto(t275029, ({ const Value t275030[] = {i_113097}; call(G.saying_223, undefined, t275030, uint32_t(1)); })); Value{t275029}; }); set(self, NM(2323), t275031, SITE(182602)); t275031; })), NM(112), SITE(182605)) : ({ 0.0; undefined; }))}; call(G.ownOf_97, undefined, t275025, uint32_t(4)); }) : Value(array()));
Value wordy_113145 = ({ const Value t275036 = own9_113144; ({ const Value t275037[] = {Value(function(w19785, "", 1, {}, 2))}; invoke(t275036, NM(16), SITE(182607), t275037, uint32_t(1)); }); }); Value oneway_113146 = listed({limit_113133, TX(14747), Value(0.0), (over25_113142 ? get(G.C_30, NM(32), SITE(182608)) : get(G.C_30, NM(39), SITE(182609)))}); Value tank3_113147 = listed({fuel2_113137->v, FUEL0_113138, Value(0.0), (truthy(pour_113136->v) ? TX(12) : (truthy(dry6_113134) ? get(G.C_30, NM(32), SITE(182610)) : Value(0.0)))});
double over__113148 = (truthy(({ const Value t275041 = ({ const Value t275040 = ({ const Value t275039 = get(f3_113100, NM(62), SITE(182613)); !truthy(t275039) ? t275039 : Value(!truthy(inside13_113123)); }); !truthy(t275040) ? t275040 : get(self, NM(1849), SITE(182614)); }); !truthy(t275041) ? t275041 : Value(equal(get(g_113098, NM(956), SITE(182615)), Value(0.0))); })) ? (less(w_113095, Value(700.0), 0) ? (truthy(get(f3_113100, NM(137), SITE(182611))) ? 0.0 : 18.0) : (truthy(({ const Value t275038 = get(f3_113100, NM(137), SITE(182612)); !truthy(t275038) ? t275038 : Value(equal(i_113097, Value(15.0))); })) ? 18.0 : 0.0)) : 0.0);
Value L0_113149 = (truthy(({ const Value t275049 = ({ const Value t275048 = get(f3_113100, NM(62), SITE(182620)); !truthy(t275048) ? t275048 : ({ const Value t275046 = get(get(global(NM(5), SITE(182621)), NM(6), SITE(182622)), NM(18), SITE(182623)); ({ const Value t275047[] = {TX(5117)}; invoke(t275046, NM(2082), SITE(182624), t275047, uint32_t(1)); }); }); }); !truthy(t275049) ? t275049 : get(self, NM(1595), SITE(182625)); })) ? Value(Jmin((e_113121 - 104.0), num(({ const Value t275042 = get(self, NM(1595), SITE(182616)); ({ const Value t275043[] = {({ Value t275044 = add(l_113120, Value(G.BIG_65)); add(t275044, Value((truthy(get(f3_113100, NM(137), SITE(182617))) ? 10.0 : 16.0))); }), Value((y_113116 - 11.0)), Value(e_113121), Value((y_113116 + 20.0))}; invoke(t275042, NM(735), SITE(182618), t275043, uint32_t(4)); }); })))) : ({ Value t275045 = add(l_113120, Value(G.BIG_65)); add(t275045, Value((truthy(get(f3_113100, NM(137), SITE(182619))) ? 10.0 : 16.0))); }));
Value seen4_113150 = ({ const Value t275057 = ({ const Value t275052 = get(f3_113100, NM(62), SITE(182626)); !truthy(t275052) ? t275052 : ({ const Value t275050 = get(get(global(NM(5), SITE(182627)), NM(6), SITE(182628)), NM(18), SITE(182629)); ({ const Value t275051[] = {TX(5117)}; invoke(t275050, NM(2082), SITE(182630), t275051, uint32_t(1)); }); }); }); !truthy(t275057) ? t275057 : Value(!!truthy(({ Value t275054; t275054 = ({ const Value t275055 = get(self, NM(1595), SITE(182631)); if (t275055.none()) goto L275053; ({ const Value t275056[] = {l_113120, Value((y_113116 - 14.0)), Value((num(add(l_113120, Value(G.BIG_65))) - 4.0)), Value((y_113116 + 18.0))}; invoke(t275055, NM(176), SITE(182632), t275056, uint32_t(4)); }); }); L275053: t275054; }))); });
Value inCab_113151 = ({ const Value t275062 = ({ const Value t275061 = ({ const Value t275058 = get(f3_113100, NM(62), SITE(182633)); !truthy(t275058) ? t275058 : Value(less(much2_113101, Value(3.0), 0)); }); !truthy(t275061) ? t275061 : ({ const Value t275059 = get(get(global(NM(5), SITE(182634)), NM(6), SITE(182635)), NM(18), SITE(182636)); ({ const Value t275060[] = {TX(5117)}; invoke(t275059, NM(2082), SITE(182637), t275060, uint32_t(1)); }); }); }); !truthy(t275062) ? t275062 : Value(!!truthy(get(self, NM(1595), SITE(182638)))); }); Value swift_113152 = (truthy(inCab_113151) ? Value(function(w19786, "", 0, {x_113094, seen4_113150, L0_113149, l_113120, Value(y_113116), Value(e_113121), t_113093, self}, 2)) : Value(function(w19787, "", 0, {f3_113100, seen4_113150, x_113094, t_113093, Value(e_113121), l_113120, Value(y_113116), Value(over__113148), self}, 2)));
if (truthy(get(self, NM(2529), SITE(182639)))) {
return ({ const Value t275063 = self; ({ const Value t275064[] = {x_113094, made(SHAPE(2763), {f3_113100, w_113095, h4_113096, H7_113107, Value(y_113116), l_113120, Value(e_113121), t_113093, i_113097, much2_113101, Value(prof_113104), inside13_113123, inCab_113151, swift_113152, L0_113149, Value(narrow2_113130), Value(over25_113142), lie2_113106})}; invoke(t275063, NM(1867), SITE(182640), t275064, uint32_t(2)); }); });
}
if (less(much2_113101, Value(2.0), 1)) {
return undefined;
}
Value time_113153 = glue({Value(hh_113114), TX(115), ({ const Value t275065 = Value(toStr(Value(mm_113115))); ({ const Value t275066[] = {Value(2.0), TX(10)}; invoke(t275065, NM(1194), SITE(182641), t275066, uint32_t(2)); }); })}); Value warm16_113154 = ({ const Value t275067 = G.U_21; ({ const Value t275068[] = {TX(5299), ({ const Value t275074 = ({ Value t275070; t275070 = ({ const Value t275071 = get(get(self, NM(500), SITE(182642)), NM(104), SITE(182643)); const Value t275072 = get(t275071, NM(4244), SITE(182644)); if (t275072.none()) goto L275069; ({ const Value t275073[] = {get(self, NM(500), SITE(182645)), get(self, NM(1911), SITE(182646)), get(self, NM(488), SITE(182647))}; call(t275072, t275071, t275073, uint32_t(3)); }); }); L275069: t275070; }); !t275074.none() ? t275074 : get(o_113113, NM(490), SITE(182648)); })}; invoke(t275067, NM(103), SITE(182649), t275068, uint32_t(2)); }); }); Value range3_113155 = (less(get(t_113093, NM(2616), SITE(182651)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19769(Value((num(get(t_113093, NM(2616), SITE(182650))) * 1000.0)), mph_113099))), TX(67), len3_113132}) : TX(2)); Value RANGE0_113156 = glue({TX(14743), (long4_113135 ? TX(5451) : TX(2914)), TX(67), len3_113132}); Value high4_113157 = glue({Value(Jround((num(get(o_113113, NM(42), SITE(182652))) * (mph_113099 ? 3.2808 : 1.0)))), TX(67), ft_113131}); Value tilt2_113158 = glue({(less(up6_113117, Value(0.05), 1) ? TX(2973) : (less(up6_113117, Value((-0.05)), 0) ? TX(5095) : TX(2))), ({ const Value t275075 = Value(std::fabs(num(up6_113117))); ({ const Value t275076[] = {Value(1.0)}; invoke(t275075, NM(437), SITE(182653), t275076, uint32_t(1)); }); }), TX(2072)}); Value thirst3_113159 = (truthy(({ const Value t275082 = get(G.HUD_71, NM(2289), SITE(182656)); !truthy(t275082) ? t275082 : much2_113101; })) ? glue({TX(14748), element(({ const Value t275077[] = {t_113093}; call(G.nitrous_84, undefined, t275077, uint32_t(1)); }), 1.0), TX(2072)}) : ({ const Value t275081 = ({ Value t275079; t275079 = ({ const Value t275080 = get(self, NM(4204), SITE(182654)); if (t275080.none()) goto L275078; get(t275080, NM(39), SITE(182655)); }); L275078: t275079; }); truthy(t275081) ? t275081 : TX(2); })); Value THIRST0_113160 = ({ const Value t275085 = ({ const Value t275083 = G.U_21; ({ const Value t275084[] = {Value(88.8)}; invoke(t275083, NM(710), SITE(182657), t275084, uint32_t(1)); }); }); ({ const Value t275086[] = {regex(TX(14749), ""), TX(2901)}; invoke(t275085, NM(1654), SITE(182658), t275086, uint32_t(2)); }); }); Value low9_113161 = (truthy(dry6_113134) ? get(G.C_30, NM(32), SITE(182659)) : Value(0.0)); Value q1_113162 = ({ const Value t275087 = get(self, NM(2642), SITE(182660)); truthy(t275087) ? t275087 : Value(object()); }); double F12_113163 = (mph_113099 ? 60.0 : 100.0);
Value drinks_113164 = (((std::fabs(num(({ const Value t275090 = get(t_113093, NM(1991), SITE(182666)); truthy(t275090) ? t275090 : Value(0.0); }))) < 4.0) && !looseEqual(get(q1_113162, NM(219), SITE(182667)), null)) ? listed({glue({TX(14750), Value(F12_113163), TX(67), ({ const Value t275088 = get(q1_113162, NM(219), SITE(182661)); ({ const Value t275089[] = {Value((less(get(q1_113162, NM(219), SITE(182662)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275088, NM(437), SITE(182663), t275089, uint32_t(1)); }); }), TX(2837)}), THIRST0_113160, Value(2.0), get(G.C_30, NM(39), SITE(182664))}) : listed({thirst3_113159, THIRST0_113160, Value(2.0), get(G.C_30, NM(39), SITE(182665))})); Value cabin2_113165 = listed({(less(much2_113101, Value(1.0), 1) ? ({ Arr* t275091 = array(3); t275091->push((truthy(get(S44_113143, NM(113), SITE(182670))) ? listed({glue({TX(14751), element(get(S44_113143, NM(113), SITE(182668)), 1.0), TX(67), len3_113132}), glue({TX(14752), len3_113132}), Value(1.0), get(G.C_30, NM(39), SITE(182669))}) : listed({TX(2), TX(2), Value(9.0)}))); t275091->push(listed({time_113153, TX(5453), Value(2.0), get(G.C_30, NM(39), SITE(182671))})); spread(t275091, (truthy(top__113141) ? listed({oneway_113146}) : Value(array()))); Value{t275091}; }) : (truthy(much2_113101) ? ({ Arr* t275092 = array(2); spread(t275092, wordy_113145); t275092->push(oneway_113146); Value{t275092}; }) : (truthy(trip4_113124) ? listed({listed({trip4_113124, TRIP0_113125, Value(0.0), get(G.C_30, NM(39), SITE(182672))}), oneway_113146}) : listed({listed({tilt2_113158, TX(14753), Value(3.0), Value(0.0), wedge2_113129->v}), drinks_113164, oneway_113146})))), listed({tank3_113147, (truthy(much2_113101) ? listed({thirst3_113159, THIRST0_113160, Value(3.0), get(G.C_30, NM(39), SITE(182673))}) : listed({time_113153, TX(5453), Value(3.0), get(G.C_30, NM(39), SITE(182674))})), listed({range3_113155, RANGE0_113156, Value(1.0), low9_113161})})});
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113100, NM(62), SITE(182675)))) {
{
(void)({ const Value t275093 = TX(15); set(x_113094, NM(37), t275093, SITE(182676)); t275093; });
(void)({ const double t275094 = 5.0; set(x_113094, NM(25), Value(t275094), SITE(182677)); t275094; });
Value tilt3_113278 = listed({TX(5461), get(S44_113143, NM(700), SITE(182678)), TX(5113), get(G.C_30, NM(39), SITE(182679)), TX(5462)}); Value now4_113279 = listed({TX(5460), element(get(S44_113143, NM(219), SITE(182680)), 0.0), ({ const Value t275095 = element(get(S44_113143, NM(219), SITE(182681)), 1.0); ({ const Value t275096[] = {TX(2036), TX(2)}; invoke(t275095, NM(1654), SITE(182682), t275096, uint32_t(2)); }); }), get(G.C_30, NM(39), SITE(182683)), TX(2901)}); Value L5_113280 = (equal(much2_113101, Value(1.0)) ? ({ Arr* t275097 = array(3); t275097->push(now4_113279); spread(t275097, own9_113144); t275097->push(tilt3_113278); Value{t275097}; }) : ({ Arr* t275098 = array(3); t275098->push(now4_113279); spread(t275098, (truthy(get(S44_113143, NM(113), SITE(182685))) ? listed({get(S44_113143, NM(113), SITE(182684))}) : Value(array()))); t275098->push(listed({TX(5452), get(S44_113143, NM(502), SITE(182686)), TX(2), get(G.C_30, NM(39), SITE(182687)), TX(5453)})); Value{t275098}; })); double tight2_113281 = (equal(i_113097, Value(15.0)) ? 4.0 : 0.0);
while ((less(lengthOf(L5_113280, SITE(182688)), Value(1.0), 1) && ({ double t275099 = (e_113121 - num(f19789(top__113141, L5_113280, tight2_113281))); (t275099 < (num(w_113095) * (truthy(tight2_113281) ? 0.66 : (less(w_113095, Value(700.0), 0) ? (truthy(get(f3_113100, NM(137), SITE(182689))) ? 0.715 : 0.6) : 0.65)))); }))) {
(void)({ const Value t275100 = L5_113280; invoke(t275100, NM(79), SITE(182690), nullptr, uint32_t(0)); });
}
Box* X_113284 = box(Value((e_113121 - num(f19789(top__113141, L5_113280, tight2_113281)))));
if (truthy(top__113141)) {
{
(void)({ const Value t275101[] = {x_113094, add(X_113284->v, Value(14.0)), Value((y_113116 + 7.0)), Value(14.0), top__113141, get(S44_113143, NM(2666), SITE(182691)), Value(over25_113142)}; call(G.roundel_103, undefined, t275101, uint32_t(7)); });
(void)(X_113284->v = add(X_113284->v, Value(36.0)));
}
}
(void)({ const Value t275102 = L5_113280; ({ const Value t275103[] = {Value(function(w19791, "", 2, {x_113094, t_113093, Value(reinterpret_cast<uint64_t>(X_113284), 0), Value(y_113116), soft9_113119, Value(tight2_113281)}, 2))}; invoke(t275102, NM(21), SITE(182692), t275103, uint32_t(1)); }); });
(void)({ const Value t275104 = TX(534); set(x_113094, NM(37), t275104, SITE(182693)); t275104; });
(void)({ const double t275105 = 0.0; set(x_113094, NM(25), Value(t275105), SITE(182694)); t275105; });
}
} else {
if (truthy(({ const double t275109 = prof_113104; !truthy(t275109) ? Value(t275109) : ({ const Value t275108 = get(self, NM(530), SITE(182695)); truthy(t275108) ? t275108 : Value(!truthy(({ const Value t275106 = get(get(global(NM(5), SITE(182696)), NM(6), SITE(182697)), NM(18), SITE(182698)); ({ const Value t275107[] = {TX(1949)}; invoke(t275106, NM(2082), SITE(182699), t275107, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t275110 = self; ({ const Value t275111[] = {x_113094, made(SHAPE(2233), {Value(0.0), Value(({ double t275112 = (num(h4_113096) - num(get(f3_113100, NM(434), SITE(182700)))); (t275112 - ((prof_113104 < 30.0) ? prof_113104 : (truthy(get(f3_113100, NM(434), SITE(182701))) ? 70.0 : 62.0))); })), w_113095, Value(62.0)}), get(self, NM(500), SITE(182702)), made(SHAPE(2761), {get(self, NM(1911), SITE(182703)), get(self, NM(488), SITE(182704)), Value((mph_113099 ? 16.0 : 12.0)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; })), (truthy(get(f3_113100, NM(434), SITE(182705))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t275110, NM(4238), SITE(182706), t275111, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(({ const Value t275115 = get(f3_113100, NM(137), SITE(182707)); !truthy(t275115) ? t275115 : Value(!truthy(({ const Value t275113 = self; ({ const Value t275114[] = {f3_113100}; invoke(t275113, NM(432), SITE(182708), t275114, uint32_t(1)); }); }))); }))) {
{
Value cab3_113290 = ({ const Value t275118 = ({ const Value t275116 = get(get(global(NM(5), SITE(182709)), NM(6), SITE(182710)), NM(18), SITE(182711)); ({ const Value t275117[] = {TX(5117)}; invoke(t275116, NM(2082), SITE(182712), t275117, uint32_t(1)); }); }); !truthy(t275118) ? t275118 : get(self, NM(1595), SITE(182713)); }); bool rest5_113291 = (std::fabs(num(({ const Value t275119 = get(t_113093, NM(1991), SITE(182714)); truthy(t275119) ? t275119 : Value(0.0); }))) < 4.0); Value q2_113292 = ({ const Value t275120 = get(self, NM(2642), SITE(182715)); truthy(t275120) ? t275120 : Value(object()); }); double fast_113293 = (mph_113099 ? 60.0 : 100.0);
(void)call(swift_113152, undefined, nullptr, uint32_t(0));
(void)({ const Value t275122 = ({ const Value t275121[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275121, uint32_t(2)); }); set(x_113094, NM(26), t275122, SITE(182716)); t275122; });
(void)({ const Value t275123 = TX(16); set(x_113094, NM(37), t275123, SITE(182717)); t275123; });
(void)({ const double t275124 = 5.0; set(x_113094, NM(25), Value(t275124), SITE(182718)); t275124; });

Value x02_113296 = L0_113149; Value F0_113297 = listed({fuel2_113137->v, FUEL0_113138, Value(1.0)}); Value way4_113298 = ({ Arr* t275125 = array(4); t275125->push(listed({warm16_113154, TX(14754), Value(1.0)})); t275125->push(listed({high4_113157, (mph_113099 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113128})); t275125->push(listed({tilt2_113158, TX(14753), Value(0.0), Value(0.0), wedge2_113129->v})); spread(t275125, (truthy(trip4_113124) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t275126 = Value(f19769(get(self, NM(2591), SITE(182719)), mph_113099)); ({ const Value t275127[] = {Value(1.0)}; invoke(t275126, NM(437), SITE(182720), t275127, uint32_t(1)); }); }), TX(67), len3_113132}), glue({TX(14758), len3_113132}), Value(2.0)})}))); Value{t275125}; });
if (truthy(cab3_113290)) {
{
(void)({ const Value t275128 = cabin2_113165; ({ const Value t275129[] = {Value(function(w19800, "", 2, {x02_113296, Value(e_113121), Value(y_113116), soft9_113119, x_113094, Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0)}, 2))}; invoke(t275128, NM(21), SITE(182721), t275129, uint32_t(1)); }); });
(void)({ const Value t275130 = TX(534); set(x_113094, NM(37), t275130, SITE(182722)); t275130; });
(void)({ const double t275131 = 0.0; set(x_113094, NM(25), Value(t275131), SITE(182723)); t275131; });
return undefined;
}
}
(void)f19793(x02_113296, e_113121, y_113116, ({ Arr* t275132 = array(3); t275132->push((truthy(trip4_113124) ? listed({trip4_113124, TRIP0_113125, Value(0.0), get(G.C_30, NM(39), SITE(182724))}) : listed({time_113153, TX(5453), Value(2.0), get(G.C_30, NM(39), SITE(182725))}))); spread(t275132, (truthy(({ const Value t275133 = pour_113136->v; truthy(t275133) ? t275133 : trip4_113124; })) ? Value(array()) : listed({F0_113297}))); t275132->push(oneway_113146); Value{t275132}; }), soft9_113119, x_113094, pour_113136, fuel2_113137, level2_113139);
(void)f19793(x02_113296, e_113121, (y_113116 + 18.0), ({ Arr* t275134 = array(3); t275134->push((truthy(pour_113136->v) ? tank3_113147 : listed({thirst3_113159, THIRST0_113160, Value(1.0), get(G.C_30, NM(39), SITE(182726))}))); spread(t275134, (!rest5_113291 ? Value(array()) : listed({listed({(!looseEqual(get(q2_113292, NM(219), SITE(182730)), null) ? glue({TX(14750), Value(fast_113293), TX(67), ({ const Value t275135 = get(q2_113292, NM(219), SITE(182727)); ({ const Value t275136[] = {Value((less(get(q2_113292, NM(219), SITE(182728)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275135, NM(437), SITE(182729), t275136, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113293), TX(14759)}), Value(3.0)}), listed({(less(get(q2_113292, NM(13), SITE(182733)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275137 = G.U_21; ({ const Value t275138[] = {get(q2_113292, NM(13), SITE(182731))}; invoke(t275137, NM(296), SITE(182732), t275138, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(4.0)})}))); t275134->push(listed({range3_113155, RANGE0_113156, Value(0.0), low9_113161})); Value{t275134}; }), soft9_113119, x_113094, pour_113136, fuel2_113137, level2_113139);
(void)f19793(add(l_113120, Value(over__113148)), e_113121, (y_113116 - 18.0), way4_113298, soft9_113119, x_113094, pour_113136, fuel2_113137, level2_113139);
(void)({ const Value t275139 = TX(534); set(x_113094, NM(37), t275139, SITE(182734)); t275139; });
(void)({ const double t275140 = 0.0; set(x_113094, NM(25), Value(t275140), SITE(182735)); t275140; });
return undefined;
}
}
if (truthy(({ const Value t275142 = get(f3_113100, NM(62), SITE(182736)); !truthy(t275142) ? t275142 : ({ const Value t275141 = much2_113101; truthy(t275141) ? t275141 : two11_113102; }); }))) {
{
Value q0_113322 = ({ const Value t275143 = get(self, NM(2642), SITE(182737)); truthy(t275143) ? t275143 : Value(object()); }); double fast_113323 = (mph_113099 ? 60.0 : 100.0); bool rest5_113324 = (std::fabs(num(({ const Value t275144 = get(t_113093, NM(1991), SITE(182738)); truthy(t275144) ? t275144 : Value(0.0); }))) < 4.0);
(void)call(swift_113152, undefined, nullptr, uint32_t(0));
(void)({ const Value t275146 = ({ const Value t275145[] = {Value(13.5), Value(500.0)}; call(G.F_31, undefined, t275145, uint32_t(2)); }); set(x_113094, NM(26), t275146, SITE(182739)); t275146; });
(void)({ const Value t275147 = TX(16); set(x_113094, NM(37), t275147, SITE(182740)); t275147; });
(void)({ const double t275148 = 5.0; set(x_113094, NM(25), Value(t275148), SITE(182741)); t275148; });
Value at19_113325 = ({ const Value t275149 = self; ({ const Value t275150[] = {f3_113100}; invoke(t275149, NM(432), SITE(182742), t275150, uint32_t(1)); }); });
if (truthy(at19_113325)) {
{
double a2_113350 = (e_113121 - 134.0); bool tiny_113351 = (over__113148 > 0.0); Value rows6_113352 = listed({listed({listed({time_113153, TX(5453), Value(1.0), get(G.C_30, NM(39), SITE(182743))}), listed({limit_113133, TX(14747), Value(0.0), (over25_113142 ? get(G.C_30, NM(32), SITE(182744)) : get(G.C_30, NM(39), SITE(182745)))})}), listed({listed({tilt2_113158, TX(14753), Value(1.0), Value(0.0), wedge2_113129->v}), listed({high4_113157, (mph_113099 ? TX(14755) : TX(14756)), Value(1.0), Value(0.0), peak3_113128})}), listed({listed({warm16_113154, TX(14754), Value(1.0)}), (truthy(trip4_113124) ? listed({trip4_113124, TRIP0_113125, Value(0.0), get(G.C_30, NM(39), SITE(182746))}) : listed({glue({TX(14757), ({ const Value t275151 = Value(f19769(get(self, NM(2591), SITE(182747)), mph_113099)); ({ const Value t275152[] = {Value(1.0)}; invoke(t275151, NM(437), SITE(182748), t275152, uint32_t(1)); }); }), TX(67), len3_113132}), glue({TX(14758), len3_113132}), Value(1.0)}))}), ((rest5_113324 && (!looseEqual(get(q0_113322, NM(219), SITE(182757)), null) || less(get(q0_113322, NM(13), SITE(182758)), Value(1.0), 1))) ? listed({listed({(!looseEqual(get(q0_113322, NM(219), SITE(182752)), null) ? glue({TX(14750), Value(fast_113323), TX(67), ({ const Value t275153 = get(q0_113322, NM(219), SITE(182749)); ({ const Value t275154[] = {Value((less(get(q0_113322, NM(219), SITE(182750)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275153, NM(437), SITE(182751), t275154, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113323), TX(14759)}), Value(1.0)}), listed({(less(get(q0_113322, NM(13), SITE(182755)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275155 = G.U_21; ({ const Value t275156[] = {get(q0_113322, NM(13), SITE(182753))}; invoke(t275155, NM(296), SITE(182754), t275156, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(0.0)})}) : listed({listed({thirst3_113159, THIRST0_113160, Value(0.0), get(G.C_30, NM(39), SITE(182756))})})), listed({listed({fuel2_113137->v, FUEL0_113138, Value(0.0), (truthy(pour_113136->v) ? TX(12) : low9_113161)}), listed({range3_113155, RANGE0_113156, Value(0.0), low9_113161})})});
if (tiny_113351) {
{
const Value t275157 = listOf(rows6_113352); Value T6_113353 = element(t275157, 0.0); Value W9_113354 = element(t275157, 2.0);
(void)({ const Value t275158 = listed({element(T6_113353, 1.0)}); put(rows6_113352, Value(0.0), t275158); t275158; });
(void)({ const Value t275159 = listed({element(W9_113354, 1.0)}); put(rows6_113352, Value(2.0), t275159); t275159; });
(void)({ const Value t275160 = listed({element(W9_113354, 0.0), element(element(rows6_113352, 1.0), 0.0)}); put(rows6_113352, Value(1.0), t275160); t275160; });
(void)({ const Value t275161 = element(rows6_113352, 3.0); ({ const Value t275162[] = {element(T6_113353, 0.0)}; invoke(t275161, NM(1181), SITE(182759), t275162, uint32_t(1)); }); });
}
}
(void)({ const Value t275163 = rows6_113352; ({ const Value t275164[] = {Value(function(w19808, "", 2, {Value(y_113116), Value(tiny_113351), Value(e_113121), Value(a2_113350), L0_113149, x_113094, at19_113325, soft9_113119, range3_113155, Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0)}, 2))}; invoke(t275163, NM(21), SITE(182760), t275164, uint32_t(1)); }); });
(void)({ const Value t275165 = TX(534); set(x_113094, NM(37), t275165, SITE(182761)); t275165; });
(void)({ const double t275166 = 0.0; set(x_113094, NM(25), Value(t275166), SITE(182762)); t275166; });
return undefined;
}
}
if (truthy(inCab_113151)) {
{
(void)({ const Value t275167 = cabin2_113165; ({ const Value t275168[] = {Value(function(w19809, "", 2, {Value(y_113116), L0_113149, Value(e_113121), x_113094, at19_113325, soft9_113119, range3_113155, Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0)}, 2))}; invoke(t275167, NM(21), SITE(182763), t275168, uint32_t(1)); }); });
(void)({ const Value t275169 = TX(534); set(x_113094, NM(37), t275169, SITE(182764)); t275169; });
(void)({ const double t275170 = 0.0; set(x_113094, NM(25), Value(t275170), SITE(182765)); t275170; });
return undefined;
}
}
Value way4_113327 = ({ Arr* t275171 = array(4); t275171->push(listed({warm16_113154, TX(14754), Value(1.0)})); t275171->push(listed({high4_113157, (mph_113099 ? TX(14755) : TX(14756)), Value(3.0), Value(0.0), peak3_113128})); t275171->push(listed({tilt2_113158, TX(14753), Value(0.0), Value(0.0), wedge2_113129->v})); spread(t275171, (truthy(trip4_113124) ? Value(array()) : listed({listed({glue({TX(14757), ({ const Value t275172 = Value(f19769(get(self, NM(2591), SITE(182766)), mph_113099)); ({ const Value t275173[] = {Value(1.0)}; invoke(t275172, NM(437), SITE(182767), t275173, uint32_t(1)); }); }), TX(67), len3_113132}), glue({TX(14758), len3_113132}), Value(2.0)})}))); Value{t275171}; });
(void)f19801((y_113116 - 16.0), way4_113327, undefined, L0_113149, e_113121, x_113094, at19_113325, soft9_113119, range3_113155, pour_113136, fuel2_113137, level2_113139);
(void)f19801(y_113116, ({ Arr* t275174 = array(3); t275174->push(listed({time_113153, TX(5453), Value(3.0), get(G.C_30, NM(39), SITE(182768))})); spread(t275174, (truthy(trip4_113124) ? listed({listed({trip4_113124, TRIP0_113125, Value(0.0), get(G.C_30, NM(39), SITE(182769))})}) : Value(array()))); t275174->push(oneway_113146); Value{t275174}; }), undefined, L0_113149, e_113121, x_113094, at19_113325, soft9_113119, range3_113155, pour_113136, fuel2_113137, level2_113139);
(void)f19801((y_113116 + 18.0), ({ Arr* t275175 = array(4); t275175->push(listed({thirst3_113159, THIRST0_113160, Value(2.0), get(G.C_30, NM(39), SITE(182770))})); t275175->push(tank3_113147); spread(t275175, (rest5_113324 ? listed({listed({(!looseEqual(get(q0_113322, NM(219), SITE(182774)), null) ? glue({TX(14750), Value(fast_113323), TX(67), ({ const Value t275176 = get(q0_113322, NM(219), SITE(182771)); ({ const Value t275177[] = {Value((less(get(q0_113322, NM(219), SITE(182772)), Value(99.9), 0) ? 1.0 : 0.0))}; invoke(t275176, NM(437), SITE(182773), t275177, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113323), TX(14759)}), Value(4.0)}), listed({(less(get(q0_113322, NM(13), SITE(182777)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275178 = G.U_21; ({ const Value t275179[] = {get(q0_113322, NM(13), SITE(182775))}; invoke(t275178, NM(296), SITE(182776), t275179, uint32_t(1)); }); })}) : TX(2)), TX(14760), Value(5.0)})}) : Value(array()))); t275175->push(listed({range3_113155, RANGE0_113156, Value(1.0), low9_113161})); Value{t275175}; }), undefined, L0_113149, e_113121, x_113094, at19_113325, soft9_113119, range3_113155, pour_113136, fuel2_113137, level2_113139);
(void)({ const Value t275180 = TX(534); set(x_113094, NM(37), t275180, SITE(182778)); t275180; });
(void)({ const double t275181 = 0.0; set(x_113094, NM(25), Value(t275181), SITE(182779)); t275181; });
return undefined;
}
}
Value hid_113167 = ({ const bool t275184 = (!truthy(get(f3_113100, NM(62), SITE(182780))) && !truthy(get(self, NM(530), SITE(182781)))); !t275184 ? Value(t275184) : ({ const Value t275182 = get(get(global(NM(5), SITE(182782)), NM(6), SITE(182783)), NM(18), SITE(182784)); ({ const Value t275183[] = {TX(1949)}; invoke(t275182, NM(2082), SITE(182785), t275183, uint32_t(1)); }); }); });
if (truthy(({ const Value t275187 = ({ const Value t275186 = ({ const Value t275185 = inside13_113123; !truthy(t275185) ? t275185 : much2_113101; }); !truthy(t275186) ? t275186 : Value(!truthy(get(f3_113100, NM(62), SITE(182786)))); }); !truthy(t275187) ? t275187 : get(G.HUD_71, NM(539), SITE(182787)); }))) {
{
Value says_113361 = (equal(({ Value t275192; t275192 = ({ const Value t275193 = get(self, NM(2323), SITE(182790)); if (t275193.none()) goto L275191; get(t275193, NM(495), SITE(182791)); }); L275191: t275192; }), i_113097) ? get(self, NM(2323), SITE(182788)) : ({ const Value t275190 = ({ Obj* t275188 = object(2); t275188->put(NM(495), i_113097); copyInto(t275188, ({ const Value t275189[] = {i_113097}; call(G.saying_223, undefined, t275189, uint32_t(1)); })); Value{t275188}; }); set(self, NM(2323), t275190, SITE(182789)); t275190; })); Value blind_113362 = ({ const Value t275194 = hid_113167; !truthy(t275194) ? t275194 : Value(less(global(NM(10), SITE(182792)), Value(680.0), 2)); }); Value now4_113363 = listed({TX(5460), element(get(S44_113143, NM(219), SITE(182793)), 0.0), element(get(S44_113143, NM(219), SITE(182794)), 1.0), get(G.C_30, NM(39), SITE(182795)), TX(2901)}); Value main_113364 = listed({listed({TX(5198), ({ const Value t275195[] = {get(t_113093, NM(2585), SITE(182796))}; call(G.litres_90, undefined, t275195, uint32_t(1)); }), ({ const Value t275196 = G.U_21; ({ const Value t275197[] = {TX(5326)}; invoke(t275196, NM(91), SITE(182797), t275197, uint32_t(1)); }); }), (truthy(pour_113136->v) ? TX(12) : ({ const Value t275198 = low9_113161; truthy(t275198) ? t275198 : get(G.C_30, NM(39), SITE(182798)); })), TX(2901)}), listed({TX(5450), get(S44_113143, NM(2616), SITE(182799)), len3_113132, ({ const Value t275199 = low9_113161; truthy(t275199) ? t275199 : get(G.C_30, NM(39), SITE(182800)); }), (long4_113135 ? TX(5451) : TX(2914))})});
(void)({ const Value t275200[] = {x_113094, w_113095, Value((((num(h4_113096) - num(get(f3_113100, NM(434), SITE(182801)))) - prof_113104) - 40.0)), h4_113096, Value(0.35)}; call(G.dusk_102, undefined, t275200, uint32_t(5)); });
if (!truthy(blind_113362)) {
(void)({ const Value t275201[] = {x_113094, t_113093, l_113120, Value(e_113121), Value(((num(h4_113096) - num(get(f3_113100, NM(434), SITE(182802)))) - 10.0)), says_113361, ({ Arr* t275202 = array(3); spread(t275202, main_113364); spread(t275202, (equal(much2_113101, Value(1.0)) ? ({ Arr* t275203 = array(2); spread(t275203, ({ const Value t275204[] = {({ const Value t275205 = get(self, NM(3849), SITE(182803)); invoke(t275205, NM(2431), SITE(182804), nullptr, uint32_t(0)); }), t_113093, ({ const Value t275207 = self; Value t275206 = get(t275207, NM(4239), SITE(182805)); if (!truthy(t275206)) { t275206 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275207, NM(4239), t275206, SITE(182806)); } t275206; }), get(says_113361, NM(112), SITE(182807))}; call(G.ownOf_97, undefined, t275204, uint32_t(4)); })); t275203->push(now4_113363); Value{t275203}; }) : ({ Arr* t275208 = array(3); spread(t275208, (truthy(get(S44_113143, NM(113), SITE(182809))) ? listed({get(S44_113143, NM(113), SITE(182808))}) : Value(array()))); t275208->push(listed({TX(5452), get(S44_113143, NM(502), SITE(182810)), TX(2), get(G.C_30, NM(39), SITE(182811)), TX(5453)})); t275208->push(now4_113363); Value{t275208}; }))); spread(t275202, (truthy(get(G.HUD_71, NM(147), SITE(182814))) ? listed({listed({TX(5452), get(S44_113143, NM(502), SITE(182812)), TX(2), get(G.C_30, NM(39), SITE(182813)), TX(5453)})}) : Value(array()))); Value{t275202}; }), top__113141, Value(over25_113142), get(S44_113143, NM(2666), SITE(182815)), blind_113362}; call(G.footing_99, undefined, t275201, uint32_t(11)); });
}
if (truthy(({ const bool t275209 = !truthy(blind_113362); !t275209 ? Value(t275209) : get(G.HUD_71, NM(147), SITE(182816)); }))) {
(void)({ const Value t275210[] = {x_113094, t_113093, l_113120, Value(e_113121), Value(((num(h4_113096) - num(get(f3_113100, NM(434), SITE(182817)))) + 25.0)), ({ const Value t275212 = self; Value t275211 = get(t275212, NM(4239), SITE(182818)); if (!truthy(t275211)) { t275211 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t275212, NM(4239), t275211, SITE(182819)); } t275211; }), ({ Arr* t275213 = array(2); spread(t275213, get(says_113361, NM(112), SITE(182820))); spread(t275213, ({ const Value t275216 = ({ const Value t275214[] = {({ const Value t275215 = get(self, NM(3849), SITE(182821)); invoke(t275215, NM(2431), SITE(182822), nullptr, uint32_t(0)); })}; call(G.suits_87, undefined, t275214, uint32_t(1)); }); ({ const Value t275217[] = {Value(function(w19812, "", 1, {}, 2))}; invoke(t275216, NM(16), SITE(182823), t275217, uint32_t(1)); }); })); Value{t275213}; })}; call(G.second_100, undefined, t275210, uint32_t(7)); });
}
if (truthy(({ const double t275218 = prof_113104; !truthy(t275218) ? Value(t275218) : Value(!truthy(hid_113167)); }))) {
(void)({ const Value t275219 = self; ({ const Value t275220[] = {x_113094, made(SHAPE(2233), {Value(0.0), Value(((num(h4_113096) - num(get(f3_113100, NM(434), SITE(182824)))) - prof_113104)), w_113095, Value(62.0)}), get(self, NM(500), SITE(182825)), made(SHAPE(2761), {get(self, NM(1911), SITE(182826)), get(self, NM(488), SITE(182827)), Value((mph_113099 ? 16.0 : 12.0)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; })), Value(1.0)})}; invoke(t275219, NM(4238), SITE(182828), t275220, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275222 = ({ const Value t275221 = inside13_113123; !truthy(t275221) ? t275221 : much2_113101; }); !truthy(t275222) ? t275222 : Value(!truthy(get(f3_113100, NM(62), SITE(182829)))); }))) {
{
if (!truthy(prof_113104)) {
{
double a2_113368 = (truthy(get(self, NM(1849), SITE(182830))) ? 0.84 : 0.5); double H0_113369 = (equal(much2_113101, Value(1.0)) ? 62.0 : 46.0); Value q2_113370 = ({ const Value t275223 = x_113094; ({ const Value t275224[] = {Value(0.0), Value((num(h4_113096) - H0_113369)), Value(0.0), Value(((num(h4_113096) - H0_113369) + 26.0))}; invoke(t275223, NM(301), SITE(182831), t275224, uint32_t(4)); }); });
(void)({ const Value t275225 = q2_113370; ({ const Value t275226[] = {Value(0.0), TX(5445)}; invoke(t275225, NM(45), SITE(182832), t275226, uint32_t(2)); }); });
(void)({ const Value t275227 = q2_113370; ({ const Value t275228[] = {Value(1.0), glue({TX(21), Value(a2_113368), TX(22)})}; invoke(t275227, NM(45), SITE(182833), t275228, uint32_t(2)); }); });
(void)({ const Value t275229 = q2_113370; set(x_113094, NM(27), t275229, SITE(182834)); t275229; });
(void)({ const Value t275230 = x_113094; ({ const Value t275231[] = {Value(0.0), Value((num(h4_113096) - H0_113369)), w_113095, Value(H0_113369)}; invoke(t275230, NM(46), SITE(182835), t275231, uint32_t(4)); }); });
}
}
Value F0_113366 = get(x_113094, NM(26), SITE(182836)); Value X_113367 = (truthy(({ const Value t275235 = hid_113167; !truthy(t275235) ? t275235 : ({ const Value t275233 = get(get(global(NM(5), SITE(182837)), NM(6), SITE(182838)), NM(18), SITE(182839)); ({ const Value t275234[] = {TX(3015)}; invoke(t275233, NM(2082), SITE(182840), t275234, uint32_t(1)); }); }); })) ? Value(0.0) : add(({ const Value t275232[] = {x_113094, t_113093, l_113120, Value((num(h4_113096) - 9.0)), Value(narrow2_113130), Value(1.0)}; call(G.bigSpeed_95, undefined, t275232, uint32_t(6)); }), Value(14.0)));
(void)({ const Value t275236 = F0_113366; set(x_113094, NM(26), t275236, SITE(182841)); t275236; });
if (truthy(hid_113167)) {
return undefined;
}
if (less(much2_113101, Value(1.0), 1)) {
(void)({ const Value t275237[] = {Value((num(h4_113096) - 10.0)), f19810(({ Arr* t275238 = array(2); spread(t275238, element(cabin2_113165, 0.0)); spread(t275238, element(cabin2_113165, 1.0)); Value{t275238}; })), X_113367}; call(lay5_113126, undefined, t275237, uint32_t(3)); });
} else {
{
(void)({ const Value t275239[] = {Value((num(h4_113096) - 24.0)), f19810(({ Arr* t275240 = array(2); t275240->push(oneway_113146); spread(t275240, wordy_113145); Value{t275240}; })), X_113367}; call(lay5_113126, undefined, t275239, uint32_t(3)); });
(void)({ const Value t275241[] = {Value((num(h4_113096) - 6.0)), f19810(element(cabin2_113165, 1.0)), X_113367}; call(lay5_113126, undefined, t275241, uint32_t(3)); });
}
}
if (truthy(prof_113104)) {
(void)({ const Value t275242 = self; ({ const Value t275243[] = {x_113094, made(SHAPE(2233), {Value(0.0), Value((num(h4_113096) - prof_113104)), w_113095, Value(62.0)}), get(self, NM(500), SITE(182842)), made(SHAPE(2764), {get(self, NM(1911), SITE(182843)), get(self, NM(488), SITE(182844)), Value((mph_113099 ? 16.0 : 12.0)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275242, NM(4238), SITE(182845), t275243, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t275244 = hid_113167; !truthy(t275244) ? t275244 : much2_113101; }))) {
return undefined;
}
if (truthy(much2_113101)) {
{
if (equal(much2_113101, Value(2.0))) {
{
if (truthy(({ const Value t275245 = pour_113136->v; truthy(t275245) ? t275245 : dry6_113134; }))) {
{
if (truthy(get(self, NM(1849), SITE(182846)))) {
{
Value q2_113371 = ({ const Value t275246 = x_113094; ({ const Value t275247[] = {Value(0.0), Value(((num(h4_113096) - prof_113104) - 46.0)), Value(0.0), Value(((num(h4_113096) - prof_113104) - 28.0))}; invoke(t275246, NM(301), SITE(182847), t275247, uint32_t(4)); }); });
(void)({ const Value t275248 = q2_113371; ({ const Value t275249[] = {Value(0.0), TX(5445)}; invoke(t275248, NM(45), SITE(182848), t275249, uint32_t(2)); }); });
(void)({ const Value t275250 = q2_113371; ({ const Value t275251[] = {Value(1.0), TX(14761)}; invoke(t275250, NM(45), SITE(182849), t275251, uint32_t(2)); }); });
(void)({ const Value t275252 = q2_113371; set(x_113094, NM(27), t275252, SITE(182850)); t275252; });
(void)({ const Value t275253 = x_113094; ({ const Value t275254[] = {Value(0.0), Value(((num(h4_113096) - prof_113104) - 46.0)), w_113095, Value(18.0)}; invoke(t275253, NM(46), SITE(182851), t275254, uint32_t(4)); }); });
(void)({ const Value t275255 = TX(14761); set(x_113094, NM(27), t275255, SITE(182852)); t275255; });
(void)({ const Value t275256 = x_113094; ({ const Value t275257[] = {Value(0.0), Value(((num(h4_113096) - prof_113104) - 28.0)), w_113095, Value(28.0)}; invoke(t275256, NM(46), SITE(182853), t275257, uint32_t(4)); }); });
}
}
(void)({ const Value t275258 = TX(16); set(x_113094, NM(37), t275258, SITE(182854)); t275258; });
(void)({ const double t275259 = 5.0; set(x_113094, NM(25), Value(t275259), SITE(182855)); t275259; });
if (truthy(pour_113136->v)) {
(void)f19784(l_113120, ((num(h4_113096) - prof_113104) - 12.0), x_113094, fuel2_113137, level2_113139);
}
if (truthy(dry6_113134)) {
{
(void)({ const Value t275261 = ({ const Value t275260 = low9_113161; truthy(t275260) ? t275260 : soft9_113119; }); set(x_113094, NM(27), t275261, SITE(182856)); t275261; });
(void)({ const Value t275262 = TX(9); set(x_113094, NM(31), t275262, SITE(182857)); t275262; });
(void)({ const Value t275263 = x_113094; ({ const Value t275264[] = {range3_113155, Value(e_113121), Value(((num(h4_113096) - prof_113104) - 12.0))}; invoke(t275263, NM(33), SITE(182858), t275264, uint32_t(3)); }); });
(void)({ const Value t275265 = TX(13); set(x_113094, NM(31), t275265, SITE(182859)); t275265; });
}
}
(void)({ const Value t275266 = TX(534); set(x_113094, NM(37), t275266, SITE(182860)); t275266; });
(void)({ const double t275267 = 0.0; set(x_113094, NM(25), Value(t275267), SITE(182861)); t275267; });
}
}
return undefined;
}
}
(void)({ const Value t275268[] = {Value(y_113116), listed({listed({time_113153, TX(5453), Value(1.0)}), listed({limit_113133, TX(14747), (over25_113142 ? get(G.C_30, NM(32), SITE(182862)) : Value(1.0))}), (truthy(pour_113136->v) ? listed({fuel2_113137->v, FUEL0_113138}) : (truthy(trip4_113124) ? listed({trip4_113124, TRIP0_113125, Value(1.0)}) : listed({thirst3_113159, THIRST0_113160}))), listed({range3_113155, RANGE0_113156, low9_113161})})}; call(lay5_113126, undefined, t275268, uint32_t(2)); });
if (truthy(prof_113104)) {
(void)({ const Value t275269 = self; ({ const Value t275270[] = {x_113094, made(SHAPE(2233), {Value(0.0), Value((num(h4_113096) - prof_113104)), w_113095, Value(prof_113104)}), get(self, NM(500), SITE(182863)), made(SHAPE(2764), {get(self, NM(1911), SITE(182864)), get(self, NM(488), SITE(182865)), Value((mph_113099 ? 16.0 : 12.0)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275269, NM(4238), SITE(182866), t275270, uint32_t(4)); }); });
}
return undefined;
}
}
Value l1_113168 = (truthy(({ const Value t275278 = ({ const Value t275277 = get(f3_113100, NM(62), SITE(182870)); !truthy(t275277) ? t275277 : ({ const Value t275275 = get(get(global(NM(5), SITE(182871)), NM(6), SITE(182872)), NM(18), SITE(182873)); ({ const Value t275276[] = {TX(5117)}; invoke(t275275, NM(2082), SITE(182874), t275276, uint32_t(1)); }); }); }); !truthy(t275278) ? t275278 : get(self, NM(1595), SITE(182875)); })) ? Value(Jmin((e_113121 - 104.0), num(({ const Value t275271 = get(self, NM(1595), SITE(182867)); ({ const Value t275272[] = {l_113120, Value((y_113116 - 11.0)), Value(e_113121), Value((y_113116 + 20.0))}; invoke(t275271, NM(735), SITE(182868), t275272, uint32_t(4)); }); })))) : (truthy(({ const Value t275274 = ({ const Value t275273 = two11_113102; !truthy(t275273) ? t275273 : Value(!truthy(get(f3_113100, NM(62), SITE(182869)))); }); !truthy(t275274) ? t275274 : Value(!truthy(inside13_113123)); })) ? add(l_113120, Value((narrow2_113130 ? 72.0 : 80.0))) : l_113120));
if ((less(l1_113168, l_113120, 1) && !truthy(get(f3_113100, NM(62), SITE(182876))))) {
{
Value F0_113372 = get(x_113094, NM(26), SITE(182877));
(void)({ const Value t275279[] = {x_113094, t_113093, l_113120, Value((y_113116 + 14.5)), Value(narrow2_113130)}; call(G.bigSpeed_95, undefined, t275279, uint32_t(5)); });
(void)({ const Value t275280 = F0_113372; set(x_113094, NM(26), t275280, SITE(182878)); t275280; });
}
}
if (truthy(inside13_113123)) {
{
(void)({ const Value t275281 = cabin2_113165; ({ const Value t275282[] = {Value(function(w19813, "", 2, {lay5_113126, Value(y_113116), l1_113168}, 2))}; invoke(t275281, NM(21), SITE(182879), t275282, uint32_t(1)); }); });
if (truthy(prof_113104)) {
(void)({ const Value t275283 = self; ({ const Value t275284[] = {x_113094, made(SHAPE(2233), {Value(0.0), Value((num(h4_113096) - prof_113104)), w_113095, Value(prof_113104)}), get(self, NM(500), SITE(182880)), made(SHAPE(2764), {get(self, NM(1911), SITE(182881)), get(self, NM(488), SITE(182882)), Value((mph_113099 ? 16.0 : 12.0)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275283, NM(4238), SITE(182883), t275284, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t275285[] = {Value(y_113116), listed({listed({time_113153, TX(5453), Value(1.0)}), listed({warm16_113154, TX(14754)}), listed({high4_113157, (mph_113099 ? TX(14755) : TX(14756)), Value(0.0), peak3_113128}), listed({tilt2_113158, TX(14753), Value(0.0), wedge2_113129->v}), listed({limit_113133, TX(14747), (over25_113142 ? get(G.C_30, NM(32), SITE(182884)) : Value(1.0))}), (truthy(trip4_113124) ? listed({trip4_113124, TRIP0_113125, Value(1.0)}) : listed({glue({TX(14757), ({ const Value t275286 = Value(f19769(get(self, NM(2591), SITE(182885)), mph_113099)); ({ const Value t275287[] = {Value(1.0)}; invoke(t275286, NM(437), SITE(182886), t275287, uint32_t(1)); }); }), TX(67), len3_113132}), glue({TX(14758), len3_113132})}))}), l1_113168}; call(lay5_113126, undefined, t275285, uint32_t(3)); });
if (truthy(two11_113102)) {
{
Value q2_113375 = ({ const Value t275288 = get(self, NM(2642), SITE(182887)); truthy(t275288) ? t275288 : Value(object()); }); double fast_113376 = (mph_113099 ? 60.0 : 100.0);
(void)({ const Value t275289[] = {Value((y_113116 + 18.0)), listed({listed({fuel2_113137->v, FUEL0_113138, low9_113161}), listed({thirst3_113159, THIRST0_113160}), listed({(!looseEqual(get(q2_113375, NM(219), SITE(182891)), null) ? glue({TX(14750), Value(fast_113376), TX(67), ({ const Value t275290 = get(q2_113375, NM(219), SITE(182888)); ({ const Value t275291[] = {Value((less(get(q2_113375, NM(219), SITE(182889)), Value(99.9), 0) ? (1.0 + double((m3_113122 > 400.0))) : 0.0))}; invoke(t275290, NM(437), SITE(182890), t275291, uint32_t(1)); }); }), TX(2837)}) : TX(2)), glue({TX(14750), Value(fast_113376), TX(14762), ((m3_113122 > 400.0) ? Value(8.0) : TX(2)), TX(2837)})}), listed({(less(get(q2_113375, NM(13), SITE(182894)), Value(1.0), 1) ? glue({TX(5252), ({ const Value t275292 = G.U_21; ({ const Value t275293[] = {get(q2_113375, NM(13), SITE(182892))}; invoke(t275292, NM(296), SITE(182893), t275293, uint32_t(1)); }); })}) : TX(2)), TX(14760)}), listed({(less(get(t_113093, NM(2616), SITE(182896)), Value(0.0), 1) ? glue({TX(14743), Value(Jround(f19769(Value((num(get(t_113093, NM(2616), SITE(182895))) * 1000.0)), mph_113099))), TX(67), len3_113132}) : TX(2)), glue({TX(14763), len3_113132}), low9_113161})}), l1_113168}; call(lay5_113126, undefined, t275289, uint32_t(3)); });
}
}
if (truthy(prof_113104)) {
(void)({ const Value t275294 = self; ({ const Value t275295[] = {x_113094, made(SHAPE(2233), {Value(0.0), Value((num(h4_113096) - prof_113104)), w_113095, Value(prof_113104)}), get(self, NM(500), SITE(182897)), made(SHAPE(2764), {get(self, NM(1911), SITE(182898)), get(self, NM(488), SITE(182899)), Value((mph_113099 ? 16.0 : 12.0)), (mph_113099 ? TX(1106) : ({ 0.0; undefined; }))})}; invoke(t275294, NM(4238), SITE(182900), t275295, uint32_t(4)); }); });
}
return undefined;
}
// lay5 167729
Value w19771(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113120 = c.fn->held_()[0]; const Value x_113094 = c.fn->held_()[1]; const double e_113121 = num(c.fn->held_()[2]); const Value inside13_113123 = c.fn->held_()[3]; Box* wedge2_113129 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113119 = c.fn->held_()[5]; Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113227 = c[0]; Value L5_113228 = c[1]; Value t275346 = c[2]; if (t275346.undef()) t275346 = l_113120; Value l12_113229 = t275346; 

if (less(l12_113229, l_113120, 1)) {
while ((less(lengthOf(L5_113228, SITE(182953)), Value(2.0), 1) && ({ Value t275349 = ({ const Value t275347 = L5_113228; ({ const Value t275348[] = {Value(function(w19773, "", 2, {x_113094}, 2)), Value((-9.0))}; invoke(t275347, NM(132), SITE(182954), t275348, uint32_t(2)); }); }); less(t275349, Value((e_113121 - num(l12_113229))), 1); }))) {
{
Value k_113240 = ({ const Value t275350 = L5_113228; ({ const Value t275351[] = {Value(function(w19774, "", 2, {}, 2))}; invoke(t275350, NM(711), SITE(182955), t275351, uint32_t(1)); }); });
(void)({ const Value t275352 = L5_113228; ({ const Value t275353[] = {(less(k_113240, Value(0.0), 1) ? k_113240 : Value(1.0)), Value(1.0)}; invoke(t275352, NM(526), SITE(182956), t275353, uint32_t(2)); }); });
}
}
}
Value W9_113231 = ({ const Value t275354 = L5_113228; ({ const Value t275355[] = {Value(function(w19775, "", 1, {x_113094}, 2))}; invoke(t275354, NM(16), SITE(182957), t275355, uint32_t(1)); }); }); double free4_113232 = ({ double t275358 = (e_113121 - num(l12_113229)); (t275358 - num(({ const Value t275356 = W9_113231; ({ const Value t275357[] = {Value(function(w19776, "", 2, {}, 2)), Value(0.0)}; invoke(t275356, NM(132), SITE(182958), t275357, uint32_t(2)); }); }))); }); double n3_113233 = (num(lengthOf(L5_113228, SITE(182959))) - 1.0); Value on14_113234 = Value(function(w19777, "on14", 1, {inside13_113123, y2_113227, self}, 2));
Box* X0_113235 = box(l12_113229); Box* done2_113236 = box(l12_113229);
(void)({ const Value t275359 = L5_113228; ({ const Value t275360[] = {Value(function(w19778, "", 2, {Value(reinterpret_cast<uint64_t>(X0_113235), 0), Value(n3_113233), on14_113234, W9_113231, Value(reinterpret_cast<uint64_t>(done2_113236), 0), Value(reinterpret_cast<uint64_t>(wedge2_113129), 0), inside13_113123, y2_113227, soft9_113119, x_113094, Value(e_113121), Value(reinterpret_cast<uint64_t>(pour_113136), 0), Value(reinterpret_cast<uint64_t>(fuel2_113137), 0), Value(reinterpret_cast<uint64_t>(level2_113139), 0), Value(free4_113232), self}, 2))}; invoke(t275359, NM(21), SITE(182960), t275360, uint32_t(1)); }); });
return undefined;
}
// function 168479
Value w19859(const Call& c) { (void)c;     Value v_113570 = c[0]; 
return element(v_113570, 0.0);
}
// apart 169586
Value w19963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113979 = c[0]; 
Value T6_113980 = get(self, NM(790), SITE(184526)); Value p_113981 = ({ const Value t277242 = get(T6_113980, NM(4), SITE(184527)); ({ const Value t277243[] = {s2_113979, Value(12.0)}; invoke(t277242, NM(81), SITE(184528), t277243, uint32_t(2)); }); }); Value per_113982 = ({ const Value t277244 = T6_113980; ({ const Value t277245[] = {p_113981}; invoke(t277244, NM(2159), SITE(184529), t277245, uint32_t(1)); }); }); double flow2_113983 = ({ double t277251 = (({ Value t277250 = ({ const Value t277247 = ({ Value t277246 = get(get(T6_113980, NM(790), SITE(184530)), NM(669), SITE(184531)); element(t277246, get(p_113981, NM(695), SITE(184532))); }); truthy(t277247) ? t277247 : Value(200.0); }); (num(t277250) * num(({ const Value t277249 = get(({ Value t277248 = get(get(get(T6_113980, NM(4), SITE(184533)), NM(104), SITE(184534)), NM(675), SITE(184535)); element(t277248, get(p_113981, NM(650), SITE(184536))); }), NM(87), SITE(184537)); !t277249.none() ? t277249 : Value(1.0); }))); }) / 3600.0); (t277251 * num(get(self, NM(87), SITE(184538)))); });
return listed({p_113981, ({ const Value t277252[] = {Value((num(per_113982) / Jmax(0.01, flow2_113983))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t277252, uint32_t(3)); })});
}
// ask 171146
Value w20056(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(14992), TX(14993)}), listed({TX(14994), TX(14995), TX(14996)})})});
}
// then 171432
Value w20144(const Call& c) { (void)c;     Value x_114429 = c[0]; Value k_114430 = c[1]; 
return (equal(k_114430, TX(2650)) ? listed({listed({TX(248), TX(15316)}), listed({TX(2651), TX(15373), TX(15138)}), listed({TX(248), TX(15374)}), listed({TX(2651), TX(15375), TX(14045)})}) : listed({listed({TX(2651), TX(15376), TX(14045)}), listed({TX(2), TX(15377)})}));
}
// act 171741
Value w20233(const Call& c) { (void)c;     Value x_114514 = c[0]; Value k_114515 = c[1]; Value D11_114516 = c[2]; 
(void)({ Value t278560 = get(get(x_114514, NM(103), SITE(186174)), NM(2197), SITE(186175)); ({ const Value t278559 = (equal(k_114515, TX(2328)) ? TX(3238) : TX(3239)); set(t278560, NM(101), t278559, SITE(186176)); t278559; }); });
if (equal(k_114515, TX(2328))) {
{
(void)({ const double t278561 = 1.0; set(get(x_114514, NM(116), SITE(186177)), NM(133), Value(t278561), SITE(186178)); t278561; });
(void)({ const Value t278562 = D11_114516; ({ const Value t278563[] = {get(x_114514, NM(103), SITE(186179))}; invoke(t278562, NM(2729), SITE(186180), t278563, uint32_t(1)); }); });
}
}
return undefined;
}
// act 171810
Value w20249(const Call& c) { (void)c;     Value x_114539 = c[0]; Value k_114540 = c[1]; 
(void)({ Value t278584 = get(x_114539, NM(116), SITE(186227)); ({ const double t278583 = (equal(k_114540, TX(14939)) ? 1.0 : 0.0); set(t278584, NM(845), Value(t278583), SITE(186228)); t278583; }); });
return undefined;
}
// function 171928
Value w20286(const Call& c) { (void)c;     Value x_114565 = c[0]; 
return get(get(x_114565, NM(116), SITE(186282)), NM(100), SITE(186283));
}
// function 171951
Value w20298(const Call& c) { (void)c;     Value x_114577 = c[0]; 
return ({ const bool t278600 = less(get(x_114577, NM(126), SITE(186312)), Value(30.0), 1); !t278600 ? Value(t278600) : get(get(x_114577, NM(116), SITE(186313)), NM(2218), SITE(186314)); });
}
// edgeOf4 172670
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value id_114695 = c[0]; Value m3_114696 = c[1]; Value s2_114697 = c[2]; 
return Value(({ double t278756 = ({ double t278754 = (num(element(G.EDGE7_5772, id_114695)) - 0.08); (t278754 + (0.07 * num(({ const Value t278753 = get(m3_114696, NM(2376), SITE(186412)); truthy(t278753) ? t278753 : Value(0.0); })))); }); (t278756 + (0.02 * Jmin(6.0, num(({ const Value t278755 = get(get(s2_114697, NM(2143), SITE(186413)), NM(1587), SITE(186414)); truthy(t278755) ? t278755 : Value(0.0); }))))); }));
}
// mixture 173869
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115157 = c[0]; Value id_115158 = c[1]; Value k_115159 = c[2]; Value who3_115160 = c[3]; 
(void)({ const Value t279896[] = {s2_115157}; call(G.free2_5895, undefined, t279896, uint32_t(1)); });
Value c2_115161 = ({ const Value t279897[] = {s2_115157, id_115158}; call(G.own8_5822, undefined, t279897, uint32_t(2)); }); Value q2_115162 = ({ const Value t279898[] = {s2_115157, c2_115161, who3_115160}; call(G.mixJob_5902, undefined, t279898, uint32_t(3)); });
(void)({ const Value t279899[] = {Value(!truthy(({ Value t279901; t279901 = ({ const Value t279902 = c2_115161; if (t279902.none()) goto L279900; get(t279902, NM(2146), SITE(187252)); }); L279900: t279901; }))), TX(16087)}; call(G.need2_5894, undefined, t279899, uint32_t(2)); });
(void)({ const Value t279903[] = {({ const Value t279914 = ({ const Value t279908 = ({ const Value t279905 = c2_115161; !truthy(t279905) ? t279905 : ({ const Value t279904[] = {s2_115157, c2_115161}; call(G.ready6_5819, undefined, t279904, uint32_t(2)); }); }); !truthy(t279908) ? t279908 : ({ const Value t279906 = listed({TX(15140), TX(14422)}); ({ const Value t279907[] = {k_115159}; invoke(t279906, NM(443), SITE(187253), t279907, uint32_t(1)); }); }); }); !truthy(t279914) ? t279914 : Value(!truthy(({ const Value t279913 = ({ const bool t279912 = equal(({ Value t279910; t279910 = ({ const Value t279911 = get(c2_115161, NM(829), SITE(187254)); if (t279911.none()) goto L279909; get(t279911, NM(152), SITE(187255)); }); L279909: t279910; }), k_115159); !t279912 ? Value(t279912) : get(get(c2_115161, NM(829), SITE(187256)), NM(1328), SITE(187257)); }); !truthy(t279913) ? t279913 : get(get(c2_115161, NM(829), SITE(187258)), NM(2236), SITE(187259)); }))); }), TX(16088)}; call(G.need2_5894, undefined, t279903, uint32_t(2)); });
(void)({ const Value t279915[] = {s2_115157, get(q2_115162, NM(781), SITE(187260))}; call(G.cash_5897, undefined, t279915, uint32_t(2)); });
if (equal(who3_115160, TX(3154))) {
{
(void)({ const Value t279916[] = {s2_115157}; call(G.evening_5896, undefined, t279916, uint32_t(1)); });
(void)({ const Value t279919 = ({ const Value t279917[] = {({ Value t279918 = get(s2_115157, NM(260), SITE(187261)); add(t279918, Value(((100.0 - num(get(s2_115157, NM(260), SITE(187262)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5703, undefined, t279917, uint32_t(3)); }); set(s2_115157, NM(260), t279919, SITE(187263)); t279919; });
}
}
if (truthy(get(q2_115162, NM(781), SITE(187264)))) {
(void)f5763(s2_115157, Value((-num(get(q2_115162, NM(781), SITE(187265))))), TX(3205));
}
(void)({ const Value t279921 = made(SHAPE(2829), {k_115159, Value(!truthy(({ const Value t279920[] = {s2_115157, get(q2_115162, NM(1125), SITE(187266))}; call(G.hit_5714, undefined, t279920, uint32_t(2)); }))), Value((equal(who3_115160, TX(3160)) || !!truthy(get(c2_115161, NM(2050), SITE(187267)))))}); set(c2_115161, NM(829), t279921, SITE(187268)); t279921; });
return undefined;
}
// function 174178
Value w20670(const Call& c) { (void)c;     Value x_115233 = c[0]; 
return Value(!truthy(get(x_115233, NM(2116), SITE(187581))));
}
// function 174178
Value w20671(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115234 = c[0]; 
return Value((!truthy(get(c3_115234, NM(2133), SITE(187582))) && ({ Value t280341 = get(c3_115234, NM(143), SITE(187583)); less(t280341, ({ const Value t280340[] = {s2_115200}; call(G.stamp2_5821, undefined, t280340, uint32_t(1)); }), 2); })));
}
// ask 174206
Value w20674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115246 = c[0]; Value k_115247 = c[1]; Value what_115248 = c[2]; 
(void)({ const Value t280366[] = {s2_115246}; call(G.free2_5895, undefined, t280366, uint32_t(1)); });
Value g_115249 = ({ Value t280367 = get(s2_115246, NM(2151), SITE(187610)); element(t280367, num(k_115247)); });
(void)({ const Value t280368[] = {g_115249, TX(16178)}; call(G.need2_5894, undefined, t280368, uint32_t(2)); });
Value r4_115250 = ({ Value t280369 = G.RIVALS_5771; element(t280369, get(g_115249, NM(1913), SITE(187611))); }); Value m3_115251 = ({ Value t280370 = get(s2_115246, NM(2166), SITE(187612)); element(t280370, get(g_115249, NM(1913), SITE(187613))); });
(void)({ const Value t280371[] = {Value(less(get(g_115249, NM(2178), SITE(187614)), Value(2.0), 0)), TX(16179)}; call(G.need2_5894, undefined, t280371, uint32_t(2)); });
({ const Value t280372 = g_115249; const Value t280374 = get(t280372, NM(2178), SITE(187615)); const double t280375 = (num(t280374) + 1.0); set(t280372, NM(2178), Value(t280375), SITE(187616)); t280375; });
if (equal(what_115248, TX(3026))) {
{
if (truthy(({ const Value t280376[] = {s2_115246, Value((less(get(m3_115251, NM(2282), SITE(187617)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5714, undefined, t280376, uint32_t(2)); }))) {
(void)({ const Value t280378 = ({ const Value t280377[] = {add(get(g_115249, NM(1139), SITE(187618)), Value(0.1))}; call(G.r2_5704, undefined, t280377, uint32_t(1)); }); set(g_115249, NM(1139), t280378, SITE(187619)); t280378; });
} else {
if (truthy(({ const Value t280379[] = {s2_115246, Value(0.4)}; call(G.hit_5714, undefined, t280379, uint32_t(2)); }))) {
{
(void)({ const Value t280380 = get(s2_115246, NM(2151), SITE(187620)); ({ const Value t280381[] = {Value(num(k_115247)), Value(1.0)}; invoke(t280380, NM(526), SITE(187621), t280381, uint32_t(2)); }); });
(void)({ const Value t280382[] = {s2_115246, ({ const Value t280383[] = {s2_115246, TX(16180), listed({glue({TX(16181), get(r4_115250, NM(126), SITE(187622)), TX(16182), ({ const Value t280384[] = {({ const Value t280385[] = {r4_115250}; call(G.he_5779, undefined, t280385, uint32_t(1)); })}; call(G.cap3_5781, undefined, t280384, uint32_t(1)); }), TX(16183), ({ const Value t280386[] = {r4_115250}; call(G.he_5779, undefined, t280386, uint32_t(1)); }), TX(16184)}), glue({TX(16181), get(r4_115250, NM(126), SITE(187623)), TX(16182), ({ const Value t280387[] = {({ const Value t280388[] = {r4_115250}; call(G.he_5779, undefined, t280388, uint32_t(1)); })}; call(G.cap3_5781, undefined, t280387, uint32_t(1)); }), TX(16185), ({ const Value t280389[] = {r4_115250}; call(G.he_5779, undefined, t280389, uint32_t(1)); }), TX(16186)}), glue({get(r4_115250, NM(126), SITE(187624)), TX(16187)}), glue({TX(16188), get(r4_115250, NM(126), SITE(187625)), TX(16189)}), glue({get(r4_115250, NM(126), SITE(187626)), TX(16190)}), glue({TX(16191), get(r4_115250, NM(126), SITE(187627)), TX(16192), ({ const Value t280390[] = {r4_115250}; call(G.he_5779, undefined, t280390, uint32_t(1)); }), TX(16193)}), glue({get(r4_115250, NM(126), SITE(187628)), TX(16194)})})}; call(G.say3_5716, undefined, t280383, uint32_t(3)); })}; call(G.note_5784, undefined, t280382, uint32_t(2)); });
}
} else {
(void)({ const Value t280391 = TX(16195); set(g_115249, NM(1283), t280391, SITE(187629)); t280391; });
}
}
}
} else {
{
(void)({ const Value t280392[] = {Value(({ double t280393 = (num(get(g_115249, NM(2304), SITE(187630))) * 2.0); less(Value(t280393), get(m3_115251, NM(2233), SITE(187631)), 2); })), TX(16196)}; call(G.need2_5894, undefined, t280392, uint32_t(2)); });
if (truthy(({ const Value t280394[] = {s2_115246, Value((less(get(m3_115251, NM(2282), SITE(187632)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5714, undefined, t280394, uint32_t(2)); }))) {
{
(void)({ const Value t280395 = g_115249; const Value t280397 = get(t280395, NM(2304), SITE(187633)); const double t280398 = (num(t280397) * 2.0); set(t280395, NM(2304), Value(t280398), SITE(187634)); t280398; });
}
} else {
(void)({ const Value t280399 = TX(16197); set(g_115249, NM(1283), t280399, SITE(187635)); t280399; });
}
}
}
return undefined;
}
// function 175505
Value w20784(const Call& c) { (void)c;   const Value s2_115460 = c.fn->held_()[0]; const Value x_115478 = c.fn->held_()[1];  Value r4_115479 = c[0]; 
return f5868(s2_115460, get(x_115478, NM(152), SITE(188229)), r4_115479);
}
// function 175616
Value w20852(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value t_115621 = c[0]; Value n3_115622 = c[1]; 
return ({ const Value t281839[] = {glue({({ const Value t281840[] = {get(c2_115594, NM(495), SITE(189066)), get(t_115621, NM(83), SITE(189067))}; call(G.tyreName_5738, undefined, t281840, uint32_t(2)); }), TX(16580)}), listed({TX(3019), get(c2_115594, NM(80), SITE(189068)), n3_115622}), made(SHAPE(850), {glue({Value(Jround(num(get(t_115621, NM(12), SITE(189069))))), TX(16581)})})}; call(G.ch_5964, undefined, t281839, uint32_t(3)); });
}
// function 175664
Value w20885(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115672 = c.fn->held_()[0];  Value k_115678 = c[0]; 
return made(SHAPE(2893), {TX(2743), k_115678, Value(0.0), ({ const Value t281978[] = {k_115678}; call(G.carName_5724, undefined, t281978, uint32_t(1)); }), glue({({ const Value t281979[] = {({ const Value t281980[] = {s2_115672, k_115678}; call(G.newPrice_5799, undefined, t281980, uint32_t(2)); })}; call(G.money_5707, undefined, t281979, uint32_t(1)); }), TX(3038), (({ Value t281982 = ({ const Value t281981[] = {s2_115672, k_115678}; call(G.newPrice_5799, undefined, t281981, uint32_t(2)); }); less(t281982, get(s2_115672, NM(2106), SITE(189208)), 1); }) ? TX(16610) : glue({lengthOf(element(G.PAINTS_371, k_115678), SITE(189207)), TX(16611)}))}), listed({({ const Value t281983[] = {({ const Value t281984[] = {k_115678}; call(G.carName_5724, undefined, t281984, uint32_t(1)); }), listed({TX(16605), k_115678})}; call(G.go_5965, undefined, t281983, uint32_t(2)); })})});
}
// rng2 176413
Value w21016(const Call& c) { (void)c;     Box* s2_115967 = box(c[0]); 
return Value(function(w21017, "", 0, {Value(reinterpret_cast<uint64_t>(s2_115967), 0)}, 2));
}
// function 176745
Value w21043(const Call& c) { (void)c;     Value c2_116017 = c[0]; 
return ({ const Value t282999 = c2_116017; ({ const Value t283000[] = {TX(4089), Value(function(w21044, "", 1, {c2_116017}, 2))}; invoke(t282999, NM(2432), SITE(190477), t283000, uint32_t(2)); }); });
}
// sheet10 176907
Value f21073(Value a2_116103, Value b_116104, Value c2_116105, Value d_116106, Value main_116107, Value u_116108, Value paper2_116095, Value p_116101) { 
if (!truthy(paper2_116095)) {
{
(void)({ const Value t283284 = p_116101; ({ const Value t283285[] = {a2_116103, b_116104, Value((num(c2_116105) - num(a2_116103))), Value((num(d_116106) - num(b_116104))), TX(16780), Value(0.0)}; invoke(t283284, NM(61), SITE(190792), t283285, uint32_t(6)); }); });
{ Value y_116109 = add(b_116104, Value(0.09));
for (; less(y_116109, d_116106, 0); (void)(y_116109 = add(y_116109, Value(0.13)))) {
(void)({ const Value t283287 = p_116101; ({ const Value t283288[] = {listed({listed({a2_116103, y_116109}), listed({c2_116105, add(y_116109, Value(0.015))})}), TX(16784), Value(0.006)}; invoke(t283287, NM(117), SITE(190793), t283288, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t283289 = p_116101; ({ const Value t283290[] = {a2_116103, b_116104, Value((num(c2_116105) - num(a2_116103))), Value((num(d_116106) - num(b_116104))), (truthy(double(i32(num(u_116108)) & i32(1.0))) ? TX(16785) : TX(16779)), Value(0.0)}; invoke(t283289, NM(61), SITE(190794), t283290, uint32_t(6)); }); });
{ double y_116110 = (num(d_116106) - 0.05);
for (; less(Value(y_116110), b_116104, 1); (void)(y_116110 = (y_116110 - 0.034))) {
{ Value q2_116111 = add(a2_116103, Value(0.03));
for (; less(q2_116111, c2_116105, 0); (void)(q2_116111 = add(q2_116111, Value(0.15)))) {
if ((((!truthy(main_116107) || ({ double t283293 = y_116110; (t283293 < (num(element(main_116107, 1.0)) - 0.02)); })) || ({ double t283294 = y_116110; less(Value(t283294), add(element(main_116107, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t283295 = add(q2_116111, Value(0.06)); (num(t283295) - num(element(main_116107, 0.0))); })) > 0.36))) {
(void)({ const Value t283296 = p_116101; ({ const Value t283297[] = {listed({listed({q2_116111, Value(y_116110)}), listed({add(q2_116111, Value(0.12)), Value(y_116110)})}), TX(16786), Value(0.009)}; invoke(t283296, NM(117), SITE(190795), t283297, uint32_t(3)); }); });
}
} }
} }
{ Value q2_116112 = add(a2_116103, Value(0.5));
for (; less(q2_116112, c2_116105, 0); (void)(q2_116112 = add(q2_116112, Value(0.5)))) {
(void)({ const Value t283299 = p_116101; ({ const Value t283300[] = {listed({listed({q2_116112, b_116104}), listed({add(q2_116112, Value(0.02)), d_116106})}), TX(16787), Value(0.008)}; invoke(t283299, NM(117), SITE(190796), t283300, uint32_t(3)); }); });
} }
if (truthy(main_116107)) {
{
(void)({ const Value t283301 = p_116101; ({ const Value t283302[] = {Value((num(element(main_116107, 0.0)) - 0.34)), Value((num(element(main_116107, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(16779), Value(0.0)}; invoke(t283301, NM(61), SITE(190797), t283302, uint32_t(6)); }); });
(void)({ const Value t283303 = p_116101; ({ const Value t283304[] = {TX(16788), element(main_116107, 0.0), add(element(main_116107, 1.0), Value(0.092)), Value(0.086), TX(12189)}; invoke(t283303, NM(174), SITE(190798), t283304, uint32_t(5)); }); });
(void)({ const Value t283305 = p_116101; ({ const Value t283306[] = {TX(16789), element(main_116107, 0.0), add(element(main_116107, 1.0), Value(0.012)), Value(0.086), TX(12189)}; invoke(t283305, NM(174), SITE(190799), t283306, uint32_t(5)); }); });
}
}
return undefined;
}
// strokes2 177313
Value w21120(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116247 = c[0]; Value b_116248 = c[1]; 
Value l_116249 = Value(array());
{ double q2_116250 = (M_PI / 18.0);
for (; ({ double t283594 = q2_116250; (t283594 < (num(b_116248) - 0.25)); }); (void)(q2_116250 = ({ double t283592 = q2_116250; (t283592 + G.TICK2_6027); }))) {
if (less(Value(q2_116250), a2_116247, 3)) {
(void)({ const Value t283595 = l_116249; ({ const Value t283596[] = {Value(q2_116250)}; invoke(t283595, NM(2), SITE(191078), t283596, uint32_t(1)); }); });
}
} }
return l_116249;
}
// function 177367
Value w21134(const Call& c) { (void)c;     Value q2_116279 = c[0]; 
return get(q2_116279, NM(174), SITE(191136));
}
// function 177701
Value w21196(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116366 = c[0]; 
return ({ const Value t283886[] = {p2_116366}; call(G.star2_6078, undefined, t283886, uint32_t(1)); });
}
// function 178525
Value w21308(const Call& c) { (void)c;     Value q2_116684 = c[0]; Value n3_116685 = c[1]; 
return listed({q2_116684, TX(16929), Value((truthy(double(i32(num(n3_116685)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// at 178551
Value w21319(const Call& c) { (void)c;   const Value h4_116705 = c.fn->held_()[0]; const Value k_116704 = c.fn->held_()[1];  Value t_116707 = c[0]; 
return made(SHAPE(2943), {({ const Value t284737 = h4_116705; ({ const Value t284738[] = {t_116707}; invoke(t284737, NM(81), SITE(191877), t284738, uint32_t(1)); }); }), listed({({ const Value t284739 = k_116704; ({ const Value t284740[] = {t_116707}; invoke(t284739, NM(81), SITE(191878), t284740, uint32_t(1)); }); })})});
}
// function 179109
Value w21407(const Call& c) { (void)c;   const Value u_116815 = c.fn->held_()[0]; const Value c2_116813 = c.fn->held_()[1]; Box* n3_116814 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116816 = c[0]; 
return ({ const Value t285024 = p_116816; ({ const Value t285025[] = {Value(({ double t285027 = (num(u_116815) * 0.5); (t285027 + (0.05 * std::sin(num(({ Value t285026 = get(c2_116813, NM(174), SITE(192151)); add(t285026, Value((num(n3_116814->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_116815) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_116815))))}; invoke(t285024, NM(524), SITE(192152), t285025, uint32_t(5)); }); });
}
// function 179290
Value w21436(const Call& c) { (void)c;   const Value p_116887 = c.fn->held_()[0];  const Value t285256 = listOf(c[0]); Value a2_116889 = element(t285256, 0.0); Value c2_116890 = element(t285256, 1.0); Value q2_116891 = element(t285256, 2.0); Value n3_116892 = c[1]; 
(void)({ const Value t285257 = p_116887; ({ const Value t285258[] = {a2_116889, Value(0.0), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t285257, NM(61), SITE(192302), t285258, uint32_t(7)); }); });
(void)({ const Value t285259 = p_116887; ({ const Value t285260[] = {a2_116889, Value(0.05), Value(0.18), Value(0.09), c2_116890, Value(0.0)}; invoke(t285259, NM(61), SITE(192303), t285260, uint32_t(6)); }); });
(void)({ const Value t285261 = p_116887; ({ const Value t285262[] = {q2_116891, add(a2_116889, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_116892, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t285261, NM(174), SITE(192304), t285262, uint32_t(5)); }); });
(void)({ const Value t285263 = p_116887; ({ const Value t285264[] = {listed({listed({add(a2_116889, Value(0.02)), Value(0.19)}), listed({add(a2_116889, Value(0.03)), Value(0.15)})}), c2_116890, Value(0.012)}; invoke(t285263, NM(117), SITE(192305), t285264, uint32_t(3)); }); });
return undefined;
}
// dim15 179707
Value f21454(Value c2_116942, Value d_116938) { Globals& G = *now_; 
return ({ const Value t285454[] = {({ const Value t285455 = c2_116942; ({ const Value t285456[] = {Value(function(w21455, "", 1, {d_116938}, 2))}; invoke(t285455, NM(16), SITE(192407), t285456, uint32_t(1)); }); })}; call(G.css11_6129, undefined, t285454, uint32_t(1)); });
}
// function 179795
Value w21473(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116993 = c.fn->held_()[0];  Value p_116994 = c[0]; 
return ({ const Value t285580[] = {p_116994, get(c2_116993, NM(174), SITE(192489)), get(c2_116993, NM(103), SITE(192490))}; call(G.machine_6158, undefined, t285580, uint32_t(3)); });
}
// function 180013
Value w21513(const Call& c) { (void)c;     Value p2_117086 = c[0]; 
for (Walk t285834(listed({Value((-0.12)), Value(0.12)})); t285834.next();) { Value a2_117087 = t285834.now();
(void)({ const Value t285835 = p2_117086; ({ const Value t285836[] = {listed({listed({Value((-1.05)), a2_117087}), listed({Value(1.05), a2_117087})}), TX(4612), Value(0.03)}; invoke(t285835, NM(570), SITE(192716), t285836, uint32_t(3)); }); });
}
{ double n3_117088 = 0.0;
for (; (n3_117088 < 8.0); (n3_117088 = (n3_117088 + 1.0))) {
(void)({ const Value t285838 = p2_117086; ({ const Value t285839[] = {Value(((-0.9) + (n3_117088 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1900)}; invoke(t285838, NM(61), SITE(192717), t285839, uint32_t(5)); }); });
} }
return undefined;
}
// function 182371
Value w21789(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117811 = c.fn->held_()[0]; const Value x_117825 = c.fn->held_()[1]; const Value r4_117812 = c.fn->held_()[2]; const Value c2_117809 = c.fn->held_()[3];  Value p2_117827 = c[0]; 
return ({ const Value t287606[] = {p2_117827, get(G22_117811, NM(495), SITE(193881)), get(G22_117811, NM(150), SITE(193882)), Value(((-num(x_117825)) / num(r4_117812))), get(c2_117809, NM(1223), SITE(193883))}; call(G.wheel4_2413, undefined, t287606, uint32_t(5)); });
}
// function 183070
Value w21913(const Call& c) { (void)c;   const Value b_118132 = c.fn->held_()[0]; const double m3_118135 = num(c.fn->held_()[1]); Box* e_118136 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118137 = c[0]; Value i_118138 = c[1]; 
(void)({ const Value t288474 = ({ const Value t288472 = b_118132; ({ const Value t288473[] = {i_118138}; invoke(t288472, NM(4139), SITE(194617), t288473, uint32_t(1)); }); }); ({ const Value t288475[] = {q2_118137}; invoke(t288474, NM(76), SITE(194618), t288475, uint32_t(1)); }); });
{ double n3_118139 = m3_118135;
for (; ({ double t288477 = n3_118139; less(Value(t288477), lengthOf(q2_118137, SITE(194619)), 2); }); (n3_118139 = (n3_118139 + 1.0))) {
{
Value s2_118140 = Value(0.0);
{ double k_118141 = (n3_118139 - m3_118135);
for (; ({ double t288479 = k_118141; (t288479 < n3_118139); }); (k_118141 = (k_118141 + 1.0))) {
(void)(s2_118140 = ({ Value t288480 = s2_118140; add(t288480, element(q2_118137, k_118141)); }));
} }
(void)(e_118136->v = ({ Value t288482 = e_118136->v; add(t288482, Value((({ Value t288481 = s2_118140; (num(t288481) * num(s2_118140)); }) / m3_118135))); }));
}
} }
return undefined;
}
// engine 184029
Value w22076(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_118589 = c.fn->held_()[0]; const Value c2_118595 = c.fn->held_()[1];  Value on14_118611 = c[0]; 
return ({ Value t290241; t290241 = ({ const Value t290242 = get(self, NM(3849), SITE(196390)); const Value t290243 = get(t290242, NM(2183), SITE(196391)); if (t290243.none()) goto L290240; ({ const Value t290244[] = {(truthy(on14_118611) ? f5896(next3_118589, c2_118595) : null)}; call(t290243, t290242, t290244, uint32_t(1)); }); }); L290240: t290241; });
}
// spot5 184254
Value w22114(const Call& c) { (void)c;     Value P15_118713 = c[0]; 
return Value(({ Value t290458 = add(get(P15_118713, NM(61), SITE(196588)), Value(0.3)); Jmin(num(t290458), (num(get(P15_118713, NM(595), SITE(196589))) - 1.6)); }));
}
// cam 185040
Value w22229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119061 = c[0]; 
return made(SHAPE(287), {Value((0.62 + (0.1 * std::sin((num(get(c2_119061, NM(790), SITE(197094))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t291210[] = {get(c2_119061, NM(174), SITE(197095)), Value(4.2), Value(9.0)}; call(G.st3_6393, undefined, t291210, uint32_t(3)); })))))});
}
// leave 185735
Value w22323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292236 = null; set(self, NM(1427), t292236, SITE(197756)); t292236; });
(void)({ const Value t292237 = self; invoke(t292237, NM(2335), SITE(197757), nullptr, uint32_t(0)); });
(void)({ Value t292239; t292239 = ({ const Value t292240 = self; const Value t292241 = get(t292240, NM(489), SITE(197758)); if (t292241.none()) goto L292238; call(t292241, t292240, nullptr, uint32_t(0)); }); L292238: t292239; });
(void)({ const Value t292242 = null; set(self, NM(489), t292242, SITE(197759)); t292242; });
(void)({ const Value t292243 = null; set(self, NM(220), t292243, SITE(197760)); t292243; });
(void)({ const Value t292244 = Value(object()); set(self, NM(4428), t292244, SITE(197761)); t292244; });
return undefined;
}
// function 185831
Value w22331(const Call& c) { (void)c;   const Value t_119435 = c.fn->held_()[0];  const Value t292406 = listOf(c[0]); Value a2_119438 = element(t292406, 0.0); Value d_119439 = element(t292406, 1.0); 
return Value((less(t_119435, a2_119438, 3) && less(t_119435, add(a2_119438, d_119439), 0)));
}
// function 186498
Value w22415(const Call& c) { (void)c;     Value k_119907 = c[0]; 
return listed({k_119907, listed({TX(17714), TX(17715)})});
}
// held 186947
Value w22478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120099 = c[0]; Value a2_120100 = c[1]; Value t294049 = c[2]; if (t294049.undef()) t294049 = Value(0.0); Value off3_120101 = t294049; 
if (!equal(Value(kindOf(get(a2_120100, NM(761), SITE(199272)))), TX(1960))) {
return undefined;
}
{ Box* i_120102 = box(Value(0.0));
for (bool t294050 = false;; t294050 = true) { if (t294050) { i_120102 = box(i_120102->v); (i_120102->v = Value((num(i_120102->v) + 1.0)));
 } if (!({ Value t294051 = i_120102->v; less(t294051, get(a2_120100, NM(761), SITE(199273)), 0); })) break;
(void)({ const Value t294052 = p_120099; ({ const Value t294053[] = {({ Value t294055 = add(get(a2_120100, NM(7), SITE(199274)), off3_120101); add(t294055, Value((({ Value t294054 = i_120102->v; (num(t294054) - ((num(get(a2_120100, NM(761), SITE(199275))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_120100, NM(8), SITE(199276)), Value(0.006)), Value(function(w22479, "", 1, {Value(reinterpret_cast<uint64_t>(i_120102), 0), self}, 2)), Value((({ Value t294056 = i_120102->v; (num(t294056) - ((num(get(a2_120100, NM(761), SITE(199277))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t294052, NM(664), SITE(199278), t294053, uint32_t(4)); }); });
} }
return undefined;
}
// page3 187503
Value w22550(const Call& c) { Globals& G = *now_; (void)c;     Value p_120471 = c[0]; Value W9_120472 = c[1]; Value h4_120473 = c[2]; Value no_120474 = c[3]; Value f3_120475 = c[4]; 
(void)({ const Value t294844 = p_120471; ({ const Value t294845[] = {Value(0.0), Value(0.0), W9_120472, h4_120473, TX(17862), G.INK21_6518, Value(0.003), Value(0.0025)}; invoke(t294844, NM(61), SITE(199707), t294845, uint32_t(8)); }); });
(void)({ const Value t294846 = p_120471; ({ const Value t294847[] = {Value(0.012), Value((num(h4_120473) - 0.02)), Value((num(W9_120472) - 0.024)), Value(0.0016), TX(17863), Value(0.0)}; invoke(t294846, NM(61), SITE(199708), t294847, uint32_t(6)); }); });
(void)({ const Value t294848 = p_120471; ({ const Value t294849[] = {Value(toStr(no_120474)), Value((num(W9_120472) / 2.0)), Value((num(h4_120473) - 0.0165)), Value(0.011), TX(17864), TX(11), Value(600.0)}; invoke(t294848, NM(174), SITE(199709), t294849, uint32_t(7)); }); });
(void)({ const Value t294850[] = {p_120471}; call(f3_120475, undefined, t294850, uint32_t(1)); });
return undefined;
}
// dog 188119
Value w22645(const Call& c) { (void)c;     Value q2_120734 = c[0]; 
return made(SHAPE(3103), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1461), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1598), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4721), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22646, "live", 2, {q2_120734}, 2))});
}
// KITCHEN 189195
Value w22794(const Call& c) { (void)c;     Value t296767 = c[0]; if (t296767.undef()) t296767 = Value(object()); const Value t296768 = t296767; needObject(t296768); Value stop2_121234 = get(t296768, NM(1150), SITE(200575)); Value morning_121235 = get(t296768, NM(4442), SITE(200576)); 
return made(SHAPE(3121), {(truthy(morning_121235) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_121235) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_121235) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_121234) ? listed({listed({Value(1.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4713), Value((-18.0)), Value(0.7)})})), Value(function(w22795, "back", 3, {morning_121235, stop2_121234}, 2)), Value(function(w22798, "live", 3, {stop2_121234, morning_121235}, 2)), (truthy(morning_121235) ? null : Value(function(w22801, "", 1, {}, 2)))});
}
// over 189278
Value w22810(const Call& c) { (void)c;     Value p_121269 = c[0]; 
(void)({ const Value t296901 = p_121269; ({ const Value t296902[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4785), Value(0.02)}; invoke(t296901, NM(117), SITE(200634), t296902, uint32_t(3)); }); });
(void)({ const Value t296903 = p_121269; ({ const Value t296904[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1840)}; invoke(t296903, NM(124), SITE(200635), t296904, uint32_t(2)); }); });
(void)({ const Value t296905 = p_121269; ({ const Value t296906[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t296905, NM(524), SITE(200636), t296906, uint32_t(5)); }); });
return undefined;
}
// live 189834
Value w22905(const Call& c) { Globals& G = *now_; (void)c;     Value p_121492 = c[0]; Value t_121493 = c[1]; Value q2_121494 = c[2]; 
double a2_121495 = (2.2 - (0.9 * num(({ const Value t297675[] = {Value((num(t_121493) - num(({ const Value t297676 = get(q2_121494, NM(2335), SITE(200990)); !t297676.none() ? t297676 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6475, undefined, t297675, uint32_t(3)); }))));
(void)({ const Value t297677[] = {p_121492, made(SHAPE(1199), {Value(13.0), Value(1.0)}), Value(a2_121495), Value(1.0), made(SHAPE(3149), {Value(false)})}; call(G.auto_6532, undefined, t297677, uint32_t(5)); });
(void)({ const Value t297678 = q2_121494; ({ const Value t297679[] = {p_121492, t_121493, TX(2651), Value((a2_121495 - 0.22)), made(SHAPE(3150), {Value(1.0), Value(1.0), TX(1320), TX(1464), Value(0.0), (truthy(({ const Value t297680 = q2_121494; ({ const Value t297681[] = {TX(2651), t_121493}; invoke(t297680, NM(2503), SITE(200991), t297681, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1731), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t297678, NM(2190), SITE(200992), t297679, uint32_t(6)); }); });
return undefined;
}
// over 189872
Value w22914(const Call& c) { (void)c;     Value p_121513 = c[0]; 
return ({ const Value t297717 = p_121513; ({ const Value t297718[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t297717, NM(524), SITE(201008), t297718, uint32_t(5)); }); });
}
// dusk 190080
Value w22951(const Call& c) { (void)c;     Value q2_121598 = c[0]; 
Value e_121599 = ({ Value t297991; t297991 = ({ const Value t297994 = ({ const Value t297993 = ({ const Value t297992 = get(q2_121598, NM(267), SITE(201121)); if (t297992.none()) goto L297990; get(t297992, NM(103), SITE(201122)); }); if (t297993.none()) goto L297990; get(t297993, NM(2197), SITE(201123)); }); if (t297994.none()) goto L297990; get(t297994, NM(101), SITE(201124)); }); L297990: t297991; });
return made(SHAPE(3169), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4897), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5030), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18362), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w22952, "back", 3, {e_121599}, 2)), Value(function(w22953, "live", 3, {e_121599}, 2)), Value(function(w22955, "over", 1, {}, 2))});
}
// function 190422
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p_121773 = c[0]; Value w_121774 = c[1]; Value h4_121775 = c[2]; 
(void)({ const Value t298410[] = {p_121773, w_121774, h4_121775, made(SHAPE(3183), {Value(0.42), listed({TX(18420), TX(18421)}), listed({TX(18422), TX(18423)}), TX(18424), TX(18425)})}; call(G.FAR15_6625, undefined, t298410, uint32_t(4)); });
return undefined;
}
// sitdown 190448
Value w23012(const Call& c) { (void)c;     Value q2_121795 = c[0]; 
return made(SHAPE(1192), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w23013, "back", 3, {}, 2)), Value(function(w23014, "live", 3, {}, 2)), Value(function(w23016, "over", 1, {}, 2))});
}
// live 190673
Value w23059(const Call& c) { Globals& G = *now_; (void)c;     Value p_121943 = c[0]; Value t_121944 = c[1]; Value q3_121945 = c[2]; 
double y_121946 = 0.16; double v_121947 = (truthy(get(q3_121945, NM(780), SITE(201525))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_121944) / 7.0))))); double spin_121948 = (less(t_121944, Value(7.0), 0) ? ({ double t298866 = (9.0 * num(t_121944)); (t298866 - (((9.0 * num(t_121944)) * num(t_121944)) / 14.0)); }) : 31.5);
(void)({ const Value t298867 = p_121943; ({ const Value t298868[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t298867, NM(239), SITE(201526), t298868, uint32_t(4)); }); });
(void)({ const Value t298869 = p_121943; ({ const Value t298870[] = {Value(0.98), Value((y_121946 - 0.04)), Value(function(w23060, "", 1, {Value(spin_121948)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t298869, NM(664), SITE(201527), t298870, uint32_t(6)); }); });
{ double i_121950 = 0.0;
for (; (i_121950 < 9.0); (i_121950 = (i_121950 + 1.0))) {
{
double a2_121951 = (0.2 + (i_121950 * 0.2));
(void)({ const Value t298872 = p_121943; ({ const Value t298873[] = {listed({listed({Value(a2_121951), Value((-0.05))}), listed({Value(((a2_121951 + 0.03) + (0.01 * num(({ const Value t298874[] = {add(t_121944, Value(i_121950))}; call(G.sin12_6576, undefined, t298874, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t298875[] = {Value(i_121950), Value(2.0)}; call(G.hash_268, undefined, t298875, uint32_t(2)); })))))})}), (truthy(Jmod(i_121950, 2.0)) ? TX(18511) : TX(18506)), Value(0.012)}; invoke(t298872, NM(117), SITE(201528), t298873, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 190797
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p_122032 = c[0]; Value t_122033 = c[1]; Value q3_122034 = c[2]; 
double y_122035 = (num(get(q3_122034, NM(542), SITE(201626))) / 2.0);
{ double i_122036 = 0.0;
for (; (i_122036 < 16.0); (i_122036 = (i_122036 + 1.0))) {
{
double a2_122037 = ((-0.04) + (i_122036 * 0.062)); double b_122038 = (((y_122035 + 0.22) + (0.012 * num(({ const Value t299067[] = {Value((i_122036 * 1.7))}; call(G.sin12_6576, undefined, t299067, uint32_t(1)); })))) - (((a2_122037 > 0.4) && (a2_122037 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t299068 = p_122032; ({ const Value t299069[] = {Value(a2_122037), Value(b_122038), Value(0.036), Value((truthy(Jmod(i_122036, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6573, Value(0.013)}; invoke(t299068, NM(549), SITE(201627), t299069, uint32_t(7)); }); });
(void)({ const Value t299070 = p_122032; ({ const Value t299071[] = {Value(a2_122037), Value(b_122038), Value(0.036), Value((truthy(Jmod(i_122036, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4353), Value(0.008)}; invoke(t299070, NM(549), SITE(201628), t299071, uint32_t(7)); }); });
}
} }
(void)({ double t299074 = (0.72 - (0.02 * num(({ const Value t299072[] = {q3_122034, t_122033, Value(0.4), Value(1.2)}; call(G.since_6622, undefined, t299072, uint32_t(4)); })))); f6775(p_122032, TX(925), Value(t299074), Value((y_122035 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t299073 = object(2); copyInto(t299073, get(G.CUFF_6626, NM(4304), SITE(201629))); t299073->put(NM(370), Value((-1.0))); Value{t299073}; })); });
(void)({ const Value t299075 = p_122032; ({ const Value t299076[] = {Value((0.18 + (0.02 * num(({ const Value t299077[] = {Value((num(t_122033) * 0.4))}; call(G.sin12_6576, undefined, t299077, uint32_t(1)); }))))), Value((y_122035 - 0.2)), Value(0.008), Value(0.005), TX(5700), Value(0.0)}; invoke(t299075, NM(549), SITE(201630), t299076, uint32_t(6)); }); });
return undefined;
}
// function 190989
Value w23126(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_122150 = c.fn->held_()[0]; const Value a2_122151 = c.fn->held_()[1]; const Value o_122152 = c.fn->held_()[2];  Value p2_122153 = c[0]; 
return ({ const Value t299356[] = {p2_122153, Value(0.0), who3_122150, ({ Obj* t299357 = object(6); copyInto(t299357, ({ const Value t299358[] = {who3_122150}; call(G.LOOK9_6580, undefined, t299358, uint32_t(1)); })); t299357->put(NM(361), TX(499)); t299357->put(NM(174), Value((num(a2_122151) * 7.0))); t299357->put(NM(370), Value((less(a2_122151, Value(1.05), 0) ? 1.0 : (-1.0)))); t299357->put(NM(239), Value(0.0)); copyInto(t299357, o_122152); Value{t299357}; })}; call(G.man2_6528, undefined, t299356, uint32_t(4)); });
}
// course 191604
Value w23227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122426 = c[0]; 
Value q2_122427 = ({ const Value t300209 = get(self, NM(817), SITE(202504)); ({ const Value t300210[] = {id_122426}; invoke(t300209, NM(75), SITE(202505), t300210, uint32_t(1)); }); });
if (!truthy(q2_122427)) {
{
Value course2_122428 = ({ const Value t300211[] = {id_122426}; call(G.courseOf_5283, undefined, t300211, uint32_t(1)); }); Value t_122429 = f5506(course2_122428, MISSING);
(void)({ const Value t300212 = get(self, NM(817), SITE(202506)); ({ const Value t300213[] = {id_122426, (q2_122427 = ({ Obj* t300214 = object(4); t300214->put(NM(1830), course2_122428); t300214->put(NM(1556), ({ const Value t300215[] = {course2_122428, get(course2_122428, NM(500), SITE(202507))}; construct(G.Track2_5607, t300215, uint32_t(2)); })); copyInto(t300214, t_122429); t300214->put(NM(2075), ({ const Value t300216[] = {f5511(course2_122428, MISSING)}; call(G.ways_5457, undefined, t300216, uint32_t(1)); })); Value{t300214}; }))}; invoke(t300212, NM(76), SITE(202508), t300213, uint32_t(2)); }); });
}
}
return q2_122427;
}
// last 192114
Value w23334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122833 = c[0]; 
Value W9_122834 = ({ const Value t301099[] = {q2_122833, Value(9.2)}; call(G.fit4_6704, undefined, t301099, uint32_t(2)); }); double c2_122835 = (0.9 + (num(({ const Value t301100[] = {get(q2_122833, NM(1062), SITE(203074))}; call(G.long3_6530, undefined, t301100, uint32_t(1)); })) / 2.0)); Value e_122836 = add(Value(0.9), ({ const Value t301101[] = {get(q2_122833, NM(1062), SITE(203075))}; call(G.long3_6530, undefined, t301101, uint32_t(1)); }));
return ({ const Value t301102[] = {q2_122833, W9_122834, made(SHAPE(3233), {Value(7.0), listed({listed({Value(0.6), TX(4704), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(2.6), TX(4708), Value((-7.0)), Value(0.7)})}), Value(function(w23335, "live", 2, {q2_122833, W9_122834, e_122836, Value(c2_122835)}, 2))})}; call(G.base10_6707, undefined, t301102, uint32_t(3)); });
}
// function 192982
Value w23508(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_123193 = c.fn->held_()[0];  Value g_123202 = c[0]; 
return glue({TX(18987), get(get(now4_123193, NM(2385), SITE(204456)), NM(80), SITE(204457)), TX(18625), ({ const Value t302535[] = {get(g_123202, NM(107), SITE(204458))}; call(G.h3_6720, undefined, t302535, uint32_t(1)); }), TX(18988)});
}
// function 192986
Value w23509(const Call& c) { (void)c;   const Value car3_123194 = c.fn->held_()[0];  Value c2_123203 = c[0]; 
return Value(!equal(c2_123203, car3_123194));
}
// function 193007
Value w23520(const Call& c) { (void)c;     Value g_123226 = c[0]; 
return Value(equal(get(g_123226, NM(107), SITE(204508)), TX(16359)));
}
// function 193030
Value w23534(const Call& c) { (void)c;   const Value m3_123249 = c.fn->held_()[0];  Value c2_123252 = c[0]; 
return Value(!equal(c2_123252, m3_123249));
}
// box11 193085
Value w23555(const Call& c) { (void)c;   const Value on14_123304 = c.fn->held_()[0];  Value x_123308 = c[0]; const Value t302818 = listOf(c[1]); Value y_123309 = element(t302818, 0.0); Value hh_123310 = element(t302818, 1.0); Value id_123311 = c[2]; Value t_123312 = c[3]; 
return glue({TX(2999), x_123308, TX(2987), y_123309, TX(19065), hh_123310, TX(19066), (truthy(({ const Value t302826 = on14_123304; ({ const Value t302827[] = {id_123311}; invoke(t302826, NM(443), SITE(204713), t302827, uint32_t(1)); }); })) ? TX(2612) : (truthy(({ const Value t302825 = ({ const Value t302821 = ({ const Value t302819 = on14_123304; ({ const Value t302820[] = {TX(2686)}; invoke(t302819, NM(443), SITE(204711), t302820, uint32_t(1)); }); }); !truthy(t302821) ? t302821 : Value(equal(id_123311, TX(74))); }); truthy(t302825) ? t302825 : ({ const Value t302824 = ({ const Value t302822 = on14_123304; ({ const Value t302823[] = {TX(6148)}; invoke(t302822, NM(443), SITE(204712), t302823, uint32_t(1)); }); }); !truthy(t302824) ? t302824 : Value(equal(id_123311, TX(2583))); }); })) ? TX(3560) : TX(2))), TX(3001), (truthy(t_123312) ? glue({TX(19067), add(x_123308, Value(15.0)), TX(2987), add(add(y_123309, Value((num(hh_123310) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t302828 = on14_123304; ({ const Value t302829[] = {id_123311}; invoke(t302828, NM(443), SITE(204714), t302829, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), t_123312, TX(19068)}) : TX(2))});
}
// function 193139
Value w23593(const Call& c) { (void)c;     Value g_123390 = c[0]; 
return Value((!equal(lengthOf(get(g_123390, NM(2168), SITE(204979)), SITE(204980)), Value(1.0)) || !equal(({ Value t303067; t303067 = ({ const Value t303068 = get(element(get(g_123390, NM(2168), SITE(204981)), 0.0), NM(1131), SITE(204982)); if (t303068.none()) goto L303066; element(t303068, 0.0); }); L303066: t303067; }), TX(3139))));
}
// read6 193265
Value w23625(const Call& c) { (void)c;     Value f3_123448 = c[0]; 
return ({ const Value t303304 = ({ const Value t303302[] = {({ const Value t303303[] = {glue({TX(19157), f3_123448, TX(14552)}), TX(13947)}; construct(global(NM(3559), SITE(205193)), t303303, uint32_t(2)); })}; call(global(NM(1321), SITE(205192)), undefined, t303302, uint32_t(1)); }); ({ const Value t303305[] = {Value(function(w23626, "", 1, {}, 2))}; invoke(t303304, NM(1332), SITE(205194), t303305, uint32_t(1)); }); });
}
// lockWords 193741
Value w23676(const Call& c) { Globals& G = *now_; (void)c;     Value t_123514 = c[0]; 
Value now4_123515 = ({ const Value t303522 = global(NM(218), SITE(205435)); invoke(t303522, NM(219), SITE(205436), nullptr, uint32_t(0)); });
if (less(get(t_123514, NM(1844), SITE(205437)), Value(80.0), 1)) {
(void)({ const bool t303523 = false; set(G.locked_6802, NM(212), Value(t303523), SITE(205438)); t303523; });
}
if (!(((((less(get(t_123514, NM(1184), SITE(205439)), Value(0.4), 1) && !truthy(get(t_123514, NM(1799), SITE(205440)))) && less(get(G.S43_6761, NM(392), SITE(205441)), Value(0.3), 1)) && (std::fabs(num(get(t_123514, NM(1991), SITE(205442)))) > 25.0)) && less(get(t_123514, NM(1844), SITE(205443)), Value(99.5), 0)) && !less(get(t_123514, NM(2245), SITE(205444)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t303524 = now4_123515; set(G.locked_6802, NM(220), t303524, SITE(205445)); t303524; });
if ((less(get(t_123514, NM(1844), SITE(205446)), Value(50.0), 0) && !truthy(get(G.locked_6802, NM(212), SITE(205447))))) {
{
(void)({ const bool t303525 = true; set(G.locked_6802, NM(212), Value(t303525), SITE(205448)); t303525; });
(void)({ const Value t303526 = now4_123515; set(G.locked_6802, NM(2238), t303526, SITE(205449)); t303526; });
(void)({ const Value t303527[] = {TX(19170), TX(3030), Value(3000.0)}; call(G.say4_8456, undefined, t303527, uint32_t(3)); });
}
} else {
if (((num(now4_123515) - num(get(G.locked_6802, NM(2238), SITE(205450)))) > 15000.0)) {
{
(void)({ const Value t303528 = now4_123515; set(G.locked_6802, NM(2238), t303528, SITE(205451)); t303528; });
(void)({ const Value t303529[] = {TX(19171), TX(5301), Value(1600.0)}; call(G.say4_8456, undefined, t303529, uint32_t(3)); });
}
}
}
return undefined;
}
// nosNow 194179
Value w23699(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303901 = ({ const Value t303898 = call(G.nosOn_6826, undefined, nullptr, uint32_t(0)); !truthy(t303898) ? t303898 : Value(less(get(G.S43_6761, NM(2026), SITE(205754)), Value(0.5), 1)); }); !truthy(t303901) ? t303901 : ({ const bool t303900 = equal(get(G.S43_6761, NM(1221), SITE(205755)), TX(52)); t303900 ? Value(t303900) : ({ const Value t303899 = call(G.auto2_6936, undefined, nullptr, uint32_t(0)); !truthy(t303899) ? t303899 : Value(less(get(get(G.host4_6742, NM(219), SITE(205756)), NM(908), SITE(205757)), Value(0.0), 1)); }); }); });
}
// function 194288
Value w23714(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123585 = c.fn->held_()[0];  Value e_123586 = c[0]; 
if (G.passing_6832) {
return undefined;
}
if (truthy(({ const Value t303984 = G.eaten_6835; ({ const Value t303985[] = {get(e_123586, NM(2564), SITE(205840))}; invoke(t303984, NM(84), SITE(205841), t303985, uint32_t(1)); }); }))) {
(void)(G.upAt_6841 = ({ const Value t303986 = global(NM(218), SITE(205842)); invoke(t303986, NM(219), SITE(205843), nullptr, uint32_t(0)); }));
}
Value l_123587 = G.late2_6837;
(void)(G.late2_6837 = null);
if (truthy(({ const Value t303994 = ({ const Value t303990 = ({ const Value t303988 = ({ const Value t303987 = l_123587; !truthy(t303987) ? t303987 : Value(!truthy(G.maybe_6836)); }); !truthy(t303988) ? t303988 : Value(equal(n3_123585, TX(5110))); }); !truthy(t303990) ? t303990 : Value(({ Value t303989 = get(e_123586, NM(2564), SITE(205844)); equal(t303989, get(get(l_123587, NM(549), SITE(205845)), NM(2564), SITE(205846))); })); }); !truthy(t303994) ? t303994 : Value(({ double t303993 = ({ Value t303992 = ({ const Value t303991[] = {e_123586}; call(G.fingerTime_51, undefined, t303991, uint32_t(1)); }); (num(t303992) - num(get(l_123587, NM(81), SITE(205847)))); }); (t303993 <= G.HELD3_6834); })); }))) {
{
(void)({ const Value t303995 = G.eaten_6835; ({ const Value t303996[] = {get(e_123586, NM(2564), SITE(205848))}; invoke(t303995, NM(115), SITE(205849), t303996, uint32_t(1)); }); });
(void)(G.passing_6832 = true);
(void)({ const Value t303997 = get(l_123587, NM(428), SITE(205850)); ({ const Value t303998[] = {({ const Value t303999[] = {TX(5110), made(SHAPE(3277), {get(e_123586, NM(2564), SITE(205851))})}; construct(global(NM(2680), SITE(205852)), t303999, uint32_t(2)); })}; invoke(t303997, NM(2608), SITE(205853), t303998, uint32_t(1)); }); });
(void)(G.passing_6832 = false);
(void)(G.upAt_6841 = Value((-9000000000.0)));
if (equal(get(get(l_123587, NM(129), SITE(205854)), NM(80), SITE(205855)), TX(530))) {
{
(void)({ const Value t304000[] = {get(l_123587, NM(129), SITE(205856)), get(l_123587, NM(549), SITE(205857))}; call(G.handTo_6833, undefined, t304000, uint32_t(2)); });
(void)(G.passing_6832 = true);
(void)({ const Value t304001 = get(l_123587, NM(129), SITE(205858)); ({ const Value t304002[] = {({ const Value t304003[] = {TX(5110), made(SHAPE(3277), {get(e_123586, NM(2564), SITE(205859))})}; construct(global(NM(2680), SITE(205860)), t304003, uint32_t(2)); })}; invoke(t304001, NM(2608), SITE(205861), t304002, uint32_t(1)); }); });
(void)(G.passing_6832 = false);
}
} else {
(void)({ const Value t304004[] = {get(l_123587, NM(129), SITE(205862))}; call(G.owe_6842, undefined, t304004, uint32_t(1)); });
}
return undefined;
}
}
Value m3_123588 = G.maybe_6836;
if ((!truthy(m3_123588) || ({ Value t304005 = get(e_123586, NM(2564), SITE(205863)); !equal(t304005, get(get(m3_123588, NM(549), SITE(205864)), NM(2564), SITE(205865))); }))) {
return undefined;
}
(void)(G.maybe_6836 = null);
(void)({ const Value t304006[] = {get(m3_123588, NM(174), SITE(205867))}; call(global(NM(1327), SITE(205866)), undefined, t304006, uint32_t(1)); });
(void)({ const Value t304007 = get(get(m3_123588, NM(129), SITE(205868)), NM(18), SITE(205869)); ({ const Value t304008[] = {TX(3232)}; invoke(t304007, NM(2582), SITE(205870), t304008, uint32_t(1)); }); });
if (equal(n3_123585, TX(5111))) {
return undefined;
}
if (({ double t304011 = ({ Value t304010 = ({ const Value t304009[] = {e_123586}; call(G.fingerTime_51, undefined, t304009, uint32_t(1)); }); (num(t304010) - num(get(m3_123588, NM(81), SITE(205871)))); }); (t304011 > G.HELD3_6834); })) {
{
(void)({ const Value t304012 = G.eaten_6835; ({ const Value t304013[] = {get(e_123586, NM(2564), SITE(205872))}; invoke(t304012, NM(307), SITE(205873), t304013, uint32_t(1)); }); });
(void)(G.upAt_6841 = ({ const Value t304014 = global(NM(218), SITE(205874)); invoke(t304014, NM(219), SITE(205875), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_123588, NM(129), SITE(205876)), NM(80), SITE(205877)), TX(530))) {
{
(void)({ const Value t304015[] = {get(m3_123588, NM(129), SITE(205878)), get(m3_123588, NM(549), SITE(205879))}; call(G.handTo_6833, undefined, t304015, uint32_t(2)); });
(void)(G.passing_6832 = true);
(void)({ const Value t304016 = get(m3_123588, NM(129), SITE(205880)); ({ const Value t304017[] = {({ const Value t304018[] = {TX(5110), made(SHAPE(3277), {get(e_123586, NM(2564), SITE(205881))})}; construct(global(NM(2680), SITE(205882)), t304018, uint32_t(2)); })}; invoke(t304016, NM(2608), SITE(205883), t304017, uint32_t(1)); }); });
(void)(G.passing_6832 = false);
}
} else {
(void)({ const Value t304019[] = {get(m3_123588, NM(129), SITE(205884))}; call(G.owe_6842, undefined, t304019, uint32_t(1)); });
}
return undefined;
}
// function 195387
Value w23952(const Call& c) { Globals& G = *now_; (void)c;     const Value t305305 = listOf(c[0]); Value w2_123882 = element(t305305, 0.0); Value x_123883 = element(t305305, 1.0); Value d_123884 = element(t305305, 2.0); 
return listed({w2_123882, element(({ const Value t305306[] = {glue({TX(72), x_123883, d_123884})}; call(G.doing_7027, undefined, t305306, uint32_t(1)); }), 0.0)});
}
// rolling 195518
Value w24000(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305520 = ({ const Value t305519 = get(G.S43_6761, NM(2547), SITE(207227)); !truthy(t305519) ? t305519 : Value((equal(get(G.S43_6761, NM(603), SITE(207228)), TX(3062)) || equal(get(G.S43_6761, NM(603), SITE(207229)), TX(52)))); }); !truthy(t305520) ? t305520 : Value((std::fabs(num(get(get(G.host4_6742, NM(219), SITE(207230)), NM(1991), SITE(207231)))) > 3.0)); });
}
// worth2 195586
Value w24009(const Call& c) { (void)c;     Value i_123941 = c[0]; 
return Value((!equal(get(get(i_123941, NM(105), SITE(207277)), NM(103), SITE(207278)), TX(1192)) ? num(get(i_123941, NM(114), SITE(207273))) : (less(get(i_123941, NM(114), SITE(207276)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t305581 = Value(Jpow(2.0, num(get(i_123941, NM(114), SITE(207274))))); ({ const Value t305582[] = {Value(3.0)}; invoke(t305581, NM(437), SITE(207275), t305582, uint32_t(1)); }); })))));
}
// coursesIn 196172
Value w24092(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124016 = c[0]; 
return ({ const Value t306041 = G.COURSES_5282; ({ const Value t306042[] = {Value(function(w24093, "", 1, {n3_124016}, 2))}; invoke(t306041, NM(70), SITE(207669), t306042, uint32_t(1)); }); });
}
// function 196203
Value w24104(const Call& c) { Globals& G = *now_; (void)c;     const Value t306117 = listOf(c[0]); Value n3_124040 = element(t306117, 0.0); 
return lengthOf(({ const Value t306118[] = {n3_124040}; call(G.coursesIn_7092, undefined, t306118, uint32_t(1)); }), SITE(207744));
}
// ask2 197685
Value f24241(Box* t0_124203, Box* every2_124205, Box* id_124204, Box* ask2_124206) { Globals& G = *now_; 
Value n3_124207 = ({ const Value t306854 = global(NM(218), SITE(208350)); invoke(t306854, NM(219), SITE(208351), nullptr, uint32_t(0)); }); double dt_124208 = Jmin(0.1, ((num(n3_124207) - num(t0_124203->v)) / 1000.0));
(void)(t0_124203->v = n3_124207);
if (truthy(({ const Value t306855 = get(G.S43_6761, NM(1137), SITE(208352)); !truthy(t306855) ? t306855 : Value(!truthy(get(global(NM(5), SITE(208353)), NM(1158), SITE(208354)))); }))) {
{
(void)({ const Value t306856 = G.pad2_7150; ({ const Value t306857[] = {Value(dt_124208)}; invoke(t306856, NM(4516), SITE(208355), t306857, uint32_t(1)); }); });
if (truthy(get(G.pad2_7150, NM(220), SITE(208356)))) {
{
(void)call(G.footwork_7050, undefined, nullptr, uint32_t(0));
(void)({ Value t306861 = G.rum_7149; ({ const Value t306860 = ({ const Value t306859 = ({ Value t306858 = G.POWER3_5599; element(t306858, get(get(G.S43_6761, NM(2566), SITE(208357)), NM(3606), SITE(208358))); }); !t306859.none() ? t306859 : Value(1.0); }); set(t306861, NM(449), t306860, SITE(208359)); t306860; }); });
bool road7_124210 = equal(get(G.S43_6761, NM(1221), SITE(208360)), TX(3062));
(void)({ const Value t306862 = G.rum_7149; ({ const Value t306863[] = {get(G.host4_6742, NM(219), SITE(208361)), Value(dt_124208), made(SHAPE(3298), {({ const Value t306866 = get(G.S43_6761, NM(2547), SITE(208362)); !truthy(t306866) ? t306866 : ({ const Value t306864 = listed({TX(3062), TX(52), TX(2385)}); ({ const Value t306865[] = {get(G.S43_6761, NM(603), SITE(208363))}; invoke(t306864, NM(443), SITE(208364), t306865, uint32_t(1)); }); }); }), (road7_124210 ? get(G.tour_7079, NM(2186), SITE(208365)) : null)})}; invoke(t306862, NM(681), SITE(208366), t306863, uint32_t(3)); }); });
if (truthy(({ const bool t306867 = road7_124210; !t306867 ? Value(t306867) : get(G.tour_7079, NM(2186), SITE(208367)); }))) {
(void)({ const bool t306868 = false; set(get(G.tour_7079, NM(2186), SITE(208368)), NM(590), Value(t306868), SITE(208369)); t306868; });
}
}
}
}
}
double e_124209 = (truthy(({ const Value t306869 = get(G.pad2_7150, NM(220), SITE(208370)); !truthy(t306869) ? t306869 : Value(!truthy(get(global(NM(5), SITE(208371)), NM(1158), SITE(208372)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124209), every2_124205->v)) {
{
(void)({ const Value t306870[] = {id_124204->v}; call(global(NM(2545), SITE(208373)), undefined, t306870, uint32_t(1)); });
(void)(id_124204->v = ({ const Value t306871[] = {ask2_124206->v, (every2_124205->v = Value(e_124209))}; call(global(NM(2548), SITE(208374)), undefined, t306871, uint32_t(2)); }));
}
}
return undefined;
}
Value w24241(const Call& c) { (void)c; Box* t0_124203 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124204 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124206 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24241(t0_124203, every2_124205, id_124204, ask2_124206)); }
// hello 197827
Value w24269(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6982;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f10, "leafwork.js:18 q2"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)w305, "carart.js:1515 function"},
{(const void*)f309, "carart.js:1519 crown3"},
{(const void*)f436, "shadows.js:28 h4"},
{(const void*)w545, "germanyview.js:108 function"},
{(const void*)f646, "germanyland.js:142 r4"}, {(const void*)w646, "germanyland.js:142 r4"},
{(const void*)f647, "germanyland.js:147 fronts2"}, {(const void*)w647, "germanyland.js:147 fronts2"},
{(const void*)f658, "bends.js:15 left"},
{(const void*)f737, "road.js:172 lights4"},
{(const void*)f785, "road.js:177 height"}, {(const void*)w785, "road.js:177 height"},
{(const void*)w822, "road.js:222 wires"},
{(const void*)f837, "roadlean.js:34 upright2"},
{(const void*)w974, "figure.js:206 bottle"},
{(const void*)f1070, "fauna.js:159 st7"},
{(const void*)w1152, "nature.js:18 function"},
{(const void*)w1179, "stationroom.js:73 function"},
{(const void*)w1227, "roadstop.js:20 function"},
{(const void*)f1268, "restplace.js:23 far8"}, {(const void*)w1268, "restplace.js:23 far8"},
{(const void*)w1290, "restplace.js:44 function"},
{(const void*)f1316, "restplace.js:83 shade4"},
{(const void*)g1498, "stationlocal.js:158 function"}, {(const void*)w1498, "stationlocal.js:158 function"},
{(const void*)g1499, "stationlocal.js:159 function"}, {(const void*)w1499, "stationlocal.js:159 function"},
{(const void*)w1582, "stationwild.js:39 function"},
{(const void*)g1595, "stationwild.js:42 function"}, {(const void*)w1595, "stationwild.js:42 function"},
{(const void*)w1599, "stationwild.js:44 function"},
{(const void*)w1694, "stationrest.js:54 function"},
{(const void*)g1713, "stationrest.js:61 function"}, {(const void*)w1713, "stationrest.js:61 function"},
{(const void*)w1792, "stationmoonrest.js:41 function"},
{(const void*)w1794, "stationmoonrest.js:41 function"},
{(const void*)w1888, "stationmoon.js:35 function"},
{(const void*)f1921, "stationlife.js:243 leash"},
{(const void*)w1969, "cloudpaint.js:210 f3"},
{(const void*)f1984, "clouds.js:219 spot7"},
{(const void*)w2102, "groundwork.js:19 function"},
{(const void*)w2165, "roadpaint.js:69 function"},
{(const void*)f2197, "roadpaint.js:87 run9"},
{(const void*)f2247, "lightview.js:8 mistOf"},
{(const void*)f2249, "lightview.js:16 sunLines"},
{(const void*)f2420, "roadview.js:589 box_"}, {(const void*)w2420, "roadview.js:589 box_"},
{(const void*)f2446, "roadview.js:651 h5"}, {(const void*)w2446, "roadview.js:651 h5"},
{(const void*)f2453, "roadview.js:657 dim22"},
{(const void*)f2477, "roadview.js:733 at19"},
{(const void*)w2552, "roadview.js:875 parked"},
{(const void*)f2593, "roadview.js:213 big4"}, {(const void*)w2593, "roadview.js:213 big4"},
{(const void*)w2598, "roadview.js:218 keep"},
{(const void*)w2607, "roadview.js:220 function"},
{(const void*)w2621, "roadview.js:308 function"},
{(const void*)w2638, "roadview.js:320 draw"},
{(const void*)w2708, "roadview.js:947 function"},
{(const void*)w2745, "alpsland.js:78 function"},
{(const void*)f2771, "nevadaview.js:97 buttes"},
{(const void*)f3002, "africaview.js:87 door5"},
{(const void*)w3083, "asiaview.js:105 function"},
{(const void*)w3251, "africaplaces.js:113 function"},
{(const void*)f3263, "floridaview.js:70 thicket2"},
{(const void*)f3271, "floridaview.js:89 canal"},
{(const void*)f3323, "floridaplaces.js:61 stream3"},
{(const void*)w3496, "mooncity.js:117 function"},
{(const void*)f3520, "mooncity.js:143 hauliers"},
{(const void*)w3608, "moonsky.js:11 before"},
{(const void*)f3617, "moonsky.js:26 cometAt"},
{(const void*)f3660, "moonlockview.js:95 at19"},
{(const void*)f3669, "moonlockview.js:110 lockAir"},
{(const void*)f3956, "japansights.js:52 templehall"}, {(const void*)w3956, "japansights.js:52 templehall"},
{(const void*)w4011, "japanlittles.js:23 function"},
{(const void*)f4109, "earth.js:41 step5"},
{(const void*)w4141, "earth.js:75 function"},
{(const void*)w4169, "earth.js:90 function"},
{(const void*)f4189, "earth.js:116 grass4"},
{(const void*)w4223, "gorge.js:62 function"},
{(const void*)f4279, "sown.js:45 golden2"},
{(const void*)w4314, "shuto.js:6 function"},
{(const void*)f4319, "shuto.js:9 P15"},
{(const void*)w4456, "sites.js:315 function"},
{(const void*)w4527, "canyon.js:28 function"},
{(const void*)w4537, "stakes.js:13 function"},
{(const void*)w4678, "form3.js:136 function"},
{(const void*)w4765, "houses.js:52 function"},
{(const void*)w4811, "cast.js:50 function"},
{(const void*)f4815, "meet.js:7 meet"}, {(const void*)w4815, "meet.js:7 meet"},
{(const void*)f4902, "gate.js:27 face7"},
{(const void*)w5029, "skin.js:26 function"},
{(const void*)w5155, "solid.js:81 function"},
{(const void*)w5175, "solid.js:87 function"},
{(const void*)w5319, "rear.js:31 function"},
{(const void*)w5391, "order.js:10 function"},
{(const void*)w5457, "radio.js:24 function"},
{(const void*)w5642, "builder.js:69 ok"},
{(const void*)w5685, "story.js:532 function"},
{(const void*)w5721, "careerroad.js:30 week"},
{(const void*)w5810, "career.js:384 function"},
{(const void*)w5826, "career.js:424 function"},
{(const void*)f5862, "career.js:693 eventsNow"},
{(const void*)w6014, "shopyard.js:7 function"},
{(const void*)w6046, "shoprudy.js:35 function"},
{(const void*)w6060, "shoprudy.js:39 function"},
{(const void*)w6111, "shopunder.js:19 function"},
{(const void*)w6286, "shophome.js:56 function"},
{(const void*)f6463, "shopshed.js:258 x"},
{(const void*)w6599, "shopacts.js:91 function"},
{(const void*)w6771, "storynear.js:70 function"},
{(const void*)f6829, "main.js:115 setRival"}, {(const void*)w6829, "main.js:115 setRival"},
{(const void*)w6990, "draw.js:114 function"},
{(const void*)w7169, "dials2.js:38 function"},
{(const void*)w7189, "dials2.js:89 live"},
{(const void*)f7201, "dials2.js:129 paper2"},
{(const void*)w7231, "dials2.js:211 max"},
{(const void*)w7277, "dials2.js:329 function"},
{(const void*)w7300, "dials2.js:377 function"},
{(const void*)w7384, "dials.js:86 function"},
{(const void*)f7464, "dials.js:217 k"},
{(const void*)w7529, "dials.js:381 X"},
{(const void*)w7543, "dials.js:396 function"},
{(const void*)w7578, "dials.js:427 pos"},
{(const void*)w7652, "dials.js:602 lights"},
{(const void*)w7659, "clocks.js:7 function"},
{(const void*)w7740, "clocks.js:231 constructor"},
{(const void*)w7750, "clocks.js:243 angle"},
{(const void*)w7789, "clocks.js:345 reel"},
{(const void*)w7899, "motion.js:21 speedSet"},
{(const void*)w7932, "shelter.js:8 warm"},
{(const void*)w7935, "shelter.js:17 noon"},
{(const void*)w7973, "paint.js:100 wear2"},
{(const void*)w7984, "loads.js:12 function"},
{(const void*)w8034, "threewheel.js:23 lamps"},
{(const void*)w8107, "traffic.js:101 back"},
{(const void*)w8201, "traffic.js:280 nose"},
{(const void*)w8270, "traffic.js:414 first"},
{(const void*)w8303, "traffic.js:469 first"},
{(const void*)w8361, "traffic.js:563 rear"},
{(const void*)w8391, "traffic.js:617 nose"},
{(const void*)w8522, "edgelight.js:7 from2"},
{(const void*)w8530, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8536, "carforms.js:381 ease2"},
{(const void*)w8543, "bodylight.js:59 lamp"},
{(const void*)w8655, "carart.js:1482 function"},
{(const void*)w8738, "young.js:261 bonnet"},
{(const void*)w8778, "young.js:619 draw"},
{(const void*)w8884, "street.js:340 front"},
{(const void*)w9036, "cars3.js:338 rear"},
{(const void*)w9193, "hoods.js:101 draw"},
{(const void*)w9219, "room.js:26 function"},
{(const void*)w9222, "room.js:28 f"},
{(const void*)w9295, "eight.js:73 door"},
{(const void*)w9315, "icons.js:40 function"},
{(const void*)w9357, "blades.js:43 rest"},
{(const void*)w9466, "townside.js:53 edge"},
{(const void*)w9612, "germanyview.js:87 function"},
{(const void*)w9663, "germanydom.js:6 matAt"},
{(const void*)f9704, "germanydom.js:66 poly2"},
{(const void*)w9744, "pumproofs.js:35 inIndia"},
{(const void*)w9750, "pumproofs.js:39 function"},
{(const void*)w9756, "pumproofs.js:39 function"},
{(const void*)w9757, "pumproofs.js:39 function"},
{(const void*)w9777, "pumproofs.js:70 text"},
{(const void*)w9786, "germanystation.js:26 function"},
{(const void*)w9844, "alpsview.js:39 farm"},
{(const void*)w9929, "alpsview.js:155 skiers"},
{(const void*)w10108, "germanyland.js:162 r"},
{(const void*)w10129, "germanyregions.js:7 summer"},
{(const void*)w10134, "germanyregions.js:23 species"},
{(const void*)w10176, "germanylittles.js:54 function"},
{(const void*)w10242, "road.js:7 dice2"},
{(const void*)w10360, "roadhorn.js:55 ask"},
{(const void*)w10417, "roadfast.js:67 function"},
{(const void*)w10433, "roadfast.js:82 function"},
{(const void*)w10647, "traffic.js:23 pace"},
{(const void*)w10741, "roadage.js:42 times"},
{(const void*)w10770, "roadage.js:74 function"},
{(const void*)w10777, "roadage.js:81 function"},
{(const void*)w10810, "roadage.js:120 function"},
{(const void*)w10885, "figure.js:36 crouch"},
{(const void*)w10971, "figure.js:123 pray"},
{(const void*)w11021, "wildkin.js:89 at6"},
{(const void*)f11193, "stationkinds.js:57 part3"},
{(const void*)w11285, "roadstop.js:189 pieces"},
{(const void*)g11322, "stationlocal.js:30 function"}, {(const void*)w11322, "stationlocal.js:30 function"},
{(const void*)w11381, "stationplays.js:87 function"},
{(const void*)w11427, "stationplays.js:112 function"},
{(const void*)w11458, "stationmoon.js:7 group5"},
{(const void*)w11468, "stationlife.js:25 constructor"},
{(const void*)g11470, "stationlife.js:28 go"}, {(const void*)w11470, "stationlife.js:28 go"},
{(const void*)w11609, "stationlife.js:213 function"},
{(const void*)w11713, "roadsky.js:51 pieces"},
{(const void*)w12059, "wild.js:102 dress"},
{(const void*)w12078, "wild.js:141 ducks"},
{(const void*)w12230, "shopthings.js:118 box9"},
{(const void*)w12385, "roadpaint.js:13 mix_"},
{(const void*)w12457, "roadview.js:77 brink"},
{(const void*)w12467, "roadview.js:112 row"},
{(const void*)w12473, "roadview.js:124 deepAt"},
{(const void*)w12625, "alpsvillage.js:67 coaster"},
{(const void*)w12635, "alpsvillage.js:79 behind2"},
{(const void*)w12672, "alpsland.js:36 has"},
{(const void*)w12807, "tow.js:7 ready5"},
{(const void*)w12840, "nevadaview.js:40 plain3"},
{(const void*)w12867, "nevadaview.js:159 motel"},
{(const void*)w13022, "nevadaland.js:100 hue2"},
{(const void*)w13040, "nevadaland.js:143 greatsOf"},
{(const void*)w13061, "nevadaregions.js:8 only2"},
{(const void*)w13122, "nevadasights.js:22 R6"},
{(const void*)w13136, "nevadasights.js:36 function"},
{(const void*)w13158, "nevadasights.js:60 skywheel"},
{(const void*)w13203, "nevadasights.js:112 function"},
{(const void*)w13260, "nevadalittles.js:12 snowy6"},
{(const void*)w13314, "nevadalittles.js:82 newlyweds"},
{(const void*)w13320, "nevadalittles.js:90 goldcar"},
{(const void*)w13379, "nevadalittles.js:156 boardwalk"},
{(const void*)w13457, "nevadacity.js:101 function"},
{(const void*)w13527, "africaplants.js:33 protea"},
{(const void*)f13599, "africalittles.js:39 r4"},
{(const void*)w13711, "africaview.js:39 windpump"},
{(const void*)w13749, "africaview.js:73 oldstation"},
{(const void*)w13827, "africamarket.js:23 function"},
{(const void*)f13911, "asiaview.js:49 X"},
{(const void*)w14030, "asiaview.js:364 pupils"},
{(const void*)w14254, "africaplaces.js:164 claymosque"},
{(const void*)w14263, "africaplaces.js:172 function"},
{(const void*)w14324, "africa.js:12 roll3"},
{(const void*)w14524, "floridaview.js:26 palmetto"},
{(const void*)w14557, "floridaview.js:144 function"},
{(const void*)w14724, "floridaplaces.js:38 slough"},
{(const void*)w14800, "floridaplaces.js:209 function"},
{(const void*)w14850, "floridaplaces.js:258 function"},
{(const void*)w14888, "floridacity.js:8 isCity"},
{(const void*)w14896, "floridacity.js:25 r"},
{(const void*)w14898, "floridacity.js:25 shade"},
{(const void*)w14908, "floridacity.js:48 yachtrow"},
{(const void*)w14931, "florida.js:33 function"},
{(const void*)w14973, "florida.js:109 function"},
{(const void*)f15099, "moontown.js:43 man4"},
{(const void*)w15276, "moonlockview.js:30 cabin"},
{(const void*)w15410, "dreamview.js:122 function"},
{(const void*)w15426, "dreamview.js:154 robot"},
{(const void*)w15468, "japankit.js:15 himawari"},
{(const void*)w15558, "japantokyo.js:21 function"},
{(const void*)w15752, "japanlittles.js:55 keitruckpark"},
{(const void*)w15860, "japancars.js:36 function"},
{(const void*)w15861, "japancars.js:37 shop"},
{(const void*)w15866, "japancars.js:43 roof"},
{(const void*)w15900, "japan.js:19 hills3"},
{(const void*)w15913, "japan.js:49 function"},
{(const void*)w15958, "track.js:64 lay3"},
{(const void*)w15967, "stamps.js:5 sheet"},
{(const void*)f16131, "roofs.js:112 p"},
{(const void*)w16342, "sites.js:189 build"},
{(const void*)f16380, "sites.js:306 one11"},
{(const void*)w16548, "moon.js:108 own"},
{(const void*)f16592, "moon.js:135 U2"},
{(const void*)w16615, "moon.js:152 function"},
{(const void*)w16657, "moon.js:161 function"},
{(const void*)w16695, "moon.js:200 crowd"},
{(const void*)f16718, "moon.js:234 add11"},
{(const void*)w16798, "meet.js:1 helper"},
{(const void*)w16800, "meet.js:1 meet"},
{(const void*)w16842, "cast.js:17 function"},
{(const void*)w16843, "cast.js:18 step"},
{(const void*)w16927, "scene.js:80 even"},
{(const void*)f16937, "scene.js:99 f3"},
{(const void*)w16950, "scene.js:126 dip"},
{(const void*)w16963, "scene.js:151 both2"},
{(const void*)w16970, "scene.js:162 closing"},
{(const void*)f16975, "scene.js:172 F6"},
{(const void*)w16981, "scene.js:181 cuts"},
{(const void*)w17041, "scene.js:226 function"},
{(const void*)w17086, "scene.js:266 R03"},
{(const void*)w17191, "scene.js:382 function"},
{(const void*)w17199, "scene.js:399 at19"},
{(const void*)w17219, "scene.js:431 function"},
{(const void*)w17301, "pen.js:37 function"},
{(const void*)w17319, "solid.js:4 css5"},
{(const void*)w17351, "out.js:21 function"},
{(const void*)w17358, "out.js:28 rod"},
{(const void*)w17403, "maker.js:10 gone"},
{(const void*)w17421, "mirror.js:3 born"},
{(const void*)w17422, "mirror.js:5 hear"},
{(const void*)w17597, "others.js:48 function"},
{(const void*)w17654, "view.js:5 sc0"},
{(const void*)w17678, "view.js:31 wire"},
{(const void*)w17793, "cab.js:28 function"},
{(const void*)w17868, "heat.js:3 clamp18"},
{(const void*)w17996, "scene.js:438 writes"},
{(const void*)w18084, "crash.js:86 marks"},
{(const void*)w18229, "profile.js:13 save"},
{(const void*)w18235, "profile.js:17 function"},
{(const void*)w18280, "garage.js:66 function"},
{(const void*)w18289, "garage.js:80 setup"},
{(const void*)w18304, "rival.js:3 at15"},
{(const void*)w18310, "together.js:6 net3"},
{(const void*)w18426, "eveningroad.js:6 KIND13"},
{(const void*)w18460, "evening.js:31 start"},
{(const void*)w18487, "evening.js:117 show"},
{(const void*)w18662, "surroundlife.js:72 function"},
{(const void*)w18728, "surroundlife.js:142 function"},
{(const void*)w18929, "surround.js:142 function"},
{(const void*)w19162, "station.js:233 level2"},
{(const void*)w19175, "radio.js:34 function"},
{(const void*)w19236, "announcer.js:70 function"},
{(const void*)w19268, "announcer.js:102 play"},
{(const void*)w19323, "stage.js:72 says"},
{(const void*)w19374, "venue.js:7 function"},
{(const void*)f19465, "venue.js:151 tone3"}, {(const void*)w19465, "venue.js:151 tone3"},
{(const void*)w19618, "reins.js:14 smoke"},
{(const void*)w19625, "reins.js:20 leave"},
{(const void*)w19757, "tour.js:232 paint"},
{(const void*)w19771, "tour.js:256 lay5"},
{(const void*)w19859, "hello.js:36 function"},
{(const void*)w19963, "others.js:19 apart"},
{(const void*)w20056, "story.js:67 ask"},
{(const void*)w20144, "story.js:234 then"},
{(const void*)w20233, "story.js:370 act"},
{(const void*)w20249, "story.js:403 act"},
{(const void*)w20286, "story.js:474 function"},
{(const void*)w20298, "story.js:497 function"},
{(const void*)w20371, "career.js:168 edgeOf4"},
{(const void*)w20641, "career.js:584 mixture"},
{(const void*)w20670, "career.js:620 function"},
{(const void*)w20671, "career.js:620 function"},
{(const void*)w20674, "career.js:625 ask"},
{(const void*)w20784, "career.js:973 function"},
{(const void*)w20852, "career.js:1025 function"},
{(const void*)w20885, "career.js:1047 function"},
{(const void*)w21016, "shoprudy.js:6 rng2"},
{(const void*)w21043, "shoprudy.js:70 function"},
{(const void*)f21073, "shopcar.js:28 sheet10"},
{(const void*)w21120, "shopway.js:13 strokes2"},
{(const void*)w21134, "shopway.js:28 function"},
{(const void*)w21196, "shopollie.js:36 function"},
{(const void*)w21308, "shopollie.js:183 function"},
{(const void*)w21319, "shopollie.js:185 at"},
{(const void*)w21407, "shopdrive.js:66 function"},
{(const void*)w21436, "shophome.js:29 function"},
{(const void*)f21454, "shophome.js:77 dim15"},
{(const void*)w21473, "shophome.js:91 function"},
{(const void*)w21513, "shophome.js:131 function"},
{(const void*)w21789, "shoplife.js:36 function"},
{(const void*)w21913, "shopsound.js:41 function"},
{(const void*)w22076, "shopview.js:48 engine"},
{(const void*)w22114, "shopdeal.js:58 spot5"},
{(const void*)w22229, "firstplaces.js:61 cam"},
{(const void*)w22323, "firstevening.js:55 leave"},
{(const void*)w22331, "firstevening.js:76 function"},
{(const void*)w22415, "tin.js:12 function"},
{(const void*)w22478, "tin.js:115 held"},
{(const void*)w22550, "weekcard.js:55 page3"},
{(const void*)w22645, "weekcard.js:137 dog"},
{(const void*)w22794, "storyart.js:51 KITCHEN"},
{(const void*)w22810, "storyart.js:63 over"},
{(const void*)w22905, "storyart.js:121 live"},
{(const void*)w22914, "storyart.js:124 over"},
{(const void*)w22951, "storyart.js:141 dusk"},
{(const void*)w23007, "storyart.js:178 function"},
{(const void*)w23012, "storyart.js:181 sitdown"},
{(const void*)w23059, "storyart.js:196 live"},
{(const void*)w23089, "storyart.js:207 live"},
{(const void*)w23126, "storyart.js:219 function"},
{(const void*)w23227, "roadpages.js:22 course"},
{(const void*)w23334, "roadcards.js:80 last"},
{(const void*)w23508, "careerview.js:189 function"},
{(const void*)w23509, "careerview.js:192 function"},
{(const void*)w23520, "careerview.js:205 function"},
{(const void*)w23534, "careerview.js:211 function"},
{(const void*)w23555, "careerview.js:241 box11"},
{(const void*)w23593, "careerview.js:270 function"},
{(const void*)w23625, "main.js:20 read6"},
{(const void*)w23676, "main.js:131 lockWords"},
{(const void*)w23699, "main.js:229 nosNow"},
{(const void*)w23714, "main.js:245 function"},
{(const void*)w23952, "main.js:451 function"},
{(const void*)w24000, "main.js:480 rolling"},
{(const void*)w24009, "main.js:495 worth2"},
{(const void*)w24092, "main.js:561 coursesIn"},
{(const void*)w24104, "main.js:563 function"},
{(const void*)f24241, "main.js:824 ask2"}, {(const void*)w24241, "main.js:824 ask2"},
{(const void*)w24269, "main.js:838 hello"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
