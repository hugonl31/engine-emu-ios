#include "game.hpp"
// function 9308
Value w31(const Call& c) { (void)c;     Value p_8795 = c[0]; Value i_8796 = c[1]; 
return listed({element(p_8795, 0.0), add(element(p_8795, 1.0), Value(0.004))});
}
// trace 9447
bool f39(Value M7_8903, double W9_8904, double H7_8905, double a2_8906, double b_8907, Value out10_8908, double deep4_8909) { 
Value seen4_8911 = ({ const Value t528[] = {Value((((W9_8904 + 1.0) * (H7_8905 + 1.0)) * 4.0))}; construct(global(NM(77), SITE(260)), t528, uint32_t(1)); }); Value DX_8912 = listed({Value(1.0), Value(0.0), Value((-1.0)), Value(0.0)}); Value DY_8913 = listed({Value(0.0), Value(1.0), Value(0.0), Value((-1.0))}); Value loops_8914 = Value(array());

{ double j_8921 = 1.0;
for (; (j_8921 < H7_8905); (j_8921 = (j_8921 + 1.0))) {
{ double i_8922 = a2_8906;
for (; (i_8922 <= b_8907); (i_8922 = (i_8922 + 1.0))) {
for (Walk t531(listed({Value(0.0), Value(2.0)})); t531.next();) { Value d0_8923 = t531.now();
{
if (truthy(({ const Value t534 = element(seen4_8911, add(Value((({ double t532 = (j_8921 * (W9_8904 + 1.0)); (t532 + i_8922); }) * 4.0)), d0_8923)); truthy(t534) ? t534 : Value(!({ double t533 = i_8922; f41(Value(t533), Value(j_8921), d0_8923, a2_8906, b_8907, M7_8903, W9_8904); })); }))) {
continue;
}
Value l_8924 = Value(array());
Value x_8925 = Value(i_8922); Value y_8926 = Value(j_8921); Value d_8927 = d0_8923; double A3_8928 = 0.0;
{ double n3_8929 = 0.0;
for (; (n3_8929 < 40000.0); (n3_8929 = (n3_8929 + 1.0))) {
{
Value k_8930 = ({ double t537 = (num(({ double t536 = (num(y_8926) * (W9_8904 + 1.0)); add(Value(t536), x_8925); })) * 4.0); add(Value(t537), d_8927); });
if (truthy(element(seen4_8911, k_8930))) {
break;
}
(void)({ const double t538 = 1.0; put(seen4_8911, k_8930, Value(t538)); t538; });
(void)({ const Value t539 = l_8924; ({ const Value t540[] = {listed({x_8925, y_8926})}; invoke(t539, NM(2), SITE(261), t540, uint32_t(1)); }); });
(void)(A3_8928 = ({ double t544 = A3_8928; (t544 + ({ double t543 = ({ Value t541 = element(DX_8912, d_8927); (num(t541) * (-num(y_8926))); }); (t543 + ({ Value t542 = element(DY_8913, d_8927); (num(t542) * num(x_8925)); })); })); }));
(void)(x_8925 = ({ Value t545 = x_8925; add(t545, element(DX_8912, d_8927)); }));
(void)(y_8926 = ({ Value t546 = y_8926; add(t546, element(DY_8913, d_8927)); }));
double r4_8931 = double(i32(num(add(d_8927, Value(1.0)))) & i32(3.0)); double t_8932 = double(i32(num(add(d_8927, Value(3.0)))) & i32(3.0));
(void)(d_8927 = (({ Value t549 = x_8925; f41(t549, y_8926, Value(r4_8931), a2_8906, b_8907, M7_8903, W9_8904); }) ? Value(r4_8931) : (({ Value t547 = x_8925; Value t548 = y_8926; f41(t547, t548, d_8927, a2_8906, b_8907, M7_8903, W9_8904); }) ? d_8927 : Value(t_8932))));
}
} }
(void)(A3_8928 = (A3_8928 / 2.0));
if (((A3_8928 < (-45.0)) && (deep4_8909 < 6.0))) {
{
double lo_8933 = 1000000000.0; double hi_8934 = (-1.0);
for (Walk t550(l_8924); t550.next();) { Value p_8936 = t550.now();
{
(void)(lo_8933 = ({ double t551 = lo_8933; Jmin(t551, num(element(p_8936, 0.0))); }));
(void)(hi_8934 = ({ double t552 = hi_8934; Jmax(t552, num(element(p_8936, 0.0))); }));
}
}
double c2_8935 = Jround((({ double t553 = lo_8933; (t553 + hi_8934); }) / 2.0));
if (((c2_8935 > (a2_8906 + 1.0)) && (c2_8935 < (b_8907 - 1.0)))) {
return (f39(M7_8903, W9_8904, H7_8905, a2_8906, (c2_8935 + 1.0), out10_8908, (deep4_8909 + 1.0)) && f39(M7_8903, W9_8904, H7_8905, c2_8935, b_8907, out10_8908, (deep4_8909 + 1.0)));
}
}
}
if ((A3_8928 > 5.0)) {
(void)({ const Value t554 = loops_8914; ({ const Value t555[] = {l_8924}; invoke(t554, NM(2), SITE(262), t555, uint32_t(1)); }); });
}
}
}
} }
} }
for (Walk t556(loops_8914); t556.next();) { Value l_8937 = t556.now();
{
Value q2_8938 = f42(l_8937, 1.05);
if (less(lengthOf(q2_8938, SITE(263)), Value(2.0), 1)) {
(void)({ const Value t557 = out10_8908; ({ const Value t558[] = {q2_8938}; invoke(t557, NM(2), SITE(264), t558, uint32_t(1)); }); });
}
}
}
return less(lengthOf(out10_8908, SITE(265)), Value(0.0), 1);
}
// function 19941
Value w219(const Call& c) { (void)c;     Value v_10158 = c[0]; 
return Value((-num(v_10158)));
}
// sides 37309
Value f368(Value i_11201, Value C7_11202, Value P15_11203, Value O2_11204) { Globals& G = *now_; 
Value q2_11205 = element(G.SIDES_971, i_11201);
if (!truthy(q2_11205)) {
return null;
}
double s2_11206 = (equal(get(C7_11202, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near15_11207 = ({ const Value t5764[] = {P15_11203, O2_11204, Value(s2_11206), get(q2_11205, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11208 = ({ const Value t5766 = get(q2_11205, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11203, O2_11204, Value((-s2_11206)), (equal(get(q2_11205, NM(57), SITE(3475)), TX(472)) ? get(q2_11205, NM(450), SITE(3473)) : get(q2_11205, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near15_11207, far8_11208, Value(function(w373, "clip", 2, {q2_11205, near15_11207, Value(s2_11206), far8_11208}, 0)), Value(function(w374, "draw", 1, {near15_11207, far8_11208, q2_11205, P15_11203}, 0))});
}
// onThings 39382
Value f444(Value c2_11707, Value f3_11708) { 
Value O2_11709 = ({ const Value t6499 = global(NM(50), SITE(4076)); ({ const Value t6500[] = {c2_11707}; invoke(t6499, NM(543), SITE(4077), t6500, uint32_t(1)); }); }); Value was_11710 = Value(object()); Value soft9_11711 = construct(global(NM(544), SITE(4078)), nullptr, uint32_t(0));

Value glows_11714 = Value(function(w448, "glows", 1, {soft9_11711}, 2));
(void)f445(TX(529), Value(function(w449, "", 0, {O2_11709, soft9_11711}, 0)), c2_11707, was_11710);
(void)f446(TX(530), glows_11714, c2_11707, O2_11709, was_11710);
(void)f446(TX(531), glows_11714, c2_11707, O2_11709, was_11710);
(void)f446(TX(532), Value(function(w451, "", 2, {}, 2)), c2_11707, O2_11709, was_11710);
{ Finally fin_6501([&] {
for (Walk t6502(listed({TX(529), TX(530), TX(531), TX(532)})); t6502.next();) { Value k_11731 = t6502.now();
if (isIn(k_11731, was_11710)) {
(void)({ const Value t6503 = element(was_11710, k_11731); put(c2_11707, k_11731, t6503); t6503; });
} else {
(void)eraseAt(c2_11707, k_11731);
}
}
});
{
(void)call(f3_11708, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 40918
Value w543(const Call& c) { (void)c;     Value p_12516 = c[0]; 
return element(p_12516, 1.0);
}
// function 48904
Value w717(const Call& c) { (void)c;   const Value high4_13523 = c.fn->held_()[0]; const double y_13753 = num(c.fn->held_()[1]); const Value humps_13521 = c.fn->held_()[2]; const double m3_13512 = num(c.fn->held_()[3]); const Value X_13510 = c.fn->held_()[4]; const Value E2_13518 = c.fn->held_()[5]; const Value H7_13516 = c.fn->held_()[6]; const Value G22_13517 = c.fn->held_()[7];  Value u_13755 = c[0]; 
return Value(std::fabs(num(element(f684(add(Value(y_13753), u_13755), humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 1.0))));
}
// function 48970
Value w736(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13795 = c.fn->held_()[0]; const Value z0_13792 = c.fn->held_()[1]; const Value z1_13793 = c.fn->held_()[2]; Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13789 = c.fn->held_()[4]; const Value was_13797 = c.fn->held_()[5]; const Value what_13791 = c.fn->held_()[6]; const Value put7_13790 = c.fn->held_()[7];  Value q2_13811 = c[0]; Value i_13812 = c[1]; 
Value x_13813 = ({ Value t10664 = get(q2_13811, NM(7), SITE(6624)); add(t10664, Value(({ double t10663 = (less(f730(0.0, i_13812, seed2_13423, out10_13789), Value(0.5), 0) ? (-1.0) : 1.0); (t10663 * (44.0 + (24.0 * num(f730(1.0, i_13812, seed2_13423, out10_13789))))); }))); });
if (truthy(({ const bool t10665 = less(f730(2.0, i_13812, seed2_13423, out10_13789), by3_13795, 0); !t10665 ? Value(t10665) : f731(x_13813, 40.0, out10_13789, was_13797, what_13791); }))) {
(void)f734(x_13813, ({ const Value t10666[] = {Value(({ double t10667 = (num(get(q2_13811, NM(493), SITE(6625))) - 12.0); (t10667 - (24.0 * num(f730(3.0, i_13812, seed2_13423, out10_13789)))); })), z0_13792, z1_13793}; call(G.clamp4_264, undefined, t10666, uint32_t(3)); }), 4.0, i_13812, was_13797, put7_13790, what_13791, seed2_13423, out10_13789);
}
return undefined;
}
// levelOf2 48578
Value f755(Value c2_13884, Box* REG_13426, Box* seed2_13423) { Globals& G = *now_; 
Value R6_13885 = element(REG_13426->v, get(c2_13884, NM(199), SITE(6724)));
return (truthy(({ const Value t10774 = ({ const Value t10773 = get(R6_13885, NM(699), SITE(6729)); truthy(t10773) ? t10773 : get(R6_13885, NM(701), SITE(6730)); }); truthy(t10774) ? t10774 : get(R6_13885, NM(90), SITE(6731)); })) ? get(R6_13885, NM(702), SITE(6725)) : Value(({ Value t10772 = get(R6_13885, NM(702), SITE(6726)); (num(t10772) * num(({ const Value t10770[] = {Value(0.8), Value(1.25), ({ const Value t10771[] = {seed2_13423->v, Value(31.0), get(c2_13884, NM(632), SITE(6727)), get(c2_13884, NM(495), SITE(6728))}; call(G.hash_268, undefined, t10771, uint32_t(4)); })}; call(G.mix3_265, undefined, t10770, uint32_t(3)); }))); })));
}
// wished 48582
Value f756(Value c2_13886, Box* seed2_13423, Box* REG_13426, Box* journeys9_13433, Box* JOURNEYS_13427) { Globals& G = *now_; 
Value p_13888 = f754(c2_13886, journeys9_13433, JOURNEYS_13427, seed2_13423); Value pt_13889 = f757(p_13888, REG_13426); Value ct_13890 = f757(c2_13886, REG_13426); Value a2_13891 = (truthy(pt_13889) ? f755(f754(p_13888, journeys9_13433, JOURNEYS_13427, seed2_13423), REG_13426, seed2_13423) : f755(p_13888, REG_13426, seed2_13423)); Value b_13892 = (truthy(ct_13890) ? f755(f753(c2_13886, journeys9_13433, JOURNEYS_13427, seed2_13423), REG_13426, seed2_13423) : f755(c2_13886, REG_13426, seed2_13423));
Value far8_13895 = (truthy(ct_13890) ? f753(c2_13886, journeys9_13433, JOURNEYS_13427, seed2_13423) : (truthy(pt_13889) ? f754(p_13888, journeys9_13433, JOURNEYS_13427, seed2_13423) : c2_13886)); Value low9_13896 = ({ const Value t10780 = ({ const Value t10775 = f759(p_13888, REG_13426); truthy(t10775) ? t10775 : f759(c2_13886, REG_13426); }); truthy(t10780) ? t10780 : ({ const Value t10779 = ({ const Value t10776 = pt_13889; truthy(t10776) ? t10776 : ct_13890; }); !truthy(t10779) ? t10779 : ({ const Value t10778 = ({ const Value t10777 = f758(p_13888, REG_13426); truthy(t10777) ? t10777 : f758(c2_13886, REG_13426); }); truthy(t10778) ? t10778 : f758(far8_13895, REG_13426); }); }); });
if (truthy(low9_13896)) {
return Value((truthy(({ const Value t10786 = listed({p_13888, c2_13886, far8_13895}); ({ const Value t10787[] = {Value(function(w760, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2))}; invoke(t10786, NM(73), SITE(6739), t10787, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t10781[] = {seed2_13423->v, Value(32.0), get(c2_13886, NM(632), SITE(6732)), get(c2_13886, NM(495), SITE(6733))}; call(G.hash_268, undefined, t10781, uint32_t(4)); })))) : (truthy(({ const Value t10784 = listed({p_13888, c2_13886, far8_13895}); ({ const Value t10785[] = {Value(function(w761, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2))}; invoke(t10784, NM(73), SITE(6738), t10785, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t10782[] = {seed2_13423->v, Value(32.0), get(c2_13886, NM(632), SITE(6734)), get(c2_13886, NM(495), SITE(6735))}; call(G.hash_268, undefined, t10782, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t10783[] = {seed2_13423->v, Value(32.0), get(c2_13886, NM(632), SITE(6736)), get(c2_13886, NM(495), SITE(6737))}; call(G.hash_268, undefined, t10783, uint32_t(4)); })))))));
}
if (truthy(({ const Value t10788 = pt_13889; truthy(t10788) ? t10788 : ct_13890; }))) {
return ({ const Value t10789[] = {a2_13891, b_13892, Value((truthy(pt_13889) ? 0.53 : 0.47))}; call(G.mix3_265, undefined, t10789, uint32_t(3)); });
}
return Value((({ Value t10792 = get(p_13888, NM(199), SITE(6743)); equal(t10792, get(c2_13886, NM(199), SITE(6744))); }) ? (num(add(a2_13891, b_13892)) / 2.0) : (Jmin(num(a2_13891), num(b_13892)) + ({ double t10791 = std::fabs((num(a2_13891) - num(b_13892))); (t10791 * num(({ const Value t10790 = get((less(a2_13891, b_13892, 1) ? element(REG_13426->v, get(p_13888, NM(199), SITE(6740))) : element(REG_13426->v, get(c2_13886, NM(199), SITE(6741)))), NM(761), SITE(6742)); !t10790.none() ? t10790 : Value(0.42); }))); }))));
}
Value w756(const Call& c) { (void)c; Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f756(c[0], seed2_13423, REG_13426, journeys9_13433, JOURNEYS_13427)); }
// height 49003
Value f785(Value s2_13948, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { 
Value c2_13949 = f783(s2_13948, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459);
return element(({ const Value t10864 = c2_13949; ({ const Value t10865[] = {Value((num(s2_13948) - num(get(c2_13949, NM(486), SITE(6787)))))}; invoke(t10864, NM(227), SITE(6788), t10865, uint32_t(1)); }); }), 0.0);
}
Value w785(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f785(c[0], find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// over6 50436
Value f874(Value c2_14602, Value o_14603, Value x_14604, double y_14605, double m3_14606, double a2_14607, Value dark5_14608, Value time_14609, Value art2_14610, Value line10_14611, Value tone3_14612) { Globals& G = *now_; 
if (!truthy(({ const Value t12060 = ({ const Value t12059 = ({ const Value t12058 = ({ const Value t12057 = ({ const Value t12056 = ({ const Value t12055 = get(o_14603, NM(823), SITE(7768)); truthy(t12055) ? t12055 : get(o_14603, NM(348), SITE(7769)); }); truthy(t12056) ? t12056 : get(o_14603, NM(390), SITE(7770)); }); truthy(t12057) ? t12057 : get(o_14603, NM(822), SITE(7771)); }); truthy(t12058) ? t12058 : get(o_14603, NM(824), SITE(7772)); }); truthy(t12059) ? t12059 : Value(less(get(o_14603, NM(805), SITE(7773)), Value(0.0), 1)); }); truthy(t12060) ? t12060 : get(o_14603, NM(32), SITE(7774)); }))) {
return undefined;
}
Value q2_14613 = (truthy(art2_14610) ? null : get(({ Value t12061 = get(o_14603, NM(152), SITE(7775)); f852(t12061, get(o_14603, NM(148), SITE(7776))); }), NM(149), SITE(7777))); double mid6_14614 = (truthy(art2_14610) ? (num(({ Value t12062 = get(art2_14610, NM(166), SITE(7778)); add(t12062, get(art2_14610, NM(394), SITE(7779))); })) / 2.0) : 0.0); double w_14615 = (1.0 / m3_14606);
(void)({ const Value t12063 = c2_14602; invoke(t12063, NM(35), SITE(7780), nullptr, uint32_t(0)); });
(void)({ const Value t12064 = c2_14602; ({ const Value t12065[] = {x_14604, Value(y_14605)}; invoke(t12064, NM(187), SITE(7781), t12065, uint32_t(2)); }); });
(void)({ const Value t12066 = c2_14602; ({ const Value t12067[] = {Value((-a2_14607))}; invoke(t12066, NM(279), SITE(7782), t12067, uint32_t(1)); }); });
(void)({ const Value t12068 = c2_14602; ({ const Value t12069[] = {Value((num(get(o_14603, NM(370), SITE(7783))) * m3_14606)), Value((-m3_14606))}; invoke(t12068, NM(188), SITE(7784), t12069, uint32_t(2)); }); });
(void)({ const Value t12070 = c2_14602; ({ const Value t12071[] = {Value((-mid6_14614)), Value(0.0)}; invoke(t12070, NM(187), SITE(7785), t12071, uint32_t(2)); }); });
(void)({ const Value t12073 = ({ const Value t12072 = TX(225); set(c2_14602, NM(325), t12072, SITE(7786)); t12072; }); set(c2_14602, NM(303), t12073, SITE(7787)); t12073; });
if (truthy(({ const Value t12075 = art2_14610; !truthy(t12075) ? t12075 : ({ const Value t12074 = get(o_14603, NM(823), SITE(7788)); truthy(t12074) ? t12074 : get(o_14603, NM(348), SITE(7789)); }); }))) {
{
Value x02_14617 = add(({ Value t12076 = get(element(get(art2_14610, NM(236), SITE(7790)), 0.0), NM(7), SITE(7791)); add(t12076, get(element(get(art2_14610, NM(236), SITE(7792)), 0.0), NM(61), SITE(7793))); }), Value(0.16)); double x12_14618 = (({ Value t12078 = get(({ Value t12077 = get(art2_14610, NM(236), SITE(7794)); element(t12077, (num(lengthOf(get(art2_14610, NM(236), SITE(7795)), SITE(7796))) - 1.0)); }), NM(7), SITE(7797)); (num(t12078) - num(get(element(get(art2_14610, NM(236), SITE(7798)), 0.0), NM(61), SITE(7799)))); }) - 0.16); double L5_14619 = (x12_14618 - num(x02_14617)); double h4_14620 = Jmin(0.62, (num(get(art2_14610, NM(42), SITE(7800))) * 0.47)); bool light5_14621 = less(({ const Value t12080 = ({ const Value t12079[] = {get(o_14603, NM(193), SITE(7801))}; call(G.hexOf_1607, undefined, t12079, uint32_t(1)); }); ({ const Value t12081[] = {Value(function(w875, "", 2, {}, 2))}; invoke(t12080, NM(132), SITE(7802), t12081, uint32_t(1)); }); }), Value(400.0), 1); Value col_14622 = ({ const Value t12082 = get(o_14603, NM(821), SITE(7803)); truthy(t12082) ? t12082 : (light5_14621 ? TX(743) : TX(730)); });
(void)({ const Value t12084 = ({ const Value t12083[] = {col_14622}; call(tone3_14612, undefined, t12083, uint32_t(1)); }); set(c2_14602, NM(27), t12084, SITE(7804)); t12084; });
(void)({ const double t12085 = 0.92; set(c2_14602, NM(30), Value(t12085), SITE(7805)); t12085; });
(void)({ const Value t12086 = c2_14602; invoke(t12086, NM(119), SITE(7806), nullptr, uint32_t(0)); });
if (truthy(get(o_14603, NM(348), SITE(7807)))) {
{
(void)({ const Value t12087 = c2_14602; ({ const Value t12088[] = {Value((num(x02_14617) - 0.1)), Value((h4_14620 + 0.02))}; invoke(t12087, NM(326), SITE(7808), t12088, uint32_t(2)); }); });
(void)({ const Value t12089 = c2_14602; ({ const Value t12090[] = {Value((x12_14618 + 0.1)), Value((h4_14620 + 0.05))}; invoke(t12089, NM(276), SITE(7809), t12090, uint32_t(2)); }); });
(void)({ const Value t12091 = c2_14602; ({ const Value t12092[] = {Value((x12_14618 + 0.1)), Value((h4_14620 + 0.13))}; invoke(t12091, NM(276), SITE(7810), t12092, uint32_t(2)); }); });
(void)({ const Value t12093 = c2_14602; ({ const Value t12094[] = {add(x02_14617, Value(0.1)), Value((h4_14620 + 0.14))}; invoke(t12093, NM(276), SITE(7811), t12094, uint32_t(2)); }); });
(void)({ const Value t12095 = c2_14602; ({ const Value t12096[] = {Value((num(x02_14617) - 0.1)), Value((h4_14620 + 0.24))}; invoke(t12095, NM(276), SITE(7812), t12096, uint32_t(2)); }); });
(void)({ const Value t12097 = c2_14602; invoke(t12097, NM(277), SITE(7813), nullptr, uint32_t(0)); });
(void)({ const Value t12098 = c2_14602; ({ const Value t12099[] = {add(x02_14617, Value(0.06)), Value(0.27), Value((L5_14619 - 0.12)), Value(0.1)}; invoke(t12098, NM(120), SITE(7814), t12099, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14603, NM(823), SITE(7815)), Value(1.0))) {
{
(void)({ const Value t12100 = c2_14602; ({ const Value t12101[] = {x02_14617, Value((h4_14620 - 0.2))}; invoke(t12100, NM(326), SITE(7816), t12101, uint32_t(2)); }); });
(void)({ const Value t12102 = c2_14602; ({ const Value t12103[] = {add(x02_14617, Value((L5_14619 * 0.46))), Value((h4_14620 - 0.06))}; invoke(t12102, NM(276), SITE(7817), t12103, uint32_t(2)); }); });
(void)({ const Value t12104 = c2_14602; ({ const Value t12105[] = {add(x02_14617, Value((L5_14619 * 0.4))), Value((h4_14620 + 0.05))}; invoke(t12104, NM(276), SITE(7818), t12105, uint32_t(2)); }); });
(void)({ const Value t12106 = c2_14602; ({ const Value t12107[] = {Value(x12_14618), Value((h4_14620 + 0.02))}; invoke(t12106, NM(276), SITE(7819), t12107, uint32_t(2)); }); });
(void)({ const Value t12108 = c2_14602; ({ const Value t12109[] = {add(x02_14617, Value((L5_14619 * 0.56))), Value((h4_14620 - 0.1))}; invoke(t12108, NM(276), SITE(7820), t12109, uint32_t(2)); }); });
(void)({ const Value t12110 = c2_14602; ({ const Value t12111[] = {add(x02_14617, Value((L5_14619 * 0.62))), Value((h4_14620 - 0.17))}; invoke(t12110, NM(276), SITE(7821), t12111, uint32_t(2)); }); });
(void)({ const Value t12112 = c2_14602; invoke(t12112, NM(277), SITE(7822), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14603, NM(823), SITE(7823)), Value(2.0))) {
{ double i_14625 = 0.0;
for (; (i_14625 < 4.0); (i_14625 = (i_14625 + 1.0))) {
{
Value X_14626 = ({ Value t12114 = add(x02_14617, Value(0.05)); add(t12114, Value((i_14625 * 0.2))); });
(void)({ const Value t12115 = c2_14602; ({ const Value t12116[] = {X_14626, Value((h4_14620 - 0.24))}; invoke(t12115, NM(326), SITE(7824), t12116, uint32_t(2)); }); });
(void)({ const Value t12117 = c2_14602; ({ const Value t12118[] = {add(X_14626, Value(0.1)), Value((h4_14620 - 0.24))}; invoke(t12117, NM(276), SITE(7825), t12118, uint32_t(2)); }); });
(void)({ const Value t12119 = c2_14602; ({ const Value t12120[] = {add(X_14626, Value(0.3)), Value((h4_14620 + 0.06))}; invoke(t12119, NM(276), SITE(7826), t12120, uint32_t(2)); }); });
(void)({ const Value t12121 = c2_14602; ({ const Value t12122[] = {add(X_14626, Value(0.2)), Value((h4_14620 + 0.06))}; invoke(t12121, NM(276), SITE(7827), t12122, uint32_t(2)); }); });
(void)({ const Value t12123 = c2_14602; invoke(t12123, NM(277), SITE(7828), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12124 = c2_14602; ({ const Value t12125[] = {Value((x12_14618 + 0.1)), Value((h4_14620 - 0.08))}; invoke(t12124, NM(326), SITE(7829), t12125, uint32_t(2)); }); });
(void)({ const Value t12126 = c2_14602; ({ const Value t12127[] = {add(x02_14617, Value((L5_14619 * 0.6))), Value((h4_14620 + 0.16)), add(x02_14617, Value((L5_14619 * 0.34))), Value((h4_14620 - 0.02))}; invoke(t12126, NM(327), SITE(7830), t12127, uint32_t(4)); }); });
(void)({ const Value t12128 = c2_14602; ({ const Value t12129[] = {add(x02_14617, Value((L5_14619 * 0.18))), Value((h4_14620 - 0.12)), x02_14617, Value((h4_14620 + 0.08))}; invoke(t12128, NM(327), SITE(7831), t12129, uint32_t(4)); }); });
(void)({ const Value t12130 = c2_14602; ({ const Value t12131[] = {add(x02_14617, Value((L5_14619 * 0.2))), Value((h4_14620 - 0.24)), add(x02_14617, Value((L5_14619 * 0.42))), Value((h4_14620 - 0.14))}; invoke(t12130, NM(327), SITE(7832), t12131, uint32_t(4)); }); });
(void)({ const Value t12132 = c2_14602; ({ const Value t12133[] = {add(x02_14617, Value((L5_14619 * 0.66))), Value((h4_14620 - 0.02)), Value((x12_14618 + 0.1)), Value((h4_14620 - 0.08))}; invoke(t12132, NM(327), SITE(7833), t12133, uint32_t(4)); }); });
(void)({ const Value t12134 = c2_14602; invoke(t12134, NM(277), SITE(7834), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12135 = c2_14602; invoke(t12135, NM(204), SITE(7835), nullptr, uint32_t(0)); });
(void)({ const double t12136 = 1.0; set(c2_14602, NM(30), Value(t12136), SITE(7836)); t12136; });
}
}
if (truthy(({ const Value t12137 = get(o_14603, NM(390), SITE(7837)); !truthy(t12137) ? t12137 : art2_14610; }))) {
{
Value X_14627 = get(art2_14610, NM(394), SITE(7838)); Value h4_14628 = add(get(get(art2_14610, NM(825), SITE(7839)), NM(8), SITE(7840)), Value(0.17));
(void)({ const Value t12138 = line10_14611; set(c2_14602, NM(289), t12138, SITE(7841)); t12138; });
(void)({ const Value t12140 = ({ const Value t12139[] = {get(o_14603, NM(193), SITE(7842))}; call(tone3_14612, undefined, t12139, uint32_t(1)); }); set(c2_14602, NM(27), t12140, SITE(7843)); t12140; });
(void)({ const double t12141 = (1.1 * w_14615); set(c2_14602, NM(290), Value(t12141), SITE(7844)); t12141; });
(void)({ const Value t12142 = c2_14602; invoke(t12142, NM(119), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12143 = c2_14602; ({ const Value t12144[] = {add(X_14627, Value(0.3)), h4_14628}; invoke(t12143, NM(326), SITE(7846), t12144, uint32_t(2)); }); });
(void)({ const Value t12145 = c2_14602; ({ const Value t12146[] = {add(X_14627, Value(0.22)), add(h4_14628, Value(0.3))}; invoke(t12145, NM(276), SITE(7847), t12146, uint32_t(2)); }); });
(void)({ const Value t12147 = c2_14602; ({ const Value t12148[] = {add(X_14627, Value(0.4)), h4_14628}; invoke(t12147, NM(326), SITE(7848), t12148, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_14602; ({ const Value t12150[] = {add(X_14627, Value(0.34)), add(h4_14628, Value(0.3))}; invoke(t12149, NM(276), SITE(7849), t12150, uint32_t(2)); }); });
(void)({ const Value t12151 = c2_14602; invoke(t12151, NM(291), SITE(7850), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14602; invoke(t12152, NM(119), SITE(7851), nullptr, uint32_t(0)); });
(void)({ const Value t12153 = c2_14602; ({ const Value t12154[] = {Value((num(X_14627) - 0.02)), add(h4_14628, Value(0.36))}; invoke(t12153, NM(326), SITE(7852), t12154, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_14602; ({ const Value t12156[] = {add(X_14627, Value(0.46)), add(h4_14628, Value(0.28))}; invoke(t12155, NM(276), SITE(7853), t12156, uint32_t(2)); }); });
(void)({ const Value t12157 = c2_14602; ({ const Value t12158[] = {add(X_14627, Value(0.44)), add(h4_14628, Value(0.35))}; invoke(t12157, NM(276), SITE(7854), t12158, uint32_t(2)); }); });
(void)({ const Value t12159 = c2_14602; ({ const Value t12160[] = {X_14627, add(h4_14628, Value(0.43))}; invoke(t12159, NM(276), SITE(7855), t12160, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_14602; invoke(t12161, NM(277), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t12162 = c2_14602; invoke(t12162, NM(204), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12163 = c2_14602; invoke(t12163, NM(291), SITE(7858), nullptr, uint32_t(0)); });
}
}
Value seat3_14616 = (truthy(art2_14610) ? get(art2_14610, NM(801), SITE(7859)) : made(SHAPE(33), {({ const Value t12167 = ({ Value t12165; t12165 = ({ const Value t12166 = get(q2_14613, NM(801), SITE(7860)); if (t12166.none()) goto L12164; element(t12166, 0.0); }); L12164: t12165; }); !t12167.none() ? t12167 : Value(0.0); }), ({ const Value t12171 = ({ Value t12169; t12169 = ({ const Value t12170 = get(q2_14613, NM(801), SITE(7861)); if (t12170.none()) goto L12168; element(t12170, 1.0); }); L12168: t12169; }); !t12171.none() ? t12171 : Value(1.0); })}));
if ((less(get(o_14603, NM(805), SITE(7862)), Value(0.0), 1) && !({ Value t12172 = get(o_14603, NM(152), SITE(7863)); isIn(t12172, G.RIDER_1570); }))) {
{
(void)({ const Value t12173 = line10_14611; set(c2_14602, NM(289), t12173, SITE(7864)); t12173; });
(void)({ const double t12174 = 0.075; set(c2_14602, NM(290), Value(t12174), SITE(7865)); t12174; });
(void)({ const Value t12175 = c2_14602; invoke(t12175, NM(119), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12176 = c2_14602; ({ const Value t12177[] = {add(get(seat3_14616, NM(7), SITE(7867)), Value(0.16)), Value((num(get(seat3_14616, NM(8), SITE(7868))) - 0.02))}; invoke(t12176, NM(326), SITE(7869), t12177, uint32_t(2)); }); });
(void)({ const Value t12178 = c2_14602; ({ const Value t12179[] = {add(get(seat3_14616, NM(7), SITE(7870)), Value(0.34)), add(get(seat3_14616, NM(8), SITE(7871)), Value(0.2))}; invoke(t12178, NM(276), SITE(7872), t12179, uint32_t(2)); }); });
(void)({ const Value t12180 = c2_14602; ({ const Value t12181[] = {({ Value t12182 = add(get(seat3_14616, NM(7), SITE(7873)), Value(0.36)); add(t12182, Value((0.09 * std::sin((num(time_14609) * 9.0))))); }), add(get(seat3_14616, NM(8), SITE(7874)), Value(0.5))}; invoke(t12180, NM(276), SITE(7875), t12181, uint32_t(2)); }); });
(void)({ const Value t12183 = c2_14602; invoke(t12183, NM(291), SITE(7876), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12188 = ({ const Value t12184 = get(o_14603, NM(822), SITE(7877)); !truthy(t12184) ? t12184 : get(o_14603, NM(98), SITE(7878)); }); !truthy(t12188) ? t12188 : ({ Value t12186; t12186 = ({ const Value t12187 = q2_14613; if (t12187.none()) goto L12185; get(t12187, NM(146), SITE(7879)); }); L12185: t12186; }); }))) {
{
const Value t12189 = listOf(get(q2_14613, NM(146), SITE(7880))); Value x02_14629 = element(t12189, 0.0); Value x12_14630 = element(t12189, 1.0); Value h4_14631 = element(t12189, 2.0); Value b_14632 = ({ Value t12190 = get(o_14603, NM(98), SITE(7881)); f870(t12190, time_14609, get(o_14603, NM(80), SITE(7882))); }); Value C22_14633 = ({ Value t12191 = G.COLS_1605; element(t12191, get(o_14603, NM(98), SITE(7883))); }); double l_14634 = ((num(x12_14630) - num(x02_14629)) / 2.0); double k_14635 = Jmax(1.0, (1.4 / (l_14634 * m3_14606)));
{ double i_14636 = 0.0;
for (; (i_14636 < 2.0); (i_14636 = (i_14636 + 1.0))) {
{
Value X_14637 = add(add(x02_14629, Value((i_14636 * l_14634))), Value((l_14634 / 2.0)));
(void)({ const Value t12194 = ({ const Value t12193[] = {element(C22_14633, i_14636), Value((0.3 + (0.7 * num(element(b_14632, i_14636)))))}; call(G.rgba_1606, undefined, t12193, uint32_t(2)); }); set(c2_14602, NM(27), t12194, SITE(7884)); t12194; });
(void)({ const Value t12195 = c2_14602; ({ const Value t12196[] = {Value((num(X_14637) - ((l_14634 * 0.46) * k_14635))), Value((num(h4_14631) - 0.02)), Value(((l_14634 * 0.92) * k_14635)), Value(0.11)}; invoke(t12195, NM(46), SITE(7885), t12196, uint32_t(4)); }); });
if (less(element(b_14632, i_14636), Value(0.05), 1)) {
{
(void)({ const Value t12198 = ({ const Value t12197[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14632, i_14636))))}; call(G.rgba_1606, undefined, t12197, uint32_t(2)); }); set(c2_14602, NM(27), t12198, SITE(7886)); t12198; });
(void)({ const Value t12199 = c2_14602; ({ const Value t12200[] = {Value((num(X_14637) - (l_14634 * 0.25))), add(h4_14631, Value(0.01)), Value((l_14634 * 0.5)), Value(0.05)}; invoke(t12199, NM(46), SITE(7887), t12200, uint32_t(4)); }); });
double R6_14638 = ({ double t12201 = (0.5 + (1.1 * num(dark5_14608))); (t12201 * (0.6 + (0.4 * num(element(b_14632, i_14636))))); }); Value g_14639 = ({ const Value t12202 = c2_14602; ({ const Value t12203[] = {X_14637, add(h4_14631, Value(0.04)), Value(0.0), X_14637, add(h4_14631, Value(0.04)), Value(R6_14638)}; invoke(t12202, NM(44), SITE(7888), t12203, uint32_t(6)); }); });
(void)({ const Value t12204 = g_14639; ({ const Value t12205[] = {Value(0.0), ({ const Value t12206[] = {element(C22_14633, i_14636), Value(({ double t12207 = (0.35 + (0.35 * num(dark5_14608))); (t12207 * num(element(b_14632, i_14636))); }))}; call(G.rgba_1606, undefined, t12206, uint32_t(2)); })}; invoke(t12204, NM(45), SITE(7889), t12205, uint32_t(2)); }); });
(void)({ const Value t12208 = g_14639; ({ const Value t12209[] = {Value(1.0), ({ const Value t12210[] = {element(C22_14633, i_14636), Value(0.0)}; call(G.rgba_1606, undefined, t12210, uint32_t(2)); })}; invoke(t12208, NM(45), SITE(7890), t12209, uint32_t(2)); }); });
(void)({ const Value t12211 = g_14639; set(c2_14602, NM(27), t12211, SITE(7891)); t12211; });
(void)({ const Value t12212 = c2_14602; ({ const Value t12213[] = {Value((num(X_14637) - R6_14638)), Value((num(h4_14631) - R6_14638)), Value((R6_14638 * 2.0)), Value((R6_14638 * 2.0))}; invoke(t12212, NM(46), SITE(7892), t12213, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12215 = ({ const bool t12214 = (equal(get(o_14603, NM(98), SITE(7893)), TX(741)) && !truthy(get(o_14603, NM(780), SITE(7894)))); !t12214 ? Value(t12214) : get(q2_14613, NM(133), SITE(7895)); }); !truthy(t12215) ? t12215 : Value(less(element(b_14632, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12216 = TX(309); set(c2_14602, NM(27), t12216, SITE(7896)); t12216; });
(void)({ const Value t12217 = c2_14602; ({ const Value t12218[] = {Value((num(element(get(q2_14613, NM(133), SITE(7897)), 0.0)) - (2.0 * w_14615))), Value((num(element(get(q2_14613, NM(133), SITE(7898)), 1.0)) - (2.0 * w_14615))), Value((4.0 * w_14615)), Value((4.0 * w_14615))}; invoke(t12217, NM(46), SITE(7899), t12218, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12219 = get(o_14603, NM(32), SITE(7900)); !truthy(t12219) ? t12219 : Value((Jmod(num(time_14609), 0.8) < 0.4)); }))) {
{
const Value t12220 = listOf((truthy(art2_14610) ? listed({listed({get(art2_14610, NM(394), SITE(7901)), get(get(art2_14610, NM(825), SITE(7902)), NM(8), SITE(7903))}), listed({Value((num(get(art2_14610, NM(166), SITE(7904))) - 0.06)), get(get(art2_14610, NM(826), SITE(7905)), NM(8), SITE(7906))})}) : listed({get(q2_14613, NM(394), SITE(7907)), get(q2_14613, NM(133), SITE(7908))}))); Value e0_14640 = element(t12220, 0.0); Value e1_14641 = element(t12220, 1.0);
(void)({ const Value t12221 = TX(744); set(c2_14602, NM(27), t12221, SITE(7909)); t12221; });
for (Walk t12222(listed({e0_14640, e1_14641})); t12222.next();) { const Value t12223 = listOf(t12222.now()); Value X_14642 = element(t12223, 0.0); Value Y_14643 = element(t12223, 1.0);
(void)({ const Value t12224 = c2_14602; ({ const Value t12225[] = {Value((num(X_14642) - (1.4 * w_14615))), Value(((num(Y_14643) - (1.4 * w_14615)) - 0.06)), Value((2.8 * w_14615)), Value((2.8 * w_14615))}; invoke(t12224, NM(46), SITE(7910), t12225, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14603, NM(824), SITE(7911)))) {
(void)({ Value t12226 = add(get(seat3_14616, NM(7), SITE(7912)), Value(0.62)); Value t12227 = get(seat3_14616, NM(8), SITE(7913)); f876(c2_14602, t12226, t12227, w_14615, line10_14611, tone3_14612, get(o_14603, NM(824), SITE(7914)), time_14609); });
}
(void)({ const Value t12228 = c2_14602; invoke(t12228, NM(40), SITE(7915), nullptr, uint32_t(0)); });
return undefined;
}
// at19 55680
double f915(double k_14957, Value K2_14861, Value row9_14864, double i0_14865, Value j_14947, Value side8_14942, double g_14878) { 
return ({ Value t13017 = get(K2_14861, NM(856), SITE(8515)); (num(t13017) - (({ Value t13016 = ({ const Value t13013 = row9_14864; ({ const Value t13014[] = {({ Value t13015 = add(Value(i0_14865), j_14947); add(t13015, Value((num(side8_14942) * k_14957))); })}; invoke(t13013, NM(81), SITE(8516), t13014, uint32_t(1)); }); }); (num(t13016) - num(get(K2_14861, NM(857), SITE(8517)))); }) * g_14878)); });
}
// pistol 57457
Value w1003(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14041 = listed({listed({x_15328, Value((num(y_15329) - 0.05))}), listed({add(x_15328, Value(0.01)), add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.17)), add(y_15329, Value(0.03))})}); f964(t14041, 0.045, ({ const Value t14040[] = {TX(834)}; call(tint4_15320, undefined, t14040, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// crate 57630
Value w1050(const Call& c) { (void)c;   const Value S44_15325 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value disc2_15324 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4]; const Value area6_15323 = c.fn->held_()[5];   
(void)({ Value t14253 = add(element(S44_15325, 0.0), Value(0.1)); double t14254 = (num(y_15329) - 0.04); f963(t14253, Value(t14254), 0.46, 0.28, ({ const Value t14252[] = {TX(886)}; call(tint4_15320, undefined, t14252, uint32_t(1)); }), undefined, area6_15323); });
{ double i_15387 = 0.0;
for (; (i_15387 < 4.0); (i_15387 = (i_15387 + 1.0))) {
(void)({ const Value t14256[] = {({ Value t14257 = add(element(S44_15325, 0.0), Value(0.17)); add(t14257, Value((i_15387 * 0.1))); }), add(y_15329, Value(0.26)), Value(0.055), ({ const Value t14258[] = {({ const Value t14260 = get(o_15326, NM(512), SITE(9143)); truthy(t14260) ? t14260 : ({ Value t14259 = listed({TX(863), TX(887)}); element(t14259, double(i32(i_15387) & i32(1.0))); }); })}; call(tint4_15320, undefined, t14258, uint32_t(1)); }), Value(false)}; call(disc2_15324, undefined, t14256, uint32_t(5)); });
} }
return undefined;
}
// on14 58452
Value f1090(Value f3_15677, Box* c2_15409) { 
return Value(function(w1091, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15409), 0), f3_15677}, 2));
}
// function 60202
Value w1139(const Call& c) { (void)c;   const double air_16174 = num(c.fn->held_()[0]);  Value p_16187 = c[0]; 
return listed({element(p_16187, 0.0), add(element(p_16187, 1.0), Value(air_16174))});
}
// band7 62337
Value f1210(Value d0_16709, Value d1_16710, Value f3_16711, Value n3_16685, Value N8_16681, Value S44_16675, Value y02_16683, Value c2_16678, Value F6_16682, Value y12_16684, Value M7_16686, Value ym_16687) { 
if (!truthy(n3_16685)) {
{
(void)f1208(listed({listed({({ const Value t18909 = N8_16681; ({ const Value t18910[] = {get(S44_16675, NM(60), SITE(11996))}; invoke(t18909, NM(477), SITE(11997), t18910, uint32_t(1)); }); }), ({ const Value t18911 = N8_16681; ({ const Value t18912[] = {add(y02_16683, d0_16709)}; invoke(t18911, NM(560), SITE(11998), t18912, uint32_t(1)); }); })}), listed({({ const Value t18913 = N8_16681; ({ const Value t18914[] = {get(S44_16675, NM(129), SITE(11999))}; invoke(t18913, NM(477), SITE(12000), t18914, uint32_t(1)); }); }), ({ const Value t18915 = N8_16681; ({ const Value t18916[] = {add(y02_16683, d0_16709)}; invoke(t18915, NM(560), SITE(12001), t18916, uint32_t(1)); }); })}), listed({({ const Value t18917 = N8_16681; ({ const Value t18918[] = {get(S44_16675, NM(129), SITE(12002))}; invoke(t18917, NM(477), SITE(12003), t18918, uint32_t(1)); }); }), ({ const Value t18919 = N8_16681; ({ const Value t18920[] = {add(y02_16683, d1_16710)}; invoke(t18919, NM(560), SITE(12004), t18920, uint32_t(1)); }); })}), listed({({ const Value t18921 = N8_16681; ({ const Value t18922[] = {get(S44_16675, NM(60), SITE(12005))}; invoke(t18921, NM(477), SITE(12006), t18922, uint32_t(1)); }); }), ({ const Value t18923 = N8_16681; ({ const Value t18924[] = {add(y02_16683, d1_16710)}; invoke(t18923, NM(560), SITE(12007), t18924, uint32_t(1)); }); })})}), f3_16711, c2_16678);
return undefined;
}
}
Value p_16712 = f1205(d0_16709, n3_16685, F6_16682, S44_16675, y12_16684, M7_16686, ym_16687, N8_16681, y02_16683); Value q3_16713 = f1205(d1_16710, n3_16685, F6_16682, S44_16675, y12_16684, M7_16686, ym_16687, N8_16681, y02_16683);
(void)f1208(listed({element(p_16712, 1.0), element(p_16712, 2.0), element(p_16712, 3.0), element(p_16712, 4.0), element(q3_16713, 4.0), element(q3_16713, 3.0), element(q3_16713, 2.0), element(q3_16713, 1.0)}), f3_16711, c2_16678);
return undefined;
}
// function 63846
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17331 = c[0]; 
Value o_17332 = ({ const Value t20372 = S44_17331; ({ const Value t20373[] = {({ const Value t20374 = S44_17331; ({ const Value t20375[] = {TX(53), TX(1168), TX(1118)}; invoke(t20374, NM(1128), SITE(12849), t20375, uint32_t(3)); }); }), TX(13)}; invoke(t20372, NM(1129), SITE(12850), t20373, uint32_t(2)); }); }); Value g_17333 = ({ const Value t20376 = S44_17331; ({ const Value t20377[] = {TX(1142), o_17332, made(SHAPE(273), {Value(false)})}; invoke(t20376, NM(1130), SITE(12851), t20377, uint32_t(3)); }); }); Value k_17334 = ({ const Value t20378 = listed({Value(0.0), Value(1.0)}); ({ const Value t20379[] = {Value(function(w1327, "", 1, {S44_17331, o_17332}, 2))}; invoke(t20378, NM(16), SITE(12852), t20379, uint32_t(1)); }); });
(void)({ const bool t20380 = true; set(g_17333, NM(1132), Value(t20380), SITE(12853)); t20380; });
(void)({ const double t20381 = (num(get(o_17332, NM(7), SITE(12854))) - 0.95); set(g_17333, NM(7), Value(t20381), SITE(12855)); t20381; });
(void)({ const Value t20382 = S44_17331; ({ const Value t20383[] = {TX(1142), Value((-18.0)), g_17333}; invoke(t20382, NM(1113), SITE(12856), t20383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20384 = S44_17331; ({ Arr* t20385 = array(3); t20385->push(({ const Value t20386 = o_17332; ({ const Value t20387[] = {Value((num(get(S44_17331, NM(7), SITE(12857))) - 2.6)), add(get(S44_17331, NM(493), SITE(12858)), Value(0.25)), made(SHAPE(270), {Value(0.8)})}; invoke(t20386, NM(1127), SITE(12859), t20387, uint32_t(3)); }); })); t20385->push(({ const Value t20388 = g_17333; ({ const Value t20389[] = {Value((num(get(S44_17331, NM(7), SITE(12860))) - 0.9)), get(S44_17331, NM(493), SITE(12861)), made(SHAPE(270), {Value(0.8)})}; invoke(t20388, NM(1127), SITE(12862), t20389, uint32_t(3)); }); })); spread(t20385, ({ const Value t20390 = k_17334; ({ const Value t20391[] = {Value(function(w1328, "", 2, {S44_17331}, 2))}; invoke(t20390, NM(16), SITE(12863), t20391, uint32_t(1)); }); })); const Value t20385r = invoke(t20384, NM(292), SITE(12864), t20385->a, uint32_t(t20385->n)); keep(t20385); t20385r; }); })});
(void)({ const double t20392 = 1.0; set(o_17332, NM(370), Value(t20392), SITE(12865)); t20392; });
(void)({ const Value t20393 = TX(1209); set(o_17332, NM(723), t20393, SITE(12866)); t20393; });
(void)({ const Value t20394 = TX(1209); set(o_17332, NM(361), t20394, SITE(12867)); t20394; });
(void)({ const double t20395 = 1.0; set(g_17333, NM(990), Value(t20395), SITE(12868)); t20395; });

(void)(co_await Each{({ const Value t20396 = S44_17331; ({ const Value t20397[] = {({ Value t20398 = element(k_17334, 0.0); f1329(t20398, add(get(S44_17331, NM(7), SITE(12869)), Value(2.4)), S44_17331); }), ({ Value t20399 = element(k_17334, 1.0); f1329(t20399, add(get(S44_17331, NM(7), SITE(12870)), Value(0.9)), S44_17331); }), ({ const Value t20400 = Value(function(w1331, "", 0, {S44_17331, g_17333}, 0)); call(t20400, undefined, nullptr, uint32_t(0)); })}; invoke(t20396, NM(292), SITE(12871), t20397, uint32_t(3)); }); })});
(void)({ const double t20401 = 0.0; set(g_17333, NM(990), Value(t20401), SITE(12872)); t20401; });
(void)(co_await Each{({ const Value t20402 = o_17332; ({ const Value t20403[] = {TX(1183), Value(1.4)}; invoke(t20402, NM(1131), SITE(12873), t20403, uint32_t(2)); }); })});
(void)({ const double t20404 = 0.0; set(o_17332, NM(723), Value(t20404), SITE(12874)); t20404; });
(void)({ const Value t20405 = TX(500); set(o_17332, NM(361), t20405, SITE(12875)); t20405; });
(void)(co_await Each{({ const Value t20406 = S44_17331; ({ Arr* t20407 = array(2); t20407->push(({ const Value t20408 = o_17332; ({ const Value t20409[] = {Value(1.0), made(SHAPE(270), {Value(0.85)})}; invoke(t20408, NM(143), SITE(12876), t20409, uint32_t(2)); }); })); spread(t20407, ({ const Value t20411 = ({ Arr* t20410 = array(2); t20410->push(g_17333); spread(t20410, k_17334); Value{t20410}; }); ({ const Value t20412[] = {Value(function(w1332, "", 2, {S44_17331}, 2))}; invoke(t20411, NM(16), SITE(12877), t20412, uint32_t(1)); }); })); const Value t20407r = invoke(t20406, NM(292), SITE(12878), t20407->a, uint32_t(t20407->n)); keep(t20407); t20407r; }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64046
Value w1361(const Call& c) { (void)c;     Value a2_17409 = c[0]; 
return Value(({ const double t20839 = (-1.0); set(a2_17409, NM(370), Value(t20839), SITE(13160)); t20839; }));
}
// guest 64470
Value w1430(const Call& c) { (void)c;     Value S44_17547 = c[0]; 
return TX(1165);
}
// function 64638
Value w1468(const Call& c) { (void)c;   const Value S44_17614 = c.fn->held_()[0];  Value d_17621 = c[0]; 
return ({ const Value t22096 = Value(function(w1469, "", 0, {d_17621, S44_17614}, 0)); call(t22096, undefined, nullptr, uint32_t(0)); });
}
// n 64744
Value w1484(const Call& c) { (void)c;     Value S44_17655 = c[0]; 
return ({ const Value t22312 = S44_17655; ({ const Value t22313[] = {Value(3.0), Value(4.0)}; invoke(t22312, NM(1128), SITE(14201), t22313, uint32_t(2)); }); });
}
// function 64904
static Sleeper g1516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17318 = c.fn->held_()[0]; Value S44_17720 = c[0]; 
Value a2_17721 = ({ const Value t22744 = S44_17720; ({ const Value t22745[] = {TX(1119), TX(13)}; invoke(t22744, NM(1129), SITE(14460), t22745, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22746[] = {S44_17720, a2_17721, get(S44_17720, NM(7), SITE(14461))}; call(moonhop_17318, undefined, t22746, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22747 = a2_17721; ({ const Value t22748[] = {TX(1413), Value(3.0)}; invoke(t22747, NM(1131), SITE(14462), t22748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22749[] = {S44_17720, a2_17721, add(element(get(S44_17720, NM(603), SITE(14463)), 1.0), Value(2.0))}; call(moonhop_17318, undefined, t22749, uint32_t(3)); })});
(void)({ const bool t22750 = true; set(a2_17721, NM(1135), Value(t22750), SITE(14464)); t22750; });
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66643
static Sleeper g1719(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18204 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18202 = c.fn->held_()[1]; const Value b_18203 = c.fn->held_()[2];  
while (truthy(on14_18204->v)) {
{
(void)({ const Value t26370 = l_18202; ({ const Value t26371[] = {Value(function(w1720, "", 2, {b_18203}, 2))}; invoke(t26370, NM(21), SITE(16877), t26371, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1719(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1719(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 67567
static Sleeper g1812(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18509 = c[0]; Value a2_18510 = c[1]; Value car3_18511 = c[2]; 
(void)(co_await Each{({ const Value t28213 = a2_18510; ({ const Value t28214[] = {TX(1138), ({ const Value t28215 = S44_18509; ({ const Value t28216[] = {Value(4.0), Value(9.0)}; invoke(t28215, NM(126), SITE(18091), t28216, uint32_t(2)); }); }), made(SHAPE(298), {TX(1153), Value(1.0)})}; invoke(t28213, NM(1131), SITE(18092), t28214, uint32_t(3)); }); })});
(void)({ const Value t28217 = S44_18509; ({ const Value t28218[] = {TX(1153), Value((-24.0)), a2_18510}; invoke(t28217, NM(1113), SITE(18093), t28218, uint32_t(3)); }); });
if (truthy(({ const Value t28219 = S44_18509; ({ const Value t28220[] = {Value(0.5)}; invoke(t28219, NM(124), SITE(18094), t28220, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28221 = a2_18510; ({ const Value t28222[] = {TX(117), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t28221, NM(1131), SITE(18095), t28222, uint32_t(3)); }); })});
}
if (truthy(({ const Value t28223 = S44_18509; ({ const Value t28224[] = {Value(0.3)}; invoke(t28223, NM(124), SITE(18096), t28224, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28225 = a2_18510; ({ const Value t28226[] = {TX(1209), Value(2.0)}; invoke(t28225, NM(1131), SITE(18097), t28226, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1812(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1812(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68824
static Sleeper g1825(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18590 = c[0]; 
Value l_18591 = ({ const Value t28733[] = {S44_18590, listed({TX(1119), TX(1342), TX(1399), TX(53)}), Value(4.0)}; call(G.group5_2164, undefined, t28733, uint32_t(3)); }); Value c2_18592 = element(l_18591, 0.0);
(void)(co_await Each{({ const Value t28734 = S44_18590; ({ Arr* t28735 = array(1); spread(t28735, ({ const Value t28736 = l_18591; ({ const Value t28737[] = {Value(function(w1826, "", 2, {S44_18590}, 2))}; invoke(t28736, NM(16), SITE(18421), t28737, uint32_t(1)); }); })); const Value t28735r = invoke(t28734, NM(292), SITE(18422), t28735->a, uint32_t(t28735->n)); keep(t28735); t28735r; }); })});
(void)({ const double t28738 = 1.0; set(c2_18592, NM(370), Value(t28738), SITE(18423)); t28738; });
(void)({ const Value t28741 = ({ const Value t28739 = l_18591; ({ const Value t28740[] = {Value(1.0)}; invoke(t28739, NM(74), SITE(18424), t28740, uint32_t(1)); }); }); ({ const Value t28742[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t28741, NM(21), SITE(18425), t28742, uint32_t(1)); }); });
{ double i_18596 = 0.0;
for (; (i_18596 < 3.0); (i_18596 = (i_18596 + 1.0))) {
(void)(co_await Each{({ const Value t28744 = S44_18590; ({ Arr* t28745 = array(2); t28745->push(({ const Value t28746 = c2_18592; ({ const Value t28747[] = {TX(1071), Value(2.6), made(SHAPE(181), {TX(1075)})}; invoke(t28746, NM(1131), SITE(18426), t28747, uint32_t(3)); }); })); spread(t28745, ({ const Value t28750 = ({ const Value t28748 = l_18591; ({ const Value t28749[] = {Value(1.0)}; invoke(t28748, NM(74), SITE(18427), t28749, uint32_t(1)); }); }); ({ const Value t28751[] = {Value(function(w1828, "", 1, {S44_18590}, 2))}; invoke(t28750, NM(16), SITE(18428), t28751, uint32_t(1)); }); })); const Value t28745r = invoke(t28744, NM(292), SITE(18429), t28745->a, uint32_t(t28745->n)); keep(t28745); t28745r; }); })});
} }
(void)(co_await Each{({ const Value t28752 = S44_18590; ({ Arr* t28753 = array(2); t28753->push(({ const Value t28754 = c2_18592; ({ const Value t28755[] = {TX(925), Value(2.4)}; invoke(t28754, NM(1131), SITE(18430), t28755, uint32_t(2)); }); })); spread(t28753, ({ const Value t28758 = ({ const Value t28756 = l_18591; ({ const Value t28757[] = {Value(1.0)}; invoke(t28756, NM(74), SITE(18431), t28757, uint32_t(1)); }); }); ({ const Value t28759[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28758, NM(16), SITE(18432), t28759, uint32_t(1)); }); })); const Value t28753r = invoke(t28752, NM(292), SITE(18433), t28753->a, uint32_t(t28753->n)); keep(t28753); t28753r; }); })});
(void)(co_await Each{({ const Value t28760 = S44_18590; ({ Arr* t28761 = array(1); spread(t28761, ({ const Value t28762 = l_18591; ({ const Value t28763[] = {Value(function(w1830, "", 1, {}, 2))}; invoke(t28762, NM(16), SITE(18434), t28763, uint32_t(1)); }); })); const Value t28761r = invoke(t28760, NM(292), SITE(18435), t28761->a, uint32_t(t28761->n)); keep(t28761); t28761r; }); })});
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ahead 69321
Value w1907(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18830 = c[0]; Value a2_18831 = c[1]; Value X_18832 = c[2]; Value Z7_18833 = c[3]; Value step5_18834 = c[4]; Value t29700 = c[5]; if (t29700.undef()) t29700 = Value(object()); const Value t29701 = t29700; needObject(t29701); Value t29702 = get(t29701, NM(162), SITE(19077)); if (t29702.undef()) t29702 = Value(1.0); Value thin4_18835 = t29702; Value t29703 = get(t29701, NM(1073), SITE(19078)); if (t29703.undef()) t29703 = Value(false); Value door5_18836 = t29703; Value t29704 = get(t29701, NM(1189), SITE(19079)); if (t29704.undef()) t29704 = Value(false); Value ghost2_18837 = t29704; 
double dx_18838 = (num(X_18832) - num(get(a2_18831, NM(7), SITE(19080)))); double dz_18839 = (num(Z7_18833) - num(get(a2_18831, NM(493), SITE(19081)))); Value D11_18840 = ({ const Value t29706 = ({ const Value t29705[] = {Value(dx_18838), Value(dz_18839)}; call(G.hypot4_2173, undefined, t29705, uint32_t(2)); }); truthy(t29706) ? t29706 : Value(0.000001); }); double ux_18841 = (dx_18838 / num(D11_18840)); double uz_18842 = (dz_18839 / num(D11_18840)); const Value t29708 = listOf(({ const Value t29707 = f1891(a2_18831); truthy(t29707) ? t29707 : listed({Value(0.2), Value(0.15)}); })); Value w_18843 = element(t29708, 0.0); Value d_18844 = element(t29708, 1.0); Value near15_18845 = Value(array()); bool rest5_18846 = equal(({ Value t29710; t29710 = ({ const Value t29711 = get(L5_18830, NM(1136), SITE(19082)); if (t29711.none()) goto L29709; get(t29711, NM(83), SITE(19083)); }); L29709: t29710; }), TX(55));
if (!truthy(ghost2_18837)) {
for (Walk t29712(f1903(L5_18830)); t29712.next();) { Value b_18856 = t29712.now();
{
Value o_18857 = get(b_18856, NM(60), SITE(19084));
if (truthy(({ const bool t29716 = equal(o_18857, a2_18831); t29716 ? Value(t29716) : ({ const Value t29715 = ({ const Value t29714 = get(o_18857, NM(1163), SITE(19085)); !truthy(t29714) ? t29714 : Value(({ Value t29713 = get(o_18857, NM(1163), SITE(19086)); equal(t29713, get(a2_18831, NM(1163), SITE(19087))); })); }); !truthy(t29715) ? t29715 : Value(!truthy(get(a2_18831, NM(1132), SITE(19088)))); }); }))) {
continue;
}
Value mine7_18858 = ({ const Value t29717[] = {a2_18831, o_18857}; call(G.own5_2182, undefined, t29717, uint32_t(2)); });
if (truthy(({ const Value t29729 = ({ const Value t29726 = ({ const Value t29724 = ({ const Value t29722 = ({ const Value t29718 = mine7_18858; !truthy(t29718) ? t29718 : get(o_18857, NM(1143), SITE(19089)); }); !truthy(t29722) ? t29722 : ({ const Value t29721 = ({ const Value t29719 = G.WHEELS2_2178; ({ const Value t29720[] = {get(o_18857, NM(1143), SITE(19090))}; invoke(t29719, NM(84), SITE(19091), t29720, uint32_t(1)); }); }); truthy(t29721) ? t29721 : get(o_18857, NM(1177), SITE(19092)); }); }); truthy(t29724) ? t29724 : Value((({ Value t29723 = get(o_18857, NM(7), SITE(19093)); (num(t29723) - num(get(a2_18831, NM(7), SITE(19094)))); }) > 3.0)); }); truthy(t29726) ? t29726 : Value((({ Value t29725 = get(a2_18831, NM(7), SITE(19095)); (num(t29725) - num(get(o_18857, NM(7), SITE(19096)))); }) > 3.0)); }); truthy(t29729) ? t29729 : Value(less(({ const Value t29727[] = {Value(({ Value t29728 = get(o_18857, NM(493), SITE(19097)); (num(t29728) - num(get(a2_18831, NM(493), SITE(19098)))); }))}; call(G.abs7_2170, undefined, t29727, uint32_t(1)); }), Value(2.2), 1)); }))) {
continue;
}
double W9_18859 = (num(({ Value t29730 = add(w_18843, get(b_18856, NM(4), SITE(19099))); add(t29730, Value((truthy(mine7_18858) ? 0.02 : G.AIR5_2181))); })) * num(thin4_18835)); double G22_18860 = (num(({ Value t29731 = add(d_18844, get(b_18856, NM(550), SITE(19100))); add(t29731, Value((truthy(mine7_18858) ? 0.03 : G.AIR5_2181))); })) * num(thin4_18835));
if (truthy(({ const Value t29732 = mine7_18858; !truthy(t29732) ? t29732 : Value(!truthy(get(o_18857, NM(1143), SITE(19101)))); }))) {
{
(void)(W9_18859 = (W9_18859 * 0.86));
(void)(G22_18860 = (G22_18860 * 0.86));
}
}
Value goal_18861 = ({ const Value t29733[] = {X_18832, Z7_18833, b_18856, get(o_18857, NM(7), SITE(19102)), get(o_18857, NM(493), SITE(19103)), Value(W9_18859), Value(G22_18860)}; call(G.deep_2183, undefined, t29733, uint32_t(7)); });
if (less(goal_18861, Value(1.05), 0)) {
{
double k_18864 = std::sqrt((num(goal_18861) / 1.08));
if ((k_18864 < 0.25)) {
continue;
}
(void)(W9_18859 = (W9_18859 * k_18864));
(void)(G22_18860 = (G22_18860 * k_18864));
}
}
Value now4_18862 = ({ const Value t29734[] = {get(a2_18831, NM(7), SITE(19104)), get(a2_18831, NM(493), SITE(19105)), b_18856, get(o_18857, NM(7), SITE(19106)), get(o_18857, NM(493), SITE(19107)), Value(W9_18859), Value(G22_18860)}; call(G.deep_2183, undefined, t29734, uint32_t(7)); });
Value v2_18863 = (truthy(({ const bool t29736 = ({ Value t29735 = get(o_18857, NM(496), SITE(19109)); equal(t29735, ({ 0.0; undefined; })); }); t29736 ? Value(t29736) : get(o_18857, NM(1143), SITE(19110)); })) ? null : get(o_18857, NM(1190), SITE(19108)));
(void)({ const Value t29737 = near15_18845; ({ const Value t29738[] = {listed({get(o_18857, NM(7), SITE(19111)), get(o_18857, NM(493), SITE(19112)), Value(W9_18859), Value(G22_18860), now4_18862, v2_18863})}; invoke(t29737, NM(2), SITE(19113), t29738, uint32_t(1)); }); });
}
}
}
for (Walk t29739(({ const Value t29740 = L5_18830; invoke(t29740, NM(1187), SITE(19114), nullptr, uint32_t(0)); })); t29739.next();) { Value s2_18865 = t29739.now();
{
if ((({ Value t29743 = ({ const Value t29741[] = {Value(({ Value t29742 = get(s2_18865, NM(7), SITE(19115)); (num(t29742) - num(get(a2_18831, NM(7), SITE(19116)))); }))}; call(G.abs7_2170, undefined, t29741, uint32_t(1)); }); less(t29743, add(Value(3.0), get(s2_18865, NM(4), SITE(19117))), 1); }) || ({ Value t29746 = ({ const Value t29744[] = {Value(({ Value t29745 = get(s2_18865, NM(493), SITE(19118)); (num(t29745) - num(get(a2_18831, NM(493), SITE(19119)))); }))}; call(G.abs7_2170, undefined, t29744, uint32_t(1)); }); less(t29746, add(Value(2.5), get(s2_18865, NM(550), SITE(19120))), 1); }))) {
continue;
}
Value W9_18866 = ({ Value t29747 = get(s2_18865, NM(4), SITE(19121)); add(t29747, Value(((num(w_18843) * 0.85) * num(thin4_18835)))); }); Value G22_18867 = ({ Value t29748 = get(s2_18865, NM(550), SITE(19122)); add(t29748, Value(((num(d_18844) * 0.85) * num(thin4_18835)))); });
if (truthy(({ const bool t29749 = equal(get(s2_18865, NM(91), SITE(19123)), TX(1107)); t29749 ? Value(t29749) : door5_18836; }))) {
{
if (truthy(door5_18836)) {
continue;
}
}
}
if ((less(({ const Value t29750[] = {Value((num(X_18832) - num(get(s2_18865, NM(7), SITE(19124)))))}; call(G.abs7_2170, undefined, t29750, uint32_t(1)); }), W9_18866, 0) && less(({ const Value t29751[] = {Value((num(Z7_18833) - num(get(s2_18865, NM(493), SITE(19125)))))}; call(G.abs7_2170, undefined, t29751, uint32_t(1)); }), G22_18867, 0))) {
{
if (!equal(get(s2_18865, NM(91), SITE(19126)), TX(1107))) {
continue;
}
}
}
(void)({ const Value t29752 = near15_18845; ({ const Value t29753[] = {listed({get(s2_18865, NM(7), SITE(19127)), get(s2_18865, NM(493), SITE(19128)), W9_18866, G22_18867, Value(0.0), null, Value(((less(({ const Value t29754[] = {Value(({ Value t29755 = get(a2_18831, NM(7), SITE(19129)); (num(t29755) - num(get(s2_18865, NM(7), SITE(19130)))); }))}; call(G.abs7_2170, undefined, t29754, uint32_t(1)); }), W9_18866, 0) && less(({ const Value t29756[] = {Value(({ Value t29757 = get(a2_18831, NM(493), SITE(19131)); (num(t29757) - num(get(s2_18865, NM(493), SITE(19132)))); }))}; call(G.abs7_2170, undefined, t29756, uint32_t(1)); }), G22_18867, 0)) ? 2.0 : 1.0))})}; invoke(t29752, NM(2), SITE(19133), t29753, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(near15_18845, SITE(19134)))) {
{
(void)({ const double t29758 = 0.0; set(a2_18831, NM(271), Value(t29758), SITE(19135)); t29758; });
return listed({Value(ux_18841), Value(uz_18842), Value(0.0)});
}
}

Value v_18848 = ({ const Value t29759 = get(step5_18834, NM(296), SITE(19136)); truthy(t29759) ? t29759 : Value(1.2); }); double lo_18849 = (rest5_18846 ? 9.6 : 9.7); Value hi_18850 = ({ const Value t29760[] = {Value((rest5_18846 ? 28.0 : 24.32)), get(a2_18831, NM(493), SITE(19137)), Z7_18833}; call(G.max8_2172, undefined, t29760, uint32_t(3)); }); Value last4_18851 = ({ const Value t29761 = get(a2_18831, NM(271), SITE(19138)); truthy(t29761) ? t29761 : Value(0.0); }); Value order3_18852 = (truthy(last4_18851) ? ({ Arr* t29762 = array(3); t29762->push(Value(0.0)); spread(t29762, ({ const Value t29763 = G.TRY_2186; ({ const Value t29764[] = {Value(function(w1909, "", 1, {last4_18851}, 2))}; invoke(t29763, NM(70), SITE(19139), t29764, uint32_t(1)); }); })); spread(t29762, ({ const Value t29765 = G.TRY_2186; ({ const Value t29766[] = {Value(function(w1910, "", 1, {last4_18851}, 2))}; invoke(t29765, NM(70), SITE(19140), t29766, uint32_t(1)); }); })); Value{t29762}; }) : G.TRY_2186);
Value R6_18854 = ({ const bool t29770 = (!rest5_18846 && !truthy(door5_18836)); !t29770 ? Value(t29770) : ({ Value t29768; t29768 = ({ const Value t29769 = get(L5_18830, NM(1136), SITE(19141)); if (t29769.none()) goto L29767; get(t29769, NM(673), SITE(19142)); }); L29767: t29768; }); });
for (Walk t29771(order3_18852); t29771.next();) { Value q2_18883 = t29771.now();
{
Value c2_18884 = ({ const Value t29772[] = {q2_18883}; call(G.cos7_2175, undefined, t29772, uint32_t(1)); }); double s2_18885 = (-num(({ const Value t29773[] = {q2_18883}; call(G.sin8_2174, undefined, t29773, uint32_t(1)); }))); double vx_18886 = ((ux_18841 * num(c2_18884)) - (uz_18842 * s2_18885)); double vz_18887 = ((ux_18841 * s2_18885) + (uz_18842 * num(c2_18884)));
bool ok2_18888 = true;
for (Walk t29774(G.FAR4_2187); t29774.next();) { Value f3_18889 = t29774.now();
{
Value r4_18890 = ({ const Value t29775[] = {f3_18889, D11_18840}; call(G.min8_2171, undefined, t29775, uint32_t(2)); });
if (truthy(({ const Value t29776 = q2_18883; !truthy(t29776) ? t29776 : Value(less(f3_18889, Value(0.8), 1)); }))) {
break;
}
Value px3_18891 = ({ Value t29777 = get(a2_18831, NM(7), SITE(19143)); add(t29777, Value((vx_18886 * num(r4_18890)))); }); Value pz_18892 = ({ Value t29778 = get(a2_18831, NM(493), SITE(19144)); add(t29778, Value((vz_18887 * num(r4_18890)))); });
if (truthy(({ const Value t29781 = ({ const Value t29780 = f1912(px3_18891, pz_18892, R6_18854, L5_18830); !truthy(t29780) ? t29780 : Value(!truthy(({ Value t29779 = get(a2_18831, NM(7), SITE(19145)); f1912(t29779, get(a2_18831, NM(493), SITE(19146)), R6_18854, L5_18830); }))); }); !truthy(t29781) ? t29781 : Value(!truthy(f1912(X_18832, Z7_18833, R6_18854, L5_18830))); }))) {
{
(void)(ok2_18888 = false);
break;
}
}
if ((((less(pz_18892, Value(lo_18849), 0) && less(pz_18892, get(a2_18831, NM(493), SITE(19147)), 0)) || (less(pz_18892, hi_18850, 1) && less(pz_18892, get(a2_18831, NM(493), SITE(19148)), 1))) || !f1908(px3_18891, pz_18892, (num(r4_18890) / num(v_18848)), near15_18845, a2_18831))) {
{
(void)(ok2_18888 = false);
break;
}
}
if (truthy(({ const Value t29785 = ({ const Value t29784 = ({ const bool t29782 = !truthy(q2_18883); !t29782 ? Value(t29782) : f1911(px3_18891, pz_18892, L5_18830, w_18843, d_18844); }); !truthy(t29784) ? t29784 : Value(!truthy(({ Value t29783 = get(a2_18831, NM(7), SITE(19149)); f1911(t29783, get(a2_18831, NM(493), SITE(19150)), L5_18830, w_18843, d_18844); }))); }); !truthy(t29785) ? t29785 : Value(!truthy(f1911(X_18832, Z7_18833, L5_18830, w_18843, d_18844))); }))) {
{
(void)(ok2_18888 = false);
break;
}
}
if (truthy(({ const Value t29795 = q2_18883; !truthy(t29795) ? t29795 : ({ const Value t29794 = ({ const Value t29790 = ({ const Value t29786 = L5_18830; ({ const Value t29787[] = {px3_18891, pz_18892, get(a2_18831, NM(7), SITE(19151)), get(a2_18831, NM(493), SITE(19152))}; invoke(t29786, NM(1147), SITE(19153), t29787, uint32_t(4)); }); }); truthy(t29790) ? t29790 : ({ const Value t29788 = L5_18830; ({ const Value t29789[] = {px3_18891, pz_18892}; invoke(t29788, NM(1188), SITE(19154), t29789, uint32_t(2)); }); }); }); truthy(t29794) ? t29794 : ({ const Value t29793 = ({ const Value t29791[] = {L5_18830, px3_18891, pz_18892}; call(G.ours_2185, undefined, t29791, uint32_t(3)); }); !truthy(t29793) ? t29793 : Value(!truthy(({ const Value t29792[] = {L5_18830, get(a2_18831, NM(7), SITE(19155)), get(a2_18831, NM(493), SITE(19156))}; call(G.ours_2185, undefined, t29792, uint32_t(3)); }))); }); }); }))) {
{
(void)(ok2_18888 = false);
break;
}
}
if (equal(r4_18890, D11_18840)) {
break;
}
}
}
if (ok2_18888) {
{
(void)({ const Value t29799 = (truthy(q2_18883) ? Value(Jsign(num(q2_18883))) : (truthy(({ const Value t29798 = last4_18851; !truthy(t29798) ? t29798 : ({ const Value t29796 = near15_18845; ({ const Value t29797[] = {Value(function(w1913, "", 1, {a2_18831}, 2))}; invoke(t29796, NM(73), SITE(19157), t29797, uint32_t(1)); }); }); })) ? last4_18851 : Value(0.0))); set(a2_18831, NM(271), t29799, SITE(19158)); t29799; });
return listed({Value(vx_18886), Value(vz_18887), q2_18883});
}
}
}
}
return null;
}
// spot7 74402
Value f1984(Value r4_19891, double gen_19892, Value stay_19867, Value STILL2_19870, Value da_19869, Value dz_19854, Value H7_19861) { Globals& G = *now_; if (missing(gen_19892)) gen_19892 = 0.0; 
if (truthy(({ const bool t32038 = !truthy(stay_19867); t32038 ? Value(t32038) : get(r4_19891, NM(1264), SITE(20632)); }))) {
{
(void)({ const Value t32039 = get(r4_19891, NM(493), SITE(20633)); set(STILL2_19870, NM(867), t32039, SITE(20634)); t32039; });
(void)({ const double t32041 = (num(da_19869) * num(add(({ const Value t32040 = get(r4_19891, NM(493), SITE(20635)); truthy(t32040) ? t32040 : Value(0.0); }), dz_19854))); set(STILL2_19870, NM(171), Value(t32041), SITE(20636)); t32041; });
return STILL2_19870;
}
}
double span7_19893 = (num(get(r4_19891, NM(493), SITE(20637))) * 0.5); Value u_19894 = ({ Value t32048 = ({ double t32045 = ({ double t32043 = (num(({ Value t32042 = get(stay_19867, NM(474), SITE(20638)); add(t32042, element(get(H7_19861, NM(1300), SITE(20639)), 2.0)); })) / span7_19893); (t32043 + (num(get(r4_19891, NM(1283), SITE(20640))) * 0.618)); }); add(Value(t32045), ({ const Value t32044[] = {get(H7_19861, NM(492), SITE(20641)), Value(3150.0)}; call(G.hash_268, undefined, t32044, uint32_t(2)); })); }); add(t32048, ({ const Value t32047 = ({ Value t32046 = get(H7_19861, NM(1304), SITE(20642)); element(t32046, get(r4_19891, NM(1283), SITE(20643))); }); truthy(t32047) ? t32047 : Value(0.0); })); }); double n3_19895 = (std::floor(num(u_19894)) + gen_19892); double p_19896 = (num(u_19894) - n3_19895); double Z7_19897 = (num(get(r4_19891, NM(493), SITE(20644))) * (1.25 - (0.5 * p_19896))); double key7_19898 = ((num(get(r4_19891, NM(1283), SITE(20645))) * 4.0) + double(i32(n3_19895) & i32(3.0)));
Value q2_19899 = ({ const Value t32049 = get(stay_19867, NM(855), SITE(20646)); ({ const Value t32050[] = {Value(key7_19898)}; invoke(t32049, NM(75), SITE(20647), t32050, uint32_t(1)); }); });
if ((!truthy(q2_19899) || !equal(get(q2_19899, NM(126), SITE(20648)), Value(n3_19895)))) {
(void)({ const Value t32051 = get(stay_19867, NM(855), SITE(20649)); ({ const Value t32052[] = {Value(key7_19898), (q2_19899 = made(SHAPE(386), {Value(n3_19895), Value(Z7_19897), Value(0.0), Value(span7_19893)}))}; invoke(t32051, NM(76), SITE(20650), t32052, uint32_t(2)); }); });
}
if (!equal(get(q2_19899, NM(867), SITE(20651)), Value(Z7_19897))) {
{
(void)({ const Value t32053 = q2_19899; const Value t32055 = get(t32053, NM(1305), SITE(20652)); const Value t32056 = add(t32055, Value((num(da_19869) * (num(get(q2_19899, NM(867), SITE(20653))) - Z7_19897)))); set(t32053, NM(1305), t32056, SITE(20654)); t32056; });
(void)({ const double t32057 = Z7_19897; set(q2_19899, NM(867), Value(t32057), SITE(20655)); t32057; });
}
}
(void)({ Value t32060 = q2_19899; ({ const Value t32059 = ({ Value t32058 = get(q2_19899, NM(1305), SITE(20656)); add(t32058, Value((num(da_19869) * num(add(Value(Z7_19897), dz_19854))))); }); set(t32060, NM(171), t32059, SITE(20657)); t32059; }); });
(void)({ const double t32061 = p_19896; set(q2_19899, NM(124), Value(t32061), SITE(20658)); t32061; });
return q2_19899;
}
// flash 74630
Value f2002(Value K2_20095, Value H7_20096, Value q2_20097, double i_20098, double x_20099, double y_20100, double W9_20101, double T6_20102, double al_20103) { Globals& G = *now_; 
const Value t32318 = K2_20095; needObject(t32318); Value c2_20104 = get(t32318, NM(186), SITE(20896)); Value L5_20105 = get(t32318, NM(207), SITE(20897)); Value time_20106 = get(t32318, NM(502), SITE(20898)); Value dark5_20107 = ({ const Value t32319[] = {get(L5_20105, NM(65), SITE(20899)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32319, uint32_t(3)); });
if (less(dark5_20107, Value(0.05), 0)) {
return undefined;
}
double P15_20108 = 5.5; double n3_20109 = std::floor(num(({ double t32321 = (num(time_20106) / P15_20108); add(Value(t32321), ({ const Value t32320[] = {get(H7_20096, NM(492), SITE(20900)), Value(3301.0), Value(i_20098)}; call(G.hash_268, undefined, t32320, uint32_t(3)); })); }))); double u_20110 = ({ double t32325 = ((num(({ double t32323 = (num(time_20106) / P15_20108); add(Value(t32323), ({ const Value t32322[] = {get(H7_20096, NM(492), SITE(20901)), Value(3301.0), Value(i_20098)}; call(G.hash_268, undefined, t32322, uint32_t(3)); })); })) - n3_20109) * P15_20108); (t32325 - (4.0 * num(({ const Value t32324[] = {get(H7_20096, NM(492), SITE(20902)), Value(3302.0), Value(i_20098), Value(n3_20109)}; call(G.hash_268, undefined, t32324, uint32_t(4)); })))); });
if (((less(({ const Value t32326[] = {get(H7_20096, NM(492), SITE(20903)), Value(3303.0), Value(i_20098), Value(n3_20109)}; call(G.hash_268, undefined, t32326, uint32_t(4)); }), Value(0.62), 1) || (u_20110 < 0.0)) || (u_20110 > 0.7))) {
return undefined;
}
double k_20111 = ({ double t32333 = ({ double t32331 = (num(({ const Value t32327[] = {Value(u_20110), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32327, uint32_t(3)); })) * std::exp(((-u_20110) * 6.0))); (t32331 * (1.0 - ({ double t32330 = (0.6 * num(({ const Value t32328[] = {Value(u_20110), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32328, uint32_t(3)); }))); (t32330 * (1.0 - num(({ const Value t32329[] = {Value(u_20110), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32329, uint32_t(3)); })))); }))); }); (t32333 + ((0.55 * num(({ const Value t32332[] = {Value(u_20110), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32332, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20110) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20097, NM(1318), SITE(20904))) || ({ Value t32334 = get(get(q2_20097, NM(1318), SITE(20905)), NM(267), SITE(20906)); !equal(t32334, get(q2_20097, NM(60), SITE(20907))); }))) {
{
double n4_20112 = 144.0; double m3_20113 = 96.0; Value e_20114 = ({ Value t32341 = ({ Value t32336; t32336 = ({ const Value t32337 = get(q2_20097, NM(1318), SITE(20908)); if (t32337.none()) goto L32335; get(t32337, NM(907), SITE(20909)); }); L32335: t32336; }); f1972(Value(n4_20112), Value(m3_20113), t32341, ({ Value t32339; t32339 = ({ const Value t32340 = get(q2_20097, NM(1318), SITE(20910)); if (t32340.none()) goto L32338; get(t32340, NM(127), SITE(20911)); }); L32338: t32339; })); }); Value g_20115 = get(e_20114, NM(127), SITE(20912));
(void)({ const Value t32342 = made(SHAPE(391), {get(e_20114, NM(907), SITE(20913)), g_20115, get(q2_20097, NM(60), SITE(20914))}); set(q2_20097, NM(1318), t32342, SITE(20915)); t32342; });
Value d_20116 = ({ Value t32344; t32344 = ({ const Value t32345 = g_20115; const Value t32346 = get(t32345, NM(871), SITE(20916)); if (t32346.none()) goto L32343; ({ const Value t32347[] = {Value(n4_20112), Value(m3_20113)}; call(t32346, t32345, t32347, uint32_t(2)); }); }); L32343: t32344; });
if (!truthy(({ Value t32349; t32349 = ({ const Value t32350 = d_20116; if (t32350.none()) goto L32348; get(t32350, NM(235), SITE(20917)); }); L32348: t32349; }))) {
return undefined;
}
Value at19_20117 = ({ const Value t32351[] = {get(q2_20097, NM(492), SITE(20918)), Value(3304.0)}; call(G.hash_268, undefined, t32351, uint32_t(2)); }); double X_20118 = (0.5 + (0.16 * num(at19_20117))); double Y_20119 = (0.42 + (0.2 * num(({ const Value t32352[] = {get(q2_20097, NM(492), SITE(20919)), Value(3305.0)}; call(G.hash_268, undefined, t32352, uint32_t(2)); }))));
{ double j_20120 = 0.0;
for (; (j_20120 < m3_20113); (j_20120 = (j_20120 + 1.0))) {
{ double l_20121 = 0.0;
for (; (l_20121 < n4_20112); (l_20121 = (l_20121 + 1.0))) {
{
double o_20122 = (({ double t32358 = ({ double t32356 = double(i32((({ double t32355 = j_20120; (t32355 * num(get(q2_20097, NM(1252), SITE(20920)))); }) / m3_20113)) | i32(0.0)); (t32356 * num(get(q2_20097, NM(863), SITE(20921)))); }); (t32358 + double(i32((({ double t32357 = l_20121; (t32357 * num(get(q2_20097, NM(863), SITE(20922)))); }) / n4_20112)) | i32(0.0))); }) * 4.0); double u2_20123 = ((l_20121 / n4_20112) - X_20118); double v_20124 = (((j_20120 / m3_20113) - Y_20119) * 0.8); double d2_20125 = (((u2_20123 * u2_20123) * 1.5) + (v_20124 * v_20124)); double w_20126 = (((0.72 * std::exp(((-d2_20125) * 60.0))) + (0.3 * std::exp(((-d2_20125) * 16.0)))) - 0.012); double p_20127 = (({ double t32359 = (j_20120 * n4_20112); (t32359 + l_20121); }) * 4.0); Value b_20128 = ({ const Value t32360[] = {Value((w_20126 * ({ double t32362 = ({ double t32361 = (0.62 + ((0.55 * (num(element(get(q2_20097, NM(60), SITE(20923)), (o_20122 + 2.0))) - 128.0)) / 128.0)); (t32361 + ((0.35 * std::fabs((num(element(get(q2_20097, NM(60), SITE(20924)), (o_20122 + 1.0))) - 128.0))) / 128.0)); }); (t32362 + (0.25 * (1.0 - (num(element(get(q2_20097, NM(60), SITE(20925)), (o_20122 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32360, uint32_t(3)); });
(void)({ Value t32364 = get(d_20116, NM(235), SITE(20926)); ({ const double t32363 = (196.0 + (55.0 * num(b_20128))); put(t32364, Value(p_20127), Value(t32363)); t32363; }); });
(void)({ Value t32366 = get(d_20116, NM(235), SITE(20927)); ({ const double t32365 = (186.0 + (60.0 * num(b_20128))); put(t32366, Value((p_20127 + 1.0)), Value(t32365)); t32365; }); });
(void)({ Value t32368 = get(d_20116, NM(235), SITE(20928)); ({ const double t32367 = (236.0 + (18.0 * num(b_20128))); put(t32368, Value((p_20127 + 2.0)), Value(t32367)); t32367; }); });
(void)({ Value t32370 = get(d_20116, NM(235), SITE(20930)); ({ const double t32369 = (num(element(get(q2_20097, NM(60), SITE(20929)), o_20122)) * num(b_20128)); put(t32370, Value((p_20127 + 3.0)), Value(t32369)); t32369; }); });
}
} }
} }
(void)({ const Value t32371 = g_20115; ({ const Value t32372[] = {d_20116, Value(0.0), Value(0.0)}; invoke(t32371, NM(243), SITE(20931), t32372, uint32_t(3)); }); });
}
}
(void)({ const Value t32374 = ({ const Value t32373[] = {Value((((0.8 * k_20111) * num(dark5_20107)) * al_20103))}; call(G.clamp4_264, undefined, t32373, uint32_t(1)); }); set(c2_20104, NM(30), t32374, SITE(20932)); t32374; });
(void)({ const Value t32375 = c2_20104; ({ const Value t32376[] = {get(get(q2_20097, NM(1318), SITE(20933)), NM(907), SITE(20934)), Value(x_20099), Value(y_20100), Value(W9_20101), Value(T6_20102)}; invoke(t32375, NM(47), SITE(20935), t32376, uint32_t(5)); }); });
(void)({ const double t32377 = 1.0; set(c2_20104, NM(30), Value(t32377), SITE(20936)); t32377; });
return undefined;
}
// list5 79052
Value f2084(double gap3_20663, double k_20664, double share9_20665, Value fn_20666, Value a2_20544, Value b_20545, Value sd_20553, Value top3_20546, Value q2_20530) { Globals& G = *now_; 
{ double i_20667 = std::floor((num(a2_20544) / gap3_20663));
for (; ({ double t33555 = i_20667; (t33555 < (num(b_20545) / gap3_20663)); }); (i_20667 = (i_20667 + 1.0))) {
if (less(({ const Value t33556[] = {sd_20553, Value(k_20664), Value(i_20667)}; call(G.hash_268, undefined, t33556, uint32_t(3)); }), Value(share9_20665), 0)) {
{
double X_20668 = (num(({ double t33558 = i_20667; add(Value(t33558), ({ const Value t33557[] = {sd_20553, Value((k_20664 + 1.0)), Value(i_20667)}; call(G.hash_268, undefined, t33557, uint32_t(3)); })); })) * gap3_20663); Value t_20669 = ({ const Value t33559[] = {Value(X_20668)}; call(top3_20546, undefined, t33559, uint32_t(1)); });
if (((less(Value(X_20668), add(get(q2_20530, NM(60), SITE(21557)), Value(1.0)), 1) && (X_20668 < (num(get(q2_20530, NM(129), SITE(21558))) - 1.0))) && less(t_20669, Value(1.0), 1))) {
(void)({ const Value t33560[] = {Value(X_20668), t_20669, Value(i_20667)}; call(fn_20666, undefined, t33560, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 79060
Value w2085(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20553 = c.fn->held_()[0]; const Value m3_20543 = c.fn->held_()[1]; const Value lit8_20670 = c.fn->held_()[2]; const Value dip2_20555 = c.fn->held_()[3]; const Value c2_20532 = c.fn->held_()[4]; const Value PX_20536 = c.fn->held_()[5]; const Value z_20542 = c.fn->held_()[6]; const Value PY_20537 = c.fn->held_()[7]; const Value world_20538 = c.fn->held_()[8];  Value X_20671 = c[0]; Value t_20672 = c[1]; Value i_20673 = c[2]; 
Value u_20674 = ({ const Value t33561[] = {sd_20553, Value(1022.0), i_20673}; call(G.hash_268, undefined, t33561, uint32_t(3)); }); Value g_20675 = ({ const Value t33562[] = {sd_20553, Value(1023.0), i_20673}; call(G.hash_268, undefined, t33562, uint32_t(3)); }); double l_20676 = (0.7 + (1.9 * num(g_20675))); const Value t33563 = listOf(f2083(X_20671, Value((num(t_20672) * (0.25 + (0.65 * num(u_20674))))), PX_20536, z_20542, m3_20543, PY_20537, world_20538)); Value x_20677 = element(t33563, 0.0); Value y_20678 = element(t33563, 1.0); double wd_20679 = ({ double t33564 = ((0.05 + (0.16 * num(u_20674))) * num(m3_20543)); (t33564 * (truthy(lit8_20670) ? (-0.8) : 1.0)); }); double lean6_20680 = ((({ double t33565 = (-num(dip2_20555)); (t33565 + ((num(g_20675) - 0.5) * 0.35)); }) * l_20676) * num(m3_20543));
(void)({ const Value t33566 = c2_20532; ({ const Value t33567[] = {x_20677, y_20678}; invoke(t33566, NM(326), SITE(21559), t33567, uint32_t(2)); }); });
(void)({ const Value t33568 = c2_20532; ({ const Value t33569[] = {add(add(x_20677, Value(wd_20679)), Value((lean6_20680 * 0.4))), add(y_20678, Value(((l_20676 * 0.42) * num(m3_20543))))}; invoke(t33568, NM(276), SITE(21560), t33569, uint32_t(2)); }); });
(void)({ const Value t33570 = c2_20532; ({ const Value t33571[] = {add(x_20677, Value(lean6_20680)), add(y_20678, Value((l_20676 * num(m3_20543))))}; invoke(t33570, NM(276), SITE(21561), t33571, uint32_t(2)); }); });
(void)({ const Value t33572 = c2_20532; ({ const Value t33573[] = {add(x_20677, Value((lean6_20680 * 0.4))), add(y_20678, Value(((l_20676 * 0.45) * num(m3_20543))))}; invoke(t33572, NM(276), SITE(21562), t33573, uint32_t(2)); }); });
(void)({ const Value t33574 = c2_20532; invoke(t33574, NM(277), SITE(21563), nullptr, uint32_t(0)); });
return undefined;
}
// function 80120
Value w2208(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21340 = c.fn->held_()[0];  Value i_21348 = c[0]; 
return ({ const Value t34542[] = {element(get(R6_21340, NM(1253), SITE(22246)), i_21348)}; call(G.farOf_299, undefined, t34542, uint32_t(1)); });
}
// paintSky 80791
Value f2246(Value c2_21817, Value L5_21818, Value x_21819, Value y_21820, Value w_21821, double h4_21822, Value fine2_21823) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21824 = ({ const Value t35473 = G.cans_2599; ({ const Value t35474[] = {get(L5_21818, NM(1434), SITE(22552))}; invoke(t35473, NM(75), SITE(22553), t35474, uint32_t(1)); }); });
if (!truthy(k_21824)) {
(void)({ const Value t35475 = G.cans_2599; ({ const Value t35476[] = {get(L5_21818, NM(1434), SITE(22554)), (k_21824 = Value(object()))}; invoke(t35475, NM(76), SITE(22555), t35476, uint32_t(2)); }); });
}
double W9_21825 = (truthy(fine2_21823) ? Jmax(1.0, Jround(num(w_21821))) : (G.TX_2585 * 6.0)); double H7_21826 = (truthy(fine2_21823) ? Jmax(1.0, Jround(h4_21822)) : (G.TY_2586 * 6.0));
Value q2_21827 = (truthy(fine2_21823) ? get(k_21824, NM(285), SITE(22556)) : get(k_21824, NM(461), SITE(22557)));
if (((!truthy(q2_21827) || !equal(get(q2_21827, NM(997), SITE(22558)), Value(W9_21825))) || !equal(get(q2_21827, NM(542), SITE(22559)), Value(H7_21826)))) {
{
const Value t35477 = f1972(Value(W9_21825), Value(H7_21826), undefined, undefined); needObject(t35477); Value el2_21829 = get(t35477, NM(907), SITE(22560)); Value g_21830 = get(t35477, NM(127), SITE(22561));
(void)(q2_21827 = made(SHAPE(418), {el2_21829, g_21830, Value(W9_21825), Value(H7_21826), ({ const Value t35478 = g_21830; ({ const Value t35479[] = {Value(W9_21825), Value(H7_21826)}; invoke(t35478, NM(871), SITE(22562), t35479, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21823)) {
(void)({ Value t35481 = k_21824; ({ const Value t35480 = q2_21827; set(t35481, NM(285), t35480, SITE(22563)); t35480; }); });
} else {
(void)({ Value t35483 = k_21824; ({ const Value t35482 = q2_21827; set(t35483, NM(461), t35482, SITE(22564)); t35482; }); });
}
}
}
if (!truthy(get(q2_21827, NM(1248), SITE(22565)))) {
return undefined;
}
if ((({ Value t35484 = get(q2_21827, NM(126), SITE(22566)); !equal(t35484, get(L5_21818, NM(126), SITE(22567))); }) || ({ Value t35485 = get(L5_21818, NM(126), SITE(22568)); equal(t35485, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35487 = q2_21827; ({ const Value t35486 = get(L5_21818, NM(126), SITE(22569)); set(t35487, NM(126), t35486, SITE(22570)); t35486; }); });
(void)({ Value t35488 = get(L5_21818, NM(1434), SITE(22571)); f2244(t35488, get(get(q2_21827, NM(1248), SITE(22572)), NM(235), SITE(22573)), W9_21825, H7_21826); });
if (truthy(get(q2_21827, NM(610), SITE(22574)))) {
(void)({ const Value t35489 = ({ Value t35493 = get(q2_21827, NM(605), SITE(22579)); f1972(Value(W9_21825), Value(H7_21826), t35493, get(q2_21827, NM(127), SITE(22580))); }); const Value t35490 = t35489; needObject(t35490); ({ const Value t35491 = get(t35490, NM(907), SITE(22575)); set(q2_21827, NM(605), t35491, SITE(22576)); t35491; }); ({ const Value t35492 = get(t35490, NM(127), SITE(22577)); set(q2_21827, NM(127), t35492, SITE(22578)); t35492; }); t35489; });
}
(void)({ const bool t35494 = true; set(q2_21827, NM(610), Value(t35494), SITE(22581)); t35494; });
(void)({ const Value t35495 = get(q2_21827, NM(127), SITE(22582)); ({ const Value t35496[] = {get(q2_21827, NM(1248), SITE(22583)), Value(0.0), Value(0.0)}; invoke(t35495, NM(243), SITE(22584), t35496, uint32_t(3)); }); });
}
}
(void)({ const bool t35497 = true; set(c2_21817, NM(1254), Value(t35497), SITE(22585)); t35497; });
if (truthy(fine2_21823)) {
{
(void)({ const Value t35498 = c2_21817; ({ const Value t35499[] = {get(q2_21827, NM(605), SITE(22586)), x_21819, y_21820, w_21821, Value(h4_21822)}; invoke(t35498, NM(47), SITE(22587), t35499, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21828 = ({ const bool t35501 = equal(get(c2_21817, NM(30), SITE(22588)), Value(1.0)); !t35501 ? Value(t35501) : ({ const Value t35500[] = {c2_21817}; call(G.speck_2601, undefined, t35500, uint32_t(1)); }); });
if (truthy(n3_21828)) {
{
Value m3_21831 = ({ Value t35503; t35503 = ({ const Value t35504 = c2_21817; const Value t35505 = get(t35504, NM(548), SITE(22589)); if (t35505.none()) goto L35502; call(t35505, t35504, nullptr, uint32_t(0)); }); L35502: t35503; });
if (truthy(({ const Value t35509 = ({ Value t35507; t35507 = ({ const Value t35508 = m3_21831; if (t35508.none()) goto L35506; get(t35508, NM(60), SITE(22590)); }); L35506: t35507; }); !truthy(t35509) ? t35509 : get(n3_21828, NM(118), SITE(22591)); }))) {
(void)({ const Value t35510 = n3_21828; ({ const Value t35511[] = {made(SHAPE(419), {Value((1.0 / num(get(m3_21831, NM(60), SITE(22592))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21831, NM(550), SITE(22593))))), Value(0.0), Value(0.0)})}; invoke(t35510, NM(118), SITE(22594), t35511, uint32_t(1)); }); });
}
(void)({ const Value t35512 = n3_21828; set(c2_21817, NM(27), t35512, SITE(22595)); t35512; });
(void)({ const Value t35513 = c2_21817; ({ const Value t35514[] = {x_21819, y_21820, w_21821, Value(h4_21822)}; invoke(t35513, NM(46), SITE(22596), t35514, uint32_t(4)); }); });
(void)({ const double t35515 = (254.0 / 255.0); set(c2_21817, NM(30), Value(t35515), SITE(22597)); t35515; });
}
}
(void)({ const Value t35516 = c2_21817; ({ const Value t35517[] = {get(q2_21827, NM(605), SITE(22598)), Value(0.5), Value(0.5), Value((W9_21825 - 1.0)), Value((H7_21826 - 1.0)), x_21819, y_21820, w_21821, Value(h4_21822)}; invoke(t35516, NM(47), SITE(22599), t35517, uint32_t(9)); }); });
if (truthy(n3_21828)) {
(void)({ const double t35518 = 1.0; set(c2_21817, NM(30), Value(t35518), SITE(22600)); t35518; });
}
return undefined;
}
// up6 82892
Value f2289(Value i_22528, Value k2_22529, Box* PX_22048, Box* X0_22148, double dX_22147, Value za_22518, Box* PY_22049, double m3_22520, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value P15_22151, Value V5_22152, Box* yh_22045, Box* H0_22042, Value way4_22513, Value world_22014) { if (missing(k2_22529)) k2_22529 = Value(0.0); 
return listed({f2571(add(X0_22148->v, Value((num(i_22528) * dX_22147))), za_22518, carX_22043, s2_22035, f3_22033, dz_22025), Value(({ double t37764 = (f2572(Value(f2287(i_22528, P15_22151, V5_22152)), za_22518, yh_22045, H0_22042, f3_22033, dz_22025) - 1.0); (t37764 - ({ double t37763 = ((m3_22520 * num(k2_22529)) * 0.6); (t37763 * f2288(i_22528, way4_22513, X0_22148, dX_22147, world_22014, P15_22151, V5_22152)); })); }))});
}
// down5 83027
Value f2304(Value j_22666, double u_22667, double i0_22587, double dx_22586, Value way4_22638, Value from4_22593, Value world_22014, double n3_22584, Value x02_22589, Box* SP_22115, Box* PX_22048, Value z2_22601, Value Y2_22590, Box* PY_22049, Value R6_22594, Box* land2_22030, Box* f3_22033, Value z_22585, Value R22_22603, double dx2_22602, double G22_22645, Box* carX_22043, Box* s2_22035, Box* dz_22025, Box* yh_22045, Box* H0_22042) { Globals& G = *now_; 
double X_22668 = (num(add(Value(i0_22587), j_22666)) * dx_22586); Value own10_22669 = ({ const Value t38014[] = {Value(f2301(X_22668, j_22666, way4_22638, R6_22594, land2_22030, n3_22584, f3_22033, i0_22587, dx_22586, z_22585, z2_22601, R22_22603, dx2_22602, world_22014)), Value(0.12), Value((num(from4_22593) * 0.8))}; call(G.ease_267, undefined, t38014, uint32_t(3)); }); double k2_22670 = ({ double t38017 = ({ double t38015 = (u_22667 * num(own10_22669)); (t38015 * (0.62 + (0.38 * num(f2303(X_22668, G22_22645, way4_22638, R6_22594, land2_22030, n3_22584, f3_22033, dx_22586, z_22585, z2_22601, R22_22603, dx2_22602, world_22014))))); }); (t38017 * (1.0 + (0.22 * num(({ const Value t38016[] = {get(world_22014, NM(492), SITE(24305)), Value((1747.0 + n3_22584)), Value((X_22668 / 7.0))}; call(G.noise_269, undefined, t38016, uint32_t(3)); }))))); });
return listed({({ const Value t38018[] = {add(x02_22589, Value((num(j_22666) * num(SP_22115->v)))), f2571(Value(X_22668), z2_22601, carX_22043, s2_22035, f3_22033, dz_22025), Value(k2_22670)}; call(G.mix3_265, undefined, t38018, uint32_t(3)); }), ({ const Value t38019[] = {element(Y2_22590, j_22666), Value(({ Value t38020 = element(Y2_22590, j_22666); Jmax(num(t38020), f2572(f2298(X_22668, R22_22603, land2_22030, n3_22584, f3_22033, dx2_22602, world_22014), z2_22601, yh_22045, H0_22042, f3_22033, dz_22025)); })), Value(k2_22670)}; call(G.mix3_265, undefined, t38019, uint32_t(3)); })});
}
// ln 83511
Value f2349(Value v2_23034, Box* land2_22030, Value b_22994) { 
return ({ const Value t38777 = land2_22030->v; ({ const Value t38778[] = {b_22994, (less(v2_23034, Value(50.0), 0) ? Value(30.0) : v2_23034), Value(0.0)}; invoke(t38777, NM(245), SITE(24657), t38778, uint32_t(3)); }); });
}
// little 84762
Value f2437(Value q2_23693, Box* rests_22016, Box* f3_22033, Box* dz_22025, Box* PX_22048, Box* PY_22049, Value world_22014, Box* land2_22030, Box* line10_22109, Box* airy2_22111, Box* tone3_22113, Box* L5_22070, Box* c2_22012, Box* SOFT11_22073, Box* herd_22241, Box* time_22027, Box* here3_22040, Box* dust2_22242, Box* veh_22283, Box* turn8_22029, Box* white2_22064, Box* blinkOn_22243, Box* folk4_22237, Box* looks_22236, Box* RG_22026, Box* v_22022, Box* s2_22035, Box* frost_22103, Box* LEAFS2_22098, Box* stroll2_22238, Value st6_22015, Box* carX_22043, Box* yh_22045, Box* H0_22042, Box* keep4_22124, Box* big4_22117, Box* sunX_22054, Box* view10_22050, Box* along4_22244, Box* inTunnel_22130, Value box11_22013, Box* right2_22047, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* X0_22148, Box* X1_22149, Box* pale2_22108, Box* here__22068, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* across4_22196, Box* dry6_22104, Box* ground8_22106, Box* rock3_22107, Box* smear_22114, Box* ride6_22281, Box* lives_22233, Box* animal_22239, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120, Box* WX_22071, Box* note2_22118, Box* gone__22028, Box* snowy7_22102, Box* mo_22019, Box* need3_22078, Box* LIT6_22155, Box* facing_22057, Box* w_22017) { 
(void)(rests_22016->v = ({ const Value t40626 = get(q2_23693, NM(1500), SITE(25747)); truthy(t40626) ? t40626 : Value(0.0); }));
{ Finally fin_40627([&] {
(void)(rests_22016->v = Value(0.0));
});
{
(void)f2438(q2_23693, f3_22033, dz_22025, PX_22048, PY_22049, world_22014, land2_22030, line10_22109, airy2_22111, tone3_22113, L5_22070, c2_22012, SOFT11_22073, herd_22241, time_22027, here3_22040, dust2_22242, veh_22283, turn8_22029, white2_22064, blinkOn_22243, folk4_22237, looks_22236, RG_22026, v_22022, s2_22035, frost_22103, LEAFS2_22098, stroll2_22238, st6_22015, carX_22043, yh_22045, H0_22042, keep4_22124, big4_22117, sunX_22054, view10_22050, along4_22244, inTunnel_22130, box11_22013, right2_22047, vel_22021, k_22032, bot_22046, X0_22148, X1_22149, pale2_22108, here__22068, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, across4_22196, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, lives_22233, animal_22239, headlamp_22285, near15_22164, clearOf_22171, kit__22120, WX_22071, note2_22118, rests_22016, gone__22028, snowy7_22102, mo_22019, need3_22078, LIT6_22155, facing_22057, w_22017);
}
}
return undefined;
}
// function 86419
Value w2569(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22014 = c.fn->held_()[1]; const Value q2_24435 = c.fn->held_()[2]; const Value A4_24577 = c.fn->held_()[3]; const Value B15_24578 = c.fn->held_()[4]; Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24456 = num(c.fn->held_()[6]); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24457 = num(c.fn->held_()[8]); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24611 = c[0]; Value i_24612 = c[1]; 
return ({ const Value t43062 = c2_22012->v; const Value t43063 = element(t43062, (truthy(({ const Value t43064 = i_24612; !truthy(t43064) ? t43064 : Value((f2565(X_24611, world_22014, q2_24435, A4_24577, B15_24578) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43065 = array(1); spread(t43065, f2566(X_24611, Value(f2565(X_24611, world_22014, q2_24435, A4_24577, B15_24578)), PX_22048, z_24456, PY_22049, m3_24457, carX_22043, s2_22035, f3_22033, dz_22025, world_22014, yh_22045, H0_22042)); const Value t43065r = call(t43063, t43062, t43065->a, uint32_t(t43065->n)); keep(t43065); t43065r; }); });
}
// now4 81937
Value f2584(Value q2_24659, Box* doy_22059) { 
return (equal(Value(kindOf(q2_24659)), TX(543)) ? ({ const Value t43094[] = {doy_22059->v}; call(q2_24659, undefined, t43094, uint32_t(1)); }) : q2_24659);
}
Value w2584(const Call& c) { (void)c; Box* doy_22059 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2584(c[0], doy_22059)); }
// function 90140
Value w2788(const Call& c) { (void)c;   const Value K2_25664 = c.fn->held_()[0]; const Value n3_25665 = c.fn->held_()[1]; const Value z_25666 = c.fn->held_()[2]; const Value i0_25667 = c.fn->held_()[3]; const Value N8_25668 = c.fn->held_()[4]; const Value x02_25669 = c.fn->held_()[5]; const Value dx_25670 = c.fn->held_()[6]; const Value SP_25671 = c.fn->held_()[7]; const Value Y_25672 = c.fn->held_()[8];   
return f2789(K2_25664, n3_25665, z_25666, i0_25667, N8_25668, x02_25669, dx_25670, SP_25671, Y_25672);
}
// mk 96935
Value f2947(Value K3_26848, Value x_26844, Value y_26845, double m3_26827, Value z_26822, Value L5_26820, Value zr_26816, Value r4_26839) { Globals& G = *now_; 
return f477(K3_26848, made(SHAPE(88), {x_26844, y_26845, Value(m3_26827), ({ const Value t47312[] = {K3_26848, z_26822}; call(G.near23_2756, undefined, t47312, uint32_t(2)); }), ({ const Value t47313 = K3_26848; ({ const Value t47314[] = {({ const Value t47315 = K3_26848; ({ const Value t47316[] = {get(K3_26848, NM(49), SITE(29908)), get(L5_26820, NM(579), SITE(29909)), ({ const Value t47317 = K3_26848; ({ const Value t47318[] = {z_26822}; invoke(t47317, NM(589), SITE(29910), t47318, uint32_t(1)); }); })}; invoke(t47315, NM(556), SITE(29911), t47316, uint32_t(3)); }); }), Value((less(zr_26816, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t47313, NM(555), SITE(29912), t47314, uint32_t(2)); }); }), r4_26839}), undefined);
}
Value w2947(const Call& c) { (void)c; const Value x_26844 = c.fn->held_()[0]; const Value y_26845 = c.fn->held_()[1]; const double m3_26827 = num(c.fn->held_()[2]); const Value z_26822 = c.fn->held_()[3]; const Value L5_26820 = c.fn->held_()[4]; const Value zr_26816 = c.fn->held_()[5]; const Value r4_26839 = c.fn->held_()[6]; return Value(f2947(c[0], x_26844, y_26845, m3_26827, z_26822, L5_26820, zr_26816, r4_26839)); }
// paint_ 99590
Value f3032(Value a3_27416, Value b_27417, Value dX_27392, Value c2_27394, Value X0_27391, Value M7_27390, Value PX_27398, Value A3_27388, Value K2_27387, Value css12_27395, Value mixc18_27396, Value base11_27403, Value L5_27397, Value sd_27405, Value PY_27399, Value world_27400) { Globals& G = *now_; 
double n3_27418 = Jmax(2.0, std::ceil(((num(b_27417) - num(a3_27416)) / num(dX_27392))));
(void)({ const Value t48579 = c2_27394; invoke(t48579, NM(119), SITE(30690), nullptr, uint32_t(0)); });
{ double i_27419 = 0.0;
for (; (i_27419 <= n3_27418); (i_27419 = (i_27419 + 1.0))) {
{
Value X_27420 = ({ const Value t48581[] = {a3_27416, b_27417, Value((i_27419 / n3_27418))}; call(G.mix3_265, undefined, t48581, uint32_t(3)); }); double k_27421 = double(i32(num(({ const Value t48582[] = {Value(((num(X_27420) - num(X0_27391)) / num(dX_27392))), Value(0.0), M7_27390}; call(G.clamp4_264, undefined, t48582, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48583 = c2_27394; ({ const Value t48584[] = {({ const Value t48585[] = {X_27420, element(A3_27388, k_27421)}; call(PX_27398, undefined, t48585, uint32_t(2)); }), f3031(X_27420, element(A3_27388, k_27421), PY_27399, world_27400)}; invoke(t48583, NM(276), SITE(30691), t48584, uint32_t(2)); }); });
}
} }
{ double i_27422 = n3_27418;
for (; (i_27422 >= 0.0); (i_27422 = (i_27422 - 1.0))) {
{
Value X_27423 = ({ const Value t48587[] = {a3_27416, b_27417, Value((i_27422 / n3_27418))}; call(G.mix3_265, undefined, t48587, uint32_t(3)); });
(void)({ const Value t48588 = c2_27394; ({ const Value t48589[] = {({ const Value t48590[] = {X_27423, Value((truthy(get(K2_27387, NM(1593), SITE(30692))) ? 24.6 : 24.6))}; call(PX_27398, undefined, t48590, uint32_t(2)); }), f3031(X_27423, Value(24.6), PY_27399, world_27400)}; invoke(t48588, NM(276), SITE(30693), t48589, uint32_t(2)); }); });
}
} }
(void)({ const Value t48591 = c2_27394; invoke(t48591, NM(277), SITE(30694), nullptr, uint32_t(0)); });
(void)({ const Value t48596 = ({ const Value t48592[] = {({ const Value t48593[] = {base11_27403, ({ const Value t48594 = L5_27397; ({ const Value t48595[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48594, NM(193), SITE(30695), t48595, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27396, undefined, t48593, uint32_t(3)); })}; call(css12_27395, undefined, t48592, uint32_t(1)); }); set(c2_27394, NM(27), t48596, SITE(30696)); t48596; });
(void)({ const Value t48597 = c2_27394; invoke(t48597, NM(204), SITE(30697), nullptr, uint32_t(0)); });
for (Walk t48598(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48598.next();) { Value z_27424 = t48598.now();
{
(void)({ const Value t48599 = c2_27394; invoke(t48599, NM(119), SITE(30698), nullptr, uint32_t(0)); });
{ double i_27425 = 0.0;
for (; (i_27425 <= n3_27418); (i_27425 = (i_27425 + 1.0))) {
{
Value X_27426 = ({ const Value t48601[] = {a3_27416, b_27417, Value((i_27425 / n3_27418))}; call(G.mix3_265, undefined, t48601, uint32_t(3)); });
(void)({ const Value t48602 = c2_27394; ({ const Value t48603[] = {({ const Value t48604[] = {X_27426, add(z_27424, Value((0.25 * num(({ const Value t48605[] = {sd_27405, Value(1830.0), Value((num(X_27426) / 40.0))}; call(G.noise_269, undefined, t48605, uint32_t(3)); })))))}; call(PX_27398, undefined, t48604, uint32_t(2)); }), f3031(X_27426, z_27424, PY_27399, world_27400)}; invoke(t48602, NM(276), SITE(30699), t48603, uint32_t(2)); }); });
}
} }
(void)({ const Value t48608 = ({ const Value t48606[] = {({ const Value t48607[] = {base11_27403, G.BLACK10_3087, Value(0.3)}; call(mixc18_27396, undefined, t48607, uint32_t(3)); }), Value(0.3)}; call(css12_27395, undefined, t48606, uint32_t(2)); }); set(c2_27394, NM(289), t48608, SITE(30700)); t48608; });
(void)({ const double t48609 = (less(z_27424, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27394, NM(290), Value(t48609), SITE(30701)); t48609; });
(void)({ const Value t48610 = c2_27394; invoke(t48610, NM(291), SITE(30702), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27387, NM(645), SITE(30703))) * 8.0) < 9.0)) {
{
(void)({ const Value t48613 = ({ const Value t48611[] = {({ const Value t48612[] = {base11_27403, G.WHITE12_3085, Value(0.35)}; call(mixc18_27396, undefined, t48612, uint32_t(3)); }), Value(0.5)}; call(css12_27395, undefined, t48611, uint32_t(2)); }); set(c2_27394, NM(27), t48613, SITE(30704)); t48613; });
{ double X_27427 = (std::ceil((num(a3_27416) / 1.5)) * 1.5);
for (; less(Value(X_27427), b_27417, 0); (void)(X_27427 = (X_27427 + 1.5))) {
{
Value h4_27428 = ({ const Value t48615[] = {sd_27405, Value(1831.0), Value(Jround((X_27427 / 1.5)))}; call(G.hash_268, undefined, t48615, uint32_t(3)); }); double z_27429 = (25.0 + (11.0 * num(h4_27428)));
(void)({ const Value t48616 = c2_27394; ({ const Value t48617[] = {({ const Value t48618[] = {Value(X_27427), Value(z_27429)}; call(PX_27398, undefined, t48618, uint32_t(2)); }), Value((num(f3031(Value(X_27427), Value(z_27429), PY_27399, world_27400)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48616, NM(46), SITE(30705), t48617, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 100371
Value w3058(const Call& c) { (void)c;     Value v_27639 = c[0]; 
return Value((num(v_27639) * 0.8));
}
// run9 111225
Value f3297(double G22_29792, bool kind3_29793, Value draw5_29794, Value s2_29780, Value PX_29776, double z_29784, Value box11_29775, double m3_29785, Value right2_29774, Value world_29773, Value K2_29772, Value c2_29783, Value ink2_29787, Value clearOf_29782, Value around2_29781, Value wide4_29789, Value PY_29777, Value mat5_29786) { Globals& G = *now_; 
double a2_29795 = (std::floor(((num(s2_29780) - ((({ Value t53482 = ({ const Value t53481[] = {s2_29780, Value(z_29784)}; call(PX_29776, undefined, t53481, uint32_t(2)); }); (num(t53482) - num(get(box11_29775, NM(7), SITE(33517)))); }) + 60.0) / m3_29785)) / G22_29792)) - 1.0); double b_29796 = std::ceil((num(add(s2_29780, Value((((num(right2_29774) - num(({ const Value t53483[] = {s2_29780, Value(z_29784)}; call(PX_29776, undefined, t53483, uint32_t(2)); }))) + 40.0) / m3_29785)))) / G22_29792));
{ Box* i_29797 = box(Value(a2_29795));
for (bool t53484 = false;; t53484 = true) { if (t53484) { i_29797 = box(i_29797->v); (i_29797->v = Value((num(i_29797->v) + 1.0)));
 } if (!less(i_29797->v, Value(b_29796), 2)) break;
{
double X_29798 = (num(i_29797->v) * G22_29792); Value r4_29799 = Value(function(w3298, "r4", 1, {world_29773, Value(reinterpret_cast<uint64_t>(i_29797), 0)}, 2)); Value t_29800 = ({ const Value t53485[] = {K2_29772, Value(X_29798), Value((X_29798 + G22_29792))}; call(G.homeAt_1029, undefined, t53485, uint32_t(3)); });
(void)({ const double t53486 = 0.9; set(c2_29783, NM(290), Value(t53486), SITE(33518)); t53486; });
(void)({ const Value t53487 = ink2_29787; set(c2_29783, NM(289), t53487, SITE(33519)); t53487; });
if (truthy(({ const bool t53491 = (((!truthy(t_29800) || !(f3296((X_29798 + (G22_29792 / 2.0)), world_29773) == kind3_29793)) || less(f3298(Value(0.0), world_29773, i_29797), Value(0.93), 1)) || !truthy(({ const Value t53488[] = {Value((X_29798 + (G22_29792 / 2.0))), Value(26.0)}; call(clearOf_29782, undefined, t53488, uint32_t(2)); }))); t53491 ? Value(t53491) : ({ const Value t53489 = around2_29781; ({ const Value t53490[] = {Value(function(w3299, "", 1, {Value(X_29798), Value(G22_29792), wide4_29789}, 2))}; invoke(t53489, NM(73), SITE(33520), t53490, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53492[] = {K2_29772, ({ const Value t53493[] = {K2_29772, ({ const Value t53494[] = {Value(X_29798), Value(z_29784)}; call(PX_29776, undefined, t53494, uint32_t(2)); }), add(({ const Value t53495[] = {({ const Value t53496 = world_29773; ({ const Value t53497[] = {Value((X_29798 + (G22_29792 / 2.0)))}; invoke(t53496, NM(42), SITE(33521), t53497, uint32_t(1)); }); }), Value(z_29784)}; call(PY_29777, undefined, t53495, uint32_t(2)); }), Value(2.0)), Value(m3_29785), ink2_29787}; call(G.pen5_3174, undefined, t53493, uint32_t(5)); }), r4_29799, mat5_29786, i_29797->v, Value(G22_29792), Value(X_29798)}; call(draw5_29794, undefined, t53492, uint32_t(7)); });
}
} }
return undefined;
}
// function 111285
Value w3306(const Call& c) { (void)c;   const double cx_29853 = num(c.fn->held_()[0]); const double y02_29836 = num(c.fn->held_()[1]); const double top3_29837 = num(c.fn->held_()[2]); const double H7_29854 = num(c.fn->held_()[3]);  Value x_29870 = c[0]; 
return listed({listed({add(Value(cx_29853), x_29870), Value((y02_29836 + 0.2))}), listed({add(Value(cx_29853), x_29870), Value((top3_29837 + (H7_29854 * 0.7)))})});
}
// conch 111322
Value f3309(Value K2_29884, Value P15_29885, Value r4_29886, Value mat5_29887, Value i_29888, Value G22_29889, Value X_29890) { Globals& G = *now_; 
const Value t53676 = K2_29884; needObject(t53676); Value L5_29891 = get(t53676, NM(207), SITE(33602)); double a2_29892 = 1.0; double w_29893 = (7.0 + (2.6 * num(({ const Value t53677[] = {Value(1.0)}; call(r4_29886, undefined, t53677, uint32_t(1)); })))); bool two11_29894 = less(({ const Value t53678[] = {Value(2.0)}; call(r4_29886, undefined, t53678, uint32_t(1)); }), Value(0.6), 0); Value wall6_29895 = ({ const Value t53679[] = {({ Value t53681 = G.CONCH_3420; element(t53681, double(i32((num(({ const Value t53680[] = {Value(3.0)}; call(r4_29886, undefined, t53680, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29887, undefined, t53679, uint32_t(1)); }); Value white2_29896 = ({ const Value t53682[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_29887, undefined, t53682, uint32_t(1)); }); Value sh4_29897 = ({ const Value t53683[] = {({ Value t53685 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53685, double(i32((num(({ const Value t53684[] = {Value(4.0)}; call(r4_29886, undefined, t53684, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29887, undefined, t53683, uint32_t(1)); }); Value tin_29898 = ({ const Value t53686[] = {({ Value t53688 = G.TIN4_3419; element(t53688, double(i32((num(({ const Value t53687[] = {Value(5.0)}; call(r4_29886, undefined, t53687, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_29887, undefined, t53686, uint32_t(1)); }); double top3_29899 = (two11_29894 ? 7.0 : 4.0); bool big4_29900 = less(get(P15_29885, NM(302), SITE(33603)), Value(4.0), 1);
(void)({ const Value t53689 = P15_29885; ({ const Value t53690[] = {({ const Value t53691 = listed({Value((a2_29892 + 0.4)), Value((a2_29892 + (w_29893 / 2.0))), Value(((a2_29892 + w_29893) - 0.4))}); ({ const Value t53692[] = {Value(function(w3310, "", 1, {}, 2))}; invoke(t53691, NM(16), SITE(33604), t53692, uint32_t(1)); }); }), ({ const Value t53693[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_29887, undefined, t53693, uint32_t(1)); }), Value(2.4)}; invoke(t53689, NM(210), SITE(33605), t53690, uint32_t(3)); }); });
(void)({ const Value t53694 = P15_29885; ({ const Value t53695[] = {Value(a2_29892), Value(0.8), Value(w_29893), Value((top3_29899 - 0.8)), wall6_29895}; invoke(t53694, NM(476), SITE(33606), t53695, uint32_t(5)); }); });
if (big4_29900) {
(void)({ const Value t53696 = P15_29885; ({ const Value t53697[] = {({ const Value t53698 = global(NM(122), SITE(33607)); ({ const Value t53699[] = {made(SHAPE(6), {Value(double(i32(((top3_29899 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3311, "", 2, {Value(a2_29892), Value(w_29893)}, 2))}; invoke(t53698, NM(123), SITE(33608), t53699, uint32_t(2)); }); }), ({ const Value t53700 = K2_29884; ({ const Value t53701[] = {G.BLACK15_3412, Value(0.1)}; invoke(t53700, NM(555), SITE(33609), t53701, uint32_t(2)); }); }), Value(0.7)}; invoke(t53696, NM(210), SITE(33610), t53697, uint32_t(3)); }); });
}
if (less(({ const Value t53702[] = {Value(6.0)}; call(r4_29886, undefined, t53702, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53703 = P15_29885; ({ const Value t53704[] = {listed({listed({Value((a2_29892 - 0.6)), Value((top3_29899 - 0.1))}), listed({Value((a2_29892 + (w_29893 / 2.0))), Value((top3_29899 + 3.1))}), listed({Value(((a2_29892 + w_29893) + 0.6)), Value((top3_29899 - 0.1))})}), tin_29898}; invoke(t53703, NM(562), SITE(33611), t53704, uint32_t(2)); }); });
 } else { (void)({ const Value t53705 = P15_29885; ({ const Value t53706[] = {listed({listed({Value((a2_29892 - 0.6)), Value((top3_29899 - 0.1))}), listed({Value((a2_29892 + (w_29893 * 0.24))), Value((top3_29899 + 2.3))}), listed({Value((a2_29892 + (w_29893 * 0.76))), Value((top3_29899 + 2.3))}), listed({Value(((a2_29892 + w_29893) + 0.6)), Value((top3_29899 - 0.1))})}), tin_29898}; invoke(t53705, NM(562), SITE(33612), t53706, uint32_t(2)); }); });
 }
if (less(({ const Value t53707[] = {Value(6.0)}; call(r4_29886, undefined, t53707, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53708 = P15_29885; ({ const Value t53709[] = {listed({listed({Value((a2_29892 + 0.5)), Value(top3_29899)}), listed({Value((a2_29892 + (w_29893 / 2.0))), Value((top3_29899 + 2.5))}), listed({Value(((a2_29892 + w_29893) - 0.5)), Value(top3_29899)})}), wall6_29895}; invoke(t53708, NM(562), SITE(33613), t53709, uint32_t(2)); }); });
(void)({ const Value t53710 = P15_29885; ({ const Value t53711[] = {Value((a2_29892 + (w_29893 / 2.0))), Value((top3_29899 + 1.0)), Value(0.4), ({ const Value t53712[] = {K2_29884, ({ const Value t53713[] = {Value(7.0)}; call(r4_29886, undefined, t53713, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53712, uint32_t(2)); })}; invoke(t53710, NM(349), SITE(33614), t53711, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53714 = P15_29885; ({ const Value t53715[] = {Value((a2_29892 + (w_29893 * 0.4))), Value((top3_29899 + 2.2)), Value((w_29893 * 0.2)), Value(0.8), white2_29896}; invoke(t53714, NM(476), SITE(33615), t53715, uint32_t(5)); }); });
}
{ double e_29905 = 0.0;
for (; (e_29905 < (two11_29894 ? 2.0 : 1.0)); (e_29905 = (e_29905 + 1.0))) {
{
double y_29906 = (0.8 + (e_29905 * 3.1));
for (Walk t53717(listed({Value(0.14), Value(0.66)})); t53717.next();) { Value u_29907 = t53717.now();
{
double x_29908 = (a2_29892 + (w_29893 * num(u_29907)));
(void)({ const Value t53718 = P15_29885; ({ const Value t53719[] = {Value(x_29908), Value((y_29906 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53720[] = {K2_29884, ({ const Value t53721[] = {i_29888, Value(e_29905), Value(double(i32((num(u_29907) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53721, uint32_t(3)); })}; call(G.pane7_3173, undefined, t53720, uint32_t(2)); }), Value(big4_29900)}; invoke(t53718, NM(476), SITE(33616), t53719, uint32_t(6)); }); });
(void)({ const Value t53722 = P15_29885; ({ const Value t53723[] = {Value((x_29908 - 0.55)), Value((y_29906 + 0.7)), Value(0.45), Value(1.7), sh4_29897, Value(big4_29900)}; invoke(t53722, NM(476), SITE(33617), t53723, uint32_t(6)); }); });
(void)({ const Value t53724 = P15_29885; ({ const Value t53725[] = {Value((x_29908 + 1.3)), Value((y_29906 + 0.7)), Value(0.45), Value(1.7), sh4_29897, Value(big4_29900)}; invoke(t53724, NM(476), SITE(33618), t53725, uint32_t(6)); }); });
}
}
(void)({ const Value t53726 = P15_29885; ({ const Value t53727[] = {Value(((a2_29892 + (w_29893 / 2.0)) - 0.5)), Value((y_29906 + 0.1)), Value(1.0), Value(2.3), (truthy(e_29905) ? ({ const Value t53728[] = {K2_29884, ({ const Value t53729[] = {Value(8.0)}; call(r4_29886, undefined, t53729, uint32_t(1)); })}; call(G.pane7_3173, undefined, t53728, uint32_t(2)); }) : sh4_29897)}; invoke(t53726, NM(476), SITE(33619), t53727, uint32_t(5)); }); });
}
} }
Value posts3_29901 = ({ const Value t53730 = global(NM(122), SITE(33620)); ({ const Value t53731[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3312, "", 2, {Value(a2_29892), Value(w_29893)}, 2))}; invoke(t53730, NM(123), SITE(33621), t53731, uint32_t(2)); }); });
(void)({ const Value t53732 = P15_29885; ({ const Value t53733[] = {Value((a2_29892 - 0.8)), Value(0.6), Value((w_29893 + 1.6)), Value(0.26), white2_29896}; invoke(t53732, NM(476), SITE(33622), t53733, uint32_t(5)); }); });
{ double e_29911 = 0.0;
for (; (e_29911 < (two11_29894 ? 2.0 : 1.0)); (e_29911 = (e_29911 + 1.0))) {
{
double y_29912 = (0.8 + (e_29911 * 3.1));
(void)({ const Value t53735 = P15_29885; ({ const Value t53736[] = {({ const Value t53737 = posts3_29901; ({ const Value t53738[] = {Value(function(w3313, "", 1, {Value(y_29912)}, 2))}; invoke(t53737, NM(16), SITE(33623), t53738, uint32_t(1)); }); }), white2_29896, Value(Jmax(1.3, (0.16 * num(get(P15_29885, NM(302), SITE(33624))))))}; invoke(t53735, NM(210), SITE(33625), t53736, uint32_t(3)); }); });
(void)({ const Value t53739 = P15_29885; ({ const Value t53740[] = {({ Arr* t53741 = array(2); t53741->push(listed({listed({Value((a2_29892 - 0.5)), Value((y_29912 + 0.95))}), listed({Value(((a2_29892 + w_29893) + 0.5)), Value((y_29912 + 0.95))})})); spread(t53741, (big4_29900 ? ({ const Value t53742 = global(NM(122), SITE(33626)); ({ const Value t53743[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3314, "", 2, {Value(a2_29892), Value(w_29893), Value(y_29912)}, 2))}; invoke(t53742, NM(123), SITE(33627), t53743, uint32_t(2)); }); }) : Value(array()))); Value{t53741}; }), white2_29896, Value(0.9)}; invoke(t53739, NM(210), SITE(33628), t53740, uint32_t(3)); }); });
(void)({ const Value t53744 = P15_29885; ({ const Value t53745[] = {Value((a2_29892 - 0.8)), Value((y_29912 + 2.85)), Value((w_29893 + 1.6)), Value(0.26), white2_29896}; invoke(t53744, NM(476), SITE(33629), t53745, uint32_t(5)); }); });
if (big4_29900) {
(void)({ const Value t53746 = P15_29885; ({ const Value t53747[] = {({ const Value t53750 = ({ const Value t53748 = posts3_29901; ({ const Value t53749[] = {Value(0.0), Value(4.0)}; invoke(t53748, NM(74), SITE(33630), t53749, uint32_t(2)); }); }); ({ const Value t53751[] = {Value(function(w3315, "", 1, {Value(y_29912), Value(w_29893)}, 2))}; invoke(t53750, NM(206), SITE(33631), t53751, uint32_t(1)); }); }), white2_29896, Value(1.0)}; invoke(t53746, NM(210), SITE(33632), t53747, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53752 = P15_29885; ({ const Value t53753[] = {listed({listed({Value(((a2_29892 + (w_29893 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_29892 + (w_29893 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_29892 + (w_29893 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_29892 + (w_29893 / 2.0)) + 1.0)), Value(0.0)})}), white2_29896}; invoke(t53752, NM(562), SITE(33633), t53753, uint32_t(2)); }); });
(void)({ const Value t53754[] = {K2_29884, P15_29885, listed({listed({Value((a2_29892 + (w_29893 / 2.0))), Value(3.3)})}), G.WARM18_3411, ({ const Value t53755 = L5_29891; ({ const Value t53756[] = {({ const Value t53757[] = {Value(9.0)}; call(r4_29886, undefined, t53757, uint32_t(1)); }), Value(0.4)}; invoke(t53755, NM(154), SITE(33634), t53756, uint32_t(2)); }); })}; call(G.lampRow_3234, undefined, t53754, uint32_t(5)); });
(void)({ const Value t53758 = P15_29885; ({ const Value t53759[] = {({ Arr* t53760 = array(3); t53760->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G22_29889) - 0.6)), Value(0.75)})})); t53760->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G22_29889) - 0.6)), Value(0.3)})})); spread(t53760, ({ const Value t53761 = global(NM(122), SITE(33635)); ({ const Value t53762[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3316, "", 2, {G22_29889}, 2))}; invoke(t53761, NM(123), SITE(33636), t53762, uint32_t(2)); }); })); Value{t53760}; }), white2_29896, Value(1.1)}; invoke(t53758, NM(210), SITE(33637), t53759, uint32_t(3)); }); });
if (less(({ const Value t53763[] = {Value(10.0)}; call(r4_29886, undefined, t53763, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_29919 = ((a2_29892 + w_29893) + 1.35); double h4_29920 = (0.85 + (0.35 * num(({ const Value t53764[] = {Value(30.0)}; call(r4_29886, undefined, t53764, uint32_t(1)); }))));
(void)({ const Value t53765 = P15_29885; ({ const Value t53766[] = {({ const Value t53767[] = {Value(double(i32(num(i_29888)) & i32(255.0))), Value(x_29919), Value(h4_29920), Value(1.25), Value(h4_29920), Value(23.0), Value(0.2)}; call(G.blob2_3187, undefined, t53767, uint32_t(7)); }), ({ const Value t53768[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_29887, undefined, t53768, uint32_t(1)); }), Value(false)}; invoke(t53765, NM(562), SITE(33638), t53766, uint32_t(3)); }); });
(void)({ const Value t53769[] = {P15_29885, Value(double(i32((num(i_29888) * 5.0)) & i32(1023.0))), Value(x_29919), Value((h4_29920 + 0.1)), Value(0.95), Value((h4_29920 * 0.75)), ({ const Value t53770[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_29887, undefined, t53770, uint32_t(1)); }), ({ const Value t53771[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_29887, undefined, t53771, uint32_t(1)); })}; call(G.bloom_3186, undefined, t53769, uint32_t(8)); });
}
}
if (less(({ const Value t53772[] = {Value(11.0)}; call(r4_29886, undefined, t53772, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t53776 = (7.0 + (4.0 * num(({ const Value t53773[] = {Value(12.0)}; call(r4_29886, undefined, t53773, uint32_t(1)); })))); double t53777 = (num(i_29888) * 3.0); Value t53778 = ({ const Value t53774[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_29887, undefined, t53774, uint32_t(1)); }); f3283(K2_29884, P15_29885, Value(((a2_29892 + w_29893) + 2.0)), Value(t53776), Value(t53777), t53778, (less(({ const Value t53775[] = {Value(13.0)}; call(r4_29886, undefined, t53775, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2247))); });
}
if ((less(({ const Value t53779[] = {Value(14.0)}; call(r4_29886, undefined, t53779, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_29891, NM(65), SITE(33639)), Value(0.8), 0))) {
(void)({ const Value t53780 = K2_29884; ({ const Value t53781[] = {add(add(X_29890, Value(a2_29892)), Value(2.0)), Value(58.6), ({ Obj* t53782 = object(2); copyInto(t53782, ({ const Value t53783 = K2_29884; ({ const Value t53784[] = {i_29888}; invoke(t53783, NM(631), SITE(33640), t53784, uint32_t(1)); }); })); t53782->put(NM(361), TX(1320)); Value{t53782}; })}; invoke(t53780, NM(505), SITE(33641), t53781, uint32_t(3)); }); });
}
return undefined;
}
Value w3309(const Call& c) { (void)c;  return Value(f3309(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// avenue2 116897
Value f3432(Value K2_30927, Value Q6_30928, Value z_30929, double share9_30930) { Globals& G = *now_; if (missing(share9_30930)) share9_30930 = 0.6; 
if (truthy(get(K2_30927, NM(1720), SITE(35052)))) {
{
(void)({ const Value t56160 = K2_30927; ({ const Value t56161[] = {TX(2301), made(SHAPE(553), {z_30929, Value(share9_30930)})}; invoke(t56160, NM(1720), SITE(35053), t56161, uint32_t(2)); }); });
return undefined;
}
}
const Value t56162 = K2_30927; needObject(t56162); Value c2_30931 = get(t56162, NM(186), SITE(35054)); Value time_30932 = get(t56162, NM(502), SITE(35055)); const Value t56164 = listOf(({ const Value t56163[] = {K2_30927, z_30929, Value(4.0)}; call(G.span3_3681, undefined, t56163, uint32_t(3)); })); Value x02_30933 = element(t56164, 0.0); Value x12_30934 = element(t56164, 1.0); double G22_30935 = 17.0;
for (Walk t56165(listed({Value(1.0), Value((-1.0))})); t56165.next();) { Value d_30936 = t56165.now();
{
double v_30937 = (num(d_30936) * (11.0 + (3.0 * num(({ const Value t56166[] = {get(Q6_30928, NM(492), SITE(35056)), Value(double(i32(num(z_30929)) | i32(0.0))), add(d_30936, Value(2.0))}; call(G.hash_268, undefined, t56166, uint32_t(3)); }))))); double off3_30938 = (v_30937 * num(time_30932)); Value l_30939 = Value(array());
{ double i_30941 = std::floor(((num(x02_30933) - off3_30938) / G22_30935));
for (; ({ double t56168 = i_30941; (t56168 <= std::ceil(((num(x12_30934) - off3_30938) / G22_30935))); }); (i_30941 = (i_30941 + 1.0))) {
{
if (less(({ const Value t56169[] = {get(Q6_30928, NM(492), SITE(35057)), add(Value(7210.0), d_30936), Value(double(i32(num(z_30929)) | i32(0.0))), Value(i_30941)}; call(G.hash_268, undefined, t56169, uint32_t(4)); }), Value(share9_30930), 1)) {
continue;
}
double X_30942 = ({ double t56171 = ((i_30941 * G22_30935) + off3_30938); (t56171 + (6.0 * num(({ const Value t56170[] = {get(Q6_30928, NM(492), SITE(35058)), Value(7212.0), Value(i_30941)}; call(G.hash_268, undefined, t56170, uint32_t(3)); })))); });
if ((less(Value(X_30942), add(({ const Value t56172 = Q6_30928; ({ const Value t56173[] = {z_30929}; invoke(t56172, NM(60), SITE(35059), t56173, uint32_t(1)); }); }), Value(4.0)), 0) || (X_30942 > (num(({ const Value t56174 = Q6_30928; ({ const Value t56175[] = {z_30929}; invoke(t56174, NM(129), SITE(35060), t56175, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t56176 = l_30939; ({ const Value t56177[] = {({ const Value t56178 = K2_30927; ({ const Value t56179[] = {Value(X_30942), z_30929}; invoke(t56178, NM(592), SITE(35061), t56179, uint32_t(2)); }); }), ({ const Value t56180 = K2_30927; ({ const Value t56181[] = {add(({ const Value t56182 = Q6_30928; ({ const Value t56183[] = {Value(X_30942)}; invoke(t56182, NM(640), SITE(35062), t56183, uint32_t(1)); }); }), Value(0.8)), Value((num(z_30929) - num(d_30936)))}; invoke(t56180, NM(593), SITE(35063), t56181, uint32_t(2)); }); })}; invoke(t56176, NM(2), SITE(35064), t56177, uint32_t(2)); }); });
}
} }
(void)({ const Value t56186 = ({ const Value t56184 = K2_30927; ({ const Value t56185[] = {(less(d_30936, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t56184, NM(555), SITE(35065), t56185, uint32_t(2)); }); }); set(c2_30931, NM(27), t56186, SITE(35066)); t56186; });
double e_30940 = Jmax(1.2, ({ double t56187 = (0.7 * num(get(K2_30927, NM(116), SITE(35067)))); (t56187 / num(add(z_30929, get(K2_30927, NM(587), SITE(35068))))); }));
{ double i_30943 = 0.0;
for (; ({ double t56189 = i_30943; less(Value(t56189), lengthOf(l_30939, SITE(35069)), 0); }); (void)(i_30943 = (i_30943 + 2.0))) {
(void)({ const Value t56190 = c2_30931; ({ const Value t56191[] = {element(l_30939, i_30943), element(l_30939, (i_30943 + 1.0)), Value((e_30940 * 1.5)), Value(e_30940)}; invoke(t56190, NM(46), SITE(35070), t56191, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// pond 118304
Value f3583(Value K2_31897, Value Q6_31898, Value z_31899) { Globals& G = *now_; 
double X_31900 = ({ Value t58575 = get(get(Q6_31898, NM(550), SITE(36507)), NM(331), SITE(36508)); (num(t58575) - (num(get(get(Q6_31898, NM(550), SITE(36509)), NM(329), SITE(36510))) * 0.3)); });
if (truthy(get(K2_31897, NM(1720), SITE(36511)))) {
{
(void)({ const Value t58576 = K2_31897; ({ const Value t58577[] = {TX(2345), made(SHAPE(576), {Value(X_31900), z_31899, Value(150.0)})}; invoke(t58576, NM(1720), SITE(36512), t58577, uint32_t(2)); }); });
return undefined;
}
}
double m3_31901 = ({ Value t58578 = get(K2_31897, NM(116), SITE(36513)); (num(t58578) / num(add(z_31899, get(K2_31897, NM(587), SITE(36514))))); }); double w_31902 = 150.0; Value x_31903 = ({ const Value t58579 = K2_31897; ({ const Value t58580[] = {Value(X_31900), z_31899}; invoke(t58579, NM(592), SITE(36515), t58580, uint32_t(2)); }); }); Value y_31904 = ({ const Value t58581 = K2_31897; ({ const Value t58582[] = {({ const Value t58583 = Q6_31898; ({ const Value t58584[] = {Value(X_31900)}; invoke(t58583, NM(640), SITE(36516), t58584, uint32_t(1)); }); }), z_31899}; invoke(t58581, NM(593), SITE(36517), t58582, uint32_t(2)); }); });
if ((less(x_31903, Value((num(get(get(K2_31897, NM(476), SITE(36518)), NM(7), SITE(36519))) - (w_31902 * m3_31901))), 0) || less(x_31903, add(get(K2_31897, NM(595), SITE(36520)), Value((w_31902 * m3_31901))), 1))) {
return undefined;
}
(void)({ const Value t58585 = get(K2_31897, NM(186), SITE(36521)); invoke(t58585, NM(119), SITE(36522), nullptr, uint32_t(0)); });
(void)({ const Value t58586 = get(K2_31897, NM(186), SITE(36523)); ({ const Value t58587[] = {x_31903, add(y_31904, Value((3.0 * m3_31901))), Value((w_31902 * m3_31901)), Value(Jmax(2.0, (9.0 * m3_31901))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t58586, NM(324), SITE(36524), t58587, uint32_t(7)); }); });
(void)({ Value t58595 = get(K2_31897, NM(186), SITE(36529)); ({ const Value t58594 = ({ const Value t58588 = K2_31897; ({ const Value t58589[] = {({ const Value t58590 = K2_31897; ({ const Value t58591[] = {({ const Value t58592 = get(K2_31897, NM(207), SITE(36525)); ({ const Value t58593[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t58592, NM(193), SITE(36526), t58593, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t58590, NM(556), SITE(36527), t58591, uint32_t(3)); }); })}; invoke(t58588, NM(555), SITE(36528), t58589, uint32_t(1)); }); }); set(t58595, NM(27), t58594, SITE(36530)); t58594; }); });
(void)({ const Value t58596 = get(K2_31897, NM(186), SITE(36531)); invoke(t58596, NM(204), SITE(36532), nullptr, uint32_t(0)); });
return undefined;
}
// paint 118366
Value w3602(const Call& c) { (void)c;     Value q2_31954 = c[0]; 
return q2_31954;
}
// function 120417
Value w3690(const Call& c) { (void)c;   Box* q2_32694 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32695 = c[0]; Value e_32696 = c[1]; 
return listed({Value(((-24.6) + (num(e_32696) * 0.54))), Value(({ double t60296 = (0.02 + (num(q2_32694->v) * 0.035)); (t60296 + (0.012 * std::sin(num(({ double t60295 = (num(e_32696) * 0.9); add(Value(t60295), q2_32694->v); }))))); }))});
}
// at19 120791
Value f3722(double p_32961, Value q2_32962, double x_32951, double u_32957, double v_32958, Value y_32952) { 
return listed({Value(((x_32951 + (p_32961 * u_32957)) - (num(q2_32962) * v_32958))), ({ Value t60812 = add(y_32952, Value((p_32961 * v_32958))); add(t60812, Value((num(q2_32962) * u_32957))); })});
}
// fronts13 121326
Value f3730(Value K2_33013) { Globals& G = *now_; 
Box* mat5_33030 = box();
if (!truthy(({ const Value t60896[] = {K2_33013, TX(492)}; call(G.either2_3840, undefined, t60896, uint32_t(2)); }))) {
return undefined;
}
const Value t60897 = K2_33013; needObject(t60897); Value world_33014 = get(t60897, NM(500), SITE(37952)); Value right2_33015 = get(t60897, NM(595), SITE(37953)); Value box11_33016 = get(t60897, NM(476), SITE(37954)); Value PX_33017 = get(t60897, NM(592), SITE(37955)); Value PY_33018 = get(t60897, NM(593), SITE(37956)); Value f3_33019 = get(t60897, NM(116), SITE(37957)); Value dz_33020 = get(t60897, NM(587), SITE(37958)); Value s2_33021 = get(t60897, NM(103), SITE(37959)); Value around2_33022 = get(t60897, NM(450), SITE(37960)); Value clearOf_33023 = get(t60897, NM(598), SITE(37961)); Value c2_33024 = get(t60897, NM(186), SITE(37962)); Value L5_33025 = get(t60897, NM(207), SITE(37963)); double z_33026 = 60.0; double m3_33027 = (num(f3_33019) / num(add(Value(z_33026), dz_33020))); double G22_33028 = 21.0; Value ink2_33029 = ({ const Value t60898 = K2_33013; ({ const Value t60899[] = {get(K2_33013, NM(49), SITE(37964)), Value(0.7)}; invoke(t60898, NM(555), SITE(37965), t60899, uint32_t(2)); }); }); mat5_33030->v = Value(function(w3731, "mat5", 1, {K2_33013, Value(reinterpret_cast<uint64_t>(mat5_33030), 0)}, 2));
(void)({ const Value t60900 = Value(function(w3732, "", 1, {K2_33013, L5_33025}, 2)); set(mat5_33030->v, NM(1750), t60900, SITE(37966)); t60900; });
{ Box* i_33033 = box(Value((std::floor(((num(s2_33021) - ((({ Value t60903 = ({ const Value t60902[] = {s2_33021, Value(z_33026)}; call(PX_33017, undefined, t60902, uint32_t(2)); }); (num(t60903) - num(get(box11_33016, NM(7), SITE(37967)))); }) + 60.0) / m3_33027)) / G22_33028)) - 1.0)));
for (bool t60901 = false;; t60901 = true) { if (t60901) { i_33033 = box(i_33033->v); (i_33033->v = Value((num(i_33033->v) + 1.0)));
 } if (!({ Value t60905 = i_33033->v; less(t60905, Value(std::ceil((num(add(s2_33021, Value((((num(right2_33015) - num(({ const Value t60904[] = {s2_33021, Value(z_33026)}; call(PX_33017, undefined, t60904, uint32_t(2)); }))) + 40.0) / m3_33027)))) / G22_33028))), 2); })) break;
{
double X_33034 = (num(i_33033->v) * G22_33028); Value r4_33035 = Value(function(w3733, "r4", 1, {world_33014, Value(reinterpret_cast<uint64_t>(i_33033), 0)}, 2)); Value t_33036 = ({ const Value t60906[] = {K2_33013, Value(X_33034)}; call(G.homeAt_1029, undefined, t60906, uint32_t(2)); });
if (truthy(({ const bool t60910 = ((!truthy(t_33036) || less(f3733(Value(0.0), world_33014, i_33033), Value(0.92), 1)) || !truthy(({ const Value t60907[] = {Value((X_33034 + (G22_33028 / 2.0))), Value(28.0)}; call(clearOf_33023, undefined, t60907, uint32_t(2)); }))); t60910 ? Value(t60910) : ({ const Value t60908 = around2_33022; ({ const Value t60909[] = {Value(function(w3734, "", 1, {Value(X_33034), Value(G22_33028)}, 2))}; invoke(t60908, NM(73), SITE(37968), t60909, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t60911 = 0.9; set(c2_33024, NM(290), Value(t60911), SITE(37969)); t60911; });
(void)({ const Value t60912 = ink2_33029; set(c2_33024, NM(289), t60912, SITE(37970)); t60912; });
Value P15_33037 = ({ const Value t60913[] = {K2_33013, ({ const Value t60914[] = {Value(X_33034), Value(z_33026)}; call(PX_33017, undefined, t60914, uint32_t(2)); }), add(({ const Value t60915[] = {({ const Value t60916 = world_33014; ({ const Value t60917[] = {Value((X_33034 + (G22_33028 / 2.0)))}; invoke(t60916, NM(42), SITE(37971), t60917, uint32_t(1)); }); }), Value(z_33026)}; call(PY_33018, undefined, t60915, uint32_t(2)); }), Value(2.0)), Value(m3_33027), ink2_33029}; call(G.pen5_3174, undefined, t60913, uint32_t(5)); });
(void)({ Value t60919 = i_33033->v; f3735(K2_33013, P15_33037, r4_33035, mat5_33030->v, num(t60919), G22_33028, ({ Value t60918 = G.SIGNS_3861; element(t60918, Jmod((Jmod((num(i_33033->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3730(const Call& c) { (void)c;  return Value(f3730(c[0])); }
// machiya 123984
Value f3925(Value K2_34405, Value P15_34406, double a2_34407, double w_34408, double s2_34409, Value X_34410, Value o_34411) { Globals& G = *now_; if (missing(o_34411)) o_34411 = Value(object()); 
Value f3_34412 = ({ const Value t64154[] = {K2_34405}; call(G.near6_3171, undefined, t64154, uint32_t(1)); }); Value wood5_34414 = ({ const Value t64155[] = {({ Value t64156 = G.WOOD5_4001; element(t64156, double(i32((num(f3926(1.0, s2_34409)) * 3.0)) | i32(0.0))); })}; call(f3_34412, undefined, t64155, uint32_t(1)); }); Value tile2_34415 = ({ const Value t64157[] = {({ Value t64158 = G.TILE5_4000; element(t64158, double(i32((num(f3926(2.0, s2_34409)) * 3.0)) | i32(0.0))); })}; call(f3_34412, undefined, t64157, uint32_t(1)); }); double y12_34416 = 2.85; double y2_34417 = (5.1 + (0.5 * num(f3926(3.0, s2_34409)))); Value t_34418 = ({ const Value t64159[] = {K2_34405}; call(G.hourOf_3893, undefined, t64159, uint32_t(1)); }); bool open11_34419 = (less(t_34418, Value(8.0), 1) && less(t_34418, Value(21.5), 0)); Value wall6_34420 = ({ const Value t64160[] = {({ Value t64161 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t64161, double(i32((num(f3926(4.0, s2_34409)) * 4.0)) | i32(0.0))); })}; call(f3_34412, undefined, t64160, uint32_t(1)); });
(void)({ const Value t64162 = P15_34406; ({ const Value t64163[] = {Value((a2_34407 + 0.06)), Value(0.0), Value((w_34408 - 0.12)), Value(y2_34417), wall6_34420}; invoke(t64162, NM(476), SITE(39686), t64163, uint32_t(5)); }); });
(void)({ const Value t64164 = P15_34406; ({ const Value t64165[] = {Value((a2_34407 + 0.06)), Value(0.0), Value((w_34408 - 0.12)), Value(y12_34416), wood5_34414}; invoke(t64164, NM(476), SITE(39687), t64165, uint32_t(5)); }); });
double d_34421 = (a2_34407 + (w_34408 * (less(f3926(5.0, s2_34409), Value(0.5), 0) ? 0.1 : 0.66))); double l0_34422 = (less(f3926(5.0, s2_34409), Value(0.5), 0) ? (a2_34407 + (w_34408 * 0.38)) : (a2_34407 + 0.3));
(void)({ const Value t64166[] = {K2_34405, P15_34406, Value(l0_34422), Value(0.55), Value((w_34408 * 0.52)), Value(1.75), wood5_34414, Value(s2_34409)}; call(G.lattice2_4005, undefined, t64166, uint32_t(8)); });
(void)({ const Value t64167 = P15_34406; ({ const Value t64168[] = {Value(d_34421), Value(0.0), Value((w_34408 * 0.24)), Value(2.1), ({ const Value t64169 = K2_34405; ({ const Value t64170[] = {({ const Value t64171 = K2_34405; ({ const Value t64172[] = {({ const Value t64173 = get(K2_34405, NM(207), SITE(39688)); ({ const Value t64174[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t64173, NM(193), SITE(39689), t64174, uint32_t(1)); }); }), G.WARM25_3885, Value(((open11_34419 ? 0.8 : 0.1) * num(({ const Value t64175[] = {K2_34405}; call(G.eve3_3904, undefined, t64175, uint32_t(1)); }))))}; invoke(t64171, NM(556), SITE(39690), t64172, uint32_t(3)); }); })}; invoke(t64169, NM(555), SITE(39691), t64170, uint32_t(1)); }); })}; invoke(t64167, NM(476), SITE(39692), t64168, uint32_t(5)); }); });
if ((open11_34419 && less(f3926(6.0, s2_34409), Value(0.8), 0))) {
(void)({ const Value t64176[] = {K2_34405, P15_34406, Value((d_34421 - 0.1)), Value(2.25), Value(((w_34408 * 0.24) + 0.2)), Value(0.9), ({ Value t64177 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t64177, double(i32((num(f3926(7.0, s2_34409)) * 4.0)) | i32(0.0))); }), (less(f3926(8.0, s2_34409), Value(0.6), 0) ? ({ const Value t64178[] = {listed({TX(2454), TX(2455), TX(2456), TX(2457), TX(2458)}), Value((num(f3926(8.0, s2_34409)) / 0.6))}; call(G.pickOf3_3959, undefined, t64178, uint32_t(2)); }) : null)}; call(G.noren_3918, undefined, t64176, uint32_t(8)); });
}
(void)({ const Value t64179 = P15_34406; ({ const Value t64180[] = {listed({listed({Value((a2_34407 - 0.25)), Value((y12_34416 - 0.05))}), listed({Value((a2_34407 + 0.1)), Value((y12_34416 + 0.7))}), listed({Value(((a2_34407 + w_34408) - 0.1)), Value((y12_34416 + 0.7))}), listed({Value(((a2_34407 + w_34408) + 0.25)), Value((y12_34416 - 0.05))})}), tile2_34415}; invoke(t64179, NM(562), SITE(39693), t64180, uint32_t(2)); }); });
if (less(get(P15_34406, NM(302), SITE(39694)), Value(4.0), 1)) {
{
Value l_34425 = Value(array());
{ double e_34426 = 0.3;
for (; (e_34426 < w_34408); (void)(e_34426 = (e_34426 + 0.42))) {
(void)({ const Value t64182 = l_34425; ({ const Value t64183[] = {listed({listed({Value((a2_34407 + e_34426)), Value(y12_34416)}), listed({Value((a2_34407 + e_34426)), Value((y12_34416 + 0.66))})})}; invoke(t64182, NM(2), SITE(39695), t64183, uint32_t(1)); }); });
} }
(void)({ const Value t64184 = P15_34406; ({ const Value t64185[] = {l_34425, ({ const Value t64186[] = {K2_34405, Value(0.14)}; call(G.shade9_3912, undefined, t64186, uint32_t(2)); }), Value(0.7)}; invoke(t64184, NM(210), SITE(39696), t64185, uint32_t(3)); }); });
}
}
Value u_34423 = f3926(9.0, s2_34409);
if (less(u_34423, Value(0.5), 0)) {
(void)({ const Value t64187[] = {K2_34405, P15_34406, Value((a2_34407 + (w_34408 * 0.16))), Value((y12_34416 + 1.05)), Value((w_34408 * 0.68)), Value(0.7), ({ const Value t64188[] = {G.PLASTER4_4002}; call(f3_34412, undefined, t64188, uint32_t(1)); }), Value((s2_34409 + 9.0)), Value(0.3)}; call(G.lattice2_4005, undefined, t64187, uint32_t(9)); });
} else {
{
(void)({ const Value t64189[] = {K2_34405, P15_34406, Value((a2_34407 + (w_34408 * 0.14))), Value((y12_34416 + 0.95)), Value((w_34408 * 0.72)), Value(1.05), Value(6.0), Value((s2_34409 + 9.0)), wood5_34414}; call(G.shoji_4004, undefined, t64189, uint32_t(9)); });
(void)({ const Value t64190 = P15_34406; ({ const Value t64191[] = {({ Arr* t64192 = array(2); t64192->push(listed({listed({Value((a2_34407 + (w_34408 * 0.1))), Value((y12_34416 + 1.15))}), listed({Value((a2_34407 + (w_34408 * 0.9))), Value((y12_34416 + 1.15))})})); spread(t64192, ({ const Value t64193 = global(NM(122), SITE(39697)); ({ const Value t64194[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3927, "", 2, {Value(a2_34407), Value(w_34408), Value(y12_34416)}, 2))}; invoke(t64193, NM(123), SITE(39698), t64194, uint32_t(2)); }); })); Value{t64192}; }), wood5_34414, Value(1.0)}; invoke(t64190, NM(210), SITE(39699), t64191, uint32_t(3)); }); });
}
}
(void)({ const Value t64195[] = {K2_34405, P15_34406, Value((a2_34407 + (w_34408 / 2.0))), Value((w_34408 - 0.1)), Value(y2_34417), Value(1.9), tile2_34415, made(SHAPE(632), {TX(603), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof4_3913, undefined, t64195, uint32_t(8)); });
if (less(f3926(10.0, s2_34409), Value(0.55), 0)) {
(void)({ const Value t64196 = P15_34406; ({ const Value t64197[] = {listed({listed({Value((a2_34407 + 0.3)), Value(0.0)}), listed({Value((a2_34407 + 0.36)), Value(0.9), Value((a2_34407 + 0.75)), Value(1.05)}), listed({Value((l0_34422 + (w_34408 * 0.5))), Value(1.05)}), listed({Value(((l0_34422 + (w_34408 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t64198[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_34412, undefined, t64198, uint32_t(1)); })}; invoke(t64196, NM(747), SITE(39700), t64197, uint32_t(2)); }); });
}
if ((less(f3926(10.0, s2_34409), Value(0.55), 0) && less(get(P15_34406, NM(302), SITE(39701)), Value(5.0), 1))) {
(void)({ const Value t64199 = P15_34406; ({ const Value t64200[] = {({ const Value t64201 = global(NM(122), SITE(39702)); ({ const Value t64202[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3928, "", 2, {Value(a2_34407), Value(w_34408)}, 2))}; invoke(t64201, NM(123), SITE(39703), t64202, uint32_t(2)); }); }), ({ const Value t64203[] = {K2_34405, Value(0.2)}; call(G.shade9_3912, undefined, t64203, uint32_t(2)); }), Value(0.8)}; invoke(t64199, NM(210), SITE(39704), t64200, uint32_t(3)); }); });
}
if (less(f3926(11.0, s2_34409), Value(0.6), 0)) {
(void)({ const Value t64204[] = {K2_34405, P15_34406, Value(((d_34421 + (w_34408 * 0.12)) + (less(f3926(5.0, s2_34409), Value(0.5), 0) ? (w_34408 * 0.2) : ((-w_34408) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t64205[] = {listed({TX(2454), TX(2426), TX(2459), TX(2)}), f3926(12.0, s2_34409)}; call(G.pickOf3_3959, undefined, t64205, uint32_t(2)); }), (less(f3926(12.0, s2_34409), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3926(12.0, s2_34409), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3917, undefined, t64204, uint32_t(9)); });
}
if ((open11_34419 && less(f3926(13.0, s2_34409), Value(0.55), 0))) {
(void)({ const Value t64206[] = {K2_34405, P15_34406, Value((a2_34407 + (w_34408 * (less(f3926(5.0, s2_34409), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_34416 + 0.82)), Value((w_34408 * 0.22)), Value(1.1), ({ const Value t64207[] = {get(G.WORD_3901, NM(456), SITE(39705)), Value(s2_34409)}; call(G.turnOf2_3956, undefined, t64207, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(613), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate5_3910, undefined, t64206, uint32_t(9)); });
}
if ((!equal(get(o_34411, NM(133), SITE(39706)), Value(false)) && less(({ const Value t64208[] = {K2_34405}; call(G.eve3_3904, undefined, t64208, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t64209[] = {K2_34405, ({ const Value t64210 = P15_34406; ({ const Value t64211[] = {Value((d_34421 + (w_34408 * 0.12)))}; invoke(t64210, NM(477), SITE(39707), t64211, uint32_t(1)); }); }), ({ const Value t64212 = P15_34406; ({ const Value t64213[] = {Value(1.2)}; invoke(t64212, NM(560), SITE(39708), t64213, uint32_t(1)); }); }), Value((3.0 * num(get(P15_34406, NM(302), SITE(39709))))), G.WARM25_3885, Value(((0.4 * num(({ const Value t64214[] = {K2_34405}; call(G.eve3_3904, undefined, t64214, uint32_t(1)); }))) * (open11_34419 ? 1.0 : 0.2)))}; call(G.glow3_3175, undefined, t64209, uint32_t(6)); });
}
return undefined;
}
// one11 129585
double f4107(Value x_35987, Value y_35988, Value d_35989) { 
return (std::fabs((num(x_35987) - num(y_35988))) / Jmax(num(d_35989), 3.0));
}
// function 129654
Value w4115(const Call& c) { (void)c;   const Value l_36025 = c.fn->held_()[0]; const Value A3_36024 = c.fn->held_()[1]; const Value i_36026 = c.fn->held_()[2]; const Value N8_35936 = c.fn->held_()[3];  Value v_36027 = c[0]; Value j_36028 = c[1]; 
return ((less(j_36028, Value(4.0), 0) || less(j_36028, Value((num(lengthOf(l_36025, SITE(41621))) - 4.0)), 3)) ? v_36027 : Value(f4112(A3_36024, i_36026, j_36028, N8_35936)));
}
// inside9 129692
double f4122(Value F6_36065, Value e_36066) { Globals& G = *now_; 
Value n3_36067 = get(F6_36065, NM(1494), SITE(41652)); Value a2_36068 = ({ const Value t67831 = ({ Value t67830 = G.ROWS_3_4164; element(t67830, add(n3_36067, Value(1.0))); }); !t67831.none() ? t67831 : Value(0.0); }); Value b_36069 = element(G.ROWS_3_4164, n3_36067);
return ({ double t67834 = ({ Value t67832 = get(e_36066, NM(103), SITE(41653)); (num(t67832) - num(get(F6_36065, NM(117), SITE(41654)))); }); double t67835 = ({ Value t67833 = get(F6_36065, NM(61), SITE(41655)); (num(t67833) - num(get(e_36066, NM(103), SITE(41656)))); }); double t67836 = (num(get(e_36066, NM(493), SITE(41657))) - Jmax(57.0, num(a2_36068))); Jmin(Jmin(Jmin(t67834, t67835), t67836), (num(b_36069) - num(get(e_36066, NM(493), SITE(41658))))); });
}
// function 130179
Value w4232(const Call& c) { (void)c;   Box* s2_36703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36722 = c[0]; 
return Value((({ Value t68886 = s2_36703->v; less(t68886, get(q2_36722, NM(103), SITE(42507)), 1); }) && ({ Value t68887 = s2_36703->v; less(t68887, get(q2_36722, NM(101), SITE(42508)), 0); })));
}
// q2 130345
Value f4263(double e_36939, double x_36940, double k_36935, double g_36932) { 
return listed({Value(x_36940), Value(((k_36935 * 7.0) + (e_36939 * g_36932)))});
}
// f3 130451
Value f4280(Value c2_37093, double y02_37094, double y12_37095, double k0_37096, double k1_37097, Value H7_37082, double a2_37086, Value p_37073, Value v_37084, double y_37087) { 
return ({ const Value t69492 = H7_37082; ({ const Value t69493[] = {f4279((a2_37086 - k0_37096), y02_37094, p_37073, v_37084, y_37087), f4279((a2_37086 + k0_37096), y02_37094, p_37073, v_37084, y_37087), f4279((a2_37086 + k1_37097), y12_37095, p_37073, v_37084, y_37087), f4279((a2_37086 - k1_37097), y12_37095, p_37073, v_37084, y_37087), c2_37093, Value(3.0)}; invoke(t69492, NM(1749), SITE(42889), t69493, uint32_t(6)); }); });
}
// function 130498
Value w4299(const Call& c) { (void)c;     Value q2_37161 = c[0]; 
return Value((truthy(({ const Value t69740 = get(q2_37161, NM(1668), SITE(43119)); truthy(t69740) ? t69740 : get(q2_37161, NM(1680), SITE(43120)); })) ? 1.0 : 0.0));
}
// at19 131140
Value f4341(Value u_37526, Value y_37527, Value road7_37516, Value i_37500, Value x_37517, Value z_37520, Value o_37518, Value h4_37519, Value sc_37499, Value out10_37501) { 
return (truthy(road7_37516) ? ({ double t70194 = ({ Value t70193 = add(get(get(i_37500, NM(495), SITE(43416)), NM(103), SITE(43417)), x_37517); (num(t70193) - (num(u_37526) * num(z_37520))); }); f4339(Value(t70194), o_37518, add(h4_37519, Value((num(y_37527) * num(z_37520)))), sc_37499, out10_37501); }) : ({ Value t70195 = add(get(get(i_37500, NM(495), SITE(43418)), NM(103), SITE(43419)), x_37517); Value t70196 = add(o_37518, Value((num(u_37526) * num(z_37520)))); f4339(t70195, t70196, add(h4_37519, Value((num(y_37527) * num(z_37520)))), sc_37499, out10_37501); }));
}
// Q6 131870
Value f4372(Value a2_37772, Value b_37773, Value c2_37774, Value d_37775, Value col_37776, Value L5_37726) { 
return ({ const Value t70668 = L5_37726; ({ const Value t70669[] = {a2_37772, b_37773, c2_37774, d_37775, col_37776, Value(3.0)}; invoke(t70668, NM(1749), SITE(43634), t70669, uint32_t(6)); }); });
}
// pt 131949
Value f4380(Value q2_37848, Value y_37849, double k_37850, Value side8_37838, Value out10_37727) { Globals& G = *now_; if (missing(k_37850)) k_37850 = 0.0; 
Value v_37851 = ({ const Value t70760[] = {get(q2_37848, NM(124), SITE(43649)), ({ Value t70761 = get(q2_37848, NM(171), SITE(43650)); add(t70761, Value((num(side8_37838) * k_37850))); })}; call(G.aside_4148, undefined, t70760, uint32_t(2)); });
return listed({({ Value t70762 = get(get(q2_37848, NM(124), SITE(43651)), NM(7), SITE(43652)); add(t70762, element(v_37851, 0.0)); }), add(Value(({ Value t70763 = get(get(q2_37848, NM(124), SITE(43653)), NM(542), SITE(43654)); (num(t70763) - num(get(out10_37727, NM(8), SITE(43655)))); })), y_37849), ({ Value t70764 = get(get(q2_37848, NM(124), SITE(43656)), NM(493), SITE(43657)); add(t70764, element(v_37851, 1.0)); })});
}
// age2 131996
double f4391(double s2_37927, Value t_37878, Value K2_37882) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t71257[] = {Value(double(i32(num(get(t_37878, NM(103), SITE(43904)))) | i32(0.0))), Value(1242.0), Value(f4390(s2_37927, t_37878, K2_37882))}; call(G.hash_268, undefined, t71257, uint32_t(3)); }))));
}
// x 134664
double f4473(double k_38612) { 
return ((0.13 * std::sin((k_38612 * 1.7))) - 0.05);
}
// function 134751
Value w4486(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2];  Value i_38683 = c[0]; Value X_38684 = c[1]; Value h4_38685 = c[2]; 
Value o_38686 = ({ Value t71988 = listed({add(L5_38433, Value(0.2)), Value((-2.2)), Value((num(R6_38434) - 1.2))}); element(t71988, double(i32((num(({ const Value t71987[] = {Value(0.0)}; call(h4_38685, undefined, t71987, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38687 = listed({X_38684, o_38686});
{ double k_38688 = 0.0;
for (; (k_38688 < 3.0); (k_38688 = (k_38688 + 1.0))) {
{
Value t_38689 = listed({({ Value t71991 = add(element(p_38687, 0.0), Value(1.0)); add(t71991, Value((1.4 * num(({ const Value t71990[] = {Value(1.0), Value(k_38688)}; call(h4_38685, undefined, t71990, uint32_t(2)); }))))); }), add(o_38686, Value((1.3 * num(({ const Value t71992[] = {Value(2.0), Value(k_38688)}; call(h4_38685, undefined, t71992, uint32_t(2)); })))))});
(void)({ const Value t71993 = out10_38432; ({ const Value t71994[] = {made(SHAPE(684), {listed({p_38687, t_38689}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t71993, NM(2), SITE(44168), t71994, uint32_t(1)); }); });
(void)(p_38687 = t_38689);
}
} }
if (less(({ const Value t71995[] = {Value(4.0)}; call(h4_38685, undefined, t71995, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t71999 = add(L5_38433, Value((9.0 * num(({ const Value t71996[] = {Value(5.0)}; call(h4_38685, undefined, t71996, uint32_t(1)); }))))); double t72000 = (2.0 + (2.0 * num(({ const Value t71997[] = {Value(6.0)}; call(h4_38685, undefined, t71997, uint32_t(1)); })))); double t72001 = (0.6 + (0.5 * num(({ const Value t71998[] = {Value(7.0)}; call(h4_38685, undefined, t71998, uint32_t(1)); })))); f4447(X_38684, t71999, t72000, t72001, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38432); });
}
return undefined;
}
// canopy4 135299
Value f4547(Value s2_39215, Value o_39216, Value g_39217, Value R6_39204, Value W9_39205, Value box11_39202, double IN3_39210, Value L5_39195, Value a2_39199, Value roof6_39208, Value sc_39196, Value flat12_39201, Value top3_39209) { Globals& G = *now_; 
Value y_39218 = add(g_39217, Value(2.4)); Value pole3_39219 = (truthy(get(R6_39204, NM(1106), SITE(44573))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4549(W9_39205, 0.8));
for (Walk t72762(listed({Value((-1.5)), Value(1.5)})); t72762.next();) { Value x2_39227 = t72762.now();
for (Walk t72763(listed({Value((-1.02)), Value(1.02)})); t72763.next();) { Value z2_39228 = t72763.now();
(void)({ const Value t72764[] = {Value((num(add(s2_39215, x2_39227)) - 0.05)), add(add(s2_39215, x2_39227), Value(0.05)), Value((num(add(o_39216, z2_39228)) - 0.05)), add(add(o_39216, z2_39228), Value(0.05)), Value((num(g_39217) - IN3_39210)), y_39218, pole3_39219}; call(box11_39202, undefined, t72764, uint32_t(7)); });
}
}
if (truthy(get(R6_39204, NM(1106), SITE(44574)))) {
{
double N8_39229 = 6.0; Value c2_39231 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39233 = 0.0;
for (; (e2_39233 < N8_39229); (e2_39233 = (e2_39233 + 1.0))) {
{
double u_39234 = (((e2_39233 / N8_39229) * 2.0) - 1.0); double v_39235 = ((((e2_39233 + 1.0) / N8_39229) * 2.0) - 1.0); Value s0_39236 = add(s2_39215, Value((u_39234 * 1.95))); Value s1_39237 = add(s2_39215, Value((v_39235 * 1.95))); Value q0_39238 = f4548(u_39234, g_39217); Value q1_39239 = f4548(v_39235, g_39217); double k_39240 = (0.9 + (0.1 * double(i32(e2_39233) & i32(1.0))));
(void)({ const Value t72766 = L5_39195; ({ const Value t72767[] = {({ const Value t72768[] = {s0_39236, Value((num(o_39216) - 1.25)), add(q0_39238, Value(0.36))}; call(a2_39199, undefined, t72768, uint32_t(3)); }), ({ const Value t72769[] = {s0_39236, add(o_39216, Value(1.25)), add(q0_39238, Value(0.36))}; call(a2_39199, undefined, t72769, uint32_t(3)); }), ({ const Value t72770[] = {s1_39237, add(o_39216, Value(1.25)), add(q1_39239, Value(0.36))}; call(a2_39199, undefined, t72770, uint32_t(3)); }), ({ const Value t72771[] = {s1_39237, Value((num(o_39216) - 1.25)), add(q1_39239, Value(0.36))}; call(a2_39199, undefined, t72771, uint32_t(3)); }), f4549(c2_39231, (k_39240 * 1.08)), Value(3.0)}; invoke(t72766, NM(1749), SITE(44575), t72767, uint32_t(6)); }); });
(void)({ const Value t72772 = L5_39195; ({ const Value t72773[] = {({ const Value t72774[] = {s1_39237, Value((num(o_39216) - 1.25)), q1_39239}; call(a2_39199, undefined, t72774, uint32_t(3)); }), ({ const Value t72775[] = {s1_39237, add(o_39216, Value(1.25)), q1_39239}; call(a2_39199, undefined, t72775, uint32_t(3)); }), ({ const Value t72776[] = {s0_39236, add(o_39216, Value(1.25)), q0_39238}; call(a2_39199, undefined, t72776, uint32_t(3)); }), ({ const Value t72777[] = {s0_39236, Value((num(o_39216) - 1.25)), q0_39238}; call(a2_39199, undefined, t72777, uint32_t(3)); }), f4549(c2_39231, 0.9), Value(G.CEIL_4275)}; invoke(t72772, NM(1749), SITE(44576), t72773, uint32_t(6)); }); });
for (Walk t72778(listed({Value((-1.25)), Value(1.25)})); t72778.next();) { Value z2_39241 = t72778.now();
(void)({ const Value t72779 = L5_39195; ({ const Value t72780[] = {({ const Value t72781[] = {s1_39237, add(o_39216, z2_39241), q1_39239}; call(a2_39199, undefined, t72781, uint32_t(3)); }), ({ const Value t72782[] = {s0_39236, add(o_39216, z2_39241), q0_39238}; call(a2_39199, undefined, t72782, uint32_t(3)); }), ({ const Value t72783[] = {s0_39236, add(o_39216, z2_39241), add(q0_39238, Value(0.36))}; call(a2_39199, undefined, t72783, uint32_t(3)); }), ({ const Value t72784[] = {s1_39237, add(o_39216, z2_39241), add(q1_39239, Value(0.36))}; call(a2_39199, undefined, t72784, uint32_t(3)); }), f4549(c2_39231, (k_39240 * 0.86)), Value(3.0)}; invoke(t72779, NM(1749), SITE(44577), t72780, uint32_t(6)); }); });
}
}
} }
for (Walk t72785(listed({Value((-1.95)), Value(1.95)})); t72785.next();) { Value x2_39242 = t72785.now();
(void)({ const Value t72786 = L5_39195; ({ const Value t72787[] = {({ const Value t72788[] = {add(s2_39215, x2_39242), Value((num(o_39216) - 1.25)), f4548(1.0, g_39217)}; call(a2_39199, undefined, t72788, uint32_t(3)); }), ({ const Value t72789[] = {add(s2_39215, x2_39242), add(o_39216, Value(1.25)), f4548(1.0, g_39217)}; call(a2_39199, undefined, t72789, uint32_t(3)); }), ({ const Value t72790[] = {add(s2_39215, x2_39242), add(o_39216, Value(1.25)), add(f4548(1.0, g_39217), Value(0.36))}; call(a2_39199, undefined, t72790, uint32_t(3)); }), ({ const Value t72791[] = {add(s2_39215, x2_39242), Value((num(o_39216) - 1.25)), add(f4548(1.0, g_39217), Value(0.36))}; call(a2_39199, undefined, t72791, uint32_t(3)); }), f4549(c2_39231, 0.8), Value(3.0)}; invoke(t72786, NM(1749), SITE(44578), t72787, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39204, NM(239), SITE(44579)), TX(606))) {
{
(void)({ const Value t72792[] = {Value((num(s2_39215) - 2.15)), add(s2_39215, Value(2.15)), Value((num(o_39216) - 1.3)), add(o_39216, Value(1.3)), y_39218, add(y_39218, Value(0.2)), roof6_39208}; call(box11_39202, undefined, t72792, uint32_t(7)); });
if (less(get(sc_39196, NM(613), SITE(44580)), Value(0.2), 1)) {
(void)({ const Value t72793[] = {Value((num(s2_39215) - 2.15)), add(s2_39215, Value(2.15)), Value((num(o_39216) - 1.3)), add(o_39216, Value(1.3)), top3_39209, add(y_39218, Value(0.22))}; call(flat12_39201, undefined, t72793, uint32_t(6)); });
}
return undefined;
}
}
double x_39220 = 2.3; double z_39221 = 1.4; double th2_39222 = (equal(get(R6_39204, NM(239), SITE(44581)), TX(1112)) ? 0.16 : 0.08); double h4_39223 = (equal(get(R6_39204, NM(239), SITE(44582)), TX(1112)) ? 1.05 : 0.72); double r4_39224 = (equal(get(R6_39204, NM(239), SITE(44583)), TX(1112)) ? 0.7 : 1.6); Value e_39225 = add(y_39218, Value(th2_39222)); Value t_39226 = add(e_39225, Value(h4_39223));
(void)({ const Value t72794[] = {Value((num(s2_39215) - x_39220)), add(s2_39215, Value(x_39220)), Value((num(o_39216) - z_39221)), add(o_39216, Value(z_39221)), y_39218, e_39225, f4549(roof6_39208, 0.62)}; call(box11_39202, undefined, t72794, uint32_t(7)); });
(void)({ const Value t72795 = L5_39195; ({ const Value t72796[] = {({ const Value t72797[] = {add(s2_39215, Value(x_39220)), Value((num(o_39216) - z_39221)), e_39225}; call(a2_39199, undefined, t72797, uint32_t(3)); }), ({ const Value t72798[] = {Value((num(s2_39215) - x_39220)), Value((num(o_39216) - z_39221)), e_39225}; call(a2_39199, undefined, t72798, uint32_t(3)); }), ({ const Value t72799[] = {Value((num(s2_39215) - r4_39224)), o_39216, t_39226}; call(a2_39199, undefined, t72799, uint32_t(3)); }), ({ const Value t72800[] = {add(s2_39215, Value(r4_39224)), o_39216, t_39226}; call(a2_39199, undefined, t72800, uint32_t(3)); }), top3_39209, Value(3.0)}; invoke(t72795, NM(1749), SITE(44584), t72796, uint32_t(6)); }); });
(void)({ const Value t72801 = L5_39195; ({ const Value t72802[] = {({ const Value t72803[] = {Value((num(s2_39215) - x_39220)), add(o_39216, Value(z_39221)), e_39225}; call(a2_39199, undefined, t72803, uint32_t(3)); }), ({ const Value t72804[] = {add(s2_39215, Value(x_39220)), add(o_39216, Value(z_39221)), e_39225}; call(a2_39199, undefined, t72804, uint32_t(3)); }), ({ const Value t72805[] = {add(s2_39215, Value(r4_39224)), o_39216, t_39226}; call(a2_39199, undefined, t72805, uint32_t(3)); }), ({ const Value t72806[] = {Value((num(s2_39215) - r4_39224)), o_39216, t_39226}; call(a2_39199, undefined, t72806, uint32_t(3)); }), f4549(top3_39209, 0.82), Value(3.0)}; invoke(t72801, NM(1749), SITE(44585), t72802, uint32_t(6)); }); });
for (Walk t72807(listed({Value((-1.0)), Value(1.0)})); t72807.next();) { Value k_39243 = t72807.now();
(void)({ const Value t72808 = L5_39195; ({ const Value t72809[] = {({ const Value t72810[] = {add(s2_39215, Value((num(k_39243) * x_39220))), Value((num(o_39216) - z_39221)), e_39225}; call(a2_39199, undefined, t72810, uint32_t(3)); }), ({ const Value t72811[] = {add(s2_39215, Value((num(k_39243) * x_39220))), add(o_39216, Value(z_39221)), e_39225}; call(a2_39199, undefined, t72811, uint32_t(3)); }), ({ const Value t72812[] = {add(s2_39215, Value((num(k_39243) * r4_39224))), o_39216, t_39226}; call(a2_39199, undefined, t72812, uint32_t(3)); }), ({ const Value t72813[] = {add(s2_39215, Value((num(k_39243) * r4_39224))), o_39216, t_39226}; call(a2_39199, undefined, t72813, uint32_t(3)); }), f4549(top3_39209, 0.9), Value(3.0)}; invoke(t72808, NM(1749), SITE(44586), t72809, uint32_t(6)); }); });
}
if (equal(get(R6_39204, NM(239), SITE(44587)), TX(617))) {
(void)({ const Value t72814[] = {Value(((num(s2_39215) - r4_39224) - 0.15)), add(add(s2_39215, Value(r4_39224)), Value(0.15)), Value((num(o_39216) - 0.09)), add(o_39216, Value(0.09)), Value((num(t_39226) - 0.05)), add(t_39226, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39202, undefined, t72814, uint32_t(7)); });
}
return undefined;
}
// function 137203
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39459 = c.fn->held_()[0];  Value s3_39477 = c[0]; 
return Value(((((((!truthy(get(s3_39477, NM(136), SITE(45144))) && !truthy(get(s3_39477, NM(565), SITE(45145)))) && less(get(s3_39477, NM(140), SITE(45146)), Value(14.0), 1)) && ({ Value t73412 = get(q2_39459, NM(4), SITE(45147)); less(t73412, Value((0.85 * num(get(s3_39477, NM(4), SITE(45148))))), 0); })) && ({ Value t73414 = ({ const Value t73413[] = {get(q2_39459, NM(321), SITE(45149)), get(q2_39459, NM(322), SITE(45150)), get(s3_39477, NM(321), SITE(45151)), get(s3_39477, NM(322), SITE(45152))}; call(G.cross4_4505, undefined, t73413, uint32_t(4)); }); less(t73414, Value((0.95 * num(get(q2_39459, NM(4), SITE(45153))))), 1); })) && ({ Value t73415 = get(q2_39459, NM(368), SITE(45154)); less(t73415, get(s3_39477, NM(369), SITE(45155)), 1); })) && ({ Value t73416 = get(q2_39459, NM(368), SITE(45156)); less(t73416, add(get(s3_39477, NM(369), SITE(45157)), Value(6.5)), 0); })));
}
// depth 137289
Value f4582(Value s2_39500, Value H7_39501) { Globals& G = *now_; 
const Value t73425 = s2_39500; needObject(t73425); Value w_39502 = get(t73425, NM(4), SITE(45172)); Value h4_39503 = get(t73425, NM(140), SITE(45173)); Value r4_39504 = get(t73425, NM(565), SITE(45174)); bool apex_39505 = (({ Value t73426 = get(s2_39500, NM(13), SITE(45175)); less(t73426, Value((0.3 * num(get(s2_39500, NM(433), SITE(45176))))), 0); }) && less(lengthOf(get(s2_39500, NM(124), SITE(45177)), SITE(45178)), Value(4.0), 1));
Value dome3_39506 = ({ const Value t73433 = ({ const Value t73430 = ({ const Value t73429 = ({ const Value t73427 = r4_39504; !truthy(t73427) ? t73427 : get(r4_39504, NM(15), SITE(45179)); }); !truthy(t73429) ? t73429 : Value(({ Value t73428 = get(r4_39504, NM(140), SITE(45180)); less(t73428, Value((0.62 * num(get(r4_39504, NM(4), SITE(45181))))), 0); })); }); !truthy(t73430) ? t73430 : Value(less(h4_39503, Value((1.4 * num(w_39502))), 1)); }); !truthy(t73433) ? t73433 : Value(({ Value t73432 = ({ const Value t73431[] = {Value((num(get(r4_39504, NM(4), SITE(45182))) - num(w_39502)))}; call(G.abs10_4496, undefined, t73431, uint32_t(1)); }); less(t73432, Value((0.25 * num(w_39502))), 0); })); });
bool cone6_39507 = ((((((!truthy(r4_39504) && !truthy(get(s2_39500, NM(1266), SITE(45183)))) && less(w_39502, Value(11.0), 0)) && less(h4_39503, Value((0.85 * num(w_39502))), 1)) && ({ Value t73434 = get(s2_39500, NM(13), SITE(45184)); less(t73434, Value((0.2 * num(w_39502))), 0); })) && less(lengthOf(get(s2_39500, NM(124), SITE(45185)), SITE(45186)), Value(9.0), 0)) && less(get(s2_39500, NM(204), SITE(45187)), Value(0.62), 0));
(void)({ const Value t73451 = (truthy(({ const Value t73450 = ({ const Value t73438 = ({ const Value t73436 = ({ const Value t73435 = get(s2_39500, NM(570), SITE(45188)); truthy(t73435) ? t73435 : dome3_39506; }); truthy(t73436) ? t73436 : Value(cone6_39507); }); truthy(t73438) ? t73438 : Value(((({ Value t73437 = get(H7_39501, NM(15), SITE(45189)); !equal(t73437, ({ 0.0; undefined; })); }) && less(h4_39503, get(H7_39501, NM(15), SITE(45190)), 3)) && less(w_39502, Value(200.0), 0))); }); truthy(t73450) ? t73450 : ({ const Value t73449 = ({ const Value t73447 = ({ const Value t73446 = ({ const Value t73440 = ({ const bool t73439 = !less(get(H7_39501, NM(15), SITE(45191)), h4_39503, 1); !t73439 ? Value(t73439) : get(s2_39500, NM(15), SITE(45192)); }); !truthy(t73440) ? t73440 : Value(!equal(get(s2_39500, NM(1869), SITE(45193)), TX(2611))); }); !truthy(t73446) ? t73446 : Value(({ Value t73445 = ({ const Value t73441[] = {Value(({ Value t73444 = ({ Value t73442 = get(s2_39500, NM(321), SITE(45194)); add(t73442, get(s2_39500, NM(322), SITE(45195))); }); (num(t73444) - (2.0 * num(({ const Value t73443[] = {get(s2_39500, NM(124), SITE(45196))}; call(G.middle2_4510, undefined, t73443, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73441, uint32_t(1)); }); less(t73445, Value((0.12 * num(w_39502))), 0); })); }); !truthy(t73447) ? t73447 : Value(!((equal(get(s2_39500, NM(1869), SITE(45197)), TX(500)) && less(w_39502, Value(14.0), 1)) && less(w_39502, Value((1.5 * num(h4_39503))), 1))); }); !truthy(t73449) ? t73449 : Value(({ Value t73448 = get(s2_39500, NM(13), SITE(45198)); less(t73448, Value((num(get(s2_39500, NM(433), SITE(45199))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2613)); set(s2_39500, NM(83), t73451, SITE(45200)); t73451; });
if (truthy(({ const bool t73454 = equal(get(s2_39500, NM(1869), SITE(45201)), TX(500)); !t73454 ? Value(t73454) : ({ const Value t73453 = get(H7_39501, NM(1874), SITE(45202)); truthy(t73453) ? t73453 : Value((((({ Value t73452 = get(s2_39500, NM(13), SITE(45203)); less(t73452, Value((1.03 * num(get(s2_39500, NM(433), SITE(45204))))), 1); }) && less(w_39502, Value((2.6 * num(h4_39503))), 1)) && less(w_39502, Value(5.0), 1)) && !truthy(r4_39504))); }); }))) {
{
(void)({ const Value t73455 = TX(2614); set(s2_39500, NM(83), t73455, SITE(45205)); t73455; });
(void)({ const Value t73458 = ({ const Value t73457 = get(H7_39501, NM(1074), SITE(45206)); truthy(t73457) ? t73457 : ({ const Value t73456[] = {Value((0.2 * num(w_39502))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73456, uint32_t(3)); }); }); set(s2_39500, NM(1074), t73458, SITE(45207)); t73458; });
return undefined;
}
}
if (truthy(({ const bool t73469 = (!truthy(r4_39504) && equal(get(s2_39500, NM(1869), SITE(45208)), TX(500))); !t73469 ? Value(t73469) : ({ const Value t73468 = ({ const Value t73466 = ({ const Value t73460 = ({ const Value t73459 = get(H7_39501, NM(1461), SITE(45209)); !truthy(t73459) ? t73459 : Value(less(h4_39503, get(H7_39501, NM(1461), SITE(45210)), 3)); }); !truthy(t73460) ? t73460 : Value(less(w_39502, Value(24.0), 1)); }); truthy(t73466) ? t73466 : ({ const Value t73465 = ({ const Value t73463 = ({ const Value t73462 = ({ const Value t73461[] = {get(s2_39500, NM(186), SITE(45211))}; call(G.green4_4503, undefined, t73461, uint32_t(1)); }); !truthy(t73462) ? t73462 : Value(less(w_39502, Value(30.0), 1)); }); !truthy(t73463) ? t73463 : Value(less(h4_39503, Value(4.0), 1)); }); !truthy(t73465) ? t73465 : Value(({ Value t73464 = get(s2_39500, NM(13), SITE(45212)); less(t73464, Value((0.93 * num(get(s2_39500, NM(433), SITE(45213))))), 0); })); }); }); truthy(t73468) ? t73468 : Value((((less(w_39502, Value(14.0), 1) && less(get(s2_39500, NM(204), SITE(45214)), Value(0.56), 0)) && ({ Value t73467 = get(s2_39500, NM(13), SITE(45215)); less(t73467, Value((0.12 * num(w_39502))), 0); })) && less(lengthOf(get(s2_39500, NM(124), SITE(45216)), SITE(45217)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73470 = TX(1081); set(s2_39500, NM(83), t73470, SITE(45218)); t73470; });
(void)({ const Value t73473 = ({ const Value t73472 = get(H7_39501, NM(1074), SITE(45219)); truthy(t73472) ? t73472 : ({ const Value t73471[] = {Value((((less(get(s2_39500, NM(204), SITE(45220)), Value(0.56), 0) || (less(get(s2_39500, NM(204), SITE(45221)), Value(0.64), 0) && less(lengthOf(get(s2_39500, NM(124), SITE(45222)), SITE(45223)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39502))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73471, uint32_t(3)); }); }); set(s2_39500, NM(1074), t73473, SITE(45224)); t73473; });
return undefined;
}
}
if (equal(get(s2_39500, NM(83), SITE(45225)), TX(143))) {
(void)({ const Value t73474 = w_39502; set(s2_39500, NM(1074), t73474, SITE(45226)); t73474; });
} else {
if (equal(get(s2_39500, NM(1869), SITE(45227)), TX(2611))) {
(void)({ const Value t73476 = ({ const Value t73475 = get(H7_39501, NM(136), SITE(45228)); truthy(t73475) ? t73475 : Value(0.3); }); set(s2_39500, NM(1074), t73476, SITE(45229)); t73476; });
} else {
if (equal(get(s2_39500, NM(1869), SITE(45230)), TX(1987))) {
(void)({ const Value t73477 = w_39502; set(s2_39500, NM(1074), t73477, SITE(45231)); t73477; });
} else {
if (truthy(r4_39504)) {
{
Value rise_39508 = get(r4_39504, NM(140), SITE(45232));
if (truthy(({ const Value t73484 = ({ const Value t73478 = get(r4_39504, NM(15), SITE(45233)); !truthy(t73478) ? t73478 : Value(less(get(r4_39504, NM(4), SITE(45234)), Value(26.0), 0)); }); !truthy(t73484) ? t73484 : Value(({ Value t73483 = ({ const Value t73479[] = {Value(({ Value t73482 = ({ Value t73480 = get(r4_39504, NM(321), SITE(45235)); add(t73480, get(r4_39504, NM(322), SITE(45236))); }); (num(t73482) - (2.0 * num(({ const Value t73481[] = {get(r4_39504, NM(124), SITE(45237))}; call(G.middle2_4510, undefined, t73481, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73479, uint32_t(1)); }); less(t73483, Value((0.1 * num(get(r4_39504, NM(4), SITE(45238))))), 0); })); }))) { (void)({ const Value t73485 = TX(143); set(r4_39504, NM(83), t73485, SITE(45239)); t73485; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73495 = ({ const bool t73489 = ((({ Value t73486 = get(r4_39504, NM(140), SITE(45240)); less(t73486, Value((0.9 * num(get(r4_39504, NM(4), SITE(45241))))), 1); }) && less(get(r4_39504, NM(4), SITE(45242)), Value(26.0), 0)) && ({ Value t73487 = get(r4_39504, NM(13), SITE(45243)); less(t73487, Value((0.9 * num(get(r4_39504, NM(433), SITE(45244))))), 0); })); !t73489 ? Value(t73489) : ({ const Value t73488[] = {r4_39504}; call(G.taper2_4509, undefined, t73488, uint32_t(1)); }); }); !truthy(t73495) ? t73495 : Value(({ Value t73494 = ({ const Value t73490[] = {Value(({ Value t73493 = ({ Value t73491 = get(r4_39504, NM(321), SITE(45245)); add(t73491, get(r4_39504, NM(322), SITE(45246))); }); (num(t73493) - (2.0 * num(({ const Value t73492[] = {get(r4_39504, NM(124), SITE(45247))}; call(G.middle2_4510, undefined, t73492, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73490, uint32_t(1)); }); less(t73494, Value((0.1 * num(get(r4_39504, NM(4), SITE(45248))))), 0); })); }))) {
(void)({ const Value t73496 = TX(143); set(r4_39504, NM(83), t73496, SITE(45249)); t73496; });
}
(void)({ const Value t73499 = ((equal(get(r4_39504, NM(83), SITE(45250)), TX(143)) || (({ Value t73498 = get(r4_39504, NM(13), SITE(45251)); less(t73498, Value((0.24 * num(get(r4_39504, NM(433), SITE(45252))))), 0); }) && (less(w_39502, Value(9.0), 0) || less(h4_39503, Value((1.3 * num(w_39502))), 1)))) ? w_39502 : ({ const Value t73497[] = {Value((2.35 * num(rise_39508))), Value(Jmin(4.2, num(w_39502))), Value(Jmax(6.0, Jmin((1.15 * num(w_39502)), 30.0)))}; call(G.clamp4_264, undefined, t73497, uint32_t(3)); })); set(s2_39500, NM(1074), t73499, SITE(45253)); t73499; });
}
} else {
if (apex_39505) {
(void)({ const Value t73501 = ({ const Value t73500[] = {Value((1.35 * num(w_39502))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73500, uint32_t(3)); }); set(s2_39500, NM(1074), t73501, SITE(45254)); t73501; });
} else {
(void)({ const Value t73504 = (less(h4_39503, Value((1.35 * num(w_39502))), 1) ? ({ const Value t73502[] = {w_39502, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73502, uint32_t(3)); }) : ({ const Value t73503[] = {Value((0.62 * num(w_39502))), Value(1.6), Value((less(w_39502, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73503, uint32_t(3)); })); set(s2_39500, NM(1074), t73504, SITE(45255)); t73504; });
}
}
}
}
}
if (truthy(({ const Value t73507 = ({ const Value t73506 = ({ const Value t73505 = get(H7_39501, NM(1666), SITE(45256)); !truthy(t73505) ? t73505 : Value(equal(get(s2_39500, NM(1869), SITE(45257)), TX(500))); }); !truthy(t73506) ? t73506 : Value(equal(get(s2_39500, NM(83), SITE(45258)), TX(2613))); }); !truthy(t73507) ? t73507 : Value(less(w_39502, Value(2.2), 1)); }))) {
(void)({ const double t73509 = ({ Value t73508 = get(s2_39500, NM(1074), SITE(45259)); Jmax(num(t73508), num(get(H7_39501, NM(1666), SITE(45260)))); }); set(s2_39500, NM(1074), Value(t73509), SITE(45261)); t73509; });
}
if (truthy(get(H7_39501, NM(64), SITE(45262)))) {
(void)({ const double t73511 = ({ Value t73510 = get(s2_39500, NM(1074), SITE(45263)); Jmin(num(t73510), num(get(H7_39501, NM(64), SITE(45264)))); }); set(s2_39500, NM(1074), Value(t73511), SITE(45265)); t73511; });
}
if (truthy(({ const Value t73512 = get(H7_39501, NM(1074), SITE(45266)); !truthy(t73512) ? t73512 : Value(!(equal(get(s2_39500, NM(1869), SITE(45267)), TX(2611)) && less(get(H7_39501, NM(1074), SITE(45268)), Value(5.0), 1))); }))) {
(void)({ const Value t73513 = get(H7_39501, NM(1074), SITE(45269)); set(s2_39500, NM(1074), t73513, SITE(45270)); t73513; });
}
return undefined;
}
// hw 137651
double f4632(Value x_39726, Value s2_39649, Box* D11_39662) { Globals& G = *now_; 
Value u_39727 = ({ const Value t74067[] = {Value(({ double t74068 = (num(x_39726) - num(get(s2_39649, NM(321), SITE(45798)))); (t74068 / num(get(s2_39649, NM(4), SITE(45799)))); }))}; call(G.clamp4_264, undefined, t74067, uint32_t(1)); });
return ({ double t74069 = (num(D11_39662->v) / 2.0); (t74069 * Jmin(1.0, (Jpow((Jmin(num(u_39727), ((1.0 - num(u_39727)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 138094
Value w4718(const Call& c) { (void)c;   Box* b_40152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid6_40153 = num(c.fn->held_()[1]); const double low9_40149 = num(c.fn->held_()[2]);  Value s2_40204 = c[0]; 
return Value(((((({ Value t74635 = get(s2_40204, NM(129), SITE(46237)); less(t74635, add(b_40152->v, Value(1.0)), 0); }) && (mid6_40153 > (num(get(s2_40204, NM(321), SITE(46238))) - 0.9))) && less(Value(mid6_40153), add(get(s2_40204, NM(322), SITE(46239)), Value(0.9)), 0)) && less(get(s2_40204, NM(368), SITE(46240)), Value((low9_40149 + 2.0)), 0)) && !equal(get(s2_40204, NM(1869), SITE(46241)), TX(2611))));
}
// function 138668
Value w4783(const Call& c) { (void)c;   const Value c2_40596 = c.fn->held_()[0];  Value q2_40612 = c[0]; Value i_40613 = c[1]; 
return ({ const Value t75338 = c2_40596; const Value t75339 = element(t75338, (truthy(i_40613) ? TX(257) : TX(258))); ({ const Value t75340[] = {element(q2_40612, 0.0), element(q2_40612, 1.0)}; call(t75339, t75338, t75340, uint32_t(2)); }); });
}
// level2 139489
Value f4815(Value X_40835, Value m3_40828) { Globals& G = *now_; 
return ({ const Value t75803[] = {Value((less(X_40835, get(m3_40828, NM(103), SITE(47200)), 0) ? ((num(get(m3_40828, NM(103), SITE(47197))) - 500.0) - num(X_40835)) : (({ double t75804 = (num(X_40835) - num(get(m3_40828, NM(103), SITE(47198)))); (t75804 - num(get(m3_40828, NM(101), SITE(47199)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75803, uint32_t(3)); });
}
// p 139721
Value f4841(double q2_40940, double k_40941, double X_40931, Value o_40932, double r4_40934, Value y_40933, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { 
return ({ Value t76204 = add(o_40932, Value(((std::cos(q2_40940) * r4_40934) * k_40941))); f4847(Value(X_40931), t76204, add(y_40933, Value(((std::sin(q2_40940) * r4_40934) * k_40941))), out10_40850, cache2_40855, sc_40848, S03_40852); });
}
// pole3 139737
Value f4843(double o_40949, double h4_40950, double lean6_40951, Value L5_40849, Value F6_40865, Value bam_40942, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { 
for (Walk t76236(listed({Value(0.0), Value(0.13)})); t76236.next();) { Value e_40952 = t76236.now();
(void)({ const Value t76237 = L5_40849; ({ const Value t76238[] = {f4847(F6_40865, Value((num(add(Value(o_40949), e_40952)) - 0.05)), Value(0.0), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(F6_40865, add(add(Value(o_40949), e_40952), Value(0.05)), Value(0.0), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(F6_40865, add(add(add(Value(o_40949), e_40952), Value(0.05)), Value(lean6_40951)), Value(h4_40950), out10_40850, cache2_40855, sc_40848, S03_40852), f4847(F6_40865, Value(((num(add(Value(o_40949), e_40952)) - 0.05) + lean6_40951)), Value(h4_40950), out10_40850, cache2_40855, sc_40848, S03_40852), f4848(bam_40942, (truthy(e_40952) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76237, NM(1749), SITE(47337), t76238, uint32_t(6)); }); });
}
return undefined;
}
// barrier 139797
Value f4858(Value A3_41081, Value st6_41082) { Globals& G = *now_; 
Value m3_41083 = get(get(A3_41081, NM(4), SITE(47365)), NM(482), SITE(47366)); Value E2_41084 = get(m3_41083, NM(101), SITE(47367)); Value H7_41085 = ({ const Value t76284 = A3_41081; Value t76283 = get(t76284, NM(1906), SITE(47368)); if (!truthy(t76283)) { t76283 = ({ const Value t76285[] = {Value(900.0)}; construct(G.Heap_4714, t76285, uint32_t(1)); }); set(t76284, NM(1906), t76283, SITE(47369)); } t76283; }); Value W9_41086 = get(st6_41082, NM(1563), SITE(47370)); Value c2_41087 = ({ Value t76287; t76287 = ({ const Value t76288 = W9_41086; if (t76288.none()) goto L76286; get(t76288, NM(196), SITE(47371)); }); L76286: t76287; }); Value was_41088 = ({ const Value t76289 = get(A3_41081, NM(1907), SITE(47372)); truthy(t76289) ? t76289 : TX(2); }); Value key7_41089 = (truthy(c2_41087) ? ({ const Value t76290 = get(W9_41086, NM(174), SITE(47373)); ({ const Value t76291[] = {Value(3.0)}; invoke(t76290, NM(437), SITE(47374), t76291, uint32_t(1)); }); }) : TX(2686));
if ((({ Value t76292 = add(get(m3_41083, NM(103), SITE(47375)), E2_41084); (num(t76292) - num(get(st6_41082, NM(103), SITE(47376)))); }) > 1500.0)) {
{
(void)({ const Value t76293 = null; set(A3_41081, NM(1908), t76293, SITE(47377)); t76293; });
return undefined;
}
}
Value p_41090 = ({ const Value t76294 = get(A3_41081, NM(1556), SITE(47378)); ({ const Value t76295[] = {add(get(m3_41083, NM(103), SITE(47379)), E2_41084), Value(object())}; invoke(t76294, NM(81), SITE(47380), t76295, uint32_t(2)); }); }); Value e_41091 = get(A3_41081, NM(287), SITE(47381)); double ca_41092 = std::cos(num(get(p_41090, NM(60), SITE(47382)))); double sa_41093 = std::sin(num(get(p_41090, NM(60), SITE(47383))));
if (!equal(was_41088, key7_41089)) {
{
(void)({ const Value t76296 = key7_41089; set(A3_41081, NM(1907), t76296, SITE(47384)); t76296; });
(void)({ const double t76297 = 0.0; set(H7_41085, NM(126), Value(t76297), SITE(47385)); t76297; });
Value mid6_41094 = ({ const Value t76301 = ({ Value t76299; t76299 = get(({ const Value t76300 = W9_41086; if (t76300.none()) goto L76298; get(t76300, NM(124), SITE(47386)); }), NM(271), SITE(47387)); L76298: t76299; }); truthy(t76301) ? t76301 : Value(0.0); }); Value give2_41095 = (truthy(c2_41087) ? ({ const Value t76302[] = {c2_41087, get(W9_41086, NM(174), SITE(47388))}; call(G.wallAt_4578, undefined, t76302, uint32_t(2)); }) : Value(0.0)); double soft9_41096 = (truthy(c2_41087) ? Jmax(num(give2_41095), (({ Value t76303 = get(c2_41087, NM(292), SITE(47389)); Jmin(num(t76303), num(get(c2_41087, NM(557), SITE(47390)))); }) + 0.1)) : 0.0);

{ double i_41118 = 0.0;
for (; (i_41118 < 44.0); (i_41118 = (i_41118 + 1.0))) {
{
double o_41119 = ({ double t76305 = G.EL2_4600; (t76305 + (i_41118 * 0.235)); }); Value q2_41120 = (truthy(double(i32(double(i32(i_41118) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4621 : G.WHITE30_4622);
(void)f4862(0.0, 0.0, Value(o_41119), Value((o_41119 + 0.235)), 0.0, 1.15, q2_41120, give2_41095, undefined, H7_41085, mid6_41094, ca_41092, sa_41093);
(void)({ Value t76307 = f4860(G.WHITE30_4622, 0.8); f4862(0.0, 0.8, Value(o_41119), Value((o_41119 + 0.235)), 1.15, 1.15, t76307, give2_41095, Value(({ double t76306 = (num(give2_41095) * 0.6); Jmax(t76306, (num(give2_41095) - 0.55)); })), H7_41085, mid6_41094, ca_41092, sa_41093); });
}
} }
{ double r4_41121 = 0.0;
for (; (r4_41121 < 3.0); (r4_41121 = (r4_41121 + 1.0))) {
{ double i_41122 = 0.0;
for (; (i_41122 < 17.0); (i_41122 = (i_41122 + 1.0))) {
{
double o_41123 = ({ double t76310 = (G.EL2_4600 + 0.05); (t76310 + (i_41122 * 0.605)); }); double lean6_41124 = (truthy(c2_41087) ? ((0.05 * std::sin(({ double t76311 = (i_41122 * 3.1); (t76311 + (r4_41121 * 2.3)); }))) * Jmin(1.0, soft9_41096)) : 0.0); double d_41125 = Jmin((soft9_41096 + 0.45), num(add(give2_41095, Value(0.55))));
for (Walk t76312(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76312.next();) { const Value t76313 = listOf(t76312.now()); Value a2_41126 = element(t76313, 0.0); Value b_41127 = element(t76313, 1.0); Value k_41128 = element(t76313, 2.0);
(void)({ Value t76316 = add(Value(o_41123), a2_41126); Value t76317 = add(Value(o_41123), b_41127); double t76318 = ((r4_41121 * 0.27) + 0.01); double t76319 = ((r4_41121 * 0.27) + 0.25); Value t76320 = ({ Value t76315 = G.DARK11_4620; f4860(t76315, (num(k_41128) * (1.0 + (0.12 * double(i32(({ double t76314 = i_41122; (t76314 + r4_41121); })) & i32(1.0)))))); }); f4862((-0.7), (-0.7), t76316, t76317, t76318, t76319, t76320, Value((truthy(c2_41087) ? (d_41125 + lean6_41124) : 0.0)), undefined, H7_41085, mid6_41094, ca_41092, sa_41093); });
}
}
} }
} }
{ double i_41129 = 0.0;
for (; (i_41129 < 17.0); (i_41129 = (i_41129 + 1.0))) {
(void)({ double t76324 = ({ double t76322 = (G.EL2_4600 + 0.05); (t76322 + (i_41129 * 0.605)); }); double t76325 = ({ double t76323 = (G.EL2_4600 + 0.59); (t76323 + (i_41129 * 0.605)); }); Value t76326 = f4860(G.DARK11_4620, 1.3); f4862((-0.7), 0.0, Value(t76324), Value(t76325), 0.8, 0.8, t76326, Value((truthy(c2_41087) ? Jmin((soft9_41096 + 0.45), num(add(give2_41095, Value(0.55)))) : 0.0)), give2_41095, H7_41085, mid6_41094, ca_41092, sa_41093); });
} }
}
}
(void)({ const Value t76327 = get(A3_41081, NM(522), SITE(47391)); ({ const Value t76328[] = {TX(1968)}; invoke(t76327, NM(839), SITE(47392), t76328, uint32_t(1)); }); });
(void)({ const Value t76329 = p_41090; set(A3_41081, NM(1908), t76329, SITE(47393)); t76329; });
(void)({ const Value t76330 = get(A3_41081, NM(522), SITE(47394)); ({ const Value t76331[] = {TX(2687), Value(1.0)}; invoke(t76330, NM(76), SITE(47395), t76331, uint32_t(2)); }); });
(void)f4864(A3_41081);
return undefined;
}
Value w4858(const Call& c) { (void)c;  return Value(f4858(c[0], c[1])); }
// function 140036
Value w4886(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_41285 = c.fn->held_()[0];   
Value t_41298 = ({ const Value t76728 = gl_41285; ({ const Value t76729[] = {Value(256.0), Value(256.0)}; invoke(t76728, NM(1434), SITE(47723), t76729, uint32_t(2)); }); });
(void)({ const Value t76730 = gl_41285; ({ const Value t76731[] = {t_41298, call(G.canopy3_4628, undefined, nullptr, uint32_t(0))}; invoke(t76730, NM(204), SITE(47724), t76731, uint32_t(2)); }); });
return t_41298;
}
// gateLamps 140250
Value f4915(Value A3_41512, Value s2_41513) { Globals& G = *now_; 
Value g_41514 = get(get(A3_41512, NM(4), SITE(47868)), NM(1932), SITE(47869)); double d_41515 = (num(({ Value t77000 = get(g_41514, NM(103), SITE(47870)); add(t77000, Value(G.AHEAD2_4629)); })) - num(s2_41513));
if (((!truthy(get(g_41514, NM(66), SITE(47871))) || (d_41515 < 0.0)) || (d_41515 > 400.0))) {
return undefined;
}
double X_41516 = (num(({ Value t77001 = get(g_41514, NM(103), SITE(47872)); add(t77001, Value(G.AHEAD2_4629)); })) - 0.4); Value m3_41517 = get(f4892(get(A3_41512, NM(4), SITE(47873)), g_41514, Value(X_41516)), NM(58), SITE(47874));
{ double i_41518 = 0.0;
for (; ({ double t77003 = i_41518; less(Value(t77003), get(g_41514, NM(66), SITE(47875)), 0); }); (i_41518 = (i_41518 + 1.0))) {
{
Value p_41519 = ({ const Value t77004 = get(A3_41512, NM(1556), SITE(47876)); ({ const Value t77005[] = {Value(X_41516), add(m3_41517, ({ Value t77006 = G.EYES2_4642; element(t77006, i_41518); })), Value((G.LOW10_4638 + 0.23))}; invoke(t77004, NM(1044), SITE(47877), t77005, uint32_t(3)); }); });
(void)({ const Value t77007 = A3_41512; ({ const Value t77008[] = {p_41519, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77007, NM(1044), SITE(47878), t77008, uint32_t(4)); }); });
(void)({ const Value t77009 = A3_41512; ({ const Value t77010[] = {p_41519, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77009, NM(1044), SITE(47879), t77010, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 144171
Value w5081(const Call& c) { (void)c;     Value v_42492 = c[0]; 
return Value((num(v_42492) * 0.5));
}
// quad2 144686
Value f5189(Value q2_43035, Value f3_43036, double k_43037, double md_43038, Value n4_43039, Value put7_42472, Value V5_42471, Value len3_42430) { 
for (Walk t79617(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79617.next();) { Value i_43040 = t79617.now();
(void)({ Value t79619 = element(q2_43035, i_43040); f5107(t79619, ({ const Value t79618[] = {element(q2_43035, i_43040)}; call(f3_43036, undefined, t79618, uint32_t(1)); }), Value(k_43037), Value(md_43038), n4_43039, V5_42471, len3_42430); });
}
return undefined;
}
// back6 144834
Value f5209(Value p_43230, double tw_42434, double kE_42436, double S44_42424, double sideY_42433, double th2_42435, double TT_42426) { 
return ({ Value t79691 = element(p_43230, 0.0); f5106(t79691, element(p_43230, 1.0), Value(0.0), tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); });
}
Value w5209(const Call& c) { (void)c; const double tw_42434 = num(c.fn->held_()[0]); const double kE_42436 = num(c.fn->held_()[1]); const double S44_42424 = num(c.fn->held_()[2]); const double sideY_42433 = num(c.fn->held_()[3]); const double th2_42435 = num(c.fn->held_()[4]); const double TT_42426 = num(c.fn->held_()[5]); return Value(f5209(c[0], tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426)); }
// feet 144939
Value w5244(const Call& c) { (void)c;   const Value feet4_42441 = c.fn->held_()[0]; const Value len3_42430 = c.fn->held_()[1];  Value l_43420 = restArgs(c, 0); 
for (Walk t79777(l_43420); t79777.next();) { const Value t79778 = listOf(t79777.now()); Value x_43421 = element(t79778, 0.0); Value z_43422 = element(t79778, 1.0); Value b_43423 = element(t79778, 2.0);
(void)({ const Value t79779 = feet4_42441; ({ const Value t79780[] = {listed({Value(((num(x_43421) - (num(len3_42430) / 2.0)) / 100.0)), Value((num(z_43422) / 100.0)), Value((num(b_43423) / 100.0))})}; invoke(t79779, NM(2), SITE(49445), t79780, uint32_t(1)); }); });
}
return undefined;
}
// function 144987
Value w5256(const Call& c) { (void)c;     Value a2_43473 = c[0]; Value b_43474 = c[1]; 
return (({ double t79822 = ({ double t79820 = std::fabs(num(get(b_43474, NM(7), SITE(49467)))); (t79820 * num(get(b_43474, NM(61), SITE(49468)))); }); (t79822 > ({ double t79821 = std::fabs(num(get(a2_43473, NM(7), SITE(49469)))); (t79821 * num(get(a2_43473, NM(61), SITE(49470)))); })); }) ? b_43474 : a2_43473);
}
// function 148162
Value w5317(const Call& c) { (void)c;   const Value k_43924 = c.fn->held_()[0];  Value n4_43927 = c[0]; Value i_43928 = c[1]; 
return Value((num(n4_43927) * num(element(k_43924, i_43928))));
}
// function 148320
Value w5327(const Call& c) { (void)c;     Value c2_43973 = c[0]; 
return Value(double(i32(num(c2_43973)) >> (u32(3.0) & 31)));
}
// bone 151586
Value f5351(Value ax2_44222, Value ay2_44223, Value bx4_44224, Value by3_44225, Value l1_44226, Value l2_44227, Value side8_44228) { Globals& G = *now_; 
double dx_44229 = (num(bx4_44224) - num(ax2_44222)); double dy_44230 = (num(by3_44225) - num(ay2_44223)); double d_44231 = ({ double t81296 = dx_44229; Jhypot(t81296, dy_44230); });
double top3_44232 = (num(add(l1_44226, l2_44227)) - 0.003);
if ((d_44231 > top3_44232)) {
{
double f3_44235 = (top3_44232 / d_44231);
(void)(dx_44229 = (dx_44229 * f3_44235));
(void)(dy_44230 = (dy_44230 * f3_44235));
(void)(d_44231 = top3_44232);
}
}
if ((d_44231 < 0.08)) {
{
(void)(d_44231 = 0.08);
(void)(dy_44230 = (-d_44231));
(void)(dx_44229 = 0.0);
}
}
double a2_44233 = ({ double t81300 = ({ double t81299 = ({ double t81297 = (num(l1_44226) * num(l1_44226)); (t81297 - (num(l2_44227) * num(l2_44227))); }); (t81299 + ({ double t81298 = d_44231; (t81298 * d_44231); })); }); (t81300 / (2.0 * d_44231)); }); double h4_44234 = (std::sqrt(Jmax(0.0, ((num(l1_44226) * num(l1_44226)) - (a2_44233 * a2_44233)))) * num(side8_44228));
(void)({ Value t81304 = G.J3_5055; ({ const Value t81303 = add(ax2_44222, Value(({ double t81302 = ({ double t81301 = (dx_44229 * a2_44233); (t81301 - (dy_44230 * h4_44234)); }); (t81302 / d_44231); }))); put(t81304, Value(0.0), t81303); t81303; }); });
(void)({ Value t81308 = G.J3_5055; ({ const Value t81307 = add(ay2_44223, Value(({ double t81306 = ({ double t81305 = (dy_44230 * a2_44233); (t81305 + (dx_44229 * h4_44234)); }); (t81306 / d_44231); }))); put(t81308, Value(1.0), t81307); t81307; }); });
(void)({ Value t81310 = G.J3_5055; ({ const Value t81309 = add(ax2_44222, Value(dx_44229)); put(t81310, Value(2.0), t81309); t81309; }); });
(void)({ Value t81312 = G.J3_5055; ({ const Value t81311 = add(ay2_44223, Value(dy_44230)); put(t81312, Value(3.0), t81311); t81311; }); });
return undefined;
}
Value w5351(const Call& c) { (void)c;  return Value(f5351(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 169957
Value w5530(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45394 = c.fn->held_()[0]; const Value r4_45392 = c.fn->held_()[1];  Value i_45396 = c[0]; 
Value k_45397 = ({ const Value t83595[] = {i_45396}; call(G.bodyOf_127, undefined, t83595, uint32_t(1)); });
const Value t83597 = listOf(f5533(({ const Value t83596 = element(G.PAINTS_371, k_45397); truthy(t83596) ? t83596 : G.PLAIN2_376; }), r4_45392, has10_45394)); Value q2_45400 = element(t83597, 0.0); Value d_45401 = element(t83597, 1.0);
if (less(d_45401, Value(G.APART5_5643), 0)) {
{
const Value t83598 = listOf(f5533(G.PLAIN2_376, r4_45392, has10_45394)); Value p_45411 = element(t83598, 0.0); Value e_45412 = element(t83598, 1.0);
if (less(e_45412, d_45401, 1)) {
(void)(q2_45400 = ({ const Value t83599[] = {k_45397, get(p_45411, NM(186), SITE(52241))}; call(G.paintOf_378, undefined, t83599, uint32_t(2)); }));
}
}
}
(void)({ const Value t83600 = has10_45394; ({ const Value t83601[] = {get(q2_45400, NM(186), SITE(52242))}; invoke(t83600, NM(2), SITE(52243), t83601, uint32_t(1)); }); });
return q2_45400;
}
// function 170547
Value w5544(const Call& c) { (void)c;     Value id_45542 = c[0]; 
return Value((!equal(id_45542, TX(3019)) && !equal(id_45542, TX(3025))));
}
// wonder 170949
Value f5585(Value s2_45667, Value c2_45668, Box* stamp3_45441, Box* ours3_45452, Value K2_45428, Box* ch2_45448) { Globals& G = *now_; 
Value D11_45669 = ({ Value t84140 = G.DOOMED_131; element(t84140, get(c2_45668, NM(2145), SITE(52892))); }); bool dead2_45670 = (less(get(c2_45668, NM(2000), SITE(52893)), Value(0.0), 2) || less(get(c2_45668, NM(2007), SITE(52894)), Value(0.0), 2)); Value off3_45671 = (({ Value t84142 = get(c2_45668, NM(143), SITE(52895)); less(t84142, ({ const Value t84141[] = {s2_45667}; call(stamp3_45441->v, undefined, t84141, uint32_t(1)); }), 1); }) ? TX(3163) : (dead2_45670 ? TX(3164) : TX(2)));
return made(SHAPE(859), {TX(637), ({ const Value t84143[] = {get(c2_45668, NM(495), SITE(52896))}; call(ours3_45452->v, undefined, t84143, uint32_t(1)); }), get(c2_45668, NM(495), SITE(52897)), ({ const Value t84144 = K2_45428; ({ const Value t84145[] = {c2_45668}; invoke(t84144, NM(2171), SITE(52898), t84145, uint32_t(1)); }); }), listed({TX(3165)}), (dead2_45670 ? glue({get(D11_45669, NM(2146), SITE(52899)), TX(3166)}) : (truthy(off3_45671) ? TX(3167) : get(D11_45669, NM(219), SITE(52900)))), (truthy(({ const bool t84148 = dead2_45670; t84148 ? Value(t84148) : off3_45671; })) ? null : ({ const Value t84146 = K2_45428; ({ const Value t84147[] = {s2_45667, c2_45668}; invoke(t84146, NM(2181), SITE(52901), t84147, uint32_t(2)); }); })), (truthy(({ const bool t84149 = dead2_45670; t84149 ? Value(t84149) : off3_45671; })) ? null : get(c2_45668, NM(80), SITE(52902))), get(D11_45669, NM(2182), SITE(52903)), listed({listed({TX(2813), ((dead2_45670 && less(get(c2_45668, NM(2000), SITE(52904)), Value(0.0), 2)) ? TX(3168) : TX(3169))}), listed({TX(2831), (less(get(c2_45668, NM(2007), SITE(52905)), Value(0.0), 2) ? TX(3170) : TX(3171))}), listed({TX(3172), TX(305)})}), listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3173), listed({TX(3061), get(c2_45668, NM(80), SITE(52906))}), TX(3174), off3_45671}), ({ const Value t84150[] = {TX(3175), listed({TX(3009), get(c2_45668, NM(80), SITE(52907))}), made(SHAPE(860), {Value(200.0), Value(1.0), off3_45671})}; call(ch2_45448->v, undefined, t84150, uint32_t(3)); }), ({ const Value t84151[] = {TX(3176), listed({TX(3177), get(c2_45668, NM(80), SITE(52908))}), made(SHAPE(858), {TX(3178), off3_45671})}; call(ch2_45448->v, undefined, t84151, uint32_t(3)); })})}), made(SHAPE(848), {TX(3179), TX(3180), Value(array())})})});
}
Value w5585(const Call& c) { (void)c; Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_45452 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_45428 = c.fn->held_()[2]; Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5585(c[0], c[1], stamp3_45441, ours3_45452, K2_45428, ch2_45448)); }
// function 172058
Value w5676(const Call& c) { (void)c;   const Value l_45918 = c.fn->held_()[0]; const Value x_45920 = c.fn->held_()[1];  Value k2_45928 = c[0]; 
return ({ const bool t84793 = !truthy(element(element(l_45918, k2_45928), 1.0)); t84793 ? Value(t84793) : ({ const Value t84790 = element(l_45918, k2_45928); const Value t84791 = element(t84790, Value(1.0)); ({ const Value t84792[] = {x_45920}; call(t84791, t84790, t84792, uint32_t(1)); }); }); });
}
// function 174471
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46610 = c.fn->held_()[0];  Value id_46625 = c[0]; 
return Value((!truthy(({ const Value t86973[] = {id_46625}; call(G.isRival_5823, undefined, t86973, uint32_t(1)); })) || ({ Value t86975 = get(element(get(s2_46610, NM(2165), SITE(55485)), id_46625), NM(143), SITE(55486)); less(t86975, ({ const Value t86974[] = {s2_46610}; call(G.stamp2_5819, undefined, t86974, uint32_t(1)); }), 2); })));
}
// function 174521
Value w5888(const Call& c) { (void)c;   const Value e_46645 = c.fn->held_()[0];  Value k3_46654 = c[0]; 
return Value(({ Value t87034 = ({ Value t87033 = get(e_46645, NM(2333), SITE(55546)); element(t87033, double(i32(num(k3_46654)) ^ i32(1.0))); }); !equal(t87034, get(e_46645, NM(2332), SITE(55547))); }));
}
// at 177385
Value w6113(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47474 = c.fn->held_()[0]; const Value c2_47471 = c.fn->held_()[1]; const Value mx_47476 = c.fn->held_()[2]; const Value G22_47473 = c.fn->held_()[3]; const bool clu_47475 = truthy(c.fn->held_()[4]);  Value t_47477 = c[0]; 
if ((less(t_47477, Value(1.15), 0) || less(t_47477, Value(3.75), 1))) {
{
Value pull2_47479 = ({ const Value t89649[] = {t_47477, Value((less(t_47477, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6026, undefined, t89649, uint32_t(2)); });
return made(SHAPE(1008), {Value(array()), null, made(SHAPE(1009), {pull2_47479}), listed({({ const Value t89650[] = {add(X_47474, Value(0.3)), t_47477, pull2_47479}; call(G.soles_6046, undefined, t89650, uint32_t(3)); })})});
}
}
Value m3_47478 = made(SHAPE(1010), {get(c2_47471, NM(425), SITE(57880)), mx_47476, Value((-1.0)), t_47477, TX(4242)});
(void)({ double t89651 = (num(mx_47476) - 0.42); double t89652 = (0.72 + (0.02 * std::sin((num(t_47477) * 3.0)))); f6104(m3_47478, Value(t89651), Value(t89652), made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_47478}), listed({Value(function(w6114, "", 1, {X_47474, G22_47473, mx_47476, Value(clu_47475), t_47477}, 2))})});
}
// function 177399
Value w6117(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47475 = truthy(c.fn->held_()[0]); const Value t_47477 = c.fn->held_()[1];  Value p2_47483 = c[0]; 
return (clu_47475 ? ({ const Value t89664[] = {p2_47483, made(SHAPE(1006), {Value(less(t_47477, Value(2.5), 1))})}; call(G.clutch_2427, undefined, t89664, uint32_t(2)); }) : ({ const Value t89665[] = {p2_47483}; call(G.gears_2464, undefined, t89665, uint32_t(1)); }));
}
// function 177430
Value w6127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47520 = c[0]; 
return ({ const Value t89732[] = {p2_47520}; call(G.silencer_2429, undefined, t89732, uint32_t(1)); });
}
// function 180083
Value w6337(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48198 = c.fn->held_()[0];  Value p2_48201 = c[0]; 
if (equal(n3_48198, Value(0.0))) {
{
(void)({ const Value t91753 = p2_48201; ({ const Value t91754[] = {({ const Value t91755 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91756[] = {Value(function(w6338, "", 1, {}, 2))}; invoke(t91755, NM(16), SITE(58983), t91756, uint32_t(1)); }); }), TX(1864), G.INK14_6190, Value(0.003)}; invoke(t91753, NM(124), SITE(58984), t91754, uint32_t(4)); }); });
}
}
if (equal(n3_48198, Value(1.0))) {
{
(void)({ const Value t91757 = p2_48201; ({ const Value t91758[] = {Value(0.0), Value(0.0), Value(0.015), TX(1839), G.INK14_6190, Value(0.003)}; invoke(t91757, NM(171), SITE(58985), t91758, uint32_t(6)); }); });
(void)({ const Value t91759 = p2_48201; ({ const Value t91760[] = {({ const Value t91761 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91762[] = {Value(function(w6339, "", 1, {}, 2))}; invoke(t91761, NM(16), SITE(58986), t91762, uint32_t(1)); }); }), TX(4653), Value(0.0)}; invoke(t91759, NM(124), SITE(58987), t91760, uint32_t(3)); }); });
}
}
if (equal(n3_48198, Value(2.0))) {
{
(void)({ const Value t91763 = p2_48201; ({ const Value t91764[] = {Value(0.0), Value(0.0), Value(0.015), TX(1863), G.INK14_6190, Value(0.003)}; invoke(t91763, NM(171), SITE(58988), t91764, uint32_t(6)); }); });
(void)({ const Value t91765 = p2_48201; ({ const Value t91766[] = {Value(0.0), Value(0.0), Value(function(w6340, "", 1, {}, 2)), Value(0.5)}; invoke(t91765, NM(664), SITE(58989), t91766, uint32_t(4)); }); });
}
}
if (equal(n3_48198, Value(3.0))) {
{
(void)({ const Value t91767 = p2_48201; ({ const Value t91768[] = {Value(0.0), Value(0.0), Value(0.009), TX(4654), G.INK14_6190, Value(0.003)}; invoke(t91767, NM(171), SITE(58990), t91768, uint32_t(6)); }); });
for (Walk t91769(listed({Value((-1.0)), Value(1.0)})); t91769.next();) { Value d_48205 = t91769.now();
(void)({ const Value t91770 = p2_48201; ({ const Value t91771[] = {Value((num(d_48205) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4655), G.INK14_6190, Value(0.003)}; invoke(t91770, NM(549), SITE(58991), t91771, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 181127
Value w6505(const Call& c) { (void)c;   const Value v_48690 = c.fn->held_()[0]; const Value z_48697 = c.fn->held_()[1]; const Value y_48698 = c.fn->held_()[2]; const Value d_48687 = c.fn->held_()[3]; const double c22_48695 = num(c.fn->held_()[4]); const Value G22_48689 = c.fn->held_()[5]; const Value m3_48692 = c.fn->held_()[6]; const Value X_48693 = c.fn->held_()[7];  Value t_48700 = c[0]; 
Value run9_48701 = ({ const Value t92754 = v_48690; !truthy(t92754) ? t92754 : Value(less(t_48700, Value(9.1), 1)); }); Value a2_48702 = ({ const Value t92755 = z_48697; ({ const Value t92756[] = {t_48700}; invoke(t92755, NM(81), SITE(59611), t92756, uint32_t(1)); }); }); Value b_48703 = ({ const Value t92757 = y_48698; ({ const Value t92758[] = {t_48700}; invoke(t92757, NM(81), SITE(59612), t92758, uint32_t(1)); }); });
if ((equal(get(d_48687, NM(152), SITE(59613)), TX(766)) && less(t_48700, Value(c22_48695), 1))) {
(void)({ const Value t92759 = TX(1122); set(a2_48702, NM(361), t92759, SITE(59614)); t92759; });
(void)({ const Value t92760 = made(SHAPE(160), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_48702, NM(876), t92760, SITE(59615)); t92760; });
}
return made(SHAPE(1091), {made(SHAPE(1092), {Value((truthy(run9_48701) ? (0.013 * std::sin((num(t_48700) * 41.0))) : 0.0)), run9_48701, Value(0.0), Value((truthy(v_48690) ? 0.0 : (-0.012)))}), listed({a2_48702, b_48703}), listed({Value(function(w6506, "", 1, {d_48687, G22_48689, v_48690, m3_48692, t_48700, run9_48701, Value(c22_48695), X_48693}, 2))}), Value(function(w6512, "fx", 2, {run9_48701, G22_48689, t_48700}, 2))});
}
// function 181130
Value w6506(const Call& c) { (void)c;   const Value d_48687 = c.fn->held_()[0]; const Value G22_48689 = c.fn->held_()[1]; const Value v_48690 = c.fn->held_()[2]; const Value m3_48692 = c.fn->held_()[3]; const Value t_48700 = c.fn->held_()[4]; const Value run9_48701 = c.fn->held_()[5]; const double c22_48695 = num(c.fn->held_()[6]); const Value X_48693 = c.fn->held_()[7];  Value p_48704 = c[0]; 
if (equal(get(d_48687, NM(152), SITE(59616)), TX(2747))) {
(void)({ const Value t92761 = p_48704; ({ const Value t92762[] = {Value((num(get(G22_48689, NM(394), SITE(59617))) - 0.32)), Value(0.0), Value(function(w6507, "", 1, {}, 2))}; invoke(t92761, NM(664), SITE(59618), t92762, uint32_t(3)); }); });
}
if (truthy(v_48690)) {
{
(void)({ const Value t92763 = p_48704; ({ const Value t92764[] = {element(m3_48692, 0.0), element(m3_48692, 1.0), Value(function(w6508, "", 1, {}, 2)), Value(({ double t92765 = (0.05 * std::sin((num(t_48700) * 1.7))); (t92765 + (truthy(run9_48701) ? (0.04 * std::sin((num(t_48700) * 41.0))) : 0.0)); }))}; invoke(t92763, NM(664), SITE(59619), t92764, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48687, NM(152), SITE(59620)), TX(4698))) {
(void)({ const Value t92766 = p_48704; ({ const Value t92767[] = {Value((num(get(G22_48689, NM(186), SITE(59621))) - 0.02)), Value(0.92), Value(function(w6509, "", 1, {}, 2))}; invoke(t92766, NM(664), SITE(59622), t92767, uint32_t(3)); }); });
} else {
{
(void)({ const Value t92768 = p_48704; ({ const Value t92769[] = {Value((num(get(G22_48689, NM(186), SITE(59623))) - 0.02)), Value(0.9), Value(function(w6510, "", 1, {}, 2))}; invoke(t92768, NM(664), SITE(59624), t92769, uint32_t(3)); }); });
if (less(t_48700, Value(c22_48695), 1)) {
(void)({ const Value t92770 = p_48704; ({ const Value t92771[] = {Value((num(add(X_48693, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6511, "", 1, {}, 2))}; invoke(t92770, NM(664), SITE(59625), t92771, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t92772 = p_48704; ({ const Value t92773[] = {listed({listed({Value((num(get(G22_48689, NM(166), SITE(59626))) - 0.02)), Value(0.52)}), listed({Value((num(get(G22_48689, NM(166), SITE(59627))) - 0.1)), Value(0.6)}), listed({Value((num(get(G22_48689, NM(166), SITE(59628))) - 0.16)), Value(0.56)})}), TX(4755), Value(0.0)}; invoke(t92772, NM(124), SITE(59629), t92773, uint32_t(3)); }); });
return undefined;
}
// function 181464
Value w6567(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48973 = c.fn->held_()[0];  Value p3_48983 = c[0]; 
return ({ const Value t93297[] = {p3_48983, made(SHAPE(1013), {Value(less(t_48973, Value(1.0), 1))})}; call(G.pan2_2462, undefined, t93297, uint32_t(2)); });
}
// function 184347
Value w6708(const Call& c) { (void)c;   const Value said2_49560 = c.fn->held_()[0]; const Value d_49558 = c.fn->held_()[1];  const Value t94346 = listOf(c[0]); Value t_49561 = element(t94346, 0.0); Value w_49562 = element(t94346, 1.0); Value when2_49563 = element(t94346, 2.0); 
return listed({t_49561, w_49562, ({ Value t94347 = get(d_49558, NM(1455), SITE(60676)); f6643(said2_49560, w_49562, when2_49563, t94347, Value(function(w6709, "", 0, {}, 2))); })});
}
// at 184399
Value w6730(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49649 = num(c.fn->held_()[0]); const Value d_49644 = c.fn->held_()[1];  Value t_49650 = c[0]; 
return made(SHAPE(1181), {Value(1.0), Value(array()), made(SHAPE(1175), {(less(t_49650, Value(run9_49649), 0) ? ({ const Value t94433[] = {Value(({ Value t94434 = get(d_49644, NM(2089), SITE(60727)); (num(t94434) * Jmin(1.0, (num(t_49650) / run9_49649))); }))}; call(G.sec6_6369, undefined, t94433, uint32_t(1)); }) : (truthy(({ const Value t94436[] = {Value(Jmod((num(t_49650) - run9_49649), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6362, undefined, t94436, uint32_t(3)); })) ? TX(2) : ({ const Value t94435[] = {get(d_49644, NM(2089), SITE(60728))}; call(G.sec6_6369, undefined, t94435, uint32_t(1)); }))), Value((less(t_49650, Value(run9_49649), 1) ? 1.0 : 0.0))})});
}
// function 184717
Value w6754(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49729 = c.fn->held_()[0]; const Value s2_49730 = c.fn->held_()[1]; const Value n3_49731 = c.fn->held_()[2];   
return f6697(a2_49729, s2_49730, n3_49731, G.coatOf2_5795);
}
// hints 196765
Value f6890() { Globals& G = *now_; 
(void)f6889();
(void)({ const Value t96473 = get(G.body2_6733, NM(18), SITE(62750)); ({ const Value t96474[] = {TX(5213), Value(!!truthy(get(G.pad2_7148, NM(220), SITE(62751))))}; invoke(t96473, NM(19), SITE(62752), t96474, uint32_t(2)); }); });
for (Walk t96475(listed({listed({TX(5214), TX(286)}), listed({TX(5104), TX(5113)}), listed({TX(5105), TX(5215)}), listed({TX(5216), TX(5040)}), listed({TX(5195), TX(54)}), listed({TX(5184), (equal(get(G.S43_6759, NM(1221), SITE(62757)), TX(3061)) ? (truthy(get(get(G.pad2_7148, NM(16), SITE(62753)), NM(2609), SITE(62754))) ? TX(5217) : TX(5218)) : (truthy(get(get(G.pad2_7148, NM(16), SITE(62755)), NM(2533), SITE(62756))) ? TX(5219) : TX(5040)))}), listed({TX(5220), TX(4926)}), listed({TX(5221), TX(4877)}), listed({TX(5222), TX(774)}), listed({TX(5223), TX(1781)}), listed({TX(5224), TX(5225)}), listed({TX(5164), TX(644)}), listed({TX(5226), TX(1138)}), listed({TX(5227), TX(5166)}), listed({TX(5228), TX(5167)}), listed({TX(5157), TX(178)})})); t96475.next();) { const Value t96476 = listOf(t96475.now()); Value q2_50222 = element(t96476, 0.0); Value a2_50223 = element(t96476, 1.0);
{
Value n3_50224 = (truthy(get(G.pad2_7148, NM(220), SITE(62760))) ? ({ const Value t96477 = G.pad2_7148; ({ const Value t96478[] = {element(({ const Value t96479[] = {element(get(G.pad2_7148, NM(16), SITE(62758)), a2_50223)}; call(G.codes_5582, undefined, t96479, uint32_t(1)); }), 0.0)}; invoke(t96477, NM(91), SITE(62759), t96478, uint32_t(1)); }); }) : TX(2));
Value s2_50225 = ({ const Value t96480 = n3_50224; ({ const Value t96481[] = {regex(TX(5229), ""), TX(5230)}; invoke(t96480, NM(1654), SITE(62761), t96481, uint32_t(2)); }); });
{
Value m3_50228 = (equal(q2_50222, TX(5231)) ? TX(2) : n3_50224);
(void)({ const Value t96483 = get(({ const Value t96482[] = {q2_50222}; call(G.__6732, undefined, t96482, uint32_t(1)); }), NM(18), SITE(62762)); ({ const Value t96484[] = {TX(5232), Value(!!truthy(m3_50228))}; invoke(t96483, NM(19), SITE(62763), t96484, uint32_t(2)); }); });
}
bool small11_50226 = (equal(q2_50222, TX(5222)) || equal(q2_50222, TX(5223))); Value w_50227 = (small11_50226 ? ({ const Value t96485 = s2_50225; ({ const Value t96486[] = {regex(TX(5233), "")}; invoke(t96485, NM(309), SITE(62764), t96486, uint32_t(1)); }); }) : null);
if (equal(q2_50222, TX(5226))) {
(void)({ const Value t96488 = n3_50224; set(get(({ const Value t96487[] = {TX(5234)}; call(G.__6732, undefined, t96487, uint32_t(1)); }), NM(105), SITE(62765)), NM(969), t96488, SITE(62766)); t96488; });
}
(void)({ Value t96491 = get(({ const Value t96489[] = {q2_50222}; call(G.__6732, undefined, t96489, uint32_t(1)); }), NM(105), SITE(62768)); ({ const Value t96490 = (!small11_50226 ? n3_50224 : (truthy(w_50227) ? element(w_50227, 1.0) : (less(lengthOf(s2_50225, SITE(62767)), Value(4.0), 1) ? TX(2) : s2_50225))); set(t96491, NM(969), t96490, SITE(62769)); t96490; }); });
if (small11_50226) {
{
(void)({ const Value t96493 = get(({ const Value t96492[] = {q2_50222}; call(G.__6732, undefined, t96492, uint32_t(1)); }), NM(18), SITE(62770)); ({ const Value t96494[] = {TX(5235), Value(!!truthy(w_50227))}; invoke(t96493, NM(19), SITE(62771), t96494, uint32_t(2)); }); });
Value b_50229 = ({ const Value t96495[] = {add(q2_50222, TX(5236))}; call(G.__6732, undefined, t96495, uint32_t(1)); }); Value t_50230 = (truthy(w_50227) ? element(w_50227, 2.0) : TX(2));
if (!equal(get(get(b_50229, NM(105), SITE(62772)), NM(4), SITE(62773)), t_50230)) {
{
(void)({ const Value t96496 = t_50230; set(get(b_50229, NM(105), SITE(62774)), NM(4), t96496, SITE(62775)); t96496; });
(void)({ const Value t96498 = (truthy(t_50230) ? ({ const Value t96497[] = {t_50230}; call(G.way3_7035, undefined, t96497, uint32_t(1)); }) : TX(2)); set(b_50229, NM(108), t96498, SITE(62776)); t96498; });
}
}
}
}
}
}
return undefined;
}
// second 840
Value w7043(const Call& c) { Globals& G = *now_; (void)c;     Value x_50687 = c[0]; Value t_50688 = c[1]; Value l_50689 = c[2]; Value e_50690 = c[3]; Value y_50691 = c[4]; Value calm2_50692 = c[5]; Value had_50693 = c[6]; 
return ({ const Value t98415[] = {x_50687, t_50688, add(l_50689, Value(8.0)), Value((num(e_50690) - 8.0)), y_50691, made(SHAPE(1265), {Value(1.0), Value(1.0)}), ({ const Value t98419 = ({ const Value t98417 = ({ const Value t98416 = get(G.HUD_71, NM(271), SITE(64803)); truthy(t98416) ? t98416 : Value(array()); }); ({ const Value t98418[] = {Value(function(w7044, "", 1, {had_50693}, 2))}; invoke(t98417, NM(70), SITE(64804), t98418, uint32_t(1)); }); }); ({ const Value t98420[] = {Value(function(w7045, "", 1, {t_50688, calm2_50692}, 2))}; invoke(t98419, NM(16), SITE(64805), t98420, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98415, uint32_t(12)); });
}
// function 840
Value w7045(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50688 = c.fn->held_()[0]; const Value calm2_50692 = c.fn->held_()[1];  Value c2_50695 = c[0]; 
return ({ const Value t98423[] = {c2_50695, t_50688, calm2_50692}; call(G.value_106, undefined, t98423, uint32_t(3)); });
}
// constructor 1314
Value w7117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51053 = c[0]; 
(void)({ const Value t99201 = ({ const Value t99200[] = {el2_51053}; construct(G.Surface_53, t99200, uint32_t(1)); }); set(self, NM(103), t99201, SITE(65530)); t99201; });
(void)({ const double t99202 = 60.0; set(self, NM(13), Value(t99202), SITE(65531)); t99202; });
(void)({ const Value t99203 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99203, SITE(65532)); t99203; });
return self;
}
// function 1428
Value w7138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51128 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51097 = c.fn->held_()[1]; const double y02_51129 = num(c.fn->held_()[2]); const double H7_51096 = num(c.fn->held_()[3]); Box* on14_51130 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51092 = c.fn->held_()[5];  Value q2_51131 = c[0]; Value n3_51132 = c[1]; 
if (!less(n3_51132, Value(3.0), 1)) {
return undefined;
}
Value v_51133 = (truthy(k_51128->v) ? Value(({ double t99394 = ((num(q2_51131) * 30000.0) / M_PI); (t99394 / (num(n3_51132) * 100.0)); })) : q2_51131); Value p_51134 = listed({({ const Value t99395[] = {Value((num(n3_51132) * 100.0))}; call(X_51097, undefined, t99395, uint32_t(1)); }), Value((y02_51129 - (num(({ const Value t99396[] = {Value((num(v_51133) / num(({ Value t99397 = get(self, NM(13), SITE(65695)); element(t99397, k_51128->v); }))))}; call(G.clamp_34, undefined, t99396, uint32_t(1)); })) * (H7_51096 - 20.0))))});
if (truthy(on14_51130->v)) { (void)({ const Value t99398 = x_51092; ({ Arr* t99399 = array(1); spread(t99399, p_51134); const Value t99399r = invoke(t99398, NM(276), SITE(65696), t99399->a, uint32_t(t99399->n)); keep(t99399); t99399r; }); });
 } else { (void)({ const Value t99400 = x_51092; ({ Arr* t99401 = array(1); spread(t99401, p_51134); const Value t99401r = invoke(t99400, NM(326), SITE(65697), t99401->a, uint32_t(t99401->n)); keep(t99401); t99401r; }); });
 }
(void)(on14_51130->v = Value(true));
return undefined;
}
// back 1999
Value w7194(const Call& c) { (void)c;   const Value TAU90_51178 = c.fn->held_()[0];  Value p_51473 = c[0]; Value S44_51474 = c[1]; Value D11_51475 = c[2]; 
Value x_51476 = get(p_51473, NM(7), SITE(66172)); Value W9_51477 = TX(2780);
(void)({ const Value t100184 = p_51473; ({ const Value t100185[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t100186 = p_51473; ({ const Value t100187[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5706), TX(5707), TX(5708)}; invoke(t100186, NM(335), SITE(66173), t100187, uint32_t(7)); }); }), TX(5709), Value(1.4)}; invoke(t100184, NM(581), SITE(66174), t100185, uint32_t(5)); }); });
(void)({ const Value t100188 = p_51473; ({ const Value t100189[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5710), TX(5711), Value(1.0)}; invoke(t100188, NM(581), SITE(66175), t100189, uint32_t(5)); }); });
for (Walk t100190(listed({Value((-1.0)), Value(1.0)})); t100190.next();) { Value m3_51478 = t100190.now();
{
(void)({ const Value t100191 = p_51473; ({ const Value t100192[] = {Value(((num(m3_51478) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5712), TX(5713), Value(1.0)}; invoke(t100191, NM(476), SITE(66176), t100192, uint32_t(8)); }); });
{ double i_51479 = 0.0;
for (; (i_51479 < 3.0); (i_51479 = (i_51479 + 1.0))) {
{
double Y_51480 = ((-30.0) + (i_51479 * 37.0));
(void)({ const Value t100194 = p_51473; ({ const Value t100195[] = {Value(((num(m3_51478) * 141.0) - 6.0)), Value((Y_51480 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t100196 = p_51473; ({ const Value t100197[] = {Value(((num(m3_51478) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_51478) * 141.0) + 6.0)), Value(0.0), TX(5714), TX(5715), TX(4534)}; invoke(t100196, NM(335), SITE(66177), t100197, uint32_t(7)); }); }), TX(5716), Value(0.8)}; invoke(t100194, NM(476), SITE(66178), t100195, uint32_t(8)); }); });
(void)({ const Value t100198 = p_51473; ({ const Value t100199[] = {Value((num(m3_51478) * 141.0)), Value(Y_51480), Value(5.4), TX(676)}; invoke(t100198, NM(349), SITE(66179), t100199, uint32_t(4)); }); });
(void)({ const Value t100200 = p_51473; ({ const Value t100201[] = {Value((num(m3_51478) * 141.0)), Value(Y_51480), Value(4.6), Value(1.0), TX(5717)}; invoke(t100200, NM(48), SITE(66180), t100201, uint32_t(5)); }); });
(void)({ const Value t100202 = p_51473; ({ const Value t100203[] = {TX(5715), Value(1.1), Value((num(m3_51478) * 141.0)), Value(Y_51480), Value(((num(m3_51478) * 141.0) + 2.0)), Value((Y_51480 - 3.6))}; invoke(t100202, NM(49), SITE(66181), t100203, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t100204 = p_51473; ({ const Value t100205[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(676)}; invoke(t100204, NM(349), SITE(66182), t100205, uint32_t(4)); }); });
{ double i_51481 = 0.0;
for (; (i_51481 < 150.0); (i_51481 = (i_51481 + 1.0))) {
{
double a2_51482 = ((i_51481 * num(TAU90_51178)) / 150.0); double c2_51483 = std::cos(a2_51482); double s2_51484 = std::sin(a2_51482);
(void)({ const Value t100207 = p_51473; ({ const Value t100208[] = {(truthy(Jmod(i_51481, 2.0)) ? TX(5718) : TX(5681)), Value(1.6), Value((c2_51483 * 92.0)), Value(((-2.0) + (s2_51484 * 92.0))), Value((c2_51483 * 96.4)), Value(((-2.0) + (s2_51484 * 96.4)))}; invoke(t100207, NM(49), SITE(66183), t100208, uint32_t(6)); }); });
}
} }
(void)({ const Value t100209 = p_51473; ({ const Value t100210[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5719)}; invoke(t100209, NM(48), SITE(66184), t100210, uint32_t(5)); }); });
(void)({ const Value t100211 = p_51473; ({ const Value t100212[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_51476, NM(44), SITE(66186))) ? ({ const Value t100213 = p_51473; ({ const Value t100214[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5523), TX(5720)}; invoke(t100213, NM(335), SITE(66185), t100214, uint32_t(6)); }); }) : TX(5721))}; invoke(t100211, NM(349), SITE(66187), t100212, uint32_t(4)); }); });
(void)({ const Value t100215 = p_51473; ({ const Value t100216[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(834), TX(5722)}; invoke(t100215, NM(914), SITE(66188), t100216, uint32_t(5)); }); });
(void)({ const Value t100217 = p_51473; ({ const Value t100218[] = {S44_51474, get(S44_51474, NM(24), SITE(66189)), get(S44_51474, NM(130), SITE(66190)), Value(78.0), Value(3.4), TX(5723)}; invoke(t100217, NM(1112), SITE(66191), t100218, uint32_t(6)); }); });
(void)({ const Value t100219 = p_51473; ({ const Value t100220[] = {S44_51474, Value(79.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51477, TX(5724), W9_51477}), TX(5725)})}; invoke(t100219, NM(2732), SITE(66192), t100220, uint32_t(3)); }); });
(void)({ const Value t100221 = p_51473; ({ const Value t100222[] = {S44_51474, Value(60.0), Value(10.6), W9_51477, made(SHAPE(1312), {made(SHAPE(1269), {Value(0.8), Value(0.17), Value(0.35)}), TX(5645), Value(1000.0)})}; invoke(t100221, NM(2733), SITE(66193), t100222, uint32_t(5)); }); });
(void)({ const Value t100223 = p_51473; ({ const Value t100224[] = {TX(5528), Value(0.0), Value(21.0), Value(8.0), TX(5726), made(SHAPE(1313), {Value(700.0)})}; invoke(t100223, NM(440), SITE(66194), t100224, uint32_t(6)); }); });
(void)({ const Value t100225 = p_51473; ({ const Value t100226[] = {add(TX(5530), get(S44_51474, NM(2734), SITE(66195))), Value(0.0), Value(30.0), Value(6.6), TX(5724), made(SHAPE(185), {Value(5.4)})}; invoke(t100225, NM(440), SITE(66196), t100226, uint32_t(6)); }); });
return undefined;
}
// function 2030
Value w7196(const Call& c) { (void)c;   const Value p_51485 = c.fn->held_()[0]; const Value dim15_51491 = c.fn->held_()[1]; const Value W9_51490 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3];  const Value t100258 = listOf(c[0]); Value n3_51492 = element(t100258, 0.0); Value s2_51493 = element(t100258, 1.0); Value f3_51494 = element(t100258, 2.0); Value i_51495 = c[1]; 
double y_51496 = ((-35.0) + (num(i_51495) * 34.0));
bool low9_51497 = less(get(p_51485, NM(152), SITE(66217)), Value(0.82), 0);
(void)({ const Value t100259 = p_51485; ({ const Value t100260[] = {n3_51492, Value((-131.0)), Value((low9_51497 ? (y_51496 + 6.0) : (y_51496 - 1.0))), Value((low9_51497 ? 9.0 : 7.0)), dim15_51491, made(SHAPE(1316), {TX(13), Value(30.0), Value(9.0)})}; invoke(t100259, NM(440), SITE(66218), t100260, uint32_t(6)); }); });
if (!low9_51497) {
(void)({ const Value t100261 = p_51485; ({ const Value t100262[] = {s2_51493, Value((-131.0)), Value((y_51496 + 11.0)), Value(10.0), W9_51490, made(SHAPE(1317), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t100261, NM(39), SITE(66219), t100262, uint32_t(6)); }); });
}
(void)({ const Value t100263 = p_51485; ({ const Value t100264[] = {Value((-131.0)), Value((y_51496 + 19.0)), Value(32.0), Value(2.2), TX(5733)}; invoke(t100263, NM(120), SITE(66220), t100264, uint32_t(5)); }); });
(void)({ const Value t100265 = p_51485; ({ const Value t100266[] = {Value((-131.0)), Value((y_51496 + 19.0)), Value((32.0 * num(({ const Value t100267[] = {f3_51494}; call(clamp64_51170, undefined, t100267, uint32_t(1)); })))), Value(2.2), ((equal(n3_51492, TX(5487)) ? less(f3_51494, Value(0.12), 0) : less(f3_51494, Value(0.92), 1)) ? TX(5725) : W9_51490)}; invoke(t100265, NM(120), SITE(66221), t100266, uint32_t(5)); }); });
return undefined;
}
// live 2422
Value w7223(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51174 = c.fn->held_()[0]; const Value water5_51173 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value clamp64_51170 = c.fn->held_()[3]; const Value SANS3_51182 = c.fn->held_()[4]; const Value SOFT11_51186 = c.fn->held_()[5]; const Value TOP17_51190 = c.fn->held_()[6]; const Value bodyOf3_51180 = c.fn->held_()[7]; const Value U2_51179 = c.fn->held_()[8];  Value p_51696 = c[0]; Value S44_51697 = c[1]; Value D11_51698 = c[2]; Value v_51699 = c[3]; 
Value t_51700 = get(v_51699, NM(174), SITE(66524)); Value N8_51701 = TX(5839); Value hub2_51702 = TX(1913);
(void)({ const Value t100784 = listed({({ const Value t100782[] = {t_51700, D11_51698}; call(fuel2_51174, undefined, t100782, uint32_t(2)); }), ({ const Value t100783[] = {t_51700}; call(water5_51173, undefined, t100783, uint32_t(1)); })}); ({ const Value t100785[] = {Value(function(w7224, "", 2, {p_51696, clk2_51168, clamp64_51170, N8_51701, hub2_51702, self}, 2))}; invoke(t100784, NM(21), SITE(66525), t100785, uint32_t(1)); }); });
(void)({ const Value t100791 = listed({listed({TX(5829), ({ const Value t100786 = get(v_51699, NM(220), SITE(66526)); !truthy(t100786) ? t100786 : Value(!truthy(get(t_51700, NM(2531), SITE(66527)))); })}), listed({TX(5829), ({ const Value t100789 = ({ const Value t100787 = get(v_51699, NM(220), SITE(66528)); !truthy(t100787) ? t100787 : get(t_51700, NM(2531), SITE(66529)); }); !truthy(t100789) ? t100789 : Value(less(({ const Value t100788 = get(t_51700, NM(2694), SITE(66530)); truthy(t100788) ? t100788 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5553), ({ const Value t100790 = get(v_51699, NM(220), SITE(66531)); !truthy(t100790) ? t100790 : Value(!!truthy(get(t_51700, NM(2695), SITE(66532)))); })}), listed({TX(5829), Value(!!truthy(get(t_51700, NM(1512), SITE(66533))))})}); ({ const Value t100792[] = {Value(function(w7225, "", 2, {p_51696}, 2))}; invoke(t100791, NM(21), SITE(66534), t100792, uint32_t(1)); }); });
(void)f7147(p_51696, get(v_51699, NM(1110), SITE(66535)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51186);
(void)({ const Value t100793 = p_51696; ({ const Value t100794[] = {get(v_51699, NM(38), SITE(66536)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t100795 = v_51699; ({ const Value t100796[] = {TX(5832), TX(5840)}; invoke(t100795, NM(190), SITE(66537), t100796, uint32_t(2)); }); }), ({ Obj* t100797 = object(2); copyInto(t100797, SANS3_51182); t100797->put(NM(1960), Value(14.0)); Value{t100797}; })}; invoke(t100793, NM(2731), SITE(66538), t100794, uint32_t(6)); }); });
for (Walk t100798(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t100800[] = {Value(((-128.0) + (256.0 * num(f7152(v_51699, f7148(D11_51698, TOP17_51190, bodyOf3_51180), clamp64_51170, U2_51179)))))}; call(clk2_51168, undefined, t100800, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t100801 = p_51696; ({ const Value t100802[] = {S44_51697, get(v_51699, NM(0), SITE(66539))}; invoke(t100801, NM(1502), SITE(66540), t100802, uint32_t(2)); }); })})})); t100798.next();) { const Value t100799 = listOf(t100798.now()); Value X_51710 = element(t100799, 0.0); Value y_51711 = element(t100799, 1.0); Value L5_51712 = element(t100799, 2.0); Value w_51713 = element(t100799, 3.0);
{
(void)({ const Value t100803 = p_51696; ({ const Value t100804[] = {X_51710, y_51711, w_51713, TX(5562), L5_51712, Value(3.0), N8_51701, Value(0.0)}; invoke(t100803, NM(1512), SITE(66541), t100804, uint32_t(8)); }); });
(void)({ const Value t100805 = p_51696; ({ const Value t100806[] = {X_51710, y_51711, Value(9.0), hub2_51702}; invoke(t100805, NM(349), SITE(66542), t100806, uint32_t(4)); }); });
(void)({ const Value t100807 = p_51696; ({ const Value t100808[] = {X_51710, y_51711, Value(9.0), Value(0.9), TX(5841)}; invoke(t100807, NM(48), SITE(66543), t100808, uint32_t(5)); }); });
}
}
return undefined;
}
// star 4548
Value w7366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52584 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52697 = box(c[0]); Value px3_52698 = c[1]; Value py2_52699 = c[2]; Value h4_52700 = c[3]; Value on14_52701 = c[4]; Value ghost2_52702 = c[5]; Value t103080 = c[6]; if (t103080.undef()) t103080 = Value(object()); Value o_52703 = t103080; 
if (truthy(({ const Value t103082 = get(self, NM(484), SITE(67880)); !truthy(t103082) ? t103082 : ({ const Value t103081[] = {on14_52701}; call(G.bright_150, undefined, t103081, uint32_t(1)); }); }))) {
(void)({ const Value t103083 = get(self, NM(484), SITE(67881)); ({ const Value t103084[] = {Value(function(w7367, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52697), 0), px3_52698, py2_52699, h4_52700, on14_52701, o_52703, self}, 2))}; invoke(t103083, NM(2), SITE(67882), t103084, uint32_t(1)); }); });
}
Value x_52704 = get(self, NM(7), SITE(67883)); Value n3_52705 = ({ const Value t103085 = get(o_52703, NM(1735), SITE(67884)); truthy(t103085) ? t103085 : Value(0.0); });
(void)(s2_52697->v = Value(toStr(s2_52697->v)));
if (truthy(n3_52705)) {
(void)(s2_52697->v = ({ const Value t103086 = s2_52697->v; ({ const Value t103087[] = {n3_52705, TX(67)}; invoke(t103086, NM(1194), SITE(67885), t103087, uint32_t(2)); }); }));
}
double w_52706 = (num(h4_52700) * 0.58); double g_52707 = (num(h4_52700) * 0.24); double th2_52708 = (num(h4_52700) * 0.095); double W9_52709 = ((num(lengthOf(s2_52697->v, SITE(67886))) * (w_52706 + g_52707)) - g_52707); double sl_52710 = 0.12;
(void)({ const Value t103088 = x_52704; invoke(t103088, NM(35), SITE(67887), nullptr, uint32_t(0)); });
(void)({ const Value t103089 = x_52704; ({ const Value t103090[] = {px3_52698, py2_52699}; invoke(t103089, NM(187), SITE(67888), t103090, uint32_t(2)); }); });
if (truthy(get(o_52703, NM(1960), SITE(67889)))) {
(void)({ const Value t103091 = x_52704; ({ const Value t103092[] = {Value(Jmin(1.0, ({ Value t103093 = get(o_52703, NM(1960), SITE(67890)); (num(t103093) / (W9_52709 + (num(h4_52700) * sl_52710))); }))), Value(1.0)}; invoke(t103091, NM(188), SITE(67891), t103092, uint32_t(2)); }); });
}
(void)({ const Value t103094 = x_52704; ({ const Value t103095[] = {Value(1.0), Value(0.0), Value((-sl_52710)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103094, NM(1528), SITE(67892), t103095, uint32_t(6)); }); });
(void)({ const double t103096 = th2_52708; set(x_52704, NM(290), Value(t103096), SITE(67893)); t103096; });
(void)({ const Value t103097 = TX(241); set(x_52704, NM(325), t103097, SITE(67894)); t103097; });
for (Walk t103098(listed({Value(0.0), Value(1.0)})); t103098.next();) { Value lit8_52711 = t103098.now();
{
Value col_52712 = (truthy(lit8_52711) ? on14_52701 : ghost2_52702);
if (!truthy(col_52712)) {
continue;
}
(void)({ const Value t103099 = col_52712; set(x_52704, NM(289), t103099, SITE(67895)); t103099; });
(void)({ const Value t103100 = x_52704; invoke(t103100, NM(119), SITE(67896), nullptr, uint32_t(0)); });
double p_52713 = ((-W9_52709) / 2.0);
for (Walk t103101(s2_52697->v); t103101.next();) { Value ch2_52714 = t103101.now();
{
double l_52715 = (p_52713 + (th2_52708 / 2.0)); double r4_52716 = ((p_52713 + w_52706) - (th2_52708 / 2.0)); double m3_52717 = ((l_52715 + r4_52716) / 2.0); double t_52718 = (((-num(h4_52700)) / 2.0) + (th2_52708 / 2.0)); double b_52719 = ((num(h4_52700) / 2.0) - (th2_52708 / 2.0)); double e_52720 = (th2_52708 * 0.7);
(void)f7369(TX(72), (l_52715 + e_52720), t_52718, (r4_52716 - e_52720), t_52718, lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(74), r4_52716, (t_52718 + e_52720), r4_52716, (-e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(76), r4_52716, e_52720, r4_52716, (b_52719 - e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(75), (l_52715 + e_52720), b_52719, (r4_52716 - e_52720), b_52719, lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(6143), l_52715, e_52720, l_52715, (b_52719 - e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(250), l_52715, (t_52718 + e_52720), l_52715, (-e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(199), (l_52715 + e_52720), 0.0, (m3_52717 - (e_52720 * 0.5)), 0.0, lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(199), (m3_52717 + (e_52720 * 0.5)), 0.0, (r4_52716 - e_52720), 0.0, lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(2686), (l_52715 + e_52720), (t_52718 + (e_52720 * 1.4)), (m3_52717 - (e_52720 * 0.6)), (-e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(6144), (m3_52717 + (e_52720 * 0.6)), e_52720, (r4_52716 - e_52720), (b_52719 - (e_52720 * 1.4)), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(247), (r4_52716 - e_52720), (t_52718 + (e_52720 * 1.4)), (m3_52717 + (e_52720 * 0.6)), (-e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(247), (m3_52717 - (e_52720 * 0.6)), e_52720, (l_52715 + e_52720), (b_52719 - (e_52720 * 1.4)), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(247), m3_52717, (t_52718 + e_52720), m3_52717, (-e_52720), lit8_52711, x_52704, ch2_52714);
(void)f7369(TX(247), m3_52717, e_52720, m3_52717, (b_52719 - e_52720), lit8_52711, x_52704, ch2_52714);
(void)(p_52713 = (p_52713 + (w_52706 + g_52707)));
}
}
(void)({ const Value t103102 = x_52704; invoke(t103102, NM(291), SITE(67897), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103104; t103104 = ({ const Value t103105 = _Pen_52584->v; const Value t103106 = get(t103105, NM(742), SITE(67898)); if (t103106.none()) goto L103103; ({ const Value t103107[] = {x_52704, ({ const Value t103108 = s2_52697->v; invoke(t103108, NM(328), SITE(67899), nullptr, uint32_t(0)); }), Value(((W9_52709 / 2.0) - ((num(lengthOf(({ const Value t103109 = s2_52697->v; invoke(t103109, NM(328), SITE(67900), nullptr, uint32_t(0)); }), SITE(67901))) * (w_52706 + g_52707)) - g_52707))), Value(((-num(h4_52700)) / 2.0)), Value(((num(lengthOf(({ const Value t103110 = s2_52697->v; invoke(t103110, NM(328), SITE(67902), nullptr, uint32_t(0)); }), SITE(67903))) * (w_52706 + g_52707)) - g_52707)), h4_52700}; call(t103106, t103105, t103107, uint32_t(6)); }); }); L103103: t103104; });
(void)({ const Value t103111 = x_52704; invoke(t103111, NM(40), SITE(67904), nullptr, uint32_t(0)); });
return undefined;
}
// A 4830
Value w7395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52875 = c[0]; Value v_52876 = c[1]; 
(void)(v_52876 = ({ const Value t103395[] = {v_52876, Value(((-num(get(S44_52875, NM(130), SITE(68093)))) * 0.012)), Value((num(get(S44_52875, NM(130), SITE(68094))) * 1.012))}; call(G.clamp2_136, undefined, t103395, uint32_t(3)); }));
if (truthy(get(S44_52875, NM(708), SITE(68095)))) {
{
Value b_52877 = get(S44_52875, NM(708), SITE(68096));
{ double i_52878 = 1.0;
for (; ({ double t103397 = i_52878; less(Value(t103397), lengthOf(b_52877, SITE(68097)), 0); }); (i_52878 = (i_52878 + 1.0))) {
if ((({ Value t103398 = v_52876; less(t103398, element(element(b_52877, i_52878), 0.0), 2); }) || ({ double t103399 = i_52878; (t103399 == (num(lengthOf(b_52877, SITE(68098))) - 1.0)); }))) {
return ({ const Value t103400[] = {({ Value t103406 = element(element(b_52877, (i_52878 - 1.0)), 1.0); add(t103406, Value(({ double t103405 = ({ double t103403 = ({ Value t103401 = element(element(b_52877, i_52878), 1.0); (num(t103401) - num(element(element(b_52877, (i_52878 - 1.0)), 1.0))); }); (t103403 * ({ Value t103402 = v_52876; (num(t103402) - num(element(element(b_52877, (i_52878 - 1.0)), 0.0))); })); }); (t103405 / ({ Value t103404 = element(element(b_52877, i_52878), 0.0); (num(t103404) - num(element(element(b_52877, (i_52878 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103400, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103407[] = {({ Value t103411 = get(S44_52875, NM(2729), SITE(68099)); add(t103411, Value(({ double t103410 = ({ double t103409 = ({ Value t103408 = get(S44_52875, NM(2730), SITE(68100)); (num(t103408) - num(get(S44_52875, NM(2729), SITE(68101)))); }); (t103409 * num(v_52876)); }); (t103410 / num(get(S44_52875, NM(130), SITE(68102)))); }))); })}; call(G.clk_137, undefined, t103407, uint32_t(1)); });
}
// text 4937
Value w7413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_52986 = c[0]; Value px3_52987 = c[1]; Value py2_52988 = c[2]; Value size2_52989 = c[3]; Value color_52990 = c[4]; Value o_52991 = c[5]; 
(void)({ const Value t103595[] = {s2_52986, px3_52987, py2_52988, size2_52989, ({ const Value t103596 = self; ({ const Value t103597[] = {color_52990}; invoke(t103596, NM(186), SITE(68242), t103597, uint32_t(1)); }); }), o_52991}; call(superGet(HOMECLASS, NM(39), false, self), self, t103595, uint32_t(6)); });
return undefined;
}
// X 5273
Value w7459(const Call& c) { (void)c;     Value f3_53166 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_53166))));
}
// live 5978
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value p_53443 = c[0]; Value S44_53444 = c[1]; Value D11_53445 = c[2]; Value v_53446 = c[3]; 
(void)({ const Value t105166 = p_53443; ({ const Value t105167[] = {get(v_53446, NM(38), SITE(69226)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105168 = v_53446; ({ const Value t105169[] = {TX(6450), TX(6451)}; invoke(t105168, NM(190), SITE(69227), t105169, uint32_t(2)); }); }), TX(6452), made(SHAPE(1299), {Value(52.0)})}; invoke(t105166, NM(1041), SITE(69228), t105167, uint32_t(7)); }); });
(void)({ const Value t105170 = p_53443; ({ const Value t105171[] = {get(v_53446, NM(1110), SITE(69229)), Value(90.0), Value(59.5), Value(18.5), TX(6450), TX(6452), made(SHAPE(1300), {Value(3.0), Value(60.0)})}; invoke(t105170, NM(1041), SITE(69230), t105171, uint32_t(7)); }); });
(void)({ const Value t105172 = p_53443; ({ const Value t105173[] = {get(v_53446, NM(2739), SITE(69231)), Value(90.0), Value(77.0), Value(8.4), TX(6453)}; invoke(t105172, NM(39), SITE(69232), t105173, uint32_t(5)); }); });
(void)({ const Value t105174 = p_53443; ({ const Value t105175[] = {Value(55.0), Value((-52.0)), ({ const Value t105176[] = {Value(((-70.0) + (140.0 * num(({ const Value t105177[] = {({ const Value t105178[] = {get(v_53446, NM(174), SITE(69233))}; call(G.water_156, undefined, t105178, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105177, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105176, uint32_t(1)); }), TX(5562), Value(18.0), Value(2.8), TX(6454), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105174, NM(1512), SITE(69234), t105175, uint32_t(9)); }); });
(void)({ const Value t105179 = p_53443; ({ const Value t105180[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6455)}; invoke(t105179, NM(349), SITE(69235), t105180, uint32_t(4)); }); });
(void)({ const Value t105181 = p_53443; ({ const Value t105182[] = {Value(105.0), Value((-35.0)), ({ const Value t105183[] = {Value(((-70.0) + (140.0 * num(({ const Value t105184[] = {get(v_53446, NM(174), SITE(69236)), D11_53445}; call(G.fuel_157, undefined, t105184, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105183, uint32_t(1)); }), TX(5562), Value(18.0), Value(2.8), TX(6454), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105181, NM(1512), SITE(69237), t105182, uint32_t(9)); }); });
(void)({ const Value t105185 = p_53443; ({ const Value t105186[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6455)}; invoke(t105185, NM(349), SITE(69238), t105186, uint32_t(4)); }); });
(void)({ const Value t105187 = p_53443; ({ const Value t105188[] = {Value((-42.0)), Value(6.0), ({ const Value t105189 = p_53443; ({ const Value t105190[] = {S44_53444, get(v_53446, NM(0), SITE(69239))}; invoke(t105189, NM(1502), SITE(69240), t105190, uint32_t(2)); }); }), TX(5533), Value(80.0), Value(4.8), TX(6454), Value(0.0)}; invoke(t105187, NM(1512), SITE(69241), t105188, uint32_t(8)); }); });
(void)({ const Value t105191 = p_53443; ({ const Value t105192[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6456)}; invoke(t105191, NM(349), SITE(69242), t105192, uint32_t(4)); }); });
(void)({ const Value t105193 = p_53443; ({ const Value t105194[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6457)}; invoke(t105193, NM(48), SITE(69243), t105194, uint32_t(5)); }); });
return undefined;
}
// v 7505
Value w7666(const Call& c) { (void)c;     Value t_54237 = c[0]; 
return ({ const Value t107340 = get(t_54237, NM(2532), SITE(71028)); !t107340.none() ? t107340 : Value(20.0); });
}
// large 8000
Value w7713(const Call& c) { Globals& G = *now_; (void)c;     Value i_54438 = c[0]; 
Value q2_54439 = ({ const Value t107669 = G.mains_226; ({ const Value t107670[] = {i_54438}; invoke(t107669, NM(75), SITE(71294), t107670, uint32_t(1)); }); });
if (!truthy(q2_54439)) {
(void)({ const Value t107671 = G.mains_226; ({ const Value t107672[] = {i_54438, (q2_54439 = ({ const Value t107676 = ({ const Value t107674 = ({ const Value t107673[] = {i_54438}; call(G.norm_225, undefined, t107673, uint32_t(1)); }); ({ const Value t107675[] = {Value(function(w7714, "", 1, {}, 2))}; invoke(t107674, NM(70), SITE(71295), t107675, uint32_t(1)); }); }); ({ const Value t107677[] = {Value(function(w7715, "", 1, {}, 2))}; invoke(t107676, NM(16), SITE(71296), t107677, uint32_t(1)); }); }))}; invoke(t107671, NM(76), SITE(71297), t107672, uint32_t(2)); }); });
}
return q2_54439;
}
// function 8018
Value w7729(const Call& c) { (void)c;   const Value D11_54465 = c.fn->held_()[0];  Value c2_54466 = c[0]; Value j_54467 = c[1]; 
return Value(((((!equal(j_54467, get(D11_54465, NM(1122), SITE(71346))) && !truthy(get(c2_54466, NM(150), SITE(71347)))) && !truthy(get(c2_54466, NM(2175), SITE(71348)))) && (!equal(get(c2_54466, NM(152), SITE(71349)), TX(6756)) || (({ Value t107726 = get(c2_54466, NM(4), SITE(71350)); (num(t107726) * num(get(c2_54466, NM(140), SITE(71351)))); }) < 260.0))) && (equal(get(c2_54466, NM(152), SITE(71352)), TX(6756)) || ({ double t107730 = ({ double t107729 = ({ Value t107727 = get(c2_54466, NM(7), SITE(71353)); (num(t107727) - num(get(D11_54465, NM(7), SITE(71354)))); }); Jhypot(t107729, ({ Value t107728 = get(c2_54466, NM(8), SITE(71355)); (num(t107728) - num(get(D11_54465, NM(8), SITE(71356)))); })); }); (t107730 > (num(get(D11_54465, NM(61), SITE(71357))) * 0.95)); }))));
}
// function 8399
Value w7780(const Call& c) { Globals& G = *now_; (void)c;     const Value t108381 = listOf(c[0]); Value v_54752 = element(t108381, 0.0); 
return listed({v_54752, Value(toStr(Value((Jround((num(({ const Value t108382 = G.U_21; ({ const Value t108383[] = {TX(5386), v_54752}; invoke(t108382, NM(267), SITE(71979), t108383, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 10510
Value w7960(const Call& c) { (void)c;   const Value g_55670 = c.fn->held_()[0];  const Value t110446 = listOf(c[0]); Value c2_55671 = element(t110446, 0.0); Value p_55672 = element(t110446, 1.0); 
return ({ const Value t110447 = g_55670; ({ const Value t110448[] = {p_55672, c2_55671}; invoke(t110447, NM(45), SITE(73682), t110448, uint32_t(2)); }); });
}
// again2 10651
Value w7982(const Call& c) { Globals& G = *now_; (void)c;     Value o_55745 = c[0]; Value others_55746 = c[1]; 
Value l_55747 = ({ const Value t110582[] = {o_55745}; call(G.carried_394, undefined, t110582, uint32_t(1)); });
return ({ const bool t110585 = !!truthy(element(G.RARE_392, l_55747)); !t110585 ? Value(t110585) : ({ const Value t110583 = others_55746; ({ const Value t110584[] = {Value(function(w7983, "", 1, {o_55745, l_55747}, 2))}; invoke(t110583, NM(73), SITE(73743), t110584, uint32_t(1)); }); }); });
}
// function 11065
Value w8030(const Call& c) { (void)c;   const double N8_55966 = num(c.fn->held_()[0]); const Value w_55961 = c.fn->held_()[1]; const Value y_55960 = c.fn->held_()[2]; const Value up6_55962 = c.fn->held_()[3];  Value __55972 = c[0]; Value i_55973 = c[1]; 
return f8029((((num(i_55973) / N8_55966) * 2.0) - 1.0), w_55961, y_55960, up6_55962);
}
// cut3 11321
Value f8068(Value o_56068, Value q2_56063) { Globals& G = *now_; 
double l_56069 = ({ const double t111151 = ({ double t111150 = ({ Value t111148 = element(o_56068, 0.0); (num(t111148) - num(element(q2_56063, 0.0))); }); Jhypot(t111150, ({ Value t111149 = element(o_56068, 1.0); (num(t111149) - num(element(q2_56063, 1.0))); })); }); truthy(t111151) ? t111151 : 1.0; }); double k_56070 = (Jmin(num(({ const Value t111152 = element(q2_56063, 2.0); truthy(t111152) ? t111152 : Value(0.0); })), (l_56069 / 2.0)) / l_56069);
return glue({({ const Value t111153[] = {({ Value t111155 = element(q2_56063, 0.0); add(t111155, Value((({ Value t111154 = element(o_56068, 0.0); (num(t111154) - num(element(q2_56063, 0.0))); }) * k_56070))); })}; call(G.N2_442, undefined, t111153, uint32_t(1)); }), TX(1), ({ const Value t111156[] = {({ Value t111158 = element(q2_56063, 1.0); add(t111158, Value((({ Value t111157 = element(o_56068, 1.0); (num(t111157) - num(element(q2_56063, 1.0))); }) * k_56070))); })}; call(G.N2_442, undefined, t111156, uint32_t(1)); })});
}
// sec 11335
Value w8073(const Call& c) { (void)c;     Value p_56099 = restArgs(c, 0); 
Value o_56100 = Value(array());
(void)({ const Value t111180 = p_56099; ({ const Value t111181[] = {Value(function(w8074, "", 2, {p_56099, o_56100}, 2))}; invoke(t111180, NM(21), SITE(73913), t111181, uint32_t(1)); }); });
return o_56100;
}
// e 11339
Value f8075(Value s2_56106, Value q2_56101) { 
double l_56107 = ({ const double t111231 = ({ double t111230 = ({ Value t111228 = element(s2_56106, 0.0); (num(t111228) - num(element(q2_56101, 0.0))); }); Jhypot(t111230, ({ Value t111229 = element(s2_56106, 1.0); (num(t111229) - num(element(q2_56101, 1.0))); })); }); truthy(t111231) ? t111231 : 1.0; }); double k_56108 = (Jmin(num(element(q2_56101, 2.0)), (l_56107 / 2.0)) / l_56107);
return listed({({ Value t111233 = element(q2_56101, 0.0); add(t111233, Value((({ Value t111232 = element(s2_56106, 0.0); (num(t111232) - num(element(q2_56101, 0.0))); }) * k_56108))); }), ({ Value t111235 = element(q2_56101, 1.0); add(t111235, Value((({ Value t111234 = element(s2_56106, 1.0); (num(t111234) - num(element(q2_56101, 1.0))); }) * k_56108))); })});
}
// function 11357
Value w8077(const Call& c) { (void)c;     const Value t111250 = listOf(c[0]); Value x_56117 = element(t111250, 0.0); Value y_56118 = element(t111250, 1.0); 
return listed({Value((-num(x_56117))), y_56118});
}
// lid 11634
Value w8095(const Call& c) { (void)c;     Value P15_56178 = c[0]; 
(void)({ const Value t111364 = P15_56178; ({ const Value t111365[] = {TX(6937), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111364, NM(135), SITE(73973), t111365, uint32_t(4)); }); });
(void)({ const Value t111366 = P15_56178; ({ const Value t111367[] = {TX(6938), Value(0.7), TX(123), Value(0.8)}; invoke(t111366, NM(128), SITE(73974), t111367, uint32_t(4)); }); });
return undefined;
}
// spare 12141
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56273 = c[0]; Value x_56274 = c[1]; Value y_56275 = c[2]; Value r4_56276 = c[3]; Value t111828 = c[4]; if (t111828.undef()) t111828 = TX(152); Value hub2_56277 = t111828; 
(void)({ const Value t111829 = P15_56273; ({ const Value t111830[] = {({ const Value t111831[] = {x_56274, y_56275, r4_56276}; call(G.ov3_446, undefined, t111831, uint32_t(3)); }), TX(154)}; invoke(t111829, NM(116), SITE(74122), t111830, uint32_t(2)); }); });
(void)({ const Value t111832 = P15_56273; ({ const Value t111833[] = {({ const Value t111834[] = {x_56274, y_56275, Value((num(r4_56276) * 0.97))}; call(G.ov3_446, undefined, t111834, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t111832, NM(117), SITE(74123), t111833, uint32_t(4)); }); });
(void)({ const Value t111835 = P15_56273; ({ const Value t111836[] = {({ const Value t111837[] = {x_56274, y_56275, Value((num(r4_56276) * 0.8))}; call(G.ov3_446, undefined, t111837, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t111835, NM(117), SITE(74124), t111836, uint32_t(4)); }); });
(void)({ const Value t111838 = P15_56273; ({ const Value t111839[] = {({ const Value t111840[] = {x_56274, y_56275, Value((num(r4_56276) * 0.6))}; call(G.ov3_446, undefined, t111840, uint32_t(3)); }), hub2_56277}; invoke(t111838, NM(116), SITE(74125), t111839, uint32_t(2)); }); });
(void)({ const Value t111841 = P15_56273; ({ const Value t111842[] = {({ const Value t111843[] = {x_56274, y_56275, Value((num(r4_56276) * 0.6))}; call(G.ov3_446, undefined, t111843, uint32_t(3)); }), Value((num(y_56275) - (num(r4_56276) * 0.6))), add(y_56275, Value((num(r4_56276) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t111841, NM(127), SITE(74126), t111842, uint32_t(4)); }); });
(void)({ const Value t111844 = P15_56273; ({ const Value t111845[] = {({ const Value t111846[] = {x_56274, y_56275, Value((num(r4_56276) * 0.2))}; call(G.ov3_446, undefined, t111846, uint32_t(3)); }), TX(119)}; invoke(t111844, NM(116), SITE(74127), t111845, uint32_t(2)); }); });
{ double i_56278 = 0.0;
for (; (i_56278 < 5.0); (i_56278 = (i_56278 + 1.0))) {
{
double a2_56279 = ((i_56278 * 1.2566) + 0.3);
(void)({ const Value t111848 = P15_56273; ({ const Value t111849[] = {({ const Value t111850[] = {add(x_56274, Value(((std::cos(a2_56279) * num(r4_56276)) * 0.34))), add(y_56275, Value(((std::sin(a2_56279) * num(r4_56276)) * 0.34))), Value((num(r4_56276) * 0.055))}; call(G.ov3_446, undefined, t111850, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t111848, NM(116), SITE(74128), t111849, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 12632
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56360 = c[0]; 
(void)({ const Value t112439 = P15_56360; ({ const Value t112440[] = {({ const Value t112441[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx3_445, undefined, t112441, uint32_t(5)); }), Value(0.7), TX(123), Value(0.4)}; invoke(t112439, NM(117), SITE(74289), t112440, uint32_t(4)); }); });
(void)({ const Value t112442[] = {P15_56360, Value((-30.0)), Value(176.0), Value(40.0), TX(129)}; call(G.spare_491, undefined, t112442, uint32_t(5)); });
(void)({ const Value t112443[] = {P15_56360, ({ const Value t112444[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx3_445, undefined, t112444, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one_488, undefined, t112443, uint32_t(5)); });
(void)({ const Value t112445 = P15_56360; ({ const Value t112446[] = {({ const Value t112447[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx3_445, undefined, t112447, uint32_t(4)); }), TX(165), Value(0.55)}; invoke(t112445, NM(116), SITE(74290), t112446, uint32_t(3)); }); });
(void)({ const Value t112448[] = {P15_56360, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_489, undefined, t112448, uint32_t(6)); });
(void)({ const Value t112449 = P15_56360; ({ const Value t112450[] = {({ const Value t112451[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112451, uint32_t(5)); }), TX(119)}; invoke(t112449, NM(116), SITE(74291), t112450, uint32_t(2)); }); });
(void)({ const Value t112452 = P15_56360; ({ const Value t112453[] = {({ const Value t112454[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx3_445, undefined, t112454, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112452, NM(127), SITE(74292), t112453, uint32_t(4)); }); });
(void)({ const Value t112455[] = {P15_56360, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(7019), Value(false), Value(1.2), TX(119)}; call(G.lam_7223, undefined, t112455, uint32_t(6)); });
(void)({ const Value t112456 = P15_56360; ({ const Value t112457[] = {({ const Value t112458[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112458, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112456, NM(129), SITE(74293), t112457, uint32_t(2)); }); });
(void)({ const Value t112459[] = {P15_56360, Value(73.0), TX(121)}; call(G.plate_7227, undefined, t112459, uint32_t(3)); });
(void)({ const Value t112460 = P15_56360; ({ const Value t112461[] = {({ const Value t112462[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx3_445, undefined, t112462, uint32_t(5)); }), TX(59)}; invoke(t112460, NM(129), SITE(74294), t112461, uint32_t(2)); }); });
(void)({ const Value t112463[] = {P15_56360, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe_460, undefined, t112463, uint32_t(4)); });
return undefined;
}
// back 14471
Value w8308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56680 = c[0]; 
(void)({ const Value t114278 = P15_56680; ({ const Value t114279[] = {({ const Value t114280[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114280, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114278, NM(127), SITE(74828), t114279, uint32_t(4)); }); });
{ double x_56681 = 14.0;
for (; (x_56681 < 116.0); (void)(x_56681 = (x_56681 + 25.0))) {
(void)({ const Value t114282 = P15_56680; ({ const Value t114283[] = {glue({TX(89), Value(x_56681), TX(7123), ({ const Value t114284[] = {Value((x_56681 * 1.07))}; call(G.N2_442, undefined, t114284, uint32_t(1)); }), TX(7124)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114282, NM(128), SITE(74829), t114283, uint32_t(4)); }); });
(void)({ const Value t114285 = P15_56680; ({ const Value t114286[] = {glue({TX(89), Value((x_56681 + 1.8)), TX(7123), ({ const Value t114287[] = {Value(((x_56681 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114287, uint32_t(1)); }), TX(7124)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114285, NM(128), SITE(74830), t114286, uint32_t(4)); }); });
} }
(void)({ const Value t114288 = P15_56680; ({ const Value t114289[] = {({ const Value t114290[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114290, uint32_t(5)); }), TX(113)}; invoke(t114288, NM(116), SITE(74831), t114289, uint32_t(2)); }); });
(void)({ const Value t114291 = P15_56680; ({ const Value t114292[] = {({ const Value t114293[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114293, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114291, NM(117), SITE(74832), t114292, uint32_t(4)); }); });
(void)({ const Value t114294 = P15_56680; ({ const Value t114295[] = {({ const Value t114296[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114296, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114294, NM(117), SITE(74833), t114295, uint32_t(4)); }); });
(void)f134(P15_56680, Value(126.0), MISSING);
(void)({ const Value t114297[] = {P15_56680, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114297, uint32_t(4)); });
return undefined;
}
// rear 15075
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56820 = c[0]; 
(void)({ const Value t115047[] = {P15_56820, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_557, undefined, t115047, uint32_t(4)); });
(void)({ const Value t115048[] = {P15_56820, Value(42.0), Value(124.0)}; call(G.mirrorglass_558, undefined, t115048, uint32_t(3)); });
(void)({ const Value t115049 = P15_56820; ({ const Value t115050[] = {({ const Value t115051[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115051, uint32_t(5)); }), G.SKY_455, Value(0.45)}; invoke(t115049, NM(116), SITE(75099), t115050, uint32_t(3)); }); });
(void)({ const Value t115052 = P15_56820; ({ const Value t115053[] = {({ const Value t115054[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan_447, undefined, t115054, uint32_t(5)); }), Value(0.7), TX(119), Value(0.7)}; invoke(t115052, NM(117), SITE(75100), t115053, uint32_t(4)); }); });
(void)({ const Value t115055[] = {P15_56820, Value(33.0), Value(18.0)}; call(G.tyre_546, undefined, t115055, uint32_t(3)); });
(void)({ const Value t115056[] = {P15_56820, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_547}; call(G.arm_550, undefined, t115056, uint32_t(5)); });
(void)({ const Value t115057[] = {P15_56820, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_547}; call(G.leg_549, undefined, t115057, uint32_t(5)); });
(void)({ const Value t115058[] = {P15_56820, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_547}; call(G.trunk_551, undefined, t115058, uint32_t(6)); });
Value c2_56821 = ({ const Value t115059[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx3_445, undefined, t115059, uint32_t(5)); });
(void)({ const Value t115060 = P15_56820; ({ const Value t115061[] = {c2_56821, TX(120)}; invoke(t115060, NM(129), SITE(75101), t115061, uint32_t(2)); }); });
(void)({ const Value t115062 = P15_56820; ({ const Value t115063[] = {c2_56821, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115062, NM(135), SITE(75102), t115063, uint32_t(4)); }); });
(void)({ const Value t115064 = P15_56820; ({ const Value t115065[] = {c2_56821, Value(0.6), TX(70), Value(0.8)}; invoke(t115064, NM(128), SITE(75103), t115065, uint32_t(4)); }); });
(void)({ const Value t115066 = P15_56820; ({ const Value t115067[] = {TX(7170), Value(0.7), TX(70), Value(0.7)}; invoke(t115066, NM(128), SITE(75104), t115067, uint32_t(4)); }); });
(void)({ const Value t115068 = P15_56820; ({ const Value t115069[] = {({ const Value t115070[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx3_445, undefined, t115070, uint32_t(5)); }), TX(119)}; invoke(t115068, NM(129), SITE(75105), t115069, uint32_t(2)); }); });
(void)({ const Value t115071 = P15_56820; ({ const Value t115072[] = {({ const Value t115073[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t115073, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115071, NM(129), SITE(75106), t115072, uint32_t(3)); }); });
Value t_56822 = ({ const Value t115074[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx3_445, undefined, t115074, uint32_t(5)); });
(void)({ const Value t115075 = P15_56820; ({ const Value t115076[] = {t_56822, TX(120)}; invoke(t115075, NM(116), SITE(75107), t115076, uint32_t(2)); }); });
(void)({ const Value t115077 = P15_56820; ({ const Value t115078[] = {t_56822, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t115077, NM(127), SITE(75108), t115078, uint32_t(4)); }); });
(void)({ const Value t115079 = P15_56820; ({ const Value t115080[] = {t_56822, Value(0.6), TX(70), Value(0.8)}; invoke(t115079, NM(117), SITE(75109), t115080, uint32_t(4)); }); });
(void)({ const Value t115081 = P15_56820; ({ const Value t115082[] = {TX(7171), Value(0.8), TX(70), Value(0.7)}; invoke(t115081, NM(117), SITE(75110), t115082, uint32_t(4)); }); });
(void)({ const Value t115083 = P15_56820; ({ const Value t115084[] = {({ const Value t115085[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t115085, uint32_t(5)); }), TX(119)}; invoke(t115083, NM(116), SITE(75111), t115084, uint32_t(2)); }); });
(void)({ const Value t115086 = P15_56820; ({ const Value t115087[] = {({ const Value t115088[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx3_445, undefined, t115088, uint32_t(5)); }), TX(59), Value(0.8)}; invoke(t115086, NM(116), SITE(75112), t115087, uint32_t(3)); }); });
Value s2_56823 = ({ const Value t115089[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_444, undefined, t115089, uint32_t(4)); });
(void)({ const Value t115090 = P15_56820; ({ const Value t115091[] = {s2_56823, TX(120)}; invoke(t115090, NM(116), SITE(75113), t115091, uint32_t(2)); }); });
(void)({ const Value t115092 = P15_56820; ({ const Value t115093[] = {s2_56823, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), G.SH_453, Value(0.0)})})}; invoke(t115092, NM(127), SITE(75114), t115093, uint32_t(4)); }); });
(void)({ const Value t115094 = P15_56820; ({ const Value t115095[] = {TX(60), ({ const Value t115096[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx3_445, undefined, t115096, uint32_t(5)); })}; invoke(t115094, NM(133), SITE(75115), t115095, uint32_t(2)); }); });
(void)({ const Value t115097 = P15_56820; ({ const Value t115098[] = {TX(143), ({ const Value t115099[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115099, uint32_t(4)); })}; invoke(t115097, NM(133), SITE(75116), t115098, uint32_t(2)); }); });
(void)({ const Value t115100 = P15_56820; ({ const Value t115101[] = {({ const Value t115102[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115102, uint32_t(4)); }), TX(119)}; invoke(t115100, NM(116), SITE(75117), t115101, uint32_t(2)); }); });
(void)({ const Value t115103 = P15_56820; ({ const Value t115104[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t115103, NM(136), SITE(75118), t115104, uint32_t(4)); }); });
(void)({ const Value t115105 = P15_56820; ({ const Value t115106[] = {({ const Value t115107[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov3_446, undefined, t115107, uint32_t(4)); }), TX(128)}; invoke(t115105, NM(116), SITE(75119), t115106, uint32_t(2)); }); });
(void)({ const Value t115108 = P15_56820; ({ const Value t115109[] = {({ const Value t115110[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov3_446, undefined, t115110, uint32_t(4)); }), TX(70)}; invoke(t115108, NM(116), SITE(75120), t115109, uint32_t(2)); }); });
(void)({ const Value t115111[] = {P15_56820, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(120)}; call(G.lid_552, undefined, t115111, uint32_t(5)); });
return undefined;
}
// front 15245
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56840 = c[0]; 
const Value t115320 = ({ const Value t115319[] = {P15_56840}; call(G.clad_554, undefined, t115319, uint32_t(1)); }); needObject(t115320); Value sk_56841 = get(t115320, NM(2875), SITE(75219)); Value jac_56842 = get(t115320, NM(406), SITE(75220)); Value legs_56843 = get(t115320, NM(407), SITE(75221)); Value helm_56844 = get(t115320, NM(281), SITE(75222));
(void)({ const Value t115321[] = {P15_56840, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56841, Value(7.4), sk_56841}; call(G.arm_550, undefined, t115321, uint32_t(7)); });
(void)({ const Value t115322[] = {P15_56840, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_56842}; call(G.trunk_551, undefined, t115322, uint32_t(6)); });
if (!truthy(get(get(P15_56840, NM(171), SITE(75223)), NM(172), SITE(75224)))) {
{
(void)({ const Value t115323 = P15_56840; ({ const Value t115324[] = {TX(7195), Value(10.4), jac_56842, Value(1.0)}; invoke(t115323, NM(128), SITE(75225), t115324, uint32_t(4)); }); });
(void)({ const Value t115325 = P15_56840; ({ const Value t115326[] = {TX(7196), Value(0.7), TX(70), Value(0.5)}; invoke(t115325, NM(117), SITE(75226), t115326, uint32_t(4)); }); });
}
}
(void)({ const Value t115327[] = {P15_56840, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_56843, Value(13.0)}; call(G.leg_549, undefined, t115327, uint32_t(6)); });
(void)({ const Value t115328[] = {P15_56840, Value(22.0), Value(11.0)}; call(G.tyre_546, undefined, t115328, uint32_t(3)); });
Value s2_56845 = ({ const Value t115329[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_444, undefined, t115329, uint32_t(8)); });
(void)({ const Value t115330 = P15_56840; ({ const Value t115331[] = {s2_56845, TX(120)}; invoke(t115330, NM(116), SITE(75227), t115331, uint32_t(2)); }); });
(void)({ const Value t115332 = P15_56840; ({ const Value t115333[] = {s2_56845, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115332, NM(127), SITE(75228), t115333, uint32_t(4)); }); });
(void)({ const Value t115334 = P15_56840; ({ const Value t115335[] = {s2_56845, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.3), G.SH_453, Value(0.0)}), listed({Value(0.7), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t115334, NM(131), SITE(75229), t115335, uint32_t(4)); }); });
(void)({ const Value t115336 = P15_56840; ({ const Value t115337[] = {s2_56845, Value(0.6), TX(123), Value(0.7)}; invoke(t115336, NM(117), SITE(75230), t115337, uint32_t(4)); }); });
(void)({ const Value t115338 = P15_56840; ({ const Value t115339[] = {({ const Value t115340[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115340, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115338, NM(116), SITE(75231), t115339, uint32_t(3)); }); });
(void)({ const Value t115341 = P15_56840; ({ const Value t115342[] = {({ const Value t115343[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t115343, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t115341, NM(129), SITE(75232), t115342, uint32_t(3)); }); });
Value f3_56846 = TX(7197);
(void)({ const Value t115344 = P15_56840; ({ const Value t115345[] = {f3_56846, TX(120)}; invoke(t115344, NM(116), SITE(75233), t115345, uint32_t(2)); }); });
(void)({ const Value t115346 = P15_56840; ({ const Value t115347[] = {f3_56846, Value(0.5), TX(123), Value(0.7)}; invoke(t115346, NM(117), SITE(75234), t115347, uint32_t(4)); }); });
(void)({ const Value t115348 = P15_56840; ({ const Value t115349[] = {TX(7198), Value(2.6), TX(128), Value(1.0)}; invoke(t115348, NM(128), SITE(75235), t115349, uint32_t(4)); }); });
(void)({ const Value t115350[] = {P15_56840, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115350, uint32_t(4)); });
Value h4_56847 = ({ const Value t115351[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_444, undefined, t115351, uint32_t(4)); });
(void)({ const Value t115352 = P15_56840; ({ const Value t115353[] = {h4_56847, TX(120)}; invoke(t115352, NM(116), SITE(75236), t115353, uint32_t(2)); }); });
(void)({ const Value t115354 = P15_56840; ({ const Value t115355[] = {h4_56847, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115354, NM(127), SITE(75237), t115355, uint32_t(4)); }); });
(void)({ const Value t115356 = P15_56840; ({ const Value t115357[] = {h4_56847, Value(0.5), TX(123), Value(0.7)}; invoke(t115356, NM(117), SITE(75238), t115357, uint32_t(4)); }); });
(void)({ const Value t115358 = P15_56840; ({ const Value t115359[] = {({ const Value t115360[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115360, uint32_t(3)); }), TX(116)}; invoke(t115358, NM(116), SITE(75239), t115359, uint32_t(2)); }); });
(void)({ const Value t115361 = P15_56840; ({ const Value t115362[] = {({ const Value t115363[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_446, undefined, t115363, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t115361, NM(117), SITE(75240), t115362, uint32_t(4)); }); });
(void)({ const Value t115364 = P15_56840; ({ const Value t115365[] = {TX(117), glue({TX(7199)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t115364, NM(133), SITE(75241), t115365, uint32_t(3)); }); });
(void)({ const Value t115366 = P15_56840; ({ const Value t115367[] = {TX(143), ({ const Value t115368[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_446, undefined, t115368, uint32_t(4)); })}; invoke(t115366, NM(133), SITE(75242), t115367, uint32_t(2)); }); });
(void)({ const Value t115369[] = {P15_56840, Value(145.0), Value(1.0), sk_56841, helm_56844}; call(G.head_555, undefined, t115369, uint32_t(5)); });
(void)f78(P15_56840, get(get(P15_56840, NM(171), SITE(75243)), NM(1950), SITE(75244)), TX(132));
return undefined;
}
// front 16522
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57114 = c[0]; 
Value B14_57115 = ({ const Value t116899[] = {G.S22_584, TX(7378)}; call(G.hull_578, undefined, t116899, uint32_t(2)); });
(void)({ const Value t116900 = P15_57114; ({ const Value t116901[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t116900, NM(150), SITE(75729), t116901, uint32_t(3)); }); });
(void)({ const Value t116902 = P15_57114; ({ const Value t116903[] = {({ const Value t116904[] = {TX(7379)}; call(G.m_577, undefined, t116904, uint32_t(1)); }), TX(70)}; invoke(t116902, NM(116), SITE(75730), t116903, uint32_t(2)); }); });
(void)({ const Value t116905 = P15_57114; ({ const Value t116906[] = {B14_57115}; invoke(t116905, NM(116), SITE(75731), t116906, uint32_t(1)); }); });
(void)({ const Value t116907[] = {P15_57114, B14_57115, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t116907, uint32_t(6)); });
(void)({ const Value t116908 = P15_57114; ({ const Value t116909[] = {({ const Value t116910[] = {TX(7380)}; call(G.m_577, undefined, t116910, uint32_t(1)); }), TX(70)}; invoke(t116908, NM(116), SITE(75732), t116909, uint32_t(2)); }); });
(void)({ const Value t116911 = P15_57114; ({ const Value t116912[] = {({ const Value t116913[] = {TX(7381)}; call(G.m_577, undefined, t116913, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116911, NM(127), SITE(75733), t116912, uint32_t(4)); }); });
(void)({ const Value t116914 = P15_57114; ({ const Value t116915[] = {({ const Value t116916[] = {TX(7382)}; call(G.s_576, undefined, t116916, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116914, NM(128), SITE(75734), t116915, uint32_t(4)); }); });
Value K2_57116 = ({ const Value t116917[] = {TX(7383)}; call(G.m_577, undefined, t116917, uint32_t(1)); });
(void)({ const Value t116918 = P15_57114; ({ const Value t116919[] = {K2_57116, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(281), Value(0.22)}), listed({Value(0.35), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116918, NM(127), SITE(75735), t116919, uint32_t(4)); }); });
(void)({ const Value t116920 = P15_57114; ({ const Value t116921[] = {({ const Value t116922[] = {TX(7384)}; call(G.s_576, undefined, t116922, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116920, NM(135), SITE(75736), t116921, uint32_t(4)); }); });
(void)({ const Value t116923 = P15_57114; ({ const Value t116924[] = {({ const Value t116925[] = {TX(7385)}; call(G.s_576, undefined, t116925, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t116923, NM(128), SITE(75737), t116924, uint32_t(4)); }); });
(void)({ const Value t116926 = P15_57114; ({ const Value t116927[] = {({ const Value t116928[] = {TX(7386)}; call(G.s_576, undefined, t116928, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t116926, NM(135), SITE(75738), t116927, uint32_t(4)); }); });
(void)({ const Value t116929 = P15_57114; ({ const Value t116930[] = {({ const Value t116931[] = {TX(7387)}; call(G.s_576, undefined, t116931, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t116929, NM(117), SITE(75739), t116930, uint32_t(4)); }); });
(void)({ const Value t116932 = P15_57114; ({ const Value t116933[] = {({ const Value t116934[] = {TX(7388)}; call(G.s_576, undefined, t116934, uint32_t(1)); }), TX(70)}; invoke(t116932, NM(129), SITE(75740), t116933, uint32_t(2)); }); });
(void)({ const Value t116935 = P15_57114; ({ const Value t116936[] = {({ const Value t116937[] = {TX(7389)}; call(G.s_576, undefined, t116937, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t116935, NM(129), SITE(75741), t116936, uint32_t(3)); }); });
Value L5_57117 = ({ const Value t116938[] = {TX(7390)}; call(G.s_576, undefined, t116938, uint32_t(1)); });
(void)({ const Value t116939 = P15_57114; ({ const Value t116940[] = {L5_57117, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t116939, NM(129), SITE(75742), t116940, uint32_t(2)); }); });
(void)({ const Value t116941 = P15_57114; ({ const Value t116942[] = {L5_57117, Value(0.4), TX(123), Value(0.9)}; invoke(t116941, NM(128), SITE(75743), t116942, uint32_t(4)); }); });
(void)({ const Value t116943 = P15_57114; ({ const Value t116944[] = {L5_57117, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t116943, NM(135), SITE(75744), t116944, uint32_t(4)); }); });
(void)({ const Value t116945 = P15_57114; ({ const Value t116946[] = {TX(117), ({ const Value t116947[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring_579, undefined, t116947, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t116945, NM(133), SITE(75745), t116946, uint32_t(3)); }); });
(void)({ const Value t116948 = P15_57114; ({ const Value t116949[] = {({ const Value t116950[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring_579, undefined, t116950, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t116948, NM(128), SITE(75746), t116949, uint32_t(4)); }); });
(void)({ const Value t116951 = P15_57114; ({ const Value t116952[] = {TX(7016), ({ const Value t116953[] = {TX(7391)}; call(G.s_576, undefined, t116953, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t116951, NM(133), SITE(75747), t116952, uint32_t(3)); }); });
{ double y_57119 = 67.6;
for (; (y_57119 < 76.4); (void)(y_57119 = (y_57119 + 1.45))) {
(void)({ const Value t116955 = P15_57114; ({ const Value t116956[] = {glue({TX(7392), Value(y_57119), TX(7393), Value(y_57119)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t116955, NM(128), SITE(75748), t116956, uint32_t(4)); }); });
} }
(void)({ const Value t116957 = P15_57114; ({ const Value t116958[] = {TX(143), ({ const Value t116959[] = {TX(7394)}; call(G.s_576, undefined, t116959, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t116957, NM(133), SITE(75749), t116958, uint32_t(3)); }); });
(void)({ const Value t116960[] = {P15_57114, B14_57115, Value(44.0), Value(54.0), TX(113), Value(0.2)}; call(G.band2_582, undefined, t116960, uint32_t(6)); });
(void)({ const Value t116961[] = {P15_57114, B14_57115, Value(18.0), Value(30.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t116961, uint32_t(6)); });
(void)({ const Value t116962 = P15_57114; ({ const Value t116963[] = {({ const Value t116964[] = {TX(7395)}; call(G.s_576, undefined, t116964, uint32_t(1)); }), Value(0.35), TX(123), Value(0.32)}; invoke(t116962, NM(117), SITE(75750), t116963, uint32_t(4)); }); });
Value M7_57118 = ({ const Value t116965[] = {TX(7396)}; call(G.m_577, undefined, t116965, uint32_t(1)); });
(void)({ const Value t116966 = P15_57114; ({ const Value t116967[] = {M7_57118, TX(70)}; invoke(t116966, NM(116), SITE(75751), t116967, uint32_t(2)); }); });
(void)({ const Value t116968 = P15_57114; ({ const Value t116969[] = {M7_57118, Value(0.5), TX(123), Value(0.8)}; invoke(t116968, NM(117), SITE(75752), t116969, uint32_t(4)); }); });
(void)({ const Value t116970 = P15_57114; ({ const Value t116971[] = {({ const Value t116972[] = {TX(7397)}; call(G.s_576, undefined, t116972, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t116970, NM(135), SITE(75753), t116971, uint32_t(4)); }); });
{ double x_57120 = 32.0;
for (; (x_57120 < 70.0); (void)(x_57120 = (x_57120 + 2.4))) {
(void)({ const Value t116974 = P15_57114; ({ const Value t116975[] = {glue({TX(89), Value(x_57120), TX(7398), Value(x_57120), TX(7399)}), Value(0.25), TX(70), Value(0.7)}; invoke(t116974, NM(128), SITE(75754), t116975, uint32_t(4)); }); });
} }
(void)({ const Value t116976 = P15_57114; ({ const Value t116977[] = {({ const Value t116978[] = {TX(7400)}; call(G.m_577, undefined, t116978, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t116976, NM(116), SITE(75755), t116977, uint32_t(2)); }); });
(void)({ const Value t116979 = P15_57114; ({ const Value t116980[] = {({ const Value t116981[] = {TX(7401)}; call(G.s_576, undefined, t116981, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t116979, NM(128), SITE(75756), t116980, uint32_t(4)); }); });
(void)({ const Value t116982 = P15_57114; ({ const Value t116983[] = {({ const Value t116984[] = {TX(7402)}; call(G.s_576, undefined, t116984, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t116982, NM(128), SITE(75757), t116983, uint32_t(4)); }); });
(void)({ const Value t116985 = P15_57114; ({ const Value t116986[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t116985, NM(136), SITE(75758), t116986, uint32_t(4)); }); });
(void)({ const Value t116987 = P15_57114; ({ const Value t116988[] = {({ const Value t116989[] = {TX(7403)}; call(G.s_576, undefined, t116989, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t116987, NM(128), SITE(75759), t116988, uint32_t(4)); }); });
return undefined;
}
// bonnet 17160
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57260 = c[0]; 
Value d_57261 = ({ const Value t118268[] = {TX(7690)}; call(G.s_576, undefined, t118268, uint32_t(1)); });
(void)({ const Value t118269 = P15_57260; ({ const Value t118270[] = {d_57261}; invoke(t118269, NM(116), SITE(76191), t118270, uint32_t(1)); }); });
(void)({ const Value t118271 = P15_57260; ({ const Value t118272[] = {d_57261, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118271, NM(127), SITE(76192), t118272, uint32_t(4)); }); });
return undefined;
}
// HALF2 19769
Value w8565(const Call& c) { (void)c;     Value q2_57740 = c[0]; 
return ((equal(get(q2_57740, NM(267), SITE(77235)), TX(203)) && !truthy(get(q2_57740, NM(272), SITE(77236)))) ? ({ const Value t121065 = get(q2_57740, NM(268), SITE(77229)); ({ const Value t121066[] = {Value(0.0), Value(4.0)}; invoke(t121065, NM(74), SITE(77230), t121066, uint32_t(2)); }); }) : (truthy(({ const Value t121069 = get(q2_57740, NM(270), SITE(77233)); !truthy(t121069) ? t121069 : Value(equal(get(q2_57740, NM(267), SITE(77234)), TX(202))); })) ? ({ const Value t121067 = get(q2_57740, NM(268), SITE(77231)); ({ const Value t121068[] = {Value(0.0), Value(3.0)}; invoke(t121067, NM(74), SITE(77232), t121068, uint32_t(2)); }); }) : null));
}
// h4 25446
double f8708(double j_58148, double k3_58146, double k2_58145, Value p_58129, Value k_58144, Value A3_58136, Value q2_58130, Value B14_58137) { 
return ({ double t121895 = ({ double t121894 = ({ double t121893 = ((((2.0 * k3_58146) - (3.0 * k2_58145)) + 1.0) * num(element(p_58129, j_58148))); (t121893 + ({ Value t121892 = add(Value((k3_58146 - (2.0 * k2_58145))), k_58144); (num(t121892) * num(element(A3_58136, j_58148))); })); }); (t121894 + (((3.0 * k2_58145) - (2.0 * k3_58146)) * num(element(q2_58130, j_58148)))); }); (t121895 + ((k3_58146 - k2_58145) * num(element(B14_58137, j_58148)))); });
}
// rear 26907
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58437 = c[0]; 
Value st6_58438 = ({ const Value t124951[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box4_742, undefined, t124951, uint32_t(4)); });
(void)({ const Value t124952 = P15_58437; ({ const Value t124953[] = {st6_58438, TX(116)}; invoke(t124952, NM(129), SITE(78685), t124953, uint32_t(2)); }); });
(void)({ const Value t124954 = P15_58437; ({ const Value t124955[] = {({ const Value t124956[] = {TX(8771)}; call(G.shut_739, undefined, t124956, uint32_t(1)); }), TX(116)}; invoke(t124954, NM(129), SITE(78686), t124955, uint32_t(2)); }); });
(void)({ const Value t124957[] = {P15_58437, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_755, undefined, t124957, uint32_t(5)); });
(void)({ const Value t124958 = P15_58437; ({ const Value t124959[] = {({ const Value t124960[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_741, undefined, t124960, uint32_t(4)); }), TX(70)}; invoke(t124958, NM(129), SITE(78687), t124959, uint32_t(2)); }); });
(void)({ const Value t124961 = P15_58437; ({ const Value t124962[] = {({ const Value t124963[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_741, undefined, t124963, uint32_t(4)); }), Value(0.8), TX(128), Value(0.9)}; invoke(t124961, NM(128), SITE(78688), t124962, uint32_t(4)); }); });
(void)({ const Value t124964 = P15_58437; ({ const Value t124965[] = {TX(8772), Value(1.8), TX(116), Value(1.0)}; invoke(t124964, NM(128), SITE(78689), t124965, uint32_t(4)); }); });
(void)({ const Value t124966 = P15_58437; ({ const Value t124967[] = {TX(8773), Value(1.8), TX(116), Value(1.0)}; invoke(t124966, NM(128), SITE(78690), t124967, uint32_t(4)); }); });
(void)({ const Value t124968 = P15_58437; ({ const Value t124969[] = {({ const Value t124970[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t124970, uint32_t(5)); }), TX(116)}; invoke(t124968, NM(129), SITE(78691), t124969, uint32_t(2)); }); });
(void)({ const Value t124971 = P15_58437; ({ const Value t124972[] = {({ const Value t124973[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box4_742, undefined, t124973, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t124971, NM(135), SITE(78692), t124972, uint32_t(4)); }); });
(void)({ const Value t124974 = P15_58437; ({ const Value t124975[] = {({ const Value t124976[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box4_742, undefined, t124976, uint32_t(5)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t124974, NM(128), SITE(78693), t124975, uint32_t(4)); }); });
(void)({ const Value t124977 = P15_58437; ({ const Value t124978[] = {({ const Value t124979[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box4_742, undefined, t124979, uint32_t(4)); }), TX(70)}; invoke(t124977, NM(116), SITE(78694), t124978, uint32_t(2)); }); });
(void)({ const Value t124980 = P15_58437; ({ const Value t124981[] = {({ const Value t124982[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box4_742, undefined, t124982, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t124980, NM(116), SITE(78695), t124981, uint32_t(2)); }); });
(void)({ const Value t124983 = P15_58437; ({ const Value t124984[] = {({ const Value t124985[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t124985, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t124983, NM(127), SITE(78696), t124984, uint32_t(4)); }); });
(void)({ const Value t124986 = P15_58437; ({ const Value t124987[] = {({ const Value t124988[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_741, undefined, t124988, uint32_t(3)); }), Value(0.6), TX(70), Value(0.8)}; invoke(t124986, NM(117), SITE(78697), t124987, uint32_t(4)); }); });
(void)({ const Value t124989 = P15_58437; ({ const Value t124990[] = {({ const Value t124991[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_741, undefined, t124991, uint32_t(3)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t124989, NM(117), SITE(78698), t124990, uint32_t(4)); }); });
(void)({ const Value t124992 = P15_58437; ({ const Value t124993[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t124992, NM(150), SITE(78699), t124993, uint32_t(3)); }); });
(void)({ const Value t124994 = P15_58437; ({ const Value t124995[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t124994, NM(150), SITE(78700), t124995, uint32_t(3)); }); });
Value b_58439 = ({ const Value t124996[] = {G.E15_775}; call(G.half_737, undefined, t124996, uint32_t(1)); });
(void)({ const Value t124997 = P15_58437; ({ const Value t124998[] = {b_58439}; invoke(t124997, NM(116), SITE(78701), t124998, uint32_t(1)); }); });
(void)({ const Value t124999 = P15_58437; ({ const Value t125000[] = {b_58439, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.12), TX(1971), Value(0.2)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t124999, NM(127), SITE(78702), t125000, uint32_t(4)); }); });
(void)({ const Value t125001 = P15_58437; ({ const Value t125002[] = {b_58439, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1971), Value(0.72)}), listed({Value(0.05), TX(1971), Value(0.3)}), listed({Value(0.11), TX(1971), Value(0.0)}), listed({Value(0.89), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.72)})})}; invoke(t125001, NM(131), SITE(78703), t125002, uint32_t(4)); }); });
(void)({ const Value t125003 = P15_58437; ({ const Value t125004[] = {b_58439, Value(0.9), TX(123), Value(0.75)}; invoke(t125003, NM(117), SITE(78704), t125004, uint32_t(4)); }); });
(void)({ const Value t125005 = P15_58437; ({ const Value t125006[] = {({ const Value t125007[] = {TX(8774)}; call(G.arch_738, undefined, t125007, uint32_t(1)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t125005, NM(117), SITE(78705), t125006, uint32_t(4)); }); });
(void)({ const Value t125008 = P15_58437; ({ const Value t125009[] = {({ const Value t125010[] = {TX(8775)}; call(G.run2_740, undefined, t125010, uint32_t(1)); }), Value(0.5), TX(123), Value(0.45)}; invoke(t125008, NM(128), SITE(78706), t125009, uint32_t(4)); }); });
{ double x_58442 = 6.0;
for (; (x_58442 < 102.0); (void)(x_58442 = (x_58442 + 9.6))) {
(void)({ const Value t125012 = P15_58437; ({ const Value t125013[] = {glue({TX(89), ({ const Value t125014[] = {Value(x_58442)}; call(G.R_733, undefined, t125014, uint32_t(1)); }), TX(8776)}), Value(1.0), TX(123), Value(0.4)}; invoke(t125012, NM(128), SITE(78707), t125013, uint32_t(4)); }); });
} }
Value d_58440 = ({ const Value t125015[] = {TX(8777)}; call(G.half_737, undefined, t125015, uint32_t(1)); });
(void)({ const Value t125016 = P15_58437; ({ const Value t125017[] = {d_58440, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125016, NM(116), SITE(78708), t125017, uint32_t(2)); }); });
(void)({ const Value t125018 = P15_58437; ({ const Value t125019[] = {d_58440, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125018, NM(127), SITE(78709), t125019, uint32_t(4)); }); });
(void)({ const Value t125020 = P15_58437; ({ const Value t125021[] = {({ const Value t125022[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125022, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125020, NM(116), SITE(78710), t125021, uint32_t(2)); }); });
(void)({ const Value t125023 = P15_58437; ({ const Value t125024[] = {({ const Value t125025[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125025, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125023, NM(127), SITE(78711), t125024, uint32_t(4)); }); });
(void)({ const Value t125026 = P15_58437; ({ const Value t125027[] = {({ const Value t125028[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box4_742, undefined, t125028, uint32_t(5)); }), Value(0.6), TX(70), Value(0.7)}; invoke(t125026, NM(117), SITE(78712), t125027, uint32_t(4)); }); });
(void)({ const Value t125029 = P15_58437; ({ const Value t125030[] = {TX(8778), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t125029, NM(128), SITE(78713), t125030, uint32_t(4)); }); });
Value f3_58441 = ({ const Value t125031[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box4_742, undefined, t125031, uint32_t(5)); });
(void)({ const Value t125032 = P15_58437; ({ const Value t125033[] = {f3_58441, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t125032, NM(129), SITE(78714), t125033, uint32_t(2)); }); });
(void)({ const Value t125034 = P15_58437; ({ const Value t125035[] = {f3_58441, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t125034, NM(135), SITE(78715), t125035, uint32_t(4)); }); });
(void)({ const Value t125036 = P15_58437; ({ const Value t125037[] = {f3_58441, Value(0.6), TX(70), Value(0.8)}; invoke(t125036, NM(128), SITE(78716), t125037, uint32_t(4)); }); });
(void)({ const Value t125038 = P15_58437; ({ const Value t125039[] = {({ const Value t125040[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125040, uint32_t(5)); }), TX(128)}; invoke(t125038, NM(129), SITE(78717), t125039, uint32_t(2)); }); });
(void)({ const Value t125041 = P15_58437; ({ const Value t125042[] = {({ const Value t125043[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box4_742, undefined, t125043, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t125041, NM(135), SITE(78718), t125042, uint32_t(4)); }); });
(void)({ const Value t125044 = P15_58437; ({ const Value t125045[] = {({ const Value t125046[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box4_742, undefined, t125046, uint32_t(5)); }), TX(70)}; invoke(t125044, NM(129), SITE(78719), t125045, uint32_t(2)); }); });
(void)({ const Value t125047 = P15_58437; ({ const Value t125048[] = {TX(144), ({ const Value t125049[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125049, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t125047, NM(133), SITE(78720), t125048, uint32_t(3)); }); });
(void)({ const Value t125050 = P15_58437; ({ const Value t125051[] = {TX(143), ({ const Value t125052[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125052, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125050, NM(133), SITE(78721), t125051, uint32_t(3)); }); });
(void)({ const Value t125053[] = {P15_58437, ({ const Value t125054[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125054, uint32_t(3)); })}; call(G.redTurn_753, undefined, t125053, uint32_t(2)); });
(void)({ const Value t125055 = P15_58437; ({ const Value t125056[] = {TX(60), ({ const Value t125057[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_741, undefined, t125057, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125055, NM(133), SITE(78722), t125056, uint32_t(3)); }); });
(void)({ const Value t125058 = P15_58437; ({ const Value t125059[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t125058, NM(136), SITE(78723), t125059, uint32_t(4)); }); });
return undefined;
}
// st6 27554
Value f8813(Value v_58652, Value m3_58653, Value q2_58640) { 
return listed({element(v_58652, 0.0), element(v_58652, 1.0), Value((num(element(v_58652, 2.0)) * num(m3_58653))), get(q2_58640, NM(61), SITE(79101)), get(q2_58640, NM(61), SITE(79102))});
}
// function 27563
Value w8816(const Call& c) { (void)c;   const Value m3_58656 = c.fn->held_()[0]; const Value q2_58640 = c.fn->held_()[1];  Value v_58662 = c[0]; 
return f8813(v_58662, m3_58656, q2_58640);
}
// draw 28611
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58863 = c[0]; 
Value o_58864 = ({ const Value t127074[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127074, uint32_t(3)); });
(void)({ const Value t127075 = P15_58863; ({ const Value t127076[] = {o_58864, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127075, NM(117), SITE(79482), t127076, uint32_t(4)); }); });
(void)({ const Value t127077 = P15_58863; ({ const Value t127078[] = {({ const Value t127079[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127079, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127077, NM(117), SITE(79483), t127078, uint32_t(4)); }); });
(void)({ const Value t127080 = P15_58863; ({ const Value t127081[] = {({ const Value t127082[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127082, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127080, NM(117), SITE(79484), t127081, uint32_t(4)); }); });
(void)({ const Value t127083 = P15_58863; ({ const Value t127084[] = {TX(9101), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127083, NM(129), SITE(79485), t127084, uint32_t(2)); }); });
(void)({ const Value t127085 = P15_58863; ({ const Value t127086[] = {TX(9102), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127085, NM(116), SITE(79486), t127086, uint32_t(2)); }); });
Value H7_58865 = TX(9103);
(void)({ const Value t127087 = P15_58863; ({ const Value t127088[] = {H7_58865, TX(119)}; invoke(t127087, NM(116), SITE(79487), t127088, uint32_t(2)); }); });
(void)({ const Value t127089 = P15_58863; ({ const Value t127090[] = {H7_58865, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127089, NM(127), SITE(79488), t127090, uint32_t(4)); }); });
(void)({ const Value t127091 = P15_58863; ({ const Value t127092[] = {H7_58865, Value(0.4), TX(70), Value(0.8)}; invoke(t127091, NM(117), SITE(79489), t127092, uint32_t(4)); }); });
(void)({ const Value t127093 = P15_58863; ({ const Value t127094[] = {({ const Value t127095[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127095, uint32_t(3)); }), TX(70)}; invoke(t127093, NM(116), SITE(79490), t127094, uint32_t(2)); }); });
(void)({ const Value t127096 = P15_58863; ({ const Value t127097[] = {({ const Value t127098[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127098, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127096, NM(117), SITE(79491), t127097, uint32_t(4)); }); });
return undefined;
}
// dash 31456
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59560 = c[0]; 
(void)({ const Value t131981[] = {P15_59560, TX(10105), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t131981, uint32_t(5)); });
(void)({ const Value t131982 = P15_59560; ({ const Value t131983[] = {TX(10106), Value(0.4), TX(70), Value(0.6)}; invoke(t131982, NM(117), SITE(81411), t131983, uint32_t(4)); }); });
(void)({ const Value t131984 = P15_59560; ({ const Value t131985[] = {({ const Value t131986[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t131986, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t131984, NM(116), SITE(81412), t131985, uint32_t(2)); }); });
(void)({ const Value t131987 = P15_59560; ({ const Value t131988[] = {({ const Value t131989[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t131989, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131987, NM(127), SITE(81413), t131988, uint32_t(4)); }); });
(void)({ const Value t131990 = P15_59560; ({ const Value t131991[] = {({ const Value t131992[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t131992, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131990, NM(116), SITE(81414), t131991, uint32_t(2)); }); });
(void)({ const Value t131993 = P15_59560; ({ const Value t131994[] = {({ const Value t131995[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t131995, uint32_t(3)); }), TX(70)}; invoke(t131993, NM(116), SITE(81415), t131994, uint32_t(2)); }); });
(void)({ const Value t131996 = P15_59560; ({ const Value t131997[] = {({ const Value t131998[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t131998, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t131996, NM(117), SITE(81416), t131997, uint32_t(4)); }); });
for (Walk t131999(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t131999.next();) { Value y_59564 = t131999.now();
(void)({ const Value t132000 = P15_59560; ({ const Value t132001[] = {glue({TX(10107), y_59564, TX(10108), y_59564}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132000, NM(117), SITE(81417), t132001, uint32_t(4)); }); });
}
Value c2_59561 = TX(10109);
(void)({ const Value t132002 = P15_59560; ({ const Value t132003[] = {c2_59561, TX(70)}; invoke(t132002, NM(116), SITE(81418), t132003, uint32_t(2)); }); });
(void)({ const Value t132004 = P15_59560; ({ const Value t132005[] = {c2_59561, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132004, NM(117), SITE(81419), t132005, uint32_t(4)); }); });
(void)({ const Value t132006 = P15_59560; ({ const Value t132007[] = {c2_59561, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132006, NM(116), SITE(81420), t132007, uint32_t(2)); }); });
(void)({ const Value t132008 = P15_59560; ({ const Value t132009[] = {c2_59561, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132008, NM(127), SITE(81421), t132009, uint32_t(4)); }); });
(void)({ const Value t132010 = P15_59560; ({ const Value t132011[] = {c2_59561, Value(0.4), TX(70), Value(0.7)}; invoke(t132010, NM(117), SITE(81422), t132011, uint32_t(4)); }); });
for (Walk t132012(listed({Value((-10.6)), Value(10.6)})); t132012.next();) { Value x_59565 = t132012.now();
(void)({ const Value t132013 = P15_59560; ({ const Value t132014[] = {({ const Value t132015[] = {x_59565, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132015, uint32_t(3)); }), TX(70)}; invoke(t132013, NM(116), SITE(81423), t132014, uint32_t(2)); }); });
}
Value m3_59562 = TX(10110);
(void)({ const Value t132016 = P15_59560; ({ const Value t132017[] = {m3_59562, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132016, NM(116), SITE(81424), t132017, uint32_t(2)); }); });
(void)({ const Value t132018 = P15_59560; ({ const Value t132019[] = {m3_59562, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132018, NM(127), SITE(81425), t132019, uint32_t(4)); }); });
(void)({ const Value t132020 = P15_59560; ({ const Value t132021[] = {m3_59562, Value(0.45), TX(70), Value(0.7)}; invoke(t132020, NM(117), SITE(81426), t132021, uint32_t(4)); }); });
for (Walk t132022(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132022.next();) { const Value t132023 = listOf(t132022.now()); Value x_59566 = element(t132023, 0.0); Value y_59567 = element(t132023, 1.0);
{
(void)({ const Value t132024 = P15_59560; ({ const Value t132025[] = {({ const Value t132026[] = {x_59566, y_59567, Value(4.3)}; call(G.el_838, undefined, t132026, uint32_t(3)); }), TX(70)}; invoke(t132024, NM(116), SITE(81427), t132025, uint32_t(2)); }); });
(void)({ const Value t132027 = P15_59560; ({ const Value t132028[] = {({ const Value t132029[] = {x_59566, y_59567, Value(3.8)}; call(G.el_838, undefined, t132029, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132027, NM(116), SITE(81428), t132028, uint32_t(2)); }); });
(void)({ const Value t132030 = P15_59560; ({ const Value t132031[] = {({ const Value t132032[] = {x_59566, y_59567, Value(3.0)}; call(G.el_838, undefined, t132032, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132030, NM(116), SITE(81429), t132031, uint32_t(2)); }); });
}
}
Value l_59563 = TX(10111);
(void)({ const Value t132033 = P15_59560; ({ const Value t132034[] = {l_59563, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132033, NM(116), SITE(81430), t132034, uint32_t(2)); }); });
(void)({ const Value t132035 = P15_59560; ({ const Value t132036[] = {l_59563, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132035, NM(127), SITE(81431), t132036, uint32_t(4)); }); });
(void)({ const Value t132037 = P15_59560; ({ const Value t132038[] = {l_59563, Value(0.5), TX(70), Value(0.85)}; invoke(t132037, NM(117), SITE(81432), t132038, uint32_t(4)); }); });
(void)({ const Value t132039 = P15_59560; ({ const Value t132040[] = {({ const Value t132041[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132041, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132039, NM(116), SITE(81433), t132040, uint32_t(2)); }); });
(void)({ const Value t132042 = P15_59560; ({ const Value t132043[] = {({ const Value t132044[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132044, uint32_t(5)); }), TX(70)}; invoke(t132042, NM(116), SITE(81434), t132043, uint32_t(2)); }); });
(void)({ const Value t132045[] = {P15_59560, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132045, uint32_t(7)); });
(void)({ const Value t132046[] = {P15_59560, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132046, uint32_t(7)); });
(void)({ const Value t132047[] = {P15_59560, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132047, uint32_t(5)); });
return undefined;
}
// oil 31514
Value w8986(const Call& c) { (void)c;     Value t_59573 = c[0]; 
return Value(less(({ const Value t132072 = get(t_59573, NM(2694), SITE(81445)); truthy(t132072) ? t132072 : Value(0.0); }), Value(0.7), 0));
}
// pump 31514
Value w8988(const Call& c) { (void)c;     Value t_59575 = c[0]; 
return Value(!!truthy(get(t_59575, NM(2695), SITE(81447))));
}
// draw 35359
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60765 = c[0]; Value L5_60766 = c[1]; Value X_60767 = c[2]; 
const Value t139033 = listOf(({ const Value t139032[] = {P15_60765, L5_60766, X_60767, made(SHAPE(1477), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap_926, undefined, t139032, uint32_t(4)); })); Value x_60768 = element(t139033, 0.0); Value y_60769 = element(t139033, 1.0);
(void)({ const Value t139034[] = {P15_60765, ({ const Value t139035[] = {Value((num(x_60768) * 0.72)), Value(0.0), Value((num(x_60768) * 0.34)), Value((num(y_60769) - 5.0)), Value(6.0)}; call(G.between_937, undefined, t139035, uint32_t(5)); }), Value(0.0), y_60769, Value(0.12)}; call(G.raise_929, undefined, t139034, uint32_t(5)); });
(void)({ const Value t139036[] = {P15_60765, ({ const Value t139037[] = {Value((num(x_60768) * 0.72)), Value(0.0), Value((num(x_60768) * 0.34)), Value((num(y_60769) - 5.0)), Value(6.0)}; call(G.two3_935, undefined, t139037, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_928, undefined, t139036, uint32_t(4)); });
return undefined;
}
// draw 35561
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60918 = c[0]; Value L5_60919 = c[1]; Value X_60920 = c[2]; 
const Value t139393 = listOf(({ const Value t139392[] = {P15_60918, L5_60919, X_60920, made(SHAPE(1477), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139392, uint32_t(4)); })); Value x_60921 = element(t139393, 0.0); Value y_60922 = element(t139393, 1.0); double a2_60923 = (num(x_60921) * 0.66); double b_60924 = (num(x_60921) * 0.52);
(void)({ const Value t139394[] = {P15_60918, ({ const Value t139395[] = {Value(a2_60923), Value(0.0), Value(b_60924), Value((num(y_60922) - 3.0))}; call(G.between_937, undefined, t139395, uint32_t(4)); }), Value(0.0), y_60922, Value(0.11)}; call(G.raise_929, undefined, t139394, uint32_t(5)); });
(void)({ const Value t139396[] = {P15_60918, ({ const Value t139397[] = {Value(a2_60923), Value(0.0), Value(b_60924), Value((num(y_60922) - 3.0))}; call(G.two3_935, undefined, t139397, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139396, uint32_t(4)); });
(void)({ const Value t139398[] = {P15_60918, ({ const Value t139399[] = {Value((a2_60923 + 2.4)), Value(0.0), Value((b_60924 + 2.4)), Value((num(y_60922) - 3.0))}; call(G.two3_935, undefined, t139399, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139398, uint32_t(4)); });
(void)({ const Value t139400[] = {P15_60918, Value(a2_60923), Value(b_60924), Value(0.0), Value((num(y_60922) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139400, uint32_t(7)); });
(void)({ const Value t139401[] = {P15_60918, Value(0.0), Value((num(y_60922) * 0.07)), Value((num(y_60922) * 0.19)), Value((num(x_60921) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139401, uint32_t(7)); });
(void)({ const Value t139402[] = {P15_60918, Value(0.0), Value((num(y_60922) * 0.66)), Value((num(y_60922) * 0.82)), Value((num(x_60921) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139402, uint32_t(7)); });
(void)({ const Value t139403[] = {P15_60918, Value((num(x_60921) * 0.76)), Value((num(y_60922) * 0.72)), Value((num(y_60922) * 0.84)), Value((num(x_60921) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139403, uint32_t(6)); });
(void)({ const Value t139404[] = {P15_60918, Value((num(x_60921) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139404, uint32_t(3)); });
return undefined;
}
// round 35702
Value w9226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61052 = c[0]; Value h4_61053 = c[1]; Value r4_61054 = c[2]; Value t139606 = c[3]; if (t139606.undef()) t139606 = Value(1.0); Value k_61055 = t139606; 
Value q2_61056 = Value(array());
{ double i_61057 = 0.0;
for (; (i_61057 < 10.0); (i_61057 = (i_61057 + 1.0))) {
(void)({ const Value t139608 = q2_61056; ({ const Value t139609[] = {listed({add(b_61052, Value((num(r4_61054) * std::cos(((i_61057 * M_PI) / 5.0))))), add(h4_61053, Value(({ double t139610 = (num(r4_61054) * num(k_61055)); (t139610 * std::sin(((i_61057 * M_PI) / 5.0))); })))})}; invoke(t139608, NM(2), SITE(84048), t139609, uint32_t(1)); }); });
} }
return q2_61056;
}
// felt 35731
Value w9234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139663 = c[0]; if (t139663.undef()) t139663 = Value(0.9); Value w_61091 = t139663; Value t139664 = c[1]; if (t139664.undef()) t139664 = TX(70); Value col_61092 = t139664; 
Value e_61093 = Value(array());
{ Value u_61094 = ({ Value t139667 = element(get(get(self, NM(806), SITE(84075)), NM(191), SITE(84076)), 0.0); add(t139667, Value((num(element(({ const Value t139666 = get(get(self, NM(806), SITE(84077)), NM(62), SITE(84078)); truthy(t139666) ? t139666 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61094, Value(104.0), 2); (void)(u_61094 = add(u_61094, Value(6.0)))) {
(void)({ const Value t139668 = e_61093; ({ const Value t139669[] = {listed({u_61094, ({ Value t139672 = ({ const Value t139670 = self; ({ const Value t139671[] = {u_61094}; invoke(t139670, NM(13), SITE(84079), t139671, uint32_t(1)); }); }); add(t139672, Value((num(w_61091) * 0.3))); })})}; invoke(t139668, NM(2), SITE(84080), t139669, uint32_t(1)); }); });
} }
(void)({ const Value t139673 = get(self, NM(876), SITE(84081)); ({ const Value t139674[] = {({ const Value t139675 = self; ({ const Value t139676[] = {e_61093, Value(false)}; invoke(t139675, NM(124), SITE(84082), t139676, uint32_t(2)); }); }), w_61091, col_61092, Value(0.95)}; invoke(t139673, NM(117), SITE(84083), t139674, uint32_t(4)); }); });
return undefined;
}
// function 35756
Value w9247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61146 = c[0]; 
return listed({Value(({ Value t139790 = element(p_61146, 0.0); (num(t139790) * num(get(self, NM(103), SITE(84143)))); })), element(p_61146, 1.0)});
}
// opener 36115
Value w9272(const Call& c) { (void)c;     Value D11_61268 = c[0]; Value b_61269 = c[1]; Value h4_61270 = c[2]; Value t140262 = c[3]; if (t140262.undef()) t140262 = TX(152); Value col_61271 = t140262; Value t140263 = c[4]; if (t140263.undef()) t140263 = Value(9.0); Value w_61272 = t140263; 
(void)({ const Value t140264 = D11_61268; ({ const Value t140265[] = {({ const Value t140266 = D11_61268; ({ const Value t140267[] = {b_61269, h4_61270, add(b_61269, w_61272), add(h4_61270, Value(5.0)), Value(1.6)}; invoke(t140266, NM(476), SITE(84405), t140267, uint32_t(5)); }); }), TX(70)}; invoke(t140264, NM(116), SITE(84406), t140265, uint32_t(2)); }); });
(void)({ const Value t140268 = D11_61268; ({ const Value t140269[] = {({ const Value t140270 = D11_61268; ({ const Value t140271[] = {add(b_61269, Value(1.2)), add(h4_61270, Value(1.0)), Value((num(add(b_61269, w_61272)) - 1.0)), add(h4_61270, Value(3.2)), Value(0.9)}; invoke(t140270, NM(476), SITE(84407), t140271, uint32_t(5)); }); }), col_61271, Value(1.0), Value(1.2)}; invoke(t140268, NM(116), SITE(84408), t140269, uint32_t(4)); }); });
(void)({ const Value t140272 = D11_61268; ({ const Value t140273[] = {listed({listed({add(b_61269, Value(1.6)), add(h4_61270, Value(1.3))}), listed({Value((num(add(b_61269, w_61272)) - 1.4)), add(h4_61270, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140272, NM(117), SITE(84409), t140273, uint32_t(5)); }); });
return undefined;
}
// paneOf 37579
Value w9360(const Call& c) { Globals& G = *now_; (void)c;     Value i_61594 = c[0]; 
Value p_61595 = ({ const Value t141910 = G.kept6_982; ({ const Value t141911[] = {i_61594}; invoke(t141910, NM(75), SITE(85214), t141911, uint32_t(1)); }); });
if (({ Value t141912 = p_61595; equal(t141912, ({ 0.0; undefined; })); })) {
(void)({ const Value t141913 = G.kept6_982; ({ const Value t141914[] = {i_61594, (p_61595 = (truthy(({ const Value t141920 = ({ const Value t141916 = element(G.PANES_978, i_61594); !truthy(t141916) ? t141916 : element(G.SIDES_971, i_61594); }); !truthy(t141920) ? t141920 : ({ Value t141918; t141918 = ({ const Value t141919 = element(G.ENDS_940, i_61594); if (t141919.none()) goto L141917; get(t141919, NM(1573), SITE(85215)); }); L141917: t141918; }); })) ? ({ const Value t141915[] = {i_61594, element(G.PANES_978, i_61594)}; construct(G.Pane_981, t141915, uint32_t(2)); }) : null))}; invoke(t141913, NM(76), SITE(85216), t141914, uint32_t(2)); }); });
}
return p_61595;
}
// n 38944
Value w9508(const Call& c) { (void)c;     Value r4_62161 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t142825[] = {Value(4.0)}; call(r4_62161, undefined, t142825, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// n 38947
Value w9511(const Call& c) { (void)c;     Value r4_62162 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t142826[] = {Value(4.0)}; call(r4_62162, undefined, t142826, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// BOX2 39106
Value w9522(const Call& c) { (void)c;     Value a2_62231 = c[0]; Value b_62232 = c[1]; Value d_62233 = c[2]; Value e_62234 = c[3]; 
return listed({listed({a2_62231, b_62232}), listed({a2_62231, e_62234}), listed({d_62233, e_62234}), listed({d_62233, b_62232}), listed({a2_62231, b_62232})});
}
// function 40787
Value w9607(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_62693 = c.fn->held_()[0]; const Value b_62694 = c.fn->held_()[1]; const Value go4_62687 = c.fn->held_()[2];  Value q2_62697 = c[0]; 
return ({ const Value t143968[] = {element(a2_62693, q2_62697), element(b_62694, q2_62697), go4_62687}; call(G.mix3_265, undefined, t143968, uint32_t(3)); });
}
// promenade 41622
Value w9680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63081 = c[0]; Value l_63082 = c[1]; Value T6_63083 = c[2]; 
Value P15_63084 = f477(K2_63081, made(SHAPE(88), {get(element(l_63082, 0.0), NM(7), SITE(87296)), get(element(l_63082, 0.0), NM(8), SITE(87297)), get(T6_63083, NM(302), SITE(87298)), ({ const Value t144895[] = {K2_63081, get(T6_63083, NM(493), SITE(87299))}; call(G.matAt_1241, undefined, t144895, uint32_t(2)); }), get(T6_63083, NM(190), SITE(87300)), get(T6_63083, NM(61), SITE(87301))}), undefined); double w_63085 = ({ double t144899 = ({ Value t144898 = get(({ const Value t144896 = l_63082; ({ const Value t144897[] = {Value((-1.0))}; invoke(t144896, NM(81), SITE(87302), t144897, uint32_t(1)); }); }), NM(7), SITE(87303)); (num(t144898) - num(get(element(l_63082, 0.0), NM(7), SITE(87304)))); }); (t144899 / num(get(T6_63083, NM(302), SITE(87305)))); });
(void)({ const Value t144900 = P15_63084; ({ const Value t144901[] = {({ Arr* t144902 = array(3); t144902->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_63085), Value(1.05)})})); t144902->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_63085), Value(0.6)})})); spread(t144902, ({ const Value t144903 = l_63082; ({ const Value t144904[] = {Value(function(w9682, "", 1, {l_63082, T6_63083}, 2))}; invoke(t144903, NM(16), SITE(87306), t144904, uint32_t(1)); }); })); Value{t144902}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t144900, NM(210), SITE(87307), t144901, uint32_t(3)); }); });
for (Walk t144905(l_63082); t144905.next();) { Value p_63089 = t144905.now();
{
if ((Jmod(num(get(p_63089, NM(495), SITE(87308))), 7.0) == 3.0)) {
{
double u_63090 = f9681(p_63089, l_63082, T6_63083);
(void)({ const Value t144906 = P15_63084; ({ const Value t144907[] = {listed({listed({listed({Value(u_63090), Value(0.0)}), listed({Value(u_63090), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t144906, NM(210), SITE(87309), t144907, uint32_t(3)); }); });
(void)({ const Value t144908 = P15_63084; ({ const Value t144909[] = {Value((u_63090 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t144908, NM(476), SITE(87310), t144909, uint32_t(5)); }); });
(void)({ const Value t144910 = P15_63084; ({ const Value t144911[] = {Value(u_63090), Value(4.8), Value(3.0), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t144910, NM(133), SITE(87311), t144911, uint32_t(6)); }); });
(void)({ const Value t144912 = P15_63084; ({ const Value t144913[] = {Value(u_63090), Value(4.7), Value(3.6), G.WARM4_1157, Value(0.2), Value(0.4)}; invoke(t144912, NM(572), SITE(87312), t144913, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t144914 = (Jmod(num(get(p_63089, NM(495), SITE(87313))), 7.0) == 6.0); !t144914 ? Value(t144914) : Value(double(i32(num(get(T6_63083, NM(127), SITE(87314)))) & i32(1.0))); }))) {
(void)({ const Value t144915 = P15_63084; ({ const Value t144916[] = {Value(f9681(p_63089, l_63082, T6_63083)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_63089, NM(140), SITE(87315)))))), TX(225), Value(double(i32(num(({ Value t144917 = get(p_63089, NM(495), SITE(87316)); add(t144917, get(T6_63083, NM(127), SITE(87317))); }))) & i32(7.0)))}; invoke(t144915, NM(574), SITE(87318), t144916, uint32_t(5)); }); });
}
}
}
return undefined;
}
// shop 42374
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63575 = c[0]; Value i_63576 = c[1]; Value B14_63577 = c[2]; Value T6_63578 = c[3]; 
Value P15_63579 = get(T6_63578, NM(876), SITE(88133)); Value wall6_63580 = ({ const Value t146152[] = {i_63576}; call(G.brickOf_1285, undefined, t146152, uint32_t(1)); }); Value sheet10_63581 = ({ const Value t146153[] = {G.SHEET_1325}; call(P15_63579, undefined, t146153, uint32_t(1)); }); double plain12_63582 = Jmod(num(get(i_63576, NM(492), SITE(88134))), 3.0);
if (!truthy(get(T6_63578, NM(682), SITE(88135)))) {
{
(void)({ const Value t146154 = B14_63577; ({ const Value t146155[] = {Value(9.4), Value(0.0), Value(4.8), Value(16.4), ({ const Value t146156[] = {(truthy(plain12_63582) ? G.SHEET_1325 : wall6_63580)}; call(P15_63579, undefined, t146156, uint32_t(1)); })}; invoke(t146154, NM(120), SITE(88136), t146155, uint32_t(5)); }); });
(void)({ const Value t146157 = B14_63577; ({ const Value t146158[] = {listed({listed({Value(9.1), Value(16.3)}), listed({Value(11.8), Value(18.2)}), listed({Value(14.5), Value(16.3)})}), ({ const Value t146159[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; call(P15_63579, undefined, t146159, uint32_t(1)); })}; invoke(t146157, NM(581), SITE(88137), t146158, uint32_t(2)); }); });
(void)({ const Value t146160 = B14_63577; ({ const Value t146161[] = {Value(11.4), Value(14.2), Value(0.8), Value(0.7), ({ const Value t146162[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; call(P15_63579, undefined, t146162, uint32_t(1)); }), Value(false)}; invoke(t146160, NM(120), SITE(88138), t146161, uint32_t(6)); }); });
(void)({ const Value t146163 = B14_63577; ({ const Value t146164[] = {Value(13.2), Value(0.2), Value(0.2), Value(15.6), ({ const Value t146165[] = {listed({Value(120.0), Value(124.0), Value(122.0)})}; call(P15_63579, undefined, t146165, uint32_t(1)); }), Value(false)}; invoke(t146163, NM(120), SITE(88139), t146164, uint32_t(6)); }); });
if (truthy(plain12_63582)) {
(void)({ const Value t146166 = B14_63577; ({ const Value t146167[] = {({ const Value t146168 = listed({Value(10.2), Value(11.0), Value(11.8), Value(12.6), Value(13.4)}); ({ const Value t146169[] = {Value(function(w9794, "", 1, {}, 2))}; invoke(t146168, NM(16), SITE(88140), t146169, uint32_t(1)); }); }), Value(0.6), Value(0.25)}; invoke(t146166, NM(210), SITE(88141), t146167, uint32_t(3)); }); });
}
(void)({ const Value t146170 = B14_63577; ({ const Value t146171[] = {listed({listed({listed({Value(9.4), Value(9.2)}), listed({Value(7.9), Value(6.2)})})}), Value(2.4), Value(0.8)}; invoke(t146170, NM(210), SITE(88142), t146171, uint32_t(3)); }); });
}
}
(void)({ const Value t146172 = B14_63577; ({ const Value t146173[] = {Value((-9.0)), Value(0.0), Value(17.2), Value(4.5), ({ const Value t146174[] = {wall6_63580}; call(P15_63579, undefined, t146174, uint32_t(1)); })}; invoke(t146172, NM(120), SITE(88143), t146173, uint32_t(5)); }); });
(void)({ const Value t146175 = B14_63577; ({ const Value t146176[] = {listed({listed({Value((-9.4)), Value(4.4)}), listed({Value((-9.4)), Value(4.6)}), listed({Value((-9.0)), Value(7.0)}), listed({Value(8.2), Value(7.0)}), listed({Value(8.6), Value(4.6)}), listed({Value(8.6), Value(4.4)})}), ({ const Value t146177[] = {listed({Value(124.0), Value(126.0), Value(122.0)})}; call(P15_63579, undefined, t146177, uint32_t(1)); })}; invoke(t146175, NM(581), SITE(88144), t146176, uint32_t(2)); }); });
if ((less(get(B14_63577, NM(302), SITE(88145)), Value(6.0), 1) && less(element(wall6_63580, 0.0), Value(180.0), 0))) {
(void)({ const Value t146178 = B14_63577; ({ const Value t146179[] = {({ const Value t146180 = listed({Value(0.9), Value(1.8), Value(2.7), Value(3.6)}); ({ const Value t146181[] = {Value(function(w9795, "", 1, {}, 2))}; invoke(t146180, NM(16), SITE(88146), t146181, uint32_t(1)); }); }), Value(0.5), Value(0.22)}; invoke(t146178, NM(210), SITE(88147), t146179, uint32_t(3)); }); });
}
(void)({ const Value t146182 = T6_63578; ({ const Value t146183[] = {B14_63577}; invoke(t146182, NM(673), SITE(88148), t146183, uint32_t(1)); }); });
(void)({ const Value t146184 = B14_63577; ({ const Value t146185[] = {Value((-9.2)), Value(0.0), Value(5.6), Value(0.9), ({ const Value t146186[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_63579, undefined, t146186, uint32_t(1)); })}; invoke(t146184, NM(120), SITE(88149), t146185, uint32_t(5)); }); });
(void)({ const Value t146187 = B14_63577; ({ const Value t146188[] = {Value((-8.3)), Value(0.9), Value(3.2), Value(2.9), ({ const Value t146189[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(P15_63579, undefined, t146189, uint32_t(1)); })}; invoke(t146187, NM(120), SITE(88150), t146188, uint32_t(5)); }); });
(void)({ const Value t146190 = B14_63577; ({ const Value t146191[] = {listed({listed({listed({Value((-8.3)), Value(0.9)}), listed({Value((-5.1)), Value(3.8)})}), listed({listed({Value((-8.3)), Value(3.8)}), listed({Value((-5.1)), Value(0.9)})}), listed({listed({Value((-8.6)), Value(3.95)}), listed({Value((-3.9)), Value(3.95)})})}), Value(1.0), Value(0.7)}; invoke(t146190, NM(210), SITE(88151), t146191, uint32_t(3)); }); });
(void)({ const Value t146192 = B14_63577; ({ const Value t146193[] = {listed({listed({Value((-9.0)), Value(4.25)}), listed({Value((-9.1)), Value(4.05)}), listed({Value((-4.2)), Value(4.05)}), listed({Value((-4.3)), Value(4.25)})}), sheet10_63581}; invoke(t146192, NM(581), SITE(88152), t146193, uint32_t(2)); }); });
{ double e_63585 = 0.0;
for (; (e_63585 < 5.0); (e_63585 = (e_63585 + 1.0))) {
(void)({ const Value t146195 = B14_63577; ({ const Value t146196[] = {Value(((-4.9) + (Jmod(e_63585, 3.0) * 0.4))), Value((0.9 + ((e_63585 > 2.0) ? 0.3 : 0.0))), Value(0.38), Value(0.29), ({ const Value t146197[] = {({ Value t146198 = listed({listed({Value(206.0), Value(196.0), Value(170.0)}), listed({Value(188.0), Value(176.0), Value(146.0)})}); element(t146198, double(i32(e_63585) & i32(1.0))); })}; call(P15_63579, undefined, t146197, uint32_t(1)); }), Value(false)}; invoke(t146195, NM(120), SITE(88153), t146196, uint32_t(6)); }); });
} }
(void)({ const Value t146199 = B14_63577; ({ const Value t146200[] = {Value((-2.4)), Value(3.12), Value(5.4), Value(0.95), ({ const Value t146201 = K2_63575; ({ const Value t146202[] = {({ const Value t146203 = K2_63575; ({ const Value t146204[] = {({ const Value t146205[] = {G.CREAM3_1283}; call(P15_63579, undefined, t146205, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.45 * num(get(get(K2_63575, NM(207), SITE(88154)), NM(65), SITE(88155)))))}; invoke(t146203, NM(556), SITE(88156), t146204, uint32_t(3)); }); })}; invoke(t146201, NM(555), SITE(88157), t146202, uint32_t(1)); }); })}; invoke(t146199, NM(120), SITE(88158), t146200, uint32_t(5)); }); });
(void)({ const Value t146206 = B14_63577; ({ const Value t146207[] = {TX(11672), Value(0.3), Value(3.34), Value(0.62), ({ const Value t146208 = K2_63575; ({ const Value t146209[] = {({ const Value t146210[] = {G.BARN_1284}; call(P15_63579, undefined, t146210, uint32_t(1)); })}; invoke(t146208, NM(555), SITE(88159), t146209, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146206, NM(39), SITE(88160), t146207, uint32_t(7)); }); });
(void)({ const Value t146211 = B14_63577; ({ const Value t146212[] = {Value(8.3), Value(0.0), Value(1.0), Value(1.25), null}; invoke(t146211, NM(120), SITE(88161), t146212, uint32_t(5)); }); });
{ double e_63586 = 0.0;
for (; (e_63586 < 2.0); (e_63586 = (e_63586 + 1.0))) {
{ double q2_63587 = 0.0;
for (; (q2_63587 < 3.0); (q2_63587 = (q2_63587 + 1.0))) {
(void)({ const Value t146215 = B14_63577; ({ const Value t146216[] = {Value((8.36 + (q2_63587 * 0.31))), Value((0.06 + (e_63586 * 0.6))), Value(0.25), Value(0.48), ({ const Value t146217[] = {(truthy(e_63586) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; call(P15_63579, undefined, t146217, uint32_t(1)); }), Value(false)}; invoke(t146215, NM(120), SITE(88162), t146216, uint32_t(6)); }); });
} }
} }
(void)({ const Value t146218 = B14_63577; ({ const Value t146219[] = {listed({listed({listed({Value(8.3), Value(0.62)}), listed({Value(9.3), Value(0.62)})})})}; invoke(t146218, NM(210), SITE(88163), t146219, uint32_t(1)); }); });
return undefined;
}
// function 42429
Value w9801(const Call& c) { (void)c;     Value __63617 = c[0]; Value e_63618 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63618) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63618) * 0.6))), Value(3.9)})});
}
// on14 42544
Value f9822(Value q2_63711, Value K2_63689, Value L5_63693) { 
return ({ const Value t146637 = K2_63689; ({ const Value t146638[] = {({ const Value t146639 = K2_63689; ({ const Value t146640[] = {({ const Value t146641 = L5_63693; ({ const Value t146642[] = {q2_63711}; invoke(t146641, NM(193), SITE(88403), t146642, uint32_t(1)); }); }), q2_63711, Value((0.9 * num(get(L5_63693, NM(65), SITE(88404)))))}; invoke(t146639, NM(556), SITE(88405), t146640, uint32_t(3)); }); })}; invoke(t146637, NM(555), SITE(88406), t146638, uint32_t(1)); }); });
}
// sun 42644
Value w9828(const Call& c) { (void)c;   const Value K2_63738 = c.fn->held_()[0];  Value q2_63740 = c[0]; 
return ({ const Value t146687 = K2_63738; ({ const Value t146688[] = {({ const Value t146689 = K2_63738; ({ const Value t146690[] = {({ const Value t146691 = get(K2_63738, NM(207), SITE(88434)); ({ const Value t146692[] = {q2_63740}; invoke(t146691, NM(651), SITE(88435), t146692, uint32_t(1)); }); }), get(get(K2_63738, NM(207), SITE(88436)), NM(104), SITE(88437)), Value(0.14)}; invoke(t146689, NM(556), SITE(88438), t146690, uint32_t(3)); }); })}; invoke(t146687, NM(555), SITE(88439), t146688, uint32_t(1)); }); });
}
// furnace 44729
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64641 = c[0]; Value i_64642 = c[1]; Value T6_64643 = c[2]; 
Value P15_64644 = f477(K2_64641, T6_64643, made(SHAPE(1557), {Value((less(({ const Value t149327 = T6_64643; ({ const Value t149328[] = {Value(1.0)}; invoke(t149327, NM(61), SITE(90379), t149328, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64645 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64646 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149329(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149329.next();) { const Value t149330 = listOf(t149329.now()); Value a2_64647 = element(t149330, 0.0); Value h4_64648 = element(t149330, 1.0);
(void)({ const Value t149331 = P15_64644; ({ const Value t149332[] = {a2_64647, Value(0.0), Value(6.4), h4_64648, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149331, NM(570), SITE(90380), t149332, uint32_t(6)); }); });
}
for (Walk t149333(listed({Value((-44.0)), Value(14.0)})); t149333.next();) { Value a2_64649 = t149333.now();
{
{ double e_64650 = 0.0;
for (; (e_64650 < 3.0); (e_64650 = (e_64650 + 1.0))) {
{
(void)({ const Value t149335 = P15_64644; ({ const Value t149336[] = {Value(({ double t149337 = (num(a2_64649) - 15.0); (t149337 + (e_64650 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64645}; invoke(t149335, NM(570), SITE(90381), t149336, uint32_t(5)); }); });
(void)({ const Value t149338 = P15_64644; ({ const Value t149339[] = {listed({listed({Value(({ double t149340 = (num(a2_64649) - 15.0); (t149340 + (e_64650 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149341 = (num(a2_64649) - 13.4); (t149341 + (e_64650 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149342 = (num(a2_64649) - 9.4); (t149342 + (e_64650 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149343 = (num(a2_64649) - 7.8); (t149343 + (e_64650 * 8.4)); })), Value(31.0)})}), rust2_64645}; invoke(t149338, NM(562), SITE(90382), t149339, uint32_t(2)); }); });
}
} }
(void)({ const Value t149344 = P15_64644; ({ const Value t149345[] = {listed({listed({add(a2_64649, Value(14.0)), Value(0.0)}), listed({add(a2_64649, Value(12.0)), Value(13.0)}), listed({add(a2_64649, Value(14.4)), Value(34.0)}), listed({add(a2_64649, Value(24.6)), Value(34.0)}), listed({add(a2_64649, Value(27.0)), Value(13.0)}), listed({add(a2_64649, Value(25.0)), Value(0.0)})}), dark5_64646}; invoke(t149344, NM(562), SITE(90383), t149345, uint32_t(2)); }); });
(void)({ const Value t149346 = P15_64644; ({ const Value t149347[] = {listed({listed({add(a2_64649, Value(11.0)), Value(0.0)}), listed({add(a2_64649, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64649, Value(28.0)), Value(0.0)}), listed({add(a2_64649, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149346, NM(571), SITE(90384), t149347, uint32_t(5)); }); });
(void)({ const Value t149348 = P15_64644; ({ const Value t149349[] = {listed({listed({listed({add(a2_64649, Value(9.0)), Value(58.0)}), listed({add(a2_64649, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64649, Value(9.0)), Value(38.0)}), listed({add(a2_64649, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64649, Value(15.0)), Value(34.0)}), listed({add(a2_64649, Value(15.0)), Value(66.0)}), listed({add(a2_64649, Value(24.0)), Value(66.0)}), listed({add(a2_64649, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64649, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64649) - 18.0)), Value(38.0)}), listed({Value((num(a2_64649) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64643, NM(302), SITE(90385))))))}; invoke(t149348, NM(210), SITE(90386), t149349, uint32_t(3)); }); });
(void)({ const Value t149350 = P15_64644; ({ const Value t149351[] = {add(a2_64649, Value(13.0)), Value(48.0), Value((num(a2_64649) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149350, NM(563), SITE(90387), t149351, uint32_t(6)); }); });
}
}
(void)({ const Value t149352 = P15_64644; ({ const Value t149353[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1159}; invoke(t149352, NM(476), SITE(90388), t149353, uint32_t(5)); }); });
(void)({ const Value t149354 = P15_64644; ({ const Value t149355[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64642, NM(492), SITE(90389))}; invoke(t149354, NM(569), SITE(90390), t149355, uint32_t(9)); }); });
(void)({ const Value t149356 = P15_64644; ({ const Value t149357[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1159}; invoke(t149356, NM(476), SITE(90391), t149357, uint32_t(5)); }); });
(void)({ const Value t149358 = P15_64644; ({ const Value t149359[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64643, NM(302), SITE(90392))))))}; invoke(t149358, NM(210), SITE(90393), t149359, uint32_t(3)); }); });
for (Walk t149360(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149360.next();) { const Value t149361 = listOf(t149360.now()); Value a2_64651 = element(t149361, 0.0); Value b_64652 = element(t149361, 1.0); Value q2_64653 = element(t149361, 2.0);
(void)({ const Value t149362 = P15_64644; ({ const Value t149363[] = {a2_64651, b_64652, Value(34.0), q2_64653, Value(0.5), Value(0.3)}; invoke(t149362, NM(572), SITE(90394), t149363, uint32_t(6)); }); });
}
return undefined;
}
// slab 46145
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65504 = c[0]; Value r4_65505 = c[1]; Value s2_65506 = c[2]; 
{ double e_65507 = 0.0;
for (; ({ double t151913 = e_65507; (t151913 < (1.0 + double(i32((num(({ const Value t151912[] = {Value(2.0)}; call(r4_65505, undefined, t151912, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65507 = (e_65507 + 1.0))) {
{
double a2_65508 = ((-22.0) + (e_65507 * 24.0)); double f3_65509 = (6.0 + double(i32((num(({ const Value t151914[] = {s2_65506, Value(e_65507)}; call(G.hash_268, undefined, t151914, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65510 = (16.0 + (5.0 * num(({ const Value t151915[] = {s2_65506, Value(e_65507), Value(1.0)}; call(G.hash_268, undefined, t151915, uint32_t(3)); }))));
(void)({ const Value t151916 = P15_65504; ({ const Value t151917[] = {Value(a2_65508), Value((-1.0)), Value(w_65510), Value(((f3_65509 * 2.9) + 2.0)), ({ Value t151919 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t151919, double(i32((num(({ const Value t151918[] = {s2_65506, Value(e_65507), Value(2.0)}; call(G.hash_268, undefined, t151918, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151916, NM(476), SITE(91916), t151917, uint32_t(5)); }); });
(void)({ const Value t151920 = P15_65504; ({ const Value t151921[] = {Value((a2_65508 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65510 / 3.4)) | i32(0.0)))), Value(f3_65509), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65506, Value((e_65507 * 3.0)))}; invoke(t151920, NM(569), SITE(91917), t151921, uint32_t(9)); }); });
(void)({ const Value t151922 = P15_65504; ({ const Value t151923[] = {Value((a2_65508 + (w_65510 * 0.4))), Value(((f3_65509 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151922, NM(476), SITE(91918), t151923, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 46629
Value w10104(const Call& c) { (void)c;   const double mid6_65712 = num(c.fn->held_()[0]);  Value e_65713 = c[0]; 
return add(Value(mid6_65712), e_65713);
}
// species 48198
Value w10230(const Call& c) { (void)c;     Value r4_66332 = c[0]; 
return (less(r4_66332, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66332, Value(0.82), 0) ? listed({TX(537), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// clock2 49233
Value w10249(const Call& c) { (void)c;     Value start3_66363 = c[0]; Value rate_66364 = c[1]; Value seconds_66365 = c[2]; 
return add(start3_66363, Value(((num(seconds_66365) * num(rate_66364)) / 3600.0)));
}
// test 52514
Value w10510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67422 = c[0]; Value z0_67423 = c[1]; Value z_67424 = c[2]; Value h4_67425 = c[3]; Value list5_67426 = c[4]; Value gap3_67427 = c[5]; 
double slack_67428 = 99.0; double first4_67429 = 0.0;
Value us_67430 = ({ const Value t156388 = list5_67426; ({ const Value t156389[] = {Value(function(w10511, "", 1, {self}, 2))}; invoke(t156388, NM(208), SITE(95538), t156389, uint32_t(1)); }); }); Value back6_67431 = (({ Value t156396 = ({ Value t156394; t156394 = ({ const Value t156395 = us_67430; if (t156395.none()) goto L156393; get(t156395, NM(101), SITE(95541)); }); L156393: t156394; }); equal(t156396, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t156392 = get(us_67430, NM(101), SITE(95539)); add(t156392, ({ const Value t156390 = self; ({ const Value t156391[] = {o_67422, Value((num(z_67424) - num(z0_67423)))}; invoke(t156390, NM(2742), SITE(95540), t156391, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t156397(list5_67426); t156397.next();) { Value e_67433 = t156397.now();
{
if ((!equal(e_67433, us_67430) && less(get(e_67433, NM(1237), SITE(95542)), back6_67431, 1))) {
continue;
}
bool free4_67434 = (({ double t156398 = (num(z_67424) - num(h4_67425)); (t156398 >= (num(add(get(e_67433, NM(129), SITE(95543)), gap3_67427)) - 0.01)); }) || ({ Value t156399 = add(z_67424, h4_67425); less(t156399, Value(((num(get(e_67433, NM(60), SITE(95544))) - num(gap3_67427)) + 0.01)), 2); })); bool up6_67435 = less(z_67424, Value((num(({ Value t156400 = get(e_67433, NM(60), SITE(95545)); add(t156400, get(e_67433, NM(129), SITE(95546))); })) / 2.0)), 1); double d_67436 = (up6_67435 ? (num(add(add(get(e_67433, NM(129), SITE(95547)), h4_67425), Value(0.05))) - num(z0_67423)) : (num(z0_67423) - ((num(get(e_67433, NM(60), SITE(95548))) - num(h4_67425)) - 0.05)));
if ((free4_67434 && (d_67436 <= 0.0))) {
continue;
}
if (free4_67434) {
{
double s2_67438 = ({ double t156405 = ({ Value t156403 = get(e_67433, NM(1237), SITE(95549)); (num(t156403) - num(({ const Value t156401 = self; ({ const Value t156402[] = {o_67422, Value(d_67436), Value((num(z_67424) - num(z0_67423)))}; invoke(t156401, NM(3014), SITE(95550), t156402, uint32_t(3)); }); }))); }); (t156405 - num(({ const Value t156404[] = {o_67422}; call(G.tailOf_1690, undefined, t156404, uint32_t(1)); }))); });
if ((s2_67438 >= 0.0)) {
{
if ((s2_67438 < slack_67428)) {
(void)(slack_67428 = s2_67438);
}
continue;
}
}
}
}
if (equal(e_67433, us_67430)) {
return null;
}
double into2_67437 = (less(z_67424, z0_67423, 1) ? (((num(get(e_67433, NM(60), SITE(95551))) - num(h4_67425)) - 0.1) - num(z0_67423)) : (((num(z0_67423) - num(get(e_67433, NM(129), SITE(95552)))) - num(h4_67425)) - 0.1));
if ((into2_67437 <= 0.0)) {
return null;
}
(void)(first4_67429 = ({ double t156409 = first4_67429; Jmax(t156409, (({ Value t156408 = add(get(e_67433, NM(1238), SITE(95553)), Value(0.05)); (num(t156408) - num(({ const Value t156406 = self; ({ const Value t156407[] = {o_67422, Value(into2_67437), Value((num(z_67424) - num(z0_67423)))}; invoke(t156406, NM(3014), SITE(95554), t156407, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t156410 = first4_67429; set(self, NM(177), Value(t156410), SITE(95555)); t156410; });
return (((slack_67428 < 0.0) || ({ double t156411 = first4_67429; (t156411 > slack_67428); })) ? null : Value(slack_67428));
}
// want 53095
Value w10566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67751 = c[0]; Value s2_67752 = c[1]; Value v_67753 = c[2]; Value N8_67754 = c[3]; 
Value T6_67755 = get(self, NM(790), SITE(96243));
(void)({ const Value t157126 = self; ({ const Value t157127[] = {s2_67752, v_67753, N8_67754}; invoke(t157126, NM(695), SITE(96244), t157127, uint32_t(3)); }); });
(void)({ const Value t157128 = self; invoke(t157128, NM(142), SITE(96245), nullptr, uint32_t(0)); });
(void)({ const Value t157129 = self; ({ const Value t157130[] = {dt_67751, s2_67752, v_67753, N8_67754}; invoke(t157129, NM(3033), SITE(96246), t157130, uint32_t(4)); }); });
Value q2_67756 = get(T6_67755, NM(732), SITE(96247)); Value me_67757 = ({ const Value t157131 = self; ({ const Value t157132[] = {get(T6_67755, NM(143), SITE(96248))}; invoke(t157131, NM(8), SITE(96249), t157132, uint32_t(1)); }); }); Value goal_67758 = ({ const Value t157133 = self; ({ const Value t157134[] = {get(self, NM(776), SITE(96250))}; invoke(t157133, NM(8), SITE(96251), t157134, uint32_t(1)); }); });
if (truthy(get(self, NM(2062), SITE(96252)))) {
{
(void)({ const bool t157135 = true; set(T6_67755, NM(1155), Value(t157135), SITE(96253)); t157135; });
Value o_67765 = ({ const Value t157136 = self; ({ const Value t157137[] = {s2_67752, v_67753, get(self, NM(776), SITE(96254)), Value(0.0), Value(0.12)}; invoke(t157136, NM(3025), SITE(96255), t157137, uint32_t(5)); }); });
return ({ const Value t157154 = (truthy(({ const Value t157153 = o_67765; !truthy(t157153) ? t157153 : Value(({ double t157152 = std::fabs((num(({ const Value t157147 = self; ({ const Value t157148[] = {o_67765}; invoke(t157147, NM(1136), SITE(96262), t157148, uint32_t(1)); }); })) - num(me_67757))); less(Value(t157152), ({ double t157151 = std::fabs((num(goal_67758) - num(me_67757))); add(Value(t157151), ({ const Value t157149 = self; ({ const Value t157150[] = {o_67765}; invoke(t157149, NM(450), SITE(96263), t157150, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t157146 = get(self, NM(776), SITE(96256)); Jmax(num(t157146), ({ Value t157145 = get(T6_67755, NM(143), SITE(96257)); Jmin(num(t157145), num(({ const Value t157138 = self; ({ const Value t157139[] = {Value(Jmax(num(goal_67758), num(add(({ Value t157144 = ({ const Value t157140 = self; ({ const Value t157141[] = {o_67765}; invoke(t157140, NM(1136), SITE(96258), t157141, uint32_t(1)); }); }); add(t157144, ({ const Value t157142 = self; ({ const Value t157143[] = {o_67765}; invoke(t157142, NM(450), SITE(96259), t157143, uint32_t(1)); }); })); }), Value(0.03))))), q2_67756}; invoke(t157138, NM(143), SITE(96260), t157139, uint32_t(2)); }); }))); })); })) : get(self, NM(776), SITE(96261))); set(self, NM(2992), t157154, SITE(96264)); t157154; });
}
}
Value to2_67759 = goal_67758;
Value G22_67760 = get(self, NM(359), SITE(96265));
if (truthy(({ const Value t157161 = G22_67760; !truthy(t157161) ? t157161 : Value((((({ Value t157155 = get(T6_67755, NM(502), SITE(96266)); less(t157155, get(G22_67760, NM(1081), SITE(96267)), 1); }) || !truthy(({ const Value t157156 = get(T6_67755, NM(117), SITE(96268)); ({ const Value t157157[] = {get(G22_67760, NM(171), SITE(96269))}; invoke(t157156, NM(443), SITE(96270), t157157, uint32_t(1)); }); }))) || ({ Value t157159 = get(get(G22_67760, NM(171), SITE(96271)), NM(103), SITE(96272)); less(t157159, Value(((num(s2_67752) - (num(({ Value t157158 = get(get(G22_67760, NM(171), SITE(96273)), NM(85), SITE(96274)); add(t157158, get(T6_67755, NM(85), SITE(96275))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t157160 = get(self, NM(776), SITE(96276)); !equal(t157160, get(G22_67760, NM(776), SITE(96277))); }))); }))) {
(void)({ const Value t157162 = null; set(self, NM(359), t157162, SITE(96278)); t157162; });
}
if (truthy(get(self, NM(359), SITE(96279)))) {
{
(void)(to2_67759 = Value(({ Value t157163 = to2_67759; Jmax(num(t157163), num(get(G22_67760, NM(81), SITE(96280)))); })));
(void)({ const bool t157164 = true; set(T6_67755, NM(1155), Value(t157164), SITE(96281)); t157164; });
(void)({ const double t157165 = 0.0; set(self, NM(3030), Value(t157165), SITE(96282)); t157165; });
}
}
if (less(get(self, NM(3030), SITE(96283)), Value(0.0), 1)) {
{
(void)({ const Value t157166 = self; const Value t157168 = get(t157166, NM(3030), SITE(96284)); const double t157169 = (num(t157168) - num(dt_67751)); set(t157166, NM(3030), Value(t157169), SITE(96285)); t157169; });
if (!truthy(get(self, NM(152), SITE(96286)))) {
(void)(to2_67759 = Value(({ Value t157170 = to2_67759; Jmin(num(t157170), (num(get(q2_67756, NM(126), SITE(96287))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(96288)), null) && equal(get(self, NM(152), SITE(96289)), null)) && ({ Value t157171 = get(T6_67755, NM(143), SITE(96290)); less(t157171, Value((num(get(q2_67756, NM(126), SITE(96291))) - 0.5)), 1); }))) {
(void)({ const bool t157172 = true; set(T6_67755, NM(1155), Value(t157172), SITE(96292)); t157172; });
}
for (Walk t157173(get(T6_67755, NM(117), SITE(96293))); t157173.next();) { Value o_67766 = t157173.now();
if (((less(get(o_67766, NM(370), SITE(96294)), Value(0.0), 1) && !truthy(get(o_67766, NM(780), SITE(96295)))) && (std::fabs((num(to2_67759) - num(me_67757))) > 0.05))) {
{
Value NEAR8_67767 = ({ const Value t157174 = self; ({ const Value t157175[] = {o_67766}; invoke(t157174, NM(450), SITE(96296), t157175, uint32_t(1)); }); }); double d_67768 = (num(get(o_67766, NM(103), SITE(96297))) - num(s2_67752)); double half6_67769 = (num(({ Value t157176 = get(o_67766, NM(85), SITE(96298)); add(t157176, get(T6_67755, NM(85), SITE(96299))); })) / 2.0); double g_67770 = (d_67768 - half6_67769); double rel_67771 = (num(v_67753) - num(get(o_67766, NM(296), SITE(96300)))); double lat2_67772 = std::fabs((num(get(o_67766, NM(81), SITE(96301))) - num(me_67757)));
if (((((d_67768 < 0.0) || (rel_67771 < 4.0)) || (less(Value(std::fabs(({ Value t157178 = ({ const Value t157177 = get(o_67766, NM(2986), SITE(96302)); !t157177.none() ? t157177 : get(o_67766, NM(81), SITE(96303)); }); (num(t157178) - num(to2_67759)); }))), NEAR8_67767, 1) && ((({ Value t157179 = get(o_67766, NM(2986), SITE(96304)); equal(t157179, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t157180 = get(o_67766, NM(81), SITE(96305)); (num(t157180) - num(to2_67759)); }))), NEAR8_67767, 3)) || less(({ const Value t157181 = get(self, NM(846), SITE(96306)); ({ const Value t157182[] = {o_67766, Value(({ double t157184 = (num(NEAR8_67767) - std::fabs(({ Value t157183 = get(o_67766, NM(81), SITE(96307)); (num(t157183) - num(to2_67759)); }))); (t157184 * G.LANE_288); }))}; invoke(t157181, NM(2742), SITE(96308), t157182, uint32_t(2)); }); }), Value((Jmax(0.0, g_67770) / rel_67771)), 0)))) || ((lat2_67772 < (num(NEAR8_67767) - 0.1)) && ({ Value t157185 = get(o_67766, NM(2986), SITE(96309)); equal(t157185, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_67773 = (((Jmax(0.0, g_67770) + (2.0 * half6_67769)) + 1.0) / rel_67771);
if ((((pass2_67773 > 3.0) || ((g_67770 / rel_67771) > 1.2)) || (({ Value t157186 = get(o_67766, NM(2986), SITE(96310)); equal(t157186, ({ 0.0; undefined; })); }) && (((lat2_67772 - num(NEAR8_67767)) / 1.2) > pass2_67773)))) {
continue;
}
(void)(to2_67759 = Value((less(to2_67759, me_67757, 1) ? ({ Value t157187 = to2_67759; Jmin(num(t157187), Jmax(num(me_67757), ((num(get(o_67766, NM(81), SITE(96311))) - num(NEAR8_67767)) - 0.04))); }) : ({ Value t157188 = to2_67759; Jmax(num(t157188), Jmin(num(me_67757), num(add(add(get(o_67766, NM(81), SITE(96312)), NEAR8_67767), Value(0.04))))); }))));
if (less(Value(lat2_67772), NEAR8_67767, 0)) {
(void)(to2_67759 = me_67757);
}
}
}
}
if (truthy(({ const Value t157189 = get(self, NM(3008), SITE(96313)); !truthy(t157189) ? t157189 : Value(!equal(get(self, NM(152), SITE(96314)), null)); }))) {
(void)(to2_67759 = ({ const Value t157190 = self; ({ const Value t157191[] = {s2_67752, v_67753, to2_67759, me_67757}; invoke(t157190, NM(3014), SITE(96315), t157191, uint32_t(4)); }); }));
}
bool holds_67761 = ({ const bool t157192 = false; set(self, NM(3028), Value(t157192), SITE(96316)); t157192; });
double edge7_67762 = ({ double t157198 = ({ Value t157197 = ({ double t157196 = ({ double t157195 = G.OURS_289; (t157195 + ({ double t157194 = G.LANE_288; (t157194 * (num(({ Value t157193 = get(q2_67756, NM(126), SITE(96317)); add(t157193, get(q2_67756, NM(302), SITE(96318))); })) - 1.0)); })); }); add(Value(t157196), get(q2_67756, NM(1422), SITE(96319))); }); (num(t157197) - G.OURS_289); }); (t157198 / G.LANE_288); });
if (truthy(({ const Value t157201 = ({ const Value t157199 = get(self, NM(3017), SITE(96320)); !truthy(t157199) ? t157199 : Value(less(me_67757, Value((edge7_67762 + 0.3)), 1)); }); !truthy(t157201) ? t157201 : Value(({ Value t157200 = to2_67759; less(t157200, Value((num(me_67757) - 0.05)), 0); })); }))) {
{
Value near15_67774 = ({ const Value t157202 = self; ({ const Value t157203[] = {s2_67752, Value((num(v_67753) * 0.32))}; invoke(t157202, NM(640), SITE(96321), t157203, uint32_t(2)); }); }); Value soon2_67775 = ({ const Value t157204 = self; ({ const Value t157205[] = {s2_67752, Value((num(v_67753) * 0.62))}; invoke(t157204, NM(640), SITE(96322), t157205, uint32_t(2)); }); });
if (less(near15_67774, Value(G.SLIM_1712), 0)) {
{
if (!truthy(get(self, NM(484), SITE(96323)))) {
(void)({ const Value t157206 = get(T6_67755, NM(502), SITE(96324)); set(self, NM(2382), t157206, SITE(96325)); t157206; });
}
}
} else {
{
Value o_67776 = ({ const Value t157207 = self; ({ const Value t157208[] = {s2_67752, v_67753, Value((less(soon2_67775, Value(G.SLIM_1712), 0) ? 1.7 : 2.9))}; invoke(t157207, NM(3032), SITE(96326), t157208, uint32_t(3)); }); });
if (truthy(({ const Value t157222 = o_67776; !truthy(t157222) ? t157222 : Value(({ Value t157221 = ({ double t157220 = ({ Value t157217 = ({ const Value t157209 = self; ({ const Value t157210[] = {o_67776}; invoke(t157209, NM(1136), SITE(96327), t157210, uint32_t(1)); }); }); Jmax(num(t157217), (({ Value t157216 = get(o_67776, NM(2986), SITE(96334)); equal(t157216, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t157215 = ({ Value t157214 = ({ const Value t157211 = get(T6_67755, NM(4), SITE(96328)); ({ const Value t157212[] = {get(o_67776, NM(103), SITE(96329)), Value(({ Value t157213 = get(o_67776, NM(2986), SITE(96330)); (num(t157213) - num(get(get(o_67776, NM(806), SITE(96331)), NM(302), SITE(96332)))); })), Value((-1.0))}; invoke(t157211, NM(493), SITE(96333), t157212, uint32_t(3)); }); }); (num(t157214) - G.OURS_289); }); (t157215 / G.LANE_288); }))); }); add(Value(t157220), ({ const Value t157218 = self; ({ const Value t157219[] = {o_67776}; invoke(t157218, NM(450), SITE(96335), t157219, uint32_t(1)); }); })); }); less(t157221, add(me_67757, Value(0.12)), 0); })); }))) {
{
(void)(to2_67759 = ((!truthy(get(self, NM(3008), SITE(96337))) && less(me_67757, Value((edge7_67762 + 0.6)), 0)) ? me_67757 : ({ const Value t157223 = self; ({ const Value t157224[] = {s2_67752, v_67753, add(Value(edge7_67762), (less(soon2_67775, Value(G.SLIM_1712), 0) ? near15_67774 : soon2_67775)), me_67757}; invoke(t157223, NM(3014), SITE(96336), t157224, uint32_t(4)); }); })));
(void)(holds_67761 = ({ const bool t157225 = true; set(self, NM(3028), Value(t157225), SITE(96338)); t157225; }));
}
}
}
}
}
}
if (truthy(({ const Value t157229 = ({ const Value t157227 = ({ const bool t157226 = !truthy(get(self, NM(484), SITE(96339))); !t157226 ? Value(t157226) : get(self, NM(3017), SITE(96340)); }); !truthy(t157227) ? t157227 : Value(less(me_67757, Value((edge7_67762 + 0.3)), 1)); }); !truthy(t157229) ? t157229 : Value(({ Value t157228 = to2_67759; less(t157228, Value((num(me_67757) - 0.05)), 0); })); }))) {
{
Value E2_67777 = ({ const Value t157230 = self; ({ const Value t157231[] = {s2_67752, Value((12.0 + (num(v_67753) * 6.0)))}; invoke(t157230, NM(101), SITE(96341), t157231, uint32_t(2)); }); }); Value o_67778 = ({ const bool t157236 = (!truthy(E2_67777) || ({ Value t157232 = get(E2_67777, NM(550), SITE(96342)); less(t157232, Value((3.0 + ((num(v_67753) * num(v_67753)) / 13.0))), 1); })); !t157236 ? Value(t157236) : ({ const Value t157233 = self; ({ const Value t157234[] = {s2_67752, v_67753, Value((num(({ Value t157235 = get(q2_67756, NM(126), SITE(96343)); add(t157235, get(q2_67756, NM(302), SITE(96344))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t157233, NM(3025), SITE(96345), t157234, uint32_t(5)); }); }); });
if (truthy(o_67778)) {
{
(void)(to2_67759 = me_67757);
(void)(holds_67761 = ({ const bool t157237 = true; set(self, NM(3028), Value(t157237), SITE(96346)); t157237; }));
}
}
}
}
bool gives_67763 = false;
if ((!holds_67761 && less(v_67753, Value((-0.3)), 1))) {
{
for (Walk t157238(get(T6_67755, NM(117), SITE(96347))); t157238.next();) { Value o_67779 = t157238.now();
if ((less(get(o_67779, NM(370), SITE(96348)), Value(0.0), 0) && ({ Value t157239 = get(o_67779, NM(3034), SITE(96349)); !equal(t157239, ({ 0.0; undefined; })); }))) {
{
if (({ Value t157241 = get(o_67779, NM(103), SITE(96350)); less(t157241, Value((num(s2_67752) - (num(({ Value t157240 = get(o_67779, NM(85), SITE(96351)); add(t157240, get(T6_67755, NM(85), SITE(96352))); })) / 2.0))), 0); })) {
(void)({ const Value t157242 = ({ 0.0; undefined; }); set(o_67779, NM(3034), t157242, SITE(96353)); t157242; });
} else {
if (({ double t157245 = (num(get(o_67779, NM(103), SITE(96354))) - num(s2_67752)); (t157245 < ({ double t157244 = (num(({ Value t157243 = get(o_67779, NM(85), SITE(96355)); add(t157243, get(T6_67755, NM(85), SITE(96356))); })) / 2.0); (t157244 + (num(add(v_67753, get(o_67779, NM(296), SITE(96357)))) * 2.2)); })); })) {
(void)(gives_67763 = true);
}
}
}
}
}
}
}
{ double pass2_67780 = 0.0; bool found2_67781 = false;
for (; ((gives_67763 && !found2_67781) && (pass2_67780 < 3.0)); (pass2_67780 = (pass2_67780 + 1.0))) {
{
Value no_67782 = Value(array());
for (Walk t157247(get(T6_67755, NM(117), SITE(96358))); t157247.next();) { Value o_67786 = t157247.now();
{
if (truthy(({ const Value t157250 = ({ const Value t157249 = get(o_67786, NM(780), SITE(96359)); truthy(t157249) ? t157249 : Value((((pass2_67780 > 0.0) && less(get(o_67786, NM(370), SITE(96360)), Value(0.0), 0)) && ({ Value t157248 = get(o_67786, NM(3034), SITE(96361)); equal(t157248, ({ 0.0; undefined; })); }))); }); truthy(t157250) ? t157250 : Value(((pass2_67780 > 1.0) && less(get(o_67786, NM(370), SITE(96362)), Value(0.0), 1))); }))) {
continue;
}
double d_67787 = (num(get(o_67786, NM(103), SITE(96363))) - num(s2_67752)); double half6_67788 = (num(({ Value t157251 = get(o_67786, NM(85), SITE(96364)); add(t157251, get(T6_67755, NM(85), SITE(96365))); })) / 2.0); double u_67789 = (num(v_67753) - ({ Value t157252 = get(o_67786, NM(296), SITE(96366)); (num(t157252) * num(get(o_67786, NM(370), SITE(96367)))); }));
if (((d_67787 < ((-half6_67788) - 0.5)) || (d_67787 > (half6_67788 + (less(get(o_67786, NM(370), SITE(96368)), Value(0.0), 0) ? (u_67789 * 2.2) : Jmax(1.0, (u_67789 * 1.4))))))) {
continue;
}
double n3_67790 = (num(({ const Value t157253 = self; ({ const Value t157254[] = {o_67786}; invoke(t157253, NM(450), SITE(96369), t157254, uint32_t(1)); }); })) - 0.03); Value y_67791 = ({ const Value t157255 = self; ({ const Value t157256[] = {o_67786}; invoke(t157255, NM(1136), SITE(96370), t157256, uint32_t(1)); }); }); Value w_67792 = (less(get(o_67786, NM(370), SITE(96384)), Value(0.0), 1) ? ({ const Value t157257 = get(o_67786, NM(2986), SITE(96371)); !t157257.none() ? t157257 : y_67791; }) : Value(({ double t157266 = ({ Value t157265 = ({ const Value t157264 = get(o_67786, NM(3034), SITE(96372)); !t157264.none() ? t157264 : (({ Value t157263 = get(o_67786, NM(2986), SITE(96383)); equal(t157263, ({ 0.0; undefined; })); }) ? ({ const Value t157258 = get(T6_67755, NM(4), SITE(96373)); ({ const Value t157259[] = {get(o_67786, NM(103), SITE(96374)), get(o_67786, NM(81), SITE(96375)), Value((-1.0))}; invoke(t157258, NM(493), SITE(96376), t157259, uint32_t(3)); }); }) : ({ const Value t157260 = get(T6_67755, NM(4), SITE(96377)); ({ const Value t157261[] = {get(o_67786, NM(103), SITE(96378)), Value(({ Value t157262 = get(o_67786, NM(2986), SITE(96379)); (num(t157262) - num(get(get(o_67786, NM(806), SITE(96380)), NM(302), SITE(96381)))); })), Value((-1.0))}; invoke(t157260, NM(493), SITE(96382), t157261, uint32_t(3)); }); })); }); (num(t157265) - G.OURS_289); }); (t157266 / G.LANE_288); })));
(void)({ const Value t157267 = no_67782; ({ const Value t157268[] = {Value((Jmin(num(y_67791), num(w_67792)) - n3_67790)), Value((Jmax(num(y_67791), num(w_67792)) + n3_67790)), Value((Jmax(0.0, (d_67787 - half6_67788)) / Jmax(1.0, u_67789)))}; invoke(t157267, NM(2), SITE(96385), t157268, uint32_t(3)); }); });
}
}
Value top3_67783 = (equal(get(self, NM(146), SITE(96389)), null) ? (truthy(({ const Value t157274 = get(self, NM(3008), SITE(96386)); !truthy(t157274) ? t157274 : Value(!equal(get(self, NM(152), SITE(96387)), null)); })) ? goal_67758 : Value(({ double t157273 = ({ double t157272 = (({ Value t157271 = ({ const Value t157269[] = {q2_67756}; call(G.farOf_299, undefined, t157269, uint32_t(1)); }); (num(t157271) - num(({ const Value t157270[] = {T6_67755}; call(G.halfOf_1700, undefined, t157270, uint32_t(1)); }))); }) - 0.1); (t157272 - G.OURS_289); }); (t157273 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_67756, NM(126), SITE(96388))) - 1.0))));
Value c2_67785 = null;
for (Walk t157275(({ Arr* t157276 = array(4); t157276->push(to2_67759); t157276->push(me_67757); t157276->push(Value(0.0)); spread(t157276, ({ const Value t157277 = no_67782; ({ const Value t157278[] = {Value(function(w10568, "", 2, {}, 2))}; invoke(t157277, NM(70), SITE(96390), t157278, uint32_t(1)); }); })); Value{t157276}; })); t157275.next();) { Value x2_67797 = t157275.now();
if ((f10567(x2_67797, top3_67783, no_67782, me_67757) && (equal(c2_67785, null) || ({ double t157281 = std::fabs((num(x2_67797) - num(me_67757))); (t157281 < ({ double t157280 = std::fabs((num(c2_67785) - num(me_67757))); (t157280 - (({ Value t157279 = c2_67785; equal(t157279, to2_67759); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_67785 = x2_67797);
}
}
if (!equal(c2_67785, null)) {
{
(void)(to2_67759 = c2_67785);
(void)({ const bool t157282 = (found2_67781 = true); set(T6_67755, NM(1155), Value(t157282), SITE(96391)); t157282; });
}
} else {
if ((pass2_67780 == 2.0)) {
(void)(gives_67763 = false);
}
}
}
} }
if (!gives_67763) {
{
for (Walk t157283(get(T6_67755, NM(117), SITE(96392))); t157283.next();) { Value o_67798 = t157283.now();
if (((less(get(o_67798, NM(370), SITE(96393)), Value(0.0), 0) && !truthy(get(o_67798, NM(780), SITE(96394)))) && (std::fabs((num(to2_67759) - num(me_67757))) > 0.05))) {
{
double d_67799 = (num(get(o_67798, NM(103), SITE(96395))) - num(s2_67752)); double half6_67800 = (num(({ Value t157284 = get(o_67798, NM(85), SITE(96396)); add(t157284, get(T6_67755, NM(85), SITE(96397))); })) / 2.0);
if (((d_67799 < ((-half6_67800) - 0.5)) || (d_67799 > (half6_67800 + (num(add(v_67753, get(o_67798, NM(296), SITE(96398)))) * 2.6))))) {
continue;
}
double t_67801 = (Jmax(0.0, (d_67799 - half6_67800)) / Jmax(2.0, num(add(v_67753, get(o_67798, NM(296), SITE(96399)))))); Value NEAR8_67802 = add(({ const Value t157285 = self; ({ const Value t157286[] = {o_67798}; invoke(t157285, NM(450), SITE(96400), t157286, uint32_t(1)); }); }), Value(0.03)); Value y_67803 = ({ const Value t157287 = self; ({ const Value t157288[] = {o_67798}; invoke(t157287, NM(1136), SITE(96401), t157288, uint32_t(1)); }); }); Value f3_67804 = (({ Value t157293 = get(o_67798, NM(2986), SITE(96406)); equal(t157293, ({ 0.0; undefined; })); }) ? y_67803 : Value(({ double t157292 = ({ Value t157291 = ({ const Value t157289 = get(T6_67755, NM(4), SITE(96402)); ({ const Value t157290[] = {get(o_67798, NM(103), SITE(96403)), get(o_67798, NM(428), SITE(96404)), Value((-1.0))}; invoke(t157289, NM(493), SITE(96405), t157290, uint32_t(3)); }); }); (num(t157291) - G.OURS_289); }); (t157292 / G.LANE_288); }))); double lo_67805 = (Jmin(num(y_67803), num(f3_67804)) - num(NEAR8_67802)); Value hi_67806 = add(Value(Jmax(num(y_67803), num(f3_67804))), NEAR8_67802);
if ((less(me_67757, Value(lo_67805), 1) && less(me_67757, hi_67806, 0))) {
{
if ((((({ Value t157294 = get(o_67798, NM(2986), SITE(96407)); !equal(t157294, ({ 0.0; undefined; })); }) && (({ double t157295 = (num(f3_67804) - num(me_67757)); (t157295 * (num(to2_67759) - num(me_67757))); }) > 0.0)) && ({ double t157296 = std::fabs((num(f3_67804) - num(me_67757))); less(Value(t157296), add(Value(std::fabs((num(to2_67759) - num(me_67757)))), NEAR8_67802), 0); })) && (t_67801 < 1.5))) {
(void)(to2_67759 = me_67757);
}
continue;
}
}
if ((less(to2_67759, me_67757, 1) ? (less(to2_67759, Value(lo_67805), 2) || less(me_67757, hi_67806, 3)) : (less(to2_67759, hi_67806, 3) || less(me_67757, Value(lo_67805), 2)))) {
continue;
}
if ((({ Value t157297 = get(o_67798, NM(2986), SITE(96408)); equal(t157297, ({ 0.0; undefined; })); }) || (t_67801 > 1.4))) {
{
Value h4_67807 = ({ const Value t157298[] = {T6_67755}; call(G.halfOf_1700, undefined, t157298, uint32_t(1)); }); Value B14_67808 = made(SHAPE(1647), {Value((({ double t157300 = G.OURS_289; (t157300 + ({ double t157299 = G.LANE_288; (t157299 * Jmin(num(to2_67759), num(me_67757))); })); }) - num(h4_67807))), add(Value(({ double t157302 = G.OURS_289; (t157302 + ({ double t157301 = G.LANE_288; (t157301 * Jmax(num(to2_67759), num(me_67757))); })); })), h4_67807)}); Value r4_67809 = ({ const Value t157303 = self; ({ const Value t157304[] = {o_67798, Value(t_67801), B14_67808, Value((t_67801 + 1.8)), Value(true)}; invoke(t157303, NM(474), SITE(96409), t157304, uint32_t(5)); }); });
if (truthy(({ const Value t157305 = r4_67809; !truthy(t157305) ? t157305 : Value(less(get(r4_67809, NM(3016), SITE(96410)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_67759 = Value((less(to2_67759, me_67757, 1) ? Jmax(num(me_67757), lo_67805) : Jmin(num(me_67757), num(hi_67806)))));
}
}
}
}
}
for (Walk t157306(get(T6_67755, NM(117), SITE(96411))); t157306.next();) { Value o_67810 = t157306.now();
if (((less(get(o_67810, NM(370), SITE(96412)), Value(0.0), 0) && !truthy(get(o_67810, NM(780), SITE(96413)))) && (std::fabs((num(to2_67759) - num(me_67757))) > 0.05))) {
{
double d_67811 = (num(get(o_67810, NM(103), SITE(96414))) - num(s2_67752)); double half6_67812 = (num(({ Value t157307 = get(o_67810, NM(85), SITE(96415)); add(t157307, get(T6_67755, NM(85), SITE(96416))); })) / 2.0); double t_67813 = (Jmax(0.0, (d_67811 - half6_67812)) / Jmax(2.0, num(add(v_67753, get(o_67810, NM(296), SITE(96417))))));
if (((d_67811 < ((-half6_67812) - 0.5)) || (t_67813 > 1.5))) {
continue;
}
Value NEAR8_67814 = add(({ const Value t157308 = self; ({ const Value t157309[] = {o_67810}; invoke(t157308, NM(450), SITE(96418), t157309, uint32_t(1)); }); }), Value(0.03)); Value y_67815 = ({ const Value t157310 = self; ({ const Value t157311[] = {o_67810}; invoke(t157310, NM(1136), SITE(96419), t157311, uint32_t(1)); }); }); Value f3_67816 = (({ Value t157316 = get(o_67810, NM(2986), SITE(96424)); equal(t157316, ({ 0.0; undefined; })); }) ? y_67815 : Value(({ double t157315 = ({ Value t157314 = ({ const Value t157312 = get(T6_67755, NM(4), SITE(96420)); ({ const Value t157313[] = {get(o_67810, NM(103), SITE(96421)), get(o_67810, NM(428), SITE(96422)), Value((-1.0))}; invoke(t157312, NM(493), SITE(96423), t157313, uint32_t(3)); }); }); (num(t157314) - G.OURS_289); }); (t157315 / G.LANE_288); }))); Value y12_67817 = ({ const Value t157317[] = {y_67815, Value((-num(({ const Value t157318 = get(o_67810, NM(786), SITE(96425)); truthy(t157318) ? t157318 : Value(0.0); })))), f3_67816, ({ const Value t157319 = get(self, NM(846), SITE(96426)); ({ const Value t157320[] = {o_67810}; invoke(t157319, NM(1715), SITE(96427), t157320, uint32_t(1)); }); }), Value(t_67813)}; call(G.soonAt_1715, undefined, t157317, uint32_t(5)); }); double go4_67818 = std::fabs((num(y12_67817) - num(({ const Value t157321[] = {me_67757, get(T6_67755, NM(1583), SITE(96428)), to2_67759, Value(1.5), Value(t_67813)}; call(G.soonAt_1715, undefined, t157321, uint32_t(5)); })))); double stay_67819 = std::fabs((num(y12_67817) - num(({ const Value t157322[] = {me_67757, get(T6_67755, NM(1583), SITE(96429)), me_67757, Value(1.5), Value(t_67813)}; call(G.soonAt_1715, undefined, t157322, uint32_t(5)); }))));
if ((less(Value(go4_67818), NEAR8_67814, 0) && (stay_67819 > (go4_67818 + 0.05)))) {
(void)(to2_67759 = me_67757);
}
}
}
}
if ((less(v_67753, Value((-0.3)), 1) || (std::fabs((num(goal_67758) - num(me_67757))) > 0.3))) {
{
for (Walk t157323(get(T6_67755, NM(117), SITE(96430))); t157323.next();) { Value o_67820 = t157323.now();
if (((less(get(o_67820, NM(370), SITE(96431)), Value(0.0), 1) && !truthy(get(o_67820, NM(780), SITE(96432)))) && ({ double t157326 = std::fabs((num(get(o_67820, NM(103), SITE(96433))) - num(s2_67752))); (t157326 < ({ double t157325 = (num(({ Value t157324 = get(o_67820, NM(85), SITE(96434)); add(t157324, get(T6_67755, NM(85), SITE(96435))); })) / 2.0); (t157325 + (less(get(o_67820, NM(103), SITE(96437)), s2_67752, 0) ? (1.4 + (Jmax(0.0, (num(get(o_67820, NM(296), SITE(96436))) - num(v_67753))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_67821 = ({ const Value t157327 = self; ({ const Value t157328[] = {o_67820}; invoke(t157327, NM(450), SITE(96438), t157328, uint32_t(1)); }); }); double d_67822 = (num(get(o_67820, NM(81), SITE(96439))) - num(me_67757));
if ((std::fabs(d_67822) < 0.02)) {
continue;
}
if (((d_67822 > 0.0) && ({ Value t157329 = to2_67759; less(t157329, Value((num(get(o_67820, NM(81), SITE(96440))) - num(NEAR8_67821))), 1); }))) {
(void)(to2_67759 = Value(({ Value t157331 = to2_67759; Jmin(num(t157331), ({ double t157330 = (num(me_67757) - 0.1); Jmax(t157330, (num(get(o_67820, NM(81), SITE(96441))) - num(NEAR8_67821))); })); })));
} else {
if (((d_67822 < 0.0) && ({ Value t157332 = to2_67759; less(t157332, add(get(o_67820, NM(81), SITE(96442)), NEAR8_67821), 0); }))) {
(void)(to2_67759 = Value(({ Value t157334 = to2_67759; Jmax(num(t157334), ({ Value t157333 = add(me_67757, Value(0.1)); Jmin(num(t157333), num(add(get(o_67820, NM(81), SITE(96443)), NEAR8_67821))); })); })));
}
}
}
}
}
}
}
Value x_67764 = Value(({ Value t157337 = ({ const Value t157335 = self; ({ const Value t157336[] = {to2_67759, q2_67756}; invoke(t157335, NM(143), SITE(96444), t157336, uint32_t(2)); }); }); Jmax(num(t157337), Jmin(num(get(self, NM(776), SITE(96445))), (-0.15))); }));
{
Value e_67823 = ({ const Value t157338 = self; ({ const Value t157339[] = {Value(({ double t157344 = ({ double t157343 = (({ Value t157342 = ({ const Value t157340[] = {q2_67756}; call(G.farOf_299, undefined, t157340, uint32_t(1)); }); (num(t157342) - num(({ const Value t157341[] = {T6_67755}; call(G.halfOf_1700, undefined, t157341, uint32_t(1)); }))); }) - 0.1); (t157343 - G.OURS_289); }); (t157344 / G.LANE_288); })), q2_67756}; invoke(t157338, NM(143), SITE(96446), t157339, uint32_t(2)); }); });
if (truthy(({ const Value t157345 = get(self, NM(3008), SITE(96447)); truthy(t157345) ? t157345 : Value(holds_67761); }))) {
(void)(x_67764 = Value(({ Value t157352 = x_67764; (num(t157352) - ({ double t157351 = Jmax(0.0, ({ Value t157350 = ({ const Value t157346[] = {q2_67756}; call(G.farOf_299, undefined, t157346, uint32_t(1)); }); (num(t157350) - num(({ const Value t157347[] = {({ const Value t157348 = get(T6_67755, NM(4), SITE(96448)); ({ const Value t157349[] = {add(s2_67752, Value((num(v_67753) * 0.35)))}; invoke(t157348, NM(497), SITE(96449), t157349, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t157347, uint32_t(1)); }))); })); (t157351 / G.LANE_288); })); })));
} else {
if ((less(x_67764, e_67823, 1) && less(x_67764, Value(0.3), 1))) {
(void)(x_67764 = e_67823);
}
}
}
if (!equal(({ const Value t157353 = self; ({ const Value t157354[] = {s2_67752, Value(Jmax(4.0, (num(v_67753) * 0.35)))}; invoke(t157353, NM(763), SITE(96450), t157354, uint32_t(2)); }); }), null)) {
(void)(x_67764 = Value((({ Value t157357 = get(T6_67755, NM(143), SITE(96453)); less(t157357, Value((num(get(q2_67756, NM(126), SITE(96454))) - 0.5)), 1); }) ? ({ Value t157355 = x_67764; Jmax(num(t157355), num(get(q2_67756, NM(126), SITE(96451)))); }) : ({ Value t157356 = x_67764; Jmin(num(t157356), Jmax(0.0, (num(get(q2_67756, NM(126), SITE(96452))) - 1.0))); }))));
}
{
Value r4_67824 = ({ const Value t157358 = get(T6_67755, NM(15), SITE(96455)); ({ const Value t157359[] = {s2_67752, v_67753, ((((less(get(q2_67756, NM(126), SITE(96457)), Value(1.5), 0) && equal(get(self, NM(152), SITE(96458)), null)) && equal(get(self, NM(117), SITE(96459)), Value(0.0))) && !truthy(get(T6_67755, NM(1140), SITE(96460)))) ? get(T6_67755, NM(3035), SITE(96456)) : Value(0.0))}; invoke(t157358, NM(491), SITE(96461), t157359, uint32_t(3)); }); });
if (!equal(r4_67824, null)) {
(void)(x_67764 = Value(({ Value t157362 = x_67764; Jmax(num(t157362), num(({ const Value t157360 = self; ({ const Value t157361[] = {r4_67824, q2_67756}; invoke(t157360, NM(143), SITE(96462), t157361, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t157363 = x_67764; set(self, NM(2992), t157363, SITE(96463)); t157363; });
}
// run 53835
Value w10615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68102 = c[0]; Value miss_68103 = c[1]; 
return Value(({ double t158305 = ({ double t158302 = (num(miss_68103) / G.LOCK_1726); (t158302 * (truthy(({ const Value t158301[] = {o_68102}; call(G.heavy_1729, undefined, t158301, uint32_t(1)); })) ? 1.25 : 1.0)); }); (t158305 + (less(miss_68103, Value(0.03), 1) ? ({ Value t158304 = ({ const Value t158303[] = {o_68102}; call(G.tailWay_1691, undefined, t158303, uint32_t(1)); }); (num(t158304) * Jmin(1.0, (num(miss_68103) * 3.0))); }) : 0.0)); }));
}
// lane 56122
Value w10765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68915 = c[0]; Value side8_68916 = c[1]; Value l_68917 = c[2]; 
Value q2_68918 = ({ const Value t161001 = get(self, NM(4), SITE(100644)); ({ const Value t161002[] = {s2_68915}; invoke(t161001, NM(497), SITE(100645), t161002, uint32_t(1)); }); });
return (less(l_68917, Value((num((less(side8_68916, Value(0.0), 1) ? get(q2_68918, NM(126), SITE(100646)) : get(q2_68918, NM(302), SITE(100647)))) - 0.98)), 1) ? null : Value((less(side8_68916, Value(0.0), 1) ? (G.LANE_288 * num(l_68917)) : ({ double t161005 = ({ Value t161004 = ({ const Value t161003[] = {q2_68918}; call(G.base_295, undefined, t161003, uint32_t(1)); }); (num(t161004) - G.OURS_289); }); (t161005 + (G.LANE_288 * num(l_68917))); }))));
}
// constructor 61398
Value w11144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70205 = c[0]; Value spec2_70206 = c[1]; Value seed2_70207 = c[2]; 
(void)({ const Value t163373 = global(NM(50), SITE(101774)); ({ const Value t163374[] = {self, made(SHAPE(1751), {life_70205, spec2_70206, seed2_70207, f1169(spec2_70206, seed2_70207), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t163373, NM(55), SITE(101775), t163374, uint32_t(2)); }); });
return self;
}
// function 62792
Value w11237(const Call& c) { (void)c;     Value y_70655 = c[0]; 
return listed({listed({Value((-5.2)), y_70655}), listed({Value((-1.8)), y_70655})});
}
// constructor 62825
Value w11241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_70672 = c[0]; 
(void)({ const Value t164934 = w_70672; set(self, NM(4), t164934, SITE(102681)); t164934; });
(void)({ const Value t164935 = Value(array()); set(self, NM(117), t164935, SITE(102682)); t164935; });
(void)({ const Value t164936 = null; set(self, NM(495), t164936, SITE(102683)); t164936; });
(void)({ const double t164937 = 0.0; set(self, NM(220), Value(t164937), SITE(102684)); t164937; });
(void)({ const double t164938 = 0.0; set(self, NM(126), Value(t164938), SITE(102685)); t164938; });
(void)({ const Value t164939 = null; set(self, NM(1012), t164939, SITE(102686)); t164939; });
(void)({ const Value t164940 = null; set(self, NM(695), t164940, SITE(102687)); t164940; });
(void)({ const double t164941 = 0.0; set(self, NM(2334), Value(t164941), SITE(102688)); t164941; });
return self;
}
// function 63106
Value w11277(const Call& c) { (void)c;   const double gone2_70825 = num(c.fn->held_()[0]);  Value e_70826 = c[0]; 
return Value(less(get(e_70826, NM(81), SITE(103437)), Value((gone2_70825 - 0.4)), 1));
}
// pick 69725
Value w11493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71500 = restArgs(c, 0); 
if (truthy(({ const bool t168969 = equal(lengthOf(l_71500, SITE(105955)), Value(1.0)); !t168969 ? Value(t168969) : ({ const Value t168967 = global(NM(122), SITE(105956)); ({ const Value t168968[] = {element(l_71500, 0.0)}; invoke(t168967, NM(785), SITE(105957), t168968, uint32_t(1)); }); }); }))) {
(void)(l_71500 = element(l_71500, 0.0));
}
return ({ Value t168972 = l_71500; element(t168972, double(i32(({ Value t168971 = ({ const Value t168970 = self; invoke(t168970, NM(61), SITE(105958), nullptr, uint32_t(0)); }); (num(t168971) * num(lengthOf(l_71500, SITE(105959)))); })) | i32(0.0))); });
}
// step 69930
Value w11529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_71589 = c[0]; 
(void)({ const Value t169291 = self; const Value t169293 = get(t169291, NM(174), SITE(106203)); const Value t169294 = add(t169293, dt_71589); set(t169291, NM(174), t169294, SITE(106204)); t169294; });
for (Walk t169295(({ Arr* t169296 = array(1); spread(t169296, get(self, NM(1615), SITE(106205))); Value{t169296}; })); t169295.next();) { Value q2_71590 = t169295.now();
if (truthy(({ const bool t169299 = !truthy(get(q2_71590, NM(1072), SITE(106206))); !t169299 ? Value(t169299) : get(({ const Value t169297 = get(q2_71590, NM(1148), SITE(106207)); ({ const Value t169298[] = {dt_71589}; invoke(t169297, NM(113), SITE(106208), t169298, uint32_t(1)); }); }), NM(1072), SITE(106209)); }))) {
(void)({ const bool t169300 = true; set(q2_71590, NM(1072), Value(t169300), SITE(106210)); t169300; });
}
}
(void)({ const Value t169303 = ({ const Value t169301 = get(self, NM(1615), SITE(106211)); ({ const Value t169302[] = {Value(function(w11530, "", 1, {}, 2))}; invoke(t169301, NM(70), SITE(106212), t169302, uint32_t(1)); }); }); set(self, NM(1615), t169303, SITE(106213)); t169303; });
for (Walk t169304(get(self, NM(117), SITE(106214))); t169304.next();) { Value a2_71592 = t169304.now();
{
if (less(get(a2_71592, NM(145), SITE(106215)), Value(0.0), 0)) {
(void)({ const double t169305 = 0.0; set(a2_71592, NM(145), Value(t169305), SITE(106216)); t169305; });
}
(void)({ const Value t169306 = a2_71592; const Value t169308 = get(t169306, NM(174), SITE(106217)); const Value t169309 = add(t169308, dt_71589); set(t169306, NM(174), t169309, SITE(106218)); t169309; });
if (truthy(({ const Value t169312 = ({ const Value t169310 = get(a2_71592, NM(1152), SITE(106219)); !truthy(t169310) ? t169310 : Value(!truthy(get(a2_71592, NM(3132), SITE(106220)))); }); !truthy(t169312) ? t169312 : ({ Value t169311 = G.FOWL_1913; element(t169311, get(a2_71592, NM(1152), SITE(106221))); }); }))) {
{
double v_71593 = (less(dt_71589, Value(0.0), 1) ? (num(({ const Value t169313[] = {Value(({ Value t169317 = ({ const Value t169314 = get(a2_71592, NM(145), SITE(106222)); truthy(t169314) ? t169314 : Value(0.0); }); (num(t169317) - num(({ const Value t169316 = ({ const Value t169315 = get(a2_71592, NM(3143), SITE(106223)); !t169315.none() ? t169315 : get(a2_71592, NM(145), SITE(106224)); }); !t169316.none() ? t169316 : Value(0.0); }))); }))}; call(G.abs8_2190, undefined, t169313, uint32_t(1)); })) / num(dt_71589)) : 0.0);
(void)({ const Value t169321 = ({ const Value t169318[] = {({ Value t169320 = ({ const Value t169319 = get(a2_71592, NM(390), SITE(106225)); truthy(t169319) ? t169319 : Value(0.0); }); add(t169320, Value(((v_71593 > 0.4) ? (num(dt_71589) / 0.15) : ((-num(dt_71589)) / 0.4)))); })}; call(G.clamp7_2194, undefined, t169318, uint32_t(1)); }); set(a2_71592, NM(390), t169321, SITE(106226)); t169321; });
if (truthy(get(a2_71592, NM(390), SITE(106227)))) {
{
(void)({ const Value t169326 = ({ Value t169325 = ({ const Value t169322 = get(a2_71592, NM(1039), SITE(106228)); truthy(t169322) ? t169322 : Value(0.0); }); add(t169325, Value(({ double t169324 = (num(dt_71589) * G.TAU20_2193); (t169324 * num(get(({ Value t169323 = G.FOWL_1913; element(t169323, get(a2_71592, NM(1152), SITE(106229))); }), NM(2689), SITE(106230)))); }))); }); set(a2_71592, NM(1039), t169326, SITE(106231)); t169326; });
(void)({ const double t169327 = ((v_71593 > 0.4) ? 1.0 : 0.0); set(a2_71592, NM(258), Value(t169327), SITE(106232)); t169327; });
}
}
}
}
(void)({ const Value t169329 = ({ const Value t169328 = get(a2_71592, NM(145), SITE(106233)); truthy(t169328) ? t169328 : Value(0.0); }); set(a2_71592, NM(3143), t169329, SITE(106234)); t169329; });
if (truthy(({ const Value t169330 = get(a2_71592, NM(1163), SITE(106235)); !truthy(t169330) ? t169330 : Value(!truthy(get(a2_71592, NM(735), SITE(106236)))); }))) {
(void)({ const Value t169331 = self; ({ const Value t169332[] = {a2_71592, dt_71589}; invoke(t169331, NM(2690), SITE(106237), t169332, uint32_t(2)); }); });
}
}
}
(void)({ const Value t169335 = ({ const Value t169333 = get(self, NM(117), SITE(106238)); ({ const Value t169334[] = {Value(function(w11531, "", 1, {}, 2))}; invoke(t169333, NM(70), SITE(106239), t169334, uint32_t(1)); }); }); set(self, NM(117), t169335, SITE(106240)); t169335; });
if (((less(get(self, NM(174), SITE(106241)), Value(420.0), 1) && !truthy(get(get(self, NM(1103), SITE(106242)), NM(673), SITE(106243)))) && !truthy(get(get(self, NM(1103), SITE(106244)), NM(484), SITE(106245))))) {
(void)({ const Value t169336 = Value(array()); set(self, NM(1615), t169336, SITE(106246)); t169336; });
}
return Value(less(lengthOf(get(self, NM(1615), SITE(106247)), SITE(106248)), Value(0.0), 1));
}
// function 70027
Value w11537(const Call& c) { (void)c;     Value a2_71633 = c[0]; 
return Value(((((!truthy(get(a2_71633, NM(1143), SITE(106357))) && !truthy(get(a2_71633, NM(664), SITE(106358)))) && !truthy(get(a2_71633, NM(1158), SITE(106359)))) && !truthy(get(a2_71633, NM(1135), SITE(106360)))) && less(get(a2_71633, NM(493), SITE(106361)), Value(24.0), 0)));
}
// function 70028
Value w11539(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_71631 = c.fn->held_()[0];  Value a2_71635 = c[0]; Value z_71636 = c[1]; Value dt_71637 = c[2]; Value now4_71638 = c[3]; Value t169467 = c[4]; if (t169467.undef()) t169467 = z_71636; Value car3_71639 = t169467; 
if (truthy(({ const Value t169468 = get(a2_71635, NM(1163), SITE(106366)); !truthy(t169468) ? t169468 : Value(!truthy(get(a2_71635, NM(735), SITE(106367)))); }))) {
(void)({ const Value t169469 = guests2_71631; ({ const Value t169470[] = {get(a2_71635, NM(1163), SITE(106368)), z_71636, dt_71637, now4_71638, car3_71639}; invoke(t169469, NM(2453), SITE(106369), t169470, uint32_t(5)); }); });
}
double sg_71640 = ({ const double t169472 = Jsign((less(({ const Value t169471[] = {Value((num(car3_71639) - num(z_71636)))}; call(G.abs8_2190, undefined, t169471, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_71635, NM(493), SITE(106370))) - num(car3_71639)) : (num(get(a2_71635, NM(493), SITE(106371))) - num(z_71636)))); truthy(t169472) ? t169472 : 1.0; }); Value to2_71641 = ({ Value t169473 = get(a2_71635, NM(493), SITE(106372)); add(t169473, Value(((sg_71640 * 0.8) * num(dt_71637)))); });
if (truthy(({ const bool t169477 = (less(to2_71641, Value(24.6), 1) || less(to2_71641, Value(7.6), 0)); t169477 ? Value(t169477) : ({ const bool t169476 = !truthy(now4_71638); !t169476 ? Value(t169476) : ({ const Value t169474 = self; ({ const Value t169475[] = {get(a2_71635, NM(7), SITE(106373)), to2_71641}; invoke(t169474, NM(1188), SITE(106374), t169475, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t169478 = to2_71641; set(a2_71635, NM(493), t169478, SITE(106375)); t169478; });
(void)({ const double t169479 = 0.7; set(a2_71635, NM(2957), Value(t169479), SITE(106376)); t169479; });
(void)({ Value t169481; t169481 = ({ const Value t169482 = a2_71635; const Value t169483 = get(t169482, NM(1877), SITE(106377)); if (t169483.none()) goto L169480; ({ const Value t169484[] = {Value((0.8 * num(dt_71637))), Value(0.8)}; call(t169483, t169482, t169484, uint32_t(2)); }); }); L169480: t169481; });
return undefined;
}
// pizza 72611
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2443;
}
// ac 73223
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73282 = c[0]; Value ph_73283 = c[1]; Value r4_73284 = c[2]; 
Value a2_73285 = ({ const Value t172752[] = {Value((-0.9)), Value(0.9)}; call(r4_73284, undefined, t172752, uint32_t(2)); }); double ca_73286 = std::cos(num(a2_73285)); double sa_73287 = std::sin(num(a2_73285)); Value k_73288 = ({ const Value t172753[] = {Value(4.2), Value(6.0)}; call(r4_73284, undefined, t172753, uint32_t(2)); }); Value s0_73289 = ({ const Value t172754[] = {s2_73282, Value(7.0)}; call(G.hash_268, undefined, t172754, uint32_t(2)); }); Value s1_73290 = ({ const Value t172755[] = {s2_73282, Value(8.0)}; call(G.hash_268, undefined, t172755, uint32_t(2)); });
return Value(function(w11885, "", 3, {s0_73289, s1_73290, ph_73283, Value(ca_73286), Value(sa_73287), k_73288}, 2));
}
// constructor 73887
Value w11918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73491 = c[0]; 
(void)({ const Value t172985 = world_73491; set(self, NM(4), t172985, SITE(108530)); t172985; });
(void)({ const double t172991 = double(i32(num(({ Value t172990 = ({ Value t172989 = get(world_73491, NM(492), SITE(108531)); add(t172989, Value(Jmod((7919.0 * num(({ const Value t172987 = ({ Arr* t172986 = array(1); spread(t172986, get(get(world_73491, NM(104), SITE(108532)), NM(80), SITE(108533))); Value{t172986}; }); ({ const Value t172988[] = {Value(function(w11919, "", 2, {}, 2)), Value(7.0)}; invoke(t172987, NM(132), SITE(108534), t172988, uint32_t(2)); }); }))), 1000000.0))); }); add(t172990, Value((104729.0 * double(i32(num(get(world_73491, NM(629), SITE(108535)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(492), Value(t172991), SITE(108536)); t172991; });
(void)({ const Value t172992 = construct(global(NM(679), SITE(108537)), nullptr, uint32_t(0)); set(self, NM(663), t172992, SITE(108538)); t172992; });
(void)({ const Value t172993 = Value(array()); set(self, NM(446), t172993, SITE(108539)); t172993; });
(void)({ const Value t172994 = Value(array()); set(self, NM(1287), t172994, SITE(108540)); t172994; });
(void)({ const Value t172995 = Value(array()); set(self, NM(1304), t172995, SITE(108541)); t172995; });
(void)({ const Value t172996 = Value(array()); set(self, NM(1290), t172996, SITE(108542)); t172996; });
(void)({ const Value t172997 = Value(array()); set(self, NM(1291), t172997, SITE(108543)); t172997; });
(void)({ const double t172998 = 0.0; set(self, NM(126), Value(t172998), SITE(108544)); t172998; });
(void)({ const double t172999 = 0.0; set(self, NM(1567), Value(t172999), SITE(108545)); t172999; });
(void)({ const Value t173000 = null; set(self, NM(2132), t173000, SITE(108546)); t173000; });
(void)({ const Value t173001 = null; set(self, NM(3156), t173001, SITE(108547)); t173001; });
(void)({ const Value t173002 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1300), t173002, SITE(108548)); t173002; });
(void)({ const Value t173003 = null; set(self, NM(502), t173003, SITE(108549)); t173003; });
(void)({ const Value t173004 = null; set(self, NM(329), t173004, SITE(108550)); t173004; });
(void)({ const Value t173005 = null; set(self, NM(3157), t173005, SITE(108551)); t173005; });
(void)({ const double t173006 = 0.0; set(self, NM(2525), Value(t173006), SITE(108552)); t173006; });
(void)({ const Value t173007 = null; set(self, NM(456), t173007, SITE(108553)); t173007; });
(void)({ const double t173008 = 0.0; set(self, NM(1236), Value(t173008), SITE(108554)); t173008; });
(void)({ const bool t173009 = false; set(self, NM(1132), Value(t173009), SITE(108555)); t173009; });
(void)({ const double t173010 = G.ROWS__2260; set(self, NM(3158), Value(t173010), SITE(108556)); t173010; });
(void)({ const Value t173011 = construct(global(NM(679), SITE(108557)), nullptr, uint32_t(0)); set(self, NM(1817), t173011, SITE(108558)); t173011; });
(void)({ const Value t173012 = construct(global(NM(679), SITE(108559)), nullptr, uint32_t(0)); set(self, NM(1319), t173012, SITE(108560)); t173012; });
(void)({ const Value t173013 = construct(global(NM(679), SITE(108561)), nullptr, uint32_t(0)); set(self, NM(1309), t173013, SITE(108562)); t173013; });
(void)({ const Value t173014 = Value(array()); set(self, NM(1015), t173014, SITE(108563)); t173014; });
(void)({ const Value t173015 = Value(array()); set(self, NM(617), t173015, SITE(108564)); t173015; });
(void)({ const Value t173016 = Value(array()); set(self, NM(669), t173016, SITE(108565)); t173016; });
(void)({ const double t173017 = 0.0; set(self, NM(639), Value(t173017), SITE(108566)); t173017; });
(void)({ const double t173018 = 0.0; set(self, NM(1307), Value(t173018), SITE(108567)); t173018; });
(void)({ const bool t173019 = true; set(self, NM(485), Value(t173019), SITE(108568)); t173019; });
(void)({ const double t173020 = (-1000000000.0); set(self, NM(1530), Value(t173020), SITE(108569)); t173020; });
(void)({ const double t173021 = 0.0; set(self, NM(1081), Value(t173021), SITE(108570)); t173021; });
(void)({ const double t173022 = 0.0; set(self, NM(1314), Value(t173022), SITE(108571)); t173022; });
(void)({ const Value t173023 = null; set(self, NM(1286), t173023, SITE(108572)); t173023; });
(void)({ const Value t173025 = ({ const Value t173024[] = {Value(768.0)}; construct(global(NM(77), SITE(108573)), t173024, uint32_t(1)); }); set(self, NM(3159), t173025, SITE(108574)); t173025; });
return self;
}
// ask 74102
Value w11931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73576 = c[0]; Value seen4_73577 = c[1]; Value light5_73578 = c[2]; Value order3_73579 = c[3]; 
(void)({ const Value t173298 = get(self, NM(126), SITE(108853)); set(q2_73576, NM(3165), t173298, SITE(108854)); t173298; });
(void)({ const Value t173299 = light5_73578; set(q2_73576, NM(189), t173299, SITE(108855)); t173299; });
(void)({ const Value t173301 = ({ const Value t173300 = get(light5_73578, NM(428), SITE(108856)); !t173300.none() ? t173300 : Value(G.FORMS3_2331); }); set(q2_73576, NM(428), t173301, SITE(108857)); t173301; });
(void)({ const Value t173303 = ({ const Value t173302 = get(light5_73578, NM(456), SITE(108858)); truthy(t173302) ? t173302 : Value(0.0); }); set(q2_73576, NM(456), t173303, SITE(108859)); t173303; });
(void)({ const Value t173304 = seen4_73577; set(q2_73576, NM(1320), t173304, SITE(108860)); t173304; });
if (!truthy(get(q2_73576, NM(60), SITE(108861)))) {
{
double v_73582 = ((num(seen4_73577) * num(({ const Value t173305 = order3_73579; !t173305.none() ? t173305 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2132), SITE(108862))) && less(Value(v_73582), get(self, NM(2525), SITE(108863)), 1))) {
{
(void)({ const double t173306 = v_73582; set(self, NM(2525), Value(t173306), SITE(108864)); t173306; });
(void)({ const Value t173307 = q2_73576; set(self, NM(3157), t173307, SITE(108865)); t173307; });
}
}
return null;
}
}
double wait_73580 = ({ Value t173308 = get(self, NM(126), SITE(108866)); (num(t173308) - num(get(q2_73576, NM(81), SITE(108867)))); }); Value due2_73581 = (truthy(({ const Value t173315 = get(q2_73576, NM(907), SITE(108876)); !truthy(t173315) ? t173315 : Value(!truthy(get(q2_73576, NM(1390), SITE(108877)))); })) ? Value(({ double t173314 = (({ Value t173309 = get(q2_73576, NM(126), SITE(108868)); !equal(t173309, get(get(light5_73578, NM(207), SITE(108869)), NM(126), SITE(108870))); }) ? (wait_73580 / 14.0) : 0.0); (t173314 + ({ double t173313 = ({ double t173312 = ({ Value t173310 = get(self, NM(502), SITE(108871)); (num(t173310) - num(get(q2_73576, NM(3166), SITE(108872)))); }); (t173312 / (({ Value t173311 = get(q2_73576, NM(3164), SITE(108873)); !equal(t173311, get(q2_73576, NM(655), SITE(108874))); }) ? 1.1 : 2.2)); }); (t173313 * (truthy(get(q2_73576, NM(129), SITE(108875))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_73577));
if (((less(due2_73581, Value(1.0), 1) && less(due2_73581, get(self, NM(1236), SITE(108878)), 1)) && !equal(({ Value t173317; t173317 = ({ const Value t173318 = get(self, NM(3156), SITE(108879)); if (t173318.none()) goto L173316; get(t173318, NM(806), SITE(108880)); }); L173316: t173317; }), q2_73576))) {
{
(void)({ const Value t173319 = due2_73581; set(self, NM(1236), t173319, SITE(108881)); t173319; });
(void)({ const Value t173320 = q2_73576; set(self, NM(456), t173320, SITE(108882)); t173320; });
}
}
return (truthy(({ const Value t173321 = get(q2_73576, NM(907), SITE(108883)); !truthy(t173321) ? t173321 : Value(!truthy(get(q2_73576, NM(1390), SITE(108884)))); })) ? q2_73576 : null);
}
// next 74268
Value w11941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73616 = c[0]; 
Value form2_73617 = ({ const Value t173508 = self; ({ const Value t173509[] = {q2_73616}; invoke(t173508, NM(3168), SITE(109128), t173509, uint32_t(1)); }); });
(void)({ const Value t173513 = made(SHAPE(1846), {q2_73616, Value(true), form2_73617, ({ const Value t173510[] = {get(q2_73616, NM(83), SITE(109129)), get(q2_73616, NM(863), SITE(109130)), get(q2_73616, NM(1252), SITE(109131)), get(q2_73616, NM(492), SITE(109132)), add(get(q2_73616, NM(2860), SITE(109133)), Value(1.0)), ({ const Value t173511 = self; ({ const Value t173512[] = {q2_73616, form2_73617}; invoke(t173511, NM(3169), SITE(109134), t173512, uint32_t(2)); }); })}; call(G.shape5_7531, undefined, t173510, uint32_t(6)); })}); set(self, NM(2132), t173513, SITE(109135)); t173513; });
return undefined;
}
// ground 75658
Value w12019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74006 = c[0]; Value X_74007 = c[1]; Value z_74008 = c[2]; 
return (less(z_74008, Value(52.0), 0) ? ({ const Value t174842 = get(self, NM(4), SITE(110370)); ({ const Value t174843[] = {X_74007}; invoke(t174842, NM(42), SITE(110371), t174843, uint32_t(1)); }); }) : ({ const Value t174844 = get(K2_74006, NM(104), SITE(110372)); ({ const Value t174845[] = {X_74007, z_74008}; invoke(t174844, NM(81), SITE(110373), t174845, uint32_t(2)); }); }));
}
// draw 75976
Value w12042(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74125 = c.fn->held_()[0]; const Value y_74130 = c.fn->held_()[1]; const Value x_74131 = c.fn->held_()[2]; const double m3_74132 = num(c.fn->held_()[3]);   
return ({ const Value t175332 = self; ({ const Value t175333[] = {K2_74125, y_74130, x_74131, Value(m3_74132)}; invoke(t175332, NM(3215), SITE(110720), t175333, uint32_t(4)); }); });
}
// hand7 78207
Value f12234(double u_75604, double l_75605, double w_75606, Value c2_75607, Value p_75598) { Globals& G = *now_; if (missing(c2_75607)) c2_75607 = G.INK4_2401; 
return ({ const Value t178583 = p_75598; ({ const Value t178584[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_75604 * G.TAU29_2397)) * l_75605)), Value((std::cos((u_75604 * G.TAU29_2397)) * l_75605))})}), c2_75607, Value(w_75606)}; invoke(t178583, NM(117), SITE(113208), t178584, uint32_t(3)); }); });
}
// dog 78235
Value w12237(const Call& c) { (void)c;     Value p_75613 = c[0]; Value t178619 = c[1]; if (t178619.undef()) t178619 = Value(object()); Value s2_75614 = t178619; 
Value f3_75615 = TX(12187); Value d_75616 = TX(12188); Value w_75617 = TX(12189); Value t_75618 = ({ const Value t178620 = get(s2_75614, NM(174), SITE(113229)); truthy(t178620) ? t178620 : Value(0.0); }); double br_75619 = (std::sin((num(t_75618) * 2.1)) * 0.008); double tail4_75620 = (truthy(get(s2_75614, NM(983), SITE(113231))) ? ({ double t178621 = (std::sin((num(t_75618) * 15.0)) * 0.12); (t178621 * num(get(s2_75614, NM(983), SITE(113230)))); }) : 0.0);
if ((equal(get(s2_75614, NM(1869), SITE(113232)), TX(501)) || equal(get(s2_75614, NM(1869), SITE(113233)), TX(1320)))) {
{
if (equal(get(s2_75614, NM(1869), SITE(113234)), TX(1320))) {
{
(void)({ const Value t178622 = p_75613; ({ const Value t178623[] = {glue({TX(12190), Value((0.04 + tail4_75620)), TX(12191), Value((0.1 + tail4_75620))}), Value(0.0), f3_75615, Value(0.035)}; invoke(t178622, NM(550), SITE(113235), t178623, uint32_t(4)); }); });
(void)({ const Value t178624 = p_75613; ({ const Value t178625[] = {TX(12192), f3_75615}; invoke(t178624, NM(550), SITE(113236), t178625, uint32_t(2)); }); });
(void)({ const Value t178626 = p_75613; ({ const Value t178627[] = {TX(12193), w_75617, Value(0.0)}; invoke(t178626, NM(550), SITE(113237), t178627, uint32_t(3)); }); });
(void)({ const Value t178628 = p_75613; ({ const Value t178629[] = {Value(0.12), Value(0.55), Value(function(w12238, "", 1, {s2_75614, f3_75615, d_75616, w_75617}, 2)), Value((truthy(get(s2_75614, NM(145), SITE(113238))) ? 0.35 : 0.0))}; invoke(t178628, NM(664), SITE(113239), t178629, uint32_t(4)); }); });
return undefined;
}
}
Value a2_75621 = ({ const Value t178630 = get(s2_75614, NM(496), SITE(113240)); truthy(t178630) ? t178630 : Value(0.0); });
for (Walk t178631(listed({listed({Value((-0.24)), Value(0.4), d_75616}), listed({Value(0.17), Value(1.9), d_75616}), listed({Value((-0.19)), Value(3.5), f3_75615}), listed({Value(0.22), Value(5.0), f3_75615})})); t178631.next();) { const Value t178632 = listOf(t178631.now()); Value x_75623 = element(t178632, 0.0); Value q2_75624 = element(t178632, 1.0); Value c2_75625 = element(t178632, 2.0);
{
double S44_75626 = (std::sin(num(add(a2_75621, q2_75624))) * 0.1);
(void)({ const Value t178633 = p_75613; ({ const Value t178634[] = {listed({listed({x_75623, Value(0.28)}), listed({Value((num(add(x_75623, Value((S44_75626 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_75623, Value(S44_75626)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_75621, q2_75624)))) * 0.04)))})}), c2_75625, Value(0.045)}; invoke(t178633, NM(570), SITE(113241), t178634, uint32_t(3)); }); });
}
}
(void)({ const Value t178635 = p_75613; ({ const Value t178636[] = {glue({TX(12194), Value((0.46 + tail4_75620)), TX(12195), Value((0.55 + tail4_75620))}), Value(0.0), f3_75615, Value(0.035)}; invoke(t178635, NM(550), SITE(113242), t178636, uint32_t(4)); }); });
(void)({ const Value t178637 = p_75613; ({ const Value t178638[] = {TX(12196), f3_75615}; invoke(t178637, NM(550), SITE(113243), t178638, uint32_t(2)); }); });
(void)({ const Value t178639 = p_75613; ({ const Value t178640[] = {TX(12197), w_75617, Value(0.0)}; invoke(t178639, NM(550), SITE(113244), t178640, uint32_t(3)); }); });
(void)({ const Value t178641 = p_75613; ({ const Value t178642[] = {Value(0.33), Value(0.47), Value(function(w12239, "", 1, {s2_75614, f3_75615, d_75616, w_75617}, 2)), Value((truthy(get(s2_75614, NM(433), SITE(113245))) ? (-0.6) : 0.0))}; invoke(t178641, NM(664), SITE(113246), t178642, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t178643 = p_75613; ({ const Value t178644[] = {glue({TX(12198), Value((0.04 + (tail4_75620 * 0.6))), TX(12199), Value((0.1 + tail4_75620))}), Value(0.0), f3_75615, Value(0.04)}; invoke(t178643, NM(550), SITE(113247), t178644, uint32_t(4)); }); });
(void)({ const Value t178645 = p_75613; ({ const Value t178646[] = {glue({TX(12200), Value((0.2 + br_75619)), TX(1850), Value((0.24 + br_75619)), TX(12201), Value((0.25 + br_75619)), TX(12202)}), f3_75615}; invoke(t178645, NM(550), SITE(113248), t178646, uint32_t(2)); }); });
(void)({ const Value t178647 = p_75613; ({ const Value t178648[] = {glue({TX(12203)}), f3_75615}; invoke(t178647, NM(550), SITE(113249), t178648, uint32_t(2)); }); });
(void)({ const Value t178649 = p_75613; ({ const Value t178650[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_75617, Value(0.045)}; invoke(t178649, NM(570), SITE(113250), t178650, uint32_t(3)); }); });
if (equal(get(s2_75614, NM(1869), SITE(113251)), TX(286))) {
(void)({ const Value t178651 = p_75613; ({ const Value t178652[] = {Value(0.55), Value(0.25), Value(function(w12240, "", 1, {s2_75614, f3_75615, d_75616, w_75617}, 2))}; invoke(t178651, NM(664), SITE(113252), t178652, uint32_t(3)); }); });
} else {
(void)({ const Value t178653 = p_75613; ({ const Value t178654[] = {Value(0.56), Value(0.1), Value(function(w12241, "", 1, {s2_75614, f3_75615, d_75616, w_75617}, 2)), Value((-0.12))}; invoke(t178653, NM(664), SITE(113253), t178654, uint32_t(4)); }); });
}
return undefined;
}
// rest 78345
Value w12260(const Call& c) { (void)c;      
return Value(0.0);
}
// function 78750
Value w12316(const Call& c) { (void)c;     Value n3_75834 = c[0]; 
return made(SHAPE(33), {Value((2.44 + (num(n3_75834) * 0.228))), Value(1.02)});
}
// pipesOf2 78751
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75835 = c[0]; 
return ({ const Value t179135 = ({ const Value t179134 = element(G.OUT2_2492, place9_75835); !truthy(t179134) ? t179134 : ({ Value t179133 = G.STUBS_2497; element(t179133, element(element(G.OUT2_2492, place9_75835), 0.0)); }); }); truthy(t179135) ? t179135 : get(element(G.ART2_708, place9_75835), NM(313), SITE(113519)); });
}
// function 79470
Value w12363(const Call& c) { (void)c;   const Value raw_76037 = c.fn->held_()[0]; Box* w_76039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* r4_76040 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_76055 = c[0]; Value i_76056 = c[1]; 
return Value(Jmin(255.0, num(({ Value t179453 = add(v_76055, Value(({ double t179450 = ({ Value t179449 = element(raw_76037, i_76056); (num(t179449) * num(w_76039->v)); }); (t179450 * num(element(listed({Value(1.0), Value(0.95), Value(0.84)}), i_76056))); }))); add(t179453, Value(({ double t179452 = ({ double t179451 = (60.0 + (0.7 * num(element(raw_76037, i_76056)))); (t179451 * num(r4_76040->v)); }); (t179452 * num(element(listed({Value(1.0), Value(0.12), Value(0.07)}), i_76056))); }))); }))));
}
// paint 79590
Value w12376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76165 = c[0]; Value kind3_76166 = c[1]; Value s2_76167 = c[2]; 
const Value t179763 = K2_76165; needObject(t179763); Value L5_76168 = get(t179763, NM(207), SITE(113923)); Value mixc18_76169 = get(t179763, NM(556), SITE(113924)); Value ground8_76170 = get(t179763, NM(640), SITE(113925)); Value WHITE36_76171 = get(t179763, NM(1225), SITE(113926)); Value BLACK23_76172 = get(t179763, NM(1226), SITE(113927)); Value world_76173 = get(t179763, NM(500), SITE(113928));
if ((equal(kind3_76166, TX(1953)) || (equal(kind3_76166, TX(1116)) && equal(get(get(world_76173, NM(104), SITE(113929)), NM(80), SITE(113930)), TX(493))))) {
return ({ const Value t179764 = self; ({ const Value t179765[] = {K2_76165, s2_76167}; invoke(t179764, NM(1405), SITE(113931), t179765, uint32_t(2)); }); });
}
return (equal(kind3_76166, TX(1950)) ? ({ const Value t179766[] = {get(L5_76168, NM(104), SITE(113932)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76168, NM(576), SITE(113933))))))}; call(mixc18_76169, undefined, t179766, uint32_t(3)); }) : (equal(kind3_76166, TX(452)) ? ({ const Value t179767[] = {ground8_76170, WHITE36_76171, Value(0.12)}; call(mixc18_76169, undefined, t179767, uint32_t(3)); }) : (equal(kind3_76166, TX(1951)) ? ({ const Value t179768[] = {ground8_76170, BLACK23_76172, Value(0.45)}; call(mixc18_76169, undefined, t179768, uint32_t(3)); }) : (equal(kind3_76166, TX(1116)) ? ({ const Value t179769[] = {({ const Value t179770 = L5_76168; ({ const Value t179771[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t179770, NM(193), SITE(113934), t179771, uint32_t(1)); }); }), ({ const Value t179772[] = {get(L5_76168, NM(579), SITE(113935)), ground8_76170, Value(0.5)}; call(mixc18_76169, undefined, t179772, uint32_t(3)); }), Value(0.25)}; call(mixc18_76169, undefined, t179769, uint32_t(3)); }) : ({ const Value t179773[] = {ground8_76170, ({ const Value t179774[] = {get(L5_76168, NM(579), SITE(113936)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76168, NM(576), SITE(113937)))))}; call(mixc18_76169, undefined, t179774, uint32_t(3)); }), Value((equal(kind3_76166, TX(1952)) ? 0.5 : 0.46))}; call(mixc18_76169, undefined, t179773, uint32_t(3)); })))));
}
// brink 81372
Value w12456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76592 = c[0]; Value z_76593 = c[1]; 
if (less(z_76593, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_76594 = get(self, NM(4), SITE(114422)); Value RG_76595 = get(self, NM(646), SITE(114423)); Value c2_76596 = ({ const Value t180582 = w_76594; ({ const Value t180583[] = {X_76592}; invoke(t180582, NM(480), SITE(114424), t180583, uint32_t(1)); }); }); double left_76597 = (num(X_76592) - num(get(c2_76596, NM(486), SITE(114425)))); double right2_76598 = (num(get(c2_76596, NM(101), SITE(114426))) - num(X_76592)); bool own9_76599 = !!truthy(get(element(RG_76595, get(c2_76596, NM(199), SITE(114427))), NM(64), SITE(114428)));
if ((Jmin(left_76597, right2_76598) > 2400.0)) {
return Value((own9_76599 ? 10000.0 : 0.0));
}
bool l_76600 = (left_76597 < right2_76598); double d_76601 = (l_76600 ? left_76597 : right2_76598); Value o_76602 = ({ const Value t180584 = w_76594; ({ const Value t180585[] = {(l_76600 ? Value((num(get(c2_76596, NM(486), SITE(114429))) - 1.0)) : add(get(c2_76596, NM(101), SITE(114430)), Value(1.0)))}; invoke(t180584, NM(480), SITE(114431), t180585, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_76595, get(o_76602, NM(199), SITE(114432))), NM(64), SITE(114433))) == own9_76599)) {
return Value((own9_76599 ? 10000.0 : 0.0));
}
double id_76603 = Jround(num((l_76600 ? get(c2_76596, NM(486), SITE(114434)) : get(c2_76596, NM(101), SITE(114435))))); Value sd_76604 = get(w_76594, NM(492), SITE(114436)); double e_76605 = ({ double t180592 = ({ double t180589 = (((own9_76599 ? d_76601 : (-d_76601)) - 46.0) - (26.0 * num(({ const Value t180586[] = {sd_76604, Value(1700.0), Value((id_76603 + (num(z_76593) / 60.0)))}; call(G.noise_269, undefined, t180586, uint32_t(3)); })))); (t180589 - ({ double t180588 = (num(z_76593) * 0.3); (t180588 * num(({ const Value t180587[] = {sd_76604, Value(1701.0), Value((id_76603 + (std::log(num(z_76593)) * 2.3)))}; call(G.noise_269, undefined, t180587, uint32_t(3)); }))); })); }); (t180592 - ({ double t180591 = Jmin(9.0, (num(z_76593) * 0.06)); (t180591 * num(({ const Value t180590[] = {sd_76604, Value(1702.0), Value((num(X_76592) / (3.0 + (num(z_76593) * 0.04))))}; call(G.noise_269, undefined, t180590, uint32_t(3)); }))); })); });
return Value(((e_76605 <= 0.0) ? 0.0 : ({ double t180594 = Jmax(500.0, (num(z_76593) * 1.6)); (t180594 * num(({ const Value t180593[] = {Value(e_76605), Value(0.0), Value((40.0 + (num(z_76593) * 0.1)))}; call(G.ease_267, undefined, t180593, uint32_t(3)); }))); })));
}
// oldfort 87218
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77275 = c[0]; Value i_77276 = c[1]; Value T6_77277 = c[2]; 
Value P15_77278 = f477(K2_77275, T6_77277, made(SHAPE(1565), {({ const Value t182116 = K2_77275; ({ const Value t182117[] = {Value(0.7), get(T6_77277, NM(302), SITE(115338))}; invoke(t182116, NM(34), SITE(115339), t182117, uint32_t(2)); }); }), Value((less(({ const Value t182118 = T6_77277; ({ const Value t182119[] = {Value(1.0)}; invoke(t182118, NM(61), SITE(115340), t182119, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77279 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t182120 = P15_77278; ({ const Value t182121[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_77279}; invoke(t182120, NM(562), SITE(115341), t182121, uint32_t(2)); }); });
if (less(get(K2_77275, NM(613), SITE(115342)), Value(0.3), 1)) {
(void)({ const Value t182122[] = {K2_77275, P15_77278, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w12557, "", 1, {T6_77277}, 2))}; call(G.cap_1353, undefined, t182122, uint32_t(4)); });
}
(void)({ const Value t182123 = P15_77278; ({ const Value t182124[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_77276, NM(492), SITE(115343)), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t182123, NM(569), SITE(115344), t182124, uint32_t(10)); }); });
for (Walk t182125(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t182125.next();) { Value a2_77281 = t182125.now();
(void)({ const Value t182126 = P15_77278; ({ const Value t182127[] = {listed({listed({Value((num(a2_77281) - 4.0)), Value(11.0)}), listed({Value((num(a2_77281) - 3.0)), Value(14.0)}), listed({a2_77281, Value(15.0)}), listed({add(a2_77281, Value(3.0)), Value(14.0)}), listed({add(a2_77281, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t182126, NM(562), SITE(115345), t182127, uint32_t(2)); }); });
}
(void)({ const Value t182128 = P15_77278; ({ const Value t182129[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_77278, NM(190), SITE(115346)), Value(0.8)}; invoke(t182128, NM(210), SITE(115347), t182129, uint32_t(3)); }); });
(void)({ const Value t182130 = P15_77278; ({ const Value t182131[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t182130, NM(210), SITE(115348), t182131, uint32_t(3)); }); });
return undefined;
}
// function 87674
Value w12606(const Call& c) { (void)c;   const Value K2_77597 = c.fn->held_()[0]; const Value X_77600 = c.fn->held_()[1]; const Value i_77598 = c.fn->held_()[2]; const double dir_77599 = num(c.fn->held_()[3]);  const Value t182979 = listOf(c[0]); Value z_77603 = element(t182979, 0.0); Value h4_77604 = element(t182979, 1.0); 
return listed({z_77603, add(({ const Value t182980 = get(K2_77597, NM(104), SITE(115906)); ({ const Value t182981[] = {f12605(z_77603, i_77598, dir_77599), z_77603}; invoke(t182980, NM(81), SITE(115907), t182981, uint32_t(2)); }); }), h4_77604)});
}
// lake2 88043
Value w12647(const Call& c) { (void)c;     Value V5_77786 = c[0]; Value low9_77787 = c[1]; Value more8_77788 = c[2]; Value soft9_77789 = c[3]; 
return Value(function(w12648, "", 6, {V5_77786, soft9_77789, low9_77787, more8_77788}, 2));
}
// has 88176
Value w12672(const Call& c) { (void)c;     Value R6_77930 = c[0]; 
return get(R6_77930, NM(1985), SITE(116385));
}
// warm5 88409
Value w12693(const Call& c) { (void)c;     Value e_78020 = c[0]; 
return Value(less(get(e_78020, NM(613), SITE(116494)), Value(0.25), 0));
}
// lemonstand 88728
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78115 = c[0]; Value q2_78116 = c[1]; Value T6_78117 = c[2]; 
Value P15_78118 = f477(K2_78115, T6_78117, undefined);
(void)({ const Value t184067[] = {P15_78118, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2795, undefined, t184067, uint32_t(5)); });
(void)({ const Value t184068[] = {P15_78118, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2796, undefined, t184068, uint32_t(6)); });
(void)({ const Value t184069[] = {P15_78118, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2796, undefined, t184069, uint32_t(6)); });
if (truthy(({ const Value t184070[] = {K2_78115}; call(G.warm6_2790, undefined, t184070, uint32_t(1)); }))) {
(void)({ const Value t184071[] = {P15_78118, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2796, undefined, t184071, uint32_t(6)); });
}
(void)({ const Value t184072[] = {P15_78118, TX(12452), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2798, undefined, t184072, uint32_t(6)); });
if (truthy(({ const Value t184073[] = {K2_78115}; call(G.out4_2789, undefined, t184073, uint32_t(1)); }))) {
{
(void)({ const Value t184074[] = {K2_78115, q2_78116, Value((-2.9)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11776)})}; call(G.one6_2792, undefined, t184074, uint32_t(4)); });
(void)({ const Value t184075[] = {K2_78115, q2_78116, Value(3.1), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184075, uint32_t(5)); });
}
}
return undefined;
}
// function 89345
Value w12790(const Call& c) { (void)c;     Value e_78395 = c[0]; 
return Value(less(get(get(e_78395, NM(501), SITE(116956)), NM(42), SITE(116957)), Value(1700.0), 0));
}
// crater 90418
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78796 = c[0]; Value i_78797 = c[1]; Value T6_78798 = c[2]; 
const Value t185611 = T6_78798; needObject(t185611); Value r4_78799 = get(t185611, NM(61), SITE(117441)); const Value t185612 = K2_78796; needObject(t185612); Value c2_78800 = get(t185612, NM(186), SITE(117442)); Value css12_78801 = get(t185612, NM(555), SITE(117443)); Value mixc18_78802 = get(t185612, NM(556), SITE(117444)); Value L5_78803 = get(t185612, NM(207), SITE(117445)); double m3_78804 = (num(get(T6_78798, NM(302), SITE(117446))) * 1.7); Value P15_78805 = ({ const Value t185613[] = {K2_78796, get(T6_78798, NM(477), SITE(117447)), add(get(T6_78798, NM(8), SITE(117448)), Value(2.0)), Value(m3_78804), get(T6_78798, NM(49), SITE(117449))}; call(G.pen4_2825, undefined, t185613, uint32_t(5)); }); double w_78806 = 230.0; double h4_78807 = 78.0; Value col_78808 = ({ const Value t185614[] = {({ const Value t185615[] = {({ const Value t185616 = K2_78796; ({ const Value t185617[] = {get(i_78797, NM(493), SITE(117450)), ({ const Value t185618 = L5_78803; ({ const Value t185619[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t185618, NM(193), SITE(117451), t185619, uint32_t(1)); }); })}; invoke(t185616, NM(372), SITE(117452), t185617, uint32_t(2)); }); }), get(L5_78803, NM(104), SITE(117453)), Value(0.2)}; call(mixc18_78802, undefined, t185615, uint32_t(3)); })}; call(css12_78801, undefined, t185614, uint32_t(1)); });
(void)({ const Value t185620 = P15_78805; ({ const Value t185621[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t185622[] = {({ const Value t185623[] = {({ const Value t185624 = K2_78796; ({ const Value t185625[] = {get(i_78797, NM(493), SITE(117454)), ({ const Value t185626 = L5_78803; ({ const Value t185627[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t185626, NM(193), SITE(117455), t185627, uint32_t(1)); }); })}; invoke(t185624, NM(372), SITE(117456), t185625, uint32_t(2)); }); }), get(L5_78803, NM(104), SITE(117457)), Value(0.2)}; call(mixc18_78802, undefined, t185623, uint32_t(3)); })}; call(css12_78801, undefined, t185622, uint32_t(1)); }), Value(false)}; invoke(t185620, NM(562), SITE(117458), t185621, uint32_t(3)); }); });
(void)({ const Value t185628 = P15_78805; ({ const Value t185629[] = {listed({listed({Value((-w_78806)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_78807 - 6.0))}), listed({Value((-70.0)), Value(h4_78807)}), listed({Value((-30.0)), Value((h4_78807 - 9.0))}), listed({Value(24.0), Value((h4_78807 - 12.0))}), listed({Value(66.0), Value((h4_78807 - 3.0))}), listed({Value(80.0), Value((h4_78807 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_78806), Value(4.0)})}), col_78808}; invoke(t185628, NM(562), SITE(117459), t185629, uint32_t(2)); }); });
(void)({ const Value t185630 = P15_78805; ({ const Value t185631[] = {listed({listed({Value((-70.0)), Value(h4_78807)}), listed({Value((-30.0)), Value((h4_78807 - 9.0))}), listed({Value(24.0), Value((h4_78807 - 12.0))}), listed({Value(66.0), Value((h4_78807 - 3.0))}), listed({Value(30.0), Value((h4_78807 - 20.0))}), listed({Value((-34.0)), Value((h4_78807 - 17.0))})}), ({ const Value t185632[] = {G.BLACK9_2820, Value(0.35)}; call(css12_78801, undefined, t185632, uint32_t(2)); }), Value(false)}; invoke(t185630, NM(562), SITE(117460), t185631, uint32_t(3)); }); });
Value l_78809 = Value(array());
{ double e_78810 = 0.0;
for (; (e_78810 < 9.0); (e_78810 = (e_78810 + 1.0))) {
{
double a2_78811 = ((-1.0) + (e_78810 / 4.0));
(void)({ const Value t185634 = l_78809; ({ const Value t185635[] = {listed({listed({Value((a2_78811 * 66.0)), Value((h4_78807 - 12.0))}), listed({Value((a2_78811 * (120.0 + (20.0 * num(({ const Value t185636[] = {Value(e_78810)}; call(r4_78799, undefined, t185636, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_78811 * (170.0 + (30.0 * num(({ const Value t185637[] = {Value((e_78810 + 9.0))}; call(r4_78799, undefined, t185637, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t185634, NM(2), SITE(117461), t185635, uint32_t(1)); }); });
}
} }
(void)({ const Value t185638 = P15_78805; ({ const Value t185639[] = {l_78809, ({ const Value t185640[] = {G.BLACK9_2820, Value(0.22)}; call(css12_78801, undefined, t185640, uint32_t(2)); }), Value(0.8)}; invoke(t185638, NM(210), SITE(117462), t185639, uint32_t(3)); }); });
(void)({ const Value t185641[] = {({ const Value t185642[] = {K2_78796}; call(G.sunSide_1153, undefined, t185642, uint32_t(1)); }), Value(function(w12878, "", 2, {P15_78805, Value(h4_78807), Value(w_78806), css12_78801, L5_78803}, 2))}; call(G.halves_1154, undefined, t185641, uint32_t(2)); });
return undefined;
}
// function 90787
Value w12906(const Call& c) { (void)c;   const Value K2_79010 = c.fn->held_()[0]; const Value i_79011 = c.fn->held_()[1];  Value X_79019 = c[0]; 
return ({ const Value t186515 = get(K2_79010, NM(104), SITE(118005)); ({ const Value t186516[] = {X_79019, Value((num(get(i_79011, NM(493), SITE(118006))) - 2.0))}; invoke(t186515, NM(81), SITE(118007), t186516, uint32_t(2)); }); });
}
// bighorns 90911
Value w12926(const Call& c) { (void)c;     Value K2_79126 = c[0]; Value q2_79127 = c[1]; Value T6_79128 = c[2]; 
(void)({ const Value t186799 = K2_79126; ({ const Value t186800[] = {q2_79127, TX(12559), made(SHAPE(1522), {Value(double(i32((2.0 + (num(({ const Value t186801 = T6_79128; ({ const Value t186802[] = {Value(1.0)}; invoke(t186801, NM(61), SITE(118227), t186802, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(12560), TX(12561)}), listed({TX(12562), TX(12536)})})})}; invoke(t186799, NM(1570), SITE(118228), t186800, uint32_t(3)); }); });
return undefined;
}
// function 91496
Value w12999(const Call& c) { (void)c;   const Value f3_79507 = c.fn->held_()[0];  Value __79508 = c[0]; Value i_79509 = c[1]; 
return ({ const Value t187702[] = {add(i_79509, Value(1.0))}; call(f3_79507, undefined, t187702, uint32_t(1)); });
}
// species 92786
Value w13077(const Call& c) { (void)c;     Value r4_79741 = c[0]; 
return (less(r4_79741, Value(0.62), 0) ? listed({TX(12806), Value(9.0), Value(18.0)}) : (less(r4_79741, Value(0.82), 0) ? listed({TX(1979), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// function 93444
Value w13123(const Call& c) { (void)c;   const Value R6_79940 = c.fn->held_()[0];  Value p_79945 = c[0]; 
return ({ Arr* t188371 = array(1); spread(t188371, p_79945); const Value t188371r = call(R6_79940, undefined, t188371->a, uint32_t(t188371->n)); keep(t188371); t188371r; });
}
// board4 94900
Value w13268(const Call& c) { (void)c;     Value P15_80857 = c[0]; Value t_80858 = c[1]; Value a2_80859 = c[2]; Value b_80860 = c[3]; Value size2_80861 = c[4]; Value q2_80862 = c[5]; Value post2_80863 = c[6]; 
double w_80864 = (((num(lengthOf(t_80858, SITE(120750))) * num(size2_80861)) * 0.62) + 0.5);
if (!equal(post2_80863, ({ 0.0; undefined; }))) {
(void)({ const Value t190959 = P15_80857; ({ const Value t190960[] = {listed({listed({listed({Value((num(a2_80859) - (w_80864 * 0.4))), post2_80863}), listed({Value((num(a2_80859) - (w_80864 * 0.4))), b_80860})}), listed({listed({add(a2_80859, Value((w_80864 * 0.4))), post2_80863}), listed({add(a2_80859, Value((w_80864 * 0.4))), b_80860})})}), get(P15_80857, NM(190), SITE(120751)), Value(1.0)}; invoke(t190959, NM(210), SITE(120752), t190960, uint32_t(3)); }); });
}
(void)({ const Value t190961 = P15_80857; ({ const Value t190962[] = {Value((num(a2_80859) - (w_80864 / 2.0))), b_80860, Value(w_80864), Value((num(size2_80861) * 1.3)), q2_80862}; invoke(t190961, NM(476), SITE(120753), t190962, uint32_t(5)); }); });
(void)({ const Value t190963 = P15_80857; ({ const Value t190964[] = {t_80858, a2_80859, add(b_80860, Value((num(size2_80861) * 0.32))), size2_80861, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t190963, NM(39), SITE(120754), t190964, uint32_t(5)); }); });
return undefined;
}
// function 96099
Value w13409(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_81613 = c.fn->held_()[0]; const Value i_81614 = c.fn->held_()[1]; const Value z_81615 = c.fn->held_()[2];  const Value t192813 = listOf(c[0]); Value d_81617 = element(t192813, 0.0); Value o_81618 = element(t192813, 1.0); Value e_81619 = c[1]; 
if (equal(get(o_81618, NM(361), SITE(121927)), TX(1320))) {
(void)({ const Value t192814[] = {K2_81613, add(get(i_81614, NM(103), SITE(121928)), d_81617), z_81615, ({ const Value t192815 = get(o_81618, NM(370), SITE(121929)); truthy(t192815) ? t192815 : Value(1.0); }), add(get(i_81614, NM(492), SITE(121930)), e_81619)}; call(G.chair_2998, undefined, t192814, uint32_t(5)); });
}
(void)({ const Value t192816 = K2_81613; ({ const Value t192817[] = {add(get(i_81614, NM(103), SITE(121931)), d_81617), z_81615, ({ Obj* t192818 = object(2); copyInto(t192818, ({ const Value t192819 = K2_81613; ({ const Value t192820[] = {({ Value t192821 = get(i_81614, NM(492), SITE(121932)); add(t192821, Value((num(e_81619) * 7.0))); })}; invoke(t192819, NM(631), SITE(121933), t192820, uint32_t(1)); }); })); copyInto(t192818, o_81618); Value{t192818}; })}; invoke(t192816, NM(505), SITE(121934), t192817, uint32_t(3)); }); });
return undefined;
}
// fever 97633
Value w13542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194362[] = {Value(6.0), G.fever_3065}; call(G.set6_3053, undefined, t194362, uint32_t(2)); });
}
// tuft 97633
Value w13547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194367[] = {({ const Value t194368[] = {Value(8.0), G.tuft2_3071}; call(G.set6_3053, undefined, t194368, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194367, uint32_t(1)); });
}
// hippos 98891
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83195 = c[0]; Value i_83196 = c[1]; Value T6_83197 = c[2]; 
if (!truthy(({ const Value t196523[] = {K2_83195, i_83196, Value((-30.0)), Value(34.0)}; call(G.wide2_3118, undefined, t196523, uint32_t(4)); }))) {
return undefined;
}
Value y_83198 = ({ const Value t196524 = K2_83195; ({ const Value t196525[] = {Value(G.RIVER2_3126), get(i_83196, NM(493), SITE(124108))}; invoke(t196524, NM(593), SITE(124109), t196525, uint32_t(2)); }); }); Value P15_83199 = ({ const Value t196526[] = {K2_83195, get(T6_83197, NM(477), SITE(124110)), y_83198, get(T6_83197, NM(302), SITE(124111)), get(T6_83197, NM(49), SITE(124112))}; call(G.pen4_2825, undefined, t196526, uint32_t(5)); }); Value skin4_83200 = ({ const Value t196527 = T6_83197; ({ const Value t196528[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t196527, NM(559), SITE(124113), t196528, uint32_t(1)); }); }); Value rose_83201 = ({ const Value t196529 = T6_83197; ({ const Value t196530[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t196529, NM(559), SITE(124114), t196530, uint32_t(1)); }); });
{ double j_83202 = 0.0;
for (; (j_83202 < 8.0); (j_83202 = (j_83202 + 1.0))) {
{
double x_83203 = ({ double t196534 = ((-20.0) + (j_83202 * 5.2)); (t196534 + (2.0 * num(({ const Value t196532 = T6_83197; ({ const Value t196533[] = {Value((10.0 + j_83202))}; invoke(t196532, NM(61), SITE(124115), t196533, uint32_t(1)); }); })))); }); double t_83204 = ({ double t196537 = (num(get(K2_83195, NM(502), SITE(124116))) * 0.11); (t196537 + (num(({ const Value t196535 = T6_83197; ({ const Value t196536[] = {Value((20.0 + j_83202))}; invoke(t196535, NM(61), SITE(124117), t196536, uint32_t(1)); }); })) * 9.0)); }); bool dive_83205 = (std::sin(t_83204) > 0.86); double d_83206 = (less(({ const Value t196538 = T6_83197; ({ const Value t196539[] = {Value((30.0 + j_83202))}; invoke(t196538, NM(61), SITE(124118), t196539, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_83207 = (std::sin(((t_83204 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t196540[] = {K2_83195, ({ const Value t196541 = P15_83199; ({ const Value t196542[] = {Value(x_83203)}; invoke(t196541, NM(477), SITE(124119), t196542, uint32_t(1)); }); }), add(y_83198, Value(1.0)), Value((1.8 * num(get(T6_83197, NM(302), SITE(124120))))), Value(2.0)}; call(G.ripple_3124, undefined, t196540, uint32_t(5)); });
if (dive_83205) {
continue;
}
(void)({ const Value t196543 = P15_83199; ({ const Value t196544[] = {listed({listed({Value((x_83203 - (1.5 * d_83206))), Value(0.0)}), listed({Value((x_83203 - (1.2 * d_83206))), Value(0.45)}), listed({Value((x_83203 - (0.3 * d_83206))), Value(0.55)}), listed({Value((x_83203 + (0.4 * d_83206))), Value(0.34)}), listed({Value((x_83203 + (0.6 * d_83206))), Value(0.0)})}), skin4_83200}; invoke(t196543, NM(562), SITE(124121), t196544, uint32_t(2)); }); });
if (yawn_83207) {
{
(void)({ const Value t196545 = P15_83199; ({ const Value t196546[] = {listed({listed({Value((x_83203 + (0.5 * d_83206))), Value(0.1)}), listed({Value((x_83203 + (0.6 * d_83206))), Value(0.7)}), listed({Value((x_83203 + (1.4 * d_83206))), Value(1.5)}), listed({Value((x_83203 + (1.65 * d_83206))), Value(1.3)}), listed({Value((x_83203 + (1.1 * d_83206))), Value(0.5)}), listed({Value((x_83203 + (1.7 * d_83206))), Value(0.3)}), listed({Value((x_83203 + (1.6 * d_83206))), Value(0.0)})}), skin4_83200}; invoke(t196545, NM(562), SITE(124122), t196546, uint32_t(2)); }); });
(void)({ const Value t196547 = P15_83199; ({ const Value t196548[] = {listed({listed({Value((x_83203 + (0.8 * d_83206))), Value(0.45)}), listed({Value((x_83203 + (1.35 * d_83206))), Value(1.2)}), listed({Value((x_83203 + (1.1 * d_83206))), Value(0.5)}), listed({Value((x_83203 + (1.5 * d_83206))), Value(0.3)})}), rose_83201, Value(false)}; invoke(t196547, NM(562), SITE(124123), t196548, uint32_t(3)); }); });
}
} else {
(void)({ const Value t196549 = P15_83199; ({ const Value t196550[] = {listed({listed({Value((x_83203 + (0.5 * d_83206))), Value(0.0)}), listed({Value((x_83203 + (0.55 * d_83206))), Value(0.5)}), listed({Value((x_83203 + (0.7 * d_83206))), Value(0.62)}), listed({Value((x_83203 + (1.0 * d_83206))), Value(0.52)}), listed({Value((x_83203 + (1.6 * d_83206))), Value(0.42)}), listed({Value((x_83203 + (1.75 * d_83206))), Value(0.2)}), listed({Value((x_83203 + (1.7 * d_83206))), Value(0.0)})}), skin4_83200}; invoke(t196549, NM(562), SITE(124124), t196550, uint32_t(2)); }); });
}
(void)({ const Value t196551 = P15_83199; ({ const Value t196552[] = {Value((x_83203 + (0.62 * d_83206))), Value(0.64), Value(0.09), skin4_83200, Value(true)}; invoke(t196551, NM(349), SITE(124125), t196552, uint32_t(5)); }); });
if ((std::sin((t_83204 * 2.3)) > 0.9)) {
{
(void)({ Value t196556 = get(K2_83195, NM(186), SITE(124127)); ({ const Value t196555 = ({ const Value t196553 = K2_83195; ({ const Value t196554[] = {G.WHITE12_3085, Value(0.5)}; invoke(t196553, NM(555), SITE(124126), t196554, uint32_t(2)); }); }); set(t196556, NM(27), t196555, SITE(124128)); t196555; }); });
{ double e_83208 = 0.0;
for (; (e_83208 < 5.0); (e_83208 = (e_83208 + 1.0))) {
{
(void)({ const Value t196558 = get(K2_83195, NM(186), SITE(124129)); invoke(t196558, NM(119), SITE(124130), nullptr, uint32_t(0)); });
(void)({ const Value t196559 = get(K2_83195, NM(186), SITE(124131)); ({ const Value t196560[] = {({ const Value t196561 = P15_83199; ({ const Value t196562[] = {Value((x_83203 + ((1.7 + ({ double t196564 = (0.2 * e_83208); (t196564 * num(({ const Value t196563[] = {Value(j_83202), Value(e_83208)}; call(G.hash_268, undefined, t196563, uint32_t(2)); }))); })) * d_83206)))}; invoke(t196561, NM(477), SITE(124132), t196562, uint32_t(1)); }); }), ({ const Value t196565 = P15_83199; ({ const Value t196566[] = {Value((0.5 + (0.3 * e_83208)))}; invoke(t196565, NM(560), SITE(124133), t196566, uint32_t(1)); }); }), Value((0.16 * num(get(T6_83197, NM(302), SITE(124134))))), Value(0.0), Value(G.TAU39_3084)}; invoke(t196559, NM(275), SITE(124135), t196560, uint32_t(5)); }); });
(void)({ const Value t196567 = get(K2_83195, NM(186), SITE(124136)); invoke(t196567, NM(204), SITE(124137), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t196568 = K2_83195; ({ const Value t196569[] = {TX(13028), Value((num(get(i_83196, NM(103), SITE(124138))) - 14.6)), get(i_83196, NM(493), SITE(124139)), made(SHAPE(1123), {Value(1.0), Value((num(y_83198) - (0.5 * num(get(T6_83197, NM(302), SITE(124140))))))})}; invoke(t196568, NM(1152), SITE(124141), t196569, uint32_t(4)); }); });
return undefined;
}
// camping 98966
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83243 = c[0]; Value i_83244 = c[1]; Value T6_83245 = c[2]; 
if (truthy(({ const Value t196693[] = {K2_83243, i_83244, Value((-14.0)), Value(16.0)}; call(G.wide2_3118, undefined, t196693, uint32_t(4)); }))) {
(void)({ Value t196694 = get(i_83244, NM(103), SITE(124261)); Value t196695 = get(i_83244, NM(493), SITE(124262)); Value t196696 = get(i_83244, NM(492), SITE(124263)); f2991(K2_83243, t196694, t196695, t196696, made(SHAPE(2062), {get(T6_83245, NM(559), SITE(124264)), get(T6_83245, NM(49), SITE(124265))})); });
}
return undefined;
}
// function 99017
Value w13734(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83265 = c.fn->held_()[0]; const Value i_83266 = c.fn->held_()[1]; const Value T6_83267 = c.fn->held_()[2];   
double u_83277 = (num(get(K2_83265, NM(502), SITE(124333))) * 0.12); double bx4_83278 = ((24.0 * num(({ const Value t196790[] = {get(i_83266, NM(492), SITE(124334)), Value(5.0), Value(u_83277)}; call(G.noise_269, undefined, t196790, uint32_t(3)); }))) * 1.5); double bz_83279 = (4.0 * num(({ const Value t196791[] = {get(i_83266, NM(492), SITE(124335)), Value(6.0), Value(u_83277)}; call(G.noise_269, undefined, t196791, uint32_t(3)); })));
{ double j_83280 = 0.0;
for (; (j_83280 < 13.0); (j_83280 = (j_83280 + 1.0))) {
{
bool keep4_83281 = (j_83280 < 2.0); double X_83282 = (keep4_83281 ? (truthy(j_83280) ? 30.0 : (-30.0)) : ({ double t196798 = ({ double t196795 = (bx4_83278 * (0.35 + (0.06 * j_83280))); (t196795 + ({ double t196794 = ((j_83280 - 7.0) * 4.0); (t196794 * (1.0 - (0.2 * std::fabs(num(({ const Value t196793[] = {Value(j_83280), Value(7.0), Value(u_83277)}; call(G.noise_269, undefined, t196793, uint32_t(3)); })))))); })); }); (t196798 + (3.0 * num(({ const Value t196796[] = {({ Value t196797 = get(i_83266, NM(492), SITE(124336)); add(t196797, Value(j_83280)); }), Value(8.0), Value((u_83277 * 2.4))}; call(G.noise_269, undefined, t196796, uint32_t(3)); })))); })); Value z_83283 = ({ Value t196799 = add(add(get(i_83266, NM(493), SITE(124337)), Value(3.0)), Value(bz_83279)); add(t196799, Value(((Jmod(j_83280, 5.0) - 2.0) * 2.0))); }); double d_83284 = ((X_83282 < bx4_83278) ? 1.0 : (-1.0));
if ((keep4_83281 || (std::fabs(X_83282) < 33.0))) {
(void)({ const Value t196800 = K2_83265; ({ const Value t196801[] = {add(get(i_83266, NM(103), SITE(124338)), Value(X_83282)), z_83283, ({ Obj* t196802 = object(5); copyInto(t196802, ({ const Value t196803 = K2_83265; ({ const Value t196804[] = {Value(Jmod(num(({ Value t196805 = get(i_83266, NM(492), SITE(124339)); add(t196805, Value(j_83280)); })), 53.0))}; invoke(t196803, NM(631), SITE(124340), t196804, uint32_t(1)); }); })); t196802->put(NM(460), (truthy(double(i32(j_83280) & i32(1.0))) ? TX(13083) : TX(13084))); t196802->put(NM(152), Value(0.86)); t196802->put(NM(370), Value(d_83284)); t196802->put(NM(496), (keep4_83281 ? ({ 0.0; undefined; }) : Value(({ double t196806 = (num(get(K2_83265, NM(502), SITE(124341))) * 7.0); (t196806 + j_83280); })))); Value{t196802}; })}; invoke(t196800, NM(505), SITE(124342), t196801, uint32_t(3)); }); });
}
}
} }
{
Value P15_83285 = ({ const Value t196807[] = {K2_83265, add(get(i_83266, NM(103), SITE(124343)), Value(bx4_83278)), add(add(get(i_83266, NM(493), SITE(124344)), Value(3.0)), Value(bz_83279)), get(T6_83267, NM(49), SITE(124345))}; call(G.spot_3091, undefined, t196807, uint32_t(4)); });
(void)({ const Value t196808 = P15_83285; ({ const Value t196809[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t196810[] = {get(i_83266, NM(492), SITE(124346)), Value(9.0), Value((u_83277 * 5.0))}; call(G.noise_269, undefined, t196810, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t196811 = T6_83267; ({ const Value t196812[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t196811, NM(559), SITE(124347), t196812, uint32_t(1)); }); }), Value(true)}; invoke(t196808, NM(349), SITE(124348), t196809, uint32_t(5)); }); });
}
{ double j_83286 = 0.0;
for (; (j_83286 < 9.0); (j_83286 = (j_83286 + 1.0))) {
(void)({ const Value t196814 = K2_83265; ({ const Value t196815[] = {Value(({ double t196819 = ({ double t196816 = (num(get(i_83266, NM(103), SITE(124349))) - 26.0); (t196816 + (j_83286 * 6.2)); }); (t196819 + (num(({ const Value t196817 = T6_83267; ({ const Value t196818[] = {Value((j_83286 + 20.0))}; invoke(t196817, NM(61), SITE(124350), t196818, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_83266, NM(493), SITE(124351))) - 7.0)), ({ Obj* t196820 = object(2); copyInto(t196820, ({ const Value t196821 = K2_83265; ({ const Value t196822[] = {Value(Jmod(num(({ Value t196823 = get(i_83266, NM(492), SITE(124352)); add(t196823, Value(j_83286)); })), 61.0))}; invoke(t196821, NM(631), SITE(124353), t196822, uint32_t(1)); }); })); t196820->put(NM(361), (truthy(Jmod(j_83286, 3.0)) ? TX(500) : TX(1320))); Value{t196820}; })}; invoke(t196814, NM(505), SITE(124354), t196815, uint32_t(3)); }); });
} }
return undefined;
}
// up6 99817
Value f13781(Value X_83579, Value z_83580, Value go4_83581, Value c2_83569, Value K2_83563, Value i_83564) { 
(void)({ const Value t197765 = c2_83569; invoke(t197765, NM(35), SITE(124961), nullptr, uint32_t(0)); });
(void)({ const Value t197766 = c2_83569; ({ const Value t197767[] = {Value(0.0), Value(f13780(X_83579, z_83580, K2_83563, i_83564))}; invoke(t197766, NM(187), SITE(124962), t197767, uint32_t(2)); }); });
(void)call(go4_83581, undefined, nullptr, uint32_t(0));
(void)({ const Value t197768 = c2_83569; invoke(t197768, NM(40), SITE(124963), nullptr, uint32_t(0)); });
return undefined;
}
// function 99841
Value w13791(const Call& c) { (void)c;   const Value X_83601 = c.fn->held_()[0]; const Value z_83602 = c.fn->held_()[1]; const Value o_83603 = c.fn->held_()[2];  Value K3_83604 = c[0]; 
return f13789(K3_83604, X_83601, z_83602, Value(function(w13792, "", 0, {K3_83604, X_83601, z_83602, o_83603}, 2)));
}
// function 100141
Value w13832(const Call& c) { (void)c;   const Value K2_83719 = c.fn->held_()[0]; const Value S44_83716 = c.fn->held_()[1];   
(void)({ const Value t198146 = K2_83719; ({ const Value t198147[] = {add(get(S44_83716, NM(477), SITE(125184)), Value(0.1)), add(get(S44_83716, NM(493), SITE(125185)), Value(0.5)), ({ Obj* t198148 = object(3); copyInto(t198148, ({ const Value t198149 = K2_83719; ({ const Value t198150[] = {Value(double(i32(num(get(S44_83716, NM(495), SITE(125186)))) & i32(1023.0)))}; invoke(t198149, NM(631), SITE(125187), t198150, uint32_t(1)); }); })); t198148->put(NM(8), Value(0.0)); t198148->put(NM(370), Value(1.0)); Value{t198148}; })}; invoke(t198146, NM(505), SITE(125188), t198147, uint32_t(3)); }); });
(void)({ const Value t198151 = K2_83719; ({ const Value t198152[] = {add(get(S44_83716, NM(477), SITE(125189)), Value(1.9)), Value((num(get(S44_83716, NM(493), SITE(125190))) - 0.6)), ({ Obj* t198153 = object(3); copyInto(t198153, ({ const Value t198154 = K2_83719; ({ const Value t198155[] = {Value(double(i32(num(add(get(S44_83716, NM(495), SITE(125191)), Value(5.0)))) & i32(1023.0)))}; invoke(t198154, NM(631), SITE(125192), t198155, uint32_t(1)); }); })); t198153->put(NM(361), TX(498)); t198153->put(NM(370), Value((-1.0))); Value{t198153}; })}; invoke(t198151, NM(505), SITE(125193), t198152, uint32_t(3)); }); });
return undefined;
}
// function 100610
Value w13892(const Call& c) { (void)c;   const Value a2_83941 = c.fn->held_()[0]; const Value b_83942 = c.fn->held_()[1];  Value i_83944 = c[0]; 
return Value((num(({ Value t198773 = element(a2_83941, i_83944); add(t198773, element(b_83942, i_83944)); })) / 2.0));
}
// function 102489
Value w14028(const Call& c) { (void)c;   const Value K2_84928 = c.fn->held_()[0]; const Value q2_84929 = c.fn->held_()[1];  Value X_84937 = c[0]; 
return ({ const Value t201372 = get(K2_84928, NM(104), SITE(127118)); ({ const Value t201373[] = {X_84937, get(q2_84929, NM(493), SITE(127119))}; invoke(t201372, NM(81), SITE(127120), t201373, uint32_t(2)); }); });
}
// wins 105318
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86291 = c[0]; Value P15_86292 = c[1]; Value a2_86293 = c[2]; Value w_86294 = c[3]; Value y_86295 = c[4]; Value n3_86296 = c[5]; Value h4_86297 = c[6]; Value r4_86298 = c[7]; Value k0_86299 = c[8]; Value sh4_86300 = c[9]; Value arch4_86301 = c[10]; 
{ double e_86302 = 0.0;
for (; less(Value(e_86302), n3_86296, 0); (e_86302 = (e_86302 + 1.0))) {
{
Value x_86303 = add(a2_86293, Value(((num(w_86294) * (e_86302 + 0.5)) / num(n3_86296)))); Value q2_86304 = ({ const Value t205092[] = {add(k0_86299, Value(e_86302))}; call(r4_86298, undefined, t205092, uint32_t(1)); });
if (truthy(arch4_86301)) {
(void)({ const Value t205093 = P15_86292; ({ const Value t205094[] = {listed({listed({Value((num(x_86303) - 0.42)), y_86295}), listed({Value((num(x_86303) - 0.42)), add(y_86295, Value((num(h4_86297) * 0.6)))}), listed({Value((num(x_86303) - 0.5)), add(y_86295, Value((num(h4_86297) * 0.95))), x_86303, add(y_86295, h4_86297)}), listed({add(x_86303, Value(0.5)), add(y_86295, Value((num(h4_86297) * 0.95))), add(x_86303, Value(0.42)), add(y_86295, Value((num(h4_86297) * 0.6)))}), listed({add(x_86303, Value(0.42)), y_86295})}), (less(q2_86304, Value(0.7), 0) ? ({ const Value t205095[] = {K2_86291, q2_86304}; call(G.pane7_3173, undefined, t205095, uint32_t(2)); }) : sh4_86300)}; invoke(t205093, NM(747), SITE(129442), t205094, uint32_t(2)); }); });
} else {
(void)({ const Value t205096 = P15_86292; ({ const Value t205097[] = {Value((num(x_86303) - 0.42)), y_86295, Value(0.84), h4_86297, (less(q2_86304, Value(0.7), 0) ? ({ const Value t205098[] = {K2_86291, q2_86304}; call(G.pane7_3173, undefined, t205098, uint32_t(2)); }) : sh4_86300)}; invoke(t205096, NM(476), SITE(129443), t205097, uint32_t(5)); }); });
}
if (truthy(({ const Value t205100 = ({ const bool t205099 = less(get(P15_86292, NM(302), SITE(129444)), Value(4.0), 1); !t205099 ? Value(t205099) : sh4_86300; }); !truthy(t205100) ? t205100 : Value(!truthy(arch4_86301)); }))) {
{
(void)({ const Value t205101 = P15_86292; ({ const Value t205102[] = {Value((num(x_86303) - 0.84)), y_86295, Value(0.4), h4_86297, sh4_86300}; invoke(t205101, NM(476), SITE(129445), t205102, uint32_t(5)); }); });
(void)({ const Value t205103 = P15_86292; ({ const Value t205104[] = {add(x_86303, Value(0.44)), y_86295, Value(0.4), h4_86297, sh4_86300}; invoke(t205103, NM(476), SITE(129446), t205104, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// seaweed 106009
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86682 = c[0]; Value i_86683 = c[1]; Value T6_86684 = c[2]; 
const Value t206326 = K2_86682; needObject(t206326); Value c2_86685 = get(t206326, NM(186), SITE(130154));
{ double j_86686 = 0.0;
for (; (j_86686 < 4.0); (j_86686 = (j_86686 + 1.0))) {
{
Value z_86687 = ({ Value t206328 = get(i_86683, NM(493), SITE(130155)); add(t206328, Value((j_86686 * 9.0))); }); double m3_86688 = ({ Value t206329 = get(K2_86682, NM(116), SITE(130156)); (num(t206329) / num(add(z_86687, get(K2_86682, NM(587), SITE(130157))))); }); Value y_86689 = ({ const Value t206330 = K2_86682; ({ const Value t206331[] = {Value(0.0), z_86687}; invoke(t206330, NM(593), SITE(130158), t206331, uint32_t(2)); }); });
(void)({ const Value t206332 = c2_86685; invoke(t206332, NM(119), SITE(130159), nullptr, uint32_t(0)); });
{ double e_86690 = (-14.0);
for (; (e_86690 <= 14.0); (e_86690 = (e_86690 + 1.0))) {
{
Value x_86691 = ({ const Value t206334 = K2_86682; ({ const Value t206335[] = {({ Value t206337 = ({ Value t206336 = get(i_86683, NM(103), SITE(130160)); add(t206336, Value((e_86690 * 3.0))); }); add(t206337, Value((double(i32(j_86686) & i32(1.0)) * 1.5))); }), z_86687}; invoke(t206334, NM(592), SITE(130161), t206335, uint32_t(2)); }); });
(void)({ const Value t206338 = c2_86685; ({ const Value t206339[] = {x_86691, y_86689}; invoke(t206338, NM(326), SITE(130162), t206339, uint32_t(2)); }); });
(void)({ const Value t206340 = c2_86685; ({ const Value t206341[] = {x_86691, Value((num(y_86689) - (0.7 * m3_86688)))}; invoke(t206340, NM(276), SITE(130163), t206341, uint32_t(2)); }); });
}
} }
(void)({ const Value t206344 = ({ const Value t206342 = T6_86684; ({ const Value t206343[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t206342, NM(559), SITE(130164), t206343, uint32_t(1)); }); }); set(c2_86685, NM(289), t206344, SITE(130165)); t206344; });
(void)({ const double t206345 = Jmax(0.8, (0.08 * m3_86688)); set(c2_86685, NM(290), Value(t206345), SITE(130166)); t206345; });
(void)({ const Value t206346 = c2_86685; invoke(t206346, NM(291), SITE(130167), nullptr, uint32_t(0)); });
(void)({ const Value t206347 = c2_86685; invoke(t206347, NM(119), SITE(130168), nullptr, uint32_t(0)); });
(void)({ const Value t206348 = c2_86685; ({ const Value t206349[] = {({ const Value t206350 = K2_86682; ({ const Value t206351[] = {Value((num(get(i_86683, NM(103), SITE(130169))) - 42.0)), z_86687}; invoke(t206350, NM(592), SITE(130170), t206351, uint32_t(2)); }); }), Value((num(y_86689) - (0.3 * m3_86688)))}; invoke(t206348, NM(326), SITE(130171), t206349, uint32_t(2)); }); });
(void)({ const Value t206352 = c2_86685; ({ const Value t206353[] = {({ const Value t206354 = K2_86682; ({ const Value t206355[] = {add(get(i_86683, NM(103), SITE(130172)), Value(42.0)), z_86687}; invoke(t206354, NM(592), SITE(130173), t206355, uint32_t(2)); }); }), Value((num(y_86689) - (0.3 * m3_86688)))}; invoke(t206352, NM(276), SITE(130174), t206353, uint32_t(2)); }); });
(void)({ const Value t206358 = ({ const Value t206356 = T6_86684; ({ const Value t206357[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t206356, NM(559), SITE(130175), t206357, uint32_t(1)); }); }); set(c2_86685, NM(289), t206358, SITE(130176)); t206358; });
(void)({ const double t206359 = Jmax(1.0, (0.24 * m3_86688)); set(c2_86685, NM(290), Value(t206359), SITE(130177)); t206359; });
(void)({ const Value t206360 = c2_86685; invoke(t206360, NM(291), SITE(130178), nullptr, uint32_t(0)); });
if ((less(({ const Value t206361[] = {K2_86682, ({ Value t206362 = get(i_86683, NM(492), SITE(130179)); add(t206362, Value(j_86686)); })}; call(G.day10_3080, undefined, t206361, uint32_t(2)); }), Value(0.4), 1) && (m3_86688 > 2.0))) {
{
double X_86692 = ({ double t206363 = (num(get(i_86683, NM(103), SITE(130180))) - 24.0); (t206363 + (j_86686 * 15.0)); }); Value q2_86693 = ({ const Value t206364 = T6_86684; ({ const Value t206365[] = {({ Value t206367 = G.STRONG_3088; element(t206367, Jmod(num(({ double t206366 = (j_86686 * 2.0); add(Value(t206366), get(i_86683, NM(492), SITE(130181))); })), 7.0)); })}; invoke(t206364, NM(559), SITE(130182), t206365, uint32_t(1)); }); }); Value P15_86694 = ({ const Value t206368[] = {K2_86682, ({ const Value t206369 = K2_86682; ({ const Value t206370[] = {Value(X_86692), z_86687}; invoke(t206369, NM(592), SITE(130183), t206370, uint32_t(2)); }); }), y_86689, Value(m3_86688), get(T6_86684, NM(49), SITE(130184)), Value((truthy(double(i32(j_86686) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t206368, uint32_t(6)); });
(void)({ const Value t206371 = P15_86694; ({ const Value t206372[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_86693}; invoke(t206371, NM(562), SITE(130185), t206372, uint32_t(2)); }); });
(void)({ const Value t206373 = P15_86694; ({ const Value t206374[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t206375 = T6_86684; ({ const Value t206376[] = {({ Value t206378 = G.STRONG_3088; element(t206378, Jmod(num(({ double t206377 = ((j_86686 * 2.0) + 3.0); add(Value(t206377), get(i_86683, NM(492), SITE(130186))); })), 7.0)); })}; invoke(t206375, NM(559), SITE(130187), t206376, uint32_t(1)); }); })}; invoke(t206373, NM(562), SITE(130188), t206374, uint32_t(2)); }); });
(void)({ const Value t206379 = P15_86694; ({ const Value t206380[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t206381 = T6_86684; ({ const Value t206382[] = {({ Value t206383 = G.STRONG_3088; element(t206383, Jmod((j_86686 + 5.0), 7.0)); })}; invoke(t206381, NM(559), SITE(130189), t206382, uint32_t(1)); }); })}; invoke(t206379, NM(349), SITE(130190), t206380, uint32_t(4)); }); });
(void)({ const Value t206384 = P15_86694; ({ const Value t206385[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t206386 = T6_86684; ({ const Value t206387[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206386, NM(559), SITE(130191), t206387, uint32_t(1)); }); }), Value(1.2)}; invoke(t206384, NM(210), SITE(130192), t206385, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 106536
Value w14336(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_87133 = c.fn->held_()[0]; const Value b_87134 = c.fn->held_()[1]; const Value most2_87135 = c.fn->held_()[2];  Value d_87136 = c[0]; 
return ({ const Value t207440[] = {a2_87133, b_87134, Value((num(({ const Value t207441[] = {d_87136}; call(G.capeGreen_3344, undefined, t207441, uint32_t(1)); })) * num(most2_87135)))}; call(G.rgb8_3325, undefined, t207440, uint32_t(3)); });
}
// fish 107869
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87232 = c[0]; 
const Value t207613 = S44_87232; needObject(t207613); Value P15_87233 = get(t207613, NM(876), SITE(130914)); Value mat5_87234 = get(t207613, NM(559), SITE(130915)); Value K2_87235 = get(t207613, NM(1195), SITE(130916));
if (less(({ const Value t207614 = S44_87232; ({ const Value t207615[] = {Value(1.0)}; invoke(t207614, NM(61), SITE(130917), t207615, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t207616[] = {S44_87232, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7667, undefined, t207616, uint32_t(5)); });
}
(void)({ const Value t207617 = S44_87232; ({ const Value t207618[] = {Value(function(w14395, "", 0, {P15_87233, mat5_87234, S44_87232, K2_87235}, 2))}; invoke(t207617, NM(233), SITE(130918), t207618, uint32_t(1)); }); });
(void)({ const Value t207619[] = {S44_87232, Value(0.1)}; call(G.seller2_3358, undefined, t207619, uint32_t(2)); });
(void)({ const Value t207620[] = {S44_87232, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3359, undefined, t207620, uint32_t(2)); });
(void)({ const Value t207621 = S44_87232; ({ const Value t207622[] = {Value(0.0), Value(1.85)}; invoke(t207621, NM(1664), SITE(130919), t207622, uint32_t(2)); }); });
return undefined;
}
// species 108728
Value w14491(const Call& c) { (void)c;     Value r4_87547 = c[0]; 
return (less(r4_87547, Value(0.4), 0) ? listed({TX(12606), Value(7.0), Value(13.0)}) : (less(r4_87547, Value(0.7), 0) ? listed({TX(1490), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// seagrape 109263
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87668 = c[0]; 
Value m3_87669 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_87671 = 0.0;
for (; (i_87671 < 9.0); (i_87671 = (i_87671 + 1.0))) {
{
double u_87672 = (((i_87671 / 8.0) * 2.0) - 1.0);
(void)({ const Value t208548 = m3_87669; ({ const Value t208549[] = {({ const Value t208550[] = {Value(({ double t208551 = (num(s2_87668) * 5.0); (t208551 + i_87671); })), Value((u_87672 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_87672 * u_87672))) * num(({ const Value t208552[] = {s2_87668, Value(i_87671)}; call(G.hash_268, undefined, t208552, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208550, uint32_t(7)); })}; invoke(t208548, NM(2), SITE(131444), t208549, uint32_t(1)); }); });
}
} }
(void)({ const Value t208553 = m3_87669; ({ const Value t208554[] = {({ const Value t208555[] = {s2_87668, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t208555, uint32_t(7)); })}; invoke(t208553, NM(2), SITE(131445), t208554, uint32_t(1)); }); });
Value g_87670 = ({ const Value t208556[] = {m3_87669}; call(G.many3_3183, undefined, t208556, uint32_t(1)); });
(void)({ const Value t208557 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_87670, NM(57), t208557, SITE(131446)); t208557; });
return g_87670;
}
// function 109787
Value w14556(const Call& c) { (void)c;     Value y_87805 = c[0]; 
return listed({listed({Value((-138.0)), y_87805}), listed({Value((88.0 - ((num(y_87805) - 18.0) * 0.6))), y_87805})});
}
// function 110093
Value w14582(const Call& c) { (void)c;   const double w_88049 = num(c.fn->held_()[0]);  Value __88052 = c[0]; Value e_88053 = c[1]; 
return listed({listed({Value(((((-w_88049) / 2.0) - 2.0) + ((num(e_88053) * (w_88049 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88049) / 2.0) - 2.0) + ((num(e_88053) * (w_88049 + 4.0)) / 6.0))), Value(3.4)})});
}
// r4 110314
Value f14599(double e_88184, Value i_88171, Box* j_88177) { Globals& G = *now_; 
return ({ const Value t210238[] = {get(i_88171, NM(492), SITE(132425)), j_88177->v, Value(e_88184)}; call(G.hash_268, undefined, t210238, uint32_t(3)); });
}
// function 113579
Value w14871(const Call& c) { (void)c;   const double n3_90039 = num(c.fn->held_()[0]); const Value K2_90035 = c.fn->held_()[1]; const Value q2_90036 = c.fn->held_()[2]; const double dir_90038 = num(c.fn->held_()[3]); const Value u_90040 = c.fn->held_()[4]; const Value T6_90037 = c.fn->held_()[5];   
{ double e_90042 = 0.0;
for (; (e_90042 < n3_90039); (e_90042 = (e_90042 + 1.0))) {
(void)({ Value t215817 = ({ Value t215813 = get(q2_90036, NM(103), SITE(135633)); add(t215813, Value((dir_90038 * (num(u_90040) - (e_90042 * 3.6))))); }); Value t215818 = ({ Value t215814 = get(q2_90036, NM(493), SITE(135634)); add(t215814, Value((double(i32(e_90042) & i32(1.0)) * 1.2))); }); Value t215819 = ({ Value t215815 = get(q2_90036, NM(495), SITE(135635)); add(t215815, Value(e_90042)); }); f3357(K2_90035, t215817, t215818, t215819, dir_90038, ({ double t215816 = (num(u_90040) * 1.3); (t215816 + e_90042); }), T6_90037, false); });
} }
return undefined;
}
// function 113764
Value w14889(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90129 = c.fn->held_()[0]; const Value w_90130 = c.fn->held_()[1];  Value q2_90131 = c[0]; 
return ({ const Value t216029 = ({ const bool t216026 = equal(get(q2_90131, NM(83), SITE(135753)), TX(616)); !t216026 ? Value(t216026) : ({ Value t216025 = G.ROOM8_3544; element(t216025, get(q2_90131, NM(478), SITE(135754))); }); }); !truthy(t216029) ? t216029 : Value(({ double t216028 = std::fabs((num(X_90129) - num(get(q2_90131, NM(103), SITE(135755))))); less(Value(t216028), add(({ Value t216027 = G.ROOM8_3544; element(t216027, get(q2_90131, NM(478), SITE(135756))); }), w_90130), 0); })); });
}
// function 114064
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value e_90275 = c[0]; 
return ({ const Value t216343 = ({ const Value t216342[] = {e_90275}; call(G.night6_3560, undefined, t216342, uint32_t(1)); }); !truthy(t216343) ? t216343 : Value(less(get(get(e_90275, NM(501), SITE(135935)), NM(489), SITE(135936)), Value(0.05), 0)); });
}
// function 115866
Value w15076(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90818 = c.fn->held_()[0];  Value k_90820 = c[0]; Value i_90821 = c[1]; 
return listed({({ const Value t217236[] = {get(w_90818, NM(492), SITE(136481)), Value(7900.0), i_90821}; call(G.hash_268, undefined, t217236, uint32_t(3)); }), k_90820});
}
// sport 116044
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90957 = c[0]; Value w_90958 = c[1]; Value h4_90959 = c[2]; Value sd_90960 = c[3]; Value n3_90961 = c[4]; 
double t_90962 = Jmod((Jmod(num(n3_90961), 5.0) + 5.0), 5.0); double H7_90963 = Jmin(num(h4_90959), 10.0); Value st6_90964 = ({ Value t217516 = G.STONE3_3631; element(t217516, Jmod(num(sd_90960), 5.0)); }); double u_90965 = Jmod((Jmod(std::floor((num(n3_90961) / 5.0)), 3.0) + 3.0), 3.0); Value col_90966 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_90962 + (u_90965 * (truthy(t_90962) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t217517 = B14_90957; ({ const Value t217518[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_90963), st6_90964}; invoke(t217517, NM(476), SITE(136593), t217518, uint32_t(5)); }); });
(void)({ const Value t217519 = B14_90957; ({ const Value t217520[] = {listed({listed({Value((-7.2)), Value(H7_90963)}), listed({Value((-7.2)), Value((H7_90963 + 0.8))}), listed({Value(0.0), Value((H7_90963 + 2.0)), Value(7.2), Value((H7_90963 + 0.8))}), listed({Value(7.2), Value(H7_90963)})}), col_90966}; invoke(t217519, NM(562), SITE(136594), t217520, uint32_t(2)); }); });
(void)({ const Value t217521 = B14_90957; ({ const Value t217522[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_90963 - 2.2)), ({ const Value t217523 = B14_90957; ({ const Value t217524[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t217523, NM(220), SITE(136595), t217524, uint32_t(3)); }); }), Value(0.7)}; invoke(t217521, NM(476), SITE(136596), t217522, uint32_t(6)); }); });
Value F6_90967 = (truthy(get(B14_90957, NM(126), SITE(136597))) ? ({ const Value t217525[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3649, undefined, t217525, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_90962 == 0.0)) {
{
(void)({ const Value t217526 = B14_90957; ({ const Value t217527[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t217528[] = {B14_90957, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim3_3650, undefined, t217528, uint32_t(3)); }), Value(0.4)}; invoke(t217526, NM(476), SITE(136598), t217527, uint32_t(6)); }); });
for (Walk t217529(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t217529.next();) { Value x_90972 = t217529.now();
{
(void)({ const Value t217530 = B14_90957; ({ const Value t217531[] = {x_90972, Value(2.0), Value(0.15), F6_90967}; invoke(t217530, NM(349), SITE(136599), t217531, uint32_t(4)); }); });
(void)({ const Value t217532 = B14_90957; ({ const Value t217533[] = {listed({listed({Value((num(x_90972) - 0.2)), Value(1.95)}), listed({Value((num(x_90972) - 0.7)), Value(2.3)})}), F6_90967, Value(0.1)}; invoke(t217532, NM(49), SITE(136600), t217533, uint32_t(3)); }); });
}
}
(void)({ const Value t217534 = B14_90957; ({ const Value t217535[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t217534, NM(49), SITE(136601), t217535, uint32_t(3)); }); });
(void)({ const Value t217536 = B14_90957; ({ const Value t217537[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3644}; invoke(t217536, NM(476), SITE(136602), t217537, uint32_t(5)); }); });
(void)f15098(Value(4.4), Value(4.75), 1.0, B14_90957, F6_90967);
}
} else {
if ((t_90962 == 1.0)) {
{
{ double i_90973 = 0.0;
for (; (i_90973 < 40.0); (i_90973 = (i_90973 + 1.0))) {
(void)({ const Value t217539 = B14_90957; ({ const Value t217540[] = {Value(((-6.2) + (12.4 * num(({ const Value t217541[] = {sd_90960, Value(i_90973)}; call(G.hash_268, undefined, t217541, uint32_t(2)); }))))), Value((1.0 + ((H7_90963 - 3.0) * num(({ const Value t217542[] = {sd_90960, Value(i_90973), Value(2.0)}; call(G.hash_268, undefined, t217542, uint32_t(3)); }))))), Value(0.12), ({ Value t217543 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t217543, double(i32(i_90973) & i32(3.0))); })}; invoke(t217539, NM(349), SITE(136603), t217540, uint32_t(4)); }); });
} }
for (Walk t217544(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t217544.next();) { const Value t217545 = listOf(t217544.now()); Value x_90974 = element(t217545, 0.0); Value y_90975 = element(t217545, 1.0);
{
(void)f15098(x_90974, y_90975, 1.0, B14_90957, F6_90967);
(void)({ const Value t217546 = B14_90957; ({ const Value t217547[] = {listed({listed({x_90974, add(y_90975, Value(1.2))}), listed({add(x_90974, Value(0.1)), Value((H7_90963 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t217546, NM(49), SITE(136604), t217547, uint32_t(3)); }); });
}
}
}
} else {
if ((t_90962 == 2.0)) {
{
for (Walk t217548(listed({Value((-5.6)), Value(4.0)})); t217548.next();) { Value x_90976 = t217548.now();
{
(void)({ const Value t217549 = B14_90957; ({ const Value t217550[] = {listed({listed({x_90976, Value(0.8)}), listed({x_90976, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t217549, NM(49), SITE(136605), t217550, uint32_t(3)); }); });
(void)({ const Value t217551 = B14_90957; ({ const Value t217552[] = {add(x_90976, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3644, Value(0.5)}; invoke(t217551, NM(476), SITE(136606), t217552, uint32_t(6)); }); });
}
}
(void)f15098(Value((-2.8)), Value(2.6), 1.0, B14_90957, F6_90967);
(void)f15098(Value((-0.4)), Value(0.8), MISSING, B14_90957, F6_90967);
(void)f15098(Value(2.0), Value(1.4), 1.0, B14_90957, F6_90967);
(void)({ const Value t217553 = B14_90957; ({ const Value t217554[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t217553, NM(349), SITE(136607), t217554, uint32_t(4)); }); });
}
} else {
if ((t_90962 == 3.0)) {
{
for (Walk t217555(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t217555.next();) { Value x_90977 = t217555.now();
{
(void)f15098(x_90977, Value(0.8), 1.0, B14_90957, F6_90967);
(void)({ const Value t217556 = B14_90957; ({ const Value t217557[] = {listed({listed({Value((num(x_90977) - 0.5)), Value(0.85)}), listed({add(x_90977, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t217556, NM(49), SITE(136608), t217557, uint32_t(3)); }); });
(void)({ const Value t217558 = B14_90957; ({ const Value t217559[] = {listed({listed({add(x_90977, Value(0.9)), Value(1.0)}), listed({add(x_90977, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t217558, NM(49), SITE(136609), t217559, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t217560 = B14_90957; ({ const Value t217561[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t217560, NM(49), SITE(136610), t217561, uint32_t(3)); }); });
for (Walk t217562(listed({Value((-3.0)), Value(3.2)})); t217562.next();) { Value x_90978 = t217562.now();
(void)f15098(x_90978, Value(0.8), 1.0, B14_90957, F6_90967);
}
(void)({ const Value t217563 = B14_90957; ({ const Value t217564[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t217563, NM(49), SITE(136611), t217564, uint32_t(3)); }); });
}
}
}
}
}
{ double x_90979 = (-6.6);
for (; (x_90979 < 6.8); (void)(x_90979 = (x_90979 + 2.2))) {
(void)({ const Value t217566 = B14_90957; ({ const Value t217567[] = {listed({listed({Value(x_90979), Value(0.8)}), listed({Value(x_90979), Value((H7_90963 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t217566, NM(49), SITE(136612), t217567, uint32_t(3)); }); });
} }
(void)({ const Value t217568 = B14_90957; ({ const Value t217569[] = {Value((-3.4)), Value((H7_90963 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_90957, NM(126), SITE(136614))) ? ({ const Value t217570[] = {({ const Value t217571 = col_90966; ({ const Value t217572[] = {Value(function(w15099, "", 1, {}, 2))}; invoke(t217571, NM(16), SITE(136613), t217572, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217570, uint32_t(1)); }) : col_90966), Value(0.4)}; invoke(t217568, NM(476), SITE(136615), t217569, uint32_t(6)); }); });
(void)({ const Value t217573 = B14_90957; ({ const Value t217574[] = {element(element(G.HALLS2_3660, u_90965), t_90962), Value(0.0), Value((H7_90963 - 1.05)), Value(0.66), G.WHITE19_3644}; invoke(t217573, NM(39), SITE(136616), t217574, uint32_t(5)); }); });
(void)({ const Value t217575[] = {B14_90957, Value(5.3), Value(1.3), Value(2.3), col_90966}; call(G.door2_3652, undefined, t217575, uint32_t(5)); });
return undefined;
}
// beds 116278
Value w15132(const Call& c) { (void)c;     Value E2_91094 = c[0]; 
for (Walk t217854(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t217854.next();) { const Value t217855 = listOf(t217854.now()); Value e_91095 = element(t217855, 0.0); Value dz_91096 = element(t217855, 1.0);
(void)({ const Value t217856 = E2_91094; ({ const Value t217857[] = {TX(11593), e_91095, dz_91096, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91094, NM(495), SITE(136740))) * 3.0)), e_91095), Value(9.0)))) & i32(3.0)))}; invoke(t217856, NM(716), SITE(136741), t217857, uint32_t(6)); }); });
}
if (less(get(E2_91094, NM(1132), SITE(136742)), Value(0.3), 1)) {
{
(void)({ const Value t217858 = E2_91094; ({ const Value t217859[] = {Value(1.0), Value((-1.2)), made(SHAPE(2145), {(truthy(double(i32(num(get(E2_91094, NM(495), SITE(136743)))) & i32(1.0))) ? TX(1235) : TX(11931)), Value(2.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t217858, NM(425), SITE(136744), t217859, uint32_t(4)); }); });
if (less(({ const Value t217860 = E2_91094; ({ const Value t217861[] = {Value(3.0)}; invoke(t217860, NM(61), SITE(136745), t217861, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t217862 = E2_91094; ({ const Value t217863[] = {Value(2.0), Value(3.6), made(SHAPE(2146), {TX(1209), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t217862, NM(425), SITE(136746), t217863, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 116585
Value w15167(const Call& c) { (void)c;   const Value e_91229 = c.fn->held_()[0];  Value q2_91231 = c[0]; 
return Value(equal(element(q2_91231, 0.0), e_91229));
}
// look 117411
Value w15213(const Call& c) { (void)c;     Value id_91362 = c[0]; 
return ({ Obj* t218484 = object(8); copyInto(t218484, f3438(id_91362)); t218484->put(NM(152), Value(1.0)); t218484->put(NM(890), (truthy(Jmod(num(id_91362), 2.0)) ? TX(1777) : TX(13613))); t218484->put(NM(151), Value(0.0)); t218484->put(NM(258), (truthy(Jmod(num(id_91362), 2.0)) ? TX(13614) : TX(13615))); t218484->put(NM(297), Value(4.0)); t218484->put(NM(469), (truthy(Jmod(num(id_91362), 3.0)) ? TX(2377) : TX(13616))); t218484->put(NM(508), Value(0.0)); Value{t218484}; });
}
// round10 118496
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91433 = c[0]; Value r4_91434 = c[1]; 
(void)({ const Value t218575 = c2_91433; invoke(t218575, NM(119), SITE(137292), nullptr, uint32_t(0)); });
(void)({ const Value t218576 = c2_91433; ({ const Value t218577[] = {Value(0.0), Value(0.0), r4_91434, Value(0.0), Value(G.TAU50_3726)}; invoke(t218576, NM(275), SITE(137293), t218577, uint32_t(5)); }); });
return undefined;
}
// lit5 118850
Value w15254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91455 = c[0]; Value q2_91456 = c[1]; Value t218604 = c[2]; if (t218604.undef()) t218604 = Value(0.8); Value k_91457 = t218604; Value t218605 = c[3]; if (t218605.undef()) t218605 = null; Value tint4_91458 = t218605; Value t218606 = c[4]; if (t218606.undef()) t218606 = Value(1.0); Value a2_91459 = t218606; 
return ({ const Value t218607 = K2_91455; ({ const Value t218608[] = {({ const Value t218609 = K2_91455; ({ const Value t218610[] = {G.BLACK18_3752, (truthy(tint4_91458) ? ({ const Value t218611 = q2_91456; ({ const Value t218612[] = {Value(function(w15255, "", 2, {tint4_91458}, 2))}; invoke(t218611, NM(16), SITE(137310), t218612, uint32_t(1)); }); }) : q2_91456), k_91457}; invoke(t218609, NM(556), SITE(137311), t218610, uint32_t(3)); }); }), a2_91459}; invoke(t218607, NM(555), SITE(137312), t218608, uint32_t(2)); }); });
}
// golfer 121169
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92400 = c[0]; Value q2_92401 = c[1]; Value T6_92402 = c[2]; 
const Value t221207 = K2_92400; needObject(t221207); Value c2_92403 = get(t221207, NM(186), SITE(138786)); Value time_92404 = get(t221207, NM(502), SITE(138787)); double C7_92405 = 17.0; double u_92406 = Jmod(num(add(time_92404, Value((40.0 * num(({ const Value t221208 = q2_92401; ({ const Value t221209[] = {Value(1.0)}; invoke(t221208, NM(61), SITE(138788), t221209, uint32_t(1)); }); })))))), C7_92405); Value a2_92407 = ((u_92406 < 1.6) ? Value(2.6) : ((u_92406 < 1.9) ? ({ const Value t221210[] = {Value(2.6), Value((-1.0)), Value(((u_92406 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t221210, uint32_t(3)); }) : ((u_92406 < 4.0) ? Value((-1.0)) : ({ const Value t221211[] = {Value((-1.0)), Value(2.6), ({ const Value t221212[] = {Value(u_92406), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t221212, uint32_t(3)); })}; call(G.mix3_265, undefined, t221211, uint32_t(3)); })))); double dir_92408 = (less(({ const Value t221213 = q2_92401; ({ const Value t221214[] = {Value(2.0)}; invoke(t221213, NM(61), SITE(138789), t221214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t221215[] = {K2_92400, get(q2_92401, NM(103), SITE(138790)), get(q2_92401, NM(493), SITE(138791)), made(SHAPE(2117), {Value(dir_92408), TX(1784), listed({Value((0.42 * std::cos((num(a2_92407) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92407) - 1.2)))))})})}; call(G.who_3848, undefined, t221215, uint32_t(4)); });
Value P15_92409 = ({ const Value t221216[] = {K2_92400, get(T6_92402, NM(7), SITE(138792)), get(T6_92402, NM(8), SITE(138793)), get(T6_92402, NM(302), SITE(138794)), get(T6_92402, NM(190), SITE(138795)), Value(dir_92408)}; call(G.pen5_3174, undefined, t221216, uint32_t(6)); }); Value h4_92410 = listed({Value((0.42 * std::cos((num(a2_92407) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92407) - 1.2)))))}); Value e_92411 = (less(a2_92407, Value(0.0), 1) ? listed({Value((num(element(h4_92410, 0.0)) - 1.0)), add(element(h4_92410, 1.0), Value(0.5))}) : (((u_92406 < 1.9) || (u_92406 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92410, 0.0), Value(0.9)), add(element(h4_92410, 1.0), Value(0.6))})));
(void)({ const Value t221217 = P15_92409; ({ const Value t221218[] = {listed({listed({h4_92410, (((u_92406 > 14.0) || (u_92406 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92411)})}), null, Value(1.0)}; invoke(t221217, NM(210), SITE(138796), t221218, uint32_t(3)); }); });
(void)({ const Value t221221 = ({ const Value t221219 = K2_92400; ({ const Value t221220[] = {G.WHITE24_3828, Value(0.95)}; invoke(t221219, NM(555), SITE(138797), t221220, uint32_t(2)); }); }); set(c2_92403, NM(27), t221221, SITE(138798)); t221221; });
if (((u_92406 < 1.8) || (u_92406 > 13.4))) {
(void)({ const Value t221222 = c2_92403; ({ const Value t221223[] = {Value((num(({ const Value t221224 = P15_92409; ({ const Value t221225[] = {Value(0.72)}; invoke(t221224, NM(477), SITE(138799), t221225, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221226 = P15_92409; ({ const Value t221227[] = {Value(0.1)}; invoke(t221226, NM(560), SITE(138800), t221227, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221222, NM(46), SITE(138801), t221223, uint32_t(4)); }); });
} else {
{
double t_92412 = (u_92406 - 1.8); double x_92413 = (0.7 + (11.0 * t_92412)); double y_92414 = ((9.0 * t_92412) - ((0.81 * t_92412) * t_92412));
if ((y_92414 > 0.0)) {
(void)({ const Value t221228 = c2_92403; ({ const Value t221229[] = {Value((num(({ const Value t221230 = P15_92409; ({ const Value t221231[] = {Value(x_92413)}; invoke(t221230, NM(477), SITE(138802), t221231, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221232 = P15_92409; ({ const Value t221233[] = {Value(y_92414)}; invoke(t221232, NM(560), SITE(138803), t221233, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221228, NM(46), SITE(138804), t221229, uint32_t(4)); }); });
}
}
}
{
double y_92415 = ({ Value t221238 = ({ const Value t221234 = get(K2_92400, NM(104), SITE(138805)); ({ const Value t221235[] = {add(get(q2_92401, NM(103), SITE(138806)), Value((24.0 * dir_92408))), get(q2_92401, NM(493), SITE(138807))}; invoke(t221234, NM(81), SITE(138808), t221235, uint32_t(2)); }); }); (num(t221238) - num(({ const Value t221236 = get(K2_92400, NM(104), SITE(138809)); ({ const Value t221237[] = {get(q2_92401, NM(103), SITE(138810)), get(q2_92401, NM(493), SITE(138811))}; invoke(t221236, NM(81), SITE(138812), t221237, uint32_t(2)); }); }))); });
(void)({ const Value t221239 = P15_92409; ({ const Value t221240[] = {listed({listed({listed({Value(24.0), Value(y_92415)}), listed({Value(24.0), Value((y_92415 + 2.6))})})}), null, Value(1.0)}; invoke(t221239, NM(210), SITE(138813), t221240, uint32_t(3)); }); });
(void)({ const Value t221241 = P15_92409; ({ const Value t221242[] = {listed({listed({Value(24.0), Value((y_92415 + 2.6))}), listed({Value(25.4), Value((y_92415 + 2.2))}), listed({Value(24.0), Value((y_92415 + 1.8))})}), ({ const Value t221243 = T6_92402; ({ const Value t221244[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t221243, NM(204), SITE(138814), t221244, uint32_t(1)); }); })}; invoke(t221241, NM(562), SITE(138815), t221242, uint32_t(2)); }); });
}
return undefined;
}
// fl 123290
Value f15578(double q2_93229, double n3_93227) { Globals& G = *now_; 
return made(SHAPE(2206), {Value((5.0 + double(i32((num(({ const Value t222683[] = {Value(n3_93227), Value(q2_93229)}; call(G.hash_268, undefined, t222683, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// suburb 123325
Value w15590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93254 = c[0]; Value P15_93255 = c[1]; Value r4_93256 = c[2]; Value i_93257 = c[3]; Value G22_93258 = c[4]; Value X_93259 = c[5]; 
Value u_93260 = ({ const Value t222714[] = {Value(1.0)}; call(r4_93256, undefined, t222714, uint32_t(1)); }); double n3_93261 = ((std::fabs(num(i_93257)) * 4.0) + 7.0);
if (less(u_93260, Value(0.14), 0)) {
(void)({ const Value t222715[] = {K2_93254, P15_93255, Value(0.5), Value((num(G22_93258) - 2.0)), Value(n3_93261), X_93259, Value((3.0 + double(i32((num(({ const Value t222716[] = {Value(2.0)}; call(r4_93256, undefined, t222716, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3983, undefined, t222715, uint32_t(7)); });
} else {
if (less(u_93260, Value(0.24), 0)) {
{
(void)f3862(K2_93254, P15_93255, 0.4, (num(G22_93258) - 0.8), n3_93261, X_93259);
}
} else {
if (less(u_93260, Value(0.3), 0)) {
{
(void)({ const Value t222717[] = {K2_93254, P15_93255, Value(0.0), Value((num(G22_93258) * 0.6)), Value(n3_93261), X_93259}; call(G.oldshop_3985, undefined, t222717, uint32_t(6)); });
(void)f3824(K2_93254, P15_93255, Value((num(G22_93258) * 0.68)), Value(n3_93261), MISSING);
}
} else {
{
(void)({ const Value t222718[] = {K2_93254, P15_93255, Value(0.4), Value((num(G22_93258) - 0.8)), Value(n3_93261), X_93259}; call(G.villa_3990, undefined, t222718, uint32_t(6)); });
}
}
}
}
return undefined;
}
// nose2 124868
Value f15631(double x02_93512, double k_93513, Value P15_93487, double H7_93491, double N8_93507, Value w_93508) { 
return ({ const Value t223214 = P15_93487; ({ const Value t223215[] = {listed({listed({Value(x02_93512), Value((H7_93491 + 4.4))}), listed({Value((x02_93512 + ((k_93513 * N8_93507) * 0.5))), Value((H7_93491 + 4.3)), Value((x02_93512 + ((k_93513 * N8_93507) * 0.8))), Value((H7_93491 + 2.4))}), listed({Value((x02_93512 + (k_93513 * N8_93507))), Value((H7_93491 + 1.6)), Value((x02_93512 + ((k_93513 * N8_93507) * 0.97))), Value((H7_93491 + 0.9))}), listed({Value(x02_93512), Value((H7_93491 + 0.9))})}), w_93508}; invoke(t223214, NM(747), SITE(139783), t223215, uint32_t(2)); }); });
}
// function 127201
Value w15859(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95050 = c.fn->held_()[0]; const double low9_95054 = num(c.fn->held_()[1]); const Value P15_95051 = c.fn->held_()[2]; const double y_95052 = num(c.fn->held_()[3]); const double sw_95053 = num(c.fn->held_()[4]); const Value K2_95044 = c.fn->held_()[5]; const Value T6_95047 = c.fn->held_()[6];  Value q2_95055 = c[0]; Value e_95056 = c[1]; 
double a2_95057 = ((-0.4) + (num(e_95056) * 0.4)); double d_95058 = (truthy(({ const bool t227647 = equal(e_95056, Value(1.0)); !t227647 ? Value(t227647) : at19_95050; })) ? low9_95054 : (2.2 + (0.1 * num(e_95056))));
(void)({ const Value t227648 = P15_95051; ({ const Value t227649[] = {listed({listed({Value(a2_95057), Value((y_95052 - 0.42))}), listed({Value((a2_95057 + (sw_95053 * 2.0))), ({ const Value t227650[] = {Value(y_95052), Value(d_95058), Value(0.5)}; call(G.mix3_265, undefined, t227650, uint32_t(3)); }), Value((a2_95057 + sw_95053)), Value((d_95058 + 0.3))})}), null, ({ const Value t227651 = K2_95044; ({ const Value t227652[] = {({ const Value t227653 = T6_95047; ({ const Value t227654[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t227653, NM(876), SITE(142199), t227654, uint32_t(1)); }); })}; invoke(t227651, NM(555), SITE(142200), t227652, uint32_t(1)); }); })}; invoke(t227648, NM(747), SITE(142201), t227649, uint32_t(3)); }); });
(void)({ const Value t227655 = P15_95051; ({ const Value t227656[] = {Value(((a2_95057 - 0.06) + sw_95053)), Value(d_95058), Value(0.12), Value(0.32), ({ const Value t227657 = K2_95044; ({ const Value t227658[] = {({ const Value t227659 = T6_95047; ({ const Value t227660[] = {q2_95055}; invoke(t227659, NM(876), SITE(142202), t227660, uint32_t(1)); }); })}; invoke(t227657, NM(555), SITE(142203), t227658, uint32_t(1)); }); })}; invoke(t227655, NM(476), SITE(142204), t227656, uint32_t(5)); }); });
(void)({ const Value t227661 = P15_95051; ({ const Value t227662[] = {listed({listed({listed({Value((a2_95057 + sw_95053)), Value(d_95058)}), listed({Value(((a2_95057 + 0.13) + sw_95053)), Value((d_95058 - 0.16))})})}), ({ const Value t227663 = K2_95044; ({ const Value t227664[] = {({ const Value t227665 = T6_95047; ({ const Value t227666[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t227665, NM(876), SITE(142205), t227666, uint32_t(1)); }); })}; invoke(t227663, NM(555), SITE(142206), t227664, uint32_t(1)); }); }), Value(1.4)}; invoke(t227661, NM(210), SITE(142207), t227662, uint32_t(3)); }); });
return undefined;
}
// alp 127562
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value X_95251 = c[0]; Value z_95252 = c[1]; Value base11_95253 = c[2]; Value k_95254 = c[3]; Value sd_95255 = c[4]; 
Value n3_95256 = ({ const Value t227970[] = {sd_95255, k_95254, X_95251, Value(((num(z_95252) * 0.42) + 230.0)), Value(((num(z_95252) * 0.15) + 70.0)), Value(((num(z_95252) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t227970, uint32_t(6)); }); double off3_95257 = Jmax(0.0, (num(z_95252) - 38.0)); Value open11_95258 = ({ const Value t227971[] = {z_95252, Value(function(w15907, "", 1, {sd_95255, X_95251}, 2))}; call(G.softly2_4116, undefined, t227971, uint32_t(2)); }); Value r4_95259 = ({ const Value t227972[] = {sd_95255, add(k_95254, Value(100.0)), X_95251, Value(((num(z_95252) * 0.24) + 420.0))}; call(G.ribs2_4103, undefined, t227972, uint32_t(4)); });
if (less(z_95252, Value(60.0), 0)) {
return Value((num(base11_95253) - ((off3_95257 * 0.3) * num(open11_95258))));
}
Value hill2_95260 = add(base11_95253, Value(((Jmin(off3_95257, 1000.0) * 0.5) * ({ double t227973 = (0.45 + (0.8 * num(r4_95259))); (t227973 + (0.3 * num(n3_95256))); })))); double out10_95261 = (less(z_95252, Value(1500.0), 0) ? (num(base11_95253) - (Jmin((off3_95257 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95256))))) : ({ double t227976 = ({ double t227975 = ({ double t227974 = (num(base11_95253) - 260.0); (t227974 + (640.0 * num(r4_95259))); }); (t227975 + (less(z_95252, Value(5000.0), 1) ? (260.0 * num(r4_95259)) : 0.0)); }); (t227976 + (less(z_95252, Value(12000.0), 1) ? (500.0 * num(r4_95259)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t227977[] = {hill2_95260, Value(out10_95261), open11_95258}; call(G.mix3_265, undefined, t227977, uint32_t(3)); }))));
}
// run_ 128641
Value w15981(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95514 = c.fn->held_()[0]; Box* leaf4_95525 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95524 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95523 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95515 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95522 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_95576 = c[0]; Value W10_95577 = c[1]; Value H8_95578 = c[2]; Value m4_95579 = c[3]; Value ox2_95580 = c[4]; Value oy2_95581 = c[5]; Value k2_95582 = c[6]; Value t228606 = c[7]; if (t228606.undef()) t228606 = k2_95582; Value k22_95583 = t228606; Value see3_95584 = c[8]; 
double f3_95585 = (num(m4_95579) * num(get(at19_95514, NM(493), SITE(142774)))); double low9_95586 = 0.5;
(void)({ const Value t228607 = c3_95576; ({ const Value t228608[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228607, NM(118), SITE(142775), t228608, uint32_t(6)); }); });
(void)({ const Value t228609 = c3_95576; ({ const Value t228610[] = {Value(0.0), Value(0.0), get(get(c3_95576, NM(1618), SITE(142776)), NM(29), SITE(142777)), get(get(c3_95576, NM(1618), SITE(142778)), NM(42), SITE(142779))}; invoke(t228609, NM(1927), SITE(142780), t228610, uint32_t(4)); }); });
(void)({ const Value t228611 = c3_95576; ({ const Value t228612[] = {k2_95582, Value(0.0), Value(0.0), k22_95583, Value(0.0), Value(0.0)}; invoke(t228611, NM(118), SITE(142781), t228612, uint32_t(6)); }); });
(void)({ const Value t228613 = self; ({ const Value t228614[] = {c3_95576, Value(4000.0), Value(3000.0), made(SHAPE(2237), {get(at19_95514, NM(103), SITE(142782)), Value((f3_95585 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w15982, "", 1, {at19_95514, c3_95576, k2_95582, k22_95583, ox2_95580, oy2_95581, see3_95584, Value(reinterpret_cast<uint64_t>(leaf4_95525), 0), Value(reinterpret_cast<uint64_t>(hue3_95524), 0), Value(reinterpret_cast<uint64_t>(tone3_95523), 0), Value(reinterpret_cast<uint64_t>(draw5_95515), 0), m4_95579, Value(reinterpret_cast<uint64_t>(notes_95522), 0), self}, 2))}; invoke(t228613, NM(2040), SITE(142783), t228614, uint32_t(5)); }); });
return undefined;
}
// function 128878
Value w16014(const Call& c) { (void)c;   const Value faces3_95692 = c.fn->held_()[0];  Value g_95701 = c[0]; Value i_95702 = c[1]; 
if (truthy(get(g_95701, NM(1969), SITE(143024)))) {
(void)({ const Value t228868 = get(g_95701, NM(1969), SITE(143025)); put(faces3_95692, i_95702, t228868); t228868; });
}
return undefined;
}
// H_2 129675
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95824 = c[0]; Value K2_95825 = c[1]; 
return (truthy(({ const bool t229041 = less(get(K2_95825, NM(334), SITE(143181)), Value(0.01), 1); !t229041 ? Value(t229041) : get(K2_95825, NM(1067), SITE(143182)); })) ? ({ const Value t229034[] = {({ const Value t229035[] = {sc_95824, K2_95825}; call(G.S_2_4211, undefined, t229035, uint32_t(2)); }), ({ const Value t229036[] = {({ const Value t229037 = sc_95824; ({ const Value t229038[] = {get(K2_95825, NM(1067), SITE(143177)), Value(0.5)}; invoke(t229037, NM(584), SITE(143178), t229038, uint32_t(2)); }); }), get(K2_95825, NM(259), SITE(143179))}; call(G.dim5_4191, undefined, t229036, uint32_t(2)); }), ({ const Value t229039[] = {get(K2_95825, NM(334), SITE(143180)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229039, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t229034, uint32_t(3)); }) : ({ const Value t229040[] = {sc_95824, K2_95825}; call(G.S_2_4211, undefined, t229040, uint32_t(2)); }));
}
// mul2 130493
Value w16073(const Call& c) { (void)c;     Value c2_95890 = c[0]; Value k_95891 = c[1]; 
return listed({Value((num(element(c2_95890, 0.0)) * num(k_95891))), Value((num(element(c2_95890, 1.0)) * num(k_95891))), Value((num(element(c2_95890, 2.0)) * num(k_95891)))});
}
// e 130808
Value f16101(Value v_96112) { 
return listed({Value((num(element(v_96112, 0.0)) * 1.004)), Value((num(element(v_96112, 1.0)) - 0.02))});
}
// stone 131064
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value l_96347 = c[0]; Value i_96348 = c[1]; 
(void)({ const Value t229742[] = {l_96347, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t229745 = G.STONE6_4290; element(t229745, (truthy(({ const Value t229743 = G.LOWLAND_1278; ({ const Value t229744[] = {get(i_96348, NM(650), SITE(143508))}; invoke(t229743, NM(84), SITE(143509), t229744, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4286, undefined, t229742, uint32_t(8)); });
return undefined;
}
// roofed 131339
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value w_96387 = c[0]; Value s2_96388 = c[1]; 
return ({ const Value t229805 = ({ const Value t229804[] = {w_96387, s2_96388}; call(G.near9_4314, undefined, t229804, uint32_t(2)); }); ({ const Value t229806[] = {Value(function(w16151, "", 1, {s2_96388}, 2))}; invoke(t229805, NM(208), SITE(143542), t229806, uint32_t(1)); }); });
}
// drum 132957
Value w16263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97078 = c[0]; Value d_97079 = c[1]; Value y02_97080 = c[2]; Value y12_97081 = c[3]; Value r4_97082 = c[4]; Value c2_97083 = c[5]; Value top3_97084 = c[6]; 
if (!truthy(get(self, NM(1849), SITE(144173)))) {
{
(void)({ const Value t230826 = self; ({ const Value t230827[] = {Value((num(X_97078) - num(r4_97082))), add(X_97078, r4_97082), y02_97080, y12_97081, Value((num(d_97079) - num(r4_97082))), ({ const Value t230828[] = {c2_97083, Value(0.92)}; call(G.dim10_4378, undefined, t230828, uint32_t(2)); })}; invoke(t230826, NM(621), SITE(144174), t230827, uint32_t(6)); }); });
(void)({ const Value t230829 = self; ({ const Value t230830[] = {add(X_97078, Value((num(r4_97082) * 0.5))), add(X_97078, r4_97082), y02_97080, y12_97081, Value(((num(d_97079) - num(r4_97082)) - 0.005)), ({ const Value t230831[] = {c2_97083, Value(0.76)}; call(G.dim10_4378, undefined, t230831, uint32_t(2)); })}; invoke(t230829, NM(621), SITE(144175), t230830, uint32_t(6)); }); });
return undefined;
}
}
double n3_97085 = 8.0;
{ double i_97089 = 0.0;
for (; (i_97089 < n3_97085); (i_97089 = (i_97089 + 1.0))) {
(void)({ const Value t230833 = self; ({ const Value t230834[] = {listed({f16264(Value(i_97089), y02_97080, X_97078, r4_97082, d_97079), f16264(Value((i_97089 + 1.0)), y02_97080, X_97078, r4_97082, d_97079), f16264(Value((i_97089 + 1.0)), y12_97081, X_97078, r4_97082, d_97079), f16264(Value(i_97089), y12_97081, X_97078, r4_97082, d_97079)}), ({ const Value t230835[] = {c2_97083, Value((0.84 + (0.14 * std::cos((((i_97089 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4378, undefined, t230835, uint32_t(2)); })}; invoke(t230833, NM(169), SITE(144176), t230834, uint32_t(2)); }); });
} }
if (truthy(top3_97084)) {
for (Walk t230836(listed({Value(0.0), Value(2.0), Value(4.0)})); t230836.next();) { Value i_97090 = t230836.now();
(void)({ const Value t230837 = self; ({ const Value t230838[] = {listed({f16264(i_97090, y12_97081, X_97078, r4_97082, d_97079), f16264(add(i_97090, Value(1.0)), y12_97081, X_97078, r4_97082, d_97079), f16264(add(i_97090, Value(2.0)), y12_97081, X_97078, r4_97082, d_97079), (equal(i_97090, Value(4.0)) ? f16264(Value(7.0), y12_97081, X_97078, r4_97082, d_97079) : f16264(add(i_97090, Value(3.0)), y12_97081, X_97078, r4_97082, d_97079))}), ({ const Value t230839[] = {c2_97083, Value(1.06)}; call(G.dim10_4378, undefined, t230839, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230837, NM(169), SITE(144177), t230838, uint32_t(4)); }); });
}
}
return undefined;
}
// function 133451
Value w16313(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_97414 = c.fn->held_()[0]; const Value K2_97410 = c.fn->held_()[1]; const Value B14_97472 = c.fn->held_()[2]; const Value g_97413 = c.fn->held_()[3];  Value X_97473 = c[0]; Value i_97474 = c[1]; Value h4_97475 = c[2]; 
Value c2_97476 = ({ Value t231614 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_4379, NM(2477), SITE(144506)), lime_97414, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t231614, double(i32((num(call(h4_97475, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_97477 = less(({ const Value t231615[] = {Value(4.0)}; call(h4_97475, undefined, t231615, uint32_t(1)); }), Value(0.14), 0); double k_97478 = (0.2 * num(({ const Value t231616[] = {Value(5.0)}; call(h4_97475, undefined, t231616, uint32_t(1)); })));
if (lies3_97477) {
{
(void)({ const Value t231617 = K2_97410; ({ const Value t231618[] = {add(X_97473, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_97478)), c2_97476}; invoke(t231617, NM(349), SITE(144507), t231618, uint32_t(5)); }); });
(void)({ const Value t231619 = K2_97410; ({ const Value t231620[] = {X_97473, add(X_97473, Value(0.6)), Value((0.05 + k_97478)), Value((0.95 + k_97478)), Value(0.58), Value(0.58), ({ const Value t231621[] = {c2_97476, Value(0.9)}; call(G.dim10_4378, undefined, t231621, uint32_t(2)); })}; invoke(t231619, NM(700), SITE(144508), t231620, uint32_t(7)); }); });
(void)({ const Value t231622 = K2_97410; ({ const Value t231623[] = {X_97473, Value((0.05 + k_97478)), Value((0.95 + k_97478)), Value(0.0), Value(0.5), ({ const Value t231624[] = {c2_97476, Value(0.7)}; call(G.dim10_4378, undefined, t231624, uint32_t(2)); })}; invoke(t231622, NM(271), SITE(144509), t231623, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t231625(listed({listed({Value(0.0), Value(0.3), ({ const Value t231627[] = {c2_97476, Value(0.9)}; call(G.dim10_4378, undefined, t231627, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t231628[] = {Value(6.0)}; call(h4_97475, undefined, t231628, uint32_t(1)); }), Value(0.5), 0) ? lime_97414 : c2_97476)}), listed({Value(0.6), Value(0.88), ({ const Value t231629[] = {c2_97476, Value(0.96)}; call(G.dim10_4378, undefined, t231629, uint32_t(2)); })})})); t231625.next();) { const Value t231626 = listOf(t231625.now()); Value y02_97479 = element(t231626, 0.0); Value y12_97480 = element(t231626, 1.0); Value q2_97481 = element(t231626, 2.0);
(void)({ const Value t231630 = K2_97410; ({ const Value t231631[] = {add(X_97473, Value(0.29)), Value((0.34 + k_97478)), y02_97479, y12_97480, Value(0.29), q2_97481, Value(less(y12_97480, Value(0.8), 1))}; invoke(t231630, NM(973), SITE(144510), t231631, uint32_t(7)); }); });
}
if ((((Jmod(num(i_97474), 3.0) == 0.0) && less(add(X_97473, Value(4.0)), B14_97472, 0)) && !truthy(({ const Value t231634 = ({ const Value t231633 = g_97413; !truthy(t231633) ? t231633 : Value(({ Value t231632 = add(X_97473, Value(4.0)); less(t231632, element(g_97413, 0.0), 1); })); }); !truthy(t231634) ? t231634 : Value(less(X_97473, element(g_97413, 1.0), 0)); })))) {
(void)({ const Value t231635 = K2_97410; ({ const Value t231636[] = {add(X_97473, Value(0.2)), Value(0.89), Value(0.3), add(X_97473, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t231637[] = {get(G.C2_4379, NM(53), SITE(144511)), Value((0.9 + (0.3 * num(({ const Value t231638[] = {Value(7.0)}; call(h4_97475, undefined, t231638, uint32_t(1)); })))))}; call(G.dim10_4378, undefined, t231637, uint32_t(2)); })}; invoke(t231635, NM(146), SITE(144512), t231636, uint32_t(8)); }); });
}
return undefined;
}
// function 135609
Value w16432(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98030 = c[0]; Value p_98031 = c[1]; 
double w_98032 = (0.75 + (0.5 * num(({ const Value t233319[] = {p_98031, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t233319, uint32_t(3)); })))); Value P15_98034 = listed({listed({Value((-w_98032)), Value(0.0)}), listed({Value((((-w_98032) * 0.92) * f16433(1.0, p_98031))), Value((0.42 * f16433(2.0, p_98031)))}), listed({Value(((-w_98032) * 0.45)), Value((0.86 * f16433(3.0, p_98031)))}), listed({Value((w_98032 * 0.25)), Value(0.98)}), listed({Value((w_98032 * 0.82)), Value((0.62 * f16433(4.0, p_98031)))}), listed({Value(w_98032), Value(0.16)}), listed({Value((w_98032 * 0.94)), Value(0.0)})});
(void)({ const Value t233320 = c2_98030; invoke(t233320, NM(119), SITE(145431), nullptr, uint32_t(0)); });
(void)({ const Value t233321 = P15_98034; ({ const Value t233322[] = {Value(function(w16434, "", 2, {c2_98030}, 2))}; invoke(t233321, NM(21), SITE(145432), t233322, uint32_t(1)); }); });
(void)({ const Value t233323 = c2_98030; invoke(t233323, NM(277), SITE(145433), nullptr, uint32_t(0)); });
(void)({ const Value t233324 = TX(13870); set(c2_98030, NM(27), t233324, SITE(145434)); t233324; });
(void)({ const Value t233325 = c2_98030; invoke(t233325, NM(204), SITE(145435), nullptr, uint32_t(0)); });
(void)({ const Value t233326 = c2_98030; invoke(t233326, NM(119), SITE(145436), nullptr, uint32_t(0)); });
(void)({ const Value t233327 = c2_98030; ({ Arr* t233328 = array(1); spread(t233328, element(P15_98034, 1.0)); const Value t233328r = invoke(t233327, NM(326), SITE(145437), t233328->a, uint32_t(t233328->n)); keep(t233328); t233328r; }); });
(void)({ const Value t233329 = c2_98030; ({ Arr* t233330 = array(1); spread(t233330, element(P15_98034, 2.0)); const Value t233330r = invoke(t233329, NM(276), SITE(145438), t233330->a, uint32_t(t233330->n)); keep(t233330); t233330r; }); });
(void)({ const Value t233331 = c2_98030; ({ Arr* t233332 = array(1); spread(t233332, element(P15_98034, 3.0)); const Value t233332r = invoke(t233331, NM(276), SITE(145439), t233332->a, uint32_t(t233332->n)); keep(t233332); t233332r; }); });
(void)({ const Value t233333 = c2_98030; ({ Arr* t233334 = array(1); spread(t233334, element(P15_98034, 4.0)); const Value t233334r = invoke(t233333, NM(276), SITE(145440), t233334->a, uint32_t(t233334->n)); keep(t233334); t233334r; }); });
(void)({ const Value t233335 = c2_98030; ({ const Value t233336[] = {Value((w_98032 * 0.3)), Value(0.62)}; invoke(t233335, NM(276), SITE(145441), t233336, uint32_t(2)); }); });
(void)({ const Value t233337 = c2_98030; ({ const Value t233338[] = {Value(((-w_98032) * 0.3)), Value(0.56)}; invoke(t233337, NM(276), SITE(145442), t233338, uint32_t(2)); }); });
(void)({ const Value t233339 = c2_98030; invoke(t233339, NM(277), SITE(145443), nullptr, uint32_t(0)); });
(void)({ const Value t233340 = TX(13871); set(c2_98030, NM(27), t233340, SITE(145444)); t233340; });
(void)({ const Value t233341 = c2_98030; invoke(t233341, NM(204), SITE(145445), nullptr, uint32_t(0)); });
(void)({ const Value t233342 = c2_98030; invoke(t233342, NM(119), SITE(145446), nullptr, uint32_t(0)); });
(void)({ const Value t233343 = c2_98030; ({ const Value t233344[] = {Value((w_98032 * 0.3)), Value(0.62)}; invoke(t233343, NM(326), SITE(145447), t233344, uint32_t(2)); }); });
(void)({ const Value t233345 = c2_98030; ({ Arr* t233346 = array(1); spread(t233346, element(P15_98034, 4.0)); const Value t233346r = invoke(t233345, NM(276), SITE(145448), t233346->a, uint32_t(t233346->n)); keep(t233346); t233346r; }); });
(void)({ const Value t233347 = c2_98030; ({ Arr* t233348 = array(1); spread(t233348, element(P15_98034, 5.0)); const Value t233348r = invoke(t233347, NM(276), SITE(145449), t233348->a, uint32_t(t233348->n)); keep(t233348); t233348r; }); });
(void)({ const Value t233349 = c2_98030; ({ Arr* t233350 = array(1); spread(t233350, element(P15_98034, 6.0)); const Value t233350r = invoke(t233349, NM(276), SITE(145450), t233350->a, uint32_t(t233350->n)); keep(t233350); t233350r; }); });
(void)({ const Value t233351 = c2_98030; ({ const Value t233352[] = {Value((w_98032 * 0.4)), Value(0.0)}; invoke(t233351, NM(276), SITE(145451), t233352, uint32_t(2)); }); });
(void)({ const Value t233353 = c2_98030; invoke(t233353, NM(277), SITE(145452), nullptr, uint32_t(0)); });
(void)({ const Value t233354 = TX(13872); set(c2_98030, NM(27), t233354, SITE(145453)); t233354; });
(void)({ const Value t233355 = c2_98030; invoke(t233355, NM(204), SITE(145454), nullptr, uint32_t(0)); });
return undefined;
}
// function 136072
Value w16522(const Call& c) { (void)c;   const Value fine2_98421 = c.fn->held_()[0];  Value f3_98464 = c[0]; 
return f16506(f3_98464, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98421);
}
// function 136248
Value w16557(const Call& c) { (void)c;     Value f3_98706 = c[0]; 
return add(get(f3_98706, NM(1788), SITE(146161)), Value(0.5));
}
// belt 136513
Value w16625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99073 = c[0]; Value h4_99074 = c[1]; Value Q6_99075 = c[2]; Value l_99076 = c[3]; const Value t234954 = c[4]; needObject(t234954); Value z_99077 = get(t234954, NM(493), SITE(146438)); Value H7_99078 = get(t234954, NM(542), SITE(146439)); Value a2_99079 = c[5]; Value b_99080 = c[6]; 
const Value t234955 = k_99073; needObject(t234955); Value L5_99081 = get(t234955, NM(207), SITE(146440)); Value F6_99082 = get(t234955, NM(586), SITE(146441)); Value pt_99083 = get(t234955, NM(3427), SITE(146442)); Value band7_99084 = get(t234955, NM(417), SITE(146443)); Value fine2_99085 = get(t234955, NM(285), SITE(146444)); Value o_99086 = Value(function(w16626, "o", 1, {Q6_99075, z_99077, self}, 2)); Value m3_99087 = ({ const Value t234956 = l_99076; ({ const Value t234957[] = {Value(function(w16627, "", 1, {h4_99074}, 2))}; invoke(t234956, NM(70), SITE(146445), t234957, uint32_t(1)); }); });
if ((!truthy(fine2_99085) || less(lengthOf(m3_99087, SITE(146446)), Value(2.0), 0))) {
return undefined;
}
for (Walk t234958(listed({Value((-0.7)), Value(0.7)})); t234958.next();) { Value e_99090 = t234958.now();
(void)({ const Value t234959[] = {m3_99087, Value(function(w16628, "", 1, {o_99086, e_99090}, 2)), Value((num(H7_99078) - 0.3)), Value(function(w16629, "", 1, {o_99086, e_99090}, 2)), add(H7_99078, Value(0.3)), (((num(e_99090) * num(get(Q6_99075, NM(271), SITE(146447)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3432), SITE(146448))}; call(band7_99084, undefined, t234959, uint32_t(7)); });
}
(void)({ const Value t234960[] = {m3_99087, Value(function(w16630, "", 1, {o_99086}, 2)), add(H7_99078, Value(0.1)), Value(function(w16631, "", 1, {o_99086}, 2)), add(H7_99078, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3432), SITE(146449))}; call(band7_99084, undefined, t234960, uint32_t(7)); });
(void)({ const Value t234961[] = {m3_99087, Value(function(w16632, "", 1, {o_99086}, 2)), Value((num(H7_99078) - 0.3)), Value(function(w16633, "", 1, {o_99086}, 2)), Value((num(H7_99078) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3432), SITE(146450))}; call(band7_99084, undefined, t234961, uint32_t(7)); });
{ double s2_99097 = (std::ceil((num(a2_99079) / 9.0)) * 9.0);
for (; less(Value(s2_99097), b_99080, 0); (void)(s2_99097 = (s2_99097 + 9.0))) {
if ((({ double t234963 = s2_99097; less(Value(t234963), add(get(h4_99074, NM(60), SITE(146451)), Value(20.0)), 1); }) && ({ double t234964 = s2_99097; (t234964 < (num(get(h4_99074, NM(129), SITE(146452))) - 20.0)); }))) {
{
Value f3_99098 = ({ const Value t234965[] = {Value(s2_99097)}; call(F6_99082, undefined, t234965, uint32_t(1)); }); Value g_99099 = ({ const Value t234966[] = {Value((s2_99097 + 1.4))}; call(F6_99082, undefined, t234966, uint32_t(1)); }); Value e_99100 = ({ const Value t234967[] = {Value((s2_99097 - 1.4))}; call(F6_99082, undefined, t234967, uint32_t(1)); }); Value q2_99101 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t234968(listed({g_99099, e_99100})); t234968.next();) { Value x_99102 = t234968.now();
(void)({ const Value t234969 = L5_99081; ({ const Value t234970[] = {({ const Value t234971[] = {x_99102, Value((num(({ const Value t234972[] = {x_99102}; call(o_99086, undefined, t234972, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99083, undefined, t234971, uint32_t(3)); }), ({ const Value t234973[] = {x_99102, add(({ const Value t234974[] = {x_99102}; call(o_99086, undefined, t234974, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99083, undefined, t234973, uint32_t(3)); }), ({ const Value t234975[] = {f3_99098, add(({ const Value t234976[] = {f3_99098}; call(o_99086, undefined, t234976, uint32_t(1)); }), Value(0.1)), H7_99078}; call(pt_99083, undefined, t234975, uint32_t(3)); }), ({ const Value t234977[] = {f3_99098, Value((num(({ const Value t234978[] = {f3_99098}; call(o_99086, undefined, t234978, uint32_t(1)); })) - 0.1)), H7_99078}; call(pt_99083, undefined, t234977, uint32_t(3)); }), q2_99101, get(self, NM(3432), SITE(146453))}; invoke(t234969, NM(1749), SITE(146454), t234970, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 137597
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99733 = c[0]; Value b_99734 = c[1]; 
return Value(({ Value t235918 = ({ const Value t235916[] = {a2_99733}; call(G.lum_4501, undefined, t235916, uint32_t(1)); }); (num(t235918) - num(({ const Value t235917[] = {b_99734}; call(G.lum_4501, undefined, t235917, uint32_t(1)); }))); }));
}
// h4 138797
double f16823(double k_99831, Value n3_99828) { 
double s2_99832 = (std::sin(((num(n3_99828) * 12.9898) + (k_99831 * 78.233))) * 43758.5453);
return (s2_99832 - std::floor(s2_99832));
}
// place5 140318
Value w16861(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100027 = c[0]; Value out10_100028 = c[1]; Value X_100029 = c[2]; Value o_100030 = c[3]; Value h4_100031 = c[4]; 
Value p_100032 = ({ const Value t236648 = sc_100027; ({ const Value t236649[] = {X_100029, out10_100028}; invoke(t236648, NM(178), SITE(147788), t236649, uint32_t(2)); }); }); Value l_100033 = ({ const Value t236650[] = {p_100032, o_100030}; call(G.lay3_4147, undefined, t236650, uint32_t(2)); });
return listed({({ Value t236651 = get(p_100032, NM(7), SITE(147789)); add(t236651, element(l_100033, 0.0)); }), Value((num(h4_100031) - num(get(out10_100028, NM(8), SITE(147790))))), ({ Value t236652 = get(p_100032, NM(493), SITE(147791)); add(t236652, element(l_100033, 1.0)); })});
}
// nevada 140517
Value w16869(const Call& c) { (void)c;     Value R6_100047 = c[0]; 
return (truthy(get(R6_100047, NM(1657), SITE(147804))) ? ({ Arr* t236665 = array(3); t236665->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t236665, (truthy(({ const bool t236666 = less(get(R6_100047, NM(1657), SITE(147800)), Value(1800.0), 2); t236666 ? Value(t236666) : get(R6_100047, NM(366), SITE(147801)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t236665, (truthy(({ const bool t236667 = less(get(R6_100047, NM(1657), SITE(147802)), Value(900.0), 2); t236667 ? Value(t236667) : get(R6_100047, NM(366), SITE(147803)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t236665}; }) : null);
}
// function 142088
Value w17102(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101208 = c.fn->held_()[0];  Value i_101213 = c[0]; 
return Value(((equal(get(i_101213, NM(83), SITE(149876)), TX(54)) || (equal(get(i_101213, NM(83), SITE(149877)), TX(55)) && ({ Value t239141 = get(i_101213, NM(492), SITE(149878)); !equal(t239141, ({ 0.0; undefined; })); }))) && ({ double t239142 = std::fabs((num(s2_101208) - num(get(i_101213, NM(103), SITE(149879))))); less(Value(t239142), add(get(G.STOP_1480, NM(123), SITE(149880)), Value(40.0)), 0); })));
}
// tall 142311
Value w17147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101506 = c[0]; Value z_101507 = c[1]; Value h4_101508 = c[2]; Value r4_101509 = c[3]; Value r22_101510 = c[4]; 
Value w_101511 = get(self, NM(4), SITE(150284)); const Value t239600 = listOf(({ const Value t239598 = w_101511; ({ const Value t239599[] = {X_101506}; invoke(t239598, NM(684), SITE(150285), t239599, uint32_t(1)); }); })); Value a2_101512 = element(t239600, 0.0); Value b_101513 = element(t239600, 1.0); Value t_101514 = element(t239600, 2.0); Value R6_101515 = ({ Value t239601 = get(get(self, NM(104), SITE(150286)), NM(646), SITE(150287)); element(t239601, (less(r22_101510, t_101514, 0) ? b_101513 : a2_101512)); });
Value u_101516 = ({ const Value t239602[] = {Value(({ double t239604 = (0.5 + (0.62 * num(({ const Value t239603[] = {get(w_101511, NM(492), SITE(150288)), Value(1760.0), Value((num(X_101506) / 52.0)), Value((num(z_101507) / 40.0))}; call(G.noise2_270, undefined, t239603, uint32_t(4)); })))); (t239604 + (0.55 * (num(r4_101509) - 0.5))); })), Value(0.0), Value(0.999)}; call(G.clamp4_264, undefined, t239602, uint32_t(3)); });
{ double e_101517 = 0.0;
for (; (e_101517 < 5.0); (e_101517 = (e_101517 + 1.0))) {
{
Value q2_101518 = ({ const Value t239606 = R6_101515; ({ const Value t239607[] = {u_101516, Value(0.0), h4_101508}; invoke(t239606, NM(1105), SITE(150289), t239607, uint32_t(3)); }); });
if (truthy(({ const Value t239610 = q2_101518; !truthy(t239610) ? t239610 : Value(!truthy(({ const Value t239608 = G.LOWS_4244; ({ const Value t239609[] = {element(q2_101518, 0.0)}; invoke(t239608, NM(84), SITE(150290), t239609, uint32_t(1)); }); }))); }))) {
return q2_101518;
}
(void)(u_101516 = Value(({ Value t239612 = ({ const Value t239611[] = {get(w_101511, NM(492), SITE(150291)), Value((1761.0 + e_101517)), Value(Jround((num(X_101506) * 8.0))), Value(double(i32(num(z_101507)) | i32(0.0)))}; call(G.hash_268, undefined, t239611, uint32_t(4)); }); (num(t239612) * ((e_101517 > 2.0) ? 0.5 : 1.0)); })));
}
} }
return null;
}
// function 142479
Value w17171(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101655 = c.fn->held_()[0];  Value x_101671 = c[0]; 
return Value(({ Value t240338 = ({ const Value t240334 = get(self, NM(4), SITE(151155)); ({ const Value t240335[] = {add(add(get(i_101655, NM(1937), SITE(151156)), Value(25.0)), x_101671)}; invoke(t240334, NM(42), SITE(151157), t240335, uint32_t(1)); }); }); (num(t240338) - num(({ const Value t240336 = get(self, NM(4), SITE(151158)); ({ const Value t240337[] = {add(get(i_101655, NM(1937), SITE(151159)), Value(25.0))}; invoke(t240336, NM(42), SITE(151160), t240337, uint32_t(1)); }); }))); }));
}
// show 143339
Value w17261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102294 = c[0]; 
(void)({ const Value t241400 = get(self, NM(167), SITE(152322)); set(q2_102294, NM(792), t241400, SITE(152323)); t241400; });
(void)({ const Value t241401 = self; ({ const Value t241402[] = {q2_102294}; invoke(t241401, NM(1570), SITE(152324), t241402, uint32_t(1)); }); });
(void)({ const Value t241405 = ({ const Value t241403 = get(self, NM(1434), SITE(152325)); ({ const Value t241404[] = {get(q2_102294, NM(2515), SITE(152326))}; invoke(t241403, NM(75), SITE(152327), t241404, uint32_t(1)); }); }); set(q2_102294, NM(140), t241405, SITE(152328)); t241405; });
(void)({ const double t241406 = 0.0; set(self, NM(2966), Value(t241406), SITE(152329)); t241406; });
if (truthy(get(self, NM(3533), SITE(152330)))) {
{
(void)({ const bool t241407 = false; set(self, NM(3533), Value(t241407), SITE(152331)); t241407; });
(void)({ const bool t241408 = true; set(self, NM(3523), Value(t241408), SITE(152332)); t241408; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152333)), 0.0))) {
{
(void)({ const Value t241409 = q2_102294; put(get(self, NM(152), SITE(152334)), Value(0.0), t241409); t241409; });
(void)({ const double t241410 = 1.0; set(self, NM(174), Value(t241410), SITE(152335)); t241410; });
}
} else {
{
(void)({ const Value t241411 = q2_102294; put(get(self, NM(152), SITE(152336)), Value(1.0), t241411); t241411; });
(void)({ const double t241412 = 0.0; set(self, NM(174), Value(t241412), SITE(152337)); t241412; });
}
}
(void)({ const double t241413 = 0.0; set(self, NM(1236), Value(t241413), SITE(152338)); t241413; });
return undefined;
}
// span6 143577
Value w17282(const Call& c) { (void)c;     Value d_102405 = c[0]; 
Value n3_102406 = ({ const Value t241808 = ({ const Value t241806 = d_102405; ({ const Value t241807[] = {regex(TX(8171), "g")}; invoke(t241806, NM(309), SITE(152738), t241807, uint32_t(1)); }); }); ({ const Value t241809[] = {global(NM(305), SITE(152739))}; invoke(t241808, NM(16), SITE(152740), t241809, uint32_t(1)); }); });
if (truthy(({ const Value t241810 = regex(TX(72), ""); ({ const Value t241811[] = {d_102405}; invoke(t241810, NM(72), SITE(152741), t241811, uint32_t(1)); }); }))) {
return listed({element(n3_102406, 0.0), ({ Value t241812 = element(n3_102406, 0.0); add(t241812, Value((2.0 * num(element(n3_102406, 2.0))))); })});
}
Value l_102407 = Value(array());
{ double i_102408 = 0.0;
for (; ({ double t241814 = (i_102408 + 1.0); less(Value(t241814), lengthOf(n3_102406, SITE(152742)), 0); }); (void)(i_102408 = (i_102408 + 2.0))) {
(void)({ const Value t241815 = l_102407; ({ const Value t241816[] = {element(n3_102406, i_102408)}; invoke(t241815, NM(2), SITE(152743), t241816, uint32_t(1)); }); });
} }
return listed({({ const Value t241817 = global(NM(14), SITE(152744)); ({ Arr* t241818 = array(1); spread(t241818, l_102407); const Value t241818r = invoke(t241817, NM(134), SITE(152745), t241818->a, uint32_t(t241818->n)); keep(t241818); t241818r; }); }), ({ const Value t241819 = global(NM(14), SITE(152746)); ({ Arr* t241820 = array(1); spread(t241820, l_102407); const Value t241820r = invoke(t241819, NM(130), SITE(152747), t241820->a, uint32_t(t241820->n)); keep(t241820); t241820r; }); })});
}
// f 143606
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102420 = c[0]; Value t241852 = c[1]; if (t241852.undef()) t241852 = TX(120); Value col_102421 = t241852; Value t241853 = c[2]; if (t241853.undef()) t241853 = Value(1.0); Value a2_102422 = t241853; 
if (truthy(({ const Value t241854 = get(self, NM(1264), SITE(152776)); !truthy(t241854) ? t241854 : Value(equal(col_102421, TX(120))); }))) {
(void)({ const Value t241856 = element(({ const Value t241855[] = {d_102420}; call(G.path3_4737, undefined, t241855, uint32_t(1)); }), 0.0); set(self, NM(284), t241856, SITE(152777)); t241856; });
}
(void)({ const Value t241857 = self; ({ const Value t241858[] = {element(({ const Value t241859[] = {d_102420}; call(G.path3_4737, undefined, t241859, uint32_t(1)); }), 0.0), col_102421, a2_102422}; invoke(t241857, NM(3546), SITE(152778), t241858, uint32_t(3)); }); });
return undefined;
}
// wheel 143732
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102513 = c[0]; Value r4_102514 = c[1]; Value w_102515 = c[2]; 
double a2_102516 = (num(x_102513) - (num(w_102515) / 2.0)); Value b_102517 = add(x_102513, Value((num(w_102515) / 2.0))); double q2_102518 = Jmin(4.0, (num(w_102515) * 0.16)); Value d_102519 = glue({TX(89), Value(a2_102516), TX(1), Value(q2_102518), TX(90), Value(a2_102516), TX(484), Value((a2_102516 + q2_102518)), TX(6912), Value((num(b_102517) - q2_102518)), TX(6900), b_102517, TX(484), b_102517, TX(1), Value(q2_102518), TX(69), b_102517, TX(1), Value(((2.0 * num(r4_102514)) - q2_102518)), TX(90), b_102517, TX(1), Value((2.0 * num(r4_102514))), TX(67), Value((num(b_102517) - q2_102518)), TX(1), Value((2.0 * num(r4_102514))), TX(69), Value((a2_102516 + q2_102518)), TX(1), Value((2.0 * num(r4_102514))), TX(90), Value(a2_102516), TX(1), Value((2.0 * num(r4_102514))), TX(67), Value(a2_102516), TX(1), Value(((2.0 * num(r4_102514)) - q2_102518)), TX(91)});
(void)({ const Value t242053 = self; ({ const Value t242054[] = {d_102519, TX(154)}; invoke(t242053, NM(129), SITE(152927), t242054, uint32_t(2)); }); });
{ double i_102520 = 1.0;
for (; (i_102520 < 5.0); (i_102520 = (i_102520 + 1.0))) {
(void)({ const Value t242056 = self; ({ const Value t242057[] = {glue({TX(89), ({ const Value t242058[] = {Value(a2_102516), b_102517, Value((i_102520 / 5.0))}; call(G.mix11_4739, undefined, t242058, uint32_t(3)); }), TX(13924), ({ const Value t242059[] = {Value(a2_102516), b_102517, Value((i_102520 / 5.0))}; call(G.mix11_4739, undefined, t242059, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102514)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242056, NM(128), SITE(152928), t242057, uint32_t(4)); }); });
} }
return undefined;
}
// function 145081
Value w17353(const Call& c) { (void)c;     Value v_102663 = c[0]; 
return Value((num(v_102663) / 2.0));
}
// tidy 145630
Value w17433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242894 = c[0]; if (t242894.undef()) t242894 = Value(26.0); Value most2_102943 = t242894; 
if (less(get(get(self, NM(1508), SITE(153635)), NM(111), SITE(153636)), most2_102943, 2)) {
return undefined;
}
Value now4_102944 = ({ const Value t242895 = global(NM(218), SITE(153637)); invoke(t242895, NM(219), SITE(153638), nullptr, uint32_t(0)); }); Value l_102945 = ({ const Value t242899 = ({ const Value t242897 = ({ Arr* t242896 = array(1); spread(t242896, get(self, NM(1508), SITE(153639))); Value{t242896}; }); ({ const Value t242898[] = {Value(function(w17434, "", 1, {now4_102944}, 2))}; invoke(t242897, NM(70), SITE(153640), t242898, uint32_t(1)); }); }); ({ const Value t242900[] = {Value(function(w17435, "", 2, {}, 2))}; invoke(t242899, NM(78), SITE(153641), t242900, uint32_t(1)); }); });
while (truthy(({ const bool t242901 = less(get(get(self, NM(1508), SITE(153642)), NM(111), SITE(153643)), most2_102943, 1); !t242901 ? Value(t242901) : lengthOf(l_102945, SITE(153644)); }))) {
{
const Value t242903 = listOf(({ const Value t242902 = l_102945; invoke(t242902, NM(224), SITE(153645), nullptr, uint32_t(0)); })); Value k_102949 = element(t242903, 0.0); Value q2_102950 = element(t242903, 1.0);
for (Walk t242904(get(q2_102950, NM(798), SITE(153646))); t242904.next();) { Value p_102951 = t242904.now();
{
(void)({ const Value t242905 = get(self, NM(522), SITE(153647)); ({ const Value t242906[] = {get(p_102951, NM(1889), SITE(153648))}; invoke(t242905, NM(735), SITE(153649), t242906, uint32_t(1)); }); });
(void)({ const Value t242907 = get(self, NM(522), SITE(153650)); ({ const Value t242908[] = {get(p_102951, NM(1434), SITE(153651))}; invoke(t242907, NM(1135), SITE(153652), t242908, uint32_t(1)); }); });
}
}
(void)({ const Value t242909 = get(self, NM(1508), SITE(153653)); ({ const Value t242910[] = {k_102949}; invoke(t242909, NM(115), SITE(153654), t242910, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145632
Value w17434(const Call& c) { (void)c;   const Value now4_102944 = c.fn->held_()[0];  const Value t242911 = listOf(c[0]); Value q2_102946 = element(t242911, 1.0); 
return ({ const Value t242912 = get(q2_102946, NM(798), SITE(153655)); !truthy(t242912) ? t242912 : Value(((num(now4_102944) - num(get(q2_102946, NM(446), SITE(153656)))) > 4000.0)); });
}
// levelName 145872
Value w17450(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103007 = c[0]; Value r4_103008 = c[1]; 
return ({ Value t243160 = get(element(G.LEVELS3_4795, level2_103007), NM(91), SITE(153872)); add(t243160, (truthy(lengthOf(({ const Value t243159[] = {level2_103007, r4_103008}; call(G.changed_4796, undefined, t243159, uint32_t(2)); }), SITE(153873))) ? TX(13948) : TX(2))); });
}
// run9 146086
Value w17488(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q6_103160 = c.fn->held_()[0]; const Value s2_103147 = c.fn->held_()[1]; const Value T6_103151 = c.fn->held_()[2]; const Value side8_103159 = c.fn->held_()[3]; const Value w_103144 = c.fn->held_()[4]; const Value E2_103152 = c.fn->held_()[5]; const Value hall5_103156 = c.fn->held_()[6];  Value S44_103164 = c[0]; Value z_103165 = c[1]; Value H7_103166 = c[2]; Value X_103167 = c[3]; Value d_103168 = c[4]; Value j_103169 = c[5]; Value off3_103170 = c[6]; Value a0_103171 = c[7]; Value b0_103172 = c[8]; 
{ double e_103173 = 0.0;
for (; ({ double t243508 = e_103173; less(Value(t243508), get(S44_103164, NM(126), SITE(154191)), 0); }); (e_103173 = (e_103173 + 1.0))) {
{
double C7_103174 = (num(X_103167) - ({ double t243509 = (num(d_103168) * e_103173); (t243509 * num(get(S44_103164, NM(380), SITE(154192)))); })); double x02_103175 = (C7_103174 - (num(get(S44_103164, NM(85), SITE(154193))) / 2.0)); double x12_103176 = (C7_103174 + (num(get(S44_103164, NM(85), SITE(154194))) / 2.0));
if ((less(Value(x02_103175), a0_103171, 0) || less(Value(x12_103176), b0_103172, 1))) {
continue;
}
Value f3_103177 = ({ const Value t243510 = Q6_103160; ({ const Value t243511[] = {Value((less(d_103168, Value(0.0), 1) ? x12_103176 : x02_103175))}; invoke(t243510, NM(103), SITE(154195), t243511, uint32_t(1)); }); }); Value r4_103178 = ({ const Value t243512 = Q6_103160; ({ const Value t243513[] = {Value((less(d_103168, Value(0.0), 1) ? x02_103175 : x12_103176))}; invoke(t243512, NM(103), SITE(154196), t243513, uint32_t(1)); }); });
if (((Jmax(num(f3_103177), num(r4_103178)) < (num(s2_103147) - 30.0)) || less(Value(Jmin(num(f3_103177), num(r4_103178))), add(s2_103147, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t243514 = self; ({ const Value t243515[] = {S44_103164, f17489(f3_103177, T6_103151, side8_103159, z_103165, w_103144, off3_103170, E2_103152, H7_103166), f17489(r4_103178, T6_103151, side8_103159, z_103165, w_103144, off3_103170, E2_103152, H7_103166), Value(e_103173), j_103169, Value((truthy(hall5_103156) ? 8.0 : 0.0))}; invoke(t243514, NM(2930), SITE(154197), t243515, uint32_t(6)); }); });
}
} }
return undefined;
}
// constructor 146485
Value w17530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103483 = c[0]; 
(void)({ const Value t244099 = gl_103483; set(self, NM(522), t244099, SITE(154597)); t244099; });
(void)({ const Value t244100 = null; set(self, NM(174), t244100, SITE(154598)); t244100; });
(void)({ const Value t244101 = TX(2); set(self, NM(221), t244101, SITE(154599)); t244101; });
(void)({ const double t244102 = 0.0; set(self, NM(126), Value(t244102), SITE(154600)); t244102; });
(void)({ const double t244103 = 0.0; set(self, NM(2024), Value(t244103), SITE(154601)); t244103; });
(void)({ const Value t244105 = ({ const Value t244104[] = {Value((30.0 * G.MOST14_4820))}; construct(global(NM(205), SITE(154602)), t244104, uint32_t(1)); }); set(self, NM(550), t244105, SITE(154603)); t244105; });
(void)({ const Value t244106 = null; set(self, NM(186), t244106, SITE(154604)); t244106; });
return self;
}
// constructor 146669
Value w17540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244399 = construct(global(NM(679), SITE(154830)), nullptr, uint32_t(0)); set(self, NM(117), t244399, SITE(154831)); t244399; });
(void)({ const Value t244400 = null; set(self, NM(81), t244400, SITE(154832)); t244400; });
(void)({ const double t244401 = 0.0; set(self, NM(502), Value(t244401), SITE(154833)); t244401; });
return self;
}
// function 148965
Value w17699(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104452 = c.fn->held_()[0]; const Value L5_104453 = c.fn->held_()[1];   
return ({ const Value t247340 = get(self, NM(1186), SITE(157493)); ({ const Value t247341[] = {self, K2_104452, L5_104453}; invoke(t247340, NM(1187), SITE(157494), t247341, uint32_t(3)); }); });
}
// bodies 149130
Value w17720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_104572 = c[0]; Value far8_104573 = c[1]; Value K2_104574 = c[2]; Value L5_104575 = c[3]; Value lit8_104576 = c[4]; Value O2_104577 = c[5]; Value seen4_104578 = c[6]; Value roofed3_104579 = c[7]; 
Value gl_104580 = get(self, NM(522), SITE(157565)); Value g_104581 = get(gl_104580, NM(127), SITE(157566)); Value sun_104582 = get(get(K2_104574, NM(602), SITE(157567)), NM(575), SITE(157568)); double a2_104584 = Jmax(0.02, std::sin(num(get(sun_104582, NM(605), SITE(157569)))));
(void)({ const Value t247428 = g_104581; ({ const Value t247429[] = {get(g_104581, NM(1825), SITE(157570))}; invoke(t247428, NM(1983), SITE(157571), t247429, uint32_t(1)); }); });
(void)({ const Value t247430 = gl_104580; ({ const Value t247431[] = {TX(1107), made(SHAPE(2426), {Value(0.0), seen4_104578, Value(0.0), listed({Value(({ double t247432 = std::sin(num(get(sun_104582, NM(608), SITE(157572)))); (t247432 * std::cos(num(get(sun_104582, NM(605), SITE(157573))))); })), Value(a2_104584), Value(({ double t247433 = (-std::cos(num(get(sun_104582, NM(608), SITE(157574))))); (t247433 * std::cos(num(get(sun_104582, NM(605), SITE(157575))))); }))}), Value((truthy(roofed3_104579) ? 0.0 : ({ double t247435 = Jmin(1.0, num(get(L5_104575, NM(585), SITE(157576)))); (t247435 * num(({ const Value t247434[] = {Value(std::sin(num(get(sun_104582, NM(605), SITE(157577))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t247434, uint32_t(3)); }))); }))), listed({Value(f17721(0.0, L5_104575)), Value(f17721(1.0, L5_104575)), Value(f17721(2.0, L5_104575))}), listed({Value(f17721(3.0, L5_104575)), Value(f17721(4.0, L5_104575)), Value(f17721(5.0, L5_104575))})})}; invoke(t247430, NM(839), SITE(157578), t247431, uint32_t(2)); }); });

{ Value n3_104591 = lengthOf(near15_104572, SITE(157579));
for (; truthy(({ const double t247437 = num(n3_104591); n3_104591 = Value((t247437 - 1.0)); t247437; })); ) {
{
Value q2_104592 = element(near15_104572, n3_104591);
bool on14_104593 = false;
for (Walk t247438(get(q2_104592, NM(663), SITE(157580))); t247438.next();) { Value i_104594 = t247438.now();
if (truthy(({ Value t247440; t247440 = ({ const Value t247441 = i_104594; if (t247441.none()) goto L247439; get(t247441, NM(713), SITE(157581)); }); L247439: t247440; }))) {
{
if (!on14_104593) {
{
(void)({ const Value t247442 = gl_104580; ({ const Value t247443[] = {TX(759), ({ const Value t247444[] = {q2_104592}; call(O2_104577, undefined, t247444, uint32_t(1)); })}; invoke(t247442, NM(76), SITE(157582), t247443, uint32_t(2)); }); });
(void)(on14_104593 = true);
}
}
(void)f17722(i_104594, gl_104580, lit8_104576);
}
}
}
}
} }
Value edge7_104586 = ({ const Value t247445 = near15_104572; ({ const Value t247446[] = {Value(function(w17724, "", 1, {K2_104574, seen4_104578}, 2))}; invoke(t247445, NM(70), SITE(157583), t247446, uint32_t(1)); }); });
if (truthy(lengthOf(edge7_104586, SITE(157584)))) {
{
(void)({ const Value t247447 = gl_104580; ({ const Value t247448[] = {TX(14006), Value(1.0)}; invoke(t247447, NM(76), SITE(157585), t247448, uint32_t(2)); }); });

(void)({ const Value t247449 = g_104581; ({ const Value t247450[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t247449, NM(3653), SITE(157586), t247450, uint32_t(4)); }); });
(void)f17726(edge7_104586, gl_104580, O2_104577, lit8_104576);
(void)({ const Value t247451 = g_104581; ({ const Value t247452[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t247451, NM(3653), SITE(157587), t247452, uint32_t(4)); }); });
(void)({ const Value t247453 = g_104581; ({ const Value t247454[] = {get(g_104581, NM(1825), SITE(157588))}; invoke(t247453, NM(1826), SITE(157589), t247454, uint32_t(1)); }); });
(void)({ const Value t247455 = g_104581; ({ const Value t247456[] = {get(g_104581, NM(3592), SITE(157590))}; invoke(t247455, NM(3593), SITE(157591), t247456, uint32_t(1)); }); });
(void)f17726(edge7_104586, gl_104580, O2_104577, lit8_104576);
(void)({ const Value t247457 = g_104581; ({ const Value t247458[] = {get(g_104581, NM(1825), SITE(157592))}; invoke(t247457, NM(1983), SITE(157593), t247458, uint32_t(1)); }); });
(void)({ const Value t247459 = gl_104580; ({ const Value t247460[] = {TX(14006), Value(0.0)}; invoke(t247459, NM(76), SITE(157594), t247460, uint32_t(2)); }); });
}
}
(void)({ const Value t247461 = gl_104580; ({ const Value t247462[] = {TX(14007), Value(1000000.0)}; invoke(t247461, NM(76), SITE(157595), t247462, uint32_t(2)); }); });
for (Walk t247463(far8_104573); t247463.next();) { Value q2_104600 = t247463.now();
{
(void)({ const Value t247464 = gl_104580; ({ const Value t247465[] = {TX(759), ({ const Value t247466 = self; ({ const Value t247467[] = {q2_104600, get(self, NM(287), SITE(157596))}; invoke(t247466, NM(3661), SITE(157597), t247467, uint32_t(2)); }); })}; invoke(t247464, NM(76), SITE(157598), t247465, uint32_t(2)); }); });
(void)f17722(q2_104600, gl_104580, lit8_104576);
}
}
(void)({ const Value t247468 = g_104581; ({ const Value t247469[] = {get(g_104581, NM(1825), SITE(157599))}; invoke(t247468, NM(1826), SITE(157600), t247469, uint32_t(1)); }); });
return undefined;
}
// function 149265
Value w17733(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_104638 = c.fn->held_()[0]; const Value K2_104631 = c.fn->held_()[1]; const Value L5_104632 = c.fn->held_()[2]; const Value s2_104634 = c.fn->held_()[3]; const Value time_104637 = c.fn->held_()[4];   
return f5308(self, C7_104638, K2_104631, L5_104632, s2_104634, time_104637);
}
// constructor 149753
Value w17790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105075 = c[0]; Value o_105076 = c[1]; Value f3_105077 = c[2]; 
(void)({ const Value t248493[] = {c2_105075, o_105076}; superCall(self, c.fn, t248493, uint32_t(2), fresh); });
(void)({ const Value t248494 = f3_105077; set(self, NM(372), t248494, SITE(158464)); t248494; });
return self;
}
// wet 150428
Value w17841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105455 = c[0]; Value q2_105456 = c[1]; 
Value s2_105457 = get(self, NM(806), SITE(159447)); Value p_105458 = get(self, NM(124), SITE(159448));
if ((!truthy(p_105458) || !truthy(s2_105457))) {
return undefined;
}
if (!truthy(get(self, NM(3716), SITE(159449)))) {
{
Value H7_105479 = get(q2_105456, NM(501), SITE(159450)); bool dry6_105480 = !!truthy(({ const Value t249532 = get(H7_105479, NM(720), SITE(159451)); truthy(t249532) ? t249532 : get(H7_105479, NM(565), SITE(159452)); })); Value all6_105481 = (dry6_105480 ? Value(0.0) : ({ const Value t249533 = get(H7_105479, NM(489), SITE(159453)); truthy(t249533) ? t249533 : Value(0.0); })); Value sn_105482 = ({ const Value t249534 = get(H7_105479, NM(1102), SITE(159454)); truthy(t249534) ? t249534 : Value(0.0); });
(void)({ const Value t249535 = self; ({ const Value t249536[] = {Value((num(all6_105481) * (1.0 - num(sn_105482)))), Value((num(all6_105481) * num(sn_105482))), Value(dry6_105480), made(SHAPE(2442), {({ const Value t249537 = get(H7_105479, NM(490), SITE(159455)); !t249537.none() ? t249537 : Value(12.0); }), ({ const Value t249538 = get(H7_105479, NM(534), SITE(159456)); truthy(t249538) ? t249538 : Value(0.0); }), Value((truthy(({ const bool t249539 = less(get(H7_105479, NM(899), SITE(159457)), Value(0.05), 1); t249539 ? Value(t249539) : get(q2_105456, NM(1405), SITE(159458)); })) ? 1.0 : 0.15))})}; invoke(t249535, NM(681), SITE(159459), t249536, uint32_t(4)); }); });
}
}
(void)({ const double t249540 = 0.0; set(get(self, NM(149), SITE(159460)), NM(82), Value(t249540), SITE(159461)); t249540; });
if (!truthy(get(self, NM(126), SITE(159462)))) {
return undefined;
}
Value g_105459 = get(gl_105455, NM(127), SITE(159463)); const Value t249541 = self; needObject(t249541); Value D11_105460 = get(t249541, NM(1074), SITE(159464)); Value out10_105461 = get(t249541, NM(143), SITE(159465)); bool water5_105462 = less(get(self, NM(126), SITE(159466)), Value(30.0), 1); Value J4_105463 = ({ Value t249543; t249543 = ({ const Value t249544 = get(q2_105456, NM(3178), SITE(159467)); if (t249544.none()) goto L249542; get(t249544, NM(1573), SITE(159468)); }); L249542: t249543; }); Value k_105464 = get(s2_105457, NM(152), SITE(159469)); double F6_105465 = (70.0 * num(k_105464)); double m3_105466 = (truthy(get(q2_105456, NM(12), SITE(159470))) ? (-1.0) : 1.0); double w2_105467 = (num(get(q2_105456, NM(4), SITE(159471))) / 2.0); double hy2_105468 = ({ Value t249545 = get(q2_105456, NM(852), SITE(159472)); (num(t249545) - num(get(self, NM(882), SITE(159473)))); }); double dx_105469 = (truthy(J4_105463) ? ((m3_105466 * num(get(J4_105463, NM(7), SITE(159474)))) * F6_105465) : 0.0); double dy_105470 = (truthy(J4_105463) ? ({ double t249548 = ((-num(get(J4_105463, NM(8), SITE(159475)))) * F6_105465); (t249548 + ({ double t249547 = Jpow(num(({ const Value t249546 = get(get(q2_105456, NM(3178), SITE(159476)), NM(1135), SITE(159477)); truthy(t249546) ? t249546 : Value(0.0); })), 2.0); (t249547 * num(get(q2_105456, NM(140), SITE(159478)))); })); }) : 0.0); double z_105471 = (truthy(J4_105463) ? ({ double t249550 = (1.0 / (1.0 - num(({ const Value t249549[] = {Value((num(get(J4_105463, NM(450), SITE(159479))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp16_4982, undefined, t249549, uint32_t(3)); })))); Jmax(t249550, (1.0 + ((2.0 * std::fabs(dx_105469)) / num(get(q2_105456, NM(4), SITE(159480)))))); }) : 1.0); double edge7_105472 = (2.0 / num(k_105464));
double n3_105473 = 0.0;
const Value t249551 = self; needObject(t249551); Value old3_105474 = get(t249551, NM(456), SITE(159481)); Value face7_105475 = get(t249551, NM(169), SITE(159482)); Value seat3_105476 = (truthy(J4_105463) ? TX(2) : glue({get(self, NM(1137), SITE(159483)), TX(67), k_105464, TX(67), get(s2_105457, NM(58), SITE(159484)), TX(67), Value(hy2_105468), TX(67), get(q2_105456, NM(4), SITE(159485)), TX(67), get(q2_105456, NM(140), SITE(159486)), TX(67), get(s2_105457, NM(2810), SITE(159487)), TX(67), Value(m3_105466)})); Value same_105477 = ({ const Value t249552 = seat3_105476; !truthy(t249552) ? t249552 : Value(equal(seat3_105476, get(self, NM(801), SITE(159488)))); });
(void)({ const Value t249553 = seat3_105476; set(self, NM(801), t249553, SITE(159489)); t249553; });
{ double i_105483 = 0.0;
for (; ({ double t249555 = i_105483; less(Value(t249555), get(self, NM(126), SITE(159490)), 0); }); (i_105483 = (i_105483 + 1.0))) {
{
double o_105484 = ({ double t249556 = i_105483; (t249556 * G.S21_4986); }); double O2_105485 = (i_105483 * 4.0); Value r4_105486 = element(D11_105460, (o_105484 + 2.0)); Value kind3_105487 = element(D11_105460, (o_105484 + 7.0)); double go4_105488 = (truthy(({ const Value t249557 = element(D11_105460, (o_105484 + 4.0)); truthy(t249557) ? t249557 : element(D11_105460, (o_105484 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t249564 = ({ const Value t249563 = ({ const Value t249561 = ({ const Value t249559 = ({ const Value t249558 = same_105477; !truthy(t249558) ? t249558 : Value(!truthy(go4_105488)); }); !truthy(t249559) ? t249559 : Value(!truthy(element(old3_105474, (O2_105485 + 3.0)))); }); !truthy(t249561) ? t249561 : Value(({ Value t249560 = element(old3_105474, O2_105485); equal(t249560, element(D11_105460, o_105484)); })); }); !truthy(t249563) ? t249563 : Value(({ Value t249562 = element(old3_105474, (O2_105485 + 1.0)); equal(t249562, element(D11_105460, (o_105484 + 1.0))); })); }); !truthy(t249564) ? t249564 : Value((std::fabs((num(element(old3_105474, (O2_105485 + 2.0))) - num(r4_105486))) < 0.006)); }))) {
{
if (!truthy(element(face7_105475, i_105483))) {
continue;
}
(n3_105473 = (n3_105473 + 1.0));
if (less(element(face7_105475, i_105483), Value(1.0), 1)) {
{
(void)({ const Value t249565 = p_105458; ({ const Value t249566[] = {element(D11_105460, o_105484), element(D11_105460, (o_105484 + 1.0))}; invoke(t249565, NM(428), SITE(159491), t249566, uint32_t(2)); }); });
(void)({ const Value t249567 = get(self, NM(149), SITE(159492)); ({ const Value t249568[] = {get(p_105458, NM(477), SITE(159493)), get(p_105458, NM(560), SITE(159494)), Value((num(r4_105486) * num(get(p_105458, NM(2897), SITE(159495))))), Value((num(r4_105486) * num(get(p_105458, NM(2896), SITE(159496)))))}; invoke(t249567, NM(2), SITE(159497), t249568, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t249569 = element(D11_105460, o_105484); put(old3_105474, Value(O2_105485), t249569); t249569; });
(void)({ const Value t249570 = element(D11_105460, (o_105484 + 1.0)); put(old3_105474, Value((O2_105485 + 1.0)), t249570); t249570; });
(void)({ const Value t249571 = r4_105486; put(old3_105474, Value((O2_105485 + 2.0)), t249571); t249571; });
(void)({ const double t249572 = go4_105488; put(old3_105474, Value((O2_105485 + 3.0)), Value(t249572)); t249572; });
double v_105489 = (i_105483 * 48.0);
(void)({ const Value t249573 = p_105458; ({ const Value t249574[] = {element(D11_105460, o_105484), element(D11_105460, (o_105484 + 1.0))}; invoke(t249573, NM(428), SITE(159498), t249574, uint32_t(2)); }); });
Value x_105490 = get(p_105458, NM(477), SITE(159499)); Value y_105491 = get(p_105458, NM(560), SITE(159500));
(void)({ const double t249575 = 0.0; put(face7_105475, Value(i_105483), Value(t249575)); t249575; });
Value px3_105492 = ({ Value t249576 = get(s2_105457, NM(58), SITE(159501)); add(t249576, Value((num(x_105490) * num(k_105464)))); }); Value py2_105493 = Value((hy2_105468 - (num(y_105491) * num(k_105464))));
bool low9_105494 = less(y_105491, Value((num(({ const Value t249577 = p_105458; ({ const Value t249578[] = {x_105490, Value(0.0)}; invoke(t249577, NM(159), SITE(159502), t249578, uint32_t(2)); }); })) - 0.3)), 0); bool near15_105495 = (((!low9_105494 && less(y_105491, add(({ const Value t249579 = p_105458; ({ const Value t249580[] = {x_105490, Value(1.0)}; invoke(t249579, NM(159), SITE(159503), t249580, uint32_t(2)); }); }), r4_105486), 0)) && less(r4_105486, Value(0.12), 1)) && !equal(kind3_105487, Value(3.0)));
if (near15_105495) {
(void)({ const Value t249581 = get(self, NM(149), SITE(159504)); ({ const Value t249582[] = {x_105490, y_105491, Value((num(r4_105486) * num(get(p_105458, NM(2897), SITE(159505))))), Value((num(r4_105486) * num(get(p_105458, NM(2896), SITE(159506)))))}; invoke(t249581, NM(2), SITE(159507), t249582, uint32_t(4)); }); });
}
if (((((low9_105494 || ({ Value t249583 = px3_105492; less(t249583, Value(((-edge7_105472) * num(k_105464))), 0); })) || ({ Value t249585 = px3_105492; less(t249585, ({ Value t249584 = get(q2_105456, NM(4), SITE(159508)); add(t249584, Value((edge7_105472 * num(k_105464)))); }), 1); })) || ({ Value t249586 = py2_105493; less(t249586, Value(((-edge7_105472) * num(k_105464))), 0); })) || ({ Value t249587 = py2_105493; less(t249587, get(q2_105456, NM(140), SITE(159509)), 1); }))) {
{
(void)({ const Value t249588 = out10_105461; ({ const Value t249589[] = {Value(0.0), Value(v_105489), Value((v_105489 + 48.0))}; invoke(t249588, NM(204), SITE(159510), t249589, uint32_t(3)); }); });
if (near15_105495) {
(void)({ const double t249590 = (-999.0); put(old3_105474, Value(O2_105485), Value(t249590)); t249590; });
}
continue;
}
}
(void)({ const double t249591 = (near15_105495 ? 2.0 : 1.0); put(face7_105475, Value(i_105483), Value(t249591)); t249591; });
(n3_105473 = (n3_105473 + 1.0));
if (truthy(J4_105463)) {
{
(void)(px3_105492 = Value(((((num(px3_105492) - w2_105467) * z_105471) + w2_105467) + dx_105469)));
(void)(py2_105493 = add(({ double t249593 = (({ Value t249592 = py2_105493; (num(t249592) - num(get(q2_105456, NM(852), SITE(159511)))); }) * z_105471); add(Value(t249593), get(q2_105456, NM(852), SITE(159512))); }), Value(dy_105470)));
}
}
Value vu_105496 = element(D11_105460, (o_105484 + 4.0)); Value vw_105497 = element(D11_105460, (o_105484 + 5.0)); double V5_105498 = ({ Value t249594 = vu_105496; Jhypot(num(t249594), num(vw_105497)); }); Value a2_105499 = r4_105486; Value b_105500 = r4_105486;
if (equal(kind3_105487, Value(3.0))) {
{
(void)(a2_105499 = Value(V5_105498));
(void)(b_105500 = r4_105486);
}
} else {
if ((V5_105498 > 0.5)) {
{
double l_105510 = Jmin(0.9, (V5_105498 * 0.03));
(void)(a2_105499 = Value((num(r4_105486) * (1.0 + l_105510))));
(void)(b_105500 = Value((num(r4_105486) * (1.0 - (0.25 * l_105510)))));
}
} else {
{
(void)(V5_105498 = 1.0);
(void)(vu_105496 = Value(0.0));
(void)(vw_105497 = Value(1.0));
(void)(a2_105499 = Value((num(r4_105486) * (1.0 + (0.22 * num(element(D11_105460, (o_105484 + 3.0))))))));
}
}
}
(void)(vu_105496 = Value(({ Value t249595 = vu_105496; (num(t249595) / V5_105498); })));
(void)(vw_105497 = Value(({ Value t249596 = vw_105497; (num(t249596) / V5_105498); })));
double A3_105501 = (num(k_105464) * z_105471); double ax2_105502 = (({ double t249598 = ({ Value t249597 = vu_105496; (num(t249597) * num(get(p_105458, NM(2897), SITE(159513)))); }); (t249598 * num(a2_105499)); }) * A3_105501); double ay2_105503 = (({ double t249600 = ({ double t249599 = (-num(vw_105497)); (t249599 * num(get(p_105458, NM(2896), SITE(159514)))); }); (t249600 * num(a2_105499)); }) * A3_105501); double bx4_105504 = (({ double t249602 = ({ double t249601 = (-num(vw_105497)); (t249601 * num(get(p_105458, NM(2897), SITE(159515)))); }); (t249602 * num(b_105500)); }) * A3_105501); double by3_105505 = (({ double t249604 = ({ double t249603 = (-num(vu_105496)); (t249603 * num(get(p_105458, NM(2896), SITE(159516)))); }); (t249604 * num(b_105500)); }) * A3_105501); double big4_105506 = (Jmax(0.35, Jmin(Jhypot(ax2_105502, ay2_105503), Jhypot(bx4_105504, by3_105505))) * num(get(s2_105457, NM(2810), SITE(159517)))); double cu_105507 = ({ Value t249605 = px3_105492; (num(t249605) / num(get(q2_105456, NM(4), SITE(159518)))); }); double cv_105508 = (1.0 - ({ Value t249606 = py2_105493; (num(t249606) / num(get(q2_105456, NM(140), SITE(159519)))); })); double code_105509 = ({ double t249607 = (num(kind3_105487) * 8.0); (t249607 + (num(element(D11_105460, (o_105484 + 3.0))) * 0.99)); });
{ double c2_105511 = 0.0; double e__105512 = v_105489;
for (; (c2_105511 < 6.0); (c2_105511 = (c2_105511 + 1.0)), (void)(e__105512 = (e__105512 + 8.0))) {
{
double t2_105513 = ((((c2_105511 == 0.0) || (c2_105511 == 3.0)) || (c2_105511 == 5.0)) ? (-1.0) : 1.0); double e_105514 = (((c2_105511 < 2.0) || (c2_105511 == 3.0)) ? (-1.0) : 1.0); double X_105515 = ((({ Value t249609 = add(add(px3_105492, Value((ax2_105502 * t2_105513))), Value((bx4_105504 * e_105514))); (num(t249609) / num(get(q2_105456, NM(4), SITE(159520)))); }) * 2.0) - 1.0); double Y_105516 = (1.0 - (({ Value t249610 = add(add(py2_105493, Value((ay2_105503 * t2_105513))), Value((by3_105505 * e_105514))); (num(t249610) / num(get(q2_105456, NM(140), SITE(159521)))); }) * 2.0));
(void)({ const double t249611 = (X_105515 * m3_105466); put(out10_105461, Value(e__105512), Value(t249611)); t249611; });
(void)({ const double t249612 = Y_105516; put(out10_105461, Value((e__105512 + 1.0)), Value(t249612)); t249612; });
(void)({ const double t249613 = t2_105513; put(out10_105461, Value((e__105512 + 2.0)), Value(t249613)); t249613; });
(void)({ const double t249614 = e_105514; put(out10_105461, Value((e__105512 + 3.0)), Value(t249614)); t249614; });
(void)({ const double t249615 = ((m3_105466 < 0.0) ? (1.0 - cu_105507) : cu_105507); put(out10_105461, Value((e__105512 + 4.0)), Value(t249615)); t249615; });
(void)({ const double t249616 = cv_105508; put(out10_105461, Value((e__105512 + 5.0)), Value(t249616)); t249616; });
(void)({ const double t249617 = big4_105506; put(out10_105461, Value((e__105512 + 6.0)), Value(t249617)); t249617; });
(void)({ const double t249618 = code_105509; put(out10_105461, Value((e__105512 + 7.0)), Value(t249618)); t249618; });
}
} }
}
} }
if (!truthy(n3_105473)) {
return undefined;
}
Value t_105478 = get(gl_105455, NM(3643), SITE(159522));
if ((((!truthy(t_105478) || ({ Value t249619 = get(t_105478, NM(4), SITE(159523)); !equal(t249619, get(get(gl_105455, NM(872), SITE(159524)), NM(29), SITE(159525))); })) || ({ Value t249620 = get(t_105478, NM(140), SITE(159526)); !equal(t249620, get(get(gl_105455, NM(872), SITE(159527)), NM(42), SITE(159528))); })) || (water5_105462 && (({ Value t249621 = get(q2_105456, NM(126), SITE(159529)); (num(t249621) - num(get(t_105478, NM(81), SITE(159530)))); }) > 3.0)))) {
(void)(t_105478 = ({ const Value t249622 = gl_105455; invoke(t249622, NM(3664), SITE(159531), nullptr, uint32_t(0)); }));
}
(void)({ const Value t249623 = g_105459; ({ const Value t249624[] = {get(g_105459, NM(3529), SITE(159532))}; invoke(t249623, NM(1983), SITE(159533), t249624, uint32_t(1)); }); });
(void)({ const Value t249625 = g_105459; ({ const Value t249626[] = {get(g_105459, NM(1825), SITE(159534))}; invoke(t249625, NM(1826), SITE(159535), t249626, uint32_t(1)); }); });
(void)({ const Value t249627 = gl_105455; ({ const Value t249628[] = {TX(14020), made(SHAPE(2443), {Value(5.0), get(get(gl_105455, NM(872), SITE(159536)), NM(29), SITE(159537))})}; invoke(t249627, NM(839), SITE(159538), t249628, uint32_t(2)); }); });
(void)({ const Value t249629 = gl_105455; ({ const Value t249630[] = {t_105478, Value(5.0)}; invoke(t249629, NM(1128), SITE(159539), t249630, uint32_t(2)); }); });
(void)({ const Value t249631 = gl_105455; ({ const Value t249632[] = {TX(14020), out10_105461, Value((num(get(self, NM(126), SITE(159540))) * 48.0))}; invoke(t249631, NM(1015), SITE(159541), t249632, uint32_t(3)); }); });
(void)({ const Value t249633 = g_105459; ({ const Value t249634[] = {get(g_105459, NM(3529), SITE(159542))}; invoke(t249633, NM(1826), SITE(159543), t249634, uint32_t(1)); }); });
return undefined;
}
// reset 151990
Value w17951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250657 = self; invoke(t250657, NM(530), SITE(160240), nullptr, uint32_t(0)); });
(void)({ const double t250658 = 0.0; set(get(self, NM(200), SITE(160241)), NM(82), Value(t250658), SITE(160242)); t250658; });
(void)({ const Value t250667 = ({ const Value t250666 = ({ const Value t250665 = ({ const Value t250664 = ({ const Value t250663 = ({ const Value t250662 = ({ const Value t250661 = ({ const Value t250660 = ({ const Value t250659 = null; set(self, NM(929), t250659, SITE(160243)); t250659; }); set(self, NM(1778), t250660, SITE(160244)); t250660; }); set(self, NM(2254), t250661, SITE(160245)); t250661; }); set(self, NM(404), t250662, SITE(160246)); t250662; }); set(self, NM(2244), t250663, SITE(160247)); t250663; }); set(self, NM(476), t250664, SITE(160248)); t250664; }); set(self, NM(2058), t250665, SITE(160249)); t250665; }); set(self, NM(1929), t250666, SITE(160250)); t250666; }); set(self, NM(2194), t250667, SITE(160251)); t250667; });
(void)({ const double t250668 = (-1.0); set(self, NM(3740), Value(t250668), SITE(160252)); t250668; });
(void)({ const double t250688 = ({ const double t250687 = ({ const double t250686 = ({ const double t250685 = ({ const double t250684 = ({ const double t250683 = ({ const double t250682 = ({ const double t250681 = ({ const double t250680 = ({ const double t250679 = ({ const double t250678 = ({ const double t250677 = ({ const double t250676 = ({ const double t250675 = ({ const double t250674 = ({ const double t250673 = ({ const double t250672 = ({ const double t250671 = ({ const double t250670 = ({ const double t250669 = 0.0; set(self, NM(159), Value(t250669), SITE(160253)); t250669; }); set(self, NM(3741), Value(t250670), SITE(160254)); t250670; }); set(self, NM(3742), Value(t250671), SITE(160255)); t250671; }); set(self, NM(3743), Value(t250672), SITE(160256)); t250672; }); set(self, NM(1120), Value(t250673), SITE(160257)); t250673; }); set(self, NM(557), Value(t250674), SITE(160258)); t250674; }); set(self, NM(3744), Value(t250675), SITE(160259)); t250675; }); set(self, NM(164), Value(t250676), SITE(160260)); t250676; }); set(self, NM(3745), Value(t250677), SITE(160261)); t250677; }); set(self, NM(3746), Value(t250678), SITE(160262)); t250678; }); set(self, NM(3747), Value(t250679), SITE(160263)); t250679; }); set(self, NM(3748), Value(t250680), SITE(160264)); t250680; }); set(self, NM(79), Value(t250681), SITE(160265)); t250681; }); set(self, NM(3749), Value(t250682), SITE(160266)); t250682; }); set(self, NM(1318), Value(t250683), SITE(160267)); t250683; }); set(self, NM(1800), Value(t250684), SITE(160268)); t250684; }); set(self, NM(3750), Value(t250685), SITE(160269)); t250685; }); set(self, NM(1431), Value(t250686), SITE(160270)); t250686; }); set(self, NM(3751), Value(t250687), SITE(160271)); t250687; }); set(self, NM(2417), Value(t250688), SITE(160272)); t250688; });
(void)({ const double t250690 = ({ const double t250689 = (-1.0); set(self, NM(441), Value(t250689), SITE(160273)); t250689; }); set(self, NM(38), Value(t250690), SITE(160274)); t250690; });
(void)({ const double t250691 = 0.0; set(self, NM(1151), Value(t250691), SITE(160275)); t250691; });
(void)({ const bool t250692 = false; set(self, NM(1530), Value(t250692), SITE(160276)); t250692; });
(void)({ const bool t250697 = ({ const bool t250696 = ({ const bool t250695 = ({ const bool t250694 = ({ const bool t250693 = false; set(self, NM(137), Value(t250693), SITE(160277)); t250693; }); set(self, NM(2219), Value(t250694), SITE(160278)); t250694; }); set(self, NM(2070), Value(t250695), SITE(160279)); t250695; }); set(self, NM(2235), Value(t250696), SITE(160280)); t250696; }); set(self, NM(628), Value(t250697), SITE(160281)); t250697; });
(void)({ const bool t250698 = true; set(self, NM(3752), Value(t250698), SITE(160282)); t250698; });
(void)({ const double t250699 = 99.0; set(self, NM(3753), Value(t250699), SITE(160283)); t250699; });
(void)({ const double t250704 = ({ const double t250703 = ({ const double t250702 = ({ const double t250701 = ({ const double t250700 = (-1.0); set(self, NM(3754), Value(t250700), SITE(160284)); t250700; }); set(self, NM(163), Value(t250701), SITE(160285)); t250701; }); set(self, NM(3755), Value(t250702), SITE(160286)); t250702; }); set(self, NM(3756), Value(t250703), SITE(160287)); t250703; }); set(self, NM(3757), Value(t250704), SITE(160288)); t250704; });
Value p_106006 = get(self, NM(2039), SITE(160289));
(void)({ const double t250714 = ({ const double t250713 = ({ const double t250712 = ({ const double t250711 = ({ const double t250710 = ({ const double t250709 = ({ const double t250708 = ({ const double t250707 = ({ const double t250706 = ({ const double t250705 = 0.0; set(p_106006, NM(1038), Value(t250705), SITE(160290)); t250705; }); set(p_106006, NM(2436), Value(t250706), SITE(160291)); t250706; }); set(p_106006, NM(3735), Value(t250707), SITE(160292)); t250707; }); set(p_106006, NM(3758), Value(t250708), SITE(160293)); t250708; }); set(p_106006, NM(376), Value(t250709), SITE(160294)); t250709; }); set(p_106006, NM(882), Value(t250710), SITE(160295)); t250710; }); set(p_106006, NM(3759), Value(t250711), SITE(160296)); t250711; }); set(p_106006, NM(3734), Value(t250712), SITE(160297)); t250712; }); set(p_106006, NM(3760), Value(t250713), SITE(160298)); t250713; }); set(p_106006, NM(380), Value(t250714), SITE(160299)); t250714; });
(void)({ const bool t250715 = true; set(p_106006, NM(362), Value(t250715), SITE(160300)); t250715; });
return undefined;
}
// engineGoes 152112
Value w17960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106051 = c[0]; 
Value g_106052 = get(self, NM(3447), SITE(160454)); Value x_106053 = ({ Value t250855 = get(self, NM(321), SITE(160455)); add(t250855, get(get(self, NM(186), SITE(160456)), NM(2133), SITE(160457))); }); Value v_106054 = get(self, NM(296), SITE(160458)); double up6_106055 = (equal(get(self, NM(83), SITE(160459)), TX(558)) ? 1.7 : 0.4); Value big4_106056 = ({ const Value t250856[] = {Value(Jpow((num(({ const Value t250857 = get(get(self, NM(3738), SITE(160460)), NM(778), SITE(160461)); truthy(t250857) ? t250857 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_5013, undefined, t250856, uint32_t(3)); });
(void)({ const Value t250858 = made(SHAPE(2463), {mode_106051, Value(0.0)}); set(self, NM(2058), t250858, SITE(160462)); t250858; });
(void)({ const double t250859 = (equal(mode_106051, Value(1.0)) ? 1.0 : (equal(mode_106051, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2417), Value(t250859), SITE(160463)); t250859; });
if (equal(mode_106051, Value(1.0))) {
{
(void)({ const Value t250860 = self; ({ const Value t250861[] = {get(G.BIT_4571, NM(945), SITE(160464)), x_106053, Value(up6_106055), Value((num(v_106054) * 0.9)), Value(2.5), Value((0.2 * num(big4_106056))), Value(0.05)}; invoke(t250860, NM(3448), SITE(160465), t250861, uint32_t(7)); }); });
(void)({ const Value t250862 = self; ({ const Value t250863[] = {get(G.BIT_4571, NM(3766), SITE(160466)), add(x_106053, Value(0.1)), Value(up6_106055), Value((num(v_106054) * 0.8)), Value(1.4), Value((0.1 * num(big4_106056))), Value((0.08 * num(big4_106056)))}; invoke(t250862, NM(3448), SITE(160467), t250863, uint32_t(7)); }); });
{ double n3_106057 = 0.0;
for (; (n3_106057 < 6.0); (n3_106057 = (n3_106057 + 1.0))) {
(void)({ const Value t250865 = self; ({ const Value t250866[] = {get(G.BIT_4571, NM(3449), SITE(160468)), add(x_106053, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106055 - 0.1) + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106054) * num(({ const Value t250867[] = {Value(0.6), Value(1.0)}; call(G.between4_4565, undefined, t250867, uint32_t(2)); })))), ({ const Value t250868[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4565, undefined, t250868, uint32_t(2)); }), Value((num(({ const Value t250869[] = {Value(0.02), Value(0.07)}; call(G.between4_4565, undefined, t250869, uint32_t(2)); })) * num(big4_106056))), Value(0.03)}; invoke(t250865, NM(3448), SITE(160469), t250866, uint32_t(7)); }); });
} }
(void)({ const double t250870 = 0.8; set(self, NM(3749), Value(t250870), SITE(160470)); t250870; });
}
}
if (equal(mode_106051, Value(2.0))) {
{ double n3_106058 = 0.0;
for (; (n3_106058 < 4.0); (n3_106058 = (n3_106058 + 1.0))) {
(void)({ const Value t250872 = self; ({ const Value t250873[] = {get(G.BIT_4571, NM(3449), SITE(160471)), add(x_106053, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106055 - 0.1)), Value((num(v_106054) * num(({ const Value t250874[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t250874, uint32_t(2)); })))), ({ const Value t250875[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4565, undefined, t250875, uint32_t(2)); }), Value((num(({ const Value t250876[] = {Value(0.03), Value(0.07)}; call(G.between4_4565, undefined, t250876, uint32_t(2)); })) * num(big4_106056))), Value(0.04)}; invoke(t250872, NM(3448), SITE(160472), t250873, uint32_t(7)); }); });
} }
}
{ double n3_106059 = (equal(mode_106051, Value(3.0)) ? 5.0 : (equal(mode_106051, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t250878 = n3_106059; n3_106059 = (t250878 - 1.0); t250878; })); ) {
(void)({ const Value t250879 = self; ({ const Value t250880[] = {Value((equal(mode_106051, Value(3.0)) ? 1.0 : 3.0)), add(x_106053, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106052, NM(227), SITE(160473))) * 0.5)), add(v_106054, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t250881[] = {Value(0.5), Value(3.0)}; call(G.between4_4565, undefined, t250881, uint32_t(2)); }), ({ const Value t250882[] = {Value(1.4), Value(2.6)}; call(G.between4_4565, undefined, t250882, uint32_t(2)); }), Value(1.2)}; invoke(t250879, NM(1018), SITE(160474), t250880, uint32_t(7)); }); });
} }
(void)({ const Value t250883 = get(self, NM(2039), SITE(160475)); const Value t250885 = get(t250883, NM(3760), SITE(160476)); const Value t250886 = add(t250885, Value(((equal(mode_106051, Value(5.0)) || equal(mode_106051, Value(2.0))) ? (-0.9) : 0.4))); set(t250883, NM(3760), t250886, SITE(160477)); t250886; });
return undefined;
}
// after 152295
Value w17976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_106155 = c[0]; Value t251201 = c[1]; if (t251201.undef()) t251201 = get(self, NM(219), SITE(160704)); Value t_106156 = t251201; Value t251202 = c[2]; if (t251202.undef()) t251202 = Value(false); Value hot3_106157 = t251202; 
Value g_106158 = get(self, NM(3447), SITE(160705)); Value c2_106159 = get(self, NM(2194), SITE(160706)); Value X_106160 = (truthy(c2_106159) ? Value(({ double t251205 = ({ Value t251204 = ({ Value t251203 = get(self, NM(166), SITE(160707)); add(t251203, get(c2_106159, NM(292), SITE(160708))); }); (num(t251204) - num(get(c2_106159, NM(158), SITE(160709)))); }); (t251205 - num(get(g_106158, NM(166), SITE(160710)))); })) : get(self, NM(321), SITE(160711))); double nose2_106161 = ({ Value t251206 = add(X_106160, get(g_106158, NM(166), SITE(160712))); (num(t251206) - num((truthy(c2_106159) ? get(c2_106159, NM(1990), SITE(160713)) : Value(0.0)))); }); bool sober_106162 = less(get(self, NM(702), SITE(160714)), Value(2.0), 0); double home2_106163 = (num(add(X_106160, get(g_106158, NM(394), SITE(160715)))) - 60.0); Value eng_106164 = add(X_106160, get(get(self, NM(186), SITE(160716)), NM(2133), SITE(160717))); bool front7_106165 = (({ Value t251207 = get(get(self, NM(186), SITE(160718)), NM(2133), SITE(160719)); less(t251207, Value((num(get(self, NM(435), SITE(160720))) * 0.45)), 1); }) && !equal(get(self, NM(83), SITE(160721)), TX(558))); bool modern2_106166 = ({ Value t251208 = get(self, NM(678), SITE(160722)); less(t251208, Value(G.PHONE_5024), 3); }); Value off3_106167 = (truthy(get(self, NM(1082), SITE(160725))) ? listed({({ const Value t251209[] = {({ const Value t251210 = get(self, NM(3446), SITE(160723)); !t251210.none() ? t251210 : Value((num(add(X_106160, get(g_106158, NM(394), SITE(160724)))) - 1.2)); })}; call(G.walk3_5063, undefined, t251209, uint32_t(1)); }), ({ const Value t251211[] = {TX(14031), Value(0.9)}; call(G.act_5067, undefined, t251211, uint32_t(2)); }), ({ const Value t251212[] = {TX(1074)}; call(G.has6_5070, undefined, t251212, uint32_t(1)); }), ({ const Value t251213[] = {Value(20.0), Value(0.5)}; call(G.turn5_5066, undefined, t251213, uint32_t(2)); }), ({ const Value t251214[] = {TX(1072), Value(10000.0)}; call(G.act_5067, undefined, t251214, uint32_t(2)); })}) : listed({({ const Value t251215[] = {Value(home2_106163)}; call(G.walk3_5063, undefined, t251215, uint32_t(1)); })})); bool plane2_106169 = equal(get(self, NM(83), SITE(160726)), TX(558));
Value helm_106170 = listed({({ const Value t251216[] = {TX(14032), Value(1.3)}; call(G.act_5067, undefined, t251216, uint32_t(2)); }), ({ const Value t251217[] = {Value(function(w17978, "", 1, {}, 2))}; call(G.call2_5068, undefined, t251217, uint32_t(1)); })}); Value bye_106171 = listed({f17977(90.0), (less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t251218[] = {TX(14033), Value(2.2)}; call(G.act_5067, undefined, t251218, uint32_t(2)); }) : ({ const Value t251219[] = {TX(1413), Value(2.4)}; call(G.act_5067, undefined, t251219, uint32_t(2)); })), f17977(180.0)}); Value kick_106173 = listed({({ const Value t251220[] = {Value(((num(X_106160) - num(get(g_106158, NM(61), SITE(160727)))) - 0.42))}; call(G.walk3_5063, undefined, t251220, uint32_t(1)); }), f17977(0.0)});
if (truthy(({ const Value t251223 = ({ const Value t251222 = ({ const bool t251221 = equal(get(self, NM(83), SITE(160728)), TX(772)); !t251221 ? Value(t251221) : c2_106159; }); !truthy(t251222) ? t251222 : get(c2_106159, NM(2162), SITE(160729)); }); !truthy(t251223) ? t251223 : Value(!truthy(hot3_106157)); }))) {
{
Value head6_106177 = listed({({ const Value t251224[] = {add(X_106160, Value(1.1))}; call(G.walk3_5063, undefined, t251224, uint32_t(1)); })}); Value n3_106178 = (sober_106162 ? TX(625) : ({ const Value t251225 = self; ({ const Value t251226[] = {TX(1398), listed({listed({Value(4.0), TX(625)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14034)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(1364)}), listed({Value((modern2_106166 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251225, NM(1128), SITE(160730), t251226, uint32_t(2)); }); }));
return ({ const Value t251243 = element(made(SHAPE(2465), {({ Arr* t251227 = array(4); spread(t251227, head6_106177); t251227->push(({ const Value t251228[] = {TX(625), Value(2.0)}; call(G.act_5067, undefined, t251228, uint32_t(2)); })); t251227->push(({ const Value t251229[] = {TX(1442), Value(1.6)}; call(G.act_5067, undefined, t251229, uint32_t(2)); })); spread(t251227, bye_106171); Value{t251227}; }), ({ Arr* t251230 = array(5); spread(t251230, head6_106177); t251230->push(({ const Value t251231[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251231, uint32_t(2)); })); t251230->push(f17977(90.0)); t251230->push(({ const Value t251232[] = {TX(1237), Value(1.3)}; call(G.act_5067, undefined, t251232, uint32_t(2)); })); t251230->push(f17977(180.0)); Value{t251230}; }), ({ Arr* t251233 = array(4); spread(t251233, head6_106177); t251233->push(({ const Value t251234[] = {TX(1568), Value(1.8)}; call(G.act_5067, undefined, t251234, uint32_t(2)); })); t251233->push(({ const Value t251235[] = {TX(500), Value(0.5)}; call(G.act_5067, undefined, t251235, uint32_t(2)); })); spread(t251233, bye_106171); Value{t251233}; }), ({ Arr* t251236 = array(6); spread(t251236, head6_106177); spread(t251236, helm_106170); t251236->push(({ const Value t251237[] = {TX(500), Value(1.0)}; call(G.act_5067, undefined, t251237, uint32_t(2)); })); t251236->push(f17977(90.0)); t251236->push(({ const Value t251238[] = {TX(1413), Value(2.0)}; call(G.act_5067, undefined, t251238, uint32_t(2)); })); t251236->push(f17977(180.0)); Value{t251236}; }), listed({f17977(90.0), ({ const Value t251239[] = {TX(14033), Value(1.8)}; call(G.act_5067, undefined, t251239, uint32_t(2)); }), ({ const Value t251240[] = {TX(1364), Value(1.9)}; call(G.act_5067, undefined, t251240, uint32_t(2)); }), f17977(180.0)}), ({ Arr* t251241 = array(3); spread(t251241, head6_106177); t251241->push(({ const Value t251242[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251242, uint32_t(2)); })); spread(t251241, f17979(5.0)); Value{t251241}; })}), n3_106178); ({ const Value t251244[] = {off3_106167}; invoke(t251243, NM(358), SITE(160731), t251244, uint32_t(1)); }); });
}
}
if (truthy(hot3_106157)) {
{
Value n3_106179 = (sober_106162 ? TX(14035) : ({ const Value t251245 = self; ({ const Value t251246[] = {TX(5318), listed({listed({Value(3.0), TX(14035)}), listed({Value(2.0), TX(14036)}), listed({Value(2.0), TX(14037)}), listed({Value(1.0), TX(1428)})})}; invoke(t251245, NM(1128), SITE(160732), t251246, uint32_t(2)); }); }));
return ({ Arr* t251247 = array(5); t251247->push(({ const Value t251248[] = {Value((truthy(get(self, NM(1082), SITE(160735))) ? (num(add(X_106160, get(g_106158, NM(394), SITE(160733)))) - 1.5) : ({ Value t251250 = add(X_106160, get(g_106158, NM(394), SITE(160734))); (num(t251250) - num(({ const Value t251249[] = {Value(5.5), Value(7.5)}; call(G.between4_4565, undefined, t251249, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_5065, undefined, t251248, uint32_t(2)); })); t251247->push(({ const Value t251251[] = {Value(0.0), Value(0.5)}; call(G.turn5_5066, undefined, t251251, uint32_t(2)); })); spread(t251247, element(made(SHAPE(2466), {listed({({ const Value t251252[] = {TX(625), Value(3.0)}; call(G.act_5067, undefined, t251252, uint32_t(2)); }), ({ const Value t251253[] = {TX(1442), Value(2.0)}; call(G.act_5067, undefined, t251253, uint32_t(2)); }), ({ const Value t251254[] = {TX(14038), Value(6.0)}; call(G.act_5067, undefined, t251254, uint32_t(2)); })}), listed({({ const Value t251255[] = {TX(14036), Value(4.0)}; call(G.act_5067, undefined, t251255, uint32_t(2)); }), ({ const Value t251256[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251256, uint32_t(2)); }), ({ const Value t251257[] = {TX(14038), Value(4.0)}; call(G.act_5067, undefined, t251257, uint32_t(2)); })}), listed({({ const Value t251258[] = {TX(14037), Value(3.4)}; call(G.act_5067, undefined, t251258, uint32_t(2)); }), ({ const Value t251259[] = {TX(625), Value(5.0)}; call(G.act_5067, undefined, t251259, uint32_t(2)); })}), listed({({ const Value t251260[] = {TX(625), Value(8.0)}; call(G.act_5067, undefined, t251260, uint32_t(2)); }), ({ const Value t251261[] = {TX(1428), Value(2.4)}; call(G.act_5067, undefined, t251261, uint32_t(2)); }), ({ const Value t251262[] = {TX(500), Value(1.0)}; call(G.act_5067, undefined, t251262, uint32_t(2)); })})}), n3_106179)); spread(t251247, bye_106171); spread(t251247, off3_106167); Value{t251247}; });
}
}
if (truthy(c2_106159)) {
{
Value n3_106180 = (sober_106162 ? TX(14039) : ({ const Value t251263 = self; ({ const Value t251264[] = {add(TX(13560), get(c2_106159, NM(2162), SITE(160736))), (truthy(get(c2_106159, NM(2162), SITE(160739))) ? listed({listed({Value(4.0), TX(14039)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(2774)}), listed({Value(1.0), TX(14034)}), listed({Value(1.4), TX(14036)}), listed({Value((modern2_106166 ? 2.0 : 0.0)), TX(498)}), listed({Value(0.6), TX(1364)}), listed({Value(((less(get(c2_106159, NM(203), SITE(160737)), Value(0.35), 1) && equal(get(self, NM(83), SITE(160738)), TX(2743))) ? 2.5 : 0.0)), TX(267)})}) : listed({listed({Value(3.0), TX(14040)}), listed({Value(3.0), TX(14039)}), listed({Value(1.0), TX(14034)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(1364)})}))}; invoke(t251263, NM(1128), SITE(160740), t251264, uint32_t(2)); }); })); Value to2_106181 = ({ const Value t251265[] = {Value((nose2_106161 - (plane2_106169 ? 1.9 : 0.75)))}; call(G.walk3_5063, undefined, t251265, uint32_t(1)); });
return ({ const Value t251297 = element(made(SHAPE(2467), {({ Arr* t251266 = array(4); t251266->push(to2_106181); t251266->push(({ const Value t251267[] = {TX(625), Value(2.0)}; call(G.act_5067, undefined, t251267, uint32_t(2)); })); t251266->push(({ const Value t251268[] = {TX(1442), Value(1.8)}; call(G.act_5067, undefined, t251268, uint32_t(2)); })); spread(t251266, bye_106171); Value{t251266}; }), listed({to2_106181, ({ const Value t251269[] = {TX(1568), Value(1.8)}; call(G.act_5067, undefined, t251269, uint32_t(2)); }), ({ const Value t251270[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251270, uint32_t(2)); }), f17977(90.0), ({ const Value t251271[] = {TX(1261), Value(1.4)}; call(G.act_5067, undefined, t251271, uint32_t(2)); }), f17977(180.0)}), listed({to2_106181, ({ const Value t251272[] = {TX(625), Value(1.5)}; call(G.act_5067, undefined, t251272, uint32_t(2)); }), f17977(90.0), ({ const Value t251273[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251273, uint32_t(2)); }), f17977(180.0)}), ({ Arr* t251274 = array(4); t251274->push(to2_106181); t251274->push(({ const Value t251275[] = {TX(1568), Value(2.2)}; call(G.act_5067, undefined, t251275, uint32_t(2)); })); t251274->push(({ const Value t251276[] = {TX(14030), Value(2.0)}; call(G.act_5067, undefined, t251276, uint32_t(2)); })); spread(t251274, bye_106171); Value{t251274}; }), ({ Arr* t251277 = array(5); spread(t251277, kick_106173); t251277->push(({ const Value t251278[] = {TX(625), Value(1.2)}; call(G.act_5067, undefined, t251278, uint32_t(2)); })); t251277->push(({ const Value t251279[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251279, uint32_t(2)); })); t251277->push((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t251280[] = {TX(1741), Value(1.6)}; call(G.act_5067, undefined, t251280, uint32_t(2)); }) : ({ const Value t251281[] = {TX(14038), Value(1.6)}; call(G.act_5067, undefined, t251281, uint32_t(2)); }))); t251277->push(f17977(180.0)); Value{t251277}; }), ({ Arr* t251282 = array(6); t251282->push(to2_106181); spread(t251282, helm_106170); t251282->push(({ const Value t251283[] = {TX(500), Value(1.4)}; call(G.act_5067, undefined, t251283, uint32_t(2)); })); t251282->push(f17977(90.0)); t251282->push(({ const Value t251284[] = {TX(1413), Value(1.8)}; call(G.act_5067, undefined, t251284, uint32_t(2)); })); t251282->push(f17977(180.0)); Value{t251282}; }), ({ Arr* t251285 = array(4); t251285->push(to2_106181); t251285->push(({ const Value t251286[] = {TX(14034), Value(2.4)}; call(G.act_5067, undefined, t251286, uint32_t(2)); })); t251285->push(({ const Value t251287[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251287, uint32_t(2)); })); spread(t251285, bye_106171); Value{t251285}; }), listed({to2_106181, ({ const Value t251288[] = {TX(14036), Value(2.6)}; call(G.act_5067, undefined, t251288, uint32_t(2)); }), ({ const Value t251289[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251289, uint32_t(2)); }), f17977(180.0)}), ({ Arr* t251290 = array(5); t251290->push(to2_106181); t251290->push(({ const Value t251291[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251291, uint32_t(2)); })); t251290->push(f17977(180.0)); t251290->push(({ const Value t251292[] = {Value((-1.6))}; call(G.stroll_5064, undefined, t251292, uint32_t(1)); })); spread(t251290, f17979(6.0)); Value{t251290}; }), listed({f17977(90.0), ({ const Value t251293[] = {TX(14033), Value(2.0)}; call(G.act_5067, undefined, t251293, uint32_t(2)); }), ({ const Value t251294[] = {TX(1364), Value(2.0)}; call(G.act_5067, undefined, t251294, uint32_t(2)); }), f17977(180.0)}), listed({to2_106181, ({ const Value t251295[] = {TX(625), Value(1.6)}; call(G.act_5067, undefined, t251295, uint32_t(2)); }), ({ const Value t251296[] = {Value(function(w17980, "", 1, {self}, 2))}; call(G.call2_5068, undefined, t251296, uint32_t(1)); })})}), n3_106180); ({ const Value t251298[] = {off3_106167}; invoke(t251297, NM(358), SITE(160741), t251298, uint32_t(1)); }); });
}
}
if (equal(why_106155, TX(14041))) {
{
Value n3_106183 = (sober_106162 ? TX(1140) : ({ const Value t251299 = self; ({ const Value t251300[] = {TX(14041), listed({listed({Value(3.0), TX(1140)}), listed({Value(2.0), TX(1564)}), listed({Value(2.0), TX(1212)}), listed({Value((modern2_106166 ? 1.0 : 0.0)), TX(498)})})}; invoke(t251299, NM(1128), SITE(160742), t251300, uint32_t(2)); }); })); Value take3_106184 = listed({({ const Value t251301[] = {Value((num(add(X_106160, get(g_106158, NM(394), SITE(160743)))) - 0.35))}; call(G.walk3_5063, undefined, t251301, uint32_t(1)); }), f17977(0.0), ({ const Value t251302[] = {TX(1735), Value(1.3)}; call(G.act_5067, undefined, t251302, uint32_t(2)); }), ({ const Value t251303[] = {TX(1140)}; call(G.has6_5070, undefined, t251303, uint32_t(1)); })});
return ({ const Value t251316 = element(made(SHAPE(2468), {({ Arr* t251304 = array(2); spread(t251304, take3_106184); t251304->push(({ const Value t251305[] = {TX(500), Value(0.5)}; call(G.act_5067, undefined, t251305, uint32_t(2)); })); Value{t251304}; }), ({ Arr* t251306 = array(5); spread(t251306, take3_106184); t251306->push(({ const Value t251307[] = {TX(1140), Value(1.8)}; call(G.act_5067, undefined, t251307, uint32_t(2)); })); t251306->push(f17977(90.0)); t251306->push(({ const Value t251308[] = {TX(1237), Value(1.3)}; call(G.act_5067, undefined, t251308, uint32_t(2)); })); t251306->push(f17977(180.0)); Value{t251306}; }), ({ Arr* t251309 = array(4); spread(t251309, kick_106173); t251309->push(({ const Value t251310[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251310, uint32_t(2)); })); t251309->push(({ const Value t251311[] = {TX(1442), Value(1.5)}; call(G.act_5067, undefined, t251311, uint32_t(2)); })); spread(t251309, take3_106184); Value{t251309}; }), ({ Arr* t251312 = array(4); spread(t251312, take3_106184); t251312->push(({ const Value t251313[] = {TX(498)}; call(G.has6_5070, undefined, t251313, uint32_t(1)); })); t251312->push(({ const Value t251314[] = {TX(498), Value(4.0)}; call(G.act_5067, undefined, t251314, uint32_t(2)); })); t251312->push(({ const Value t251315[] = {TX(1140)}; call(G.has6_5070, undefined, t251315, uint32_t(1)); })); Value{t251312}; })}), n3_106183); ({ const Value t251317[] = {off3_106167}; invoke(t251316, NM(358), SITE(160744), t251317, uint32_t(1)); }); });
}
}
if (equal(why_106155, TX(1563))) {
{
bool lid6_106185 = (front7_106165 && (equal(get(self, NM(83), SITE(160745)), TX(2743)) || equal(get(self, NM(83), SITE(160746)), TX(766)))); Value at19_106186 = ({ const Value t251318[] = {Value((front7_106165 ? (num(eng_106164) - 0.75) : (num(eng_106164) - 0.2)))}; call(G.walk3_5063, undefined, t251318, uint32_t(1)); }); Value open11_106187 = listed({at19_106186, f17977(0.0), ({ const Value t251319[] = {TX(1735), Value(0.9)}; call(G.act_5067, undefined, t251319, uint32_t(2)); }), ({ const Value t251320[] = {Value(function(w17981, "", 0, {Value(lid6_106185), self}, 2))}; call(G.call2_5068, undefined, t251320, uint32_t(1)); })}); Value n3_106188 = (sober_106162 ? TX(625) : ({ const Value t251321 = self; ({ const Value t251322[] = {TX(1563), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(5318)}), listed({Value(2.0), TX(1237)}), listed({Value(2.0), TX(14036)}), listed({Value(1.0), TX(14034)}), listed({Value(((lid6_106185 && less(get(self, NM(678), SITE(160747)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(8147)}), listed({Value((modern2_106166 ? 1.5 : 0.0)), TX(498)})})}; invoke(t251321, NM(1128), SITE(160748), t251322, uint32_t(2)); }); }));
return ({ const Value t251346 = element(made(SHAPE(2469), {({ Arr* t251323 = array(8); spread(t251323, open11_106187); t251323->push(({ const Value t251324[] = {TX(625), Value(1.6)}; call(G.act_5067, undefined, t251324, uint32_t(2)); })); t251323->push(({ const Value t251325[] = {Value(function(w17982, "", 0, {self}, 2))}; call(G.call2_5068, undefined, t251325, uint32_t(1)); })); t251323->push(({ const Value t251326[] = {TX(625), Value(0.25)}; call(G.act_5067, undefined, t251326, uint32_t(2)); })); t251323->push(({ const Value t251327[] = {Value(function(w17983, "", 0, {self}, 2))}; call(G.call2_5068, undefined, t251327, uint32_t(1)); })); t251323->push(({ const Value t251328[] = {TX(14036), Value(1.5)}; call(G.act_5067, undefined, t251328, uint32_t(2)); })); t251323->push(({ const Value t251329[] = {TX(1741), Value(1.3)}; call(G.act_5067, undefined, t251329, uint32_t(2)); })); spread(t251323, bye_106171); Value{t251323}; }), ({ Arr* t251330 = array(4); spread(t251330, open11_106187); t251330->push(({ const Value t251331[] = {TX(625), Value(2.2)}; call(G.act_5067, undefined, t251331, uint32_t(2)); })); t251330->push(({ const Value t251332[] = {TX(1442), Value(1.8)}; call(G.act_5067, undefined, t251332, uint32_t(2)); })); spread(t251330, bye_106171); Value{t251330}; }), ({ Arr* t251333 = array(4); spread(t251333, open11_106187); t251333->push(({ const Value t251334[] = {TX(5318), Value(2.4)}; call(G.act_5067, undefined, t251334, uint32_t(2)); })); t251333->push(({ const Value t251335[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251335, uint32_t(2)); })); t251333->push(f17977(180.0)); Value{t251333}; }), ({ Arr* t251336 = array(5); spread(t251336, open11_106187); t251336->push(({ const Value t251337[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251337, uint32_t(2)); })); t251336->push(f17977(90.0)); t251336->push(({ const Value t251338[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251338, uint32_t(2)); })); t251336->push(f17977(180.0)); Value{t251336}; }), ({ Arr* t251339 = array(4); t251339->push(at19_106186); t251339->push(f17977(0.0)); t251339->push(({ const Value t251340[] = {TX(14036), Value(2.4)}; call(G.act_5067, undefined, t251340, uint32_t(2)); })); spread(t251339, bye_106171); Value{t251339}; }), listed({at19_106186, f17977(0.0), ({ const Value t251341[] = {TX(625), Value(1.5)}; call(G.act_5067, undefined, t251341, uint32_t(2)); }), ({ const Value t251342[] = {TX(14034), Value(2.4)}; call(G.act_5067, undefined, t251342, uint32_t(2)); }), f17977(180.0)}), ({ Arr* t251343 = array(5); spread(t251343, open11_106187); t251343->push(({ const Value t251344[] = {TX(5318), Value(1.4)}; call(G.act_5067, undefined, t251344, uint32_t(2)); })); t251343->push(f17977(180.0)); t251343->push(({ const Value t251345[] = {Value((-1.5))}; call(G.stroll_5064, undefined, t251345, uint32_t(1)); })); spread(t251343, f17979(6.0)); Value{t251343}; })}), n3_106188); ({ const Value t251347[] = {off3_106167}; invoke(t251346, NM(358), SITE(160749), t251347, uint32_t(1)); }); });
}
}
if (equal(why_106155, TX(178))) {
{
Value m3_106189 = ({ const Value t251348[] = {Value((num(add(X_106160, Value((num(get(self, NM(435), SITE(160750))) * 0.45)))) - 0.4))}; call(G.walk3_5063, undefined, t251348, uint32_t(1)); }); Value n3_106190 = (sober_106162 ? TX(1568) : ({ const Value t251349 = self; ({ const Value t251350[] = {TX(178), listed({listed({Value((truthy(({ const Value t251351 = get(self, NM(476), SITE(160751)); !truthy(t251351) ? t251351 : Value(equal(get(get(self, NM(476), SITE(160752)), NM(1221), SITE(160753)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2784)}), listed({Value(3.0), TX(1568)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1237)}), listed({Value(1.0), TX(14038)})})}; invoke(t251349, NM(1128), SITE(160754), t251350, uint32_t(2)); }); }));
return ({ const Value t251366 = element(made(SHAPE(2470), {listed({({ const Value t251352[] = {TX(625), Value(0.8)}; call(G.act_5067, undefined, t251352, uint32_t(2)); }), ({ const Value t251353[] = {Value(function(w17984, "", 1, {self}, 2))}; call(G.call2_5068, undefined, t251353, uint32_t(1)); })}), ({ Arr* t251354 = array(6); t251354->push(m3_106189); t251354->push(f17977(0.0)); t251354->push(({ const Value t251355[] = {TX(1568), Value(2.6)}; call(G.act_5067, undefined, t251355, uint32_t(2)); })); t251354->push(({ const Value t251356[] = {TX(500), Value(0.4)}; call(G.act_5067, undefined, t251356, uint32_t(2)); })); t251354->push(({ const Value t251357[] = {TX(1442), Value(1.5)}; call(G.act_5067, undefined, t251357, uint32_t(2)); })); spread(t251354, bye_106171); Value{t251354}; }), ({ Arr* t251358 = array(4); spread(t251358, kick_106173); t251358->push(({ const Value t251359[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251359, uint32_t(2)); })); t251358->push(({ const Value t251360[] = {TX(1741), Value(1.3)}; call(G.act_5067, undefined, t251360, uint32_t(2)); })); t251358->push(f17977(180.0)); Value{t251358}; }), listed({m3_106189, f17977(0.0), ({ const Value t251361[] = {TX(1568), Value(1.6)}; call(G.act_5067, undefined, t251361, uint32_t(2)); }), f17977(90.0), ({ const Value t251362[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251362, uint32_t(2)); }), f17977(180.0)}), listed({({ const Value t251363[] = {Value((num(add(X_106160, get(g_106158, NM(394), SITE(160755)))) - 0.6))}; call(G.walk3_5063, undefined, t251363, uint32_t(1)); }), f17977(0.0), ({ const Value t251364[] = {TX(14038), Value(3.0)}; call(G.act_5067, undefined, t251364, uint32_t(2)); }), ({ const Value t251365[] = {TX(625), Value(1.5)}; call(G.act_5067, undefined, t251365, uint32_t(2)); }), f17977(180.0)})}), n3_106190); ({ const Value t251367[] = {off3_106167}; invoke(t251366, NM(358), SITE(160756), t251367, uint32_t(1)); }); });
}
}
if (equal(why_106155, TX(11930))) {
{
Value b_106192 = ({ const Value t251368 = get(self, NM(2244), SITE(160757)); !truthy(t251368) ? t251368 : get(get(self, NM(2244), SITE(160758)), NM(81), SITE(160759)); }); Value wx_106193 = listed({({ const Value t251369[] = {Value((num(add(X_106160, Value((truthy(b_106192) ? ({ Value t251370 = get(g_106158, NM(149), SITE(160760)); (num(t251370) - num(get(g_106158, NM(3451), SITE(160761)))); }) : ({ Value t251371 = get(g_106158, NM(148), SITE(160762)); (num(t251371) - num(get(g_106158, NM(61), SITE(160763)))); }))))) - 0.42))}; call(G.walk3_5063, undefined, t251369, uint32_t(1)); }), f17977(0.0)}); Value n3_106194 = (sober_106162 ? TX(625) : ({ const Value t251372 = self; ({ const Value t251373[] = {TX(11930), listed({listed({Value(3.0), TX(625)}), listed({Value(2.0), TX(1212)}), listed({Value(2.0), TX(1568)}), listed({Value(1.0), TX(1237)})})}; invoke(t251372, NM(1128), SITE(160764), t251373, uint32_t(2)); }); }));
return ({ const Value t251387 = element(made(SHAPE(2471), {({ Arr* t251374 = array(4); spread(t251374, wx_106193); t251374->push(({ const Value t251375[] = {TX(625), Value(2.0)}; call(G.act_5067, undefined, t251375, uint32_t(2)); })); t251374->push(({ const Value t251376[] = {TX(1442), Value(1.5)}; call(G.act_5067, undefined, t251376, uint32_t(2)); })); spread(t251374, bye_106171); Value{t251374}; }), ({ Arr* t251377 = array(4); spread(t251377, wx_106193); t251377->push(({ const Value t251378[] = {TX(1212), Value(1.05)}; call(G.act_5067, undefined, t251378, uint32_t(2)); })); t251377->push(({ const Value t251379[] = {TX(625), Value(1.6)}; call(G.act_5067, undefined, t251379, uint32_t(2)); })); t251377->push(f17977(180.0)); Value{t251377}; }), ({ Arr* t251380 = array(4); spread(t251380, wx_106193); t251380->push(({ const Value t251381[] = {TX(1568), Value(2.4)}; call(G.act_5067, undefined, t251381, uint32_t(2)); })); t251380->push(({ const Value t251382[] = {TX(14030), Value(1.6)}; call(G.act_5067, undefined, t251382, uint32_t(2)); })); t251380->push(f17977(180.0)); Value{t251380}; }), ({ Arr* t251383 = array(6); spread(t251383, wx_106193); t251383->push(({ const Value t251384[] = {TX(625), Value(1.0)}; call(G.act_5067, undefined, t251384, uint32_t(2)); })); t251383->push(f17977(90.0)); t251383->push(({ const Value t251385[] = {TX(1237), Value(1.4)}; call(G.act_5067, undefined, t251385, uint32_t(2)); })); t251383->push(({ const Value t251386[] = {TX(1413), Value(1.6)}; call(G.act_5067, undefined, t251386, uint32_t(2)); })); t251383->push(f17977(180.0)); Value{t251383}; })}), n3_106194); ({ const Value t251388[] = {off3_106167}; invoke(t251387, NM(358), SITE(160765), t251388, uint32_t(1)); }); });
}
}
if (equal(why_106155, TX(5326))) {
return ({ Arr* t251389 = array(7); t251389->push(({ const Value t251390[] = {Value((num(get(self, NM(101), SITE(160766))) - 0.55))}; call(G.walk3_5063, undefined, t251390, uint32_t(1)); })); t251389->push(({ const Value t251391[] = {TX(625), Value(1.4)}; call(G.act_5067, undefined, t251391, uint32_t(2)); })); t251389->push(f17977(90.0)); t251389->push(({ const Value t251392[] = {TX(296), Value(2.6)}; call(G.act_5067, undefined, t251392, uint32_t(2)); })); t251389->push(({ const Value t251393[] = {TX(1413), Value(2.0)}; call(G.act_5067, undefined, t251393, uint32_t(2)); })); t251389->push(f17977(180.0)); spread(t251389, off3_106167); Value{t251389}; });
}
return ({ Arr* t251394 = array(2); spread(t251394, bye_106171); spread(t251394, off3_106167); Value{t251394}; });
}
// sh4 154151
Value f18088(Value v_107159, Value k_107160) { 
return ({ const Value t254265 = v_107159; ({ const Value t254266[] = {Value(function(w18089, "", 1, {k_107160}, 2))}; invoke(t254265, NM(16), SITE(163401), t254266, uint32_t(1)); }); });
}
// remove 155641
Value w18233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107865 = c[0]; 
if (less(lengthOf(get(G.D8_5143, NM(100), SITE(165590)), SITE(165591)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t256470(({ const Value t256471[] = {id_107865}; call(G.keys3_5141, undefined, t256471, uint32_t(1)); })); t256470.next();) { Value k_107866 = t256470.now();
(void)({ const Value t256472 = global(NM(3860), SITE(165592)); ({ const Value t256473[] = {k_107866}; invoke(t256472, NM(3865), SITE(165593), t256473, uint32_t(1)); }); });
}
(void)({ Value t256477 = G.D8_5143; ({ const Value t256476 = ({ const Value t256474 = get(G.D8_5143, NM(100), SITE(165594)); ({ const Value t256475[] = {Value(function(w18234, "", 1, {id_107865}, 2))}; invoke(t256474, NM(70), SITE(165595), t256475, uint32_t(1)); }); }); set(t256477, NM(100), t256476, SITE(165596)); t256476; }); });
if (equal(get(G.D8_5143, NM(219), SITE(165597)), id_107865)) {
(void)({ Value t256479 = G.D8_5143; ({ const Value t256478 = get(element(get(G.D8_5143, NM(100), SITE(165598)), 0.0), NM(80), SITE(165599)); set(t256479, NM(219), t256478, SITE(165600)); t256478; }); });
}
return ({ const Value t256480 = self; invoke(t256480, NM(35), SITE(165601), nullptr, uint32_t(0)); });
}
// function 155940
Value w18276(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_107940 = c.fn->held_()[0];  Value inp_107970 = c[0]; 
Value k_107971 = get(get(inp_107970, NM(105), SITE(165982)), NM(152), SITE(165983)); double g_107972 = ((equal(element(k_107971, 0.0), TX(199)) && less(lengthOf(k_107971, SITE(165985)), Value(4.0), 0)) ? num(({ const Value t256850 = k_107971; ({ const Value t256851[] = {Value(1.0)}; invoke(t256850, NM(74), SITE(165984), t256851, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t256853 = ((g_107972 >= 0.0) ? ({ const Value t256852 = element(get(t_107940, NM(2052), SITE(165986)), g_107972); !t256852.none() ? t256852 : Value(1.0); }) : element(t_107940, k_107971)); set(inp_107970, NM(114), t256853, SITE(165987)); t256853; });
(void)({ const Value t256854 = Value(function(w18277, "", 0, {Value(g_107972), inp_107970, t_107940, k_107971, self}, 2)); set(inp_107970, NM(3883), t256854, SITE(165988)); t256854; });
return undefined;
}
// states 156710
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108138 = c[0]; Value a2_108139 = c[1]; 
if (({ Value t257309 = element(a2_108139, 0.0); !equal(t257309, get(self, NM(80), SITE(166433))); })) {
return undefined;
}
Value age2_108140 = ({ const Value t257310 = self; ({ const Value t257311[] = {element(a2_108139, 1.0)}; invoke(t257310, NM(1236), SITE(166434), t257311, uint32_t(1)); }); }); Value go4_108141 = ({ const Value t257312 = self; invoke(t257312, NM(174), SITE(166435), nullptr, uint32_t(0)); });
if (((equal(go4_108141, null) || less(go4_108141, Value(1.5), 0)) || !equal(element(a2_108139, 2.0), Value(0.0)))) {
for (Walk t257313(get(H7_108138, NM(200), SITE(166436))); t257313.next();) { Value b_108142 = t257313.now();
(void)({ const Value t257314 = get(get(self, NM(153), SITE(166437)), NM(2211), SITE(166438)); set(b_108142, NM(3908), t257314, SITE(166439)); t257314; });
}
}
if ((!less(age2_108140, Value(5.0), 0) || less(age2_108140, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108143 = 4.0; double n3_108144 = 0.0;
for (; ((({ double t257316 = n3_108144; less(Value(t257316), element(a2_108139, 3.0), 0); }) && (n3_108144 < 6.0)) && ({ double t257317 = (i_108143 + 13.0); less(Value(t257317), lengthOf(a2_108139, SITE(166440)), 2); })); (n3_108144 = (n3_108144 + 1.0)), (void)(i_108143 = (i_108143 + 13.0))) {
{
Value b_108145 = ({ const Value t257318 = self; ({ const Value t257319[] = {element(a2_108139, i_108143)}; invoke(t257318, NM(425), SITE(166441), t257319, uint32_t(1)); }); });
if (!truthy(({ Value t257321; t257321 = ({ const Value t257322 = b_108145; if (t257322.none()) goto L257320; get(t257322, NM(2038), SITE(166442)); }); L257320: t257321; }))) {
continue;
}
if (truthy(({ const Value t257324 = ({ const Value t257323 = get(b_108145, NM(1606), SITE(166443)); !truthy(t257323) ? t257323 : Value(equal(element(a2_108139, 2.0), Value(0.0))); }); !truthy(t257324) ? t257324 : Value(less(go4_108141, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t257325 = get(b_108145, NM(143), SITE(166444)); truthy(t257325) ? t257325 : Value(!equal(get(b_108145, NM(502), SITE(166445)), null)); }))) {
{
Value h4_108146 = get(b_108145, NM(2033), SITE(166446));
(void)({ const Value t257326 = b_108145; ({ const Value t257327[] = {age2_108140, ({ const Value t257328 = self; ({ const Value t257329[] = {a2_108139, Value(i_108143)}; invoke(t257328, NM(1137), SITE(166447), t257329, uint32_t(2)); }); })}; invoke(t257326, NM(304), SITE(166448), t257327, uint32_t(2)); }); });
(void)({ const Value t257330 = h4_108146; set(b_108145, NM(2033), t257330, SITE(166449)); t257330; });
}
} else {
(void)({ const Value t257331 = b_108145; ({ const Value t257332[] = {age2_108140, ({ const Value t257333 = self; ({ const Value t257334[] = {a2_108139, Value(i_108143)}; invoke(t257333, NM(1137), SITE(166450), t257334, uint32_t(2)); }); })}; invoke(t257331, NM(304), SITE(166451), t257332, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// soft01 157377
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value x_108379 = c[0]; 
(void)(x_108379 = ({ const Value t258097[] = {x_108379}; call(G.clamp4_264, undefined, t258097, uint32_t(1)); }));
return Value(({ double t258099 = ({ Value t258098 = x_108379; (num(t258098) * num(x_108379)); }); (t258099 * (3.0 - (2.0 * num(x_108379)))); }));
}
// step 157976
Value w18439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108703 = get(get(self, NM(549), SITE(167943)), NM(1392), SITE(167944)); Value L5_108704 = get(self, NM(2596), SITE(167945)); Value H7_108705 = ({ const Value t258898 = get(self, NM(60), SITE(167946)); invoke(t258898, NM(2528), SITE(167947), nullptr, uint32_t(0)); });
if (truthy(({ const Value t258901 = ({ const Value t258899 = get(self, NM(1891), SITE(167948)); !truthy(t258899) ? t258899 : Value(!truthy(H7_108705)); }); !truthy(t258901) ? t258901 : Value(!equal(({ const Value t258900 = get(self, NM(60), SITE(167949)); invoke(t258900, NM(1264), SITE(167950), nullptr, uint32_t(0)); }), TX(3025))); }))) {
(void)({ const Value t258902 = self; ({ const Value t258903[] = {Value(false)}; invoke(t258902, NM(2525), SITE(167951), t258903, uint32_t(1)); }); });
}
if ((!truthy(L5_108704) || !equal(({ Value t258905; t258905 = ({ const Value t258906 = H7_108705; if (t258906.none()) goto L258904; get(t258906, NM(2596), SITE(167952)); }); L258904: t258905; }), L5_108704))) {
return undefined;
}
if (truthy(({ const Value t258908 = get(L5_108704, NM(2291), SITE(167953)); !truthy(t258908) ? t258908 : Value(({ Value t258907 = get(self, NM(2237), SITE(167954)); !equal(t258907, get(L5_108704, NM(2291), SITE(167955))); })); }))) {
{
(void)({ const Value t258909 = get(L5_108704, NM(2291), SITE(167956)); set(self, NM(2237), t258909, SITE(167957)); t258909; });
if (truthy(get(L5_108704, NM(441), SITE(167958)))) {
(void)({ const Value t258910 = get(self, NM(60), SITE(167959)); ({ const Value t258911[] = {glue({get(L5_108704, NM(441), SITE(167960)), TX(67), (equal(get(L5_108704, NM(2291), SITE(167961)), TX(13)) ? TX(14285) : TX(14286)), TX(14287)}), TX(5299), Value(4500.0)}; invoke(t258910, NM(1173), SITE(167962), t258911, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t258915 = ({ const Value t258914 = ({ const bool t258913 = (!truthy(get(L5_108704, NM(2291), SITE(167963))) && equal(get(get(H7_108705, NM(219), SITE(167964)), NM(1912), SITE(167965)), TX(2396))); !t258913 ? Value(t258913) : ({ Value t258912 = get(L5_108704, NM(1850), SITE(167966)); element(t258912, get(L5_108704, NM(1283), SITE(167967))); }); }); !truthy(t258914) ? t258914 : Value(!truthy(get(L5_108704, NM(2097), SITE(167968)))); }); !truthy(t258915) ? t258915 : Value(less(get(H7_108705, NM(502), SITE(167969)), Value(4.0), 1)); }))) {
(void)({ const Value t258916 = get(self, NM(60), SITE(167970)); ({ const Value t258917[] = {glue({TX(5142), get(get(self, NM(549), SITE(167971)), NM(424), SITE(167972))}), TX(2), Value(900.0)}; invoke(t258916, NM(1173), SITE(167973), t258917, uint32_t(3)); }); });
}
}
(void)({ const Value t258918 = self; invoke(t258918, NM(1972), SITE(167974), nullptr, uint32_t(0)); });
Value s2_108706 = ({ const Value t258920 = listed({get(self, NM(1891), SITE(167975)), get(self, NM(1892), SITE(167976)), Value(!!truthy(n3_108703)), get(L5_108704, NM(2291), SITE(167977)), ({ const Value t258919 = get(self, NM(2424), SITE(167978)); invoke(t258919, NM(17), SITE(167979), nullptr, uint32_t(0)); })}); invoke(t258920, NM(17), SITE(167980), nullptr, uint32_t(0)); });
if (!equal(s2_108706, get(self, NM(653), SITE(167981)))) {
{
(void)({ const Value t258921 = s2_108706; set(self, NM(653), t258921, SITE(167982)); t258921; });
(void)({ const Value t258922 = self; invoke(t258922, NM(1820), SITE(167983), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// btn 158246
Value f18475(Value v_108799, Value t_108800, Value main_108801) { 
return glue({TX(14327), (truthy(main_108801) ? TX(14328) : TX(2)), TX(14329), v_108799, TX(5095), t_108800, TX(5147)});
}
// love 158511
Value w18497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259497 = ({ Value t259496 = G.LOVE_5304; element(t259496, ({ const Value t259495[] = {get(self, NM(1137), SITE(168741))}; call(G.bodyOf_127, undefined, t259495, uint32_t(1)); })); }); !t259497.none() ? t259497 : Value(0.5); });
}
// function 158825
Value w18516(const Call& c) { (void)c;     Value p_108923 = c[0]; 
return Value(less(get(p_108923, NM(4007), SITE(169054)), Value(1.0), 1));
}
// crashed 158831
Value w18518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_108925 = c[0]; 
Value p_108926 = get(self, NM(3014), SITE(169056)); Value n3_108927 = get(self, NM(219), SITE(169057));
if (truthy(get(n3_108927, NM(1070), SITE(169058)))) {
return undefined;
}
(void)({ const Value t259857 = get(self, NM(174), SITE(169059)); set(n3_108927, NM(1070), t259857, SITE(169060)); t259857; });
(void)({ const double t259858 = 0.0; set(self, NM(3982), Value(t259858), SITE(169061)); t259858; });
(void)({ const double t259859 = 0.0; set(p_108926, NM(1667), Value(t259859), SITE(169062)); t259859; });
(void)({ const bool t259860 = true; set(n3_108927, NM(4008), Value(t259860), SITE(169063)); t259860; });
if (less(kmh_108925, Value(22.0), 0)) {
{
(void)({ const Value t259861 = self; ({ const Value t259862[] = {Value(2.0), Value(0.3)}; invoke(t259861, NM(2334), SITE(169064), t259862, uint32_t(2)); }); });
(void)({ const Value t259863 = self; ({ const Value t259864[] = {Value(2.0), listed({TX(14405), TX(14408)}), made(SHAPE(2562), {Value(0.4), Value(true)})}; invoke(t259863, NM(3033), SITE(169065), t259864, uint32_t(3)); }); });
(void)({ const Value t259865 = self; ({ const Value t259866[] = {Value(0.8), Value(2.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(1.8)})}; invoke(t259865, NM(3995), SITE(169066), t259866, uint32_t(4)); }); });
(void)({ const Value t259867 = self; ({ const Value t259868[] = {Value(0.2)}; invoke(t259867, NM(3655), SITE(169067), t259868, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t259869 = p_108926; const Value t259871 = get(t259869, NM(3985), SITE(169068)); const double t259872 = (num(t259871) + 1.0); set(t259869, NM(3985), Value(t259872), SITE(169069)); t259872; });
(void)({ const Value t259873 = self; ({ const Value t259874[] = {Value(3.0), Value(0.12)}; invoke(t259873, NM(2334), SITE(169070), t259874, uint32_t(2)); }); });
for (Walk t259875(({ const Value t259876 = get(self, NM(1167), SITE(169071)); truthy(t259876) ? t259876 : Value(array()); })); t259875.next();) { Value v_108928 = t259875.now();
if (({ Value t259877 = get(v_108928, NM(428), SITE(169072)); less(t259877, add(get(self, NM(174), SITE(169073)), Value(0.15)), 1); })) {
(void)({ const Value t259878 = self; ({ const Value t259879[] = {v_108928, Value(0.12)}; invoke(t259878, NM(1122), SITE(169074), t259879, uint32_t(2)); }); });
}
}
(void)({ const double t259880 = 0.0; set(get(self, NM(723), SITE(169075)), NM(4012), Value(t259880), SITE(169076)); t259880; });
(void)({ const Value t259881 = self; ({ const Value t259882[] = {Value(3.0), listed({TX(1440), TX(1440), TX(14405)}), made(SHAPE(2568), {Value(1.0), Value((less(kmh_108925, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t259881, NM(3033), SITE(169077), t259882, uint32_t(3)); }); });
if (less(get(self, NM(3977), SITE(169078)), Value(0.2), 1)) {
{
(void)({ const Value t259883 = self; ({ const Value t259884[] = {Value(3.0), TX(14411), made(SHAPE(2569), {add(Value(1.3), ({ const Value t259885 = self; invoke(t259885, NM(1383), SITE(169079), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t259883, NM(1103), SITE(169080), t259884, uint32_t(3)); }); });
(void)({ const Value t259886 = self; ({ const Value t259887[] = {Value(0.8), Value(3.0), TX(14413), made(SHAPE(2563), {Value((4.2 + (2.0 * num(({ const Value t259888 = self; invoke(t259888, NM(1383), SITE(169081), nullptr, uint32_t(0)); })))))})}; invoke(t259886, NM(3995), SITE(169082), t259887, uint32_t(4)); }); });
}
}
(void)({ const double t259889 = 1.0; set(self, NM(2365), Value(t259889), SITE(169083)); t259889; });
(void)({ const bool t259890 = true; set(n3_108927, NM(1160), Value(t259890), SITE(169084)); t259890; });
(void)({ const double t259891 = 0.0; set(self, NM(3983), Value(t259891), SITE(169085)); t259891; });
(void)({ const double t259893 = (13.0 + (5.0 * num(({ const Value t259892 = self; invoke(t259892, NM(1383), SITE(169086), nullptr, uint32_t(0)); })))); set(self, NM(1567), Value(t259893), SITE(169087)); t259893; });
(void)({ const double t259894 = 0.0; set(self, NM(3981), Value(t259894), SITE(169088)); t259894; });
return undefined;
}
// sound 159304
static Sleeper g18582(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109134 = c[0]; 
if (!truthy(({ const Value t260697 = self; invoke(t260697, NM(4027), SITE(169865), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t260698 = self; invoke(t260698, NM(3767), SITE(169866), nullptr, uint32_t(0)); });
Value c2_109135 = get(self, NM(2204), SITE(169867)); Value p_109136 = get(v_109134, NM(124), SITE(169868)); Value t0_109137 = get(self, NM(174), SITE(169869)); Value buf2_109138 = (co_await Wait{({ const Value t260699 = self; ({ const Value t260700[] = {get(v_109134, NM(80), SITE(169870))}; invoke(t260699, NM(4045), SITE(169871), t260700, uint32_t(1)); }); })});
if (truthy(({ const Value t260705 = ({ const Value t260704 = ({ const Value t260702 = ({ const bool t260701 = (!truthy(buf2_109138) || !equal(c2_109135, get(self, NM(2204), SITE(169872)))); t260701 ? Value(t260701) : get(v_109134, NM(2359), SITE(169873)); }); truthy(t260702) ? t260702 : Value(((num(get(self, NM(174), SITE(169874))) - num(t0_109137)) > 1.3)); }); truthy(t260704) ? t260704 : Value(!truthy(({ const Value t260703 = self; invoke(t260703, NM(3991), SITE(169875), nullptr, uint32_t(0)); }))); }); truthy(t260705) ? t260705 : Value(!equal(get(c2_109135, NM(777), SITE(169876)), TX(14428))); }))) {
co_return undefined;
}
Value over25_109139 = ({ const Value t260708 = get(get(p_109136, NM(186), SITE(169877)), NM(425), SITE(169878)); !truthy(t260708) ? t260708 : ({ const Value t260706 = get(self, NM(1474), SITE(169879)); ({ const Value t260707[] = {Value(function(w18583, "", 1, {}, 2))}; invoke(t260706, NM(73), SITE(169880), t260707, uint32_t(1)); }); }); });
Value s2_109140 = ({ const Value t260709 = c2_109135; invoke(t260709, NM(4046), SITE(169881), nullptr, uint32_t(0)); }); Value f3_109141 = ({ const Value t260710 = c2_109135; invoke(t260710, NM(4042), SITE(169882), nullptr, uint32_t(0)); }); Value g_109142 = ({ const Value t260711 = c2_109135; invoke(t260711, NM(4041), SITE(169883), nullptr, uint32_t(0)); }); Value at19_109143 = add(get(c2_109135, NM(4023), SITE(169884)), Value(0.01));
(void)({ const Value t260712 = buf2_109138; set(s2_109140, NM(1781), t260712, SITE(169885)); t260712; });
(void)({ Value t260714 = get(s2_109140, NM(4047), SITE(169887)); ({ const Value t260713 = get(p_109136, NM(1715), SITE(169886)); set(t260714, NM(114), t260713, SITE(169888)); t260713; }); });
(void)({ const Value t260715 = TX(14426); set(f3_109141, NM(199), t260715, SITE(169889)); t260715; });
(void)({ Value t260718 = get(f3_109141, NM(4043), SITE(169894)); ({ const double t260717 = (truthy(get(get(p_109136, NM(186), SITE(169892)), NM(425), SITE(169893))) ? ({ double t260716 = (2600.0 * (1.0 - num(get(p_109136, NM(57), SITE(169890))))); (t260716 + (truthy(over25_109139) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109136, NM(57), SITE(169891)))), 1.5)) + 1700.0)); set(t260718, NM(114), Value(t260717), SITE(169895)); t260717; }); });
(void)({ const Value t260719 = get(g_109142, NM(870), SITE(169896)); ({ const Value t260720[] = {Value(0.0), at19_109143}; invoke(t260719, NM(4048), SITE(169897), t260720, uint32_t(2)); }); });
(void)({ const Value t260721 = get(g_109142, NM(870), SITE(169898)); ({ const Value t260722[] = {({ const Value t260723[] = {({ Value t260724 = get(p_109136, NM(1114), SITE(169899)); add(t260724, Value((truthy(over25_109139) ? 12.0 : 0.0))); })}; call(G.db_5315, undefined, t260723, uint32_t(1)); }), add(at19_109143, Value(0.008))}; invoke(t260721, NM(4049), SITE(169900), t260722, uint32_t(2)); }); });
(void)({ const Value t260725 = s2_109140; ({ const Value t260726[] = {f3_109141}; invoke(t260725, NM(4033), SITE(169901), t260726, uint32_t(1)); }); });
(void)({ const Value t260727 = f3_109141; ({ const Value t260728[] = {g_109142}; invoke(t260727, NM(4033), SITE(169902), t260728, uint32_t(1)); }); });
(void)({ const Value t260729 = s2_109140; set(v_109134, NM(1061), t260729, SITE(169903)); t260729; });
(void)({ const Value t260730 = g_109142; set(v_109134, NM(870), t260730, SITE(169904)); t260730; });
double len3_109144 = ({ Value t260731 = get(buf2_109138, NM(4050), SITE(169905)); (num(t260731) / num(get(p_109136, NM(1715), SITE(169906)))); }); double held6_109145 = Jmin(len3_109144, num(get(p_109136, NM(1123), SITE(169907))));
(void)({ const Value t260732 = add(get(self, NM(174), SITE(169908)), Value(held6_109145)); set(v_109134, NM(428), t260732, SITE(169909)); t260732; });
Value till2_109146 = add(at19_109143, Value(held6_109145));
Box* end2_109147 = box(g_109142);
if (truthy(({ const Value t260733 = get(c2_109135, NM(4051), SITE(169910)); !truthy(t260733) ? t260733 : Value((std::fabs(num(get(p_109136, NM(971), SITE(169911)))) > 0.05)); }))) {
{
(void)(end2_109147->v = ({ const Value t260734 = c2_109135; invoke(t260734, NM(4051), SITE(169912), nullptr, uint32_t(0)); }));
(void)({ Value t260736 = get(end2_109147->v, NM(971), SITE(169914)); ({ const Value t260735 = get(p_109136, NM(971), SITE(169913)); set(t260736, NM(114), t260735, SITE(169915)); t260735; }); });
(void)({ const Value t260737 = g_109142; ({ const Value t260738[] = {end2_109147->v}; invoke(t260737, NM(4033), SITE(169916), t260738, uint32_t(1)); }); });
}
}
(void)({ const Value t260739 = end2_109147->v; ({ const Value t260740[] = {(truthy(({ const Value t260742 = ({ const Value t260741 = get(v_109134, NM(51), SITE(169919)); !truthy(t260741) ? t260741 : Value(equal(get(buf2_109138, NM(4052), SITE(169920)), Value(1.0))); }); !truthy(t260742) ? t260742 : Value(less(get(get(p_109136, NM(186), SITE(169921)), NM(111), SITE(169922)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(169917)) : get(self, NM(450), SITE(169918)))}; invoke(t260739, NM(4033), SITE(169923), t260740, uint32_t(1)); }); });
(void)({ const Value t260743 = Value(function(w18584, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109147), 0), g_109142, f3_109141, s2_109140}, 2)); set(s2_109140, NM(4053), t260743, SITE(169924)); t260743; });
(void)({ const Value t260744 = s2_109140; ({ const Value t260745[] = {at19_109143}; invoke(t260744, NM(1139), SITE(169925), t260745, uint32_t(1)); }); });
if ((held6_109145 < (len3_109144 - 0.3))) {
{
(void)({ const Value t260746 = get(g_109142, NM(870), SITE(169926)); ({ const Value t260747[] = {Value(0.0), Value((num(till2_109146) - 1.8)), Value(0.5)}; invoke(t260746, NM(4025), SITE(169927), t260747, uint32_t(3)); }); });
(void)({ const Value t260748 = s2_109140; ({ const Value t260749[] = {add(till2_109146, Value(0.3))}; invoke(t260748, NM(1150), SITE(169928), t260749, uint32_t(1)); }); });
}
} else {
(void)({ const Value t260750 = get(g_109142, NM(870), SITE(169929)); ({ const Value t260751[] = {Value(0.0), Value((num(add(at19_109143, Value(len3_109144))) - 0.025)), Value(0.006)}; invoke(t260750, NM(4025), SITE(169930), t260751, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159489
Value w18614(const Call& c) { Globals& G = *now_; (void)c;     Value e_109217 = c[0]; 
return Value((({ Value t261065 = ({ const double t261062 = ({ Value t261060 = get(e_109217, NM(1743), SITE(170175)); (num(t261060) * double(less(get(e_109217, NM(140), SITE(170176)), Value(1000.0), 0))); }); truthy(t261062) ? Value(t261062) : ({ const Value t261061[] = {e_109217, TX(2213), TX(2074), TX(14432)}; call(G.at16_5322, undefined, t261061, uint32_t(4)); }); }); (num(t261065) * num(({ Value t261064 = ({ Value t261063 = get(e_109217, NM(576), SITE(170177)); add(t261063, get(e_109217, NM(426), SITE(170178))); }); add(t261064, Value((0.3 * num(get(e_109217, NM(607), SITE(170179)))))); }))); }) * 0.7));
}
// function 159518
Value w18642(const Call& c) { Globals& G = *now_; (void)c;     Value e_109245 = c[0]; 
return Value(({ double t261300 = ({ double t261298 = ({ Value t261295 = ({ Value t261293 = ({ const Value t261289[] = {e_109245, TX(11884)}; call(G.at16_5322, undefined, t261289, uint32_t(2)); }); add(t261293, Value(({ double t261292 = (truthy(get(e_109245, NM(1441), SITE(170291))) ? 1.0 : 0.0); (t261292 * num(({ const Value t261290 = e_109245; ({ const Value t261291[] = {TX(14436), TX(636), TX(1966)}; invoke(t261290, NM(81), SITE(170292), t261291, uint32_t(3)); }); }))); }))); }); (num(t261295) * num(({ Value t261294 = get(e_109245, NM(607), SITE(170293)); add(t261294, Value((0.6 * num(get(e_109245, NM(426), SITE(170294)))))); }))); }); (t261298 * num(({ const Value t261296 = e_109245; ({ const Value t261297[] = {Value(90.0), Value(262.0)}; invoke(t261296, NM(678), SITE(170295), t261297, uint32_t(2)); }); }))); }); (t261300 * num(({ const Value t261299[] = {get(e_109245, NM(490), SITE(170296)), Value(13.0), Value(18.0)}; call(G.up3_5320, undefined, t261299, uint32_t(3)); }))); }));
}
// function 159626
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109344 = c[0]; 
return Value(({ Value t262012 = ({ const Value t262009 = e_109344; ({ const Value t262010[] = {TX(14473), Value(1600.0)}; invoke(t262009, NM(2415), SITE(170621), t262010, uint32_t(2)); }); }); (num(t262012) * num(({ const Value t262011[] = {e_109344}; call(G.work_5325, undefined, t262011, uint32_t(1)); }))); }));
}
// function 159630
Value w18745(const Call& c) { Globals& G = *now_; (void)c;     Value e_109348 = c[0]; 
return Value((({ Value t262051 = ({ Value t262047 = ({ const Value t262043 = e_109348; ({ const Value t262044[] = {TX(492)}; invoke(t262043, NM(81), SITE(170637), t262044, uint32_t(1)); }); }); add(t262047, Value((0.4 * num(({ const Value t262045 = e_109348; ({ const Value t262046[] = {Value(500.0)}; invoke(t262045, NM(450), SITE(170638), t262046, uint32_t(1)); }); }))))); }); (num(t262051) * num(({ Value t262050 = ({ const Value t262048[] = {e_109348, Value(6.5), Value(9.2)}; call(G.hours_5323, undefined, t262048, uint32_t(3)); }); add(t262050, ({ const Value t262049[] = {e_109348, Value(18.0), Value(20.6)}; call(G.hours_5323, undefined, t262049, uint32_t(3)); })); }))); }) * 0.5));
}
// function 159639
Value w18754(const Call& c) { Globals& G = *now_; (void)c;     Value e_109357 = c[0]; 
return Value(({ double t262124 = ({ double t262123 = ({ double t262121 = (truthy(({ const Value t262118[] = {e_109357, TX(14437), TX(14476)}; call(G.at16_5322, undefined, t262118, uint32_t(3)); })) ? 0.0 : 1.0); (t262121 * num(({ const Value t262119 = e_109357; ({ const Value t262120[] = {Value(8.0), Value(16.0)}; invoke(t262119, NM(651), SITE(170667), t262120, uint32_t(2)); }); }))); }); (t262123 * (1.0 - num(({ const Value t262122[] = {get(e_109357, NM(578), SITE(170668)), Value(6.0), Value(9.0)}; call(G.up3_5320, undefined, t262122, uint32_t(3)); })))); }); (t262124 * ((equal(get(e_109357, NM(2120), SITE(170669)), Value(6.0)) || equal(get(e_109357, NM(2120), SITE(170670)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 159660
Value w18773(const Call& c) { (void)c;     Value e_109376 = c[0]; 
return Value((equal(get(e_109376, NM(673), SITE(170736)), TX(1992)) ? 0.8 : (equal(get(e_109376, NM(673), SITE(170735)), TX(2295)) ? 0.2 : 0.0)));
}
// function 159786
Value w18841(const Call& c) { (void)c;     Value e_109452 = c[0]; 
return Value((({ Value t262546 = ({ const Value t262542 = e_109452; ({ const Value t262543[] = {TX(600)}; invoke(t262542, NM(81), SITE(170871), t262543, uint32_t(1)); }); }); (num(t262546) * num(({ const Value t262544 = e_109452; ({ const Value t262545[] = {Value((-5.0)), Value(0.0)}; invoke(t262544, NM(651), SITE(170872), t262545, uint32_t(2)); }); }))); }) * 1.3));
}
// function 159855
Value w18906(const Call& c) { (void)c;     Value e_109517 = c[0]; 
return Value((({ Value t262986 = ({ Value t262983 = get(e_109517, NM(607), SITE(171120)); add(t262983, get(e_109517, NM(426), SITE(171121))); }); (num(t262986) * num(({ const Value t262984 = e_109517; ({ const Value t262985[] = {TX(3652), TX(34), TX(628)}; invoke(t262984, NM(81), SITE(171122), t262985, uint32_t(3)); }); }))); }) * 0.9));
}
// function 159898
Value w18951(const Call& c) { Globals& G = *now_; (void)c;     Value e_109562 = c[0]; 
return Value(({ double t263328 = ({ Value t263325 = ({ Value t263323 = get(e_109562, NM(607), SITE(171305)); add(t263323, Value((0.6 * num(get(e_109562, NM(426), SITE(171306)))))); }); (num(t263325) * num(({ const Value t263324[] = {get(e_109562, NM(490), SITE(171307)), Value(11.0), Value(17.0)}; call(G.up4_5342, undefined, t263324, uint32_t(3)); }))); }); (t263328 * num(({ const Value t263326 = e_109562; ({ const Value t263327[] = {TX(24), TX(2100), TX(179), TX(628), TX(492), TX(13074)}; invoke(t263326, NM(81), SITE(171308), t263327, uint32_t(6)); }); }))); }));
}
// function 159899
Value w18957(const Call& c) { (void)c;     Value e_109568 = c[0]; 
return ({ const Value t263358 = e_109568; ({ const Value t263359[] = {TX(646)}; invoke(t263358, NM(81), SITE(171327), t263359, uint32_t(1)); }); });
}
// start 161101
Value w19108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110118 = c[0]; 
bool own9_110119 = equal(get(p_110118, NM(2327), SITE(173284)), TX(650));

if (((!own9_110119 && less(get(p_110118, NM(4007), SITE(173285)), Value(2.0), 0)) && ({ Value t265472 = lengthOf(({ const Value t265470 = get(self, NM(1474), SITE(173286)); ({ const Value t265471[] = {Value(function(w19110, "", 1, {p_110118}, 2))}; invoke(t265470, NM(70), SITE(173287), t265471, uint32_t(1)); }); }), SITE(173288)); less(t265472, Value((truthy(f19109(p_110118)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110121 = made(SHAPE(2633), {get(p_110118, NM(152), SITE(173289)), p_110118, get(self, NM(174), SITE(173290)), ({ Value t265475 = get(self, NM(174), SITE(173291)); add(t265475, Value(({ Value t265474 = get(({ Value t265473 = get(self, NM(3976), SITE(173292)); element(t265473, get(p_110118, NM(152), SITE(173293))); }), NM(103), SITE(173294)); (num(t265474) / num(get(p_110118, NM(1715), SITE(173295)))); }))); })});
(void)({ const Value t265476 = get(self, NM(1474), SITE(173296)); ({ const Value t265477[] = {v_110121}; invoke(t265476, NM(2), SITE(173297), t265477, uint32_t(1)); }); });
(void)({ Value t265479; t265479 = ({ const Value t265480 = self; const Value t265481 = get(t265480, NM(2088), SITE(173298)); if (t265481.none()) goto L265478; ({ const Value t265482[] = {made(SHAPE(2634), {get(self, NM(174), SITE(173299)), get(p_110118, NM(152), SITE(173300)), get(p_110118, NM(1114), SITE(173301)), get(p_110118, NM(2327), SITE(173302)), get(p_110118, NM(57), SITE(173303)), get(self, NM(1991), SITE(173304)), get(self, NM(450), SITE(173305)), Value(!!truthy(get(p_110118, NM(81), SITE(173306))))})}; call(t265481, t265480, t265482, uint32_t(1)); }); }); L265478: t265479; });
(void)({ const Value t265483 = self; ({ const Value t265484[] = {v_110121}; invoke(t265483, NM(2344), SITE(173307), t265484, uint32_t(1)); }); });
return v_110121;
}
// function 161144
Value w19115(const Call& c) { (void)c;      
return null;
}
// function 162114
Value w19234(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t267016 = listOf(c[0]); Value q2_110600 = element(t267016, 0.0); Value n3_110601 = element(t267016, 1.0); 
return listed({q2_110600, (truthy(element(q2_110600, 4.0)) ? ({ const Value t267017 = self; invoke(t267017, NM(1383), SITE(174721), nullptr, uint32_t(0)); }) : add(n3_110601, Value((num(({ const Value t267018 = self; invoke(t267018, NM(1383), SITE(174722), nullptr, uint32_t(0)); })) * 0.15))))});
}
// put7 163866
Value f19424(Value col_111476, Value f__111477, Value heads2_111467) { 
Value l_111478 = ({ const Value t269789 = heads2_111467; ({ const Value t269790[] = {col_111476}; invoke(t269789, NM(75), SITE(177052), t269790, uint32_t(1)); }); });
if (!truthy(l_111478)) {
(void)({ const Value t269791 = heads2_111467; ({ const Value t269792[] = {col_111476, (l_111478 = Value(array()))}; invoke(t269791, NM(76), SITE(177053), t269792, uint32_t(2)); }); });
}
(void)({ const Value t269793 = l_111478; ({ const Value t269794[] = {f__111477}; invoke(t269793, NM(2), SITE(177054), t269794, uint32_t(1)); }); });
return undefined;
}
// tone3 164167
Value f19463(Value q2_111742, Value I2_111739, Value L5_111736) { Globals& G = *now_; 
Value v_111743 = ({ const Value t270196 = I2_111739; ({ const Value t270197[] = {q2_111742}; invoke(t270196, NM(75), SITE(177369), t270197, uint32_t(1)); }); });
if (!truthy(v_111743)) {
(void)({ const Value t270198 = I2_111739; ({ const Value t270199[] = {q2_111742, (v_111743 = ({ const Value t270200[] = {({ const Value t270201[] = {({ const Value t270202 = L5_111736; ({ const Value t270203[] = {({ const Value t270204[] = {q2_111742}; call(G.hex5_2553, undefined, t270204, uint32_t(1)); })}; invoke(t270202, NM(193), SITE(177370), t270203, uint32_t(1)); }); }), get(L5_111736, NM(104), SITE(177371)), Value((0.3 * num(get(L5_111736, NM(65), SITE(177372)))))}; call(G.mixc3_2555, undefined, t270201, uint32_t(3)); })}; call(G.css2_2554, undefined, t270200, uint32_t(1)); }))}; invoke(t270198, NM(76), SITE(177373), t270199, uint32_t(2)); }); });
}
return v_111743;
}
Value w19463(const Call& c) { (void)c; const Value I2_111739 = c.fn->held_()[0]; const Value L5_111736 = c.fn->held_()[1]; return Value(f19463(c[0], I2_111739, L5_111736)); }
// pools 164370
Value w19490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_111894 = c[0]; Value k_111895 = c[1]; 
(void)({ const Value t270478 = element(element(ys_111894, 0.0), 0.0); set(self, NM(57), t270478, SITE(177609)); t270478; });
(void)({ const Value t270479 = element(element(ys_111894, 1.0), 0.0); set(self, NM(450), t270479, SITE(177610)); t270479; });
const Value t270480 = get(self, NM(1195), SITE(177611)); needObject(t270480); Value c2_111896 = get(t270480, NM(186), SITE(177612)); Value lit8_111897 = get(t270480, NM(66), SITE(177613));
if (less(lit8_111897, Value(0.04), 0)) {
return undefined;
}
Value shut3_111898 = ({ Value t270482; t270482 = ({ const Value t270483 = get(get(self, NM(1195), SITE(177614)), NM(1902), SITE(177615)); if (t270483.none()) goto L270481; get(t270483, NM(565), SITE(177616)); }); L270481: t270482; });
if (truthy(shut3_111898)) {
{
for (Walk t270484(({ const Value t270486 = get(self, NM(1931), SITE(177617)); truthy(t270486) ? t270486 : Value(array()); })); t270484.next();) { const Value t270485 = listOf(t270484.now()); Value x_111899 = element(t270485, 0.0); Value e_111900 = element(t270485, 2.0);
if (truthy(({ Value t270488; t270488 = ({ const Value t270489 = get(e_111900, NM(147), SITE(177618)); if (t270489.none()) goto L270487; get(t270489, NM(228), SITE(177619)); }); L270487: t270488; }))) {
for (Walk t270490(ys_111894); t270490.next();) { const Value t270491 = listOf(t270490.now()); Value y_111901 = element(t270491, 0.0); Value r4_111902 = element(t270491, 1.0);
{
(void)({ double t270492 = ((num(r4_111902) * 0.9) * num(k_111895)); double t270493 = (0.9 * num(k_111895)); f2028(c2_111896, x_111899, y_111901, Value(t270492), Value(t270493), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t270494 = add(y_111901, Value((0.32 * num(k_111895)))); double t270495 = (1.5 * num(k_111895)); double t270496 = (0.13 * num(k_111895)); f2028(c2_111896, x_111899, t270494, Value(t270495), Value(t270496), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t270497(({ const Value t270499 = get(self, NM(1931), SITE(177620)); truthy(t270499) ? t270499 : Value(array()); })); t270497.next();) { const Value t270498 = listOf(t270497.now()); Value x_111903 = element(t270498, 0.0);
for (Walk t270500(ys_111894); t270500.next();) { const Value t270501 = listOf(t270500.now()); Value y_111904 = element(t270501, 0.0); Value r4_111905 = element(t270501, 1.0);
(void)({ double t270502 = (num(r4_111905) * num(k_111895)); double t270503 = (0.85 * num(k_111895)); Value t270504 = G.LAMP9_5413; f2028(c2_111896, x_111903, y_111904, Value(t270502), Value(t270503), t270504, Value((0.27 * num(lit8_111897)))); });
}
}
return undefined;
}
// function 164919
Value w19535(const Call& c) { (void)c;   const Value q2_112059 = c.fn->held_()[0]; const Value x_112061 = c.fn->held_()[1];  Value b2_112064 = c[0]; 
return Value(less(Value(({ Value t270798 = get(b2_112064, NM(549), SITE(177913)); (num(t270798) - num(get(q2_112059, NM(486), SITE(177914)))); })), x_112061, 1));
}
// rival 165718
Value w19595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112373 = c[0]; Value n3_112374 = c[1]; 
Value k_112375 = ({ const Value t271802[] = {get(f3_112373, NM(495), SITE(178945))}; call(G.bodyOf_127, undefined, t271802, uint32_t(1)); }); Value A3_112376 = ({ const Value t271803 = element(G.ART2_708, k_112375); truthy(t271803) ? t271803 : element(G.ART2_708, 21.0); });
Value coat3_112377 = ({ const Value t271806 = get(f3_112373, NM(1223), SITE(178946)); truthy(t271806) ? t271806 : ({ const Value t271804[] = {k_112375, ({ double t271805 = (num(n3_112374) * 3.0); add(Value(t271805), get(f3_112373, NM(495), SITE(178947))); })}; call(G.other_387, undefined, t271804, uint32_t(2)); }); });
return made(SHAPE(2704), {Value(true), k_112375, add(Value(G.IDS_5493), n3_112374), Value(1.0), Value(true), get(f3_112373, NM(91), SITE(178948)), coat3_112377, get(coat3_112377, NM(186), SITE(178949)), lengthOf(A3_112376, SITE(178950)), Value(0.0), Value(0.0), get(f3_112373, NM(103), SITE(178951)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t271810 = ({ Value t271808; t271808 = ({ const Value t271809 = element(G.CAN_1626, k_112375); if (t271809.none()) goto L271807; element(t271809, 0.0); }); L271807: t271808; }); truthy(t271810) ? t271810 : Value(150.0); }), Value((num(({ const Value t271814 = ({ Value t271812; t271812 = ({ const Value t271813 = element(G.CAN_1626, k_112375); if (t271813.none()) goto L271811; element(t271813, 1.0); }); L271811: t271812; }); truthy(t271814) ? t271814 : Value(220.0); })) / 3.6)), Value(true)});
}
// step 165723
Value w19596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_112378 = c[0]; Value st6_112379 = c[1]; 
Value T6_112380 = get(self, NM(790), SITE(178952)); Value w_112381 = get(T6_112380, NM(4), SITE(178953)); Value N8_112382 = get(H7_112378, NM(219), SITE(178954)); Value dt_112383 = ({ const Value t271815[] = {Value(({ Value t271817 = get(st6_112379, NM(502), SITE(178955)); (num(t271817) - num(({ const Value t271816 = get(T6_112380, NM(502), SITE(178956)); !t271816.none() ? t271816 : get(st6_112379, NM(502), SITE(178957)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t271815, uint32_t(3)); }); Value l_112384 = get(self, NM(117), SITE(178958));
(void)({ const Value t271818 = get(st6_112379, NM(502), SITE(178959)); set(T6_112380, NM(502), t271818, SITE(178960)); t271818; });
(void)({ const Value t271819 = get(st6_112379, NM(103), SITE(178961)); set(T6_112380, NM(103), t271819, SITE(178962)); t271819; });
(void)({ const Value t271821 = ({ const Value t271820 = get(st6_112379, NM(296), SITE(178963)); set(T6_112380, NM(429), t271820, SITE(178964)); t271820; }); set(T6_112380, NM(296), t271821, SITE(178965)); t271821; });
(void)({ const Value t271823 = ({ const Value t271822 = get(st6_112379, NM(702), SITE(178966)); !t271822.none() ? t271822 : Value(0.0); }); set(T6_112380, NM(702), t271823, SITE(178967)); t271823; });
(void)({ const Value t271825 = ({ const Value t271824 = get(st6_112379, NM(85), SITE(178968)); truthy(t271824) ? t271824 : Value(4.6); }); set(T6_112380, NM(85), t271825, SITE(178969)); t271825; });
(void)({ const Value t271826 = get(st6_112379, NM(83), SITE(178970)); set(T6_112380, NM(83), t271826, SITE(178971)); t271826; });
(void)({ const bool t271827 = equal(get(st6_112379, NM(83), SITE(178972)), Value(15.0)); set(T6_112380, NM(834), Value(t271827), SITE(178973)); t271827; });
(void)({ const bool t271828 = !!truthy(get(st6_112379, NM(442), SITE(178974))); set(T6_112380, NM(3080), Value(t271828), SITE(178975)); t271828; });
(void)({ const double t271830 = Jmax(0.0, num(({ const Value t271829 = get(st6_112379, NM(224), SITE(178976)); truthy(t271829) ? t271829 : Value(0.0); }))); set(T6_112380, NM(224), Value(t271830), SITE(178977)); t271830; });
(void)({ const Value t271831 = dt_112383; set(T6_112380, NM(3009), t271831, SITE(178978)); t271831; });
(void)({ const Value t271832 = Value(array()); set(T6_112380, NM(2984), t271832, SITE(178979)); t271832; });
Value q2_112385 = ({ const Value t271835 = ({ const Value t271833 = w_112381; ({ const Value t271834[] = {get(st6_112379, NM(103), SITE(178980))}; invoke(t271833, NM(497), SITE(178981), t271834, uint32_t(1)); }); }); set(T6_112380, NM(732), t271835, SITE(178982)); t271835; });
(void)({ const Value t271837 = ({ const Value t271836[] = {q2_112385, Value(1.0)}; call(G.lanesOf_300, undefined, t271836, uint32_t(2)); }); set(T6_112380, NM(1509), t271837, SITE(178983)); t271837; });
(void)({ const bool t271838 = true; set(get(T6_112380, NM(1512), SITE(178984)), NM(220), Value(t271838), SITE(178985)); t271838; });
(void)({ const Value t271839 = null; set(get(T6_112380, NM(1512), SITE(178986)), NM(152), t271839, SITE(178987)); t271839; });
if (!equal(get(T6_112380, NM(117), SITE(178988)), l_112384)) {
(void)({ const Value t271840 = l_112384; set(T6_112380, NM(117), t271840, SITE(178989)); t271840; });
}
(void)({ const double t271841 = 0.0; set(l_112384, NM(82), Value(t271841), SITE(178990)); t271841; });
for (Walk t271842(get(N8_112382, NM(827), SITE(178991))); t271842.next();) { Value o_112386 = t271842.now();
{
(void)({ const double t271844 = ({ Value t271843 = get(o_112386, NM(8), SITE(178992)); (num(t271843) / G.LANE_288); }); set(o_112386, NM(81), Value(t271844), SITE(178993)); t271844; });
(void)({ const Value t271847 = ({ Value t271846 = ({ const Value t271845 = get(o_112386, NM(374), SITE(178994)); truthy(t271845) ? t271845 : Value(0.0); }); add(t271846, Value((num(get(o_112386, NM(296), SITE(178995))) * num(dt_112383)))); }); set(o_112386, NM(374), t271847, SITE(178996)); t271847; });
(void)({ const Value t271848 = l_112384; ({ const Value t271849[] = {o_112386}; invoke(t271848, NM(2), SITE(178997), t271849, uint32_t(1)); }); });
}
}
{ double i_112387 = 0.0; double n3_112388 = 0.0;
for (; ({ double t271851 = i_112387; less(Value(t271851), lengthOf(get(N8_112382, NM(1558), SITE(178998)), SITE(178999)), 0); }); (i_112387 = (i_112387 + 1.0))) {
{
Value f3_112389 = ({ Value t271852 = get(N8_112382, NM(1558), SITE(179000)); element(t271852, i_112387); });
if (truthy(get(f3_112389, NM(1062), SITE(179001)))) {
continue;
}
Value o_112390 = ({ const Value t271854 = get(self, NM(1508), SITE(179002)); const Value t271855 = Value(n3_112388); Value t271853 = element(t271854, t271855); if (!truthy(t271853)) { t271853 = ({ const Value t271856 = self; ({ const Value t271857[] = {f3_112389, Value(n3_112388)}; invoke(t271856, NM(1913), SITE(179003), t271857, uint32_t(2)); }); }); put(t271854, t271855, t271853); } t271853; });
(n3_112388 = (n3_112388 + 1.0));
(void)({ const Value t271862 = (less(dt_112383, Value(0.0), 1) ? ({ Value t271861 = get(o_112390, NM(60), SITE(179004)); add(t271861, Value(({ double t271860 = ({ double t271859 = (({ Value t271858 = get(f3_112389, NM(296), SITE(179005)); (num(t271858) - num(get(o_112390, NM(296), SITE(179006)))); }) / num(dt_112383)); (t271859 - num(get(o_112390, NM(60), SITE(179007)))); }); (t271860 * Jmin(1.0, (num(dt_112383) * 8.0))); }))); }) : get(o_112390, NM(60), SITE(179008))); set(o_112390, NM(60), t271862, SITE(179009)); t271862; });
(void)({ const Value t271863 = get(f3_112389, NM(103), SITE(179010)); set(o_112390, NM(103), t271863, SITE(179011)); t271863; });
(void)({ const Value t271864 = get(f3_112389, NM(296), SITE(179012)); set(o_112390, NM(296), t271864, SITE(179013)); t271864; });
(void)({ const double t271866 = ({ Value t271865 = get(f3_112389, NM(8), SITE(179014)); (num(t271865) / G.LANE_288); }); set(o_112390, NM(81), Value(t271866), SITE(179015)); t271866; });
(void)({ const Value t271868 = ({ const Value t271867 = get(f3_112389, NM(392), SITE(179016)); truthy(t271867) ? t271867 : Value(0.0); }); set(o_112390, NM(392), t271868, SITE(179017)); t271868; });
(void)({ const Value t271869 = o_112390; const Value t271871 = get(t271869, NM(374), SITE(179018)); const Value t271872 = add(t271871, Value((num(get(f3_112389, NM(296), SITE(179019))) * num(dt_112383)))); set(t271869, NM(374), t271872, SITE(179020)); t271872; });
(void)({ const Value t271873 = get(f3_112389, NM(2033), SITE(179021)); set(o_112390, NM(2033), t271873, SITE(179022)); t271873; });
(void)({ const Value t271874 = get(f3_112389, NM(143), SITE(179023)); set(o_112390, NM(2359), t271874, SITE(179024)); t271874; });
(void)({ const Value t271875 = l_112384; ({ const Value t271876[] = {o_112390}; invoke(t271875, NM(2), SITE(179025), t271876, uint32_t(1)); }); });
}
} }
{
Value z_112391 = add(Value(30.0), ({ const Value t271877[] = {q2_112385, get(T6_112380, NM(143), SITE(179026))}; call(G.oursAt_297, undefined, t271877, uint32_t(2)); })); double edge7_112392 = (({ double t271882 = (num(({ const Value t271878 = T6_112380; ({ const Value t271879[] = {q2_112385}; invoke(t271878, NM(2990), SITE(179027), t271879, uint32_t(1)); }); })) - num(z_112391)); Jmax(t271882, (num(z_112391) - num(({ const Value t271880 = T6_112380; ({ const Value t271881[] = {q2_112385}; invoke(t271880, NM(2991), SITE(179028), t271881, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t271886 = get(T6_112380, NM(1049), SITE(179031)); ({ const Value t271885 = (truthy(({ const bool t271884 = (std::fabs(num(get(st6_112379, NM(296), SITE(179029)))) < 2.0); t271884 ? Value(t271884) : get(st6_112379, NM(442), SITE(179030)); })) ? Value(0.0) : ({ const Value t271883[] = {Value(edge7_112392), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t271883, uint32_t(3)); })); set(t271886, NM(1407), t271885, SITE(179032)); t271885; }); });
}
(void)({ const Value t271887 = get(T6_112380, NM(845), SITE(179033)); ({ const Value t271888[] = {st6_112379}; invoke(t271887, NM(2182), SITE(179034), t271888, uint32_t(1)); }); });
return T6_112380;
}
// function 165923
Value w19610(const Call& c) { (void)c;   const Value tour2_112449 = c.fn->held_()[0];  Value k_112450 = c[0]; Value v_112451 = c[1]; 
return ({ const Value t272055 = get(tour2_112449, NM(3849), SITE(179188)); ({ const Value t272056[] = {k_112450, v_112451}; invoke(t272055, NM(2527), SITE(179189), t272056, uint32_t(2)); }); });
}
// arrow 167261
Value w19730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112911 = c[0]; Value w_112912 = c[1]; Value y_112913 = c[2]; 
if (!truthy(get(self, NM(203), SITE(181359)))) {
return undefined;
}
Value D11_112914 = get(self, NM(1098), SITE(181360)); Value f3_112915 = get(self, NM(710), SITE(181361)); Value on14_112916 = ({ const Value t274077 = ({ const Value t274076 = get(D11_112914, NM(639), SITE(181362)); !truthy(t274076) ? t274076 : Value(!truthy(get(D11_112914, NM(664), SITE(181363)))); }); !truthy(t274077) ? t274077 : get(f3_112915, NM(779), SITE(181364)); });
(void)({ const Value t274082 = ({ Value t274081 = ({ const Value t274078 = get(self, NM(4223), SITE(181365)); truthy(t274078) ? t274078 : Value(0.0); }); add(t274081, Value((({ double t274080 = (truthy(on14_112916) ? 1.0 : 0.0); (t274080 - num(({ const Value t274079 = get(self, NM(4223), SITE(181366)); truthy(t274079) ? t274079 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4223), t274082, SITE(181367)); t274082; });
if (less(get(self, NM(4223), SITE(181368)), Value(0.03), 0)) {
return undefined;
}
bool lit8_112917 = (Jmod((num(get(self, NM(502), SITE(181369))) * 1.45), 1.0) < 0.55); double X_112918 = Jround((num(w_112912) / 2.0)); double Y_112919 = Jround(num(y_112913));
(void)({ const Value t274083 = x_112911; invoke(t274083, NM(35), SITE(181370), nullptr, uint32_t(0)); });
(void)({ const double t274084 = (num(get(self, NM(4223), SITE(181371))) * 0.6); set(x_112911, NM(30), Value(t274084), SITE(181372)); t274084; });
(void)({ const Value t274085 = TX(14704); set(x_112911, NM(27), t274085, SITE(181373)); t274085; });
(void)({ const Value t274086 = x_112911; invoke(t274086, NM(119), SITE(181374), nullptr, uint32_t(0)); });
(void)({ const Value t274087 = x_112911; ({ const Value t274088[] = {Value((X_112918 + 4.0)), Value(Y_112919), Value(14.0), Value(0.0), Value(7.0)}; invoke(t274087, NM(275), SITE(181375), t274088, uint32_t(5)); }); });
(void)({ const Value t274089 = x_112911; invoke(t274089, NM(204), SITE(181376), nullptr, uint32_t(0)); });
(void)({ const double t274090 = (num(get(self, NM(4223), SITE(181377))) * (lit8_112917 ? 1.0 : 0.25)); set(x_112911, NM(30), Value(t274090), SITE(181378)); t274090; });
(void)({ const Value t274091 = TX(14705); set(x_112911, NM(27), t274091, SITE(181379)); t274091; });
(void)({ const Value t274092 = x_112911; invoke(t274092, NM(119), SITE(181380), nullptr, uint32_t(0)); });
(void)({ const Value t274093 = x_112911; ({ const Value t274094[] = {Value((X_112918 + 13.0)), Value(Y_112919)}; invoke(t274093, NM(326), SITE(181381), t274094, uint32_t(2)); }); });
(void)({ const Value t274095 = x_112911; ({ const Value t274096[] = {Value((X_112918 + 4.0)), Value((Y_112919 - 7.0))}; invoke(t274095, NM(276), SITE(181382), t274096, uint32_t(2)); }); });
(void)({ const Value t274097 = x_112911; ({ const Value t274098[] = {Value((X_112918 + 4.0)), Value((Y_112919 - 3.0))}; invoke(t274097, NM(276), SITE(181383), t274098, uint32_t(2)); }); });
(void)({ const Value t274099 = x_112911; ({ const Value t274100[] = {Value((X_112918 - 5.0)), Value((Y_112919 - 3.0))}; invoke(t274099, NM(276), SITE(181384), t274100, uint32_t(2)); }); });
(void)({ const Value t274101 = x_112911; ({ const Value t274102[] = {Value((X_112918 - 5.0)), Value((Y_112919 + 3.0))}; invoke(t274101, NM(276), SITE(181385), t274102, uint32_t(2)); }); });
(void)({ const Value t274103 = x_112911; ({ const Value t274104[] = {Value((X_112918 + 4.0)), Value((Y_112919 + 3.0))}; invoke(t274103, NM(276), SITE(181386), t274104, uint32_t(2)); }); });
(void)({ const Value t274105 = x_112911; ({ const Value t274106[] = {Value((X_112918 + 4.0)), Value((Y_112919 + 7.0))}; invoke(t274105, NM(276), SITE(181387), t274106, uint32_t(2)); }); });
(void)({ const Value t274107 = x_112911; invoke(t274107, NM(277), SITE(181388), nullptr, uint32_t(0)); });
(void)({ const Value t274108 = x_112911; invoke(t274108, NM(204), SITE(181389), nullptr, uint32_t(0)); });
(void)({ const Value t274109 = x_112911; invoke(t274109, NM(40), SITE(181390), nullptr, uint32_t(0)); });
return undefined;
}
// X 167552
Value w19755(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113131 = c.fn->held_()[0]; const double half6_113136 = num(c.fn->held_()[1]); const Value k_113133 = c.fn->held_()[2];  Value m4_113141 = c[0]; 
return add(px3_113131, Value((({ Value t275177 = add(Value(half6_113136), m4_113141); (num(t275177) - num(get(self, NM(1911), SITE(182818)))); }) * num(k_113133))));
}
// constructor 168090
Value w19816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_113339 = c[0]; 
Value b_113340 = ({ const Value t275460 = (instanceOf(bytes_113339, global(NM(77), SITE(183026))) ? bytes_113339 : ({ const Value t275459[] = {bytes_113339}; construct(global(NM(77), SITE(183025)), t275459, uint32_t(1)); })); set(self, NM(129), t275460, SITE(183027)); t275460; }); Value Q6_113342 = Value(array()); Value dc_113343 = Value(array()); Value ac_113344 = Value(array());
(void)({ const double t275462 = ({ const double t275461 = 0.0; set(self, NM(140), Value(t275461), SITE(183028)); t275461; }); set(self, NM(4), Value(t275462), SITE(183029)); t275462; });
(void)({ const Value t275463 = Value(array()); set(self, NM(1945), t275463, SITE(183030)); t275463; });
(void)({ const double t275464 = 0.0; set(self, NM(1494), Value(t275464), SITE(183031)); t275464; });
(void)({ const double t275465 = 0.0; set(self, NM(49), Value(t275465), SITE(183032)); t275465; });
double p_113345 = 2.0; bool there2_113346 = false;
if (!(f19817(0.0, b_113340) == 65496.0)) {
throw Thrown{({ const Value t275466[] = {TX(14763)}; construct(global(NM(1611), SITE(183033)), t275466, uint32_t(1)); })};
}
while (!there2_113346) {
{
if ((({ double t275467 = (p_113345 + 4.0); less(Value(t275467), lengthOf(b_113340, SITE(183034)), 1); }) || !equal(element(b_113340, p_113345), Value(255.0)))) {
throw Thrown{({ const Value t275468[] = {TX(14764)}; construct(global(NM(1611), SITE(183035)), t275468, uint32_t(1)); })};
}
Value m3_113351 = element(b_113340, (p_113345 + 1.0)); double end2_113352 = ({ double t275469 = (p_113345 + 2.0); (t275469 + f19817((p_113345 + 2.0), b_113340)); });
Box* i_113353 = box(Value((p_113345 + 4.0)));
if (equal(m3_113351, Value(219.0))) {
while (less(i_113353->v, Value(end2_113352), 0)) {
{
double wide4_113354 = double(i32(num(element(b_113340, i_113353->v))) >> (u32(4.0) & 31)); double id_113355 = double(i32(num(element(b_113340, i_113353->v))) & i32(15.0)); Value t_113356 = ({ const Value t275470[] = {Value(64.0)}; construct(global(NM(205), SITE(183036)), t275470, uint32_t(1)); });
(i_113353->v = Value((num(i_113353->v) + 1.0)));
{ double k_113357 = 0.0;
for (; (k_113357 < 64.0); (k_113357 = (k_113357 + 1.0))) {
{
Value z_113358 = ({ Value t275472 = G.ZIG_5559; element(t275472, k_113357); }); Value v_113359 = (truthy(wide4_113354) ? Value(f19817(num(i_113353->v), b_113340)) : element(b_113340, i_113353->v));
(void)(i_113353->v = add(i_113353->v, Value((truthy(wide4_113354) ? 2.0 : 1.0))));
(void)({ const double t275476 = (({ double t275475 = (num(v_113359) * num(({ Value t275473 = G.AAN_5560; element(t275473, double(i32(num(z_113358)) >> (u32(3.0) & 31))); }))); (t275475 * num(({ Value t275474 = G.AAN_5560; element(t275474, double(i32(num(z_113358)) & i32(7.0))); }))); }) / 8.0); put(t_113356, z_113358, Value(t275476)); t275476; });
}
} }
(void)({ const Value t275477 = t_113356; put(Q6_113342, Value(id_113355), t275477); t275477; });
}
}
} else {
if (equal(m3_113351, Value(196.0))) {
while (less(i_113353->v, Value(end2_113352), 0)) {
{
double kind3_113360 = double(i32(num(element(b_113340, i_113353->v))) >> (u32(4.0) & 31)); double id_113361 = double(i32(num(element(b_113340, i_113353->v))) & i32(15.0)); Value counts_113362 = Value(array()); Value vals_113363 = Value(array());
(i_113353->v = Value((num(i_113353->v) + 1.0)));
Value n3_113364 = Value(0.0);
{ double k_113365 = 0.0;
for (; (k_113365 < 16.0); (k_113365 = (k_113365 + 1.0))) {
{
(void)({ const Value t275479 = counts_113362; ({ const Value t275480[] = {element(b_113340, i_113353->v)}; invoke(t275479, NM(2), SITE(183037), t275480, uint32_t(1)); }); });
(void)(n3_113364 = ({ Value t275481 = n3_113364; add(t275481, element(b_113340, i_113353->v)); }));
(i_113353->v = Value((num(i_113353->v) + 1.0)));
}
} }
{ double k_113366 = 0.0;
for (; ({ double t275483 = k_113366; less(Value(t275483), n3_113364, 0); }); (k_113366 = (k_113366 + 1.0))) {
{
(void)({ const Value t275484 = vals_113363; ({ const Value t275485[] = {element(b_113340, i_113353->v)}; invoke(t275484, NM(2), SITE(183038), t275485, uint32_t(1)); }); });
(i_113353->v = Value((num(i_113353->v) + 1.0)));
}
} }
(void)({ const Value t275486 = f5522(counts_113362, vals_113363); put((truthy(kind3_113360) ? ac_113344 : dc_113343), Value(id_113361), t275486); t275486; });
}
}
} else {
if ((equal(m3_113351, Value(192.0)) || equal(m3_113351, Value(193.0)))) {
{
(void)({ const double t275487 = f19817(num(add(i_113353->v, Value(1.0))), b_113340); set(self, NM(140), Value(t275487), SITE(183039)); t275487; });
(void)({ const double t275488 = f19817(num(add(i_113353->v, Value(3.0))), b_113340); set(self, NM(4), Value(t275488), SITE(183040)); t275488; });
{ double k_113367 = 0.0;
for (; ({ double t275490 = k_113367; less(Value(t275490), element(b_113340, add(i_113353->v, Value(5.0))), 0); }); (k_113367 = (k_113367 + 1.0))) {
{
double a2_113368 = num(({ Value t275491 = add(i_113353->v, Value(6.0)); add(t275491, Value((k_113367 * 3.0))); }));
(void)({ const Value t275492 = get(self, NM(1945), SITE(183041)); ({ const Value t275493[] = {made(SHAPE(2764), {element(b_113340, a2_113368), Value(double(i32(num(element(b_113340, (a2_113368 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_113340, (a2_113368 + 1.0)))) & i32(15.0))), element(Q6_113342, element(b_113340, (a2_113368 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t275492, NM(2), SITE(183042), t275493, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_113351, Value(221.0))) {
{
if (truthy(f19817(num(i_113353->v), b_113340))) {
throw Thrown{({ const Value t275494[] = {TX(14765)}; construct(global(NM(1611), SITE(183043)), t275494, uint32_t(1)); })};
}
}
} else {
if (equal(m3_113351, Value(218.0))) {
{
{ Box* k_113369 = box(Value(0.0));
for (bool t275495 = false;; t275495 = true) { if (t275495) { k_113369 = box(k_113369->v); (k_113369->v = Value((num(k_113369->v) + 1.0)));
 } if (!({ Value t275496 = k_113369->v; less(t275496, element(b_113340, i_113353->v), 0); })) break;
{
Value c3_113370 = ({ const Value t275497 = get(self, NM(1945), SITE(183044)); ({ const Value t275498[] = {Value(function(w19818, "", 1, {b_113340, Value(reinterpret_cast<uint64_t>(i_113353), 0), Value(reinterpret_cast<uint64_t>(k_113369), 0)}, 2))}; invoke(t275497, NM(208), SITE(183045), t275498, uint32_t(1)); }); }); Value t_113371 = element(b_113340, ({ Value t275499 = add(i_113353->v, Value(2.0)); add(t275499, Value((num(k_113369->v) * 2.0))); }));
(void)({ const Value t275500 = element(dc_113343, double(i32(num(t_113371)) >> (u32(4.0) & 31))); set(c3_113370, NM(4251), t275500, SITE(183046)); t275500; });
(void)({ const Value t275501 = element(ac_113344, double(i32(num(t_113371)) & i32(15.0))); set(c3_113370, NM(3153), t275501, SITE(183047)); t275501; });
}
} }
(void)(there2_113346 = true);
}
} else {
if ((less(m3_113351, Value(193.0), 1) && less(m3_113351, Value(208.0), 0))) {
throw Thrown{({ const Value t275502[] = {TX(14766)}; construct(global(NM(1611), SITE(183048)), t275502, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_113345 = end2_113352);
}
}
(void)({ const double t275503 = p_113345; set(self, NM(124), Value(t275503), SITE(183049)); t275503; });
(void)({ const double t275504 = 0.0; set(self, NM(3240), Value(t275504), SITE(183050)); t275504; });
(void)({ const double t275505 = 0.0; set(self, NM(126), Value(t275505), SITE(183051)); t275505; });
Value c2_113347 = get(self, NM(1945), SITE(183052)); double H7_113348 = num(({ const Value t275510 = ({ const Value t275506 = global(NM(14), SITE(183053)); ({ Arr* t275507 = array(1); spread(t275507, ({ const Value t275508 = c2_113347; ({ const Value t275509[] = {Value(function(w19819, "", 1, {}, 2))}; invoke(t275508, NM(16), SITE(183054), t275509, uint32_t(1)); }); })); const Value t275507r = invoke(t275506, NM(130), SITE(183055), t275507->a, uint32_t(t275507->n)); keep(t275507); t275507r; }); }); set(self, NM(542), t275510, SITE(183056)); t275510; })); double V5_113349 = num(({ const Value t275515 = ({ const Value t275511 = global(NM(14), SITE(183057)); ({ Arr* t275512 = array(1); spread(t275512, ({ const Value t275513 = c2_113347; ({ const Value t275514[] = {Value(function(w19820, "", 1, {}, 2))}; invoke(t275513, NM(16), SITE(183058), t275514, uint32_t(1)); }); })); const Value t275512r = invoke(t275511, NM(130), SITE(183059), t275512->a, uint32_t(t275512->n)); keep(t275512); t275512r; }); }); set(self, NM(789), t275515, SITE(183060)); t275515; }));
if (((!truthy(get(self, NM(4), SITE(183061))) || !truthy(get(self, NM(140), SITE(183062)))) || (!equal(lengthOf(c2_113347, SITE(183063)), Value(3.0)) && !equal(lengthOf(c2_113347, SITE(183064)), Value(1.0))))) {
throw Thrown{({ const Value t275516[] = {TX(14767)}; construct(global(NM(1611), SITE(183065)), t275516, uint32_t(1)); })};
}
(void)({ const double t275517 = std::ceil((num(get(self, NM(4), SITE(183066))) / (8.0 * H7_113348))); set(self, NM(497), Value(t275517), SITE(183067)); t275517; });
(void)({ const double t275518 = std::ceil((num(get(self, NM(140), SITE(183068))) / (8.0 * V5_113349))); set(self, NM(993), Value(t275518), SITE(183069)); t275518; });
for (Walk t275519(c2_113347); t275519.next();) { Value q2_113375 = t275519.now();
{
(void)({ const double t275521 = (({ Value t275520 = get(self, NM(497), SITE(183070)); (num(t275520) * num(get(q2_113375, NM(140), SITE(183071)))); }) * 8.0); set(q2_113375, NM(1203), Value(t275521), SITE(183072)); t275521; });
(void)({ const Value t275525 = ({ const Value t275522[] = {Value((({ double t275524 = ({ Value t275523 = get(q2_113375, NM(1203), SITE(183073)); (num(t275523) * num(get(self, NM(993), SITE(183074)))); }); (t275524 * num(get(q2_113375, NM(296), SITE(183075)))); }) * 8.0))}; construct(global(NM(77), SITE(183076)), t275522, uint32_t(1)); }); set(q2_113375, NM(185), t275525, SITE(183077)); t275525; });
}
}
(void)({ const Value t275528 = ({ const Value t275526[] = {Value((({ Value t275527 = get(self, NM(4), SITE(183078)); (num(t275527) * num(get(self, NM(140), SITE(183079)))); }) * 4.0))}; construct(global(NM(241), SITE(183080)), t275526, uint32_t(1)); }); set(self, NM(235), t275528, SITE(183081)); t275528; });
(void)({ const Value t275530 = ({ const Value t275529[] = {Value(64.0)}; construct(global(NM(205), SITE(183082)), t275529, uint32_t(1)); }); set(self, NM(1147), t275530, SITE(183083)); t275530; });
(void)({ const Value t275532 = ({ const Value t275531[] = {get(self, NM(4), SITE(183084))}; construct(global(NM(1403), SITE(183085)), t275531, uint32_t(1)); }); set(self, NM(1272), t275532, SITE(183086)); t275532; });
(void)({ const Value t275534 = ({ const Value t275533[] = {get(self, NM(4), SITE(183087))}; construct(global(NM(1403), SITE(183088)), t275533, uint32_t(1)); }); set(self, NM(1761), t275534, SITE(183089)); t275534; });
return self;
}
// go 168414
Value w19855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113523 = c[0]; 
(void)(n3_113523 = ({ const Value t275853[] = {n3_113523, Value(0.0), Value((G.PAGES_5568 - 1.0))}; call(G.clamp36_5564, undefined, t275853, uint32_t(3)); }));
if (((equal(get(self, NM(2124), SITE(183336)), Value(0.0)) && less(n3_113523, Value(0.0), 1)) && !equal(get(self, NM(1221), SITE(183337)), TX(767)))) {
(void)({ const Value t275854 = self; invoke(t275854, NM(723), SITE(183338), nullptr, uint32_t(0)); });
}
(void)({ const Value t275855 = n3_113523; set(self, NM(2124), t275855, SITE(183339)); t275855; });
(void)({ const bool t275856 = true; set(self, NM(2966), Value(t275856), SITE(183340)); t275856; });
(void)({ const Value t275857 = self; invoke(t275857, NM(986), SITE(183341), nullptr, uint32_t(0)); });
return undefined;
}
// function 169874
Value w19973(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114066 = c.fn->held_()[0]; const Value k_114065 = c.fn->held_()[1]; const Value q2_114063 = c.fn->held_()[2];  Value o2_114069 = c[0]; 
(void)({ const Value t277560 = rear2_114066; set(o2_114069, NM(148), t277560, SITE(184959)); t277560; });
(void)({ const Value t277561 = get(f852(k_114065, rear2_114066), NM(85), SITE(184960)); set(o2_114069, NM(85), t277561, SITE(184961)); t277561; });
if (truthy(({ const Value t277562 = G.COLOUR2_5628; ({ const Value t277563[] = {get(q2_114063, NM(193), SITE(184962))}; invoke(t277562, NM(72), SITE(184963), t277563, uint32_t(1)); }); }))) {
(void)({ const Value t277564 = get(q2_114063, NM(193), SITE(184964)); set(o2_114069, NM(193), t277564, SITE(184965)); t277564; });
}
if (truthy(({ const Value t277565 = G.COLOUR2_5628; ({ const Value t277566[] = {get(q2_114063, NM(1141), SITE(184966))}; invoke(t277565, NM(72), SITE(184967), t277566, uint32_t(1)); }); }))) {
(void)({ const Value t277567 = get(q2_114063, NM(1141), SITE(184968)); set(o2_114069, NM(1141), t277567, SITE(184969)); t277567; });
}
(void)({ const Value t277570 = (truthy(({ const Value t277568 = G.COLOUR2_5628; ({ const Value t277569[] = {get(q2_114063, NM(136), SITE(184971))}; invoke(t277568, NM(72), SITE(184972), t277569, uint32_t(1)); }); })) ? get(q2_114063, NM(136), SITE(184970)) : null); set(o2_114069, NM(136), t277570, SITE(184973)); t277570; });
return undefined;
}
// tease 171099
Value w20061(const Call& c) { (void)c;      
return TX(15028);
}
// log 171144
Value w20074(const Call& c) { (void)c;     Value x_114321 = c[0]; Value k_114322 = c[1]; 
return glue({TX(15081), (equal(k_114322, TX(15071)) ? TX(15082) : TX(15083))});
}
// lines 171450
Value w20176(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15445)}), listed({TX(15202), TX(15446), TX(14946)}), listed({TX(2), TX(15447)}), listed({TX(15448), TX(15449), TX(15450)}), listed({TX(248), TX(1396)}), listed({TX(2), TX(15451)}), listed({TX(248), TX(15452)}), listed({TX(2678), TX(15453), TX(15454)}), listed({TX(2678), TX(15455), TX(15456)}), listed({TX(2678), TX(15457), TX(15458)})});
}
// ask 171547
Value w20200(const Call& c) { (void)c;     Value x_114433 = c[0]; 
return (truthy(get(get(x_114433, NM(116), SITE(185996)), NM(1898), SITE(185997))) ? listed({TX(15576), listed({listed({TX(265), TX(15577), TX(15578)}), listed({TX(3141), TX(15579), TX(15580)})})}) : null);
}
// lines 171616
Value w20216(const Call& c) { (void)c;     Value x_114452 = c[0]; 
return listed({listed({TX(2), TX(15633)}), listed({TX(2), TX(15634)}), listed({TX(2651), TX(15635), TX(15636)}), listed({TX(248), TX(15637)}), listed({TX(3050), TX(15638), TX(15639)}), listed({TX(2), TX(15640)}), listed({TX(248), TX(15641), TX(3436)}), listed({TX(2), TX(15642)}), listed({TX(248), TX(15643)}), listed({TX(2), TX(15644)}), listed({TX(248), TX(2350)}), listed({TX(2), TX(15645)}), listed({TX(3491), TX(15646), TX(15647)}), listed({TX(2), TX(15648)}), listed({TX(248), TX(15649)}), listed({TX(2), TX(15650)}), listed({TX(2651), TX(15651), TX(14966)}), listed({TX(2651), TX(15652), TX(14966)}), listed({TX(248), TX(14829)}), listed({TX(3050), TX(15653), TX(15504)}), listed({TX(3491), TX(15654), TX(3304)}), listed({TX(3050), TX(15655), TX(15656)})});
}
// none 171672
Value w20229(const Call& c) { (void)c;     Value x_114469 = c[0]; 
(void)({ const Value t278414 = TX(3238); set(get(get(x_114469, NM(103), SITE(186060)), NM(2196), SITE(186061)), NM(101), t278414, SITE(186062)); t278414; });
return TX(15684);
}
// function 172763
Value w20413(const Call& c) { (void)c;   const Value dist_114743 = c.fn->held_()[0];  Value l2_114749 = c[0]; 
return Value(equal(get(l2_114749, NM(550), SITE(186427)), dist_114743));
}
// function 173140
Value w20475(const Call& c) { (void)c;     Value q2_114847 = c[0]; 
return Value(!equal(get(q2_114847, NM(152), SITE(186562)), TX(766)));
}
// function 173330
Value w20563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114928 = c.fn->held_()[0];  Value c2_114929 = c[0]; 
return ({ const Value t279127 = ({ const Value t279124[] = {s2_114928, c2_114929}; call(G.fit2_5884, undefined, t279124, uint32_t(2)); }); !truthy(t279127) ? t279127 : ({ const Value t279125 = get(c2_114929, NM(2131), SITE(186689)); ({ const Value t279126[] = {Value(function(w20564, "", 1, {}, 2))}; invoke(t279125, NM(73), SITE(186690), t279126, uint32_t(1)); }); }); });
}
// function 173987
Value w20658(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115169 = c[0]; 
return ({ const Value t280174 = ({ const Value t280173 = ({ const Value t280172[] = {s2_115150, c3_115169}; call(G.fit2_5884, undefined, t280172, uint32_t(2)); }); !truthy(t280173) ? t280173 : Value(less(get(get(c3_115169, NM(1844), SITE(187445)), NM(12), SITE(187446)), Value(35.0), 1)); }); !truthy(t280174) ? t280174 : Value(less(get(c3_115169, NM(2136), SITE(187447)), Value(30.0), 1)); });
}
// no 174149
Value w20669(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115202 = c[0]; Value k_115203 = c[1]; 
(void)({ const Value t280250[] = {s2_115202}; call(G.free2_5893, undefined, t280250, uint32_t(1)); });
Value g_115204 = ({ Value t280251 = get(s2_115202, NM(2150), SITE(187515)); element(t280251, num(k_115203)); });
(void)({ const Value t280252[] = {g_115204, TX(16171)}; call(G.need2_5892, undefined, t280252, uint32_t(2)); });
(void)({ const Value t280253 = get(s2_115202, NM(2150), SITE(187516)); ({ const Value t280254[] = {Value(num(k_115203)), Value(1.0)}; invoke(t280253, NM(526), SITE(187517), t280254, uint32_t(2)); }); });
if (less(get(({ Value t280255 = get(s2_115202, NM(2165), SITE(187518)); element(t280255, get(g_115204, NM(1913), SITE(187519))); }), NM(2281), SITE(187520)), Value(2.0), 1)) {
(void)({ const Value t280256 = ({ Value t280260 = get(s2_115202, NM(2165), SITE(187521)); element(t280260, get(g_115204, NM(1913), SITE(187522))); }); const Value t280258 = get(t280256, NM(2281), SITE(187523)); const Value t280259 = add(t280258, Value(1.0)); set(t280256, NM(2281), t280259, SITE(187524)); t280259; });
}
return undefined;
}
// wet 174163
Value w20671(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115207 = c[0]; 
Value e_115208 = get(s2_115207, NM(2239), SITE(187530));
(void)({ const Value t280266[] = {({ const bool t280274 = ((equal(({ Value t280268; t280268 = ({ const Value t280269 = e_115208; if (t280269.none()) goto L280267; get(t280269, NM(83), SITE(187531)); }); L280267: t280268; }), TX(3553)) && equal(get(e_115208, NM(1912), SITE(187532)), TX(3636))) && equal(({ Value t280271; t280271 = ({ const Value t280272 = get(e_115208, NM(602), SITE(187533)); if (t280272.none()) goto L280270; get(t280272, NM(489), SITE(187534)); }); L280270: t280271; }), TX(3554))); !t280274 ? Value(t280274) : ({ const Value t280273[] = {s2_115207, e_115208}; call(G.roadRubber_5915, undefined, t280273, uint32_t(2)); }); }), TX(16192)}; call(G.need2_5892, undefined, t280266, uint32_t(2)); });
(void)({ const bool t280275 = true; set(e_115208, NM(754), Value(t280275), SITE(187535)); t280275; });
if (!looseEqual(get(get(e_115208, NM(2195), SITE(187536)), NM(2089), SITE(187537)), null)) {
(void)({ Value t280280 = get(e_115208, NM(2195), SITE(187543)); ({ const Value t280279 = ({ const Value t280276[] = {Value(({ Value t280278 = get(get(e_115208, NM(2195), SITE(187538)), NM(2089), SITE(187539)); (num(t280278) * num(({ const Value t280277[] = {get(get(e_115208, NM(2195), SITE(187540)), NM(495), SITE(187541)), get(e_115208, NM(1450), SITE(187542)), TX(14614)}; call(G.over22_5805, undefined, t280277, uint32_t(3)); }))); }))}; call(G.r3_5703, undefined, t280276, uint32_t(1)); }); set(t280280, NM(2089), t280279, SITE(187544)); t280279; }); });
}
(void)({ const Value t280281 = G.A2_5896; ({ const Value t280282[] = {s2_115207}; invoke(t280281, NM(1613), SITE(187545), t280282, uint32_t(1)); }); });
return undefined;
}
// price 174253
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value i_115239 = c[0]; 
return ({ const Value t280361[] = {Value((num(get(element(G.CARS6_5716, i_115239), NM(979), SITE(187622))) * 1.3))}; call(G.round52_5706, undefined, t280361, uint32_t(1)); });
}
// tuneLimits 174611
Value w20727(const Call& c) { (void)c;     Value car3_115321 = c[0]; 
return made(SHAPE(2834), {listed({Value(0.8), Value((truthy(get(get(car3_115321, NM(798), SITE(187749)), NM(2054), SITE(187750))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t280516 = get(get(car3_115321, NM(798), SITE(187751)), NM(2288), SITE(187752)); !truthy(t280516) ? t280516 : Value(less(({ const Value t280515 = get(car3_115321, NM(908), SITE(187753)); truthy(t280515) ? t280515 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t280517 = get(car3_115321, NM(2139), SITE(187754)); truthy(t280517) ? t280517 : Value(1.0); }), ({ const Value t280518 = get(car3_115321, NM(2139), SITE(187755)); truthy(t280518) ? t280518 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// event 175440
Value w20790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115443 = c[0]; Value key7_115444 = c[1]; 
Value q2_115445 = f5859(s2_115443, key7_115444);
if (!truthy(q2_115445)) {
return ({ const Value t280851 = G.V4_5970; ({ const Value t280852[] = {s2_115443}; invoke(t280851, NM(2120), SITE(188135), t280852, uint32_t(1)); }); });
}
Value refs_115446 = ({ const Value t280853[] = {s2_115443}; call(G.refsOf_5957, undefined, t280853, uint32_t(1)); }); Value g_115447 = Value(array());
if (truthy(get(q2_115445, NM(1119), SITE(188136)))) {
(void)({ const Value t280854 = g_115447; ({ const Value t280855[] = {made(SHAPE(2845), {get(q2_115445, NM(1119), SITE(188137)), TX(2), listed({({ const Value t280856[] = {glue({TX(16308), ({ const Value t280857[] = {get(q2_115445, NM(1119), SITE(188138))}; call(G.carName_5722, undefined, t280857, uint32_t(1)); })}), listed({TX(16309), key7_115444, TX(3635)}), made(SHAPE(2846), {TX(16310), Value(true)})}; call(G.ch_5962, undefined, t280856, uint32_t(3)); })})})}; invoke(t280854, NM(2), SITE(188139), t280855, uint32_t(1)); }); });
}
if (truthy(get(q2_115445, NM(127), SITE(188140)))) {
{
Value r4_115448 = ({ Value t280858 = G.RIVALS_5769; element(t280858, get(get(q2_115445, NM(127), SITE(188141)), NM(1913), SITE(188142))); }); Value m3_115449 = ({ Value t280859 = get(s2_115443, NM(2165), SITE(188143)); element(t280859, get(get(q2_115445, NM(127), SITE(188144)), NM(1913), SITE(188145))); }); double k_115450 = num(element(({ const Value t280860 = key7_115444; ({ const Value t280861[] = {TX(115)}; invoke(t280860, NM(20), SITE(188146), t280861, uint32_t(1)); }); }), 1.0));
(void)({ const Value t280862 = g_115447; ({ const Value t280863[] = {made(SHAPE(2847), {get(r4_115448, NM(126), SITE(188147)), glue({get(r4_115448, NM(126), SITE(188148)), TX(2834), ({ const Value t280864[] = {get(r4_115448, NM(495), SITE(188149))}; call(G.carName_5722, undefined, t280864, uint32_t(1)); })}), glue({get(r4_115448, NM(49), SITE(188150)), TX(16311), ({ const Value t280865[] = {r4_115448}; call(G.his_5778, undefined, t280865, uint32_t(1)); }), TX(67), ({ const Value t280866[] = {get(r4_115448, NM(495), SITE(188151))}; call(G.ride5_5731, undefined, t280866, uint32_t(1)); }), TX(16166), ({ const Value t280867[] = {get(get(q2_115445, NM(127), SITE(188152)), NM(2322), SITE(188153))}; call(G.sec5_5707, undefined, t280867, uint32_t(1)); }), TX(16312), (truthy(get(m3_115449, NM(446), SITE(188163))) ? glue({TX(16313), ({ const Value t280868[] = {(({ Value t280874 = get(m3_115449, NM(446), SITE(188160)); less(t280874, Value((num(element(get(({ Value t280873 = G.T5_5721; element(t280873, get(r4_115448, NM(495), SITE(188161))); }), NM(2021), SITE(188162)), 0.0)) * 1.3)), 1); }) ? Value(({ double t280872 = ({ Value t280870 = get(m3_115449, NM(446), SITE(188154)); (num(t280870) * num(element(get(({ Value t280869 = G.T5_5721; element(t280869, get(r4_115448, NM(495), SITE(188155))); }), NM(2021), SITE(188156)), 0.0))); }); (t280872 / num(element(get(({ Value t280871 = G.T5_5721; element(t280871, get(r4_115448, NM(495), SITE(188157))); }), NM(2021), SITE(188158)), 2.0))); })) : get(m3_115449, NM(446), SITE(188159)))}; call(G.sec5_5707, undefined, t280868, uint32_t(1)); }), TX(2883)}) : TX(2)), TX(67), (truthy(({ Value t280875 = get(m3_115449, NM(4), SITE(188167)); add(t280875, get(m3_115449, NM(117), SITE(188168))); })) ? glue({TX(14360), get(m3_115449, NM(117), SITE(188164)), TX(2834), (equal(get(r4_115448, NM(4309), SITE(188165)), TX(250)) ? TX(15912) : TX(15913)), TX(67), get(m3_115449, NM(4), SITE(188166)), TX(2883)}) : TX(16314)), (truthy(get(m3_115449, NM(2284), SITE(188172))) ? add(({ Value t280881 = add(add(TX(67), ({ const Value t280876[] = {({ const Value t280877[] = {r4_115448}; call(G.he_5777, undefined, t280877, uint32_t(1)); })}; call(G.cap3_5779, undefined, t280876, uint32_t(1)); })), TX(16315)); add(t280881, ({ const Value t280878[] = {Value(({ Value t280880 = element(get(({ Value t280879 = G.T5_5721; element(t280879, get(r4_115448, NM(495), SITE(188169))); }), NM(2021), SITE(188170)), 0.0); (num(t280880) * num(get(r4_115448, NM(442), SITE(188171)))); }))}; call(G.sec5_5707, undefined, t280878, uint32_t(1)); })); }), TX(2883)) : TX(2)), (truthy(get(get(q2_115445, NM(127), SITE(188175)), NM(1283), SITE(188176))) ? add(add(TX(16316), get(get(q2_115445, NM(127), SITE(188173)), NM(1283), SITE(188174))), TX(16317)) : TX(2))}), get(r4_115448, NM(495), SITE(188177)), ({ Arr* t280882 = array(3); t280882->push(({ const Value t280883[] = {TX(16318), listed({TX(14822), Value(k_115450), TX(3025)}), made(SHAPE(858), {TX(16319), (less(get(get(q2_115445, NM(127), SITE(188178)), NM(2177), SITE(188179)), Value(2.0), 3) ? TX(16320) : TX(2))})}; call(G.ch_5962, undefined, t280883, uint32_t(3)); })); spread(t280882, (truthy(get(get(q2_115445, NM(127), SITE(188185)), NM(1027), SITE(188186))) ? Value(array()) : listed({({ const Value t280884[] = {TX(16321), listed({TX(14822), Value(k_115450), TX(16322)}), made(SHAPE(943), {(less(get(get(q2_115445, NM(127), SITE(188183)), NM(2177), SITE(188184)), Value(2.0), 3) ? TX(16320) : (({ double t280885 = (num(get(get(q2_115445, NM(127), SITE(188180)), NM(2303), SITE(188181))) * 2.0); less(Value(t280885), get(m3_115449, NM(2232), SITE(188182)), 1); }) ? TX(16189) : TX(2)))})}; call(G.ch_5962, undefined, t280884, uint32_t(3)); })}))); t280882->push(({ const Value t280886[] = {TX(16323), listed({TX(3057), Value(k_115450)})}; call(G.ch_5962, undefined, t280886, uint32_t(2)); })); Value{t280882}; })})}; invoke(t280862, NM(2), SITE(188187), t280863, uint32_t(1)); }); });
}
}
for (Walk t280887((truthy(get(q2_115445, NM(1119), SITE(188188))) ? Value(array()) : refs_115446)); t280887.next();) { Value ref_115451 = t280887.now();
{
Value m3_115452 = f5867(s2_115443, key7_115444, ref_115451);
if (truthy(({ const bool t280890 = !truthy(get(m3_115452, NM(1137), SITE(188189))); t280890 ? Value(t280890) : ({ const Value t280888 = regex(TX(16324), ""); ({ const Value t280889[] = {get(m3_115452, NM(442), SITE(188190))}; invoke(t280888, NM(72), SITE(188191), t280889, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_115453 = get(m3_115452, NM(1137), SITE(188192)); bool own__115454 = (!truthy(get(c2_115453, NM(2166), SITE(188193))) && !truthy(get(m3_115452, NM(2008), SITE(188194)))); Value txt_115455 = glue({(truthy(get(m3_115452, NM(2008), SITE(188200))) ? glue({get(({ Value t280891 = G.RIVALS_5769; element(t280891, get(get(m3_115452, NM(2008), SITE(188195)), NM(1913), SITE(188196))); }), NM(126), SITE(188197)), TX(16325), ({ const Value t280892[] = {get(get(m3_115452, NM(2008), SITE(188198)), NM(2270), SITE(188199))}; call(G.money_5705, undefined, t280892, uint32_t(1)); }), TX(16326)}) : TX(2)), (equal(get(q2_115445, NM(83), SITE(188202)), TX(3550)) ? ({ const Value t280893[] = {s2_115443, c2_115453, get(q2_115445, NM(1450), SITE(188201))}; call(G.hopeOf_5955, undefined, t280893, uint32_t(3)); }) : TX(2)), TX(16327), ({ const Value t280894[] = {({ const Value t280895[] = {c2_115453, get(q2_115445, NM(1450), SITE(188203)), get(q2_115445, NM(640), SITE(188204))}; call(G.expected_5813, undefined, t280895, uint32_t(3)); })}; call(G.sec5_5707, undefined, t280894, uint32_t(1)); }), TX(2837), ({ Value t280897 = made(SHAPE(2848), {TX(2), TX(16328), TX(16329), TX(16330)}); element(t280897, ({ const Value t280896[] = {c2_115453, get(q2_115445, NM(1450), SITE(188205)), get(q2_115445, NM(640), SITE(188206))}; call(G.basis_5815, undefined, t280896, uint32_t(3)); })); }), TX(16331), ({ const Value t280898[] = {get(c2_115453, NM(2000), SITE(188207))}; call(G.cond_5961, undefined, t280898, uint32_t(1)); }), TX(2834), ({ const Value t280900 = ({ const Value t280899[] = {get(c2_115453, NM(495), SITE(188208)), get(get(c2_115453, NM(1844), SITE(188209)), NM(83), SITE(188210))}; call(G.tyreName_5736, undefined, t280899, uint32_t(2)); }); invoke(t280900, NM(2192), SITE(188211), nullptr, uint32_t(0)); }), TX(16332), Value(Jround(num(get(get(c2_115453, NM(1844), SITE(188212)), NM(12), SITE(188213))))), TX(16333), (truthy(({ const Value t280902 = get(q2_115445, NM(127), SITE(188218)); !truthy(t280902) ? t280902 : get(get(q2_115445, NM(127), SITE(188219)), NM(1139), SITE(188220)); })) ? glue({TX(67), (less(get(get(q2_115445, NM(127), SITE(188214)), NM(1139), SITE(188215)), Value(0.0), 1) ? TX(16334) : TX(16335)), TX(67), ({ const Value t280901[] = {Value(std::fabs(num(get(get(q2_115445, NM(127), SITE(188216)), NM(1139), SITE(188217)))))}; call(G.sec5_5707, undefined, t280901, uint32_t(1)); }), TX(2938)}) : TX(2))}); Value ch__115456 = Value(array());
Value fee_115457 = (truthy(get(m3_115452, NM(2008), SITE(188222))) ? Value(0.0) : get(m3_115452, NM(2329), SITE(188221))); Value r4_115458 = Value(toStr(ref_115451));
if (!truthy(get(m3_115452, NM(2330), SITE(188223)))) {
(void)({ const Value t280903 = ch__115456; ({ const Value t280904[] = {({ const Value t280905[] = {(truthy(({ const bool t280906 = equal(get(q2_115445, NM(576), SITE(188224)), TX(3235)); !t280906 ? Value(t280906) : get(q2_115445, NM(127), SITE(188225)); })) ? TX(16336) : TX(3327)), listed({TX(16309), key7_115444, r4_115458}), made(SHAPE(2849), {fee_115457, get(m3_115452, NM(442), SITE(188226)), Value((equal(get(q2_115445, NM(576), SITE(188227)), TX(3235)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_115445, NM(127), SITE(188233))) ? (truthy(get(get(q2_115445, NM(127), SITE(188230)), NM(1027), SITE(188231))) ? TX(16337) : glue({TX(16338), ({ const Value t280907[] = {get(get(q2_115445, NM(127), SITE(188228)), NM(2303), SITE(188229))}; call(G.money_5705, undefined, t280907, uint32_t(1)); }), TX(2883)})) : ({ const Value t280908[] = {get(m3_115452, NM(798), SITE(188232))}; call(G.partsText_5926, undefined, t280908, uint32_t(1)); }))})}; call(G.ch_5962, undefined, t280905, uint32_t(3)); })}; invoke(t280903, NM(2), SITE(188234), t280904, uint32_t(1)); }); });
}
if ((((own__115454 && !truthy(get(q2_115445, NM(127), SITE(188235)))) && !equal(get(q2_115445, NM(83), SITE(188236)), TX(3552))) && !truthy(({ const Value t280909 = regex(TX(16339), ""); ({ const Value t280910[] = {get(m3_115452, NM(442), SITE(188237))}; invoke(t280909, NM(72), SITE(188238), t280910, uint32_t(1)); }); })))) {
(void)({ const Value t280911 = ch__115456; ({ const Value t280912[] = {({ const Value t280913[] = {TX(16340), listed({TX(16309), key7_115444, r4_115458, Value(1.0)}), made(SHAPE(2850), {add(fee_115457, ({ const Value t280914[] = {s2_115443, c2_115453}; call(G.premiumOf_5917, undefined, t280914, uint32_t(2)); })), get(m3_115452, NM(2330), SITE(188239)), ({ const Value t280917 = get(m3_115452, NM(442), SITE(188240)); truthy(t280917) ? t280917 : (({ Value t280916 = get(s2_115443, NM(2272), SITE(188241)); less(t280916, ({ const Value t280915[] = {s2_115443}; call(G.stamp2_5819, undefined, t280915, uint32_t(1)); }), 1); }) ? TX(3633) : TX(2)); }), glue({({ const Value t280918[] = {({ Arr* t280919 = array(2); spread(t280919, get(m3_115452, NM(798), SITE(188242))); t280919->push(listed({TX(16341), ({ const Value t280920[] = {s2_115443, c2_115453}; call(G.premiumOf_5917, undefined, t280920, uint32_t(2)); })})); Value{t280919}; })}; call(G.partsText_5926, undefined, t280918, uint32_t(1)); }), TX(3037), (truthy(get(m3_115452, NM(2330), SITE(188243))) ? TX(16342) : TX(2)), TX(16343), ({ const Value t280921[] = {({ const Value t280922[] = {s2_115443, c2_115453}; call(G.riskOf_5918, undefined, t280922, uint32_t(2)); })}; call(G.money_5705, undefined, t280921, uint32_t(1)); }), TX(16344)})})}; call(G.ch_5962, undefined, t280913, uint32_t(3)); })}; invoke(t280911, NM(2), SITE(188244), t280912, uint32_t(1)); }); });
}
for (Walk t280923((truthy(({ const Value t280924 = regex(TX(3967), ""); ({ const Value t280925[] = {get(m3_115452, NM(442), SITE(188246))}; invoke(t280924, NM(72), SITE(188247), t280925, uint32_t(1)); }); })) ? get(m3_115452, NM(2107), SITE(188245)) : Value(array()))); t280923.next();) { Value k_115459 = t280923.now();
(void)({ const Value t280926 = ch__115456; ({ const Value t280927[] = {({ const Value t280928[] = {get(element(G.GEAR_5821, k_115459), NM(91), SITE(188248)), listed({TX(2784), k_115459, get(c2_115453, NM(80), SITE(188249))}), made(SHAPE(2851), {get(element(G.GEAR_5821, k_115459), NM(743), SITE(188250)), ({ const Value t280929 = get(element(G.GEAR_5821, k_115459), NM(2172), SITE(188251)); truthy(t280929) ? t280929 : Value(0.0); }), glue({TX(16345), get(element(G.GEAR_5821, k_115459), NM(2291), SITE(188252)), TX(2883)})})}; call(G.ch_5962, undefined, t280928, uint32_t(3)); })}; invoke(t280926, NM(2), SITE(188253), t280927, uint32_t(1)); }); });
}
(void)({ const Value t280930 = g_115447; ({ const Value t280931[] = {made(SHAPE(2852), {get(c2_115453, NM(495), SITE(188254)), ({ const Value t280932[] = {c2_115453}; call(G.coatOf2_5795, undefined, t280932, uint32_t(1)); }), get(c2_115453, NM(80), SITE(188255)), (truthy(get(m3_115452, NM(442), SITE(188257))) ? Value((-1.0)) : (truthy(get(m3_115452, NM(2008), SITE(188256))) ? Value(0.0) : ({ const Value t280933[] = {c2_115453, q2_115445}; call(G.suits3_5956, undefined, t280933, uint32_t(2)); }))), (truthy(get(m3_115452, NM(2008), SITE(188265))) ? glue({get(({ Value t280934 = G.RIVALS_5769; element(t280934, get(get(m3_115452, NM(2008), SITE(188258)), NM(1913), SITE(188259))); }), NM(126), SITE(188260)), TX(3408), ({ const Value t280935[] = {get(c2_115453, NM(495), SITE(188261))}; call(G.carName_5722, undefined, t280935, uint32_t(1)); })}) : (truthy(get(c2_115453, NM(2166), SITE(188264))) ? glue({({ const Value t280936[] = {get(c2_115453, NM(495), SITE(188262))}; call(G.carName_5722, undefined, t280936, uint32_t(1)); }), TX(16346)}) : ({ const Value t280937[] = {get(c2_115453, NM(495), SITE(188263))}; call(G.ours2_5725, undefined, t280937, uint32_t(1)); }))), add(txt_115455, (truthy(({ const Value t280938[] = {s2_115443, q2_115445, c2_115453}; call(G.isThere_5924, undefined, t280938, uint32_t(3)); })) ? TX(16347) : TX(2))), ch__115456})}; invoke(t280930, NM(2), SITE(188266), t280931, uint32_t(1)); }); });
}
}
(void)({ const Value t280939 = g_115447; ({ const Value t280940[] = {Value(function(w20791, "", 2, {}, 2))}; invoke(t280939, NM(78), SITE(188267), t280940, uint32_t(1)); }); });
if (truthy(get(q2_115445, NM(1571), SITE(188268)))) {
{
for (Walk t280941(get(s2_115443, NM(1508), SITE(188269))); t280941.next();) { Value c2_115462 = t280941.now();
if (truthy(({ const Value t280946 = ({ const Value t280944 = ({ const Value t280942[] = {get(c2_115462, NM(495), SITE(188270))}; call(G.roadable_5792, undefined, t280942, uint32_t(1)); }); !truthy(t280944) ? t280944 : ({ const Value t280943[] = {s2_115443, c2_115462}; call(G.ready6_5817, undefined, t280943, uint32_t(2)); }); }); !truthy(t280946) ? t280946 : Value(!truthy(({ const Value t280945[] = {s2_115443, q2_115445, c2_115462}; call(G.isThere_5924, undefined, t280945, uint32_t(3)); }))); }))) {
(void)({ Value t280948; t280948 = ({ const Value t280952 = ({ const Value t280951 = ({ const Value t280949 = g_115447; ({ const Value t280950[] = {Value(function(w20792, "", 1, {c2_115462}, 2))}; invoke(t280949, NM(208), SITE(188271), t280950, uint32_t(1)); }); }); if (t280951.none()) goto L280947; get(t280951, NM(2167), SITE(188272)); }); ({ const Value t280953[] = {made(SHAPE(2853), {TX(16348), get(c2_115462, NM(80), SITE(188273)), get(q2_115445, NM(1571), SITE(188274)), Value(1.0), glue({({ const Value t280954[] = {Value((num(get(q2_115445, NM(1620), SITE(188275))) * 2.0))}; call(G.kms_5960, undefined, t280954, uint32_t(1)); }), TX(16349), ({ const Value t280955[] = {({ const Value t280956[] = {s2_115443, c2_115462, Value((num(get(q2_115445, NM(1620), SITE(188276))) * 2.0)), get(q2_115445, NM(1571), SITE(188277))}; call(G.fuelBill_5859, undefined, t280956, uint32_t(4)); })}; call(G.money_5705, undefined, t280955, uint32_t(1)); }), TX(16350), ({ const Value t280957[] = {Value(6.0)}; call(G.kms_5960, undefined, t280957, uint32_t(1)); }), TX(16351)}), (truthy(get(s2_115443, NM(2172), SITE(188278))) ? TX(2) : TX(3198))})}; invoke(t280952, NM(2), SITE(188279), t280953, uint32_t(1)); }); }); L280947: t280948; });
}
}
}
}
if ((!truthy(lengthOf(g_115447, SITE(188280))) || (!truthy(lengthOf(refs_115446, SITE(188281))) && !truthy(get(q2_115445, NM(1119), SITE(188282)))))) {
(void)({ const Value t280958 = g_115447; ({ const Value t280959[] = {made(SHAPE(848), {TX(16352), TX(16353), listed({({ const Value t280960[] = {TX(16354), listed({TX(3944)})}; call(G.go_5963, undefined, t280960, uint32_t(2)); }), ({ const Value t280961[] = {TX(16355), listed({TX(3944)})}; call(G.go_5963, undefined, t280961, uint32_t(2)); })})})}; invoke(t280958, NM(2), SITE(188283), t280959, uint32_t(1)); }); });
}
return made(SHAPE(2854), {TX(3931), get(q2_115445, NM(91), SITE(188284)), get(q2_115445, NM(576), SITE(188285)), ({ const Value t280963 = glue({get(q2_115445, NM(39), SITE(188286)), TX(67), ({ const Value t280962[] = {q2_115445, s2_115443}; call(G.paid_5967, undefined, t280962, uint32_t(2)); })}); invoke(t280963, NM(328), SITE(188287), nullptr, uint32_t(0)); }), listed({listed({TX(16356), (truthy(get(q2_115445, NM(2233), SITE(188289))) ? ({ const Value t280964[] = {get(q2_115445, NM(2233), SITE(188288))}; call(G.money_5705, undefined, t280964, uint32_t(1)); }) : TX(305))}), listed({TX(3963), ({ const Value t280965[] = {get(s2_115443, NM(2105), SITE(188290))}; call(G.money_5705, undefined, t280965, uint32_t(1)); })})}), g_115447});
}
// function 175504
Value w20808(const Call& c) { Globals& G = *now_; (void)c;     Value k_115507 = c[0]; 
return ({ const Value t281269[] = {element(({ const Value t281270 = G.ROADDO_5846; ({ const Value t281271[] = {Value(function(w20809, "", 1, {k_115507}, 2))}; invoke(t281270, NM(208), SITE(188553), t281271, uint32_t(1)); }); }), 1.0)}; call(G.low6_5780, undefined, t281269, uint32_t(1)); });
}
// function 175508
Value w20814(const Call& c) { Globals& G = *now_; (void)c;   const Value k_115512 = c.fn->held_()[0];  Value x_115514 = c[0]; 
return ({ const Value t281279 = get(({ Value t281278 = G.FAULTS_5738; element(t281278, get(x_115514, NM(116), SITE(188557))); }), NM(1117), SITE(188558)); ({ const Value t281280[] = {k_115512}; invoke(t281279, NM(443), SITE(188559), t281280, uint32_t(1)); }); });
}
// function 175530
Value w20838(const Call& c) { (void)c;     Value x_115560 = c[0]; 
return get(x_115560, NM(116), SITE(188912));
}
// function 175672
Value w20933(const Call& c) { (void)c;     Value c2_115714 = c[0]; 
return glue({TX(14132), ({ const Value t282092 = c2_115714; ({ const Value t282093[] = {Value(0.0)}; invoke(t282092, NM(513), SITE(189372), t282093, uint32_t(1)); }); }), TX(243)});
}
// function 175783
Value w20956(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_115770 = c.fn->held_()[0];  Value l_115772 = c[0]; 
return Value(equal(({ const Value t282266[] = {get(l_115772, NM(80), SITE(189607))}; call(G.landOf3_5852, undefined, t282266, uint32_t(1)); }), land2_115770));
}
// still 178538
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8340;
}
// key5 178608
Value w21376(const Call& c) { (void)c;     Value s2_116688 = c[0]; 
return ({ const Value t284671 = listed({TX(3019), Value(Jround((num(({ const Value t284670 = get(s2_116688, NM(488), SITE(191818)); !t284670.none() ? t284670 : Value(14.0); })) * 3.0))), get(s2_116688, NM(754), SITE(191819)), get(s2_116688, NM(1460), SITE(191820)), get(s2_116688, NM(98), SITE(191821))}); invoke(t284671, NM(17), SITE(191822), nullptr, uint32_t(0)); });
}
// function 179018
Value w21399(const Call& c) { (void)c;   const Value n3_116756 = c.fn->held_()[0]; const double pk_116760 = num(c.fn->held_()[1]);  Value p2_116762 = c[0]; 
(void)({ const Value t284851 = p2_116762; ({ const Value t284852[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16965), Value(0.014)}; invoke(t284851, NM(117), SITE(192009), t284852, uint32_t(3)); }); });
(void)({ const Value t284853 = p2_116762; ({ const Value t284854[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16965), Value(0.014)}; invoke(t284853, NM(117), SITE(192010), t284854, uint32_t(3)); }); });
(void)({ const Value t284855 = p2_116762; ({ const Value t284856[] = {TX(16966), (truthy(n3_116756) ? TX(16967) : TX(16968))}; invoke(t284855, NM(550), SITE(192011), t284856, uint32_t(2)); }); });
(void)({ const Value t284857 = p2_116762; ({ const Value t284858[] = {Value(0.13), Value((0.38 - (pk_116760 * 1.6))), Value(0.035), (truthy(n3_116756) ? TX(16967) : TX(16968))}; invoke(t284857, NM(171), SITE(192012), t284858, uint32_t(4)); }); });
(void)({ const Value t284859 = p2_116762; ({ const Value t284860[] = {Value(0.11), Value((0.41 - (pk_116760 * 1.6))), Value(0.05), Value(0.025), TX(16969), Value(0.0)}; invoke(t284859, NM(61), SITE(192013), t284860, uint32_t(6)); }); });
(void)({ const Value t284861 = p2_116762; ({ const Value t284862[] = {listed({listed({Value(0.16), Value((0.39 - (pk_116760 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_116760 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_116760 * 1.6)))})}), TX(4540), Value(0.0)}; invoke(t284861, NM(124), SITE(192014), t284862, uint32_t(3)); }); });
return undefined;
}
// function 179092
Value w21417(const Call& c) { (void)c;     Value t_116804 = c[0]; 
return get(t_116804, NM(91), SITE(192099));
}
// function 179885
Value w21495(const Call& c) { (void)c;     const Value t285589 = listOf(c[0]); Value t_117001 = element(t285589, 0.0); Value q2_117002 = element(t285589, 2.0); 
return listed({t_117001, TX(4643), q2_117002});
}
// dead 180700
Value w21659(const Call& c) { Globals& G = *now_; (void)c;     Value d_117425 = c[0]; Value G22_117426 = c[1]; Value t286766 = c[2]; if (t286766.undef()) t286766 = Value(0.0); Value t_117427 = t286766; Value run9_117428 = c[3]; 
return made(SHAPE(2966), {({ const Value t286767[] = {d_117425, G22_117426}; call(G.wrecked_6226, undefined, t286767, uint32_t(2)); }), (equal(get(d_117425, NM(152), SITE(193248)), TX(4698)) ? listed({({ const Value t286768[] = {d_117425, G22_117426, Value(G.UP_6215), Value(0.0), Value(0.0), made(SHAPE(1059), {Value(1.0)})}; call(G.ghost_6216, undefined, t286768, uint32_t(6)); }), Value(function(w21660, "", 1, {G22_117426, t_117427, run9_117428}, 2))}) : listed({({ const Value t286769[] = {d_117425, G22_117426, (equal(get(d_117425, NM(152), SITE(193247)), TX(2747)) ? get(({ const Value t286770[] = {d_117425}; call(G.low7_6213, undefined, t286770, uint32_t(1)); }), NM(380), SITE(193246)) : Value(G.CHIN_6212)), Value(0.0), Value(0.0), made(SHAPE(1066), {Value(0.25)})}; call(G.ghost_6216, undefined, t286769, uint32_t(6)); })}))});
}
// function 181749
Value w21698(const Call& c) { Globals& G = *now_; (void)c;     Value t_117564 = c[0]; 
return Value((num(t_117564) - G.HALF9_6264));
}
// function 182049
Value w21715(const Call& c) { (void)c;     Value l_117588 = c[0]; 
return element(l_117588, 0.0);
}
// gain 182573
Value w21856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t287820 = ({ double t287819 = Jpow(num(get(self, NM(702), SITE(194056))), 1.5); (t287819 * num(get(self, NM(2538), SITE(194057)))); }); (t287820 * G.LEVEL11_6288); }));
}
// speak 183253
Value w21930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118161 = c[0]; Value id_118162 = c[1]; Value t288648 = c[2]; if (t288648.undef()) t288648 = Value(0.0); Value wait_118163 = t288648; 
(void)({ const Value t288657 = made(SHAPE(3009), {who3_118161, id_118162, ({ const Value t288652 = ({ Value t288650; t288650 = ({ const Value t288651 = element(G.BY_6270, id_118162); if (t288651.none()) goto L288649; element(t288651, 3.0); }); L288649: t288650; }); truthy(t288652) ? t288652 : TX(2); }), Value((-num(wait_118163))), Value((1.5 + (num(lengthOf(({ const Value t288656 = ({ Value t288654; t288654 = ({ const Value t288655 = element(G.BY_6270, id_118162); if (t288655.none()) goto L288653; element(t288655, 3.0); }); L288653: t288654; }); truthy(t288656) ? t288656 : TX(2); }), SITE(194839))) * 0.055)))}); set(self, NM(2237), t288657, SITE(194840)); t288657; });
(void)({ Value t288659; t288659 = ({ const Value t288660 = self; const Value t288661 = get(t288660, NM(2770), SITE(194841)); if (t288661.none()) goto L288658; ({ const Value t288662[] = {id_118162}; call(t288661, t288660, t288662, uint32_t(1)); }); }); L288658: t288659; });
return undefined;
}
// sat 183539
Value w21983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118152 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_118289 = c[0]; 
if ((!truthy(get(get(self, NM(806), SITE(195481)), NM(2145), SITE(195482))) || !truthy(get(_Shop_118152->v, NM(2203), SITE(195483))))) {
return a2_118289;
}
Value q2_118290 = ({ const Value t289260 = _Shop_118152->v; ({ const Value t289261[] = {get(get(self, NM(806), SITE(195484)), NM(2145), SITE(195485)), get(self, NM(703), SITE(195486)), get(get(self, NM(806), SITE(195487)), NM(2359), SITE(195488))}; invoke(t289260, NM(2203), SITE(195489), t289261, uint32_t(3)); }); });
return ({ Obj* t289262 = object(3); copyInto(t289262, a2_118289); t289262->put(NM(433), ({ Arr* t289263 = array(2); spread(t289263, get(q2_118290, NM(433), SITE(195490))); spread(t289263, ({ const Value t289264 = get(a2_118289, NM(433), SITE(195491)); truthy(t289264) ? t289264 : Value(array()); })); Value{t289263}; })); t289262->put(NM(1137), ({ Obj* t289265 = object(2); copyInto(t289265, get(q2_118290, NM(1137), SITE(195492))); copyInto(t289265, get(a2_118289, NM(1137), SITE(195493))); Value{t289265}; })); Value{t289262}; });
}
// sec6 184396
Value w22138(const Call& c) { (void)c;     Value v_118731 = c[0]; 
return ({ const Value t290387 = Value(num(v_118731)); ({ const Value t290388[] = {Value(3.0)}; invoke(t290387, NM(437), SITE(196533), t290388, uint32_t(1)); }); });
}
// hold 184634
Value w22172(const Call& c) { (void)c;   const Value snd_118815 = c.fn->held_()[0];  Value q2_118818 = restArgs(c, 0); 
return ({ Value t290618; t290618 = ({ const Value t290619 = snd_118815; if (t290619.none()) goto L290617; ({ Arr* t290620 = array(1); spread(t290620, q2_118818); const Value t290620r = invoke(t290619, NM(761), SITE(196717), t290620->a, uint32_t(t290620->n)); keep(t290620); t290620r; }); }); L290617: t290618; });
}
// function 184764
Value w22200(const Call& c) { (void)c;   const Value r4_118869 = c.fn->held_()[0]; const Value col_118870 = c.fn->held_()[1]; const Value al_118871 = c.fn->held_()[2]; const Value n3_118872 = c.fn->held_()[3];  Value x_118873 = c[0]; Value k_118874 = c[1]; 
return f425(x_118873, Value(0.0), Value(0.0), (num(r4_118869) * num(k_118874)), col_118870, al_118871, n3_118872);
}
// function 186889
Value w22476(const Call& c) { (void)c;   const double f3_120060 = num(c.fn->held_()[0]);  Value p2_120061 = c[0]; 
for (Walk t293925(listed({Value((-1.0)), Value(1.0)})); t293925.next();) { Value d_120062 = t293925.now();
(void)({ const Value t293926 = p2_120061; ({ const Value t293927[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_120062) * (0.006 + (0.017 * f3_120060)))), Value(0.017)}), listed({Value((num(d_120062) * (0.008 + (0.012 * f3_120060)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(17781), TX(17782), Value(0.0012)}; invoke(t293926, NM(124), SITE(199179), t293927, uint32_t(4)); }); });
}
(void)({ const Value t293928 = p2_120061; ({ const Value t293929[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(17783), Value(0.0)}; invoke(t293928, NM(549), SITE(199180), t293929, uint32_t(6)); }); });
return undefined;
}
// function 187439
Value w22548(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120434 = c.fn->held_()[0];  Value p2_120446 = c[0]; 
return ({ const Value t294755 = p2_120446; ({ const Value t294756[] = {get(q2_120434, NM(495), SITE(199620)), Value(((-num(({ const Value t294757[] = {q2_120434}; call(G.mid5_6529, undefined, t294757, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t294755, NM(1137), SITE(199621), t294756, uint32_t(5)); }); });
}
// tip 187642
Value w22569(const Call& c) { (void)c;     Value q2_120510 = c[0]; 
return made(SHAPE(3084), {TX(1108), Value(9.6), Value(8.0), listed({TX(3636), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4712), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4712), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4712), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4712), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4896), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w22570, "live", 2, {q2_120510}, 2))});
}
// function 187732
Value w22589(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120549 = c[0]; 
return ({ const Value t295076[] = {p3_120549, made(SHAPE(1033), {TX(1941)})}; call(G.mug_2441, undefined, t295076, uint32_t(2)); });
}
// live 187939
Value w22621(const Call& c) { Globals& G = *now_; (void)c;     Value p_120643 = c[0]; Value t_120644 = c[1]; 
Value c2_120645 = made(SHAPE(1199), {Value(19.0), Value(1.0)}); double a2_120646 = 5.4; double n3_120647 = (a2_120646 + (num(({ const Value t295298[] = {c2_120645}; call(G.long3_6528, undefined, t295298, uint32_t(1)); })) / 2.0));
Value b_120648 = listed({Value((n3_120647 - 1.02)), Value(0.98)}); double u_120649 = 1.02;
(void)({ const Value t295299[] = {p_120643, c2_120645, Value(a2_120646)}; call(G.auto_6530, undefined, t295299, uint32_t(3)); });
(void)({ const Value t295300 = p_120643; ({ const Value t295301[] = {listed({listed({element(b_120648, 0.0), Value((num(element(b_120648, 1.0)) - 0.04))}), listed({Value((n3_120647 - 0.12)), Value(0.72)}), listed({Value((n3_120647 - 0.16)), Value(0.62)}), listed({add(element(b_120648, 0.0), Value(0.04)), Value(0.86)})}), TX(5795), Value(0.0)}; invoke(t295300, NM(124), SITE(199859), t295301, uint32_t(3)); }); });
(void)({ const Value t295302 = p_120643; ({ const Value t295303[] = {listed({listed({element(b_120648, 0.0), element(b_120648, 1.0)}), listed({add(element(b_120648, 0.0), Value((std::cos(u_120649) * 0.95))), add(element(b_120648, 1.0), Value((std::sin(u_120649) * 0.95)))}), listed({add(add(element(b_120648, 0.0), Value((std::cos(u_120649) * 0.95))), Value(0.05)), Value((num(add(element(b_120648, 1.0), Value((std::sin(u_120649) * 0.95)))) - 0.03))}), listed({add(element(b_120648, 0.0), Value(0.06)), Value((num(element(b_120648, 1.0)) - 0.02))})}), TX(1837)}; invoke(t295302, NM(124), SITE(199860), t295303, uint32_t(2)); }); });
(void)({ const Value t295304 = p_120643; ({ const Value t295305[] = {listed({listed({Value((n3_120647 - 0.3)), Value(0.74)}), listed({add(element(b_120648, 0.0), Value((std::cos(u_120649) * 0.8))), add(element(b_120648, 1.0), Value((std::sin(u_120649) * 0.8)))})}), TX(1840), Value(0.02)}; invoke(t295304, NM(117), SITE(199861), t295305, uint32_t(3)); }); });
(void)({ const Value t295306[] = {p_120643, t_120644, Value((n3_120647 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6533, undefined, t295306, uint32_t(11)); });
(void)({ const Value t295307[] = {p_120643, Value((n3_120647 + 0.52)), TX(4728), made(SHAPE(3089), {t_120644, Value((-1.0)), (less(t_120644, Value(2.4), 0) ? TX(1563) : (less(t_120644, Value(5.0), 0) ? TX(1442) : TX(1237)))})}; call(G.man2_6526, undefined, t295307, uint32_t(4)); });
(void)({ const Value t295308[] = {p_120643, Value(0.95), TX(3153), made(SHAPE(3094), {t_120644, (less(t_120644, Value(4.0), 0) ? TX(500) : TX(4668)), (less(t_120644, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1694), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6526, undefined, t295308, uint32_t(4)); });
return undefined;
}
// car3 188052
Value f22641(Value q2_120684, Value p_120685, double a2_120687) { Globals& G = *now_; 
return ({ const Value t295419 = get(q2_120684, NM(1890), SITE(199898)); truthy(t295419) ? t295419 : ({ const Value t295418[] = {p_120685, get(q2_120684, NM(1062), SITE(199899)), Value(a2_120687)}; call(G.auto_6530, undefined, t295418, uint32_t(3)); }); });
}
// cousin 188316
Value w22688(const Call& c) { (void)c;     Value q2_120809 = c[0]; 
return made(SHAPE(3087), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4707), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4823), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4823), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4712), Value((-5.0)), Value(0.5)})}), Value(function(w22689, "back", 3, {}, 2)), Value(function(w22692, "live", 2, {}, 2))});
}
// count 188600
Value w22736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t296178 = get(self, NM(476), SITE(200176)); ({ const bool t296177 = !truthy(get(self, NM(1132), SITE(200175))); set(t296178, NM(2600), Value(t296177), SITE(200177)); t296177; }); });
return undefined;
}
// live 189622
Value w22880(const Call& c) { Globals& G = *now_; (void)c;     Value p_121394 = c[0]; Value t_121395 = c[1]; Value q2_121396 = c[2]; 
(void)({ const Value t297325 = q2_121396; ({ const Value t297326[] = {p_121394, t_121395, TX(3491), Value(3.35), made(SHAPE(3143), {Value((-1.0)), TX(1234), TX(497)})}; invoke(t297325, NM(2189), SITE(200788), t297326, uint32_t(5)); }); });
(void)({ const Value t297327 = q2_121396; ({ const Value t297328[] = {p_121394, t_121395, TX(2649), Value(1.35), made(SHAPE(635), {TX(1209)})}; invoke(t297327, NM(2189), SITE(200789), t297328, uint32_t(5)); }); });
{ double i_121397 = 0.0;
for (; (i_121397 < 6.0); (i_121397 = (i_121397 + 1.0))) {
{
double u_121398 = Jmod(num(({ double t297331 = (num(t_121395) * 0.7); add(Value(t297331), ({ const Value t297330[] = {Value(i_121397), Value(3.0)}; call(G.hash_268, undefined, t297330, uint32_t(2)); })); })), 1.0);
(void)({ const Value t297332 = p_121394; ({ const Value t297333[] = {Value((2.84 + (0.1 * (num(({ const Value t297334[] = {Value(i_121397), Value(1.0)}; call(G.hash_268, undefined, t297334, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_121398))), Value(0.014), Value(0.014), glue({TX(18270), Value((0.8 * (1.0 - u_121398))), TX(22)}), Value(0.0)}; invoke(t297332, NM(61), SITE(200790), t297333, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 189848
Value w22916(const Call& c) { Globals& G = *now_; (void)c;     Value p_121482 = c[0]; Value t_121483 = c[1]; Value q2_121484 = c[2]; 
(void)({ const Value t297631[] = {p_121482, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_121483}; call(G.bunting_6592, undefined, t297631, uint32_t(7)); });
(void)({ const Value t297632[] = {p_121482, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_121483}; call(G.bunting_6592, undefined, t297632, uint32_t(7)); });
Value go4_121485 = ({ const Value t297633 = q2_121484; ({ const Value t297634[] = {TX(18334)}; invoke(t297633, NM(2516), SITE(200907), t297634, uint32_t(1)); }); }); double at19_121486 = (6.35 - (2.3 * num(({ const Value t297635[] = {Value((num((truthy(get(q2_121484, NM(1820), SITE(200908))) ? Value(0.0) : go4_121485)) / 9.0))}; call(G.clamp62_6572, undefined, t297635, uint32_t(1)); }))));
(void)({ const Value t297636[] = {p_121482, Value(at19_121486), Value((less(go4_121485, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w22917, "", 2, {t_121483, go4_121485}, 2))}; call(G.px2_6398, undefined, t297636, uint32_t(4)); });
(void)({ const Value t297637 = q2_121484; ({ const Value t297638[] = {p_121482, t_121483, TX(15448), Value(4.6), made(SHAPE(3154), {TX(1413), Value((-1.0)), Value(1.0), TX(1448)})}; invoke(t297637, NM(2189), SITE(200909), t297638, uint32_t(5)); }); });
(void)({ const Value t297639 = q2_121484; ({ const Value t297640[] = {p_121482, t_121483, TX(15202), Value(0.95), made(SHAPE(635), {TX(1209)})}; invoke(t297639, NM(2189), SITE(200910), t297640, uint32_t(5)); }); });
(void)({ const Value t297641[] = {p_121482, Value(2.2), Value(1.0), TX(17823)}; call(G.chair2_6596, undefined, t297641, uint32_t(4)); });
(void)({ const Value t297642 = q2_121484; ({ const Value t297643[] = {p_121482, t_121483, TX(2678), Value(2.2), made(SHAPE(3155), {Value(1.0), TX(1320)})}; invoke(t297642, NM(2189), SITE(200911), t297643, uint32_t(5)); }); });
(void)({ const Value t297644 = p_121482; ({ const Value t297645[] = {Value(3.3), Value((-0.3)), Value(function(w22919, "", 1, {}, 2))}; invoke(t297644, NM(664), SITE(200912), t297645, uint32_t(3)); }); });
return undefined;
}
// live 190738
Value w23086(const Call& c) { Globals& G = *now_; (void)c;     Value p_121995 = c[0]; Value t_121996 = c[1]; Value q3_121997 = c[2]; 
(void)({ const Value t298940[] = {p_121995, Value((-0.1)), Value((num(get(q3_121997, NM(542), SITE(201514))) - 0.05)), Value(1.9), Value((num(get(q3_121997, NM(542), SITE(201515))) - 0.1)), Value(0.05), t_121996}; call(G.bunting_6592, undefined, t298940, uint32_t(7)); });
bool chain3_121998 = equal(get(q3_121997, NM(1128), SITE(201516)), TX(15461)); bool no_121999 = equal(get(q3_121997, NM(1128), SITE(201517)), TX(13887));
(void)({ double t298944 = (num(({ const Value t298941[] = {q3_121997, Value(1.15)}; call(G.pit2_6619, undefined, t298941, uint32_t(2)); })) - 0.1); f6766(p_121995, TX(2678), 0.62, Value(t298944), 1.15, made(SHAPE(3197), {t_121996, TX(1375), listed({Value(0.26), Value((chain3_121998 ? (-0.2) : (-0.36)))}), TX(4983), Value(function(w23087, "what", 2, {Value(chain3_121998)}, 2)), ({ const Value t298942 = q3_121997; ({ const Value t298943[] = {TX(2678), t_121996}; invoke(t298942, NM(2502), SITE(201518), t298943, uint32_t(2)); }); }), (equal(get(q3_121997, NM(1128), SITE(201519)), TX(3990)) ? TX(4834) : TX(2)), Value((equal(get(q3_121997, NM(1128), SITE(201520)), TX(3990)) ? (-0.6) : (no_121999 ? 1.3 : 0.4))), (((no_121999 || chain3_121998) || !truthy(get(q3_121997, NM(1128), SITE(201521)))) ? TX(4956) : TX(2))})); });
return undefined;
}
// function 191593
Value w23249(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_122466 = c[0]; Value k_122467 = c[1]; 
return ({ const Value t300295 = self; ({ const Value t300296[] = {p_122466, k_122467}; invoke(t300295, NM(425), SITE(202623), t300296, uint32_t(2)); }); });
}
// at19 192304
Value w23377(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122915 = c.fn->held_()[0];  Value f3_122917 = c[0]; 
return ({ const Value t301291 = p_122915; ({ const Value t301292[] = {Value(0.0), get(self, NM(368), SITE(203134)), f3_122917}; invoke(t301291, NM(81), SITE(203135), t301292, uint32_t(3)); }); });
}
// function 192435
Value w23410(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_122957 = c.fn->held_()[0]; const Value app_122942 = c.fn->held_()[1];  Value e_122958 = c[0]; 
Value b_122959 = ({ Value t301439; t301439 = ({ const Value t301440 = get(e_122958, NM(3868), SITE(203258)); const Value t301441 = get(t301440, NM(2602), SITE(203259)); if (t301441.none()) goto L301438; ({ const Value t301442[] = {TX(18880)}; call(t301441, t301440, t301442, uint32_t(1)); }); }); L301438: t301439; });
if (truthy(({ const Value t301443 = b_122959; truthy(t301443) ? t301443 : Value(!equal(n3_122957, TX(5106))); }))) {
(void)({ Value t301445; t301445 = ({ const Value t301446 = app_122942; const Value t301447 = get(t301446, NM(4458), SITE(203260)); if (t301447.none()) goto L301444; ({ const Value t301448[] = {Value(equal(n3_122957, TX(5106)))}; call(t301447, t301446, t301448, uint32_t(1)); }); }); L301444: t301445; });
}
Value o_122960 = ({ Value t301450; t301450 = ({ const Value t301451 = get(e_122958, NM(3868), SITE(203261)); const Value t301452 = get(t301451, NM(2602), SITE(203262)); if (t301452.none()) goto L301449; ({ const Value t301453[] = {TX(18881)}; call(t301452, t301451, t301453, uint32_t(1)); }); }); L301449: t301450; });
if (truthy(({ const Value t301454 = o_122960; truthy(t301454) ? t301454 : Value(!equal(n3_122957, TX(5106))); }))) {
(void)({ Value t301456; t301456 = ({ const Value t301457 = get(G.Runs_5984, NM(219), SITE(203263)); if (t301457.none()) goto L301455; ({ const Value t301458[] = {Value((equal(n3_122957, TX(5106)) ? num(get(get(o_122960, NM(105), SITE(203264)), NM(1012), SITE(203265))) : 0.0))}; invoke(t301457, NM(2942), SITE(203266), t301458, uint32_t(1)); }); }); L301455: t301456; });
}
return undefined;
}
// pics 192817
Value w23451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301958 = ({ const Value t301956 = get(self, NM(605), SITE(203890)); ({ const Value t301957[] = {TX(18909)}; invoke(t301956, NM(2578), SITE(203891), t301957, uint32_t(1)); }); }); ({ const Value t301959[] = {Value(function(w23452, "", 1, {self}, 2))}; invoke(t301958, NM(21), SITE(203892), t301959, uint32_t(1)); }); });
return undefined;
}
// function 192939
Value w23520(const Call& c) { (void)c;   Box* main_123174 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_123185 = c[0]; 
return Value(!equal(c2_123185, main_123174->v));
}
// function 192960
Value w23532(const Call& c) { (void)c;     Value c2_123210 = c[0]; 
return get(c2_123210, NM(2175), SITE(204502));
}
// function 193071
Value w23591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123346 = c[0]; 
return ({ const Value t302922 = self; ({ const Value t302923[] = {c2_123346}; invoke(t302922, NM(1494), SITE(204868), t302923, uint32_t(1)); }); });
}
// read6 193188
Value w23619(const Call& c) { (void)c;     Value f3_123398 = c[0]; 
return ({ const Value t303154 = ({ const Value t303152[] = {({ const Value t303153[] = {glue({TX(19151), f3_123398, TX(14548)}), TX(13943)}; construct(global(NM(3558), SITE(205072)), t303153, uint32_t(2)); })}; call(global(NM(1321), SITE(205071)), undefined, t303152, uint32_t(1)); }); ({ const Value t303155[] = {Value(function(w23620, "", 1, {}, 2))}; invoke(t303154, NM(1332), SITE(205073), t303155, uint32_t(1)); }); });
}
// garageCars 193192
Value w23624(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t303169 = array(2); spread(t303169, G.cars5_6737); spread(t303169, ({ const Value t303170[] = {({ const Value t303171 = call(G.built2_6738, undefined, nullptr, uint32_t(0)); ({ const Value t303172[] = {Value(function(w23625, "", 1, {}, 2))}; invoke(t303171, NM(16), SITE(205082), t303172, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205083)), t303170, uint32_t(1)); })); Value{t303169}; });
}
// press2 194110
Value w23694(const Call& c) { (void)c;     Value el2_123506 = c[0]; Value down5_123507 = c[1]; Value up6_123508 = c[2]; Value out10_123509 = c[3]; Value t303747 = c[4]; if (t303747.undef()) t303747 = Value(function(w23695, "can5", 0, {out10_123509}, 2)); Value can5_123510 = t303747; 
Box* id_123511 = box(null); Box* r4_123512 = box(null); Box* gone2_123513 = box(Value(false));

(void)({ const Value t303748 = el2_123506; ({ const Value t303749[] = {TX(5106), Value(function(w23697, "", 1, {el2_123506, Value(reinterpret_cast<uint64_t>(id_123511), 0), Value(reinterpret_cast<uint64_t>(gone2_123513), 0), Value(reinterpret_cast<uint64_t>(r4_123512), 0), down5_123507}, 2))}; invoke(t303748, NM(2560), SITE(205636), t303749, uint32_t(2)); }); });
if (truthy(out10_123509)) {
(void)({ const Value t303750 = el2_123506; ({ const Value t303751[] = {TX(5107), Value(function(w23698, "", 1, {Value(reinterpret_cast<uint64_t>(id_123511), 0), can5_123510, Value(reinterpret_cast<uint64_t>(gone2_123513), 0), Value(reinterpret_cast<uint64_t>(r4_123512), 0), el2_123506, out10_123509}, 2))}; invoke(t303750, NM(2560), SITE(205637), t303751, uint32_t(2)); }); });
}
for (Walk t303752(listed({TX(5108), TX(5109)})); t303752.next();) { Value n3_123523 = t303752.now();
(void)({ const Value t303753 = el2_123506; ({ const Value t303754[] = {n3_123523, Value(function(w23700, "", 1, {Value(reinterpret_cast<uint64_t>(id_123511), 0), out10_123509, n3_123523, Value(reinterpret_cast<uint64_t>(gone2_123513), 0), can5_123510, el2_123506, up6_123508}, 2))}; invoke(t303753, NM(2560), SITE(205638), t303754, uint32_t(2)); }); });
}
return undefined;
}
// function 194443
Value w23735(const Call& c) { (void)c;      
return Value(0.0);
}
// isHand 194602
Value w23762(const Call& c) { Globals& G = *now_; (void)c;     Value t_123592 = c[0]; 
return ({ const bool t304166 = (less(get(t_123592, NM(1991), SITE(206048)), Value(4.0), 1) || (equal(get(G.S43_6759, NM(1221), SITE(206049)), TX(3061)) && (({ Value t304165 = ({ const Value t304164 = global(NM(218), SITE(206050)); invoke(t304164, NM(219), SITE(206051), nullptr, uint32_t(0)); }); (num(t304165) - num(G.handAt_6859)); }) < 2500.0))); t304166 ? Value(t304166) : ((equal(get(G.S43_6759, NM(1221), SITE(206052)), TX(3061)) && equal(get(t_123592, NM(38), SITE(206053)), Value(0.0))) ? Value((!truthy(G.handOn_6858) || G.pulled_6863)) : G.handOn_6858); });
}
// function 195175
Value w23862(const Call& c) { (void)c;     Value q2_123698 = c[0]; Value i_123699 = c[1]; 
return listed({i_123699, get(q2_123698, NM(49), SITE(206452))});
}
// function 195434
Value w23983(const Call& c) { Globals& G = *now_; (void)c;     Value k_123874 = c[0]; 
return Value(({ Value t305321 = element(get(G.S43_6759, NM(2565), SITE(207054)), k_123874); equal(t305321, element(G.CONTROLS_6757, k_123874)); }));
}
// function 195475
Value w24001(const Call& c) { (void)c;   const Value second4_123885 = c.fn->held_()[0];  Value e_123889 = c[0]; 
return ({ const Value t305423 = second4_123885; ({ const Value t305424[] = {get(e_123889, NM(2563), SITE(207148))}; invoke(t305423, NM(115), SITE(207149), t305424, uint32_t(1)); }); });
}
// away2 195852
Value w24034(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6759, NM(603), SITE(207436)), TX(637)) || equal(get(G.S43_6759, NM(603), SITE(207437)), TX(5098))));
}
// levelName 196052
Value w24055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305816[] = {get(G.S43_6759, NM(702), SITE(207469)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305816, uint32_t(2)); });
}
// settle4 196527
Value w24151(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306302[] = {(!truthy(call(G.inMenu_7117, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t306303 = call(G.things20_7119, undefined, nullptr, uint32_t(0)); ({ const Value t306304[] = {G.beneath2_7139}; invoke(t306303, NM(443), SITE(207865), t306304, uint32_t(1)); }); })) ? G.beneath2_7139 : call(G.first3_7133, undefined, nullptr, uint32_t(0))))}; call(G.point_7129, undefined, t306302, uint32_t(1)); });
(void)(G.beneath2_7139 = null);
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)w31, "leafwork.js:53 function"},
{(const void*)f39, "leafwork.js:87 trace"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)f444, "mould.js:20 onThings"},
{(const void*)w543, "germanyview.js:107 function"},
{(const void*)w717, "road.js:144 function"},
{(const void*)w736, "road.js:169 function"},
{(const void*)f755, "road.js:34 levelOf2"},
{(const void*)f756, "road.js:35 wished"}, {(const void*)w756, "road.js:35 wished"},
{(const void*)f785, "road.js:177 height"}, {(const void*)w785, "road.js:177 height"},
{(const void*)f874, "roadcars.js:150 over6"},
{(const void*)f915, "massif.js:35 at19"},
{(const void*)w1003, "figure.js:211 pistol"},
{(const void*)w1050, "figure.js:215 crate"},
{(const void*)f1090, "fauna.js:196 on14"},
{(const void*)w1139, "wildkin.js:117 function"},
{(const void*)f1210, "stationkinds.js:141 band7"},
{(const void*)g1326, "stationlocal.js:53 function"}, {(const void*)w1326, "stationlocal.js:53 function"},
{(const void*)w1361, "stationlocal.js:70 function"},
{(const void*)w1430, "stationlocal.js:120 guest"},
{(const void*)w1468, "stationlocal.js:134 function"},
{(const void*)w1484, "stationlocal.js:148 n"},
{(const void*)g1516, "stationlocal.js:169 function"}, {(const void*)w1516, "stationlocal.js:169 function"},
{(const void*)g1719, "stationrest.js:63 function"}, {(const void*)w1719, "stationrest.js:63 function"},
{(const void*)g1812, "stationplays.js:44 wash"}, {(const void*)w1812, "stationplays.js:44 wash"},
{(const void*)g1825, "stationmoon.js:16 function"}, {(const void*)w1825, "stationmoon.js:16 function"},
{(const void*)w1907, "stationway.js:51 ahead"},
{(const void*)f1984, "clouds.js:219 spot7"},
{(const void*)f2002, "clouds.js:294 flash"},
{(const void*)f2084, "roadcut.js:35 list5"},
{(const void*)w2085, "roadcut.js:37 function"},
{(const void*)w2208, "roadpaint.js:95 function"},
{(const void*)f2246, "light.js:176 paintSky"},
{(const void*)f2289, "roadview.js:379 up6"},
{(const void*)f2304, "roadview.js:397 down5"},
{(const void*)f2349, "roadview.js:478 ln"},
{(const void*)f2437, "roadview.js:632 little"},
{(const void*)w2569, "roadview.js:895 function"},
{(const void*)f2584, "roadview.js:206 now4"}, {(const void*)w2584, "roadview.js:206 now4"},
{(const void*)w2788, "nevadaview.js:125 function"},
{(const void*)f2947, "nevadacity.js:154 mk"}, {(const void*)w2947, "nevadacity.js:154 mk"},
{(const void*)f3032, "africaview.js:144 paint_"},
{(const void*)w3058, "africamarket.js:63 function"},
{(const void*)f3297, "floridaview.js:316 run9"},
{(const void*)w3306, "floridaview.js:331 function"},
{(const void*)f3309, "floridaview.js:340 conch"}, {(const void*)w3309, "floridaview.js:340 conch"},
{(const void*)f3432, "mooncity.js:50 avenue2"},
{(const void*)f3583, "mooncity.js:229 pond"},
{(const void*)w3602, "mooncity.js:247 paint"},
{(const void*)w3690, "moonrest.js:40 function"},
{(const void*)f3722, "dreamview.js:97 at19"},
{(const void*)f3730, "dreamview.js:169 fronts13"}, {(const void*)w3730, "dreamview.js:169 fronts13"},
{(const void*)f3925, "japantowns.js:28 machiya"},
{(const void*)f4107, "earth.js:41 one11"},
{(const void*)w4115, "earth.js:47 function"},
{(const void*)f4122, "earth.js:62 inside9"},
{(const void*)w4232, "gorge.js:74 function"},
{(const void*)f4263, "sown.js:14 q2"},
{(const void*)f4280, "sown.js:45 f3"},
{(const void*)w4299, "terraces.js:6 function"},
{(const void*)f4341, "roofs.js:153 at19"},
{(const void*)f4372, "portal.js:34 Q6"},
{(const void*)f4380, "portal.js:53 pt"},
{(const void*)f4391, "borewall.js:8 age2"},
{(const void*)f4473, "sites.js:334 x"},
{(const void*)w4486, "sites.js:350 function"},
{(const void*)f4547, "stop.js:40 canopy4"},
{(const void*)w4577, "form3.js:35 function"},
{(const void*)f4582, "form3.js:50 depth"},
{(const void*)f4632, "form3.js:152 hw"},
{(const void*)w4718, "form3.js:203 function"},
{(const void*)w4783, "lineup.js:42 function"},
{(const void*)f4815, "meet.js:8 level2"},
{(const void*)f4841, "meet.js:61 p"},
{(const void*)f4843, "meet.js:68 pole3"},
{(const void*)f4858, "meet.js:80 barrier"}, {(const void*)w4858, "meet.js:80 barrier"},
{(const void*)w4886, "meet.js:127 function"},
{(const void*)f4915, "gate.js:49 gateLamps"},
{(const void*)w5081, "solid.js:39 function"},
{(const void*)f5189, "solid.js:100 quad2"},
{(const void*)f5209, "solid.js:134 back6"}, {(const void*)w5209, "solid.js:134 back6"},
{(const void*)w5244, "solid.js:152 feet"},
{(const void*)w5256, "solid.js:162 function"},
{(const void*)w5317, "rear.js:31 function"},
{(const void*)w5327, "rear.js:62 function"},
{(const void*)f5351, "scene.js:194 bone"}, {(const void*)w5351, "scene.js:194 bone"},
{(const void*)w5530, "heat.js:28 function"},
{(const void*)w5544, "builder.js:28 function"},
{(const void*)f5585, "builder.js:134 wonder"}, {(const void*)w5585, "builder.js:134 wonder"},
{(const void*)w5676, "story.js:573 function"},
{(const void*)w5875, "career.js:721 function"},
{(const void*)w5888, "career.js:733 function"},
{(const void*)w6113, "shopunder.js:26 at"},
{(const void*)w6117, "shopunder.js:28 function"},
{(const void*)w6127, "shopunder.js:39 function"},
{(const void*)w6337, "shopshed.js:17 function"},
{(const void*)w6505, "shopshed.js:294 at"},
{(const void*)w6506, "shopshed.js:296 function"},
{(const void*)w6567, "shopacts.js:47 function"},
{(const void*)w6708, "shopbig.js:12 function"},
{(const void*)w6730, "shopbig.js:39 at"},
{(const void*)w6754, "shopfilm.js:51 function"},
{(const void*)f6890, "main.js:656 hints"},
{(const void*)w7043, "draw.js:225 second"},
{(const void*)w7045, "draw.js:225 function"},
{(const void*)w7117, "draw.js:335 constructor"},
{(const void*)w7138, "draw.js:369 function"},
{(const void*)w7194, "dials2.js:105 back"},
{(const void*)w7196, "dials2.js:110 function"},
{(const void*)w7223, "dials2.js:193 live"},
{(const void*)w7366, "dials.js:65 star"},
{(const void*)w7395, "dials.js:110 A"},
{(const void*)w7413, "dials.js:136 text"},
{(const void*)w7459, "dials.js:211 X"},
{(const void*)w7506, "dials.js:332 live"},
{(const void*)w7666, "clocks.js:18 v"},
{(const void*)w7713, "clocks.js:210 large"},
{(const void*)w7729, "clocks.js:217 function"},
{(const void*)w7780, "clocks.js:309 function"},
{(const void*)w7960, "paint.js:84 function"},
{(const void*)w7982, "loads.js:12 again2"},
{(const void*)w8030, "threewheel.js:21 function"},
{(const void*)f8068, "traffic.js:9 cut3"},
{(const void*)w8073, "traffic.js:15 sec"},
{(const void*)f8075, "traffic.js:15 e"},
{(const void*)w8077, "traffic.js:16 function"},
{(const void*)w8095, "traffic.js:82 lid"},
{(const void*)w8136, "traffic.js:161 spare"},
{(const void*)w8167, "traffic.js:231 back"},
{(const void*)w8308, "traffic.js:471 back"},
{(const void*)w8356, "traffic.js:555 rear"},
{(const void*)w8361, "traffic.js:564 front"},
{(const void*)w8465, "eight.js:123 front"},
{(const void*)w8484, "eight.js:352 bonnet"},
{(const void*)w8565, "bones.js:36 HALF2"},
{(const void*)f8708, "young.js:17 h4"},
{(const void*)w8768, "young.js:549 rear"},
{(const void*)f8813, "bikes.js:98 st6"},
{(const void*)w8816, "bikes.js:99 function"},
{(const void*)w8862, "street.js:157 draw"},
{(const void*)w8984, "icons.js:704 dash"},
{(const void*)w8986, "tells.js:5 oil"},
{(const void*)w8988, "tells.js:5 pump"},
{(const void*)w9167, "hoods.js:74 draw"},
{(const void*)w9195, "hoods.js:106 draw"},
{(const void*)w9226, "room.js:33 round"},
{(const void*)w9234, "room.js:43 felt"},
{(const void*)w9247, "room.js:52 function"},
{(const void*)w9272, "street.js:5 opener"},
{(const void*)w9360, "blades.js:55 paneOf"},
{(const void*)w9508, "trains.js:7 n"},
{(const void*)w9511, "trains.js:8 n"},
{(const void*)w9522, "sightnames.js:50 BOX2"},
{(const void*)w9607, "germanyview.js:86 function"},
{(const void*)w9680, "germanydom.js:42 promenade"},
{(const void*)w9793, "germanystation.js:45 shop"},
{(const void*)w9801, "germanystation.js:62 function"},
{(const void*)f9822, "germanystation.js:97 on14"},
{(const void*)w9828, "alpsview.js:7 sun"},
{(const void*)w9960, "germanysights.js:26 furnace"},
{(const void*)w10061, "germanyland.js:43 slab"},
{(const void*)w10104, "germanyland.js:145 function"},
{(const void*)w10230, "europe.js:39 species"},
{(const void*)w10249, "road.js:246 clock2"},
{(const void*)w10510, "roadroom.js:39 test"},
{(const void*)w10566, "roadhand.js:84 want"},
{(const void*)w10615, "roadpast.js:22 run"},
{(const void*)w10765, "roadage.js:69 lane"},
{(const void*)w11144, "stationroom.js:20 constructor"},
{(const void*)w11237, "roadstop.js:98 function"},
{(const void*)w11241, "roadstop.js:110 constructor"},
{(const void*)w11277, "roadstop.js:174 function"},
{(const void*)w11493, "stationlife.js:73 pick"},
{(const void*)w11529, "stationlife.js:112 step"},
{(const void*)w11537, "stationlife.js:125 function"},
{(const void*)w11539, "stationlife.js:126 function"},
{(const void*)w11819, "shopthings.js:1 pizza"},
{(const void*)w11884, "cloudpaint.js:184 ac"},
{(const void*)w11918, "clouds.js:125 constructor"},
{(const void*)w11931, "clouds.js:164 ask"},
{(const void*)w11941, "clouds.js:190 next"},
{(const void*)w12019, "wild.js:44 ground"},
{(const void*)w12042, "wild.js:80 draw"},
{(const void*)f12234, "shopthings.js:120 hand7"},
{(const void*)w12237, "shopthings.js:124 dog"},
{(const void*)w12260, "shopwrecks.js:4 rest"},
{(const void*)w12316, "outside.js:10 function"},
{(const void*)w12317, "outside.js:11 pipesOf2"},
{(const void*)w12363, "roaddust.js:53 function"},
{(const void*)w12376, "roaddust.js:82 paint"},
{(const void*)w12456, "roadview.js:77 brink"},
{(const void*)w12556, "alpssights.js:59 oldfort"},
{(const void*)w12606, "alpsvillage.js:18 function"},
{(const void*)w12647, "alpsland.js:12 lake2"},
{(const void*)w12672, "alpsland.js:37 has"},
{(const void*)w12693, "alpsregions.js:5 warm5"},
{(const void*)w12732, "alpslittles.js:17 lemonstand"},
{(const void*)w12790, "alps.js:45 function"},
{(const void*)w12877, "nevadaview.js:194 crater"},
{(const void*)w12906, "nevadaview.js:241 function"},
{(const void*)w12926, "nevadaview.js:273 bighorns"},
{(const void*)w12999, "nevadaland.js:26 function"},
{(const void*)w13077, "nevadaregions.js:65 species"},
{(const void*)w13123, "nevadasights.js:22 function"},
{(const void*)w13268, "nevadalittles.js:20 board4"},
{(const void*)w13409, "nevadacity.js:7 function"},
{(const void*)w13542, "africaplants.js:35 fever"},
{(const void*)w13547, "africaplants.js:35 tuft"},
{(const void*)w13721, "africaview.js:50 hippos"},
{(const void*)w13728, "africaview.js:56 camping"},
{(const void*)w13734, "africaview.js:60 function"},
{(const void*)f13781, "stalls.js:17 up6"},
{(const void*)w13791, "stalls.js:22 function"},
{(const void*)w13832, "africamarket.js:27 function"},
{(const void*)w13892, "asiaview.js:30 function"},
{(const void*)w14028, "asiaview.js:362 function"},
{(const void*)w14209, "africaplaces.js:82 wins"},
{(const void*)w14263, "africaplaces.js:174 seaweed"},
{(const void*)w14336, "africa.js:32 function"},
{(const void*)w14394, "asiabazaar.js:19 fish"},
{(const void*)w14491, "asia.js:79 species"},
{(const void*)w14522, "floridaview.js:25 seagrape"},
{(const void*)w14556, "floridaview.js:144 function"},
{(const void*)w14582, "floridaview.js:177 function"},
{(const void*)f14599, "floridaview.js:198 r4"},
{(const void*)w14871, "floridaplaces.js:284 function"},
{(const void*)w14889, "floridacity.js:9 function"},
{(const void*)w14927, "florida.js:21 function"},
{(const void*)w15076, "moontown.js:9 function"},
{(const void*)w15097, "moontown.js:43 sport"},
{(const void*)w15132, "moontown.js:79 beds"},
{(const void*)w15167, "moontown.js:134 function"},
{(const void*)w15213, "mooncity.js:123 look"},
{(const void*)w15249, "moonsky.js:38 round10"},
{(const void*)w15254, "moonlockview.js:9 lit5"},
{(const void*)w15419, "dreamview.js:143 golfer"},
{(const void*)f15578, "japantokyo.js:153 fl"},
{(const void*)w15590, "japantokyo.js:157 suburb"},
{(const void*)f15631, "japanplaces.js:14 nose2"},
{(const void*)w15859, "japancars.js:36 function"},
{(const void*)w15906, "japan.js:32 alp"},
{(const void*)w15981, "stamps.js:22 run_"},
{(const void*)w16014, "stamps.js:57 function"},
{(const void*)w16054, "earth.js:52 H_2"},
{(const void*)w16073, "terraces.js:4 mul2"},
{(const void*)f16101, "roofs.js:47 e"},
{(const void*)w16137, "roofs.js:123 stone"},
{(const void*)w16150, "gallery.js:6 roofed"},
{(const void*)w16263, "sites.js:76 drum"},
{(const void*)w16313, "sites.js:142 function"},
{(const void*)w16432, "close.js:17 function"},
{(const void*)w16522, "moon.js:74 function"},
{(const void*)w16557, "moon.js:112 function"},
{(const void*)w16625, "moon.js:157 belt"},
{(const void*)w16763, "form3.js:105 function"},
{(const void*)f16823, "loose.js:23 h4"},
{(const void*)w16861, "lines.js:18 place5"},
{(const void*)w16869, "skyline.js:6 nevada"},
{(const void*)w17102, "scene.js:284 function"},
{(const void*)w17147, "scene.js:335 tall"},
{(const void*)w17171, "scene.js:366 function"},
{(const void*)w17261, "sky.js:45 show"},
{(const void*)w17282, "pen.js:19 span6"},
{(const void*)w17287, "pen.js:25 f"},
{(const void*)w17309, "pen.js:48 wheel"},
{(const void*)w17353, "out.js:22 function"},
{(const void*)w17433, "mirror.js:21 tidy"},
{(const void*)w17434, "mirror.js:21 function"},
{(const void*)w17450, "rules.js:41 levelName"},
{(const void*)w17488, "moonview.js:11 run9"},
{(const void*)w17530, "folk.js:6 constructor"},
{(const void*)w17540, "yard.js:6 constructor"},
{(const void*)w17699, "view.js:70 function"},
{(const void*)w17720, "view.js:92 bodies"},
{(const void*)w17733, "view.js:116 function"},
{(const void*)w17790, "cab.js:28 constructor"},
{(const void*)w17841, "glass.js:69 wet"},
{(const void*)w17951, "scene.js:279 reset"},
{(const void*)w17960, "scene.js:313 engineGoes"},
{(const void*)w17976, "scene.js:383 after"},
{(const void*)f18088, "crash.js:95 sh4"},
{(const void*)w18233, "profile.js:17 remove"},
{(const void*)w18276, "garage.js:64 function"},
{(const void*)w18339, "link.js:35 states"},
{(const void*)w18388, "rivals.js:55 soft01"},
{(const void*)w18439, "eveningroad.js:35 step"},
{(const void*)f18475, "evening.js:74 btn"},
{(const void*)w18497, "crowd.js:55 love"},
{(const void*)w18516, "crowd.js:140 function"},
{(const void*)w18518, "crowd.js:143 crashed"},
{(const void*)g18582, "crowd.js:280 sound"}, {(const void*)w18582, "crowd.js:280 sound"},
{(const void*)w18614, "surroundlife.js:24 function"},
{(const void*)w18642, "surroundlife.js:53 function"},
{(const void*)w18741, "surroundlife.js:158 function"},
{(const void*)w18745, "surroundlife.js:162 function"},
{(const void*)w18754, "surroundlife.js:171 function"},
{(const void*)w18773, "surroundlife.js:192 function"},
{(const void*)w18841, "surround.js:52 function"},
{(const void*)w18906, "surround.js:120 function"},
{(const void*)w18951, "surround.js:163 function"},
{(const void*)w18957, "surround.js:164 function"},
{(const void*)w19108, "station.js:144 start"},
{(const void*)w19115, "station.js:153 function"},
{(const void*)w19234, "announcer.js:70 function"},
{(const void*)f19424, "venue.js:103 put7"},
{(const void*)f19463, "venue.js:151 tone3"}, {(const void*)w19463, "venue.js:151 tone3"},
{(const void*)w19490, "venue.js:177 pools"},
{(const void*)w19535, "board.js:133 function"},
{(const void*)w19595, "cast.js:12 rival"},
{(const void*)w19596, "cast.js:13 step"},
{(const void*)w19610, "reins.js:8 function"},
{(const void*)w19730, "tour.js:158 arrow"},
{(const void*)w19755, "tour.js:237 X"},
{(const void*)w19816, "jpg.js:12 constructor"},
{(const void*)w19855, "hello.js:39 go"},
{(const void*)w19973, "fed.js:37 function"},
{(const void*)w20061, "story.js:86 tease"},
{(const void*)w20074, "story.js:109 log"},
{(const void*)w20176, "story.js:286 lines"},
{(const void*)w20200, "story.js:332 ask"},
{(const void*)w20216, "story.js:354 lines"},
{(const void*)w20229, "story.js:372 none"},
{(const void*)w20413, "career.js:247 function"},
{(const void*)w20475, "career.js:409 function"},
{(const void*)w20563, "career.js:503 function"},
{(const void*)w20658, "career.js:607 function"},
{(const void*)w20669, "career.js:626 no"},
{(const void*)w20671, "career.js:629 wet"},
{(const void*)w20687, "career.js:643 price"},
{(const void*)w20727, "career.js:765 tuneLimits"},
{(const void*)w20790, "career.js:980 event"},
{(const void*)w20808, "career.js:1009 function"},
{(const void*)w20814, "career.js:1012 function"},
{(const void*)w20838, "career.js:1019 function"},
{(const void*)w20933, "careerrun.js:7 function"},
{(const void*)w20956, "careerrun.js:51 function"},
{(const void*)w21351, "shophome.js:1 still"},
{(const void*)w21376, "shopdrive.js:25 key5"},
{(const void*)w21399, "shopdrive.js:65 function"},
{(const void*)w21417, "shophome.js:8 function"},
{(const void*)w21495, "shophome.js:122 function"},
{(const void*)w21659, "shopshed.js:161 dead"},
{(const void*)w21698, "shopacts.js:169 function"},
{(const void*)w21715, "shoplines.js:37 function"},
{(const void*)w21856, "shopvoice.js:34 gain"},
{(const void*)w21930, "shop.js:25 speak"},
{(const void*)w21983, "shop.js:78 sat"},
{(const void*)w22138, "shopbig.js:38 sec6"},
{(const void*)w22172, "shopfilm.js:37 hold"},
{(const void*)w22200, "firstplaces.js:13 function"},
{(const void*)w22476, "tin.js:118 function"},
{(const void*)w22548, "weekcard.js:58 function"},
{(const void*)w22569, "weekcard.js:90 tip"},
{(const void*)w22589, "weekcard.js:102 function"},
{(const void*)w22621, "weekcard.js:125 live"},
{(const void*)f22641, "weekcard.js:138 car3"},
{(const void*)w22688, "weekcard.js:172 cousin"},
{(const void*)w22736, "weekcard.js:201 count"},
{(const void*)w22880, "storyart.js:111 live"},
{(const void*)w22916, "storyart.js:131 live"},
{(const void*)w23086, "storyart.js:208 live"},
{(const void*)w23249, "roadpages.js:48 function"},
{(const void*)w23377, "roadcards.js:119 at19"},
{(const void*)w23410, "careerview.js:73 function"},
{(const void*)w23451, "careerview.js:142 pics"},
{(const void*)w23520, "careerview.js:206 function"},
{(const void*)w23532, "careerview.js:214 function"},
{(const void*)w23591, "careerview.js:272 function"},
{(const void*)w23619, "main.js:20 read6"},
{(const void*)w23624, "main.js:21 garageCars"},
{(const void*)w23694, "main.js:233 press2"},
{(const void*)w23735, "main.js:280 function"},
{(const void*)w23762, "main.js:301 isHand"},
{(const void*)w23862, "main.js:396 function"},
{(const void*)w23983, "main.js:477 function"},
{(const void*)w24001, "main.js:486 function"},
{(const void*)w24034, "main.js:528 away2"},
{(const void*)w24055, "main.js:552 levelName"},
{(const void*)w24151, "main.js:631 settle4"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
