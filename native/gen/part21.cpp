#include "game.hpp"
// burn 31527
Value f364(Value x_11155, Value list5_11156, Value t_11157, bool all6_11158, Value lamps4_11159) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11157, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11157, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11156); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11160 = element(t5714, 0.0); Value X_11161 = element(t5714, 1.0); Value y_11162 = element(t5714, 2.0); Value w_11163 = element(t5714, 3.0); Value h4_11164 = element(t5714, 4.0); Value c2_11165 = element(t5714, 5.0);
{
if ((!all6_11158 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11160); ({ const Value t5717[] = {t_11157, lamps4_11159}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11166 = (-num(y_11162)); double r4_11167 = (Jmax(num(w_11163), num(h4_11164)) * 1.5); Value v_11168 = element(G.LIT3_864, c2_11165); Value g_11169 = ({ const Value t5718 = x_11155; ({ const Value t5719[] = {X_11161, Value(Y_11166), Value(0.0), X_11161, Value(Y_11166), Value(r4_11167)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11169; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11168, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11169; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11168, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11169; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11168, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11169; set(x_11155, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11155; ({ const Value t5728[] = {Value((num(X_11161) - r4_11167)), Value((Y_11166 - r4_11167)), Value((2.0 * r4_11167)), Value((2.0 * r4_11167))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11168, TX(22)}); set(x_11155, NM(27), t5729, SITE(3453)); t5729; });
double e_11170 = (Jmin(num(w_11163), num(h4_11164)) * 0.22); double a2_11171 = ((num(X_11161) - (num(w_11163) / 2.0)) + 0.12); double b_11172 = ((Y_11166 - (num(h4_11164) / 2.0)) + 0.12); double W9_11173 = (num(w_11163) - 0.24); double H7_11174 = (num(h4_11164) - 0.24);
(void)({ const Value t5730 = x_11155; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11155; ({ const Value t5732[] = {Value((a2_11171 + e_11170)), Value(b_11172)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11155; ({ const Value t5734[] = {Value(((a2_11171 + W9_11173) - e_11170)), Value(b_11172)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11155; ({ const Value t5736[] = {Value((a2_11171 + W9_11173)), Value((b_11172 + e_11170))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11155; ({ const Value t5738[] = {Value((a2_11171 + W9_11173)), Value(((b_11172 + H7_11174) - e_11170))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11155; ({ const Value t5740[] = {Value(((a2_11171 + W9_11173) - e_11170)), Value((b_11172 + H7_11174))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11155; ({ const Value t5742[] = {Value((a2_11171 + e_11170)), Value((b_11172 + H7_11174))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11155; ({ const Value t5744[] = {Value(a2_11171), Value(((b_11172 + H7_11174) - e_11170))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11155; ({ const Value t5746[] = {Value(a2_11171), Value((b_11172 + e_11170))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11155; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11155; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11155, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11155; ({ const Value t5751[] = {Value((num(X_11161) - (num(w_11163) * 0.22))), Value((Y_11166 - (num(h4_11164) * 0.24))), Value((num(w_11163) * 0.44)), Value((num(h4_11164) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// townPieces 37952
Value f392(Value K2_11368) { 
const Value t6025 = K2_11368; needObject(t6025); Value X0_11369 = get(t6025, NM(498), SITE(3689)); Value X1_11370 = get(t6025, NM(499), SITE(3690)); Value w_11371 = get(t6025, NM(500), SITE(3691)); Value here3_11372 = get(t6025, NM(501), SITE(3692)); Value q2_11373 = made(SHAPE(60), {get(get(K2_11368, NM(268), SITE(3693)), NM(174), SITE(3694)), ({ const Value t6026 = get(here3_11372, NM(489), SITE(3695)); truthy(t6026) ? t6026 : Value(0.0); }), get(here3_11372, NM(490), SITE(3696))});
return (truthy(get(K2_11368, NM(503), SITE(3700))) ? Value(array()) : ({ const Value t6029 = ({ double t6027 = (num(X0_11369) - 2.0); Value t6028 = add(X1_11370, Value(2.0)); f384(w_11371, Value(t6027), t6028, get(get(K2_11368, NM(268), SITE(3697)), NM(502), SITE(3698)), q2_11373); }); ({ const Value t6030[] = {Value(function(w393, "", 1, {K2_11368, w_11371, q2_11373}, 2))}; invoke(t6029, NM(16), SITE(3699), t6030, uint32_t(1)); }); }));
}
// function 38404
Value w414(const Call& c) { (void)c;     Value v_11504 = c[0]; 
return Value(double(i32(num(v_11504)) | i32(0.0)));
}
// lamp 39768
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11878 = c.fn->held_()[0]; const Value css12_11876 = c.fn->held_()[1]; const Value c2_11875 = c.fn->held_()[2]; const Value X_11886 = c.fn->held_()[3]; const Value Y_11887 = c.fn->held_()[4]; const Value x_11882 = c.fn->held_()[5]; Box* ox_11892 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_11880 = num(c.fn->held_()[7]); const Value dir_11881 = c.fn->held_()[8]; const double y_11883 = num(c.fn->held_()[9]);  Value a2_12015 = c[0]; Value b_12016 = c[1]; Value t6905 = c[2]; if (t6905.undef()) t6905 = Value(1.5); Value r4_12017 = t6905; Value t6906 = c[3]; if (t6906.undef()) t6906 = G.WARM4_1157; Value q2_12018 = t6906; Value t6907 = c[4]; if (t6907.undef()) t6907 = Value(0.9); Value al_12019 = t6907; Value t6908 = c[5]; if (t6908.undef()) t6908 = Value(0.4); Value p_12020 = t6908; 
double v_12021 = (num(({ const Value t6909 = L5_11878; ({ const Value t6910[] = {p_12020, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6909, NM(220), SITE(4303), t6910, uint32_t(4)); }); })) * num(al_12019));
if ((v_12021 < 0.02)) {
return undefined;
}
(void)({ const Value t6912 = ({ const Value t6911[] = {q2_12018, Value(v_12021)}; call(css12_11876, undefined, t6911, uint32_t(2)); }); set(c2_11875, NM(27), t6912, SITE(4304)); t6912; });
(void)({ const Value t6913 = c2_11875; ({ const Value t6914[] = {Value(({ Value t6915 = f478(a2_12015, x_11882, ox_11892, m3_11880, dir_11881); (num(t6915) - (num(r4_12017) / 2.0)); })), Value(({ double t6916 = f479(b_12016, y_11883, m3_11880); (t6916 - (num(r4_12017) / 2.0)); })), r4_12017, r4_12017}; invoke(t6913, NM(46), SITE(4305), t6914, uint32_t(4)); }); });
return undefined;
}
// function 41604
Value w574(const Call& c) { (void)c;     Value v_12730 = c[0]; 
return Value((num(v_12730) * 0.88));
}
// function 44597
Value w618(const Call& c) { (void)c;   const double up6_13125 = num(c.fn->held_()[0]);  Value v_13128 = c[0]; 
return Value((num(v_13128) * up6_13125));
}
// function 44622
Value w621(const Call& c) { (void)c;   const Value a2_13112 = c.fn->held_()[0]; Box* x_13138 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_13113 = num(c.fn->held_()[2]);  const Value t9336 = listOf(c[0]); Value u_13141 = element(t9336, 0.0); Value v_13142 = element(t9336, 1.0); 
return listed({add(add(a2_13112, x_13138->v), u_13141), add(Value(b_13113), v_13142)});
}
// fronts2 46633
Value f647(Value K2_13324) { Globals& G = *now_; 
(void)({ const Value t9766[] = {K2_13324}; call(G.squares_1258, undefined, t9766, uint32_t(1)); });
const Value t9767 = K2_13324; needObject(t9767); Value world_13325 = get(t9767, NM(500), SITE(6078)); Value items_13326 = get(t9767, NM(450), SITE(6079)); Value f3_13327 = get(t9767, NM(116), SITE(6080)); Value dz_13328 = get(t9767, NM(587), SITE(6081)); double z_13329 = 60.0; double m3_13330 = (num(f3_13327) / num(add(Value(z_13329), dz_13328))); Value sd_13331 = get(world_13325, NM(492), SITE(6082)); double G22_13332 = 60.0; double a2_13333 = std::floor(((({ Value t9769 = get(K2_13324, NM(103), SITE(6083)); (num(t9769) - (({ Value t9768 = get(K2_13324, NM(103), SITE(6084)); (num(t9768) - num(get(K2_13324, NM(498), SITE(6085)))); }) * 1.4)); }) - 40.0) / G22_13332)); double b_13334 = std::ceil((num(({ Value t9771 = get(K2_13324, NM(103), SITE(6086)); add(t9771, Value((({ Value t9770 = get(K2_13324, NM(499), SITE(6087)); (num(t9770) - num(get(K2_13324, NM(103), SITE(6088)))); }) * 1.4))); })) / G22_13332));
{ Box* g_13335 = box(Value(a2_13333));
for (bool t9772 = false;; t9772 = true) { if (t9772) { g_13335 = box(g_13335->v); (g_13335->v = Value((num(g_13335->v) + 1.0)));
 } if (!less(g_13335->v, Value(b_13334), 2)) break;
{
double A3_13336 = (num(g_13335->v) * G22_13332); Value t_13337 = ({ const Value t9773[] = {K2_13324, Value(A3_13336), Value((A3_13336 + G22_13332))}; call(G.homeAt_1029, undefined, t9773, uint32_t(3)); });
if ((!truthy(t_13337) || !truthy(({ const Value t9774 = K2_13324; ({ const Value t9775[] = {Value((A3_13336 + (G22_13332 / 2.0))), Value(46.0)}; invoke(t9774, NM(598), SITE(6089), t9775, uint32_t(2)); }); })))) {
continue;
}
double mid6_13338 = Jround(((num(({ Value t9776 = get(t_13337, NM(103), SITE(6090)); add(t9776, get(t_13337, NM(101), SITE(6091))); })) / 2.0) / G22_13332)); Value look7_13339 = ({ const Value t9777[] = {world_13325, Value((A3_13336 + (G22_13332 / 2.0))), g_13335->v}; call(G.lookOf2_1408, undefined, t9777, uint32_t(3)); }); bool dense_13341 = (((equal(look7_13339, TX(601)) || equal(look7_13339, TX(610))) || equal(look7_13339, TX(53))) || equal(look7_13339, TX(545))); bool heart2_13342 = ((!equal(look7_13339, TX(601)) && !equal(look7_13339, TX(545))) && equal(g_13335->v, Value(mid6_13338)));
if (heart2_13342) {
{
if (!truthy(get(K2_13324, NM(660), SITE(6092)))) {
(void)f644(K2_13324, t_13337);
}
if ((({ Value t9780 = ({ const Value t9778 = K2_13324; ({ const Value t9779[] = {Value((A3_13336 + 46.0)), Value(z_13329)}; invoke(t9778, NM(592), SITE(6093), t9779, uint32_t(2)); }); }); less(t9780, Value((num(get(get(K2_13324, NM(476), SITE(6094)), NM(7), SITE(6095))) - 40.0)), 1); }) && equal(look7_13339, TX(53)))) {
(void)({ const Value t9781[] = {K2_13324, Value((A3_13336 + 47.0)), Value(z_13329), f648(9.0, sd_13331, g_13335)}; call(G.fountain_1426, undefined, t9781, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_13339, TX(53)) && ({ Value t9782 = g_13335->v; equal(t9782, Value((std::floor((num(add(get(t_13337, NM(103), SITE(6096)), Value(120.0))) / G22_13332)) + 1.0))); }))) {
{
(void)({ const Value t9783[] = {K2_13324, Value((A3_13336 + 8.0)), Value(z_13329), Value(m3_13330), f648(2.0, sd_13331, g_13335)}; call(G.gate_1427, undefined, t9783, uint32_t(5)); });
continue;
}
}
bool chem_13343 = (equal(look7_13339, TX(53)) && ({ Value t9785 = g_13335->v; equal(t9785, ({ const Value t9784[] = {world_13325, t_13337}; call(G.chemistAt_1424, undefined, t9784, uint32_t(2)); })); }));
double at19_13344 = (A3_13336 + (dense_13341 ? 0.0 : (4.0 * num(f648(3.0, sd_13331, g_13335))))); Box* e_13345 = box(Value(0.0));
while ((at19_13344 < ((A3_13336 + G22_13332) - 8.0))) {
{
Value r4_13347 = Value(function(w649, "r4", 1, {sd_13331, Value(reinterpret_cast<uint64_t>(g_13335), 0), Value(reinterpret_cast<uint64_t>(e_13345), 0)}, 2)); Value range3_13348 = element(G.FLOORS_1420, look7_13339); Value fl_13349 = ({ Value t9788 = element(range3_13348, 0.0); add(t9788, Value(double(i32(({ Value t9787 = f649(Value(1.0), sd_13331, g_13335, e_13345); (num(t9787) * (({ Value t9786 = element(range3_13348, 1.0); (num(t9786) - num(element(range3_13348, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_13350 = ((chem_13343 && equal(e_13345->v, Value(2.0))) ? 10.6 : ({ double t9792 = ((A3_13336 + G22_13332) - at19_13344); Jmin(t9792, num(({ Value t9791 = (equal(look7_13339, TX(601)) ? Value(15.0) : (equal(look7_13339, TX(53)) ? Value(7.5) : (equal(look7_13339, TX(545)) ? element(({ Value t9789 = G.DOM__1416; element(t9789, double(i32((num(f649(Value(14.0), sd_13331, g_13335, e_13345)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t9791, Value(({ double t9790 = (equal(look7_13339, TX(601)) ? 6.0 : (equal(look7_13339, TX(545)) ? 3.0 : 5.0)); (t9790 * num(f649(Value(2.0), sd_13331, g_13335, e_13345))); }))); }))); })); double w_13351 = ((dense_13341 && ((((A3_13336 + G22_13332) - at19_13344) - w0_13350) < 3.0)) ? ((A3_13336 + G22_13332) - at19_13344) : w0_13350); Value x_13352 = ({ const Value t9793 = K2_13324; ({ const Value t9794[] = {Value(at19_13344), Value(z_13329)}; invoke(t9793, NM(592), SITE(6097), t9794, uint32_t(2)); }); }); Value y_13353 = add(({ const Value t9795 = K2_13324; ({ const Value t9796[] = {({ const Value t9797 = world_13325; ({ const Value t9798[] = {Value((at19_13344 + (w_13351 / 2.0)))}; invoke(t9797, NM(42), SITE(6098), t9798, uint32_t(1)); }); }), Value(z_13329)}; invoke(t9795, NM(593), SITE(6099), t9796, uint32_t(2)); }); }), Value(2.0));
if ((w_13351 < 6.2)) {
break;
}
(e_13345->v = Value((num(e_13345->v) + 1.0)));
bool third_13354 = (chem_13343 && equal(e_13345->v, Value(3.0))); double gap3_13355 = (dense_13341 ? ((less(f649(Value(3.0), sd_13331, g_13335, e_13345), Value(0.07), 0) && !third_13354) ? 7.0 : 0.0) : (less(f649(Value(3.0), sd_13331, g_13335, e_13345), Value(0.55), 0) ? (2.0 + (6.0 * num(f649(Value(4.0), sd_13331, g_13335, e_13345)))) : 0.0)); double here3_13356 = at19_13344;
(void)(at19_13344 = (at19_13344 + (w_13351 + gap3_13355)));
if ((less(x_13352, add(get(K2_13324, NM(595), SITE(6100)), Value(10.0)), 1) || ({ Value t9799 = add(x_13352, Value((w_13351 * m3_13330))); less(t9799, Value((num(get(get(K2_13324, NM(476), SITE(6101)), NM(7), SITE(6102))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_13341 && less(f649(Value(5.0), sd_13331, g_13335, e_13345), Value(0.1), 0))) {
continue;
}
Value seed2_13357 = add(Value(({ double t9800 = (num(g_13335->v) * 31.0); (t9800 + (num(e_13345->v) * 7.0)); })), sd_13331);
if (equal(look7_13339, TX(545))) {
{
Value kind3_13359 = element(({ Value t9801 = G.DOM__1416; element(t9801, double(i32((num(f649(Value(14.0), sd_13331, g_13335, e_13345)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t9802 = items_13326; ({ const Value t9803[] = {Value(function(w650, "", 1, {Value(here3_13356), Value(w_13351)}, 2))}; invoke(t9802, NM(73), SITE(6103), t9803, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_13359, TX(611))) {
{
(void)f536(K2_13324, x_13352, y_13353, Value(m3_13330), made(SHAPE(93), {Value(((w_13351 > 11.0) ? 8.6 : w_13351)), Value(3.0), seed2_13357, ({ double t9804 = (num(g_13335->v) * 5.0); add(Value(t9804), e_13345->v); })}));
continue;
}
}
if ((equal(kind3_13359, TX(612)) || equal(kind3_13359, TX(613)))) {
{
Value P15_13361 = f477(K2_13324, made(SHAPE(88), {x_13352, y_13353, Value(m3_13330), ({ const Value t9805[] = {K2_13324}; call(G.near_1192, undefined, t9805, uint32_t(1)); }), get(K2_13324, NM(190), SITE(6104)), r4_13347}), undefined);
if (equal(kind3_13359, TX(612))) {
{
(void)({ double t9806 = (13.0 + (6.0 * num(f649(Value(9.0), sd_13331, g_13335, e_13345)))); f572(P15_13361, 0.0, (w_13351 + 0.03), t9806, double(i32(num(seed2_13357)) & i32(1023.0)), Value(m3_13330), Value(true)); });
(void)f643(K2_13324, P15_13361, w_13351, num(({ double t9807 = (num(g_13335->v) * 5.0); add(Value(t9807), e_13345->v); })), r4_13347);
}
} else {
{
(void)({ double t9809 = (13.0 + (5.0 * num(f649(Value(9.0), sd_13331, g_13335, e_13345)))); Value t9810 = ({ Value t9808 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t9808, double(i32((num(f649(Value(10.0), sd_13331, g_13335, e_13345)) * 6.0)) | i32(0.0))); }); f570(P15_13361, 0.0, (w_13351 + 0.03), t9809, t9810, double(i32(num(seed2_13357)) & i32(4095.0)), Value(m3_13330)); });
(void)f643(K2_13324, P15_13361, w_13351, num(({ double t9811 = (num(g_13335->v) * 5.0); add(Value(t9811), e_13345->v); })), r4_13347);
}
}
continue;
}
}
(void)f632(K2_13324, x_13352, y_13353, m3_13330, made(SHAPE(94), {TX(601), Value((w_13351 + 0.03)), fl_13349, seed2_13357, ({ double t9812 = (num(g_13335->v) * 5.0); add(Value(t9812), e_13345->v); }), G.STREET_1418, ({ Value t9813 = get(G.FORM2_1419, NM(661), SITE(6105)); element(t9813, double(i32((num(f649(Value(7.0), sd_13331, g_13335, e_13345)) * 4.0)) | i32(0.0))); }), Value(less(f649(Value(8.0), sd_13331, g_13335, e_13345), Value(0.7), 0))}));
continue;
}
}
if (third_13354) {
{
(void)f579(K2_13324, f477(K2_13324, made(SHAPE(88), {add(x_13352, Value(((w_13351 / 2.0) * m3_13330))), y_13353, Value(m3_13330), ({ const Value t9814[] = {K2_13324}; call(G.near_1192, undefined, t9814, uint32_t(1)); }), get(K2_13324, NM(190), SITE(6106)), r4_13347}), undefined));
continue;
}
}
if (((((equal(look7_13339, TX(611)) || equal(look7_13339, TX(53))) || equal(look7_13339, TX(614))) || equal(look7_13339, TX(615))) && ({ Value t9815 = f649(Value(6.0), sd_13331, g_13335, e_13345); less(t9815, element(made(SHAPE(95), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_13339), 0); }))) {
{
(void)f536(K2_13324, x_13352, y_13353, Value(m3_13330), made(SHAPE(96), {Value(((dense_13341 && (w_13351 < 10.5)) ? w_13351 : Jmin((w_13351 - 0.2), (6.6 + (4.0 * num(f649(Value(1.0), sd_13331, g_13335, e_13345))))))), Value(((equal(look7_13339, TX(53)) || less(f649(Value(16.0), sd_13331, g_13335, e_13345), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_13357, ({ double t9816 = (num(g_13335->v) * 5.0); add(Value(t9816), e_13345->v); }), Value(equal(look7_13339, TX(615)))}));
continue;
}
}
(void)f632(K2_13324, x_13352, y_13353, m3_13330, made(SHAPE(97), {look7_13339, Value((w_13351 + (dense_13341 ? 0.03 : (-0.2)))), fl_13349, seed2_13357, ({ double t9817 = (num(g_13335->v) * 5.0); add(Value(t9817), e_13345->v); }), ({ Value t9819 = element(G.FORM2_1419, look7_13339); element(t9819, double(i32(({ Value t9818 = f649(Value(7.0), sd_13331, g_13335, e_13345); (num(t9818) * num(lengthOf(element(G.FORM2_1419, look7_13339), SITE(6107)))); })) | i32(0.0))); }), Value(({ Value t9821 = f649(Value(8.0), sd_13331, g_13335, e_13345); less(t9821, ({ const Value t9820 = element(made(SHAPE(98), {Value(0.62), Value(0.55), Value(0.5)}), look7_13339); truthy(t9820) ? t9820 : Value(0.36); }), 0); }))}));
if (((gap3_13355 > 3.0) && less(f649(Value(9.0), sd_13331, g_13335, e_13345), Value(0.7), 0))) {
{
Value P15_13362 = f477(K2_13324, made(SHAPE(88), {x_13352, y_13353, Value(m3_13330), ({ const Value t9822[] = {K2_13324}; call(G.near_1192, undefined, t9822, uint32_t(1)); }), get(K2_13324, NM(190), SITE(6108)), r4_13347}), undefined);
(void)({ const Value t9823 = P15_13362; ({ const Value t9824[] = {Value((w_13351 + (gap3_13355 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f649(Value(1.0), sd_13331, g_13335, e_13345))))), TX(225), e_13345->v}; invoke(t9823, NM(574), SITE(6109), t9824, uint32_t(5)); }); });
}
}
(void)({ here3_13356; undefined; });
}
}
}
} }
return undefined;
}
Value w647(const Call& c) { (void)c;  return Value(f647(c[0])); }
// function 48966
Value w732(const Call& c) { (void)c;   const Value x_13802 = c.fn->held_()[0];  Value q2_13804 = c[0]; 
return Value((std::fabs((num(q2_13804) - num(x_13802))) > 8000.0));
}
// function 50551
Value w878(const Call& c) { (void)c;   const Value c2_14644 = c.fn->held_()[0];  Value p_14662 = c[0]; Value i_14663 = c[1]; 
return ({ const Value t12301 = c2_14644; const Value t12302 = element(t12301, (truthy(i_14663) ? TX(257) : TX(258))); ({ const Value t12303[] = {element(p_14662, 0.0), element(p_14662, 1.0)}; call(t12302, t12301, t12303, uint32_t(2)); }); });
}
// hammer 57514
Value w1018(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14094 = listed({listed({Value((num(x_15328) - 0.02)), Value((num(y_15329) - 0.04))}), listed({add(x_15328, Value(0.16)), add(y_15329, Value(0.2))})}); f964(t14094, 0.03, ({ const Value t14093[] = {TX(850)}; call(tint4_15320, undefined, t14093, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
(void)({ Value t14096 = listed({listed({add(x_15328, Value(0.1)), add(y_15329, Value(0.23))}), listed({add(x_15328, Value(0.22)), add(y_15329, Value(0.14))})}); f964(t14096, 0.07, ({ const Value t14095[] = {TX(520)}; call(tint4_15320, undefined, t14095, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// harp 57627
Value w1047(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t14244 = (num(x_15328) - 0.1); double t14245 = (num(y_15329) - 0.02); f963(Value(t14244), Value(t14245), 0.11, 0.045, ({ const Value t14243[] = {TX(852)}; call(tint4_15320, undefined, t14243, uint32_t(1)); }), undefined, area6_15323); });
}
// function 60767
Value w1157(const Call& c) { (void)c;     Value q2_16349 = c[0]; Value i_16350 = c[1]; 
return (equal(i_16350, Value(2.0)) ? f1151(q2_16349, false) : q2_16349);
}
// look 61140
Value f1165(Value o_16418, Value U2_16419, Value mid6_16420, Value things21_16421, Value far8_16422, double back6_16423, Value tightest_16424, Value rec_16425, Value thin4_16426) { Globals& G = *now_; if (missing(far8_16422)) far8_16422 = Value(60.0); if (missing(back6_16423)) back6_16423 = 0.0; if (missing(rec_16425)) rec_16425 = null; if (missing(thin4_16426)) thin4_16426 = Value(false); 
Value q2_16427 = G.probe_2022; Value w_16428 = ({ const Value t18082[] = {o_16418}; call(G.width_2015, undefined, t18082, uint32_t(1)); }); Value me_16429 = made(SHAPE(164), {Value(0.0), Value(0.0), Value((num(get(o_16418, NM(85), SITE(11457))) / 2.0)), Value((num(w_16428) / 2.0)), Value(1.0), Value(0.0)});
Value u0_16431 = ({ const Value t18083 = get(o_16418, NM(125), SITE(11458)); !t18083.none() ? t18083 : get(o_16418, NM(442), SITE(11459)); });
(void)({ const Value t18084 = get(o_16418, NM(103), SITE(11460)); set(q2_16427, NM(103), t18084, SITE(11461)); t18084; });
(void)({ const Value t18085 = u0_16431; set(q2_16427, NM(125), t18085, SITE(11462)); t18085; });
(void)({ const Value t18087 = ({ const Value t18086 = get(o_16418, NM(847), SITE(11463)); truthy(t18086) ? t18086 : Value(0.0); }); set(q2_16427, NM(847), t18087, SITE(11464)); t18087; });
if (truthy(back6_16423)) {
(void)f1164(q2_16427, u0_16431, Value((-back6_16423)), Value(1.0), get(o_16418, NM(85), SITE(11465)), undefined, undefined);
}
Value from4_16432 = get(q2_16427, NM(103), SITE(11466));
(void)f1166(q2_16427, me_16429, mid6_16420);
Value l_16433 = Value(array());
for (Walk t18088(things21_16421); t18088.next();) { Value t_16437 = t18088.now();
{
if ((({ Value t18090 = add(({ Value t18089 = get(get(t_16437, NM(476), SITE(11467)), NM(7), SITE(11468)); add(t18089, get(get(t_16437, NM(476), SITE(11469)), NM(60), SITE(11470))); }), Value(1.0)); less(t18090, Value(((num(from4_16432) - (num(get(o_16418, NM(85), SITE(11471))) / 2.0)) - 0.5)), 0); }) || ({ double t18093 = ({ Value t18091 = get(get(t_16437, NM(476), SITE(11472)), NM(7), SITE(11473)); (num(t18091) - num(get(get(t_16437, NM(476), SITE(11474)), NM(60), SITE(11475)))); }); less(Value(t18093), ({ Value t18092 = add(from4_16432, far8_16422); add(t18092, get(o_16418, NM(85), SITE(11476))); }), 1); }))) {
continue;
}
for (Walk t18094((truthy(get(t_16437, NM(211), SITE(11480))) ? (truthy(({ const bool t18099 = less(({ const Value t18098 = get(o_16418, NM(1068), SITE(11478)); truthy(t18098) ? t18098 : get(o_16418, NM(1069), SITE(11479)); }), Value(7.0), 1); t18099 ? Value(t18099) : thin4_16426; })) ? ({ const Value t18096 = G.SOFT3_2021; ({ const Value t18097[] = {Value(1.0)}; invoke(t18096, NM(74), SITE(11477), t18097, uint32_t(1)); }); }) : G.SOFT3_2021) : (truthy(thin4_16426) ? G.THIN3_2019 : G.HARD2_2020))); t18094.next();) { const Value t18095 = listOf(t18094.now()); Value m3_16438 = element(t18095, 0.0); Value n3_16439 = element(t18095, 1.0);
if (!f1163(me_16429, get(t_16437, NM(476), SITE(11481)), m3_16438, n3_16439)) {
{
(void)({ const Value t18100 = l_16433; ({ const Value t18101[] = {listed({t_16437, m3_16438, n3_16439})}; invoke(t18100, NM(2), SITE(11482), t18101, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_16434 = 0.0; Value done2_16435 = undefined;
if (truthy(rec_16425)) {
(void)({ const Value t18102 = rec_16425; ({ const Value t18103[] = {made(SHAPE(165), {({ Obj* t18104 = object(1); copyInto(t18104, me_16429); Value{t18104}; }), Value(0.0)})}; invoke(t18102, NM(2), SITE(11483), t18103, uint32_t(1)); }); });
}
while (less(Value(gone2_16434), far8_16422, 0)) {
{
double ds_16440 = ((gone2_16434 < 12.0) ? 0.15 : ((gone2_16434 < 20.0) ? 0.4 : 1.0));
(void)({ Value t18107 = ({ const Value t18105[] = {Value(1.5), get(o_16418, NM(296), SITE(11484))}; call(G.max6_1996, undefined, t18105, uint32_t(2)); }); Value t18108 = get(o_16418, NM(85), SITE(11485)); f1164(q2_16427, U2_16419, Value(ds_16440), t18107, t18108, ({ const Value t18106 = get(o_16418, NM(211), SITE(11486)); truthy(t18106) ? t18106 : Value(2.5); }), tightest_16424); });
(void)(gone2_16434 = (gone2_16434 + ds_16440));
(void)f1166(q2_16427, me_16429, mid6_16420);
for (Walk t18109(l_16433); t18109.next();) { const Value t18110 = listOf(t18109.now()); Value t_16441 = element(t18110, 0.0); Value m3_16442 = element(t18110, 1.0); Value n3_16443 = element(t18110, 2.0);
if (f1163(me_16429, get(t_16441, NM(476), SITE(11487)), m3_16442, n3_16443)) {
return made(SHAPE(166), {Value((gone2_16434 - ds_16440)), t_16441, get(q2_16427, NM(125), SITE(11488)), U2_16419, done2_16435, get(q2_16427, NM(103), SITE(11489))});
}
}
if (({ Value t18111 = done2_16435; equal(t18111, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t18115 = rec_16425; !truthy(t18115) ? t18115 : Value(({ double t18114 = gone2_16434; less(Value(t18114), add(get(({ const Value t18112 = rec_16425; ({ const Value t18113[] = {Value((-1.0))}; invoke(t18112, NM(81), SITE(11490), t18113, uint32_t(1)); }); }), NM(81), SITE(11491)), Value(0.7)), 1); })); }))) {
(void)({ const Value t18116 = rec_16425; ({ const Value t18117[] = {made(SHAPE(165), {({ Obj* t18118 = object(1); copyInto(t18118, me_16429); Value{t18118}; }), Value(gone2_16434)})}; invoke(t18116, NM(2), SITE(11492), t18117, uint32_t(1)); }); });
}
if (truthy(({ const Value t18119[] = {Value((num(get(q2_16427, NM(125), SITE(11493))) - num(U2_16419))), get(q2_16427, NM(847), SITE(11494))}; call(G.inLane_2023, undefined, t18119, uint32_t(2)); }))) {
{
(void)(done2_16435 = Value(gone2_16434));
if (truthy(rec_16425)) {
{
(void)({ const Value t18120 = rec_16425; ({ const Value t18121[] = {made(SHAPE(165), {({ Obj* t18122 = object(1); copyInto(t18122, me_16429); Value{t18122}; }), Value(gone2_16434)})}; invoke(t18120, NM(2), SITE(11495), t18121, uint32_t(1)); }); });
(void)({ const Value t18123 = get(q2_16427, NM(103), SITE(11496)); set(rec_16425, NM(101), t18123, SITE(11497)); t18123; });
}
}
}
}
}
}
}
}
return made(SHAPE(166), {far8_16422, null, get(q2_16427, NM(125), SITE(11498)), U2_16419, done2_16435, get(q2_16427, NM(103), SITE(11499))});
}
// function 61691
Value w1188(const Call& c) { (void)c;      
return Value(array());
}
// function 62473
Value w1227(const Call& c) { (void)c;   const Value near15_16801 = c.fn->held_()[0]; const Value i_16785 = c.fn->held_()[1];  Value X_16822 = c[0]; 
return add(f1223(X_16822, i_16785), Value(0.25));
}
// function 64530
Value w1449(const Call& c) { (void)c;     Value a2_17581 = c[0]; 
return ({ const Value t21872 = ({ 0.0; undefined; }); set(a2_17581, NM(84), t21872, SITE(13873)); t21872; });
}
// function 65046
Value w1533(const Call& c) { (void)c;     Value a2_17762 = c[0]; 
return ({ const Value t23047 = a2_17762; ({ const Value t23048[] = {TX(1428), Value(3.0)}; invoke(t23047, NM(1131), SITE(14638), t23048, uint32_t(2)); }); });
}
// function 66200
Value w1668(const Call& c) { (void)c;     Value a2_18061 = c[0]; 
return ({ const Value t25488 = a2_18061; ({ const Value t25489[] = {Value(1.0), made(SHAPE(270), {Value(0.8)})}; invoke(t25488, NM(143), SITE(16349), t25489, uint32_t(2)); }); });
}
// function 66510
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18155 = c[0]; 
Value l_18156 = listed({({ const Value t26024 = S44_18155; ({ const Value t26025[] = {({ const Value t26026 = S44_18155; ({ const Value t26027[] = {TX(1119), TX(53), TX(1342)}; invoke(t26026, NM(1128), SITE(16657), t26027, uint32_t(3)); }); }), ({ const Value t26028 = S44_18155; ({ const Value t26029[] = {TX(13), TX(9)}; invoke(t26028, NM(1128), SITE(16658), t26029, uint32_t(2)); }); })}; invoke(t26024, NM(1129), SITE(16659), t26025, uint32_t(2)); }); }), ({ const Value t26030 = S44_18155; ({ const Value t26031[] = {({ const Value t26032 = S44_18155; ({ const Value t26033[] = {TX(1342), TX(1118), TX(1165)}; invoke(t26032, NM(1128), SITE(16660), t26033, uint32_t(3)); }); }), TX(13)}; invoke(t26030, NM(1129), SITE(16661), t26031, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26034 = S44_18155; ({ const Value t26035[] = {({ const Value t26036 = element(l_18156, 0.0); ({ const Value t26037[] = {Value((num(get(S44_18155, NM(7), SITE(16662))) - 0.4)), get(S44_18155, NM(493), SITE(16663))}; invoke(t26036, NM(1127), SITE(16664), t26037, uint32_t(2)); }); }), ({ const Value t26038 = element(l_18156, 1.0); ({ const Value t26039[] = {add(get(S44_18155, NM(7), SITE(16665)), Value(0.5)), get(S44_18155, NM(493), SITE(16666))}; invoke(t26038, NM(1127), SITE(16667), t26039, uint32_t(2)); }); })}; invoke(t26034, NM(292), SITE(16668), t26035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26040 = S44_18155; ({ const Value t26041[] = {({ const Value t26042 = element(l_18156, 0.0); ({ const Value t26043[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26042, NM(1131), SITE(16669), t26043, uint32_t(3)); }); }), ({ const Value t26044 = element(l_18156, 1.0); ({ const Value t26045[] = {TX(1209), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26044, NM(1131), SITE(16670), t26045, uint32_t(3)); }); })}; invoke(t26040, NM(292), SITE(16671), t26041, uint32_t(2)); }); })});
(void)({ const Value t26046 = S44_18155; ({ const Value t26047[] = {TX(1664), Value((-26.0)), element(l_18156, 1.0), Value(1.0)}; invoke(t26046, NM(1113), SITE(16672), t26047, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26048 = S44_18155; ({ const Value t26049[] = {({ const Value t26050 = element(l_18156, 0.0); ({ const Value t26051[] = {TX(1178), Value(3.4)}; invoke(t26050, NM(1131), SITE(16673), t26051, uint32_t(2)); }); }), ({ const Value t26052 = element(l_18156, 1.0); ({ const Value t26053[] = {TX(1071), Value(4.0), made(SHAPE(181), {TX(1075)})}; invoke(t26052, NM(1131), SITE(16674), t26053, uint32_t(3)); }); })}; invoke(t26048, NM(292), SITE(16675), t26049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26054[] = {S44_18155, element(l_18156, 0.0), element(l_18156, 1.0), ({ const Value t26055 = S44_18155; ({ const Value t26056[] = {Value(8.0), Value(20.0)}; invoke(t26055, NM(126), SITE(16676), t26056, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t26054, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26057 = S44_18155; ({ Arr* t26058 = array(1); spread(t26058, ({ const Value t26059 = l_18156; ({ const Value t26060[] = {Value(function(w1701, "", 1, {}, 2))}; invoke(t26059, NM(16), SITE(16677), t26060, uint32_t(1)); }); })); const Value t26058r = invoke(t26057, NM(292), SITE(16678), t26058->a, uint32_t(t26058->n)); keep(t26058); t26058r; }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67239
Value w1782(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18407 = c.fn->held_()[0];  Value a2_18410 = c[0]; Value i_18411 = c[1]; 
return ({ const Value t27692 = a2_18410; ({ const Value t27693[] = {add(Value((num(get(S44_18407, NM(7), SITE(17728))) - 2.0)), i_18411), ({ Value t27694 = get(S44_18407, NM(493), SITE(17729)); add(t27694, Value(((num(i_18411) - 1.0) * 0.12))); }), G.slow2_2145}; invoke(t27692, NM(1127), SITE(17730), t27693, uint32_t(3)); }); });
}
// function 67283
static Sleeper g1796(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18436 = c[0]; 
Value a2_18437 = ({ const Value t27792 = S44_18436; ({ const Value t27793[] = {({ const Value t27794 = S44_18436; ({ const Value t27795[] = {TX(53), TX(1168), TX(1342)}; invoke(t27794, NM(1128), SITE(17790), t27795, uint32_t(3)); }); }), TX(13)}; invoke(t27792, NM(1129), SITE(17791), t27793, uint32_t(2)); }); });
(void)({ const Value t27796 = TX(1436); set(a2_18437, NM(84), t27796, SITE(17792)); t27796; });
(void)(co_await Each{({ const Value t27797 = a2_18437; ({ const Value t27798[] = {Value((num(get(S44_18436, NM(7), SITE(17793))) - 1.4)), get(S44_18436, NM(493), SITE(17794)), G.slow2_2145}; invoke(t27797, NM(1127), SITE(17795), t27798, uint32_t(3)); }); })});
{ double i_18439 = 0.0;
for (; (i_18439 < 3.0); (i_18439 = (i_18439 + 1.0))) {
{
(void)(co_await Each{({ const Value t27800 = a2_18437; ({ const Value t27801[] = {TX(1235), ({ const Value t27802 = S44_18436; ({ const Value t27803[] = {Value(3.0), Value(5.0)}; invoke(t27802, NM(126), SITE(17796), t27803, uint32_t(2)); }); })}; invoke(t27800, NM(1131), SITE(17797), t27801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27804 = a2_18437; ({ const Value t27805[] = {TX(1129), Value(2.4)}; invoke(t27804, NM(1131), SITE(17798), t27805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27806 = a2_18437; ({ const Value t27807[] = {({ Value t27810 = get(a2_18437, NM(7), SITE(17799)); add(t27810, ({ const Value t27808 = S44_18436; ({ const Value t27809[] = {Value(0.7), Value(1.2)}; invoke(t27808, NM(126), SITE(17800), t27809, uint32_t(2)); }); })); }), get(S44_18436, NM(493), SITE(17801)), G.slow2_2145}; invoke(t27806, NM(1127), SITE(17802), t27807, uint32_t(3)); }); })});
}
} }
Value b_18438 = ({ const Value t27811 = S44_18436; ({ const Value t27812[] = {TX(1399), TX(9)}; invoke(t27811, NM(1129), SITE(17803), t27812, uint32_t(2)); }); });
(void)({ const Value t27813 = ({ 0.0; undefined; }); set(b_18438, NM(84), t27813, SITE(17804)); t27813; });
(void)(co_await Each{({ const Value t27814 = b_18438; ({ const Value t27815[] = {add(get(a2_18437, NM(7), SITE(17805)), Value(1.1)), get(S44_18436, NM(493), SITE(17806)), G.slow2_2145}; invoke(t27814, NM(1127), SITE(17807), t27815, uint32_t(3)); }); })});
(void)({ const double t27816 = (-1.0); set(b_18438, NM(370), Value(t27816), SITE(17808)); t27816; });
(void)({ const double t27817 = 1.0; set(a2_18437, NM(370), Value(t27817), SITE(17809)); t27817; });
(void)(co_await Each{({ const Value t27818 = S44_18436; ({ const Value t27819[] = {({ const Value t27820 = a2_18437; ({ const Value t27821[] = {TX(1375), Value(4.0)}; invoke(t27820, NM(1131), SITE(17810), t27821, uint32_t(2)); }); }), ({ const Value t27822 = b_18438; ({ const Value t27823[] = {TX(117), Value(4.0)}; invoke(t27822, NM(1131), SITE(17811), t27823, uint32_t(2)); }); })}; invoke(t27818, NM(292), SITE(17812), t27819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27824 = b_18438; ({ const Value t27825[] = {TX(1236), Value(1.6)}; invoke(t27824, NM(1131), SITE(17813), t27825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27826 = S44_18436; ({ const Value t27827[] = {({ const Value t27828 = a2_18437; ({ const Value t27829[] = {Value(1.0), G.slow2_2145}; invoke(t27828, NM(143), SITE(17814), t27829, uint32_t(2)); }); }), ({ const Value t27830 = b_18438; ({ const Value t27831[] = {Value(1.0), G.slow2_2145}; invoke(t27830, NM(143), SITE(17815), t27831, uint32_t(2)); }); })}; invoke(t27826, NM(292), SITE(17816), t27827, uint32_t(2)); }); })});
co_return undefined;
}
Value w1796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69063
Value w1868(const Call& c) { (void)c;     Value a2_18687 = c[0]; 
(void)({ const Value t29348 = ({ 0.0; undefined; }); set(a2_18687, NM(84), t29348, SITE(18830)); t29348; });
(void)({ const Value t29349 = a2_18687; const Value t29351 = get(t29349, NM(7), SITE(18831)); const double t29352 = (num(t29351) - 1.4); set(t29349, NM(7), Value(t29352), SITE(18832)); t29352; });
return undefined;
}
// function 69107
Value w1879(const Call& c) { (void)c;   const Value S44_18706 = c.fn->held_()[0];  Value a2_18714 = c[0]; 
return ({ const Value t29453 = a2_18714; ({ const Value t29454[] = {({ const Value t29455 = S44_18706; ({ const Value t29456[] = {TX(1133), TX(1179), TX(1178)}; invoke(t29455, NM(1128), SITE(18898), t29456, uint32_t(3)); }); }), Value(2.6)}; invoke(t29453, NM(1131), SITE(18899), t29454, uint32_t(2)); }); });
}
// e0 79854
double f2139(Value X_21103, Value world_21079, Value noise4_21088, Value sd_21092, Value calm2_21098) { Globals& G = *now_; 
return ({ double t34249 = ({ double t34247 = (num(({ const Value t34243[] = {({ const Value t34244 = world_21079; ({ const Value t34245[] = {X_21103}; invoke(t34244, NM(497), SITE(22069), t34245, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34243, uint32_t(1)); })) - 0.25); (t34247 - (0.55 * num(({ const Value t34246[] = {sd_21092, Value(1741.0), Value((num(X_21103) / 7.0))}; call(noise4_21088, undefined, t34246, uint32_t(3)); })))); }); (t34249 - ((0.3 * num(({ const Value t34248[] = {sd_21092, Value(1742.0), Value((num(X_21103) / 1.9))}; call(noise4_21088, undefined, t34248, uint32_t(3)); }))) * num(calm2_21098))); });
}
Value w2139(const Call& c) { (void)c; const Value world_21079 = c.fn->held_()[0]; const Value noise4_21088 = c.fn->held_()[1]; const Value sd_21092 = c.fn->held_()[2]; const Value calm2_21098 = c.fn->held_()[3]; return Value(f2139(c[0], world_21079, noise4_21088, sd_21092, calm2_21098)); }
// function 80717
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21518 = c.fn->held_()[0];  Value r4_21760 = c[0]; Value t35410 = c[1]; if (t35410.undef()) t35410 = Value(0.0); Value from4_21761 = t35410; Value t35411 = c[2]; if (t35411.undef()) t35411 = Value((-4.0)); Value to2_21762 = t35411; Value t35412 = c[3]; if (t35412.undef()) t35412 = Value(0.8); Value soft9_21763 = t35412; 
return ({ const Value t35413[] = {get(L5_21518, NM(630), SITE(22545)), r4_21760, from4_21761, to2_21762, soft9_21763}; call(G.lampAt_2590, undefined, t35413, uint32_t(5)); });
}
// headland 83422
Value f2337(double n3_22943, Value z_22944, double dx_22945, double i0_22946, double N8_22947, Value x02_22948, Box* B14_22181, Box* Y_22180, Value RIM3_22184, Box* RG_22026, Box* ra_22065, Box* rb_22066, Value world_22014, Box* c2_22012, Box* SP_22115, Box* airy2_22111, Box* time_22027, Box* L5_22070, Box* f3_22033, Box* dz_22025, Box* tone3_22113, Box* rock3_22107, Value J4_22182, Box* ground8_22106, Value st6_22015, Box* here3_22040) { 
double m3_22949 = (num(f3_22033->v) / num(add(z_22944, dz_22025->v))); Value r4_22950 = f2592(z_22944, rock3_22107->v, ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040);
double a2_22951 = (-1.0);
{ double i_22971 = 0.0;
for (; (i_22971 <= N8_22947); (i_22971 = (i_22971 + 1.0))) {
{
bool on14_22972 = (((i_22971 < N8_22947) && (({ Value t38543 = element(B14_22181->v, i_22971); (num(t38543) - num(element(Y_22180->v, i_22971))); }) > 3.0)) && !truthy(element(J4_22182, i_22971)));
if ((on14_22972 && (a2_22951 < 0.0))) {
(void)(a2_22951 = i_22971);
}
if ((!on14_22972 && (a2_22951 >= 0.0))) {
{
(void)({ double t38544 = a2_22951; f2338(t38544, (i_22971 - 1.0), m3_22949, B14_22181, Y_22180, RIM3_22184, RG_22026, ra_22065, rb_22066, world_22014, n3_22943, i0_22946, c2_22012, x02_22948, SP_22115, r4_22950, z_22944, airy2_22111, time_22027, L5_22070, st6_22015, here3_22040); });
(void)(a2_22951 = (-1.0));
}
}
}
} }
return undefined;
}
// pt 84822
Value f2444(double u_23750, double w__23751, Value x_23703, double K2_23746, double S44_23745, double m3_23698, Value y_23704) { 
return listed({add(x_23703, Value((((u_23750 * K2_23746) - (w__23751 * S44_23745)) * m3_23698))), Value((num(y_23704) - (((4.0 + (u_23750 * S44_23745)) + (w__23751 * K2_23746)) * m3_23698)))});
}
// function 85029
Value w2463(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41266 = c2_22012->v; invoke(t41266, NM(204), SITE(26142), nullptr, uint32_t(0)); });
}
// toSun 81927
double f2574(Value x_24642, Box* behind6_22055, Box* sunX_22054, Box* w_22017) { Globals& G = *now_; 
return (num(behind6_22055->v) * num(({ const Value t43071[] = {Value(({ double t43072 = (num(sunX_22054->v) - num(x_24642)); (t43072 / (num(w_22017->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t43071, uint32_t(3)); })));
}
// get 81976
Value w2603(const Call& c) { (void)c;   const Value q2_24696 = c.fn->held_()[0]; const Value v2_24697 = c.fn->held_()[1];   
Value w2_24698 = ({ const Value t43143 = ({ const Value t43141 = ({ const Value t43139 = ({ const Value t43137 = get(construct(global(NM(1611), SITE(27240)), nullptr, uint32_t(0)), NM(1612), SITE(27241)); ({ const Value t43138[] = {TX(2063)}; invoke(t43137, NM(20), SITE(27242), t43138, uint32_t(1)); }); }); ({ const Value t43140[] = {Value(2.0), Value(4.0)}; invoke(t43139, NM(74), SITE(27243), t43140, uint32_t(2)); }); }); ({ const Value t43142[] = {Value(function(w2604, "", 1, {}, 2))}; invoke(t43141, NM(16), SITE(27244), t43142, uint32_t(1)); }); }); ({ const Value t43144[] = {TX(2064)}; invoke(t43143, NM(17), SITE(27245), t43144, uint32_t(1)); }); });
(void)({ Value t43148 = global(NM(1609), SITE(27247)); Value t43149 = add(add(q2_24696, TX(67)), w2_24698); ({ const Value t43147 = add(({ const Value t43146 = ({ Value t43145 = global(NM(1609), SITE(27246)); element(t43145, add(add(q2_24696, TX(67)), w2_24698)); }); truthy(t43146) ? t43146 : Value(0.0); }), Value(1.0)); put(t43148, t43149, t43147); t43147; }); });
return v2_24697;
}
// fronts4 91210
Value f2807(Value K2_25828) { Globals& G = *now_; 
const Value t45075 = K2_25828; needObject(t45075); Value c2_25829 = get(t45075, NM(186), SITE(28603)); Value world_25830 = get(t45075, NM(500), SITE(28604)); Value right2_25831 = get(t45075, NM(595), SITE(28605)); Value box11_25832 = get(t45075, NM(476), SITE(28606)); Value PX_25833 = get(t45075, NM(592), SITE(28607)); Value PY_25834 = get(t45075, NM(593), SITE(28608)); Value f3_25835 = get(t45075, NM(116), SITE(28609)); Value dz_25836 = get(t45075, NM(587), SITE(28610)); Value L5_25837 = get(t45075, NM(207), SITE(28611)); Value s2_25838 = get(t45075, NM(103), SITE(28612)); Value around2_25839 = get(t45075, NM(450), SITE(28613)); Value clearOf_25840 = get(t45075, NM(598), SITE(28614)); double z_25841 = 60.0; double m3_25842 = (num(f3_25835) / num(add(Value(z_25841), dz_25836))); double G22_25843 = 15.5; double a2_25844 = std::floor(((num(s2_25838) - ((({ Value t45077 = ({ const Value t45076[] = {s2_25838, Value(z_25841)}; call(PX_25833, undefined, t45076, uint32_t(2)); }); (num(t45077) - num(get(box11_25832, NM(7), SITE(28615)))); }) + 90.0) / m3_25842)) / G22_25843)); double b_25845 = std::ceil((num(add(s2_25838, Value((((num(right2_25831) - num(({ const Value t45078[] = {s2_25838, Value(z_25841)}; call(PX_25833, undefined, t45078, uint32_t(2)); }))) + 20.0) / m3_25842)))) / G22_25843)); Value mat5_25846 = ({ const Value t45079[] = {K2_25828}; call(G.near5_2823, undefined, t45079, uint32_t(1)); }); Value ink2_25847 = ({ const Value t45080 = K2_25828; ({ const Value t45081[] = {get(K2_25828, NM(49), SITE(28616)), Value(0.75)}; invoke(t45080, NM(555), SITE(28617), t45081, uint32_t(2)); }); });
(void)({ const double t45082 = 1.0; set(c2_25829, NM(290), Value(t45082), SITE(28618)); t45082; });
(void)({ const Value t45083 = ink2_25847; set(c2_25829, NM(289), t45083, SITE(28619)); t45083; });
{ Box* i_25848 = box(Value(a2_25844));
for (bool t45084 = false;; t45084 = true) { if (t45084) { i_25848 = box(i_25848->v); (i_25848->v = Value((num(i_25848->v) + 1.0)));
 } if (!less(i_25848->v, Value(b_25845), 2)) break;
{
double X_25849 = (num(i_25848->v) * G22_25843); Value t_25851 = ({ const Value t45085[] = {K2_25828, Value(X_25849)}; call(G.homeAt_1029, undefined, t45085, uint32_t(2)); });
if (truthy(({ const bool t45091 = ((!truthy(t_25851) || (less(f2808(Value(0.0), world_25830, i_25848), Value(0.84), 1) && ({ Value t45087 = i_25848->v; !equal(t45087, element(({ const Value t45086[] = {world_25830, t_25851, Value(G22_25843), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45086, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45088[] = {Value((X_25849 + 8.0)), Value(26.0)}; call(clearOf_25840, undefined, t45088, uint32_t(2)); }))); t45091 ? Value(t45091) : ({ const Value t45089 = around2_25839; ({ const Value t45090[] = {Value(function(w2809, "", 1, {Value(X_25849)}, 2))}; invoke(t45089, NM(73), SITE(28620), t45090, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_25852 = element(({ const Value t45092[] = {world_25830, t_25851, Value(G22_25843), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45092, uint32_t(5)); }), 0.0);
Value q2_25853 = ({ const Value t45093[] = {get(world_25830, NM(492), SITE(28621)), i_25848->v}; call(G.plot_2877, undefined, t45093, uint32_t(2)); });
(void)({ Value t45099 = ({ const Value t45094[] = {K2_25828, ({ const Value t45095[] = {Value(X_25849), Value(z_25841)}; call(PX_25833, undefined, t45095, uint32_t(2)); }), add(({ const Value t45096[] = {({ const Value t45097 = world_25830; ({ const Value t45098[] = {Value((X_25849 + 7.0))}; invoke(t45097, NM(42), SITE(28622), t45098, uint32_t(1)); }); }), Value(z_25841)}; call(PY_25834, undefined, t45096, uint32_t(2)); }), Value(2.0)), Value(m3_25842), ink2_25847}; call(G.pen4_2825, undefined, t45094, uint32_t(5)); }); Value t45100 = Value(function(w2810, "", 1, {Value(reinterpret_cast<uint64_t>(i_25848), 0), chapel_25852, q2_25853, world_25830}, 2)); f2811(K2_25828, t45099, t45100, mat5_25846, num(i_25848->v)); });
}
} }
return undefined;
}
Value w2807(const Call& c) { (void)c;  return Value(f2807(c[0])); }
// r4 91681
Value f2839(double q3_26085, Value sd_26068, Box* j_26075, Value n3_26057) { Globals& G = *now_; 
return ({ const Value t45643[] = {sd_26068, Value((1795.0 + q3_26085)), j_26075->v, n3_26057}; call(G.hash_268, undefined, t45643, uint32_t(4)); });
}
// podium 92055
Value f2878(Value K2_26348, Value P15_26349, Value W9_26350, Value H7_26351, double s2_26352) { Globals& G = *now_; 
double k_26353 = Jmod(s2_26352, 5.0); Value wall6_26354 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_26353);
(void)({ const Value t46088 = P15_26349; ({ const Value t46089[] = {Value(0.0), Value((-8.0)), W9_26350, add(H7_26351, Value(8.0)), wall6_26354}; invoke(t46088, NM(476), SITE(29203), t46089, uint32_t(5)); }); });
if ((k_26353 == 0.0)) {
{
{ double a3_26357 = 2.0;
for (; ({ double t46091 = a3_26357; (t46091 < (num(W9_26350) - 1.0)); }); (void)(a3_26357 = (a3_26357 + 4.6))) {
{
(void)({ const Value t46092 = P15_26349; ({ const Value t46093[] = {Value(a3_26357), Value(0.0), Value(1.3), Value((num(H7_26351) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t46092, NM(476), SITE(29204), t46093, uint32_t(6)); }); });
(void)({ const Value t46094 = P15_26349; ({ const Value t46095[] = {Value((a3_26357 + 0.9)), Value(0.0), Value(0.4), Value((num(H7_26351) - 2.6)), Value(0.2)}; invoke(t46094, NM(566), SITE(29205), t46095, uint32_t(5)); }); });
}
} }
(void)({ const Value t46096 = P15_26349; ({ const Value t46097[] = {Value((-1.0)), Value((num(H7_26351) - 2.6)), add(W9_26350, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46096, NM(476), SITE(29206), t46097, uint32_t(5)); }); });
(void)({ const Value t46098 = P15_26349; ({ const Value t46099[] = {listed({listed({Value((num(W9_26350) * 0.3)), H7_26351}), listed({Value((num(W9_26350) * 0.5)), add(H7_26351, Value(4.6))}), listed({Value((num(W9_26350) * 0.7)), H7_26351})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t46098, NM(562), SITE(29207), t46099, uint32_t(2)); }); });
(void)({ const Value t46100 = P15_26349; ({ const Value t46101[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H7_26351}), listed({W9_26350, H7_26351}), listed({W9_26350, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t46100, NM(567), SITE(29208), t46101, uint32_t(3)); }); });
}
} else {
if (((k_26353 == 1.0) || (k_26353 == 3.0))) {
(void)({ const Value t46102[] = {K2_26348, P15_26349, Value(function(w2879, "", 2, {W9_26350, H7_26351, Value(s2_26352)}, 2))}; call(G.alive_2608, undefined, t46102, uint32_t(3)); });
} else {
{
(void)({ const Value t46103 = P15_26349; ({ const Value t46104[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_26350) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H7_26351) * 0.5)), Value(s2_26352), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t46103, NM(569), SITE(29209), t46104, uint32_t(10)); }); });
(void)({ const Value t46105 = P15_26349; ({ const Value t46106[] = {Value((-0.6)), Value((num(H7_26351) - 1.4)), add(W9_26350, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t46105, NM(476), SITE(29210), t46106, uint32_t(5)); }); });
(void)({ const Value t46107[] = {K2_26348, P15_26349, listed({listed({listed({Value(0.0), H7_26351}), listed({W9_26350, H7_26351})}), listed({listed({Value(0.0), Value((num(H7_26351) - 1.6))}), listed({W9_26350, Value((num(H7_26351) - 1.6))})})}), ({ Value t46108 = G.NEON2_2822; element(t46108, element(G.COLS2_2857, Jmod(s2_26352, 6.0))); })}; call(G.lightLine_2913, undefined, t46107, uint32_t(4)); });
}
}
}
double a2_26355 = (num(W9_26350) * 0.68); double w_26356 = (num(W9_26350) * 0.3);
(void)({ const Value t46109 = P15_26349; ({ const Value t46110[] = {Value(a2_26355), Value(4.6), Value(w_26356), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t46109, NM(476), SITE(29211), t46110, uint32_t(5)); }); });
for (Walk t46111(listed({Value(0.06), Value(0.94)})); t46111.next();) { Value u_26374 = t46111.now();
(void)({ const Value t46112 = P15_26349; ({ const Value t46113[] = {Value(((a2_26355 + (w_26356 * num(u_26374))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t46112, NM(476), SITE(29212), t46113, uint32_t(6)); }); });
}
if (less(get(get(K2_26348, NM(207), SITE(29213)), NM(65), SITE(29214)), Value(0.02), 1)) {
(void)({ const Value t46114[] = {K2_26348, P15_26349, Value(function(w2880, "", 2, {Value(a2_26355), Value(w_26356)}, 2))}; call(G.alive_2608, undefined, t46114, uint32_t(3)); });
}
return undefined;
}
// function 92165
Value w2888(const Call& c) { (void)c;   const double w_26404 = num(c.fn->held_()[0]); const double h4_26403 = num(c.fn->held_()[1]); const Value K4_26407 = c.fn->held_()[2];  Value e_26409 = c[0]; 
return listed({Value((((10.0 - (w_26404 / 2.0)) + 0.5) + (num(e_26409) * 1.07))), Value((h4_26403 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26407, NM(502), SITE(29335))) * 2.0) - num(e_26409))))))});
}
// function 96790
Value w2936(const Call& c) { (void)c;     Value a2_26760 = c[0]; Value b_26761 = c[1]; 
return Value(({ Value t47153 = lengthOf(b_26761, SITE(29766)); (num(t47153) - num(lengthOf(a2_26760, SITE(29767)))); }));
}
// function 96946
Value w2951(const Call& c) { Globals& G = *now_; (void)c;   Box* g_26838 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_26843 = num(c.fn->held_()[1]); const double W9_26841 = num(c.fn->held_()[2]);  Value K4_26860 = c[0]; Value P16_26861 = c[1]; 
return f2950(K4_26860, P16_26861, ({ const Value t47336[] = {K4_26860, Value(double(i32(num(g_26838->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47336, uint32_t(3)); }), H7_26843, W9_26841);
}
// hut5 99377
Value w3010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27205 = c[0]; Value x_27206 = c[1]; Value y_27207 = c[2]; Value m3_27208 = c[3]; const Value t48117 = c[4]; needObject(t48117); Value i_27209 = get(t48117, NM(495), SITE(30374)); Value n3_27210 = get(t48117, NM(126), SITE(30375)); Value lit8_27211 = get(t48117, NM(66), SITE(30376)); Value z_27212 = get(t48117, NM(493), SITE(30377)); 
Value P15_27213 = ({ const Value t48118[] = {K2_27205, x_27206, y_27207, m3_27208, ({ const Value t48119 = K2_27205; ({ const Value t48120[] = {({ const Value t48121 = K2_27205; ({ const Value t48122[] = {({ const Value t48123 = K2_27205; ({ const Value t48124[] = {get(get(K2_27205, NM(207), SITE(30378)), NM(104), SITE(30379)), G.BLACK10_3087, Value(0.5)}; invoke(t48123, NM(556), SITE(30380), t48124, uint32_t(3)); }); }), get(get(K2_27205, NM(207), SITE(30381)), NM(579), SITE(30382)), ({ const Value t48125 = K2_27205; ({ const Value t48126[] = {z_27212}; invoke(t48125, NM(589), SITE(30383), t48126, uint32_t(1)); }); })}; invoke(t48121, NM(556), SITE(30384), t48122, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48127 = K2_27205; ({ const Value t48128[] = {z_27212}; invoke(t48127, NM(589), SITE(30385), t48128, uint32_t(1)); }); })))))}; invoke(t48119, NM(555), SITE(30386), t48120, uint32_t(2)); }); })}; call(G.pen4_2825, undefined, t48118, uint32_t(5)); }); Value mat5_27214 = Value(function(w3011, "mat5", 1, {K2_27205, z_27212}, 2)); Value h4_27215 = ({ const Value t48129[] = {get(get(K2_27205, NM(500), SITE(30387)), NM(492), SITE(30388)), Value(765.0), i_27209}; call(G.hash_268, undefined, t48129, uint32_t(3)); });
(void)({ Value t48131 = get(K2_27205, NM(186), SITE(30390)); ({ const Value t48130 = get(P15_27213, NM(190), SITE(30389)); set(t48131, NM(289), t48130, SITE(30391)); t48130; }); });
(void)({ const double t48132 = 0.7; set(get(K2_27205, NM(186), SITE(30392)), NM(290), Value(t48132), SITE(30393)); t48132; });
{ double e_27217 = 0.0;
for (; ({ double t48134 = e_27217; (t48134 < (1.0 + double(i32((num(h4_27215) * 3.0)) | i32(0.0)))); }); (e_27217 = (e_27217 + 1.0))) {
if (less(({ const Value t48135[] = {i_27209, Value(e_27217), n3_27210}; call(G.hash_268, undefined, t48135, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48136[] = {K2_27205, P15_27213, mat5_27214, Value(({ double t48137 = (num(i_27209) * 5.0); (t48137 + e_27217); })), made(SHAPE(522), {Value((e_27217 * 6.4)), lit8_27211})}; call(G.rondavel_7646, undefined, t48136, uint32_t(5)); });
 } else { (void)({ const Value t48138[] = {K2_27205, P15_27213, mat5_27214, Value(({ double t48139 = (num(i_27209) * 5.0); (t48139 + e_27217); })), made(SHAPE(523), {Value(((e_27217 * 6.4) - 2.0)), Value(5.6), lit8_27211, Value(false)})}; call(G.tinhouse_7647, undefined, t48138, uint32_t(5)); });
 }
} }
return undefined;
}
// G22 99541
double f3028(double n3_27375, double a2_27376, Value world_27351) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48518[] = {get(world_27351, NM(492), SITE(30628)), Value((1821.0 + n3_27375)), Value((a2_27376 * 1.7))}; call(G.noise_269, undefined, t48518, uint32_t(3)); })));
}
// stallRow 99946
Value f3050(Value K2_27579, Value o_27580) { Globals& G = *now_; 
const Value t48802 = K2_27579; needObject(t48802); Value world_27581 = get(t48802, NM(500), SITE(30821)); Value box11_27582 = get(t48802, NM(476), SITE(30822)); Value right2_27583 = get(t48802, NM(595), SITE(30823)); Value PX_27584 = get(t48802, NM(592), SITE(30824)); Value around2_27585 = get(t48802, NM(450), SITE(30825)); Value z_27586 = ({ const Value t48803 = get(o_27580, NM(493), SITE(30826)); truthy(t48803) ? t48803 : Value(47.0); }); double m3_27587 = ({ Value t48804 = get(K2_27579, NM(116), SITE(30827)); (num(t48804) / num(add(z_27586, get(K2_27579, NM(587), SITE(30828))))); }); Value G22_27588 = ({ const Value t48805 = get(o_27580, NM(703), SITE(30829)); truthy(t48805) ? t48805 : Value(5.4); }); Value sd_27589 = ({ const Value t48806 = get(o_27580, NM(492), SITE(30830)); truthy(t48806) ? t48806 : Value(2700.0); }); Value xl_27590 = ({ const Value t48807[] = {get(K2_27579, NM(103), SITE(30831)), z_27586}; call(PX_27584, undefined, t48807, uint32_t(2)); }); double a2_27591 = (std::floor((({ Value t48808 = get(K2_27579, NM(103), SITE(30832)); (num(t48808) - ((num(xl_27590) - num(get(box11_27582, NM(7), SITE(30833)))) / m3_27587)); }) / num(G22_27588))) - 1.0); double b_27592 = (std::ceil((num(({ Value t48809 = get(K2_27579, NM(103), SITE(30834)); add(t48809, Value(((num(right2_27583) - num(xl_27590)) / m3_27587))); })) / num(G22_27588))) + 1.0);
(void)({ const double t48810 = 0.9; set(get(K2_27579, NM(186), SITE(30835)), NM(290), Value(t48810), SITE(30836)); t48810; });
(void)({ const Value t48811 = TX(225); set(get(K2_27579, NM(186), SITE(30837)), NM(303), t48811, SITE(30838)); t48811; });
{ double i_27593 = a2_27591;
for (; (i_27593 <= b_27592); (i_27593 = (i_27593 + 1.0))) {
{
double X_27594 = (({ double t48815 = (i_27593 + 0.5); (t48815 + ({ double t48814 = (truthy(get(get(K2_27579, NM(268), SITE(30839)), NM(1455), SITE(30840))) ? 0.0 : 0.24); (t48814 * (num(({ const Value t48813[] = {get(world_27581, NM(492), SITE(30841)), sd_27589, Value(i_27593)}; call(G.hash_268, undefined, t48813, uint32_t(3)); })) - 0.5)); })); }) * num(G22_27588)); Value t_27595 = ({ const Value t48816 = around2_27585; ({ const Value t48817[] = {Value(function(w3051, "", 1, {Value(X_27594)}, 2))}; invoke(t48816, NM(208), SITE(30842), t48817, uint32_t(1)); }); });
if (!truthy(t_27595)) {
continue;
}
Value kinds4_27596 = ({ const Value t48818 = o_27580; ({ const Value t48819[] = {({ Value t48822 = get(K2_27579, NM(646), SITE(30843)); element(t48822, get(({ const Value t48820 = world_27581; ({ const Value t48821[] = {Value(X_27594)}; invoke(t48820, NM(480), SITE(30844), t48821, uint32_t(1)); }); }), NM(199), SITE(30845))); })}; invoke(t48818, NM(1665), SITE(30846), t48819, uint32_t(1)); }); });
if (!truthy(kinds4_27596)) {
continue;
}
Value crowd6_27597 = ({ const Value t48823[] = {({ const Value t48824[] = {get(world_27581, NM(492), SITE(30847)), add(sd_27589, Value(1.0)), Value((X_27594 / 210.0))}; call(G.noise_269, undefined, t48824, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t48823, uint32_t(3)); });
if (truthy(({ const bool t48836 = (({ Value t48831 = ({ const Value t48825[] = {get(world_27581, NM(492), SITE(30848)), add(sd_27589, Value(2.0)), Value(i_27593)}; call(G.hash_268, undefined, t48825, uint32_t(3)); }); less(t48831, Value(({ Value t48830 = ({ const Value t48826 = get(o_27580, NM(735), SITE(30849)); !t48826.none() ? t48826 : Value(0.86); }); (num(t48830) * num(({ Value t48829 = ({ const Value t48827 = get(o_27580, NM(1666), SITE(30850)); !t48827.none() ? t48827 : Value(0.22); }); add(t48829, Value(((1.0 - num(({ const Value t48828 = get(o_27580, NM(1666), SITE(30851)); !t48828.none() ? t48828 : Value(0.22); }))) * num(crowd6_27597)))); }))); })), 1); }) || !truthy(({ const Value t48832 = K2_27579; ({ const Value t48833[] = {Value(X_27594), Value(((num(G22_27588) * 0.6) + 9.0))}; invoke(t48832, NM(598), SITE(30852), t48833, uint32_t(2)); }); }))); t48836 ? Value(t48836) : ({ const Value t48834 = around2_27585; ({ const Value t48835[] = {Value(function(w3052, "", 1, {Value(X_27594), o_27580, G22_27588}, 2))}; invoke(t48834, NM(73), SITE(30853), t48835, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27598 = lengthOf(kinds4_27596, SITE(30854)); double R6_27599 = std::floor((i_27593 / num(n3_27598))); double e_27600 = Jmod(num(add(Value(Jmod(i_27593, num(n3_27598))), n3_27598)), num(n3_27598)); double off3_27601 = double(i32((num(({ const Value t48837[] = {get(world_27581, NM(492), SITE(30855)), add(sd_27589, Value(3.0)), Value(R6_27599)}; call(G.hash_268, undefined, t48837, uint32_t(3)); })) * num(n3_27598))) | i32(0.0)); Value step5_27602 = ({ const Value t48838 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t48839[] = {Value(function(w3053, "", 1, {n3_27598}, 2))}; invoke(t48838, NM(208), SITE(30856), t48839, uint32_t(1)); }); }); Value name_27603 = element(kinds4_27596, Jmod(((e_27600 * num(step5_27602)) + off3_27601), num(n3_27598))); Value S44_27604 = ({ double t48840 = double(i32(num(add(Value((i_27593 * 7.0)), sd_27589))) & i32(65535.0)); f3034(K2_27579, Value(X_27594), z_27586, t48840, made(SHAPE(526), {get(o_27580, NM(505), SITE(30857)), get(o_27580, NM(656), SITE(30858))})); }); Value alone_27605 = get(get(K2_27579, NM(268), SITE(30859)), NM(1455), SITE(30860));
if (truthy(alone_27605)) {
{
(void)({ const Value t48841 = get(K2_27579, NM(186), SITE(30861)); invoke(t48841, NM(35), SITE(30862), nullptr, uint32_t(0)); });
(void)({ const Value t48842 = get(K2_27579, NM(186), SITE(30863)); invoke(t48842, NM(119), SITE(30864), nullptr, uint32_t(0)); });
(void)({ const Value t48843 = get(K2_27579, NM(186), SITE(30865)); ({ const Value t48844[] = {({ const Value t48845[] = {Value((i_27593 * num(G22_27588))), z_27586}; call(PX_27584, undefined, t48845, uint32_t(2)); }), Value((num(get(box11_27582, NM(8), SITE(30866))) - 4000.0)), Value((num(G22_27588) * m3_27587)), Value(9000.0)}; invoke(t48843, NM(120), SITE(30867), t48844, uint32_t(4)); }); });
(void)({ const Value t48846 = get(K2_27579, NM(186), SITE(30868)); invoke(t48846, NM(121), SITE(30869), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48847 = get(o_27580, NM(451), SITE(30870)); const Value t48848 = element(t48847, name_27603); ({ const Value t48849[] = {S44_27604}; call(t48848, t48847, t48849, uint32_t(1)); }); });
if (less(({ const Value t48850 = S44_27604; ({ const Value t48851[] = {Value(77.0)}; invoke(t48850, NM(61), SITE(30871), t48851, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t48852 = S44_27604; ({ const Value t48853[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t48852, NM(1664), SITE(30872), t48853, uint32_t(3)); }); });
}
if (truthy(alone_27605)) {
(void)({ const Value t48854 = get(K2_27579, NM(186), SITE(30873)); invoke(t48854, NM(40), SITE(30874), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 103404
Value w3169(const Call& c) { (void)c;   const double X_28536 = num(c.fn->held_()[0]);  Value q2_28538 = c[0]; 
return Value((equal(get(q2_28538, NM(478), SITE(32111)), TX(2195)) && (std::fabs((num(get(q2_28538, NM(103), SITE(32112))) - X_28536)) < 78.0)));
}
// function 103775
Value w3192(const Call& c) { Globals& G = *now_; (void)c;   const double i_28743 = num(c.fn->held_()[0]);  Value K3_28804 = c[0]; Value P16_28805 = c[1]; 
const Value t51552 = K3_28804; needObject(t51552); Value c3_28806 = get(t51552, NM(186), SITE(32351)); Value L6_28807 = get(t51552, NM(207), SITE(32352)); Value time_28808 = get(t51552, NM(502), SITE(32353)); double T6_28809 = ((num(time_28808) / 6.0) + i_28743); double k_28810 = Jmod((Jmod(std::floor(T6_28809), 3.0) + 3.0), 3.0); double v_28811 = (T6_28809 - std::floor(T6_28809)); Value q2_28812 = ({ Value t51553 = G.NEON3_3169; element(t51553, element(G.COLS3_3170, Jmod(double(i32(i_28743) & i32(255.0)), 7.0))); }); Value q22_28813 = ({ Value t51554 = G.NEON3_3169; element(t51554, element(G.COLS3_3170, Jmod(double(i32((i_28743 + 2.0)) & i32(255.0)), 7.0))); }); double on14_28814 = (0.4 + (0.6 * num(get(L6_28807, NM(65), SITE(32354)))));
(void)({ const Value t51555 = c3_28806; invoke(t51555, NM(35), SITE(32355), nullptr, uint32_t(0)); });
(void)({ const Value t51556 = c3_28806; invoke(t51556, NM(119), SITE(32356), nullptr, uint32_t(0)); });
(void)({ const Value t51557 = c3_28806; ({ const Value t51558[] = {({ const Value t51559 = P16_28805; ({ const Value t51560[] = {Value(0.9)}; invoke(t51559, NM(477), SITE(32357), t51560, uint32_t(1)); }); }), ({ const Value t51561 = P16_28805; ({ const Value t51562[] = {Value(18.7)}; invoke(t51561, NM(560), SITE(32358), t51562, uint32_t(1)); }); }), Value((9.8 * num(get(P16_28805, NM(302), SITE(32359))))), Value((12.4 * num(get(P16_28805, NM(302), SITE(32360)))))}; invoke(t51557, NM(120), SITE(32361), t51558, uint32_t(4)); }); });
(void)({ const Value t51563 = c3_28806; invoke(t51563, NM(121), SITE(32362), nullptr, uint32_t(0)); });
(void)({ const Value t51564 = P16_28805; ({ const Value t51565[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t51566 = K3_28804; ({ const Value t51567[] = {({ const Value t51568 = K3_28804; ({ const Value t51569[] = {G.BLACK13_3252, q2_28812, Value((0.3 * on14_28814))}; invoke(t51568, NM(556), SITE(32363), t51569, uint32_t(3)); }); })}; invoke(t51566, NM(555), SITE(32364), t51567, uint32_t(1)); }); }), Value(false)}; invoke(t51564, NM(476), SITE(32365), t51565, uint32_t(6)); }); });
if ((k_28810 == 0.0)) {
{ double e_28815 = 0.0;
for (; (e_28815 < 7.0); (e_28815 = (e_28815 + 1.0))) {
(void)({ const Value t51571 = P16_28805; ({ const Value t51572[] = {Value((1.6 + (e_28815 * 1.4))), Value((6.3 + Jmod(((v_28811 * 14.0) + (e_28815 * 5.3)), 14.0))), Value(0.8), ({ const Value t51573 = K3_28804; ({ const Value t51574[] = {(truthy(double(i32(e_28815) & i32(1.0))) ? q2_28812 : q22_28813), Value((0.8 * on14_28814))}; invoke(t51573, NM(555), SITE(32366), t51574, uint32_t(2)); }); }), Value(false)}; invoke(t51571, NM(349), SITE(32367), t51572, uint32_t(5)); }); });
} }
} else {
if ((k_28810 == 1.0)) {
{ double e_28816 = 0.0;
for (; (e_28816 < 5.0); (e_28816 = (e_28816 + 1.0))) {
(void)({ const Value t51576 = P16_28805; ({ const Value t51577[] = {listed({listed({Value((((-6.0) + (v_28811 * 8.0)) + (e_28816 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_28811 * 8.0)) + (e_28816 * 4.0))), Value(18.7)}), listed({Value(((v_28811 * 8.0) + (e_28816 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_28811 * 8.0)) + (e_28816 * 4.0))), Value(6.3)})}), ({ const Value t51578 = K3_28804; ({ const Value t51579[] = {q22_28813, Value((0.5 * on14_28814))}; invoke(t51578, NM(555), SITE(32368), t51579, uint32_t(2)); }); }), Value(false)}; invoke(t51576, NM(562), SITE(32369), t51577, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t51580 = P16_28805; ({ const Value t51581[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_28811))), null, Value(true)}; invoke(t51580, NM(349), SITE(32370), t51581, uint32_t(5)); }); });
(void)({ const Value t51582 = P16_28805; ({ const Value t51583[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_28811) - 1.0))))), ({ const Value t51584 = K3_28804; ({ const Value t51585[] = {q2_28812, Value((0.8 * on14_28814))}; invoke(t51584, NM(555), SITE(32371), t51585, uint32_t(2)); }); }), Value(false)}; invoke(t51582, NM(349), SITE(32372), t51583, uint32_t(5)); }); });
(void)({ const Value t51586 = P16_28805; ({ const Value t51587[] = {TX(2205), Value(5.8), Value(11.4), Value(2.4), ({ const Value t51588 = K3_28804; ({ const Value t51589[] = {G.WHITE15_3250, Value(on14_28814)}; invoke(t51588, NM(555), SITE(32373), t51589, uint32_t(2)); }); })}; invoke(t51586, NM(39), SITE(32374), t51587, uint32_t(5)); }); });
}
}
}
(void)({ const Value t51590 = c3_28806; invoke(t51590, NM(40), SITE(32375), nullptr, uint32_t(0)); });
(void)({ const Value t51591[] = {K3_28804, ({ const Value t51592 = P16_28805; ({ const Value t51593[] = {Value(5.8)}; invoke(t51592, NM(477), SITE(32376), t51593, uint32_t(1)); }); }), ({ const Value t51594 = P16_28805; ({ const Value t51595[] = {Value(12.4)}; invoke(t51594, NM(560), SITE(32377), t51595, uint32_t(1)); }); }), Value((11.0 * num(get(P16_28805, NM(302), SITE(32378))))), q2_28812, Value((0.3 * num(get(L6_28807, NM(65), SITE(32379)))))}; call(G.glow3_3175, undefined, t51591, uint32_t(6)); });
return undefined;
}
// r4 103891
Value f3203(Value n3_28919, Value world_28893, Box* i_28913) { Globals& G = *now_; 
return ({ const Value t51754[] = {get(world_28893, NM(492), SITE(32476)), add(Value(2450.0), n3_28919), i_28913->v}; call(G.hash_268, undefined, t51754, uint32_t(3)); });
}
Value w3203(const Call& c) { (void)c; const Value world_28893 = c.fn->held_()[0]; Box* i_28913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3203(c[0], world_28893, i_28913)); }
// clayhouse 105482
Value f3247(Value K2_29290, Value P15_29291, Value r4_29292, Value mat5_29293, Value i_29294, Value W9_29295, Value X_29296) { Globals& G = *now_; 
if (less(({ const Value t52506[] = {Value(1.0)}; call(r4_29292, undefined, t52506, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52511 = (less(({ const Value t52507[] = {Value(2.0)}; call(r4_29292, undefined, t52507, uint32_t(1)); }), Value(0.5), 0) ? TX(2228) : TX(2176)); Value t52512 = add(X_29296, Value(4.0)); double t52513 = (6.0 + (2.0 * num(({ const Value t52508[] = {Value(3.0)}; call(r4_29292, undefined, t52508, uint32_t(1)); })))); double t52514 = double(i32(num(i_29294)) & i32(15.0)); Value t52515 = ({ 0.0; undefined; }); f2979(K2_29290, t52511, t52512, Value(61.0), Value(t52513), Value(t52514), mat5_29293, t52515, ({ const Value t52509 = P15_29291; ({ const Value t52510[] = {Value(0.0)}; invoke(t52509, NM(560), SITE(32871), t52510, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29297 = (less(({ const Value t52518[] = {Value(4.0)}; call(r4_29292, undefined, t52518, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29295, Value(0.03)) : Value(({ double t52517 = (num(W9_29295) - 0.6); (t52517 - (1.4 * num(({ const Value t52516[] = {Value(4.0)}; call(r4_29292, undefined, t52516, uint32_t(1)); })))); }))); Value h4_29298 = (truthy(({ const double t52522 = double(i32(num(i_29294)) & i32(1.0)); !truthy(t52522) ? Value(t52522) : Value(less(({ const Value t52521[] = {Value(5.0)}; call(r4_29292, undefined, t52521, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52519[] = {Value(6.0)}; call(r4_29292, undefined, t52519, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52520[] = {Value(6.0)}; call(r4_29292, undefined, t52520, uint32_t(1)); })))))); Value Q6_29299 = ({ Obj* t52523 = object(3); copyInto(t52523, P15_29291); t52523->put(NM(477), Value(function(w3248, "X", 1, {P15_29291, w_29297}, 2))); t52523->put(NM(560), get(P15_29291, NM(560), SITE(32872))); Value{t52523}; });
(void)({ Q6_29299; undefined; });
if (less(({ const Value t52524[] = {Value(7.0)}; call(r4_29292, undefined, t52524, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3054(K2_29290, P15_29291, Value(function(w3249, "", 1, {r4_29292}, 2)), mat5_29293, i_29294, w_29297, X_29296, TX(2229));
return undefined;
}
}
Value q2_29300 = ({ const Value t52525[] = {K2_29290, ({ const Value t52526 = P15_29291; ({ const Value t52527[] = {Value((num(w_29297) / 2.0))}; invoke(t52526, NM(477), SITE(32873), t52527, uint32_t(1)); }); }), ({ const Value t52528 = P15_29291; ({ const Value t52529[] = {Value(0.0)}; invoke(t52528, NM(560), SITE(32874), t52529, uint32_t(1)); }); }), get(P15_29291, NM(302), SITE(32875)), get(P15_29291, NM(190), SITE(32876))}; call(G.pen5_3174, undefined, t52525, uint32_t(5)); });
(void)({ Value t52532 = ({ Value t52531 = G.MUD_3307; element(t52531, double(i32((num(({ const Value t52530[] = {Value(20.0)}; call(r4_29292, undefined, t52530, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3226(K2_29290, q2_29300, mat5_29293, r4_29292, w_29297, h4_29298, t52532, less(get(P15_29291, NM(302), SITE(32877)), Value(3.0), 1)); });
if (less(h4_29298, Value(6.0), 1)) {
{
{ double e_29303 = 0.0;
for (; (e_29303 < 4.0); (e_29303 = (e_29303 + 1.0))) {
{
(void)({ const Value t52534 = q2_29300; ({ const Value t52535[] = {listed({listed({Value(({ double t52537 = (((-num(w_29297)) / 2.0) + 0.5); (t52537 + (({ double t52536 = e_29303; (t52536 * (num(w_29297) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52539 = (((-num(w_29297)) / 2.0) + 0.6); (t52539 + (({ double t52538 = e_29303; (t52538 * (num(w_29297) - 1.4)); }) / 3.0)); })), add(h4_29298, Value(0.9))}), listed({Value(({ double t52541 = (((-num(w_29297)) / 2.0) + 0.9); (t52541 + (({ double t52540 = e_29303; (t52540 * (num(w_29297) - 1.4)); }) / 3.0)); })), add(h4_29298, Value(1.2))}), listed({Value(({ double t52543 = (((-num(w_29297)) / 2.0) + 1.0); (t52543 + (({ double t52542 = e_29303; (t52542 * (num(w_29297) - 1.4)); }) / 3.0)); })), add(h4_29298, Value(0.9))}), listed({Value(({ double t52545 = (((-num(w_29297)) / 2.0) + 1.1); (t52545 + (({ double t52544 = e_29303; (t52544 * (num(w_29297) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52546[] = {({ const Value t52549 = ({ Value t52548 = G.MUD_3307; element(t52548, double(i32((num(({ const Value t52547[] = {Value(20.0)}; call(r4_29292, undefined, t52547, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52550[] = {Value(function(w3250, "", 1, {}, 2))}; invoke(t52549, NM(16), SITE(32878), t52550, uint32_t(1)); }); })}; call(mat5_29293, undefined, t52546, uint32_t(1)); }), Value(less(get(P15_29291, NM(302), SITE(32879)), Value(3.0), 1))}; invoke(t52534, NM(562), SITE(32880), t52535, uint32_t(3)); }); });
{ double k_29305 = 0.0;
for (; (k_29305 < 2.0); (k_29305 = (k_29305 + 1.0))) {
(void)({ const Value t52552 = q2_29300; ({ const Value t52553[] = {listed({listed({listed({Value(({ double t52555 = (((-num(w_29297)) / 2.0) + 0.5); (t52555 + (({ double t52554 = e_29303; (t52554 * (num(w_29297) - 1.4)); }) / 3.0)); })), Value((num(h4_29298) * (0.5 + (0.3 * k_29305))))}), listed({Value(({ double t52557 = (((-num(w_29297)) / 2.0) + 1.5); (t52557 + (({ double t52556 = e_29303; (t52556 * (num(w_29297) - 1.4)); }) / 3.0)); })), Value((num(h4_29298) * (0.5 + (0.3 * k_29305))))})})}), ({ const Value t52558[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29293, undefined, t52558, uint32_t(1)); }), Value(1.3)}; invoke(t52552, NM(210), SITE(32881), t52553, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3247(const Call& c) { (void)c;  return Value(f3247(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lev 109496
Value f3271(Value X_29542, Value K2_29519, Value world_29526) { 
return ({ Value t53034 = ({ Value t53029; t53029 = ({ const Value t53031 = get(({ Value t53030 = get(K2_29519, NM(646), SITE(33193)); element(t53030, get(K2_29519, NM(647), SITE(33194))); }), NM(701), SITE(33195)); if (t53031.none()) goto L53028; get(t53031, NM(702), SITE(33196)); }); L53028: t53029; }); add(t53034, Value(Jmax(0.0, (num(({ const Value t53032 = world_29526; ({ const Value t53033[] = {X_29542}; invoke(t53032, NM(42), SITE(33197), t53033, uint32_t(1)); }); })) - 5.5)))); });
}
// columns 116798
Value f3424(Value K2_30852, Value Q6_30853, double z_30854, Value o_30855) { Globals& G = *now_; 
const Value t55981 = listOf(({ const Value t55980[] = {K2_30852, Value(z_30854), Value(50.0)}; call(G.span3_3681, undefined, t55980, uint32_t(3)); })); Value x02_30856 = element(t55981, 0.0); Value x12_30857 = element(t55981, 1.0); double h4_30858 = Jround(num(({ const Value t55982 = Q6_30853; ({ const Value t55983[] = {Value(z_30854)}; invoke(t55982, NM(13), SITE(34941), t55983, uint32_t(1)); }); })));
{ double i_30859 = std::floor((num(x02_30856) / num(get(o_30855, NM(1726), SITE(34942)))));
for (; ({ double t55985 = i_30859; (t55985 <= std::ceil((num(x12_30857) / num(get(o_30855, NM(1726), SITE(34943)))))); }); (i_30859 = (i_30859 + 1.0))) {
{
double X_30860 = ({ double t55988 = ({ double t55987 = (i_30859 + 0.5); (t55987 + (0.3 * (num(({ const Value t55986[] = {get(Q6_30853, NM(492), SITE(34944)), Value(7150.0), Value(double(i32(z_30854) | i32(0.0))), Value(i_30859)}; call(G.hash_268, undefined, t55986, uint32_t(4)); })) - 0.5))); }); (t55988 * num(get(o_30855, NM(1726), SITE(34945)))); });
if ((({ Value t55991 = ({ const Value t55989[] = {get(Q6_30853, NM(492), SITE(34946)), Value(7151.0), Value(double(i32(z_30854) | i32(0.0))), Value(i_30859)}; call(G.hash_268, undefined, t55989, uint32_t(4)); }); less(t55991, ({ const Value t55990 = get(o_30855, NM(87), SITE(34947)); !t55990.none() ? t55990 : Value(0.6); }), 1); }) || less(({ const Value t55992 = Q6_30853; ({ const Value t55993[] = {Value(X_30860), Value(z_30854)}; invoke(t55992, NM(1306), SITE(34948), t55993, uint32_t(2)); }); }), Value((h4_30858 * 0.8)), 0))) {
continue;
}
Value D11_30861 = ({ double t55995 = double(i32((num(({ const Value t55994[] = {get(Q6_30853, NM(492), SITE(34949)), Value(7152.0), Value(i_30859)}; call(G.hash_268, undefined, t55994, uint32_t(3)); })) * 3.0)) | i32(0.0)); f3412(Q6_30853, Value((z_30854 + 2.0)), t55995, made(SHAPE(552), {TX(2300), listed({Value(h4_30858), Value(h4_30858)})})); });
(void)f3414(K2_30852, Q6_30853, D11_30861, Value(X_30860), Value(z_30854), ({ const Value t55996 = Q6_30853; ({ const Value t55997[] = {Value(X_30860)}; invoke(t55996, NM(640), SITE(34950), t55997, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 117348
Value w3483(const Call& c) { (void)c;   const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; const Value v_31220 = c.fn->held_()[2]; const Value st6_31114 = c.fn->held_()[3]; const Value G22_31221 = c.fn->held_()[4]; const Value busy3_31119 = c.fn->held_()[5]; const Value k_31222 = c.fn->held_()[6];   
return ({ double t56868 = (less(v_31220, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31114, NM(1736), SITE(35503))) ? 1.0 : 0.0))); f3488(K2_31112, Q6_31113, t56868, v_31220, G22_31221, ((num(get(st6_31114, NM(1739), SITE(35504))) * num(busy3_31119)) * 0.8), k_31222); });
}
// function 120677
Value w3712(const Call& c) { (void)c;   const Value X_32882 = c.fn->held_()[0];  Value b_32898 = c[0]; 
return Value(((equal(get(b_32898, NM(83), SITE(37802)), TX(495)) && less(X_32882, Value((num(get(b_32898, NM(103), SITE(37803))) - 3.0)), 1)) && less(X_32882, add(get(b_32898, NM(101), SITE(37804)), Value(3.0)), 0)));
}
// tea 122352
Value f3760(Value K2_33219, Value n3_33220, Value z_33221, Value i0_33222, Value N8_33223, Value x02_33224, Value dx_33225, Value SP_33226, Value Y_33227) { Globals& G = *now_; 
const Value t61344 = K2_33219; needObject(t61344); Value c2_33228 = get(t61344, NM(186), SITE(38227)); Value L5_33229 = get(t61344, NM(207), SITE(38228)); Value css12_33230 = get(t61344, NM(555), SITE(38229)); Value mixc18_33231 = get(t61344, NM(556), SITE(38230)); Value world_33232 = get(t61344, NM(500), SITE(38231)); Value land2_33233 = get(t61344, NM(104), SITE(38232)); Value PY_33234 = get(t61344, NM(593), SITE(38233)); Value tone3_33235 = get(t61344, NM(372), SITE(38234)); Value z2_33236 = ({ Value t61345 = G.ROWS5_3890; element(t61345, add(n3_33220, Value(1.0))); }); Value sd_33237 = get(world_33232, NM(492), SITE(38235)); double dx2_33238 = ({ double t61346 = (num(get(K2_33219, NM(1589), SITE(38236))) * num(z2_33236)); (t61346 / num(get(K2_33219, NM(116), SITE(38237)))); }); Value flush2_33239 = ({ const Value t61347[] = {({ const Value t61348[] = {K2_33219}; call(G.dayOf2_3892, undefined, t61348, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3896, undefined, t61347, uint32_t(5)); }); Value H22_33240 = Value(array()); Value ok2_33241 = Value(array()); Value here3_33242 = Value(array());
bool any2_33243 = false;
{ double i_33251 = 0.0;
for (; less(Value(i_33251), N8_33223, 0); (i_33251 = (i_33251 + 1.0))) {
{
double X_33252 = (num(add(i0_33222, Value(i_33251))) * num(dx_33225)); Value x_33253 = add(x02_33224, Value((i_33251 * num(SP_33226)))); Value X2_33254 = ({ Value t61354 = get(K2_33219, NM(103), SITE(38238)); add(t61354, Value(({ double t61353 = ({ double t61352 = (num(x_33253) - num(({ const Value t61350 = K2_33219; ({ const Value t61351[] = {get(K2_33219, NM(103), SITE(38239)), z2_33236}; invoke(t61350, NM(592), SITE(38240), t61351, uint32_t(2)); }); }))); (t61352 * num(add(z2_33236, get(K2_33219, NM(587), SITE(38241))))); }); (t61353 / num(get(K2_33219, NM(116), SITE(38242)))); }))); });
(void)({ double t61359 = i_33251; ({ const Value t61358 = ({ const Value t61355[] = {({ const Value t61356 = land2_33233; ({ const Value t61357[] = {add(n3_33220, Value(1.0)), get(K2_33219, NM(116), SITE(38243)), Value((num(X2_33254) / dx2_33238))}; invoke(t61356, NM(1492), SITE(38244), t61357, uint32_t(3)); }); }), z2_33236}; call(PY_33234, undefined, t61355, uint32_t(2)); }); put(H22_33240, Value(t61359), t61358); t61358; }); });
Value a2_33255 = ({ const Value t61360 = world_33232; ({ const Value t61361[] = {Value(X_33252), Value(function(w3761, "", 1, {}, 2))}; invoke(t61360, NM(267), SITE(38245), t61361, uint32_t(2)); }); });
(void)({ double t61366 = i_33251; ({ const Value t61365 = (less(a2_33255, Value(0.5), 1) ? ({ const Value t61362[] = {({ Value t61364 = ({ const Value t61363[] = {sd_33237, add(Value(3500.0), n3_33220), Value((X_33252 / (90.0 + (num(z_33221) * 0.5))))}; call(G.noise_269, undefined, t61363, uint32_t(3)); }); add(t61364, Value((num(a2_33255) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61362, uint32_t(3)); }) : Value(0.0)); put(here3_33242, Value(t61366), t61365); t61365; }); });
(void)({ double t61369 = i_33251; ({ const Value t61368 = (({ Value t61367 = element(H22_33240, i_33251); less(t61367, add(element(Y_33227, i_33251), Value(2.5)), 1); }) ? element(here3_33242, i_33251) : Value(0.0)); put(ok2_33241, Value(t61369), t61368); t61368; }); });
if (less(element(ok2_33241, i_33251), Value(0.0), 1)) {
(void)(any2_33243 = true);
}
}
} }
if (!any2_33243) {
return undefined;
}
Value col_33245 = ({ const Value t61370[] = {z_33221, ({ const Value t61371 = K2_33219; ({ const Value t61372[] = {({ const Value t61373 = L5_33229; ({ const Value t61374[] = {({ const Value t61375[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33239)))}; call(G.rgb9_3899, undefined, t61375, uint32_t(3)); })}; invoke(t61373, NM(193), SITE(38246), t61374, uint32_t(1)); }); }), Value(1.0)}; invoke(t61371, NM(584), SITE(38247), t61372, uint32_t(2)); }); })}; call(tone3_33235, undefined, t61370, uint32_t(2)); }); Value dk_33246 = ({ const Value t61376[] = {({ const Value t61377[] = {({ const Value t61378[] = {z_33221, ({ const Value t61379 = L5_33229; ({ const Value t61380[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61379, NM(193), SITE(38248), t61380, uint32_t(1)); }); })}; call(tone3_33235, undefined, t61378, uint32_t(2)); }), get(L5_33229, NM(104), SITE(38249)), Value(0.2)}; call(mixc18_33231, undefined, t61377, uint32_t(3)); })}; call(css12_33230, undefined, t61376, uint32_t(1)); }); Value top3_33247 = ({ const Value t61381[] = {({ const Value t61382[] = {col_33245, ({ const Value t61383 = L5_33229; ({ const Value t61384[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61383, NM(66), SITE(38250), t61384, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33229, NM(576), SITE(38251)))))}; call(mixc18_33231, undefined, t61382, uint32_t(3)); })}; call(css12_33230, undefined, t61381, uint32_t(1)); });

(void)f3762(Value(function(w3764, "", 1, {N8_33223, c2_33228, x02_33224, SP_33226, Y_33227, H22_33240, css12_33230, col_33245, here3_33242}, 2)), N8_33223, ok2_33241);
Value G22_33249 = ({ const Value t61385[] = {Value(Jround((({ double t61386 = (less(z2_33236, Value(60.0), 0) ? 9.0 : 7.0); (t61386 * ((num(z_33221) / num(z2_33236)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61385, uint32_t(3)); });
for (Walk t61387(listed({listed({Value(0.0), dk_33246, Value(1.0)}), listed({Value((-0.32)), top3_33247, Value(0.55)})})); t61387.next();) { const Value t61388 = listOf(t61387.now()); Value o_33274 = element(t61388, 0.0); Value st6_33275 = element(t61388, 1.0); Value w_33276 = element(t61388, 2.0);
{
(void)({ const Value t61389 = c2_33228; invoke(t61389, NM(119), SITE(38252), nullptr, uint32_t(0)); });
(void)f3762(Value(function(w3766, "", 1, {G22_33249, o_33274, H22_33240, Y_33227, c2_33228, x02_33224, SP_33226, sd_33237, n3_33220, i0_33222, dx_33225, z_33221, here3_33242}, 2)), N8_33223, ok2_33241);
(void)({ const Value t61390 = st6_33275; set(c2_33228, NM(289), t61390, SITE(38253)); t61390; });
(void)({ const double t61391 = (truthy(o_33274) ? 0.5 : 0.75); set(c2_33228, NM(30), Value(t61391), SITE(38254)); t61391; });
(void)({ const double t61395 = (num(({ const Value t61392[] = {Value((({ double t61394 = ({ double t61393 = (truthy(o_33274) ? 0.34 : 0.5); (t61393 * num(get(K2_33219, NM(116), SITE(38255)))); }); (t61394 / num(add(z2_33236, get(K2_33219, NM(587), SITE(38256))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61392, uint32_t(3)); })) * num(w_33276)); set(c2_33228, NM(290), Value(t61395), SITE(38257)); t61395; });
(void)({ const Value t61396 = c2_33228; invoke(t61396, NM(291), SITE(38258), nullptr, uint32_t(0)); });
(void)({ const double t61397 = 1.0; set(c2_33228, NM(30), Value(t61397), SITE(38259)); t61397; });
}
}
if (less(z_33221, Value(480.0), 2)) {
{
double m3_33287 = ({ Value t61398 = get(K2_33219, NM(116), SITE(38260)); (num(t61398) / num(add(z_33221, get(K2_33219, NM(587), SITE(38261))))); }); double Q6_33288 = 46.0;
{ double j_33289 = std::floor(((num(i0_33222) * num(dx_33225)) / Q6_33288));
for (; ({ double t61400 = j_33289; (t61400 <= (((num(add(i0_33222, N8_33223)) * num(dx_33225)) / Q6_33288) + 1.0)); }); (j_33289 = (j_33289 + 1.0))) {
{
double X_33290 = (({ double t61402 = j_33289; (t61402 + (0.6 * num(({ const Value t61401[] = {sd_33237, add(Value(3520.0), n3_33220), Value(j_33289)}; call(G.hash_268, undefined, t61401, uint32_t(3)); })))); }) * Q6_33288); double i_33291 = (Jround((X_33290 / num(dx_33225))) - num(i0_33222));
if ((((i_33291 < 1.0) || (i_33291 >= (num(N8_33223) - 1.0))) || less(element(ok2_33241, i_33291), Value(0.5), 0))) {
continue;
}
Value P15_33292 = ({ const Value t61403[] = {K2_33219, add(x02_33224, Value((i_33291 * num(SP_33226)))), add(element(Y_33227, i_33291), Value(2.0)), Value((m3_33287 * num(({ const Value t61404[] = {Value(((({ Value t61405 = element(H22_33240, i_33291); (num(t61405) - num(element(Y_33227, i_33291))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61404, uint32_t(1)); })))), ({ const Value t61406[] = {get(K2_33219, NM(49), SITE(38262)), Value(0.5)}; call(css12_33230, undefined, t61406, uint32_t(2)); })}; call(G.pen6_3895, undefined, t61403, uint32_t(5)); }); Value q2_33293 = ({ const Value t61407[] = {({ const Value t61408[] = {z_33221, ({ const Value t61409 = L5_33229; ({ const Value t61410[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61409, NM(193), SITE(38263), t61410, uint32_t(1)); }); })}; call(tone3_33235, undefined, t61408, uint32_t(2)); })}; call(css12_33230, undefined, t61407, uint32_t(1)); }); Value a2_33294 = ({ const Value t61411 = K2_33219; ({ const Value t61412[] = {add(add(add(TX(1289), Value(j_33289)), TX(115)), n3_33220), Value((1.4 * (less(get(get(K2_33219, NM(501), SITE(38264)), NM(490), SITE(38265)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61411, NM(639), SITE(38266), t61412, uint32_t(2)); }); });
(void)({ const Value t61413 = P15_33292; ({ const Value t61414[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33293, Value(Jmax(1.0, (0.16 * m3_33287)))}; invoke(t61413, NM(210), SITE(38267), t61414, uint32_t(3)); }); });
if ((m3_33287 > 1.2)) {
(void)({ const Value t61415 = P15_33292; ({ const Value t61416[] = {({ const Value t61417 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61418[] = {Value(function(w3767, "", 1, {a2_33294}, 2))}; invoke(t61417, NM(16), SITE(38268), t61418, uint32_t(1)); }); }), q2_33293, Value(Jmax(0.8, (0.1 * m3_33287)))}; invoke(t61415, NM(210), SITE(38269), t61416, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// till2 122374
Value f3763(Value i_33260, Value j_33261, double g_33262, Value here3_33242, Value H22_33240, Value Y_33227, Value x02_33224, Value SP_33226) { Globals& G = *now_; 
if (!less(element(here3_33242, j_33261), Value(0.5), 1)) {
return null;
}
double a2_33263 = ({ Value t61424 = element(H22_33240, i_33260); (num(t61424) - num(element(Y_33227, i_33260))); }); double b_33264 = ({ Value t61425 = element(H22_33240, j_33261); (num(t61425) - num(element(Y_33227, j_33261))); }); Value t_33265 = ({ const Value t61426[] = {Value(((a2_33263 - g_33262) / ({ const double t61427 = (a2_33263 - b_33264); truthy(t61427) ? t61427 : 1.0; })))}; call(G.clamp4_264, undefined, t61426, uint32_t(1)); });
return listed({add(x02_33224, Value((num(({ const Value t61428[] = {i_33260, j_33261, t_33265}; call(G.mix3_265, undefined, t61428, uint32_t(3)); })) * num(SP_33226)))), ({ const Value t61429[] = {element(Y_33227, i_33260), element(Y_33227, j_33261), t_33265}; call(G.mix3_265, undefined, t61429, uint32_t(3)); }), ({ const Value t61430[] = {element(H22_33240, i_33260), element(H22_33240, j_33261), t_33265}; call(G.mix3_265, undefined, t61430, uint32_t(3)); })});
}
// high4 122456
Value f3772(double v_33352, Value R6_33323, Value land2_33317, Value n3_33304, Value K2_33303, Value i0_33306) { Globals& G = *now_; 
double j_33353 = std::floor(v_33352);
return ({ const Value t61687[] = {f3773(j_33353, R6_33323, land2_33317, n3_33304, K2_33303, i0_33306), f3773((j_33353 + 1.0), R6_33323, land2_33317, n3_33304, K2_33303, i0_33306), Value((v_33352 - j_33353))}; call(G.mix3_265, undefined, t61687, uint32_t(3)); });
}
// function 123123
Value w3828(const Call& c) { (void)c;     Value v_33813 = c[0]; 
return Value((num(v_33813) * 0.55));
}
// W9 124833
double f3990(double u_34966, Value K2_34948, Value e_34959, Value s2_34952, double d_34961, Value L__34958) { 
return ({ double t65936 = ((0.22 * std::sin(num(add(Value((({ Value t65935 = get(K2_34948, NM(502), SITE(40478)); (num(t65935) * (2.4 + (num(e_34959) * 0.3))); }) - (u_34966 * 5.0))), s2_34952)))) * u_34966); (t65936 - (((d_34961 * num(L__34958)) * 0.7) * u_34966)); });
}
// prime 129564
Value f4105(Value sc_35927, Value LG_35928, Value col_35929, Value side8_35930, Value o_35931) { Globals& G = *now_; 
Value humid_35932 = ({ Value t67458 = made(SHAPE(662), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67458, get(get(get(sc_35927, NM(4), SITE(41371)), NM(104), SITE(41372)), NM(80), SITE(41373))); }); Value w_35933 = get(sc_35927, NM(4), SITE(41374)); Value M7_35934 = ({ const Value t67459 = get(o_35931, NM(1416), SITE(41375)); truthy(t67459) ? t67459 : get(sc_35927, NM(606), SITE(41376)); }); Value dryness_35935 = (truthy(M7_35934) ? null : ({ const Value t67460[] = {get(get(w_35933, NM(104), SITE(41377)), NM(80), SITE(41378)), ({ const Value t67461 = get(sc_35927, NM(614), SITE(41379)); !t67461.none() ? t67461 : Value(200.0); })}; call(G.thirst_1512, undefined, t67460, uint32_t(2)); })); Value N8_35936 = lengthOf(LG_35928, SITE(41380)); Value sd_35937 = get(w_35933, NM(492), SITE(41381)); Value span7_35938 = (truthy(({ const Value t67468 = ({ const Value t67467 = ({ const Value t67466 = humid_35932; !truthy(t67466) ? t67466 : Value(equal(get(get(w_35933, NM(104), SITE(41386)), NM(80), SITE(41387)), TX(560))); }); !truthy(t67467) ? t67467 : get(o_35931, NM(1792), SITE(41388)); }); !truthy(t67468) ? t67468 : Value(!truthy(M7_35934)); })) ? ({ const Value t67464 = ({ const Value t67462 = w_35933; ({ const Value t67463[] = {Value((num(get(element(LG_35928, 0.0), NM(103), SITE(41382))) - 150.0)), add(get(element(LG_35928, (num(N8_35936) - 1.0)), NM(103), SITE(41383)), Value(150.0)), TX(495)}; invoke(t67462, NM(100), SITE(41384), t67463, uint32_t(3)); }); }); ({ const Value t67465[] = {Value(function(w4106, "", 1, {}, 2))}; invoke(t67464, NM(208), SITE(41385), t67465, uint32_t(1)); }); }) : null); double bed3_35939 = (truthy(span7_35938) ? ({ Value t67472 = ({ const Value t67469 = w_35933; ({ const Value t67470[] = {Value((num(({ Value t67471 = get(span7_35938, NM(103), SITE(41389)); add(t67471, get(span7_35938, NM(101), SITE(41390))); })) / 2.0))}; invoke(t67469, NM(42), SITE(41391), t67470, uint32_t(1)); }); }); (num(t67472) - num(get(span7_35938, NM(718), SITE(41392)))); }) : 0.0);
{ double i_35941 = 0.0;
for (; less(Value(i_35941), N8_35936, 0); (i_35941 = (i_35941 + 1.0))) {
{
Value l_35942 = element(col_35929, i_35941); Value p_35943 = element(LG_35928, i_35941); Value X_35944 = get(p_35943, NM(103), SITE(41393)); Value bridge2_35945 = ({ const Value t67474[] = {w_35933, X_35944}; call(G.at12_4188, undefined, t67474, uint32_t(2)); }); bool seam_35946 = ((i_35941 == 0.0) || ({ double t67475 = i_35941; (t67475 == (num(N8_35936) - 1.0)); })); Value chir2_35947 = (truthy(({ const Value t67477 = humid_35932; !truthy(t67477) ? t67477 : Value(!truthy(M7_35934)); })) ? ({ const Value t67476[] = {sc_35927, X_35944}; call(G.pines_4197, undefined, t67476, uint32_t(2)); }) : Value(0.0)); Value fan__35948 = (truthy(M7_35934) ? null : ({ const Value t67478[] = {sc_35927, p_35943, Value(40.0)}; call(G.fanOf_4203, undefined, t67478, uint32_t(3)); }));
double ia_35949 = (i_35941 - 1.0); double ib_35950 = (i_35941 + 1.0);
if (!truthy(i_35941)) {
while ((({ double t67479 = ib_35950; (t67479 < (num(N8_35936) - 1.0)); }) && ({ Value t67480 = get(element(LG_35928, ib_35950), NM(103), SITE(41394)); less(t67480, Value((num(add(X_35944, get(o_35931, NM(681), SITE(41395)))) - 0.01)), 0); }))) {
(ib_35950 = (ib_35950 + 1.0));
}
} else {
if (({ double t67481 = i_35941; (t67481 == (num(N8_35936) - 1.0)); })) {
while (((ia_35949 > 0.0) && ({ Value t67482 = get(element(LG_35928, ia_35949), NM(103), SITE(41396)); less(t67482, Value(((num(X_35944) - num(get(o_35931, NM(681), SITE(41397)))) + 0.01)), 1); }))) {
(ia_35949 = (ia_35949 - 1.0));
}
} else {
{
while (((ia_35949 > 0.0) && ((num(X_35944) - num(get(element(LG_35928, ia_35949), NM(103), SITE(41398)))) < 1.9))) {
(ia_35949 = (ia_35949 - 1.0));
}
while ((({ double t67483 = ib_35950; (t67483 < (num(N8_35936) - 1.0)); }) && ((num(get(element(LG_35928, ib_35950), NM(103), SITE(41399))) - num(X_35944)) < 1.9))) {
(ib_35950 = (ib_35950 + 1.0));
}
}
}
}
{ Box* j_35951 = box(Value(0.0));
for (bool t67484 = false;; t67484 = true) { if (t67484) { j_35951 = box(j_35951->v); (j_35951->v = Value((num(j_35951->v) + 1.0)));
 } if (!({ Value t67485 = j_35951->v; less(t67485, lengthOf(l_35942, SITE(41400)), 0); })) break;
{
Value e_35952 = element(l_35942, j_35951->v); Value under13_35953 = ({ const Value t67487 = ({ const bool t67486 = !truthy(M7_35934); !t67486 ? Value(t67486) : get(p_35943, NM(1793), SITE(41401)); }); !truthy(t67487) ? t67487 : Value(less(get(e_35952, NM(550), SITE(41402)), Value(17.0), 0)); }); Value z_35954 = (truthy(under13_35953) ? Value(55.0) : get(e_35952, NM(493), SITE(41403))); Value h4_35955 = get(e_35952, NM(140), SITE(41404)); double j0_35956 = (truthy(j_35951->v) ? (num(j_35951->v) - 1.0) : 0.0); double j1_35957 = ({ double t67488 = (num(lengthOf(l_35942, SITE(41405))) - 1.0); Jmin(t67488, num(add(j_35951->v, Value(1.0)))); }); double up__35958 = (({ Value t67492 = j_35951->v; less(t67492, Value((num(lengthOf(l_35942, SITE(41410))) - 3.0)), 0); }) ? ({ double t67491 = ({ Value t67489 = get(element(l_35942, j1_35957), NM(140), SITE(41406)); (num(t67489) - num(get(element(l_35942, j0_35956), NM(140), SITE(41407)))); }); (t67491 / Jmax(1.0, ({ Value t67490 = get(element(l_35942, j1_35957), NM(550), SITE(41408)); (num(t67490) - num(get(element(l_35942, j0_35956), NM(550), SITE(41409)))); }))); }) : 0.0);
Value a2_35959 = (truthy(i_35941) ? get(({ Value t67493 = element(col_35929, ia_35949); element(t67493, j_35951->v); }), NM(140), SITE(41411)) : (truthy(get(o_35931, NM(1291), SITE(41413))) ? ({ const Value t67495 = ({ Value t67494 = get(o_35931, NM(1291), SITE(41412)); element(t67494, j_35951->v); }); !t67495.none() ? t67495 : h4_35955; }) : h4_35955)); Value b_35960 = (({ double t67499 = i_35941; (t67499 < (num(N8_35936) - 1.0)); }) ? get(({ Value t67496 = element(col_35929, ib_35950); element(t67496, j_35951->v); }), NM(140), SITE(41414)) : (truthy(get(o_35931, NM(1441), SITE(41416))) ? ({ const Value t67498 = ({ Value t67497 = get(o_35931, NM(1441), SITE(41415)); element(t67497, j_35951->v); }); !t67498.none() ? t67498 : h4_35955; }) : h4_35955)); Value sa_35961 = (truthy(i_35941) ? get(element(LG_35928, ia_35949), NM(103), SITE(41417)) : (truthy(get(o_35931, NM(1291), SITE(41419))) ? Value((num(X_35944) - num(get(o_35931, NM(681), SITE(41418))))) : X_35944)); Value sb_35962 = (({ double t67500 = i_35941; (t67500 < (num(N8_35936) - 1.0)); }) ? get(element(LG_35928, ib_35950), NM(103), SITE(41420)) : (truthy(get(o_35931, NM(1441), SITE(41422))) ? add(X_35944, get(o_35931, NM(681), SITE(41421))) : X_35944));
if (truthy(get(e_35952, NM(1264), SITE(41423)))) {
(void)(a2_35959 = (b_35960 = h4_35955));
}
if ((({ Value t67501 = sb_35962; (num(t67501) - num(sa_35961)); }) < 1.0)) {
{
(void)(sa_35961 = X_35944);
(void)(sb_35962 = add(X_35944, Value(1.0)));
(void)(a2_35959 = (b_35960 = h4_35955));
}
}
double on14_35963 = ({ double t67510 = ({ double t67504 = ({ Value t67502 = b_35960; (num(t67502) - num(a2_35959)); }); (t67504 / Jmax(({ Value t67503 = sb_35962; (num(t67503) - num(sa_35961)); }), 6.0)); }); (t67510 / num((truthy(({ const bool t67509 = less(get(e_35952, NM(550), SITE(41428)), Value(420.0), 1); !t67509 ? Value(t67509) : fan__35948; })) ? ({ const Value t67505[] = {Value(1.0), ({ const Value t67506[] = {sc_35927, p_35943, Value((num(side8_35930) * num(({ Value t67507 = (less(side8_35930, Value(0.0), 0) ? get(p_35943, NM(1784), SITE(41424)) : get(p_35943, NM(1785), SITE(41425))); add(t67507, get(e_35952, NM(550), SITE(41426))); })))), Value(40.0), fan__35948}; call(G.fanned_4207, undefined, t67506, uint32_t(5)); }), ({ const Value t67508[] = {get(e_35952, NM(550), SITE(41427)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67508, uint32_t(3)); })}; call(G.mix3_265, undefined, t67505, uint32_t(3)); }) : Value(1.0)))); }); double up6_35964 = up__35958; Value steep3_35965 = Value(0.0); Value bulge_35966 = Value(0.0);
double net5_35969 = ({ double t67522 = ({ double t67513 = ({ Value t67511 = a2_35959; f4107(t67511, h4_35955, Value((num(X_35944) - num(sa_35961)))); }); double t67514 = ({ Value t67512 = b_35960; f4107(t67512, h4_35955, Value((num(sb_35962) - num(X_35944)))); }); double t67515 = (truthy(humid_35932) ? f4108((i_35941 - 1.0), N8_35936, LG_35928, X_35944, col_35929, j_35951, h4_35955) : 0.0); Jmax(Jmax(Jmax(t67513, t67514), t67515), (truthy(humid_35932) ? f4108((i_35941 + 1.0), N8_35936, LG_35928, X_35944, col_35929, j_35951, h4_35955) : 0.0)); }); Jhypot(t67522, (({ Value t67521 = j_35951->v; less(t67521, Value((num(lengthOf(l_35942, SITE(41435))) - 3.0)), 0); }) ? ({ double t67520 = (truthy(j_35951->v) ? ({ Value t67517 = get(element(l_35942, j0_35956), NM(140), SITE(41429)); f4107(t67517, h4_35955, Value(({ Value t67516 = get(element(l_35942, j_35951->v), NM(550), SITE(41430)); (num(t67516) - num(get(element(l_35942, j0_35956), NM(550), SITE(41431)))); }))); }) : 0.0); Jmax(t67520, ({ Value t67519 = get(element(l_35942, j1_35957), NM(140), SITE(41432)); f4107(t67519, h4_35955, Value(({ Value t67518 = get(element(l_35942, j1_35957), NM(550), SITE(41433)); (num(t67518) - num(get(element(l_35942, j_35951->v), NM(550), SITE(41434)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67526 = ({ const Value t67524 = ({ const Value t67523 = get(o_35931, NM(1792), SITE(41436)); !truthy(t67523) ? t67523 : Value(!truthy(get(p_35943, NM(1793), SITE(41437)))); }); !truthy(t67524) ? t67524 : Value(less(get(e_35952, NM(550), SITE(41438)), Value(420.0), 0)); }); !truthy(t67526) ? t67526 : Value((({ double t67525 = std::fabs(up6_35964); Jmax(t67525, std::fabs(on14_35963)); }) > 0.3)); }))) {
{
double s2_35992 = 3.0; double d2_35993 = (2.5 + (num(get(e_35952, NM(550), SITE(41439))) * 0.04)); double n3_35994 = Jmax(({ Value t67527 = sb_35962; (num(t67527) - num(sa_35961)); }), 6.0); double u_35995 = ({ const double t67529 = std::fabs(({ Value t67528 = get(element(l_35942, j1_35957), NM(493), SITE(41440)); (num(t67528) - num(get(element(l_35942, j0_35956), NM(493), SITE(41441)))); })); truthy(t67529) ? t67529 : 1.0; }); Value V0_35996 = get(e_35952, NM(296), SITE(41442)); Value G22_35997 = get(e_35952, NM(1058), SITE(41443)); Value xa_35998 = (truthy(G22_35997) ? element(G22_35997, 1.0) : f4109(Value((num(X_35944) - s2_35992)), z_35954, sc_35927, side8_35930)); Value xb_35999 = (truthy(G22_35997) ? element(G22_35997, 2.0) : f4109(add(X_35944, Value(s2_35992)), z_35954, sc_35927, side8_35930)); Value za_36000 = (truthy(G22_35997) ? element(G22_35997, 3.0) : f4109(X_35944, Value((num(z_35954) - d2_35993)), sc_35927, side8_35930)); Value zb_36001 = (truthy(G22_35997) ? element(G22_35997, 4.0) : f4109(X_35944, add(z_35954, Value(d2_35993)), sc_35927, side8_35930));
(void)(on14_35963 = ({ double t67534 = on14_35963; (t67534 + ({ double t67533 = (({ Value t67532 = (seam_35946 ? f4109(sb_35962, z_35954, sc_35927, side8_35930) : get(({ Value t67530 = element(col_35929, ib_35950); element(t67530, j_35951->v); }), NM(296), SITE(41444))); (num(t67532) - num((seam_35946 ? f4109(sa_35961, z_35954, sc_35927, side8_35930) : get(({ Value t67531 = element(col_35929, ia_35949); element(t67531, j_35951->v); }), NM(296), SITE(41445))))); }) / n3_35994); (t67533 - ((num(xb_35999) - num(xa_35998)) / (2.0 * s2_35992))); })); }));
if ((j1_35957 < (num(lengthOf(l_35942, SITE(41446))) - 3.0))) {
(void)(up6_35964 = ({ double t67537 = up6_35964; (t67537 + ({ double t67536 = (({ Value t67535 = get(element(l_35942, j1_35957), NM(296), SITE(41447)); (num(t67535) - num(get(element(l_35942, j0_35956), NM(296), SITE(41448)))); }) / u_35995); (t67536 - ((num(zb_36001) - num(za_36000)) / (2.0 * d2_35993))); })); }));
}
(void)(bulge_35966 = ({ const Value t67538[] = {Value((7.0 * ({ double t67541 = (({ Value t67539 = add(xa_35998, xb_35999); (num(t67539) - (2.0 * num(V0_35996))); }) / (s2_35992 * s2_35992)); (t67541 + (({ Value t67540 = add(za_36000, zb_36001); (num(t67540) - (2.0 * num(V0_35996))); }) / (d2_35993 * d2_35993))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67538, uint32_t(3)); }));
(void)(steep3_35965 = Value(({ double t67542 = up6_35964; Jhypot(t67542, on14_35963); })));
(void)(steep3_35965 = ({ const Value t67543[] = {steep3_35965, Value(net5_35969), (truthy(({ const double t67545 = i_35941; !truthy(t67545) ? Value(t67545) : Value(({ double t67544 = i_35941; (t67544 < (num(N8_35936) - 1.0)); })); })) ? G.FINE3_4196 : Value(0.0))}; call(G.mix3_265, undefined, t67543, uint32_t(3)); }));
(void)(on14_35963 = ({ double t67546 = on14_35963; (t67546 / (1.0 + (0.5 * std::fabs(on14_35963)))); }));
(void)(up6_35964 = ({ double t67547 = up6_35964; (t67547 / (1.0 + (0.5 * std::fabs(up6_35964)))); }));
}
}
if (truthy(M7_35934)) {
{
Value q2_36004 = ({ const Value t67548[] = {Value(1.0), Value(0.35), ({ const Value t67549[] = {get(e_35952, NM(550), SITE(41449)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67549, uint32_t(3)); })}; call(G.mix3_265, undefined, t67548, uint32_t(3)); });
(void)(on14_35963 = (on14_35963 * num(q2_36004)));
(void)(steep3_35965 = Value((num(steep3_35965) * num(q2_36004))));
}
}
Value C7_35970 = ({ const Value t67550 = sc_35927; ({ const Value t67551[] = {X_35944, z_35954, h4_35955, side8_35930}; invoke(t67550, NM(1787), SITE(41450), t67551, uint32_t(4)); }); }); double deep4_35971 = (truthy(({ const Value t67553 = ({ const Value t67552 = get(p_35943, NM(1793), SITE(41452)); truthy(t67552) ? t67552 : Value(less(get(e_35952, NM(550), SITE(41453)), Value(12.0), 1)); }); truthy(t67553) ? t67553 : Value(((num(get(p_35943, NM(542), SITE(41454))) - num(h4_35955)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_35943, NM(542), SITE(41451))) - num(h4_35955)) - 1.2))); double sh4_35972 = ({ Value t67559 = ({ const Value t67554[] = {side8_35930, Value(up6_35964), Value(on14_35963), get(C7_35970, NM(159), SITE(41455))}; call(G.light3_4193, undefined, t67554, uint32_t(4)); }); (num(t67559) * (truthy(deep4_35971) ? (1.0 - ({ double t67558 = ({ double t67557 = (0.34 * num(({ const Value t67555[] = {Value(deep4_35971), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67555, uint32_t(3)); }))); (t67557 * (1.0 - num(({ const Value t67556[] = {get(e_35952, NM(550), SITE(41456)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67556, uint32_t(3)); })))); }); (t67558 * (truthy(bridge2_35945) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_35973 = ({ const Value t67563 = steep3_35965; truthy(t67563) ? t67563 : (less(get(e_35952, NM(550), SITE(41457)), Value(420.0), 1) ? Value(({ double t67560 = up6_35964; Jhypot(t67560, on14_35963); })) : ({ const Value t67561[] = {Value(({ double t67562 = up6_35964; Jhypot(t67562, on14_35963); })), Value(net5_35969), G.FINE3_4196}; call(G.mix3_265, undefined, t67561, uint32_t(3)); })); }); double vale_35974 = (truthy(({ const Value t67581 = ({ const Value t67580 = ({ const Value t67579 = ({ const Value t67578 = ({ const Value t67577 = humid_35932; !truthy(t67577) ? t67577 : Value(!truthy(M7_35934)); }); !truthy(t67578) ? t67578 : Value(!truthy(get(C7_35970, NM(586), SITE(41464)))); }); !truthy(t67579) ? t67579 : Value(!truthy(get(p_35943, NM(1793), SITE(41465)))); }); !truthy(t67580) ? t67580 : Value(less(get(e_35952, NM(550), SITE(41466)), Value(3.0), 1)); }); !truthy(t67581) ? t67581 : Value(equal(get(e_35952, NM(754), SITE(41467)), null)); })) ? ({ double t67574 = (truthy(({ const Value t67567 = get(o_35931, NM(1792), SITE(41459)); !truthy(t67567) ? t67567 : Value(less(get(e_35952, NM(296), SITE(41460)), Value(2.0), 1)); })) ? ({ Value t67566 = ({ const Value t67564[] = {get(e_35952, NM(296), SITE(41458)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67564, uint32_t(3)); }); (num(t67566) * num(({ const Value t67565[] = {slope2_35973, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67565, uint32_t(3)); }))); }) : 0.0); double t67575 = ({ Value t67570 = ({ const Value t67568[] = {get(e_35952, NM(550), SITE(41461)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67568, uint32_t(3)); }); (num(t67570) * num(({ const Value t67569[] = {slope2_35973, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67569, uint32_t(3)); }))); }); double t67576 = ({ Value t67573 = ({ const Value t67571[] = {get(e_35952, NM(550), SITE(41462)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67571, uint32_t(3)); }); (num(t67573) * num(({ const Value t67572[] = {slope2_35973, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67572, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67574, t67575), t67576), f4035(sc_35927, X_35944, z_35954, get(e_35952, NM(550), SITE(41463)), slope2_35973)); }) : 0.0); double trees4_35975 = ({ double t67596 = ({ double t67588 = ({ double t67585 = Jmax(num(({ const Value t67582 = get(e_35952, NM(334), SITE(41468)); truthy(t67582) ? t67582 : Value(0.0); })), (vale_35974 * 0.96)); (t67585 * (1.0 - num((truthy(humid_35932) ? ({ const Value t67583[] = {slope2_35973, element(humid_35932, 0.0), element(humid_35932, 1.0)}; call(G.ease_267, undefined, t67583, uint32_t(3)); }) : ({ const Value t67584[] = {slope2_35973, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67584, uint32_t(3)); }))))); }); (t67588 * (1.0 - (num(chir2_35947) * (1.0 - num(({ const Value t67586[] = {Value(0.62), Value(0.12), ({ const Value t67587[] = {slope2_35973, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67587, uint32_t(3)); })}; call(G.mix3_265, undefined, t67586, uint32_t(3)); })))))); }); (t67596 * (1.0 - ({ const double t67595 = (truthy(({ const Value t67594 = span7_35938; !truthy(t67594) ? t67594 : Value(less(get(e_35952, NM(296), SITE(41469)), Value(2.0), 1)); })) ? ({ Value t67593 = ({ const Value t67589[] = {slope2_35973, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67589, uint32_t(3)); }); (num(t67593) * (1.0 - num(({ const Value t67590[] = {Value(({ double t67592 = (num(h4_35955) - bed3_35939); (t67592 + (2.4 * num(({ const Value t67591[] = {sd_35937, Value(80.0), Value((num(X_35944) / 11.0)), Value((num(z_35954) / 13.0))}; call(G.noise2_270, undefined, t67591, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67590, uint32_t(3)); })))); }) : 0.0); set(e_35952, NM(1794), Value(t67595), SITE(41470)); t67595; }))); }); double bare__35976 = (truthy(({ const Value t67612 = ({ const Value t67611 = ({ const Value t67610 = fan__35948; !truthy(t67610) ? t67610 : get(get(w_35933, NM(104), SITE(41476)), NM(854), SITE(41477)); }); !truthy(t67611) ? t67611 : Value(less(get(e_35952, NM(550), SITE(41478)), Value(420.0), 1)); }); !truthy(t67612) ? t67612 : Value((trees4_35975 > 0.01)); })) ? (trees4_35975 * num(({ const Value t67597[] = {Value(({ double t67609 = ({ double t67603 = ({ double t67600 = ({ Value t67598 = a2_35959; f4107(t67598, h4_35955, Value((num(X_35944) - num(sa_35961)))); }); Jmax(t67600, ({ Value t67599 = b_35960; f4107(t67599, h4_35955, Value((num(sb_35962) - num(X_35944)))); })); }); (t67603 / num(({ const Value t67601[] = {sc_35927, p_35943, Value((num(side8_35930) * num(({ Value t67602 = (less(side8_35930, Value(0.0), 0) ? get(p_35943, NM(1784), SITE(41471)) : get(p_35943, NM(1785), SITE(41472))); add(t67602, get(e_35952, NM(550), SITE(41473))); })))), Value(40.0), fan__35948}; call(G.spread2_4206, undefined, t67601, uint32_t(5)); }))); }); Jhypot(t67609, ({ double t67608 = ({ Value t67605 = get(element(l_35942, j0_35956), NM(140), SITE(41474)); f4107(t67605, h4_35955, ({ const Value t67604[] = {element(l_35942, j0_35956), e_35952}; call(G.far__4205, undefined, t67604, uint32_t(2)); })); }); Jmax(t67608, ({ Value t67607 = get(element(l_35942, j1_35957), NM(140), SITE(41475)); f4107(t67607, h4_35955, ({ const Value t67606[] = {element(l_35942, j1_35957), e_35952}; call(G.far__4205, undefined, t67606, uint32_t(2)); })); })); })); })), element(G.BARE3_4204, 0.0), element(G.BARE3_4204, 1.0)}; call(G.ease_267, undefined, t67597, uint32_t(3)); }))) : 0.0); double wo2_35977 = (trees4_35975 - bare__35976);
Value dry6_35978 = ({ const Value t67613 = get(get(C7_35970, NM(329), SITE(41479)), NM(1633), SITE(41480)); truthy(t67613) ? t67613 : get(get(C7_35970, NM(329), SITE(41481)), NM(744), SITE(41482)); }); Value tilt2_35979 = ({ const Value t67614[] = {Value((truthy(humid_35932) ? ({ double t67616 = (num(slope2_35973) - (num(element(humid_35932, 0.0)) * 0.85)); (t67616 / ({ Value t67615 = element(humid_35932, 1.0); (num(t67615) - num(element(humid_35932, 0.0))); })); }) : (truthy(dry6_35978) ? ((num(slope2_35973) - 0.47) / 0.26) : ((num(slope2_35973) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67614, uint32_t(1)); });
double r4_35980 = ({ double t67625 = (num(((less(get(e_35952, NM(550), SITE(41483)), Value(420.0), 1) && !truthy(humid_35932)) ? ({ const Value t67617[] = {slope2_35973, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67617, uint32_t(3)); }) : ({ const Value t67618[] = {add(tilt2_35979, Value(({ Value t67619 = bulge_35966; (num(t67619) * (1.0 - std::fabs(((2.0 * num(tilt2_35979)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67618, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_35977))); (t67625 * (truthy(({ const Value t67624 = ({ const Value t67623 = get(o_35931, NM(1792), SITE(41484)); !truthy(t67623) ? t67623 : Value(!truthy(M7_35934)); }); !truthy(t67624) ? t67624 : Value(!truthy(dry6_35978)); })) ? (1.0 - ({ double t67622 = (0.62 * num(({ const Value t67620[] = {Value((-num(bulge_35966))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67620, uint32_t(3)); }))); (t67622 * (1.0 - num(({ const Value t67621[] = {slope2_35973, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67621, uint32_t(3)); })))); })) : 1.0)); }); double fan2_35981 = 0.0;
(void)(r4_35980 = (1.0 - ((1.0 - r4_35980) * (1.0 - bare__35976))));
Value foot8_35982 = (truthy(({ const Value t67629 = ({ const Value t67628 = ({ const Value t67627 = get(o_35931, NM(1792), SITE(41486)); !truthy(t67627) ? t67627 : Value(!truthy(M7_35934)); }); !truthy(t67628) ? t67628 : Value(less(get(e_35952, NM(296), SITE(41487)), Value(9.0), 1)); }); !truthy(t67629) ? t67629 : Value(less(slope2_35973, Value(0.95), 0)); })) ? ({ const Value t67626 = get(e_35952, NM(1795), SITE(41485)); truthy(t67626) ? t67626 : Value(0.0); }) : Value(0.0));
if (less(foot8_35982, Value(0.02), 1)) {
{
(void)(fan2_35981 = (num(foot8_35982) * num(({ const Value t67630[] = {slope2_35973, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67630, uint32_t(3)); }))));
(void)(r4_35980 = ({ double t67631 = r4_35980; Jmax(t67631, fan2_35981); }));
}
}
if (truthy(({ const Value t67635 = ({ const Value t67634 = ({ const Value t67633 = ({ const Value t67632 = humid_35932; !truthy(t67632) ? t67632 : Value(!truthy(M7_35934)); }); !truthy(t67633) ? t67633 : Value(!truthy(get(C7_35970, NM(586), SITE(41488)))); }); !truthy(t67634) ? t67634 : Value(!truthy(get(p_35943, NM(1793), SITE(41489)))); }); !truthy(t67635) ? t67635 : Value(equal(get(e_35952, NM(754), SITE(41490)), null)); }))) {
{
Value crop3_36005 = ({ const Value t67636[] = {({ Value t67638 = ({ const Value t67637[] = {sd_35937, Value(81.0), Value((num(X_35944) / 17.0)), Value((num(z_35954) / 13.0))}; call(G.noise2_270, undefined, t67637, uint32_t(4)); }); add(t67638, Value((1.1 * num(bulge_35966)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67636, uint32_t(3)); });
(void)(r4_35980 = ({ Value t67644 = ({ const Value t67639 = get(e_35952, NM(1794), SITE(41491)); truthy(t67639) ? t67639 : Value(0.0); }); Jmax(num(t67644), (num(crop3_36005) * ({ double t67643 = r4_35980; Jmax(t67643, ({ Value t67642 = ({ const Value t67640[] = {slope2_35973, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67640, uint32_t(3)); }); (num(t67642) * (1.0 - num(({ const Value t67641[] = {Value(wo2_35977), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67641, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67647 = ({ const Value t67646 = ({ const Value t67645 = get(o_35931, NM(1792), SITE(41492)); !truthy(t67645) ? t67645 : Value(less(get(e_35952, NM(296), SITE(41493)), Value(1.0), 1)); }); !truthy(t67646) ? t67646 : Value(less(get(e_35952, NM(550), SITE(41494)), Value(420.0), 0)); }); !truthy(t67647) ? t67647 : Value(equal(get(get(get(sc_35927, NM(4), SITE(41495)), NM(104), SITE(41496)), NM(80), SITE(41497)), TX(48))); }))) {
{
(void)(fan2_35981 = ({ Value t67650 = ({ const Value t67648[] = {slope2_35973, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67648, uint32_t(3)); }); (num(t67650) * (1.0 - num(({ const Value t67649[] = {slope2_35973, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67649, uint32_t(3)); })))); }));
(void)(r4_35980 = ({ double t67651 = r4_35980; Jmax(t67651, fan2_35981); }));
}
}
if (((equal(get(get(C7_35970, NM(329), SITE(41498)), NM(1633), SITE(41499)), TX(2137)) && !truthy(M7_35934)) && less(get(e_35952, NM(550), SITE(41500)), Value(20.0), 1))) {
(void)(r4_35980 = ({ double t67653 = r4_35980; Jmax(t67653, (0.96 * num(({ const Value t67652[] = {Value((num(get(p_35943, NM(542), SITE(41501))) - num(h4_35955))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67652, uint32_t(3)); })))); }));
}
double wild3_35983 = (truthy(({ const Value t67659 = ({ const Value t67658 = ({ const Value t67657 = get(o_35931, NM(1792), SITE(41503)); !truthy(t67657) ? t67657 : Value(!truthy(M7_35934)); }); !truthy(t67658) ? t67658 : Value(less(get(e_35952, NM(296), SITE(41504)), Value(14.0), 1)); }); !truthy(t67659) ? t67659 : Value(equal(get(get(get(sc_35927, NM(4), SITE(41505)), NM(104), SITE(41506)), NM(80), SITE(41507)), TX(56))); })) ? ({ Value t67656 = ({ const Value t67654[] = {get(e_35952, NM(296), SITE(41502)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67654, uint32_t(3)); }); (num(t67656) * (1.0 - num(({ const Value t67655[] = {slope2_35973, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67655, uint32_t(3)); })))); }) : 0.0);
Value RK_35984 = ({ const Value t67660[] = {sc_35927, C7_35970}; call(G.bedOf_4195, undefined, t67660, uint32_t(2)); }); double sand3_35985 = (truthy(({ const Value t67665 = ({ const Value t67664 = get(o_35931, NM(1792), SITE(41509)); !truthy(t67664) ? t67664 : Value(!truthy(M7_35934)); }); !truthy(t67665) ? t67665 : Value(equal(get(get(get(sc_35927, NM(4), SITE(41510)), NM(104), SITE(41511)), NM(80), SITE(41512)), TX(48))); })) ? ({ Value t67663 = ({ const Value t67661[] = {get(e_35952, NM(296), SITE(41508)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67661, uint32_t(3)); }); (num(t67663) * (1.0 - num(({ const Value t67662[] = {slope2_35973, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67662, uint32_t(3)); })))); }) : 0.0);
Value K2_35986 = ({ const Value t67705 = made(SHAPE(663), {({ const Value t67666 = get(e_35952, NM(296), SITE(41513)); truthy(t67666) ? t67666 : Value(0.0); }), ((sand3_35985 > 0.0) ? ({ const Value t67667[] = {get(C7_35970, NM(186), SITE(41514)), (less(({ const Value t67668[] = {Value(({ Value t67669 = element(get(C7_35970, NM(186), SITE(41515)), 0.0); (num(t67669) / Jmax(1.0, num(element(get(C7_35970, NM(186), SITE(41516)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67668, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_35985 * (0.86 + (0.14 * num(({ const Value t67670[] = {sd_35937, Value(78.0), Value((num(X_35944) / 19.0)), Value((num(z_35954) / 23.0))}; call(G.noise2_270, undefined, t67670, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67667, uint32_t(3)); }) : ((wild3_35983 > 0.0) ? ({ const Value t67671[] = {get(C7_35970, NM(186), SITE(41517)), ({ const Value t67672 = sc_35927; ({ const Value t67673[] = {({ const Value t67674[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67675[] = {add(({ const Value t67676[] = {sd_35937, Value(77.0), Value((num(X_35944) / 33.0)), Value((num(z_35954) / 41.0))}; call(G.noise2_270, undefined, t67676, uint32_t(4)); }), slope2_35973), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67675, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t67674, uint32_t(3)); })}; invoke(t67672, NM(584), SITE(41518), t67673, uint32_t(1)); }); }), Value((wild3_35983 * (0.93 + (0.07 * num(({ const Value t67677[] = {sd_35937, Value(78.0), Value((num(X_35944) / 19.0)), Value((num(z_35954) / 23.0))}; call(G.noise2_270, undefined, t67677, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67671, uint32_t(3)); }) : get(C7_35970, NM(186), SITE(41519)))), Value((truthy(({ const Value t67684 = ({ const Value t67683 = ({ const Value t67682 = ({ const Value t67681 = ({ const Value t67680 = humid_35932; !truthy(t67680) ? t67680 : Value(!truthy(M7_35934)); }); !truthy(t67681) ? t67681 : Value(!truthy(get(C7_35970, NM(586), SITE(41520)))); }); !truthy(t67682) ? t67682 : Value(!truthy(get(p_35943, NM(1793), SITE(41521)))); }); !truthy(t67683) ? t67683 : Value(equal(get(e_35952, NM(754), SITE(41522)), null)); }); !truthy(t67684) ? t67684 : Value(less(get(e_35952, NM(550), SITE(41523)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67678[] = {add(slope2_35973, Value((0.3 * num(({ const Value t67679[] = {sd_35937, Value(82.0), Value((num(X_35944) / 9.0)), Value((num(z_35954) / 11.0))}; call(G.noise2_270, undefined, t67679, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67678, uint32_t(3)); }))) : 0.0)), Value(sh4_35972), slope2_35973, Value(((deep4_35971 > 0.0) && less(get(e_35952, NM(550), SITE(41524)), Value(1.1), 0))), Value((num(side8_35930) * num(({ Value t67685 = (less(side8_35930, Value(0.0), 0) ? get(p_35943, NM(1784), SITE(41525)) : get(p_35943, NM(1785), SITE(41526))); add(t67685, get(e_35952, NM(550), SITE(41527))); })))), (truthy(({ const Value t67704 = humid_35932; !truthy(t67704) ? t67704 : Value(!truthy(M7_35934)); })) ? ({ const Value t67686[] = {({ const Value t67687[] = {({ const Value t67688 = get(C7_35970, NM(619), SITE(41528)); truthy(t67688) ? t67688 : G.STONE4_4192; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4190, undefined, t67687, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67689 = get(e_35952, NM(1794), SITE(41529)); truthy(t67689) ? t67689 : Value(0.0); })))))}; call(G.dim5_4191, undefined, t67686, uint32_t(2)); }) : (truthy(M7_35934) ? ({ const Value t67690 = get(C7_35970, NM(619), SITE(41530)); truthy(t67690) ? t67690 : G.STONE4_4192; }) : ((fan2_35981 > 0.02) ? ({ const Value t67691[] = {({ const Value t67692[] = {RK_35984}; call(G.warm12_4194, undefined, t67692, uint32_t(1)); }), (equal(get(get(get(sc_35927, NM(4), SITE(41538)), NM(104), SITE(41539)), NM(80), SITE(41540)), TX(48)) ? ({ const Value t67693[] = {({ const Value t67694[] = {RK_35984, get(C7_35970, NM(186), SITE(41531)), Value(0.35)}; call(G.mixc7_4190, undefined, t67694, uint32_t(3)); }), Value(1.02)}; call(G.dim5_4191, undefined, t67693, uint32_t(2)); }) : (equal(get(get(get(sc_35927, NM(4), SITE(41535)), NM(104), SITE(41536)), NM(80), SITE(41537)), TX(56)) ? ({ const Value t67695[] = {({ const Value t67696[] = {({ const Value t67697 = get(C7_35970, NM(619), SITE(41532)); truthy(t67697) ? t67697 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67696, uint32_t(1)); }), ({ const Value t67698 = sc_35927; ({ const Value t67699[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67698, NM(219), SITE(41533), t67699, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4190, undefined, t67695, uint32_t(3)); }) : ({ const Value t67700[] = {({ const Value t67701[] = {({ const Value t67702 = get(C7_35970, NM(619), SITE(41534)); truthy(t67702) ? t67702 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67701, uint32_t(1)); }), Value(1.12)}; call(G.dim5_4191, undefined, t67700, uint32_t(2)); }))), Value(fan2_35981)}; call(G.mixc7_4190, undefined, t67691, uint32_t(3)); }) : ({ const Value t67703[] = {RK_35984}; call(G.warm12_4194, undefined, t67703, uint32_t(1)); })))), Value(r4_35980), Value(fan2_35981), Value(wo2_35977), null, get(C7_35970, NM(586), SITE(41541)), (truthy(get(C7_35970, NM(586), SITE(41544))) ? get(get(C7_35970, NM(586), SITE(41542)), NM(80), SITE(41543)) : Value(0.0)), C7_35970, Value(0.0)}); set(e_35952, NM(1195), t67705, SITE(41545)); t67705; });
if (truthy(({ const bool t67707 = (wo2_35977 > 0.01); t67707 ? Value(t67707) : ({ const Value t67706 = humid_35932; !truthy(t67706) ? t67706 : get(o_35931, NM(1792), SITE(41546)); }); }))) {
(void)({ const Value t67722 = ({ const Value t67708[] = {((vale_35974 > 0.01) ? ({ const Value t67709[] = {({ const Value t67710 = sc_35927; ({ const Value t67711[] = {X_35944, z_35954, side8_35930}; invoke(t67710, NM(1534), SITE(41547), t67711, uint32_t(3)); }); }), ({ const Value t67712 = sc_35927; ({ const Value t67713[] = {element(humid_35932, 2.0)}; invoke(t67712, NM(219), SITE(41548), t67713, uint32_t(1)); }); }), Value((0.6 * vale_35974))}; call(G.mixc7_4190, undefined, t67709, uint32_t(3)); }) : ({ const Value t67714 = sc_35927; ({ const Value t67715[] = {X_35944, z_35954, side8_35930}; invoke(t67714, NM(1534), SITE(41549), t67715, uint32_t(3)); }); })), Value(({ double t67721 = ({ double t67719 = (0.92 + (0.16 * num(({ const Value t67716[] = {sd_35937, Value(79.0), Value((num(X_35944) / 37.0)), Value((num(z_35954) / 41.0))}; call(G.noise2_270, undefined, t67716, uint32_t(4)); })))); (t67719 * (1.0 - ((0.15 * vale_35974) * num(({ const Value t67717[] = {({ const Value t67718 = get(e_35952, NM(296), SITE(41550)); truthy(t67718) ? t67718 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67717, uint32_t(3)); }))))); }); (t67721 * (1.0 - ((0.24 * vale_35974) * (1.0 - num(({ const Value t67720[] = {get(e_35952, NM(550), SITE(41551)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67720, uint32_t(3)); })))))); }))}; call(G.dim5_4191, undefined, t67708, uint32_t(2)); }); set(K2_35986, NM(1067), t67722, SITE(41552)); t67722; });
}
if (truthy(({ const Value t67728 = ({ const Value t67727 = ({ const Value t67724 = ({ const Value t67723 = dryness_35935; !truthy(t67723) ? t67723 : Value(equal(get(e_35952, NM(754), SITE(41553)), null)); }); !truthy(t67724) ? t67724 : Value(!truthy(under13_35953)); }); !truthy(t67727) ? t67727 : Value(!truthy(({ const Value t67726 = get(C7_35970, NM(586), SITE(41554)); !truthy(t67726) ? t67726 : ({ const Value t67725 = get(get(C7_35970, NM(586), SITE(41555)), NM(855), SITE(41556)); truthy(t67725) ? t67725 : get(get(C7_35970, NM(586), SITE(41557)), NM(754), SITE(41558)); }); }))); }); !truthy(t67728) ? t67728 : Value(!truthy(get(C7_35970, NM(159), SITE(41559)))); }))) {
{
Value green5_36006 = ({ const Value t67729[] = {Value(({ Value t67731 = element(get(K2_35986, NM(186), SITE(41560)), 1.0); (num(t67731) - ({ Value t67730 = element(get(K2_35986, NM(186), SITE(41561)), 0.0); Jmax(num(t67730), num(element(get(K2_35986, NM(186), SITE(41562)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67729, uint32_t(3)); });
if (less(green5_36006, Value(0.0), 1)) {
(void)({ const Value t67735 = ({ const Value t67732[] = {get(K2_35986, NM(186), SITE(41563)), Value(({ double t67734 = (num(green5_36006) * (truthy(get(C7_35970, NM(586), SITE(41564))) ? 0.55 : 1.0)); (t67734 * ({ Value t67733 = j_35951->v; f4104(sc_35927, dryness_35935, l_35942, num(t67733), p_35943, side8_35930, up__35958, on14_35963); })); }))}; call(G.tinged_1516, undefined, t67732, uint32_t(2)); }); set(K2_35986, NM(186), t67735, SITE(41565)); t67735; });
}
}
}
if (((less(chir2_35947, Value(0.0), 1) && !truthy(get(C7_35970, NM(586), SITE(41566)))) && equal(get(e_35952, NM(754), SITE(41567)), null))) {
(void)({ const Value t67736[] = {sc_35927, K2_35986, chir2_35947}; call(G.needles_4201, undefined, t67736, uint32_t(3)); });
}
if (truthy(get(e_35952, NM(433), SITE(41568)))) {
(void)({ const Value t67737 = K2_35986; set(get(e_35952, NM(433), SITE(41569)), NM(1195), t67737, SITE(41570)); t67737; });
}
if (truthy(get(o_35931, NM(1797), SITE(41571)))) {
(void)({ const double t67740 = (truthy(({ const Value t67738 = o_35931; ({ const Value t67739[] = {X_35944, z_35954, get(e_35952, NM(550), SITE(41572))}; invoke(t67738, NM(1797), SITE(41573), t67739, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_35986, NM(1733), Value(t67740), SITE(41574)); t67740; });
}
}
} }
}
} }
if (truthy(get(o_35931, NM(1792), SITE(41575)))) {
{
Value now4_36007 = Value(array()); Value lit8_36008 = Value(array());
{ double i_36014 = 0.0;
for (; less(Value(i_36014), N8_35936, 0); (i_36014 = (i_36014 + 1.0))) {
{
(void)({ const Value t67742 = now4_36007; ({ const Value t67743[] = {({ const Value t67744 = element(col_35929, i_36014); ({ const Value t67745[] = {Value(function(w4110, "", 1, {}, 2))}; invoke(t67744, NM(16), SITE(41576), t67745, uint32_t(1)); }); })}; invoke(t67742, NM(2), SITE(41577), t67743, uint32_t(1)); }); });
(void)({ const Value t67746 = lit8_36008; ({ const Value t67747[] = {({ const Value t67748 = element(col_35929, i_36014); ({ const Value t67749[] = {Value(function(w4111, "", 1, {}, 2))}; invoke(t67748, NM(16), SITE(41578), t67749, uint32_t(1)); }); })}; invoke(t67746, NM(2), SITE(41579), t67747, uint32_t(1)); }); });
}
} }

Value trees4_36011 = (truthy(humid_35932) ? f4113(({ const Value t67750 = col_35929; ({ const Value t67751[] = {Value(function(w4116, "", 1, {}, 2))}; invoke(t67750, NM(16), SITE(41580), t67751, uint32_t(1)); }); }), N8_35936) : null); Value bare6_36012 = (truthy(humid_35932) ? f4113(({ const Value t67752 = col_35929; ({ const Value t67753[] = {Value(function(w4118, "", 1, {}, 2))}; invoke(t67752, NM(16), SITE(41581), t67753, uint32_t(1)); }); }), N8_35936) : null); Value twice_36013 = (truthy(humid_35932) ? f4113(f4113(now4_36007, N8_35936), N8_35936) : null);
{ double i_36033 = (truthy(element(get(o_35931, NM(424), SITE(41582)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67755 = i_36033; less(Value(t67755), (truthy(element(get(o_35931, NM(424), SITE(41583)), 1.0)) ? Value((num(N8_35936) - 1.0)) : N8_35936), 0); }); (i_36033 = (i_36033 + 1.0))) {
{ double j_36034 = 4.0;
for (; ({ double t67757 = j_36034; (t67757 < (num(lengthOf(element(col_35929, i_36033), SITE(41584))) - 4.0)); }); (j_36034 = (j_36034 + 1.0))) {
{
Value q2_36035 = element(now4_36007, i_36033); double v_36036 = ({ double t67758 = i_36033; f4112(now4_36007, Value(t67758), Value(j_36034), N8_35936); }); Value K2_36037 = get(({ Value t67759 = element(col_35929, i_36033); element(t67759, j_36034); }), NM(1195), SITE(41585));
if (less(get(K2_36037, NM(700), SITE(41586)), Value(0.3), 1)) {
(void)({ const Value t67764 = ({ const Value t67760[] = {get(K2_36037, NM(259), SITE(41587)), Value((1.0 + ({ double t67762 = (({ double t67761 = i_36033; f4112(lit8_36008, Value(t67761), Value(j_36034), N8_35936); }) - 1.0); (t67762 * (truthy(M7_35934) ? 1.0 : 0.65)); }))), ({ const Value t67763[] = {get(K2_36037, NM(700), SITE(41588)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67763, uint32_t(3)); })}; call(G.mix3_265, undefined, t67760, uint32_t(3)); }); set(K2_36037, NM(259), t67764, SITE(41589)); t67764; });
}
(void)({ const Value t67768 = (truthy(humid_35932) ? ({ Value t67765 = element(twice_36013, i_36033); element(t67765, j_36034); }) : Value(Jmax(v_36036, ({ double t67767 = (0.8 * num(element(q2_36035, j_36034))); (t67767 * num(({ const Value t67766[] = {get(K2_36037, NM(700), SITE(41590)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67766, uint32_t(3)); }))); })))); set(K2_36037, NM(61), t67768, SITE(41591)); t67768; });
if (truthy(humid_35932)) {
{
(void)({ const double t67771 = Jmin(1.0, ({ double t67770 = ({ double t67769 = i_36033; f4112(trees4_36011, Value(t67769), Value(j_36034), N8_35936); }); (t67770 * (1.0 - (0.8 * num(get(K2_36037, NM(61), SITE(41592)))))); })); set(K2_36037, NM(334), Value(t67771), SITE(41593)); t67771; });
(void)({ const Value t67774 = ({ const Value t67772[] = {get(K2_36037, NM(1405), SITE(41594)), Value(({ double t67773 = i_36033; f4112(bare6_36012, Value(t67773), Value(j_36034), N8_35936); })), Value(0.85)}; call(G.mix3_265, undefined, t67772, uint32_t(3)); }); set(K2_36037, NM(1405), t67774, SITE(41595)); t67774; });
}
}
}
} }
} }
}
}
{ double i_36038 = 1.0;
for (; ({ double t67776 = i_36038; (t67776 < (num(N8_35936) - 2.0)); }); (i_36038 = (i_36038 + 1.0))) {
if ((({ Value t67777 = get(element(LG_35928, (i_36038 + 1.0)), NM(103), SITE(41596)); (num(t67777) - num(get(element(LG_35928, i_36038), NM(103), SITE(41597)))); }) < 0.1)) {
{ double j_36039 = 0.0;
for (; ({ double t67779 = j_36039; less(Value(t67779), lengthOf(element(col_35929, i_36038), SITE(41598)), 0); }); (j_36039 = (j_36039 + 1.0))) {
{
Value a2_36040 = ({ Value t67780 = element(col_35929, i_36038); element(t67780, j_36039); }); Value b_36041 = ({ Value t67781 = element(col_35929, (i_36038 + 1.0)); element(t67781, j_36039); });
if ((std::fabs(({ Value t67782 = get(a2_36040, NM(140), SITE(41599)); (num(t67782) - num(get(b_36041, NM(140), SITE(41600)))); })) < 1.6)) {
(void)({ Value t67787 = get(a2_36040, NM(1195), SITE(41607)); ({ const double t67786 = ({ Value t67785 = get(b_36041, NM(1195), SITE(41605)); ({ const double t67784 = (0.5 * num(({ Value t67783 = get(get(a2_36040, NM(1195), SITE(41601)), NM(259), SITE(41602)); add(t67783, get(get(b_36041, NM(1195), SITE(41603)), NM(259), SITE(41604))); }))); set(t67785, NM(259), Value(t67784), SITE(41606)); t67784; }); }); set(t67787, NM(259), Value(t67786), SITE(41608)); t67786; }); });
}
}
} }
}
} }
return undefined;
}
// function 129654
Value w4117(const Call& c) { (void)c;     Value e_36030 = c[0]; 
return get(get(e_36030, NM(1195), SITE(41623)), NM(334), SITE(41624));
}
// function 131377
Value w4360(const Call& c) { (void)c;   const Value lo_37634 = c.fn->held_()[0];  Value p2_37663 = c[0]; 
return Value((f4351(p2_37663) + 0.45));
}
// back6 131893
Value f4376(double k_37792, double m4_37783, double am_37749, double side__37751, double SPRING_37750, Value B14_37732) { 
double u_37793 = (-std::cos(((M_PI * k_37792) / m4_37783)));
return listed({Value((am_37749 + (side__37751 * u_37793))), Value((SPRING_37750 + ((2.95 + (num(get(B14_37732, NM(1829), SITE(43642))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37793 * u_37793)))))))});
}
// function 134845
Value w4505(const Call& c) { (void)c;   const Value f3_38754 = c.fn->held_()[0];  Value v_38772 = c[0]; Value i_38773 = c[1]; 
return Value(std::sqrt((num(v_38772) * num(element(f3_38754, i_38773)))));
}
// below4 135018
Value f4520(Value sc_38889, Value X_38890, Value o_38891, Value h4_38892, Value side8_38893) { Globals& G = *now_; 
if (truthy(({ const bool t72259 = (less(o_38891, Value(110.0), 0) || !equal(get(get(get(sc_38889, NM(4), SITE(44296)), NM(104), SITE(44297)), NM(80), SITE(44298)), TX(48))); t72259 ? Value(t72259) : get(get(sc_38889, NM(4), SITE(44299)), NM(482), SITE(44300)); }))) {
return h4_38892;
}
double k_38894 = ({ double t72264 = ({ Value t72262 = ({ const Value t72260[] = {get(sc_38889, NM(4), SITE(44301)), X_38890}; call(G.rimAt_4433, undefined, t72260, uint32_t(2)); }); (num(t72262) * num(({ const Value t72261[] = {o_38891, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72261, uint32_t(3)); }))); }); (t72264 * (1.0 - num(({ const Value t72263[] = {get(sc_38889, NM(4), SITE(44302)), X_38890, side8_38893}; call(G.plateauAt_1490, undefined, t72263, uint32_t(3)); })))); });
return ((k_38894 > 0.0) ? ({ const Value t72265[] = {h4_38892, Value(Jmin(num(h4_38892), (num(({ const Value t72266 = get(sc_38889, NM(4), SITE(44303)); ({ const Value t72267[] = {X_38890}; invoke(t72266, NM(42), SITE(44304), t72267, uint32_t(1)); }); })) - 420.0))), Value(k_38894)}; call(G.mix3_265, undefined, t72265, uint32_t(3)); }) : h4_38892);
}
// low9 135066
Value f4527(Value l_38967, Value last4_38968, Box* j_38964) { 
Value A3_38969 = get(element(l_38967, j_38964->v), NM(186), SITE(44366));
return (truthy(last4_38968) ? ({ const Value t72383 = A3_38969; ({ const Value t72384[] = {Value(function(w4528, "", 2, {}, 2))}; invoke(t72383, NM(16), SITE(44367), t72384, uint32_t(1)); }); }) : A3_38969);
}
// dot4 135139
Value f4537(Value y2_39083, double h4_39084, Value L5_39052, double o_39055, Value w_39061, Value face7_39063, Value at19_39054, Value f3_39064, Value p_39053) { 
return ({ const Value t72503 = L5_39052; ({ const Value t72504[] = {({ double t72505 = (o_39055 - (num(w_39061) * 0.24)); f4535(t72505, Value((num(y2_39083) - h4_39084)), at19_39054, f3_39064, p_39053); }), ({ double t72506 = (o_39055 + (num(w_39061) * 0.24)); f4535(t72506, Value((num(y2_39083) - h4_39084)), at19_39054, f3_39064, p_39053); }), ({ double t72507 = (o_39055 + (num(w_39061) * 0.24)); f4535(t72507, add(y2_39083, Value(h4_39084)), at19_39054, f3_39064, p_39053); }), ({ double t72508 = (o_39055 - (num(w_39061) * 0.24)); f4535(t72508, add(y2_39083, Value(h4_39084)), at19_39054, f3_39064, p_39053); }), face7_39063, Value(3.0)}; invoke(t72503, NM(1749), SITE(44449), t72504, uint32_t(6)); }); });
}
// street7 138270
Value f4740(Value sc_40341, Value i_40342, Value out10_40343, Value W9_40344, Value off3_40345, Value ground8_40346, Value drawn2_40347) { 
Value f3_40348 = get(i_40342, NM(655), SITE(46399)); Value sg_40349 = get(i_40342, NM(271), SITE(46400)); Value M7_40350 = ({ Value t74818 = get(i_40342, NM(477), SITE(46401)); add(t74818, Value((num(W9_40344) / 2.0))); }); Value cols3_40351 = construct(global(NM(679), SITE(46402)), nullptr, uint32_t(0)); Value at19_40353 = Value(function(w4742, "at19", 2, {off3_40345, sg_40349, cols3_40351, sc_40341, M7_40350, out10_40343}, 2));
(void)f4721(f3_40348);
Value lots_40355 = construct(global(NM(679), SITE(46403)), nullptr, uint32_t(0)); Value mid6_40357 = construct(global(NM(679), SITE(46404)), nullptr, uint32_t(0));
for (Walk t74819(get(f3_40348, NM(117), SITE(46405))); t74819.next();) { Value s2_40375 = t74819.now();
if (!truthy(get(s2_40375, NM(176), SITE(46406)))) {
{
Value e_40376 = ({ const Value t74820 = mid6_40357; ({ const Value t74821[] = {get(s2_40375, NM(1310), SITE(46407))}; invoke(t74820, NM(75), SITE(46408), t74821, uint32_t(1)); }); });
if (!truthy(e_40376)) {
(void)({ const Value t74822 = mid6_40357; ({ const Value t74823[] = {get(s2_40375, NM(1310), SITE(46409)), listed({get(s2_40375, NM(321), SITE(46410)), get(s2_40375, NM(322), SITE(46411))})}; invoke(t74822, NM(76), SITE(46412), t74823, uint32_t(2)); }); });
} else {
{
(void)({ const double t74825 = ({ Value t74824 = element(e_40376, 0.0); Jmin(num(t74824), num(get(s2_40375, NM(321), SITE(46413)))); }); put(e_40376, Value(0.0), Value(t74825)); t74825; });
(void)({ const double t74827 = ({ Value t74826 = element(e_40376, 1.0); Jmax(num(t74826), num(get(s2_40375, NM(322), SITE(46414)))); }); put(e_40376, Value(1.0), Value(t74827)); t74827; });
}
}
}
}
}

Value p0_40360 = f4741(Value(0.0), cols3_40351, sc_40341, M7_40350, sg_40349, out10_40343); Value side8_40361 = listed({get(p0_40360, NM(186), SITE(46415)), get(p0_40360, NM(126), SITE(46416))});
return made(SHAPE(710), {Value(std::fabs(num(({ const Value t74828[] = {p0_40360}; call(off3_40345, undefined, t74828, uint32_t(1)); })))), listed({Value(((-num(W9_40344)) / 2.0)), Value((num(W9_40344) / 2.0))}), side8_40361, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t74829 = (-num(sg_40349)); (t74829 * num(get(p0_40360, NM(126), SITE(46417)))); })), Value((num(sg_40349) * num(get(p0_40360, NM(186), SITE(46418)))))}), listed({Value((num(sg_40349) * num(get(p0_40360, NM(186), SITE(46419))))), Value((num(sg_40349) * num(get(p0_40360, NM(126), SITE(46420)))))}), Value(function(w4747, "body", 1, {at19_40353, out10_40343, sg_40349, lots_40355, drawn2_40347, ground8_40346, off3_40345, M7_40350, cols3_40351, sc_40341}, 2)), at19_40353, Value(function(w4749, "sheet", 2, {at19_40353, out10_40343, off3_40345, sg_40349, cols3_40351, sc_40341, M7_40350, lots_40355, drawn2_40347, ground8_40346}, 2))});
}
// t 140189
Value f4910(double x_41462, double y_41463, Value X_41458, Value o_41460, Value out10_41349, Value cache2_41354, Value sc_41347) { 
return ({ double t76992 = (num(X_41458) - 0.05); f4898(Value(t76992), add(o_41460, Value(x_41462)), Value((2.1 + y_41463)), out10_41349, cache2_41354, sc_41347); });
}
// W9 140584
Value f4967(double i2_41846, double j_41847, double s0_41788, Value l_41800, Value P15_41783, Value N8_41834) { 
return listed({Value((f4965(i2_41846, s0_41788, l_41800, P15_41783) * 0.9)), Value((num(f4966(i2_41846, j_41847, l_41800, N8_41834)) * 1.5))});
}
// at19 143771
Value f4997(Value l_42034, Value y_42035, Value base11_42021, double N8_42025) { Globals& G = *now_; 
Value i_42036 = ({ const Value t77629[] = {Value((num(y_42035) - num(base11_42021))), Value(0.0), Value((N8_42025 - 1.0))}; call(G.clamp4_264, undefined, t77629, uint32_t(3)); }); double a2_42037 = std::floor(num(i_42036));
return ({ const Value t77630[] = {element(l_42034, a2_42037), element(l_42034, Jmin((N8_42025 - 1.0), (a2_42037 + 1.0))), Value((num(i_42036) - a2_42037))}; call(G.mix3_265, undefined, t77630, uint32_t(3)); });
}
// function 143774
Value w4998(const Call& c) { (void)c;   const double reach9_42027 = num(c.fn->held_()[0]); const Value plan9_42018 = c.fn->held_()[1]; const Value from4_42020 = c.fn->held_()[2]; const Value len3_42019 = c.fn->held_()[3];  Value dir_42038 = c[0]; 
Value l_42039 = Value(array());
{ double d_42040 = 0.0;
for (; (d_42040 < reach9_42027); (void)(d_42040 = (d_42040 + 0.5))) {
(void)({ const Value t77632 = l_42039; ({ const Value t77633[] = {Value(std::fabs(({ Value t77638 = ({ const Value t77634[] = {({ Value t77635 = (less(dir_42038, Value(0.0), 1) ? from4_42020 : len3_42019); add(t77635, Value((num(dir_42038) * (d_42040 + 0.5)))); })}; call(plan9_42018, undefined, t77634, uint32_t(1)); }); (num(t77638) - num(({ const Value t77636[] = {({ Value t77637 = (less(dir_42038, Value(0.0), 1) ? from4_42020 : len3_42019); add(t77637, Value((num(dir_42038) * d_42040))); })}; call(plan9_42018, undefined, t77636, uint32_t(1)); }))); })))}; invoke(t77632, NM(2), SITE(48259), t77633, uint32_t(1)); }); });
} }
return l_42039;
}
// function 143987
Value w5042(const Call& c) { (void)c;     Value v_42299 = c[0]; 
return v_42299;
}
// function 144472
Value w5131(const Call& c) { (void)c;   const Value tub_42679 = c.fn->held_()[0];  Value p_42796 = c[0]; 
return Value((std::fabs(({ Value t79406 = element(p_42796, 1.0); (num(t79406) - num(get(tub_42679, NM(8), SITE(49285)))); })) < 0.1));
}
// f3 144539
Value w5147(const Call& c) { (void)c;   const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]);  Value p_42847 = c[0]; 
return ({ Value t79462 = element(p_42847, 0.0); f5106(t79462, element(p_42847, 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
// function 148128
Value w5312(const Call& c) { (void)c;   const Value L5_43888 = c.fn->held_()[0];  Value c2_43907 = c[0]; 
return ({ const Value t80666 = L5_43888; ({ const Value t80667[] = {c2_43907}; invoke(t80666, NM(193), SITE(50073), t80667, uint32_t(1)); }); });
}
// function 148320
Value w5326(const Call& c) { (void)c;     Value c2_43972 = c[0]; 
return Value(Jmin(255.0, ((num(c2_43972) * 1.12) + 14.0)));
}
// function 148372
Value w5333(const Call& c) { (void)c;     Value n3_44012 = c[0]; 
return Value((num(n3_44012) * 0.92));
}
// function 154318
Value w5365(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_44364 = c.fn->held_()[0]; const Value s2_44367 = c.fn->held_()[1]; const double y02_44369 = num(c.fn->held_()[2]);  const Value t81693 = listOf(c[0]); Value X_44383 = element(t81693, 0.0); Value Y_44384 = element(t81693, 1.0); Value i_44385 = c[1]; 
return listed({Value(({ double t81697 = ({ double t81694 = (num(X_44383) * 0.98); (t81694 + (num(mid6_44364) * 0.02)); }); (t81697 + ((num(({ const Value t81695[] = {Value(({ double t81696 = (num(i_44385) * 3.0); (t81696 + (num(element(s2_44367, 4.0)) * 40.0)); }))}; call(G.rand_5092, undefined, t81695, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t81698[] = {Value(y02_44369), Y_44384, Value((0.45 + (0.22 * num(({ const Value t81699[] = {Value(({ double t81700 = (num(i_44385) * 5.0); (t81700 + (num(element(s2_44367, 3.0)) * 30.0)); }))}; call(G.rand_5092, undefined, t81699, uint32_t(1)); })))))}; call(G.mix13_5087, undefined, t81698, uint32_t(3)); })});
}
// knock 156434
Value f5432(Value a2_44746, Value b_44747, double ds_44748, double dy_44749, double ox_44750, double oy_44751, double hs_44752, Value hw_44753, Value dt_44754, Value damage_44755, Value hit3_44756) { Globals& G = *now_; 
if (truthy(({ const Value t82385 = ({ const Value t82384 = ({ const Value t82383 = get(a2_44746, NM(2038), SITE(51212)); truthy(t82383) ? t82383 : get(b_44747, NM(2038), SITE(51213)); }); !truthy(t82384) ? t82384 : Value(!truthy(get(a2_44746, NM(1062), SITE(51214)))); }); !truthy(t82385) ? t82385 : Value(!truthy(get(b_44747, NM(1062), SITE(51215)))); }))) {
{
if (({ Value t82386 = get(a2_44746, NM(2038), SITE(51216)); !equal(t82386, get(b_44747, NM(2038), SITE(51217))); })) {
(void)f5435(a2_44746, b_44747, ds_44748, dy_44749, ox_44750, oy_44751, hs_44752, hw_44753, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82387 = get(a2_44746, NM(2038), SITE(51218)); truthy(t82387) ? t82387 : get(b_44747, NM(2038), SITE(51219)); }))) {
(void)({ Value t82388 = (truthy(get(a2_44746, NM(1062), SITE(51220))) ? a2_44746 : b_44747); f5433(t82388, (truthy(get(a2_44746, NM(1062), SITE(51221))) ? b_44747 : a2_44746)); });
}
Value ma_44757 = get(a2_44746, NM(2010), SITE(51222)); Value mb_44758 = get(b_44747, NM(2010), SITE(51223)); double mu_44759 = ({ double t82389 = (num(ma_44757) * num(mb_44758)); (t82389 / num(add(ma_44757, mb_44758))); }); bool S44_44760 = f5431(a2_44746, b_44747, ds_44748, dy_44749, ox_44750, oy_44751, hs_44752, hw_44753); bool first4_44761 = !((equal(get(a2_44746, NM(2040), SITE(51224)), b_44747) && ({ double t82391 = ({ Value t82390 = G.T4_5196; (num(t82390) - num(get(a2_44746, NM(2041), SITE(51225)))); }); (t82391 < G.AGAIN_5185); })) || (equal(get(b_44747, NM(2040), SITE(51226)), a2_44746) && ({ double t82393 = ({ Value t82392 = G.T4_5196; (num(t82392) - num(get(b_44747, NM(2041), SITE(51227)))); }); (t82393 < G.AGAIN_5185); })));
(void)({ const Value t82394 = b_44747; set(a2_44746, NM(2040), t82394, SITE(51228)); t82394; });
(void)({ const Value t82395 = G.T4_5196; set(a2_44746, NM(2041), t82395, SITE(51229)); t82395; });
(void)({ const Value t82396 = a2_44746; set(b_44747, NM(2040), t82396, SITE(51230)); t82396; });
(void)({ const Value t82397 = G.T4_5196; set(b_44747, NM(2041), t82397, SITE(51231)); t82397; });
Value u_44762 = undefined; bool fresh5_44763 = false;
if (S44_44760) {
{
double d_44764 = ((ds_44748 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44762 = Value((({ Value t82398 = get(a2_44746, NM(296), SITE(51232)); (num(t82398) - num(get(b_44747, NM(296), SITE(51233)))); }) * d_44764)));
if (less(u_44762, Value(0.0), 1)) {
{
double J4_44765 = (({ double t82399 = (1.0 + (less(u_44762, Value(1.0), 1) ? G.BOUNCE2_5186 : 0.0)); (t82399 * num(u_44762)); }) * mu_44759); double da_44766 = (J4_44765 / num(ma_44757)); double db5_44767 = (J4_44765 / num(mb_44758));
(void)({ const Value t82400 = a2_44746; const Value t82402 = get(t82400, NM(296), SITE(51234)); const double t82403 = (num(t82402) - (d_44764 * da_44766)); set(t82400, NM(296), Value(t82403), SITE(51235)); t82403; });
(void)({ const Value t82404 = b_44747; const Value t82406 = get(t82404, NM(296), SITE(51236)); const Value t82407 = add(t82406, Value((d_44764 * db5_44767))); set(t82404, NM(296), t82407, SITE(51237)); t82407; });
if (({ Value t82408 = u_44762; less(t82408, Value(G.FREE2_5199), 3); })) {
{
bool p_44770 = f5429(a2_44746, b_44747, u_44762, damage_44755); bool q2_44771 = f5429(b_44747, a2_44746, u_44762, damage_44755);
(void)(fresh5_44763 = (truthy(get(a2_44746, NM(1062), SITE(51239))) ? p_44770 : (truthy(get(b_44747, NM(1062), SITE(51238))) ? q2_44771 : (p_44770 || q2_44771))));
}
}
double t_44768 = (0.12 * ({ Value t82409 = get(b_44747, NM(850), SITE(51240)); (num(t82409) - num(get(a2_44746, NM(850), SITE(51241)))); })); double off3_44769 = ({ Value t82411 = ({ const Value t82410[] = {Value((dy_44749 / num(hw_44753))), Value((-1.0)), Value(1.0)}; call(G.clamp23_5183, undefined, t82410, uint32_t(3)); }); (num(t82411) * Jmin(1.2, (num(u_44762) * 0.05))); });
(void)({ const Value t82412 = a2_44746; const Value t82414 = get(t82412, NM(850), SITE(51242)); const Value t82415 = add(t82414, Value(({ double t82416 = ((t_44768 - off3_44769) * num(mb_44758)); (t82416 / num(add(ma_44757, mb_44758))); }))); set(t82412, NM(850), t82415, SITE(51243)); t82415; });
(void)({ const Value t82417 = b_44747; const Value t82419 = get(t82417, NM(850), SITE(51244)); const Value t82420 = add(t82419, Value(({ double t82421 = ((off3_44769 - t_44768) * num(ma_44757)); (t82421 / num(add(ma_44757, mb_44758))); }))); set(t82417, NM(850), t82420, SITE(51245)); t82420; });
}
}
}
} else {
{
double d_44772 = ((dy_44749 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44762 = Value((({ Value t82422 = get(a2_44746, NM(850), SITE(51246)); (num(t82422) - num(get(b_44747, NM(850), SITE(51247)))); }) * d_44772)));
if (less(u_44762, Value(0.0), 1)) {
{
double J4_44775 = (({ double t82423 = (1.0 + (less(u_44762, Value(0.6), 1) ? 0.22 : 0.0)); (t82423 * num(u_44762)); }) * mu_44759); double da_44776 = (J4_44775 / num(ma_44757)); double db5_44777 = (J4_44775 / num(mb_44758));
(void)({ const Value t82424 = a2_44746; const Value t82426 = get(t82424, NM(850), SITE(51248)); const double t82427 = (num(t82426) - (d_44772 * da_44776)); set(t82424, NM(850), Value(t82427), SITE(51249)); t82427; });
(void)({ const Value t82428 = b_44747; const Value t82430 = get(t82428, NM(850), SITE(51250)); const Value t82431 = add(t82430, Value((d_44772 * db5_44777))); set(t82428, NM(850), t82431, SITE(51251)); t82431; });
if (({ Value t82432 = u_44762; less(t82432, Value(G.FREE2_5199), 3); })) {
{
bool p_44778 = f5429(a2_44746, b_44747, u_44762, damage_44755); bool q2_44779 = f5429(b_44747, a2_44746, u_44762, damage_44755);
(void)(fresh5_44763 = (truthy(get(a2_44746, NM(1062), SITE(51253))) ? p_44778 : (truthy(get(b_44747, NM(1062), SITE(51252))) ? q2_44779 : (p_44778 || q2_44779))));
}
}
}
}
double r4_44773 = ({ Value t82433 = get(a2_44746, NM(296), SITE(51254)); (num(t82433) - num(get(b_44747, NM(296), SITE(51255)))); }); double f3_44774 = (Jsign(r4_44773) * Jmin((std::fabs(r4_44773) * mu_44759), (({ double t82435 = G.RUB_5184; (t82435 * ({ double t82434 = Jmax(0.0, num(u_44762)); (t82434 + ((9.81 * 0.25) * num(dt_44754))); })); }) * mu_44759)));
(void)({ const Value t82436 = a2_44746; const Value t82438 = get(t82436, NM(296), SITE(51256)); const double t82439 = (num(t82438) - (f3_44774 / num(ma_44757))); set(t82436, NM(296), Value(t82439), SITE(51257)); t82439; });
(void)({ const Value t82440 = b_44747; const Value t82442 = get(t82440, NM(296), SITE(51258)); const Value t82443 = add(t82442, Value((f3_44774 / num(mb_44758)))); set(t82440, NM(296), t82443, SITE(51259)); t82443; });
if (truthy(({ const Value t82444 = damage_44755; !truthy(t82444) ? t82444 : Value((std::fabs(r4_44773) > G.FREE2_5199)); }))) {
{
double x_44780 = (((num(damage_44755) * Jmin(8.0, std::fabs(r4_44773))) * 0.12) * num(dt_44754));
(void)f5434(a2_44746, b_44747, x_44780);
(void)f5434(b_44747, a2_44746, x_44780);
}
}
}
}
if (truthy(({ const bool t82445 = (first4_44761 || fresh5_44763); !t82445 ? Value(t82445) : hit3_44756; }))) {
(void)({ const Value t82446[] = {a2_44746, b_44747, Value(Jmax(0.0, num(u_44762))), Value(!S44_44760), Value(fresh5_44763)}; call(hit3_44756, undefined, t82446, uint32_t(5)); });
}
(void)f5435(a2_44746, b_44747, ds_44748, dy_44749, ox_44750, oy_44751, hs_44752, hw_44753, Value(S44_44760));
return undefined;
}
// text2 171970
Value f5690(Value s2_45959, Value id_45960, Box* ctx_45849, Value run9_45850, Box* n3_45848, Value D11_45847) { Globals& G = *now_; 
Value x_45961 = f5683(s2_45959, n3_45848, D11_45847); Value c2_45962 = element(G.SCENES_5667, id_45960);
return made(SHAPE(881), {id_45960, ({ const Value t84852[] = {get(c2_45962, NM(76), SITE(53578)), x_45961}; call(run9_45850, undefined, t84852, uint32_t(2)); }), ({ const Value t84853[] = {get(c2_45962, NM(107), SITE(53579)), x_45961}; call(run9_45850, undefined, t84853, uint32_t(2)); }), ({ const Value t84854[] = {get(c2_45962, NM(2220), SITE(53580)), x_45961}; call(run9_45850, undefined, t84854, uint32_t(2)); })});
}
Value w5690(const Call& c) { (void)c; Box* ctx_45849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_45850 = c.fn->held_()[1]; Box* n3_45848 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45847 = c.fn->held_()[3]; return Value(f5690(c[0], c[1], ctx_45849, run9_45850, n3_45848, D11_45847)); }
// function 172166
Value w5713(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_45999 = c.fn->held_()[0]; const Value q2_46044 = c.fn->held_()[1];  Value v_46048 = c[0]; 
return ({ const Value t84944[] = {Value((num(v_46048) * num(({ Value t84946 = G.LONGER2_5687; element(t84946, get(({ const Value t84945[] = {get(q2_46044, NM(80), SITE(53668))}; call(G.courseIn_5697, undefined, t84945, uint32_t(1)); }), NM(111), SITE(53669))); }))))}; call(round53_45999, undefined, t84944, uint32_t(1)); });
}
// day17 172174
Value f5716(Value s2_46055, Value stamp3_45992) { 
return (({ Value t84975 = ({ Value t84972; t84972 = ({ const Value t84973 = get(s2_46055, NM(2074), SITE(53691)); if (t84973.none()) goto L84971; get(t84973, NM(575), SITE(53692)); }); L84971: t84972; }); equal(t84975, ({ const Value t84974[] = {s2_46055}; call(stamp3_45992, undefined, t84974, uint32_t(1)); })); }) ? TX(3291) : TX(3292));
}
Value w5716(const Call& c) { (void)c; const Value stamp3_45992 = c.fn->held_()[0]; return Value(f5716(c[0], stamp3_45992)); }
// worth 172705
double f5766(Value car3_46230) { Globals& G = *now_; 
Value c2_46231 = ({ Value t85536 = G.CARS6_5716; element(t85536, get(car3_46230, NM(495), SITE(54218))); }); Value b_46232 = ({ const Value t85537[] = {get(car3_46230, NM(495), SITE(54219))}; call(G.baseOf2_5789, undefined, t85537, uint32_t(1)); });
Value v_46233 = ({ Value t85541 = get(c2_46231, NM(2246), SITE(54220)); add(t85541, Value(({ double t85540 = ({ Value t85538 = get(c2_46231, NM(2245), SITE(54221)); (num(t85538) - num(get(c2_46231, NM(2246), SITE(54222)))); }); (t85540 * num(({ const Value t85539[] = {Value(((num(get(car3_46230, NM(6), SITE(54223))) - 40.0) / 55.0))}; call(G.clamp40_5701, undefined, t85539, uint32_t(1)); }))); }))); });
if (truthy(get(car3_46230, NM(2148), SITE(54224)))) {
(void)(v_46233 = Value(({ Value t85545 = v_46233; (num(t85545) * ({ Value t85544 = ({ const Value t85542[] = {get(car3_46230, NM(495), SITE(54225)), get(car3_46230, NM(2148), SITE(54226))}; call(G.odoCurve_5791, undefined, t85542, uint32_t(2)); }); (num(t85544) / num(({ const Value t85543[] = {get(car3_46230, NM(495), SITE(54227)), get(car3_46230, NM(1305), SITE(54228))}; call(G.odoCurve_5791, undefined, t85543, uint32_t(2)); }))); })); })));
}
(void)(v_46233 = ({ Value t85553 = v_46233; add(t85553, Value(({ double t85552 = ({ double t85550 = ({ double t85548 = (({ double t85546 = ((num(get(car3_46230, NM(2000), SITE(54229))) - 72.0) / 100.0); (t85546 * num(get(c2_46231, NM(2133), SITE(54230)))); }) * 0.5); (t85548 + (({ double t85547 = ((num(get(car3_46230, NM(2007), SITE(54231))) - 72.0) / 100.0); (t85547 * num(get(c2_46231, NM(476), SITE(54232)))); }) * 0.5)); }); (t85550 + (({ double t85549 = ((num(get(car3_46230, NM(2136), SITE(54233))) - 60.0) / 100.0); (t85549 * num(get(c2_46231, NM(2263), SITE(54234)))); }) * 0.5)); }); (t85552 + (truthy(get(c2_46231, NM(2135), SITE(54237))) ? (({ double t85551 = ((num(get(car3_46230, NM(2138), SITE(54235))) - 60.0) / 100.0); (t85551 * num(get(c2_46231, NM(2135), SITE(54236)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_46230, NM(1012), SITE(54238)))) {
(void)(v_46233 = ({ Value t85559 = v_46233; add(t85559, Value((num(({ const Value t85558 = ({ Value t85555; t85555 = ({ const Value t85557 = ({ const Value t85556[] = {get(car3_46230, NM(1012), SITE(54239))}; call(G.hornAt_5832, undefined, t85556, uint32_t(1)); }); if (t85557.none()) goto L85554; get(t85557, NM(743), SITE(54240)); }); L85554: t85555; }); truthy(t85558) ? t85558 : Value(0.0); })) * 0.3))); }));
}
for (Walk t85560(get(car3_46230, NM(2131), SITE(54241))); t85560.next();) { Value x_46234 = t85560.now();
(void)(v_46233 = Value(({ Value t85562 = v_46233; (num(t85562) - (num(({ const Value t85561[] = {x_46234, b_46232}; call(G.faultCost_5742, undefined, t85561, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_46230, NM(6), SITE(54242)), Value(40.0), 0)) {
(void)(v_46233 = Value(({ Value t85564 = v_46233; (num(t85564) - (({ double t85563 = ((40.0 - num(get(car3_46230, NM(6), SITE(54243)))) / 40.0); (t85563 * num(get(c2_46231, NM(2246), SITE(54244)))); }) * 0.7)); })));
}
(void)(v_46233 = Value(({ double t85565 = (num(get(c2_46231, NM(2246), SITE(54245))) * 0.15); Jmax(t85565, num(v_46233)); })));
return ({ Value t85569 = ({ Value t85568 = ({ Value t85566 = v_46233; add(t85566, Value((truthy(get(get(car3_46230, NM(798), SITE(54246)), NM(2288), SITE(54247))) ? 200.0 : 0.0))); }); add(t85568, Value((truthy(({ const Value t85567 = get(get(car3_46230, NM(2059), SITE(54248)), NM(2287), SITE(54249)); !truthy(t85567) ? t85567 : Value(!equal(get(c2_46231, NM(83), SITE(54250)), TX(3354))); })) ? 800.0 : 0.0))); }); (num(t85569) - (truthy(get(car3_46230, NM(288), SITE(54251))) ? (0.55 * num(v_46233)) : 0.0)); });
}
Value w5766(const Call& c) { (void)c;  return Value(f5766(c[0])); }
// decide 172798
Value w5771(const Call& c) { (void)c;     Value me_46261 = c[0]; Value you_46262 = c[1]; Value t85632 = c[2]; if (t85632.undef()) t85632 = Value(object()); const Value t85633 = t85632; needObject(t85633); Value t85634 = get(t85633, NM(2289), SITE(54298)); if (t85634.undef()) t85634 = Value(false); Value bracket_46263 = t85634; Value t85635 = get(t85633, NM(1134), SITE(54299)); if (t85635.undef()) t85635 = Value(0.0); Value lead_46264 = t85635; Value t85636 = get(t85633, NM(211), SITE(54300)); if (t85636.undef()) t85636 = Value(false); Value soft9_46265 = t85636; 
double w_46266 = (truthy(bracket_46263) ? ({ Value t85637 = get(me_46261, NM(2290), SITE(54301)); Jmax(num(t85637), num(get(you_46262, NM(2290), SITE(54302)))); }) : 0.0); double wa_46267 = (truthy(bracket_46263) ? (w_46266 - num(get(me_46261, NM(2290), SITE(54303)))) : Jmax(0.0, (-num(lead_46264)))); double wb_46268 = (truthy(bracket_46263) ? (w_46266 - num(get(you_46262, NM(2290), SITE(54304)))) : Jmax(0.0, num(lead_46264)));
if ((less(get(me_46261, NM(1591), SITE(54305)), Value(0.0), 0) || less(get(you_46262, NM(1591), SITE(54306)), Value(0.0), 0))) {
{
if ((less(get(me_46261, NM(1591), SITE(54307)), Value(0.0), 0) && less(get(you_46262, NM(1591), SITE(54308)), Value(0.0), 0))) {
return (({ Value t85640 = get(me_46261, NM(1591), SITE(54313)); less(t85640, get(you_46262, NM(1591), SITE(54314)), 1); }) ? f5773(true, TX(3365), ({ Value t85638 = get(me_46261, NM(1591), SITE(54309)); (num(t85638) - num(get(you_46262, NM(1591), SITE(54310)))); })) : f5773(false, TX(3365), ({ Value t85639 = get(me_46261, NM(1591), SITE(54311)); (num(t85639) - num(get(you_46262, NM(1591), SITE(54312)))); })));
}
return ({ bool t85642 = less(get(you_46262, NM(1591), SITE(54315)), Value(0.0), 0); f5773(t85642, TX(59), ({ Value t85641 = get(me_46261, NM(1591), SITE(54316)); Jmin(num(t85641), num(get(you_46262, NM(1591), SITE(54317)))); })); });
}
}
if (truthy(({ const Value t85643 = f5772(me_46261); truthy(t85643) ? t85643 : f5772(you_46262); }))) {
return f5773(!truthy(f5772(me_46261)), TX(3232), MISSING);
}
double gap3_46271 = ({ Value t85646 = ({ Value t85644 = add(Value(wb_46268), get(you_46262, NM(1591), SITE(54318))); add(t85644, get(you_46262, NM(2089), SITE(54319))); }); (num(t85646) - num(({ Value t85645 = add(Value(wa_46267), get(me_46261, NM(1591), SITE(54320))); add(t85645, get(me_46261, NM(2089), SITE(54321))); }))); });
if (truthy(({ const Value t85647 = bracket_46263; !truthy(t85647) ? t85647 : Value(!truthy(soft9_46265)); }))) {
{
double ba_46276 = ({ Value t85648 = get(me_46261, NM(2290), SITE(54322)); (num(t85648) - num(get(me_46261, NM(2089), SITE(54323)))); }); double bb_46277 = ({ Value t85649 = get(you_46262, NM(2290), SITE(54324)); (num(t85649) - num(get(you_46262, NM(2089), SITE(54325)))); });
if (((ba_46276 > 0.000001) && (bb_46277 > 0.000001))) {
return f5773((ba_46276 < bb_46277), TX(3366), (ba_46276 - bb_46277));
}
if ((ba_46276 > 0.000001)) {
return f5773(false, TX(3367), ba_46276);
}
if ((bb_46277 > 0.000001)) {
return f5773(true, TX(3367), bb_46277);
}
}
}
return f5773((gap3_46271 > 0.0), TX(965), gap3_46271);
}
// ladderWithout 172839
Value f5781(Value s2_46304, Value cls_46305) { Globals& G = *now_; 
Value l_46306 = ({ const Value t85719[] = {s2_46304, f5775(s2_46304, cls_46305)}; call(G.shuffle_5713, undefined, t85719, uint32_t(2)); }); double n3_46307 = 0.0;
Value got_46308 = Value(object());
(void)({ const Value t85720 = l_46306; ({ const Value t85721[] = {Value(function(w5782, "", 1, {got_46308}, 2))}; invoke(t85720, NM(21), SITE(54368), t85721, uint32_t(1)); }); });
while (less(lengthOf(l_46306, SITE(54369)), Value(1.0), 1)) {
{
Value next3_46310 = Value(array());
{ double k_46311 = 0.0;
for (; ({ double t85723 = k_46311; less(Value(t85723), lengthOf(l_46306, SITE(54370)), 0); }); (void)(k_46311 = (k_46311 + 2.0))) {
{
Value w_46312 = (truthy(({ Value t85728 = l_46306; element(t85728, (k_46311 + 1.0)); })) ? ({ const Value t85724[] = {s2_46304, ({ Value t85725 = l_46306; element(t85725, k_46311); }), ({ Value t85726 = l_46306; element(t85726, (k_46311 + 1.0)); }), Value(true)}; call(G.beats_5826, undefined, t85724, uint32_t(4)); }) : ({ Value t85727 = l_46306; element(t85727, k_46311); }));
(void)({ const Value t85729 = got_46308; const Value t85730 = w_46312; const Value t85731 = element(t85729, t85730); const Value t85732 = add(t85731, Value(10.0)); put(t85729, t85730, t85732); t85732; });
(void)({ const Value t85733 = next3_46310; ({ const Value t85734[] = {w_46312}; invoke(t85733, NM(2), SITE(54371), t85734, uint32_t(1)); }); });
if (equal(lengthOf(l_46306, SITE(54372)), Value(2.0))) {
{
(void)({ const Value t85735 = got_46308; const Value t85736 = w_46312; const Value t85737 = element(t85735, t85736); const Value t85738 = add(t85737, Value(5.0)); put(t85735, t85736, t85738); t85738; });
(void)({ const Value t85739 = got_46308; const Value t85740 = (equal(w_46312, ({ Value t85745 = l_46306; element(t85745, k_46311); })) ? ({ Value t85743 = l_46306; element(t85743, (k_46311 + 1.0)); }) : ({ Value t85744 = l_46306; element(t85744, k_46311); })); const Value t85741 = element(t85739, t85740); const Value t85742 = add(t85741, Value(2.0)); put(t85739, t85740, t85742); t85742; });
}
}
}
} }
(void)(l_46306 = next3_46310);
(n3_46307 = (n3_46307 + 1.0));
}
}
for (Keys t85746(got_46308); t85746.next();) { Value id_46313 = t85746.now();
(void)({ const Value t85747[] = {s2_46304, cls_46305, id_46313, element(got_46308, id_46313)}; call(G.score_5827, undefined, t85747, uint32_t(4)); });
}
return element(l_46306, 0.0);
}
// drop4 173007
double f5807(Value f3_46388, Value v_46389, Value start3_46365) { 
return (looseEqual(v_46389, null) ? 0.0 : Jmax(0.0, (num(element(start3_46365, f3_46388)) - num(v_46389))));
}
// slow5 173007
Value f5808(Value part3_46390, double v_46391, Value c2_46355) { 
(void)({ const double t86137 = ({ double t86136 = Jmin(num(element(c2_46355, part3_46390)), 2.0); Jmax(t86136, (num(element(c2_46355, part3_46390)) - v_46391)); }); put(c2_46355, part3_46390, Value(t86137)); t86137; });
return undefined;
}
// function 174482
Value w5877(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46610 = c.fn->held_()[0]; const bool low__46628 = truthy(c.fn->held_()[1]);  Value id_46632 = c[0]; 
return Value((({ Value t86977 = get(element(get(s2_46610, NM(2165), SITE(55488)), id_46632), NM(143), SITE(55489)); less(t86977, ({ const Value t86976[] = {s2_46610}; call(G.stamp2_5819, undefined, t86976, uint32_t(1)); }), 2); }) && !truthy(({ const bool t86980 = low__46628; !t86980 ? Value(t86980) : ({ const Value t86979 = ({ const Value t86978[] = {get(element(G.RIVALS_5769, id_46632), NM(495), SITE(55490))}; call(G.noRoof_5923, undefined, t86978, uint32_t(1)); }); truthy(t86979) ? t86979 : Value(equal(id_46632, TX(2651))); }); }))));
}
// winter2 175192
Value f5941(Value s2_46896, Value k_46897) { Globals& G = *now_; 
Value w_46898 = element(made(SHAPE(977), {Value(function(w5942, "work", 0, {s2_46896}, 2)), Value(function(w5943, "build", 0, {s2_46896}, 2)), Value(function(w5946, "south", 0, {s2_46896}, 2))}), k_46897);
(void)({ const Value t88163[] = {w_46898, TX(3908)}; call(G.need2_5892, undefined, t88163, uint32_t(2)); });
(void)call(w_46898, undefined, nullptr, uint32_t(0));
(void)({ const Value t88164 = null; set(s2_46896, NM(159), t88164, SITE(56796)); t88164; });
({ const Value t88165 = s2_46896; const Value t88167 = get(t88165, NM(678), SITE(56797)); const double t88168 = (num(t88167) + 1.0); set(t88165, NM(678), Value(t88168), SITE(56798)); t88168; });
(void)({ const double t88169 = 1.0; set(s2_46896, NM(2120), Value(t88169), SITE(56799)); t88169; });
(void)({ const Value t88170 = Value(object()); set(s2_46896, NM(2163), t88170, SITE(56800)); t88170; });
(void)({ const Value t88173 = ({ const Value t88171 = global(NM(50), SITE(56801)); ({ const Value t88172[] = {G.CLASSES_5752}; invoke(t88171, NM(112), SITE(56802), t88172, uint32_t(1)); }); }); ({ const Value t88174[] = {Value(function(w5948, "", 1, {s2_46896}, 2))}; invoke(t88173, NM(21), SITE(56803), t88174, uint32_t(1)); }); });
for (Keys t88175(get(s2_46896, NM(2165), SITE(56804))); t88175.next();) { Value id_46912 = t88175.now();
{
Value m3_46913 = element(get(s2_46896, NM(2165), SITE(56805)), id_46912);
(void)({ const Value t88176 = get(element(G.RIVALS_5769, id_46912), NM(2232), SITE(56806)); set(m3_46913, NM(2232), t88176, SITE(56807)); t88176; });
(void)({ const double t88177 = 0.0; set(m3_46913, NM(143), Value(t88177), SITE(56808)); t88177; });
(void)({ const double t88178 = 0.0; set(m3_46913, NM(2283), Value(t88178), SITE(56809)); t88178; });
(void)({ const double t88179 = 0.0; set(m3_46913, NM(2375), Value(t88179), SITE(56810)); t88179; });
(void)({ const double t88180 = Jmax(0.0, (num(get(m3_46913, NM(2281), SITE(56811))) - 1.0)); set(m3_46913, NM(2281), Value(t88180), SITE(56812)); t88180; });
}
}
(void)({ const double t88181 = Jmax(0.0, (num(get(s2_46896, NM(2270), SITE(56813))) - 1.0)); set(s2_46896, NM(2270), Value(t88181), SITE(56814)); t88181; });
(void)({ const double t88182 = 0.0; set(s2_46896, NM(2271), Value(t88182), SITE(56815)); t88182; });
(void)({ const Value t88183 = Value(array()); set(s2_46896, NM(2144), t88183, SITE(56816)); t88183; });
(void)({ const Value t88184 = Value(array()); set(s2_46896, NM(2143), t88184, SITE(56817)); t88184; });
(void)({ const double t88185 = 0.0; set(s2_46896, NM(2276), Value(t88185), SITE(56818)); t88185; });
for (Walk t88186(get(s2_46896, NM(1508), SITE(56819))); t88186.next();) { Value c2_46914 = t88186.now();
{
(void)({ const double t88187 = 0.0; set(c2_46914, NM(143), Value(t88187), SITE(56820)); t88187; });
(void)({ const Value t88188 = null; set(c2_46914, NM(2097), t88188, SITE(56821)); t88188; });
(void)eraseName(c2_46914, NM(2318));
if (truthy(({ const Value t88189 = get(c2_46914, NM(2132), SITE(56822)); !truthy(t88189) ? t88189 : Value(!equal(get(get(c2_46914, NM(2132), SITE(56823)), NM(478), SITE(56824)), TX(3018))); }))) {
(void)({ Value t88191 = get(c2_46914, NM(2132), SITE(56827)); ({ const double t88190 = Jmax(1.0, num(get(get(c2_46914, NM(2132), SITE(56825)), NM(12), SITE(56826)))); set(t88191, NM(12), Value(t88190), SITE(56828)); t88190; }); });
}
}
}
for (Walk t88192(({ const Value t88193 = global(NM(50), SITE(56829)); ({ const Value t88194[] = {get(s2_46896, NM(2142), SITE(56830))}; invoke(t88193, NM(112), SITE(56831), t88194, uint32_t(1)); }); })); t88192.next();) { Value x_46915 = t88192.now();
if (truthy(({ const Value t88197 = ({ const Value t88195 = x_46915; ({ const Value t88196[] = {TX(3057)}; invoke(t88195, NM(201), SITE(56832), t88196, uint32_t(1)); }); }); !truthy(t88197) ? t88197 : Value(!equal(x_46915, TX(3909))); }))) {
(void)eraseAt(get(s2_46896, NM(2142), SITE(56833)), x_46915);
}
}
(void)f5821(s2_46896);
(void)({ const Value t88198[] = {s2_46896, glue({TX(3910), get(s2_46896, NM(678), SITE(56834)), TX(3037), ({ const Value t88199[] = {s2_46896, TX(2864), listed({TX(3911), TX(3912), TX(3913)})}; call(G.say3_5714, undefined, t88199, uint32_t(3)); })})}; call(G.note_5782, undefined, t88198, uint32_t(2)); });
return undefined;
}
// function 175340
Value w5968(const Call& c) { (void)c;     Value x_46962 = c[0]; 
return Value(!truthy(({ const Value t88516 = regex(TX(3968), ""); ({ const Value t88517[] = {x_46962}; invoke(t88516, NM(72), SITE(57093), t88517, uint32_t(1)); }); })));
}
// put7 177012
Value f6086(Value id_47372, Value x_47373, double y_47374, Value on14_47375, Value more8_47376, Value W9_47363) { Globals& G = *now_; 
const Value t89470 = listOf(({ const Value t89469 = ({ const Value t89468 = ({ Value t89461; t89461 = ({ const Value t89462 = more8_47376; if (t89462.none()) goto L89460; get(t89462, NM(111), SITE(57751)); }); L89460: t89461; }); truthy(t89468) ? t89468 : ({ Value t89467 = G.SIZE4_6016; element(t89467, ({ const Value t89466 = ({ Value t89464; t89464 = ({ const Value t89465 = more8_47376; if (t89465.none()) goto L89463; get(t89465, NM(2393), SITE(57752)); }); L89463: t89464; }); truthy(t89466) ? t89466 : id_47372; })); }); }); truthy(t89469) ? t89469 : listed({Value(0.3), Value(0.3)}); })); Value w_47377 = element(t89470, 0.0); Value h4_47378 = element(t89470, 1.0);
(void)({ const Value t89471 = W9_47363; ({ const Value t89472[] = {({ Obj* t89473 = object(7); t89473->put(NM(80), id_47372); t89473->put(NM(7), x_47373); t89473->put(NM(8), Value(y_47374)); t89473->put(NM(4), w_47377); t89473->put(NM(140), h4_47378); t89473->put(NM(220), on14_47375); copyInto(t89473, more8_47376); Value{t89473}; })}; invoke(t89471, NM(2), SITE(57753), t89472, uint32_t(1)); }); });
return undefined;
}
// function 177859
Value w6167(const Call& c) { (void)c;   const Value r4_47668 = c.fn->held_()[0];  Value p3_47672 = c[0]; 
return ({ const Value t90117 = p3_47672; ({ const Value t90118[] = {Value((-0.005)), Value((num(r4_47668) - 0.003)), Value(0.01), Value(0.011), TX(4352), Value(0.0)}; invoke(t90117, NM(61), SITE(58118), t90118, uint32_t(6)); }); });
}
// function 177893
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47581 = c.fn->held_()[0];  Value p2_47682 = c[0]; 
return ({ const Value t90146[] = {p2_47682, made(SHAPE(1017), {get(s2_47581, NM(167), SITE(58132))})}; call(G.under9_6079, undefined, t90146, uint32_t(2)); });
}
// garden2 178000
Value f6177(Value p_47688, double w_47689, double h4_47690, Value s2_47691, Value t_47692) { Globals& G = *now_; 
Value d_47693 = ({ const Value t90163[] = {({ const Value t90164 = get(s2_47691, NM(488), SITE(58137)); !t90164.none() ? t90164 : Value(14.0); })}; call(G.dayOf4_5991, undefined, t90163, uint32_t(1)); }); Value wet7_47694 = ({ const Value t90165 = get(s2_47691, NM(754), SITE(58138)); truthy(t90165) ? t90165 : Value(0.0); }); Value up6_47696 = ({ const Value t90166[] = {({ const Value t90167[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47693}; call(G.mixc16_6092, undefined, t90167, uint32_t(3)); }), ({ const Value t90168 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90169[] = {Value(function(w6180, "", 1, {d_47693}, 2))}; invoke(t90168, NM(16), SITE(58139), t90169, uint32_t(1)); }); }), Value((truthy(wet7_47694) ? 0.7 : 0.0))}; call(G.mixc16_6092, undefined, t90166, uint32_t(3)); }); Value lo_47697 = ({ const Value t90170[] = {({ const Value t90171[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47693}; call(G.mixc16_6092, undefined, t90171, uint32_t(3)); }), ({ const Value t90172 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90173[] = {Value(function(w6181, "", 1, {d_47693}, 2))}; invoke(t90172, NM(16), SITE(58140), t90173, uint32_t(1)); }); }), Value((truthy(wet7_47694) ? 0.7 : 0.0))}; call(G.mixc16_6092, undefined, t90170, uint32_t(3)); }); Value z_47698 = get(s2_47691, NM(1460), SITE(58141));
(void)({ const Value t90174 = p_47688; ({ const Value t90175[] = {Value(0.0), Value(0.0), Value(w_47689), Value(h4_47690), Value(function(w6182, "", 1, {Value(w_47689), Value(h4_47690), lo_47697, up6_47696, wet7_47694, z_47698, t_47692, s2_47691, d_47693}, 2))}; invoke(t90174, NM(121), SITE(58142), t90175, uint32_t(5)); }); });
for (Walk t90176(listed({Value(1.0), Value(2.0)})); t90176.next();) { Value a2_47726 = t90176.now();
(void)({ const Value t90177 = p_47688; ({ const Value t90178[] = {Value((((w_47689 * num(a2_47726)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47690), TX(4338), Value(0.0)}; invoke(t90177, NM(61), SITE(58143), t90178, uint32_t(6)); }); });
}
for (Walk t90179(listed({Value(1.0), Value(2.0), Value(3.0)})); t90179.next();) { Value b_47727 = t90179.now();
(void)({ const Value t90180 = p_47688; ({ const Value t90181[] = {Value(0.0), Value(({ double t90182 = ((h4_47690 * num(b_47727)) / 4.0); (t90182 - (equal(b_47727, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47689), Value((equal(b_47727, Value(2.0)) ? 0.04 : 0.022)), TX(4338), Value(0.0)}; invoke(t90180, NM(61), SITE(58144), t90181, uint32_t(6)); }); });
}
(void)({ const Value t90183 = p_47688; ({ const Value t90184[] = {listed({listed({Value(0.05), Value((h4_47690 * 0.95))}), listed({Value(0.16), Value((h4_47690 * 0.6))})}), TX(4365), Value(0.04)}; invoke(t90183, NM(117), SITE(58145), t90184, uint32_t(3)); }); });
return undefined;
}
// function 178031
Value w6188(const Call& c) { (void)c;     Value p3_47719 = c[0]; 
(void)({ const Value t90264 = p3_47719; ({ const Value t90265[] = {Value(0.0), Value(0.08), Value(0.08), TX(4379), TX(4352), Value(0.005)}; invoke(t90264, NM(171), SITE(58177), t90265, uint32_t(6)); }); });
(void)({ const Value t90266 = p3_47719; ({ const Value t90267[] = {Value(0.0), Value(0.2), Value(0.055), TX(4379), TX(4352), Value(0.005)}; invoke(t90266, NM(171), SITE(58178), t90267, uint32_t(6)); }); });
(void)({ const Value t90268 = p3_47719; ({ const Value t90269[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4293), Value(0.0)}; invoke(t90268, NM(61), SITE(58179), t90269, uint32_t(6)); }); });
(void)({ const Value t90270 = p3_47719; ({ const Value t90271[] = {Value(0.02), Value(0.2), Value(function(w6189, "", 1, {}, 2)), Value((-1.5))}; invoke(t90270, NM(664), SITE(58180), t90271, uint32_t(4)); }); });
return undefined;
}
// function 178625
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_47869 = c.fn->held_()[0];  Value p2_47882 = c[0]; 
(void)({ const Value t90584 = p2_47882; ({ const Value t90585[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t90584, NM(524), SITE(58390), t90585, uint32_t(5)); }); });
(void)({ const Value t90586 = p2_47882; ({ const Value t90587[] = {Value(0.0), Value(0.0), Value(0.14), TX(4408), Value(0.0)}; invoke(t90586, NM(171), SITE(58391), t90587, uint32_t(5)); }); });
(void)({ const Value t90588 = p2_47882; ({ const Value t90589[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t90590[] = {up6_47869}; call(G.css11_6127, undefined, t90590, uint32_t(1)); }), Value(0.0)}; invoke(t90588, NM(171), SITE(58392), t90589, uint32_t(5)); }); });
return undefined;
}
// function 181012
Value w6473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48601 = c[0]; 
return ({ const Value t92566[] = {p2_48601, Value(0.44)}; call(G.sack_2488, undefined, t92566, uint32_t(2)); });
}
// push 181032
Value f6477(Value t_48616, double hit3_48610) { Globals& G = *now_; 
return (less(t_48616, Value(hit3_48610), 0) ? Value(0.0) : ({ const Value t92598[] = {Value(((f6476(t_48616, hit3_48610) * 1.6) + 0.05))}; call(G.clamp49_6187, undefined, t92598, uint32_t(1)); }));
}
// haggle 184199
Value f6677(Value c2_49446, Value d_49447) { Globals& G = *now_; 
const Value t94103 = c2_49446; needObject(t94103); Value P15_49448 = get(t94103, NM(876), SITE(60472)); Value G22_49449 = get(t94103, NM(703), SITE(60473)); Value q2_49450 = ({ Value t94104 = G.SELLERS_6343; element(t94104, get(d_49447, NM(123), SITE(60474))); }); Value a2_49451 = ({ const Value t94105[] = {P15_49448}; call(G.spot5_6345, undefined, t94105, uint32_t(1)); }); double say6_49452 = 2.6; bool shut3_49453 = equal(get(d_49447, NM(101), SITE(60475)), TX(4860)); double len3_49454 = (shut3_49453 ? 9.6 : (equal(get(d_49447, NM(101), SITE(60476)), TX(4861)) ? 7.6 : 6.4)); Value door5_49455 = add(get(P15_49448, NM(186), SITE(60477)), Value(0.1)); Value line10_49456 = ({ Value t94106 = made(SHAPE(1161), {TX(4862), TX(4863), TX(4864), TX(4865)}); element(t94106, get(d_49447, NM(101), SITE(60478))); }); Value s2_49457 = ({ const Value t94107[] = {get(q2_49450, NM(425), SITE(60479)), add(a2_49451, Value(1.0))}; construct(G.Way2_6032, t94107, uint32_t(2)); });
(void)({ const Value t94110 = ({ const Value t94108 = s2_49457; ({ const Value t94109[] = {Value((-1.0))}; invoke(t94108, NM(169), SITE(60480), t94109, uint32_t(1)); }); }); ({ const Value t94111[] = {TX(1396), Value(say6_49452)}; invoke(t94110, NM(1131), SITE(60481), t94111, uint32_t(2)); }); });
if (shut3_49453) {
(void)({ const Value t94116 = ({ const Value t94114 = ({ const Value t94112 = s2_49457; ({ const Value t94113[] = {TX(925), Value(0.9)}; invoke(t94112, NM(1131), SITE(60482), t94113, uint32_t(2)); }); }); ({ const Value t94115[] = {door5_49455, Value(1.7)}; invoke(t94114, NM(1127), SITE(60483), t94115, uint32_t(2)); }); }); ({ const Value t94117[] = {Value(1.0)}; invoke(t94116, NM(101), SITE(60484), t94117, uint32_t(1)); }); });
} else {
(void)({ const Value t94120 = ({ const Value t94118 = s2_49457; ({ const Value t94119[] = {(equal(get(d_49447, NM(101), SITE(60486)), TX(4866)) ? TX(1237) : (equal(get(d_49447, NM(101), SITE(60485)), TX(4861)) ? TX(1183) : TX(1396))), Value(9.0), (equal(get(d_49447, NM(101), SITE(60487)), TX(4861)) ? made(SHAPE(181), {TX(498)}) : Value(object()))}; invoke(t94118, NM(1131), SITE(60488), t94119, uint32_t(3)); }); }); invoke(t94120, NM(101), SITE(60489), nullptr, uint32_t(0)); });
}
Value in__49458 = get(s2_49457, NM(174), SITE(60490)); Value y_49459 = G.man_8320;
return made(SHAPE(1076), {Value(len3_49454), ({ const Value t94121[] = {P15_49448, G22_49449}; call(G.look5_6346, undefined, t94121, uint32_t(2)); }), listed({listed({Value((shut3_49453 ? (say6_49452 + 0.1) : say6_49452)), get(q2_49450, NM(425), SITE(60491)), line10_49456})}), ({ Arr* t94122 = array(2); t94122->push(listed({Value(0.1), TX(4703), Value(0.0), Value(0.5), Value(len3_49454)})); spread(t94122, (shut3_49453 ? listed({listed({add(in__49458, Value(1.88)), TX(1505), Value(0.0), Value(0.5)}), listed({add(in__49458, Value(2.64)), TX(597), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94122}; }), Value(function(w6678, "at", 1, {y_49459, a2_49451, Value(say6_49452), d_49447, Value(shut3_49453), in__49458, q2_49450, c2_49446, G22_49449, s2_49457, P15_49448}, 0))});
}
// function 188821
Value w6771(const Call& c) { (void)c;   const double W9_49839 = num(c.fn->held_()[0]); const Value fat_49838 = c.fn->held_()[1]; const Value c2_49840 = c.fn->held_()[2]; const double lw_49841 = num(c.fn->held_()[3]); const Value f3_49833 = c.fn->held_()[4];  Value p3_49853 = c[0]; 
(void)({ const Value t94920 = p3_49853; ({ const Value t94921[] = {glue({TX(5000), Value(((-0.225) * W9_49839)), TX(4228), Value(((-0.27) * W9_49839)), TX(5001), Value(((-0.25) * W9_49839)), TX(5002), Value(((0.2 * W9_49839) + (0.1 * num(fat_49838)))), TX(393), Value(((0.21 * W9_49839) + (0.13 * num(fat_49838)))), TX(5003), Value(((0.17 * W9_49839) + (0.06 * num(fat_49838)))), TX(5004), Value((0.15 * W9_49839)), TX(5005)}), c2_49840, Value(1.0), Value(lw_49841)}; invoke(t94920, NM(550), SITE(61139), t94921, uint32_t(4)); }); });
(void)({ const Value t94922 = p3_49853; ({ const Value t94923[] = {glue({TX(5000), Value(((-0.225) * W9_49839)), TX(4228), Value(((-0.27) * W9_49839)), TX(5001), Value(((-0.25) * W9_49839)), TX(5002), Value(((-0.12) * W9_49839)), TX(393), Value(((-0.13) * W9_49839)), TX(5001), Value(((-0.09) * W9_49839)), TX(5006)}), TX(5007), Value(0.0)}; invoke(t94922, NM(550), SITE(61140), t94923, uint32_t(3)); }); });
if (!equal(get(f3_49833, NM(176), SITE(61141)), c2_49840)) {
(void)({ const Value t94924 = p3_49853; ({ const Value t94925[] = {glue({TX(5008), Value(((0.18 * W9_49839) + (0.08 * num(fat_49838)))), TX(5009), Value(((0.18 * W9_49839) + (0.06 * num(fat_49838)))), TX(5010), Value((0.15 * W9_49839)), TX(5011)}), get(f3_49833, NM(176), SITE(61142)), TX(5012), Value(0.003)}; invoke(t94924, NM(550), SITE(61143), t94925, uint32_t(4)); }); });
}
if (truthy(get(f3_49833, NM(2510), SITE(61144)))) {
(void)({ const Value t94926 = p3_49853; ({ const Value t94927[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_49833, NM(2510), SITE(61145)), Value(0.022)}; invoke(t94926, NM(117), SITE(61146), t94927, uint32_t(3)); }); });
}
if (truthy(get(f3_49833, NM(892), SITE(61147)))) {
(void)({ const Value t94928 = p3_49853; ({ const Value t94929[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_49833, NM(892), SITE(61148)), Value(1.0), Value(0.003)}; invoke(t94928, NM(124), SITE(61149), t94929, uint32_t(4)); }); });
}
return undefined;
}
// DAWN 190188
Value f6786(double go4_49901) { 
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_49901 == 1.0) ? listed({listed({Value(0.3), TX(1583), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5029), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5029), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5030), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5031), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6787, "back", 3, {}, 2)), Value(function(w6788, "live", 3, {Value(go4_49901)}, 2))});
}
// function 196166
Value w6877(const Call& c) { (void)c;     Value q2_50176 = c[0]; 
return get(q2_50176, NM(495), SITE(62505));
}
// channels 548
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50518 = c[0]; 
return ({ const Value t98060 = ({ const Value t98059[] = {car3_50518}; call(G.metric_61, undefined, t98059, uint32_t(1)); }); ({ const Value t98061[] = {Value(function(w6993, "", 1, {}, 2))}; invoke(t98060, NM(16), SITE(64492), t98061, uint32_t(1)); }); });
}
// function 1780
Value w7180(const Call& c) { (void)c;   const Value clamp64_51170 = c.fn->held_()[0]; const Value p_51373 = c.fn->held_()[1];  Value f3_51378 = c[0]; Value i_51379 = c[1]; 
double x_51380 = ({ double t99894 = ((-119.0) + (num(i_51379) * 66.0)); (t99894 + (40.0 * num(({ const Value t99893[] = {f3_51378}; call(clamp64_51170, undefined, t99893, uint32_t(1)); })))); });
(void)({ const Value t99895 = p_51373; ({ const Value t99896[] = {TX(5632), Value(2.4), Value(x_51380), Value(71.0), Value(x_51380), Value(83.0)}; invoke(t99895, NM(49), SITE(66006), t99896, uint32_t(6)); }); });
return undefined;
}
// function 2326
Value w7215(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51632 = c.fn->held_()[0]; const Value N8_51637 = c.fn->held_()[1];  Value f3_51641 = c[0]; Value i_51642 = c[1]; 
return ({ const Value t100671 = p_51632; ({ const Value t100672[] = {element(element(get(self, NM(1253), SITE(66457)), i_51642), 0.0), element(element(get(self, NM(1253), SITE(66458)), i_51642), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_51641, N8_51637}; invoke(t100671, NM(2737), SITE(66459), t100672, uint32_t(7)); }); });
}
// bodyOf 3731
Value w7337(const Call& c) { Globals& G = *now_; (void)c;     Value i_52517 = c[0]; 
return (truthy(({ const bool t102807 = less(i_52517, Value((-10.0)), 0); !t102807 ? Value(t102807) : element(G.ROWS_126, i_52517); })) ? element(element(G.ROWS_126, i_52517), 0.0) : i_52517);
}
// function 4549
Value w7367(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52697 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52698 = c.fn->held_()[1]; const Value py2_52699 = c.fn->held_()[2]; const Value h4_52700 = c.fn->held_()[3]; const Value on14_52701 = c.fn->held_()[4]; const Value o_52703 = c.fn->held_()[5];   
return ({ const Value t103112 = self; ({ const Value t103113[] = {s2_52697->v, px3_52698, py2_52699, h4_52700, on14_52701, null, o_52703}; invoke(t103112, NM(343), SITE(67905), t103113, uint32_t(7)); }); });
}
// poly 4681
Value w7379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52788 = c[0]; Value r4_52789 = c[1]; Value c2_52790 = c[2]; Value e_52791 = c[3]; Value t103229 = c[4]; if (t103229.undef()) t103229 = Value(1.0); Value ew_52792 = t103229; 
Value x_52793 = get(self, NM(7), SITE(67985));
(void)({ const Value t103230 = self; ({ const Value t103231[] = {q2_52788, r4_52789}; invoke(t103230, NM(314), SITE(67986), t103231, uint32_t(2)); }); });
if (truthy(c2_52790)) {
{
(void)({ const Value t103232 = c2_52790; set(x_52793, NM(27), t103232, SITE(67987)); t103232; });
(void)({ const Value t103233 = x_52793; invoke(t103233, NM(204), SITE(67988), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52791)) {
{
(void)({ const Value t103234 = e_52791; set(x_52793, NM(289), t103234, SITE(67989)); t103234; });
(void)({ const Value t103235 = ew_52792; set(x_52793, NM(290), t103235, SITE(67990)); t103235; });
(void)({ const Value t103236 = x_52793; invoke(t103236, NM(291), SITE(67991), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// chrome 4699
Value w7382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52802 = c[0]; Value py2_52803 = c[1]; Value r4_52804 = c[2]; 
if (truthy(get(self, NM(607), SITE(67997)))) {
return TX(5794);
}
Value g_52805 = ({ const Value t103243 = get(self, NM(7), SITE(67998)); ({ const Value t103244[] = {Value((num(px3_52802) - (num(r4_52804) * 0.6))), Value((num(py2_52803) - num(r4_52804))), add(px3_52802, Value((num(r4_52804) * 0.6))), add(py2_52803, r4_52804)}; invoke(t103243, NM(301), SITE(67999), t103244, uint32_t(4)); }); });
(void)({ const Value t103245 = listed({listed({Value(0.0), TX(2892)}), listed({Value(0.2), TX(6145)}), listed({Value(0.42), TX(6146)}), listed({Value(0.55), TX(6004)}), listed({Value(0.74), TX(6147)}), listed({Value(1.0), TX(5995)})}); ({ const Value t103246[] = {Value(function(w7383, "", 1, {g_52805}, 2))}; invoke(t103245, NM(21), SITE(68000), t103246, uint32_t(1)); }); });
return g_52805;
}
// two 5014
Value w7437(const Call& c) { (void)c;     Value D11_53066 = c[0]; 
return (equal(get(get(D11_53066, NM(1137), SITE(68321)), NM(2058), SITE(68322)), TX(1326)) ? TX(6160) : TX(5501));
}
// clip2 5923
Value f7504(Value c2_53432, Value x_53428) { Globals& G = *now_; 
(void)({ const Value t105116 = c2_53432; set(x_53428, NM(289), t105116, SITE(69198)); t105116; });
(void)({ const double t105117 = 2.6; set(x_53428, NM(290), Value(t105117), SITE(69199)); t105117; });
(void)({ const Value t105118 = TX(225); set(x_53428, NM(303), t105118, SITE(69200)); t105118; });
(void)({ const Value t105119 = x_53428; invoke(t105119, NM(119), SITE(69201), nullptr, uint32_t(0)); });
(void)({ const Value t105120 = x_53428; ({ const Value t105121[] = {Value(22.0), Value(3.0)}; invoke(t105120, NM(326), SITE(69202), t105121, uint32_t(2)); }); });
(void)({ const Value t105122 = x_53428; ({ const Value t105123[] = {Value(56.0), Value(3.0)}; invoke(t105122, NM(276), SITE(69203), t105123, uint32_t(2)); }); });
(void)({ const Value t105124 = x_53428; ({ const Value t105125[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105124, NM(275), SITE(69204), t105125, uint32_t(6)); }); });
(void)({ const Value t105126 = x_53428; ({ const Value t105127[] = {Value((-12.0)), Value((-4.2))}; invoke(t105126, NM(276), SITE(69205), t105127, uint32_t(2)); }); });
(void)({ const Value t105128 = x_53428; ({ const Value t105129[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105128, NM(275), SITE(69206), t105129, uint32_t(6)); }); });
(void)({ const Value t105130 = x_53428; ({ const Value t105131[] = {Value(68.0), Value(6.2)}; invoke(t105130, NM(276), SITE(69207), t105131, uint32_t(2)); }); });
(void)({ const Value t105132 = x_53428; invoke(t105132, NM(291), SITE(69208), nullptr, uint32_t(0)); });
return undefined;
}
// arc 6188
Value w7521(const Call& c) { (void)c;     Value p_53548 = c[0]; Value S44_53549 = c[1]; Value col_53550 = c[2]; 
{ double i_53551 = 0.0;
for (; (i_53551 < 50.0); (i_53551 = (i_53551 + 1.0))) {
{
Value c2_53552 = ({ const Value t105488[] = {Value(({ double t105489 = ((i_53551 + 0.5) / 50.0); (t105489 * num(get(S44_53549, NM(130), SITE(69426)))); }))}; call(col_53550, undefined, t105488, uint32_t(1)); });
if (truthy(c2_53552)) {
(void)({ const Value t105490 = p_53548; ({ const Value t105491[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53552, add(({ const Value t105492 = p_53548; ({ const Value t105493[] = {S44_53549, Value(({ double t105494 = (i_53551 / 50.0); (t105494 * num(get(S44_53549, NM(130), SITE(69427)))); }))}; invoke(t105492, NM(1502), SITE(69428), t105493, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105495 = p_53548; ({ const Value t105496[] = {S44_53549, Value(({ double t105497 = ((i_53551 + 1.0) / 50.0); (t105497 * num(get(S44_53549, NM(130), SITE(69429)))); }))}; invoke(t105495, NM(1502), SITE(69430), t105496, uint32_t(2)); }); })) - 0.012))}; invoke(t105490, NM(48), SITE(69431), t105491, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6496
Value w7562(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53703 = c.fn->held_()[0]; const Value S44_53701 = c.fn->held_()[1]; const Value p_53700 = c.fn->held_()[2];  Value i_53711 = c[0]; Value f3_53712 = c[1]; 
if (truthy(({ const Value t105950 = v_53703; ({ const Value t105951[] = {Value((num(f3_53712) * num(get(S44_53701, NM(130), SITE(69736)))))}; invoke(t105950, NM(66), SITE(69737), t105951, uint32_t(1)); }); }))) {
(void)({ const Value t105952 = self; ({ const Value t105953[] = {p_53700, Value((-1.0)), f3_53712, (({ double t105954 = (num(f3_53712) * num(get(S44_53701, NM(130), SITE(69738)))); less(Value(t105954), get(S44_53701, NM(24), SITE(69739)), 3); }) ? TX(5563) : TX(6583))}; invoke(t105952, NM(1726), SITE(69740), t105953, uint32_t(4)); }); });
}
return undefined;
}
// function 6572
Value w7573(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53738 = c.fn->held_()[0]; const Value S44_53739 = c.fn->held_()[1];  Value i_53744 = c[0]; Value f3_53745 = c[1]; 
return ({ const Value t106057 = self; ({ const Value t106058[] = {p_53738, f3_53745, (({ double t106059 = (num(f3_53745) * num(get(S44_53739, NM(130), SITE(69811)))); less(Value(t106059), get(S44_53739, NM(24), SITE(69812)), 3); }) ? TX(6609) : TX(6610))}; invoke(t106057, NM(1726), SITE(69813), t106058, uint32_t(3)); }); });
}
// live 6897
Value w7608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53889 = c[0]; Value S44_53890 = c[1]; Value D11_53891 = c[2]; Value v_53892 = c[3]; 
(void)({ const Value t106517 = self; ({ const Value t106518[] = {p_53889, S44_53890, Value(function(w7609, "", 1, {v_53892, S44_53890}, 2))}; invoke(t106517, NM(275), SITE(70126), t106518, uint32_t(3)); }); });
(void)({ const Value t106519 = p_53889; ({ const Value t106520[] = {get(v_53892, NM(1110), SITE(70127)), Value((-2.0)), Value(18.0), Value(46.0), TX(6683), TX(6682), made(SHAPE(1300), {Value(3.0), Value(96.0)})}; invoke(t106519, NM(2738), SITE(70128), t106520, uint32_t(7)); }); });
(void)({ const Value t106521 = p_53889; ({ const Value t106522[] = {get(v_53892, NM(2739), SITE(70129)), Value(80.0), Value(36.0), Value(9.4), TX(6679), made(SHAPE(1299), {Value(40.0)})}; invoke(t106521, NM(39), SITE(70130), t106522, uint32_t(6)); }); });
(void)({ const Value t106523 = p_53889; ({ const Value t106524[] = {get(v_53892, NM(38), SITE(70131)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t106525 = v_53892; ({ const Value t106526[] = {TX(6683), TX(6684)}; invoke(t106525, NM(190), SITE(70132), t106526, uint32_t(2)); }); }), TX(6682)}; invoke(t106523, NM(2738), SITE(70133), t106524, uint32_t(6)); }); });
Value t_53893 = get(v_53892, NM(174), SITE(70134));
for (Walk t106527(listed({listed({Value((-110.0)), ({ const Value t106529[] = {t_53893}; call(G.oilT_155, undefined, t106529, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t106530[] = {t_53893, D11_53891}; call(G.fuel_157, undefined, t106530, uint32_t(2)); })})})); t106527.next();) { const Value t106528 = listOf(t106527.now()); Value x_53895 = element(t106528, 0.0); Value f3_53896 = element(t106528, 1.0);
(void)({ const Value t106531[] = {Value(12.0), Value(function(w7610, "", 2, {p_53889, x_53895, v_53892, f3_53896}, 2))}; call(G.rowOf_175, undefined, t106531, uint32_t(2)); });
}
return undefined;
}
// function 7858
Value w7707(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54398 = c.fn->held_()[0];  const Value t107607 = listOf(c[0]); Value k_54410 = element(t107607, 0.0); Value f3_54411 = element(t107607, 1.0); Value hot3_54412 = element(t107607, 2.0); Value m3_54413 = element(t107607, 3.0); 
double x_54414 = (num(m3_54413) * 13.6);
(void)({ const Value t107608 = p_54398; ({ const Value t107609[] = {k_54410, Value(x_54414), Value(6.6), Value(1.5), (truthy(hot3_54412) ? TX(6713) : TX(1868))}; invoke(t107608, NM(1622), SITE(71253), t107609, uint32_t(5)); }); });
(void)({ const Value t107610 = p_54398; ({ const Value t107611[] = {Value((x_54414 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2783)}; invoke(t107610, NM(120), SITE(71254), t107611, uint32_t(5)); }); });
(void)({ const Value t107612 = p_54398; ({ const Value t107613[] = {Value((x_54414 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t107614[] = {f3_54411}; call(G.clamp3_188, undefined, t107614, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t107615[] = {f3_54411}; call(G.clamp3_188, undefined, t107615, uint32_t(1)); })))), (truthy(hot3_54412) ? TX(6713) : TX(4067))}; invoke(t107612, NM(120), SITE(71255), t107613, uint32_t(5)); }); });
return undefined;
}
// function 8002
Value w7715(const Call& c) { (void)c;     Value c2_54441 = c[0]; 
return ({ Arr* t107680 = array(4); t107680->push(get(c2_54441, NM(7), SITE(71301))); t107680->push(get(c2_54441, NM(8), SITE(71302))); t107680->push((truthy(get(c2_54441, NM(1090), SITE(71304))) ? Value(1.4) : get(c2_54441, NM(61), SITE(71303)))); spread(t107680, (truthy(get(c2_54441, NM(1090), SITE(71306))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54441, NM(60), SITE(71305)))); Value{t107680}; });
}
// function 8007
Value w7720(const Call& c) { (void)c;     Value c2_54448 = c[0]; 
return ({ Value t107694 = get(c2_54448, NM(7), SITE(71320)); add(t107694, f7718(c2_54448)); });
}
// way 8619
Value w7798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72306))) ? TX(6794) : (truthy(({ const Value t108671 = ({ const Value t108670 = ({ const Value t108666 = regex(TX(6796), ""); ({ const Value t108667[] = {get(global(NM(2800), SITE(72298)), NM(662), SITE(72299))}; invoke(t108666, NM(72), SITE(72300), t108667, uint32_t(1)); }); }); !truthy(t108670) ? t108670 : ({ const Value t108668 = get(global(NM(2800), SITE(72301)), NM(2801), SITE(72302)); ({ const Value t108669[] = {TX(6797)}; invoke(t108668, NM(201), SITE(72303), t108669, uint32_t(1)); }); }); }); !truthy(t108671) ? t108671 : Value(!equal(get(global(NM(2800), SITE(72304)), NM(2802), SITE(72305)), TX(6798))); })) ? TX(6795) : (truthy(get(global(NM(421), SITE(72296)), NM(2799), SITE(72297))) ? TX(3552) : TX(2))));
}
// function 8634
Value w7801(const Call& c) { (void)c;   const Value o_54856 = c.fn->held_()[0]; const Value f3_54855 = c.fn->held_()[1];  Value a2_54857 = restArgs(c, 0); 
(void)({ Arr* t108721 = array(1); spread(t108721, a2_54857); const Value t108721r = call(o_54856, undefined, t108721->a, uint32_t(t108721->n)); keep(t108721); t108721r; });
{ try {
(void)({ const Value t108723[] = {({ const Value t108726 = ({ const Value t108724 = a2_54857; ({ const Value t108725[] = {Value(function(w7802, "", 1, {}, 2))}; invoke(t108724, NM(16), SITE(72352), t108725, uint32_t(1)); }); }); ({ const Value t108727[] = {TX(67)}; invoke(t108726, NM(17), SITE(72353), t108727, uint32_t(1)); }); })}; call(f3_54855, undefined, t108723, uint32_t(1)); });
}
 catch (Thrown& t108722) { (void)t108722; 
} }
return undefined;
}
// ground 9884
Value w7913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55245 = c[0]; Value X_55246 = c[1]; Value eye5_55247 = c[2]; Value k_55248 = c[3]; Value w_55249 = c[4]; Value y02_55250 = c[5]; Value y12_55251 = c[6]; Value col_55252 = c[7]; Value t109726 = c[8]; if (t109726.undef()) t109726 = Value(6.0); Value n3_55253 = t109726; 
double v_55254 = std::fabs(num(get(self, NM(296), SITE(73131)))); Value q2_55255 = ({ const Value t109727[] = {Value(v_55254), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t109727, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73132))) || less(q2_55255, Value(0.02), 0))) {
return undefined;
}
double sm_55256 = (v_55254 * 0.03);
(void)({ const Value t109728 = col_55252; set(c2_55245, NM(289), t109728, SITE(73133)); t109728; });
(void)({ const double t109729 = 1.0; set(c2_55245, NM(290), Value(t109729), SITE(73134)); t109729; });
(void)({ const Value t109730 = c2_55245; const Value t109732 = get(t109730, NM(30), SITE(73135)); const double t109733 = (num(t109732) * num(q2_55255)); set(t109730, NM(30), Value(t109733), SITE(73136)); t109733; });
(void)({ const Value t109734 = c2_55245; invoke(t109734, NM(119), SITE(73137), nullptr, uint32_t(0)); });
{ double e_55257 = 0.0;
for (; less(Value(e_55257), n3_55253, 0); (e_55257 = (e_55257 + 1.0))) {
{
Value y_55258 = ({ const Value t109736[] = {y02_55250, y12_55251, Value(((e_55257 + 0.5) / num(n3_55253)))}; call(G.mix3_265, undefined, t109736, uint32_t(3)); }); double gap3_55259 = (6.0 + (1.7 * e_55257));
{ double i_55260 = (std::floor(((num(eye5_55247) - sm_55256) / gap3_55259)) - 1.0);
for (; ({ double t109738 = (i_55260 * gap3_55259); less(Value(t109738), add(add(eye5_55247, Value((num(w_55249) / num(k_55248)))), Value(sm_55256)), 0); }); (i_55260 = (i_55260 + 1.0))) {
{
Value r4_55261 = ({ const Value t109739[] = {Value(77.0), Value((1600.0 + e_55257)), Value(i_55260)}; call(G.hash_268, undefined, t109739, uint32_t(3)); });
if (less(r4_55261, Value(0.55), 1)) {
continue;
}
double m3_55262 = (({ double t109740 = i_55260; (t109740 + (num(r4_55261) / 0.55)); }) * gap3_55259); double l_55263 = (0.2 + (sm_55256 * (0.4 + (0.77 * num(({ const Value t109741[] = {Value(78.0), Value((1600.0 + e_55257)), Value(i_55260)}; call(G.hash_268, undefined, t109741, uint32_t(3)); }))))));
(void)({ const Value t109742 = c2_55245; ({ const Value t109743[] = {({ const Value t109744[] = {Value((m3_55262 - l_55263))}; call(X_55246, undefined, t109744, uint32_t(1)); }), y_55258}; invoke(t109742, NM(326), SITE(73138), t109743, uint32_t(2)); }); });
(void)({ const Value t109745 = c2_55245; ({ const Value t109746[] = {({ const Value t109747[] = {Value((m3_55262 + l_55263))}; call(X_55246, undefined, t109747, uint32_t(1)); }), y_55258}; invoke(t109745, NM(276), SITE(73139), t109746, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t109748 = c2_55245; invoke(t109748, NM(291), SITE(73140), nullptr, uint32_t(0)); });
(void)({ const Value t109749 = c2_55245; const Value t109751 = get(t109749, NM(30), SITE(73141)); const double t109752 = (num(t109751) / num(q2_55255)); set(t109749, NM(30), Value(t109752), SITE(73142)); t109752; });
return undefined;
}
// shade 11083
Value w8035(const Call& c) { (void)c;     Value P15_55988 = c[0]; Value d_55989 = c[1]; Value y02_55990 = c[2]; Value y12_55991 = c[3]; 
return ({ const Value t110870 = P15_55988; ({ const Value t110871[] = {d_55989, y02_55990, y12_55991, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110870, NM(127), SITE(73836), t110871, uint32_t(4)); }); });
}
// rear 11244
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56040 = c[0]; 
Value d_56041 = ({ const Value t111057[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111057, uint32_t(4)); });
(void)({ const Value t111058 = P15_56040; ({ const Value t111059[] = {d_56041, TX(120)}; invoke(t111058, NM(116), SITE(73891), t111059, uint32_t(2)); }); });
(void)({ const Value t111060[] = {P15_56040, d_56041, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111060, uint32_t(4)); });
(void)({ const Value t111061 = P15_56040; ({ const Value t111062[] = {({ const Value t111063[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111063, uint32_t(4)); }), G.GOLD__426}; invoke(t111061, NM(116), SITE(73892), t111062, uint32_t(2)); }); });
(void)({ const Value t111064 = P15_56040; ({ const Value t111065[] = {({ const Value t111066[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111066, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111064, NM(116), SITE(73893), t111065, uint32_t(3)); }); });
{ double x_56042 = (-42.0);
for (; (x_56042 < 46.0); (void)(x_56042 = (x_56042 + 12.0))) {
{
(void)({ const Value t111068 = P15_56040; ({ const Value t111069[] = {({ const Value t111070[] = {Value(x_56042), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111070, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111068, NM(117), SITE(73894), t111069, uint32_t(4)); }); });
}
} }
(void)({ const Value t111071 = P15_56040; ({ const Value t111072[] = {({ const Value t111073[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111073, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111071, NM(117), SITE(73895), t111072, uint32_t(4)); }); });
(void)({ const Value t111074[] = {P15_56040, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111074, uint32_t(5)); });
(void)({ const Value t111075 = P15_56040; ({ const Value t111076[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111075, NM(136), SITE(73896), t111076, uint32_t(4)); }); });
return undefined;
}
// bx3 11329
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56071 = c[0]; Value y02_56072 = c[1]; Value x12_56073 = c[2]; Value y12_56074 = c[3]; Value t111159 = c[4]; if (t111159.undef()) t111159 = Value(0.0); Value r4_56075 = t111159; 
return ({ const Value t111160[] = {listed({x02_56071, y02_56072, r4_56075}), listed({x12_56073, y02_56072, r4_56075}), listed({x12_56073, y12_56074, r4_56075}), listed({x02_56071, y12_56074, r4_56075})}; call(G.pp_444, undefined, t111160, uint32_t(4)); });
}
// nose 11577
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56173 = c[0]; 
Value d_56174 = ({ const Value t111334[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111334, uint32_t(5)); });
(void)({ const Value t111335[] = {P15_56173, d_56174, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111335, uint32_t(4)); });
(void)({ const Value t111336[] = {P15_56173, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111336, uint32_t(8)); });
(void)({ const Value t111337 = P15_56173; ({ const Value t111338[] = {d_56174, Value(1.0), TX(116), Value(0.8)}; invoke(t111337, NM(117), SITE(73965), t111338, uint32_t(4)); }); });
(void)f96(P15_56173, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111339 = P15_56173; ({ const Value t111340[] = {TX(143), ({ const Value t111341[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111341, uint32_t(5)); })}; invoke(t111339, NM(133), SITE(73966), t111340, uint32_t(2)); }); });
(void)({ const Value t111342 = P15_56173; ({ const Value t111343[] = {({ const Value t111344[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111344, uint32_t(4)); }), TX(119)}; invoke(t111342, NM(129), SITE(73967), t111343, uint32_t(2)); }); });
return undefined;
}
// nose 12594
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56357 = c[0]; 
Value f3_56358 = ({ const Value t112388[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112388, uint32_t(6)); });
(void)({ const Value t112389 = P15_56357; ({ const Value t112390[] = {f3_56358}; invoke(t112389, NM(116), SITE(74272), t112390, uint32_t(1)); }); });
(void)({ const Value t112391 = P15_56357; ({ const Value t112392[] = {f3_56358, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112391, NM(127), SITE(74273), t112392, uint32_t(4)); }); });
(void)({ const Value t112393 = P15_56357; ({ const Value t112394[] = {f3_56358, Value(0.7), TX(123), Value(0.7)}; invoke(t112393, NM(117), SITE(74274), t112394, uint32_t(4)); }); });
(void)({ const Value t112395 = P15_56357; ({ const Value t112396[] = {({ const Value t112397[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112397, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112395, NM(127), SITE(74275), t112396, uint32_t(4)); }); });
(void)({ const Value t112398 = P15_56357; ({ const Value t112399[] = {({ const Value t112400[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112400, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112398, NM(117), SITE(74276), t112399, uint32_t(4)); }); });
(void)f115(P15_56357, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112401 = P15_56357; ({ const Value t112402[] = {TX(7015), Value(1.4), TX(70), Value(0.9)}; invoke(t112401, NM(117), SITE(74277), t112402, uint32_t(4)); }); });
Value g_56359 = ({ const Value t112403[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112403, uint32_t(5)); });
(void)({ const Value t112404[] = {P15_56357, g_56359, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112404, uint32_t(4)); });
(void)({ const Value t112405[] = {P15_56357, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112405, uint32_t(9)); });
(void)({ const Value t112406 = P15_56357; ({ const Value t112407[] = {g_56359, Value(1.2), TX(119), Value(0.9)}; invoke(t112406, NM(117), SITE(74278), t112407, uint32_t(4)); }); });
(void)f96(P15_56357, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112408[] = {P15_56357, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112408, uint32_t(4)); });
(void)({ const Value t112409 = P15_56357; ({ const Value t112410[] = {TX(7016), ({ const Value t112411[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112411, uint32_t(3)); })}; invoke(t112409, NM(133), SITE(74279), t112410, uint32_t(2)); }); });
(void)({ const Value t112412 = P15_56357; ({ const Value t112413[] = {({ const Value t112414[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112414, uint32_t(5)); }), TX(119)}; invoke(t112412, NM(116), SITE(74280), t112413, uint32_t(2)); }); });
(void)({ const Value t112415 = P15_56357; ({ const Value t112416[] = {({ const Value t112417[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112417, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112415, NM(127), SITE(74281), t112416, uint32_t(4)); }); });
(void)({ const Value t112418 = P15_56357; ({ const Value t112419[] = {TX(7017), Value(3.2), TX(119), Value(1.0)}; invoke(t112418, NM(117), SITE(74282), t112419, uint32_t(4)); }); });
(void)({ const Value t112420 = P15_56357; ({ const Value t112421[] = {({ const Value t112422[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112422, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112420, NM(116), SITE(74283), t112421, uint32_t(3)); }); });
(void)({ const Value t112423 = P15_56357; ({ const Value t112424[] = {TX(7018), Value(3.0), TX(129), Value(0.7)}; invoke(t112423, NM(117), SITE(74284), t112424, uint32_t(4)); }); });
(void)({ const Value t112425[] = {P15_56357, Value(75.0), TX(121)}; call(G.plate_7227, undefined, t112425, uint32_t(3)); });
(void)({ const Value t112426 = P15_56357; ({ const Value t112427[] = {({ const Value t112428[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112428, uint32_t(5)); }), TX(119)}; invoke(t112426, NM(116), SITE(74285), t112427, uint32_t(2)); }); });
(void)({ const Value t112429 = P15_56357; ({ const Value t112430[] = {({ const Value t112431[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112431, uint32_t(5)); }), TX(119)}; invoke(t112429, NM(116), SITE(74286), t112430, uint32_t(2)); }); });
(void)({ const Value t112432[] = {P15_56357, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112432, uint32_t(6)); });
(void)({ const Value t112433 = P15_56357; ({ const Value t112434[] = {({ const Value t112435[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112435, uint32_t(5)); }), TX(119)}; invoke(t112433, NM(129), SITE(74287), t112434, uint32_t(2)); }); });
(void)({ const Value t112436 = P15_56357; ({ const Value t112437[] = {({ const Value t112438[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112438, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112436, NM(129), SITE(74288), t112437, uint32_t(3)); }); });
return undefined;
}
// nose 12646
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56361 = c[0]; 
(void)({ const Value t112464 = P15_56361; ({ const Value t112465[] = {({ const Value t112466[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx3_445, undefined, t112466, uint32_t(5)); }), TX(70), Value(0.06)}; invoke(t112464, NM(116), SITE(74295), t112465, uint32_t(3)); }); });
(void)({ const Value t112467[] = {P15_56361, ({ const Value t112468[] = {G.BOXC_502}; call(G.shell_450, undefined, t112468, uint32_t(1)); }), Value(function(w8169, "", 0, {P15_56361}, 2))}; call(G.inside3_452, undefined, t112467, uint32_t(3)); });
Value c2_56362 = ({ const Value t112469[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_444, undefined, t112469, uint32_t(10)); });
(void)({ const Value t112470 = P15_56361; ({ const Value t112471[] = {c2_56362}; invoke(t112470, NM(116), SITE(74296), t112471, uint32_t(1)); }); });
(void)({ const Value t112472 = P15_56361; ({ const Value t112473[] = {c2_56362, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t112472, NM(127), SITE(74297), t112473, uint32_t(4)); }); });
(void)({ const Value t112474 = P15_56361; ({ const Value t112475[] = {c2_56362, Value(0.6), TX(123), Value(0.6)}; invoke(t112474, NM(117), SITE(74298), t112475, uint32_t(4)); }); });
(void)({ const Value t112476[] = {P15_56361, ({ const Value t112477[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx3_445, undefined, t112477, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one_488, undefined, t112476, uint32_t(5)); });
(void)f115(P15_56361, listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}), undefined);
(void)({ const Value t112478 = P15_56361; ({ const Value t112479[] = {({ const Value t112480[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112480, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112478, NM(127), SITE(74299), t112479, uint32_t(4)); }); });
(void)({ const Value t112481 = P15_56361; ({ const Value t112482[] = {({ const Value t112483[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_447, undefined, t112483, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t112481, NM(117), SITE(74300), t112482, uint32_t(4)); }); });
Value d_56363 = ({ const Value t112484[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx3_445, undefined, t112484, uint32_t(5)); });
(void)({ const Value t112485[] = {P15_56361, d_56363, Value(98.0), Value(124.0)}; call(G.hole_470, undefined, t112485, uint32_t(4)); });
(void)({ const Value t112486[] = {P15_56361, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(129), Value(0.8), Value(1.8)}; call(G.slats_469, undefined, t112486, uint32_t(9)); });
(void)({ Value t112488 = ({ const Value t112487[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx3_445, undefined, t112487, uint32_t(5)); }); f97(P15_56361, t112488, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t112489 = P15_56361; ({ const Value t112490[] = {TX(143), ({ const Value t112491[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx3_445, undefined, t112491, uint32_t(5)); })}; invoke(t112489, NM(133), SITE(74301), t112490, uint32_t(2)); }); });
(void)({ const Value t112492[] = {P15_56361, Value(66.0), Value(92.0), TX(119), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump_7226, undefined, t112492, uint32_t(7)); });
(void)({ const Value t112493 = P15_56361; ({ const Value t112494[] = {TX(7020), Value(3.6), TX(119), Value(1.0)}; invoke(t112493, NM(117), SITE(74302), t112494, uint32_t(4)); }); });
for (Walk t112495(listed({Value(24.0)})); t112495.next();) { Value x_56364 = t112495.now();
(void)({ const Value t112496 = P15_56361; ({ const Value t112497[] = {glue({TX(89), x_56364, TX(7021), x_56364, TX(7022)}), Value(2.4), TX(119), Value(1.0)}; invoke(t112496, NM(128), SITE(74303), t112497, uint32_t(4)); }); });
}
(void)({ const Value t112498[] = {P15_56361, Value(78.0), TX(121)}; call(G.plate_7227, undefined, t112498, uint32_t(3)); });
(void)({ const Value t112499 = P15_56361; ({ const Value t112500[] = {({ const Value t112501[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112501, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t112499, NM(129), SITE(74304), t112500, uint32_t(3)); }); });
return undefined;
}
// nose 13179
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56446 = c[0]; 
Value v_56447 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56446, v_56447, made(SHAPE(1417), {Value(3.0), Value(0.0)}));
(void)({ const Value t113107[] = {P15_56446, ({ Arr* t113108 = array(1); spread(t113108, v_56447); const Value t113108r = call(G.pan_447, undefined, t113108->a, uint32_t(t113108->n)); keep(t113108); t113108r; }), Value(function(w8211, "", 0, {P15_56446}, 2))}; call(G.inside3_452, undefined, t113107, uint32_t(3)); });
(void)({ const Value t113109 = P15_56446; ({ const Value t113110[] = {({ const Value t113111[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113111, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113109, NM(116), SITE(74478), t113110, uint32_t(3)); }); });
(void)({ Value t113113 = ({ const Value t113112[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113112, uint32_t(5)); }); f97(P15_56446, t113113, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113114 = P15_56446; ({ const Value t113115[] = {TX(143), ({ const Value t113116[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113116, uint32_t(5)); })}; invoke(t113114, NM(133), SITE(74479), t113115, uint32_t(2)); }); });
(void)({ const Value t113117 = P15_56446; ({ const Value t113118[] = {TX(7056), Value(0.6), TX(123), Value(0.4)}; invoke(t113117, NM(117), SITE(74480), t113118, uint32_t(4)); }); });
(void)({ const Value t113119[] = {P15_56446, ({ const Value t113120[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113120, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113119, uint32_t(4)); });
(void)({ const Value t113121[] = {P15_56446, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113121, uint32_t(4)); });
return undefined;
}
// sheets 13502
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56478 = c[0]; Value y_56479 = c[1]; Value t113383 = c[2]; if (t113383.undef()) t113383 = Value(88.0); Value x_56480 = t113383; Value t113384 = c[3]; if (t113384.undef()) t113384 = Value(46.0); Value w_56481 = t113384; 
Value d_56482 = ({ const Value t113385[] = {Value((num(x_56480) - (num(w_56481) / 2.0))), y_56479, add(x_56480, Value((num(w_56481) / 2.0))), add(y_56479, Value(17.0)), Value(1.0)}; call(G.bx3_445, undefined, t113385, uint32_t(5)); });
(void)({ const Value t113386 = P15_56478; ({ const Value t113387[] = {d_56482, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t113386, NM(129), SITE(74549), t113387, uint32_t(2)); }); });
(void)({ const Value t113388 = P15_56478; ({ const Value t113389[] = {({ const Value t113390[] = {Value(((num(x_56480) - (num(w_56481) / 2.0)) + 1.4)), add(y_56479, Value(1.4)), Value((num(add(x_56480, Value((num(w_56481) / 2.0)))) - 1.4)), add(y_56479, Value(15.6)), Value(1.0)}; call(G.bx3_445, undefined, t113390, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t113388, NM(128), SITE(74550), t113389, uint32_t(4)); }); });
(void)({ const Value t113391 = P15_56478; ({ const Value t113392[] = {d_56482, y_56479, add(y_56479, Value(17.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113391, NM(135), SITE(74551), t113392, uint32_t(4)); }); });
return undefined;
}
// back 14424
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56666 = c[0]; 
Value e_56667 = ({ const Value t114219[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114219, uint32_t(4)); });
(void)({ const Value t114220 = P15_56666; ({ const Value t114221[] = {e_56667, Value(0.9), TX(123), Value(0.6)}; invoke(t114220, NM(117), SITE(74811), t114221, uint32_t(4)); }); });
(void)({ const Value t114222 = P15_56666; ({ const Value t114223[] = {e_56667, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.34)})})}; invoke(t114222, NM(127), SITE(74812), t114223, uint32_t(4)); }); });
(void)({ const Value t114224 = P15_56666; ({ const Value t114225[] = {({ const Value t114226[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx3_445, undefined, t114226, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t114224, NM(131), SITE(74813), t114225, uint32_t(4)); }); });
(void)({ const Value t114227[] = {P15_56666, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t114227, uint32_t(6)); });
(void)({ const Value t114228 = P15_56666; ({ const Value t114229[] = {({ const Value t114230[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114230, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t114228, NM(116), SITE(74814), t114229, uint32_t(2)); }); });
(void)({ const Value t114231 = P15_56666; ({ const Value t114232[] = {({ const Value t114233[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_444, undefined, t114233, uint32_t(4)); }), Value(1.0), TX(92), Value(0.7)}; invoke(t114231, NM(117), SITE(74815), t114232, uint32_t(4)); }); });
(void)({ const Value t114234 = P15_56666; ({ const Value t114235[] = {({ const Value t114236[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114236, uint32_t(5)); }), TX(128)}; invoke(t114234, NM(116), SITE(74816), t114235, uint32_t(2)); }); });
(void)({ const Value t114237 = P15_56666; ({ const Value t114238[] = {({ const Value t114239[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx3_445, undefined, t114239, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114237, NM(127), SITE(74817), t114238, uint32_t(4)); }); });
(void)({ const Value t114240 = P15_56666; ({ const Value t114241[] = {({ const Value t114242[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114242, uint32_t(3)); }), TX(129)}; invoke(t114240, NM(116), SITE(74818), t114241, uint32_t(2)); }); });
(void)({ const Value t114243 = P15_56666; ({ const Value t114244[] = {({ const Value t114245[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov3_446, undefined, t114245, uint32_t(3)); }), Value(1.2), TX(70), Value(0.6)}; invoke(t114243, NM(117), SITE(74819), t114244, uint32_t(4)); }); });
(void)f134(P15_56666, Value(112.0), MISSING);
return undefined;
}
// over 14562
Value w8318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56701 = c[0]; Value back6_56702 = c[1]; 
if (!truthy(back6_56702)) {
return undefined;
}
for (Walk t114402(listed({Value(34.0)})); t114402.next();) { Value x_56703 = t114402.now();
{
(void)({ const Value t114403 = P15_56701; ({ const Value t114404[] = {glue({TX(89), x_56703, TX(7129), x_56703, TX(7130)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114403, NM(128), SITE(74865), t114404, uint32_t(4)); }); });
(void)({ const Value t114405 = P15_56701; ({ const Value t114406[] = {glue({TX(89), add(x_56703, Value(1.0)), TX(7129), add(x_56703, Value(1.0)), TX(7130)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114405, NM(128), SITE(74866), t114406, uint32_t(4)); }); });
}
}
(void)({ const Value t114407 = P15_56701; ({ const Value t114408[] = {({ const Value t114409[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114409, uint32_t(5)); }), TX(152)}; invoke(t114407, NM(116), SITE(74867), t114408, uint32_t(2)); }); });
(void)({ const Value t114410 = P15_56701; ({ const Value t114411[] = {({ const Value t114412[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114412, uint32_t(5)); }), TX(129)}; invoke(t114410, NM(116), SITE(74868), t114411, uint32_t(2)); }); });
for (Walk t114413(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114413.next();) { const Value t114414 = listOf(t114413.now()); Value dx_56704 = element(t114414, 0.0); Value y_56705 = element(t114414, 1.0); Value c2_56706 = element(t114414, 2.0);
{
for (Walk t114415(listed({add(Value((-52.0)), dx_56704), add(Value(52.0), dx_56704)})); t114415.next();) { Value x_56708 = t114415.now();
{
(void)({ const Value t114416 = P15_56701; ({ const Value t114417[] = {({ const Value t114418[] = {x_56708, add(y_56705, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114418, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114416, NM(117), SITE(74869), t114417, uint32_t(4)); }); });
(void)({ const Value t114419 = P15_56701; ({ const Value t114420[] = {({ const Value t114421[] = {x_56708, add(y_56705, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114421, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114419, NM(117), SITE(74870), t114420, uint32_t(4)); }); });
(void)({ const Value t114422 = P15_56701; ({ const Value t114423[] = {({ const Value t114424[] = {x_56708, add(y_56705, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114424, uint32_t(3)); }), TX(128)}; invoke(t114422, NM(116), SITE(74871), t114423, uint32_t(2)); }); });
{ double i_56709 = 0.0;
for (; (i_56709 < 9.0); (i_56709 = (i_56709 + 1.0))) {
(void)({ const Value t114426 = P15_56701; ({ const Value t114427[] = {glue({TX(89), x_56708, TX(1), add(y_56705, Value(33.0)), TX(69), ({ const Value t114428[] = {add(x_56708, Value((29.0 * std::cos((i_56709 * 0.698)))))}; call(G.N2_442, undefined, t114428, uint32_t(1)); }), TX(1), ({ const Value t114429[] = {({ Value t114430 = add(y_56705, Value(33.0)); add(t114430, Value((29.0 * std::sin((i_56709 * 0.698))))); })}; call(G.N2_442, undefined, t114429, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114426, NM(117), SITE(74872), t114427, uint32_t(4)); }); });
} }
}
}
Value L5_56707 = Value(function(w8319, "L5", 0, {P15_56701, dx_56704, y_56705, c2_56706}, 2));
(void)({ const Value t114431[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56707, undefined, t114431, uint32_t(4)); });
(void)({ const Value t114432[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56707, undefined, t114432, uint32_t(3)); });
(void)({ const Value t114433[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56707, undefined, t114433, uint32_t(3)); });
(void)({ const Value t114434 = P15_56701; ({ const Value t114435[] = {glue({TX(89), add(Value(33.0), dx_56704), TX(1), add(y_56705, Value(86.0)), TX(69), add(Value(42.0), dx_56704), TX(1), add(y_56705, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114434, NM(117), SITE(74873), t114435, uint32_t(4)); }); });
(void)({ const Value t114436 = P15_56701; ({ const Value t114437[] = {({ const Value t114438[] = {add(Value((-31.0)), dx_56704), add(y_56705, Value(78.0)), add(Value((-12.0)), dx_56704), add(y_56705, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114438, uint32_t(5)); }), TX(119)}; invoke(t114436, NM(116), SITE(74874), t114437, uint32_t(2)); }); });
(void)({ const Value t114439 = P15_56701; ({ const Value t114440[] = {glue({TX(89), add(Value((-20.0)), dx_56704), TX(1), add(y_56705, Value(74.0)), TX(69), add(Value((-21.0)), dx_56704), TX(1), add(y_56705, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114439, NM(117), SITE(74875), t114440, uint32_t(4)); }); });
(void)({ const Value t114441 = P15_56701; ({ const Value t114442[] = {({ const Value t114443[] = {add(Value((-10.0)), dx_56704), add(y_56705, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114443, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114441, NM(117), SITE(74876), t114442, uint32_t(4)); }); });
}
}
(void)f136(P15_56701);
return undefined;
}
// face 14846
Value w8338(const Call& c) { (void)c;     Value P15_56748 = c[0]; 
(void)({ const Value t114758 = P15_56748; ({ const Value t114759[] = {TX(7152), TX(165), Value(0.9)}; invoke(t114758, NM(116), SITE(74978), t114759, uint32_t(3)); }); });
return undefined;
}
// first 15947
Value w8416(const Call& c) { (void)c;     Value P15_56976 = c[0]; 
(void)({ const Value t116068 = P15_56976; ({ const Value t116069[] = {TX(7237), Value(1.2), TX(152), Value(1.0)}; invoke(t116068, NM(117), SITE(75457), t116069, uint32_t(4)); }); });
(void)({ const Value t116070 = P15_56976; ({ const Value t116071[] = {TX(7238), TX(165)}; invoke(t116070, NM(116), SITE(75458), t116071, uint32_t(2)); }); });
(void)({ const Value t116072 = P15_56976; ({ const Value t116073[] = {TX(7238), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116072, NM(127), SITE(75459), t116073, uint32_t(4)); }); });
return undefined;
}
// draw 17454
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57336 = c[0]; 
(void)({ const Value t118897 = P15_57336; ({ const Value t118898[] = {({ const Value t118899[] = {TX(7815)}; call(G.s_576, undefined, t118899, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t118897, NM(129), SITE(76413), t118898, uint32_t(3)); }); });
(void)({ const Value t118900 = P15_57336; ({ const Value t118901[] = {({ const Value t118902[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t118902, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t118900, NM(117), SITE(76414), t118901, uint32_t(4)); }); });
(void)({ const Value t118903 = P15_57336; ({ const Value t118904[] = {({ const Value t118905[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t118905, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t118903, NM(117), SITE(76415), t118904, uint32_t(4)); }); });
(void)({ const Value t118906 = P15_57336; ({ const Value t118907[] = {({ const Value t118908[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t118908, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118906, NM(117), SITE(76416), t118907, uint32_t(4)); }); });
(void)({ const Value t118909 = P15_57336; ({ const Value t118910[] = {({ const Value t118911[] = {TX(7816)}; call(G.s_576, undefined, t118911, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t118909, NM(129), SITE(76417), t118910, uint32_t(2)); }); });
(void)({ const Value t118912 = P15_57336; ({ const Value t118913[] = {({ const Value t118914[] = {TX(7817)}; call(G.m_577, undefined, t118914, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118912, NM(116), SITE(76418), t118913, uint32_t(2)); }); });
(void)({ const Value t118915 = P15_57336; ({ const Value t118916[] = {({ const Value t118917[] = {TX(7818)}; call(G.m_577, undefined, t118917, uint32_t(1)); }), TX(70)}; invoke(t118915, NM(116), SITE(76419), t118916, uint32_t(2)); }); });
(void)({ const Value t118918 = P15_57336; ({ const Value t118919[] = {({ const Value t118920[] = {TX(7819)}; call(G.s_576, undefined, t118920, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118918, NM(128), SITE(76420), t118919, uint32_t(4)); }); });
Value H7_57337 = ({ const Value t118921[] = {TX(7820)}; call(G.m_577, undefined, t118921, uint32_t(1)); });
(void)({ const Value t118922 = P15_57336; ({ const Value t118923[] = {H7_57337, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t118922, NM(116), SITE(76421), t118923, uint32_t(2)); }); });
(void)({ const Value t118924 = P15_57336; ({ const Value t118925[] = {H7_57337, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t118924, NM(127), SITE(76422), t118925, uint32_t(4)); }); });
(void)({ const Value t118926 = P15_57336; ({ const Value t118927[] = {H7_57337, Value(0.35), TX(70), Value(0.8)}; invoke(t118926, NM(117), SITE(76423), t118927, uint32_t(4)); }); });
(void)({ const Value t118928 = P15_57336; ({ const Value t118929[] = {({ const Value t118930[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t118930, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t118928, NM(117), SITE(76424), t118929, uint32_t(4)); }); });
return undefined;
}
// soft 18548
Value w8532(const Call& c) { (void)c;     Value v_57624 = c[0]; 
(void)(v_57624 = (less(v_57624, Value(0.0), 0) ? Value(0.0) : (less(v_57624, Value(1.0), 1) ? Value(1.0) : v_57624)));
return Value(({ double t120858 = ({ Value t120857 = v_57624; (num(t120857) * num(v_57624)); }); (t120858 * (3.0 - (2.0 * num(v_57624)))); }));
}
// dash 27207
Value w8779(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58499 = c[0]; 
(void)({ const Value t125514 = P15_58499; ({ const Value t125515[] = {({ const Value t125516[] = {TX(8847)}; call(G.run2_740, undefined, t125516, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125514, NM(128), SITE(78881), t125515, uint32_t(4)); }); });
Value m3_58500 = ({ const Value t125517[] = {TX(8848)}; call(G.shut_739, undefined, t125517, uint32_t(1)); });
(void)({ const Value t125518 = P15_58499; ({ const Value t125519[] = {m3_58500, TX(70)}; invoke(t125518, NM(129), SITE(78882), t125519, uint32_t(2)); }); });
(void)({ const Value t125520 = P15_58499; ({ const Value t125521[] = {({ const Value t125522[] = {TX(8849)}; call(G.shut_739, undefined, t125522, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125520, NM(148), SITE(78883), t125521, uint32_t(4)); }); });
(void)({ const Value t125523 = P15_58499; ({ const Value t125524[] = {({ const Value t125525[] = {TX(8850)}; call(G.shut_739, undefined, t125525, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125523, NM(129), SITE(78884), t125524, uint32_t(2)); }); });
Value w_58501 = ({ const Value t125526[] = {TX(8851)}; call(G.shut_739, undefined, t125526, uint32_t(1)); });
(void)({ const Value t125527 = P15_58499; ({ const Value t125528[] = {w_58501}; invoke(t125527, NM(129), SITE(78885), t125528, uint32_t(1)); }); });
(void)({ const Value t125529 = P15_58499; ({ const Value t125530[] = {w_58501, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125529, NM(135), SITE(78886), t125530, uint32_t(4)); }); });
(void)({ const Value t125531 = P15_58499; ({ const Value t125532[] = {w_58501, Value(0.45), TX(123), Value(0.7)}; invoke(t125531, NM(128), SITE(78887), t125532, uint32_t(4)); }); });
Value h4_58502 = ({ const Value t125533[] = {TX(8852)}; call(G.half_737, undefined, t125533, uint32_t(1)); });
(void)({ const Value t125534 = P15_58499; ({ const Value t125535[] = {h4_58502, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125534, NM(116), SITE(78888), t125535, uint32_t(2)); }); });
(void)({ const Value t125536 = P15_58499; ({ const Value t125537[] = {h4_58502, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125536, NM(127), SITE(78889), t125537, uint32_t(4)); }); });
(void)({ const Value t125538 = P15_58499; ({ const Value t125539[] = {h4_58502, Value(0.4), TX(70), Value(0.8)}; invoke(t125538, NM(117), SITE(78890), t125539, uint32_t(4)); }); });
(void)({ const Value t125540 = P15_58499; ({ const Value t125541[] = {({ const Value t125542[] = {TX(8853)}; call(G.half_737, undefined, t125542, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125540, NM(116), SITE(78891), t125541, uint32_t(2)); }); });
for (Walk t125543(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125543.next();) { const Value t125544 = listOf(t125543.now()); Value x_58505 = element(t125544, 0.0); Value y2_58506 = element(t125544, 1.0); Value q2_58507 = element(t125544, 2.0);
(void)({ const Value t125545 = P15_58499; ({ const Value t125546[] = {({ const Value t125547[] = {x_58505, y2_58506, Value(0.8)}; call(G.ov4_741, undefined, t125547, uint32_t(3)); }), q2_58507, Value(0.75)}; invoke(t125545, NM(116), SITE(78892), t125546, uint32_t(3)); }); });
}
(void)({ const Value t125548 = P15_58499; ({ const Value t125549[] = {({ const Value t125550[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125550, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125548, NM(116), SITE(78893), t125549, uint32_t(2)); }); });
Value y_58503 = ({ const Value t125551[] = {TX(8854)}; call(G.half_737, undefined, t125551, uint32_t(1)); });
(void)({ const Value t125552 = P15_58499; ({ const Value t125553[] = {y_58503, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125552, NM(116), SITE(78894), t125553, uint32_t(2)); }); });
(void)({ const Value t125554 = P15_58499; ({ const Value t125555[] = {y_58503, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125554, NM(127), SITE(78895), t125555, uint32_t(4)); }); });
(void)({ const Value t125556 = P15_58499; ({ const Value t125557[] = {y_58503, Value(0.45), TX(70), Value(0.8)}; invoke(t125556, NM(117), SITE(78896), t125557, uint32_t(4)); }); });
(void)({ const Value t125558 = P15_58499; ({ const Value t125559[] = {({ const Value t125560[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125560, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125558, NM(129), SITE(78897), t125559, uint32_t(2)); }); });
(void)({ const Value t125561 = P15_58499; ({ const Value t125562[] = {({ const Value t125563[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125563, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125561, NM(135), SITE(78898), t125562, uint32_t(4)); }); });
(void)({ const Value t125564 = P15_58499; ({ const Value t125565[] = {({ const Value t125566[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125566, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125564, NM(129), SITE(78899), t125565, uint32_t(2)); }); });
(void)({ const Value t125567 = P15_58499; ({ const Value t125568[] = {({ const Value t125569[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125569, uint32_t(3)); }), TX(128)}; invoke(t125567, NM(116), SITE(78900), t125568, uint32_t(2)); }); });
(void)({ const Value t125570 = P15_58499; ({ const Value t125571[] = {({ const Value t125572[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125572, uint32_t(3)); }), TX(70)}; invoke(t125570, NM(116), SITE(78901), t125571, uint32_t(2)); }); });
Value t_58504 = ({ const Value t125573[] = {TX(8855)}; call(G.half_737, undefined, t125573, uint32_t(1)); });
(void)({ const Value t125574 = P15_58499; ({ const Value t125575[] = {t_58504}; invoke(t125574, NM(116), SITE(78902), t125575, uint32_t(1)); }); });
(void)({ const Value t125576 = P15_58499; ({ const Value t125577[] = {t_58504, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t125576, NM(127), SITE(78903), t125577, uint32_t(4)); }); });
(void)({ const Value t125578 = P15_58499; ({ const Value t125579[] = {t_58504, Value(0.45), TX(123), Value(0.7)}; invoke(t125578, NM(117), SITE(78904), t125579, uint32_t(4)); }); });
return undefined;
}
// dash 27263
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58511 = c[0]; 
(void)({ const Value t125602 = P15_58511; ({ const Value t125603[] = {({ const Value t125604[] = {TX(8861)}; call(G.run2_740, undefined, t125604, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125602, NM(128), SITE(78912), t125603, uint32_t(4)); }); });
Value m3_58512 = ({ const Value t125605[] = {TX(8862)}; call(G.half_737, undefined, t125605, uint32_t(1)); });
(void)({ const Value t125606 = P15_58511; ({ const Value t125607[] = {m3_58512}; invoke(t125606, NM(116), SITE(78913), t125607, uint32_t(1)); }); });
(void)({ const Value t125608 = P15_58511; ({ const Value t125609[] = {m3_58512, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125608, NM(127), SITE(78914), t125609, uint32_t(4)); }); });
(void)({ const Value t125610 = P15_58511; ({ const Value t125611[] = {m3_58512, Value(0.45), TX(123), Value(0.7)}; invoke(t125610, NM(117), SITE(78915), t125611, uint32_t(4)); }); });
Value h4_58513 = ({ const Value t125612[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t125612, uint32_t(5)); });
(void)({ const Value t125613 = P15_58511; ({ const Value t125614[] = {h4_58513, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125613, NM(116), SITE(78916), t125614, uint32_t(2)); }); });
(void)({ const Value t125615 = P15_58511; ({ const Value t125616[] = {h4_58513, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125615, NM(127), SITE(78917), t125616, uint32_t(4)); }); });
(void)({ const Value t125617 = P15_58511; ({ const Value t125618[] = {h4_58513, Value(0.4), TX(70), Value(0.8)}; invoke(t125617, NM(117), SITE(78918), t125618, uint32_t(4)); }); });
for (Walk t125619(listed({Value((-7.4)), Value(7.4)})); t125619.next();) { Value x_58516 = t125619.now();
(void)({ const Value t125620 = P15_58511; ({ const Value t125621[] = {({ const Value t125622[] = {x_58516, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t125622, uint32_t(3)); }), TX(128)}; invoke(t125620, NM(116), SITE(78919), t125621, uint32_t(2)); }); });
}
Value y_58514 = ({ const Value t125623[] = {TX(8863)}; call(G.half_737, undefined, t125623, uint32_t(1)); });
(void)({ const Value t125624 = P15_58511; ({ const Value t125625[] = {y_58514, TX(128)}; invoke(t125624, NM(116), SITE(78920), t125625, uint32_t(2)); }); });
(void)({ const Value t125626 = P15_58511; ({ const Value t125627[] = {y_58514, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125626, NM(127), SITE(78921), t125627, uint32_t(4)); }); });
(void)({ const Value t125628 = P15_58511; ({ const Value t125629[] = {y_58514, Value(0.4), TX(70), Value(0.7)}; invoke(t125628, NM(117), SITE(78922), t125629, uint32_t(4)); }); });
(void)({ const Value t125630 = P15_58511; ({ const Value t125631[] = {({ const Value t125632[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t125632, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t125630, NM(129), SITE(78923), t125631, uint32_t(2)); }); });
(void)({ const Value t125633 = P15_58511; ({ const Value t125634[] = {({ const Value t125635[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t125635, uint32_t(3)); }), TX(152)}; invoke(t125633, NM(129), SITE(78924), t125634, uint32_t(2)); }); });
Value t_58515 = ({ const Value t125636[] = {TX(8864)}; call(G.half_737, undefined, t125636, uint32_t(1)); });
(void)({ const Value t125637 = P15_58511; ({ const Value t125638[] = {t_58515}; invoke(t125637, NM(116), SITE(78925), t125638, uint32_t(1)); }); });
(void)({ const Value t125639 = P15_58511; ({ const Value t125640[] = {t_58515, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125639, NM(127), SITE(78926), t125640, uint32_t(4)); }); });
(void)({ const Value t125641 = P15_58511; ({ const Value t125642[] = {t_58515, Value(0.45), TX(123), Value(0.7)}; invoke(t125641, NM(117), SITE(78927), t125642, uint32_t(4)); }); });
return undefined;
}
// function 28244
Value w8841(const Call& c) { (void)c;   const Value p_58736 = c.fn->held_()[0]; const Value j_58743 = c.fn->held_()[1];  Value a2_58744 = c[0]; Value v_58745 = c[1]; Value m3_58746 = c[2]; 
return add(a2_58744, Value((num(v_58745) * num(element(p_58736, add(Value((num(m3_58746) * 2.0)), j_58743))))));
}
// bonnet 30568
Value w8953(const Call& c) { (void)c;     Value P15_59347 = c[0]; 
Value d_59348 = TX(9809);
(void)({ const Value t130499 = P15_59347; ({ const Value t130500[] = {d_59348, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130499, NM(127), SITE(80825), t130500, uint32_t(4)); }); });
return undefined;
}
// rear 32716
Value w9035(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59933 = c[0]; 
Value D11_59934 = ({ const Value t134101[] = {G.B42_885}; call(G.sym_803, undefined, t134101, uint32_t(1)); });
(void)({ const Value t134102 = P15_59933; ({ const Value t134103[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t134102, NM(150), SITE(82248), t134103, uint32_t(3)); }); });
(void)({ const Value t134104[] = {P15_59933, Value(122.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134104, uint32_t(4)); });
(void)({ const Value t134105 = P15_59933; ({ const Value t134106[] = {D11_59934}; invoke(t134105, NM(116), SITE(82249), t134106, uint32_t(1)); }); });
(void)({ const Value t134107[] = {P15_59933, D11_59934, Value(91.0), Value(21.0), Value(113.6)}; call(G.round6_807, undefined, t134107, uint32_t(5)); });
(void)({ const Value t134108[] = {P15_59933, D11_59934, Value(76.0), Value(84.0), Value(90.0), TX(113), Value(0.4)}; call(G.band3_808, undefined, t134108, uint32_t(7)); });
if (!truthy(get(get(P15_59933, NM(171), SITE(82250)), NM(1185), SITE(82251)))) {
(void)({ const Value t134109 = P15_59933; ({ const Value t134110[] = {TX(10526), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134109, NM(129), SITE(82252), t134110, uint32_t(2)); }); });
}
(void)({ const Value t134111 = P15_59933; ({ const Value t134112[] = {TX(10527), Value(0.5), TX(123), Value(0.5)}; invoke(t134111, NM(128), SITE(82253), t134112, uint32_t(4)); }); });
Value V5_59935 = TX(10528);
(void)({ const Value t134113 = P15_59933; ({ const Value t134114[] = {V5_59935, TX(70)}; invoke(t134113, NM(129), SITE(82254), t134114, uint32_t(2)); }); });
(void)({ const Value t134115 = P15_59933; ({ const Value t134116[] = {V5_59935, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t134115, NM(135), SITE(82255), t134116, uint32_t(4)); }); });
(void)({ const Value t134117 = P15_59933; ({ const Value t134118[] = {V5_59935, Value(0.7), TX(70), Value(0.95)}; invoke(t134117, NM(128), SITE(82256), t134118, uint32_t(4)); }); });
{ double y_59940 = 91.0;
for (; (y_59940 < 107.0); (void)(y_59940 = (y_59940 + 2.6))) {
(void)({ const Value t134120 = P15_59933; ({ const Value t134121[] = {glue({TX(89), Value((20.8 - ((y_59940 - 89.0) * 0.19))), TX(1), Value(y_59940), TX(69), Value((53.0 - ((y_59940 - 90.0) * 0.62))), TX(1), Value((y_59940 + 0.3))}), Value(0.2), TX(70), Value(0.5)}; invoke(t134120, NM(128), SITE(82257), t134121, uint32_t(4)); }); });
} }
Value K2_59936 = TX(10529);
(void)({ const Value t134122 = P15_59933; ({ const Value t134123[] = {K2_59936}; invoke(t134122, NM(116), SITE(82258), t134123, uint32_t(1)); }); });
(void)({ const Value t134124 = P15_59933; ({ const Value t134125[] = {K2_59936, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134124, NM(127), SITE(82259), t134125, uint32_t(4)); }); });
(void)({ const Value t134126 = P15_59933; ({ const Value t134127[] = {TX(10530), Value(0.4), TX(123), Value(0.6)}; invoke(t134126, NM(117), SITE(82260), t134127, uint32_t(4)); }); });
for (Walk t134128(listed({Value(90.4), Value(95.2), Value(100.0), Value(104.8)})); t134128.next();) { Value y_59941 = t134128.now();
{
double e_59942 = (20.0 - ((num(y_59941) - 88.6) * 0.18));
(void)({ const Value t134129 = P15_59933; ({ const Value t134130[] = {glue({TX(89), Value((e_59942 - 3.4)), TX(1), y_59941, TX(69), Value((e_59942 - 0.5)), TX(1), add(y_59941, Value(0.5)), TX(69), Value((e_59942 - 1.1)), TX(1), add(y_59941, Value(3.6)), TX(69), Value((e_59942 - 3.8)), TX(1), add(y_59941, Value(3.0)), TX(91)}), TX(70), Value(0.94)}; invoke(t134129, NM(129), SITE(82261), t134130, uint32_t(3)); }); });
}
}
Value J4_59937 = TX(10531);
(void)({ const Value t134131 = P15_59933; ({ const Value t134132[] = {J4_59937, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t134131, NM(116), SITE(82262), t134132, uint32_t(2)); }); });
{ double x_59943 = (-23.0);
for (; (x_59943 < 24.0); (void)(x_59943 = (x_59943 + 1.8))) {
(void)({ const Value t134134 = P15_59933; ({ const Value t134135[] = {glue({TX(89), Value(x_59943), TX(10532), Value((x_59943 * 1.03)), TX(10533)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t134134, NM(117), SITE(82263), t134135, uint32_t(4)); }); });
} }
(void)({ const Value t134136 = P15_59933; ({ const Value t134137[] = {J4_59937, Value(0.4), TX(123), Value(0.7)}; invoke(t134136, NM(117), SITE(82264), t134137, uint32_t(4)); }); });
for (Walk t134138(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t134138.next();) { const Value t134139 = listOf(t134138.now()); Value a2_59944 = element(t134139, 0.0); Value b_59945 = element(t134139, 1.0);
(void)({ const Value t134140 = P15_59933; ({ const Value t134141[] = {glue({TX(89), a2_59944, TX(10534), b_59945, TX(10535), Value((num(b_59945) - 1.0)), TX(10536), add(a2_59944, Value(1.0)), TX(10537)}), TX(70), Value(0.85)}; invoke(t134140, NM(129), SITE(82265), t134141, uint32_t(3)); }); });
}
(void)({ const Value t134142 = P15_59933; ({ const Value t134143[] = {TX(10538), Value(0.55), TX(123), Value(0.7)}; invoke(t134142, NM(117), SITE(82266), t134143, uint32_t(4)); }); });
Value G22_59938 = ({ const Value t134144[] = {TX(10539)}; call(G.sym_803, undefined, t134144, uint32_t(1)); });
(void)({ const Value t134145 = P15_59933; ({ const Value t134146[] = {G22_59938, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t134145, NM(116), SITE(82267), t134146, uint32_t(2)); }); });
(void)({ const Value t134147 = P15_59933; ({ const Value t134148[] = {G22_59938, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t134147, NM(127), SITE(82268), t134148, uint32_t(4)); }); });
{ double y_59946 = 64.0;
for (; (y_59946 < 80.0); (void)(y_59946 = (y_59946 + 1.5))) {
(void)({ const Value t134150 = P15_59933; ({ const Value t134151[] = {glue({TX(10540), Value(y_59946), TX(9886), Value(y_59946)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t134150, NM(117), SITE(82269), t134151, uint32_t(4)); }); });
} }
{ double x_59947 = 6.0;
for (; (x_59947 < 47.0); (void)(x_59947 = (x_59947 + 8.0))) {
(void)({ const Value t134153 = P15_59933; ({ const Value t134154[] = {glue({TX(89), Value(x_59947), TX(10541), Value(x_59947), TX(10542)}), Value(0.4), TX(70), Value(0.8)}; invoke(t134153, NM(128), SITE(82270), t134154, uint32_t(4)); }); });
} }
(void)({ const Value t134155 = P15_59933; ({ const Value t134156[] = {G22_59938, Value(0.5), TX(123), Value(0.8)}; invoke(t134155, NM(117), SITE(82271), t134156, uint32_t(4)); }); });
for (Walk t134157(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(60)}), listed({Value(73.4), listed({Value(168.0), Value(44.0), Value(30.0)}), TX(143)})})); t134157.next();) { const Value t134158 = listOf(t134157.now()); Value x_59948 = element(t134158, 0.0); Value col_59949 = element(t134158, 1.0); Value on14_59950 = element(t134158, 2.0);
{
(void)({ const Value t134159 = P15_59933; ({ const Value t134160[] = {({ const Value t134161[] = {x_59948, Value(71.6), Value(7.9)}; call(G.ell_805, undefined, t134161, uint32_t(3)); }), TX(70)}; invoke(t134159, NM(129), SITE(82272), t134160, uint32_t(2)); }); });
(void)({ const Value t134162 = P15_59933; ({ const Value t134163[] = {on14_59950, ({ const Value t134164[] = {x_59948, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134164, uint32_t(3)); }), col_59949}; invoke(t134162, NM(133), SITE(82273), t134163, uint32_t(3)); }); });
if (equal(on14_59950, TX(143))) {
(void)({ const Value t134165 = P15_59933; ({ const Value t134166[] = {TX(60), ({ const Value t134167[] = {x_59948, Value(71.6), Value(3.4)}; call(G.ell_805, undefined, t134167, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t134165, NM(133), SITE(82274), t134166, uint32_t(3)); }); });
}
(void)({ const Value t134168 = P15_59933; ({ const Value t134169[] = {({ const Value t134170[] = {x_59948, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134170, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t134168, NM(135), SITE(82275), t134169, uint32_t(4)); }); });
(void)({ const Value t134171 = P15_59933; ({ const Value t134172[] = {({ const Value t134173[] = {x_59948, Value(71.6), Value(7.3)}; call(G.ell_805, undefined, t134173, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t134171, NM(128), SITE(82276), t134172, uint32_t(4)); }); });
(void)({ const Value t134174 = P15_59933; ({ const Value t134175[] = {({ const Value t134176[] = {x_59948, Value(71.6), Value(4.6)}; call(G.ell_805, undefined, t134176, uint32_t(3)); }), Value(0.25), TX(70), Value(0.4)}; invoke(t134174, NM(128), SITE(82277), t134175, uint32_t(4)); }); });
(void)({ const Value t134177 = P15_59933; ({ const Value t134178[] = {({ const Value t134179[] = {Value((num(x_59948) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_805, undefined, t134179, uint32_t(4)); }), TX(92), Value(0.3)}; invoke(t134177, NM(129), SITE(82278), t134178, uint32_t(3)); }); });
}
}
(void)({ const Value t134180 = P15_59933; ({ const Value t134181[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134180, NM(136), SITE(82279), t134181, uint32_t(4)); }); });
for (Walk t134182(listed({Value(57.6), Value(52.0)})); t134182.next();) { Value y_59951 = t134182.now();
{
for (Walk t134183(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t134183.next();) { const Value t134184 = listOf(t134183.now()); Value a2_59952 = element(t134184, 0.0); Value b_59953 = element(t134184, 1.0);
{
(void)({ const Value t134185 = P15_59933; ({ const Value t134186[] = {glue({TX(89), add(a2_59952, Value(1.0)), TX(1), Value((num(y_59951) - 1.5)), TX(69), Value((num(b_59953) - (less(y_59951, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_59951) - 1.5)), TX(124), add(b_59953, Value(0.6)), TX(1), Value((num(y_59951) - 0.6)), TX(67), add(b_59953, Value(0.6)), TX(1), add(y_59951, Value(0.8)), TX(67), Value((num(b_59953) - 0.4)), TX(1), add(y_59951, Value(1.5)), TX(69), add(a2_59952, Value(1.0)), TX(1), add(y_59951, Value(1.5)), TX(124), Value((num(a2_59952) - 0.4)), TX(1), add(y_59951, Value(0.8)), TX(67), Value((num(a2_59952) - 0.4)), TX(1), Value((num(y_59951) - 0.8)), TX(67), add(a2_59952, Value(1.0)), TX(1), Value((num(y_59951) - 1.5)), TX(91)}), TX(70), Value(0.94)}; invoke(t134185, NM(129), SITE(82280), t134186, uint32_t(3)); }); });
(void)({ const Value t134187 = P15_59933; ({ const Value t134188[] = {glue({TX(89), add(a2_59952, Value(1.0)), TX(1), Value((num(y_59951) - 1.7)), TX(69), Value((num(b_59953) - 1.0)), TX(1), Value((num(y_59951) - 1.7))}), Value(0.35), TX(113), Value(0.7)}; invoke(t134187, NM(128), SITE(82281), t134188, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t134189 = P15_59933; ({ const Value t134190[] = {TX(144), ({ const Value t134191[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134191, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t134189, NM(133), SITE(82282), t134190, uint32_t(3)); }); });
(void)({ const Value t134192 = P15_59933; ({ const Value t134193[] = {({ const Value t134194[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134194, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134192, NM(116), SITE(82283), t134193, uint32_t(2)); }); });
(void)({ const Value t134195 = P15_59933; ({ const Value t134196[] = {({ const Value t134197[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box5_806, undefined, t134197, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t134195, NM(129), SITE(82284), t134196, uint32_t(2)); }); });
(void)({ const Value t134198 = P15_59933; ({ const Value t134199[] = {({ const Value t134200[] = {TX(10543)}; call(G.sym_803, undefined, t134200, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t134198, NM(127), SITE(82285), t134199, uint32_t(4)); }); });
Value U2_59939 = ({ const Value t134201[] = {TX(10544)}; call(G.sym_803, undefined, t134201, uint32_t(1)); });
(void)({ const Value t134202 = P15_59933; ({ const Value t134203[] = {U2_59939, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t134202, NM(116), SITE(82286), t134203, uint32_t(2)); }); });
(void)({ const Value t134204 = P15_59933; ({ const Value t134205[] = {U2_59939, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.9)})})}; invoke(t134204, NM(127), SITE(82287), t134205, uint32_t(4)); }); });
(void)({ const Value t134206 = P15_59933; ({ const Value t134207[] = {U2_59939, Value(0.5), TX(123), Value(0.8)}; invoke(t134206, NM(117), SITE(82288), t134207, uint32_t(4)); }); });
for (Walk t134208(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t134208.next();) { Value x_59954 = t134208.now();
(void)({ const Value t134209 = P15_59933; ({ const Value t134210[] = {x_59954, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t134209, NM(153), SITE(82289), t134210, uint32_t(5)); }); });
}
for (Walk t134211(listed({Value(6.0), Value(38.0)})); t134211.next();) { Value x_59955 = t134211.now();
(void)({ const Value t134212 = P15_59933; ({ const Value t134213[] = {glue({TX(89), x_59955, TX(9976), x_59955, TX(10545)}), Value(0.8), TX(70), Value(0.9)}; invoke(t134212, NM(128), SITE(82290), t134213, uint32_t(4)); }); });
}
(void)({ const Value t134214 = P15_59933; ({ const Value t134215[] = {TX(10546), Value(0.4), TX(123), Value(0.28)}; invoke(t134214, NM(128), SITE(82291), t134215, uint32_t(4)); }); });
return undefined;
}
// dash 33317
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60107 = c[0]; 
(void)({ const Value t135133 = P15_60107; ({ const Value t135134[] = {({ const Value t135135[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135135, uint32_t(5)); }), TX(70)}; invoke(t135133, NM(116), SITE(82644), t135134, uint32_t(2)); }); });
(void)({ const Value t135136 = P15_60107; ({ const Value t135137[] = {({ const Value t135138[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135138, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135136, NM(127), SITE(82645), t135137, uint32_t(4)); }); });
(void)({ const Value t135139 = P15_60107; ({ const Value t135140[] = {({ const Value t135141[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135141, uint32_t(4)); }), TX(70)}; invoke(t135139, NM(116), SITE(82646), t135140, uint32_t(2)); }); });
Value d_60108 = ({ const Value t135142[] = {TX(10724)}; call(G.shut_739, undefined, t135142, uint32_t(1)); });
(void)({ const Value t135143 = P15_60107; ({ const Value t135144[] = {d_60108, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135143, NM(116), SITE(82647), t135144, uint32_t(2)); }); });
(void)({ const Value t135145 = P15_60107; ({ const Value t135146[] = {d_60108, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135145, NM(127), SITE(82648), t135146, uint32_t(4)); }); });
for (Walk t135147(listed({Value(46.0), Value(86.0)})); t135147.next();) { Value x_60110 = t135147.now();
{
(void)({ const Value t135148 = P15_60107; ({ const Value t135149[] = {({ const Value t135150[] = {x_60110, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135150, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135148, NM(117), SITE(82649), t135149, uint32_t(4)); }); });
(void)({ const Value t135151 = P15_60107; ({ const Value t135152[] = {({ const Value t135153[] = {x_60110, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135153, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135151, NM(116), SITE(82650), t135152, uint32_t(3)); }); });
}
}
(void)({ const Value t135154 = P15_60107; ({ const Value t135155[] = {({ const Value t135156[] = {TX(10725)}; call(G.shut_739, undefined, t135156, uint32_t(1)); }), TX(70)}; invoke(t135154, NM(116), SITE(82651), t135155, uint32_t(2)); }); });
(void)({ const Value t135157 = P15_60107; ({ const Value t135158[] = {({ const Value t135159[] = {TX(10726)}; call(G.shut_739, undefined, t135159, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135157, NM(127), SITE(82652), t135158, uint32_t(4)); }); });
(void)({ const Value t135160 = P15_60107; ({ const Value t135161[] = {TX(10727), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135160, NM(117), SITE(82653), t135161, uint32_t(4)); }); });
(void)({ const Value t135162 = P15_60107; ({ const Value t135163[] = {TX(10728), Value(0.6), TX(70), Value(0.7)}; invoke(t135162, NM(117), SITE(82654), t135163, uint32_t(4)); }); });
(void)({ const Value t135164 = P15_60107; ({ const Value t135165[] = {({ const Value t135166[] = {TX(10729)}; call(G.shut_739, undefined, t135166, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135164, NM(127), SITE(82655), t135165, uint32_t(4)); }); });
(void)({ const Value t135167 = P15_60107; ({ const Value t135168[] = {({ const Value t135169[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135169, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135167, NM(116), SITE(82656), t135168, uint32_t(2)); }); });
(void)({ const Value t135170 = P15_60107; ({ const Value t135171[] = {({ const Value t135172[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135172, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135170, NM(117), SITE(82657), t135171, uint32_t(4)); }); });
(void)({ const Value t135173 = P15_60107; ({ const Value t135174[] = {({ const Value t135175[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135175, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135173, NM(116), SITE(82658), t135174, uint32_t(2)); }); });
for (Walk t135176(listed({Value(40.4), Value(54.8)})); t135176.next();) { Value x_60111 = t135176.now();
(void)({ const Value t135177 = P15_60107; ({ const Value t135178[] = {({ const Value t135179[] = {x_60111, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135179, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135177, NM(116), SITE(82659), t135178, uint32_t(2)); }); });
}
(void)({ const Value t135180 = P15_60107; ({ const Value t135181[] = {({ const Value t135182[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135182, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135180, NM(116), SITE(82660), t135181, uint32_t(2)); }); });
for (Walk t135183(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135183.next();) { const Value t135184 = listOf(t135183.now()); Value y_60112 = element(t135184, 0.0); Value x_60113 = element(t135184, 1.0);
{
(void)({ const Value t135185 = P15_60107; ({ const Value t135186[] = {glue({TX(10730), y_60112, TX(10731)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135185, NM(117), SITE(82661), t135186, uint32_t(3)); }); });
(void)({ const Value t135187 = P15_60107; ({ const Value t135188[] = {({ const Value t135189[] = {x_60113, Value((num(y_60112) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135189, uint32_t(5)); }), TX(152)}; invoke(t135187, NM(116), SITE(82662), t135188, uint32_t(2)); }); });
}
}
for (Walk t135190(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135190.next();) { Value x_60114 = t135190.now();
{
(void)({ const Value t135191 = P15_60107; ({ const Value t135192[] = {({ const Value t135193[] = {x_60114, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135193, uint32_t(3)); }), TX(70)}; invoke(t135191, NM(116), SITE(82663), t135192, uint32_t(2)); }); });
(void)({ const Value t135194 = P15_60107; ({ const Value t135195[] = {({ const Value t135196[] = {x_60114, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135196, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135194, NM(117), SITE(82664), t135195, uint32_t(3)); }); });
(void)({ const Value t135197 = P15_60107; ({ const Value t135198[] = {({ const Value t135199[] = {x_60114, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135199, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135197, NM(116), SITE(82665), t135198, uint32_t(3)); }); });
}
}
(void)({ const Value t135200[] = {P15_60107, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135200, uint32_t(7)); });
(void)({ const Value t135201[] = {P15_60107, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135201, uint32_t(7)); });
Value h4_60109 = ({ const Value t135202[] = {TX(10732)}; call(G.shut_739, undefined, t135202, uint32_t(1)); });
(void)({ const Value t135203 = P15_60107; ({ const Value t135204[] = {h4_60109, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135203, NM(116), SITE(82666), t135204, uint32_t(2)); }); });
(void)({ const Value t135205 = P15_60107; ({ const Value t135206[] = {h4_60109, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135205, NM(127), SITE(82667), t135206, uint32_t(4)); }); });
(void)({ const Value t135207 = P15_60107; ({ const Value t135208[] = {({ const Value t135209[] = {TX(10733)}; call(G.shut_739, undefined, t135209, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135207, NM(127), SITE(82668), t135208, uint32_t(4)); }); });
(void)({ const Value t135210 = P15_60107; ({ const Value t135211[] = {({ const Value t135212[] = {TX(10734)}; call(G.run2_740, undefined, t135212, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135210, NM(117), SITE(82669), t135211, uint32_t(4)); }); });
(void)({ const Value t135213 = P15_60107; ({ const Value t135214[] = {({ const Value t135215[] = {TX(10735)}; call(G.shut_739, undefined, t135215, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135213, NM(127), SITE(82670), t135214, uint32_t(4)); }); });
(void)({ const Value t135216 = P15_60107; ({ const Value t135217[] = {({ const Value t135218[] = {TX(10736)}; call(G.run2_740, undefined, t135218, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135216, NM(117), SITE(82671), t135217, uint32_t(4)); }); });
(void)({ const Value t135219 = P15_60107; ({ const Value t135220[] = {({ const Value t135221[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135221, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135219, NM(127), SITE(82672), t135220, uint32_t(4)); }); });
(void)({ const Value t135222 = P15_60107; ({ const Value t135223[] = {({ const Value t135224[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135224, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135222, NM(116), SITE(82673), t135223, uint32_t(3)); }); });
return undefined;
}
// rear 34863
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60451 = c[0]; 
Value B14_60452 = ({ const Value t138116[] = {G.E44_915}; call(G.half_737, undefined, t138116, uint32_t(1)); });
(void)({ const Value t138117 = P15_60451; ({ const Value t138118[] = {B14_60452, TX(120)}; invoke(t138117, NM(116), SITE(83676), t138118, uint32_t(2)); }); });
(void)({ const Value t138119 = P15_60451; ({ const Value t138120[] = {B14_60452, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138119, NM(127), SITE(83677), t138120, uint32_t(4)); }); });
(void)({ const Value t138121 = P15_60451; ({ const Value t138122[] = {({ const Value t138123[] = {TX(11265)}; call(G.run2_740, undefined, t138123, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138121, NM(128), SITE(83678), t138122, uint32_t(4)); }); });
if (!truthy(get(get(P15_60451, NM(171), SITE(83679)), NM(172), SITE(83680)))) {
{
(void)({ const Value t138124 = P15_60451; ({ const Value t138125[] = {({ const Value t138126[] = {TX(11266)}; call(G.half_737, undefined, t138126, uint32_t(1)); }), ({ const Value t138127[] = {P15_60451}; call(G.CLOTH_920, undefined, t138127, uint32_t(1)); })}; invoke(t138124, NM(116), SITE(83681), t138125, uint32_t(2)); }); });
(void)({ const Value t138128 = P15_60451; ({ const Value t138129[] = {({ const Value t138130[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138130, uint32_t(4)); }), G.HELM2_919}; invoke(t138128, NM(116), SITE(83682), t138129, uint32_t(2)); }); });
(void)({ const Value t138131 = P15_60451; ({ const Value t138132[] = {({ const Value t138133[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138133, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138131, NM(127), SITE(83683), t138132, uint32_t(4)); }); });
}
}
(void)({ const Value t138134 = P15_60451; ({ const Value t138135[] = {({ const Value t138136[] = {TX(11267)}; call(G.half_737, undefined, t138136, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138134, NM(116), SITE(83684), t138135, uint32_t(2)); }); });
if (!truthy(get(get(P15_60451, NM(171), SITE(83685)), NM(1185), SITE(83686)))) {
{
(void)({ const Value t138137 = P15_60451; ({ const Value t138138[] = {({ const Value t138139[] = {TX(11268)}; call(G.run2_740, undefined, t138139, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138137, NM(117), SITE(83687), t138138, uint32_t(4)); }); });
(void)({ const Value t138140 = P15_60451; ({ const Value t138141[] = {({ const Value t138142[] = {TX(11269)}; call(G.run2_740, undefined, t138142, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138140, NM(117), SITE(83688), t138141, uint32_t(4)); }); });
}
}
(void)({ const Value t138143 = P15_60451; ({ const Value t138144[] = {({ const Value t138145[] = {TX(11270)}; call(G.half_737, undefined, t138145, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138143, NM(116), SITE(83689), t138144, uint32_t(2)); }); });
for (Walk t138146(listed({Value(1.0), Value((-1.0))})); t138146.next();) { Value s2_60455 = t138146.now();
{
Value c2_60456 = ({ const Value t138147[] = {glue({Value((num(s2_60455) * 13.0)), TX(11271), Value((num(s2_60455) * 25.4)), TX(11272), Value((num(s2_60455) * 30.6)), TX(11271), Value((num(s2_60455) * 18.6)), TX(11273)})}; call(G.shut_739, undefined, t138147, uint32_t(1)); });
(void)({ const Value t138148 = P15_60451; ({ const Value t138149[] = {c2_60456, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138148, NM(116), SITE(83690), t138149, uint32_t(2)); }); });
(void)({ const Value t138150 = P15_60451; ({ const Value t138151[] = {c2_60456, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138150, NM(127), SITE(83691), t138151, uint32_t(4)); }); });
(void)({ const Value t138152 = P15_60451; ({ const Value t138153[] = {c2_60456, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138152, NM(117), SITE(83692), t138153, uint32_t(4)); }); });
for (Walk t138154(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138154.next();) { const Value t138155 = listOf(t138154.now()); Value x_60457 = element(t138155, 0.0); Value y_60458 = element(t138155, 1.0);
(void)({ const Value t138156 = P15_60451; ({ const Value t138157[] = {({ const Value t138158[] = {Value((num(s2_60455) * num(x_60457))), y_60458, Value(0.7)}; call(G.ov4_741, undefined, t138158, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138156, NM(116), SITE(83693), t138157, uint32_t(2)); }); });
}
(void)({ const Value t138159 = P15_60451; ({ const Value t138160[] = {({ const Value t138161[] = {Value((num(s2_60455) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138161, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138159, NM(116), SITE(83694), t138160, uint32_t(2)); }); });
(void)({ const Value t138162 = P15_60451; ({ const Value t138163[] = {({ const Value t138164[] = {Value((num(s2_60455) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138164, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138162, NM(116), SITE(83695), t138163, uint32_t(2)); }); });
(void)({ const Value t138165 = P15_60451; ({ const Value t138166[] = {({ const Value t138167[] = {Value((num(s2_60455) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138167, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138165, NM(117), SITE(83696), t138166, uint32_t(4)); }); });
(void)({ const Value t138168 = P15_60451; ({ const Value t138169[] = {({ const Value t138170[] = {Value(((num(s2_60455) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138170, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138168, NM(127), SITE(83697), t138169, uint32_t(4)); }); });
}
}
for (Walk t138171(listed({Value(1.0), Value((-1.0))})); t138171.next();) { Value s2_60459 = t138171.now();
{
(void)({ const Value t138172 = P15_60451; ({ const Value t138173[] = {glue({TX(89), Value((num(s2_60459) * 34.0)), TX(11274), Value((num(s2_60459) * 43.0)), TX(11275)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138172, NM(128), SITE(83698), t138173, uint32_t(4)); }); });
{ double i_60460 = 0.0;
for (; (i_60460 < 7.0); (i_60460 = (i_60460 + 1.0))) {
(void)({ const Value t138175 = P15_60451; ({ const Value t138176[] = {glue({TX(89), Value((num(s2_60459) * (31.4 + (i_60460 * 1.35)))), TX(1), Value((47.4 - (i_60460 * 3.9))), TX(69), Value((num(s2_60459) * (39.0 + (i_60460 * 1.35)))), TX(1), Value((49.0 - (i_60460 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138175, NM(128), SITE(83699), t138176, uint32_t(4)); }); });
} }
(void)({ const Value t138177[] = {P15_60451, Value((num(s2_60459) * 12.0)), Value(54.0), Value((num(s2_60459) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138177, uint32_t(6)); });
(void)({ const Value t138178[] = {P15_60451, Value((num(s2_60459) * 15.0)), Value(33.0), Value((num(s2_60459) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138178, uint32_t(6)); });
(void)({ const Value t138179 = P15_60451; ({ const Value t138180[] = {({ const Value t138181[] = {Value((num(s2_60459) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138181, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138179, NM(129), SITE(83700), t138180, uint32_t(2)); }); });
(void)({ const Value t138182 = P15_60451; ({ const Value t138183[] = {({ const Value t138184[] = {Value((num(s2_60459) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138184, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138182, NM(129), SITE(83701), t138183, uint32_t(2)); }); });
(void)({ const Value t138185[] = {P15_60451, Value((num(s2_60459) * 12.0)), Value(17.0), Value((num(s2_60459) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138185, uint32_t(6)); });
(void)({ const Value t138186[] = {P15_60451, Value((num(s2_60459) * 14.0)), Value(24.0), Value((num(s2_60459) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138186, uint32_t(6)); });
(void)({ const Value t138187[] = {P15_60451, Value((num(s2_60459) * 57.0)), Value(53.0), Value((num(s2_60459) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138187, uint32_t(6)); });
}
}
Value G22_60453 = ({ const Value t138188[] = {TX(11276)}; call(G.half_737, undefined, t138188, uint32_t(1)); });
(void)({ const Value t138189 = P15_60451; ({ const Value t138190[] = {G22_60453, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138189, NM(116), SITE(83702), t138190, uint32_t(2)); }); });
(void)({ const Value t138191 = P15_60451; ({ const Value t138192[] = {G22_60453, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138191, NM(127), SITE(83703), t138192, uint32_t(4)); }); });
(void)({ const Value t138193 = P15_60451; ({ const Value t138194[] = {G22_60453, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138193, NM(131), SITE(83704), t138194, uint32_t(4)); }); });
(void)({ const Value t138195 = P15_60451; ({ const Value t138196[] = {G22_60453, Value(0.5), TX(70), Value(0.8)}; invoke(t138195, NM(117), SITE(83705), t138196, uint32_t(4)); }); });
for (Walk t138197(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138197.next();) { Value x_60461 = t138197.now();
(void)({ const Value t138198 = P15_60451; ({ const Value t138199[] = {glue({TX(89), x_60461, TX(11277)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138198, NM(128), SITE(83706), t138199, uint32_t(4)); }); });
}
for (Walk t138200(listed({Value(23.6), Value(31.0), Value(38.6)})); t138200.next();) { Value y_60462 = t138200.now();
(void)({ const Value t138201 = P15_60451; ({ const Value t138202[] = {glue({TX(11278), y_60462, TX(11279)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138201, NM(128), SITE(83707), t138202, uint32_t(4)); }); });
}
for (Walk t138203(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138203.next();) { const Value t138204 = listOf(t138203.now()); Value x_60463 = element(t138204, 0.0); Value y_60464 = element(t138204, 1.0);
(void)({ const Value t138205 = P15_60451; ({ const Value t138206[] = {({ const Value t138207[] = {x_60463, y_60464, Value(0.9)}; call(G.ov4_741, undefined, t138207, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138205, NM(116), SITE(83708), t138206, uint32_t(2)); }); });
}
Value C7_60454 = ({ const Value t138208[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138208, uint32_t(5)); });
(void)({ const Value t138209 = P15_60451; ({ const Value t138210[] = {C7_60454, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138209, NM(116), SITE(83709), t138210, uint32_t(2)); }); });
(void)({ const Value t138211 = P15_60451; ({ const Value t138212[] = {C7_60454, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138211, NM(127), SITE(83710), t138212, uint32_t(4)); }); });
(void)({ const Value t138213 = P15_60451; ({ const Value t138214[] = {C7_60454, Value(0.4), TX(70), Value(0.6)}; invoke(t138213, NM(117), SITE(83711), t138214, uint32_t(4)); }); });
(void)({ const Value t138215 = P15_60451; ({ const Value t138216[] = {TX(11280), Value(1.0), TX(70), Value(0.85)}; invoke(t138215, NM(128), SITE(83712), t138216, uint32_t(4)); }); });
(void)({ const Value t138217 = P15_60451; ({ const Value t138218[] = {({ const Value t138219[] = {TX(11281)}; call(G.run2_740, undefined, t138219, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138217, NM(117), SITE(83713), t138218, uint32_t(4)); }); });
(void)({ const Value t138220 = P15_60451; ({ const Value t138221[] = {({ const Value t138222[] = {TX(11282)}; call(G.run2_740, undefined, t138222, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138220, NM(117), SITE(83714), t138221, uint32_t(4)); }); });
(void)({ const Value t138223 = P15_60451; ({ const Value t138224[] = {({ const Value t138225[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138225, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138223, NM(116), SITE(83715), t138224, uint32_t(2)); }); });
(void)({ const Value t138226 = P15_60451; ({ const Value t138227[] = {TX(287), ({ const Value t138228[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138228, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138226, NM(133), SITE(83716), t138227, uint32_t(3)); }); });
if (!truthy(get(get(P15_60451, NM(171), SITE(83717)), NM(1185), SITE(83718)))) {
for (Walk t138229(listed({Value(1.0), Value((-1.0))})); t138229.next();) { Value s2_60465 = t138229.now();
{
(void)({ const Value t138230 = P15_60451; ({ const Value t138231[] = {glue({TX(89), Value((num(s2_60465) * 14.0)), TX(11283), Value((num(s2_60465) * 24.0)), TX(11284)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138230, NM(128), SITE(83719), t138231, uint32_t(4)); }); });
(void)({ const Value t138232 = P15_60451; ({ const Value t138233[] = {glue({TX(89), Value((num(s2_60465) * 13.4)), TX(11285), Value((num(s2_60465) * 23.0)), TX(11284)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138232, NM(128), SITE(83720), t138233, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138234 = P15_60451; ({ const Value t138235[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138234, NM(153), SITE(83721), t138235, uint32_t(3)); }); });
(void)({ const Value t138236 = P15_60451; ({ const Value t138237[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138236, NM(150), SITE(83722), t138237, uint32_t(3)); }); });
(void)({ const Value t138238 = P15_60451; ({ const Value t138239[] = {({ const Value t138240[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138240, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138238, NM(135), SITE(83723), t138239, uint32_t(4)); }); });
{ double y_60466 = 5.0;
for (; (y_60466 < 68.0); (void)(y_60466 = (y_60466 + 4.2))) {
for (Walk t138242(listed({Value(66.0), Value(74.4), Value(82.8)})); t138242.next();) { Value x_60467 = t138242.now();
(void)({ const Value t138243 = P15_60451; ({ const Value t138244[] = {glue({TX(89), x_60467, TX(1), Value(y_60466), TX(11286)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138243, NM(128), SITE(83724), t138244, uint32_t(4)); }); });
}
} }
return undefined;
}
// D11 35623
double f9210(Value p_60972, Value q2_60973) { 
return ({ const double t139493 = ({ double t139492 = ({ Value t139490 = element(p_60972, 0.0); (num(t139490) - num(element(q2_60973, 0.0))); }); Jhypot(t139492, ({ Value t139491 = element(p_60972, 1.0); (num(t139491) - num(element(q2_60973, 1.0))); })); }); truthy(t139493) ? t139493 : 0.000001; });
}
// function 35672
Value w9220(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_61016 = c.fn->held_()[0];  const Value t139557 = listOf(c[0]); Value b_61018 = element(t139557, 0.0); Value h4_61019 = element(t139557, 1.0); 
return element(({ const Value t139558 = self; ({ const Value t139559[] = {b_61018, h4_61019, o_61016}; invoke(t139558, NM(81), SITE(84027), t139559, uint32_t(3)); }); }), 1.0);
}
// door 36907
Value w9322(const Call& c) { (void)c;     Value D11_61423 = c[0]; 
(void)({ const Value t141230 = D11_61423; ({ const Value t141231[] = {TX(11340), Value(0.4), TX(70), Value(0.7)}; invoke(t141230, NM(117), SITE(84860), t141231, uint32_t(4)); }); });
Value I2_61424 = TX(11519);
(void)({ const Value t141232 = D11_61423; ({ const Value t141233[] = {I2_61424, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141232, NM(116), SITE(84861), t141233, uint32_t(2)); }); });
(void)({ const Value t141234 = D11_61423; ({ const Value t141235[] = {I2_61424, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141234, NM(127), SITE(84862), t141235, uint32_t(2)); }); });
(void)({ const Value t141236 = D11_61423; ({ const Value t141237[] = {I2_61424, Value(0.35), TX(70), Value(0.6)}; invoke(t141236, NM(48), SITE(84863), t141237, uint32_t(4)); }); });
(void)({ const Value t141238 = D11_61423; ({ const Value t141239[] = {({ const Value t141240 = D11_61423; ({ const Value t141241[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141240, NM(476), SITE(84864), t141241, uint32_t(5)); }); }), TX(70)}; invoke(t141238, NM(116), SITE(84865), t141239, uint32_t(2)); }); });
(void)({ const Value t141242 = D11_61423; ({ const Value t141243[] = {({ const Value t141244 = D11_61423; ({ const Value t141245[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141244, NM(476), SITE(84866), t141245, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141242, NM(116), SITE(84867), t141243, uint32_t(4)); }); });
(void)({ const Value t141246 = D11_61423; ({ const Value t141247[] = {TX(11520), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141246, NM(116), SITE(84868), t141247, uint32_t(4)); }); });
(void)({ const Value t141248 = D11_61423; ({ const Value t141249[] = {TX(11521), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141248, NM(117), SITE(84869), t141249, uint32_t(5)); }); });
(void)({ const Value t141250 = D11_61423; ({ const Value t141251[] = {TX(11522), TX(70), Value(0.9), Value(5.6)}; invoke(t141250, NM(116), SITE(84870), t141251, uint32_t(4)); }); });
(void)({ const Value t141252 = D11_61423; ({ const Value t141253[] = {({ const Value t141254 = D11_61423; ({ const Value t141255[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141254, NM(15), SITE(84871), t141255, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141252, NM(116), SITE(84872), t141253, uint32_t(2)); }); });
(void)({ const Value t141256 = D11_61423; ({ const Value t141257[] = {({ const Value t141258 = D11_61423; ({ const Value t141259[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141258, NM(15), SITE(84873), t141259, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141256, NM(48), SITE(84874), t141257, uint32_t(4)); }); });
{ double k_61425 = (-3.0);
for (; (k_61425 < 4.0); (k_61425 = (k_61425 + 1.0))) {
(void)({ const Value t141261 = D11_61423; ({ const Value t141262[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61425 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61425 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141261, NM(117), SITE(84875), t141262, uint32_t(4)); }); });
} }
return undefined;
}
// door 37120
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61458 = c[0]; 
(void)({ const Value t141493 = D11_61458; ({ const Value t141494[] = {TX(11335), Value(0.5), TX(70), Value(0.7)}; invoke(t141493, NM(117), SITE(84985), t141494, uint32_t(4)); }); });
{ double k_61460 = (-20.0);
for (; (k_61460 < 80.0); (void)(k_61460 = (k_61460 + 3.0))) {
{
(void)({ const Value t141496 = D11_61458; ({ const Value t141497[] = {listed({listed({Value(k_61460), Value(6.0)}), listed({Value((k_61460 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141496, NM(117), SITE(84986), t141497, uint32_t(4)); }); });
(void)({ const Value t141498 = D11_61458; ({ const Value t141499[] = {listed({listed({Value((k_61460 + 24.0)), Value(6.0)}), listed({Value(k_61460), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141498, NM(117), SITE(84987), t141499, uint32_t(4)); }); });
}
} }
Value I2_61459 = TX(11561);
(void)({ const Value t141500 = D11_61458; ({ const Value t141501[] = {I2_61459, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141500, NM(116), SITE(84988), t141501, uint32_t(2)); }); });
(void)({ const Value t141502 = D11_61458; ({ const Value t141503[] = {I2_61459, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141502, NM(48), SITE(84989), t141503, uint32_t(4)); }); });
(void)({ const Value t141504 = D11_61458; ({ const Value t141505[] = {TX(11562), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141504, NM(117), SITE(84990), t141505, uint32_t(5)); }); });
(void)({ const Value t141506 = D11_61458; ({ const Value t141507[] = {TX(11563), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141506, NM(117), SITE(84991), t141507, uint32_t(5)); }); });
(void)({ const Value t141508[] = {D11_61458, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141508, uint32_t(6)); });
(void)({ const Value t141509 = D11_61458; ({ const Value t141510[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141509, NM(117), SITE(84992), t141510, uint32_t(4)); }); });
for (Walk t141511(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141511.next();) { const Value t141512 = listOf(t141511.now()); Value b_61461 = element(t141512, 0.0); Value h4_61462 = element(t141512, 1.0);
(void)({ const Value t141513 = D11_61458; ({ const Value t141514[] = {({ const Value t141515 = D11_61458; ({ const Value t141516[] = {b_61461, h4_61462, Value(0.8)}; invoke(t141515, NM(15), SITE(84993), t141516, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141513, NM(116), SITE(84994), t141514, uint32_t(3)); }); });
}
return undefined;
}
// grown2 39370
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62265 = c[0]; Value x_62266 = c[1]; Value y_62267 = c[2]; Value T6_62268 = c[3]; Value l_62269 = c[4]; 
if (!truthy(G.plant_1146)) {
return undefined;
}
double w_62270 = 0.12;
for (Walk t142968(l_62269); t142968.next();) { Value p_62271 = t142968.now();
{
double e_62272 = std::fabs(num(element(p_62271, 0.0)));
if ((e_62272 > w_62270)) {
(void)(w_62270 = e_62272);
}
}
}
(void)({ const Value t142969[] = {c2_62265, Value((num(x_62266) - (w_62270 * num(T6_62268)))), Value((num(y_62267) - num(T6_62268))), add(x_62266, Value((w_62270 * num(T6_62268)))), add(y_62267, Value((0.02 * num(T6_62268))))}; call(G.plant_1146, undefined, t142969, uint32_t(5)); });
return undefined;
}
// r4 40066
Value f9554(double n3_62335, Value sd_62332, Value i_62329) { Globals& G = *now_; 
return ({ const Value t143059[] = {sd_62332, Value((2600.0 + n3_62335)), i_62329}; call(G.hash_268, undefined, t143059, uint32_t(3)); });
}
// lit3 41474
Value w9670(const Call& c) { (void)c;     Value K2_63032 = c[0]; Value T6_63033 = c[1]; 
const Value t144810 = K2_63032; needObject(t144810); Value c2_63034 = get(t144810, NM(186), SITE(87229)); Value L5_63035 = get(t144810, NM(207), SITE(87230)); Value css12_63036 = get(t144810, NM(555), SITE(87231)); Value mixc18_63037 = get(t144810, NM(556), SITE(87232)); Value v_63038 = ({ const Value t144811 = L5_63035; ({ const Value t144812[] = {Value(0.18)}; invoke(t144811, NM(577), SITE(87233), t144812, uint32_t(1)); }); }); Value base11_63039 = get(T6_63033, NM(559), SITE(87234));
if (less(v_63038, Value(0.02), 0)) {
return T6_63033;
}
Value made5_63040 = construct(global(NM(679), SITE(87235)), nullptr, uint32_t(0)); Value mat5_63041 = Value(function(w9671, "mat5", 2, {base11_63039, made5_63040, mixc18_63037, K2_63032, T6_63033, L5_63035, css12_63036, v_63038, c2_63034}, 2));
(void)({ const Value t144813 = get(base11_63039, NM(575), SITE(87236)); set(mat5_63041, NM(575), t144813, SITE(87237)); t144813; });
return ({ Obj* t144814 = object(2); copyInto(t144814, T6_63033); t144814->put(NM(559), mat5_63041); Value{t144814}; });
}
// at19 41623
double f9681(Value p_63087, Value l_63082, Value T6_63083) { 
return ({ double t144919 = ({ Value t144918 = get(p_63087, NM(7), SITE(87319)); (num(t144918) - num(get(element(l_63082, 0.0), NM(7), SITE(87320)))); }); (t144919 / num(get(T6_63083, NM(302), SITE(87321)))); });
}
// function 41717
Value w9704(const Call& c) { (void)c;   const Value c2_63161 = c.fn->held_()[0];  Value v_63189 = c[0]; Value e_63190 = c[1]; 
return ({ const Value t145195 = c2_63161; const Value t145196 = element(t145195, (truthy(e_63190) ? TX(257) : TX(258))); ({ const Value t145197[] = {element(v_63189, 0.0), element(v_63189, 1.0)}; call(t145196, t145195, t145197, uint32_t(2)); }); });
}
// function 42241
Value w9774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63433 = c.fn->held_()[0]; const Value F6_63427 = c.fn->held_()[1]; const Value B14_63422 = c.fn->held_()[2]; const Value u_63466 = c.fn->held_()[3]; const Value hi_63432 = c.fn->held_()[4]; const Value lo_63431 = c.fn->held_()[5];  Value x_63467 = c[0]; Value n3_63468 = c[1]; 
return ({ const Value t145867 = c2_63433; const Value t145868 = element(t145867, (truthy(n3_63468) ? TX(257) : TX(258))); ({ const Value t145869[] = {({ const Value t145870[] = {({ const Value t145871 = F6_63427; ({ const Value t145872[] = {x_63467}; invoke(t145871, NM(477), SITE(87948), t145872, uint32_t(1)); }); }), ({ const Value t145873 = B14_63422; ({ const Value t145874[] = {x_63467}; invoke(t145873, NM(477), SITE(87949), t145874, uint32_t(1)); }); }), u_63466}; call(G.mix3_265, undefined, t145870, uint32_t(3)); }), ({ const Value t145875[] = {({ const Value t145876 = F6_63427; ({ const Value t145877[] = {element(element(hi_63432, n3_63468), 1.0)}; invoke(t145876, NM(560), SITE(87950), t145877, uint32_t(1)); }); }), ({ const Value t145878 = B14_63422; ({ const Value t145879[] = {element(element(lo_63431, n3_63468), 1.0)}; invoke(t145878, NM(560), SITE(87951), t145879, uint32_t(1)); }); }), u_63466}; call(G.mix3_265, undefined, t145875, uint32_t(3)); })}; call(t145868, t145867, t145869, uint32_t(2)); }); });
}
// function 43134
Value w9868(const Call& c) { (void)c;   const Value top4_63966 = c.fn->held_()[0]; const Value T6_63918 = c.fn->held_()[1]; const Value k_63964 = c.fn->held_()[2]; const double peak3_63922 = num(c.fn->held_()[3]); const double W9_63921 = num(c.fn->held_()[4]); const double h4_63920 = num(c.fn->held_()[5]); const Value i_63917 = c.fn->held_()[6]; const Value K2_63916 = c.fn->held_()[7]; const Value P15_63919 = c.fn->held_()[8];  Value a3_63969 = c[0]; Value e_63970 = c[1]; 
return ({ Value t147259 = ({ const Value t147255[] = {a3_63969}; call(top4_63966, undefined, t147255, uint32_t(1)); }); add(t147259, Value(({ double t147258 = (truthy(double(i32(num(e_63970)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147256 = T6_63918; ({ const Value t147257[] = {add(Value(20.0), k_63964), e_63970}; invoke(t147256, NM(61), SITE(88835), t147257, uint32_t(2)); }); }))))); (t147258 * Jmin(1.0, (f9862(a3_63969, peak3_63922, W9_63921, h4_63920, i_63917, K2_63916, P15_63919) / 40.0))); }))); });
}
// share 45904
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65321 = c[0]; Value X_65322 = c[1]; Value z_65323 = c[2]; 
return ({ const Value t151528[] = {({ const Value t151529[] = {sd_65321, Value((1670.0 + (less(z_65323, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65322) / 420.0))}; call(G.noise_269, undefined, t151529, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151528, uint32_t(3)); });
}
// walk 49533
Value w10275(const Call& c) { (void)c;     Value o_66475 = c[0]; 
return Value((equal(get(o_66475, NM(152), SITE(93200)), TX(2164)) ? 2.0 : 4.0));
}
// put7 51439
Value f10402(Value k_66891, Value x_66892, Value prep_66893, Value T6_66867, double dir_66879, Value moto2_66875, Value st6_66866, Value L5_66884, Value V5_66878) { 
Value o_66894 = ({ const Value t155048 = T6_66867; ({ const Value t155049[] = {x_66892, Value(dir_66879), ({ const Value t155050 = get(T6_66867, NM(4), SITE(94100)); ({ const Value t155051[] = {x_66892, Value(0.0)}; invoke(t155050, NM(81), SITE(94101), t155051, uint32_t(2)); }); }), Value((truthy(moto2_66875) ? 1.0 : 0.0)), get(st6_66866, NM(1510), SITE(94102)), listed({k_66891, Value(1.0), Value(1.0)}), Value(function(w10403, "", 1, {prep_66893, L5_66884, V5_66878, moto2_66875}, 2))}; invoke(t155048, NM(307), SITE(94103), t155049, uint32_t(7)); }); });
if (truthy(o_66894)) {
(void)({ const Value t155052 = L5_66884; ({ const Value t155053[] = {o_66894}; invoke(t155052, NM(2), SITE(94104), t155053, uint32_t(1)); }); });
}
return o_66894;
}
// at19 52541
Value w10513(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_67447 = c.fn->held_()[0]; const double hi_67448 = num(c.fn->held_()[1]); const Value o_67439 = c.fn->held_()[2]; const Value z0_67446 = c.fn->held_()[3]; const Value h4_67445 = c.fn->held_()[4]; const Value list5_67443 = c.fn->held_()[5]; const Value gap3_67449 = c.fn->held_()[6]; const Value E2_67444 = c.fn->held_()[7]; const Value me_67441 = c.fn->held_()[8]; Box* best2_67450 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_67452 = c[0]; Value k_67453 = c[1]; 
if ((less(z_67452, Value((num(lo_67447) - 0.000001)), 0) || less(z_67452, Value((hi_67448 + 0.000001)), 1))) {
return undefined;
}
Value slack_67454 = ({ const Value t156439 = self; ({ const Value t156440[] = {o_67439, z0_67446, z_67452, h4_67445, list5_67443, gap3_67449}; invoke(t156439, NM(72), SITE(95570), t156440, uint32_t(6)); }); });
if (truthy(({ const bool t156443 = equal(slack_67454, null); t156443 ? Value(t156443) : ({ const Value t156441 = self; ({ const Value t156442[] = {o_67439, z_67452, get(E2_67444, NM(58), SITE(95571))}; invoke(t156441, NM(3015), SITE(95572), t156442, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_67455 = (less(get(o_67439, NM(370), SITE(95575)), Value(0.0), 1) ? less(z_67452, get(E2_67444, NM(58), SITE(95573)), 1) : less(z_67452, get(E2_67444, NM(58), SITE(95574)), 0));
if (truthy(({ const Value t156445 = get(self, NM(484), SITE(95576)); !truthy(t156445) ? t156445 : Value((wrong_67455 || ({ Value t156444 = add(z_67452, h4_67445); less(t156444, add(get(E2_67444, NM(58), SITE(95577)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_67456 = ({ Value t156456 = ({ Value t156453 = add(({ Value t156449 = ({ const Value t156446 = self; ({ const Value t156447[] = {o_67439, Value((num(z_67452) - num(z0_67446)))}; invoke(t156446, NM(2742), SITE(95578), t156447, uint32_t(2)); }); }); add(t156449, Value((wrong_67455 ? (0.9 + (6.0 * num(({ const Value t156448 = get(self, NM(989), SITE(95579)); truthy(t156448) ? t156448 : Value(0.0); })))) : 0.0))); }), k_67453); add(t156453, Value(((({ double t156452 = (num(z_67452) - (num(({ Value t156450 = get(me_67441, NM(60), SITE(95580)); add(t156450, get(me_67441, NM(129), SITE(95581))); })) / 2.0)); (t156452 * (num(z0_67446) - (num(({ Value t156451 = get(me_67441, NM(60), SITE(95582)); add(t156451, get(me_67441, NM(129), SITE(95583))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t156456, Value((0.4 * Jmax(0.0, (1.0 - ({ double t156455 = ({ double t156454 = (num(z_67452) - num(h4_67445)); (t156454 - num(get(me_67441, NM(129), SITE(95584)))); }); Jmax(t156455, ((num(get(me_67441, NM(60), SITE(95585))) - num(z_67452)) - num(h4_67445))); })))))); });
if ((!truthy(best2_67450->v) || less(u_67456, get(best2_67450->v, NM(125), SITE(95586)), 0))) {
(void)(best2_67450->v = made(SHAPE(1644), {z_67452, slack_67454, u_67456, Value(wrong_67455), Value(false), get(self, NM(177), SITE(95587))}));
}
return undefined;
}
// ground 52692
Value w10535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67549 = c[0]; Value v_67550 = c[1]; 
Value T6_67551 = get(self, NM(790), SITE(95765)); double l_67552 = (num(get(T6_67551, NM(85), SITE(95766))) / 2.0); double far8_67553 = ((l_67552 + 6.0) + (std::fabs(num(v_67550)) * 6.5)); double a2_67554 = (less(v_67550, Value(0.0), 0) ? (num(s2_67549) - far8_67553) : (num(s2_67549) - l_67552)); Value b_67555 = (less(v_67550, Value(0.0), 0) ? add(s2_67549, Value(l_67552)) : add(s2_67549, Value(far8_67553)));
double y_67556 = 9.0;
{ double i_67557 = std::floor((a2_67554 / 9.0)); double e_67558 = std::floor((num(b_67555) / 9.0));
for (; (i_67557 <= e_67558); (i_67557 = (i_67557 + 1.0))) {
(void)(y_67556 = ({ double t156666 = y_67556; Jmin(t156666, num(({ const Value t156664 = self; ({ const Value t156665[] = {Value(i_67557)}; invoke(t156664, NM(1405), SITE(95767), t156665, uint32_t(1)); }); }))); }));
} }
return Value(({ double t156669 = ({ double t156668 = y_67556; (t156668 - num(({ const Value t156667[] = {T6_67551}; call(G.halfOf_1700, undefined, t156667, uint32_t(1)); }))); }); (t156669 / G.LANE_288); }));
}
// touch 54461
Value w10669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68367 = c[0]; 
return Value((num(add(({ Value t159166 = ({ const Value t159164[] = {o_68367}; call(G.halfOf_1700, undefined, t159164, uint32_t(1)); }); add(t159166, ({ const Value t159165[] = {self}; call(G.halfOf_1700, undefined, t159165, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// function 56151
Value w10778(const Call& c) { (void)c;   const Value o_68958 = c.fn->held_()[0];   
return Value((num(o_68958) - 0.3));
}
// fiddle 56654
Value w10908(const Call& c) { Globals& G = *now_; (void)c;     Value t_69481 = c[0]; 
return made(SHAPE(1713), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t162012[] = {Value((num(t_69481) * 8.0))}; call(G.sin3_1842, undefined, t162012, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t162013[] = {Value((num(t_69481) * 8.0))}; call(G.sin3_1842, undefined, t162013, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t162014[] = {Value((num(t_69481) * 4.0))}; call(G.sin3_1842, undefined, t162014, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t162015[] = {Value(0.0), ({ const Value t162016[] = {Value((num(t_69481) * 8.0))}; call(G.sin3_1842, undefined, t162016, uint32_t(1)); })}; call(G.max3_1845, undefined, t162015, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// ready 59698
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69749 = c[0]; 
if (!truthy(get(q2_69749, NM(1328), SITE(101107)))) {
{
(void)({ const double t162433 = 1.0; set(q2_69749, NM(1328), Value(t162433), SITE(101108)); t162433; });
(void)({ const Value t162437 = ({ const Value t162434[] = {(truthy(get(q2_69749, NM(1006), SITE(101111))) ? ({ const Value t162435[] = {get(q2_69749, NM(244), SITE(101109)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162435, uint32_t(5)); }) : ({ const Value t162436[] = {get(q2_69749, NM(244), SITE(101110)), Value(0.55)}; call(G.smooth_1879, undefined, t162436, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162434, uint32_t(1)); }); set(q2_69749, NM(846), t162437, SITE(101112)); t162437; });
(void)({ const Value t162441 = ({ const Value t162438[] = {(truthy(get(q2_69749, NM(1006), SITE(101115))) ? ({ const Value t162439[] = {get(q2_69749, NM(496), SITE(101113)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162439, uint32_t(5)); }) : ({ const Value t162440[] = {get(q2_69749, NM(496), SITE(101114)), Value(0.55)}; call(G.smooth_1879, undefined, t162440, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162438, uint32_t(1)); }); set(q2_69749, NM(997), t162441, SITE(101116)); t162441; });
(void)({ const Value t162444 = ({ const Value t162442[] = {({ const Value t162443[] = {get(q2_69749, NM(3109), SITE(101117)), Value(0.55)}; call(G.smooth_1879, undefined, t162443, uint32_t(2)); })}; call(G.P6_1924, undefined, t162442, uint32_t(1)); }); set(q2_69749, NM(542), t162444, SITE(101118)); t162444; });
(void)({ const Value t162446 = ({ const Value t162445[] = {get(q2_69749, NM(169), SITE(101119))}; call(G.P6_1924, undefined, t162445, uint32_t(1)); }); set(q2_69749, NM(586), t162446, SITE(101120)); t162446; });
(void)({ const Value t162449 = ({ const Value t162448 = get(q2_69749, NM(1006), SITE(101121)); !truthy(t162448) ? t162448 : ({ const Value t162447[] = {G.RUFF_1933}; call(G.P6_1924, undefined, t162447, uint32_t(1)); }); }); set(q2_69749, NM(329), t162449, SITE(101122)); t162449; });
}
}
return q2_69749;
}
// P7 60369
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value t_69795 = c[0]; 
return (truthy(({ const Value t162518 = t_69795; !truthy(t162518) ? t162518 : Value(G.DOM5_1946); })) ? ({ const Value t162517[] = {t_69795}; construct(global(NM(274), SITE(101147)), t162517, uint32_t(1)); }) : t_69795);
}
// slope 61093
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value d_70099 = c[0]; Value u_70100 = c[1]; 
return Value(std::atan(({ Value t163147 = ({ const Value t163145[] = {add(d_70099, Value(0.5)), u_70100}; call(G.lat_2008, undefined, t163145, uint32_t(2)); }); (num(t163147) - num(({ const Value t163146[] = {Value((num(d_70099) - 0.5)), u_70100}; call(G.lat_2008, undefined, t163146, uint32_t(2)); }))); })));
}
// function 63655
static Sleeper g11312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_70949 = c.fn->held_()[0]; const Value eat_70950 = c.fn->held_()[1]; Value S44_70951 = c[0]; 
Value c2_70952 = ({ const Value t165961 = S44_70951; ({ const Value t165962[] = {TX(1613), get(S44_70951, NM(7), SITE(103729)), get(S44_70951, NM(493), SITE(103730)), ({ Obj* t165963 = object(3); t165963->put(NM(62), Value(1.6)); copyInto(t165963, get(o_70949, NM(1118), SITE(103731))); t165963->put(NM(39), ({ const Value t165972 = (({ Value t165968 = get(get(S44_70951, NM(1083), SITE(103738)), NM(81), SITE(103739)); equal(t165968, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t165964[] = {get(get(S44_70951, NM(1083), SITE(103732)), NM(4), SITE(103733)), get(get(S44_70951, NM(1083), SITE(103734)), NM(81), SITE(103735)), ({ Value t165966; t165966 = ({ const Value t165967 = get(o_70949, NM(1118), SITE(103736)); if (t165967.none()) goto L165965; get(t165967, NM(39), SITE(103737)); }); L165965: t165966; })}; call(G.wordAt_998, undefined, t165964, uint32_t(3)); })); !t165972.none() ? t165972 : ({ Value t165970; t165970 = ({ const Value t165971 = get(o_70949, NM(1118), SITE(103740)); if (t165971.none()) goto L165969; get(t165971, NM(39), SITE(103741)); }); L165969: t165970; }); })); Value{t165963}; })}; invoke(t165961, NM(411), SITE(103742), t165962, uint32_t(4)); }); }); Value a2_70953 = ({ const Value t165973 = S44_70951; ({ const Value t165974[] = {({ const Value t165975 = get(o_70949, NM(425), SITE(103743)); truthy(t165975) ? t165975 : TX(1161); }), TX(13), add(get(S44_70951, NM(493), SITE(103744)), Value(0.12))}; invoke(t165973, NM(1129), SITE(103745), t165974, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t165976 = a2_70953; ({ const Value t165977[] = {Value((num(get(S44_70951, NM(7), SITE(103746))) - 0.3)), add(get(S44_70951, NM(493), SITE(103747)), Value(0.12))}; invoke(t165976, NM(1127), SITE(103748), t165977, uint32_t(2)); }); })});
(void)({ const double t165978 = 1.0; set(a2_70953, NM(370), Value(t165978), SITE(103749)); t165978; });
{ double i_70954 = 0.0;
for (; ({ double t165982 = i_70954; less(Value(t165982), ({ const Value t165980 = S44_70951; ({ const Value t165981[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t165980, NM(1128), SITE(103750), t165981, uint32_t(3)); }); }), 0); }); (i_70954 = (i_70954 + 1.0))) {
{
Value b_70955 = ({ const Value t165983 = S44_70951; ({ const Value t165984[] = {({ const Value t165985 = get(o_70949, NM(1119), SITE(103751)); truthy(t165985) ? t165985 : TX(1131); }), TX(9)}; invoke(t165983, NM(1129), SITE(103752), t165984, uint32_t(2)); }); });
if (truthy(get(o_70949, NM(1113), SITE(103753)))) {
(void)({ const Value t165986 = S44_70951; ({ const Value t165987[] = {get(o_70949, NM(1113), SITE(103754)), ({ const Value t165988 = get(o_70949, NM(1114), SITE(103755)); truthy(t165988) ? t165988 : Value((-24.0)); }), c2_70952}; invoke(t165986, NM(1113), SITE(103756), t165987, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t165989 = S44_70951; ({ const Value t165990[] = {({ const Value t165991 = b_70955; ({ const Value t165992[] = {add(get(S44_70951, NM(7), SITE(103757)), Value(1.5)), get(S44_70951, NM(493), SITE(103758))}; invoke(t165991, NM(1127), SITE(103759), t165992, uint32_t(2)); }); }), ({ const Value t165993 = a2_70953; ({ const Value t165994[] = {({ const Value t165995 = S44_70951; ({ const Value t165996[] = {TX(117), TX(1138), TX(1209), TX(1242)}; invoke(t165995, NM(1128), SITE(103760), t165996, uint32_t(4)); }); }), ({ const Value t165997 = S44_70951; ({ const Value t165998[] = {Value(4.0), Value(8.0)}; invoke(t165997, NM(126), SITE(103761), t165998, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t165993, NM(1131), SITE(103762), t165994, uint32_t(3)); }); })}; invoke(t165989, NM(292), SITE(103763), t165990, uint32_t(2)); }); })});
(void)({ const double t165999 = (-1.0); set(b_70955, NM(370), Value(t165999), SITE(103764)); t165999; });
(void)(co_await Each{({ const Value t166000 = b_70955; ({ const Value t166001[] = {TX(925), Value(1.4)}; invoke(t166000, NM(1131), SITE(103765), t166001, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166002 = S44_70951; ({ const Value t166003[] = {({ const Value t166004 = a2_70953; ({ const Value t166005[] = {({ const Value t166006 = get(o_70949, NM(1288), SITE(103766)); truthy(t166006) ? t166006 : TX(117); }), ({ const Value t166007 = S44_70951; ({ const Value t166008[] = {Value(3.0), Value(6.0)}; invoke(t166007, NM(126), SITE(103767), t166008, uint32_t(2)); }); })}; invoke(t166004, NM(1131), SITE(103768), t166005, uint32_t(2)); }); }), ({ const Value t166009 = b_70955; ({ const Value t166010[] = {TX(499), ({ const Value t166011 = S44_70951; ({ const Value t166012[] = {Value(3.0), Value(5.0)}; invoke(t166011, NM(126), SITE(103769), t166012, uint32_t(2)); }); })}; invoke(t166009, NM(1131), SITE(103770), t166010, uint32_t(2)); }); })}; invoke(t166002, NM(292), SITE(103771), t166003, uint32_t(2)); }); })});
(void)({ const Value t166014 = ({ const Value t166013 = get(o_70949, NM(84), SITE(103772)); truthy(t166013) ? t166013 : TX(1279); }); set(b_70955, NM(84), t166014, SITE(103773)); t166014; });
if (truthy(get(o_70949, NM(512), SITE(103774)))) {
(void)({ const Value t166017 = ({ const Value t166015 = S44_70951; ({ const Value t166016[] = {get(o_70949, NM(512), SITE(103775))}; invoke(t166015, NM(1128), SITE(103776), t166016, uint32_t(1)); }); }); set(b_70955, NM(512), t166017, SITE(103777)); t166017; });
}
(void)(co_await Each{({ const Value t166018 = b_70955; ({ const Value t166019[] = {({ Value t166022 = get(S44_70951, NM(7), SITE(103778)); add(t166022, ({ const Value t166020 = S44_70951; ({ const Value t166021[] = {Value(2.0), Value(3.0)}; invoke(t166020, NM(126), SITE(103779), t166021, uint32_t(2)); }); })); }), get(S44_70951, NM(493), SITE(103780))}; invoke(t166018, NM(1127), SITE(103781), t166019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166023 = b_70955; ({ const Value t166024[] = {eat_70950, ({ const Value t166025 = S44_70951; ({ const Value t166026[] = {Value(6.0), Value(14.0)}; invoke(t166025, NM(126), SITE(103782), t166026, uint32_t(2)); }); })}; invoke(t166023, NM(1131), SITE(103783), t166024, uint32_t(2)); }); })});
if (truthy(({ const Value t166027 = S44_70951; ({ const Value t166028[] = {Value(0.35)}; invoke(t166027, NM(124), SITE(103784), t166028, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166029 = b_70955; ({ const Value t166030[] = {TX(1261), Value(1.6)}; invoke(t166029, NM(1131), SITE(103785), t166030, uint32_t(2)); }); })});
}
(void)({ const Value t166031 = ({ 0.0; undefined; }); set(b_70955, NM(84), t166031, SITE(103786)); t166031; });
(void)({ const Value t166032 = S44_70951; ({ const Value t166033[] = {({ const Value t166034 = b_70955; ({ const Value t166035[] = {Value(1.0)}; invoke(t166034, NM(143), SITE(103787), t166035, uint32_t(1)); }); })}; invoke(t166032, NM(453), SITE(103788), t166033, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166036 = a2_70953; ({ const Value t166037[] = {TX(1209), Value(3.0)}; invoke(t166036, NM(1131), SITE(103789), t166037, uint32_t(2)); }); })});
(void)({ const bool t166038 = true; set(c2_70952, NM(1135), Value(t166038), SITE(103790)); t166038; });
(void)(co_await Each{({ const Value t166039 = a2_70953; ({ const Value t166040[] = {Value((-1.0))}; invoke(t166039, NM(143), SITE(103791), t166040, uint32_t(1)); }); })});
co_return undefined;
}
Value w11312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68699
static Sleeper g11453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71342 = c[0]; 
(void)({ const Value t168480 = S44_71342; ({ const Value t168481[] = {TX(1394), get(S44_71342, NM(7), SITE(105531)), add(get(S44_71342, NM(493), SITE(105532)), Value(0.05)), made(SHAPE(279), {TX(11934)})}; invoke(t168480, NM(411), SITE(105533), t168481, uint32_t(4)); }); });
Value a2_71343 = ({ const Value t168482 = S44_71342; ({ const Value t168483[] = {TX(1131), TX(13)}; invoke(t168482, NM(1129), SITE(105534), t168483, uint32_t(2)); }); }); Value b_71344 = ({ const Value t168484 = S44_71342; ({ const Value t168485[] = {TX(1131), TX(13)}; invoke(t168484, NM(1129), SITE(105535), t168485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168486 = S44_71342; ({ const Value t168487[] = {({ const Value t168488 = a2_71343; ({ const Value t168489[] = {Value((num(get(S44_71342, NM(7), SITE(105536))) - 0.7)), get(S44_71342, NM(493), SITE(105537))}; invoke(t168488, NM(1127), SITE(105538), t168489, uint32_t(2)); }); }), ({ const Value t168490 = b_71344; ({ const Value t168491[] = {add(get(S44_71342, NM(7), SITE(105539)), Value(0.9)), get(S44_71342, NM(493), SITE(105540))}; invoke(t168490, NM(1127), SITE(105541), t168491, uint32_t(2)); }); })}; invoke(t168486, NM(292), SITE(105542), t168487, uint32_t(2)); }); })});
(void)({ const Value t168493 = ({ const Value t168492 = TX(1668); set(b_71344, NM(723), t168492, SITE(105543)); t168492; }); set(a2_71343, NM(723), t168493, SITE(105544)); t168493; });
(void)({ const double t168494 = (-1.0); set(b_71344, NM(370), Value(t168494), SITE(105545)); t168494; });
(void)(co_await Each{({ const Value t168495 = S44_71342; ({ const Value t168496[] = {({ const Value t168497 = a2_71343; ({ const Value t168498[] = {TX(1668), ({ const Value t168499 = S44_71342; ({ const Value t168500[] = {Value(20.0), Value(45.0)}; invoke(t168499, NM(126), SITE(105546), t168500, uint32_t(2)); }); })}; invoke(t168497, NM(1131), SITE(105547), t168498, uint32_t(2)); }); }), ({ const Value t168501 = b_71344; ({ const Value t168502[] = {TX(1668), Value(20.0)}; invoke(t168501, NM(1131), SITE(105548), t168502, uint32_t(2)); }); })}; invoke(t168495, NM(292), SITE(105549), t168496, uint32_t(2)); }); })});
(void)({ const double t168503 = 0.0; set(a2_71343, NM(723), Value(t168503), SITE(105550)); t168503; });
(void)(co_await Each{({ const Value t168504 = a2_71343; ({ const Value t168505[] = {TX(1079), Value(1.4)}; invoke(t168504, NM(1131), SITE(105551), t168505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168506 = a2_71343; ({ const Value t168507[] = {TX(925), Value(3.0)}; invoke(t168506, NM(1131), SITE(105552), t168507, uint32_t(2)); }); })});
(void)({ const double t168508 = 0.0; set(b_71344, NM(723), Value(t168508), SITE(105553)); t168508; });
(void)(co_await Each{({ const Value t168509 = S44_71342; ({ const Value t168510[] = {({ const Value t168511 = a2_71343; ({ const Value t168512[] = {Value(1.0)}; invoke(t168511, NM(143), SITE(105554), t168512, uint32_t(1)); }); }), ({ const Value t168513 = b_71344; ({ const Value t168514[] = {Value(1.0)}; invoke(t168513, NM(143), SITE(105555), t168514, uint32_t(1)); }); })}; invoke(t168509, NM(292), SITE(105556), t168510, uint32_t(2)); }); })});
co_return undefined;
}
Value w11453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 69429
static Sleeper g11469(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71395 = c[0]; Value z_71396 = c[1]; Value t168620 = c[2]; if (t168620.undef()) t168620 = Value(object()); Value o_71397 = t168620; 
if (({ Value t168621 = z_71396; equal(t168621, ({ 0.0; undefined; })); })) {
{
(void)(z_71396 = get(self, NM(493), SITE(105640)));
if (truthy(({ const Value t168623 = get(self, NM(664), SITE(105641)); !truthy(t168623) ? t168623 : Value(({ Value t168622 = get(o_71397, NM(664), SITE(105642)); equal(t168622, ({ 0.0; undefined; })); })); }))) {
(void)(o_71397 = ({ Obj* t168624 = object(2); copyInto(t168624, o_71397); t168624->put(NM(664), Value(true)); Value{t168624}; }));
}
}
}
double v_71398 = ({ Value t168628 = ({ const Value t168626 = get(o_71397, NM(1110), SITE(105643)); truthy(t168626) ? t168626 : (truthy(get(o_71397, NM(617), SITE(105645))) ? Value(3.6) : ({ const Value t168625 = get(self, NM(1154), SITE(105644)); truthy(t168625) ? t168625 : Value(1.25); })); }); (num(t168628) * (truthy(({ const Value t168627 = get(self, NM(152), SITE(105646)); !truthy(t168627) ? t168627 : Value(less(get(self, NM(152), SITE(105647)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71397, NM(400), SITE(105648)))) {
(void)({ const bool t168629 = true; set(self, NM(400), Value(t168629), SITE(105649)); t168629; });
}
Value mine7_71399 = ({ const Value t168630 = Value(object()); set(self, NM(2992), t168630, SITE(105650)); t168630; });
(void)({ const Value t168631 = listed({x_71395, z_71396}); set(self, NM(792), t168631, SITE(105651)); t168631; });
Value L5_71400 = get(get(self, NM(846), SITE(105652)), NM(1083), SITE(105653));
if (((({ Value t168632 = get(self, NM(474), SITE(105654)); equal(t168632, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(664), SITE(105655)))) && !truthy(get(self, NM(1143), SITE(105656))))) {
{
if ((({ Value t168633 = get(self, NM(7), SITE(105657)); less(t168633, Value((num(element(get(L5_71400, NM(603), SITE(105658)), 0.0)) - 0.5)), 0); }) || ({ Value t168634 = get(self, NM(7), SITE(105659)); less(t168634, add(element(get(L5_71400, NM(603), SITE(105660)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71403 = 0.0;
for (; truthy(({ const bool t168640 = (n3_71403 < 12.0); !t168640 ? Value(t168640) : ({ const Value t168639 = ({ const Value t168636 = get(get(self, NM(846), SITE(105661)), NM(117), SITE(105662)); ({ const Value t168637[] = {Value(function(w11470, "", 1, {self}, 2))}; invoke(t168636, NM(73), SITE(105663), t168637, uint32_t(1)); }); }); truthy(t168639) ? t168639 : ({ const Value t168638[] = {L5_71400, self, get(self, NM(7), SITE(105664)), get(self, NM(493), SITE(105665)), made(SHAPE(1771), {Value(false)})}; call(G.touch_7511, undefined, t168638, uint32_t(5)); }); }); })); (n3_71403 = (n3_71403 + 1.0))) {
(void)({ const Value t168641 = self; const Value t168643 = get(t168641, NM(7), SITE(105666)); const Value t168644 = add(t168643, Value(((({ Value t168645 = get(self, NM(7), SITE(105667)); less(t168645, element(get(L5_71400, NM(603), SITE(105668)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t168641, NM(7), t168644, SITE(105669)); t168644; });
} }
}
}
}
Value W9_71401 = ({ const Value t168646 = L5_71400; ({ const Value t168647[] = {get(self, NM(7), SITE(105670)), get(self, NM(493), SITE(105671)), x_71395, z_71396, self, get(o_71397, NM(664), SITE(105672))}; invoke(t168646, NM(474), SITE(105673), t168647, uint32_t(6)); }); }); double last4_71402 = (num(lengthOf(W9_71401, SITE(105674))) - 1.0);
{ double n3_71405 = 0.0;
for (; (n3_71405 <= last4_71402); (n3_71405 = (n3_71405 + 1.0))) {
{
const Value t168649 = listOf(element(W9_71401, n3_71405)); Value X_71406 = element(t168649, 0.0); Value Y_71407 = element(t168649, 1.0); Value into2_71408 = element(t168649, 2.0); bool seen4_71409 = false; Value best2_71410 = Value(1000000000.0); Value slow5_71411 = Value(0.0); double free4_71412 = 0.0; double tries_71413 = 0.0;
if (truthy(({ const bool t168651 = ({ bool t168650 = !!truthy(into2_71408); !(t168650 == !!truthy(get(self, NM(664), SITE(105675)))); }); !t168651 ? Value(t168651) : get(get(self, NM(1083), SITE(105676)), NM(1126), SITE(105677)); }))) {
{
(void)(co_await Each{({ const Value t168652 = self; ({ const Value t168653[] = {Value(!!truthy(into2_71408))}; invoke(t168652, NM(2018), SITE(105678), t168653, uint32_t(1)); }); })});
if (!equal(get(self, NM(2992), SITE(105679)), mine7_71399)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2992), SITE(105680)), mine7_71399)) {
co_return undefined;
}
double dx_71414 = ({ Value t168655 = X_71406; (num(t168655) - num(get(self, NM(7), SITE(105681)))); }); double dz_71415 = ({ Value t168656 = Y_71407; (num(t168656) - num(get(self, NM(493), SITE(105682)))); }); Value d_71416 = ({ const Value t168657[] = {Value(dx_71414), Value(dz_71415)}; call(G.hypot5_2191, undefined, t168657, uint32_t(2)); });
if ((((((((n3_71405 == last4_71402) && !truthy(into2_71408)) && !truthy(get(self, NM(664), SITE(105683)))) && !seen4_71409) && less(d_71416, Value(1.6), 0)) && !truthy(get(o_71397, NM(3131), SITE(105684)))) && !equal(get(self, NM(83), SITE(105685)), TX(1083)))) {
{
(void)(seen4_71409 = true);
(void)({ const Value t168658 = ({ Value t168660 = X_71406; f1905(L5_71400, self, t168660, Y_71407, undefined); }); const Value t168659 = listOf(t168658); X_71406 = element(t168659, 0.0); Y_71407 = element(t168659, 1.0); t168658; });
continue;
}
}
if (less(d_71416, Value((((((n3_71405 < last4_71402) && !truthy(into2_71408)) && !truthy(get(self, NM(664), SITE(105686)))) && !truthy(element(element(W9_71401, (n3_71405 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t168661 = !!truthy(into2_71408); set(self, NM(664), Value(t168661), SITE(105687)); t168661; });
break;
}
}
Value dt_71417 = (co_await Rest{undefined}); Value q2_71418 = ({ const Value t168662[] = {d_71416, Value((v_71398 * num(dt_71417)))}; call(G.min9_2188, undefined, t168662, uint32_t(2)); });
if (less(get(self, NM(2957), SITE(105688)), Value(0.0), 1)) {
{
(void)({ const Value t168663 = self; const Value t168665 = get(t168663, NM(2957), SITE(105689)); const double t168666 = (num(t168665) - num(dt_71417)); set(t168663, NM(2957), Value(t168666), SITE(105690)); t168666; });
continue;
}
}
Value ux_71419 = Value((dx_71414 / num(d_71416))); Value uz_71420 = Value((dz_71415 / num(d_71416)));
if ((!truthy(get(self, NM(664), SITE(105691))) && !truthy(into2_71408))) {
{
if (less(d_71416, Value((num(best2_71410) - 0.25)), 0)) {
{
(void)(best2_71410 = d_71416);
(void)(slow5_71411 = Value(0.0));
}
} else {
(void)(slow5_71411 = add(slow5_71411, dt_71417));
}
if (less(slow5_71411, Value(11.0), 1)) {
{
(void)(free4_71412 = 1.6);
(void)(slow5_71411 = Value(0.0));
(tries_71413 = (tries_71413 + 1.0));
}
}
(void)(free4_71412 = ({ double t168667 = free4_71412; (t168667 - (num(dt_71417) * v_71398)); }));
Value to2_71421 = (truthy(get(L5_71400, NM(687), SITE(105692))) ? listed({ux_71419, uz_71420}) : ((free4_71412 > 0.0) ? ({ const Value t168670 = ({ const bool t168669 = (tries_71413 < 3.0); !t168669 ? Value(t168669) : ({ const Value t168668[] = {L5_71400, self, X_71406, Y_71407, made(SHAPE(119), {Value(v_71398)}), made(SHAPE(1772), {Value(true)})}; call(G.ahead_7513, undefined, t168668, uint32_t(6)); }); }); truthy(t168670) ? t168670 : listed({ux_71419, uz_71420}); }) : ({ const Value t168671[] = {L5_71400, self, X_71406, Y_71407, made(SHAPE(119), {Value(v_71398)}), made(SHAPE(1773), {Value((less(slow5_71411, Value(9.0), 1) ? 0.3 : (less(slow5_71411, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7513, undefined, t168671, uint32_t(6)); })));
if (!truthy(to2_71421)) {
{
(void)({ const Value t168672 = self; invoke(t168672, NM(780), SITE(105693), nullptr, uint32_t(0)); });
(void)({ const Value t168673 = null; set(self, NM(1190), t168673, SITE(105694)); t168673; });
continue;
}
}
(void)({ const Value t168674 = to2_71421; const Value t168675 = listOf(t168674); ux_71419 = element(t168675, 0.0); uz_71420 = element(t168675, 1.0); t168674; });
Value nx_71422 = ({ Value t168677 = get(self, NM(7), SITE(105695)); add(t168677, Value(({ Value t168676 = ux_71419; (num(t168676) * num(add(q2_71418, Value(0.15)))); }))); }); Value nz_71423 = ({ Value t168679 = get(self, NM(493), SITE(105696)); add(t168679, Value(({ Value t168678 = uz_71420; (num(t168678) * num(add(q2_71418, Value(0.15)))); }))); }); Value g_71424 = ({ const Value t168689 = ({ const Value t168680 = L5_71400; ({ const Value t168681[] = {nx_71422, nz_71423, get(self, NM(7), SITE(105697)), get(self, NM(493), SITE(105698))}; invoke(t168680, NM(1147), SITE(105699), t168681, uint32_t(4)); }); }); truthy(t168689) ? t168689 : ({ const bool t168688 = (!truthy(({ const Value t168682 = L5_71400; ({ const Value t168683[] = {x_71395, z_71396}; invoke(t168682, NM(1188), SITE(105700), t168683, uint32_t(2)); }); })) && !truthy(({ const Value t168684 = L5_71400; ({ const Value t168685[] = {get(self, NM(7), SITE(105701)), get(self, NM(493), SITE(105702))}; invoke(t168684, NM(1188), SITE(105703), t168685, uint32_t(2)); }); }))); !t168688 ? Value(t168688) : ({ const Value t168686 = L5_71400; ({ const Value t168687[] = {nx_71422, nz_71423}; invoke(t168686, NM(1188), SITE(105704), t168687, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t168695 = g_71424; !truthy(t168695) ? t168695 : Value(({ Value t168694 = ({ const Value t168691 = add(({ const Value t168690 = get(self, NM(1567), SITE(105705)); truthy(t168690) ? t168690 : Value(0.0); }), dt_71417); set(self, NM(1567), t168691, SITE(105706)); t168691; }); less(t168694, Value((truthy(({ const Value t168693 = get(g_71424, NM(85), SITE(105707)); !truthy(t168693) ? t168693 : ({ const Value t168692 = get(g_71424, NM(1135), SITE(105708)); truthy(t168692) ? t168692 : Value(less(get(g_71424, NM(174), SITE(105709)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t168696 = self; invoke(t168696, NM(780), SITE(105710), nullptr, uint32_t(0)); });
(void)(slow5_71411 = Value(0.0));
if (truthy(({ const bool t168701 = less(get(g_71424, NM(296), SITE(105711)), Value(0.1), 1); t168701 ? Value(t168701) : ({ const Value t168700 = ({ const Value t168698 = get(g_71424, NM(85), SITE(105712)); !truthy(t168698) ? t168698 : ({ const Value t168697 = get(g_71424, NM(1135), SITE(105713)); truthy(t168697) ? t168697 : Value(less(get(g_71424, NM(174), SITE(105714)), Value(0.0), 0)); }); }); !truthy(t168700) ? t168700 : Value(less(({ const Value t168699 = get(self, NM(1756), SITE(105715)); truthy(t168699) ? t168699 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t168703 = add(({ const Value t168702 = get(self, NM(1756), SITE(105716)); truthy(t168702) ? t168702 : Value(0.0); }), Value(1.0)); set(self, NM(1756), t168703, SITE(105717)); t168703; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t168704 = self; ({ const Value t168705[] = {x_71395, z_71396, o_71397}; invoke(t168704, NM(1127), SITE(105718), t168705, uint32_t(3)); }); })});
(void)({ const double t168706 = 0.0; set(self, NM(1756), Value(t168706), SITE(105719)); t168706; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t168710 = ({ const Value t168707[] = {Value(0.0), Value(({ Value t168709 = ({ const Value t168708 = get(self, NM(1567), SITE(105720)); truthy(t168708) ? t168708 : Value(0.0); }); (num(t168709) - (num(dt_71417) * 0.5)); }))}; call(G.max9_2189, undefined, t168707, uint32_t(2)); }); set(self, NM(1567), t168710, SITE(105721)); t168710; });
(void)({ const Value t168711 = self; const Value t168713 = get(t168711, NM(7), SITE(105722)); const Value t168714 = add(t168713, Value((num(ux_71419) * num(q2_71418)))); set(t168711, NM(7), t168714, SITE(105723)); t168714; });
(void)({ const Value t168715 = self; const Value t168717 = get(t168715, NM(493), SITE(105724)); const Value t168718 = add(t168717, Value((num(uz_71420) * num(q2_71418)))); set(t168715, NM(493), t168718, SITE(105725)); t168718; });
if ((less(({ const Value t168719[] = {ux_71419}; call(G.abs8_2190, undefined, t168719, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t168720[] = {Value(dx_71414)}; call(G.abs8_2190, undefined, t168720, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t168721 = (less(ux_71419, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168721), SITE(105726)); t168721; });
}
(void)({ const Value t168722 = listed({Value((num(ux_71419) * v_71398)), Value((num(uz_71420) * v_71398))}); set(self, NM(1190), t168722, SITE(105727)); t168722; });
(void)({ const Value t168723 = self; ({ const Value t168724[] = {q2_71418, Value(v_71398)}; invoke(t168723, NM(1877), SITE(105728), t168724, uint32_t(2)); }); });
if (truthy(({ Value t168726; t168726 = ({ const Value t168727 = o_71397; const Value t168728 = get(t168727, NM(1150), SITE(105729)); if (t168728.none()) goto L168725; call(t168728, t168727, nullptr, uint32_t(0)); }); L168725: t168726; }))) {
{
(void)({ const Value t168729 = self; invoke(t168729, NM(780), SITE(105730), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t168730 = self; invoke(t168730, NM(780), SITE(105731), nullptr, uint32_t(0)); });
(void)({ const bool t168731 = false; set(self, NM(400), Value(t168731), SITE(105732)); t168731; });
co_return undefined;
}
Value w11469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 69598
static Sleeper g11480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168832 = c[0]; if (t168832.undef()) t168832 = Value(12.0); Value secs2_71457 = t168832; Value t168833 = c[1]; if (t168833.undef()) t168833 = Value(object()); Value o_71458 = t168833; 
Value P15_71459 = get(get(self, NM(1083), SITE(105832)), NM(1136), SITE(105833));
if (({ Value t168834 = get(P15_71459, NM(1073), SITE(105834)); equal(t168834, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t168835 = self; ({ const Value t168836[] = {get(P15_71459, NM(1073), SITE(105835)), get(G.Z2_2196, NM(621), SITE(105836)), o_71458}; invoke(t168835, NM(1127), SITE(105837), t168836, uint32_t(3)); }); })});
(void)({ const Value t168837 = get(self, NM(846), SITE(105838)); ({ const Value t168838[] = {TX(1589), Value((-20.0)), self}; invoke(t168837, NM(1113), SITE(105839), t168838, uint32_t(3)); }); });
Value R6_71460 = get(get(self, NM(1083), SITE(105840)), NM(673), SITE(105841));
if (truthy(R6_71460)) {
{
(void)(co_await Each{({ const Value t168839 = R6_71460; ({ const Value t168840[] = {self, secs2_71457, o_71458}; invoke(t168839, NM(2587), SITE(105842), t168840, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168841 = self; ({ const Value t168842[] = {get(P15_71459, NM(1073), SITE(105843)), get(G.Z2_2196, NM(621), SITE(105844)), o_71458}; invoke(t168841, NM(1127), SITE(105845), t168842, uint32_t(3)); }); })});
(void)({ const Value t168843 = get(self, NM(846), SITE(105846)); ({ const Value t168844[] = {TX(1589), Value((-22.0)), self}; invoke(t168843, NM(1113), SITE(105847), t168844, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t168845 = true; set(self, NM(1158), Value(t168845), SITE(105848)); t168845; });
(void)(co_await Each{({ const Value t168846 = get(self, NM(846), SITE(105849)); ({ const Value t168847[] = {secs2_71457}; invoke(t168846, NM(1069), SITE(105850), t168847, uint32_t(1)); }); })});
(void)({ const bool t168848 = false; set(self, NM(1158), Value(t168848), SITE(105851)); t168848; });
(void)({ const Value t168849 = get(P15_71459, NM(1073), SITE(105852)); set(self, NM(7), t168849, SITE(105853)); t168849; });
(void)({ const Value t168850 = get(G.Z2_2196, NM(621), SITE(105854)); set(self, NM(493), t168850, SITE(105855)); t168850; });
co_return undefined;
}
Value w11480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70273
Value w11579(const Call& c) { (void)c;   const Value L5_71738 = c.fn->held_()[0];  Value q2_71751 = c[0]; 
return Value(({ Value t169910 = element(get(q2_71751, NM(140), SITE(106833)), 0.0); equal(t169910, element(get(element(L5_71738, 0.0), NM(140), SITE(106834)), 0.0)); }));
}
// box 70727
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72176 = c[0]; Value a2_72177 = c[1]; Value x_72178 = c[2]; Value y_72179 = c[3]; Value m3_72180 = c[4]; Value t_72181 = c[5]; Value line10_72182 = c[6]; 
return ({ const Value t170624 = ({ const Value t170623[] = {K2_72176, a2_72177, x_72178, y_72179, m3_72180, line10_72182}; call(G.pen2_2212, undefined, t170623, uint32_t(6)); }); ({ const Value t170625[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t170626[] = {TX(885)}; call(t_72181, undefined, t170626, uint32_t(1)); })}; invoke(t170624, NM(476), SITE(107342), t170625, uint32_t(5)); }); });
}
// glider 71136
Value w11715(const Call& c) { (void)c;     Value c2_72532 = c[0]; Value x_72533 = c[1]; Value y_72534 = c[2]; Value m3_72535 = c[3]; Value d_72536 = c[4]; Value o_72537 = c[5]; 
double k_72538 = Jmax(num(m3_72535), 0.55);
(void)({ const Value t171269 = ({ const Value t171267 = o_72537; ({ const Value t171268[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t171267, NM(178), SITE(107785), t171268, uint32_t(1)); }); }); set(c2_72532, NM(27), t171269, SITE(107786)); t171269; });
(void)({ const Value t171270 = get(o_72537, NM(190), SITE(107787)); set(c2_72532, NM(289), t171270, SITE(107788)); t171270; });
(void)({ const double t171271 = 0.7; set(c2_72532, NM(290), Value(t171271), SITE(107789)); t171271; });
(void)({ const Value t171272 = c2_72532; invoke(t171272, NM(35), SITE(107790), nullptr, uint32_t(0)); });
(void)({ const Value t171273 = c2_72532; ({ const Value t171274[] = {x_72533, y_72534}; invoke(t171273, NM(187), SITE(107791), t171274, uint32_t(2)); }); });
(void)({ const Value t171275 = c2_72532; ({ const Value t171276[] = {Value((num(d_72536) * k_72538)), Value(k_72538)}; invoke(t171275, NM(188), SITE(107792), t171276, uint32_t(2)); }); });
(void)({ const Value t171277 = c2_72532; invoke(t171277, NM(119), SITE(107793), nullptr, uint32_t(0)); });
(void)({ const Value t171278 = c2_72532; ({ const Value t171279[] = {Value(3.2), Value(0.0)}; invoke(t171278, NM(326), SITE(107794), t171279, uint32_t(2)); }); });
(void)({ const Value t171280 = c2_72532; ({ const Value t171281[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t171280, NM(327), SITE(107795), t171281, uint32_t(4)); }); });
(void)({ const Value t171282 = c2_72532; ({ const Value t171283[] = {Value((-3.6)), Value((-0.1))}; invoke(t171282, NM(276), SITE(107796), t171283, uint32_t(2)); }); });
(void)({ const Value t171284 = c2_72532; ({ const Value t171285[] = {Value((-4.0)), Value((-1.3))}; invoke(t171284, NM(276), SITE(107797), t171285, uint32_t(2)); }); });
(void)({ const Value t171286 = c2_72532; ({ const Value t171287[] = {Value((-3.3)), Value((-1.3))}; invoke(t171286, NM(276), SITE(107798), t171287, uint32_t(2)); }); });
(void)({ const Value t171288 = c2_72532; ({ const Value t171289[] = {Value((-2.9)), Value(0.1)}; invoke(t171288, NM(276), SITE(107799), t171289, uint32_t(2)); }); });
(void)({ const Value t171290 = c2_72532; ({ const Value t171291[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t171290, NM(327), SITE(107800), t171291, uint32_t(4)); }); });
(void)({ const Value t171292 = c2_72532; invoke(t171292, NM(204), SITE(107801), nullptr, uint32_t(0)); });
(void)({ const Value t171293 = c2_72532; invoke(t171293, NM(119), SITE(107802), nullptr, uint32_t(0)); });
double w_72539 = (2.0 + (7.0 * num(({ const Value t171294 = get(o_72537, NM(639), SITE(107803)); truthy(t171294) ? t171294 : Value(0.15); }))));
(void)({ const Value t171295 = c2_72532; ({ const Value t171296[] = {Value(0.9), Value((-0.3))}; invoke(t171295, NM(326), SITE(107804), t171296, uint32_t(2)); }); });
(void)({ const Value t171297 = c2_72532; ({ const Value t171298[] = {Value((0.6 - (w_72539 * 0.15))), Value(((-0.3) - (w_72539 * 0.35)))}; invoke(t171297, NM(276), SITE(107805), t171298, uint32_t(2)); }); });
(void)({ const Value t171299 = c2_72532; ({ const Value t171300[] = {Value(0.0), Value((-0.2))}; invoke(t171299, NM(276), SITE(107806), t171300, uint32_t(2)); }); });
(void)({ const Value t171301 = c2_72532; ({ const Value t171302[] = {Value((0.2 + (w_72539 * 0.1))), Value((w_72539 * 0.28))}; invoke(t171301, NM(276), SITE(107807), t171302, uint32_t(2)); }); });
(void)({ const Value t171303 = c2_72532; invoke(t171303, NM(277), SITE(107808), nullptr, uint32_t(0)); });
(void)({ const Value t171304 = c2_72532; invoke(t171304, NM(204), SITE(107809), nullptr, uint32_t(0)); });
(void)({ const Value t171305 = c2_72532; invoke(t171305, NM(40), SITE(107810), nullptr, uint32_t(0)); });
return undefined;
}
// drum 72589
Value w11797(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2444;
}
// function 72708
Value w11845(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_72843 = c.fn->held_()[0]; const Value k_72844 = c.fn->held_()[1]; Box* n3_72845 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t172095 = c[0]; if (t172095.undef()) t172095 = Value(0.0); Value a2_72846 = t172095; Value t172096 = c[1]; if (t172096.undef()) t172096 = Value(1.0); Value b_72847 = t172096; 
return add(a2_72846, Value(({ double t172098 = (num(b_72847) - num(a2_72846)); (t172098 * num(({ const Value t172097[] = {seed2_72843, k_72844, (n3_72845->v = Value((num(n3_72845->v) + 1.0)))}; call(G.hash_268, undefined, t172097, uint32_t(3)); }))); })));
}
// DOM7 73483
Value w11905(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108525)), NM(41), SITE(108526)))), TX(543))));
}
// winter 75405
Value w11994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174635 = c[0]; if (t174635.undef()) t174635 = get(self, NM(174), SITE(110168)); Value t_73927 = t174635; 
double d_73928 = Jmod(num(({ Value t174636 = get(get(self, NM(500), SITE(110169)), NM(629), SITE(110170)); add(t174636, Value((num(t_73927) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t174641 = ({ const Value t174640 = ({ const Value t174639 = ({ const Value t174638 = get(get(self, NM(104), SITE(110171)), NM(3203), SITE(110172)); !t174638.none() ? t174638 : ({ Value t174637 = G.WINTER_2351; element(t174637, get(get(self, NM(104), SITE(110173)), NM(80), SITE(110174))); }); }); !truthy(t174639) ? t174639 : Value(((d_73928 > 288.0) || (d_73928 < 105.0))); }); truthy(t174640) ? t174640 : Value(equal(get(self, NM(219), SITE(110175)), TX(12044))); }); truthy(t174641) ? t174641 : Value(equal(get(self, NM(219), SITE(110176)), TX(12035))); })) ? 1.0 : 0.0));
}
// when 75575
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73953 = c[0]; 
return ({ const Value t174718[] = {get(q2_73953, NM(268), SITE(110232)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t174718, uint32_t(3)); });
}
// held 76741
Value w12104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74506 = c[0]; Value x_74507 = c[1]; Value y_74508 = c[2]; Value m3_74509 = c[3]; Value o_74510 = c[4]; 
(void)({ const Value t176424 = get(self, NM(110), SITE(111613)); ({ const Value t176425[] = {K2_74506, x_74507, y_74508, m3_74509, o_74510}; invoke(t176424, NM(1567), SITE(111614), t176425, uint32_t(5)); }); });
return undefined;
}
// fade 77694
Value w12180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75409 = c[0]; Value f3_75410 = c[1]; 
if (less(a2_75409, Value(0.005), 0)) {
return undefined;
}
Value x_75411 = get(self, NM(7), SITE(112846)); Value was_75412 = get(x_75411, NM(30), SITE(112847));
(void)({ const double t177905 = (num(was_75412) * Jmin(1.0, num(a2_75409))); set(x_75411, NM(30), Value(t177905), SITE(112848)); t177905; });
(void)({ const Value t177906[] = {self}; call(f3_75410, undefined, t177906, uint32_t(1)); });
(void)({ const Value t177907 = was_75412; set(x_75411, NM(30), t177907, SITE(112849)); t177907; });
return undefined;
}
// C7 78576
Value f12294(Value a2_75762, Value b_75763, bool late3_75759) { 
return (late3_75759 ? b_75763 : a2_75762);
}
// curve4 80348
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value X_76334 = c[0]; Value Y_76335 = c[1]; Value x_76336 = c[2]; 
Value i_76337 = ({ const Value t179987[] = {X_76334, x_76336, G.W4_2569}; call(G.near4_2568, undefined, t179987, uint32_t(3)); }); Value n3_76338 = lengthOf(element(Y_76335, 0.0), SITE(114074)); Value out10_76339 = ({ const Value t179989 = ({ const Value t179988[] = {n3_76338}; construct(global(NM(122), SITE(114075)), t179988, uint32_t(1)); }); ({ const Value t179990[] = {Value(0.0)}; invoke(t179989, NM(204), SITE(114076), t179990, uint32_t(1)); }); });
{ double k_76340 = 0.0;
for (; (k_76340 < 4.0); (k_76340 = (k_76340 + 1.0))) {
{
Value w_76341 = ({ Value t179992 = G.W4_2569; element(t179992, k_76340); }); double j_76342 = ({ double t179993 = (num(i_76337) - 1.0); (t179993 + k_76340); });
if (truthy(w_76341)) {
{ double e_76343 = 0.0;
for (; less(Value(e_76343), n3_76338, 0); (e_76343 = (e_76343 + 1.0))) {
(void)({ const Value t179995 = out10_76339; const Value t179996 = Value(e_76343); const Value t179997 = element(t179995, t179996); const Value t179998 = add(t179997, Value((num(w_76341) * num(({ Value t179999 = element(Y_76335, j_76342); element(t179999, e_76343); }))))); put(t179995, t179996, t179998); t179998; });
} }
}
}
} }
return out10_76339;
}
// function 81799
Value w12509(const Call& c) { (void)c;   Box* l_76918 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_76922 = c[0]; Value b_76923 = c[1]; 
return Value(less(lengthOf(({ const Value t181232 = l_76918->v; ({ const Value t181233[] = {a3_76922, b_76923}; invoke(t181232, NM(1472), SITE(114834), t181233, uint32_t(2)); }); }), SITE(114835)), Value(0.0), 1));
}
// function 87994
Value w12637(const Call& c) { (void)c;   const double a2_77759 = num(c.fn->held_()[0]);  Value __77760 = c[0]; Value e_77761 = c[1]; 
return listed({listed({Value(((a2_77759 + 0.3) + (num(e_77761) * 0.3))), Value(0.0)}), listed({Value(((a2_77759 + 0.22) + (num(e_77761) * 0.31))), Value(1.74)})});
}
// sign2 88273
Value w12681(const Call& c) { (void)c;     Value K2_77960 = c[0]; Value P15_77961 = c[1]; Value t_77962 = c[2]; Value w_77963 = c[3]; Value b_77964 = c[4]; Value t183838 = c[5]; if (t183838.undef()) t183838 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_77965 = t183838; 
const Value t183839 = K2_77960; needObject(t183839); Value c2_77966 = get(t183839, NM(186), SITE(116400));
(void)({ const Value t183842 = ({ const Value t183840 = K2_77960; ({ const Value t183841[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_77961, NM(302), SITE(116401))))))), Value(700.0)}; invoke(t183840, NM(586), SITE(116402), t183841, uint32_t(2)); }); }); set(c2_77966, NM(26), t183842, SITE(116403)); t183842; });
Value W9_77967 = add(get(({ const Value t183843 = c2_77966; ({ const Value t183844[] = {t_77962}; invoke(t183843, NM(28), SITE(116404), t183844, uint32_t(1)); }); }), NM(29), SITE(116405)), Value(6.0));
if (less(W9_77967, Value((num(w_77963) * num(get(P15_77961, NM(302), SITE(116406))))), 1)) {
return undefined;
}
(void)({ const Value t183845 = P15_77961; ({ const Value t183846[] = {Value(({ double t183847 = (num(w_77963) / 2.0); (t183847 - ((num(W9_77967) / num(get(P15_77961, NM(302), SITE(116407)))) / 2.0)); })), b_77964, Value((num(W9_77967) / num(get(P15_77961, NM(302), SITE(116408))))), Value(Jmax(0.95, (9.0 / num(get(P15_77961, NM(302), SITE(116409)))))), q2_77965, Value(false)}; invoke(t183845, NM(476), SITE(116410), t183846, uint32_t(6)); }); });
(void)({ const Value t183851 = ({ const Value t183848 = K2_77960; ({ const Value t183849[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t183850 = (0.55 + (0.4 * num(get(get(K2_77960, NM(207), SITE(116411)), NM(576), SITE(116412))))); (t183850 + (0.3 * num(get(get(K2_77960, NM(207), SITE(116413)), NM(65), SITE(116414))))); }))}; invoke(t183848, NM(555), SITE(116415), t183849, uint32_t(2)); }); }); set(c2_77966, NM(27), t183851, SITE(116416)); t183851; });
(void)({ const Value t183852 = TX(11); set(c2_77966, NM(31), t183852, SITE(116417)); t183852; });
(void)({ const Value t183853 = c2_77966; ({ const Value t183854[] = {t_77962, ({ const Value t183855 = P15_77961; ({ const Value t183856[] = {Value((num(w_77963) / 2.0))}; invoke(t183855, NM(477), SITE(116418), t183856, uint32_t(1)); }); }), ({ const Value t183857 = P15_77961; ({ const Value t183858[] = {add(b_77964, Value(0.16))}; invoke(t183857, NM(560), SITE(116419), t183858, uint32_t(1)); }); })}; invoke(t183853, NM(33), SITE(116420), t183854, uint32_t(3)); }); });
(void)({ const Value t183859 = TX(13); set(c2_77966, NM(31), t183859, SITE(116421)); t183859; });
return undefined;
}
// day3 89161
Value w12776(const Call& c) { (void)c;     Value e_78363 = c[0]; 
return Value(less(get(e_78363, NM(65), SITE(116947)), Value(0.6), 0));
}
// function 90861
Value w12918(const Call& c) { (void)c;   const double breath_79083 = num(c.fn->held_()[0]);  Value p_79092 = c[0]; 
return listed({element(p_79092, 0.0), add(element(p_79092, 1.0), Value(breath_79083))});
}
// burros 90899
Value w12922(const Call& c) { (void)c;     Value K2_79114 = c[0]; Value q2_79115 = c[1]; Value T6_79116 = c[2]; 
(void)({ const Value t186783 = K2_79114; ({ const Value t186784[] = {q2_79115, TX(1218), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186785 = T6_79116; ({ const Value t186786[] = {Value(1.0)}; invoke(t186785, NM(61), SITE(118218), t186786, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_79115, NM(493), SITE(118219)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(12535), TX(12536)}), listed({TX(1221), TX(12537)}), listed({TX(12538), TX(12539)}), listed({TX(12540), TX(12541)})})})}; invoke(t186783, NM(1570), SITE(118220), t186784, uint32_t(3)); }); });
return undefined;
}
// shield 91023
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79227 = c[0]; Value q2_79228 = c[1]; Value T6_79229 = c[2]; 
Value P15_79230 = ({ const Value t187060[] = {K2_79227, q2_79228, T6_79229}; call(G.straight2_2864, undefined, t187060, uint32_t(3)); });
(void)({ const Value t187061[] = {K2_79227, P15_79230, Value(0.0), Value(2.2)}; call(G.post_2870, undefined, t187061, uint32_t(4)); });
Value l_79231 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t187062 = P15_79230; ({ const Value t187063[] = {l_79231, ({ const Value t187064 = T6_79229; ({ const Value t187065[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t187064, NM(204), SITE(118407), t187065, uint32_t(1)); }); })}; invoke(t187062, NM(562), SITE(118408), t187063, uint32_t(2)); }); });
(void)({ const Value t187066 = P15_79230; ({ const Value t187067[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t187068 = K2_79227; ({ const Value t187069[] = {G.BLACK9_2820, Value(0.8)}; invoke(t187068, NM(555), SITE(118409), t187069, uint32_t(2)); }); }), Value(1.0)}; invoke(t187066, NM(210), SITE(118410), t187067, uint32_t(3)); }); });
(void)({ const Value t187070 = P15_79230; ({ const Value t187071[] = {TX(12583), Value(0.0), Value(2.24), Value(0.56), ({ const Value t187072 = K2_79227; ({ const Value t187073[] = {G.BLACK9_2820, Value(0.92)}; invoke(t187072, NM(555), SITE(118411), t187073, uint32_t(2)); }); })}; invoke(t187070, NM(39), SITE(118412), t187071, uint32_t(5)); }); });
return undefined;
}
// lap 93318
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value t_79808 = c[0]; Value v_79809 = c[1]; Value half6_79810 = c[2]; Value R6_79811 = c[3]; 
Value d_79812 = ({ const Value t188143[] = {Value((num(t_79808) * num(v_79809))), Value(({ double t188144 = (4.0 * num(half6_79810)); (t188144 + (G.TAU37_2970 * num(R6_79811))); }))}; call(G.mod_2971, undefined, t188143, uint32_t(2)); });
if (({ Value t188145 = d_79812; less(t188145, Value((2.0 * num(half6_79810))), 0); })) {
return listed({Value((num(d_79812) - num(half6_79810))), Value(0.0), Value(1.0)});
}
(void)(d_79812 = Value(({ Value t188146 = d_79812; (num(t188146) - (2.0 * num(half6_79810))); })));
if (({ Value t188147 = d_79812; less(t188147, Value((M_PI * num(R6_79811))), 0); })) {
{
double a3_79814 = (num(d_79812) / num(R6_79811));
return listed({add(half6_79810, Value((num(R6_79811) * std::sin(a3_79814)))), Value((num(R6_79811) * (1.0 - std::cos(a3_79814)))), Value(std::cos(a3_79814))});
}
}
(void)(d_79812 = Value(({ Value t188148 = d_79812; (num(t188148) - (M_PI * num(R6_79811))); })));
if (({ Value t188149 = d_79812; less(t188149, Value((2.0 * num(half6_79810))), 0); })) {
return listed({Value((num(half6_79810) - num(d_79812))), Value((2.0 * num(R6_79811))), Value((-1.0))});
}
double a2_79813 = (({ Value t188150 = d_79812; (num(t188150) - (2.0 * num(half6_79810))); }) / num(R6_79811));
return listed({Value(({ double t188151 = (-num(half6_79810)); (t188151 - (num(R6_79811) * std::sin(a2_79813))); })), Value((num(R6_79811) * (1.0 + std::cos(a2_79813)))), Value((-std::cos(a2_79813)))});
}
// rooted 93376
Value w13112(const Call& c) { (void)c;     Value K2_79871 = c[0]; Value i_79872 = c[1]; Value draw5_79873 = c[2]; 
const Value t188218 = K2_79871; needObject(t188218); Value c2_79874 = get(t188218, NM(186), SITE(119092)); double z_79875 = Jmax(53.0, (num(get(i_79872, NM(493), SITE(119093))) - 3.0));
(void)({ const Value t188219 = c2_79874; invoke(t188219, NM(35), SITE(119094), nullptr, uint32_t(0)); });
(void)({ const Value t188220 = c2_79874; invoke(t188220, NM(119), SITE(119095), nullptr, uint32_t(0)); });
(void)({ const Value t188221 = c2_79874; ({ const Value t188222[] = {Value((num(get(get(K2_79871, NM(476), SITE(119096)), NM(7), SITE(119097))) - 60.0)), Value((num(get(get(K2_79871, NM(476), SITE(119098)), NM(8), SITE(119099))) - 10.0))}; invoke(t188221, NM(326), SITE(119100), t188222, uint32_t(2)); }); });
{ double x_79876 = (num(get(get(K2_79871, NM(476), SITE(119101)), NM(7), SITE(119102))) - 60.0);
for (; ({ double t188224 = x_79876; less(Value(t188224), add(get(K2_79871, NM(595), SITE(119103)), Value(60.0)), 2); }); (void)(x_79876 = (x_79876 + 12.0))) {
{
Value X_79877 = ({ Value t188230 = get(K2_79871, NM(103), SITE(119104)); add(t188230, Value(({ double t188229 = ({ double t188227 = x_79876; (t188227 - num(({ const Value t188225 = K2_79871; ({ const Value t188226[] = {get(K2_79871, NM(103), SITE(119105)), Value(z_79875)}; invoke(t188225, NM(592), SITE(119106), t188226, uint32_t(2)); }); }))); }); (t188229 / ({ Value t188228 = get(K2_79871, NM(116), SITE(119107)); (num(t188228) / num(add(Value(z_79875), get(K2_79871, NM(587), SITE(119108))))); })); }))); });
(void)({ const Value t188231 = c2_79874; ({ const Value t188232[] = {Value(x_79876), add(({ const Value t188233 = K2_79871; ({ const Value t188234[] = {({ const Value t188235 = get(K2_79871, NM(104), SITE(119109)); ({ const Value t188236[] = {X_79877, Value(z_79875)}; invoke(t188235, NM(81), SITE(119110), t188236, uint32_t(2)); }); }), Value(z_79875)}; invoke(t188233, NM(593), SITE(119111), t188234, uint32_t(2)); }); }), Value(1.0))}; invoke(t188231, NM(276), SITE(119112), t188232, uint32_t(2)); }); });
}
} }
(void)({ const Value t188237 = c2_79874; ({ const Value t188238[] = {add(get(K2_79871, NM(595), SITE(119113)), Value(60.0)), Value((num(get(get(K2_79871, NM(476), SITE(119114)), NM(8), SITE(119115))) - 10.0))}; invoke(t188237, NM(276), SITE(119116), t188238, uint32_t(2)); }); });
(void)({ const Value t188239 = c2_79874; invoke(t188239, NM(277), SITE(119117), nullptr, uint32_t(0)); });
(void)({ const Value t188240 = c2_79874; invoke(t188240, NM(121), SITE(119118), nullptr, uint32_t(0)); });
(void)call(draw5_79873, undefined, nullptr, uint32_t(0));
(void)({ const Value t188241 = c2_79874; invoke(t188241, NM(40), SITE(119119), nullptr, uint32_t(0)); });
return undefined;
}
// castlepark 93867
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80227 = c[0]; Value i_80228 = c[1]; Value T6_80229 = c[2]; 
Value P15_80230 = ({ const Value t189140[] = {K2_80227, T6_80229}; call(G.kit3_2978, undefined, t189140, uint32_t(2)); }); Value W9_80231 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t189141 = P15_80230; ({ const Value t189142[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80231}; invoke(t189141, NM(476), SITE(119614), t189142, uint32_t(5)); }); });
(void)({ const Value t189143 = P15_80230; ({ const Value t189144[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80228, NM(492), SITE(119615))}; invoke(t189143, NM(569), SITE(119616), t189144, uint32_t(9)); }); });
for (Walk t189145(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t189145.next();) { const Value t189146 = listOf(t189145.now()); Value a2_80236 = element(t189146, 0.0); Value w_80237 = element(t189146, 1.0); Value h4_80238 = element(t189146, 2.0); Value q2_80239 = element(t189146, 3.0);
{
(void)({ const Value t189147 = P15_80230; ({ const Value t189148[] = {a2_80236, Value((-20.0)), w_80237, add(h4_80238, Value(20.0)), W9_80231}; invoke(t189147, NM(476), SITE(119617), t189148, uint32_t(5)); }); });
(void)({ const Value t189149 = P15_80230; ({ const Value t189150[] = {add(a2_80236, Value((num(w_80237) * 0.66))), Value(0.0), Value((num(w_80237) * 0.34)), h4_80238, Value(0.14)}; invoke(t189149, NM(566), SITE(119618), t189150, uint32_t(5)); }); });
(void)({ const Value t189151 = P15_80230; ({ const Value t189152[] = {add(a2_80236, Value((num(w_80237) * 0.3))), Value((num(h4_80238) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80237) * 0.4)), Value(4.0), add(get(i_80228, NM(492), SITE(119619)), a2_80236), made(SHAPE(513), {Value(1.0)})}; invoke(t189151, NM(569), SITE(119620), t189152, uint32_t(10)); }); });
(void)({ const Value t189153 = P15_80230; ({ const Value t189154[] = {Value((num(a2_80236) - 0.7)), Value((num(h4_80238) - 1.4)), add(w_80237, Value(1.4)), Value(1.6), W9_80231}; invoke(t189153, NM(476), SITE(119621), t189154, uint32_t(5)); }); });
(void)({ const Value t189155 = P15_80230; ({ const Value t189156[] = {listed({listed({Value((num(a2_80236) - 1.0)), h4_80238}), listed({add(a2_80236, Value((num(w_80237) / 2.0))), add(h4_80238, Value(17.0))}), listed({add(add(a2_80236, w_80237), Value(1.0)), h4_80238})}), q2_80239}; invoke(t189155, NM(562), SITE(119622), t189156, uint32_t(2)); }); });
(void)({ const Value t189157 = P15_80230; ({ const Value t189158[] = {listed({listed({a2_80236, Value(0.0)}), listed({a2_80236, h4_80238}), listed({add(a2_80236, w_80237), h4_80238}), listed({add(a2_80236, w_80237), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t189157, NM(567), SITE(119623), t189158, uint32_t(3)); }); });
}
}
Value l_80233 = Value(array()); Value s2_80234 = Value(array());
{ double a2_80241 = (-64.0);
for (; (a2_80241 <= 64.0); (void)(a2_80241 = (a2_80241 + 2.0))) {
(void)({ const Value t189160 = l_80233; ({ const Value t189161[] = {listed({Value(a2_80241), Value(f13166(a2_80241))})}; invoke(t189160, NM(2), SITE(119624), t189161, uint32_t(1)); }); });
} }
{ double a2_80242 = (-64.0);
for (; (a2_80242 <= 64.0); (void)(a2_80242 = (a2_80242 + 6.0))) {
(void)({ const Value t189163 = s2_80234; ({ const Value t189164[] = {listed({listed({Value(a2_80242), Value((-10.0))}), listed({Value(a2_80242), Value(f13166(a2_80242))})})}; invoke(t189163, NM(2), SITE(119625), t189164, uint32_t(1)); }); });
} }
(void)({ const Value t189165 = P15_80230; ({ const Value t189166[] = {s2_80234, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t189165, NM(210), SITE(119626), t189166, uint32_t(3)); }); });
(void)({ const Value t189167 = P15_80230; ({ const Value t189168[] = {listed({l_80233}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80230, NM(302), SITE(119627))))))}; invoke(t189167, NM(210), SITE(119628), t189168, uint32_t(3)); }); });
Value X_80235 = ({ const Value t189169[] = {K2_80227, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1163, undefined, t189169, uint32_t(5)); });
{ double e_80243 = 0.0;
for (; (e_80243 < 5.0); (e_80243 = (e_80243 + 1.0))) {
{
double a2_80244 = (num(X_80235) - (e_80243 * 2.6));
if ((std::fabs(a2_80244) < 63.0)) {
(void)({ const Value t189171 = P15_80230; ({ const Value t189172[] = {Value(a2_80244), Value((f13166(a2_80244) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t189171, NM(476), SITE(119629), t189172, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 95151
Value w13300(const Call& c) { (void)c;   const Value K2_81024 = c.fn->held_()[0]; const Value q2_81025 = c.fn->held_()[1];  Value X1_81030 = c[0]; 
return ({ const Value t191343 = get(K2_81024, NM(104), SITE(121009)); ({ const Value t191344[] = {X1_81030, get(q2_81025, NM(493), SITE(121010))}; invoke(t191343, NM(81), SITE(121011), t191344, uint32_t(2)); }); });
}
// dogwalk 95357
Value w13320(const Call& c) { (void)c;     Value K2_81148 = c[0]; Value q2_81149 = c[1]; Value T6_81150 = c[2]; 
if (less(get(get(K2_81148, NM(501), SITE(121183)), NM(489), SITE(121184)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t191612 = K2_81148; ({ const Value t191613[] = {q2_81149, Value(26.0), Value(1.2), ({ Obj* t191614 = object(2); copyInto(t191614, ({ const Value t191615 = K2_81148; ({ const Value t191616[] = {get(q2_81149, NM(495), SITE(121185))}; invoke(t191615, NM(631), SITE(121186), t191616, uint32_t(1)); }); })); t191614->put(NM(297), Value(1.0)); Value{t191614}; }), TX(966), (less(({ const Value t191619 = T6_81150; ({ const Value t191620[] = {Value(2.0)}; invoke(t191619, NM(61), SITE(121189), t191620, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t191617 = K2_81148; ({ const Value t191618[] = {add(get(q2_81149, NM(495), SITE(121187)), Value(9.0))}; invoke(t191617, NM(631), SITE(121188), t191618, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191612, NM(1598), SITE(121190), t191613, uint32_t(6)); }); });
return undefined;
}
// leg3 96347
Value f13430(double s2_81787, Value P15_81777, Value K2_81774, Value i_81775, Value q2_81779) { Globals& G = *now_; 
Value o_81788 = ({ const Value t193276[] = {Value(8.0), Value(function(w13431, "", 1, {Value(s2_81787)}, 2))}; call(G.ring2_3029, undefined, t193276, uint32_t(2)); }); Value n3_81789 = ({ const Value t193277[] = {Value(8.0), Value(function(w13432, "", 1, {Value(s2_81787)}, 2))}; call(G.ring2_3029, undefined, t193277, uint32_t(2)); });
(void)({ const Value t193278 = P15_81777; ({ const Value t193279[] = {({ Arr* t193280 = array(2); spread(t193280, o_81788); spread(t193280, ({ const Value t193282 = ({ const Value t193281 = n3_81789; invoke(t193281, NM(74), SITE(122194), nullptr, uint32_t(0)); }); invoke(t193282, NM(59), SITE(122195), nullptr, uint32_t(0)); })); Value{t193280}; }), ({ const Value t193283 = K2_81774; ({ const Value t193284[] = {({ const Value t193285 = K2_81774; ({ const Value t193286[] = {({ const Value t193287 = K2_81774; ({ const Value t193288[] = {get(i_81775, NM(493), SITE(122196)), ({ const Value t193289 = get(K2_81774, NM(207), SITE(122197)); ({ const Value t193290[] = {q2_81779}; invoke(t193289, NM(193), SITE(122198), t193290, uint32_t(1)); }); })}; invoke(t193287, NM(372), SITE(122199), t193288, uint32_t(2)); }); }), get(get(K2_81774, NM(207), SITE(122200)), NM(104), SITE(122201)), Value(0.3)}; invoke(t193285, NM(556), SITE(122202), t193286, uint32_t(3)); }); }), Value(0.34)}; invoke(t193283, NM(555), SITE(122203), t193284, uint32_t(2)); }); }), Value(false)}; invoke(t193278, NM(562), SITE(122204), t193279, uint32_t(3)); }); });
(void)({ const Value t193291 = P15_81777; ({ const Value t193292[] = {o_81788, n3_81789, Value(9.0), q2_81779, Value(1.0)}; invoke(t193291, NM(571), SITE(122205), t193292, uint32_t(5)); }); });
return undefined;
}
// mopane 97633
Value w13546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194366[] = {Value(6.0), G.mopane_3070}; call(G.set6_3053, undefined, t194366, uint32_t(2)); });
}
// jackal 98062
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82605 = c[0]; Value q2_82606 = c[1]; Value T6_82607 = c[2]; 
(void)f2982(K2_82605, q2_82606, T6_82607, TX(13031), ({ const Value t194723[] = {T6_82607, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3098, undefined, t194723, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// each 98066
Value w13607(const Call& c) { (void)c;     Value j_82611 = c[0]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82611), 3.0) == 0.0))});
}
// tortoises 98111
Value w13619(const Call& c) { (void)c;     Value K2_82653 = c[0]; Value q2_82654 = c[1]; Value T6_82655 = c[2]; 
double u_82656 = ({ double t194802 = (num(get(K2_82653, NM(502), SITE(122981))) * 0.02); (t194802 + (num(({ const Value t194800 = T6_82655; ({ const Value t194801[] = {Value(1.0)}; invoke(t194800, NM(61), SITE(122982), t194801, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t194803 = K2_82653; ({ const Value t194804[] = {TX(1475), add(get(q2_82654, NM(103), SITE(122983)), Value((2.4 * std::sin(u_82656)))), get(q2_82654, NM(493), SITE(122984)), made(SHAPE(2030), {Value(((std::cos(u_82656) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_82653, NM(502), SITE(122985))) * 0.06)), Value(1.25)})}; invoke(t194803, NM(1152), SITE(122986), t194804, uint32_t(4)); }); });
return undefined;
}
// dam 98570
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82973 = c[0]; Value P15_82974 = c[1]; Value mat5_82975 = c[2]; Value x_82976 = c[3]; Value w_82977 = c[4]; 
(void)({ const Value t195793 = P15_82974; ({ const Value t195794[] = {x_82976, Value(0.0), w_82977, Value(1.3), ({ const Value t195795[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_82975, undefined, t195795, uint32_t(1)); })}; invoke(t195793, NM(476), SITE(123613), t195794, uint32_t(5)); }); });
if (less(get(P15_82974, NM(302), SITE(123614)), Value(3.0), 1)) {
(void)({ const Value t195796 = P15_82974; ({ const Value t195797[] = {listed({listed({listed({x_82976, Value(0.65)}), listed({add(x_82976, w_82977), Value(0.65)})})}), ({ const Value t195798 = K2_82973; ({ const Value t195799[] = {G.BLACK10_3087, Value(0.2)}; invoke(t195798, NM(555), SITE(123615), t195799, uint32_t(2)); }); }), Value(0.7)}; invoke(t195796, NM(210), SITE(123616), t195797, uint32_t(3)); }); });
}
(void)({ const Value t195800 = get(K2_82973, NM(186), SITE(123617)); invoke(t195800, NM(119), SITE(123618), nullptr, uint32_t(0)); });
(void)({ const Value t195801 = get(K2_82973, NM(186), SITE(123619)); ({ const Value t195802[] = {({ const Value t195803 = P15_82974; ({ const Value t195804[] = {add(x_82976, Value((num(w_82977) / 2.0)))}; invoke(t195803, NM(477), SITE(123620), t195804, uint32_t(1)); }); }), ({ const Value t195805 = P15_82974; ({ const Value t195806[] = {Value(1.3)}; invoke(t195805, NM(560), SITE(123621), t195806, uint32_t(1)); }); }), Value(({ double t195807 = (num(w_82977) / 2.0); (t195807 * num(get(P15_82974, NM(302), SITE(123622)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_82974, NM(302), SITE(123623)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195801, NM(324), SITE(123624), t195802, uint32_t(7)); }); });
(void)({ Value t195813 = get(K2_82973, NM(186), SITE(123631)); ({ const Value t195812 = ({ const Value t195808 = K2_82973; ({ const Value t195809[] = {({ const Value t195810 = K2_82973; ({ const Value t195811[] = {get(get(K2_82973, NM(207), SITE(123625)), NM(579), SITE(123626)), get(get(K2_82973, NM(207), SITE(123627)), NM(13), SITE(123628)), Value(0.4)}; invoke(t195810, NM(556), SITE(123629), t195811, uint32_t(3)); }); })}; invoke(t195808, NM(555), SITE(123630), t195809, uint32_t(1)); }); }); set(t195813, NM(27), t195812, SITE(123632)); t195812; }); });
(void)({ const Value t195814 = get(K2_82973, NM(186), SITE(123633)); invoke(t195814, NM(204), SITE(123634), nullptr, uint32_t(0)); });
(void)({ const Value t195815 = get(K2_82973, NM(186), SITE(123635)); invoke(t195815, NM(291), SITE(123636), nullptr, uint32_t(0)); });
return undefined;
}
// function 99058
Value w13736(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83287 = c.fn->held_()[0]; const Value T6_83289 = c.fn->held_()[1]; const double W9_83295 = num(c.fn->held_()[2]); const Value m3_83294 = c.fn->held_()[3]; const Value PY_83292 = c.fn->held_()[4]; const Value i_83288 = c.fn->held_()[5];   
{ double j_83305 = 0.0;
for (; (j_83305 < 7.0); (j_83305 = (j_83305 + 1.0))) {
{
double a2_83306 = ((-0.6) + (j_83305 * 0.2));
Value P15_83307 = ({ const Value t196873[] = {K2_83287, ({ Value t196874 = get(T6_83289, NM(477), SITE(124397)); add(t196874, Value(((a2_83306 * W9_83295) * num(m3_83294)))); }), Value(({ Value t196880 = ({ const Value t196875[] = {({ const Value t196876 = get(K2_83287, NM(104), SITE(124398)); ({ const Value t196877[] = {add(get(i_83288, NM(103), SITE(124399)), Value((a2_83306 * W9_83295))), get(i_83288, NM(493), SITE(124400))}; invoke(t196876, NM(81), SITE(124401), t196877, uint32_t(2)); }); }), get(i_83288, NM(493), SITE(124402))}; call(PY_83292, undefined, t196875, uint32_t(2)); }); (num(t196880) - (((13.0 * (1.0 - (a2_83306 * a2_83306))) * (0.35 + (0.4 * num(({ const Value t196878 = T6_83289; ({ const Value t196879[] = {Value(j_83305)}; invoke(t196878, NM(61), SITE(124403), t196879, uint32_t(1)); }); }))))) * num(m3_83294))); })), Value(Jmax(num(m3_83294), 2.0)), get(T6_83289, NM(49), SITE(124404))}; call(G.pen4_2825, undefined, t196873, uint32_t(5)); });
(void)({ const Value t196881 = P15_83307; ({ const Value t196882[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t196883 = T6_83289; ({ const Value t196884[] = {({ Value t196886 = G.STRONG_3088; element(t196886, Jmod(num(({ double t196885 = (j_83305 * 2.0); add(Value(t196885), get(i_83288, NM(492), SITE(124405))); })), 9.0)); })}; invoke(t196883, NM(559), SITE(124406), t196884, uint32_t(1)); }); }), Value(false)}; invoke(t196881, NM(476), SITE(124407), t196882, uint32_t(6)); }); });
(void)({ const Value t196887 = P15_83307; ({ const Value t196888[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t196889 = T6_83289; ({ const Value t196890[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t196889, NM(559), SITE(124408), t196890, uint32_t(1)); }); })}; invoke(t196887, NM(349), SITE(124409), t196888, uint32_t(4)); }); });
(void)({ const Value t196891 = P15_83307; ({ const Value t196892[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t196893 = T6_83289; ({ const Value t196894[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t196893, NM(559), SITE(124410), t196894, uint32_t(1)); }); }), Value(false)}; invoke(t196891, NM(476), SITE(124411), t196892, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 99843
Value w13796(const Call& c) { (void)c;   const Value K2_83592 = c.fn->held_()[0];  Value key7_83610 = c[0]; Value x_83611 = c[1]; Value y_83612 = c[2]; Value m3_83613 = c[3]; Value box11_83614 = c[4]; Value paint4_83615 = c[5]; Value mk_83616 = c[6]; 
return ({ const Value t197802 = K2_83592; ({ const Value t197803[] = {key7_83610, x_83611, y_83612, m3_83613, box11_83614, Value(function(w13797, "", 2, {paint4_83615}, 2)), mk_83616}; invoke(t197802, NM(400), SITE(124988), t197803, uint32_t(7)); }); });
}
// function 100096
Value w13824(const Call& c) { (void)c;   const Value K2_83691 = c.fn->held_()[0]; const Value S44_83687 = c.fn->held_()[1];   
return ({ const Value t198043 = K2_83691; ({ const Value t198044[] = {add(get(S44_83687, NM(477), SITE(125107)), Value(0.7)), Value((num(get(S44_83687, NM(493), SITE(125108))) - 0.5)), ({ Obj* t198045 = object(6); copyInto(t198045, ({ const Value t198046 = K2_83691; ({ const Value t198047[] = {Value(double(i32(num(get(S44_83687, NM(495), SITE(125109)))) & i32(1023.0)))}; invoke(t198046, NM(631), SITE(125110), t198047, uint32_t(1)); }); })); t198045->put(NM(361), TX(1320)); t198045->put(NM(801), TX(1384)); t198045->put(NM(370), Value((-1.0))); t198045->put(NM(297), Value(2.0)); t198045->put(NM(469), TX(2172)); Value{t198045}; })}; invoke(t198043, NM(505), SITE(125111), t198044, uint32_t(3)); }); });
}
// glow3 100570
Value w13886(const Call& c) { (void)c;     Value K2_83905 = c[0]; Value x_83906 = c[1]; Value y_83907 = c[2]; Value r4_83908 = c[3]; Value col_83909 = c[4]; Value a2_83910 = c[5]; 
if ((less(a2_83910, Value(0.02), 0) || less(r4_83908, Value(1.0), 0))) {
return undefined;
}
const Value t198676 = K2_83905; needObject(t198676); Value c2_83911 = get(t198676, NM(186), SITE(125501)); Value g_83912 = ({ const Value t198677 = c2_83911; ({ const Value t198678[] = {x_83906, y_83907, Value(0.0), x_83906, y_83907, r4_83908}; invoke(t198677, NM(44), SITE(125502), t198678, uint32_t(6)); }); });
(void)({ const Value t198679 = g_83912; ({ const Value t198680[] = {Value(0.0), ({ const Value t198681 = K2_83905; ({ const Value t198682[] = {col_83909, a2_83910}; invoke(t198681, NM(555), SITE(125503), t198682, uint32_t(2)); }); })}; invoke(t198679, NM(45), SITE(125504), t198680, uint32_t(2)); }); });
(void)({ const Value t198683 = g_83912; ({ const Value t198684[] = {Value(0.4), ({ const Value t198685 = K2_83905; ({ const Value t198686[] = {col_83909, Value((num(a2_83910) * 0.34))}; invoke(t198685, NM(555), SITE(125505), t198686, uint32_t(2)); }); })}; invoke(t198683, NM(45), SITE(125506), t198684, uint32_t(2)); }); });
(void)({ const Value t198687 = g_83912; ({ const Value t198688[] = {Value(1.0), ({ const Value t198689 = K2_83905; ({ const Value t198690[] = {col_83909, Value(0.0)}; invoke(t198689, NM(555), SITE(125507), t198690, uint32_t(2)); }); })}; invoke(t198687, NM(45), SITE(125508), t198688, uint32_t(2)); }); });
(void)({ const Value t198691 = g_83912; set(c2_83911, NM(27), t198691, SITE(125509)); t198691; });
(void)({ const Value t198692 = c2_83911; ({ const Value t198693[] = {Value((num(x_83906) - num(r4_83908))), Value((num(y_83907) - num(r4_83908))), Value((num(r4_83908) * 2.0)), Value((num(r4_83908) * 2.0))}; invoke(t198692, NM(46), SITE(125510), t198693, uint32_t(4)); }); });
return undefined;
}
// frond 100647
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value x_83987 = c[0]; Value y_83988 = c[1]; Value a2_83989 = c[2]; Value len3_83990 = c[3]; Value drop4_83991 = c[4]; Value w_83992 = c[5]; Value t198810 = c[6]; if (t198810.undef()) t198810 = Value(4.0); Value cut3_83993 = t198810; 
Value up6_83994 = Value(array()); Value lo_83995 = Value(array()); double n3_83996 = (truthy(G.FINE2_3185) ? 7.0 : 3.0);
{ double i_83997 = 0.0;
for (; (i_83997 <= n3_83996); (i_83997 = (i_83997 + 1.0))) {
{
double u_83998 = (i_83997 / n3_83996); Value px3_83999 = add(x_83987, Value(((std::cos(num(a2_83989)) * num(len3_83990)) * u_83998))); double py2_84000 = ({ Value t198812 = add(y_83988, Value(((std::sin(num(a2_83989)) * num(len3_83990)) * u_83998))); (num(t198812) - ((num(drop4_83991) * u_83998) * u_83998)); }); double k_84001 = (num(w_83992) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_83998 * 0.95))))));
(void)({ const Value t198813 = up6_83994; ({ const Value t198814[] = {listed({px3_83999, Value((py2_84000 + (k_84001 * 0.35)))})}; invoke(t198813, NM(2), SITE(125569), t198814, uint32_t(1)); }); });
(void)({ const Value t198815 = lo_83995; ({ const Value t198816[] = {listed({px3_83999, Value((py2_84000 - (k_84001 * (truthy(({ const Value t198817 = cut3_83993; !truthy(t198817) ? t198817 : Value(Jmod(i_83997, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t198815, NM(2), SITE(125570), t198816, uint32_t(1)); }); });
}
} }
return ({ Arr* t198818 = array(2); spread(t198818, up6_83994); spread(t198818, ({ const Value t198819 = lo_83995; invoke(t198819, NM(59), SITE(125571), nullptr, uint32_t(0)); })); Value{t198818}; });
}
// taro 100792
Value w13917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84120 = c[0]; 
Value m3_84121 = Value(array()); double n3_84122 = 5.0;
{ double i_84123 = 0.0;
for (; (i_84123 < n3_84122); (i_84123 = (i_84123 + 1.0))) {
{
double u_84124 = (((i_84123 / (n3_84122 - 1.0)) * 2.0) - 1.0); double y_84125 = (0.5 + ((0.42 * num(({ const Value t199016[] = {s2_84120, Value(i_84123)}; call(G.hash_268, undefined, t199016, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84124))))); double x_84126 = (u_84124 * 0.52); double d_84127 = ((u_84124 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199017 = m3_84121; ({ const Value t199018[] = {({ const Value t199019[] = {Value(0.0), Value(0.0), Value((x_84126 * 0.9)), Value(y_84125), Value(0.014), Value(0.01)}; call(G.stick3_3184, undefined, t199019, uint32_t(6)); })}; invoke(t199017, NM(2), SITE(125619), t199018, uint32_t(1)); }); });
(void)({ const Value t199020 = m3_84121; ({ const Value t199021[] = {listed({listed({Value((x_84126 - (0.02 * d_84127))), Value((y_84125 + 0.1))}), listed({Value((x_84126 + (0.13 * d_84127))), Value((y_84125 + 0.11))}), listed({Value((x_84126 + (0.27 * d_84127))), Value((y_84125 - 0.04))}), listed({Value((x_84126 + (0.33 * d_84127))), Value((y_84125 - 0.24))}), listed({Value((x_84126 + (0.16 * d_84127))), Value((y_84125 - 0.14))}), listed({Value((x_84126 - (0.02 * d_84127))), Value((y_84125 - 0.1))}), listed({Value((x_84126 + (0.01 * d_84127))), Value(y_84125)})})}; invoke(t199020, NM(2), SITE(125620), t199021, uint32_t(1)); }); });
}
} }
return ({ const Value t199022[] = {m3_84121}; call(G.many3_3183, undefined, t199022, uint32_t(1)); });
}
// oilpalm 103287
Value w14082(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202410[] = {Value(6.0), ({ const Value t202411[] = {G.oilpalm_3258}; call(G.mid3_3204, undefined, t202411, uint32_t(1)); })}; call(G.set7_3181, undefined, t202410, uint32_t(2)); });
}
// function 104178
Value w14118(const Call& c) { (void)c;   const Value d_85593 = c.fn->held_()[0];  const Value t203239 = listOf(c[0]); Value a2_85595 = element(t203239, 0.0); Value b_85596 = element(t203239, 1.0); 
return listed({Value((num(a2_85595) * num(d_85593))), b_85596});
}
// teapickers 104727
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86001 = c[0]; Value q2_86002 = c[1]; Value T6_86003 = c[2]; 
double n3_86004 = (5.0 + double(i32((num(({ const Value t204426 = T6_86003; ({ const Value t204427[] = {Value(1.0)}; invoke(t204426, NM(61), SITE(129041), t204427, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86005 = get(T6_86003, NM(204), SITE(129042)); const Value t204428 = K2_86001; needObject(t204428); Value c2_86006 = get(t204428, NM(186), SITE(129043));
{ double j_86007 = 0.0;
for (; (j_86007 < n3_86004); (j_86007 = (j_86007 + 1.0))) {
{
Value X_86008 = ({ Value t204433 = ({ Value t204430 = get(q2_86002, NM(103), SITE(129044)); add(t204430, Value(((j_86007 - (n3_86004 / 2.0)) * 2.3))); }); add(t204433, Value((0.7 * num(({ const Value t204431 = T6_86003; ({ const Value t204432[] = {Value((3.0 + j_86007))}; invoke(t204431, NM(61), SITE(129045), t204432, uint32_t(1)); }); }))))); }); Value z_86009 = ({ Value t204434 = get(q2_86002, NM(493), SITE(129046)); add(t204434, Value((Jmod(j_86007, 3.0) * 0.9))); });
(void)({ const Value t204435 = K2_86001; ({ const Value t204436[] = {X_86008, z_86009, ({ Obj* t204437 = object(4); copyInto(t204437, ({ const Value t204438 = K2_86001; ({ const Value t204439[] = {Value(({ double t204440 = (num(get(q2_86002, NM(495), SITE(129047))) * 3.0); (t204440 + j_86007); }))}; invoke(t204438, NM(631), SITE(129048), t204439, uint32_t(1)); }); })); t204437->put(NM(361), ((std::sin(({ double t204441 = (num(get(K2_86001, NM(502), SITE(129049))) * 0.3); (t204441 + (j_86007 * 2.0)); })) > 0.8) ? TX(500) : TX(1076))); t204437->put(NM(370), Value((truthy(Jmod(j_86007, 4.0)) ? 1.0 : (-1.0)))); t204437->put(NM(152), Value(0.96)); Value{t204437}; })}; invoke(t204435, NM(505), SITE(129050), t204436, uint32_t(3)); }); });
const Value t204443 = listOf(({ const Value t204442[] = {K2_86001, X_86008, z_86009}; call(G.foot4_3225, undefined, t204442, uint32_t(3)); })); Value x_86010 = element(t204443, 0.0); Value y_86011 = element(t204443, 1.0); Value m3_86012 = element(t204443, 2.0); Value P15_86013 = ({ const Value t204444[] = {K2_86001, x_86010, y_86011, m3_86012, get(T6_86003, NM(190), SITE(129051)), Value((truthy(Jmod(j_86007, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t204444, uint32_t(6)); });
if (less(m3_86012, Value(3.0), 1)) {
{
(void)({ const Value t204445 = P15_86013; ({ const Value t204446[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t204447[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86005, undefined, t204447, uint32_t(1)); })}; invoke(t204445, NM(562), SITE(129052), t204446, uint32_t(2)); }); });
(void)({ const Value t204448 = P15_86013; ({ const Value t204449[] = {({ const Value t204450[] = {({ Value t204451 = get(q2_86002, NM(495), SITE(129053)); add(t204451, Value(j_86007)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t204450, uint32_t(7)); }), ({ const Value t204452[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86005, undefined, t204452, uint32_t(1)); })}; invoke(t204448, NM(562), SITE(129054), t204449, uint32_t(2)); }); });
(void)({ const Value t204453[] = {K2_86001, add(x_86010, Value(({ double t204454 = (0.1 * num(m3_86012)); (t204454 * num(get(P15_86013, NM(370), SITE(129055)))); }))), y_86011, m3_86012, Value(1.7), Value(0.27), z_86009}; call(G.cone4_3223, undefined, t204453, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t204455 = c2_86006; invoke(t204455, NM(119), SITE(129056), nullptr, uint32_t(0)); });
for (Walk t204456(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t204456.next();) { const Value t204457 = listOf(t204456.now()); Value dz__86014 = element(t204457, 0.0); Value y02_86015 = element(t204457, 1.0);
{
Value z_86016 = add(get(q2_86002, NM(493), SITE(129057)), dz__86014);
{ double e_86017 = 0.0;
for (; (e_86017 < 30.0); (e_86017 = (e_86017 + 1.0))) {
{
const Value t204464 = listOf(({ const Value t204459[] = {K2_86001, ({ Value t204463 = ({ Value t204460 = get(q2_86002, NM(103), SITE(129058)); add(t204460, Value(((e_86017 - 15.0) * 0.8))); }); add(t204463, Value((0.2 * num(({ const Value t204461 = T6_86003; ({ const Value t204462[] = {Value(e_86017)}; invoke(t204461, NM(61), SITE(129059), t204462, uint32_t(1)); }); }))))); }), z_86016}; call(G.foot4_3225, undefined, t204459, uint32_t(3)); })); Value px3_86018 = element(t204464, 0.0); Value y_86019 = element(t204464, 1.0); Value m3_86020 = element(t204464, 2.0); double h4_86021 = (num(add(y02_86015, Value((0.12 * num(({ const Value t204465 = T6_86003; ({ const Value t204466[] = {Value((e_86017 + 40.0))}; invoke(t204465, NM(61), SITE(129060), t204466, uint32_t(1)); }); })))))) * num(m3_86020));
(void)({ const Value t204467 = c2_86006; ({ const Value t204468[] = {add(px3_86018, Value((0.52 * num(m3_86020)))), Value((num(y_86019) - (h4_86021 * 0.6)))}; invoke(t204467, NM(326), SITE(129061), t204468, uint32_t(2)); }); });
(void)({ const Value t204469 = c2_86006; ({ const Value t204470[] = {px3_86018, Value((num(y_86019) - (h4_86021 * 0.6))), Value((0.52 * num(m3_86020))), Value((h4_86021 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t204469, NM(324), SITE(129062), t204470, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t204472 = ({ const Value t204471[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86005, undefined, t204471, uint32_t(1)); }); set(c2_86006, NM(27), t204472, SITE(129063)); t204472; });
(void)({ const Value t204473 = c2_86006; invoke(t204473, NM(204), SITE(129064), nullptr, uint32_t(0)); });
return undefined;
}
// latex 104834
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86074 = c[0]; Value q2_86075 = c[1]; Value T6_86076 = c[2]; 
Value P15_86077 = ({ const Value t204666[] = {K2_86074, get(T6_86076, NM(7), SITE(129201)), get(T6_86076, NM(8), SITE(129202)), get(T6_86076, NM(302), SITE(129203)), get(T6_86076, NM(190), SITE(129204))}; call(G.pen5_3174, undefined, t204666, uint32_t(5)); }); Value f3_86078 = get(T6_86076, NM(204), SITE(129205));
(void)({ const double t204667 = 0.9; set(get(K2_86074, NM(186), SITE(129206)), NM(290), Value(t204667), SITE(129207)); t204667; });
(void)({ const Value t204668 = P15_86077; ({ const Value t204669[] = {({ const Value t204672 = ({ const Value t204670 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t204671[] = {Value(function(w14173, "", 1, {}, 2))}; invoke(t204670, NM(16), SITE(129208), t204671, uint32_t(1)); }); }); ({ const Value t204673[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t204672, NM(358), SITE(129209), t204673, uint32_t(1)); }); }), ({ const Value t204674[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86078, undefined, t204674, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86076, NM(302), SITE(129210))))))}; invoke(t204668, NM(210), SITE(129211), t204669, uint32_t(3)); }); });
{ double j_86080 = 0.0;
for (; (j_86080 < 2.0); (j_86080 = (j_86080 + 1.0))) {
{ double e_86081 = 0.0;
for (; (e_86081 < 11.0); (e_86081 = (e_86081 + 1.0))) {
{
double a2_86082 = ((-3.4) + (e_86081 * 0.62)); double s2_86083 = (0.03 * std::sin(({ double t204677 = (num(get(K2_86074, NM(502), SITE(129212))) * 1.4); (t204677 + e_86081); })));
(void)({ const Value t204678 = P15_86077; ({ const Value t204679[] = {listed({listed({Value(a2_86082), Value((1.88 - (j_86080 * 0.9)))}), listed({Value((a2_86082 + 0.48)), Value((1.88 - (j_86080 * 0.9)))}), listed({Value(((a2_86082 + 0.48) + s2_86083)), Value((1.12 - (j_86080 * 0.9)))}), listed({Value((a2_86082 + s2_86083)), Value((1.12 - (j_86080 * 0.9)))})}), ({ const Value t204680[] = {((double(i32(num(({ double t204682 = e_86081; add(Value(t204682), get(q2_86075, NM(495), SITE(129213))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t204681 = e_86081; (t204681 + j_86080); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86078, undefined, t204680, uint32_t(1)); })}; invoke(t204678, NM(562), SITE(129214), t204679, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t204683 = K2_86074; ({ const Value t204684[] = {add(get(q2_86075, NM(103), SITE(129215)), Value(4.7)), get(q2_86075, NM(493), SITE(129216)), ({ Obj* t204685 = object(3); copyInto(t204685, ({ const Value t204686 = K2_86074; ({ const Value t204687[] = {get(q2_86075, NM(495), SITE(129217))}; invoke(t204686, NM(631), SITE(129218), t204687, uint32_t(1)); }); })); t204685->put(NM(361), TX(530)); t204685->put(NM(370), Value((-1.0))); Value{t204685}; })}; invoke(t204683, NM(505), SITE(129219), t204684, uint32_t(3)); }); });
return undefined;
}
// surfers 105629
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86390 = c[0]; Value i_86391 = c[1]; Value T6_86392 = c[2]; 
Value m3_86393 = get(T6_86392, NM(302), SITE(129606)); Value y_86394 = ({ const Value t205367 = K2_86390; ({ const Value t205368[] = {Value(0.0), get(i_86391, NM(493), SITE(129607))}; invoke(t205367, NM(593), SITE(129608), t205368, uint32_t(2)); }); });
{ double j_86395 = 0.0;
for (; (j_86395 < 5.0); (j_86395 = (j_86395 + 1.0))) {
{
double u_86396 = Jmod(({ double t205370 = (num(get(K2_86390, NM(502), SITE(129609))) / 14.0); (t205370 + (j_86395 * 0.31)); }), 1.0); bool ride6_86397 = ((j_86395 < 2.0) && (u_86396 < 0.5)); Value X_86398 = ({ Value t205372 = ({ Value t205371 = get(i_86391, NM(103), SITE(129610)); add(t205371, Value(((j_86395 - 2.0) * 16.0))); }); add(t205372, Value((ride6_86397 ? ((((u_86396 * 2.0) - 0.5) * 34.0) * (truthy(j_86395) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86399 = ({ const Value t205373[] = {K2_86390, ({ const Value t205374 = K2_86390; ({ const Value t205375[] = {X_86398, get(i_86391, NM(493), SITE(129611))}; invoke(t205374, NM(592), SITE(129612), t205375, uint32_t(2)); }); }), add(y_86394, Value((ride6_86397 ? 0.0 : (0.6 * std::sin(num(({ Value t205376 = get(K2_86390, NM(502), SITE(129613)); add(t205376, Value(j_86395)); }))))))), m3_86393, get(T6_86392, NM(49), SITE(129614)), Value((truthy(j_86395) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205373, uint32_t(6)); }); Value a2_86400 = get(get(K2_86390, NM(186), SITE(129615)), NM(30), SITE(129616));
if (ride6_86397) {
(void)({ Value t205381 = get(K2_86390, NM(186), SITE(129617)); ({ const double t205380 = ({ double t205379 = (num(a2_86400) * num(({ const Value t205377[] = {Value(u_86396), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t205377, uint32_t(3)); }))); (t205379 * num(({ const Value t205378[] = {Value(u_86396), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t205378, uint32_t(3)); }))); }); set(t205381, NM(30), Value(t205380), SITE(129618)); t205380; }); });
}
(void)({ const Value t205382 = P15_86399; ({ const Value t205383[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t205384 = T6_86392; ({ const Value t205385[] = {({ Value t205386 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t205386, Jmod(j_86395, 3.0)); })}; invoke(t205384, NM(559), SITE(129619), t205385, uint32_t(1)); }); })}; invoke(t205382, NM(747), SITE(129620), t205383, uint32_t(2)); }); });
Value q2_86401 = ({ const Value t205387 = T6_86392; ({ const Value t205388[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t205387, NM(559), SITE(129621), t205388, uint32_t(1)); }); });
if (ride6_86397) {
{
(void)({ const Value t205389 = P15_86399; ({ const Value t205390[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86401, Value(Jmax(1.2, (0.2 * num(m3_86393))))}; invoke(t205389, NM(210), SITE(129622), t205390, uint32_t(3)); }); });
(void)({ const Value t205391 = P15_86399; ({ const Value t205392[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t205393 = T6_86392; ({ const Value t205394[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205393, NM(559), SITE(129623), t205394, uint32_t(1)); }); }), Value(false)}; invoke(t205391, NM(349), SITE(129624), t205392, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t205395 = P15_86399; ({ const Value t205396[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86401, Value(Jmax(1.4, (0.3 * num(m3_86393))))}; invoke(t205395, NM(210), SITE(129625), t205396, uint32_t(3)); }); });
(void)({ const Value t205397 = P15_86399; ({ const Value t205398[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t205399 = T6_86392; ({ const Value t205400[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205399, NM(559), SITE(129626), t205400, uint32_t(1)); }); }), Value(false)}; invoke(t205397, NM(349), SITE(129627), t205398, uint32_t(5)); }); });
}
}
(void)({ const Value t205401 = a2_86400; set(get(K2_86390, NM(186), SITE(129628)), NM(30), t205401, SITE(129629)); t205401; });
}
} }
return undefined;
}
// rosehouses 105776
Value w14240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86501 = c[0]; Value i_86502 = c[1]; Value T6_86503 = c[2]; 
Value P15_86504 = ({ const Value t205734[] = {K2_86501, T6_86503}; call(G.P02_3290, undefined, t205734, uint32_t(2)); }); const Value t205735 = K2_86501; needObject(t205735); Value L5_86505 = get(t205735, NM(207), SITE(129817));
{ double y_86506 = 1.0;
for (; (y_86506 >= 0.0); (y_86506 = (y_86506 - 1.0))) {
{ double e_86507 = 0.0;
for (; (e_86507 < 11.0); (e_86507 = (e_86507 + 1.0))) {
{
double a2_86508 = ({ double t205738 = ((-46.0) + (e_86507 * 8.4)); (t205738 + (y_86506 * 3.0)); }); double b_86509 = (y_86506 * 2.6);
(void)({ const Value t205739 = P15_86504; ({ const Value t205740[] = {listed({listed({Value(a2_86508), Value(b_86509)}), listed({Value(a2_86508), Value((b_86509 + 2.6))}), listed({Value((a2_86508 + 1.0)), Value((b_86509 + 4.6)), Value((a2_86508 + 4.2)), Value((b_86509 + 4.7))}), listed({Value((a2_86508 + 7.4)), Value((b_86509 + 4.6)), Value((a2_86508 + 8.4)), Value((b_86509 + 2.6))}), listed({Value((a2_86508 + 8.4)), Value(b_86509)})}), ({ const Value t205741 = K2_86501; ({ const Value t205742[] = {({ const Value t205743 = K2_86501; ({ const Value t205744[] = {({ const Value t205745 = K2_86501; ({ const Value t205746[] = {({ const Value t205747 = L5_86505; ({ const Value t205748[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t205747, NM(193), SITE(129818), t205748, uint32_t(1)); }); }), get(L5_86505, NM(579), SITE(129819)), Value(0.2)}; invoke(t205745, NM(556), SITE(129820), t205746, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t205752 = (0.5 * num(get(L5_86505, NM(65), SITE(129821)))); (t205752 * num(({ const Value t205749 = L5_86505; ({ const Value t205750[] = {({ const Value t205751[] = {Value(e_86507), Value(y_86506), get(i_86502, NM(492), SITE(129822))}; call(G.hash_268, undefined, t205751, uint32_t(3)); }), Value(0.4)}; invoke(t205749, NM(154), SITE(129823), t205750, uint32_t(2)); }); }))); }))}; invoke(t205743, NM(556), SITE(129824), t205744, uint32_t(3)); }); })}; invoke(t205741, NM(555), SITE(129825), t205742, uint32_t(1)); }); })}; invoke(t205739, NM(747), SITE(129826), t205740, uint32_t(2)); }); });
}
} }
} }
{ double e_86510 = 0.0;
for (; (e_86510 < 11.0); (e_86510 = (e_86510 + 1.0))) {
{
double a2_86511 = ((-46.0) + (e_86510 * 8.4));
(void)({ const Value t205754 = P15_86504; ({ const Value t205755[] = {Value((a2_86511 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t205756 = T6_86503; ({ const Value t205757[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t205756, NM(559), SITE(129827), t205757, uint32_t(1)); }); }), Value(false)}; invoke(t205754, NM(476), SITE(129828), t205755, uint32_t(6)); }); });
{ double k_86512 = 0.0;
for (; (k_86512 < 11.0); (k_86512 = (k_86512 + 1.0))) {
(void)({ const Value t205759 = P15_86504; ({ const Value t205760[] = {Value(((a2_86511 + 1.3) + (k_86512 * 0.58))), Value((1.5 + (0.25 * double(i32(k_86512) & i32(1.0))))), Value(0.2), ({ const Value t205761 = T6_86503; ({ const Value t205762[] = {({ Value t205763 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t205763, Jmod(e_86510, 3.0)); })}; invoke(t205761, NM(559), SITE(129829), t205762, uint32_t(1)); }); }), Value(false)}; invoke(t205759, NM(349), SITE(129830), t205760, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t205764 = K2_86501; ({ const Value t205765[] = {made(SHAPE(520), {TX(12941), Value((num(get(i_86502, NM(103), SITE(129831))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(7209), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86502, NM(493), SITE(129832))) - 1.0)), Value(function(w14241, "", 1, {K2_86501, i_86502}, 2))}; invoke(t205764, NM(1596), SITE(129833), t205765, uint32_t(3)); }); });
return undefined;
}
// function 107798
Value w14384(const Call& c) { (void)c;   const Value l_87200 = c.fn->held_()[0]; const Value S44_87199 = c.fn->held_()[1];   
return ({ const Value t207501 = l_87200; ({ const Value t207502[] = {Value(function(w14385, "", 2, {S44_87199}, 2))}; invoke(t207501, NM(21), SITE(130855), t207502, uint32_t(1)); }); });
}
// vn 108333
Value w14471(const Call& c) { (void)c;     Value k_87530 = c[0]; 
return listed({listed({TX(13232), TX(13233), TX(13234), TX(13235), TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242)}), (equal(k_87530, TX(2100)) ? listed({TX(13243), TX(13244), TX(13245), TX(13246), TX(13247), TX(13248)}) : ((equal(k_87530, TX(13261)) || equal(k_87530, TX(622))) ? listed({TX(13249), TX(13250), TX(13251), TX(13252), TX(13253)}) : (equal(k_87530, TX(13260)) ? listed({TX(13254), TX(13255), TX(13256), TX(13257)}) : listed({TX(13258), TX(13259), TX(13255), TX(13257), TX(13256)}))))});
}
// species 108964
Value w14496(const Call& c) { (void)c;     Value r4_87552 = c[0]; 
return (less(r4_87552, Value(0.46), 0) ? listed({TX(13316), Value(14.0), Value(22.0)}) : (less(r4_87552, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_87552, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// function 109170
Value w14512(const Call& c) { (void)c;   const Value z_87594 = c.fn->held_()[0]; const Value K2_87592 = c.fn->held_()[1];  Value X_87600 = c[0]; 
return (less(z_87594, Value(52.0), 0) ? ({ const Value t208428 = get(K2_87592, NM(500), SITE(131384)); ({ const Value t208429[] = {X_87600}; invoke(t208428, NM(42), SITE(131385), t208429, uint32_t(1)); }); }) : ({ const Value t208430 = get(K2_87592, NM(104), SITE(131386)); ({ const Value t208431[] = {X_87600, z_87594}; invoke(t208430, NM(81), SITE(131387), t208431, uint32_t(2)); }); }));
}
// pickers 111049
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88742 = c[0]; Value q2_88743 = c[1]; Value T6_88744 = c[2]; 
Value P15_88745 = ({ const Value t211840[] = {K2_88742, T6_88744}; call(G.small6_3422, undefined, t211840, uint32_t(2)); }); Value f3_88746 = get(T6_88744, NM(204), SITE(133448));
(void)({ const Value t211841 = P15_88745; ({ const Value t211842[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t211843[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_88746, undefined, t211843, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_88745, NM(302), SITE(133449))))))}; invoke(t211841, NM(210), SITE(133450), t211842, uint32_t(3)); }); });
(void)({ const Value t211844 = P15_88745; ({ const Value t211845[] = {({ const Value t211846[] = {get(q2_88743, NM(495), SITE(133451)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t211846, uint32_t(7)); }), ({ const Value t211847[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_88746, undefined, t211847, uint32_t(1)); })}; invoke(t211844, NM(562), SITE(133452), t211845, uint32_t(2)); }); });
{ double e_88747 = 0.0;
for (; (e_88747 < 11.0); (e_88747 = (e_88747 + 1.0))) {
(void)({ const Value t211849 = P15_88745; ({ const Value t211850[] = {Value((1.4 + ({ double t211851 = (1.5 * std::cos((e_88747 * 2.4))); (t211851 * std::sqrt(((e_88747 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t211852 = (1.35 * std::sin((e_88747 * 2.4))); (t211852 * std::sqrt(((e_88747 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t211853[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_88746, undefined, t211853, uint32_t(1)); }), Value(false)}; invoke(t211849, NM(349), SITE(133453), t211850, uint32_t(5)); }); });
} }
(void)({ const Value t211854 = P15_88745; ({ const Value t211855[] = {({ Arr* t211856 = array(3); t211856->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t211856->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t211856, ({ const Value t211857 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t211858[] = {Value(function(w14675, "", 1, {}, 2))}; invoke(t211857, NM(16), SITE(133454), t211858, uint32_t(1)); }); })); Value{t211856}; }), ({ const Value t211859[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88746, undefined, t211859, uint32_t(1)); }), Value(1.3)}; invoke(t211854, NM(210), SITE(133455), t211855, uint32_t(3)); }); });
(void)({ const Value t211860 = K2_88742; ({ const Value t211861[] = {Value((num(get(q2_88743, NM(103), SITE(133456))) - 2.0)), get(q2_88743, NM(493), SITE(133457)), ({ Obj* t211862 = object(7); copyInto(t211862, ({ const Value t211863 = K2_88742; ({ const Value t211864[] = {get(q2_88743, NM(495), SITE(133458))}; invoke(t211863, NM(631), SITE(133459), t211864, uint32_t(1)); }); })); t211862->put(NM(297), Value(2.0)); t211862->put(NM(469), TX(13089)); t211862->put(NM(361), TX(1076)); t211862->put(NM(502), get(K2_88742, NM(502), SITE(133460))); t211862->put(NM(84), TX(511)); t211862->put(NM(510), TX(13089)); Value{t211862}; })}; invoke(t211860, NM(505), SITE(133461), t211861, uint32_t(3)); }); });
(void)({ const Value t211865 = K2_88742; ({ const Value t211866[] = {add(get(q2_88743, NM(103), SITE(133462)), Value(3.4)), get(q2_88743, NM(493), SITE(133463)), ({ Obj* t211867 = object(3); copyInto(t211867, ({ const Value t211868 = K2_88742; ({ const Value t211869[] = {add(get(q2_88743, NM(495), SITE(133464)), Value(2.0))}; invoke(t211868, NM(631), SITE(133465), t211869, uint32_t(1)); }); })); t211867->put(NM(297), Value(2.0)); t211867->put(NM(469), TX(13089)); Value{t211867}; })}; invoke(t211865, NM(505), SITE(133466), t211866, uint32_t(3)); }); });
{ double j_88749 = 0.0;
for (; (j_88749 < 3.0); (j_88749 = (j_88749 + 1.0))) {
{
(void)({ const Value t211871 = P15_88745; ({ const Value t211872[] = {Value((4.4 + (j_88749 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t211873[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_88746, undefined, t211873, uint32_t(1)); })}; invoke(t211871, NM(476), SITE(133467), t211872, uint32_t(5)); }); });
{ double e_88750 = 0.0;
for (; (e_88750 < 5.0); (e_88750 = (e_88750 + 1.0))) {
(void)({ const Value t211875 = P15_88745; ({ const Value t211876[] = {Value(({ double t211877 = (4.55 + (j_88749 * 1.3)); (t211877 + (e_88750 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t211878[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_88746, undefined, t211878, uint32_t(1)); }), Value(false)}; invoke(t211875, NM(349), SITE(133468), t211876, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// lev_ 111171
Value w14688(const Call& c) { (void)c;     Value K2_88837 = c[0]; Value X_88838 = c[1]; 
return ({ Value t212157 = ({ const Value t212154 = ({ const Value t212153 = ({ Value t212146; t212146 = ({ const Value t212148 = get(({ Value t212147 = get(K2_88837, NM(646), SITE(133669)); element(t212147, get(K2_88837, NM(647), SITE(133670))); }), NM(701), SITE(133671)); if (t212148.none()) goto L212145; get(t212148, NM(702), SITE(133672)); }); L212145: t212146; }); truthy(t212153) ? t212153 : ({ Value t212150; t212150 = ({ const Value t212152 = get(({ Value t212151 = get(K2_88837, NM(646), SITE(133673)); element(t212151, get(K2_88837, NM(649), SITE(133674))); }), NM(701), SITE(133675)); if (t212152.none()) goto L212149; get(t212152, NM(702), SITE(133676)); }); L212149: t212150; }); }); truthy(t212154) ? t212154 : Value(0.0); }); add(t212157, Value(Jmax(0.0, (num(({ const Value t212155 = get(K2_88837, NM(500), SITE(133677)); ({ const Value t212156[] = {X_88838}; invoke(t212155, NM(42), SITE(133678), t212156, uint32_t(1)); }); })) - 5.5)))); });
}
// function 112741
Value w14778(const Call& c) { (void)c;     Value x_89408 = c[0]; 
return listed({listed({x_89408, Value(0.0)}), listed({x_89408, Value(3.4)})});
}
// garrison 113550
Value w14866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90011 = c[0]; Value q2_90012 = c[1]; Value T6_90013 = c[2]; 
double dir_90014 = (less(({ const Value t215744 = T6_90013; ({ const Value t215745[] = {Value(1.0)}; invoke(t215744, NM(61), SITE(135603), t215745, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215747 = listOf(({ const Value t215746[] = {K2_90011, T6_90013, Value(0.9), Value(34.0)}; call(G.pace3_3527, undefined, t215746, uint32_t(4)); })); Value u_90015 = element(t215747, 0.0); Value a2_90016 = element(t215747, 1.0);
(void)({ const Value t215748[] = {K2_90011, a2_90016, Value(function(w14867, "", 0, {q2_90012, Value(dir_90014), u_90015, K2_90011, T6_90013}, 2))}; call(G.faded2_3528, undefined, t215748, uint32_t(3)); });
return undefined;
}
// peanuts 113644
Value w14878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90087 = c[0]; Value q2_90088 = c[1]; Value T6_90089 = c[2]; 
Value P15_90090 = ({ const Value t215928[] = {K2_90087, T6_90089}; call(G.S02_3526, undefined, t215928, uint32_t(2)); }); Value f3_90091 = get(T6_90089, NM(204), SITE(135702));
(void)({ const Value t215929 = T6_90089; ({ const Value t215930[] = {get(T6_90089, NM(7), SITE(135703)), get(T6_90089, NM(8), SITE(135704)), Value(2.0)}; invoke(t215929, NM(239), SITE(135705), t215930, uint32_t(3)); }); });
(void)({ const Value t215931 = P15_90090; ({ const Value t215932[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t215933[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90091, undefined, t215933, uint32_t(1)); })}; invoke(t215931, NM(562), SITE(135706), t215932, uint32_t(2)); }); });
(void)({ const Value t215934 = P15_90090; ({ const Value t215935[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t215936[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90091, undefined, t215936, uint32_t(1)); }), Value(1.2)}; invoke(t215934, NM(210), SITE(135707), t215935, uint32_t(3)); }); });
(void)({ const Value t215937 = P15_90090; ({ const Value t215938[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t215939[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90091, undefined, t215939, uint32_t(1)); })}; invoke(t215937, NM(747), SITE(135708), t215938, uint32_t(2)); }); });
(void)({ const Value t215940 = P15_90090; ({ const Value t215941[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t215942[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90091, undefined, t215942, uint32_t(1)); }), Value(1.4)}; invoke(t215940, NM(210), SITE(135709), t215941, uint32_t(3)); }); });
{ double e_90092 = 0.0;
for (; (e_90092 < 4.0); (e_90092 = (e_90092 + 1.0))) {
{
Value u_90093 = ({ Value t215944 = get(K2_90087, NM(502), SITE(135710)); f417(t215944, 0.3, e_90092, Value(4.0), undefined); });
(void)({ Value t215953 = get(K2_90087, NM(186), SITE(135711)); Value t215954 = ({ const Value t215945 = P15_90090; ({ const Value t215946[] = {Value((0.2 * std::sin(({ double t215947 = (e_90092 * 3.0); (t215947 + (num(u_90093) * 3.0)); }))))}; invoke(t215945, NM(477), SITE(135712), t215946, uint32_t(1)); }); }); Value t215955 = ({ const Value t215948 = P15_90090; ({ const Value t215949[] = {Value((1.15 + (num(u_90093) * 1.4)))}; invoke(t215948, NM(560), SITE(135713), t215949, uint32_t(1)); }); }); double t215956 = ({ double t215950 = (0.16 + (0.4 * num(u_90093))); (t215950 * num(get(T6_90089, NM(302), SITE(135714)))); }); Value t215957 = ({ const Value t215951 = K2_90087; ({ const Value t215952[] = {get(get(K2_90087, NM(207), SITE(135715)), NM(579), SITE(135716)), G.WHITE18_3476, Value(((0.6 * num(get(get(K2_90087, NM(207), SITE(135717)), NM(576), SITE(135718)))) + 0.2))}; invoke(t215951, NM(556), SITE(135719), t215952, uint32_t(3)); }); }); double t215958 = (0.4 * (1.0 - num(u_90093))); f425(t215953, t215954, t215955, t215956, t215957, Value(t215958), Value(e_90092)); });
}
} }
(void)({ const Value t215959 = K2_90087; ({ const Value t215960[] = {add(get(q2_90088, NM(103), SITE(135720)), Value(1.1)), get(q2_90088, NM(493), SITE(135721)), ({ Obj* t215961 = object(3); copyInto(t215961, ({ const Value t215962 = K2_90087; ({ const Value t215963[] = {get(q2_90088, NM(495), SITE(135722))}; invoke(t215962, NM(631), SITE(135723), t215963, uint32_t(1)); }); })); t215961->put(NM(361), TX(1076)); t215961->put(NM(370), Value((-1.0))); Value{t215961}; })}; invoke(t215959, NM(505), SITE(135724), t215960, uint32_t(3)); }); });
(void)({ const Value t215964 = P15_90090; ({ const Value t215965[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t215966[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90091, undefined, t215966, uint32_t(1)); })}; invoke(t215964, NM(476), SITE(135725), t215965, uint32_t(5)); }); });
(void)({ const Value t215967 = P15_90090; ({ const Value t215968[] = {TX(13486), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t215969[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90091, undefined, t215969, uint32_t(1)); })}; invoke(t215967, NM(39), SITE(135726), t215968, uint32_t(5)); }); });
(void)({ const Value t215970 = P15_90090; ({ const Value t215971[] = {TX(13487), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t215972[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90091, undefined, t215972, uint32_t(1)); })}; invoke(t215970, NM(39), SITE(135727), t215971, uint32_t(5)); }); });
return undefined;
}
// free 113764
Value w14888(const Call& c) { (void)c;     Value K2_90128 = c[0]; Value X_90129 = c[1]; Value w_90130 = c[2]; 
return ({ const Value t216024 = ({ const Value t216020 = K2_90128; ({ const Value t216021[] = {X_90129, w_90130}; invoke(t216020, NM(598), SITE(135750), t216021, uint32_t(2)); }); }); !truthy(t216024) ? t216024 : Value(!truthy(({ const Value t216022 = get(K2_90128, NM(450), SITE(135751)); ({ const Value t216023[] = {Value(function(w14889, "", 1, {X_90129, w_90130}, 2))}; invoke(t216022, NM(73), SITE(135752), t216023, uint32_t(1)); }); }))); });
}
// yachtrow 113928
Value w14907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90187 = c[0]; Value i_90188 = c[1]; Value T6_90189 = c[2]; 
Value mat5_90190 = ({ const Value t216160[] = {K2_90187}; call(G.near6_3171, undefined, t216160, uint32_t(1)); }); Value z_90191 = get(i_90188, NM(493), SITE(135840)); double m3_90192 = ({ Value t216161 = get(K2_90187, NM(116), SITE(135841)); (num(t216161) / num(add(z_90191, get(K2_90187, NM(587), SITE(135842))))); }); const Value t216162 = K2_90187; needObject(t216162); Value L5_90193 = get(t216162, NM(207), SITE(135843)); Value night11_90194 = ({ const Value t216163 = L5_90193; ({ const Value t216164[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216163, NM(220), SITE(135844), t216164, uint32_t(4)); }); });
{ Box* e_90195 = box(Value(3.0));
for (bool t216165 = false;; t216165 = true) { if (t216165) { e_90195 = box(e_90195->v); (e_90195->v = Value((num(e_90195->v) - 1.0)));
 } if (!less(e_90195->v, Value(0.0), 3)) break;
{
double len3_90197 = (30.0 + (26.0 * num(f14908(1.0, i_90188, e_90195)))); double a2_90198 = ((-96.0) + (num(e_90195->v) * 58.0)); double h4_90199 = (len3_90197 / 34.0); Value P15_90200 = ({ const Value t216166[] = {K2_90187, ({ const Value t216167 = K2_90187; ({ const Value t216168[] = {add(get(i_90188, NM(103), SITE(135845)), Value(a2_90198)), z_90191}; invoke(t216167, NM(592), SITE(135846), t216168, uint32_t(2)); }); }), ({ const Value t216169 = K2_90187; ({ const Value t216170[] = {Value((0.08 * std::sin(num(({ double t216171 = (num(get(K2_90187, NM(502), SITE(135847))) * 0.7); add(Value(t216171), e_90195->v); }))))), z_90191}; invoke(t216169, NM(593), SITE(135848), t216170, uint32_t(2)); }); }), Value(m3_90192), get(T6_90189, NM(49), SITE(135849)), Value((truthy(double(i32(num(e_90195->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t216166, uint32_t(6)); }); Value hull6_90201 = ({ const Value t216172[] = {(less(f14908(2.0, i_90188, e_90195), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14908(2.0, i_90188, e_90195), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90190, undefined, t216172, uint32_t(1)); }); Value white2_90202 = ({ const Value t216173[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90190, undefined, t216173, uint32_t(1)); }); Value win3_90203 = ({ const Value t216174 = K2_90187; ({ const Value t216175[] = {({ const Value t216176 = K2_90187; ({ const Value t216177[] = {({ const Value t216178 = L5_90193; ({ const Value t216179[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t216178, NM(193), SITE(135850), t216179, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90194)))}; invoke(t216176, NM(556), SITE(135851), t216177, uint32_t(3)); }); })}; invoke(t216174, NM(555), SITE(135852), t216175, uint32_t(1)); }); });
(void)({ const double t216180 = 0.9; set(get(K2_90187, NM(186), SITE(135853)), NM(290), Value(t216180), SITE(135854)); t216180; });
if ((({ Value t216183 = ({ const Value t216181 = P15_90200; ({ const Value t216182[] = {Value((-60.0))}; invoke(t216181, NM(477), SITE(135855), t216182, uint32_t(1)); }); }); less(t216183, add(get(K2_90187, NM(595), SITE(135856)), Value(300.0)), 1); }) || ({ Value t216186 = ({ const Value t216184 = P15_90200; ({ const Value t216185[] = {Value(60.0)}; invoke(t216184, NM(477), SITE(135857), t216185, uint32_t(1)); }); }); less(t216186, Value((num(get(get(K2_90187, NM(476), SITE(135858)), NM(7), SITE(135859))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t216187 = P15_90200; ({ const Value t216188[] = {listed({listed({Value(((-len3_90197) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90197) / 2.0) - 0.4)), Value((2.4 * h4_90199))}), listed({Value((len3_90197 * 0.28)), Value((2.8 * h4_90199))}), listed({Value((len3_90197 / 2.0)), Value((4.0 * h4_90199))}), listed({Value((len3_90197 * 0.4)), Value(0.4)}), listed({Value((len3_90197 * 0.36)), Value((-0.4))})}), hull6_90201}; invoke(t216187, NM(562), SITE(135860), t216188, uint32_t(2)); }); });
(void)({ const Value t216189 = P15_90200; ({ const Value t216190[] = {listed({listed({listed({Value(((-len3_90197) / 2.0)), Value(0.5)}), listed({Value((len3_90197 * 0.39)), Value(0.7)})})}), ({ const Value t216191[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90190, undefined, t216191, uint32_t(1)); }), Value(1.0)}; invoke(t216189, NM(210), SITE(135861), t216190, uint32_t(3)); }); });
(void)({ const Value t216192 = P15_90200; ({ const Value t216193[] = {listed({listed({listed({Value(((-len3_90197) * 0.4)), Value((1.6 * h4_90199))}), listed({Value((len3_90197 * 0.26)), Value((1.9 * h4_90199))})})}), win3_90203, Value(Jmax(1.2, (0.5 * m3_90192)))}; invoke(t216192, NM(210), SITE(135862), t216193, uint32_t(3)); }); });
(void)({ const Value t216194 = P15_90200; ({ const Value t216195[] = {listed({listed({Value(((-len3_90197) * 0.42)), Value((2.5 * h4_90199))}), listed({Value(((-len3_90197) * 0.4)), Value((4.7 * h4_90199))}), listed({Value((len3_90197 * 0.16)), Value((4.7 * h4_90199))}), listed({Value((len3_90197 * 0.27)), Value((2.8 * h4_90199))})}), white2_90202}; invoke(t216194, NM(562), SITE(135863), t216195, uint32_t(2)); }); });
(void)({ const Value t216196 = P15_90200; ({ const Value t216197[] = {listed({listed({Value(((-len3_90197) * 0.36)), Value((3.0 * h4_90199))}), listed({Value(((-len3_90197) * 0.36)), Value((4.2 * h4_90199))}), listed({Value((len3_90197 * 0.14)), Value((4.2 * h4_90199))}), listed({Value((len3_90197 * 0.22)), Value((3.1 * h4_90199))})}), win3_90203}; invoke(t216196, NM(562), SITE(135864), t216197, uint32_t(2)); }); });
(void)({ const Value t216198 = P15_90200; ({ const Value t216199[] = {listed({listed({Value(((-len3_90197) * 0.3)), Value((4.7 * h4_90199))}), listed({Value(((-len3_90197) * 0.28)), Value((6.7 * h4_90199))}), listed({Value((len3_90197 * 0.04)), Value((6.7 * h4_90199))}), listed({Value((len3_90197 * 0.13)), Value((4.7 * h4_90199))})}), white2_90202}; invoke(t216198, NM(562), SITE(135865), t216199, uint32_t(2)); }); });
(void)({ const Value t216200 = P15_90200; ({ const Value t216201[] = {listed({listed({Value(((-len3_90197) * 0.22)), Value((5.1 * h4_90199))}), listed({Value(((-len3_90197) * 0.22)), Value((6.2 * h4_90199))}), listed({Value((len3_90197 * 0.02)), Value((6.2 * h4_90199))}), listed({Value((len3_90197 * 0.09)), Value((5.1 * h4_90199))})}), win3_90203}; invoke(t216200, NM(562), SITE(135866), t216201, uint32_t(2)); }); });
if ((len3_90197 > 42.0)) {
{
(void)({ const Value t216202 = P15_90200; ({ const Value t216203[] = {listed({listed({Value(((-len3_90197) * 0.2)), Value((6.7 * h4_90199))}), listed({Value(((-len3_90197) * 0.18)), Value((8.2 * h4_90199))}), listed({Value(((-len3_90197) * 0.02)), Value((8.2 * h4_90199))}), listed({Value((len3_90197 * 0.02)), Value((6.7 * h4_90199))})}), white2_90202}; invoke(t216202, NM(562), SITE(135867), t216203, uint32_t(2)); }); });
}
}
(void)({ const Value t216204 = P15_90200; ({ const Value t216205[] = {listed({listed({listed({Value(((-len3_90197) * 0.1)), Value((6.7 * h4_90199))}), listed({Value(((-len3_90197) * 0.13)), Value((11.0 * h4_90199))})}), listed({listed({Value(((-len3_90197) * 0.16)), Value((9.4 * h4_90199))}), listed({Value(((-len3_90197) * 0.08)), Value((9.4 * h4_90199))})})}), white2_90202, Value(1.4)}; invoke(t216204, NM(210), SITE(135868), t216205, uint32_t(3)); }); });
(void)({ const Value t216206 = P15_90200; ({ const Value t216207[] = {Value(((-len3_90197) * 0.13)), Value((11.0 * h4_90199)), Value(0.2), ({ const Value t216208 = K2_90187; ({ const Value t216209[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90193, NM(65), SITE(135869))}; invoke(t216208, NM(555), SITE(135870), t216209, uint32_t(2)); }); }), Value(false)}; invoke(t216206, NM(349), SITE(135871), t216207, uint32_t(5)); }); });
if (less(night11_90194, Value(0.02), 1)) {
{
(void)({ const Value t216210 = P15_90200; ({ const Value t216211[] = {Value(((-len3_90197) * 0.45)), Value((-0.5)), Value((len3_90197 * 0.8)), Value(0.5), ({ const Value t216212 = K2_90187; ({ const Value t216213[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90194)))}; invoke(t216212, NM(555), SITE(135872), t216213, uint32_t(2)); }); }), Value(false)}; invoke(t216210, NM(476), SITE(135873), t216211, uint32_t(6)); }); });
(void)({ const Value t216214[] = {K2_90187, ({ const Value t216215 = P15_90200; ({ const Value t216216[] = {Value(0.0)}; invoke(t216215, NM(477), SITE(135874), t216216, uint32_t(1)); }); }), ({ const Value t216217 = P15_90200; ({ const Value t216218[] = {Value((-0.4))}; invoke(t216217, NM(560), SITE(135875), t216218, uint32_t(1)); }); }), Value(((len3_90197 * 0.4) * m3_90192)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90194)))}; call(G.glow3_3175, undefined, t216214, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// species 114522
Value w14952(const Call& c) { (void)c;     Value r4_90299 = c[0]; 
return (less(r4_90299, Value(0.74), 0) ? listed({TX(13478), Value(13.0), Value(26.0)}) : (less(r4_90299, Value(0.88), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : listed({TX(13508), Value(1.2), Value(2.2)})));
}
// function 114525
Value w14955(const Call& c) { (void)c;     Value e_90302 = c[0]; 
return Value(less(get(e_90302, NM(65), SITE(135964)), Value(0.3), 1));
}
// ink 115400
Value w15028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t216657 = c[0]; if (t216657.undef()) t216657 = Value(0.34); Value a2_90514 = t216657; 
(void)({ Value t216660 = get(self, NM(186), SITE(136219)); ({ const Value t216659 = ({ const Value t216658[] = {(truthy(get(self, NM(126), SITE(136218))) ? listed({Value(120.0), Value(138.0), Value(152.0)}) : listed({Value(226.0), Value(232.0), Value(232.0)})), a2_90514}; call(G.css3_3622, undefined, t216658, uint32_t(2)); }); set(t216660, NM(289), t216659, SITE(136220)); t216659; }); });
(void)({ Value t216662 = get(self, NM(186), SITE(136222)); ({ const double t216661 = (0.8 * num(get(self, NM(185), SITE(136221)))); set(t216662, NM(290), Value(t216661), SITE(136223)); t216661; }); });
return undefined;
}
// box 115421
Value w15031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90521 = c[0]; Value y_90522 = c[1]; Value w_90523 = c[2]; Value h4_90524 = c[3]; Value v_90525 = c[4]; Value t216684 = c[5]; if (t216684.undef()) t216684 = Value(0.34); Value s2_90526 = t216684; 
const Value t216685 = self; needObject(t216685); Value c2_90527 = get(t216685, NM(186), SITE(136242));
if (truthy(v_90525)) {
{
(void)({ const Value t216690 = (!truthy(({ const Value t216688 = global(NM(122), SITE(136244)); ({ const Value t216689[] = {v_90525}; invoke(t216688, NM(785), SITE(136245), t216689, uint32_t(1)); }); })) ? v_90525 : ({ const Value t216686 = self; ({ const Value t216687[] = {v_90525}; invoke(t216686, NM(806), SITE(136243), t216687, uint32_t(1)); }); })); set(c2_90527, NM(27), t216690, SITE(136246)); t216690; });
(void)({ const Value t216691 = c2_90527; ({ const Value t216692[] = {x_90521, y_90522, w_90523, h4_90524}; invoke(t216691, NM(46), SITE(136247), t216692, uint32_t(4)); }); });
}
}
if (truthy(s2_90526)) {
{
(void)({ const Value t216693 = self; ({ const Value t216694[] = {(equal(s2_90526, Value(true)) ? Value(0.34) : s2_90526)}; invoke(t216693, NM(190), SITE(136248), t216694, uint32_t(1)); }); });
(void)({ const Value t216695 = c2_90527; ({ const Value t216696[] = {x_90521, y_90522, w_90523, h4_90524}; invoke(t216695, NM(637), SITE(136249), t216696, uint32_t(4)); }); });
}
}
return undefined;
}
// roofing 115586
Value w15042(const Call& c) { (void)c;     Value B14_90602 = c[0]; Value w_90603 = c[1]; Value y_90604 = c[2]; Value sd_90605 = c[3]; 

(void)({ const Value t216825 = B14_90602; ({ const Value t216826[] = {Value(((-num(w_90603)) * 0.3)), y_90604, Value((num(w_90603) * 0.22)), Value((2.4 + (2.0 * num(f15043(1.0, sd_90605))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216825, NM(476), SITE(136323), t216826, uint32_t(5)); }); });
(void)({ const Value t216827 = B14_90602; ({ const Value t216828[] = {Value((num(w_90603) * 0.06)), y_90604, Value((num(w_90603) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t216827, NM(476), SITE(136324), t216828, uint32_t(5)); }); });
(void)({ const Value t216829 = B14_90602; ({ const Value t216830[] = {listed({listed({Value(({ double t216831 = (num(w_90603) * 0.2); (t216831 * (num(f15043(2.0, sd_90605)) - 0.5)); })), y_90604}), listed({Value(({ double t216832 = (num(w_90603) * 0.2); (t216832 * (num(f15043(2.0, sd_90605)) - 0.5)); })), ({ Value t216833 = add(y_90604, Value(7.0)); add(t216833, Value((9.0 * num(f15043(3.0, sd_90605))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t216829, NM(49), SITE(136325), t216830, uint32_t(3)); }); });
if (less(f15043(4.0, sd_90605), Value(0.5), 0)) {
{
(void)({ const Value t216834 = B14_90602; ({ const Value t216835[] = {Value(((-num(w_90603)) * 0.46)), y_90604, Value((num(w_90603) * 0.92)), Value(2.4), sd_90605}; invoke(t216834, NM(97), SITE(136326), t216835, uint32_t(5)); }); });
}
}
return undefined;
}
// terrace 115614
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90622 = c[0]; Value w_90623 = c[1]; Value h4_90624 = c[2]; Value sd_90625 = c[3]; 
Value st6_90627 = ({ Value t216870 = G.STONE3_3631; element(t216870, Jmod(num(add(sd_90625, Value(2.0))), 5.0)); }); double n3_90628 = Jmax(3.0, Jround((num(h4_90624) / 9.0))); double side8_90629 = (less(f15049(1.0, sd_90625), Value(0.33), 0) ? 0.0 : (less(f15049(1.0, sd_90625), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_90631 = 0.0;
for (; (i_90631 < n3_90628); (i_90631 = (i_90631 + 1.0))) {
{
double u_90632 = (i_90631 / n3_90628); double W9_90633 = (num(w_90623) * (1.0 - (0.74 * Jpow(u_90632, 1.1)))); double x_90634 = ((side8_90629 * (num(w_90623) - W9_90633)) * 0.42); double y_90635 = (num(h4_90624) * u_90632); double hh_90636 = (num(h4_90624) / n3_90628);
(void)({ const Value t216872 = B14_90622; ({ const Value t216873[] = {Value((x_90634 - (W9_90633 / 2.0))), Value(y_90635), Value(W9_90633), Value(hh_90636), (truthy(double(i32(i_90631) & i32(1.0))) ? ({ const Value t216874[] = {st6_90627, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3623, undefined, t216874, uint32_t(3)); }) : st6_90627), Value(0.26)}; invoke(t216872, NM(476), SITE(136341), t216873, uint32_t(6)); }); });
(void)({ const Value t216875 = B14_90622; ({ const Value t216876[] = {Value(((x_90634 - (W9_90633 / 2.0)) + 1.0)), Value(((x_90634 + (W9_90633 / 2.0)) - 1.0)), Value((y_90635 + 0.6)), Value(((y_90635 + hh_90636) - 0.4)), Value(3.0), Value((hh_90636 / Jmax(1.0, Jround((hh_90636 / 3.6))))), Value(0.74), Value(0.56), add(sd_90625, Value((i_90631 * 7.0))), Value(0.6)}; invoke(t216875, NM(1730), SITE(136342), t216876, uint32_t(10)); }); });
(void)({ const Value t216877 = B14_90622; ({ const Value t216878[] = {Value((x_90634 - (W9_90633 / 2.0))), Value(((y_90635 + hh_90636) - 0.2)), Value(W9_90633), Value(1.5), add(sd_90625, Value(i_90631)), Value(0.8)}; invoke(t216877, NM(97), SITE(136343), t216878, uint32_t(6)); }); });
}
} }
return undefined;
}
// crystal 115806
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90770 = c[0]; Value w_90771 = c[1]; Value h4_90772 = c[2]; Value sd_90773 = c[3]; 
Value col_90774 = ({ Value t217137 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t217137, Jmod(num(sd_90773), 4.0)); }); double n3_90775 = (5.0 + Jmod(num(sd_90773), 4.0));
if (truthy(get(B14_90770, NM(126), SITE(136446)))) {
(void)({ const Value t217138 = B14_90770; ({ const Value t217139[] = {Value(0.0), Value((num(h4_90772) * 0.25)), Value((num(w_90771) * 0.75)), col_90774, Value(0.4)}; invoke(t217138, NM(524), SITE(136447), t217139, uint32_t(5)); }); });
}
{ Box* i_90776 = box(Value(0.0));
for (bool t217140 = false;; t217140 = true) { if (t217140) { i_90776 = box(i_90776->v); (i_90776->v = Value((num(i_90776->v) + 1.0)));
 } if (!less(i_90776->v, Value(n3_90775), 0)) break;
{
double a2_90778 = ((num(f15071(1.0, sd_90773, i_90776)) - 0.5) * 1.5); double H7_90779 = ((num(h4_90772) * (0.4 + (0.6 * num(f15071(2.0, sd_90773, i_90776))))) * (1.0 - (0.3 * std::fabs(a2_90778)))); double W9_90780 = (H7_90779 * (0.07 + (0.05 * num(f15071(3.0, sd_90773, i_90776))))); double x_90781 = (((num(f15071(4.0, sd_90773, i_90776)) - 0.5) * num(w_90771)) * 0.5); Value t_90782 = listed({Value((x_90781 + (std::sin(a2_90778) * H7_90779))), Value((std::cos(a2_90778) * H7_90779))}); Value u_90783 = listed({Value(((std::cos(a2_90778) * W9_90780) / 2.0)), Value((((-std::sin(a2_90778)) * W9_90780) / 2.0))}); Value up6_90784 = listed({Value(((std::sin(a2_90778) * W9_90780) * 0.9)), Value(((std::cos(a2_90778) * W9_90780) * 0.9))});
Value p_90785 = listed({listed({Value((x_90781 - num(element(u_90783, 0.0)))), Value((-0.6))}), listed({Value(({ Value t217141 = element(t_90782, 0.0); (num(t217141) - num(element(u_90783, 0.0))); })), Value(({ Value t217142 = element(t_90782, 1.0); (num(t217142) - num(element(u_90783, 1.0))); }))}), listed({({ Value t217143 = element(t_90782, 0.0); add(t217143, element(up6_90784, 0.0)); }), ({ Value t217144 = element(t_90782, 1.0); add(t217144, element(up6_90784, 1.0)); })}), listed({({ Value t217145 = element(t_90782, 0.0); add(t217145, element(u_90783, 0.0)); }), ({ Value t217146 = element(t_90782, 1.0); add(t217146, element(u_90783, 1.0)); })}), listed({add(Value(x_90781), element(u_90783, 0.0)), Value((-0.6))})}); Value g_90786 = ({ const Value t217147 = get(B14_90770, NM(186), SITE(136448)); ({ const Value t217148[] = {Value(x_90781), Value(0.0), element(t_90782, 0.0), element(t_90782, 1.0)}; invoke(t217147, NM(301), SITE(136449), t217148, uint32_t(4)); }); });
Value c0_90787 = (truthy(get(B14_90770, NM(126), SITE(136450))) ? ({ const Value t217149[] = {col_90774, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217149, uint32_t(3)); }) : ({ const Value t217150[] = {col_90774, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3623, undefined, t217150, uint32_t(3)); })); Value c1_90788 = (truthy(get(B14_90770, NM(126), SITE(136451))) ? ({ const Value t217151[] = {col_90774, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3623, undefined, t217151, uint32_t(3)); }) : ({ const Value t217152[] = {col_90774, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217152, uint32_t(3)); }));
(void)({ const Value t217153 = g_90786; ({ const Value t217154[] = {Value(0.0), ({ const Value t217155[] = {c0_90787, Value(0.95)}; call(G.css3_3622, undefined, t217155, uint32_t(2)); })}; invoke(t217153, NM(45), SITE(136452), t217154, uint32_t(2)); }); });
(void)({ const Value t217156 = g_90786; ({ const Value t217157[] = {Value(0.5), ({ const Value t217158[] = {({ const Value t217159[] = {c0_90787, c1_90788, Value(0.6)}; call(G.mixc4_3623, undefined, t217159, uint32_t(3)); }), Value(0.92)}; call(G.css3_3622, undefined, t217158, uint32_t(2)); })}; invoke(t217156, NM(45), SITE(136453), t217157, uint32_t(2)); }); });
(void)({ const Value t217160 = g_90786; ({ const Value t217161[] = {Value(1.0), ({ const Value t217162[] = {({ const Value t217163[] = {c1_90788, c0_90787, Value(0.35)}; call(G.mixc4_3623, undefined, t217163, uint32_t(3)); }), Value(0.95)}; call(G.css3_3622, undefined, t217162, uint32_t(2)); })}; invoke(t217160, NM(45), SITE(136454), t217161, uint32_t(2)); }); });
(void)({ const Value t217164 = B14_90770; ({ const Value t217165[] = {p_90785, g_90786, Value(0.0)}; invoke(t217164, NM(562), SITE(136455), t217165, uint32_t(3)); }); });
(void)({ const Value t217166 = B14_90770; ({ const Value t217167[] = {listed({listed({Value(x_90781), Value((-0.6))}), listed({element(t_90782, 0.0), element(t_90782, 1.0)}), listed({({ Value t217168 = element(t_90782, 0.0); add(t217168, element(up6_90784, 0.0)); }), ({ Value t217169 = element(t_90782, 1.0); add(t217169, element(up6_90784, 1.0)); })}), listed({({ Value t217170 = element(t_90782, 0.0); add(t217170, element(u_90783, 0.0)); }), ({ Value t217171 = element(t_90782, 1.0); add(t217171, element(u_90783, 1.0)); })}), listed({add(Value(x_90781), element(u_90783, 0.0)), Value((-0.6))})}), ({ const Value t217172[] = {(truthy(get(B14_90770, NM(126), SITE(136456))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3622, undefined, t217172, uint32_t(2)); }), Value(0.0)}; invoke(t217166, NM(562), SITE(136457), t217167, uint32_t(3)); }); });
(void)({ const Value t217173 = B14_90770; ({ const Value t217174[] = {listed({element(p_90785, 0.0), element(p_90785, 1.0), element(p_90785, 2.0), element(p_90785, 3.0), element(p_90785, 4.0)}), ({ const Value t217175[] = {({ const Value t217176[] = {col_90774, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217176, uint32_t(3)); }), Value(0.75)}; call(G.css3_3622, undefined, t217175, uint32_t(2)); })}; invoke(t217173, NM(49), SITE(136458), t217174, uint32_t(2)); }); });
(void)({ const Value t217177 = B14_90770; ({ const Value t217178[] = {listed({listed({Value(x_90781), Value(0.0)}), listed({element(t_90782, 0.0), element(t_90782, 1.0)}), element(p_90785, 2.0)}), ({ const Value t217179[] = {({ const Value t217180[] = {col_90774, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217180, uint32_t(3)); }), Value(0.5)}; call(G.css3_3622, undefined, t217179, uint32_t(2)); })}; invoke(t217177, NM(49), SITE(136459), t217178, uint32_t(2)); }); });
}
} }
return undefined;
}
// frontOf 116098
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_90986 = c[0]; Value r4_90987 = c[1]; 
return ({ const Value t217589 = element(G.FRONT2_3661, ch2_90986); !truthy(t217589) ? t217589 : made(SHAPE(2143), {Value(Jround(num(({ const Value t217586 = G.TALL8_3662; const Value t217587 = element(t217586, ch2_90986); ({ const Value t217588[] = {r4_90987}; call(t217587, t217586, t217588, uint32_t(1)); }); })))), Value(5.0)}); });
}
// PLANTER 117134
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91328 = c[0]; Value w_91329 = c[1]; Value h4_91330 = c[2]; Value sd_91331 = c[3]; 
(void)({ const Value t218383 = B14_91328; ({ const Value t218384[] = {Value(((-num(w_91329)) / 2.0)), Value(0.0), w_91329, Value(0.5), element(G.STONE3_3631, 2.0)}; invoke(t218383, NM(476), SITE(137140), t218384, uint32_t(5)); }); });
(void)({ const Value t218385 = B14_91328; ({ const Value t218386[] = {Value(((-num(w_91329)) / 2.0)), Value(0.5), w_91329, h4_91330, sd_91331, Value(1.1)}; invoke(t218385, NM(97), SITE(137141), t218386, uint32_t(6)); }); });
Value c2_91332 = get(B14_91328, NM(186), SITE(137142));
(void)({ const Value t218387 = c2_91332; invoke(t218387, NM(119), SITE(137143), nullptr, uint32_t(0)); });
{ double i_91333 = 0.0;
for (; ({ double t218389 = i_91333; (t218389 < (num(w_91329) * 4.0)); }); (i_91333 = (i_91333 + 1.0))) {
{
double x_91334 = ({ double t218391 = ((-num(w_91329)) / 2.0); (t218391 + (num(w_91329) * num(({ const Value t218390[] = {sd_91331, Value(i_91333)}; call(G.hash_268, undefined, t218390, uint32_t(2)); })))); }); double y_91335 = (0.6 + (num(h4_91330) * num(({ const Value t218392[] = {sd_91331, Value(i_91333), Value(2.0)}; call(G.hash_268, undefined, t218392, uint32_t(3)); }))));
(void)({ const Value t218393 = c2_91332; ({ const Value t218394[] = {Value((x_91334 + 0.09)), Value(y_91335)}; invoke(t218393, NM(326), SITE(137144), t218394, uint32_t(2)); }); });
(void)({ const Value t218395 = c2_91332; ({ const Value t218396[] = {Value(x_91334), Value(y_91335), Value(0.09), Value(0.0), Value(G.TAU49_3677)}; invoke(t218395, NM(275), SITE(137145), t218396, uint32_t(5)); }); });
}
} }
(void)({ const Value t218400 = ({ const Value t218397 = B14_91328; ({ const Value t218398[] = {({ Value t218399 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t218399, double(i32(num(sd_91331)) & i32(3.0))); })}; invoke(t218397, NM(806), SITE(137146), t218398, uint32_t(1)); }); }); set(c2_91332, NM(27), t218400, SITE(137147)); t218400; });
(void)({ const Value t218401 = c2_91332; invoke(t218401, NM(204), SITE(137148), nullptr, uint32_t(0)); });
return undefined;
}
// function 119522
Value w15302(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91641 = c.fn->held_()[0]; const Value B14_91642 = c.fn->held_()[1];  Value c2_91643 = c[0]; 
Value K2_91644 = ({ const Value t219040[] = {c2_91643, null, add(Value(3.0), i_91641), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3777, undefined, t219040, uint32_t(6)); }); double k_91645 = (1.0 - (0.5 * num(get(B14_91642, NM(126), SITE(137502)))));
(void)({ Value t219042 = get(K2_91644, NM(207), SITE(137503)); ({ const Value t219041 = Value(function(w15303, "", 1, {Value(k_91645), B14_91642}, 2)); set(t219042, NM(193), t219041, SITE(137504)); t219041; }); });
(void)f3441(K2_91644, Value(0.0), Value(1.0), ({ Obj* t219043 = object(6); copyInto(t219043, f3438(Value(((311.0 * num(i_91641)) + 17.0)))); copyInto(t219043, ((Jmod(num(i_91641), 5.0) == 4.0) ? made(SHAPE(594), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219043->put(NM(370), Value((truthy(double(i32(num(i_91641)) & i32(1.0))) ? 1.0 : (-1.0)))); t219043->put(NM(361), ({ Value t219044 = listed({TX(497), TX(499), TX(498), TX(497), TX(499), TX(1209)}); element(t219044, Jmod(num(i_91641), 6.0)); })); t219043->put(NM(80), Value(Jmod((num(i_91641) * 7.0), 97.0))); t219043->put(NM(323), Value((0.25 + (0.1 * num(get(B14_91642, NM(126), SITE(137505))))))); Value{t219043}; }), 0.0);
return undefined;
}
// crash 119717
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91763 = c[0]; Value i_91764 = c[1]; Value T6_91765 = c[2]; 
const Value t219358 = K2_91763; needObject(t219358); Value c2_91766 = get(t219358, NM(186), SITE(137705)); Value L5_91767 = get(t219358, NM(207), SITE(137706)); Value time_91768 = get(t219358, NM(502), SITE(137707)); Value P15_91769 = ({ const Value t219359[] = {K2_91763, i_91764, T6_91765}; call(G.begin2_3838, undefined, t219359, uint32_t(3)); }); Value mat5_91770 = ({ const Value t219360[] = {K2_91763, T6_91765}; call(G.matOf_3855, undefined, t219360, uint32_t(2)); }); Value n3_91771 = get(L5_91767, NM(65), SITE(137708)); double d_91772 = (truthy(double(i32(num(get(i_91764, NM(492), SITE(137709)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_91774 = ({ const Value t219361 = K2_91763; ({ const Value t219362[] = {get(i_91764, NM(493), SITE(137710)), get(K2_91763, NM(640), SITE(137711))}; invoke(t219361, NM(372), SITE(137712), t219362, uint32_t(2)); }); }); Value low9_91775 = ({ const Value t219363 = K2_91763; ({ const Value t219364[] = {({ const Value t219365 = K2_91763; ({ const Value t219366[] = {dust2_91774, G.BLACK19_3786, Value(0.42)}; invoke(t219365, NM(556), SITE(137713), t219366, uint32_t(3)); }); })}; invoke(t219363, NM(555), SITE(137714), t219364, uint32_t(1)); }); }); Value high4_91776 = ({ const Value t219367 = K2_91763; ({ const Value t219368[] = {({ const Value t219369 = K2_91763; ({ const Value t219370[] = {dust2_91774, G.WHITE22_3785, Value(0.12)}; invoke(t219369, NM(556), SITE(137715), t219370, uint32_t(3)); }); })}; invoke(t219367, NM(555), SITE(137716), t219368, uint32_t(1)); }); });
(void)({ const double t219371 = 0.9; set(c2_91766, NM(290), Value(t219371), SITE(137717)); t219371; });
(void)({ const Value t219372 = P15_91769; ({ const Value t219373[] = {listed({listed({Value(f15319((-150.0), d_91772)), Value(0.0)}), listed({Value(f15319((-96.0), d_91772)), Value(1.4), Value(f15319((-46.0), d_91772)), Value(8.0)}), listed({Value(f15319((-34.0), d_91772)), Value(4.0), Value(f15319((-30.0), d_91772)), Value(0.0)})}), high4_91776}; invoke(t219372, NM(747), SITE(137718), t219373, uint32_t(2)); }); });
(void)({ const Value t219374 = P15_91769; ({ const Value t219375[] = {listed({listed({Value(f15319((-138.0), d_91772)), Value(0.1)}), listed({Value(f15319((-90.0), d_91772)), Value(1.2), Value(f15319((-44.0), d_91772)), Value(5.4)}), listed({Value(f15319((-36.0), d_91772)), Value(2.0), Value(f15319((-32.0), d_91772)), Value(0.1)})}), low9_91775, Value(false)}; invoke(t219374, NM(747), SITE(137719), t219375, uint32_t(3)); }); });
(void)({ const Value t219376 = c2_91766; invoke(t219376, NM(35), SITE(137720), nullptr, uint32_t(0)); });
(void)({ const Value t219377 = c2_91766; invoke(t219377, NM(119), SITE(137721), nullptr, uint32_t(0)); });
(void)({ const Value t219378 = c2_91766; ({ const Value t219379[] = {({ const Value t219380 = P15_91769; ({ const Value t219381[] = {Value((-90.0))}; invoke(t219380, NM(477), SITE(137722), t219381, uint32_t(1)); }); }), ({ const Value t219382 = P15_91769; ({ const Value t219383[] = {Value(70.0)}; invoke(t219382, NM(560), SITE(137723), t219383, uint32_t(1)); }); }), Value((180.0 * num(get(P15_91769, NM(302), SITE(137724))))), Value((70.0 * num(get(P15_91769, NM(302), SITE(137725)))))}; invoke(t219378, NM(120), SITE(137726), t219379, uint32_t(4)); }); });
(void)({ const Value t219384 = c2_91766; invoke(t219384, NM(121), SITE(137727), nullptr, uint32_t(0)); });
(void)({ const Value t219385 = c2_91766; ({ const Value t219386[] = {({ const Value t219387 = P15_91769; ({ const Value t219388[] = {Value(f15319(4.0, d_91772))}; invoke(t219387, NM(477), SITE(137728), t219388, uint32_t(1)); }); }), ({ const Value t219389 = P15_91769; ({ const Value t219390[] = {Value(6.0)}; invoke(t219389, NM(560), SITE(137729), t219390, uint32_t(1)); }); })}; invoke(t219385, NM(187), SITE(137730), t219386, uint32_t(2)); }); });
(void)({ const Value t219391 = c2_91766; ({ const Value t219392[] = {Value(((-0.34) * d_91772))}; invoke(t219391, NM(279), SITE(137731), t219392, uint32_t(1)); }); });
double R6_91777 = (42.0 * num(get(P15_91769, NM(302), SITE(137732)))); Value g_91778 = ({ const Value t219393 = c2_91766; ({ const Value t219394[] = {Value(0.0), Value(((-R6_91777) * 0.32)), Value(0.0), Value((R6_91777 * 0.24))}; invoke(t219393, NM(301), SITE(137733), t219394, uint32_t(4)); }); });
(void)({ const Value t219395 = g_91778; ({ const Value t219396[] = {Value(0.0), ({ const Value t219397 = K2_91763; ({ const Value t219398[] = {({ const Value t219399 = K2_91763; ({ const Value t219400[] = {({ const Value t219401 = mat5_91770; ({ const Value t219402[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t219401, NM(1750), SITE(137734), t219402, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.25 * num(get(L5_91767, NM(576), SITE(137735)))))}; invoke(t219399, NM(556), SITE(137736), t219400, uint32_t(3)); }); })}; invoke(t219397, NM(555), SITE(137737), t219398, uint32_t(1)); }); })}; invoke(t219395, NM(45), SITE(137738), t219396, uint32_t(2)); }); });
(void)({ const Value t219403 = g_91778; ({ const Value t219404[] = {Value(0.55), ({ const Value t219405 = K2_91763; ({ const Value t219406[] = {({ const Value t219407 = mat5_91770; ({ const Value t219408[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t219407, NM(1750), SITE(137739), t219408, uint32_t(1)); }); })}; invoke(t219405, NM(555), SITE(137740), t219406, uint32_t(1)); }); })}; invoke(t219403, NM(45), SITE(137741), t219404, uint32_t(2)); }); });
(void)({ const Value t219409 = g_91778; ({ const Value t219410[] = {Value(0.62), ({ const Value t219411 = K2_91763; ({ const Value t219412[] = {({ const Value t219413 = mat5_91770; ({ const Value t219414[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t219413, NM(1750), SITE(137742), t219414, uint32_t(1)); }); })}; invoke(t219411, NM(555), SITE(137743), t219412, uint32_t(1)); }); })}; invoke(t219409, NM(45), SITE(137744), t219410, uint32_t(2)); }); });
(void)({ const Value t219415 = g_91778; ({ const Value t219416[] = {Value(1.0), ({ const Value t219417 = K2_91763; ({ const Value t219418[] = {({ const Value t219419 = mat5_91770; ({ const Value t219420[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t219419, NM(1750), SITE(137745), t219420, uint32_t(1)); }); })}; invoke(t219417, NM(555), SITE(137746), t219418, uint32_t(1)); }); })}; invoke(t219415, NM(45), SITE(137747), t219416, uint32_t(2)); }); });
(void)({ const Value t219421 = c2_91766; invoke(t219421, NM(119), SITE(137748), nullptr, uint32_t(0)); });
(void)({ const Value t219422 = c2_91766; ({ const Value t219423[] = {Value((-R6_91777)), Value(0.0)}; invoke(t219422, NM(326), SITE(137749), t219423, uint32_t(2)); }); });
(void)({ const Value t219424 = c2_91766; ({ const Value t219425[] = {Value(((-R6_91777) * 0.7)), Value(((-R6_91777) * 0.13)), Value(((-R6_91777) * 0.5)), Value(((-R6_91777) * 0.2)), Value(((-R6_91777) * 0.3)), Value(((-R6_91777) * 0.22))}; invoke(t219424, NM(338), SITE(137750), t219425, uint32_t(6)); }); });
(void)({ const Value t219426 = c2_91766; ({ const Value t219427[] = {Value(((-R6_91777) * 0.22)), Value(((-R6_91777) * 0.38)), Value((R6_91777 * 0.22)), Value(((-R6_91777) * 0.38)), Value((R6_91777 * 0.3)), Value(((-R6_91777) * 0.22))}; invoke(t219426, NM(338), SITE(137751), t219427, uint32_t(6)); }); });
(void)({ const Value t219428 = c2_91766; ({ const Value t219429[] = {Value((R6_91777 * 0.5)), Value(((-R6_91777) * 0.2)), Value((R6_91777 * 0.7)), Value(((-R6_91777) * 0.13)), Value(R6_91777), Value(0.0)}; invoke(t219428, NM(338), SITE(137752), t219429, uint32_t(6)); }); });
(void)({ const Value t219430 = c2_91766; ({ const Value t219431[] = {Value((R6_91777 * 0.6)), Value((R6_91777 * 0.15)), Value((R6_91777 * 0.3)), Value((R6_91777 * 0.2)), Value(0.0), Value((R6_91777 * 0.2))}; invoke(t219430, NM(338), SITE(137753), t219431, uint32_t(6)); }); });
(void)({ const Value t219432 = c2_91766; ({ const Value t219433[] = {Value(((-R6_91777) * 0.3)), Value((R6_91777 * 0.2)), Value(((-R6_91777) * 0.6)), Value((R6_91777 * 0.15)), Value((-R6_91777)), Value(0.0)}; invoke(t219432, NM(338), SITE(137754), t219433, uint32_t(6)); }); });
(void)({ const Value t219434 = c2_91766; invoke(t219434, NM(277), SITE(137755), nullptr, uint32_t(0)); });
(void)({ const Value t219435 = g_91778; set(c2_91766, NM(27), t219435, SITE(137756)); t219435; });
(void)({ const Value t219436 = c2_91766; invoke(t219436, NM(204), SITE(137757), nullptr, uint32_t(0)); });
(void)({ const Value t219439 = ({ const Value t219437 = K2_91763; ({ const Value t219438[] = {get(K2_91763, NM(49), SITE(137758)), Value(0.85)}; invoke(t219437, NM(555), SITE(137759), t219438, uint32_t(2)); }); }); set(c2_91766, NM(289), t219439, SITE(137760)); t219439; });
(void)({ const Value t219440 = c2_91766; invoke(t219440, NM(291), SITE(137761), nullptr, uint32_t(0)); });
(void)({ const Value t219441 = c2_91766; invoke(t219441, NM(119), SITE(137762), nullptr, uint32_t(0)); });
(void)({ const Value t219442 = c2_91766; ({ const Value t219443[] = {Value(((-R6_91777) * 0.3)), Value(((-R6_91777) * 0.22))}; invoke(t219442, NM(326), SITE(137763), t219443, uint32_t(2)); }); });
(void)({ const Value t219444 = c2_91766; ({ const Value t219445[] = {Value(0.0), Value(((-R6_91777) * 0.15)), Value((R6_91777 * 0.3)), Value(((-R6_91777) * 0.22))}; invoke(t219444, NM(327), SITE(137764), t219445, uint32_t(4)); }); });
(void)({ const Value t219446 = c2_91766; ({ const Value t219447[] = {Value((-R6_91777)), Value(0.0)}; invoke(t219446, NM(326), SITE(137765), t219447, uint32_t(2)); }); });
(void)({ const Value t219448 = c2_91766; ({ const Value t219449[] = {Value(0.0), Value((R6_91777 * 0.1)), Value(R6_91777), Value(0.0)}; invoke(t219448, NM(327), SITE(137766), t219449, uint32_t(4)); }); });
{ double e_91782 = 0.0;
for (; (e_91782 < 9.0); (e_91782 = (e_91782 + 1.0))) {
{
double u_91783 = ((e_91782 - 4.0) / 4.6);
(void)({ const Value t219451 = c2_91766; ({ const Value t219452[] = {Value(((R6_91777 * u_91783) * 0.34)), Value((((-R6_91777) * 0.19) + ((R6_91777 * 0.04) * (1.0 - (u_91783 * u_91783)))))}; invoke(t219451, NM(326), SITE(137767), t219452, uint32_t(2)); }); });
(void)({ const Value t219453 = c2_91766; ({ const Value t219454[] = {Value(((R6_91777 * u_91783) * 0.86)), Value(((R6_91777 * 0.03) * (1.0 - (u_91783 * u_91783))))}; invoke(t219453, NM(276), SITE(137768), t219454, uint32_t(2)); }); });
}
} }
(void)({ const double t219455 = 0.7; set(c2_91766, NM(290), Value(t219455), SITE(137769)); t219455; });
(void)({ const Value t219460 = ({ const Value t219456 = K2_91763; ({ const Value t219457[] = {({ const Value t219458 = K2_91763; ({ const Value t219459[] = {get(K2_91763, NM(49), SITE(137770)), G.BLACK19_3786, Value(0.3)}; invoke(t219458, NM(556), SITE(137771), t219459, uint32_t(3)); }); }), Value(0.5)}; invoke(t219456, NM(555), SITE(137772), t219457, uint32_t(2)); }); }); set(c2_91766, NM(289), t219460, SITE(137773)); t219460; });
(void)({ const Value t219461 = c2_91766; invoke(t219461, NM(291), SITE(137774), nullptr, uint32_t(0)); });
(void)({ const Value t219462 = c2_91766; invoke(t219462, NM(119), SITE(137775), nullptr, uint32_t(0)); });
(void)({ const Value t219463 = c2_91766; ({ const Value t219464[] = {Value((R6_91777 * 0.34)), Value(((-R6_91777) * 0.12))}; invoke(t219463, NM(326), SITE(137776), t219464, uint32_t(2)); }); });
(void)({ const Value t219465 = c2_91766; ({ const Value t219466[] = {Value((R6_91777 * 0.5)), Value(((-R6_91777) * 0.15))}; invoke(t219465, NM(276), SITE(137777), t219466, uint32_t(2)); }); });
(void)({ const Value t219467 = c2_91766; ({ const Value t219468[] = {Value((R6_91777 * 0.58)), Value(((-R6_91777) * 0.05))}; invoke(t219467, NM(276), SITE(137778), t219468, uint32_t(2)); }); });
(void)({ const Value t219469 = c2_91766; ({ const Value t219470[] = {Value((R6_91777 * 0.47)), Value(((-R6_91777) * 0.01))}; invoke(t219469, NM(276), SITE(137779), t219470, uint32_t(2)); }); });
(void)({ const Value t219471 = c2_91766; ({ const Value t219472[] = {Value((R6_91777 * 0.4)), Value(((-R6_91777) * 0.05))}; invoke(t219471, NM(276), SITE(137780), t219472, uint32_t(2)); }); });
(void)({ const Value t219473 = c2_91766; invoke(t219473, NM(277), SITE(137781), nullptr, uint32_t(0)); });
(void)({ const Value t219476 = ({ const Value t219474 = K2_91763; ({ const Value t219475[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t219474, NM(555), SITE(137782), t219475, uint32_t(1)); }); }); set(c2_91766, NM(27), t219476, SITE(137783)); t219476; });
(void)({ const Value t219477 = c2_91766; invoke(t219477, NM(204), SITE(137784), nullptr, uint32_t(0)); });
double a2_91779 = (0.3 + ({ double t219478 = (0.22 * std::sin((num(time_91768) * 0.31))); (t219478 * std::sin((num(time_91768) * 0.083))); }));
{ double e_91784 = 0.0;
for (; (e_91784 < 7.0); (e_91784 = (e_91784 + 1.0))) {
{
double u_91785 = ((e_91784 - 3.0) / 3.4); Value q2_91786 = ({ const Value t219480[] = {Value((a2_91779 + (0.6 * ((std::sin(({ double t219481 = (num(time_91768) * 0.5); (t219481 - e_91784); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t219480, uint32_t(1)); });
(void)({ const Value t219484 = ({ const Value t219482 = K2_91763; ({ const Value t219483[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_91786}; invoke(t219482, NM(555), SITE(137785), t219483, uint32_t(2)); }); }); set(c2_91766, NM(27), t219484, SITE(137786)); t219484; });
(void)({ const Value t219485 = c2_91766; ({ const Value t219486[] = {Value((((R6_91777 * u_91785) * 0.8) - 1.2)), Value((((R6_91777 * 0.035) * (1.0 - (u_91785 * u_91785))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t219485, NM(46), SITE(137787), t219486, uint32_t(4)); }); });
if (less(n3_91771, Value(0.1), 1)) {
(void)({ const Value t219487[] = {K2_91763, Value(((R6_91777 * u_91785) * 0.8)), Value((R6_91777 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_91786)) * num(n3_91771)))}; call(G.glow3_3175, undefined, t219487, uint32_t(6)); });
}
}
} }
(void)({ const Value t219488 = c2_91766; invoke(t219488, NM(40), SITE(137788), nullptr, uint32_t(0)); });
(void)({ const Value t219489 = P15_91769; ({ const Value t219490[] = {listed({listed({Value(f15319((-52.0), d_91772)), Value(0.0)}), listed({Value(f15319((-34.0), d_91772)), Value(11.0), Value(f15319((-8.0), d_91772)), Value(5.6)}), listed({Value(f15319(12.0, d_91772)), Value(2.2), Value(f15319(34.0, d_91772)), Value(7.4)}), listed({Value(f15319(52.0, d_91772)), Value(9.0), Value(f15319(70.0, d_91772)), Value(0.0)})}), ({ const Value t219491 = K2_91763; ({ const Value t219492[] = {dust2_91774}; invoke(t219491, NM(555), SITE(137789), t219492, uint32_t(1)); }); }), Value(false)}; invoke(t219489, NM(747), SITE(137790), t219490, uint32_t(3)); }); });
(void)({ const Value t219493 = P15_91769; ({ const Value t219494[] = {listed({listed({Value(f15319((-52.0), d_91772)), Value(0.0)}), listed({Value(f15319((-34.0), d_91772)), Value(11.0), Value(f15319((-8.0), d_91772)), Value(5.6)}), listed({Value(f15319(12.0, d_91772)), Value(2.2), Value(f15319(34.0, d_91772)), Value(7.4)}), listed({Value(f15319(52.0, d_91772)), Value(9.0), Value(f15319(70.0, d_91772)), Value(0.0)})}), null}; invoke(t219493, NM(747), SITE(137791), t219494, uint32_t(2)); }); });
Value posts3_91780 = Value(array());
{ double e_91787 = (-6.0);
for (; (e_91787 <= 6.0); (e_91787 = (e_91787 + 1.0))) {
(void)({ const Value t219496 = posts3_91780; ({ const Value t219497[] = {listed({listed({Value((e_91787 * 13.0)), Value(0.0)}), listed({Value((e_91787 * 13.0)), Value(1.7)})})}; invoke(t219496, NM(2), SITE(137792), t219497, uint32_t(1)); }); });
} }
(void)({ const Value t219498 = P15_91769; ({ const Value t219499[] = {posts3_91780, ({ const Value t219500[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_91770, undefined, t219500, uint32_t(1)); }), Value(1.4)}; invoke(t219498, NM(210), SITE(137793), t219499, uint32_t(3)); }); });
(void)({ const Value t219501 = P15_91769; ({ const Value t219502[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t219503[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_91770, undefined, t219503, uint32_t(1)); }), Value(0.9)}; invoke(t219501, NM(210), SITE(137794), t219502, uint32_t(3)); }); });
for (Walk t219504(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t219504.next();) { Value X_91788 = t219504.now();
{
(void)({ const Value t219505 = P15_91769; ({ const Value t219506[] = {listed({listed({listed({X_91788, Value(0.0)}), listed({X_91788, Value(10.0)})})}), null, Value(1.1)}; invoke(t219505, NM(210), SITE(137795), t219506, uint32_t(3)); }); });
(void)({ const Value t219507 = P15_91769; ({ const Value t219508[] = {Value((num(X_91788) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t219509[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_91770, undefined, t219509, uint32_t(1)); })}; invoke(t219507, NM(476), SITE(137796), t219508, uint32_t(5)); }); });
if (less(n3_91771, Value(0.02), 1)) {
{
(void)({ const Value t219510[] = {K2_91763, ({ const Value t219511 = P15_91769; ({ const Value t219512[] = {X_91788}; invoke(t219511, NM(477), SITE(137797), t219512, uint32_t(1)); }); }), ({ const Value t219513 = P15_91769; ({ const Value t219514[] = {Value(10.0)}; invoke(t219513, NM(560), SITE(137798), t219514, uint32_t(1)); }); }), Value((13.0 * num(get(P15_91769, NM(302), SITE(137799))))), G.COOL2_3625, Value((0.8 * num(n3_91771)))}; call(G.glow3_3175, undefined, t219510, uint32_t(6)); });
(void)({ const Value t219517 = ({ const Value t219515 = K2_91763; ({ const Value t219516[] = {G.COOL2_3625, Value((0.1 * num(n3_91771)))}; invoke(t219515, NM(555), SITE(137800), t219516, uint32_t(2)); }); }); set(c2_91766, NM(27), t219517, SITE(137801)); t219517; });
(void)({ const Value t219518 = c2_91766; invoke(t219518, NM(119), SITE(137802), nullptr, uint32_t(0)); });
(void)({ const Value t219519 = c2_91766; ({ const Value t219520[] = {({ const Value t219521 = P15_91769; ({ const Value t219522[] = {X_91788}; invoke(t219521, NM(477), SITE(137803), t219522, uint32_t(1)); }); }), ({ const Value t219523 = P15_91769; ({ const Value t219524[] = {Value(10.0)}; invoke(t219523, NM(560), SITE(137804), t219524, uint32_t(1)); }); })}; invoke(t219519, NM(326), SITE(137805), t219520, uint32_t(2)); }); });
(void)({ const Value t219525 = c2_91766; ({ const Value t219526[] = {({ const Value t219527 = P15_91769; ({ const Value t219528[] = {Value(((num(X_91788) * 0.4) - 18.0))}; invoke(t219527, NM(477), SITE(137806), t219528, uint32_t(1)); }); }), ({ const Value t219529 = P15_91769; ({ const Value t219530[] = {Value(0.0)}; invoke(t219529, NM(560), SITE(137807), t219530, uint32_t(1)); }); })}; invoke(t219525, NM(276), SITE(137808), t219526, uint32_t(2)); }); });
(void)({ const Value t219531 = c2_91766; ({ const Value t219532[] = {({ const Value t219533 = P15_91769; ({ const Value t219534[] = {Value(((num(X_91788) * 0.4) + 16.0))}; invoke(t219533, NM(477), SITE(137809), t219534, uint32_t(1)); }); }), ({ const Value t219535 = P15_91769; ({ const Value t219536[] = {Value(0.0)}; invoke(t219535, NM(560), SITE(137810), t219536, uint32_t(1)); }); })}; invoke(t219531, NM(276), SITE(137811), t219532, uint32_t(2)); }); });
(void)({ const Value t219537 = c2_91766; invoke(t219537, NM(204), SITE(137812), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t219538 = P15_91769; ({ const Value t219539[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t219540[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91770, undefined, t219540, uint32_t(1)); })}; invoke(t219538, NM(747), SITE(137813), t219539, uint32_t(2)); }); });
(void)({ const Value t219541 = P15_91769; ({ const Value t219542[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t219543 = K2_91763; ({ const Value t219544[] = {({ const Value t219545 = K2_91763; ({ const Value t219546[] = {({ const Value t219547 = mat5_91770; ({ const Value t219548[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t219547, NM(1750), SITE(137814), t219548, uint32_t(1)); }); }), G.WARM21_3624, Value((0.9 * num(n3_91771)))}; invoke(t219545, NM(556), SITE(137815), t219546, uint32_t(3)); }); })}; invoke(t219543, NM(555), SITE(137816), t219544, uint32_t(1)); }); })}; invoke(t219541, NM(476), SITE(137817), t219542, uint32_t(5)); }); });
for (Walk t219549(listed({listed({Value((-40.0)), TX(13640)}), listed({Value(44.0), TX(13640)}), listed({Value(84.0), TX(2384)})})); t219549.next();) { const Value t219550 = listOf(t219549.now()); Value X_91789 = element(t219550, 0.0); Value k_91790 = element(t219550, 1.0);
(void)({ const Value t219551 = K2_91763; ({ const Value t219552[] = {made(SHAPE(563), {k_91790, add(Value(Jmod(num(get(i_91764, NM(492), SITE(137818))), 90.0)), X_91789), add(get(i_91764, NM(103), SITE(137819)), X_91789), Value((less(X_91789, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12863), Value(0.0), Value(1.0)}), Value((num(get(i_91764, NM(493), SITE(137820))) - 6.0)), Value(function(w15320, "", 1, {K2_91763, i_91764}, 2))}; invoke(t219551, NM(1596), SITE(137821), t219552, uint32_t(3)); }); });
}
{ double e_91792 = 0.0;
for (; (e_91792 < 6.0); (e_91792 = (e_91792 + 1.0))) {
(void)({ const Value t219554[] = {K2_91763, Value(({ double t219557 = ({ double t219555 = (num(get(i_91764, NM(103), SITE(137822))) - 22.0); (t219555 + (e_91792 * 9.4)); }); (t219557 + (1.5 * std::sin(({ double t219556 = (num(time_91768) * 0.1); (t219556 + e_91792); })))); })), Value((num(get(i_91764, NM(493), SITE(137823))) - 9.0)), made(SHAPE(2183), {Value((truthy(double(i32(e_91792) & i32(1.0))) ? (-1.0) : 1.0)), ((e_91792 == 2.0) ? TX(1076) : ({ 0.0; undefined; })), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219554, uint32_t(4)); });
} }
return undefined;
}
// dish 121241
Value w15426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92456 = c[0]; Value q2_92457 = c[1]; Value T6_92458 = c[2]; 
Value P15_92459 = ({ const Value t221358[] = {K2_92456, T6_92458}; call(G.small8_3839, undefined, t221358, uint32_t(2)); }); Value mat5_92460 = get(T6_92458, NM(204), SITE(138904));
(void)({ const Value t221359 = T6_92458; ({ const Value t221360[] = {get(T6_92458, NM(7), SITE(138905)), get(T6_92458, NM(8), SITE(138906)), Value(2.4)}; invoke(t221359, NM(239), SITE(138907), t221360, uint32_t(3)); }); });
(void)({ double t221365 = (0.5 + (0.5 * num(({ const Value t221361 = q2_92457; ({ const Value t221362[] = {Value(1.0)}; invoke(t221361, NM(61), SITE(138908), t221362, uint32_t(1)); }); })))); Value t221366 = ({ const Value t221363[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_92460, undefined, t221363, uint32_t(1)); }); f3721(K2_92456, P15_92459, 0.0, Value(3.6), Value(2.5), Value(t221365), t221366, ({ const Value t221364[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_92460, undefined, t221364, uint32_t(1)); })); });
(void)({ const Value t221367 = P15_92459; ({ const Value t221368[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t221369[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_92460, undefined, t221369, uint32_t(1)); })}; invoke(t221367, NM(476), SITE(138909), t221368, uint32_t(5)); }); });
(void)({ const Value t221370[] = {K2_92456, P15_92459, Value((-2.6)), Value(1.4), G.MINT2_3834, Value(((Jmod(num(({ Value t221371 = get(K2_92456, NM(502), SITE(138910)); add(t221371, get(q2_92457, NM(495), SITE(138911))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3857, undefined, t221370, uint32_t(6)); });
return undefined;
}
// N34 121445
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value sd_92523 = c[0]; Value k_92524 = c[1]; Value X_92525 = c[2]; Value a2_92526 = c[3]; Value b_92527 = c[4]; Value c2_92528 = c[5]; 
return Value(({ double t221542 = ({ double t221540 = (num(({ const Value t221538[] = {sd_92523, k_92524, Value((num(X_92525) / num(a2_92526)))}; call(G.noise_269, undefined, t221538, uint32_t(3)); })) * 0.6); (t221540 + (num(({ const Value t221539[] = {sd_92523, add(k_92524, Value(40.0)), Value((num(X_92525) / num(b_92527)))}; call(G.noise_269, undefined, t221539, uint32_t(3)); })) * 0.27)); }); (t221542 + (num(({ const Value t221541[] = {sd_92523, add(k_92524, Value(80.0)), Value((num(X_92525) / num(c2_92528)))}; call(G.noise_269, undefined, t221541, uint32_t(3)); })) * 0.13)); }));
}
// rgb9 121754
Value w15481(const Call& c) { (void)c;     Value a2_92631 = c[0]; Value b_92632 = c[1]; Value t_92633 = c[2]; 
return ({ const Value t221667 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t221668[] = {Value(function(w15482, "", 1, {a2_92631, b_92632, t_92633}, 2))}; invoke(t221667, NM(16), SITE(139063), t221668, uint32_t(1)); }); });
}
// function 121860
Value w15496(const Call& c) { (void)c;   const Value c2_92714 = c.fn->held_()[0];   
return ({ const Value t221863 = c2_92714; invoke(t221863, NM(204), SITE(139174), nullptr, uint32_t(0)); });
}
// nightTex 122725
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93154 = c[0]; Value px3_93155 = c[1]; Value a2_93156 = c[2]; Value b_93157 = c[3]; Value d_93158 = c[4]; 
double key7_93159 = ({ Value t222598 = add(Value(({ double t222597 = ({ double t222596 = (num(px3_93155) * 1000.0); (t222596 + (num(a2_93156) * 100.0)); }); (t222597 + (num(b_93157) * 10.0)); })), d_93158); (num(t222598) * (equal(get(get(K2_93154, NM(186), SITE(139498)), NM(522), SITE(139499)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93160 = ({ const Value t222599 = G.NIGHT2_3971; ({ const Value t222600[] = {Value(key7_93159)}; invoke(t222599, NM(75), SITE(139500), t222600, uint32_t(1)); }); });
if (({ Value t222601 = t_93160; !equal(t222601, ({ 0.0; undefined; })); })) {
return t_93160;
}
Value o_93161 = ({ const Value t222602[] = {Value((16.0 * num(px3_93155))), Value((32.0 * num(px3_93155)))}; call(G.can3_3968, undefined, t222602, uint32_t(2)); }); Value g_93162 = ({ Value t222604; t222604 = ({ const Value t222605 = o_93161; if (t222605.none()) goto L222603; const Value t222606 = get(t222605, NM(43), SITE(139501)); if (t222606.none()) goto L222603; ({ const Value t222607[] = {TX(20)}; call(t222606, t222605, t222607, uint32_t(1)); }); }); L222603: t222604; });
if ((!truthy(g_93162) || !truthy(get(get(K2_93154, NM(186), SITE(139502)), NM(3244), SITE(139503))))) {
return null;
}

{ double e_93167 = 0.0;
for (; (e_93167 < 32.0); (e_93167 = (e_93167 + 1.0))) {
{ double k_93168 = 0.0;
for (; (k_93168 < 16.0); (k_93168 = (k_93168 + 1.0))) {
{
Value v_93169 = ({ double t222610 = e_93167; f15565(t222610, k_93168, 1.0); }); Value al_93170 = (less(v_93169, Value(0.3), 0) ? a2_93156 : (less(v_93169, Value(0.62), 0) ? b_93157 : (less(v_93169, Value(0.74), 0) ? d_93158 : Value(0.0)))); Value u_93171 = ({ double t222611 = e_93167; f15565(t222611, k_93168, 3.0); }); Value col_93172 = (less(v_93169, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93171)))), Value(110.0)}) : (less(u_93171, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93171, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93173 = ((less(v_93169, Value(0.3), 3) && less(v_93169, Value(0.62), 0)) && less(f15565(e_93167, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t222615 = (truthy(al_93170) ? glue({TX(218), ({ const Value t222612 = col_93172; ({ const Value t222613[] = {Value(function(w15566, "", 1, {}, 2))}; invoke(t222612, NM(16), SITE(139504), t222613, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t222614 = e_93167; f15565(t222614, k_93168, 4.0); })))) * num(al_93170)) / 6.0)), TX(22)}) : TX(13669)); set(g_93162, NM(27), t222615, SITE(139505)); t222615; });
(void)({ const Value t222616 = g_93162; ({ const Value t222617[] = {Value(({ double t222618 = (k_93168 * num(px3_93155)); (t222618 + (row9_93173 ? 0.0 : (num(px3_93155) * 0.14))); })), Value(({ double t222619 = (e_93167 * num(px3_93155)); (t222619 + (num(px3_93155) * 0.24)); })), (row9_93173 ? px3_93155 : Value((num(px3_93155) * 0.72))), Value((num(px3_93155) * 0.56))}; invoke(t222616, NM(46), SITE(139506), t222617, uint32_t(4)); }); });
}
} }
} }
(void)(t_93160 = ({ const Value t222620 = get(K2_93154, NM(186), SITE(139507)); ({ const Value t222621[] = {o_93161, TX(12324)}; invoke(t222620, NM(3244), SITE(139508), t222621, uint32_t(2)); }); }));
(void)({ const Value t222622 = G.NIGHT2_3971; ({ const Value t222623[] = {Value(key7_93159), t_93160}; invoke(t222622, NM(76), SITE(139509), t222623, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3971, NM(111), SITE(139510)), Value(70.0), 1)) {
(void)({ const Value t222624 = G.NIGHT2_3971; ({ const Value t222625[] = {get(({ const Value t222627 = ({ const Value t222626 = G.NIGHT2_3971; invoke(t222626, NM(112), SITE(139511), nullptr, uint32_t(0)); }); invoke(t222627, NM(113), SITE(139512), nullptr, uint32_t(0)); }), NM(114), SITE(139513))}; invoke(t222624, NM(115), SITE(139514), t222625, uint32_t(1)); }); });
}
return t_93160;
}
// P28 125976
Value w15722(const Call& c) { (void)c;     Value o_94212 = c[0]; 
for (Keys t225247(o_94212); t225247.next();) { Value k_94213 = t225247.now();
if ((((((((equal(k_94213, TX(74)) || equal(k_94213, TX(975))) || equal(k_94213, TX(249))) || equal(k_94213, TX(774))) || equal(k_94213, TX(11860))) || equal(k_94213, TX(295))) && equal(Value(kindOf(element(o_94212, k_94213))), TX(523))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t225249 = o_94212; Value t225248 = get(t225249, NM(1061), SITE(140837)); if (!truthy(t225248)) { t225248 = get(o_94212, NM(140), SITE(140839)); set(t225249, NM(1061), t225248, SITE(140838)); } t225248; });
(void)({ const Value t225251 = ({ const Value t225250[] = {element(o_94212, k_94213)}; construct(global(NM(274), SITE(140840)), t225250, uint32_t(1)); }); put(o_94212, k_94213, t225251); t225251; });
}
}
}
return o_94212;
}
// step3 126032
Value w15732(const Call& c) { (void)c;     Value u_94246 = c[0]; 
return Value(((num(u_94246) / 0.72) * M_PI));
}
// honestystall 126184
Value w15752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94346 = c[0]; Value q2_94347 = c[1]; Value T6_94348 = c[2]; 
Value P15_94349 = ({ const Value t225604[] = {K2_94346, T6_94348}; call(G.at11_4051, undefined, t225604, uint32_t(2)); }); Value f3_94350 = ({ const Value t225605[] = {K2_94346}; call(G.near6_3171, undefined, t225605, uint32_t(1)); }); Value d_94351 = ({ const Value t225606[] = {K2_94346}; call(G.dayOf2_3892, undefined, t225606, uint32_t(1)); }); Value G22_94352 = ((less(d_94351, Value(100.0), 0) || less(d_94351, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94351, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t225607 = T6_94348; ({ const Value t225608[] = {get(T6_94348, NM(7), SITE(141024)), get(T6_94348, NM(8), SITE(141025)), Value(1.4)}; invoke(t225607, NM(239), SITE(141026), t225608, uint32_t(3)); }); });
(void)({ const Value t225609 = P15_94349; ({ const Value t225610[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t225611[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94350, undefined, t225611, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94349, NM(302), SITE(141027))))))}; invoke(t225609, NM(210), SITE(141028), t225610, uint32_t(3)); }); });
for (Walk t225612(listed({Value(0.5), Value(1.05)})); t225612.next();) { Value y_94353 = t225612.now();
{
(void)({ const Value t225613 = P15_94349; ({ const Value t225614[] = {Value((-1.3)), y_94353, Value(2.6), Value(0.07), ({ const Value t225615[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94350, undefined, t225615, uint32_t(1)); })}; invoke(t225613, NM(476), SITE(141029), t225614, uint32_t(5)); }); });
{ double e_94354 = 0.0;
for (; (e_94354 < 8.0); (e_94354 = (e_94354 + 1.0))) {
(void)({ const Value t225617 = P15_94349; ({ const Value t225618[] = {({ const Value t225619[] = {({ Value t225620 = get(q2_94347, NM(495), SITE(141030)); add(t225620, Value(e_94354)); }), Value(((-1.1) + (e_94354 * 0.32))), add(y_94353, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3187, undefined, t225619, uint32_t(7)); }), ({ const Value t225621[] = {element(G22_94352, Jmod(({ double t225622 = e_94354; (t225622 + (less(y_94353, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94350, undefined, t225621, uint32_t(1)); }), Value(false)}; invoke(t225617, NM(562), SITE(141031), t225618, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t225623 = P15_94349; ({ const Value t225624[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t225625[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94350, undefined, t225625, uint32_t(1)); })}; invoke(t225623, NM(562), SITE(141032), t225624, uint32_t(2)); }); });
(void)({ const Value t225626 = P15_94349; ({ const Value t225627[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t225628[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94350, undefined, t225628, uint32_t(1)); })}; invoke(t225626, NM(476), SITE(141033), t225627, uint32_t(5)); }); });
(void)({ const Value t225629 = P15_94349; ({ const Value t225630[] = {TX(13730), Value(0.0), Value(1.51), Value(0.2), ({ const Value t225631[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94350, undefined, t225631, uint32_t(1)); })}; invoke(t225629, NM(39), SITE(141034), t225630, uint32_t(5)); }); });
(void)({ const Value t225632 = P15_94349; ({ const Value t225633[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t225634[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94350, undefined, t225634, uint32_t(1)); })}; invoke(t225632, NM(476), SITE(141035), t225633, uint32_t(5)); }); });
return undefined;
}
// egrets 126314
Value w15766(const Call& c) { (void)c;     Value K2_94441 = c[0]; Value q2_94442 = c[1]; Value T6_94443 = c[2]; 
double n3_94444 = (2.0 + double(i32((num(({ const Value t225927 = T6_94443; ({ const Value t225928[] = {Value(1.0)}; invoke(t225927, NM(61), SITE(141223), t225928, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94445 = 0.0;
for (; (j_94445 < n3_94444); (j_94445 = (j_94445 + 1.0))) {
(void)({ const Value t225930 = K2_94441; ({ const Value t225931[] = {TX(13138), ({ Value t225934 = get(q2_94442, NM(103), SITE(141224)); add(t225934, Value(((num(({ const Value t225932 = T6_94443; ({ const Value t225933[] = {Value((3.0 + j_94445))}; invoke(t225932, NM(61), SITE(141225), t225933, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t225937 = get(q2_94442, NM(493), SITE(141226)); (num(t225937) - (2.0 * num(({ const Value t225935 = T6_94443; ({ const Value t225936[] = {Value((14.0 + j_94445))}; invoke(t225935, NM(61), SITE(141227), t225936, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t225938 = T6_94443; ({ const Value t225939[] = {Value((20.0 + j_94445))}; invoke(t225938, NM(61), SITE(141228), t225939, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13749), ((std::sin(({ double t225940 = (num(get(K2_94441, NM(502), SITE(141230))) * 0.23); (t225940 + (j_94445 * 2.1)); })) > 0.7) ? Value((num(get(K2_94441, NM(502), SITE(141229))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t225930, NM(1152), SITE(141231), t225931, uint32_t(4)); }); });
} }
return undefined;
}
// function 126526
Value w15790(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94620 = c.fn->held_()[0]; const Value q2_94621 = c.fn->held_()[1]; const Value T6_94622 = c.fn->held_()[2];  Value X_94624 = c[0]; Value j_94625 = c[1]; Value dir_94626 = c[2]; Value u_94627 = c[3]; 
(void)({ Value t226394 = get(q2_94621, NM(493), SITE(141493)); Value t226395 = add(Value((num(get(q2_94621, NM(495), SITE(141494))) * 3.0)), j_94625); f4009(K2_94620, X_94624, t226394, t226395, made(SHAPE(2226), {Value(1.0), Value(double(i32(num(j_94625)) & i32(1.0))), dir_94626, add(Value((num(({ const Value t226393[] = {u_94627}; call(G.step3_4056, undefined, t226393, uint32_t(1)); })) * 1.2)), j_94625)})); });
Value P15_94628 = ({ const Value t226396[] = {K2_94620, ({ const Value t226397 = K2_94620; ({ const Value t226398[] = {X_94624, get(q2_94621, NM(493), SITE(141495))}; invoke(t226397, NM(592), SITE(141496), t226398, uint32_t(2)); }); }), ({ const Value t226399 = K2_94620; ({ const Value t226400[] = {({ const Value t226401 = get(K2_94620, NM(500), SITE(141497)); ({ const Value t226402[] = {X_94624}; invoke(t226401, NM(42), SITE(141498), t226402, uint32_t(1)); }); }), get(q2_94621, NM(493), SITE(141499))}; invoke(t226399, NM(593), SITE(141500), t226400, uint32_t(2)); }); }), get(T6_94622, NM(302), SITE(141501)), get(T6_94622, NM(190), SITE(141502)), dir_94626}; call(G.pen6_3895, undefined, t226396, uint32_t(6)); });
if (less(get(get(K2_94620, NM(501), SITE(141503)), NM(490), SITE(141504)), Value(12.0), 0)) {
(void)({ const Value t226403 = P15_94628; ({ const Value t226404[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t226406 = ({ const Value t226405[] = {K2_94620}; call(G.near6_3171, undefined, t226405, uint32_t(1)); }); ({ const Value t226407[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t226406, undefined, t226407, uint32_t(1)); }); }), Value(false)}; invoke(t226403, NM(562), SITE(141505), t226404, uint32_t(3)); }); });
}
if (!truthy(j_94625)) {
{
(void)({ const Value t226408 = P15_94628; ({ const Value t226409[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t226411 = ({ const Value t226410[] = {K2_94620}; call(G.near6_3171, undefined, t226410, uint32_t(1)); }); ({ const Value t226412[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t226411, undefined, t226412, uint32_t(1)); }); })}; invoke(t226408, NM(476), SITE(141506), t226409, uint32_t(5)); }); });
}
}
return undefined;
}
// kamakura 127010
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94980 = c[0]; Value q2_94981 = c[1]; Value T6_94982 = c[2]; 
Value P15_94983 = ({ const Value t227468[] = {K2_94980, T6_94982}; call(G.at11_4051, undefined, t227468, uint32_t(2)); }); Value w_94984 = ({ const Value t227469 = K2_94980; ({ const Value t227470[] = {({ const Value t227471 = K2_94980; ({ const Value t227472[] = {({ const Value t227473 = get(K2_94980, NM(207), SITE(142098)); ({ const Value t227474[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227473, NM(193), SITE(142099), t227474, uint32_t(1)); }); }), get(get(K2_94980, NM(207), SITE(142100)), NM(104), SITE(142101)), Value(0.1)}; invoke(t227471, NM(556), SITE(142102), t227472, uint32_t(3)); }); })}; invoke(t227469, NM(555), SITE(142103), t227470, uint32_t(1)); }); }); double n3_94985 = Jmax(0.25, num(({ const Value t227475[] = {K2_94980}; call(G.eve3_3904, undefined, t227475, uint32_t(1)); })));
(void)({ const Value t227476 = T6_94982; ({ const Value t227477[] = {get(T6_94982, NM(7), SITE(142104)), get(T6_94982, NM(8), SITE(142105)), Value(1.7)}; invoke(t227476, NM(239), SITE(142106), t227477, uint32_t(3)); }); });
(void)({ const Value t227478 = P15_94983; ({ const Value t227479[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_94984}; invoke(t227478, NM(747), SITE(142107), t227479, uint32_t(2)); }); });
(void)({ const Value t227480 = P15_94983; ({ const Value t227481[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t227482 = K2_94980; ({ const Value t227483[] = {({ const Value t227484 = K2_94980; ({ const Value t227485[] = {({ const Value t227486 = get(K2_94980, NM(207), SITE(142108)); ({ const Value t227487[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t227486, NM(193), SITE(142109), t227487, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_94985)}; invoke(t227484, NM(556), SITE(142110), t227485, uint32_t(3)); }); })}; invoke(t227482, NM(555), SITE(142111), t227483, uint32_t(1)); }); }), Value(false)}; invoke(t227480, NM(747), SITE(142112), t227481, uint32_t(3)); }); });
(void)({ const Value t227488[] = {K2_94980, ({ const Value t227489 = P15_94983; ({ const Value t227490[] = {Value(0.0)}; invoke(t227489, NM(477), SITE(142113), t227490, uint32_t(1)); }); }), ({ const Value t227491 = P15_94983; ({ const Value t227492[] = {Value(0.6)}; invoke(t227491, NM(560), SITE(142114), t227492, uint32_t(1)); }); }), Value((2.6 * num(get(P15_94983, NM(302), SITE(142115))))), G.WARM25_3885, Value(((0.6 * n3_94985) * num(({ const Value t227493[] = {K2_94980}; call(G.eve3_3904, undefined, t227493, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227488, uint32_t(6)); });
(void)({ const Value t227494[] = {K2_94980, get(q2_94981, NM(103), SITE(142116)), get(q2_94981, NM(493), SITE(142117)), ({ Obj* t227495 = object(4); copyInto(t227495, ({ const Value t227496 = K2_94980; ({ const Value t227497[] = {get(q2_94981, NM(495), SITE(142118))}; invoke(t227496, NM(631), SITE(142119), t227497, uint32_t(1)); }); })); t227495->put(NM(152), Value(0.62)); t227495->put(NM(361), TX(13600)); t227495->put(NM(460), TX(13808)); Value{t227495}; })}; call(G.onFloor_4050, undefined, t227494, uint32_t(4)); });
return undefined;
}
// shop 127208
Value w15860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95059 = c[0]; Value i_95060 = c[1]; Value B14_95061 = c[2]; Value T6_95062 = c[3]; 
Value own9_95063 = ({ const Value t227667[] = {i_95060, T6_95062}; call(G.lark_4078, undefined, t227667, uint32_t(2)); }); Value P15_95064 = ({ const Value t227668[] = {K2_95059, ({ const Value t227669 = B14_95061; ({ const Value t227670[] = {Value(0.0)}; invoke(t227669, NM(477), SITE(142208), t227670, uint32_t(1)); }); }), ({ const Value t227671 = B14_95061; ({ const Value t227672[] = {Value(0.0)}; invoke(t227671, NM(560), SITE(142209), t227672, uint32_t(1)); }); }), get(B14_95061, NM(302), SITE(142210)), get(T6_95062, NM(190), SITE(142211))}; call(G.pen6_3895, undefined, t227668, uint32_t(5)); }); Value acc_95067 = get(T6_95062, NM(1079), SITE(142212)); const Value t227673 = K2_95059; needObject(t227673); Value c2_95068 = get(t227673, NM(186), SITE(142213)); Value L5_95069 = get(t227673, NM(207), SITE(142214));
(void)({ const double t227674 = 1.0; set(c2_95068, NM(290), Value(t227674), SITE(142215)); t227674; });
if (truthy(own9_95063)) {
for (Walk t227675(listed({listed({Value((-46.0)), Value((-6.6))}), listed({Value(12.4), Value(46.0)})})); t227675.next();) { const Value t227676 = listOf(t227675.now()); Value a2_95072 = element(t227676, 0.0); Value b_95073 = element(t227676, 1.0);
{
(void)({ const Value t227677 = P15_95064; ({ const Value t227678[] = {a2_95072, Value(0.0), Value((num(b_95073) - num(a2_95072))), Value(2.15), f15862(listed({Value(214.0), Value(212.0), Value(204.0)}), K2_95059, T6_95062)}; invoke(t227677, NM(476), SITE(142216), t227678, uint32_t(5)); }); });
(void)({ const Value t227679 = P15_95064; ({ const Value t227680[] = {a2_95072, Value(2.05), Value((num(b_95073) - num(a2_95072))), Value(0.16), f15862(listed({Value(150.0), Value(156.0), Value(158.0)}), K2_95059, T6_95062), Value(false)}; invoke(t227679, NM(476), SITE(142217), t227680, uint32_t(6)); }); });
if (less(get(B14_95061, NM(302), SITE(142218)), Value(5.0), 1)) {
(void)({ const Value t227681 = P15_95064; ({ const Value t227682[] = {({ const Value t227683 = global(NM(122), SITE(142219)); ({ const Value t227684[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15863, "", 2, {a2_95072, b_95073}, 2))}; invoke(t227683, NM(123), SITE(142220), t227684, uint32_t(2)); }); }), get(T6_95062, NM(190), SITE(142221)), Value(0.5)}; invoke(t227681, NM(210), SITE(142222), t227682, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t227685 = P15_95064; ({ const Value t227686[] = {Value((-6.6)), Value(0.0), Value(12.4), Value(3.5), f15862(listed({Value(228.0), Value(228.0), Value(222.0)}), K2_95059, T6_95062)}; invoke(t227685, NM(476), SITE(142223), t227686, uint32_t(5)); }); });
(void)({ const Value t227687 = P15_95064; ({ const Value t227688[] = {Value((-6.6)), Value(2.94), Value(12.4), Value(0.62), f15862(acc_95067, K2_95059, T6_95062)}; invoke(t227687, NM(476), SITE(142224), t227688, uint32_t(5)); }); });
(void)({ const Value t227689 = T6_95062; ({ const Value t227690[] = {B14_95061}; invoke(t227689, NM(673), SITE(142225), t227690, uint32_t(1)); }); });
(void)({ const Value t227691 = P15_95064; ({ const Value t227692[] = {Value(5.8), Value(0.0), Value(6.6), Value(4.0), f15862(listed({Value(214.0), Value(216.0), Value(212.0)}), K2_95059, T6_95062)}; invoke(t227691, NM(476), SITE(142226), t227692, uint32_t(5)); }); });
(void)({ const Value t227693 = P15_95064; ({ const Value t227694[] = {Value(6.4), Value(0.0), Value(5.4), Value(3.1), f15862(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_95059, T6_95062)}; invoke(t227693, NM(476), SITE(142227), t227694, uint32_t(5)); }); });
(void)({ const Value t227695 = P15_95064; ({ const Value t227696[] = {Value(6.4), Value(3.2), Value(5.4), Value(0.56), f15862(listed({Value(42.0), Value(110.0), Value(178.0)}), K2_95059, T6_95062)}; invoke(t227695, NM(476), SITE(142228), t227696, uint32_t(5)); }); });
(void)({ const Value t227697 = P15_95064; ({ const Value t227698[] = {TX(13810), Value(9.1), Value(3.3), Value(0.42), ({ const Value t227699 = K2_95059; ({ const Value t227700[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227699, NM(555), SITE(142229), t227700, uint32_t(2)); }); })}; invoke(t227697, NM(39), SITE(142230), t227698, uint32_t(5)); }); });
for (Walk t227701(listed({Value(7.0), Value(11.0)})); t227701.next();) { Value a2_95076 = t227701.now();
(void)({ const Value t227702 = P15_95064; ({ const Value t227703[] = {Value((num(a2_95076) - 0.3)), Value(0.2), Value(0.6), Value(2.5), f15862(({ Value t227704 = listed({listed({Value(60.0), Value(120.0), Value(190.0)}), listed({Value(206.0), Value(70.0), Value(60.0)})}); element(t227704, (truthy(double(i32(num(a2_95076)) & i32(1.0))) ? 0.0 : 1.0)); }), K2_95059, T6_95062)}; invoke(t227702, NM(476), SITE(142231), t227703, uint32_t(5)); }); });
}
(void)({ const Value t227705 = P15_95064; ({ const Value t227706[] = {({ const Value t227707 = global(NM(122), SITE(142232)); ({ const Value t227708[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15864, "", 2, {K2_95059}, 2))}; invoke(t227707, NM(123), SITE(142233), t227708, uint32_t(2)); }); }), f15862(listed({Value(230.0), Value(236.0), Value(240.0)}), K2_95059, T6_95062), Value(0.8)}; invoke(t227705, NM(210), SITE(142234), t227706, uint32_t(3)); }); });
(void)f3824(K2_95059, P15_95064, Value((-8.0)), get(i_95060, NM(492), SITE(142235)), MISSING);
(void)f3824(K2_95059, P15_95064, Value((-9.15)), add(get(i_95060, NM(492), SITE(142236)), Value(1.0)), MISSING);
{ double e_95079 = 0.0;
for (; (e_95079 < 3.0); (e_95079 = (e_95079 + 1.0))) {
{
(void)({ const Value t227710 = P15_95064; ({ const Value t227711[] = {Value(12.8), Value((e_95079 * 0.3)), Value(0.9), Value(0.28), f15862(listed({Value(44.0), Value(46.0), Value(48.0)}), K2_95059, T6_95062)}; invoke(t227710, NM(476), SITE(142237), t227711, uint32_t(5)); }); });
}
} }
(void)({ const Value t227712 = P15_95064; ({ const Value t227713[] = {Value(14.2), Value(0.0), Value(0.7), Value(1.3), f15862(listed({Value(44.0), Value(104.0), Value(180.0)}), K2_95059, T6_95062)}; invoke(t227712, NM(476), SITE(142238), t227713, uint32_t(5)); }); });
(void)({ const Value t227714 = P15_95064; ({ const Value t227715[] = {TX(13811), Value(14.55), Value(0.7), Value(0.28), ({ const Value t227716 = K2_95059; ({ const Value t227717[] = {G.WHITE25_3884, Value(0.95)}; invoke(t227716, NM(555), SITE(142239), t227717, uint32_t(2)); }); })}; invoke(t227714, NM(39), SITE(142240), t227715, uint32_t(5)); }); });
{ double e_95080 = 0.0;
for (; (e_95080 < 3.0); (e_95080 = (e_95080 + 1.0))) {
{
double a2_95081 = ((-11.0) - (e_95080 * 1.1));
(void)({ const Value t227719 = P15_95064; ({ const Value t227720[] = {listed({listed({listed({Value(a2_95081), Value(0.0)}), listed({Value(a2_95081), Value(2.7)})})}), f15862(listed({Value(190.0), Value(194.0), Value(196.0)}), K2_95059, T6_95062), Value(1.2)}; invoke(t227719, NM(210), SITE(142241), t227720, uint32_t(3)); }); });
double sw_95082 = (0.06 * std::sin(({ double t227721 = (num(get(K2_95059, NM(502), SITE(142242))) * 2.0); (t227721 + e_95080); })));
(void)({ const Value t227722 = P15_95064; ({ const Value t227723[] = {listed({listed({Value(a2_95081), Value(2.65)}), listed({Value(((a2_95081 + 0.56) + sw_95082)), Value(2.62)}), listed({Value(((a2_95081 + 0.56) + (sw_95082 * 1.6))), Value(0.7)}), listed({Value(a2_95081), Value(0.74)})}), f15862((truthy(double(i32(e_95080) & i32(1.0))) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : acc_95067), K2_95059, T6_95062)}; invoke(t227722, NM(562), SITE(142243), t227723, uint32_t(2)); }); });
(void)({ const Value t227724 = P15_95064; ({ const Value t227725[] = {TX(13812), Value((a2_95081 + 0.28)), Value(1.9), Value(0.34), f15862((truthy(double(i32(e_95080) & i32(1.0))) ? acc_95067 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95059, T6_95062)}; invoke(t227724, NM(39), SITE(142244), t227725, uint32_t(5)); }); });
(void)({ const Value t227726 = P15_95064; ({ const Value t227727[] = {TX(13813), Value((a2_95081 + 0.28)), Value(1.4), Value(0.34), f15862((truthy(double(i32(e_95080) & i32(1.0))) ? acc_95067 : listed({Value(240.0), Value(240.0), Value(236.0)})), K2_95059, T6_95062)}; invoke(t227726, NM(39), SITE(142245), t227727, uint32_t(5)); }); });
}
} }
if (less(({ const Value t227728[] = {K2_95059}; call(G.eve3_3904, undefined, t227728, uint32_t(1)); }), Value(0.01), 1)) {
(void)({ const Value t227729[] = {K2_95059, P15_95064, listed({listed({listed({Value((-6.6)), Value(3.6)}), listed({Value(5.8), Value(3.6)})})}), acc_95067, Value(1.2)}; call(G.tube6_3176, undefined, t227729, uint32_t(5)); });
}
return undefined;
}
// roof 127242
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95083 = c[0]; Value i_95084 = c[1]; Value B14_95085 = c[2]; Value T6_95086 = c[3]; Value box11_95087 = c[4]; 
Value own9_95088 = ({ const Value t227737[] = {i_95084, T6_95086}; call(G.lark_4078, undefined, t227737, uint32_t(2)); }); Value P15_95089 = ({ const Value t227738[] = {K2_95083, ({ const Value t227739 = B14_95085; ({ const Value t227740[] = {Value(0.0)}; invoke(t227739, NM(477), SITE(142250), t227740, uint32_t(1)); }); }), ({ const Value t227741 = B14_95085; ({ const Value t227742[] = {Value(0.0)}; invoke(t227741, NM(560), SITE(142251), t227742, uint32_t(1)); }); }), get(B14_95085, NM(302), SITE(142252)), get(T6_95086, NM(190), SITE(142253))}; call(G.pen6_3895, undefined, t227738, uint32_t(5)); }); Value F6_95090 = ({ const Value t227743[] = {Value(22.0)}; call(box11_95087, undefined, t227743, uint32_t(1)); }); double y_95091 = 4.9; const Value t227744 = K2_95083; needObject(t227744); Value c2_95093 = get(t227744, NM(186), SITE(142254)); Value L5_95094 = get(t227744, NM(207), SITE(142255)); Value acc_95095 = f15866(get(T6_95086, NM(1079), SITE(142256)), K2_95083, T6_95086);
(void)({ const Value t227745 = c2_95093; invoke(t227745, NM(119), SITE(142257), nullptr, uint32_t(0)); });
(void)({ const Value t227746 = c2_95093; ({ const Value t227747[] = {({ const Value t227748 = B14_95085; ({ const Value t227749[] = {Value((-13.0))}; invoke(t227748, NM(477), SITE(142258), t227749, uint32_t(1)); }); }), ({ const Value t227750 = B14_95085; ({ const Value t227751[] = {Value(y_95091)}; invoke(t227750, NM(560), SITE(142259), t227751, uint32_t(1)); }); })}; invoke(t227746, NM(326), SITE(142260), t227747, uint32_t(2)); }); });
(void)({ const Value t227752 = c2_95093; ({ const Value t227753[] = {({ const Value t227754 = B14_95085; ({ const Value t227755[] = {Value(13.0)}; invoke(t227754, NM(477), SITE(142261), t227755, uint32_t(1)); }); }), ({ const Value t227756 = B14_95085; ({ const Value t227757[] = {Value(y_95091)}; invoke(t227756, NM(560), SITE(142262), t227757, uint32_t(1)); }); })}; invoke(t227752, NM(276), SITE(142263), t227753, uint32_t(2)); }); });
(void)({ const Value t227758 = c2_95093; ({ const Value t227759[] = {({ const Value t227760 = F6_95090; ({ const Value t227761[] = {Value(13.0)}; invoke(t227760, NM(477), SITE(142264), t227761, uint32_t(1)); }); }), ({ const Value t227762 = F6_95090; ({ const Value t227763[] = {Value(y_95091)}; invoke(t227762, NM(560), SITE(142265), t227763, uint32_t(1)); }); })}; invoke(t227758, NM(276), SITE(142266), t227759, uint32_t(2)); }); });
(void)({ const Value t227764 = c2_95093; ({ const Value t227765[] = {({ const Value t227766 = F6_95090; ({ const Value t227767[] = {Value((-13.0))}; invoke(t227766, NM(477), SITE(142267), t227767, uint32_t(1)); }); }), ({ const Value t227768 = F6_95090; ({ const Value t227769[] = {Value(y_95091)}; invoke(t227768, NM(560), SITE(142268), t227769, uint32_t(1)); }); })}; invoke(t227764, NM(276), SITE(142269), t227765, uint32_t(2)); }); });
(void)({ const Value t227770 = c2_95093; invoke(t227770, NM(277), SITE(142270), nullptr, uint32_t(0)); });
(void)({ const Value t227778 = ({ const Value t227771 = K2_95083; ({ const Value t227772[] = {({ const Value t227773 = K2_95083; ({ const Value t227774[] = {({ const Value t227775 = T6_95086; ({ const Value t227776[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t227775, NM(876), SITE(142271), t227776, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t227777[] = {K2_95083}; call(G.eve3_3904, undefined, t227777, uint32_t(1)); }))))}; invoke(t227773, NM(556), SITE(142272), t227774, uint32_t(3)); }); })}; invoke(t227771, NM(555), SITE(142273), t227772, uint32_t(1)); }); }); set(c2_95093, NM(27), t227778, SITE(142274)); t227778; });
(void)({ const Value t227779 = c2_95093; invoke(t227779, NM(204), SITE(142275), nullptr, uint32_t(0)); });
(void)({ const Value t227780 = P15_95089; ({ const Value t227781[] = {Value((-13.4)), Value((y_95091 - 0.05)), Value(26.8), Value(1.1), f15866(listed({Value(240.0), Value(240.0), Value(236.0)}), K2_95083, T6_95086)}; invoke(t227780, NM(476), SITE(142276), t227781, uint32_t(5)); }); });
(void)({ const Value t227782 = P15_95089; ({ const Value t227783[] = {Value((-13.4)), Value((y_95091 - 0.05)), Value(26.8), Value(0.34), acc_95095, Value(false)}; invoke(t227782, NM(476), SITE(142277), t227783, uint32_t(6)); }); });
if (truthy(own9_95088)) {
{
(void)({ const Value t227784 = P15_95089; ({ const Value t227785[] = {Value((-13.4)), Value((y_95091 + 0.29)), Value(26.8), Value(0.09), f15866(G.PERSIMMON_1277, K2_95083, T6_95086), Value(false)}; invoke(t227784, NM(476), SITE(142278), t227785, uint32_t(6)); }); });
(void)({ const Value t227786 = P15_95089; ({ const Value t227787[] = {Value((-3.0)), Value((y_95091 + 0.02)), Value(6.0), Value(0.98), acc_95095, Value(false)}; invoke(t227786, NM(476), SITE(142279), t227787, uint32_t(6)); }); });
(void)({ const Value t227788 = P15_95089; ({ const Value t227789[] = {TX(11668), Value(0.0), Value((y_95091 + 0.22)), Value(0.72), ({ const Value t227790 = K2_95083; ({ const Value t227791[] = {(less(({ const Value t227794[] = {K2_95083}; call(G.eve3_3904, undefined, t227794, uint32_t(1)); }), Value(0.4), 1) ? G.WHITE25_3884 : ({ const Value t227792 = L5_95094; ({ const Value t227793[] = {G.WHITE25_3884}; invoke(t227792, NM(193), SITE(142280), t227793, uint32_t(1)); }); })), Value(0.98)}; invoke(t227790, NM(555), SITE(142281), t227791, uint32_t(2)); }); })}; invoke(t227788, NM(39), SITE(142282), t227789, uint32_t(5)); }); });
}
}
for (Walk t227795(({ Arr* t227797 = array(3); t227797->push(listed({Value((-8.0)), TX(13814), listed({Value(214.0), Value(48.0), Value(44.0)})})); spread(t227797, (truthy(own9_95088) ? Value(array()) : listed({listed({Value(0.0), TX(13815), listed({Value(214.0), Value(160.0), Value(30.0)})})}))); t227797->push(listed({Value(8.0), TX(13816), listed({Value(44.0), Value(140.0), Value(80.0)})})); Value{t227797}; })); t227795.next();) { const Value t227796 = listOf(t227795.now()); Value a2_95097 = element(t227796, 0.0); Value t_95098 = element(t227796, 1.0); Value q2_95099 = element(t227796, 2.0);
(void)({ const Value t227798 = P15_95089; ({ const Value t227799[] = {t_95098, a2_95097, Value((y_95091 + 0.42)), Value(0.46), ({ const Value t227800 = K2_95083; ({ const Value t227801[] = {(less(({ const Value t227806[] = {K2_95083}; call(G.eve3_3904, undefined, t227806, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t227802 = K2_95083; ({ const Value t227803[] = {q2_95099, G.WHITE25_3884, Value(0.1)}; invoke(t227802, NM(556), SITE(142283), t227803, uint32_t(3)); }); }) : ({ const Value t227804 = L5_95094; ({ const Value t227805[] = {q2_95099}; invoke(t227804, NM(193), SITE(142284), t227805, uint32_t(1)); }); })), Value(0.96)}; invoke(t227800, NM(555), SITE(142285), t227801, uint32_t(2)); }); })}; invoke(t227798, NM(39), SITE(142286), t227799, uint32_t(5)); }); });
}
if (less(({ const Value t227807[] = {K2_95083}; call(G.eve3_3904, undefined, t227807, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t227812 = ({ const Value t227808 = K2_95083; ({ const Value t227809[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t227810[] = {({ const Value t227811[] = {K2_95083}; call(G.eve3_3904, undefined, t227811, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t227810, uint32_t(3)); }))))}; invoke(t227808, NM(555), SITE(142287), t227809, uint32_t(2)); }); }); set(c2_95093, NM(27), t227812, SITE(142288)); t227812; });
{ double e_95100 = (-11.0);
for (; (e_95100 <= 11.0); (void)(e_95100 = (e_95100 + 3.2))) {
(void)({ const Value t227814 = c2_95093; ({ const Value t227815[] = {({ const Value t227816 = B14_95085; ({ const Value t227817[] = {Value(e_95100)}; invoke(t227816, NM(477), SITE(142289), t227817, uint32_t(1)); }); }), ({ const Value t227818 = B14_95085; ({ const Value t227819[] = {Value((y_95091 - 0.12))}; invoke(t227818, NM(560), SITE(142290), t227819, uint32_t(1)); }); }), Value((1.7 * num(get(B14_95085, NM(302), SITE(142291))))), Value(1.7)}; invoke(t227814, NM(46), SITE(142292), t227815, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 127644
Value w15912(const Call& c) { (void)c;     Value q2_95269 = c[0]; 
return Value(!equal(element(q2_95269, 0.0), TX(13817)));
}
// atanh 128555
Value w15964(const Call& c) { (void)c;     Value x_95486 = c[0]; 
return Value((0.5 * std::log(({ Value t228483 = add(Value(1.0), x_95486); (num(t228483) / (1.0 - num(x_95486))); }))));
}
// function 131478
Value w16163(const Call& c) { (void)c;   const Value z_96444 = c.fn->held_()[0];  Value i_96445 = c[0]; 
return Value((equal(get(i_96445, NM(478), SITE(143626)), TX(627)) ? less(z_96444, Value((num(get(i_96445, NM(493), SITE(143624))) - 120.0)), 1) : (std::fabs((num(get(i_96445, NM(493), SITE(143625))) - num(z_96444))) < 42.0)));
}
// side 132648
Value w16225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96806 = c[0]; Value d0_96807 = c[1]; Value d1_96808 = c[2]; Value y02_96809 = c[3]; Value y12_96810 = c[4]; Value c2_96811 = c[5]; Value t230333 = c[6]; if (t230333.undef()) t230333 = y12_96810; Value y2_96812 = t230333; 
(void)({ const Value t230334 = self; ({ const Value t230335[] = {listed({listed({X_96806, y02_96809, d0_96807}), listed({X_96806, y02_96809, d1_96808}), listed({X_96806, y2_96812, d1_96808}), listed({X_96806, y12_96810, d0_96807})}), c2_96811}; invoke(t230334, NM(169), SITE(143912), t230335, uint32_t(2)); }); });
return undefined;
}
// function 133435
Value w16309(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97410 = c.fn->held_()[0];  Value X_97453 = c[0]; Value i_97454 = c[1]; Value h4_97455 = c[2]; 
double rows6_97456 = (less(({ const Value t231586[] = {Value(9.0)}; call(h4_97455, undefined, t231586, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t231585[] = {Value(9.0)}; call(h4_97455, undefined, t231585, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97457 = 0.0;
for (; (y_97457 < rows6_97456); (y_97457 = (y_97457 + 1.0))) {
{
double e_97458 = (truthy(double(i32(y_97457) & i32(1.0))) ? 0.5 : 0.0); Value c2_97459 = ({ const Value t231588[] = {get(G.C2_4379, NM(3396), SITE(144499)), Value((0.82 + (0.3 * num(({ const Value t231589[] = {Value(y_97457)}; call(h4_97455, undefined, t231589, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231588, uint32_t(2)); }); double k_97460 = (0.12 * (num(({ const Value t231590[] = {Value(y_97457), Value(1.0)}; call(h4_97455, undefined, t231590, uint32_t(2)); })) - 0.5));
(void)({ Value t231591 = add(X_97453, Value(e_97458)); Value t231592 = add(add(X_97453, Value(e_97458)), Value(1.05)); double t231593 = (y_97457 * 0.45); double t231594 = ((y_97457 * 0.45) + 0.43); f16305(t231591, t231592, (0.06 + k_97460), (0.54 + k_97460), t231593, t231594, c2_97459, Value((y_97457 == (rows6_97456 - 1.0))), K2_97410); });
for (Walk t231595(listed({Value(0.12), Value(0.3)})); t231595.next();) { Value q2_97461 = t231595.now();
(void)({ const Value t231596 = K2_97410; ({ const Value t231597[] = {add(X_97453, Value(e_97458)), add(add(X_97453, Value(e_97458)), Value(1.05)), add(Value((y_97457 * 0.45)), q2_97461), add(add(Value((y_97457 * 0.45)), q2_97461), Value(0.025)), Value((0.045 + k_97460)), ({ const Value t231598[] = {c2_97459, Value(0.66)}; call(G.dim10_4378, undefined, t231598, uint32_t(2)); })}; invoke(t231596, NM(621), SITE(144500), t231597, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// bricks 133495
Value w16320(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value a2_97411 = c.fn->held_()[1]; const Value b_97412 = c.fn->held_()[2]; const Value g_97413 = c.fn->held_()[3]; const Value S44_97416 = c.fn->held_()[4];  Value A3_97510 = c[0]; Value B14_97511 = c[1]; 
return f16303(A3_97510, B14_97511, 1.5, Value(function(w16321, "", 3, {K2_97410}, 2)), a2_97411, b_97412, g_97413, S44_97416);
}
// build 133557
Value w16331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97558 = c[0]; Value X_97559 = c[1]; Value near15_97560 = c[2]; Value s2_97561 = c[3]; 
if ((less(s2_97561, Value(0.0), 0) && equal(get(K2_97558, NM(126), SITE(144554)), Value(1.0)))) {
{
Value c2_97562 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97563 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97564 = get(G.TOWER3_4398, NM(550), SITE(144555));
(void)({ const Value t231754 = K2_97558; ({ const Value t231755[] = {add(X_97559, Value(9.0)), D11_97564}; invoke(t231754, NM(81), SITE(144556), t231755, uint32_t(2)); }); });
(void)({ const Value t231756 = K2_97558; ({ const Value t231757[] = {add(X_97559, Value(3.0)), add(X_97559, Value(15.0)), D11_97564, add(D11_97564, Value(6.4)), Value(0.0), Value(6.4), c2_97562}; invoke(t231756, NM(476), SITE(144557), t231757, uint32_t(7)); }); });
(void)({ const Value t231758 = K2_97558; ({ const Value t231759[] = {add(X_97559, Value(2.4)), add(X_97559, Value(15.6)), Value((num(D11_97564) - 0.6)), add(D11_97564, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t231760[] = {c2_97562, Value(0.96)}; call(G.dim10_4378, undefined, t231760, uint32_t(2)); })}; invoke(t231758, NM(476), SITE(144558), t231759, uint32_t(7)); }); });
(void)({ const Value t231761 = K2_97558; ({ const Value t231762[] = {add(X_97559, Value(2.0)), add(X_97559, Value(16.0)), Value((num(D11_97564) - 1.1)), add(D11_97564, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t231763[] = {get(G.C2_4379, NM(65), SITE(144559)), Value(1.6)}; call(G.dim10_4378, undefined, t231763, uint32_t(2)); })}; invoke(t231761, NM(476), SITE(144560), t231762, uint32_t(7)); }); });
{ double q2_97565 = 0.0;
for (; (q2_97565 < 6.0); (q2_97565 = (q2_97565 + 1.0))) {
(void)({ const Value t231765 = K2_97558; ({ const Value t231766[] = {({ Value t231767 = add(X_97559, Value(2.9)); add(t231767, Value((q2_97565 * 2.1))); }), ({ Value t231768 = add(X_97559, Value(4.7)); add(t231768, Value((q2_97565 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97564) - 0.63)), ((q2_97565 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97563), Value(((q2_97565 == 2.0) ? 2.0 : 3.0))}; invoke(t231765, NM(621), SITE(144561), t231766, uint32_t(7)); }); });
} }
{ double q2_97566 = 0.0;
for (; (q2_97566 < 3.0); (q2_97566 = (q2_97566 + 1.0))) {
(void)({ const Value t231770 = K2_97558; ({ const Value t231771[] = {add(X_97559, Value(2.37)), Value(({ double t231772 = (num(D11_97564) - 0.3); (t231772 + (q2_97566 * 2.4)); })), ({ Value t231773 = add(D11_97564, Value(1.7)); add(t231773, Value((q2_97566 * 2.4))); }), Value(7.0), Value(8.6), g_97563}; invoke(t231770, NM(271), SITE(144562), t231771, uint32_t(6)); }); });
} }
for (Walk t231774(listed({Value(1.2), Value(3.8)})); t231774.next();) { Value y_97567 = t231774.now();
{ double q2_97568 = 0.0;
for (; (q2_97568 < 4.0); (q2_97568 = (q2_97568 + 1.0))) {
{
if (((q2_97568 == 0.0) && less(y_97567, Value(2.0), 1))) {
continue;
}
(void)({ const Value t231776 = K2_97558; ({ const Value t231777[] = {({ Value t231778 = add(X_97559, Value(4.0)); add(t231778, Value((q2_97568 * 2.7))); }), ({ Value t231779 = add(X_97559, Value(5.5)); add(t231779, Value((q2_97568 * 2.7))); }), y_97567, add(y_97567, Value(1.3)), Value((num(D11_97564) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t231776, NM(621), SITE(144563), t231777, uint32_t(6)); }); });
(void)({ const Value t231780 = K2_97558; ({ const Value t231781[] = {({ Value t231782 = add(X_97559, Value(3.9)); add(t231782, Value((q2_97568 * 2.7))); }), ({ Value t231783 = add(X_97559, Value(5.6)); add(t231783, Value((q2_97568 * 2.7))); }), Value((num(y_97567) - 0.1)), y_97567, Value((num(D11_97564) - 0.05)), ({ const Value t231784[] = {c2_97562, Value(1.08)}; call(G.dim10_4378, undefined, t231784, uint32_t(2)); })}; invoke(t231780, NM(621), SITE(144564), t231781, uint32_t(6)); }); });
}
} }
}
for (Walk t231785(listed({Value(0.0), Value(1.0)})); t231785.next();) { Value e_97569 = t231785.now();
{
Value R6_97571 = get(G.TOWER3_4398, NM(61), SITE(144565));
{ double i_97577 = 0.0;
for (; (i_97577 < 16.0); (i_97577 = (i_97577 + 1.0))) {
{
const Value t231787 = listOf(listed({f16333(i_97577), f16333((i_97577 + 1.0))})); Value p_97578 = element(t231787, 0.0); Value q2_97579 = element(t231787, 1.0); double w_97580 = 1.13;
(void)({ const Value t231788 = K2_97558; ({ const Value t231789[] = {listed({f16332(0.0, 0.0, 0.0, e_97569, D11_97564), ({ double t231790 = ((num(element(p_97578, 0.0)) * num(R6_97571)) * w_97580); f16332(t231790, ((num(element(p_97578, 1.0)) * num(R6_97571)) * w_97580), 0.0, e_97569, D11_97564); }), ({ double t231791 = ((num(element(q2_97579, 0.0)) * num(R6_97571)) * w_97580); f16332(t231791, ((num(element(q2_97579, 1.0)) * num(R6_97571)) * w_97580), 0.0, e_97569, D11_97564); }), f16332(0.0, 0.0, 0.0, e_97569, D11_97564)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t231788, NM(169), SITE(144566), t231789, uint32_t(2)); }); });
(void)({ const Value t231792 = K2_97558; ({ const Value t231793[] = {listed({f16332(0.0, 0.0, 0.03, e_97569, D11_97564), ({ double t231794 = (num(element(p_97578, 0.0)) * num(R6_97571)); f16332(t231794, (num(element(p_97578, 1.0)) * num(R6_97571)), 0.03, e_97569, D11_97564); }), ({ double t231795 = (num(element(q2_97579, 0.0)) * num(R6_97571)); f16332(t231795, (num(element(q2_97579, 1.0)) * num(R6_97571)), 0.03, e_97569, D11_97564); }), f16332(0.0, 0.0, 0.03, e_97569, D11_97564)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t231792, NM(169), SITE(144567), t231793, uint32_t(3)); }); });
}
} }
{ double i_97581 = 0.0;
for (; (i_97581 < 12.0); (i_97581 = (i_97581 + 1.0))) {
{
double u_97582 = std::sin(((i_97581 * M_PI) / 6.0)); double v_97583 = std::cos(((i_97581 * M_PI) / 6.0)); double w_97584 = (truthy(Jmod(i_97581, 3.0)) ? 0.028 : 0.055); double r0_97585 = (truthy(Jmod(i_97581, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t231797 = K2_97558; ({ const Value t231798[] = {listed({({ double t231799 = (((u_97582 * r0_97585) - (v_97583 * w_97584)) * num(R6_97571)); f16332(t231799, (((v_97583 * r0_97585) + (u_97582 * w_97584)) * num(R6_97571)), 0.05, e_97569, D11_97564); }), ({ double t231800 = (((u_97582 * r0_97585) + (v_97583 * w_97584)) * num(R6_97571)); f16332(t231800, (((v_97583 * r0_97585) - (u_97582 * w_97584)) * num(R6_97571)), 0.05, e_97569, D11_97564); }), ({ double t231801 = (((u_97582 * 0.94) + (v_97583 * w_97584)) * num(R6_97571)); f16332(t231801, (((v_97583 * 0.94) - (u_97582 * w_97584)) * num(R6_97571)), 0.05, e_97569, D11_97564); }), ({ double t231802 = (((u_97582 * 0.94) - (v_97583 * w_97584)) * num(R6_97571)); f16332(t231802, (((v_97583 * 0.94) + (u_97582 * w_97584)) * num(R6_97571)), 0.05, e_97569, D11_97564); })}), get(G.C2_4379, NM(65), SITE(144568))}; invoke(t231797, NM(169), SITE(144569), t231798, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t231803 = K2_97558; ({ const Value t231804[] = {add(X_97559, Value(9.0)), Value((num(D11_97564) - 0.5)), Value(7.8), made(SHAPE(2256), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t231803, NM(133), SITE(144570), t231804, uint32_t(4)); }); });
}
}
if ((less(s2_97561, Value(0.0), 0) && equal(get(K2_97558, NM(126), SITE(144571)), Value(1.0)))) {
{
Value x_97586 = add(X_97559, Value(18.0));
(void)({ const Value t231805 = K2_97558; ({ const Value t231806[] = {x_97586, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2254), {({ const Value t231808 = ({ const Value t231807[] = {Value(7.0)}; call(global(NM(122), SITE(144572)), undefined, t231807, uint32_t(1)); }); ({ const Value t231809[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t231808, NM(204), SITE(144573), t231809, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t231805, NM(1839), SITE(144574), t231806, uint32_t(5)); }); });
(void)({ const Value t231810 = K2_97558; ({ const Value t231811[] = {Value((num(x_97586) - 0.3)), add(x_97586, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t231810, NM(476), SITE(144575), t231811, uint32_t(7)); }); });
(void)({ const Value t231812 = K2_97558; ({ const Value t231813[] = {TX(13854), add(x_97586, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t231812, NM(1900), SITE(144576), t231813, uint32_t(6)); }); });
(void)({ const Value t231814 = K2_97558; ({ const Value t231815[] = {TX(13855), add(x_97586, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t231814, NM(1900), SITE(144577), t231815, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97558, NM(586), SITE(144578))) - 400.0)) < 0.5)) {
{
Value Q6_97587 = add(get(K2_97558, NM(586), SITE(144579)), Value(2.336));
if (((less(Q6_97587, X_97559, 3) && less(Q6_97587, add(X_97559, Value(34.0)), 0)) && less(near15_97560, Value(0.0), 3))) {
{
(void)({ const Value t231816 = K2_97558; ({ const Value t231817[] = {Q6_97587, Value(0.1)}; invoke(t231816, NM(81), SITE(144580), t231817, uint32_t(2)); }); });
for (Walk t231818(listed({Value((-0.19)), Value(0.19)})); t231818.next();) { Value e_97590 = t231818.now();
for (Walk t231819(listed({Value(0.36), Value(0.66)})); t231819.next();) { Value y_97591 = t231819.now();
{
(void)({ const Value t231820 = K2_97558; ({ const Value t231821[] = {add(Q6_97587, e_97590), y_97591, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t231820, NM(349), SITE(144581), t231821, uint32_t(5)); }); });
(void)({ const Value t231822 = K2_97558; ({ const Value t231823[] = {Value((num(add(Q6_97587, e_97590)) - 0.008)), add(add(Q6_97587, e_97590), Value(0.008)), Value((num(y_97591) - 0.24)), Value((num(y_97591) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t231822, NM(621), SITE(144582), t231823, uint32_t(6)); }); });
}
}
}
Value g_97588 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_97589 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t231824(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t231824.next();) { const Value t231825 = listOf(t231824.now()); Value a2_97592 = element(t231825, 0.0); Value h4_97593 = element(t231825, 1.0);
{
(void)({ const Value t231826 = K2_97558; ({ const Value t231827[] = {listed({listed({Value((num(add(Q6_97587, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_97587, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_97587, Value(0.62)), a2_97592), Value(0.01)), h4_97593, Value((-0.07))}), listed({Value((num(add(add(Q6_97587, Value(0.62)), a2_97592)) - 0.01)), h4_97593, Value((-0.07))})}), g_97588}; invoke(t231826, NM(169), SITE(144583), t231827, uint32_t(2)); }); });
(void)({ const Value t231828 = K2_97558; ({ const Value t231829[] = {add(add(Q6_97587, Value(0.62)), a2_97592), add(h4_97593, Value(0.03)), Value(0.042), Value((-0.075)), b_97589}; invoke(t231828, NM(349), SITE(144584), t231829, uint32_t(5)); }); });
(void)({ const Value t231830 = K2_97558; ({ const Value t231831[] = {add(add(Q6_97587, Value(0.62)), a2_97592), Value((num(h4_97593) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t231832[] = {g_97588, Value(0.8)}; call(G.dim10_4378, undefined, t231832, uint32_t(2)); })}; invoke(t231830, NM(349), SITE(144585), t231831, uint32_t(5)); }); });
}
}
for (Walk t231833(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t231833.next();) { const Value t231834 = listOf(t231833.now()); Value a2_97594 = element(t231834, 0.0); Value y_97595 = element(t231834, 1.0); Value w_97596 = element(t231834, 2.0);
(void)({ const Value t231835 = K2_97558; ({ const Value t231836[] = {listed({listed({add(Q6_97587, Value(0.62)), y_97595, Value((-0.072))}), listed({add(add(Q6_97587, Value(0.62)), a2_97594), add(y_97595, w_97596), Value((-0.072))}), listed({({ Value t231837 = add(Q6_97587, Value(0.62)); add(t231837, Value((num(a2_97594) * 0.7))); }), add(y_97595, Value((num(w_97596) * 0.3))), Value((-0.072))}), listed({add(Q6_97587, Value(0.62)), Value((num(y_97595) - 0.03)), Value((-0.072))})}), g_97588}; invoke(t231835, NM(169), SITE(144586), t231836, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// hands 134516
Value w16378(const Call& c) { Globals& G = *now_; (void)c;     Value hour_97848 = c[0]; 
double min13_97849 = std::floor(((num(add(hour_97848, Value(G.FAST2_4397))) * 60.0) + 0.000001)); double h4_97850 = ((Jmod((Jmod((min13_97849 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_97851 = ((Jmod((Jmod((min13_97849 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16379(h4_97850, 0.52, 0.085), f16379(m3_97851, 0.84, 0.055)});
}
// MOUTH 136033
Value w16502(const Call& c) { (void)c;   Box* _Moon_98217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98404 = c[0]; Value t233969 = c[1]; if (t233969.undef()) t233969 = Value(24.0); Value n3_98405 = t233969; 
Value l_98406 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98407 = 0.0;
for (; less(Value(j_98407), n3_98405, 2); (j_98407 = (j_98407 + 1.0))) {
(void)({ const Value t233971 = l_98406; ({ const Value t233972[] = {({ const Value t233973 = _Moon_98217->v; ({ const Value t233974[] = {f3_98404, Value((j_98407 / num(n3_98405)))}; invoke(t233973, NM(3430), SITE(145942), t233974, uint32_t(2)); }); })}; invoke(t233971, NM(2), SITE(145943), t233972, uint32_t(1)); }); });
} }
(void)({ const Value t233975 = l_98406; ({ const Value t233976[] = {listed({add(get(f3_98404, NM(1788), SITE(145944)), Value(1.4)), Value((-0.02))})}; invoke(t233975, NM(2), SITE(145945), t233976, uint32_t(1)); }); });
return l_98406;
}
// E2 136213
Value f16545(Value q2_98654, Value pt_98526, Value o_98643, double R6_98644) { 
return Value(function(w16546, "", 2, {pt_98526, q2_98654, o_98643, Value(R6_98644)}, 2));
}
// function 136232
Value w16548(const Call& c) { (void)c;   const Value hits2_98671 = c.fn->held_()[0];  Value what_98672 = c[0]; Value e_98673 = c[1]; 
if ((!equal(what_98672, TX(2296)) && !equal(what_98672, TX(625)))) {
(void)({ const Value t234433 = hits2_98671; ({ const Value t234434[] = {listed({what_98672, e_98673})}; invoke(t234433, NM(2), SITE(146119), t234434, uint32_t(1)); }); });
}
return undefined;
}
// boards 138470
Value w16791(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4624;
}
// wallAt 138808
Value w16825(const Call& c) { (void)c;     Value c2_99842 = c[0]; Value u_99843 = c[1]; 
return Value(({ Value t236077 = ({ Value t236075 = get(c2_99842, NM(127), SITE(147412)); add(t236075, Value((0.28 * Jmin(1.0, (num(u_99843) / Jmax(0.02, num(get(c2_99842, NM(790), SITE(147413))))))))); }); Jmax(Jmax(num(t236077), (({ Value t236076 = get(c2_99842, NM(557), SITE(147414)); (num(t236076) - num(get(c2_99842, NM(116), SITE(147415)))); }) + 0.08)), 0.0); }));
}
// step 139266
Value w16842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99956 = c[0]; Value t236429 = c[1]; if (t236429.undef()) t236429 = Value(object()); const Value t236430 = t236429; needObject(t236430); Value t236431 = get(t236430, NM(1912), SITE(147587)); if (t236431.undef()) t236431 = Value(0.0); Value phase2_99957 = t236431; Value t236432 = get(t236430, NM(1911), SITE(147588)); if (t236432.undef()) t236432 = Value(0.0); Value pos_99958 = t236432; Value t236433 = get(t236430, NM(296), SITE(147589)); if (t236433.undef()) t236433 = Value(0.0); Value v_99959 = t236433; Value hour_99960 = get(t236430, NM(488), SITE(147590)); Value t236434 = get(t236430, NM(1015), SITE(147591)); if (t236434.undef()) t236434 = Value(true); Value live3_99961 = t236434; Value t236435 = get(t236430, NM(1852), SITE(147592)); if (t236435.undef()) t236435 = Value(200.0); Value finish2_99962 = t236435; 
if (!truthy(get(self, NM(1914), SITE(147593)))) {
return undefined;
}
(void)({ const Value t236436 = self; const Value t236438 = get(t236436, NM(174), SITE(147594)); const Value t236439 = add(t236438, dt_99956); set(t236436, NM(174), t236439, SITE(147595)); t236439; });
(void)({ const Value t236440 = hour_99960; set(self, NM(488), t236440, SITE(147596)); t236440; });
(void)({ const Value t236441 = finish2_99962; set(self, NM(586), t236441, SITE(147597)); t236441; });
if (less(phase2_99957, Value(2.0), 3)) {
{
(void)({ const bool t236442 = true; set(self, NM(2122), Value(t236442), SITE(147598)); t236442; });
(void)({ const bool t236443 = true; set(self, NM(2363), Value(t236443), SITE(147599)); t236443; });
}
} else {
if (truthy(({ const bool t236444 = equal(phase2_99957, Value(0.0)); !t236444 ? Value(t236444) : get(self, NM(2363), SITE(147600)); }))) {
{
(void)({ const bool t236445 = false; set(self, NM(2363), Value(t236445), SITE(147601)); t236445; });
(void)({ const bool t236446 = false; set(self, NM(2122), Value(t236446), SITE(147602)); t236446; });
(void)({ const Value t236447 = get(self, NM(174), SITE(147603)); set(self, NM(1237), t236447, SITE(147604)); t236447; });
}
}
}
if (truthy(({ const Value t236452 = ({ const Value t236449 = ({ const Value t236448 = live3_99961; !truthy(t236448) ? t236448 : Value(equal(phase2_99957, Value(0.0))); }); !truthy(t236449) ? t236449 : Value(!truthy(get(self, NM(2122), SITE(147605)))); }); !truthy(t236452) ? t236452 : Value((({ Value t236451 = get(self, NM(174), SITE(147606)); (num(t236451) - num(({ const Value t236450 = get(self, NM(1237), SITE(147607)); truthy(t236450) ? t236450 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t236453 = true; set(self, NM(2122), Value(t236453), SITE(147608)); t236453; });
if ((equal(get(self, NM(126), SITE(147609)), Value(0.0)) || less(({ const Value t236454[] = {get(self, NM(492), SITE(147610)), Value(72.0), get(self, NM(126), SITE(147611)), Value(Jround(num(get(self, NM(174), SITE(147612)))))}; call(G.hash_268, undefined, t236454, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t236455 = self; invoke(t236455, NM(1127), SITE(147613), nullptr, uint32_t(0)); });
}
}
}
Value A3_99963 = get(self, NM(2189), SITE(147614));
(void)({ const bool t236456 = false; set(self, NM(1132), Value(t236456), SITE(147615)); t236456; });
if (truthy(A3_99963)) {
{
(void)({ const Value t236457 = A3_99963; const Value t236459 = get(t236457, NM(174), SITE(147616)); const Value t236460 = add(t236459, Value((num(dt_99956) * 1.0))); set(t236457, NM(174), t236460, SITE(147617)); t236460; });
if ((less(get(A3_99963, NM(174), SITE(147618)), Value(4.0), 1) || less(phase2_99957, Value(1.0), 3))) {
(void)({ const double t236462 = Jmin(1.0, num(({ Value t236461 = get(A3_99963, NM(1224), SITE(147619)); add(t236461, Value((num(dt_99956) * 1.5))); }))); set(A3_99963, NM(1224), Value(t236462), SITE(147620)); t236462; });
}
bool left_99964 = false;
for (Walk t236463(get(A3_99963, NM(425), SITE(147621))); t236463.next();) { Value q2_99965 = t236463.now();
{
(void)({ const Value t236465 = q2_99965; Value t236464 = get(t236465, NM(302), SITE(147622)); if (t236464.none()) { t236464 = Value(0.0); set(t236465, NM(302), t236464, SITE(147623)); } t236464; });
if (!equal(get(A3_99963, NM(1390), SITE(147624)), Value(1.0))) {
(void)({ const double t236466 = 0.0; set(q2_99965, NM(302), Value(t236466), SITE(147625)); t236466; });
}
}
}
(void)({ const double t236467 = 1.0; set(A3_99963, NM(1390), Value(t236467), SITE(147626)); t236467; });
for (Walk t236468(get(A3_99963, NM(425), SITE(147627))); t236468.next();) { Value q2_99966 = t236468.now();
{
if ((({ Value t236469 = get(A3_99963, NM(174), SITE(147628)); less(t236469, get(q2_99966, NM(1069), SITE(147629)), 1); }) || less(phase2_99957, Value(1.0), 3))) {
(void)({ const Value t236470 = q2_99966; const Value t236472 = get(t236470, NM(302), SITE(147630)); const Value t236473 = add(t236472, Value(({ double t236475 = ({ double t236474 = (num(dt_99956) * num(get(q2_99966, NM(296), SITE(147631)))); (t236474 * (1.0 + (0.35 * num(get(A3_99963, NM(1224), SITE(147632)))))); }); (t236475 * (less(phase2_99957, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t236470, NM(302), t236473, SITE(147633)); t236473; });
}
Value o_99967 = ({ const Value t236476 = self; ({ const Value t236477[] = {q2_99966}; invoke(t236476, NM(159), SITE(147634), t236477, uint32_t(1)); }); });
if (less(o_99967, Value(G.WAY4_4595), 0)) {
(void)(left_99964 = true);
}
if (less(o_99967, Value((({ double t236478 = G.WAY4_4595; (t236478 - G.OUT4_4589); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t236483 = get(q2_99966, NM(3453), SITE(147635)); !truthy(t236483) ? t236483 : Value(({ double t236482 = ({ Value t236481 = ({ const Value t236479 = self; ({ const Value t236480[] = {q2_99966}; invoke(t236479, NM(2221), SITE(147636), t236480, uint32_t(1)); }); }); (num(t236481) * num(get(A3_99963, NM(123), SITE(147637)))); }); (t236482 < ((-(less(get(A3_99963, NM(123), SITE(147638)), Value(0.0), 1) ? (-G.EL_4586) : G.ER_4587)) - 0.4)); })); }))) {
(void)({ const bool t236484 = true; set(self, NM(1132), Value(t236484), SITE(147639)); t236484; });
}
}
}
}
}
if (truthy(({ const Value t236488 = ({ const Value t236487 = ({ const Value t236486 = ({ const Value t236485 = get(self, NM(1132), SITE(147640)); !truthy(t236485) ? t236485 : Value(equal(phase2_99957, Value(0.0))); }); !truthy(t236486) ? t236486 : Value(less(pos_99958, Value((-1.0)), 1)); }); !truthy(t236487) ? t236487 : Value((std::fabs(num(v_99959)) < 0.2)); }); !truthy(t236488) ? t236488 : Value(!truthy(get(A3_99963, NM(2235), SITE(147641)))); }))) {
{
(void)({ const double t236489 = 1.0; set(A3_99963, NM(2235), Value(t236489), SITE(147642)); t236489; });
(void)({ const Value t236490 = get(self, NM(1331), SITE(147643)); ({ const Value t236491[] = {TX(1375)}; invoke(t236490, NM(2), SITE(147644), t236491, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1132), SITE(147645))) && !truthy(get(A3_99963, NM(442), SITE(147646))))) {
{
(void)({ const bool t236492 = true; set(A3_99963, NM(442), Value(t236492), SITE(147647)); t236492; });
if (truthy(get(A3_99963, NM(2235), SITE(147648)))) {
(void)({ const Value t236493 = get(self, NM(1331), SITE(147649)); ({ const Value t236494[] = {TX(118)}; invoke(t236493, NM(2), SITE(147650), t236494, uint32_t(1)); }); });
}
}
}
if (!left_99964) {
{
(void)({ Value t236496 = get(self, NM(2777), SITE(147652)); Value t236497 = get(A3_99963, NM(91), SITE(147653)); ({ const double t236495 = (-num(get(A3_99963, NM(123), SITE(147651)))); put(t236496, t236497, Value(t236495)); t236495; }); });
(void)({ const Value t236498 = null; set(self, NM(2189), t236498, SITE(147654)); t236498; });
}
}
}
}
if (equal(get(self, NM(1136), SITE(147655)), TX(637))) {
{
(void)({ const Value t236499 = self; const Value t236501 = get(t236499, NM(113), SITE(147656)); const double t236502 = (num(t236501) - num(dt_99956)); set(t236499, NM(113), Value(t236502), SITE(147657)); t236502; });
if (less(get(self, NM(113), SITE(147658)), Value((-7.0)), 0)) {
{
(void)({ const double t236504 = (26.0 + (30.0 * num(({ const Value t236503[] = {get(self, NM(492), SITE(147659)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(147660)))))}; call(G.hash_268, undefined, t236503, uint32_t(3)); })))); set(self, NM(113), Value(t236504), SITE(147661)); t236504; });
}
}
if ((less(get(self, NM(113), SITE(147662)), Value(0.0), 0) && !truthy(get(self, NM(2492), SITE(147663))))) {
{
(void)({ const double t236505 = 1.0; set(self, NM(2492), Value(t236505), SITE(147664)); t236505; });
(void)({ const Value t236506 = get(self, NM(1331), SITE(147665)); ({ const Value t236507[] = {TX(566)}; invoke(t236506, NM(2), SITE(147666), t236507, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(147667)), Value(0.0), 1)) {
(void)({ const double t236508 = 0.0; set(self, NM(2492), Value(t236508), SITE(147668)); t236508; });
}
double to2_99968 = ((less(get(self, NM(113), SITE(147669)), Value(0.0), 0) && less(get(self, NM(113), SITE(147670)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t236509 = self; const Value t236511 = get(t236509, NM(1073), SITE(147671)); const Value t236512 = add(t236511, ({ const Value t236513[] = {Value((to2_99968 - num(get(self, NM(1073), SITE(147672))))), Value(((-num(dt_99956)) * 0.8)), Value((num(dt_99956) * 0.8))}; call(G.clamp4_264, undefined, t236513, uint32_t(3)); })); set(t236509, NM(1073), t236512, SITE(147673)); t236512; });
}
}
return undefined;
}
// function 140796
Value w16895(const Call& c) { (void)c;     Value __100114 = c[0]; Value i_100115 = c[1]; 
return Value((num(i_100115) * 10.0));
}
// manyOf 140797
Value w16896(const Call& c) { (void)c;     Value c2_100116 = c[0]; 
return Value((less(c2_100116, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100116, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// unbridged 141043
Value w16929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100259 = c[0]; 
Value l_100260 = get(self, NM(1462), SITE(148222));
if (((!truthy(l_100260) || less(X_100259, get(l_100260, NM(60), SITE(148223)), 0)) || less(X_100259, get(l_100260, NM(129), SITE(148224)), 1))) {
{
double a2_100262 = (num(X_100259) - 400.0); Value b_100263 = add(X_100259, Value(1600.0));
(void)(l_100260 = ({ const Value t237197 = made(SHAPE(2310), {Value(a2_100262), b_100263, ({ const Value t237195 = get(self, NM(4), SITE(148225)); ({ const Value t237196[] = {Value((a2_100262 - 5200.0)), add(b_100263, Value(900.0)), TX(495)}; invoke(t237195, NM(100), SITE(148226), t237196, uint32_t(3)); }); })}); set(self, NM(1462), t237197, SITE(148227)); t237197; }));
}
}
double u_100261 = 1.0;
for (Walk t237198(get(l_100260, NM(117), SITE(148228))); t237198.next();) { Value q2_100264 = t237198.now();
(void)(u_100261 = ({ double t237201 = u_100261; Jmin(t237201, num(({ const Value t237199[] = {Value(({ double t237200 = (num(get(q2_100264, NM(103), SITE(148229))) - num(X_100259)); Jmax(t237200, (num(X_100259) - num(get(q2_100264, NM(101), SITE(148230))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t237199, uint32_t(3)); }))); }));
}
return Value(u_100261);
}
// function 141136
Value w16940(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100350 = num(c.fn->held_()[0]);  Value b_100351 = c[0]; 
return Value((((!truthy(get(b_100351, NM(137), SITE(148341))) && less(get(b_100351, NM(718), SITE(148342)), Value(7.0), 1)) && ({ Value t237345 = get(b_100351, NM(103), SITE(148343)); less(t237345, Value(((a2_100350 + G.PIECE_4679) + 130.0)), 0); })) && less(get(b_100351, NM(101), SITE(148344)), Value((a2_100350 - 130.0)), 1)));
}
// cut3 141664
Value f17018(Value q2_100862, Value r4_100863, Value p_100864, double u_100853, double w0_100852, Value at19_100689, Value side8_100728, Value oy_100667) { Globals& G = *now_; 
Value h4_100865 = ({ const Value t238559[] = {get(q2_100862, NM(140), SITE(149390)), get(r4_100863, NM(140), SITE(149391)), Value(u_100853)}; call(G.mix3_265, undefined, t238559, uint32_t(3)); });
return ({ Obj* t238560 = object(4); copyInto(t238560, q2_100862); t238560->put(NM(550), Value(w0_100852)); t238560->put(NM(140), h4_100865); t238560->put(NM(124), f16994(p_100864, Value((num(side8_100728) * num(add((less(side8_100728, Value(0.0), 0) ? get(p_100864, NM(1784), SITE(149392)) : get(p_100864, NM(1785), SITE(149393))), Value(w0_100852))))), h4_100865, oy_100667)); Value{t238560}; });
}
// W9 142841
Value w17208(const Call& c) { Globals& G = *now_; (void)c;     Value X_101939 = c[0]; Value o_101940 = c[1]; 
return listed({({ const Value t240641[] = {X_101939}; call(G.toFro3_4719, undefined, t240641, uint32_t(1)); }), o_101940});
}
// quad2 142877
Value f17217(Value L5_101991, Value a2_101992, Value b_101993, Value y02_101994, Value y12_101995, double ua_101996, double ub_101997, Value c2_101966) { 
double va_101998 = ({ double t240731 = (num(get(c2_101966, NM(369), SITE(151604))) - num(y02_101994)); (t240731 / ({ Value t240730 = get(c2_101966, NM(369), SITE(151605)); (num(t240730) - num(get(c2_101966, NM(368), SITE(151606)))); })); }); double vb_101999 = ({ double t240733 = (num(get(c2_101966, NM(369), SITE(151607))) - num(y12_101995)); (t240733 / ({ Value t240732 = get(c2_101966, NM(369), SITE(151608)); (num(t240732) - num(get(c2_101966, NM(368), SITE(151609)))); })); });
(void)({ const Value t240734 = L5_101991; ({ const Value t240735[] = {element(a2_101992, 0.0), add(element(a2_101992, 2.0), y02_101994), element(a2_101992, 1.0), Value(ua_101996), Value(va_101998), element(b_101993, 0.0), add(element(b_101993, 2.0), y02_101994), element(b_101993, 1.0), Value(ub_101997), Value(va_101998), element(b_101993, 0.0), add(element(b_101993, 2.0), y12_101995), element(b_101993, 1.0), Value(ub_101997), Value(vb_101999), element(a2_101992, 0.0), add(element(a2_101992, 2.0), y02_101994), element(a2_101992, 1.0), Value(ua_101996), Value(va_101998), element(b_101993, 0.0), add(element(b_101993, 2.0), y12_101995), element(b_101993, 1.0), Value(ub_101997), Value(vb_101999), element(a2_101992, 0.0), add(element(a2_101992, 2.0), y12_101995), element(a2_101992, 1.0), Value(ua_101996), Value(vb_101999)}; invoke(t240734, NM(2), SITE(151610), t240735, uint32_t(30)); }); });
return undefined;
}
// u 142933
Value f17222(double m3_102066, Value c2_102054) { Globals& G = *now_; 
return ({ const Value t240840[] = {Value(({ double t240842 = (m3_102066 - num(get(c2_102054, NM(321), SITE(151696)))); (t240842 / ({ Value t240841 = get(c2_102054, NM(322), SITE(151697)); (num(t240841) - num(get(c2_102054, NM(321), SITE(151698)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t240840, uint32_t(3)); });
}
// pipe 143742
Value w17311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102526 = c[0]; Value y_102527 = c[1]; Value r4_102528 = c[2]; Value t242064 = c[3]; if (t242064.undef()) t242064 = r4_102528; Value ry_102529 = t242064; Value t242065 = c[4]; if (t242065.undef()) t242065 = Value(true); Value both2_102530 = t242065; 
Value F6_102532 = (truthy(both2_102530) ? TX(74) : TX(250));
(void)({ const Value t242066 = self; const Value t242067 = element(t242066, F6_102532); ({ const Value t242068[] = {f17312(r4_102528, ry_102529, x_102526, y_102527), TX(128)}; call(t242067, t242066, t242068, uint32_t(2)); }); });
(void)({ const Value t242069 = self; const Value t242070 = element(t242069, F6_102532); ({ const Value t242071[] = {({ double t242072 = (num(r4_102528) * 0.82); f17312(Value(t242072), Value((num(ry_102529) * 0.82)), x_102526, y_102527); }), TX(70)}; call(t242070, t242069, t242071, uint32_t(2)); }); });
(void)({ const Value t242073 = self; const Value t242074 = element(t242073, (truthy(both2_102530) ? TX(7377) : TX(2562))); ({ const Value t242075[] = {f17312(r4_102528, ry_102529, x_102526, y_102527), Value(0.4), TX(70), Value(0.8)}; call(t242074, t242073, t242075, uint32_t(4)); }); });
return undefined;
}
// hex8 144005
Value w17320(const Call& c) { (void)c;     Value s2_102553 = c[0]; 
return ({ const Value t242102 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t242103[] = {Value(function(w17321, "", 1, {s2_102553}, 2))}; invoke(t242102, NM(16), SITE(152945), t242103, uint32_t(1)); }); });
}
// throws 146000
Value w17476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103100 = c[0]; Value far8_103101 = c[1]; 
const Value t243358 = self; needObject(t243358); Value gl_103102 = get(t243358, NM(522), SITE(154055)); Value S44_103103 = ({ const Value t243360 = self; Value t243359 = get(t243360, NM(103), SITE(154056)); if (!truthy(t243359)) { t243359 = ({ const Value t243361[] = {Value(54.0)}; construct(global(NM(205), SITE(154058)), t243361, uint32_t(1)); }); set(t243360, NM(103), t243359, SITE(154057)); } t243359; });
if (truthy(get(self, NM(143), SITE(154059)))) {
for (Walk t243362(get(self, NM(143), SITE(154060))); t243362.next();) { Value q2_103104 = t243362.now();
{
if ((!truthy(get(q2_103104, NM(174), SITE(154061))) || less(get(q2_103104, NM(57), SITE(154062)), far8_103101, 1))) {
continue;
}
double W9_103105 = ({ Value t243363 = get(get(q2_103104, NM(174), SITE(154063)), NM(4), SITE(154064)); (num(t243363) / num(get(q2_103104, NM(1416), SITE(154065)))); });
double j_103106 = 0.0;
for (Walk t243364(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243364.next();) { const Value t243365 = listOf(t243364.now()); Value u_103107 = element(t243365, 0.0); Value v_103108 = element(t243365, 1.0);
{
(void)({ double t243369 = ({ const double t243367 = j_103106; j_103106 = (t243367 + 1.0); t243367; }); ({ const double t243368 = ({ Value t243366 = get(q2_103104, NM(7), SITE(154066)); (num(t243366) - num(element(eye5_103100, 0.0))); }); put(S44_103103, Value(t243369), Value(t243368)); t243368; }); });
(void)({ double t243373 = ({ const double t243371 = j_103106; j_103106 = (t243371 + 1.0); t243371; }); ({ const double t243372 = ({ Value t243370 = get(q2_103104, NM(8), SITE(154067)); (num(t243370) - num(element(eye5_103100, 1.0))); }); put(S44_103103, Value(t243373), Value(t243372)); t243372; }); });
(void)({ double t243377 = ({ const double t243375 = j_103106; j_103106 = (t243375 + 1.0); t243375; }); ({ const double t243376 = ({ Value t243374 = get(q2_103104, NM(4), SITE(154068)); (num(t243374) - num(element(eye5_103100, 2.0))); }); put(S44_103103, Value(t243377), Value(t243376)); t243376; }); });
(void)({ const Value t243379 = u_103107; put(S44_103103, Value(({ const double t243378 = j_103106; j_103106 = (t243378 + 1.0); t243378; })), t243379); t243379; });
(void)({ double t243382 = ({ const double t243380 = j_103106; j_103106 = (t243380 + 1.0); t243380; }); ({ const double t243381 = (truthy(v_103108) ? (1.0 - (num(get(q2_103104, NM(3568), SITE(154069))) / W9_103105)) : 0.0); put(S44_103103, Value(t243382), Value(t243381)); t243381; }); });
(void)({ double t243385 = ({ const double t243383 = j_103106; j_103106 = (t243383 + 1.0); t243383; }); ({ const double t243384 = ((num(u_103107) - 0.5) * W9_103105); put(S44_103103, Value(t243385), Value(t243384)); t243384; }); });
(void)({ double t243388 = ({ const double t243386 = j_103106; j_103106 = (t243386 + 1.0); t243386; }); ({ const double t243387 = (truthy(v_103108) ? 0.0 : (W9_103105 - num(get(q2_103104, NM(3568), SITE(154070))))); put(S44_103103, Value(t243388), Value(t243387)); t243387; }); });
(void)({ const double t243390 = 0.0; put(S44_103103, Value(({ const double t243389 = j_103106; j_103106 = (t243389 + 1.0); t243389; })), Value(t243390)); t243390; });
(void)({ const double t243392 = 0.0; put(S44_103103, Value(({ const double t243391 = j_103106; j_103106 = (t243391 + 1.0); t243391; })), Value(t243392)); t243392; });
}
}
(void)({ const Value t243393 = gl_103102; ({ const Value t243394[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243393, NM(76), SITE(154071), t243394, uint32_t(2)); }); });
(void)({ const Value t243395 = gl_103102; ({ const Value t243396[] = {get(q2_103104, NM(174), SITE(154072))}; invoke(t243395, NM(1128), SITE(154073), t243396, uint32_t(1)); }); });
(void)({ const Value t243397 = gl_103102; ({ const Value t243398[] = {TX(198), S44_103103, Value(54.0)}; invoke(t243397, NM(1015), SITE(154074), t243398, uint32_t(3)); }); });
}
}
}
return undefined;
}
// quad2 146291
Value f17516(Value a2_103329, Value b_103330, Value c2_103331, Value d_103332, double u0_103333, double v0_103334, double u1_103335, double v1_103336, double k_103337, Box* n3_103324, Value v_103323) { 
if (({ Value t243881 = add(n3_103324->v, Value(42.0)); less(t243881, lengthOf(v_103323, SITE(154484)), 1); })) {
return undefined;
}
for (Walk t243882(listed({listed({a2_103329, Value(u0_103333), Value(v0_103334)}), listed({b_103330, Value(u1_103335), Value(v0_103334)}), listed({c2_103331, Value(u1_103335), Value(v1_103336)}), listed({a2_103329, Value(u0_103333), Value(v0_103334)}), listed({c2_103331, Value(u1_103335), Value(v1_103336)}), listed({d_103332, Value(u0_103333), Value(v1_103336)})})); t243882.next();) { const Value t243883 = listOf(t243882.now()); Value p_103338 = element(t243883, 0.0); Value x_103339 = element(t243883, 1.0); Value y_103340 = element(t243883, 2.0);
{
(void)({ double t243886 = ({ const double t243884 = num(n3_103324->v); n3_103324->v = Value((t243884 + 1.0)); t243884; }); ({ const Value t243885 = element(p_103338, 0.0); put(v_103323, Value(t243886), t243885); t243885; }); });
(void)({ double t243889 = ({ const double t243887 = num(n3_103324->v); n3_103324->v = Value((t243887 + 1.0)); t243887; }); ({ const Value t243888 = element(p_103338, 1.0); put(v_103323, Value(t243889), t243888); t243888; }); });
(void)({ double t243892 = ({ const double t243890 = num(n3_103324->v); n3_103324->v = Value((t243890 + 1.0)); t243890; }); ({ const Value t243891 = element(p_103338, 2.0); put(v_103323, Value(t243892), t243891); t243891; }); });
(void)({ const Value t243894 = x_103339; put(v_103323, Value(({ const double t243893 = num(n3_103324->v); n3_103324->v = Value((t243893 + 1.0)); t243893; })), t243894); t243894; });
(void)({ const Value t243896 = y_103340; put(v_103323, Value(({ const double t243895 = num(n3_103324->v); n3_103324->v = Value((t243895 + 1.0)); t243895; })), t243896); t243896; });
(void)({ const double t243898 = 0.0; put(v_103323, Value(({ const double t243897 = num(n3_103324->v); n3_103324->v = Value((t243897 + 1.0)); t243897; })), Value(t243898)); t243898; });
(void)({ const double t243900 = k_103337; put(v_103323, Value(({ const double t243899 = num(n3_103324->v); n3_103324->v = Value((t243899 + 1.0)); t243899; })), Value(t243900)); t243900; });
}
}
return undefined;
}
// function 146447
Value w17529(const Call& c) { (void)c;     Value a2_103476 = c[0]; Value b_103477 = c[1]; 
return Value(({ Value t244098 = get(b_103477, NM(103), SITE(154595)); (num(t244098) - num(get(a2_103476, NM(103), SITE(154596)))); }));
}
// draw 147912
Value w17616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104049 = c[0]; Value K2_104050 = c[1]; Value L5_104051 = c[2]; const Value t245761 = c[3]; needObject(t245761); Value E2_104052 = get(t245761, NM(704), SITE(156135)); Value V5_104053 = get(t245761, NM(789), SITE(156136)); Value wind_104054 = get(t245761, NM(578), SITE(156137)); Value dt_104055 = get(t245761, NM(2636), SITE(156138)); Value px3_104056 = get(t245761, NM(185), SITE(156139)); Value fw_104057 = get(t245761, NM(1822), SITE(156140)); Value y02_104058 = get(t245761, NM(368), SITE(156141)); Value grade_104059 = get(t245761, NM(674), SITE(156142)); Value eaves_104060 = get(t245761, NM(3615), SITE(156143)); Value glass3_104061 = get(t245761, NM(228), SITE(156144)); 
Value h4_104062 = get(K2_104050, NM(501), SITE(156145)); Value gl_104063 = get(self, NM(522), SITE(156146)); Value l_104064 = Value(array()); double r4_104065 = ({ Value t245762 = get(h4_104062, NM(489), SITE(156147)); (num(t245762) * (1.0 - num(get(h4_104062, NM(1102), SITE(156148))))); }); double q2_104066 = ({ Value t245763 = get(h4_104062, NM(489), SITE(156149)); (num(t245763) * num(get(h4_104062, NM(1102), SITE(156150)))); }); Value WHITE36_104067 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104068 = ({ const Value t245764 = K2_104050; ({ const Value t245765[] = {get(L5_104051, NM(579), SITE(156151)), WHITE36_104067, Value((0.08 + (0.27 * num(get(L5_104051, NM(576), SITE(156152))))))}; invoke(t245764, NM(556), SITE(156153), t245765, uint32_t(3)); }); }); double day17_104069 = (0.35 + (0.65 * num(get(L5_104051, NM(576), SITE(156154)))));
if (truthy(({ const Value t245766 = get(K2_104050, NM(503), SITE(156155)); truthy(t245766) ? t245766 : get(h4_104062, NM(565), SITE(156156)); }))) {
return Value(0.0);
}
(void)({ const Value t245769 = ({ const Value t245767[] = {({ Value t245768 = get(self, NM(802), SITE(156157)); add(t245768, Value(((less(dt_104055, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104055)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t245767, uint32_t(3)); }); set(self, NM(802), t245769, SITE(156158)); t245769; });
if ((r4_104065 > 0.015)) {
{
Value c2_104073 = ({ const Value t245770 = K2_104050; ({ const Value t245771[] = {sky3_104068, WHITE36_104067, Value((0.05 + (0.25 * num(get(L5_104051, NM(576), SITE(156159))))))}; invoke(t245770, NM(556), SITE(156160), t245771, uint32_t(3)); }); }); double g2_104074 = (truthy(glass3_104061) ? 0.5 : 1.0);
(void)({ const Value t245772 = l_104064; ({ const Value t245773[] = {listed({TX(13976), Value((0.12 + (0.7 * r4_104065))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104073, Value(((0.62 * g2_104074) * g2_104074))}), listed({TX(2563), Value((0.15 + (0.85 * r4_104065))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104073, Value((0.5 * g2_104074))}), listed({TX(13977), Value((0.1 + (0.7 * r4_104065))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104073, Value((0.34 * (0.5 + (0.5 * g2_104074))))})}; invoke(t245772, NM(2), SITE(156161), t245773, uint32_t(3)); }); });
}
}
if ((q2_104066 > 0.02)) {
{
Value c2_104075 = ({ const Value t245778 = ({ const Value t245774 = K2_104050; ({ const Value t245775[] = {({ const Value t245776 = K2_104050; ({ const Value t245777[] = {get(L5_104051, NM(579), SITE(156162)), WHITE36_104067, Value((0.12 + (0.43 * num(get(L5_104051, NM(576), SITE(156163))))))}; invoke(t245776, NM(556), SITE(156164), t245777, uint32_t(3)); }); }), WHITE36_104067, Value((0.08 + (0.67 * num(get(L5_104051, NM(576), SITE(156165))))))}; invoke(t245774, NM(556), SITE(156166), t245775, uint32_t(3)); }); }); ({ const Value t245779[] = {Value(function(w17617, "", 1, {Value(day17_104069)}, 2))}; invoke(t245778, NM(16), SITE(156167), t245779, uint32_t(1)); }); }); Value st6_104076 = ({ const Value t245780 = get(h4_104062, NM(1278), SITE(156168)); truthy(t245780) ? t245780 : Value(0.0); }); double f3_104077 = (1.15 + (1.1 * num(st6_104076)));
(void)({ const Value t245781 = l_104064; ({ const Value t245782[] = {listed({TX(13978), Value((0.08 + (0.5 * q2_104066))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104077), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104075, Value(0.92), Value(0.5)}), listed({TX(13979), Value((0.2 + (0.8 * q2_104066))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104077 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104075, Value(0.9), Value(0.4)}), listed({TX(13980), Value((0.2 + (0.8 * q2_104066))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104077 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104075, Value(0.75), Value(0.3)})}; invoke(t245781, NM(2), SITE(156169), t245782, uint32_t(3)); }); });
}
}
if (less(get(h4_104062, NM(1368), SITE(156170)), Value(0.03), 1)) {
{
Value c2_104079 = ({ const Value t245785 = ({ const Value t245783 = K2_104050; ({ const Value t245784[] = {get(L5_104051, NM(49), SITE(156171)), WHITE36_104067, Value(0.75)}; invoke(t245783, NM(556), SITE(156172), t245784, uint32_t(3)); }); }); ({ const Value t245786[] = {Value(function(w17618, "", 1, {Value(day17_104069)}, 2))}; invoke(t245785, NM(16), SITE(156173), t245786, uint32_t(1)); }); });
(void)({ const Value t245787 = l_104064; ({ const Value t245788[] = {listed({TX(13981), Value((0.05 + (0.16 * num(get(h4_104062, NM(1368), SITE(156174)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104079, Value(0.95)}), listed({TX(13982), Value((0.1 + (0.4 * num(get(h4_104062, NM(1368), SITE(156175)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104079, Value(0.85)})}; invoke(t245787, NM(2), SITE(156176), t245788, uint32_t(2)); }); });
}
}
if (less(get(h4_104062, NM(534), SITE(156177)), Value(0.06), 1)) {
{
Value c2_104081 = ({ const Value t245789 = L5_104051; ({ const Value t245790[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t245789, NM(193), SITE(156178), t245790, uint32_t(1)); }); });
Value own9_104082 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t245791 = l_104064; ({ const Value t245792[] = {listed({TX(13983), Value((0.1 + (0.5 * num(get(h4_104062, NM(534), SITE(156179)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104081, Value(0.55), Value(0.5), Value(0.0), null, own9_104082}), listed({TX(13984), Value((0.2 + (0.7 * num(get(h4_104062, NM(534), SITE(156180)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104081, Value(0.4), Value(0.6), Value(0.0), null, own9_104082})}; invoke(t245791, NM(2), SITE(156181), t245792, uint32_t(2)); }); });
}
}
for (Walk t245793(({ Value t245794 = get(get(K2_104050, NM(500), SITE(156182)), NM(693), SITE(156183)); f2025(K2_104050, t245794, get(K2_104050, NM(103), SITE(156184))); })); t245793.next();) { Value q3_104083 = t245793.now();
(void)({ const Value t245795 = get(q3_104083, NM(1388), SITE(156185)); ({ const Value t245796[] = {Value(function(w17619, "", 2, {l_104064, q3_104083, L5_104051}, 2))}; invoke(t245795, NM(21), SITE(156186), t245796, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104064, SITE(156187)))) {
return Value(0.0);
}
Value g_104070 = get(gl_104063, NM(127), SITE(156188));
double n3_104071 = 0.0;
(void)({ const Value t245797 = gl_104063; ({ const Value t245798[] = {TX(13940), made(SHAPE(2409), {px3_104056, Value((1.0 - num(({ const Value t245799[] = {get(L5_104051, NM(65), SITE(156189)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t245799, uint32_t(3)); })))), element(eaves_104060, 0.0), element(eaves_104060, 1.0)})}; invoke(t245797, NM(839), SITE(156190), t245798, uint32_t(2)); }); });
(void)({ const Value t245800 = g_104070; ({ const Value t245801[] = {Value(false)}; invoke(t245800, NM(1827), SITE(156191), t245801, uint32_t(1)); }); });
for (Walk t245802(l_104064); t245802.next();) { const Value t245803 = listOf(t245802.now()); Value id_104087 = element(t245803, 0.0); Value share9_104088 = element(t245803, 1.0); Value box11_104089 = element(t245803, 2.0); Value fall3_104090 = element(t245803, 3.0); Value take3_104091 = element(t245803, 4.0); Value size2_104092 = element(t245803, 5.0); Value expo_104093 = element(t245803, 6.0); Value col_104094 = element(t245803, 7.0); Value a2_104095 = element(t245803, 8.0); Value t245804 = element(t245803, 9.0); if (t245804.undef()) t245804 = Value(0.0); Value wander2_104096 = t245804; Value t245805 = element(t245803, 10.0); if (t245805.undef()) t245805 = Value(0.0); Value leaf4_104097 = t245805; Value t245806 = element(t245803, 11.0); if (t245806.undef()) t245806 = null; Value puff3_104098 = t245806; Value t245807 = element(t245803, 12.0); if (t245807.undef()) t245807 = null; Value own9_104099 = t245807;
{
Value w_104100 = ({ const Value t245809 = get(self, NM(474), SITE(156192)); const Value t245810 = id_104087; Value t245808 = element(t245809, t245810); if (!truthy(t245808)) { t245808 = made(SHAPE(2410), {Value(0.0), Value(0.0), Value(0.0)}); put(t245809, t245810, t245808); } t245808; }); Value v_104101 = listed({Value((num(element(wind_104054, 0.0)) * num(take3_104091))), Value((-num(fall3_104090))), Value((num(element(wind_104054, 2.0)) * num(take3_104091)))});
(void)({ const Value t245813 = ({ const Value t245811[] = {({ Value t245812 = get(w_104100, NM(7), SITE(156193)); add(t245812, Value((num(element(v_104101, 0.0)) * num(dt_104055)))); }), element(box11_104089, 0.0)}; call(G.mod3_4907, undefined, t245811, uint32_t(2)); }); set(w_104100, NM(7), t245813, SITE(156194)); t245813; });
(void)({ const Value t245816 = ({ const Value t245814[] = {({ Value t245815 = get(w_104100, NM(8), SITE(156195)); add(t245815, Value((num(element(v_104101, 1.0)) * num(dt_104055)))); }), element(box11_104089, 1.0)}; call(G.mod3_4907, undefined, t245814, uint32_t(2)); }); set(w_104100, NM(8), t245816, SITE(156196)); t245816; });
(void)({ const Value t245819 = ({ const Value t245817[] = {({ Value t245818 = get(w_104100, NM(493), SITE(156197)); add(t245818, Value((num(element(v_104101, 2.0)) * num(dt_104055)))); }), element(box11_104089, 2.0)}; call(G.mod3_4907, undefined, t245817, uint32_t(2)); }); set(w_104100, NM(493), t245819, SITE(156198)); t245819; });
double m3_104102 = (truthy(puff3_104098) ? Jmax(1.0, Jround(({ double t245820 = (num(share9_104088) * G.MOST17_4908); (t245820 * num(get(self, NM(802), SITE(156199)))); }))) : Jround(({ double t245823 = ({ Value t245822 = ({ const Value t245821[] = {share9_104088}; call(G.clamp4_264, undefined, t245821, uint32_t(1)); }); (num(t245822) * G.MOST17_4908); }); (t245823 * num(get(self, NM(802), SITE(156200)))); })));
if (((m3_104102 < 4.0) && !truthy(puff3_104098))) {
continue;
}
(void)(n3_104071 = (n3_104071 + m3_104102));
double ahead3_104103 = 0.36; Value C7_104104 = listed({Value((({ Value t245824 = element(fw_104057, 0.0); (num(t245824) * num(element(box11_104089, 0.0))); }) * ahead3_104103)), Value((num(element(box11_104089, 1.0)) * 0.22)), Value((({ Value t245825 = element(fw_104057, 2.0); (num(t245825) * num(element(box11_104089, 2.0))); }) * ahead3_104103))});
(void)({ const Value t245826 = gl_104063; ({ const Value t245827[] = {TX(178), box11_104089}; invoke(t245826, NM(76), SITE(156201), t245827, uint32_t(2)); }); });
(void)({ const Value t245828 = gl_104063; ({ const Value t245829[] = {TX(5198), listed({({ const Value t245830[] = {Value(({ Value t245831 = get(w_104100, NM(7), SITE(156202)); (num(t245831) - num(element(E2_104052, 0.0))); })), element(box11_104089, 0.0)}; call(G.mod3_4907, undefined, t245830, uint32_t(2)); }), ({ const Value t245832[] = {Value(({ Value t245833 = get(w_104100, NM(8), SITE(156203)); (num(t245833) - num(element(E2_104052, 1.0))); })), element(box11_104089, 1.0)}; call(G.mod3_4907, undefined, t245832, uint32_t(2)); }), ({ const Value t245834[] = {Value(({ Value t245835 = get(w_104100, NM(493), SITE(156204)); (num(t245835) - num(element(E2_104052, 2.0))); })), element(box11_104089, 2.0)}; call(G.mod3_4907, undefined, t245834, uint32_t(2)); })})}; invoke(t245828, NM(76), SITE(156205), t245829, uint32_t(2)); }); });
(void)({ const Value t245836 = gl_104063; ({ const Value t245837[] = {TX(287), C7_104104}; invoke(t245836, NM(76), SITE(156206), t245837, uint32_t(2)); }); });
(void)({ const Value t245838 = gl_104063; ({ const Value t245839[] = {TX(13985), listed({Value((({ Value t245840 = element(v_104101, 0.0); (num(t245840) - num(element(V5_104053, 0.0))); }) * num(expo_104093))), Value((({ Value t245841 = element(v_104101, 1.0); (num(t245841) - num(element(V5_104053, 1.0))); }) * num(expo_104093))), Value((({ Value t245842 = element(v_104101, 2.0); (num(t245842) - num(element(V5_104053, 2.0))); }) * num(expo_104093)))})}; invoke(t245838, NM(76), SITE(156207), t245839, uint32_t(2)); }); });
(void)({ const Value t245843 = gl_104063; ({ const Value t245844[] = {TX(13986), listed({Value((num(element(col_104094, 0.0)) / 255.0)), Value((num(element(col_104094, 1.0)) / 255.0)), Value((num(element(col_104094, 2.0)) / 255.0)), a2_104095})}; invoke(t245843, NM(76), SITE(156208), t245844, uint32_t(2)); }); });
(void)({ const Value t245845 = gl_104063; ({ const Value t245846[] = {TX(13987), ({ const Value t245847 = own9_104099; truthy(t245847) ? t245847 : G.PALE4_4909; })}; invoke(t245845, NM(76), SITE(156209), t245846, uint32_t(2)); }); });
(void)({ const Value t245848 = gl_104063; ({ const Value t245849[] = {TX(13952), listed({size2_104092, wander2_104096, (truthy(puff3_104098) ? add(leaf4_104097, Value(4.0)) : leaf4_104097), Value((truthy(({ const bool t245850 = equal(element(id_104087, 0.0), TX(75)); t245850 ? Value(t245850) : leaf4_104097; })) ? 0.0 : 1.0))})}; invoke(t245848, NM(76), SITE(156210), t245849, uint32_t(2)); }); });
if (truthy(puff3_104098)) {
{
(void)({ const Value t245851 = gl_104063; ({ const Value t245852[] = {TX(1968), listed({Value((num(element(fw_104057, 0.0)) * num(grade_104059))), y02_104058, Value((num(element(fw_104057, 2.0)) * num(grade_104059)))})}; invoke(t245851, NM(76), SITE(156211), t245852, uint32_t(2)); }); });
(void)({ const Value t245853 = gl_104063; ({ const Value t245854[] = {TX(924), (truthy(get(puff3_104098, NM(780), SITE(156215))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104098, NM(87), SITE(156212))}) : listed({get(puff3_104098, NM(319), SITE(156213)), get(puff3_104098, NM(320), SITE(156214)), Value(0.0), Value(1.0)}))}; invoke(t245853, NM(76), SITE(156216), t245854, uint32_t(2)); }); });
}
}
(void)({ const Value t245855 = gl_104063; ({ const Value t245856[] = {get(self, NM(1889), SITE(156217)), Value(0.0), Value((m3_104102 * 6.0))}; invoke(t245855, NM(451), SITE(156218), t245856, uint32_t(3)); }); });
}
}
Value hit3_104072 = ((r4_104065 > 0.05) ? ({ const Value t245857[] = {Value((r4_104065 * 1.1))}; call(G.clamp4_264, undefined, t245857, uint32_t(1)); }) : (less(get(h4_104062, NM(1368), SITE(156220)), Value(0.05), 1) ? get(h4_104062, NM(1368), SITE(156219)) : Value(0.0)));
if (truthy(hit3_104072)) {
{
bool hail_104105 = (r4_104065 <= 0.05); Value box11_104106 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104107 = Jround(({ double t245858 = (num(hit3_104072) * 1500.0); (t245858 * num(get(self, NM(802), SITE(156221)))); })); Value c2_104108 = ({ const Value t245859 = K2_104050; ({ const Value t245860[] = {sky3_104068, WHITE36_104067, Value((0.03 + (0.45 * num(get(L5_104051, NM(576), SITE(156222))))))}; invoke(t245859, NM(556), SITE(156223), t245860, uint32_t(3)); }); });
(void)({ const Value t245861 = gl_104063; ({ const Value t245862[] = {TX(178), box11_104106}; invoke(t245861, NM(76), SITE(156224), t245862, uint32_t(2)); }); });
(void)({ const Value t245863 = gl_104063; ({ const Value t245864[] = {TX(5198), listed({({ const Value t245865[] = {Value((-num(element(E2_104052, 0.0)))), Value(26.0)}; call(G.mod3_4907, undefined, t245865, uint32_t(2)); }), Value(0.0), ({ const Value t245866[] = {Value((-num(element(E2_104052, 2.0)))), Value(26.0)}; call(G.mod3_4907, undefined, t245866, uint32_t(2)); })})}; invoke(t245863, NM(76), SITE(156225), t245864, uint32_t(2)); }); });
(void)({ const Value t245867 = gl_104063; ({ const Value t245868[] = {TX(287), listed({Value((num(element(fw_104057, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104057, 2.0)) * 11.0))})}; invoke(t245867, NM(76), SITE(156226), t245868, uint32_t(2)); }); });
(void)({ const Value t245869 = gl_104063; ({ const Value t245870[] = {TX(13985), listed({Value((num(element(fw_104057, 0.0)) * num(grade_104059))), y02_104058, Value((num(element(fw_104057, 2.0)) * num(grade_104059)))})}; invoke(t245869, NM(76), SITE(156227), t245870, uint32_t(2)); }); });
(void)({ const Value t245871 = gl_104063; ({ const Value t245872[] = {TX(13986), listed({Value((num(element(c2_104108, 0.0)) / 255.0)), Value((num(element(c2_104108, 1.0)) / 255.0)), Value((num(element(c2_104108, 2.0)) / 255.0)), Value((hail_104105 ? 0.9 : 0.5))})}; invoke(t245871, NM(76), SITE(156228), t245872, uint32_t(2)); }); });
(void)({ const Value t245873 = gl_104063; ({ const Value t245874[] = {TX(13987), G.PALE4_4909}; invoke(t245873, NM(76), SITE(156229), t245874, uint32_t(2)); }); });
(void)({ const Value t245875 = gl_104063; ({ const Value t245876[] = {TX(13952), listed({Value((hail_104105 ? 0.012 : 0.03)), Value(0.0), Value((hail_104105 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t245875, NM(76), SITE(156230), t245876, uint32_t(2)); }); });
(void)({ const Value t245877 = gl_104063; ({ const Value t245878[] = {get(self, NM(1889), SITE(156231)), Value(0.0), Value((m3_104107 * 6.0))}; invoke(t245877, NM(451), SITE(156232), t245878, uint32_t(3)); }); });
}
}
(void)({ const Value t245879 = g_104070; ({ const Value t245880[] = {Value(true)}; invoke(t245879, NM(1827), SITE(156233), t245880, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104071);
}
// function 148954
Value w17695(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104421 = c.fn->held_()[0]; const Value back6_104433 = c.fn->held_()[1]; const Value here3_104454 = c.fn->held_()[2]; const Value open__104455 = c.fn->held_()[3]; const Value L5_104453 = c.fn->held_()[4];   
return ({ double t247336 = ((num(s2_104421) - num(back6_104433)) - 6.0); f5305(self, s2_104421, t247336, (truthy(get(here3_104454, NM(720), SITE(157489))) ? 0.0 : ({ Value t247335 = ({ const Value t247333 = get(open__104455, NM(489), SITE(157487)); truthy(t247333) ? t247333 : Value(0.0); }); (num(t247335) * (1.0 - num(({ const Value t247334 = get(open__104455, NM(1102), SITE(157488)); truthy(t247334) ? t247334 : Value(0.0); })))); })), L5_104453); });
}
// function 148984
Value w17701(const Call& c) { Globals& G = *now_; (void)c;     Value v2_104540 = c[0]; 
return ({ const Value t247350[] = {v2_104540, Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247350, uint32_t(3)); });
}
// function 149058
Value w17715(const Call& c) { (void)c;   const double gust2_104488 = num(c.fn->held_()[0]); const Value here3_104454 = c.fn->held_()[1]; const Value fwd_104486 = c.fn->held_()[2]; const Value rgt_104487 = c.fn->held_()[3];  Value i_104558 = c[0]; 
return Value(((-gust2_104488) * ({ double t247422 = ({ Value t247419 = ({ const Value t247418 = get(here3_104454, NM(578), SITE(157557)); truthy(t247418) ? t247418 : Value(0.0); }); (num(t247419) * num(element(fwd_104486, i_104558))); }); (t247422 + ({ Value t247421 = ({ const Value t247420 = get(here3_104454, NM(271), SITE(157558)); truthy(t247420) ? t247420 : Value(0.0); }); (num(t247421) * num(element(rgt_104487, i_104558))); })); })));
}
// blend 151544
Value w17929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105912 = c[0]; 
(void)(f3_105912 = ({ const Value t250490[] = {f3_105912}; call(G.ease10_5015, undefined, t250490, uint32_t(1)); }));
Value s2_105913 = get(self, NM(103), SITE(160079)); Value o_105914 = get(self, NM(171), SITE(160080)); Value n3_105915 = get(self, NM(126), SITE(160081));
if (less(f3_105912, Value(1.0), 3)) {
(void)({ const Value t250491 = s2_105913; ({ const Value t250492[] = {n3_105915}; invoke(t250491, NM(76), SITE(160082), t250492, uint32_t(1)); }); });
} else {
{
{ double i_105916 = 0.0;
for (; ({ double t250494 = i_105916; (t250494 < G.N6_5045); }); (i_105916 = (i_105916 + 1.0))) {
(void)({ double t250499 = i_105916; ({ const Value t250498 = ({ Value t250497 = element(o_105914, i_105916); add(t250497, Value(({ double t250496 = ({ Value t250495 = element(n3_105915, i_105916); (num(t250495) - num(element(o_105914, i_105916))); }); (t250496 * num(f3_105912)); }))); }); put(s2_105913, Value(t250499), t250498); t250498; }); });
} }
(void)({ double t250501 = G.N6_5045; ({ const Value t250500 = (less(f3_105912, Value(0.5), 1) ? element(n3_105915, G.N6_5045) : Value(0.0)); put(s2_105913, Value(t250501), t250500); t250500; }); });
}
}
return undefined;
}
// call2 151882
Value w17939(const Call& c) { (void)c;     Value f3_105965 = c[0]; 
return made(SHAPE(2454), {TX(1183), f3_105965});
}
// fetchGear 152362
Value w17986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106201 = c[0]; 
Value i_106202 = ({ const Value t251429 = get(self, NM(38), SITE(160803)); !t251429.none() ? t251429 : Value((-1.0)); }); Value x_106203 = (((less(i_106202, Value(0.0), 3) && ({ Value t251431 = ({ Value t251430 = get(self, NM(365), SITE(160805)); element(t251430, add(i_106202, Value(8.0))); }); equal(t251431, get(G.BIT_4571, NM(38), SITE(160806))); })) && less(({ Value t251432 = get(self, NM(365), SITE(160807)); element(t251432, add(i_106202, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(160804)), i_106202) : Value(NAN)); Value m3_106204 = ((std::fabs((num(x_106203) - num(get(s2_106201, NM(7), SITE(160809))))) < 9.0) ? listed({({ const Value t251433[] = {add(x_106203, Value((less(x_106203, get(s2_106201, NM(7), SITE(160808)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5063, undefined, t251433, uint32_t(1)); }), ({ const Value t251434[] = {TX(1735), Value(1.3)}; call(G.act_5067, undefined, t251434, uint32_t(2)); }), ({ const Value t251435[] = {Value(function(w17987, "", 1, {i_106202, self}, 2))}; call(G.call2_5068, undefined, t251435, uint32_t(1)); }), ({ const Value t251436[] = {TX(625), Value(1.8)}; call(G.act_5067, undefined, t251436, uint32_t(2)); }), ({ const Value t251437[] = {Value(90.0), Value(0.4)}; call(G.turn5_5066, undefined, t251437, uint32_t(2)); }), ({ const Value t251438[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251438, uint32_t(2)); }), ({ const Value t251439[] = {Value(180.0), Value(0.4)}; call(G.turn5_5066, undefined, t251439, uint32_t(2)); })}) : listed({({ const Value t251440[] = {TX(1568), Value(2.0)}; call(G.act_5067, undefined, t251440, uint32_t(2)); }), ({ const Value t251441[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251441, uint32_t(2)); })}));
(void)({ const Value t251442 = get(s2_106201, NM(806), SITE(160810)); ({ Arr* t251443 = array(3); t251443->push(add(get(s2_106201, NM(152), SITE(160811)), Value(1.0))); t251443->push(Value(0.0)); spread(t251443, m3_106204); const Value t251443r = invoke(t251442, NM(526), SITE(160812), t251443->a, uint32_t(t251443->n)); keep(t251443); t251443r; }); });
return undefined;
}
// function 153365
Value w18034(const Call& c) { (void)c;   const Value x_106689 = c.fn->held_()[0]; const Value P15_106697 = c.fn->held_()[1]; const Value k_106692 = c.fn->held_()[2]; const Value hx7_106702 = c.fn->held_()[3]; const double C1_106700 = num(c.fn->held_()[4]); const double S110_106701 = num(c.fn->held_()[5]); const double hy2_106703 = num(c.fn->held_()[6]);  Value p_106715 = c[0]; Value i_106716 = c[1]; 
return ({ const Value t253057 = x_106689; ({ Arr* t253058 = array(1); spread(t253058, f18032(p_106715, 0.0, P15_106697, k_106692, hx7_106702, C1_106700, S110_106701, hy2_106703)); const Value t253058r = invoke(t253057, NM(276), SITE(162325), t253058->a, uint32_t(t253058->n)); keep(t253058); t253058r; }); });
}
// truck 153542
Value w18046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106764 = c[0]; Value v_106765 = c[1]; 
Value r4_106766 = get(self, NM(2254), SITE(162508));
if (!truthy(r4_106766)) {
return undefined;
}
Value k_106767 = get(v_106765, NM(152), SITE(162509)); Value y_106768 = get(v_106765, NM(8), SITE(162510)); Value X_106769 = ({ const Value t253262 = v_106765; ({ const Value t253263[] = {get(r4_106766, NM(7), SITE(162511))}; invoke(t253262, NM(477), SITE(162512), t253263, uint32_t(1)); }); });
if ((less(X_106769, Value((-20.0)), 0) || ({ double t253264 = (num(X_106769) - (7.0 * num(k_106767))); less(Value(t253264), get(v_106765, NM(4), SITE(162513)), 1); }))) {
return undefined;
}

Value Tn_106772 = ({ const Value t253265 = get(self, NM(372), SITE(162514)); truthy(t253265) ? t253265 : Value(function(w18049, "", 1, {}, 2)); });
(void)({ const Value t253267 = ({ const Value t253266 = get(self, NM(2768), SITE(162515)); truthy(t253266) ? t253266 : G.EDGE6_5051; }); set(x_106764, NM(289), t253267, SITE(162516)); t253267; });
(void)({ const Value t253269 = ({ const Value t253268[] = {TX(14061)}; call(Tn_106772, undefined, t253268, uint32_t(1)); }); set(x_106764, NM(27), t253269, SITE(162517)); t253269; });
(void)({ const double t253270 = 1.2; set(x_106764, NM(290), Value(t253270), SITE(162518)); t253270; });
(void)({ const Value t253271 = x_106764; invoke(t253271, NM(119), SITE(162519), nullptr, uint32_t(0)); });
{ double i_106777 = 0.0;
for (; ({ double t253273 = i_106777; less(Value(t253273), lengthOf(G.TRUCK_5079, SITE(162520)), 0); }); (void)(i_106777 = (i_106777 + 2.0))) {
(void)({ const Value t253274 = x_106764; ({ const Value t253275[] = {Value(f18047(({ Value t253276 = G.TRUCK_5079; element(t253276, i_106777); }), X_106769, k_106767)), Value(f18048(({ Value t253277 = G.TRUCK_5079; element(t253277, (i_106777 + 1.0)); }), y_106768, k_106767))}; invoke(t253274, NM(276), SITE(162521), t253275, uint32_t(2)); }); });
} }
(void)({ const Value t253278 = x_106764; invoke(t253278, NM(277), SITE(162522), nullptr, uint32_t(0)); });
(void)({ const Value t253279 = x_106764; invoke(t253279, NM(204), SITE(162523), nullptr, uint32_t(0)); });
(void)({ const Value t253280 = x_106764; invoke(t253280, NM(291), SITE(162524), nullptr, uint32_t(0)); });
(void)({ const Value t253281 = x_106764; invoke(t253281, NM(119), SITE(162525), nullptr, uint32_t(0)); });
(void)({ const Value t253282 = x_106764; ({ const Value t253283[] = {Value(f18047(Value(3.75), X_106769, k_106767)), Value(f18048(Value(2.1), y_106768, k_106767))}; invoke(t253282, NM(326), SITE(162526), t253283, uint32_t(2)); }); });
(void)({ const Value t253284 = x_106764; ({ const Value t253285[] = {Value(f18047(Value(4.6), X_106769, k_106767)), Value(f18048(Value(2.1), y_106768, k_106767))}; invoke(t253284, NM(276), SITE(162527), t253285, uint32_t(2)); }); });
(void)({ const Value t253286 = x_106764; ({ const Value t253287[] = {Value(f18047(Value(5.02), X_106769, k_106767)), Value(f18048(Value(1.45), y_106768, k_106767))}; invoke(t253286, NM(276), SITE(162528), t253287, uint32_t(2)); }); });
(void)({ const Value t253288 = x_106764; ({ const Value t253289[] = {Value(f18047(Value(3.75), X_106769, k_106767)), Value(f18048(Value(1.45), y_106768, k_106767))}; invoke(t253288, NM(276), SITE(162529), t253289, uint32_t(2)); }); });
(void)({ const Value t253290 = x_106764; invoke(t253290, NM(277), SITE(162530), nullptr, uint32_t(0)); });
(void)({ const Value t253292 = ({ const Value t253291[] = {TX(14062)}; call(Tn_106772, undefined, t253291, uint32_t(1)); }); set(x_106764, NM(27), t253292, SITE(162531)); t253292; });
(void)({ const Value t253293 = x_106764; invoke(t253293, NM(204), SITE(162532), nullptr, uint32_t(0)); });
(void)({ const Value t253294 = x_106764; invoke(t253294, NM(291), SITE(162533), nullptr, uint32_t(0)); });
(void)({ const Value t253296 = ({ const Value t253295[] = {TX(2927)}; call(Tn_106772, undefined, t253295, uint32_t(1)); }); set(x_106764, NM(289), t253296, SITE(162534)); t253296; });
(void)({ const double t253297 = 1.6; set(x_106764, NM(290), Value(t253297), SITE(162535)); t253297; });
(void)({ const Value t253298 = x_106764; invoke(t253298, NM(119), SITE(162536), nullptr, uint32_t(0)); });
(void)({ const Value t253299 = x_106764; ({ const Value t253300[] = {Value(f18047(Value(2.3), X_106769, k_106767)), Value(f18048(Value(1.0), y_106768, k_106767))}; invoke(t253299, NM(326), SITE(162537), t253300, uint32_t(2)); }); });
(void)({ const Value t253301 = x_106764; ({ const Value t253302[] = {Value(f18047(Value(0.15), X_106769, k_106767)), Value(f18048(Value(2.1), y_106768, k_106767))}; invoke(t253301, NM(276), SITE(162538), t253302, uint32_t(2)); }); });
(void)({ const Value t253303 = x_106764; ({ const Value t253304[] = {Value(f18047(Value(1.2), X_106769, k_106767)), Value(f18048(Value(1.0), y_106768, k_106767))}; invoke(t253303, NM(276), SITE(162539), t253304, uint32_t(2)); }); });
(void)({ const Value t253305 = x_106764; ({ const Value t253306[] = {Value(f18047(Value(0.15), X_106769, k_106767)), Value(f18048(Value(2.1), y_106768, k_106767))}; invoke(t253305, NM(326), SITE(162540), t253306, uint32_t(2)); }); });
(void)({ const Value t253307 = x_106764; ({ const Value t253308[] = {Value(f18047(({ const Value t253309[] = {Value(0.15), Value((-0.5)), get(r4_106766, NM(3801), SITE(162541))}; call(G.mix12_5014, undefined, t253309, uint32_t(3)); }), X_106769, k_106767)), Value(f18048(({ const Value t253310[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_106766, NM(145), SITE(162542)))))), get(r4_106766, NM(3801), SITE(162543))}; call(G.mix12_5014, undefined, t253310, uint32_t(3)); }), y_106768, k_106767))}; invoke(t253307, NM(276), SITE(162544), t253308, uint32_t(2)); }); });
(void)({ const Value t253311 = x_106764; invoke(t253311, NM(291), SITE(162545), nullptr, uint32_t(0)); });
for (Walk t253312(listed({Value(1.25), Value(5.1)})); t253312.next();) { Value q2_106778 = t253312.now();
{
double a2_106779 = f18047(q2_106778, X_106769, k_106767); double b_106780 = f18048(Value(0.42), y_106768, k_106767); double R6_106781 = (0.42 * num(k_106767));
(void)({ const double t253313 = 1.1; set(x_106764, NM(290), Value(t253313), SITE(162546)); t253313; });
(void)({ const Value t253315 = ({ const Value t253314 = get(self, NM(2768), SITE(162547)); truthy(t253314) ? t253314 : G.EDGE6_5051; }); set(x_106764, NM(289), t253315, SITE(162548)); t253315; });
for (Walk t253316(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2781)}), listed({Value(0.46), TX(14063)}), listed({Value(0.2), TX(12152)})})); t253316.next();) { const Value t253317 = listOf(t253316.now()); Value m3_106782 = element(t253317, 0.0); Value c2_106783 = element(t253317, 1.0);
{
(void)({ const Value t253319 = ({ const Value t253318[] = {c2_106783}; call(Tn_106772, undefined, t253318, uint32_t(1)); }); set(x_106764, NM(27), t253319, SITE(162549)); t253319; });
(void)({ const Value t253320 = x_106764; invoke(t253320, NM(119), SITE(162550), nullptr, uint32_t(0)); });
(void)({ const Value t253321 = x_106764; ({ const Value t253322[] = {Value(a2_106779), Value(b_106780), Value((R6_106781 * num(m3_106782))), Value(0.0), Value(G.TAU63_5008)}; invoke(t253321, NM(275), SITE(162551), t253322, uint32_t(5)); }); });
(void)({ const Value t253323 = x_106764; invoke(t253323, NM(204), SITE(162552), nullptr, uint32_t(0)); });
if (less(m3_106782, Value(0.5), 1)) {
(void)({ const Value t253324 = x_106764; invoke(t253324, NM(291), SITE(162553), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t253326 = ({ const Value t253325[] = {TX(446)}; call(Tn_106772, undefined, t253325, uint32_t(1)); }); set(x_106764, NM(27), t253326, SITE(162554)); t253326; });
{ double n3_106784 = 0.0;
for (; (n3_106784 < 6.0); (n3_106784 = (n3_106784 + 1.0))) {
{
Value u_106785 = ({ Value t253329 = get(r4_106766, NM(4), SITE(162555)); add(t253329, Value((({ double t253328 = n3_106784; (t253328 * G.TAU63_5008); }) / 6.0))); });
(void)({ const Value t253330 = x_106764; invoke(t253330, NM(119), SITE(162556), nullptr, uint32_t(0)); });
(void)({ const Value t253331 = x_106764; ({ const Value t253332[] = {Value((a2_106779 + ((std::cos(num(u_106785)) * R6_106781) * 0.36))), Value((b_106780 + ((std::sin(num(u_106785)) * R6_106781) * 0.36))), Value((R6_106781 * 0.075)), Value(0.0), Value(G.TAU63_5008)}; invoke(t253331, NM(275), SITE(162557), t253332, uint32_t(5)); }); });
(void)({ const Value t253333 = x_106764; invoke(t253333, NM(204), SITE(162558), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_106773 = std::sin((num(get(self, NM(502), SITE(162559))) * 9.0));
(void)({ const Value t253334 = ((s2_106773 > 0.0) ? get(G.C_30, NM(32), SITE(162560)) : TX(14064)); set(x_106764, NM(27), t253334, SITE(162561)); t253334; });
(void)({ const Value t253335 = x_106764; ({ const Value t253336[] = {Value(f18047(Value(4.2), X_106769, k_106767)), Value(f18048(Value(2.38), y_106768, k_106767)), Value((0.3 * num(k_106767))), Value((0.12 * num(k_106767)))}; invoke(t253335, NM(46), SITE(162562), t253336, uint32_t(4)); }); });
if ((s2_106773 > 0.4)) {
{
(void)({ const Value t253337 = get(G.C_30, NM(32), SITE(162563)); set(x_106764, NM(289), t253337, SITE(162564)); t253337; });
(void)({ const double t253338 = 0.5; set(x_106764, NM(30), Value(t253338), SITE(162565)); t253338; });
(void)({ const double t253339 = 1.0; set(x_106764, NM(290), Value(t253339), SITE(162566)); t253339; });
(void)({ const Value t253340 = x_106764; invoke(t253340, NM(119), SITE(162567), nullptr, uint32_t(0)); });
{ double d_106786 = (-1.0);
for (; (d_106786 < 2.0); (void)(d_106786 = (d_106786 + 2.0))) {
{
(void)({ const Value t253342 = x_106764; ({ const Value t253343[] = {Value(({ double t253344 = f18047(Value(4.05), X_106769, k_106767); (t253344 + ((d_106786 * 0.4) * num(k_106767))); })), Value(f18048(Value(2.45), y_106768, k_106767))}; invoke(t253342, NM(326), SITE(162568), t253343, uint32_t(2)); }); });
(void)({ const Value t253345 = x_106764; ({ const Value t253346[] = {Value(({ double t253347 = f18047(Value(4.05), X_106769, k_106767); (t253347 + ((d_106786 * 0.8) * num(k_106767))); })), Value(f18048(Value(2.6), y_106768, k_106767))}; invoke(t253345, NM(276), SITE(162569), t253346, uint32_t(2)); }); });
}
} }
(void)({ const Value t253348 = x_106764; invoke(t253348, NM(291), SITE(162570), nullptr, uint32_t(0)); });
(void)({ const double t253349 = 1.0; set(x_106764, NM(30), Value(t253349), SITE(162571)); t253349; });
}
}
return undefined;
}
// ease11 153715
Value w18058(const Call& c) { (void)c;     Value x_106859 = c[0]; 
return Value((less(x_106859, Value(0.0), 2) ? 0.0 : (less(x_106859, Value(1.0), 3) ? 1.0 : ({ double t253522 = (num(x_106859) * num(x_106859)); (t253522 * (3.0 - (2.0 * num(x_106859)))); }))));
}
// function 154102
Value w18084(const Call& c) { (void)c;     Value v_107091 = c[0]; 
return Value((num(v_107091) / 255.0));
}
// hear 155372
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107785 = c[0]; Value bulb2_107786 = c[1]; 
Value Z7_107787 = (truthy(get(f3_107785, NM(62), SITE(165393))) ? null : get(self, NM(2513), SITE(165392))); Value cab3_107788 = ({ const Value t256249 = get(get(global(NM(5), SITE(165394)), NM(6), SITE(165395)), NM(18), SITE(165396)); ({ const Value t256250[] = {TX(5115)}; invoke(t256249, NM(2081), SITE(165397), t256250, uint32_t(1)); }); }); double y_107789 = (truthy(Z7_107787) ? Jround(num(({ Value t256254 = ({ Value t256251 = get(f3_107785, NM(8), SITE(165398)); add(t256251, element(Z7_107787, 1.0)); }); add(t256254, Value((truthy(cab3_107788) ? (-49.0) : (truthy(({ const Value t256253 = get(f3_107785, NM(260), SITE(165399)); !truthy(t256253) ? t256253 : ({ const Value t256252 = get(self, NM(1849), SITE(165400)); truthy(t256252) ? t256252 : Value(!truthy(get(f3_107785, NM(159), SITE(165401)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_107790 = (truthy(Z7_107787) ? Jround((num(({ Value t256255 = get(f3_107785, NM(7), SITE(165402)); add(t256255, element(Z7_107787, 0.0)); })) - 12.0)) : 0.0); Value at19_107791 = add(add(add(Value(y_107789), TX(254)), Value(r4_107790)), cab3_107788);
if ((!equal(get(self, NM(3855), SITE(165403)), at19_107791) || !truthy(call(G.speaks_5108, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t256256 = 0.0; set(self, NM(176), Value(t256256), SITE(165404)); t256256; });
}
(void)({ const Value t256257 = at19_107791; set(self, NM(3855), t256257, SITE(165405)); t256257; });
double low9_107792 = 0.0;
if (truthy(({ const Value t256259 = ({ const Value t256258 = Z7_107787; !truthy(t256258) ? t256258 : bulb2_107786; }); !truthy(t256259) ? t256259 : call(G.speaks_5108, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_107797 = 50.0; Value t_107798 = ({ const Value t256260 = get(self, NM(176), SITE(165406)); truthy(t256260) ? t256260 : Value(y_107789); }); Value end2_107799 = (truthy(cab3_107788) ? ({ const Value t256261 = get(self, NM(1595), SITE(165407)); ({ const Value t256262[] = {Value(0.0), Value(r4_107790)}; invoke(t256261, NM(1959), SITE(165408), t256262, uint32_t(2)); }); }) : (truthy(get(f3_107785, NM(159), SITE(165411))) ? ({ Value t256263 = get(f3_107785, NM(8), SITE(165409)); add(t256263, get(f3_107785, NM(159), SITE(165410))); }) : Value(1000000000.0)));
if ((less(t_107798, add(({ Value t256264 = get(f3_107785, NM(8), SITE(165412)); add(t256264, element(bulb2_107786, 1.0)); }), Value(3.0)), 0) && ({ Value t256266 = add(t_107798, Value(H7_107797)); less(t256266, Value((num(({ Value t256265 = get(f3_107785, NM(8), SITE(165413)); add(t256265, element(bulb2_107786, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_107792 = ({ double t256270 = Jround(num(add(({ Value t256267 = get(f3_107785, NM(8), SITE(165414)); add(t256267, element(bulb2_107786, 1.0)); }), Value(6.0)))); Jmax(t256270, (truthy(cab3_107788) ? Jround(num(({ Value t256269 = ({ Value t256268 = get(f3_107785, NM(8), SITE(165415)); add(t256268, element(Z7_107787, 1.0)); }); add(t256269, Value((truthy(get(f3_107785, NM(260), SITE(165416))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t256272 = low9_107792; !truthy(t256272) ? Value(t256272) : Value(({ double t256271 = (low9_107792 + H7_107797); (t256271 > (num(end2_107799) - 4.0)); })); }))) {
(void)(low9_107792 = 0.0);
}
}
}
if (truthy(low9_107792)) {
(void)({ const double t256273 = low9_107792; set(self, NM(176), Value(t256273), SITE(165417)); t256273; });
}
Value high4_107793 = ({ const bool t256279 = ((!truthy(get(f3_107785, NM(62), SITE(165418))) && !truthy(cab3_107788)) && !truthy(get(G.HUD_71, NM(551), SITE(165419)))); !t256279 ? Value(t256279) : ({ const bool t256278 = !truthy(get(self, NM(1849), SITE(165420))); t256278 ? Value(t256278) : ({ const Value t256277 = Z7_107787; !truthy(t256277) ? t256277 : Value(({ Value t256276 = add(({ const Value t256274 = get(self, NM(176), SITE(165421)); truthy(t256274) ? t256274 : Value(y_107789); }), Value(50.0)); less(t256276, Value((num(({ Value t256275 = get(f3_107785, NM(8), SITE(165422)); add(t256275, get(get(self, NM(103), SITE(165423)), NM(140), SITE(165424))); })) - 38.0)), 1); })); }); }); }); Value now4_107794 = add(({ Value t256281 = add(at19_107791, TX(254)); add(t256281, ({ const Value t256280 = get(self, NM(176), SITE(165425)); truthy(t256280) ? t256280 : Value(0.0); })); }), high4_107793);
if (equal(get(self, NM(3856), SITE(165426)), now4_107794)) {
return undefined;
}
(void)({ const Value t256282 = now4_107794; set(self, NM(3856), t256282, SITE(165427)); t256282; });
Value s2_107795 = get(({ const Value t256283 = global(NM(5), SITE(165428)); ({ const Value t256284[] = {TX(14083)}; invoke(t256283, NM(2574), SITE(165429), t256284, uint32_t(1)); }); }), NM(22), SITE(165430)); Value whole3_107796 = ({ const Value t256287 = high4_107793; truthy(t256287) ? t256287 : ({ const Value t256286 = ({ const Value t256285 = Z7_107787; !truthy(t256285) ? t256285 : cab3_107788; }); !truthy(t256286) ? t256286 : Value(!truthy(get(self, NM(176), SITE(165431)))); }); });
(void)({ const Value t256291 = (truthy(high4_107793) ? add(Value(Jround((({ Value t256289 = ({ Value t256288 = get(f3_107785, NM(8), SITE(165432)); add(t256288, get(f3_107785, NM(13), SITE(165433))); }); (num(t256289) - num(get(f3_107785, NM(1494), SITE(165434)))); }) - 1.0))), TX(8)) : (truthy(Z7_107787) ? add(({ const Value t256290 = get(self, NM(176), SITE(165435)); truthy(t256290) ? t256290 : Value(y_107789); }), TX(8)) : TX(2))); set(s2_107795, NM(13), t256291, SITE(165436)); t256291; });
(void)({ const Value t256293 = (truthy(({ const Value t256292 = Z7_107787; !truthy(t256292) ? t256292 : Value(!truthy(whole3_107796)); })) ? add(Value(Jround(((r4_107790 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_107795, NM(12), t256293, SITE(165437)); t256293; });
(void)({ const Value t256294 = (truthy(whole3_107796) ? TX(14111) : (truthy(Z7_107787) ? add(Value((r4_107790 - 12.0)), TX(8)) : TX(2))); set(s2_107795, NM(3857), t256294, SITE(165438)); t256294; });
(void)({ const Value t256297 = (truthy(({ const Value t256296 = Z7_107787; !truthy(t256296) ? t256296 : whole3_107796; })) ? (truthy(({ const Value t256295 = high4_107793; !truthy(t256295) ? t256295 : Value(less(global(NM(10), SITE(165439)), Value(680.0), 2)); })) ? TX(14112) : TX(14113)) : TX(2)); set(s2_107795, NM(3858), t256297, SITE(165440)); t256297; });
return undefined;
}
// own7 155680
Value w18240(const Call& c) { Globals& G = *now_; (void)c;     Value i_107875 = c[0]; 
Value v_107876 = element(call(G.all5_5148, undefined, nullptr, uint32_t(0)), i_107875);
return (equal(Value(kindOf(v_107876)), TX(523)) ? ({ const Value t256535[] = {v_107876}; call(G.clean2_5149, undefined, t256535, uint32_t(1)); }) : TX(2));
}
// bike 157326
Value w18385(const Call& c) { (void)c;     Value i_108375 = c[0]; 
Value q2_108376 = f5439(i_108375);
return Value((!!truthy(q2_108376) && less(get(q2_108376, NM(62), SITE(167123)), Value(1.0), 0)));
}
// count 157992
Value w18440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108707 = get(self, NM(2596), SITE(167984)); Value r4_108708 = ({ Value t258924; t258924 = get(({ const Value t258926 = ({ const Value t258925 = get(self, NM(60), SITE(167985)); invoke(t258925, NM(2528), SITE(167986), nullptr, uint32_t(0)); }); if (t258926.none()) goto L258923; get(t258926, NM(219), SITE(167987)); }), NM(2071), SITE(167988)); L258923: t258924; });
if (truthy(({ const Value t258932 = ({ const Value t258931 = ({ const bool t258927 = !truthy(r4_108708); t258927 ? Value(t258927) : get(self, NM(3932), SITE(167989)); }); truthy(t258931) ? t258931 : Value(!truthy(({ Value t258929; t258929 = ({ const Value t258930 = L5_108707; if (t258930.none()) goto L258928; get(t258930, NM(1751), SITE(167990)); }); L258928: t258929; }))); }); truthy(t258932) ? t258932 : get(L5_108707, NM(441), SITE(167991)); }))) {
return undefined;
}
Value me_108709 = ({ const Value t258933 = get(r4_108708, NM(855), SITE(167992)); ({ const Value t258934[] = {Value(function(w18441, "", 1, {}, 2))}; invoke(t258933, NM(208), SITE(167993), t258934, uint32_t(1)); }); }); Value he2_108710 = ({ const Value t258935 = get(r4_108708, NM(855), SITE(167994)); ({ const Value t258936[] = {Value(function(w18442, "", 1, {L5_108707}, 2))}; invoke(t258935, NM(208), SITE(167995), t258936, uint32_t(1)); }); });
if (truthy(({ const Value t258938 = ({ const Value t258937 = me_108709; !truthy(t258937) ? t258937 : he2_108710; }); !truthy(t258938) ? t258938 : Value(!truthy(get(he2_108710, NM(2073), SITE(167996)))); }))) {
{
(void)({ const bool t258939 = true; set(self, NM(3932), Value(t258939), SITE(167997)); t258939; });
({ const Value t258940 = get(self, NM(2424), SITE(167998)); const Value t258941 = Value((({ Value t258944 = get(me_108709, NM(1136), SITE(167999)); less(t258944, get(he2_108710, NM(1136), SITE(168000)), 0); }) ? 0.0 : 1.0)); const Value t258942 = element(t258940, t258941); const double t258943 = (num(t258942) + 1.0); put(t258940, t258941, Value(t258943)); t258943; });
}
}
return undefined;
}
// words 158185
Value w18463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259086 = c[0]; if (t259086.undef()) t259086 = get(self, NM(1392), SITE(168180)); Value n3_108744 = t259086; 
const Value t259087 = get(self, NM(60), SITE(168181)); needObject(t259087); Value S44_108745 = get(t259087, NM(846), SITE(168182)); Value pick7_108746 = get(t259087, NM(1128), SITE(168183));
if (truthy(get(n3_108744, NM(3933), SITE(168184)))) {
return made(SHAPE(2551), {({ const Value t259088 = pick7_108746; invoke(t259088, NM(478), SITE(168185), nullptr, uint32_t(0)); }), ({ const Value t259089 = pick7_108746; invoke(t259089, NM(1830), SITE(168186), nullptr, uint32_t(0)); }), ({ const Value t259091 = get(self, NM(2165), SITE(168187)); !t259091.none() ? t259091 : ({ const Value t259090 = pick7_108746; invoke(t259090, NM(2165), SITE(168188), nullptr, uint32_t(0)); }); }), get(S44_108745, NM(702), SITE(168189))});
}
double level2_108747 = num(({ const Value t259092 = n3_108744; ({ const Value t259093[] = {TX(3247)}; invoke(t259092, NM(3950), SITE(168190), t259093, uint32_t(1)); }); })); double rivals_108748 = num(({ const Value t259094 = n3_108744; ({ const Value t259095[] = {TX(14302)}; invoke(t259094, NM(3950), SITE(168191), t259095, uint32_t(1)); }); }));
return made(SHAPE(2551), {(equal(({ const Value t259096 = n3_108744; ({ const Value t259097[] = {TX(14303)}; invoke(t259096, NM(3950), SITE(168192), t259097, uint32_t(1)); }); }), TX(3354)) ? TX(3354) : TX(5138)), ({ const Value t259098 = n3_108744; ({ const Value t259099[] = {TX(14304)}; invoke(t259098, NM(3950), SITE(168193), t259099, uint32_t(1)); }); }), Value((truthy(({ const Value t259100 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t259101[] = {Value(rivals_108748)}; invoke(t259100, NM(443), SITE(168194), t259101, uint32_t(1)); }); })) ? rivals_108748 : 0.0)), Value((truthy(element(G.LEVELS3_4795, level2_108747)) ? level2_108747 : 0.0))});
}
// function 159097
Value w18545(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_109026 = num(c.fn->held_()[0]); const Value many4_109024 = c.fn->held_()[1]; const Value most2_109025 = c.fn->held_()[2]; const Value want_109023 = c.fn->held_()[3]; const Value S44_109027 = c.fn->held_()[4];  Value c3_109034 = c[0]; 
return Value(((((less(get(c3_109034, NM(110), SITE(169471)), Value(top3_109026), 2) && ({ double t260334 = ({ Value t260333 = get(self, NM(617), SITE(169472)); (num(t260333) - num(({ const Value t260332 = ({ Value t260331 = get(self, NM(3165), SITE(169473)); element(t260331, get(c3_109034, NM(80), SITE(169474))); }); !t260332.none() ? t260332 : Value((-99.0)); }))); }); (t260334 > G.AGAIN2_5313); })) && (({ Value t260337 = get(self, NM(174), SITE(169475)); (num(t260337) - num(({ const Value t260336 = ({ Value t260335 = get(self, NM(3979), SITE(169476)); element(t260335, get(c3_109034, NM(80), SITE(169477))); }); !t260336.none() ? t260336 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t260341 = get(c3_109034, NM(1173), SITE(169478)); !truthy(t260341) ? t260341 : Value((({ Value t260340 = get(self, NM(174), SITE(169479)); (num(t260340) - num(({ const Value t260339 = ({ Value t260338 = get(self, NM(2237), SITE(169480)); element(t260338, get(c3_109034, NM(1173), SITE(169481))); }); !t260339.none() ? t260339 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_109024) || ((less(get(c3_109034, NM(111), SITE(169482)), most2_109025, 2) && less(get(c3_109034, NM(111), SITE(169483)), Value((Jmin(num(want_109023), num(S44_109027)) - 2.0)), 3)) && ({ Value t260342 = get(c3_109034, NM(111), SITE(169484)); less(t260342, Value((less(want_109023, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 159503
Value w18628(const Call& c) { Globals& G = *now_; (void)c;     Value e_109231 = c[0]; 
return Value((({ double t261192 = ({ Value t261189 = ({ const Value t261187[] = {e_109231, TX(1946), TX(6775), TX(11731)}; call(G.at16_5322, undefined, t261187, uint32_t(4)); }); (num(t261189) * num(({ Value t261188 = get(e_109231, NM(607), SITE(170239)); add(t261188, Value((0.8 * num(get(e_109231, NM(426), SITE(170240)))))); }))); }); (t261192 * num(add(Value(0.25), ({ const Value t261190 = e_109231; ({ const Value t261191[] = {Value(35.0), Value(130.0)}; invoke(t261190, NM(678), SITE(170241), t261191, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159531
Value w18653(const Call& c) { Globals& G = *now_; (void)c;     Value e_109256 = c[0]; 
return Value(({ double t261385 = ({ double t261382 = ({ Value t261379 = ({ const Value t261377[] = {e_109256, TX(12801), TX(14443), TX(14441), TX(1948)}; call(G.at16_5322, undefined, t261377, uint32_t(5)); }); (num(t261379) * (truthy(({ const Value t261378 = get(e_109256, NM(1441), SITE(170336)); truthy(t261378) ? t261378 : Value(less(get(e_109256, NM(489), SITE(170337)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t261382 * num(({ Value t261381 = ({ Value t261380 = get(e_109256, NM(607), SITE(170338)); add(t261380, get(e_109256, NM(426), SITE(170339))); }); add(t261381, Value((0.5 * num(get(e_109256, NM(576), SITE(170340)))))); }))); }); (t261385 * num(({ const Value t261383 = e_109256; ({ const Value t261384[] = {Value(95.0), Value(255.0)}; invoke(t261383, NM(678), SITE(170341), t261384, uint32_t(2)); }); }))); }));
}
// function 159542
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_109267 = c[0]; 
return Value((({ double t261457 = ({ Value t261454 = ({ const Value t261451 = e_109267; ({ const Value t261452[] = {TX(646)}; invoke(t261451, NM(81), SITE(170371), t261452, uint32_t(1)); }); }); (num(t261454) * (truthy(({ const Value t261453[] = {e_109267, TX(2246), TX(494)}; call(G.at16_5322, undefined, t261453, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t261457 * num(({ const Value t261455 = e_109267; ({ const Value t261456[] = {Value((-3.0)), Value(3.0)}; invoke(t261455, NM(651), SITE(170372), t261456, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159615
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109334 = c[0]; 
return Value((({ Value t261907 = ({ Value t261905 = ({ const Value t261893[] = {e_109334, TX(14455)}; call(G.at16_5322, undefined, t261893, uint32_t(2)); }); add(t261905, ({ const Value t261904 = ({ const Value t261901 = ({ const Value t261898 = ({ const Value t261894 = e_109334; ({ const Value t261895[] = {TX(14466), Value(600.0)}; invoke(t261894, NM(2415), SITE(170576), t261895, uint32_t(2)); }); }); truthy(t261898) ? t261898 : ({ const Value t261896 = e_109334; ({ const Value t261897[] = {TX(14467), Value(600.0)}; invoke(t261896, NM(2415), SITE(170577), t261897, uint32_t(2)); }); }); }); truthy(t261901) ? t261901 : ({ const Value t261899 = e_109334; ({ const Value t261900[] = {TX(13231), Value(600.0)}; invoke(t261899, NM(2415), SITE(170578), t261900, uint32_t(2)); }); }); }); truthy(t261904) ? t261904 : ({ const Value t261902 = e_109334; ({ const Value t261903[] = {TX(13227), Value(500.0)}; invoke(t261902, NM(2415), SITE(170579), t261903, uint32_t(2)); }); }); })); }); (num(t261907) * num(({ const Value t261906[] = {e_109334, Value(1.0), Value(2.6)}; call(G.airy_5327, undefined, t261906, uint32_t(3)); }))); }) * 0.9));
}
// function 159841
Value w18893(const Call& c) { (void)c;     Value e_109504 = c[0]; 
return Value((({ double t262914 = ({ double t262913 = ({ Value t262910 = ({ const bool t262908 = equal(get(e_109504, NM(650), SITE(171074)), TX(14450)); t262908 ? Value(t262908) : Value((0.8 * double(equal(get(e_109504, NM(650), SITE(171075)), TX(14465))))); }); (num(t262910) * ({ double t262909 = (num(get(e_109504, NM(426), SITE(171076))) * 2.2); (t262909 + (0.5 * num(get(e_109504, NM(607), SITE(171077))))); })); }); (t262913 * num(({ const Value t262911 = e_109504; ({ const Value t262912[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t262911, NM(678), SITE(171078), t262912, uint32_t(3)); }); }))); }); (t262914 * double(less(get(e_109504, NM(490), SITE(171079)), Value(14.0), 1))); }) * 1.6));
}
// function 160010
Value w18981(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_109617 = c.fn->held_()[0]; const Value r4_109618 = c.fn->held_()[1];  Value i_109619 = c[0]; 
return Value((equal(get(i_109619, NM(478), SITE(171507)), what_109617) && less(Value(({ double t263611 = ({ Value t263610 = get(i_109619, NM(103), SITE(171508)); (num(t263610) - num(get(self, NM(1911), SITE(171509)))); }); Jhypot(t263611, num(get(i_109619, NM(493), SITE(171510)))); })), r4_109618, 0)));
}
// function 160357
Value w19029(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_109815 = c[0]; 
return Value((equal(get(i_109815, NM(478), SITE(172180)), TX(765)) && (({ double t264305 = ({ Value t264304 = get(i_109815, NM(103), SITE(172181)); (num(t264304) - num(get(self, NM(1911), SITE(172182)))); }); Jhypot(t264305, num(get(i_109815, NM(493), SITE(172183)))); }) < 1500.0)));
}
// function 161461
Value w19141(const Call& c) { (void)c;   const Value b_110258 = c.fn->held_()[0];  Value q2_110269 = c[0]; 
return Value(({ Value t266035 = element(q2_110269, 0.0); equal(t266035, get(b_110258, NM(152), SITE(173879))); }));
}
// function 162234
Value w19273(const Call& c) { (void)c;     Value c2_110698 = c[0]; 
return (equal(Value(kindOf(c2_110698)), TX(1960)) ? c2_110698 : get(c2_110698, NM(80), SITE(174926)));
}
// function 163527
Value w19370(const Call& c) { (void)c;     Value h4_111246 = c[0]; 
return ({ const Value t268995 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t268996[] = {Value(function(w19371, "", 1, {h4_111246}, 2))}; invoke(t268995, NM(16), SITE(176353), t268996, uint32_t(1)); }); });
}
// slow 163746
Value w19408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111328 = c[0]; Value i_111329 = c[1]; 
Value h4_111330 = get(self, NM(501), SITE(176652)); Value dry6_111331 = get(self, NM(628), SITE(176653));
return ({ const Value t269338[] = {g_111328, get(self, NM(640), SITE(176654)), made(SHAPE(2680), {i_111329, (truthy(dry6_111331) ? null : Value(function(w19409, "", 1, {self}, 2))), (truthy(dry6_111331) ? Value(0.0) : ({ const Value t269339 = get(h4_111330, NM(578), SITE(176655)); truthy(t269339) ? t269339 : Value(0.0); })), (truthy(dry6_111331) ? Value(0.0) : ({ const Value t269340 = get(h4_111330, NM(2017), SITE(176656)); truthy(t269340) ? t269340 : Value(0.0); }))})}; call(G.slowed_8174, undefined, t269338, uint32_t(3)); });
}
// P15 164311
Value f19484(Value q2_111858, Value y_111859, Value finish2_111815, double m3_111835, double foot8_111834, Value box11_111819, Value K2_111817, Value s2_111821, Value k_111816) { 
return listed({({ Value t270432 = f19478(finish2_111815, box11_111819, K2_111817, s2_111821, k_111816); add(t270432, Value((num(q2_111858) * m3_111835))); }), Value((foot8_111834 - (num(y_111859) * m3_111835)))});
}
// ways 164926
Value w19536(const Call& c) { (void)c;     const Value t270799 = c[0]; needObject(t270799); Value n3_112065 = get(t270799, NM(126), SITE(177915)); Value hard_112066 = get(t270799, NM(203), SITE(177916)); 
return (!truthy(n3_112065) ? TX(14655) : glue({n3_112065, TX(67), (less(n3_112065, Value(1.0), 1) ? TX(14656) : TX(1234)), ((equal(hard_112066, null) || equal(hard_112066, ({ 0.0; undefined; }))) ? TX(2) : (truthy(hard_112066) ? glue({TX(2834), hard_112066, TX(14657)}) : TX(14658)))}));
}
// wake4 165900
Value w19607(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_112443 = c[0]; Value dy_112444 = c[1]; Value t272030 = c[2]; if (t272030.undef()) t272030 = Value(false); Value big4_112445 = t272030; 
return Value(((less(gap3_112443, Value(0.0), 0) || less(gap3_112443, Value(45.0), 1)) ? 0.0 : ({ double t272034 = ({ double t272032 = (truthy(big4_112445) ? 0.42 : 0.32); (t272032 * std::exp(({ double t272031 = (-num(gap3_112443)); (t272031 / (truthy(big4_112445) ? 16.0 : 9.0)); }))); }); (t272034 * num(({ const Value t272033[] = {Value(((1.7 - std::fabs(num(dy_112444))) / 0.9))}; call(G.clamp30_5499, undefined, t272033, uint32_t(1)); }))); })));
}
// clamp34 166425
Value w19654(const Call& c) { (void)c;     Value x_112649 = c[0]; Value t272870 = c[1]; if (t272870.undef()) t272870 = Value(0.0); Value a2_112650 = t272870; Value t272871 = c[2]; if (t272871.undef()) t272871 = Value(1.0); Value b_112651 = t272871; 
return (less(x_112649, a2_112650, 0) ? a2_112650 : (less(x_112649, b_112651, 1) ? b_112651 : x_112649));
}
// event 166989
Value w19715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_112805 = c[0]; Value a2_112806 = c[1]; Value b_112807 = c[2]; 
(void)({ const Value t273528 = get(self, NM(2201), SITE(180716)); ({ const Value t273529[] = {e_112805, a2_112806, b_112807}; invoke(t273528, NM(2239), SITE(180717), t273529, uint32_t(3)); }); });
(void)({ const Value t273530 = get(self, NM(1452), SITE(180718)); ({ const Value t273531[] = {e_112805, a2_112806, b_112807}; invoke(t273530, NM(2239), SITE(180719), t273531, uint32_t(3)); }); });
return undefined;
}
// pic2 168315
Value w19831(const Call& c) { (void)c;     Value n3_113477 = c[0]; Value name_113478 = c[1]; Value t275693 = c[2]; if (t275693.undef()) t275693 = TX(2); Value more8_113479 = t275693; 
return glue({TX(14768), n3_113477, TX(14769), (truthy(name_113478) ? glue({TX(14770), name_113478, TX(14771)}) : TX(2)), more8_113479, TX(14772)});
}
// function 168877
Value w19893(const Call& c) { (void)c;     Value a2_113729 = c[0]; 
return listed({element(a2_113729, 0.0), element(a2_113729, 2.0)});
}
// send 169287
Value w19944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113874 = c[0]; Value w_113875 = c[1]; 
(void)({ const Value t276906 = s2_113874; set(self, NM(103), t276906, SITE(184287)); t276906; });
(void)({ const Value t276907 = w_113875; set(self, NM(4), t276907, SITE(184288)); t276907; });
const Value t276908 = listOf(get(self, NM(2318), SITE(184289))); Value a2_113876 = element(t276908, 0.0); Value b_113877 = element(t276908, 1.0); bool quiet4_113878 = (less(s2_113874, Value(0.03), 0) && less(w_113875, Value(0.03), 0)); Value n3_113879 = ({ const Value t276909 = global(NM(218), SITE(184290)); invoke(t276909, NM(219), SITE(184291), nullptr, uint32_t(0)); });
if (((quiet4_113878 && !truthy(a2_113876)) && !truthy(b_113877))) {
return undefined;
}
bool moved2_113880 = ((std::fabs((num(s2_113874) - num(a2_113876))) > 0.04) || (std::fabs((num(w_113875) - num(b_113877))) > 0.04));
if ((quiet4_113878 ? false : ((num(n3_113879) - num(get(self, NM(152), SITE(184292)))) < (moved2_113880 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t276910 = n3_113879; set(self, NM(152), t276910, SITE(184293)); t276910; });
(void)({ const Value t276911 = (quiet4_113878 ? listed({Value(0.0), Value(0.0)}) : listed({s2_113874, w_113875})); set(self, NM(2318), t276911, SITE(184294)); t276911; });
if (truthy(get(self, NM(3849), SITE(184295)))) {
{
{ try {
(void)({ const Value t276913 = get(self, NM(3849), SITE(184296)); ({ const Value t276914[] = {listed({(quiet4_113878 ? Value(0.0) : s2_113874), (quiet4_113878 ? Value(0.0) : w_113875)})}; invoke(t276913, NM(2804), SITE(184297), t276914, uint32_t(1)); }); });
}
 catch (Thrown& t276912) { (void)t276912; 
} }
return undefined;
}
}
Value m3_113881 = ({ Value t276916; t276916 = ({ const Value t276918 = ({ const Value t276917 = get(self, NM(969), SITE(184298)); invoke(t276917, NM(208), SITE(184299), nullptr, uint32_t(0)); }); if (t276918.none()) goto L276915; get(t276918, NM(4279), SITE(184300)); }); L276915: t276916; });
{ try {
if (quiet4_113878) {
(void)({ Value t276921; t276921 = ({ const Value t276924 = ({ const Value t276922 = m3_113881; if (t276922.none()) goto L276920; const Value t276923 = get(t276922, NM(2648), SITE(184301)); if (t276923.none()) goto L276920; call(t276923, t276922, nullptr, uint32_t(0)); }); if (t276924.none()) goto L276920; const Value t276925 = get(t276924, NM(2815), SITE(184302)); if (t276925.none()) goto L276920; ({ const Value t276926[] = {Value(function(w19945, "", 0, {}, 2))}; call(t276925, t276924, t276926, uint32_t(1)); }); }); L276920: t276921; });
} else {
(void)({ Value t276928; t276928 = ({ const Value t276932 = ({ const Value t276929 = m3_113881; if (t276929.none()) goto L276927; const Value t276930 = get(t276929, NM(4280), SITE(184303)); if (t276930.none()) goto L276927; ({ const Value t276931[] = {TX(14897), made(SHAPE(2773), {Value(190.0), s2_113874, w_113875})}; call(t276930, t276929, t276931, uint32_t(2)); }); }); if (t276932.none()) goto L276927; const Value t276933 = get(t276932, NM(2815), SITE(184304)); if (t276933.none()) goto L276927; ({ const Value t276934[] = {Value(function(w19946, "", 0, {}, 2))}; call(t276933, t276932, t276934, uint32_t(1)); }); }); L276927: t276928; });
}
}
 catch (Thrown& t276919) { (void)t276919; 
} }
return undefined;
}
// function 169497
Value w19955(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_113925 = c.fn->held_()[0];  Value p_113926 = c[0]; 
Value e_113927 = ({ const Value t277077[] = {p_113926}; call(p0_113925, undefined, t277077, uint32_t(1)); });
{ double k_113928 = 0.0;
for (; truthy(({ const bool t277082 = (k_113928 < 24.0); !t277082 ? Value(t277082) : ({ const Value t277081 = ({ const Value t277079 = G.NOT_5614; ({ const Value t277080[] = {Value(toStr(element(e_113927, 0.0)))}; invoke(t277079, NM(72), SITE(184400), t277080, uint32_t(1)); }); }); truthy(t277081) ? t277081 : Value(equal(Value(kindOf(element(e_113927, 0.0))), TX(1960))); }); })); (k_113928 = (k_113928 + 1.0))) {
(void)(e_113927 = ({ const Value t277083[] = {p_113926}; call(p0_113925, undefined, t277083, uint32_t(1)); }));
} }
return (truthy(({ const Value t277086 = ({ const Value t277084 = G.NOT_5614; ({ const Value t277085[] = {Value(toStr(element(e_113927, 0.0)))}; invoke(t277084, NM(72), SITE(184401), t277085, uint32_t(1)); }); }); truthy(t277086) ? t277086 : Value(equal(Value(kindOf(element(e_113927, 0.0))), TX(1960))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_113927);
}
// act 171189
Value w20089(const Call& c) { (void)c;     Value x_114334 = c[0]; Value k_114335 = c[1]; 
(void)({ const double t278306 = 1.0; set(get(x_114334, NM(116), SITE(185895)), NM(2205), Value(t278306), SITE(185896)); t278306; });
if (equal(k_114335, TX(13068))) {
(void)({ const double t278307 = 1.0; set(get(x_114334, NM(116), SITE(185897)), NM(150), Value(t278307), SITE(185898)); t278307; });
}
return undefined;
}
// none 171648
Value w20221(const Call& c) { (void)c;     Value x_114458 = c[0]; Value D11_114459 = c[1]; 
(void)({ const Value t278402 = TX(2593); set(get(get(x_114458, NM(103), SITE(186043)), NM(2196), SITE(186044)), NM(101), t278402, SITE(186045)); t278402; });
(void)({ const double t278403 = 1.0; set(get(x_114458, NM(116), SITE(186046)), NM(2214), Value(t278403), SITE(186047)); t278403; });
(void)({ const Value t278404 = D11_114459; ({ const Value t278405[] = {get(x_114458, NM(103), SITE(186048))}; invoke(t278404, NM(2728), SITE(186049), t278405, uint32_t(1)); }); });
return TX(15668);
}
// lines 171745
Value w20247(const Call& c) { Globals& G = *now_; (void)c;     Value x_114493 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_114493, NM(116), SITE(186108)), NM(2194), SITE(186109)), TX(3232)) ? TX(15782) : (truthy(({ const Value t278435[] = {x_114493}; call(G.told2_5662, undefined, t278435, uint32_t(1)); })) ? TX(15783) : TX(15784)))}), listed({TX(3233), TX(15785), TX(15786)}), listed({TX(2), (truthy(get(get(x_114493, NM(116), SITE(186110)), NM(4302), SITE(186111))) ? TX(15787) : TX(15788))}), listed({TX(2678), (equal(get(get(x_114493, NM(116), SITE(186114)), NM(4302), SITE(186115)), TX(3990)) ? TX(15789) : (equal(get(get(x_114493, NM(116), SITE(186112)), NM(4302), SITE(186113)), TX(15461)) ? TX(15790) : TX(15791))), TX(15792)})});
}
// lines 171801
Value w20270(const Call& c) { (void)c;      
return listed({listed({TX(3880), TX(15862), TX(14946)}), listed({TX(15863), TX(15864), TX(15865)}), listed({TX(2), TX(15866)}), listed({TX(15863), TX(15867), TX(15868)})});
}
// own8 172772
Value w20419(const Call& c) { (void)c;     Value s2_114756 = c[0]; Value id_114757 = c[1]; 
return ({ const Value t278797 = get(s2_114756, NM(1508), SITE(186439)); ({ const Value t278798[] = {Value(function(w20420, "", 1, {id_114757}, 2))}; invoke(t278797, NM(208), SITE(186440), t278798, uint32_t(1)); }); });
}
// fit2 173309
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114895 = c[0]; Value c2_114896 = c[1]; 
return ({ const Value t279068 = ({ const Value t279067 = ({ const Value t279066[] = {s2_114895, c2_114896}; call(G.ready6_5817, undefined, t279066, uint32_t(2)); }); !truthy(t279067) ? t279067 : Value(!truthy(get(c2_114896, NM(2145), SITE(186632)))); }); !truthy(t279068) ? t279068 : Value(!truthy(get(c2_114896, NM(2321), SITE(186633)))); });
}
// function 173501
Value w20602(const Call& c) { (void)c;   const Value id_114984 = c.fn->held_()[0];  Value x_114992 = c[0]; 
return Value(({ Value t279290 = get(x_114992, NM(80), SITE(186815)); equal(t279290, Value(num(id_114984))); }));
}
// function 173530
Value w20608(const Call& c) { (void)c;   const Value f3_115001 = c.fn->held_()[0];  Value y_115003 = c[0]; 
return Value(equal(get(y_115003, NM(116), SITE(186851)), f3_115001));
}
// mixJob 174256
Value w20691(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115246 = c[0]; Value c2_115247 = c[1]; Value who3_115248 = c[2]; 
return made(SHAPE(2828), {(equal(who3_115248, TX(3153)) ? Value(0.0) : ({ const Value t280376[] = {Value((1.6 * num(get(element(G.HANDS_5750, who3_115248), NM(1715), SITE(187630)))))}; call(G.round52_5706, undefined, t280376, uint32_t(1)); })), (equal(who3_115248, TX(3153)) ? (truthy(({ Value t280379; t280379 = ({ const Value t280380 = c2_115247; if (t280380.none()) goto L280378; get(t280380, NM(2050), SITE(187632)); }); L280378: t280379; })) ? Value(0.03) : ({ const Value t280377[] = {Value((0.4 * (1.0 - (num(get(s2_115246, NM(260), SITE(187631))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp40_5701, undefined, t280377, uint32_t(3)); })) : Value((equal(who3_115248, TX(3159)) ? 0.01 : 0.2)))});
}
// function 175537
Value w20843(const Call& c) { (void)c;     Value x_115567 = c[0]; 
return get(get(x_115567, NM(806), SITE(188929)), NM(781), SITE(188930));
}
// function 175612
Value w20904(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115661 = c.fn->held_()[0];  Value v_115669 = c[0]; 
return ({ const Value t282032[] = {glue({TX(16694), ({ const Value t282033[] = {v_115669}; call(G.money_5705, undefined, t282033, uint32_t(1)); })}), listed({TX(3343), v_115669}), made(SHAPE(2841), {v_115669, glue({TX(16695), ({ const Value t282034[] = {Value((num(v_115669) * 1.12))}; call(G.money_5705, undefined, t282034, uint32_t(1)); }), TX(2883)}), (({ Value t282036 = get(get(s2_115661, NM(2142), SITE(189324)), NM(4326), SITE(189325)); less(t282036, ({ const Value t282035[] = {s2_115661}; call(G.stamp2_5819, undefined, t282035, uint32_t(1)); }), 1); }) ? TX(16089) : TX(2))})}; call(G.ch_5962, undefined, t282032, uint32_t(3)); });
}
// known 175665
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115705 = c[0]; 
return ({ const Value t282076 = G.TALE_5974; ({ const Value t282077[] = {s2_115705}; invoke(t282076, NM(817), SITE(189365), t282077, uint32_t(1)); }); });
}
// STORIES 177305
Value w21139(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6112;
}
// under 177326
Value w21160(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6079;
}
// on5 177465
Value w21176(const Call& c) { (void)c;     Value t_116269 = c[0]; Value a2_116270 = c[1]; Value b_116271 = c[2]; 
return Value((less(t_116269, a2_116270, 3) && less(t_116269, b_116271, 0)));
}
// under9 177636
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p_116318 = c[0]; Value t283745 = c[1]; if (t283745.undef()) t283745 = Value(object()); Value s2_116319 = t283745; 
(void)({ const Value t283746 = p_116318; ({ const Value t283747[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t283746, NM(239), SITE(191137), t283747, uint32_t(3)); }); });
(void)({ const Value t283748 = p_116318; ({ const Value t283749[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12113)}; invoke(t283748, NM(61), SITE(191138), t283749, uint32_t(5)); }); });
for (Walk t283750(listed({Value(0.12), Value(0.62)})); t283750.next();) { Value a2_116321 = t283750.now();
(void)({ const Value t283751 = p_116318; ({ const Value t283752[] = {a2_116321, Value(0.05), Value(0.05), G.IRON_6068}; invoke(t283751, NM(171), SITE(191139), t283752, uint32_t(4)); }); });
}
Value c2_116320 = ({ const Value t283753 = get(s2_116319, NM(186), SITE(191140)); truthy(t283753) ? t283753 : TX(16843); });
(void)({ const Value t283754 = p_116318; ({ const Value t283755[] = {TX(16844), ({ const Value t283756 = p_116318; ({ const Value t283757[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16845)}), listed({Value(1.0), c2_116320})}; invoke(t283756, NM(127), SITE(191141), t283757, uint32_t(6)); }); })}; invoke(t283754, NM(550), SITE(191142), t283755, uint32_t(2)); }); });
(void)({ const Value t283758[] = {p_116318, listed({TX(16846), TX(16847), TX(16848)})}; call(G.folds_6077, undefined, t283758, uint32_t(2)); });
if (truthy(get(s2_116319, NM(167), SITE(191143)))) {
(void)({ const Value t283759 = p_116318; ({ const Value t283760[] = {Value(0.4), Value(0.4), Value(function(w21193, "", 1, {s2_116319}, 2)), Value((-0.05))}; invoke(t283759, NM(664), SITE(191144), t283760, uint32_t(4)); }); });
}
return undefined;
}
// mowed 179308
Value w21444(const Call& c) { (void)c;     Value p_116875 = c[0]; Value t_116876 = c[1]; Value run9_116877 = c[2]; 
(void)({ const Value t285268 = p_116875; ({ const Value t285269[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t285268, NM(239), SITE(192263), t285269, uint32_t(3)); }); });
double j_116878 = (truthy(run9_116877) ? (std::sin((num(t_116876) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285270 = p_116875; ({ const Value t285271[] = {Value(0.0), Value(j_116878), Value(function(w21445, "", 1, {}, 2))}; invoke(t285270, NM(664), SITE(192264), t285271, uint32_t(3)); }); });
return undefined;
}
// function 180237
Value w21567(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_117145 = c.fn->held_()[0]; const bool truck3_117157 = truthy(c.fn->held_()[1]);  Value p3_117179 = c[0]; 
(void)({ const Value t286138 = p3_117179; ({ const Value t286139[] = {Value(0.0), Value(0.06), Value(0.012), TX(1900)}; invoke(t286138, NM(171), SITE(192867), t286139, uint32_t(4)); }); });
Value D11_117180 = get(get(shop2_117145, NM(806), SITE(192868)), NM(2145), SITE(192869));
if (truck3_117157) {
{
(void)({ const Value t286140 = p3_117179; ({ const Value t286141[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(4131), G.INK14_6190, Value(0.01)}; invoke(t286140, NM(61), SITE(192870), t286141, uint32_t(7)); }); });
(void)({ const Value t286142 = p3_117179; ({ const Value t286143[] = {TX(17126), Value(0.0), Value((-0.07)), Value(0.045), TX(17127)}; invoke(t286142, NM(174), SITE(192871), t286143, uint32_t(5)); }); });
}
} else {
if (equal(D11_117180, TX(2747))) {
{
(void)({ const Value t286144 = p3_117179; ({ const Value t286145[] = {TX(17128), TX(17129), G.INK14_6190, Value(0.008)}; invoke(t286144, NM(550), SITE(192872), t286145, uint32_t(4)); }); });
(void)({ const Value t286146 = p3_117179; ({ const Value t286147[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6190, Value(0.02)}; invoke(t286146, NM(61), SITE(192873), t286147, uint32_t(7)); }); });
(void)({ const Value t286148 = p3_117179; ({ const Value t286149[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1927), G.INK14_6190, Value(0.02)}; invoke(t286148, NM(61), SITE(192874), t286149, uint32_t(7)); }); });
}
} else {
if (equal(D11_117180, TX(4698))) {
{
(void)({ const Value t286150 = p3_117179; ({ const Value t286151[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1864), Value(0.014)}; invoke(t286150, NM(117), SITE(192875), t286151, uint32_t(3)); }); });
(void)({ const Value t286152 = p3_117179; ({ const Value t286153[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(17130), G.INK14_6190, Value(0.012)}; invoke(t286152, NM(61), SITE(192876), t286153, uint32_t(7)); }); });
(void)({ const Value t286154 = p3_117179; ({ const Value t286155[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1937), G.INK14_6190, Value(0.004)}; invoke(t286154, NM(61), SITE(192877), t286155, uint32_t(7)); }); });
(void)({ const Value t286156 = p3_117179; ({ const Value t286157[] = {TX(17131), Value(0.0), Value((-0.238)), Value(0.045), TX(1913)}; invoke(t286156, NM(174), SITE(192878), t286157, uint32_t(5)); }); });
}
} else {
(void)({ const Value t286158[] = {p3_117179}; call(G.shadesOn_6198, undefined, t286158, uint32_t(1)); });
}
}
}
return undefined;
}
// function 180566
Value w21621(const Call& c) { (void)c;   const Value G22_117345 = c.fn->held_()[0];  Value q2_117355 = c[0]; 
return Value((({ Value t286646 = element(q2_117355, 0.0); less(t286646, get(G22_117345, NM(166), SITE(193171)), 0); }) && less(element(q2_117355, 1.0), Value(0.6), 1)));
}
// function 180568
Value w21622(const Call& c) { (void)c;     Value a3_117356 = c[0]; Value b_117357 = c[1]; 
return (({ Value t286647 = element(b_117357, 0.0); less(t286647, element(a3_117356, 0.0), 1); }) ? b_117357 : a3_117356);
}
// bow3 181116
Value w21676(const Call& c) { Globals& G = *now_; (void)c;     Value p_117477 = c[0]; Value t286867 = c[1]; if (t286867.undef()) t286867 = Value(1.0); Value s2_117478 = t286867; 
for (Walk t286868(listed({Value((-1.0)), Value(1.0)})); t286868.next();) { Value d_117479 = t286868.now();
{
(void)({ const Value t286869 = p_117477; ({ const Value t286870[] = {glue({TX(1918), Value(((num(d_117479) * 0.07) * num(s2_117478))), TX(67), Value((0.09 * num(s2_117478))), TX(67), Value(((num(d_117479) * 0.13) * num(s2_117478))), TX(67), Value((0.05 * num(s2_117478))), TX(393), Value(((num(d_117479) * 0.14) * num(s2_117478))), TX(67), Value(((-0.03) * num(s2_117478))), TX(17223)}), TX(17130), G.INK14_6190, Value(0.005)}; invoke(t286869, NM(550), SITE(193293), t286870, uint32_t(4)); }); });
(void)({ const Value t286871 = p_117477; ({ const Value t286872[] = {glue({TX(1918), Value(((num(d_117479) * 0.03) * num(s2_117478))), TX(67), Value(((-0.08) * num(s2_117478))), TX(67), Value(((num(d_117479) * 0.08) * num(s2_117478))), TX(67), Value(((-0.13) * num(s2_117478))), TX(473), Value(((num(d_117479) * 0.045) * num(s2_117478))), TX(67), Value(((-0.14) * num(s2_117478))), TX(393), Value(((num(d_117479) * 0.01) * num(s2_117478))), TX(67), Value(((-0.07) * num(s2_117478))), TX(17223)}), TX(17224), G.INK14_6190, Value(0.004)}; invoke(t286871, NM(550), SITE(193294), t286872, uint32_t(4)); }); });
}
}
(void)({ const Value t286873 = p_117477; ({ const Value t286874[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_117478))), TX(17225), G.INK14_6190, Value(0.004)}; invoke(t286873, NM(171), SITE(193295), t286874, uint32_t(6)); }); });
return undefined;
}
// function 182127
Value w21731(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117622 = c[0]; 
const Value t287078 = c2_117622; needObject(t287078); Value P15_117623 = get(t287078, NM(876), SITE(193448)); Value w_117624 = ({ const Value t287079[] = {TX(3157), get(P15_117623, NM(715), SITE(193449))}; construct(G.Way2_6032, t287079, uint32_t(2)); });
(void)({ const Value t287084 = ({ const Value t287082 = ({ const Value t287080 = w_117624; ({ const Value t287081[] = {Value(1.0)}; invoke(t287080, NM(169), SITE(193450), t287081, uint32_t(1)); }); }); ({ const Value t287083[] = {TX(1382), Value(1.4)}; invoke(t287082, NM(1131), SITE(193451), t287083, uint32_t(2)); }); }); ({ const Value t287085[] = {Value((num(get(P15_117623, NM(61), SITE(193452))) - 0.28))}; invoke(t287084, NM(1127), SITE(193453), t287085, uint32_t(1)); }); });
Value t1_117625 = get(w_117624, NM(174), SITE(193454));
(void)({ const Value t287090 = ({ const Value t287088 = ({ const Value t287086 = w_117624; ({ const Value t287087[] = {Value(1.0)}; invoke(t287086, NM(169), SITE(193455), t287087, uint32_t(1)); }); }); ({ const Value t287089[] = {TX(1209), Value(1.2)}; invoke(t287088, NM(1131), SITE(193456), t287089, uint32_t(2)); }); }); ({ const Value t287091[] = {TX(17229), Value(0.9)}; invoke(t287090, NM(1131), SITE(193457), t287091, uint32_t(2)); }); });
double hit3_117626 = (num(get(w_117624, NM(174), SITE(193458))) - 0.3);
(void)({ const Value t287098 = ({ const Value t287096 = ({ const Value t287094 = ({ const Value t287092 = w_117624; ({ const Value t287093[] = {TX(1209), Value(2.0)}; invoke(t287092, NM(1131), SITE(193459), t287093, uint32_t(2)); }); }); ({ const Value t287095[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(2933), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t287094, NM(1131), SITE(193460), t287095, uint32_t(3)); }); }); ({ const Value t287097[] = {get(P15_117623, NM(715), SITE(193461))}; invoke(t287096, NM(1127), SITE(193462), t287097, uint32_t(1)); }); }); invoke(t287098, NM(101), SITE(193463), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117624, NM(174), SITE(193464)), listed({listed({Value((num(t1_117625) - 0.6)), TX(3157), TX(17230)}), listed({Value((hit3_117626 + 0.8)), TX(3157), TX(17231)})}), listed({listed({Value(hit3_117626), TX(4245), Value((-3.0)), Value(0.8)}), listed({Value((hit3_117626 + 0.02)), TX(17232), Value(0.0), Value(0.8)})}), Value(function(w21732, "at", 1, {w_117624, Value(hit3_117626)}, 0))});
}
// at 182268
Value w21776(const Call& c) { (void)c;   const Value w_117745 = c.fn->held_()[0]; const Value k_117748 = c.fn->held_()[1]; const Value t0_117749 = c.fn->held_()[2]; const double a2_117746 = num(c.fn->held_()[3]); const Value P15_117744 = c.fn->held_()[4]; const Value h4_117747 = c.fn->held_()[5];  Value t_117751 = c[0]; 
Value m3_117752 = ({ const Value t287381 = w_117745; ({ const Value t287382[] = {t_117751}; invoke(t287381, NM(81), SITE(193708), t287382, uint32_t(1)); }); }); Value q2_117753 = ({ const Value t287383 = k_117748; ({ const Value t287384[] = {t_117751}; invoke(t287383, NM(81), SITE(193709), t287384, uint32_t(1)); }); }); Value front7_117754 = (truthy(m3_117752) ? (less(t_117751, t0_117749, 0) ? get(m3_117752, NM(7), SITE(193710)) : Value(a2_117746)) : Value(a2_117746)); Value gone2_117755 = (truthy(({ const Value t287386 = q2_117753; !truthy(t287386) ? t287386 : Value(less(t_117751, Value(({ Value t287385 = get(k_117748, NM(174), SITE(193713)); (num(t287385) - (((a2_117746 - num(get(P15_117744, NM(12), SITE(193714)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_117753, NM(7), SITE(193711)) : Value((less(t_117751, Value((num(get(k_117748, NM(174), SITE(193712))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2988), {({ const Value t287387 = h4_117747; ({ const Value t287388[] = {t_117751}; invoke(t287387, NM(81), SITE(193715), t287388, uint32_t(1)); }); }), listed({({ const Value t287390 = m3_117752; !truthy(t287390) ? t287390 : ({ Obj* t287389 = object(4); copyInto(t287389, m3_117752); t287389->put(NM(84), TX(1074)); t287389->put(NM(512), TX(4164)); t287389->put(NM(400), Value(1.0)); Value{t287389}; }); }), q2_117753}), ({ const Value t287393 = ({ const Value t287391 = global(NM(122), SITE(193716)); ({ const Value t287392[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21777, "", 2, {P15_117744}, 2))}; invoke(t287391, NM(123), SITE(193717), t287392, uint32_t(2)); }); }); ({ const Value t287394[] = {Value(function(w21778, "", 1, {front7_117754, gone2_117755}, 2))}; invoke(t287393, NM(70), SITE(193718), t287394, uint32_t(1)); }); })});
}
// at 182354
Value w21803(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117832 = c.fn->held_()[0]; const double x_117831 = num(c.fn->held_()[1]); const double d_117830 = num(c.fn->held_()[2]); const Value G22_117829 = c.fn->held_()[3]; const Value t0_117833 = c.fn->held_()[4];  Value t_117834 = c[0]; 
Value m3_117835 = ({ const Value t287630 = w_117832; ({ const Value t287631[] = {t_117834}; invoke(t287630, NM(81), SITE(193895), t287631, uint32_t(1)); }); });
if (equal(get(m3_117835, NM(361), SITE(193896)), TX(4668))) {
(void)f6104(m3_117835, Value((x_117831 - (d_117830 * 0.5))), get(G22_117829, NM(2405), SITE(193897)), undefined);
}
return made(SHAPE(2985), {m3_117835, made(SHAPE(2995), {Value(({ Value t287634 = ({ const Value t287632[] = {t_117834, Value(0.2), Value(0.8)}; call(G.S40_6276, undefined, t287632, uint32_t(3)); }); (num(t287634) * (1.0 - num(({ const Value t287633[] = {t_117834, Value((num(get(w_117832, NM(174), SITE(193898))) - 1.4)), Value((num(get(w_117832, NM(174), SITE(193899))) - 0.7))}; call(G.S40_6276, undefined, t287633, uint32_t(3)); })))); })), Value((truthy(({ const Value t287635[] = {t_117834, Value((num(t0_117833) - 0.5)), add(t0_117833, Value(4.0))}; call(G.on10_6277, undefined, t287635, uint32_t(3)); })) ? (0.005 * std::sin((num(t_117834) * 77.0))) : 0.0))})});
}
// function 182438
Value w21829(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182883
Value w21882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(194330)), NM(1158), SITE(194331)))) {
(void)({ const Value t288125 = self; invoke(t288125, NM(4396), SITE(194332), nullptr, uint32_t(0)); });
}
return undefined;
}
// ctx 182887
Value w21883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118016 = get(self, NM(268), SITE(194333));
return (truthy(({ Value t288127; t288127 = ({ const Value t288128 = s2_118016; if (t288128.none()) goto L288126; const Value t288129 = get(t288128, NM(1015), SITE(194336)); if (t288129.none()) goto L288126; call(t288129, t288128, nullptr, uint32_t(0)); }); L288126: t288127; })) ? get(get(s2_118016, NM(140), SITE(194334)), NM(2204), SITE(194335)) : null);
}
// floor9 183580
Value f21987(Value f3_118332, Value p_118315, Value X_118316, Value V5_118295) { 
return ({ const Value t289545 = p_118315; ({ const Value t289546[] = {({ const Value t289547[] = {Value(0.0)}; call(X_118316, undefined, t289547, uint32_t(1)); }), get(V5_118295, NM(8), SITE(195726)), f3_118332}; invoke(t289545, NM(81), SITE(195727), t289546, uint32_t(3)); }); });
}
Value w21987(const Call& c) { (void)c; const Value p_118315 = c.fn->held_()[0]; const Value X_118316 = c.fn->held_()[1]; const Value V5_118295 = c.fn->held_()[2]; return Value(f21987(c[0], p_118315, X_118316, V5_118295)); }
// function 183630
Value w21998(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118313 = num(c.fn->held_()[0]); const Value G22_118305 = c.fn->held_()[1];  Value p3_118361 = c[0]; 
return ({ const Value t289567[] = {p3_118361, add(Value(up6_118313), get(G22_118305, NM(796), SITE(195741)))}; call(G.boxstand_2416, undefined, t289567, uint32_t(2)); });
}
// function 183795
Value w22024(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118450 = c.fn->held_()[0];  Value p3_118468 = c[0]; 
return ({ const Value t289781[] = {p3_118468, made(SHAPE(3026), {t_118450, Value((Jmod(num(t_118450), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2455, undefined, t289781, uint32_t(2)); });
}
// function 183804
Value w22028(const Call& c) { (void)c;     Value p2_118474 = c[0]; 
(void)({ const Value t289787 = p2_118474; ({ const Value t289788[] = {TX(17312), Value(0.0), TX(17313), Value(0.01)}; invoke(t289787, NM(550), SITE(195990), t289788, uint32_t(4)); }); });
(void)({ const Value t289789 = p2_118474; ({ const Value t289790[] = {TX(17314), Value(0.0), Value((-0.015)), Value(0.06), TX(17315)}; invoke(t289789, NM(174), SITE(195991), t289790, uint32_t(5)); }); });
return undefined;
}
// over23 184223
Value w22117(const Call& c) { (void)c;     Value p_118685 = c[0]; Value x_118686 = c[1]; Value y_118687 = c[2]; Value what_118688 = c[3]; 
return (equal(what_118688, TX(3342)) ? ({ const Value t290319 = p_118685; ({ const Value t290320[] = {x_118686, y_118687, Value(function(w22118, "", 1, {}, 2))}; invoke(t290319, NM(664), SITE(196486), t290320, uint32_t(3)); }); }) : ({ const Value t290321 = p_118685; ({ const Value t290322[] = {x_118686, y_118687, Value(function(w22120, "", 1, {}, 2))}; invoke(t290321, NM(664), SITE(196487), t290322, uint32_t(3)); }); }));
}
// lid5 184330
Value w22133(const Call& c) { Globals& G = *now_; (void)c;     Value p_118717 = c[0]; Value h4_118718 = c[1]; 
(void)({ const Value t290357 = p_118717; ({ const Value t290358[] = {glue({TX(89), Value(((-0.17) * num(h4_118718))), TX(17367), Value((0.2 * num(h4_118718))), TX(67), Value((0.17 * num(h4_118718))), TX(11854)}), TX(17368), G.INK16_6360, Value(0.006)}; invoke(t290357, NM(550), SITE(196515), t290358, uint32_t(4)); }); });
(void)({ const Value t290359 = p_118717; ({ const Value t290360[] = {Value(0.0), Value((0.14 * num(h4_118718))), Value((0.03 * num(h4_118718))), TX(17021), G.INK16_6360, Value(0.005)}; invoke(t290359, NM(171), SITE(196516), t290360, uint32_t(6)); }); });
return undefined;
}
// X 185065
Value w22234(const Call& c) { (void)c;   const double K2_119072 = num(c.fn->held_()[0]);  Value m3_119073 = c[0]; 
return Value((num(m3_119073) * K2_119072));
}
// live 185209
Value w22258(const Call& c) { (void)c;      
return undefined;
}
// function 185220
Value w22262(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119187 = c.fn->held_()[0]; const Value p_119186 = c.fn->held_()[1];  Value a2_119197 = c[0]; Value n3_119198 = c[1]; 
Value o_119199 = ({ const Value t291537 = G.lot3_6428; ({ const Value t291538[] = {c2_119187, n3_119198}; invoke(t291537, NM(220), SITE(197227), t291538, uint32_t(2)); }); });
for (Walk t291539(listed({Value((-1.0)), Value(1.0)})); t291539.next();) { Value s2_119200 = t291539.now();
{
(void)({ const Value t291540 = p_119186; ({ const Value t291541[] = {listed({listed({add(a2_119197, Value((num(s2_119200) * 0.44))), Value(4.69)}), listed({add(a2_119197, Value((num(s2_119200) * 0.93))), Value(4.61)}), listed({add(a2_119197, Value((num(s2_119200) * 0.92))), Value(4.57)}), listed({add(a2_119197, Value((num(s2_119200) * 0.46))), Value(4.64)})}), (less(o_119199, Value(0.3), 1) ? TX(17515) : TX(1840)), Value(0.0)}; invoke(t291540, NM(124), SITE(197228), t291541, uint32_t(3)); }); });
if (less(o_119199, Value(0.01), 1)) {
(void)({ const Value t291542 = p_119186; ({ const Value t291543[] = {add(a2_119197, Value((num(s2_119200) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_119199)))}; invoke(t291542, NM(524), SITE(197229), t291543, uint32_t(5)); }); });
}
}
}
if (less(o_119199, Value(0.01), 1)) {
{
(void)({ const Value t291544 = p_119186; ({ const Value t291545[] = {a2_119197, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_119199))), Value(2.3)}; invoke(t291544, NM(524), SITE(197230), t291545, uint32_t(6)); }); });
(void)({ const Value t291546 = p_119186; ({ const Value t291547[] = {Value((0.35 * num(o_119199))), Value(function(w22263, "", 1, {a2_119197}, 2))}; invoke(t291546, NM(1191), SITE(197231), t291547, uint32_t(2)); }); });
}
}
return undefined;
}
// function 185263
Value w22269(const Call& c) { Globals& G = *now_; (void)c;   const double g_119220 = num(c.fn->held_()[0]); const Value q2_119217 = c.fn->held_()[1];  Value p2_119221 = c[0]; 
(void)({ const Value t291576 = p2_119221; ({ const Value t291577[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_119220)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_119220)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_119220)) | i32(0.0))), TX(22)}), G.INK17_6387, Value(0.012)}; invoke(t291576, NM(124), SITE(197251), t291577, uint32_t(4)); }); });
(void)({ const Value t291578 = p2_119221; ({ const Value t291579[] = {get(q2_119217, NM(743), SITE(197252)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_119220)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_119220)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_119220)) | i32(0.0))), TX(22)})}; invoke(t291578, NM(174), SITE(197253), t291579, uint32_t(5)); }); });
return undefined;
}
// function 186079
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value __119577 = c[0]; Value i_119578 = c[1]; 
return listed({({ const Value t292816[] = {Value(1.0), i_119578}; call(G.hash_268, undefined, t292816, uint32_t(2)); }), ({ const Value t292817[] = {Value(2.0), i_119578}; call(G.hash_268, undefined, t292817, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t292818[] = {Value(3.0), i_119578}; call(G.hash_268, undefined, t292818, uint32_t(2)); })), 2.4))))});
}
// function 186328
Value w22389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_119780 = c[0]; 
return ({ const Value t293205 = self; ({ const Value t293206[] = {p3_119780, Value(true)}; invoke(t293205, NM(742), SITE(198635), t293206, uint32_t(2)); }); });
}
// function 186376
Value w22404(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_119845 = c.fn->held_()[0]; const Value up6_119817 = c.fn->held_()[1];  Value v_119846 = c[0]; Value i_119847 = c[1]; 
return ({ const Value t293297[] = {v_119846, element(b2_119845, i_119847), up6_119817}; call(G.mix34_6445, undefined, t293297, uint32_t(3)); });
}
// splash 187298
Value w22524(const Call& c) { (void)c;     Value p_120308 = c[0]; Value t_120309 = c[1]; Value w_120310 = c[2]; Value n3_120311 = c[3]; Value t294465 = c[4]; if (t294465.undef()) t294465 = Value(5.0); Value seed2_120312 = t294465; 
{ double i_120313 = 0.0;
for (; less(Value(i_120313), n3_120311, 0); (i_120313 = (i_120313 + 1.0))) {
{
const Value t294467 = listOf(f418(t_120309, Value(2.1), Value(i_120313), seed2_120312)); Value u_120314 = element(t294467, 0.0); Value r4_120315 = element(t294467, 1.0);
(void)({ const Value t294468 = p_120308; ({ const Value t294469[] = {Value((num(({ const Value t294470[] = {Value(1.0)}; call(r4_120315, undefined, t294470, uint32_t(1)); })) * num(w_120310))), Value(((-0.02) - (0.24 * num(({ const Value t294471[] = {Value(2.0)}; call(r4_120315, undefined, t294471, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_120314)))), Value((0.004 + (0.012 * num(u_120314)))), Value(0.0), glue({TX(17807), Value((0.42 * (1.0 - num(u_120314)))), TX(22)}), Value(0.006)}; invoke(t294468, NM(549), SITE(199512), t294469, uint32_t(7)); }); });
}
} }
return undefined;
}
// back 187827
Value w22607(const Call& c) { Globals& G = *now_; (void)c;     Value p_120598 = c[0]; Value w_120599 = c[1]; Value h4_120600 = c[2]; 
return ({ const Value t295151[] = {p_120598, w_120599, Value(0.6), Value(2.1)}; call(G.counter_6544, undefined, t295151, uint32_t(4)); });
}
// function 188054
Value w22642(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120686 = c.fn->held_()[0]; const bool up6_120688 = truthy(c.fn->held_()[1]);  Value p2_120691 = c[0]; 
(void)({ const Value t295420 = p2_120691; ({ const Value t295421[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t295420, NM(239), SITE(199900), t295421, uint32_t(4)); }); });
bool sits2_120692 = (less(t_120686, Value(4.3), 1) && less(t_120686, Value(7.0), 0));
if (sits2_120692) {
(void)({ const Value t295422 = p2_120691; ({ const Value t295423[] = {Value(0.62), Value(0.03), Value(function(w22643, "", 1, {t_120686}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t295424[] = {Value(0.62), Value(1.0), Value(({ Value t295427 = ({ const Value t295425[] = {t_120686, Value(4.3), Value(4.6)}; call(G.st5_6473, undefined, t295425, uint32_t(3)); }); (num(t295427) * (1.0 - num(({ const Value t295426[] = {t_120686, Value(6.75), Value(7.0)}; call(G.st5_6473, undefined, t295426, uint32_t(3)); })))); }))}; call(G.mix37_6518, undefined, t295424, uint32_t(3)); }))))}; invoke(t295422, NM(664), SITE(199901), t295423, uint32_t(6)); }); });
} else {
(void)({ const Value t295428[] = {p2_120691, made(SHAPE(3102), {t_120686, (up6_120688 ? TX(286) : Value(0.0)), Value((up6_120688 ? 1.0 : 0.0)), Value(((up6_120688 || (less(t_120686, Value(7.4), 1) && less(t_120686, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_120688 ? 1.0 : 0.0)), Value((less(t_120686, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t295429[] = {Value((num(t_120686) * 2.4))}; call(G.sin10_6521, undefined, t295429, uint32_t(1)); })))) : (up6_120688 ? 0.0 : (0.35 * (1.0 - num(({ const Value t295430[] = {t_120686, Value(8.4), Value(9.2)}; call(G.st5_6473, undefined, t295430, uint32_t(3)); })))))))})}; call(G.dog_2455, undefined, t295428, uint32_t(2)); });
}
return undefined;
}
// live 188109
Value w22649(const Call& c) { (void)c;      
return Value(0.0);
}
// grass2 188950
Value w22757(const Call& c) { Globals& G = *now_; (void)c;     Value p_121009 = c[0]; Value w_121010 = c[1]; Value y_121011 = c[2]; Value t296314 = c[3]; if (t296314.undef()) t296314 = TX(17359); Value a2_121012 = t296314; Value t296315 = c[4]; if (t296315.undef()) t296315 = TX(18093); Value b_121013 = t296315; Value t296316 = c[5]; if (t296316.undef()) t296316 = Value(60.0); Value n3_121014 = t296316; Value t296317 = c[6]; if (t296317.undef()) t296317 = Value(0.8); Value low9_121015 = t296317; 
(void)({ const Value t296318 = p_121009; ({ const Value t296319[] = {Value((-0.1)), Value((-num(low9_121015))), add(w_121010, Value(0.2)), add(low9_121015, y_121011), ({ const Value t296320 = p_121009; ({ const Value t296321[] = {Value(0.0), y_121011, Value(0.0), Value(((-num(low9_121015)) * 0.7)), listed({Value(0.0), a2_121012}), listed({Value(1.0), b_121013})}; invoke(t296320, NM(127), SITE(200325), t296321, uint32_t(6)); }); }), Value(0.0)}; invoke(t296318, NM(61), SITE(200326), t296319, uint32_t(6)); }); });
{ double i_121016 = 0.0;
for (; less(Value(i_121016), n3_121014, 0); (i_121016 = (i_121016 + 1.0))) {
{
double x_121017 = (num(({ const Value t296323[] = {Value(1.0), Value(i_121016)}; call(G.hash_268, undefined, t296323, uint32_t(2)); })) * num(w_121010)); double q2_121018 = ({ double t296326 = (num(y_121011) - 0.03); (t296326 - ({ Value t296325 = ({ const Value t296324[] = {Value(2.0), Value(i_121016)}; call(G.hash_268, undefined, t296324, uint32_t(2)); }); (num(t296325) * num(add(y_121011, Value((num(low9_121015) * 0.6))))); })); }); double h4_121019 = (0.05 + (0.07 * num(({ const Value t296327[] = {Value(3.0), Value(i_121016)}; call(G.hash_268, undefined, t296327, uint32_t(2)); }))));
(void)({ const Value t296328 = p_121009; ({ const Value t296329[] = {listed({listed({Value(x_121017), Value(q2_121018)}), listed({Value((x_121017 - 0.02)), Value((q2_121018 + h4_121019))})}), (truthy(Jmod(i_121016, 3.0)) ? TX(18094) : TX(18095)), Value(0.012)}; invoke(t296328, NM(117), SITE(200327), t296329, uint32_t(3)); }); });
(void)({ const Value t296330 = p_121009; ({ const Value t296331[] = {listed({listed({Value(x_121017), Value(q2_121018)}), listed({Value((x_121017 + 0.025)), Value((q2_121018 + (h4_121019 * 0.8)))})}), (truthy(Jmod(i_121016, 2.0)) ? TX(18096) : TX(18097)), Value(0.012)}; invoke(t296330, NM(117), SITE(200328), t296331, uint32_t(3)); }); });
}
} }
return undefined;
}
// chair2 189080
Value w22783(const Call& c) { (void)c;     Value p_121147 = c[0]; Value a2_121148 = c[1]; Value t296537 = c[2]; if (t296537.undef()) t296537 = Value(1.0); Value dir_121149 = t296537; Value t296538 = c[3]; if (t296538.undef()) t296538 = TX(17852); Value c2_121150 = t296538; 
(void)({ const Value t296539 = p_121147; ({ const Value t296540[] = {Value((num(a2_121148) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_121150}; invoke(t296539, NM(61), SITE(200412), t296540, uint32_t(5)); }); });
for (Walk t296541(listed({Value((-0.18)), Value(0.2)})); t296541.next();) { Value x_121151 = t296541.now();
(void)({ const Value t296542 = p_121147; ({ const Value t296543[] = {Value((num(add(a2_121148, x_121151)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_121150}; invoke(t296542, NM(61), SITE(200413), t296543, uint32_t(5)); }); });
}
(void)({ const Value t296544 = p_121147; ({ const Value t296545[] = {Value(((num(a2_121148) - (num(dir_121149) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_121150}; invoke(t296544, NM(61), SITE(200414), t296545, uint32_t(5)); }); });
return undefined;
}
// hall 189630
Value w22881(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297335[] = {Value(0.0)}; call(G.HALL4_6606, undefined, t297335, uint32_t(1)); });
}
// back 189823
Value w22915(const Call& c) { Globals& G = *now_; (void)c;     Value p_121471 = c[0]; Value w_121472 = c[1]; Value h4_121473 = c[2]; 
(void)({ const Value t297584[] = {p_121471, w_121472, h4_121473, TX(18319), TX(18320)}; call(G.night10_6535, undefined, t297584, uint32_t(5)); });
(void)({ const Value t297585[] = {p_121471, w_121472, Value(0.8), TX(18321), TX(18322)}; call(G.hills4_6580, undefined, t297585, uint32_t(5)); });
for (Walk t297586(listed({listed({Value(0.6), TX(18323)}), listed({Value(1.9), TX(18324)}), listed({Value(6.7), TX(18325)})})); t297586.next();) { const Value t297587 = listOf(t297586.now()); Value a2_121474 = element(t297587, 0.0); Value c2_121475 = element(t297587, 1.0);
{
(void)({ const Value t297588 = p_121471; ({ const Value t297589[] = {Value((num(a2_121474) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_121475}; invoke(t297588, NM(61), SITE(200892), t297589, uint32_t(5)); }); });
(void)({ const Value t297590 = p_121471; ({ const Value t297591[] = {listed({listed({Value((num(a2_121474) - 0.7)), Value(1.4)}), listed({add(a2_121474, Value(0.7)), Value(1.4)}), listed({add(a2_121474, Value(0.5)), Value(1.72)}), listed({Value((num(a2_121474) - 0.5)), Value(1.72)})}), TX(18326)}; invoke(t297590, NM(124), SITE(200893), t297591, uint32_t(2)); }); });
(void)({ const Value t297592 = p_121471; ({ const Value t297593[] = {Value((num(a2_121474) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18289)}; invoke(t297592, NM(61), SITE(200894), t297593, uint32_t(5)); }); });
}
}
for (Walk t297594(listed({Value(2.9), Value(5.7)})); t297594.next();) { Value a2_121476 = t297594.now();
{
(void)({ const Value t297595 = p_121471; ({ const Value t297596[] = {listed({listed({a2_121476, Value(0.4)}), listed({add(a2_121476, Value(0.1)), Value(2.6)})}), TX(4041), Value(0.09)}; invoke(t297595, NM(570), SITE(200895), t297596, uint32_t(3)); }); });
{ double i_121477 = 0.0;
for (; (i_121477 < 7.0); (i_121477 = (i_121477 + 1.0))) {
{
double q2_121478 = ((i_121477 * 0.9) - 0.2);
(void)({ const Value t297598 = p_121471; ({ const Value t297599[] = {glue({TX(89), add(a2_121476, Value(0.1)), TX(18327), ({ Value t297601 = add(a2_121476, Value(0.1)); add(t297601, Value((num(({ const Value t297600[] = {Value(q2_121478)}; call(G.cos11_6575, undefined, t297600, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t297602[] = {Value(q2_121478)}; call(G.sin12_6574, undefined, t297602, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t297604 = add(a2_121476, Value(0.1)); add(t297604, Value((num(({ const Value t297603[] = {Value(q2_121478)}; call(G.cos11_6575, undefined, t297603, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t297605[] = {Value(q2_121478)}; call(G.sin12_6574, undefined, t297605, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18328), Value(0.07)}; invoke(t297598, NM(550), SITE(200896), t297599, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t297606 = p_121471; ({ const Value t297607[] = {Value((-0.1)), Value(0.2), add(w_121472, Value(0.2)), Value(0.3), TX(18329), Value(0.0)}; invoke(t297606, NM(61), SITE(200897), t297607, uint32_t(6)); }); });
(void)({ const Value t297608 = p_121471; ({ const Value t297609[] = {Value((-0.1)), Value((-2.0)), add(w_121472, Value(0.2)), Value(2.3), ({ const Value t297610 = p_121471; ({ const Value t297611[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18235)}), listed({Value(1.0), TX(18330)})}; invoke(t297610, NM(127), SITE(200898), t297611, uint32_t(6)); }); }), Value(0.0)}; invoke(t297608, NM(61), SITE(200899), t297609, uint32_t(6)); }); });
(void)({ const Value t297612 = p_121471; ({ const Value t297613[] = {Value((-0.1)), Value(0.02), add(w_121472, Value(0.2)), Value(0.18), TX(18331), Value(0.0)}; invoke(t297612, NM(61), SITE(200900), t297613, uint32_t(6)); }); });
{ double i_121479 = 0.0;
for (; (i_121479 < 60.0); (i_121479 = (i_121479 + 1.0))) {
(void)({ const Value t297615 = p_121471; ({ const Value t297616[] = {Value((num(({ const Value t297617[] = {Value(i_121479), Value(1.0)}; call(G.hash_268, undefined, t297617, uint32_t(2)); })) * num(w_121472))), Value(((-0.02) - (0.45 * num(({ const Value t297618[] = {Value(i_121479), Value(2.0)}; call(G.hash_268, undefined, t297618, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_121479, 2.0)) ? TX(18332) : TX(18333)), Value(0.0)}; invoke(t297615, NM(549), SITE(200901), t297616, uint32_t(6)); }); });
} }
(void)({ const Value t297619 = p_121471; ({ const Value t297620[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4041), Value(0.05)}; invoke(t297619, NM(570), SITE(200902), t297620, uint32_t(3)); }); });
(void)({ const Value t297621 = p_121471; ({ const Value t297622[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4041), Value(0.05)}; invoke(t297621, NM(570), SITE(200903), t297622, uint32_t(3)); }); });
for (Walk t297623(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t297623.next();) { const Value t297624 = listOf(t297623.now()); Value y_121480 = element(t297624, 0.0); Value x_121481 = element(t297624, 1.0);
(void)({ const Value t297625 = p_121471; ({ const Value t297626[] = {add(Value(4.0), x_121481), y_121480, Value(1.2), Value(0.06), TX(12180)}; invoke(t297625, NM(61), SITE(200904), t297626, uint32_t(5)); }); });
}
(void)({ const Value t297627 = p_121471; ({ const Value t297628[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12180)}; invoke(t297627, NM(61), SITE(200905), t297628, uint32_t(5)); }); });
(void)({ const Value t297629 = p_121471; ({ const Value t297630[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4904)}; invoke(t297629, NM(124), SITE(200906), t297630, uint32_t(2)); }); });
return undefined;
}
// function 190143
Value w22966(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121608 = c[0]; 
(void)({ const Value t298051 = p2_121608; ({ const Value t298052[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18388), G.INK22_6571, Value(0.02)}; invoke(t298051, NM(61), SITE(201091), t298052, uint32_t(7)); }); });
(void)({ const Value t298053 = p2_121608; ({ const Value t298054[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18388), G.INK22_6571, Value(0.006)}; invoke(t298053, NM(61), SITE(201092), t298054, uint32_t(7)); }); });
return undefined;
}
// ruled 190250
Value w22974(const Call& c) { Globals& G = *now_; (void)c;     Value p_121632 = c[0]; Value w_121633 = c[1]; Value h4_121634 = c[2]; Value n3_121635 = c[3]; Value t298089 = c[4]; if (t298089.undef()) t298089 = TX(18191); Value c2_121636 = t298089; 
(void)({ const Value t298090 = p_121632; ({ const Value t298091[] = {Value(0.0), Value(0.0), w_121633, h4_121634, TX(18190), G.INK22_6571, Value(0.002), Value(0.0016)}; invoke(t298090, NM(61), SITE(201120), t298091, uint32_t(8)); }); });
{ double i_121637 = 1.0;
for (; less(Value(i_121637), n3_121635, 0); (i_121637 = (i_121637 + 1.0))) {
(void)({ const Value t298093 = p_121632; ({ const Value t298094[] = {listed({listed({Value(0.008), Value(((i_121637 * num(h4_121634)) / num(n3_121635)))}), listed({Value((num(w_121633) - 0.008)), Value(((i_121637 * num(h4_121634)) / num(n3_121635)))})}), c2_121636, Value(0.0008)}; invoke(t298093, NM(117), SITE(201121), t298094, uint32_t(3)); }); });
} }
return undefined;
}
// link 190265
Value w22977(const Call& c) { (void)c;     Value p_121649 = c[0]; Value w_121650 = c[1]; Value h4_121651 = c[2]; Value t298119 = c[3]; if (t298119.undef()) t298119 = TX(18392); Value c2_121652 = t298119; 
(void)({ const Value t298120 = c2_121652; set(get(p_121649, NM(7), SITE(201127)), NM(289), t298120, SITE(201128)); t298120; });
(void)({ Value t298124 = get(p_121649, NM(7), SITE(201130)); ({ const Value t298123 = ({ const Value t298121 = p_121649; ({ const Value t298122[] = {Value(0.006)}; invoke(t298121, NM(4), SITE(201129), t298122, uint32_t(1)); }); }); set(t298124, NM(290), t298123, SITE(201131)); t298123; }); });
(void)({ const Value t298125 = get(p_121649, NM(7), SITE(201132)); invoke(t298125, NM(119), SITE(201133), nullptr, uint32_t(0)); });
{ double a2_121653 = (-num(h4_121651));
for (; ({ double t298127 = a2_121653; less(Value(t298127), add(w_121650, h4_121651), 0); }); (void)(a2_121653 = (a2_121653 + 0.135))) {
{
(void)({ const Value t298128 = get(p_121649, NM(7), SITE(201134)); ({ const Value t298129[] = {Value(a2_121653), Value(0.0)}; invoke(t298128, NM(326), SITE(201135), t298129, uint32_t(2)); }); });
(void)({ const Value t298130 = get(p_121649, NM(7), SITE(201136)); ({ const Value t298131[] = {add(Value(a2_121653), h4_121651), h4_121651}; invoke(t298130, NM(276), SITE(201137), t298131, uint32_t(2)); }); });
(void)({ const Value t298132 = get(p_121649, NM(7), SITE(201138)); ({ const Value t298133[] = {add(Value(a2_121653), h4_121651), Value(0.0)}; invoke(t298132, NM(326), SITE(201139), t298133, uint32_t(2)); }); });
(void)({ const Value t298134 = get(p_121649, NM(7), SITE(201140)); ({ const Value t298135[] = {Value(a2_121653), h4_121651}; invoke(t298134, NM(276), SITE(201141), t298135, uint32_t(2)); }); });
}
} }
(void)({ const Value t298136 = get(p_121649, NM(7), SITE(201142)); invoke(t298136, NM(291), SITE(201143), nullptr, uint32_t(0)); });
return undefined;
}
// envelope 190750
Value w23088(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122003 = c[0]; 
return ({ const Value t298957[] = {Value(0.8), Value(0.0), Value(function(w23089, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(1139), Value((-8.0)), Value(0.5)})}), Value(function(w23090, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t298957, uint32_t(4)); });
}
// function 191055
Value w23156(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122209 = c[0]; 
(void)({ const Value t299421 = p3_122209; ({ const Value t299422[] = {Value(0.0), Value((-0.022)), Value(0.024), TX(17368), G.INK22_6571, Value(0.002)}; invoke(t299421, NM(171), SITE(201746), t299422, uint32_t(6)); }); });
(void)({ const Value t299423 = p3_122209; ({ const Value t299424[] = {Value(0.0), Value((-0.016)), Value(0.007), TX(18602), G.INK22_6571, Value(0.001)}; invoke(t299423, NM(171), SITE(201747), t299424, uint32_t(6)); }); });
(void)({ const Value t299425 = p3_122209; ({ const Value t299426[] = {listed({listed({Value((-0.008)), Value((-0.044))}), listed({Value(0.008), Value((-0.044))}), listed({Value(0.008), Value((-0.118))}), listed({Value(0.0), Value((-0.126))}), listed({Value((-0.008)), Value((-0.118))})}), TX(17368), G.INK22_6571, Value(0.0018)}; invoke(t299425, NM(124), SITE(201748), t299426, uint32_t(4)); }); });
for (Walk t299427(listed({Value((-0.075)), Value((-0.092)), Value((-0.106))})); t299427.next();) { Value b_122210 = t299427.now();
(void)({ const Value t299428 = p3_122209; ({ const Value t299429[] = {listed({listed({Value(0.008), b_122210}), listed({Value(0.016), Value((num(b_122210) - 0.004))}), listed({Value(0.008), Value((num(b_122210) - 0.009))})}), TX(17368), G.INK22_6571, Value(0.0014)}; invoke(t299428, NM(124), SITE(201749), t299429, uint32_t(4)); }); });
}
return undefined;
}
// function 191359
Value w23196(const Call& c) { (void)c;     Value q2_122332 = c[0]; 
return element(q2_122332, 0.0);
}
// told 191568
Value w23237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_122429 = c[0]; 
return (truthy(b_122429) ? glue({TX(18656), ({ const Value t300180 = ({ const Value t300178 = get(b_122429, NM(117), SITE(202505)); ({ const Value t300179[] = {Value(function(w23238, "", 2, {b_122429, self}, 2))}; invoke(t300178, NM(16), SITE(202506), t300179, uint32_t(1)); }); }); ({ const Value t300181[] = {TX(2)}; invoke(t300180, NM(17), SITE(202507), t300181, uint32_t(1)); }); }), TX(2848)}) : TX(2));
}
// function 191604
Value w23254(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122476 = c.fn->held_()[0]; const Value v_122474 = c.fn->held_()[1]; const Value first4_122480 = c.fn->held_()[2];  Value q2_122488 = c[0]; 
return glue({TX(18719), (truthy(get(q2_122488, NM(1062), SITE(202725))) ? TX(1083) : TX(2)), TX(18720), (truthy(get(q2_122488, NM(143), SITE(202727))) ? TX(2919) : get(q2_122488, NM(1136), SITE(202726))), TX(2855), (truthy(get(q2_122488, NM(1062), SITE(202729))) ? TX(2624) : ({ const Value t300385[] = {get(q2_122488, NM(91), SITE(202728))}; call(h4_122476, undefined, t300385, uint32_t(1)); })), TX(2962), ({ const Value t300386[] = {(truthy(get(q2_122488, NM(1062), SITE(202732))) ? ({ const Value t300387[] = {get(v_122474, NM(495), SITE(202730))}; call(G.ours2_5725, undefined, t300387, uint32_t(1)); }) : get(q2_122488, NM(1137), SITE(202731)))}; call(h4_122476, undefined, t300386, uint32_t(1)); }), TX(18721), (truthy(get(q2_122488, NM(143), SITE(202738))) ? TX(2918) : (looseEqual(get(q2_122488, NM(502), SITE(202737)), null) ? TX(2) : (equal(get(q2_122488, NM(502), SITE(202736)), first4_122480) ? ({ const Value t300388[] = {get(q2_122488, NM(502), SITE(202733))}; call(G.clock6_6647, undefined, t300388, uint32_t(1)); }) : glue({TX(2972), ({ const Value t300389 = Value((num(get(q2_122488, NM(502), SITE(202734))) - num(first4_122480))); ({ const Value t300390[] = {Value(1.0)}; invoke(t300389, NM(437), SITE(202735), t300390, uint32_t(1)); }); })})))), TX(2856)});
}
// perGal 192328
Value w23388(const Call& c) { Globals& G = *now_; (void)c;     Value t_122931 = c[0]; 
return (equal(element(get(get(G.U_21, NM(806), SITE(203157)), NM(2539), SITE(203158)), 1.0), TX(18867)) ? ({ const Value t301316 = t_122931; ({ const Value t301317[] = {regex(TX(18866), "g"), Value(function(w23389, "", 2, {}, 2))}; invoke(t301316, NM(1654), SITE(203156), t301317, uint32_t(2)); }); }) : t_122931);
}
// wall 193036
Value w23564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_123294 = get(self, NM(103), SITE(204716)); Value o_123295 = get(s2_123294, NM(159), SITE(204717)); Value raced3_123296 = ({ const Value t302772 = ({ Arr* t302766 = array(1); spread(t302766, ({ const Value t302767[] = {({ const Value t302770 = ({ const Value t302768 = global(NM(50), SITE(204718)); ({ const Value t302769[] = {get(s2_123294, NM(2273), SITE(204719))}; invoke(t302768, NM(1411), SITE(204720), t302769, uint32_t(1)); }); }); ({ const Value t302771[] = {Value(function(w23565, "", 1, {}, 2))}; invoke(t302770, NM(206), SITE(204721), t302771, uint32_t(1)); }); })}; construct(global(NM(306), SITE(204722)), t302767, uint32_t(1)); })); Value{t302766}; }); ({ const Value t302773[] = {Value(function(w23567, "", 2, {}, 2))}; invoke(t302772, NM(78), SITE(204723), t302773, uint32_t(1)); }); }); bool won_123297 = less(lengthOf(get(o_123295, NM(107), SITE(204724)), SITE(204725)), Value(0.0), 1);
(void)({ const Value t302774 = get(self, NM(101), SITE(204726)); ({ const Value t302775[] = {made(SHAPE(3264), {glue({get(s2_123294, NM(492), SITE(204727)), TX(67), get(o_123295, NM(678), SITE(204728)), TX(67), raced3_123296, TX(67), get(o_123295, NM(107), SITE(204729))}), raced3_123296, (won_123297 ? lengthOf(get(s2_123294, NM(2278), SITE(204730)), SITE(204731)) : Value(0.0)), glue({TX(19092), (truthy(lengthOf(raced3_123296, SITE(204733))) ? glue({TX(19093), lengthOf(raced3_123296, SITE(204732)), TX(19094)}) : TX(19095)), TX(19096), (won_123297 ? TX(19097) : TX(2))})})}; invoke(t302774, NM(716), SITE(204734), t302775, uint32_t(1)); }); });
return TX(19098);
}
// ask 193437
static Sleeper g23645(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t303270 = get(global(NM(5), SITE(205206)), NM(1158), SITE(205207)); truthy(t303270) ? t303270 : get(self, NM(2966), SITE(205208)); }))) {
co_return undefined;
}
{ bool t303273 = false; Value t303272; try {
Value r4_123434 = (co_await Wait{({ const Value t303274[] = {TX(6808), made(SHAPE(3271), {TX(6819)})}; call(global(NM(1321), SITE(205209)), undefined, t303274, uint32_t(2)); })});
if (!truthy(get(r4_123434, NM(1328), SITE(205210)))) {
co_return undefined;
}
const Value t303276 = (co_await Wait{({ const Value t303275 = r4_123434; invoke(t303275, NM(1329), SITE(205211), nullptr, uint32_t(0)); })}); needObject(t303276); Value v_123435 = get(t303276, NM(296), SITE(205212));
if (!truthy(v_123435)) {
co_return undefined;
}
if (equal(get(self, NM(296), SITE(205213)), null)) {
(void)({ const Value t303277 = v_123435; set(self, NM(296), t303277, SITE(205214)); t303277; });
} else {
if (!equal(v_123435, get(self, NM(296), SITE(205215)))) {
(void)({ const bool t303278 = true; set(self, NM(2966), Value(t303278), SITE(205216)); t303278; });
}
}
}
 catch (Thrown& t303271) { t303273 = true; t303272 = t303271.v; } if (t303273) { 
} }
co_return undefined;
}
Value w23645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// handName 194325
Value w23721(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t303931 = G.BIKE_6855; ({ const Value t303932[] = {get(G.S43_6759, NM(495), SITE(205848))}; invoke(t303931, NM(443), SITE(205849), t303932, uint32_t(1)); }); })) ? TX(19230) : (equal(get(G.S43_6759, NM(495), SITE(205847)), Value(1.0)) ? TX(19231) : (equal(get(G.S43_6759, NM(495), SITE(205846)), Value(15.0)) ? TX(19232) : TX(19233))));
}
// function 194733
Value w23798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304290 = get(G.body2_6733, NM(18), SITE(206169)); ({ const Value t304291[] = {TX(5352)}; invoke(t304290, NM(2581), SITE(206170), t304291, uint32_t(1)); }); });
}
// function 194997
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6966, undefined, nullptr, uint32_t(0));
(void)({ const Value t304496[] = {glue({TX(19278), (truthy(get(call(G.ruled2_6843, undefined, nullptr, uint32_t(0)), NM(1799), SITE(206387))) ? TX(2612) : TX(3559))})}; call(G.spellOut_6971, undefined, t304496, uint32_t(1)); });
return undefined;
}
// function 195016
Value w23831(const Call& c) { (void)c;      
return f6872();
}
// function 195158
Value w23853(const Call& c) { (void)c;     Value n3_123680 = c[0]; Value v_123681 = c[1]; 
return (truthy(({ const Value t304589 = global(NM(122), SITE(206447)); ({ const Value t304590[] = {n3_123680}; invoke(t304589, NM(785), SITE(206448), t304590, uint32_t(1)); }); })) ? n3_123680 : listed({v_123681, n3_123680}));
}
// main 195225
Value w23889(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14344), ((equal(get(G.S43_6759, NM(603), SITE(206563)), TX(2385)) && !truthy(get(G.S43_6759, NM(680), SITE(206564)))) ? ({ const Value t304743[] = {TX(19345), ({ const Value t304744[] = {TX(19346), TX(19347), G.TABS_7071, get(G.S43_6759, NM(2577), SITE(206562))}; call(G.ask_7005, undefined, t304744, uint32_t(4)); }), TX(19348)}; call(G.group7_7008, undefined, t304743, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6759, NM(680), SITE(206581))) ? TX(2) : ({ const Value t304745[] = {TX(19349), ({ const Value t304746[] = {TX(19350), TX(19351), G.LANDS6_5541, get(get(G.tour_7077, NM(76), SITE(206565)), NM(104), SITE(206566)), ({ Value t304747 = G.LINES7_5542; element(t304747, get(get(G.tour_7077, NM(76), SITE(206567)), NM(104), SITE(206568))); })}; call(G.ask_7005, undefined, t304746, uint32_t(5)); }), ({ const Value t304748[] = {TX(19315), TX(19352), ({ const Value t304750 = ({ Value t304749 = G.GO3_5543; element(t304749, get(get(G.tour_7077, NM(76), SITE(206569)), NM(104), SITE(206570))); }); ({ const Value t304751[] = {Value(function(w23890, "", 1, {}, 2))}; invoke(t304750, NM(16), SITE(206571), t304751, uint32_t(1)); }); }), null}; call(G.ask_7005, undefined, t304748, uint32_t(4)); }), ({ const Value t304752[] = {TX(19316), TX(19353), G.SKIES2_5546, get(get(G.tour_7077, NM(76), SITE(206572)), NM(693), SITE(206573)), glue({(truthy(({ Value t304754; t304754 = get(({ const Value t304755 = get(G.tour_7077, NM(500), SITE(206574)); if (t304755.none()) goto L304753; get(t304755, NM(104), SITE(206575)); }), NM(1064), SITE(206576)); L304753: t304754; })) ? TX(19354) : TX(19355)), TX(19356)})}; call(G.ask_7005, undefined, t304752, uint32_t(5)); }), ({ const Value t304756[] = {TX(19317), TX(19357), G.HOURS2_5544, get(get(G.tour_7077, NM(76), SITE(206577)), NM(488), SITE(206578))}; call(G.ask_7005, undefined, t304756, uint32_t(4)); }), ({ const Value t304757[] = {TX(19358), TX(19359), G.DENSITY_7051, get(get(G.tour_7077, NM(76), SITE(206579)), NM(827), SITE(206580))}; call(G.ask_7005, undefined, t304757, uint32_t(4)); })}; call(G.group7_7008, undefined, t304745, uint32_t(6)); })), ({ const Value t304758[] = {TX(19360), ({ const Value t304759[] = {TX(3247), TX(16687), ({ const Value t304760 = G.LEVELS3_4795; ({ const Value t304761[] = {Value(function(w23891, "", 1, {}, 2))}; invoke(t304760, NM(16), SITE(206582), t304761, uint32_t(1)); }); }), get(G.S43_6759, NM(702), SITE(206583))}; call(G.ask_7005, undefined, t304759, uint32_t(4)); }), ({ const Value t304762[] = {TX(19361), TX(19362), (equal(get(G.S43_6759, NM(1221), SITE(206584)), TX(52)) ? listed({listed({Value(1.0), TX(5158)}), listed({Value(2.0), TX(5159)})}) : listed({TX(5161), TX(5158), TX(5159)})), call(G.boxNow_6842, undefined, nullptr, uint32_t(0))}; call(G.ask_7005, undefined, t304762, uint32_t(4)); }), ({ const Value t304763[] = {TX(19281), TX(19363), listed({TX(19297), TX(19298)}), get(get(G.S43_6759, NM(2565), SITE(206585)), NM(1228), SITE(206586)), ({ const Value t304765 = ({ Value t304764 = G.TILTED_6979; element(t304764, get(G.tilt_6981, NM(777), SITE(206587))); }); truthy(t304765) ? t304765 : TX(19364); })}; call(G.ask_7005, undefined, t304763, uint32_t(5)); })}; call(G.group7_7008, undefined, t304758, uint32_t(4)); }), TX(19365), ({ const Value t304766[] = {TX(19126), ({ const Value t304767[] = {TX(19272), TX(19366), ({ Value t304768 = G.MUCH_6956; element(t304768, (equal(get(G.S43_6759, NM(1221), SITE(206592)), TX(52)) ? get(get(G.S43_6759, NM(233), SITE(206588)), NM(4491), SITE(206589)) : get(get(G.S43_6759, NM(233), SITE(206590)), NM(4492), SITE(206591)))); })}; call(G.to_7006, undefined, t304767, uint32_t(3)); }), ({ const Value t304769[] = {TX(19367), TX(19368), (truthy(get(G.pad2_7148, NM(220), SITE(206593))) ? TX(19369) : TX(2))}; call(G.to_7006, undefined, t304769, uint32_t(3)); }), ({ const Value t304770[] = {TX(4929), TX(19370), (truthy(get(G.S43_6759, NM(2539), SITE(206595))) ? add(Value(Jround((num(get(G.S43_6759, NM(2539), SITE(206594))) * 100.0))), TX(5111)) : TX(19297))}; call(G.to_7006, undefined, t304770, uint32_t(3)); }), ({ const Value t304771[] = {TX(5126), TX(19371), (truthy(({ const Value t304773 = lengthOf(({ const Value t304772[] = {get(G.S43_6759, NM(702), SITE(206596)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t304772, uint32_t(2)); }), SITE(206597)); !truthy(t304773) ? t304773 : Value(!truthy(get(G.S43_6759, NM(680), SITE(206598)))); })) ? TX(19372) : TX(2))}; call(G.to_7006, undefined, t304771, uint32_t(3)); }), ({ const Value t304774[] = {TX(4718), TX(19373), ({ const Value t304775[] = {get(get(G.drivers_5146, NM(219), SITE(206599)), NM(91), SITE(206600))}; call(G.esc3_7018, undefined, t304775, uint32_t(1)); })}; call(G.to_7006, undefined, t304774, uint32_t(3)); })}; call(G.group7_7008, undefined, t304766, uint32_t(6)); }), TX(2848)});
}
// race 195255
Value w23911(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6759, NM(680), SITE(206687)))) {
return glue({TX(19417), ({ const Value t304878 = G.U_21; ({ const Value t304879[] = {TX(2638), get(({ const Value t304880[] = {get(G.S43_6759, NM(495), SITE(206688))}; call(G.track2_6764, undefined, t304880, uint32_t(1)); }), NM(2023), SITE(206689))}; invoke(t304878, NM(103), SITE(206690), t304879, uint32_t(2)); }); }), TX(14165)});
}
Value tr_123780 = ({ const Value t304881[] = {get(G.S43_6759, NM(495), SITE(206691))}; call(G.track2_6764, undefined, t304881, uint32_t(1)); }); Value b_123781 = ({ const Value t304882[] = {get(G.S43_6759, NM(495), SITE(206692))}; call(G.best_6790, undefined, t304882, uint32_t(1)); }); Value bk_123782 = ({ Value t304883 = G.SKILL2_6793; element(t304883, get(G.S43_6759, NM(2552), SITE(206693))); });

Value against_123784 = ({ const Value t304884[] = {TX(3075), TX(19418), ({ Arr* t304885 = array(4); spread(t304885, (truthy(b_123781) ? listed({listed({TX(3002), TX(5054)})}) : Value(array()))); t304885->push(listed({TX(19419), TX(5055)})); t304885->push(listed({TX(3559), TX(19420)})); spread(t304885, ({ const Value t304886 = G.evening2_6994; invoke(t304886, NM(2167), SITE(206694), nullptr, uint32_t(0)); })); Value{t304885}; }), ({ const Value t304887 = get(G.evening2_6994, NM(2525), SITE(206695)); truthy(t304887) ? t304887 : ((equal(get(G.S43_6759, NM(1913), SITE(206697)), TX(3002)) && !truthy(b_123781)) ? TX(19419) : get(G.S43_6759, NM(1913), SITE(206696))); })}; call(G.ask_7005, undefined, t304884, uint32_t(4)); });
if (truthy(get(G.evening2_6994, NM(2525), SITE(206698)))) {
return ({ const Value t304888 = G.evening2_6994; ({ const Value t304889[] = {against_123784}; invoke(t304888, NM(2124), SITE(206699), t304889, uint32_t(1)); }); });
}
return glue({({ const Value t304890[] = {({ const Value t304891[] = {TX(14345), call(G.placeRow_7020, undefined, nullptr, uint32_t(0)), ({ const Value t304892[] = {TX(14351)}; call(G.distance_7016, undefined, t304892, uint32_t(1)); }), against_123784, ((equal(get(G.S43_6759, NM(1913), SITE(206701)), TX(19419)) || (equal(get(G.S43_6759, NM(1913), SITE(206702)), TX(3002)) && !truthy(b_123781))) ? ({ const Value t304893[] = {TX(19284), TX(19421), listed({TX(19422), TX(19423), TX(19424)}), get(G.S43_6759, NM(2552), SITE(206700))}; call(G.ask_7005, undefined, t304893, uint32_t(4)); }) : TX(2))}; call(G.group7_7008, undefined, t304891, uint32_t(5)); }), ({ const Value t304894[] = {TX(19425), ({ const Value t304895[] = {TX(3653), TX(14354), listed({TX(14348), TX(14349)}), get(G.S43_6759, NM(1894), SITE(206703)), (truthy(get(G.S43_6759, NM(1894), SITE(206704))) ? TX(19426) : TX(19427))}; call(G.ask_7005, undefined, t304895, uint32_t(5)); }), ({ const Value t304896[] = {TX(19428), TX(19429), element(f23912(TX(965)), 2.0), get(get(G.S43_6759, NM(2536), SITE(206705)), NM(49), SITE(206706)), element(f23912(TX(965)), 4.0)}; call(G.ask_7005, undefined, t304896, uint32_t(5)); }), ({ const Value t304897[] = {TX(19430), TX(19431), element(f23912(TX(15427)), 2.0), get(get(G.S43_6759, NM(2536), SITE(206707)), NM(1574), SITE(206708)), TX(19432)}; call(G.ask_7005, undefined, t304897, uint32_t(5)); })}; call(G.group7_7008, undefined, t304894, uint32_t(4)); })}; call(G.cols2_7009, undefined, t304890, uint32_t(2)); }), TX(19433), (truthy(get(get(G.S43_6759, NM(2536), SITE(206718)), NM(710), SITE(206719))) ? ({ const Value t304898[] = {TX(54), TX(14177), get(get(get(G.S43_6759, NM(1137), SITE(206709)), NM(2345), SITE(206710)), NM(710), SITE(206711)), get(get(get(G.S43_6759, NM(1137), SITE(206712)), NM(775), SITE(206713)), NM(130), SITE(206714)), glue({TX(19434), ({ const Value t304899 = G.U_21; ({ const Value t304900[] = {TX(5322), get(tr_123780, NM(1431), SITE(206715)), Value((less(get(tr_123780, NM(1431), SITE(206716)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t304899, NM(103), SITE(206717), t304900, uint32_t(3)); }); }), TX(19435)})}; call(G.slide3_7019, undefined, t304898, uint32_t(5)); }) : TX(2)), TX(19436), ({ const Value t304901 = Value((num(get(tr_123780, NM(2021), SITE(206720))) / num(bk_123782))); ({ const Value t304902[] = {Value(2.0)}; invoke(t304901, NM(437), SITE(206721), t304902, uint32_t(1)); }); }), TX(14197), ({ const Value t304903 = G.U_21; ({ const Value t304904[] = {Value((num(get(tr_123780, NM(2022), SITE(206722))) * num(bk_123782)))}; invoke(t304903, NM(296), SITE(206723), t304904, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206724)), TX(14198), ({ const Value t304905[] = {get(G.S43_6759, NM(702), SITE(206725)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t304905, uint32_t(2)); }), TX(2855), (truthy(b_123781) ? glue({({ const Value t304906 = get(b_123781, NM(2089), SITE(206726)); ({ const Value t304907[] = {Value(2.0)}; invoke(t304906, NM(437), SITE(206727), t304907, uint32_t(1)); }); }), TX(14197), ({ const Value t304908 = G.U_21; ({ const Value t304909[] = {get(b_123781, NM(2022), SITE(206728))}; invoke(t304908, NM(296), SITE(206729), t304909, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206730))}) : TX(14164)), TX(2856), (truthy(({ const Value t304916 = lengthOf(({ const Value t304915[] = {get(G.S43_6759, NM(495), SITE(206734))}; call(G.oldBest_6791, undefined, t304915, uint32_t(1)); }), SITE(206735)); !truthy(t304916) ? t304916 : Value(less(global(NM(10), SITE(206736)), Value(800.0), 1)); })) ? glue({TX(14199), ({ const Value t304913 = ({ const Value t304911 = ({ const Value t304910[] = {get(G.S43_6759, NM(495), SITE(206731))}; call(G.oldBest_6791, undefined, t304910, uint32_t(1)); }); ({ const Value t304912[] = {Value(function(w23914, "", 1, {}, 2))}; invoke(t304911, NM(16), SITE(206732), t304912, uint32_t(1)); }); }); ({ const Value t304914[] = {TX(2834)}; invoke(t304913, NM(17), SITE(206733), t304914, uint32_t(1)); }); }), TX(14200)}) : TX(2)), (less(global(NM(10), SITE(206739)), Value(800.0), 1) ? glue({TX(14201), ({ const Value t304917 = G.U_21; ({ const Value t304918[] = {TX(2638), get(tr_123780, NM(2023), SITE(206737))}; invoke(t304917, NM(103), SITE(206738), t304918, uint32_t(2)); }); }), TX(2856)}) : TX(2)), TX(2950)});
}
// padPage 195303
Value w23942(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123824 = ({ const Value t305074 = G.store4_5144; ({ const Value t305075[] = {TX(31), Value(object())}; invoke(t305074, NM(75), SITE(206885), t305075, uint32_t(2)); }); }); Value w_123825 = ({ const Value t305077 = G.chosen_7023; !truthy(t305077) ? t305077 : ({ const Value t305076[] = {G.chosen_7023}; call(G.doing_7025, undefined, t305076, uint32_t(1)); }); });
return glue({({ const Value t305078[] = {TX(19369), glue({TX(14330), (truthy(get(G.pad2_7148, NM(220), SITE(206887))) ? (truthy(get(G.pad2_7148, NM(2666), SITE(206886))) ? TX(19616) : TX(19617)) : TX(19618)), TX(2963), ({ const Value t305079[] = {TX(19619), TX(19620), G.STEER_5588, ({ const Value t305080 = get(c2_123824, NM(2612), SITE(206888)); truthy(t305080) ? t305080 : Value(0.0); }), TX(19621)}; call(G.ask_7005, undefined, t305079, uint32_t(5)); }), ({ const Value t305081[] = {TX(19622), TX(19623), G.PEDALS_5589, ({ const Value t305082 = get(c2_123824, NM(2611), SITE(206889)); truthy(t305082) ? t305082 : Value(0.0); }), glue({TX(19624)})}; call(G.ask_7005, undefined, t305081, uint32_t(5)); }), ({ const Value t305083[] = {TX(19625), TX(19626), listed({listed({TX(307), TX(19627)}), listed({TX(19628), TX(19629)}), listed({TX(19630), TX(19631)})}), (equal(get(G.pad2_7148, NM(659), SITE(206891)), TX(19632)) ? TX(307) : get(G.pad2_7148, NM(659), SITE(206890)))}; call(G.ask_7005, undefined, t305083, uint32_t(4)); }), ({ const Value t305084[] = {TX(19633), TX(19634), listed({TX(19635), TX(19636), TX(19637)}), get(G.pad2_7148, NM(747), SITE(206892)), TX(19638)}; call(G.ask_7005, undefined, t305084, uint32_t(5)); })})}; call(G.group7_7008, undefined, t305078, uint32_t(2)); }), (equal(call(G.feet3_7047, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19639) : TX(2)), TX(19433), (truthy(({ const Value t305132 = get(G.pad2_7148, NM(220), SITE(206921)); truthy(t305132) ? t305132 : ({ const Value t305130 = G.more7_6991; ({ const Value t305131[] = {TX(31)}; invoke(t305130, NM(84), SITE(206922), t305131, uint32_t(1)); }); }); })) ? glue({TX(19640), ({ const Value t305085[] = {TX(13)}; call(G.padRow_7027, undefined, t305085, uint32_t(1)); }), TX(19641), G.PADPIC_7028, ({ const Value t305088 = ({ const Value t305086 = get(G.PLACES6_5586, NM(12), SITE(206893)); ({ const Value t305087[] = {Value(function(w23943, "", 2, {}, 2))}; invoke(t305086, NM(16), SITE(206894), t305087, uint32_t(1)); }); }); ({ const Value t305089[] = {TX(2)}; invoke(t305088, NM(17), SITE(206895), t305089, uint32_t(1)); }); }), ({ const Value t305092 = ({ const Value t305090 = get(G.PLACES6_5586, NM(595), SITE(206896)); ({ const Value t305091[] = {Value(function(w23944, "", 2, {}, 2))}; invoke(t305090, NM(16), SITE(206897), t305091, uint32_t(1)); }); }); ({ const Value t305093[] = {TX(2)}; invoke(t305092, NM(17), SITE(206898), t305093, uint32_t(1)); }); }), TX(19642), ({ const Value t305094[] = {TX(9)}; call(G.padRow_7027, undefined, t305094, uint32_t(1)); }), TX(19643), ({ const Value t305097 = ({ const Value t305095 = listed({listed({TX(14894), Value(0.0)}), listed({TX(14895), Value(2.0)})}); ({ const Value t305096[] = {Value(function(w23945, "", 1, {}, 2))}; invoke(t305095, NM(16), SITE(206899), t305096, uint32_t(1)); }); }); ({ const Value t305098[] = {TX(2)}; invoke(t305097, NM(17), SITE(206900), t305098, uint32_t(1)); }); }), TX(5086), (truthy(G.chosen_7023) ? glue({TX(19644), ({ const Value t305099 = G.pad2_7148; ({ const Value t305100[] = {G.chosen_7023}; invoke(t305099, NM(91), SITE(206901), t305100, uint32_t(1)); }); }), TX(2952), ({ const Value t305103 = ({ const Value t305101 = w_123825; ({ const Value t305102[] = {TX(2834)}; invoke(t305101, NM(17), SITE(206902), t305102, uint32_t(1)); }); }); truthy(t305103) ? t305103 : TX(3935); }), TX(19645), ({ const Value t305106 = ({ const Value t305104 = G.ACTIONS_5581; ({ const Value t305105[] = {Value(function(w23949, "", 1, {}, 2))}; invoke(t305104, NM(16), SITE(206903), t305105, uint32_t(1)); }); }); ({ const Value t305107[] = {TX(2)}; invoke(t305106, NM(17), SITE(206904), t305107, uint32_t(1)); }); }), TX(19646), (truthy(lengthOf(w_123825, SITE(206905))) ? TX(2) : TX(2612)), TX(19647)}) : TX(2)), TX(19648), ({ const Value t305110 = ({ const Value t305108 = G.ACTIONS_5581; ({ const Value t305109[] = {Value(function(w23950, "", 1, {}, 2))}; invoke(t305108, NM(16), SITE(206906), t305109, uint32_t(1)); }); }); ({ const Value t305111[] = {TX(2)}; invoke(t305110, NM(17), SITE(206907), t305111, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t305112 = global(NM(50), SITE(206908)); ({ const Value t305113[] = {({ const Value t305114 = get(c2_123824, NM(16), SITE(206909)); truthy(t305114) ? t305114 : Value(object()); })}; invoke(t305112, NM(112), SITE(206910), t305113, uint32_t(1)); }); }), SITE(206911))) ? TX(19649) : TX(2)), TX(2962), ({ const Value t305115 = G.pad2_7148; ({ const Value t305116[] = {element(({ const Value t305117[] = {get(get(G.pad2_7148, NM(16), SITE(206912)), NM(2610), SITE(206913))}; call(G.codes_5582, undefined, t305117, uint32_t(1)); }), 0.0)}; invoke(t305115, NM(91), SITE(206914), t305116, uint32_t(1)); }); }), TX(19650), ({ const Value t305118 = G.pad2_7148; ({ const Value t305119[] = {add(TX(74), ({ const Value t305120 = G.pad2_7148; invoke(t305120, NM(2160), SITE(206915), nullptr, uint32_t(0)); }))}; invoke(t305118, NM(91), SITE(206916), t305119, uint32_t(1)); }); }), TX(19651), ({ const Value t305121 = G.pad2_7148; ({ const Value t305122[] = {add(TX(74), ({ const Value t305123 = G.pad2_7148; invoke(t305123, NM(1283), SITE(206917), nullptr, uint32_t(0)); }))}; invoke(t305121, NM(91), SITE(206918), t305122, uint32_t(1)); }); }), TX(19652), ({ const Value t305124 = G.pad2_7148; ({ const Value t305125[] = {TX(19653)}; invoke(t305124, NM(91), SITE(206919), t305125, uint32_t(1)); }); }), TX(3816), ({ const Value t305126 = G.pad2_7148; ({ const Value t305127[] = {TX(19654)}; invoke(t305126, NM(91), SITE(206920), t305127, uint32_t(1)); }); }), TX(19655)}) : ({ const Value t305128[] = {TX(2), ({ const Value t305129[] = {TX(31), TX(19656)}; call(G.unfold_7007, undefined, t305129, uint32_t(2)); })}; call(G.group7_7008, undefined, t305128, uint32_t(2)); })), TX(19433), (truthy(get(({ const Value t305138[] = {TX(19683)}; call(global(NM(4494), SITE(206927)), undefined, t305138, uint32_t(1)); }), NM(2567), SITE(206928))) ? glue({TX(19657), ({ const Value t305136 = ({ const Value t305134 = ({ Arr* t305133 = array(22); t305133->push(listed({TX(19658), TX(5280)})); t305133->push(listed({TX(19659), TX(19660)})); t305133->push(listed({TX(19661), TX(19662)})); t305133->push(listed({TX(19663), TX(19664)})); t305133->push(listed({TX(1387), TX(5159)})); t305133->push(listed({TX(1826), TX(19233)})); t305133->push(listed({TX(2089), TX(16526)})); t305133->push(listed({TX(473), TX(19665)})); t305133->push(listed({TX(13819), TX(19666)})); t305133->push(listed({TX(1825), TX(19242)})); t305133->push(listed({TX(19667), TX(19668)})); t305133->push(listed({TX(2091), TX(5266)})); t305133->push(listed({TX(393), TX(19669)})); t305133->push(listed({TX(304), TX(5272)})); t305133->push(listed({TX(17), TX(19670)})); t305133->push(listed({TX(89), TX(19671)})); t305133->push(listed({TX(13818), TX(19672)})); t305133->push(listed({TX(19673), TX(19674)})); t305133->push(listed({TX(11858), TX(19675)})); t305133->push(listed({TX(19676), TX(19677)})); spread(t305133, (truthy(get(G.tour_7077, NM(1849), SITE(206923))) ? listed({listed({TX(19678), TX(19679)})}) : listed({listed({TX(19680), TX(19681)})}))); spread(t305133, (truthy(get(G.tour_7077, NM(2528), SITE(206924))) ? Value(array()) : listed({listed({TX(6769), TX(19682)})}))); Value{t305133}; }); ({ const Value t305135[] = {Value(function(w23951, "", 1, {}, 2))}; invoke(t305134, NM(16), SITE(206925), t305135, uint32_t(1)); }); }); ({ const Value t305137[] = {TX(2)}; invoke(t305136, NM(17), SITE(206926), t305137, uint32_t(1)); }); }), TX(2950)}) : TX(2))});
}
// function 195306
Value w23944(const Call& c) { Globals& G = *now_; (void)c;     Value p_123828 = c[0]; Value i_123829 = c[1]; 
return ({ const Value t305140[] = {p_123828, i_123829, TX(9)}; call(G.padPart_7026, undefined, t305140, uint32_t(3)); });
}
// paint 196047
Value w24052(const Call& c) { Globals& G = *now_; (void)c;     Value i_123942 = c[0]; Value v_123943 = c[1]; 
Value p_123944 = ({ const Value t305808 = G.store4_5144; ({ const Value t305809[] = {TX(557), Value(object())}; invoke(t305808, NM(75), SITE(207464), t305809, uint32_t(2)); }); });
(void)({ const Value t305810 = v_123943; put(p_123944, i_123942, t305810); t305810; });
(void)({ const Value t305811 = G.store4_5144; ({ const Value t305812[] = {TX(557), p_123944}; invoke(t305811, NM(76), SITE(207465), t305812, uint32_t(2)); }); });
(void)call(G.dress8_6775, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196123
Value w24099(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123982 = c.fn->held_()[0];  Value c2_123991 = c[0]; 
return ({ Value t305970 = ({ Obj* t305964 = object(2); copyInto(t305964, ({ const Value t305965[] = {c2_123991}; call(G.aboutOf_7094, undefined, t305965, uint32_t(1)); })); t305964->put(NM(2070), ({ Value t305967; t305967 = ({ const Value t305969 = ({ const Value t305968[] = {get(c2_123991, NM(80), SITE(207623))}; call(G.heatBest_7107, undefined, t305968, uint32_t(1)); }); if (t305969.none()) goto L305966; get(t305969, NM(174), SITE(207624)); }); L305966: t305967; })); Value{t305964}; }); f5511(c2_123991, t305970, equal(c2_123991, on14_123982)); });
}
// put7 196493
Value f24134(Value ch2_124040, Value low9_124035) { 
return (truthy(low9_124035) ? ({ const Value t306198 = ch2_124040; invoke(t306198, NM(2192), SITE(207817), nullptr, uint32_t(0)); }) : ch2_124040);
}
// function 196505
Value w24139(const Call& c) { (void)c;     Value e_124046 = c[0]; 
return ({ const Value t306236 = e_124046; ({ const Value t306237[] = {TX(19776)}; invoke(t306236, NM(2567), SITE(207829), t306237, uint32_t(1)); }); });
}
// seen 196557
Value w24164(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t306333; t306333 = ({ const Value t306334 = get(G.rum_7147, NM(3849), SITE(207890)); if (t306334.none()) goto L306332; ({ const Value t306335[] = {TX(4930)}; invoke(t306334, NM(2804), SITE(207891), t306335, uint32_t(1)); }); }); L306332: t306333; });
}
 catch (Thrown& t306331) { (void)t306331; 
} }
(void)f6890();
if (equal(G.sheet9_6983, TX(19367))) {
(void)f6857(G.sheet9_6983, Value(true));
}
if (!truthy(get(G.pad2_7148, NM(220), SITE(207892)))) {
(void)({ const Value t306336[] = {null}; call(G.point_7129, undefined, t306336, uint32_t(1)); });
}
return undefined;
}
// function 196606
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306371 = ({ const Value t306369 = ({ const Value t306366[] = {Value(1.0)}; call(G.across3_7144, undefined, t306366, uint32_t(1)); }); truthy(t306369) ? t306369 : ({ const Value t306368 = call(G.still12_7143, undefined, nullptr, uint32_t(0)); !truthy(t306368) ? t306368 : ({ const Value t306367[] = {Value(1.0)}; call(G.turn7_7145, undefined, t306367, uint32_t(1)); }); }); }); truthy(t306371) ? t306371 : ({ const bool t306370 = equal(get(G.S43_6759, NM(603), SITE(207912)), TX(3061)); !t306370 ? Value(t306370) : call(G.togDemo_6968, undefined, nullptr, uint32_t(0)); }); });
}
// scroll 196642
Value w24202(const Call& c) { Globals& G = *now_; (void)c;     Value px3_124084 = c[0]; 
Value p_124085 = ({ const Value t306444[] = {({ const Value t306445 = call(G.here2_7132, undefined, nullptr, uint32_t(0)); truthy(t306445) ? t306445 : call(G.first3_7133, undefined, nullptr, uint32_t(0)); })}; call(G.rollOf_7124, undefined, t306444, uint32_t(1)); });
(void)({ Value t306447; t306447 = ({ const Value t306448 = p_124085; if (t306448.none()) goto L306446; ({ const Value t306449[] = {Value(0.0), px3_124084}; invoke(t306448, NM(4470), SITE(207941), t306449, uint32_t(2)); }); }); L306446: t306447; });
return undefined;
}
// par 197693
Value w24245(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306732 = ({ Value t306730; t306730 = get(({ const Value t306731 = get(G.S43_6759, NM(1137), SITE(208251)); if (t306731.none()) goto L306729; get(t306731, NM(1556), SITE(208252)); }), NM(2021), SITE(208253)); L306729: t306730; }); truthy(t306732) ? t306732 : Value(0.0); });
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f364, "tells.js:9 burn"},
{(const void*)f392, "townfolk.js:46 townPieces"},
{(const void*)w414, "form.js:50 function"},
{(const void*)w500, "germanykit.js:29 lamp"},
{(const void*)w574, "germanydom.js:38 function"},
{(const void*)w618, "window.js:20 function"},
{(const void*)w621, "window.js:22 function"},
{(const void*)f647, "germanyland.js:147 fronts2"}, {(const void*)w647, "germanyland.js:147 fronts2"},
{(const void*)w732, "road.js:168 function"},
{(const void*)w878, "roadcars.js:173 function"},
{(const void*)w1018, "figure.js:212 hammer"},
{(const void*)w1047, "figure.js:215 harp"},
{(const void*)w1157, "nature.js:22 function"},
{(const void*)f1165, "roadyard.js:52 look"},
{(const void*)w1188, "stationroom.js:83 function"},
{(const void*)w1227, "roadstop.js:20 function"},
{(const void*)w1449, "stationlocal.js:126 function"},
{(const void*)w1533, "stationwild.js:17 function"},
{(const void*)w1668, "stationwild.js:65 function"},
{(const void*)g1700, "stationrest.js:56 function"}, {(const void*)w1700, "stationrest.js:56 function"},
{(const void*)w1782, "stationmoonrest.js:38 function"},
{(const void*)g1796, "stationmoonrest.js:42 function"}, {(const void*)w1796, "stationmoonrest.js:42 function"},
{(const void*)w1868, "stationmoon.js:31 function"},
{(const void*)w1879, "stationmoon.js:33 function"},
{(const void*)f2139, "roadpaint.js:48 e0"}, {(const void*)w2139, "roadpaint.js:48 e0"},
{(const void*)w2242, "light.js:140 function"},
{(const void*)f2337, "roadview.js:465 headland"},
{(const void*)f2444, "roadview.js:642 pt"},
{(const void*)w2463, "roadview.js:675 function"},
{(const void*)f2574, "roadview.js:195 toSun"},
{(const void*)w2603, "roadview.js:218 get"},
{(const void*)f2807, "nevadaview.js:318 fronts4"}, {(const void*)w2807, "nevadaview.js:318 fronts4"},
{(const void*)f2839, "nevadaland.js:58 r4"},
{(const void*)f2878, "nevadaland.js:133 podium"},
{(const void*)w2888, "nevadaland.js:158 function"},
{(const void*)w2936, "nevadacity.js:132 function"},
{(const void*)w2951, "nevadacity.js:155 function"},
{(const void*)w3010, "africaview.js:100 hut5"},
{(const void*)f3028, "africaview.js:134 G22"},
{(const void*)f3050, "stalls.js:48 stallRow"},
{(const void*)w3169, "asiaplaces.js:57 function"},
{(const void*)w3192, "asiaplaces.js:118 function"},
{(const void*)f3203, "asiaplaces.js:137 r4"}, {(const void*)w3203, "asiaplaces.js:137 r4"},
{(const void*)f3247, "africaplaces.js:112 clayhouse"}, {(const void*)w3247, "africaplaces.js:112 clayhouse"},
{(const void*)f3271, "floridaview.js:90 lev"},
{(const void*)f3424, "mooncity.js:39 columns"},
{(const void*)w3483, "mooncity.js:111 function"},
{(const void*)w3712, "dreamview.js:57 function"},
{(const void*)f3760, "japankit.js:152 tea"},
{(const void*)f3763, "japankit.js:156 till2"},
{(const void*)f3772, "japankit.js:170 high4"},
{(const void*)w3828, "japantokyo.js:124 function"},
{(const void*)f3990, "japanplaces.js:11 W9"},
{(const void*)f4105, "earth.js:38 prime"},
{(const void*)w4117, "earth.js:47 function"},
{(const void*)w4360, "gallery.js:17 function"},
{(const void*)f4376, "portal.js:40 back6"},
{(const void*)w4505, "mend.js:19 function"},
{(const void*)f4520, "canyon.js:15 below4"},
{(const void*)f4527, "canyon.js:30 low9"},
{(const void*)f4537, "stakes.js:15 dot4"},
{(const void*)f4740, "houses.js:31 street7"},
{(const void*)f4910, "gate.js:40 t"},
{(const void*)f4967, "cliffs.js:15 W9"},
{(const void*)f4997, "skin.js:10 at19"},
{(const void*)w4998, "skin.js:10 function"},
{(const void*)w5042, "skin.js:39 function"},
{(const void*)w5131, "solid.js:72 function"},
{(const void*)w5147, "solid.js:80 f3"},
{(const void*)w5312, "rear.js:25 function"},
{(const void*)w5326, "rear.js:62 function"},
{(const void*)w5333, "rear.js:74 function"},
{(const void*)w5365, "crash.js:130 function"},
{(const void*)f5432, "body.js:33 knock"},
{(const void*)f5690, "story.js:549 text2"}, {(const void*)w5690, "story.js:549 text2"},
{(const void*)w5713, "careerroad.js:22 function"},
{(const void*)f5716, "careerroad.js:25 day17"}, {(const void*)w5716, "careerroad.js:25 day17"},
{(const void*)f5766, "career.js:217 worth"}, {(const void*)w5766, "career.js:217 worth"},
{(const void*)w5771, "career.js:267 decide"},
{(const void*)f5781, "career.js:291 ladderWithout"},
{(const void*)f5807, "career.js:377 drop4"},
{(const void*)f5808, "career.js:377 slow5"},
{(const void*)w5877, "career.js:722 function"},
{(const void*)f5941, "career.js:891 winter2"},
{(const void*)w5968, "career.js:929 function"},
{(const void*)f6086, "shopmarta.js:10 put7"},
{(const void*)w6167, "shopollie.js:69 function"},
{(const void*)w6173, "shopollie.js:72 function"},
{(const void*)f6177, "shopollie.js:88 garden2"},
{(const void*)w6188, "shopollie.js:94 function"},
{(const void*)w6221, "shopdrive.js:31 function"},
{(const void*)w6473, "shopshed.js:263 function"},
{(const void*)f6477, "shopshed.js:268 push"},
{(const void*)f6677, "shopdeal.js:72 haggle"},
{(const void*)w6771, "storynear.js:73 function"},
{(const void*)f6786, "storyart.js:154 DAWN"},
{(const void*)w6877, "main.js:570 function"},
{(const void*)w6992, "draw.js:119 channels"},
{(const void*)w7180, "dials2.js:64 function"},
{(const void*)w7215, "dials2.js:171 function"},
{(const void*)w7337, "swaps.js:8 bodyOf"},
{(const void*)w7367, "dials.js:66 function"},
{(const void*)w7379, "dials.js:84 poly"},
{(const void*)w7382, "dials.js:86 chrome"},
{(const void*)w7437, "dials.js:152 two"},
{(const void*)f7504, "dials.js:324 clip2"},
{(const void*)w7521, "dials.js:369 arc"},
{(const void*)w7562, "dials.js:416 function"},
{(const void*)w7573, "dials.js:425 function"},
{(const void*)w7608, "dials.js:464 live"},
{(const void*)w7707, "clocks.js:154 function"},
{(const void*)w7715, "clocks.js:210 function"},
{(const void*)w7720, "clocks.js:213 function"},
{(const void*)w7798, "report.js:13 way"},
{(const void*)w7801, "report.js:16 function"},
{(const void*)w7913, "motion.js:80 ground"},
{(const void*)w8035, "threewheel.js:25 shade"},
{(const void*)w8055, "threewheel.js:60 rear"},
{(const void*)w8069, "traffic.js:10 bx3"},
{(const void*)w8092, "traffic.js:75 nose"},
{(const void*)w8166, "traffic.js:228 nose"},
{(const void*)w8168, "traffic.js:232 nose"},
{(const void*)w8210, "traffic.js:290 nose"},
{(const void*)w8231, "traffic.js:341 sheets"},
{(const void*)w8300, "traffic.js:467 back"},
{(const void*)w8318, "traffic.js:492 over"},
{(const void*)w8338, "traffic.js:516 face"},
{(const void*)w8416, "traffic.js:654 first"},
{(const void*)w8494, "eight.js:440 draw"},
{(const void*)w8532, "carlines.js:74 soft"},
{(const void*)w8779, "young.js:628 dash"},
{(const void*)w8782, "young.js:644 dash"},
{(const void*)w8841, "street.js:5 function"},
{(const void*)w8953, "icons.js:358 bonnet"},
{(const void*)w9035, "cars3.js:338 rear"},
{(const void*)w9054, "cars2.js:60 dash"},
{(const void*)w9115, "groupc.js:149 rear"},
{(const void*)f9210, "room.js:12 D11"},
{(const void*)w9220, "room.js:27 function"},
{(const void*)w9322, "cars3.js:14 door"},
{(const void*)w9332, "cars2.js:21 door"},
{(const void*)w9537, "mould.js:15 grown2"},
{(const void*)f9554, "water.js:47 r4"},
{(const void*)w9670, "germanydom.js:20 lit3"},
{(const void*)f9681, "germanydom.js:42 at19"},
{(const void*)w9704, "germanydom.js:66 function"},
{(const void*)w9774, "pumproofs.js:69 function"},
{(const void*)w9868, "alpsview.js:66 function"},
{(const void*)w10042, "germanyland.js:12 share"},
{(const void*)w10275, "roadlean.js:34 walk"},
{(const void*)f10402, "roadfast.js:49 put7"},
{(const void*)w10513, "roadroom.js:44 at19"},
{(const void*)w10535, "roadhand.js:17 ground"},
{(const void*)w10669, "traffic.js:72 touch"},
{(const void*)w10778, "roadage.js:81 function"},
{(const void*)w10908, "figure.js:61 fiddle"},
{(const void*)w11019, "wildkin.js:30 ready"},
{(const void*)w11033, "roadbeasts.js:5 P7"},
{(const void*)w11111, "roadyard.js:25 slope"},
{(const void*)g11312, "stationlocal.js:20 function"}, {(const void*)w11312, "stationlocal.js:20 function"},
{(const void*)g11453, "stationplays.js:130 function"}, {(const void*)w11453, "stationplays.js:130 function"},
{(const void*)g11469, "stationlife.js:28 go"}, {(const void*)w11469, "stationlife.js:28 go"},
{(const void*)g11480, "stationlife.js:54 shop"}, {(const void*)w11480, "stationlife.js:54 shop"},
{(const void*)w11579, "stationlife.js:178 function"},
{(const void*)w11665, "stationlife.js:263 box"},
{(const void*)w11715, "roadsky.js:69 glider"},
{(const void*)w11797, "shopthings.js:1 drum"},
{(const void*)w11845, "cloudpaint.js:24 function"},
{(const void*)w11905, "skylight.js:14 DOM7"},
{(const void*)w11994, "weather.js:219 winter"},
{(const void*)w12003, "wild.js:12 when"},
{(const void*)w12104, "weatherview.js:63 held"},
{(const void*)w12180, "shopthings.js:39 fade"},
{(const void*)f12294, "shopwrecks.js:85 C7"},
{(const void*)w12402, "light.js:27 curve4"},
{(const void*)w12509, "roadview.js:166 function"},
{(const void*)w12637, "alpsvillage.js:82 function"},
{(const void*)w12681, "alpsland.js:68 sign2"},
{(const void*)w12776, "alps.js:4 day3"},
{(const void*)w12918, "nevadaview.js:262 function"},
{(const void*)w12922, "nevadaview.js:269 burros"},
{(const void*)w12946, "nevadaview.js:288 shield"},
{(const void*)w13098, "lap.js:4 lap"},
{(const void*)w13112, "nevadasights.js:12 rooted"},
{(const void*)w13165, "nevadasights.js:68 castlepark"},
{(const void*)w13300, "nevadalittles.js:63 function"},
{(const void*)w13320, "nevadalittles.js:92 dogwalk"},
{(const void*)f13430, "nevadacity.js:51 leg3"},
{(const void*)w13546, "africaplants.js:35 mopane"},
{(const void*)w13605, "africalittles.js:44 jackal"},
{(const void*)w13607, "africalittles.js:44 each"},
{(const void*)w13619, "africalittles.js:53 tortoises"},
{(const void*)w13679, "africaview.js:10 dam"},
{(const void*)w13736, "africaview.js:62 function"},
{(const void*)w13796, "stalls.js:23 function"},
{(const void*)w13824, "africamarket.js:21 function"},
{(const void*)w13886, "asiaview.js:18 glow3"},
{(const void*)w13900, "asiaview.js:40 frond"},
{(const void*)w13917, "asiaview.js:54 taro"},
{(const void*)w14082, "asiaplaces.js:16 oilpalm"},
{(const void*)w14118, "asiaplaces.js:175 function"},
{(const void*)w14165, "asiaplaces.js:229 teapickers"},
{(const void*)w14172, "asiaplaces.js:239 latex"},
{(const void*)w14222, "africaplaces.js:132 surfers"},
{(const void*)w14240, "africaplaces.js:148 rosehouses"},
{(const void*)w14384, "asiabazaar.js:9 function"},
{(const void*)w14471, "asia.js:31 vn"},
{(const void*)w14496, "asia.js:104 species"},
{(const void*)w14512, "floridaview.js:13 function"},
{(const void*)w14674, "floridaview.js:282 pickers"},
{(const void*)w14688, "floridaview.js:299 lev_"},
{(const void*)w14778, "floridaplaces.js:194 function"},
{(const void*)w14866, "floridaplaces.js:280 garrison"},
{(const void*)w14878, "floridaplaces.js:294 peanuts"},
{(const void*)w14888, "floridacity.js:9 free"},
{(const void*)w14907, "floridacity.js:48 yachtrow"},
{(const void*)w14952, "florida.js:75 species"},
{(const void*)w14955, "florida.js:76 function"},
{(const void*)w15028, "moonstamp.js:13 ink"},
{(const void*)w15031, "moonstamp.js:16 box"},
{(const void*)w15042, "moonstamp.js:50 roofing"},
{(const void*)w15048, "moonstamp.js:56 terrace"},
{(const void*)w15070, "moonstamp.js:78 crystal"},
{(const void*)w15105, "moontown.js:47 frontOf"},
{(const void*)w15204, "mooncity.js:87 PLANTER"},
{(const void*)w15302, "moonlockview.js:125 function"},
{(const void*)w15318, "moonsights.js:24 crash"},
{(const void*)w15426, "dreamview.js:155 dish"},
{(const void*)w15442, "dream.js:6 N34"},
{(const void*)w15481, "japankit.js:20 rgb9"},
{(const void*)w15496, "japankit.js:55 function"},
{(const void*)w15564, "japantokyo.js:32 nightTex"},
{(const void*)w15722, "japanlittles.js:4 P28"},
{(const void*)w15732, "japanlittles.js:26 step3"},
{(const void*)w15752, "japanlittles.js:57 honestystall"},
{(const void*)w15766, "japanlittles.js:68 egrets"},
{(const void*)w15790, "japanlittles.js:90 function"},
{(const void*)w15846, "japanlittles.js:147 kamakura"},
{(const void*)w15860, "japancars.js:37 shop"},
{(const void*)w15865, "japancars.js:43 roof"},
{(const void*)w15912, "japan.js:49 function"},
{(const void*)w15964, "track.js:72 atanh"},
{(const void*)w16163, "rails.js:20 function"},
{(const void*)w16225, "sites.js:26 side"},
{(const void*)w16309, "sites.js:140 function"},
{(const void*)w16320, "sites.js:146 bricks"},
{(const void*)w16331, "sites.js:162 build"},
{(const void*)w16378, "sites.js:306 hands"},
{(const void*)w16502, "moon.js:66 MOUTH"},
{(const void*)f16545, "moon.js:101 E2"},
{(const void*)w16548, "moon.js:108 function"},
{(const void*)w16791, "meet.js:1 boards"},
{(const void*)w16825, "loose.js:27 wallAt"},
{(const void*)w16842, "cast.js:18 step"},
{(const void*)w16895, "scene.js:37 function"},
{(const void*)w16896, "scene.js:37 manyOf"},
{(const void*)w16929, "scene.js:83 unbridged"},
{(const void*)w16940, "scene.js:106 function"},
{(const void*)f17018, "scene.js:205 cut3"},
{(const void*)w17208, "scene.js:419 W9"},
{(const void*)f17217, "scene.js:427 quad2"},
{(const void*)f17222, "scene.js:441 u"},
{(const void*)w17311, "pen.js:50 pipe"},
{(const void*)w17320, "solid.js:4 hex8"},
{(const void*)w17476, "herd.js:29 throws"},
{(const void*)f17516, "moonview.js:72 quad2"},
{(const void*)w17529, "moonview.js:99 function"},
{(const void*)w17616, "fall.js:10 draw"},
{(const void*)w17695, "view.js:67 function"},
{(const void*)w17701, "view.js:75 function"},
{(const void*)w17715, "view.js:82 function"},
{(const void*)w17929, "scene.js:181 blend"},
{(const void*)w17939, "scene.js:250 call2"},
{(const void*)w17986, "scene.js:404 fetchGear"},
{(const void*)w18034, "scene.js:611 function"},
{(const void*)w18046, "scene.js:643 truck"},
{(const void*)w18058, "crash.js:9 ease11"},
{(const void*)w18084, "crash.js:87 function"},
{(const void*)w18191, "strip.js:113 hear"},
{(const void*)w18240, "names.js:5 own7"},
{(const void*)w18385, "rivals.js:36 bike"},
{(const void*)w18440, "eveningroad.js:41 count"},
{(const void*)w18463, "evening.js:49 words"},
{(const void*)w18545, "crowd.js:230 function"},
{(const void*)w18628, "surroundlife.js:38 function"},
{(const void*)w18653, "surroundlife.js:65 function"},
{(const void*)w18664, "surroundlife.js:76 function"},
{(const void*)w18731, "surroundlife.js:147 function"},
{(const void*)w18893, "surround.js:106 function"},
{(const void*)w18981, "surround.js:189 function"},
{(const void*)w19029, "surround.js:262 function"},
{(const void*)w19141, "station.js:207 function"},
{(const void*)w19273, "announcer.js:104 function"},
{(const void*)w19370, "venue.js:7 function"},
{(const void*)w19408, "venue.js:71 slow"},
{(const void*)f19484, "venue.js:168 P15"},
{(const void*)w19536, "board.js:134 ways"},
{(const void*)w19607, "bend.js:26 wake4"},
{(const void*)w19654, "roadfeel.js:4 clamp34"},
{(const void*)w19715, "tour.js:103 event"},
{(const void*)w19831, "hello.js:19 pic2"},
{(const void*)w19893, "pad.js:19 function"},
{(const void*)w19944, "rumble.js:38 send"},
{(const void*)w19955, "others.js:14 function"},
{(const void*)w20089, "story.js:134 act"},
{(const void*)w20221, "story.js:363 none"},
{(const void*)w20247, "story.js:411 lines"},
{(const void*)w20270, "story.js:441 lines"},
{(const void*)w20419, "career.js:251 own8"},
{(const void*)w20504, "career.js:485 fit2"},
{(const void*)w20602, "career.js:557 function"},
{(const void*)w20608, "career.js:558 function"},
{(const void*)w20691, "career.js:645 mixJob"},
{(const void*)w20843, "career.js:1024 function"},
{(const void*)w20904, "career.js:1056 function"},
{(const void*)w20924, "career.js:1075 known"},
{(const void*)w21139, "shopollie.js:1 STORIES"},
{(const void*)w21160, "shopollie.js:1 under"},
{(const void*)w21176, "shopollie.js:5 on5"},
{(const void*)w21192, "shopollie.js:39 under9"},
{(const void*)w21444, "shophome.js:39 mowed"},
{(const void*)w21567, "shopshed.js:50 function"},
{(const void*)w21621, "shopshed.js:101 function"},
{(const void*)w21622, "shopshed.js:101 function"},
{(const void*)w21676, "shopshed.js:291 bow3"},
{(const void*)w21731, "shoplife.js:22 function"},
{(const void*)w21776, "shoplife.js:35 at"},
{(const void*)w21803, "shoplife.js:43 at"},
{(const void*)w21829, "shoplife.js:55 function"},
{(const void*)w21882, "shopsound.js:20 function"},
{(const void*)w21883, "shopsound.js:21 ctx"},
{(const void*)f21987, "shop.js:84 floor9"}, {(const void*)w21987, "shop.js:84 floor9"},
{(const void*)w21998, "shop.js:92 function"},
{(const void*)w22024, "shop.js:114 function"},
{(const void*)w22028, "shop.js:116 function"},
{(const void*)w22117, "shopdeal.js:83 over23"},
{(const void*)w22133, "shopbig.js:7 lid5"},
{(const void*)w22234, "firstplaces.js:80 X"},
{(const void*)w22258, "firstplaces.js:118 live"},
{(const void*)w22262, "firstplaces.js:121 function"},
{(const void*)w22269, "firstplaces.js:126 function"},
{(const void*)w22348, "firstevening.js:138 function"},
{(const void*)w22389, "firstevening.js:179 function"},
{(const void*)w22404, "firstevening.js:189 function"},
{(const void*)w22524, "weekcard.js:29 splash"},
{(const void*)w22607, "weekcard.js:115 back"},
{(const void*)w22642, "weekcard.js:138 function"},
{(const void*)w22649, "weekcard.js:144 live"},
{(const void*)w22757, "storyart.js:20 grass2"},
{(const void*)w22783, "storyart.js:41 chair2"},
{(const void*)w22881, "storyart.js:112 hall"},
{(const void*)w22915, "storyart.js:129 back"},
{(const void*)w22966, "storyart.js:149 function"},
{(const void*)w22974, "storyart.js:162 ruled"},
{(const void*)w22977, "storyart.js:165 link"},
{(const void*)w23088, "storyart.js:209 envelope"},
{(const void*)w23156, "storyart.js:231 function"},
{(const void*)w23196, "storyview.js:43 function"},
{(const void*)w23237, "roadpages.js:35 told"},
{(const void*)w23254, "roadpages.js:55 function"},
{(const void*)w23388, "careerview.js:13 perGal"},
{(const void*)w23564, "careerview.js:259 wall"},
{(const void*)g23645, "main.js:86 ask"}, {(const void*)w23645, "main.js:86 ask"},
{(const void*)w23721, "main.js:270 handName"},
{(const void*)w23798, "main.js:315 function"},
{(const void*)w23828, "main.js:352 function"},
{(const void*)w23831, "main.js:352 function"},
{(const void*)w23853, "main.js:388 function"},
{(const void*)w23889, "main.js:414 main"},
{(const void*)w23911, "main.js:428 race"},
{(const void*)w23942, "main.js:449 padPage"},
{(const void*)w23944, "main.js:450 function"},
{(const void*)w24052, "main.js:552 paint"},
{(const void*)w24099, "main.js:563 function"},
{(const void*)f24134, "main.js:624 put7"},
{(const void*)w24139, "main.js:625 function"},
{(const void*)w24164, "main.js:637 seen"},
{(const void*)w24196, "main.js:640 function"},
{(const void*)w24202, "main.js:645 scroll"},
{(const void*)w24245, "main.js:831 par"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
