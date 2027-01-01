#include "game.hpp"
// rl 11396
Value f96(Value P15_9326, Value kind3_9327, Value x_9328, double y_9329, double r4_9330, Value rim4_9331, Value col_9332) { Globals& G = *now_; if (missing(rim4_9331)) rim4_9331 = TX(116); 
(void)({ const Value t994 = P15_9326; ({ const Value t995[] = {({ const Value t996[] = {x_9328, Value(y_9329), Value((r4_9330 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9331}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9326; ({ const Value t998[] = {({ const Value t999[] = {x_9328, Value(y_9329), Value((r4_9330 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9333 = ({ const Value t1000[] = {x_9328, Value(y_9329), Value(r4_9330)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9326; ({ const Value t1002[] = {kind3_9327, e_9333, col_9332}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9326}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9326; ({ const Value t1005[] = {e_9333, Value((y_9329 - r4_9330)), Value((y_9329 + r4_9330)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// function 19700
Value w186(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_9999 = c.fn->held_()[0]; const Value s2_9994 = c.fn->held_()[1]; const Value B14_9995 = c.fn->held_()[2]; const Value out10_10002 = c.fn->held_()[3];  Value k_10009 = c[0]; Value n3_10010 = c[1]; 
return ({ const Value t2692[] = {({ const Value t2693[] = {C7_9999, listed({({ const Value t2694 = get(s2_9994, NM(214), SITE(1215)); truthy(t2694) ? t2694 : Value(0.0); }), Value(0.0), Value((num(get(B14_9995, NM(259), SITE(1216))) * num(k_10009)))})}; call(G.add_626, undefined, t2693, uint32_t(2)); }), (truthy(get(s2_9994, NM(260), SITE(1221))) ? element(get(s2_9994, NM(260), SITE(1217)), n3_10010) : listed({element(get(s2_9994, NM(183), SITE(1218)), 0.0), element(get(s2_9994, NM(183), SITE(1219)), 1.0), Value((num(element(get(s2_9994, NM(183), SITE(1220)), 2.0)) * num(k_10009)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_10009) * num(out10_10002)) * 2.0))})}; call(G.armTo_633, undefined, t2692, uint32_t(3)); });
}
// edge8 19796
Value f196(Value p_10055, Value o_10051, Value c2_10048) { 
if (!truthy(get(o_10051, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10051, NM(49), SITE(1307)); set(c2_10048, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10051, NM(4), SITE(1309))) * 2.0); set(c2_10048, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10048; ({ const Value t2778[] = {p_10055}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// function 23894
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10702 = c.fn->held_()[0];  Value l_10713 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10713}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10702}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// function 23912
Value w291(const Call& c) { (void)c;     Value t_10732 = c[0]; 
return ({ const Value t3976 = t_10732; ({ const Value t3977[] = {TX(243)}; invoke(t3976, NM(20), SITE(2064), t3977, uint32_t(1)); }); });
}
// function 24096
Value w310(const Call& c) { (void)c;     Value h4_10852 = c[0]; 
return ({ const Value t4362[] = {h4_10852, Value(16.0)}; call(global(NM(414), SITE(2426)), undefined, t4362, uint32_t(2)); });
}
// wheels2 25138
Value f353(Value a2_10763, Value wheel6_10824, Value P15_10774, Value lv_10770, Value d_10764, Value o_10762, Value ctx_10757, Value base11_10785, double fin_10771) { 
(void)({ const Value t5667 = get(a2_10763, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10824}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10774) || !truthy(lv_10770)); t5669 ? Value(t5669) : get(a2_10763, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10764, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10763, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10762, ctx_10757, base11_10785, Value(fin_10771)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// sides 37305
Value f368(Value i_11246, Value C7_11247, Value P15_11248, Value O2_11249) { Globals& G = *now_; 
Value q2_11250 = element(G.SIDES_971, i_11246);
if (!truthy(q2_11250)) {
return null;
}
double s2_11251 = (equal(get(C7_11247, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near14_11252 = ({ const Value t5764[] = {P15_11248, O2_11249, Value(s2_11251), get(q2_11250, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11253 = ({ const Value t5766 = get(q2_11250, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11248, O2_11249, Value((-s2_11251)), (equal(get(q2_11250, NM(57), SITE(3475)), TX(472)) ? get(q2_11250, NM(450), SITE(3473)) : get(q2_11250, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near14_11252, far8_11253, Value(function(w373, "clip", 2, {q2_11250, near14_11252, Value(s2_11251), far8_11253}, 0)), Value(function(w374, "draw", 1, {near14_11252, far8_11253, q2_11250, P15_11248}, 0))});
}
// strip6 43462
Value f559(double z1_12709, double h1_12710, double z2_12711, double h22_12712, Value col_12713, Value line10_12714, Value c2_12690, double n3_12702, Value XS_12701, Value PX_12695, Value PY_12696, Value css12_12691, Value K2_12687, Value world_12694) { if (missing(line10_12714)) line10_12714 = Value(true); 
(void)({ const Value t8654 = c2_12690; invoke(t8654, NM(119), SITE(5339), nullptr, uint32_t(0)); });
{ double i_12715 = 0.0;
for (; (i_12715 <= n3_12702); (i_12715 = (i_12715 + 1.0))) {
{
Value X_12716 = element(XS_12701, i_12715);
(void)({ const Value t8656 = c2_12690; ({ const Value t8657[] = {({ const Value t8658[] = {X_12716, Value(z1_12709)}; call(PX_12695, undefined, t8658, uint32_t(2)); }), ({ const Value t8659[] = {add(f558(X_12716, world_12694), Value(h1_12710)), Value(z1_12709)}; call(PY_12696, undefined, t8659, uint32_t(2)); })}; invoke(t8656, NM(276), SITE(5340), t8657, uint32_t(2)); }); });
}
} }
{ double i_12717 = n3_12702;
for (; (i_12717 >= 0.0); (i_12717 = (i_12717 - 1.0))) {
{
Value X_12718 = element(XS_12701, i_12717);
(void)({ const Value t8661 = c2_12690; ({ const Value t8662[] = {({ const Value t8663[] = {X_12718, Value(z2_12711)}; call(PX_12695, undefined, t8663, uint32_t(2)); }), ({ const Value t8664[] = {add(f558(X_12718, world_12694), Value(h22_12712)), Value(z2_12711)}; call(PY_12696, undefined, t8664, uint32_t(2)); })}; invoke(t8661, NM(276), SITE(5341), t8662, uint32_t(2)); }); });
}
} }
(void)({ const Value t8665 = c2_12690; invoke(t8665, NM(277), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8667 = ({ const Value t8666[] = {col_12713}; call(css12_12691, undefined, t8666, uint32_t(1)); }); set(c2_12690, NM(27), t8667, SITE(5343)); t8667; });
(void)({ const Value t8668 = c2_12690; invoke(t8668, NM(204), SITE(5344), nullptr, uint32_t(0)); });
if (truthy(line10_12714)) {
{
(void)({ const Value t8669 = get(K2_12687, NM(190), SITE(5345)); set(c2_12690, NM(289), t8669, SITE(5346)); t8669; });
(void)({ const double t8670 = 0.9; set(c2_12690, NM(290), Value(t8670), SITE(5347)); t8670; });
(void)({ const Value t8671 = c2_12690; invoke(t8671, NM(291), SITE(5348), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// man4 43650
Value f573(double x_12844, double y_12845, Value q2_12846, Value P15_12820, Value a2_12821, double b_12822, Value K2_12819, Value L5_12827, Value on14_12826) { Globals& G = *now_; 
(void)({ const Value t8894 = P15_12820; ({ const Value t8895[] = {add(a2_12821, Value(x_12844)), Value(((b_12822 + y_12845) + 1.54)), Value(0.12), f569(G.SKIN_1309, MISSING, K2_12819, L5_12827, on14_12826), Value(false)}; invoke(t8894, NM(349), SITE(5427), t8895, uint32_t(5)); }); });
(void)f572((x_12844 - 0.22), (y_12845 + 0.75), 0.44, 0.66, q2_12846, 0.6, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826);
if (!truthy(y_12845)) {
(void)f572((x_12844 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P15_12820, a2_12821, b_12822, K2_12819, L5_12827, on14_12826);
}
return undefined;
}
// chimney3 45476
Value f589(Value form2_12927, Value r4_12910, Value P15_12911, Value w_12917, double H7_12921, bool behind6_12928, Value o_12908) { 
if ((!equal(form2_12927, TX(577)) && less(({ const Value t9266[] = {Value(5.0)}; call(r4_12910, undefined, t9266, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t9267 = P15_12911; ({ const Value t9268[] = {Value((num(w_12917) * (less(({ const Value t9271[] = {Value(19.0)}; call(r4_12910, undefined, t9271, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t9269[] = {Value(6.0)}; call(r4_12910, undefined, t9269, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t9270[] = {Value(6.0)}; call(r4_12910, undefined, t9270, uint32_t(1)); }))))))), Value((H7_12921 + (behind6_12928 ? (num(w_12917) * 0.2) : Jmin(2.2, (truthy(get(o_12908, NM(627), SITE(5659))) ? (num(get(o_12908, NM(627), SITE(5658))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_12928 ? (2.4 + (num(w_12917) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t9267, NM(488), SITE(5660), t9268, uint32_t(5)); }); });
}
return undefined;
}
// z 48236
Value w773(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13180 = c.fn->held_()[0]; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13790 = c[0]; Value at20_13791 = c[1]; Value t10594 = c[2]; if (t10594.undef()) t10594 = Value(1.0); Value dir_13792 = t10594; 
return ({ const Value t10595[] = {f742(s2_13790, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168, land2_13134, REG_13135), at20_13791, dir_13792}; call(G.zOf_296, undefined, t10595, uint32_t(3)); });
}
// one5 49332
Value f826(Value w_14173, Value c2_14174, double f3_14175, double j_14176, Value side8_14177, Value time_14178, Value a2_14179, Value b_14180, Value q2_14181, Value out10_14182, Value built3_14183) { Globals& G = *now_; 
Value T6_14185 = ({ const Value t11106[] = {c2_14174}; call(G.townOf_1555, undefined, t11106, uint32_t(1)); }); double s0_14186 = (f3_14175 * G.FIELD2_1544); double L5_14187 = (50.0 + (110.0 * Jpow(num(f827(0.0, w_14173, side8_14177, f3_14175, j_14176)), 2.0))); double x02_14188 = ((s0_14186 + ({ double t11107 = G.FIELD2_1544; (t11107 * num(f827(1.0, w_14173, side8_14177, f3_14175, j_14176))); })) - (L5_14187 / 2.0)); double x12_14189 = (x02_14188 + L5_14187);
if ((less(Value(x12_14189), a2_14179, 0) || less(Value(x02_14188), b_14180, 1))) {
return undefined;
}
if (truthy(({ const Value t11114 = ({ const Value t11108 = T6_14185; !truthy(t11108) ? t11108 : Value((less(Value(x02_14188), add(get(T6_14185, NM(103), SITE(6939)), Value(8.0)), 0) || (x12_14189 > (num(get(T6_14185, NM(101), SITE(6940))) - 8.0)))); }); truthy(t11114) ? t11114 : Value((!truthy(({ Value t11110; t11110 = ({ const Value t11111 = T6_14185; if (t11111.none()) goto L11109; get(t11111, NM(459), SITE(6941)); }); L11109: t11110; })) && !truthy(({ const Value t11112 = built3_14183; ({ const Value t11113[] = {Value(function(w828, "", 1, {Value(x02_14188), Value(x12_14189)}, 2))}; invoke(t11112, NM(73), SITE(6942), t11113, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t11116 = less(side8_14177, Value(0.0), 1); !t11116 ? Value(t11116) : ({ const Value t11115[] = {w_14173, Value(x02_14188), Value(x12_14189)}; call(G.placeNear_1553, undefined, t11115, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t11117(({ const Value t11118 = w_14173; ({ const Value t11119[] = {Value((x02_14188 - 150.0)), Value((x12_14189 + 150.0))}; invoke(t11118, NM(100), SITE(6943), t11119, uint32_t(2)); }); })); t11117.next();) { Value i_14208 = t11117.now();
{
if ((((((equal(get(i_14208, NM(83), SITE(6944)), TX(592)) || equal(get(i_14208, NM(83), SITE(6945)), TX(61))) || equal(get(i_14208, NM(83), SITE(6946)), TX(62))) || equal(get(i_14208, NM(83), SITE(6947)), TX(633))) && less(get(i_14208, NM(103), SITE(6948)), Value((x12_14189 + 6.0)), 0)) && less(({ const Value t11122 = get(i_14208, NM(101), SITE(6949)); !t11122.none() ? t11122 : ({ Value t11121 = get(i_14208, NM(103), SITE(6950)); add(t11121, ({ const Value t11120 = get(i_14208, NM(85), SITE(6951)); truthy(t11120) ? t11120 : Value(0.0); })); }); }), Value((x02_14188 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_14190 = f827(2.0, w_14173, side8_14177, f3_14175, j_14176); bool front7_14191 = less(f827(3.0, w_14173, side8_14177, f3_14175, j_14176), Value(0.5), 0); double id_14192 = (((f3_14175 * 16.0) + j_14176) + (less(side8_14177, Value(0.0), 1) ? 8.0 : 0.0)); double n3_14193 = std::floor(({ Value t11123 = f827(4.0, w_14173, side8_14177, f3_14175, j_14176); (num(t11123) * G.KINDS3_1543); })); bool kid3_14194 = (Jmod(n3_14193, 8.0) == 7.0);


if (less(what_14190, Value(0.2), 0)) {
{
double X2_14217 = (x02_14188 + (L5_14187 * num(f827(5.0, w_14173, side8_14177, f3_14175, j_14176))));
if ((less(Value(X2_14217), a2_14179, 0) || less(Value(X2_14217), b_14180, 1))) {
return undefined;
}
bool pair3_14218 = less(f827(6.0, w_14173, side8_14177, f3_14175, j_14176), Value(0.62), 0); Value m4_14219 = f827(7.0, w_14173, side8_14177, f3_14175, j_14176);
(void)f830(X2_14217, m4_14219, made(SHAPE(124), {(pair3_14218 ? TX(634) : ({ Value t11124 = listed({TX(635), TX(636), TX(509)}); element(t11124, double(i32((num(f827(8.0, w_14173, side8_14177, f3_14175, j_14176)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_14182, side8_14177, n3_14193, id_14192, w_14173, front7_14191, q2_14181);
if (pair3_14218) {
(void)f830((X2_14217 + 0.95), m4_14219, made(SHAPE(125), {TX(636), Value((-1.0)), Value(({ double t11125 = ((n3_14193 + 3.0) + double(i32((num(f827(9.0, w_14173, side8_14177, f3_14175, j_14176)) * 9.0)) | i32(0.0))); Jmod(t11125, G.KINDS3_1543); })), Value((id_14192 + 0.5))}), out10_14182, side8_14177, n3_14193, id_14192, w_14173, front7_14191, q2_14181);
}
return undefined;
}
}
Value v_14197 = (kid3_14194 ? Value(1.15) : ({ const Value t11126[] = {Value(1.05), Value(1.6), f827(5.0, w_14173, side8_14177, f3_14175, j_14176)}; call(G.mix3_265, undefined, t11126, uint32_t(3)); })); double trip4_14198 = (L5_14187 / num(v_14197)); double u_14199 = Jmod(({ double t11127 = (num(time_14178) / trip4_14198); (t11127 + (num(f827(6.0, w_14173, side8_14177, f3_14175, j_14176)) * 2.0)); }), 2.0); double dir_14200 = ((u_14199 < 1.0) ? 1.0 : (-1.0)); double k_14201 = ((u_14199 < 1.0) ? u_14199 : (2.0 - u_14199)); double X_14202 = (x02_14188 + (L5_14187 * k_14201));
if ((less(Value(X_14202), a2_14179, 0) || less(Value(X_14202), b_14180, 1))) {
return undefined;
}
double kk_14203 = (kid3_14194 ? 0.66 : 1.0); Value m3_14204 = f827(8.0, w_14173, side8_14177, f3_14175, j_14176); double walk6_14205 = ((((Jmod(u_14199, 1.0) * L5_14187) / (0.72 * kk_14203)) * M_PI) + (num(f827(9.0, w_14173, side8_14177, f3_14175, j_14176)) * 6.0));
(void)f830(X_14202, m3_14204, made(SHAPE(126), {Value(dir_14200), Value(walk6_14205), TX(637)}), out10_14182, side8_14177, n3_14193, id_14192, w_14173, front7_14191, q2_14181);
if (less(what_14190, Value(0.86), 1)) {
(void)({ Value t11128 = (less(m3_14204, Value(0.5), 1) ? Value((num(m3_14204) - 0.17)) : add(m3_14204, Value(0.17))); f830((X_14202 - (dir_14200 * 0.25)), t11128, made(SHAPE(127), {Value(dir_14200), Value((walk6_14205 + 1.1)), TX(637), Value(Jmod((n3_14193 + 5.0), G.KINDS3_1543)), Value((id_14192 + 0.5))}), out10_14182, side8_14177, n3_14193, id_14192, w_14173, front7_14191, q2_14181); });
}
return undefined;
}
// at19 49341
double f829(double X2_14209, Value m4_14210, Value w_14173, Value side8_14177, bool front7_14191, Value q2_14181) { Globals& G = *now_; 
Value S44_14211 = ({ const Value t11130 = w_14173; ({ const Value t11131[] = {Value(X2_14209)}; invoke(t11130, NM(661), SITE(6955), t11131, uint32_t(1)); }); }); double k2_14212 = (less(side8_14177, Value(0.0), 0) ? (num(({ const Value t11132[] = {S44_14211}; call(G.farOf_299, undefined, t11132, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t11133[] = {S44_14211}; call(G.nearOf_298, undefined, t11133, uint32_t(1)); }))));
return (front7_14191 ? (truthy(get(q2_14181, NM(783), SITE(6956))) ? ((k2_14212 + 7.2) + (2.9 * num(m4_14210))) : Jmax((k2_14212 + 2.0), (27.4 - (3.2 * num(m4_14210))))) : ((k2_14212 + 1.5) + (4.2 * num(m4_14210))));
}
// limb4 49435
Value f843(Value p_14287, double w_14288, Value col_14289, Value L5_14273) { 
return ({ const Value t11272 = L5_14273; ({ const Value t11273[] = {listed({Value(0.0), p_14287, Value(w_14288), col_14289})}; invoke(t11272, NM(2), SITE(7092), t11273, uint32_t(1)); }); });
}
// reach2 56601
Value f949(Value B14_15304) { 
double len3_15305 = 0.0; double wide4_15306 = 0.0;
{ double j_15307 = 0.0;
for (; (j_15307 < 16.0); (void)(j_15307 = (j_15307 + 4.0))) {
{
(void)(len3_15305 = ({ double t13363 = len3_15305; Jmax(t13363, (({ double t13362 = std::fabs(num(element(B14_15304, (j_15307 + 1.0)))); (t13362 + (num(element(B14_15304, (j_15307 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15306 = ({ double t13365 = wide4_15306; Jmax(t13365, (({ double t13364 = std::fabs(num(element(B14_15304, j_15307))); (t13364 + (num(element(B14_15304, (j_15307 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15305), Value(wide4_15306)});
}
// phone 58023
Value w1004(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14167 = (num(x_15496) - 0.02); double t14168 = (num(y_15497) - 0.01); f983(Value(t14167), Value(t14168), 0.045, 0.1, ({ const Value t14166[] = {TX(821)}; call(tint4_15488, undefined, t14166, uint32_t(1)); }), undefined, area6_15491); });
}
// binoc 58028
Value w1006(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14175 = (num(y_15497) - 0.02); f983(x_15496, Value(t14175), 0.12, 0.06, ({ const Value t14174[] = {TX(648)}; call(tint4_15488, undefined, t14174, uint32_t(1)); }), undefined, area6_15491); });
}
// cash 58093
Value w1025(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
(void)({ double t14244 = (num(x_15496) - 0.02); f983(Value(t14244), y_15497, 0.13, 0.06, ({ const Value t14243[] = {TX(839)}; call(tint4_15488, undefined, t14243, uint32_t(1)); }), undefined, area6_15491); });
return undefined;
}
// stick 58107
Value w1028(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
return ({ Value t14256 = listed({listed({Value((num(x_15496) - 0.02)), add(y_15497, Value(0.06))}), listed({add(x_15496, Value(0.1)), Value(0.02)})}); f984(t14256, 0.028, ({ const Value t14255[] = {TX(517)}; call(tint4_15488, undefined, t14255, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// bar 58231
Value w1060(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
return ({ Value t14411 = listed({listed({Value((num(x_15496) - 0.3)), Value((num(y_15497) - 0.12))}), listed({add(x_15496, Value(0.2)), add(y_15497, Value(0.1))})}); f984(t14411, 0.024, ({ const Value t14410[] = {TX(855)}; call(tint4_15488, undefined, t14410, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
}
// balls 58303
Value w1079(const Call& c) { (void)c;   const Value time_15495 = c.fn->held_()[0]; const Value disc2_15492 = c.fn->held_()[1]; const Value S44_15493 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3];   
{ double i_15558 = 0.0;
for (; (i_15558 < 3.0); (i_15558 = (i_15558 + 1.0))) {
{
double u_15559 = Jmod(({ double t14504 = (num(time_15495) * 1.25); (t14504 + (i_15558 / 3.0)); }), 1.0);
(void)({ const Value t14505[] = {add(add(element(S44_15493, 0.0), Value(0.14)), Value((0.2 * u_15559))), Value(((num(element(S44_15493, 1.0)) - 0.1) + (((4.0 * u_15559) * (1.0 - u_15559)) * 0.75))), Value(0.045), ({ const Value t14506[] = {({ Value t14507 = listed({TX(848), TX(849), TX(899)}); element(t14507, i_15558); })}; call(tint4_15488, undefined, t14506, uint32_t(1)); }), Value(false)}; call(disc2_15492, undefined, t14505, uint32_t(5)); });
}
} }
return undefined;
}
// on14 59081
Value f1110(Value f3_15845, Box* c2_15577) { 
return Value(function(w1111, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15577), 0), f3_15845}, 2));
}
// function 59271
Value w1116(const Call& c) { (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15597 = c.fn->held_()[1]; const bool fine2_15592 = truthy(c.fn->held_()[2]);   
double Y_15887 = 0.98;
(void)({ const Value t15580 = c2_15577->v; invoke(t15580, NM(119), SITE(9930), nullptr, uint32_t(0)); });
(void)({ const Value t15581 = c2_15577->v; ({ const Value t15582[] = {Value((-0.28)), Value((Y_15887 + 0.02))}; invoke(t15581, NM(326), SITE(9931), t15582, uint32_t(2)); }); });
(void)({ const Value t15583 = c2_15577->v; ({ const Value t15584[] = {Value(0.12), Value((Y_15887 + 0.03))}; invoke(t15583, NM(276), SITE(9932), t15584, uint32_t(2)); }); });
(void)({ Value t15586 = c2_15577->v; ({ const Value t15585 = get(suit2_15597, NM(790), SITE(9933)); set(t15586, NM(289), t15585, SITE(9934)); t15585; }); });
(void)({ const double t15587 = 0.1; set(c2_15577->v, NM(290), Value(t15587), SITE(9935)); t15587; });
(void)({ const Value t15588 = c2_15577->v; invoke(t15588, NM(291), SITE(9936), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15589 = get(suit2_15597, NM(348), SITE(9937)); !truthy(t15589) ? t15589 : Value(fine2_15592); }))) {
{
(void)({ const Value t15590 = c2_15577->v; invoke(t15590, NM(119), SITE(9938), nullptr, uint32_t(0)); });
(void)({ const Value t15591 = c2_15577->v; ({ const Value t15592[] = {Value((-0.55)), Value(0.74)}; invoke(t15591, NM(326), SITE(9939), t15592, uint32_t(2)); }); });
(void)({ const Value t15593 = c2_15577->v; ({ const Value t15594[] = {Value(0.4), Value(0.72)}; invoke(t15593, NM(276), SITE(9940), t15594, uint32_t(2)); }); });
(void)({ Value t15596 = c2_15577->v; ({ const Value t15595 = get(suit2_15597, NM(348), SITE(9941)); set(t15596, NM(289), t15595, SITE(9942)); t15595; }); });
(void)({ const double t15597 = 0.035; set(c2_15577->v, NM(290), Value(t15597), SITE(9943)); t15597; });
(void)({ const Value t15598 = c2_15577->v; invoke(t15598, NM(291), SITE(9944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// E2 62673
Value f1230(Value x_16867, double h4_16868, Value N8_16827) { 
return listed({({ const Value t19085 = N8_16827; ({ const Value t19086[] = {x_16867}; invoke(t19085, NM(481), SITE(12110), t19086, uint32_t(1)); }); }), ({ const Value t19087 = N8_16827; ({ const Value t19088[] = {Value(h4_16868)}; invoke(t19087, NM(485), SITE(12111), t19088, uint32_t(1)); }); })});
}
// function 63892
Value w1339(const Call& c) { (void)c;     Value y_17442 = c[0]; 
return listed({listed({Value((-19.2)), y_17442}), listed({Value((-18.65)), y_17442})});
}
// local 64120
Value f1341(Value P15_17454) { Globals& G = *now_; 
Value E2_17455 = listed({TX(49), TX(56)}); Value EU_17456 = listed({TX(49)}); Value AL_17457 = listed({TX(56)}); Value NV3_17458 = listed({TX(48)}); Value FL_17459 = listed({TX(47)}); Value AS2_17460 = listed({TX(527)}); Value AF_17461 = listed({TX(487)}); Value JP_17462 = listed({TX(531)}); Value MO_17463 = listed({TX(191)});
(void)({ const Value t20254[] = {TX(1116), Value(0.0), made(SHAPE(179), {listed({TX(1117), TX(624), TX(1118)}), E2_17455, TX(1119), Value(4.6), Value(9.0)}), call(G.picnic_2154, undefined, nullptr, uint32_t(0))}; call(P15_17454, undefined, t20254, uint32_t(4)); });
(void)({ const Value t20255[] = {TX(1120), Value(0.0), made(SHAPE(180), {E2_17455, listed({TX(1119), TX(637)}), Value(2.6)}), ({ const Value t20256[] = {listed({TX(53), TX(1121), TX(1122)}), listed({listed({TX(807), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1077), TX(1123), Value((-30.0))})}), listed({TX(1124), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1077)})}), listed({TX(1125), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1126)})}), listed({TX(1124), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1077)})})})}; call(G.steps_2147, undefined, t20256, uint32_t(2)); })}; call(P15_17454, undefined, t20255, uint32_t(4)); });
(void)({ const Value t20257[] = {TX(1127), Value(0.0), made(SHAPE(183), {listed({TX(49), TX(56), TX(48), TX(47), TX(527), TX(487), TX(531)}), TX(1128), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20258[] = {listed({TX(1129), TX(1122)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1130), TX(1131), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1130), TX(1131), Value((-22.0))})}), listed({TX(1132), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1130), TX(1131), Value((-22.0))})})})}; call(G.steps_2147, undefined, t20258, uint32_t(2)); })}; call(P15_17454, undefined, t20257, uint32_t(4)); });
(void)({ const Value t20259[] = {TX(1133), Value(0.0), made(SHAPE(184), {listed({TX(1117), TX(624)}), E2_17455, TX(637)}), ({ const Value t20260[] = {TX(1134), listed({listed({TX(1125), Value(10.0), Value(20.0), made(SHAPE(185), {TX(1133), TX(1135)})}), listed({TX(1136), Value(1.5), Value(2.0)})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2147, undefined, t20260, uint32_t(3)); })}; call(P15_17454, undefined, t20259, uint32_t(4)); });
(void)({ const Value t20261[] = {TX(1137), Value(0.0), made(SHAPE(187), {listed({TX(1117), TX(624)}), E2_17455, TX(637), TX(54)}), ({ const Value t20262[] = {listed({TX(1138), TX(1129), TX(1122)}), listed({listed({TX(1125), Value(9.0), Value(16.0), made(SHAPE(185), {TX(1139), TX(1140)})}), listed({TX(1141), Value(1.5), Value(2.0), made(SHAPE(182), {TX(1142)})}), listed({TX(1124), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1143)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2147, undefined, t20262, uint32_t(3)); })}; call(P15_17454, undefined, t20261, uint32_t(4)); });
(void)({ const Value t20263[] = {TX(1144), Value(1.0), made(SHAPE(180), {({ Arr* t20264 = array(2); spread(t20264, E2_17455); t20264->push(TX(47)); Value{t20264}; }), listed({TX(1119), TX(1128)}), Value(4.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17454, undefined, t20263, uint32_t(4)); });
(void)({ const Value t20265[] = {TX(1145), Value(1.0), made(SHAPE(180), {({ Arr* t20266 = array(2); spread(t20266, E2_17455); t20266->push(TX(487)); Value{t20266}; }), listed({TX(1119), TX(1128), TX(272)}), Value(4.0)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17454, undefined, t20265, uint32_t(4)); });
(void)({ const Value t20267[] = {TX(1146), Value(1.0), made(SHAPE(188), {({ Arr* t20268 = array(3); spread(t20268, E2_17455); t20268->push(TX(487)); t20268->push(TX(48)); Value{t20268}; }), listed({TX(1128), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1344, "", 1, {}, 0))}; call(P15_17454, undefined, t20267, uint32_t(4)); });
(void)({ const Value t20269[] = {TX(1147), Value(0.0), made(SHAPE(189), {E2_17455, TX(637), TX(54), Value(true)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17454, undefined, t20269, uint32_t(4)); });
(void)({ const Value t20270[] = {TX(185), Value(0.0), made(SHAPE(190), {E2_17455, TX(1148), Value(1.0), TX(1149)}), Value(function(w1353, "", 1, {}, 0))}; call(P15_17454, undefined, t20270, uint32_t(4)); });
(void)({ const Value t20271[] = {TX(1150), Value(0.0), made(SHAPE(191), {E2_17455, listed({TX(272), TX(1119), TX(1128)}), Value(1.0), Value(true)}), Value(function(w1354, "", 1, {}, 0))}; call(P15_17454, undefined, t20271, uint32_t(4)); });
(void)({ const Value t20272[] = {TX(1151), Value(0.0), made(SHAPE(192), {E2_17455, listed({TX(637), TX(1119)}), Value(3.0), Value(14.0)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17454, undefined, t20272, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1152), Value(1.0), made(SHAPE(192), {EU_17456, TX(1119), Value(4.0), Value(21.0)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_17454, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20274[] = {TX(1153), Value(0.0), made(SHAPE(180), {({ Arr* t20275 = array(3); spread(t20275, E2_17455); t20275->push(TX(48)); t20275->push(TX(47)); Value{t20275}; }), listed({TX(1119), TX(637)}), Value(5.5)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_17454, undefined, t20274, uint32_t(4)); });
(void)({ const Value t20276[] = {TX(1154), Value(1.0), made(SHAPE(180), {({ Arr* t20277 = array(2); spread(t20277, E2_17455); t20277->push(TX(487)); Value{t20277}; }), listed({TX(1119), TX(272)}), Value(8.0)}), Value(function(w1366, "", 1, {}, 0))}; call(P15_17454, undefined, t20276, uint32_t(4)); });
(void)({ const Value t20278[] = {TX(1155), Value(0.0), made(SHAPE(193), {E2_17455, TX(1128), Value(1.0), Value(true)}), ({ const Value t20279[] = {TX(1134), listed({listed({TX(1141), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1156)})}), listed({TX(1157), Value(2.0), Value(4.0)}), listed({TX(1141), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1156)})}), listed({TX(1158), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1158)})})})}; call(G.steps_2147, undefined, t20279, uint32_t(2)); })}; call(P15_17454, undefined, t20278, uint32_t(4)); });
(void)({ const Value t20280[] = {TX(1159), Value(0.0), made(SHAPE(195), {listed({TX(1117), TX(624), TX(1118), TX(1160)}), E2_17455, TX(637), Value(5.0), Value(true), Value(3.4), Value(function(w1369, "when", 1, {}, 2))}), ({ const Value t20281[] = {made(SHAPE(196), {made(SHAPE(197), {TX(1161), TX(1162), Value(1.0), listed({TX(1161), TX(1163)})}), TX(1164), TX(1077), TX(1134)}), TX(1124)}; call(G.stall_2150, undefined, t20281, uint32_t(2)); })}; call(P15_17454, undefined, t20280, uint32_t(4)); });
(void)({ const Value t20282[] = {TX(1165), Value(1.0), made(SHAPE(198), {({ Arr* t20283 = array(2); spread(t20283, E2_17455); t20283->push(TX(47)); Value{t20283}; }), TX(1148), Value(1.0), Value(17.0), TX(1149)}), Value(function(w1370, "", 1, {}, 0))}; call(P15_17454, undefined, t20282, uint32_t(4)); });
(void)({ const Value t20284[] = {TX(1166), Value(2.0), made(SHAPE(180), {E2_17455, listed({TX(1119), TX(637)}), Value(4.0)}), ({ const Value t20285[] = {TX(1167), made(SHAPE(199), {Value(0.8), TX(1168)})}; call(G.oddPet_2152, undefined, t20285, uint32_t(2)); })}; call(P15_17454, undefined, t20284, uint32_t(4)); });
(void)({ const Value t20286[] = {TX(1169), Value(2.0), made(SHAPE(180), {E2_17455, TX(1119), Value(4.0)}), ({ const Value t20287[] = {TX(1170), made(SHAPE(200), {Value(0.6), TX(1171), Value(1.0)})}; call(G.oddPet_2152, undefined, t20287, uint32_t(2)); })}; call(P15_17454, undefined, t20286, uint32_t(4)); });
(void)({ const Value t20288[] = {TX(1172), Value(1.0), made(SHAPE(201), {AL_17457, listed({TX(272), TX(1119)}), Value(1.0)}), ({ const Value t20289[] = {TX(909), made(SHAPE(202), {Value(function(w1376, "n", 1, {}, 2)), listed({TX(1173), TX(1174), TX(1175)}), listed({TX(1176), TX(909)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2148, undefined, t20289, uint32_t(2)); })}; call(P15_17454, undefined, t20288, uint32_t(4)); });
(void)({ const Value t20290[] = {TX(1177), Value(1.0), made(SHAPE(203), {listed({TX(1160), TX(1178)}), AL_17457, listed({TX(1119), TX(1128), TX(637)}), Value(4.0), Value(true)}), Value(function(w1377, "", 1, {}, 0))}; call(P15_17454, undefined, t20290, uint32_t(4)); });
(void)({ const Value t20291[] = {TX(1179), Value(0.0), made(SHAPE(180), {AL_17457, listed({TX(1119), TX(1128)}), Value(4.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_17454, undefined, t20291, uint32_t(4)); });
(void)({ const Value t20292[] = {TX(1180), Value(0.0), made(SHAPE(204), {AL_17457, listed({TX(1128), TX(637)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20293[] = {Value(function(w1388, "", 1, {}, 2)), listed({listed({TX(1181), Value(3.0), Value(3.5)}), listed({TX(1124), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1077)})}), listed({TX(1182), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1183)})})}), made(SHAPE(205), {TX(1081), Value(0.0)})}; call(G.steps_2147, undefined, t20293, uint32_t(3)); })}; call(P15_17454, undefined, t20292, uint32_t(4)); });
(void)({ const Value t20294[] = {TX(1184), Value(2.0), made(SHAPE(206), {listed({TX(1160)}), AL_17457, listed({TX(1119), TX(272)}), Value(6.0)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_17454, undefined, t20294, uint32_t(4)); });
(void)({ const Value t20295[] = {TX(1185), Value(2.0), made(SHAPE(206), {listed({TX(1160), TX(624)}), AL_17457, listed({TX(1119), TX(1128)}), Value(3.0)}), ({ const Value t20296[] = {Value(function(w1390, "", 1, {}, 2)), listed({listed({TX(1186), Value(0.1), Value(0.2)}), listed({TX(1187), Value(6.0), Value(9.0), made(SHAPE(207), {TX(1188), Value((-14.0))})}), listed({TX(636), Value(3.0), Value(4.0)}), listed({TX(1182), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1183)})})})}; call(G.steps_2147, undefined, t20296, uint32_t(2)); })}; call(P15_17454, undefined, t20295, uint32_t(4)); });
(void)({ const Value t20297[] = {TX(1189), Value(2.0), made(SHAPE(201), {AL_17457, listed({TX(1128), TX(1119)}), Value(1.0)}), ({ const Value t20298[] = {TX(937), made(SHAPE(208), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2148, undefined, t20298, uint32_t(2)); })}; call(P15_17454, undefined, t20297, uint32_t(4)); });
(void)({ const Value t20299[] = {TX(1190), Value(1.0), made(SHAPE(209), {E2_17455, listed({TX(272), TX(1119), TX(637)}), Value(1.0), Value(true), Value(true)}), Value(function(w1391, "", 1, {}, 0))}; call(P15_17454, undefined, t20299, uint32_t(4)); });
(void)({ const Value t20300[] = {TX(1191), Value(1.0), made(SHAPE(210), {E2_17455, listed({TX(1119), TX(637)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20301[] = {TX(1192), made(SHAPE(211), {Value(0.25), listed({TX(1193)}), Value(4.0)})}; call(G.beastBy_2148, undefined, t20301, uint32_t(2)); })}; call(P15_17454, undefined, t20300, uint32_t(4)); });
(void)({ const Value t20302[] = {TX(1194), Value(1.0), made(SHAPE(212), {TX(1195), E2_17455, listed({TX(637), TX(1119)}), Value(6.0), Value(3.0)}), ({ const Value t20303[] = {made(SHAPE(213), {TX(53), made(SHAPE(214), {Value(2.0), TX(1196), TX(1197), ({ 0.0; undefined; })}), TX(1194), TX(1198), Value(false), TX(1194), TX(88)})}; call(G.busker_2151, undefined, t20303, uint32_t(1)); })}; call(P15_17454, undefined, t20302, uint32_t(4)); });
(void)({ const Value t20304[] = {TX(1199), Value(1.0), made(SHAPE(212), {TX(1195), NV3_17458, listed({TX(637), TX(1119)}), Value(6.5), Value(5.0)}), ({ const Value t20305[] = {made(SHAPE(215), {made(SHAPE(216), {Value(9.0), TX(1200), Value(1.0), TX(875), TX(1201), TX(1202)}), TX(1203), TX(1204), TX(1205), TX(1206), Value(1.0)})}; call(G.busker_2151, undefined, t20305, uint32_t(1)); })}; call(P15_17454, undefined, t20304, uint32_t(4)); });
(void)({ const Value t20306[] = {TX(1207), Value(2.0), made(SHAPE(212), {TX(1195), NV3_17458, listed({TX(637), TX(1119)}), Value(7.0), Value(5.0)}), Value(function(w1392, "", 1, {}, 0))}; call(P15_17454, undefined, t20306, uint32_t(4)); });
(void)({ const Value t20307[] = {TX(1208), Value(1.0), made(SHAPE(217), {TX(1195), NV3_17458, listed({TX(637), TX(1119)}), Value(4.5)}), ({ const Value t20308[] = {made(SHAPE(218), {TX(1209), made(SHAPE(182), {({ 0.0; undefined; })}), TX(1210), TX(1211), Value(false), TX(1208), Value(30.0), Value(60.0)})}; call(G.busker_2151, undefined, t20308, uint32_t(1)); })}; call(P15_17454, undefined, t20307, uint32_t(4)); });
(void)({ const Value t20309[] = {TX(1209), Value(0.0), made(SHAPE(180), {NV3_17458, listed({TX(637), TX(1119)}), Value(2.4)}), ({ const Value t20310[] = {TX(1209), listed({listed({TX(1212), Value(4.0), Value(7.0)}), listed({TX(1213), Value(8.0), Value(16.0), made(SHAPE(182), {TX(1214)})}), listed({TX(1215), Value(1.0), Value(1.5)}), listed({TX(1132), Value(3.0), Value(5.0)}), listed({TX(1216), Value(0.5), Value(0.8), made(SHAPE(219), {TX(1217), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2147, undefined, t20310, uint32_t(2)); })}; call(P15_17454, undefined, t20309, uint32_t(4)); });
(void)({ const Value t20311[] = {TX(1218), Value(1.0), made(SHAPE(180), {NV3_17458, listed({TX(1119), TX(272), TX(1128)}), Value(5.0)}), Value(function(w1403, "", 1, {}, 0))}; call(P15_17454, undefined, t20311, uint32_t(4)); });
(void)({ const Value t20312[] = {TX(1219), Value(2.0), made(SHAPE(180), {NV3_17458, TX(1119), Value(6.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17454, undefined, t20312, uint32_t(4)); });
(void)({ const Value t20313[] = {TX(1220), Value(1.0), made(SHAPE(201), {NV3_17458, listed({TX(1119), TX(272), TX(1128)}), Value(1.0)}), ({ const Value t20314[] = {TX(1221), made(SHAPE(220), {Value(function(w1405, "n", 1, {}, 2)), listed({TX(1222)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1223), TX(1224)})})}; call(G.beastBy_2148, undefined, t20314, uint32_t(2)); })}; call(P15_17454, undefined, t20313, uint32_t(4)); });
(void)({ const Value t20315[] = {TX(1225), Value(1.0), made(SHAPE(201), {NV3_17458, listed({TX(272), TX(1119)}), Value(1.0)}), ({ const Value t20316[] = {TX(1226), made(SHAPE(221), {Value(1.6), Value(2.0), listed({TX(1226)}), Value((-20.0))})}; call(G.beastBy_2148, undefined, t20316, uint32_t(2)); })}; call(P15_17454, undefined, t20315, uint32_t(4)); });
(void)({ const Value t20317[] = {TX(1227), Value(1.0), made(SHAPE(201), {NV3_17458, listed({TX(1128), TX(1119), TX(272)}), Value(1.0)}), ({ const Value t20318[] = {TX(1227), made(SHAPE(222), {Value(3.4), Value(2.0)})}; call(G.beastBy_2148, undefined, t20318, uint32_t(2)); })}; call(P15_17454, undefined, t20317, uint32_t(4)); });
(void)({ const Value t20319[] = {TX(1228), Value(2.0), made(SHAPE(192), {NV3_17458, listed({TX(1119), TX(1128)}), Value(4.0), Value(16.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17454, undefined, t20319, uint32_t(4)); });
(void)({ const Value t20320[] = {TX(1229), Value(0.0), made(SHAPE(223), {NV3_17458, listed({TX(1128), TX(637)}), Value(function(w1407, "when", 1, {}, 2))}), ({ const Value t20321[] = {TX(1134), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1141), Value(2.0), Value(3.0), made(SHAPE(182), {TX(1230)})}), listed({TX(1158), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1158)})}), listed({TX(1136), Value(2.0), Value(3.0)})})}; call(G.steps_2147, undefined, t20321, uint32_t(2)); })}; call(P15_17454, undefined, t20320, uint32_t(4)); });
(void)({ const Value t20322[] = {TX(1231), Value(0.0), made(SHAPE(224), {NV3_17458, TX(637), TX(54)}), ({ const Value t20323[] = {listed({TX(1138), TX(1209), TX(1122)}), listed({listed({TX(1125), Value(8.0), Value(14.0), made(SHAPE(185), {TX(1139), TX(1232)})}), listed({TX(1124), Value(5.0), Value(9.0), made(SHAPE(225), {TX(1143), TX(1233)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2147, undefined, t20323, uint32_t(3)); })}; call(P15_17454, undefined, t20322, uint32_t(4)); });
(void)({ const Value t20324[] = {TX(1234), Value(0.0), made(SHAPE(180), {({ Arr* t20325 = array(2); spread(t20325, NV3_17458); t20325->push(TX(47)); Value{t20325}; }), TX(1128), Value(4.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17454, undefined, t20324, uint32_t(4)); });
(void)({ const Value t20326[] = {TX(1235), Value(2.0), made(SHAPE(180), {NV3_17458, listed({TX(637), TX(1119)}), Value(3.4)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17454, undefined, t20326, uint32_t(4)); });
(void)({ const Value t20327[] = {TX(1236), Value(1.0), made(SHAPE(180), {NV3_17458, listed({TX(1119), TX(272)}), Value(3.0)}), ({ const Value t20328[] = {Value(function(w1416, "", 1, {}, 2)), listed({listed({TX(1237), Value(2.0), Value(3.0)}), listed({TX(1238), Value(6.0), Value(10.0), made(SHAPE(182), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1239), Value(2.0), Value(3.0), made(SHAPE(219), {TX(1188), Value((-14.0)), Value(0.4)})}), listed({TX(1240), Value(2.0), Value(3.0)})})}; call(G.steps_2147, undefined, t20328, uint32_t(2)); })}; call(P15_17454, undefined, t20327, uint32_t(4)); });
(void)({ const Value t20329[] = {TX(1241), Value(2.0), made(SHAPE(180), {NV3_17458, TX(637), Value(5.0)}), Value(function(w1417, "", 1, {}, 0))}; call(P15_17454, undefined, t20329, uint32_t(4)); });
(void)({ const Value t20330[] = {TX(1242), Value(1.0), made(SHAPE(226), {({ Arr* t20331 = array(4); spread(t20331, FL_17459); t20331->push(TX(48)); t20331->push(TX(527)); t20331->push(TX(487)); Value{t20331}; }), listed({TX(1128), TX(637), TX(1119)}), Value(24.0), Value(3.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17454, undefined, t20330, uint32_t(4)); });
(void)({ const Value t20332[] = {TX(1243), Value(0.0), made(SHAPE(227), {FL_17459, listed({TX(637), TX(1128)}), Value(18.0)}), ({ const Value t20333[] = {Value(function(w1423, "", 1, {}, 2)), listed({listed({TX(1124), Value(7.0), Value(12.0), made(SHAPE(185), {TX(1077), TX(1244)})}), listed({TX(1245), Value(3.0), Value(5.0)}), listed({TX(635), Value(5.0), Value(9.0), made(SHAPE(182), {TX(635)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2147, undefined, t20333, uint32_t(3)); })}; call(P15_17454, undefined, t20332, uint32_t(4)); });
(void)({ const Value t20334[] = {TX(1246), Value(1.0), made(SHAPE(192), {FL_17459, listed({TX(1119), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17454, undefined, t20334, uint32_t(4)); });
(void)({ const Value t20335[] = {TX(1247), Value(1.0), made(SHAPE(201), {FL_17459, listed({TX(1119), TX(272), TX(1128)}), Value(1.0)}), ({ const Value t20336[] = {TX(1247), made(SHAPE(228), {Value(function(w1425, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2148, undefined, t20336, uint32_t(2)); })}; call(P15_17454, undefined, t20335, uint32_t(4)); });
(void)({ const Value t20337[] = {TX(1248), Value(1.0), made(SHAPE(192), {({ Arr* t20338 = array(2); spread(t20338, FL_17459); t20338->push(TX(49)); Value{t20338}; }), listed({TX(637), TX(1128)}), Value(4.0), Value(8.0)}), Value(function(w1426, "", 1, {}, 0))}; call(P15_17454, undefined, t20337, uint32_t(4)); });
(void)({ const Value t20339[] = {TX(1249), Value(1.0), made(SHAPE(229), {FL_17459, TX(1128), Value(1.0), TX(54)}), ({ const Value t20340[] = {TX(1250), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2149, undefined, t20340, uint32_t(2)); })}; call(P15_17454, undefined, t20339, uint32_t(4)); });
(void)({ const Value t20341[] = {TX(1251), Value(0.0), made(SHAPE(231), {({ Arr* t20342 = array(2); spread(t20342, FL_17459); t20342->push(TX(49)); Value{t20342}; }), TX(1128), Value(1.0), TX(54), Value(true)}), Value(function(w1427, "", 1, {}, 0))}; call(P15_17454, undefined, t20341, uint32_t(4)); });
(void)({ const Value t20343[] = {TX(1054), Value(1.0), made(SHAPE(232), {({ Arr* t20344 = array(2); spread(t20344, FL_17459); t20344->push(TX(527)); Value{t20344}; }), listed({TX(637), TX(1119), TX(1128)}), Value(1.0), Value(16.0)}), ({ const Value t20345[] = {TX(1054), made(SHAPE(222), {Value(0.5), Value(5.0)})}; call(G.beastBy_2148, undefined, t20345, uint32_t(2)); })}; call(P15_17454, undefined, t20343, uint32_t(4)); });
(void)({ const Value t20346[] = {TX(1252), Value(0.0), made(SHAPE(191), {FL_17459, listed({TX(1119), TX(1128), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20347[] = {TX(1018), made(SHAPE(228), {Value(function(w1428, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2148, undefined, t20347, uint32_t(2)); })}; call(P15_17454, undefined, t20346, uint32_t(4)); });
(void)({ const Value t20348[] = {TX(1253), Value(1.0), made(SHAPE(233), {TX(1195), listed({TX(1254)}), FL_17459, listed({TX(637), TX(1119)}), Value(6.0), Value(14.0)}), ({ const Value t20349[] = {made(SHAPE(234), {TX(1122), made(SHAPE(235), {Value(2.0), TX(1255), TX(1256), Value(1.0), ({ 0.0; undefined; })}), TX(1257), TX(1108), TX(1253), TX(1258)})}; call(G.busker_2151, undefined, t20349, uint32_t(1)); })}; call(P15_17454, undefined, t20348, uint32_t(4)); });
(void)({ const Value t20350[] = {TX(1259), Value(1.0), made(SHAPE(212), {TX(1195), FL_17459, listed({TX(637), TX(1119)}), Value(5.5), Value(16.0)}), ({ const Value t20351[] = {made(SHAPE(234), {TX(1168), made(SHAPE(236), {TX(1260), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1203), TX(1204), TX(1259), TX(88)})}; call(G.busker_2151, undefined, t20351, uint32_t(1)); })}; call(P15_17454, undefined, t20350, uint32_t(4)); });
(void)({ const Value t20352[] = {TX(1261), Value(0.0), made(SHAPE(192), {FL_17459, listed({TX(1128), TX(637)}), Value(3.0), Value(17.0)}), ({ const Value t20353[] = {Value(function(w1429, "", 1, {}, 2)), listed({listed({TX(1124), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1262)})}), listed({TX(1263), Value(3.0), Value(5.0)}), listed({TX(1264), Value(1.5), Value(2.0)})}), made(SHAPE(205), {TX(1265), Value(0.0)})}; call(G.steps_2147, undefined, t20353, uint32_t(3)); })}; call(P15_17454, undefined, t20352, uint32_t(4)); });
(void)({ const Value t20354[] = {TX(1266), Value(0.0), made(SHAPE(237), {({ Arr* t20355 = array(3); spread(t20355, FL_17459); t20355->push(TX(48)); t20355->push(TX(49)); Value{t20355}; }), listed({TX(1128), TX(637)}), Value(3.0), Value(1.0)}), Value(function(w1430, "", 1, {}, 0))}; call(P15_17454, undefined, t20354, uint32_t(4)); });
(void)({ const Value t20356[] = {TX(1267), Value(0.0), made(SHAPE(192), {FL_17459, listed({TX(637), TX(1119)}), Value(4.0), Value(14.0)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17454, undefined, t20356, uint32_t(4)); });
(void)({ const Value t20357[] = {TX(1268), Value(1.0), made(SHAPE(192), {FL_17459, TX(1119), Value(5.0), Value(14.0)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_17454, undefined, t20357, uint32_t(4)); });
(void)({ const Value t20358[] = {TX(1269), Value(0.0), made(SHAPE(192), {FL_17459, listed({TX(1128), TX(1119)}), Value(3.0), Value(22.0)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_17454, undefined, t20358, uint32_t(4)); });
(void)({ const Value t20359[] = {TX(1270), Value(2.0), made(SHAPE(180), {FL_17459, listed({TX(637), TX(1128)}), Value(3.0)}), Value(function(w1442, "", 1, {}, 0))}; call(P15_17454, undefined, t20359, uint32_t(4)); });
(void)({ const Value t20360[] = {TX(1271), Value(1.0), made(SHAPE(192), {({ Arr* t20361 = array(3); spread(t20361, FL_17459); t20361->push(TX(48)); t20361->push(TX(487)); Value{t20361}; }), listed({TX(1128), TX(1119)}), Value(5.0), Value(14.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17454, undefined, t20360, uint32_t(4)); });
(void)({ const Value t20362[] = {TX(1272), Value(0.0), made(SHAPE(180), {FL_17459, TX(1128), Value(3.0)}), ({ const Value t20363[] = {Value(function(w1446, "", 1, {}, 2)), listed({listed({TX(928), Value(1.6), Value(2.0)}), listed({TX(634), Value(4.0), Value(6.0)}), listed({TX(1239), Value(1.0), Value(1.5), made(SHAPE(238), {Value(0.3)})}), listed({TX(1124), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1143)})})}), made(SHAPE(205), {TX(82), Value(0.0)})}; call(G.steps_2147, undefined, t20363, uint32_t(3)); })}; call(P15_17454, undefined, t20362, uint32_t(4)); });
(void)({ const Value t20364[] = {TX(1273), Value(0.0), made(SHAPE(239), {FL_17459, TX(637), TX(1274), Value(3.0)}), Value(function(w1447, "", 1, {}, 0))}; call(P15_17454, undefined, t20364, uint32_t(4)); });
(void)({ const Value t20365[] = {TX(1275), Value(0.0), made(SHAPE(203), {listed({TX(1276), TX(1277), TX(1278), TX(1279)}), AS2_17460, TX(637), Value(5.0), Value(true)}), ({ const Value t20366[] = {made(SHAPE(240), {made(SHAPE(241), {TX(1280), Value(1.0), TX(1275), listed({TX(1281), TX(890), TX(868)})}), TX(1282), TX(1283)})}; call(G.stall_2150, undefined, t20366, uint32_t(1)); })}; call(P15_17454, undefined, t20365, uint32_t(4)); });
(void)({ const Value t20367[] = {TX(1284), Value(0.0), made(SHAPE(206), {listed({TX(1276), TX(1277), TX(1278)}), AS2_17460, listed({TX(637), TX(1128)}), Value(5.0)}), ({ const Value t20368[] = {made(SHAPE(242), {made(SHAPE(243), {TX(1285), TX(1284), listed({TX(1286), TX(1287), TX(868), TX(1288)})}), TX(1121), TX(1289)})}; call(G.stall_2150, undefined, t20368, uint32_t(1)); })}; call(P15_17454, undefined, t20367, uint32_t(4)); });
(void)({ const Value t20369[] = {TX(1290), Value(0.0), made(SHAPE(179), {listed({TX(1276), TX(1277)}), AS2_17460, TX(637), Value(5.0), Value(18.0)}), ({ const Value t20370[] = {made(SHAPE(244), {made(SHAPE(243), {TX(1291), TX(1292), listed({TX(1293), TX(1294)})}), TX(1168), Value(function(w1448, "guest", 1, {}, 2)), TX(1077)}), TX(1124)}; call(G.stall_2150, undefined, t20370, uint32_t(2)); })}; call(P15_17454, undefined, t20369, uint32_t(4)); });
(void)({ const Value t20371[] = {TX(1295), Value(0.0), made(SHAPE(203), {listed({TX(1296), TX(1279), TX(1297), TX(1298), TX(1299), TX(1300)}), ({ Arr* t20372 = array(2); spread(t20372, AS2_17460); spread(t20372, AF_17461); Value{t20372}; }), TX(637), Value(5.0), Value(true)}), ({ const Value t20373[] = {made(SHAPE(242), {made(SHAPE(241), {TX(656), Value(1.0), TX(1292), listed({TX(811), TX(1301), TX(1302)})}), TX(1122), TX(1077)}), TX(1124)}; call(G.stall_2150, undefined, t20373, uint32_t(2)); })}; call(P15_17454, undefined, t20371, uint32_t(4)); });
(void)({ const Value t20374[] = {TX(1303), Value(1.0), made(SHAPE(245), {listed({TX(1277), TX(1278), TX(1279)}), AS2_17460, listed({TX(1128), TX(637), TX(272)}), Value(5.0), Value(1.0), Value(function(w1449, "when", 1, {}, 2))}), Value(function(w1450, "", 1, {}, 0))}; call(P15_17454, undefined, t20374, uint32_t(4)); });
(void)({ const Value t20375[] = {TX(1304), Value(1.0), made(SHAPE(206), {listed({TX(1276), TX(1277), TX(1278), TX(1297)}), AS2_17460, TX(1128), Value(4.0)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_17454, undefined, t20375, uint32_t(4)); });
(void)({ const Value t20376[] = {TX(1305), Value(1.0), made(SHAPE(206), {listed({TX(1276), TX(1277)}), AS2_17460, listed({TX(637), TX(1119)}), Value(5.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17454, undefined, t20376, uint32_t(4)); });
(void)({ const Value t20377[] = {TX(1306), Value(0.0), made(SHAPE(206), {listed({TX(1276)}), AS2_17460, listed({TX(1119), TX(272)}), Value(5.0)}), Value(function(w1466, "", 1, {}, 0))}; call(P15_17454, undefined, t20377, uint32_t(4)); });
(void)({ const Value t20378[] = {TX(1307), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1296), TX(1297)}), AS2_17460, listed({TX(637), TX(1128)}), Value(5.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17454, undefined, t20378, uint32_t(4)); });
(void)({ const Value t20379[] = {TX(1308), Value(0.0), made(SHAPE(191), {AS2_17460, listed({TX(1128), TX(637), TX(1119)}), Value(1.0), Value(true)}), Value(function(w1473, "", 1, {}, 0))}; call(P15_17454, undefined, t20379, uint32_t(4)); });
(void)({ const Value t20380[] = {TX(1309), Value(0.0), made(SHAPE(180), {AS2_17460, listed({TX(637)}), Value(3.0)}), Value(function(w1479, "", 1, {}, 0))}; call(P15_17454, undefined, t20380, uint32_t(4)); });
(void)({ const Value t20381[] = {TX(1310), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1279), TX(1278)}), AS2_17460, listed({TX(1119), TX(272)}), Value(5.0)}), Value(function(w1480, "", 1, {}, 0))}; call(P15_17454, undefined, t20381, uint32_t(4)); });
(void)({ const Value t20382[] = {TX(1311), Value(1.0), made(SHAPE(246), {TX(1195), listed({TX(1276), TX(1296)}), AS2_17460, listed({TX(637), TX(1119)}), Value(5.0)}), ({ const Value t20383[] = {made(SHAPE(234), {TX(53), made(SHAPE(247), {Value(4.0), TX(1200), ({ 0.0; undefined; })}), TX(1312), TX(1211), TX(1311), TX(1258)})}; call(G.busker_2151, undefined, t20383, uint32_t(1)); })}; call(P15_17454, undefined, t20382, uint32_t(4)); });
(void)({ const Value t20384[] = {TX(1313), Value(2.0), made(SHAPE(246), {TX(1195), listed({TX(1297)}), AS2_17460, listed({TX(637), TX(1119)}), Value(6.0)}), ({ const Value t20385[] = {made(SHAPE(234), {TX(1122), made(SHAPE(248), {TX(875), TX(1314), ({ 0.0; undefined; })}), TX(1315), TX(1108), TX(1313), TX(1258)})}; call(G.busker_2151, undefined, t20385, uint32_t(1)); })}; call(P15_17454, undefined, t20384, uint32_t(4)); });
(void)({ const Value t20386[] = {TX(1316), Value(0.0), made(SHAPE(203), {listed({TX(1276), TX(1277), TX(1278), TX(1297)}), AS2_17460, listed({TX(637), TX(1119)}), Value(3.0), Value(true)}), ({ const Value t20387[] = {Value(function(w1481, "", 1, {}, 2)), listed({listed({TX(635), Value(6.0), Value(10.0), made(SHAPE(182), {TX(635)})}), listed({TX(1124), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1077)})}), listed({TX(1181), Value(3.0), Value(3.5)})})}; call(G.steps_2147, undefined, t20387, uint32_t(2)); })}; call(P15_17454, undefined, t20386, uint32_t(4)); });
(void)({ const Value t20388[] = {TX(1317), Value(2.0), made(SHAPE(206), {listed({TX(1276)}), AS2_17460, listed({TX(1128), TX(1119), TX(272)}), Value(7.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17454, undefined, t20388, uint32_t(4)); });
(void)({ const Value t20389[] = {TX(1318), Value(0.0), made(SHAPE(206), {listed({TX(1276), TX(1277)}), AS2_17460, listed({TX(637), TX(1128)}), Value(3.0)}), Value(function(w1488, "", 1, {}, 0))}; call(P15_17454, undefined, t20389, uint32_t(4)); });
(void)({ const Value t20390[] = {TX(1319), Value(1.0), made(SHAPE(246), {TX(1195), listed({TX(1300)}), AF_17461, listed({TX(637), TX(1119)}), Value(6.0)}), ({ const Value t20391[] = {made(SHAPE(234), {TX(1122), made(SHAPE(249), {TX(1163), TX(1320)}), TX(1108), TX(1108), TX(1319), TX(1258)})}; call(G.busker_2151, undefined, t20391, uint32_t(1)); })}; call(P15_17454, undefined, t20390, uint32_t(4)); });
(void)({ const Value t20392[] = {TX(1321), Value(1.0), made(SHAPE(246), {TX(1195), listed({TX(1322), TX(1299)}), AF_17461, listed({TX(637), TX(1119)}), Value(5.0)}), ({ const Value t20393[] = {made(SHAPE(250), {TX(53), made(SHAPE(182), {({ 0.0; undefined; })}), TX(178), TX(1323), TX(1321), Value((-15.0))})}; call(G.busker_2151, undefined, t20393, uint32_t(1)); })}; call(P15_17454, undefined, t20392, uint32_t(4)); });
(void)({ const Value t20394[] = {TX(1324), Value(2.0), made(SHAPE(246), {TX(1195), listed({TX(1322)}), AF_17461, listed({TX(637), TX(1119)}), Value(7.0)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_17454, undefined, t20394, uint32_t(4)); });
(void)({ const Value t20395[] = {TX(1325), Value(0.0), made(SHAPE(251), {listed({TX(1299), TX(1326), TX(1322), TX(1300)}), AF_17461, listed({TX(1128), TX(272), TX(637)}), Value(1.0), Value(true)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17454, undefined, t20395, uint32_t(4)); });
(void)({ const Value t20396[] = {TX(1327), Value(0.0), made(SHAPE(180), {AF_17461, listed({TX(637), TX(1128)}), Value(5.0)}), Value(function(w1496, "", 1, {}, 0))}; call(P15_17454, undefined, t20396, uint32_t(4)); });
(void)({ const Value t20397[] = {TX(1328), Value(0.0), made(SHAPE(251), {listed({TX(1299), TX(1322), TX(1329), TX(1300)}), AF_17461, listed({TX(1128), TX(1119), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20398[] = {TX(1330), made(SHAPE(252), {Value(function(w1498, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1330)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2148, undefined, t20398, uint32_t(2)); })}; call(P15_17454, undefined, t20397, uint32_t(4)); });
(void)({ const Value t20399[] = {TX(1331), Value(1.0), made(SHAPE(253), {listed({TX(1299), TX(1322), TX(1329)}), AF_17461, listed({TX(1119), TX(272), TX(1128)}), Value(1.0)}), ({ const Value t20400[] = {TX(1332), made(SHAPE(254), {Value(function(w1499, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1333)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2148, undefined, t20400, uint32_t(2)); })}; call(P15_17454, undefined, t20399, uint32_t(4)); });
(void)({ const Value t20401[] = {TX(1334), Value(1.0), made(SHAPE(253), {listed({TX(1299), TX(1322), TX(1329)}), AF_17461, listed({TX(272), TX(1119), TX(1128)}), Value(1.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17454, undefined, t20401, uint32_t(4)); });
(void)({ const Value t20402[] = {TX(1335), Value(1.0), made(SHAPE(255), {listed({TX(1299), TX(1322), TX(1329)}), AF_17461, TX(1128), Value(1.0), TX(54)}), ({ const Value t20403[] = {TX(1336), made(SHAPE(194), {listed({TX(1337)})})}; call(G.roofBird_2149, undefined, t20403, uint32_t(2)); })}; call(P15_17454, undefined, t20402, uint32_t(4)); });
(void)({ const Value t20404[] = {TX(1338), Value(1.0), made(SHAPE(256), {listed({TX(1299)}), AF_17461, TX(1128), Value(1.0), TX(54), Value(true)}), ({ const Value t20405[] = {TX(1339), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2149, undefined, t20405, uint32_t(2)); })}; call(P15_17454, undefined, t20404, uint32_t(4)); });
(void)({ const Value t20406[] = {TX(1340), Value(1.0), made(SHAPE(255), {listed({TX(1299), TX(1322), TX(1329), TX(1300), TX(623)}), ({ Arr* t20407 = array(2); spread(t20407, AF_17461); t20407->push(TX(48)); Value{t20407}; }), TX(1128), Value(1.0), TX(54)}), ({ const Value t20408[] = {TX(1341), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2149, undefined, t20408, uint32_t(2)); })}; call(P15_17454, undefined, t20406, uint32_t(4)); });
(void)({ const Value t20409[] = {TX(1342), Value(1.0), made(SHAPE(253), {listed({TX(1322), TX(1329)}), AF_17461, listed({TX(1119), TX(272)}), Value(1.0)}), ({ const Value t20410[] = {TX(1343), made(SHAPE(257), {Value(function(w1502, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2148, undefined, t20410, uint32_t(2)); })}; call(P15_17454, undefined, t20409, uint32_t(4)); });
(void)({ const Value t20411[] = {TX(687), Value(0.0), made(SHAPE(206), {listed({TX(1299), TX(1322), TX(1329)}), AF_17461, listed({TX(1128), TX(637)}), Value(5.0)}), Value(function(w1503, "", 1, {}, 0))}; call(P15_17454, undefined, t20411, uint32_t(4)); });
(void)({ const Value t20412[] = {TX(1344), Value(0.0), made(SHAPE(258), {AF_17461, TX(1128), Value(3.0), Value(true)}), ({ const Value t20413[] = {listed({TX(1122), TX(1129), TX(1345)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1141), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1132), Value(2.0), Value(3.0)})}), made(SHAPE(182), {TX(1346)})}; call(G.steps_2147, undefined, t20413, uint32_t(3)); })}; call(P15_17454, undefined, t20412, uint32_t(4)); });
(void)({ const Value t20414[] = {TX(1347), Value(1.0), made(SHAPE(259), {listed({TX(1299), TX(1326), TX(1322)}), AF_17461, TX(1148), Value(1.0), TX(1149)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17454, undefined, t20414, uint32_t(4)); });
(void)({ const Value t20415[] = {TX(1348), Value(1.0), made(SHAPE(180), {({ Arr* t20416 = array(2); spread(t20416, AF_17461); t20416->push(TX(527)); Value{t20416}; }), TX(637), Value(3.0)}), Value(function(w1513, "", 1, {}, 0))}; call(P15_17454, undefined, t20415, uint32_t(4)); });
Value moonhop_17464 = Value(function(w1514, "moonhop", 3, {}, 0));
Value CREW_17465 = made(SHAPE(260), {TX(1349), TX(1350), Value(1.0), TX(1351), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17466 = listed({TX(1352), TX(1353), TX(1354), TX(1355), TX(1356)});
(void)({ const Value t20417[] = {TX(1357), Value(0.0), made(SHAPE(261), {JP_17462, TX(1128), TX(54), Value(3.4), Value(true)}), Value(function(w1515, "", 1, {CREW_17465}, 0))}; call(P15_17454, undefined, t20417, uint32_t(4)); });
(void)({ const Value t20418[] = {TX(1358), Value(0.0), made(SHAPE(261), {JP_17462, listed({TX(1128), TX(637)}), TX(54), Value(3.4), Value(true)}), Value(function(w1516, "", 1, {CREW_17465}, 0))}; call(P15_17454, undefined, t20418, uint32_t(4)); });
(void)({ const Value t20419[] = {TX(1359), Value(0.0), made(SHAPE(262), {JP_17462, TX(637), Value(true), Value(1.0)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17454, undefined, t20419, uint32_t(4)); });
(void)({ const Value t20420[] = {TX(1360), Value(1.0), made(SHAPE(180), {JP_17462, listed({TX(637), TX(1128)}), Value(3.0)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17454, undefined, t20420, uint32_t(4)); });
(void)({ const Value t20421[] = {TX(1361), Value(1.0), made(SHAPE(263), {Value(false), JP_17462, listed({TX(1128), TX(1119), TX(272)}), Value(4.6)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17454, undefined, t20421, uint32_t(4)); });
(void)({ const Value t20422[] = {TX(1362), Value(1.0), made(SHAPE(192), {JP_17462, TX(637), Value(3.0), Value(8.0)}), Value(function(w1525, "", 1, {KIMONO_17466}, 0))}; call(P15_17454, undefined, t20422, uint32_t(4)); });
(void)({ const Value t20423[] = {TX(1363), Value(0.0), made(SHAPE(264), {JP_17462, TX(637), Value(3.4), Value(false)}), Value(function(w1527, "", 1, {}, 0))}; call(P15_17454, undefined, t20423, uint32_t(4)); });
(void)({ const Value t20424[] = {TX(1364), Value(1.0), made(SHAPE(258), {JP_17462, listed({TX(637), TX(272)}), Value(2.4), Value(true)}), Value(function(w1532, "", 1, {}, 0))}; call(P15_17454, undefined, t20424, uint32_t(4)); });
(void)({ const Value t20425[] = {TX(1365), Value(0.0), made(SHAPE(258), {JP_17462, listed({TX(637), TX(1128)}), Value(3.0), Value(true)}), ({ const Value t20426[] = {listed({TX(1129), TX(1121), TX(1366)}), listed({listed({TX(588), Value(9.0), Value(15.0), made(SHAPE(181), {TX(1080), TX(588), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(588), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1080), TX(588), Value((-26.0))})}), listed({TX(1367), Value(1.7), Value(1.7)})}), made(SHAPE(265), {TX(78), TX(78)})}; call(G.steps_2147, undefined, t20426, uint32_t(3)); })}; call(P15_17454, undefined, t20425, uint32_t(4)); });
(void)({ const Value t20427[] = {TX(1368), Value(0.0), made(SHAPE(201), {JP_17462, listed({TX(637), TX(1119), TX(272)}), Value(1.0)}), ({ const Value t20428[] = {TX(1369), made(SHAPE(222), {Value(0.6), Value(7.0)})}; call(G.beastBy_2148, undefined, t20428, uint32_t(2)); })}; call(P15_17454, undefined, t20427, uint32_t(4)); });
(void)({ const Value t20429[] = {TX(1370), Value(0.0), made(SHAPE(266), {JP_17462, listed({TX(637), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20430[] = {listed({TX(1138), TX(1371), TX(1129), TX(1168)}), listed({listed({TX(1125), Value(14.0), Value(24.0), made(SHAPE(181), {TX(1282), TX(1372), Value((-24.0))})}), listed({TX(636), Value(2.0), Value(3.0)}), listed({TX(1124), Value(3.0), Value(5.0), made(SHAPE(182), {TX(1077)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2147, undefined, t20430, uint32_t(3)); })}; call(P15_17454, undefined, t20429, uint32_t(4)); });
(void)({ const Value t20431[] = {TX(1373), Value(0.0), made(SHAPE(267), {JP_17462, listed({TX(1119), TX(272), TX(1128)}), TX(55), Value(3.4), Value(false)}), Value(function(w1533, "", 1, {}, 0))}; call(P15_17454, undefined, t20431, uint32_t(4)); });
(void)({ const Value t20432[] = {TX(1374), Value(0.0), made(SHAPE(268), {MO_17463, listed({TX(1128), TX(1119), TX(637)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1534, "", 1, {moonhop_17464}, 0))}; call(P15_17454, undefined, t20432, uint32_t(4)); });
(void)({ const Value t20433[] = {TX(1375), Value(1.0), made(SHAPE(269), {MO_17463, TX(1119), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1535, "", 1, {}, 0))}; call(P15_17454, undefined, t20433, uint32_t(4)); });
(void)({ const Value t20434[] = {TX(1376), Value(1.0), made(SHAPE(269), {MO_17463, TX(1119), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1536, "", 1, {}, 0))}; call(P15_17454, undefined, t20434, uint32_t(4)); });
(void)({ const Value t20435[] = {TX(1377), Value(0.0), made(SHAPE(269), {MO_17463, listed({TX(1119), TX(1128), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20436[] = {TX(1122), listed({listed({TX(1238), Value(4.0), Value(7.0)}), listed({TX(1378), Value(4.0), Value(6.0), made(SHAPE(182), {TX(178)})}), listed({TX(1379), Value(4.0), Value(6.0), made(SHAPE(182), {TX(1142)})}), listed({TX(928), Value(2.0), Value(3.0)})}), made(SHAPE(270), {made(SHAPE(271), {Value(0.8)})})}; call(G.steps_2147, undefined, t20436, uint32_t(3)); })}; call(P15_17454, undefined, t20435, uint32_t(4)); });
(void)({ const Value t20437[] = {TX(1380), Value(0.0), made(SHAPE(269), {MO_17463, listed({TX(637), TX(1128)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17454, undefined, t20437, uint32_t(4)); });
return undefined;
}
// function 64254
Value w1355(const Call& c) { (void)c;     Value a2_17502 = c[0]; 
return ({ const Value t20720 = TX(1392); set(a2_17502, NM(84), t20720, SITE(13073)); t20720; });
}
// function 65515
static Sleeper g1571(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17950 = c[0]; 
Value a2_17951 = ({ const Value t23529 = S44_17950; ({ const Value t23530[] = {TX(1168), TX(13)}; invoke(t23529, NM(1138), SITE(14957), t23530, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23531 = a2_17951; ({ const Value t23532[] = {get(S44_17950, NM(7), SITE(14958)), get(S44_17950, NM(522), SITE(14959))}; invoke(t23531, NM(1136), SITE(14960), t23532, uint32_t(2)); }); })});
(void)({ const Value t23533 = S44_17950; ({ const Value t23534[] = {({ const Value t23535 = a2_17951; ({ const Value t23536[] = {TX(1430), Value(26.0)}; invoke(t23535, NM(1140), SITE(14961), t23536, uint32_t(2)); }); })}; invoke(t23533, NM(453), SITE(14962), t23534, uint32_t(1)); }); });
Value l_17952 = Value(array());
{ double i_17953 = 0.0;
for (; (i_17953 < 5.0); (i_17953 = (i_17953 + 1.0))) {
{
Value b_17954 = ({ const Value t23538 = S44_17950; ({ const Value t23539[] = {TX(1134), ({ const Value t23540 = S44_17950; ({ const Value t23541[] = {TX(13), TX(9)}; invoke(t23540, NM(1137), SITE(14963), t23541, uint32_t(2)); }); })}; invoke(t23538, NM(1138), SITE(14964), t23539, uint32_t(2)); }); });
(void)({ const Value t23542 = l_17952; ({ const Value t23543[] = {b_17954}; invoke(t23542, NM(2), SITE(14965), t23543, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23544 = b_17954; ({ const Value t23545[] = {({ Value t23547 = get(S44_17950, NM(7), SITE(14966)); add(t23547, Value(({ double t23546 = (truthy(double(i32(i_17953) & i32(1.0))) ? 1.0 : (-1.0)); (t23546 * (0.9 + (double(i32(i_17953) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S44_17950, NM(522), SITE(14967))}; invoke(t23544, NM(1136), SITE(14968), t23545, uint32_t(2)); }); })});
(void)({ const double t23548 = 1.0; set(b_17954, NM(370), Value(t23548), SITE(14969)); t23548; });
(void)({ const Value t23549 = S44_17950; ({ const Value t23550[] = {({ const Value t23551 = b_17954; ({ const Value t23552[] = {TX(1430), Value((26.0 - (i_17953 * 3.0)))}; invoke(t23551, NM(1140), SITE(14970), t23552, uint32_t(2)); }); })}; invoke(t23549, NM(453), SITE(14971), t23550, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t23553 = S44_17950; ({ const Value t23554[] = {Value(4.0)}; invoke(t23553, NM(1079), SITE(14972), t23554, uint32_t(1)); }); })});
for (Walk t23555(listed({TX(1432), TX(1431), TX(286)})); t23555.next();) { Value p_17955 = t23555.now();
(void)(co_await Each{({ const Value t23556 = S44_17950; ({ Arr* t23557 = array(1); spread(t23557, ({ const Value t23558 = l_17952; ({ const Value t23559[] = {Value(function(w1572, "", 1, {p_17955}, 2))}; invoke(t23558, NM(16), SITE(14973), t23559, uint32_t(1)); }); })); const Value t23557r = invoke(t23556, NM(292), SITE(14974), t23557->a, uint32_t(t23557->n)); keep(t23557); t23557r; }); })});
}
(void)({ const Value t23560 = S44_17950; ({ const Value t23561[] = {TX(1239), Value((-14.0)), a2_17951}; invoke(t23560, NM(1122), SITE(14975), t23561, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23562 = S44_17950; ({ Arr* t23563 = array(2); t23563->push(({ const Value t23564 = a2_17951; ({ const Value t23565[] = {TX(1367), Value(2.0)}; invoke(t23564, NM(1140), SITE(14976), t23565, uint32_t(2)); }); })); spread(t23563, ({ const Value t23566 = l_17952; ({ const Value t23567[] = {Value(function(w1573, "", 1, {}, 2))}; invoke(t23566, NM(16), SITE(14977), t23567, uint32_t(1)); }); })); const Value t23563r = invoke(t23562, NM(292), SITE(14978), t23563->a, uint32_t(t23563->n)); keep(t23563); t23563r; }); })});
(void)(co_await Each{({ const Value t23568 = S44_17950; ({ Arr* t23569 = array(2); t23569->push(({ const Value t23570 = a2_17951; ({ const Value t23571[] = {Value(1.0)}; invoke(t23570, NM(143), SITE(14979), t23571, uint32_t(1)); }); })); spread(t23569, ({ const Value t23572 = l_17952; ({ const Value t23573[] = {Value(function(w1574, "", 1, {}, 2))}; invoke(t23572, NM(16), SITE(14980), t23573, uint32_t(1)); }); })); const Value t23569r = invoke(t23568, NM(292), SITE(14981), t23569->a, uint32_t(t23569->n)); keep(t23569); t23569r; }); })});
co_return undefined;
}
Value w1571(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1571(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65744
Value w1597(const Call& c) { (void)c;   const Value S44_18007 = c.fn->held_()[0];  Value r4_18018 = c[0]; 
return ({ const Value t24034 = r4_18018; ({ const Value t24035[] = {Value((num(element(get(S44_18007, NM(545), SITE(15316)), 0.0)) - 2.0)), get(r4_18018, NM(522), SITE(15317)), made(SHAPE(271), {Value(3.6)})}; invoke(t24034, NM(1136), SITE(15318), t24035, uint32_t(3)); }); });
}
// function 66170
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_18106 = c.fn->held_()[0]; const Value s2_18103 = c.fn->held_()[1]; const Value S44_18102 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24909 = g_18106; ({ const Value t24910[] = {(less(s2_18103, Value(0.0), 1) ? Value((num(element(get(S44_18102, NM(545), SITE(15917)), 0.0)) - 4.0)) : add(element(get(S44_18102, NM(545), SITE(15918)), 1.0), Value(4.0))), get(g_18106, NM(522), SITE(15919)), made(SHAPE(271), {Value(4.4)})}; invoke(t24909, NM(1136), SITE(15920), t24910, uint32_t(3)); }); })});
(void)({ const bool t24911 = true; set(g_18106, NM(1144), Value(t24911), SITE(15921)); t24911; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66770
Value w1708(const Call& c) { (void)c;   const Value a2_18275 = c.fn->held_()[0];  Value q2_18279 = c[0]; 
return Value((({ Value t26041 = get(q2_18279, NM(7), SITE(16675)); less(t26041, get(a2_18275, NM(7), SITE(16676)), 1); }) && !truthy(get(q2_18279, NM(1082), SITE(16677)))));
}
// function 66970
static Sleeper g1737(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18350 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18348 = c.fn->held_()[1]; const Value b_18349 = c.fn->held_()[2];  
while (truthy(on14_18350->v)) {
{
(void)({ const Value t26526 = l_18348; ({ const Value t26527[] = {Value(function(w1738, "", 2, {b_18349}, 2))}; invoke(t26526, NM(21), SITE(16977), t26527, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1737(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1737(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66998
static Sleeper g1744(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18363 = c[0]; 
Value a2_18364 = ({ const Value t26546 = S44_18363; ({ const Value t26547[] = {({ const Value t26548 = S44_18363; ({ const Value t26549[] = {TX(1122), TX(1168), TX(1138)}; invoke(t26548, NM(1137), SITE(16994), t26549, uint32_t(3)); }); }), TX(9)}; invoke(t26546, NM(1138), SITE(16995), t26547, uint32_t(2)); }); });
(void)({ const Value t26550 = TX(568); set(a2_18364, NM(84), t26550, SITE(16996)); t26550; });
(void)(co_await Each{({ const Value t26551 = a2_18364; ({ const Value t26552[] = {get(S44_18363, NM(7), SITE(16997)), get(S44_18363, NM(522), SITE(16998))}; invoke(t26551, NM(1136), SITE(16999), t26552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26553 = a2_18364; ({ const Value t26554[] = {TX(117), Value(2.0)}; invoke(t26553, NM(1140), SITE(17000), t26554, uint32_t(2)); }); })});
(void)({ const Value t26555 = ({ 0.0; undefined; }); set(a2_18364, NM(84), t26555, SITE(17001)); t26555; });
Value c2_18365 = ({ const Value t26556 = S44_18363; ({ const Value t26557[] = {TX(1463), get(S44_18363, NM(7), SITE(17002)), add(get(S44_18363, NM(522), SITE(17003)), Value(0.04))}; invoke(t26556, NM(411), SITE(17004), t26557, uint32_t(3)); }); }); Value g_18366 = ({ const Value t26558 = S44_18363; ({ const Value t26559[] = {TX(1680), add(get(S44_18363, NM(7), SITE(17005)), Value(1.0)), get(S44_18363, NM(522), SITE(17006))}; invoke(t26558, NM(411), SITE(17007), t26559, uint32_t(3)); }); }); Value k_18367 = ({ const Value t26560 = S44_18363; ({ const Value t26561[] = {TX(1213), add(get(S44_18363, NM(7), SITE(17008)), Value(1.0)), Value((num(get(S44_18363, NM(522), SITE(17009))) - 0.04)), made(SHAPE(320), {Value(0.8), Value(0.16)})}; invoke(t26560, NM(411), SITE(17010), t26561, uint32_t(4)); }); });
(void)({ const double t26562 = 1.0; set(a2_18364, NM(370), Value(t26562), SITE(17011)); t26562; });
(void)({ const Value t26563 = TX(1323); set(a2_18364, NM(698), t26563, SITE(17012)); t26563; });
{ double i_18368 = 0.0;
for (; ({ double t26567 = i_18368; less(Value(t26567), ({ const Value t26565 = S44_18363; ({ const Value t26566[] = {Value(5.0), Value(7.0)}; invoke(t26565, NM(1137), SITE(17013), t26566, uint32_t(2)); }); }), 0); }); (i_18368 = (i_18368 + 1.0))) {
(void)(co_await Each{({ const Value t26568 = a2_18364; ({ const Value t26569[] = {({ const Value t26570 = S44_18363; ({ const Value t26571[] = {TX(1323), TX(1622), TX(1466), TX(1323)}; invoke(t26570, NM(1137), SITE(17014), t26571, uint32_t(4)); }); }), ({ const Value t26572 = S44_18363; ({ const Value t26573[] = {Value(5.0), Value(10.0)}; invoke(t26572, NM(126), SITE(17015), t26573, uint32_t(2)); }); }), made(SHAPE(185), {({ const Value t26574 = S44_18363; ({ const Value t26575[] = {TX(1077), ({ 0.0; undefined; }), TX(1126)}; invoke(t26574, NM(1137), SITE(17016), t26575, uint32_t(3)); }); }), TX(1623)})}; invoke(t26568, NM(1140), SITE(17017), t26569, uint32_t(3)); }); })});
} }
(void)({ const double t26576 = 0.0; set(a2_18364, NM(698), Value(t26576), SITE(17018)); t26576; });
(void)({ const bool t26577 = true; set(k_18367, NM(1144), Value(t26577), SITE(17019)); t26577; });
(void)(co_await Each{({ const Value t26578 = a2_18364; ({ const Value t26579[] = {TX(117), Value(3.0)}; invoke(t26578, NM(1140), SITE(17020), t26579, uint32_t(2)); }); })});
(void)({ const bool t26581 = ({ const bool t26580 = true; set(g_18366, NM(1144), Value(t26580), SITE(17021)); t26580; }); set(c2_18365, NM(1144), Value(t26581), SITE(17022)); t26581; });
(void)(co_await Each{({ const Value t26582 = a2_18364; ({ const Value t26583[] = {Value(1.0)}; invoke(t26582, NM(143), SITE(17023), t26583, uint32_t(1)); }); })});
co_return undefined;
}
Value w1744(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1744(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67539
Value w1796(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18544 = c[0]; 
return ({ const Value t27758 = a2_18544; ({ const Value t27759[] = {Value(0.0), G.slow2_2167}; invoke(t27758, NM(143), SITE(17772), t27759, uint32_t(2)); }); });
}
// function 69227
static Sleeper g1864(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18779 = c.fn->held_()[0]; const Value a2_18776 = c.fn->held_()[1]; const Value b_18777 = c.fn->held_()[2];  
while (!truthy(get(g_18779, NM(1144), SITE(18693)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29158 = (num(({ Value t29157 = get(a2_18776, NM(7), SITE(18694)); add(t29157, get(b_18777, NM(7), SITE(18695))); })) / 2.0); set(g_18779, NM(7), Value(t29158), SITE(18696)); t29158; });
(void)({ const bool t29159 = false; set(g_18779, NM(1167), Value(t29159), SITE(18697)); t29159; });
}
}
co_return undefined;
}
Value w1864(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1864(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69384
Value w1883(const Call& c) { (void)c;     Value a2_18828 = c[0]; 
return ({ const Value t29463 = a2_18828; ({ const Value t29464[] = {TX(1182), Value(2.0)}; invoke(t29463, NM(1140), SITE(18907), t29464, uint32_t(2)); }); });
}
// leafOf 79137
Value f2079(Value kind3_20652, Value doy_20653) { Globals& G = *now_; 
if (equal(kind3_20652, TX(1948))) {
{
double full_20654 = ({ Value t33333 = ({ const Value t33331[] = {doy_20653, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33331, uint32_t(3)); }); (num(t33333) * (1.0 - num(({ const Value t33332[] = {doy_20653, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33332, uint32_t(3)); })))); }); double bloom4_20655 = ({ Value t33336 = ({ const Value t33334[] = {doy_20653, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33334, uint32_t(3)); }); (num(t33336) * (1.0 - num(({ const Value t33335[] = {doy_20653, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33335, uint32_t(3)); })))); }); Value fall3_20656 = ({ const Value t33337[] = {doy_20653, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33337, uint32_t(3)); });
return made(SHAPE(408), {({ const Value t33338[] = {({ const Value t33339[] = {({ const Value t33340[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20654)}; call(G.mixc2_2527, undefined, t33340, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20656) * full_20654))}; call(G.mixc2_2527, undefined, t33339, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20655 * 0.94))}; call(G.mixc2_2527, undefined, t33338, uint32_t(3)); }), Value(Jmax(full_20654, bloom4_20655)), Value(1.0)});
}
}
if (equal(kind3_20652, TX(1949))) {
{
Value up6_20657 = ({ const Value t33341[] = {doy_20653, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33341, uint32_t(3)); }); double on14_20658 = (num(up6_20657) * (1.0 - num(({ const Value t33342[] = {doy_20653, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33342, uint32_t(3)); }))));
return made(SHAPE(408), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20658), up6_20657});
}
}
if (equal(kind3_20652, TX(1947))) {
{
Value gold2_20659 = ({ const Value t33343[] = {doy_20653, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33343, uint32_t(3)); }); double bare6_20660 = ({ Value t33346 = ({ const Value t33344[] = {doy_20653, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33344, uint32_t(3)); }); (num(t33346) * (1.0 - num(({ const Value t33345[] = {doy_20653, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33345, uint32_t(3)); })))); });
return made(SHAPE(408), {({ const Value t33347[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20659) * (1.0 - num(({ const Value t33348[] = {doy_20653, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33348, uint32_t(3)); })))))}; call(G.mixc2_2527, undefined, t33347, uint32_t(3)); }), Value((1.0 - bare6_20660)), Value(1.0)});
}
}
if (equal(kind3_20652, TX(1950))) {
return made(SHAPE(409), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20653, Value(300.0), 1) || less(doy_20653, Value(40.0), 0)) ? 1.0 : (less(doy_20653, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(408), {({ const Value t33349[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33352 = (1.0 - num(({ const Value t33350[] = {doy_20653, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33350, uint32_t(3)); }))); Jmax(t33352, num(({ const Value t33351[] = {doy_20653, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33351, uint32_t(3)); }))); })))}; call(G.mixc2_2527, undefined, t33349, uint32_t(3)); }), Value(1.0), ({ const Value t33353[] = {Value(0.45), Value(1.0), Value(({ double t33356 = (1.0 - num(({ const Value t33354[] = {doy_20653, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33354, uint32_t(3)); }))); Jmax(t33356, num(({ const Value t33355[] = {doy_20653, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33355, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33353, uint32_t(3)); })});
}
// done2 80333
Value f2195(Box* l_21411, Value c2_21285, Value PX_21286, Value X0_21299, Value dX_21301, Box* mid6_21325, Value Q6_21297, Value a2_21410, Value PY_21287, Value H7_21303, Value b_21409, Value css12_21289, Value mixc18_21290, Value L5_21291) { 
if (less(lengthOf(l_21411->v, SITE(22299)), Value(1.0), 1)) {
{
(void)({ const Value t34625 = c2_21285; invoke(t34625, NM(119), SITE(22300), nullptr, uint32_t(0)); });
(void)({ const Value t34626 = l_21411->v; ({ const Value t34627[] = {Value(function(w2196, "", 2, {c2_21285, PX_21286, X0_21299, dX_21301, Value(reinterpret_cast<uint64_t>(mid6_21325), 0), Q6_21297, a2_21410, PY_21287, H7_21303}, 2))}; invoke(t34626, NM(21), SITE(22301), t34627, uint32_t(1)); }); });
for (Walk t34628(({ const Value t34629 = l_21411->v; invoke(t34629, NM(59), SITE(22302), nullptr, uint32_t(0)); })); t34628.next();) { Value i_21417 = t34628.now();
(void)({ const Value t34630 = c2_21285; ({ const Value t34631[] = {({ const Value t34632[] = {add(X0_21299, Value((num(i_21417) * num(dX_21301)))), Value(({ double t34633 = f2197(element(Q6_21297, i_21417)); (t34633 + (num(b_21409) * f2194(i_21417, Q6_21297))); }))}; call(PX_21286, undefined, t34632, uint32_t(2)); }), ({ const Value t34634[] = {({ const Value t34635[] = {add(X0_21299, Value((num(i_21417) * num(dX_21301))))}; call(H7_21303, undefined, t34635, uint32_t(1)); }), Value(({ double t34636 = f2197(element(Q6_21297, i_21417)); (t34636 + (num(b_21409) * f2194(i_21417, Q6_21297))); }))}; call(PY_21287, undefined, t34634, uint32_t(2)); })}; invoke(t34630, NM(276), SITE(22303), t34631, uint32_t(2)); }); });
}
(void)({ const Value t34637 = c2_21285; invoke(t34637, NM(277), SITE(22304), nullptr, uint32_t(0)); });
(void)({ const Value t34639 = ({ const Value t34638[] = {f2167(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc18_21290, L5_21291), Value(0.82)}; call(css12_21289, undefined, t34638, uint32_t(2)); }); set(c2_21285, NM(27), t34639, SITE(22305)); t34639; });
(void)({ const Value t34640 = c2_21285; invoke(t34640, NM(204), SITE(22306), nullptr, uint32_t(0)); });
}
}
(void)(l_21411->v = Value(array()));
return undefined;
}
// zw 80402
double f2222(Value q2_21474) { 
return (({ double t34680 = f2209(q2_21474); (t34680 + f2210(q2_21474)); }) / 2.0);
}
Value w2222(const Call& c) { (void)c;  return Value(f2222(c[0])); }
// h5 83315
Value f2317(Value o_22778, Value world_22160, double n3_22732, Box* k2_22768, Box* q2_22767) { Globals& G = *now_; 
return ({ const Value t38125[] = {get(world_22160, NM(516), SITE(24393)), Value(((1752.0 + n3_22732) + (20.0 * num(k2_22768->v)))), add(Value((num(q2_22767->v) * 8.0)), o_22778)}; call(G.hash_268, undefined, t38125, uint32_t(3)); });
}
Value w2317(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; const double n3_22732 = num(c.fn->held_()[1]); Box* k2_22768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_22767 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2317(c[0], world_22160, n3_22732, k2_22768, q2_22767)); }
// sideStreets 83518
Value f2339(Value za_22940, Value zb_22941, Value Ha_22942, Value Hb_22943, Box* near14_22310, Value box11_22159, Box* right2_22193, Box* c2_22158, Box* tone3_22259, Box* line10_22255, Box* L5_22216, Box* airy2_22257, Box* PX_22194, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* frost_22249, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Value st6_22161, Box* here3_22186) { Globals& G = *now_; 
for (Walk t38339(near14_22310->v); t38339.next();) { Value i_22944 = t38339.now();
{
if (!equal(get(i_22944, NM(83), SITE(24507)), TX(616))) {
continue;
}
Value p_22945 = f2337(get(i_22944, NM(103), SITE(24508)), za_22940, zb_22941, Ha_22942, Hb_22943, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
if (((({ double t38341 = ({ Value t38340 = element(element(p_22945, 1.0), 0.0); Jmax(num(t38340), num(element(element(p_22945, 2.0), 0.0))); }); less(Value(t38341), get(box11_22159, NM(7), SITE(24509)), 0); }) || less(Value(({ Value t38342 = element(element(p_22945, 0.0), 0.0); Jmin(num(t38342), num(element(element(p_22945, 3.0), 0.0))); })), right2_22193->v, 1)) || ({ Value t38343 = element(element(p_22945, 2.0), 1.0); less(t38343, element(element(p_22945, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t38344 = c2_22158->v; invoke(t38344, NM(119), SITE(24510), nullptr, uint32_t(0)); });
(void)({ const Value t38345 = c2_22158->v; ({ Arr* t38346 = array(1); spread(t38346, element(p_22945, 0.0)); const Value t38346r = invoke(t38345, NM(326), SITE(24511), t38346->a, uint32_t(t38346->n)); keep(t38346); t38346r; }); });
{ double e_22946 = 1.0;
for (; (e_22946 < 4.0); (e_22946 = (e_22946 + 1.0))) {
(void)({ const Value t38348 = c2_22158->v; ({ Arr* t38349 = array(1); spread(t38349, element(p_22945, e_22946)); const Value t38349r = invoke(t38348, NM(276), SITE(24512), t38349->a, uint32_t(t38349->n)); keep(t38349); t38349r; }); });
} }
(void)({ const Value t38350 = c2_22158->v; invoke(t38350, NM(277), SITE(24513), nullptr, uint32_t(0)); });
if (less(za_22940, Value(60.5), 1)) {
{
Value g_22947 = ({ const Value t38351 = c2_22158->v; ({ const Value t38352[] = {Value(0.0), Value(({ Value t38353 = element(element(p_22945, 0.0), 1.0); Jmin(num(t38353), num(element(element(p_22945, 1.0), 1.0))); })), Value(0.0), Value(({ Value t38354 = element(element(p_22945, 2.0), 1.0); Jmax(num(t38354), num(element(element(p_22945, 3.0), 1.0))); }))}; invoke(t38351, NM(301), SITE(24514), t38352, uint32_t(4)); }); });
(void)({ const Value t38355 = g_22947; ({ const Value t38356[] = {Value(0.0), ({ const Value t38357[] = {f2611(za_22940, f2336(frost_22249, L5_22216, snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t38357, uint32_t(1)); })}; invoke(t38355, NM(45), SITE(24515), t38356, uint32_t(2)); }); });
(void)({ const Value t38358 = g_22947; ({ const Value t38359[] = {Value(1.0), ({ const Value t38360[] = {(less(zb_22941, Value(60.0), 1) ? f2611(zb_22941, f2336(frost_22249, L5_22216, snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186) : f2336(frost_22249, L5_22216, snowy7_22248, white2_22210))}; call(G.css2_2576, undefined, t38360, uint32_t(1)); })}; invoke(t38358, NM(45), SITE(24516), t38359, uint32_t(2)); }); });
(void)({ const Value t38361 = g_22947; set(c2_22158->v, NM(27), t38361, SITE(24517)); t38361; });
}
} else {
(void)({ Value t38364 = c2_22158->v; ({ const Value t38363 = ({ const Value t38362[] = {f2336(frost_22249, L5_22216, snowy7_22248, white2_22210)}; call(G.css2_2576, undefined, t38362, uint32_t(1)); }); set(t38364, NM(27), t38363, SITE(24518)); t38363; }); });
}
(void)({ const Value t38365[] = {Value(function(w2340, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t38365, uint32_t(1)); });
(void)({ const Value t38366 = c2_22158->v; invoke(t38366, NM(119), SITE(24519), nullptr, uint32_t(0)); });
(void)({ const Value t38367 = c2_22158->v; ({ Arr* t38368 = array(1); spread(t38368, element(p_22945, 0.0)); const Value t38368r = invoke(t38367, NM(326), SITE(24520), t38368->a, uint32_t(t38368->n)); keep(t38368); t38368r; }); });
(void)({ const Value t38369 = c2_22158->v; ({ Arr* t38370 = array(1); spread(t38370, element(p_22945, 3.0)); const Value t38370r = invoke(t38369, NM(276), SITE(24521), t38370->a, uint32_t(t38370->n)); keep(t38370); t38370r; }); });
(void)({ const Value t38371 = c2_22158->v; ({ Arr* t38372 = array(1); spread(t38372, element(p_22945, 1.0)); const Value t38372r = invoke(t38371, NM(326), SITE(24522), t38372->a, uint32_t(t38372->n)); keep(t38372); t38372r; }); });
(void)({ const Value t38373 = c2_22158->v; ({ Arr* t38374 = array(1); spread(t38374, element(p_22945, 2.0)); const Value t38374r = invoke(t38373, NM(276), SITE(24523), t38374->a, uint32_t(t38374->n)); keep(t38374); t38374r; }); });
(void)({ Value t38378 = c2_22158->v; ({ const Value t38377 = ({ const Value t38375[] = {({ const Value t38376[] = {line10_22255->v, get(L5_22216->v, NM(104), SITE(24524)), Value(0.3)}; call(G.mixc3_2577, undefined, t38376, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2609(za_22940, st6_22161, here3_22186)))))}; call(G.css2_2576, undefined, t38375, uint32_t(2)); }); set(t38378, NM(289), t38377, SITE(24525)); t38377; }); });
(void)({ const double t38379 = 1.0; set(c2_22158->v, NM(290), Value(t38379), SITE(24526)); t38379; });
(void)({ const Value t38380 = c2_22158->v; invoke(t38380, NM(291), SITE(24527), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// under_2 83824
Value w2363(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_23139 = c.fn->held_()[0]; const double SP__23141 = num(c.fn->held_()[1]); const double N8_23140 = num(c.fn->held_()[2]); const Value Y2_23138 = c.fn->held_()[3];  Value p_23166 = c[0]; 
if (!truthy(p_23166)) {
return Value(9.0);
}
Value i_23167 = ({ const Value t38914[] = {Value(((num(element(p_23166, 0.0)) - num(x02_23139)) / SP__23141)), Value(0.0), Value((N8_23140 - 1.001))}; call(G.clamp4_264, undefined, t38914, uint32_t(3)); }); double j_23168 = double(i32(num(i_23167)) | i32(0.0));
return Value(({ double t38916 = (num(element(p_23166, 1.0)) - 2.0); (t38916 - num(({ const Value t38915[] = {element(Y2_23138, j_23168), element(Y2_23138, Jmin((N8_23140 - 1.0), (j_23168 + 1.0))), Value((num(i_23167) - j_23168))}; call(G.mix3_265, undefined, t38915, uint32_t(3)); }))); }));
}
// function 85362
Value w2480(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24046 = c[0]; Value i_24047 = c[1]; 
return ({ const Value t41430 = c2_22158->v; const Value t41431 = element(t41430, (truthy(i_24047) ? TX(257) : TX(258))); ({ const Value t41432[] = {element(p_24046, 0.0), Value(({ Value t41433 = element(p_24046, 1.0); (num(t41433) - num(element(p_24046, 2.0))); }))}; call(t41431, t41430, t41432, uint32_t(2)); }); });
}
// run9 85936
Value f2523(double h0_24264, double h1_24265, Value col_24266, double al_24267, Box* c2_22158, double q2_24228, double ia_24226, double ib_24227, Box* PX_22194, double TZ2_24213, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Value world_22160, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
(void)({ const Value t41965 = c2_22158->v; invoke(t41965, NM(119), SITE(26553), nullptr, uint32_t(0)); });
{ double i_24268 = 0.0;
for (; (i_24268 <= q2_24228); (i_24268 = (i_24268 + 1.0))) {
{
double X_24269 = (ia_24226 + (((ib_24227 - ia_24226) * i_24268) / q2_24228));
(void)({ const Value t41967 = c2_22158->v; ({ const Value t41968[] = {f2590(Value(X_24269), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add(f2522(Value(X_24269), world_22160), Value(h1_24265)), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41967, NM(276), SITE(26554), t41968, uint32_t(2)); }); });
}
} }
{ double i_24270 = q2_24228;
for (; (i_24270 >= 0.0); (i_24270 = (i_24270 - 1.0))) {
{
double X_24271 = (ia_24226 + (((ib_24227 - ia_24226) * i_24270) / q2_24228));
(void)({ const Value t41970 = c2_22158->v; ({ const Value t41971[] = {f2590(Value(X_24271), Value(TZ2_24213), carX_22189, s2_22181, f3_22179, dz_22171), Value(f2591(add(f2522(Value(X_24271), world_22160), Value(h0_24264)), Value(TZ2_24213), yh_22191, H0_22188, f3_22179, dz_22171))}; invoke(t41970, NM(276), SITE(26555), t41971, uint32_t(2)); }); });
}
} }
(void)({ const Value t41972 = c2_22158->v; invoke(t41972, NM(277), SITE(26556), nullptr, uint32_t(0)); });
(void)({ Value t41975 = c2_22158->v; ({ const Value t41974 = ({ const Value t41973[] = {col_24266, Value(al_24267)}; call(G.css2_2576, undefined, t41973, uint32_t(2)); }); set(t41975, NM(27), t41974, SITE(26557)); t41974; }); });
(void)({ const Value t41976 = c2_22158->v; invoke(t41976, NM(204), SITE(26558), nullptr, uint32_t(0)); });
return undefined;
}
// tone 86359
Value w2554(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24488 = num(c.fn->held_()[0]); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24484 = c.fn->held_()[2]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24483 = c.fn->held_()[4]; const double lit__24489 = num(c.fn->held_()[5]); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22161 = c.fn->held_()[8]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value q3_24514 = c[0]; 
return ({ const Value t42631[] = {f2550(q3_24514, kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186)}; call(G.hexOf2_2638, undefined, t42631, uint32_t(1)); });
}
// farAt 82749
Value f2634(Value X_24945, Value world_22160) { Globals& G = *now_; 
return ({ const Value t43492[] = {({ const Value t43493 = world_22160; ({ const Value t43494[] = {X_24945}; invoke(t43493, NM(661), SITE(27461), t43494, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43492, uint32_t(1)); });
}
// function 83031
Value w2674(const Call& c) { (void)c;   const Value R22_25070 = c.fn->held_()[0]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_25074 = num(c.fn->held_()[4]); const double q2_25075 = num(c.fn->held_()[5]);  Value k2_25087 = c[0]; Value way4_25088 = c[1]; 
return (truthy(f2671(Value((num(k2_25087) - num(way4_25088))), R22_25070, land2_22176, n3_25033, f3_22179, u2_25074, q2_25075)) ? f2673(k2_25087, way4_25088, u2_25074, q2_25075) : Value(1.0));
}
// line10 86935
Value f2724(Value l_25356, Value c2_25337, Value x_25341, double a2_25346, Value b_25347, Value w_25343, double base11_25362, Box* lo_25357, double span7_25361, Value h4_25344, Value air_25359) { 
return ({ const Value t44117 = l_25356; ({ const Value t44118[] = {Value(function(w2725, "", 2, {c2_25337, x_25341, Value(a2_25346), b_25347, w_25343, Value(base11_25362), Value(reinterpret_cast<uint64_t>(lo_25357), 0), Value(span7_25361), h4_25344, air_25359}, 2))}; invoke(t44117, NM(21), SITE(27973), t44118, uint32_t(1)); }); });
}
// function 86967
Value w2727(const Call& c) { (void)c;     Value p_25412 = c[0]; Value q2_25413 = c[1]; 
return Value(({ Value t44122 = get(p_25412, NM(103), SITE(27975)); (num(t44122) - num(get(q2_25413, NM(103), SITE(27976)))); }));
}
// groves 92090
Value f2864(Value K2_26284, Value n3_26285, Value z_26286, Value i0_26287, Value N8_26288, Value x02_26289, Value dx_26290, Value SP_26291, Value Y_26292) { Globals& G = *now_; 
const Value t45888 = K2_26284; needObject(t45888); Value c2_26293 = get(t45888, NM(186), SITE(29094)); Value css12_26294 = get(t45888, NM(479), SITE(29095)); Value L5_26295 = get(t45888, NM(207), SITE(29096)); Value sd_26296 = get(get(K2_26284, NM(515), SITE(29097)), NM(516), SITE(29098)); double m3_26297 = ({ Value t45889 = get(K2_26284, NM(116), SITE(29099)); (num(t45889) / num(add(z_26286, get(K2_26284, NM(517), SITE(29100))))); }); Value on14_26298 = ({ const Value t45890[] = {K2_26284, TX(965)}; call(G.share3_2915, undefined, t45890, uint32_t(2)); }); double doy_26299 = Jmod(num(({ Value t45891 = get(get(K2_26284, NM(515), SITE(29101)), NM(576), SITE(29102)); add(t45891, Value((num(get(get(K2_26284, NM(268), SITE(29103)), NM(174), SITE(29104))) / 24.0))); })), 365.0); Value d_26300 = Value(array());
{ double i_26302 = 0.0;
for (; less(Value(i_26302), N8_26288, 0); (i_26302 = (i_26302 + 1.0))) {
{
double X_26303 = (num(add(i0_26287, Value(i_26302))) * num(dx_26290));
(void)({ const Value t45893 = d_26300; ({ const Value t45894[] = {Value(((less(({ const Value t45898[] = {Value(X_26303)}; call(on14_26298, undefined, t45898, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45899[] = {K2_26284, TX(2102)}; call(G.has5_2914, undefined, t45899, uint32_t(2)); }))) ? (num(({ Value t45897 = ({ const Value t45895[] = {sd_26296, add(Value(1810.0), n3_26285), Value((X_26303 / (num(z_26286) * 0.3)))}; call(G.noise_269, undefined, t45895, uint32_t(3)); }); add(t45897, Value((0.5 * num(({ const Value t45896[] = {sd_26296, add(Value(1815.0), n3_26285), Value((X_26303 / (num(z_26286) * 0.08)))}; call(G.noise_269, undefined, t45896, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45893, NM(2), SITE(29105), t45894, uint32_t(1)); }); });
}
} }
Value q2_26301 = get(f2841(G.leaf2_2925, Value(doy_26299)), NM(1647), SITE(29106));
(void)({ const Value t45900 = c2_26293; invoke(t45900, NM(119), SITE(29107), nullptr, uint32_t(0)); });
(void)({ const Value t45901[] = {N8_26288, Value(function(w2865, "", 1, {d_26300}, 2)), Value(function(w2866, "", 2, {c2_26293, x02_26289, SP_26291, Y_26292, d_26300, sd_26296, i0_26287, Value(m3_26297), z_26286}, 2))}; call(G.runs_2930, undefined, t45901, uint32_t(3)); });
(void)({ const Value t45909 = ({ const Value t45902[] = {({ const Value t45903 = K2_26284; ({ const Value t45904[] = {z_26286, ({ const Value t45905 = K2_26284; ({ const Value t45906[] = {({ const Value t45907 = L5_26295; ({ const Value t45908[] = {q2_26301}; invoke(t45907, NM(193), SITE(29108), t45908, uint32_t(1)); }); }), Value(0.5)}; invoke(t45905, NM(512), SITE(29109), t45906, uint32_t(2)); }); })}; invoke(t45903, NM(372), SITE(29110), t45904, uint32_t(2)); }); }), Value(0.9)}; call(css12_26294, undefined, t45902, uint32_t(2)); }); set(c2_26293, NM(27), t45909, SITE(29111)); t45909; });
(void)({ const Value t45910 = c2_26293; invoke(t45910, NM(204), SITE(29112), nullptr, uint32_t(0)); });
return undefined;
}
// lo 101287
Value f3097(double X_27901, Value PY_27885, Value n3_27870, Value land2_27883, Value K2_27869, double dx2_27891, Value z2_27888) { 
return ({ const Value t49393[] = {(less(n3_27870, Value(11.0), 0) ? ({ Value t49397 = get(({ Value t49394 = get(land2_27883, NM(866), SITE(31191)); element(t49394, add(n3_27870, Value(1.0))); }), NM(140), SITE(31192)); element(t49397, ({ const Value t49395 = land2_27883; ({ const Value t49396[] = {add(n3_27870, Value(1.0)), get(K2_27869, NM(116), SITE(31193)), Value(Jround((X_27901 / dx2_27891)))}; invoke(t49395, NM(1502), SITE(31194), t49396, uint32_t(3)); }); })); }) : ({ const Value t49398 = land2_27883; ({ const Value t49399[] = {Value(X_27901), z2_27888}; invoke(t49398, NM(81), SITE(31195), t49399, uint32_t(2)); }); })), z2_27888}; call(PY_27885, undefined, t49393, uint32_t(2)); });
}
// function 101461
Value w3118(const Call& c) { (void)c;     Value q2_28067 = c[0]; 
return Value((truthy(get(q2_28067, NM(1679), SITE(31407))) ? 1.0 : (truthy(get(q2_28067, NM(1688), SITE(31406))) ? 0.0 : 1.0)));
}
// fronts7 103364
Value f3167(Value K2_28494) { Globals& G = *now_; 
const Value t50641 = K2_28494; needObject(t50641); Value world_28495 = get(t50641, NM(515), SITE(31917)); Value right2_28496 = get(t50641, NM(526), SITE(31918)); Value box11_28497 = get(t50641, NM(488), SITE(31919)); Value PX_28498 = get(t50641, NM(523), SITE(31920)); Value PY_28499 = get(t50641, NM(524), SITE(31921)); Value f3_28500 = get(t50641, NM(116), SITE(31922)); Value dz_28501 = get(t50641, NM(517), SITE(31923)); Value s2_28502 = get(t50641, NM(103), SITE(31924)); Value around2_28503 = get(t50641, NM(450), SITE(31925)); Value clearOf_28504 = get(t50641, NM(530), SITE(31926)); Value c2_28505 = get(t50641, NM(186), SITE(31927)); double z_28506 = 60.0; double m3_28507 = (num(f3_28500) / num(add(Value(z_28506), dz_28501))); double G23_28508 = 5.2; double a2_28509 = std::floor(((num(s2_28502) - ((({ Value t50643 = ({ const Value t50642[] = {s2_28502, Value(z_28506)}; call(PX_28498, undefined, t50642, uint32_t(2)); }); (num(t50643) - num(get(box11_28497, NM(7), SITE(31928)))); }) + 40.0) / m3_28507)) / G23_28508)); double b_28510 = std::ceil((num(add(s2_28502, Value((((num(right2_28496) - num(({ const Value t50644[] = {s2_28502, Value(z_28506)}; call(PX_28498, undefined, t50644, uint32_t(2)); }))) + 40.0) / m3_28507)))) / G23_28508)); Value mat5_28511 = ({ const Value t50645[] = {K2_28494}; call(G.near6_3193, undefined, t50645, uint32_t(1)); }); Value ink2_28512 = ({ const Value t50646 = K2_28494; ({ const Value t50647[] = {get(K2_28494, NM(49), SITE(31929)), Value(0.7)}; invoke(t50646, NM(479), SITE(31930), t50647, uint32_t(2)); }); }); Value wide4_28513 = made(SHAPE(531), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50648 = 0.9; set(c2_28505, NM(290), Value(t50648), SITE(31931)); t50648; });
(void)({ const Value t50649 = ink2_28512; set(c2_28505, NM(289), t50649, SITE(31932)); t50649; });
{ Box* i_28514 = box(Value(a2_28509));
for (bool t50650 = false;; t50650 = true) { if (t50650) { i_28514 = box(i_28514->v); (i_28514->v = Value((num(i_28514->v) + 1.0)));
 } if (!less(i_28514->v, Value(b_28510), 2)) break;
{
double X_28515 = (num(i_28514->v) * G23_28508); Value r4_28516 = Value(function(w3168, "r4", 1, {world_28495, Value(reinterpret_cast<uint64_t>(i_28514), 0)}, 2)); Value t_28517 = ({ const Value t50651[] = {K2_28494, Value(X_28515)}; call(G.homeAt_996, undefined, t50651, uint32_t(2)); });
if (truthy(({ const bool t50655 = ((!truthy(t_28517) || less(f3168(Value(0.0), world_28495, i_28514), Value(0.9), 1)) || !truthy(({ const Value t50652[] = {Value((X_28515 + 2.6)), Value(24.0)}; call(clearOf_28504, undefined, t50652, uint32_t(2)); }))); t50655 ? Value(t50655) : ({ const Value t50653 = around2_28503; ({ const Value t50654[] = {Value(function(w3169, "", 1, {Value(X_28515), wide4_28513}, 2))}; invoke(t50653, NM(73), SITE(31933), t50654, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50661 = ({ const Value t50656[] = {K2_28494, ({ const Value t50657[] = {Value(X_28515), Value(z_28506)}; call(PX_28498, undefined, t50657, uint32_t(2)); }), add(({ const Value t50658[] = {({ const Value t50659 = world_28495; ({ const Value t50660[] = {Value((X_28515 + 2.6))}; invoke(t50659, NM(42), SITE(31934), t50660, uint32_t(1)); }); }), Value(z_28506)}; call(PY_28499, undefined, t50658, uint32_t(2)); }), Value(2.0)), Value(m3_28507), ink2_28512}; call(G.pen5_3196, undefined, t50656, uint32_t(5)); }); f3170(K2_28494, t50661, r4_28516, mat5_28511, i_28514->v, G23_28508, Value(X_28515)); });
}
} }
(void)f3172(K2_28494);
return undefined;
}
Value w3167(const Call& c) { (void)c;  return Value(f3167(c[0])); }
// function 103755
Value w3179(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28618 = c.fn->held_()[0]; const double a2_28619 = num(c.fn->held_()[1]); const double w_28630 = num(c.fn->held_()[2]); const Value h4_28620 = c.fn->held_()[3]; const Value K2_28617 = c.fn->held_()[4];  Value d_28647 = c[0]; Value share9_28648 = c[1]; 
return ({ const Value t50991 = P15_28618; ({ const Value t50992[] = {listed({listed({Value((a2_28619 - ({ double t50993 = ((num(d_28647) * w_28630) * 0.3); (t50993 * num(get(P15_28618, NM(370), SITE(32099)))); }))), Value(0.0)}), listed({Value((a2_28619 - ({ double t50994 = ((num(d_28647) * w_28630) * 0.3); (t50994 * num(get(P15_28618, NM(370), SITE(32100)))); }))), Value((num(h4_28620) * 0.4))}), listed({Value((a2_28619 - ({ double t50995 = ((num(d_28647) * w_28630) * 0.05); (t50995 * num(get(P15_28618, NM(370), SITE(32101)))); }))), Value((num(h4_28620) * 0.7))}), listed({Value((a2_28619 - ({ double t50996 = ((num(d_28647) * w_28630) * 0.5); (t50996 * num(get(P15_28618, NM(370), SITE(32102)))); }))), Value((num(h4_28620) * 0.42))}), listed({Value((a2_28619 - ({ double t50997 = ((num(d_28647) * w_28630) * 0.84); (t50997 * num(get(P15_28618, NM(370), SITE(32103)))); }))), Value((num(h4_28620) * 0.3))}), listed({Value((a2_28619 - ({ double t50998 = ((num(d_28647) * w_28630) * 0.84); (t50998 * num(get(P15_28618, NM(370), SITE(32104)))); }))), Value(0.0)})}), ({ const Value t50999[] = {K2_28617, Value(((0.14 * num(get(get(K2_28617, NM(207), SITE(32105)), NM(501), SITE(32106)))) * num(share9_28648)))}; call(G.shade7_3277, undefined, t50999, uint32_t(2)); }), Value(false)}; invoke(t50991, NM(487), SITE(32107), t50992, uint32_t(3)); }); });
}
// done2 109871
Value f3295(Box* l_29714, Value c2_29695, Value PX_29699, double z1_29707, Value PY_29700, double z0_29708, Value css12_29696, Value mixc18_29697, Value water5_29715, Value L5_29698, Value K2_29694, Value world_29701) { 
if (less(lengthOf(l_29714->v, SITE(33334)), Value(2.0), 0)) {
{
(void)(l_29714->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53249 = c2_29695; invoke(t53249, NM(119), SITE(33335), nullptr, uint32_t(0)); });
(void)({ const Value t53250 = l_29714->v; ({ const Value t53251[] = {Value(function(w3296, "", 2, {c2_29695, PX_29699, Value(z1_29707), PY_29700, K2_29694, world_29701}, 2))}; invoke(t53250, NM(21), SITE(33336), t53251, uint32_t(1)); }); });
for (Walk t53252(({ const Value t53254 = ({ const Value t53253 = l_29714->v; invoke(t53253, NM(74), SITE(33337), nullptr, uint32_t(0)); }); invoke(t53254, NM(59), SITE(33338), nullptr, uint32_t(0)); })); t53252.next();) { Value X_29723 = t53252.now();
(void)({ const Value t53255 = c2_29695; ({ const Value t53256[] = {({ const Value t53257[] = {X_29723, Value(z0_29708)}; call(PX_29699, undefined, t53257, uint32_t(2)); }), add(({ const Value t53258[] = {f3293(X_29723, K2_29694, world_29701), Value(z0_29708)}; call(PY_29700, undefined, t53258, uint32_t(2)); }), Value(1.0))}; invoke(t53255, NM(276), SITE(33339), t53256, uint32_t(2)); }); });
}
(void)({ const Value t53259 = c2_29695; invoke(t53259, NM(277), SITE(33340), nullptr, uint32_t(0)); });
Value y02_29719 = ({ const Value t53260[] = {f3293(element(l_29714->v, 0.0), K2_29694, world_29701), Value(z1_29707)}; call(PY_29700, undefined, t53260, uint32_t(2)); }); Value g_29720 = ({ const Value t53261 = c2_29695; ({ const Value t53262[] = {Value(0.0), y02_29719, Value(0.0), ({ const Value t53263[] = {f3293(element(l_29714->v, 0.0), K2_29694, world_29701), Value(z0_29708)}; call(PY_29700, undefined, t53263, uint32_t(2)); })}; invoke(t53261, NM(301), SITE(33341), t53262, uint32_t(4)); }); });
(void)({ const Value t53264 = g_29720; ({ const Value t53265[] = {Value(0.0), ({ const Value t53266[] = {({ const Value t53267[] = {water5_29715, get(L5_29698, NM(104), SITE(33342)), Value(0.62)}; call(mixc18_29697, undefined, t53267, uint32_t(3)); })}; call(css12_29696, undefined, t53266, uint32_t(1)); })}; invoke(t53264, NM(45), SITE(33343), t53265, uint32_t(2)); }); });
(void)({ const Value t53268 = g_29720; ({ const Value t53269[] = {Value(0.35), ({ const Value t53270[] = {({ const Value t53271[] = {water5_29715, get(L5_29698, NM(104), SITE(33344)), Value(0.3)}; call(mixc18_29697, undefined, t53271, uint32_t(3)); })}; call(css12_29696, undefined, t53270, uint32_t(1)); })}; invoke(t53268, NM(45), SITE(33345), t53269, uint32_t(2)); }); });
(void)({ const Value t53272 = g_29720; ({ const Value t53273[] = {Value(1.0), ({ const Value t53274[] = {({ const Value t53275[] = {water5_29715, get(L5_29698, NM(104), SITE(33346)), Value(0.42)}; call(mixc18_29697, undefined, t53275, uint32_t(3)); })}; call(css12_29696, undefined, t53274, uint32_t(1)); })}; invoke(t53272, NM(45), SITE(33347), t53273, uint32_t(2)); }); });
(void)({ const Value t53276 = g_29720; set(c2_29695, NM(27), t53276, SITE(33348)); t53276; });
(void)({ const Value t53277 = c2_29695; invoke(t53277, NM(204), SITE(33349), nullptr, uint32_t(0)); });
(void)({ const Value t53279 = ({ const Value t53278[] = {get(K2_29694, NM(49), SITE(33350)), Value(0.45)}; call(css12_29696, undefined, t53278, uint32_t(2)); }); set(c2_29695, NM(289), t53279, SITE(33351)); t53279; });
(void)({ const double t53280 = 0.8; set(c2_29695, NM(290), Value(t53280), SITE(33352)); t53280; });
(void)({ const Value t53281 = c2_29695; invoke(t53281, NM(291), SITE(33353), nullptr, uint32_t(0)); });
(void)(l_29714->v = Value(array()));
return undefined;
}
// locksFor 115346
Value f3391(Value t_30648, Value kind3_30649) { Globals& G = *now_; 
Value l_30650 = Value(array()); Value n3_30651 = ({ const Value t55355 = get(t_30648, NM(91), SITE(34441)); truthy(t55355) ? t55355 : TX(2); });
if (equal(kind3_30649, TX(273))) {
{
(void)({ const Value t55356 = l_30650; ({ const Value t55357[] = {({ const Value t55358[] = {add(TX(199), Value(Jround(num(get(t_30648, NM(103), SITE(34442)))))), ({ const Value t55359[] = {Value((({ Value t55360 = get(t_30648, NM(103), SITE(34443)); (num(t55360) - (3.0 * G.ROOM10_3602)); }) + 14.0)), Value(4.0)}; call(G.row4_3608, undefined, t55359, uint32_t(2)); }), Value(1.0), TX(273), n3_30651}; call(G.lock_3609, undefined, t55358, uint32_t(5)); }), ({ const Value t55361[] = {add(TX(2288), Value(Jround(num(get(t_30648, NM(103), SITE(34444)))))), ({ const Value t55362[] = {Value((({ Value t55363 = get(t_30648, NM(101), SITE(34445)); (num(t55363) - G.ROOM10_3602); }) - 14.0)), Value(4.0)}; call(G.row4_3608, undefined, t55362, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30651}; call(G.lock_3609, undefined, t55361, uint32_t(5)); })}; invoke(t55356, NM(2), SITE(34446), t55357, uint32_t(2)); }); });
return l_30650;
}
}
Value H7_30652 = get(t_30648, NM(102), SITE(34447));
(void)({ const Value t55364 = l_30650; ({ const Value t55365[] = {({ const Value t55366[] = {add(TX(246), Value(Jround(num(get(t_30648, NM(103), SITE(34448)))))), ({ const Value t55367[] = {add(get(t_30648, NM(103), SITE(34449)), Value(12.0)), Value(4.0)}; call(G.row4_3608, undefined, t55367, uint32_t(2)); }), Value(1.0), TX(1968), n3_30651, made(SHAPE(542), {element(H7_30652, 0.0)})}; call(G.lock_3609, undefined, t55366, uint32_t(6)); })}; invoke(t55364, NM(2), SITE(34450), t55365, uint32_t(1)); }); });
{ double i_30653 = 1.0;
for (; ({ double t55369 = i_30653; less(Value(t55369), lengthOf(H7_30652, SITE(34451)), 0); }); (i_30653 = (i_30653 + 1.0))) {
if (({ bool t55370 = equal(get(element(H7_30652, (i_30653 - 1.0)), NM(83), SITE(34452)), TX(1994)); !(t55370 == equal(get(element(H7_30652, i_30653), NM(83), SITE(34453)), TX(1994))); })) {
{
double m3_30654 = (num(({ Value t55371 = get(element(H7_30652, (i_30653 - 1.0)), NM(129), SITE(34454)); add(t55371, get(element(H7_30652, i_30653), NM(60), SITE(34455))); })) / 2.0);
(void)({ const Value t55372 = l_30650; ({ const Value t55373[] = {({ const Value t55374[] = {add(TX(2289), Value(Jround(m3_30654))), ({ const Value t55375[] = {Value((m3_30654 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3608, undefined, t55375, uint32_t(3)); }), Value(0.0), TX(1823), n3_30651, made(SHAPE(543), {element(H7_30652, i_30653), element(H7_30652, (i_30653 - 1.0))})}; call(G.lock_3609, undefined, t55374, uint32_t(6)); })}; invoke(t55372, NM(2), SITE(34456), t55373, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55376 = l_30650; ({ const Value t55377[] = {({ const Value t55378[] = {add(TX(17), Value(Jround(num(get(t_30648, NM(103), SITE(34457)))))), ({ const Value t55379[] = {Value(({ double t55380 = (num(get(t_30648, NM(101), SITE(34458))) - 12.0); (t55380 - G.CHAMBER_3605); })), Value(4.0)}; call(G.row4_3608, undefined, t55379, uint32_t(2)); }), Value((-1.0)), TX(1968), n3_30651, made(SHAPE(542), {({ const Value t55381 = H7_30652; ({ const Value t55382[] = {Value((-1.0))}; invoke(t55381, NM(81), SITE(34459), t55382, uint32_t(1)); }); })})}; call(G.lock_3609, undefined, t55378, uint32_t(6)); })}; invoke(t55376, NM(2), SITE(34460), t55377, uint32_t(1)); }); });
return l_30650;
}
// crane 118327
Value f3570(Value K2_31809, Value Q6_31810, double z_31811, double H7_31812) { Globals& G = *now_; 
if (truthy(get(K2_31809, NM(1728), SITE(36245)))) {
{
(void)({ const Value t58189 = K2_31809; ({ const Value t58190[] = {TX(2344), made(SHAPE(565), {Value(z_31811), Value(H7_31812)})}; invoke(t58189, NM(1728), SITE(36246), t58190, uint32_t(2)); }); });
return undefined;
}
}
const Value t58191 = K2_31809; needObject(t58191); Value c2_31813 = get(t58191, NM(186), SITE(36247)); Value f3_31814 = get(t58191, NM(116), SITE(36248)); Value dz_31815 = get(t58191, NM(517), SITE(36249)); Value time_31816 = get(t58191, NM(507), SITE(36250)); double m3_31817 = (num(f3_31814) / num(add(Value(z_31811), dz_31815))); const Value t58193 = listOf(({ const Value t58192[] = {K2_31809, Value(z_31811), Value(40.0)}; call(G.span3_3703, undefined, t58192, uint32_t(3)); })); Value x02_31818 = element(t58193, 0.0); Value x12_31819 = element(t58193, 1.0); double a2_31820 = Jmax(num(x02_31818), num(add(({ const Value t58194 = Q6_31810; ({ const Value t58195[] = {Value(z_31811)}; invoke(t58194, NM(60), SITE(36251), t58195, uint32_t(1)); }); }), Value(4.0)))); double b_31821 = Jmin(num(x12_31819), (num(({ const Value t58196 = Q6_31810; ({ const Value t58197[] = {Value(z_31811)}; invoke(t58196, NM(129), SITE(36252), t58197, uint32_t(1)); }); })) - 4.0));
if ((b_31821 <= a2_31820)) {
return undefined;
}

(void)({ const Value t58198 = f3572(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31809); set(c2_31813, NM(289), t58198, SITE(36253)); t58198; });
(void)({ const double t58199 = Jmax(1.4, (1.5 * m3_31817)); set(c2_31813, NM(290), Value(t58199), SITE(36254)); t58199; });
(void)({ const Value t58200 = c2_31813; invoke(t58200, NM(119), SITE(36255), nullptr, uint32_t(0)); });
(void)({ const Value t58201 = c2_31813; ({ const Value t58202[] = {({ const Value t58203 = K2_31809; ({ const Value t58204[] = {Value(a2_31820), Value(z_31811)}; invoke(t58203, NM(523), SITE(36256), t58204, uint32_t(2)); }); }), f3571(a2_31820, H7_31812, K2_31809, Q6_31810, z_31811)}; invoke(t58201, NM(326), SITE(36257), t58202, uint32_t(2)); }); });
(void)({ const Value t58205 = c2_31813; ({ const Value t58206[] = {({ const Value t58207 = K2_31809; ({ const Value t58208[] = {Value(b_31821), Value(z_31811)}; invoke(t58207, NM(523), SITE(36258), t58208, uint32_t(2)); }); }), f3571(b_31821, H7_31812, K2_31809, Q6_31810, z_31811)}; invoke(t58205, NM(276), SITE(36259), t58206, uint32_t(2)); }); });
{ double X_31828 = (std::ceil((a2_31820 / 64.0)) * 64.0);
for (; (X_31828 < b_31821); (void)(X_31828 = (X_31828 + 64.0))) {
{
(void)({ const Value t58210 = c2_31813; ({ const Value t58211[] = {({ const Value t58212 = K2_31809; ({ const Value t58213[] = {Value(X_31828), Value(z_31811)}; invoke(t58212, NM(523), SITE(36260), t58213, uint32_t(2)); }); }), f3571(X_31828, H7_31812, K2_31809, Q6_31810, z_31811)}; invoke(t58210, NM(326), SITE(36261), t58211, uint32_t(2)); }); });
(void)({ const Value t58214 = c2_31813; ({ const Value t58215[] = {({ const Value t58216 = K2_31809; ({ const Value t58217[] = {Value(X_31828), Value(z_31811)}; invoke(t58216, NM(523), SITE(36262), t58217, uint32_t(2)); }); }), f3571(X_31828, 0.0, K2_31809, Q6_31810, z_31811)}; invoke(t58214, NM(276), SITE(36263), t58215, uint32_t(2)); }); });
}
} }
(void)({ const Value t58218 = c2_31813; invoke(t58218, NM(291), SITE(36264), nullptr, uint32_t(0)); });
double G23_31824 = 230.0;
{ double i_31829 = std::floor((num(x02_31818) / G23_31824));
for (; ({ double t58220 = i_31829; (t58220 <= std::ceil((num(x12_31819) / G23_31824))); }); (i_31829 = (i_31829 + 1.0))) {
{
Value r4_31830 = ({ const Value t58221[] = {get(Q6_31810, NM(516), SITE(36265)), Value(7670.0), Value(double(i32(z_31811) | i32(0.0))), Value(i_31829)}; call(G.hash_268, undefined, t58221, uint32_t(4)); }); double u_31831 = std::sin(({ double t58222 = (num(time_31816) * 0.07); (t58222 + (num(r4_31830) * 20.0)); })); double X_31832 = (((i_31829 + 0.5) * G23_31824) + (74.0 * u_31831)); double drop4_31833 = (H7_31812 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58223 = (num(time_31816) * 0.11); (t58223 + (num(r4_31830) * 9.0)); })))))));
if ((less(Value(X_31832), add(({ const Value t58224 = Q6_31810; ({ const Value t58225[] = {Value(z_31811)}; invoke(t58224, NM(60), SITE(36266), t58225, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31832 > (num(({ const Value t58226 = Q6_31810; ({ const Value t58227[] = {Value(z_31811)}; invoke(t58226, NM(129), SITE(36267), t58227, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31834 = ({ const Value t58228[] = {K2_31809, ({ const Value t58229 = K2_31809; ({ const Value t58230[] = {Value(X_31832), Value(z_31811)}; invoke(t58229, NM(523), SITE(36268), t58230, uint32_t(2)); }); }), f3571(X_31832, H7_31812, K2_31809, Q6_31810, z_31811), Value(m3_31817), ({ const Value t58231 = K2_31809; ({ const Value t58232[] = {get(K2_31809, NM(49), SITE(36269)), Value(0.7)}; invoke(t58231, NM(479), SITE(36270), t58232, uint32_t(2)); }); })}; call(G.pen5_3196, undefined, t58228, uint32_t(5)); });
(void)({ const double t58233 = 0.8; set(c2_31813, NM(290), Value(t58233), SITE(36271)); t58233; });
(void)({ const Value t58234 = P15_31834; ({ const Value t58235[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3572(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31809)}; invoke(t58234, NM(488), SITE(36272), t58235, uint32_t(5)); }); });
(void)({ const Value t58236 = P15_31834; ({ const Value t58237[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31833))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31833))})})}), null, Value(1.0)}; invoke(t58236, NM(210), SITE(36273), t58237, uint32_t(3)); }); });
(void)({ const Value t58238 = P15_31834; ({ const Value t58239[] = {Value((-3.4)), Value(((-drop4_31833) - 2.8)), Value(6.8), Value(2.8), f3572(({ Value t58240 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58240, Jmod(std::fabs(i_31829), 3.0)); }), K2_31809)}; invoke(t58238, NM(488), SITE(36274), t58239, uint32_t(5)); }); });
bool on__31835 = (Jmod(num(add(Value((num(time_31816) * 0.8)), r4_31830)), 1.0) < 0.3);
(void)({ const Value t58243 = ({ const Value t58241 = K2_31809; ({ const Value t58242[] = {G.AMBER_3650, Value((on__31835 ? 1.0 : 0.3))}; invoke(t58241, NM(479), SITE(36275), t58242, uint32_t(2)); }); }); set(c2_31813, NM(27), t58243, SITE(36276)); t58243; });
(void)({ const Value t58244 = c2_31813; ({ const Value t58245[] = {Value((num(({ const Value t58246 = P15_31834; ({ const Value t58247[] = {Value(0.0)}; invoke(t58246, NM(481), SITE(36277), t58247, uint32_t(1)); }); })) - 1.2)), ({ const Value t58248 = P15_31834; ({ const Value t58249[] = {Value(1.8)}; invoke(t58248, NM(485), SITE(36278), t58249, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58244, NM(46), SITE(36279), t58245, uint32_t(4)); }); });
if (on__31835) {
(void)({ const Value t58250[] = {K2_31809, ({ const Value t58251 = P15_31834; ({ const Value t58252[] = {Value(0.0)}; invoke(t58251, NM(481), SITE(36280), t58252, uint32_t(1)); }); }), ({ const Value t58253 = P15_31834; ({ const Value t58254[] = {Value(1.8)}; invoke(t58253, NM(485), SITE(36281), t58254, uint32_t(1)); }); }), Value(9.0), G.AMBER_3650, Value(0.6)}; call(G.glow3_3197, undefined, t58250, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 118427
Value w3582(const Call& c) { (void)c;   const Value c2_31872 = c.fn->held_()[0];  Value q2_31897 = c[0]; Value i_31898 = c[1]; 
return ({ const Value t58403 = c2_31872; const Value t58404 = element(t58403, (truthy(i_31898) ? TX(257) : TX(258))); ({ const Value t58405[] = {element(q2_31897, 0.0), element(q2_31897, 1.0)}; call(t58404, t58403, t58405, uint32_t(2)); }); });
}
// put3 118842
Value f3640(Value E2_32194, Value key7_32195, Value x_32196, Value y_32197, double w_32198, double h4_32199, double a2_32200, Value draw5_32201) { 
if ((((((a2_32200 < 0.01) || ({ Value t59016 = add(x_32196, Value((w_32198 / 2.0))); less(t59016, get(get(E2_32194, NM(488), SITE(36830)), NM(7), SITE(36831)), 0); })) || ({ double t59017 = (num(x_32196) - (w_32198 / 2.0)); less(Value(t59017), get(E2_32194, NM(526), SITE(36832)), 1); })) || ({ double t59019 = (num(y_32197) - (h4_32199 / 2.0)); less(Value(t59019), ({ Value t59018 = get(get(E2_32194, NM(488), SITE(36833)), NM(8), SITE(36834)); add(t59018, get(get(E2_32194, NM(488), SITE(36835)), NM(140), SITE(36836))); }), 1); })) || ({ Value t59020 = add(y_32197, Value((h4_32199 / 2.0))); less(t59020, get(get(E2_32194, NM(488), SITE(36837)), NM(8), SITE(36838)), 0); }))) {
return undefined;
}
Value q2_32202 = f3639(E2_32194, key7_32195, w_32198, h4_32199, draw5_32201);
if (!truthy(q2_32202)) {
return undefined;
}
const Value t59021 = E2_32194; needObject(t59021); Value c2_32203 = get(t59021, NM(186), SITE(36839)); Value o_32204 = get(c2_32203, NM(30), SITE(36840));
(void)({ const double t59022 = (num(o_32204) * a2_32200); set(c2_32203, NM(30), Value(t59022), SITE(36841)); t59022; });
(void)({ const Value t59023 = c2_32203; ({ const Value t59024[] = {q2_32202, Value((num(x_32196) - (w_32198 / 2.0))), Value((num(y_32197) - (h4_32199 / 2.0))), Value(w_32198), Value(h4_32199)}; invoke(t59023, NM(47), SITE(36842), t59024, uint32_t(5)); }); });
(void)({ const Value t59025 = o_32204; set(c2_32203, NM(30), t59025, SITE(36843)); t59025; });
return undefined;
}
// much 121051
Value w3735(const Call& c) { Globals& G = *now_; (void)c;   const double v_33056 = num(c.fn->held_()[0]); const Value K2_33051 = c.fn->held_()[1];  Value q2_33074 = c[0]; 
return Value(({ Value t60866 = ({ const Value t60864[] = {Value((v_33056 / 26.0))}; call(G.clamp4_264, undefined, t60864, uint32_t(1)); }); (num(t60866) * (0.3 + (0.7 * num(({ const Value t60865[] = {get(get(K2_33051, NM(515), SITE(37941)), NM(516), SITE(37942)), Value(3600.0), Value((num(q2_33074) / 90.0))}; call(G.noise_269, undefined, t60865, uint32_t(3)); }))))); }));
}
// pencil_ 123473
Value f3847(Value K2_33953, Value P15_33954, Value a2_33955, Value w_33956, Value s2_33957, Value X_33958, Value o_33959) { Globals& G = *now_; if (missing(o_33959)) o_33959 = Value(object()); 
const Value t62804 = K2_33953; needObject(t62804); Value L5_33960 = get(t62804, NM(207), SITE(39056)); Value f3_33961 = ({ const Value t62805[] = {K2_33953}; call(G.near6_3193, undefined, t62805, uint32_t(1)); }); Value neon_33963 = ({ const Value t62806 = get(o_33959, NM(837), SITE(39057)); !t62806.none() ? t62806 : Value(1.0); }); Value fl_33964 = ({ const Value t62807 = get(o_33959, NM(503), SITE(39058)); truthy(t62807) ? t62807 : Value((5.0 + double(i32((num(f3848(1.0, s2_33957)) * 6.0)) | i32(0.0)))); }); double h4_33965 = 3.25; double g_33966 = 3.7; double top3_33967 = (g_33966 + (num(fl_33964) * h4_33965)); Value ti_33968 = ({ Value t62808 = G.TILE4_4003; element(t62808, double(i32((num(f3848(2.0, s2_33957)) * 8.0)) | i32(0.0))); }); Value wall6_33969 = ({ const Value t62809[] = {ti_33968}; call(f3_33961, undefined, t62809, uint32_t(1)); }); Value kind3_33970 = f3848(3.0, s2_33957); Value on14_33971 = ({ const Value t62810[] = {K2_33953}; call(G.signOn_3982, undefined, t62810, uint32_t(1)); }); bool big4_33972 = less(get(P15_33954, NM(302), SITE(39059)), Value(5.0), 1); Value Z7_33973 = ({ const Value t62811 = get(o_33959, NM(878), SITE(39060)); truthy(t62811) ? t62811 : Value(G.FZ_3979); });
(void)({ const Value t62812[] = {K2_33953, P15_33954, X_33958, a2_33955, w_33956, Value(top3_33967), Z7_33973, Value(11.0), ({ const Value t62813[] = {({ const Value t62814 = ti_33968; ({ const Value t62815[] = {Value(function(w3849, "", 1, {}, 2))}; invoke(t62814, NM(16), SITE(39061), t62815, uint32_t(1)); }); })}; call(f3_33961, undefined, t62813, uint32_t(1)); })}; call(G.flank2_3987, undefined, t62812, uint32_t(9)); });
(void)({ const Value t62816 = P15_33954; ({ const Value t62817[] = {a2_33955, Value(0.0), w_33956, Value(top3_33967), wall6_33969}; invoke(t62816, NM(488), SITE(39062), t62817, uint32_t(5)); }); });
bool left_33974 = less(f3848(4.0, s2_33957), Value(0.5), 0); double SW_33975 = (truthy(neon_33963) ? (1.15 + (0.35 * num(f3848(5.0, s2_33957)))) : 0.0); Value wa_33976 = add(a2_33955, Value((left_33974 ? (SW_33975 + 0.15) : 0.3))); double ww_33977 = ((num(w_33956) - SW_33975) - 0.5);
if (less(kind3_33970, Value(0.38), 0)) {
(void)({ const Value t62818[] = {K2_33953, P15_33954, wa_33976, Value(g_33966), Value(ww_33977), Value((num(fl_33964) * h4_33965)), Value(Jmax(2.0, double(i32((ww_33977 / 1.7)) | i32(0.0)))), fl_33964, s2_33957, made(SHAPE(616), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3933, undefined, t62818, uint32_t(10)); });
} else {
if (less(kind3_33970, Value(0.7), 0)) {
{
(void)({ const Value t62819[] = {K2_33953, P15_33954, wa_33976, Value(g_33966), Value(ww_33977), Value((num(fl_33964) * h4_33965)), Value(Jmax(2.0, double(i32((ww_33977 / 1.4)) | i32(0.0)))), fl_33964, s2_33957, made(SHAPE(616), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3933, undefined, t62819, uint32_t(10)); });
{ double e_33981 = 0.0;
for (; less(Value(e_33981), fl_33964, 0); (e_33981 = (e_33981 + 1.0))) {
if (({ Value t62822 = ({ const Value t62821[] = {s2_33957, Value(e_33981), Value(40.0)}; call(G.hash_268, undefined, t62821, uint32_t(3)); }); less(t62822, Value((0.3 + (0.6 * num(neon_33963)))), 0); })) {
{
Value q2_33982 = ({ Value t62824 = G.BAND_3913; element(t62824, double(i32((num(({ const Value t62823[] = {s2_33957, Value(e_33981), Value(41.0)}; call(G.hash_268, undefined, t62823, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62825[] = {K2_33953, P15_33954, wa_33976, Value(((g_33966 + (e_33981 * h4_33965)) + 2.12)), Value(ww_33977), Value(0.92), ({ const Value t62826[] = {get(G.WORD_3923, NM(175), SITE(39063)), ({ const Value t62827[] = {s2_33957, Value(e_33981), Value(42.0)}; call(G.hash_268, undefined, t62827, uint32_t(3)); })}; call(G.pickOf3_3981, undefined, t62826, uint32_t(2)); }), q2_33982, made(SHAPE(617), {Value((num(on14_33971) * (0.6 + (0.4 * num(({ const Value t62828[] = {s2_33957, Value(e_33981), Value(43.0)}; call(G.hash_268, undefined, t62828, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3932, undefined, t62825, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33970, Value(0.86), 0)) {
{
(void)({ const Value t62829 = P15_33954; ({ const Value t62830[] = {wa_33976, Value(g_33966), Value(ww_33977), Value(((num(fl_33964) * h4_33965) - 0.4)), ({ const Value t62831 = K2_33953; ({ const Value t62832[] = {({ const Value t62833 = K2_33953; ({ const Value t62834[] = {({ const Value t62835 = K2_33953; ({ const Value t62836[] = {({ const Value t62837 = L5_33960; ({ const Value t62838[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62837, NM(193), SITE(39064), t62838, uint32_t(1)); }); }), get(L5_33960, NM(506), SITE(39065)), Value(0.34)}; invoke(t62835, NM(480), SITE(39066), t62836, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62839[] = {K2_33953}; call(G.eve3_3926, undefined, t62839, uint32_t(1)); }))))}; invoke(t62833, NM(480), SITE(39067), t62834, uint32_t(3)); }); })}; invoke(t62831, NM(479), SITE(39068), t62832, uint32_t(1)); }); })}; invoke(t62829, NM(488), SITE(39069), t62830, uint32_t(5)); }); });
(void)({ const Value t62840[] = {K2_33953, P15_33954, wa_33976, Value(g_33966), Value(ww_33977), Value((num(fl_33964) * h4_33965)), Value(Jmax(3.0, double(i32((ww_33977 / 1.2)) | i32(0.0)))), fl_33964, s2_33957, made(SHAPE(618), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3933, undefined, t62840, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62841[] = {K2_33953, P15_33954, wa_33976, Value(g_33966), Value((ww_33977 * 0.55)), Value((num(fl_33964) * h4_33965)), Value(2.0), fl_33964, s2_33957, made(SHAPE(619), {Value(0.6), Value(0.46)})}; call(G.panes4_3933, undefined, t62841, uint32_t(10)); });
Value l_33983 = Value(array());
{ double e_33984 = 0.0;
for (; less(Value(e_33984), fl_33964, 0); (e_33984 = (e_33984 + 1.0))) {
{
Value x02_33985 = add(wa_33976, Value((ww_33977 * 0.62))); Value x12_33986 = add(wa_33976, Value(ww_33977)); double y_33987 = (g_33966 + (e_33984 * h4_33965));
(void)({ const Value t62843 = l_33983; ({ const Value t62844[] = {listed({listed({(truthy(double(i32(e_33984) & i32(1.0))) ? x12_33986 : x02_33985), Value(y_33987)}), listed({(truthy(double(i32(e_33984) & i32(1.0))) ? x02_33985 : x12_33986), Value((y_33987 + h4_33965))})}), listed({listed({x02_33985, Value(y_33987)}), listed({x12_33986, Value(y_33987)})})}; invoke(t62843, NM(2), SITE(39070), t62844, uint32_t(2)); }); });
}
} }
(void)({ const Value t62845 = P15_33954; ({ const Value t62846[] = {l_33983, ({ const Value t62847[] = {({ const Value t62848 = ti_33968; ({ const Value t62849[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t62848, NM(16), SITE(39071), t62849, uint32_t(1)); }); })}; call(f3_33961, undefined, t62847, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33954, NM(302), SITE(39072))))))}; invoke(t62845, NM(210), SITE(39073), t62846, uint32_t(3)); }); });
}
}
}
}
if ((big4_33972 && less(f3848(6.0, s2_33957), Value(0.6), 0))) {
{
Value l_33989 = Value(array());
{ double e_33990 = 1.0;
for (; less(Value(e_33990), fl_33964, 0); (e_33990 = (e_33990 + 1.0))) {
if (less(({ const Value t62851[] = {s2_33957, Value(e_33990), Value(50.0)}; call(G.hash_268, undefined, t62851, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62852 = l_33989; ({ const Value t62853[] = {listed({add(wa_33976, Value((ww_33977 * 0.86))), Value(((g_33966 + (e_33990 * h4_33965)) + 0.12))})}; invoke(t62852, NM(2), SITE(39074), t62853, uint32_t(1)); }); });
}
} }
for (Walk t62854(l_33989); t62854.next();) { const Value t62855 = listOf(t62854.now()); Value x_33991 = element(t62855, 0.0); Value y_33992 = element(t62855, 1.0);
(void)({ const Value t62856 = P15_33954; ({ const Value t62857[] = {x_33991, y_33992, Value(0.8), Value(0.56), ({ const Value t62858[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33961, undefined, t62858, uint32_t(1)); }), Value(false)}; invoke(t62856, NM(488), SITE(39075), t62857, uint32_t(6)); }); });
}
}
}
if (less(Z7_33973, Value(60.0), 0)) {
(void)({ Value t62859 = add(a2_33955, Value(0.1)); f3838(K2_33953, P15_33954, t62859, (num(w_33956) - 0.2), g_33966, s2_33957, X_33958, undefined); });
}
(void)({ const Value t62860 = P15_33954; ({ const Value t62861[] = {Value((num(a2_33955) - 0.05)), Value((top3_33967 - 0.12)), add(w_33956, Value(0.1)), Value(0.5), ({ const Value t62862[] = {({ const Value t62863 = ti_33968; ({ const Value t62864[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t62863, NM(16), SITE(39076), t62864, uint32_t(1)); }); })}; call(f3_33961, undefined, t62862, uint32_t(1)); })}; invoke(t62860, NM(488), SITE(39077), t62861, uint32_t(5)); }); });
if (truthy(neon_33963)) {
{
double x_33994 = (left_33974 ? (num(a2_33955) - 0.1) : ((num(add(a2_33955, w_33956)) - SW_33975) + 0.1)); double n3_33995 = Jmin(num(fl_33964), (3.0 + double(i32((num(f3848(7.0, s2_33957)) * 7.0)) | i32(0.0)))); double hh_33996 = (((num(fl_33964) * h4_33965) / Jmax(n3_33995, 3.0)) * 0.97); bool whole3_33997 = less(f3848(8.0, s2_33957), Value(0.2), 0);
if (whole3_33997) {
{
Value q2_33998 = ({ Value t62865 = G.BAND_3913; element(t62865, double(i32((num(f3848(9.0, s2_33957)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62866[] = {K2_33953, P15_33954, Value(x_33994), Value((g_33966 + 0.4)), Value(SW_33975), Value(((num(fl_33964) * h4_33965) * 0.8)), ({ const Value t62867[] = {get(G.WORD_3923, NM(226), SITE(39078)), f3848(10.0, s2_33957)}; call(G.pickOf3_3981, undefined, t62867, uint32_t(2)); }), q2_33998, made(SHAPE(620), {Value(true), on14_33971})}; call(G.plate5_3932, undefined, t62866, uint32_t(9)); });
}
} else {
{ Box* e_33999 = box(Value(0.0));
for (bool t62868 = false;; t62868 = true) { if (t62868) { e_33999 = box(e_33999->v); (e_33999->v = Value((num(e_33999->v) + 1.0)));
 } if (!less(e_33999->v, Value(Jmax(n3_33995, 3.0)), 0)) break;
{
if (less(({ const Value t62869[] = {s2_33957, e_33999->v, Value(60.0)}; call(G.hash_268, undefined, t62869, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_34000 = less(({ const Value t62870[] = {s2_33957, e_33999->v, Value(61.0)}; call(G.hash_268, undefined, t62870, uint32_t(3)); }), Value(0.3), 0); Value q2_34001 = ({ Value t62872 = G.BAND_3913; element(t62872, double(i32((num(({ const Value t62871[] = {s2_33957, e_33999->v, Value(62.0)}; call(G.hash_268, undefined, t62871, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_34002 = less(({ const Value t62873[] = {s2_33957, e_33999->v, Value(64.0)}; call(G.hash_268, undefined, t62873, uint32_t(3)); }), Value(0.06), 0); Value put7_34003 = Value(function(w3852, "put7", 2, {Value(x_33994), Value(g_33966), Value(reinterpret_cast<uint64_t>(e_33999), 0), Value(hh_33996), Value(SW_33975), s2_33957, Value(white2_34000), q2_34001, on14_33971, Value(tired2_34002)}, 2));
if (tired2_34002) {
(void)({ const Value t62874[] = {K2_33953, P15_33954, put7_34003}; call(G.alive_2630, undefined, t62874, uint32_t(3)); });
} else {
(void)f3852(K2_33953, P15_33954, x_33994, g_33966, e_33999, hh_33996, SW_33975, s2_33957, white2_34000, q2_34001, on14_33971, tired2_34002);
}
}
} }
}
(void)({ const Value t62875 = P15_33954; ({ const Value t62876[] = {listed({listed({listed({Value((x_33994 + (SW_33975 / 2.0))), Value((g_33966 + 0.1))}), listed({Value((x_33994 + (SW_33975 / 2.0))), Value((g_33966 + 0.3))})})}), get(K2_33953, NM(190), SITE(39079)), Value(1.0)}; invoke(t62875, NM(210), SITE(39080), t62876, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62879 = ({ const Value t62877 = neon_33963; !truthy(t62877) ? t62877 : Value(less(Z7_33973, Value(60.0), 0)); }); !truthy(t62879) ? t62879 : Value(less(({ const Value t62878[] = {K2_33953}; call(G.eve3_3926, undefined, t62878, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62880[] = {K2_33953, ({ Value t62881 = add(X_33958, a2_33955); add(t62881, Value((left_33974 ? 0.5 : (num(w_33956) - 0.5)))); }), ({ Value t62883 = G.BAND_3913; element(t62883, double(i32((num(({ const Value t62882[] = {s2_33957, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62882, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_4018, undefined, t62880, uint32_t(4)); });
}
Value u_33978 = f3848(11.0, s2_33957);
if (less(u_33978, Value(((0.42 * num(neon_33963)) + 0.1)), 0)) {
{
Value q2_34006 = ({ Value t62884 = G.BAND_3913; element(t62884, double(i32((num(f3848(12.0, s2_33957)) * 8.0)) | i32(0.0))); }); double H7_34007 = (3.4 + (2.0 * num(f3848(13.0, s2_33957))));
(void)({ const Value t62885 = P15_33954; ({ const Value t62886[] = {({ const Value t62887 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62888[] = {Value(function(w3853, "", 1, {a2_33955, w_33956, Value(top3_33967)}, 2))}; invoke(t62887, NM(16), SITE(39081), t62888, uint32_t(1)); }); }), ({ const Value t62889[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33961, undefined, t62889, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33954, NM(302), SITE(39082))))))}; invoke(t62885, NM(210), SITE(39083), t62886, uint32_t(3)); }); });
(void)({ const Value t62890[] = {K2_33953, P15_33954, add(a2_33955, Value(0.2)), Value((top3_33967 + 1.2)), Value((num(w_33956) - 0.4)), Value(H7_34007), ({ const Value t62891[] = {({ Arr* t62892 = array(6); spread(t62892, get(G.WORD_3923, NM(1769), SITE(39084))); t62892->push(TX(2400)); t62892->push(TX(2401)); t62892->push(TX(2429)); t62892->push(TX(2430)); t62892->push(TX(2431)); Value{t62892}; }), f3848(14.0, s2_33957)}; call(G.pickOf3_3981, undefined, t62891, uint32_t(2)); }), (less(f3848(15.0, s2_33957), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34006), made(SHAPE(614), {on14_33971, (less(f3848(15.0, s2_33957), Value(0.4), 0) ? q2_34006 : null)})}; call(G.plate5_3932, undefined, t62890, uint32_t(9)); });
if ((less(({ const Value t62893[] = {K2_33953}; call(G.eve3_3926, undefined, t62893, uint32_t(1)); }), Value(0.1), 1) && less(f3848(16.0, s2_33957), Value(0.5), 0))) {
(void)({ const Value t62894[] = {K2_33953, P15_33954, listed({listed({listed({add(a2_33955, Value(0.2)), Value((top3_33967 + 1.2))}), listed({Value((num(add(a2_33955, w_33956)) - 0.2)), Value((top3_33967 + 1.2))}), listed({Value((num(add(a2_33955, w_33956)) - 0.2)), Value(((top3_33967 + 1.2) + H7_34007))}), listed({add(a2_33955, Value(0.2)), Value(((top3_33967 + 1.2) + H7_34007))}), listed({add(a2_33955, Value(0.2)), Value((top3_33967 + 1.2))})})}), ({ Value t62895 = G.BAND_3913; element(t62895, double(i32((num(f3848(17.0, s2_33957)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33971}; call(G.tube6_3198, undefined, t62894, uint32_t(6)); });
}
}
} else {
if (less(u_33978, Value(0.8), 0)) {
{
(void)({ const Value t62896 = P15_33954; ({ const Value t62897[] = {add(a2_33955, Value((num(w_33956) * 0.2))), Value((top3_33967 + 0.3)), Value((num(w_33956) * 0.34)), Value(2.4), ({ const Value t62898[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33961, undefined, t62898, uint32_t(1)); })}; invoke(t62896, NM(488), SITE(39085), t62897, uint32_t(5)); }); });
(void)({ const Value t62899 = P15_33954; ({ const Value t62900[] = {add(a2_33955, Value((num(w_33956) * 0.62))), Value((top3_33967 + 0.3)), Value((num(w_33956) * 0.24)), Value(1.1), ({ const Value t62901[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33961, undefined, t62901, uint32_t(1)); })}; invoke(t62899, NM(488), SITE(39086), t62900, uint32_t(5)); }); });
if (big4_33972) {
(void)({ const Value t62902 = P15_33954; ({ const Value t62903[] = {listed({listed({listed({add(a2_33955, Value((num(w_33956) * 0.37))), Value((top3_33967 + 2.7))}), listed({add(a2_33955, Value((num(w_33956) * 0.37))), Value((top3_33967 + 6.0))})})}), ({ const Value t62904[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33961, undefined, t62904, uint32_t(1)); }), Value(1.0)}; invoke(t62902, NM(210), SITE(39087), t62903, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3847(const Call& c) { (void)c;  return Value(f3847(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// put7 123512
Value f3852(Value K3_34004, Value P16_34005, double x_33994, double g_33966, Box* e_33999, double hh_33996, double SW_33975, Value s2_33957, bool white2_34000, Value q2_34001, Value on14_33971, bool tired2_34002) { Globals& G = *now_; 
return ({ const Value t62906[] = {K3_34004, P16_34005, Value(x_33994), Value(((g_33966 + 0.3) + (num(e_33999->v) * hh_33996))), Value(SW_33975), Value((hh_33996 - 0.14)), ({ const Value t62907[] = {get(G.WORD_3923, NM(226), SITE(39088)), ({ const Value t62908[] = {s2_33957, e_33999->v, Value(63.0)}; call(G.hash_268, undefined, t62908, uint32_t(3)); })}; call(G.pickOf3_3981, undefined, t62907, uint32_t(2)); }), (white2_34000 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34001), made(SHAPE(621), {Value(true), Value((num(on14_33971) * (tired2_34002 ? (0.4 + (0.6 * (less(({ const Value t62909[] = {Value(std::floor((num(get(K3_34004, NM(507), SITE(39089))) * 6.0))), s2_33957}; call(G.hash_268, undefined, t62909, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_34000 ? q2_34001 : null), Value((white2_34000 ? 0.0 : (truthy(double(i32(num(e_33999->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3932, undefined, t62906, uint32_t(9)); });
}
Value w3852(const Call& c) { (void)c; const double x_33994 = num(c.fn->held_()[0]); const double g_33966 = num(c.fn->held_()[1]); Box* e_33999 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33996 = num(c.fn->held_()[3]); const double SW_33975 = num(c.fn->held_()[4]); const Value s2_33957 = c.fn->held_()[5]; const bool white2_34000 = truthy(c.fn->held_()[6]); const Value q2_34001 = c.fn->held_()[7]; const Value on14_33971 = c.fn->held_()[8]; const bool tired2_34002 = truthy(c.fn->held_()[9]); return Value(f3852(c[0], c[1], x_33994, g_33966, e_33999, hh_33996, SW_33975, s2_33957, white2_34000, q2_34001, on14_33971, tired2_34002)); }
// function 123735
Value w3881(const Call& c) { (void)c;     Value v_34149 = c[0]; 
return Value((num(v_34149) * 0.76));
}
// X 125205
double f4013(double u_35142, double a2_35125, Value L__35133, Value w_35129) { Globals& G = *now_; 
return ((a2_35125 + 0.15) + ({ double t66151 = (num(L__35133) * u_35142); (t66151 * num(({ const Value t66150[] = {Value(0.42), Value(1.0), w_35129}; call(G.mix3_265, undefined, t66150, uint32_t(3)); }))); }));
}
// h4 129610
Value f4085(double e_35786, Value sd_35743, double k_35757) { Globals& G = *now_; 
return ({ const Value t67242[] = {sd_35743, Value((763.0 + e_35786)), Value(k_35757)}; call(G.hash_268, undefined, t67242, uint32_t(3)); });
}
// at19 130828
Value f4301(double q2_37266, double k2_37267, Value p_37248, Value v_37259, double y_37262) { 
return listed({({ Value t69702 = ({ Value t69701 = get(p_37248, NM(7), SITE(43021)); add(t69701, element(v_37259, 0.0)); }); add(t69702, Value((num(get(p_37248, NM(126), SITE(43022))) * q2_37266))); }), Value((y_37262 + k2_37267)), Value(({ Value t69704 = ({ Value t69703 = get(p_37248, NM(522), SITE(43023)); add(t69703, element(v_37259, 1.0)); }); (num(t69704) - (num(get(p_37248, NM(186), SITE(43024))) * q2_37266)); }))});
}
// rag 134871
double f4467(Value k_38618, double j_38619, bool whole3_38609, Value h4_38607, double w_38605) { 
return (whole3_38609 ? 0.0 : ((0.34 * (num(({ const Value t71927[] = {Value((92.0 + j_38619)), k_38618}; call(h4_38607, undefined, t71927, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38605 / 1.4))));
}
// marks 135114
Value w4498(const Call& c) { (void)c;      
return Value(array());
}
// function 135369
Value w4532(const Call& c) { Globals& G = *now_; (void)c;   const double lit8_39041 = num(c.fn->held_()[0]); const Value light5_39045 = c.fn->held_()[1]; const double tone3_39052 = num(c.fn->held_()[2]); const Value air_39047 = c.fn->held_()[3]; const Value more8_39042 = c.fn->held_()[4];  Value u_39054 = c[0]; Value i_39055 = c[1]; 
return ({ const Value t72492[] = {Value((((num(u_39054) * lit8_39041) * num(light5_39045)) * tone3_39052)), element(G.AIR7_4439, i_39055), Value(Jmin(0.92, num(add(air_39047, more8_39042))))}; call(G.mix3_265, undefined, t72492, uint32_t(3)); });
}
// paintBack 135831
Value f4571(Value K0_39504, Value i_39505, Value X_39506) { Globals& G = *now_; 
Value land2_39507 = get(get(K0_39504, NM(515), SITE(44763)), NM(104), SITE(44764)); Value zr_39508 = get(i_39505, NM(1864), SITE(44765)); Value z_39509 = get(i_39505, NM(522), SITE(44766)); double m3_39510 = ({ Value t73178 = get(K0_39504, NM(116), SITE(44767)); (num(t73178) / num(add(z_39509, get(K0_39504, NM(517), SITE(44768))))); }); Value x_39511 = ({ const Value t73179 = K0_39504; ({ const Value t73180[] = {X_39506, z_39509}; invoke(t73179, NM(523), SITE(44769), t73180, uint32_t(2)); }); }); double r4_39512 = (((num(get(i_39505, NM(1008), SITE(44770))) / 2.0) + 70.0) * m3_39510); Value K2_39513 = ({ Obj* t73181 = object(6); copyInto(t73181, K0_39504); t73181->put(NM(382), get(i_39505, NM(382), SITE(44771))); t73181->put(NM(634), Value(true)); t73181->put(NM(1727), Value(less(get(i_39505, NM(271), SITE(44772)), Value(0.0), 1))); t73181->put(NM(488), ({ Obj* t73182 = object(3); copyInto(t73182, get(K0_39504, NM(488), SITE(44773))); t73182->put(NM(7), Value((num(x_39511) - r4_39512))); t73182->put(NM(4), Value((2.0 * r4_39512))); Value{t73182}; })); t73181->put(NM(526), add(x_39511, Value(r4_39512))); Value{t73181}; }); double dx_39514 = ({ double t73183 = (num(get(K2_39513, NM(1598), SITE(44774))) * num(zr_39508)); (t73183 / num(get(K2_39513, NM(116), SITE(44775)))); }); double i0_39515 = (std::floor(((num(X_39506) - num(get(i_39505, NM(1008), SITE(44776)))) / dx_39514)) - 1.0); double N8_39516 = (std::ceil(((2.0 * num(get(i_39505, NM(1008), SITE(44777)))) / dx_39514)) + 4.0); Value Y_39517 = ({ const Value t73184[] = {Value((N8_39516 + 2.0))}; construct(global(NM(205), SITE(44778)), t73184, uint32_t(1)); });
{ double e_39518 = 0.0;
for (; (e_39518 < (N8_39516 + 2.0)); (e_39518 = (e_39518 + 1.0))) {
(void)({ double t73191 = e_39518; ({ const Value t73190 = ({ const Value t73186 = K2_39513; ({ const Value t73187[] = {({ const Value t73188 = get(K2_39513, NM(104), SITE(44779)); ({ const Value t73189[] = {Value(((i0_39515 + e_39518) * dx_39514)), zr_39508}; invoke(t73188, NM(81), SITE(44780), t73189, uint32_t(2)); }); }), zr_39508}; invoke(t73186, NM(524), SITE(44781), t73187, uint32_t(2)); }); }); put(Y_39517, Value(t73191), t73190); t73190; }); });
} }
(void)({ const Value t73195 = ({ const Value t73194 = ({ const Value t73193 = get(i_39505, NM(451), SITE(44782)); truthy(t73193) ? t73193 : ({ Value t73192 = G.DRAW_4473; element(t73192, get(land2_39507, NM(80), SITE(44783))); }); }); truthy(t73194) ? t73194 : get(land2_39507, NM(159), SITE(44784)); }); ({ const Value t73196[] = {K2_39513, ({ const Value t73197 = G.Z5_4474; ({ const Value t73198[] = {zr_39508}; invoke(t73197, NM(229), SITE(44785), t73198, uint32_t(1)); }); }), zr_39508, Value(i0_39515), Value(N8_39516), ({ const Value t73199 = K2_39513; ({ const Value t73200[] = {Value((i0_39515 * dx_39514)), zr_39508}; invoke(t73199, NM(523), SITE(44786), t73200, uint32_t(2)); }); }), Value(dx_39514), Value(({ double t73201 = (num(get(K2_39513, NM(1598), SITE(44787))) * num(zr_39508)); (t73201 / num(add(zr_39508, get(K2_39513, NM(517), SITE(44788))))); })), Y_39517}; call(t73195, undefined, t73196, uint32_t(9)); }); });
return undefined;
}
// function 137885
Value w4615(const Call& c) { (void)c;   const Value ys_39697 = c.fn->held_()[0];  Value y_39712 = c[0]; Value i_39713 = c[1]; 
return Value((!truthy(i_39713) || ((num(y_39712) - num(element(ys_39697, (num(i_39713) - 1.0)))) > 1.6)));
}
// function 137942
Value w4632(const Call& c) { (void)c;     Value q2_39790 = c[0]; 
return Value((Jround((num(element(q2_39790, 1.0)) * 20.0)) / 20.0));
}
// p 137988
Value f4644(double t_39860, Value y_39861, double x_39853, Value w_39848, Value z_39854) { 
return listed({Value((x_39853 + ((num(w_39848) / 2.0) * std::sin(t_39860)))), y_39861, Value((num(z_39854) - ((num(w_39848) / 2.0) * std::cos(t_39860))))});
}
// y 140052
double f4850(double u_41048) { 
return ((4.35 - (0.32 * std::sin((u_41048 * M_PI)))) + (0.1 * u_41048));
}
// function 140848
Value w4962(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41859 = c.fn->held_()[0]; const Value id_41853 = c.fn->held_()[1];  const Value t77468 = listOf(c[0]); Value zr_41866 = element(t77468, 0.0); Value W9_41867 = element(t77468, 1.0); Value high4_41868 = element(t77468, 2.0); Value per_41869 = element(t77468, 3.0); Value t77469 = element(t77468, 4.0); if (t77469.undef()) t77469 = zr_41866; Value z_41870 = t77469; 
Value q2_41871 = Value(array());
{ Box* x_41872 = box(Value((std::ceil(((num(get(c2_41859, NM(461), SITE(48200))) / num(W9_41867)) - 0.5)) * num(W9_41867))));
for (bool t77470 = false;; t77470 = true) { if (t77470) { x_41872 = box(x_41872->v); (void)(x_41872->v = add(x_41872->v, W9_41867));
 } if (!({ Value t77472 = ({ Value t77471 = x_41872->v; add(t77471, Value((num(W9_41867) / 2.0))); }); less(t77472, get(c2_41859, NM(101), SITE(48201)), 2); })) break;
{
Value i_41873 = made(SHAPE(736), {zr_41866, z_41870, W9_41867, Value((-1.0)), element(G.DRAW2_4682, id_41853)});
(void)({ const Value t77473 = q2_41871; ({ const Value t77474[] = {made(SHAPE(737), {({ Value t77475 = x_41872->v; add(t77475, Value((num(W9_41867) / 2.0))); }), z_41870, listed({add(W9_41867, Value(1.0)), high4_41868, per_41869}), Value(function(w4963, "paint", 1, {i_41873, Value(reinterpret_cast<uint64_t>(x_41872), 0), W9_41867}, 2))})}; invoke(t77473, NM(2), SITE(48202), t77474, uint32_t(1)); }); });
}
} }
return q2_41871;
}
// paint 140852
Value w4963(const Call& c) { (void)c;   const Value i_41873 = c.fn->held_()[0]; Box* x_41872 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41867 = c.fn->held_()[2];  Value K2_41874 = c[0]; 
return f4571(K2_41874, i_41873, ({ Value t77476 = x_41872->v; add(t77476, Value((num(W9_41867) / 2.0))); }));
}
// X 140894
double f4971(double i2_41938, double s0_41883, Value l_41895, Value P15_41878) { 
return ({ Value t77544 = add(Value(s0_41883), get(element(l_41895, i2_41938), NM(103), SITE(48246))); (num(t77544) - num(get(element(P15_41878, 0.0), NM(103), SITE(48247)))); });
}
// Y 140894
Value f4972(double i2_41939, double j_41940, Value l_41895, Value N8_41929) { 
return ({ Value t77547 = get(element(l_41895, i2_41939), NM(191), SITE(48248)); add(t77547, Value(({ double t77546 = (({ Value t77545 = get(element(l_41895, i2_41939), NM(140), SITE(48249)); (num(t77545) - num(get(element(l_41895, i2_41939), NM(191), SITE(48250)))); }) * j_41940); (t77546 / (num(N8_41929) - 1.0)); }))); });
}
// q2 140936
Value f4992(Value p_42037, Value z_42038, Value at19_41967, Value sc_41964) { 
return ({ const Value t77695[] = {p_42037, Value((30.0 - num(z_42038))), f4990(p_42037, sc_41964)}; call(at19_41967, undefined, t77695, uint32_t(3)); });
}
// function 144487
Value w5089(const Call& c) { (void)c;     Value v_42593 = c[0]; 
return Value((num(v_42593) * 0.3));
}
// function 145165
Value w5217(const Call& c) { (void)c;   const Value a2_43325 = c.fn->held_()[0];  Value v_43333 = c[0]; Value i_43334 = c[1]; 
return Value((num(v_43333) - num(element(a2_43325, i_43334))));
}
// fan2 145258
Value f5247(Value l_43504) { 
return ({ const Value t79885 = ({ const Value t79883 = l_43504; ({ const Value t79884[] = {Value(2.0)}; invoke(t79883, NM(74), SITE(49526), t79884, uint32_t(1)); }); }); ({ const Value t79886[] = {Value(function(w5248, "", 2, {l_43504}, 2))}; invoke(t79885, NM(206), SITE(49527), t79886, uint32_t(1)); }); });
}
// edge8 151185
Value f5355(double e_44261, Value L5_44251, Value P15_44191) { 
return ({ const Value t81366 = L5_44251; ({ const Value t81367[] = {Value(function(w5356, "", 1, {P15_44191, Value(e_44261)}, 2))}; invoke(t81366, NM(16), SITE(50601), t81367, uint32_t(1)); }); });
}
// touch2 156819
bool f5440(Value l_44821, double n3_44822, Value dt_44823, Value track3_44824, Value damage_44825, Value hit3_44826, double free4_44827) { Globals& G = *now_; if (missing(free4_44827)) free4_44827 = 2.0; 
(void)(G.FREE2_5214 = free4_44827);
(void)(G.T4_5211 = add(G.T4_5211, dt_44823));
{ double i_44829 = 1.0;
for (; (i_44829 < n3_44822); (i_44829 = (i_44829 + 1.0))) {
{
Value o_44830 = element(l_44821, i_44829);
double j_44831 = (i_44829 - 1.0);
while (((j_44831 >= 0.0) && ({ Value t82496 = get(element(l_44821, j_44831), NM(103), SITE(51286)); less(t82496, get(o_44830, NM(103), SITE(51287)), 1); }))) {
{
(void)({ double t82498 = (j_44831 + 1.0); ({ const Value t82497 = element(l_44821, j_44831); put(l_44821, Value(t82498), t82497); t82497; }); });
(j_44831 = (j_44831 - 1.0));
}
}
(void)({ const Value t82499 = o_44830; put(l_44821, Value((j_44831 + 1.0)), t82499); t82499; });
}
} }
bool any2_44828 = false;
{ double round14_44832 = 0.0;
for (; (round14_44832 < 4.0); (round14_44832 = (round14_44832 + 1.0))) {
{
bool more8_44833 = false;
{ double i_44834 = 0.0;
for (; (i_44834 < n3_44822); (i_44834 = (i_44834 + 1.0))) {
{
Value a2_44835 = element(l_44821, i_44834);
{ double j_44836 = (i_44834 + 1.0);
for (; (j_44836 < n3_44822); (j_44836 = (j_44836 + 1.0))) {
{
Value b_44837 = element(l_44821, j_44836); double ds_44838 = ({ Value t82503 = get(b_44837, NM(103), SITE(51288)); (num(t82503) - num(get(a2_44835, NM(103), SITE(51289)))); });
if ((ds_44838 > 26.0)) {
break;
}
double hs_44839 = (num(({ Value t82504 = get(a2_44835, NM(85), SITE(51290)); add(t82504, get(b_44837, NM(85), SITE(51291))); })) / 2.0); double ox_44840 = (hs_44839 - std::fabs(ds_44838));
if ((ox_44840 <= 0.0)) {
continue;
}
Value hw_44841 = ({ Value t82507 = ({ const Value t82505[] = {a2_44835}; call(G.halfWide_5207, undefined, t82505, uint32_t(1)); }); add(t82507, ({ const Value t82506[] = {b_44837}; call(G.halfWide_5207, undefined, t82506, uint32_t(1)); })); }); double dy_44842 = ({ Value t82508 = get(b_44837, NM(8), SITE(51292)); (num(t82508) - num(get(a2_44835, NM(8), SITE(51293)))); }); double oy_44843 = (num(hw_44841) - std::fabs(dy_44842));
if ((oy_44843 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82509 = get(a2_44835, NM(2039), SITE(51294)); !truthy(t82509) ? t82509 : get(b_44837, NM(2039), SITE(51295)); }))) {
continue;
}
(void)(more8_44833 = (any2_44828 = true));
if (!truthy(round14_44832)) {
(void)f5442(a2_44835, b_44837, ds_44838, dy_44842, ox_44840, oy_44843, hs_44839, hw_44841, dt_44823, damage_44825, hit3_44826);
} else {
(void)f5445(a2_44835, b_44837, ds_44838, dy_44842, ox_44840, oy_44843, hs_44839, hw_44841, undefined);
}
}
} }
}
} }
{ double i_44844 = 0.0;
for (; (i_44844 < n3_44822); (i_44844 = (i_44844 + 1.0))) {
(void)({ Value t82511 = element(l_44821, i_44844); f5447(t82511, track3_44824, damage_44825, round14_44832); });
} }
if (!more8_44833) {
break;
}
}
} }
if (any2_44828) {
(void)f5448(l_44821, n3_44822);
}
return any2_44828;
}
// along3 156855
bool f5441(Value a2_44845, Value b_44846, double ds_44847, double dy_44848, double ox_44849, double oy_44850, double hs_44851, Value hw_44852) { 
double ds0_44853 = std::fabs(({ Value t82512 = get(b_44846, NM(2040), SITE(51296)); (num(t82512) - num(get(a2_44845, NM(2040), SITE(51297)))); })); double dy0_44854 = std::fabs(({ Value t82513 = get(b_44846, NM(876), SITE(51298)); (num(t82513) - num(get(a2_44845, NM(876), SITE(51299)))); })); bool apartS_44855 = (ds0_44853 >= (hs_44851 - 0.02)); bool apartY_44856 = (dy0_44854 >= (num(hw_44852) - 0.02));
return ((apartS_44855 == apartY_44856) ? (ox_44849 < (oy_44850 * 2.0)) : apartS_44855);
}
// function 165493
Value w5513(const Call& c) { (void)c;     Value q2_45442 = c[0]; 
return get(q2_45442, NM(1072), SITE(52257));
}
// function 171866
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45820 = c.fn->held_()[0];  Value k_45826 = c[0]; 
return Value(({ Value t84426 = get(element(G.KITS_130, k_45826), NM(6), SITE(53032)); equal(t84426, get(c2_45820, NM(532), SITE(53033))); }));
}
// function 171842
Value w5662(const Call& c) { (void)c;   const Value keep4_46028 = c.fn->held_()[0]; Box* money2_45669 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_46026 = c.fn->held_()[2]; const Value at19_46027 = c.fn->held_()[3];  Value x_46029 = c[0]; 
return made(SHAPE(874), {(truthy(({ const bool t84969 = equal(get(x_46029, NM(80), SITE(53559)), TX(178)); !t84969 ? Value(t84969) : keep4_46028; })) ? get(get(x_46029, NM(400), SITE(53556)), NM(91), SITE(53557)) : get(x_46029, NM(91), SITE(53558))), get(x_46029, NM(39), SITE(53560)), (truthy(({ const Value t84979 = ({ const bool t84978 = equal(get(x_46029, NM(80), SITE(53573)), TX(178)); !t84978 ? Value(t84978) : keep4_46028; }); !truthy(t84979) ? t84979 : Value(!truthy(get(get(x_46029, NM(400), SITE(53574)), NM(2188), SITE(53575)))); })) ? TX(2) : ({ const Value t84976 = ({ const Value t84974 = listed({(truthy(get((truthy(({ const bool t84972 = equal(get(x_46029, NM(80), SITE(53565)), TX(178)); !t84972 ? Value(t84972) : keep4_46028; })) ? get(x_46029, NM(400), SITE(53564)) : x_46029), NM(718), SITE(53566))) ? ({ const Value t84970[] = {get((truthy(({ const bool t84971 = equal(get(x_46029, NM(80), SITE(53562)), TX(178)); !t84971 ? Value(t84971) : keep4_46028; })) ? get(x_46029, NM(400), SITE(53561)) : x_46029), NM(718), SITE(53563))}; call(money2_45669->v, undefined, t84970, uint32_t(1)); }) : TX(2)), f5660(get((truthy(({ const bool t84973 = equal(get(x_46029, NM(80), SITE(53568)), TX(178)); !t84973 ? Value(t84973) : keep4_46028; })) ? get(x_46029, NM(400), SITE(53567)) : x_46029), NM(2188), SITE(53569)))}); ({ const Value t84975[] = {global(NM(332), SITE(53570))}; invoke(t84974, NM(70), SITE(53571), t84975, uint32_t(1)); }); }); ({ const Value t84977[] = {TX(2835)}; invoke(t84976, NM(17), SITE(53572), t84977, uint32_t(1)); }); })), ({ const Value t84980 = done2_46026; ({ const Value t84981[] = {get(x_46029, NM(80), SITE(53576))}; invoke(t84980, NM(443), SITE(53577), t84981, uint32_t(1)); }); }), Value(equal(get(x_46029, NM(80), SITE(53578)), at19_46027))});
}
// late3 172948
Value f5680(Value s2_46101, Box* waiting_46059, Box* ctx_46057, Value D11_46055, Box* n3_46056) { Globals& G = *now_; 
if (!truthy(get(s2_46101, NM(2212), SITE(53688)))) {
return undefined;
}
double guard2_46102 = 0.0;
{ Value id_46104 = f5700(s2_46101, n3_46056, ctx_46057, D11_46055);
for (; truthy(({ const Value t85096 = id_46104; !truthy(t85096) ? t85096 : Value((({ const double t85095 = guard2_46102; guard2_46102 = (t85095 + 1.0); t85095; }) < 6.0)); })); (void)(id_46104 = f5700(s2_46101, n3_46056, ctx_46057, D11_46055))) {
{
Value c2_46105 = ({ Value t85097 = G.SCENES_5700; element(t85097, id_46104); }); Value x2_46106 = f5695(s2_46101, n3_46056, D11_46055);
if (truthy(({ const Value t85100 = ({ const Value t85099 = get(c2_46105, NM(1091), SITE(53689)); !truthy(t85099) ? t85099 : Value(({ Value t85098 = get(x2_46106, NM(126), SITE(53690)); less(t85098, get(c2_46105, NM(1091), SITE(53691)), 0); })); }); !truthy(t85100) ? t85100 : Value(!truthy(get(get(s2_46101, NM(2212), SITE(53692)), NM(142), SITE(53693)))); }))) {
{
(void)({ Value t85102 = get(x2_46106, NM(473), SITE(53694)); ({ const double t85101 = 1.0; put(t85102, add(TX(3059), id_46104), Value(t85101)); t85101; }); });
(void)({ const Value t85103 = D11_46055; ({ const Value t85104[] = {s2_46101, ({ const Value t85105 = c2_46105; ({ const Value t85106[] = {x2_46106, D11_46055}; invoke(t85105, NM(1891), SITE(53695), t85106, uint32_t(2)); }); })}; invoke(t85103, NM(717), SITE(53696), t85104, uint32_t(2)); }); });
break;
}
}
(void)({ Value t85108 = get(x2_46106, NM(473), SITE(53697)); ({ const Value t85107 = TX(2); put(t85108, id_46104, t85107); t85107; }); });
if ((equal(id_46104, TX(3247)) || equal(id_46104, TX(772)))) {
(void)({ Value t85110 = get(x2_46106, NM(116), SITE(53698)); ({ const double t85109 = (equal(id_46104, TX(3247)) ? 1.0 : 0.0); set(t85110, NM(154), Value(t85109), SITE(53699)); t85109; }); });
}
Value t_46107 = (truthy(({ Value t85113 = get(x2_46106, NM(473), SITE(53701)); element(t85113, add(TX(3059), id_46104)); })) ? TX(2) : ({ const Value t85111 = c2_46105; ({ const Value t85112[] = {x2_46106, D11_46055}; invoke(t85111, NM(1891), SITE(53700), t85112, uint32_t(2)); }); }));
if (truthy(t_46107)) {
(void)({ const Value t85114 = D11_46055; ({ const Value t85115[] = {s2_46101, t_46107}; invoke(t85114, NM(717), SITE(53702), t85115, uint32_t(2)); }); });
}
}
} }
Value x_46103 = f5695(s2_46101, n3_46056, D11_46055);
if (truthy(({ const bool t85116 = equal(get(x_46103, NM(126), SITE(53703)), Value(5.0)); !t85116 ? Value(t85116) : get(get(x_46103, NM(116), SITE(53704)), NM(2225), SITE(53705)); }))) {
(void)f5681(s2_46101, x_46103, D11_46055);
}
(void)({ const Value t85117 = TX(2); set(get(s2_46101, NM(2212), SITE(53706)), NM(2177), t85117, SITE(53707)); t85117; });
(void)({ const Value t85118 = TX(2); set(get(s2_46101, NM(2212), SITE(53708)), NM(1182), t85118, SITE(53709)); t85118; });
if (less(get(x_46103, NM(126), SITE(53710)), Value(17.0), 3)) {
(void)eraseName(get(s2_46101, NM(2212), SITE(53711)), NM(142));
}
return undefined;
}
Value w5680(const Call& c) { (void)c; Box* waiting_46059 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46055 = c.fn->held_()[2]; Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5680(c[0], waiting_46059, ctx_46057, D11_46055, n3_46056)); }
// scene3 172927
Value f5703(Value s2_46171, Value id_46172, Box* ctx_46057, Value text2_46066, Box* n3_46056, Value D11_46055, Value run9_46058) { Globals& G = *now_; 
Value x_46173 = f5695(s2_46171, n3_46056, D11_46055); Value c2_46174 = element(G.SCENES_5700, id_46172); Value a2_46175 = ({ Value t85260; t85260 = ({ const Value t85261 = c2_46174; const Value t85262 = get(t85261, NM(751), SITE(53874)); if (t85262.none()) goto L85259; ({ const Value t85263[] = {x_46173}; call(t85262, t85261, t85263, uint32_t(1)); }); }); L85259: t85260; });
return ({ Obj* t85264 = object(4); copyInto(t85264, f5702(s2_46171, id_46172, ctx_46057, run9_46058, n3_46056, D11_46055)); t85264->put(NM(2041), ({ const Value t85270 = ({ Value t85266; t85266 = ({ const Value t85267 = c2_46174; const Value t85268 = get(t85267, NM(2041), SITE(53875)); if (t85268.none()) goto L85265; ({ const Value t85269[] = {x_46173}; call(t85268, t85267, t85269, uint32_t(1)); }); }); L85265: t85266; }); truthy(t85270) ? t85270 : Value(object()); })); t85264->put(NM(210), ({ const Value t85271 = c2_46174; ({ const Value t85272[] = {x_46173}; invoke(t85271, NM(210), SITE(53876), t85272, uint32_t(1)); }); })); t85264->put(NM(751), (truthy(a2_46175) ? made(SHAPE(884), {element(a2_46175, 0.0), ({ const Value t85273 = element(a2_46175, 1.0); ({ const Value t85274[] = {Value(function(w5704, "", 1, {}, 2))}; invoke(t85273, NM(16), SITE(53877), t85274, uint32_t(1)); }); })}) : null)); Value{t85264}; });
}
Value w5703(const Call& c) { (void)c; Box* ctx_46057 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_46066 = c.fn->held_()[1]; Box* n3_46056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_46055 = c.fn->held_()[3]; const Value run9_46058 = c.fn->held_()[4]; return Value(f5703(c[0], c[1], ctx_46057, text2_46066, n3_46056, D11_46055, run9_46058)); }
// function 173283
Value w5752(const Call& c) { (void)c;   const Value may_46223 = c.fn->held_()[0]; const Value s2_46353 = c.fn->held_()[1]; const Value D11_46197 = c.fn->held_()[2]; const Value stamp3_46200 = c.fn->held_()[3]; const Value ready7_46210 = c.fn->held_()[4];  Value c3_46363 = c[0]; 
return Value(!truthy(f5720(s2_46353, c3_46363, D11_46197, stamp3_46200, ready7_46210)));
}
// function 173418
Value w5765(const Call& c) { (void)c;     Value d_46386 = c[0]; 
return get(d_46386, NM(2022), SITE(54418));
}
// function 173418
Value w5767(const Call& c) { (void)c;     Value d_46388 = c[0]; 
return ({ const Value t85808 = get(d_46388, NM(1439), SITE(54420)); truthy(t85808) ? t85808 : Value(0.3); });
}
// dnf 173752
Value f5784(Value x_46480) { 
return ({ const bool t86054 = looseEqual(get(x_46480, NM(2105), SITE(54619)), null); t86054 ? Value(t86054) : get(x_46480, NM(143), SITE(54620)); });
}
// function 173945
Value w5818(const Call& c) { (void)c;   const Value trip4_46560 = c.fn->held_()[0];  Value k2_46593 = c[0]; 
return ({ const Value t86538 = ({ const Value t86537 = get(trip4_46560, NM(2138), SITE(55012)); truthy(t86537) ? t86537 : Value(array()); }); ({ const Value t86539[] = {k2_46593}; invoke(t86538, NM(443), SITE(55013), t86539, uint32_t(1)); }); });
}
// function 176046
Value w5943(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47054 = c.fn->held_()[0];  Value id_47074 = c[0]; 
return ({ const Value t88423[] = {s2_47054, id_47074}; call(G.nameOf2_5858, undefined, t88423, uint32_t(2)); });
}
// today2 176289
Value f5970(Value s2_47139) { Globals& G = *now_; 
Value refs_47140 = ({ const Value t88738[] = {s2_47139}; call(G.refsOf_5990, undefined, t88738, uint32_t(1)); }); Value car3_47141 = ({ const Value t88745 = ({ const Value t88744 = ({ const Value t88743 = get(s2_47139, NM(2103), SITE(57231)); truthy(t88743) ? t88743 : element(({ const Value t88741 = ({ const Value t88739 = get(s2_47139, NM(1516), SITE(57232)); ({ const Value t88740[] = {Value(function(w5971, "", 1, {s2_47139}, 2))}; invoke(t88739, NM(70), SITE(57233), t88740, uint32_t(1)); }); }); ({ const Value t88742[] = {Value(function(w5972, "", 2, {}, 2))}; invoke(t88741, NM(78), SITE(57234), t88742, uint32_t(1)); }); }), 0.0); }); truthy(t88744) ? t88744 : element(get(s2_47139, NM(1516), SITE(57235)), 0.0); }); truthy(t88745) ? t88745 : null; }); Value days_47142 = Value(array()); Value asks_47143 = Value(array());
Value rows6_47144 = ({ const Value t88752 = ({ const Value t88750 = ({ const Value t88748 = ({ const Value t88746 = f5873(s2_47139); ({ const Value t88747[] = {Value(function(w5973, "", 1, {s2_47139}, 2))}; invoke(t88746, NM(16), SITE(57236), t88747, uint32_t(1)); }); }); ({ const Value t88749[] = {global(NM(332), SITE(57237))}; invoke(t88748, NM(70), SITE(57238), t88749, uint32_t(1)); }); }); ({ const Value t88751[] = {Value(function(w5974, "", 1, {refs_47140, s2_47139}, 2))}; invoke(t88750, NM(16), SITE(57239), t88751, uint32_t(1)); }); }); ({ const Value t88753[] = {Value(function(w5983, "", 2, {}, 2))}; invoke(t88752, NM(78), SITE(57240), t88753, uint32_t(1)); }); });
for (Walk t88754(listed({TX(3237), TX(3236)})); t88754.next();) { Value day17_47176 = t88754.now();
{
Value l2_47177 = ({ const Value t88755 = rows6_47144; ({ const Value t88756[] = {Value(function(w5984, "", 1, {day17_47176}, 2))}; invoke(t88755, NM(70), SITE(57241), t88756, uint32_t(1)); }); }); Value row9_47178 = Value(function(w5985, "row9", 1, {s2_47139}, 2)); Value can5_47179 = ({ const Value t88757 = l2_47177; ({ const Value t88758[] = {Value(function(w5986, "", 1, {}, 2))}; invoke(t88757, NM(70), SITE(57242), t88758, uint32_t(1)); }); });
(void)({ const Value t88759 = days_47142; ({ const Value t88760[] = {made(SHAPE(980), {day17_47176, (equal(day17_47176, TX(3237)) ? ({ const Value t88761 = get(s2_47139, NM(2284), SITE(57243)); truthy(t88761) ? t88761 : get(s2_47139, NM(2285), SITE(57244)); }) : get(s2_47139, NM(2285), SITE(57245))), (truthy(element(can5_47179, 0.0)) ? f5985(element(can5_47179, 0.0), s2_47139) : null), ({ const Value t88764 = (truthy(element(can5_47179, 0.0)) ? ({ const Value t88762 = l2_47177; ({ const Value t88763[] = {Value(function(w5987, "", 1, {can5_47179}, 2))}; invoke(t88762, NM(70), SITE(57246), t88763, uint32_t(1)); }); }) : l2_47177); ({ const Value t88765[] = {row9_47178}; invoke(t88764, NM(16), SITE(57247), t88765, uint32_t(1)); }); }), (!truthy(lengthOf(refs_47140, SITE(57251))) ? TX(3935) : (truthy(({ Value t88770; t88770 = ({ const Value t88771 = element(l2_47177, 0.0); if (t88771.none()) goto L88769; get(t88771, NM(442), SITE(57250)); }); L88769: t88770; })) ? ({ const Value t88767 = ({ const Value t88766[] = {get(element(l2_47177, 0.0), NM(442), SITE(57248))}; call(G.low6_5813, undefined, t88766, uint32_t(1)); }); ({ const Value t88768[] = {regex(TX(3936), ""), TX(2)}; invoke(t88767, NM(1662), SITE(57249), t88768, uint32_t(2)); }); }) : TX(3937)))})}; invoke(t88759, NM(2), SITE(57252), t88760, uint32_t(1)); }); });
}
}
if (truthy(get(s2_47139, NM(244), SITE(57253)))) {
(void)({ const Value t88772 = asks_47143; ({ const Value t88773[] = {made(SHAPE(981), {TX(1323), get(get(s2_47139, NM(244), SITE(57254)), NM(107), SITE(57255)), get(get(s2_47139, NM(244), SITE(57256)), NM(39), SITE(57257)), get(element(get(({ const Value t88774 = G.V4_6003; ({ const Value t88775[] = {s2_47139}; invoke(t88774, NM(2136), SITE(57258), t88775, uint32_t(1)); }); }), NM(2186), SITE(57259)), 0.0), NM(2183), SITE(57260))})}; invoke(t88772, NM(2), SITE(57261), t88773, uint32_t(1)); }); });
}
if (truthy(({ const Value t88776 = lengthOf(get(s2_47139, NM(2159), SITE(57262)), SITE(57263)); !truthy(t88776) ? t88776 : lengthOf(get(s2_47139, NM(1516), SITE(57264)), SITE(57265)); }))) {
(void)({ const Value t88777 = asks_47143; ({ const Value t88778[] = {({ Obj* t88779 = object(2); t88779->put(NM(83), TX(3938)); copyInto(t88779, ({ const Value t88782 = get(({ const Value t88780 = G.V4_6003; ({ const Value t88781[] = {s2_47139}; invoke(t88780, NM(2136), SITE(57266), t88781, uint32_t(1)); }); }), NM(2186), SITE(57267)); ({ const Value t88783[] = {Value(function(w5988, "", 1, {}, 2))}; invoke(t88782, NM(208), SITE(57268), t88783, uint32_t(1)); }); })); Value{t88779}; })}; invoke(t88777, NM(2), SITE(57269), t88778, uint32_t(1)); }); });
}
Value sat_47145 = element(days_47142, 1.0); bool none2_47146 = (!truthy(lengthOf(get(s2_47139, NM(1516), SITE(57270)), SITE(57271))) && !truthy(get(s2_47139, NM(2103), SITE(57272)))); Value l_47147 = f5855(s2_47139); Value lines7_47148 = ({ const Value t88786 = ({ Arr* t88784 = array(2); t88784->push((truthy(lengthOf(get(l_47147, NM(2339), SITE(57277)), SITE(57278))) ? glue({lengthOf(get(l_47147, NM(2339), SITE(57273)), SITE(57274)), TX(3223), (less(lengthOf(get(l_47147, NM(2339), SITE(57275)), SITE(57276)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3939)}) : TX(2))); spread(t88784, ({ const Value t88785[] = {s2_47139}; call(G.weekText_5938, undefined, t88785, uint32_t(1)); })); Value{t88784}; }); ({ const Value t88787[] = {global(NM(332), SITE(57279))}; invoke(t88786, NM(70), SITE(57280), t88787, uint32_t(1)); }); }); Value rest5_47149 = (less(lengthOf(lines7_47148, SITE(57282)), Value(2.0), 1) ? listed({element(lines7_47148, 0.0), glue({({ const Value t88788[] = {({ const Value t88789[] = {({ const Value t88791 = ({ const Value t88790[] = {s2_47139}; call(G.weekSum_5937, undefined, t88790, uint32_t(1)); }); ({ const Value t88792[] = {Value(function(w5989, "", 1, {}, 2))}; invoke(t88791, NM(16), SITE(57281), t88792, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t88789, uint32_t(1)); })}; call(G.plus_5817, undefined, t88788, uint32_t(1)); }), TX(3940)})}) : lines7_47148); Value next3_47150 = ({ const Value t88793[] = {(({ Value t88794 = get(s2_47139, NM(2136), SITE(57283)); less(t88794, Value(G.WEEKS_5732), 3); }) ? TX(3941) : TX(3942)), listed({TX(3167)}), ({ Obj* t88795 = object(2); t88795->put(NM(589), ({ const Value t88796 = rest5_47149; ({ const Value t88797[] = {TX(2065)}; invoke(t88796, NM(17), SITE(57284), t88797, uint32_t(1)); }); })); copyInto(t88795, ({ const Value t88798[] = {({ const Value t88799[] = {({ const Value t88801 = ({ const Value t88800[] = {s2_47139}; call(G.weekSum_5937, undefined, t88800, uint32_t(1)); }); ({ const Value t88802[] = {Value(function(w5990, "", 1, {}, 2))}; invoke(t88801, NM(16), SITE(57285), t88802, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t88799, uint32_t(1)); })}; call(G.net4_5939, undefined, t88798, uint32_t(1)); })); Value{t88795}; })}; call(G.ch_5995, undefined, t88793, uint32_t(3)); });
Value lost2_47151 = ({ const Value t88808 = get(sat_47145, NM(2086), SITE(57286)); !truthy(t88808) ? t88808 : ({ Value t88804; t88804 = ({ const Value t88807 = ({ const Value t88805 = rows6_47144; ({ const Value t88806[] = {Value(function(w5991, "", 1, {sat_47145}, 2))}; invoke(t88805, NM(208), SITE(57287), t88806, uint32_t(1)); }); }); if (t88807.none()) goto L88803; get(t88807, NM(2397), SITE(57288)); }); L88803: t88804; }); });
Value main_47152 = (less(get(s2_47139, NM(2121), SITE(57298)), Value(0.0), 0) ? ({ Obj* t88809 = object(2); copyInto(t88809, ({ const Value t88810[] = {TX(3943), listed({TX(3354)})}; call(G.go_5996, undefined, t88810, uint32_t(2)); })); t88809->put(NM(589), TX(3944)); Value{t88809}; }) : (none2_47146 ? ({ Obj* t88811 = object(2); copyInto(t88811, ({ const Value t88812[] = {TX(3945), listed({TX(3946)})}; call(G.go_5996, undefined, t88812, uint32_t(2)); })); t88811->put(NM(589), glue({lengthOf(get(s2_47139, NM(1318), SITE(57289)), SITE(57290)), TX(3947)})); Value{t88811}; }) : (truthy(({ const Value t88818 = ({ const bool t88817 = !truthy(get(sat_47145, NM(1082), SITE(57296))); !t88817 ? Value(t88817) : get(sat_47145, NM(2086), SITE(57297)); }); !truthy(t88818) ? t88818 : Value(!truthy(lost2_47151)); })) ? ({ Obj* t88813 = object(2); copyInto(t88813, ({ const Value t88814[] = {get(get(sat_47145, NM(2086), SITE(57291)), NM(2184), SITE(57292)), get(get(sat_47145, NM(2086), SITE(57293)), NM(428), SITE(57294))}; call(G.go_5996, undefined, t88814, uint32_t(2)); })); t88813->put(NM(589), (truthy(({ const Value t88815 = rows6_47144; ({ const Value t88816[] = {Value(function(w5992, "", 1, {}, 2))}; invoke(t88815, NM(73), SITE(57295), t88816, uint32_t(1)); }); })) ? TX(3948) : TX(3236))); Value{t88813}; }) : next3_47150)));
Value best2_47153 = ({ const Value t88819[] = {s2_47139}; call(G.place6_5981, undefined, t88819, uint32_t(1)); }); Value work2_47154 = ({ const Value t88826 = ({ const Value t88824 = get(({ const Value t88822 = get(({ const Value t88820 = G.V4_6003; ({ const Value t88821[] = {s2_47139}; invoke(t88820, NM(2136), SITE(57299), t88821, uint32_t(1)); }); }), NM(2186), SITE(57300)); ({ const Value t88823[] = {Value(function(w5993, "", 1, {}, 2))}; invoke(t88822, NM(208), SITE(57301), t88823, uint32_t(1)); }); }), NM(2183), SITE(57302)); ({ const Value t88825[] = {Value(function(w5994, "", 1, {}, 2))}; invoke(t88824, NM(70), SITE(57303), t88825, uint32_t(1)); }); }); ({ const Value t88827[] = {Value(function(w5995, "", 1, {s2_47139}, 2))}; invoke(t88826, NM(16), SITE(57304), t88827, uint32_t(1)); }); });
Value id_47155 = ({ const Value t88828 = G.TALE_6007; ({ const Value t88829[] = {s2_47139}; invoke(t88828, NM(2216), SITE(57305), t88829, uint32_t(1)); }); }); Value tale3_47156 = ({ const Value t88833 = id_47155; !truthy(t88833) ? t88833 : ({ Obj* t88830 = object(3); copyInto(t88830, ({ const Value t88831 = G.TALE_6007; ({ const Value t88832[] = {s2_47139, id_47155}; invoke(t88831, NM(39), SITE(57306), t88832, uint32_t(2)); }); })); t88830->put(NM(2177), Value(equal(get(get(s2_47139, NM(2212), SITE(57307)), NM(2177), SITE(57308)), id_47155))); t88830->put(NM(2136), get(s2_47139, NM(2136), SITE(57309))); Value{t88830}; }); });
return made(SHAPE(982), {({ const Value t88834 = G.WAY6_6005; ({ const Value t88835[] = {s2_47139}; invoke(t88834, NM(778), SITE(57310), t88835, uint32_t(1)); }); }), tale3_47156, ({ const Value t88836 = G.TALE_6007; ({ const Value t88837[] = {s2_47139}; invoke(t88836, NM(2131), SITE(57311), t88837, uint32_t(1)); }); }), car3_47141, (!truthy(car3_47141) ? TX(2) : (equal(get(s2_47139, NM(2103), SITE(57322)), car3_47141) ? TX(3949) : (({ Value t88850 = get(car3_47141, NM(143), SITE(57321)); less(t88850, ({ const Value t88849[] = {s2_47139}; call(G.stamp2_5852, undefined, t88849, uint32_t(1)); }), 1); }) ? TX(3950) : (truthy(get(car3_47141, NM(2148), SITE(57320))) ? TX(3951) : (((less(get(car3_47141, NM(2001), SITE(57317)), Value(0.0), 2) || less(get(car3_47141, NM(2008), SITE(57318)), Value(0.0), 2)) || less(get(car3_47141, NM(2152), SITE(57319)), Value(0.0), 2)) ? TX(3952) : (truthy(lengthOf(({ const Value t88848[] = {car3_47141}; call(G.lastRuns_5845, undefined, t88848, uint32_t(1)); }), SITE(57316))) ? glue({TX(3953), ({ const Value t88838[] = {({ const Value t88839[] = {car3_47141}; call(G.expected_5846, undefined, t88839, uint32_t(1)); })}; call(G.sec5_5740, undefined, t88838, uint32_t(1)); }), TX(2940)}) : ({ const Value t88847 = element(({ const Value t88842 = ({ const Value t88840 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88841[] = {Value(function(w5996, "", 1, {car3_47141}, 2))}; invoke(t88840, NM(70), SITE(57312), t88841, uint32_t(1)); }); }); ({ const Value t88843[] = {Value(function(w5997, "", 1, {car3_47141}, 2))}; invoke(t88842, NM(16), SITE(57313), t88843, uint32_t(1)); }); }), 0.0); truthy(t88847) ? t88847 : (truthy(({ Value t88845; t88845 = ({ const Value t88846 = get(car3_47141, NM(2104), SITE(57314)); if (t88846.none()) goto L88844; lengthOf(t88846, SITE(57315)); }); L88844: t88845; })) ? TX(3954) : TX(3955)); }))))))), ({ const Value t88851 = asks_47143; ({ const Value t88852[] = {Value(function(w5998, "", 1, {s2_47139}, 2))}; invoke(t88851, NM(16), SITE(57323), t88852, uint32_t(1)); }); }), days_47142, work2_47154, get(s2_47139, NM(2160), SITE(57324)), (({ Value t88857 = ({ Value t88854; t88854 = ({ const Value t88855 = get(s2_47139, NM(2053), SITE(57327)); if (t88855.none()) goto L88853; get(t88855, NM(4), SITE(57328)); }); L88853: t88854; }); less(t88857, Value((num(({ const Value t88856[] = {s2_47139}; call(G.stamp2_5852, undefined, t88856, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_47139, NM(2053), SITE(57325)), NM(174), SITE(57326)) : TX(2)), main_47152, (truthy(({ const Value t88861 = ({ const bool t88860 = equal(main_47152, next3_47150); !t88860 ? Value(t88860) : lost2_47151; }); !truthy(t88861) ? t88861 : Value(!truthy(get(sat_47145, NM(1082), SITE(57335)))); })) ? ({ Obj* t88858 = object(2); copyInto(t88858, ({ const Value t88859[] = {get(get(sat_47145, NM(2086), SITE(57329)), NM(2184), SITE(57330)), get(get(sat_47145, NM(2086), SITE(57331)), NM(428), SITE(57332))}; call(G.go_5996, undefined, t88859, uint32_t(2)); })); t88858->put(NM(589), TX(3956)); Value{t88858}; }) : ((equal(main_47152, next3_47150) || (none2_47146 && !truthy(lengthOf(get(s2_47139, NM(1318), SITE(57333)), SITE(57334))))) ? null : next3_47150)), listed({listed({TX(3946), glue({lengthOf(get(s2_47139, NM(1318), SITE(57336)), SITE(57337)), TX(3957)}), TX(3958)}), listed({TX(3959), TX(3960), TX(3961)}), listed({TX(1112), (truthy(best2_47153) ? element(({ const Value t88862 = best2_47153; ({ const Value t88863[] = {TX(67)}; invoke(t88862, NM(20), SITE(57338), t88863, uint32_t(1)); }); }), 0.0) : TX(3962)), TX(3963)}), listed({TX(3354), (truthy(get(s2_47139, NM(2190), SITE(57341))) ? ({ const Value t88864[] = {Value((-num(get(get(s2_47139, NM(2190), SITE(57339)), NM(12), SITE(57340)))))}; call(G.money_5738, undefined, t88864, uint32_t(1)); }) : TX(3964)), TX(3965)}), listed({TX(3932), glue({TX(3966), ({ const Value t88870 = ({ Value t88866; t88866 = ({ const Value t88869 = ({ const Value t88867 = get(s2_47139, NM(2293), SITE(57342)); ({ const Value t88868[] = {Value((-1.0))}; invoke(t88867, NM(81), SITE(57343), t88868, uint32_t(1)); }); }); if (t88869.none()) goto L88865; get(t88869, NM(4), SITE(57344)); }); L88865: t88866; }); !t88870.none() ? t88870 : Value(1.0); })}), TX(3967)})})});
}
// function 176312
Value w5998(const Call& c) { (void)c;   const Value s2_47139 = c.fn->held_()[0];  Value g_47194 = c[0]; 
return ({ Obj* t88946 = object(2); copyInto(t88946, g_47194); t88946->put(NM(2183), ({ const Value t88947 = get(g_47194, NM(2183), SITE(57419)); ({ const Value t88948[] = {Value(function(w5999, "", 1, {s2_47139}, 2))}; invoke(t88947, NM(16), SITE(57420), t88948, uint32_t(1)); }); })); Value{t88946}; });
}
// function 177464
Value w6070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47462 = c[0]; 
return ({ const Value t89600 = p2_47462; ({ const Value t89601[] = {Value(0.28), Value(0.0), G.bottles_2458}; invoke(t89600, NM(638), SITE(57853), t89601, uint32_t(3)); }); });
}
// function 179670
Value w6250(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48088 = num(c.fn->held_()[0]); const Value R6_48073 = c.fn->held_()[1]; const Value dim15_48076 = c.fn->held_()[2]; const Value D11_48074 = c.fn->held_()[3];  Value p2_48135 = c[0]; 
{ double a2_48136 = (-0.6);
for (; (a2_48136 < (W9_48088 + 0.4)); (void)(a2_48136 = (a2_48136 + 0.21))) {
{
double u_48137 = (num(call(R6_48073, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t91162 = p2_48135; ({ const Value t91163[] = {Value(a2_48136), Value(0.0), Value(0.21), Value(4.9), ({ const Value t91164[] = {({ const Value t91165[] = {({ const Value t91166[] = {get(D11_48074, NM(568), SITE(58770))}; call(G.hex13_6161, undefined, t91166, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_48137)}; call(G.mixc17_6159, undefined, t91165, uint32_t(3)); })}; call(dim15_48076, undefined, t91164, uint32_t(1)); })}; invoke(t91162, NM(61), SITE(58771), t91163, uint32_t(5)); }); });
}
} }
(void)({ const Value t91167 = p2_48135; ({ const Value t91168[] = {Value((-0.6)), Value(0.0), Value((W9_48088 + 1.0)), Value(0.3), ({ const Value t91169[] = {TX(4429)}; call(dim15_48076, undefined, t91169, uint32_t(1)); })}; invoke(t91167, NM(61), SITE(58772), t91168, uint32_t(5)); }); });
return undefined;
}
// fx 181998
Value w6497(const Call& c) { (void)c;   const double hit3_48818 = num(c.fn->held_()[0]); const Value t_48826 = c.fn->held_()[1];  Value x__48839 = c[0]; Value V5_48840 = c[1]; 
{ double n3_48841 = 0.0;
for (; (n3_48841 < 10.0); (n3_48841 = (n3_48841 + 1.0))) {
{
double s2_48842 = ((n3_48841 / 10.0) * hit3_48818); double u_48843 = ((num(t_48826) - s2_48842) / 1.7);
if (((u_48843 > 0.0) && (u_48843 < 1.0))) {
(void)({ Value t93040 = ({ const Value t93037 = V5_48840; ({ const Value t93038[] = {Value((f6488(Value(s2_48842), hit3_48818) + 0.2))}; invoke(t93037, NM(481), SITE(59831), t93038, uint32_t(1)); }); }); double t93041 = ({ Value t93039 = get(V5_48840, NM(8), SITE(59832)); (num(t93039) - ((0.15 + (u_48843 * 0.6)) * num(get(V5_48840, NM(152), SITE(59833))))); }); double t93042 = ((0.2 + (u_48843 * 0.5)) * num(get(V5_48840, NM(152), SITE(59834)))); Value t93043 = listed({Value(206.0), Value(184.0), Value(138.0)}); f417(x__48839, t93040, Value(t93041), t93042, t93043, Value((0.55 * (1.0 - u_48843))), Value(n3_48841)); });
}
}
} }
return undefined;
}
// function 182513
Value w6602(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49250 = c.fn->held_()[0]; const double down5_49262 = num(c.fn->held_()[1]);  Value p3_49271 = c[0]; 
return ({ const Value t93827[] = {p3_49271, made(SHAPE(1007), {get(G23_49250, NM(661), SITE(60314)), Value((down5_49262 > 0.5))})}; call(G.gearbox_2448, undefined, t93827, uint32_t(2)); });
}
// at 182718
Value w6653(const Call& c) { (void)c;   const Value a2_49451 = c.fn->held_()[0]; const Value c2_49448 = c.fn->held_()[1];  Value t_49454 = c[0]; 
return (less(t_49454, Value(4.0), 0) ? ({ const Value t94146 = a2_49451; ({ const Value t94147[] = {t_49454}; invoke(t94146, NM(81), SITE(60494), t94147, uint32_t(1)); }); }) : (less(t_49454, Value(5.4), 0) ? ({ const Value t94148 = a2_49451; ({ const Value t94149[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_49454) - 4.0) / 1.4)))))}; invoke(t94148, NM(81), SITE(60495), t94149, uint32_t(1)); }); }) : made(SHAPE(1147), {made(SHAPE(1148), {Value((less(t_49454, Value(5.6), 1) ? (0.008 * std::sin((num(t_49454) * 66.0))) : 0.0)), Value(less(t_49454, Value(6.2), 1))}), listed({({ Value t94150 = get(c2_49448, NM(425), SITE(60496)); Value t94151 = listed({listed({Value(5.4), add(element(get(a2_49451, NM(545), SITE(60497)), 0.0), Value(0.3)), TX(272)}), listed({Value(6.8), add(element(get(a2_49451, NM(545), SITE(60498)), 0.0), Value(0.3)), TX(1264)})}); f6115(t_49454, t94150, t94151, made(SHAPE(273), {Value((-1.0))})); })}), (less(t_49454, Value(6.0), 1) ? made(SHAPE(929), {Value((num(t_49454) - 6.0))}) : null)})));
}
// function 185163
Value w6692(const Call& c) { (void)c;   const double w_49673 = num(c.fn->held_()[0]);  Value p2_49675 = c[0]; 
(void)({ const Value t94544 = p2_49675; ({ const Value t94545[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_49673)), TX(448), Value(0.0)}; invoke(t94544, NM(61), SITE(60799), t94545, uint32_t(6)); }); });
if ((w_49673 > 0.3)) {
{
(void)({ const Value t94546 = p2_49675; ({ const Value t94547[] = {Value(0.2), Value((0.9 * w_49673)), Value(1.2), Value(0.05), TX(1842), Value(0.0)}; invoke(t94546, NM(61), SITE(60800), t94547, uint32_t(6)); }); });
{ double n3_49676 = 0.0;
for (; (n3_49676 < 5.0); (n3_49676 = (n3_49676 + 1.0))) {
(void)({ const Value t94549 = p2_49675; ({ const Value t94550[] = {Value((0.26 + (n3_49676 * 0.22))), Value(((0.9 * w_49673) + 0.05)), Value(0.1), Value((0.16 * w_49673)), ({ Value t94551 = listed({TX(4448), TX(4162), TX(4449), TX(1836), TX(4180)}); element(t94551, n3_49676); }), Value(0.0)}; invoke(t94549, NM(61), SITE(60801), t94550, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t94552 = p2_49675; ({ const Value t94553[] = {Value(0.0), Value((2.03 * w_49673)), Value(1.66), Value(0.05), TX(4455), Value(0.0)}; invoke(t94552, NM(61), SITE(60802), t94553, uint32_t(6)); }); });
return undefined;
}
// at 185330
Value w6734(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49814 = c.fn->held_()[0]; const double t1_49816 = num(c.fn->held_()[1]); const double off3_49818 = num(c.fn->held_()[2]); const double up6_49817 = num(c.fn->held_()[3]); const bool first4_49813 = truthy(c.fn->held_()[4]); const Value hx7_49821 = c.fn->held_()[5]; const double h4_49815 = num(c.fn->held_()[6]); const Value shots_49820 = c.fn->held_()[7]; const Value d_49810 = c.fn->held_()[8]; const Value P15_49811 = c.fn->held_()[9];  Value t_49824 = c[0]; 
Value y_49825 = made(SHAPE(1079), {TX(3155), a2_49814, Value(1.0), TX(509), t_49824}); Value o_49826 = ({ Value t94798 = listed({listed({Value(0.0), add(a2_49814, Value(0.86)), TX(509)}), listed({Value((t1_49816 + 1.1)), add(a2_49814, Value(0.86)), TX(1431)}), listed({Value((off3_49818 + 0.5)), add(a2_49814, Value(0.86)), TX(509)})}); f6115(t_49824, TX(4730), t94798, made(SHAPE(273), {Value((-1.0))})); }); Value f3_49827 = made(SHAPE(1178), {TX(4735), add(a2_49814, Value(1.36)), Value((-1.0)), TX(1074), TX(1078), t_49824}); Value u_49828 = ({ const Value t94799[] = {t_49824, Value(t1_49816), Value((t1_49816 + 0.9))}; call(G.S42_6394, undefined, t94799, uint32_t(3)); }); double w_49829 = ({ Value t94802 = ({ const Value t94800[] = {t_49824, Value(up6_49817), Value((up6_49817 + 0.6))}; call(G.S42_6394, undefined, t94800, uint32_t(3)); }); (num(t94802) * (1.0 - num(({ const Value t94801[] = {t_49824, Value((off3_49818 + 0.9)), Value((off3_49818 + 1.5))}; call(G.S42_6394, undefined, t94801, uint32_t(3)); })))); }); Value Y_49830 = ({ const Value t94803[] = {Value(0.98), Value((first4_49813 ? 1.62 : 1.66)), Value(w_49829)}; call(G.mix30_6391, undefined, t94803, uint32_t(3)); }); Value X_49831 = ({ const Value t94804[] = {Value((num(add(a2_49814, Value(0.86))) - 0.42)), Value((num(hx7_49821) - (0.1 * w_49829))), u_49828}; call(G.mix30_6391, undefined, t94804, uint32_t(3)); });
if (less(t_49824, Value((t1_49816 + 1.0)), 0)) {
(void)({ Value t94805 = add(X_49831, Value(0.06)); f6116(o_49826, t94805, Value(1.02), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49824, Value((t1_49816 - 0.3)), 1)) {
(void)({ double t94806 = (num(X_49831) - 0.05); Value t94807 = add(Y_49830, Value(0.06)); f6116(y_49825, Value(t94806), t94807, made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_49824, Value((off3_49818 + 0.5)), 1)) {
(void)({ const Value t94809 = ({ Obj* t94808 = object(2); copyInto(t94808, get(y_49825, NM(887), SITE(61006))); t94808->put(NM(860), Value(0.35)); Value{t94808}; }); set(y_49825, NM(887), t94809, SITE(61007)); t94809; });
}
if (less(t_49824, Value((off3_49818 + 1.4)), 1)) {
(void)({ const Value t94810 = TX(509); set(y_49825, NM(361), t94810, SITE(61008)); t94810; });
}
double v_49832 = (num(t_49824) - off3_49818); Value lx2_49833 = add(X_49831, Value((0.5 * num(({ const Value t94811[] = {Value(v_49832), Value(0.0), Value(0.9)}; call(G.clamp57_6390, undefined, t94811, uint32_t(3)); }))))); double g_49834 = Jmax(0.0, v_49832); Value y02_49835 = add(Y_49830, Value((0.86 * h4_49815))); Value lit8_49836 = ({ const Value t94812 = shots_49820; ({ const Value t94813[] = {Value(function(w6735, "", 1, {t_49824}, 2))}; invoke(t94812, NM(73), SITE(61009), t94813, uint32_t(1)); }); }); double fall3_49837 = (num(y02_49835) - ((4.9 * g_49834) * g_49834)); double land2_49838 = std::sqrt((num(y02_49835) / 4.9)); double ly2_49839 = ((g_49834 < land2_49838) ? fall3_49837 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t94814[] = {Value(((g_49834 - land2_49838) / 0.34))}; call(G.clamp57_6390, undefined, t94814, uint32_t(1)); })) * M_PI))))); bool open11_49840 = less(t_49824, Value(off3_49818), 1);
return made(SHAPE(1179), {made(SHAPE(988), {Value(false)}), made(SHAPE(1180), {lit8_49836}), ({ Arr* t94815 = array(4); spread(t94815, (first4_49813 ? Value(array()) : listed({made(SHAPE(1169), {TX(3161), Value((num(a2_49814) - 0.5)), Value(1.0), (less(t_49824, Value((off3_49818 + 0.6)), 0) ? TX(1431) : TX(1399)), t_49824, Value(1.0)}), made(SHAPE(1169), {TX(3159), add(a2_49814, Value(0.42)), Value(1.0), (less(t_49824, Value((off3_49818 + 0.4)), 0) ? TX(1239) : TX(1445)), t_49824, Value(1.0)})}))); t94815->push(f3_49827); t94815->push(o_49826); t94815->push(y_49825); Value{t94815}; }), made(SHAPE(1177), {get(d_49810, NM(2105), SITE(61010)), Value((first4_49813 ? 0.0 : (less(t_49824, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w6736, "", 1, {X_49831, Y_49830, Value(h4_49815), Value(open11_49840), Value(first4_49813), Value(g_49834), Value(land2_49838), Value(ly2_49839), t_49824, P15_49811}, 2))}), Value(function(w6740, "fx", 2, {t_49824, shots_49820}, 2))});
}
// function 185677
Value w6768(const Call& c) { (void)c;   const Value f3_49945 = c.fn->held_()[0];  Value c3_49947 = c[0]; 
return Value(({ Value t95010 = get(c3_49947, NM(532), SITE(61176)); equal(t95010, get(get(f3_49945, NM(473), SITE(61177)), NM(532), SITE(61178))); }));
}
// function 192444
Value w6810(const Call& c) { (void)c;   const Value i_50150 = c.fn->held_()[0];  Value o_50151 = c[0]; 
return Value(equal(get(o_50151, NM(532), SITE(61534)), i_50150));
}
// function 195043
Value w6857(const Call& c) { (void)c;   Box* id_50297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value set8_50298 = c.fn->held_()[1]; const Value key7_50296 = c.fn->held_()[2]; const Value el2_50295 = c.fn->held_()[3];  Value e_50311 = c[0]; 
if (({ Value t96111 = get(e_50311, NM(2575), SITE(62212)); equal(t96111, id_50297->v); })) {
{
(void)(id_50297->v = null);
(void)f6853(Value(0.0), key7_50296, el2_50295);
}
}
return undefined;
}
// own 53
Value w6953(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50562 = c[0]; Value year_50563 = c[1]; 
return (equal(land2_50562, TX(5370)) ? (equal(year_50563, Value(1943.0)) ? ({ Obj* t97967 = object(3); copyInto(t97967, G.US_19); t97967->put(NM(16), get(G.MAN_15, NM(2671), SITE(64250))); t97967->put(NM(2070), get(G.MAN_15, NM(2672), SITE(64251))); Value{t97967}; }) : G.US_19) : (equal(land2_50562, TX(5369)) ? (less(year_50563, Value(1975.0), 0) ? ({ Obj* t97968 = object(4); copyInto(t97968, G.US_19); t97968->put(NM(608), get(G.TEMP_8, NM(186), SITE(64252))); t97968->put(NM(449), get(G.POWER_9, NM(2673), SITE(64253))); t97968->put(NM(2551), get(G.VOL_11, NM(2674), SITE(64254))); Value{t97968}; }) : ({ Obj* t97969 = object(8); copyInto(t97969, G.METRIC_18); t97969->put(NM(1119), get(G.SPEED_6, NM(2675), SITE(64255))); t97969->put(NM(2065), get(G.PRESS_7, NM(645), SITE(64256))); t97969->put(NM(16), get(G.PRESS_7, NM(645), SITE(64257))); t97969->put(NM(2070), get(G.PRESS_7, NM(645), SITE(64258))); t97969->put(NM(449), get(G.POWER_9, NM(2673), SITE(64259))); t97969->put(NM(2676), get(G.TORQUE_10, NM(128), SITE(64260))); t97969->put(NM(670), get(G.ROAD_14, NM(2677), SITE(64261))); Value{t97969}; })) : (equal(land2_50562, TX(5368)) ? (less(year_50563, Value(2000.0), 0) ? ({ Obj* t97970 = object(6); copyInto(t97970, G.METRIC_18); t97970->put(NM(2065), get(G.PRESS_7, NM(2011), SITE(64262))); t97970->put(NM(16), get(G.PRESS_7, NM(2011), SITE(64263))); t97970->put(NM(2070), get(G.PRESS_7, NM(2011), SITE(64264))); t97970->put(NM(449), get(G.POWER_9, NM(2040), SITE(64265))); t97970->put(NM(2676), get(G.TORQUE_10, NM(2678), SITE(64266))); Value{t97970}; }) : ({ Obj* t97971 = object(5); copyInto(t97971, G.METRIC_18); t97971->put(NM(2065), get(G.PRESS_7, NM(2679), SITE(64267))); t97971->put(NM(16), get(G.PRESS_7, NM(2679), SITE(64268))); t97971->put(NM(2070), get(G.PRESS_7, NM(2679), SITE(64269))); t97971->put(NM(449), get(G.POWER_9, NM(2040), SITE(64270))); Value{t97971}; })) : (equal(land2_50562, TX(5367)) ? ({ Obj* t97972 = object(3); copyInto(t97972, G.METRIC_18); t97972->put(NM(449), get(G.POWER_9, NM(2040), SITE(64271))); copyInto(t97972, (less(year_50563, Value(1978.0), 0) ? made(SHAPE(1257), {get(G.TORQUE_10, NM(2678), SITE(64272))}) : Value(object()))); Value{t97972}; }) : (equal(land2_50562, TX(5366)) ? ({ Obj* t97973 = object(2); copyInto(t97973, G.METRIC_18); t97973->put(NM(449), get(G.POWER_9, NM(883), SITE(64273))); Value{t97973}; }) : G.METRIC_18)))));
}
// clear 487
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98388 = Value(object()); set(self, NM(302), t98388, SITE(64700)); t98388; });
return undefined;
}
// channels 548
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50722 = c[0]; 
return ({ const Value t98471 = ({ const Value t98470[] = {car3_50722}; call(G.metric_61, undefined, t98470, uint32_t(1)); }); ({ const Value t98472[] = {Value(function(w7005, "", 1, {}, 2))}; invoke(t98471, NM(16), SITE(64776), t98472, uint32_t(1)); }); });
}
// function 2420
Value w7237(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51906 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_51911 = c.fn->held_()[3]; const Value hub2_51912 = c.fn->held_()[4];  Value f3_51913 = c[0]; Value i_51914 = c[1]; 
const Value t101210 = listOf(element(get(self, NM(1262), SITE(66820)), i_51914)); Value X_51915 = element(t101210, 0.0); Value y_51916 = element(t101210, 1.0);
(void)({ const Value t101211 = p_51906; ({ const Value t101212[] = {Value((num(X_51915) - 12.0)), y_51916, ({ const Value t101213[] = {Value((110.0 - (90.0 * num(({ const Value t101214[] = {f3_51913, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101214, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101213, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51911, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101211, NM(1520), SITE(66821), t101212, uint32_t(9)); }); });
(void)({ const Value t101215 = p_51906; ({ const Value t101216[] = {Value((num(X_51915) - 12.0)), y_51916, Value(6.0), hub2_51912}; invoke(t101215, NM(349), SITE(66822), t101216, uint32_t(4)); }); });
return undefined;
}
// mix 4320
Value w7359(const Call& c) { (void)c;     Value a2_52739 = c[0]; Value b_52740 = c[1]; Value f3_52741 = c[2]; 
return add(a2_52739, Value(((num(b_52740) - num(a2_52739)) * num(f3_52741))));
}
// rnd5 4723
double f7402(Box* s2_53041) { 
return (num((s2_53041->v = Value(Jmod((num(s2_53041->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 6540
Value w7584(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53945 = c.fn->held_()[0]; const Value S44_53943 = c.fn->held_()[1]; const Value p_53942 = c.fn->held_()[2];  Value i_53946 = c[0]; Value f3_53947 = c[1]; 
if (truthy(({ const Value t106412 = v_53945; ({ const Value t106413[] = {Value((num(f3_53947) * num(get(S44_53943, NM(130), SITE(70057)))))}; invoke(t106412, NM(66), SITE(70058), t106413, uint32_t(1)); }); }))) {
(void)({ const Value t106414 = self; ({ const Value t106415[] = {p_53942, f3_53947, (({ double t106416 = (num(f3_53947) * num(get(S44_53943, NM(130), SITE(70059)))); less(Value(t106416), get(S44_53943, NM(24), SITE(70060)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106414, NM(1734), SITE(70061), t106415, uint32_t(3)); }); });
}
return undefined;
}
// tx 7527
Value w7690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54475 = c[0]; Value x_54476 = c[1]; Value y_54477 = c[2]; Value h4_54478 = c[3]; Value c2_54479 = c[4]; Value t107757 = c[5]; if (t107757.undef()) t107757 = TX(11); Value al_54480 = t107757; Value t107758 = c[6]; if (t107758.undef()) t107758 = Value(600.0); Value w_54481 = t107758; Value t107759 = c[7]; if (t107759.undef()) t107759 = Value(1.0); Value sx_54482 = t107759; 
if (({ double t107760 = (num(h4_54478) * num(get(self, NM(2789), SITE(71314)))); (t107760 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54483 = get(self, NM(7), SITE(71315)); double f3_54484 = (1.0 / 32.0);
(void)({ const Value t107761 = q2_54483; invoke(t107761, NM(35), SITE(71316), nullptr, uint32_t(0)); });
(void)({ const Value t107762 = q2_54483; ({ const Value t107763[] = {x_54476, y_54477}; invoke(t107762, NM(187), SITE(71317), t107763, uint32_t(2)); }); });
(void)({ const Value t107764 = q2_54483; ({ const Value t107765[] = {Value((((num(h4_54478) / 0.7) * f3_54484) * num(sx_54482))), Value(((num(h4_54478) / 0.7) * f3_54484))}; invoke(t107764, NM(188), SITE(71318), t107765, uint32_t(2)); }); });
(void)({ const Value t107766 = glue({w_54481, TX(6716)}); set(q2_54483, NM(26), t107766, SITE(71319)); t107766; });
(void)({ const Value t107767 = al_54480; set(q2_54483, NM(31), t107767, SITE(71320)); t107767; });
(void)({ const Value t107768 = TX(2630); set(q2_54483, NM(1897), t107768, SITE(71321)); t107768; });
(void)({ const Value t107769 = c2_54479; set(q2_54483, NM(27), t107769, SITE(71322)); t107769; });
(void)({ const Value t107770 = q2_54483; ({ const Value t107771[] = {s2_54475, Value(0.0), Value((0.35 * 32.0))}; invoke(t107770, NM(33), SITE(71323), t107771, uint32_t(3)); }); });
(void)({ const Value t107772 = q2_54483; invoke(t107772, NM(40), SITE(71324), nullptr, uint32_t(0)); });
return Value(1.0);
}
// X 7707
double f7708(double i_54564, double n3_54558) { 
return ((-13.2) + ((i_54564 / n3_54558) * 26.4));
}
// under 8026
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value i_54686 = c[0]; Value x_54687 = c[1]; Value r4_54688 = c[2]; Value tilt2_54689 = c[3]; 
double y_54690 = INFINITY;
for (Walk t108150(({ const Value t108152[] = {i_54686}; call(G.large_227, undefined, t108152, uint32_t(1)); })); t108150.next();) { const Value t108151 = listOf(t108150.now()); Value a2_54691 = element(t108151, 0.0); Value b_54692 = element(t108151, 1.0); Value q2_54693 = element(t108151, 2.0); Value a0_54694 = element(t108151, 3.0); Value a1_54695 = element(t108151, 4.0);
{ double j_54696 = 0.0;
for (; (j_54696 <= 16.0); (j_54696 = (j_54696 + 1.0))) {
{
Value g_54697 = ({ const Value t108154[] = {({ const Value t108155[] = {a0_54694, a1_54695, Value((j_54696 / 16.0))}; call(G.mix2_189, undefined, t108155, uint32_t(3)); })}; call(G.rad_190, undefined, t108154, uint32_t(1)); }); double X_54698 = (num(add(a2_54691, Value(((std::cos(num(g_54697)) * num(q2_54693)) * 0.8)))) - num(x_54687)); double Y_54699 = ((num(b_54692) - ((std::sin(num(g_54697)) * num(q2_54693)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54698)), r4_54688, 0)) {
(void)(y_54690 = ({ double t108156 = y_54690; Jmin(t108156, (Y_54699 - (num(tilt2_54689) * std::sqrt(((num(r4_54688) * num(r4_54688)) - (X_54698 * X_54698)))))); }));
}
}
} }
}
return Value(y_54690);
}
// send 8805
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_55135 = c[0]; 
(void)({ const bool t109388 = false; set(self, NM(1322), Value(t109388), SITE(72883)); t109388; });
Value w_55136 = get(self, NM(762), SITE(72884));
if (truthy(({ const Value t109392 = ({ const bool t109390 = (!truthy(get(self, NM(220), SITE(72885))) || !truthy(lengthOf(get(self, NM(866), SITE(72886)), SITE(72887)))); t109390 ? Value(t109390) : ({ const Value t109389 = get(self, NM(1141), SITE(72888)); !truthy(t109389) ? t109389 : Value(!truthy(last4_55135)); }); }); truthy(t109392) ? t109392 : Value(({ Value t109391 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109391, get(self, NM(1079), SITE(72889)), 0); })); }))) {
return undefined;
}
Value rows6_55137 = ({ const Value t109393 = get(self, NM(866), SITE(72890)); ({ const Value t109394[] = {Value(0.0)}; invoke(t109393, NM(540), SITE(72891), t109394, uint32_t(1)); }); }); Value text2_55138 = add(({ const Value t109397 = ({ const Value t109395 = rows6_55137; ({ const Value t109396[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t109395, NM(16), SITE(72892), t109396, uint32_t(1)); }); }); ({ const Value t109398[] = {TX(2065)}; invoke(t109397, NM(17), SITE(72893), t109398, uint32_t(1)); }); }), TX(2065));
if (equal(w_55136, TX(6798))) {
{
{ try {
(void)({ const Value t109400 = get(self, NM(288), SITE(72894)); ({ const Value t109401[] = {made(SHAPE(1405), {G.sid_243, text2_55138})}; invoke(t109400, NM(2819), SITE(72895), t109401, uint32_t(1)); }); });
}
 catch (Thrown& t109399) { (void)t109399; 
} }
return undefined;
}
}
(void)({ const bool t109402 = true; set(self, NM(1141), Value(t109402), SITE(72896)); t109402; });
(void)({ const Value t109410 = ({ const Value t109408 = ({ const Value t109406 = ({ const Value t109403[] = {({ const Value t109404 = get(global(NM(421), SITE(72898)), NM(2814), SITE(72899)); truthy(t109404) ? t109404 : TX(2172); }), made(SHAPE(1406), {TX(6821), made(SHAPE(1407), {TX(6822), G.sid_243}), text2_55138, ({ const Value t109405 = last4_55135; !truthy(t109405) ? t109405 : Value(less(lengthOf(text2_55138, SITE(72900)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1329), SITE(72897)), undefined, t109403, uint32_t(2)); }); ({ const Value t109407[] = {Value(function(w7845, "", 1, {self}, 2))}; invoke(t109406, NM(1340), SITE(72901), t109407, uint32_t(1)); }); }); ({ const Value t109409[] = {Value(function(w7846, "", 1, {rows6_55137, self}, 2))}; invoke(t109408, NM(2830), SITE(72902), t109409, uint32_t(1)); }); }); ({ const Value t109411[] = {Value(function(w7847, "", 0, {self}, 2))}; invoke(t109410, NM(2864), SITE(72903), t109411, uint32_t(1)); }); });
return undefined;
}
// fields 9991
Value w7935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55559 = c[0]; 
Value q2_55560 = ({ const Value t110288[] = {Value(std::fabs(num(get(K2_55559, NM(296), SITE(73548))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t110288, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73549))) || less(q2_55560, Value(0.02), 0))) {
return undefined;
}
const Value t110289 = K2_55559; needObject(t110289); Value c2_55561 = get(t110289, NM(186), SITE(73550)); Value f3_55562 = get(t110289, NM(116), SITE(73551)); Value dz_55563 = get(t110289, NM(517), SITE(73552)); Value PX_55564 = get(t110289, NM(523), SITE(73553)); Value PY_55565 = get(t110289, NM(524), SITE(73554)); Value world_55566 = get(t110289, NM(515), SITE(73555)); Value s2_55567 = get(t110289, NM(103), SITE(73556)); Value L5_55568 = get(t110289, NM(207), SITE(73557)); Value css12_55569 = get(t110289, NM(479), SITE(73558)); Value mixc18_55570 = get(t110289, NM(480), SITE(73559)); Value right2_55571 = get(t110289, NM(526), SITE(73560)); Value box11_55572 = get(t110289, NM(488), SITE(73561)); Value here3_55573 = get(t110289, NM(504), SITE(73562)); Value R6_55574 = ({ Value t110290 = get(K2_55559, NM(619), SITE(73563)); element(t110290, get(here3_55573, NM(623), SITE(73564))); });
if (truthy(({ const Value t110292 = get(R6_55574, NM(462), SITE(73565)); truthy(t110292) ? t110292 : ({ const Value t110291 = get(K2_55559, NM(777), SITE(73566)); !truthy(t110291) ? t110291 : Value(less(get(L5_55568, NM(502), SITE(73567)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55575 = ({ const Value t110293 = K2_55559; ({ const Value t110294[] = {({ const Value t110295 = L5_55568; ({ const Value t110296[] = {({ const Value t110297 = K2_55559; ({ const Value t110298[] = {({ const Value t110301 = ({ const Value t110299 = K2_55559; ({ const Value t110300[] = {get(R6_55574, NM(1537), SITE(73568))}; invoke(t110299, NM(219), SITE(73569), t110300, uint32_t(1)); }); }); truthy(t110301) ? t110301 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110297, NM(575), SITE(73570), t110298, uint32_t(1)); }); })}; invoke(t110295, NM(193), SITE(73571), t110296, uint32_t(1)); }); })}; invoke(t110293, NM(512), SITE(73572), t110294, uint32_t(1)); }); }); double sm_55576 = (std::fabs(num(get(K2_55559, NM(296), SITE(73573)))) * 0.034); Value z0_55577 = add(get(K2_55559, NM(1601), SITE(73574)), Value(2.2)); Value cx_55578 = ({ const Value t110302[] = {s2_55567, Value(1000000000.0)}; call(PX_55564, undefined, t110302, uint32_t(2)); });
for (Walk t110303(listed({Value(0.0), Value(1.0)})); t110303.next();) { Value two11_55579 = t110303.now();
{
(void)({ const Value t110304 = c2_55561; invoke(t110304, NM(119), SITE(73575), nullptr, uint32_t(0)); });
{ Value e_55580 = two11_55579;
for (; less(e_55580, Value(8.0), 0); (void)(e_55580 = add(e_55580, Value(2.0)))) {
{
Value z_55581 = ({ Value t110307 = add(z0_55577, Value((num(e_55580) * 1.9))); add(t110307, Value((({ Value t110306 = e_55580; (num(t110306) * num(e_55580)); }) * 0.12))); }); double gap3_55582 = (5.3 + (num(e_55580) * 0.9)); double k_55583 = (num(add(z_55581, dz_55563)) / num(f3_55562)); double a2_55584 = (num(s2_55567) - ((num(cx_55578) - num(get(box11_55572, NM(7), SITE(73576)))) * k_55583)); Value b_55585 = add(s2_55567, Value(((num(right2_55571) - num(cx_55578)) * k_55583)));
{ double i_55586 = (std::floor(((a2_55584 - sm_55576) / gap3_55582)) - 1.0);
for (; ({ double t110309 = (i_55586 * gap3_55582); less(Value(t110309), add(b_55585, Value(sm_55576)), 0); }); (i_55586 = (i_55586 + 1.0))) {
{
Value r4_55587 = ({ const Value t110310[] = {get(world_55566, NM(516), SITE(73577)), add(Value(1580.0), e_55580), Value(i_55586)}; call(G.hash_268, undefined, t110310, uint32_t(3)); });
if (less(r4_55587, Value(0.66), 1)) {
continue;
}
double X_55588 = (({ double t110311 = i_55586; (t110311 + (num(r4_55587) / 0.66)); }) * gap3_55582); double l_55589 = (0.3 + (sm_55576 * (0.5 + (0.8 * num(({ const Value t110312[] = {get(world_55566, NM(516), SITE(73578)), add(Value(1590.0), e_55580), Value(i_55586)}; call(G.hash_268, undefined, t110312, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55586, 5.0)) && !truthy(({ const Value t110313 = self; ({ const Value t110314[] = {K2_55559, Value(X_55588)}; invoke(t110313, NM(137), SITE(73579), t110314, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t110315 = c2_55561; ({ const Value t110316[] = {({ const Value t110317[] = {Value((X_55588 - l_55589)), z_55581}; call(PX_55564, undefined, t110317, uint32_t(2)); }), ({ const Value t110318[] = {({ const Value t110319 = world_55566; ({ const Value t110320[] = {Value((X_55588 - l_55589))}; invoke(t110319, NM(42), SITE(73580), t110320, uint32_t(1)); }); }), z_55581}; call(PY_55565, undefined, t110318, uint32_t(2)); })}; invoke(t110315, NM(326), SITE(73581), t110316, uint32_t(2)); }); });
(void)({ const Value t110321 = c2_55561; ({ const Value t110322[] = {({ const Value t110323[] = {Value((X_55588 + l_55589)), z_55581}; call(PX_55564, undefined, t110323, uint32_t(2)); }), ({ const Value t110324[] = {({ const Value t110325 = world_55566; ({ const Value t110326[] = {Value((X_55588 + l_55589))}; invoke(t110325, NM(42), SITE(73582), t110326, uint32_t(1)); }); }), z_55581}; call(PY_55565, undefined, t110324, uint32_t(2)); })}; invoke(t110321, NM(276), SITE(73583), t110322, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110331 = ({ const Value t110327[] = {(truthy(two11_55579) ? ({ const Value t110328[] = {leaf4_55575, G.WHITE_319, Value((0.16 * num(get(L5_55568, NM(502), SITE(73584)))))}; call(mixc18_55570, undefined, t110328, uint32_t(3)); }) : ({ const Value t110329[] = {leaf4_55575, G.BLACK_318, Value(0.45)}; call(mixc18_55570, undefined, t110329, uint32_t(3)); })), Value(({ double t110330 = ((truthy(two11_55579) ? 0.34 : 0.5) * num(q2_55560)); (t110330 * (0.35 + (0.65 * num(get(L5_55568, NM(502), SITE(73585)))))); }))}; call(css12_55569, undefined, t110327, uint32_t(2)); }); set(c2_55561, NM(289), t110331, SITE(73586)); t110331; });
(void)({ const double t110332 = 1.2; set(c2_55561, NM(290), Value(t110332), SITE(73587)); t110332; });
(void)({ const Value t110333 = c2_55561; invoke(t110333, NM(291), SITE(73588), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nose 11714
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56398 = c[0]; 
(void)({ Value t111851 = ({ const Value t111850[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_444, undefined, t111850, uint32_t(4)); }); f97(P15_56398, t111851, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111852 = P15_56398; ({ const Value t111853[] = {TX(143), ({ const Value t111854[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_444, undefined, t111854, uint32_t(4)); })}; invoke(t111852, NM(133), SITE(74275), t111853, uint32_t(2)); }); });
Value d_56399 = ({ const Value t111855[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111855, uint32_t(7)); });
(void)({ const Value t111856[] = {P15_56398, d_56399, Value(70.0), Value(88.0)}; call(G.hole_470, undefined, t111856, uint32_t(4)); });
(void)({ const Value t111857[] = {P15_56398, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t111857, uint32_t(9)); });
(void)({ const Value t111858 = P15_56398; ({ const Value t111859[] = {d_56399, Value(1.1), TX(152), Value(0.7)}; invoke(t111858, NM(117), SITE(74276), t111859, uint32_t(4)); }); });
(void)({ const Value t111860 = P15_56398; ({ const Value t111861[] = {({ const Value t111862[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_447, undefined, t111862, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t111860, NM(116), SITE(74277), t111861, uint32_t(3)); }); });
(void)({ const Value t111863 = P15_56398; ({ const Value t111864[] = {({ const Value t111865[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t111865, uint32_t(4)); }), TX(70)}; invoke(t111863, NM(129), SITE(74278), t111864, uint32_t(2)); }); });
(void)f107(P15_56398, 74.0, 52.0, 4.2);
return undefined;
}
// face 13158
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56652 = c[0]; 
(void)({ const Value t113479 = P15_56652; ({ const Value t113480[] = {({ const Value t113481[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113481, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113479, NM(116), SITE(74746), t113480, uint32_t(3)); }); });
return undefined;
}
// back 14009
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56785 = c[0]; 
(void)({ const Value t114203 = P15_56785; ({ const Value t114204[] = {({ const Value t114205[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t114205, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t114203, NM(117), SITE(74951), t114204, uint32_t(4)); }); });
(void)f132(P15_56785, 126.0, 146.0, MISSING);
Value f3_56786 = ({ const Value t114206[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t114206, uint32_t(5)); });
(void)({ const Value t114207 = P15_56785; ({ const Value t114208[] = {f3_56786, TX(129)}; invoke(t114207, NM(116), SITE(74952), t114208, uint32_t(2)); }); });
(void)({ const Value t114209 = P15_56785; ({ const Value t114210[] = {f3_56786, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114209, NM(127), SITE(74953), t114210, uint32_t(4)); }); });
(void)({ const Value t114211 = P15_56785; ({ const Value t114212[] = {f3_56786, Value(0.7), TX(70), Value(0.7)}; invoke(t114211, NM(117), SITE(74954), t114212, uint32_t(4)); }); });
(void)({ const Value t114213 = P15_56785; ({ const Value t114214[] = {({ const Value t114215[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t114215, uint32_t(5)); }), TX(128)}; invoke(t114213, NM(116), SITE(74955), t114214, uint32_t(2)); }); });
(void)({ const Value t114216 = P15_56785; ({ const Value t114217[] = {({ const Value t114218[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114218, uint32_t(4)); }), TX(128)}; invoke(t114216, NM(116), SITE(74956), t114217, uint32_t(2)); }); });
(void)({ const Value t114219 = P15_56785; ({ const Value t114220[] = {({ const Value t114221[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114221, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t114219, NM(117), SITE(74957), t114220, uint32_t(4)); }); });
(void)({ const Value t114222 = P15_56785; ({ const Value t114223[] = {({ const Value t114224[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t114224, uint32_t(5)); }), TX(119)}; invoke(t114222, NM(116), SITE(74958), t114223, uint32_t(2)); }); });
(void)({ const Value t114225 = P15_56785; ({ const Value t114226[] = {({ const Value t114227[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114227, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t114225, NM(116), SITE(74959), t114226, uint32_t(2)); }); });
(void)({ const Value t114228 = P15_56785; ({ const Value t114229[] = {({ const Value t114230[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t114230, uint32_t(3)); }), TX(59)}; invoke(t114228, NM(116), SITE(74960), t114229, uint32_t(2)); }); });
(void)({ const Value t114231 = P15_56785; ({ const Value t114232[] = {({ const Value t114233[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t114233, uint32_t(3)); }), TX(92)}; invoke(t114231, NM(116), SITE(74961), t114232, uint32_t(2)); }); });
(void)f131(P15_56785, 104.0, made(SHAPE(1426), {Value((-45.0))}));
return undefined;
}
// lamps 14245
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56843 = c[0]; 
(void)({ const Value t114528 = P16_56843; ({ const Value t114529[] = {({ const Value t114530[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114530, uint32_t(5)); }), TX(119)}; invoke(t114528, NM(129), SITE(75060), t114529, uint32_t(2)); }); });
for (Walk t114531(listed({Value(82.0), Value(103.0)})); t114531.next();) { Value x_56844 = t114531.now();
(void)f96(P16_56843, TX(117), x_56844, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114532 = P16_56843; ({ const Value t114533[] = {TX(143), ({ const Value t114534[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114534, uint32_t(5)); })}; invoke(t114532, NM(133), SITE(75061), t114533, uint32_t(2)); }); });
return undefined;
}
// function 14524
Value w8328(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56902 = c.fn->held_()[0];   
(void)({ const Value t114773 = P15_56902; ({ const Value t114774[] = {({ const Value t114775[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_444, undefined, t114775, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t114773, NM(129), SITE(75132), t114774, uint32_t(3)); }); });
return undefined;
}
// moonrig 15685
Value w8404(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57123 = c[0]; 
return f109(({ Obj* t116179 = object(5); t116179->put(NM(152), Value(0.35)); t116179->put(NM(142), G.BOX_467); t116179->put(NM(271), TX(13)); copyInto(t116179, q2_57123); t116179->put(NM(147), ({ Obj* t116180 = object(2); t116180->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t116180, ({ const Value t116181 = get(q2_57123, NM(147), SITE(75650)); truthy(t116181) ? t116181 : Value(object()); })); Value{t116180}; })); Value{t116179}; }));
}
// function 16183
Value w8454(const Call& c) { (void)c;   const Value P15_57230 = c.fn->held_()[0];   
return f132(P15_57230, 124.0, 138.0, 112.0);
}
// function 17192
Value w8499(const Call& c) { (void)c;   const Value k_57482 = c.fn->held_()[0];  Value t_57484 = c[0]; 
const Value t118867 = listOf(({ const Value t118865 = ({ const Value t118863 = t_57484; ({ const Value t118864[] = {TX(1)}; invoke(t118863, NM(20), SITE(76533), t118864, uint32_t(1)); }); }); ({ const Value t118866[] = {global(NM(305), SITE(76534))}; invoke(t118865, NM(16), SITE(76535), t118866, uint32_t(1)); }); })); Value a2_57485 = element(t118867, 0.0); Value b_57486 = element(t118867, 1.0);
return glue({Value((num(a2_57485) * num(k_57482))), TX(1), b_57486});
}
// function 20213
Value w8630(const Call& c) { (void)c;     Value q2_58083 = c[0]; 
return ({ const Value t121755 = q2_58083; ({ const Value t121756[] = {TX(243)}; invoke(t121755, NM(20), SITE(77684), t121756, uint32_t(1)); }); });
}
// mix4 23999
Value w8670(const Call& c) { (void)c;     Value a2_58211 = c[0]; Value b_58212 = c[1]; Value t_58213 = c[2]; 
Value x_58215 = f8671(a2_58211); Value y_58216 = f8671(b_58212);
return add(TX(1790), ({ const Value t122024 = ({ const Value t122022 = x_58215; ({ const Value t122023[] = {Value(function(w8673, "", 2, {y_58216, t_58213}, 2))}; invoke(t122022, NM(16), SITE(77853), t122023, uint32_t(1)); }); }); ({ const Value t122025[] = {TX(2)}; invoke(t122024, NM(17), SITE(77854), t122025, uint32_t(1)); }); }));
}
// at19 25405
Value f8707(Value i_58297, Value shut3_58291, Value a2_58290, Value n3_58292) { 
return (truthy(shut3_58291) ? element(a2_58290, Jmod(num(add(i_58297, n3_58292)), num(n3_58292))) : element(a2_58290, Jmax(0.0, Jmin((num(n3_58292) - 1.0), num(i_58297)))));
}
// paint 25448
Value w8722(const Call& c) { (void)c;     Value P15_58359 = c[0]; Value d_58360 = c[1]; Value w_58361 = c[2]; Value y02_58362 = c[3]; Value y12_58363 = c[4]; Value belt2_58364 = c[5]; 
(void)({ const Value t122297 = P15_58359; ({ const Value t122298[] = {d_58360}; invoke(t122297, NM(116), SITE(77956), t122298, uint32_t(1)); }); });
(void)({ const Value t122299 = P15_58359; ({ const Value t122300[] = {d_58360, y02_58362, y12_58363, listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.22), TX(1973), Value(0.25)}), listed({Value((({ double t122301 = (num(belt2_58364) - num(y02_58362)); (t122301 / (num(y12_58363) - num(y02_58362))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t122302 = (num(belt2_58364) - num(y02_58362)); (t122302 / (num(y12_58363) - num(y02_58362))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t122303 = (num(belt2_58364) - num(y02_58362)); (t122303 / (num(y12_58363) - num(y02_58362))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122299, NM(127), SITE(77957), t122300, uint32_t(4)); }); });
(void)({ const Value t122304 = P15_58359; ({ const Value t122305[] = {d_58360, Value(((-num(w_58361)) / 2.0)), Value((num(w_58361) / 2.0)), listed({listed({Value(0.0), TX(1973), Value(0.62)}), listed({Value(0.1), TX(1973), Value(0.16)}), listed({Value(0.2), TX(1973), Value(0.0)}), listed({Value(0.8), TX(1973), Value(0.0)}), listed({Value(0.9), TX(1973), Value(0.16)}), listed({Value(1.0), TX(1973), Value(0.62)})})}; invoke(t122304, NM(131), SITE(77958), t122305, uint32_t(4)); }); });
return undefined;
}
// draw 26598
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58606 = c[0]; 
Value c2_58607 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t124724 = P15_58606; ({ const Value t124725[] = {({ const Value t124726[] = {TX(8650)}; call(G.half_737, undefined, t124726, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124724, NM(127), SITE(78756), t124725, uint32_t(4)); }); });
(void)({ const Value t124727 = P15_58606; ({ const Value t124728[] = {({ const Value t124729[] = {TX(8651)}; call(G.run2_740, undefined, t124729, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t124727, NM(128), SITE(78757), t124728, uint32_t(4)); }); });
for (Walk t124730(listed({Value((-1.0)), Value(1.0)})); t124730.next();) { Value k_58608 = t124730.now();
{
Value q2_58609 = ({ const Value t124731[] = {Value(((num(k_58608) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box4_742, undefined, t124731, uint32_t(5)); });
(void)({ const Value t124732 = P15_58606; ({ const Value t124733[] = {q2_58609, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t124732, NM(116), SITE(78758), t124733, uint32_t(2)); }); });
(void)({ const Value t124734 = P15_58606; ({ const Value t124735[] = {q2_58609, Value(0.3), TX(129), Value(0.5)}; invoke(t124734, NM(117), SITE(78759), t124735, uint32_t(4)); }); });
(void)({ const Value t124736 = P15_58606; ({ const Value t124737[] = {({ const Value t124738[] = {Value((num(k_58608) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov4_741, undefined, t124738, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124736, NM(116), SITE(78760), t124737, uint32_t(2)); }); });
(void)({ const Value t124739 = P15_58606; ({ const Value t124740[] = {({ const Value t124741[] = {Value((num(k_58608) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov4_741, undefined, t124741, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124739, NM(116), SITE(78761), t124740, uint32_t(2)); }); });
}
}
(void)({ const Value t124742[] = {P15_58606, Value(19.0), Value(2.9), c2_58607}; call(G.rim_748, undefined, t124742, uint32_t(4)); });
(void)({ const Value t124743 = P15_58606; ({ const Value t124744[] = {({ const Value t124745[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov4_741, undefined, t124745, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t124743, NM(117), SITE(78762), t124744, uint32_t(4)); }); });
(void)({ const Value t124746 = P15_58606; ({ const Value t124747[] = {({ const Value t124748[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov4_741, undefined, t124748, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t124746, NM(127), SITE(78763), t124747, uint32_t(4)); }); });
return undefined;
}
// cut 28206
Value w8850(const Call& c) { (void)c;     Value d_58928 = c[0]; 
Value t_58929 = ({ const Value t126890 = d_58928; ({ const Value t126891[] = {regex(TX(8984), "g")}; invoke(t126890, NM(309), SITE(79522), t126891, uint32_t(1)); }); }); Value out10_58930 = Value(array());
Value c2_58931 = TX(89); Value p_58932 = Value(array());
for (Walk t126892(t_58929); t126892.next();) { Value q2_58933 = t126892.now();
{
if (truthy(({ const Value t126893 = regex(TX(8985), ""); ({ const Value t126894[] = {q2_58933}; invoke(t126893, NM(72), SITE(79523), t126894, uint32_t(1)); }); }))) {
{
(void)(c2_58931 = q2_58933);
continue;
}
}
(void)({ const Value t126895 = p_58932; ({ const Value t126896[] = {Value(num(q2_58933))}; invoke(t126895, NM(2), SITE(79524), t126896, uint32_t(1)); }); });
if (({ Value t126898 = lengthOf(p_58932, SITE(79525)); equal(t126898, ({ Value t126897 = made(SHAPE(1470), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t126897, c2_58931); })); })) {
{
(void)({ const Value t126899 = out10_58930; ({ const Value t126900[] = {listed({c2_58931, p_58932})}; invoke(t126899, NM(2), SITE(79526), t126900, uint32_t(1)); }); });
(void)(p_58932 = Value(array()));
if (equal(c2_58931, TX(89))) {
(void)(c2_58931 = TX(473));
}
}
}
}
}
return out10_58930;
}
// function 29104
Value w8894(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59164 = c.fn->held_()[0]; const double c2_59166 = num(c.fn->held_()[1]); const double s2_59167 = num(c.fn->held_()[2]);  const Value t128337 = listOf(c[0]); Value r4_59172 = element(t128337, 0.0); Value q2_59173 = element(t128337, 1.0); 
return ({ const Value t128338 = P15_59164; ({ const Value t128339[] = {({ Arr* t128340 = array(2); spread(t128340, ({ const Value t128343 = ({ const Value t128341 = f8893(r4_59172, 0.0, c2_59166, s2_59167); ({ const Value t128342[] = {TX(1)}; invoke(t128341, NM(20), SITE(80101), t128342, uint32_t(1)); }); }); ({ const Value t128344[] = {global(NM(305), SITE(80102))}; invoke(t128343, NM(16), SITE(80103), t128344, uint32_t(1)); }); })); t128340->push(q2_59173); const Value t128340r = call(G.ell_805, undefined, t128340->a, uint32_t(t128340->n)); keep(t128340); t128340r; }), TX(70)}; invoke(t128338, NM(116), SITE(80104), t128339, uint32_t(2)); }); });
}
// dash 29509
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59252 = c[0]; 
(void)({ const Value t128999 = P15_59252; ({ const Value t129000[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t128999, NM(116), SITE(80372), t129000, uint32_t(2)); }); });
(void)({ const Value t129001 = P15_59252; ({ const Value t129002[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t129001, NM(127), SITE(80373), t129002, uint32_t(4)); }); });
Value H7_59253 = TX(9459);
(void)({ const Value t129003 = P15_59252; ({ const Value t129004[] = {H7_59253, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129003, NM(116), SITE(80374), t129004, uint32_t(2)); }); });
(void)({ const Value t129005 = P15_59252; ({ const Value t129006[] = {H7_59253, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t129005, NM(127), SITE(80375), t129006, uint32_t(4)); }); });
(void)({ const Value t129007 = P15_59252; ({ const Value t129008[] = {H7_59253, Value(0.4), TX(70), Value(0.7)}; invoke(t129007, NM(117), SITE(80376), t129008, uint32_t(4)); }); });
(void)({ const Value t129009 = P15_59252; ({ const Value t129010[] = {TX(9460), TX(70)}; invoke(t129009, NM(116), SITE(80377), t129010, uint32_t(2)); }); });
(void)({ const Value t129011 = P15_59252; ({ const Value t129012[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t129011, NM(117), SITE(80378), t129012, uint32_t(4)); }); });
(void)({ const Value t129013 = P15_59252; ({ const Value t129014[] = {({ const Value t129015[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129015, uint32_t(3)); }), TX(59)}; invoke(t129013, NM(116), SITE(80379), t129014, uint32_t(2)); }); });
(void)({ const Value t129016 = P15_59252; ({ const Value t129017[] = {({ const Value t129018[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129018, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129016, NM(117), SITE(80380), t129017, uint32_t(4)); }); });
for (Walk t129019(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t129019.next();) { const Value t129020 = listOf(t129019.now()); Value x_59254 = element(t129020, 0.0); Value y_59255 = element(t129020, 1.0); Value r4_59256 = element(t129020, 2.0);
{
(void)({ const Value t129021 = P15_59252; ({ const Value t129022[] = {({ const Value t129023[] = {x_59254, y_59255, r4_59256}; call(G.ell_805, undefined, t129023, uint32_t(3)); }), TX(70)}; invoke(t129021, NM(116), SITE(80381), t129022, uint32_t(2)); }); });
(void)({ const Value t129024 = P15_59252; ({ const Value t129025[] = {({ const Value t129026[] = {x_59254, y_59255, r4_59256}; call(G.ell_805, undefined, t129026, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129024, NM(117), SITE(80382), t129025, uint32_t(4)); }); });
(void)({ const Value t129027 = P15_59252; ({ const Value t129028[] = {glue({TX(89), x_59254, TX(1), y_59255, TX(2727), Value((num(r4_59256) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t129027, NM(117), SITE(80383), t129028, uint32_t(4)); }); });
}
}
for (Walk t129029(listed({Value((-19.4)), Value((-21.4))})); t129029.next();) { Value y_59257 = t129029.now();
(void)({ const Value t129030 = P15_59252; ({ const Value t129031[] = {({ const Value t129032[] = {Value((-24.0)), y_59257, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t129032, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t129030, NM(116), SITE(80384), t129031, uint32_t(3)); }); });
}
(void)({ const Value t129033[] = {P15_59252, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t129033, uint32_t(6)); });
(void)({ const Value t129034 = P15_59252; ({ const Value t129035[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t129034, NM(116), SITE(80385), t129035, uint32_t(2)); }); });
(void)({ const Value t129036 = P15_59252; ({ const Value t129037[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t129036, NM(117), SITE(80386), t129037, uint32_t(4)); }); });
(void)({ const Value t129038[] = {P15_59252, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129038, uint32_t(6)); });
(void)({ const Value t129039[] = {P15_59252, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129039, uint32_t(6)); });
(void)({ const Value t129040 = P15_59252; ({ const Value t129041[] = {({ const Value t129042[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t129042, uint32_t(5)); }), TX(70)}; invoke(t129040, NM(116), SITE(80387), t129041, uint32_t(2)); }); });
(void)({ const Value t129043 = P15_59252; ({ const Value t129044[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t129043, NM(117), SITE(80388), t129044, uint32_t(4)); }); });
(void)({ const Value t129045 = P15_59252; ({ const Value t129046[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t129045, NM(117), SITE(80389), t129046, uint32_t(4)); }); });
for (Walk t129047(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t129047.next();) { Value x_59258 = t129047.now();
(void)({ const Value t129048 = P15_59252; ({ const Value t129049[] = {({ const Value t129050[] = {x_59258, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t129050, uint32_t(5)); }), TX(119)}; invoke(t129048, NM(116), SITE(80390), t129049, uint32_t(2)); }); });
}
(void)({ const Value t129051 = P15_59252; ({ const Value t129052[] = {({ const Value t129053[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129053, uint32_t(5)); }), TX(70)}; invoke(t129051, NM(116), SITE(80391), t129052, uint32_t(2)); }); });
(void)({ const Value t129054 = P15_59252; ({ const Value t129055[] = {({ const Value t129056[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t129056, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t129054, NM(116), SITE(80392), t129055, uint32_t(3)); }); });
for (Walk t129057(listed({Value(36.0), Value(58.0)})); t129057.next();) { Value x_59259 = t129057.now();
(void)({ const Value t129058 = P15_59252; ({ const Value t129059[] = {({ const Value t129060[] = {x_59259, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129060, uint32_t(3)); }), TX(119)}; invoke(t129058, NM(116), SITE(80393), t129059, uint32_t(2)); }); });
}
for (Walk t129061(listed({Value(36.0), Value(58.0)})); t129061.next();) { Value x_59260 = t129061.now();
(void)({ const Value t129062 = P15_59252; ({ const Value t129063[] = {({ const Value t129064[] = {x_59260, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129064, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129062, NM(117), SITE(80394), t129063, uint32_t(4)); }); });
}
(void)({ const Value t129065 = P15_59252; ({ const Value t129066[] = {({ const Value t129067[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129067, uint32_t(5)); }), TX(70)}; invoke(t129065, NM(116), SITE(80395), t129066, uint32_t(2)); }); });
(void)({ const Value t129068 = P15_59252; ({ const Value t129069[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t129068, NM(117), SITE(80396), t129069, uint32_t(4)); }); });
(void)({ const Value t129070 = P15_59252; ({ const Value t129071[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t129070, NM(117), SITE(80397), t129071, uint32_t(4)); }); });
(void)({ const Value t129072[] = {P15_59252, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t129072, uint32_t(5)); });
return undefined;
}
// shell2 29773
Value w8928(const Call& c) { (void)c;     Value P15_59368 = c[0]; Value d_59369 = c[1]; Value hw_59370 = c[2]; Value h4_59371 = c[3]; Value t129454 = c[4]; if (t129454.undef()) t129454 = Value(object()); const Value t129455 = t129454; needObject(t129455); Value t129456 = get(t129455, NM(472), SITE(80551)); if (t129456.undef()) t129456 = Value(0.16); Value e_59372 = t129456; Value t129457 = get(t129455, NM(271), SITE(80552)); if (t129457.undef()) t129457 = Value(0.5); Value side8_59373 = t129457; Value t129458 = get(t129455, NM(319), SITE(80553)); if (t129458.undef()) t129458 = Value(0.42); Value lo_59374 = t129458; Value t129459 = get(t129455, NM(13), SITE(80554)); if (t129459.undef()) t129459 = Value(0.28); Value top3_59375 = t129459; 
(void)({ const Value t129460 = P15_59368; ({ const Value t129461[] = {d_59369}; invoke(t129460, NM(116), SITE(80555), t129461, uint32_t(1)); }); });
(void)({ const Value t129462 = P15_59368; ({ const Value t129463[] = {d_59369, Value((-num(hw_59370))), hw_59370, listed({listed({Value(0.0), TX(1973), side8_59373}), listed({e_59372, TX(1973), Value(0.0)}), listed({Value((1.0 - num(e_59372))), TX(1973), Value(0.0)}), listed({Value(1.0), TX(1973), side8_59373})})}; invoke(t129462, NM(131), SITE(80556), t129463, uint32_t(4)); }); });
(void)({ const Value t129464 = P15_59368; ({ const Value t129465[] = {d_59369, Value(0.0), Value((num(h4_59371) * num(lo_59374))), listed({listed({Value(0.0), TX(1973), Value(0.85)}), listed({Value(0.45), TX(1973), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.0)})})}; invoke(t129464, NM(127), SITE(80557), t129465, uint32_t(4)); }); });
(void)({ const Value t129466 = P15_59368; ({ const Value t129467[] = {d_59369, Value((num(h4_59371) * 0.5)), h4_59371, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59375})})}; invoke(t129466, NM(127), SITE(80558), t129467, uint32_t(4)); }); });
(void)({ const Value t129468 = P15_59368; ({ const Value t129469[] = {d_59369, Value(0.5), TX(123), Value(0.5)}; invoke(t129468, NM(117), SITE(80559), t129469, uint32_t(4)); }); });
return undefined;
}
// front 31667
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59869 = c[0]; 
Value D11_59870 = ({ const Value t132644[] = {G.F36_870}; call(G.sym_803, undefined, t132644, uint32_t(1)); });
(void)({ const Value t132645 = P15_59869; ({ const Value t132646[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132645, NM(150), SITE(81791), t132646, uint32_t(3)); }); });
(void)({ const Value t132647[] = {P15_59869, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132647, uint32_t(4)); });
(void)({ const Value t132648 = P15_59869; ({ const Value t132649[] = {D11_59870}; invoke(t132648, NM(116), SITE(81792), t132649, uint32_t(1)); }); });
(void)({ const Value t132650[] = {P15_59869, D11_59870, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132650, uint32_t(5)); });
Value W9_59871 = TX(10150);
(void)({ const Value t132651[] = {P15_59869, W9_59871, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132651, uint32_t(5)); });
(void)({ const Value t132652 = P15_59869; ({ const Value t132653[] = {W9_59871, Value(0.9), TX(116), Value(0.95)}; invoke(t132652, NM(117), SITE(81793), t132653, uint32_t(4)); }); });
(void)({ const Value t132654 = P15_59869; ({ const Value t132655[] = {W9_59871, Value(0.3), TX(123), Value(0.4)}; invoke(t132654, NM(117), SITE(81794), t132655, uint32_t(4)); }); });
(void)({ const Value t132656 = P15_59869; ({ const Value t132657[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132656, NM(117), SITE(81795), t132657, uint32_t(4)); }); });
Value N8_59872 = TX(10153);
(void)({ const Value t132658 = P15_59869; ({ const Value t132659[] = {N8_59872, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132658, NM(127), SITE(81796), t132659, uint32_t(4)); }); });
(void)({ const Value t132660 = P15_59869; ({ const Value t132661[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132660, NM(128), SITE(81797), t132661, uint32_t(4)); }); });
(void)({ const Value t132662 = P15_59869; ({ const Value t132663[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132662, NM(117), SITE(81798), t132663, uint32_t(4)); }); });
(void)({ const Value t132664 = P15_59869; ({ const Value t132665[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132664, NM(128), SITE(81799), t132665, uint32_t(4)); }); });

(void)({ const Value t132666 = P15_59869; ({ const Value t132667[] = {f9017(1.0), TX(116)}; invoke(t132666, NM(116), SITE(81800), t132667, uint32_t(2)); }); });
(void)({ const Value t132668 = P15_59869; ({ const Value t132669[] = {f9017(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132668, NM(117), SITE(81801), t132669, uint32_t(4)); }); });
(void)({ const Value t132670 = P15_59869; ({ const Value t132671[] = {f9017(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132670, NM(116), SITE(81802), t132671, uint32_t(2)); }); });
(void)({ const Value t132672 = P15_59869; ({ const Value t132673[] = {f9017(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132672, NM(127), SITE(81803), t132673, uint32_t(4)); }); });
(void)({ const Value t132674 = P15_59869; ({ const Value t132675[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132674, NM(135), SITE(81804), t132675, uint32_t(4)); }); });

(void)({ const Value t132676 = P15_59869; ({ const Value t132677[] = {f9018(1.0), TX(116)}; invoke(t132676, NM(129), SITE(81805), t132677, uint32_t(2)); }); });
(void)({ const Value t132678 = P15_59869; ({ const Value t132679[] = {f9018(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132678, NM(128), SITE(81806), t132679, uint32_t(4)); }); });
(void)({ const Value t132680 = P15_59869; ({ const Value t132681[] = {f9018(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132680, NM(129), SITE(81807), t132681, uint32_t(2)); }); });
for (Walk t132682(listed({Value(54.4), Value(68.6)})); t132682.next();) { Value x_59880 = t132682.now();
(void)({ const Value t132683 = P15_59869; ({ const Value t132684[] = {TX(117), ({ const Value t132685[] = {x_59880, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132685, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132683, NM(133), SITE(81808), t132684, uint32_t(3)); }); });
}
{ double x_59881 = 12.2;
for (; (x_59881 < 77.0); (void)(x_59881 = (x_59881 + 1.7))) {
(void)({ const Value t132687 = P15_59869; ({ const Value t132688[] = {glue({TX(89), Value(x_59881), TX(10158), Value(x_59881), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132687, NM(128), SITE(81809), t132688, uint32_t(4)); }); });
} }
{ double y_59882 = 66.4;
for (; (y_59882 < 77.0); (void)(y_59882 = (y_59882 + 2.6))) {
(void)({ const Value t132690 = P15_59869; ({ const Value t132691[] = {glue({TX(10160), Value(y_59882), TX(10161), Value(y_59882)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132690, NM(128), SITE(81810), t132691, uint32_t(4)); }); });
} }
(void)({ const Value t132692 = P15_59869; ({ const Value t132693[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132692, NM(128), SITE(81811), t132693, uint32_t(4)); }); });
(void)({ const Value t132694 = P15_59869; ({ const Value t132695[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132694, NM(128), SITE(81812), t132695, uint32_t(4)); }); });
Value s2_59875 = ({ const Value t132696[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132696, uint32_t(5)); });
(void)({ const Value t132697 = P15_59869; ({ const Value t132698[] = {s2_59875, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132697, NM(127), SITE(81813), t132698, uint32_t(4)); }); });
(void)({ const Value t132699 = P15_59869; ({ const Value t132700[] = {s2_59875, Value(0.3), TX(123), Value(0.5)}; invoke(t132699, NM(117), SITE(81814), t132700, uint32_t(4)); }); });
for (Walk t132701(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132701.next();) { Value x_59883 = t132701.now();
{
(void)({ const Value t132702 = P15_59869; ({ const Value t132703[] = {({ const Value t132704[] = {x_59883, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132704, uint32_t(5)); }), TX(70)}; invoke(t132702, NM(116), SITE(81815), t132703, uint32_t(2)); }); });
(void)({ const Value t132705 = P15_59869; ({ const Value t132706[] = {({ const Value t132707[] = {x_59883, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132707, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132705, NM(117), SITE(81816), t132706, uint32_t(4)); }); });
}
}
Value V5_59876 = ({ const Value t132708[] = {TX(10164)}; call(G.sym_803, undefined, t132708, uint32_t(1)); });
(void)({ const Value t132709 = P15_59869; ({ const Value t132710[] = {V5_59876, TX(120)}; invoke(t132709, NM(116), SITE(81817), t132710, uint32_t(2)); }); });
(void)({ const Value t132711 = P15_59869; ({ const Value t132712[] = {V5_59876, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132711, NM(127), SITE(81818), t132712, uint32_t(4)); }); });
(void)({ const Value t132713 = P15_59869; ({ const Value t132714[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132713, NM(129), SITE(81819), t132714, uint32_t(3)); }); });
(void)({ const Value t132715 = P15_59869; ({ const Value t132716[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132715, NM(128), SITE(81820), t132716, uint32_t(4)); }); });
(void)({ const Value t132717 = P15_59869; ({ const Value t132718[] = {({ const Value t132719[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132719, uint32_t(3)); }), TX(120)}; invoke(t132717, NM(129), SITE(81821), t132718, uint32_t(2)); }); });
(void)({ const Value t132720 = P15_59869; ({ const Value t132721[] = {({ const Value t132722[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132722, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132720, NM(128), SITE(81822), t132721, uint32_t(4)); }); });
(void)({ const Value t132723 = P15_59869; ({ const Value t132724[] = {({ const Value t132725[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132725, uint32_t(3)); }), TX(116)}; invoke(t132723, NM(129), SITE(81823), t132724, uint32_t(2)); }); });
(void)({ const Value t132726 = P15_59869; ({ const Value t132727[] = {TX(143), ({ const Value t132728[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132728, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132726, NM(133), SITE(81824), t132727, uint32_t(3)); }); });
(void)({ const Value t132729 = P15_59869; ({ const Value t132730[] = {({ const Value t132731[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132731, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132729, NM(128), SITE(81825), t132730, uint32_t(4)); }); });
(void)({ const Value t132732 = P15_59869; ({ const Value t132733[] = {({ const Value t132734[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132734, uint32_t(5)); }), TX(70)}; invoke(t132732, NM(116), SITE(81826), t132733, uint32_t(2)); }); });
(void)({ const Value t132735 = P15_59869; ({ const Value t132736[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132735, NM(136), SITE(81827), t132736, uint32_t(4)); }); });
Value M7_59877 = ({ const Value t132737[] = {TX(10167)}; call(G.sym_803, undefined, t132737, uint32_t(1)); });
(void)({ const Value t132738 = P15_59869; ({ const Value t132739[] = {M7_59877, TX(116)}; invoke(t132738, NM(116), SITE(81828), t132739, uint32_t(2)); }); });
(void)({ const Value t132740 = P15_59869; ({ const Value t132741[] = {M7_59877, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132740, NM(127), SITE(81829), t132741, uint32_t(4)); }); });
(void)({ const Value t132742 = P15_59869; ({ const Value t132743[] = {M7_59877, Value(0.4), TX(123), Value(0.8)}; invoke(t132742, NM(117), SITE(81830), t132743, uint32_t(4)); }); });
(void)({ const Value t132744 = P15_59869; ({ const Value t132745[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132744, NM(128), SITE(81831), t132745, uint32_t(4)); }); });
(void)({ const Value t132746 = P15_59869; ({ const Value t132747[] = {TX(10169), TX(116)}; invoke(t132746, NM(129), SITE(81832), t132747, uint32_t(2)); }); });
(void)({ const Value t132748 = P15_59869; ({ const Value t132749[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132748, NM(128), SITE(81833), t132749, uint32_t(4)); }); });
(void)({ const Value t132750 = P15_59869; ({ const Value t132751[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132750, NM(128), SITE(81834), t132751, uint32_t(4)); }); });
return undefined;
}
// rear 32939
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60225 = c[0]; 
Value D11_60226 = ({ const Value t134894[] = {G.B43_887}; call(G.sym_803, undefined, t134894, uint32_t(1)); });
(void)({ const Value t134895 = P15_60225; ({ const Value t134896[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134895, NM(150), SITE(82679), t134896, uint32_t(3)); }); });
(void)({ const Value t134897[] = {P15_60225, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134897, uint32_t(4)); });
(void)({ const Value t134898 = P15_60225; ({ const Value t134899[] = {D11_60226}; invoke(t134898, NM(116), SITE(82680), t134899, uint32_t(1)); }); });
(void)({ const Value t134900[] = {P15_60225, D11_60226, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134900, uint32_t(5)); });
if (!truthy(get(get(P15_60225, NM(171), SITE(82681)), NM(1194), SITE(82682)))) {
(void)({ const Value t134901 = P15_60225; ({ const Value t134902[] = {TX(10589), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134901, NM(129), SITE(82683), t134902, uint32_t(2)); }); });
}
(void)({ const Value t134903 = P15_60225; ({ const Value t134904[] = {TX(10590), Value(0.5), TX(123), Value(0.5)}; invoke(t134903, NM(128), SITE(82684), t134904, uint32_t(4)); }); });
Value W9_60227 = TX(10591);
(void)({ const Value t134905[] = {P15_60225, W9_60227, TX(10592), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134905, uint32_t(5)); });
(void)({ const Value t134906 = P15_60225; ({ const Value t134907[] = {W9_60227, Value(0.5), TX(119), Value(0.85)}; invoke(t134906, NM(117), SITE(82685), t134907, uint32_t(4)); }); });
{ double y_60234 = 99.4;
for (; (y_60234 < 115.0); (void)(y_60234 = (y_60234 + 2.4))) {
(void)({ const Value t134909 = P15_60225; ({ const Value t134910[] = {glue({TX(89), Value((-(54.0 - ((y_60234 - 97.0) * 0.7)))), TX(1), Value(y_60234), TX(125), Value((y_60234 + 1.4)), TX(67), Value((54.0 - ((y_60234 - 97.0) * 0.7))), TX(1), Value(y_60234)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134909, NM(117), SITE(82686), t134910, uint32_t(4)); }); });
} }
(void)({ const Value t134911 = P15_60225; ({ const Value t134912[] = {TX(10593), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134911, NM(127), SITE(82687), t134912, uint32_t(4)); }); });
(void)({ const Value t134913 = P15_60225; ({ const Value t134914[] = {TX(10594), Value(0.9), TX(70), Value(0.85)}; invoke(t134913, NM(117), SITE(82688), t134914, uint32_t(4)); }); });
(void)({ const Value t134915 = P15_60225; ({ const Value t134916[] = {TX(10595), Value(0.5), TX(123), Value(0.7)}; invoke(t134915, NM(128), SITE(82689), t134916, uint32_t(4)); }); });
(void)({ const Value t134917 = P15_60225; ({ const Value t134918[] = {TX(287), TX(10596), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134917, NM(133), SITE(82690), t134918, uint32_t(3)); }); });
(void)({ const Value t134919 = P15_60225; ({ const Value t134920[] = {TX(10597), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134919, NM(135), SITE(82691), t134920, uint32_t(4)); }); });
(void)({ const Value t134921 = P15_60225; ({ const Value t134922[] = {TX(10598), Value(0.5), TX(123), Value(0.6)}; invoke(t134921, NM(128), SITE(82692), t134922, uint32_t(4)); }); });
(void)({ const Value t134923 = P15_60225; ({ const Value t134924[] = {({ const Value t134925[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134925, uint32_t(4)); }), TX(116)}; invoke(t134923, NM(116), SITE(82693), t134924, uint32_t(2)); }); });
(void)({ const Value t134926 = P15_60225; ({ const Value t134927[] = {({ const Value t134928[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134928, uint32_t(4)); }), TX(120)}; invoke(t134926, NM(116), SITE(82694), t134927, uint32_t(2)); }); });
(void)({ const Value t134929 = P15_60225; ({ const Value t134930[] = {({ const Value t134931[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134931, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134929, NM(117), SITE(82695), t134930, uint32_t(4)); }); });
(void)({ const Value t134932 = P15_60225; ({ const Value t134933[] = {({ const Value t134934[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134934, uint32_t(4)); }), TX(116)}; invoke(t134932, NM(116), SITE(82696), t134933, uint32_t(2)); }); });
Value R6_60228 = TX(10599);
(void)({ const Value t134935 = P15_60225; ({ const Value t134936[] = {R6_60228, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t134935, NM(127), SITE(82697), t134936, uint32_t(4)); }); });
(void)({ const Value t134937 = P15_60225; ({ const Value t134938[] = {R6_60228, Value(0.4), TX(123), Value(0.45)}; invoke(t134937, NM(117), SITE(82698), t134938, uint32_t(4)); }); });
(void)({ const Value t134939 = P15_60225; ({ const Value t134940[] = {({ const Value t134941[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134941, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134939, NM(116), SITE(82699), t134940, uint32_t(3)); }); });
(void)({ const Value t134942 = P15_60225; ({ const Value t134943[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134942, NM(136), SITE(82700), t134943, uint32_t(4)); }); });
(void)({ const Value t134944 = P15_60225; ({ const Value t134945[] = {TX(10600), Value(0.4), TX(123), Value(0.5)}; invoke(t134944, NM(117), SITE(82701), t134945, uint32_t(4)); }); });
(void)({ const Value t134946 = P15_60225; ({ const Value t134947[] = {TX(10601), Value(0.35), TX(123), Value(0.4)}; invoke(t134946, NM(128), SITE(82702), t134947, uint32_t(4)); }); });
Value L5_60229 = TX(10602);
(void)({ const Value t134948 = P15_60225; ({ const Value t134949[] = {L5_60229, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134948, NM(129), SITE(82703), t134949, uint32_t(2)); }); });
(void)({ const Value t134950 = P15_60225; ({ const Value t134951[] = {TX(60), TX(10603), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134950, NM(133), SITE(82704), t134951, uint32_t(3)); }); });
(void)({ const Value t134952 = P15_60225; ({ const Value t134953[] = {TX(60), TX(10604), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134952, NM(133), SITE(82705), t134953, uint32_t(3)); }); });
(void)({ const Value t134954 = P15_60225; ({ const Value t134955[] = {TX(143), TX(10605), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134954, NM(133), SITE(82706), t134955, uint32_t(3)); }); });
{ double x_60235 = 57.0;
for (; (x_60235 < 80.0); (void)(x_60235 = (x_60235 + 2.2))) {
(void)({ const Value t134957 = P15_60225; ({ const Value t134958[] = {glue({TX(89), Value(x_60235), TX(10606), Value((x_60235 - 0.6)), TX(10607)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134957, NM(128), SITE(82707), t134958, uint32_t(4)); }); });
} }
(void)({ const Value t134959 = P15_60225; ({ const Value t134960[] = {L5_60229, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134959, NM(135), SITE(82708), t134960, uint32_t(4)); }); });
(void)({ const Value t134961 = P15_60225; ({ const Value t134962[] = {L5_60229, Value(0.5), TX(123), Value(0.85)}; invoke(t134961, NM(128), SITE(82709), t134962, uint32_t(4)); }); });
Value M7_60230 = TX(10608);
(void)({ const Value t134963 = P15_60225; ({ const Value t134964[] = {M7_60230, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134963, NM(129), SITE(82710), t134964, uint32_t(2)); }); });
for (Walk t134965(listed({M7_60230})); t134965.next();) { Value q2_60236 = t134965.now();
{
(void)({ const Value t134966[] = {P15_60225, q2_60236, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134966, uint32_t(10)); });
}
}
if (truthy(({ const bool t134967 = !truthy(get(get(P15_60225, NM(171), SITE(82711)), NM(1194), SITE(82712))); t134967 ? Value(t134967) : Value(1.0); }))) {
{
Value N8_60237 = TX(10609);
(void)({ const Value t134968[] = {P15_60225, N8_60237, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134968, uint32_t(10)); });
}
}
(void)({ const Value t134969 = P15_60225; ({ const Value t134970[] = {TX(10610), TX(70)}; invoke(t134969, NM(129), SITE(82713), t134970, uint32_t(2)); }); });
(void)({ const Value t134971 = P15_60225; ({ const Value t134972[] = {TX(10610), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134971, NM(128), SITE(82714), t134972, uint32_t(4)); }); });
(void)({ const Value t134973 = P15_60225; ({ const Value t134974[] = {M7_60230, Value(0.55), TX(123), Value(0.85)}; invoke(t134973, NM(128), SITE(82715), t134974, uint32_t(4)); }); });
Value U2_60231 = ({ const Value t134975[] = {TX(10611)}; call(G.sym_803, undefined, t134975, uint32_t(1)); });
(void)({ const Value t134976 = P15_60225; ({ const Value t134977[] = {U2_60231, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134976, NM(116), SITE(82716), t134977, uint32_t(2)); }); });
(void)({ const Value t134978[] = {P15_60225, U2_60231, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t134978, uint32_t(10)); });
(void)({ const Value t134979 = P15_60225; ({ const Value t134980[] = {U2_60231, Value(0.5), TX(123), Value(0.8)}; invoke(t134979, NM(117), SITE(82717), t134980, uint32_t(4)); }); });
Value T6_60232 = ({ const Value t134981[] = {TX(10612)}; call(G.sym_803, undefined, t134981, uint32_t(1)); });
(void)({ const Value t134982 = P15_60225; ({ const Value t134983[] = {T6_60232, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134982, NM(116), SITE(82718), t134983, uint32_t(2)); }); });
(void)({ const Value t134984 = P15_60225; ({ const Value t134985[] = {T6_60232, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t134984, NM(127), SITE(82719), t134985, uint32_t(4)); }); });
(void)({ const Value t134986 = P15_60225; ({ const Value t134987[] = {T6_60232, Value(0.35), TX(70), Value(0.9)}; invoke(t134986, NM(117), SITE(82720), t134987, uint32_t(4)); }); });
(void)({ const Value t134988 = P15_60225; ({ const Value t134989[] = {TX(144), TX(10613), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t134988, NM(133), SITE(82721), t134989, uint32_t(3)); }); });
(void)({ const Value t134990 = P15_60225; ({ const Value t134991[] = {TX(10613), Value(0.35), TX(70), Value(0.9)}; invoke(t134990, NM(128), SITE(82722), t134991, uint32_t(4)); }); });
Value Q6_60233 = TX(10614);
(void)({ const Value t134992 = P15_60225; ({ const Value t134993[] = {Q6_60233, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134992, NM(116), SITE(82723), t134993, uint32_t(2)); }); });
(void)({ const Value t134994 = P15_60225; ({ const Value t134995[] = {Q6_60233, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t134994, NM(127), SITE(82724), t134995, uint32_t(4)); }); });
(void)({ const Value t134996 = P15_60225; ({ const Value t134997[] = {Q6_60233, Value(0.4), TX(70), Value(0.9)}; invoke(t134996, NM(117), SITE(82725), t134997, uint32_t(4)); }); });
for (Walk t134998(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t134998.next();) { const Value t134999 = listOf(t134998.now()); Value x_60238 = element(t134999, 0.0); Value y_60239 = element(t134999, 1.0);
(void)({ const Value t135000 = P15_60225; ({ const Value t135001[] = {x_60238, y_60239, Value(4.7), Value(4.7), Value(false)}; invoke(t135000, NM(153), SITE(82726), t135001, uint32_t(5)); }); });
}
(void)({ const Value t135002 = P15_60225; ({ const Value t135003[] = {TX(10615), Value(0.4), TX(123), Value(0.26)}; invoke(t135002, NM(128), SITE(82727), t135003, uint32_t(4)); }); });
return undefined;
}
// bonnet 34983
Value w9130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60690 = c[0]; 
for (Walk t138754(listed({Value(1.0), Value((-1.0))})); t138754.next();) { Value s2_60692 = t138754.now();
{
(void)({ const Value t138755[] = {P15_60690, Value((num(s2_60692) * 14.0)), Value((-15.0)), Value((num(s2_60692) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_917, undefined, t138755, uint32_t(6)); });
(void)({ const Value t138756[] = {P15_60690, Value((num(s2_60692) * 15.0)), Value((-21.0)), Value((num(s2_60692) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_917, undefined, t138756, uint32_t(6)); });
Value T6_60693 = ({ const Value t138757[] = {glue({Value((num(s2_60692) * 33.0)), TX(11305), Value((num(s2_60692) * 33.0)), TX(11306), Value((num(s2_60692) * 34.4)), TX(8771), Value((num(s2_60692) * 47.0)), TX(8771), Value((num(s2_60692) * 48.4)), TX(11306), Value((num(s2_60692) * 48.4)), TX(11307)})}; call(G.shut_739, undefined, t138757, uint32_t(1)); });
(void)({ const Value t138758 = P15_60690; ({ const Value t138759[] = {T6_60693, TX(154)}; invoke(t138758, NM(116), SITE(84042), t138759, uint32_t(2)); }); });
(void)({ const Value t138760 = P15_60690; ({ const Value t138761[] = {T6_60693, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t138760, NM(127), SITE(84043), t138761, uint32_t(4)); }); });
{ double y_60694 = (-42.0);
for (; (y_60694 < (-7.0)); (void)(y_60694 = (y_60694 + 2.6))) {
for (Walk t138763(listed({Value(35.4), Value(40.4)})); t138763.next();) { Value x_60695 = t138763.now();
(void)({ const Value t138764 = P15_60690; ({ const Value t138765[] = {glue({TX(89), Value((num(s2_60692) * num(x_60695))), TX(1), Value(y_60694), TX(2726), Value((num(s2_60692) * 2.5)), TX(11308), Value((num(s2_60692) * 2.5))}), Value(0.5), TX(70), Value(0.7)}; invoke(t138764, NM(117), SITE(84044), t138765, uint32_t(4)); }); });
}
} }
}
}
Value N8_60691 = ({ const Value t138766[] = {TX(11309)}; call(G.half_737, undefined, t138766, uint32_t(1)); });
(void)({ const Value t138767 = P15_60690; ({ const Value t138768[] = {N8_60691, TX(120)}; invoke(t138767, NM(116), SITE(84045), t138768, uint32_t(2)); }); });
(void)({ const Value t138769 = P15_60690; ({ const Value t138770[] = {N8_60691, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t138769, NM(127), SITE(84046), t138770, uint32_t(4)); }); });
(void)({ const Value t138771 = P15_60690; ({ const Value t138772[] = {N8_60691, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.28), TX(92), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.72), TX(92), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138771, NM(131), SITE(84047), t138772, uint32_t(4)); }); });
(void)({ const Value t138773 = P15_60690; ({ const Value t138774[] = {({ const Value t138775[] = {TX(11310)}; call(G.half_737, undefined, t138775, uint32_t(1)); }), ({ const Value t138776[] = {P15_60690}; call(G.T44_916, undefined, t138776, uint32_t(1)); })}; invoke(t138773, NM(116), SITE(84048), t138774, uint32_t(2)); }); });
(void)({ const Value t138777 = P15_60690; ({ const Value t138778[] = {({ const Value t138779[] = {TX(11310)}; call(G.half_737, undefined, t138779, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138777, NM(127), SITE(84049), t138778, uint32_t(4)); }); });
(void)({ const Value t138780 = P15_60690; ({ const Value t138781[] = {({ const Value t138782[] = {TX(11311)}; call(G.shut_739, undefined, t138782, uint32_t(1)); }), TX(70)}; invoke(t138780, NM(116), SITE(84050), t138781, uint32_t(2)); }); });
(void)({ const Value t138783 = P15_60690; ({ const Value t138784[] = {({ const Value t138785[] = {TX(11312)}; call(G.run2_740, undefined, t138785, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138783, NM(117), SITE(84051), t138784, uint32_t(4)); }); });
return undefined;
}
// draw 35392
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60999 = c[0]; Value L5_61000 = c[1]; Value X_61001 = c[2]; 
const Value t139482 = listOf(({ const Value t139481[] = {P15_60999, L5_61000, X_61001, made(SHAPE(1479), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139481, uint32_t(4)); })); Value x_61002 = element(t139482, 0.0); Value y_61003 = element(t139482, 1.0); Value d_61004 = ({ const Value t139483[] = {Value((num(x_61002) * 0.2)), Value(0.0), Value((num(x_61002) * 0.05)), Value((num(L5_61000) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139483, uint32_t(5)); });
(void)({ const Value t139484[] = {P15_60999, d_61004, Value(0.0), Value((num(L5_61000) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139484, uint32_t(5)); });
(void)({ const Value t139485[] = {P15_60999, ({ const Value t139486[] = {Value((num(x_61002) * 0.2)), Value(0.0), Value((num(x_61002) * 0.05)), Value((num(L5_61000) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139486, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139485, uint32_t(4)); });
(void)({ const Value t139487[] = {P15_60999, ({ const Value t139488[] = {Value((num(x_61002) * 0.24)), Value(0.0), Value((num(x_61002) * 0.08)), Value((num(L5_61000) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139488, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139487, uint32_t(4)); });
(void)({ const Value t139489[] = {P15_60999, Value((num(x_61002) * 1.0)), Value((num(x_61002) * 0.92)), Value(0.0), add(L5_61000, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139489, uint32_t(8)); });
(void)({ const Value t139490[] = {P15_60999, Value((num(x_61002) * 0.22)), Value((num(x_61002) * 0.08)), Value(0.0), Value((num(L5_61000) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1497), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139490, uint32_t(8)); });
(void)({ const Value t139491[] = {P15_60999, ({ const Value t139492[] = {Value((num(x_61002) * 0.7)), Value((num(L5_61000) * 0.04)), Value((num(x_61002) * 0.56)), Value((num(L5_61000) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139492, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139491, uint32_t(4)); });
(void)({ const Value t139493[] = {P15_60999, Value((num(x_61002) * 0.47)), Value((num(L5_61000) * 0.07)), Value((num(L5_61000) * 0.21)), Value((num(x_61002) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139493, uint32_t(6)); });
return undefined;
}
// constructor 37686
Value w9388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142370 = construct(global(NM(653), SITE(85568)), nullptr, uint32_t(0)); set(self, NM(302), t142370, SITE(85569)); t142370; });
(void)({ const double t142371 = 0.0; set(self, NM(2648), Value(t142371), SITE(85570)); t142371; });
(void)({ const double t142372 = 0.0; set(self, NM(126), Value(t142372), SITE(85571)); t142372; });
return self;
}
// run3 38345
Value w9406(const Call& c) { (void)c;     Value K2_61929 = c[0]; Value way4_61930 = c[1]; Value v_61931 = c[2]; Value ph_61932 = c[3]; Value dir_61933 = c[4]; 
return Value((num(dir_61933) * ({ double t142520 = Jmod(num(add(Value(Jmod(({ double t142519 = (num(get(K2_61929, NM(507), SITE(85672))) * num(v_61931)); (t142519 + (num(ph_61932) * num(way4_61930))); }), num(way4_61930))), way4_61930)), num(way4_61930)); (t142520 - (num(way4_61930) / 2.0)); })));
}
// function 39302
Value w9476(const Call& c) { (void)c;   const Value c2_62186 = c.fn->held_()[0]; const Value X_62187 = c.fn->held_()[1]; const Value Y_62188 = c.fn->held_()[2]; const Value x_62181 = c.fn->held_()[3]; const Value m3_62183 = c.fn->held_()[4]; const Value dir_62185 = c.fn->held_()[5]; const Value y_62182 = c.fn->held_()[6];  const Value t142956 = listOf(c[0]); Value a2_62194 = element(t142956, 0.0); Value b_62195 = element(t142956, 1.0); Value i_62196 = c[1]; 
return ({ const Value t142957 = c2_62186; const Value t142958 = element(t142957, (truthy(i_62196) ? TX(257) : TX(258))); ({ const Value t142959[] = {f9473(a2_62194, x_62181, m3_62183, dir_62185), Value(f9474(b_62195, y_62182, m3_62183))}; call(t142958, t142957, t142959, uint32_t(2)); }); });
}
// function 41490
Value w9730(const Call& c) { (void)c;     Value x_63444 = c[0]; 
return ({ const Value t146176 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146177[] = {Value(function(w9731, "", 2, {x_63444}, 2))}; invoke(t146176, NM(206), SITE(88056), t146177, uint32_t(1)); }); });
}
// function 41490
Value w9731(const Call& c) { (void)c;   const Value x_63444 = c.fn->held_()[0];  Value y_63445 = c[0]; Value n3_63446 = c[1]; 
return listed({listed({listed({x_63444, y_63445}), listed({add(x_63444, Value(0.9)), add(y_63445, Value(0.03))})}), listed({listed({add(x_63444, Value((truthy(double(i32(num(n3_63446)) & i32(1.0))) ? 0.32 : 0.58))), y_63445}), listed({add(x_63444, Value((truthy(double(i32(num(n3_63446)) & i32(1.0))) ? 0.34 : 0.56))), add(y_63445, Value(0.42))})})});
}
// gasometer 43753
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64421 = c[0]; Value i_64422 = c[1]; Value T6_64423 = c[2]; 
Value P15_64424 = f419(K2_64421, T6_64423, made(SHAPE(1523), {Value(1.0)})); bool big4_64425 = less(({ const Value t149030 = T6_64423; ({ const Value t149031[] = {Value(1.0)}; invoke(t149030, NM(61), SITE(90131), t149031, uint32_t(1)); }); }), Value(0.6), 0); double w_64426 = (big4_64425 ? 68.0 : 45.0); double h4_64427 = (big4_64425 ? 112.0 : 66.0); Value q2_64428 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149032 = P15_64424; ({ const Value t149033[] = {Value(((-w_64426) / 2.0)), Value(0.0), Value(w_64426), Value(h4_64427), q2_64428}; invoke(t149032, NM(496), SITE(90132), t149033, uint32_t(5)); }); });
(void)({ const Value t149034 = P15_64424; ({ const Value t149035[] = {listed({listed({Value(((-w_64426) / 2.0)), Value(h4_64427)}), listed({Value(((-w_64426) * 0.3)), Value((h4_64427 + (w_64426 * 0.07)))}), listed({Value((w_64426 * 0.3)), Value((h4_64427 + (w_64426 * 0.07)))}), listed({Value((w_64426 / 2.0)), Value(h4_64427)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149034, NM(487), SITE(90133), t149035, uint32_t(2)); }); });
Value l_64429 = Value(array());
{ double e_64430 = 1.0;
for (; (e_64430 < 10.0); (e_64430 = (e_64430 + 1.0))) {
{
double a2_64431 = (((-std::cos(((e_64430 / 10.0) * M_PI))) * w_64426) / 2.0);
(void)({ const Value t149037 = l_64429; ({ const Value t149038[] = {listed({listed({Value(a2_64431), Value(0.0)}), listed({Value(a2_64431), Value(h4_64427)})})}; invoke(t149037, NM(2), SITE(90134), t149038, uint32_t(1)); }); });
}
} }
{ double e_64432 = 1.0;
for (; (e_64432 < 8.0); (e_64432 = (e_64432 + 1.0))) {
(void)({ const Value t149040 = l_64429; ({ const Value t149041[] = {listed({listed({Value(((-w_64426) / 2.0)), Value(((h4_64427 * e_64432) / 8.0))}), listed({Value((w_64426 / 2.0)), Value(((h4_64427 * e_64432) / 8.0))})})}; invoke(t149040, NM(2), SITE(90135), t149041, uint32_t(1)); }); });
} }
(void)({ const Value t149042 = P15_64424; ({ const Value t149043[] = {l_64429, ({ const Value t149044 = K2_64421; ({ const Value t149045[] = {({ const Value t149046 = K2_64421; ({ const Value t149047[] = {get(get(K2_64421, NM(207), SITE(90136)), NM(104), SITE(90137)), G.BLACK3_1032, Value(0.4)}; invoke(t149046, NM(480), SITE(90138), t149047, uint32_t(3)); }); }), Value(0.32)}; invoke(t149044, NM(479), SITE(90139), t149045, uint32_t(2)); }); }), Value(0.7)}; invoke(t149042, NM(210), SITE(90140), t149043, uint32_t(3)); }); });
(void)({ const Value t149048 = P15_64424; ({ const Value t149049[] = {Value(((w_64426 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1033}; invoke(t149048, NM(488), SITE(90141), t149049, uint32_t(5)); }); });
(void)({ const Value t149050 = P15_64424; ({ const Value t149051[] = {Value(((w_64426 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64422, NM(516), SITE(90142))}; invoke(t149050, NM(495), SITE(90143), t149051, uint32_t(9)); }); });
{ double e_64433 = 0.0;
for (; (e_64433 < 9.0); (e_64433 = (e_64433 + 1.0))) {
(void)({ const Value t149053 = P15_64424; ({ const Value t149054[] = {Value((((e_64433 - 4.0) * w_64426) / 9.0)), Value((h4_64427 + (w_64426 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64433 * 0.02)))}; invoke(t149053, NM(133), SITE(90144), t149054, uint32_t(6)); }); });
} }
(void)({ const Value t149055 = P15_64424; ({ const Value t149056[] = {Value(0.0), Value((h4_64427 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149055, NM(133), SITE(90145), t149056, uint32_t(5)); }); });
return undefined;
}
// mat5 45284
Value f10004(Value q2_65377, Value a2_65378, Value css12_65372, Value mixc18_65373, Value K2_65370, Value z_65371, Value L5_65374, double dark5_65375) { if (missing(a2_65378)) a2_65378 = Value(1.0); 
return ({ const Value t151795[] = {({ const Value t151796[] = {({ const Value t151797 = K2_65370; ({ const Value t151798[] = {z_65371, ({ const Value t151799 = L5_65374; ({ const Value t151800[] = {q2_65377}; invoke(t151799, NM(193), SITE(91770), t151800, uint32_t(1)); }); })}; invoke(t151797, NM(372), SITE(91771), t151798, uint32_t(2)); }); }), get(L5_65374, NM(104), SITE(91772)), Value(dark5_65375)}; call(mixc18_65373, undefined, t151796, uint32_t(3)); }), a2_65378}; call(css12_65372, undefined, t151795, uint32_t(2)); });
}
Value w10004(const Call& c) { (void)c; const Value css12_65372 = c.fn->held_()[0]; const Value mixc18_65373 = c.fn->held_()[1]; const Value K2_65370 = c.fn->held_()[2]; const Value z_65371 = c.fn->held_()[3]; const Value L5_65374 = c.fn->held_()[4]; const double dark5_65375 = num(c.fn->held_()[5]); return Value(f10004(c[0], c[1], css12_65372, mixc18_65373, K2_65370, z_65371, L5_65374, dark5_65375)); }
// bikes 46456
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65712 = c[0]; Value q2_65713 = c[1]; Value T6_65714 = c[2]; 
Value P15_65715 = f419(K2_65712, T6_65714, undefined);
(void)({ const Value t152462 = P15_65715; ({ const Value t152463[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_65715, NM(190), SITE(92221)), Value(1.2)}; invoke(t152462, NM(210), SITE(92222), t152463, uint32_t(3)); }); });
{ double e_65716 = 0.0;
for (; (e_65716 < 7.0); (e_65716 = (e_65716 + 1.0))) {
{
double a2_65717 = ((-3.6) + (e_65716 * 1.2));
(void)({ const Value t152465 = P15_65715; ({ const Value t152466[] = {Value((a2_65717 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t152465, NM(349), SITE(92223), t152466, uint32_t(4)); }); });
(void)({ const Value t152467 = P15_65715; ({ const Value t152468[] = {Value((a2_65717 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t152467, NM(349), SITE(92224), t152468, uint32_t(4)); }); });
(void)({ const Value t152469 = P15_65715; ({ const Value t152470[] = {listed({listed({listed({Value((a2_65717 - 0.3)), Value(0.34)}), listed({Value(a2_65717), Value(0.8)}), listed({Value((a2_65717 + 0.45)), Value(0.8)}), listed({Value((a2_65717 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_65717), Value(0.8)}), listed({Value((a2_65717 + 0.2)), Value(0.34)}), listed({Value((a2_65717 + 0.45)), Value(0.8)})})}), ({ Value t152471 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t152471, Jmod(e_65716, 3.0)); }), Value(1.2)}; invoke(t152469, NM(210), SITE(92225), t152470, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152474 = ({ const Value t152472[] = {K2_65712}; call(G.out_1386, undefined, t152472, uint32_t(1)); }); !truthy(t152474) ? t152474 : ({ const Value t152473[] = {K2_65712}; call(G.warm3_1387, undefined, t152473, uint32_t(1)); }); }))) {
{
Value g_65718 = ({ const Value t152475[] = {K2_65712, Value(60.0), Value(4.2), Value((num(({ const Value t152476 = T6_65714; ({ const Value t152477[] = {Value(1.0)}; invoke(t152476, NM(61), SITE(92226), t152477, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152475, uint32_t(4)); });
(void)({ const Value t152478[] = {K2_65712, q2_65713, ({ Value t152479 = get(q2_65713, NM(103), SITE(92227)); add(t152479, get(g_65718, NM(7), SITE(92228))); }), get(g_65718, NM(370), SITE(92229)), get(g_65718, NM(762), SITE(92230)), Value(1.0)}; call(G.cyc_1389, undefined, t152478, uint32_t(6)); });
(void)({ const Value t152480[] = {K2_65712, q2_65713, Value(({ Value t152482 = ({ Value t152481 = get(q2_65713, NM(103), SITE(92231)); add(t152481, get(g_65718, NM(7), SITE(92232))); }); (num(t152482) - (num(get(g_65718, NM(370), SITE(92233))) * 3.0)); })), get(g_65718, NM(370), SITE(92234)), get(g_65718, NM(762), SITE(92235)), Value(2.0)}; call(G.cyc_1389, undefined, t152480, uint32_t(6)); });
}
}
return undefined;
}
// brassband 46592
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65786 = c[0]; Value q2_65787 = c[1]; Value T6_65788 = c[2]; 
if ((!truthy(({ const Value t152652[] = {K2_65786}; call(G.out_1386, undefined, t152652, uint32_t(1)); })) || !truthy(({ const Value t152653[] = {K2_65786}; call(G.warm3_1387, undefined, t152653, uint32_t(1)); })))) {
return undefined;
}
Value P15_65789 = f419(K2_65786, T6_65788, undefined);
(void)({ const Value t152654 = P15_65789; ({ const Value t152655[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t152654, NM(488), SITE(92344), t152655, uint32_t(5)); }); });
{ double e_65790 = 0.0;
for (; (e_65790 < 7.0); (e_65790 = (e_65790 + 1.0))) {
{
double a2_65791 = ((-4.2) + (e_65790 * 1.4)); const Value t152659 = listOf(({ const Value t152657 = T6_65788; ({ const Value t152658[] = {add(get(q2_65787, NM(103), SITE(92345)), Value(a2_65791))}; invoke(t152657, NM(81), SITE(92346), t152658, uint32_t(1)); }); })); Value x_65792 = element(t152659, 0.0); Value y_65793 = element(t152659, 1.0);
(void)({ const Value t152660 = K2_65786; ({ const Value t152661[] = {get(P15_65789, NM(186), SITE(92347)), x_65792, Value((num(y_65793) - (0.55 * num(get(T6_65788, NM(302), SITE(92348)))))), get(T6_65788, NM(302), SITE(92349)), ({ Obj* t152662 = object(9); copyInto(t152662, ({ const Value t152663 = K2_65786; ({ const Value t152664[] = {({ Value t152665 = get(q2_65787, NM(532), SITE(92350)); add(t152665, Value(e_65790)); })}; invoke(t152663, NM(578), SITE(92351), t152664, uint32_t(1)); }); })); t152662->put(NM(588), ({ const Value t152666 = T6_65788; ({ const Value t152667[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t152666, NM(204), SITE(92352), t152667, uint32_t(1)); }); })); t152662->put(NM(258), ({ const Value t152668 = T6_65788; ({ const Value t152669[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t152668, NM(204), SITE(92353), t152669, uint32_t(1)); }); })); t152662->put(NM(284), ({ const Value t152670 = T6_65788; ({ const Value t152671[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t152670, NM(204), SITE(92354), t152671, uint32_t(1)); }); })); t152662->put(NM(297), Value(2.0)); t152662->put(NM(597), ({ const Value t152672 = T6_65788; ({ const Value t152673[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t152672, NM(204), SITE(92355), t152673, uint32_t(1)); }); })); t152662->put(NM(84), TX(1077)); t152662->put(NM(49), get(T6_65788, NM(190), SITE(92356))); t152662->put(NM(507), ({ Value t152674 = get(K2_65786, NM(507), SITE(92357)); add(t152674, Value(e_65790)); })); Value{t152662}; })}; invoke(t152660, NM(1614), SITE(92358), t152661, uint32_t(5)); }); });
(void)({ const Value t152675 = P15_65789; ({ const Value t152676[] = {Value((a2_65791 + 0.45)), Value(1.95), Value(((e_65790 == 3.0) ? 0.5 : 0.26)), ((e_65790 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t152675, NM(349), SITE(92359), t152676, uint32_t(4)); }); });
}
} }
{ double e_65794 = 0.0;
for (; (e_65794 < 6.0); (e_65794 = (e_65794 + 1.0))) {
(void)({ const Value t152678[] = {P15_65789, Value(((-5.0) + (e_65794 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes3_1390, undefined, t152678, uint32_t(9)); });
} }
return undefined;
}
// combine 46872
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65954 = c[0]; Value q2_65955 = c[1]; Value T6_65956 = c[2]; 
Value doy_65957 = ({ const Value t153115[] = {K2_65954}; call(G.doyOf_1039, undefined, t153115, uint32_t(1)); }); bool on14_65958 = (less(doy_65957, Value(186.0), 1) && less(doy_65957, Value(236.0), 0));
Value g_65959 = ({ const Value t153116[] = {K2_65954, Value(70.0), Value(1.5), Value((num(({ const Value t153117 = T6_65956; ({ const Value t153118[] = {Value(1.0)}; invoke(t153117, NM(61), SITE(92638), t153118, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t153116, uint32_t(4)); }); Value X_65960 = ((on14_65958 && less(get(get(K2_65954, NM(504), SITE(92642)), NM(729), SITE(92643)), Value(0.3), 0)) ? ({ Value t153119 = get(q2_65955, NM(103), SITE(92639)); add(t153119, get(g_65959, NM(7), SITE(92640))); }) : get(q2_65955, NM(103), SITE(92641))); Value d_65961 = (on14_65958 ? get(g_65959, NM(370), SITE(92644)) : Value(1.0)); const Value t153122 = listOf(({ const Value t153120 = T6_65956; ({ const Value t153121[] = {X_65960}; invoke(t153120, NM(81), SITE(92645), t153121, uint32_t(1)); }); })); Value x_65962 = element(t153122, 0.0); Value y_65963 = element(t153122, 1.0); Value P15_65964 = ({ Value t153124 = ({ Obj* t153123 = object(3); copyInto(t153123, T6_65956); t153123->put(NM(7), x_65962); t153123->put(NM(8), y_65963); Value{t153123}; }); f419(K2_65954, t153124, made(SHAPE(273), {d_65961})); }); Value col_65965 = ({ Value t153125 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t153125, Jmod(std::fabs(num(get(q2_65955, NM(532), SITE(92646)))), 3.0)); });
(void)({ const Value t153126 = T6_65956; ({ const Value t153127[] = {x_65962, y_65963, Value(4.0)}; invoke(t153126, NM(239), SITE(92647), t153127, uint32_t(3)); }); });
if (!on14_65958) {
{
(void)({ const Value t153128 = K2_65954; ({ const Value t153129[] = {made(SHAPE(521), {TX(180), get(q2_65955, NM(103), SITE(92648)), Value(1.0), Value(0.0), Value(4.4), TX(11772), Value(0.0), Value(1.0), Value(true)}), get(q2_65955, NM(522), SITE(92649)), get(T6_65956, NM(1567), SITE(92650))}; invoke(t153128, NM(1604), SITE(92651), t153129, uint32_t(3)); }); });
(void)({ const Value t153130 = P15_65964; ({ const Value t153131[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t153130, NM(488), SITE(92652), t153131, uint32_t(5)); }); });
for (Walk t153132(listed({Value((-8.0)), Value((-4.0))})); t153132.next();) { Value a2_65966 = t153132.now();
(void)({ const Value t153133 = P15_65964; ({ const Value t153134[] = {a2_65966, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t153133, NM(349), SITE(92653), t153134, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t153135 = P15_65964; ({ const Value t153136[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_65965}; invoke(t153135, NM(487), SITE(92654), t153136, uint32_t(2)); }); });
(void)({ const Value t153137 = P15_65964; ({ const Value t153138[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t153137, NM(488), SITE(92655), t153138, uint32_t(5)); }); });
(void)({ const Value t153139 = P15_65964; ({ const Value t153140[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153139, NM(349), SITE(92656), t153140, uint32_t(4)); }); });
(void)({ const Value t153141 = P15_65964; ({ const Value t153142[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t153141, NM(349), SITE(92657), t153142, uint32_t(4)); }); });
(void)({ const Value t153143 = P15_65964; ({ const Value t153144[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t153143, NM(349), SITE(92658), t153144, uint32_t(4)); }); });
(void)({ const Value t153145 = P15_65964; ({ const Value t153146[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t153145, NM(487), SITE(92659), t153146, uint32_t(2)); }); });
(void)({ const Value t153147 = P15_65964; ({ const Value t153148[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t153147, NM(349), SITE(92660), t153148, uint32_t(4)); }); });
{ double e_65967 = 0.0;
for (; (e_65967 < 3.0); (e_65967 = (e_65967 + 1.0))) {
{
double u_65968 = ({ double t153151 = (num(get(K2_65954, NM(507), SITE(92661))) * 2.0); (t153151 + (({ double t153150 = e_65967; (t153150 * G.TAU7_1029); }) / 3.0)); });
(void)({ const Value t153152 = P15_65964; ({ const Value t153153[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_65968) * 0.75))), Value((1.1 + (std::sin(u_65968) * 0.75)))})})}), get(P15_65964, NM(190), SITE(92662)), Value(1.0)}; invoke(t153152, NM(210), SITE(92663), t153153, uint32_t(3)); }); });
}
} }
{ double e_65969 = 0.0;
for (; (e_65969 < 7.0); (e_65969 = (e_65969 + 1.0))) {
{
Value u_65970 = ({ Value t153155 = get(K2_65954, NM(507), SITE(92664)); f379(t153155, 0.4, e_65969, Value(7.0), undefined); });
(void)({ Value t153166 = get(K2_65954, NM(186), SITE(92665)); Value t153167 = ({ const Value t153156 = P15_65964; ({ const Value t153157[] = {Value(((-4.0) - (num(u_65970) * 7.0)))}; invoke(t153156, NM(481), SITE(92666), t153157, uint32_t(1)); }); }); Value t153168 = ({ const Value t153158 = P15_65964; ({ const Value t153159[] = {Value((1.0 + (num(u_65970) * 1.6)))}; invoke(t153158, NM(485), SITE(92667), t153159, uint32_t(1)); }); }); double t153169 = ({ double t153160 = (0.3 + (1.5 * num(u_65970))); (t153160 * num(get(T6_65956, NM(302), SITE(92668)))); }); Value t153170 = ({ const Value t153161 = K2_65954; ({ const Value t153162[] = {get(get(K2_65954, NM(207), SITE(92669)), NM(506), SITE(92670)), ({ const Value t153163 = get(K2_65954, NM(207), SITE(92671)); ({ const Value t153164[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t153163, NM(193), SITE(92672), t153164, uint32_t(1)); }); }), Value(0.7)}; invoke(t153161, NM(480), SITE(92673), t153162, uint32_t(3)); }); }); double t153171 = ({ double t153165 = (0.3 * (1.0 - num(u_65970))); (t153165 * Jmin(1.0, (num(u_65970) * 8.0))); }); f417(t153166, t153167, t153168, t153169, t153170, Value(t153171), Value(e_65969)); });
}
} }
return undefined;
}
// borderstone 47056
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66059 = c[0]; Value q2_66060 = c[1]; Value T6_66061 = c[2]; 
Value P15_66062 = f419(K2_66059, T6_66061, undefined);
(void)({ const Value t153489 = T6_66061; ({ const Value t153490[] = {get(T6_66061, NM(7), SITE(92880)), get(T6_66061, NM(8), SITE(92881)), Value(0.8)}; invoke(t153489, NM(239), SITE(92882), t153490, uint32_t(3)); }); });
(void)({ const Value t153491 = P15_66062; ({ const Value t153492[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153491, NM(488), SITE(92883), t153492, uint32_t(5)); }); });
(void)({ const Value t153493 = P15_66062; ({ const Value t153494[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153493, NM(487), SITE(92884), t153494, uint32_t(2)); }); });
(void)({ const Value t153495 = P15_66062; ({ const Value t153496[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1564), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153495, NM(495), SITE(92885), t153496, uint32_t(10)); }); });
if (truthy(({ const bool t153500 = less(({ const Value t153497 = T6_66061; ({ const Value t153498[] = {Value(1.0)}; invoke(t153497, NM(61), SITE(92886), t153498, uint32_t(1)); }); }), Value(0.5), 0); !t153500 ? Value(t153500) : ({ const Value t153499[] = {K2_66059}; call(G.out_1386, undefined, t153499, uint32_t(1)); }); }))) {
(void)({ const Value t153501[] = {K2_66059, q2_66060, Value(1.8), made(SHAPE(1590), {Value((-1.0)), TX(1392), Value(2.0), TX(11792)})}; call(G.one4_1388, undefined, t153501, uint32_t(4)); });
}
return undefined;
}
// altaz 48270
Value w10178(const Call& c) { Globals& G = *now_; (void)c;     Value ha_66151 = c[0]; Value dec_66152 = c[1]; Value lat2_66153 = c[2]; 
double s2_66154 = ((std::sin(num(lat2_66153)) * std::sin(num(dec_66152))) + ((std::cos(num(lat2_66153)) * std::cos(num(dec_66152))) * std::cos(num(ha_66151)))); double el2_66155 = std::asin(num(({ const Value t153617[] = {Value(s2_66154), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t153617, uint32_t(3)); })));
return made(SHAPE(1596), {Value(el2_66155), Value(std::atan2(((-std::cos(num(dec_66152))) * std::sin(num(ha_66151))), ((std::sin(num(dec_66152)) * std::cos(num(lat2_66153))) - ((std::cos(num(dec_66152)) * std::sin(num(lat2_66153))) * std::cos(num(ha_66151))))))});
}
// far 49143
Value w10276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66549 = c[0]; Value M7_66550 = c[1]; Value X_66551 = c[2]; Value side8_66552 = c[3]; 
Value E2_66553 = get(T6_66549, NM(518), SITE(93469)); Value near14_66554 = (truthy(E2_66553) ? ({ const Value t154383 = E2_66553; ({ const Value t154384[] = {X_66551, side8_66552, Value(true)}; invoke(t154383, NM(214), SITE(93470), t154384, uint32_t(3)); }); }) : Value(1.0)); Value q2_66555 = ({ const Value t154385 = self; ({ const Value t154386[] = {M7_66550, X_66551}; invoke(t154385, NM(1734), SITE(93471), t154386, uint32_t(2)); }); });
if ((less(near14_66554, Value((G.ROOM2_1509 - 0.01)), 0) || !truthy(q2_66555))) {
return near14_66554;
}
double c2_66556 = std::floor(((num(X_66551) - (std::floor((num(X_66551) / 100.0)) * 100.0)) / 5.0)); double key7_66557 = ((c2_66556 * 2.0) + (less(side8_66552, Value(0.0), 1) ? 1.0 : 0.0));
(void)({ const Value t154388 = q2_66555; Value t154387 = get(t154388, NM(57), SITE(93472)); if (!truthy(t154387)) { t154387 = Value(array()); set(t154388, NM(57), t154387, SITE(93473)); } t154387; });
Value had_66558 = element(get(q2_66555, NM(57), SITE(93474)), key7_66557);
if (!equal(had_66558, ({ 0.0; undefined; }))) {
return had_66558;
}
double x_66559 = (((std::floor((num(X_66551) / 100.0)) * 100.0) + (c2_66556 * 5.0)) + 2.5); Value w_66560 = get(T6_66549, NM(4), SITE(93475)); Value a2_66561 = ({ const Value t154389 = w_66560; ({ const Value t154390[] = {Value(x_66559)}; invoke(t154389, NM(661), SITE(93476), t154390, uint32_t(1)); }); }); double edge8_66562 = (less(side8_66552, Value(0.0), 1) ? ({ double t154392 = G.OURS2_1529; (t154392 - num(({ const Value t154391[] = {a2_66561}; call(G.nearOf_298, undefined, t154391, uint32_t(1)); }))); }) : ({ Value t154394 = ({ const Value t154393[] = {a2_66561}; call(G.farOf_299, undefined, t154393, uint32_t(1)); }); (num(t154394) - G.OURS2_1529); })); double top3_66563 = ({ double t154401 = G.WIDE4_1524; double t154402 = ((truthy(({ const bool t154400 = less(side8_66552, Value(0.0), 0); !t154400 ? Value(t154400) : ({ Value t154396; t154396 = ({ const Value t154397 = w_66560; const Value t154398 = get(t154397, NM(156), SITE(93477)); if (t154398.none()) goto L154395; ({ const Value t154399[] = {Value(x_66559)}; call(t154398, t154397, t154399, uint32_t(1)); }); }); L154395: t154396; }); })) ? 23.5 : 29.0) - edge8_66562); Jmin(Jmin(t154401, t154402), (num(f814(w_66560, Value(x_66559), side8_66552)) - 0.7)); }); double row9_66564 = Jround(((x_66559 - (std::floor((num(X_66551) / 100.0)) * 100.0)) / 10.0)); double n3_66565 = (less(side8_66552, Value(0.0), 0) ? 0.0 : G.COLS_1526); Value O2_66566 = get(q2_66555, NM(137), SITE(93478));
double y_66567 = Jmax(num(near14_66554), top3_66563);
for (Walk t154403(listed({Value(Jmin(row9_66564, (G.ROWS2_1525 - 1.0))), Value(Jmax(0.0, (row9_66564 - 1.0)))})); t154403.next();) { Value i_66568 = t154403.now();
{ double j_66569 = std::floor(({ double t154405 = G.ROOM2_1509; (t154405 / G.STEP2_1527); }));
for (; (({ double t154406 = (j_66569 + 1.0); (t154406 < G.COLS_1526); }) && ({ double t154408 = ({ double t154407 = j_66569; (t154407 * G.STEP2_1527); }); (t154408 < y_66567); })); (j_66569 = (j_66569 + 1.0))) {
{
Value h4_66570 = element(O2_66566, ({ double t154410 = (({ double t154409 = (num(i_66568) * 2.0); (t154409 * G.COLS_1526); }) + n3_66565); (t154410 + j_66569); })); Value h1_66571 = element(O2_66566, (({ double t154412 = (({ double t154411 = (num(i_66568) * 2.0); (t154411 * G.COLS_1526); }) + n3_66565); (t154412 + j_66569); }) + 1.0));
if (((((less(h1_66571, Value(G.WET_1528), 1) || less(h4_66570, Value(G.WET_1528), 1)) || ({ double t154414 = std::fabs((num(h1_66571) - num(h4_66570))); (t154414 > ({ double t154413 = G.STEEP2_1531; (t154413 * G.STEP2_1527); })); })) || (std::fabs(num(h1_66571)) > 3.2)) || (std::fabs((num(h1_66571) - num(element(O2_66566, (({ double t154416 = (({ double t154415 = ((truthy(i_66568) ? (num(i_66568) - 1.0) : 1.0) * 2.0); (t154415 * G.COLS_1526); }) + n3_66565); (t154416 + j_66569); }) + 1.0))))) > 2.6))) {
{
(void)(y_66567 = ({ double t154418 = y_66567; Jmin(t154418, Jmax(num(near14_66554), ({ double t154417 = j_66569; (t154417 * G.STEP2_1527); }))); }));
break;
}
}
}
} }
}
return Value(({ Value t154420 = get(q2_66555, NM(57), SITE(93479)); ({ const double t154419 = y_66567; put(t154420, Value(key7_66557), Value(t154419)); t154419; }); }));
}
// function 50745
Value w10418(const Call& c) { (void)c;     Value i_67207 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_67207) * 1.36))), TX(11815)});
}
// function 52100
Value w10506(const Call& c) { (void)c;     Value o_67526 = c[0]; 
return get(o_67526, NM(838), SITE(95048));
}
// stop 52842
Value w10580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67865 = c[0]; Value ds_67866 = c[1]; Value v_67867 = c[2]; 
Value T6_67868 = get(self, NM(807), SITE(95990));
if (((!truthy(get(T6_67868, NM(707), SITE(95991))) || !truthy(ds_67866)) || less(get(T6_67868, NM(224), SITE(95992)), Value(6.0), 1))) {
return ds_67866;
}
Value room9_67869 = Value(std::fabs(num(ds_67866))); Value who3_67870 = null; Value what_67871 = TX(2);
if (less(ds_67866, Value(0.0), 0)) {
{
Value me_67873 = ({ const Value t157252[] = {T6_67868}; call(G.mine2_1746, undefined, t157252, uint32_t(1)); }); double h4_67874 = ((num(get(T6_67868, NM(85), SITE(95993))) / 2.0) + 0.03); double y02_67875 = ({ Value t157253 = get(me_67873, NM(8), SITE(95994)); (num(t157253) - (std::tan(num(get(me_67873, NM(60), SITE(95995)))) * h4_67874)); });
for (Walk t157254(get(T6_67868, NM(117), SITE(95996))); t157254.next();) { Value o_67876 = t157254.now();
{
if (!({ double t157256 = std::fabs((num(get(o_67876, NM(103), SITE(95997))) - num(s2_67865))); (t157256 < (({ double t157255 = (num(get(o_67876, NM(85), SITE(95998))) / 2.0); (t157255 + (num(get(T6_67868, NM(85), SITE(95999))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t157257(f917(T6_67868, o_67876, G.B_1752)); t157257.next();) { Value b_67877 = t157257.now();
{
double g_67878 = ({ double t157259 = ({ double t157258 = (num(s2_67865) - h4_67874); (t157258 - num(get(b_67877, NM(103), SITE(96000)))); }); (t157259 - num(get(b_67877, NM(140), SITE(96001)))); });
if ((((less(get(b_67877, NM(103), SITE(96002)), s2_67865, 1) || less(Value(g_67878), room9_67869, 1)) || (g_67878 < (-1.2))) || !(({ Value t157263 = ({ Value t157260 = get(me_67873, NM(4), SITE(96003)); add(t157260, get(b_67877, NM(4), SITE(96004))); }); (num(t157263) - std::fabs((num(({ Value t157262 = get(b_67877, NM(8), SITE(96005)); add(t157262, Value(({ double t157261 = std::tan(num(get(b_67877, NM(60), SITE(96006)))); (t157261 * num(get(b_67877, NM(140), SITE(96007)))); }))); })) - y02_67875))); }) > 0.05))) {
continue;
}
(void)(room9_67869 = Value(Jmax(0.0, g_67878)));
(void)(who3_67870 = o_67876);
}
}
}
}
if (truthy(who3_67870)) {
(void)({ const Value t157264 = get(T6_67868, NM(507), SITE(96008)); set(self, NM(1507), t157264, SITE(96009)); t157264; });
}
}
} else {
if (less(v_67867, Value(3.0), 0)) {
{
Value E2_67879 = ({ const Value t157265 = get(T6_67868, NM(1520), SITE(96010)); ({ const Value t157266[] = {s2_67865, add(ds_67866, Value(1.0))}; invoke(t157265, NM(101), SITE(96011), t157266, uint32_t(2)); }); });
if (truthy(({ const Value t157268 = E2_67879; !truthy(t157268) ? t157268 : Value(({ Value t157267 = get(E2_67879, NM(473), SITE(96012)); less(t157267, room9_67869, 0); })); }))) {
{
(void)(room9_67869 = get(E2_67879, NM(473), SITE(96013)));
(void)(what_67871 = get(E2_67879, NM(603), SITE(96014)));
}
}
}
}
}
if ((!truthy(who3_67870) && !truthy(what_67871))) {
return ds_67866;
}
double k_67872 = (std::fabs(num(v_67867)) * 3.6);
if (((k_67872 > 0.7) && !((({ Value t157270 = get(T6_67868, NM(507), SITE(96015)); (num(t157270) - num(({ const Value t157269 = get(self, NM(1294), SITE(96016)); !t157269.none() ? t157269 : Value((-9.0)); }))); }) < 0.8) && ({ Value t157271 = get(T6_67868, NM(507), SITE(96017)); less(t157271, get(self, NM(1294), SITE(96018)), 3); })))) {
{
(void)({ const Value t157272 = made(SHAPE(1648), {Value(k_67872), what_67871, who3_67870}); set(self, NM(1080), t157272, SITE(96019)); t157272; });
if (truthy(who3_67870)) {
{
(void)({ Value t157274 = who3_67870; ({ const Value t157273 = get(T6_67868, NM(507), SITE(96020)); set(t157274, NM(1080), t157273, SITE(96021)); t157273; }); });
({ const Value t157275 = self; const Value t157277 = get(t157275, NM(1973), SITE(96022)); const double t157278 = (num(t157277) + 1.0); set(t157275, NM(1973), Value(t157278), SITE(96023)); t157278; });
}
}
}
}
if ((k_67872 > 0.7)) {
(void)({ const Value t157279 = get(T6_67868, NM(507), SITE(96024)); set(self, NM(1294), t157279, SITE(96025)); t157279; });
}
return Value((Jsign(num(ds_67866)) * num(room9_67869)));
}
// z 53085
Value w10603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68005 = c[0]; 
return ({ const Value t157567 = get(get(self, NM(807), SITE(96317)), NM(4), SITE(96318)); ({ const Value t157568[] = {get(o_68005, NM(103), SITE(96319)), get(o_68005, NM(81), SITE(96320)), get(o_68005, NM(370), SITE(96321))}; invoke(t157567, NM(522), SITE(96322), t157568, uint32_t(3)); }); });
}
// meet 53089
Value w10604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68006 = c[0]; Value q2_68007 = c[1]; Value W9_68008 = c[2]; Value t157569 = c[3]; if (t157569.undef()) t157569 = Value(1.2); Value pad3_68009 = t157569; 
double d_68010 = ({ Value t157570 = get(q2_68007, NM(103), SITE(96323)); (num(t157570) - num(get(o_68006, NM(103), SITE(96324)))); }); double u_68011 = ({ double t157573 = ({ Value t157571 = get(q2_68007, NM(296), SITE(96325)); (num(t157571) * num(get(q2_68007, NM(370), SITE(96326)))); }); (t157573 - ({ Value t157572 = get(o_68006, NM(296), SITE(96327)); (num(t157572) * num(get(o_68006, NM(370), SITE(96328)))); })); }); Value L5_68012 = add(Value((num(({ Value t157574 = get(q2_68007, NM(85), SITE(96329)); add(t157574, get(o_68006, NM(85), SITE(96330))); })) / 2.0)), pad3_68009);
if ((std::fabs(u_68011) < 0.05)) {
return (less(Value(std::fabs(d_68010)), L5_68012, 0) ? listed({Value(0.0), W9_68008}) : null);
}
Value a2_68013 = Value((((-num(L5_68012)) - d_68010) / u_68011)); Value b_68014 = Value(((num(L5_68012) - d_68010) / u_68011));
if (({ Value t157575 = a2_68013; less(t157575, b_68014, 1); })) {
(void)({ const Value t157576 = listed({b_68014, a2_68013}); const Value t157577 = listOf(t157576); a2_68013 = element(t157577, 0.0); b_68014 = element(t157577, 1.0); t157576; });
}
return ((less(b_68014, Value(0.0), 0) || less(a2_68013, W9_68008, 1)) ? null : listed({Value(Jmax(0.0, num(a2_68013))), Value(Jmin(num(W9_68008), num(b_68014)))}));
}
// mixAt 54903
Value w10749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68878 = c[0]; 
Value M7_68879 = get(get(self, NM(807), SITE(98901)), NM(845), SITE(98902)); Value k_68880 = get(({ Value t160107 = get(get(get(self, NM(4), SITE(98903)), NM(104), SITE(98904)), NM(649), SITE(98905)); element(t160107, get(p_68878, NM(623), SITE(98906))); }), NM(845), SITE(98907));
return element(M7_68879, (truthy(({ const Value t160110 = get(p_68878, NM(462), SITE(98911)); truthy(t160110) ? t160110 : Value(equal(get(p_68878, NM(670), SITE(98912)), TX(486))); })) ? TX(486) : (truthy(({ const Value t160109 = ({ const Value t160108 = k_68880; !truthy(t160108) ? t160108 : element(M7_68879, k_68880); }); !truthy(t160109) ? t160109 : Value(!equal(get(p_68878, NM(670), SITE(98910)), TX(593))); })) ? k_68880 : (truthy(element(M7_68879, get(p_68878, NM(670), SITE(98909)))) ? get(p_68878, NM(670), SITE(98908)) : TX(41)))));
}
// comes 55126
Value w10773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69006 = c[0]; Value secs2_69007 = c[1]; 
Value E2_69008 = add(({ Value t160472 = ({ const Value t160470 = self; ({ const Value t160471[] = {o_69006}; invoke(t160470, NM(3085), SITE(99261), t160471, uint32_t(1)); }); }); add(t160472, Value((num(get(o_69006, NM(85), SITE(99262))) / 2.0))); }), Value(10.0));
return ({ const Value t160473 = get(self, NM(117), SITE(99263)); ({ const Value t160474[] = {Value(function(w10774, "", 1, {o_69006, secs2_69007, E2_69008}, 2))}; invoke(t160473, NM(73), SITE(99264), t160474, uint32_t(1)); }); });
}
// things3 56166
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value more8_69416 = c[0]; 
for (Keys t162054(more8_69416); t162054.next();) { Value k_69417 = t162054.now();
if (!truthy(element(G.LIFE_1828, k_69417))) {
(void)({ Value t162058 = G.LIFE_1828; ({ const Value t162057 = (G.DOM2_1826 ? made(SHAPE(1681), {(truthy(get(element(more8_69416, k_69417), NM(129), SITE(101354))) ? ({ const Value t162055[] = {get(element(more8_69416, k_69417), NM(129), SITE(101353))}; call(G.P4_1825, undefined, t162055, uint32_t(1)); }) : null), (truthy(get(element(more8_69416, k_69417), NM(117), SITE(101356))) ? ({ const Value t162056[] = {get(element(more8_69416, k_69417), NM(117), SITE(101355))}; call(G.P4_1825, undefined, t162056, uint32_t(1)); }) : null)}) : element(more8_69416, k_69417)); put(t162058, k_69417, t162057); t162057; }); });
}
}
return undefined;
}
// function 56767
Value w10863(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69546 = c.fn->held_()[0];  Value X_69567 = c[0]; 
return Value(((-({ double t162359 = G.OURS_289; (t162359 - num(({ const Value t162356[] = {({ const Value t162357 = w_69546; ({ const Value t162358[] = {X_69567}; invoke(t162357, NM(661), SITE(101575), t162358, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t162356, uint32_t(1)); }))); })) + 0.25));
}
// function 56767
Value w10865(const Call& c) { (void)c;     Value v_69568 = c[0]; 
return Value((1.0 - ((1.0 - num(v_69568)) * 0.8)));
}
// shore6 56859
Value f10891(double k_69694, double X_69695, double l_69696, double d_69697, double side8_69698, Value h4_69699, Value more8_69700, Value near14_69608, Value far8_69609, Value pit3_69614) { 
double v_69701 = (less(({ const Value t162598[] = {Value(24.0)}; call(h4_69699, undefined, t162598, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69702 = (l_69696 / 2.0); Value o_69703 = ({ const Value t162599 = ((side8_69698 > 0.0) ? near14_69608 : far8_69609); ({ const Value t162600[] = {Value((X_69695 + L5_69702))}; call(t162599, undefined, t162600, uint32_t(1)); }); }); double at19_69704 = (side8_69698 * 0.06);
(void)({ const Value t162601[] = {Value(k_69694), Value((X_69695 + L5_69702)), o_69703, listed({Value(at19_69704), Value(0.0), Value((d_69697 * 0.9)), Value((L5_69702 * 0.52)), Value(at19_69704), Value(((v_69701 * L5_69702) * 0.52)), Value((d_69697 * (0.45 + (0.4 * num(({ const Value t162602[] = {Value(25.0)}; call(h4_69699, undefined, t162602, uint32_t(1)); })))))), Value((L5_69702 * 0.34)), Value(at19_69704), Value((((-v_69701) * L5_69702) * 0.46)), Value((d_69697 * (0.5 + (0.35 * num(({ const Value t162603[] = {Value(26.0)}; call(h4_69699, undefined, t162603, uint32_t(1)); })))))), Value((L5_69702 * 0.3)), Value(at19_69704), Value(((v_69701 * L5_69702) * 0.8)), Value((d_69697 * 0.4)), Value((L5_69702 * 0.17))}), ({ Obj* t162604 = object(2); t162604->put(NM(452), Value(1.0)); copyInto(t162604, more8_69700); Value{t162604}; })}; call(pit3_69614, undefined, t162601, uint32_t(5)); });
return undefined;
}
// cheer 57297
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value t_70115 = c[0]; 
return made(SHAPE(1723), {listed({Value(0.14), Value((0.5 + (0.04 * num(({ const Value t163323[] = {Value((num(t_70115) * 12.0))}; call(G.sin3_1887, undefined, t163323, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(0.5)}), Value((0.1 * num(({ const Value t163324[] = {({ const Value t163325[] = {Value((num(t_70115) * 7.0))}; call(G.sin3_1887, undefined, t163325, uint32_t(1)); })}; call(G.abs2_1889, undefined, t163324, uint32_t(1)); }))))});
}
// golf 57341
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value t_70147 = c[0]; 
double u_70148 = Jmod(num(t_70147), 5.0); double a2_70149 = ({ Value t163367 = ({ const Value t163365[] = {Value(u_70148), Value(0.8), Value(1.8)}; call(G.ease3_1897, undefined, t163365, uint32_t(3)); }); (num(t163367) * (1.0 - num(({ const Value t163366[] = {Value(u_70148), Value(2.1), Value(2.3)}; call(G.ease3_1897, undefined, t163366, uint32_t(3)); })))); }); double b_70150 = ({ Value t163370 = ({ const Value t163368[] = {Value(u_70148), Value(2.1), Value(2.5)}; call(G.ease3_1897, undefined, t163368, uint32_t(3)); }); (num(t163370) * (1.0 - num(({ const Value t163369[] = {Value(u_70148), Value(3.6), Value(4.4)}; call(G.ease3_1897, undefined, t163369, uint32_t(3)); })))); });
return made(SHAPE(1710), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_70149)) + (0.25 * b_70150))), Value((((-0.4) + (0.55 * a2_70149)) + (0.6 * b_70150)))}), listed({Value(((0.28 - (0.5 * a2_70149)) + (0.25 * b_70150))), Value((((-0.38) + (0.5 * a2_70149)) + (0.58 * b_70150)))}), Value((0.25 - (0.4 * b_70150)))});
}
// macaqueWalk 60993
Value w11123(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61610
Value w11170(const Call& c) { (void)c;   const double mid6_70550 = num(c.fn->held_()[0]);  Value t_70572 = c[0]; 
return ({ Obj* t164134 = object(2); copyInto(t164134, t_70572); t164134->put(NM(488), ({ Obj* t164135 = object(3); copyInto(t164135, get(t_70572, NM(488), SITE(102278))); t164135->put(NM(7), Value(((2.0 * mid6_70550) - num(get(get(t_70572, NM(488), SITE(102279)), NM(7), SITE(102280)))))); t164135->put(NM(103), Value((-num(get(get(t_70572, NM(488), SITE(102281)), NM(103), SITE(102282)))))); Value{t164135}; })); Value{t164134}; });
}
// function 64005
static Sleeper g11357(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71352 = c.fn->held_()[0]; Value S44_71353 = c[0]; 
Value a2_71354 = ({ const Value t166851 = S44_71353; ({ const Value t166852[] = {({ Obj* t166853 = object(2); copyInto(t166853, ({ const Value t166854 = S44_71353; ({ const Value t166855[] = {({ const Value t166856 = get(o_71352, NM(425), SITE(104331)); truthy(t166856) ? t166856 : TX(1122); })}; invoke(t166854, NM(425), SITE(104332), t166855, uint32_t(1)); }); })); copyInto(t166853, get(o_71352, NM(256), SITE(104333))); Value{t166853}; }), TX(13)}; invoke(t166851, NM(1138), SITE(104334), t166852, uint32_t(2)); }); });
(void)({ const Value t166857 = get(o_71352, NM(84), SITE(104335)); set(a2_71354, NM(84), t166857, SITE(104336)); t166857; });
bool st6_71355 = !equal(get(o_71352, NM(818), SITE(104337)), Value(false));
(void)(co_await Each{({ const Value t166858 = a2_71354; ({ const Value t166859[] = {get(S44_71353, NM(7), SITE(104338)), get(S44_71353, NM(522), SITE(104339))}; invoke(t166858, NM(1136), SITE(104340), t166859, uint32_t(2)); }); })});
Value t_71356 = ({ const bool t166862 = st6_71355; !t166862 ? Value(t166862) : ({ const Value t166860 = S44_71353; ({ const Value t166861[] = {TX(1500), get(S44_71353, NM(7), SITE(104341)), add(get(S44_71353, NM(522), SITE(104342)), Value(0.05))}; invoke(t166860, NM(411), SITE(104343), t166861, uint32_t(3)); }); }); }); Value h4_71357 = ({ const Value t166863 = S44_71353; ({ const Value t166864[] = {({ const Value t166865 = get(o_71352, NM(488), SITE(104344)); truthy(t166865) ? t166865 : TX(88); }), add(get(S44_71353, NM(7), SITE(104345)), Value(0.8)), Value((num(get(S44_71353, NM(522), SITE(104346))) - 0.08)), made(SHAPE(1768), {Value(0.0)})}; invoke(t166863, NM(411), SITE(104347), t166864, uint32_t(4)); }); });
(void)({ const double t166866 = 1.0; set(a2_71354, NM(370), Value(t166866), SITE(104348)); t166866; });
(void)({ const Value t166868 = ({ const Value t166867 = get(o_71352, NM(361), SITE(104349)); set(a2_71354, NM(361), t166867, SITE(104350)); t166867; }); set(a2_71354, NM(698), t166868, SITE(104351)); t166868; });
Value off3_71358 = ({ const Value t166869 = S44_71353; ({ const Value t166870[] = {get(o_71352, NM(1122), SITE(104352)), a2_71354, ({ const Value t166871 = get(o_71352, NM(1123), SITE(104353)); truthy(t166871) ? t166871 : Value((-12.0)); })}; invoke(t166869, NM(1153), SITE(104354), t166870, uint32_t(3)); }); }); Value more8_71359 = Value(array()); Value T6_71360 = ({ const Value t166872 = S44_71353; ({ const Value t166873[] = {({ const Value t166874 = get(o_71352, NM(123), SITE(104355)); truthy(t166874) ? t166874 : Value(45.0); }), ({ const Value t166875 = get(o_71352, NM(428), SITE(104356)); truthy(t166875) ? t166875 : Value(95.0); })}; invoke(t166872, NM(126), SITE(104357), t166873, uint32_t(2)); }); }); Value t0_71361 = get(S44_71353, NM(174), SITE(104358));
double n3_71362 = 0.0;
while (less(Value((num(get(S44_71353, NM(174), SITE(104359))) - num(t0_71361))), T6_71360, 0)) {
{
(void)(co_await Each{({ const Value t166876 = S44_71353; ({ const Value t166877[] = {({ const Value t166878 = S44_71353; ({ const Value t166879[] = {Value(3.0), Value(9.0)}; invoke(t166878, NM(126), SITE(104360), t166879, uint32_t(2)); }); })}; invoke(t166876, NM(1079), SITE(104361), t166877, uint32_t(1)); }); })});
if (truthy(({ const bool t166884 = less(lengthOf(({ const Value t166880 = more8_71359; ({ const Value t166881[] = {Value(function(w11358, "", 1, {}, 2))}; invoke(t166880, NM(70), SITE(104362), t166881, uint32_t(1)); }); }), SITE(104363)), Value(3.0), 0); !t166884 ? Value(t166884) : ({ const Value t166882 = S44_71353; ({ const Value t166883[] = {Value(0.75)}; invoke(t166882, NM(124), SITE(104364), t166883, uint32_t(1)); }); }); }))) {
{
double i_71364 = (n3_71362 = (n3_71362 + 1.0));
(void)({ const Value t166885 = more8_71359; ({ const Value t166886[] = {({ const Value t166887 = S44_71353; ({ const Value t166888[] = {({ const Value t166889 = Value(function(w11359, "", 0, {S44_71353, Value(i_71364), o_71352, h4_71357}, 0)); call(t166889, undefined, nullptr, uint32_t(0)); })}; invoke(t166887, NM(453), SITE(104365), t166888, uint32_t(1)); }); })}; invoke(t166885, NM(2), SITE(104366), t166886, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_71358, undefined, nullptr, uint32_t(0));
(void)({ const double t166890 = 0.0; set(a2_71354, NM(698), Value(t166890), SITE(104367)); t166890; });
(void)({ const Value t166891 = TX(509); set(a2_71354, NM(361), t166891, SITE(104368)); t166891; });
if (truthy(({ const Value t166892 = more8_71359; ({ const Value t166893[] = {Value(function(w11360, "", 1, {}, 2))}; invoke(t166892, NM(73), SITE(104369), t166893, uint32_t(1)); }); }))) {
(void)({ const Value t166894 = S44_71353; ({ const Value t166895[] = {TX(1422), Value((-16.0)), a2_71354}; invoke(t166894, NM(1122), SITE(104370), t166895, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166896 = a2_71354; ({ const Value t166897[] = {TX(1367), Value(2.4)}; invoke(t166896, NM(1140), SITE(104371), t166897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166898 = S44_71353; ({ const Value t166899[] = {Value(function(w11361, "", 0, {more8_71359}, 2)), Value(45.0)}; invoke(t166898, NM(1151), SITE(104372), t166899, uint32_t(2)); }); })});
(void)({ const bool t166900 = true; set(h4_71357, NM(1144), Value(t166900), SITE(104373)); t166900; });
if (truthy(t_71356)) {
(void)({ const bool t166901 = true; set(t_71356, NM(1144), Value(t166901), SITE(104374)); t166901; });
}
(void)(co_await Each{({ const Value t166902 = a2_71354; ({ const Value t166903[] = {TX(1237), Value(1.4)}; invoke(t166902, NM(1140), SITE(104375), t166903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166904 = a2_71354; invoke(t166904, NM(143), SITE(104376), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11357(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11357(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68184
static Sleeper g11417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71509 = c[0]; 
(void)({ const Value t167548 = S44_71509; ({ const Value t167549[] = {TX(2020), get(S44_71509, NM(7), SITE(104843)), add(get(S44_71509, NM(522), SITE(104844)), Value(0.1))}; invoke(t167548, NM(411), SITE(104845), t167549, uint32_t(3)); }); });
Value side8_71510 = ({ const Value t167550 = S44_71509; ({ const Value t167551[] = {TX(13), TX(9)}; invoke(t167550, NM(1137), SITE(104846), t167551, uint32_t(2)); }); }); Value a2_71511 = ({ const Value t167552 = S44_71509; ({ const Value t167553[] = {({ const Value t167554 = S44_71509; ({ const Value t167555[] = {TX(53), TX(1122)}; invoke(t167554, NM(1137), SITE(104847), t167555, uint32_t(2)); }); }), side8_71510}; invoke(t167552, NM(1138), SITE(104848), t167553, uint32_t(2)); }); }); Value b_71512 = ({ const Value t167556 = S44_71509; ({ const Value t167557[] = {({ const Value t167558 = S44_71509; ({ const Value t167559[] = {TX(1121), TX(1345)}; invoke(t167558, NM(1137), SITE(104849), t167559, uint32_t(2)); }); }), side8_71510}; invoke(t167556, NM(1138), SITE(104850), t167557, uint32_t(2)); }); });
(void)({ const Value t167560 = b_71512; const Value t167562 = get(t167560, NM(7), SITE(104851)); const double t167563 = (num(t167562) - (num(get(b_71512, NM(370), SITE(104852))) * 0.9)); set(t167560, NM(7), Value(t167563), SITE(104853)); t167563; });
(void)(co_await Each{({ const Value t167564 = S44_71509; ({ const Value t167565[] = {({ const Value t167566 = a2_71511; ({ const Value t167567[] = {Value((num(get(S44_71509, NM(7), SITE(104854))) - 0.45)), get(S44_71509, NM(522), SITE(104855))}; invoke(t167566, NM(1136), SITE(104856), t167567, uint32_t(2)); }); }), ({ const Value t167568 = b_71512; ({ const Value t167569[] = {add(get(S44_71509, NM(7), SITE(104857)), Value(0.35)), get(S44_71509, NM(522), SITE(104858))}; invoke(t167568, NM(1136), SITE(104859), t167569, uint32_t(2)); }); })}; invoke(t167564, NM(292), SITE(104860), t167565, uint32_t(2)); }); })});
(void)({ const double t167571 = ({ const double t167570 = 1.0; set(b_71512, NM(370), Value(t167570), SITE(104861)); t167570; }); set(a2_71511, NM(370), Value(t167571), SITE(104862)); t167571; });
(void)({ const Value t167573 = ({ const Value t167572 = TX(1323); set(b_71512, NM(698), t167572, SITE(104863)); t167572; }); set(a2_71511, NM(698), t167573, SITE(104864)); t167573; });
{ double i_71513 = 0.0;
for (; (i_71513 < 4.0); (i_71513 = (i_71513 + 1.0))) {
{
(void)(co_await Each{({ const Value t167575 = S44_71509; ({ const Value t167576[] = {({ const Value t167577 = a2_71511; ({ const Value t167578[] = {({ const Value t167579 = S44_71509; ({ const Value t167580[] = {TX(1467), TX(1323), TX(1622), TX(1466)}; invoke(t167579, NM(1137), SITE(104865), t167580, uint32_t(4)); }); }), ({ const Value t167581 = S44_71509; ({ const Value t167582[] = {Value(5.0), Value(9.0)}; invoke(t167581, NM(126), SITE(104866), t167582, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t167583 = S44_71509; ({ const Value t167584[] = {TX(1126), TX(1077)}; invoke(t167583, NM(1137), SITE(104867), t167584, uint32_t(2)); }); })})}; invoke(t167577, NM(1140), SITE(104868), t167578, uint32_t(3)); }); }), ({ const Value t167585 = b_71512; ({ const Value t167586[] = {({ const Value t167587 = S44_71509; ({ const Value t167588[] = {TX(1467), TX(1323), TX(1622)}; invoke(t167587, NM(1137), SITE(104869), t167588, uint32_t(3)); }); }), ({ const Value t167589 = S44_71509; ({ const Value t167590[] = {Value(5.0), Value(9.0)}; invoke(t167589, NM(126), SITE(104870), t167590, uint32_t(2)); }); })}; invoke(t167585, NM(1140), SITE(104871), t167586, uint32_t(2)); }); })}; invoke(t167575, NM(292), SITE(104872), t167576, uint32_t(2)); }); })});
if (truthy(({ const Value t167591 = S44_71509; ({ const Value t167592[] = {Value(0.3)}; invoke(t167591, NM(124), SITE(104873), t167592, uint32_t(1)); }); }))) {
(void)({ const Value t167593 = S44_71509; ({ const Value t167594[] = {TX(1491), Value((-24.0)), b_71512}; invoke(t167593, NM(1122), SITE(104874), t167594, uint32_t(3)); }); });
}
}
} }
(void)({ const double t167596 = ({ const double t167595 = 0.0; set(b_71512, NM(698), Value(t167595), SITE(104875)); t167595; }); set(a2_71511, NM(698), Value(t167596), SITE(104876)); t167596; });
(void)(co_await Each{({ const Value t167597 = S44_71509; ({ const Value t167598[] = {({ const Value t167599 = a2_71511; invoke(t167599, NM(143), SITE(104877), nullptr, uint32_t(0)); }), ({ const Value t167600 = b_71512; invoke(t167600, NM(143), SITE(104878), nullptr, uint32_t(0)); })}; invoke(t167597, NM(292), SITE(104879), t167598, uint32_t(2)); }); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68946
static Sleeper g11485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71712 = c.fn->held_()[0]; const Value S44_71711 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t169133 = c2_71712; ({ const Value t169134[] = {add(element(get(S44_71711, NM(545), SITE(105966)), 1.0), Value(1.0)), get(G.Z_2173, NM(568), SITE(105967)), made(SHAPE(271), {Value(1.4)})}; invoke(t169133, NM(1136), SITE(105968), t169134, uint32_t(3)); }); })});
(void)({ const bool t169135 = true; set(c2_71712, NM(1144), Value(t169135), SITE(105969)); t169135; });
co_return undefined;
}
Value w11485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70631
Value w11630(const Call& c) { (void)c;   const Value E2_72164 = c.fn->held_()[0]; const double near14_72165 = num(c.fn->held_()[1]);  Value q2_72177 = c[0]; 
return (truthy(E2_72164) ? ({ Value t170788 = get(E2_72164, NM(103), SITE(107450)); add(t170788, Value(((num(q2_72177) - num(get(E2_72164, NM(103), SITE(107451)))) * near14_72165))); }) : q2_72177);
}
// lane 70676
Value w11638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72213 = c[0]; 
Value M7_72214 = get(self, NM(2682), SITE(107511));
return (({ Value t170841 = ({ const Value t170840[] = {Value((num(x_72213) - num(get(M7_72214, NM(7), SITE(107515)))))}; call(G.abs8_2212, undefined, t170840, uint32_t(1)); }); less(t170841, Value((num(get(M7_72214, NM(85), SITE(107516))) / 2.0)), 0); }) ? get(M7_72214, NM(522), SITE(107512)) : Value((30.0 - ({ double t170839 = ({ double t170836 = (30.0 - num(get(M7_72214, NM(522), SITE(107513)))); (t170836 * num(({ const Value t170835[] = {x_72213, Value(14.1)}; call(G.lat_2030, undefined, t170835, uint32_t(2)); }))); }); (t170839 / num(({ const Value t170837[] = {Value(1.0), ({ const Value t170838[] = {get(M7_72214, NM(7), SITE(107514)), Value(14.1)}; call(G.lat_2030, undefined, t170838, uint32_t(2)); })}; call(G.max9_2211, undefined, t170837, uint32_t(2)); }))); }))));
}
// plane 72883
Value w11812(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7606;
}
// bank3 73201
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     Value l_73279 = c[0]; Value r4_73280 = c[1]; Value x02_73281 = c[2]; Value x12_73282 = c[3]; Value foot8_73283 = c[4]; Value tall2_73284 = c[5]; Value n3_73285 = c[6]; 
{ double i_73286 = 0.0;
for (; less(Value(i_73286), n3_73285, 0); (i_73286 = (i_73286 + 1.0))) {
{
double u_73287 = (num(({ double t172967 = i_73286; add(Value(t172967), ({ const Value t172966[] = {Value(0.1), Value(0.9)}; call(r4_73280, undefined, t172966, uint32_t(2)); })); })) / num(n3_73285)); double e_73288 = Jpow(std::sin((M_PI * num(({ const Value t172968[] = {Value(u_73287)}; call(G.clamp4_264, undefined, t172968, uint32_t(1)); })))), 0.55); double R6_73289 = ((num(tall2_73284) * (0.25 + (0.75 * Jpow(num(call(r4_73280, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_73288)));
(void)({ const Value t172969 = l_73279; ({ const Value t172970[] = {listed({({ const Value t172971[] = {x02_73281, x12_73282, Value(u_73287)}; call(G.mix3_265, undefined, t172971, uint32_t(3)); }), add(foot8_73283, Value((R6_73289 * num(({ const Value t172972[] = {Value(0.15), Value(0.55)}; call(r4_73280, undefined, t172972, uint32_t(2)); }))))), ({ const Value t172973[] = {Value((-0.05)), Value(0.12)}; call(r4_73280, undefined, t172973, uint32_t(2)); }), Value(R6_73289)})}; invoke(t172969, NM(2), SITE(109000), t172970, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 73643
Value w11942(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73823 = c.fn->held_()[0]; const Value s1_73824 = c.fn->held_()[1]; const Value ph_73822 = c.fn->held_()[2];  Value U2_73825 = c[0]; Value Z7_73826 = c[1]; Value lod_73827 = c[2]; 
Value m3_73828 = ({ const Value t173718[] = {add(Value((num(U2_73825) * 0.035)), s0_73823), ({ Value t173719 = add(Value((num(Z7_73826) * 0.06)), s1_73824); add(t173719, Value((num(ph_73822) * 0.006))); })}; call(G.fb_2286, undefined, t173718, uint32_t(2)); }); Value n3_73829 = ({ const Value t173720[] = {add(Value((num(U2_73825) * 0.16)), s1_73824), Value(({ double t173721 = (num(Z7_73826) * 0.3); (t173721 + (0.2 * num(m3_73828))); }))}; call(G.fb_2286, undefined, t173720, uint32_t(2)); }); Value f3_73830 = ({ const Value t173722[] = {Value(({ double t173723 = (num(U2_73825) * 0.1); (t173723 + (0.3 * num(m3_73828))); })), add(Value((num(Z7_73826) * 1.5)), s0_73823)}; call(G.fb_2286, undefined, t173722, uint32_t(2)); }); Value band7_73831 = ({ const Value t173724[] = {({ const Value t173725[] = {add(Value((num(U2_73825) * 0.045)), s1_73824), add(Value(({ double t173726 = (num(Z7_73826) * 0.1); (t173726 + (0.25 * num(m3_73828))); })), s0_73823)}; call(G.fb_2286, undefined, t173725, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t173724, uint32_t(3)); }); double y_73832 = ({ double t173728 = ({ double t173727 = (num(Z7_73826) * 1.0); (t173727 + (2.2 * num(m3_73828))); }); (t173728 + (0.22 * num(U2_73825))); }); double w_73833 = (0.5 + (0.5 * std::sin(((y_73832 * 13.0) + (3.5 * num(n3_73829)))))); double w2_73834 = (0.5 + (0.5 * std::sin(({ double t173730 = (({ double t173729 = (num(Z7_73826) * 0.8); (t173729 - (num(U2_73825) * 0.8)); }) * 15.0); (t173730 + (9.0 * num(m3_73828))); })))); Value side8_73835 = ({ const Value t173731[] = {({ const Value t173732[] = {Value(((num(U2_73825) * 0.08) - num(s0_73823))), Value((num(Z7_73826) * 0.08))}; call(G.fb_2286, undefined, t173732, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t173731, uint32_t(3)); });
(void)(G.A_2288 = ({ const Value t173733[] = {Value(({ double t173739 = ((({ double t173737 = ({ double t173736 = ({ double t173735 = (0.16 + ({ double t173734 = ((0.42 * Jpow(w_73833, 1.6)) * num(lod_73827)); (t173734 * (1.0 - (0.6 * num(side8_73835)))); })); (t173735 + (((0.3 * Jpow(w2_73834, 2.0)) * num(lod_73827)) * num(side8_73835))); }); (t173736 + (0.55 * num(f3_73830))); }); (t173737 + (0.3 * num(n3_73829))); }) * num(band7_73831)) * 1.35); (t173739 * num(({ const Value t173738[] = {Z7_73826, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173738, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t173733, uint32_t(1)); }));
(void)(G.H3_2289 = Value(0.0));
(void)(G.O_2290 = Value((0.45 * (1.0 - num(G.A_2288)))));
return undefined;
}
// pass 74296
Value w11967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73920 = c[0]; 
Value stay_73921 = get(get(K2_73920, NM(268), SITE(109214)), NM(1132), SITE(109215)); Value at19_73922 = (truthy(stay_73921) ? get(stay_73921, NM(219), SITE(109216)) : get(K2_73920, NM(507), SITE(109217))); Value l_73923 = get(self, NM(1294), SITE(109218)); Value t_73924 = get(get(K2_73920, NM(268), SITE(109219)), NM(174), SITE(109220));
({ const Value t173951 = self; const Value t173953 = get(t173951, NM(610), SITE(109221)); const double t173954 = (num(t173953) + 1.0); set(t173951, NM(610), Value(t173954), SITE(109222)); t173954; });
bool leap3_73925 = (!truthy(l_73923) || !!truthy(({ const Value t173955 = stay_73921; !truthy(t173955) ? t173955 : get(stay_73921, NM(460), SITE(109223)); })));
if (truthy(l_73923)) {
{
double gap3_73926 = (num(at19_73922) - num(get(l_73923, NM(81), SITE(109224)))); double way4_73927 = std::fabs(({ Value t173956 = get(K2_73920, NM(103), SITE(109225)); (num(t173956) - num(get(l_73923, NM(103), SITE(109226)))); })); double d_73928 = (num(t_73924) - num(get(l_73923, NM(174), SITE(109227)))); double h4_73929 = std::fabs((d_73928 - (24.0 * Jround((d_73928 / 24.0))))); double long4_73930 = Jmax(0.0, gap3_73926);
(void)({ const Value t173958 = ({ const Value t173957[] = {Value(gap3_73926), Value(0.0), Value((truthy(stay_73921) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t173957, uint32_t(3)); }); set(self, NM(1315), t173958, SITE(109228)); t173958; });
if (((((gap3_73926 < (-1.0)) || (way4_73927 > (300.0 + (130.0 * long4_73930)))) || (h4_73929 > (0.06 + (0.1 * long4_73930)))) || ((!truthy(stay_73921) && (gap3_73926 > 2.0)) && (way4_73927 > 60.0)))) {
(void)(leap3_73925 = true);
}
}
} else {
(void)({ const double t173959 = 0.0; set(self, NM(1315), Value(t173959), SITE(109229)); t173959; });
}
if (leap3_73925) {
(void)({ const Value t173960 = (truthy(stay_73921) ? at19_73922 : add(at19_73922, Value(0.15))); set(self, NM(1538), t173960, SITE(109230)); t173960; });
}
(void)({ const bool t173961 = less(at19_73922, get(self, NM(1538), SITE(109231)), 2); set(self, NM(460), Value(t173961), SITE(109232)); t173961; });
(void)({ const bool t173964 = ((!truthy(l_73923) || (std::fabs(({ Value t173962 = get(K2_73920, NM(4), SITE(109233)); (num(t173962) - num(get(l_73923, NM(4), SITE(109234)))); })) > 1.0)) || (std::fabs((({ Value t173963 = get(K2_73920, NM(116), SITE(109235)); (num(t173963) / num(get(l_73923, NM(116), SITE(109236)))); }) - 1.0)) > 0.2)); set(self, NM(3043), Value(t173964), SITE(109237)); t173964; });
(void)({ const Value t173965 = made(SHAPE(1842), {at19_73922, get(K2_73920, NM(103), SITE(109238)), t_73924, get(K2_73920, NM(4), SITE(109239)), get(K2_73920, NM(116), SITE(109240))}); set(self, NM(1294), t173965, SITE(109241)); t173965; });
if (truthy(({ const Value t173968 = ({ const bool t173966 = !truthy(stay_73921); !t173966 ? Value(t173966) : l_73923; }); !truthy(t173968) ? t173968 : ({ const bool t173967 = leap3_73925; t173967 ? Value(t173967) : get(self, NM(3043), SITE(109242)); }); }))) {
{
(void)({ const Value t173969 = add(get(self, NM(126), SITE(109243)), Value(24.0)); set(self, NM(1322), t173969, SITE(109244)); t173969; });
(void)({ const Value t173970 = add(get(self, NM(126), SITE(109245)), Value(150.0)); set(self, NM(1091), t173970, SITE(109246)); t173970; });
}
}
if (truthy(({ const Value t173972 = ({ const bool t173971 = leap3_73925; !t173971 ? Value(t173971) : l_73923; }); !truthy(t173972) ? t173972 : Value(!truthy(stay_73921)); }))) {
{
(void)({ const Value t173973 = null; set(self, NM(3176), t173973, SITE(109247)); t173973; });
for (Walk t173974(({ const Value t173975 = get(self, NM(637), SITE(109248)); invoke(t173975, NM(1419), SITE(109249), nullptr, uint32_t(0)); })); t173974.next();) { Value q2_73931 = t173974.now();
if (truthy(get(q2_73931, NM(918), SITE(109250)))) {
{
(void)({ const bool t173976 = true; set(q2_73931, NM(1398), Value(t173976), SITE(109251)); t173976; });
if (truthy(get(q2_73931, NM(1325), SITE(109252)))) {
{
(void)({ const Value t173977 = self; ({ const Value t173978[] = {get(q2_73931, NM(1325), SITE(109253))}; invoke(t173977, NM(710), SITE(109254), t173978, uint32_t(1)); }); });
(void)({ const Value t173979 = null; set(q2_73931, NM(1325), t173979, SITE(109255)); t173979; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(610), SITE(109256))), 60.0) == 0.0)) {
{
for (Walk t173980(get(self, NM(1317), SITE(109257))); t173980.next();) { const Value t173981 = listOf(t173980.now()); Value id_73932 = element(t173981, 0.0); Value q2_73933 = element(t173981, 1.0);
if (({ Value t173982 = get(q2_73933, NM(126), SITE(109258)); less(t173982, Value((num(get(self, NM(610), SITE(109259))) - 2.0)), 0); })) {
(void)({ const Value t173983 = get(self, NM(1317), SITE(109260)); ({ const Value t173984[] = {id_73932}; invoke(t173983, NM(115), SITE(109261), t173984, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// broken 76027
Value w12066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74425 = c[0]; Value col_74426 = c[1]; Value y_74427 = c[2]; 
(void)({ const Value t175728 = c2_74425; invoke(t175728, NM(119), SITE(110976), nullptr, uint32_t(0)); });
(void)({ const Value t175729 = c2_74425; ({ const Value t175730[] = {Value(0.0), y_74427}; invoke(t175729, NM(326), SITE(110977), t175730, uint32_t(2)); }); });
(void)({ const Value t175731 = c2_74425; ({ const Value t175732[] = {Value(0.0), Value((num(y_74427) - 0.8))}; invoke(t175731, NM(276), SITE(110978), t175732, uint32_t(2)); }); });
(void)({ const Value t175733 = c2_74425; ({ const Value t175734[] = {Value(0.0), Value((num(y_74427) - 0.9)), Value(0.08), Value((num(y_74427) - 0.9))}; invoke(t175733, NM(327), SITE(110979), t175734, uint32_t(4)); }); });
(void)({ const Value t175735 = c2_74425; invoke(t175735, NM(291), SITE(110980), nullptr, uint32_t(0)); });
(void)({ const Value t175736 = c2_74425; invoke(t175736, NM(119), SITE(110981), nullptr, uint32_t(0)); });
(void)({ const Value t175737 = c2_74425; ({ const Value t175738[] = {Value(0.0), y_74427}; invoke(t175737, NM(326), SITE(110982), t175738, uint32_t(2)); }); });
(void)({ const Value t175739 = c2_74425; ({ const Value t175740[] = {Value((-0.3)), add(y_74427, Value(0.05)), Value((-0.52)), add(y_74427, Value(0.42))}; invoke(t175739, NM(327), SITE(110983), t175740, uint32_t(4)); }); });
(void)({ const Value t175741 = c2_74425; ({ const Value t175742[] = {Value((-0.34)), add(y_74427, Value(0.3))}; invoke(t175741, NM(276), SITE(110984), t175742, uint32_t(2)); }); });
(void)({ const Value t175743 = c2_74425; ({ const Value t175744[] = {Value((-0.2)), add(y_74427, Value(0.5))}; invoke(t175743, NM(276), SITE(110985), t175744, uint32_t(2)); }); });
(void)({ const Value t175745 = c2_74425; ({ const Value t175746[] = {Value(0.0), add(y_74427, Value(0.28))}; invoke(t175745, NM(276), SITE(110986), t175746, uint32_t(2)); }); });
(void)({ const Value t175747 = c2_74425; ({ const Value t175748[] = {Value(0.2), add(y_74427, Value(0.5))}; invoke(t175747, NM(276), SITE(110987), t175748, uint32_t(2)); }); });
(void)({ const Value t175749 = c2_74425; ({ const Value t175750[] = {Value(0.34), add(y_74427, Value(0.3))}; invoke(t175749, NM(276), SITE(110988), t175750, uint32_t(2)); }); });
(void)({ const Value t175751 = c2_74425; ({ const Value t175752[] = {Value(0.52), add(y_74427, Value(0.42))}; invoke(t175751, NM(276), SITE(110989), t175752, uint32_t(2)); }); });
(void)({ const Value t175753 = c2_74425; ({ const Value t175754[] = {Value(0.3), add(y_74427, Value(0.05)), Value(0.0), y_74427}; invoke(t175753, NM(327), SITE(110990), t175754, uint32_t(4)); }); });
(void)({ const Value t175755 = c2_74425; invoke(t175755, NM(277), SITE(110991), nullptr, uint32_t(0)); });
(void)({ const Value t175756 = col_74426; set(c2_74425, NM(27), t175756, SITE(110992)); t175756; });
(void)({ const Value t175757 = c2_74425; invoke(t175757, NM(204), SITE(110993), nullptr, uint32_t(0)); });
(void)({ const Value t175758 = c2_74425; invoke(t175758, NM(291), SITE(110994), nullptr, uint32_t(0)); });
return undefined;
}
// function 76729
Value w12118(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74687 = c.fn->held_()[0]; const Value z_74694 = c.fn->held_()[1]; const Value here3_74689 = c.fn->held_()[2]; const double X_74693 = num(c.fn->held_()[3]); const Value S44_74691 = c.fn->held_()[4]; Box* i_74692 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74695 = ({ Value t176776 = get(K2_74687, NM(116), SITE(111761)); (num(t176776) / num(add(z_74694, get(K2_74687, NM(517), SITE(111762))))); }); const Value t176777 = K2_74687; needObject(t176777); Value c2_74696 = get(t176777, NM(186), SITE(111763));
(void)({ const Value t176778 = c2_74696; invoke(t176778, NM(35), SITE(111764), nullptr, uint32_t(0)); });
(void)({ const Value t176780 = ({ const Value t176779[] = {get(here3_74689, NM(2953), SITE(111765)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176779, uint32_t(3)); }); set(c2_74696, NM(30), t176780, SITE(111766)); t176780; });
(void)({ const Value t176781 = c2_74696; ({ const Value t176782[] = {({ const Value t176783 = K2_74687; ({ const Value t176784[] = {Value(X_74693), z_74694}; invoke(t176783, NM(523), SITE(111767), t176784, uint32_t(2)); }); }), ({ const Value t176785 = K2_74687; ({ const Value t176786[] = {({ const Value t176787 = get(self, NM(4), SITE(111768)); ({ const Value t176788[] = {Value(X_74693)}; invoke(t176787, NM(42), SITE(111769), t176788, uint32_t(1)); }); }), z_74694}; invoke(t176785, NM(524), SITE(111770), t176786, uint32_t(2)); }); })}; invoke(t176781, NM(187), SITE(111771), t176782, uint32_t(2)); }); });
(void)({ const Value t176789 = c2_74696; ({ const Value t176790[] = {Value(m3_74695), Value((-m3_74695))}; invoke(t176789, NM(188), SITE(111772), t176790, uint32_t(2)); }); });
(void)({ const double t176791 = (0.9 / m3_74695); set(c2_74696, NM(290), Value(t176791), SITE(111773)); t176791; });
(void)({ const Value t176793 = ({ const Value t176792 = TX(225); set(c2_74696, NM(325), t176792, SITE(111774)); t176792; }); set(c2_74696, NM(303), t176793, SITE(111775)); t176793; });
(void)({ const Value t176794 = get(K2_74687, NM(190), SITE(111776)); set(c2_74696, NM(289), t176794, SITE(111777)); t176794; });
(void)({ const Value t176795 = self; ({ const Value t176796[] = {c2_74696, Value(function(w12119, "", 2, {K2_74687, z_74694, self}, 2)), ({ const Value t176797[] = {S44_74691, Value(1342.0), i_74692->v}; call(G.hash_268, undefined, t176797, uint32_t(3)); }), Value(1.0)}; invoke(t176795, NM(2440), SITE(111778), t176796, uint32_t(4)); }); });
(void)({ const Value t176798 = c2_74696; invoke(t176798, NM(40), SITE(111779), nullptr, uint32_t(0)); });
return undefined;
}
// wrap2 77565
double f12186(double v_75378, double from5_75379, double n3_75380) { 
return (from5_75379 + Jmod((Jmod((v_75378 - from5_75379), n3_75380) + n3_75380), n3_75380));
}
// dot4 77702
Value f12193(Value x_75561, Value y_75562, double r4_75563, Value c2_75523) { Globals& G = *now_; 
(void)({ const Value t178405 = c2_75523; ({ const Value t178406[] = {add(x_75561, Value(r4_75563)), y_75562}; invoke(t178405, NM(326), SITE(113155), t178406, uint32_t(2)); }); });
(void)({ const Value t178407 = c2_75523; ({ const Value t178408[] = {x_75561, y_75562, Value(r4_75563), Value(0.0), Value(G.TAU28_2411)}; invoke(t178407, NM(275), SITE(113156), t178408, uint32_t(5)); }); });
return undefined;
}
// wheel4 78036
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value p_75809 = c[0]; Value i_75810 = c[1]; Value n3_75811 = c[2]; Value t178718 = c[3]; if (t178718.undef()) t178718 = Value(0.0); Value roll6_75812 = t178718; Value t178719 = c[4]; if (t178719.undef()) t178719 = Value(0.0); Value coat3_75813 = t178719; 
Value w_75814 = element(get(element(G.ART2_708, i_75810), NM(236), SITE(113389)), n3_75811);
(void)({ const Value t178720 = p_75809; ({ const Value t178721[] = {i_75810, Value((-num(get(w_75814, NM(7), SITE(113390))))), Value((-num(get(w_75814, NM(61), SITE(113391))))), Value(1.0), made(SHAPE(1872), {coat3_75813, roll6_75812, roll6_75812, n3_75811})}; invoke(t178720, NM(1146), SITE(113392), t178721, uint32_t(5)); }); });
return undefined;
}
// vice 78323
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value p_75902 = c[0]; 
(void)({ const Value t179028 = p_75902; ({ const Value t179029[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5932)}; invoke(t179028, NM(61), SITE(113553), t179029, uint32_t(5)); }); });
(void)({ const Value t179030 = p_75902; ({ const Value t179031[] = {TX(12113), TX(1836)}; invoke(t179030, NM(473), SITE(113554), t179031, uint32_t(2)); }); });
(void)({ const Value t179032 = p_75902; ({ const Value t179033[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1836)}; invoke(t179032, NM(61), SITE(113555), t179033, uint32_t(5)); }); });
(void)({ const Value t179034 = p_75902; ({ const Value t179035[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2428, Value(0.02)}; invoke(t179034, NM(496), SITE(113556), t179035, uint32_t(3)); }); });
(void)({ const Value t179036 = p_75902; ({ const Value t179037[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2428, Value(0.012)}; invoke(t179036, NM(117), SITE(113557), t179037, uint32_t(3)); }); });
(void)({ const Value t179038 = p_75902; ({ const Value t179039[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2428}; invoke(t179038, NM(61), SITE(113558), t179039, uint32_t(5)); }); });
(void)({ const Value t179040 = p_75902; ({ const Value t179041[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2428}; invoke(t179040, NM(61), SITE(113559), t179041, uint32_t(5)); }); });
return undefined;
}
// torquecase 78625
Value w12291(const Call& c) { (void)c;     Value p_76048 = c[0]; Value t179539 = c[1]; if (t179539.undef()) t179539 = Value(object()); Value s2_76049 = t179539; 
(void)({ const Value t179540 = p_76048; ({ const Value t179541[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4219), Value(1.0), Value(0.012)}; invoke(t179540, NM(61), SITE(113836), t179541, uint32_t(7)); }); });
if (truthy(get(s2_76049, NM(137), SITE(113837)))) {
{
(void)({ const Value t179542 = p_76048; ({ const Value t179543[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(828)}; invoke(t179542, NM(61), SITE(113838), t179543, uint32_t(5)); }); });
(void)({ const Value t179544 = p_76048; ({ const Value t179545[] = {Value(0.0), Value(0.055), Value(function(w12292, "", 1, {}, 2)), Value(1.2)}; invoke(t179544, NM(638), SITE(113839), t179545, uint32_t(4)); }); });
}
}
if (!equal(get(s2_76049, NM(638), SITE(113840)), Value(0.0))) {
(void)({ const Value t179546 = p_76048; ({ const Value t179547[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4069), Value(0.022)}; invoke(t179546, NM(117), SITE(113841), t179547, uint32_t(3)); }); });
}
return undefined;
}
// leaf 78699
Value w12313(const Call& c) { (void)c;     Value p_76082 = c[0]; Value h4_76083 = c[1]; 
(void)({ const Value t179630 = p_76082; ({ const Value t179631[] = {glue({TX(1920), Value((num(h4_76083) * 0.1)), TX(67), Value((num(h4_76083) * 0.5)), TX(67), Value(((-num(h4_76083)) * 0.08)), TX(67), h4_76083}), Value(0.0), TX(12239), Value(0.012)}; invoke(t179630, NM(473), SITE(113879), t179631, uint32_t(4)); }); });
for (Walk t179632(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t179632.next();) { const Value t179633 = listOf(t179632.now()); Value y_76084 = element(t179633, 0.0); Value d_76085 = element(t179633, 1.0);
(void)({ const Value t179634 = p_76082; ({ const Value t179635[] = {glue({TX(4368), Value((num(h4_76083) * num(y_76084))), TX(12240), Value(((num(d_76085) * num(h4_76083)) * 0.16)), TX(67), Value((num(h4_76083) * 0.16)), TX(67), Value(((num(d_76085) * num(h4_76083)) * 0.34)), TX(67), Value((num(h4_76083) * 0.04)), TX(12240), Value((((-num(d_76085)) * num(h4_76083)) * 0.14)), TX(67), Value(((-num(h4_76083)) * 0.16)), TX(67), Value((((-num(d_76085)) * num(h4_76083)) * 0.34)), TX(67), Value(((-num(h4_76083)) * 0.04)), TX(4008)}), TX(4661), TX(12241), Value(0.005)}; invoke(t179634, NM(473), SITE(113880), t179635, uint32_t(4)); }); });
}
return undefined;
}
// function 78907
Value w12339(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76163 = c.fn->held_()[0]; const Value t_76164 = c.fn->held_()[1]; const bool late3_76155 = truthy(c.fn->held_()[2]);  Value p3_76165 = c[0]; 
(void)({ const Value t179782 = p3_76165; ({ const Value t179783[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12337(c2_76163, TX(12294), late3_76155), G.INK5_2492, Value(0.008)}; invoke(t179782, NM(124), SITE(113978), t179783, uint32_t(4)); }); });
(void)({ const Value t179784 = p3_76165; ({ const Value t179785[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12337(TX(12295), TX(12296), late3_76155), G.INK5_2492, Value(0.008)}; invoke(t179784, NM(124), SITE(113979), t179785, uint32_t(4)); }); });
if (truthy(t_76164)) {
(void)({ const Value t179786 = p3_76165; ({ const Value t179787[] = {t_76164, Value(0.0), Value(0.1), Value(0.15), TX(12297)}; invoke(t179786, NM(174), SITE(113980), t179787, uint32_t(5)); }); });
}
return undefined;
}
// band4 79973
Value w12425(const Call& c) { (void)c;     Value K2_76618 = c[0]; Value R6_76619 = c[1]; Value za_76620 = c[2]; Value zb_76621 = c[3]; Value a2_76622 = c[4]; Value b_76623 = c[5]; 
const Value t180664 = K2_76618; needObject(t180664); Value c2_76624 = get(t180664, NM(186), SITE(114562)); Value PX_76625 = get(t180664, NM(523), SITE(114563)); Value PY_76626 = get(t180664, NM(524), SITE(114564)); Value world_76627 = get(t180664, NM(515), SITE(114565)); Value XS_76628 = ({ const Value t180665 = K2_76618; ({ const Value t180666[] = {a2_76622, b_76623, get(R6_76619, NM(1422), SITE(114566))}; invoke(t180665, NM(615), SITE(114567), t180666, uint32_t(3)); }); }); double n3_76629 = (num(lengthOf(XS_76628, SITE(114568))) - 1.0);
(void)({ const Value t180667 = c2_76624; invoke(t180667, NM(119), SITE(114569), nullptr, uint32_t(0)); });
{ double k_76633 = 0.0;
for (; (k_76633 <= n3_76629); (k_76633 = (k_76633 + 1.0))) {
{
Value X_76634 = element(XS_76628, k_76633); Value z_76635 = f12426(za_76620, X_76634);
(void)({ const Value t180669 = c2_76624; ({ const Value t180670[] = {({ const Value t180671[] = {X_76634, z_76635}; call(PX_76625, undefined, t180671, uint32_t(2)); }), ({ const Value t180672[] = {({ const Value t180673 = world_76627; ({ const Value t180674[] = {X_76634}; invoke(t180673, NM(42), SITE(114570), t180674, uint32_t(1)); }); }), z_76635}; call(PY_76626, undefined, t180672, uint32_t(2)); })}; invoke(t180669, NM(276), SITE(114571), t180670, uint32_t(2)); }); });
}
} }
{ double k_76636 = n3_76629;
for (; (k_76636 >= 0.0); (k_76636 = (k_76636 - 1.0))) {
{
Value X_76637 = element(XS_76628, k_76636); Value z_76638 = f12426(zb_76621, X_76637);
(void)({ const Value t180676 = c2_76624; ({ const Value t180677[] = {({ const Value t180678[] = {X_76637, z_76638}; call(PX_76625, undefined, t180678, uint32_t(2)); }), ({ const Value t180679[] = {({ const Value t180680 = world_76627; ({ const Value t180681[] = {X_76637}; invoke(t180680, NM(42), SITE(114572), t180681, uint32_t(1)); }); }), z_76638}; call(PY_76626, undefined, t180679, uint32_t(2)); })}; invoke(t180676, NM(276), SITE(114573), t180677, uint32_t(2)); }); });
}
} }
(void)({ const Value t180682 = c2_76624; invoke(t180682, NM(277), SITE(114574), nullptr, uint32_t(0)); });
return undefined;
}
// function 82094
Value w12544(const Call& c) { (void)c;   const Value f3_77292 = c.fn->held_()[0];  Value __77293 = c[0]; Value i_77294 = c[1]; 
return ({ const Value t181957[] = {add(i_77294, Value(1.0))}; call(f3_77292, undefined, t181957, uint32_t(1)); });
}
// function 88075
Value w12654(const Call& c) { (void)c;     Value a2_78046 = c[0]; 
return listed({listed({a2_78046, Value((-2.9))}), listed({add(a2_78046, Value(0.04)), Value((-1.75))})});
}
// vineyards 88413
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value X_78204 = c[0]; Value z_78205 = c[1]; Value base11_78206 = c[2]; Value k_78207 = c[3]; Value sd_78208 = c[4]; Value w_78209 = c[5]; 
Value V5_78210 = get(G.LEVEL4_2768, NM(3287), SITE(116782)); Value B14_78211 = ({ const Value t184397[] = {w_78209, X_78204}; call(G.far3_1114, undefined, t184397, uint32_t(2)); }); Value R6_78212 = ({ const Value t184398[] = {sd_78208, add(Value(1430.0), k_78207), Value((num(X_78204) / ((num(z_78205) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184398, uint32_t(3)); }); Value q2_78213 = ({ const Value t184399[] = {sd_78208, add(Value(1440.0), k_78207), Value((num(X_78204) / ((num(z_78205) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t184399, uint32_t(3)); });
if (less(z_78205, Value(62.0), 0)) {
return Value(({ double t184401 = ({ Value t184400 = add(V5_78210, Value(2.0)); Jmax(num(t184400), (num(base11_78206) - 3.0)); }); (t184401 + (0.4 * num(q2_78213))); }));
}
if (less(z_78205, Value(80.0), 0)) {
return Value(({ double t184403 = ({ Value t184402 = add(V5_78210, Value(1.6)); Jmax(num(t184402), (num(base11_78206) - 5.0)); }); (t184403 + (0.4 * num(q2_78213))); }));
}
if (less(z_78205, B14_78211, 0)) {
return Value((num(V5_78210) - 3.0));
}
double d_78214 = (num(z_78205) - Jmax(80.0, num(B14_78211)));
return ({ Value t184405 = ({ Value t184404 = add(V5_78210, Value(4.0)); add(t184404, Value(((1.0 - std::exp(((-d_78214) / 900.0))) * (205.0 + (60.0 * num(R6_78212)))))); }); add(t184405, Value(((1.4 + (num(z_78205) * 0.008)) * num(q2_78213)))); });
}
// function 88475
Value w12706(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78271 = c.fn->held_()[0];  Value K2_78272 = c[0]; Value n3_78273 = c[1]; Value z_78274 = c[2]; Value i0_78275 = c[3]; Value N8_78276 = c[4]; Value x02_78277 = c[5]; Value dx_78278 = c[6]; Value SP_78279 = c[7]; Value Y_78280 = c[8]; 
(void)({ const Value t184496[] = {K2_78272, n3_78273, z_78274, i0_78275, N8_78276, x02_78277, dx_78278, SP_78279, Y_78280}; call(first4_78271, undefined, t184496, uint32_t(9)); });
Value sd_78281 = get(get(K2_78272, NM(515), SITE(116865)), NM(516), SITE(116866)); const Value t184497 = K2_78272; needObject(t184497); Value c2_78282 = get(t184497, NM(186), SITE(116867)); Value css12_78283 = get(t184497, NM(479), SITE(116868)); double m3_78284 = ({ Value t184498 = get(K2_78272, NM(116), SITE(116869)); (num(t184498) / num(add(z_78274, get(K2_78272, NM(517), SITE(116870))))); });
if (truthy(({ const Value t184500 = ({ const Value t184499[] = {K2_78272, TX(1802)}; call(G.has4_2777, undefined, t184499, uint32_t(2)); }); !truthy(t184500) ? t184500 : Value((equal(z_78274, Value(900.0)) || equal(z_78274, Value(1800.0)))); }))) {
(void)f451(K2_78272, n3_78273, z_78274, i0_78275, N8_78276, x02_78277, dx_78278, SP_78279, Y_78280, made(SHAPE(1570), {Value(function(w12707, "share", 2, {K2_78272, sd_78281, n3_78273}, 2)), Value((equal(z_78274, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_78274, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t184502 = ({ const Value t184501[] = {K2_78272, TX(1812)}; call(G.has4_2777, undefined, t184501, uint32_t(2)); }); !truthy(t184502) ? t184502 : Value(equal(z_78274, Value(1800.0))); }))) {
(void)f451(K2_78272, n3_78273, z_78274, i0_78275, N8_78276, x02_78277, dx_78278, SP_78279, Y_78280, made(SHAPE(1570), {Value(function(w12709, "share", 1, {sd_78281, K2_78272}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t184505 = ({ const Value t184504 = ({ const Value t184503[] = {K2_78272, TX(1812)}; call(G.has4_2777, undefined, t184503, uint32_t(2)); }); !truthy(t184504) ? t184504 : Value(less(get(K2_78272, NM(559), SITE(116871)), Value(0.5), 0)); }); !truthy(t184505) ? t184505 : Value((((equal(z_78274, Value(260.0)) || equal(z_78274, Value(480.0))) || equal(z_78274, Value(900.0))) || equal(z_78274, Value(1800.0)))); }))) {
{
double G23_78291 = (num(z_78274) * 0.2); double a2_78292 = (std::floor(((num(i0_78275) * num(dx_78278)) / G23_78291)) - 1.0); double b_78293 = (std::ceil(((num(add(i0_78275, N8_78276)) * num(dx_78278)) / G23_78291)) + 1.0); Value y02_78294 = ({ Value t184506 = get(get(K2_78272, NM(488), SITE(116872)), NM(8), SITE(116873)); add(t184506, get(get(K2_78272, NM(488), SITE(116874)), NM(140), SITE(116875))); });
(void)({ const Value t184507 = c2_78282; invoke(t184507, NM(119), SITE(116876), nullptr, uint32_t(0)); });
double any2_78295 = 0.0;
{ Box* g_78296 = box(Value(a2_78292));
for (bool t184508 = false;; t184508 = true) { if (t184508) { g_78296 = box(g_78296->v); (g_78296->v = Value((num(g_78296->v) + 1.0)));
 } if (!less(g_78296->v, Value(b_78293), 2)) break;
{
double X_78298 = (num(({ Value t184509 = g_78296->v; add(t184509, f12711(1.0, sd_78281, g_78296, n3_78273)); })) * G23_78291);
if ((less(f12711(0.0, sd_78281, g_78296, n3_78273), Value(0.5), 1) || less(({ const Value t184510 = get(K2_78272, NM(515), SITE(116877)); ({ const Value t184511[] = {Value(X_78298), Value(function(w12712, "", 1, {}, 2))}; invoke(t184510, NM(267), SITE(116878), t184511, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_78299 = ({ const Value t184512 = K2_78272; ({ const Value t184513[] = {Value(X_78298), z_78274}; invoke(t184512, NM(523), SITE(116879), t184513, uint32_t(2)); }); }); Value y_78300 = ({ Value t184518 = ({ const Value t184514 = K2_78272; ({ const Value t184515[] = {({ const Value t184516 = get(K2_78272, NM(104), SITE(116880)); ({ const Value t184517[] = {Value(X_78298), z_78274}; invoke(t184516, NM(81), SITE(116881), t184517, uint32_t(2)); }); }), z_78274}; invoke(t184514, NM(524), SITE(116882), t184515, uint32_t(2)); }); }); add(t184518, Value(((num(z_78274) * (0.02 + (0.045 * num(f12711(2.0, sd_78281, g_78296, n3_78273))))) * m3_78284))); }); double w_78301 = ((num(z_78274) * (0.03 + (0.05 * num(f12711(3.0, sd_78281, g_78296, n3_78273))))) * m3_78284); double h4_78302 = (w_78301 * (0.1 + (0.1 * num(f12711(4.0, sd_78281, g_78296, n3_78273)))));
if ((less(y_78300, y02_78294, 1) || (h4_78302 < 0.8))) {
continue;
}
(void)(any2_78295 = 1.0);
{ double e_78305 = 0.0;
for (; (e_78305 <= 9.0); (e_78305 = (e_78305 + 1.0))) {
{
double t_78306 = ({ double t184520 = (e_78305 / 9.0); (t184520 * G.TAU7_1029); }); double k_78307 = (0.8 + (0.35 * num(({ const Value t184521[] = {sd_78281, g_78296->v, Value(Jmod(e_78305, 9.0))}; call(G.hash_268, undefined, t184521, uint32_t(3)); }))));
(void)({ const Value t184522 = c2_78282; const Value t184523 = element(t184522, (truthy(e_78305) ? TX(257) : TX(258))); ({ const Value t184524[] = {add(add(x_78299, Value(((std::cos(t_78306) * w_78301) * k_78307))), Value((h4_78302 * std::sin(t_78306)))), add(y_78300, Value(((std::sin(t_78306) * h4_78302) * k_78307)))}; call(t184523, t184522, t184524, uint32_t(2)); }); });
}
} }
(void)({ const Value t184525 = c2_78282; invoke(t184525, NM(277), SITE(116883), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_78295)) {
{
(void)({ const Value t184531 = ({ const Value t184526[] = {({ const Value t184527 = K2_78272; ({ const Value t184528[] = {z_78274, ({ const Value t184529 = get(K2_78272, NM(207), SITE(116884)); ({ const Value t184530[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t184529, NM(193), SITE(116885), t184530, uint32_t(1)); }); })}; invoke(t184527, NM(372), SITE(116886), t184528, uint32_t(2)); }); }), Value(0.85)}; call(css12_78283, undefined, t184526, uint32_t(2)); }); set(c2_78282, NM(27), t184531, SITE(116887)); t184531; });
(void)({ const Value t184532 = c2_78282; invoke(t184532, NM(204), SITE(116888), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t184534 = ({ const Value t184533[] = {K2_78272, TX(12356)}; call(G.has4_2777, undefined, t184533, uint32_t(2)); }); !truthy(t184534) ? t184534 : Value((((equal(z_78274, Value(260.0)) || equal(z_78274, Value(480.0))) || equal(z_78274, Value(900.0))) || equal(z_78274, Value(1800.0)))); }))) {
{
Value l_78308 = Value(array()); double gap3_78309 = (num(element(made(SHAPE(1897), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_78274)) * m3_78284); double rows6_78310 = (equal(z_78274, Value(260.0)) ? 5.0 : 7.0);
{ double q2_78311 = 0.0;
for (; (q2_78311 < rows6_78310); (q2_78311 = (q2_78311 + 1.0))) {
{
double G23_78312 = 14.0;
bool on14_78313 = false;
{ double i_78314 = 0.0;
for (; less(Value(i_78314), N8_78276, 0); (i_78314 = (i_78314 + 1.0))) {
{
double X_78315 = (num(add(i0_78275, Value(i_78314))) * num(dx_78278)); double g_78316 = std::floor((num(add(i0_78275, Value(i_78314))) / G23_78312)); bool yes_78317 = (less(({ const Value t184537[] = {sd_78281, Value((1680.0 + q2_78311)), Value(g_78316), n3_78273}; call(G.hash_268, undefined, t184537, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t184538 = get(K2_78272, NM(515), SITE(116889)); ({ const Value t184539[] = {Value(X_78315), Value(function(w12713, "", 1, {}, 2))}; invoke(t184538, NM(267), SITE(116890), t184539, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_78317) {
{
(void)(on14_78313 = false);
continue;
}
}
Value x_78318 = add(x02_78277, Value((i_78314 * num(SP_78279)))); Value y_78319 = ({ Value t184544 = ({ Value t184542 = element(Y_78280, i_78314); add(t184542, Value((gap3_78309 * ({ double t184541 = (q2_78311 + 0.6); (t184541 + (0.3 * num(({ const Value t184540[] = {sd_78281, Value(1685.0), Value(g_78316), Value(q2_78311)}; call(G.hash_268, undefined, t184540, uint32_t(4)); })))); })))); }); add(t184544, Value((1.6 * num(({ const Value t184543[] = {sd_78281, Value((1690.0 + q2_78311)), Value((X_78315 / (num(z_78274) * 0.1)))}; call(G.noise_269, undefined, t184543, uint32_t(3)); }))))); });
(void)({ const Value t184545 = l_78308; ({ const Value t184546[] = {listed({x_78318, y_78319, Value(on14_78313)})}; invoke(t184545, NM(2), SITE(116891), t184546, uint32_t(1)); }); });
(void)(on14_78313 = true);
}
} }
}
} }
(void)({ const Value t184547 = c2_78282; invoke(t184547, NM(119), SITE(116892), nullptr, uint32_t(0)); });
for (Walk t184548(l_78308); t184548.next();) { const Value t184549 = listOf(t184548.now()); Value x_78321 = element(t184549, 0.0); Value y_78322 = element(t184549, 1.0); Value on14_78323 = element(t184549, 2.0);
(void)({ const Value t184550 = c2_78282; const Value t184551 = element(t184550, (truthy(on14_78323) ? TX(257) : TX(258))); ({ const Value t184552[] = {x_78321, y_78322}; call(t184551, t184550, t184552, uint32_t(2)); }); });
}
(void)({ const Value t184560 = ({ const Value t184553[] = {({ const Value t184554 = K2_78272; ({ const Value t184555[] = {z_78274, ({ const Value t184556 = K2_78272; ({ const Value t184557[] = {({ const Value t184558 = get(K2_78272, NM(207), SITE(116893)); ({ const Value t184559[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t184558, NM(193), SITE(116894), t184559, uint32_t(1)); }); }), Value(0.5)}; invoke(t184556, NM(512), SITE(116895), t184557, uint32_t(2)); }); })}; invoke(t184554, NM(372), SITE(116896), t184555, uint32_t(2)); }); }), Value(0.62)}; call(css12_78283, undefined, t184553, uint32_t(2)); }); set(c2_78282, NM(289), t184560, SITE(116897)); t184560; });
(void)({ const double t184561 = Jmax(0.7, (1.1 * m3_78284)); set(c2_78282, NM(290), Value(t184561), SITE(116898)); t184561; });
(void)({ const Value t184562 = c2_78282; invoke(t184562, NM(291), SITE(116899), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t184564 = ({ const Value t184563[] = {K2_78272, TX(12356)}; call(G.has4_2777, undefined, t184563, uint32_t(2)); }); !truthy(t184564) ? t184564 : Value((equal(z_78274, Value(260.0)) || equal(z_78274, Value(150.0)))); }))) {
for (Walk t184565(({ const Value t184567 = (equal(z_78274, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t184567, NM(71), SITE(116900), nullptr, uint32_t(0)); })); t184565.next();) { const Value t184566 = listOf(t184565.now()); Value e_78324 = element(t184566, 0.0); Value zz_78325 = element(t184566, 1.0);
(void)f454(K2_78272, made(SHAPE(1569), {zz_78325, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_78325) / 46.0)) | i32(0.0)))), Value(function(w12714, "has", 1, {}, 2)), G.strip2_2781}));
}
}
if (truthy(({ const Value t184569 = ({ const Value t184568[] = {K2_78272, TX(12356)}; call(G.has4_2777, undefined, t184568, uint32_t(2)); }); !truthy(t184569) ? t184569 : Value((equal(z_78274, Value(95.0)) || equal(z_78274, Value(68.0)))); }))) {
for (Walk t184570((equal(z_78274, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t184570.next();) { Value zz_78327 = t184570.now();
(void)f454(K2_78272, made(SHAPE(1569), {zz_78327, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_78274, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12715, "has", 1, {}, 2)), G.strip2_2781}));
}
}
if (truthy(({ const Value t184572 = ({ const Value t184571[] = {K2_78272, TX(2561)}; call(G.has4_2777, undefined, t184571, uint32_t(2)); }); !truthy(t184572) ? t184572 : Value(((equal(z_78274, Value(480.0)) || equal(z_78274, Value(900.0))) || equal(z_78274, Value(1800.0)))); }))) {
{
Value d_78330 = Value(array()); Value D11_78331 = Value(array());
{ double i_78337 = 0.0;
for (; less(Value(i_78337), N8_78276, 0); (i_78337 = (i_78337 + 1.0))) {
{
double X_78338 = (num(add(i0_78275, Value(i_78337))) * num(dx_78278)); Value w_78339 = f12716(X_78338, K2_78272); double v_78340 = (truthy(w_78339) ? Jmax(0.0, (num(add(({ Value t184576 = ({ const Value t184574[] = {sd_78281, add(Value(1700.0), n3_78273), Value((X_78338 / (num(z_78274) * 0.34)))}; call(G.noise_269, undefined, t184574, uint32_t(3)); }); add(t184576, Value((0.5 * num(({ const Value t184575[] = {sd_78281, add(Value(1705.0), n3_78273), Value((X_78338 / (num(z_78274) * 0.1)))}; call(G.noise_269, undefined, t184575, uint32_t(3)); }))))); }), w_78339)) - 0.42)) : 0.0);
(void)({ const Value t184577 = d_78330; ({ const Value t184578[] = {Value(v_78340)}; invoke(t184577, NM(2), SITE(116901), t184578, uint32_t(1)); }); });
(void)({ const Value t184579 = D11_78331; ({ const Value t184580[] = {Value(((((Jmin(1.0, (v_78340 * 1.7)) * (0.72 + (0.5 * num(({ const Value t184581[] = {sd_78281, add(Value(1707.0), n3_78273), Value((X_78338 / (num(z_78274) * 0.07)))}; call(G.noise_269, undefined, t184581, uint32_t(3)); }))))) * num(z_78274)) * 0.07) * m3_78284))}; invoke(t184579, NM(2), SITE(116902), t184580, uint32_t(1)); }); });
}
} }
Value base11_78332 = ({ const Value t184582 = K2_78272; ({ const Value t184583[] = {({ const Value t184584 = get(K2_78272, NM(207), SITE(116903)); ({ const Value t184585[] = {(truthy(({ const Value t184590[] = {K2_78272, TX(12357)}; call(G.has4_2777, undefined, t184590, uint32_t(2)); })) ? ({ const Value t184586 = K2_78272; ({ const Value t184587[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_78272, NM(511), SITE(116904))) * 0.7))}; invoke(t184586, NM(480), SITE(116905), t184587, uint32_t(3)); }); }) : ({ const Value t184588 = K2_78272; ({ const Value t184589[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_78272, NM(511), SITE(116906))) * 0.35))}; invoke(t184588, NM(480), SITE(116907), t184589, uint32_t(3)); }); }))}; invoke(t184584, NM(193), SITE(116908), t184585, uint32_t(1)); }); }), Value(0.45)}; invoke(t184582, NM(512), SITE(116909), t184583, uint32_t(2)); }); }); double R6_78333 = (equal(z_78274, Value(480.0)) ? 5.0 : (equal(z_78274, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_78343 = box(Value(0.0));
for (bool t184591 = false;; t184591 = true) { if (t184591) { e_78343 = box(e_78343->v); (e_78343->v = Value((num(e_78343->v) + 1.0)));
 } if (!less(e_78343->v, Value(R6_78333), 0)) break;
{
double a2_78344 = (-1.0);

(void)({ const Value t184592 = c2_78282; invoke(t184592, NM(119), SITE(116910), nullptr, uint32_t(0)); });
{ double i_78349 = 0.0;
for (; less(Value(i_78349), N8_78276, 2); (i_78349 = (i_78349 + 1.0))) {
{
if ((f12719(i_78349, N8_78276, d_78330, e_78343) && (a2_78344 < 0.0))) {
(void)(a2_78344 = i_78349);
}
if ((f12719(i_78349, N8_78276, d_78330, e_78343) || (a2_78344 < 0.0))) {
continue;
}
if ((({ double t184594 = i_78349; (t184594 - a2_78344); }) > 2.0)) {
{
(void)({ const Value t184595 = c2_78282; ({ const Value t184596[] = {add(x02_78277, Value((a2_78344 * num(SP_78279)))), f12720(a2_78344, Y_78280, D11_78331, e_78343, R6_78333)}; invoke(t184595, NM(326), SITE(116911), t184596, uint32_t(2)); }); });
{ double q2_78350 = (a2_78344 + 1.0);
for (; ({ double t184598 = q2_78350; (t184598 < i_78349); }); (q2_78350 = (q2_78350 + 1.0))) {
(void)({ const Value t184599 = c2_78282; ({ const Value t184600[] = {add(x02_78277, Value(((q2_78350 - 0.5) * num(SP_78279)))), Value(({ double t184603 = (num(({ Value t184601 = f12720(q2_78350, Y_78280, D11_78331, e_78343, R6_78333); add(t184601, f12720((q2_78350 - 1.0), Y_78280, D11_78331, e_78343, R6_78333)); })) / 2.0); (t184603 - (1.6 * ({ double t184602 = q2_78350; f12718(t184602, num(e_78343->v), d_78330, sd_78281, i0_78275, m3_78284); }))); })), add(x02_78277, Value((q2_78350 * num(SP_78279)))), Value(({ Value t184605 = f12720(q2_78350, Y_78280, D11_78331, e_78343, R6_78333); (num(t184605) - (0.2 * ({ double t184604 = q2_78350; f12718(t184604, num(e_78343->v), d_78330, sd_78281, i0_78275, m3_78284); }))); }))}; invoke(t184599, NM(327), SITE(116912), t184600, uint32_t(4)); }); });
} }
{ double q2_78351 = (i_78349 - 1.0);
for (; ({ double t184607 = q2_78351; (t184607 >= a2_78344); }); (q2_78351 = (q2_78351 - 1.0))) {
(void)({ const Value t184608 = c2_78282; ({ const Value t184609[] = {add(x02_78277, Value((q2_78351 * num(SP_78279)))), ({ Value t184612 = ({ Value t184610 = f12720(q2_78351, Y_78280, D11_78331, e_78343, R6_78333); add(t184610, Value((num(element(D11_78331, q2_78351)) / R6_78333))); }); add(t184612, Value(((0.5 + (2.4 * num(({ const Value t184611[] = {sd_78281, Value(1708.0), add(i0_78275, Value(q2_78351)), e_78343->v}; call(G.hash_268, undefined, t184611, uint32_t(4)); })))) * m3_78284))); })}; invoke(t184608, NM(276), SITE(116913), t184609, uint32_t(2)); }); });
} }
(void)({ const Value t184613 = c2_78282; invoke(t184613, NM(277), SITE(116914), nullptr, uint32_t(0)); });
}
}
(void)(a2_78344 = (-1.0));
}
} }
(void)({ const Value t184620 = ({ const Value t184614[] = {({ const Value t184615 = K2_78272; ({ const Value t184616[] = {z_78274, ({ const Value t184617 = K2_78272; ({ const Value t184618[] = {base11_78332, (truthy(double(i32(num(e_78343->v)) & i32(1.0))) ? G.BLACK3_1032 : G.WHITE3_1030), Value((truthy(double(i32(num(e_78343->v)) & i32(1.0))) ? 0.1 : ({ double t184619 = (0.035 * (R6_78333 - num(e_78343->v))); (t184619 * num(get(get(K2_78272, NM(207), SITE(116915)), NM(502), SITE(116916)))); })))}; invoke(t184617, NM(480), SITE(116917), t184618, uint32_t(3)); }); })}; invoke(t184615, NM(372), SITE(116918), t184616, uint32_t(2)); }); })}; call(css12_78283, undefined, t184614, uint32_t(1)); }); set(c2_78282, NM(27), t184620, SITE(116919)); t184620; });
(void)({ const Value t184621[] = {Value(function(w12721, "", 0, {c2_78282}, 2))}; call(G.plain2_1077, undefined, t184621, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t184623 = ({ const Value t184622[] = {K2_78272, TX(12357)}; call(G.has4_2777, undefined, t184622, uint32_t(2)); }); !truthy(t184623) ? t184623 : Value(equal(z_78274, Value(53.0))); }))) {
(void)f454(K2_78272, made(SHAPE(1522), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12722, "has", 1, {}, 2)), G.shore_2780}));
}
return undefined;
}
// autumn 88765
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value e_78423 = c[0]; 
return ({ const bool t184793 = (less(get(e_78423, NM(560), SITE(117043)), Value(250.0), 1) && less(get(e_78423, NM(560), SITE(117044)), Value(310.0), 0)); !t184793 ? Value(t184793) : ({ const Value t184792[] = {e_78423}; call(G.day2_2796, undefined, t184792, uint32_t(1)); }); });
}
// warm6 89032
Value w12765(const Call& c) { (void)c;     Value K2_78465 = c[0]; 
return Value(less(get(get(K2_78465, NM(504), SITE(117095)), NM(608), SITE(117096)), Value(11.0), 1));
}
// postbus 89408
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78697 = c[0]; Value q2_78698 = c[1]; Value T6_78699 = c[2]; 
(void)({ const Value t185307 = K2_78697; ({ const Value t185308[] = {made(SHAPE(1548), {TX(2192), get(q2_78698, NM(103), SITE(117370)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78697, NM(207), SITE(117371)), NM(577), SITE(117372)), Value(1.0), 1))}), get(q2_78698, NM(522), SITE(117373)), Value(function(w12807, "", 1, {K2_78697, q2_78698}, 2))}; invoke(t185307, NM(1604), SITE(117374), t185308, uint32_t(3)); }); });
if (truthy(({ const Value t185309[] = {K2_78697}; call(G.out4_2811, undefined, t185309, uint32_t(1)); }))) {
{ double e_78701 = 0.0;
for (; (e_78701 < 4.0); (e_78701 = (e_78701 + 1.0))) {
(void)({ const Value t185311[] = {K2_78697, q2_78698, Value((7.2 + (e_78701 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_78701) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78701) & i32(1.0))) ? TX(510) : TX(1392))}), Value(e_78701)}; call(G.one6_2814, undefined, t185311, uint32_t(5)); });
} }
}
return undefined;
}
// function 89938
Value w12851(const Call& c) { (void)c;   const Value h4_78857 = c.fn->held_()[0];  Value i_78858 = c[0]; 
return ({ const Value t185712[] = {({ const Value t185713 = h4_78857; ({ const Value t185714[] = {i_78858, add(i_78858, Value(2.0))}; invoke(t185713, NM(74), SITE(117620), t185714, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117619)), undefined, t185712, uint32_t(2)); });
}
// mat5 91735
Value f13016(Value q2_79789, Value K2_79777, Value T6_79780) { 
return ({ const Value t188361 = K2_79777; ({ const Value t188362[] = {({ const Value t188363 = T6_79780; ({ const Value t188364[] = {q2_79789}; invoke(t188363, NM(887), SITE(119280), t188364, uint32_t(1)); }); })}; invoke(t188361, NM(479), SITE(119281), t188362, uint32_t(1)); }); });
}
// function 92155
Value w13060(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_79961 = c.fn->held_()[0]; const Value water5_79962 = c.fn->held_()[1];  Value K2_79963 = c[0]; Value n3_79964 = c[1]; Value z_79965 = c[2]; Value i0_79966 = c[3]; Value N8_79967 = c[4]; Value x02_79968 = c[5]; Value dx_79969 = c[6]; Value SP_79970 = c[7]; Value Y_79971 = c[8]; 
(void)({ const Value t188589[] = {K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971}; call(first4_79961, undefined, t188589, uint32_t(9)); });
if (truthy(({ const bool t188591 = equal(z_79965, Value(260.0)); !t188591 ? Value(t188591) : ({ const Value t188590[] = {K2_79963, TX(6766)}; call(G.has5_2914, undefined, t188590, uint32_t(2)); }); }))) {
(void)f2847(K2_79963);
}
(void)({ const Value t188592[] = {K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971}; call(water5_79962, undefined, t188592, uint32_t(9)); });
Value sd_79972 = get(get(K2_79963, NM(515), SITE(119354)), NM(516), SITE(119355));
if (truthy(({ const Value t188593[] = {K2_79963, TX(2099)}; call(G.has5_2914, undefined, t188593, uint32_t(2)); }))) {
{
if ((less(z_79965, Value(1800.0), 2) && less(z_79965, Value(68.0), 3))) {
(void)f2856(K2_79963, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971, z_79965);
}
if (equal(z_79965, Value(53.0))) {
(void)f2853(K2_79963);
}
}
}
if (truthy(({ const Value t188596 = ({ const Value t188595 = ({ const Value t188594[] = {K2_79963, TX(12356)}; call(G.has5_2914, undefined, t188594, uint32_t(2)); }); !truthy(t188595) ? t188595 : Value(less(z_79965, Value(480.0), 3)); }); !truthy(t188596) ? t188596 : Value(less(z_79965, Value(3600.0), 2)); }))) {
(void)f451(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971, made(SHAPE(1938), {Value(function(w13061, "share", 2, {sd_79972, K2_79963}, 2)), element(made(SHAPE(1939), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_79965), ({ Value t188597 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t188597, Jmod(num(n3_79964), 4.0)); }), Value((less(z_79965, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1939), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_79965), Value(30.0)}));
}
if (truthy(({ const Value t188600 = ({ const Value t188599 = ({ const Value t188598[] = {K2_79963, TX(12608)}; call(G.has5_2914, undefined, t188598, uint32_t(2)); }); !truthy(t188599) ? t188599 : Value(less(z_79965, Value(1800.0), 2)); }); !truthy(t188600) ? t188600 : Value(less(z_79965, Value(95.0), 3)); }))) {
{
Value th2_79975 = element(made(SHAPE(607), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_79965); Value top3_79976 = element(made(SHAPE(607), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_79965); double e0_79977 = std::floor((((num(get(K2_79963, NM(868), SITE(119356))) - 8.0) / num(th2_79975)) / 2.0)); Value l_79978 = Value(array());
{ double e_79979 = e0_79977;
for (; ({ double t188602 = ((e_79979 * num(th2_79975)) * 2.0); less(Value(t188602), add(get(K2_79963, NM(868), SITE(119357)), top3_79976), 0); }); (e_79979 = (e_79979 + 1.0))) {
(void)({ const Value t188603 = l_79978; ({ const Value t188604[] = {listed({Value(({ double t188606 = ((e_79979 * num(th2_79975)) * 2.0); (t188606 + (num(({ const Value t188605[] = {sd_79972, Value(e_79979), n3_79964}; call(G.hash_268, undefined, t188605, uint32_t(3)); })) * num(th2_79975))); })), Value(({ double t188608 = ((e_79979 * num(th2_79975)) * 2.0); (t188608 + (num(th2_79975) * (1.0 + (0.9 * num(({ const Value t188607[] = {sd_79972, Value(e_79979), add(n3_79964, Value(9.0))}; call(G.hash_268, undefined, t188607, uint32_t(3)); })))))); })), ({ Value t188609 = G.CLAY2_2931; element(t188609, Jmod((Jmod(num(add(Value((e_79979 * 3.0)), n3_79964)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_79979) & i32(63.0)) + 5.0))})}; invoke(t188603, NM(2), SITE(119358), t188604, uint32_t(1)); }); });
} }
(void)f2844(K2_79963, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971, Value(function(w13062, "", 1, {}, 2)), l_79978, 0.8, MISSING);
}
}
if (truthy(({ const Value t188612 = ({ const Value t188611 = ({ const Value t188610[] = {K2_79963, TX(6766)}; call(G.has5_2914, undefined, t188610, uint32_t(2)); }); !truthy(t188611) ? t188611 : Value(less(z_79965, Value(900.0), 3)); }); !truthy(t188612) ? t188612 : Value(less(z_79965, Value(3600.0), 2)); }))) {
(void)f451(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971, made(SHAPE(1938), {Value(function(w13063, "share", 1, {K2_79963, sd_79972, n3_79964, z_79965}, 2)), element(made(SHAPE(1940), {Value(16.0), Value(40.0), Value(80.0)}), z_79965), ({ Value t188613 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t188613, Jmod(num(n3_79964), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1940), {Value(10.0), Value(24.0), Value(48.0)}), z_79965), Value(34.0)}));
}
if (truthy(({ const Value t188615 = ({ const Value t188614[] = {K2_79963, TX(2101)}; call(G.has5_2914, undefined, t188614, uint32_t(2)); }); !truthy(t188615) ? t188615 : Value(((equal(z_79965, Value(480.0)) || equal(z_79965, Value(900.0))) || equal(z_79965, Value(1800.0)))); }))) {
(void)f2861(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969);
}
if (truthy(({ const Value t188616[] = {K2_79963, TX(2100)}; call(G.has5_2914, undefined, t188616, uint32_t(2)); }))) {
(void)f2859(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971);
}
if (((equal(get(({ Value t188617 = get(K2_79963, NM(619), SITE(119359)); element(t188617, get(K2_79963, NM(620), SITE(119360))); }), NM(845), SITE(119361)), TX(12609)) && !truthy(({ const Value t188618[] = {K2_79963, TX(2102)}; call(G.has5_2914, undefined, t188618, uint32_t(2)); }))) && (((equal(z_79965, Value(480.0)) || equal(z_79965, Value(900.0))) || equal(z_79965, Value(1800.0))) || equal(z_79965, Value(3600.0))))) {
(void)f2864(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971);
}
if (truthy(({ const Value t188620 = ({ const Value t188619[] = {K2_79963, TX(2103)}; call(G.has5_2914, undefined, t188619, uint32_t(2)); }); !truthy(t188620) ? t188620 : Value(((equal(z_79965, Value(900.0)) || equal(z_79965, Value(1800.0))) || equal(z_79965, Value(3600.0)))); }))) {
(void)f2867(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969, SP_79970, Y_79971);
}
if (truthy(({ const Value t188622 = ({ const Value t188621[] = {K2_79963, TX(2104)}; call(G.has5_2914, undefined, t188621, uint32_t(2)); }); !truthy(t188622) ? t188622 : Value((equal(z_79965, Value(1800.0)) || equal(z_79965, Value(900.0)))); }))) {
(void)f2870(K2_79963, n3_79964, z_79965, i0_79966, N8_79967, x02_79968, dx_79969);
}
if (truthy(({ const Value t188624 = ({ const Value t188623[] = {K2_79963, TX(2110)}; call(G.has5_2914, undefined, t188623, uint32_t(2)); }); !truthy(t188624) ? t188624 : Value(((equal(z_79965, Value(480.0)) || equal(z_79965, Value(260.0))) || equal(z_79965, Value(150.0)))); }))) {
{
(void)f2889(K2_79963, z_79965);
if (!equal(z_79965, Value(150.0))) {
(void)f2887(K2_79963, z_79965);
}
}
}
if (truthy(({ const Value t188626 = ({ const Value t188625[] = {K2_79963, TX(2138)}; call(G.has5_2914, undefined, t188625, uint32_t(2)); }); !truthy(t188626) ? t188626 : Value(equal(z_79965, Value(95.0))); }))) {
(void)f2924(K2_79963);
}
return undefined;
}
// adobe 93961
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80444 = c[0]; Value i_80445 = c[1]; Value T6_80446 = c[2]; 
Value P15_80447 = ({ const Value t189439[] = {K2_80444, T6_80446, made(SHAPE(273), {Value((less(({ const Value t189440 = T6_80446; ({ const Value t189441[] = {Value(1.0)}; invoke(t189440, NM(61), SITE(119838), t189441, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t189439, uint32_t(3)); }); Value q2_80448 = ({ Value t189442 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t189442, Jmod(num(get(i_80445, NM(516), SITE(119839))), 3.0)); });
for (Walk t189443(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t189443.next();) { const Value t189444 = listOf(t189443.now()); Value a2_80449 = element(t189444, 0.0); Value b_80450 = element(t189444, 1.0); Value w_80451 = element(t189444, 2.0); Value h4_80452 = element(t189444, 3.0);
{
(void)({ const Value t189445 = P15_80447; ({ const Value t189446[] = {listed({listed({Value((num(a2_80449) - 0.25)), Value((num(b_80450) - 0.3))}), listed({a2_80449, Value((num(add(b_80450, h4_80452)) - 0.3))}), listed({add(a2_80449, Value(0.5)), add(b_80450, h4_80452)}), listed({Value((num(add(a2_80449, w_80451)) - 0.5)), add(b_80450, h4_80452)}), listed({add(a2_80449, w_80451), Value((num(add(b_80450, h4_80452)) - 0.3))}), listed({add(add(a2_80449, w_80451), Value(0.25)), Value((num(b_80450) - 0.3))})}), q2_80448}; invoke(t189445, NM(487), SITE(119840), t189446, uint32_t(2)); }); });
(void)({ const Value t189447 = P15_80447; ({ const Value t189448[] = {({ const Value t189449 = global(NM(122), SITE(119841)); ({ const Value t189450[] = {made(SHAPE(6), {Value(Jround((num(w_80451) / 1.6)))}), Value(function(w13181, "", 2, {a2_80449, b_80450, h4_80452}, 2))}; invoke(t189449, NM(123), SITE(119842), t189450, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80447, NM(302), SITE(119843))))))}; invoke(t189447, NM(210), SITE(119844), t189448, uint32_t(3)); }); });
}
}
(void)({ const Value t189451 = P15_80447; ({ const Value t189452[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t189451, NM(488), SITE(119845), t189452, uint32_t(5)); }); });
(void)({ const Value t189453 = P15_80447; ({ const Value t189454[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80445, NM(516), SITE(119846)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189453, NM(495), SITE(119847), t189454, uint32_t(10)); }); });
(void)({ const Value t189455 = P15_80447; ({ const Value t189456[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80445, NM(516), SITE(119848)), Value(1.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189455, NM(495), SITE(119849), t189456, uint32_t(10)); }); });
(void)({ const Value t189457 = P15_80447; ({ const Value t189458[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80445, NM(516), SITE(119850)), Value(2.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189457, NM(495), SITE(119851), t189458, uint32_t(10)); }); });
(void)({ const Value t189459 = P15_80447; ({ const Value t189460[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80445, NM(516), SITE(119852)), Value(3.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189459, NM(495), SITE(119853), t189460, uint32_t(10)); }); });
(void)({ const Value t189461 = P15_80447; ({ const Value t189462[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t189461, NM(210), SITE(119854), t189462, uint32_t(3)); }); });
(void)({ const Value t189463 = P15_80447; ({ const Value t189464[] = {({ Arr* t189465 = array(3); t189465->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t189465->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t189465, ({ const Value t189466 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t189467[] = {Value(function(w13182, "", 1, {}, 2))}; invoke(t189466, NM(16), SITE(119855), t189467, uint32_t(1)); }); })); Value{t189465}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t189463, NM(210), SITE(119856), t189464, uint32_t(3)); }); });
(void)({ const Value t189468 = P15_80447; ({ const Value t189469[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80448}; invoke(t189468, NM(487), SITE(119857), t189469, uint32_t(2)); }); });
(void)({ const Value t189470 = P15_80447; ({ const Value t189471[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t189470, NM(349), SITE(119858), t189471, uint32_t(5)); }); });
{ double e_80456 = 0.0;
for (; (e_80456 < 6.0); (e_80456 = (e_80456 + 1.0))) {
(void)({ const Value t189473 = P15_80447; ({ const Value t189474[] = {Value(0.7), Value((2.2 - (e_80456 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t189473, NM(349), SITE(119859), t189474, uint32_t(5)); }); });
} }
(void)({ const Value t189475[] = {K2_80444, i_80445, Value((num(get(i_80445, NM(522), SITE(119860))) - 1.0)), listed({listed({Value((-20.0)), TX(1737), ({ Value t189476 = G.PAINT_3010; element(t189476, Jmod(num(get(i_80445, NM(516), SITE(119861))), 7.0)); })})})}; call(G.cars2_3007, undefined, t189475, uint32_t(4)); });
(void)({ const Value t189477[] = {K2_80444, i_80445, Value((num(get(i_80445, NM(522), SITE(119862))) - 1.0)), listed({listed({Value((num(get(P15_80447, NM(370), SITE(119863))) * 21.0)), made(SHAPE(124), {TX(1079), Value(1.0)})})})}; call(G.people3_3006, undefined, t189477, uint32_t(4)); });
return undefined;
}
// fireview 94567
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80797 = c[0]; Value i_80798 = c[1]; Value T6_80799 = c[2]; 
Value P15_80800 = ({ const Value t190513[] = {K2_80797, T6_80799, made(SHAPE(965), {({ const Value t190514 = K2_80797; ({ const Value t190515[] = {Value(0.75), get(T6_80799, NM(302), SITE(120521))}; invoke(t190514, NM(34), SITE(120522), t190515, uint32_t(2)); }); })})}; call(G.kit3_3000, undefined, t190513, uint32_t(3)); });
(void)({ const Value t190516 = P15_80800; ({ const Value t190517[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t190518 = K2_80797; ({ const Value t190519[] = {({ const Value t190520 = K2_80797; ({ const Value t190521[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80797, NM(511), SITE(120523)))))}; invoke(t190520, NM(480), SITE(120524), t190521, uint32_t(3)); }); }), Value(0.8)}; invoke(t190518, NM(512), SITE(120525), t190519, uint32_t(2)); }); }), Value(false)}; invoke(t190516, NM(487), SITE(120526), t190517, uint32_t(3)); }); });
{ double e_80801 = 0.0;
for (; (e_80801 < 12.0); (e_80801 = (e_80801 + 1.0))) {
{
double a2_80802 = ((-52.0) + (e_80801 * 9.4)); double b_80803 = (6.0 - (std::fabs(a2_80802) * 0.26));
if ((std::fabs(a2_80802) > 11.0)) {
(void)({ const Value t190523 = P15_80800; ({ const Value t190524[] = {Value(a2_80802), Value((b_80803 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t190525[] = {get(i_80798, NM(516), SITE(120527)), Value(e_80801)}; call(G.hash_268, undefined, t190525, uint32_t(2)); }))))), TX(499), Value(e_80801)}; invoke(t190523, NM(500), SITE(120528), t190524, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t190526 = P15_80800; ({ const Value t190527[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t190526, NM(497), SITE(120529), t190527, uint32_t(5)); }); });
(void)({ const Value t190528 = P15_80800; ({ const Value t190529[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t190528, NM(488), SITE(120530), t190529, uint32_t(5)); }); });
(void)({ const Value t190530 = P15_80800; ({ const Value t190531[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t190530, NM(488), SITE(120531), t190531, uint32_t(5)); }); });
(void)({ const Value t190532 = P15_80800; ({ const Value t190533[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80798, NM(516), SITE(120532)), made(SHAPE(514), {Value(1.0)})}; invoke(t190532, NM(495), SITE(120533), t190533, uint32_t(10)); }); });
(void)({ const Value t190534 = P15_80800; ({ const Value t190535[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t190536 = P15_80800; ({ const Value t190537[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t190536, NM(491), SITE(120534), t190537, uint32_t(1)); }); })}; invoke(t190534, NM(487), SITE(120535), t190535, uint32_t(2)); }); });
(void)({ const Value t190538 = P15_80800; ({ const Value t190539[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80800, NM(190), SITE(120536)), Value(0.9)}; invoke(t190538, NM(210), SITE(120537), t190539, uint32_t(3)); }); });
return undefined;
}
// function 95005
Value w13275(const Call& c) { (void)c;     Value a2_81067 = c[0]; 
return listed({listed({a2_81067, Value(0.0)}), listed({a2_81067, Value(7.0)})});
}
// yoga 95470
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81396 = c[0]; Value q2_81397 = c[1]; Value T6_81398 = c[2]; 
if ((less(get(get(K2_81396, NM(504), SITE(121518)), NM(542), SITE(121519)), Value(0.1), 1) || !truthy(({ const Value t192105[] = {K2_81396}; call(G.day7_3025, undefined, t192105, uint32_t(1)); })))) {
return undefined;
}
Value P15_81399 = f419(K2_81396, T6_81398, undefined);
{ double e_81400 = 0.0;
for (; (e_81400 < 3.0); (e_81400 = (e_81400 + 1.0))) {
{
(void)({ const Value t192107 = P15_81399; ({ const Value t192108[] = {Value(((-3.6) + (e_81400 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t192109 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t192109, e_81400); }), Value(false)}; invoke(t192107, NM(488), SITE(121520), t192108, uint32_t(6)); }); });
(void)({ const Value t192110[] = {K2_81396, q2_81397, Value(((-2.7) + (e_81400 * 2.6))), made(SHAPE(124), {({ Value t192112 = listed({TX(1492), TX(699), TX(12886)}); element(t192112, Jmod(({ double t192111 = e_81400; (t192111 + std::fabs(num(get(q2_81397, NM(532), SITE(121521))))); }), 3.0)); }), Value(1.0)}), Value(e_81400)}; call(G.doer_3028, undefined, t192110, uint32_t(5)); });
}
} }
return undefined;
}
// raft 97070
Value f13505(double a2_82415, Value q2_82416, Value P15_82413) { 
(void)({ const Value t194773 = P15_82413; ({ const Value t194774[] = {listed({listed({Value((a2_82415 - 3.0)), Value(0.1)}), listed({Value((a2_82415 - 3.2)), Value(0.7)}), listed({Value((a2_82415 - 2.6)), Value(1.0)}), listed({Value((a2_82415 + 2.6)), Value(1.0)}), listed({Value((a2_82415 + 3.3)), Value(0.8)}), listed({Value((a2_82415 + 3.0)), Value(0.1)})}), q2_82416}; invoke(t194773, NM(487), SITE(123141), t194774, uint32_t(2)); }); });
(void)({ const Value t194775 = P15_82413; ({ const Value t194776[] = {listed({listed({listed({Value((a2_82415 - 2.8)), Value(0.55)}), listed({Value((a2_82415 + 2.9)), Value(0.55)})})}), ({ const Value t194777 = q2_82416; ({ const Value t194778[] = {Value(function(w13506, "", 1, {}, 2))}; invoke(t194777, NM(16), SITE(123142), t194778, uint32_t(1)); }); }), Value(1.0)}; invoke(t194775, NM(210), SITE(123143), t194776, uint32_t(3)); }); });
(void)({ const Value t194779 = P15_82413; ({ const Value t194780[] = {Value((a2_82415 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194779, NM(488), SITE(123144), t194780, uint32_t(5)); }); });
(void)({ const Value t194781 = P15_82413; ({ const Value t194782[] = {Value((a2_82415 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194781, NM(488), SITE(123145), t194782, uint32_t(5)); }); });
(void)({ const Value t194783 = P15_82413; ({ const Value t194784[] = {listed({listed({listed({Value((a2_82415 - 1.8)), Value(1.1)}), listed({Value((a2_82415 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82415 + 1.4)), Value(1.1)}), listed({Value((a2_82415 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194783, NM(210), SITE(123146), t194784, uint32_t(3)); }); });
return undefined;
}
// function 98005
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82766 = c[0]; 
return ({ const Value t195183[] = {add(s2_82766, Value(80.0)), made(SHAPE(2019), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3084, undefined, t195183, uint32_t(2)); });
}
// bigfive 98787
Value w13704(const Call& c) { (void)c;     Value K2_83277 = c[0]; Value q2_83278 = c[1]; Value T6_83279 = c[2]; 
Value l_83280 = ({ Value t196430 = listed({listed({TX(1607), Value(1.0)}), listed({TX(1793), Value(1.0)}), listed({TX(1794), Value(3.0)}), listed({TX(1334), Value(2.0)}), listed({TX(13036), Value(2.0)})}); element(t196430, double(i32((num(({ const Value t196428 = T6_83279; ({ const Value t196429[] = {Value(1.0)}; invoke(t196428, NM(61), SITE(124033), t196429, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t196432 = ({ Obj* t196431 = object(2); copyInto(t196431, q2_83278); t196431->put(NM(522), Value(Jmax(num(get(q2_83278, NM(522), SITE(124034))), 41.0))); Value{t196431}; }); Value t196433 = element(l_83280, 0.0); Value t196434 = element(l_83280, 1.0); f3002(K2_83277, t196432, T6_83279, t196433, t196434, 9.0, made(SHAPE(2052), {Value(0.0), Value(1.0)})); });
return undefined;
}
// function 99174
Value w13754(const Call& c) { (void)c;   const Value K2_83536 = c.fn->held_()[0]; const Value k_83540 = c.fn->held_()[1]; const Value i_83537 = c.fn->held_()[2];   
{ double j_83541 = 0.0;
for (; (j_83541 < 5.0); (j_83541 = (j_83541 + 1.0))) {
(void)({ const Value t197133 = K2_83536; ({ const Value t197134[] = {k_83540, Value(({ double t197136 = (num(get(i_83537, NM(103), SITE(124518))) - 9.5); (t197136 + ({ double t197135 = j_83541; (t197135 * (equal(k_83540, TX(1687)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83537, NM(522), SITE(124519))) - 1.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83541) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t197137 = (num(get(K2_83536, NM(507), SITE(124520))) * 0.3); (t197137 + (j_83541 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13079), TX(13079), ({ Value t197138 = get(K2_83536, NM(507), SITE(124521)); add(t197138, Value(j_83541)); }), Value(double(i32(j_83541) & i32(3.0)))})}; invoke(t197133, NM(1161), SITE(124522), t197134, uint32_t(4)); }); });
} }
return undefined;
}
// function 100196
Value w13828(const Call& c) { (void)c;   const Value K2_83961 = c.fn->held_()[0]; const Value n3_83983 = c.fn->held_()[1]; const Value X_83984 = c.fn->held_()[2]; const Value z_83985 = c.fn->held_()[3]; const Value o_83986 = c.fn->held_()[4];   
return ({ const Value t198594 = K2_83961; ({ const Value t198595[] = {n3_83983, X_83984, z_83985, o_83986}; invoke(t198594, NM(1161), SITE(125509), t198595, uint32_t(4)); }); });
}
// function 100213
Value w13835(const Call& c) { (void)c;   const Value K3_84002 = c.fn->held_()[0]; const Value X_83999 = c.fn->held_()[1]; const Value z_84000 = c.fn->held_()[2]; const Value o_84001 = c.fn->held_()[3];   
return ({ const Value t198620 = K3_84002; ({ const Value t198621[] = {X_83999, z_84000, o_84001}; invoke(t198620, NM(579), SITE(125530), t198621, uint32_t(3)); }); });
}
// function 100539
Value w13879(const Call& c) { (void)c;   const Value P15_84130 = c.fn->held_()[0]; const Value K2_84132 = c.fn->held_()[1]; const Value S44_84129 = c.fn->held_()[2]; const Value mat5_84131 = c.fn->held_()[3];   
(void)({ const Value t199021 = P15_84130; ({ const Value t199022[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t199023 = K2_84132; ({ const Value t199024[] = {({ const Value t199025 = K2_84132; ({ const Value t199026[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t199027 = (num(get(K2_84132, NM(507), SITE(125761))) * 5.0); add(Value(t199027), get(S44_84129, NM(532), SITE(125762))); }))))))}; invoke(t199025, NM(480), SITE(125763), t199026, uint32_t(3)); }); }), Value(0.9)}; invoke(t199023, NM(479), SITE(125764), t199024, uint32_t(2)); }); }), Value(false)}; invoke(t199021, NM(488), SITE(125765), t199022, uint32_t(6)); }); });
{ double e_84133 = 0.0;
for (; (e_84133 < 6.0); (e_84133 = (e_84133 + 1.0))) {
(void)({ const Value t199029 = P15_84130; ({ const Value t199030[] = {listed({listed({Value(((-0.75) + (e_84133 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_84133 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84133 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_84133 * 0.26))), Value(0.84)})}), ({ const Value t199031[] = {(truthy(double(i32(num(get(S44_84129, NM(532), SITE(125766)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_84131, undefined, t199031, uint32_t(1)); }), get(S44_84129, NM(34), SITE(125767))}; invoke(t199029, NM(487), SITE(125768), t199030, uint32_t(3)); }); });
} }
return undefined;
}
// turned 100986
Value w13938(const Call& c) { (void)c;     Value l_84347 = c[0]; 
double a2_84348 = 0.0;
{ double i_84349 = 0.0;
for (; ({ double t199601 = i_84349; less(Value(t199601), lengthOf(l_84347, SITE(126104)), 0); }); (i_84349 = (i_84349 + 1.0))) {
{
Value p_84350 = element(l_84347, i_84349); Value q2_84351 = element(l_84347, ({ double t199602 = (i_84349 + 1.0); Jmod(t199602, num(lengthOf(l_84347, SITE(126105)))); }));
(void)(a2_84348 = ({ double t199606 = a2_84348; (t199606 + ({ double t199605 = ({ Value t199603 = element(p_84350, 0.0); (num(t199603) * num(element(q2_84351, 1.0))); }); (t199605 - ({ Value t199604 = element(q2_84351, 0.0); (num(t199604) * num(element(p_84350, 1.0))); })); })); }));
}
} }
return ((a2_84348 < 0.0) ? ({ const Value t199608 = ({ const Value t199607 = l_84347; invoke(t199607, NM(74), SITE(126106), nullptr, uint32_t(0)); }); invoke(t199608, NM(59), SITE(126107), nullptr, uint32_t(0)); }) : l_84347);
}
// seaglow 105304
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86549 = c[0]; Value q2_86550 = c[1]; Value T6_86551 = c[2]; 
const Value t205719 = K2_86549; needObject(t205719); Value c2_86552 = get(t205719, NM(186), SITE(129900)); Value css12_86553 = get(t205719, NM(479), SITE(129901)); Value L5_86554 = get(t205719, NM(207), SITE(129902)); Value time_86555 = get(t205719, NM(507), SITE(129903));
{ double j_86556 = 0.0;
for (; (j_86556 < 60.0); (j_86556 = (j_86556 + 1.0))) {
{
double z_86557 = (104.0 + (60.0 * Jpow(num(({ const Value t205721[] = {get(q2_86550, NM(532), SITE(129904)), Value(j_86556)}; call(G.hash_268, undefined, t205721, uint32_t(2)); })), 2.0))); Value X_86558 = ({ Value t205723 = get(q2_86550, NM(103), SITE(129905)); add(t205723, Value(((num(({ const Value t205722[] = {get(q2_86550, NM(532), SITE(129906)), Value(j_86556), Value(1.0)}; call(G.hash_268, undefined, t205722, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86559 = Jpow(Jmax(0.0, std::sin(({ double t205725 = ((num(time_86555) * 1.1) + (z_86557 * 0.3)); (t205725 + (2.0 * num(({ const Value t205724[] = {get(q2_86550, NM(532), SITE(129907)), Value(j_86556), Value(2.0)}; call(G.hash_268, undefined, t205724, uint32_t(3)); })))); }))), 3.0); Value x_86560 = ({ const Value t205726 = K2_86549; ({ const Value t205727[] = {X_86558, Value(z_86557)}; invoke(t205726, NM(523), SITE(129908), t205727, uint32_t(2)); }); }); Value y_86561 = ({ const Value t205728 = K2_86549; ({ const Value t205729[] = {Value(0.0), Value(z_86557)}; invoke(t205728, NM(524), SITE(129909), t205729, uint32_t(2)); }); });
if (((((p_86559 < 0.05) || less(x_86560, get(get(K2_86549, NM(488), SITE(129910)), NM(7), SITE(129911)), 0)) || less(x_86560, get(K2_86549, NM(526), SITE(129912)), 1)) || less(({ const Value t205730 = get(K2_86549, NM(104), SITE(129913)); ({ const Value t205731[] = {X_86558, Value(104.0)}; invoke(t205730, NM(81), SITE(129914), t205731, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205733 = ({ const Value t205732[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86559) * num(get(L5_86554, NM(65), SITE(129915)))))}; call(css12_86553, undefined, t205732, uint32_t(2)); }); set(c2_86552, NM(27), t205733, SITE(129916)); t205733; });
(void)({ const Value t205734 = c2_86552; ({ const Value t205735[] = {Value(((num(x_86560) - 2.0) - (3.0 * p_86559))), y_86561, Value((4.0 + (7.0 * p_86559))), Value(1.1)}; invoke(t205734, NM(46), SITE(129917), t205735, uint32_t(4)); }); });
}
} }
(void)({ T6_86551; undefined; });
return undefined;
}
// kasbah 106185
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86935 = c[0]; Value i_86936 = c[1]; Value T6_86937 = c[2]; 
const Value t206642 = T6_86937; needObject(t206642); Value r4_86938 = get(t206642, NM(61), SITE(130403)); Value P15_86939 = ({ const Value t206643[] = {K2_86935, T6_86937, ({ const Value t206644[] = {T6_86937}; call(G.flip2_3315, undefined, t206644, uint32_t(1)); }), Value(2.0)}; call(G.P02_3312, undefined, t206643, uint32_t(4)); }); Value q2_86940 = ({ Value t206646 = G.MUD_3329; element(t206646, double(i32((num(({ const Value t206645[] = {Value(2.0)}; call(r4_86938, undefined, t206645, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86941 = ({ const Value t206647 = T6_86937; ({ const Value t206648[] = {q2_86940}; invoke(t206647, NM(484), SITE(130404), t206648, uint32_t(1)); }); }); Value dk_86942 = ({ const Value t206649 = T6_86937; ({ const Value t206650[] = {({ const Value t206651 = K2_86935; ({ const Value t206652[] = {q2_86940, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t206651, NM(480), SITE(130405), t206652, uint32_t(3)); }); })}; invoke(t206649, NM(484), SITE(130406), t206650, uint32_t(1)); }); });
(void)({ const Value t206653 = P15_86939; ({ const Value t206654[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86942}; invoke(t206653, NM(488), SITE(130407), t206654, uint32_t(5)); }); });
{ double y_86943 = 0.0;
for (; (y_86943 < 2.0); (y_86943 = (y_86943 + 1.0))) {
{ double e_86944 = 0.0;
for (; (e_86944 < 5.0); (e_86944 = (e_86944 + 1.0))) {
(void)({ const Value t206657 = P15_86939; ({ const Value t206658[] = {listed({listed({Value((((-6.6) + (e_86944 * 3.0)) - 0.4)), Value((2.0 + (y_86943 * 3.0)))}), listed({Value((((-6.6) + (e_86944 * 3.0)) - 0.4)), Value((3.0 + (y_86943 * 3.0)))}), listed({Value((((-6.6) + (e_86944 * 3.0)) - 0.4)), Value((3.6 + (y_86943 * 3.0))), Value(((-6.6) + (e_86944 * 3.0))), Value((3.7 + (y_86943 * 3.0)))}), listed({Value((((-6.6) + (e_86944 * 3.0)) + 0.4)), Value((3.6 + (y_86943 * 3.0))), Value((((-6.6) + (e_86944 * 3.0)) + 0.4)), Value((3.0 + (y_86943 * 3.0)))}), listed({Value((((-6.6) + (e_86944 * 3.0)) + 0.4)), Value((2.0 + (y_86943 * 3.0)))})}), ({ const Value t206659[] = {K2_86935, ({ const Value t206660[] = {Value(({ double t206661 = (10.0 + e_86944); (t206661 + (y_86943 * 5.0)); }))}; call(r4_86938, undefined, t206660, uint32_t(1)); }), G.OIL_3311}; call(G.pane7_3195, undefined, t206659, uint32_t(3)); })}; invoke(t206657, NM(722), SITE(130408), t206658, uint32_t(2)); }); });
} }
} }
for (Walk t206662(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t206662.next();) { const Value t206663 = listOf(t206662.now()); Value a2_86945 = element(t206663, 0.0); Value h4_86946 = element(t206663, 1.0);
{
(void)({ const Value t206664 = P15_86939; ({ const Value t206665[] = {listed({listed({Value((num(a2_86945) - 2.6)), Value(0.0)}), listed({Value((num(a2_86945) - 1.9)), h4_86946}), listed({add(a2_86945, Value(1.9)), h4_86946}), listed({add(a2_86945, Value(2.6)), Value(0.0)})}), col_86941}; invoke(t206664, NM(487), SITE(130409), t206665, uint32_t(2)); }); });
for (Walk t206666(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t206666.next();) { Value d_86947 = t206666.now();
(void)({ const Value t206667 = P15_86939; ({ const Value t206668[] = {listed({listed({add(a2_86945, d_86947), h4_86946}), listed({add(add(a2_86945, d_86947), Value(0.1)), add(h4_86946, Value(0.9))}), listed({add(add(a2_86945, d_86947), Value(0.55)), add(h4_86946, Value(1.3))}), listed({add(add(a2_86945, d_86947), Value(1.0)), add(h4_86946, Value(0.9))}), listed({add(add(a2_86945, d_86947), Value(1.1)), h4_86946})}), col_86941}; invoke(t206667, NM(487), SITE(130410), t206668, uint32_t(2)); }); });
}
if (less(get(T6_86937, NM(302), SITE(130411)), Value(2.4), 1)) {
{
(void)({ const Value t206669 = P15_86939; ({ const Value t206670[] = {listed({listed({listed({Value((num(a2_86945) - 1.8)), Value((num(h4_86946) - 0.7))}), listed({add(a2_86945, Value(1.8)), Value((num(h4_86946) - 0.7))})}), listed({listed({Value((num(a2_86945) - 1.9)), Value((num(h4_86946) - 3.0))}), listed({add(a2_86945, Value(1.9)), Value((num(h4_86946) - 3.0))})})}), ({ const Value t206671[] = {K2_86935, Value(0.26)}; call(G.shade8_3314, undefined, t206671, uint32_t(2)); }), Value(0.9)}; invoke(t206669, NM(210), SITE(130412), t206670, uint32_t(3)); }); });
{ double e_86948 = 0.0;
for (; (e_86948 < 3.0); (e_86948 = (e_86948 + 1.0))) {
(void)({ const Value t206673 = P15_86939; ({ const Value t206674[] = {listed({listed({Value(({ double t206675 = (num(a2_86945) - 1.4); (t206675 + (e_86948 * 1.1)); })), Value((num(h4_86946) - 2.6))}), listed({Value(({ double t206676 = (num(a2_86945) - 0.9); (t206676 + (e_86948 * 1.1)); })), Value((num(h4_86946) - 1.1))}), listed({Value(({ double t206677 = (num(a2_86945) - 0.4); (t206677 + (e_86948 * 1.1)); })), Value((num(h4_86946) - 2.6))})}), ({ const Value t206678[] = {K2_86935, Value(0.24)}; call(G.shade8_3314, undefined, t206678, uint32_t(2)); }), Value(false)}; invoke(t206673, NM(487), SITE(130413), t206674, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t206679 = P15_86939; ({ const Value t206680[] = {Value((num(a2_86945) - 0.3)), Value((num(h4_86946) * 0.55)), Value(0.6), Value(0.9), ({ const Value t206681[] = {K2_86935, ({ const Value t206682[] = {add(a2_86945, Value(40.0))}; call(r4_86938, undefined, t206682, uint32_t(1)); }), G.OIL_3311}; call(G.pane7_3195, undefined, t206681, uint32_t(3)); })}; invoke(t206679, NM(488), SITE(130414), t206680, uint32_t(5)); }); });
}
}
(void)({ const Value t206683 = P15_86939; ({ const Value t206684[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t206685 = T6_86937; ({ const Value t206686[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206685, NM(484), SITE(130415), t206686, uint32_t(1)); }); })}; invoke(t206683, NM(722), SITE(130416), t206684, uint32_t(2)); }); });
for (Walk t206687(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t206687.next();) { Value a2_86949 = t206687.now();
(void)({ Value t206690 = ({ Value t206688 = get(i_86936, NM(103), SITE(130417)); add(t206688, Value((num(get(P15_86939, NM(370), SITE(130418))) * num(a2_86949)))); }); Value t206691 = add(get(i_86936, NM(522), SITE(130419)), Value(1.0)); double t206692 = (8.0 + (4.0 * num(({ const Value t206689[] = {add(a2_86949, Value(50.0))}; call(r4_86938, undefined, t206689, uint32_t(1)); })))); double t206693 = double(i32(num(a2_86949)) & i32(7.0)); f3001(K2_86935, TX(13190), t206690, t206691, Value(t206692), Value(t206693), get(T6_86937, NM(484), SITE(130420)), undefined, undefined); });
}
return undefined;
}
// function 106368
Value w14304(const Call& c) { (void)c;     Value __87078 = c[0]; Value e_87079 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_87079) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_87079) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_87079), 3.0))))})});
}
// mesas 106870
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value X_87464 = c[0]; Value z_87465 = c[1]; Value base11_87466 = c[2]; Value k_87467 = c[3]; Value sd_87468 = c[4]; 
Value n3_87469 = ({ const Value t208187[] = {sd_87468, k_87467, X_87464, z_87465}; call(G.roll3_3355, undefined, t208187, uint32_t(4)); }); double off3_87470 = Jmax(0.0, (num(z_87465) - 45.0)); Value low9_87471 = add(add(base11_87466, Value(({ double t208189 = (num(({ const Value t208188[] = {Value(off3_87470), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t208188, uint32_t(3)); })) * 1.8); (t208189 * (num(n3_87469) - 0.1)); }))), Value((Jmin(off3_87470, 5000.0) * 0.004)));
if (less(z_87465, Value(1200.0), 0)) {
return low9_87471;
}
Value q2_87472 = ({ Value t208192 = ({ const Value t208190[] = {sd_87468, add(k_87467, Value(300.0)), Value((num(X_87464) / ((num(z_87465) * 0.17) + 520.0)))}; call(G.noise_269, undefined, t208190, uint32_t(3)); }); add(t208192, Value((0.1 * num(({ const Value t208191[] = {sd_87468, add(k_87467, Value(310.0)), Value((num(X_87464) / ((num(z_87465) * 0.03) + 90.0)))}; call(G.noise_269, undefined, t208191, uint32_t(3)); }))))); }); double sheet10_87473 = (less(z_87465, Value(2600.0), 0) ? 120.0 : (less(z_87465, Value(5000.0), 0) ? 190.0 : (less(z_87465, Value(9000.0), 0) ? 330.0 : (less(z_87465, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_87474 = ({ double t208195 = (0.6 * num(({ const Value t208193[] = {q2_87472, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t208193, uint32_t(3)); }))); (t208195 + (0.4 * num(({ const Value t208194[] = {q2_87472, Value(0.27), Value(0.315)}; call(G.ease_267, undefined, t208194, uint32_t(3)); })))); }); Value butte_87475 = ({ const Value t208196[] = {sd_87468, add(k_87467, Value(330.0)), Value((num(X_87464) / ((num(z_87465) * 0.05) + 160.0)))}; call(G.noise_269, undefined, t208196, uint32_t(3)); }); double b2_87476 = ({ double t208199 = (0.52 * num(({ const Value t208197[] = {butte_87475, Value(0.34), Value(0.6)}; call(G.ease_267, undefined, t208197, uint32_t(3)); }))); (t208199 + (0.3 * num(({ const Value t208198[] = {butte_87475, Value(0.58), Value(0.63)}; call(G.ease_267, undefined, t208198, uint32_t(3)); })))); });
return ({ Value t208200 = add(low9_87471, Value((sheet10_87473 * Jmax(step5_87474, (b2_87476 * 0.8))))); add(t208200, Value(((step5_87474 > 0.98) ? (3.0 * num(n3_87469)) : 0.0))); });
}
// dry 107350
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value d_87555 = c[0]; 
return Value(((0.2 * num(({ const Value t208276[] = {d_87555}; call(G.rainNorth_3367, undefined, t208276, uint32_t(1)); }))) - 0.4));
}
// r4 108605
Value f14489(double n3_87832, Value sd_87821, Box* f3_87827, Box* e_87828) { Globals& G = *now_; 
return ({ const Value t209080[] = {sd_87821, ({ double t209081 = (num(f3_87827->v) * 20.0); add(Value(t209081), e_87828->v); }), Value(n3_87832)}; call(G.hash_268, undefined, t209080, uint32_t(3)); });
}
// species 109290
Value w14538(const Call& c) { (void)c;     Value r4_87949 = c[0]; 
return (less(r4_87949, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_87949, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// seagrape 109635
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88066 = c[0]; 
Value m3_88067 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_88069 = 0.0;
for (; (i_88069 < 9.0); (i_88069 = (i_88069 + 1.0))) {
{
double u_88070 = (((i_88069 / 8.0) * 2.0) - 1.0);
(void)({ const Value t209371 = m3_88067; ({ const Value t209372[] = {({ const Value t209373[] = {Value(({ double t209374 = (num(s2_88066) * 5.0); (t209374 + i_88069); })), Value((u_88070 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_88070 * u_88070))) * num(({ const Value t209375[] = {s2_88066, Value(i_88069)}; call(G.hash_268, undefined, t209375, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t209373, uint32_t(7)); })}; invoke(t209371, NM(2), SITE(131988), t209372, uint32_t(1)); }); });
}
} }
(void)({ const Value t209376 = m3_88067; ({ const Value t209377[] = {({ const Value t209378[] = {s2_88066, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t209378, uint32_t(7)); })}; invoke(t209376, NM(2), SITE(131989), t209377, uint32_t(1)); }); });
Value g_88068 = ({ const Value t209379[] = {m3_88067}; call(G.many3_3205, undefined, t209379, uint32_t(1)); });
(void)({ const Value t209380 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_88068, NM(57), t209380, SITE(131990)); t209380; });
return g_88068;
}
// bridgefishers 111187
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88950 = c[0]; Value q2_88951 = c[1]; Value T6_88952 = c[2]; 
{ double j_88953 = 0.0;
for (; (j_88953 < 3.0); (j_88953 = (j_88953 + 1.0))) {
{
double a2_88954 = ((-3.0) + (j_88953 * 3.0)); Value P15_88955 = ({ const Value t212088[] = {K2_88950, T6_88952}; call(G.small6_3444, undefined, t212088, uint32_t(2)); });
(void)({ const Value t212089 = K2_88950; ({ const Value t212090[] = {add(get(q2_88951, NM(103), SITE(133597)), Value(a2_88954)), get(q2_88951, NM(522), SITE(133598)), ({ Obj* t212091 = object(4); copyInto(t212091, ({ const Value t212092 = K2_88950; ({ const Value t212093[] = {({ Value t212094 = get(q2_88951, NM(532), SITE(133599)); add(t212094, Value(j_88953)); })}; invoke(t212092, NM(578), SITE(133600), t212093, uint32_t(1)); }); })); t212091->put(NM(297), Value((truthy(double(i32(j_88953) & i32(1.0))) ? 2.0 : 1.0))); t212091->put(NM(597), TX(13093)); t212091->put(NM(361), ((j_88953 == 1.0) ? TX(1323) : TX(509))); Value{t212091}; })}; invoke(t212089, NM(579), SITE(133601), t212090, uint32_t(3)); }); });
double Y_88956 = ((j_88953 == 1.0) ? (-0.4) : 0.0); Value tip2_88957 = listed({({ const Value t212095 = P15_88955; ({ const Value t212096[] = {Value((a2_88954 + 1.5))}; invoke(t212095, NM(481), SITE(133602), t212096, uint32_t(1)); }); }), ({ const Value t212097 = P15_88955; ({ const Value t212098[] = {Value((2.9 + Y_88956))}; invoke(t212097, NM(485), SITE(133603), t212098, uint32_t(1)); }); })}); Value far8_88958 = listed({({ const Value t212099 = K2_88950; ({ const Value t212100[] = {add(add(get(q2_88951, NM(103), SITE(133604)), Value(a2_88954)), Value(3.4)), Value(104.0)}; invoke(t212099, NM(523), SITE(133605), t212100, uint32_t(2)); }); }), ({ const Value t212101 = K2_88950; ({ const Value t212102[] = {Value(0.0), Value(104.0)}; invoke(t212101, NM(524), SITE(133606), t212102, uint32_t(2)); }); })});
(void)({ const Value t212103 = P15_88955; ({ const Value t212104[] = {listed({listed({listed({Value((a2_88954 + 0.22)), Value((1.0 + Y_88956))}), listed({Value((a2_88954 + 1.5)), Value((2.9 + Y_88956))})})}), ({ const Value t212105 = K2_88950; ({ const Value t212106[] = {get(K2_88950, NM(49), SITE(133607)), Value(0.8)}; invoke(t212105, NM(479), SITE(133608), t212106, uint32_t(2)); }); }), Value(0.9)}; invoke(t212103, NM(210), SITE(133609), t212104, uint32_t(3)); }); });
(void)({ Value t212110 = get(K2_88950, NM(186), SITE(133612)); ({ const Value t212109 = ({ const Value t212107 = K2_88950; ({ const Value t212108[] = {get(K2_88950, NM(49), SITE(133610)), Value(0.45)}; invoke(t212107, NM(479), SITE(133611), t212108, uint32_t(2)); }); }); set(t212110, NM(289), t212109, SITE(133613)); t212109; }); });
(void)({ const double t212111 = 0.6; set(get(K2_88950, NM(186), SITE(133614)), NM(290), Value(t212111), SITE(133615)); t212111; });
(void)({ const Value t212112 = get(K2_88950, NM(186), SITE(133616)); invoke(t212112, NM(119), SITE(133617), nullptr, uint32_t(0)); });
(void)({ const Value t212113 = get(K2_88950, NM(186), SITE(133618)); ({ Arr* t212114 = array(1); spread(t212114, tip2_88957); const Value t212114r = invoke(t212113, NM(326), SITE(133619), t212114->a, uint32_t(t212114->n)); keep(t212114); t212114r; }); });
(void)({ const Value t212115 = get(K2_88950, NM(186), SITE(133620)); ({ Arr* t212116 = array(3); t212116->push(({ Value t212118 = element(tip2_88957, 0.0); add(t212118, Value((({ Value t212117 = element(far8_88958, 0.0); (num(t212117) - num(element(tip2_88957, 0.0))); }) * 0.7))); })); t212116->push(element(tip2_88957, 1.0)); spread(t212116, far8_88958); const Value t212116r = invoke(t212115, NM(327), SITE(133621), t212116->a, uint32_t(t212116->n)); keep(t212116); t212116r; }); });
(void)({ const Value t212119 = get(K2_88950, NM(186), SITE(133622)); invoke(t212119, NM(291), SITE(133623), nullptr, uint32_t(0)); });
(void)({ const Value t212120 = P15_88955; ({ const Value t212121[] = {Value((a2_88954 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t212122 = T6_88952; ({ const Value t212123[] = {({ Value t212125 = G.SHADE_3439; element(t212125, Jmod(num(({ double t212124 = j_88953; add(Value(t212124), get(q2_88951, NM(532), SITE(133624))); })), 6.0)); })}; invoke(t212122, NM(204), SITE(133625), t212123, uint32_t(1)); }); })}; invoke(t212120, NM(488), SITE(133626), t212121, uint32_t(5)); }); });
}
} }
return undefined;
}
// ibis 111405
Value w14714(const Call& c) { (void)c;     Value K2_89122 = c[0]; Value q2_89123 = c[1]; Value T6_89124 = c[2]; 
double n3_89125 = (4.0 + double(i32((num(({ const Value t212619 = T6_89124; ({ const Value t212620[] = {Value(1.0)}; invoke(t212619, NM(61), SITE(133967), t212620, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_89126 = (less(({ const Value t212621 = T6_89124; ({ const Value t212622[] = {Value(2.0)}; invoke(t212621, NM(61), SITE(133968), t212622, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_89127 = 0.0;
for (; (j_89127 < n3_89125); (j_89127 = (j_89127 + 1.0))) {
(void)({ const Value t212624 = K2_89122; ({ const Value t212625[] = {TX(1018), ({ Value t212631 = ({ Value t212628 = ({ Value t212626 = get(q2_89123, NM(103), SITE(133969)); add(t212626, Value(((j_89127 - (n3_89125 / 2.0)) * 0.8))); }); add(t212628, Value(((dir_89126 * 0.3) * std::sin(({ double t212627 = (num(get(K2_89122, NM(507), SITE(133970))) * 0.4); (t212627 + j_89127); }))))); }); add(t212631, Value((0.4 * num(({ const Value t212629 = T6_89124; ({ const Value t212630[] = {Value((30.0 + j_89127))}; invoke(t212629, NM(61), SITE(133971), t212630, uint32_t(1)); }); }))))); }), ({ Value t212634 = get(q2_89123, NM(522), SITE(133972)); add(t212634, Value((1.6 * num(({ const Value t212632 = T6_89124; ({ const Value t212633[] = {Value((10.0 + j_89127))}; invoke(t212632, NM(61), SITE(133973), t212633, uint32_t(1)); }); }))))); }), made(SHAPE(1933), {Value(dir_89126), (less(({ const Value t212635 = T6_89124; ({ const Value t212636[] = {Value((20.0 + j_89127))}; invoke(t212635, NM(61), SITE(133974), t212636, uint32_t(1)); }); }), Value(0.8), 0) ? TX(13439) : TX(13440))})}; invoke(t212624, NM(1161), SITE(133975), t212625, uint32_t(4)); }); });
} }
return undefined;
}
// dominopark 112734
Value w14791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89567 = c[0]; Value i_89568 = c[1]; Value T6_89569 = c[2]; 
Value P15_89570 = ({ const Value t213772[] = {K2_89567, i_89568, T6_89569}; call(G.PT3_3507, undefined, t213772, uint32_t(3)); }); Value mat5_89571 = ({ const Value t213773[] = {K2_89567}; call(G.near6_3193, undefined, t213773, uint32_t(1)); }); Value post2_89572 = ({ const Value t213774[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_89571, undefined, t213774, uint32_t(1)); }); Value tile2_89573 = ({ const Value t213775[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89571, undefined, t213775, uint32_t(1)); });
(void)({ const Value t213776 = P15_89570; ({ const Value t213777[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t213778[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_89571, undefined, t213778, uint32_t(1)); })}; invoke(t213776, NM(488), SITE(134664), t213777, uint32_t(5)); }); });
(void)({ const Value t213779 = P15_89570; ({ const Value t213780[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t213781[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_89571, undefined, t213781, uint32_t(1)); })}; invoke(t213779, NM(488), SITE(134665), t213780, uint32_t(5)); }); });
(void)({ const Value t213782 = P15_89570; ({ const Value t213783[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t213784[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89571, undefined, t213784, uint32_t(1)); }), Value(false)}; invoke(t213782, NM(349), SITE(134666), t213783, uint32_t(5)); }); });
(void)({ const Value t213785 = P15_89570; ({ const Value t213786[] = {({ const Value t213787 = global(NM(122), SITE(134667)); ({ const Value t213788[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14792, "", 2, {}, 2))}; invoke(t213787, NM(123), SITE(134668), t213788, uint32_t(2)); }); }), ({ const Value t213789[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_89571, undefined, t213789, uint32_t(1)); }), Value(1.4)}; invoke(t213785, NM(210), SITE(134669), t213786, uint32_t(3)); }); });
(void)({ const Value t213790 = P15_89570; ({ const Value t213791[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t213792[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_89571, undefined, t213792, uint32_t(1)); })}; invoke(t213790, NM(722), SITE(134670), t213791, uint32_t(2)); }); });
(void)({ const Value t213793 = P15_89570; ({ const Value t213794[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t213795[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_89571, undefined, t213795, uint32_t(1)); }), Value(2.4)}; invoke(t213793, NM(210), SITE(134671), t213794, uint32_t(3)); }); });
{ double e_89579 = 0.0;
for (; (e_89579 < 6.0); (e_89579 = (e_89579 + 1.0))) {
(void)({ const Value t213797 = P15_89570; ({ const Value t213798[] = {listed({listed({Value((2.0 + (e_89579 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_89579 * 2.4))), Value((2.2 + double(i32(e_89579) & i32(1.0)))), Value((4.4 + (e_89579 * 2.4))), Value(0.5)})}), ({ const Value t213799[] = {({ Value t213800 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t213800, double(i32(e_89579) & i32(1.0))); })}; call(mat5_89571, undefined, t213799, uint32_t(1)); }), Value(false)}; invoke(t213797, NM(722), SITE(134672), t213798, uint32_t(3)); }); });
} }
for (Walk t213801(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t213801.next();) { Value a2_89580 = t213801.now();
(void)({ const Value t213802 = P15_89570; ({ const Value t213803[] = {listed({listed({listed({a2_89580, Value(0.3)}), listed({a2_89580, Value(4.0)})})}), post2_89572, Value(Jmax(1.6, (0.34 * num(get(P15_89570, NM(302), SITE(134673))))))}; invoke(t213802, NM(210), SITE(134674), t213803, uint32_t(3)); }); });
}
(void)({ const Value t213804 = P15_89570; ({ const Value t213805[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile2_89573}; invoke(t213804, NM(487), SITE(134675), t213805, uint32_t(2)); }); });
if (less(get(P15_89570, NM(302), SITE(134676)), Value(3.0), 1)) {
(void)({ const Value t213806 = P15_89570; ({ const Value t213807[] = {({ const Value t213808 = global(NM(122), SITE(134677)); ({ const Value t213809[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14793, "", 2, {}, 2))}; invoke(t213808, NM(123), SITE(134678), t213809, uint32_t(2)); }); }), ({ const Value t213810[] = {K2_89567, Value(0.14)}; call(G.dark3_3508, undefined, t213810, uint32_t(2)); }), Value(0.8)}; invoke(t213806, NM(210), SITE(134679), t213807, uint32_t(3)); }); });
}
double H7_89574 = 58.4; bool on14_89575 = ((less(get(get(K2_89567, NM(268), SITE(134680)), NM(174), SITE(134681)), Value(8.0), 1) && less(get(get(K2_89567, NM(268), SITE(134682)), NM(174), SITE(134683)), Value(21.0), 0)) && less(get(get(K2_89567, NM(504), SITE(134684)), NM(542), SITE(134685)), Value(0.4), 0));
{ double e_89583 = 0.0;
for (; (e_89583 < 5.0); (e_89583 = (e_89583 + 1.0))) {
{
double a2_89584 = ((-16.0) + (e_89583 * 8.0));
(void)({ const Value t213812 = P15_89570; ({ const Value t213813[] = {Value((a2_89584 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t213814[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_89571, undefined, t213814, uint32_t(1)); })}; invoke(t213812, NM(488), SITE(134686), t213813, uint32_t(5)); }); });
(void)({ const Value t213815 = P15_89570; ({ const Value t213816[] = {listed({listed({listed({Value(a2_89584), Value(0.2)}), listed({Value(a2_89584), Value(0.9)})})}), post2_89572, Value(2.0)}; invoke(t213815, NM(210), SITE(134687), t213816, uint32_t(3)); }); });
if (on14_89575) {
{
(void)({ const Value t213817[] = {K2_89567, P15_89570, Value((num(add(get(i_89568, NM(103), SITE(134688)), Value(a2_89584))) - 1.15)), Value(H7_89574), ({ Obj* t213818 = object(6); copyInto(t213818, ({ const Value t213819 = K2_89567; ({ const Value t213820[] = {({ Value t213821 = get(i_89568, NM(516), SITE(134689)); add(t213821, Value((e_89583 * 4.0))); })}; invoke(t213819, NM(578), SITE(134690), t213820, uint32_t(1)); }); })); t213818->put(NM(361), TX(1323)); t213818->put(NM(818), TX(1387)); t213818->put(NM(370), Value(1.0)); t213818->put(NM(297), Value(double(i32(e_89583) & i32(1.0)))); t213818->put(NM(597), TX(13458)); Value{t213818}; })}; call(G.folkAt_3513, undefined, t213817, uint32_t(5)); });
(void)({ const Value t213822[] = {K2_89567, P15_89570, add(add(get(i_89568, NM(103), SITE(134691)), Value(a2_89584)), Value(1.15)), Value(H7_89574), ({ Obj* t213823 = object(6); copyInto(t213823, ({ const Value t213824 = K2_89567; ({ const Value t213825[] = {add(({ Value t213826 = get(i_89568, NM(516), SITE(134692)); add(t213826, Value((e_89583 * 4.0))); }), Value(1.0))}; invoke(t213824, NM(578), SITE(134693), t213825, uint32_t(1)); }); })); t213823->put(NM(361), TX(1323)); t213823->put(NM(818), TX(1387)); t213823->put(NM(370), Value((-1.0))); t213823->put(NM(297), Value(1.0)); t213823->put(NM(597), TX(12896)); Value{t213823}; })}; call(G.folkAt_3513, undefined, t213822, uint32_t(5)); });
if (truthy(Jmod(e_89583, 2.0))) {
(void)({ const Value t213827[] = {K2_89567, P15_89570, add(add(get(i_89568, NM(103), SITE(134694)), Value(a2_89584)), Value(2.6)), Value((H7_89574 + 0.4)), ({ Obj* t213828 = object(2); copyInto(t213828, ({ const Value t213829 = K2_89567; ({ const Value t213830[] = {add(({ Value t213831 = get(i_89568, NM(516), SITE(134695)); add(t213831, Value((e_89583 * 4.0))); }), Value(2.0))}; invoke(t213829, NM(578), SITE(134696), t213830, uint32_t(1)); }); })); t213828->put(NM(370), Value((-1.0))); Value{t213828}; })}; call(G.folkAt_3513, undefined, t213827, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t213832 = P15_89570; ({ const Value t213833[] = {TX(13459), Value(0.0), Value(4.5), Value(0.8), ({ const Value t213834 = K2_89567; ({ const Value t213835[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t213834, NM(479), SITE(134697), t213835, uint32_t(2)); }); })}; invoke(t213832, NM(39), SITE(134698), t213833, uint32_t(5)); }); });
(void)({ const Value t213836[] = {K2_89567, P15_89570, ({ const Value t213837 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t213838[] = {Value(function(w14794, "", 1, {}, 2))}; invoke(t213837, NM(16), SITE(134699), t213838, uint32_t(1)); }); }), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t213836, uint32_t(6)); });
return undefined;
}
// function 112739
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value __89576 = c[0]; Value e_89577 = c[1]; 
double a2_89578 = ({ double t213839 = (num(e_89577) / 10.0); (t213839 * G.TAU45_3497); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89578) * 1.3))), Value((2.0 + (std::sin(a2_89578) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89578) * 1.65))), Value((2.0 + (std::sin(a2_89578) * 1.65)))})});
}
// oakgate 113089
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89782 = c[0]; Value i_89783 = c[1]; Value T6_89784 = c[2]; 
Value P15_89785 = ({ const Value t214552[] = {K2_89782, T6_89784}; call(G.P04_3506, undefined, t214552, uint32_t(2)); }); Value mat5_89786 = get(T6_89784, NM(484), SITE(135051)); Value br_89787 = ({ const Value t214553[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_89786, undefined, t214553, uint32_t(1)); }); Value w_89788 = ({ const Value t214554[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_89786, undefined, t214554, uint32_t(1)); });
for (Walk t214555(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t214555.next();) { const Value t214556 = listOf(t214555.now()); Value x_89789 = element(t214556, 0.0); Value z_89790 = element(t214556, 1.0); Value h4_89791 = element(t214556, 2.0);
{
Value zz_89792 = add(get(i_89783, NM(522), SITE(135052)), z_89790); Value Q6_89793 = ({ const Value t214557[] = {K2_89782, ({ const Value t214558 = K2_89782; ({ const Value t214559[] = {add(get(i_89783, NM(103), SITE(135053)), x_89789), zz_89792}; invoke(t214558, NM(523), SITE(135054), t214559, uint32_t(2)); }); }), add(({ const Value t214560 = K2_89782; ({ const Value t214561[] = {({ const Value t214562 = get(K2_89782, NM(104), SITE(135055)); ({ const Value t214563[] = {add(get(i_89783, NM(103), SITE(135056)), x_89789), zz_89792}; invoke(t214562, NM(81), SITE(135057), t214563, uint32_t(2)); }); }), zz_89792}; invoke(t214560, NM(524), SITE(135058), t214561, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t214564 = get(K2_89782, NM(116), SITE(135059)); (num(t214564) / num(add(zz_89792, get(K2_89782, NM(517), SITE(135060))))); })), get(T6_89784, NM(49), SITE(135061))}; call(G.pen5_3196, undefined, t214557, uint32_t(5)); });
(void)({ double t214574 = double(i32(num(({ Value t214565 = get(i_89783, NM(516), SITE(135062)); add(t214565, Value((num(x_89789) * 3.0))); }))) | i32(0.0)); f3305(K2_89782, Q6_89793, Value(0.0), h4_89791, Value(t214574), ({ const Value t214566 = K2_89782; ({ const Value t214567[] = {({ const Value t214568 = K2_89782; ({ const Value t214569[] = {({ const Value t214570 = K2_89782; ({ const Value t214571[] = {zz_89792, ({ const Value t214572 = get(K2_89782, NM(207), SITE(135063)); ({ const Value t214573[] = {G.OAK_3503}; invoke(t214572, NM(193), SITE(135064), t214573, uint32_t(1)); }); })}; invoke(t214570, NM(372), SITE(135065), t214571, uint32_t(2)); }); }), get(get(K2_89782, NM(207), SITE(135066)), NM(104), SITE(135067)), Value((0.3 * (1.0 - num(get(get(K2_89782, NM(207), SITE(135068)), NM(502), SITE(135069))))))}; invoke(t214568, NM(480), SITE(135070), t214569, uint32_t(3)); }); })}; invoke(t214566, NM(479), SITE(135071), t214567, uint32_t(1)); }); }), TX(2242)); });
}
}
(void)({ const Value t214575 = P15_89785; ({ const Value t214576[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t214577[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_89786, undefined, t214577, uint32_t(1)); }), Value(false)}; invoke(t214575, NM(487), SITE(135072), t214576, uint32_t(3)); }); });
for (Walk t214578(listed({Value((-1.0)), Value(1.0)})); t214578.next();) { Value d_89794 = t214578.now();
{
(void)({ const Value t214579 = P15_89785; ({ const Value t214580[] = {listed({listed({Value((num(d_89794) * 4.6)), Value(0.0)}), listed({Value((num(d_89794) * 4.6)), Value(1.8)}), listed({Value((num(d_89794) * 9.0)), Value(1.7), Value((num(d_89794) * 13.0)), Value(1.0)}), listed({Value((num(d_89794) * 13.0)), Value(0.0)})}), br_89787}; invoke(t214579, NM(722), SITE(135073), t214580, uint32_t(2)); }); });
(void)({ const Value t214581 = P15_89785; ({ const Value t214582[] = {Value(((num(d_89794) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_89787}; invoke(t214581, NM(488), SITE(135074), t214582, uint32_t(5)); }); });
(void)({ const Value t214583 = P15_89785; ({ const Value t214584[] = {Value(((num(d_89794) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_89788}; invoke(t214583, NM(488), SITE(135075), t214584, uint32_t(5)); }); });
(void)({ const Value t214585 = P15_89785; ({ const Value t214586[] = {Value((num(d_89794) * 5.0)), Value(4.0), Value(0.42), w_89788}; invoke(t214585, NM(349), SITE(135076), t214586, uint32_t(4)); }); });
(void)({ const Value t214587 = P15_89785; ({ const Value t214588[] = {({ Arr* t214589 = array(4); t214589->push(listed({listed({Value((num(d_89794) * 4.1)), Value(0.2)}), listed({Value((num(d_89794) * 4.1)), Value(2.6)})})); t214589->push(listed({listed({Value((num(d_89794) * 4.1)), Value(2.6)}), listed({Value((num(d_89794) * 1.2)), Value(3.0)})})); t214589->push(listed({listed({Value((num(d_89794) * 4.1)), Value(0.4)}), listed({Value((num(d_89794) * 1.2)), Value(0.4)})})); spread(t214589, ({ const Value t214590 = global(NM(122), SITE(135077)); ({ const Value t214591[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14819, "", 2, {d_89794}, 2))}; invoke(t214590, NM(123), SITE(135078), t214591, uint32_t(2)); }); })); Value{t214589}; }), ({ const Value t214592[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_89786, undefined, t214592, uint32_t(1)); }), Value(1.1)}; invoke(t214587, NM(210), SITE(135079), t214588, uint32_t(3)); }); });
}
}
(void)({ const Value t214593 = P15_89785; ({ const Value t214594[] = {({ Value t214595 = listed({TX(13469), TX(13470), TX(13471), TX(13472)}); element(t214595, Jmod(num(get(i_89783, NM(516), SITE(135080))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_89788}; invoke(t214593, NM(39), SITE(135081), t214594, uint32_t(5)); }); });
(void)({ const Value t214596[] = {K2_89782, P15_89785, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214596, uint32_t(6)); });
return undefined;
}
// spongeboats 113289
Value w14848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89961 = c[0]; Value i_89962 = c[1]; Value T6_89963 = c[2]; 
Value F6_89964 = ({ const Value t215069[] = {K2_89961, i_89962, T6_89963}; call(G.float_3445, undefined, t215069, uint32_t(3)); }); Value P15_89965 = ({ const Value t215070[] = {K2_89961, ({ const Value t215071 = F6_89964; ({ const Value t215072[] = {Value(0.0)}; invoke(t215071, NM(481), SITE(135346), t215072, uint32_t(1)); }); }), ({ const Value t215073 = F6_89964; ({ const Value t215074[] = {Value(1.0)}; invoke(t215073, NM(485), SITE(135347), t215074, uint32_t(1)); }); }), get(F6_89964, NM(302), SITE(135348)), get(T6_89963, NM(49), SITE(135349))}; call(G.pen5_3196, undefined, t215070, uint32_t(5)); }); const Value t215075 = T6_89963; needObject(t215075); Value mat5_89966 = get(t215075, NM(484), SITE(135350)); Value r4_89967 = get(t215075, NM(61), SITE(135351));
(void)({ const Value t215076 = P15_89965; ({ const Value t215077[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t215078[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_89966, undefined, t215078, uint32_t(1)); })}; invoke(t215076, NM(488), SITE(135352), t215077, uint32_t(5)); }); });
(void)({ const Value t215079 = P15_89965; ({ const Value t215080[] = {({ const Value t215081[] = {P15_89965, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3546, undefined, t215081, uint32_t(6)); }), ({ const Value t215082[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89966, undefined, t215082, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_89965, NM(302), SITE(135353))))))}; invoke(t215079, NM(210), SITE(135354), t215080, uint32_t(3)); }); });
{ double e_89968 = 0.0;
for (; (e_89968 < 3.0); (e_89968 = (e_89968 + 1.0))) {
{
Value z_89969 = add(get(i_89962, NM(522), SITE(135355)), Value(5.0)); double X_89970 = ({ double t215084 = (num(get(i_89962, NM(103), SITE(135356))) - 17.0); (t215084 + (e_89968 * 16.5)); }); Value Q6_89971 = ({ const Value t215085[] = {K2_89961, ({ const Value t215086 = K2_89961; ({ const Value t215087[] = {Value(X_89970), z_89969}; invoke(t215086, NM(523), SITE(135357), t215087, uint32_t(2)); }); }), ({ const Value t215088 = K2_89961; ({ const Value t215089[] = {Value((0.07 * std::sin(({ double t215090 = (num(get(K2_89961, NM(507), SITE(135358))) * 0.9); (t215090 + e_89968); })))), z_89969}; invoke(t215088, NM(524), SITE(135359), t215089, uint32_t(2)); }); }), Value(({ Value t215091 = get(K2_89961, NM(116), SITE(135360)); (num(t215091) / num(add(z_89969, get(K2_89961, NM(517), SITE(135361))))); })), get(T6_89963, NM(49), SITE(135362)), Value((truthy(double(i32(e_89968) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3196, undefined, t215085, uint32_t(6)); }); Value blue2_89972 = ({ const Value t215092[] = {({ Value t215094 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t215094, Jmod(num(({ double t215093 = e_89968; add(Value(t215093), get(i_89962, NM(516), SITE(135363))); })), 3.0)); })}; call(mat5_89966, undefined, t215092, uint32_t(1)); });
(void)({ const Value t215095 = Q6_89971; ({ const Value t215096[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t215097[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89966, undefined, t215097, uint32_t(1)); })}; invoke(t215095, NM(722), SITE(135364), t215096, uint32_t(2)); }); });
(void)({ const Value t215098 = Q6_89971; ({ const Value t215099[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_89972, Value(false)}; invoke(t215098, NM(722), SITE(135365), t215099, uint32_t(3)); }); });
(void)({ const Value t215100 = Q6_89971; ({ const Value t215101[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t215102[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89966, undefined, t215102, uint32_t(1)); })}; invoke(t215100, NM(488), SITE(135366), t215101, uint32_t(5)); }); });
(void)({ const Value t215103 = Q6_89971; ({ const Value t215104[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_89972}; invoke(t215103, NM(488), SITE(135367), t215104, uint32_t(5)); }); });
(void)({ const Value t215105 = Q6_89971; ({ const Value t215106[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t215107[] = {K2_89961, Value(0.3)}; call(G.glass2_3514, undefined, t215107, uint32_t(2)); })}; invoke(t215105, NM(488), SITE(135368), t215106, uint32_t(5)); }); });
(void)({ const Value t215108 = Q6_89971; ({ const Value t215109[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t215110[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_89966, undefined, t215110, uint32_t(1)); }), Value(1.7)}; invoke(t215108, NM(210), SITE(135369), t215109, uint32_t(3)); }); });
(void)({ const Value t215111 = Q6_89971; ({ const Value t215112[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t215113[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89966, undefined, t215113, uint32_t(1)); }), Value(0.9)}; invoke(t215111, NM(210), SITE(135370), t215112, uint32_t(3)); }); });
{ double k_89973 = 0.0;
for (; (k_89973 < 9.0); (k_89973 = (k_89973 + 1.0))) {
(void)({ const Value t215115 = Q6_89971; ({ const Value t215116[] = {({ const Value t215117[] = {Value(double(i32(num(({ Value t215118 = get(i_89962, NM(516), SITE(135371)); add(t215118, Value(k_89973)); }))) & i32(1023.0))), Value(((-4.2) + (k_89973 * 0.66))), Value((5.3 + (k_89973 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3209, undefined, t215117, uint32_t(7)); }), ({ const Value t215119[] = {(truthy(double(i32(k_89973) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_89966, undefined, t215119, uint32_t(1)); }), Value(false)}; invoke(t215115, NM(487), SITE(135372), t215116, uint32_t(3)); }); });
} }
}
} }
{ double e_89974 = 0.0;
for (; (e_89974 < 10.0); (e_89974 = (e_89974 + 1.0))) {
(void)({ const Value t215121 = P15_89965; ({ const Value t215122[] = {({ const Value t215123[] = {Value(e_89974), Value((18.0 + (Jmod(e_89974, 4.0) * 1.0))), Value((1.4 + (double(i32(e_89974) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3209, undefined, t215123, uint32_t(7)); }), ({ const Value t215124[] = {(truthy(double(i32(e_89974) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_89966, undefined, t215124, uint32_t(1)); })}; invoke(t215121, NM(487), SITE(135373), t215122, uint32_t(2)); }); });
} }
if (truthy(({ const Value t215125[] = {K2_89961}; call(G.day13_3511, undefined, t215125, uint32_t(1)); }))) {
{
(void)({ const Value t215126[] = {K2_89961, P15_89965, Value(16.0), Value(1.1), ({ const Value t215127[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_89966, undefined, t215127, uint32_t(1)); }), ({ const Value t215128[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89966, undefined, t215128, uint32_t(1)); }), Value(0.0)}; call(G.body_3516, undefined, t215126, uint32_t(7)); });
(void)({ const Value t215129[] = {K2_89961, P15_89965, Value((-22.0)), Value(1.1), ({ const Value t215130[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_89966, undefined, t215130, uint32_t(1)); }), ({ const Value t215131[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89966, undefined, t215131, uint32_t(1)); }), Value(1.0)}; call(G.body_3516, undefined, t215129, uint32_t(7)); });
}
}
(void)({ const Value t215132[] = {K2_89961, P15_89965, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t215132, uint32_t(6)); });
return undefined;
}
// function 113605
Value w14879(const Call& c) { (void)c;     Value x_90190 = c[0]; 
return f14876(listed({listed({add(x_90190, Value(0.5)), Value(0.4)}), listed({add(x_90190, Value(0.5)), Value(13.0)})}));
}
// function 113951
Value w14914(const Call& c) { (void)c;   const double n3_90437 = num(c.fn->held_()[0]); const Value K2_90433 = c.fn->held_()[1]; const Value q2_90434 = c.fn->held_()[2]; const double dir_90436 = num(c.fn->held_()[3]); const Value u_90438 = c.fn->held_()[4]; const Value T6_90435 = c.fn->held_()[5];   
{ double e_90440 = 0.0;
for (; (e_90440 < n3_90437); (e_90440 = (e_90440 + 1.0))) {
(void)({ Value t216640 = ({ Value t216636 = get(q2_90434, NM(103), SITE(136177)); add(t216636, Value((dir_90436 * (num(u_90438) - (e_90440 * 3.6))))); }); Value t216641 = ({ Value t216637 = get(q2_90434, NM(522), SITE(136178)); add(t216637, Value((double(i32(e_90440) & i32(1.0)) * 1.2))); }); Value t216642 = ({ Value t216638 = get(q2_90434, NM(532), SITE(136179)); add(t216638, Value(e_90440)); }); f3379(K2_90433, t216640, t216641, t216642, dir_90436, ({ double t216639 = (num(u_90438) * 1.3); (t216639 + e_90440); }), T6_90435, false); });
} }
return undefined;
}
// regions8 114356
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90623 = c[0]; Value deco_90624 = c[1]; 
return made(SHAPE(2137), {({ Obj* t217122 = object(42); copyInto(t217122, base11_90623); t217122->put(NM(91), TX(13494)); t217122->put(NM(1533), listed({Value(150.0), Value(140.0), Value(126.0)})); t217122->put(NM(677), Value(5.4)); t217122->put(NM(96), Value(4000.0)); t217122->put(NM(714), Value(0.4)); t217122->put(NM(655), listed({Value(360.0), Value(480.0)})); t217122->put(NM(715), Value(0.3)); t217122->put(NM(130), Value(3.0)); t217122->put(NM(672), Value(60.0)); t217122->put(NM(673), Value(28.0)); t217122->put(NM(61), listed({Value(900.0), Value(3400.0)})); t217122->put(NM(682), Value(0.75)); t217122->put(NM(685), Value(5.0)); t217122->put(NM(505), Value(3.0)); t217122->put(NM(670), listed({TX(486)})); t217122->put(NM(462), Value(true)); t217122->put(NM(87), Value(2.2)); t217122->put(NM(721), Value(9.0)); t217122->put(NM(845), TX(572)); t217122->put(NM(704), Value(false)); t217122->put(NM(177), listed({Value(900.0), Value(1300.0)})); t217122->put(NM(699), Value(true)); t217122->put(NM(3345), Value(true)); t217122->put(NM(676), made(SHAPE(1226), {Value(0.0)})); t217122->put(NM(175), Value(4.0)); t217122->put(NM(701), Value(false)); t217122->put(NM(702), Value(true)); t217122->put(NM(192), G.city_3562); t217122->put(NM(692), Value(array())); t217122->put(NM(1416), Value(0.0)); t217122->put(NM(3346), Value(1.0)); t217122->put(NM(696), listed({listed({TX(13495), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13496), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13497), Value(1900.0), Value(4200.0)}), listed({TX(13498), Value(330.0), Value(520.0)}), listed({TX(12361), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13499), Value(420.0), Value(800.0)}), listed({TX(13500), Value(380.0), Value(700.0)})})); t217122->put(NM(611), listed({Value(156.0), Value(150.0), Value(118.0)})); t217122->put(NM(1076), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t217122->put(NM(104), listed({Value(0.002), Value(8.0)})); t217122->put(NM(475), Value(0.0)); t217122->put(NM(454), Value(0.0)); t217122->put(NM(1114), get(deco_90624, NM(1114), SITE(136464))); t217122->put(NM(732), listed({listed({TX(11631), Value(5.0)}), listed({TX(13501), Value(3.0)}), listed({TX(12011), Value(0.8)}), listed({TX(11632), Value(1.0)}), listed({TX(12618), Value(0.5)})})); t217122->put(NM(589), listed({listed({TX(13502), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3578}), listed({TX(1266), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3578}), listed({TX(13503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3578}), listed({TX(13504), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14958, "", 1, {}, 2))}), listed({TX(13505), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3577}), listed({TX(13506), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3577}), listed({TX(13509), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t217122->put(NM(1563), listed({listed({TX(13510), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13511), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t217122}; })});
}
// species 115193
Value w15014(const Call& c) { (void)c;     Value r4_90716 = c[0]; 
return (less(r4_90716, Value(0.4), 0) ? listed({TX(2248), Value(5.0), Value(10.0)}) : (less(r4_90716, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90716, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// function 115682
Value w15054(const Call& c) { (void)c;   const Value s2_90846 = c.fn->held_()[0];  Value h4_90847 = c[0]; 
return Value((less(s2_90846, get(h4_90847, NM(60), SITE(136703)), 3) && less(s2_90846, get(h4_90847, NM(129), SITE(136704)), 2)));
}
// glow 115822
Value w15077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90936 = c[0]; Value y_90937 = c[1]; Value r4_90938 = c[2]; Value v_90939 = c[3]; Value a2_90940 = c[4]; 
const Value t217549 = self; needObject(t217549); Value c2_90941 = get(t217549, NM(186), SITE(136816)); Value g_90942 = ({ const Value t217550 = c2_90941; ({ const Value t217551[] = {x_90936, y_90937, Value(0.0), x_90936, y_90937, r4_90938}; invoke(t217550, NM(44), SITE(136817), t217551, uint32_t(6)); }); });
(void)({ const Value t217552 = g_90942; ({ const Value t217553[] = {Value(0.0), ({ const Value t217554[] = {v_90939, a2_90940}; call(G.css3_3644, undefined, t217554, uint32_t(2)); })}; invoke(t217552, NM(45), SITE(136818), t217553, uint32_t(2)); }); });
(void)({ const Value t217555 = g_90942; ({ const Value t217556[] = {Value(0.4), ({ const Value t217557[] = {v_90939, Value((num(a2_90940) * 0.3))}; call(G.css3_3644, undefined, t217557, uint32_t(2)); })}; invoke(t217555, NM(45), SITE(136819), t217556, uint32_t(2)); }); });
(void)({ const Value t217558 = g_90942; ({ const Value t217559[] = {Value(1.0), ({ const Value t217560[] = {v_90939, Value(0.0)}; call(G.css3_3644, undefined, t217560, uint32_t(2)); })}; invoke(t217558, NM(45), SITE(136820), t217559, uint32_t(2)); }); });
(void)({ const Value t217561 = g_90942; set(c2_90941, NM(27), t217561, SITE(136821)); t217561; });
(void)({ const Value t217562 = c2_90941; ({ const Value t217563[] = {Value((num(x_90936) - num(r4_90938))), Value((num(y_90937) - num(r4_90938))), Value((2.0 * num(r4_90938))), Value((2.0 * num(r4_90938)))}; invoke(t217562, NM(46), SITE(136822), t217563, uint32_t(4)); }); });
return undefined;
}
// function 116259
Value w15128(const Call& c) { (void)c;     Value p_91253 = c[0]; 
return element(p_91253, 0.0);
}
// PLANTER 117506
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91726 = c[0]; Value w_91727 = c[1]; Value h4_91728 = c[2]; Value sd_91729 = c[3]; 
(void)({ const Value t219206 = B14_91726; ({ const Value t219207[] = {Value(((-num(w_91727)) / 2.0)), Value(0.0), w_91727, Value(0.5), element(G.STONE3_3653, 2.0)}; invoke(t219206, NM(488), SITE(137684), t219207, uint32_t(5)); }); });
(void)({ const Value t219208 = B14_91726; ({ const Value t219209[] = {Value(((-num(w_91727)) / 2.0)), Value(0.5), w_91727, h4_91728, sd_91729, Value(1.1)}; invoke(t219208, NM(97), SITE(137685), t219209, uint32_t(6)); }); });
Value c2_91730 = get(B14_91726, NM(186), SITE(137686));
(void)({ const Value t219210 = c2_91730; invoke(t219210, NM(119), SITE(137687), nullptr, uint32_t(0)); });
{ double i_91731 = 0.0;
for (; ({ double t219212 = i_91731; (t219212 < (num(w_91727) * 4.0)); }); (i_91731 = (i_91731 + 1.0))) {
{
double x_91732 = ({ double t219214 = ((-num(w_91727)) / 2.0); (t219214 + (num(w_91727) * num(({ const Value t219213[] = {sd_91729, Value(i_91731)}; call(G.hash_268, undefined, t219213, uint32_t(2)); })))); }); double y_91733 = (0.6 + (num(h4_91728) * num(({ const Value t219215[] = {sd_91729, Value(i_91731), Value(2.0)}; call(G.hash_268, undefined, t219215, uint32_t(3)); }))));
(void)({ const Value t219216 = c2_91730; ({ const Value t219217[] = {Value((x_91732 + 0.09)), Value(y_91733)}; invoke(t219216, NM(326), SITE(137688), t219217, uint32_t(2)); }); });
(void)({ const Value t219218 = c2_91730; ({ const Value t219219[] = {Value(x_91732), Value(y_91733), Value(0.09), Value(0.0), Value(G.TAU49_3699)}; invoke(t219218, NM(275), SITE(137689), t219219, uint32_t(5)); }); });
}
} }
(void)({ const Value t219223 = ({ const Value t219220 = B14_91726; ({ const Value t219221[] = {({ Value t219222 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t219222, double(i32(num(sd_91729)) & i32(3.0))); })}; invoke(t219220, NM(780), SITE(137690), t219221, uint32_t(1)); }); }); set(c2_91730, NM(27), t219223, SITE(137691)); t219223; });
(void)({ const Value t219224 = c2_91730; invoke(t219224, NM(204), SITE(137692), nullptr, uint32_t(0)); });
return undefined;
}
// function 119891
Value w15343(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92035 = c.fn->held_()[0];  Value c2_92038 = c[0]; 
return f3688(({ const Value t219861[] = {c2_92038, null, Value(3.0), Value(20.0), get(w_92035, NM(481), SITE(138044)), get(w_92035, NM(522), SITE(138045))}; call(G.FAKE_3799, undefined, t219861, uint32_t(6)); }), w_92035);
}
// add6 120307
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value name_92267 = c[0]; Value q2_92268 = c[1]; Value can5_92269 = c[2]; 
for (Walk t220575(listed({TX(74), TX(11818), TX(199), TX(2563), TX(2398), TX(11819), TX(11820)})); t220575.next();) { Value k_92270 = t220575.now();
if (equal(Value(kindOf(element(q2_92268, k_92270))), TX(495))) {
(void)({ const Value t220577 = ({ const Value t220576[] = {element(q2_92268, k_92270)}; call(G.P23_2834, undefined, t220576, uint32_t(1)); }); put(q2_92268, k_92270, t220577); t220577; });
}
}
(void)({ const Value t220579 = G.CARS_1680; const Value t220580 = name_92267; Value t220578 = element(t220579, t220580); if (!truthy(t220578)) { t220578 = q2_92268; put(t220579, t220580, t220578); } t220578; });
(void)({ const Value t220582 = G.CAN_1714; const Value t220583 = name_92267; Value t220581 = element(t220582, t220583); if (!truthy(t220581)) { t220581 = can5_92269; put(t220582, t220583, t220581); } t220581; });
return undefined;
}
// function 120674
Value w15407(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92487 = c.fn->held_()[0];  Value x_92488 = c[0]; 
double o_92489 = 0.0; bool busy3_92490 = false;
for (Walk t221262(l_92487); t221262.next();) { Value a2_92491 = t221262.now();
{
if (truthy(({ const Value t221265 = ({ const Value t221264 = ({ const Value t221263 = get(a2_92491, NM(1152), SITE(138854)); truthy(t221263) ? t221263 : get(a2_92491, NM(1161), SITE(138855)); }); truthy(t221264) ? t221264 : get(a2_92491, NM(1144), SITE(138856)); }); truthy(t221265) ? t221265 : Value(less(get(a2_92491, NM(522), SITE(138857)), Value(22.0), 0)); }))) {
continue;
}
double d_92492 = std::fabs((num(get(a2_92491, NM(7), SITE(138858))) - num(x_92488)));
if (truthy(({ const Value t221266 = get(a2_92491, NM(1167), SITE(138859)); !truthy(t221266) ? t221266 : Value((d_92492 < 1.2)); }))) {
(void)(busy3_92490 = true);
} else {
if (!truthy(get(a2_92491, NM(1167), SITE(138860)))) {
(void)(o_92489 = ({ double t221268 = o_92489; Jmax(t221268, num(({ const Value t221267[] = {Value(((1.7 - d_92492) - (Jmax(0.0, (24.6 - num(get(a2_92491, NM(522), SITE(138861))))) * 0.8)))}; call(G.clamp4_264, undefined, t221267, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t221269[] = {Value(o_92489), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t221269, uint32_t(3)); }), Value(busy3_92490)});
}
// q2 121389
Value f15448(double p_92690, double w_92691, double u_92687, double v_92688) { 
return listed({Value(((3.6 + (p_92690 * u_92687)) - (w_92691 * v_92688))), Value(((14.0 + (p_92690 * v_92688)) + (w_92691 * u_92687)))});
}
// X 125410
double f15691(double x_94034, double k_94032) { 
return (x_94034 * k_94032);
}
// cats 126574
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94759 = c[0]; Value q2_94760 = c[1]; Value T6_94761 = c[2]; 
double n3_94762 = (1.0 + double(i32((num(({ const Value t226466 = T6_94761; ({ const Value t226467[] = {Value(1.0)}; invoke(t226466, NM(61), SITE(141585), t226467, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C7_94763 = listed({TX(13735), TX(653), TX(2308), TX(12545), TX(13736)});
{ Box* e_94765 = box(Value(0.0));
for (bool t226468 = false;; t226468 = true) { if (t226468) { e_94765 = box(e_94765->v); (e_94765->v = Value((num(e_94765->v) + 1.0)));
 } if (!less(e_94765->v, Value(n3_94762), 0)) break;
{
bool w_94766 = less(({ const Value t226469 = T6_94761; ({ const Value t226470[] = {add(Value(3.0), e_94765->v)}; invoke(t226469, NM(61), SITE(141586), t226470, uint32_t(1)); }); }), Value(0.35), 0);
if (w_94766) {
(void)({ const Value t226471[] = {K2_94759, get(q2_94760, NM(103), SITE(141587)), get(q2_94760, NM(522), SITE(141588)), ({ double t226472 = (num(get(q2_94760, NM(532), SITE(141589))) * 3.0); add(Value(t226472), e_94765->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w15798, "", 3, {K2_94759, q2_94760, C7_94763, Value(reinterpret_cast<uint64_t>(e_94765), 0)}, 2))}; call(G.goes_4038, undefined, t226471, uint32_t(8)); });
} else {
(void)({ const Value t226473 = K2_94759; ({ const Value t226474[] = {TX(1722), ({ Value t226475 = get(q2_94760, NM(103), SITE(141590)); add(t226475, Value(((num(e_94765->v) - (n3_94762 / 2.0)) * 0.9))); }), get(q2_94760, NM(522), SITE(141591)), made(SHAPE(1933), {Value((less(({ const Value t226476 = T6_94761; ({ const Value t226477[] = {add(Value(6.0), e_94765->v)}; invoke(t226476, NM(61), SITE(141592), t226477, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C7_94763, ({ const Value t226478[] = {({ Value t226479 = get(q2_94760, NM(532), SITE(141593)); add(t226479, e_94765->v); }), Value(5.0)}; call(G.mod2_3980, undefined, t226478, uint32_t(2)); }))})}; invoke(t226473, NM(1161), SITE(141594), t226474, uint32_t(4)); }); });
}
}
} }
Value P15_94764 = ({ const Value t226480[] = {K2_94759, T6_94761}; call(G.at11_4073, undefined, t226480, uint32_t(2)); });
(void)({ const Value t226481 = P15_94764; ({ const Value t226482[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t226484 = ({ const Value t226483[] = {K2_94759}; call(G.near6_3193, undefined, t226483, uint32_t(1)); }); ({ const Value t226485[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t226484, undefined, t226485, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_94764, NM(302), SITE(141595))))))}; invoke(t226481, NM(210), SITE(141596), t226482, uint32_t(3)); }); });
return undefined;
}
// mikoshi 126766
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94908 = c[0]; Value q2_94909 = c[1]; Value T6_94910 = c[2]; 
double dir_94911 = (less(({ const Value t226906 = T6_94910; ({ const Value t226907[] = {Value(1.0)}; invoke(t226906, NM(61), SITE(141847), t226907, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226911 = listOf(({ const Value t226908[] = {get(K2_94908, NM(507), SITE(141848)), Value(0.55), Value(60.0), Value((num(({ const Value t226909 = T6_94910; ({ const Value t226910[] = {Value(2.0)}; invoke(t226909, NM(61), SITE(141849), t226910, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3977, undefined, t226908, uint32_t(5)); })); Value u_94912 = element(t226911, 0.0); Value a2_94913 = element(t226911, 1.0); Value g_94914 = get(get(K2_94908, NM(186), SITE(141850)), NM(30), SITE(141851)); double bob_94915 = (0.07 * std::sin((num(get(K2_94908, NM(507), SITE(141852))) * 6.2))); Value X_94916 = ({ Value t226912 = get(q2_94909, NM(103), SITE(141853)); add(t226912, Value((dir_94911 * num(u_94912)))); }); Value x_94917 = ({ const Value t226913 = K2_94908; ({ const Value t226914[] = {X_94916, get(q2_94909, NM(522), SITE(141854))}; invoke(t226913, NM(523), SITE(141855), t226914, uint32_t(2)); }); }); Value y_94918 = ({ const Value t226915 = K2_94908; ({ const Value t226916[] = {({ const Value t226917 = get(K2_94908, NM(515), SITE(141856)); ({ const Value t226918[] = {X_94916}; invoke(t226917, NM(42), SITE(141857), t226918, uint32_t(1)); }); }), get(q2_94909, NM(522), SITE(141858))}; invoke(t226915, NM(524), SITE(141859), t226916, uint32_t(2)); }); }); Value P15_94919 = ({ const Value t226919[] = {K2_94908, x_94917, Value((num(y_94918) - (bob_94915 * num(get(T6_94910, NM(302), SITE(141860)))))), get(T6_94910, NM(302), SITE(141861)), get(T6_94910, NM(190), SITE(141862)), Value(dir_94911)}; call(G.pen6_3917, undefined, t226919, uint32_t(6)); }); Value f3_94920 = ({ const Value t226920[] = {K2_94908}; call(G.near6_3193, undefined, t226920, uint32_t(1)); }); Value gold2_94921 = ({ const Value t226921[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94920, undefined, t226921, uint32_t(1)); });
if (less(a2_94913, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226923 = get(K2_94908, NM(186), SITE(141863)); ({ const double t226922 = (num(g_94914) * num(a2_94913)); set(t226923, NM(30), Value(t226922), SITE(141864)); t226922; }); });
(void)({ const double t226924 = 0.9; set(get(K2_94908, NM(186), SITE(141865)), NM(290), Value(t226924), SITE(141866)); t226924; });
Value coat3_94922 = ({ Value t226926 = listed({listed({TX(13755), TX(801)}), listed({TX(13756), TX(801)}), listed({TX(13757), TX(801)})}); element(t226926, ({ const Value t226925[] = {get(q2_94909, NM(532), SITE(141867)), Value(3.0)}; call(G.mod2_3980, undefined, t226925, uint32_t(2)); })); });
{ double j_94923 = 0.0;
for (; (j_94923 < 12.0); (j_94923 = (j_94923 + 1.0))) {
{
double e_94924 = ((-3.6) + (j_94923 * 0.62));
(void)({ const Value t226928 = K2_94908; ({ const Value t226929[] = {add(X_94916, Value(e_94924)), add(get(q2_94909, NM(522), SITE(141868)), Value(0.5)), ({ Obj* t226930 = object(6); copyInto(t226930, ({ const Value t226931 = K2_94908; ({ const Value t226932[] = {({ Value t226933 = get(q2_94909, NM(532), SITE(141869)); add(t226933, Value(j_94923)); })}; invoke(t226931, NM(578), SITE(141870), t226932, uint32_t(1)); }); })); t226930->put(NM(588), element(coat3_94922, 0.0)); t226930->put(NM(258), element(coat3_94922, 1.0)); t226930->put(NM(370), Value(dir_94911)); t226930->put(NM(784), Value(({ double t226934 = (num(get(K2_94908, NM(507), SITE(141871))) * 3.1); (t226934 + (j_94923 * 0.9)); }))); t226930->put(NM(283), TX(653)); Value{t226930}; })}; invoke(t226928, NM(579), SITE(141872), t226929, uint32_t(3)); }); });
}
} }
(void)({ const Value t226935 = P15_94919; ({ const Value t226936[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t226937[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94920, undefined, t226937, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94919, NM(302), SITE(141873))))))}; invoke(t226935, NM(210), SITE(141874), t226936, uint32_t(3)); }); });
(void)({ const Value t226938 = P15_94919; ({ const Value t226939[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t226940[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94920, undefined, t226940, uint32_t(1)); })}; invoke(t226938, NM(488), SITE(141875), t226939, uint32_t(5)); }); });
(void)({ const Value t226941 = P15_94919; ({ const Value t226942[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94921}; invoke(t226941, NM(488), SITE(141876), t226942, uint32_t(5)); }); });
(void)({ const Value t226943 = P15_94919; ({ const Value t226944[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t226945[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94920, undefined, t226945, uint32_t(1)); }), Value(1.2)}; invoke(t226943, NM(210), SITE(141877), t226944, uint32_t(3)); }); });
(void)({ const Value t226946 = P15_94919; ({ const Value t226947[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t226948[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94920, undefined, t226948, uint32_t(1)); })}; invoke(t226946, NM(722), SITE(141878), t226947, uint32_t(2)); }); });
(void)({ const Value t226949 = P15_94919; ({ const Value t226950[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94921}; invoke(t226949, NM(722), SITE(141879), t226950, uint32_t(2)); }); });
(void)({ const Value t226951 = P15_94919; ({ const Value t226952[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t226953[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94920, undefined, t226953, uint32_t(1)); }), Value(1.4)}; invoke(t226951, NM(210), SITE(141880), t226952, uint32_t(3)); }); });
{ double j_94925 = 0.0;
for (; (j_94925 < 12.0); (j_94925 = (j_94925 + 1.0))) {
{
double e_94926 = ((-3.4) + (j_94925 * 0.62));
(void)({ const Value t226955 = K2_94908; ({ const Value t226956[] = {add(X_94916, Value(e_94926)), Value((num(get(q2_94909, NM(522), SITE(141881))) - 0.3)), ({ Obj* t226957 = object(6); copyInto(t226957, ({ const Value t226958 = K2_94908; ({ const Value t226959[] = {({ Value t226960 = add(get(q2_94909, NM(532), SITE(141882)), Value(30.0)); add(t226960, Value(j_94925)); })}; invoke(t226958, NM(578), SITE(141883), t226959, uint32_t(1)); }); })); t226957->put(NM(588), element(coat3_94922, 0.0)); t226957->put(NM(258), element(coat3_94922, 1.0)); t226957->put(NM(370), Value(dir_94911)); t226957->put(NM(784), Value(({ double t226961 = (num(get(K2_94908, NM(507), SITE(141884))) * 3.1); (t226961 + (j_94925 * 1.1)); }))); t226957->put(NM(283), TX(653)); Value{t226957}; })}; invoke(t226955, NM(579), SITE(141885), t226956, uint32_t(3)); }); });
}
} }
(void)({ const Value t226962 = K2_94908; ({ const Value t226963[] = {add(X_94916, Value((dir_94911 * 5.0))), get(q2_94909, NM(522), SITE(141886)), ({ Obj* t226964 = object(6); copyInto(t226964, ({ const Value t226965 = K2_94908; ({ const Value t226966[] = {add(get(q2_94909, NM(532), SITE(141887)), Value(60.0))}; invoke(t226965, NM(578), SITE(141888), t226966, uint32_t(1)); }); })); t226964->put(NM(588), element(coat3_94922, 0.0)); t226964->put(NM(258), element(coat3_94922, 1.0)); t226964->put(NM(370), Value((-dir_94911))); t226964->put(NM(361), TX(1416)); t226964->put(NM(507), Value((num(get(K2_94908, NM(507), SITE(141889))) * 0.7))); Value{t226964}; })}; invoke(t226962, NM(579), SITE(141890), t226963, uint32_t(3)); }); });
for (Walk t226967(listed({Value((-3.9)), Value(3.9)})); t226967.next();) { Value a3_94927 = t226967.now();
{
(void)({ const Value t226968 = P15_94919; ({ const Value t226969[] = {listed({listed({listed({a3_94927, Value(1.5)}), listed({a3_94927, Value(2.7)})})}), ({ const Value t226970[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94920, undefined, t226970, uint32_t(1)); }), Value(1.2)}; invoke(t226968, NM(210), SITE(141891), t226969, uint32_t(3)); }); });
(void)({ const Value t226971[] = {K2_94908, P15_94919, a3_94927, Value(2.0), Value(0.42), Value(0.66), TX(2434)}; call(G.chochin_3939, undefined, t226971, uint32_t(7)); });
}
}
if (less(({ const Value t226972[] = {K2_94908}; call(G.eve3_3926, undefined, t226972, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t226973[] = {K2_94908, ({ const Value t226974 = P15_94919; ({ const Value t226975[] = {Value(0.0)}; invoke(t226974, NM(481), SITE(141892), t226975, uint32_t(1)); }); }), ({ const Value t226976 = P15_94919; ({ const Value t226977[] = {Value(1.9)}; invoke(t226976, NM(485), SITE(141893), t226977, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94919, NM(302), SITE(141894))))), G.WARM25_3907, Value((0.7 * num(({ const Value t226978[] = {K2_94908}; call(G.eve3_3926, undefined, t226978, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t226973, uint32_t(6)); });
}
(void)({ const Value t226979[] = {K2_94908, P15_94919, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2434)}; call(G.chochin_3939, undefined, t226979, uint32_t(7)); });
(void)({ const Value t226980 = P15_94919; ({ const Value t226981[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t226982[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94920, undefined, t226982, uint32_t(1)); }), Value(1.2)}; invoke(t226980, NM(210), SITE(141895), t226981, uint32_t(3)); }); });
(void)({ const Value t226983 = g_94914; set(get(K2_94908, NM(186), SITE(141896)), NM(30), t226983, SITE(141897)); t226983; });
return undefined;
}
// kiosk 126879
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94999 = c[0]; Value q2_95000 = c[1]; Value T6_95001 = c[2]; 
(void)({ const Value t227174[] = {K2_94999, ({ const Value t227175[] = {K2_94999, T6_95001}; call(G.at11_4073, undefined, t227175, uint32_t(2)); }), Value(3.0), TX(13766), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_95000, NM(532), SITE(142012))}; call(G.stand4_4080, undefined, t227174, uint32_t(7)); });
return undefined;
}
// function 129001
Value w16020(const Call& c) { (void)c;   const Value draw__95925 = c.fn->held_()[0]; const Value K2_95956 = c.fn->held_()[1];   
return ({ const Value t229416[] = {K2_95956}; call(draw__95925, undefined, t229416, uint32_t(1)); });
}
// function 129012
Value w16023(const Call& c) { (void)c;     Value q2_95973 = c[0]; 
return Value(less(element(q2_95973, 5.0), Value(0.12), 1));
}
// sheetOf 129141
Value w16042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96030 = c[0]; Value h4_96031 = c[1]; 
Value m3_96032 = ({ const Value t229539 = self; Value t229538 = get(t229539, NM(2810), SITE(143413)); if (!truthy(t229538)) { t229538 = construct(global(NM(653), SITE(143415)), nullptr, uint32_t(0)); set(t229539, NM(2810), t229538, SITE(143414)); } t229538; }); Value k_96033 = add(Value((num(w_96030) * 10000.0)), h4_96031);
Value c2_96034 = ({ const Value t229540 = m3_96032; ({ const Value t229541[] = {k_96033}; invoke(t229540, NM(75), SITE(143416), t229541, uint32_t(1)); }); });
if (truthy(c2_96034)) {
{
(void)({ const Value t229542 = m3_96032; ({ const Value t229543[] = {k_96033}; invoke(t229542, NM(115), SITE(143417), t229543, uint32_t(1)); }); });
(void)({ const Value t229544 = m3_96032; ({ const Value t229545[] = {k_96033, c2_96034}; invoke(t229544, NM(76), SITE(143418), t229545, uint32_t(2)); }); });
return c2_96034;
}
}
double sum5_96035 = (num(w_96030) * num(h4_96031));
for (Walk t229546(({ const Value t229547 = m3_96032; invoke(t229547, NM(1419), SITE(143419), nullptr, uint32_t(0)); })); t229546.next();) { Value q2_96036 = t229546.now();
(void)(sum5_96035 = ({ double t229549 = sum5_96035; (t229549 + ({ Value t229548 = get(get(q2_96036, NM(1626), SITE(143420)), NM(29), SITE(143421)); (num(t229548) * num(get(get(q2_96036, NM(1626), SITE(143422)), NM(42), SITE(143423)))); })); }));
}
for (Walk t229550(m3_96032); t229550.next();) { const Value t229551 = listOf(t229550.now()); Value n3_96037 = element(t229551, 0.0); Value q2_96038 = element(t229551, 1.0);
{
if ((sum5_96035 < 8000000.0)) {
break;
}
(void)(sum5_96035 = ({ double t229553 = sum5_96035; (t229553 - ({ Value t229552 = get(get(q2_96038, NM(1626), SITE(143424)), NM(29), SITE(143425)); (num(t229552) * num(get(get(q2_96038, NM(1626), SITE(143426)), NM(42), SITE(143427)))); })); }));
(void)({ Value t229556 = get(q2_96038, NM(1626), SITE(143430)); ({ const double t229555 = ({ const double t229554 = 1.0; set(get(q2_96038, NM(1626), SITE(143428)), NM(42), Value(t229554), SITE(143429)); t229554; }); set(t229556, NM(29), Value(t229555), SITE(143431)); t229555; }); });
(void)({ const Value t229557 = m3_96032; ({ const Value t229558[] = {n3_96037}; invoke(t229557, NM(115), SITE(143432), t229558, uint32_t(1)); }); });
}
}
(void)({ const Value t229559 = m3_96032; ({ const Value t229560[] = {k_96033, (c2_96034 = ({ const Value t229561[] = {w_96030, h4_96031}; call(G.sheet_4178, undefined, t229561, uint32_t(2)); }))}; invoke(t229559, NM(76), SITE(143433), t229560, uint32_t(2)); }); });
return c2_96034;
}
// H_2 130053
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96225 = c[0]; Value K2_96226 = c[1]; 
return (truthy(({ const bool t229874 = less(get(K2_96226, NM(334), SITE(143732)), Value(0.01), 1); !t229874 ? Value(t229874) : get(K2_96226, NM(1077), SITE(143733)); })) ? ({ const Value t229867[] = {({ const Value t229868[] = {sc_96225, K2_96226}; call(G.S_2_4233, undefined, t229868, uint32_t(2)); }), ({ const Value t229869[] = {({ const Value t229870 = sc_96225; ({ const Value t229871[] = {get(K2_96226, NM(1077), SITE(143728)), Value(0.5)}; invoke(t229870, NM(512), SITE(143729), t229871, uint32_t(2)); }); }), get(K2_96226, NM(259), SITE(143730))}; call(G.dim6_4213, undefined, t229869, uint32_t(2)); }), ({ const Value t229872[] = {get(K2_96226, NM(334), SITE(143731)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229872, uint32_t(3)); })}; call(G.mixc7_4212, undefined, t229867, uint32_t(3)); }) : ({ const Value t229873[] = {sc_96225, K2_96226}; call(G.S_2_4233, undefined, t229873, uint32_t(2)); }));
}
// p 131258
Value f16159(double x_96621, double y_96622, Value a2_96560, double s2_96573, double d_96615, double o_96574, Value g_96575) { 
return ({ const Value t230410[] = {Value((s2_96573 + d_96615)), Value((o_96574 + x_96621)), add(g_96575, Value(y_96622))}; call(a2_96560, undefined, t230410, uint32_t(3)); });
}
// function 131394
Value w16173(const Call& c) { (void)c;   const Value T6_96692 = c.fn->held_()[0]; const double m3_96698 = num(c.fn->held_()[1]); const Value x_96704 = c.fn->held_()[2]; const double O2_96699 = num(c.fn->held_()[3]);  Value z_96705 = c[0]; 
return ({ const Value t230545 = T6_96692; ({ const Value t230546[] = {add(Value(m3_96698), x_96704), add(Value(O2_96699), z_96705)}; invoke(t230545, NM(145), SITE(144051), t230546, uint32_t(2)); }); });
}
// function 131752
Value w16196(const Call& c) { (void)c;   const Value G23_96793 = c.fn->held_()[0]; const Value F6_96788 = c.fn->held_()[1];  Value q2_96817 = c[0]; Value i_96818 = c[1]; 
return ({ double t230701 = Jmax(num(q2_96817), num(element(G23_96793, i_96818))); add(Value(t230701), get(F6_96788, NM(145), SITE(144132))); });
}
// function 134354
Value w16393(const Call& c) { (void)c;   const Value K2_98091 = c.fn->held_()[0]; const Value SHEET4_98099 = c.fn->held_()[1];  Value q2_98135 = c[0]; 
return ({ const Value t233493 = K2_98091; ({ const Value t233494[] = {q2_98135, Value(3.2), element(SHEET4_98099, 2.0)}; invoke(t233493, NM(1679), SITE(145565), t233494, uint32_t(3)); }); });
}
// function 135919
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98431 = c[0]; Value p_98432 = c[1]; 
double w_98433 = (0.75 + (0.5 * num(({ const Value t234151[] = {p_98432, Value(1.0), Value(31.0)}; call(G.hash_268, undefined, t234151, uint32_t(3)); })))); Value P15_98435 = listed({listed({Value((-w_98433)), Value(0.0)}), listed({Value((((-w_98433) * 0.92) * f16472(1.0, p_98432))), Value((0.42 * f16472(2.0, p_98432)))}), listed({Value(((-w_98433) * 0.45)), Value((0.86 * f16472(3.0, p_98432)))}), listed({Value((w_98433 * 0.25)), Value(0.98)}), listed({Value((w_98433 * 0.82)), Value((0.62 * f16472(4.0, p_98432)))}), listed({Value(w_98433), Value(0.16)}), listed({Value((w_98433 * 0.94)), Value(0.0)})});
(void)({ const Value t234152 = c2_98431; invoke(t234152, NM(119), SITE(145983), nullptr, uint32_t(0)); });
(void)({ const Value t234153 = P15_98435; ({ const Value t234154[] = {Value(function(w16473, "", 2, {c2_98431}, 2))}; invoke(t234153, NM(21), SITE(145984), t234154, uint32_t(1)); }); });
(void)({ const Value t234155 = c2_98431; invoke(t234155, NM(277), SITE(145985), nullptr, uint32_t(0)); });
(void)({ const Value t234156 = TX(13874); set(c2_98431, NM(27), t234156, SITE(145986)); t234156; });
(void)({ const Value t234157 = c2_98431; invoke(t234157, NM(204), SITE(145987), nullptr, uint32_t(0)); });
(void)({ const Value t234158 = c2_98431; invoke(t234158, NM(119), SITE(145988), nullptr, uint32_t(0)); });
(void)({ const Value t234159 = c2_98431; ({ Arr* t234160 = array(1); spread(t234160, element(P15_98435, 1.0)); const Value t234160r = invoke(t234159, NM(326), SITE(145989), t234160->a, uint32_t(t234160->n)); keep(t234160); t234160r; }); });
(void)({ const Value t234161 = c2_98431; ({ Arr* t234162 = array(1); spread(t234162, element(P15_98435, 2.0)); const Value t234162r = invoke(t234161, NM(276), SITE(145990), t234162->a, uint32_t(t234162->n)); keep(t234162); t234162r; }); });
(void)({ const Value t234163 = c2_98431; ({ Arr* t234164 = array(1); spread(t234164, element(P15_98435, 3.0)); const Value t234164r = invoke(t234163, NM(276), SITE(145991), t234164->a, uint32_t(t234164->n)); keep(t234164); t234164r; }); });
(void)({ const Value t234165 = c2_98431; ({ Arr* t234166 = array(1); spread(t234166, element(P15_98435, 4.0)); const Value t234166r = invoke(t234165, NM(276), SITE(145992), t234166->a, uint32_t(t234166->n)); keep(t234166); t234166r; }); });
(void)({ const Value t234167 = c2_98431; ({ const Value t234168[] = {Value((w_98433 * 0.3)), Value(0.62)}; invoke(t234167, NM(276), SITE(145993), t234168, uint32_t(2)); }); });
(void)({ const Value t234169 = c2_98431; ({ const Value t234170[] = {Value(((-w_98433) * 0.3)), Value(0.56)}; invoke(t234169, NM(276), SITE(145994), t234170, uint32_t(2)); }); });
(void)({ const Value t234171 = c2_98431; invoke(t234171, NM(277), SITE(145995), nullptr, uint32_t(0)); });
(void)({ const Value t234172 = TX(13875); set(c2_98431, NM(27), t234172, SITE(145996)); t234172; });
(void)({ const Value t234173 = c2_98431; invoke(t234173, NM(204), SITE(145997), nullptr, uint32_t(0)); });
(void)({ const Value t234174 = c2_98431; invoke(t234174, NM(119), SITE(145998), nullptr, uint32_t(0)); });
(void)({ const Value t234175 = c2_98431; ({ const Value t234176[] = {Value((w_98433 * 0.3)), Value(0.62)}; invoke(t234175, NM(326), SITE(145999), t234176, uint32_t(2)); }); });
(void)({ const Value t234177 = c2_98431; ({ Arr* t234178 = array(1); spread(t234178, element(P15_98435, 4.0)); const Value t234178r = invoke(t234177, NM(276), SITE(146000), t234178->a, uint32_t(t234178->n)); keep(t234178); t234178r; }); });
(void)({ const Value t234179 = c2_98431; ({ Arr* t234180 = array(1); spread(t234180, element(P15_98435, 5.0)); const Value t234180r = invoke(t234179, NM(276), SITE(146001), t234180->a, uint32_t(t234180->n)); keep(t234180); t234180r; }); });
(void)({ const Value t234181 = c2_98431; ({ Arr* t234182 = array(1); spread(t234182, element(P15_98435, 6.0)); const Value t234182r = invoke(t234181, NM(276), SITE(146002), t234182->a, uint32_t(t234182->n)); keep(t234182); t234182r; }); });
(void)({ const Value t234183 = c2_98431; ({ const Value t234184[] = {Value((w_98433 * 0.4)), Value(0.0)}; invoke(t234183, NM(276), SITE(146003), t234184, uint32_t(2)); }); });
(void)({ const Value t234185 = c2_98431; invoke(t234185, NM(277), SITE(146004), nullptr, uint32_t(0)); });
(void)({ const Value t234186 = TX(13876); set(c2_98431, NM(27), t234186, SITE(146005)); t234186; });
(void)({ const Value t234187 = c2_98431; invoke(t234187, NM(204), SITE(146006), nullptr, uint32_t(0)); });
return undefined;
}
// function 136292
Value w16532(const Call& c) { (void)c;     Value p_98765 = c[0]; Value q3_98766 = c[1]; 
return Value(({ Value t234766 = get(p_98765, NM(60), SITE(146475)); (num(t234766) - num(get(q3_98766, NM(60), SITE(146476)))); }));
}
// MOUTH 136343
Value w16541(const Call& c) { (void)c;   Box* _Moon_98618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98805 = c[0]; Value t234801 = c[1]; if (t234801.undef()) t234801 = Value(24.0); Value n3_98806 = t234801; 
Value l_98807 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_98808 = 0.0;
for (; less(Value(j_98808), n3_98806, 2); (j_98808 = (j_98808 + 1.0))) {
(void)({ const Value t234803 = l_98807; ({ const Value t234804[] = {({ const Value t234805 = _Moon_98618->v; ({ const Value t234806[] = {f3_98805, Value((j_98808 / num(n3_98806)))}; invoke(t234805, NM(3446), SITE(146494), t234806, uint32_t(2)); }); })}; invoke(t234803, NM(2), SITE(146495), t234804, uint32_t(1)); }); });
} }
(void)({ const Value t234807 = l_98807; ({ const Value t234808[] = {listed({add(get(f3_98805, NM(770), SITE(146496)), Value(1.4)), Value((-0.02))})}; invoke(t234807, NM(2), SITE(146497), t234808, uint32_t(1)); }); });
return l_98807;
}
// function 136722
Value w16634(const Call& c) { (void)c;   const Value f3_99342 = c.fn->held_()[0];  Value q2_99345 = c[0]; 
return Value((({ Value t235590 = get(f3_99342, NM(103), SITE(146834)); less(t235590, Value((num(get(q2_99345, NM(60), SITE(146835))) - 0.05)), 1); }) && ({ Value t235591 = get(f3_99342, NM(103), SITE(146836)); less(t235591, add(get(q2_99345, NM(129), SITE(146837)), Value(0.05)), 0); })));
}
// function 136810
Value w16658(const Call& c) { (void)c;   const Value o_99452 = c.fn->held_()[0]; const double e_99456 = num(c.fn->held_()[1]);  Value f3_99462 = c[0]; 
return Value((num(({ const Value t235780[] = {f3_99462}; call(o_99452, undefined, t235780, uint32_t(1)); })) - e_99456));
}
// function 137257
Value w16746(const Call& c) { (void)c;     Value e_99863 = c[0]; 
return Value(({ Value t236406 = get(get(e_99863, NM(473), SITE(147567)), NM(7), SITE(147568)); !equal(t236406, ({ 0.0; undefined; })); }));
}
// lit32 137578
Value w16783(const Call& c) { (void)c;     Value L5_100047 = c[0]; Value r4_100048 = c[1]; 
double n3_100049 = 0.0;
for (Walk t236569(L5_100047); t236569.next();) { Value q2_100050 = t236569.now();
if (((((((((!equal(q2_100050, r4_100048) && ({ Value t236570 = get(q2_100050, NM(321), SITE(147688)); less(t236570, get(r4_100048, NM(321), SITE(147689)), 1); })) && ({ Value t236571 = get(q2_100050, NM(322), SITE(147690)); less(t236571, get(r4_100048, NM(322), SITE(147691)), 0); })) && ({ Value t236572 = get(q2_100050, NM(368), SITE(147692)); less(t236572, add(get(r4_100048, NM(368), SITE(147693)), Value(0.3)), 1); })) && ({ Value t236573 = get(q2_100050, NM(369), SITE(147694)); less(t236573, get(r4_100048, NM(369), SITE(147695)), 0); })) && less(get(q2_100050, NM(4), SITE(147696)), Value(0.5), 1)) && less(get(q2_100050, NM(4), SITE(147697)), Value(3.0), 0)) && less(get(q2_100050, NM(140), SITE(147698)), Value(0.7), 1)) && less(get(q2_100050, NM(140), SITE(147699)), Value(3.0), 0))) {
(n3_100049 = (n3_100049 + 1.0));
}
}
return Value(n3_100049);
}
// data 137878
Value w16798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236718[] = {get(self, NM(129), SITE(147819)), Value(0.0), Value((num(get(self, NM(126), SITE(147820))) * 32.0))}; construct(global(NM(77), SITE(147821)), t236718, uint32_t(3)); });
}
// meet 138788
Value w16838(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_8142;
}
// step 139576
Value w16881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100357 = c[0]; Value t237261 = c[1]; if (t237261.undef()) t237261 = Value(object()); const Value t237262 = t237261; needObject(t237262); Value t237263 = get(t237262, NM(1913), SITE(148139)); if (t237263.undef()) t237263 = Value(0.0); Value phase2_100358 = t237263; Value t237264 = get(t237262, NM(1912), SITE(148140)); if (t237264.undef()) t237264 = Value(0.0); Value pos_100359 = t237264; Value t237265 = get(t237262, NM(296), SITE(148141)); if (t237265.undef()) t237265 = Value(0.0); Value v_100360 = t237265; Value hour_100361 = get(t237262, NM(633), SITE(148142)); Value t237266 = get(t237262, NM(779), SITE(148143)); if (t237266.undef()) t237266 = Value(true); Value live3_100362 = t237266; Value t237267 = get(t237262, NM(1853), SITE(148144)); if (t237267.undef()) t237267 = Value(200.0); Value finish2_100363 = t237267; 
if (!truthy(get(self, NM(1915), SITE(148145)))) {
return undefined;
}
(void)({ const Value t237268 = self; const Value t237270 = get(t237268, NM(174), SITE(148146)); const Value t237271 = add(t237270, dt_100357); set(t237268, NM(174), t237271, SITE(148147)); t237271; });
(void)({ const Value t237272 = hour_100361; set(self, NM(633), t237272, SITE(148148)); t237272; });
(void)({ const Value t237273 = finish2_100363; set(self, NM(514), t237273, SITE(148149)); t237273; });
if (less(phase2_100358, Value(2.0), 3)) {
{
(void)({ const bool t237274 = true; set(self, NM(2138), Value(t237274), SITE(148150)); t237274; });
(void)({ const bool t237275 = true; set(self, NM(2377), Value(t237275), SITE(148151)); t237275; });
}
} else {
if (truthy(({ const bool t237276 = equal(phase2_100358, Value(0.0)); !t237276 ? Value(t237276) : get(self, NM(2377), SITE(148152)); }))) {
{
(void)({ const bool t237277 = false; set(self, NM(2377), Value(t237277), SITE(148153)); t237277; });
(void)({ const bool t237278 = false; set(self, NM(2138), Value(t237278), SITE(148154)); t237278; });
(void)({ const Value t237279 = get(self, NM(174), SITE(148155)); set(self, NM(1246), t237279, SITE(148156)); t237279; });
}
}
}
if (truthy(({ const Value t237284 = ({ const Value t237281 = ({ const Value t237280 = live3_100362; !truthy(t237280) ? t237280 : Value(equal(phase2_100358, Value(0.0))); }); !truthy(t237281) ? t237281 : Value(!truthy(get(self, NM(2138), SITE(148157)))); }); !truthy(t237284) ? t237284 : Value((({ Value t237283 = get(self, NM(174), SITE(148158)); (num(t237283) - num(({ const Value t237282 = get(self, NM(1246), SITE(148159)); truthy(t237282) ? t237282 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t237285 = true; set(self, NM(2138), Value(t237285), SITE(148160)); t237285; });
if ((equal(get(self, NM(126), SITE(148161)), Value(0.0)) || less(({ const Value t237286[] = {get(self, NM(516), SITE(148162)), Value(72.0), get(self, NM(126), SITE(148163)), Value(Jround(num(get(self, NM(174), SITE(148164)))))}; call(G.hash_268, undefined, t237286, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t237287 = self; invoke(t237287, NM(1136), SITE(148165), nullptr, uint32_t(0)); });
}
}
}
Value A3_100364 = get(self, NM(2205), SITE(148166));
(void)({ const bool t237288 = false; set(self, NM(1141), Value(t237288), SITE(148167)); t237288; });
if (truthy(A3_100364)) {
{
(void)({ const Value t237289 = A3_100364; const Value t237291 = get(t237289, NM(174), SITE(148168)); const Value t237292 = add(t237291, Value((num(dt_100357) * 1.0))); set(t237289, NM(174), t237292, SITE(148169)); t237292; });
if ((less(get(A3_100364, NM(174), SITE(148170)), Value(4.0), 1) || less(phase2_100358, Value(1.0), 3))) {
(void)({ const double t237294 = Jmin(1.0, num(({ Value t237293 = get(A3_100364, NM(1233), SITE(148171)); add(t237293, Value((num(dt_100357) * 1.5))); }))); set(A3_100364, NM(1233), Value(t237294), SITE(148172)); t237294; });
}
bool left_100365 = false;
for (Walk t237295(get(A3_100364, NM(425), SITE(148173))); t237295.next();) { Value q2_100366 = t237295.now();
{
(void)({ const Value t237297 = q2_100366; Value t237296 = get(t237297, NM(302), SITE(148174)); if (t237296.none()) { t237296 = Value(0.0); set(t237297, NM(302), t237296, SITE(148175)); } t237296; });
if (!equal(get(A3_100364, NM(1398), SITE(148176)), Value(1.0))) {
(void)({ const double t237298 = 0.0; set(q2_100366, NM(302), Value(t237298), SITE(148177)); t237298; });
}
}
}
(void)({ const double t237299 = 1.0; set(A3_100364, NM(1398), Value(t237299), SITE(148178)); t237299; });
for (Walk t237300(get(A3_100364, NM(425), SITE(148179))); t237300.next();) { Value q2_100367 = t237300.now();
{
if ((({ Value t237301 = get(A3_100364, NM(174), SITE(148180)); less(t237301, get(q2_100367, NM(1079), SITE(148181)), 1); }) || less(phase2_100358, Value(1.0), 3))) {
(void)({ const Value t237302 = q2_100367; const Value t237304 = get(t237302, NM(302), SITE(148182)); const Value t237305 = add(t237304, Value(({ double t237307 = ({ double t237306 = (num(dt_100357) * num(get(q2_100367, NM(296), SITE(148183)))); (t237306 * (1.0 + (0.35 * num(get(A3_100364, NM(1233), SITE(148184)))))); }); (t237307 * (less(phase2_100358, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t237302, NM(302), t237305, SITE(148185)); t237305; });
}
Value o_100368 = ({ const Value t237308 = self; ({ const Value t237309[] = {q2_100367}; invoke(t237308, NM(159), SITE(148186), t237309, uint32_t(1)); }); });
if (less(o_100368, Value(G.WAY4_4606), 0)) {
(void)(left_100365 = true);
}
if (less(o_100368, Value((({ double t237310 = G.WAY4_4606; (t237310 - G.OUT4_4600); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t237315 = get(q2_100367, NM(3469), SITE(148187)); !truthy(t237315) ? t237315 : Value(({ double t237314 = ({ Value t237313 = ({ const Value t237311 = self; ({ const Value t237312[] = {q2_100367}; invoke(t237311, NM(2237), SITE(148188), t237312, uint32_t(1)); }); }); (num(t237313) * num(get(A3_100364, NM(123), SITE(148189)))); }); (t237314 < ((-(less(get(A3_100364, NM(123), SITE(148190)), Value(0.0), 1) ? (-G.EL_4597) : G.ER_4598)) - 0.4)); })); }))) {
(void)({ const bool t237316 = true; set(self, NM(1141), Value(t237316), SITE(148191)); t237316; });
}
}
}
}
}
if (truthy(({ const Value t237320 = ({ const Value t237319 = ({ const Value t237318 = ({ const Value t237317 = get(self, NM(1141), SITE(148192)); !truthy(t237317) ? t237317 : Value(equal(phase2_100358, Value(0.0))); }); !truthy(t237318) ? t237318 : Value(less(pos_100359, Value((-1.0)), 1)); }); !truthy(t237319) ? t237319 : Value((std::fabs(num(v_100360)) < 0.2)); }); !truthy(t237320) ? t237320 : Value(!truthy(get(A3_100364, NM(2251), SITE(148193)))); }))) {
{
(void)({ const double t237321 = 1.0; set(A3_100364, NM(2251), Value(t237321), SITE(148194)); t237321; });
(void)({ const Value t237322 = get(self, NM(1339), SITE(148195)); ({ const Value t237323[] = {TX(1378)}; invoke(t237322, NM(2), SITE(148196), t237323, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1141), SITE(148197))) && !truthy(get(A3_100364, NM(442), SITE(148198))))) {
{
(void)({ const bool t237324 = true; set(A3_100364, NM(442), Value(t237324), SITE(148199)); t237324; });
if (truthy(get(A3_100364, NM(2251), SITE(148200)))) {
(void)({ const Value t237325 = get(self, NM(1339), SITE(148201)); ({ const Value t237326[] = {TX(118)}; invoke(t237325, NM(2), SITE(148202), t237326, uint32_t(1)); }); });
}
}
}
if (!left_100365) {
{
(void)({ Value t237328 = get(self, NM(2792), SITE(148204)); Value t237329 = get(A3_100364, NM(91), SITE(148205)); ({ const double t237327 = (-num(get(A3_100364, NM(123), SITE(148203)))); put(t237328, t237329, Value(t237327)); t237327; }); });
(void)({ const Value t237330 = null; set(self, NM(2205), t237330, SITE(148206)); t237330; });
}
}
}
}
if (equal(get(self, NM(1145), SITE(148207)), TX(609))) {
{
(void)({ const Value t237331 = self; const Value t237333 = get(t237331, NM(113), SITE(148208)); const double t237334 = (num(t237333) - num(dt_100357)); set(t237331, NM(113), Value(t237334), SITE(148209)); t237334; });
if (less(get(self, NM(113), SITE(148210)), Value((-7.0)), 0)) {
{
(void)({ const double t237336 = (26.0 + (30.0 * num(({ const Value t237335[] = {get(self, NM(516), SITE(148211)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(148212)))))}; call(G.hash_268, undefined, t237335, uint32_t(3)); })))); set(self, NM(113), Value(t237336), SITE(148213)); t237336; });
}
}
if ((less(get(self, NM(113), SITE(148214)), Value(0.0), 0) && !truthy(get(self, NM(2505), SITE(148215))))) {
{
(void)({ const double t237337 = 1.0; set(self, NM(2505), Value(t237337), SITE(148216)); t237337; });
(void)({ const Value t237338 = get(self, NM(1339), SITE(148217)); ({ const Value t237339[] = {TX(537)}; invoke(t237338, NM(2), SITE(148218), t237339, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(148219)), Value(0.0), 1)) {
(void)({ const double t237340 = 0.0; set(self, NM(2505), Value(t237340), SITE(148220)); t237340; });
}
double to2_100369 = ((less(get(self, NM(113), SITE(148221)), Value(0.0), 0) && less(get(self, NM(113), SITE(148222)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t237341 = self; const Value t237343 = get(t237341, NM(1083), SITE(148223)); const Value t237344 = add(t237343, ({ const Value t237345[] = {Value((to2_100369 - num(get(self, NM(1083), SITE(148224))))), Value(((-num(dt_100357)) * 0.8)), Value((num(dt_100357) * 0.8))}; call(G.clamp4_264, undefined, t237345, uint32_t(3)); })); set(t237341, NM(1083), t237344, SITE(148225)); t237344; });
}
}
return undefined;
}
// boards10 140084
Value w16891(const Call& c) { (void)c;     Value m3_100396 = c[0]; Value a2_100397 = c[1]; Value b_100398 = c[2]; 
Value l_100399 = Value(array());
{ double X_100400 = 100.0;
for (; ({ double t237419 = X_100400; (t237419 < (num(get(m3_100396, NM(1853), SITE(148286))) - 20.0)); }); (void)(X_100400 = (X_100400 + 100.0))) {
(void)({ const Value t237420 = l_100399; ({ const Value t237421[] = {listed({Value(X_100400), add(Value(X_100400), TX(1966)), Value(0.0)})}; invoke(t237420, NM(2), SITE(148287), t237421, uint32_t(1)); }); });
} }
for (Walk t237422(listed({Value(100.0), Value(50.0)})); t237422.next();) { Value q2_100401 = t237422.now();
if (({ double t237423 = (num(get(m3_100396, NM(101), SITE(148288))) - num(q2_100401)); less(Value(t237423), add(get(m3_100396, NM(1853), SITE(148289)), Value(20.0)), 1); })) {
(void)({ const Value t237424 = l_100399; ({ const Value t237425[] = {listed({Value((num(get(m3_100396, NM(101), SITE(148290))) - num(q2_100401))), add(q2_100401, TX(1966)), Value(1.0)})}; invoke(t237424, NM(2), SITE(148291), t237425, uint32_t(1)); }); });
}
}
return ({ const Value t237426 = l_100399; ({ const Value t237427[] = {Value(function(w16892, "", 1, {m3_100396, a2_100397, b_100398}, 2))}; invoke(t237426, NM(70), SITE(148292), t237427, uint32_t(1)); }); });
}
// function 141024
Value w16924(const Call& c) { Globals& G = *now_; (void)c;   const Value j_100478 = c.fn->held_()[0]; const Value d_100477 = c.fn->held_()[1];   
Value a2_100479 = j_100478; Value b_100480 = j_100478;
while (!truthy(({ const Value t237537 = G.NEARD_4705; ({ const Value t237538[] = {({ Value t237539 = G.DALED_4707; element(t237539, a2_100479); })}; invoke(t237537, NM(443), SITE(148391), t237538, uint32_t(1)); }); }))) {
(a2_100479 = Value((num(a2_100479) - 1.0)));
}
while (!truthy(({ const Value t237540 = G.NEARD_4705; ({ const Value t237541[] = {({ Value t237542 = G.DALED_4707; element(t237542, b_100480); })}; invoke(t237540, NM(443), SITE(148392), t237541, uint32_t(1)); }); }))) {
(b_100480 = Value((num(b_100480) + 1.0)));
}
return listed({a2_100479, b_100480, Value(({ double t237547 = (num(d_100477) - num(({ Value t237543 = G.DALED_4707; element(t237543, a2_100479); }))); (t237547 / ({ Value t237546 = ({ Value t237544 = G.DALED_4707; element(t237544, b_100480); }); (num(t237546) - num(({ Value t237545 = G.DALED_4707; element(t237545, a2_100479); }))); })); }))});
}
// function 141038
Value w16927(const Call& c) { (void)c;   const Value k_100484 = c.fn->held_()[0];  Value n3_100486 = c[0]; 
return listed({n3_100486, k_100484});
}
// work 142778
Value w17203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102044 = c[0]; Value most2_102045 = c[1]; Value t240725 = c[2]; if (t240725.undef()) t240725 = Value(7.0); Value budget_102046 = t240725; Value t240726 = c[3]; if (t240726.undef()) t240726 = Value(0.0); Value lead_102047 = t240726; 
Value t0_102048 = ({ const Value t240727 = global(NM(218), SITE(151101)); invoke(t240727, NM(219), SITE(151102), nullptr, uint32_t(0)); });
Value n3_102049 = ({ const Value t240728 = get(self, NM(268), SITE(151103)); ({ const Value t240729[] = {Value(8.0)}; invoke(t240728, NM(1552), SITE(151104), t240729, uint32_t(1)); }); });
if (truthy(get(self, NM(548), SITE(151105)))) {
{
(void)(n3_102049 = ({ Value t240732 = n3_102049; add(t240732, ({ const Value t240730 = get(self, NM(548), SITE(151106)); ({ const Value t240731[] = {self, s2_102044, Value((num(budget_102046) * 0.7))}; invoke(t240730, NM(1296), SITE(151107), t240731, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t240733 = global(NM(218), SITE(151108)); invoke(t240733, NM(219), SITE(151109), nullptr, uint32_t(0)); })) - num(t0_102048))), budget_102046, 1)) {
return n3_102049;
}
}
}
for (Walk t240734(({ const Value t240735 = get(self, NM(450), SITE(151110)); invoke(t240735, NM(1419), SITE(151111), nullptr, uint32_t(0)); })); t240734.next();) { Value q2_102051 = t240734.now();
if ((((!truthy(get(q2_102051, NM(1818), SITE(151112))) && !truthy(({ const Value t240737 = get(get(self, NM(4), SITE(151113)), NM(457), SITE(151114)); !truthy(t240737) ? t240737 : ({ const Value t240736[] = {get(self, NM(4), SITE(151115)), add(get(q2_102051, NM(103), SITE(151116)), Value(50.0))}; call(G.near10_4626, undefined, t240736, uint32_t(2)); }); }))) && ({ Value t240739 = ({ Value t240738 = get(q2_102051, NM(103), SITE(151117)); add(t240738, Value(G.PIECE_4690)); }); less(t240739, Value(((num(s2_102044) - 10.0) + Jmin(0.0, num(lead_102047)))), 1); })) && ((num(get(q2_102051, NM(103), SITE(151118))) - num(s2_102044)) < (330.0 + Jmax(0.0, num(lead_102047)))))) {
{
(void)({ const bool t240740 = true; set(q2_102051, NM(1818), Value(t240740), SITE(151119)); t240740; });
(void)({ const Value t240741 = get(self, NM(1059), SITE(151120)); ({ const Value t240742[] = {self, q2_102051, G.NEARD_4705, made(SHAPE(2339), {({ const Value t240745 = ({ const Value t240743 = get(q2_102051, NM(100), SITE(151121)); ({ const Value t240744[] = {Value(function(w17204, "", 1, {}, 2))}; invoke(t240743, NM(70), SITE(151122), t240744, uint32_t(1)); }); }); ({ const Value t240746[] = {(truthy(get(self, NM(548), SITE(151127))) ? ({ const Value t240747 = get(self, NM(548), SITE(151123)); ({ const Value t240748[] = {get(q2_102051, NM(103), SITE(151124)), add(get(q2_102051, NM(103), SITE(151125)), Value(100.0))}; invoke(t240747, NM(1818), SITE(151126), t240748, uint32_t(2)); }); }) : Value(array()))}; invoke(t240745, NM(358), SITE(151128), t240746, uint32_t(1)); }); }), ({ const Value t240749 = get(q2_102051, NM(100), SITE(151129)); ({ const Value t240750[] = {Value(function(w17205, "", 1, {}, 2))}; invoke(t240749, NM(70), SITE(151130), t240750, uint32_t(1)); }); }), ({ const Value t240751 = get(q2_102051, NM(100), SITE(151131)); ({ const Value t240752[] = {Value(function(w17206, "", 1, {}, 2))}; invoke(t240751, NM(70), SITE(151132), t240752, uint32_t(1)); }); })})}; invoke(t240741, NM(222), SITE(151133), t240742, uint32_t(4)); }); });
if ((less((n3_102049 = Value((num(n3_102049) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240753 = global(NM(218), SITE(151134)); invoke(t240753, NM(219), SITE(151135), nullptr, uint32_t(0)); })) - num(t0_102048))), budget_102046, 1))) {
return n3_102049;
}
}
}
}
Value all6_102050 = Value(array());
for (Walk t240754(({ const Value t240755 = get(self, NM(450), SITE(151136)); invoke(t240755, NM(1419), SITE(151137), nullptr, uint32_t(0)); })); t240754.next();) { Value q2_102055 = t240754.now();
for (Walk t240756(get(q2_102055, NM(637), SITE(151138))); t240756.next();) { Value i_102056 = t240756.now();
{
if (truthy(get(i_102056, NM(1891), SITE(151139)))) {
continue;
}
double d_102057 = (num(get(i_102056, NM(481), SITE(151140))) - num(s2_102044)); Value want_102058 = (truthy(({ Value t240759; t240759 = ({ const Value t240760 = get(i_102056, NM(778), SITE(151144)); if (t240760.none()) goto L240758; get(t240760, NM(3130), SITE(151145)); }); L240758: t240759; })) ? get(i_102056, NM(677), SITE(151141)) : ({ const Value t240757[] = {Value(Jmax(num((equal(get(i_102056, NM(83), SITE(151143)), TX(272)) ? get(i_102056, NM(522), SITE(151142)) : Value(0.0))), (d_102057 - Jmax(0.0, num(lead_102047)))))}; call(G.levelAt_4703, undefined, t240757, uint32_t(1)); }));
if (truthy(({ const bool t240764 = (d_102057 < Jmin((-60.0), num(lead_102047))); t240764 ? Value(t240764) : ({ const Value t240763 = ({ const Value t240761 = get(i_102056, NM(1082), SITE(151146)); !truthy(t240761) ? t240761 : Value(less(get(i_102056, NM(677), SITE(151147)), want_102058, 3)); }); !truthy(t240763) ? t240763 : Value(!truthy(({ const Value t240762 = get(i_102056, NM(584), SITE(151148)); !truthy(t240762) ? t240762 : Value((d_102057 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240765 = all6_102050; ({ const Value t240766[] = {listed({Value(({ double t240769 = (truthy(get(i_102056, NM(1082), SITE(151151))) ? (less(get(i_102056, NM(677), SITE(151149)), want_102058, 0) ? 300.0 : 2500.0) : ({ double t240767 = (equal(get(i_102056, NM(83), SITE(151150)), TX(630)) ? 60.0 : 0.0); (t240767 + (((d_102057 < 0.0) && less(lead_102047, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240769 + (std::fabs(d_102057) * (truthy(({ const Value t240768 = get(i_102056, NM(1082), SITE(151152)); !truthy(t240768) ? t240768 : Value(less(get(i_102056, NM(677), SITE(151153)), want_102058, 0)); })) ? 0.5 : 1.0))); })), i_102056, q2_102055, (truthy(get(i_102056, NM(1082), SITE(151155))) ? Value(Jmax(num(want_102058), num(get(i_102056, NM(677), SITE(151154))))) : want_102058)})}; invoke(t240765, NM(2), SITE(151156), t240766, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240770 = all6_102050; ({ const Value t240771[] = {Value(function(w17207, "", 2, {}, 2))}; invoke(t240770, NM(78), SITE(151157), t240771, uint32_t(1)); }); });
for (Walk t240772(all6_102050); t240772.next();) { const Value t240773 = listOf(t240772.now()); Value i_102061 = element(t240773, 1.0); Value q2_102062 = element(t240773, 2.0); Value l_102063 = element(t240773, 3.0);
{
if ((less(n3_102049, most2_102045, 3) || less(Value((num(({ const Value t240774 = global(NM(218), SITE(151158)); invoke(t240774, NM(219), SITE(151159), nullptr, uint32_t(0)); })) - num(t0_102048))), budget_102046, 1))) {
break;
}
(void)({ const Value t240775 = self; ({ const Value t240776[] = {i_102061, q2_102062, l_102063}; invoke(t240775, NM(1463), SITE(151160), t240776, uint32_t(3)); }); });
(n3_102049 = Value((num(n3_102049) + 1.0)));
}
}
(void)({ const double t240778 = Jmax(0.0, ({ Value t240777 = lengthOf(all6_102050, SITE(151161)); (num(t240777) - num(n3_102049)); })); set(self, NM(1721), Value(t240778), SITE(151162)); t240778; });
return n3_102049;
}
// function 142814
Value w17213(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102067 = c.fn->held_()[0];  Value x_102086 = c[0]; 
return Value(({ Value t241205 = ({ const Value t241201 = get(self, NM(4), SITE(151744)); ({ const Value t241202[] = {add(add(get(i_102067, NM(1938), SITE(151745)), Value(25.0)), x_102086)}; invoke(t241201, NM(42), SITE(151746), t241202, uint32_t(1)); }); }); (num(t241205) - num(({ const Value t241203 = get(self, NM(4), SITE(151747)); ({ const Value t241204[] = {add(get(i_102067, NM(1938), SITE(151748)), Value(25.0))}; invoke(t241203, NM(42), SITE(151749), t241204, uint32_t(1)); }); }))); }));
}
// function 142885
Value w17222(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0];  Value K2_102120 = c[0]; 
return f4571(K2_102120, i_102067, get(i_102067, NM(1938), SITE(151777)));
}
// stand 143127
Value w17240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102244 = c[0]; Value out10_102245 = c[1]; Value p_102246 = c[2]; Value o_102247 = c[3]; Value H7_102248 = c[4]; Value flip4_102249 = c[5]; Value t241365 = c[6]; if (t241365.undef()) t241365 = Value(0.0); Value down5_102250 = t241365; 
Value far0_102251 = o_102247;
(void)(p_102246 = ({ const Value t241366[] = {p_102246, o_102247}; call(G.square_4171, undefined, t241366, uint32_t(2)); }));
(void)(o_102247 = ({ const Value t241367[] = {p_102246, o_102247}; call(G.bow2_4173, undefined, t241367, uint32_t(2)); }));
Value c2_102252 = get(i_102244, NM(778), SITE(151980)); Value y02_102253 = ({ double t241368 = (num(H7_102248) - num(get(out10_102245, NM(8), SITE(151981)))); add(Value(t241368), get(c2_102252, NM(368), SITE(151982))); }); Value y12_102254 = ({ double t241369 = (num(H7_102248) - num(get(out10_102245, NM(8), SITE(151983)))); add(Value(t241369), get(c2_102252, NM(369), SITE(151984))); }); Value a2_102255 = listed({({ Value t241372 = get(p_102246, NM(7), SITE(151985)); add(t241372, Value(({ Value t241371 = get(p_102246, NM(186), SITE(151986)); (num(t241371) * num(({ Value t241370 = o_102247; add(t241370, get(c2_102252, NM(321), SITE(151987))); }))); }))); }), ({ Value t241375 = get(p_102246, NM(522), SITE(151988)); add(t241375, Value(({ Value t241374 = get(p_102246, NM(126), SITE(151989)); (num(t241374) * num(({ Value t241373 = o_102247; add(t241373, get(c2_102252, NM(321), SITE(151990))); }))); }))); })}); Value b_102256 = listed({({ Value t241378 = get(p_102246, NM(7), SITE(151991)); add(t241378, Value(({ Value t241377 = get(p_102246, NM(186), SITE(151992)); (num(t241377) * num(({ Value t241376 = o_102247; add(t241376, get(c2_102252, NM(322), SITE(151993))); }))); }))); }), ({ Value t241381 = get(p_102246, NM(522), SITE(151994)); add(t241381, Value(({ Value t241380 = get(p_102246, NM(126), SITE(151995)); (num(t241380) * num(({ Value t241379 = o_102247; add(t241379, get(c2_102252, NM(322), SITE(151996))); }))); }))); })}); double u0_102257 = (truthy(flip4_102249) ? 1.0 : 0.0); double u1_102258 = (1.0 - u0_102257);
(void)({ const Value t241382 = self; ({ const Value t241383[] = {i_102244, out10_102245, p_102246, far0_102251, H7_102248, a2_102255, b_102256, y02_102253, Value(u0_102257), Value(u1_102258)}; invoke(t241382, NM(3527), SITE(151997), t241383, uint32_t(10)); }); });
Value V5_102259 = listed({element(a2_102255, 0.0), y02_102253, element(a2_102255, 1.0), Value(u0_102257), Value(1.0), element(b_102256, 0.0), y02_102253, element(b_102256, 1.0), Value(u1_102258), Value(1.0), element(b_102256, 0.0), y12_102254, element(b_102256, 1.0), Value(u1_102258), Value(0.0), element(a2_102255, 0.0), y02_102253, element(a2_102255, 1.0), Value(u0_102257), Value(1.0), element(b_102256, 0.0), y12_102254, element(b_102256, 1.0), Value(u1_102258), Value(0.0), element(a2_102255, 0.0), y12_102254, element(a2_102255, 1.0), Value(u0_102257), Value(0.0)});
if ((less(down5_102250, Value((-0.04)), 0) || (equal(get(i_102244, NM(83), SITE(151998)), TX(629)) && less(get(c2_102252, NM(368), SITE(151999)), Value(0.04), 1)))) {
(void)({ const Value t241384 = self; ({ const Value t241385[] = {V5_102259, element(a2_102255, 0.0), element(a2_102255, 1.0), Value(u0_102257), element(b_102256, 0.0), element(b_102256, 1.0), Value(u1_102258), Value((num(H7_102248) - num(get(out10_102245, NM(8), SITE(152000))))), y02_102253, Value((num(down5_102250) - 0.2)), c2_102252}; invoke(t241384, NM(258), SITE(152001), t241385, uint32_t(11)); }); });
}
(void)({ const Value t241389 = ({ const Value t241386 = get(self, NM(537), SITE(152002)); ({ const Value t241387[] = {TX(2618), ({ const Value t241388[] = {V5_102259}; construct(global(NM(205), SITE(152003)), t241388, uint32_t(1)); })}; invoke(t241386, NM(1890), SITE(152004), t241387, uint32_t(2)); }); }); set(i_102244, NM(302), t241389, SITE(152005)); t241389; });
return undefined;
}
// function 143209
Value w17255(const Call& c) { (void)c;   const Value r0_102387 = c.fn->held_()[0];   
return r0_102387;
}
// herd 143693
Value w17303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102709 = c[0]; 
bool first4_102710 = !truthy(get(self, NM(3539), SITE(152922))); Value F6_102711 = ({ const Value t242280 = self; Value t242279 = get(t242280, NM(3539), SITE(152923)); if (!truthy(t242279)) { t242279 = construct(global(NM(653), SITE(152925)), nullptr, uint32_t(0)); set(t242280, NM(3539), t242279, SITE(152924)); } t242279; });
for (Walk t242281(({ const Value t242282 = F6_102711; invoke(t242282, NM(1419), SITE(152926), nullptr, uint32_t(0)); })); t242281.next();) { Value e_102713 = t242281.now();
(void)({ const double t242283 = 0.0; set(e_102713, NM(220), Value(t242283), SITE(152927)); t242283; });
}
(void)({ const Value t242284 = get(q2_102709, NM(1377), SITE(152928)); set(self, NM(1377), t242284, SITE(152929)); t242284; });
double S44_102712 = (truthy(get(q2_102709, NM(460), SITE(152931))) ? 1.0 : (truthy(get(self, NM(1300), SITE(152930))) ? 12.0 : 24.0));
(void)({ const Value t242285 = get(q2_102709, NM(3180), SITE(152932)); ({ const Value t242286[] = {Value(function(w17304, "", 2, {F6_102711, q2_102709, Value(first4_102710), Value(S44_102712), self}, 2))}; invoke(t242285, NM(21), SITE(152933), t242286, uint32_t(1)); }); });
for (Walk t242287(({ const Value t242288 = F6_102711; invoke(t242288, NM(1419), SITE(152934), nullptr, uint32_t(0)); })); t242287.next();) { Value e_102720 = t242287.now();
if (truthy(({ const bool t242290 = !truthy(get(e_102720, NM(220), SITE(152935))); !t242290 ? Value(t242290) : ({ const Value t242289[] = {e_102720}; call(G.great2_4739, undefined, t242289, uint32_t(1)); }); }))) {
(void)({ const double t242292 = Jmax(0.004, ({ Value t242291 = get(e_102720, NM(171), SITE(152936)); (num(t242291) / (truthy(get(q2_102709, NM(460), SITE(152937))) ? 1.0 : 25.0)); })); set(e_102720, NM(655), Value(t242292), SITE(152938)); t242292; });
}
}
(void)({ const Value t242293 = null; set(q2_102709, NM(3180), t242293, SITE(152939)); t242293; });
return undefined;
}
// function 143851
Value w17312(const Call& c) { (void)c;   const Value gl_102755 = c.fn->held_()[0];   
Value l_102780 = Value(array()); double n3_102781 = 14.0;
{ double i_102782 = 0.0;
for (; (i_102782 < n3_102781); (i_102782 = (i_102782 + 1.0))) {
(void)({ const Value t242638 = l_102780; ({ const Value t242639[] = {Value((i_102782 / n3_102781)), Value(0.0), Value(((i_102782 + 1.0) / n3_102781)), Value(0.0), Value(((i_102782 + 1.0) / n3_102781)), Value(1.0), Value((i_102782 / n3_102781)), Value(0.0), Value(((i_102782 + 1.0) / n3_102781)), Value(1.0), Value((i_102782 / n3_102781)), Value(1.0)}; invoke(t242638, NM(2), SITE(153294), t242639, uint32_t(12)); }); });
} }
return ({ const Value t242640 = gl_102755; ({ const Value t242641[] = {TX(12057), ({ const Value t242642[] = {l_102780}; construct(global(NM(205), SITE(153295)), t242642, uint32_t(1)); })}; invoke(t242640, NM(1890), SITE(153296), t242641, uint32_t(2)); }); });
}
// at 145731
Value w17449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103293 = c[0]; 
if (truthy(({ const Value t243477 = get(q2_103293, NM(2665), SITE(153851)); !truthy(t243477) ? t243477 : Value(({ Value t243476 = element(get(q2_103293, NM(2665), SITE(153852)), 0.0); !equal(t243476, get(self, NM(1974), SITE(153853))); })); }))) {
{
(void)({ const Value t243478 = element(get(q2_103293, NM(2665), SITE(153854)), 0.0); set(self, NM(1974), t243478, SITE(153855)); t243478; });
(void)({ const Value t243479 = get(self, NM(1565), SITE(153856)); ({ const Value t243480[] = {element(get(q2_103293, NM(2665), SITE(153857)), 1.0)}; invoke(t243479, NM(2665), SITE(153858), t243480, uint32_t(1)); }); });
(void)({ Value t243482; t243482 = ({ const Value t243483 = get(self, NM(2217), SITE(153859)); if (t243483.none()) goto L243481; invoke(t243483, NM(1131), SITE(153860), nullptr, uint32_t(0)); }); L243481: t243482; });
(void)({ const Value t243484 = null; set(self, NM(2217), t243484, SITE(153861)); t243484; });
(void)({ const Value t243485 = construct(global(NM(653), SITE(153862)), nullptr, uint32_t(0)); set(self, NM(2334), t243485, SITE(153863)); t243485; });
}
}
(void)({ const Value t243486 = q2_103293; set(self, NM(780), t243486, SITE(153864)); t243486; });
if (truthy(({ const Value t243487 = get(q2_103293, NM(504), SITE(153865)); !truthy(t243487) ? t243487 : Value(!truthy(get(self, NM(459), SITE(153866)))); }))) {
(void)({ const Value t243488 = self; ({ const Value t243489[] = {q2_103293}; invoke(t243488, NM(732), SITE(153867), t243489, uint32_t(1)); }); });
}
return undefined;
}
// spare 146256
Value w17508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103449 = c[0]; 
(void)({ const Value t244075 = get(self, NM(710), SITE(154504)); ({ const Value t244076[] = {t_103449}; invoke(t244075, NM(2), SITE(154505), t244076, uint32_t(1)); }); });
while (({ Value t244077 = lengthOf(get(self, NM(710), SITE(154506)), SITE(154507)); less(t244077, Value(G.SPARE_4817), 1); })) {
(void)({ const Value t244078 = get(self, NM(537), SITE(154508)); ({ const Value t244079[] = {({ const Value t244080 = get(self, NM(710), SITE(154509)); invoke(t244080, NM(224), SITE(154510), nullptr, uint32_t(0)); })}; invoke(t244078, NM(1144), SITE(154511), t244079, uint32_t(1)); }); });
}
return undefined;
}
// beam 147055
Value w17586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104008 = c[0]; Value o_104009 = c[1]; 
if (equal(get(get(self, NM(81), SITE(155529)), NM(83), SITE(155530)), TX(55))) {
return ({ 0.0; undefined; });
}
Value R6_104010 = ({ Value t245363; t245363 = ({ const Value t245364 = get(self, NM(1054), SITE(155531)); if (t245364.none()) goto L245362; get(t245364, NM(647), SITE(155532)); }); L245362: t245363; }); Value d_104011 = ({ const Value t245365[] = {({ const Value t245366[] = {Value(0.0), Value((num(({ const Value t245367[] = {x_104008}; call(G.abs11_4837, undefined, t245367, uint32_t(1)); })) - 14.0))}; call(G.max11_4840, undefined, t245366, uint32_t(2)); }), ({ const Value t245368[] = {Value(0.0), Value((6.0 - num(o_104009))), Value((num(o_104009) - 18.0))}; call(G.max11_4840, undefined, t245368, uint32_t(3)); })}; call(G.hypot6_4838, undefined, t245365, uint32_t(2)); }); double shop2_104012 = ((less(x_104008, Value(((-num((truthy(R6_104010) ? get(R6_104010, NM(129), SITE(155533)) : Value(7.0)))) - 1.0)), 1) && less(x_104008, Value((1.0 - num((truthy(R6_104010) ? get(R6_104010, NM(60), SITE(155534)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t245369[] = {Value(1.0), ({ const Value t245370[] = {Value(0.0), Value((1.0 - (((G.SHOP3_4459 - 0.3) - num(o_104009)) / 5.0)))}; call(G.max11_4840, undefined, t245370, uint32_t(2)); })}; call(G.min11_4839, undefined, t245369, uint32_t(2)); }))) : 0.0);
return ({ const Value t245371[] = {Value((0.85 * std::exp(((-num(d_104011)) / 6.0)))), Value(shop2_104012)}; call(G.max11_4840, undefined, t245371, uint32_t(2)); });
}
// function 147537
Value w17606(const Call& c) { (void)c;     Value i_104176 = c[0]; 
return Value(equal(get(i_104176, NM(83), SITE(155965)), TX(592)));
}
// function 148900
Value w17688(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4954;
}
// function 148904
Value w17692(const Call& c) { Globals& G = *now_; (void)c;     Value o_104686 = c[0]; 
return ({ const Value t247141[] = {o_104686, Value(0.7)}; call(G.put5_4955, undefined, t247141, uint32_t(2)); });
}
// stamp 148968
Value w17702(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104698 = c[0]; 
(void)({ const Value t247212 = ({ const Value t247211[] = {get(self, NM(4), SITE(157182))}; call(G.heavenOf_2357, undefined, t247211, uint32_t(1)); }); ({ const Value t247213[] = {K2_104698}; invoke(t247212, NM(1293), SITE(157183), t247213, uint32_t(1)); }); });
return K2_104698;
}
// trail 149036
Value w17717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104772 = c[0]; Value r4_104773 = c[1]; Value c2_104774 = c[2]; Value a2_104775 = c[3]; Value d_104776 = c[4]; 
Value l_104777 = get(self, NM(3637), SITE(157250)); Value i_104778 = get(self, NM(3641), SITE(157251));
if ((({ Value t247329 = add(i_104778, Value(54.0)); less(t247329, lengthOf(l_104777, SITE(157252)), 1); }) || less(a2_104775, Value(0.01), 0))) {
return undefined;
}
Value e_104779 = get(self, NM(287), SITE(157253)); Value A3_104780 = listed({Value(({ Value t247330 = element(p_104772, 0.0); (num(t247330) - num(element(e_104779, 0.0))); })), Value(({ Value t247331 = element(p_104772, 1.0); (num(t247331) - num(element(e_104779, 1.0))); })), Value(({ Value t247332 = element(p_104772, 2.0); (num(t247332) - num(element(e_104779, 2.0))); }))}); double n3_104781 = ({ Value t247333 = element(d_104776, 0.0); Value t247334 = element(d_104776, 1.0); Jhypot({num(t247333), num(t247334), num(element(d_104776, 2.0))}); });
if (((n3_104781 < 0.3) || (({ double t247337 = ({ Value t247335 = element(A3_104780, 0.0); (num(t247335) * num(element(get(self, NM(1823), SITE(157254)), 0.0))); }); (t247337 + ({ Value t247336 = element(A3_104780, 2.0); (num(t247336) * num(element(get(self, NM(1823), SITE(157255)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104782 = listed({({ Value t247338 = element(A3_104780, 0.0); add(t247338, Value((num(element(d_104776, 0.0)) / 2.0))); }), ({ Value t247339 = element(A3_104780, 1.0); add(t247339, Value((num(element(d_104776, 1.0)) / 2.0))); }), ({ Value t247340 = element(A3_104780, 2.0); add(t247340, Value((num(element(d_104776, 2.0)) / 2.0))); })});
Value X_104783 = listed({Value(({ double t247343 = ({ Value t247341 = element(d_104776, 1.0); (num(t247341) * num(element(m3_104782, 2.0))); }); (t247343 - ({ Value t247342 = element(d_104776, 2.0); (num(t247342) * num(element(m3_104782, 1.0))); })); })), Value(({ double t247346 = ({ Value t247344 = element(d_104776, 2.0); (num(t247344) * num(element(m3_104782, 0.0))); }); (t247346 - ({ Value t247345 = element(d_104776, 0.0); (num(t247345) * num(element(m3_104782, 2.0))); })); })), Value(({ double t247349 = ({ Value t247347 = element(d_104776, 0.0); (num(t247347) * num(element(m3_104782, 1.0))); }); (t247349 - ({ Value t247348 = element(d_104776, 1.0); (num(t247348) * num(element(m3_104782, 0.0))); })); }))});
double q2_104784 = (num(r4_104773) / Jmax(0.000001, ({ Value t247350 = element(X_104783, 0.0); Value t247351 = element(X_104783, 1.0); Jhypot({num(t247350), num(t247351), num(element(X_104783, 2.0))}); })));
(void)(X_104783 = ({ const Value t247352 = X_104783; ({ const Value t247353[] = {Value(function(w17718, "", 1, {Value(q2_104784)}, 2))}; invoke(t247352, NM(16), SITE(157256), t247353, uint32_t(1)); }); }));
Value j_104785 = i_104778;
for (Walk t247354(G.CORN2_4972); t247354.next();) { const Value t247355 = listOf(t247354.now()); Value u_104787 = element(t247355, 0.0); Value v_104788 = element(t247355, 1.0);
{
double t_104789 = (less(v_104788, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104790 = 0.0;
for (; (k_104790 < 3.0); (k_104790 = (k_104790 + 1.0))) {
(void)({ double t247362 = ({ const double t247360 = num(j_104785); j_104785 = Value((t247360 + 1.0)); t247360; }); ({ const Value t247361 = ({ Value t247359 = ({ Value t247358 = element(A3_104780, k_104790); add(t247358, Value((num(({ Value t247357 = X_104783; element(t247357, k_104790); })) * num(u_104787)))); }); add(t247359, Value((num(element(d_104776, k_104790)) * t_104789))); }); put(l_104777, Value(t247362), t247361); t247361; }); });
} }
(void)({ const Value t247364 = u_104787; put(l_104777, Value(({ const double t247363 = num(j_104785); j_104785 = Value((t247363 + 1.0)); t247363; })), t247364); t247364; });
(void)({ const double t247366 = 0.0; put(l_104777, Value(({ const double t247365 = num(j_104785); j_104785 = Value((t247365 + 1.0)); t247365; })), Value(t247366)); t247366; });
(void)({ double t247369 = ({ const double t247367 = num(j_104785); j_104785 = Value((t247367 + 1.0)); t247367; }); ({ const Value t247368 = element(c2_104774, 0.0); put(l_104777, Value(t247369), t247368); t247368; }); });
(void)({ double t247372 = ({ const double t247370 = num(j_104785); j_104785 = Value((t247370 + 1.0)); t247370; }); ({ const Value t247371 = element(c2_104774, 1.0); put(l_104777, Value(t247372), t247371); t247371; }); });
(void)({ double t247375 = ({ const double t247373 = num(j_104785); j_104785 = Value((t247373 + 1.0)); t247373; }); ({ const Value t247374 = element(c2_104774, 2.0); put(l_104777, Value(t247375), t247374); t247374; }); });
(void)({ const Value t247377 = (truthy(t_104789) ? Value(0.0) : a2_104775); put(l_104777, Value(({ const double t247376 = num(j_104785); j_104785 = Value((t247376 + 1.0)); t247376; })), t247377); t247377; });
}
}
(void)({ const Value t247378 = j_104785; set(self, NM(3641), t247378, SITE(157257)); t247378; });
return undefined;
}
// gusts 149617
Value w17776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_105067 = c[0]; Value e_105068 = c[1]; 
Value W9_105069 = (truthy(({ const Value t248547 = get(get(self, NM(4), SITE(158380)), NM(732), SITE(158381)); !truthy(t248547) ? t248547 : ({ Value t248545; t248545 = ({ const Value t248546 = get(get(self, NM(4), SITE(158382)), NM(668), SITE(158383)); if (t248546.none()) goto L248544; get(t248546, NM(1294), SITE(158384)); }); L248544: t248545; }); })) ? get(get(self, NM(4), SITE(158378)), NM(668), SITE(158379)) : null);
if (truthy(({ const bool t248548 = !truthy(W9_105069); t248548 ? Value(t248548) : get(self, NM(548), SITE(158385)); }))) {
return G.STILL_4969;
}
double c2_105070 = (-std::cos(num(get(W9_105069, NM(123), SITE(158386))))); double r4_105071 = (-std::sin(num(get(W9_105069, NM(123), SITE(158387))))); double x_105072 = ({ double t248549 = (c2_105070 * std::sin(num(get(me_105067, NM(60), SITE(158388))))); (t248549 + (r4_105071 * std::cos(num(get(me_105067, NM(60), SITE(158389)))))); }); double z_105073 = ({ double t248550 = ((-c2_105070) * std::cos(num(get(me_105067, NM(60), SITE(158390))))); (t248550 + (r4_105071 * std::sin(num(get(me_105067, NM(60), SITE(158391)))))); }); double d_105074 = ({ double t248553 = (({ Value t248551 = element(e_105068, 0.0); (num(t248551) - num(get(me_105067, NM(7), SITE(158392)))); }) * x_105072); (t248553 + (({ Value t248552 = element(e_105068, 2.0); (num(t248552) - num(get(me_105067, NM(522), SITE(158393)))); }) * z_105073)); }); Value k_105075 = ({ const Value t248554 = G.GUSTS_2372; ({ const Value t248555[] = {Value(function(w17777, "", 1, {W9_105069}, 2))}; invoke(t248554, NM(16), SITE(158394), t248555, uint32_t(1)); }); });
return made(SHAPE(2431), {listed({Value(x_105072), Value(z_105073), get(W9_105069, NM(1394), SITE(158395)), get(W9_105069, NM(1920), SITE(158396))}), listed({Value(({ Value t248556 = element(get(W9_105069, NM(96), SITE(158397)), 0.0); (num(t248556) - (d_105074 * num(element(k_105075, 0.0)))); })), Value(({ Value t248557 = element(get(W9_105069, NM(96), SITE(158398)), 1.0); (num(t248557) - (d_105074 * num(element(k_105075, 1.0)))); })), element(get(W9_105069, NM(1543), SITE(158399)), 0.0), element(get(W9_105069, NM(1543), SITE(158400)), 1.0)}), listed({element(k_105075, 0.0), element(k_105075, 1.0), Value(std::cos(num(get(me_105067, NM(60), SITE(158401))))), Value(std::sin(num(get(me_105067, NM(60), SITE(158402)))))})});
}
// seen 150728
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105819 = c[0]; Value w_105820 = c[1]; 
Value p_105821 = get(self, NM(124), SITE(160036)); Value q2_105822 = get(self, NM(780), SITE(160037));
if (less(({ const Value t250396 = p_105821; ({ const Value t250397[] = {u_105819, w_105820}; invoke(t250396, NM(647), SITE(160038), t250397, uint32_t(2)); }); }), Value(0.0), 0)) {
return Value(false);
}
(void)({ const Value t250398 = p_105821; ({ const Value t250399[] = {u_105819, w_105820}; invoke(t250398, NM(428), SITE(160039), t250399, uint32_t(2)); }); });
Value x_105823 = ({ Value t250401 = get(q2_105822, NM(58), SITE(160040)); add(t250401, Value(({ Value t250400 = get(p_105821, NM(481), SITE(160041)); (num(t250400) * num(get(q2_105822, NM(152), SITE(160042)))); }))); }); Value y_105824 = get(p_105821, NM(485), SITE(160043));
return Value((((less(x_105823, Value((-40.0)), 1) && less(x_105823, add(get(q2_105822, NM(4), SITE(160044)), Value(40.0)), 0)) && ({ double t250402 = (num(y_105824) * num(get(q2_105822, NM(152), SITE(160045)))); less(Value(t250402), add(get(q2_105822, NM(863), SITE(160046)), Value(30.0)), 0); })) && less(y_105824, Value((num(({ const Value t250403 = p_105821; ({ const Value t250404[] = {get(p_105821, NM(481), SITE(160047)), Value(0.0)}; invoke(t250403, NM(159), SITE(160048), t250404, uint32_t(2)); }); })) - 1.0)), 1)));
}
// chip 151439
Value w17926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106179 = c[0]; Value from4_106180 = c[1]; const Value t251021 = c[2]; needObject(t251021); Value px3_106181 = get(t251021, NM(185), SITE(160561)); Value py2_106182 = get(t251021, NM(876), SITE(160562)); Value k_106183 = get(t251021, NM(152), SITE(160563)); Value span7_106184 = get(t251021, NM(604), SITE(160564)); Value D11_106185 = get(t251021, NM(1084), SITE(160565)); Value X0_106186 = get(t251021, NM(613), SITE(160566)); Value Y0_106187 = get(t251021, NM(3745), SITE(160567)); Value W9_106188 = get(t251021, NM(1008), SITE(160568)); Value H7_106189 = get(t251021, NM(552), SITE(160569)); Value calm2_106190 = get(t251021, NM(1000), SITE(160570)); Value ex_106191 = get(t251021, NM(1880), SITE(160571)); Value ey_106192 = get(t251021, NM(3746), SITE(160572)); 
Value F6_106193 = get(x_106179, NM(514), SITE(160573));
Value t_106194 = null;
for (Walk t251022(get(self, NM(117), SITE(160574))); t251022.next();) { Value q2_106195 = t251022.now();
{
double u_106196 = ({ Value t251023 = get(q2_106195, NM(1245), SITE(160575)); (num(t251023) / num(get(q2_106195, NM(1093), SITE(160576)))); }); double a2_106197 = (({ double t251024 = (std::sin((M_PI * Jmin(1.0, (((u_106196 * 1.6) > 1.0) ? (0.5 + ((u_106196 - 0.625) / 0.75)) : (u_106196 * 0.8))))) * num(get(q2_106195, NM(449), SITE(160577)))); (t251024 * num(get(self, NM(585), SITE(160578)))); }) * num(calm2_106190)); double up6_106198 = ({ Value t251025 = get(q2_106195, NM(1245), SITE(160579)); (num(t251025) * num(get(q2_106195, NM(627), SITE(160580)))); }); double tall2_106199 = (Jmin(num(get(q2_106195, NM(226), SITE(160581))), (0.12 + (up6_106198 * 1.25))) * num(k_106183));
if (((a2_106197 < 0.03) || (tall2_106199 < 5.0))) {
continue;
}
double lean6_106200 = ((-(0.05 + (0.09 * num(get(self, NM(505), SITE(160582)))))) * num(k_106183)); Value base11_106201 = add(px3_106181, Value(((num(get(q2_106195, NM(81), SITE(160583))) * num(span7_106184)) * num(k_106183))));
(void)({ lean6_106200; undefined; });
double w_106202 = std::ceil((((num(get(q2_106195, NM(62), SITE(160584))) * 3.4) * num(k_106183)) * num(D11_106185))); double h4_106203 = std::ceil((tall2_106199 * num(D11_106185))); double x02_106204 = Jround((num(add(Value((num(base11_106201) * num(D11_106185))), ex_106191)) - (w_106202 / 2.0))); double y02_106205 = Jround((num(add(Value((num(py2_106182) * num(D11_106185))), ey_106192)) - h4_106203)); double sl_106206 = Jmax(2.0, (2.0 * num(D11_106185))); double n3_106207 = (std::ceil((h4_106203 / sl_106206)) + 1.0); Value R6_106208 = ({ const Value t251027 = self; Value t251026 = get(t251027, NM(866), SITE(160585)); if (!truthy(t251026)) { t251026 = Value(array()); set(t251027, NM(866), t251026, SITE(160586)); } t251026; });
(void)({ Value t251028 = t_106194; if (!truthy(t251028)) { t251028 = (truthy(from4_106180) ? ({ const Value t251029 = F6_106193; ({ const Value t251030[] = {from4_106180}; invoke(t251029, NM(3747), SITE(160587), t251030, uint32_t(1)); }); }) : ({ const Value t251031 = F6_106193; ({ const Value t251032[] = {x_106179, X0_106186, Y0_106187, W9_106188, H7_106189}; invoke(t251031, NM(3748), SITE(160588), t251032, uint32_t(5)); }); })); t_106194 = t251028; } t251028; });
(void)({ const double t251033 = (n3_106207 * 3.0); set(R6_106208, NM(82), Value(t251033), SITE(160589)); t251033; });
{ double i_106209 = 0.0;
for (; (i_106209 < n3_106207); (i_106209 = (i_106209 + 1.0))) {
{
double j_106210 = Jmin(h4_106203, (i_106209 * sl_106206)); double m3_106211 = (((h4_106203 - j_106210) / num(D11_106185)) / num(k_106183)); double f3_106212 = (1.0 - (j_106210 / h4_106203)); double amp_106213 = ((((num(D11_106185) * num(k_106183)) * 0.034) * a2_106197) * (1.0 - (0.45 * f3_106212)));
(void)({ const double t251035 = j_106210; put(R6_106208, Value((i_106209 * 3.0)), Value(t251035)); t251035; });
(void)({ double t251040 = ((i_106209 * 3.0) + 1.0); ({ const double t251039 = (amp_106213 * num(({ Value t251038 = ({ const Value t251036[] = {Value(((m3_106211 * 6.0) - (up6_106198 * 6.0))), get(q2_106195, NM(103), SITE(160590))}; call(G.noise3_5016, undefined, t251036, uint32_t(2)); }); add(t251038, Value((0.3 * num(({ const Value t251037[] = {Value(((m3_106211 * 13.0) - (up6_106198 * 12.0))), add(get(q2_106195, NM(103), SITE(160591)), Value(3.0))}; call(G.noise3_5016, undefined, t251037, uint32_t(2)); }))))); }))); put(R6_106208, Value(t251040), Value(t251039)); t251039; }); });
(void)({ double t251043 = ((i_106209 * 3.0) + 2.0); ({ const double t251042 = ((amp_106213 * 0.4) * num(({ const Value t251041[] = {Value(((m3_106211 * 7.0) - (up6_106198 * 8.0))), add(get(q2_106195, NM(103), SITE(160592)), Value(5.0))}; call(G.noise3_5016, undefined, t251041, uint32_t(2)); }))); put(R6_106208, Value(t251043), Value(t251042)); t251042; }); });
}
} }
(void)({ const Value t251044 = F6_106193; ({ const Value t251045[] = {x_106179, t_106194, (truthy(from4_106180) ? Value(0.0) : X0_106186), (truthy(from4_106180) ? Value(0.0) : Y0_106187), Value(x02_106204), Value(y02_106205), Value(w_106202), R6_106208, Value((((0.02 * num(k_106183)) * num(D11_106185)) * a2_106197)), G.SOFT6_5017}; invoke(t251044, NM(683), SITE(160593), t251045, uint32_t(10)); }); });
}
}
return undefined;
}
// event 152466
Value w18006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106477 = c[0]; Value t251742 = c[1]; if (t251742.undef()) t251742 = Value(0.0); Value a2_106478 = t251742; Value t251743 = c[2]; if (t251743.undef()) t251743 = Value(0.0); Value b_106479 = t251743; 
if ((!truthy(get(self, NM(677), SITE(161054))) || !truthy(get(self, NM(3463), SITE(161055))))) {
return undefined;
}
Value g_106480 = get(self, NM(3463), SITE(161056)); Value x_106481 = get(self, NM(321), SITE(161057)); Value v_106482 = get(self, NM(296), SITE(161058)); Value t_106483 = get(self, NM(219), SITE(161059)); Value e0_106484 = get(get(self, NM(186), SITE(161060)), NM(2149), SITE(161061));
if (equal(e_106477, Value(15.0))) {
(void)({ const Value t251744 = self; ({ const Value t251745[] = {a2_106478}; invoke(t251744, NM(1080), SITE(161062), t251745, uint32_t(1)); }); });
}
if (equal(e_106477, Value(5.0))) {
(void)({ const Value t251746 = self; ({ const Value t251747[] = {({ const Value t251748 = b_106479; truthy(t251748) ? t251748 : Value(1.0); })}; invoke(t251746, NM(3781), SITE(161063), t251747, uint32_t(1)); }); });
}
if (equal(e_106477, Value(6.0))) {
(void)({ const Value t251749 = self; ({ const Value t251750[] = {({ const Value t251751 = b_106479; truthy(t251751) ? t251751 : Value(1.0); })}; invoke(t251749, NM(3782), SITE(161064), t251750, uint32_t(1)); }); });
}
if (equal(e_106477, Value(25.0))) {
(void)({ const double t251752 = 0.0; set(self, NM(3760), Value(t251752), SITE(161065)); t251752; });
}
if (equal(e_106477, Value(23.0))) {
(void)({ const bool t251753 = true; set(self, NM(575), Value(t251753), SITE(161066)); t251753; });
}
if (equal(e_106477, Value(16.0))) {
(void)({ const Value t251754 = b_106479; set(self, NM(3773), t251754, SITE(161067)); t251754; });
}
if (equal(e_106477, Value(101.0))) {
(void)({ const bool t251755 = true; set(self, NM(2086), Value(t251755), SITE(161068)); t251755; });
}
if (equal(e_106477, Value(102.0))) {
(void)({ const bool t251756 = true; set(self, NM(2235), Value(t251756), SITE(161069)); t251756; });
}
if (truthy(({ const Value t251762 = ({ const Value t251760 = ({ const Value t251759 = ({ const Value t251758 = ({ const bool t251757 = less(e_106477, Value(100.0), 1); !t251757 ? Value(t251757) : get(self, NM(2251), SITE(161070)); }); !truthy(t251758) ? t251758 : Value(!truthy(lengthOf(get(self, NM(200), SITE(161071)), SITE(161072)))); }); !truthy(t251759) ? t251759 : Value(!truthy(get(self, NM(2210), SITE(161073)))); }); !truthy(t251760) ? t251760 : get(get(self, NM(2040), SITE(161074)), NM(362), SITE(161075)); }); !truthy(t251762) ? t251762 : Value(!truthy(({ const Value t251761 = get(self, NM(404), SITE(161076)); !truthy(t251761) ? t251761 : Value(equal(get(get(self, NM(404), SITE(161077)), NM(83), SITE(161078)), TX(14033))); }))); }))) {
(void)({ const Value t251763 = made(SHAPE(2462), {Value(0.0), (equal(e_106477, Value(101.0)) ? TX(14033) : TX(1416))}); set(self, NM(404), t251763, SITE(161079)); t251763; });
}
if (equal(e_106477, Value(13.0))) {
(void)({ const Value t251764 = made(SHAPE(2463), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106480, NM(1930), SITE(161080)), NM(8), SITE(161081)), Value(0.5), Value(1.0)}); set(self, NM(1930), t251764, SITE(161082)); t251764; });
}
if (equal(e_106477, Value(14.0))) {
(void)({ const Value t251765 = made(SHAPE(2464), {Value(0.0), Value(true), Value((num(add(x_106481, get(get(g_106480, NM(1930), SITE(161083)), NM(7), SITE(161084)))) - 3.0)), Value(1.4), Value((num(v_106482) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1930), t251765, SITE(161085)); t251765; });
}
if (equal(e_106477, Value(19.0))) {
(void)({ const double t251766 = 1.0; set(self, NM(79), Value(t251766), SITE(161086)); t251766; });
}
if (truthy(({ const Value t251768 = ({ const bool t251767 = equal(e_106477, Value(7.0)); !t251767 ? Value(t251767) : get(get(self, NM(3758), SITE(161087)), NM(2359), SITE(161088)); }); !truthy(t251768) ? t251768 : Value(less(get(get(get(self, NM(3758), SITE(161089)), NM(2359), SITE(161090)), NM(2304), SITE(161091)), Value(0.0), 1)); }))) {
(void)({ const double t251769 = 1.0; set(self, NM(3768), Value(t251769), SITE(161092)); t251769; });
}
if (equal(e_106477, Value(20.0))) {
{
(void)({ const double t251770 = 1.6; set(self, NM(79), Value(t251770), SITE(161093)); t251770; });
{ double n3_106485 = 0.0;
for (; (n3_106485 < 9.0); (n3_106485 = (n3_106485 + 1.0))) {
(void)({ const Value t251772 = self; ({ const Value t251773[] = {Value(2.0), add(x_106481, e0_106484), Value((num(get(g_106480, NM(227), SITE(161094))) * 0.6)), add(v_106482, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t251772, NM(1028), SITE(161095), t251773, uint32_t(7)); }); });
} }
(void)({ const Value t251774 = get(self, NM(2040), SITE(161096)); const Value t251776 = get(t251774, NM(3780), SITE(161097)); const double t251777 = (num(t251776) - 0.5); set(t251774, NM(3780), Value(t251777), SITE(161098)); t251777; });
}
}
if ((equal(e_106477, Value(21.0)) && less(({ const Value t251778 = get(t_106483, NM(2710), SITE(161099)); !t251778.none() ? t251778 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106486 = 0.0;
for (; (n3_106486 < 5.0); (n3_106486 = (n3_106486 + 1.0))) {
(void)({ const Value t251780 = self; ({ const Value t251781[] = {Value((truthy(get(get(self, NM(3758), SITE(161100)), NM(2281), SITE(161101))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t251780, NM(3784), SITE(161102), t251781, uint32_t(3)); }); });
} }
}
if (equal(e_106477, Value(22.0))) {
(void)({ const Value t251782 = get(self, NM(2040), SITE(161103)); const Value t251784 = get(t251782, NM(3780), SITE(161104)); const Value t251785 = add(t251784, Value(((equal(get(self, NM(2009), SITE(161105)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t251782, NM(3780), t251785, SITE(161106)); t251785; });
}
if ((equal(e_106477, Value(2.0)) || equal(e_106477, Value(3.0)))) {
(void)({ const Value t251786 = get(self, NM(2040), SITE(161107)); const Value t251788 = get(t251786, NM(3780), SITE(161108)); const Value t251789 = add(t251788, Value((0.25 * num(call(G.bi_4575, undefined, nullptr, uint32_t(0)))))); set(t251786, NM(3780), t251789, SITE(161109)); t251789; });
}
if (truthy(({ const bool t251790 = equal(e_106477, Value(24.0)); !t251790 ? Value(t251790) : get(self, NM(1092), SITE(161110)); }))) {
{
(void)({ const Value t251791 = made(SHAPE(2465), {Value(0.0), Value((equal(get(self, NM(2009), SITE(161111)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2260), t251791, SITE(161112)); t251791; });
Value wx_106487 = add(x_106481, (truthy(get(get(self, NM(2260), SITE(161115)), NM(81), SITE(161116))) ? get(g_106480, NM(149), SITE(161113)) : get(g_106480, NM(148), SITE(161114)))); double s2_106488 = Jmax(4.0, std::fabs(num(({ const Value t251792 = get(self, NM(3785), SITE(161117)); truthy(t251792) ? t251792 : Value(0.0); }))));
{ double n3_106489 = 0.0;
for (; (n3_106489 < 12.0); (n3_106489 = (n3_106489 + 1.0))) {
(void)({ const Value t251794 = self; ({ const Value t251795[] = {get(G.BIT_4582, NM(1274), SITE(161118)), Value(({ double t251796 = (num(wx_106487) - 0.1); (t251796 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t251798 = ((-s2_106488) * num(({ const Value t251797[] = {Value(0.03), Value(0.24)}; call(G.between4_4576, undefined, t251797, uint32_t(2)); }))); (t251798 + ((n3_106489 > 8.0) ? (s2_106488 * 0.25) : 0.0)); })), ({ const Value t251799[] = {Value(1.0), Value(5.5)}; call(G.between4_4576, undefined, t251799, uint32_t(2)); }), ((n3_106489 < 2.0) ? ({ const Value t251800[] = {Value(0.48), Value(0.66)}; call(G.between4_4576, undefined, t251800, uint32_t(2)); }) : ((n3_106489 < 5.0) ? ({ const Value t251801[] = {Value(0.2), Value(0.32)}; call(G.between4_4576, undefined, t251801, uint32_t(2)); }) : ({ const Value t251802[] = {Value(0.06), Value(0.13)}; call(G.between4_4576, undefined, t251802, uint32_t(2)); }))), Value(((n3_106489 < 5.0) ? 0.05 : 0.04))}; invoke(t251794, NM(3464), SITE(161119), t251795, uint32_t(7)); }); });
} }
{ double n3_106490 = 0.0;
for (; (n3_106490 < 12.0); (n3_106490 = (n3_106490 + 1.0))) {
(void)({ const Value t251804 = self; ({ const Value t251805[] = {Value(0.0), wx_106487, Value(0.2), Value((-num(({ const Value t251806[] = {Value(0.0), Value(3.0)}; call(G.between4_4576, undefined, t251806, uint32_t(2)); })))), Value((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t251804, NM(1028), SITE(161120), t251805, uint32_t(6)); }); });
} }
(void)({ const Value t251807 = get(self, NM(2040), SITE(161121)); const Value t251809 = get(t251807, NM(3780), SITE(161122)); const Value t251810 = add(t251809, Value(0.5)); set(t251807, NM(3780), t251810, SITE(161123)); t251810; });
(void)({ const Value t251811 = get(self, NM(2040), SITE(161124)); const Value t251813 = get(t251811, NM(3779), SITE(161125)); const double t251814 = (num(t251813) - 0.4); set(t251811, NM(3779), Value(t251814), SITE(161126)); t251814; });
}
} else {
if (equal(e_106477, Value(24.0))) {
{
(void)({ const Value t251815 = made(SHAPE(2465), {Value(0.0), Value((equal(get(self, NM(2009), SITE(161127)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2260), t251815, SITE(161128)); t251815; });
Value wx_106491 = add(x_106481, (truthy(get(get(self, NM(2260), SITE(161131)), NM(81), SITE(161132))) ? get(g_106480, NM(149), SITE(161129)) : get(g_106480, NM(148), SITE(161130))));
{ double n3_106492 = 0.0;
for (; (n3_106492 < 10.0); (n3_106492 = (n3_106492 + 1.0))) {
(void)({ const Value t251817 = self; ({ const Value t251818[] = {get(G.BIT_4582, NM(1274), SITE(161133)), add(wx_106491, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106482) * num(({ const Value t251819[] = {Value(0.4), Value(0.95)}; call(G.between4_4576, undefined, t251819, uint32_t(2)); })))), ({ const Value t251820[] = {Value(1.0), Value(5.0)}; call(G.between4_4576, undefined, t251820, uint32_t(2)); }), ((n3_106492 < 2.0) ? ({ const Value t251821[] = {Value(0.45), Value(0.7)}; call(G.between4_4576, undefined, t251821, uint32_t(2)); }) : ((n3_106492 < 5.0) ? ({ const Value t251822[] = {Value(0.18), Value(0.32)}; call(G.between4_4576, undefined, t251822, uint32_t(2)); }) : ({ const Value t251823[] = {Value(0.06), Value(0.13)}; call(G.between4_4576, undefined, t251823, uint32_t(2)); }))), Value(((n3_106492 < 5.0) ? 0.05 : 0.04))}; invoke(t251817, NM(3464), SITE(161134), t251818, uint32_t(7)); }); });
} }
{ double n3_106493 = 0.0;
for (; (n3_106493 < 12.0); (n3_106493 = (n3_106493 + 1.0))) {
(void)({ const Value t251825 = self; ({ const Value t251826[] = {Value(0.0), wx_106491, Value(0.2), Value(({ double t251827 = (num(v_106482) * 0.6); (t251827 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t251825, NM(1028), SITE(161135), t251826, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// engineGoes 152519
Value w18008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106506 = c[0]; 
Value g_106507 = get(self, NM(3463), SITE(161151)); Value x_106508 = ({ Value t251845 = get(self, NM(321), SITE(161152)); add(t251845, get(get(self, NM(186), SITE(161153)), NM(2149), SITE(161154))); }); Value v_106509 = get(self, NM(296), SITE(161155)); double up6_106510 = (equal(get(self, NM(83), SITE(161156)), TX(529)) ? 1.7 : 0.4); Value big4_106511 = ({ const Value t251846[] = {Value(Jpow((num(({ const Value t251847 = get(get(self, NM(3758), SITE(161157)), NM(755), SITE(161158)); truthy(t251847) ? t251847 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp20_5027, undefined, t251846, uint32_t(3)); });
(void)({ const Value t251848 = made(SHAPE(2466), {mode_106506, Value(0.0)}); set(self, NM(2073), t251848, SITE(161159)); t251848; });
(void)({ const double t251849 = (equal(mode_106506, Value(1.0)) ? 1.0 : (equal(mode_106506, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2431), Value(t251849), SITE(161160)); t251849; });
if (equal(mode_106506, Value(1.0))) {
{
(void)({ const Value t251850 = self; ({ const Value t251851[] = {get(G.BIT_4582, NM(956), SITE(161161)), x_106508, Value(up6_106510), Value((num(v_106509) * 0.9)), Value(2.5), Value((0.2 * num(big4_106511))), Value(0.05)}; invoke(t251850, NM(3464), SITE(161162), t251851, uint32_t(7)); }); });
(void)({ const Value t251852 = self; ({ const Value t251853[] = {get(G.BIT_4582, NM(3786), SITE(161163)), add(x_106508, Value(0.1)), Value(up6_106510), Value((num(v_106509) * 0.8)), Value(1.4), Value((0.1 * num(big4_106511))), Value((0.08 * num(big4_106511)))}; invoke(t251852, NM(3464), SITE(161164), t251853, uint32_t(7)); }); });
{ double n3_106512 = 0.0;
for (; (n3_106512 < 6.0); (n3_106512 = (n3_106512 + 1.0))) {
(void)({ const Value t251855 = self; ({ const Value t251856[] = {get(G.BIT_4582, NM(3465), SITE(161165)), add(x_106508, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106510 - 0.1) + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106509) * num(({ const Value t251857[] = {Value(0.6), Value(1.0)}; call(G.between4_4576, undefined, t251857, uint32_t(2)); })))), ({ const Value t251858[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4576, undefined, t251858, uint32_t(2)); }), Value((num(({ const Value t251859[] = {Value(0.02), Value(0.07)}; call(G.between4_4576, undefined, t251859, uint32_t(2)); })) * num(big4_106511))), Value(0.03)}; invoke(t251855, NM(3464), SITE(161166), t251856, uint32_t(7)); }); });
} }
(void)({ const double t251860 = 0.8; set(self, NM(3769), Value(t251860), SITE(161167)); t251860; });
}
}
if (equal(mode_106506, Value(2.0))) {
{ double n3_106513 = 0.0;
for (; (n3_106513 < 4.0); (n3_106513 = (n3_106513 + 1.0))) {
(void)({ const Value t251862 = self; ({ const Value t251863[] = {get(G.BIT_4582, NM(3465), SITE(161168)), add(x_106508, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106510 - 0.1)), Value((num(v_106509) * num(({ const Value t251864[] = {Value(0.7), Value(1.0)}; call(G.between4_4576, undefined, t251864, uint32_t(2)); })))), ({ const Value t251865[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4576, undefined, t251865, uint32_t(2)); }), Value((num(({ const Value t251866[] = {Value(0.03), Value(0.07)}; call(G.between4_4576, undefined, t251866, uint32_t(2)); })) * num(big4_106511))), Value(0.04)}; invoke(t251862, NM(3464), SITE(161169), t251863, uint32_t(7)); }); });
} }
}
{ double n3_106514 = (equal(mode_106506, Value(3.0)) ? 5.0 : (equal(mode_106506, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t251868 = n3_106514; n3_106514 = (t251868 - 1.0); t251868; })); ) {
(void)({ const Value t251869 = self; ({ const Value t251870[] = {Value((equal(mode_106506, Value(3.0)) ? 1.0 : 3.0)), add(x_106508, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106507, NM(227), SITE(161170))) * 0.5)), add(v_106509, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t251871[] = {Value(0.5), Value(3.0)}; call(G.between4_4576, undefined, t251871, uint32_t(2)); }), ({ const Value t251872[] = {Value(1.4), Value(2.6)}; call(G.between4_4576, undefined, t251872, uint32_t(2)); }), Value(1.2)}; invoke(t251869, NM(1028), SITE(161171), t251870, uint32_t(7)); }); });
} }
(void)({ const Value t251873 = get(self, NM(2040), SITE(161172)); const Value t251875 = get(t251873, NM(3780), SITE(161173)); const Value t251876 = add(t251875, Value(((equal(mode_106506, Value(5.0)) || equal(mode_106506, Value(2.0))) ? (-0.9) : 0.4))); set(t251873, NM(3780), t251876, SITE(161174)); t251876; });
return undefined;
}
// function 154087
Value w18102(const Call& c) { (void)c;   const Value t_107292 = c.fn->held_()[0];  Value i_107293 = c[0]; 
return ({ const Value t254495 = ({ const Value t254493 = Value(Jmin(255.0, (Jround((num(({ const Value t254490[] = {({ const Value t254491 = t_107292; ({ const Value t254492[] = {i_107293, add(i_107293, Value(2.0))}; invoke(t254491, NM(74), SITE(163375), t254492, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163374)), undefined, t254490, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t254494[] = {Value(16.0)}; invoke(t254493, NM(1202), SITE(163376), t254494, uint32_t(1)); }); }); ({ const Value t254496[] = {Value(2.0), TX(10)}; invoke(t254495, NM(1203), SITE(163377), t254496, uint32_t(2)); }); });
}
// mix13 154121
Value w18105(const Call& c) { (void)c;     Value a2_107311 = c[0]; Value b_107312 = c[1]; Value f3_107313 = c[2]; 
return add(a2_107311, Value(((num(b_107312) - num(a2_107311)) * num(f3_107313))));
}
// start 154236
Value w18117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107351 = c[0]; 
Value C7_107352 = get(self, NM(186), SITE(163558)); Value L5_107353 = ({ const Value t254662 = ({ const Value t254661 = construct(G.Loose_4593, nullptr, uint32_t(0)); set(self, NM(744), t254661, SITE(163559)); t254661; }); set(self, NM(459), t254662, SITE(163560)); t254662; });
(void)({ const Value t254663 = self; invoke(t254663, NM(478), SITE(163561), nullptr, uint32_t(0)); });
(void)({ const Value t254665 = ({ const Value t254664 = L5_107353; set(self, NM(744), t254664, SITE(163562)); t254664; }); set(self, NM(459), t254665, SITE(163563)); t254665; });
(void)({ const Value t254666 = global(NM(50), SITE(163564)); ({ const Value t254667[] = {L5_107353, made(SHAPE(2480), {made(SHAPE(2481), {get(C7_107352, NM(140), SITE(163565)), Value(({ Value t254668 = get(C7_107352, NM(149), SITE(163566)); (num(t254668) - num(get(C7_107352, NM(148), SITE(163567)))); })), Value(0.0), get(C7_107352, NM(61), SITE(163568)), Value(({ double t254669 = (num(get(C7_107352, NM(85), SITE(163569))) / 2.0); (t254669 - num(get(C7_107352, NM(148), SITE(163570)))); })), Value(({ double t254670 = ((-num(get(C7_107352, NM(85), SITE(163571)))) / 2.0); (t254670 - num(get(C7_107352, NM(148), SITE(163572)))); }))}), get(C7_107352, NM(83), SITE(163573)), Value((num(get(C7_107352, NM(85), SITE(163574))) / 2.0)), Value((-0.4))})}; invoke(t254666, NM(55), SITE(163575), t254667, uint32_t(2)); }); });
(void)({ const Value t254671 = get(q2_107351, NM(83), SITE(163576)); set(self, NM(83), t254671, SITE(163577)); t254671; });
(void)({ const double t254672 = 0.0; set(self, NM(174), Value(t254672), SITE(163578)); t254672; });
(void)({ const Value t254674 = ({ Obj* t254673 = object(4); t254673->put(NM(12), Value(1000000000.0)); t254673->put(NM(526), Value(1000000000.0)); t254673->put(NM(656), Value(1000000000.0)); copyInto(t254673, q2_107351); Value{t254673}; }); set(self, NM(780), t254674, SITE(163579)); t254674; });
Value n3_107354 = ({ const Value t254675 = get(q2_107351, NM(516), SITE(163580)); !t254675.none() ? t254675 : Value(1.0); });
(void)({ const Value t254678 = ({ const Value t254676 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t254677[] = {Value(function(w18118, "", 1, {n3_107354}, 2))}; invoke(t254676, NM(16), SITE(163581), t254677, uint32_t(1)); }); }); set(self, NM(516), t254678, SITE(163582)); t254678; });
if ((std::fabs(num(element(get(self, NM(516), SITE(163583)), 0.0))) < 0.25)) {
(void)({ Value t254680 = get(self, NM(516), SITE(163585)); ({ const double t254679 = (less(element(get(self, NM(516), SITE(163584)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t254680, Value(0.0), Value(t254679)); t254679; }); });
}
double v_107355 = (num(get(q2_107351, NM(1992), SITE(163586))) / 3.6);
(void)({ const Value t254682 = ({ const Value t254681[] = {Value((num(get(q2_107351, NM(1992), SITE(163587))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp21_5100, undefined, t254681, uint32_t(3)); }); set(self, NM(203), t254682, SITE(163588)); t254682; });
(void)({ const Value t254683 = made(SHAPE(2482), {Value(0.0), Value(0.0), Value(0.0), Value(v_107355), Value(0.0), Value(0.0), Value((equal(get(q2_107351, NM(83), SITE(163589)), TX(14075)) ? 0.55 : 0.0)), Value((equal(get(q2_107351, NM(83), SITE(163590)), TX(14075)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t254683, SITE(163591)); t254683; });
Value m3_107356 = get(self, NM(302), SITE(163592)); double way4_107357 = (less(element(get(self, NM(516), SITE(163593)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_107351, NM(83), SITE(163594)), TX(2788))) {
{
(void)({ const Value t254685 = ({ const Value t254684[] = {get(q2_107351, NM(1992), SITE(163595)), get(C7_107352, NM(83), SITE(163596))}; call(G.blow_4588, undefined, t254684, uint32_t(2)); }); set(self, NM(196), t254685, SITE(163597)); t254685; });
}
}
if (equal(get(q2_107351, NM(83), SITE(163598)), TX(5321))) {
{
(void)({ const double t254687 = (way4_107357 * num(({ const Value t254686[] = {Value((1.1 + (v_107355 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp21_5100, undefined, t254686, uint32_t(3)); }))); set(m3_107356, NM(4), Value(t254687), SITE(163599)); t254687; });
(void)({ const double t254688 = ((way4_107357 * v_107355) * 0.05); set(m3_107356, NM(3833), Value(t254688), SITE(163600)); t254688; });
}
}
if (equal(get(q2_107351, NM(83), SITE(163601)), TX(1534))) {
{
double s2_107359 = (({ Value t254689 = get(q2_107351, NM(12), SITE(163602)); less(t254689, get(q2_107351, NM(526), SITE(163603)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t254690 = (s2_107359 * 0.1); set(m3_107356, NM(60), Value(t254690), SITE(163604)); t254690; });
(void)({ const double t254691 = ((s2_107359 * v_107355) * 0.1); set(m3_107356, NM(3833), Value(t254691), SITE(163605)); t254691; });
}
}
if (equal(get(q2_107351, NM(83), SITE(163606)), TX(1566))) {
{ double i_107360 = 0.0;
for (; (i_107360 < 16.0); (i_107360 = (i_107360 + 1.0))) {
(void)({ const Value t254693 = L5_107353; ({ const Value t254694[] = {Value(3.0), ({ Value t254696 = get(C7_107352, NM(2149), SITE(163607)); add(t254696, Value(((num(({ const Value t254695[] = {Value(i_107360)}; call(G.rand_5106, undefined, t254695, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_107352, NM(140), SITE(163608))) * 0.5)), Value(((v_107355 + (num(({ const Value t254697[] = {Value((i_107360 + 50.0))}; call(G.rand_5106, undefined, t254697, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t254698[] = {Value((i_107360 + 90.0))}; call(G.rand_5106, undefined, t254698, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t254699[] = {Value((i_107360 + 20.0))}; call(G.rand_5106, undefined, t254699, uint32_t(1)); })), Value(1.2)}; invoke(t254693, NM(1028), SITE(163609), t254694, uint32_t(7)); }); });
} }
}
if (equal(get(q2_107351, NM(83), SITE(163610)), TX(1566))) {
{
(void)({ const Value t254700 = L5_107353; ({ const Value t254701[] = {get(G.BIT_4582, NM(956), SITE(163611)), get(C7_107352, NM(2149), SITE(163612)), Value(0.4), Value((v_107355 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t254700, NM(3464), SITE(163613), t254701, uint32_t(7)); }); });
{ double i_107361 = 0.0;
for (; (i_107361 < 6.0); (i_107361 = (i_107361 + 1.0))) {
(void)({ const Value t254703 = L5_107353; ({ const Value t254704[] = {get(G.BIT_4582, NM(3465), SITE(163614)), get(C7_107352, NM(2149), SITE(163615)), Value(0.4), Value((v_107355 * (0.6 + (0.4 * num(({ const Value t254705[] = {Value(i_107361)}; call(G.rand_5106, undefined, t254705, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t254706[] = {Value((i_107361 + 9.0))}; call(G.rand_5106, undefined, t254706, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t254703, NM(3464), SITE(163616), t254704, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_107351, NM(83), SITE(163617)), TX(11935))) {
{ double i_107362 = 0.0;
for (; (i_107362 < 9.0); (i_107362 = (i_107362 + 1.0))) {
(void)({ const Value t254708 = L5_107353; ({ const Value t254709[] = {get(G.BIT_4582, NM(1274), SITE(163618)), get(C7_107352, NM(148), SITE(163619)), Value(0.3), Value((v_107355 * (0.4 + (0.5 * num(({ const Value t254710[] = {Value(i_107362)}; call(G.rand_5106, undefined, t254710, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t254711[] = {Value((i_107362 + 5.0))}; call(G.rand_5106, undefined, t254711, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t254712[] = {Value((i_107362 + 7.0))}; call(G.rand_5106, undefined, t254712, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t254708, NM(3464), SITE(163620), t254709, uint32_t(7)); }); });
} }
}
return undefined;
}
// m3 155314
Value f18216(Value a2_108008, Value b_108009, double e_108006) { 
return add(a2_108008, Value(((num(b_108009) - num(a2_108008)) * e_108006)));
}
// line 155696
Value w18232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108189 = c[0]; Value e_108190 = c[1]; Value y_108191 = c[2]; Value m3_108192 = c[3]; 
Value cab3_108193 = ({ const Value t257134 = ({ const Value t257132 = get(get(global(NM(5), SITE(165978)), NM(6), SITE(165979)), NM(18), SITE(165980)); ({ const Value t257133[] = {TX(5117)}; invoke(t257132, NM(2097), SITE(165981), t257133, uint32_t(1)); }); }); !truthy(t257134) ? t257134 : get(self, NM(1603), SITE(165982)); }); Value x_108194 = (truthy(cab3_108193) ? Value(({ double t257137 = (num(e_108190) - 210.0); Jmin(t257137, num(({ const Value t257135 = get(self, NM(1603), SITE(165983)); ({ const Value t257136[] = {l_108189, Value((num(y_108191) - 17.0)), e_108190, y_108191, Value(1.0)}; invoke(t257135, NM(710), SITE(165984), t257136, uint32_t(5)); }); }))); })) : l_108189);
return made(SHAPE(2514), {x_108194, Value((num(e_108190) - num(x_108194))), y_108191, Value((num(e_108190) - num((truthy(m3_108192) ? (truthy(cab3_108193) ? Value(Jmin(num(x_108194), num(({ const Value t257138 = get(self, NM(1603), SITE(165985)); ({ const Value t257139[] = {m3_108192, Value((num(y_108191) - 17.0)), x_108194, y_108191, Value(1.0)}; invoke(t257138, NM(710), SITE(165986), t257139, uint32_t(5)); }); })))) : m3_108192) : x_108194))))});
}
// mine3 156026
Value w18268(const Call& c) { Globals& G = *now_; (void)c;     Value id_108311 = c[0]; Value k_108312 = c[1]; 
return ({ const Value t257450 = ({ const Value t257446 = ({ const Value t257445 = ({ const Value t257442 = k_108312; ({ const Value t257443[] = {({ const Value t257444[] = {id_108311}; call(G.pre_5153, undefined, t257444, uint32_t(1)); })}; invoke(t257442, NM(201), SITE(166279), t257443, uint32_t(1)); }); }); !truthy(t257445) ? t257445 : Value(!equal(k_108312, G.G18_5148)); }); !truthy(t257446) ? t257446 : Value(!equal(k_108312, G.HI_5149)); }); !truthy(t257450) ? t257450 : ({ const Value t257449 = id_108311; truthy(t257449) ? t257449 : Value(!truthy(({ const Value t257447 = regex(TX(14128), ""); ({ const Value t257448[] = {k_108312}; invoke(t257447, NM(72), SITE(166280), t257448, uint32_t(1)); }); }))); }); });
}
// at 157127
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cm_108602 = c[0]; 
Value X_108603 = get(get(self, NM(552), SITE(167167)), NM(1565), SITE(167168));
return ({ Value t258346 = get(X_108603, NM(461), SITE(167169)); add(t258346, ({ const Value t258344[] = {Value((num(({ const Value t258345 = cm_108602; truthy(t258345) ? t258345 : Value(0.0); })) / 100.0)), Value((-600.0)), add(get(X_108603, NM(85), SITE(167170)), Value(9000.0))}; call(G.clamp4_264, undefined, t258344, uint32_t(3)); })); });
}
// shaken 157532
Value w18409(const Call& c) { Globals& G = *now_; (void)c;     Value W9_108711 = c[0]; Value dy_108712 = c[1]; 
(void)({ const Value t258715 = W9_108711; const Value t258717 = get(t258715, NM(4), SITE(167542)); const double t258718 = (num(t258717) - (num(dy_108712) * std::cos(num(get(W9_108711, NM(645), SITE(167543)))))); set(t258715, NM(4), Value(t258718), SITE(167544)); t258718; });
(void)({ const Value t258721 = ({ const Value t258719[] = {Value(({ Value t258720 = get(W9_108711, NM(61), SITE(167545)); (num(t258720) - (0.05 * num(dy_108712))); })), Value((-1.2)), Value(1.2)}; call(G.clamp25_5238, undefined, t258719, uint32_t(3)); }); set(W9_108711, NM(61), t258721, SITE(167546)); t258721; });
return undefined;
}
// ease14 157546
Value w18412(const Call& c) { Globals& G = *now_; (void)c;     Value x_108719 = c[0]; Value a2_108720 = c[1]; Value b_108721 = c[2]; 
(void)(x_108719 = ({ const Value t258735[] = {Value(({ double t258736 = (num(x_108719) - num(a2_108720)); (t258736 / (num(b_108721) - num(a2_108720))); }))}; call(G.clamp26_5252, undefined, t258735, uint32_t(1)); }));
return Value(({ double t258738 = ({ Value t258737 = x_108719; (num(t258737) * num(x_108719)); }); (t258738 * (3.0 - (2.0 * num(x_108719)))); }));
}
// told 158977
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109349 = c[0]; 
return made(SHAPE(2561), {get(self, NM(425), SITE(169379)), get(n3_109349, NM(1892), SITE(169380)), get(n3_109349, NM(1893), SITE(169381)), get(n3_109349, NM(2235), SITE(169382)), get(n3_109349, NM(2307), SITE(169383)), get(n3_109349, NM(2308), SITE(169384)), listed({get(n3_109349, NM(3975), SITE(169385)), get(n3_109349, NM(3976), SITE(169386))})});
}
// function 160117
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109745 = c[0]; 
return Value(({ double t262399 = ({ Value t262396 = ({ const Value t262393[] = {e_109745, TX(2106), TX(2107), TX(11888)}; call(G.at16_5353, undefined, t262393, uint32_t(4)); }); (num(t262396) * num(({ const Value t262394 = e_109745; ({ const Value t262395[] = {Value((-1.0)), Value(4.0)}; invoke(t262394, NM(624), SITE(171066), t262395, uint32_t(2)); }); }))); }); (t262399 * (0.5 + (0.5 * num(({ const Value t262397 = e_109745; ({ const Value t262398[] = {Value(20.0), Value(190.0)}; invoke(t262397, NM(652), SITE(171067), t262398, uint32_t(2)); }); }))))); }));
}
// function 160374
Value w18887(const Call& c) { (void)c;     Value e_109941 = c[0]; 
return Value((({ double t263566 = ({ Value t263563 = ({ const Value t263559 = e_109941; ({ const Value t263560[] = {TX(2056), TX(179), TX(486), TX(14434)}; invoke(t263559, NM(81), SITE(171607), t263560, uint32_t(4)); }); }); (num(t263563) * num(({ const Value t263561 = e_109941; ({ const Value t263562[] = {Value((-3.0)), Value(2.0)}; invoke(t263561, NM(624), SITE(171608), t263562, uint32_t(2)); }); }))); }); (t263566 * num(({ const Value t263564 = e_109941; ({ const Value t263565[] = {Value(55.0), Value(250.0)}; invoke(t263564, NM(652), SITE(171609), t263565, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160453
Value w18962(const Call& c) { (void)c;     Value e_110016 = c[0]; 
return Value(({ Value t264095 = ({ const Value t264091 = e_110016; ({ const Value t264092[] = {TX(600), TX(486), TX(34), TX(3654)}; invoke(t264091, NM(81), SITE(171895), t264092, uint32_t(4)); }); }); (num(t264095) * num(({ Value t264094 = ({ double t264093 = (num(get(e_110016, NM(4081), SITE(171896))) * 2.0); add(Value(t264093), get(e_110016, NM(426), SITE(171897))); }); add(t264094, Value((0.3 * num(get(e_110016, NM(502), SITE(171898)))))); }))); }));
}
// function 160480
Value w18987(const Call& c) { Globals& G = *now_; (void)c;     Value e_110041 = c[0]; 
return Value(({ double t264269 = ({ double t264266 = ({ Value t264264 = ({ const Value t264260 = e_110041; ({ const Value t264261[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t264260, NM(652), SITE(171994), t264261, uint32_t(3)); }); }); (num(t264264) * num(({ const Value t264262 = e_110041; ({ const Value t264263[] = {TX(600)}; invoke(t264262, NM(81), SITE(171995), t264263, uint32_t(1)); }); }))); }); (t264266 * num(({ const Value t264265[] = {get(e_110041, NM(505), SITE(171996)), Value(0.8), Value(2.5)}; call(G.up4_5373, undefined, t264265, uint32_t(3)); }))); }); (t264269 * num(({ Value t264268 = ({ Value t264267 = get(e_110041, NM(502), SITE(171997)); add(t264267, get(e_110041, NM(426), SITE(171998))); }); add(t264268, Value((0.4 * num(get(e_110041, NM(549), SITE(171999)))))); }))); }));
}
// sun_ 160598
Value w19036(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_110100 = c.fn->held_()[0];  Value a3_110110 = c[0]; Value b_110111 = c[1]; 
return ({ const Value t264727[] = {sun_110100, a3_110110, b_110111}; call(G.up4_5373, undefined, t264727, uint32_t(3)); });
}
// function 160882
Value w19078(const Call& c) { (void)c;   const Value v_110259 = c.fn->held_()[0];  Value r4_110263 = c[0]; 
return Value(equal(get(r4_110263, NM(296), SITE(172844)), v_110259));
}
// start 161703
Value w19168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110621 = c[0]; 
bool own9_110622 = equal(get(p_110621, NM(2342), SITE(174071)), TX(622));

if (((!own9_110622 && less(get(p_110621, NM(4027), SITE(174072)), Value(2.0), 0)) && ({ Value t266600 = lengthOf(({ const Value t266598 = get(self, NM(1482), SITE(174073)); ({ const Value t266599[] = {Value(function(w19170, "", 1, {p_110621}, 2))}; invoke(t266598, NM(70), SITE(174074), t266599, uint32_t(1)); }); }), SITE(174075)); less(t266600, Value((truthy(f19169(p_110621)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110624 = made(SHAPE(2637), {get(p_110621, NM(152), SITE(174076)), p_110621, get(self, NM(174), SITE(174077)), ({ Value t266603 = get(self, NM(174), SITE(174078)); add(t266603, Value(({ Value t266602 = get(({ Value t266601 = get(self, NM(3996), SITE(174079)); element(t266601, get(p_110621, NM(152), SITE(174080))); }), NM(103), SITE(174081)); (num(t266602) / num(get(p_110621, NM(1723), SITE(174082)))); }))); })});
(void)({ const Value t266604 = get(self, NM(1482), SITE(174083)); ({ const Value t266605[] = {v_110624}; invoke(t266604, NM(2), SITE(174084), t266605, uint32_t(1)); }); });
(void)({ Value t266607; t266607 = ({ const Value t266608 = self; const Value t266609 = get(t266608, NM(2104), SITE(174085)); if (t266609.none()) goto L266606; ({ const Value t266610[] = {made(SHAPE(2638), {get(self, NM(174), SITE(174086)), get(p_110621, NM(152), SITE(174087)), get(p_110621, NM(1123), SITE(174088)), get(p_110621, NM(2342), SITE(174089)), get(p_110621, NM(57), SITE(174090)), get(self, NM(1992), SITE(174091)), get(self, NM(450), SITE(174092)), Value(!!truthy(get(p_110621, NM(81), SITE(174093))))})}; call(t266609, t266608, t266610, uint32_t(1)); }); }); L266606: t266607; });
(void)({ const Value t266611 = self; ({ const Value t266612[] = {v_110624}; invoke(t266611, NM(2358), SITE(174094), t266612, uint32_t(1)); }); });
return v_110624;
}
// function 162063
Value w19201(const Call& c) { (void)c;   const Value b_110761 = c.fn->held_()[0];  Value q2_110772 = c[0]; 
return Value(({ Value t267163 = element(q2_110772, 0.0); equal(t267163, get(b_110761, NM(152), SITE(174666))); }));
}
// G23 162149
Value f19208(Value n4_110807, double v_110808, double s2_110809, Value a2_110794) { if (missing(s2_110809)) s2_110809 = 0.5; 
return ({ const Value t267296 = get(n4_110807, NM(881), SITE(174774)); ({ const Value t267297[] = {Value(v_110808), a2_110794, Value(s2_110809)}; invoke(t267296, NM(4045), SITE(174775), t267297, uint32_t(3)); }); });
}
// ago 162755
double f19305(Value c2_111140, Value past_111121, double rare4_111122) { 
Value n4_111141 = ({ const Value t268235 = past_111121; ({ const Value t268236[] = {get(c2_111140, NM(80), SITE(175561))}; invoke(t268235, NM(229), SITE(175562), t268236, uint32_t(1)); }); });
return (less(n4_111141, Value(0.0), 0) ? 1000.0 : (num(n4_111141) * (truthy(get(c2_111140, NM(456), SITE(175563))) ? rare4_111122 : 1.0)));
}
Value w19305(const Call& c) { (void)c; const Value past_111121 = c.fn->held_()[0]; const double rare4_111122 = num(c.fn->held_()[1]); return Value(f19305(c[0], past_111121, rare4_111122)); }
// has 162768
Value w19310(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111148 = c[0]; 
return ({ const Value t268240 = ({ const Value t268238 = global(NM(50), SITE(175567)); ({ const Value t268239[] = {get(self, NM(219), SITE(175568))}; invoke(t268238, NM(1419), SITE(175569), t268239, uint32_t(1)); }); }); ({ const Value t268241[] = {Value(function(w19311, "", 1, {g_111148}, 2))}; invoke(t268240, NM(73), SITE(175570), t268241, uint32_t(1)); }); });
}
// figures 162901
Value w19353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_111247 = c[0]; Value kmh_111248 = c[1]; Value t268564 = c[2]; if (t268564.undef()) t268564 = Value(false); Value loud_111249 = t268564; Value t268565 = c[3]; if (t268565.undef()) t268565 = Value(false); Value calm2_111250 = t268565; 
double c2_111251 = Jround((num(sec7_111247) * 100.0)); double a2_111252 = std::floor((c2_111251 / 100.0)); double z_111253 = Jmod(c2_111251, 100.0); double v_111254 = Jround((num(kmh_111248) * num(get(G.U_21, NM(152), SITE(175819))))); Value unit5_111255 = (less(get(G.U_21, NM(152), SITE(175820)), Value(1.0), 0) ? TX(1109) : TX(5464)); double h4_111256 = std::floor((v_111254 / 100.0)); Value ways3_111257 = Value(array());
Value sp_111258 = ((!(v_111254 >= 10.0) || (v_111254 >= 500.0)) ? null : (truthy(h4_111256) ? (truthy(Jmod(v_111254, 100.0)) ? listed({add(TX(978), Value(h4_111256)), add(TX(247), Value(Jmod(v_111254, 100.0))), unit5_111255}) : listed({add(TX(978), Value(h4_111256)), TX(14558), unit5_111255})) : listed({TX(624), add(TX(247), Value(v_111254)), unit5_111255}))); bool t_111259 = ((a2_111252 >= 1.0) && (a2_111252 <= 60.0));
if (truthy(({ const bool t268566 = t_111259; !t268566 ? Value(t268566) : sp_111258; }))) {
(void)({ const Value t268567 = ways3_111257; ({ const Value t268568[] = {({ Arr* t268569 = array(4); t268569->push(add(TX(72), Value(a2_111252))); t268569->push(add(TX(249), Value(z_111253))); t268569->push(Value(0.12)); spread(t268569, sp_111258); Value{t268569}; }), ({ Arr* t268570 = array(4); t268570->push(add(TX(72), Value(a2_111252))); t268570->push(add(TX(247), Value(z_111253))); t268570->push(Value(0.3)); spread(t268570, sp_111258); Value{t268570}; })}; invoke(t268567, NM(2), SITE(175821), t268568, uint32_t(2)); }); });
}
if (t_111259) {
(void)({ const Value t268571 = ways3_111257; ({ const Value t268572[] = {listed({add(TX(72), Value(a2_111252)), add(TX(247), Value(z_111253))})}; invoke(t268571, NM(2), SITE(175822), t268572, uint32_t(1)); }); });
}
return made(SHAPE(2659), {calm2_111250, (truthy(loud_111249) ? ways3_111257 : ({ Arr* t268573 = array(2); spread(t268573, ({ const Value t268574 = ways3_111257; ({ const Value t268575[] = {Value(function(w19354, "", 1, {}, 2))}; invoke(t268574, NM(16), SITE(175823), t268575, uint32_t(1)); }); })); spread(t268573, ways3_111257); Value{t268573}; }))});
}
// function 163238
Value w19384(const Call& c) { (void)c;     Value q2_111372 = c[0]; 
return Value(less(lengthOf(({ const Value t268933 = q2_111372; ({ const Value t268934[] = {Value(function(w19385, "", 1, {}, 2))}; invoke(t268933, NM(70), SITE(176263), t268934, uint32_t(1)); }); }), SITE(176264)), Value(9.0), 1));
}
// step 165631
Value w19608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272018 = c[0]; needObject(t272018); Value s2_112595 = get(t272018, NM(103), SITE(178824)); Value v_112596 = get(t272018, NM(296), SITE(178825)); Value dt_112597 = get(t272018, NM(2648), SITE(178826)); Value t272019 = get(t272018, NM(737), SITE(178827)); if (t272019.undef()) t272019 = Value(0.92); Value hold4_112598 = t272019; Value t272020 = get(t272018, NM(751), SITE(178828)); if (t272020.undef()) t272020 = Value(false); Value ask2_112599 = t272020; Value t272021 = get(t272018, NM(1520), SITE(178829)); if (t272021.undef()) t272021 = Value(1.0); Value hand7_112600 = t272021; Value t272022 = get(t272018, NM(647), SITE(178830)); if (t272022.undef()) t272022 = Value(0.0); Value room9_112601 = t272022; Value t272023 = get(t272018, NM(752), SITE(178831)); if (t272023.undef()) t272023 = Value(60.0); Value tank4_112602 = t272023; Value t272024 = get(t272018, NM(1230), SITE(178832)); if (t272024.undef()) t272024 = Value(1.0); Value mode_112603 = t272024; Value t272025 = get(t272018, NM(433), SITE(178833)); if (t272025.undef()) t272025 = Value(false); Value low9_112604 = t272025; Value t272026 = get(t272018, NM(85), SITE(178834)); if (t272026.undef()) t272026 = Value(4.5); Value len3_112605 = t272026; Value t272027 = get(t272018, NM(1485), SITE(178835)); if (t272027.undef()) t272027 = Value(array()); Value things21_112606 = t272027; Value t272028 = get(t272018, NM(579), SITE(178836)); if (t272028.undef()) t272028 = Value(array()); Value folk4_112607 = t272028; 
Value w_112608 = get(self, NM(4), SITE(178837)); Value tap_112609 = ({ const Value t272029 = ask2_112599; !truthy(t272029) ? t272029 : Value(!truthy(get(self, NM(1313), SITE(178838)))); }); Value span7_112610 = ({ const Value t272033 = ({ const Value t272030 = w_112608; ({ const Value t272031[] = {Value((num(s2_112595) - 1600.0)), ({ Value t272032 = add(s2_112595, get(G.FUEL_1430, NM(626), SITE(178839))); add(t272032, get(G.STOP_1423, NM(123), SITE(178840))); })}; invoke(t272030, NM(100), SITE(178841), t272031, uint32_t(2)); }); }); ({ const Value t272034[] = {Value(function(w19609, "", 1, {}, 2))}; invoke(t272033, NM(70), SITE(178842), t272034, uint32_t(1)); }); });
(void)({ const Value t272035 = ask2_112599; set(self, NM(1313), t272035, SITE(178843)); t272035; });
Value ahead3_112611 = ({ const Value t272040 = element(({ const Value t272038 = ({ const Value t272036 = span7_112610; ({ const Value t272037[] = {Value(function(w19610, "", 1, {s2_112595}, 2))}; invoke(t272036, NM(70), SITE(178844), t272037, uint32_t(1)); }); }); ({ const Value t272039[] = {Value(function(w19611, "", 2, {}, 2))}; invoke(t272038, NM(78), SITE(178845), t272039, uint32_t(1)); }); }), 0.0); truthy(t272040) ? t272040 : null; }); Value behind6_112612 = ({ const Value t272046 = ({ const Value t272045 = ({ const Value t272043 = ({ const Value t272041 = span7_112610; ({ const Value t272042[] = {Value(function(w19612, "", 1, {s2_112595}, 2))}; invoke(t272041, NM(70), SITE(178846), t272042, uint32_t(1)); }); }); ({ const Value t272044[] = {Value(function(w19613, "", 2, {}, 2))}; invoke(t272043, NM(78), SITE(178847), t272044, uint32_t(1)); }); }); invoke(t272045, NM(79), SITE(178848), nullptr, uint32_t(0)); }); truthy(t272046) ? t272046 : null; }); Value here3_112613 = ({ const Value t272049 = ({ const Value t272047 = span7_112610; ({ const Value t272048[] = {Value(function(w19614, "", 1, {s2_112595}, 2))}; invoke(t272047, NM(208), SITE(178849), t272048, uint32_t(1)); }); }); truthy(t272049) ? t272049 : null; });
Value back6_112614 = (truthy(({ const Value t272055 = ({ const Value t272052 = ({ const Value t272051 = ({ const Value t272050 = tap_112609; !truthy(t272050) ? t272050 : Value(less(v_112596, Value(0.3), 0)); }); !truthy(t272051) ? t272051 : behind6_112612; }); !truthy(t272052) ? t272052 : Value(((num(s2_112595) - num(get(behind6_112612, NM(103), SITE(178850)))) < 1500.0)); }); !truthy(t272055) ? t272055 : Value(!truthy(({ const Value t272054 = ahead3_112611; !truthy(t272054) ? t272054 : Value(({ double t272053 = (num(get(ahead3_112611, NM(103), SITE(178851))) - num(s2_112595)); (t272053 < (num(s2_112595) - num(get(behind6_112612, NM(103), SITE(178852))))); })); }))); })) ? behind6_112612 : null);
Value i_112615 = ({ const Value t272065 = ({ const Value t272058 = ({ const Value t272057 = here3_112613; truthy(t272057) ? t272057 : ({ const bool t272056 = less(v_112596, Value((-0.3)), 0); !t272056 ? Value(t272056) : behind6_112612; }); }); truthy(t272058) ? t272058 : back6_112614; }); truthy(t272065) ? t272065 : (truthy(({ const Value t272064 = ({ const Value t272062 = ({ const Value t272059 = behind6_112612; !truthy(t272059) ? t272059 : Value(equal(behind6_112612, get(self, NM(1294), SITE(178853)))); }); !truthy(t272062) ? t272062 : ({ const Value t272061 = get(self, NM(610), SITE(178854)); truthy(t272061) ? t272061 : ({ const Value t272060 = low9_112604; !truthy(t272060) ? t272060 : Value(equal(get(behind6_112612, NM(83), SITE(178855)), TX(54))); }); }); }); !truthy(t272064) ? t272064 : Value(({ double t272063 = (num(s2_112595) - num(get(behind6_112612, NM(103), SITE(178856)))); (t272063 < (truthy(ahead3_112611) ? 500.0 : 1500.0)); })); })) ? behind6_112612 : ahead3_112611); });
if (truthy(({ const Value t272066 = i_112615; !truthy(t272066) ? t272066 : Value(!equal(i_112615, get(self, NM(1294), SITE(178857)))); }))) {
{
(void)({ const Value t272067 = i_112615; set(self, NM(1294), t272067, SITE(178858)); t272067; });
(void)({ const Value t272070 = ({ const bool t272069 = less(v_112596, Value((-0.3)), 0); !t272069 ? Value(t272069) : ({ const Value t272068 = get(self, NM(610), SITE(178859)); truthy(t272068) ? t272068 : get(self, NM(3177), SITE(178860)); }); }); set(self, NM(610), t272070, SITE(178861)); t272070; });
(void)({ const bool t272071 = false; set(self, NM(3177), Value(t272071), SITE(178862)); t272071; });
}
}
if (equal(({ Value t272073; t272073 = ({ const Value t272074 = i_112615; if (t272074.none()) goto L272072; get(t272074, NM(83), SITE(178863)); }); L272072: t272073; }), TX(55))) {
(void)(mode_112603 = Value(1.0));
}
if (!equal(i_112615, get(self, NM(81), SITE(178864)))) {
{
(void)({ const Value t272075 = i_112615; set(self, NM(81), t272075, SITE(178865)); t272075; });
(void)({ const Value t272078 = (truthy(({ const Value t272077 = i_112615; !truthy(t272077) ? t272077 : get(w_112608, NM(104), SITE(178868)); })) ? ({ const Value t272076[] = {get(get(w_112608, NM(104), SITE(178866)), NM(80), SITE(178867)), i_112615}; call(G.bayOf_5489, undefined, t272076, uint32_t(2)); }) : Value(0.0)); set(self, NM(1508), t272078, SITE(178869)); t272078; });
}
}
if (!truthy(i_112615)) {
{
(void)({ const bool t272079 = false; set(self, NM(638), Value(t272079), SITE(178870)); t272079; });
(void)({ const Value t272080 = self; ({ const Value t272081[] = {Value(0.0), v_112596, dt_112597, hold4_112598, s2_112595, Value(false)}; invoke(t272080, NM(1308), SITE(178871), t272081, uint32_t(6)); }); });
(void)({ const Value t272082 = self; ({ const Value t272083[] = {s2_112595, v_112596, dt_112597, Value(0.0), len3_112605, Value(array()), TX(54)}; invoke(t272082, NM(3034), SITE(178872), t272083, uint32_t(7)); }); });
(void)({ const bool t272084 = false; set(self, NM(610), Value(t272084), SITE(178873)); t272084; });
return ({ const Value t272085 = made(SHAPE(2699), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272085, SITE(178874)); t272085; });
}
}
double d_112616 = (num(s2_112595) - num(get(i_112615, NM(103), SITE(178875)))); double a2_112617 = std::fabs(d_112616); double gate3_112618 = (-Jmax(95.0, ({ double t272086 = (num(get(G.STOP_1423, NM(123), SITE(178876))) - 12.0); Jmin(t272086, (26.0 + (num(v_112596) * 2.6))); })));
if (truthy(({ const Value t272087 = tap_112609; !truthy(t272087) ? t272087 : Value(!truthy(get(self, NM(638), SITE(178877)))); }))) {
{
(void)({ const bool t272088 = !truthy(get(self, NM(610), SITE(178878))); set(self, NM(610), Value(t272088), SITE(178879)); t272088; });
if (truthy(({ const Value t272090 = ({ const Value t272089 = get(self, NM(610), SITE(178880)); !truthy(t272089) ? t272089 : Value(less(v_112596, Value(1.0), 1)); }); !truthy(t272090) ? t272090 : Value((d_112616 > gate3_112618)); }))) {
(void)({ const Value t272091 = self; invoke(t272091, NM(674), SITE(178881), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t272092 = false; set(self, NM(3177), Value(t272092), SITE(178882)); t272092; });
}
}
}
if (truthy(({ const Value t272095 = ({ const Value t272094 = ({ const Value t272093 = get(self, NM(610), SITE(178883)); !truthy(t272093) ? t272093 : Value(!truthy(get(self, NM(638), SITE(178884)))); }); !truthy(t272094) ? t272094 : Value(less(v_112596, Value(1.0), 1)); }); !truthy(t272095) ? t272095 : Value((d_112616 > gate3_112618)); }))) {
(void)({ const Value t272096 = self; invoke(t272096, NM(674), SITE(178885), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t272097 = get(self, NM(3177), SITE(178886)); !truthy(t272097) ? t272097 : Value(less(v_112596, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t272098 = true; set(self, NM(610), Value(t272098), SITE(178887)); t272098; });
(void)({ const bool t272099 = false; set(self, NM(3177), Value(t272099), SITE(178888)); t272099; });
}
}
Value wants_112619 = ({ const Value t272100 = get(self, NM(610), SITE(178889)); truthy(t272100) ? t272100 : get(self, NM(3177), SITE(178890)); });
if (less(Value(a2_112617), get(G.STOP_1423, NM(123), SITE(178891)), 1)) {
{
if (truthy(({ const Value t272101 = get(self, NM(638), SITE(178892)); !truthy(t272101) ? t272101 : Value(less(v_112596, Value(0.0), 1)); }))) {
(void)({ const bool t272102 = false; set(self, NM(610), Value(t272102), SITE(178893)); t272102; });
}
(void)({ const bool t272103 = false; set(self, NM(638), Value(t272103), SITE(178894)); t272103; });
}
} else {
if (!truthy(get(self, NM(638), SITE(178895)))) {
{
if (((less(v_112596, Value(0.0), 1) && (d_112616 < gate3_112618)) && !truthy(get(self, NM(1291), SITE(178896))))) {
{
if (truthy(get(self, NM(610), SITE(178897)))) {
(void)({ const bool t272104 = true; set(self, NM(638), Value(t272104), SITE(178898)); t272104; });
}
}
} else {
if (truthy(({ const bool t272105 = (less(v_112596, Value(0.0), 0) && (d_112616 > 95.0)); !t272105 ? Value(t272105) : wants_112619; }))) {
(void)({ const bool t272106 = true; set(self, NM(638), Value(t272106), SITE(178899)); t272106; });
}
}
}
}
}
(void)({ const double t272107 = d_112616; set(self, NM(473), Value(t272107), SITE(178900)); t272107; });
(void)({ const double t272109 = (truthy(({ const Value t272108 = tap_112609; !truthy(t272108) ? t272108 : get(self, NM(638), SITE(178902)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2251), SITE(178901))) - num(dt_112597)))); set(self, NM(2251), Value(t272109), SITE(178903)); t272109; });
if (truthy(({ const Value t272111 = ({ const Value t272110 = get(self, NM(638), SITE(178904)); !truthy(t272110) ? t272110 : Value((d_112616 > (num(get(G.STOP_1423, NM(123), SITE(178905))) - 8.0))); }); !truthy(t272111) ? t272111 : Value(less(v_112596, Value(0.0), 1)); }))) {
{
(void)({ const bool t272112 = false; set(self, NM(610), Value(t272112), SITE(178906)); t272112; });
}
}
(void)({ const Value t272113 = self; ({ const Value t272114[] = {Value(d_112616), v_112596, dt_112597, hold4_112598, s2_112595, ({ const Value t272118 = get(self, NM(638), SITE(178907)); truthy(t272118) ? t272118 : ({ const Value t272117 = ({ const Value t272116 = ({ const Value t272115 = get(self, NM(610), SITE(178908)); !truthy(t272115) ? t272115 : Value(!truthy(get(self, NM(1291), SITE(178909)))); }); !truthy(t272116) ? t272116 : Value(less(v_112596, Value(0.0), 1)); }); !truthy(t272117) ? t272117 : Value((d_112616 < gate3_112618)); }); })}; invoke(t272113, NM(1308), SITE(178910), t272114, uint32_t(6)); }); });
(void)({ const Value t272119 = self; ({ const Value t272120[] = {s2_112595, v_112596, dt_112597, Value(d_112616), len3_112605, things21_112606, get(i_112615, NM(83), SITE(178911)), folk4_112607}; invoke(t272119, NM(3034), SITE(178912), t272120, uint32_t(8)); }); });
double near14_112620 = (truthy(({ const Value t272121 = get(self, NM(638), SITE(178914)); truthy(t272121) ? t272121 : Value((a2_112617 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112617 - 20.0)) / 230.0))) * (truthy(get(self, NM(638), SITE(178913))) ? 1.0 : 0.6)) : 0.0); Value out10_112621 = made(SHAPE(2700), {TX(305), Value(0.0), Value(near14_112620), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112615, NM(103), SITE(178915))) - num(s2_112595))), i_112615, get(self, NM(442), SITE(178916)), get(self, NM(1102), SITE(178917))});
(void)({ const Value t272122 = out10_112621; set(self, NM(685), t272122, SITE(178918)); t272122; });
if (equal(mode_112603, Value(0.0))) {
{
Value at19_112631 = ({ const bool t272123 = less(Value(std::fabs(num(v_112596))), get(G.FUEL_1430, NM(757), SITE(178919)), 0); !t272123 ? Value(t272123) : get(self, NM(638), SITE(178920)); });
(void)({ const Value t272124 = (truthy(at19_112631) ? add(get(self, NM(174), SITE(178921)), dt_112597) : Value(0.0)); set(self, NM(174), t272124, SITE(178922)); t272124; });
Value f3_112632 = ({ const Value t272125[] = {w_112608, Value((num(s2_112595) - (num(v_112596) * num(dt_112597)))), s2_112595, dt_112597, made(SHAPE(2701), {({ const Value t272127 = ({ const Value t272126 = at19_112631; !truthy(t272126) ? t272126 : Value(less(get(self, NM(174), SITE(178923)), Value(0.7), 1)); }); !truthy(t272127) ? t272127 : Value(!truthy(get(out10_112621, NM(57), SITE(178924)))); }), room9_112601, tank4_112602})}; call(G.fuelStop_7394, undefined, t272125, uint32_t(5)); });
(void)({ const Value t272132 = (truthy(({ const Value t272131 = get(self, NM(638), SITE(178929)); !truthy(t272131) ? t272131 : Value((d_112616 < (-num(get(G.FUEL_1430, NM(753), SITE(178930)))))); })) ? TX(3025) : (truthy(({ const Value t272130 = ({ const Value t272129 = wants_112619; !truthy(t272129) ? t272129 : Value(!truthy(get(self, NM(638), SITE(178928)))); }); !truthy(t272130) ? t272130 : Value((d_112616 > gate3_112618)); })) ? TX(14400) : (truthy(({ const Value t272128 = get(out10_112621, NM(57), SITE(178926)); !truthy(t272128) ? t272128 : Value(equal(get(f3_112632, NM(754), SITE(178927)), TX(622))); })) ? TX(40) : get(f3_112632, NM(754), SITE(178925))))); set(out10_112621, NM(754), t272132, SITE(178931)); t272132; });
(void)({ const Value t272133 = get(f3_112632, NM(755), SITE(178932)); set(out10_112621, NM(755), t272133, SITE(178933)); t272133; });
(void)({ const bool t272134 = less(get(f3_112632, NM(755), SITE(178934)), Value(0.0), 1); set(out10_112621, NM(4125), Value(t272134), SITE(178935)); t272134; });
if (!equal(get(f3_112632, NM(754), SITE(178936)), TX(305))) {
(void)({ const Value t272135 = get(f3_112632, NM(12), SITE(178937)); set(out10_112621, NM(12), t272135, SITE(178938)); t272135; });
}
(void)({ const Value t272139 = (truthy(({ const bool t272138 = (equal(get(out10_112621, NM(754), SITE(178941)), TX(265)) || equal(get(out10_112621, NM(754), SITE(178942)), TX(63))); t272138 ? Value(t272138) : ({ const Value t272137 = ({ const Value t272136 = get(self, NM(610), SITE(178943)); !truthy(t272136) ? t272136 : Value(!truthy(get(self, NM(638), SITE(178944)))); }); !truthy(t272137) ? t272137 : Value((d_112616 < (-num(get(G.STOP_1423, NM(123), SITE(178945)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1423, NM(123), SITE(178939)))) - d_112616))) : get(f3_112632, NM(12), SITE(178940))); set(out10_112621, NM(3973), t272139, SITE(178946)); t272139; });
(void)({ const Value t272140 = get(f3_112632, NM(758), SITE(178947)); set(out10_112621, NM(758), t272140, SITE(178948)); t272140; });
if (truthy(get(f3_112632, NM(756), SITE(178949)))) {
(void)({ const Value t272141 = get(f3_112632, NM(756), SITE(178950)); set(out10_112621, NM(756), t272141, SITE(178951)); t272141; });
}
return out10_112621;
}
}
if (truthy(({ const Value t272142 = get(self, NM(638), SITE(178952)); !truthy(t272142) ? t272142 : Value(equal(get(i_112615, NM(83), SITE(178953)), TX(55))); }))) {
{
(void)({ const double t272143 = 0.0; set(out10_112621, NM(1107), Value(t272143), SITE(178954)); t272143; });
{ double q2_112633 = 1.0;
for (; ({ double t272145 = q2_112633; less(Value(t272145), get(G.STOP_1423, NM(1099), SITE(178955)), 0); }); (q2_112633 = (q2_112633 + 1.0))) {
if (({ double t272148 = std::fabs((num(({ const Value t272146[] = {i_112615, Value(q2_112633)}; call(G.dockAt_1429, undefined, t272146, uint32_t(2)); })) - num(s2_112595))); (t272148 < std::fabs((num(({ const Value t272147[] = {i_112615, get(out10_112621, NM(1107), SITE(178956))}; call(G.dockAt_1429, undefined, t272147, uint32_t(2)); })) - num(s2_112595)))); })) {
(void)({ const double t272149 = q2_112633; set(out10_112621, NM(1107), Value(t272149), SITE(178957)); t272149; });
}
} }
(void)({ const Value t272150 = ((d_112616 < (-num(get(G.STOP_1423, NM(428), SITE(178961))))) ? TX(3025) : (less(Value(d_112616), get(G.STOP_1423, NM(428), SITE(178960)), 1) ? TX(5031) : ((((std::fabs(num(v_112596)) < 0.3) && less(Value(std::fabs(d_112616)), get(G.REST6_5490, NM(450), SITE(178958)), 2)) && less(get(self, NM(442), SITE(178959)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112621, NM(754), t272150, SITE(178962)); t272150; });
(void)({ const double t272151 = ((d_112616 < (-num(get(G.REST6_5490, NM(450), SITE(178966))))) ? ((-num(get(G.REST6_5490, NM(450), SITE(178963)))) - d_112616) : (less(Value(d_112616), get(G.REST6_5490, NM(450), SITE(178965)), 1) ? (num(get(G.REST6_5490, NM(450), SITE(178964))) - d_112616) : 0.0)); set(out10_112621, NM(3973), Value(t272151), SITE(178967)); t272151; });
return out10_112621;
}
}
if (truthy(get(self, NM(638), SITE(178968)))) {
{
Value on__112634 = get(self, NM(615), SITE(178969));
double n3_112635 = (-1.0); double best2_112636 = 1000000000.0;
{ double q2_112639 = 0.0;
for (; ({ double t272153 = q2_112639; less(Value(t272153), get(G.STOP_1423, NM(1099), SITE(178970)), 0); }); (q2_112639 = (q2_112639 + 1.0))) {
{
double e_112640 = (num(add(({ const Value t272154[] = {i_112615, Value(q2_112639)}; call(G.dockAt_1429, undefined, t272154, uint32_t(2)); }), on__112634)) - num(s2_112595));
if (((e_112640 > (-num(get(G.STOP_1423, NM(450), SITE(178971))))) && (e_112640 < best2_112636))) {
{
(void)(best2_112636 = e_112640);
(void)(n3_112635 = q2_112639);
}
}
}
} }
if ((n3_112635 < 0.0)) {
{
(void)(n3_112635 = (num(get(G.STOP_1423, NM(1099), SITE(178972))) - 1.0));
(void)(best2_112636 = (num(add(({ const Value t272155[] = {i_112615, Value(n3_112635)}; call(G.dockAt_1429, undefined, t272155, uint32_t(2)); }), on__112634)) - num(s2_112595)));
}
}
(void)({ const double t272156 = n3_112635; set(out10_112621, NM(1107), Value(t272156), SITE(178973)); t272156; });
(void)({ const double t272157 = best2_112636; set(out10_112621, NM(3973), Value(t272157), SITE(178974)); t272157; });
bool still13_112637 = (std::fabs(num(v_112596)) < 0.15); bool on14_112638 = ((still13_112637 && ({ double t272158 = std::fabs(best2_112636); less(Value(t272158), get(G.STOP_1423, NM(450), SITE(178975)), 2); })) && ((std::fabs(({ Value t272159 = get(self, NM(442), SITE(178976)); (num(t272159) - num(get(G.YARD_2022, NM(1510), SITE(178977)))); })) < 0.7) || (std::fabs(({ Value t272160 = get(self, NM(442), SITE(178978)); (num(t272160) - num(get(G.YARD_2022, NM(365), SITE(178979)))); })) < 0.7)));
(void)({ const Value t272161 = ((d_112616 < (-num(get(G.STOP_1423, NM(428), SITE(178981))))) ? TX(3025) : (less(Value(d_112616), get(G.STOP_1423, NM(428), SITE(178980)), 1) ? TX(5031) : TX(40))); set(out10_112621, NM(754), t272161, SITE(178982)); t272161; });
if (on14_112638) {
{
(void)({ const Value t272162 = (less(hand7_112600, Value(0.5), 1) ? (less(room9_112601, Value(0.05), 0) ? TX(1107) : TX(490)) : TX(1106)); set(out10_112621, NM(754), t272162, SITE(178983)); t272162; });
(void)({ const Value t272163 = (less(hand7_112600, Value(0.5), 1) ? add(get(self, NM(174), SITE(178984)), dt_112597) : Value(0.0)); set(self, NM(174), t272163, SITE(178985)); t272163; });
if ((equal(get(out10_112621, NM(754), SITE(178986)), TX(490)) && ({ Value t272164 = get(self, NM(174), SITE(178987)); less(t272164, get(G.STOP_1423, NM(1148), SITE(178988)), 1); }))) {
{
(void)({ const double t272165 = Jmin(num(room9_112601), (num(get(G.FUEL_1430, NM(1163), SITE(178989))) * num(dt_112597))); set(out10_112621, NM(755), Value(t272165), SITE(178990)); t272165; });
(void)({ const bool t272166 = true; set(out10_112621, NM(4125), Value(t272166), SITE(178991)); t272166; });
(void)({ const double t272168 = ({ Value t272167 = get(out10_112621, NM(755), SITE(178992)); (num(t272167) * num(get(i_112615, NM(718), SITE(178993)))); }); set(out10_112621, NM(758), Value(t272168), SITE(178994)); t272168; });
}
}
}
} else {
(void)({ const double t272169 = 0.0; set(self, NM(174), Value(t272169), SITE(178995)); t272169; });
}
return out10_112621;
}
}
(void)({ const double t272170 = 0.0; set(self, NM(174), Value(t272170), SITE(178996)); t272170; });
double to2_112622 = ((-num(get(G.STOP_1423, NM(123), SITE(178997)))) - d_112616);
if (((d_112616 > gate3_112618) && (d_112616 < 1500.0))) {
{
(void)({ const Value t272172 = (truthy(({ const bool t272171 = (d_112616 > 0.0); t272171 ? Value(t272171) : wants_112619; })) ? TX(14400) : TX(305)); set(out10_112621, NM(754), t272172, SITE(178998)); t272172; });
(void)({ const double t272173 = (d_112616 - gate3_112618); set(out10_112621, NM(3973), Value(t272173), SITE(178999)); t272173; });
if ((((d_112616 > 0.0) && (!truthy(low9_112604) || equal(get(i_112615, NM(83), SITE(179000)), TX(55)))) && !truthy(wants_112619))) {
(void)({ const Value t272174 = TX(305); set(out10_112621, NM(754), t272174, SITE(179001)); t272174; });
}
}
} else {
if (less(Value(to2_112622), (equal(get(i_112615, NM(83), SITE(179004)), TX(55)) ? get(G.REST6_5490, NM(626), SITE(179002)) : get(G.FUEL_1430, NM(626), SITE(179003))), 0)) {
{
(void)({ const Value t272175 = (less(Value(to2_112622), get(G.FUEL_1430, NM(137), SITE(179005)), 0) ? TX(265) : TX(63)); set(out10_112621, NM(754), t272175, SITE(179006)); t272175; });
(void)({ const double t272176 = Jmax(0.0, to2_112622); set(out10_112621, NM(3973), Value(t272176), SITE(179007)); t272176; });
}
}
}
return out10_112621;
}
// step 166274
Value w19651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112851 = c[0]; const Value t272854 = c[1]; needObject(t272854); Value s2_112852 = get(t272854, NM(103), SITE(179652)); Value y_112853 = get(t272854, NM(8), SITE(179653)); Value v_112854 = get(t272854, NM(296), SITE(179654)); Value t272855 = get(t272854, NM(1184), SITE(179655)); if (t272855.undef()) t272855 = Value(0.0); Value slide4_112855 = t272855; Value t272856 = get(t272854, NM(4205), SITE(179656)); if (t272856.undef()) t272856 = Value(0.0); Value sick_112856 = t272856; Value t272857 = get(t272854, NM(1326), SITE(179657)); if (t272857.undef()) t272857 = Value(false); Value fire4_112857 = t272857; Value t272858 = get(t272854, NM(3836), SITE(179658)); if (t272858.undef()) t272858 = Value(0.0); Value rub3_112858 = t272858; 
if (!less(dt_112851, Value(0.0), 1)) {
return undefined;
}
Value C7_112859 = get(self, NM(186), SITE(179659)); Value L5_112860 = get(self, NM(207), SITE(179660)); Value w_112861 = get(self, NM(4), SITE(179661));
if ((equal(get(self, NM(456), SITE(179662)), null) || (std::fabs((num(s2_112852) - num(get(self, NM(456), SITE(179663))))) > 4000.0))) {
{
(void)({ const Value t272859 = s2_112852; set(self, NM(456), t272859, SITE(179664)); t272859; });
(void)({ const Value t272860 = L5_112860; invoke(t272860, NM(478), SITE(179665), nullptr, uint32_t(0)); });
(void)({ const Value t272861 = s2_112852; set(element(get(self, NM(641), SITE(179666)), 1.0), NM(81), t272861, SITE(179667)); t272861; });
}
}
double x_112862 = (num(s2_112852) - num(get(self, NM(456), SITE(179668)))); double a2_112863 = std::fabs(num(v_112854));
(void)({ Value t272863 = get(w_112861, NM(124), SITE(179669)); ({ const double t272862 = (-num(y_112853)); set(t272863, NM(271), Value(t272862), SITE(179670)); t272862; }); });
(void)({ const Value t272864 = v_112854; set(L5_112860, NM(296), t272864, SITE(179671)); t272864; });
(void)({ const Value t272865 = add(Value(x_112862), get(C7_112859, NM(148), SITE(179672))); set(L5_112860, NM(321), t272865, SITE(179673)); t272865; });
(void)({ const double t272866 = x_112862; set(self, NM(7), Value(t272866), SITE(179674)); t272866; });
(void)({ const Value t272867 = y_112853; set(self, NM(8), t272867, SITE(179675)); t272867; });
(void)({ const double t272868 = x_112862; set(w_112861, NM(58), Value(t272868), SITE(179676)); t272868; });
(void)({ const double t272870 = (truthy(({ const Value t272869 = fire4_112857; truthy(t272869) ? t272869 : Value((less(sick_112856, Value(1.0), 3) && (a2_112863 < 3.0))); })) ? 0.97 : G.MOST21_5520); set(w_112861, NM(3), Value(t272870), SITE(179677)); t272870; });
if ((less(slide4_112855, Value(0.35), 1) && (a2_112863 > 6.0))) {
{ Value i_112864 = ({ const Value t272872 = L5_112860; ({ const Value t272873[] = {Value(0.0), Value(({ double t272875 = (46.0 * (num(slide4_112855) - 0.25)); (t272875 * num(({ const Value t272874[] = {Value((a2_112863 / 24.0))}; call(G.clamp4_264, undefined, t272874, uint32_t(1)); }))); })), dt_112851}; invoke(t272872, NM(643), SITE(179678), t272873, uint32_t(3)); }); });
for (; truthy(({ const double t272876 = num(i_112864); i_112864 = Value((t272876 - 1.0)); t272876; })); ) {
{
double n3_112865 = ({ const Value t272877 = self; const Value t272879 = get(t272877, NM(126), SITE(179679)); const double t272880 = (num(t272879) + 1.0); set(t272877, NM(126), Value(t272880), SITE(179680)); t272880; });
(void)({ const Value t272881 = L5_112860; ({ const Value t272882[] = {Value(0.0), Value((num(add(Value(x_112862), (less(({ const Value t272883[] = {Value(n3_112865)}; call(G.rand2_5519, undefined, t272883, uint32_t(1)); }), Value(0.45), 0) ? get(C7_112859, NM(149), SITE(179681)) : get(C7_112859, NM(148), SITE(179682))))) - 0.2)), Value(0.06), Value((num(v_112854) * (0.25 + (0.25 * num(({ const Value t272884[] = {Value((n3_112865 + 7.0))}; call(G.rand2_5519, undefined, t272884, uint32_t(1)); })))))), Value((0.2 + (0.4 * num(({ const Value t272885[] = {Value((n3_112865 + 9.0))}; call(G.rand2_5519, undefined, t272885, uint32_t(1)); }))))), Value((0.7 + (1.1 * num(({ const Value t272886[] = {Value((n3_112865 + 3.0))}; call(G.rand2_5519, undefined, t272886, uint32_t(1)); }))))), Value((0.35 + (0.6 * num(slide4_112855))))}; invoke(t272881, NM(1028), SITE(179683), t272882, uint32_t(7)); }); });
}
} }
}
if (truthy(({ const Value t272887 = rub3_112858; !truthy(t272887) ? t272887 : Value((a2_112863 > 3.0)); }))) {
{
(void)({ const Value t272888 = listed({Value(x_112862), Value((less(rub3_112858, Value(0.0), 0) ? ((num(get(C7_112859, NM(4), SITE(179684))) / 2.0) - num(y_112853)) : (((-num(get(C7_112859, NM(4), SITE(179685)))) / 2.0) - num(y_112853))))}); set(w_112861, NM(1447), t272888, SITE(179686)); t272888; });
{ Value i_112866 = ({ const Value t272890 = L5_112860; ({ const Value t272891[] = {Value(2.0), Value((30.0 + (60.0 * num(({ const Value t272892[] = {Value((a2_112863 / 24.0))}; call(G.clamp4_264, undefined, t272892, uint32_t(1)); }))))), dt_112851}; invoke(t272890, NM(643), SITE(179687), t272891, uint32_t(3)); }); });
for (; truthy(({ const double t272893 = num(i_112866); i_112866 = Value((t272893 - 1.0)); t272893; })); ) {
{
double n3_112867 = ({ const Value t272894 = self; const Value t272896 = get(t272894, NM(126), SITE(179688)); const double t272897 = (num(t272896) + 1.0); set(t272894, NM(126), Value(t272897), SITE(179689)); t272897; });
(void)({ const Value t272898 = L5_112860; ({ const Value t272899[] = {Value((x_112862 + ({ double t272902 = (num(({ const Value t272900[] = {Value((n3_112867 + 1.0))}; call(G.rand2_5519, undefined, t272900, uint32_t(1)); })) - 0.6); (t272902 * ({ Value t272901 = get(C7_112859, NM(149), SITE(179690)); (num(t272901) - num(get(C7_112859, NM(148), SITE(179691)))); })); }))), Value((0.3 + (0.45 * num(({ const Value t272903[] = {Value((n3_112867 + 2.0))}; call(G.rand2_5519, undefined, t272903, uint32_t(1)); }))))), Value((num(v_112854) * (0.35 + (0.5 * num(({ const Value t272904[] = {Value((n3_112867 + 5.0))}; call(G.rand2_5519, undefined, t272904, uint32_t(1)); })))))), Value((0.4 + (2.4 * num(({ const Value t272905[] = {Value((n3_112867 + 6.0))}; call(G.rand2_5519, undefined, t272905, uint32_t(1)); }))))), Value((0.2 + (0.35 * num(({ const Value t272906[] = {Value((n3_112867 + 8.0))}; call(G.rand2_5519, undefined, t272906, uint32_t(1)); })))))}; invoke(t272898, NM(3468), SITE(179692), t272899, uint32_t(5)); }); });
}
} }
}
}
if (truthy(({ const bool t272907 = less(sick_112856, Value(0.02), 1); t272907 ? Value(t272907) : fire4_112857; }))) {
{ Value i_112868 = ({ const Value t272909 = L5_112860; ({ const Value t272910[] = {Value(1.0), Value(({ double t272912 = (truthy(fire4_112857) ? 30.0 : (10.0 + (55.0 * num(sick_112856)))); (t272912 * num(({ const Value t272911[] = {Value((0.5 + (a2_112863 / 20.0))), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t272911, uint32_t(3)); }))); })), dt_112851}; invoke(t272909, NM(643), SITE(179693), t272910, uint32_t(3)); }); });
for (; truthy(({ const double t272913 = num(i_112868); i_112868 = Value((t272913 - 1.0)); t272913; })); ) {
{
double n3_112869 = ({ const Value t272914 = self; const Value t272916 = get(t272914, NM(126), SITE(179694)); const double t272917 = (num(t272916) + 1.0); set(t272914, NM(126), Value(t272917), SITE(179695)); t272917; }); bool black2_112870 = (truthy(fire4_112857) ? less(({ const Value t272918[] = {Value(n3_112869)}; call(G.rand2_5519, undefined, t272918, uint32_t(1)); }), Value(0.8), 0) : ({ Value t272920 = ({ const Value t272919[] = {Value(n3_112869)}; call(G.rand2_5519, undefined, t272919, uint32_t(1)); }); less(t272920, Value((0.15 + (num(sick_112856) * 0.7))), 0); }));
(void)({ const Value t272921 = L5_112860; ({ const Value t272922[] = {Value((black2_112870 ? 2.0 : 3.0)), ({ Value t272924 = add(Value(x_112862), get(self, NM(2149), SITE(179696))); add(t272924, Value(((num(({ const Value t272923[] = {Value((n3_112869 + 5.0))}; call(G.rand2_5519, undefined, t272923, uint32_t(1)); })) - 0.5) * 0.5))); }), Value((num(get(C7_112859, NM(140), SITE(179697))) * 0.6)), Value((num(v_112854) * ((a2_112863 > 3.0) ? 0.93 : 0.0))), Value((1.9 + (1.5 * num(({ const Value t272925[] = {Value((n3_112869 + 2.0))}; call(G.rand2_5519, undefined, t272925, uint32_t(1)); }))))), Value((1.2 + ({ double t272927 = (1.2 * num(({ const Value t272926[] = {Value((n3_112869 + 4.0))}; call(G.rand2_5519, undefined, t272926, uint32_t(1)); }))); (t272927 * num(add(Value(0.5), sick_112856))); }))), Value(({ double t272928 = (0.5 + (0.55 * num(sick_112856))); (t272928 + (truthy(fire4_112857) ? 0.7 : 0.0)); }))}; invoke(t272921, NM(1028), SITE(179698), t272922, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t272929 = self; const Value t272931 = get(t272929, NM(2540), SITE(179699)); const Value t272932 = add(t272931, Value(({ double t272934 = ({ double t272933 = (truthy(fire4_112857) ? 1.0 : 0.0); (t272933 - num(get(self, NM(2540), SITE(179700)))); }); (t272934 * (1.0 - std::exp(((-num(dt_112851)) / 1.6)))); }))); set(t272929, NM(2540), t272932, SITE(179701)); t272932; });
(void)({ const Value t272935 = (less(get(self, NM(2540), SITE(179703)), Value(0.03), 0) ? Value(0.0) : get(self, NM(2540), SITE(179702))); set(w_112861, NM(1326), t272935, SITE(179704)); t272935; });
(void)({ const Value t272939 = (truthy(({ const Value t272938 = ({ const Value t272937 = ({ const Value t272936 = rub3_112858; truthy(t272936) ? t272936 : Value(less(slide4_112855, Value(0.35), 1)); }); truthy(t272937) ? t272937 : Value(less(sick_112856, Value(0.02), 1)); }); truthy(t272938) ? t272938 : fire4_112857; })) ? Value(0.0) : add(get(self, NM(2349), SITE(179705)), dt_112851)); set(self, NM(2349), t272939, SITE(179706)); t272939; });
(void)({ const Value t272940 = L5_112860; ({ const Value t272941[] = {dt_112851}; invoke(t272940, NM(2744), SITE(179707), t272941, uint32_t(1)); }); });
return undefined;
}
// d 167059
double f19711(double k_113199, Value free4_113166, Value R6_113181, Value q2_113157) { 
return ((truthy(({ const Value t274147 = free4_113166; !truthy(t274147) ? t274147 : element(get(R6_113181, NM(203), SITE(180928)), k_113199); })) ? 6.0 : 2.6) * num(q2_113157));
}
// hit 167267
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113256 = c[0]; 
double r4_113257 = (std::fabs(num(a2_113256)) / G.TOP12_5561); Value most2_113258 = ({ const Value t274289[] = {Value(r4_113257), ({ const Value t274290[] = {get(self, NM(522), SITE(181014)), get(self, NM(129), SITE(181015))}; call(G.hypot7_5555, undefined, t274290, uint32_t(2)); })}; call(G.max12_5553, undefined, t274289, uint32_t(2)); });
(void)({ const Value t274291 = self; const Value t274293 = get(t274291, NM(129), SITE(181016)); const Value t274294 = add(t274293, Value((Jsign(num(a2_113256)) * r4_113257))); set(t274291, NM(129), t274294, SITE(181017)); t274294; });
if (less(({ const Value t274295[] = {get(self, NM(522), SITE(181018)), get(self, NM(129), SITE(181019))}; call(G.hypot7_5555, undefined, t274295, uint32_t(2)); }), most2_113258, 1)) {
(void)({ const double t274301 = ({ double t274300 = Jsign(num(get(self, NM(129), SITE(181020)))); (t274300 * num(({ const Value t274296[] = {({ const Value t274297[] = {Value(0.0), Value(({ double t274299 = (num(most2_113258) * num(most2_113258)); (t274299 - ({ Value t274298 = get(self, NM(522), SITE(181021)); (num(t274298) * num(get(self, NM(522), SITE(181022)))); })); }))}; call(G.max12_5553, undefined, t274297, uint32_t(2)); })}; call(G.sqrt5_5549, undefined, t274296, uint32_t(1)); }))); }); set(self, NM(129), Value(t274301), SITE(181023)); t274301; });
}
return undefined;
}
// laid 168491
Value w19834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113700 = c.fn->held_()[0];  Value c2_113776 = c[0]; Value at19_113777 = c[1]; Value tone3_113778 = c[2]; Value w2_113779 = c[3]; 
double h5_113780 = (num(lengthOf(element(G.ART2_708, i_113700), SITE(184075))) / 2.0);
(void)({ const Value t276768 = get(self, NM(2217), SITE(184076)); ({ const Value t276769[] = {c2_113776, Value(function(w19835, "", 2, {at19_113777, Value(h5_113780)}, 2)), tone3_113778, w2_113779}; invoke(t276768, NM(1528), SITE(184077), t276769, uint32_t(4)); }); });
return undefined;
}
// function 168701
Value w19863(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113703 = c.fn->held_()[0]; const Value seen4_113753 = c.fn->held_()[1]; const Value x_113697 = c.fn->held_()[2]; const Value t_113696 = c.fn->held_()[3]; const double e_113724 = num(c.fn->held_()[4]); const Value l_113723 = c.fn->held_()[5]; const double y_113719 = num(c.fn->held_()[6]); const double over__113751 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_113880 = ({ const Value t276914 = self; ({ const Value t276915[] = {f3_113703}; invoke(t276914, NM(432), SITE(184185), t276915, uint32_t(1)); }); });
if (!truthy(seen4_113753)) {
(void)({ double t276918 = Jround(({ double t276917 = std::fabs(num(({ const Value t276916 = get(t_113696, NM(1992), SITE(184186)); truthy(t276916) ? t276916 : Value(0.0); }))); (t276917 * num(get(G.U_21, NM(152), SITE(184187)))); })); Value t276919 = get(G.U_21, NM(126), SITE(184188)); Value t276920 = (truthy(at19_113880) ? Value((e_113724 - (truthy(get(self, NM(2540), SITE(184189))) ? 166.0 : G.BIG_65))) : l_113723); f6(x_113697, t_113696, t276918, t276919, t276920, (truthy(at19_113880) ? (y_113719 - (truthy(get(self, NM(2540), SITE(184190))) ? 88.0 : 68.0)) : (y_113719 + 16.0)), Value(0.0), over__113751); });
}
if (truthy(({ const Value t276923 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t276923) ? t276923 : Value(!truthy(({ const Value t276921 = get(get(global(NM(5), SITE(184191)), NM(6), SITE(184192)), NM(18), SITE(184193)); ({ const Value t276922[] = {TX(2904)}; invoke(t276921, NM(2097), SITE(184194), t276922, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t276924 = x_113697; invoke(t276924, NM(35), SITE(184195), nullptr, uint32_t(0)); });
(void)({ const Value t276925 = TX(2072); set(x_113697, NM(37), t276925, SITE(184196)); t276925; });
(void)({ const double t276926 = 4.0; set(x_113697, NM(25), Value(t276926), SITE(184197)); t276926; });
if (less(get(t_113696, NM(2001), SITE(184198)), Value(99.5), 0)) {
(void)({ const Value t276927 = self; ({ const Value t276928[] = {x_113697, TX(5453), add(l_113723, Value(2.0)), Value((y_113719 - 20.0)), Value(28.0), get(t_113696, NM(2001), SITE(184199))}; invoke(t276927, NM(785), SITE(184200), t276928, uint32_t(6)); }); });
}
if (less(get(t_113696, NM(2008), SITE(184201)), Value(99.5), 0)) {
(void)({ const Value t276929 = self; ({ const Value t276930[] = {x_113697, TX(5454), add(l_113723, Value(38.0)), Value((y_113719 - 20.0)), Value(28.0), get(t_113696, NM(2008), SITE(184202))}; invoke(t276929, NM(785), SITE(184203), t276930, uint32_t(6)); }); });
}
(void)({ const Value t276931 = x_113697; invoke(t276931, NM(40), SITE(184204), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bars5 169272
Value w19916(const Call& c) { (void)c;     Value n3_114136 = c[0]; 
return glue({TX(14778), ({ const Value t277325 = ({ const Value t277323 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t277324[] = {Value(function(w19917, "", 1, {n3_114136}, 2))}; invoke(t277323, NM(16), SITE(184500), t277324, uint32_t(1)); }); }); ({ const Value t277326[] = {TX(2)}; invoke(t277325, NM(17), SITE(184501), t277326, uint32_t(1)); }); }), TX(5180)});
}
// of 170411
Value w20033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_114557 = c[0]; Value x_114558 = c[1]; 
Value u_114559 = ({ const Value t278659[] = {Value((num(x_114558) / G.STEP17_5634)), Value(0.0), Value((num(get(self, NM(126), SITE(185675))) - 0.001))}; call(G.clamp4_264, undefined, t278659, uint32_t(3)); }); double k_114560 = double(i32(num(u_114559)) | i32(0.0));
return ({ Value t278662 = element(row9_114557, k_114560); add(t278662, Value(({ double t278661 = ({ Value t278660 = element(row9_114557, (k_114560 + 1.0)); (num(t278660) - num(element(row9_114557, k_114560))); }); (t278661 * (num(u_114559) - k_114560)); }))); });
}
// ask 172022
Value w20134(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13892), TX(14992), TX(14993)}), listed({TX(14994), TX(14995), TX(14996)})})});
}
// none 172147
Value w20175(const Call& c) { (void)c;      
return TX(15145);
}
// tease 172342
Value w20235(const Call& c) { (void)c;      
return TX(15400);
}
// act 172375
Value w20247(const Call& c) { (void)c;     Value x_115054 = c[0]; Value k_115055 = c[1]; 
if (equal(k_115055, TX(3232))) {
(void)({ const double t279974 = 1.0; set(get(x_115054, NM(116), SITE(187267)), NM(2230), Value(t279974), SITE(187268)); t279974; });
} else {
(void)({ const double t279975 = 1.0; set(get(x_115054, NM(116), SITE(187269)), NM(4329), Value(t279975), SITE(187270)); t279975; });
}
return undefined;
}
// none 172473
Value w20280(const Call& c) { (void)c;     Value x_115086 = c[0]; 
(void)({ const Value t279996 = TX(3059); set(get(x_115086, NM(116), SITE(187293)), NM(142), t279996, SITE(187294)); t279996; });
return TX(15565);
}
// then 172501
Value w20285(const Call& c) { (void)c;     Value x_115090 = c[0]; Value k_115091 = c[1]; 
return (equal(k_115091, TX(265)) ? listed({listed({TX(248), TX(15589)}), listed({TX(2), TX(15590)}), listed({TX(2650), TX(15591), TX(15592)})}) : (equal(k_115091, TX(3143)) ? listed({listed({TX(2), TX(15593)})}) : listed({listed({TX(2), TX(15594)})})));
}
// log 172746
Value w20351(const Call& c) { (void)c;      
return TX(15867);
}
// with 172761
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value x_115166 = c[0]; 
return made(SHAPE(2812), {glue({TX(15879), (truthy(({ const Value t280066[] = {x_115166}; call(G.comes_5699, undefined, t280066, uint32_t(1)); })) ? TX(15880) : TX(2))})});
}
// function 172839
Value w20386(const Call& c) { (void)c;     Value x_115194 = c[0]; 
return Value(less(get(x_115194, NM(2226), SITE(187515)), Value(3.0), 1));
}
// setting 173687
Value w20479(const Call& c) { (void)c;     Value car3_115359 = c[0]; 
return glue({({ const Value t280312 = ({ Value t280310; t280310 = ({ const Value t280311 = get(car3_115359, NM(76), SITE(187667)); if (t280311.none()) goto L280309; get(t280311, NM(2304), SITE(187668)); }); L280309: t280310; }); truthy(t280312) ? t280312 : Value(0.0); }), TX(255), ({ const Value t280316 = ({ Value t280314; t280314 = ({ const Value t280315 = get(car3_115359, NM(76), SITE(187669)); if (t280315.none()) goto L280313; get(t280315, NM(2070), SITE(187670)); }); L280313: t280314; }); truthy(t280316) ? t280316 : Value(1.0); }), TX(255), get(get(car3_115359, NM(1845), SITE(187671)), NM(83), SITE(187672))});
}
// spanner 174578
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115697 = c[0]; Value id_115698 = c[1]; 
(void)({ const Value t281091[] = {s2_115697}; call(G.free2_5926, undefined, t281091, uint32_t(1)); });
Value c2_115699 = ({ const Value t281092[] = {s2_115697, id_115698}; call(G.own8_5853, undefined, t281092, uint32_t(2)); });
(void)({ const Value t281093[] = {({ const Value t281097 = ({ Value t281095; t281095 = ({ const Value t281096 = c2_115699; if (t281096.none()) goto L281094; get(t281096, NM(2148), SITE(188252)); }); L281094: t281095; }); !truthy(t281097) ? t281097 : Value(less(get(get(c2_115699, NM(2148), SITE(188253)), NM(12), SITE(188254)), Value(0.0), 1)); }), TX(16053)}; call(G.need2_5925, undefined, t281093, uint32_t(2)); });
(void)({ const Value t281098[] = {s2_115697}; call(G.evening_5927, undefined, t281098, uint32_t(1)); });
(void)({ const Value t281101 = ({ const Value t281099[] = {({ Value t281100 = get(s2_115697, NM(260), SITE(188255)); add(t281100, Value(((100.0 - num(get(s2_115697, NM(260), SITE(188256)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp42_5734, undefined, t281099, uint32_t(3)); }); set(s2_115697, NM(260), t281101, SITE(188257)); t281101; });
(void)({ const Value t281102[] = {c2_115699, Value(0.05)}; call(G.learn_5871, undefined, t281102, uint32_t(2)); });
if (equal(get(get(c2_115699, NM(2148), SITE(188258)), NM(603), SITE(188259)), TX(3020))) {
{
Value x_115700 = ({ const Value t281103 = G.W8_6004; ({ const Value t281104[] = {c2_115699}; invoke(t281103, NM(2142), SITE(188260), t281104, uint32_t(1)); }); }); Value i_115701 = get(c2_115699, NM(532), SITE(188261));
if ((({ const Value t281105 = get(c2_115699, NM(2148), SITE(188262)); const Value t281107 = get(t281105, NM(12), SITE(188263)); const double t281108 = (num(t281107) - 1.0); set(t281105, NM(12), Value(t281108), SITE(188264)); t281108; }) <= 0.0)) {
{
Value bad_115702 = ({ const Value t281109[] = {s2_115697, get(get(c2_115699, NM(2148), SITE(188265)), NM(1134), SITE(188266))}; call(G.hit_5745, undefined, t281109, uint32_t(2)); }); Value t_115703 = ({ const Value t281110 = G.W8_6004; ({ const Value t281111[] = {s2_115697, c2_115699, get(get(c2_115699, NM(2148), SITE(188267)), NM(655), SITE(188268)), bad_115702, TX(3155)}; invoke(t281110, NM(2138), SITE(188269), t281111, uint32_t(5)); }); });
(void)({ const Value t281112[] = {s2_115697, t_115703}; call(G.note_5815, undefined, t281112, uint32_t(2)); });
(void)({ const Value t281113[] = {s2_115697, TX(3155), i_115701, ({ const Value t281117 = ({ Value t281115; t281115 = ({ const Value t281116 = x_115700; if (t281116.none()) goto L281114; get(t281116, NM(91), SITE(188270)); }); L281114: t281115; }); truthy(t281117) ? t281117 : TX(3137); }), ({ const Value t281121 = ({ Value t281119; t281119 = ({ const Value t281120 = x_115700; if (t281120.none()) goto L281118; get(t281120, NM(815), SITE(188271)); }); L281118: t281119; }); truthy(t281121) ? t281121 : listed({TX(1566)}); }), Value((3.0 * num(({ const Value t281125 = ({ Value t281123; t281123 = ({ const Value t281124 = x_115700; if (t281124.none()) goto L281122; get(t281124, NM(2188), SITE(188272)); }); L281122: t281123; }); truthy(t281125) ? t281125 : Value(3.0); })))), bad_115702}; call(G.show3_5922, undefined, t281113, uint32_t(7)); });
}
} else {
(void)({ const Value t281126[] = {s2_115697, TX(3155), i_115701, ({ const Value t281130 = ({ Value t281128; t281128 = ({ const Value t281129 = x_115700; if (t281129.none()) goto L281127; get(t281129, NM(91), SITE(188273)); }); L281127: t281128; }); truthy(t281130) ? t281130 : TX(3137); }), ({ const Value t281134 = ({ Value t281132; t281132 = ({ const Value t281133 = x_115700; if (t281133.none()) goto L281131; get(t281133, NM(815), SITE(188274)); }); L281131: t281132; }); truthy(t281134) ? t281134 : listed({TX(1566)}); }), Value(3.0)}; call(G.show3_5922, undefined, t281126, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t281135[] = {s2_115697, TX(3155), get(c2_115699, NM(532), SITE(188275)), get(({ const Value t281136[] = {get(get(c2_115699, NM(2148), SITE(188276)), NM(603), SITE(188277)), get(c2_115699, NM(532), SITE(188278))}; call(G.jobOf_5782, undefined, t281136, uint32_t(2)); }), NM(91), SITE(188279)), ({ const Value t281138 = ({ Value t281137 = G.BENCH3_5921; element(t281137, get(get(c2_115699, NM(2148), SITE(188280)), NM(603), SITE(188281))); }); truthy(t281138) ? t281138 : listed({TX(3545)}); }), Value(3.0)}; call(G.show3_5922, undefined, t281135, uint32_t(6)); });
if ((({ const Value t281139 = get(c2_115699, NM(2148), SITE(188282)); const Value t281141 = get(t281139, NM(12), SITE(188283)); const double t281142 = (num(t281141) - 1.0); set(t281139, NM(12), Value(t281142), SITE(188284)); t281142; }) <= 0.0)) {
{
Value j_115704 = get(c2_115699, NM(2148), SITE(188285));
(void)({ const Value t281143 = null; set(c2_115699, NM(2148), t281143, SITE(188286)); t281143; });
(void)({ const Value t281144[] = {s2_115697, ({ Value t281147 = ({ const Value t281145[] = {s2_115697, TX(16054), listed({TX(16055), TX(16056), TX(16057), TX(2)})}; call(G.say3_5747, undefined, t281145, uint32_t(3)); }); add(t281147, ({ Value t281146 = get(j_115704, NM(603), SITE(188287)); f5861(s2_115697, c2_115699, t281146, get(j_115704, NM(1134), SITE(188288)), TX(3155)); })); })}; call(G.note_5815, undefined, t281144, uint32_t(2)); });
}
}
return undefined;
}
// function 174626
Value w20707(const Call& c) { (void)c;     Value x_115710 = c[0]; 
return get(x_115710, NM(2131), SITE(188311));
}
// function 175222
Value w20780(const Call& c) { (void)c;     Value x_115916 = c[0]; 
return element(x_115916, 1.0);
}
// function 176461
Value w20898(const Call& c) { Globals& G = *now_; (void)c;   const Value k_116168 = c.fn->held_()[0];  Value x_116170 = c[0]; 
return ({ const Value t282901 = get(({ Value t282900 = G.FAULTS_5771; element(t282900, get(x_116170, NM(116), SITE(189858))); }), NM(1126), SITE(189859)); ({ const Value t282902[] = {k_116168}; invoke(t282901, NM(443), SITE(189860), t282902, uint32_t(1)); }); });
}
// function 176483
Value w20920(const Call& c) { (void)c;     Value x_116214 = c[0]; 
return ({ const Value t283296 = ({ const Value t283295 = get(x_116214, NM(2131), SITE(190209)); truthy(t283295) ? t283295 : get(x_116214, NM(833), SITE(190210)); }); truthy(t283296) ? t283296 : get(x_116214, NM(2323), SITE(190211)); });
}
// scene 176618
Value w21006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116356 = c[0]; Value id_116357 = c[1]; 
return ({ const Value t283694 = G.TALE_6007; ({ const Value t283695[] = {s2_116356, id_116357}; invoke(t283694, NM(2217), SITE(190664), t283695, uint32_t(2)); }); });
}
// function 177555
Value w21099(const Call& c) { (void)c;   const Value c2_116578 = c.fn->held_()[0];  Value p_116579 = c[0]; 
return ({ const Value t284366 = p_116579; ({ const Value t284367[] = {Value(0.37), Value(0.28), Value(function(w21100, "", 1, {}, 2)), ({ Value t284369 = ({ const Value t284368 = get(get(c2_116578, NM(103), SITE(191551)), NM(1237), SITE(191552)); !t284368.none() ? t284368 : Value((-0.02)); }); add(t284369, Value((0.003 * std::sin((num(get(c2_116578, NM(174), SITE(191553))) * 2.2))))); })}; invoke(t284366, NM(638), SITE(191554), t284367, uint32_t(4)); }); });
}
// function 177735
Value w21147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116674 = c.fn->held_()[0]; const Value i_116667 = c.fn->held_()[1]; const Value s2_116663 = c.fn->held_()[2]; const Value n3_116673 = c.fn->held_()[3];  Value p2_116675 = c[0]; 
return ({ const Value t284631[] = {p2_116675, ({ Obj* t284632 = object(6); t284632->put(NM(61), Value((num(get(w_116674, NM(68), SITE(191859))) * 0.72))); t284632->put(NM(209), Value((num(get(w_116674, NM(61), SITE(191860))) * 0.98))); t284632->put(NM(392), get(({ const Value t284633[] = {i_116667, get(self, NM(1232), SITE(191861))}; call(G.paintOf_378, undefined, t284633, uint32_t(2)); }), NM(392), SITE(191862))); t284632->put(NM(438), Value(0.0)); t284632->put(NM(346), Value(equal(get(get(self, NM(127), SITE(191863)), NM(83), SITE(191864)), TX(775)))); copyInto(t284632, ({ const Value t284637 = ({ Value t284635; t284635 = ({ const Value t284636 = get(s2_116663, NM(2476), SITE(191865)); if (t284636.none()) goto L284634; element(t284636, n3_116673); }); L284634: t284635; }); truthy(t284637) ? t284637 : Value(0.0); })); Value{t284632}; })}; call(G.hub_2439, undefined, t284631, uint32_t(2)); });
}
// constructor 177954
Value w21164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t284911[] = {null}; superCall(self, c.fn, t284911, uint32_t(1), fresh); });
(void)({ const double t284912 = 1.0; set(get(self, NM(1785), SITE(192067)), NM(1964), Value(t284912), SITE(192068)); t284912; });
return self;
}
// function 178048
Value w21166(const Call& c) { (void)c;     Value c2_116787 = c[0]; 
return ({ const Value t284917 = c2_116787; ({ const Value t284918[] = {TX(4096), Value(function(w21167, "", 1, {c2_116787}, 2))}; invoke(t284917, NM(2445), SITE(192073), t284918, uint32_t(2)); }); });
}
// function 179084
Value w21329(const Call& c) { (void)c;     Value c2_117122 = c[0]; 
return ({ const Value t285737 = get(c2_117122, NM(124), SITE(192700)); ({ const Value t285738[] = {({ const Value t285739 = c2_117122; ({ const Value t285740[] = {get(get(c2_117122, NM(887), SITE(192701)), NM(2436), SITE(192702))}; invoke(t285739, NM(481), SITE(192703), t285740, uint32_t(1)); }); }), ({ Value t285741 = get(get(c2_117122, NM(806), SITE(192704)), NM(8), SITE(192705)); add(t285741, Value((0.47 * num(get(get(c2_117122, NM(806), SITE(192706)), NM(152), SITE(192707)))))); }), Value(function(w21330, "", 1, {c2_117122}, 2))}; invoke(t285737, NM(81), SITE(192708), t285738, uint32_t(3)); }); });
}
// at 179412
Value w21392(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117298 = c.fn->held_()[0]; const Value P15_117297 = c.fn->held_()[1];  Value t_117300 = c[0]; 
return made(SHAPE(2949), {({ const Value t286157[] = {({ const Value t286158 = w_117298; ({ const Value t286159[] = {t_117300}; invoke(t286158, NM(81), SITE(193027), t286159, uint32_t(1)); }); }), t_117300}; call(G.rings2_6144, undefined, t286157, uint32_t(2)); }), (less(t_117300, Value(5.8), 0) ? listed({Value(function(w21393, "", 1, {P15_117297, t_117300}, 2))}) : Value(array()))});
}
// at 179436
Value w21399(const Call& c) { (void)c;   const Value h4_117317 = c.fn->held_()[0]; const Value r4_117316 = c.fn->held_()[1];  Value t_117320 = c[0]; 
return made(SHAPE(2950), {({ const Value t286242 = h4_117317; ({ const Value t286243[] = {t_117320}; invoke(t286242, NM(81), SITE(193078), t286243, uint32_t(1)); }); }), listed({({ const Value t286244 = r4_117316; ({ const Value t286245[] = {t_117320}; invoke(t286244, NM(81), SITE(193079), t286245, uint32_t(1)); }); })})});
}
// function 180671
Value w21551(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117599 = c.fn->held_()[0];  Value p_117600 = c[0]; 
return ({ const Value t287052[] = {p_117600, get(c2_117599, NM(174), SITE(193669)), get(c2_117599, NM(103), SITE(193670))}; call(G.machine_6189, undefined, t287052, uint32_t(3)); });
}
// function 180957
Value w21614(const Call& c) { (void)c;   const Value P15_117743 = c.fn->held_()[0];  Value p_117749 = c[0]; 
return ({ const Value t287492 = p_117749; ({ const Value t287493[] = {get(P15_117743, NM(133), SITE(194026)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t287492, NM(470), SITE(194027), t287493, uint32_t(5)); }); });
}
// function 181715
Value w21746(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_118089 = c.fn->held_()[0];  Value p2_118090 = c[0]; 
(void)({ const Value t288398 = p2_118090; ({ const Value t288399[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17214), G.INK14_6223, Value(0.12)}; invoke(t288398, NM(61), SITE(194553), t288399, uint32_t(7)); }); });
(void)({ const Value t288400 = p2_118090; ({ const Value t288401[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17215), Value(0.0), Value(0.06)}; invoke(t288400, NM(61), SITE(194554), t288401, uint32_t(7)); }); });
{ double a2_118091 = (-0.24);
for (; (a2_118091 < 0.3); (void)(a2_118091 = (a2_118091 + 0.12))) {
{
(void)({ const Value t288403 = p2_118090; ({ const Value t288404[] = {listed({listed({Value(a2_118091), Value((-0.25))}), listed({Value(a2_118091), Value(0.29)})}), TX(17216), Value(0.016)}; invoke(t288403, NM(117), SITE(194555), t288404, uint32_t(3)); }); });
(void)({ const Value t288405 = p2_118090; ({ const Value t288406[] = {listed({listed({Value((-0.29)), Value(a2_118091)}), listed({Value(0.29), Value(a2_118091)})}), TX(17217), Value(0.009)}; invoke(t288405, NM(117), SITE(194556), t288406, uint32_t(3)); }); });
}
} }
(void)({ const Value t288407 = p2_118090; ({ const Value t288408[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(660), G.INK14_6223, Value(0.03)}; invoke(t288407, NM(61), SITE(194557), t288408, uint32_t(7)); }); });
(void)({ const Value t288409 = p2_118090; ({ const Value t288410[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4749), G.INK14_6223, Value(0.01)}; invoke(t288409, NM(61), SITE(194558), t288410, uint32_t(7)); }); });
if (truthy(bottle2_118089)) {
(void)({ const Value t288411 = p2_118090; ({ const Value t288412[] = {Value((-0.02)), Value(0.02), Value(function(w21747, "", 1, {}, 2)), Value(0.4)}; invoke(t288411, NM(638), SITE(194559), t288412, uint32_t(4)); }); });
} else {
(void)({ const Value t288413 = p2_118090; ({ const Value t288414[] = {Value(0.02), Value(0.02), Value(function(w21748, "", 1, {}, 2)), Value(0.5)}; invoke(t288413, NM(638), SITE(194560), t288414, uint32_t(4)); }); });
}
return undefined;
}
// on8 182127
Value w21762(const Call& c) { (void)c;     Value t_118139 = c[0]; Value a2_118140 = c[1]; Value b_118141 = c[2]; 
return Value((less(t_118139, a2_118140, 3) && less(t_118139, b_118141, 0)));
}
// S39 182322
Value w21771(const Call& c) { Globals& G = *now_; (void)c;     Value t_118174 = c[0]; Value a2_118175 = c[1]; Value b_118176 = c[2]; 
return ({ const Value t288556[] = {Value(({ double t288557 = (num(t_118174) - num(a2_118175)); (t288557 / (num(b_118176) - num(a2_118175))); }))}; call(G.ease23_6280, undefined, t288556, uint32_t(1)); });
}
// turn 183644
Value w21952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118642 = c[0]; Value db5_118643 = c[1]; Value t_118644 = c[2]; Value len3_118645 = c[3]; 
if (!truthy(get(p_118642, NM(4069), SITE(195528)))) {
return undefined;
}
Value d_118646 = ({ const Value t289640 = self; invoke(t289640, NM(1391), SITE(195529), nullptr, uint32_t(0)); });
(void)({ const Value t289641 = p_118642; ({ const Value t289642[] = {Value((num(db5_118643) - (5.0 * num(d_118646)))), t_118644}; invoke(t289641, NM(4068), SITE(195530), t289642, uint32_t(2)); }); });
{ Value q2_118647 = add(Value(0.5), ({ const Value t289646 = self; invoke(t289646, NM(1391), SITE(195532), nullptr, uint32_t(0)); }));
for (; less(q2_118647, len3_118645, 0); (void)(q2_118647 = ({ Value t289644 = q2_118647; add(t289644, Value((0.8 + (1.2 * num(({ const Value t289643 = self; invoke(t289643, NM(1391), SITE(195531), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_118648 = (less(({ const Value t289648 = self; invoke(t289648, NM(1391), SITE(195534), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_118646 : ({ const Value t289647 = self; invoke(t289647, NM(1391), SITE(195533), nullptr, uint32_t(0)); }));
(void)({ const Value t289649 = p_118642; ({ const Value t289650[] = {Value((num(db5_118643) - (5.0 * num(d_118646)))), add(t_118644, q2_118647)}; invoke(t289649, NM(4069), SITE(195535), t289650, uint32_t(2)); }); });
(void)({ const Value t289651 = p_118642; ({ const Value t289652[] = {Value((num(db5_118643) - (5.0 * num(w_118648)))), add(add(t_118644, q2_118647), Value(0.3))}; invoke(t289651, NM(4069), SITE(195536), t289652, uint32_t(2)); }); });
(void)(d_118646 = w_118648);
}
} }
return undefined;
}
// function 184587
Value w22085(const Call& c) { (void)c;   const Value G23_118961 = c.fn->held_()[0]; const double up6_118969 = num(c.fn->held_()[1]);  Value p2_119021 = c[0]; 
return f6094(p2_119021, G23_118961, Value(up6_118969), Value(true));
}
// job 184852
Value w22138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119166 = c[0]; Value was_119167 = c[1]; Value next3_119168 = c[2]; 
Value gone2_119169 = ({ const Value t291577 = get(was_119167, NM(1516), SITE(197450)); ({ const Value t291578[] = {Value(function(w22139, "", 1, {next3_119168}, 2))}; invoke(t291577, NM(208), SITE(197451), t291578, uint32_t(1)); }); }); Value m3_119170 = get(get(self, NM(606), SITE(197452)), NM(2855), SITE(197453));
if (truthy(({ const Value t291579 = gone2_119169; !truthy(t291579) ? t291579 : Value(!truthy(get(m3_119170, NM(177), SITE(197454)))); }))) {
{
(void)({ const Value t291581 = made(SHAPE(1201), {get(gone2_119169, NM(532), SITE(197455)), ({ const Value t291580[] = {gone2_119169}; call(G.coatOf2_5828, undefined, t291580, uint32_t(1)); })}); set(m3_119170, NM(177), t291581, SITE(197456)); t291581; });
(void)({ const Value t291582 = get(self, NM(606), SITE(197457)); invoke(t291582, NM(35), SITE(197458), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t291589 = ({ const Value t291584 = ({ const bool t291583 = equal(element(a2_119166, 0.0), TX(2613)); !t291583 ? Value(t291583) : get(was_119167, NM(2222), SITE(197459)); }); !truthy(t291584) ? t291584 : Value(!truthy(get(get(was_119167, NM(2222), SITE(197460)), NM(670), SITE(197461)))); }); !truthy(t291589) ? t291589 : ({ Value t291586; t291586 = ({ const Value t291587 = get(get(was_119167, NM(2222), SITE(197462)), NM(2104), SITE(197463)); if (t291587.none()) goto L291585; ({ const Value t291588[] = {Value(function(w22141, "", 1, {}, 2))}; invoke(t291587, NM(73), SITE(197464), t291588, uint32_t(1)); }); }); L291585: t291586; }); }))) {
{
(void)({ const Value t291590 = (truthy(get(get(was_119167, NM(2222), SITE(197471)), NM(2266), SITE(197472))) ? TX(17330) : (truthy(get(get(was_119167, NM(2222), SITE(197469)), NM(2235), SITE(197470))) ? glue({get(get(was_119167, NM(2222), SITE(197465)), NM(2235), SITE(197466)), TX(17331), (less(get(get(was_119167, NM(2222), SITE(197467)), NM(2235), SITE(197468)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17332))); set(m3_119170, NM(1294), t291590, SITE(197473)); t291590; });
(void)({ const Value t291591 = get(self, NM(606), SITE(197474)); invoke(t291591, NM(35), SITE(197475), nullptr, uint32_t(0)); });
}
}
Value own9_119171 = ({ const Value t291592 = self; ({ const Value t291593[] = {a2_119166, was_119167, next3_119168}; invoke(t291592, NM(1997), SITE(197476), t291593, uint32_t(3)); }); });
if (!equal(own9_119171, ({ 0.0; undefined; }))) {
return own9_119171;
}
Value id_119172 = (equal(element(a2_119166, 0.0), TX(2785)) ? element(a2_119166, 2.0) : element(a2_119166, 1.0)); Value b_119173 = ({ const Value t291594 = get(was_119167, NM(1516), SITE(197477)); ({ const Value t291595[] = {Value(function(w22142, "", 1, {id_119172}, 2))}; invoke(t291594, NM(208), SITE(197478), t291595, uint32_t(1)); }); }); Value c2_119174 = ({ const Value t291596 = get(next3_119168, NM(1516), SITE(197479)); ({ const Value t291597[] = {Value(function(w22143, "", 1, {id_119172}, 2))}; invoke(t291596, NM(208), SITE(197480), t291597, uint32_t(1)); }); }); Value spare4_119175 = ({ const bool t291601 = equal(element(a2_119166, 0.0), TX(3140)); !t291601 ? Value(t291601) : ({ Value t291599; t291599 = ({ const Value t291600 = b_119173; if (t291600.none()) goto L291598; get(t291600, NM(2148), SITE(197481)); }); L291598: t291599; }); }); Value act5_119176 = (truthy(spare4_119175) ? f6654(listed({TX(1079), id_119172, get(get(b_119173, NM(2148), SITE(197482)), NM(603), SITE(197483))})) : f6654(a2_119166));
if ((!truthy(act5_119176) || !truthy(c2_119174))) {
return null;
}
Value who3_119177 = (truthy(spare4_119175) ? TX(3155) : ({ const Value t291603 = ({ const Value t291602[] = {a2_119166}; call(G.whoFor_6301, undefined, t291602, uint32_t(1)); }); truthy(t291603) ? t291603 : null; })); Value room9_119178 = ({ const Value t291604 = self; ({ const Value t291605[] = {who3_119177}; invoke(t291604, NM(81), SITE(197484), t291605, uint32_t(1)); }); });
return ({ const Value t291606 = self; ({ const Value t291607[] = {next3_119168, id_119172, room9_119178, act5_119176, made(SHAPE(3040), {(equal(element(a2_119166, 0.0), TX(2785)) ? element(a2_119166, 1.0) : element(a2_119166, 2.0)), (equal(element(a2_119166, 0.0), TX(1216)) ? ({ const Value t291608[] = {b_119173}; call(G.coatOf2_5828, undefined, t291608, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_119166, 0.0), TX(4839)) ? Value(num(element(a2_119166, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_119177, TX(3155)) && !equal(({ const Value t291609[] = {room9_119178}; call(G.HOST_6355, undefined, t291609, uint32_t(1)); }), who3_119177)) ? who3_119177 : null), Value((equal(who3_119177, TX(3159)) && ({ Value t291612 = ({ const Value t291610[] = {c2_119174}; call(G.loose2_6361, undefined, t291610, uint32_t(1)); }); less(t291612, ({ const Value t291611[] = {b_119173}; call(G.loose2_6361, undefined, t291611, uint32_t(1)); }), 1); }))), Value(function(w22144, "engine", 1, {next3_119168, c2_119174, self}, 2))})}; invoke(t291606, NM(1112), SITE(197485), t291607, uint32_t(5)); }); });
}
// see2 185137
Value w22195(const Call& c) { (void)c;     Value G23_119328 = c[0]; Value m3_119329 = c[1]; Value t_119330 = c[2]; Value u_119331 = c[3]; 
return made(SHAPE(3046), {listed({Value(function(w22196, "", 1, {G23_119328, m3_119329, u_119331}, 2))}), listed({Value(function(w22197, "", 1, {G23_119328, m3_119329, t_119330}, 2))})});
}
// leads 185175
Value w22200(const Call& c) { (void)c;     Value who3_119337 = c[0]; Value G23_119338 = c[1]; Value t_119339 = c[2]; Value dx_119340 = c[3]; 
return made(SHAPE(3047), {who3_119337, add(Value((num(get(get(G23_119338, NM(149), SITE(197782)), NM(7), SITE(197783))) - 0.25)), dx_119340), Value(1.0), TX(509), t_119339, Value(1.0), Value(1.0), Value((num(dx_119340) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G23_119338, NM(83), SITE(197784)), TX(775)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G23_119338, NM(83), SITE(197785)), TX(775)) ? 0.0 : (-0.3))))}), Value((equal(get(G23_119338, NM(83), SITE(197786)), TX(775)) ? 0.12 : 0.6))})});
}
// lid5 185283
Value w22217(const Call& c) { Globals& G = *now_; (void)c;     Value p_119373 = c[0]; Value h4_119374 = c[1]; 
(void)({ const Value t291979 = p_119373; ({ const Value t291980[] = {glue({TX(89), Value(((-0.17) * num(h4_119374))), TX(17374), Value((0.2 * num(h4_119374))), TX(67), Value((0.17 * num(h4_119374))), TX(11869)}), TX(17375), G.INK16_6393, Value(0.006)}; invoke(t291979, NM(473), SITE(197816), t291980, uint32_t(4)); }); });
(void)({ const Value t291981 = p_119373; ({ const Value t291982[] = {Value(0.0), Value((0.14 * num(h4_119374))), Value((0.03 * num(h4_119374))), TX(17028), G.INK16_6393, Value(0.005)}; invoke(t291981, NM(171), SITE(197817), t291982, uint32_t(6)); }); });
return undefined;
}
// hen 185715
Value w22279(const Call& c) { Globals& G = *now_; (void)c;     Value p_119510 = c[0]; Value a2_119511 = c[1]; Value b_119512 = c[2]; Value o_119513 = c[3]; 
return ({ const Value t292430[] = {p_119510, a2_119511, b_119512, Value(function(w22280, "", 2, {o_119513}, 2))}; call(G.px2_6431, undefined, t292430, uint32_t(4)); });
}
// planks2 185718
Value w22285(const Call& c) { (void)c;     Value p_119531 = c[0]; Value a2_119532 = c[1]; Value b_119533 = c[2]; Value w_119534 = c[3]; Value h4_119535 = c[4]; Value step5_119536 = c[5]; Value col_119537 = c[6]; Value R6_119538 = c[7]; Value t292436 = c[8]; if (t292436.undef()) t292436 = Value(0.22); Value dark5_119539 = t292436; 
(void)({ const Value t292437 = p_119531; ({ const Value t292438[] = {a2_119532, b_119533, w_119534, h4_119535, col_119537, Value(0.0)}; invoke(t292437, NM(61), SITE(198178), t292438, uint32_t(6)); }); });
{ Value q2_119540 = a2_119532;
for (; ({ Value t292440 = q2_119540; less(t292440, Value((num(add(a2_119532, w_119534)) - 0.01)), 0); }); (void)(q2_119540 = add(q2_119540, step5_119536))) {
{
double e_119541 = Jmin(num(step5_119536), ({ Value t292441 = add(a2_119532, w_119534); (num(t292441) - num(q2_119540)); }));
(void)({ const Value t292442 = p_119531; ({ const Value t292443[] = {q2_119540, b_119533, Value(e_119541), h4_119535, glue({TX(17405), ({ const Value t292444 = Value((num(call(R6_119538, undefined, nullptr, uint32_t(0))) * num(dark5_119539))); ({ const Value t292445[] = {Value(3.0)}; invoke(t292444, NM(437), SITE(198179), t292445, uint32_t(1)); }); }), TX(22)}), Value(0.0)}; invoke(t292442, NM(61), SITE(198180), t292443, uint32_t(6)); }); });
(void)({ const Value t292446 = p_119531; ({ const Value t292447[] = {listed({listed({q2_119540, b_119533}), listed({q2_119540, add(b_119533, h4_119535)})}), TX(17406), Value(0.014)}; invoke(t292446, NM(117), SITE(198181), t292447, uint32_t(3)); }); });
if (less(call(R6_119538, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t292448 = p_119531; ({ const Value t292449[] = {listed({listed({add(q2_119540, Value((e_119541 * 0.5))), add(b_119533, Value((num(h4_119535) * num(call(R6_119538, undefined, nullptr, uint32_t(0))))))}), listed({({ Value t292450 = q2_119540; add(t292450, Value((e_119541 * (0.45 + (0.1 * num(call(R6_119538, undefined, nullptr, uint32_t(0)))))))); }), add(b_119533, Value((num(h4_119535) * num(call(R6_119538, undefined, nullptr, uint32_t(0))))))})}), TX(17407), Value(0.01)}; invoke(t292448, NM(117), SITE(198182), t292449, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// on 186160
Value w22340(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119831 = c[0]; Value n3_119832 = c[1]; 
return Value(({ Value t293089 = ({ const Value t293087[] = {get(c2_119831, NM(174), SITE(198486)), element(G.LOTS3_6458, n3_119832), add(element(G.LOTS3_6458, n3_119832), Value(0.16))}; call(G.st3_6424, undefined, t293087, uint32_t(3)); }); (num(t293089) * (0.8 + (0.2 * num(({ const Value t293088[] = {get(c2_119831, NM(174), SITE(198487)), add(element(G.LOTS3_6458, n3_119832), Value(0.1)), add(element(G.LOTS3_6458, n3_119832), Value(1.3))}; call(G.st3_6424, undefined, t293088, uint32_t(3)); }))))); }));
}
// wall 186802
Value w22422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293999 = self; needObject(t293999); Value L5_120110 = get(t293999, NM(207), SITE(199249)); Value w_120111 = get(t293999, NM(4), SITE(199250)); Value pd_120112 = get(t293999, NM(4202), SITE(199251)); double s2_120113 = ({ double t294000 = (1700.0 / (num(w_120111) * num(pd_120112))); Jmin(t294000, num((truthy(get(self, NM(433), SITE(199253))) ? Value(1.0) : get(L5_120110, NM(2), SITE(199252))))); }); Value c2_120114 = ({ const Value t294001 = self; ({ const Value t294002[] = {Value(((num(w_120111) * num(pd_120112)) * s2_120113)), Value(((num(get(L5_120110, NM(807), SITE(199254))) * num(pd_120112)) * s2_120113))}; invoke(t294001, NM(1626), SITE(199255), t294002, uint32_t(2)); }); }); Value x_120115 = ({ const Value t294003 = c2_120114; ({ const Value t294004[] = {TX(20)}; invoke(t294003, NM(43), SITE(199256), t294004, uint32_t(1)); }); }); Value P15_120116 = get(L5_120110, NM(2961), SITE(199257)); Value R6_120117 = ({ const Value t294005[] = {Value(5.0)}; call(G.rng8_6484, undefined, t294005, uint32_t(1)); }); Value r4_120118 = get(L5_120110, NM(647), SITE(199258));
(void)({ const Value t294006 = x_120115; ({ const Value t294007[] = {Value((num(pd_120112) * s2_120113)), Value((num(pd_120112) * s2_120113))}; invoke(t294006, NM(188), SITE(199259), t294007, uint32_t(2)); }); });
(void)({ const Value t294008 = TX(17606); set(x_120115, NM(27), t294008, SITE(199260)); t294008; });
(void)({ const Value t294009 = x_120115; ({ const Value t294010[] = {Value(0.0), Value(0.0), w_120111, get(L5_120110, NM(807), SITE(199261))}; invoke(t294009, NM(46), SITE(199262), t294010, uint32_t(4)); }); });
{ double a2_120128 = 0.0;
for (; less(Value(a2_120128), w_120111, 0); (void)(a2_120128 = ({ double t294011 = a2_120128; (t294011 + (num(r4_120118) * 0.11)); }))) {
{
(void)({ const Value t294013 = TX(17607); set(x_120115, NM(27), t294013, SITE(199263)); t294013; });
(void)({ const Value t294014 = x_120115; ({ const Value t294015[] = {Value(a2_120128), Value(0.0), Value((num(r4_120118) * 0.05)), get(L5_120110, NM(807), SITE(199264))}; invoke(t294014, NM(46), SITE(199265), t294015, uint32_t(4)); }); });
}
} }
{ double i_120129 = 0.0;
for (; ({ double t294017 = i_120129; (t294017 < ((num(w_120111) * num(get(L5_120110, NM(807), SITE(199266)))) / 900.0)); }); (i_120129 = (i_120129 + 1.0))) {
{
(void)({ const Value t294018 = (less(call(R6_120117, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17608) : TX(17609)); set(x_120115, NM(27), t294018, SITE(199267)); t294018; });
(void)({ const Value t294019 = x_120115; ({ const Value t294020[] = {Value((num(call(R6_120117, undefined, nullptr, uint32_t(0))) * num(w_120111))), Value(({ Value t294021 = call(R6_120117, undefined, nullptr, uint32_t(0)); (num(t294021) * num(get(L5_120110, NM(807), SITE(199268)))); })), Value((2.0 + (5.0 * num(call(R6_120117, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t294019, NM(46), SITE(199269), t294020, uint32_t(4)); }); });
}
} }
double q2_120119 = (num(r4_120118) * 0.1); Value y02_120120 = ({ Value t294023 = ({ Value t294022 = get(P15_120116, NM(8), SITE(199270)); add(t294022, get(P15_120116, NM(140), SITE(199271))); }); add(t294023, Value((num(r4_120118) * 0.07))); });
(void)({ const Value t294024 = TX(17610); set(x_120115, NM(27), t294024, SITE(199272)); t294024; });
(void)({ const Value t294025 = x_120115; ({ const Value t294026[] = {Value(0.0), y02_120120, w_120111, Value((num(get(L5_120110, NM(807), SITE(199273))) - num(y02_120120)))}; invoke(t294025, NM(46), SITE(199274), t294026, uint32_t(4)); }); });
{ Value y2_120130 = y02_120120; double n3_120131 = 0.0;
for (; ({ Value t294028 = y2_120130; less(t294028, get(L5_120110, NM(807), SITE(199275)), 0); }); (void)(y2_120130 = add(y2_120130, Value(q2_120119))), (n3_120131 = (n3_120131 + 1.0))) {
{ double a2_120132 = (-Jmod((num(w_120111) / 2.0), q2_120119));
for (; less(Value(a2_120132), w_120111, 0); (void)(a2_120132 = (a2_120132 + q2_120119))) {
{
(void)({ const Value t294032 = glue({TX(218), (less(call(R6_120117, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17611) : TX(17612)), TX(1), ({ const Value t294030 = Value((0.12 * num(call(R6_120117, undefined, nullptr, uint32_t(0))))); ({ const Value t294031[] = {Value(3.0)}; invoke(t294030, NM(437), SITE(199276), t294031, uint32_t(1)); }); }), TX(22)}); set(x_120115, NM(27), t294032, SITE(199277)); t294032; });
(void)({ const Value t294033 = x_120115; ({ const Value t294034[] = {Value(a2_120132), y2_120130, Value(q2_120119), Value(q2_120119)}; invoke(t294033, NM(46), SITE(199278), t294034, uint32_t(4)); }); });
(void)({ const Value t294035 = TX(17613); set(x_120115, NM(289), t294035, SITE(199279)); t294035; });
(void)({ const double t294036 = 1.0; set(x_120115, NM(290), Value(t294036), SITE(199280)); t294036; });
(void)({ const Value t294037 = x_120115; ({ const Value t294038[] = {Value(a2_120132), y2_120130, Value(q2_120119), Value(q2_120119)}; invoke(t294037, NM(607), SITE(199281), t294038, uint32_t(4)); }); });
if (!truthy(n3_120131)) {
{
(void)({ const Value t294039 = TX(4449); set(x_120115, NM(27), t294039, SITE(199282)); t294039; });
(void)({ const Value t294040 = x_120115; ({ const Value t294041[] = {Value((a2_120132 + 1.0)), y2_120130, Value((q2_120119 - 2.0)), Value((num(r4_120118) * 0.022))}; invoke(t294040, NM(46), SITE(199283), t294041, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_120121 = (num(r4_120118) * 0.062); double g_120122 = (num(r4_120118) * 0.045);
(void)({ const Value t294042 = TX(17116); set(x_120115, NM(27), t294042, SITE(199284)); t294042; });
(void)({ const Value t294043 = x_120115; ({ const Value t294044[] = {Value((((num(get(P15_120116, NM(7), SITE(199285))) - f3_120121) - g_120122) + 3.0)), Value((((num(get(P15_120116, NM(8), SITE(199286))) - f3_120121) - g_120122) + 4.0)), add(get(P15_120116, NM(4), SITE(199287)), Value((2.0 * (f3_120121 + g_120122)))), add(get(P15_120116, NM(140), SITE(199288)), Value((2.0 * (f3_120121 + g_120122))))}; invoke(t294043, NM(46), SITE(199289), t294044, uint32_t(4)); }); });
(void)({ double t294045 = ((num(get(P15_120116, NM(7), SITE(199290))) - f3_120121) - g_120122); double t294046 = ((num(get(P15_120116, NM(8), SITE(199291))) - f3_120121) - g_120122); Value t294047 = add(get(P15_120116, NM(4), SITE(199292)), Value((2.0 * (f3_120121 + g_120122)))); f22423(Value(t294045), Value(t294046), t294047, add(add(add(get(P15_120116, NM(140), SITE(199293)), Value(f3_120121)), Value(g_120122)), Value(g_120122)), TX(17614), x_120115); });
(void)({ double t294048 = (num(get(P15_120116, NM(7), SITE(199294))) - g_120122); double t294049 = (num(get(P15_120116, NM(8), SITE(199295))) - g_120122); Value t294050 = add(get(P15_120116, NM(4), SITE(199296)), Value((2.0 * g_120122))); f22423(Value(t294048), Value(t294049), t294050, add(get(P15_120116, NM(140), SITE(199297)), Value((2.0 * g_120122))), TX(17615), x_120115); });
(void)({ const Value t294051 = TX(17616); set(x_120115, NM(27), t294051, SITE(199298)); t294051; });
(void)({ const Value t294052 = x_120115; ({ const Value t294053[] = {Value((num(get(P15_120116, NM(7), SITE(199299))) - g_120122)), Value((num(get(P15_120116, NM(8), SITE(199300))) - g_120122)), add(get(P15_120116, NM(4), SITE(199301)), Value((2.0 * g_120122))), Value((g_120122 * 0.35))}; invoke(t294052, NM(46), SITE(199302), t294053, uint32_t(4)); }); });
(void)({ Value t294056 = add(({ Value t294054 = get(P15_120116, NM(7), SITE(199303)); add(t294054, get(P15_120116, NM(4), SITE(199304))); }), Value((g_120122 * 0.22))); Value t294057 = ({ Value t294055 = get(P15_120116, NM(8), SITE(199305)); add(t294055, Value((num(get(P15_120116, NM(140), SITE(199306))) * 0.46))); }); f22423(t294056, t294057, Value((g_120122 * 0.5)), Value((num(r4_120118) * 0.05)), TX(17553), x_120115); });
(void)({ const Value t294058 = x_120115; invoke(t294058, NM(119), SITE(199307), nullptr, uint32_t(0)); });
(void)({ const Value t294059 = x_120115; ({ const Value t294060[] = {add(({ Value t294061 = get(P15_120116, NM(7), SITE(199308)); add(t294061, get(P15_120116, NM(4), SITE(199309))); }), Value((g_120122 * 0.3))), ({ Value t294063 = ({ Value t294062 = get(P15_120116, NM(8), SITE(199310)); add(t294062, Value((num(get(P15_120116, NM(140), SITE(199311))) * 0.46))); }); add(t294063, Value((num(r4_120118) * 0.01))); }), Value((g_120122 * 0.34)), Value((num(r4_120118) * 0.13)), Value(2.0)}; invoke(t294059, NM(1634), SITE(199312), t294060, uint32_t(5)); }); });
(void)({ const Value t294064 = TX(432); set(x_120115, NM(27), t294064, SITE(199313)); t294064; });
(void)({ const Value t294065 = x_120115; invoke(t294065, NM(204), SITE(199314), nullptr, uint32_t(0)); });
(void)({ const Value t294066 = x_120115; invoke(t294066, NM(291), SITE(199315), nullptr, uint32_t(0)); });
(void)({ double t294070 = ({ double t294067 = ((num(get(P15_120116, NM(7), SITE(199316))) - f3_120121) - g_120122); (t294067 - (num(r4_120118) * 0.05)); }); Value t294071 = add(({ Value t294068 = get(P15_120116, NM(8), SITE(199317)); add(t294068, get(P15_120116, NM(140), SITE(199318))); }), Value(g_120122)); Value t294072 = ({ Value t294069 = add(get(P15_120116, NM(4), SITE(199319)), Value((2.0 * (f3_120121 + g_120122)))); add(t294069, Value((num(r4_120118) * 0.1))); }); f22423(Value(t294070), t294071, t294072, Value((num(r4_120118) * 0.05)), TX(17617), x_120115); });
(void)({ const Value t294073 = TX(17618); set(x_120115, NM(27), t294073, SITE(199320)); t294073; });
(void)({ const Value t294074 = x_120115; ({ const Value t294075[] = {Value(({ double t294076 = ((num(get(P15_120116, NM(7), SITE(199321))) - f3_120121) - g_120122); (t294076 - (num(r4_120118) * 0.05)); })), ({ Value t294078 = add(({ Value t294077 = get(P15_120116, NM(8), SITE(199322)); add(t294077, get(P15_120116, NM(140), SITE(199323))); }), Value(g_120122)); add(t294078, Value((num(r4_120118) * 0.05))); }), ({ Value t294079 = add(get(P15_120116, NM(4), SITE(199324)), Value((2.0 * (f3_120121 + g_120122)))); add(t294079, Value((num(r4_120118) * 0.1))); }), Value((num(r4_120118) * 0.02))}; invoke(t294074, NM(46), SITE(199325), t294075, uint32_t(4)); }); });
Value m3_120124 = ({ const Value t294080 = self; ({ const Value t294081[] = {Value((num(w_120111) / 4.0)), Value((num(get(L5_120110, NM(807), SITE(199326))) / 4.0))}; invoke(t294080, NM(1626), SITE(199327), t294081, uint32_t(2)); }); }); Value y_120125 = ({ const Value t294082 = m3_120124; ({ const Value t294083[] = {TX(20)}; invoke(t294082, NM(43), SITE(199328), t294083, uint32_t(1)); }); });
(void)({ const Value t294084 = y_120125; ({ const Value t294085[] = {Value(0.25), Value(0.25)}; invoke(t294084, NM(188), SITE(199329), t294085, uint32_t(2)); }); });
(void)({ const Value t294086 = TX(17619); set(y_120125, NM(27), t294086, SITE(199330)); t294086; });
(void)({ const Value t294087 = y_120125; ({ const Value t294088[] = {Value(0.0), Value(0.0), w_120111, get(L5_120110, NM(807), SITE(199331))}; invoke(t294087, NM(46), SITE(199332), t294088, uint32_t(4)); }); });
(void)({ const Value t294089 = TX(750); set(y_120125, NM(468), t294089, SITE(199333)); t294089; });
Value lx2_120126 = get(get(L5_120110, NM(133), SITE(199334)), NM(7), SITE(199335)); double D11_120127 = Jmax(num(w_120111), num(get(L5_120110, NM(807), SITE(199336))));
(void)({ Value t294090 = add(get(L5_120110, NM(807), SITE(199337)), Value((D11_120127 * 0.04))); f2046(y_120125, lx2_120126, t294090, Value((D11_120127 * 0.62)), Value((D11_120127 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t294092 = ({ Value t294091 = get(get(L5_120110, NM(133), SITE(199338)), NM(8), SITE(199339)); add(t294091, get(get(L5_120110, NM(133), SITE(199340)), NM(61), SITE(199341))); }); f2046(y_120125, lx2_120126, t294092, Value((D11_120127 * 0.3)), Value((D11_120127 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t294095 = ({ Value t294093 = get(get(L5_120110, NM(438), SITE(199342)), NM(7), SITE(199343)); add(t294093, Value((num(get(get(L5_120110, NM(438), SITE(199344)), NM(4), SITE(199345))) / 2.0))); }); Value t294096 = ({ Value t294094 = get(get(L5_120110, NM(438), SITE(199346)), NM(8), SITE(199347)); add(t294094, Value((num(get(get(L5_120110, NM(438), SITE(199348)), NM(4), SITE(199349))) * 0.7))); }); double t294097 = (num(get(get(L5_120110, NM(438), SITE(199350)), NM(4), SITE(199351))) * 1.3); double t294098 = (num(get(get(L5_120110, NM(438), SITE(199352)), NM(4), SITE(199353))) * 1.5); f2046(y_120125, t294095, t294096, Value(t294097), Value(t294098), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t294099 = TX(2069); set(x_120115, NM(468), t294099, SITE(199354)); t294099; });
(void)({ const Value t294100 = x_120115; ({ const Value t294101[] = {m3_120124, Value(1.0), Value(1.0), Value((num(get(m3_120124, NM(29), SITE(199355))) - 2.0)), Value((num(get(m3_120124, NM(42), SITE(199356))) - 2.0)), Value(0.0), Value(0.0), w_120111, get(L5_120110, NM(807), SITE(199357))}; invoke(t294100, NM(47), SITE(199358), t294101, uint32_t(9)); }); });
(void)({ const Value t294102 = TX(493); set(x_120115, NM(468), t294102, SITE(199359)); t294102; });
(void)({ const Value t294103 = x_120115; ({ const Value t294104[] = {get(P15_120116, NM(7), SITE(199360)), get(P15_120116, NM(8), SITE(199361)), get(P15_120116, NM(4), SITE(199362)), get(P15_120116, NM(140), SITE(199363))}; invoke(t294103, NM(1928), SITE(199364), t294104, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120114});
}
// wob 187055
Value f22433(double v_120256, Value V5_120226, Value r4_120251, Box* j_120249, double s2_120229) { 
return ({ Value t294447 = ({ Value t294443 = get(V5_120226, NM(7), SITE(199695)); add(t294443, Value(({ Value t294442 = ({ const Value t294441[] = {Value(1.0)}; call(r4_120251, undefined, t294441, uint32_t(1)); }); (num(t294442) * num(get(V5_120226, NM(4), SITE(199696)))); }))); }); add(t294447, Value((({ double t294446 = (2.6 * std::sin(({ double t294444 = ((v_120256 * num(get(V5_120226, NM(140), SITE(199697)))) * 0.021); (t294444 + (num(j_120249->v) * 2.0)); }))); (t294446 + (1.1 * std::sin(num(({ double t294445 = ((v_120256 * num(get(V5_120226, NM(140), SITE(199698)))) * 0.057); add(Value(t294445), j_120249->v); }))))); }) * s2_120229))); });
}
// function 187534
Value w22513(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120547 = c.fn->held_()[0];   
return Value((num(at19_120547) - num(get(self, NM(174), SITE(200104)))));
}
// fore 188311
Value w22620(const Call& c) { Globals& G = *now_; (void)c;     Value p_121034 = c[0]; Value w_121035 = c[1]; Value h4_121036 = c[2]; Value t296188 = c[3]; if (t296188.undef()) t296188 = Value(object()); Value o_121037 = t296188; 
(void)({ const Value t296189[] = {p_121034, w_121035, h4_121036, TX(17831), TX(17832)}; call(G.night10_6568, undefined, t296189, uint32_t(5)); });
{ double i_121039 = 0.0;
for (; (i_121039 < 14.0); (i_121039 = (i_121039 + 1.0))) {
(void)({ const Value t296191 = p_121034; ({ const Value t296192[] = {Value(({ double t296194 = ((i_121039 * 0.9) - 0.2); (t296194 + (0.4 * num(({ const Value t296193[] = {Value(6.0), Value(i_121039)}; call(G.hash_268, undefined, t296193, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t296195[] = {Value(7.0), Value(i_121039)}; call(G.hash_268, undefined, t296195, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t296196[] = {Value(8.0), Value(i_121039)}; call(G.hash_268, undefined, t296196, uint32_t(2)); }))))), TX(17833), Value(0.0)}; invoke(t296191, NM(171), SITE(200842), t296192, uint32_t(5)); }); });
} }
Value a2_121038 = ({ const Value t296197 = get(o_121037, NM(606), SITE(200843)); !t296197.none() ? t296197 : Value(6.2); });
(void)({ const Value t296198 = p_121034; ({ const Value t296199[] = {a2_121038, Value(0.0), Value(((num(w_121035) - num(a2_121038)) + 0.2)), h4_121036, TX(16761), G.INK21_6549}; invoke(t296198, NM(61), SITE(200844), t296199, uint32_t(6)); }); });
(void)({ const Value t296200 = p_121034; ({ const Value t296201[] = {a2_121038, Value(0.0), Value(((num(w_121035) - num(a2_121038)) + 0.2)), Value(0.5), TX(17834), Value(0.0)}; invoke(t296200, NM(61), SITE(200845), t296201, uint32_t(6)); }); });
(void)({ const Value t296202 = p_121034; ({ const Value t296203[] = {add(a2_121038, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17835), G.INK21_6549}; invoke(t296202, NM(61), SITE(200846), t296203, uint32_t(6)); }); });
for (Walk t296204(listed({Value(0.6), Value(1.0), Value(1.4)})); t296204.next();) { Value y_121040 = t296204.now();
{
(void)({ const Value t296205 = p_121034; ({ const Value t296206[] = {add(a2_121038, Value(0.34)), y_121040, Value(2.82), Value(0.03), TX(4385), Value(0.0)}; invoke(t296205, NM(61), SITE(200847), t296206, uint32_t(6)); }); });
{ double i_121041 = 0.0;
for (; (i_121041 < 17.0); (i_121041 = (i_121041 + 1.0))) {
(void)({ const Value t296208 = p_121034; ({ const Value t296209[] = {({ Value t296210 = add(a2_121038, Value(0.38)); add(t296210, Value((i_121041 * 0.163))); }), add(y_121040, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t296211[] = {Value(double(i32((num(y_121040) * 9.0)) | i32(0.0))), Value(i_121041)}; call(G.hash_268, undefined, t296211, uint32_t(2)); }))))), ({ Value t296213 = listed({TX(17836), TX(17837), TX(17103), TX(17838), TX(4166), TX(17839)}); element(t296213, double(i32((num(({ const Value t296212[] = {Value(i_121041), Value(double(i32((num(y_121040) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t296212, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t296208, NM(61), SITE(200848), t296209, uint32_t(6)); }); });
} }
}
}
for (Walk t296214(listed({Value(1.0), Value(2.0)})); t296214.next();) { Value b_121042 = t296214.now();
(void)({ const Value t296215 = p_121034; ({ const Value t296216[] = {add(add(a2_121038, Value(0.3)), b_121042), Value(0.55), Value(0.05), Value(1.5), TX(17840), Value(0.0)}; invoke(t296215, NM(61), SITE(200849), t296216, uint32_t(6)); }); });
}
(void)({ const Value t296217 = p_121034; ({ const Value t296218[] = {add(a2_121038, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17841), G.INK21_6549}; invoke(t296217, NM(61), SITE(200850), t296218, uint32_t(6)); }); });
(void)({ const Value t296219 = p_121034; ({ const Value t296220[] = {add(a2_121038, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17842), Value(0.0)}; invoke(t296219, NM(61), SITE(200851), t296220, uint32_t(6)); }); });
(void)({ const Value t296221 = p_121034; ({ const Value t296222[] = {add(a2_121038, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17843), Value(0.0)}; invoke(t296221, NM(61), SITE(200852), t296222, uint32_t(6)); }); });
(void)({ const Value t296223 = p_121034; ({ const Value t296224[] = {TX(12843), add(a2_121038, Value(3.92)), Value(1.6), Value(0.16), TX(17415)}; invoke(t296223, NM(174), SITE(200853), t296224, uint32_t(5)); }); });
(void)({ const Value t296225[] = {p_121034, w_121035, TX(17844)}; call(G.tarmac2_6570, undefined, t296225, uint32_t(3)); });
for (Walk t296226(({ const Value t296227 = get(o_121037, NM(1098), SITE(200854)); truthy(t296227) ? t296227 : listed({Value(2.05), Value(5.9)}); })); t296226.next();) { Value b_121043 = t296226.now();
{
(void)({ const Value t296228 = p_121034; ({ const Value t296229[] = {Value((num(b_121043) - 0.1)), Value((G.BACK7_6553 - 0.04)), Value(0.2), h4_121036, ({ const Value t296230 = p_121034; ({ const Value t296231[] = {Value((num(b_121043) - 0.1)), Value(0.0), add(b_121043, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17845)}), listed({Value(0.4), TX(17846)}), listed({Value(1.0), TX(17847)})}; invoke(t296230, NM(127), SITE(200855), t296231, uint32_t(7)); }); }), G.INK21_6549}; invoke(t296228, NM(61), SITE(200856), t296229, uint32_t(6)); }); });
(void)({ const Value t296232 = p_121034; ({ const Value t296233[] = {Value((num(b_121043) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17415), Value(0.0)}; invoke(t296232, NM(61), SITE(200857), t296233, uint32_t(6)); }); });
}
}
for (Walk t296234(({ const Value t296236 = get(o_121037, NM(1102), SITE(200858)); truthy(t296236) ? t296236 : listed({listed({Value(3.0), Value(3.3)})}); })); t296234.next();) { const Value t296235 = listOf(t296234.now()); Value n3_121044 = element(t296235, 0.0); Value b_121045 = element(t296235, 1.0);
(void)({ const Value t296237[] = {p_121034, b_121045, n3_121044}; call(G.pumpAt_6572, undefined, t296237, uint32_t(3)); });
}
return undefined;
}
// throw 188575
Value w22650(const Call& c) { (void)c;     Value q2_121161 = c[0]; 
return made(SHAPE(3090), {Value(9.4), Value(8.0), listed({TX(3638), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1142), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12013), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4898), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22651, "live", 2, {q2_121161}, 2))});
}
// back 188924
Value w22710(const Call& c) { Globals& G = *now_; (void)c;     Value p_121312 = c[0]; Value w_121313 = c[1]; Value h4_121314 = c[2]; 
return ({ const Value t296949[] = {p_121312, w_121313, h4_121314, made(SHAPE(3105), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6575, undefined, t296949, uint32_t(4)); });
}
// live 189123
Value w22745(const Call& c) { Globals& G = *now_; (void)c;     Value p_121397 = c[0]; Value t_121398 = c[1]; 
bool kick_121399 = less(t_121398, Value(6.0), 0); double u_121400 = num(({ const Value t297198 = global(NM(14), SITE(201247)); ({ Arr* t297199 = array(2); t297199->push(Value(0.0)); spread(t297199, ({ const Value t297200 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t297201[] = {Value(function(w22746, "", 1, {t_121398}, 2))}; invoke(t297200, NM(16), SITE(201248), t297201, uint32_t(1)); }); })); const Value t297199r = invoke(t297198, NM(130), SITE(201249), t297199->a, uint32_t(t297199->n)); keep(t297199); t297199r; }); }));
(void)({ const Value t297202 = p_121397; ({ const Value t297203[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t297202, NM(239), SITE(201250), t297203, uint32_t(3)); }); });
(void)({ const Value t297204 = p_121397; ({ const Value t297205[] = {Value(3.5), Value(0.0), Value(function(w22747, "", 1, {}, 2))}; invoke(t297204, NM(638), SITE(201251), t297205, uint32_t(3)); }); });
(void)({ const Value t297206 = p_121397; ({ const Value t297207[] = {Value(0.0), Value(((-0.02) * u_121400)), Value(function(w22748, "", 1, {}, 2))}; invoke(t297206, NM(638), SITE(201252), t297207, uint32_t(3)); }); });
if ((less(t_121398, Value(4.7), 1) && less(t_121398, Value(6.4), 0))) {
(void)({ const Value t297208[] = {p_121397, t_121398, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t297209[] = {t_121398, Value(5.6), Value(6.4)}; call(G.st5_6506, undefined, t297209, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_6566, undefined, t297208, uint32_t(11)); });
}
(void)({ const Value t297210 = p_121397; ({ const Value t297211[] = {Value(1.5), Value(0.0), Value(function(w22749, "", 1, {}, 2))}; invoke(t297210, NM(638), SITE(201253), t297211, uint32_t(3)); }); });
(void)({ const Value t297212 = p_121397; ({ const Value t297213[] = {Value(0.62), Value(0.0), Value(function(w22750, "", 1, {}, 2))}; invoke(t297212, NM(638), SITE(201254), t297213, uint32_t(3)); }); });
if (kick_121399) {
(void)({ const Value t297214[] = {p_121397, Value(2.72), TX(3235), made(SHAPE(3115), {t_121398, made(SHAPE(3116), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_121400))), Value((0.92 - (0.12 * u_121400))), Value((0.03 * (1.0 - u_121400))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_121400)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_121400)))})})}; call(G.man2_6559, undefined, t297214, uint32_t(4)); });
} else {
(void)({ const Value t297215[] = {p_121397, Value(2.2), TX(3235), made(SHAPE(3115), {t_121398, made(SHAPE(1712), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_6559, undefined, t297215, uint32_t(4)); });
}
if (!kick_121399) {
(void)({ const Value t297216 = p_121397; ({ const Value t297217[] = {Value(2.0), Value(0.0), Value(function(w22751, "", 1, {}, 2))}; invoke(t297216, NM(638), SITE(201255), t297217, uint32_t(3)); }); });
}
return undefined;
}
// film 189159
Value w22753(const Call& c) { (void)c;     Value q2_121408 = c[0]; 
return made(SHAPE(3117), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4714), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1588), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1588), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4705), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22754, "back", 3, {}, 2)), Value(function(w22756, "live", 2, {}, 2))});
}
// live 189392
Value w22789(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121501 = c.fn->held_()[0]; const bool T6_121502 = truthy(c.fn->held_()[1]); const Value y02_121504 = c.fn->held_()[2]; const Value draw5_121503 = c.fn->held_()[3]; const Value big4_121505 = c.fn->held_()[4]; const double foot8_121508 = num(c.fn->held_()[5]); const Value bw_121506 = c.fn->held_()[6]; const Value bh_121507 = c.fn->held_()[7];  Value p_121518 = c[0]; Value t_121519 = c[1]; 
(void)({ const Value t297592 = p_121518; ({ const Value t297593[] = {Value(3.3), Value(0.0), Value(function(w22790, "", 1, {q2_121501, Value(T6_121502), y02_121504, draw5_121503, big4_121505, t_121519, Value(foot8_121508), bw_121506, bh_121507}, 2))}; invoke(t297592, NM(638), SITE(201382), t297593, uint32_t(3)); }); });
(void)({ const Value t297594[] = {p_121518, Value(4.75), TX(3052), ({ Obj* t297595 = object(3); t297595->put(NM(174), t_121519); t297595->put(NM(370), Value((-1.0))); copyInto(t297595, (T6_121502 ? ({ Obj* t297596 = object(2); t297596->put(NM(361), (less(t_121519, Value(3.0), 0) ? TX(1399) : TX(928))); copyInto(t297596, (less(t_121519, Value(3.0), 3) ? made(SHAPE(1041), {made(SHAPE(1705), {listed({({ const Value t297597[] = {Value(0.2), Value(0.52), ({ const Value t297598[] = {t_121519, Value(3.0), Value(3.5)}; call(G.st5_6506, undefined, t297598, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297597, uint32_t(3)); }), ({ const Value t297599[] = {Value((-0.22)), Value((-0.26)), ({ const Value t297600[] = {t_121519, Value(3.0), Value(3.5)}; call(G.st5_6506, undefined, t297600, uint32_t(3)); })}; call(G.mix37_6551, undefined, t297599, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t297596}; }) : (less(t_121519, Value(4.4), 0) ? made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t297601[] = {Value(((num(t_121519) - 2.4) / 2.0))}; call(G.clamp63_6550, undefined, t297601, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(636), {TX(1399)})))); Value{t297595}; })}; call(G.man2_6559, undefined, t297594, uint32_t(4)); });
(void)({ const Value t297602[] = {p_121518, Value(1.95), TX(3155), made(SHAPE(1202), {add(t_121519, Value(1.0)), TX(636)})}; call(G.man2_6559, undefined, t297602, uint32_t(4)); });
return undefined;
}
// function 190372
Value w22925(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121971 = c[0]; 
(void)({ const Value t298656 = p2_121971; ({ const Value t298657[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(18215), G.INK22_6604, Value(0.002), Value(0.0015)}; invoke(t298656, NM(61), SITE(201972), t298657, uint32_t(8)); }); });
{ double i_121972 = 0.0;
for (; (i_121972 < 11.0); (i_121972 = (i_121972 + 1.0))) {
(void)({ const Value t298659 = p2_121971; ({ const Value t298660[] = {Value((0.2 + (Jmod(i_121972, 4.0) * 0.031))), Value((0.112 - (double(i32((i_121972 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t298661 = listed({TX(17415), TX(18125), TX(18153), TX(17830)}); element(t298661, Jmod(i_121972, 4.0)); }), TX(18146), Value(0.0), Value(0.002)}; invoke(t298659, NM(61), SITE(201973), t298660, uint32_t(8)); }); });
} }
(void)({ const Value t298662 = p2_121971; ({ const Value t298663[] = {TX(18216), Value(0.1), Value(0.05), Value(0.024), TX(4133)}; invoke(t298662, NM(174), SITE(201974), t298663, uint32_t(5)); }); });
(void)({ const Value t298664[] = {p2_121971, Value(0.17), Value(0.14), TX(18124)}; call(G.magnet_6649, undefined, t298664, uint32_t(4)); });
return undefined;
}
// over 190748
Value w22992(const Call& c) { (void)c;     Value p_122119 = c[0]; 
return ({ const Value t299189 = p_122119; ({ const Value t299190[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299189, NM(470), SITE(202188), t299190, uint32_t(5)); }); });
}
// back 191008
Value w23035(const Call& c) { Globals& G = *now_; (void)c;     Value p_122218 = c[0]; Value w_122219 = c[1]; Value h4_122220 = c[2]; 
(void)({ const Value t299522[] = {p_122218, w_122219, h4_122220, TX(18371), TX(18372)}; call(G.night10_6568, undefined, t299522, uint32_t(5)); });
Value l_122221 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_122222 = 0.0;
for (; (i_122222 <= 14.0); (i_122222 = (i_122222 + 1.0))) {
(void)({ const Value t299524 = l_122221; ({ const Value t299525[] = {listed({Value((({ double t299526 = (i_122222 / 14.0); (t299526 * num(add(w_122219, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t299527[] = {Value(i_122222), Value(11.0)}; call(G.hash_268, undefined, t299527, uint32_t(2)); })))))})}; invoke(t299524, NM(2), SITE(202328), t299525, uint32_t(1)); }); });
} }
(void)({ const Value t299528 = l_122221; ({ const Value t299529[] = {listed({add(w_122219, Value(0.2)), Value(0.3)})}; invoke(t299528, NM(2), SITE(202329), t299529, uint32_t(1)); }); });
(void)({ const Value t299530 = p_122218; ({ const Value t299531[] = {l_122221, TX(18373), Value(0.0)}; invoke(t299530, NM(124), SITE(202330), t299531, uint32_t(3)); }); });
(void)({ const Value t299532 = p_122218; ({ const Value t299533[] = {Value((-0.1)), Value((-2.0)), add(w_122219, Value(0.2)), Value(2.42), ({ const Value t299534 = p_122218; ({ const Value t299535[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18374)}), listed({Value(1.0), TX(18375)})}; invoke(t299534, NM(127), SITE(202331), t299535, uint32_t(6)); }); }), Value(0.0)}; invoke(t299532, NM(61), SITE(202332), t299533, uint32_t(6)); }); });
{ double i_122223 = 0.0;
for (; (i_122223 < 34.0); (i_122223 = (i_122223 + 1.0))) {
{
double a2_122224 = (num(({ const Value t299537[] = {Value(i_122223), Value(1.0)}; call(G.hash_268, undefined, t299537, uint32_t(2)); })) * num(w_122219)); double b_122225 = (0.34 - (0.95 * Jpow(num(({ const Value t299538[] = {Value(i_122223), Value(2.0)}; call(G.hash_268, undefined, t299538, uint32_t(2)); })), 1.4))); double s2_122226 = (0.12 + (0.3 * (0.4 - b_122225)));
(void)({ const Value t299539 = p_122218; ({ const Value t299540[] = {listed({listed({Value(a2_122224), Value(b_122225)}), listed({Value((a2_122224 + s2_122226)), Value((b_122225 + 0.03))}), listed({Value((a2_122224 + (s2_122226 * 1.8))), Value((b_122225 - 0.01))})}), TX(18376), Value(0.008)}; invoke(t299539, NM(117), SITE(202333), t299540, uint32_t(3)); }); });
}
} }
(void)({ const Value t299541 = p_122218; ({ const Value t299542[] = {Value((-0.1)), Value(0.3), add(w_122219, Value(0.2)), Value(0.02), TX(4786), Value(0.0)}; invoke(t299541, NM(61), SITE(202334), t299542, uint32_t(6)); }); });
return undefined;
}
// function 191532
Value w23132(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122533 = c.fn->held_()[0];  Value p2_122537 = c[0]; Value h4_122538 = c[1]; 
return ({ const Value t300315[] = {p2_122537, add(element(h4_122538, 0.0), Value(0.1)), element(h4_122538, 1.0), Value(0.95), t_122533, Value(1.0)}; call(G.helmet2_6663, undefined, t300315, uint32_t(6)); });
}
// waltnear 191640
Value w23157(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122612 = c[0]; 
return ({ const Value t300469[] = {Value(1.8), Value(0.0), Value(function(w23158, "", 3, {}, 2)), made(SHAPE(3194), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4710), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(4247), Value((-20.0)), Value(0.5)})}), Value(function(w23159, "live", 3, {}, 2)), Value(function(w23164, "over", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300469, uint32_t(4)); });
}
// live 191895
Value w23212(const Call& c) { Globals& G = *now_; (void)c;     Value p_122783 = c[0]; Value t_122784 = c[1]; Value q3_122785 = c[2]; 
double y_122786 = ((num(get(q3_122785, NM(552), SITE(202950))) / 2.0) - 0.03); Value u_122787 = ({ const Value t300869[] = {q3_122785, t_122784, Value(0.5), Value(1.1)}; call(G.since_6653, undefined, t300869, uint32_t(4)); });
(void)f6786(p_122783, TX(265), Value(0.1), Value((y_122786 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6657, NM(2233), SITE(202951)));
(void)({ const Value t300870 = p_122783; ({ const Value t300871[] = {Value(0.26), Value(y_122786), Value(function(w23213, "", 1, {u_122787}, 2)), Value(0.1), Value(1.35)}; invoke(t300870, NM(638), SITE(202952), t300871, uint32_t(5)); }); });
return undefined;
}
// busy 192049
Value w23245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(473), SITE(203063))) && !truthy(get(self, NM(778), SITE(203064)))) && !truthy(get(self, NM(757), SITE(203065)))) && less(get(self, NM(2025), SITE(203066)), Value(45.0), 0)));
}
// does 192089
Value w23251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122892 = c[0]; 
for (Walk t301151(({ const Value t301152 = s2_122892; ({ const Value t301153[] = {TX(67)}; invoke(t301152, NM(20), SITE(203132), t301153, uint32_t(1)); }); })); t301151.next();) { Value q2_122893 = t301151.now();
{
const Value t301156 = listOf(({ const Value t301154 = q2_122893; ({ const Value t301155[] = {TX(115)}; invoke(t301154, NM(20), SITE(203133), t301155, uint32_t(1)); }); })); Value who3_122894 = element(t301156, 0.0); Value what_122895 = element(t301156, 1.0);
(void)({ const Value t301157 = what_122895; put(get(self, NM(4470), SITE(203134)), who3_122894, t301157); t301157; });
(void)({ const Value t301159 = get(self, NM(177), SITE(203135)); const Value t301160 = who3_122894; Value t301158 = element(t301159, t301160); if (t301158.none()) { t301158 = get(self, NM(174), SITE(203136)); put(t301159, t301160, t301158); } t301158; });
if (({ Value t301162 = ({ const Value t301161[] = {who3_122894}; call(G.LOOK9_6611, undefined, t301161, uint32_t(1)); }); !equal(t301162, get(G.LOOKS6_6311, NM(1128), SITE(203137))); })) {
(void)({ Value t301164; t301164 = ({ const Value t301165 = get(self, NM(234), SITE(203138)); if (t301165.none()) goto L301163; ({ const Value t301166[] = {who3_122894}; invoke(t301165, NM(307), SITE(203139), t301166, uint32_t(1)); }); }); L301163: t301164; });
}
}
}
return undefined;
}
// function 192518
Value w23319(const Call& c) { (void)c;   const Value z_123066 = c.fn->held_()[0];  Value i_123083 = c[0]; 
return ({ const Value t301792 = ({ const Value t301790 = listed({Value(0.0), Value(1.0)}); ({ const Value t301791[] = {Value(function(w23320, "", 1, {z_123066, i_123083}, 2))}; invoke(t301790, NM(16), SITE(203802), t301791, uint32_t(1)); }); }); ({ const Value t301793[] = {TX(2)}; invoke(t301792, NM(17), SITE(203803), t301793, uint32_t(1)); }); });
}
// way 192535
Value w23327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123099 = c[0]; 
Value V5_123100 = get(self, NM(296), SITE(203831)); Value h4_123101 = get(self, NM(140), SITE(203832)); Value t_123102 = get(v_123099, NM(2239), SITE(203833)); Value me_123103 = (truthy(({ const Value t301839 = get(v_123099, NM(1146), SITE(203836)); !truthy(t301839) ? t301839 : t_123102; })) ? ({ const Value t301837 = self; ({ const Value t301838[] = {get(v_123099, NM(1146), SITE(203834))}; invoke(t301837, NM(1072), SITE(203835), t301838, uint32_t(1)); }); }) : null); Value time_123104 = (truthy(me_123103) ? ({ const Value t301840[] = {me_123103, get(({ const Value t301841 = self; ({ const Value t301842[] = {get(get(v_123099, NM(1831), SITE(203837)), NM(80), SITE(203838))}; invoke(t301841, NM(1831), SITE(203839), t301842, uint32_t(1)); }); }), NM(1565), SITE(203840))}; call(G.timeFor_6675, undefined, t301840, uint32_t(2)); }) : Value(0.0)); Value c2_123105 = get(element(get(v_123099, NM(2186), SITE(203841)), 0.0), NM(2183), SITE(203842)); Value enter2_123106 = element(c2_123105, 0.0); Value best2_123107 = get(v_123099, NM(2086), SITE(203843)); Value can5_123108 = ({ const Value t301843 = c2_123105; ({ const Value t301844[] = {Value(1.0)}; invoke(t301843, NM(74), SITE(203844), t301844, uint32_t(1)); }); });
Value body3_123109 = listed({({ const Value t301845 = self; ({ const Value t301846[] = {v_123099, TX(3298)}; invoke(t301845, NM(1962), SITE(203845), t301846, uint32_t(2)); }); }), glue({TX(18673), ({ const Value t301847[] = {get(v_123099, NM(39), SITE(203846))}; call(h4_123101, undefined, t301847, uint32_t(1)); }), TX(2804)}), glue({TX(18668), ({ const Value t301848 = self; ({ const Value t301849[] = {v_123099, time_123104}; invoke(t301848, NM(16), SITE(203847), t301849, uint32_t(2)); }); }), (truthy(t_123102) ? ({ const Value t301850 = self; ({ const Value t301851[] = {get(t_123102, NM(2248), SITE(203848)), get(v_123099, NM(2250), SITE(203849))}; invoke(t301850, NM(2273), SITE(203850), t301851, uint32_t(2)); }); }) : TX(2)), (truthy(t_123102) ? glue({TX(18674), (truthy(get(v_123099, NM(2250), SITE(203851))) ? TX(18675) : TX(18676)), TX(18677), ({ const Value t301852[] = {get(t_123102, NM(87), SITE(203852))}; call(G.___6678, undefined, t301852, uint32_t(1)); }), TX(18678), ({ const Value t301853[] = {Value(G.TOW2_5728)}; call(G.___6678, undefined, t301853, uint32_t(1)); }), TX(18679), (({ Value t301856 = get(get(V5_123100, NM(103), SITE(203853)), NM(2121), SITE(203854)); less(t301856, ({ Value t301855 = get(t_123102, NM(3), SITE(203855)); add(t301855, Value(G.KEEP9_5729)); }), 0); }) ? glue({TX(18680), ({ const Value t301854[] = {Value(G.KEEP9_5729)}; call(G.___6678, undefined, t301854, uint32_t(1)); }), TX(18681)}) : TX(2)), (truthy(get(v_123099, NM(227), SITE(203856))) ? TX(18682) : TX(2)), TX(2804)}) : TX(2)), TX(2849)}), (truthy(best2_123107) ? glue({TX(18683), ({ const Value t301857[] = {element(best2_123107, 0.0)}; call(G.clock6_6680, undefined, t301857, uint32_t(1)); }), TX(18684), ({ const Value t301858[] = {({ const Value t301859[] = {element(best2_123107, 1.0)}; call(G.ours2_5758, undefined, t301859, uint32_t(1)); })}; call(h4_123101, undefined, t301858, uint32_t(1)); }), TX(16746)}) : TX(2)), (truthy(get(v_123099, NM(1313), SITE(203860))) ? glue({TX(18685), ({ const Value t301862 = ({ const Value t301860 = get(v_123099, NM(1313), SITE(203857)); ({ const Value t301861[] = {Value(function(w23328, "", 1, {h4_123101}, 2))}; invoke(t301860, NM(16), SITE(203858), t301861, uint32_t(1)); }); }); ({ const Value t301863[] = {TX(16059)}; invoke(t301862, NM(17), SITE(203859), t301863, uint32_t(1)); }); }), TX(16746)}) : TX(2)), ({ const Value t301864 = self; ({ const Value t301865[] = {get(v_123099, NM(2217), SITE(203861))}; invoke(t301864, NM(2251), SITE(203862), t301865, uint32_t(1)); }); }), (truthy(get(v_123099, NM(1146), SITE(203874))) ? glue({TX(18686), get(get(v_123099, NM(1146), SITE(203863)), NM(80), SITE(203864)), TX(18687), ({ const Value t301866[] = {({ const Value t301867[] = {get(get(v_123099, NM(1146), SITE(203865)), NM(532), SITE(203866))}; call(G.ours2_5758, undefined, t301867, uint32_t(1)); })}; call(h4_123101, undefined, t301866, uint32_t(1)); }), TX(18688), get(v_123099, NM(532), SITE(203867)), TX(18689), get(v_123099, NM(1232), SITE(203868)), TX(18690), (truthy(get(enter2_123106, NM(442), SITE(203870))) ? ({ const Value t301868[] = {get(enter2_123106, NM(442), SITE(203869))}; call(h4_123101, undefined, t301868, uint32_t(1)); }) : TX(18691)), TX(66), ({ const Value t301869 = V5_123100; ({ const Value t301870[] = {({ const Value t301871[] = {get(V5_123100, NM(103), SITE(203871)), get(v_123099, NM(1146), SITE(203872))}; call(G.asLeft_6001, undefined, t301871, uint32_t(2)); })}; invoke(t301869, NM(4479), SITE(203873), t301870, uint32_t(1)); }); }), TX(5149)}) : TX(2)), glue({TX(18668), ({ const Value t301874 = ({ const Value t301872 = can5_123108; ({ const Value t301873[] = {Value(function(w23329, "", 1, {V5_123100}, 2))}; invoke(t301872, NM(16), SITE(203875), t301873, uint32_t(1)); }); }); ({ const Value t301875[] = {TX(2)}; invoke(t301874, NM(17), SITE(203876), t301875, uint32_t(1)); }); }), TX(2849)})});
return made(SHAPE(3229), {get(v_123099, NM(107), SITE(203877)), get(v_123099, NM(1643), SITE(203878)), get(v_123099, NM(158), SITE(203879)), ({ const Value t301876 = body3_123109; ({ const Value t301877[] = {TX(2)}; invoke(t301876, NM(17), SITE(203880), t301877, uint32_t(1)); }); }), ({ const Value t301878 = V5_123100; ({ const Value t301879[] = {enter2_123106, (truthy(get(enter2_123106, NM(442), SITE(203881))) ? TX(2) : TX(18692))}; invoke(t301878, NM(2191), SITE(203882), t301879, uint32_t(2)); }); })});
}
// function 192537
Value w23329(const Call& c) { (void)c;   const Value V5_123100 = c.fn->held_()[0];  Value c3_123111 = c[0]; 
return ({ const Value t301883 = V5_123100; ({ const Value t301884[] = {c3_123111}; invoke(t301883, NM(1502), SITE(203883), t301884, uint32_t(1)); }); });
}
// fit4 192860
Value w23381(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123351 = c[0]; Value w_123352 = c[1]; 
return Value(Jmax(num(w_123352), (num(add(({ const Value t302411[] = {get(q2_123351, NM(1072), SITE(204186))}; call(G.long3_6561, undefined, t302411, uint32_t(1)); }), w_123352)) - 4.6)));
}
// function 193335
Value w23479(const Call& c) { Globals& G = *now_; (void)c;     const Value t302958 = listOf(c[0]); Value n3_123595 = element(t302958, 0.0); Value v_123596 = element(t302958, 1.0); 
return glue({TX(18876), ({ const Value t302959[] = {v_123596}; call(G.low8_6756, undefined, t302959, uint32_t(1)); }), TX(5098), n3_123595, TX(18877), Value(Jmax(3.0, Jround(num(v_123596)))), TX(18878)});
}
// back 193454
Value w23502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(self, NM(744), SITE(204645)), NM(220), SITE(204646)))) {
{
(void)({ const Value t303138 = get(self, NM(744), SITE(204647)); invoke(t303138, NM(1059), SITE(204648), nullptr, uint32_t(0)); });
return Value(true);
}
}
if (truthy(get(get(self, NM(2251), SITE(204649)), NM(220), SITE(204650)))) {
return ({ const Value t303139 = get(self, NM(2251), SITE(204651)); invoke(t303139, NM(158), SITE(204652), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t303141 = !truthy(get(self, NM(103), SITE(204653))); !t303141 ? Value(t303141) : ({ const Value t303140 = get(self, NM(4482), SITE(204654)); invoke(t303140, NM(4487), SITE(204655), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
Value b_123623 = ({ const Value t303142 = get(self, NM(547), SITE(204656)); ({ const Value t303143[] = {TX(18891)}; invoke(t303142, NM(2586), SITE(204657), t303143, uint32_t(1)); }); });
(void)({ Value t303145; t303145 = ({ const Value t303146 = b_123623; if (t303146.none()) goto L303144; invoke(t303146, NM(4484), SITE(204658), nullptr, uint32_t(0)); }); L303144: t303145; });
return Value(!!truthy(b_123623));
}
// function 193990
Value w23651(const Call& c) { (void)c;     Value a2_123957 = c[0]; Value b_123958 = c[1]; 
return Value((num(a2_123957) - num(b_123958)));
}
// byHand 195424
Value w23828(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6792, NM(2548), SITE(207223)), NM(4512), SITE(207224))));
}
// downUp 195636
Value w23865(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305853[] = {Value(false)}; call(G.walk5_6959, undefined, t305853, uint32_t(1)); });
if (!truthy(G.downFoot_6964)) {
return undefined;
}
(void)(G.downFoot_6964 = Value(false));
if (truthy(({ const double t305854 = G.byDown_6882; !truthy(t305854) ? Value(t305854) : Value(less(get(get(G.host4_6773, NM(219), SITE(207416)), NM(38), SITE(207417)), Value(0.0), 3)); }))) {
(void)call(G.down4_6962, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6882 = 0.0);
(void)call(G.foot7_6885, undefined, nullptr, uint32_t(0));
return undefined;
}
// dn 195961
Value f23914(Value e_124305) { Globals& G = *now_; 
if (!equal(get(G.S43_6792, NM(545), SITE(207686)), TX(3063))) {
return ({ const Value t306120 = G.host4_6773; ({ const Value t306121[] = {TX(19285)}; invoke(t306120, NM(2539), SITE(207687), t306121, uint32_t(1)); }); });
}
(void)({ Value t306123; t306123 = ({ const Value t306124 = e_124305; if (t306124.none()) goto L306122; const Value t306125 = get(t306124, NM(2574), SITE(207688)); if (t306125.none()) goto L306122; call(t306125, t306124, nullptr, uint32_t(0)); }); L306122: t306123; });
(void)f6881();
return undefined;
}
// function 196235
Value w24003(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_124441 = c.fn->held_()[0];  const Value t306607 = listOf(c[0]); Value a2_124444 = element(t306607, 0.0); 
return ({ const Value t306609 = ({ const Value t306608[] = {element(get(G.pad2_7180, NM(16), SITE(208112)), a2_124444)}; call(G.codes_5615, undefined, t306608, uint32_t(1)); }); ({ const Value t306610[] = {add(c2_124441, TX(978))}; invoke(t306609, NM(443), SITE(208113), t306610, uint32_t(1)); }); });
}
// function 196252
Value w24013(const Call& c) { (void)c;     Value q2_124462 = c[0]; 
return Value(equal(element(q2_124462, 0.0), TX(5130)));
}
// function 196383
Value w24049(const Call& c) { Globals& G = *now_; (void)c;     Value k_124510 = c[0]; 
return ({ const Value t306881 = ({ const Value t306878 = G.SKYSET_7085; ({ const Value t306879[] = {k_124510}; invoke(t306878, NM(443), SITE(208305), t306879, uint32_t(1)); }); }); truthy(t306881) ? t306881 : Value(({ Value t306880 = element(get(G.tour_7109, NM(76), SITE(208306)), k_124510); equal(t306880, element(G.TOUR_5573, k_124510)); })); });
}
// function 196386
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value k_124520 = c[0]; 
return ({ const Value t306942 = ({ const Value t306939 = G.ELSE2_7088; ({ const Value t306940[] = {k_124520}; invoke(t306939, NM(443), SITE(208379), t306940, uint32_t(1)); }); }); truthy(t306942) ? t306942 : Value(({ Value t306941 = element(get(G.S43_6792, NM(2577), SITE(208380)), k_124520); equal(t306941, element(G.CONTROLS_6790, k_124520)); })); });
}
// rolling 196390
Value w24067(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306949 = ({ const Value t306948 = get(G.S43_6792, NM(2558), SITE(208384)); !truthy(t306948) ? t306948 : Value((equal(get(G.S43_6792, NM(545), SITE(208385)), TX(3063)) || equal(get(G.S43_6792, NM(545), SITE(208386)), TX(52)))); }); !truthy(t306949) ? t306949 : Value((std::fabs(num(get(get(G.host4_6773, NM(219), SITE(208387)), NM(1992), SITE(208388)))) > 3.0)); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f96, "traffic.js:30 rl"},
{(const void*)w186, "bones.js:13 function"},
{(const void*)f196, "bones.js:53 edge8"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)w291, "carart.js:1461 function"},
{(const void*)w310, "carart.js:1520 function"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)f559, "alpsview.js:184 strip6"},
{(const void*)f573, "window.js:21 man4"},
{(const void*)f589, "germanyland.js:117 chimney3"},
{(const void*)w773, "road.js:222 z"},
{(const void*)f826, "townfolk.js:31 one5"},
{(const void*)f829, "townfolk.js:36 at19"},
{(const void*)f843, "townfolk.js:66 limb4"},
{(const void*)f949, "blobs.js:8 reach2"},
{(const void*)w1004, "figure.js:208 phone"},
{(const void*)w1006, "figure.js:208 binoc"},
{(const void*)w1025, "figure.js:211 cash"},
{(const void*)w1028, "figure.js:211 stick"},
{(const void*)w1060, "figure.js:214 bar"},
{(const void*)w1079, "figure.js:215 balls"},
{(const void*)f1110, "fauna.js:196 on14"},
{(const void*)w1116, "fauna.js:218 function"},
{(const void*)f1230, "stationkinds.js:142 E2"},
{(const void*)w1339, "restplace.js:89 function"},
{(const void*)f1341, "stationlocal.js:42 local"},
{(const void*)w1355, "stationlocal.js:58 function"},
{(const void*)g1571, "stationwild.js:24 function"}, {(const void*)w1571, "stationwild.js:24 function"},
{(const void*)w1597, "stationwild.js:33 function"},
{(const void*)g1634, "stationwild.js:54 function"}, {(const void*)w1634, "stationwild.js:54 function"},
{(const void*)w1708, "stationrest.js:51 function"},
{(const void*)g1737, "stationrest.js:63 function"}, {(const void*)w1737, "stationrest.js:63 function"},
{(const void*)g1744, "stationrest.js:64 function"}, {(const void*)w1744, "stationrest.js:64 function"},
{(const void*)w1796, "stationmoonrest.js:35 function"},
{(const void*)g1864, "stationmoon.js:21 function"}, {(const void*)w1864, "stationmoon.js:21 function"},
{(const void*)w1883, "stationmoon.js:30 function"},
{(const void*)f2079, "crops.js:25 leafOf"},
{(const void*)f2195, "roadpaint.js:75 done2"},
{(const void*)f2222, "roadpaint.js:89 zw"}, {(const void*)w2222, "roadpaint.js:89 zw"},
{(const void*)f2317, "roadview.js:392 h5"}, {(const void*)w2317, "roadview.js:392 h5"},
{(const void*)f2339, "roadview.js:420 sideStreets"},
{(const void*)w2363, "roadview.js:479 under_2"},
{(const void*)w2480, "roadview.js:675 function"},
{(const void*)f2523, "roadview.js:765 run9"},
{(const void*)w2554, "roadview.js:830 tone"},
{(const void*)f2634, "roadview.js:293 farAt"},
{(const void*)w2674, "roadview.js:344 function"},
{(const void*)f2724, "roadview.js:940 line10"},
{(const void*)w2727, "roadview.js:947 function"},
{(const void*)f2864, "nevadaland.js:66 groves"},
{(const void*)f3097, "asiaview.js:99 lo"},
{(const void*)w3118, "asiaview.js:135 function"},
{(const void*)f3167, "asiaview.js:435 fronts7"}, {(const void*)w3167, "asiaview.js:435 fronts7"},
{(const void*)w3179, "asiaplaces.js:45 function"},
{(const void*)f3295, "floridaview.js:91 done2"},
{(const void*)f3391, "moonlock.js:15 locksFor"},
{(const void*)f3570, "mooncity.js:185 crane"},
{(const void*)w3582, "mooncity.js:193 function"},
{(const void*)f3640, "moonsky.js:33 put3"},
{(const void*)w3735, "dreamview.js:58 much"},
{(const void*)f3847, "japantokyo.js:118 pencil_"}, {(const void*)w3847, "japantokyo.js:118 pencil_"},
{(const void*)f3852, "japantokyo.js:128 put7"}, {(const void*)w3852, "japantokyo.js:128 put7"},
{(const void*)w3881, "japantokyo.js:164 function"},
{(const void*)f4013, "japanplaces.js:11 X"},
{(const void*)f4085, "coarse.js:92 h4"},
{(const void*)f4301, "sown.js:45 at19"},
{(const void*)f4467, "sites.js:318 rag"},
{(const void*)w4498, "mend.js:12 marks"},
{(const void*)w4532, "canyon.js:28 function"},
{(const void*)f4571, "backs.js:17 paintBack"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4632, "form3.js:146 function"},
{(const void*)f4644, "form3.js:156 p"},
{(const void*)f4850, "meet.js:68 y"},
{(const void*)w4962, "skyline.js:14 function"},
{(const void*)w4963, "skyline.js:14 paint"},
{(const void*)f4971, "cliffs.js:15 X"},
{(const void*)f4972, "cliffs.js:15 Y"},
{(const void*)f4992, "wetland.js:14 q2"},
{(const void*)w5089, "solid.js:37 function"},
{(const void*)w5217, "solid.js:134 function"},
{(const void*)f5247, "solid.js:147 fan2"},
{(const void*)f5355, "fork.js:28 edge8"},
{(const void*)f5440, "body.js:22 touch2"},
{(const void*)f5441, "body.js:32 along3"},
{(const void*)w5513, "board.js:122 function"},
{(const void*)w5582, "builder.js:111 function"},
{(const void*)w5662, "builder.js:98 function"},
{(const void*)f5680, "story.js:557 late3"}, {(const void*)w5680, "story.js:557 late3"},
{(const void*)f5703, "story.js:550 scene3"}, {(const void*)w5703, "story.js:550 scene3"},
{(const void*)w5752, "careerroad.js:66 function"},
{(const void*)w5765, "career.js:75 function"},
{(const void*)w5767, "career.js:75 function"},
{(const void*)f5784, "career.js:268 dnf"},
{(const void*)w5818, "career.js:371 function"},
{(const void*)w5943, "career.js:860 function"},
{(const void*)f5970, "career.js:927 today2"},
{(const void*)w5998, "career.js:937 function"},
{(const void*)w6070, "shoprudy.js:39 function"},
{(const void*)w6250, "shopdrive.js:40 function"},
{(const void*)w6497, "shopshed.js:272 fx"},
{(const void*)w6602, "shopacts.js:76 function"},
{(const void*)w6653, "shopacts.js:177 at"},
{(const void*)w6692, "shopdeal.js:77 function"},
{(const void*)w6734, "shopbig.js:31 at"},
{(const void*)w6768, "shopfilm.js:52 function"},
{(const void*)w6810, "careerfield.js:15 function"},
{(const void*)w6857, "main.js:226 function"},
{(const void*)w6953, "units.js:11 own"},
{(const void*)w6996, "draw.js:95 clear"},
{(const void*)w7004, "draw.js:119 channels"},
{(const void*)w7237, "dials2.js:193 function"},
{(const void*)w7359, "dials.js:6 mix"},
{(const void*)f7402, "dials.js:91 rnd5"},
{(const void*)w7584, "dials.js:422 function"},
{(const void*)w7690, "clocks.js:36 tx"},
{(const void*)f7708, "clocks.js:95 X"},
{(const void*)w7746, "clocks.js:221 under"},
{(const void*)w7843, "report.js:45 send"},
{(const void*)w7935, "motion.js:107 fields"},
{(const void*)w8114, "traffic.js:92 nose"},
{(const void*)w8220, "traffic.js:288 face"},
{(const void*)w8283, "traffic.js:415 back"},
{(const void*)w8301, "traffic.js:436 lamps"},
{(const void*)w8328, "traffic.js:484 function"},
{(const void*)w8404, "traffic.js:623 moonrig"},
{(const void*)w8454, "traffic.js:672 function"},
{(const void*)w8499, "eight.js:363 function"},
{(const void*)w8630, "carpipes.js:18 function"},
{(const void*)w8670, "carart.js:1486 mix4"},
{(const void*)f8707, "young.js:7 at19"},
{(const void*)w8722, "young.js:19 paint"},
{(const void*)w8767, "young.js:436 draw"},
{(const void*)w8850, "street.js:3 cut"},
{(const void*)w8894, "street.js:318 function"},
{(const void*)w8908, "street.js:464 dash"},
{(const void*)w8928, "icons.js:9 shell2"},
{(const void*)w9016, "cars3.js:63 front"},
{(const void*)w9056, "cars3.js:405 rear"},
{(const void*)w9130, "groupc.js:185 bonnet"},
{(const void*)w9184, "hoods.js:80 draw"},
{(const void*)w9388, "flow.js:20 constructor"},
{(const void*)w9406, "germanykit.js:41 run3"},
{(const void*)w9476, "germanyview.js:6 function"},
{(const void*)w9730, "germanystation.js:71 function"},
{(const void*)w9731, "germanystation.js:71 function"},
{(const void*)w9889, "germanysights.js:24 gasometer"},
{(const void*)f10004, "germanyland.js:57 mat5"}, {(const void*)w10004, "germanyland.js:57 mat5"},
{(const void*)w10095, "germanylittles.js:36 bikes"},
{(const void*)w10106, "germanylittles.js:56 brassband"},
{(const void*)w10131, "germanylittles.js:99 combine"},
{(const void*)w10145, "germanylittles.js:120 borderstone"},
{(const void*)w10178, "road.js:244 altaz"},
{(const void*)w10276, "openland.js:18 far"},
{(const void*)w10418, "roadcars.js:15 function"},
{(const void*)w10506, "roadfast.js:55 function"},
{(const void*)w10580, "roadsolid.js:39 stop"},
{(const void*)w10603, "roadroom.js:25 z"},
{(const void*)w10604, "roadroom.js:27 meet"},
{(const void*)w10749, "traffic.js:29 mixAt"},
{(const void*)w10773, "traffic.js:83 comes"},
{(const void*)w10820, "roadlife.js:21 things3"},
{(const void*)w10863, "roadage.js:76 function"},
{(const void*)w10865, "roadage.js:76 function"},
{(const void*)f10891, "roadage.js:101 shore6"},
{(const void*)w11009, "figure.js:69 cheer"},
{(const void*)w11044, "figure.js:104 golf"},
{(const void*)w11123, "wildkin.js:139 macaqueWalk"},
{(const void*)w11170, "roadyard.js:84 function"},
{(const void*)g11357, "stationlocal.js:24 function"}, {(const void*)w11357, "stationlocal.js:24 function"},
{(const void*)g11417, "stationplays.js:83 function"}, {(const void*)w11417, "stationplays.js:83 function"},
{(const void*)g11485, "stationplays.js:123 function"}, {(const void*)w11485, "stationplays.js:123 function"},
{(const void*)w11630, "stationlife.js:186 function"},
{(const void*)w11638, "stationlife.js:200 lane"},
{(const void*)w11812, "shopwrecks.js:1 plane"},
{(const void*)w11893, "cloudpaint.js:78 bank3"},
{(const void*)w11942, "cloudpaint.js:201 function"},
{(const void*)w11967, "clouds.js:139 pass"},
{(const void*)w12066, "wild.js:54 broken"},
{(const void*)w12118, "wild.js:139 function"},
{(const void*)f12186, "weatherview.js:152 wrap2"},
{(const void*)f12193, "weatherview.js:180 dot4"},
{(const void*)w12224, "shopthings.js:44 wheel4"},
{(const void*)w12250, "shopthings.js:96 vice"},
{(const void*)w12291, "shopthings.js:134 torquecase"},
{(const void*)w12313, "shopwrecks.js:10 leaf"},
{(const void*)w12339, "shopwrecks.js:87 function"},
{(const void*)w12425, "roadpaint.js:9 band4"},
{(const void*)w12544, "roadview.js:158 function"},
{(const void*)w12654, "alpsvillage.js:26 function"},
{(const void*)w12693, "alpsland.js:18 vineyards"},
{(const void*)w12706, "alpsland.js:27 function"},
{(const void*)w12741, "alpsregions.js:5 autumn"},
{(const void*)w12765, "alpslittles.js:4 warm6"},
{(const void*)w12806, "alpslittles.js:68 postbus"},
{(const void*)w12851, "tow.js:17 function"},
{(const void*)f13016, "nevadaview.js:350 mat5"},
{(const void*)w13060, "nevadaland.js:72 function"},
{(const void*)w13180, "nevadasights.js:40 adobe"},
{(const void*)w13235, "nevadasights.js:100 fireview"},
{(const void*)w13275, "nevadasights.js:146 function"},
{(const void*)w13336, "nevadalittles.js:53 yoga"},
{(const void*)f13505, "nevadacity.js:114 raft"},
{(const void*)w13583, "africaplants.js:35 function"},
{(const void*)w13704, "africalittles.js:89 bigfive"},
{(const void*)w13754, "africaview.js:39 function"},
{(const void*)w13828, "stalls.js:18 function"},
{(const void*)w13835, "stalls.js:22 function"},
{(const void*)w13879, "africamarket.js:30 function"},
{(const void*)w13938, "asiaview.js:33 turned"},
{(const void*)w14226, "asiaplaces.js:250 seaglow"},
{(const void*)w14287, "africaplaces.js:152 kasbah"},
{(const void*)w14304, "africaplaces.js:172 function"},
{(const void*)w14370, "africa.js:18 mesas"},
{(const void*)w14397, "africa.js:89 dry"},
{(const void*)f14489, "asiabazaar.js:76 r4"},
{(const void*)w14538, "asia.js:99 species"},
{(const void*)w14565, "floridaview.js:25 seagrape"},
{(const void*)w14687, "floridaview.js:250 bridgefishers"},
{(const void*)w14714, "floridaview.js:279 ibis"},
{(const void*)w14791, "floridaplaces.js:161 dominopark"},
{(const void*)w14792, "floridaplaces.js:161 function"},
{(const void*)w14818, "floridaplaces.js:192 oakgate"},
{(const void*)w14848, "floridaplaces.js:213 spongeboats"},
{(const void*)w14879, "floridaplaces.js:240 function"},
{(const void*)w14914, "floridaplaces.js:284 function"},
{(const void*)w14957, "floridacity.js:58 regions8"},
{(const void*)w15014, "florida.js:108 species"},
{(const void*)w15054, "moonplace.js:28 function"},
{(const void*)w15077, "moonstamp.js:19 glow"},
{(const void*)w15128, "moontown.js:16 function"},
{(const void*)w15247, "mooncity.js:87 PLANTER"},
{(const void*)w15343, "moonlockview.js:123 function"},
{(const void*)w15375, "mooncars.js:4 add6"},
{(const void*)w15407, "moonrest.js:11 function"},
{(const void*)f15448, "dreamview.js:119 q2"},
{(const void*)f15691, "japanplaces.js:35 X"},
{(const void*)w15797, "japanlittles.js:59 cats"},
{(const void*)w15817, "japanlittles.js:78 mikoshi"},
{(const void*)w15829, "japanlittles.js:88 kiosk"},
{(const void*)w16020, "stamps.js:22 function"},
{(const void*)w16023, "stamps.js:22 function"},
{(const void*)w16042, "stamps.js:41 sheetOf"},
{(const void*)w16098, "earth.js:52 H_2"},
{(const void*)f16159, "roofs.js:70 p"},
{(const void*)w16173, "roofs.js:112 function"},
{(const void*)w16196, "rails.js:15 function"},
{(const void*)w16393, "sites.js:225 function"},
{(const void*)w16471, "close.js:17 function"},
{(const void*)w16532, "moon.js:52 function"},
{(const void*)w16541, "moon.js:66 MOUTH"},
{(const void*)w16634, "moon.js:139 function"},
{(const void*)w16658, "moon.js:155 function"},
{(const void*)w16746, "moon.js:221 function"},
{(const void*)w16783, "form3.js:44 lit32"},
{(const void*)w16798, "form3.js:97 data"},
{(const void*)w16838, "meet.js:1 meet"},
{(const void*)w16881, "cast.js:18 step"},
{(const void*)w16891, "meet.js:76 boards10"},
{(const void*)w16924, "scene.js:13 function"},
{(const void*)w16927, "scene.js:20 function"},
{(const void*)w17203, "scene.js:366 work"},
{(const void*)w17213, "scene.js:374 function"},
{(const void*)w17222, "scene.js:382 function"},
{(const void*)w17240, "scene.js:411 stand"},
{(const void*)w17255, "scene.js:435 function"},
{(const void*)w17303, "sky.js:47 herd"},
{(const void*)w17312, "sky.js:73 function"},
{(const void*)w17449, "maker.js:20 at"},
{(const void*)w17508, "herd.js:12 spare"},
{(const void*)w17586, "yard.js:18 beam"},
{(const void*)w17606, "sunmap.js:25 function"},
{(const void*)w17688, "hall.js:9 function"},
{(const void*)w17692, "hall.js:10 function"},
{(const void*)w17702, "view.js:9 stamp"},
{(const void*)w17717, "view.js:27 trail"},
{(const void*)w17776, "view.js:109 gusts"},
{(const void*)w17881, "glass.js:46 seen"},
{(const void*)w17926, "heat.js:35 chip"},
{(const void*)w18006, "scene.js:300 event"},
{(const void*)w18008, "scene.js:313 engineGoes"},
{(const void*)w18102, "scene.js:666 function"},
{(const void*)w18105, "crash.js:9 mix13"},
{(const void*)w18117, "crash.js:32 start"},
{(const void*)f18216, "strip.js:38 m3"},
{(const void*)w18232, "strip.js:93 line"},
{(const void*)w18268, "profile.js:4 mine3"},
{(const void*)w18387, "link.js:32 at"},
{(const void*)w18409, "manual.js:62 shaken"},
{(const void*)w18412, "wheel.js:9 ease14"},
{(const void*)w18544, "evening.js:116 told"},
{(const void*)w18699, "surroundlife.js:50 function"},
{(const void*)w18887, "surround.js:38 function"},
{(const void*)w18962, "surround.js:116 function"},
{(const void*)w18987, "surround.js:142 function"},
{(const void*)w19036, "surround.js:186 sun_"},
{(const void*)w19078, "surround.js:246 function"},
{(const void*)w19168, "station.js:144 start"},
{(const void*)w19201, "station.js:207 function"},
{(const void*)f19208, "station.js:217 G23"},
{(const void*)f19305, "announcer.js:82 ago"}, {(const void*)w19305, "announcer.js:82 ago"},
{(const void*)w19310, "announcer.js:85 has"},
{(const void*)w19353, "announcer.js:122 figures"},
{(const void*)w19384, "stage.js:75 function"},
{(const void*)w19608, "roaddock.js:31 step"},
{(const void*)w19651, "plume.js:30 step"},
{(const void*)f19711, "reins.js:84 d"},
{(const void*)w19722, "jolt.js:13 hit"},
{(const void*)w19834, "tour.js:241 laid"},
{(const void*)w19863, "tour.js:282 function"},
{(const void*)w19916, "hello.js:19 bars5"},
{(const void*)w20033, "track.js:21 of"},
{(const void*)w20134, "story.js:67 ask"},
{(const void*)w20175, "story.js:136 none"},
{(const void*)w20235, "story.js:252 tease"},
{(const void*)w20247, "story.js:270 act"},
{(const void*)w20280, "story.js:322 none"},
{(const void*)w20285, "story.js:333 then"},
{(const void*)w20351, "story.js:437 log"},
{(const void*)w20357, "story.js:445 with"},
{(const void*)w20386, "story.js:510 function"},
{(const void*)w20479, "career.js:233 setting"},
{(const void*)w20705, "career.js:570 spanner"},
{(const void*)w20707, "career.js:571 function"},
{(const void*)w20780, "career.js:652 function"},
{(const void*)w20898, "career.js:1012 function"},
{(const void*)w20920, "career.js:1019 function"},
{(const void*)w21006, "career.js:1075 scene"},
{(const void*)w21099, "shoprudy.js:61 function"},
{(const void*)w21147, "shopcar.js:13 function"},
{(const void*)w21164, "shopmarta.js:5 constructor"},
{(const void*)w21166, "shopmarta.js:32 function"},
{(const void*)w21329, "shopollie.js:110 function"},
{(const void*)w21392, "shopollie.js:184 at"},
{(const void*)w21399, "shopollie.js:186 at"},
{(const void*)w21551, "shophome.js:91 function"},
{(const void*)w21614, "shophome.js:138 function"},
{(const void*)w21746, "shopshed.js:177 function"},
{(const void*)w21762, "shoppaint.js:5 on8"},
{(const void*)w21771, "shopacts.js:8 S39"},
{(const void*)w21952, "shopvoice.js:64 turn"},
{(const void*)w22085, "shop.js:92 function"},
{(const void*)w22138, "shopview.js:33 job"},
{(const void*)w22195, "shopdeal.js:60 see2"},
{(const void*)w22200, "shopdeal.js:81 leads"},
{(const void*)w22217, "shopbig.js:7 lid5"},
{(const void*)w22279, "firstplaces.js:12 hen"},
{(const void*)w22285, "firstplaces.js:14 planks2"},
{(const void*)w22340, "firstplaces.js:118 on"},
{(const void*)w22422, "firstevening.js:99 wall"},
{(const void*)f22433, "firstevening.js:140 wob"},
{(const void*)w22513, "tin.js:51 function"},
{(const void*)w22620, "weekcard.js:41 fore"},
{(const void*)w22650, "weekcard.js:87 throw"},
{(const void*)w22710, "weekcard.js:128 back"},
{(const void*)w22745, "weekcard.js:150 live"},
{(const void*)w22753, "weekcard.js:155 film"},
{(const void*)w22789, "weekcard.js:182 live"},
{(const void*)w22925, "storyart.js:93 function"},
{(const void*)w22992, "storyart.js:124 over"},
{(const void*)w23035, "storyart.js:143 back"},
{(const void*)w23132, "storyart.js:195 function"},
{(const void*)w23157, "storyart.js:205 waltnear"},
{(const void*)w23212, "storyart.js:222 live"},
{(const void*)w23245, "storyart.js:245 busy"},
{(const void*)w23251, "storyart.js:249 does"},
{(const void*)w23319, "roadpages.js:32 function"},
{(const void*)w23327, "roadpages.js:40 way"},
{(const void*)w23329, "roadpages.js:42 function"},
{(const void*)w23381, "roadcards.js:58 fit4"},
{(const void*)w23479, "careerview.js:65 function"},
{(const void*)w23502, "careerview.js:84 back"},
{(const void*)w23651, "careerview.js:260 function"},
{(const void*)w23828, "main.js:284 byHand"},
{(const void*)w23865, "main.js:308 downUp"},
{(const void*)f23914, "main.js:352 dn"},
{(const void*)w24003, "main.js:434 function"},
{(const void*)w24013, "main.js:443 function"},
{(const void*)w24049, "main.js:473 function"},
{(const void*)w24065, "main.js:473 function"},
{(const void*)w24067, "main.js:476 rolling"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
