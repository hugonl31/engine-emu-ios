#include "game.hpp"
// ringed 7982
Value f8(Value p_8635, double x_8636, double y_8637, double r4_8638, double f3_8639, Value c2_8640, Value hot3_8641) { Globals& G = *now_; 
Value a2_8642 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8643 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8644 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8639)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8635; ({ const Value t118[] = {Value(x_8636), Value(y_8637), Value((r4_8638 - 0.35)), Value(0.55), TX(23), a2_8642, b_8643}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8639 > 0.003)) {
(void)({ const Value t119 = p_8635; ({ const Value t120[] = {Value(x_8636), Value(y_8637), Value((r4_8638 - 0.35)), Value(0.55), c2_8640, a2_8642, q2_8644}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8645 = std::cos(num(q2_8644)); double s2_8646 = std::sin(num(q2_8644));
(void)({ const Value t121 = p_8635; ({ const Value t122[] = {hot3_8641, Value(0.5), Value((x_8636 + (C7_8645 * (r4_8638 - 1.7)))), Value((y_8637 + (s2_8646 * (r4_8638 - 1.7)))), Value((x_8636 + (C7_8645 * r4_8638))), Value((y_8637 + (s2_8646 * r4_8638)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// function 9283
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8830 = num(c.fn->held_()[0]); Box* y02_8706 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8702 = c.fn->held_()[2];  Value p_8838 = c[0]; 
return (truthy(({ Value t418 = element(p_8838, 0.0); f18(t418, element(p_8838, 1.0), y02_8706, leafy_8702); })) ? p_8838 : listed({({ const Value t416[] = {element(p_8838, 0.0), Value(mid6_8830), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8706->v; Jmax(num(t417), num(element(p_8838, 1.0))); }))}));
}
// function 9338
Value w33(const Call& c) { (void)c;   const Value o_8896 = c.fn->held_()[0]; const double w_8894 = num(c.fn->held_()[1]);  Value p_8897 = c[0]; 
return listed({({ Value t473 = element(p_8897, 0.0); add(t473, Value((((truthy(o_8896) ? 1.0 : (-1.0)) * w_8894) * 2.2))); }), element(p_8897, 1.0)});
}
// at19 9644
Value f55(double x_9096, Value out10_9071) { 
Value q2_9097 = element(out10_9071, 0.0);
for (Walk t687(out10_9071); t687.next();) { Value o_9098 = t687.now();
if (less(get(o_9098, NM(7), SITE(335)), Value(x_9096), 2)) {
(void)(q2_9097 = o_9098);
}
}
return q2_9097;
}
// function 11369
Value w85(const Call& c) { (void)c;     Value p_9310 = c[0]; 
return element(p_9310, 0.0);
}
// function 11382
Value w88(const Call& c) { (void)c;   const Value r4_9323 = c.fn->held_()[0];  Value q2_9329 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9329); t983->push(add(r4_9323, Value(1.5))); Value{t983}; });
}
// drawHead 19792
Value f195(Value c2_10069, Value J4_10070, Value w_10071, Value o_10072) { Globals& G = *now_; if (missing(o_10072)) o_10072 = Value(object()); 
(void)({ const Value t2751 = c2_10069; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10069; ({ const Value t2753[] = {element(get(J4_10070, NM(255), SITE(1265)), 0.0), element(get(J4_10070, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10069; ({ const Value t2755[] = {({ Value t2757 = get(J4_10070, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10072, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10073 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10072, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10069; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10072, NM(280), SITE(1273)), 0.0), o_10072, c2_10069);
(void)({ Value t2760 = element(get(o_10072, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10071, NM(281), SITE(1275)), o_10072, c2_10069); });
if (!truthy(get(o_10072, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10072, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10072, NM(228), SITE(1278)), o_10072, c2_10069); });
}
}
} else {
{
(void)f196(get(F6_10073, NM(255), SITE(1279)), o_10072, c2_10069);
if (truthy(get(o_10072, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10073, NM(282), SITE(1281)); f197(t2762, get(w_10071, NM(283), SITE(1282)), o_10072, c2_10069); });
}
(void)({ Value t2763 = get(F6_10073, NM(255), SITE(1283)); f197(t2763, get(w_10071, NM(284), SITE(1284)), o_10072, c2_10069); });
if (truthy(get(o_10072, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10073, NM(283), SITE(1286)), undefined, o_10072, c2_10069);
(void)({ const Value t2764 = c2_10069; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10072, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10072, NM(286), SITE(1291))) ? get(F6_10073, NM(286), SITE(1289)) : get(F6_10073, NM(287), SITE(1290))); f197(t2765, get(o_10072, NM(228), SITE(1292)), o_10072, c2_10069); });
}
}
if (truthy(get(w_10071, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10073, NM(288), SITE(1294)), o_10072, c2_10069);
(void)({ Value t2766 = get(F6_10073, NM(288), SITE(1295)); f197(t2766, get(w_10071, NM(281), SITE(1296)), o_10072, c2_10069); });
}
} else {
(void)({ Value t2767 = get(F6_10073, NM(283), SITE(1297)); f197(t2767, get(w_10071, NM(283), SITE(1298)), o_10072, c2_10069); });
}
if (truthy(({ const Value t2768 = get(o_10072, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10071, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10069; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10073, NM(144), SITE(1303)); f197(t2773, get(w_10071, NM(284), SITE(1304)), o_10072, c2_10069); });
}
}
}
}
(void)({ const Value t2774 = c2_10069; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// function 23637
Value w271(const Call& c) { (void)c;   const Value star3_10577 = c.fn->held_()[0]; const Value f3_10617 = c.fn->held_()[1];  Value v_10620 = c[0]; Value k_10621 = c[1]; 
return ({ const Value t3703 = get(star3_10577, NM(340), SITE(1902)); const Value t3704 = element(t3703, (truthy(k_10621) ? TX(257) : TX(258))); ({ Arr* t3705 = array(1); spread(t3705, ({ const Value t3706[] = {v_10620}; call(f3_10617, undefined, t3706, uint32_t(1)); })); const Value t3705r = call(t3704, t3703, t3705->a, uint32_t(t3705->n)); keep(t3705); t3705r; }); });
}
// smoke 38276
Value w446(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11526 = c.fn->held_()[0]; const Value mixc18_11531 = c.fn->held_()[1]; const Value L5_11532 = c.fn->held_()[2]; const Value c2_11529 = c.fn->held_()[3]; const Value X_11540 = c.fn->held_()[4]; const double m3_11534 = num(c.fn->held_()[5]); const Value Y_11541 = c.fn->held_()[6]; const Value x_11536 = c.fn->held_()[7]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11535 = c.fn->held_()[9]; const double y_11537 = num(c.fn->held_()[10]);  Value a2_11700 = c[0]; Value b_11701 = c[1]; Value r0_11702 = c[2]; Value r12_11703 = c[3]; Value rise_11704 = c[4]; Value t6357 = c[5]; if (t6357.undef()) t6357 = Value(0.4); Value al_11705 = t6357; Value t6358 = c[6]; if (t6358.undef()) t6358 = Value(12.0); Value n3_11706 = t6358; Value q2_11707 = c[7]; 
double d_11708 = (-Jsign(num(({ const Value t6359 = get(get(K2_11526, NM(504), SITE(3805)), NM(505), SITE(3806)); truthy(t6359) ? t6359 : Value(1.0); })))); Value tint4_11709 = ({ const Value t6360[] = {get(L5_11532, NM(506), SITE(3807)), ({ const Value t6361 = q2_11707; truthy(t6361) ? t6361 : G.WHITE3_1030; }), Value((truthy(q2_11707) ? (0.6 * num(get(L5_11532, NM(502), SITE(3808)))) : 0.3))}; call(mixc18_11531, undefined, t6360, uint32_t(3)); });
{ double e_11710 = (num(n3_11706) - 1.0);
for (; (e_11710 >= 0.0); (e_11710 = (e_11710 - 1.0))) {
{
Value u_11711 = ({ Value t6364 = get(K2_11526, NM(507), SITE(3809)); double t6365 = e_11710; f379(t6364, 0.035, t6365, n3_11706, ({ const Value t6363[] = {Value(double(i32((num(a2_11700) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6363, uint32_t(2)); })); }); double ew_11712 = Jmin(1.0, (num(u_11711) * 7.0));
(void)({ Value t6370 = ({ Value t6366 = f420(a2_11700, x_11536, ox_11546, m3_11534, dir_11535); add(t6366, Value(((d_11708 * ((Jpow(num(u_11711), 1.35) * num(rise_11704)) * 1.1)) * m3_11534))); }); double t6371 = ({ double t6367 = f421(b_11701, y_11537, m3_11534); (t6367 - (((1.0 - Jpow((1.0 - num(u_11711)), 1.6)) * num(rise_11704)) * m3_11534)); }); double t6372 = Jmax(1.0, (num(({ const Value t6368[] = {r0_11702, r12_11703, u_11711}; call(G.mix3_265, undefined, t6368, uint32_t(3)); })) * m3_11534)); double t6373 = ({ double t6369 = (num(al_11705) * ew_11712); (t6369 * Jpow((1.0 - num(u_11711)), 1.3)); }); f417(c2_11529, t6370, Value(t6371), t6372, tint4_11709, Value(t6373), Value(e_11710)); });
}
} }
return undefined;
}
// flag 41702
Value f535(Value K2_12500, Value x_12501, Value y_12502, Value m3_12503, double h4_12504, Value seed2_12505) { Globals& G = *now_; 
const Value t8012 = K2_12500; needObject(t8012); Value c2_12506 = get(t8012, NM(186), SITE(4910)); Value css12_12507 = get(t8012, NM(479), SITE(4911)); Value L5_12508 = get(t8012, NM(207), SITE(4912)); Value mixc18_12509 = get(t8012, NM(480), SITE(4913)); Value red_12510 = ({ const Value t8014 = ({ const Value t8013[] = {K2_12500}; call(G.near2_1288, undefined, t8013, uint32_t(1)); }); ({ const Value t8015[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t8014, undefined, t8015, uint32_t(1)); }); }); Value wh_12511 = ({ const Value t8017 = ({ const Value t8016[] = {K2_12500}; call(G.near2_1288, undefined, t8016, uint32_t(1)); }); ({ const Value t8018[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t8017, undefined, t8018, uint32_t(1)); }); }); double w_12512 = (1.5 * num(m3_12503)); Value t_12513 = add(Value((num(get(K2_12500, NM(507), SITE(4914))) * 3.0)), seed2_12505);
(void)({ const Value t8019 = get(K2_12500, NM(190), SITE(4915)); set(c2_12506, NM(289), t8019, SITE(4916)); t8019; });
(void)({ const double t8020 = Jmax(0.8, (0.07 * num(m3_12503))); set(c2_12506, NM(290), Value(t8020), SITE(4917)); t8020; });
(void)({ const Value t8021 = c2_12506; invoke(t8021, NM(119), SITE(4918), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_12506; ({ const Value t8023[] = {x_12501, y_12502}; invoke(t8022, NM(326), SITE(4919), t8023, uint32_t(2)); }); });
(void)({ const Value t8024 = c2_12506; ({ const Value t8025[] = {x_12501, Value((num(y_12502) - (h4_12504 * num(m3_12503))))}; invoke(t8024, NM(276), SITE(4920), t8025, uint32_t(2)); }); });
(void)({ const Value t8026 = c2_12506; invoke(t8026, NM(291), SITE(4921), nullptr, uint32_t(0)); });
double d_12514 = (-Jsign(num(({ const Value t8027 = get(get(K2_12500, NM(504), SITE(4922)), NM(505), SITE(4923)); truthy(t8027) ? t8027 : Value(1.0); }))));
for (Walk t8028((equal(get(get(get(K2_12500, NM(515), SITE(4924)), NM(104), SITE(4925)), NM(80), SITE(4926)), TX(49)) ? (truthy(Jmod(num(seed2_12505), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_12511}), listed({Value(0.5), Value(1.0), ({ const Value t8031 = ({ const Value t8030[] = {K2_12500}; call(G.near2_1288, undefined, t8030, uint32_t(1)); }); ({ const Value t8032[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t8031, undefined, t8032, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t8034 = ({ const Value t8033[] = {K2_12500}; call(G.near2_1288, undefined, t8033, uint32_t(1)); }); ({ const Value t8035[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t8034, undefined, t8035, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_12510}), listed({Value(0.67), Value(1.0), ({ const Value t8037 = ({ const Value t8036[] = {K2_12500}; call(G.near2_1288, undefined, t8036, uint32_t(1)); }); ({ const Value t8038[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t8037, undefined, t8038, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_12505), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_12510}), listed({Value(0.5), Value(1.0), wh_12511})}) : listed({listed({Value(0.0), Value(0.33), red_12510}), listed({Value(0.33), Value(0.67), wh_12511}), listed({Value(0.67), Value(1.0), red_12510})})))); t8028.next();) { const Value t8029 = listOf(t8028.now()); Value a2_12515 = element(t8029, 0.0); Value b_12516 = element(t8029, 1.0); Value col_12517 = element(t8029, 2.0);
{
(void)({ const Value t8039 = col_12517; set(c2_12506, NM(27), t8039, SITE(4927)); t8039; });
(void)({ const Value t8040 = c2_12506; invoke(t8040, NM(119), SITE(4928), nullptr, uint32_t(0)); });
double H7_12518 = (1.1 * num(m3_12503));
{ double e_12519 = 0.0;
for (; (e_12519 <= 6.0); (e_12519 = (e_12519 + 1.0))) {
(void)({ const Value t8042 = c2_12506; ({ const Value t8043[] = {add(x_12501, Value((((d_12514 * e_12519) / 6.0) * w_12512))), Value(({ double t8047 = ({ double t8046 = ({ double t8044 = (num(y_12502) - (h4_12504 * num(m3_12503))); (t8044 + (num(a2_12515) * H7_12518)); }); (t8046 + (({ double t8045 = ((std::sin((num(t_12513) - e_12519)) * 0.07) * num(m3_12503)); (t8045 * e_12519); }) / 3.0)); }); (t8047 + ((e_12519 * 0.04) * num(m3_12503))); }))}; invoke(t8042, NM(276), SITE(4929), t8043, uint32_t(2)); }); });
} }
{ double e_12520 = 6.0;
for (; (e_12520 >= 0.0); (e_12520 = (e_12520 - 1.0))) {
(void)({ const Value t8049 = c2_12506; ({ const Value t8050[] = {add(x_12501, Value((((d_12514 * e_12520) / 6.0) * w_12512))), Value(({ double t8054 = ({ double t8053 = ({ double t8051 = (num(y_12502) - (h4_12504 * num(m3_12503))); (t8051 + (num(b_12516) * H7_12518)); }); (t8053 + (({ double t8052 = ((std::sin((num(t_12513) - e_12520)) * 0.07) * num(m3_12503)); (t8052 * e_12520); }) / 3.0)); }); (t8054 + ((e_12520 * 0.04) * num(m3_12503))); }))}; invoke(t8049, NM(276), SITE(4930), t8050, uint32_t(2)); }); });
} }
(void)({ const Value t8055 = c2_12506; invoke(t8055, NM(204), SITE(4931), nullptr, uint32_t(0)); });
}
}
(void)({ mixc18_12509; undefined; });
(void)({ css12_12507; undefined; });
(void)({ L5_12508; undefined; });
return undefined;
}
// line10 42491
Value f550(double u0_12639, double u1_12640, Value up6_12641, Value c2_12616, Value X_12620, double d_12623, double W9_12625, Value m3_12619, Value y_12621, double H7_12626, Value i_12613) { 
{ double e_12642 = 0.0;
for (; (e_12642 <= 26.0); (e_12642 = (e_12642 + 1.0))) {
{
double u_12643 = (u0_12639 + (((u1_12640 - u0_12639) * e_12642) / 26.0));
(void)({ const Value t8509 = c2_12616; ({ const Value t8510[] = {add(X_12620, Value((((d_12623 * W9_12625) * u_12643) * num(m3_12619)))), Value((num(y_12621) - (num(({ double t8512 = f549(u_12643, H7_12626, i_12613); add(Value(t8512), ({ const Value t8511[] = {Value(u_12643)}; call(up6_12641, undefined, t8511, uint32_t(1)); })); })) * num(m3_12619))))}; invoke(t8509, NM(276), SITE(5219), t8510, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 47899
Value w663(const Call& c) { (void)c;   const Value seen4_13275 = c.fn->held_()[0]; Box* x2_13458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13278 = c.fn->held_()[2];  Value q2_13467 = c[0]; 
return Value((!truthy(({ const Value t10167 = seen4_13275; ({ const Value t10168[] = {element(q2_13467, 0.0)}; invoke(t10167, NM(84), SITE(6208), t10168, uint32_t(1)); }); })) && !truthy(({ Value t10169 = element(q2_13467, 0.0); f660(t10169, x2_13458->v, put__13278); }))));
}
// function 48011
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13525 = c.fn->held_()[0]; const Value z0_13522 = c.fn->held_()[1]; const Value z1_13523 = c.fn->held_()[2]; Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13519 = c.fn->held_()[4]; const Value was_13527 = c.fn->held_()[5]; const Value what_13521 = c.fn->held_()[6]; const Value put7_13520 = c.fn->held_()[7];  Value q2_13541 = c[0]; Value i_13542 = c[1]; 
Value x_13543 = ({ Value t10225 = get(q2_13541, NM(7), SITE(6254)); add(t10225, Value(({ double t10224 = (less(f683(0.0, i_13542, seed2_13153, out10_13519), Value(0.5), 0) ? (-1.0) : 1.0); (t10224 * (44.0 + (24.0 * num(f683(1.0, i_13542, seed2_13153, out10_13519))))); }))); });
if (truthy(({ const bool t10226 = less(f683(2.0, i_13542, seed2_13153, out10_13519), by3_13525, 0); !t10226 ? Value(t10226) : f684(x_13543, 40.0, out10_13519, was_13527, what_13521); }))) {
(void)f687(x_13543, ({ const Value t10227[] = {Value(({ double t10228 = (num(get(q2_13541, NM(522), SITE(6255))) - 12.0); (t10228 - (24.0 * num(f683(3.0, i_13542, seed2_13153, out10_13519)))); })), z0_13522, z1_13523}; call(G.clamp4_264, undefined, t10227, uint32_t(3)); }), 4.0, i_13542, was_13527, put7_13520, what_13521, seed2_13153, out10_13519);
}
return undefined;
}
// function 48143
Value w753(const Call& c) { (void)c;   Box* day0_13161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_13748 = c.fn->held_()[1];  Value R6_13750 = c[0]; 
return (equal(Value(kindOf(get(R6_13750, NM(575), SITE(6536)))), TX(505)) ? ({ const Value t10540 = R6_13750; ({ const Value t10541[] = {Value(Jmod(num(add(add(day0_13161->v, Value((num(t_13748) / 24.0))), Value(365.0))), 365.0))}; invoke(t10540, NM(575), SITE(6534), t10541, uint32_t(1)); }); }) : ({ const Value t10542 = get(R6_13750, NM(575), SITE(6535)); truthy(t10542) ? t10542 : Value(0.0); }));
}
// function 49388
Value w835(const Call& c) { (void)c;     Value q2_14256 = c[0]; 
return Value((equal(get(q2_14256, NM(83), SITE(7004)), TX(54)) || equal(get(q2_14256, NM(83), SITE(7005)), TX(55))));
}
// body3 58931
Value f1094(Value f3_15814, Box* c2_15675, double tilt2_15725, double drop4_15722, double bob_15720, Value px0_15726, Value py0_15727) { 
(void)({ const Value t15173 = c2_15675->v; invoke(t15173, NM(35), SITE(9666), nullptr, uint32_t(0)); });
if (truthy(({ const double t15175 = ({ const double t15174 = tilt2_15725; truthy(t15174) ? t15174 : drop4_15722; }); truthy(t15175) ? t15175 : bob_15720; }))) {
{
(void)({ const Value t15176 = c2_15675->v; ({ const Value t15177[] = {px0_15726, Value(((num(py0_15727) - drop4_15722) + bob_15720))}; invoke(t15176, NM(187), SITE(9667), t15177, uint32_t(2)); }); });
(void)({ const Value t15178 = c2_15675->v; ({ const Value t15179[] = {Value(tilt2_15725)}; invoke(t15178, NM(279), SITE(9668), t15179, uint32_t(1)); }); });
(void)({ const Value t15180 = c2_15675->v; ({ const Value t15181[] = {Value((-num(px0_15726))), Value((-num(py0_15727)))}; invoke(t15180, NM(187), SITE(9669), t15181, uint32_t(2)); }); });
}
}
(void)call(f3_15814, undefined, nullptr, uint32_t(0));
(void)({ const Value t15182 = c2_15675->v; invoke(t15182, NM(40), SITE(9670), nullptr, uint32_t(0)); });
return undefined;
}
// text 62740
Value w1235(const Call& c) { (void)c;   const Value N8_16849 = c.fn->held_()[0]; const double x02_16861 = num(c.fn->held_()[1]); const Value z_16862 = c.fn->held_()[2]; const Value y2_16910 = c.fn->held_()[3];  Value t2_16918 = c[0]; Value x_16919 = c[1]; Value u_16920 = c[2]; Value h4_16921 = c[3]; Value f3_16922 = c[4]; Value w_16923 = c[5]; Value a2_16924 = c[6]; 
return ({ const Value t19121 = N8_16849; ({ const Value t19122[] = {t2_16918, Value((x02_16861 + (num(x_16919) * num(z_16862)))), add(y2_16910, Value((num(u_16920) * num(z_16862)))), Value((num(h4_16921) * num(z_16862))), f3_16922, w_16923, a2_16924}; invoke(t19121, NM(39), SITE(12121), t19122, uint32_t(7)); }); });
}
// function 62959
Value w1271(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17110 = c.fn->held_()[0]; const Value i_17106 = c.fn->held_()[1]; const Value K2_17105 = c.fn->held_()[2]; const Value T6_17123 = c.fn->held_()[3]; const Value live3_17108 = c.fn->held_()[4]; const Value box11_17119 = c.fn->held_()[5];  Value B14_17128 = c[0]; 
Value R6_17129 = ({ const Value t19474[] = {world_17110, i_17106}; call(G.roomOf_2112, undefined, t19474, uint32_t(2)); });
if (truthy(R6_17129)) {
(void)({ const Value t19475[] = {K2_17105, B14_17128, T6_17123, R6_17129, made(SHAPE(177), {({ const Value t19476 = get(i_17106, NM(516), SITE(12366)); truthy(t19476) ? t19476 : Value(1.0); }), ({ Value t19478; t19478 = ({ const Value t19479 = live3_17108; if (t19479.none()) goto L19477; get(t19479, NM(647), SITE(12367)); }); L19477: t19478; }), ({ const Value t19483 = ({ Value t19481; t19481 = ({ const Value t19482 = live3_17108; if (t19482.none()) goto L19480; invoke(t19482, NM(1103), SITE(12368), nullptr, uint32_t(0)); }); L19480: t19481; }); truthy(t19483) ? t19483 : Value(array()); }), box11_17119})}; call(G.drawRoom_7519, undefined, t19475, uint32_t(5)); });
}
return undefined;
}
// function 63646
Value w1293(const Call& c) { (void)c;   const Value near14_17216 = c.fn->held_()[0]; const Value i_17201 = c.fn->held_()[1];  Value X_17247 = c[0]; 
return add(f1285(X_17247, i_17201), Value(0.25));
}
// function 63733
Value w1317(const Call& c) { (void)c;   const Value K2_17256 = c.fn->held_()[0]; const Value r4_17270 = c.fn->held_()[1]; const Value i_17257 = c.fn->held_()[2];  Value q2_17325 = c[0]; Value e_17326 = c[1]; 
return ({ const Value t19958 = ({ Value t19957 = get(K2_17256, NM(619), SITE(12689)); element(t19957, get(K2_17256, NM(620), SITE(12690))); }); ({ const Value t19959[] = {Value(Jmod(num(add(q2_17325, f1295(Value(40.0), i_17257))), 1.0)), Value(0.0), ({ const Value t19960 = get(i_17257, NM(227), SITE(12691)); !t19960.none() ? t19960 : Value(200.0); })}; invoke(t19958, NM(1114), SITE(12692), t19959, uint32_t(3)); }); });
}
// function 64200
Value w1345(const Call& c) { (void)c;   const Value S44_17499 = c.fn->held_()[0]; const Value o_17500 = c.fn->held_()[1];  Value i_17504 = c[0]; 
return ({ const Value t20587 = S44_17499; ({ const Value t20588[] = {TX(1146), null, made(SHAPE(275), {Value(({ double t20589 = (num(get(o_17500, NM(7), SITE(12987))) - 1.7); (t20589 - (num(i_17504) * 0.8)); })), Value(({ double t20590 = (num(get(S44_17499, NM(522), SITE(12988))) - 0.1); (t20590 + (num(i_17504) * 0.3)); })), ({ const Value t20591 = S44_17499; ({ const Value t20592[] = {Value(0.48), Value(0.56)}; invoke(t20591, NM(126), SITE(12989), t20592, uint32_t(2)); }); })})}; invoke(t20587, NM(1139), SITE(12990), t20588, uint32_t(3)); }); });
}
// function 64281
Value w1356(const Call& c) { (void)c;   const Value S44_17522 = c.fn->held_()[0];  Value a2_17525 = c[0]; Value i_17526 = c[1]; 
return ({ const Value t20739 = a2_17525; ({ const Value t20740[] = {Value(({ Value t20741 = get(S44_17522, NM(7), SITE(13082)); (num(t20741) - (num(i_17526) * 0.9)); })), get(S44_17522, NM(522), SITE(13083)), made(SHAPE(271), {Value(1.7)})}; invoke(t20739, NM(1136), SITE(13084), t20740, uint32_t(3)); }); });
}
// function 64383
Value w1375(const Call& c) { (void)c;     Value a2_17569 = c[0]; 
return ({ const Value t20967 = get(a2_17569, NM(1152), SITE(13239)); truthy(t20967) ? t20967 : get(a2_17569, NM(1144), SITE(13240)); });
}
// function 64560
static Sleeper g1412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17638 = c[0]; 
Value a2_17639 = ({ const Value t21337 = S44_17638; ({ const Value t21338[] = {({ Obj* t21339 = object(9); copyInto(t21339, ({ const Value t21340 = S44_17638; ({ const Value t21341[] = {TX(1123)}; invoke(t21340, NM(425), SITE(13485), t21341, uint32_t(1)); }); })); t21339->put(NM(588), TX(1447)); t21339->put(NM(258), TX(1447)); t21339->put(NM(284), TX(1448)); t21339->put(NM(916), Value(1.0)); t21339->put(NM(297), Value(0.0)); t21339->put(NM(594), Value(0.0)); t21339->put(NM(590), Value(0.0)); t21339->put(NM(786), Value(0.0)); Value{t21339}; }), TX(13)}; invoke(t21337, NM(1138), SITE(13486), t21338, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21342 = a2_17639; ({ const Value t21343[] = {get(S44_17638, NM(7), SITE(13487)), get(S44_17638, NM(522), SITE(13488))}; invoke(t21342, NM(1136), SITE(13489), t21343, uint32_t(2)); }); })});
Value k_17640 = ({ const Value t21344[] = {S44_17638, listed({TX(1346), TX(1403), TX(1169)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2157, undefined, t21344, uint32_t(5)); });
(void)(co_await Each{({ const Value t21345 = S44_17638; ({ Arr* t21346 = array(1); spread(t21346, ({ const Value t21347 = k_17640; ({ const Value t21348[] = {Value(function(w1413, "", 2, {S44_17638}, 2))}; invoke(t21347, NM(16), SITE(13490), t21348, uint32_t(1)); }); })); const Value t21346r = invoke(t21345, NM(292), SITE(13491), t21346->a, uint32_t(t21346->n)); keep(t21346); t21346r; }); })});
(void)({ const Value t21349 = k_17640; ({ const Value t21350[] = {Value(function(w1414, "", 1, {}, 2))}; invoke(t21349, NM(21), SITE(13492), t21350, uint32_t(1)); }); });
(void)({ const double t21351 = 1.0; set(a2_17639, NM(370), Value(t21351), SITE(13493)); t21351; });
(void)(co_await Each{({ const Value t21352 = S44_17638; ({ const Value t21353[] = {({ const Value t21354 = a2_17639; ({ const Value t21355[] = {TX(286), Value(2.5)}; invoke(t21354, NM(1140), SITE(13494), t21355, uint32_t(2)); }); }), ({ const Value t21356 = element(k_17640, 0.0); ({ const Value t21357[] = {TX(1075), Value(2.5), made(SHAPE(182), {TX(636)})}; invoke(t21356, NM(1140), SITE(13495), t21357, uint32_t(3)); }); }), ({ const Value t21358 = element(k_17640, 1.0); ({ const Value t21359[] = {TX(1183), Value(2.5)}; invoke(t21358, NM(1140), SITE(13496), t21359, uint32_t(2)); }); })}; invoke(t21352, NM(292), SITE(13497), t21353, uint32_t(3)); }); })});
(void)({ const Value t21360 = S44_17638; ({ const Value t21361[] = {TX(1416), Value((-20.0)), element(k_17640, 1.0)}; invoke(t21360, NM(1122), SITE(13498), t21361, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21362 = S44_17638; ({ const Value t21363[] = {({ const Value t21364 = a2_17639; ({ const Value t21365[] = {TX(1449), Value(3.0)}; invoke(t21364, NM(1140), SITE(13499), t21365, uint32_t(2)); }); }), ({ const Value t21366 = element(k_17640, 0.0); ({ const Value t21367[] = {TX(1449), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t21366, NM(1140), SITE(13500), t21367, uint32_t(3)); }); }), ({ const Value t21368 = element(k_17640, 1.0); ({ const Value t21369[] = {TX(1265), Value(3.0)}; invoke(t21368, NM(1140), SITE(13501), t21369, uint32_t(2)); }); })}; invoke(t21362, NM(292), SITE(13502), t21363, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21370 = a2_17639; ({ const Value t21371[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1144)})}; invoke(t21370, NM(1140), SITE(13503), t21371, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21372 = S44_17638; ({ Arr* t21373 = array(2); t21373->push(({ const Value t21374 = a2_17639; ({ const Value t21375[] = {Value((-1.0))}; invoke(t21374, NM(143), SITE(13504), t21375, uint32_t(1)); }); })); spread(t21373, ({ const Value t21376 = k_17640; ({ const Value t21377[] = {Value(function(w1415, "", 1, {}, 2))}; invoke(t21376, NM(16), SITE(13505), t21377, uint32_t(1)); }); })); const Value t21373r = invoke(t21372, NM(292), SITE(13506), t21373->a, uint32_t(t21373->n)); keep(t21373); t21373r; }); })});
co_return undefined;
}
Value w1412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65611
static Sleeper g1577(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17993 = c[0]; 
Value v_17994 = (co_await Each{({ const Value t23704 = S44_17993; ({ const Value t23705[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23704, NM(1146), SITE(15067), t23705, uint32_t(1)); }); })});
if (!truthy(v_17994)) {
co_return undefined;
}
Value a2_17995 = ({ const Value t23706 = v_17994; ({ const Value t23707[] = {TX(1135)}; invoke(t23706, NM(143), SITE(15068), t23707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23708 = a2_17995; ({ const Value t23709[] = {({ const Value t23710 = S44_17993; ({ const Value t23711[] = {Value(8.0), Value(14.0)}; invoke(t23710, NM(126), SITE(15069), t23711, uint32_t(2)); }); })}; invoke(t23708, NM(606), SITE(15070), t23709, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23712 = a2_17995; ({ const Value t23713[] = {add(get(v_17994, NM(7), SITE(15071)), Value(0.3)), get(v_17994, NM(271), SITE(15072))}; invoke(t23712, NM(1136), SITE(15073), t23713, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23714 = a2_17995; ({ const Value t23715[] = {TX(1387), Value(2.0)}; invoke(t23714, NM(1140), SITE(15074), t23715, uint32_t(2)); }); })});
(void)({ const Value t23716 = S44_17993; ({ const Value t23717[] = {TX(1442), Value((-18.0)), a2_17995}; invoke(t23716, NM(1122), SITE(15075), t23717, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23718 = a2_17995; ({ const Value t23719[] = {TX(1446), Value(2.0)}; invoke(t23718, NM(1140), SITE(15076), t23719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23720 = a2_17995; ({ const Value t23721[] = {TX(1386), Value(2.0)}; invoke(t23720, NM(1140), SITE(15077), t23721, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23722 = a2_17995; ({ const Value t23723[] = {TX(117), Value(3.0)}; invoke(t23722, NM(1140), SITE(15078), t23723, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23724 = a2_17995; ({ const Value t23725[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(636)})}; invoke(t23724, NM(1140), SITE(15079), t23725, uint32_t(3)); }); })});
Value b_17996 = ({ const Value t23726 = S44_17993; ({ const Value t23727[] = {TX(1445), ({ const Value t23728 = S44_17993; ({ const Value t23729[] = {TX(13), TX(9)}; invoke(t23728, NM(1137), SITE(15080), t23729, uint32_t(2)); }); })}; invoke(t23726, NM(1138), SITE(15081), t23727, uint32_t(2)); }); });
(void)({ const Value t23730 = TX(1583); set(b_17996, NM(84), t23730, SITE(15082)); t23730; });
(void)(co_await Each{({ const Value t23731 = b_17996; ({ const Value t23732[] = {add(get(v_17994, NM(7), SITE(15083)), Value(1.2)), get(v_17994, NM(271), SITE(15084))}; invoke(t23731, NM(1136), SITE(15085), t23732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23733 = S44_17993; ({ const Value t23734[] = {({ const Value t23735 = b_17996; ({ const Value t23736[] = {TX(117), Value(7.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23735, NM(1140), SITE(15086), t23736, uint32_t(3)); }); }), ({ const Value t23737 = a2_17995; ({ const Value t23738[] = {TX(278), Value(7.0)}; invoke(t23737, NM(1140), SITE(15087), t23738, uint32_t(2)); }); })}; invoke(t23733, NM(292), SITE(15088), t23734, uint32_t(2)); }); })});
(void)({ const Value t23739 = S44_17993; ({ const Value t23740[] = {TX(1584), Value((-14.0)), v_17994}; invoke(t23739, NM(1122), SITE(15089), t23740, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23741 = S44_17993; ({ const Value t23742[] = {({ const Value t23743 = a2_17995; ({ const Value t23744[] = {TX(1240), Value(2.0)}; invoke(t23743, NM(1140), SITE(15090), t23744, uint32_t(2)); }); }), ({ const Value t23745 = b_17996; ({ const Value t23746[] = {TX(1265), Value(2.0)}; invoke(t23745, NM(1140), SITE(15091), t23746, uint32_t(2)); }); })}; invoke(t23741, NM(292), SITE(15092), t23742, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23747 = S44_17993; ({ const Value t23748[] = {({ const Value t23749 = a2_17995; ({ const Value t23750[] = {TX(1568), Value(1.6)}; invoke(t23749, NM(1140), SITE(15093), t23750, uint32_t(2)); }); }), ({ const Value t23751 = b_17996; ({ const Value t23752[] = {TX(1568), Value(1.6)}; invoke(t23751, NM(1140), SITE(15094), t23752, uint32_t(2)); }); })}; invoke(t23747, NM(292), SITE(15095), t23748, uint32_t(2)); }); })});
(void)({ const Value t23753 = S44_17993; ({ const Value t23754[] = {({ const Value t23755 = b_17996; invoke(t23755, NM(143), SITE(15096), nullptr, uint32_t(0)); })}; invoke(t23753, NM(453), SITE(15097), t23754, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23756 = v_17994; ({ const Value t23757[] = {a2_17995}; invoke(t23756, NM(1147), SITE(15098), t23757, uint32_t(1)); }); })});
(void)({ const Value t23758 = v_17994; invoke(t23758, NM(1148), SITE(15099), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23759 = S44_17993; ({ const Value t23760[] = {Value(1.4)}; invoke(t23759, NM(859), SITE(15100), t23760, uint32_t(1)); }); })});
(void)({ const Value t23761 = v_17994; invoke(t23761, NM(1149), SITE(15101), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1577(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1577(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65687
Value w1583(const Call& c) { (void)c;     Value a2_18014 = c[0]; 
return Value(({ const double t23897 = 1.0; set(a2_18014, NM(370), Value(t23897), SITE(15202)); t23897; }));
}
// function 66355
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18164 = c[0]; 
Value w_18165 = ({ const Value t25238 = S44_18164; ({ const Value t25239[] = {TX(1367), TX(9)}; invoke(t25238, NM(1138), SITE(16163), t25239, uint32_t(2)); }); }); Value b_18166 = (co_await Each{({ const Value t25240[] = {S44_18164, w_18165, add(get(S44_18164, NM(7), SITE(16164)), Value(0.8))}; call(G.bring_7554, undefined, t25240, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25241 = w_18165; ({ const Value t25242[] = {Value(1.0)}; invoke(t25241, NM(143), SITE(16165), t25242, uint32_t(1)); }); })});
Value k_18167 = ({ const Value t25243 = S44_18164; ({ const Value t25244[] = {TX(1612), null, made(SHAPE(331), {Value((num(element(get(S44_18164, NM(545), SITE(16166)), 0.0)) - 2.0)), Value((num(get(S44_18164, NM(522), SITE(16167))) - 0.05)), Value(2.0)})}; invoke(t25243, NM(1139), SITE(16168), t25244, uint32_t(3)); }); }); Value l_18168 = ({ const Value t25245[] = {S44_18164, TX(1135), Value(2.0), TX(9)}; call(G.group3_2160, undefined, t25245, uint32_t(4)); });
(void)({ const Value t25246 = S44_18164; ({ const Value t25247[] = {({ const Value t25248 = S44_18164; ({ Arr* t25249 = array(1); spread(t25249, ({ const Value t25250 = l_18168; ({ const Value t25251[] = {Value(function(w1657, "", 2, {S44_18164}, 2))}; invoke(t25250, NM(16), SITE(16169), t25251, uint32_t(1)); }); })); const Value t25249r = invoke(t25248, NM(292), SITE(16170), t25249->a, uint32_t(t25249->n)); keep(t25249); t25249r; }); })}; invoke(t25246, NM(453), SITE(16171), t25247, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25252 = k_18167; ({ const Value t25253[] = {Value((num(get(S44_18164, NM(7), SITE(16172))) - 0.5)), get(S44_18164, NM(522), SITE(16173)), made(SHAPE(271), {Value(1.2)})}; invoke(t25252, NM(1136), SITE(16174), t25253, uint32_t(3)); }); })});
(void)({ const Value t25254 = S44_18164; ({ const Value t25255[] = {TX(1444), Value((-10.0)), element(l_18168, 0.0)}; invoke(t25254, NM(1122), SITE(16175), t25255, uint32_t(3)); }); });
(void)({ const Value t25256 = S44_18164; ({ const Value t25257[] = {({ const Value t25258 = element(l_18168, 0.0); ({ const Value t25259[] = {TX(1075), Value(8.0), made(SHAPE(299), {TX(636), Value((-1.0))})}; invoke(t25258, NM(1140), SITE(16176), t25259, uint32_t(3)); }); })}; invoke(t25256, NM(453), SITE(16177), t25257, uint32_t(1)); }); });
(void)({ const Value t25260 = S44_18164; ({ const Value t25261[] = {({ const Value t25262 = element(l_18168, 1.0); ({ const Value t25263[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25262, NM(143), SITE(16178), t25263, uint32_t(2)); }); })}; invoke(t25260, NM(453), SITE(16179), t25261, uint32_t(1)); }); });
(void)({ const Value t25264 = S44_18164; ({ const Value t25265[] = {TX(1602), Value((-8.0)), k_18167}; invoke(t25264, NM(1122), SITE(16180), t25265, uint32_t(3)); }); });
(void)({ const Value t25266 = S44_18164; ({ const Value t25267[] = {TX(1425), Value((-10.0)), b_18166, Value(0.6)}; invoke(t25266, NM(1122), SITE(16181), t25267, uint32_t(4)); }); });
(void)({ const double t25268 = 1.0; set(b_18166, NM(1160), Value(t25268), SITE(16182)); t25268; });
(void)({ const double t25269 = 1.0; set(k_18167, NM(1006), Value(t25269), SITE(16183)); t25269; });
(void)(co_await Each{({ const Value t25270 = S44_18164; ({ const Value t25271[] = {({ const Value t25272 = S44_18164; ({ const Value t25273[] = {Value(9.0), Value(15.0)}; invoke(t25272, NM(126), SITE(16184), t25273, uint32_t(2)); }); })}; invoke(t25270, NM(859), SITE(16185), t25271, uint32_t(1)); }); })});
(void)({ const double t25274 = 0.0; set(k_18167, NM(1006), Value(t25274), SITE(16186)); t25274; });
(void)(co_await Each{({ const Value t25275 = S44_18164; ({ const Value t25276[] = {Value(function(w1658, "", 0, {S44_18164}, 2)), Value(5.0)}; invoke(t25275, NM(1151), SITE(16187), t25276, uint32_t(2)); }); })});
(void)({ const Value t25277 = S44_18164; ({ const Value t25278[] = {TX(1602), Value((-8.0)), k_18167}; invoke(t25277, NM(1122), SITE(16188), t25278, uint32_t(3)); }); });
(void)({ const Value t25279 = S44_18164; ({ const Value t25280[] = {({ const Value t25281 = element(l_18168, 0.0); ({ const Value t25282[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25281, NM(143), SITE(16189), t25282, uint32_t(2)); }); })}; invoke(t25279, NM(453), SITE(16190), t25280, uint32_t(1)); }); });
(void)({ const double t25283 = (-1.0); set(k_18167, NM(370), Value(t25283), SITE(16191)); t25283; });
(void)(co_await Each{({ const Value t25284 = k_18167; ({ const Value t25285[] = {Value((num(element(get(S44_18164, NM(545), SITE(16192)), 0.0)) - 3.0)), get(S44_18164, NM(522), SITE(16193)), made(SHAPE(271), {Value(3.0)})}; invoke(t25284, NM(1136), SITE(16194), t25285, uint32_t(3)); }); })});
(void)({ const bool t25286 = true; set(k_18167, NM(1144), Value(t25286), SITE(16195)); t25286; });
Value m3_18169 = ({ const Value t25287 = S44_18164; ({ const Value t25288[] = {TX(1367), TX(9)}; invoke(t25287, NM(1138), SITE(16196), t25288, uint32_t(2)); }); });
(void)({ const Value t25289 = TX(1081); set(m3_18169, NM(84), t25289, SITE(16197)); t25289; });
(void)(co_await Each{({ const Value t25290 = m3_18169; ({ const Value t25291[] = {add(get(S44_18164, NM(7), SITE(16198)), Value(1.5)), get(S44_18164, NM(522), SITE(16199))}; invoke(t25290, NM(1136), SITE(16200), t25291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25292 = m3_18169; ({ const Value t25293[] = {TX(1386), Value(2.0)}; invoke(t25292, NM(1140), SITE(16201), t25293, uint32_t(2)); }); })});
(void)({ const double t25294 = 0.0; set(b_18166, NM(1160), Value(t25294), SITE(16202)); t25294; });
(void)(co_await Each{({ const Value t25295 = m3_18169; ({ const Value t25296[] = {TX(588), Value(5.0)}; invoke(t25295, NM(1140), SITE(16203), t25296, uint32_t(2)); }); })});
(void)({ const Value t25297 = ({ 0.0; undefined; }); set(m3_18169, NM(84), t25297, SITE(16204)); t25297; });
(void)(co_await Each{({ const Value t25298[] = {S44_18164, m3_18169, b_18166}; call(G.takeIn_7555, undefined, t25298, uint32_t(3)); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose4 66581
Value f1689(Value p_18242, Value secs2_18243, Value o_18244, Value S44_18230, Value a2_18235) { if (missing(o_18244)) o_18244 = Value(object()); 
Value t0_18245 = get(S44_18230, NM(174), SITE(16520));
return ({ const Value t25737 = a2_18235; ({ const Value t25738[] = {p_18242, Value(function(w1690, "", 0, {S44_18230, t0_18245, secs2_18243}, 2)), ({ Obj* t25739 = object(2); t25739->put(NM(3), Value(60.0)); copyInto(t25739, o_18244); Value{t25739}; })}; invoke(t25737, NM(1140), SITE(16521), t25738, uint32_t(3)); }); });
}
// function 69489
static Sleeper g1902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18890 = c[0]; 
Value l_18891 = ({ const Value t29680[] = {S44_18890, listed({TX(1123), TX(1346), TX(1169), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2188, undefined, t29680, uint32_t(5)); });
(void)(co_await Each{({ const Value t29681 = S44_18890; ({ Arr* t29682 = array(1); spread(t29682, ({ const Value t29683 = l_18891; ({ const Value t29684[] = {Value(function(w1903, "", 2, {S44_18890}, 2))}; invoke(t29683, NM(16), SITE(19045), t29684, uint32_t(1)); }); })); const Value t29682r = invoke(t29681, NM(292), SITE(19046), t29682->a, uint32_t(t29682->n)); keep(t29682); t29682r; }); })});
(void)(co_await Each{({ const Value t29685[] = {S44_18890, element(l_18891, 1.0), element(l_18891, 2.0), Value(6.0)}; call(G.chat_7562, undefined, t29685, uint32_t(4)); })});
(void)({ const Value t29686 = S44_18890; ({ const Value t29687[] = {TX(1666), Value((-18.0)), element(l_18891, 0.0)}; invoke(t29686, NM(1122), SITE(19047), t29687, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29688 = S44_18890; ({ Arr* t29689 = array(1); spread(t29689, ({ const Value t29690 = l_18891; ({ const Value t29691[] = {Value(function(w1904, "", 1, {}, 2))}; invoke(t29690, NM(16), SITE(19048), t29691, uint32_t(1)); }); })); const Value t29689r = invoke(t29688, NM(292), SITE(19049), t29689->a, uint32_t(t29689->n)); keep(t29689); t29689r; }); })});
(void)(co_await Each{({ const Value t29692 = S44_18890; ({ Arr* t29693 = array(1); spread(t29693, ({ const Value t29694 = l_18891; ({ const Value t29695[] = {Value(function(w1905, "", 1, {}, 2))}; invoke(t29694, NM(16), SITE(19050), t29695, uint32_t(1)); }); })); const Value t29693r = invoke(t29692, NM(292), SITE(19051), t29693->a, uint32_t(t29693->n)); keep(t29693); t29693r; }); })});
(void)({ const Value t29696 = S44_18890; ({ const Value t29697[] = {TX(1666), Value((-26.0)), element(l_18891, 0.0)}; invoke(t29696, NM(1122), SITE(19052), t29697, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29698 = S44_18890; ({ Arr* t29699 = array(1); spread(t29699, ({ const Value t29700 = l_18891; ({ const Value t29701[] = {Value(function(w1906, "", 2, {}, 2))}; invoke(t29700, NM(16), SITE(19053), t29701, uint32_t(1)); }); })); const Value t29699r = invoke(t29698, NM(292), SITE(19054), t29699->a, uint32_t(t29699->n)); keep(t29699); t29699r; }); })});
(void)(co_await Each{({ const Value t29702 = S44_18890; ({ Arr* t29703 = array(1); spread(t29703, ({ const Value t29704 = l_18891; ({ const Value t29705[] = {Value(function(w1907, "", 1, {S44_18890}, 2))}; invoke(t29704, NM(16), SITE(19055), t29705, uint32_t(1)); }); })); const Value t29703r = invoke(t29702, NM(292), SITE(19056), t29703->a, uint32_t(t29703->n)); keep(t29703); t29703r; }); })});
(void)(co_await Each{({ const Value t29706 = S44_18890; ({ Arr* t29707 = array(1); spread(t29707, ({ const Value t29708 = l_18891; ({ const Value t29709[] = {Value(function(w1908, "", 1, {}, 2))}; invoke(t29708, NM(16), SITE(19057), t29709, uint32_t(1)); }); })); const Value t29707r = invoke(t29706, NM(292), SITE(19058), t29707->a, uint32_t(t29707->n)); keep(t29707); t29707r; }); })});
co_return undefined;
}
Value w1902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69491
Value w1903(const Call& c) { (void)c;   const Value S44_18890 = c.fn->held_()[0];  Value a2_18892 = c[0]; Value i_18893 = c[1]; 
return ({ const Value t29710 = a2_18892; ({ const Value t29711[] = {Value(({ double t29712 = (num(get(S44_18890, NM(7), SITE(19059))) - 2.0); (t29712 + (num(i_18893) * 1.3)); })), get(S44_18890, NM(522), SITE(19060))}; invoke(t29710, NM(1136), SITE(19061), t29711, uint32_t(2)); }); });
}
// tint3 73731
Value w1988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19684 = c[0]; Value b_19685 = c[1]; Value u_19686 = c[2]; Value dst_19687 = c[3]; Value lut_19688 = c[4]; const Value t31398 = c[5]; needObject(t31398); Value lx2_19689 = get(t31398, NM(1249), SITE(20269)); Value ly2_19690 = get(t31398, NM(1250), SITE(20270)); Value lz_19691 = get(t31398, NM(1251), SITE(20271)); Value t31399 = get(t31398, NM(459), SITE(20272)); if (t31399.undef()) t31399 = Value(1.0); Value own9_19692 = t31399; Value t31400 = get(t31398, NM(68), SITE(20273)); if (t31400.undef()) t31400 = Value(0.0); Value rim4_19693 = t31400; Value t31401 = get(t31398, NM(1252), SITE(20274)); if (t31401.undef()) t31401 = Value(0.5); Value amb_19694 = t31401; Value t31402 = get(t31398, NM(886), SITE(20275)); if (t31402.undef()) t31402 = Value(0.5); Value gain2_19695 = t31402; Value t31403 = get(t31398, NM(162), SITE(20276)); if (t31403.undef()) t31403 = Value(1.0); Value thin4_19696 = t31403; Value from4_19697 = c[6]; Value to2_19698 = c[7]; 
double amp_19699 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19696)))); double U2_19700 = (truthy(b_19685) ? double(i32((num(u_19686) * 256.0)) | i32(0.0)) : 0.0); double V5_19701 = (256.0 - U2_19700); double kx2_19702 = ((num(lx2_19689) * num(gain2_19695)) * 2.0); double ky2_19703 = ((num(ly2_19690) * num(gain2_19695)) * 2.0); double kz_19704 = ((num(lz_19691) * num(gain2_19695)) * 2.0); double k0_19705 = (num(amb_19694) * 256.0); Value ko_19706 = own9_19692; Value kr_19707 = rim4_19693;
{ double i_19708 = (num(from4_19697) * 4.0); double e_19709 = (num(to2_19698) * 4.0);
for (; (i_19708 < e_19709); (void)(i_19708 = (i_19708 + 4.0))) {
{
Value A3_19710 = element(a2_19684, i_19708); Value x_19711 = element(a2_19684, (i_19708 + 1.0)); Value y_19712 = element(a2_19684, (i_19708 + 2.0)); Value o_19713 = element(a2_19684, (i_19708 + 3.0));
if (truthy(U2_19700)) {
{
(void)(A3_19710 = Value(double(i32(({ double t31405 = (num(A3_19710) * V5_19701); (t31405 + (num(element(b_19685, i_19708)) * U2_19700)); })) >> (u32(8.0) & 31))));
(void)(x_19711 = Value(double(i32(({ double t31406 = (num(x_19711) * V5_19701); (t31406 + (num(element(b_19685, (i_19708 + 1.0))) * U2_19700)); })) >> (u32(8.0) & 31))));
(void)(y_19712 = Value(double(i32(({ double t31407 = (num(y_19712) * V5_19701); (t31407 + (num(element(b_19685, (i_19708 + 2.0))) * U2_19700)); })) >> (u32(8.0) & 31))));
(void)(o_19713 = Value(double(i32(({ double t31408 = (num(o_19713) * V5_19701); (t31408 + (num(element(b_19685, (i_19708 + 3.0))) * U2_19700)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19710)) {
{
(void)({ const double t31409 = 0.0; put(dst_19687, Value((i_19708 + 3.0)), Value(t31409)); t31409; });
continue;
}
}
(void)({ double t31417 = (i_19708 + 3.0); ({ const Value t31416 = (less(A3_19710, Value(250.0), 1) ? A3_19710 : ({ Value t31415 = A3_19710; add(t31415, Value(({ double t31414 = (num(({ Value t31411 = G.GRAIN_271; element(t31411, double(i32(({ double t31410 = (double(i32(i_19708) >> (u32(2.0) & 31)) * 5.0); (t31410 + (double(i32(i_19708) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31414 * num((less(({ Value t31413 = A3_19710; add(t31413, A3_19710); }), Value(amp_19699), 0) ? ({ Value t31412 = A3_19710; add(t31412, A3_19710); }) : Value(amp_19699)))); }))); })); put(dst_19687, Value(t31417), t31416); t31416; }); });
(void)(x_19711 = Value((num(x_19711) - 128.0)));
(void)(y_19712 = Value((num(y_19712) - 128.0)));
Value n3_19714 = ({ Value t31419 = G.NZ_2305; element(t31419, ({ double t31418 = (num((less(y_19712, Value(0.0), 0) ? Value((-num(y_19712))) : y_19712)) * 129.0); add(Value(t31418), (less(x_19711, Value(0.0), 0) ? Value((-num(x_19711))) : x_19711)); })); });
double v_19715 = double(i32(({ double t31423 = ({ double t31422 = ({ double t31421 = ({ double t31420 = (k0_19705 + (num(x_19711) * kx2_19702)); (t31420 + (num(y_19712) * ky2_19703)); }); (t31421 + (num(n3_19714) * kz_19704)); }); (t31422 - (num(o_19713) * num(ko_19706))); }); (t31423 + ((255.0 - num(A3_19710)) * num(kr_19707))); })) | i32(0.0));
(void)(v_19715 = ((v_19715 < 0.0) ? 0.0 : ((v_19715 > 255.0) ? 255.0 : v_19715)));
(void)(v_19715 = (v_19715 * 3.0));
(void)({ double t31425 = i_19708; ({ const Value t31424 = element(lut_19688, v_19715); put(dst_19687, Value(t31425), t31424); t31424; }); });
(void)({ double t31427 = (i_19708 + 1.0); ({ const Value t31426 = element(lut_19688, (v_19715 + 1.0)); put(dst_19687, Value(t31427), t31426); t31426; }); });
(void)({ double t31429 = (i_19708 + 2.0); ({ const Value t31428 = element(lut_19688, (v_19715 + 2.0)); put(dst_19687, Value(t31429), t31428); t31428; }); });
}
} }
return undefined;
}
// h4 75016
Value f2022(double q3_20333, Value H7_20300, Box* i_20322, Value z_20299) { Globals& G = *now_; 
return ({ const Value t32596[] = {get(H7_20300, NM(516), SITE(21084)), Value((3400.0 + q3_20333)), i_20322->v, z_20299}; call(G.hash_268, undefined, t32596, uint32_t(4)); });
}
// e0 80214
double f2159(Value X_21278, Value world_21254, Value noise4_21263, Value sd_21267, Value calm2_21273) { Globals& G = *now_; 
return ({ double t34433 = ({ double t34431 = (num(({ const Value t34427[] = {({ const Value t34428 = world_21254; ({ const Value t34429[] = {X_21278}; invoke(t34428, NM(661), SITE(22189), t34429, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34427, uint32_t(1)); })) - 0.25); (t34431 - (0.55 * num(({ const Value t34430[] = {sd_21267, Value(1741.0), Value((num(X_21278) / 7.0))}; call(noise4_21263, undefined, t34430, uint32_t(3)); })))); }); (t34433 - ((0.3 * num(({ const Value t34432[] = {sd_21267, Value(1742.0), Value((num(X_21278) / 1.9))}; call(noise4_21263, undefined, t34432, uint32_t(3)); }))) * num(calm2_21273))); });
}
Value w2159(const Call& c) { (void)c; const Value world_21254 = c.fn->held_()[0]; const Value noise4_21263 = c.fn->held_()[1]; const Value sd_21267 = c.fn->held_()[2]; const Value calm2_21273 = c.fn->held_()[3]; return Value(f2159(c[0], world_21254, noise4_21263, sd_21267, calm2_21273)); }
// rivers 83853
Value f2364(Value n3_23166, Value Y2_23167, Value x02_23168, double N8_23169, double SP__23170, Box* SP_22290, Value world_22189, Box* land3_22205, Box* PX_22223, Box* PY_22224, Value box11_22188, Box* right3_22222, Box* water5_22304, Value seaAt_22301, Box* f3_22208, Box* dz_22200, Box* WX_22246, Box* s2_22210, Box* carX_22218, Value FRONT5_22337, Box* c2_22187, Box* tone3_22288, Box* frost_22278, Box* L5_22245, Box* yh_22220, Box* H0_22217, Box* snowy7_22277, Box* white2_22239, Box* ground9_22281, Box* RG_22201, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; if (missing(SP__23170)) SP__23170 = num(SP_22290->v); 
if (truthy(get(get(world_22189, NM(104), SITE(24732)), NM(1079), SITE(24733)))) {
return undefined;
}
for (Walk t38847(({ const Value t38848 = get(land3_22205->v, NM(1503), SITE(24734)); truthy(t38848) ? t38848 : Value(array()); })); t38847.next();) { Value b_23171 = t38847.now();
{
Value under_2_23172 = Value(function(w2365, "under_2", 1, {x02_23168, Value(SP__23170), Value(N8_23169), Y2_23167}, 0));
if (less(get(b_23171, NM(693), SITE(24735)), Value(15.0), 0)) {
continue;
}
double mid6_23173 = (num(({ Value t38849 = get(b_23171, NM(103), SITE(24736)); add(t38849, get(b_23171, NM(101), SITE(24737))); })) / 2.0); Value E2_23175 = ({ const Value t38850 = listed({Value((num(n3_23166) - 1.0)), n3_23166, add(n3_23166, Value(1.0)), add(n3_23166, Value(2.0))}); ({ const Value t38851[] = {Value(function(w2367, "", 1, {FRONT5_22337, Value(mid6_23173), Value(reinterpret_cast<uint64_t>(land3_22205), 0), b_23171, Value(reinterpret_cast<uint64_t>(PX_22223), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), world_22189, Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0)}, 2))}; invoke(t38850, NM(16), SITE(24738), t38851, uint32_t(1)); }); }); const Value t38852 = listOf(E2_23175); Value far8_23176 = element(t38852, 0.0); Value a2_23177 = element(t38852, 1.0); Value e_23178 = element(t38852, 2.0);
if (((((!truthy(a2_23177) || !truthy(e_23178)) || ({ Value t38853 = element(e_23178, 1.0); less(t38853, add(element(a2_23177, 1.0), Value(2.0)), 0); })) || ({ double t38855 = ({ Value t38854 = element(a2_23177, 0.0); Jmax(num(t38854), num(element(e_23178, 0.0))); }); (t38855 < (num(get(box11_22188, NM(7), SITE(24739))) - 300.0)); })) || ({ double t38857 = ({ Value t38856 = element(a2_23177, 0.0); Jmin(num(t38856), num(element(e_23178, 0.0))); }); less(Value(t38857), add(right3_22222->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38858 = water5_22304->v; !truthy(t38858) ? t38858 : Value(f2631(Value(mid6_23173), land3_22205, world_22189, RG_22201)); }))) {
continue;
}
double turn9_23179 = ((less(({ const Value t38859[] = {Value(double(i32(num(get(b_23171, NM(103), SITE(24740)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38859, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23181 = (!truthy(far8_23176) || equal(n3_23166, Value(4.0)));
double gone_2_23182 = 0.0; double deep__23183 = 0.0;
if (truthy(({ const bool t38860 = !tip2_23181; !t38860 ? Value(t38860) : far8_23176; }))) {
{ double q2_23212 = 7.0; Value was_23213 = Value(0.0);
for (; (q2_23212 >= 1.0); (q2_23212 = (q2_23212 - 1.0))) {
{
Value p__23214 = ({ double t38862 = (num(n3_23166) - 1.0); f2368(Value(t38862), Value((q2_23212 / 8.0)), E2_23175, n3_23166, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337); }); Value v2_23215 = ({ const Value t38863[] = {p__23214}; call(under_2_23172, undefined, t38863, uint32_t(1)); });
if (less(v2_23215, Value(0.0), 2)) {
{
(void)(gone_2_23182 = ((q2_23212 < 7.0) ? (1.0 - (({ double t38865 = q2_23212; (t38865 + (truthy(was_23213) ? ({ double t38864 = (-num(v2_23215)); (t38864 / (num(was_23213) - num(v2_23215))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23213 = v2_23215);
(void)(gone_2_23182 = (1.0 - (q2_23212 / 8.0)));
if (truthy(p__23214)) {
(void)(deep__23183 = ({ double t38867 = deep__23183; Jmax(t38867, ({ double t38866 = (4.0 * num(v2_23215)); (t38866 / num(element(p__23214, 2.0))); })); }));
}
}
} }
}
double share9_23184 = 0.0;
if (less(n3_23166, Value((num(lengthOf(G.Z3_2648, SITE(24741))) - 1.0)), 3)) {
{ double q2_23216 = 1.0; double k2_23217 = (num(lengthOf(G.Z3_2648, SITE(24742))) - 1.0);
for (; (q2_23216 < 8.0); (q2_23216 = (q2_23216 + 1.0))) {
{
Value p__23218 = f2368(Value(k2_23217), Value((q2_23216 / 8.0)), E2_23175, n3_23166, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337);
if (!truthy(p__23218)) {
{
(void)(share9_23184 = (share9_23184 + (1.0 / 7.0)));
continue;
}
}
Value X_23219 = add(s2_22210->v, Value((({ double t38869 = (num(element(p__23218, 0.0)) - num(carX_22218->v)); (t38869 * num(add(FRONT5_22337, dz_22200->v))); }) / num(f3_22208->v))));
(void)(share9_23184 = ({ double t38878 = share9_23184; (t38878 + (num(({ const Value t38870[] = {Value((({ double t38877 = (({ Value t38876 = element(p__23218, 1.0); (num(t38876) - f2593(Value(({ Value t38875 = ({ const Value t38871 = world_22189; ({ const Value t38872[] = {X_23219}; invoke(t38871, NM(42), SITE(24743), t38872, uint32_t(1)); }); }); (num(t38875) - num(({ const Value t38873 = land3_22205->v; ({ const Value t38874[] = {X_23219, Value(30.0)}; invoke(t38873, NM(531), SITE(24744), t38874, uint32_t(2)); }); }))); })), FRONT5_22337, yh_22220, H0_22217, f3_22208, dz_22200)); }) * 4.0); (t38877 / num(element(p__23218, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38870, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23185 = (less(n3_23166, Value(8.0), 1) ? 0.0 : ({ Value t38881 = ({ const Value t38879[] = {Value(gone_2_23182), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38879, uint32_t(3)); }); Jmax(num(t38881), num(({ const Value t38880[] = {Value(deep__23183), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38880, uint32_t(3)); }))); })); double over25_23186 = ((tip2_23181 || !truthy(far8_23176)) ? 0.0 : (less(n3_23166, Value(7.0), 0) ? 0.12 : ({ double t38885 = ((1.0 - hide__23185) * num(({ const Value t38882[] = {Value((gone_2_23182 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38882, uint32_t(3)); }))); Jmin(t38885, (((({ Value t38883 = get(G.ROCK_2650, NM(103), SITE(24746)); equal(t38883, get(b_23171, NM(103), SITE(24747))); }) && ({ Value t38884 = get(G.ROCK_2650, NM(779), SITE(24748)); equal(t38884, Value((num(n3_23166) - 1.0))); })) && less(get(G.ROCK_2650, NM(125), SITE(24749)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2650, NM(125), SITE(24745))))) : 1.0)); }))); double show__23187 = (1.0 - num(({ const Value t38886[] = {Value(share9_23184), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38886, uint32_t(3)); }))); Value at__23188 = Value(function(w2370, "at_", 1, {n3_23166, E2_23175, Value(reinterpret_cast<uint64_t>(land3_22205), 0), b_23171, Value(turn9_23179), Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(WX_22246), 0), FRONT5_22337}, 2));
if ((show__23187 < 0.02)) {
continue;
}
Box* from__23189 = box(Value((-over25_23186)));
if (truthy(({ const Value t38889 = ({ const Value t38888 = ({ const Value t38887 = far8_23176; !truthy(t38887) ? t38887 : Value(less(n3_23166, Value(4.0), 1)); }); !truthy(t38888) ? t38888 : Value(less(n3_23166, Value(9.0), 0)); }); !truthy(t38889) ? t38889 : Value(equal(get(G.ROCK_2650, NM(126), SITE(24750)), n3_23166)); }))) {
{

{ double q2_23225 = 11.0;
for (; ((q2_23225 / 16.0) > (-over25_23186)); (q2_23225 = (q2_23225 - 1.0))) {
if (truthy(f2371((q2_23225 / 16.0), at__23188, n3_23166, E2_23175, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337))) {
{
double lo_23226 = (q2_23225 / 16.0); double hi_23227 = (lo_23226 + (1.0 / 16.0));
{ double k2_23228 = 0.0;
for (; (k2_23228 < 6.0); (k2_23228 = (k2_23228 + 1.0))) {
{
double m3_23229 = (({ double t38892 = lo_23226; (t38892 + hi_23227); }) / 2.0);
if (truthy(f2371(m3_23229, at__23188, n3_23166, E2_23175, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337))) {
(void)(lo_23226 = m3_23229);
} else {
(void)(hi_23227 = m3_23229);
}
}
} }
(void)(from__23189->v = Value(hi_23227));
break;
}
}
} }
}
}
(void)({ Value t38894 = G.ROCK_2650; ({ const Value t38893 = get(b_23171, NM(103), SITE(24751)); set(t38894, NM(103), t38893, SITE(24752)); t38893; }); });
(void)({ const Value t38895 = n3_23166; set(G.ROCK_2650, NM(779), t38895, SITE(24753)); t38895; });
(void)({ Value t38897 = G.ROCK_2650; ({ const Value t38896 = from__23189->v; set(t38897, NM(125), t38896, SITE(24754)); t38896; }); });
double hide_23190 = Jmax(hide__23185, num(({ const Value t38898[] = {add(from__23189->v, Value(over25_23186)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38898, uint32_t(3)); })));
Value T7_23191 = listed({from__23189->v});
{ double q2_23230 = (-7.0);
for (; (q2_23230 <= 8.0); (q2_23230 = (q2_23230 + 1.0))) {
if (({ double t38900 = (q2_23230 / 8.0); less(Value(t38900), add(element(T7_23191, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38901 = T7_23191; ({ const Value t38902[] = {Value((q2_23230 / 8.0))}; invoke(t38901, NM(2), SITE(24755), t38902, uint32_t(1)); }); });
}
} }
Value l_23192 = ({ Arr* t38903 = array(3); t38903->push(f2370(Value((num(element(T7_23191, 0.0)) - 0.06)), n3_23166, E2_23175, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337)); spread(t38903, ({ const Value t38904 = T7_23191; ({ const Value t38905[] = {at__23188}; invoke(t38904, NM(16), SITE(24756), t38905, uint32_t(1)); }); })); t38903->push(f2370(Value(1.06), n3_23166, E2_23175, land3_22205, b_23171, turn9_23179, f3_22208, dz_22200, WX_22246, FRONT5_22337)); Value{t38903}; });
(void)({ const Value t38907 = l_23192; const Value t38908 = Value(0.0); Value t38906 = element(t38907, t38908); if (!truthy(t38906)) { t38906 = ({ const Value t38909 = element(l_23192, 1.0); ({ const Value t38910[] = {Value(function(w2373, "", 2, {l_23192}, 2))}; invoke(t38909, NM(16), SITE(24757), t38910, uint32_t(1)); }); }); put(t38907, t38908, t38906); } t38906; });
(void)({ const Value t38912 = l_23192; const Value t38913 = Value((num(lengthOf(l_23192, SITE(24758))) - 1.0)); Value t38911 = element(t38912, t38913); if (!truthy(t38911)) { t38911 = ({ const Value t38914 = element(l_23192, (num(lengthOf(l_23192, SITE(24759))) - 2.0)); ({ const Value t38915[] = {Value(function(w2374, "", 2, {l_23192}, 2))}; invoke(t38914, NM(16), SITE(24760), t38915, uint32_t(1)); }); }); put(t38912, t38913, t38911); } t38911; });

Value was__23194 = get(c2_22187->v, NM(30), SITE(24761));
(void)({ Value t38917 = c2_22187->v; ({ const double t38916 = (num(was__23194) * show__23187); set(t38917, NM(30), Value(t38916), SITE(24762)); t38916; }); });
if (equal(get(get(world_22189, NM(104), SITE(24763)), NM(80), SITE(24764)), TX(56))) {
{
(void)f2375(2.4, 0.3, l_23192, T7_23191, tip2_23181, hide_23190, from__23189, b_23171, n3_23166, c2_22187);
(void)({ Value t38923 = c2_22187->v; ({ const Value t38922 = ({ const Value t38918[] = {({ Value t38921 = f2363(n3_23166, FRONT5_22337); f2613(t38921, f2609(({ const Value t38919 = L5_22245->v; ({ const Value t38920[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38919, NM(193), SITE(24765), t38920, uint32_t(1)); }); }), Value(0.5), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); })}; call(G.css2_2578, undefined, t38918, uint32_t(1)); }); set(t38923, NM(27), t38922, SITE(24766)); t38922; }); });
(void)({ const Value t38924[] = {Value(function(w2377, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t38924, uint32_t(1)); });
}
}
(void)f2375(1.0, 0.0, l_23192, T7_23191, tip2_23181, hide_23190, from__23189, b_23171, n3_23166, c2_22187);
(void)({ Value t38939 = c2_22187->v; ({ const Value t38938 = ({ const Value t38925[] = {({ const Value t38926[] = {f2613(f2363(n3_23166, FRONT5_22337), undefined, ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), (truthy(({ const Value t38932 = WX_22246->v; !truthy(t38932) ? t38932 : Value(less(get(WX_22246->v, NM(1543), SITE(24773)), Value(1.02), 1)); })) ? ({ const Value t38927[] = {({ const Value t38928[] = {get(L5_22245->v, NM(506), SITE(24767)), get(L5_22245->v, NM(49), SITE(24768)), Value(0.2)}; call(G.mixc3_2579, undefined, t38928, uint32_t(3)); }), ({ const Value t38929 = L5_22245->v; ({ const Value t38930[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38929, NM(193), SITE(24769), t38930, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22246->v, NM(1543), SITE(24770))) - 1.0)))}; call(G.mixc3_2579, undefined, t38927, uint32_t(3)); }) : ({ const Value t38931[] = {get(L5_22245->v, NM(506), SITE(24771)), get(L5_22245->v, NM(49), SITE(24772)), Value(0.2)}; call(G.mixc3_2579, undefined, t38931, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38933[] = {Value((num(({ const Value t38937 = ({ Value t38935; t38935 = ({ const Value t38936 = WX_22246->v; if (t38936.none()) goto L38934; get(t38936, NM(1543), SITE(24774)); }); L38934: t38935; }); truthy(t38937) ? t38937 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38933, uint32_t(1)); })))))}; call(G.mixc3_2579, undefined, t38926, uint32_t(3)); })}; call(G.css2_2578, undefined, t38925, uint32_t(1)); }); set(t38939, NM(27), t38938, SITE(24775)); t38938; }); });
(void)({ const Value t38940[] = {Value(function(w2378, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.plain2_1077, undefined, t38940, uint32_t(1)); });
(void)({ const Value t38941 = was__23194; set(c2_22187->v, NM(30), t38941, SITE(24776)); t38941; });
}
}
return undefined;
}
// zf 85742
Value f2495(Value X_24139, Value world_22189) { Globals& G = *now_; 
Value q2_24140 = ({ const Value t41559 = world_22189; ({ const Value t41560[] = {X_24139}; invoke(t41559, NM(661), SITE(26336), t41560, uint32_t(1)); }); });
return ({ Value t41563 = ({ const Value t41561[] = {q2_24140}; call(G.farOf_299, undefined, t41561, uint32_t(1)); }); add(t41563, ({ const Value t41562[] = {q2_24140, Value((-1.0))}; call(G.railOff_1512, undefined, t41562, uint32_t(2)); })); });
}
Value w2495(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; return Value(f2495(c[0], world_22189)); }
// function 86062
Value w2528(const Call& c) { (void)c;   const Value X_24341 = c.fn->held_()[0];  Value i_24348 = c[0]; 
return Value((((equal(get(i_24348, NM(83), SITE(26595)), TX(592)) || equal(get(i_24348, NM(83), SITE(26596)), TX(62))) && less(X_24341, get(i_24348, NM(103), SITE(26597)), 1)) && less(X_24341, get(i_24348, NM(101), SITE(26598)), 0)));
}
// plate6 86214
Value f2539(Value X_24420, Value a2_24421, Value b_24422, Value town2_24423, Value pin_24424, bool US3_24382, Value world_22189, Box* c2_22187, Box* board10_22445, Value z_24383, Box* L5_22245, Value txt_24387, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value hot4_24381, Box* PY_22224, Box* smear_22289, Box* line10_22284, Box* yh_22220, Box* H0_22217) { Globals& G = *now_; 
if (!f2535(X_24420, 90.0, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200)) {
return undefined;
}
Value q2_24425 = f2536(X_24420, L5_22245, hot4_24381); Value B15_24426 = (US3_24382 ? null : f793(world_22189, X_24420, town2_24423));
(void)({ Value t42318 = c2_22187->v; ({ const Value t42317 = ({ const Value t42316[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42316, uint32_t(2)); }); set(t42318, NM(26), t42317, SITE(26786)); t42317; }); });
Value wa_24427 = get(({ const Value t42319 = c2_22187->v; ({ const Value t42320[] = {a2_24421}; invoke(t42319, NM(28), SITE(26787), t42320, uint32_t(1)); }); }), NM(29), SITE(26788)); double W9_24428 = (({ Value t42323 = add(wa_24427, Value((truthy(pin_24424) ? 20.0 : 0.0))); Jmax(num(t42323), (truthy(b_24422) ? (num(get(({ const Value t42321 = c2_22187->v; ({ const Value t42322[] = {b_24422}; invoke(t42321, NM(28), SITE(26789), t42322, uint32_t(1)); }); }), NM(29), SITE(26790))) * 0.92) : 0.0)); }) + 14.0); double H7_24429 = (truthy(b_24422) ? 30.0 : 18.0); Value ink2_24430 = (truthy(B15_24426) ? (truthy(get(B15_24426, NM(470), SITE(26793))) ? get(B15_24426, NM(190), SITE(26791)) : ({ const Value t42324[] = {get(B15_24426, NM(190), SITE(26792)), G.BLACK8_2658, Value((0.5 * (1.0 - num(q2_24425))))}; call(G.mixc3_2579, undefined, t42324, uint32_t(3)); })) : G.WHITE10_2655); const Value t42333 = listOf(({ Value t42331 = ({ const Value t42325[] = {(US3_24382 ? ({ const Value t42326[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24425}; call(G.mixc3_2579, undefined, t42326, uint32_t(3)); }) : (truthy(B15_24426) ? (truthy(get(B15_24426, NM(470), SITE(26797))) ? get(B15_24426, NM(204), SITE(26794)) : ({ const Value t42327[] = {({ const Value t42328[] = {get(B15_24426, NM(204), SITE(26795)), G.BLACK8_2658, Value(0.8)}; call(G.mixc3_2579, undefined, t42328, uint32_t(3)); }), get(B15_24426, NM(204), SITE(26796)), q2_24425}; call(G.mixc3_2579, undefined, t42327, uint32_t(3)); })) : ({ const Value t42329[] = {get(L5_22245->v, NM(104), SITE(26798)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2579, undefined, t42329, uint32_t(3)); })))}; call(G.css2_2578, undefined, t42325, uint32_t(1)); }); Value t42332 = ({ const Value t42330[] = {(truthy(B15_24426) ? get(B15_24426, NM(68), SITE(26799)) : G.WHITE10_2655), Value(((truthy(B15_24426) ? 0.9 : 0.55) * num(q2_24425)))}; call(G.css2_2578, undefined, t42330, uint32_t(2)); }); f2532(X_24420, z_24383, Value(1.7), Value(W9_24428), Value(H7_24429), t42331, t42332, Value((truthy(B15_24426) ? 1.5 : 1.0)), f3_22208, dz_22200, PX_22223, PY_22224, world_22189, smear_22289, line10_22284, c2_22187, carX_22218, s2_22210, yh_22220, H0_22217); })); Value x_24431 = element(t42333, 0.0); Value y_24432 = element(t42333, 1.0); Value ax2_24433 = (truthy(pin_24424) ? add(x_24431, Value(10.0)) : x_24431);
(void)({ Value t42335 = (truthy(b_24422) ? Value((num(y_24432) - 2.0)) : add(y_24432, Value(4.0))); f2537(a2_24421, ax2_24433, t42335, ({ const Value t42334[] = {ink2_24430, (truthy(B15_24426) ? Value(1.0) : q2_24425)}; call(G.css2_2578, undefined, t42334, uint32_t(2)); }), Value(12.0), undefined, c2_22187); });
if (truthy(pin_24424)) {
(void)({ Value t42337 = c2_22187->v; double t42338 = ((num(ax2_24433) - (num(wa_24427) / 2.0)) - 13.0); double t42339 = (num(y_24432) - 6.4); f1971(t42337, t42338, t42339, ({ const Value t42336[] = {ink2_24430, (truthy(B15_24426) ? Value(1.0) : q2_24425)}; call(G.css2_2578, undefined, t42336, uint32_t(2)); })); });
}
if (truthy(b_24422)) {
(void)({ Value t42342 = add(y_24432, Value(11.0)); f2537(b_24422, x_24431, t42342, ({ const Value t42340[] = {(truthy(B15_24426) ? ink2_24430 : ({ const Value t42341[] = {get(G.C_30, NM(211), SITE(26800))}; call(G.hex5_2577, undefined, t42341, uint32_t(1)); })), (truthy(B15_24426) ? Value(0.88) : q2_24425)}; call(G.css2_2578, undefined, t42340, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22187); });
}
(void)({ const double t42343 = 1.0; set(c2_22187->v, NM(30), Value(t42343), SITE(26801)); t42343; });
return undefined;
}
// pump 86274
Value f2541(double x_24446, Value y_24447, Value a2_24448, Box* c2_22187) { Globals& G = *now_; 
(void)({ Value t42368 = c2_22187->v; ({ const Value t42367 = ({ const Value t42366[] = {G.WHITE10_2655, a2_24448}; call(G.css2_2578, undefined, t42366, uint32_t(2)); }); set(t42368, NM(27), t42367, SITE(26814)); t42367; }); });
(void)({ const Value t42369 = c2_22187->v; ({ const Value t42370[] = {Value((x_24446 - 3.0)), Value((num(y_24447) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42369, NM(46), SITE(26815), t42370, uint32_t(4)); }); });
(void)({ const Value t42371 = TX(2051); set(c2_22187->v, NM(27), t42371, SITE(26816)); t42371; });
(void)({ const Value t42372 = c2_22187->v; ({ const Value t42373[] = {Value((x_24446 - 2.0)), Value((num(y_24447) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42372, NM(46), SITE(26817), t42373, uint32_t(4)); }); });
(void)({ Value t42376 = c2_22187->v; ({ const Value t42375 = ({ const Value t42374[] = {G.WHITE10_2655, a2_24448}; call(G.css2_2578, undefined, t42374, uint32_t(2)); }); set(t42376, NM(289), t42375, SITE(26818)); t42375; }); });
(void)({ const double t42377 = 1.0; set(c2_22187->v, NM(290), Value(t42377), SITE(26819)); t42377; });
(void)({ const Value t42378 = c2_22187->v; invoke(t42378, NM(119), SITE(26820), nullptr, uint32_t(0)); });
(void)({ const Value t42379 = c2_22187->v; ({ const Value t42380[] = {Value((x_24446 + 2.4)), add(y_24447, Value(1.0))}; invoke(t42379, NM(326), SITE(26821), t42380, uint32_t(2)); }); });
(void)({ const Value t42381 = c2_22187->v; ({ const Value t42382[] = {Value((x_24446 + 4.0)), add(y_24447, Value(1.0))}; invoke(t42381, NM(276), SITE(26822), t42382, uint32_t(2)); }); });
(void)({ const Value t42383 = c2_22187->v; ({ const Value t42384[] = {Value((x_24446 + 4.0)), Value((num(y_24447) - 3.0))}; invoke(t42383, NM(276), SITE(26823), t42384, uint32_t(2)); }); });
(void)({ const Value t42385 = c2_22187->v; ({ const Value t42386[] = {Value((x_24446 + 3.0)), Value((num(y_24447) - 4.4))}; invoke(t42385, NM(276), SITE(26824), t42386, uint32_t(2)); }); });
(void)({ const Value t42387 = c2_22187->v; invoke(t42387, NM(291), SITE(26825), nullptr, uint32_t(0)); });
return undefined;
}
// puff3 86478
Value f2566(Value x_24585, Value y_24586, Value r4_24587, Value col_24588, Value a2_24589, Box* c2_22187) { Globals& G = *now_; 
Value g_24590 = ({ const Value t42756 = c2_22187->v; ({ const Value t42757[] = {x_24585, y_24586, Value(0.0), x_24585, y_24586, r4_24587}; invoke(t42756, NM(44), SITE(27073), t42757, uint32_t(6)); }); });
(void)({ const Value t42758 = g_24590; ({ const Value t42759[] = {Value(0.0), ({ const Value t42760[] = {col_24588, a2_24589}; call(G.css2_2578, undefined, t42760, uint32_t(2)); })}; invoke(t42758, NM(45), SITE(27074), t42759, uint32_t(2)); }); });
(void)({ const Value t42761 = g_24590; ({ const Value t42762[] = {Value(0.5), ({ const Value t42763[] = {col_24588, Value((num(a2_24589) * 0.55))}; call(G.css2_2578, undefined, t42763, uint32_t(2)); })}; invoke(t42761, NM(45), SITE(27075), t42762, uint32_t(2)); }); });
(void)({ const Value t42764 = g_24590; ({ const Value t42765[] = {Value(1.0), ({ const Value t42766[] = {col_24588, Value(0.0)}; call(G.css2_2578, undefined, t42766, uint32_t(2)); })}; invoke(t42764, NM(45), SITE(27076), t42765, uint32_t(2)); }); });
(void)({ const Value t42767 = g_24590; set(c2_22187->v, NM(27), t42767, SITE(27077)); t42767; });
(void)({ const Value t42768 = c2_22187->v; ({ const Value t42769[] = {Value((num(x_24585) - num(r4_24587))), Value((num(y_24586) - num(r4_24587))), Value((num(r4_24587) * 2.0)), Value((num(r4_24587) * 2.0))}; invoke(t42768, NM(46), SITE(27078), t42769, uint32_t(4)); }); });
return undefined;
}
// at19 86768
Value f2587(Value X_24777, Value u_24778, Box* PX_22223, double z_24637, Box* PY_22224, double m3_24638, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value world_22189, Box* yh_22220, Box* H0_22217) { 
return listed({f2592(X_24777, Value(z_24637), carX_22218, s2_22210, f3_22208, dz_22200), Value(({ double t43249 = f2593(Value(f2583(X_24777, world_22189)), Value(z_24637), yh_22220, H0_22217, f3_22208, dz_22200); (t43249 - (num(u_24778) * m3_24638)); }))});
}
// part3 82290
Value f2597(Value q2_24829, Box* RG_22201, Box* ra_22240, Box* rt_22242, Box* rb_22241) { 
return ({ double t43277 = (truthy(element(element(RG_22201->v, ra_22240->v), q2_24829)) ? (1.0 - num(rt_22242->v)) : 0.0); add(Value(t43277), (truthy(element(element(RG_22201->v, rb_22241->v), q2_24829)) ? rt_22242->v : Value(0.0))); });
}
// get 82327
Value w2621(const Call& c) { (void)c;   Box* moves_24861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24861->v = Value(true));
return time_22202->v;
}
// googie 90599
Value f2826(Value K2_25978, Value P15_25979, double a2_25980, Value o_25981) { Globals& G = *now_; 
const Value t45209 = K2_25978; needObject(t45209); Value c2_25982 = get(t45209, NM(186), SITE(28703)); Value L5_25983 = get(t45209, NM(207), SITE(28704)); Value mat5_25984 = ({ const Value t45210[] = {K2_25978}; call(G.near5_2847, undefined, t45210, uint32_t(1)); }); Value n3_25985 = ({ Value t45211 = G.COLS3_2881; element(t45211, Jmod(num(get(o_25981, NM(516), SITE(28705))), 6.0)); }); Value n22_25986 = ({ Value t45212 = G.COLS3_2881; element(t45212, Jmod(num(add(get(o_25981, NM(516), SITE(28706)), Value(3.0))), 6.0)); }); Value on14_25987 = ({ const Value t45213[] = {K2_25978, get(o_25981, NM(516), SITE(28707))}; call(G.flick2_2853, undefined, t45213, uint32_t(2)); }); Value H7_25988 = ({ const Value t45214 = get(o_25981, NM(140), SITE(28708)); truthy(t45214) ? t45214 : Value(13.0); }); Value panel_25989 = ({ const Value t45215[] = {({ Value t45216 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45216, double(i32(num(get(o_25981, NM(516), SITE(28709)))) & i32(3.0))); })}; call(mat5_25984, undefined, t45215, uint32_t(1)); }); Value cream_25990 = ({ const Value t45217[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25984, undefined, t45217, uint32_t(1)); });
(void)({ const Value t45218 = P15_25979; ({ const Value t45219[] = {Value((a2_25980 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25988) - 1.0)), ({ const Value t45220[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25984, undefined, t45220, uint32_t(1)); })}; invoke(t45218, NM(488), SITE(28710), t45219, uint32_t(5)); }); });
(void)({ const Value t45221 = P15_25979; ({ const Value t45222[] = {Value((a2_25980 + 1.0)), Value(0.0), Value(0.34), add(H7_25988, Value(0.6)), ({ const Value t45223[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25984, undefined, t45223, uint32_t(1)); })}; invoke(t45221, NM(488), SITE(28711), t45222, uint32_t(5)); }); });
(void)({ const Value t45224[] = {K2_25978, ({ const Value t45225 = P15_25979; ({ const Value t45226[] = {Value(a2_25980)}; invoke(t45225, NM(481), SITE(28712), t45226, uint32_t(1)); }); }), ({ const Value t45227 = P15_25979; ({ const Value t45228[] = {Value((num(H7_25988) - 2.6))}; invoke(t45227, NM(485), SITE(28713), t45228, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25979, NM(302), SITE(28714))))), element(G.NEON2_2846, n3_25985), Value(((0.34 * num(get(L5_25983, NM(65), SITE(28715)))) * num(on14_25987)))}; call(G.glow2_2850, undefined, t45224, uint32_t(6)); });
(void)({ const Value t45229 = P15_25979; ({ const Value t45230[] = {listed({listed({Value((a2_25980 - 5.2)), Value((num(H7_25988) - 1.5))}), listed({Value((a2_25980 - 4.4)), Value((num(H7_25988) - 0.1))}), listed({Value((a2_25980 + 4.6)), add(H7_25988, Value(1.1))}), listed({Value((a2_25980 + 5.6)), Value((num(H7_25988) - 0.2))}), listed({Value((a2_25980 + 4.9)), Value((num(H7_25988) - 1.5))}), listed({Value((a2_25980 - 1.0)), Value((num(H7_25988) - 2.9))})}), panel_25989}; invoke(t45229, NM(487), SITE(28716), t45230, uint32_t(2)); }); });
(void)({ const Value t45231[] = {K2_25978, P15_25979, get(o_25981, NM(91), SITE(28717)), Value((a2_25980 + 0.1)), Value((num(H7_25988) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25981, NM(91), SITE(28718)), SITE(28719))))))), get(G.NEON2_2846, NM(559), SITE(28720)), on14_25987}; call(G.neonText_2852, undefined, t45231, uint32_t(8)); });
(void)({ const Value t45232 = P15_25979; ({ const Value t45233[] = {Value((a2_25980 - 3.6)), Value((num(H7_25988) - 5.4)), Value(7.2), Value(2.3), cream_25990}; invoke(t45232, NM(488), SITE(28721), t45233, uint32_t(5)); }); });
(void)({ const Value t45234[] = {K2_25978, P15_25979, ({ const Value t45235 = get(o_25981, NM(1642), SITE(28722)); truthy(t45235) ? t45235 : TX(2087); }), Value(a2_25980), Value((num(H7_25988) - 4.95)), Value(1.7), element(G.NEON2_2846, n3_25985), on14_25987}; call(G.neonText_2852, undefined, t45234, uint32_t(8)); });
(void)({ const Value t45236 = P15_25979; ({ const Value t45237[] = {Value((a2_25980 - 2.6)), Value((num(H7_25988) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45238[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25984, undefined, t45238, uint32_t(1)); })}; invoke(t45236, NM(488), SITE(28723), t45237, uint32_t(5)); }); });
(void)({ const Value t45239[] = {K2_25978, P15_25979, ({ const Value t45241 = get(o_25981, NM(1643), SITE(28724)); truthy(t45241) ? t45241 : ({ Value t45240 = listed({TX(2088), TX(2089), TX(2090), TX(2091)}); element(t45240, Jmod(num(get(o_25981, NM(516), SITE(28725))), 4.0)); }); }), Value(a2_25980), Value((num(H7_25988) - 6.7)), Value(0.8), element(G.NEON2_2846, n22_25986)}; call(G.neonText_2852, undefined, t45239, uint32_t(7)); });
Value A3_25991 = listed({listed({Value((a2_25980 + 5.6)), Value((num(H7_25988) - 1.2))}), listed({Value((a2_25980 + 6.6)), Value((num(H7_25988) - 3.6))}), listed({Value((a2_25980 + 5.2)), Value((num(H7_25988) - 6.6))}), listed({Value((a2_25980 + 1.4)), Value((num(H7_25988) - 8.6))}), listed({Value((a2_25980 - 3.0)), Value((num(H7_25988) - 9.4))})});
(void)({ const Value t45242[] = {K2_25978, P15_25979, listed({A3_25991}), get(G.NEON2_2846, NM(1116), SITE(28726)), Value(1.5)}; call(G.tube5_2851, undefined, t45242, uint32_t(5)); });
(void)({ const Value t45243[] = {K2_25978, P15_25979, listed({listed({listed({Value((a2_25980 - 1.6)), Value((num(H7_25988) - 8.4))}), listed({Value((a2_25980 - 3.2)), Value((num(H7_25988) - 9.4))}), listed({Value((a2_25980 - 1.8)), Value((num(H7_25988) - 10.4))})})}), get(G.NEON2_2846, NM(1116), SITE(28727)), Value(1.5)}; call(G.tube5_2851, undefined, t45243, uint32_t(5)); });
if ((less(get(L5_25983, NM(65), SITE(28728)), Value(0.01), 1) && less(get(P15_25979, NM(302), SITE(28729)), Value(3.0), 1))) {
{ double e_25994 = 0.0;
for (; (e_25994 < 12.0); (e_25994 = (e_25994 + 1.0))) {
{
double u_25995 = ((e_25994 / 11.0) * 3.999); double q2_25996 = double(i32(u_25995) | i32(0.0)); Value x_25997 = ({ const Value t45245[] = {element(element(A3_25991, q2_25996), 0.0), element(element(A3_25991, (q2_25996 + 1.0)), 0.0), Value((u_25995 - q2_25996))}; call(G.mix3_265, undefined, t45245, uint32_t(3)); }); Value y_25998 = ({ const Value t45246[] = {element(element(A3_25991, q2_25996), 1.0), element(element(A3_25991, (q2_25996 + 1.0)), 1.0), Value((u_25995 - q2_25996))}; call(G.mix3_265, undefined, t45246, uint32_t(3)); });
if ((Jmod(({ double t45247 = e_25994; (t45247 + std::floor((num(get(K2_25978, NM(507), SITE(28730))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45250 = ({ const Value t45248 = K2_25978; ({ const Value t45249[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25983, NM(65), SITE(28731))}; invoke(t45248, NM(479), SITE(28732), t45249, uint32_t(2)); }); }); set(c2_25982, NM(27), t45250, SITE(28733)); t45250; });
(void)({ const Value t45251 = c2_25982; ({ const Value t45252[] = {Value((num(({ const Value t45253 = P15_25979; ({ const Value t45254[] = {x_25997}; invoke(t45253, NM(481), SITE(28734), t45254, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45255 = P15_25979; ({ const Value t45256[] = {y_25998}; invoke(t45255, NM(485), SITE(28735), t45256, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45251, NM(46), SITE(28736), t45252, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25992 = Value(array()); double S210_25993 = 1.5;
{ double e_25999 = 0.0;
for (; (e_25999 < 8.0); (e_25999 = (e_25999 + 1.0))) {
{
double t_26000 = (({ double t45258 = (e_25999 / 8.0); (t45258 * G.TAU36_2841); }) + 0.2); double r4_26001 = (truthy(double(i32(e_25999) & i32(1.0))) ? 0.8 : S210_25993);
(void)({ const Value t45259 = S44_25992; ({ const Value t45260[] = {listed({listed({Value((a2_25980 + 1.2)), add(H7_25988, Value(2.4))}), listed({Value(((a2_25980 + 1.2) + (std::cos(t_26000) * r4_26001))), add(add(H7_25988, Value(2.4)), Value((std::sin(t_26000) * r4_26001)))})})}; invoke(t45259, NM(2), SITE(28737), t45260, uint32_t(1)); }); });
}
} }
(void)({ const Value t45261[] = {K2_25978, P15_25979, S44_25992, get(G.NEON2_2846, NM(1116), SITE(28738)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45262 = (num(get(K2_25978, NM(507), SITE(28739))) * 2.2); add(Value(t45262), get(o_25981, NM(516), SITE(28740))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2851, undefined, t45261, uint32_t(6)); });
return undefined;
}
// block2 91568
Value f2827(Value sd_26002, double b_26003) { Globals& G = *now_; 
Value key7_26004 = add(add(sd_26002, TX(67)), Value(b_26003));
if (truthy(({ const Value t45263 = G.blocks2_2900; ({ const Value t45264[] = {key7_26004}; invoke(t45263, NM(84), SITE(28741), t45264, uint32_t(1)); }); }))) {
return ({ const Value t45265 = G.blocks2_2900; ({ const Value t45266[] = {key7_26004}; invoke(t45265, NM(75), SITE(28742), t45266, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2900, NM(111), SITE(28743)), Value(60.0), 1)) {
(void)({ const Value t45267 = G.blocks2_2900; invoke(t45267, NM(478), SITE(28744), nullptr, uint32_t(0)); });
}
Value l_26006 = Value(array()); double e_26007 = double(i32((num(f2828(17.0, sd_26002, b_26003)) * 3.0)) | i32(0.0));
(void)({ const double t45268 = (less(f2828(16.0, sd_26002, b_26003), Value(0.5), 0) ? 0.0 : 1.0); put(l_26006, Value(0.0), Value(t45268)); t45268; });
(void)({ const double t45269 = (1.0 - num(element(l_26006, 0.0))); put(l_26006, Value(1.0), Value(t45269)); t45269; });
(void)({ const double t45270 = (2.0 + e_26007); put(l_26006, Value(14.0), Value(t45270)); t45270; });
(void)({ const double t45271 = (2.0 + Jmod(((e_26007 + 1.0) + double(i32((num(f2828(18.0, sd_26002, b_26003)) * 2.0)) | i32(0.0))), 3.0)); put(l_26006, Value(15.0), Value(t45271)); t45271; });
{ Box* i_26009 = box(Value(2.0));
for (bool t45272 = false;; t45272 = true) { if (t45272) { i_26009 = box(i_26009->v); (i_26009->v = Value((num(i_26009->v) + 1.0)));
 } if (!less(i_26009->v, Value(14.0), 0)) break;
{
Value k_26010 = Value(0.0);
{ double n3_26011 = 0.0;
for (; (n3_26011 < 12.0); (n3_26011 = (n3_26011 + 1.0))) {
{
(void)(k_26010 = ({ Value t45275 = G.SHARE_2899; element(t45275, double(i32((num(f2828(({ double t45274 = (num(i_26009->v) * 1.0); (t45274 + (n3_26011 * 3.1)); }), sd_26002, b_26003)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45276 = k_26010; !equal(t45276, element(l_26006, (num(i_26009->v) - 1.0))); }) && ({ Value t45277 = k_26010; !equal(t45277, element(l_26006, (num(i_26009->v) - 2.0))); })) && ({ Value t45278 = k_26010; !equal(t45278, element(l_26006, add(i_26009->v, Value(1.0)))); })) && ({ Value t45279 = k_26010; !equal(t45279, element(l_26006, add(i_26009->v, Value(2.0)))); }))) {
break;
}
(void)(k_26010 = ({ const Value t45282 = ({ const Value t45280 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45281[] = {Value(function(w2829, "", 1, {l_26006, Value(reinterpret_cast<uint64_t>(i_26009), 0)}, 2))}; invoke(t45280, NM(208), SITE(28745), t45281, uint32_t(1)); }); }); !t45282.none() ? t45282 : Value(6.0); }));
}
} }
(void)({ Value t45284 = i_26009->v; ({ const Value t45283 = k_26010; put(l_26006, t45284, t45283); t45283; }); });
}
} }
(void)({ const Value t45285 = G.blocks2_2900; ({ const Value t45286[] = {key7_26004, l_26006}; invoke(t45285, NM(76), SITE(28746), t45286, uint32_t(2)); }); });
return l_26006;
}
// granite 92087
Value f2863(Value K2_26273, Value n3_26274, Value z_26275, Value i0_26276, Value N8_26277, Value x02_26278, Value dx_26279) { Globals& G = *now_; 
const Value t45857 = K2_26273; needObject(t45857); Value c2_26280 = get(t45857, NM(186), SITE(29079)); Value css12_26281 = get(t45857, NM(479), SITE(29080)); Value mixc18_26282 = get(t45857, NM(480), SITE(29081)); Value L5_26283 = get(t45857, NM(207), SITE(29082)); Value sd_26284 = get(get(K2_26273, NM(515), SITE(29083)), NM(516), SITE(29084)); double G23_26285 = (num(z_26275) * 0.34); double m3_26286 = ({ Value t45858 = get(K2_26273, NM(116), SITE(29085)); (num(t45858) / num(add(z_26275, get(K2_26273, NM(517), SITE(29086))))); }); Value on14_26287 = ({ const Value t45859[] = {K2_26273, TX(2102)}; call(G.share3_2917, undefined, t45859, uint32_t(2)); }); double a2_26288 = (std::floor(((num(i0_26276) * num(dx_26279)) / G23_26285)) - 1.0); double b_26289 = (std::ceil(((num(add(i0_26276, N8_26277)) * num(dx_26279)) / G23_26285)) + 1.0); Value base11_26290 = ({ const Value t45860 = K2_26273; ({ const Value t45861[] = {z_26275, ({ const Value t45862 = K2_26273; ({ const Value t45863[] = {({ const Value t45864 = L5_26283; ({ const Value t45865[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45864, NM(193), SITE(29087), t45865, uint32_t(1)); }); }), Value(0.5)}; invoke(t45862, NM(512), SITE(29088), t45863, uint32_t(2)); }); })}; invoke(t45860, NM(372), SITE(29089), t45861, uint32_t(2)); }); }); Value dark5_26291 = ({ const Value t45866[] = {base11_26290, get(L5_26283, NM(104), SITE(29090)), Value(0.45)}; call(mixc18_26282, undefined, t45866, uint32_t(3)); }); Value sun_26292 = ({ const Value t45867[] = {K2_26273}; call(G.sunSide_1027, undefined, t45867, uint32_t(1)); });
{ Box* g_26293 = box(Value(a2_26288));
for (bool t45868 = false;; t45868 = true) { if (t45868) { g_26293 = box(g_26293->v); (g_26293->v = Value((num(g_26293->v) + 1.0)));
 } if (!less(g_26293->v, Value(b_26289), 2)) break;
{

if (less(f2864(0.0, sd_26284, g_26293, n3_26274), Value(0.5), 1)) {
continue;
}
double X_26295 = (num(({ Value t45869 = add(g_26293->v, Value(0.2)); add(t45869, Value((0.6 * num(f2864(1.0, sd_26284, g_26293, n3_26274))))); })) * G23_26285);
if (less(({ const Value t45870[] = {Value(X_26295)}; call(on14_26287, undefined, t45870, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26296 = add(({ const Value t45871 = K2_26273; ({ const Value t45872[] = {({ const Value t45873 = get(K2_26273, NM(104), SITE(29091)); ({ const Value t45874[] = {Value(X_26295), z_26275}; invoke(t45873, NM(81), SITE(29092), t45874, uint32_t(2)); }); }), z_26275}; invoke(t45871, NM(524), SITE(29093), t45872, uint32_t(2)); }); }), Value(2.0)); Value x_26297 = ({ const Value t45875 = K2_26273; ({ const Value t45876[] = {Value(X_26295), z_26275}; invoke(t45875, NM(523), SITE(29094), t45876, uint32_t(2)); }); }); double w_26298 = ((num(z_26275) * (0.07 + (0.1 * num(f2864(2.0, sd_26284, g_26293, n3_26274))))) * m3_26286); double h4_26299 = (w_26298 * (0.24 + (0.3 * num(f2864(3.0, sd_26284, g_26293, n3_26274))))); double k_26300 = 9.0;
if (((({ Value t45877 = add(x_26297, Value(w_26298)); less(t45877, get(get(K2_26273, NM(488), SITE(29095)), NM(7), SITE(29096)), 0); }) || ({ double t45878 = (num(x_26297) - w_26298); less(Value(t45878), get(K2_26273, NM(526), SITE(29097)), 1); })) || (w_26298 < 5.0))) {
continue;
}
Value l_26301 = Value(array());
{ double e_26303 = 0.0;
for (; (e_26303 < k_26300); (e_26303 = (e_26303 + 1.0))) {
{
double u_26304 = ((((e_26303 + 0.5) / k_26300) * 2.0) - 1.0); double up6_26305 = (std::sqrt((1.0 - (u_26304 * u_26304))) * (0.5 + (0.5 * num(({ const Value t45880[] = {sd_26284, g_26293->v, Value(e_26303), n3_26274}; call(G.hash_268, undefined, t45880, uint32_t(4)); })))));
{ double q2_26306 = 0.0;
for (; (q2_26306 < 2.0); (q2_26306 = (q2_26306 + 1.0))) {
(void)({ const Value t45882 = l_26301; ({ const Value t45883[] = {listed({add(x_26297, Value(((u_26304 * w_26298) * 0.9))), Value((num(y02_26296) - ((h4_26299 * up6_26305) * (truthy(q2_26306) ? 0.42 : 0.86)))), Value((w_26298 * (0.13 + (0.1 * num(({ const Value t45884[] = {sd_26284, g_26293->v, Value(({ double t45885 = e_26303; (t45885 + (20.0 * q2_26306)); }))}; call(G.hash_268, undefined, t45884, uint32_t(3)); })))))), Value((h4_26299 * (0.2 + (0.16 * num(({ const Value t45886[] = {sd_26284, g_26293->v, Value(({ double t45887 = (e_26303 + 50.0); (t45887 + q2_26306); }))}; call(G.hash_268, undefined, t45886, uint32_t(3)); }))))))})}; invoke(t45882, NM(2), SITE(29098), t45883, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45888 = l_26301; ({ const Value t45889[] = {Value(function(w2865, "", 2, {}, 2))}; invoke(t45888, NM(78), SITE(29099), t45889, uint32_t(1)); }); });
for (Walk t45890(l_26301); t45890.next();) { const Value t45891 = listOf(t45890.now()); Value cx_26309 = element(t45891, 0.0); Value cy_26310 = element(t45891, 1.0); Value rx_26311 = element(t45891, 2.0); Value ry_26312 = element(t45891, 3.0);
{
(void)({ const Value t45892 = c2_26280; invoke(t45892, NM(119), SITE(29100), nullptr, uint32_t(0)); });
(void)({ const Value t45893 = c2_26280; ({ const Value t45894[] = {cx_26309, cy_26310, rx_26311, ry_26312, Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45893, NM(324), SITE(29101), t45894, uint32_t(7)); }); });
(void)({ const Value t45895 = c2_26280; ({ const Value t45896[] = {Value((num(cx_26309) - num(rx_26311))), cy_26310, Value((2.0 * num(rx_26311))), Value(Jmax(0.0, (num(y02_26296) - num(cy_26310))))}; invoke(t45895, NM(120), SITE(29102), t45896, uint32_t(4)); }); });
(void)({ const Value t45898 = ({ const Value t45897[] = {base11_26290}; call(css12_26281, undefined, t45897, uint32_t(1)); }); set(c2_26280, NM(27), t45898, SITE(29103)); t45898; });
(void)({ const Value t45899 = c2_26280; invoke(t45899, NM(204), SITE(29104), nullptr, uint32_t(0)); });
(void)({ const Value t45900 = c2_26280; invoke(t45900, NM(119), SITE(29105), nullptr, uint32_t(0)); });
(void)({ const Value t45901 = c2_26280; ({ const Value t45902[] = {Value((num(cx_26309) - ((num(sun_26292) * num(rx_26311)) * 0.3))), add(cy_26310, Value((num(ry_26312) * 0.28))), Value((num(rx_26311) * 0.7)), Value((num(ry_26312) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45901, NM(324), SITE(29106), t45902, uint32_t(7)); }); });
(void)({ const Value t45904 = ({ const Value t45903[] = {dark5_26291, Value(0.42)}; call(css12_26281, undefined, t45903, uint32_t(2)); }); set(c2_26280, NM(27), t45904, SITE(29107)); t45904; });
(void)({ const Value t45905 = c2_26280; invoke(t45905, NM(204), SITE(29108), nullptr, uint32_t(0)); });
if (less(rx_26311, Value(6.0), 1)) {
{
(void)({ const Value t45906 = c2_26280; invoke(t45906, NM(119), SITE(29109), nullptr, uint32_t(0)); });
(void)({ const Value t45907 = c2_26280; ({ const Value t45908[] = {cx_26309, cy_26310, rx_26311, ry_26312, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45907, NM(324), SITE(29110), t45908, uint32_t(7)); }); });
(void)({ const Value t45911 = ({ const Value t45909[] = {({ const Value t45910[] = {base11_26290, G.BLACK3_1032, Value(0.5)}; call(mixc18_26282, undefined, t45910, uint32_t(3)); }), Value(0.45)}; call(css12_26281, undefined, t45909, uint32_t(2)); }); set(c2_26280, NM(289), t45911, SITE(29111)); t45911; });
(void)({ const double t45912 = 0.8; set(c2_26280, NM(290), Value(t45912), SITE(29112)); t45912; });
(void)({ const Value t45913 = c2_26280; invoke(t45913, NM(291), SITE(29113), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// groves 92122
Value f2866(Value K2_26313, Value n3_26314, Value z_26315, Value i0_26316, Value N8_26317, Value x02_26318, Value dx_26319, Value SP_26320, Value Y_26321) { Globals& G = *now_; 
const Value t45916 = K2_26313; needObject(t45916); Value c2_26322 = get(t45916, NM(186), SITE(29114)); Value css12_26323 = get(t45916, NM(479), SITE(29115)); Value L5_26324 = get(t45916, NM(207), SITE(29116)); Value sd_26325 = get(get(K2_26313, NM(515), SITE(29117)), NM(516), SITE(29118)); double m3_26326 = ({ Value t45917 = get(K2_26313, NM(116), SITE(29119)); (num(t45917) / num(add(z_26315, get(K2_26313, NM(517), SITE(29120))))); }); Value on14_26327 = ({ const Value t45918[] = {K2_26313, TX(966)}; call(G.share3_2917, undefined, t45918, uint32_t(2)); }); double doy_26328 = Jmod(num(({ Value t45919 = get(get(K2_26313, NM(515), SITE(29121)), NM(576), SITE(29122)); add(t45919, Value((num(get(get(K2_26313, NM(268), SITE(29123)), NM(174), SITE(29124))) / 24.0))); })), 365.0); Value d_26329 = Value(array());
{ double i_26331 = 0.0;
for (; less(Value(i_26331), N8_26317, 0); (i_26331 = (i_26331 + 1.0))) {
{
double X_26332 = (num(add(i0_26316, Value(i_26331))) * num(dx_26319));
(void)({ const Value t45921 = d_26329; ({ const Value t45922[] = {Value(((less(({ const Value t45926[] = {Value(X_26332)}; call(on14_26327, undefined, t45926, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45927[] = {K2_26313, TX(2103)}; call(G.has5_2916, undefined, t45927, uint32_t(2)); }))) ? (num(({ Value t45925 = ({ const Value t45923[] = {sd_26325, add(Value(1810.0), n3_26314), Value((X_26332 / (num(z_26315) * 0.3)))}; call(G.noise_269, undefined, t45923, uint32_t(3)); }); add(t45925, Value((0.5 * num(({ const Value t45924[] = {sd_26325, add(Value(1815.0), n3_26314), Value((X_26332 / (num(z_26315) * 0.08)))}; call(G.noise_269, undefined, t45924, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45921, NM(2), SITE(29125), t45922, uint32_t(1)); }); });
}
} }
Value q2_26330 = get(f2843(G.leaf2_2927, Value(doy_26328)), NM(1647), SITE(29126));
(void)({ const Value t45928 = c2_26322; invoke(t45928, NM(119), SITE(29127), nullptr, uint32_t(0)); });
(void)({ const Value t45929[] = {N8_26317, Value(function(w2867, "", 1, {d_26329}, 2)), Value(function(w2868, "", 2, {c2_26322, x02_26318, SP_26320, Y_26321, d_26329, sd_26325, i0_26316, Value(m3_26326), z_26315}, 2))}; call(G.runs_2932, undefined, t45929, uint32_t(3)); });
(void)({ const Value t45937 = ({ const Value t45930[] = {({ const Value t45931 = K2_26313; ({ const Value t45932[] = {z_26315, ({ const Value t45933 = K2_26313; ({ const Value t45934[] = {({ const Value t45935 = L5_26324; ({ const Value t45936[] = {q2_26330}; invoke(t45935, NM(193), SITE(29128), t45936, uint32_t(1)); }); }), Value(0.5)}; invoke(t45933, NM(512), SITE(29129), t45934, uint32_t(2)); }); })}; invoke(t45931, NM(372), SITE(29130), t45932, uint32_t(2)); }); }), Value(0.9)}; call(css12_26323, undefined, t45930, uint32_t(2)); }); set(c2_26322, NM(27), t45937, SITE(29131)); t45937; });
(void)({ const Value t45938 = c2_26322; invoke(t45938, NM(204), SITE(29132), nullptr, uint32_t(0)); });
return undefined;
}
// function 92590
Value w2913(const Call& c) { (void)c;   const double a2_26604 = num(c.fn->held_()[0]);  const Value t46593 = listOf(c[0]); Value x_26610 = element(t46593, 0.0); Value y_26611 = element(t46593, 1.0); 
return listed({Value((((2.0 * a2_26604) - num(x_26610)) + 0.0)), y_26611});
}
// r4 93481
Value f2946(double q2_26863, Value sd_26855, Box* j_26857) { Globals& G = *now_; 
return ({ const Value t47062[] = {sd_26855, Value((1750.0 + q2_26863)), j_26857->v}; call(G.hash_268, undefined, t47062, uint32_t(3)); });
}
// skyrow 97320
Value f2968(Value K2_27019, Value zr_27020) { Globals& G = *now_; 
if (!truthy(({ const Value t47487 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47488[] = {zr_27020}; invoke(t47487, NM(443), SITE(29999), t47488, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_27021 = ({ const Value t47490 = get(({ Value t47489 = get(K2_27019, NM(619), SITE(30000)); element(t47489, get(K2_27019, NM(620), SITE(30001))); }), NM(1665), SITE(30002)); truthy(t47490) ? t47490 : Value(0.0); }); Value B14_27022 = ({ const Value t47492 = get(({ Value t47491 = get(K2_27019, NM(619), SITE(30003)); element(t47491, get(K2_27019, NM(622), SITE(30004))); }), NM(1665), SITE(30005)); truthy(t47492) ? t47492 : Value(0.0); });
if ((!truthy(A3_27021) && !truthy(B14_27022))) {
return undefined;
}
Value sd_27023 = get(get(K2_27019, NM(515), SITE(30006)), NM(516), SITE(30007)); Value L5_27024 = get(K2_27019, NM(207), SITE(30008)); Value set8_27025 = element(made(SHAPE(517), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_27020); const Value t47493 = listOf(set8_27025); Value z_27026 = element(t47493, 0.0); Value G23_27027 = element(t47493, 1.0); Value lo_27028 = element(t47493, 2.0); Value hi_27029 = element(t47493, 3.0); double m3_27031 = ({ Value t47494 = get(K2_27019, NM(116), SITE(30009)); (num(t47494) / num(add(z_27026, get(K2_27019, NM(517), SITE(30010))))); }); Value xl_27032 = ({ const Value t47495 = K2_27019; ({ const Value t47496[] = {get(K2_27019, NM(103), SITE(30011)), z_27026}; invoke(t47495, NM(523), SITE(30012), t47496, uint32_t(2)); }); }); double a2_27033 = (std::floor((({ Value t47497 = get(K2_27019, NM(103), SITE(30013)); (num(t47497) - ((num(xl_27032) - num(get(get(K2_27019, NM(488), SITE(30014)), NM(7), SITE(30015)))) / m3_27031)); }) / num(G23_27027))) - 1.0); double b_27034 = (std::ceil((num(({ Value t47498 = get(K2_27019, NM(103), SITE(30016)); add(t47498, Value(((num(get(K2_27019, NM(526), SITE(30017))) - num(xl_27032)) / m3_27031))); })) / num(G23_27027))) + 1.0);
double mid6_27035 = 0.0;
{ Box* g_27042 = box(Value(a2_27033));
for (bool t47499 = false;; t47499 = true) { if (t47499) { g_27042 = box(g_27042->v); (g_27042->v = Value((num(g_27042->v) + 1.0)));
 } if (!less(g_27042->v, Value(b_27034), 2)) break;
{
Value r4_27043 = Value(function(w2970, "r4", 1, {sd_27023, zr_27020, Value(reinterpret_cast<uint64_t>(g_27042), 0)}, 2)); double X_27044 = (num(({ Value t47500 = g_27042->v; add(t47500, Value((0.3 * num(f2970(Value(1.0), sd_27023, zr_27020, g_27042))))); })) * num(G23_27027)); double W9_27045 = (num(G23_27027) * (0.42 + (0.4 * num(f2970(Value(2.0), sd_27023, zr_27020, g_27042))))); Value crowd6_27046 = (less(zr_27020, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47501[] = {({ const Value t47502[] = {sd_27023, Value(1921.0), Value((X_27044 / (num(z_27026) * 1.6)))}; call(G.noise_269, undefined, t47502, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47501, uint32_t(3)); }));
if (((f2969(X_27044, K2_27019, zr_27020) < 0.6) || ({ Value t47503 = f2970(Value(0.0), sd_27023, zr_27020, g_27042); less(t47503, Value((0.35 + (0.6 * num(crowd6_27046)))), 1); }))) {
continue;
}
double H7_27047 = ({ Value t47505 = ({ const Value t47504[] = {lo_27028, hi_27029, Value(Jpow(num(f2970(Value(3.0), sd_27023, zr_27020, g_27042)), 1.5))}; call(G.mix3_265, undefined, t47504, uint32_t(3)); }); (num(t47505) * (0.55 + (0.45 * num(crowd6_27046)))); }); Value x_27048 = ({ const Value t47506 = K2_27019; ({ const Value t47507[] = {Value(X_27044), z_27026}; invoke(t47506, NM(523), SITE(30018), t47507, uint32_t(2)); }); }); Value y_27049 = add(({ const Value t47508 = K2_27019; ({ const Value t47509[] = {({ const Value t47510 = get(K2_27019, NM(104), SITE(30019)); ({ const Value t47511[] = {Value((X_27044 + (W9_27045 / 2.0))), z_27026}; invoke(t47510, NM(81), SITE(30020), t47511, uint32_t(2)); }); }), z_27026}; invoke(t47508, NM(524), SITE(30021), t47509, uint32_t(2)); }); }), Value(2.0));
(mid6_27035 = (mid6_27035 + 1.0));
if ((less(x_27048, add(get(K2_27019, NM(526), SITE(30022)), Value(20.0)), 1) || ({ Value t47512 = add(x_27048, Value((W9_27045 * m3_27031))); less(t47512, Value((num(get(get(K2_27019, NM(488), SITE(30023)), NM(7), SITE(30024))) - 20.0)), 0); }))) {
continue;
}
Value mk_27050 = Value(function(w2971, "mk", 1, {x_27048, y_27049, Value(m3_27031), z_27026, L5_27024, zr_27020, r4_27043}, 2));
if (less(zr_27020, Value(480.0), 2)) {
{
(void)({ const Value t47513 = K2_27019; ({ const Value t47514[] = {glue({TX(628), zr_27020, TX(115), g_27042->v}), x_27048, y_27049, Value(m3_27031), listed({Value((-2.0)), Value((H7_27047 + 6.0)), Value((W9_27045 + 3.0)), Value(31.0)}), Value(function(w2972, "", 2, {Value(W9_27045), Value(H7_27047), r4_27043, Value(reinterpret_cast<uint64_t>(g_27042), 0), zr_27020, sd_27023}, 2)), mk_27050}; invoke(t47513, NM(400), SITE(30025), t47514, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47515 = K2_27019; ({ const Value t47516[] = {glue({TX(628), zr_27020, TX(115), g_27042->v}), x_27048, y_27049, Value(m3_27031), listed({Value(((-3.0) / m3_27031)), Value((H7_27047 + (3.0 / m3_27031))), Value((W9_27045 + (3.0 / m3_27031))), Value(10.0)}), Value(function(w2973, "", 2, {r4_27043, Value(H7_27047), Value(W9_27045), L5_27024, Value(reinterpret_cast<uint64_t>(g_27042), 0), Value(m3_27031), sd_27023, zr_27020}, 2)), mk_27050}; invoke(t47515, NM(400), SITE(30026), t47516, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47519 = ({ const Value t47518 = ({ const double t47517 = mid6_27035; !truthy(t47517) ? Value(t47517) : Value(less(get(L5_27024, NM(65), SITE(30027)), Value(0.05), 1)); }); !truthy(t47518) ? t47518 : Value(less(zr_27020, Value(900.0), 3)); }); !truthy(t47519) ? t47519 : Value(!truthy(get(K2_27019, NM(634), SITE(30028)))); }))) {
{
Value y_27069 = ({ const Value t47520 = K2_27019; ({ const Value t47521[] = {({ const Value t47522 = get(K2_27019, NM(104), SITE(30029)); ({ const Value t47523[] = {get(K2_27019, NM(103), SITE(30030)), z_27026}; invoke(t47522, NM(81), SITE(30031), t47523, uint32_t(2)); }); }), z_27026}; invoke(t47520, NM(524), SITE(30032), t47521, uint32_t(2)); }); }); double al_27070 = ({ double t47525 = ({ Value t47524 = get(L5_27024, NM(65), SITE(30033)); (num(t47524) * Jmin(1.0, (mid6_27035 / 6.0))); }); (t47525 * (less(zr_27020, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_27071 = get(K2_27019, NM(186), SITE(30034)); Value g_27072 = ({ const Value t47526 = c2_27071; ({ const Value t47527[] = {Value(0.0), Value((num(y_27069) - 90.0)), Value(0.0), add(y_27069, Value(6.0))}; invoke(t47526, NM(301), SITE(30035), t47527, uint32_t(4)); }); });
(void)({ const Value t47528 = g_27072; ({ const Value t47529[] = {Value(0.0), ({ const Value t47530 = K2_27019; ({ const Value t47531[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47530, NM(479), SITE(30036), t47531, uint32_t(2)); }); })}; invoke(t47528, NM(45), SITE(30037), t47529, uint32_t(2)); }); });
(void)({ const Value t47532 = g_27072; ({ const Value t47533[] = {Value(1.0), ({ const Value t47534 = K2_27019; ({ const Value t47535[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_27070)}; invoke(t47534, NM(479), SITE(30038), t47535, uint32_t(2)); }); })}; invoke(t47532, NM(45), SITE(30039), t47533, uint32_t(2)); }); });
(void)({ const Value t47536 = g_27072; set(c2_27071, NM(27), t47536, SITE(30040)); t47536; });
(void)({ const Value t47537 = c2_27071; ({ const Value t47538[] = {get(get(K2_27019, NM(488), SITE(30041)), NM(7), SITE(30042)), Value((num(y_27069) - 90.0)), Value(({ Value t47539 = get(K2_27019, NM(526), SITE(30043)); (num(t47539) - num(get(get(K2_27019, NM(488), SITE(30044)), NM(7), SITE(30045)))); })), Value(96.0)}; invoke(t47537, NM(46), SITE(30046), t47538, uint32_t(4)); }); });
}
}
return undefined;
}
// function 97366
Value w2979(const Call& c) { (void)c;   const double Xa_27078 = num(c.fn->held_()[0]); const Value Xb_27079 = c.fn->held_()[1];  Value q3_27093 = c[0]; 
return Value((((equal(get(q3_27093, NM(83), SITE(30137)), TX(486)) && !truthy(get(q3_27093, NM(459), SITE(30138)))) && less(get(q3_27093, NM(101), SITE(30139)), Value(Xa_27078), 1)) && less(get(q3_27093, NM(103), SITE(30140)), Xb_27079, 0)));
}
// dark5 99710
bool f3022(Value c2_27362) { 
return less(({ Value t48281 = ({ Value t48280 = element(c2_27362, 0.0); add(t48280, element(c2_27362, 1.0)); }); add(t48281, element(c2_27362, 2.0)); }), Value(470.0), 0);
}
// hung2 100335
Value f3072(Value S44_27755, double x_27756, double y_27757, double w_27758, double n3_27759, Value cols3_27760, double h4_27761) { Globals& G = *now_; if (missing(h4_27761)) h4_27761 = 0.8; 
const Value t49008 = S44_27755; needObject(t49008); Value P15_27762 = get(t49008, NM(892), SITE(30951)); Value mat5_27763 = get(t49008, NM(484), SITE(30952)); Value K2_27764 = get(t49008, NM(1204), SITE(30953)); Value i_27765 = get(t49008, NM(532), SITE(30954));
{ double e_27766 = 0.0;
for (; (e_27766 < n3_27759); (e_27766 = (e_27766 + 1.0))) {
{
double a2_27767 = ((x_27756 - (w_27758 / 2.0)) + ((w_27758 * (e_27766 + 0.5)) / n3_27759)); double b_27768 = ((w_27758 / n3_27759) * 0.84); double s2_27769 = ({ double t49013 = (0.03 * std::sin(num(add(Value(({ double t49010 = (num(get(K2_27764, NM(507), SITE(30955))) * 1.4); (t49010 + e_27766); })), i_27765)))); (t49013 * num(({ const Value t49011[] = {Value((num(({ const Value t49012 = get(get(K2_27764, NM(504), SITE(30956)), NM(505), SITE(30957)); truthy(t49012) ? t49012 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_264, undefined, t49011, uint32_t(3)); }))); }); double hh_27770 = (h4_27761 * (0.8 + (0.35 * num(({ const Value t49014[] = {i_27765, Value(e_27766), Value(7.0)}; call(G.hash_268, undefined, t49014, uint32_t(3)); })))));
(void)({ const Value t49015 = P15_27762; ({ const Value t49016[] = {listed({listed({Value((a2_27767 - (b_27768 / 2.0))), Value(y_27757)}), listed({Value(((a2_27767 - (b_27768 / 2.0)) + s2_27769)), Value((y_27757 - hh_27770))}), listed({Value(((a2_27767 + (b_27768 / 2.0)) + s2_27769)), Value((y_27757 - hh_27770))}), listed({Value((a2_27767 + (b_27768 / 2.0))), Value(y_27757)})}), ({ const Value t49017[] = {element(cols3_27760, ({ double t49018 = double(i32(num(add(Value((e_27766 * 3.0)), i_27765))) & i32(1023.0)); Jmod(t49018, num(lengthOf(cols3_27760, SITE(30958)))); }))}; call(mat5_27763, undefined, t49017, uint32_t(1)); })}; invoke(t49015, NM(487), SITE(30959), t49016, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 100883
Value w3094(const Call& c) { (void)c;   const double X_27886 = num(c.fn->held_()[0]);  Value q2_27890 = c[0]; 
return Value(((equal(get(q2_27890, NM(83), SITE(31143)), TX(486)) && less(Value(X_27886), add(get(q2_27890, NM(103), SITE(31144)), Value(30.0)), 1)) && (X_27886 < (num(get(q2_27890, NM(101), SITE(31145))) - 40.0))));
}
// function 104028
Value w3206(const Call& c) { (void)c;   const double w_28872 = num(c.fn->held_()[0]);  Value __28888 = c[0]; Value e_28889 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28889) * (w_28872 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28889) * (w_28872 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 110926
Value w3308(const Call& c) { (void)c;   const Value c2_29926 = c.fn->held_()[0]; const Value P15_29918 = c.fn->held_()[1]; const Value a2_29919 = c.fn->held_()[2]; const Value h4_29920 = c.fn->held_()[3];  const Value t53589 = listOf(c[0]); Value x_29928 = element(t53589, 0.0); Value y_29929 = element(t53589, 1.0); Value i_29930 = c[1]; 
return ({ const Value t53590 = c2_29926; const Value t53591 = element(t53590, (truthy(i_29930) ? TX(257) : TX(258))); ({ const Value t53592[] = {({ const Value t53593 = P15_29918; ({ const Value t53594[] = {add(a2_29919, Value((num(x_29928) * num(h4_29920))))}; invoke(t53593, NM(481), SITE(33569), t53594, uint32_t(1)); }); }), ({ const Value t53595 = P15_29918; ({ const Value t53596[] = {Value((num(y_29929) * num(h4_29920)))}; invoke(t53595, NM(485), SITE(33570), t53596, uint32_t(1)); }); })}; call(t53591, t53590, t53592, uint32_t(2)); }); });
}
// tar2 111644
Value f3324(Value K2_30007) { Globals& G = *now_; 
if (truthy(({ const bool t53743 = !truthy(({ const Value t53742[] = {K2_30007, TX(486)}; call(G.either_3468, undefined, t53742, uint32_t(2)); })); t53743 ? Value(t53743) : get(K2_30007, NM(528), SITE(33683)); }))) {
return undefined;
}
const Value t53744 = K2_30007; needObject(t53744); Value world_30008 = get(t53744, NM(515), SITE(33684)); Value box11_30009 = get(t53744, NM(488), SITE(33685)); Value right3_30010 = get(t53744, NM(526), SITE(33686)); Value PX_30011 = get(t53744, NM(523), SITE(33687)); Value f3_30012 = get(t53744, NM(116), SITE(33688)); Value dz_30013 = get(t53744, NM(517), SITE(33689)); Value s2_30014 = get(t53744, NM(103), SITE(33690)); Value z_30015 = add(get(K2_30007, NM(1601), SITE(33691)), Value(3.6)); double m3_30016 = (num(f3_30012) / num(add(z_30015, dz_30013))); double G23_30017 = 7.4; double a2_30018 = (std::floor(((num(s2_30014) - (({ Value t53746 = ({ const Value t53745[] = {s2_30014, z_30015}; call(PX_30011, undefined, t53745, uint32_t(2)); }); (num(t53746) - num(get(box11_30009, NM(7), SITE(33692)))); }) / m3_30016)) / G23_30017)) - 1.0); double b_30019 = (std::ceil((num(add(s2_30014, Value(((num(right3_30010) - num(({ const Value t53747[] = {s2_30014, z_30015}; call(PX_30011, undefined, t53747, uint32_t(2)); }))) / m3_30016)))) / G23_30017)) + 1.0);
{ Box* i_30020 = box(Value(a2_30018));
for (bool t53748 = false;; t53748 = true) { if (t53748) { i_30020 = box(i_30020->v); (i_30020->v = Value((num(i_30020->v) + 1.0)));
 } if (!less(i_30020->v, Value(b_30019), 2)) break;
{
double X_30021 = (num(i_30020->v) * G23_30017); Value t_30024 = ({ const Value t53749[] = {K2_30007, Value(X_30021), Value((X_30021 + 9.0))}; call(G.homeAt_996, undefined, t53749, uint32_t(3)); });
if (((!truthy(t_30024) || !truthy(({ const Value t53750 = K2_30007; ({ const Value t53751[] = {Value(X_30021), Value(20.0)}; invoke(t53750, NM(530), SITE(33693), t53751, uint32_t(2)); }); }))) || ({ Value t53754 = f3325(0.0, world_30008, i_30020); less(t53754, Value((equal(get(({ const Value t53752 = world_30008; ({ const Value t53753[] = {Value(X_30021), Value(12.0)}; invoke(t53752, NM(81), SITE(33694), t53753, uint32_t(2)); }); }), NM(623), SITE(33695)), TX(2248)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_30025 = ({ Value t53755 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1738), TX(138), TX(187)}); element(t53755, double(i32((f3326(1.0, i_30020, world_30008) * 10.0)) | i32(0.0))); });
(void)({ const Value t53756[] = {K2_30007, made(SHAPE(521), {k_30025, Value(X_30021), Value((less(f3325(2.0, world_30008, i_30020), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53757 = G.COATS5_3450; element(t53757, double(i32((f3326(3.0, i_30020, world_30008) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_30015, Value(function(w3327, "", 1, {world_30008}, 2))}; call(G.park_3449, undefined, t53756, uint32_t(4)); });
}
} }
return undefined;
}
Value w3324(const Call& c) { (void)c;  return Value(f3324(c[0])); }
// locksFor 115378
Value f3393(Value t_30677, Value kind3_30678) { Globals& G = *now_; 
Value l_30679 = Value(array()); Value n3_30680 = ({ const Value t55383 = get(t_30677, NM(91), SITE(34461)); truthy(t55383) ? t55383 : TX(2); });
if (equal(kind3_30678, TX(273))) {
{
(void)({ const Value t55384 = l_30679; ({ const Value t55385[] = {({ const Value t55386[] = {add(TX(199), Value(Jround(num(get(t_30677, NM(103), SITE(34462)))))), ({ const Value t55387[] = {Value((({ Value t55388 = get(t_30677, NM(103), SITE(34463)); (num(t55388) - (3.0 * G.ROOM10_3604)); }) + 14.0)), Value(4.0)}; call(G.row4_3610, undefined, t55387, uint32_t(2)); }), Value(1.0), TX(273), n3_30680}; call(G.lock_3611, undefined, t55386, uint32_t(5)); }), ({ const Value t55389[] = {add(TX(2289), Value(Jround(num(get(t_30677, NM(103), SITE(34464)))))), ({ const Value t55390[] = {Value((({ Value t55391 = get(t_30677, NM(101), SITE(34465)); (num(t55391) - G.ROOM10_3604); }) - 14.0)), Value(4.0)}; call(G.row4_3610, undefined, t55390, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30680}; call(G.lock_3611, undefined, t55389, uint32_t(5)); })}; invoke(t55384, NM(2), SITE(34466), t55385, uint32_t(2)); }); });
return l_30679;
}
}
Value H7_30681 = get(t_30677, NM(102), SITE(34467));
(void)({ const Value t55392 = l_30679; ({ const Value t55393[] = {({ const Value t55394[] = {add(TX(246), Value(Jround(num(get(t_30677, NM(103), SITE(34468)))))), ({ const Value t55395[] = {add(get(t_30677, NM(103), SITE(34469)), Value(12.0)), Value(4.0)}; call(G.row4_3610, undefined, t55395, uint32_t(2)); }), Value(1.0), TX(1969), n3_30680, made(SHAPE(542), {element(H7_30681, 0.0)})}; call(G.lock_3611, undefined, t55394, uint32_t(6)); })}; invoke(t55392, NM(2), SITE(34470), t55393, uint32_t(1)); }); });
{ double i_30682 = 1.0;
for (; ({ double t55397 = i_30682; less(Value(t55397), lengthOf(H7_30681, SITE(34471)), 0); }); (i_30682 = (i_30682 + 1.0))) {
if (({ bool t55398 = equal(get(element(H7_30681, (i_30682 - 1.0)), NM(83), SITE(34472)), TX(1995)); !(t55398 == equal(get(element(H7_30681, i_30682), NM(83), SITE(34473)), TX(1995))); })) {
{
double m3_30683 = (num(({ Value t55399 = get(element(H7_30681, (i_30682 - 1.0)), NM(129), SITE(34474)); add(t55399, get(element(H7_30681, i_30682), NM(60), SITE(34475))); })) / 2.0);
(void)({ const Value t55400 = l_30679; ({ const Value t55401[] = {({ const Value t55402[] = {add(TX(2290), Value(Jround(m3_30683))), ({ const Value t55403[] = {Value((m3_30683 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3610, undefined, t55403, uint32_t(3)); }), Value(0.0), TX(1824), n3_30680, made(SHAPE(543), {element(H7_30681, i_30682), element(H7_30681, (i_30682 - 1.0))})}; call(G.lock_3611, undefined, t55402, uint32_t(6)); })}; invoke(t55400, NM(2), SITE(34476), t55401, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55404 = l_30679; ({ const Value t55405[] = {({ const Value t55406[] = {add(TX(17), Value(Jround(num(get(t_30677, NM(103), SITE(34477)))))), ({ const Value t55407[] = {Value(({ double t55408 = (num(get(t_30677, NM(101), SITE(34478))) - 12.0); (t55408 - G.CHAMBER_3607); })), Value(4.0)}; call(G.row4_3610, undefined, t55407, uint32_t(2)); }), Value((-1.0)), TX(1969), n3_30680, made(SHAPE(542), {({ const Value t55409 = H7_30681; ({ const Value t55410[] = {Value((-1.0))}; invoke(t55409, NM(81), SITE(34479), t55410, uint32_t(1)); }); })})}; call(G.lock_3611, undefined, t55406, uint32_t(6)); })}; invoke(t55404, NM(2), SITE(34480), t55405, uint32_t(1)); }); });
return l_30679;
}
// y 117217
Value f3450(double X_31079, Value K2_31066, Value Q6_31067, double drop4_31070, Value z_31068) { 
return ({ const Value t56279 = K2_31066; ({ const Value t56280[] = {Value((num(({ const Value t56281 = Q6_31067; ({ const Value t56282[] = {Value(X_31079)}; invoke(t56281, NM(611), SITE(35129), t56282, uint32_t(1)); }); })) - drop4_31070)), z_31068}; invoke(t56279, NM(524), SITE(35130), t56280, uint32_t(2)); }); });
}
// t 118366
Value f3574(Value q2_31856, Value K2_31838) { 
return ({ const Value t58287 = K2_31838; ({ const Value t58288[] = {({ const Value t58289 = K2_31838; ({ const Value t58290[] = {({ const Value t58291 = get(K2_31838, NM(207), SITE(36304)); ({ const Value t58292[] = {q2_31856}; invoke(t58291, NM(193), SITE(36305), t58292, uint32_t(1)); }); }), get(get(K2_31838, NM(207), SITE(36306)), NM(104), SITE(36307)), Value(0.14)}; invoke(t58289, NM(480), SITE(36308), t58290, uint32_t(3)); }); })}; invoke(t58287, NM(479), SITE(36309), t58288, uint32_t(1)); }); });
}
// cut3 118615
Value f3599(Value p_32031, Value q2_32032, double near14_32018) { 
if ((less(element(p_32031, 1.0), Value(near14_32018), 0) && less(element(q2_32032, 1.0), Value(near14_32018), 0))) {
return null;
}
if ((less(element(p_32031, 1.0), Value(near14_32018), 3) && less(element(q2_32032, 1.0), Value(near14_32018), 3))) {
return listed({p_32031, q2_32032});
}
double u_32033 = ({ double t58785 = (near14_32018 - num(element(p_32031, 1.0))); (t58785 / ({ Value t58784 = element(q2_32032, 1.0); (num(t58784) - num(element(p_32031, 1.0))); })); }); Value m3_32034 = ({ const Value t58786 = p_32031; ({ const Value t58787[] = {Value(function(w3600, "", 2, {q2_32032, Value(u_32033)}, 2))}; invoke(t58786, NM(16), SITE(36638), t58787, uint32_t(1)); }); });
return (less(element(p_32031, 1.0), Value(near14_32018), 0) ? listed({m3_32034, q2_32032}) : listed({p_32031, m3_32034}));
}
// after 118801
Value w3632(const Call& c) { Globals& G = *now_; (void)c;   const double v_32179 = num(c.fn->held_()[0]); const double d_32180 = num(c.fn->held_()[1]);  Value L5_32184 = c[0]; Value q2_32185 = c[1]; 
(void)({ const double t58948 = 1.0; set(L5_32184, NM(1472), Value(t58948), SITE(36776)); t58948; });
{
double up6_32188 = (num(({ const Value t58949[] = {get(q2_32185, NM(1754), SITE(36777)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58949, uint32_t(3)); })) * (1.0 - v_32179)); double e_32189 = ({ double t58950 = Jmax(num(get(q2_32185, NM(1754), SITE(36778))), 2.6); (t58950 * G.RAD9_3751); }); double len3_32190 = Jmin(16.0, (1.0 / std::tan(e_32189)));
(void)({ const Value t58953 = made(SHAPE(418), {Value(((-std::sin(num(({ const Value t58951 = get(q2_32185, NM(550), SITE(36779)); !t58951.none() ? t58951 : Value(1.4); })))) * len3_32190)), Value(((-std::cos(num(({ const Value t58952 = get(q2_32185, NM(550), SITE(36780)); !t58952.none() ? t58952 : Value(1.4); })))) * len3_32190)), Value(len3_32190), Value(0.95)}); set(L5_32184, NM(234), t58953, SITE(36781)); t58953; });
(void)({ const double t58954 = up6_32188; set(L5_32184, NM(513), Value(t58954), SITE(36782)); t58954; });
(void)({ const double t58956 = (up6_32188 * (1.0 - num(({ const Value t58955[] = {get(q2_32185, NM(1754), SITE(36783)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58955, uint32_t(3)); })))); set(L5_32184, NM(433), Value(t58956), SITE(36784)); t58956; });
}
Value T6_32186 = get(L5_32184, NM(1442), SITE(36785));
{ double r4_32191 = 0.0;
for (; ({ double t58958 = r4_32191; less(Value(t58958), get(L5_32184, NM(1444), SITE(36786)), 0); }); (r4_32191 = (r4_32191 + 1.0))) {
{
Value c2_32192 = ({ const Value t58959[] = {Value(((1.0 - ({ double t58960 = r4_32191; (t58960 / (num(get(L5_32184, NM(1444), SITE(36787))) - 1.0)); })) * 0.48))}; call(G.space_3755, undefined, t58959, uint32_t(1)); });
{ double k_32193 = 0.0;
for (; ({ double t58962 = k_32193; less(Value(t58962), get(L5_32184, NM(1443), SITE(36788)), 0); }); (k_32193 = (k_32193 + 1.0))) {
{
double o_32194 = (({ double t58964 = ({ double t58963 = r4_32191; (t58963 * num(get(L5_32184, NM(1443), SITE(36789)))); }); (t58964 + k_32193); }) * 4.0);
(void)({ const Value t58965 = element(c2_32192, 0.0); put(T6_32186, Value(o_32194), t58965); t58965; });
(void)({ const Value t58966 = element(c2_32192, 1.0); put(T6_32186, Value((o_32194 + 1.0)), t58966); t58966; });
(void)({ const Value t58967 = element(c2_32192, 2.0); put(T6_32186, Value((o_32194 + 2.0)), t58967); t58967; });
}
} }
}
} }
(void)({ const Value t58969 = ({ const Value t58968[] = {Value(0.005)}; call(G.space_3755, undefined, t58968, uint32_t(1)); }); set(L5_32184, NM(506), t58969, SITE(36790)); t58969; });
(void)({ const Value t58971 = ({ const Value t58970[] = {Value(0.37)}; call(G.space_3755, undefined, t58970, uint32_t(1)); }); set(L5_32184, NM(13), t58971, SITE(36791)); t58971; });
(void)({ const Value t58973 = ({ const Value t58972[] = {Value(1.0)}; call(G.space_3755, undefined, t58972, uint32_t(1)); }); set(L5_32184, NM(159), t58973, SITE(36792)); t58973; });
(void)({ const Value t58974 = Value(function(w3633, "", 0, {}, 2)); set(L5_32184, NM(573), t58974, SITE(36793)); t58974; });
(void)({ const Value t58975 = Value(function(w3634, "", 2, {}, 2)); set(L5_32184, NM(544), t58975, SITE(36794)); t58975; });
Value cl_32187 = get(L5_32184, NM(551), SITE(36795));
(void)({ const Value t58976 = Value(function(w3635, "", 3, {cl_32187}, 2)); set(L5_32184, NM(551), t58976, SITE(36796)); t58976; });
(void)({ const double t58977 = 0.0; set(L5_32184, NM(879), Value(t58977), SITE(36797)); t58977; });
(void)({ const double t58978 = 0.0; set(L5_32184, NM(1447), Value(t58978), SITE(36798)); t58978; });
(void)({ const Value t58980 = ({ const Value t58979[] = {Value(0.01)}; call(G.space_3755, undefined, t58979, uint32_t(1)); }); set(L5_32184, NM(57), t58980, SITE(36799)); t58980; });
if (truthy(get(L5_32184, NM(1446), SITE(36800)))) {
(void)({ const Value t58981 = Value(function(w3637, "", 0, {}, 2)); set(L5_32184, NM(1446), t58981, SITE(36801)); t58981; });
}
(void)({ const Value t58982 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32184, NM(349), t58982, SITE(36802)); t58982; });
(void)({ const Value t58984 = ({ const Value t58983[] = {get(L5_32184, NM(104), SITE(36803)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32184, NM(502), SITE(36804))))) * (1.0 - v_32179)))}; call(G.mixc3_2579, undefined, t58983, uint32_t(3)); }); set(L5_32184, NM(104), t58984, SITE(36805)); t58984; });
if ((v_32179 > 0.0)) {
(void)({ const Value t58986 = ({ const Value t58985[] = {get(L5_32184, NM(104), SITE(36806)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32179) * (1.0 - d_32180)))}; call(G.mixc3_2579, undefined, t58985, uint32_t(3)); }); set(L5_32184, NM(104), t58986, SITE(36807)); t58986; });
}
(void)({ const Value t58987 = L5_32184; const Value t58989 = get(t58987, NM(68), SITE(36808)); const double t58990 = (num(t58989) * 0.4); set(t58987, NM(68), Value(t58990), SITE(36809)); t58990; });
(void)({ const Value t58991 = L5_32184; const Value t58993 = get(t58991, NM(501), SITE(36810)); const double t58994 = (num(t58993) * (1.0 - v_32179)); set(t58991, NM(501), Value(t58994), SITE(36811)); t58994; });
(void)({ const Value t58995 = listed({Value(0.0), Value(0.0)}); set(L5_32184, NM(1326), t58995, SITE(36812)); t58995; });
return undefined;
}
// fuji 122588
Value f3769(Value K2_33293) { Globals& G = *now_; 
const Value t61288 = K2_33293; needObject(t61288); Value c2_33294 = get(t61288, NM(186), SITE(38186)); Value L5_33295 = get(t61288, NM(207), SITE(38187)); Value css12_33296 = get(t61288, NM(479), SITE(38188)); Value mixc18_33297 = get(t61288, NM(480), SITE(38189)); Value world_33298 = get(t61288, NM(515), SITE(38190)); Value here3_33299 = get(t61288, NM(504), SITE(38191)); Value here__33300 = ({ const Value t61289 = world_33298; ({ const Value t61290[] = {get(K2_33293, NM(103), SITE(38192))}; invoke(t61289, NM(455), SITE(38193), t61290, uint32_t(1)); }); }); Value far8_33301 = get(get(here__33300, NM(329), SITE(38194)), NM(1759), SITE(38195)); double on14_33302 = std::fabs(((2.0 * num(({ const Value t61291 = world_33298; ({ const Value t61292[] = {get(K2_33293, NM(103), SITE(38196)), Value(function(w3770, "", 1, {}, 2))}; invoke(t61291, NM(267), SITE(38197), t61292, uint32_t(2)); }); }))) - 1.0));
Value X_33303 = null;
if ((on14_33302 < 0.02)) {
return undefined;
}
if (truthy(far8_33301)) {
{
Value a2_33322 = get(here__33300, NM(461), SITE(38198)); Value b_33323 = get(here__33300, NM(101), SITE(38199));
{ Value q2_33324 = undefined;
for (; truthy(({ const Value t61297 = get(get((q2_33324 = ({ const Value t61294 = world_33298; ({ const Value t61295[] = {Value((num(a2_33322) - 1.0))}; invoke(t61294, NM(455), SITE(38200), t61295, uint32_t(1)); }); })), NM(329), SITE(38201)), NM(1759), SITE(38202)); !truthy(t61297) ? t61297 : Value((({ Value t61296 = get(here__33300, NM(461), SITE(38203)); (num(t61296) - num(a2_33322)); }) < 60000.0)); })); ) {
(void)(a2_33322 = get(q2_33324, NM(461), SITE(38204)));
} }
{ Value q2_33325 = undefined;
for (; truthy(({ const Value t61302 = get(get((q2_33325 = ({ const Value t61299 = world_33298; ({ const Value t61300[] = {add(b_33323, Value(1.0))}; invoke(t61299, NM(455), SITE(38205), t61300, uint32_t(1)); }); })), NM(329), SITE(38206)), NM(1759), SITE(38207)); !truthy(t61302) ? t61302 : Value((({ Value t61301 = b_33323; (num(t61301) - num(get(here__33300, NM(101), SITE(38208)))); }) < 60000.0)); })); ) {
(void)(b_33323 = get(q2_33325, NM(101), SITE(38209)));
} }
(void)(X_33303 = Value((num(({ Value t61303 = a2_33322; add(t61303, b_33323); })) / 2.0)));
}
} else {
(void)(X_33303 = ({ const Value t61304[] = {world_33298, get(K2_33293, NM(103), SITE(38210))}; call(G.placeOf_3973, undefined, t61304, uint32_t(2)); }));
}
if (looseEqual(X_33303, null)) {
return undefined;
}
double D11_33304 = (truthy(far8_33301) ? 98000.0 : 14500.0); Value x_33305 = ({ const Value t61305 = K2_33293; ({ const Value t61306[] = {X_33303, Value(D11_33304)}; invoke(t61305, NM(523), SITE(38211), t61306, uint32_t(2)); }); }); double u_33306 = ((num(get(K2_33293, NM(116), SITE(38212))) / D11_33304) * 1000.0);
if ((less(x_33305, Value((num(get(get(K2_33293, NM(488), SITE(38213)), NM(7), SITE(38214))) - (26.0 * u_33306))), 0) || less(x_33305, add(get(K2_33293, NM(526), SITE(38215)), Value((26.0 * u_33306))), 1))) {
return undefined;
}
double clear2_33307 = ({ double t61312 = ({ double t61309 = (1.0 - num(({ const Value t61307[] = {get(here3_33299, NM(551), SITE(38216)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61307, uint32_t(3)); }))); (t61309 * (1.0 - num(({ const Value t61308[] = {get(here3_33299, NM(542), SITE(38217)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61308, uint32_t(3)); })))); }); (t61312 * (1.0 - num(({ const Value t61310[] = {({ const Value t61311 = get(here3_33299, NM(1255), SITE(38218)); truthy(t61311) ? t61311 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61310, uint32_t(3)); })))); });
if ((clear2_33307 < 0.02)) {
return undefined;
}
Value d_33308 = ({ const Value t61313[] = {K2_33293}; call(G.dayOf2_3916, undefined, t61313, uint32_t(1)); }); Value base11_33309 = ({ const Value t61314 = K2_33293; ({ const Value t61315[] = {Value((truthy(far8_33301) ? 100.0 : 380.0)), Value(D11_33304)}; invoke(t61314, NM(524), SITE(38219), t61315, uint32_t(2)); }); }); Value summer3_33311 = ({ const Value t61316[] = {d_33308, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3920, undefined, t61316, uint32_t(5)); }); double al_33312 = ((clear2_33307 * on14_33302) * (truthy(far8_33301) ? 0.75 : 1.0));
Value air_33313 = (truthy(far8_33301) ? Value(0.74) : ({ const Value t61317[] = {Value(0.56), Value(0.42), ({ const Value t61318[] = {get(get(get(K2_33293, NM(544), SITE(38220)), NM(501), SITE(38221)), NM(547), SITE(38222)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61318, uint32_t(3)); })}; call(G.mix3_265, undefined, t61317, uint32_t(3)); })); Value rock3_33314 = ({ const Value t61319[] = {({ const Value t61320[] = {({ const Value t61321 = L5_33295; ({ const Value t61322[] = {({ const Value t61323[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33311}; call(G.rgb9_3923, undefined, t61323, uint32_t(3)); })}; invoke(t61321, NM(66), SITE(38223), t61322, uint32_t(1)); }); }), get(L5_33295, NM(506), SITE(38224)), air_33313}; call(mixc18_33297, undefined, t61320, uint32_t(3)); }), get(L5_33295, NM(104), SITE(38225)), Value((0.25 * (1.0 - num(get(L5_33295, NM(502), SITE(38226))))))}; call(mixc18_33297, undefined, t61319, uint32_t(3)); }); Value snow2_33315 = ({ const Value t61324[] = {({ const Value t61325[] = {({ const Value t61326 = L5_33295; ({ const Value t61327[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61326, NM(66), SITE(38227), t61327, uint32_t(1)); }); }), get(L5_33295, NM(506), SITE(38228)), Value((num(air_33313) * 0.42))}; call(mixc18_33297, undefined, t61325, uint32_t(3)); }), get(L5_33295, NM(104), SITE(38229)), Value((0.5 * (1.0 - num(get(L5_33295, NM(502), SITE(38230))))))}; call(mixc18_33297, undefined, t61324, uint32_t(3)); });
Value flat12_33317 = ({ const Value t61328 = K2_33293; ({ const Value t61329[] = {Value(0.0), Value(D11_33304)}; invoke(t61328, NM(524), SITE(38231), t61329, uint32_t(2)); }); });
if (!truthy(get(K2_33293, NM(777), SITE(38232)))) {
return f3773(c2_33294, al_33312, x_33305, u_33306, base11_33309, css12_33296, rock3_33314, mixc18_33297, L5_33295, d_33308, snow2_33315, far8_33301, K2_33293);
}
double w_33319 = ({ Value t61330 = get(K2_33293, NM(526), SITE(38233)); (num(t61330) - num(get(get(K2_33293, NM(488), SITE(38234)), NM(7), SITE(38235)))); });
(void)({ const Value t61331 = c2_33294; invoke(t61331, NM(35), SITE(38236), nullptr, uint32_t(0)); });
(void)({ const Value t61332 = c2_33294; invoke(t61332, NM(119), SITE(38237), nullptr, uint32_t(0)); });
(void)({ const Value t61333 = c2_33294; ({ const Value t61334[] = {get(get(K2_33293, NM(488), SITE(38238)), NM(7), SITE(38239)), get(get(K2_33293, NM(488), SITE(38240)), NM(8), SITE(38241)), Value(w_33319), Value((({ Value t61335 = get(K2_33293, NM(872), SITE(38242)); (num(t61335) - num(get(get(K2_33293, NM(488), SITE(38243)), NM(8), SITE(38244)))); }) + 0.5))}; invoke(t61333, NM(120), SITE(38245), t61334, uint32_t(4)); }); });
(void)({ const Value t61336 = c2_33294; invoke(t61336, NM(121), SITE(38246), nullptr, uint32_t(0)); });
(void)f3773(c2_33294, al_33312, x_33305, u_33306, base11_33309, css12_33296, rock3_33314, mixc18_33297, L5_33295, d_33308, snow2_33315, far8_33301, K2_33293);
(void)({ const Value t61337 = c2_33294; invoke(t61337, NM(40), SITE(38247), nullptr, uint32_t(0)); });
double calm2_33320 = (0.5 * (1.0 - (1.15 * num(({ const Value t61338[] = {K2_33293}; call(G.roughOf_1092, undefined, t61338, uint32_t(1)); })))));
if (truthy(({ const bool t61342 = ((calm2_33320 > 0.04) && !truthy(far8_33301)); !t61342 ? Value(t61342) : ({ const Value t61341 = get(({ Value t61339 = get(K2_33293, NM(619), SITE(38248)); element(t61339, get(K2_33293, NM(620), SITE(38249))); }), NM(676), SITE(38250)); truthy(t61341) ? t61341 : get(({ Value t61340 = get(K2_33293, NM(619), SITE(38251)); element(t61340, get(K2_33293, NM(622), SITE(38252))); }), NM(676), SITE(38253)); }); }))) {
{
(void)({ const Value t61343 = c2_33294; invoke(t61343, NM(35), SITE(38254), nullptr, uint32_t(0)); });
(void)({ const Value t61344 = c2_33294; invoke(t61344, NM(119), SITE(38255), nullptr, uint32_t(0)); });
(void)({ const Value t61345 = c2_33294; ({ const Value t61346[] = {get(get(K2_33293, NM(488), SITE(38256)), NM(7), SITE(38257)), get(K2_33293, NM(872), SITE(38258)), Value(w_33319), Value(({ Value t61347 = get(K2_33293, NM(521), SITE(38259)); (num(t61347) - num(get(K2_33293, NM(872), SITE(38260)))); }))}; invoke(t61345, NM(120), SITE(38261), t61346, uint32_t(4)); }); });
(void)({ const Value t61348 = c2_33294; invoke(t61348, NM(121), SITE(38262), nullptr, uint32_t(0)); });
(void)({ const Value t61349 = c2_33294; ({ const Value t61350[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33317)))}; invoke(t61349, NM(1536), SITE(38263), t61350, uint32_t(6)); }); });
(void)({ const Value t61351 = c2_33294; const Value t61353 = get(t61351, NM(30), SITE(38264)); const double t61354 = (num(t61353) * calm2_33320); set(t61351, NM(30), Value(t61354), SITE(38265)); t61354; });
(void)f3773(c2_33294, al_33312, x_33305, u_33306, base11_33309, css12_33296, rock3_33314, mixc18_33297, L5_33295, d_33308, snow2_33315, far8_33301, K2_33293);
(void)({ const Value t61355 = c2_33294; invoke(t61355, NM(40), SITE(38266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 124099
Value w3921(const Call& c) { (void)c;   const Value c2_34414 = c.fn->held_()[0];  Value v_34449 = c[0]; Value e_34450 = c[1]; 
return ({ const Value t64043 = c2_34414; const Value t64044 = element(t64043, (truthy(e_34450) ? TX(257) : TX(258))); ({ const Value t64045[] = {element(v_34449, 0.0), element(v_34449, 1.0)}; call(t64044, t64043, t64045, uint32_t(2)); }); });
}
// most2 129363
Value f4047(double x_35495, Value s2_35496, double h0_35497, double h1_35498, double k_35466, Value m3_35468, double k2_35467, double foot8_35473, double W9_35464, Value d_35471) { 
if ((h1_35498 <= h0_35497)) {
return null;
}
Value n4_35499 = construct(global(NM(653), SITE(41045)), nullptr, uint32_t(0)); double dx_35500 = Jmax(1.0, double(i32(((k_35466 * num(m3_35468)) * 0.22)) | i32(0.0))); double dy_35501 = Jmax(1.0, double(i32(((k2_35467 * num(m3_35468)) * 0.16)) | i32(0.0)));
Value best2_35502 = null;
{ double y_35503 = Jmax(0.0, (foot8_35473 - Jround(((h1_35498 * k2_35467) * num(m3_35468)))));
for (; ({ double t66860 = y_35503; (t66860 < (foot8_35473 - ((h0_35497 * k2_35467) * num(m3_35468)))); }); (void)(y_35503 = (y_35503 + dy_35501))) {
{ double e_35504 = 0.0;
for (; ({ double t66862 = e_35504; (t66862 < ((5.0 * k_35466) * num(m3_35468))); }); (void)(e_35504 = (e_35504 + dx_35500))) {
{
double X_35505 = (x_35495 + (num(s2_35496) * e_35504));
if (((X_35505 < 0.0) || (X_35505 >= W9_35464))) {
break;
}
double q2_35506 = (((y_35503 * W9_35464) + X_35505) * 4.0);
if ((less(element(d_35471, (q2_35506 + 3.0)), Value(200.0), 0) || (({ Value t66863 = element(d_35471, (q2_35506 + 2.0)); less(t66863, Value((num(element(d_35471, q2_35506)) - 8.0)), 1); }) && less(({ Value t66865 = ({ Value t66864 = element(d_35471, q2_35506); add(t66864, element(d_35471, (q2_35506 + 1.0))); }); add(t66865, element(d_35471, (q2_35506 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_35507 = ({ double t66867 = ({ double t66866 = double(int32_t(u32(double(i32(num(element(d_35471, q2_35506))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t66866) | i32(double(int32_t(u32(double(i32(num(element(d_35471, (q2_35506 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t66867) | i32(double(i32(num(element(d_35471, (q2_35506 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_35508 = ({ const Value t66868 = n4_35499; ({ const Value t66869[] = {Value(id_35507)}; invoke(t66868, NM(75), SITE(41046), t66869, uint32_t(1)); }); });
if (!truthy(v_35508)) {
(void)({ const Value t66870 = n4_35499; ({ const Value t66871[] = {Value(id_35507), (v_35508 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t66870, NM(76), SITE(41047), t66871, uint32_t(2)); }); });
}
(void)({ const Value t66872 = v_35508; const Value t66873 = Value(0.0); const Value t66874 = element(t66872, t66873); const Value t66875 = add(t66874, element(d_35471, q2_35506)); put(t66872, t66873, t66875); t66875; });
(void)({ const Value t66876 = v_35508; const Value t66877 = Value(1.0); const Value t66878 = element(t66876, t66877); const Value t66879 = add(t66878, element(d_35471, (q2_35506 + 1.0))); put(t66876, t66877, t66879); t66879; });
(void)({ const Value t66880 = v_35508; const Value t66881 = Value(2.0); const Value t66882 = element(t66880, t66881); const Value t66883 = add(t66882, element(d_35471, (q2_35506 + 2.0))); put(t66880, t66881, t66883); t66883; });
({ const Value t66884 = v_35508; const Value t66885 = Value(3.0); const Value t66886 = element(t66884, t66885); const double t66887 = (num(t66886) + 1.0); put(t66884, t66885, Value(t66887)); t66887; });
if ((!truthy(best2_35502) || ({ Value t66888 = element(v_35508, 3.0); less(t66888, element(best2_35502, 3.0), 1); }))) {
(void)(best2_35502 = v_35508);
}
}
} }
} }
return ({ const Value t66892 = best2_35502; !truthy(t66892) ? t66892 : listed({Value(({ Value t66889 = element(best2_35502, 0.0); (num(t66889) / num(element(best2_35502, 3.0))); })), Value(({ Value t66890 = element(best2_35502, 1.0); (num(t66890) / num(element(best2_35502, 3.0))); })), Value(({ Value t66891 = element(best2_35502, 2.0); (num(t66891) / num(element(best2_35502, 3.0))); }))}); });
}
// inside9 130102
double f4146(Value F6_36269, Value e_36270) { Globals& G = *now_; 
Value n3_36271 = get(F6_36269, NM(1502), SITE(41808)); Value a2_36272 = ({ const Value t68072 = ({ Value t68071 = G.ROWS_3_4188; element(t68071, add(n3_36271, Value(1.0))); }); !t68072.none() ? t68072 : Value(0.0); }); Value b_36273 = element(G.ROWS_3_4188, n3_36271);
return ({ double t68075 = ({ Value t68073 = get(e_36270, NM(103), SITE(41809)); (num(t68073) - num(get(F6_36269, NM(117), SITE(41810)))); }); double t68076 = ({ Value t68074 = get(F6_36269, NM(61), SITE(41811)); (num(t68074) - num(get(e_36270, NM(103), SITE(41812)))); }); double t68077 = (num(get(e_36270, NM(522), SITE(41813))) - Jmax(57.0, num(a2_36272))); Jmin(Jmin(Jmin(t68075, t68076), t68077), (num(b_36273) - num(get(e_36270, NM(522), SITE(41814))))); });
}
// r4 130435
Value f4231(double e_36671, double key7_36654, Box* i_36655) { Globals& G = *now_; 
return ({ const Value t68716[] = {Value(key7_36654), Value((1840.0 + e_36671)), i_36655->v}; call(G.hash_268, undefined, t68716, uint32_t(3)); });
}
// function 130882
Value w4311(const Call& c) { (void)c;   const Value P15_37317 = c.fn->held_()[0];  Value e_37330 = c[0]; 
return ({ Value t69807 = add(get(get(P15_37317, NM(1204), SITE(43117)), NM(123), SITE(43118)), Value(0.6)); add(t69807, Value((num(e_37330) * 3.4))); });
}
// at19 130911
Value f4325(double X_37368, Value d_37369, Value side8_37370, Value sc_37351, Value out10_37353, Value w_37357, Value keep4_37361) { Globals& G = *now_; 
Value p_37371 = ({ const Value t69982 = sc_37351; ({ const Value t69983[] = {Value(X_37368), out10_37353}; invoke(t69982, NM(178), SITE(43277), t69983, uint32_t(2)); }); }); Value o_37372 = add((less(side8_37370, Value(0.0), 0) ? get(p_37371, NM(768), SITE(43278)) : get(p_37371, NM(774), SITE(43279))), d_37369); Value h4_37373 = ({ const Value t69984 = sc_37351; ({ const Value t69985[] = {p_37371, side8_37370, o_37372, Value(X_37368)}; invoke(t69984, NM(775), SITE(43280), t69985, uint32_t(4)); }); }); Value v_37374 = ({ const Value t69986[] = {p_37371, Value((num(side8_37370) * num(o_37372)))}; call(G.lay3_4171, undefined, t69986, uint32_t(2)); }); Value F6_37375 = get(({ const Value t69987 = sc_37351; ({ const Value t69988[] = {Value(X_37368), add(({ const Value t69989[] = {w_37357, Value(X_37368), side8_37370}; call(G.tarAt_1495, undefined, t69989, uint32_t(3)); }), d_37369), h4_37373, side8_37370}; invoke(t69987, NM(1792), SITE(43281), t69988, uint32_t(4)); }); }), NM(514), SITE(43282));
return made(SHAPE(671), {h4_37373, F6_37375, Value(function(w4326, "p", 1, {p_37371, v_37374, out10_37353}, 2)), Value((less(({ const Value t69990 = get(sc_37351, NM(104), SITE(43283)); ({ const Value t69991[] = {Value(X_37368), add(({ const Value t69992[] = {w_37357, Value(X_37368), side8_37370}; call(G.tarAt_1495, undefined, t69992, uint32_t(3)); }), d_37369), side8_37370}; invoke(t69990, NM(531), SITE(43284), t69991, uint32_t(3)); }); }), Value(1.0), 0) && !truthy(({ const Value t69993[] = {keep4_37361, Value(X_37368), d_37369, side8_37370}; call(G.held3_4266, undefined, t69993, uint32_t(4)); }))))});
}
// function 132456
Value w4416(const Call& c) { (void)c;     Value u_38192 = c[0]; 
return Value((1.0 - num(u_38192)));
}
// X 132568
Value f4426(Value v_38315, Value lo_38298, bool flip4_38300, double wide4_38293, double high4_38287, double k_38292) { 
return add(lo_38298, Value((flip4_38300 ? ((wide4_38293 - (high4_38287 * 0.17)) - (num(v_38315) * k_38292)) : ((high4_38287 * 0.17) + (num(v_38315) * k_38292)))));
}
// dk 132673
Value f4432(Value v_38402, double f3_38403) { 
return ({ const Value t71570 = v_38402; ({ const Value t71571[] = {Value(function(w4433, "", 1, {Value(f3_38403)}, 2))}; invoke(t71570, NM(16), SITE(44102), t71571, uint32_t(1)); }); });
}
// x 134989
double f4481(double k_38736) { 
return ((0.13 * std::sin((k_38736 * 1.7))) - 0.05);
}
// function 137697
Value w4596(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39666 = c.fn->held_()[0]; const double d_39667 = num(c.fn->held_()[1]);  Value q2_39668 = c[0]; 
return (less(({ const Value t73711[] = {Value((num(element(q2_39668, 0.0)) - num(x_39666)))}; call(G.abs10_4509, undefined, t73711, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39668, 0.0), Value(d_39667)), element(q2_39668, 1.0)}) : q2_39668);
}
// loose 138328
Value f4714(Value c2_40222, Value card5_40223, Value f3_40224, Value sheet10_40225, Value hint3_40226) { Globals& G = *now_; if (missing(hint3_40226)) hint3_40226 = Value(object()); 
if (truthy(get(hint3_40226, NM(294), SITE(46223)))) {
return Value(array());
}
double W9_40227 = ({ Value t74594 = get(card5_40223, NM(322), SITE(46224)); (num(t74594) - num(get(card5_40223, NM(321), SITE(46225)))); }); double H7_40228 = ({ Value t74595 = get(card5_40223, NM(369), SITE(46226)); (num(t74595) - num(get(card5_40223, NM(368), SITE(46227)))); }); double k_40229 = Jmin(Jmin((420.0 / W9_40227), (320.0 / H7_40228)), 12.0); double w_40230 = std::ceil((W9_40227 * k_40229)); double h4_40231 = std::ceil((H7_40228 * k_40229)); Value g_40232 = ({ const Value t74596[] = {Value(w_40230), Value(h4_40231)}; call(sheet10_40225, undefined, t74596, uint32_t(2)); });
(void)({ const Value t74597 = g_40232; ({ const Value t74598[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74597, NM(118), SITE(46228), t74598, uint32_t(6)); }); });
(void)({ const Value t74599 = TX(2616); set(g_40232, NM(468), t74599, SITE(46229)); t74599; });
(void)({ const Value t74600 = g_40232; ({ const Value t74601[] = {get(c2_40222, NM(1626), SITE(46230)), Value(0.0), Value(0.0), Value(w_40230), Value(h4_40231)}; invoke(t74600, NM(47), SITE(46231), t74601, uint32_t(5)); }); });
(void)({ const Value t74602 = TX(2617); set(g_40232, NM(468), t74602, SITE(46232)); t74602; });
(void)({ const double t74604 = Jmax(Jmax(4.5, (0.55 * k_40229)), ((3.0 / num(({ const Value t74603 = get(card5_40223, NM(1632), SITE(46233)); truthy(t74603) ? t74603 : Value(9.0); }))) * k_40229)); set(g_40232, NM(290), Value(t74604), SITE(46234)); t74604; });
(void)({ const Value t74605 = TX(225); set(g_40232, NM(303), t74605, SITE(46235)); t74605; });
(void)({ const Value t74607 = ({ const Value t74606 = TX(15); set(g_40232, NM(289), t74606, SITE(46236)); t74606; }); set(g_40232, NM(27), t74607, SITE(46237)); t74607; });
Value line10_40233 = get(g_40232, NM(290), SITE(46238));
for (Walk t74608(get(f3_40224, NM(117), SITE(46239))); t74608.next();) { Value s2_40245 = t74608.now();
for (Walk t74609(listed({listed({get(s2_40245, NM(124), SITE(46240)), get(s2_40245, NM(15), SITE(46241))}), listed({({ Value t74612; t74612 = ({ const Value t74613 = get(s2_40245, NM(491), SITE(46242)); if (t74613.none()) goto L74611; get(t74613, NM(124), SITE(46243)); }); L74611: t74612; }), ({ Value t74615; t74615 = ({ const Value t74616 = get(s2_40245, NM(491), SITE(46244)); if (t74616.none()) goto L74614; get(t74616, NM(15), SITE(46245)); }); L74614: t74615; })}), listed({({ Value t74618; t74618 = ({ const Value t74619 = get(s2_40245, NM(1274), SITE(46246)); if (t74619.none()) goto L74617; get(t74619, NM(124), SITE(46247)); }); L74617: t74618; }), ({ Value t74621; t74621 = ({ const Value t74622 = get(s2_40245, NM(1274), SITE(46248)); if (t74622.none()) goto L74620; get(t74622, NM(15), SITE(46249)); }); L74620: t74621; })})})); t74609.next();) { const Value t74610 = listOf(t74609.now()); Value p_40246 = element(t74610, 0.0); Value r4_40247 = element(t74610, 1.0);
if (truthy(p_40246)) {
{
(void)({ const Value t74623 = (truthy(r4_40247) ? Value(Jmax(num(line10_40233), ((0.06 * num(get(s2_40245, NM(4), SITE(46250)))) * k_40229))) : line10_40233); set(g_40232, NM(290), t74623, SITE(46251)); t74623; });
(void)({ const Value t74624 = g_40232; invoke(t74624, NM(119), SITE(46252), nullptr, uint32_t(0)); });
(void)({ const Value t74625 = p_40246; ({ const Value t74626[] = {Value(function(w4715, "", 2, {g_40232, card5_40223, Value(k_40229)}, 2))}; invoke(t74625, NM(21), SITE(46253), t74626, uint32_t(1)); }); });
(void)({ const Value t74627 = g_40232; invoke(t74627, NM(277), SITE(46254), nullptr, uint32_t(0)); });
(void)({ const Value t74628 = g_40232; invoke(t74628, NM(204), SITE(46255), nullptr, uint32_t(0)); });
(void)({ const Value t74629 = g_40232; invoke(t74629, NM(291), SITE(46256), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74630 = TX(493); set(g_40232, NM(468), t74630, SITE(46257)); t74630; });
Value d_40234 = get(({ const Value t74631 = g_40232; ({ const Value t74632[] = {Value(0.0), Value(0.0), Value(w_40230), Value(h4_40231)}; invoke(t74631, NM(242), SITE(46258), t74632, uint32_t(4)); }); }), NM(235), SITE(46259)); double q2_40235 = 4.0; double nx_40236 = std::ceil((w_40230 / q2_40235)); double ny_40237 = std::ceil((h4_40231 / q2_40235)); Value on14_40238 = ({ const Value t74633[] = {Value((nx_40236 * ny_40237))}; construct(global(NM(77), SITE(46260)), t74633, uint32_t(1)); });
{ double y_40251 = 0.0;
for (; (y_40251 < h4_40231); (y_40251 = (y_40251 + 1.0))) {
{ double x_40252 = 0.0;
for (; (x_40252 < w_40230); (x_40252 = (x_40252 + 1.0))) {
if (less(element(d_40234, ((({ double t74636 = (y_40251 * w_40230); (t74636 + x_40252); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74638 = 1.0; put(on14_40238, Value(({ double t74637 = (double(i32((y_40251 / q2_40235)) | i32(0.0)) * nx_40236); (t74637 + double(i32((x_40252 / q2_40235)) | i32(0.0))); })), Value(t74638)); t74638; });
}
} }
} }
Value tr_40239 = ({ const Value t74639[] = {Value((nx_40236 * ny_40237))}; construct(global(NM(77), SITE(46261)), t74639, uint32_t(1)); }); Value woods4_40240 = ({ const Value t74643 = ({ Value t74641; t74641 = ({ const Value t74642 = get(card5_40223, NM(1884), SITE(46262)); if (t74642.none()) goto L74640; get(t74642, NM(475), SITE(46263)); }); L74640: t74641; }); truthy(t74643) ? t74643 : Value(array()); });
(void)({ const Value t74644 = woods4_40240; ({ const Value t74645[] = {Value(function(w4716, "", 2, {card5_40223, Value(k_40229), Value(q2_40235), Value(ny_40237), Value(nx_40236), on14_40238, tr_40239}, 2))}; invoke(t74644, NM(21), SITE(46264), t74645, uint32_t(1)); }); });
Value id_40241 = ({ const Value t74646[] = {Value((nx_40236 * ny_40237))}; construct(global(NM(1411), SITE(46265)), t74646, uint32_t(1)); }); Value out10_40242 = Value(array()); Value lumps_40243 = Value(array());
double n3_40244 = 0.0;
{ double i_40264 = 0.0;
for (; ({ double t74648 = i_40264; less(Value(t74648), lengthOf(on14_40238, SITE(46266)), 0); }); (i_40264 = (i_40264 + 1.0))) {
{
if (truthy(({ const bool t74649 = !truthy(element(on14_40238, i_40264)); t74649 ? Value(t74649) : element(id_40241, i_40264); }))) {
continue;
}
Value st6_40265 = listed({Value(i_40264)}); Value l_40266 = Value(array());
(void)({ double t74651 = i_40264; ({ const double t74650 = (n3_40244 = (n3_40244 + 1.0)); put(id_40241, Value(t74651), Value(t74650)); t74650; }); });
while (truthy(lengthOf(st6_40265, SITE(46267)))) {
{
Value e_40288 = ({ const Value t74652 = st6_40265; invoke(t74652, NM(79), SITE(46268), nullptr, uint32_t(0)); }); double x_40289 = Jmod(num(e_40288), nx_40236); double y_40290 = double(i32((num(e_40288) / nx_40236)) | i32(0.0));
(void)({ const Value t74653 = l_40266; ({ const Value t74654[] = {e_40288}; invoke(t74653, NM(2), SITE(46269), t74654, uint32_t(1)); }); });
{ double dy_40291 = (-1.0);
for (; (dy_40291 < 2.0); (dy_40291 = (dy_40291 + 1.0))) {
{ double dx_40292 = (-1.0);
for (; (dx_40292 < 2.0); (dx_40292 = (dx_40292 + 1.0))) {
{
double X_40293 = (x_40289 + dx_40292); double Y2_40294 = (y_40290 + dy_40291);
if (((((X_40293 < 0.0) || (Y2_40294 < 0.0)) || (X_40293 >= nx_40236)) || (Y2_40294 >= ny_40237))) {
continue;
}
double o_40295 = ((Y2_40294 * nx_40236) + X_40293);
if (truthy(({ const Value t74659 = ({ const Value t74657 = element(on14_40238, o_40295); !truthy(t74657) ? t74657 : Value(!truthy(element(id_40241, o_40295))); }); !truthy(t74659) ? t74659 : Value(({ Value t74658 = element(tr_40239, o_40295); equal(t74658, element(tr_40239, i_40264)); })); }))) {
{
(void)({ const double t74660 = n3_40244; put(id_40241, Value(o_40295), Value(t74660)); t74660; });
(void)({ const Value t74661 = st6_40265; ({ const Value t74662[] = {Value(o_40295)}; invoke(t74661, NM(2), SITE(46270), t74662, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40267 = box(Value(nx_40236)); Box* x12_40268 = box(Value(0.0)); Box* y02_40269 = box(Value(ny_40237)); Box* y12_40270 = box(Value(0.0));
for (Walk t74663(l_40266); t74663.next();) { Value e_40296 = t74663.now();
{
double x_40297 = Jmod(num(e_40296), nx_40236); double y_40298 = double(i32((num(e_40296) / nx_40236)) | i32(0.0));
(void)(x02_40267->v = Value(Jmin(num(x02_40267->v), x_40297)));
(void)(x12_40268->v = Value(Jmax(num(x12_40268->v), (x_40297 + 1.0))));
(void)(y02_40269->v = Value(Jmin(num(y02_40269->v), y_40298)));
(void)(y12_40270->v = Value(Jmax(num(y12_40270->v), (y_40298 + 1.0))));
}
}
double low9_40273 = f4720(num(y12_40270->v), card5_40223, q2_40235, k_40229); double top3_40274 = f4720(num(y02_40269->v), card5_40223, q2_40235, k_40229); double wide4_40275 = ({ Value t74664 = f4719(x12_40268->v, card5_40223, q2_40235, k_40229); (num(t74664) - num(f4719(x02_40267->v, card5_40223, q2_40235, k_40229))); });
if (((top3_40274 < 0.45) || ((((top3_40274 - low9_40273) * wide4_40275) < 0.12) && less(lengthOf(l_40266, SITE(46271)), Value(2.0), 0)))) {
continue;
}
Box* b_40276 = box(Value(0.0));
double mid6_40277 = (truthy(element(tr_40239, i_40264)) ? (num(({ Value t74665 = element(element(woods4_40240, (num(element(tr_40239, i_40264)) - 1.0)), 0.0); add(t74665, element(element(woods4_40240, (num(element(tr_40239, i_40264)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74666 = f4719(x02_40267->v, card5_40223, q2_40235, k_40229); add(t74666, f4719(x12_40268->v, card5_40223, q2_40235, k_40229)); })) / 2.0));
if (less(Value(low9_40273), add((truthy(get(hint3_40226, NM(611), SITE(46273))) ? ({ const Value t74667 = hint3_40226; ({ const Value t74668[] = {Value(mid6_40277)}; invoke(t74667, NM(611), SITE(46272), t74668, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40276->v = Value((num(({ const Value t74669 = global(NM(14), SITE(46274)); ({ Arr* t74670 = array(2); t74670->push(Value(0.0)); spread(t74670, ({ const Value t74673 = ({ const Value t74671 = get(f3_40224, NM(117), SITE(46275)); ({ const Value t74672[] = {Value(function(w4721, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40267), 0), Value(reinterpret_cast<uint64_t>(x12_40268), 0), card5_40223, Value(q2_40235), Value(k_40229)}, 2))}; invoke(t74671, NM(70), SITE(46276), t74672, uint32_t(1)); }); }); ({ const Value t74674[] = {Value(function(w4722, "", 1, {}, 2))}; invoke(t74673, NM(16), SITE(46277), t74674, uint32_t(1)); }); })); const Value t74670r = invoke(t74669, NM(134), SITE(46278), t74670->a, uint32_t(t74670->n)); keep(t74670); t74670r; }); })) - 0.12)));
}
} else {
{
Value t_40303 = Value((-9.0));
for (Walk t74675(get(f3_40224, NM(117), SITE(46279))); t74675.next();) { Value s2_40304 = t74675.now();
{
Value y_40305 = (truthy(get(s2_40304, NM(491), SITE(46283))) ? get(get(s2_40304, NM(491), SITE(46280)), NM(369), SITE(46281)) : get(s2_40304, NM(369), SITE(46282)));
if (((((mid6_40277 > (num(get(s2_40304, NM(321), SITE(46284))) - 0.5)) && less(Value(mid6_40277), add(get(s2_40304, NM(322), SITE(46285)), Value(0.5)), 0)) && less(y_40305, t_40303, 1)) && less(Value(low9_40273), get(s2_40304, NM(368), SITE(46286)), 1))) {
{
(void)(t_40303 = y_40305);
(void)(b_40276->v = (((equal(get(s2_40304, NM(83), SITE(46289)), TX(2615)) || equal(get(s2_40304, NM(83), SITE(46290)), TX(143))) || ((low9_40273 > (num(y_40305) - 0.7)) && !equal(get(s2_40304, NM(83), SITE(46291)), TX(1085)))) ? ({ Value t74676 = get(s2_40304, NM(129), SITE(46287)); add(t74676, Value((num(get(s2_40304, NM(1084), SITE(46288))) / 2.0))); }) : Value((num(({ const Value t74677[] = {s2_40304, Value(low9_40273)}; call(G.lean2_4524, undefined, t74677, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40278 = (truthy(get(hint3_40226, NM(611), SITE(46293))) ? ({ const Value t74678 = hint3_40226; ({ const Value t74679[] = {Value(mid6_40277)}; invoke(t74678, NM(611), SITE(46292), t74679, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40279 = less(Value(low9_40273), add(soil_40278, Value(1.4)), 0); bool thick_40280 = (({ Value t74683 = lengthOf(l_40266, SITE(46294)); (num(t74683) / ({ double t74682 = ({ Value t74680 = x12_40268->v; (num(t74680) - num(x02_40267->v)); }); (t74682 * ({ Value t74681 = y12_40270->v; (num(t74681) - num(y02_40269->v)); })); })); }) > 0.42); Value plant5_40281 = ({ const Value t74684 = Value(function(w4723, "", 0, {Value(nx_40236), Value(reinterpret_cast<uint64_t>(y12_40270), 0), Value(reinterpret_cast<uint64_t>(y02_40269), 0), l_40266}, 2)); call(t74684, undefined, nullptr, uint32_t(0)); }); Value twin_40282 = ((((((((!truthy(get(hint3_40226, NM(1885), SITE(46295))) && !thick_40280) && !truthy(plant5_40281)) && (wide4_40275 > (0.42 * (top3_40274 - low9_40273)))) && (low9_40273 < 1.4)) && ((top3_40274 - low9_40273) > 9.0)) && (wide4_40275 > 5.0)) && (wide4_40275 < (6.0 * (top3_40274 - low9_40273)))) ? ({ const Value t74685[] = {Value((0.2 * wide4_40275)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74685, uint32_t(3)); }) : Value(0.0)); Value leafy_40283 = ({ const Value t74690 = ({ const Value t74689 = ({ const Value t74688 = ({ const Value t74687 = ({ const bool t74686 = thick_40280; t74686 ? Value(t74686) : plant5_40281; }); truthy(t74687) ? t74687 : element(tr_40239, i_40264); }); !truthy(t74688) ? t74688 : Value(foot8_40279); }); !truthy(t74689) ? t74689 : Value((wide4_40275 < 15.0)); }); !truthy(t74690) ? t74690 : Value(less(Value(top3_40274), add(soil_40278, Value(0.8)), 1)); }); bool turn8_40284 = (((!truthy(twin_40282) && !truthy(leafy_40283)) && ((top3_40274 - low9_40273) > 3.5)) && (wide4_40275 < (0.42 * (top3_40274 - low9_40273)))); Value row9_40285 = construct(global(NM(653), SITE(46296)), nullptr, uint32_t(0)); Value from4_40286 = lengthOf(out10_40242, SITE(46297));
for (Walk t74691(l_40266); t74691.next();) { Value e_40314 = t74691.now();
{
double y_40315 = double(i32((num(e_40314) / nx_40236)) | i32(0.0));
(void)({ const Value t74699 = ({ const Value t74698 = ({ const Value t74692 = row9_40285; ({ const Value t74693[] = {Value(y_40315)}; invoke(t74692, NM(75), SITE(46298), t74693, uint32_t(1)); }); }); truthy(t74698) ? t74698 : ({ const Value t74696 = ({ const Value t74694 = row9_40285; ({ const Value t74695[] = {Value(y_40315), Value(array())}; invoke(t74694, NM(76), SITE(46299), t74695, uint32_t(2)); }); }); ({ const Value t74697[] = {Value(y_40315)}; invoke(t74696, NM(75), SITE(46300), t74697, uint32_t(1)); }); }); }); ({ const Value t74700[] = {Value(Jmod(num(e_40314), nx_40236))}; invoke(t74699, NM(2), SITE(46301), t74700, uint32_t(1)); }); });
}
}
Value open11_40287 = Value(array());
{ double y_40316 = num(y02_40269->v);
for (; ({ double t74702 = y_40316; less(Value(t74702), y12_40270->v, 2); }); (y_40316 = (y_40316 + 1.0))) {
{
Value xs_40317 = ({ const Value t74706 = ({ const Value t74705 = ({ const Value t74703 = row9_40285; ({ const Value t74704[] = {Value(y_40316)}; invoke(t74703, NM(75), SITE(46302), t74704, uint32_t(1)); }); }); truthy(t74705) ? t74705 : Value(array()); }); ({ const Value t74707[] = {Value(function(w4724, "", 2, {}, 2))}; invoke(t74706, NM(78), SITE(46303), t74707, uint32_t(1)); }); }); Value runs5_40318 = Value(array());
for (Walk t74708(xs_40317); t74708.next();) { Value x_40322 = t74708.now();
{
Value r4_40323 = element(runs5_40318, (num(lengthOf(runs5_40318, SITE(46304))) - 1.0));
if (truthy(({ const Value t74709 = r4_40323; !truthy(t74709) ? t74709 : Value(less(x_40322, add(element(r4_40323, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74710 = add(x_40322, Value(1.0)); put(r4_40323, Value(1.0), t74710); t74710; });
} else {
(void)({ const Value t74711 = runs5_40318; ({ const Value t74712[] = {listed({x_40322, add(x_40322, Value(1.0))})}; invoke(t74711, NM(2), SITE(46305), t74712, uint32_t(1)); }); });
}
}
}
Value next3_40319 = Value(array());
for (Walk t74713(runs5_40318); t74713.next();) { Value r4_40324 = t74713.now();
{
Value i2_40325 = ({ const Value t74714 = open11_40287; ({ const Value t74715[] = {Value(function(w4725, "", 1, {r4_40324}, 2))}; invoke(t74714, NM(686), SITE(46306), t74715, uint32_t(1)); }); });
if (less(i2_40325, Value(0.0), 3)) {
(void)({ const Value t74716 = next3_40319; ({ const Value t74717[] = {element(({ const Value t74718 = open11_40287; ({ const Value t74719[] = {i2_40325, Value(1.0)}; invoke(t74718, NM(540), SITE(46307), t74719, uint32_t(2)); }); }), 0.0)}; invoke(t74716, NM(2), SITE(46308), t74717, uint32_t(1)); }); });
} else {
(void)({ const Value t74720 = next3_40319; ({ const Value t74721[] = {listed({element(r4_40324, 0.0), element(r4_40324, 1.0), Value(y_40316)})}; invoke(t74720, NM(2), SITE(46309), t74721, uint32_t(1)); }); });
}
}
}
for (Walk t74722(open11_40287); t74722.next();) { Value o_40327 = t74722.now();
(void)({ const Value t74723 = out10_40242; ({ const Value t74724[] = {listed({f4719(element(o_40327, 0.0), card5_40223, q2_40235, k_40229), Value(f4720((y_40316 + 0.2), card5_40223, q2_40235, k_40229)), f4719(element(o_40327, 1.0), card5_40223, q2_40235, k_40229), Value(f4720((num(element(o_40327, 2.0)) - 0.2), card5_40223, q2_40235, k_40229)), b_40276->v, (truthy(({ const bool t74725 = turn8_40284; t74725 ? Value(t74725) : leafy_40283; })) ? Value(mid6_40277) : null), Value(foot8_40279), leafy_40283})}; invoke(t74723, NM(2), SITE(46310), t74724, uint32_t(1)); }); });
if (truthy(twin_40282)) { (void)({ const Value t74726 = out10_40242; ({ const Value t74727[] = {listed({f4719(element(o_40327, 0.0), card5_40223, q2_40235, k_40229), Value(f4720((y_40316 + 0.2), card5_40223, q2_40235, k_40229)), f4719(element(o_40327, 1.0), card5_40223, q2_40235, k_40229), Value(f4720((num(element(o_40327, 2.0)) - 0.2), card5_40223, q2_40235, k_40229)), add(b_40276->v, twin_40282), null, Value(true)})}; invoke(t74726, NM(2), SITE(46311), t74727, uint32_t(1)); }); });
 }
}
(void)(open11_40287 = next3_40319);
}
} }
if (truthy(({ const Value t74730 = leafy_40283; !truthy(t74730) ? t74730 : ({ const Value t74728 = get(f3_40224, NM(117), SITE(46312)); ({ const Value t74729[] = {Value(function(w4726, "", 1, {Value(reinterpret_cast<uint64_t>(b_40276), 0), Value(mid6_40277), Value(low9_40273)}, 2))}; invoke(t74728, NM(73), SITE(46313), t74729, uint32_t(1)); }); }); }))) {
{
(void)(b_40276->v = Value((num(b_40276->v) - Jmax(0.0, ((0.46 * wide4_40275) - 0.12)))));
{ Value e_40329 = from4_40286;
for (; ({ Value t74732 = e_40329; less(t74732, lengthOf(out10_40242, SITE(46314)), 0); }); (e_40329 = Value((num(e_40329) + 1.0)))) {
(void)({ Value t74734 = element(out10_40242, e_40329); ({ const Value t74733 = b_40276->v; put(t74734, Value(4.0), t74733); t74733; }); });
} }
}
}
(void)({ const Value t74735 = lumps_40243; ({ const Value t74736[] = {made(SHAPE(706), {({ const Value t74737 = out10_40242; ({ const Value t74738[] = {from4_40286}; invoke(t74737, NM(74), SITE(46315), t74738, uint32_t(1)); }); }), b_40276->v, Value(foot8_40279)})}; invoke(t74735, NM(2), SITE(46316), t74736, uint32_t(1)); }); });
}
} }
(void)f4693(f3_40224, lumps_40243, ((((num(line10_40233) / 2.0) / k_40229) + ((1.5 * q2_40235) / k_40229)) + 0.1), ((2.2 * q2_40235) / k_40229));
for (Walk t74739(({ const Value t74741 = get(f3_40224, NM(308), SITE(46317)); truthy(t74741) ? t74741 : Value(array()); })); t74739.next();) { const Value t74740 = listOf(t74739.now()); Value a2_40330 = element(t74740, 0.0); Value b_40331 = element(t74740, 1.0); Value y_40332 = element(t74740, 2.0);
{
Value s2_40333 = null; Value t_40334 = Value(0.0);
for (Walk t74742(get(f3_40224, NM(117), SITE(46318))); t74742.next();) { Value e_40335 = t74742.now();
{
Value v_40336 = ({ const Value t74743[] = {a2_40330, b_40331, Value((num(get(e_40335, NM(321), SITE(46319))) - 1.0)), add(get(e_40335, NM(322), SITE(46320)), Value(1.0))}; call(G.cross4_4518, undefined, t74743, uint32_t(4)); }); Value up6_40337 = (truthy(get(e_40335, NM(491), SITE(46324))) ? get(get(e_40335, NM(491), SITE(46321)), NM(369), SITE(46322)) : get(e_40335, NM(369), SITE(46323)));
if ((((less(v_40336, t_40334, 1) && less(v_40336, Value((0.5 * (num(b_40331) - num(a2_40330)))), 1)) && less(y_40332, get(e_40335, NM(368), SITE(46325)), 1)) && less(y_40332, add(up6_40337, Value(1.0)), 0))) {
{
(void)(t_40334 = v_40336);
(void)(s2_40333 = e_40335);
}
}
}
}
if (truthy(({ const bool t74747 = (!truthy(s2_40333) || (less(y_40332, Value((num(get(s2_40333, NM(369), SITE(46326))) - 0.1)), 0) && !truthy(({ const Value t74744 = get(s2_40333, NM(491), SITE(46327)); !truthy(t74744) ? t74744 : Value(less(y_40332, Value((num(get(get(s2_40333, NM(491), SITE(46328)), NM(368), SITE(46329))) - 0.1)), 1)); })))); t74747 ? Value(t74747) : ({ const Value t74745 = out10_40242; ({ const Value t74746[] = {Value(function(w4727, "", 1, {y_40332, a2_40330, b_40331}, 2))}; invoke(t74745, NM(73), SITE(46330), t74746, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74748 = out10_40242; ({ const Value t74749[] = {listed({Value((num(a2_40330) - 0.1)), Value((num(y_40332) - 0.22)), add(b_40331, Value(0.1)), add(y_40332, Value(0.22)), Value((num(({ const Value t74750[] = {s2_40333, y_40332}; call(G.lean2_4524, undefined, t74750, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74748, NM(2), SITE(46331), t74749, uint32_t(1)); }); });
}
}
return out10_40242;
}
// clocks 140274
Value f4883(Value A3_41345, Value st6_41346) { Globals& G = *now_; 
Value m3_41347 = get(get(A3_41345, NM(4), SITE(47659)), NM(457), SITE(47660)); Value s2_41348 = ({ Value t76670 = get(m3_41347, NM(103), SITE(47661)); add(t76670, get(G.TOWER3_4411, NM(481), SITE(47662))); });
if ((((!truthy(get(({ const Value t76671[] = {get(A3_41345, NM(4), SITE(47663))}; call(G.siteOf_4415, undefined, t76671, uint32_t(1)); }), NM(1851), SITE(47664))) || ({ Value t76672 = get(st6_41346, NM(174), SITE(47665)); equal(t76672, ({ 0.0; undefined; })); })) || ((num(s2_41348) - num(get(st6_41346, NM(103), SITE(47666)))) > 420.0)) || ({ Value t76673 = add(s2_41348, Value(8.0)); less(t76673, get(st6_41346, NM(103), SITE(47667)), 0); }))) {
return undefined;
}
Value H7_41349 = ({ const Value t76675 = A3_41345; Value t76674 = get(t76675, NM(1922), SITE(47668)); if (!truthy(t76674)) { t76674 = ({ const Value t76676[] = {Value(8.0)}; construct(G.Heap_4727, t76676, uint32_t(1)); }); set(t76675, NM(1922), t76674, SITE(47669)); } t76674; }); Value e_41350 = get(A3_41345, NM(287), SITE(47670)); double o0_41351 = ({ double t76677 = (G.EL2_4613 - 0.15); (t76677 - num(get(G.TOWER3_4411, NM(473), SITE(47671)))); });
(void)({ const double t76678 = 0.0; set(H7_41349, NM(126), Value(t76678), SITE(47672)); t76678; });
(void)({ const Value t76680 = ({ const Value t76679[] = {get(st6_41346, NM(174), SITE(47673))}; call(G.hands_4412, undefined, t76679, uint32_t(1)); }); ({ const Value t76681[] = {Value(function(w4885, "", 2, {H7_41349, Value(o0_41351), A3_41345, m3_41347, e_41350}, 2))}; invoke(t76680, NM(21), SITE(47674), t76681, uint32_t(1)); }); });
(void)({ const Value t76682 = get(A3_41345, NM(537), SITE(47675)); ({ const Value t76683[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76682, NM(76), SITE(47676), t76683, uint32_t(2)); }); });
(void)({ const Value t76684 = get(A3_41345, NM(537), SITE(47677)); ({ const Value t76685[] = {TX(1971), get(H7_41349, NM(116), SITE(47678)), Value((num(get(H7_41349, NM(126), SITE(47679))) * 7.0))}; invoke(t76684, NM(780), SITE(47680), t76685, uint32_t(3)); }); });
return undefined;
}
Value w4883(const Call& c) { (void)c;  return Value(f4883(c[0], c[1])); }
// dim15 140462
Value f4907(Value c2_41502, double f3_41503) { 
return listed({Value((num(element(c2_41502, 0.0)) * f3_41503)), Value((num(element(c2_41502, 1.0)) * f3_41503)), Value((num(element(c2_41502, 2.0)) * f3_41503))});
}
// box11 140464
Value f4911(double X0_41520, Value X1_41521, double o0_41522, Value o1_41523, double y02_41524, double y12_41525, Value c2_41526, Value mid6_41527, Value L5_41472, Value out10_41473, Value cache2_41478, Value sc_41471) { if (missing(mid6_41527)) mid6_41527 = Value(0.0); 
double i_41528 = (less(Value((num(add(Value(o0_41522), o1_41523)) / 2.0)), mid6_41527, 1) ? Jmin(o0_41522, num(o1_41523)) : Jmax(o0_41522, num(o1_41523)));
(void)f4909(Value(X0_41520), Value(X0_41520), Value(o0_41522), o1_41523, Value(y02_41524), Value(y12_41525), f4907(c2_41526, 0.88), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471);
(void)f4909(Value(X0_41520), X1_41521, Value(i_41528), Value(i_41528), Value(y02_41524), Value(y12_41525), f4907(c2_41526, 0.74), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471);
(void)f4910(Value(X0_41520), X1_41521, Value(o0_41522), o1_41523, y12_41525, f4907(c2_41526, 1.05), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471);
if ((y02_41524 > 1.7)) {
(void)f4910(Value(X0_41520), X1_41521, Value(o0_41522), o1_41523, y02_41524, f4907(c2_41526, 0.5), MISSING, L5_41472, out10_41473, cache2_41478, sc_41471);
}
return undefined;
}
// hh 140808
double f4949(Value X_41828, double H7_41807, Value a0_41819, Value b0_41820) { Globals& G = *now_; 
return (H7_41807 * num(({ const Value t77410[] = {Value(({ double t77411 = (num(X_41828) - num(a0_41819)); Jmin(t77411, (num(b0_41820) - num(X_41828))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t77410, uint32_t(3)); })));
}
Value w4949(const Call& c) { (void)c; const double H7_41807 = num(c.fn->held_()[0]); const Value a0_41819 = c.fn->held_()[1]; const Value b0_41820 = c.fn->held_()[2]; return Value(f4949(c[0], H7_41807, a0_41819, b0_41820)); }
// function 141011
Value w4983(const Call& c) { (void)c;   const double M7_42016 = num(c.fn->held_()[0]); const Value seed2_42015 = c.fn->held_()[1]; const double X_42010 = num(c.fn->held_()[2]); const double wide4_42013 = num(c.fn->held_()[3]); const double z_42011 = num(c.fn->held_()[4]); const double deep4_42017 = num(c.fn->held_()[5]); const Value side8_42012 = c.fn->held_()[6]; const Value c0_42019 = c.fn->held_()[7]; const double H7_42014 = num(c.fn->held_()[8]); const Value sc_41993 = c.fn->held_()[9]; const Value out10_41997 = c.fn->held_()[10];  const Value t77698 = listOf(c[0]); Value u_42022 = element(t77698, 0.0); Value k_42023 = element(t77698, 1.0); Value e_42024 = c[1]; 
return ({ const Value t77699 = global(NM(122), SITE(48324)); ({ const Value t77700[] = {made(SHAPE(6), {Value(M7_42016)}), Value(function(w4984, "", 2, {Value(M7_42016), k_42023, seed2_42015, Value(X_42010), Value(wide4_42013), Value(z_42011), Value(deep4_42017), side8_42012, c0_42019, u_42022, Value(H7_42014), e_42024, sc_41993, out10_41997}, 2))}; invoke(t77699, NM(123), SITE(48325), t77700, uint32_t(2)); }); });
}
// f3 144456
Value f5079(double i2_42527, double H7_42499, Value top3_42502, double k_42497, Value d_42500, double W9_42498) { 
double y_42528 = Jround(((H7_42499 - 2.0) - (num(element(top3_42502, i2_42527)) * k_42497)));
return ({ Value t78291 = element(top3_42502, i2_42527); add(t78291, Value((({ double t78290 = (f5080(y_42528, H7_42499, d_42500, W9_42498, i2_42527) - 1.0); (t78290 + f5080((y_42528 - 1.0), H7_42499, d_42500, W9_42498, i2_42527)); }) / k_42497))); });
}
// first4 144959
Value f5176(double s2_43032, Value Y_43018, Value len3_42570, Value back0_42824, Value base11_42815, Value O2_42811, Box* topH_42607, Value E2_42555, Box* hem_42821, Value roof6_42816, Value bay4_42817) { 
Value l_43033 = ({ const Value t79686 = Y_43018; ({ const Value t79687[] = {Value(function(w5177, "", 0, {}, 2))}; invoke(t79686, NM(16), SITE(49461), t79687, uint32_t(1)); }); }); double m4_43034 = std::ceil(((num(len3_42570) - num(back0_42824)) * 2.0));
Value left_43035 = lengthOf(l_43033, SITE(49462));
{ double i_43036 = 0.0;
for (; truthy(({ const bool t79689 = (i_43036 < m4_43034); !t79689 ? Value(t79689) : left_43035; })); (i_43036 = (i_43036 + 1.0))) {
{
Value z_43037 = add(back0_42824, Value((((s2_43032 > 0.0) ? i_43036 : ((m4_43034 - 1.0) - i_43036)) / 2.0))); const Value t79690 = listOf(f5131(z_43037, O2_42811, len3_42570, topH_42607, base11_42815, E2_42555, hem_42821, roof6_42816, bay4_42817)); Value t_43038 = element(t79690, 0.0); Value b_43039 = element(t79690, 1.0);
{ double j_43040 = Jmax(0.0, std::ceil(((num(b_43039) - 1.0) - num(base11_42815))));
for (; (({ double t79692 = j_43040; less(Value(t79692), lengthOf(l_43033, SITE(49463)), 0); }) && less(element(Y_43018, j_43040), t_43038, 2)); (j_43040 = (j_43040 + 1.0))) {
if (equal(element(l_43033, j_43040), null)) {
{
(void)({ double t79696 = j_43040; ({ const Value t79695 = ({ const Value t79693 = O2_42811; ({ const Value t79694[] = {element(Y_43018, j_43040), z_43037, Value(s2_43032)}; invoke(t79693, NM(1197), SITE(49464), t79694, uint32_t(3)); }); }); put(l_43033, Value(t79696), t79695); t79695; }); });
(left_43035 = Value((num(left_43035) - 1.0)));
}
}
} }
}
} }
return l_43033;
}
// function 144976
Value w5181(const Call& c) { (void)c;   const Value O2_42811 = c.fn->held_()[0]; Box* hem_42821 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_43048 = c[0]; 
return (less(z_43048, Value(1.0), 0) ? element(({ const Value t79707 = O2_42811; ({ const Value t79708[] = {Value(1.0)}; invoke(t79707, NM(81), SITE(49473), t79708, uint32_t(1)); }); }), 1.0) : (less(z_43048, add(element(hem_42821->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79709 = O2_42811; ({ const Value t79710[] = {z_43048}; invoke(t79709, NM(81), SITE(49474), t79710, uint32_t(1)); }); }), 1.0) : null));
}
// tex3 145059
Value f5202(Value v_43181, double kS_42572, double S44_42564, double sideY_42573, double TT_42566) { 
return ({ Value t79777 = element(v_43181, 2.0); f5117(t79777, element(v_43181, 1.0), kS_42572, S44_42564, sideY_42573, TT_42566); });
}
Value w5202(const Call& c) { (void)c; const double kS_42572 = num(c.fn->held_()[0]); const double S44_42564 = num(c.fn->held_()[1]); const double sideY_42573 = num(c.fn->held_()[2]); const double TT_42566 = num(c.fn->held_()[3]); return Value(f5202(c[0], kS_42572, S44_42564, sideY_42573, TT_42566)); }
// rowsOf 146194
Value f5284(Value o_43695, double room9_43696) { if (missing(room9_43696)) room9_43696 = Jmin(364.0, (num(global(NM(9), SITE(49671))) - 76.0)); 


for (Walk t80119(listed({Value(14.0), Value(6.0)})); t80119.next();) { Value pad3_43713 = t80119.now();
{
Value c2_43714 = ({ Value t80120 = lengthOf(o_43695, SITE(49672)); f5289(t80120, f5287(o_43695, pad3_43713, room9_43696)); });
if (truthy(c2_43714)) {
return f5285(o_43695, c2_43714, Value(function(w5290, "", 0, {}, 2)));
}
}
}
Value top3_43700 = ({ const Value t80121 = o_43695; ({ const Value t80122[] = {Value(function(w5291, "", 1, {}, 2))}; invoke(t80121, NM(70), SITE(49673), t80122, uint32_t(1)); }); }); Value rest5_43701 = ({ const Value t80123 = o_43695; ({ const Value t80124[] = {Value(function(w5292, "", 1, {}, 2))}; invoke(t80123, NM(70), SITE(49674), t80124, uint32_t(1)); }); });
if (truthy(({ const Value t80125 = lengthOf(top3_43700, SITE(49675)); !truthy(t80125) ? t80125 : lengthOf(rest5_43701, SITE(49676)); }))) {
for (Walk t80126(listed({Value(14.0), Value(6.0)})); t80126.next();) { Value pad3_43717 = t80126.now();
{
Value c2_43718 = ({ Value t80127 = lengthOf(rest5_43701, SITE(49677)); f5289(t80127, f5287(rest5_43701, pad3_43717, room9_43696)); });
if (truthy(({ const Value t80128 = c2_43718; !truthy(t80128) ? t80128 : Value(less(c2_43718, lengthOf(top3_43700, SITE(49678)), 1)); }))) {
return ({ Value t80130 = ({ Arr* t80129 = array(2); spread(t80129, top3_43700); spread(t80129, rest5_43701); Value{t80129}; }); double t80131 = (num(c2_43718) * num(lengthOf(top3_43700, SITE(49679)))); f5285(t80130, Value(t80131), Value(function(w5293, "", 1, {top3_43700, c2_43718}, 2))); });
}
}
}
}
return ({ double t80132 = f5287(o_43695, Value(14.0), room9_43696); f5285(o_43695, Value(t80132), Value(function(w5294, "", 0, {}, 2))); });
}
// rubber 147854
Value f5311(Value A3_43809, Value st6_43810, double from4_43811, Value wet7_43812) { Globals& G = *now_; 
Value R6_43813 = get(st6_43810, NM(1972), SITE(49747)); Value m3_43814 = ({ Value t80256; t80256 = ({ const Value t80257 = R6_43813; if (t80257.none()) goto L80255; get(t80257, NM(302), SITE(49748)); }); L80255: t80256; });
if (((!truthy(m3_43814) || !truthy(get(m3_43814, NM(1973), SITE(49749)))) || less(({ Value t80258 = get(m3_43814, NM(1294), SITE(49750)); add(t80258, get(R6_43813, NM(103), SITE(49751))); }), Value(from4_43811), 0))) {
return undefined;
}
Value P15_43815 = get(m3_43814, NM(892), SITE(49752)); Value T6_43816 = get(A3_43809, NM(1565), SITE(49753)); Value E2_43817 = get(A3_43809, NM(287), SITE(49754)); Value gl_43818 = get(A3_43809, NM(537), SITE(49755));
Value S44_43819 = get(A3_43809, NM(184), SITE(49756));
if (((!truthy(S44_43819) || !equal(get(S44_43819, NM(302), SITE(49757)), m3_43814)) || ({ Value t80259 = get(S44_43819, NM(1974), SITE(49758)); !equal(t80259, get(get(A3_43809, NM(173), SITE(49759)), NM(1974), SITE(49760))); }))) {
(void)(S44_43819 = ({ const Value t80268 = made(SHAPE(785), {m3_43814, get(get(A3_43809, NM(173), SITE(49761)), NM(1974), SITE(49762)), ({ const Value t80260[] = {Value(({ double t80261 = G.NR2_4873; (t80261 * G.C4_4882); }))}; construct(global(NM(213), SITE(49763)), t80260, uint32_t(1)); }), ({ const Value t80262[] = {Value(G.NR2_4873)}; construct(global(NM(1411), SITE(49764)), t80262, uint32_t(1)); }), ({ const Value t80267 = ({ Value t80264; t80264 = ({ const Value t80265 = S44_43819; if (t80265.none()) goto L80263; get(t80265, NM(365), SITE(49765)); }); L80263: t80264; }); truthy(t80267) ? t80267 : ({ const Value t80266[] = {Value((G.MOST16_4884 * 84.0))}; construct(global(NM(205), SITE(49766)), t80266, uint32_t(1)); }); })}); set(A3_43809, NM(184), t80268, SITE(49767)); t80268; }));
}
Value W9_43820 = get(S44_43819, NM(1013), SITE(49768)); Value B14_43821 = get(S44_43819, NM(365), SITE(49769)); Value F6_43822 = ({ const Value t80269[] = {A3_43809, R6_43813}; call(G.feet2_4889, undefined, t80269, uint32_t(2)); }); double pair3_43823 = (truthy(get(R6_43813, NM(764), SITE(49770))) ? 1.0 : 2.0);
double n3_43824 = 0.0;
{ double i_43825 = 0.0;
for (; (({ double t80271 = i_43825; (t80271 < G.NR2_4873); }) && ({ double t80272 = n3_43824; (t80272 < (num(lengthOf(B14_43821, SITE(49771))) - 84.0)); })); (i_43825 = (i_43825 + 1.0))) {
{
Value v_43826 = ({ Value t80273 = get(m3_43814, NM(806), SITE(49772)); element(t80273, i_43825); });
if (!truthy(v_43826)) {
continue;
}
double j_43827 = ({ double t80274 = i_43825; (t80274 * G.RP_4874); }); Value s0_43828 = ({ Value t80275 = element(P15_43815, j_43827); add(t80275, get(R6_43813, NM(103), SITE(49773))); }); Value s1_43829 = ({ Value t80276 = element(P15_43815, (j_43827 + 3.0)); add(t80276, get(R6_43813, NM(103), SITE(49774))); });
if ((((less(s0_43828, Value(from4_43811), 0) && less(s1_43829, Value(from4_43811), 0)) || (less(s0_43828, Value((from4_43811 + G.SEEN3_4885)), 1) && less(s1_43829, Value((from4_43811 + G.SEEN3_4885)), 1))) || (equal(s0_43828, s1_43829) && less(element(P15_43815, (j_43827 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43830 = ({ const Value t80277 = m3_43814; ({ const Value t80278[] = {Value(i_43825)}; invoke(t80277, NM(12), SITE(49775), t80278, uint32_t(1)); }); });
if (less(f3_43830, Value(0.0), 2)) {
{
(void)({ Value t80280 = get(m3_43814, NM(806), SITE(49776)); ({ const double t80279 = 0.0; put(t80280, Value(i_43825), Value(t80279)); t80279; }); });
continue;
}
}
double c2_43831 = ({ double t80281 = i_43825; (t80281 * G.C4_4882); }); Value half6_43832 = element(F6_43822, (num(element(P15_43815, (j_43827 + 6.0))) * 2.0)); Value h4_43833 = element(F6_43822, ((num(element(P15_43815, (j_43827 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80282 = get(S44_43819, NM(806), SITE(49777)); element(t80282, i_43825); }), v_43826)) {
{
(void)({ Value t80284 = get(S44_43819, NM(806), SITE(49778)); ({ const Value t80283 = v_43826; put(t80284, Value(i_43825), t80283); t80283; }); });
{ double e_43836 = 0.0;
for (; (e_43836 < 2.0); (e_43836 = (e_43836 + 1.0))) {
{
Value p_43837 = ({ const Value t80286 = T6_43816; ({ const Value t80287[] = {(truthy(e_43836) ? s1_43829 : s0_43828), G.Q2_4881}; invoke(t80286, NM(81), SITE(49779), t80287, uint32_t(2)); }); }); Value o_43838 = ({ Value t80288 = element(P15_43815, (j_43827 + (truthy(e_43836) ? 4.0 : 1.0))); add(t80288, get(R6_43813, NM(171), SITE(49780))); }); double ca_43839 = std::cos(num(get(p_43837, NM(60), SITE(49781)))); double sa_43840 = std::sin(num(get(p_43837, NM(60), SITE(49782)))); double k_43841 = (c2_43831 + (e_43836 * 6.0)); Value X_43842 = (truthy(e_43836) ? s1_43829 : s0_43828); Value up6_43843 = ({ Value t80290 = get(p_43837, NM(8), SITE(49783)); add(t80290, ({ const Value t80289[] = {A3_43809, X_43842, o_43838, half6_43832}; call(G.beside5_4891, undefined, t80289, uint32_t(4)); })); });
(void)({ const Value t80292 = ({ Value t80291 = get(p_43837, NM(7), SITE(49784)); add(t80291, Value((ca_43839 * num(o_43838)))); }); put(W9_43820, Value(k_43841), t80292); t80292; });
(void)({ const Value t80294 = add(up6_43843, ({ const Value t80293[] = {A3_43809, X_43842, Value((num(o_43838) - num(half6_43832)))}; call(G.ground5_4892, undefined, t80293, uint32_t(3)); })); put(W9_43820, Value((k_43841 + 1.0)), t80294); t80294; });
(void)({ const Value t80296 = add(up6_43843, ({ const Value t80295[] = {A3_43809, X_43842, add(o_43838, half6_43832)}; call(G.ground5_4892, undefined, t80295, uint32_t(3)); })); put(W9_43820, Value((k_43841 + 5.0)), t80296); t80296; });
(void)({ const Value t80298 = ({ Value t80297 = get(p_43837, NM(522), SITE(49785)); add(t80297, Value((sa_43840 * num(o_43838)))); }); put(W9_43820, Value((k_43841 + 2.0)), t80298); t80298; });
(void)({ const double t80299 = ca_43839; put(W9_43820, Value((k_43841 + 3.0)), Value(t80299)); t80299; });
(void)({ const double t80300 = sa_43840; put(W9_43820, Value((k_43841 + 4.0)), Value(t80300)); t80300; });
}
} }
}
}
Value k0_43834 = ({ const Value t80301[] = {Value((num(element(P15_43815, (j_43827 + 2.0))) * num(f3_43830))), wet7_43812}; call(G.share8_4887, undefined, t80301, uint32_t(2)); }); Value k1_43835 = ({ const Value t80302[] = {Value((num(element(P15_43815, (j_43827 + 5.0))) * num(f3_43830))), wet7_43812}; call(G.share8_4887, undefined, t80302, uint32_t(2)); });
{ double t_43844 = 0.0;
for (; (t_43844 < pair3_43823); (t_43844 = (t_43844 + 1.0))) {
{
Value g_43845 = ((pair3_43823 == 1.0) ? Value(0.0) : (truthy(t_43844) ? half6_43832 : Value((-num(half6_43832)))));
{ double q2_43846 = 0.0;
for (; (q2_43846 < 6.0); (q2_43846 = (q2_43846 + 1.0))) {
{
double end2_43847 = ((((q2_43846 == 1.0) || (q2_43846 == 2.0)) || (q2_43846 == 4.0)) ? 6.0 : 0.0); double e_43848 = ((((q2_43846 == 0.0) || (q2_43846 == 1.0)) || (q2_43846 == 3.0)) ? (-1.0) : 1.0); double k_43849 = (c2_43831 + end2_43847); Value x_43850 = element(W9_43820, (k_43849 + 3.0)); Value z_43851 = element(W9_43820, (k_43849 + 4.0));
(void)({ double t80309 = ({ const double t80307 = n3_43824; n3_43824 = (t80307 + 1.0); t80307; }); ({ const double t80308 = ({ Value t80306 = ({ Value t80305 = element(W9_43820, k_43849); add(t80305, Value((num(x_43850) * num(g_43845)))); }); (num(t80306) - num(element(E2_43817, 0.0))); }); put(B14_43821, Value(t80309), Value(t80308)); t80308; }); });
(void)({ double t80314 = ({ const double t80312 = n3_43824; n3_43824 = (t80312 + 1.0); t80312; }); ({ const double t80313 = ({ Value t80311 = ((pair3_43823 == 1.0) ? Value((num(({ Value t80310 = element(W9_43820, (k_43849 + 1.0)); add(t80310, element(W9_43820, (k_43849 + 5.0))); })) / 2.0)) : element(W9_43820, (truthy(t_43844) ? (k_43849 + 5.0) : (k_43849 + 1.0)))); (num(t80311) - num(element(E2_43817, 1.0))); }); put(B14_43821, Value(t80314), Value(t80313)); t80313; }); });
(void)({ double t80319 = ({ const double t80317 = n3_43824; n3_43824 = (t80317 + 1.0); t80317; }); ({ const double t80318 = ({ Value t80316 = ({ Value t80315 = element(W9_43820, (k_43849 + 2.0)); add(t80315, Value((num(z_43851) * num(g_43845)))); }); (num(t80316) - num(element(E2_43817, 2.0))); }); put(B14_43821, Value(t80319), Value(t80318)); t80318; }); });
(void)({ double t80322 = ({ const double t80320 = n3_43824; n3_43824 = (t80320 + 1.0); t80320; }); ({ const double t80321 = (num(x_43850) * e_43848); put(B14_43821, Value(t80322), Value(t80321)); t80321; }); });
(void)({ double t80325 = ({ const double t80323 = n3_43824; n3_43824 = (t80323 + 1.0); t80323; }); ({ const double t80324 = (num(z_43851) * e_43848); put(B14_43821, Value(t80325), Value(t80324)); t80324; }); });
(void)({ double t80328 = ({ const double t80326 = n3_43824; n3_43824 = (t80326 + 1.0); t80326; }); ({ const double t80327 = (num(h4_43833) * e_43848); put(B14_43821, Value(t80328), Value(t80327)); t80327; }); });
(void)({ const Value t80330 = (truthy(end2_43847) ? k1_43835 : k0_43834); put(B14_43821, Value(({ const double t80329 = n3_43824; n3_43824 = (t80329 + 1.0); t80329; })), t80330); t80330; });
}
} }
}
} }
}
} }
if (truthy(n3_43824)) {
{
(void)({ const Value t80331 = gl_43818; ({ const Value t80332[] = {TX(2764)}; invoke(t80331, NM(855), SITE(49786), t80332, uint32_t(1)); }); });
(void)({ const Value t80333 = gl_43818; ({ const Value t80334[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80333, NM(76), SITE(49787), t80334, uint32_t(2)); }); });
(void)({ const Value t80335 = gl_43818; ({ const Value t80336[] = {TX(2764), B14_43821, Value(n3_43824)}; invoke(t80335, NM(780), SITE(49788), t80336, uint32_t(3)); }); });
}
}
return undefined;
}
// function 165690
Value w5531(const Call& c) { (void)c;   const Value fx2_45527 = c.fn->held_()[0]; const Value i_45538 = c.fn->held_()[1]; const Value fy2_45528 = c.fn->held_()[2];  Value j_45539 = c[0]; 
return glue({TX(3000), ({ const Value t83806 = add(fx2_45527, Value((num(i_45538) * 3.0))); ({ const Value t83807[] = {Value(1.0)}; invoke(t83806, NM(437), SITE(52391), t83807, uint32_t(1)); }); }), TX(2988), ({ const Value t83809 = Value(({ double t83808 = (num(fy2_45528) - 13.0); (t83808 + (num(j_45539) * 3.5)); })); ({ const Value t83810[] = {Value(1.0)}; invoke(t83809, NM(437), SITE(52392), t83810, uint32_t(1)); }); }), TX(3001), (truthy(Jmod(num(add(i_45538, j_45539)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// next3 171757
Value f5605(Value c2_45921) { Globals& G = *now_; 
return ({ const Value t84611 = get(({ Value t84610 = G.KITS_130; element(t84610, get(get(c2_45921, NM(692), SITE(53235)), NM(152), SITE(53236))); }), NM(885), SITE(53237)); ({ const Value t84612[] = {Value(function(w5606, "", 1, {c2_45921}, 2))}; invoke(t84611, NM(208), SITE(53238), t84612, uint32_t(1)); }); });
}
// function 172008
Value w5652(const Call& c) { (void)c;   const Value c2_46039 = c.fn->held_()[0];  Value x_46041 = c[0]; 
return Value(!truthy(({ const Value t84973 = get(get(c2_46039, NM(692), SITE(53541)), NM(862), SITE(53542)); ({ const Value t84974[] = {get(x_46041, NM(80), SITE(53543))}; invoke(t84973, NM(443), SITE(53544), t84974, uint32_t(1)); }); })));
}
// waiting 173160
Value f5702(Value s2_46192, Box* n3_46087, Box* ctx_46088, Value D11_46086) { Globals& G = *now_; 
if ((!truthy(get(s2_46192, NM(2212), SITE(53877))) || (f5696(s2_46192, D11_46086) < 1.0))) {
return null;
}
Value x_46193 = f5697(s2_46192, n3_46087, D11_46086); Value p_46194 = ({ const bool t85275 = less(get(x_46193, NM(126), SITE(53878)), Value(18.0), 0); !t85275 ? Value(t85275) : get(get(s2_46192, NM(2212), SITE(53879)), NM(142), SITE(53880)); }); Value k_46195 = ({ const Value t85276 = G.ORDER2_5719; ({ const Value t85277[] = {Value(function(w5703, "", 1, {p_46194, x_46193}, 2))}; invoke(t85276, NM(208), SITE(53881), t85277, uint32_t(1)); }); });
return ({ const Value t85278 = k_46195; truthy(t85278) ? t85278 : null; });
}
Value w5702(const Call& c) { (void)c; Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; return Value(f5702(c[0], n3_46087, ctx_46088, D11_46086)); }
// function 173405
Value w5724(const Call& c) { (void)c;     Value a2_46276 = c[0]; Value b_46277 = c[1]; 
return add(a2_46276, b_46277);
}
// function 173857
Value w5775(const Call& c) { (void)c;   const Value s2_46440 = c.fn->held_()[0];  Value c2_46451 = c[0]; 
return ({ Value t85892 = get(s2_46440, NM(2289), SITE(54472)); ({ const Value t85891 = Value(object()); put(t85892, c2_46451, t85891); t85891; }); });
}
// function 177506
Value w6029(const Call& c) { (void)c;   const Value d_47339 = c.fn->held_()[0];  Value q2_47351 = c[0]; 
return Value(double(i32((num(q2_47351) * (0.22 + (0.78 * num(d_47339))))) | i32(0.0)));
}
// at 178629
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47713 = c.fn->held_()[0]; const Value c2_47710 = c.fn->held_()[1]; const Value mx_47715 = c.fn->held_()[2]; const Value G23_47712 = c.fn->held_()[3]; const bool clu_47714 = truthy(c.fn->held_()[4]);  Value t_47716 = c[0]; 
if ((less(t_47716, Value(1.15), 0) || less(t_47716, Value(3.75), 1))) {
{
Value pull2_47718 = ({ const Value t90085[] = {t_47716, Value((less(t_47716, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6077, undefined, t90085, uint32_t(2)); });
return made(SHAPE(1010), {Value(array()), null, made(SHAPE(1011), {pull2_47718}), listed({({ const Value t90086[] = {add(X_47713, Value(0.3)), t_47716, pull2_47718}; call(G.soles_6097, undefined, t90086, uint32_t(3)); })})});
}
}
Value m3_47717 = made(SHAPE(1012), {get(c2_47710, NM(425), SITE(58193)), mx_47715, Value((-1.0)), t_47716, TX(4244)});
(void)({ double t90087 = (num(mx_47715) - 0.42); double t90088 = (0.72 + (0.02 * std::sin((num(t_47716) * 3.0)))); f6118(m3_47717, Value(t90087), Value(t90088), made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_47717}), listed({Value(function(w6128, "", 1, {X_47713, G23_47712, mx_47715, Value(clu_47714), t_47716}, 2))})});
}
// function 178694
Value w6149(const Call& c) { (void)c;   const bool old3_47781 = truthy(c.fn->held_()[0]); const Value i1_47767 = c.fn->held_()[1]; const Value i2_47768 = c.fn->held_()[2];  Value p2_47790 = c[0]; 
return f2053(p2_47790, (old3_47781 ? i1_47767 : i2_47768), made(SHAPE(992), {Value(0.0)}));
}
// function 179143
Value w6190(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47926 = c[0]; 
return ({ const Value t90597 = p2_47926; ({ const Value t90598[] = {TX(4366), G.SHEET3_6118}; invoke(t90597, NM(473), SITE(58449), t90598, uint32_t(2)); }); });
}
// function 179506
Value w6212(const Call& c) { (void)c;     Value p3_47995 = c[0]; 
for (Walk t90747(listed({Value((-0.03)), Value(0.03)})); t90747.next();) { Value a2_47996 = t90747.now();
(void)({ const Value t90748 = p3_47995; ({ const Value t90749[] = {a2_47996, Value(0.018), Value(0.024), TX(4388), TX(4320), Value(0.006)}; invoke(t90748, NM(171), SITE(58541), t90749, uint32_t(6)); }); });
}
(void)({ const Value t90750 = p3_47995; ({ const Value t90751[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4320), Value(0.006)}; invoke(t90750, NM(117), SITE(58542), t90751, uint32_t(3)); }); });
return undefined;
}
// function 179955
Value w6251(const Call& c) { (void)c;   const Value d_48106 = c.fn->held_()[0]; const Value dim15_48107 = c.fn->held_()[1];  Value p2_48165 = c[0]; 
(void)({ const Value t91186 = p2_48165; ({ const Value t91187[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(661)}; invoke(t91186, NM(61), SITE(58787), t91187, uint32_t(5)); }); });
(void)({ const Value t91188 = p2_48165; ({ const Value t91189[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_48106, Value(0.4), 0) ? TX(4427) : ({ const Value t91190[] = {TX(4428)}; call(dim15_48107, undefined, t91190, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t91188, NM(61), SITE(58788), t91189, uint32_t(7)); }); });
if (less(d_48106, Value(0.4), 0)) {
(void)({ const Value t91191 = p2_48165; ({ const Value t91192[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t91191, NM(470), SITE(58789), t91192, uint32_t(5)); }); });
}
return undefined;
}
// sh4 180698
Value f6291(Value p2_48309) { 
(void)({ const Value t91786 = p2_48309; ({ const Value t91787[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4544)}; invoke(t91786, NM(61), SITE(59077), t91787, uint32_t(5)); }); });
for (Walk t91788(listed({Value(0.12), Value(1.52)})); t91788.next();) { Value a2_48310 = t91788.now();
{
(void)({ const Value t91789 = p2_48309; ({ const Value t91790[] = {listed({listed({a2_48310, Value(0.0)}), listed({a2_48310, Value((-0.14))})}), TX(1843), Value(0.016)}; invoke(t91789, NM(117), SITE(59078), t91790, uint32_t(3)); }); });
(void)({ const Value t91791 = p2_48309; ({ const Value t91792[] = {listed({listed({a2_48310, Value((-0.13))}), listed({add(a2_48310, Value(0.1)), Value(0.0)})}), TX(1843), Value(0.01)}; invoke(t91791, NM(117), SITE(59079), t91792, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6291(const Call& c) { (void)c;  return Value(f6291(c[0])); }
// function 180755
Value w6306(const Call& c) { (void)c;     Value p2_48332 = c[0]; 
(void)({ const Value t91865 = p2_48332; ({ const Value t91866[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4564)}; invoke(t91865, NM(61), SITE(59116), t91866, uint32_t(5)); }); });
(void)({ const Value t91867 = p2_48332; ({ const Value t91868[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4569), Value(0.0)}; invoke(t91867, NM(61), SITE(59117), t91868, uint32_t(6)); }); });
(void)({ const Value t91869 = p2_48332; ({ const Value t91870[] = {TX(4574), Value(0.26), Value(0.23), Value(0.06), TX(4285)}; invoke(t91869, NM(174), SITE(59118), t91870, uint32_t(5)); }); });
(void)({ const Value t91871 = p2_48332; ({ const Value t91872[] = {TX(4575), Value(0.26), Value(0.16), Value(0.04), TX(4551)}; invoke(t91871, NM(174), SITE(59119), t91872, uint32_t(5)); }); });
(void)({ const Value t91873 = p2_48332; ({ const Value t91874[] = {TX(4576), Value(0.21), Value(0.045), Value(0.034), TX(4551)}; invoke(t91873, NM(174), SITE(59120), t91874, uint32_t(5)); }); });
(void)({ const Value t91875 = p2_48332; ({ const Value t91876[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4577), TX(4551), Value(0.0), Value(0.004)}; invoke(t91875, NM(61), SITE(59121), t91876, uint32_t(8)); }); });
(void)({ const Value t91877 = p2_48332; ({ const Value t91878[] = {Value(0.08), Value(0.19), Value(0.025), TX(4578), Value(0.0)}; invoke(t91877, NM(171), SITE(59122), t91878, uint32_t(5)); }); });
(void)({ const Value t91879 = p2_48332; ({ const Value t91880[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4579), Value(0.0)}; invoke(t91879, NM(61), SITE(59123), t91880, uint32_t(6)); }); });
return undefined;
}
// function 180778
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48266 = c.fn->held_()[0];  Value p2_48336 = c[0]; 
if (truthy(({ const Value t91893[] = {H7_48266, TX(4490)}; call(G.has9_6206, undefined, t91893, uint32_t(2)); }))) {
{
(void)({ const Value t91894 = p2_48336; ({ const Value t91895[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4582)}; invoke(t91894, NM(61), SITE(59131), t91895, uint32_t(5)); }); });
if (less(get(p2_48336, NM(152), SITE(59132)), Value(40.0), 1)) {
{ double a2_48338 = 0.06;
for (; (a2_48338 < 1.24); (void)(a2_48338 = (a2_48338 + 0.08))) {
{ double b_48339 = 0.06;
for (; (b_48339 < 0.76); (void)(b_48339 = (b_48339 + 0.08))) {
(void)({ const Value t91898 = p2_48336; ({ const Value t91899[] = {Value(a2_48338), Value(b_48339), Value(0.011), Value(0.011), TX(4583), Value(0.0)}; invoke(t91898, NM(61), SITE(59133), t91899, uint32_t(6)); }); });
} }
} }
}
Value n3_48337 = ({ const Value t91900[] = {Value(std::floor(((num(get(H7_48266, NM(260), SITE(59134))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp51_6189, undefined, t91900, uint32_t(3)); });
{ double i_48340 = 0.0;
for (; (i_48340 < 11.0); (i_48340 = (i_48340 + 1.0))) {
{
double a2_48341 = (0.08 + (i_48340 * 0.072)); double L5_48342 = (0.13 + (i_48340 * 0.017));
if ((i_48340 == 3.0)) {
{
(void)({ const Value t91902 = p2_48336; ({ const Value t91903[] = {Value(a2_48341), Value((0.68 - L5_48342)), Value(function(w6311, "", 1, {Value(L5_48342)}, 2))}; invoke(t91902, NM(638), SITE(59135), t91903, uint32_t(3)); }); });
(void)({ const Value t91904 = p2_48336; ({ const Value t91905[] = {TX(4584), Value(a2_48341), Value(((0.69 - L5_48342) - 0.06)), Value(0.035), TX(4485)}; invoke(t91904, NM(174), SITE(59136), t91905, uint32_t(5)); }); });
}
} else {
if (({ double t91906 = i_48340; less(Value(t91906), add(n3_48337, Value(1.0)), 0); })) {
(void)({ const Value t91907 = p2_48336; ({ const Value t91908[] = {Value(a2_48341), Value((0.68 - L5_48342)), Value(function(w6313, "", 1, {Value(L5_48342)}, 2))}; invoke(t91907, NM(638), SITE(59137), t91908, uint32_t(3)); }); });
} else {
(void)({ const Value t91909 = p2_48336; ({ const Value t91910[] = {Value(a2_48341), Value((0.68 - L5_48342)), Value(function(w6314, "", 1, {Value(L5_48342)}, 2))}; invoke(t91909, NM(638), SITE(59138), t91910, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t91911 = p2_48336; ({ const Value t91912[] = {Value(1.0), Value(0.3), Value(function(w6316, "", 1, {}, 2))}; invoke(t91911, NM(638), SITE(59139), t91912, uint32_t(3)); }); });
(void)({ const Value t91913 = p2_48336; ({ const Value t91914[] = {Value(1.14), Value(0.32), Value(function(w6317, "", 1, {}, 2))}; invoke(t91913, NM(638), SITE(59140), t91914, uint32_t(3)); }); });
(void)({ const Value t91915 = p2_48336; ({ const Value t91916[] = {Value(0.5), Value(0.16), Value(function(w6318, "", 1, {}, 2))}; invoke(t91915, NM(638), SITE(59141), t91916, uint32_t(3)); }); });
(void)({ const Value t91917 = p2_48336; ({ const Value t91918[] = {TX(4585), Value(0.3), Value(0.06), Value(0.035), TX(4485)}; invoke(t91917, NM(174), SITE(59142), t91918, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t91919 = p2_48336; ({ const Value t91920[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4298), Value(0.03)}; invoke(t91919, NM(496), SITE(59143), t91920, uint32_t(3)); }); });
for (Walk t91921(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t91921.next();) { const Value t91922 = listOf(t91921.now()); Value a2_48349 = element(t91922, 0.0); Value L5_48350 = element(t91922, 1.0);
{
(void)({ const Value t91923 = p2_48336; ({ const Value t91924[] = {listed({listed({a2_48349, Value(0.5)}), listed({a2_48349, Value(0.46)})}), G.INK13_6192, Value(0.008)}; invoke(t91923, NM(117), SITE(59144), t91924, uint32_t(3)); }); });
(void)({ const Value t91925 = p2_48336; ({ const Value t91926[] = {a2_48349, Value((0.44 - num(L5_48350))), Value(function(w6319, "", 1, {L5_48350}, 2))}; invoke(t91925, NM(638), SITE(59145), t91926, uint32_t(3)); }); });
}
}
(void)({ const Value t91927 = p2_48336; ({ const Value t91928[] = {Value(0.7), Value(0.16), Value(function(w6320, "", 1, {}, 2))}; invoke(t91927, NM(638), SITE(59146), t91928, uint32_t(3)); }); });
(void)({ const Value t91929 = p2_48336; ({ const Value t91930[] = {Value(0.98), Value(0.2), Value(function(w6321, "", 1, {}, 2))}; invoke(t91929, NM(638), SITE(59147), t91930, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180849
Value w6329(const Call& c) { (void)c;     Value p2_48368 = c[0]; 
return ({ const Value t92012 = p2_48368; ({ const Value t92013[] = {Value(0.0), Value(0.0), Value(function(w6330, "", 1, {}, 2)), Value((-0.02))}; invoke(t92012, NM(638), SITE(59188), t92013, uint32_t(4)); }); });
}
// v10 181304
Value f6349(Value p_48422, Value s2_48423) { Globals& G = *now_; if (missing(s2_48423)) s2_48423 = Value(object()); 
(void)f2053(p_48422, Value(5.0), made(SHAPE(404), {Value(0.0), TX(395)}));
double a2_48424 = (-0.4175);
(void)({ const Value t92151 = p_48422; ({ const Value t92152[] = {Value((a2_48424 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4646), Value(0.0)}; invoke(t92151, NM(61), SITE(59279), t92152, uint32_t(6)); }); });
for (Walk t92153(listed({Value(1.0), Value(0.0)})); t92153.next();) { Value far8_48428 = t92153.now();
{ double q2_48429 = 0.0;
for (; (q2_48429 < 5.0); (q2_48429 = (q2_48429 + 1.0))) {
{
double x_48430 = ({ double t92155 = f6350(q2_48429, a2_48424); (t92155 + (truthy(far8_48428) ? 0.05 : 0.0)); }); double y_48431 = (truthy(far8_48428) ? 0.515 : 0.49); Value c2_48432 = (truthy(far8_48428) ? TX(4647) : TX(1867)); double h4_48433 = 0.115;
(void)({ const Value t92156 = p_48422; ({ const Value t92157[] = {glue({TX(89), Value((x_48430 - 0.02)), TX(67), Value(y_48431), TX(393), Value((x_48430 - 0.02)), TX(67), Value((y_48431 + (h4_48433 * 0.6))), TX(67), Value((x_48430 - 0.036)), TX(67), Value((y_48431 + h4_48433)), TX(2092), Value((x_48430 + 0.036)), TX(393), Value((x_48430 + 0.02)), TX(67), Value((y_48431 + (h4_48433 * 0.6))), TX(67), Value((x_48430 + 0.02)), TX(67), Value(y_48431), TX(4008)}), ({ const Value t92158 = p_48422; ({ const Value t92159[] = {Value((x_48430 - 0.036)), Value(0.0), Value((x_48430 + 0.036)), Value(0.0), listed({Value(0.0), TX(1864)}), listed({Value(0.45), c2_48432}), listed({Value(1.0), TX(1885)})}; invoke(t92158, NM(127), SITE(59280), t92159, uint32_t(7)); }); }), G.INK14_6241, Value(0.005)}; invoke(t92156, NM(473), SITE(59281), t92157, uint32_t(4)); }); });
(void)({ const Value t92160 = p_48422; ({ const Value t92161[] = {Value(x_48430), Value((y_48431 + h4_48433)), Value(0.036), Value(0.009), TX(1897), G.INK14_6241, Value(0.004)}; invoke(t92160, NM(472), SITE(59282), t92161, uint32_t(7)); }); });
if ((!truthy(far8_48428) && ((q2_48429 == 1.0) || (q2_48429 == 3.0)))) {
{
(void)({ const Value t92162 = p_48422; ({ const Value t92163[] = {glue({TX(89), Value((x_48430 - 0.031)), TX(67), Value((y_48431 + h4_48433)), TX(393), Value((x_48430 - 0.02)), TX(67), Value(((y_48431 + h4_48433) + 0.02)), TX(67), Value((x_48430 - 0.006)), TX(67), Value(((y_48431 + h4_48433) + 0.012)), TX(393), Value((x_48430 + 0.008)), TX(67), Value(((y_48431 + h4_48433) + 0.026)), TX(67), Value((x_48430 + 0.031)), TX(67), Value((y_48431 + h4_48433)), TX(393), Value(x_48430), TX(67), Value(((y_48431 + h4_48433) - 0.012)), TX(67), Value((x_48430 - 0.031)), TX(67), Value((y_48431 + h4_48433)), TX(4008)}), TX(4648), Value(0.0)}; invoke(t92162, NM(473), SITE(59283), t92163, uint32_t(3)); }); });
(void)({ const Value t92164 = p_48422; ({ const Value t92165[] = {Value((x_48430 + 0.01)), Value(((y_48431 + h4_48433) + 0.008)), Value(0.005), TX(4649), Value(0.0)}; invoke(t92164, NM(171), SITE(59284), t92165, uint32_t(5)); }); });
if ((q2_48429 == 3.0)) {
{
(void)({ const Value t92166 = p_48422; ({ const Value t92167[] = {glue({TX(89), Value(x_48430), TX(67), Value(((y_48431 + h4_48433) + 0.012)), TX(393), Value((x_48430 - 0.006)), TX(67), Value(((y_48431 + h4_48433) + 0.05)), TX(67), Value((x_48430 - 0.024)), TX(67), Value(((y_48431 + h4_48433) + 0.062)), TX(89), Value(x_48430), TX(67), Value(((y_48431 + h4_48433) + 0.012)), TX(393), Value((x_48430 + 0.004)), TX(67), Value(((y_48431 + h4_48433) + 0.04)), TX(67), Value((x_48430 + 0.02)), TX(67), Value(((y_48431 + h4_48433) + 0.046))}), Value(0.0), TX(4650), Value(0.005)}; invoke(t92166, NM(473), SITE(59285), t92167, uint32_t(4)); }); });
}
}
(void)({ const Value t92168 = p_48422; ({ const Value t92169[] = {glue({TX(89), Value((x_48430 - 0.024)), TX(67), Value(((y_48431 + h4_48433) - 0.02)), TX(4651)}), Value(0.0), TX(4648), Value(0.006)}; invoke(t92168, NM(473), SITE(59286), t92169, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t92170 = p_48422; ({ const Value t92171[] = {Value((a2_48424 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1882), Value(0.0)}; invoke(t92170, NM(61), SITE(59287), t92171, uint32_t(6)); }); });
Value R6_48426 = ({ const Value t92172[] = {Value(5.0)}; call(G.rng6_6244, undefined, t92172, uint32_t(1)); });
{ double n3_48434 = 0.0;
for (; (n3_48434 < 16.0); (n3_48434 = (n3_48434 + 1.0))) {
{
double x_48435 = ((a2_48424 + 0.06) + (num(call(R6_48426, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48436 = (0.274 + (num(call(R6_48426, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t92174 = p_48422; ({ const Value t92175[] = {listed({listed({Value(x_48435), Value(y_48436)}), listed({Value(((x_48435 + 0.02) + (num(call(R6_48426, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48436 + ((num(call(R6_48426, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1918), Value(0.0025)}; invoke(t92174, NM(117), SITE(59288), t92175, uint32_t(3)); }); });
}
} }
for (Walk t92176(listed({listed({Value(0.0), Value((a2_48424 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48424 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48424 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48424 + 0.15)), Value(0.135)})})); t92176.next();) { const Value t92177 = listOf(t92176.now()); Value n3_48437 = element(t92177, 0.0); Value x_48438 = element(t92177, 1.0); Value y_48439 = element(t92177, 2.0);
(void)({ const Value t92178 = p_48422; ({ const Value t92179[] = {x_48438, y_48439, Value(function(w6351, "", 1, {n3_48437}, 2))}; invoke(t92178, NM(638), SITE(59289), t92179, uint32_t(3)); }); });
}
(void)({ const Value t92180 = p_48422; ({ const Value t92181[] = {Value((a2_48424 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1871), Value(0.0), Value(0.008)}; invoke(t92180, NM(61), SITE(59290), t92181, uint32_t(7)); }); });
(void)({ const Value t92182 = p_48422; ({ const Value t92183[] = {Value((a2_48424 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4367), Value(0.0)}; invoke(t92182, NM(61), SITE(59291), t92183, uint32_t(6)); }); });
(void)({ const Value t92184 = p_48422; ({ const Value t92185[] = {glue({TX(89), Value((a2_48424 + 0.31)), TX(4652), Value((a2_48424 + 0.42)), TX(4653)}), Value(0.0), TX(1871), Value(0.007)}; invoke(t92184, NM(473), SITE(59292), t92185, uint32_t(4)); }); });
if ((({ Value t92186 = get(p_48422, NM(152), SITE(59293)); (num(t92186) * num(get(G.Pen2_2429, NM(522), SITE(59294)))); }) > 190.0)) {
(void)({ const Value t92187 = p_48422; ({ const Value t92188[] = {TX(4654), Value((a2_48424 + 0.37)), Value(0.172), Value(0.034), TX(1874), TX(11), Value(600.0)}; invoke(t92187, NM(174), SITE(59295), t92188, uint32_t(7)); }); });
}
return undefined;
}
Value w6349(const Call& c) { (void)c;  return Value(f6349(c[0], c[1])); }
// at 181909
Value w6388(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48531 = c.fn->held_()[0]; const Value y_48532 = c.fn->held_()[1]; const Value X_48530 = c.fn->held_()[2];  Value t_48534 = c[0]; 
Value u_48535 = ({ const Value t92515[] = {t_48534, Value(3.0), Value(4.2)}; call(G.S37_6242, undefined, t92515, uint32_t(3)); }); Value M7_48536 = listed({({ const Value t92516 = r4_48531; ({ const Value t92517[] = {t_48534}; invoke(t92516, NM(81), SITE(59433), t92517, uint32_t(1)); }); }), ({ const Value t92518 = y_48532; ({ const Value t92519[] = {t_48534}; invoke(t92518, NM(81), SITE(59434), t92519, uint32_t(1)); }); })});
if (truthy(({ const Value t92520[] = {t_48534, Value(3.0), Value(4.2)}; call(G.on7_6243, undefined, t92520, uint32_t(3)); }))) {
(void)({ Value t92523 = element(M7_48536, 0.0); Value t92524 = ({ const Value t92521[] = {add(X_48530, Value(0.55)), add(X_48530, Value(0.82)), u_48535}; call(G.mix24_6237, undefined, t92521, uint32_t(3)); }); Value t92525 = ({ const Value t92522[] = {Value(0.95), Value(0.92), u_48535}; call(G.mix24_6237, undefined, t92522, uint32_t(3)); }); f6118(t92523, t92524, t92525, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92526[] = {t_48534, Value(4.2), Value(12.2)}; call(G.on7_6243, undefined, t92526, uint32_t(3)); }))) {
(void)({ Value t92527 = element(M7_48536, 0.0); Value t92528 = add(X_48530, Value(0.84)); f6118(t92527, t92528, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48534, Value(12.3), 1)) {
(void)({ const Value t92529 = TX(1446); set(element(M7_48536, 1.0), NM(361), t92529, SITE(59435)); t92529; });
}
return made(SHAPE(1044), {Value(1.0), M7_48536, listed({Value(function(w6389, "", 1, {X_48530}, 2))}), listed({Value(function(w6391, "", 1, {t_48534, X_48530, u_48535}, 2))})});
}
// function 185289
Value w6681(const Call& c) { (void)c;   const Value L5_49628 = c.fn->held_()[0];  Value q2_49634 = c[0]; 
return Value((({ Value t94455 = element(q2_49634, 0.0); less(t94455, get(L5_49628, NM(321), SITE(60721)), 1); }) && ({ Value t94456 = element(q2_49634, 0.0); less(t94456, get(L5_49628, NM(322), SITE(60722)), 0); })));
}
// function 185768
Value w6762(const Call& c) { (void)c;   const Value show4_49950 = c.fn->held_()[0];  Value c3_49956 = c[0]; 
return Value(({ Value t95015 = get(c3_49956, NM(80), SITE(61173)); equal(t95015, get(show4_49950, NM(80), SITE(61174))); }));
}
// bust2 190048
Value f6780(Value p_50066, Value who3_50067, double a2_50068, Value b_50069, double s2_50070, Value o_50071) { Globals& G = *now_; if (missing(o_50071)) o_50071 = Value(object()); 
Value f3_50072 = ({ const Value t95291 = element(G.FACES_6610, who3_50067); truthy(t95291) ? t95291 : get(G.FACES_6610, NM(2230), SITE(61384)); }); Value t_50073 = ({ Value t95293 = ({ const Value t95292 = get(o_50071, NM(174), SITE(61385)); truthy(t95292) ? t95292 : Value(0.0); }); add(t95293, Value((num(lengthOf(who3_50067, SITE(61386))) * 1.3))); }); double breath_50074 = (0.004 * num(({ const Value t95294[] = {Value((num(t_50073) * 1.7))}; call(G.sin11_6607, undefined, t95294, uint32_t(1)); }))); Value d_50075 = ({ const Value t95295 = get(o_50071, NM(370), SITE(61387)); truthy(t95295) ? t95295 : Value(1.0); }); Value old3_50076 = ({ const Value t95296[] = {Value(((num(get(f3_50072, NM(1245), SITE(61388))) * 1.2) - 0.3))}; call(G.clamp9_2422, undefined, t95296, uint32_t(1)); }); Value fat_50077 = ({ const Value t95297 = get(f3_50072, NM(787), SITE(61389)); truthy(t95297) ? t95297 : Value(0.0); }); double W9_50078 = (truthy(get(f3_50072, NM(116), SITE(61391))) ? 0.92 : (truthy(get(f3_50072, NM(162), SITE(61390))) ? 0.94 : 1.04)); Value c2_50079 = ({ const Value t95298 = get(o_50071, NM(1232), SITE(61392)); truthy(t95298) ? t95298 : get(f3_50072, NM(1232), SITE(61393)); }); double lw_50080 = 0.0042; double sway2_50081 = ({ double t95300 = (truthy(get(o_50071, NM(757), SITE(61394))) ? 0.0 : 0.012); (t95300 * num(({ const Value t95299[] = {Value((num(t_50073) * 0.55))}; call(G.sin11_6607, undefined, t95299, uint32_t(1)); }))); });
(void)({ const Value t95301 = p_50066; ({ const Value t95302[] = {Value(a2_50068), b_50069, Value(function(w6781, "", 1, {f3_50072, c2_50079, d_50075, o_50071, Value(W9_50078), fat_50077, Value(lw_50080), Value(breath_50074), old3_50076, Value(sway2_50081)}, 2)), Value(0.0), Value((num(d_50075) * s2_50070)), Value(s2_50070)}; invoke(t95301, NM(638), SITE(61395), t95302, uint32_t(6)); }); });
return undefined;
}
// hushed 194764
Value f6835() { Globals& G = *now_; 
Value own9_50235 = get(get(G.S43_6810, NM(845), SITE(61871)), NM(459), SITE(61872));
{ Box* n3_50236 = box(Value(1.0));
for (bool t95780 = false;; t95780 = true) { if (t95780) { n3_50236 = box(n3_50236->v); (n3_50236->v = Value((num(n3_50236->v) + 1.0)));
 } if (!less(n3_50236->v, Value(6.0), 0)) break;
(void)({ const Value t95781[] = {Value(function(w6836, "", 0, {own9_50235, Value(reinterpret_cast<uint64_t>(n3_50236), 0)}, 2)), Value((num(n3_50236->v) * 22.0))}; call(global(NM(223), SITE(61873)), undefined, t95781, uint32_t(2)); });
} }
(void)({ const Value t95782[] = {G.sets_8507, Value(140.0)}; call(global(NM(223), SITE(61874)), undefined, t95782, uint32_t(2)); });
return undefined;
}
// large 26
Value w6949(const Call& c) { Globals& G = *now_; (void)c;      
return G.large_227;
}
// layer 408
Value w6989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50691 = c[0]; 
if (truthy(({ const bool t98371 = !truthy(get(self, NM(158), SITE(64675))); t98371 ? Value(t98371) : get(self, NM(2580), SITE(64676)); }))) {
{
Value b_50692 = ({ const Value t98373 = self; Value t98372 = get(t98373, NM(158), SITE(64677)); if (!truthy(t98372)) { t98372 = ({ const Value t98374 = global(NM(5), SITE(64679)); ({ const Value t98375[] = {TX(19)}; invoke(t98374, NM(41), SITE(64680), t98375, uint32_t(1)); }); }); set(t98373, NM(158), t98372, SITE(64678)); } t98372; });
(void)({ const Value t98376 = get(get(self, NM(547), SITE(64681)), NM(29), SITE(64682)); set(b_50692, NM(29), t98376, SITE(64683)); t98376; });
(void)({ const Value t98377 = get(get(self, NM(547), SITE(64684)), NM(42), SITE(64685)); set(b_50692, NM(42), t98377, SITE(64686)); t98377; });
Value x_50693 = ({ const Value t98378 = b_50692; ({ const Value t98379[] = {TX(20), get(self, NM(780), SITE(64687))}; invoke(t98378, NM(43), SITE(64688), t98379, uint32_t(2)); }); });
(void)({ const Value t98380 = x_50693; invoke(t98380, NM(35), SITE(64689), nullptr, uint32_t(0)); });
(void)({ const Value t98381 = x_50693; ({ const Value t98382[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98381, NM(118), SITE(64690), t98382, uint32_t(6)); }); });
(void)({ const Value t98383 = x_50693; ({ const Value t98384[] = {Value(0.0), Value(0.0), get(b_50692, NM(29), SITE(64691)), get(b_50692, NM(42), SITE(64692))}; invoke(t98383, NM(1928), SITE(64693), t98384, uint32_t(4)); }); });
(void)({ const Value t98385 = x_50693; ({ const Value t98386[] = {get(self, NM(473), SITE(64694)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64695)), Value(0.0), Value(0.0)}; invoke(t98385, NM(118), SITE(64696), t98386, uint32_t(6)); }); });
(void)({ const Value t98387[] = {x_50693}; call(paint4_50691, undefined, t98387, uint32_t(1)); });
(void)({ const Value t98388 = x_50693; invoke(t98388, NM(40), SITE(64697), nullptr, uint32_t(0)); });
(void)({ const bool t98389 = false; set(self, NM(2580), Value(t98389), SITE(64698)); t98389; });
}
}
(void)({ const Value t98390 = get(self, NM(7), SITE(64699)); invoke(t98390, NM(35), SITE(64700), nullptr, uint32_t(0)); });
(void)({ const Value t98391 = get(self, NM(7), SITE(64701)); ({ const Value t98392[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98391, NM(118), SITE(64702), t98392, uint32_t(6)); }); });
(void)({ const Value t98393 = get(self, NM(7), SITE(64703)); ({ const Value t98394[] = {get(self, NM(158), SITE(64704)), Value(0.0), Value(0.0)}; invoke(t98393, NM(47), SITE(64705), t98394, uint32_t(3)); }); });
(void)({ const Value t98395 = get(self, NM(7), SITE(64706)); invoke(t98395, NM(40), SITE(64707), nullptr, uint32_t(0)); });
return undefined;
}
// a2 496
double f7000(Value hz_50732, double dt_50726) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50732)) * dt_50726)));
}
// stoop 677
Value w7022(const Call& c) { Globals& G = *now_; (void)c;     Value race2_50825 = c[0]; 
Value B14_50826 = get(get(global(NM(5), SITE(64900)), NM(6), SITE(64901)), NM(18), SITE(64902));
return (((!truthy(get(G.upright_67, NM(2579), SITE(64912))) || !truthy(({ const Value t98631 = B14_50826; ({ const Value t98632[] = {TX(1952)}; invoke(t98631, NM(2097), SITE(64913), t98632, uint32_t(1)); }); }))) || !truthy(({ const Value t98633 = B14_50826; ({ const Value t98634[] = {TX(5117)}; invoke(t98633, NM(2097), SITE(64914), t98634, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_71, NM(474), SITE(64911)), Value(2.0), 1) ? Value((truthy(({ const Value t98625 = B14_50826; ({ const Value t98626[] = {TX(3016)}; invoke(t98625, NM(2097), SITE(64907), t98626, uint32_t(1)); }); })) ? ({ double t98622 = (less(global(NM(10), SITE(64903)), Value(680.0), 2) ? 44.0 : 60.0); (t98622 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(64904))) * 0.246)))); }) : (truthy(({ const Value t98623 = B14_50826; ({ const Value t98624[] = {TX(5118)}; invoke(t98623, NM(2097), SITE(64906), t98624, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(64905)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race2_50825) ? Value(({ double t98629 = (truthy(get(G.HUD_71, NM(474), SITE(64908))) ? 220.0 : 82.0); (t98629 + (truthy(({ const Value t98627 = B14_50826; ({ const Value t98628[] = {TX(3016)}; invoke(t98627, NM(2097), SITE(64909), t98628, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t98630 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t98630, get(G.HUD_71, NM(474), SITE(64910))); }))));
}
// function 963
Value w7082(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_51008 = c.fn->held_()[0];  Value k_51022 = c[0]; 
Value o_51023 = ({ Arr* t99084 = array(1); spread(t99084, element(all6_51008, k_51022)); Value{t99084}; });
(void)({ const Value t99085 = element(G.SIDE_116, k_51022); put(o_51023, Value(1.0), t99085); t99085; });
return o_51023;
}
// told 985
Value w7090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51035 = c[0]; Value n3_51036 = c[1]; Value l_51037 = c[2]; Value y_51038 = c[3]; Value v_51039 = c[4]; Value grey2_51040 = c[5]; Value close3_51041 = c[6]; 
(void)({ const Value t99098[] = {x_51035, n3_51036, l_51037, y_51038, Value(11.5), grey2_51040}; call(G.label_60, undefined, t99098, uint32_t(6)); });
(void)({ Value t99100 = add(l_51037, Value((truthy(close3_51041) ? 19.0 : 25.0))); Value t99101 = ({ const Value t99099[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99099, uint32_t(2)); }); f4(x_51035, Value(std::ceil(num(v_51039))), t99100, y_51038, t99101, (less(v_51039, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65283)) : (less(v_51039, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65284)) : get(G.C_30, NM(24), SITE(65285)))), TX(13)); });
return undefined;
}
// q_ 992
Value f7092(Value k_51070, Value Q6_51054) { 
return ({ const Value t99230 = Q6_51054; ({ const Value t99231[] = {Value(function(w7093, "", 1, {k_51070}, 2))}; invoke(t99230, NM(208), SITE(65478), t99231, uint32_t(1)); }); });
}
// function 1424
Value w7153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51339 = c.fn->held_()[1]; const double y02_51371 = num(c.fn->held_()[2]); const double H7_51338 = num(c.fn->held_()[3]); Box* on14_51372 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51334 = c.fn->held_()[5];  Value q2_51373 = c[0]; Value n3_51374 = c[1]; 
if (!less(n3_51374, Value(3.0), 1)) {
return undefined;
}
Value v_51375 = (truthy(k_51370->v) ? Value(({ double t99831 = ((num(q2_51373) * 30000.0) / M_PI); (t99831 / (num(n3_51374) * 100.0)); })) : q2_51373); Value p_51376 = listed({({ const Value t99832[] = {Value((num(n3_51374) * 100.0))}; call(X_51339, undefined, t99832, uint32_t(1)); }), Value((y02_51371 - (num(({ const Value t99833[] = {Value((num(v_51375) / num(({ Value t99834 = get(self, NM(13), SITE(65997)); element(t99834, k_51370->v); }))))}; call(G.clamp_34, undefined, t99833, uint32_t(1)); })) * (H7_51338 - 20.0))))});
if (truthy(on14_51372->v)) { (void)({ const Value t99835 = x_51334; ({ Arr* t99836 = array(1); spread(t99836, p_51376); const Value t99836r = invoke(t99835, NM(276), SITE(65998), t99836->a, uint32_t(t99836->n)); keep(t99836); t99836r; }); });
 } else { (void)({ const Value t99837 = x_51334; ({ Arr* t99838 = array(1); spread(t99838, p_51376); const Value t99838r = invoke(t99837, NM(326), SITE(65999), t99838->a, uint32_t(t99838->n)); keep(t99838); t99838r; }); });
 }
(void)(on14_51372->v = Value(true));
return undefined;
}
// live 3287
Value w7312(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51416 = c.fn->held_()[0]; const Value water5_51415 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value clamp67_51412 = c.fn->held_()[3]; const Value SANS3_51424 = c.fn->held_()[4]; const Value SOFT11_51428 = c.fn->held_()[5]; const Value TOP17_51432 = c.fn->held_()[6]; const Value bodyOf3_51422 = c.fn->held_()[7]; const Value U2_51421 = c.fn->held_()[8];  Value p_52490 = c[0]; Value S44_52491 = c[1]; Value D11_52492 = c[2]; Value v_52493 = c[3]; 
Value t_52494 = get(v_52493, NM(174), SITE(67603)); Value N8_52495 = TX(6062); Value hub2_52496 = TX(1916);
(void)({ const Value t102575 = listed({({ const Value t102573[] = {t_52494, D11_52492}; call(fuel2_51416, undefined, t102573, uint32_t(2)); }), ({ const Value t102574[] = {t_52494}; call(water5_51415, undefined, t102574, uint32_t(1)); })}); ({ const Value t102576[] = {Value(function(w7313, "", 2, {p_52490, clk2_51410, clamp67_51412, N8_52495, hub2_52496, self}, 2))}; invoke(t102575, NM(21), SITE(67604), t102576, uint32_t(1)); }); });
(void)({ const Value t102582 = listed({listed({TX(5833), ({ const Value t102577 = get(v_52493, NM(220), SITE(67605)); !truthy(t102577) ? t102577 : Value(!truthy(get(t_52494, NM(2543), SITE(67606)))); })}), listed({TX(5833), ({ const Value t102580 = ({ const Value t102578 = get(v_52493, NM(220), SITE(67607)); !truthy(t102578) ? t102578 : get(t_52494, NM(2543), SITE(67608)); }); !truthy(t102580) ? t102580 : Value(less(({ const Value t102579 = get(t_52494, NM(2711), SITE(67609)); truthy(t102579) ? t102579 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102581 = get(v_52493, NM(220), SITE(67610)); !truthy(t102581) ? t102581 : Value(!!truthy(get(t_52494, NM(2712), SITE(67611)))); })}), listed({TX(5833), Value(!!truthy(get(t_52494, NM(1520), SITE(67612))))})}); ({ const Value t102583[] = {Value(function(w7314, "", 2, {p_52490}, 2))}; invoke(t102582, NM(21), SITE(67613), t102583, uint32_t(1)); }); });
(void)f7162(p_52490, get(v_52493, NM(1119), SITE(67614)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t102584 = p_52490; ({ const Value t102585[] = {get(v_52493, NM(38), SITE(67615)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102586 = v_52493; ({ const Value t102587[] = {TX(6047), TX(5844)}; invoke(t102586, NM(190), SITE(67616), t102587, uint32_t(2)); }); }), ({ Obj* t102588 = object(2); copyInto(t102588, SANS3_51424); t102588->put(NM(1961), Value(14.0)); Value{t102588}; })}; invoke(t102584, NM(2747), SITE(67617), t102585, uint32_t(6)); }); });
for (Walk t102589(listed({listed({Value((-54.0)), ({ const Value t102591[] = {Value(((-112.0) + (224.0 * num(f7167(v_52493, f7163(D11_52492, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102591, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102592 = p_52490; ({ const Value t102593[] = {S44_52491, get(v_52493, NM(0), SITE(67618))}; invoke(t102592, NM(1510), SITE(67619), t102593, uint32_t(2)); }); })})})); t102589.next();) { const Value t102590 = listOf(t102589.now()); Value X_52505 = element(t102590, 0.0); Value w_52506 = element(t102590, 1.0);
{
(void)({ const Value t102594 = p_52490; ({ const Value t102595[] = {X_52505, Value(12.0), w_52506, TX(5566), Value(48.0), Value(3.0), N8_52495, Value(0.0)}; invoke(t102594, NM(1520), SITE(67620), t102595, uint32_t(8)); }); });
(void)({ const Value t102596 = p_52490; ({ const Value t102597[] = {X_52505, Value(12.0), Value(10.0), hub2_52496}; invoke(t102596, NM(349), SITE(67621), t102597, uint32_t(4)); }); });
(void)({ const Value t102598 = p_52490; ({ const Value t102599[] = {X_52505, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102598, NM(48), SITE(67622), t102599, uint32_t(5)); }); });
}
}
return undefined;
}
// X 4484
double f7377(double i_52898, double L5_52892, Value q2_52894, double cw_52891, Value jit_52877, Value px3_52863, Box* h4_52865) { 
return ({ double t103459 = (L5_52892 + (num(element(q2_52894, (i_52898 * 2.0))) * cw_52891)); (t103459 + (truthy(jit_52877) ? ({ double t103458 = (std::sin(num(add(Value(((i_52898 * 7.3) + (cw_52891 * 31.0))), px3_52863))) * num(jit_52877)); (t103458 * num(h4_52865->v)); }) : 0.0)); });
}
// screw 4713
Value w7402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53060 = c[0]; Value py2_53061 = c[1]; Value r4_53062 = c[2]; Value t103700 = c[3]; if (t103700.undef()) t103700 = Value(0.6); Value a2_53063 = t103700; 
(void)({ const Value t103701 = self; ({ const Value t103702[] = {px3_53060, py2_53061, r4_53062, ({ const Value t103703 = self; ({ const Value t103704[] = {px3_53060, py2_53061, r4_53062}; invoke(t103703, NM(1848), SITE(68314), t103704, uint32_t(3)); }); })}; invoke(t103701, NM(349), SITE(68315), t103702, uint32_t(4)); }); });
(void)({ const Value t103705 = self; ({ const Value t103706[] = {TX(6152), Value((num(r4_53062) * 0.32)), Value((num(px3_53060) - ((std::cos(num(a2_53063)) * num(r4_53062)) * 0.7))), Value((num(py2_53061) - ((std::sin(num(a2_53063)) * num(r4_53062)) * 0.7))), add(px3_53060, Value(((std::cos(num(a2_53063)) * num(r4_53062)) * 0.7))), add(py2_53061, Value(((std::sin(num(a2_53063)) * num(r4_53062)) * 0.7)))}; invoke(t103705, NM(49), SITE(68316), t103706, uint32_t(6)); }); });
return undefined;
}
// live 5644
Value w7497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53548 = c[0]; Value S44_53549 = c[1]; Value D11_53550 = c[2]; Value v_53551 = c[3]; 
Value f3_53552 = ({ const Value t105134[] = {Value(({ Value t105135 = get(v_53551, NM(0), SITE(69231)); (num(t105135) / num(get(S44_53549, NM(130), SITE(69232)))); }))}; call(G.clamp2_136, undefined, t105134, uint32_t(1)); }); double R6_53553 = ({ Value t105136 = get(S44_53549, NM(24), SITE(69233)); (num(t105136) / num(get(S44_53549, NM(130), SITE(69234)))); }); Value t_53554 = get(v_53551, NM(174), SITE(69235));
(void)({ const Value t105137 = self; ({ const Value t105138[] = {p_53548, Value(0.0), Value(Jmin(num(f3_53552), R6_53553)), (truthy(get(v_53551, NM(585), SITE(69236))) ? TX(6366) : TX(309))}; invoke(t105137, NM(417), SITE(69237), t105138, uint32_t(4)); }); });
if (less(f3_53552, Value(R6_53553), 1)) {
(void)({ const Value t105139 = self; ({ const Value t105140[] = {p_53548, Value(R6_53553), f3_53552, TX(6367)}; invoke(t105139, NM(417), SITE(69238), t105140, uint32_t(4)); }); });
}
(void)({ const Value t105141[] = {p_53548, get(v_53551, NM(1119), SITE(69239)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1360), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t105141, uint32_t(8)); });
(void)({ const Value t105142 = p_53548; ({ const Value t105143[] = {get(v_53551, NM(2755), SITE(69240)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1361), {TX(13), Value(1.0), Value(27.0)})}; invoke(t105142, NM(39), SITE(69241), t105143, uint32_t(6)); }); });
if (!truthy(get(p_53548, NM(1891), SITE(69242)))) {
(void)({ const Value t105144 = p_53548; ({ const Value t105145[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t105146 = v_53551; ({ const Value t105147[] = {TX(6368), TX(6369)}; invoke(t105146, NM(190), SITE(69243), t105147, uint32_t(2)); }); })}; invoke(t105144, NM(488), SITE(69244), t105145, uint32_t(6)); }); });
}
(void)({ const Value t105148 = p_53548; ({ const Value t105149[] = {get(v_53551, NM(38), SITE(69245)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1362), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t105148, NM(39), SITE(69246), t105149, uint32_t(6)); }); });
Value s2_53555 = ({ const Value t105150[] = {Value((std::fabs(num(({ const Value t105151 = get(t_53554, NM(2222), SITE(69247)); truthy(t105151) ? t105151 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t105150, uint32_t(1)); });
(void)({ const Value t105152 = p_53548; ({ const Value t105153[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53555)))), Value(7.0), (less(s2_53555, Value(0.66), 1) ? TX(6367) : (less(s2_53555, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t105152, NM(120), SITE(69248), t105153, uint32_t(5)); }); });
(void)({ const Value t105154 = p_53548; ({ const Value t105155[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t105156[] = {({ const Value t105157 = get(t_53554, NM(820), SITE(69249)); truthy(t105157) ? t105157 : Value(0.0); })}; call(G.clamp2_136, undefined, t105156, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t105154, NM(120), SITE(69250), t105155, uint32_t(5)); }); });
(void)({ const Value t105158 = p_53548; ({ const Value t105159[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53551, NM(224), SITE(69251)), TX(6221)}; invoke(t105158, NM(133), SITE(69252), t105159, uint32_t(6)); }); });
for (Walk t105160(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53551, NM(38), SITE(69253)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53554, NM(2051), SITE(69254))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53554, NM(1803), SITE(69255))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53554, NM(2711), SITE(69256)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53554, NM(2710), SITE(69257)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53554, NM(2596), SITE(69258)), Value(1.5), 0))})})); t105160.next();) { const Value t105161 = listOf(t105160.now()); Value px3_53556 = element(t105161, 0.0); Value py2_53557 = element(t105161, 1.0); Value c2_53558 = element(t105161, 2.0); Value on14_53559 = element(t105161, 3.0);
(void)({ const Value t105162 = p_53548; ({ const Value t105163[] = {px3_53556, py2_53557, Value(5.0), (truthy(({ const Value t105165 = get(v_53551, NM(220), SITE(69259)); !truthy(t105165) ? t105165 : ({ const Value t105164 = on14_53559; truthy(t105164) ? t105164 : get(v_53551, NM(72), SITE(69260)); }); })) ? c2_53558 : TX(6373))}; invoke(t105162, NM(349), SITE(69261), t105163, uint32_t(4)); }); });
}
return undefined;
}
// spoken 7280
Value w7654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54344 = c[0]; Value L5_54345 = c[1]; Value v_54346 = c[2]; 
double y_54347 = (num(get(L5_54345, NM(2096), SITE(71044))) - 21.0); const Value t107500 = listOf(get(self, NM(2768), SITE(71045))); Value g_54348 = element(t107500, 0.0); Value s2_54349 = element(t107500, 1.0); const Value t107501 = listOf(get(L5_54345, NM(2781), SITE(71046))); Value a2_54350 = element(t107501, 0.0); Value b_54351 = element(t107501, 1.0);
(void)({ const Value t107502 = TX(2630); set(x_54344, NM(1897), t107502, SITE(71047)); t107502; });
if (truthy(({ const Value t107503 = g_54348; !truthy(t107503) ? t107503 : b_54351; }))) {
{
(void)({ const Value t107506 = ({ const Value t107504[] = {({ const Value t107505[] = {Value((num(get(a2_54350, NM(61), SITE(71048))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_136, undefined, t107505, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t107504, uint32_t(2)); }); set(x_54344, NM(26), t107506, SITE(71049)); t107506; });
(void)({ const Value t107507 = get(G.C_30, NM(211), SITE(71050)); set(x_54344, NM(27), t107507, SITE(71051)); t107507; });
(void)({ const Value t107508 = TX(11); set(x_54344, NM(31), t107508, SITE(71052)); t107508; });
(void)({ const Value t107509 = x_54344; ({ const Value t107510[] = {Value(toStr(get(v_54346, NM(38), SITE(71053)))), Value((num(({ Value t107511 = get(a2_54350, NM(302), SITE(71054)); add(t107511, get(b_54351, NM(302), SITE(71055))); })) / 2.0)), Value((y_54347 + 4.0))}; invoke(t107509, NM(33), SITE(71056), t107510, uint32_t(3)); }); });
}
} else {
if (truthy(g_54348)) {
{
(void)({ const Value t107513 = ({ const Value t107512[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t107512, uint32_t(2)); }); set(x_54344, NM(26), t107513, SITE(71057)); t107513; });
(void)({ const Value t107514 = get(G.C_30, NM(211), SITE(71058)); set(x_54344, NM(27), t107514, SITE(71059)); t107514; });
(void)({ const Value t107515 = TX(13); set(x_54344, NM(31), t107515, SITE(71060)); t107515; });
(void)({ const Value t107516 = x_54344; ({ const Value t107517[] = {Value(toStr(get(v_54346, NM(38), SITE(71061)))), Value((({ Value t107518 = get(L5_54345, NM(331), SITE(71062)); (num(t107518) - num(get(L5_54345, NM(295), SITE(71063)))); }) + 2.0)), Value(y_54347)}; invoke(t107516, NM(33), SITE(71064), t107517, uint32_t(3)); }); });
}
}
}
Value tight2_54352 = ({ const Value t107519 = get(G.EYE_113, NM(654), SITE(71065)); !truthy(t107519) ? t107519 : Value(less(global(NM(9), SITE(71066)), Value(380.0), 0)); }); double e_54353 = (truthy(tight2_54352) ? 8.0 : 0.0);
if (truthy(({ const Value t107523 = s2_54349; !truthy(t107523) ? t107523 : Value(!truthy(({ const Value t107522 = tight2_54352; !truthy(t107522) ? t107522 : Value(!truthy(({ const Value t107520 = get(get(global(NM(5), SITE(71067)), NM(6), SITE(71068)), NM(18), SITE(71069)); ({ const Value t107521[] = {TX(1952)}; invoke(t107520, NM(2097), SITE(71070), t107521, uint32_t(1)); }); }))); }))); }))) {
{
(void)({ const Value t107525 = ({ const Value t107524[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t107524, uint32_t(2)); }); set(x_54344, NM(26), t107525, SITE(71071)); t107525; });
(void)({ const Value t107526 = get(G.C_30, NM(215), SITE(71072)); set(x_54344, NM(27), t107526, SITE(71073)); t107526; });
(void)({ const Value t107527 = TX(9); set(x_54344, NM(31), t107527, SITE(71074)); t107527; });
double X_54354 = ({ Value t107529 = ({ Value t107528 = get(L5_54345, NM(331), SITE(71075)); add(t107528, get(L5_54345, NM(295), SITE(71076))); }); (num(t107529) - (truthy(get(self, NM(34), SITE(71077))) ? 0.0 : 7.0)); });
(void)({ const Value t107530 = x_54344; ({ const Value t107531[] = {get(v_54346, NM(2755), SITE(71078)), Value(X_54354), Value((y_54347 + e_54353))}; invoke(t107530, NM(33), SITE(71079), t107531, uint32_t(3)); }); });
(void)({ Value t107533 = get(v_54346, NM(1119), SITE(71080)); Value t107534 = ({ const Value t107532[] = {Value((truthy(e_54353) ? 17.0 : 22.0)), Value(600.0)}; call(G.F_31, undefined, t107532, uint32_t(2)); }); f4(x_54344, t107533, Value(X_54354), Value(((y_54347 - 11.0) + e_54353)), t107534, get(G.C_30, NM(39), SITE(71081)), undefined); });
}
}
(void)({ const Value t107535 = TX(13); set(x_54344, NM(31), t107535, SITE(71082)); t107535; });
return undefined;
}
// function 8243
Value w7774(const Call& c) { (void)c;     Value c2_54838 = c[0]; 
return listed({get(c2_54838, NM(7), SITE(72006)), get(c2_54838, NM(485), SITE(72007)), get(c2_54838, NM(61), SITE(72008)), ({ const Value t108510 = ({ const Value t108509 = get(c2_54838, NM(126), SITE(72009)); truthy(t108509) ? t108509 : ({ Value t108507; t108507 = ({ const Value t108508 = get(c2_54838, NM(2795), SITE(72010)); if (t108508.none()) goto L108506; element(t108508, 0.0); }); L108506: t108507; }); }); truthy(t108510) ? t108510 : get(c2_54838, NM(190), SITE(72011)); })});
}
// function 8799
Value w7841(const Call& c) { (void)c;     Value v_55160 = c[0]; 
return Value(less(v_55160, Value(21.5), 1));
}
// patch6 8997
Value f7875(Value cx_55259, Value cy_55260, double rx_55261, double ry_55262, Value c2_55263, double s2_55264, Value x_55236, double a2_55244) { Globals& G = *now_; 
(void)({ const Value t109694 = x_55236; invoke(t109694, NM(35), SITE(73130), nullptr, uint32_t(0)); });
(void)({ const Value t109695 = x_55236; ({ const Value t109696[] = {cx_55259, cy_55260}; invoke(t109695, NM(187), SITE(73131), t109696, uint32_t(2)); }); });
(void)({ const Value t109697 = x_55236; ({ const Value t109698[] = {Value(1.0), Value((ry_55262 / rx_55261))}; invoke(t109697, NM(188), SITE(73132), t109698, uint32_t(2)); }); });
Value w_55265 = ({ const Value t109699 = x_55236; ({ const Value t109700[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55261)}; invoke(t109699, NM(44), SITE(73133), t109700, uint32_t(6)); }); });
(void)({ const Value t109701 = w_55265; ({ const Value t109702[] = {Value(0.0), ({ const Value t109703[] = {c2_55263, Value((s2_55264 * a2_55244))}; call(G.rgb2_261, undefined, t109703, uint32_t(2)); })}; invoke(t109701, NM(45), SITE(73134), t109702, uint32_t(2)); }); });
(void)({ const Value t109704 = w_55265; ({ const Value t109705[] = {Value(0.45), ({ const Value t109706[] = {c2_55263, Value(((s2_55264 * a2_55244) * 0.62))}; call(G.rgb2_261, undefined, t109706, uint32_t(2)); })}; invoke(t109704, NM(45), SITE(73135), t109705, uint32_t(2)); }); });
(void)({ const Value t109707 = w_55265; ({ const Value t109708[] = {Value(1.0), ({ const Value t109709[] = {c2_55263, Value(0.0)}; call(G.rgb2_261, undefined, t109709, uint32_t(2)); })}; invoke(t109707, NM(45), SITE(73136), t109708, uint32_t(2)); }); });
(void)({ const Value t109710 = w_55265; set(x_55236, NM(27), t109710, SITE(73137)); t109710; });
(void)({ const Value t109711 = x_55236; ({ const Value t109712[] = {Value((-rx_55261)), Value((-rx_55261)), Value((rx_55261 * 2.0)), Value((rx_55261 * 2.0))}; invoke(t109711, NM(46), SITE(73138), t109712, uint32_t(4)); }); });
(void)({ const Value t109713 = x_55236; invoke(t109713, NM(40), SITE(73139), nullptr, uint32_t(0)); });
return undefined;
}
// pace 9864
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_55481 = c[0]; Value dt_55482 = c[1]; 
Value v_55483 = ((less(dt_55482, Value(0.0), 1) && !looseEqual(get(self, NM(2878), SITE(73424)), null)) ? ({ const Value t110154[] = {Value(((num(pos_55481) - num(get(self, NM(2878), SITE(73423)))) / num(dt_55482))), Value((-20.0)), Value(160.0)}; call(G.clamp4_264, undefined, t110154, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t110155 = pos_55481; set(self, NM(2878), t110155, SITE(73425)); t110155; });
(void)({ const Value t110160 = ({ Value t110159 = ({ const Value t110156 = get(self, NM(2301), SITE(73426)); truthy(t110156) ? t110156 : Value(0.0); }); add(t110159, Value(({ double t110158 = (num(v_55483) - num(({ const Value t110157 = get(self, NM(2301), SITE(73427)); truthy(t110157) ? t110157 : Value(0.0); }))); (t110158 * (1.0 - std::exp(((-num(dt_55482)) * 12.0)))); }))); }); set(self, NM(2301), t110160, SITE(73428)); t110160; });
return get(self, NM(2301), SITE(73429));
}
// road 9903
Value w7929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55506 = c[0]; 
(void)({ const Value t110190 = K2_55506; set(self, NM(1204), t110190, SITE(73445)); t110190; });
Value q2_55507 = ({ const Value t110191[] = {Value(std::fabs(num(get(K2_55506, NM(296), SITE(73446))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t110191, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73447))) || less(q2_55507, Value(0.02), 0))) {
return undefined;
}
const Value t110192 = K2_55506; needObject(t110192); Value c2_55508 = get(t110192, NM(186), SITE(73448)); Value PX_55509 = get(t110192, NM(523), SITE(73449)); Value PY_55510 = get(t110192, NM(524), SITE(73450)); Value world_55511 = get(t110192, NM(515), SITE(73451)); Value X0_55512 = get(t110192, NM(613), SITE(73452)); Value X1_55513 = get(t110192, NM(614), SITE(73453)); Value css12_55514 = get(t110192, NM(479), SITE(73454)); Value mixc18_55515 = get(t110192, NM(480), SITE(73455)); Value L5_55516 = get(t110192, NM(207), SITE(73456)); Value s0_55517 = get(t110192, NM(103), SITE(73457)); double sm_55518 = (std::fabs(num(get(K2_55506, NM(296), SITE(73458)))) * 0.034); Value q0_55519 = ({ const Value t110193 = world_55511; ({ const Value t110194[] = {s0_55517}; invoke(t110193, NM(661), SITE(73459), t110194, uint32_t(1)); }); }); Value Z7_55520 = ({ const Value t110195 = G.STREAKS_320; ({ const Value t110196[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t110199 = ({ const Value t110197[] = {q0_55519, Value(1.0)}; call(G.lanesOf_300, undefined, t110197, uint32_t(2)); }); add(t110199, ({ const Value t110198[] = {q0_55519, Value((-1.0))}; call(G.lanesOf_300, undefined, t110198, uint32_t(2)); })); }))))))}; invoke(t110195, NM(74), SITE(73460), t110196, uint32_t(2)); }); });
for (Walk t110200(listed({Value(0.0), Value(1.0)})); t110200.next();) { Value two11_55521 = t110200.now();
{
(void)({ const Value t110201 = c2_55508; invoke(t110201, NM(119), SITE(73461), nullptr, uint32_t(0)); });
{ Value e_55522 = two11_55521;
for (; ({ Value t110203 = e_55522; less(t110203, lengthOf(Z7_55520, SITE(73462)), 0); }); (void)(e_55522 = add(e_55522, Value(2.0)))) {
{
const Value t110204 = listOf(element(Z7_55520, e_55522)); Value lane3_55523 = element(t110204, 0.0); Value side8_55524 = element(t110204, 1.0); double gap3_55525 = (9.0 + (3.0 * num(e_55522))); Value n__55526 = ({ const Value t110205[] = {q0_55519, Value(1.0)}; call(G.lanesOf_300, undefined, t110205, uint32_t(2)); });
{ double i_55527 = std::floor(((num(X0_55512) - 4.0) / gap3_55525));
for (; ({ double t110207 = (i_55527 * gap3_55525); less(Value(t110207), add(X1_55513, Value(4.0)), 0); }); (i_55527 = (i_55527 + 1.0))) {
{
Value r4_55528 = ({ const Value t110208[] = {get(world_55511, NM(516), SITE(73463)), add(Value(1500.0), e_55522), Value(i_55527)}; call(G.hash_268, undefined, t110208, uint32_t(3)); });
if (less(r4_55528, Value(0.72), 1)) {
continue;
}
double X_55529 = (({ double t110209 = i_55527; (t110209 + (num(r4_55528) / 0.72)); }) * gap3_55525); Value z_55530 = ({ const Value t110210[] = {({ const Value t110211 = world_55511; ({ const Value t110212[] = {Value(X_55529)}; invoke(t110211, NM(661), SITE(73464), t110212, uint32_t(1)); }); }), lane3_55523, side8_55524, n__55526}; call(G.streak_321, undefined, t110210, uint32_t(4)); }); double l_55531 = (0.25 + (sm_55518 * (0.6 + (0.72 * num(({ const Value t110213[] = {get(world_55511, NM(516), SITE(73465)), add(Value(1510.0), e_55522), Value(i_55527)}; call(G.hash_268, undefined, t110213, uint32_t(3)); })))))); Value a2_55532 = ({ const Value t110214[] = {Value((X_55529 - l_55531)), z_55530}; call(PX_55509, undefined, t110214, uint32_t(2)); }); Value b_55533 = ({ const Value t110215[] = {Value((X_55529 + l_55531)), z_55530}; call(PX_55509, undefined, t110215, uint32_t(2)); });
if ((less(b_55533, get(get(K2_55506, NM(488), SITE(73466)), NM(7), SITE(73467)), 0) || less(a2_55532, get(K2_55506, NM(526), SITE(73468)), 1))) {
continue;
}
(void)({ const Value t110216 = c2_55508; ({ const Value t110217[] = {a2_55532, ({ const Value t110218[] = {({ const Value t110219 = world_55511; ({ const Value t110220[] = {Value((X_55529 - l_55531))}; invoke(t110219, NM(42), SITE(73469), t110220, uint32_t(1)); }); }), z_55530}; call(PY_55510, undefined, t110218, uint32_t(2)); })}; invoke(t110216, NM(326), SITE(73470), t110217, uint32_t(2)); }); });
(void)({ const Value t110221 = c2_55508; ({ const Value t110222[] = {b_55533, ({ const Value t110223[] = {({ const Value t110224 = world_55511; ({ const Value t110225[] = {Value((X_55529 + l_55531))}; invoke(t110224, NM(42), SITE(73471), t110225, uint32_t(1)); }); }), z_55530}; call(PY_55510, undefined, t110223, uint32_t(2)); })}; invoke(t110221, NM(276), SITE(73472), t110222, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110229 = ({ const Value t110226[] = {(truthy(two11_55521) ? ({ const Value t110227[] = {get(L5_55516, NM(49), SITE(73473)), G.WHITE_319, Value((0.3 * num(get(L5_55516, NM(502), SITE(73474)))))}; call(mixc18_55515, undefined, t110227, uint32_t(3)); }) : G.BLACK_318), Value(({ double t110228 = ((truthy(two11_55521) ? 0.13 : 0.3) * num(q2_55507)); (t110228 * (0.45 + (0.55 * Jmax(num(get(L5_55516, NM(502), SITE(73475))), 0.3)))); }))}; call(css12_55514, undefined, t110226, uint32_t(2)); }); set(c2_55508, NM(289), t110229, SITE(73476)); t110229; });
(void)({ const double t110230 = 1.1; set(c2_55508, NM(290), Value(t110230), SITE(73477)); t110230; });
(void)({ const Value t110231 = c2_55508; invoke(t110231, NM(291), SITE(73478), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110232 = self; ({ const Value t110233[] = {K2_55506, q2_55507}; invoke(t110232, NM(1978), SITE(73479), t110233, uint32_t(2)); }); });
return undefined;
}
// pp 11313
Value w8081(const Call& c) { (void)c;     Value p_56302 = restArgs(c, 0); 
Box* t_56303 = box(TX(2));
Value n3_56304 = lengthOf(p_56302, SITE(74213));
(void)({ const Value t111577 = p_56302; ({ const Value t111578[] = {Value(function(w8082, "", 2, {p_56302, n3_56304, Value(reinterpret_cast<uint64_t>(t_56303), 0)}, 2))}; invoke(t111577, NM(21), SITE(74214), t111578, uint32_t(1)); }); });
return add(t_56303->v, TX(4008));
}
// back 12258
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56536 = c[0]; 
(void)({ const Value t112390[] = {P15_56536, TX(6997)}; call(G.line_468, undefined, t112390, uint32_t(2)); });
(void)({ const Value t112391 = P15_56536; ({ const Value t112392[] = {({ const Value t112393[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112393, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112391, NM(116), SITE(74457), t112392, uint32_t(3)); }); });
(void)({ const Value t112394[] = {P15_56536, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t112394, uint32_t(5)); });
(void)({ const Value t112395 = P15_56536; ({ const Value t112396[] = {({ const Value t112397[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112397, uint32_t(5)); }), TX(119)}; invoke(t112395, NM(116), SITE(74458), t112396, uint32_t(2)); }); });
(void)({ const Value t112398 = P15_56536; ({ const Value t112399[] = {TX(287), ({ const Value t112400[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112400, uint32_t(5)); })}; invoke(t112398, NM(133), SITE(74459), t112399, uint32_t(2)); }); });
(void)({ const Value t112401 = P15_56536; ({ const Value t112402[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112401, NM(128), SITE(74460), t112402, uint32_t(4)); }); });
return undefined;
}
// back 13211
Value w8230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56694 = c[0]; 
(void)({ const Value t113581[] = {P15_56694, ({ const Value t113582[] = {G.TROL_514}; call(G.shell_450, undefined, t113582, uint32_t(1)); }), Value(function(w8231, "", 0, {P15_56694}, 2))}; call(G.inside3_452, undefined, t113581, uint32_t(3)); });
for (Walk t113583(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113583.next();) { Value x_56695 = t113583.now();
(void)({ const Value t113584[] = {P15_56694, ({ const Value t113585[] = {Value((num(x_56695) - 32.0)), Value(146.0), add(x_56695, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113585, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113584, uint32_t(5)); });
}
for (Walk t113586(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113586.next();) { Value x_56696 = t113586.now();
(void)({ const Value t113587 = P15_56694; ({ const Value t113588[] = {({ const Value t113589[] = {Value((num(x_56696) - 34.6)), Value(143.4), add(x_56696, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113589, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113587, NM(117), SITE(74790), t113588, uint32_t(4)); }); });
}
for (Walk t113590(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113590.next();) { Value x_56697 = t113590.now();
(void)({ const Value t113591 = P15_56694; ({ const Value t113592[] = {({ const Value t113593[] = {Value((num(x_56697) - 16.0)), Value(52.0), add(x_56697, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113593, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113591, NM(117), SITE(74791), t113592, uint32_t(4)); }); });
}
(void)f96(P15_56694, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56694, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113594 = P15_56694; ({ const Value t113595[] = {TX(144), ({ const Value t113596[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113596, uint32_t(3)); })}; invoke(t113594, NM(133), SITE(74792), t113595, uint32_t(2)); }); });
(void)({ const Value t113597 = P15_56694; ({ const Value t113598[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113597, NM(136), SITE(74793), t113598, uint32_t(4)); }); });
(void)({ const Value t113599 = P15_56694; ({ const Value t113600[] = {({ const Value t113601[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113601, uint32_t(5)); }), TX(119)}; invoke(t113599, NM(116), SITE(74794), t113600, uint32_t(2)); }); });
(void)({ const Value t113602 = P15_56694; ({ const Value t113603[] = {TX(287), ({ const Value t113604[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113604, uint32_t(5)); })}; invoke(t113602, NM(133), SITE(74795), t113603, uint32_t(2)); }); });
return undefined;
}
// lid 14155
Value w8296(const Call& c) { (void)c;     Value P15_56849 = c[0]; 
for (Walk t114405(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114405.next();) { const Value t114406 = listOf(t114405.now()); Value a2_56850 = element(t114406, 0.0); Value b_56851 = element(t114406, 1.0);
{
(void)({ const Value t114407 = P15_56849; ({ const Value t114408[] = {glue({TX(7110), add(a2_56850, Value(9.0)), TX(7111), Value((num(a2_56850) - 6.0)), TX(7112), add(a2_56850, Value(20.0)), TX(7113), add(b_56851, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114407, NM(117), SITE(75030), t114408, uint32_t(4)); }); });
(void)({ const Value t114409 = P15_56849; ({ const Value t114410[] = {glue({TX(7110), add(a2_56850, Value(6.0)), TX(7111), Value((num(a2_56850) - 9.0)), TX(7112), add(a2_56850, Value(17.0)), TX(7113), b_56851}), Value(1.0), TX(70), Value(0.3)}; invoke(t114409, NM(117), SITE(75031), t114410, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 14476
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56924 = c[0]; 
{ double x_56925 = 14.0;
for (; (x_56925 < 116.0); (void)(x_56925 = (x_56925 + 25.0))) {
(void)({ const Value t114736 = P15_56924; ({ const Value t114737[] = {glue({TX(89), Value(x_56925), TX(7127), ({ const Value t114738[] = {Value((x_56925 * 1.07))}; call(G.N2_442, undefined, t114738, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114736, NM(128), SITE(75136), t114737, uint32_t(4)); }); });
} }
(void)({ const Value t114739 = P15_56924; ({ const Value t114740[] = {({ const Value t114741[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114741, uint32_t(5)); }), TX(113)}; invoke(t114739, NM(116), SITE(75137), t114740, uint32_t(2)); }); });
return undefined;
}
// function 16258
Value w8466(const Call& c) { (void)c;     Value v_57281 = c[0]; 
return Value((std::fabs(num(get(v_57281, NM(7), SITE(75852)))) > 0.01));
}
// draw 16980
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57450 = c[0]; 
Value R6_57451 = ({ const Value t118330[] = {TX(7612)}; call(G.m_577, undefined, t118330, uint32_t(1)); });
(void)({ const Value t118331 = P15_57450; ({ const Value t118332[] = {R6_57451, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t118331, NM(117), SITE(76375), t118332, uint32_t(4)); }); });
(void)({ const Value t118333 = P15_57450; ({ const Value t118334[] = {R6_57451, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t118333, NM(117), SITE(76376), t118334, uint32_t(4)); }); });
(void)({ const Value t118335 = P15_57450; ({ const Value t118336[] = {({ const Value t118337[] = {TX(7613)}; call(G.s_576, undefined, t118337, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t118335, NM(128), SITE(76377), t118336, uint32_t(4)); }); });
(void)({ const Value t118338 = P15_57450; ({ const Value t118339[] = {({ const Value t118340[] = {TX(7614)}; call(G.s_576, undefined, t118340, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t118338, NM(129), SITE(76378), t118339, uint32_t(2)); }); });
(void)({ const Value t118341 = P15_57450; ({ const Value t118342[] = {({ const Value t118343[] = {TX(7615)}; call(G.s_576, undefined, t118343, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t118341, NM(129), SITE(76379), t118342, uint32_t(2)); }); });
(void)({ const Value t118344 = P15_57450; ({ const Value t118345[] = {({ const Value t118346[] = {TX(7615)}; call(G.s_576, undefined, t118346, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t118344, NM(128), SITE(76380), t118345, uint32_t(4)); }); });
(void)({ const Value t118347 = P15_57450; ({ const Value t118348[] = {TX(7616), Value(0.3), TX(70), Value(0.8)}; invoke(t118347, NM(128), SITE(76381), t118348, uint32_t(4)); }); });
(void)({ const Value t118349 = P15_57450; ({ const Value t118350[] = {({ const Value t118351[] = {TX(7617)}; call(G.s_576, undefined, t118351, uint32_t(1)); }), TX(70)}; invoke(t118349, NM(129), SITE(76382), t118350, uint32_t(2)); }); });
(void)({ const Value t118352 = P15_57450; ({ const Value t118353[] = {({ const Value t118354[] = {TX(7618)}; call(G.s_576, undefined, t118354, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t118352, NM(116), SITE(76383), t118353, uint32_t(2)); }); });
(void)({ const Value t118355 = P15_57450; ({ const Value t118356[] = {({ const Value t118357[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box3_580, undefined, t118357, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118355, NM(116), SITE(76384), t118356, uint32_t(2)); }); });
(void)({ const Value t118358 = P15_57450; ({ const Value t118359[] = {({ const Value t118360[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box3_580, undefined, t118360, uint32_t(5)); }), TX(59)}; invoke(t118358, NM(116), SITE(76385), t118359, uint32_t(2)); }); });
Value H7_57452 = ({ const Value t118361[] = {TX(7619)}; call(G.m_577, undefined, t118361, uint32_t(1)); });
(void)({ const Value t118362 = P15_57450; ({ const Value t118363[] = {H7_57452, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t118362, NM(116), SITE(76386), t118363, uint32_t(2)); }); });
(void)({ const Value t118364 = P15_57450; ({ const Value t118365[] = {H7_57452, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t118364, NM(127), SITE(76387), t118365, uint32_t(4)); }); });
(void)({ const Value t118366 = P15_57450; ({ const Value t118367[] = {H7_57452, Value(0.35), TX(70), Value(0.8)}; invoke(t118366, NM(117), SITE(76388), t118367, uint32_t(4)); }); });
Value I2_57453 = ({ const Value t118368[] = {TX(7620)}; call(G.m_577, undefined, t118368, uint32_t(1)); });
(void)({ const Value t118369 = P15_57450; ({ const Value t118370[] = {I2_57453, Value(0.35), TX(70), Value(0.75)}; invoke(t118369, NM(117), SITE(76389), t118370, uint32_t(4)); }); });
return undefined;
}
// quadraticCurveTo 18522
Value w8544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57850 = c[0]; Value b_57851 = c[1]; Value x_57852 = c[2]; Value y_57853 = c[3]; 
const Value t121278 = listOf(get(self, NM(81), SITE(77417))); Value X_57854 = element(t121278, 0.0); Value Y_57855 = element(t121278, 1.0);
(void)({ const Value t121279 = self; ({ const Value t121280[] = {add(X_57854, Value((((num(a2_57850) - num(X_57854)) * 2.0) / 3.0))), add(Y_57855, Value((((num(b_57851) - num(Y_57855)) * 2.0) / 3.0))), add(x_57852, Value((((num(a2_57850) - num(x_57852)) * 2.0) / 3.0))), add(y_57853, Value((((num(b_57851) - num(y_57853)) * 2.0) / 3.0))), x_57852, y_57853}; invoke(t121279, NM(338), SITE(77418), t121280, uint32_t(6)); }); });
return undefined;
}
// sub 19677
Value w8559(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57911 = c[0]; Value b_57912 = c[1]; 
return ({ const Value t121382[] = {a2_57911, b_57912, Value((-1.0))}; call(G.add_626, undefined, t121382, uint32_t(3)); });
}
// function 19839
Value w8592(const Call& c) { (void)c;   const double n3_58010 = num(c.fn->held_()[0]);  Value q2_58012 = c[0]; 
return ({ Value t121578 = ({ const Value t121576 = get(q2_58012, NM(268), SITE(77616)); ({ const Value t121577[] = {Value(function(w8593, "", 1, {Value(n3_58010)}, 2))}; invoke(t121576, NM(16), SITE(77617), t121577, uint32_t(1)); }); }); Value t121579 = get(q2_58012, NM(269), SITE(77618)); f191(t121578, 1.0, 0.0, 0.0, t121579, get(q2_58012, NM(302), SITE(77619))); });
}
// function 20006
Value w8608(const Call& c) { (void)c;     Value q2_58053 = c[0]; 
return Value(!equal(get(q2_58053, NM(271), SITE(77644)), Value(1.0)));
}
// function 20085
Value w8627(const Call& c) { (void)c;     Value q2_58089 = c[0]; 
return ({ const Value t121717 = q2_58089; invoke(t121717, NM(328), SITE(77677), nullptr, uint32_t(0)); });
}
// rear 26470
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58620 = c[0]; 
(void)({ const Value t124453 = P15_58620; ({ const Value t124454[] = {({ const Value t124455[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124455, uint32_t(4)); }), TX(70)}; invoke(t124453, NM(116), SITE(78683), t124454, uint32_t(2)); }); });
(void)({ const Value t124456 = P15_58620; ({ const Value t124457[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124456, NM(150), SITE(78684), t124457, uint32_t(3)); }); });
(void)({ const Value t124458 = P15_58620; ({ const Value t124459[] = {({ const Value t124460[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124460, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124458, NM(135), SITE(78685), t124459, uint32_t(4)); }); });
(void)({ const Value t124461 = P15_58620; ({ const Value t124462[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124461, NM(153), SITE(78686), t124462, uint32_t(4)); }); });
(void)({ const Value t124463[] = {P15_58620, ({ const Value t124464[] = {G.E59r_767}; call(G.half_737, undefined, t124464, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124463, uint32_t(6)); });
(void)({ const Value t124465 = P15_58620; ({ const Value t124466[] = {({ const Value t124467[] = {TX(8584)}; call(G.run2_740, undefined, t124467, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124465, NM(128), SITE(78687), t124466, uint32_t(4)); }); });
(void)({ const Value t124468[] = {P15_58620, ({ const Value t124469[] = {TX(8585)}; call(G.half_737, undefined, t124469, uint32_t(1)); }), ({ const Value t124470[] = {TX(8586)}; call(G.half_737, undefined, t124470, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124468, uint32_t(5)); });
for (Walk t124471(listed({Value(14.0), Value(28.0), Value(42.0)})); t124471.next();) { Value x_58622 = t124471.now();
(void)({ const Value t124472 = P15_58620; ({ const Value t124473[] = {glue({TX(89), x_58622, TX(8587), Value((num(x_58622) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124472, NM(128), SITE(78688), t124473, uint32_t(4)); }); });
}
(void)({ const Value t124474 = P15_58620; ({ const Value t124475[] = {({ const Value t124476[] = {TX(8588)}; call(G.half_737, undefined, t124476, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124474, NM(127), SITE(78689), t124475, uint32_t(4)); }); });
(void)({ const Value t124477 = P15_58620; ({ const Value t124478[] = {({ const Value t124479[] = {TX(8589)}; call(G.run2_740, undefined, t124479, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124477, NM(128), SITE(78690), t124478, uint32_t(4)); }); });
(void)({ const Value t124480 = P15_58620; ({ const Value t124481[] = {({ const Value t124482[] = {TX(8590)}; call(G.arch_738, undefined, t124482, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124480, NM(117), SITE(78691), t124481, uint32_t(4)); }); });
(void)({ const Value t124483 = P15_58620; ({ const Value t124484[] = {({ const Value t124485[] = {TX(8591)}; call(G.half_737, undefined, t124485, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124483, NM(127), SITE(78692), t124484, uint32_t(4)); }); });
Value w_58621 = ({ const Value t124486[] = {TX(8592)}; call(G.half_737, undefined, t124486, uint32_t(1)); });
(void)({ const Value t124487 = P15_58620; ({ const Value t124488[] = {w_58621}; invoke(t124487, NM(116), SITE(78693), t124488, uint32_t(1)); }); });
(void)({ const Value t124489 = P15_58620; ({ const Value t124490[] = {w_58621, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.45), TX(1974), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124489, NM(127), SITE(78694), t124490, uint32_t(4)); }); });
(void)({ const Value t124491 = P15_58620; ({ const Value t124492[] = {w_58621, Value(0.4), TX(123), Value(0.6)}; invoke(t124491, NM(117), SITE(78695), t124492, uint32_t(4)); }); });
(void)({ const Value t124493 = P15_58620; ({ const Value t124494[] = {({ const Value t124495[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124495, uint32_t(5)); }), TX(70)}; invoke(t124493, NM(116), SITE(78696), t124494, uint32_t(2)); }); });
(void)({ const Value t124496 = P15_58620; ({ const Value t124497[] = {TX(287), ({ const Value t124498[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124498, uint32_t(5)); }), TX(6947)}; invoke(t124496, NM(133), SITE(78697), t124497, uint32_t(3)); }); });
(void)({ const Value t124499 = P15_58620; ({ const Value t124500[] = {({ const Value t124501[] = {TX(8593)}; call(G.half_737, undefined, t124501, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124499, NM(127), SITE(78698), t124500, uint32_t(4)); }); });
(void)({ const Value t124502 = P15_58620; ({ const Value t124503[] = {TX(60), ({ const Value t124504[] = {TX(8594)}; call(G.shut_739, undefined, t124504, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124502, NM(133), SITE(78699), t124503, uint32_t(3)); }); });
(void)({ const Value t124505 = P15_58620; ({ const Value t124506[] = {TX(143), ({ const Value t124507[] = {TX(8595)}; call(G.shut_739, undefined, t124507, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124505, NM(133), SITE(78700), t124506, uint32_t(3)); }); });
(void)({ const Value t124508[] = {P15_58620, ({ const Value t124509[] = {TX(8595)}; call(G.shut_739, undefined, t124509, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124508, uint32_t(2)); });
(void)({ const Value t124510 = P15_58620; ({ const Value t124511[] = {TX(144), ({ const Value t124512[] = {TX(8596)}; call(G.shut_739, undefined, t124512, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124510, NM(133), SITE(78701), t124511, uint32_t(3)); }); });
for (Walk t124513(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124513.next();) { Value y_58623 = t124513.now();
{
(void)({ const Value t124514 = P15_58620; ({ const Value t124515[] = {({ const Value t124516[] = {glue({TX(8597), y_58623, TX(8598), add(y_58623, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58623) - 60.0) * 0.09))), TX(1), add(y_58623, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58623) - 60.0) * 0.09))), TX(1), y_58623, TX(253)})}; call(G.shut_739, undefined, t124516, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124514, NM(129), SITE(78702), t124515, uint32_t(2)); }); });
(void)({ const Value t124517 = P15_58620; ({ const Value t124518[] = {({ const Value t124519[] = {glue({TX(8597), y_58623, TX(8598), add(y_58623, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58623) - 60.0) * 0.09))), TX(1), add(y_58623, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58623) - 60.0) * 0.09))), TX(1), y_58623, TX(253)})}; call(G.shut_739, undefined, t124519, uint32_t(1)); }), y_58623, add(y_58623, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124517, NM(135), SITE(78703), t124518, uint32_t(4)); }); });
}
}
(void)({ const Value t124520 = P15_58620; ({ const Value t124521[] = {({ const Value t124522[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124522, uint32_t(4)); }), TX(70)}; invoke(t124520, NM(129), SITE(78704), t124521, uint32_t(2)); }); });
(void)({ const Value t124523 = P15_58620; ({ const Value t124524[] = {({ const Value t124525[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124525, uint32_t(4)); }), TX(70)}; invoke(t124523, NM(129), SITE(78705), t124524, uint32_t(2)); }); });
(void)({ const Value t124526 = P15_58620; ({ const Value t124527[] = {({ const Value t124528[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124528, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1974)})})}; invoke(t124526, NM(127), SITE(78706), t124527, uint32_t(4)); }); });
(void)({ const Value t124529 = P15_58620; ({ const Value t124530[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124529, NM(136), SITE(78707), t124530, uint32_t(4)); }); });
(void)({ const Value t124531 = P15_58620; ({ const Value t124532[] = {({ const Value t124533[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124533, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124531, NM(116), SITE(78708), t124532, uint32_t(3)); }); });
(void)({ const Value t124534 = P15_58620; ({ const Value t124535[] = {({ const Value t124536[] = {TX(8599)}; call(G.half_737, undefined, t124536, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124534, NM(127), SITE(78709), t124535, uint32_t(4)); }); });
(void)({ const Value t124537 = P15_58620; ({ const Value t124538[] = {({ const Value t124539[] = {TX(8600)}; call(G.arch_738, undefined, t124539, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124537, NM(117), SITE(78710), t124538, uint32_t(4)); }); });
for (Walk t124540(listed({Value(55.4), Value(52.0), Value(48.6)})); t124540.next();) { Value y_58624 = t124540.now();
(void)({ const Value t124541 = P15_58620; ({ const Value t124542[] = {({ const Value t124543[] = {glue({TX(8485), y_58624, TX(8601), y_58624, TX(8602), Value((num(y_58624) - 1.0))})}; call(G.arch_738, undefined, t124543, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124541, NM(117), SITE(78711), t124542, uint32_t(4)); }); });
}
(void)({ const Value t124544 = P15_58620; ({ const Value t124545[] = {({ const Value t124546[] = {TX(8603)}; call(G.arch_738, undefined, t124546, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124544, NM(117), SITE(78712), t124545, uint32_t(4)); }); });
(void)({ const Value t124547 = P15_58620; ({ const Value t124548[] = {({ const Value t124549[] = {TX(8604)}; call(G.arch_738, undefined, t124549, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124547, NM(117), SITE(78713), t124548, uint32_t(4)); }); });
(void)({ const Value t124550 = P15_58620; ({ const Value t124551[] = {({ const Value t124552[] = {TX(8605)}; call(G.half_737, undefined, t124552, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124550, NM(127), SITE(78714), t124551, uint32_t(4)); }); });
(void)({ const Value t124553 = P15_58620; ({ const Value t124554[] = {({ const Value t124555[] = {TX(8606)}; call(G.run2_740, undefined, t124555, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124553, NM(128), SITE(78715), t124554, uint32_t(4)); }); });
return undefined;
}
// beside 27539
Value w8825(const Call& c) { (void)c;     Value i_58876 = c[0]; 
return Value(function(w8826, "", 5, {i_58876}, 2));
}
// bonnet 31955
Value w9028(const Call& c) { (void)c;     Value P15_59975 = c[0]; 
Value N8_59976 = TX(10276);
(void)({ const Value t133194 = P15_59975; ({ const Value t133195[] = {N8_59976, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133194, NM(127), SITE(82022), t133195, uint32_t(4)); }); });
(void)({ const Value t133196 = P15_59975; ({ const Value t133197[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t133196, NM(117), SITE(82023), t133197, uint32_t(4)); }); });
Value H7_59977 = TX(10278);
(void)({ const Value t133198 = P15_59975; ({ const Value t133199[] = {H7_59977, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133198, NM(127), SITE(82024), t133199, uint32_t(4)); }); });
(void)({ const Value t133200 = P15_59975; ({ const Value t133201[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t133200, NM(117), SITE(82025), t133201, uint32_t(4)); }); });
(void)({ const Value t133202 = P15_59975; ({ const Value t133203[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t133202, NM(116), SITE(82026), t133203, uint32_t(2)); }); });
{ double x_59978 = 16.0;
for (; (x_59978 < 37.0); (void)(x_59978 = (x_59978 + 1.6))) {
(void)({ const Value t133205 = P15_59975; ({ const Value t133206[] = {glue({TX(89), Value(x_59978), TX(10281), Value((26.0 + ((x_59978 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t133205, NM(117), SITE(82027), t133206, uint32_t(4)); }); });
} }
(void)({ const Value t133207 = P15_59975; ({ const Value t133208[] = {TX(10283), TX(70), Value(0.85)}; invoke(t133207, NM(116), SITE(82028), t133208, uint32_t(3)); }); });
return undefined;
}
// dash 35001
Value w9133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60728 = c[0]; 
Value W9_60729 = ({ const Value t138822[] = {TX(11313)}; call(G.half_737, undefined, t138822, uint32_t(1)); });
(void)({ const Value t138823 = P15_60728; ({ const Value t138824[] = {W9_60729, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t138823, NM(116), SITE(84078), t138824, uint32_t(3)); }); });
(void)({ const Value t138825 = P15_60728; ({ const Value t138826[] = {W9_60729, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138825, NM(127), SITE(84079), t138826, uint32_t(4)); }); });
(void)({ const Value t138827 = P15_60728; ({ const Value t138828[] = {({ const Value t138829[] = {TX(11314)}; call(G.run2_740, undefined, t138829, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t138827, NM(117), SITE(84080), t138828, uint32_t(4)); }); });
(void)({ const Value t138830 = P15_60728; ({ const Value t138831[] = {({ const Value t138832[] = {TX(11315)}; call(G.run2_740, undefined, t138832, uint32_t(1)); }), Value(1.6), TX(92), Value(0.1)}; invoke(t138830, NM(117), SITE(84081), t138831, uint32_t(4)); }); });
Value R6_60730 = ({ const Value t138833[] = {TX(11316)}; call(G.half_737, undefined, t138833, uint32_t(1)); });
(void)({ const Value t138834 = P15_60728; ({ const Value t138835[] = {R6_60730, TX(120)}; invoke(t138834, NM(116), SITE(84082), t138835, uint32_t(2)); }); });
(void)({ const Value t138836 = P15_60728; ({ const Value t138837[] = {R6_60730, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138836, NM(127), SITE(84083), t138837, uint32_t(4)); }); });
{ double x_60733 = 3.0;
for (; (x_60733 < 34.0); (void)(x_60733 = (x_60733 + 3.1))) {
for (Walk t138839(listed({Value(1.0), Value((-1.0))})); t138839.next();) { Value s2_60734 = t138839.now();
(void)({ const Value t138840 = P15_60728; ({ const Value t138841[] = {({ const Value t138842[] = {Value((num(s2_60734) * x_60733)), Value(((-18.5) - (Jpow((x_60733 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov4_741, undefined, t138842, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t138840, NM(116), SITE(84084), t138841, uint32_t(3)); }); });
}
} }
Value I2_60731 = ({ const Value t138843[] = {TX(11317)}; call(G.half_737, undefined, t138843, uint32_t(1)); });
(void)({ const Value t138844 = P15_60728; ({ const Value t138845[] = {I2_60731, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t138844, NM(116), SITE(84085), t138845, uint32_t(2)); }); });
(void)({ const Value t138846 = P15_60728; ({ const Value t138847[] = {I2_60731, Value(1.1), TX(70), Value(0.85)}; invoke(t138846, NM(117), SITE(84086), t138847, uint32_t(4)); }); });
(void)({ const Value t138848 = P15_60728; ({ const Value t138849[] = {I2_60731, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t138848, NM(127), SITE(84087), t138849, uint32_t(4)); }); });
Value D11_60732 = ({ const Value t138850[] = {TX(11318)}; call(G.half_737, undefined, t138850, uint32_t(1)); });
(void)({ const Value t138851 = P15_60728; ({ const Value t138852[] = {D11_60732, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t138851, NM(116), SITE(84088), t138852, uint32_t(2)); }); });
(void)({ const Value t138853 = P15_60728; ({ const Value t138854[] = {D11_60732, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t138853, NM(127), SITE(84089), t138854, uint32_t(4)); }); });
(void)({ const Value t138855 = P15_60728; ({ const Value t138856[] = {D11_60732, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t138855, NM(117), SITE(84090), t138856, uint32_t(4)); }); });
(void)({ const Value t138857[] = {P15_60728, Value(10.6), Value((-34.0))}; call(G.flick_912, undefined, t138857, uint32_t(3)); });
(void)({ const Value t138858[] = {P15_60728, Value((-10.6)), Value((-34.0))}; call(G.flick_912, undefined, t138858, uint32_t(3)); });
(void)({ const Value t138859 = P15_60728; ({ const Value t138860[] = {({ const Value t138861[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov4_741, undefined, t138861, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t138859, NM(116), SITE(84091), t138860, uint32_t(2)); }); });
(void)({ const Value t138862[] = {P15_60728, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_911, undefined, t138862, uint32_t(5)); });
(void)({ const Value t138863 = P15_60728; ({ const Value t138864[] = {TX(11319), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138863, NM(117), SITE(84092), t138864, uint32_t(4)); }); });
(void)({ const Value t138865 = P15_60728; ({ const Value t138866[] = {TX(11320), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t138865, NM(117), SITE(84093), t138866, uint32_t(4)); }); });
(void)({ const Value t138867 = P15_60728; ({ const Value t138868[] = {TX(11321), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138867, NM(117), SITE(84094), t138868, uint32_t(4)); }); });
(void)({ const Value t138869 = P15_60728; ({ const Value t138870[] = {({ const Value t138871[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov4_741, undefined, t138871, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138869, NM(116), SITE(84095), t138870, uint32_t(2)); }); });
(void)({ const Value t138872 = P15_60728; ({ const Value t138873[] = {({ const Value t138874[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov4_741, undefined, t138874, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t138872, NM(116), SITE(84096), t138873, uint32_t(3)); }); });
return undefined;
}
// gap 35061
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60765 = c[0]; Value L5_60766 = c[1]; Value X_60767 = c[2]; Value t138918 = c[3]; if (t138918.undef()) t138918 = Value(object()); const Value t138919 = t138918; needObject(t138919); Value t138920 = get(t138919, NM(2895), SITE(84111)); if (t138920.undef()) t138920 = Value(0.8); Value f0_60768 = t138920; Value t138921 = get(t138919, NM(2896), SITE(84112)); if (t138921.undef()) t138921 = Value(0.74); Value f1_60769 = t138921; Value t138922 = get(t138919, NM(472), SITE(84113)); if (t138922.undef()) t138922 = Value(10.0); Value e_60770 = t138922; Value t138923 = get(t138919, NM(61), SITE(84114)); if (t138923.undef()) t138923 = Value(14.0); Value r4_60771 = t138923; Value t138924 = get(t138919, NM(1966), SITE(84115)); if (t138924.undef()) t138924 = Value(4.0); Value bow4_60772 = t138924; Value t138925 = get(t138919, NM(8), SITE(84116)); if (t138925.undef()) t138925 = Value(0.0); Value y_60773 = t138925; Value t138926 = get(t138919, NM(4), SITE(84117)); if (t138926.undef()) t138926 = Value(0.7); Value w_60774 = t138926; Value t138927 = get(t138919, NM(60), SITE(84118)); if (t138927.undef()) t138927 = Value(0.85); Value a2_60775 = t138927; 
double y12_60776 = (num(L5_60766) - num(e_60770)); double x02_60777 = (num(({ const Value t138928[] = {add(y_60773, Value(2.0))}; call(X_60767, undefined, t138928, uint32_t(1)); })) * num(f0_60768)); double x12_60778 = (num(({ const Value t138929[] = {Value((y12_60776 - num(r4_60771)))}; call(X_60767, undefined, t138929, uint32_t(1)); })) * num(f1_60769));
(void)({ const Value t138930 = P15_60765; ({ const Value t138931[] = {glue({TX(89), ({ const Value t138932[] = {Value(x02_60777)}; call(G.N3_922, undefined, t138932, uint32_t(1)); }), TX(1), y_60773, TX(124), ({ const Value t138933[] = {Value(x02_60777)}; call(G.N3_922, undefined, t138933, uint32_t(1)); }), TX(1), ({ const Value t138934[] = {add(y_60773, Value(((y12_60776 - num(y_60773)) * 0.4)))}; call(G.N3_922, undefined, t138934, uint32_t(1)); }), TX(67), ({ const Value t138935[] = {Value((x12_60778 * 1.01))}; call(G.N3_922, undefined, t138935, uint32_t(1)); }), TX(1), ({ const Value t138936[] = {Value((y12_60776 - (num(r4_60771) * 2.4)))}; call(G.N3_922, undefined, t138936, uint32_t(1)); }), TX(67), ({ const Value t138937[] = {Value(x12_60778)}; call(G.N3_922, undefined, t138937, uint32_t(1)); }), TX(1), ({ const Value t138938[] = {Value((y12_60776 - num(r4_60771)))}; call(G.N3_922, undefined, t138938, uint32_t(1)); }), TX(90), ({ const Value t138939[] = {Value((x12_60778 * 0.985))}; call(G.N3_922, undefined, t138939, uint32_t(1)); }), TX(1), ({ const Value t138940[] = {Value((y12_60776 - 1.0))}; call(G.N3_922, undefined, t138940, uint32_t(1)); }), TX(67), ({ const Value t138941[] = {Value((x12_60778 - num(r4_60771)))}; call(G.N3_922, undefined, t138941, uint32_t(1)); }), TX(1), ({ const Value t138942[] = {Value(y12_60776)}; call(G.N3_922, undefined, t138942, uint32_t(1)); }), TX(90), ({ const Value t138943[] = {Value((x12_60778 * 0.4))}; call(G.N3_922, undefined, t138943, uint32_t(1)); }), TX(1), ({ const Value t138944[] = {add(Value(y12_60776), bow4_60772)}; call(G.N3_922, undefined, t138944, uint32_t(1)); }), TX(160), ({ const Value t138945[] = {add(Value(y12_60776), bow4_60772)}; call(G.N3_922, undefined, t138945, uint32_t(1)); })}), w_60774, TX(70), a2_60775}; invoke(t138930, NM(128), SITE(84119), t138931, uint32_t(4)); }); });
if (truthy(get(get(P15_60765, NM(171), SITE(84120)), NM(628), SITE(84121)))) {
{
double b_60779 = (num(w_60774) * 0.75);
(void)({ const Value t138946 = P15_60765; ({ const Value t138947[] = {glue({TX(89), ({ const Value t138948[] = {Value((x02_60777 - b_60779))}; call(G.N3_922, undefined, t138948, uint32_t(1)); }), TX(1), y_60773, TX(124), ({ const Value t138949[] = {Value((x02_60777 - b_60779))}; call(G.N3_922, undefined, t138949, uint32_t(1)); }), TX(1), ({ const Value t138950[] = {add(y_60773, Value(((y12_60776 - num(y_60773)) * 0.4)))}; call(G.N3_922, undefined, t138950, uint32_t(1)); }), TX(67), ({ const Value t138951[] = {Value(((x12_60778 * 1.01) - b_60779))}; call(G.N3_922, undefined, t138951, uint32_t(1)); }), TX(1), ({ const Value t138952[] = {Value((y12_60776 - (num(r4_60771) * 2.4)))}; call(G.N3_922, undefined, t138952, uint32_t(1)); }), TX(67), ({ const Value t138953[] = {Value((x12_60778 - b_60779))}; call(G.N3_922, undefined, t138953, uint32_t(1)); }), TX(1), ({ const Value t138954[] = {Value((y12_60776 - num(r4_60771)))}; call(G.N3_922, undefined, t138954, uint32_t(1)); }), TX(90), ({ const Value t138955[] = {Value(((x12_60778 * 0.985) - b_60779))}; call(G.N3_922, undefined, t138955, uint32_t(1)); }), TX(1), ({ const Value t138956[] = {Value(((y12_60776 - 1.0) - b_60779))}; call(G.N3_922, undefined, t138956, uint32_t(1)); }), TX(67), ({ const Value t138957[] = {Value((x12_60778 - num(r4_60771)))}; call(G.N3_922, undefined, t138957, uint32_t(1)); }), TX(1), ({ const Value t138958[] = {Value((y12_60776 - b_60779))}; call(G.N3_922, undefined, t138958, uint32_t(1)); }), TX(90), ({ const Value t138959[] = {Value((x12_60778 * 0.4))}; call(G.N3_922, undefined, t138959, uint32_t(1)); }), TX(1), ({ const Value t138960[] = {Value((num(add(Value(y12_60776), bow4_60772)) - b_60779))}; call(G.N3_922, undefined, t138960, uint32_t(1)); }), TX(160), ({ const Value t138961[] = {Value((num(add(Value(y12_60776), bow4_60772)) - b_60779))}; call(G.N3_922, undefined, t138961, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138962[] = {P15_60765}; call(G.pale_927, undefined, t138962, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138946, NM(128), SITE(84122), t138947, uint32_t(4)); }); });
}
}
return listed({Value(x12_60778), Value(y12_60776)});
}
// draw 35196
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60901 = c[0]; Value L5_60902 = c[1]; Value X_60903 = c[2]; 
const Value t139213 = listOf(({ const Value t139212[] = {P15_60901, L5_60902, X_60903, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t139212, uint32_t(4)); })); Value x_60904 = element(t139213, 0.0); Value y_60905 = element(t139213, 1.0);
(void)({ const Value t139214[] = {P15_60901, ({ const Value t139215[] = {Value((num(x_60904) * 0.62)), Value(0.0), Value((num(x_60904) * 0.34)), Value((num(y_60905) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t139215, uint32_t(5)); }), Value(0.0), y_60905, Value(0.08)}; call(G.raise_929, undefined, t139214, uint32_t(5)); });
(void)({ const Value t139216[] = {P15_60901, ({ const Value t139217[] = {Value((num(x_60904) * 0.62)), Value(0.0), Value((num(x_60904) * 0.34)), Value((num(y_60905) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t139217, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t139216, uint32_t(4)); });
(void)({ const Value t139218[] = {P15_60901, Value((num(x_60904) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t139218, uint32_t(3)); });
return undefined;
}
// tan 35620
Value f9226(double i_61216, Value shut3_61207, Value n3_61208, Value a2_61206) { 
Value p_61217 = f9224(i_61216, shut3_61207, a2_61206, n3_61208); Value u_61218 = f9224((i_61216 - 1.0), shut3_61207, a2_61206, n3_61208); Value v_61219 = f9224((i_61216 + 1.0), shut3_61207, a2_61206, n3_61208); double l_61220 = ({ double t139931 = f9225(p_61217, u_61218); (t139931 + f9225(v_61219, p_61217)); });
return (truthy(({ const Value t139934 = element(p_61217, 2.0); truthy(t139934) ? t139934 : Value((!truthy(shut3_61207) && ((i_61216 == 0.0) || (i_61216 == (num(n3_61208) - 1.0))))); })) ? null : listed({Value((({ Value t139932 = element(v_61219, 0.0); (num(t139932) - num(element(u_61218, 0.0))); }) / l_61220)), Value((({ Value t139933 = element(v_61219, 1.0); (num(t139933) - num(element(u_61218, 1.0))); }) / l_61220))}));
}
// function 35802
Value w9269(const Call& c) { (void)c;   const double low9_61444 = num(c.fn->held_()[0]);  Value p_61455 = c[0]; 
return Value(less(element(p_61455, 1.0), Value(low9_61444), 0));
}
// door 35982
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61487 = c[0]; 
(void)({ const Value t140524 = D11_61487; ({ const Value t140525[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140524, NM(117), SITE(84623), t140525, uint32_t(4)); }); });
Value I2_61488 = TX(11359);
(void)({ const Value t140526 = D11_61487; ({ const Value t140527[] = {I2_61488, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140526, NM(116), SITE(84624), t140527, uint32_t(2)); }); });
(void)({ const Value t140528 = D11_61487; ({ const Value t140529[] = {I2_61488, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140528, NM(127), SITE(84625), t140529, uint32_t(2)); }); });
(void)({ const Value t140530 = D11_61487; ({ const Value t140531[] = {I2_61488, Value(0.4), TX(70), Value(0.7)}; invoke(t140530, NM(48), SITE(84626), t140531, uint32_t(4)); }); });
(void)({ const Value t140532 = D11_61487; ({ const Value t140533[] = {({ const Value t140534 = D11_61487; ({ const Value t140535[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140534, NM(488), SITE(84627), t140535, uint32_t(5)); }); }), TX(70)}; invoke(t140532, NM(116), SITE(84628), t140533, uint32_t(2)); }); });
(void)({ const Value t140536 = D11_61487; ({ const Value t140537[] = {({ const Value t140538 = D11_61487; ({ const Value t140539[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140538, NM(488), SITE(84629), t140539, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140536, NM(116), SITE(84630), t140537, uint32_t(4)); }); });
(void)({ const Value t140540 = D11_61487; ({ const Value t140541[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140540, NM(116), SITE(84631), t140541, uint32_t(4)); }); });
(void)({ const Value t140542 = D11_61487; ({ const Value t140543[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140542, NM(117), SITE(84632), t140543, uint32_t(5)); }); });
(void)({ const Value t140544 = D11_61487; ({ const Value t140545[] = {({ const Value t140546 = D11_61487; ({ const Value t140547[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140546, NM(488), SITE(84633), t140547, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140544, NM(116), SITE(84634), t140545, uint32_t(4)); }); });
(void)({ const Value t140548[] = {D11_61487, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140548, uint32_t(4)); });
return undefined;
}
// tube8 36544
Value f9313(Value t_61588, double w_61589, Value P15_61576, Value D11_61575) { 
(void)({ const Value t141226 = P15_61576; ({ const Value t141227[] = {({ const Value t141228 = D11_61575; ({ const Value t141229[] = {t_61588, Value(false)}; invoke(t141228, NM(124), SITE(84955), t141229, uint32_t(2)); }); }), Value((w_61589 + 0.7)), TX(70), Value(0.6)}; invoke(t141226, NM(117), SITE(84956), t141227, uint32_t(4)); }); });
(void)({ const Value t141230 = P15_61576; ({ const Value t141231[] = {({ const Value t141232 = D11_61575; ({ const Value t141233[] = {t_61588, Value(false)}; invoke(t141232, NM(124), SITE(84957), t141233, uint32_t(2)); }); }), Value(w_61589), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t141230, NM(117), SITE(84958), t141231, uint32_t(4)); }); });
(void)({ const Value t141234 = P15_61576; ({ const Value t141235[] = {({ const Value t141236 = D11_61575; ({ const Value t141237[] = {({ const Value t141238 = t_61588; ({ const Value t141239[] = {Value(function(w9314, "", 1, {Value(w_61589)}, 2))}; invoke(t141238, NM(16), SITE(84959), t141239, uint32_t(1)); }); }), Value(false)}; invoke(t141236, NM(124), SITE(84960), t141237, uint32_t(2)); }); }), Value((w_61589 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t141234, NM(117), SITE(84961), t141235, uint32_t(4)); }); });
return undefined;
}
// function 36569
Value w9316(const Call& c) { (void)c;   const Value u_61597 = c.fn->held_()[0]; const Value v_61598 = c.fn->held_()[1];  const Value t141286 = listOf(c[0]); Value a2_61599 = element(t141286, 0.0); Value b_61600 = element(t141286, 1.0); 
return listed({add(u_61597, a2_61599), add(v_61598, b_61600)});
}
// over2 39638
Value w9507(const Call& c) { (void)c;     Value terrace4_62465 = c[0]; 
return Value(function(w9508, "", 9, {terrace4_62465}, 2));
}
// paintChurch 40178
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62717 = c[0]; Value kind3_62718 = c[1]; Value G23_62719 = c[2]; Value r4_62720 = c[3]; Value seed2_62721 = c[4]; 
return ({ const Value t144318 = P15_62717; ({ const Value t144319[] = {Value(Jmax(0.0, ((num(G23_62719) - num(get(element(G.CHURCH_1135, kind3_62718), NM(4), SITE(86886)))) / 2.0))), Value(function(w9551, "", 0, {kind3_62718, P15_62717, r4_62720, seed2_62721}, 2))}; invoke(t144318, NM(224), SITE(86887), t144319, uint32_t(2)); }); });
}
// typeAt 40942
Value w9620(const Call& c) { (void)c;     Value w_63114 = c[0]; Value X_63115 = c[1]; 
Value c2_63116 = (truthy(get(w_63114, NM(455), SITE(87541))) ? ({ const Value t145291 = w_63114; ({ const Value t145292[] = {X_63115}; invoke(t145291, NM(455), SITE(87540), t145292, uint32_t(1)); }); }) : null);
return (truthy(c2_63116) ? get(c2_63116, NM(199), SITE(87542)) : TX(2));
}
// tukAt 40948
Value w9622(const Call& c) { Globals& G = *now_; (void)c;     Value w_63119 = c[0]; Value X_63120 = c[1]; 
return ({ const Value t145297 = ({ Value t145296 = G.TUK_1190; element(t145296, ({ const Value t145295[] = {w_63119, X_63120}; call(G.peopleAt_1189, undefined, t145295, uint32_t(2)); })); }); !t145297.none() ? t145297 : TX(2195); });
}
// nevada 41139
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value i_63188 = c[0]; 
return ({ const Value t145400 = ({ const Value t145396[] = {i_63188, listed({listed({TX(11662), G.DINER_1231})})}; call(G.second3_1240, undefined, t145396, uint32_t(2)); }); truthy(t145400) ? t145400 : (((!equal(get(i_63188, NM(256), SITE(87602)), TX(525)) && !truthy(({ const Value t145397 = G.TOWNS2_1212; ({ const Value t145398[] = {get(i_63188, NM(623), SITE(87603))}; invoke(t145397, NM(84), SITE(87604), t145398, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145399 = get(i_63188, NM(716), SITE(87605)); !t145399.none() ? t145399 : Value(0.0); })), 2.0) == 0.0)) ? TX(11663) : TX(2)); });
}
// florida 41142
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value i_63191 = c[0]; 
return (equal(get(i_63191, NM(256), SITE(87608)), TX(525)) ? TX(2) : ({ const Value t145406 = ({ const Value t145405[] = {i_63191, listed({listed({TX(11665), G.BAIT_1236}), listed({TX(526), G.SEA_1237})})}; call(G.second3_1240, undefined, t145405, uint32_t(2)); }); truthy(t145406) ? t145406 : TX(2); }));
}
// reachOf 41180
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value land3_63224 = c[0]; Value i_63225 = c[1]; 
Value k_63226 = ({ const Value t145491[] = {land3_63224, i_63225}; call(G.kindOf2_1242, undefined, t145491, uint32_t(2)); }); Value S44_63227 = element(G.SLABS_1177, k_63226);
return (truthy(S44_63227) ? listed({add(get(S44_63227, NM(60), SITE(87659)), Value(1.0)), Value((num(get(S44_63227, NM(129), SITE(87660))) - 1.0))}) : (equal(k_63226, TX(534)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_63226, TX(524)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_63226, TX(533)) ? listed({add(get(G.FAMILY_1229, NM(60), SITE(87661)), Value(0.4)), Value((num(get(G.FAMILY_1229, NM(129), SITE(87662))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// waterfall 42275
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63864 = c[0]; Value i_63865 = c[1]; Value T6_63866 = c[2]; 
const Value t147159 = K2_63864; needObject(t147159); Value c2_63867 = get(t147159, NM(186), SITE(88724)); Value css12_63868 = get(t147159, NM(479), SITE(88725)); Value L5_63869 = get(t147159, NM(207), SITE(88726)); const Value t147160 = T6_63866; needObject(t147160); Value m3_63870 = get(t147160, NM(302), SITE(88727)); Value X_63871 = get(t147160, NM(481), SITE(88728)); Value y_63872 = get(t147160, NM(8), SITE(88729)); Value r4_63873 = get(t147160, NM(61), SITE(88730)); double h4_63874 = (44.0 + (40.0 * num(({ const Value t147161[] = {Value(1.0)}; call(r4_63873, undefined, t147161, uint32_t(1)); })))); double w_63875 = (85.0 + (55.0 * num(({ const Value t147162[] = {Value(2.0)}; call(r4_63873, undefined, t147162, uint32_t(1)); })))); Value foot8_63878 = Value(function(w9817, "foot8", 1, {i_63865, K2_63864, Value(w_63875)}, 2)); double n3_63879 = 16.0;
Value wood5_63881 = ({ const Value t147163 = T6_63866; ({ const Value t147164[] = {(less(get(K2_63864, NM(559), SITE(88731)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147163, NM(484), SITE(88732), t147164, uint32_t(1)); }); });
(void)({ const Value t147165 = c2_63867; invoke(t147165, NM(119), SITE(88733), nullptr, uint32_t(0)); });
(void)f9818(Value(function(w9819, "", 1, {i_63865, K2_63864, Value(w_63875), Value(h4_63874)}, 2)), 1.0, n3_63879, c2_63867, X_63871, w_63875, m3_63870, y_63872);
(void)f9818(Value(function(w9820, "", 1, {K2_63864, i_63865, Value(w_63875)}, 2)), (-1.0), n3_63879, c2_63867, X_63871, w_63875, m3_63870, y_63872);
(void)({ const Value t147166 = c2_63867; invoke(t147166, NM(277), SITE(88734), nullptr, uint32_t(0)); });
(void)({ const Value t147167 = wood5_63881; set(c2_63867, NM(27), t147167, SITE(88735)); t147167; });
(void)({ const Value t147168 = c2_63867; invoke(t147168, NM(204), SITE(88736), nullptr, uint32_t(0)); });
(void)({ const Value t147169 = get(T6_63866, NM(49), SITE(88737)); set(c2_63867, NM(289), t147169, SITE(88738)); t147169; });
(void)({ const double t147170 = 0.7; set(c2_63867, NM(290), Value(t147170), SITE(88739)); t147170; });
(void)({ const Value t147171 = c2_63867; invoke(t147171, NM(35), SITE(88740), nullptr, uint32_t(0)); });
(void)({ const Value t147172 = c2_63867; const Value t147174 = get(t147172, NM(30), SITE(88741)); const double t147175 = (num(t147174) * 0.5); set(t147172, NM(30), Value(t147175), SITE(88742)); t147175; });
(void)({ const Value t147176 = c2_63867; invoke(t147176, NM(291), SITE(88743), nullptr, uint32_t(0)); });
(void)({ const Value t147177 = c2_63867; invoke(t147177, NM(40), SITE(88744), nullptr, uint32_t(0)); });
(void)({ const Value t147178 = c2_63867; invoke(t147178, NM(119), SITE(88745), nullptr, uint32_t(0)); });
(void)f9818(Value(function(w9821, "", 1, {foot8_63878, Value(h4_63874), i_63865, K2_63864, Value(w_63875)}, 2)), 1.0, n3_63879, c2_63867, X_63871, w_63875, m3_63870, y_63872);
(void)f9818(foot8_63878, (-1.0), n3_63879, c2_63867, X_63871, w_63875, m3_63870, y_63872);
(void)({ const Value t147179 = c2_63867; invoke(t147179, NM(277), SITE(88746), nullptr, uint32_t(0)); });
(void)({ const Value t147182 = ({ const Value t147180 = T6_63866; ({ const Value t147181[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147180, NM(484), SITE(88747), t147181, uint32_t(1)); }); }); set(c2_63867, NM(27), t147182, SITE(88748)); t147182; });
(void)({ const Value t147183 = c2_63867; invoke(t147183, NM(204), SITE(88749), nullptr, uint32_t(0)); });
(void)({ const Value t147184 = c2_63867; invoke(t147184, NM(35), SITE(88750), nullptr, uint32_t(0)); });
(void)({ const Value t147185 = c2_63867; invoke(t147185, NM(121), SITE(88751), nullptr, uint32_t(0)); });
(void)({ const Value t147191 = ({ const Value t147186[] = {({ const Value t147187 = K2_63864; ({ const Value t147188[] = {({ const Value t147189 = L5_63869; ({ const Value t147190[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147189, NM(193), SITE(88752), t147190, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147187, NM(480), SITE(88753), t147188, uint32_t(3)); }); }), Value(0.55)}; call(css12_63868, undefined, t147186, uint32_t(2)); }); set(c2_63867, NM(289), t147191, SITE(88754)); t147191; });
(void)({ const double t147192 = Jmax(0.6, (0.5 * num(m3_63870))); set(c2_63867, NM(290), Value(t147192), SITE(88755)); t147192; });
(void)({ const Value t147193 = TX(225); set(c2_63867, NM(303), t147193, SITE(88756)); t147193; });
(void)({ const Value t147194 = c2_63867; invoke(t147194, NM(119), SITE(88757), nullptr, uint32_t(0)); });
{ double e_63899 = 0.0;
for (; (e_63899 < 26.0); (e_63899 = (e_63899 + 1.0))) {
{
double a2_63900 = ((num(({ const Value t147196[] = {Value(3.0), Value(e_63899)}; call(r4_63873, undefined, t147196, uint32_t(2)); })) - 0.5) * 2.0); double b_63901 = ({ double t147198 = f9815(Value(a2_63900), h4_63874, i_63865); (t147198 * (0.3 + (0.7 * num(({ const Value t147197[] = {Value(4.0), Value(e_63899)}; call(r4_63873, undefined, t147197, uint32_t(2)); }))))); }); double d_63902 = (6.0 + (12.0 * num(({ const Value t147199[] = {Value(5.0), Value(e_63899)}; call(r4_63873, undefined, t147199, uint32_t(2)); }))));
double x_63903 = (a2_63900 * w_63875);
(void)({ const Value t147200 = c2_63867; ({ const Value t147201[] = {add(X_63871, Value((x_63903 * num(m3_63870)))), Value((num(y_63872) - (b_63901 * num(m3_63870))))}; invoke(t147200, NM(326), SITE(88758), t147201, uint32_t(2)); }); });
{ double k_63904 = 1.0;
for (; (k_63904 < 4.0); (k_63904 = (k_63904 + 1.0))) {
{
(void)(x_63903 = ({ double t147204 = x_63903; (t147204 + (2.2 * (num(({ const Value t147203[] = {Value((20.0 + k_63904)), Value(e_63899)}; call(r4_63873, undefined, t147203, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147205 = c2_63867; ({ const Value t147206[] = {add(X_63871, Value((x_63903 * num(m3_63870)))), Value((num(y_63872) - ((b_63901 - ((d_63902 * k_63904) / 3.0)) * num(m3_63870))))}; invoke(t147205, NM(276), SITE(88759), t147206, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147207 = c2_63867; invoke(t147207, NM(291), SITE(88760), nullptr, uint32_t(0)); });
(void)({ const Value t147209 = ({ const Value t147208[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_63868, undefined, t147208, uint32_t(2)); }); set(c2_63867, NM(27), t147209, SITE(88761)); t147209; });
{ double e_63905 = 0.0;
for (; (e_63905 < 6.0); (e_63905 = (e_63905 + 1.0))) {
{
double a2_63906 = ({ double t147212 = ((-1.0) + (e_63905 / 3.0)); (t147212 + (0.1 * num(({ const Value t147211[] = {Value(30.0), Value(e_63905)}; call(r4_63873, undefined, t147211, uint32_t(2)); })))); }); double b_63907 = f9815(Value(a2_63906), h4_63874, i_63865);
(void)({ const Value t147213 = c2_63867; invoke(t147213, NM(119), SITE(88762), nullptr, uint32_t(0)); });
(void)({ const Value t147214 = c2_63867; ({ const Value t147215[] = {add(X_63871, Value(((a2_63906 * w_63875) * num(m3_63870)))), Value((num(y_63872) - (b_63907 * num(m3_63870))))}; invoke(t147214, NM(326), SITE(88763), t147215, uint32_t(2)); }); });
(void)({ const Value t147216 = c2_63867; ({ const Value t147217[] = {add(X_63871, Value((((a2_63906 * w_63875) + 9.0) * num(m3_63870)))), Value((num(y_63872) - ((b_63907 - 7.0) * num(m3_63870))))}; invoke(t147216, NM(276), SITE(88764), t147217, uint32_t(2)); }); });
(void)({ const Value t147218 = c2_63867; ({ const Value t147219[] = {add(X_63871, Value(((((a2_63906 * w_63875) + 6.0) + (8.0 * num(({ const Value t147220[] = {Value(31.0), Value(e_63905)}; call(r4_63873, undefined, t147220, uint32_t(2)); })))) * num(m3_63870)))), add(y_63872, Value((2.0 * num(m3_63870))))}; invoke(t147218, NM(276), SITE(88765), t147219, uint32_t(2)); }); });
(void)({ const Value t147221 = c2_63867; ({ const Value t147222[] = {add(X_63871, Value((((a2_63906 * w_63875) - 4.0) * num(m3_63870)))), add(y_63872, Value((2.0 * num(m3_63870))))}; invoke(t147221, NM(276), SITE(88766), t147222, uint32_t(2)); }); });
(void)({ const Value t147223 = c2_63867; invoke(t147223, NM(277), SITE(88767), nullptr, uint32_t(0)); });
(void)({ const Value t147224 = c2_63867; invoke(t147224, NM(204), SITE(88768), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147225 = c2_63867; invoke(t147225, NM(40), SITE(88769), nullptr, uint32_t(0)); });
if (less(get(K2_63864, NM(559), SITE(88770)), Value(0.4), 1)) {
{
Value Q6_63908 = f419(K2_63864, T6_63866, undefined); Value l_63909 = Value(array());
{ double e_63910 = 1.0;
for (; (e_63910 < 20.0); (e_63910 = (e_63910 + 1.0))) {
{
double a2_63911 = ((e_63910 / 10.0) - 1.0);
if (({ double t147227 = f9815(Value(a2_63911), h4_63874, i_63865); (t147227 > (f9816(Value(a2_63911), K2_63864, i_63865, w_63875) + 9.0)); })) {
(void)({ const Value t147228 = l_63909; ({ const Value t147229[] = {listed({Value((a2_63911 * w_63875)), Value(({ double t147231 = f9815(Value(a2_63911), h4_63874, i_63865); (t147231 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147230[] = {get(i_63865, NM(516), SITE(88771)), Value(9.0), Value((a2_63911 * 9.0))}; call(G.noise_269, undefined, t147230, uint32_t(3)); }))))) * (1.0 - (a2_63911 * a2_63911)))); }))})}; invoke(t147228, NM(2), SITE(88772), t147229, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147232[] = {K2_63864, Q6_63908, l_63909, Value(function(w9822, "", 1, {r4_63873}, 2))}; call(G.cap_1296, undefined, t147232, uint32_t(4)); });
}
}
Value fir2_63882 = get(get(K2_63864, NM(508), SITE(88773)), NM(616), SITE(88774));
(void)({ const Value t147233 = c2_63867; invoke(t147233, NM(119), SITE(88775), nullptr, uint32_t(0)); });
{ double e_63913 = 0.0;
for (; (e_63913 < 15.0); (e_63913 = (e_63913 + 1.0))) {
{
double a2_63914 = ({ double t147236 = ((-1.02) + (e_63913 / 7.0)); (t147236 + (0.08 * num(({ const Value t147235[] = {Value(40.0), Value(e_63913)}; call(r4_63873, undefined, t147235, uint32_t(2)); })))); });
if ((std::fabs(((a2_63914 * w_63875) - 3.0)) > 11.0)) {
(void)({ const Value t147237 = K2_63864; ({ const Value t147238[] = {c2_63867, element(fir2_63882, Jmod(e_63913, 5.0)), add(X_63871, Value(((a2_63914 * w_63875) * num(m3_63870)))), Value((num(y_63872) - ((f9816(Value(a2_63914), K2_63864, i_63865, w_63875) - 0.5) * num(m3_63870)))), Value(((9.0 + (9.0 * num(({ const Value t147239[] = {Value(41.0), Value(e_63913)}; call(r4_63873, undefined, t147239, uint32_t(2)); })))) * num(m3_63870)))}; invoke(t147237, NM(509), SITE(88776), t147238, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147240 = wood5_63881; set(c2_63867, NM(27), t147240, SITE(88777)); t147240; });
(void)({ const Value t147241 = c2_63867; invoke(t147241, NM(204), SITE(88778), nullptr, uint32_t(0)); });
(void)({ const Value t147242 = get(T6_63866, NM(49), SITE(88779)); set(c2_63867, NM(289), t147242, SITE(88780)); t147242; });
(void)({ const double t147243 = 0.6; set(c2_63867, NM(290), Value(t147243), SITE(88781)); t147243; });
(void)({ const Value t147244 = c2_63867; invoke(t147244, NM(35), SITE(88782), nullptr, uint32_t(0)); });
(void)({ const Value t147245 = c2_63867; const Value t147247 = get(t147245, NM(30), SITE(88783)); const double t147248 = (num(t147247) * 0.5); set(t147245, NM(30), Value(t147248), SITE(88784)); t147248; });
(void)({ const Value t147249 = c2_63867; invoke(t147249, NM(291), SITE(88785), nullptr, uint32_t(0)); });
(void)({ const Value t147250 = c2_63867; invoke(t147250, NM(40), SITE(88786), nullptr, uint32_t(0)); });
bool ice_63883 = less(get(K2_63864, NM(559), SITE(88787)), Value(0.6), 1); double W9_63884 = Jmax(1.6, (3.4 * num(m3_63870))); Value white2_63885 = ({ const Value t147251[] = {({ const Value t147252 = K2_63864; ({ const Value t147253[] = {get(L5_63869, NM(506), SITE(88788)), G.WHITE6_1282, Value((0.25 + (0.62 * num(get(L5_63869, NM(502), SITE(88789))))))}; invoke(t147252, NM(480), SITE(88790), t147253, uint32_t(3)); }); }), Value((ice_63883 ? 0.95 : 0.85))}; call(css12_63868, undefined, t147251, uint32_t(2)); }); double H7_63886 = f9815(Value(0.0), h4_63874, i_63865); double k__63887 = (W9_63884 / num(m3_63870));
(void)({ const Value t147254 = white2_63885; set(c2_63867, NM(27), t147254, SITE(88791)); t147254; });
(void)f9823((-1.0), (H7_63886 + 0.5), (H7_63886 * 0.5), (k__63887 * 0.4), (k__63887 * 0.9), c2_63867, X_63871, r4_63873, m3_63870, y_63872);
(void)({ const Value t147255 = c2_63867; invoke(t147255, NM(119), SITE(88792), nullptr, uint32_t(0)); });
(void)({ const Value t147256 = c2_63867; ({ const Value t147257[] = {add(X_63871, Value((((-1.0) - (k__63887 * 0.5)) * num(m3_63870)))), Value((num(y_63872) - ((H7_63886 * 0.51) * num(m3_63870))))}; invoke(t147256, NM(326), SITE(88793), t147257, uint32_t(2)); }); });
(void)({ const Value t147258 = c2_63867; ({ const Value t147259[] = {add(X_63871, Value((((-1.0) + (k__63887 * 0.5)) * num(m3_63870)))), Value((num(y_63872) - ((H7_63886 * 0.52) * num(m3_63870))))}; invoke(t147258, NM(276), SITE(88794), t147259, uint32_t(2)); }); });
(void)({ const Value t147260 = c2_63867; ({ const Value t147261[] = {add(X_63871, Value(((3.0 + (k__63887 * 0.4)) * num(m3_63870)))), Value((num(y_63872) - ((H7_63886 * 0.485) * num(m3_63870))))}; invoke(t147260, NM(276), SITE(88795), t147261, uint32_t(2)); }); });
(void)({ const Value t147262 = c2_63867; ({ const Value t147263[] = {add(X_63871, Value(((3.0 + (k__63887 * 0.4)) * num(m3_63870)))), Value((num(y_63872) - ((H7_63886 * 0.44) * num(m3_63870))))}; invoke(t147262, NM(276), SITE(88796), t147263, uint32_t(2)); }); });
(void)({ const Value t147264 = c2_63867; ({ const Value t147265[] = {add(X_63871, Value(((3.0 - (k__63887 * 0.4)) * num(m3_63870)))), Value((num(y_63872) - ((H7_63886 * 0.45) * num(m3_63870))))}; invoke(t147264, NM(276), SITE(88797), t147265, uint32_t(2)); }); });
(void)({ const Value t147266 = c2_63867; invoke(t147266, NM(277), SITE(88798), nullptr, uint32_t(0)); });
(void)({ const Value t147267 = c2_63867; invoke(t147267, NM(204), SITE(88799), nullptr, uint32_t(0)); });
(void)f9823(3.0, (H7_63886 * 0.49), 0.0, (k__63887 * 0.7), (k__63887 * 1.7), c2_63867, X_63871, r4_63873, m3_63870, y_63872);
if (!ice_63883) {
{
(void)({ const double t147268 = Jmax(0.6, (0.35 * num(m3_63870))); set(c2_63867, NM(290), Value(t147268), SITE(88800)); t147268; });
(void)({ const Value t147272 = ({ const Value t147269[] = {({ const Value t147270 = K2_63864; ({ const Value t147271[] = {get(L5_63869, NM(506), SITE(88801)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147270, NM(480), SITE(88802), t147271, uint32_t(3)); }); }), Value(0.5)}; call(css12_63868, undefined, t147269, uint32_t(2)); }); set(c2_63867, NM(289), t147272, SITE(88803)); t147272; });
(void)({ const Value t147273 = c2_63867; invoke(t147273, NM(119), SITE(88804), nullptr, uint32_t(0)); });
{ double e_63925 = 0.0;
for (; (e_63925 < 9.0); (e_63925 = (e_63925 + 1.0))) {
{
Value q2_63926 = ({ Value t147275 = get(K2_63864, NM(507), SITE(88805)); f379(t147275, 0.5, e_63925, Value(9.0), undefined); }); bool lo_63927 = (Jmod(e_63925, 3.0) == 0.0); double b_63928 = (lo_63927 ? (H7_63886 * (1.0 - (0.46 * num(q2_63926)))) : ((H7_63886 * 0.47) * (1.0 - num(q2_63926)))); double a2_63929 = (lo_63927 ? (-1.0) : (3.0 + ({ double t147277 = ((num(({ const Value t147276[] = {Value(52.0), Value(e_63925)}; call(r4_63873, undefined, t147276, uint32_t(2)); })) - 0.5) * k__63887); (t147277 * num(add(Value(0.6), q2_63926))); })));
(void)({ const Value t147278 = c2_63867; ({ const Value t147279[] = {add(X_63871, Value((a2_63929 * num(m3_63870)))), Value((num(y_63872) - (b_63928 * num(m3_63870))))}; invoke(t147278, NM(326), SITE(88806), t147279, uint32_t(2)); }); });
(void)({ const Value t147280 = c2_63867; ({ const Value t147281[] = {add(X_63871, Value((a2_63929 * num(m3_63870)))), Value((num(y_63872) - (Jmax(0.0, (b_63928 - (H7_63886 * 0.06))) * num(m3_63870))))}; invoke(t147280, NM(276), SITE(88807), t147281, uint32_t(2)); }); });
}
} }
(void)({ const Value t147282 = c2_63867; invoke(t147282, NM(291), SITE(88808), nullptr, uint32_t(0)); });
Value mist5_63924 = ({ const Value t147283 = K2_63864; ({ const Value t147284[] = {get(L5_63869, NM(506), SITE(88809)), G.WHITE6_1282, Value(0.6)}; invoke(t147283, NM(480), SITE(88810), t147284, uint32_t(3)); }); });
{ double e_63930 = 0.0;
for (; (e_63930 < 7.0); (e_63930 = (e_63930 + 1.0))) {
{
Value q2_63931 = ({ Value t147286 = get(K2_63864, NM(507), SITE(88811)); f379(t147286, 0.16, e_63930, Value(7.0), undefined); }); Value x_63932 = add(X_63871, Value(((3.0 + ((e_63930 - 3.0) * 2.4)) * num(m3_63870)))); double yy_63933 = (num(y_63872) - ((1.0 + (num(q2_63931) * 11.0)) * num(m3_63870))); double R6_63934 = ((3.0 + (num(q2_63931) * 7.0)) * num(m3_63870));
(void)({ double t147287 = (0.3 * std::sin((M_PI * num(q2_63931)))); f417(c2_63867, x_63932, Value(yy_63933), (R6_63934 * 1.4), mist5_63924, Value(t147287), Value(e_63930)); });
}
} }
}
}
return undefined;
}
// bees 42808
Value w9845(const Call& c) { (void)c;     Value K2_64072 = c[0]; Value q2_64073 = c[1]; Value T6_64074 = c[2]; 
const Value t147776 = K2_64072; needObject(t147776); Value c2_64075 = get(t147776, NM(186), SITE(89192)); const Value t147777 = T6_64074; needObject(t147777); Value x_64076 = get(t147777, NM(7), SITE(89193)); Value y_64077 = get(t147777, NM(8), SITE(89194)); Value m3_64078 = get(t147777, NM(302), SITE(89195));
(void)({ const Value t147778 = T6_64074; ({ const Value t147779[] = {x_64076, y_64077, Value(2.0)}; invoke(t147778, NM(239), SITE(89196), t147779, uint32_t(3)); }); });
(void)({ const Value t147782 = ({ const Value t147780 = T6_64074; ({ const Value t147781[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t147780, NM(204), SITE(89197), t147781, uint32_t(1)); }); }); set(c2_64075, NM(27), t147782, SITE(89198)); t147782; });
(void)({ const Value t147783 = c2_64075; ({ const Value t147784[] = {Value((num(x_64076) - (2.0 * num(m3_64078)))), Value((num(y_64077) - (1.62 * num(m3_64078)))), Value((3.9 * num(m3_64078))), Value((1.3 * num(m3_64078)))}; invoke(t147783, NM(46), SITE(89199), t147784, uint32_t(4)); }); });
for (Walk t147785(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t147785.next();) { Value a2_64079 = t147785.now();
(void)({ const Value t147786 = c2_64075; ({ const Value t147787[] = {add(x_64076, Value((num(a2_64079) * num(m3_64078)))), Value((num(y_64077) - (0.4 * num(m3_64078)))), Value((0.13 * num(m3_64078))), Value((0.4 * num(m3_64078)))}; invoke(t147786, NM(46), SITE(89200), t147787, uint32_t(4)); }); });
}
{ double b_64080 = 0.0;
for (; (b_64080 < 2.0); (b_64080 = (b_64080 + 1.0))) {
{ double e_64081 = 0.0;
for (; (e_64081 < 6.0); (e_64081 = (e_64081 + 1.0))) {
{
(void)({ const Value t147798 = ({ const Value t147790 = T6_64074; ({ const Value t147791[] = {({ Value t147797 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t147797, ({ double t147796 = Jmod(num(({ double t147793 = ({ double t147792 = (e_64081 * 3.0); (t147792 + (b_64080 * 2.0)); }); add(Value(t147793), get(q2_64073, NM(532), SITE(89201))); })), 5.0); (t147796 + ((Jmod(num(({ double t147795 = ({ double t147794 = (e_64081 * 3.0); (t147794 + (b_64080 * 2.0)); }); add(Value(t147795), get(q2_64073, NM(532), SITE(89202))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t147790, NM(204), SITE(89203), t147791, uint32_t(1)); }); }); set(c2_64075, NM(27), t147798, SITE(89204)); t147798; });
(void)({ const Value t147799 = get(T6_64074, NM(190), SITE(89205)); set(c2_64075, NM(289), t147799, SITE(89206)); t147799; });
(void)({ const double t147800 = 0.7; set(c2_64075, NM(290), Value(t147800), SITE(89207)); t147800; });
(void)({ const Value t147801 = c2_64075; invoke(t147801, NM(119), SITE(89208), nullptr, uint32_t(0)); });
(void)({ const Value t147802 = c2_64075; ({ const Value t147803[] = {add(x_64076, Value((((e_64081 - 3.0) * 0.62) * num(m3_64078)))), Value((num(y_64077) - ((0.95 + (b_64080 * 0.62)) * num(m3_64078)))), Value((0.58 * num(m3_64078))), Value((0.56 * num(m3_64078)))}; invoke(t147802, NM(120), SITE(89209), t147803, uint32_t(4)); }); });
(void)({ const Value t147804 = c2_64075; invoke(t147804, NM(204), SITE(89210), nullptr, uint32_t(0)); });
(void)({ const Value t147805 = c2_64075; invoke(t147805, NM(291), SITE(89211), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147808 = ({ const Value t147806 = T6_64074; ({ const Value t147807[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t147806, NM(204), SITE(89212), t147807, uint32_t(1)); }); }); set(c2_64075, NM(27), t147808, SITE(89213)); t147808; });
(void)({ const Value t147809 = c2_64075; invoke(t147809, NM(119), SITE(89214), nullptr, uint32_t(0)); });
(void)({ const Value t147810 = c2_64075; ({ const Value t147811[] = {Value((num(x_64076) - (2.25 * num(m3_64078)))), Value((num(y_64077) - (1.56 * num(m3_64078))))}; invoke(t147810, NM(326), SITE(89215), t147811, uint32_t(2)); }); });
(void)({ const Value t147812 = c2_64075; ({ const Value t147813[] = {add(x_64076, Value((2.15 * num(m3_64078)))), Value((num(y_64077) - (1.56 * num(m3_64078))))}; invoke(t147812, NM(276), SITE(89216), t147813, uint32_t(2)); }); });
(void)({ const Value t147814 = c2_64075; ({ const Value t147815[] = {add(x_64076, Value((1.95 * num(m3_64078)))), Value((num(y_64077) - (1.86 * num(m3_64078))))}; invoke(t147814, NM(276), SITE(89217), t147815, uint32_t(2)); }); });
(void)({ const Value t147816 = c2_64075; ({ const Value t147817[] = {Value((num(x_64076) - (2.05 * num(m3_64078)))), Value((num(y_64077) - (1.86 * num(m3_64078))))}; invoke(t147816, NM(276), SITE(89218), t147817, uint32_t(2)); }); });
(void)({ const Value t147818 = c2_64075; invoke(t147818, NM(277), SITE(89219), nullptr, uint32_t(0)); });
(void)({ const Value t147819 = c2_64075; invoke(t147819, NM(204), SITE(89220), nullptr, uint32_t(0)); });
(void)({ const Value t147820 = c2_64075; invoke(t147820, NM(291), SITE(89221), nullptr, uint32_t(0)); });
(void)({ const Value t147821 = K2_64072; ({ const Value t147822[] = {add(get(q2_64073, NM(103), SITE(89222)), Value(2.9)), get(q2_64073, NM(522), SITE(89223)), made(SHAPE(1541), {TX(11693), TX(11693), Value(2.0), TX(11693), TX(1080), Value((-1.0))})}; invoke(t147821, NM(579), SITE(89224), t147822, uint32_t(3)); }); });
return undefined;
}
// tw 44184
Value f9916(double a2_64694, double b_64695, double d_64696, double h4_64697, double c2_64698, Value P15_64690, Value w_64691, Value s2_64692) { 
(void)({ const Value t149834 = P15_64690; ({ const Value t149835[] = {Value(a2_64694), Value(b_64695), Value(d_64696), Value(h4_64697), w_64691}; invoke(t149834, NM(496), SITE(90622), t149835, uint32_t(5)); }); });
(void)({ const Value t149836 = P15_64690; ({ const Value t149837[] = {listed({listed({Value((a2_64694 - 0.7)), Value((b_64695 + h4_64697))}), listed({Value((a2_64694 + (d_64696 / 2.0))), Value(((b_64695 + h4_64697) + c2_64698))}), listed({Value(((a2_64694 + d_64696) + 0.7)), Value((b_64695 + h4_64697))})}), ({ const Value t149838 = P15_64690; ({ const Value t149839[] = {s2_64692}; invoke(t149838, NM(491), SITE(90623), t149839, uint32_t(1)); }); })}; invoke(t149836, NM(487), SITE(90624), t149837, uint32_t(2)); }); });
return undefined;
}
// function 44412
Value w9931(const Call& c) { (void)c;   const double a2_64839 = num(c.fn->held_()[0]); const double w_64841 = num(c.fn->held_()[1]); const double h4_64840 = num(c.fn->held_()[2]);  Value q2_64845 = c[0]; 
return listed({listed({Value((a2_64839 - (w_64841 * 0.42))), Value(((h4_64840 * num(q2_64845)) / 6.0))}), listed({Value((a2_64839 + (w_64841 * 0.36))), Value((((h4_64840 * num(q2_64845)) / 6.0) + 1.0))})});
}
// regionAt 44763
Value w9951(const Call& c) { (void)c;     Value K2_65022 = c[0]; Value i_65023 = c[1]; 
return get(({ const Value t150878 = get(K2_65022, NM(515), SITE(91246)); ({ const Value t150879[] = {get(i_65023, NM(103), SITE(91247)), Value(12.0)}; invoke(t150878, NM(81), SITE(91248), t150879, uint32_t(2)); }); }), NM(623), SITE(91249));
}
// has 45306
Value w10014(const Call& c) { (void)c;     Value R6_65438 = c[0]; 
return get(R6_65438, NM(2928), SITE(91866));
}
// function 46295
Value w10080(const Call& c) { (void)c;   const Value K2_65632 = c.fn->held_()[0]; const Value q2_65633 = c.fn->held_()[1];  Value X2_65639 = c[0]; 
return ({ const Value t152231 = get(K2_65632, NM(104), SITE(92091)); ({ const Value t152232[] = {X2_65639, get(q2_65633, NM(522), SITE(92092))}; invoke(t152231, NM(81), SITE(92093), t152232, uint32_t(2)); }); });
}
// function 47134
Value w10159(const Call& c) { (void)c;   const Value h4_66143 = c.fn->held_()[0];  Value s2_66144 = c[0]; 
Value m3_66145 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66146 = (4.0 + double(i32((num(({ const Value t153621[] = {s2_66144, Value(1.0)}; call(h4_66143, undefined, t153621, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66147 = 0.0;
for (; (i_66147 < n3_66146); (i_66147 = (i_66147 + 1.0))) {
{
double y_66148 = (0.56 + ((0.38 * i_66147) / (n3_66146 - 1.0))); double w_66149 = ({ double t153624 = (0.25 - ((0.15 * i_66147) / n3_66146)); (t153624 * (0.75 + (0.5 * num(({ const Value t153623[] = {s2_66144, Value(i_66147), Value(2.0)}; call(h4_66143, undefined, t153623, uint32_t(3)); }))))); }); double x_66150 = ({ double t153626 = ((num(({ const Value t153625[] = {s2_66144, Value(i_66147), Value(3.0)}; call(h4_66143, undefined, t153625, uint32_t(3)); })) - 0.5) * 0.2); (t153626 * (1.0 - (i_66147 / n3_66146))); }); Value l_66151 = Value(array());
{ double e_66152 = 0.0;
for (; (e_66152 < 14.0); (e_66152 = (e_66152 + 1.0))) {
{
double a2_66153 = (((e_66152 / 14.0) * M_PI) * 2.0); double r4_66154 = (0.82 + (0.3 * num(({ const Value t153628[] = {s2_66144, Value(({ double t153629 = (i_66147 * 20.0); (t153629 + e_66152); }))}; call(h4_66143, undefined, t153628, uint32_t(2)); }))));
(void)({ const Value t153630 = l_66151; ({ const Value t153631[] = {listed({Value((x_66150 + ((std::cos(a2_66153) * w_66149) * r4_66154))), Value((y_66148 + (((std::sin(a2_66153) * 0.09) * r4_66154) * ((std::sin(a2_66153) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153630, NM(2), SITE(92930), t153631, uint32_t(1)); }); });
}
} }
(void)({ const Value t153632 = m3_66145; ({ const Value t153633[] = {l_66151}; invoke(t153632, NM(2), SITE(92931), t153633, uint32_t(1)); }); });
}
} }
return ({ const Value t153634 = global(NM(50), SITE(92932)); ({ const Value t153635[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66145})}; invoke(t153634, NM(55), SITE(92933), t153635, uint32_t(2)); }); });
}
// deckOn 48508
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value w_66227 = c[0]; Value X_66228 = c[1]; Value list5_66229 = c[2]; Value t153713 = c[3]; if (t153713.undef()) t153713 = Value(1.0); Value side8_66230 = t153713; 
return ({ const Value t153731 = ({ const Value t153728 = ({ const Value t153722 = ({ const Value t153715 = ({ const Value t153714[] = {get(w_66227, NM(104), SITE(92995))}; call(G.decks_1468, undefined, t153714, uint32_t(1)); }); !truthy(t153715) ? t153715 : Value(!truthy(get(w_66227, NM(457), SITE(92996)))); }); !truthy(t153722) ? t153722 : Value(!!truthy(({ Value t153717; t153717 = ({ const Value t153721 = ({ Value t153720 = get(get(w_66227, NM(104), SITE(92997)), NM(649), SITE(92998)); element(t153720, get(({ const Value t153718 = w_66227; ({ const Value t153719[] = {X_66228}; invoke(t153718, NM(81), SITE(92999), t153719, uint32_t(1)); }); }), NM(623), SITE(93000))); }); if (t153721.none()) goto L153716; get(t153721, NM(1253), SITE(93001)); }); L153716: t153717; }))); }); !truthy(t153728) ? t153728 : Value(!truthy(({ const Value t153726 = ({ const Value t153725 = list5_66229; truthy(t153725) ? t153725 : ({ const Value t153723 = w_66227; ({ const Value t153724[] = {Value((num(X_66228) - 240.0)), add(X_66228, Value(240.0))}; invoke(t153723, NM(100), SITE(93002), t153724, uint32_t(2)); }); }); }); ({ const Value t153727[] = {Value(function(w10195, "", 1, {side8_66230, X_66228}, 2))}; invoke(t153726, NM(73), SITE(93003), t153727, uint32_t(1)); }); }))); }); !truthy(t153731) ? t153731 : Value(!less(({ const Value t153729 = w_66227; ({ const Value t153730[] = {X_66228}; invoke(t153729, NM(659), SITE(93004), t153730, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// shrubsAt 48719
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value w_66272 = c[0]; Value X_66273 = c[1]; 
Value T6_66274 = ({ Value t153777 = G.SHRUBS_1498; element(t153777, get(get(w_66272, NM(104), SITE(93040)), NM(80), SITE(93041))); });
if (truthy(({ const bool t153778 = !truthy(T6_66274); t153778 ? Value(t153778) : get(w_66272, NM(457), SITE(93042)); }))) {
return null;
}
const Value t153781 = listOf(({ const Value t153779 = w_66272; ({ const Value t153780[] = {X_66273}; invoke(t153779, NM(658), SITE(93043), t153780, uint32_t(1)); }); })); Value a2_66275 = element(t153781, 0.0); Value b_66276 = element(t153781, 1.0); Value t_66277 = element(t153781, 2.0);
return ({ const Value t153782 = element(T6_66274, (less(t_66277, Value(0.5), 0) ? a2_66275 : b_66276)); truthy(t153782) ? t153782 : null; });
}
// function 49600
Value w10301(const Call& c) { (void)c;     Value p_66744 = c[0]; Value q2_66745 = c[1]; 
return Value(({ Value t154740 = element(p_66744, 0.0); (num(t154740) - num(element(q2_66745, 0.0))); }));
}
// BOX2 50006
Value w10364(const Call& c) { (void)c;     Value a2_67076 = c[0]; Value b_67077 = c[1]; Value d_67078 = c[2]; Value e_67079 = c[3]; 
return listed({listed({a2_67076, b_67077}), listed({a2_67076, e_67079}), listed({d_67078, e_67079}), listed({d_67078, b_67077}), listed({a2_67076, b_67077})});
}
// dress 51962
Value w10497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67474 = c[0]; Value k0_67475 = c[1]; Value e_67476 = c[2]; Value q2_67477 = c[3]; 
Value D11_67478 = ({ const Value t156115 = get(q2_67477, NM(1575), SITE(94751)); truthy(t156115) ? t156115 : Value(object()); });
(void)({ const Value t156117 = ({ const Value t156116 = element(G.VOICE_1724, k0_67475); truthy(t156116) ? t156116 : Value(0.0); }); set(o_67474, NM(1122), t156117, SITE(94752)); t156117; });
(void)({ const double t156118 = 760.0; set(o_67474, NM(57), Value(t156118), SITE(94753)); t156118; });
(void)({ const Value t156124 = ({ const Value t156119[] = {Value((num(({ const Value t156123 = ({ Value t156121; t156121 = ({ const Value t156122 = element(G.CAN_1716, k0_67475); if (t156122.none()) goto L156120; element(t156122, 0.0); }); L156120: t156121; }); truthy(t156123) ? t156123 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_264, undefined, t156119, uint32_t(3)); }); set(o_67474, NM(2999), t156124, SITE(94754)); t156124; });
(void)({ const double t156125 = 2.8; set(o_67474, NM(856), Value(t156125), SITE(94755)); t156125; });
(void)({ const double t156126 = 0.95; set(o_67474, NM(359), Value(t156126), SITE(94756)); t156126; });
(void)({ const double t156127 = 6.0; set(o_67474, NM(271), Value(t156127), SITE(94757)); t156127; });
(void)({ const Value t156131 = ({ Value t156130 = element(e_67476, 2.0); element(t156130, std::floor(({ Value t156129 = ({ const Value t156128 = self; invoke(t156128, NM(1391), SITE(94758), nullptr, uint32_t(0)); }); (num(t156129) * num(lengthOf(element(e_67476, 2.0), SITE(94759)))); }))); }); set(o_67474, NM(193), t156131, SITE(94760)); t156131; });
(void)({ const bool t156132 = true; set(o_67474, NM(1590), Value(t156132), SITE(94761)); t156132; });
if (({ Value t156135 = ({ const Value t156133 = self; invoke(t156133, NM(1391), SITE(94762), nullptr, uint32_t(0)); }); less(t156135, ({ const Value t156134 = get(D11_67478, NM(837), SITE(94763)); truthy(t156134) ? t156134 : Value(0.0); }), 0); })) {
(void)({ const Value t156139 = ({ Value t156138 = get(q2_67477, NM(3000), SITE(94764)); element(t156138, std::floor(({ Value t156137 = ({ const Value t156136 = self; invoke(t156136, NM(1391), SITE(94765), nullptr, uint32_t(0)); }); (num(t156137) * num(lengthOf(get(q2_67477, NM(3000), SITE(94766)), SITE(94767)))); }))); }); set(o_67474, NM(837), t156139, SITE(94768)); t156139; });
}
if (({ Value t156142 = ({ const Value t156140 = self; invoke(t156140, NM(1391), SITE(94769), nullptr, uint32_t(0)); }); less(t156142, ({ const Value t156141 = get(D11_67478, NM(839), SITE(94770)); truthy(t156141) ? t156141 : Value(0.0); }), 0); })) {
(void)({ const double t156144 = (1.0 + std::floor((num(({ const Value t156143 = self; invoke(t156143, NM(1391), SITE(94771), nullptr, uint32_t(0)); })) * 3.0))); set(o_67474, NM(839), Value(t156144), SITE(94772)); t156144; });
}
if ((({ Value t156147 = ({ const Value t156145 = self; invoke(t156145, NM(1391), SITE(94773), nullptr, uint32_t(0)); }); less(t156147, ({ const Value t156146 = get(D11_67478, NM(390), SITE(94774)); truthy(t156146) ? t156146 : Value(0.0); }), 0); }) && !truthy(({ const Value t156148 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t156149[] = {k0_67475}; invoke(t156148, NM(443), SITE(94775), t156149, uint32_t(1)); }); })))) {
(void)({ const bool t156150 = true; set(o_67474, NM(390), Value(t156150), SITE(94776)); t156150; });
}
if ((((({ Value t156153 = ({ const Value t156151 = self; invoke(t156151, NM(1391), SITE(94777), nullptr, uint32_t(0)); }); less(t156153, ({ const Value t156152 = get(D11_67478, NM(3001), SITE(94778)); truthy(t156152) ? t156152 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_67475)), TX(1963))) && !equal(k0_67475, Value(12.0))) && !equal(k0_67475, Value(1.0)))) {
(void)({ const bool t156154 = true; set(o_67474, NM(348), Value(t156154), SITE(94779)); t156154; });
}
return undefined;
}
// step 53223
Value w10628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68091 = c[0]; Value off3_68092 = c[1]; 
Value T6_68093 = get(self, NM(807), SITE(96409));
if (truthy(({ const Value t157700 = ({ const bool t157699 = less(get(T6_68093, NM(224), SITE(96410)), Value(6.0), 1); t157699 ? Value(t157699) : ({ const Value t157698 = off3_68092; !truthy(t157698) ? t157698 : Value(!less(get(T6_68093, NM(224), SITE(96411)), Value(0.0), 1)); }); }); truthy(t157700) ? t157700 : Value(less(dt_68091, Value(0.0), 2)); }))) {
return undefined;
}
Value me_68094 = ({ const Value t157701[] = {T6_68093}; call(G.mine2_1791, undefined, t157701, uint32_t(1)); });
for (Walk t157702(get(T6_68093, NM(117), SITE(96412))); t157702.next();) { Value o_68095 = t157702.now();
{
if (truthy(({ const Value t157706 = get(o_68095, NM(757), SITE(96413)); truthy(t157706) ? t157706 : Value(({ double t157705 = std::fabs(({ Value t157703 = get(o_68095, NM(103), SITE(96414)); (num(t157703) - num(get(T6_68093, NM(103), SITE(96415)))); })); (t157705 > (({ double t157704 = (num(get(o_68095, NM(85), SITE(96416))) / 2.0); (t157704 + (num(get(T6_68093, NM(85), SITE(96417))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_68096 = f925(T6_68093, o_68095, G.B_1797);
{ double n3_68097 = 0.0;
for (; ({ double t157708 = n3_68097; less(Value(t157708), lengthOf(l_68096, SITE(96418)), 0); }); (n3_68097 = (n3_68097 + 1.0))) {
{
Value x_68098 = ({ Value t157709 = me_68094; f927(t157709, element(l_68096, n3_68097)); });
if ((!truthy(x_68098) || less(get(x_68098, NM(64), SITE(96419)), Value(0.0), 2))) {
continue;
}
double u_68099 = ({ Value t157711 = get(T6_68093, NM(296), SITE(96420)); (num(t157711) - ({ Value t157710 = get(o_68095, NM(296), SITE(96421)); (num(t157710) * num(get(o_68095, NM(370), SITE(96422)))); })); }); double weight2_68100 = (truthy(({ const Value t157714 = G.HEAVY2_1799; ({ const Value t157715[] = {get(T6_68093, NM(83), SITE(96428))}; invoke(t157714, NM(84), SITE(96429), t157715, uint32_t(1)); }); })) ? (truthy(get(o_68095, NM(850), SITE(96423))) ? 0.5 : 0.12) : (truthy(({ const Value t157712 = G.LIGHT_1800; ({ const Value t157713[] = {get(T6_68093, NM(83), SITE(96426))}; invoke(t157712, NM(84), SITE(96427), t157713, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_68095, NM(850), SITE(96425))) ? 0.85 : (less(get(o_68095, NM(85), SITE(96424)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_68101 = (-num(get(x_68098, NM(271), SITE(96430))));
if (truthy(({ const Value t157720 = ({ const Value t157718 = ({ const bool t157717 = ((less(get(o_68095, NM(370), SITE(96431)), Value(0.0), 1) && ({ double t157716 = n3_68097; (t157716 == (num(lengthOf(l_68096, SITE(96432))) - 1.0)); })) && less(get(x_68098, NM(64), SITE(96433)), Value(0.45), 1)); !t157717 ? Value(t157717) : get(x_68098, NM(149), SITE(96434)); }); !truthy(t157718) ? t157718 : Value((u_68099 > 0.0)); }); !truthy(t157720) ? t157720 : Value(({ Value t157719 = get(x_68098, NM(282), SITE(96435)); less(t157719, Value((1.2 + ((u_68099 * num(dt_68091)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t157722 = o_68095; Value t157721 = get(t157722, NM(3032), SITE(96436)); if (t157721.none()) { t157721 = get(o_68095, NM(296), SITE(96438)); set(t157722, NM(3032), t157721, SITE(96437)); } t157721; });
(void)({ const double t157725 = ({ Value t157724 = add(get(T6_68093, NM(296), SITE(96439)), Value(0.6)); Jmin(num(t157724), num(add(({ Value t157723 = get(o_68095, NM(296), SITE(96440)); add(t157723, Value((60.0 * num(dt_68091)))); }), Value((u_68099 * 0.5))))); }); set(o_68095, NM(296), Value(t157725), SITE(96441)); t157725; });
(void)({ const Value t157726 = o_68095; const Value t157728 = get(t157726, NM(103), SITE(96442)); const Value t157729 = add(t157728, Value(({ Value t157730 = get(x_68098, NM(282), SITE(96443)); Jmin(num(t157730), (16.0 * num(dt_68091))); }))); set(t157726, NM(103), t157729, SITE(96444)); t157729; });
}
}
bool held6_68102 = false;
if (truthy(({ const bool t157733 = (((n3_68097 == 0.0) && less(get(x_68098, NM(64), SITE(96445)), Value(0.45), 1)) && ({ Value t157731 = get(x_68098, NM(282), SITE(96446)); less(t157731, Value((1.2 + ((std::fabs(u_68099) * num(dt_68091)) * 2.0))), 0); })); !t157733 ? Value(t157733) : (less(get(o_68095, NM(370), SITE(96450)), Value(0.0), 1) ? Value((!truthy(get(x_68098, NM(149), SITE(96447))) && (u_68099 < 0.0))) : ({ const Value t157732 = get(x_68098, NM(149), SITE(96448)); !truthy(t157732) ? t157732 : Value((std::fabs(num(get(T6_68093, NM(296), SITE(96449)))) < 4.0)); })); }))) {
{
bool came2_68111 = ((less(get(o_68095, NM(370), SITE(96451)), Value(0.0), 0) || less(get(T6_68093, NM(296), SITE(96452)), Value((-0.3)), 1)) || less(get(o_68095, NM(296), SITE(96453)), Value(0.3), 1));
(void)(held6_68102 = true);
(void)({ const double t157734 = 0.0; set(o_68095, NM(296), Value(t157734), SITE(96454)); t157734; });
if (came2_68111) {
(void)({ const Value t157735 = o_68095; const Value t157737 = get(t157735, NM(103), SITE(96455)); const double t157738 = (num(t157737) - ({ Value t157740 = get(o_68095, NM(370), SITE(96456)); (num(t157740) * ({ Value t157739 = get(x_68098, NM(282), SITE(96457)); Jmin(num(t157739), (16.0 * num(dt_68091))); })); })); set(t157735, NM(103), Value(t157738), SITE(96458)); t157738; });
}
}
}
double part3_68103 = (held6_68102 ? 0.0 : ({ Value t157741 = get(x_68098, NM(64), SITE(96459)); Jmin(num(t157741), (7.0 * num(dt_68091))); })); double ours3_68104 = (truthy(off3_68092) ? 0.0 : Jmin((part3_68103 * weight2_68100), (5.5 * num(dt_68091)))); Value y_68105 = add(get(me_68094, NM(8), SITE(96460)), Value((side8_68101 * ours3_68104))); double a2_68106 = ({ double t157743 = (-(num(y_68105) - num(({ const Value t157742 = get(T6_68093, NM(224), SITE(96461)); truthy(t157742) ? t157742 : Value(0.0); })))); (t157743 / G.LANE3_1794); });
const Value t157746 = listOf(({ const Value t157744 = self; ({ const Value t157745[] = {Value(0.0)}; invoke(t157744, NM(647), SITE(96462), t157745, uint32_t(1)); }); })); Value lo_68107 = element(t157746, 0.0); Value hi_68108 = element(t157746, 1.0); bool free4_68109 = (!truthy(off3_68092) && ((side8_68101 > 0.0) ? less(y_68105, add(hi_68108, Value(0.05)), 2) : less(y_68105, Value((num(lo_68107) - 0.05)), 3)));
if (free4_68109) {
{
(void)({ const Value t157749 = ((a2_68106 < 0.0) ? Value(((-num(y_68105)) / 2.4)) : ({ const Value t157747 = get(T6_68093, NM(1520), SITE(96463)); ({ const Value t157748[] = {Value(a2_68106)}; invoke(t157747, NM(143), SITE(96464), t157748, uint32_t(1)); }); })); set(T6_68093, NM(143), t157749, SITE(96465)); t157749; });
if (((num(get(T6_68093, NM(1592), SITE(96466))) * (-side8_68101)) < 0.0)) {
(void)({ const Value t157750 = T6_68093; const Value t157752 = get(t157750, NM(1592), SITE(96467)); const double t157753 = (num(t157752) * 0.3); set(t157750, NM(1592), Value(t157753), SITE(96468)); t157753; });
}
(void)(me_68094 = ({ const Value t157754[] = {T6_68093}; call(G.mine2_1791, undefined, t157754, uint32_t(1)); }));
}
}
double his2_68110 = (part3_68103 - (free4_68109 ? ours3_68104 : 0.0));
{
double s2_68112 = ((-side8_68101) * his2_68110);
if (truthy(n3_68097)) {
{
Value g_68113 = get(o_68095, NM(639), SITE(96469)); double L5_68114 = (num(get(element(l_68096, n3_68097), NM(140), SITE(96470))) * 2.0);
if (truthy(g_68113)) {
{
(void)({ const Value t157755 = g_68113; const Value t157757 = get(t157755, NM(394), SITE(96471)); const Value t157758 = add(t157757, Value((s2_68112 * num(get(o_68095, NM(370), SITE(96472)))))); set(t157755, NM(394), t157758, SITE(96473)); t157758; });
(void)({ const Value t157759 = g_68113; const Value t157761 = get(t157759, NM(864), SITE(96474)); const double t157762 = (num(t157761) - ((s2_68112 * num(get(o_68095, NM(370), SITE(96475)))) / (L5_68114 * 0.75))); set(t157759, NM(864), Value(t157762), SITE(96476)); t157762; });
(void)({ const Value t157764 = ({ const Value t157763 = get(g_68113, NM(868), SITE(96477)); !t157763.none() ? t157763 : Value(0.0); }); set(g_68113, NM(868), t157764, SITE(96478)); t157764; });
}
}
}
} else {
{
double k_68115 = (({ Value t157769 = ({ const Value t157765 = get(T6_68093, NM(4), SITE(96479)); ({ const Value t157766[] = {get(o_68095, NM(103), SITE(96480)), add(get(o_68095, NM(81), SITE(96481)), Value(0.01)), get(o_68095, NM(370), SITE(96482))}; invoke(t157765, NM(522), SITE(96483), t157766, uint32_t(3)); }); }); (num(t157769) - num(({ const Value t157767 = get(T6_68093, NM(4), SITE(96484)); ({ const Value t157768[] = {get(o_68095, NM(103), SITE(96485)), get(o_68095, NM(81), SITE(96486)), get(o_68095, NM(370), SITE(96487))}; invoke(t157767, NM(522), SITE(96488), t157768, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t157770 = o_68095; const Value t157772 = get(t157770, NM(81), SITE(96489)); const Value t157773 = add(t157772, Value(((-s2_68112) / ({ const double t157774 = k_68115; truthy(t157774) ? t157774 : 3.7; })))); set(t157770, NM(81), t157773, SITE(96490)); t157773; });
}
}
}
if ((({ Value t157776 = get(T6_68093, NM(507), SITE(96491)); (num(t157776) - num(({ const Value t157775 = get(o_68095, NM(860), SITE(96492)); !t157775.none() ? t157775 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_68116 = ({ const Value t157777[] = {Value(({ double t157779 = (0.12 + (std::fabs(u_68099) * (truthy(({ const Value t157778 = get(x_68098, NM(149), SITE(96493)); !truthy(t157778) ? t157778 : Value(less(get(x_68098, NM(64), SITE(96494)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t157779 + (num(get(x_68098, NM(64), SITE(96495))) * 0.5)); }))}; call(G.clamp4_264, undefined, t157777, uint32_t(1)); });
({ const Value t157780 = self; const Value t157782 = get(t157780, NM(1973), SITE(96496)); const double t157783 = (num(t157782) + 1.0); set(t157780, NM(1973), Value(t157783), SITE(96497)); t157783; });
(void)({ const Value t157784 = made(SHAPE(1653), {hard_68116, Value(side8_68101), Value(std::fabs(u_68099)), o_68095}); set(self, NM(1852), t157784, SITE(96498)); t157784; });
(void)({ const double t157785 = ((-side8_68101) * num(hard_68116)); set(o_68095, NM(3033), Value(t157785), SITE(96499)); t157785; });
}
}
(void)({ const Value t157786 = get(T6_68093, NM(507), SITE(96500)); set(o_68095, NM(860), t157786, SITE(96501)); t157786; });
}
} }
}
}
return undefined;
}
// waits_ 53713
Value w10683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68411 = c[0]; Value v_68412 = c[1]; Value t158361 = c[2]; if (t158361.undef()) t158361 = Value(1.7); Value secs2_68413 = t158361; 
Value T6_68414 = get(self, NM(807), SITE(97001));
for (Walk t158362(get(T6_68414, NM(117), SITE(97002))); t158362.next();) { Value o_68415 = t158362.now();
if ((less(get(o_68415, NM(370), SITE(97003)), Value(0.0), 0) && !truthy(get(o_68415, NM(757), SITE(97004))))) {
{
double d_68416 = (num(get(o_68415, NM(103), SITE(97005))) - num(s2_68411)); double h4_68417 = (num(({ Value t158363 = get(o_68415, NM(85), SITE(97006)); add(t158363, get(T6_68414, NM(85), SITE(97007))); })) / 2.0);
if (((d_68416 > ((-h4_68417) - 0.5)) && less(Value(((d_68416 - h4_68417) / Jmax(2.0, num(add(v_68412, get(o_68415, NM(296), SITE(97008))))))), secs2_68413, 0))) {
return o_68415;
}
}
}
}
return null;
}
// asks 55629
Value w10833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_69270 = c[0]; 
Value H7_69271 = get(self, NM(1520), SITE(100007));
if (truthy(({ const bool t161147 = less(side8_69270, Value(0.0), 0); !t161147 ? Value(t161147) : get(self, NM(1931), SITE(100008)); }))) {
{
if (truthy(({ const Value t161151 = get(self, NM(3045), SITE(100009)); !truthy(t161151) ? t161151 : Value(({ Value t161150 = get(self, NM(143), SITE(100010)); less(t161150, Value((num(({ const Value t161148 = self; ({ const Value t161149[] = {get(self, NM(103), SITE(100011)), get(self, NM(296), SITE(100012)), Value(false)}; invoke(t161148, NM(3105), SITE(100013), t161149, uint32_t(3)); }); })) - 0.3)), 0); })); }))) {
(void)({ const bool t161152 = false; set(self, NM(3045), Value(t161152), SITE(100014)); t161152; });
} else {
{
(void)({ const double t161153 = 0.0; set(self, NM(1931), Value(t161153), SITE(100015)); t161153; });
(void)({ const bool t161154 = false; set(self, NM(3045), Value(t161154), SITE(100016)); t161154; });
}
}
return Value(true);
}
}
Value waits_69272 = ({ const bool t161157 = (((less(side8_69270, Value(0.0), 1) && !truthy(get(H7_69271, NM(220), SITE(100017)))) && less(get(self, NM(1517), SITE(100018)), Value(2.0), 0)) && !less(get(self, NM(1132), SITE(100019)), Value(0.0), 1)); !t161157 ? Value(t161157) : ({ const Value t161155 = get(self, NM(117), SITE(100020)); ({ const Value t161156[] = {Value(function(w10834, "", 1, {self}, 2))}; invoke(t161155, NM(73), SITE(100021), t161156, uint32_t(1)); }); }); });
if (truthy(({ const Value t161161 = ({ const bool t161159 = (less(side8_69270, Value(0.0), 1) && !truthy(waits_69272)); !t161159 ? Value(t161159) : ({ const Value t161158 = get(H7_69271, NM(220), SITE(100022)); truthy(t161158) ? t161158 : Value((!truthy(get(self, NM(12), SITE(100023))) && !less(get(self, NM(1136), SITE(100024)), Value(0.0), 1))); }); }); !truthy(t161161) ? t161161 : ({ const Value t161160 = self; invoke(t161160, NM(2052), SITE(100025), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_69271, NM(220), SITE(100026)))) {
{
return ({ const Value t161162 = H7_69271; ({ const Value t161163[] = {side8_69270}; invoke(t161162, NM(751), SITE(100027), t161163, uint32_t(1)); }); });
}
}
if (less(side8_69270, Value(0.0), 0)) {
{
Value N8_69274 = get(self, NM(1517), SITE(100028)); Value out10_69275 = ({ const Value t161165 = ({ const Value t161164 = get(self, NM(12), SITE(100029)); truthy(t161164) ? t161164 : Value(less(get(self, NM(1136), SITE(100030)), Value(0.0), 1)); }); truthy(t161165) ? t161165 : Value(less(get(self, NM(143), SITE(100031)), Value(0.5), 1)); }); Value busy3_69276 = ({ const bool t161168 = less(N8_69274, Value(2.0), 0); !t161168 ? Value(t161168) : ({ const Value t161166 = get(self, NM(117), SITE(100032)); ({ const Value t161167[] = {Value(function(w10835, "", 1, {self}, 2))}; invoke(t161166, NM(73), SITE(100033), t161167, uint32_t(1)); }); }); });
if (truthy((less(N8_69274, Value(2.0), 0) ? ({ const Value t161169 = out10_69275; truthy(t161169) ? t161169 : Value(!truthy(busy3_69276)); }) : out10_69275))) {
{
(void)({ const Value t161170 = N8_69274; set(H7_69271, NM(126), t161170, SITE(100034)); t161170; });
(void)({ const double t161173 = (less(N8_69274, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t161172 = (num(N8_69274) - 1.0); Jmin(t161172, Jround(({ Value t161171 = get(self, NM(143), SITE(100035)); Jmax(num(t161171), num(get(self, NM(809), SITE(100036)))); }))); }))); set(H7_69271, NM(753), Value(t161173), SITE(100037)); t161173; });
Value ok2_69278 = ({ const Value t161174 = H7_69271; ({ const Value t161175[] = {Value((-1.0))}; invoke(t161174, NM(751), SITE(100038), t161175, uint32_t(1)); }); });
if (truthy(ok2_69278)) {
{
(void)({ const bool t161177 = ({ const bool t161176 = true; set(H7_69271, NM(220), Value(t161176), SITE(100039)); t161176; }); set(self, NM(1892), Value(t161177), SITE(100040)); t161177; });
(void)({ const bool t161178 = false; set(self, NM(12), Value(t161178), SITE(100041)); t161178; });
(void)({ const double t161179 = 0.0; set(self, NM(1136), Value(t161179), SITE(100042)); t161179; });
return Value(true);
}
}
if (less(N8_69274, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1517), SITE(100043)), Value(1.0), 1)) {
(void)({ const bool t161180 = less(side8_69270, Value(0.0), 0); set(self, NM(12), Value(t161180), SITE(100044)); t161180; });
} else {
{
(void)({ const bool t161181 = false; set(self, NM(12), Value(t161181), SITE(100045)); t161181; });
(void)({ const double t161182 = (less(side8_69270, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1136), Value(t161182), SITE(100046)); t161182; });
(void)({ const double t161183 = (less(side8_69270, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1132), Value(t161183), SITE(100047)); t161183; });
}
}
return Value(true);
}
// toned 56822
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_69614 = c[0]; 
return (G.l__1898 = ({ const Value t162433 = G.WARM8_1891; ({ const Value t162434[] = {Value(function(w10867, "", 2, {tint4_69614}, 2))}; invoke(t162433, NM(16), SITE(101667), t162434, uint32_t(1)); }); }));
}
// h4 57238
Value w10949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69970 = c.fn->held_()[0]; Box* e_69973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69972 = c.fn->held_()[2]; const Value d_69971 = c.fn->held_()[3];  Value q2_69981 = c[0]; 
return ({ const Value t163110 = self; ({ const Value t163111[] = {add(Value(240.0), q2_69981), ({ const Value t163112[] = {X0_69970}; call(G.round7_1911, undefined, t163112, uint32_t(1)); }), Value(({ double t163114 = ({ double t163113 = (num(e_69973->v) * 4.0); (t163113 + (less(u_69972, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163114 + (less(d_69971, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t163110, NM(140), SITE(101972), t163111, uint32_t(3)); }); });
}
// siteat 57492
Value w11020(const Call& c) { Globals& G = *now_; (void)c;     Value t_70229 = c[0]; 
Value u_70230 = ({ const Value t163542[] = {t_70229, Value(3.6), Value(0.5)}; call(G.tog_1943, undefined, t163542, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.06), ({ const Value t163543[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_70230}; call(G.mid2_1944, undefined, t163543, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// iguana 61250
Value w11163(const Call& c) { (void)c;      
return Value(0.24);
}
// reach3 61300
Value w11171(const Call& c) { (void)c;     Value q2_70586 = c[0]; 
Value x_70587 = Value(0.0); Value y_70588 = Value(0.0); double low9_70589 = 9.0;
double s2_70590 = std::sin((-num(get(q2_70586, NM(1006), SITE(102297))))); double k_70591 = std::cos(num(get(q2_70586, NM(1006), SITE(102298))));
for (Walk t164141(({ const Value t164143 = get(q2_70586, NM(140), SITE(102299)); ({ const Value t164144[] = {regex(TX(11877), "g")}; invoke(t164143, NM(2501), SITE(102300), t164144, uint32_t(1)); }); })); t164141.next();) { const Value t164142 = listOf(t164141.now()); Value t_70594 = element(t164142, 1.0); Value n3_70595 = element(t164142, 2.0);
{
Value v_70596 = ({ const Value t164148 = ({ const Value t164147 = ({ const Value t164145 = n3_70595; ({ const Value t164146[] = {regex(TX(7215), "g")}; invoke(t164145, NM(309), SITE(102301), t164146, uint32_t(1)); }); }); truthy(t164147) ? t164147 : Value(array()); }); ({ const Value t164149[] = {global(NM(305), SITE(102302))}; invoke(t164148, NM(16), SITE(102303), t164149, uint32_t(1)); }); });
if (equal(t_70594, TX(2092))) {
(void)(x_70587 = element(v_70596, 0.0));
} else {
if (equal(t_70594, TX(1829))) {
(void)(y_70588 = element(v_70596, 0.0));
} else {
{
(void)(x_70587 = element(v_70596, (num(lengthOf(v_70596, SITE(102304))) - 2.0)));
(void)(y_70588 = element(v_70596, (num(lengthOf(v_70596, SITE(102305))) - 1.0)));
}
}
}
(void)(low9_70589 = ({ double t164151 = low9_70589; Jmin(t164151, ({ double t164150 = (num(x_70587) * s2_70590); (t164150 + (num(y_70588) * k_70591)); })); }));
}
}
double need3_70592 = Jmax(0.0, (num(({ double t164152 = low9_70589; add(Value(t164152), element(get(q2_70586, NM(124), SITE(102306)), 1.0)); })) - 0.05)); double dip2_70593 = Jmin((0.07 * num(get(q2_70586, NM(227), SITE(102307)))), need3_70592);
(void)({ const double t164153 = Jmin(0.45, ((need3_70592 - dip2_70593) / Jmax(0.1, (-low9_70589)))); set(q2_70586, NM(282), Value(t164153), SITE(102308)); t164153; });
return Value(dip2_70593);
}
// function 61881
Value w11217(const Call& c) { (void)c;   const Value k_70713 = c.fn->held_()[0];  Value a2_70718 = c[0]; 
return Value((!equal(a2_70718, k_70713) && !truthy(get(a2_70718, NM(1144), SITE(102626)))));
}
// busy3 61908
Value w11220(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(779), SITE(102667)), SITE(102668)), Value(0.0), 1) || less(get(self, NM(3138), SITE(102669)), Value(0.0), 1)));
}
// bikeRow 62280
Value w11230(const Call& c) { (void)c;     Value B14_70769 = c[0]; Value T6_70770 = c[1]; Value x_70771 = c[2]; Value n3_70772 = c[3]; 
{ double e_70773 = 0.0;
for (; less(Value(e_70773), n3_70772, 0); (e_70773 = (e_70773 + 1.0))) {
{
Value u_70774 = add(x_70771, Value((e_70773 * 1.05))); Value q2_70775 = ({ Value t164725 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t164725, Jmod(e_70773, 3.0)); });
for (Walk t164726(listed({Value(0.0), Value(0.82)})); t164726.next();) { Value v_70776 = t164726.now();
(void)({ const Value t164727 = B14_70769; ({ const Value t164728[] = {add(u_70774, v_70776), Value(0.3), Value(0.3), ({ const Value t164729 = T6_70770; ({ const Value t164730[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t164729, NM(892), SITE(102778), t164730, uint32_t(1)); }); })}; invoke(t164727, NM(349), SITE(102779), t164728, uint32_t(4)); }); });
}
(void)({ const Value t164731 = B14_70769; ({ const Value t164732[] = {listed({listed({add(u_70774, Value(0.1)), Value(0.5)}), listed({add(u_70774, Value(0.2)), Value(0.85)}), listed({add(u_70774, Value(0.62)), Value(0.8)}), listed({add(u_70774, Value(0.78)), Value(0.5)})}), ({ const Value t164733 = T6_70770; ({ const Value t164734[] = {q2_70775}; invoke(t164733, NM(892), SITE(102780), t164734, uint32_t(1)); }); })}; invoke(t164731, NM(509), SITE(102781), t164732, uint32_t(2)); }); });
(void)({ const Value t164735 = B14_70769; ({ const Value t164736[] = {listed({listed({listed({add(u_70774, Value(0.7)), Value(0.4)}), listed({add(u_70774, Value(0.5)), Value(1.12)}), listed({add(u_70774, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t164735, NM(210), SITE(102782), t164736, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 62642
Value w11260(const Call& c) { (void)c;     Value __70993 = c[0]; Value e_70994 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70994) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70994) * 0.72))), Value(1.5)})});
}
// park 63258
Value w11300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_71142 = get(self, NM(532), SITE(103447)); Value land3_71143 = get(get(get(self, NM(4), SITE(103448)), NM(104), SITE(103449)), NM(843), SITE(103450)); Value R6_71144 = ({ const Value t165958 = ({ Value t165957 = G.PARKED_2121; element(t165957, get(get(get(self, NM(4), SITE(103451)), NM(104), SITE(103452)), NM(80), SITE(103453))); }); truthy(t165958) ? t165958 : get(G.PARKED_2121, NM(816), SITE(103454)); }); Value c2_71145 = get(land3_71143, NM(193), SITE(103455));
(void)({ const Value t165960 = self; Value t165959 = get(t165960, NM(219), SITE(103456)); if (!truthy(t165959)) { t165959 = made(SHAPE(479), {Value(0.0)}); set(t165960, NM(219), t165959, SITE(103457)); } t165959; });
for (Walk t165961(listed({listed({element(R6_71144, 0.0), Value(23.0), Value(0.8)}), listed({element(R6_71144, 1.0), Value((-26.0)), Value(0.55)})})); t165961.next();) { const Value t165962 = listOf(t165961.now()); Value l_71146 = element(t165962, 0.0); Value at19_71147 = element(t165962, 1.0); Value odds_71148 = element(t165962, 2.0);
{
if (less(({ const Value t165963 = self; invoke(t165963, NM(61), SITE(103458), nullptr, uint32_t(0)); }), odds_71148, 1)) {
continue;
}
Value k_71149 = element(l_71146, double(i32(({ Value t165965 = ({ const Value t165964 = self; invoke(t165964, NM(61), SITE(103459), nullptr, uint32_t(0)); }); (num(t165965) * num(lengthOf(l_71146, SITE(103460)))); })) | i32(0.0))); Value rear2_71150 = (equal(k_71149, TX(176)) ? ({ Value t165968 = G.HAULS2_2122; element(t165968, double(i32(({ Value t165967 = ({ const Value t165966 = self; invoke(t165966, NM(61), SITE(103461), nullptr, uint32_t(0)); }); (num(t165967) * num(lengthOf(G.HAULS2_2122, SITE(103462)))); })) | i32(0.0))); }) : TX(2)); Value len3_71151 = get(f884(k_71149, rear2_71150), NM(85), SITE(103463)); Value g_71152 = made(SHAPE(1760), {TX(394), get(G.YARD_1743, NM(807), SITE(103464)), Value(0.0), Value((-2.0)), k_71149, rear2_71150, Value(1.0), len3_71151, ({ Value t165969 = add(get(i_71142, NM(103), SITE(103465)), at19_71147); add(t165969, Value((less(at19_71147, Value(0.0), 1) ? ((num(len3_71151) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_71145, double(i32(({ Value t165971 = ({ const Value t165970 = self; invoke(t165970, NM(61), SITE(103466), nullptr, uint32_t(0)); }); (num(t165971) * num(lengthOf(c2_71145, SITE(103467)))); })) | i32(0.0))), TX(2611), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t165972 = self; invoke(t165972, NM(61), SITE(103468), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t165973 = get(g_71152, NM(1132), SITE(103469)); set(g_71152, NM(103), t165973, SITE(103470)); t165973; });
Value L5_71153 = (equal(Value(kindOf(get(land3_71143, NM(1569), SITE(103474)))), TX(505)) ? ({ const Value t165974 = land3_71143; ({ const Value t165975[] = {k_71149, get(self, NM(219), SITE(103471))}; invoke(t165974, NM(1569), SITE(103472), t165975, uint32_t(2)); }); }) : ({ Value t165977; t165977 = ({ const Value t165978 = get(land3_71143, NM(1569), SITE(103473)); if (t165978.none()) goto L165976; element(t165978, k_71149); }); L165976: t165977; }));
if (truthy(({ const Value t165981 = L5_71153; !truthy(t165981) ? t165981 : Value(({ Value t165980 = ({ const Value t165979 = self; invoke(t165979, NM(61), SITE(103475), nullptr, uint32_t(0)); }); less(t165980, element(L5_71153, 1.0), 0); })); }))) {
(void)({ const Value t165984 = element(({ const Value t165982[] = {element(L5_71153, 0.0), ({ const Value t165983 = self; invoke(t165983, NM(61), SITE(103476), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t165982, uint32_t(2)); }), 0.0); set(g_71152, NM(834), t165984, SITE(103477)); t165984; });
}
(void)({ const Value t165985 = get(self, NM(117), SITE(103478)); ({ const Value t165986[] = {g_71152}; invoke(t165985, NM(2), SITE(103479), t165986, uint32_t(1)); }); });
}
}
return undefined;
}
// function 68264
static Sleeper g11425(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71574 = c[0]; 
Value a2_71575 = ({ const Value t167757 = S44_71574; ({ const Value t167758[] = {TX(1135), TX(13)}; invoke(t167757, NM(1138), SITE(104999), t167758, uint32_t(2)); }); }); Value b_71576 = ({ const Value t167759 = S44_71574; ({ const Value t167760[] = {TX(1135), TX(9)}; invoke(t167759, NM(1138), SITE(105000), t167760, uint32_t(2)); }); }); Value d_71577 = ({ const Value t167761 = S44_71574; ({ const Value t167762[] = {({ const Value t167763[] = {S44_71574}; call(G.breed_2178, undefined, t167763, uint32_t(1)); }), a2_71575}; invoke(t167761, NM(1139), SITE(105001), t167762, uint32_t(2)); }); }); Value e_71578 = ({ const Value t167764 = S44_71574; ({ const Value t167765[] = {({ const Value t167766[] = {S44_71574}; call(G.breed_2178, undefined, t167766, uint32_t(1)); }), b_71576}; invoke(t167764, NM(1139), SITE(105002), t167765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167767 = S44_71574; ({ const Value t167768[] = {({ const Value t167769 = a2_71575; ({ const Value t167770[] = {Value((num(get(S44_71574, NM(7), SITE(105003))) - 1.4)), get(S44_71574, NM(522), SITE(105004))}; invoke(t167769, NM(1136), SITE(105005), t167770, uint32_t(2)); }); }), ({ const Value t167771 = b_71576; ({ const Value t167772[] = {add(get(S44_71574, NM(7), SITE(105006)), Value(1.4)), get(S44_71574, NM(522), SITE(105007))}; invoke(t167771, NM(1136), SITE(105008), t167772, uint32_t(2)); }); })}; invoke(t167767, NM(292), SITE(105009), t167768, uint32_t(2)); }); })});
(void)({ const bool t167774 = ({ const bool t167773 = true; set(e_71578, NM(1141), Value(t167773), SITE(105010)); t167773; }); set(d_71577, NM(1141), Value(t167774), SITE(105011)); t167774; });
Value D11_71579 = add(({ const Value t167775 = S44_71574; ({ const Value t167776[] = {d_71577}; invoke(t167775, NM(295), SITE(105012), t167776, uint32_t(1)); }); }), Value(0.08)); Value F6_71580 = add(({ const Value t167777 = S44_71574; ({ const Value t167778[] = {e_71578}; invoke(t167777, NM(295), SITE(105013), t167778, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t167779 = S44_71574; ({ const Value t167780[] = {({ const Value t167781 = d_71577; ({ const Value t167782[] = {Value((num(get(S44_71574, NM(7), SITE(105014))) - num(D11_71579))), Value((num(get(S44_71574, NM(522), SITE(105015))) - 0.5))}; invoke(t167781, NM(1136), SITE(105016), t167782, uint32_t(2)); }); }), ({ const Value t167783 = e_71578; ({ const Value t167784[] = {add(get(S44_71574, NM(7), SITE(105017)), F6_71580), Value((num(get(S44_71574, NM(522), SITE(105018))) - 0.5))}; invoke(t167783, NM(1136), SITE(105019), t167784, uint32_t(2)); }); })}; invoke(t167779, NM(292), SITE(105020), t167780, uint32_t(2)); }); })});
(void)({ const double t167785 = 1.0; set(d_71577, NM(370), Value(t167785), SITE(105021)); t167785; });
(void)({ const double t167786 = (-1.0); set(e_71578, NM(370), Value(t167786), SITE(105022)); t167786; });
(void)({ const double t167788 = ({ const double t167787 = 0.4; set(e_71578, NM(1006), Value(t167787), SITE(105023)); t167787; }); set(d_71577, NM(1006), Value(t167788), SITE(105024)); t167788; });
(void)({ const Value t167789[] = {S44_71574, d_71577, Value((-22.0))}; call(G.bark_2179, undefined, t167789, uint32_t(3)); });
Value q2_71581 = ({ const Value t167790 = S44_71574; ({ const Value t167791[] = {({ const Value t167792[] = {S44_71574, a2_71575, b_71576, ({ const Value t167793 = S44_71574; ({ const Value t167794[] = {Value(9.0), Value(18.0)}; invoke(t167793, NM(126), SITE(105025), t167794, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t167792, uint32_t(4)); })}; invoke(t167790, NM(453), SITE(105026), t167791, uint32_t(1)); }); });
{ double i_71582 = 0.0;
for (; (i_71582 < 3.0); (i_71582 = (i_71582 + 1.0))) {
{
(void)(co_await Each{({ const Value t167796 = S44_71574; ({ const Value t167797[] = {({ const Value t167798 = S44_71574; ({ const Value t167799[] = {Value(1.0), Value(3.0)}; invoke(t167798, NM(126), SITE(105027), t167799, uint32_t(2)); }); })}; invoke(t167796, NM(859), SITE(105028), t167797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167800 = S44_71574; ({ const Value t167801[] = {({ const Value t167802 = d_71577; ({ const Value t167803[] = {({ Value t167804 = get(S44_71574, NM(7), SITE(105029)); add(t167804, (truthy(double(i32(i_71582) & i32(1.0))) ? Value((-num(D11_71579))) : D11_71579)); }), Value((num(get(S44_71574, NM(522), SITE(105030))) - 0.5))}; invoke(t167802, NM(1136), SITE(105031), t167803, uint32_t(2)); }); }), ({ const Value t167805 = e_71578; ({ const Value t167806[] = {({ Value t167807 = get(S44_71574, NM(7), SITE(105032)); add(t167807, (truthy(double(i32(i_71582) & i32(1.0))) ? F6_71580 : Value((-num(F6_71580))))); }), Value((num(get(S44_71574, NM(522), SITE(105033))) - 0.9))}; invoke(t167805, NM(1136), SITE(105034), t167806, uint32_t(2)); }); })}; invoke(t167800, NM(292), SITE(105035), t167801, uint32_t(2)); }); })});
(void)({ const double t167809 = (({ Value t167808 = get(d_71577, NM(7), SITE(105036)); less(t167808, get(e_71578, NM(7), SITE(105037)), 0); }) ? 1.0 : (-1.0)); set(d_71577, NM(370), Value(t167809), SITE(105038)); t167809; });
(void)({ const double t167810 = (-num(get(d_71577, NM(370), SITE(105039)))); set(e_71578, NM(370), Value(t167810), SITE(105040)); t167810; });
}
} }
(void)(co_await Each{({ const Value t167811 = S44_71574; ({ const Value t167812[] = {Value(function(w11426, "", 0, {q2_71581}, 2))}; invoke(t167811, NM(1151), SITE(105041), t167812, uint32_t(1)); }); })});
(void)({ const double t167814 = ({ const double t167813 = 0.0; set(e_71578, NM(1006), Value(t167813), SITE(105042)); t167813; }); set(d_71577, NM(1006), Value(t167814), SITE(105043)); t167814; });
(void)({ const bool t167816 = ({ const bool t167815 = false; set(e_71578, NM(1141), Value(t167815), SITE(105044)); t167815; }); set(d_71577, NM(1141), Value(t167816), SITE(105045)); t167816; });
(void)(co_await Each{({ const Value t167817 = S44_71574; ({ const Value t167818[] = {({ const Value t167819 = a2_71575; ({ const Value t167820[] = {Value(1.0)}; invoke(t167819, NM(143), SITE(105046), t167820, uint32_t(1)); }); }), ({ const Value t167821 = b_71576; ({ const Value t167822[] = {Value((-1.0))}; invoke(t167821, NM(143), SITE(105047), t167822, uint32_t(1)); }); })}; invoke(t167817, NM(292), SITE(105048), t167818, uint32_t(2)); }); })});
co_return undefined;
}
Value w11425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 70057
Value w11534(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106546)), NM(1391), SITE(106547));
}
// pick 70078
Value w11541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71947 = restArgs(c, 0); 
if (truthy(({ const bool t169858 = equal(lengthOf(l_71947, SITE(106558)), Value(1.0)); !t169858 ? Value(t169858) : ({ const Value t169856 = global(NM(122), SITE(106559)); ({ const Value t169857[] = {element(l_71947, 0.0)}; invoke(t169856, NM(773), SITE(106560), t169857, uint32_t(1)); }); }); }))) {
(void)(l_71947 = element(l_71947, 0.0));
}
return ({ Value t169861 = l_71947; element(t169861, double(i32(({ Value t169860 = ({ const Value t169859 = self; invoke(t169859, NM(61), SITE(106561), nullptr, uint32_t(0)); }); (num(t169860) * num(lengthOf(l_71947, SITE(106562)))); })) | i32(0.0))); });
}
// shut3 70326
Value f11581(Value x_72056, Value z_72057, Value L5_72045, Value a2_72042, Value w_72046, Value h4_72047) { Globals& G = *now_; 
return ({ const Value t170325 = ({ const Value t170323[] = {L5_72045, a2_72042, x_72056, z_72057, made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t170323, uint32_t(5)); }); truthy(t170325) ? t170325 : ({ const Value t170324[] = {L5_72045, x_72056, z_72057, Value((num(w_72046) * 0.8)), h4_72047}; call(G.deepIn_2208, undefined, t170324, uint32_t(5)); }); });
}
// behind 70691
Value w11641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72246 = c[0]; Value z_72247 = c[1]; Value half6_72248 = c[2]; Value X_72249 = c[3]; Value Z03_72250 = c[4]; Value h4_72251 = c[5]; 
const Value t170903 = get(self, NM(287), SITE(107565)); needObject(t170903); Value s2_72252 = get(t170903, NM(103), SITE(107566)); Value dz_72253 = get(t170903, NM(517), SITE(107567)); double k_72254 = (1.0 / num(add(z_72247, dz_72253))); double K2_72255 = (1.0 / num(add(Z03_72250, dz_72253))); double a2_72256 = (((num(x_72246) - num(half6_72248)) - num(s2_72252)) * k_72254); double b_72257 = ((num(add(x_72246, half6_72248)) - num(s2_72252)) * k_72254); double A3_72258 = (((num(X_72249) - num(h4_72251)) - num(s2_72252)) * K2_72255); double B14_72259 = ((num(add(X_72249, h4_72251)) - num(s2_72252)) * K2_72255);
return ({ const Value t170904[] = {Value((({ Value t170907 = ({ const Value t170905[] = {Value(b_72257), Value(B14_72259)}; call(G.min9_2212, undefined, t170905, uint32_t(2)); }); (num(t170907) - num(({ const Value t170906[] = {Value(a2_72256), Value(A3_72258)}; call(G.max9_2213, undefined, t170906, uint32_t(2)); }))); }) / (b_72257 - a2_72256))), Value(0.0), Value(1.0)}; call(G.clamp8_2218, undefined, t170904, uint32_t(3)); });
}
// function 70928
Value w11687(const Call& c) { (void)c;   const Value c2_72385 = c.fn->held_()[0]; const Value X_72387 = c.fn->held_()[1]; const Value Y_72388 = c.fn->held_()[2]; const Value x_72381 = c.fn->held_()[3]; const Value m3_72383 = c.fn->held_()[4]; const Value d_72386 = c.fn->held_()[5]; const Value y_72382 = c.fn->held_()[6];  const Value t171257 = listOf(c[0]); Value u_72411 = element(t171257, 0.0); Value v_72412 = element(t171257, 1.0); Value i_72413 = c[1]; 
return ({ const Value t171258 = c2_72385; const Value t171259 = element(t171258, (truthy(i_72413) ? TX(257) : TX(258))); ({ const Value t171260[] = {f11680(u_72411, x_72381, m3_72383, d_72386), Value(f11681(v_72412, y_72382, m3_72383))}; call(t171259, t171258, t171260, uint32_t(2)); }); });
}
// cooler 71073
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72601 = c[0]; Value a2_72602 = c[1]; Value x_72603 = c[2]; Value y_72604 = c[3]; Value m3_72605 = c[4]; Value t_72606 = c[5]; Value line10_72607 = c[6]; 
Value P15_72608 = ({ const Value t171494[] = {K2_72601, a2_72602, x_72603, y_72604, m3_72605, line10_72607}; call(G.pen2_2236, undefined, t171494, uint32_t(6)); });
(void)({ const Value t171495 = P15_72608; ({ const Value t171496[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t171497[] = {({ const Value t171498 = get(a2_72602, NM(792), SITE(107938)); truthy(t171498) ? t171498 : TX(1281); })}; call(t_72606, undefined, t171497, uint32_t(1)); })}; invoke(t171495, NM(488), SITE(107939), t171496, uint32_t(5)); }); });
(void)({ const Value t171499 = P15_72608; ({ const Value t171500[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t171501[] = {TX(1451)}; call(t_72606, undefined, t171501, uint32_t(1)); })}; invoke(t171499, NM(488), SITE(107940), t171500, uint32_t(5)); }); });
return undefined;
}
// bin 71093
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72668 = c[0]; Value a2_72669 = c[1]; Value x_72670 = c[2]; Value y_72671 = c[3]; Value m3_72672 = c[4]; Value t_72673 = c[5]; Value line10_72674 = c[6]; 
Value P15_72675 = ({ const Value t171545[] = {K2_72668, a2_72669, x_72670, y_72671, m3_72672, line10_72674}; call(G.pen2_2236, undefined, t171545, uint32_t(6)); });
if (truthy(get(a2_72669, NM(1160), SITE(107957)))) {
(void)({ const Value t171546 = P15_72675; ({ const Value t171547[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t171548[] = {TX(11997)}; call(t_72673, undefined, t171548, uint32_t(1)); })}; invoke(t171546, NM(488), SITE(107958), t171547, uint32_t(5)); }); });
} else {
{
(void)({ const Value t171549 = P15_72675; ({ const Value t171550[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t171551[] = {TX(11997)}; call(t_72673, undefined, t171551, uint32_t(1)); })}; invoke(t171549, NM(488), SITE(107959), t171550, uint32_t(5)); }); });
(void)({ const Value t171552 = P15_72675; ({ const Value t171553[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t171554[] = {TX(11998)}; call(t_72673, undefined, t171554, uint32_t(1)); })}; invoke(t171552, NM(488), SITE(107960), t171553, uint32_t(5)); }); });
}
}
return undefined;
}
// dust 71238
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72819 = c[0]; Value a2_72820 = c[1]; Value x_72821 = c[2]; Value y_72822 = c[3]; Value m3_72823 = c[4]; Value t_72824 = c[5]; 
Value P15_72825 = ({ const Value t171811[] = {K2_72819, a2_72820, x_72821, y_72822, m3_72823}; call(G.pen2_2236, undefined, t171811, uint32_t(5)); }); double al_72826 = (1.0 - num(({ const Value t171812[] = {Value(({ Value t171814 = get(a2_72820, NM(174), SITE(108093)); (num(t171814) / num(({ const Value t171813 = get(a2_72820, NM(159), SITE(108094)); truthy(t171813) ? t171813 : Value(1.6); }))); }))}; call(G.clamp8_2218, undefined, t171812, uint32_t(1)); })));
(void)({ const Value t171815 = get(K2_72819, NM(186), SITE(108095)); invoke(t171815, NM(35), SITE(108096), nullptr, uint32_t(0)); });
{ double i_72827 = 0.0;
for (; (i_72827 < 7.0); (i_72827 = (i_72827 + 1.0))) {
{
(void)({ const double t171817 = (0.34 * al_72826); set(get(K2_72819, NM(186), SITE(108097)), NM(30), Value(t171817), SITE(108098)); t171817; });
(void)({ const Value t171818 = P15_72825; ({ const Value t171819[] = {Value(({ double t171822 = ({ double t171820 = ((i_72827 - 3.0) * 0.22); (t171820 * (1.0 + (num(get(a2_72820, NM(174), SITE(108099))) * 0.5))); }); (t171822 + (0.06 * std::sin(({ double t171821 = (num(get(K2_72819, NM(507), SITE(108100))) * 20.0); (t171821 + i_72827); })))); })), Value(({ double t171823 = (0.16 + (0.12 * Jmod(i_72827, 3.0))); (t171823 + (num(get(a2_72820, NM(174), SITE(108101))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_72820, NM(174), SITE(108102)))))), ({ const Value t171824[] = {TX(12006)}; call(t_72824, undefined, t171824, uint32_t(1)); }), Value(false)}; invoke(t171818, NM(349), SITE(108103), t171819, uint32_t(5)); }); });
}
} }
(void)({ const Value t171825 = get(K2_72819, NM(186), SITE(108104)); invoke(t171825, NM(40), SITE(108105), nullptr, uint32_t(0)); });
return undefined;
}
// word 72680
Value w11803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73220 = c[0]; Value far8_73221 = c[1]; 
for (Walk t172914(({ const Value t172915 = get(self, NM(780), SITE(108991)); invoke(t172915, NM(1419), SITE(108992), nullptr, uint32_t(0)); })); t172914.next();) { Value g_73222 = t172914.now();
{
double d_73223 = (({ Value t172916 = get(g_73222, NM(103), SITE(108993)); (num(t172916) - num(get(g_73222, NM(295), SITE(108994)))); }) - num(s2_73220));
if (((d_73223 < (((-num(get(g_73222, NM(295), SITE(108995)))) * 2.0) - 6.0)) || less(Value(d_73223), get(self, NM(214), SITE(108996)), 1))) {
continue;
}
Value N8_73224 = get(get(g_73222, NM(1204), SITE(108997)), NM(91), SITE(108998)); Value one11_73225 = get(get(g_73222, NM(1204), SITE(108999)), NM(764), SITE(109000));
if ((!truthy(get(g_73222, NM(783), SITE(109001))) && !truthy(get(g_73222, NM(1785), SITE(109002))))) {
{
if (truthy(({ const Value t172917 = get(g_73222, NM(710), SITE(109003)); truthy(t172917) ? t172917 : Value(less(get(g_73222, NM(174), SITE(109004)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172919 = get(g_73222, NM(710), SITE(109005)); truthy(t172919) ? t172919 : ({ const bool t172918 = !truthy(get(g_73222, NM(783), SITE(109006))); !t172918 ? Value(t172918) : get(g_73222, NM(2226), SITE(109007)); }); }))) {
return (((d_73223 > (-4.0)) && (d_73223 < 60.0)) ? listed({TX(12021), TX(3062)}) : null);
}
if ((d_73223 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(109010)))) < 2.0) ? listed({(truthy(get(g_73222, NM(1233), SITE(109008))) ? glue({N8_73224, TX(67), (truthy(one11_73225) ? TX(3277) : TX(12022)), TX(12023)}) : glue({N8_73224, TX(12024)})), TX(3062)}) : listed({glue({TX(12025), ({ const Value t172920 = N8_73224; invoke(t172920, NM(2208), SITE(109009), nullptr, uint32_t(0)); }), TX(12026)}), TX(3031)}));
}
return listed({glue({N8_73224, TX(12027), ({ const Value t172921[] = {Value(d_73223)}; call(far8_73221, undefined, t172921, uint32_t(1)); })}), ((d_73223 < ({ double t172923 = (std::fabs(num(get(self, NM(296), SITE(109011)))) * 5.0); (t172923 + (({ Value t172922 = get(self, NM(296), SITE(109012)); (num(t172922) * num(get(self, NM(296), SITE(109013)))); }) / 9.0)); })) ? TX(3031) : TX(5299))});
}
}
return null;
}
// compressor 72938
Value w11841(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2458;
}
// gears 72949
Value w11852(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_2488;
}
// read3 73046
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value T6_73272 = c[0]; Value x_73273 = c[1]; Value y_73274 = c[2]; 
(void)(x_73273 = Value((({ Value t172978 = x_73273; (num(t172978) * G.N4_2276); }) + 65536.0)));
(void)(y_73274 = Value((({ Value t172979 = y_73274; (num(t172979) * G.N4_2276); }) + 65536.0)));
double i_73275 = double(i32(num(x_73273)) | i32(0.0)); double j_73276 = double(i32(num(y_73274)) | i32(0.0)); double u_73277 = (num(x_73273) - i_73275); double v_73278 = (num(y_73274) - j_73276); double a2_73279 = double(i32(i_73275) & i32(G.NM2_2277)); double b_73280 = double(i32((i_73275 + 1.0)) & i32(G.NM2_2277)); double c2_73281 = ({ double t172980 = double(i32(j_73276) & i32(G.NM2_2277)); (t172980 * G.N4_2276); }); double d_73282 = ({ double t172981 = double(i32((j_73276 + 1.0)) & i32(G.NM2_2277)); (t172981 * G.N4_2276); }); Value p_73283 = element(T6_73272, (c2_73281 + a2_73279)); Value q2_73284 = element(T6_73272, (d_73282 + a2_73279));
Value l_73285 = add(p_73283, Value(((num(element(T6_73272, (c2_73281 + b_73280))) - num(p_73283)) * u_73277)));
return add(l_73285, Value(((num(add(q2_73284, Value(((num(element(T6_73272, (d_73282 + b_73280))) - num(q2_73284)) * u_73277)))) - num(l_73285)) * v_73278)));
}
// day_ 74076
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value h4_73901 = c[0]; 
return Value(({ Value t173855 = ({ const Value t173853[] = {h4_73901, Value(8.4), Value(12.2)}; call(G.ease_267, undefined, t173853, uint32_t(3)); }); (num(t173855) * (1.0 - num(({ const Value t173854[] = {h4_73901, Value(17.6), Value(20.4)}; call(G.ease_267, undefined, t173854, uint32_t(3)); })))); }));
}
// mmh 75133
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value r4_74118 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t174546[] = {r4_74118}; call(G.clamp4_264, undefined, t174546, uint32_t(1)); })), 2.6)));
}
// eye 75445
Value w12022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110271)), TX(12039)) ? ({ Value t174978 = ({ const Value t174976[] = {get(self, NM(1245), SITE(110269)), Value(G.EYE3_2389), Value((G.EYE3_2389 + 20.0))}; call(G.ease_267, undefined, t174976, uint32_t(3)); }); (num(t174978) * (1.0 - num(({ const Value t174977[] = {get(self, NM(1245), SITE(110270)), Value((G.EYE3_2389 + 170.0)), Value((G.EYE3_2389 + 185.0))}; call(G.ease_267, undefined, t174977, uint32_t(3)); })))); }) : 0.0));
}
// when 75933
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74405 = c[0]; 
return ({ const Value t175614[] = {get(q2_74405, NM(268), SITE(110842)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t175614, uint32_t(3)); });
}
// function 77114
Value w12156(const Call& c) { (void)c;     Value p_74974 = c[0]; 
return ({ const Value t177369 = ({ const Value t177367 = p_74974; ({ const Value t177368[] = {TX(1)}; invoke(t177367, NM(20), SITE(112269), t177368, uint32_t(1)); }); }); ({ const Value t177370[] = {Value(function(w12157, "", 1, {}, 2))}; invoke(t177369, NM(16), SITE(112270), t177370, uint32_t(1)); }); });
}
// function 77187
Value w12162(const Call& c) { (void)c;   const double w_75052 = num(c.fn->held_()[0]);  Value q2_75054 = c[0]; 
return Value((num(q2_75054) - w_75052));
}
// d 77989
Value w12220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75809 = c[0]; Value f3_75810 = c[1]; Value t178734 = c[2]; if (t178734.undef()) t178734 = Value(1.0); Value s2_75811 = t178734; Value lw_75812 = c[3]; 
Value x_75813 = get(self, NM(7), SITE(113405)); Value q2_75814 = ({ const Value t178735[] = {d_75809}; call(G.P22_2428, undefined, t178735, uint32_t(1)); });
if (truthy(f3_75810)) {
{
(void)({ const Value t178736 = f3_75810; set(x_75813, NM(27), t178736, SITE(113406)); t178736; });
(void)({ const Value t178737 = x_75813; ({ const Value t178738[] = {q2_75814}; invoke(t178737, NM(204), SITE(113407), t178738, uint32_t(1)); }); });
}
}
if (truthy(s2_75811)) {
{
(void)({ const Value t178739 = (equal(s2_75811, Value(1.0)) ? G.INK4_2425 : s2_75811); set(x_75813, NM(289), t178739, SITE(113408)); t178739; });
(void)({ const Value t178742 = ({ const Value t178740 = self; ({ const Value t178741[] = {lw_75812}; invoke(t178740, NM(4), SITE(113409), t178741, uint32_t(1)); }); }); set(x_75813, NM(290), t178742, SITE(113410)); t178742; });
(void)({ const Value t178743 = x_75813; ({ const Value t178744[] = {q2_75814}; invoke(t178743, NM(291), SITE(113411), t178744, uint32_t(1)); }); });
}
}
return undefined;
}
// s8 80662
Value w12445(const Call& c) { Globals& G = *now_; (void)c;     Value v_76744 = c[0]; 
if (less(v_76744, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76744, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76744, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76744)));
}
double q2_76745 = (num(v_76744) * 4096.0); double i_76746 = double(i32(q2_76745) | i32(0.0));
return ({ Value t180830 = element(G.TO8_2587, i_76746); add(t180830, Value((({ Value t180829 = element(G.TO8_2587, (i_76746 + 1.0)); (num(t180829) - num(element(G.TO8_2587, i_76746))); }) * (q2_76745 - i_76746)))); });
}
// drop 81288
Value w12486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76896 = c[0]; Value e_76897 = c[1]; 
(void)({ const Value t181140 = get(self, NM(302), SITE(114805)); ({ const Value t181141[] = {k_76896}; invoke(t181140, NM(115), SITE(114806), t181141, uint32_t(1)); }); });
(void)({ const Value t181142 = self; const Value t181144 = get(t181142, NM(3264), SITE(114807)); const double t181145 = (num(t181144) - (({ Value t181146 = get(e_76897, NM(1013), SITE(114808)); (num(t181146) * num(get(e_76897, NM(552), SITE(114809)))); }) * 4.0)); set(t181142, NM(3264), Value(t181145), SITE(114810)); t181145; });
(void)({ Value t181149 = get(e_76897, NM(547), SITE(114813)); ({ const double t181148 = ({ const double t181147 = 0.0; set(get(e_76897, NM(547), SITE(114811)), NM(42), Value(t181147), SITE(114812)); t181147; }); set(t181149, NM(29), Value(t181148), SITE(114814)); t181148; }); });
return undefined;
}
// constructor 81604
Value w12492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_76932 = c[0]; 
(void)({ const Value t181249 = w_76932; set(self, NM(4), t181249, SITE(114912)); t181249; });
(void)({ const Value t181251 = ({ const Value t181250[] = {w_76932}; construct(G.Waters_1086, t181250, uint32_t(1)); }); set(self, NM(561), t181251, SITE(114913)); t181251; });
(void)({ const Value t181252 = Value(array()); set(self, NM(555), t181252, SITE(114914)); t181252; });
(void)({ const Value t181253 = construct(global(NM(653), SITE(114915)), nullptr, uint32_t(0)); set(self, NM(3267), t181253, SITE(114916)); t181253; });
(void)({ const Value t181254 = get(get(w_76932, NM(104), SITE(114917)), NM(649), SITE(114918)); set(self, NM(619), t181254, SITE(114919)); t181254; });
(void)({ const Value t181257 = ({ const Value t181255 = G.Z3_2648; ({ const Value t181256[] = {Value(function(w12493, "", 0, {}, 2))}; invoke(t181255, NM(16), SITE(114920), t181256, uint32_t(1)); }); }); set(self, NM(871), t181257, SITE(114921)); t181257; });
(void)({ const double t181258 = 0.0; set(self, NM(116), Value(t181258), SITE(114922)); t181258; });
return self;
}
// height 81794
Value w12513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77096 = c[0]; Value z_77097 = c[1]; Value k_77098 = c[2]; 
Value w_77099 = get(self, NM(4), SITE(115113)); Value B0_77100 = ({ const Value t181577 = w_77099; ({ const Value t181578[] = {X_77096}; invoke(t181577, NM(658), SITE(115114), t181578, uint32_t(1)); }); }); Value dp_77101 = ({ const Value t181583 = ({ const Value t181579 = get(get(w_77099, NM(104), SITE(115115)), NM(64), SITE(115116)); !truthy(t181579) ? t181579 : Value(less(element(B0_77100, 2.0), Value(0.0), 1)); }); !truthy(t181583) ? t181583 : Value(({ bool t181582 = !!truthy(get(({ Value t181580 = get(self, NM(619), SITE(115117)); element(t181580, element(B0_77100, 0.0)); }), NM(64), SITE(115118))); !(t181582 == !!truthy(get(({ Value t181581 = get(self, NM(619), SITE(115119)); element(t181581, element(B0_77100, 1.0)); }), NM(64), SITE(115120)))); })); }); const Value t181592 = listOf((truthy(({ const Value t181591 = ({ const Value t181587 = get(get(w_77099, NM(104), SITE(115124)), NM(64), SITE(115125)); !truthy(t181587) ? t181587 : Value(less(z_77097, Value(1500.0), 1)); }); !truthy(t181591) ? t181591 : get(({ Value t181590 = get(self, NM(619), SITE(115126)); element(t181590, get(({ const Value t181588 = w_77099; ({ const Value t181589[] = {X_77096}; invoke(t181588, NM(455), SITE(115127), t181589, uint32_t(1)); }); }), NM(199), SITE(115128))); }), NM(64), SITE(115129)); })) ? ({ const Value t181584 = self; ({ const Value t181585[] = {X_77096}; invoke(t181584, NM(1194), SITE(115121), t181585, uint32_t(1)); }); }) : (truthy(dp_77101) ? (truthy(get(({ Value t181586 = get(self, NM(619), SITE(115122)); element(t181586, element(B0_77100, 0.0)); }), NM(64), SITE(115123))) ? listed({element(B0_77100, 1.0), element(B0_77100, 1.0), Value(0.0)}) : listed({element(B0_77100, 0.0), element(B0_77100, 0.0), Value(0.0)})) : B0_77100))); Value a2_77102 = element(t181592, 0.0); Value b_77103 = element(t181592, 1.0); Value t_77104 = element(t181592, 2.0); double r4_77105 = Jmin((num(z_77097) * 0.5), 2600.0); Value base11_77106 = (less(z_77097, Value(100.0), 0) ? ({ const Value t181593 = w_77099; ({ const Value t181594[] = {X_77096}; invoke(t181593, NM(42), SITE(115130), t181594, uint32_t(1)); }); }) : Value((num(({ Value t181602 = ({ Value t181599 = ({ const Value t181595 = w_77099; ({ const Value t181596[] = {Value((num(X_77096) - r4_77105))}; invoke(t181595, NM(42), SITE(115131), t181596, uint32_t(1)); }); }); add(t181599, ({ const Value t181597 = w_77099; ({ const Value t181598[] = {add(X_77096, Value(r4_77105))}; invoke(t181597, NM(42), SITE(115132), t181598, uint32_t(1)); }); })); }); add(t181602, Value((2.0 * num(({ const Value t181600 = w_77099; ({ const Value t181601[] = {X_77096}; invoke(t181600, NM(42), SITE(115133), t181601, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_77107 = ({ const Value t181603 = self; ({ const Value t181604[] = {a2_77102, X_77096, z_77097, base11_77106, k_77098}; invoke(t181603, NM(764), SITE(115134), t181604, uint32_t(5)); }); });
if (less(t_77104, Value(0.002), 1)) {
(void)(h4_77107 = ({ const Value t181605[] = {h4_77107, ({ const Value t181606 = self; ({ const Value t181607[] = {b_77103, X_77096, z_77097, base11_77106, k_77098}; invoke(t181606, NM(764), SITE(115135), t181607, uint32_t(5)); }); }), t_77104}; call(G.mix3_265, undefined, t181605, uint32_t(3)); }));
}
Value A3_77108 = element(get(self, NM(619), SITE(115136)), a2_77102); Value B14_77109 = element(get(self, NM(619), SITE(115137)), b_77103); Value sea_77110 = (truthy(({ const bool t181611 = equal(get(self, NM(3273), SITE(115141)), Value(false)); t181611 ? Value(t181611) : get(get(w_77099, NM(104), SITE(115142)), NM(64), SITE(115143)); })) ? ({ double t181608 = (truthy(get(A3_77108, NM(699), SITE(115138))) ? (1.0 - num(t_77104)) : 0.0); add(Value(t181608), (truthy(get(B14_77109, NM(699), SITE(115139))) ? t_77104 : Value(0.0))); }) : ({ const Value t181609 = self; ({ const Value t181610[] = {X_77096, z_77097}; invoke(t181609, NM(3274), SITE(115140), t181610, uint32_t(2)); }); }));
double water5_77111 = 0.0;
Value rv_77112 = ({ const Value t181612 = get(A3_77108, NM(676), SITE(115144)); truthy(t181612) ? t181612 : get(B14_77109, NM(676), SITE(115145)); });
if ((less(z_77097, Value(2600.0), 0) && !truthy(get(get(w_77099, NM(104), SITE(115146)), NM(1079), SITE(115147))))) {
{
Value road7_77113 = ({ const Value t181613 = w_77099; ({ const Value t181614[] = {X_77096}; invoke(t181613, NM(42), SITE(115148), t181614, uint32_t(1)); }); }); Value high4_77114 = (truthy(rv_77112) ? ({ const Value t181615[] = {Value((num(road7_77113) - num(({ const Value t181616 = get(rv_77112, NM(677), SITE(115149)); truthy(t181616) ? t181616 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t181615, uint32_t(3)); }) : Value(1.0)); double tw_77115 = (num(({ const Value t181617[] = {({ double t181618 = (truthy(get(A3_77108, NM(462), SITE(115150))) ? (1.0 - num(t_77104)) : 0.0); add(Value(t181618), (truthy(get(B14_77109, NM(462), SITE(115151))) ? t_77104 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t181617, uint32_t(3)); })) * num(high4_77114));
if (((tw_77115 > 0.0) && ({ Value t181619 = h4_77107; less(t181619, Value((num(road7_77113) - 2.0)), 0); }))) {
(void)(h4_77107 = Value(({ Value t181622 = h4_77107; Jmax(num(t181622), num(({ const Value t181620[] = {h4_77107, Value(({ double t181621 = (num(road7_77113) - 2.0); (t181621 - (num(z_77097) * 0.035)); })), Value(tw_77115)}; call(G.mix3_265, undefined, t181620, uint32_t(3)); }))); })));
}
Value own9_77116 = ({ double t181625 = (truthy(({ const Value t181623 = get(A3_77108, NM(674), SITE(115152)); truthy(t181623) ? t181623 : get(A3_77108, NM(3275), SITE(115153)); })) ? (1.0 - num(t_77104)) : 0.0); add(Value(t181625), (truthy(({ const Value t181624 = get(B14_77109, NM(674), SITE(115154)); truthy(t181624) ? t181624 : get(B14_77109, NM(3275), SITE(115155)); })) ? t_77104 : Value(0.0))); });
if (truthy(({ const Value t181627 = ({ const Value t181626 = rv_77112; !truthy(t181626) ? t181626 : Value(less(high4_77114, Value(0.0), 1)); }); !truthy(t181627) ? t181627 : Value(less(own9_77116, Value(0.5), 0)); }))) {
(void)(h4_77107 = Value(({ Value t181630 = h4_77107; Jmax(num(t181630), num(({ const Value t181628[] = {h4_77107, Value((num(road7_77113) - (Jmax(0.0, (num(z_77097) - 44.0)) * 0.4))), Value((num(high4_77114) * (1.0 - num(({ const Value t181629[] = {own9_77116, Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t181629, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t181628, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_77112)) {
{
Value u_77117 = (truthy(get(A3_77108, NM(676), SITE(115157))) ? Value((truthy(get(B14_77109, NM(676), SITE(115156))) ? 1.0 : (1.0 - num(t_77104)))) : t_77104);
if (less(u_77117, Value(0.5), 0)) {
(void)(h4_77107 = ({ const Value t181631[] = {h4_77107, Value(({ Value t181634 = h4_77107; Jmax(num(t181634), ({ Value t181633 = add(get(rv_77112, NM(677), SITE(115158)), Value(3.0)); (num(t181633) - (9.0 * num(({ const Value t181632[] = {u_77117, Value(0.36), Value(0.5)}; call(G.ease_267, undefined, t181632, uint32_t(3)); })))); })); })), ({ const Value t181635[] = {u_77117, Value(0.1), Value(0.34)}; call(G.ease_267, undefined, t181635, uint32_t(3)); })}; call(G.mix3_265, undefined, t181631, uint32_t(3)); }));
}
double up6_77118 = ({ Value t181638 = add(get(rv_77112, NM(677), SITE(115159)), Value(0.5)); (num(t181638) - num(({ const Value t181636 = w_77099; ({ const Value t181637[] = {X_77096}; invoke(t181636, NM(42), SITE(115160), t181637, uint32_t(1)); }); }))); });
if ((up6_77118 > 0.0)) {
(void)(h4_77107 = ({ const Value t181639[] = {h4_77107, Value(({ Value t181643 = h4_77107; Jmin(num(t181643), num(({ Value t181642 = add(({ const Value t181640 = w_77099; ({ const Value t181641[] = {X_77096}; invoke(t181640, NM(42), SITE(115161), t181641, uint32_t(1)); }); }), Value(2.0)); add(t181642, Value((num(z_77097) * 0.025))); }))); })), ({ const Value t181644[] = {Value(up6_77118), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t181644, uint32_t(3)); })}; call(G.mix3_265, undefined, t181639, uint32_t(3)); }));
}
if (truthy(({ const Value t181645 = get(rv_77112, NM(677), SITE(115162)); !truthy(t181645) ? t181645 : Value((up6_77118 > (-7.0))); }))) {
(void)(h4_77107 = Value(({ Value t181652 = h4_77107; Jmax(num(t181652), num(({ const Value t181646[] = {h4_77107, Value(({ Value t181650 = add(get(rv_77112, NM(677), SITE(115163)), Value(0.8)); (num(t181650) - (1.6 * Jmax(0.0, ({ double t181649 = (((-up6_77118) - 0.5) - (num(z_77097) * 0.008)); (t181649 - (0.7 * num(({ const Value t181647[] = {get(w_77099, NM(516), SITE(115164)), Value(1710.0), Value(({ double t181648 = (num(X_77096) / 90.0); (t181648 + (num(z_77097) * 0.01)); }))}; call(G.noise_269, undefined, t181647, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t181651[] = {Value(up6_77118), Value(1.0), Value(6.0)}; call(G.ease_267, undefined, t181651, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t181646, uint32_t(3)); }))); })));
}
return listed({h4_77107, Value((((({ Value t181653 = h4_77107; less(t181653, get(rv_77112, NM(677), SITE(115165)), 0); }) && less(u_77117, Value(0.36), 1)) && (up6_77118 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_77110, Value(0.02), 1)) {
{
Value cliff_77119 = ({ double t181654 = (truthy(get(A3_77108, NM(3276), SITE(115166))) ? (1.0 - num(t_77104)) : 0.0); add(Value(t181654), (truthy(get(B14_77109, NM(3276), SITE(115167))) ? t_77104 : Value(0.0))); }); Value shore6_77120 = (truthy(({ const Value t181658 = get(A3_77108, NM(90), SITE(115169)); truthy(t181658) ? t181658 : get(B14_77109, NM(90), SITE(115170)); })) ? Value(120.0) : ({ const Value t181655[] = {Value((110.0 + (90.0 * num(({ const Value t181656[] = {get(w_77099, NM(516), SITE(115168)), Value(620.0), Value((num(X_77096) / 900.0))}; call(G.noise_269, undefined, t181656, uint32_t(3)); }))))), Value(46.0), ({ const Value t181657[] = {cliff_77119, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t181657, uint32_t(3)); })}; call(G.mix3_265, undefined, t181655, uint32_t(3)); }));
if (less(sea_77110, Value(0.5), 1)) {
(void)(water5_77111 = 1.0);
}
if (less(z_77097, Value((num(shore6_77120) - 20.0)), 1)) {
{
Value wind_77121 = ({ const Value t181659[] = {z_77097, Value(150.0), Value(900.0)}; call(G.ease_267, undefined, t181659, uint32_t(3)); }); double cape2_77122 = ({ double t181672 = ({ double t181666 = (num(({ const Value t181660[] = {get(w_77099, NM(516), SITE(115171)), add(k_77098, Value(200.0)), Value(({ double t181664 = (num(X_77096) / ((num(z_77097) * 0.55) + 500.0)); (t181664 + ({ double t181663 = (num(wind_77121) * 0.45); (t181663 * num(({ const Value t181661[] = {get(w_77099, NM(516), SITE(115172)), Value(629.0), Value(({ double t181662 = (num(z_77097) / 520.0); (t181662 + (num(X_77096) / 2600.0)); }))}; call(G.noise_269, undefined, t181661, uint32_t(3)); }))); })); }))}; call(G.noise_269, undefined, t181660, uint32_t(3)); })) - 0.28); (t181666 + (0.1 * num(({ const Value t181665[] = {get(w_77099, NM(516), SITE(115173)), add(k_77098, Value(240.0)), Value((num(X_77096) / ((num(z_77097) * 0.1) + 60.0)))}; call(G.noise_269, undefined, t181665, uint32_t(3)); })))); }); (t181672 + (num(wind_77121) * ({ double t181671 = (0.16 * num(({ const Value t181667[] = {get(w_77099, NM(516), SITE(115174)), Value(631.0), Value(({ double t181668 = (num(z_77097) / 170.0); (t181668 + (num(X_77096) / 410.0)); }))}; call(G.noise_269, undefined, t181667, uint32_t(3)); }))); (t181671 + (0.08 * num(({ const Value t181669[] = {get(w_77099, NM(516), SITE(115175)), Value(632.0), Value(({ double t181670 = (num(z_77097) / 61.0); (t181670 - (num(X_77096) / 130.0)); }))}; call(G.noise_269, undefined, t181669, uint32_t(3)); })))); }))); }); double H7_77123 = ((cape2_77122 > 0.0) ? ({ double t181677 = ({ double t181676 = ((1.0 - std::exp(((-cape2_77122) * 2.6))) * num(({ const Value t181673[] = {Value((truthy(({ const Value t181674 = get(A3_77108, NM(90), SITE(115176)); truthy(t181674) ? t181674 : get(B14_77109, NM(90), SITE(115177)); })) ? (3.0 + (num(z_77097) * 0.0022)) : (22.0 + (num(z_77097) * 0.035)))), Value((60.0 + (num(z_77097) * 0.085))), ({ const Value t181675[] = {cliff_77119, Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t181675, uint32_t(3)); })}; call(G.mix3_265, undefined, t181673, uint32_t(3)); }))); (t181676 * (less(z_77097, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t181677 * (less(z_77097, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_77107 = ({ const Value t181678[] = {h4_77107, Value(H7_77123), Value(({ Value t181681 = ({ const Value t181679[] = {sea_77110, Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t181679, uint32_t(3)); }); (num(t181681) * num(({ const Value t181680[] = {Value((num(z_77097) - num(shore6_77120))), Value((-20.0)), Value(6.0)}; call(G.ease_267, undefined, t181680, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181678, uint32_t(3)); }));
}
}
if (truthy(({ const bool t181683 = less(z_77097, Value(200.0), 0); !t181683 ? Value(t181683) : ({ const Value t181682 = get(A3_77108, NM(90), SITE(115178)); truthy(t181682) ? t181682 : get(B14_77109, NM(90), SITE(115179)); }); }))) {
{
double D11_77124 = ({ Value t181687 = ({ const Value t181684 = self; ({ const Value t181685[] = {X_77096}; invoke(t181684, NM(90), SITE(115180), t181685, uint32_t(1)); }); }); (num(t181687) * num(({ const Value t181686[] = {sea_77110, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181686, uint32_t(3)); }))); });
if (less(z_77097, Value(120.0), 1)) {
{
(void)(h4_77107 = ({ const Value t181688[] = {h4_77107, ({ Value t181691 = ({ const Value t181689 = get(A3_77108, NM(90), SITE(115181)); truthy(t181689) ? t181689 : get(B14_77109, NM(90), SITE(115182)); }); add(t181691, Value((0.25 * num(({ const Value t181690[] = {get(w_77099, NM(516), SITE(115183)), Value(626.0), Value((num(X_77096) / 160.0))}; call(G.noise_269, undefined, t181690, uint32_t(3)); }))))); }), Value(D11_77124)}; call(G.mix3_265, undefined, t181688, uint32_t(3)); }));
if ((D11_77124 > 0.3)) {
(void)(water5_77111 = 0.0);
}
}
} else {
(void)(h4_77107 = ({ const Value t181692[] = {h4_77107, Value(({ Value t181696 = h4_77107; Jmin(num(t181696), num(({ Value t181695 = ({ const Value t181693[] = {Value(Jmax(2.4, (num(base11_77106) - 3.3))), Value(2.6), Value(D11_77124)}; call(G.mix3_265, undefined, t181693, uint32_t(3)); }); add(t181695, Value((0.5 * num(({ const Value t181694[] = {get(w_77099, NM(516), SITE(115184)), Value(627.0), add(Value((num(X_77096) / 60.0)), k_77098)}; call(G.noise_269, undefined, t181694, uint32_t(3)); }))))); }))); })), Value(({ Value t181699 = ({ const Value t181697[] = {sea_77110, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t181697, uint32_t(3)); }); (num(t181699) * num(({ const Value t181698[] = {z_77097, Value(56.0), Value(90.0)}; call(G.ease_267, undefined, t181698, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t181692, uint32_t(3)); }));
}
}
}
if ((less(h4_77107, Value(0.0), 0) && less(z_77097, Value((num(shore6_77120) - 20.0)), 1))) {
(void)(water5_77111 = 1.0);
}
}
} else {
(void)(h4_77107 = ({ const Value t181700 = get(self, NM(561), SITE(115185)); ({ const Value t181701[] = {X_77096, z_77097, Value(Jmax(num(h4_77107), 1.0))}; invoke(t181700, NM(611), SITE(115186), t181701, uint32_t(3)); }); }));
}
return listed({Value(({ Value t181706 = ({ const Value t181702 = self; ({ const Value t181703[] = {X_77096, z_77097, h4_77107}; invoke(t181702, NM(569), SITE(115187), t181703, uint32_t(3)); }); }); (num(t181706) - num(({ const Value t181704 = self; ({ const Value t181705[] = {X_77096, z_77097}; invoke(t181704, NM(531), SITE(115188), t181705, uint32_t(2)); }); }))); })), Value(water5_77111)});
}
// tan 81879
Value w12518(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77139 = c.fn->held_()[0]; const Value H7_77154 = c.fn->held_()[1];  Value q2_77158 = c[0]; 
return Value(((num(({ const Value t181765 = self; ({ const Value t181766[] = {get(i_77139, NM(103), SITE(115251)), q2_77158}; invoke(t181765, NM(81), SITE(115252), t181766, uint32_t(2)); }); })) - num(H7_77154)) / num(q2_77158)));
}
// cograil 87495
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77654 = c[0]; Value i_77655 = c[1]; Value T6_77656 = c[2]; 
Value R6_77657 = ({ const Value t182854[] = {K2_77654}; call(G.river3_2717, undefined, t182854, uint32_t(1)); }); Value z0_77658 = (truthy(R6_77657) ? Value(Jmax(300.0, num(add(({ const Value t182855[] = {get(K2_77654, NM(515), SITE(115845)), get(i_77655, NM(103), SITE(115846))}; call(G.far3_1114, undefined, t182855, uint32_t(2)); }), Value(26.0))))) : get(i_77655, NM(522), SITE(115847))); double d_77659 = (less(({ const Value t182856 = T6_77656; ({ const Value t182857[] = {Value(1.0)}; invoke(t182856, NM(61), SITE(115848), t182857, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77660 = 26.0; Value l_77662 = Value(array());
Value head6_77663 = null;
{ double e_77672 = 0.0;
for (; (e_77672 <= n3_77660); (e_77672 = (e_77672 + 1.0))) {
(void)({ const Value t182859 = l_77662; ({ const Value t182860[] = {f12597(Value((e_77672 / n3_77660)), z0_77658, i_77655, d_77659, K2_77654)}; invoke(t182859, NM(2), SITE(115849), t182860, uint32_t(1)); }); });
} }
const Value t182861 = K2_77654; needObject(t182861); Value c2_77664 = get(t182861, NM(186), SITE(115850));
double top3_77665 = 1000000000.0; bool on14_77666 = false;
(void)({ const Value t182862 = c2_77664; invoke(t182862, NM(119), SITE(115851), nullptr, uint32_t(0)); });
for (Walk t182863(l_77662); t182863.next();) { const Value t182864 = listOf(t182863.now()); Value x_77673 = element(t182864, 0.0); Value y_77674 = element(t182864, 1.0);
{
if (less(y_77674, Value((top3_77665 + 0.5)), 0)) {
{
(void)({ const Value t182865 = c2_77664; const Value t182866 = element(t182865, (on14_77666 ? TX(257) : TX(258))); ({ const Value t182867[] = {x_77673, y_77674}; call(t182866, t182865, t182867, uint32_t(2)); }); });
(void)(on14_77666 = true);
(void)(head6_77663 = ({ const Value t182868 = l_77662; ({ const Value t182869[] = {Value(function(w12598, "", 1, {x_77673}, 2))}; invoke(t182868, NM(208), SITE(115852), t182869, uint32_t(1)); }); }));
(void)(top3_77665 = Jmin(top3_77665, num(y_77674)));
}
} else {
(void)(on14_77666 = false);
}
}
}
if ((({ Value t182870 = element(element(l_77662, 0.0), 1.0); (num(t182870) - top3_77665); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182873 = ({ const Value t182871 = T6_77656; ({ const Value t182872[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182871, NM(484), SITE(115853), t182872, uint32_t(1)); }); }); set(c2_77664, NM(289), t182873, SITE(115854)); t182873; });
(void)({ const double t182874 = 1.6; set(c2_77664, NM(290), Value(t182874), SITE(115855)); t182874; });
(void)({ const Value t182875 = c2_77664; invoke(t182875, NM(291), SITE(115856), nullptr, uint32_t(0)); });
if (truthy(head6_77663)) {
{
Value P15_77676 = ({ Value t182877 = ({ Obj* t182876 = object(4); copyInto(t182876, T6_77656); t182876->put(NM(481), element(head6_77663, 0.0)); t182876->put(NM(8), element(head6_77663, 1.0)); t182876->put(NM(302), Value(Jmax(num(element(head6_77663, 2.0)), 0.5))); Value{t182876}; }); f419(K2_77654, t182877, made(SHAPE(273), {Value(d_77659)})); });
(void)({ const Value t182878 = P15_77676; ({ const Value t182879[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182878, NM(282), SITE(115857), t182879, uint32_t(9)); }); });
(void)({ const Value t182880 = P15_77676; ({ const Value t182881[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77655, NM(516), SITE(115858))}; invoke(t182880, NM(495), SITE(115859), t182881, uint32_t(9)); }); });
}
}
double u_77667 = ((std::sin(num(({ double t182882 = (num(get(K2_77654, NM(507), SITE(115860))) * 0.035); add(Value(t182882), get(i_77655, NM(516), SITE(115861))); }))) + 1.0) / 2.0);
if ((less(get(K2_77654, NM(633), SITE(115862)), Value(7.0), 1) && less(get(K2_77654, NM(633), SITE(115863)), Value(21.0), 0))) {
for (Walk t182883(listed({Value((0.04 + (0.92 * u_77667))), Value((0.96 - (0.92 * u_77667)))})); t182883.next();) { Value v_77677 = t182883.now();
{
const Value t182884 = listOf(f12597(v_77677, z0_77658, i_77655, d_77659, K2_77654)); Value x_77678 = element(t182884, 0.0); Value y_77679 = element(t182884, 1.0); Value m3_77680 = element(t182884, 2.0); const Value t182885 = listOf(f12597(Value(Jmin(1.0, num(add(v_77677, Value(0.03))))), z0_77658, i_77655, d_77659, K2_77654)); Value x2_77681 = element(t182885, 0.0); Value y2_77682 = element(t182885, 1.0);
bool hid_77683 = false;
{ double q2_77687 = 0.0;
for (; ({ double t182887 = q2_77687; (t182887 < (num(v_77677) * n3_77660)); }); (q2_77687 = (q2_77687 + 1.0))) {
if (({ Value t182888 = element(element(l_77662, q2_77687), 1.0); less(t182888, Value((num(y_77679) - 1.0)), 0); })) {
(void)(hid_77683 = true);
}
} }
if (hid_77683) {
continue;
}
double a2_77684 = ({ double t182889 = (num(y2_77682) - num(y_77679)); std::atan2(t182889, (num(x2_77681) - num(x_77678))); }); double W9_77685 = Jmax(6.0, (17.0 * num(m3_77680))); double H7_77686 = Jmax(2.4, (4.0 * num(m3_77680)));
(void)({ const Value t182890 = c2_77664; invoke(t182890, NM(35), SITE(115864), nullptr, uint32_t(0)); });
(void)({ const Value t182891 = c2_77664; ({ const Value t182892[] = {x_77678, Value((num(y_77679) - 0.5))}; invoke(t182891, NM(187), SITE(115865), t182892, uint32_t(2)); }); });
(void)({ const Value t182893 = c2_77664; ({ const Value t182894[] = {Value(((std::fabs(a2_77684) > (M_PI / 2.0)) ? (a2_77684 + M_PI) : a2_77684))}; invoke(t182893, NM(279), SITE(115866), t182894, uint32_t(1)); }); });
(void)({ const Value t182897 = ({ const Value t182895 = T6_77656; ({ const Value t182896[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182895, NM(484), SITE(115867), t182896, uint32_t(1)); }); }); set(c2_77664, NM(27), t182897, SITE(115868)); t182897; });
(void)({ const Value t182898 = c2_77664; ({ const Value t182899[] = {Value(((-W9_77685) / 2.0)), Value((-H7_77686)), Value(W9_77685), Value(H7_77686)}; invoke(t182898, NM(46), SITE(115869), t182899, uint32_t(4)); }); });
(void)({ const Value t182908 = ({ const Value t182900 = K2_77654; ({ const Value t182901[] = {({ const Value t182902 = K2_77654; ({ const Value t182903[] = {({ const Value t182904 = get(K2_77654, NM(207), SITE(115870)); ({ const Value t182905[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182904, NM(193), SITE(115871), t182905, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t182906 = get(K2_77654, NM(207), SITE(115872)); ({ const Value t182907[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182906, NM(220), SITE(115873), t182907, uint32_t(4)); }); }))))}; invoke(t182902, NM(480), SITE(115874), t182903, uint32_t(3)); }); })}; invoke(t182900, NM(479), SITE(115875), t182901, uint32_t(1)); }); }); set(c2_77664, NM(27), t182908, SITE(115876)); t182908; });
{ double e_77688 = 0.0;
for (; (e_77688 < 7.0); (e_77688 = (e_77688 + 1.0))) {
(void)({ const Value t182910 = c2_77664; ({ const Value t182911[] = {Value((((-0.45) + (e_77688 * 0.13)) * W9_77685)), Value(((-H7_77686) * 0.8)), Value((W9_77685 * 0.1)), Value((H7_77686 * 0.38))}; invoke(t182910, NM(46), SITE(115877), t182911, uint32_t(4)); }); });
} }
(void)({ const Value t182912 = get(T6_77656, NM(49), SITE(115878)); set(c2_77664, NM(289), t182912, SITE(115879)); t182912; });
(void)({ const double t182913 = 0.7; set(c2_77664, NM(290), Value(t182913), SITE(115880)); t182913; });
(void)({ const Value t182914 = c2_77664; ({ const Value t182915[] = {Value(((-W9_77685) / 2.0)), Value((-H7_77686)), Value(W9_77685), Value(H7_77686)}; invoke(t182914, NM(607), SITE(115881), t182915, uint32_t(4)); }); });
(void)({ const Value t182916 = c2_77664; invoke(t182916, NM(40), SITE(115882), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// hex6 88150
Value w12664(const Call& c) { (void)c;     Value s2_78114 = c[0]; 
return ({ const Value t184079 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184080[] = {Value(function(w12665, "", 1, {s2_78114}, 2))}; invoke(t184079, NM(16), SITE(116626), t184080, uint32_t(1)); }); });
}
// function 88302
Value w12678(const Call& c) { (void)c;   const Value c2_78148 = c.fn->held_()[0]; const Value x_78170 = c.fn->held_()[1]; const double d_78149 = num(c.fn->held_()[2]); const double m3_78172 = num(c.fn->held_()[3]); const Value y_78171 = c.fn->held_()[4];  const Value t184320 = listOf(c[0]); Value a2_78176 = element(t184320, 0.0); Value b_78177 = element(t184320, 1.0); Value e_78178 = c[1]; 
return ({ const Value t184321 = c2_78148; const Value t184322 = element(t184321, (truthy(e_78178) ? TX(257) : TX(258))); ({ const Value t184323[] = {add(x_78170, Value(((d_78149 * num(a2_78176)) * m3_78172))), Value((num(y_78171) - (num(b_78177) * m3_78172)))}; call(t184322, t184321, t184323, uint32_t(2)); }); });
}
// passdogs 89421
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78736 = c[0]; Value q2_78737 = c[1]; Value T6_78738 = c[2]; 
if (!truthy(({ const Value t185369[] = {K2_78736}; call(G.out4_2813, undefined, t185369, uint32_t(1)); }))) {
return undefined;
}
Value g_78739 = ({ const Value t185370[] = {K2_78736, Value(24.0), Value(0.9), Value((num(({ const Value t185371 = T6_78738; ({ const Value t185372[] = {Value(1.0)}; invoke(t185371, NM(61), SITE(117416), t185372, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185370, uint32_t(4)); });
(void)({ const Value t185373[] = {K2_78736, q2_78737, get(g_78739, NM(7), SITE(117417)), made(SHAPE(1915), {Value((num(get(g_78739, NM(762), SITE(117418))) * 4.4)), get(g_78739, NM(370), SITE(117419)), Value(2.0), TX(2025), TX(2309), TX(2309)})}; call(G.one6_2816, undefined, t185373, uint32_t(4)); });
for (Walk t185374(listed({Value(1.6), Value(3.0)})); t185374.next();) { Value e_78740 = t185374.now();
{
(void)({ const Value t185375 = K2_78736; ({ const Value t185376[] = {TX(970), ({ Value t185378 = ({ Value t185377 = get(q2_78737, NM(103), SITE(117420)); add(t185377, get(g_78739, NM(7), SITE(117421))); }); add(t185378, Value((num(get(g_78739, NM(370), SITE(117422))) * num(e_78740)))); }), get(q2_78737, NM(522), SITE(117423)), made(SHAPE(1594), {get(g_78739, NM(370), SITE(117424)), add(Value((num(get(g_78739, NM(762), SITE(117425))) * 3.0)), e_78740), (less(e_78740, Value(2.0), 1) ? TX(1302) : TX(12484)), Value(1.35), Value((num(get(K2_78736, NM(507), SITE(117426))) * 4.0))})}; invoke(t185375, NM(1161), SITE(117427), t185376, uint32_t(4)); }); });
}
}
return undefined;
}
// cypress 89819
Value w12840(const Call& c) { (void)c;     Value set8_78850 = c[0]; Value h4_78851 = c[1]; Value S44_78852 = c[2]; 
return ({ const Value t185595[] = {Value(4.0), Value(function(w12841, "", 1, {h4_78851}, 2))}; call(set8_78850, undefined, t185595, uint32_t(2)); });
}
// stick 90076
Value w12878(const Call& c) { (void)c;     Value x02_78998 = c[0]; Value y02_78999 = c[1]; Value x12_79000 = c[2]; Value y12_79001 = c[3]; Value w0_79002 = c[4]; Value t185956 = c[5]; if (t185956.undef()) t185956 = w0_79002; Value w1_79003 = t185956; 
double d_79004 = ({ const double t185958 = ({ double t185957 = (num(x12_79000) - num(x02_78998)); Jhypot(t185957, (num(y12_79001) - num(y02_78999))); }); truthy(t185958) ? t185958 : 1.0; }); double a2_79005 = ((-(num(y12_79001) - num(y02_78999))) / d_79004); double b_79006 = ((num(x12_79000) - num(x02_78998)) / d_79004);
return listed({listed({add(x02_78998, Value((a2_79005 * num(w0_79002)))), add(y02_78999, Value((b_79006 * num(w0_79002))))}), listed({add(x12_79000, Value((a2_79005 * num(w1_79003)))), add(y12_79001, Value((b_79006 * num(w1_79003))))}), listed({Value((num(x12_79000) - (a2_79005 * num(w1_79003)))), Value((num(y12_79001) - (b_79006 * num(w1_79003))))}), listed({Value((num(x02_78998) - (a2_79005 * num(w0_79002)))), Value((num(y02_78999) - (b_79006 * num(w0_79002))))})});
}
// saguaro 90089
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79014 = c[0]; 
Value m3_79015 = listed({({ const Value t185965[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk2_2858, undefined, t185965, uint32_t(4)); })}); double n3_79016 = (1.0 + double(i32((num(({ const Value t185966[] = {s2_79014, Value(1.0)}; call(G.hash_268, undefined, t185966, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_79017 = 0.0;
for (; (i_79017 < n3_79016); (i_79017 = (i_79017 + 1.0))) {
{
double d_79018 = (truthy(double(i32(i_79017) & i32(1.0))) ? 1.0 : (-1.0)); double y_79019 = (0.3 + (0.26 * num(({ const Value t185968[] = {s2_79014, Value(i_79017), Value(2.0)}; call(G.hash_268, undefined, t185968, uint32_t(3)); })))); double r4_79020 = (0.1 + (0.05 * num(({ const Value t185969[] = {s2_79014, Value(i_79017), Value(3.0)}; call(G.hash_268, undefined, t185969, uint32_t(3)); })))); double top3_79021 = Jmin(0.94, ((y_79019 + 0.22) + (0.3 * num(({ const Value t185970[] = {s2_79014, Value(i_79017), Value(4.0)}; call(G.hash_268, undefined, t185970, uint32_t(3)); }))))); double w_79022 = 0.031;
(void)({ const Value t185971 = m3_79015; ({ const Value t185972[] = {listed({listed({Value(0.0), Value((y_79019 - w_79022))}), listed({Value(((d_79018 * r4_79020) * 0.7)), Value((y_79019 - w_79022))}), listed({Value((d_79018 * (r4_79020 + w_79022))), Value((y_79019 + 0.06))}), listed({Value((d_79018 * (r4_79020 + w_79022))), Value((top3_79021 - w_79022))}), listed({Value((d_79018 * (r4_79020 + (w_79022 * 0.6)))), Value(top3_79021)}), listed({Value((d_79018 * (r4_79020 - (w_79022 * 0.6)))), Value(top3_79021)}), listed({Value((d_79018 * (r4_79020 - w_79022))), Value((top3_79021 - w_79022))}), listed({Value((d_79018 * (r4_79020 - w_79022))), Value((y_79019 + 0.07))}), listed({Value(((d_79018 * r4_79020) * 0.5)), Value((y_79019 + w_79022))}), listed({Value(0.0), Value((y_79019 + w_79022))})})}; invoke(t185971, NM(2), SITE(117793), t185972, uint32_t(1)); }); });
}
} }
return ({ const Value t185973[] = {m3_79015}; call(G.many_2855, undefined, t185973, uint32_t(1)); });
}
// trailers 90948
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79346 = c[0]; Value i_79347 = c[1]; Value T6_79348 = c[2]; 
const Value t186876 = T6_79348; needObject(t186876); Value r4_79349 = get(t186876, NM(61), SITE(118266)); Value P15_79350 = ({ const Value t186877[] = {K2_79346, get(T6_79348, NM(481), SITE(118267)), add(get(T6_79348, NM(8), SITE(118268)), Value(1.0)), get(T6_79348, NM(302), SITE(118269)), get(T6_79348, NM(49), SITE(118270))}; call(G.pen4_2849, undefined, t186877, uint32_t(5)); }); Value mat5_79351 = ({ const Value t186878[] = {K2_79346}; call(G.near5_2847, undefined, t186878, uint32_t(1)); }); const Value t186879 = K2_79346; needObject(t186879); Value c2_79352 = get(t186879, NM(186), SITE(118271)); Value L5_79353 = get(t186879, NM(207), SITE(118272)); Value silver_79354 = listed({({ const Value t186880[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_79351, undefined, t186880, uint32_t(1)); }), ({ const Value t186881[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_79351, undefined, t186881, uint32_t(1)); }), ({ const Value t186882[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_79351, undefined, t186882, uint32_t(1)); })});
(void)({ const double t186883 = 1.0; set(c2_79352, NM(290), Value(t186883), SITE(118273)); t186883; });
{ double j_79359 = 0.0;
for (; (j_79359 < 3.0); (j_79359 = (j_79359 + 1.0))) {
{
double a2_79360 = ((-17.0) + (j_79359 * 13.0)); double w_79361 = (6.6 + (1.4 * num(({ const Value t186885[] = {Value(j_79359)}; call(r4_79349, undefined, t186885, uint32_t(1)); }))));
(void)({ const Value t186886 = P15_79350; ({ const Value t186887[] = {Value((a2_79360 + (w_79361 * 0.5))), Value(0.36), Value(0.36), ({ const Value t186888[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_79351, undefined, t186888, uint32_t(1)); }), Value(true)}; invoke(t186886, NM(349), SITE(118274), t186887, uint32_t(5)); }); });
(void)({ const Value t186889 = c2_79352; invoke(t186889, NM(119), SITE(118275), nullptr, uint32_t(0)); });
Value X_79362 = get(P15_79350, NM(481), SITE(118276)); Value Y_79363 = get(P15_79350, NM(485), SITE(118277));
(void)({ const Value t186890 = c2_79352; ({ const Value t186891[] = {({ const Value t186892[] = {Value(a2_79360)}; call(X_79362, undefined, t186892, uint32_t(1)); }), ({ const Value t186893[] = {Value(0.6)}; call(Y_79363, undefined, t186893, uint32_t(1)); })}; invoke(t186890, NM(326), SITE(118278), t186891, uint32_t(2)); }); });
(void)({ const Value t186894 = c2_79352; ({ const Value t186895[] = {({ const Value t186896[] = {Value((a2_79360 - 0.5))}; call(X_79362, undefined, t186896, uint32_t(1)); }), ({ const Value t186897[] = {Value(2.7)}; call(Y_79363, undefined, t186897, uint32_t(1)); }), ({ const Value t186898[] = {Value((a2_79360 + 1.5))}; call(X_79362, undefined, t186898, uint32_t(1)); }), ({ const Value t186899[] = {Value(2.85)}; call(Y_79363, undefined, t186899, uint32_t(1)); })}; invoke(t186894, NM(327), SITE(118279), t186895, uint32_t(4)); }); });
(void)({ const Value t186900 = c2_79352; ({ const Value t186901[] = {({ const Value t186902[] = {Value(((a2_79360 + w_79361) - 1.5))}; call(X_79362, undefined, t186902, uint32_t(1)); }), ({ const Value t186903[] = {Value(2.85)}; call(Y_79363, undefined, t186903, uint32_t(1)); })}; invoke(t186900, NM(276), SITE(118280), t186901, uint32_t(2)); }); });
(void)({ const Value t186904 = c2_79352; ({ const Value t186905[] = {({ const Value t186906[] = {Value(((a2_79360 + w_79361) + 0.5))}; call(X_79362, undefined, t186906, uint32_t(1)); }), ({ const Value t186907[] = {Value(2.7)}; call(Y_79363, undefined, t186907, uint32_t(1)); }), ({ const Value t186908[] = {Value((a2_79360 + w_79361))}; call(X_79362, undefined, t186908, uint32_t(1)); }), ({ const Value t186909[] = {Value(0.6)}; call(Y_79363, undefined, t186909, uint32_t(1)); })}; invoke(t186904, NM(327), SITE(118281), t186905, uint32_t(4)); }); });
(void)({ const Value t186910 = c2_79352; invoke(t186910, NM(277), SITE(118282), nullptr, uint32_t(0)); });
(void)({ const Value t186911 = element(silver_79354, j_79359); set(c2_79352, NM(27), t186911, SITE(118283)); t186911; });
(void)({ const Value t186912 = c2_79352; invoke(t186912, NM(204), SITE(118284), nullptr, uint32_t(0)); });
(void)({ const Value t186913 = get(T6_79348, NM(49), SITE(118285)); set(c2_79352, NM(289), t186913, SITE(118286)); t186913; });
(void)({ const Value t186914 = c2_79352; invoke(t186914, NM(291), SITE(118287), nullptr, uint32_t(0)); });
(void)({ const Value t186915 = P15_79350; ({ const Value t186916[] = {listed({listed({listed({Value((a2_79360 - 0.1)), Value(1.1)}), listed({Value(((a2_79360 + w_79361) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_79360 + (w_79361 * 0.3))), Value(0.6)}), listed({Value((a2_79360 + (w_79361 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_79360 + (w_79361 * 0.72))), Value(0.6)}), listed({Value((a2_79360 + (w_79361 * 0.72))), Value(2.8)})})}), ({ const Value t186917 = K2_79346; ({ const Value t186918[] = {G.BLACK9_2844, Value(0.2)}; invoke(t186917, NM(479), SITE(118288), t186918, uint32_t(2)); }); }), Value(0.7)}; invoke(t186915, NM(210), SITE(118289), t186916, uint32_t(3)); }); });
(void)({ const Value t186919 = P15_79350; ({ const Value t186920[] = {Value((a2_79360 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t186921[] = {K2_79346, ({ const Value t186922[] = {Value((10.0 + j_79359))}; call(r4_79349, undefined, t186922, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186921, uint32_t(2)); })}; invoke(t186919, NM(488), SITE(118290), t186920, uint32_t(5)); }); });
(void)({ const Value t186923 = P15_79350; ({ const Value t186924[] = {Value((a2_79360 + (w_79361 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t186925[] = {({ Value t186926 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t186926, j_79359); })}; call(mat5_79351, undefined, t186925, uint32_t(1)); })}; invoke(t186923, NM(488), SITE(118291), t186924, uint32_t(5)); }); });
(void)({ const Value t186927 = P15_79350; ({ const Value t186928[] = {Value((a2_79360 + (w_79361 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t186929[] = {K2_79346, ({ const Value t186930[] = {Value((14.0 + j_79359))}; call(r4_79349, undefined, t186930, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186929, uint32_t(2)); })}; invoke(t186927, NM(488), SITE(118292), t186928, uint32_t(5)); }); });
(void)({ const Value t186931 = P15_79350; ({ const Value t186932[] = {Value(((a2_79360 + w_79361) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t186933[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_79351, undefined, t186933, uint32_t(1)); }), Value(false)}; invoke(t186931, NM(488), SITE(118293), t186932, uint32_t(6)); }); });
if ((j_79359 < 2.0)) {
{
(void)({ const Value t186934 = P15_79350; ({ const Value t186935[] = {listed({listed({Value((a2_79360 + (w_79361 * 0.36))), Value(2.55)}), listed({Value(((a2_79360 + (w_79361 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_79360 + w_79361) + 0.6)), Value(2.5)}), listed({Value(((a2_79360 + w_79361) + 1.0)), Value(2.15)})}), ({ const Value t186936[] = {({ Value t186937 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t186937, j_79359); })}; call(mat5_79351, undefined, t186936, uint32_t(1)); })}; invoke(t186934, NM(487), SITE(118294), t186935, uint32_t(2)); }); });
(void)({ const Value t186938 = P15_79350; ({ const Value t186939[] = {listed({listed({listed({Value(((a2_79360 + w_79361) + 0.9)), Value(2.2)}), listed({Value(((a2_79360 + w_79361) + 0.9)), Value(0.0)})})})}; invoke(t186938, NM(210), SITE(118295), t186939, uint32_t(1)); }); });
}
}
}
} }
Value l_79355 = Value(array()); Value bulbs2_79356 = Value(array());
{ double j_79364 = 0.0;
for (; (j_79364 < 3.0); (j_79364 = (j_79364 + 1.0))) {
{
double a2_79365 = ((-17.0) + (j_79364 * 13.0)); double b_79366 = (a2_79365 + 13.0);
{ double e_79367 = 0.0;
for (; (e_79367 <= 8.0); (e_79367 = (e_79367 + 1.0))) {
{
double u_79368 = (e_79367 / 8.0); double y_79369 = (4.3 - (1.1 * std::sin((u_79368 * M_PI))));
(void)({ const Value t186942 = l_79355; ({ const Value t186943[] = {listed({({ const Value t186944[] = {Value(a2_79365), Value(b_79366), Value(u_79368)}; call(G.mix3_265, undefined, t186944, uint32_t(3)); }), Value(y_79369)})}; invoke(t186942, NM(2), SITE(118296), t186943, uint32_t(1)); }); });
(void)({ const Value t186945 = bulbs2_79356; ({ const Value t186946[] = {listed({({ const Value t186947[] = {Value(a2_79365), Value(b_79366), Value(u_79368)}; call(G.mix3_265, undefined, t186947, uint32_t(3)); }), Value((y_79369 - 0.14)), Value(({ double t186948 = e_79367; (t186948 + (j_79364 * 9.0)); }))})}; invoke(t186945, NM(2), SITE(118297), t186946, uint32_t(1)); }); });
}
} }
(void)({ const Value t186949 = P15_79350; ({ const Value t186950[] = {listed({listed({listed({Value(a2_79365), Value(0.0)}), listed({Value(a2_79365), Value(4.3)})})})}; invoke(t186949, NM(210), SITE(118298), t186950, uint32_t(1)); }); });
}
} }
(void)({ const Value t186951 = P15_79350; ({ const Value t186952[] = {listed({l_79355}), ({ const Value t186953 = K2_79346; ({ const Value t186954[] = {G.BLACK9_2844, Value(0.4)}; invoke(t186953, NM(479), SITE(118299), t186954, uint32_t(2)); }); }), Value(0.7)}; invoke(t186951, NM(210), SITE(118300), t186952, uint32_t(3)); }); });
if (less(get(L5_79353, NM(65), SITE(118301)), Value(0.01), 1)) {
for (Walk t186955(bulbs2_79356); t186955.next();) { const Value t186956 = listOf(t186955.now()); Value a2_79370 = element(t186956, 0.0); Value b_79371 = element(t186956, 1.0); Value e_79372 = element(t186956, 2.0);
{
(void)({ const Value t186960 = ({ const Value t186957 = K2_79346; ({ const Value t186958[] = {({ Value t186959 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t186959, Jmod(num(e_79372), 3.0)); }), get(L5_79353, NM(65), SITE(118302))}; invoke(t186957, NM(479), SITE(118303), t186958, uint32_t(2)); }); }); set(c2_79352, NM(27), t186960, SITE(118304)); t186960; });
(void)({ const Value t186961 = c2_79352; ({ const Value t186962[] = {Value((num(({ const Value t186963 = P15_79350; ({ const Value t186964[] = {a2_79370}; invoke(t186963, NM(481), SITE(118305), t186964, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t186965 = P15_79350; ({ const Value t186966[] = {b_79371}; invoke(t186965, NM(485), SITE(118306), t186966, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t186961, NM(46), SITE(118307), t186962, uint32_t(4)); }); });
}
}
}
Value pink_79357 = ({ const Value t186967[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_79351, undefined, t186967, uint32_t(1)); });
for (Walk t186968(listed({Value(21.6), Value(23.0)})); t186968.next();) { Value a2_79373 = t186968.now();
{
(void)({ const Value t186969 = P15_79350; ({ const Value t186970[] = {listed({listed({listed({a2_79373, Value(0.0)}), listed({a2_79373, Value(0.6)})})})}; invoke(t186969, NM(210), SITE(118308), t186970, uint32_t(1)); }); });
(void)({ const Value t186971 = P15_79350; ({ const Value t186972[] = {listed({listed({Value((num(a2_79373) - 0.32)), Value(0.62)}), listed({add(a2_79373, Value(0.1)), Value(0.9)}), listed({add(a2_79373, Value(0.26)), Value(0.74)}), listed({add(a2_79373, Value(0.06)), Value(0.56)})}), pink_79357, Value(false)}; invoke(t186971, NM(487), SITE(118309), t186972, uint32_t(3)); }); });
(void)({ const Value t186973 = P15_79350; ({ const Value t186974[] = {listed({listed({listed({add(a2_79373, Value(0.2)), Value(0.74)}), listed({add(a2_79373, Value(0.34)), Value(1.02)}), listed({add(a2_79373, Value(0.22)), Value(1.18)}), listed({add(a2_79373, Value(0.4)), Value(1.12)})})}), pink_79357, Value(1.3)}; invoke(t186973, NM(210), SITE(118310), t186974, uint32_t(3)); }); });
}
}
double camp2_79358 = ({ Value t186978 = ({ const Value t186975[] = {K2_79346, ({ const Value t186976[] = {Value(66.0)}; call(r4_79349, undefined, t186976, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2883, undefined, t186975, uint32_t(4)); }); (num(t186978) * (1.0 - num(({ const Value t186977[] = {get(get(K2_79346, NM(504), SITE(118311)), NM(542), SITE(118312)), Value(0.04), Value(0.16)}; call(G.ease_267, undefined, t186977, uint32_t(3)); })))); });
(void)({ const Value t186979[] = {K2_79346, Value(camp2_79358), Value(function(w12935, "", 0, {i_79347, K2_79346, P15_79350, T6_79348, L5_79353}, 2))}; call(G.shown_2884, undefined, t186979, uint32_t(3)); });
(void)({ const Value t186980[] = {K2_79346, Value(((1.0 - num(({ const Value t186981[] = {K2_79346, ({ const Value t186982[] = {Value(66.0)}; call(r4_79349, undefined, t186982, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2883, undefined, t186981, uint32_t(4)); }))) * (1.0 - camp2_79358))), Value(function(w12936, "", 0, {K2_79346, i_79347}, 2))}; call(G.shown_2884, undefined, t186980, uint32_t(3)); });
return undefined;
}
// function 91506
Value w13005(const Call& c) { (void)c;     const Value t188232 = listOf(c[0]); Value a2_79761 = element(t188232, 0.0); Value b_79762 = element(t188232, 1.0); 
return listed({add(a2_79761, Value((num(b_79762) * 0.2))), b_79762});
}
// duel 91542
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79788 = c[0]; Value q2_79789 = c[1]; Value T6_79790 = c[2]; 
double t_79791 = Jmod(num(get(K2_79788, NM(507), SITE(119235))), 24.0); bool down5_79792 = ((t_79791 > 15.0) && (t_79791 < 21.0)); bool shot3_79793 = ((t_79791 > 14.7) && (t_79791 < 15.0));
for (Walk t188291(listed({Value((-1.0)), Value(1.0)})); t188291.next();) { Value d_79794 = t188291.now();
{
Value X_79795 = ({ Value t188292 = get(q2_79789, NM(103), SITE(119236)); add(t188292, Value((num(d_79794) * 6.5))); }); bool fall3_79796 = (less(d_79794, Value(0.0), 1) && down5_79792);
if (!fall3_79796) {
(void)({ const Value t188293 = K2_79788; ({ const Value t188294[] = {X_79795, get(q2_79789, NM(522), SITE(119237)), made(SHAPE(1936), {(less(d_79794, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79794, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79791 > 14.4) && (t_79791 < 21.0)) ? TX(490) : TX(509)), Value((-num(d_79794)))})}; invoke(t188293, NM(579), SITE(119238), t188294, uint32_t(3)); }); });
} else {
{
Value P15_79797 = ({ const Value t188295[] = {K2_79788, ({ const Value t188296 = K2_79788; ({ const Value t188297[] = {X_79795, get(q2_79789, NM(522), SITE(119239))}; invoke(t188296, NM(523), SITE(119240), t188297, uint32_t(2)); }); }), get(T6_79790, NM(8), SITE(119241)), get(T6_79790, NM(302), SITE(119242)), get(T6_79790, NM(190), SITE(119243))}; call(G.pen4_2849, undefined, t188295, uint32_t(5)); });
(void)({ const Value t188298 = P15_79797; ({ const Value t188299[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t188300 = T6_79790; ({ const Value t188301[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t188300, NM(204), SITE(119244), t188301, uint32_t(1)); }); })}; invoke(t188298, NM(487), SITE(119245), t188299, uint32_t(2)); }); });
(void)({ const Value t188302 = P15_79797; ({ const Value t188303[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t188304 = T6_79790; ({ const Value t188305[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t188304, NM(204), SITE(119246), t188305, uint32_t(1)); }); }), Value(true)}; invoke(t188302, NM(349), SITE(119247), t188303, uint32_t(5)); }); });
(void)({ const Value t188306 = P15_79797; ({ const Value t188307[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t188308 = T6_79790; ({ const Value t188309[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t188308, NM(204), SITE(119248), t188309, uint32_t(1)); }); })}; invoke(t188306, NM(487), SITE(119249), t188307, uint32_t(2)); }); });
}
}
if (shot3_79793) {
{
Value P15_79798 = ({ const Value t188310[] = {K2_79788, ({ const Value t188311 = K2_79788; ({ const Value t188312[] = {X_79795, get(q2_79789, NM(522), SITE(119250))}; invoke(t188311, NM(523), SITE(119251), t188312, uint32_t(2)); }); }), get(T6_79790, NM(8), SITE(119252)), get(T6_79790, NM(302), SITE(119253)), get(T6_79790, NM(190), SITE(119254)), Value((-num(d_79794)))}; call(G.pen4_2849, undefined, t188310, uint32_t(6)); });
(void)({ const Value t188313[] = {K2_79788, ({ const Value t188314 = P15_79798; ({ const Value t188315[] = {Value(0.8)}; invoke(t188314, NM(481), SITE(119255), t188315, uint32_t(1)); }); }), ({ const Value t188316 = P15_79798; ({ const Value t188317[] = {Value(1.15)}; invoke(t188316, NM(485), SITE(119256), t188317, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79790, NM(302), SITE(119257))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2850, undefined, t188313, uint32_t(6)); });
}
}
}
}
{ double j_79799 = 0.0;
for (; (j_79799 < 6.0); (j_79799 = (j_79799 + 1.0))) {
(void)({ const Value t188319 = K2_79788; ({ const Value t188320[] = {Value(({ double t188321 = (num(get(q2_79789, NM(103), SITE(119258))) - 5.0); (t188321 + (j_79799 * 1.9)); })), add(get(q2_79789, NM(522), SITE(119259)), Value(2.4)), ({ Obj* t188322 = object(6); copyInto(t188322, ({ const Value t188323 = K2_79788; ({ const Value t188324[] = {({ Value t188325 = get(q2_79789, NM(532), SITE(119260)); add(t188325, Value(j_79799)); })}; invoke(t188323, NM(578), SITE(119261), t188324, uint32_t(1)); }); })); t188322->put(NM(297), Value(double(i32(j_79799) & i32(1.0)))); t188322->put(NM(597), TX(12602)); t188322->put(NM(361), (truthy(({ const bool t188326 = down5_79792; !t188326 ? Value(t188326) : Value(Jmod(j_79799, 2.0)); })) ? TX(1417) : TX(509))); t188322->put(NM(84), ((j_79799 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); t188322->put(NM(370), Value(((j_79799 < 3.0) ? 1.0 : (-1.0)))); Value{t188322}; })}; invoke(t188319, NM(579), SITE(119262), t188320, uint32_t(3)); }); });
} }
return undefined;
}
// plot 91589
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79800 = c[0]; Value i_79801 = c[1]; 
double b_79802 = std::floor((num(i_79801) / 16.0)); Value l_79803 = f2827(sd_79800, b_79802); Value k_79804 = element(l_79803, (num(i_79801) - (b_79802 * 16.0))); double N8_79805 = (equal(k_79804, Value(0.0)) ? 9.0 : 4.0); Value all6_79806 = lengthOf(({ const Value t188327 = l_79803; ({ const Value t188328[] = {Value(function(w13011, "", 1, {k_79804}, 2))}; invoke(t188327, NM(70), SITE(119263), t188328, uint32_t(1)); }); }), SITE(119264)); Value o_79807 = lengthOf(({ const Value t188331 = ({ const Value t188329 = l_79803; ({ const Value t188330[] = {Value(0.0), Value((num(i_79801) - (b_79802 * 16.0)))}; invoke(t188329, NM(74), SITE(119265), t188330, uint32_t(2)); }); }); ({ const Value t188332[] = {Value(function(w13012, "", 1, {k_79804}, 2))}; invoke(t188331, NM(70), SITE(119266), t188332, uint32_t(1)); }); }), SITE(119267)); double at19_79808 = ((N8_79805 == 9.0) ? Jmod((Jmod(num(add(o_79807, Value((b_79802 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79806, Value(1.0)) ? (1.0 + double(i32(b_79802) & i32(1.0))) : (equal(o_79807, Value((num(all6_79806) - 1.0))) ? 3.0 : Jmod(num(o_79807), 3.0))));
return made(SHAPE(1937), {element(element(G.KIND12_2898, k_79804), 0.0), element(element(G.KIND12_2898, k_79804), 1.0), Value((less(k_79804, Value(2.0), 0) ? 6.0 : ((equal(k_79804, Value(3.0)) || equal(k_79804, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79808 + 0.5) / N8_79805))});
}
// function 91590
Value w13011(const Call& c) { (void)c;   const Value k_79804 = c.fn->held_()[0];  Value q2_79809 = c[0]; 
return Value(equal(q2_79809, k_79804));
}
// function 91878
Value w13045(const Call& c) { (void)c;   const Value k_79954 = c.fn->held_()[0];  Value R6_79956 = c[0]; 
return Value((truthy(element(R6_79956, k_79954)) ? 1.0 : 0.0));
}
// function 91879
Value w13047(const Call& c) { (void)c;   const Value f3_79958 = c.fn->held_()[0];  Value __79959 = c[0]; Value i_79960 = c[1]; 
return ({ const Value t188608[] = {add(i_79960, Value(1.0))}; call(f3_79958, undefined, t188608, uint32_t(1)); });
}
// fall 92708
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value e_80161 = c[0]; 
return ({ const bool t188933 = (less(get(e_80161, NM(560), SITE(119599)), Value(255.0), 1) && less(get(e_80161, NM(560), SITE(119600)), Value(300.0), 0)); !t188933 ? Value(t188933) : ({ const Value t188932[] = {e_80161}; call(G.day4_2960, undefined, t188932, uint32_t(1)); }); });
}
// y 94283
double f13214(double a2_80691) { 
return ((22.0 + (13.0 * std::sin((a2_80691 * 0.09)))) + (6.0 * std::sin((a2_80691 * 0.21))));
}
// ropeteam 95477
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81434 = c[0]; Value q2_81435 = c[1]; Value T6_81436 = c[2]; 
Value P15_81437 = f419(K2_81434, T6_81436, undefined);
(void)({ const Value t192156 = P15_81437; ({ const Value t192157[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t192156, NM(487), SITE(121566), t192157, uint32_t(2)); }); });
(void)({ const Value t192158 = P15_81437; ({ const Value t192159[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t192158, NM(215), SITE(121567), t192159, uint32_t(2)); }); });
(void)({ const Value t192160 = P15_81437; ({ const Value t192161[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t192160, NM(210), SITE(121568), t192161, uint32_t(3)); }); });
double b_81438 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t192162 = (num(get(K2_81434, NM(507), SITE(121569))) * 0.1); add(Value(t192162), get(q2_81435, NM(532), SITE(121570))); })))))));
(void)({ const Value t192163 = P15_81437; ({ const Value t192164[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81438 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t192163, NM(210), SITE(121571), t192164, uint32_t(3)); }); });
(void)({ const Value t192165[] = {K2_81434, get(q2_81435, NM(522), SITE(121572)), ({ const Value t192166 = P15_81437; ({ const Value t192167[] = {Value((-1.6))}; invoke(t192166, NM(481), SITE(121573), t192167, uint32_t(1)); }); }), ({ const Value t192168 = P15_81437; ({ const Value t192169[] = {Value((b_81438 - 0.85))}; invoke(t192168, NM(485), SITE(121574), t192169, uint32_t(1)); }); }), Value(((num(get(q2_81435, NM(532), SITE(121575))) * 3.0) + 9.0)), made(SHAPE(1966), {Value(1.0), TX(12881), TX(12882), Value(4.0), TX(12883), made(SHAPE(1716), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81434, NM(507), SITE(121576))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3029, undefined, t192165, uint32_t(6)); });
(void)({ const Value t192170[] = {K2_81434, q2_81435, Value((-3.8)), made(SHAPE(1577), {TX(1080), Value(1.0), Value(4.0), TX(2321)})}; call(G.one7_3028, undefined, t192170, uint32_t(4)); });
(void)({ const Value t192171[] = {K2_81434, q2_81435, Value(5.8), made(SHAPE(124), {TX(1324), Value((-1.0))}), Value(1.0)}; call(G.one7_3028, undefined, t192171, uint32_t(5)); });
return undefined;
}
// muletrain 95569
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81493 = c[0]; Value q2_81494 = c[1]; Value T6_81495 = c[2]; 
Value g_81496 = ({ const Value t192264[] = {K2_81493, Value(130.0), Value(1.3), Value((num(({ const Value t192265 = T6_81495; ({ const Value t192266[] = {Value(1.0)}; invoke(t192265, NM(61), SITE(121625), t192266, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192264, uint32_t(4)); }); Value P15_81497 = f419(K2_81493, T6_81495, undefined);
{ double e_81498 = 0.0;
for (; (e_81498 < 5.0); (e_81498 = (e_81498 + 1.0))) {
{
double X_81499 = ({ Value t192270 = ({ Value t192268 = get(q2_81494, NM(103), SITE(121626)); add(t192268, get(g_81496, NM(7), SITE(121627))); }); (num(t192270) - (({ Value t192269 = get(g_81496, NM(370), SITE(121628)); (num(t192269) * e_81498); }) * 3.1)); }); const Value t192273 = listOf(({ const Value t192271 = T6_81495; ({ const Value t192272[] = {Value(X_81499)}; invoke(t192271, NM(81), SITE(121629), t192272, uint32_t(1)); }); })); Value x_81500 = element(t192273, 0.0); Value y_81501 = element(t192273, 1.0); Value Q6_81502 = ({ Value t192275 = ({ Obj* t192274 = object(3); copyInto(t192274, T6_81495); t192274->put(NM(7), x_81500); t192274->put(NM(8), y_81501); Value{t192274}; }); f419(K2_81493, t192275, made(SHAPE(273), {get(g_81496, NM(370), SITE(121630))})); });
(void)({ const Value t192276 = K2_81493; ({ const Value t192277[] = {TX(1222), Value(X_81499), get(q2_81494, NM(522), SITE(121631)), made(SHAPE(1972), {get(g_81496, NM(370), SITE(121632)), Value(({ double t192278 = (num(get(K2_81493, NM(507), SITE(121633))) * 3.0); (t192278 + e_81498); })), Value(1.05), ({ Value t192279 = listed({TX(12892), TX(12539), TX(12893), TX(12894), TX(12895)}); element(t192279, e_81498); })})}; invoke(t192276, NM(1161), SITE(121634), t192277, uint32_t(4)); }); });
if (truthy(e_81498)) {
{
(void)({ const Value t192280 = Q6_81502; ({ const Value t192281[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t192282 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t192282, double(i32(e_81498) & i32(1.0))); })}; invoke(t192280, NM(488), SITE(121635), t192281, uint32_t(5)); }); });
(void)({ const Value t192283 = Q6_81502; ({ const Value t192284[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t192283, NM(210), SITE(121636), t192284, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t192285 = Q6_81502; ({ const Value t192286[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T6_81495, NM(302), SITE(121637))))))}; invoke(t192285, NM(210), SITE(121638), t192286, uint32_t(3)); }); });
(void)({ const Value t192287 = Q6_81502; ({ const Value t192288[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81495, NM(302), SITE(121639))))))}; invoke(t192287, NM(210), SITE(121640), t192288, uint32_t(3)); }); });
(void)({ const Value t192289 = Q6_81502; ({ const Value t192290[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t192289, NM(349), SITE(121641), t192290, uint32_t(5)); }); });
(void)({ const Value t192291 = Q6_81502; ({ const Value t192292[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t192291, NM(487), SITE(121642), t192292, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// watchtower 96988
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82386 = c[0]; Value i_82387 = c[1]; Value T6_82388 = c[2]; 
Value P15_82389 = ({ const Value t194604[] = {K2_82386, ({ const Value t194605[] = {K2_82386, i_82387, T6_82388}; call(G.atRoad_3046, undefined, t194605, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194604, uint32_t(2)); }); Value q2_82390 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H7_82391 = 20.6; Value c2_82392 = get(K2_82386, NM(186), SITE(123045)); Value prof_82393 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H7_82391)}), listed({Value(3.9), Value(H7_82391)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t194606 = P15_82389; ({ const Value t194607[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t194606, NM(487), SITE(123046), t194607, uint32_t(2)); }); });
(void)({ const Value t194608 = P15_82389; ({ const Value t194609[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t194610 = P15_82389; ({ const Value t194611[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t194610, NM(491), SITE(123047), t194611, uint32_t(1)); }); })}; invoke(t194608, NM(487), SITE(123048), t194609, uint32_t(2)); }); });
{ double e_82394 = 0.0;
for (; (e_82394 < 5.0); (e_82394 = (e_82394 + 1.0))) {
(void)({ const Value t194613 = P15_82389; ({ const Value t194614[] = {Value((6.0 + (e_82394 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194613, NM(349), SITE(123049), t194614, uint32_t(4)); }); });
} }
(void)({ const Value t194615 = P15_82389; ({ const Value t194616[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_82387, NM(516), SITE(123050)), made(SHAPE(514), {Value(1.0)})}; invoke(t194615, NM(495), SITE(123051), t194616, uint32_t(10)); }); });
(void)({ const Value t194617 = P15_82389; ({ const Value t194618[] = {prof_82393, q2_82390}; invoke(t194617, NM(487), SITE(123052), t194618, uint32_t(2)); }); });
(void)({ const Value t194619 = c2_82392; invoke(t194619, NM(35), SITE(123053), nullptr, uint32_t(0)); });
(void)({ const Value t194620 = P15_82389; ({ const Value t194621[] = {prof_82393}; invoke(t194620, NM(314), SITE(123054), t194621, uint32_t(1)); }); });
(void)({ const Value t194622 = c2_82392; invoke(t194622, NM(121), SITE(123055), nullptr, uint32_t(0)); });
{ double y_82395 = 0.0; double j_82396 = 0.0;
for (; (y_82395 < H7_82391); (void)(y_82395 = (y_82395 + 0.52)), (j_82396 = (j_82396 + 1.0))) {
{
double x_82397 = ((-5.0) + (0.4 * num(({ const Value t194624[] = {Value(j_82396), Value(1.0)}; call(G.hash_268, undefined, t194624, uint32_t(2)); }))));
while ((x_82397 < 5.0)) {
{
double w_82398 = (0.5 + (0.9 * num(({ const Value t194625[] = {Value(j_82396), Value(double(i32((x_82397 * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t194625, uint32_t(2)); })))); Value v_82399 = ({ const Value t194626[] = {Value(j_82396), Value(double(i32((x_82397 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t194626, uint32_t(3)); });
if (less(v_82399, Value(0.66), 0)) {
{
(void)({ const Value t194627 = P15_82389; ({ const Value t194628[] = {Value(x_82397), Value(y_82395), Value((w_82398 - 0.06)), Value(0.46), (less(v_82399, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_82399, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t194627, NM(488), SITE(123056), t194628, uint32_t(6)); }); });
}
}
(void)(x_82397 = (x_82397 + w_82398));
}
}
}
} }
(void)({ const Value t194629 = P15_82389; ({ const Value t194630[] = {({ const Value t194631 = global(NM(122), SITE(123057)); ({ const Value t194632[] = {made(SHAPE(6), {Value(40.0)}), Value(function(w13501, "", 2, {}, 2))}; invoke(t194631, NM(123), SITE(123058), t194632, uint32_t(2)); }); }), ({ const Value t194633 = K2_82386; ({ const Value t194634[] = {get(get(K2_82386, NM(207), SITE(123059)), NM(104), SITE(123060)), Value(0.3)}; invoke(t194633, NM(479), SITE(123061), t194634, uint32_t(2)); }); }), Value(0.7)}; invoke(t194629, NM(210), SITE(123062), t194630, uint32_t(3)); }); });
(void)({ const Value t194635 = c2_82392; invoke(t194635, NM(40), SITE(123063), nullptr, uint32_t(0)); });
(void)({ const Value t194636 = P15_82389; ({ const Value t194637[] = {Value((-4.3)), Value((H7_82391 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t194636, NM(488), SITE(123064), t194637, uint32_t(5)); }); });
for (Walk t194638(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t194638.next();) { const Value t194639 = listOf(t194638.now()); Value a2_82402 = element(t194639, 0.0); Value b_82403 = element(t194639, 1.0); Value w_82404 = element(t194639, 2.0); Value h4_82405 = element(t194639, 3.0);
(void)({ const Value t194640 = P15_82389; ({ const Value t194641[] = {a2_82402, b_82403, w_82404, h4_82405, ({ const Value t194642 = K2_82386; ({ const Value t194643[] = {({ const Value t194644 = K2_82386; ({ const Value t194645[] = {({ const Value t194646 = get(K2_82386, NM(207), SITE(123065)); ({ const Value t194647[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t194646, NM(193), SITE(123066), t194647, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194648 = get(K2_82386, NM(207), SITE(123067)); ({ const Value t194649[] = {({ const Value t194650[] = {b_82403, Value(1.0)}; call(G.hash_268, undefined, t194650, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194648, NM(220), SITE(123068), t194649, uint32_t(4)); }); }))))}; invoke(t194644, NM(480), SITE(123069), t194645, uint32_t(3)); }); })}; invoke(t194642, NM(479), SITE(123070), t194643, uint32_t(1)); }); })}; invoke(t194640, NM(488), SITE(123071), t194641, uint32_t(5)); }); });
}
{ double e_82406 = 0.0;
for (; (e_82406 < 5.0); (e_82406 = (e_82406 + 1.0))) {
(void)({ const Value t194652 = P15_82389; ({ const Value t194653[] = {Value(((-3.4) + (e_82406 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t194654 = K2_82386; ({ const Value t194655[] = {({ const Value t194656 = K2_82386; ({ const Value t194657[] = {({ const Value t194658 = get(K2_82386, NM(207), SITE(123072)); ({ const Value t194659[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t194658, NM(193), SITE(123073), t194659, uint32_t(1)); }); }), G.WARM3_1031, Value((0.7 * num(({ const Value t194660 = get(K2_82386, NM(207), SITE(123074)); ({ const Value t194661[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t194660, NM(220), SITE(123075), t194661, uint32_t(4)); }); }))))}; invoke(t194656, NM(480), SITE(123076), t194657, uint32_t(3)); }); })}; invoke(t194654, NM(479), SITE(123077), t194655, uint32_t(1)); }); })}; invoke(t194652, NM(488), SITE(123078), t194653, uint32_t(5)); }); });
} }
(void)({ const Value t194662 = P15_82389; ({ const Value t194663[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(503), Value(2.0)}; invoke(t194662, NM(500), SITE(123079), t194663, uint32_t(5)); }); });
(void)({ const Value t194664 = P15_82389; ({ const Value t194665[] = {Value(21.0), Value(0.0), Value(5.0), TX(503), Value(5.0)}; invoke(t194664, NM(500), SITE(123080), t194665, uint32_t(5)); }); });
(void)({ const Value t194666[] = {K2_82386, i_82387, Value((num(get(i_82387, NM(522), SITE(123081))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value(1.2), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12955)})})})}; call(G.people4_3047, undefined, t194666, uint32_t(4)); });
(void)({ const Value t194667[] = {K2_82386, i_82387, Value((num(get(i_82387, NM(522), SITE(123082))) - 0.4)), listed({listed({Value(27.0), TX(186), TX(2161)}), listed({Value(33.0), TX(766), TX(12878), Value(1.0), Value(7.0)})})}; call(G.cars3_3048, undefined, t194667, uint32_t(4)); });
return undefined;
}
// function 97125
Value w13512(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82463 = c.fn->held_()[0]; const Value i_82464 = c.fn->held_()[1];  const Value t194868 = listOf(c[0]); Value d_82474 = element(t194868, 0.0); Value o_82475 = element(t194868, 1.0); Value e_82476 = c[1]; 
if (equal(get(o_82475, NM(361), SITE(123211)), TX(1324))) {
(void)({ const Value t194869[] = {K2_82463, add(get(i_82464, NM(103), SITE(123212)), d_82474), Value((num(get(i_82464, NM(522), SITE(123213))) - 0.6)), get(o_82475, NM(370), SITE(123214)), e_82476}; call(G.chair_3022, undefined, t194869, uint32_t(5)); });
}
(void)({ const Value t194870 = K2_82463; ({ const Value t194871[] = {add(get(i_82464, NM(103), SITE(123215)), d_82474), Value((num(get(i_82464, NM(522), SITE(123216))) - 0.6)), ({ Obj* t194872 = object(2); copyInto(t194872, ({ const Value t194873 = K2_82463; ({ const Value t194874[] = {add(get(i_82464, NM(516), SITE(123217)), e_82476)}; invoke(t194873, NM(578), SITE(123218), t194874, uint32_t(1)); }); })); copyInto(t194872, o_82475); Value{t194872}; })}; invoke(t194870, NM(579), SITE(123219), t194871, uint32_t(3)); }); });
return undefined;
}
// baboons 98419
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83011 = c[0]; Value q2_83012 = c[1]; Value T6_83013 = c[2]; 
Value n3_83014 = ({ const Value t195535[] = {T6_83013, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3122, undefined, t195535, uint32_t(4)); }); Value P15_83015 = ({ const Value t195536[] = {K2_83011, q2_83012, T6_83013}; call(G.straight3_3121, undefined, t195536, uint32_t(3)); });
if (less(({ const Value t195537 = T6_83013; ({ const Value t195538[] = {Value(6.0)}; invoke(t195537, NM(61), SITE(123486), t195538, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195539 = P15_83015; ({ const Value t195540[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t195541 = T6_83013; ({ const Value t195542[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t195541, NM(204), SITE(123487), t195542, uint32_t(1)); }); })}; invoke(t195539, NM(487), SITE(123488), t195540, uint32_t(2)); }); });
}
{ Box* j_83016 = box(Value(0.0));
for (bool t195543 = false;; t195543 = true) { if (t195543) { j_83016 = box(j_83016->v); (j_83016->v = Value((num(j_83016->v) + 1.0)));
 } if (!less(j_83016->v, n3_83014, 0)) break;
{
bool sit2_83018 = less(f13646(1.0, T6_83013, j_83016), Value(0.6), 0); Value X_83019 = ({ Value t195546 = ({ Value t195545 = get(q2_83012, NM(103), SITE(123489)); add(t195545, Value((({ Value t195544 = j_83016->v; (num(t195544) - (num(n3_83014) / 2.0)); }) * 1.7))); }); add(t195546, f13646(2.0, T6_83013, j_83016)); }); Value z_83020 = ({ Value t195547 = get(q2_83012, NM(522), SITE(123490)); add(t195547, Value((1.6 * (num(f13646(3.0, T6_83013, j_83016)) - 0.4)))); });
if (sit2_83018) {
(void)({ const Value t195548 = K2_83011; ({ const Value t195549[] = {TX(1607), X_83019, z_83020, made(SHAPE(2031), {Value((less(f13646(4.0, T6_83013, j_83016), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f13646(5.0, T6_83013, j_83016), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t195550 = (num(get(K2_83011, NM(507), SITE(123491))) * 0.8); (t195550 + (num(j_83016->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t195548, NM(1161), SITE(123492), t195549, uint32_t(4)); }); });
} else {
{
double u_83022 = Jmod(num(({ double t195551 = (num(get(K2_83011, NM(507), SITE(123493))) / 24.0); add(Value(t195551), f13646(4.0, T6_83013, j_83016)); })), 2.0); double go4_83023 = (((u_83022 < 1.0) ? u_83022 : (2.0 - u_83022)) * 16.0);
(void)({ const Value t195552 = K2_83011; ({ const Value t195553[] = {TX(1606), Value((num(add(X_83019, Value(go4_83023))) - 8.0)), z_83020, made(SHAPE(2032), {Value(((u_83022 < 1.0) ? 1.0 : (-1.0))), Value(go4_83023), Value((less(f13646(5.0, T6_83013, j_83016), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t195552, NM(1161), SITE(123494), t195553, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// nguni 98639
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83212 = c[0]; Value q2_83213 = c[1]; Value T6_83214 = c[2]; 
(void)({ Value t196033 = ({ const Value t196032[] = {T6_83214, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_3122, undefined, t196032, uint32_t(4)); }); f3004(K2_83212, q2_83213, T6_83214, TX(1614), t196033, 22.0, made(SHAPE(2020), {Value(function(w13688, "each", 2, {}, 2))})); });
if (less(({ const Value t196034 = T6_83214; ({ const Value t196035[] = {Value(5.0)}; invoke(t196034, NM(61), SITE(123798), t196035, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196036[] = {K2_83212, ({ const Value t196037[] = {K2_83212, get(q2_83213, NM(532), SITE(123799)), Value((-0.6))}; call(G.day10_3104, undefined, t196037, uint32_t(3)); }), Value(function(w13689, "", 0, {K2_83212, q2_83213}, 2))}; call(G.show_3106, undefined, t196036, uint32_t(3)); });
}
return undefined;
}
// arm3 99041
Value f13736(double x_83491, double y_83492, Value a2_83493, double L5_83494, double t_83495, double d_83496, Value P15_83484, Value bark2_83487, Value T6_83483, Value ends4_83489) { 
double X_83497 = (x_83491 + (std::sin(num(a2_83493)) * L5_83494)); double Y_83498 = (y_83492 + (std::cos(num(a2_83493)) * L5_83494));
(void)({ const Value t196877 = P15_83484; ({ const Value t196878[] = {listed({listed({Value((x_83491 - t_83495)), Value((y_83492 - 0.2))}), listed({Value((x_83491 + t_83495)), Value((y_83492 - 0.2))}), listed({Value((X_83497 + (t_83495 * 0.45))), Value(Y_83498)}), listed({Value((X_83497 - (t_83495 * 0.45))), Value(Y_83498)})}), bark2_83487, Value(false)}; invoke(t196877, NM(487), SITE(124333), t196878, uint32_t(3)); }); });
(void)({ const Value t196879 = P15_83484; ({ const Value t196880[] = {listed({listed({listed({Value((x_83491 - t_83495)), Value(y_83492)}), listed({Value((X_83497 - (t_83495 * 0.45))), Value(Y_83498)})}), listed({listed({Value((x_83491 + t_83495)), Value(y_83492)}), listed({Value((X_83497 + (t_83495 * 0.45))), Value(Y_83498)})})}), get(T6_83483, NM(49), SITE(124334)), Value(0.7)}; invoke(t196879, NM(210), SITE(124335), t196880, uint32_t(3)); }); });
(void)({ const Value t196881 = ends4_83489; ({ const Value t196882[] = {listed({Value(X_83497), Value(Y_83498)})}; invoke(t196881, NM(2), SITE(124336), t196882, uint32_t(1)); }); });
if (truthy(d_83496)) {
for (Walk t196883(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196883.next();) { Value e_83499 = t196883.now();
(void)f13736(X_83497, (Y_83498 - 0.05), Value(({ double t196886 = (num(a2_83493) * 0.7); (t196886 + (num(e_83499) * (0.55 + (0.2 * num(({ const Value t196884 = T6_83483; ({ const Value t196885[] = {lengthOf(ends4_83489, SITE(124337))}; invoke(t196884, NM(61), SITE(124338), t196885, uint32_t(1)); }); })))))); })), (L5_83494 * 0.56), (t_83495 * 0.46), (d_83496 - 1.0), P15_83484, bark2_83487, T6_83483, ends4_83489);
}
}
return undefined;
}
// function 100247
Value w13844(const Call& c) { (void)c;   const Value K2_84043 = c.fn->held_()[0];  Value key7_84061 = c[0]; Value x_84062 = c[1]; Value y_84063 = c[2]; Value m3_84064 = c[3]; Value box11_84065 = c[4]; Value paint4_84066 = c[5]; Value mk_84067 = c[6]; 
return ({ const Value t198708 = K2_84043; ({ const Value t198709[] = {key7_84061, x_84062, y_84063, m3_84064, box11_84065, Value(function(w13845, "", 2, {paint4_84066}, 2)), mk_84067}; invoke(t198708, NM(400), SITE(125596), t198709, uint32_t(7)); }); });
}
// oranges 100678
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84232 = c[0]; 
const Value t199249 = S44_84232; needObject(t199249); Value P15_84233 = get(t199249, NM(892), SITE(125896)); Value mat5_84234 = get(t199249, NM(484), SITE(125897));
(void)({ const Value t199250 = P15_84233; ({ const Value t199251[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t199252[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_84234, undefined, t199252, uint32_t(1)); })}; invoke(t199250, NM(488), SITE(125898), t199251, uint32_t(5)); }); });
for (Walk t199253(listed({Value((-1.1)), Value(0.9)})); t199253.next();) { Value a2_84235 = t199253.now();
{
(void)({ const Value t199254 = P15_84233; ({ const Value t199255[] = {a2_84235, Value(0.36), Value(0.36), get(S44_84232, NM(190), SITE(125899)), Value(false)}; invoke(t199254, NM(349), SITE(125900), t199255, uint32_t(5)); }); });
(void)({ const Value t199256 = P15_84233; ({ const Value t199257[] = {a2_84235, Value(0.36), Value(0.28), ({ const Value t199258[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_84234, undefined, t199258, uint32_t(1)); }), Value(false)}; invoke(t199256, NM(349), SITE(125901), t199257, uint32_t(5)); }); });
}
}
(void)({ const Value t199259 = P15_84233; ({ const Value t199260[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_84232, NM(53), SITE(125902)), get(S44_84232, NM(407), SITE(125903))}; invoke(t199259, NM(210), SITE(125904), t199260, uint32_t(3)); }); });
(void)({ const Value t199261 = S44_84232; ({ const Value t199262[] = {Value(function(w13899, "", 0, {S44_84232}, 2))}; invoke(t199261, NM(233), SITE(125905), t199262, uint32_t(1)); }); });
(void)({ const Value t199263[] = {S44_84232, listed({Value((-0.6))})}; call(G.buyers_3177, undefined, t199263, uint32_t(2)); });
(void)({ const Value t199264[] = {S44_84232, Value(0.0), ({ const Value t199265 = S44_84232; ({ const Value t199266[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199265, NM(1137), SITE(125906), t199266, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7733, undefined, t199264, uint32_t(4)); });
(void)({ const Value t199267 = S44_84232; ({ const Value t199268[] = {Value(0.0), Value(2.0)}; invoke(t199267, NM(1672), SITE(125907), t199268, uint32_t(2)); }); });
return undefined;
}
// along 100766
Value w13910(const Call& c) { (void)c;     Value l_84265 = restArgs(c, 0); 
return Value(function(w13911, "", 3, {l_84265}, 2));
}
// function 100898
Value w13922(const Call& c) { (void)c;   const Value K2_84306 = c.fn->held_()[0];  Value q2_84307 = c[0]; 
return ({ const Value t199503 = K2_84306; ({ const Value t199504[] = {({ const Value t199505 = K2_84306; ({ const Value t199506[] = {({ const Value t199507 = get(K2_84306, NM(207), SITE(126051)); ({ const Value t199508[] = {q2_84307}; invoke(t199507, NM(193), SITE(126052), t199508, uint32_t(1)); }); }), get(get(K2_84306, NM(207), SITE(126053)), NM(104), SITE(126054)), Value(0.14)}; invoke(t199505, NM(480), SITE(126055), t199506, uint32_t(3)); }); })}; invoke(t199503, NM(479), SITE(126056), t199504, uint32_t(1)); }); });
}
// oilpalm 103691
Value w14130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203316[] = {Value(6.0), ({ const Value t203317[] = {G.oilpalm_3282}; call(G.mid3_3228, undefined, t203317, uint32_t(1)); })}; call(G.set7_3205, undefined, t203316, uint32_t(2)); });
}
// caverock 104385
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85892 = c[0]; Value i_85893 = c[1]; Value T6_85894 = c[2]; 
const Value t203611 = T6_85894; needObject(t203611); Value r4_85895 = get(t203611, NM(61), SITE(128642)); Value P15_85896 = ({ const Value t203612[] = {K2_85892, T6_85894, Value((less(({ const Value t203613[] = {Value(1.0)}; call(r4_85895, undefined, t203613, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3278, undefined, t203612, uint32_t(4)); }); const Value t203614 = K2_85892; needObject(t203614); Value c2_85897 = get(t203614, NM(186), SITE(128643)); double W9_85898 = (17.0 + (5.0 * num(({ const Value t203615[] = {Value(2.0)}; call(r4_85895, undefined, t203615, uint32_t(1)); })))); double H7_85899 = (20.0 + (9.0 * num(({ const Value t203616[] = {Value(3.0)}; call(r4_85895, undefined, t203616, uint32_t(1)); })))); Value st6_85900 = ({ const Value t203617 = T6_85894; ({ const Value t203618[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t203617, NM(484), SITE(128644), t203618, uint32_t(1)); }); }); Value dk_85901 = ({ const Value t203619 = T6_85894; ({ const Value t203620[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t203619, NM(484), SITE(128645), t203620, uint32_t(1)); }); }); Value leaf4_85902 = ({ const Value t203621 = T6_85894; ({ const Value t203622[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t203621, NM(484), SITE(128646), t203622, uint32_t(1)); }); }); Value leaf22_85903 = ({ const Value t203623 = T6_85894; ({ const Value t203624[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t203623, NM(484), SITE(128647), t203624, uint32_t(1)); }); }); Value l_85904 = listed({listed({Value(((-W9_85898) - 2.0)), Value((-1.0))})});
{ double e_85908 = 0.0;
for (; (e_85908 <= 14.0); (e_85908 = (e_85908 + 1.0))) {
{
double u_85909 = (((e_85908 / 14.0) * 2.0) - 1.0); double h4_85910 = ((H7_85899 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85909), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t203626[] = {Value((20.0 + e_85908))}; call(r4_85895, undefined, t203626, uint32_t(1)); })) - 0.5))));
(void)({ const Value t203627 = l_85904; ({ const Value t203628[] = {listed({Value((u_85909 * W9_85898)), Value(Jmax(0.4, h4_85910))})}; invoke(t203627, NM(2), SITE(128648), t203628, uint32_t(1)); }); });
}
} }
(void)({ const Value t203629 = l_85904; ({ const Value t203630[] = {listed({Value((W9_85898 + 2.0)), Value((-1.0))})}; invoke(t203629, NM(2), SITE(128649), t203630, uint32_t(1)); }); });
(void)({ const Value t203631 = P15_85896; ({ const Value t203632[] = {l_85904, st6_85900}; invoke(t203631, NM(487), SITE(128650), t203632, uint32_t(2)); }); });
{ double e_85911 = 0.0;
for (; (e_85911 < 7.0); (e_85911 = (e_85911 + 1.0))) {
{
double a2_85912 = (((num(({ const Value t203634[] = {Value((40.0 + e_85911))}; call(r4_85895, undefined, t203634, uint32_t(1)); })) - 0.5) * 1.6) * W9_85898); double b_85913 = (H7_85899 * (0.35 + (0.5 * num(({ const Value t203635[] = {Value((50.0 + e_85911))}; call(r4_85895, undefined, t203635, uint32_t(1)); })))));
(void)({ const Value t203636 = P15_85896; ({ const Value t203637[] = {listed({listed({Value(a2_85912), Value(b_85913)}), listed({Value((a2_85912 + 1.4)), Value((b_85913 + 1.0))}), listed({Value((a2_85912 + 2.0)), Value((b_85913 - 3.0))}), listed({Value((a2_85912 + 1.2)), Value((b_85913 - 6.4))}), listed({Value((a2_85912 + 0.3)), Value((b_85913 - 4.0))})}), dk_85901, Value(false)}; invoke(t203636, NM(487), SITE(128651), t203637, uint32_t(3)); }); });
}
} }
(void)({ const Value t203638 = P15_85896; ({ const Value t203639[] = {({ const Value t203640 = global(NM(122), SITE(128652)); ({ const Value t203641[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14148, "", 2, {r4_85895, Value(W9_85898), Value(H7_85899)}, 2))}; invoke(t203640, NM(123), SITE(128653), t203641, uint32_t(2)); }); }), ({ const Value t203642[] = {K2_85892, Value(0.32)}; call(G.shade7_3279, undefined, t203642, uint32_t(2)); }), Value(0.9)}; invoke(t203638, NM(210), SITE(128654), t203639, uint32_t(3)); }); });
{ double e_85918 = 0.0;
for (; (e_85918 < 11.0); (e_85918 = (e_85918 + 1.0))) {
{
double u_85919 = (((e_85918 / 10.0) * 2.0) - 1.0); double h4_85920 = (H7_85899 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85919), 3.4))), 0.6));
(void)({ const Value t203644 = P15_85896; ({ const Value t203645[] = {({ const Value t203646[] = {({ Value t203647 = get(i_85893, NM(516), SITE(128655)); add(t203647, Value(e_85918)); }), Value((u_85919 * W9_85898)), Value(Jmax(1.4, (h4_85920 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t203648[] = {Value((100.0 + e_85918))}; call(r4_85895, undefined, t203648, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t203649[] = {Value((112.0 + e_85918))}; call(r4_85895, undefined, t203649, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3211, undefined, t203646, uint32_t(7)); }), (truthy(double(i32(e_85918) & i32(1.0))) ? leaf4_85902 : leaf22_85903)}; invoke(t203644, NM(487), SITE(128656), t203645, uint32_t(2)); }); });
}
} }
double cy_85905 = 5.4;
(void)({ const Value t203650 = P15_85896; ({ const Value t203651[] = {listed({listed({Value((-4.4)), Value(cy_85905)}), listed({Value((-5.0)), Value((cy_85905 + 4.6)), Value((-1.6)), Value((cy_85905 + 6.0))}), listed({Value(1.4), Value((cy_85905 + 6.8)), Value(3.6), Value((cy_85905 + 4.0))}), listed({Value(4.6), Value((cy_85905 + 2.0)), Value(3.8), Value(cy_85905)})}), ({ const Value t203652 = K2_85892; ({ const Value t203653[] = {({ const Value t203654 = K2_85892; ({ const Value t203655[] = {G.BLACK13_3276, get(get(K2_85892, NM(207), SITE(128657)), NM(104), SITE(128658)), Value(0.4)}; invoke(t203654, NM(480), SITE(128659), t203655, uint32_t(3)); }); }), Value(0.92)}; invoke(t203652, NM(479), SITE(128660), t203653, uint32_t(2)); }); })}; invoke(t203650, NM(722), SITE(128661), t203651, uint32_t(2)); }); });
{ double e_85921 = 0.0;
for (; (e_85921 < 5.0); (e_85921 = (e_85921 + 1.0))) {
(void)({ const Value t203657 = P15_85896; ({ const Value t203658[] = {listed({listed({Value(((-3.0) + (e_85921 * 1.4))), Value(((cy_85905 + 5.6) - (0.3 * std::fabs((e_85921 - 2.0)))))}), listed({Value(((-2.7) + (e_85921 * 1.4))), add(Value((cy_85905 + 3.8)), ({ const Value t203659[] = {Value((130.0 + e_85921))}; call(r4_85895, undefined, t203659, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85921 * 1.4))), Value(((cy_85905 + 5.6) - (0.3 * std::fabs((e_85921 - 2.0)))))})}), st6_85900, Value(false)}; invoke(t203657, NM(487), SITE(128662), t203658, uint32_t(3)); }); });
} }
Value gold2_85906 = ({ const Value t203660 = T6_85894; ({ const Value t203661[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t203660, NM(484), SITE(128663), t203661, uint32_t(1)); }); });
(void)({ const Value t203662 = P15_85896; ({ const Value t203663[] = {listed({listed({Value((-1.4)), Value(cy_85905)}), listed({Value((-1.5)), Value((cy_85905 + 0.6)), Value((-0.6)), Value((cy_85905 + 0.7))}), listed({Value((-0.8)), Value((cy_85905 + 1.7)), Value((-0.3)), Value((cy_85905 + 1.9))}), listed({Value((-0.4)), Value((cy_85905 + 2.5)), Value(0.0), Value((cy_85905 + 2.8))}), listed({Value(0.4), Value((cy_85905 + 2.5)), Value(0.3), Value((cy_85905 + 1.9))}), listed({Value(0.8), Value((cy_85905 + 1.7)), Value(0.6), Value((cy_85905 + 0.7))}), listed({Value(1.5), Value((cy_85905 + 0.6)), Value(1.4), Value(cy_85905)})}), gold2_85906}; invoke(t203662, NM(722), SITE(128664), t203663, uint32_t(2)); }); });
if (less(get(get(K2_85892, NM(207), SITE(128665)), NM(65), SITE(128666)), Value(0.01), 1)) {
{
(void)({ const Value t203664[] = {K2_85892, ({ const Value t203665 = P15_85896; ({ const Value t203666[] = {Value(0.0)}; invoke(t203665, NM(481), SITE(128667), t203666, uint32_t(1)); }); }), ({ const Value t203667 = P15_85896; ({ const Value t203668[] = {Value((cy_85905 + 1.6))}; invoke(t203667, NM(485), SITE(128668), t203668, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85894, NM(302), SITE(128669))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85892, NM(207), SITE(128670)), NM(65), SITE(128671)))))}; call(G.glow3_3199, undefined, t203664, uint32_t(6)); });
(void)({ const Value t203669[] = {K2_85892, P15_85896, listed({listed({Value((-3.0)), Value((cy_85905 + 0.5))}), listed({Value(3.0), Value((cy_85905 + 0.5))})}), G.WARM16_3275, Value(1.0), Value(1.2)}; call(G.lampRow_3258, undefined, t203669, uint32_t(6)); });
}
}
(void)({ const Value t203670 = P15_85896; ({ const Value t203671[] = {listed({listed({Value(3.6), Value((cy_85905 + 0.1))}), listed({Value((-4.6)), Value((cy_85905 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t203672 = T6_85894; ({ const Value t203673[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t203672, NM(484), SITE(128672), t203673, uint32_t(1)); }); })}; invoke(t203670, NM(487), SITE(128673), t203671, uint32_t(2)); }); });
(void)({ const Value t203674 = P15_85896; ({ const Value t203675[] = {({ Arr* t203676 = array(2); t203676->push(listed({listed({Value((-4.6)), Value((cy_85905 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t203676, ({ const Value t203677 = global(NM(122), SITE(128674)); ({ const Value t203678[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14149, "", 2, {Value(cy_85905)}, 2))}; invoke(t203677, NM(123), SITE(128675), t203678, uint32_t(2)); }); })); Value{t203676}; }), ({ const Value t203679 = T6_85894; ({ const Value t203680[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t203679, NM(484), SITE(128676), t203680, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85894, NM(302), SITE(128677))))))}; invoke(t203674, NM(210), SITE(128678), t203675, uint32_t(3)); }); });
Value f3_85907 = Value(array());
{ double e_85924 = 0.0;
for (; (e_85924 <= 8.0); (e_85924 = (e_85924 + 1.0))) {
(void)({ const Value t203682 = f3_85907; ({ const Value t203683[] = {listed({Value((4.0 + (e_85924 * 1.1))), Value(({ double t203684 = ((cy_85905 + 4.0) - (e_85924 * 0.55)); (t203684 - (0.7 * std::sin(((e_85924 / 8.0) * M_PI)))); }))})}; invoke(t203682, NM(2), SITE(128679), t203683, uint32_t(1)); }); });
} }
(void)({ const Value t203685 = P15_85896; ({ const Value t203686[] = {listed({f3_85907}), get(T6_85894, NM(49), SITE(128680)), Value(0.7)}; invoke(t203685, NM(210), SITE(128681), t203686, uint32_t(3)); }); });
(void)({ const Value t203687 = f3_85907; ({ const Value t203688[] = {Value(function(w14150, "", 2, {P15_85896, K2_85892, T6_85894}, 2))}; invoke(t203687, NM(21), SITE(128682), t203688, uint32_t(1)); }); });
if ((less(get(T6_85894, NM(302), SITE(128683)), Value(3.0), 1) && less(get(get(K2_85892, NM(207), SITE(128684)), NM(65), SITE(128685)), Value(0.7), 0))) {
{
(void)({ const Value t203689 = K2_85892; ({ const Value t203690[] = {Value(({ Value t203691 = get(i_85893, NM(103), SITE(128686)); (num(t203691) - (num(get(P15_85896, NM(370), SITE(128687))) * 13.5)); })), Value((num(get(i_85893, NM(522), SITE(128688))) - 1.6)), ({ Obj* t203692 = object(3); copyInto(t203692, ({ const Value t203693 = K2_85892; ({ const Value t203694[] = {get(i_85893, NM(516), SITE(128689))}; invoke(t203693, NM(578), SITE(128690), t203694, uint32_t(1)); }); })); t203692->put(NM(370), get(P15_85896, NM(370), SITE(128691))); t203692->put(NM(84), TX(1079)); Value{t203692}; })}; invoke(t203689, NM(579), SITE(128692), t203690, uint32_t(3)); }); });
(void)({ const Value t203695 = K2_85892; ({ const Value t203696[] = {Value(({ Value t203697 = get(i_85893, NM(103), SITE(128693)); (num(t203697) - (num(get(P15_85896, NM(370), SITE(128694))) * 14.6)); })), Value((num(get(i_85893, NM(522), SITE(128695))) - 1.6)), ({ Obj* t203698 = object(3); copyInto(t203698, ({ const Value t203699 = K2_85892; ({ const Value t203700[] = {add(get(i_85893, NM(516), SITE(128696)), Value(3.0))}; invoke(t203699, NM(578), SITE(128697), t203700, uint32_t(1)); }); })); t203698->put(NM(370), get(P15_85896, NM(370), SITE(128698))); t203698->put(NM(152), Value(0.64)); Value{t203698}; })}; invoke(t203695, NM(579), SITE(128699), t203696, uint32_t(3)); }); });
}
}
(void)({ c2_85897; undefined; });
return undefined;
}
// ring7 104852
Value f14195(double k_86276, Value c2_86251, Value sd_86260, Value i_86249, double zn_86258, double zf_86257, Value K2_86248, Value X_86256, Value H7_86259) { Globals& G = *now_; 
(void)({ const Value t204834 = c2_86251; invoke(t204834, NM(119), SITE(129352), nullptr, uint32_t(0)); });
{ double e_86277 = 0.0;
for (; (e_86277 <= 48.0); (e_86277 = (e_86277 + 1.0))) {
{
double g2_86278 = ({ double t204836 = (e_86277 / 48.0); (t204836 * G.TAU42_3273); }); double q2_86279 = (k_86276 * (1.0 + (0.1 * num(({ const Value t204837[] = {sd_86260, Value(double(i32(num(get(i_86249, NM(103), SITE(129353)))) | i32(0.0))), Value((((std::cos(g2_86278) * 1.7) + 9.0) + std::sin(g2_86278)))}; call(G.noise_269, undefined, t204837, uint32_t(3)); }))))); const Value t204840 = listOf(f14194(((std::cos(g2_86278) * 58.0) * q2_86279), ({ const Value t204838[] = {Value(zn_86258), Value(zf_86257), ({ const Value t204839[] = {Value((0.5 + ((0.5 * std::sin(g2_86278)) * q2_86279))), Value((-0.04)), Value(1.06)}; call(G.clamp4_264, undefined, t204839, uint32_t(3)); })}; call(G.mix3_265, undefined, t204838, uint32_t(3)); }), K2_86248, X_86256, H7_86259)); Value x_86280 = element(t204840, 0.0); Value y_86281 = element(t204840, 1.0);
(void)({ const Value t204841 = c2_86251; const Value t204842 = element(t204841, (truthy(e_86277) ? TX(257) : TX(258))); ({ const Value t204843[] = {x_86280, y_86281}; call(t204842, t204841, t204843, uint32_t(2)); }); });
}
} }
(void)({ const Value t204844 = c2_86251; invoke(t204844, NM(277), SITE(129354), nullptr, uint32_t(0)); });
return undefined;
}
// marabout 106234
Value w14293(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87003 = c[0]; Value i_87004 = c[1]; Value T6_87005 = c[2]; 
Value P15_87006 = ({ const Value t206777[] = {K2_87003, T6_87005, Value(1.0), Value(1.0)}; call(G.P02_3314, undefined, t206777, uint32_t(4)); }); Value w_87007 = ({ const Value t206778 = T6_87005; ({ const Value t206779[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t206778, NM(484), SITE(130485), t206779, uint32_t(1)); }); });
(void)({ const Value t206780 = P15_87006; ({ const Value t206781[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(3.6), w_87007}; invoke(t206780, NM(488), SITE(130486), t206781, uint32_t(5)); }); });
for (Walk t206782(listed({Value((-3.4)), Value((-1.3)), Value(0.8), Value(2.7)})); t206782.next();) { Value a2_87008 = t206782.now();
(void)({ const Value t206783 = P15_87006; ({ const Value t206784[] = {listed({listed({a2_87008, Value(3.6)}), listed({add(a2_87008, Value(0.1)), Value(4.1)}), listed({add(a2_87008, Value(0.35)), Value(4.4)}), listed({add(a2_87008, Value(0.6)), Value(4.1)}), listed({add(a2_87008, Value(0.7)), Value(3.6)})}), w_87007}; invoke(t206783, NM(487), SITE(130487), t206784, uint32_t(2)); }); });
}
(void)({ const Value t206785 = P15_87006; ({ const Value t206786[] = {listed({listed({Value((-2.5)), Value(3.6)}), listed({Value((-2.6)), Value(5.8), Value((-0.6)), Value(6.4)}), listed({Value(0.0), Value(7.0)}), listed({Value(0.6), Value(6.4)}), listed({Value(2.6), Value(5.8), Value(2.5), Value(3.6)})}), w_87007}; invoke(t206785, NM(722), SITE(130488), t206786, uint32_t(2)); }); });
(void)({ const Value t206787 = P15_87006; ({ const Value t206788[] = {Value(0.0), Value(7.2), Value(0.2), ({ const Value t206789 = T6_87005; ({ const Value t206790[] = {listed({Value(214.0), Value(170.0), Value(80.0)})}; invoke(t206789, NM(484), SITE(130489), t206790, uint32_t(1)); }); })}; invoke(t206787, NM(349), SITE(130490), t206788, uint32_t(4)); }); });
(void)({ const Value t206791 = P15_87006; ({ const Value t206792[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.4)}), listed({Value((-0.8)), Value(2.1), Value(0.0), Value(2.3)}), listed({Value(0.8), Value(2.1), Value(0.6), Value(1.4)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t206793 = T6_87005; ({ const Value t206794[] = {listed({Value(72.0), Value(118.0), Value(100.0)})}; invoke(t206793, NM(484), SITE(130491), t206794, uint32_t(1)); }); })}; invoke(t206791, NM(722), SITE(130492), t206792, uint32_t(2)); }); });
(void)({ const Value t206795 = P15_87006; ({ const Value t206796[] = {Value((-9.0)), Value(0.0), Value(5.6), Value(0.9), w_87007}; invoke(t206795, NM(488), SITE(130493), t206796, uint32_t(5)); }); });
(void)({ const Value t206797 = P15_87006; ({ const Value t206798[] = {Value(3.4), Value(0.0), Value(6.0), Value(0.9), w_87007}; invoke(t206797, NM(488), SITE(130494), t206798, uint32_t(5)); }); });
(void)({ Value t206799 = add(get(i_87004, NM(103), SITE(130495)), Value(7.0)); Value t206800 = add(get(i_87004, NM(522), SITE(130496)), Value(1.0)); double t206801 = double(i32(num(get(i_87004, NM(516), SITE(130497)))) & i32(7.0)); f3003(K2_87003, TX(13076), t206799, t206800, Value(5.0), Value(t206801), get(T6_87005, NM(484), SITE(130498)), undefined, undefined); });
if (less(get(get(K2_87003, NM(207), SITE(130499)), NM(65), SITE(130500)), Value(0.01), 1)) {
(void)({ const Value t206802[] = {K2_87003, P15_87006, listed({listed({Value(0.0), Value(2.7)})}), G.OIL_3313, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t206802, uint32_t(6)); });
}
return undefined;
}
// dhows 106380
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87108 = c[0]; Value i_87109 = c[1]; Value T6_87110 = c[2]; 
const Value t207146 = K2_87108; needObject(t207146); Value c2_87111 = get(t207146, NM(186), SITE(130697));
{ double j_87112 = 0.0;
for (; (j_87112 < 2.0); (j_87112 = (j_87112 + 1.0))) {
{
double v_87113 = (2.6 - (j_87112 * 0.6)); const Value t207153 = listOf(({ const Value t207148[] = {K2_87108, ({ Value t207152 = ({ Value t207151 = get(K2_87108, NM(507), SITE(130698)); add(t207151, Value((130.0 * num(({ const Value t207149 = T6_87110; ({ const Value t207150[] = {Value(91.0)}; invoke(t207149, NM(61), SITE(130699), t207150, uint32_t(1)); }); }))))); }); add(t207152, Value((j_87112 * 60.0))); }), Value(v_87113), Value(160.0), Value(14.0), Value(((j_87112 * 24.0) - 12.0))}; call(G.sail_2997, undefined, t207148, uint32_t(6)); })); Value u_87114 = element(t207153, 0.0); Value off3_87115 = element(t207153, 1.0); Value h4_87116 = element(t207153, 2.0); Value z_87117 = add(Value(({ Value t207157 = get(i_87109, NM(522), SITE(130700)); (num(t207157) * (truthy(({ Value t207155; t207155 = ({ const Value t207156 = get(K2_87108, NM(268), SITE(130701)); if (t207156.none()) goto L207154; get(t207156, NM(1463), SITE(130702)); }); L207154: t207155; })) ? 1.0 : (1.0 + (0.3 * j_87112)))); })), off3_87115); Value dir_87118 = ({ const Value t207158[] = {h4_87116, Value(0.3)}; call(G.broad_2998, undefined, t207158, uint32_t(2)); }); double m3_87119 = ({ Value t207159 = get(K2_87108, NM(116), SITE(130703)); (num(t207159) / num(add(z_87117, get(K2_87108, NM(517), SITE(130704))))); }); Value x_87120 = ({ const Value t207160 = K2_87108; ({ const Value t207161[] = {add(get(i_87109, NM(103), SITE(130705)), u_87114), z_87117}; invoke(t207160, NM(523), SITE(130706), t207161, uint32_t(2)); }); }); Value y_87121 = ({ const Value t207162 = K2_87108; ({ const Value t207163[] = {Value(0.0), z_87117}; invoke(t207162, NM(524), SITE(130707), t207163, uint32_t(2)); }); }); Value P15_87122 = ({ const Value t207164[] = {K2_87108, x_87120, y_87121, Value(m3_87119), get(T6_87110, NM(49), SITE(130708)), dir_87118}; call(G.pen5_3198, undefined, t207164, uint32_t(6)); }); Value g_87123 = get(c2_87111, NM(30), SITE(130709));
if ((less(x_87120, Value((num(get(get(K2_87108, NM(488), SITE(130710)), NM(7), SITE(130711))) - (20.0 * m3_87119))), 0) || less(x_87120, add(get(K2_87108, NM(526), SITE(130712)), Value((20.0 * m3_87119))), 1))) {
continue;
}
(void)({ const double t207165 = 0.9; set(c2_87111, NM(290), Value(t207165), SITE(130713)); t207165; });
(void)({ const Value t207166[] = {K2_87108, x_87120, y_87121, Value((16.0 * m3_87119)), Value((2.0 * m3_87119)), Value(0.24)}; call(G.mirrorOf_3255, undefined, t207166, uint32_t(6)); });
(void)({ const Value t207167 = P15_87122; ({ const Value t207168[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t207169 = T6_87110; ({ const Value t207170[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t207169, NM(484), SITE(130714), t207170, uint32_t(1)); }); })}; invoke(t207167, NM(722), SITE(130715), t207168, uint32_t(2)); }); });
(void)({ const Value t207171 = P15_87122; ({ const Value t207172[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t207173 = T6_87110; ({ const Value t207174[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t207173, NM(484), SITE(130716), t207174, uint32_t(1)); }); }), Value(1.0)}; invoke(t207171, NM(210), SITE(130717), t207172, uint32_t(3)); }); });
(void)({ const Value t207175 = P15_87122; ({ const Value t207176[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t207177 = T6_87110; ({ const Value t207178[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t207177, NM(484), SITE(130718), t207178, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_87119)))}; invoke(t207175, NM(210), SITE(130719), t207176, uint32_t(3)); }); });
(void)({ const Value t207179 = P15_87122; ({ const Value t207180[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t207181 = T6_87110; ({ const Value t207182[] = {(truthy(j_87112) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t207181, NM(484), SITE(130720), t207182, uint32_t(1)); }); })}; invoke(t207179, NM(722), SITE(130721), t207180, uint32_t(2)); }); });
{ double e_87124 = 0.0;
for (; (e_87124 < 3.0); (e_87124 = (e_87124 + 1.0))) {
(void)({ const Value t207184 = P15_87122; ({ const Value t207185[] = {Value(((-4.0) + (e_87124 * 2.6))), Value(2.3), Value(0.28), ({ const Value t207186 = T6_87110; ({ const Value t207187[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t207186, NM(484), SITE(130722), t207187, uint32_t(1)); }); }), Value(false)}; invoke(t207184, NM(349), SITE(130723), t207185, uint32_t(5)); }); });
} }
if (less(get(get(K2_87108, NM(207), SITE(130724)), NM(65), SITE(130725)), Value(0.01), 1)) {
(void)({ const Value t207188[] = {K2_87108, P15_87122, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_3313, Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t207188, uint32_t(6)); });
}
(void)({ const Value t207189 = g_87123; set(c2_87111, NM(30), t207189, SITE(130726)); t207189; });
}
} }
return undefined;
}
// clovemats 106791
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87402 = c[0]; Value q2_87403 = c[1]; Value T6_87404 = c[2]; 
Value P15_87405 = ({ const Value t208048[] = {K2_87402, get(T6_87404, NM(7), SITE(131289)), get(T6_87404, NM(8), SITE(131290)), get(T6_87404, NM(302), SITE(131291)), get(T6_87404, NM(190), SITE(131292))}; call(G.pen5_3198, undefined, t208048, uint32_t(5)); }); Value f3_87406 = get(T6_87404, NM(204), SITE(131293));
{ double e_87407 = 0.0;
for (; (e_87407 < 4.0); (e_87407 = (e_87407 + 1.0))) {
{
double a2_87408 = ((-5.0) + (e_87407 * 2.7));
(void)({ const Value t208050 = P15_87405; ({ const Value t208051[] = {listed({listed({Value(a2_87408), Value(0.0)}), listed({Value((a2_87408 + 0.5)), Value(0.34)}), listed({Value((a2_87408 + 2.7)), Value(0.34)}), listed({Value((a2_87408 + 2.3)), Value(0.0)})}), ({ const Value t208052[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_87406, undefined, t208052, uint32_t(1)); })}; invoke(t208050, NM(487), SITE(131294), t208051, uint32_t(2)); }); });
(void)({ const Value t208053 = P15_87405; ({ const Value t208054[] = {listed({listed({Value((a2_87408 + 0.3)), Value(0.06)}), listed({Value((a2_87408 + 0.62)), Value(0.28)}), listed({Value((a2_87408 + 2.4)), Value(0.28)}), listed({Value((a2_87408 + 2.1)), Value(0.06)})}), ({ const Value t208055[] = {({ Value t208057 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t208057, Jmod(double(i32(num(({ double t208056 = e_87407; add(Value(t208056), get(q2_87403, NM(532), SITE(131295))); }))) & i32(255.0)), 4.0)); })}; call(f3_87406, undefined, t208055, uint32_t(1)); }), Value(false)}; invoke(t208053, NM(487), SITE(131296), t208054, uint32_t(3)); }); });
}
} }
(void)({ const Value t208058 = K2_87402; ({ const Value t208059[] = {Value((num(get(q2_87403, NM(103), SITE(131297))) - 2.4)), Value((num(get(q2_87403, NM(522), SITE(131298))) - 0.3)), ({ Obj* t208060 = object(3); copyInto(t208060, ({ const Value t208061 = K2_87402; ({ const Value t208062[] = {get(q2_87403, NM(532), SITE(131299))}; invoke(t208061, NM(578), SITE(131300), t208062, uint32_t(1)); }); })); t208060->put(NM(361), TX(1080)); t208060->put(NM(370), Value(1.0)); Value{t208060}; })}; invoke(t208058, NM(579), SITE(131301), t208059, uint32_t(3)); }); });
{ double e_87409 = 0.0;
for (; (e_87409 < 7.0); (e_87409 = (e_87409 + 1.0))) {
(void)({ const Value t208064 = P15_87405; ({ const Value t208065[] = {Value((6.6 + (Jmod(e_87409, 4.0) * 0.34))), Value((0.17 + (double(i32(e_87409) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t208066[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87406, undefined, t208066, uint32_t(1)); })}; invoke(t208064, NM(349), SITE(131302), t208065, uint32_t(4)); }); });
} }
(void)({ const Value t208067 = K2_87402; ({ const Value t208068[] = {add(get(q2_87403, NM(103), SITE(131303)), Value(8.6)), get(q2_87403, NM(522), SITE(131304)), ({ Obj* t208069 = object(4); copyInto(t208069, ({ const Value t208070 = K2_87402; ({ const Value t208071[] = {add(get(q2_87403, NM(532), SITE(131305)), Value(1.0))}; invoke(t208070, NM(578), SITE(131306), t208071, uint32_t(1)); }); })); t208069->put(NM(361), TX(1324)); t208069->put(NM(818), TX(1388)); t208069->put(NM(370), Value((-1.0))); Value{t208069}; })}; invoke(t208067, NM(579), SITE(131307), t208068, uint32_t(3)); }); });
return undefined;
}
// to2 108137
Value f14427(Value n3_87640, Value dry6_87641, double u_87642, Value l_87638, Value g_87637) { Globals& G = *now_; if (missing(u_87642)) u_87642 = 1.0; 
if (truthy(element(l_87638, n3_87640))) {
(void)({ const Value t208381 = ({ const Value t208380[] = {element(l_87638, n3_87640), dry6_87641, Value(((1.0 - num(g_87637)) * u_87642))}; call(G.rgb8_3349, undefined, t208380, uint32_t(3)); }); put(l_87638, n3_87640, t208381); t208381; });
}
return undefined;
}
// function 108386
Value w14459(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87732 = c.fn->held_()[0]; const Value K2_87734 = c.fn->held_()[1]; const Value S44_87731 = c.fn->held_()[2]; const Value cane2_87735 = c.fn->held_()[3]; const Value mat5_87733 = c.fn->held_()[4];   
{ double e_87736 = 0.0;
for (; (e_87736 < 3.0); (e_87736 = (e_87736 + 1.0))) {
{
double x_87737 = ((-1.7) + (e_87736 * 1.4));
(void)({ const Value t208724 = P15_87732; ({ const Value t208725[] = {listed({listed({Value((x_87737 - 0.6)), Value(0.0)}), listed({Value((x_87737 - 0.56)), Value(0.42)}), listed({Value((x_87737 - 0.28)), Value(0.72)}), listed({Value((x_87737 + 0.28)), Value(0.72)}), listed({Value((x_87737 + 0.56)), Value(0.42)}), listed({Value((x_87737 + 0.6)), Value(0.0)})}), ({ const Value t208726 = K2_87734; ({ const Value t208727[] = {({ const Value t208728 = get(K2_87734, NM(207), SITE(131634)); ({ const Value t208729[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t208728, NM(193), SITE(131635), t208729, uint32_t(1)); }); }), Value(0.3)}; invoke(t208726, NM(479), SITE(131636), t208727, uint32_t(2)); }); })}; invoke(t208724, NM(487), SITE(131637), t208725, uint32_t(2)); }); });
(void)({ const Value t208730 = K2_87734; ({ const Value t208731[] = {TX(1486), Value((num(add(get(S44_87731, NM(481), SITE(131638)), Value(x_87737))) - 0.1)), get(S44_87731, NM(522), SITE(131639)), made(SHAPE(2049), {Value((truthy(double(i32(e_87736) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t208732 = (num(get(K2_87734, NM(507), SITE(131640))) * 1.6); (t208732 + (e_87736 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t208734 = listed({TX(13056), TX(516), TX(13216)}); element(t208734, Jmod(num(({ double t208733 = e_87736; add(Value(t208733), get(S44_87731, NM(532), SITE(131641))); })), 3.0)); })})}; invoke(t208730, NM(1161), SITE(131642), t208731, uint32_t(4)); }); });
(void)({ const Value t208735 = P15_87732; ({ const Value t208736[] = {({ const Value t208739 = ({ const Value t208737 = global(NM(122), SITE(131643)); ({ const Value t208738[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14460, "", 2, {Value(x_87737)}, 2))}; invoke(t208737, NM(123), SITE(131644), t208738, uint32_t(2)); }); }); ({ const Value t208740[] = {listed({listed({listed({Value((x_87737 - 0.58)), Value(0.3)}), listed({Value((x_87737 + 0.58)), Value(0.3)})})})}; invoke(t208739, NM(358), SITE(131645), t208740, uint32_t(1)); }); }), cane2_87735, Value(1.0)}; invoke(t208735, NM(210), SITE(131646), t208736, uint32_t(3)); }); });
}
} }
(void)({ const Value t208741 = P15_87732; ({ const Value t208742[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t208743[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87733, undefined, t208743, uint32_t(1)); })}; invoke(t208741, NM(488), SITE(131647), t208742, uint32_t(5)); }); });
(void)({ const Value t208744[] = {K2_87734, add(get(S44_87731, NM(481), SITE(131648)), Value(2.7)), add(get(S44_87731, NM(522), SITE(131649)), Value(0.2)), Value(double(i32(num(get(S44_87731, NM(532), SITE(131650)))) & i32(4095.0))), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}; call(G.farmer_3251, undefined, t208744, uint32_t(5)); });
return undefined;
}
// function 108414
Value w14464(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87744 = c.fn->held_()[0];   
return ({ const Value t208775[] = {S44_87744, Value(2.6), Value(1.0), made(SHAPE(124), {TX(636), Value((-1.0))})}; call(G.sit_3381, undefined, t208775, uint32_t(4)); });
}
// in 108741
Value w14523(const Call& c) { (void)c;      
return listed({listed({TX(13297), TX(13298), TX(13299), TX(13300), TX(13301)}), listed({TX(13302), TX(13303), TX(13304), TX(13305)})});
}
// species 108804
Value w14529(const Call& c) { (void)c;     Value r4_87987 = c[0]; 
return (less(r4_87987, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87987, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87987, Value(0.72), 0) ? listed({TX(1494), Value(2.6), Value(4.6)}) : (less(r4_87987, Value(0.84), 0) ? listed({TX(2566), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// either 109757
Value w14590(const Call& c) { (void)c;     Value K2_88164 = c[0]; Value k_88165 = c[1]; 
return ({ const Value t209536 = element(({ Value t209534 = get(K2_88164, NM(619), SITE(132066)); element(t209534, get(K2_88164, NM(620), SITE(132067))); }), k_88165); truthy(t209536) ? t209536 : element(({ Value t209535 = get(K2_88164, NM(619), SITE(132068)); element(t209535, get(K2_88164, NM(622), SITE(132069))); }), k_88165); });
}
// ranch 110732
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88639 = c[0]; Value i_88640 = c[1]; Value T6_88641 = c[2]; 
const Value t211145 = T6_88641; needObject(t211145); Value r4_88642 = get(t211145, NM(61), SITE(133034)); Value P15_88643 = ({ const Value t211146[] = {K2_88639, i_88640, T6_88641}; call(G.begin_3445, undefined, t211146, uint32_t(3)); }); Value q2_88644 = ({ const Value t211147 = T6_88641; ({ const Value t211148[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t211147, NM(484), SITE(133035), t211148, uint32_t(1)); }); });
(void)({ const Value t211149 = P15_88643; ({ const Value t211150[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t211151 = T6_88641; ({ const Value t211152[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t211151, NM(484), SITE(133036), t211152, uint32_t(1)); }); })}; invoke(t211149, NM(488), SITE(133037), t211150, uint32_t(5)); }); });
(void)({ const Value t211153 = P15_88643; ({ const Value t211154[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t211155 = T6_88641; ({ const Value t211156[] = {element(G.TIN4_3443, 1.0)}; invoke(t211155, NM(484), SITE(133038), t211156, uint32_t(1)); }); })}; invoke(t211153, NM(487), SITE(133039), t211154, uint32_t(2)); }); });
(void)({ const Value t211157 = P15_88643; ({ const Value t211158[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t211159 = T6_88641; ({ const Value t211160[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t211159, NM(484), SITE(133040), t211160, uint32_t(1)); }); })}; invoke(t211157, NM(488), SITE(133041), t211158, uint32_t(5)); }); });
(void)({ const Value t211161 = P15_88643; ({ const Value t211162[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_88644, Value(1.0)}; invoke(t211161, NM(210), SITE(133042), t211162, uint32_t(3)); }); });
(void)({ const Value t211163 = P15_88643; ({ const Value t211164[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_88644}; invoke(t211163, NM(488), SITE(133043), t211164, uint32_t(5)); }); });
(void)({ const Value t211165 = P15_88643; ({ const Value t211166[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t211167 = T6_88641; ({ const Value t211168[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t211167, NM(484), SITE(133044), t211168, uint32_t(1)); }); })}; invoke(t211165, NM(487), SITE(133045), t211166, uint32_t(2)); }); });
(void)({ const Value t211169 = P15_88643; ({ const Value t211170[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211171[] = {K2_88639, ({ const Value t211172[] = {Value(1.0)}; call(r4_88642, undefined, t211172, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211171, uint32_t(2)); })}; invoke(t211169, NM(488), SITE(133046), t211170, uint32_t(5)); }); });
(void)({ const Value t211173 = P15_88643; ({ const Value t211174[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t211175[] = {K2_88639, ({ const Value t211176[] = {Value(2.0)}; call(r4_88642, undefined, t211176, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211175, uint32_t(2)); })}; invoke(t211173, NM(488), SITE(133047), t211174, uint32_t(5)); }); });
(void)({ const Value t211177 = P15_88643; ({ const Value t211178[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t211179 = T6_88641; ({ const Value t211180[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t211179, NM(484), SITE(133048), t211180, uint32_t(1)); }); })}; invoke(t211177, NM(488), SITE(133049), t211178, uint32_t(5)); }); });
Value l_88645 = Value(array());
{ double x_88646 = (-34.0);
for (; (x_88646 <= 34.0); (void)(x_88646 = (x_88646 + 3.4))) {
(void)({ const Value t211182 = l_88645; ({ const Value t211183[] = {listed({listed({Value(x_88646), Value((-1.4))}), listed({Value(x_88646), Value(0.1)})})}; invoke(t211182, NM(2), SITE(133050), t211183, uint32_t(1)); }); });
} }
for (Walk t211184(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t211184.next();) { Value y_88647 = t211184.now();
(void)({ const Value t211185 = l_88645; ({ const Value t211186[] = {listed({listed({Value((-34.0)), y_88647}), listed({Value(34.0), y_88647})})}; invoke(t211185, NM(2), SITE(133051), t211186, uint32_t(1)); }); });
}
(void)({ const Value t211187 = P15_88643; ({ const Value t211188[] = {l_88645, q2_88644, Value(1.2)}; invoke(t211187, NM(210), SITE(133052), t211188, uint32_t(3)); }); });
if (less(get(get(K2_88639, NM(207), SITE(133053)), NM(65), SITE(133054)), Value(0.7), 0)) {
{ double e_88648 = 0.0;
for (; (e_88648 < 4.0); (e_88648 = (e_88648 + 1.0))) {
(void)({ const Value t211190 = K2_88639; ({ const Value t211191[] = {TX(1435), Value(({ double t211194 = ({ double t211192 = (num(get(i_88640, NM(103), SITE(133055))) - 26.0); (t211192 + (e_88648 * 14.0)); }); (t211194 + (2.0 * std::sin(({ double t211193 = (num(get(K2_88639, NM(507), SITE(133056))) * 0.05); (t211193 + e_88648); })))); })), Value((num(get(i_88640, NM(522), SITE(133057))) - 3.0)), made(SHAPE(1929), {Value((less(({ const Value t211195[] = {Value((10.0 + e_88648))}; call(r4_88642, undefined, t211195, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211196 = (num(get(K2_88639, NM(507), SITE(133058))) * 0.2); (t211196 + (e_88648 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t211197 = listed({TX(12513), TX(12514), TX(12515), TX(13370)}); element(t211197, e_88648); }), TX(1026), Value(({ double t211198 = (num(get(K2_88639, NM(507), SITE(133059))) * 1.3); (t211198 + e_88648); }))})}; invoke(t211190, NM(1161), SITE(133060), t211191, uint32_t(4)); }); });
} }
}
(void)({ Value t211201 = get(i_88640, NM(516), SITE(133061)); f3307(K2_88639, P15_88643, Value(25.0), Value(12.0), t211201, ({ const Value t211199 = T6_88641; ({ const Value t211200[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t211199, NM(484), SITE(133062), t211200, uint32_t(1)); }); }), TX(2243)); });
return undefined;
}
// mat5 111782
Value f14741(Value q2_89302, Value K2_89292, Value T6_89295) { 
return ({ const Value t213116 = K2_89292; ({ const Value t213117[] = {({ const Value t213118 = T6_89295; ({ const Value t213119[] = {q2_89302}; invoke(t213118, NM(892), SITE(134322), t213119, uint32_t(1)); }); })}; invoke(t213116, NM(479), SITE(134323), t213117, uint32_t(1)); }); });
}
Value w14741(const Call& c) { (void)c; const Value K2_89292 = c.fn->held_()[0]; const Value T6_89295 = c.fn->held_()[1]; return Value(f14741(c[0], K2_89292, T6_89295)); }
// function 113257
Value w14837(const Call& c) { (void)c;   const double H7_89952 = num(c.fn->held_()[0]);  Value __89955 = c[0]; Value e_89956 = c[1]; 
return listed({listed({Value((-num(f14836((num(e_89956) * 5.0), H7_89952)))), Value((num(e_89956) * 5.0))}), listed({f14836(((num(e_89956) * 5.0) + 5.0), H7_89952), Value(((num(e_89956) * 5.0) + 5.0))})});
}
// function 113579
Value w14871(const Call& c) { (void)c;   const Value x_90185 = c.fn->held_()[0];  Value __90186 = c[0]; Value e_90187 = c[1]; 
return listed({listed({(truthy(double(i32(num(e_90187)) & i32(1.0))) ? add(Value((-12.0)), x_90185) : Value((num(x_90185) - 4.0))), Value((11.0 + (num(e_90187) * 9.0)))}), listed({Value((truthy(double(i32(num(e_90187)) & i32(1.0))) ? (num(x_90185) - 4.0) : (num(x_90185) - 12.0))), Value((20.0 + (num(e_90187) * 9.0)))})});
}
// function 113615
Value w14878(const Call& c) { Globals& G = *now_; (void)c;   const double k_90219 = num(c.fn->held_()[0]); const double R6_90208 = num(c.fn->held_()[1]); const double H7_90209 = num(c.fn->held_()[2]);  Value __90220 = c[0]; Value e_90221 = c[1]; 
return f14875(({ double t215904 = (num(e_90221) / 48.0); (t215904 * G.TAU45_3499); }), k_90219, R6_90208, H7_90209);
}
// B6 114078
Value w14928(const Call& c) { (void)c;     Value w_90553 = c[0]; Value d_90554 = c[1]; Value h4_90555 = c[2]; Value m3_90556 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_90553, d_90554, h4_90555}), m3_90556});
}
// plain7 114463
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value X_90719 = c[0]; Value z_90720 = c[1]; Value base11_90721 = c[2]; Value k_90722 = c[3]; Value sd_90723 = c[4]; 
Value n3_90724 = ({ const Value t217244[] = {sd_90723, k_90722, X_90719, Value(((num(z_90720) * 0.42) + 230.0)), Value(((num(z_90720) * 0.15) + 70.0)), Value(((num(z_90720) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217244, uint32_t(6)); });
return Value(({ double t217247 = ({ double t217245 = (num(base11_90721) - 0.8); (t217245 + ((Jmin(num(z_90720), 1400.0) * 0.0011) * num(n3_90724))); }); (t217247 + (less(z_90720, Value(1500.0), 1) ? (4.0 + ({ double t217246 = (0.0009 * num(z_90720)); (t217246 * num(add(Value(1.0), n3_90724))); })) : 0.0)); }));
}
// function 114810
Value w14994(const Call& c) { (void)c;     Value e_90744 = c[0]; 
return Value(less(get(get(e_90744, NM(504), SITE(136560)), NM(542), SITE(136561)), Value(0.3), 0));
}
// rest 115413
Value w15036(const Call& c) { (void)c;     Value q2_90825 = c[0]; Value i_90826 = c[1]; 
if (!truthy(get(q2_90825, NM(271), SITE(136651)))) {
return Value(1.0);
}
Value u_90827 = (less(get(q2_90825, NM(271), SITE(136653)), Value(0.0), 1) ? i_90826 : Value(((num(get(q2_90825, NM(1719), SITE(136652))) - 1.0) - num(i_90826))));
return ({ const Value t217347 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90827); !t217347.none() ? t217347 : Value(1.0); });
}
// under 115659
Value w15047(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90842 = c[0]; const Value t217379 = c[1]; needObject(t217379); Value put7_90843 = get(t217379, NM(691), SITE(136688)); Value r4_90844 = get(t217379, NM(61), SITE(136689)); Value seed2_90845 = get(t217379, NM(516), SITE(136690)); Value name_90846 = get(t217379, NM(91), SITE(136691)); Value fuel2_90847 = get(t217379, NM(685), SITE(136692)); 
double a2_90848 = (900.0 + (200.0 * num(call(r4_90844, undefined, nullptr, uint32_t(0))))); double b_90849 = ({ double t217380 = (num(get(c2_90842, NM(207), SITE(136693))) - 900.0); (t217380 - (200.0 * num(call(r4_90844, undefined, nullptr, uint32_t(0))))); }); Value n3_90850 = ({ const Value t217381[] = {Value(Jround(((b_90849 - a2_90848) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t217381, uint32_t(3)); }); Value rest5_90851 = ({ const Value t217382 = G.KINDS9_3626; ({ const Value t217383[] = {Value(function(w15048, "", 1, {}, 2))}; invoke(t217382, NM(70), SITE(136694), t217383, uint32_t(1)); }); });
{ double i_90860 = (num(lengthOf(rest5_90851, SITE(136695))) - 1.0);
for (; (i_90860 > 0.0); (i_90860 = (i_90860 - 1.0))) {
{
double k_90861 = std::floor(({ Value t217385 = call(r4_90844, undefined, nullptr, uint32_t(0)); (num(t217385) * (i_90860 + 1.0)); }));
(void)({ const Value t217386 = listed({element(rest5_90851, k_90861), element(rest5_90851, i_90860)}); const Value t217387 = listOf(t217386); ({ const Value t217388 = element(t217387, 0.0); put(rest5_90851, Value(i_90860), t217388); t217388; }); ({ const Value t217389 = element(t217387, 1.0); put(rest5_90851, Value(k_90861), t217389); t217389; }); t217386; });
}
} }
Value list5_90852 = ({ const Value t217390 = rest5_90851; ({ const Value t217391[] = {Value(0.0), Value((num(n3_90850) - 1.0))}; invoke(t217390, NM(74), SITE(136696), t217391, uint32_t(2)); }); });
(void)({ const Value t217392 = list5_90852; ({ const Value t217393[] = {Value(std::floor((num(call(r4_90844, undefined, nullptr, uint32_t(0))) * num(n3_90850)))), Value(0.0), TX(572)}; invoke(t217392, NM(540), SITE(136697), t217393, uint32_t(3)); }); });
double free4_90853 = ({ double t217395 = ((b_90849 - a2_90848) - (2.0 * G.IN2_3623)); (t217395 - ({ double t217394 = (num(n3_90850) - 1.0); (t217394 * G.WALL4_3624); })); }); Value sum5_90854 = ({ const Value t217396 = list5_90852; ({ const Value t217397[] = {Value(function(w15049, "", 2, {}, 2)), Value(0.0)}; invoke(t217396, NM(132), SITE(136698), t217397, uint32_t(2)); }); }); Value halls_90855 = Value(array());
Box* x_90856 = box(Value((a2_90848 + G.IN2_3623)));
(void)({ const Value t217398 = list5_90852; ({ const Value t217399[] = {Value(function(w15050, "", 2, {Value(free4_90853), sum5_90854, halls_90855, c2_90842, Value(reinterpret_cast<uint64_t>(x_90856), 0), seed2_90845}, 2))}; invoke(t217398, NM(21), SITE(136699), t217399, uint32_t(1)); }); });
Value t_90857 = ({ const Value t217400[] = {TX(61), Value(a2_90848), made(SHAPE(2140), {Value((b_90849 - a2_90848)), add(get(c2_90842, NM(461), SITE(136700)), Value(b_90849)), call(name_90846, undefined, nullptr, uint32_t(0)), halls_90855, Value(std::floor((num(call(r4_90844, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90843, undefined, t217400, uint32_t(3)); });
(void)({ const Value t217401 = t_90857; set(c2_90842, NM(176), t217401, SITE(136701)); t217401; });
(void)({ const Value t217402 = f3393(t_90857, TX(1969)); set(t_90857, NM(2939), t217402, SITE(136702)); t217402; });
Value h4_90858 = ({ const Value t217403 = halls_90855; ({ const Value t217404[] = {Value(function(w15051, "", 1, {}, 2))}; invoke(t217403, NM(208), SITE(136703), t217404, uint32_t(1)); }); });
(void)({ const Value t217405[] = {Value(({ Value t217407 = ({ const Value t217406[] = {get(h4_90858, NM(60), SITE(136704)), get(h4_90858, NM(129), SITE(136705)), Value((0.36 + (0.28 * num(call(r4_90844, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t217406, uint32_t(3)); }); (num(t217407) - num(get(c2_90842, NM(461), SITE(136706)))); })), TX(1969)}; call(fuel2_90847, undefined, t217405, uint32_t(2)); });
return t_90857;
}
// function 115685
Value w15053(const Call& c) { (void)c;     Value i_90880 = c[0]; 
return Value(equal(get(i_90880, NM(83), SITE(136739)), TX(486)));
}
// glass 120619
Value w15397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92457 = c[0]; Value i_92458 = c[1]; Value B14_92459 = c[2]; Value T6_92460 = c[3]; Value P15_92461 = c[4]; Value mat5_92462 = c[5]; Value F6_92463 = c[6]; 
const Value t221177 = K2_92457; needObject(t221177); Value c2_92464 = get(t221177, NM(186), SITE(138827)); Value L5_92465 = get(t221177, NM(207), SITE(138828)); Value H7_92466 = Value(function(w15398, "H7", 1, {}, 2)); double n3_92467 = 14.0;
for (Walk t221178(listed({Value((-11.9)), Value(11.9)})); t221178.next();) { Value a2_92471 = t221178.now();
{
double y_92472 = (f15398(Value((num(a2_92471) / 14.0))) - 0.1);
(void)({ const Value t221179 = P15_92461; ({ const Value t221180[] = {listed({listed({Value((num(a2_92471) - 0.2)), Value(0.0)}), listed({Value((num(a2_92471) - 0.16)), Value((y_92472 - 1.6))}), listed({Value((num(a2_92471) - 0.3)), Value((y_92472 - 0.5)), Value((num(a2_92471) - 1.9)), Value(y_92472)}), listed({add(a2_92471, Value(1.9)), Value(y_92472)}), listed({add(a2_92471, Value(0.3)), Value((y_92472 - 0.5)), add(a2_92471, Value(0.16)), Value((y_92472 - 1.6))}), listed({add(a2_92471, Value(0.2)), Value(0.0)})}), ({ const Value t221181[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92462, undefined, t221181, uint32_t(1)); })}; invoke(t221179, NM(722), SITE(138829), t221180, uint32_t(2)); }); });
}
}
(void)({ const Value t221182 = c2_92464; invoke(t221182, NM(119), SITE(138830), nullptr, uint32_t(0)); });
{ double e_92473 = 0.0;
for (; (e_92473 <= n3_92467); (e_92473 = (e_92473 + 1.0))) {
(void)({ const Value t221184 = c2_92464; ({ const Value t221185[] = {({ const Value t221186 = B14_92459; ({ const Value t221187[] = {Value(((((e_92473 / n3_92467) * 2.0) - 1.0) * 14.0))}; invoke(t221186, NM(481), SITE(138831), t221187, uint32_t(1)); }); }), ({ const Value t221188 = B14_92459; ({ const Value t221189[] = {Value(f15398(Value((((e_92473 / n3_92467) * 2.0) - 1.0))))}; invoke(t221188, NM(485), SITE(138832), t221189, uint32_t(1)); }); })}; invoke(t221184, NM(276), SITE(138833), t221185, uint32_t(2)); }); });
} }
{ double e_92474 = n3_92467;
for (; (e_92474 >= 0.0); (e_92474 = (e_92474 - 1.0))) {
(void)({ const Value t221191 = c2_92464; ({ const Value t221192[] = {({ const Value t221193 = F6_92463; ({ const Value t221194[] = {Value(((((e_92474 / n3_92467) * 2.0) - 1.0) * 14.0))}; invoke(t221193, NM(481), SITE(138834), t221194, uint32_t(1)); }); }), ({ const Value t221195 = F6_92463; ({ const Value t221196[] = {Value(f15398(Value((((e_92474 / n3_92467) * 2.0) - 1.0))))}; invoke(t221195, NM(485), SITE(138835), t221196, uint32_t(1)); }); })}; invoke(t221191, NM(276), SITE(138836), t221192, uint32_t(2)); }); });
} }
(void)({ const Value t221197 = c2_92464; invoke(t221197, NM(277), SITE(138837), nullptr, uint32_t(0)); });
(void)({ const Value t221204 = ({ const Value t221198 = K2_92457; ({ const Value t221199[] = {({ const Value t221200 = K2_92457; ({ const Value t221201[] = {({ const Value t221202 = T6_92460; ({ const Value t221203[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t221202, NM(892), SITE(138838), t221203, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92465, NM(65), SITE(138839)))))}; invoke(t221200, NM(480), SITE(138840), t221201, uint32_t(3)); }); }), Value(0.62)}; invoke(t221198, NM(479), SITE(138841), t221199, uint32_t(2)); }); }); set(c2_92464, NM(27), t221204, SITE(138842)); t221204; });
(void)({ const Value t221205 = c2_92464; invoke(t221205, NM(204), SITE(138843), nullptr, uint32_t(0)); });
(void)({ const Value t221207 = ({ const Value t221206[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92462, undefined, t221206, uint32_t(1)); }); set(c2_92464, NM(289), t221207, SITE(138844)); t221207; });
(void)({ const double t221208 = Jmax(1.0, (0.1 * num(get(P15_92461, NM(302), SITE(138845))))); set(c2_92464, NM(290), Value(t221208), SITE(138846)); t221208; });
(void)({ const Value t221209 = c2_92464; invoke(t221209, NM(119), SITE(138847), nullptr, uint32_t(0)); });
{ double e_92475 = 0.0;
for (; (e_92475 <= n3_92467); (e_92475 = (e_92475 + 1.0))) {
{
double u_92476 = (((e_92475 / n3_92467) * 2.0) - 1.0);
(void)({ const Value t221211 = c2_92464; ({ const Value t221212[] = {({ const Value t221213 = B14_92459; ({ const Value t221214[] = {Value((u_92476 * 14.0))}; invoke(t221213, NM(481), SITE(138848), t221214, uint32_t(1)); }); }), ({ const Value t221215 = B14_92459; ({ const Value t221216[] = {Value(f15398(Value(u_92476)))}; invoke(t221215, NM(485), SITE(138849), t221216, uint32_t(1)); }); })}; invoke(t221211, NM(326), SITE(138850), t221212, uint32_t(2)); }); });
(void)({ const Value t221217 = c2_92464; ({ const Value t221218[] = {({ const Value t221219 = F6_92463; ({ const Value t221220[] = {Value((u_92476 * 14.0))}; invoke(t221219, NM(481), SITE(138851), t221220, uint32_t(1)); }); }), ({ const Value t221221 = F6_92463; ({ const Value t221222[] = {Value(f15398(Value(u_92476)))}; invoke(t221221, NM(485), SITE(138852), t221222, uint32_t(1)); }); })}; invoke(t221217, NM(276), SITE(138853), t221218, uint32_t(2)); }); });
}
} }
(void)({ const Value t221223 = c2_92464; invoke(t221223, NM(291), SITE(138854), nullptr, uint32_t(0)); });
Value top3_92468 = Value(array()); Value low9_92469 = Value(array());
{ double e_92477 = 0.0;
for (; (e_92477 <= n3_92467); (e_92477 = (e_92477 + 1.0))) {
{
double u_92478 = (((e_92477 / n3_92467) * 2.0) - 1.0);
(void)({ const Value t221225 = top3_92468; ({ const Value t221226[] = {listed({Value((u_92478 * 14.4)), Value((f15398(Value(u_92478)) + 0.5))})}; invoke(t221225, NM(2), SITE(138855), t221226, uint32_t(1)); }); });
(void)({ const Value t221227 = low9_92469; ({ const Value t221228[] = {listed({Value((u_92478 * 14.4)), Value((f15398(Value(u_92478)) - 0.06))})}; invoke(t221227, NM(1190), SITE(138856), t221228, uint32_t(1)); }); });
}
} }
{ double e_92479 = 0.0;
for (; (e_92479 < n3_92467); (e_92479 = (e_92479 + 1.0))) {
{
double u_92480 = ((((e_92479 + 0.5) / n3_92467) * 2.0) - 1.0);
(void)({ const Value t221230[] = {K2_92457, P15_92461, Value(((u_92480 * 14.4) - 1.0)), Value(((u_92480 * 14.4) + 1.0)), Value((f15398(Value(u_92480)) + 0.4)), Value(0.5), ({ double t221232 = e_92479; add(Value(t221232), ({ const Value t221231 = get(i_92458, NM(516), SITE(138857)); truthy(t221231) ? t221231 : Value(1.0); })); }), mat5_92462, Value(4.0)}; call(G.leaves2_3832, undefined, t221230, uint32_t(9)); });
}
} }
(void)({ const Value t221233 = P15_92461; ({ const Value t221234[] = {({ Arr* t221235 = array(2); spread(t221235, top3_92468); spread(t221235, low9_92469); Value{t221235}; }), ({ const Value t221236[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92462, undefined, t221236, uint32_t(1)); })}; invoke(t221233, NM(487), SITE(138858), t221234, uint32_t(2)); }); });
(void)({ const Value t221237[] = {K2_92457, B14_92459, H7_92466, Value(14.0), G.WARM22_3818}; call(G.lampsUnder_3836, undefined, t221237, uint32_t(5)); });
return undefined;
}
// small8 120872
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92559 = c[0]; Value T6_92560 = c[1]; 
(void)({ const double t221372 = 0.9; set(get(K2_92559, NM(186), SITE(138950)), NM(290), Value(t221372), SITE(138951)); t221372; });
return ({ const Value t221373[] = {K2_92559, get(T6_92560, NM(7), SITE(138952)), get(T6_92560, NM(8), SITE(138953)), get(T6_92560, NM(302), SITE(138954)), get(T6_92560, NM(190), SITE(138955))}; call(G.pen5_3198, undefined, t221373, uint32_t(5)); });
}
// higan 122137
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value d_93063 = c[0]; 
return ({ const Value t222559[] = {d_93063, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3920, undefined, t222559, uint32_t(5)); });
}
// newyear 122149
Value w15525(const Call& c) { (void)c;     Value d_93075 = c[0]; 
return Value((less(d_93075, Value(361.0), 1) || less(d_93075, Value(8.0), 0)));
}
// rgb9 122158
Value w15529(const Call& c) { (void)c;     Value a2_93082 = c[0]; Value b_93083 = c[1]; Value t_93084 = c[2]; 
return ({ const Value t222573 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t222574[] = {Value(function(w15530, "", 1, {a2_93082, b_93083, t_93084}, 2))}; invoke(t222573, NM(16), SITE(139671), t222574, uint32_t(1)); }); });
}
// lit6 122195
Value w15536(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93106 = c[0]; Value q2_93107 = c[1]; Value t222623 = c[2]; if (t222623.undef()) t222623 = Value(1.0); Value on14_93108 = t222623; Value t222624 = c[3]; if (t222624.undef()) t222624 = Value(1.0); Value a2_93109 = t222624; 
const Value t222625 = K2_93106; needObject(t222625); Value L5_93110 = get(t222625, NM(207), SITE(139702)); Value n3_93111 = ({ const Value t222626[] = {Value((num(({ const Value t222627[] = {K2_93106}; call(G.eve3_3928, undefined, t222627, uint32_t(1)); })) * num(on14_93108)))}; call(G.clamp4_264, undefined, t222626, uint32_t(1)); });
return ({ const Value t222628 = K2_93106; ({ const Value t222629[] = {({ const Value t222630 = K2_93106; ({ const Value t222631[] = {({ const Value t222632 = K2_93106; ({ const Value t222633[] = {({ const Value t222634 = L5_93110; ({ const Value t222635[] = {q2_93107}; invoke(t222634, NM(193), SITE(139703), t222635, uint32_t(1)); }); }), get(L5_93110, NM(104), SITE(139704)), Value(0.1)}; invoke(t222632, NM(480), SITE(139705), t222633, uint32_t(3)); }); }), ({ const Value t222636 = K2_93106; ({ const Value t222637[] = {q2_93107, G.WHITE25_3908, Value(0.16)}; invoke(t222636, NM(480), SITE(139706), t222637, uint32_t(3)); }); }), n3_93111}; invoke(t222630, NM(480), SITE(139707), t222631, uint32_t(3)); }); }), a2_93109}; invoke(t222628, NM(479), SITE(139708), t222629, uint32_t(2)); }); });
}
// fadeAt 123016
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value u_93508 = c[0]; Value a2_93509 = c[1]; Value b_93510 = c[2]; Value r4_93511 = c[3]; 
return Value(({ Value t223386 = ({ const Value t223384[] = {Value(((num(u_93508) - num(a2_93509)) / num(r4_93511)))}; call(G.clamp4_264, undefined, t223384, uint32_t(1)); }); (num(t223386) * num(({ const Value t223385[] = {Value(((num(b_93510) - num(u_93508)) / num(r4_93511)))}; call(G.clamp4_264, undefined, t223385, uint32_t(1)); }))); }));
}
// photographers 127359
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95383 = c[0]; Value q2_95384 = c[1]; Value T6_95385 = c[2]; 
double n3_95386 = (1.0 + double(i32((num(({ const Value t228256 = T6_95385; ({ const Value t228257[] = {Value(1.0)}; invoke(t228256, NM(61), SITE(142639), t228257, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_95387 = ({ const Value t228258[] = {K2_95383, T6_95385}; call(G.at11_4075, undefined, t228258, uint32_t(2)); }); Value f3_95388 = ({ const Value t228259[] = {K2_95383}; call(G.near6_3195, undefined, t228259, uint32_t(1)); });
{ double j_95389 = 0.0;
for (; (j_95389 < n3_95386); (j_95389 = (j_95389 + 1.0))) {
{
double a2_95390 = (j_95389 * 1.7);
(void)({ const Value t228261 = P15_95387; ({ const Value t228262[] = {listed({listed({listed({Value((a2_95390 + 0.4)), Value(0.0)}), listed({Value((a2_95390 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95390 + 0.8)), Value(0.0)}), listed({Value((a2_95390 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_95390 + 0.6)), Value(0.0)}), listed({Value((a2_95390 + 0.6)), Value(1.3)})})}), ({ const Value t228263[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_95388, undefined, t228263, uint32_t(1)); }), Value(1.0)}; invoke(t228261, NM(210), SITE(142640), t228262, uint32_t(3)); }); });
(void)({ const Value t228264 = P15_95387; ({ const Value t228265[] = {Value((a2_95390 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t228266[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_95388, undefined, t228266, uint32_t(1)); })}; invoke(t228264, NM(488), SITE(142641), t228265, uint32_t(5)); }); });
(void)({ const Value t228267 = P15_95387; ({ const Value t228268[] = {Value((a2_95390 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t228269[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_95388, undefined, t228269, uint32_t(1)); })}; invoke(t228267, NM(488), SITE(142642), t228268, uint32_t(5)); }); });
(void)({ const Value t228270 = K2_95383; ({ const Value t228271[] = {add(get(q2_95384, NM(103), SITE(142643)), Value(a2_95390)), get(q2_95384, NM(522), SITE(142644)), ({ Obj* t228272 = object(6); copyInto(t228272, ({ const Value t228273 = K2_95383; ({ const Value t228274[] = {({ Value t228275 = get(q2_95384, NM(532), SITE(142645)); add(t228275, Value(j_95389)); })}; invoke(t228273, NM(578), SITE(142646), t228274, uint32_t(1)); }); })); t228272->put(NM(361), TX(490)); t228272->put(NM(370), Value(1.0)); t228272->put(NM(84), TX(510)); t228272->put(NM(297), Value(1.0)); t228272->put(NM(597), TX(13810)); Value{t228272}; })}; invoke(t228270, NM(579), SITE(142647), t228271, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 128990
Value w16017(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95951 = c[0]; 
if (less(get(self, NM(1078), SITE(143311)), Value(0.02), 1)) {
(void)({ const double t229425 = ({ Value t229424 = ({ const Value t229423 = get(o_95951, NM(1078), SITE(143312)); truthy(t229423) ? t229423 : Value(0.0); }); Jmax(num(t229424), num(get(self, NM(1078), SITE(143313)))); }); set(o_95951, NM(1078), Value(t229425), SITE(143314)); t229425; });
}
return undefined;
}
// function 129285
Value w16061(const Call& c) { (void)c;   const Value Q6_96142 = c.fn->held_()[0]; const Value W9_96144 = c.fn->held_()[1];  Value o_96153 = c[0]; 
return f16058(({ const Value t229782[] = {o_96153}; call(Q6_96142, undefined, t229782, uint32_t(1)); }), W9_96144);
}
// function 131892
Value w16223(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96998 = c.fn->held_()[0]; const Value t_96999 = c.fn->held_()[1];  Value v_97000 = c[0]; Value i_97001 = c[1]; 
return ({ const Value t230972[] = {v_97000, element(b_96998, i_97001), t_96999}; call(G.mix3_265, undefined, t230972, uint32_t(3)); });
}
// function 131960
Value w16236(const Call& c) { (void)c;   const double k_97096 = num(c.fn->held_()[0]);  Value v_97097 = c[0]; 
return Value(Jmin(255.0, (num(v_97097) * k_97096)));
}
// turn 133247
Value w16302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97490 = c[0]; Value X_97491 = c[1]; Value d_97492 = c[2]; Value a2_97493 = c[3]; 
double u_97494 = std::cos(num(a2_97493)); double v_97495 = std::sin(num(a2_97493));
{ Value i_97496 = i0_97490;
for (; ({ Value t231674 = i_97496; less(t231674, lengthOf(get(self, NM(116), SITE(144743)), SITE(144744)), 0); }); (i_97496 = Value((num(i_97496) + 1.0)))) {
{
Value f3_97497 = ({ Value t231675 = get(self, NM(116), SITE(144745)); element(t231675, i_97496); });
(void)({ const Value t231678 = ({ const Value t231676 = get(f3_97497, NM(124), SITE(144746)); ({ const Value t231677[] = {Value(function(w16303, "", 1, {X_97491, Value(u_97494), d_97492, Value(v_97495)}, 2))}; invoke(t231676, NM(16), SITE(144747), t231677, uint32_t(1)); }); }); set(f3_97497, NM(124), t231678, SITE(144748)); t231678; });
(void)({ const Value t231683 = ({ const Value t231679 = global(NM(14), SITE(144749)); ({ Arr* t231680 = array(1); spread(t231680, ({ const Value t231681 = get(f3_97497, NM(124), SITE(144750)); ({ const Value t231682[] = {Value(function(w16304, "", 1, {}, 2))}; invoke(t231681, NM(16), SITE(144751), t231682, uint32_t(1)); }); })); const Value t231680r = invoke(t231679, NM(134), SITE(144752), t231680->a, uint32_t(t231680->n)); keep(t231680); t231680r; }); }); set(f3_97497, NM(473), t231683, SITE(144753)); t231683; });
}
} }
return undefined;
}
// up 134258
Value w16390(const Call& c) { (void)c;      
return TX(13860);
}
// function 134575
Value w16417(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98241 = c.fn->held_()[0]; const Value K2_98233 = c.fn->held_()[1]; const Value wallc_98237 = c.fn->held_()[2];  Value x_98250 = c[0]; Value i_98251 = c[1]; Value h4_98252 = c[2]; 
if (less(x_98250, end2_98241, 1)) {
return undefined;
}
for (Walk t233831(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233831.next();) { const Value t233832 = listOf(t233831.now()); Value d0_98253 = element(t233832, 0.0); Value d1_98254 = element(t233832, 1.0);
{
Value y_98255 = get(get(K2_98233, NM(1903), SITE(145764)), NM(491), SITE(145765));
(void)({ const Value t233833 = K2_98233; ({ const Value t233834[] = {x_98250, add(x_98250, Value(8.0)), d0_98253, d1_98254, y_98255, y_98255, ({ const Value t233835[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4391, undefined, t233835, uint32_t(2)); })}; invoke(t233833, NM(675), SITE(145766), t233834, uint32_t(7)); }); });
(void)({ const Value t233836 = K2_98233; ({ const Value t233837[] = {Value((num(x_98250) - 0.2)), add(x_98250, Value(0.2)), d0_98253, d1_98254, Value((num(y_98255) - 0.3)), Value((num(y_98255) - 0.3)), ({ const Value t233838[] = {wallc_98237, Value(0.5)}; call(G.dim10_4391, undefined, t233838, uint32_t(2)); })}; invoke(t233836, NM(675), SITE(145767), t233837, uint32_t(7)); }); });
}
}
(void)({ const Value t233839 = K2_98233; ({ const Value t233840[] = {Value((num(x_98250) - 0.2)), add(x_98250, Value(0.2)), Value((num(get(get(K2_98233, NM(1903), SITE(145768)), NM(491), SITE(145769))) - 0.3)), get(get(K2_98233, NM(1903), SITE(145770)), NM(491), SITE(145771)), Value(0.0), ({ const Value t233841[] = {wallc_98237, Value(0.8)}; call(G.dim10_4391, undefined, t233841, uint32_t(2)); })}; invoke(t233839, NM(568), SITE(145772), t233840, uint32_t(6)); }); });
for (Walk t233842(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233842.next();) { const Value t233843 = listOf(t233842.now()); Value d_98256 = element(t233843, 0.0); Value long4_98257 = element(t233843, 1.0);
{
bool on14_98258 = less(({ const Value t233844[] = {d_98256}; call(h4_98252, undefined, t233844, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233845 = K2_98233; ({ const Value t233846[] = {Value((num(add(x_98250, Value(4.0))) - num(long4_98257))), add(add(x_98250, Value(4.0)), long4_98257), d_98256, add(d_98256, Value(0.16)), Value((num(get(get(K2_98233, NM(1903), SITE(145773)), NM(491), SITE(145774))) - 0.2)), Value((num(get(get(K2_98233, NM(1903), SITE(145775)), NM(491), SITE(145776))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233845, NM(488), SITE(145777), t233846, uint32_t(7)); }); });
(void)({ const Value t233847 = K2_98233; ({ const Value t233848[] = {Value((num(add(x_98250, Value(4.0))) - num(long4_98257))), add(add(x_98250, Value(4.0)), long4_98257), d_98256, add(d_98256, Value(0.16)), Value((num(get(get(K2_98233, NM(1903), SITE(145778)), NM(491), SITE(145779))) - 0.21)), Value((num(get(get(K2_98233, NM(1903), SITE(145780)), NM(491), SITE(145781))) - 0.21)), (on14_98258 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98258 ? 2.0 : 3.0))}; invoke(t233847, NM(675), SITE(145782), t233848, uint32_t(8)); }); });
(void)({ const Value t233849 = K2_98233; ({ const Value t233850[] = {Value((num(add(x_98250, Value(4.0))) - num(long4_98257))), add(add(x_98250, Value(4.0)), long4_98257), Value((num(get(get(K2_98233, NM(1903), SITE(145783)), NM(491), SITE(145784))) - 0.2)), Value((num(get(get(K2_98233, NM(1903), SITE(145785)), NM(491), SITE(145786))) - 0.12)), Value((num(d_98256) - 0.01)), (on14_98258 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_98258 ? 2.0 : 3.0))}; invoke(t233849, NM(568), SITE(145787), t233850, uint32_t(7)); }); });
if ((on14_98258 && (Jmod(num(i_98251), 2.0) == 0.0))) {
(void)({ const Value t233851 = get(K2_98233, NM(197), SITE(145788)); ({ const Value t233852[] = {made(SHAPE(2271), {add(x_98250, Value(4.0)), d_98256, Value((num(get(get(K2_98233, NM(1903), SITE(145789)), NM(491), SITE(145790))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233851, NM(2), SITE(145791), t233852, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233853[] = {Value(3.0)}; call(h4_98252, undefined, t233853, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233854 = get(K2_98233, NM(197), SITE(145792)); ({ const Value t233855[] = {made(SHAPE(2272), {add(x_98250, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_98233, NM(1903), SITE(145793)), NM(491), SITE(145794))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2273), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233854, NM(2), SITE(145795), t233855, uint32_t(1)); }); });
}
return undefined;
}
// one11 134842
Value f16423(double a2_98296, double l_98297, double w_98298) { 
double s2_98299 = std::sin(a2_98296); double c2_98300 = std::cos(a2_98296);
return ({ const Value t233921 = listed({listed({Value((-0.16)), Value((-w_98298))}), listed({Value((-0.16)), Value(w_98298)}), listed({Value(l_98297), Value((w_98298 * 0.6))}), listed({Value(l_98297), Value(((-w_98298) * 0.6))})}); ({ const Value t233922[] = {Value(function(w16424, "", 1, {Value(s2_98299), Value(c2_98300)}, 2))}; invoke(t233921, NM(16), SITE(145827), t233922, uint32_t(1)); }); });
}
// r 135308
Value w16435(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98334 = c.fn->held_()[0]; const Value v_98346 = c.fn->held_()[1];  Value n4_98350 = c[0]; 
return ({ const Value t234062[] = {get(w_98334, NM(516), SITE(145930)), add(Value(964.0), n4_98350), get(v_98346, NM(532), SITE(145931))}; call(G.hash_268, undefined, t234062, uint32_t(3)); });
}
// flat 135538
Value w16450(const Call& c) { (void)c;   const Value L5_98391 = c.fn->held_()[0]; const Value a2_98394 = c.fn->held_()[1]; const Value sc_98390 = c.fn->held_()[2]; const Value out10_98393 = c.fn->held_()[3]; const Value at19_98392 = c.fn->held_()[4];  Value s0_98407 = c[0]; Value s1_98408 = c[1]; Value o0_98409 = c[2]; Value o1_98410 = c[3]; Value c2_98411 = c[4]; Value t234087 = c[5]; if (t234087.undef()) t234087 = Value(0.03); Value h4_98412 = t234087; Value t234088 = c[6]; if (t234088.undef()) t234088 = Value(3.0); Value k_98413 = t234088; Value t234089 = c[7]; if (t234089.undef()) t234089 = o0_98409; Value o2_98414 = t234089; Value t234090 = c[8]; if (t234090.undef()) t234090 = o1_98410; Value o3_98415 = t234090; 
return ({ const Value t234091 = L5_98391; ({ const Value t234092[] = {f16447(s0_98407, o0_98409, h4_98412, sc_98390, out10_98393, at19_98392), f16447(s0_98407, o1_98410, h4_98412, sc_98390, out10_98393, at19_98392), f16447(s1_98408, o3_98415, h4_98412, sc_98390, out10_98393, at19_98392), f16447(s1_98408, o2_98414, h4_98412, sc_98390, out10_98393, at19_98392), c2_98411, k_98413}; invoke(t234091, NM(767), SITE(145951), t234092, uint32_t(6)); }); });
}
// cell 135893
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98451 = c[0]; Value pick7_98452 = c[1]; Value draw5_98453 = c[2]; Value t234162 = c[3]; if (t234162.undef()) t234162 = Value(1.0); Value wide4_98454 = t234162; 
Value key7_98455 = add(name_98451, pick7_98452);
Value q2_98456 = ({ const Value t234163 = get(self, NM(1743), SITE(146003)); ({ const Value t234164[] = {key7_98455}; invoke(t234163, NM(75), SITE(146004), t234164, uint32_t(1)); }); });
if (truthy(q2_98456)) {
return q2_98456;
}
Value n3_98457 = get(get(self, NM(1743), SITE(146005)), NM(111), SITE(146006));
if (less(n3_98457, Value(({ double t234165 = G.ROW5_4480; (t234165 * G.ROW5_4480); })), 3)) {
return get(({ const Value t234167 = ({ const Value t234166 = get(self, NM(1743), SITE(146007)); invoke(t234166, NM(1419), SITE(146008), nullptr, uint32_t(0)); }); invoke(t234167, NM(113), SITE(146009), nullptr, uint32_t(0)); }), NM(114), SITE(146010));
}
Value c2_98458 = get(self, NM(186), SITE(146011)); double k_98459 = ((G.CELL16_4479 / Jmax(num(wide4_98454), 1.02)) * 0.97);
(void)({ const Value t234168 = c2_98458; ({ const Value t234169[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t234168, NM(118), SITE(146012), t234169, uint32_t(6)); }); });
(void)({ const Value t234170 = c2_98458; ({ const Value t234171[] = {Value(0.0), Value(0.0), Value(G.CELL16_4479), Value(G.CELL16_4479)}; invoke(t234170, NM(1928), SITE(146013), t234171, uint32_t(4)); }); });
(void)({ const Value t234172 = c2_98458; ({ const Value t234173[] = {Value(k_98459), Value(0.0), Value(0.0), Value((-k_98459)), Value((G.CELL16_4479 / 2.0)), Value((G.CELL16_4479 - 1.0))}; invoke(t234172, NM(118), SITE(146014), t234173, uint32_t(6)); }); });
(void)({ const Value t234175 = ({ const Value t234174 = TX(225); set(c2_98458, NM(325), t234174, SITE(146015)); t234174; }); set(c2_98458, NM(303), t234175, SITE(146016)); t234175; });
(void)({ const Value t234176[] = {c2_98458, pick7_98452}; call(draw5_98453, undefined, t234176, uint32_t(2)); });
(void)(q2_98456 = made(SHAPE(2278), {Value(({ double t234177 = Jmod(num(n3_98457), G.ROW5_4480); (t234177 / G.ROW5_4480); })), Value(({ double t234178 = double(i32((num(n3_98457) / G.ROW5_4480)) | i32(0.0)); (t234178 / G.ROW5_4480); })), Value((G.CELL16_4479 / k_98459)), Value((G.CELL16_4479 / k_98459))}));
(void)({ const Value t234179 = get(self, NM(1743), SITE(146017)); ({ const Value t234180[] = {key7_98455, q2_98456}; invoke(t234179, NM(76), SITE(146018), t234180, uint32_t(2)); }); });
(void)({ const Value t234181 = get(self, NM(537), SITE(146019)); ({ const Value t234182[] = {get(self, NM(1442), SITE(146020)), get(c2_98458, NM(1626), SITE(146021)), Value(({ double t234183 = Jmod(num(n3_98457), G.ROW5_4480); (t234183 * G.CELL16_4479); })), Value(({ double t234184 = double(i32((num(n3_98457) / G.ROW5_4480)) | i32(0.0)); (t234184 * G.CELL16_4479); })), Value(false)}; invoke(t234181, NM(204), SITE(146022), t234182, uint32_t(5)); }); });
(void)({ const bool t234185 = true; set(self, NM(1476), Value(t234185), SITE(146023)); t234185; });
return q2_98456;
}
// rib 136708
Value f16628(Value p_99317, Value q2_99318, double wd_99319, Value col_99320, Value C7_99266, Value d_99245, Value L5_99247) { Globals& G = *now_; 
Value m3_99321 = listed({Value((num(({ Value t235628 = element(p_99317, 0.0); add(t235628, element(q2_99318, 0.0)); })) / 2.0)), Value((num(({ Value t235629 = element(p_99317, 1.0); add(t235629, element(q2_99318, 1.0)); })) / 2.0)), Value((num(({ Value t235630 = element(p_99317, 2.0); add(t235630, element(q2_99318, 2.0)); })) / 2.0))}); Value n3_99322 = f16623(f16621(m3_99321, listed({element(C7_99266, 0.0), Value(({ Value t235631 = element(C7_99266, 1.0); (num(t235631) - (num(get(d_99245, NM(227), SITE(146876))) * 0.4)); })), element(C7_99266, 2.0)}))); Value t_99323 = f16623(f16622(f16621(q2_99318, p_99317), n3_99322)); double h4_99324 = (wd_99319 / 2.0);
(void)f16629(t_99323, col_99320, L5_99247, p_99317, h4_99324, q2_99318);
(void)({ Value t235633 = f16625(n3_99322, t_99323, 0.001); f16629(t235633, ({ const Value t235632[] = {col_99320, Value(0.74)}; call(G.dim12_4489, undefined, t235632, uint32_t(2)); }), L5_99247, p_99317, h4_99324, q2_99318); });
return undefined;
}
// function 136844
Value w16667(const Call& c) { (void)c;   const Value o_99505 = c.fn->held_()[0]; const double e_99509 = num(c.fn->held_()[1]);  Value f3_99519 = c[0]; 
return Value((num(({ const Value t235867[] = {f3_99519}; call(o_99505, undefined, t235867, uint32_t(1)); })) - e_99509));
}
// function 136873
Value w16688(const Call& c) { (void)c;   const Value o_99565 = c.fn->held_()[0]; const Value e_99573 = c.fn->held_()[1];  Value f3_99577 = c[0]; 
return ({ Value t235935 = ({ const Value t235934[] = {f3_99577}; call(o_99565, undefined, t235934, uint32_t(1)); }); add(t235935, Value((num(e_99573) * 0.84))); });
}
// function 137125
Value w16737(const Call& c) { (void)c;     Value d_99821 = c[0]; 
return get(d_99821, NM(488), SITE(147445));
}
// lowAt 141301
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100634 = c[0]; Value o_100635 = c[1]; 
double x_100636 = (num(add(s2_100634, ({ const Value t237963 = self; ({ const Value t237964[] = {s2_100634, o_100635}; invoke(t237963, NM(2647), SITE(148745), t237964, uint32_t(2)); }); }))) / 100.0); double i_100637 = std::floor(x_100636);
return ({ const Value t237965[] = {({ const Value t237966 = self; ({ const Value t237967[] = {Value((i_100637 * 100.0))}; invoke(t237966, NM(3482), SITE(148746), t237967, uint32_t(1)); }); }), ({ const Value t237968 = self; ({ const Value t237969[] = {Value(((i_100637 * 100.0) + 100.0))}; invoke(t237968, NM(3482), SITE(148747), t237969, uint32_t(1)); }); }), Value((x_100636 - i_100637))}; call(G.mix3_265, undefined, t237965, uint32_t(3)); });
}
// dip 141570
Value w16993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100860 = c[0]; Value side8_100861 = c[1]; Value j_100862 = c[2]; Value X_100863 = c[3]; Value z_100864 = c[4]; Value d_100865 = c[5]; 
Value l_100866 = get(self, NM(104), SITE(149083));
if (!truthy(q2_100860)) {
return f16994(l_100866, X_100863, z_100864, side8_100861, d_100865);
}
double n3_100868 = (less(side8_100861, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t238402 = element(get(q2_100860, NM(296), SITE(149084)), n3_100868); const Value t238403 = j_100862; Value t238401 = element(t238402, t238403); if (!truthy(t238401)) { t238401 = f16994(l_100866, X_100863, z_100864, side8_100861, d_100865); put(t238402, t238403, t238401); } t238401; });
}
// inTun 141828
Value f17030(Value s2_101158, Value tun_101133) { 
return ({ const Value t239287 = tun_101133; ({ const Value t239288[] = {Value(function(w17031, "", 1, {s2_101158}, 2))}; invoke(t239287, NM(208), SITE(149817), t239288, uint32_t(1)); }); });
}
// function 142106
Value w17081(const Call& c) { (void)c;   const Value X2_101380 = c.fn->held_()[0]; const Value r4_101381 = c.fn->held_()[1];  Value q2_101384 = c[0]; 
return Value((less(X2_101380, Value((num(get(q2_101384, NM(103), SITE(150046))) - num(r4_101381))), 1) && less(X2_101380, add(get(q2_101384, NM(101), SITE(150047)), r4_101381), 0)));
}
// R03 142343
Value w17129(const Call& c) { (void)c;   const Value at19_101556 = c.fn->held_()[0];  Value p_101567 = c[0]; Value o_101568 = c[1]; Value h4_101569 = c[2]; 
return ({ const Value t240013[] = {p_101567, o_101568, add(get(p_101567, NM(552), SITE(150466)), h4_101569)}; call(at19_101556, undefined, t240013, uint32_t(3)); });
}
// function 142468
Value w17152(const Call& c) { (void)c;     Value i_101703 = c[0]; 
return Value(equal(get(i_101703, NM(83), SITE(150621)), TX(592)));
}
// function 142471
Value w17156(const Call& c) { (void)c;   const Value s2_101706 = c.fn->held_()[0]; const Value f3_101708 = c.fn->held_()[1];  Value o_101711 = c[0]; 
return Value(((equal(get(o_101711, NM(83), SITE(150629)), TX(61)) && less(get(o_101711, NM(103), SITE(150630)), Value((Jmax(num(s2_101706), num(f3_101708)) + 6.0)), 0)) && less(get(o_101711, NM(101), SITE(150631)), Value((Jmin(num(s2_101706), num(f3_101708)) - 6.0)), 1)));
}
// function 142794
Value w17206(const Call& c) { Globals& G = *now_; (void)c;   Box* X_102083 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_102092 = c[0]; 
return Value(({ double t240810 = std::fabs(({ Value t240809 = get(e_102092, NM(103), SITE(151168)); (num(t240809) - num(X_102083->v)); })); less(Value(t240810), add(get(G.STOP_1423, NM(123), SITE(151169)), Value(40.0)), 0); }));
}
// function 142821
Value w17211(const Call& c) { (void)c;     Value i_102108 = c[0]; 
return Value((equal(get(i_102108, NM(83), SITE(151240)), TX(486)) && !truthy(get(i_102108, NM(459), SITE(151241)))));
}
// stamp 142846
Value w17214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102121 = c[0]; Value out10_102122 = c[1]; Value t240878 = c[2]; if (t240878.undef()) t240878 = Value(2.0); Value level2_102123 = t240878; 

Value slope2_102125 = (equal(get(i_102121, NM(83), SITE(151255)), TX(272)) ? Value(function(w17217, "", 1, {i_102121, self}, 2)) : (equal(get(i_102121, NM(83), SITE(151254)), TX(628)) ? Value(function(w17218, "", 1, {i_102121, self}, 2)) : null)); Value f3_102126 = element(element(G.LEVELS2_4704, level2_102123), 1.0); Value old3_102128 = get(i_102121, NM(778), SITE(151256)); Value opt_102129 = made(SHAPE(2340), {get(self, NM(559), SITE(151257)), (truthy(get(i_102121, NM(584), SITE(151259))) ? null : get(i_102121, NM(488), SITE(151258))), Value((!!truthy(get(i_102121, NM(628), SITE(151260))) && !truthy(get(i_102121, NM(584), SITE(151261))))), ({ const bool t240886 = !truthy(get(i_102121, NM(628), SITE(151262))); !t240886 ? Value(t240886) : ((equal(get(i_102121, NM(83), SITE(151276)), TX(272)) || equal(get(i_102121, NM(83), SITE(151277)), TX(628))) ? ({ const Value t240879[] = {get(i_102121, NM(83), SITE(151263)), slope2_102125}; call(G.read4_4550, undefined, t240879, uint32_t(2)); }) : ((equal(get(i_102121, NM(83), SITE(151274)), TX(1593)) || equal(get(i_102121, NM(83), SITE(151275)), TX(1115))) ? ({ const Value t240880[] = {get(i_102121, NM(83), SITE(151264))}; call(G.read4_4550, undefined, t240880, uint32_t(1)); }) : (equal(get(i_102121, NM(83), SITE(151273)), TX(4498)) ? ({ const Value t240881[] = {get(get(i_102121, NM(779), SITE(151265)), NM(603), SITE(151266))}; call(G.read4_4550, undefined, t240881, uint32_t(1)); }) : (truthy(({ const bool t240885 = equal(get(i_102121, NM(83), SITE(151269)), TX(629)); !t240885 ? Value(t240885) : ({ const Value t240883 = G.HUTS_4323; ({ const Value t240884[] = {get(get(i_102121, NM(779), SITE(151270)), NM(91), SITE(151271))}; invoke(t240883, NM(84), SITE(151272), t240884, uint32_t(1)); }); }); })) ? ({ const Value t240882[] = {get(get(i_102121, NM(779), SITE(151267)), NM(91), SITE(151268))}; call(G.read4_4550, undefined, t240882, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240887 = true; set(i_102121, NM(862), Value(t240887), SITE(151278)); t240887; });
(void)({ const Value t240888 = level2_102123; set(i_102121, NM(677), t240888, SITE(151279)); t240888; });
(void)({ const bool t240889 = false; set(i_102121, NM(584), Value(t240889), SITE(151280)); t240889; });
Value w_102130 = get(self, NM(4), SITE(151281)); Value st6_102131 = get(self, NM(268), SITE(151282)); Value paint4_102132 = Value(function(w17220, "paint4", 2, {st6_102131, i_102121, opt_102129, f3_102126, old3_102128}, 2));
Value m0_102133 = get(i_102121, NM(302), SITE(151283)); Value g0_102134 = get(i_102121, NM(494), SITE(151284)); Value c0_102135 = get(i_102121, NM(234), SITE(151285)); Value h0_102136 = get(i_102121, NM(688), SITE(151286));
(void)({ const Value t240893 = ({ const Value t240892 = ({ const Value t240891 = ({ const Value t240890 = null; set(i_102121, NM(688), t240890, SITE(151287)); t240890; }); set(i_102121, NM(234), t240891, SITE(151288)); t240891; }); set(i_102121, NM(494), t240892, SITE(151289)); t240892; }); set(i_102121, NM(302), t240893, SITE(151290)); t240893; });
{ Finally fin_240894([&] {
(void)({ const Value t240895 = get(self, NM(537), SITE(151291)); ({ const Value t240896[] = {m0_102133}; invoke(t240895, NM(710), SITE(151292), t240896, uint32_t(1)); }); });
(void)({ const Value t240897 = get(self, NM(537), SITE(151293)); ({ const Value t240898[] = {g0_102134}; invoke(t240897, NM(710), SITE(151294), t240898, uint32_t(1)); }); });
(void)({ const Value t240899 = get(self, NM(537), SITE(151295)); ({ const Value t240900[] = {c0_102135}; invoke(t240899, NM(710), SITE(151296), t240900, uint32_t(1)); }); });
(void)({ const Value t240901 = get(self, NM(537), SITE(151297)); ({ const Value t240902[] = {h0_102136}; invoke(t240901, NM(710), SITE(151298), t240902, uint32_t(1)); }); });
});
try {
if (equal(get(i_102121, NM(83), SITE(151299)), TX(1112))) {
{
Value c3_102157 = ({ Value t240904 = get(i_102121, NM(39), SITE(151300)); f4865(t240904, get(i_102121, NM(32), SITE(151301))); }); Value t_102158 = ({ const Value t240905 = get(self, NM(537), SITE(151302)); ({ const Value t240906[] = {Value(256.0), Value(128.0)}; invoke(t240905, NM(1442), SITE(151303), t240906, uint32_t(2)); }); });
(void)({ const Value t240907 = get(self, NM(537), SITE(151304)); ({ const Value t240908[] = {t_102158, c3_102157}; invoke(t240907, NM(204), SITE(151305), t240908, uint32_t(2)); }); });
(void)({ const Value t240909 = made(SHAPE(2341), {t_102158, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17221, "free", 0, {t_102158, self}, 2))}); set(i_102121, NM(778), t240909, SITE(151306)); t240909; });
Value p2_102159 = ({ const Value t240910 = self; ({ const Value t240911[] = {get(i_102121, NM(481), SITE(151307)), out10_102122}; invoke(t240910, NM(178), SITE(151308), t240911, uint32_t(2)); }); });
(void)({ const Value t240912 = self; ({ const Value t240913[] = {i_102121, out10_102122, p2_102159, (less(get(i_102121, NM(271), SITE(151311)), Value(0.0), 0) ? Value(((-num(get(p2_102159, NM(768), SITE(151309)))) - 1.3)) : add(get(p2_102159, NM(774), SITE(151310)), Value(1.3))), get(p2_102159, NM(552), SITE(151312))}; invoke(t240912, NM(891), SITE(151313), t240913, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151314)), TX(630))) {
{
Value Q7_102160 = ({ const Value t240914 = w_102130; ({ const Value t240915[] = {get(i_102121, NM(481), SITE(151315))}; invoke(t240914, NM(661), SITE(151316), t240915, uint32_t(1)); }); }); Value z_102161 = ({ Value t240920 = ({ const Value t240916[] = {Q7_102160}; call(G.farOf_299, undefined, t240916, uint32_t(1)); }); add(t240920, ({ const Value t240917[] = {Q7_102160, Value((-1.0)), ({ const Value t240918 = get(self, NM(271), SITE(151317)); ({ const Value t240919[] = {get(i_102121, NM(481), SITE(151318)), Value((-1.0))}; invoke(t240918, NM(740), SITE(151319), t240919, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240917, uint32_t(3)); })); }); Value H8_102162 = ({ const Value t240921 = w_102130; ({ const Value t240922[] = {get(i_102121, NM(481), SITE(151320))}; invoke(t240921, NM(42), SITE(151321), t240922, uint32_t(1)); }); });
(void)({ const Value t240924 = ({ Value t240923 = made(SHAPE(2342), {get(i_102121, NM(481), SITE(151322)), z_102161, H8_102162, Value(15.0), Value(5.0), Value(256.0)}); f17220(t240923, Value(function(w17222, "", 1, {i_102121}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t240924, SITE(151323)); t240924; });
if (!truthy(get(i_102121, NM(778), SITE(151324)))) {
return undefined;
}
Value p2_102163 = ({ const Value t240925 = self; ({ const Value t240926[] = {get(i_102121, NM(481), SITE(151325)), out10_102122}; invoke(t240925, NM(178), SITE(151326), t240926, uint32_t(2)); }); }); Value o_102164 = ({ const Value t240927 = self; ({ const Value t240928[] = {get(i_102121, NM(481), SITE(151327)), p2_102163, get(get(i_102121, NM(778), SITE(151328)), NM(321), SITE(151329)), ({ const Value t240929[] = {Q7_102160, Value(1.0), ({ const Value t240930 = get(self, NM(271), SITE(151330)); ({ const Value t240931[] = {get(i_102121, NM(481), SITE(151331)), Value(1.0)}; invoke(t240930, NM(740), SITE(151332), t240931, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t240929, uint32_t(3)); }), out10_102122}; invoke(t240927, NM(3521), SITE(151333), t240928, uint32_t(5)); }); });
(void)({ const Value t240933 = add(o_102164, Value((num(({ Value t240932 = get(get(i_102121, NM(778), SITE(151334)), NM(321), SITE(151335)); add(t240932, get(get(i_102121, NM(778), SITE(151336)), NM(322), SITE(151337))); })) / 2.0))); set(i_102121, NM(651), t240933, SITE(151338)); t240933; });
if (truthy(({ const bool t240935 = !truthy(get(self, NM(548), SITE(151339))); !t240935 ? Value(t240935) : ({ const Value t240934[] = {w_102130, get(i_102121, NM(481), SITE(151340))}; call(G.at12_4212, undefined, t240934, uint32_t(2)); }); }))) {
{
(void)({ const Value t240936 = self; ({ const Value t240937[] = {i_102121, out10_102122, p2_102163, ({ Value t240938 = add(get(p2_102163, NM(774), SITE(151341)), Value(0.25)); add(t240938, Value(Jmax(0.0, ((-num(get(get(i_102121, NM(778), SITE(151342)), NM(321), SITE(151343)))) - 0.85)))); }), get(p2_102163, NM(552), SITE(151344)), Value(false), Value((-0.7))}; invoke(t240936, NM(891), SITE(151345), t240937, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240939 = self; ({ const Value t240940[] = {i_102121, out10_102122, p2_102163, o_102164, get(p2_102163, NM(552), SITE(151346)), Value(false), Value(({ Value t240947 = ({ const Value t240941 = self; ({ const Value t240942[] = {p2_102163, add(o_102164, get(get(i_102121, NM(778), SITE(151347)), NM(321), SITE(151348)))}; invoke(t240941, NM(1934), SITE(151349), t240942, uint32_t(2)); }); }); Value t240948 = ({ const Value t240943 = self; ({ const Value t240944[] = {p2_102163, o_102164}; invoke(t240943, NM(1934), SITE(151350), t240944, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240947)), num(t240948)), num(({ const Value t240945 = self; ({ const Value t240946[] = {p2_102163, add(o_102164, get(get(i_102121, NM(778), SITE(151351)), NM(322), SITE(151352)))}; invoke(t240945, NM(1934), SITE(151353), t240946, uint32_t(2)); }); }))); }))}; invoke(t240939, NM(891), SITE(151354), t240940, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151355)), TX(631))) {
{
(void)({ const Value t240952 = ({ Value t240951 = made(SHAPE(2343), {Value((num(get(get(i_102121, NM(532), SITE(151356)), NM(103), SITE(151357))) - 58.0)), Value(26.3), ({ const Value t240949 = w_102130; ({ const Value t240950[] = {Value((num(get(get(i_102121, NM(532), SITE(151358)), NM(103), SITE(151359))) - 58.0))}; invoke(t240949, NM(42), SITE(151360), t240950, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17220(t240951, Value(function(w17224, "", 1, {i_102121}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t240952, SITE(151361)); t240952; });
if (!truthy(get(i_102121, NM(778), SITE(151362)))) {
return undefined;
}
Value p2_102166 = ({ const Value t240953 = self; ({ const Value t240954[] = {get(i_102121, NM(481), SITE(151363)), out10_102122}; invoke(t240953, NM(178), SITE(151364), t240954, uint32_t(2)); }); });
(void)({ const Value t240957 = ({ Value t240956 = add(get(p2_102166, NM(774), SITE(151365)), Value(1.4)); add(t240956, Value((({ Value t240955 = get(get(i_102121, NM(778), SITE(151366)), NM(322), SITE(151367)); (num(t240955) - num(get(get(i_102121, NM(778), SITE(151368)), NM(321), SITE(151369)))); }) / 2.0))); }); set(i_102121, NM(651), t240957, SITE(151370)); t240957; });
(void)({ const Value t240958 = self; ({ const Value t240959[] = {i_102121, out10_102122, p2_102166, Value(({ Value t240960 = add(get(p2_102166, NM(774), SITE(151371)), Value(1.4)); (num(t240960) - num(get(get(i_102121, NM(778), SITE(151372)), NM(321), SITE(151373)))); })), ({ const Value t240961 = self; ({ const Value t240962[] = {p2_102166, Value(1.0), Value(({ Value t240963 = add(get(p2_102166, NM(774), SITE(151374)), Value(1.4)); (num(t240963) - num(get(get(i_102121, NM(778), SITE(151375)), NM(321), SITE(151376)))); })), get(i_102121, NM(481), SITE(151377))}; invoke(t240961, NM(775), SITE(151378), t240962, uint32_t(4)); }); })}; invoke(t240958, NM(891), SITE(151379), t240959, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151380)), TX(2610))) {
{
(void)({ const Value t240967 = ({ Value t240966 = made(SHAPE(2343), {get(get(i_102121, NM(532), SITE(151381)), NM(103), SITE(151382)), Value(25.0), ({ const Value t240964 = w_102130; ({ const Value t240965[] = {get(get(i_102121, NM(532), SITE(151383)), NM(103), SITE(151384))}; invoke(t240964, NM(42), SITE(151385), t240965, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17220(t240966, Value(function(w17225, "", 1, {i_102121}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t240967, SITE(151386)); t240967; });
if (truthy(get(i_102121, NM(778), SITE(151387)))) {
(void)({ const Value t240970 = ({ const Value t240968 = get(self, NM(537), SITE(151388)); ({ const Value t240969[] = {TX(2618), f4362(self, i_102121, out10_102122)}; invoke(t240968, NM(1890), SITE(151389), t240969, uint32_t(2)); }); }); set(i_102121, NM(302), t240970, SITE(151390)); t240970; });
}
return undefined;
}
}
if ((equal(get(i_102121, NM(83), SITE(151391)), TX(1593)) || equal(get(i_102121, NM(83), SITE(151392)), TX(1115)))) {
{
bool shop2_102169 = equal(get(i_102121, NM(83), SITE(151393)), TX(1593)); Value H8_102170 = ({ const Value t240971 = w_102130; ({ const Value t240972[] = {get(i_102121, NM(58), SITE(151394))}; invoke(t240971, NM(42), SITE(151395), t240972, uint32_t(1)); }); });
(void)({ const Value t240974 = ({ Value t240973 = made(SHAPE(2344), {get(i_102121, NM(58), SITE(151396)), (shop2_102169 ? Value(25.0) : get(G.WC_2131, NM(522), SITE(151397))), H8_102170, Value(26.0), Value(3.0), Value((shop2_102169 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_102169)}); f17220(t240973, Value(function(w17226, "", 1, {Value(shop2_102169), i_102121, H8_102170}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t240974, SITE(151398)); t240974; });
if ((!truthy(get(i_102121, NM(778), SITE(151399))) || !truthy(f4728(i_102121, get(i_102121, NM(83), SITE(151400)), undefined)))) {
return undefined;
}
if (shop2_102169) {
(void)({ const Value t240976 = ({ const Value t240975[] = {get(get(w_102130, NM(104), SITE(151401)), NM(80), SITE(151402)), get(i_102121, NM(532), SITE(151403)), get(i_102121, NM(58), SITE(151404)), Value(G.SHOP3_4461)}; call(G.flanks2_4315, undefined, t240975, uint32_t(4)); }); set(i_102121, NM(1887), t240976, SITE(151405)); t240976; });
}
(void)({ const Value t240978 = i_102121; Value t240977 = get(t240978, NM(1145), SITE(151406)); if (!truthy(t240977)) { t240977 = ({ Value t240981 = get(i_102121, NM(58), SITE(151408)); Value t240982 = (shop2_102169 ? Value(G.SHOP3_4461) : get(G.WC_2131, NM(522), SITE(151409))); Value t240983 = listed({(shop2_102169 ? ({ const Value t240979[] = {w_102130, get(i_102121, NM(532), SITE(151410))}; call(G.doorOf_2118, undefined, t240979, uint32_t(2)); }) : Value(({ Value t240980 = get(G.WC_2131, NM(1083), SITE(151411)); (num(t240980) - num(get(G.WC_2131, NM(58), SITE(151412)))); })))}); f4758(self, i_102121, out10_102122, t240981, t240982, (shop2_102169 ? 1.0 : (-1.0)), t240983, get(i_102121, NM(784), SITE(151413))); }); set(t240978, NM(1145), t240977, SITE(151407)); } t240977; });
(void)f4773(self, i_102121, out10_102122, get(i_102121, NM(1145), SITE(151414)));
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151415)), TX(272))) {
{
Value H8_102172 = ({ const Value t240984 = get(self, NM(3404), SITE(151416)); ({ const Value t240985[] = {get(i_102121, NM(1938), SITE(151417)), get(i_102121, NM(522), SITE(151418))}; invoke(t240984, NM(81), SITE(151419), t240985, uint32_t(2)); }); });
(void)({ const Value t240987 = ({ Value t240986 = made(SHAPE(2345), {get(i_102121, NM(1938), SITE(151420)), get(i_102121, NM(522), SITE(151421)), H8_102172, Value(2.2), Value((less(get(i_102121, NM(522), SITE(151422)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_102121, NM(522), SITE(151424)), Value(240.0), 0) && less(get(i_102121, NM(227), SITE(151425)), Value(120.0), 0)) ? 512.0 : (less(get(i_102121, NM(522), SITE(151423)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_102121, NM(1013), SITE(151426)), Value(0.5)), get(i_102121, NM(227), SITE(151427)), Value((less(get(i_102121, NM(522), SITE(151430)), Value(200.0), 0) ? 4.0 : (less(get(i_102121, NM(522), SITE(151429)), Value(300.0), 0) ? 2.4 : (less(get(i_102121, NM(522), SITE(151428)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_102121, NM(522), SITE(151431)), Value(600.0), 0))}); f17220(t240986, Value(function(w17227, "", 1, {i_102121}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t240987, SITE(151432)); t240987; });
if (!truthy(get(i_102121, NM(778), SITE(151433)))) {
return undefined;
}
Value solid3_102173 = ({ const bool t240988 = less(get(i_102121, NM(522), SITE(151434)), Value(600.0), 0); !t240988 ? Value(t240988) : f4728(i_102121, TX(272), slope2_102125); });
(void)({ const Value t240989 = self; ({ const Value t240990[] = {i_102121, out10_102122, H8_102172, solid3_102173}; invoke(t240989, NM(3522), SITE(151435), t240990, uint32_t(4)); }); });
if (truthy(solid3_102173)) {
(void)f4773(self, i_102121, out10_102122, ({ const Value t240992 = i_102121; Value t240991 = get(t240992, NM(1145), SITE(151436)); if (!truthy(t240991)) { t240991 = ({ Value t240993 = get(i_102121, NM(1013), SITE(151438)); Value t240994 = Value(function(w17228, "", 0, {i_102121}, 2)); Value t240995 = Value(function(w17229, "", 3, {i_102121, self}, 2)); f4748(self, i_102121, out10_102122, t240993, t240994, t240995, Value(function(w17230, "", 1, {i_102121, H8_102172, self}, 2))); }); set(t240992, NM(1145), t240991, SITE(151437)); } t240991; }));
}
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151439)), TX(132))) {
{
(void)({ const Value t240996 = get(self, NM(548), SITE(151440)); ({ const Value t240997[] = {self, i_102121, out10_102122, paint4_102132}; invoke(t240996, NM(149), SITE(151441), t240997, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151442)), TX(628))) {
{
Value X2_102179 = add(get(i_102121, NM(1938), SITE(151443)), Value(25.0)); Value face7_102180 = ({ const Value t240998 = get(i_102121, NM(169), SITE(151444)); truthy(t240998) ? t240998 : get(get(get(st6_102131, NM(4), SITE(151445)), NM(104), SITE(151446)), NM(1535), SITE(151447)); }); Value z_102181 = (truthy(get(i_102121, NM(169), SITE(151455))) ? get(get(i_102121, NM(169), SITE(151448)), NM(522), SITE(151449)) : (truthy(face7_102180) ? ({ const Value t240999 = face7_102180; ({ const Value t241000[] = {({ const Value t241001 = w_102130; ({ const Value t241002[] = {add(X2_102179, Value((truthy(get(i_102121, NM(460), SITE(151452))) ? (num(({ Value t241003 = element(get(i_102121, NM(460), SITE(151450)), 0.0); add(t241003, element(get(i_102121, NM(460), SITE(151451)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t241001, NM(455), SITE(151453), t241002, uint32_t(1)); }); })}; invoke(t240999, NM(522), SITE(151454), t241000, uint32_t(1)); }); }) : Value(60.0))); Value H8_102182 = ({ const Value t241004 = w_102130; ({ const Value t241005[] = {X2_102179}; invoke(t241004, NM(42), SITE(151456), t241005, uint32_t(1)); }); });
(void)({ const Value t241007 = ({ Value t241006 = made(SHAPE(2346), {X2_102179, z_102181, H8_102182, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_102121, NM(1986), SITE(151457)))), Value(25.2), Value(!truthy(get(i_102121, NM(169), SITE(151458)))), Value(!truthy(get(i_102121, NM(169), SITE(151459))))}); f17220(t241006, Value(function(w17231, "", 1, {face7_102180, st6_102131}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t241007, SITE(151460)); t241007; });
if (!truthy(get(i_102121, NM(778), SITE(151461)))) {
return undefined;
}
if (truthy(get(get(i_102121, NM(778), SITE(151462)), NM(568), SITE(151463)))) {
(void)({ const Value t241008 = get(get(i_102121, NM(778), SITE(151464)), NM(568), SITE(151465)); set(i_102121, NM(1986), t241008, SITE(151466)); t241008; });
}
(void)({ Value t241010 = get(i_102121, NM(778), SITE(151468)); ({ const Value t241009 = get(i_102121, NM(1986), SITE(151467)); set(t241010, NM(568), t241009, SITE(151469)); t241009; }); });
Value solid3_102183 = ({ const bool t241011 = !truthy(get(i_102121, NM(169), SITE(151470))); !t241011 ? Value(t241011) : f4728(i_102121, TX(628), slope2_102125); });
if ((!truthy(solid3_102183) && !truthy(get(i_102121, NM(169), SITE(151471))))) {
{
(void)({ const Value t241012 = get(i_102121, NM(778), SITE(151472)); invoke(t241012, NM(710), SITE(151473), nullptr, uint32_t(0)); });
(void)({ const Value t241013 = null; set(i_102121, NM(778), t241013, SITE(151474)); t241013; });
(void)({ const bool t241014 = true; set(i_102121, NM(1891), Value(t241014), SITE(151475)); t241014; });
return undefined;
}
}
(void)({ const Value t241015 = self; ({ const Value t241016[] = {i_102121, out10_102122, solid3_102183}; invoke(t241015, NM(1502), SITE(151476), t241016, uint32_t(3)); }); });
if (truthy(solid3_102183)) {
{
(void)({ const Value t241018 = i_102121; Value t241017 = get(t241018, NM(1145), SITE(151477)); if (!truthy(t241017)) { t241017 = ({ Value t241019 = Value(function(w17232, "", 1, {i_102121}, 2)); Value t241020 = Value(function(w17233, "", 1, {}, 2)); f4748(self, i_102121, out10_102122, Value(50.0), t241019, t241020, Value(function(w17234, "", 1, {w_102130, X2_102179, H8_102182}, 2))); }); set(t241018, NM(1145), t241017, SITE(151478)); } t241017; });
if (truthy(get(i_102121, NM(460), SITE(151479)))) {
(void)({ Value t241022 = get(i_102121, NM(1145), SITE(151481)); ({ const Value t241021 = get(i_102121, NM(460), SITE(151480)); set(t241022, NM(460), t241021, SITE(151482)); t241021; }); });
}
(void)f4773(self, i_102121, out10_102122, get(i_102121, NM(1145), SITE(151483)));
if (!truthy(get(i_102121, NM(688), SITE(151484)))) {
{
(void)({ const Value t241023 = get(self, NM(537), SITE(151485)); ({ const Value t241024[] = {get(i_102121, NM(302), SITE(151486))}; invoke(t241023, NM(710), SITE(151487), t241024, uint32_t(1)); }); });
(void)({ const Value t241025 = get(self, NM(537), SITE(151488)); ({ const Value t241026[] = {get(i_102121, NM(234), SITE(151489))}; invoke(t241025, NM(710), SITE(151490), t241026, uint32_t(1)); }); });
(void)({ const Value t241027 = get(i_102121, NM(778), SITE(151491)); invoke(t241027, NM(710), SITE(151492), nullptr, uint32_t(0)); });
(void)({ const Value t241030 = ({ const Value t241029 = ({ const Value t241028 = null; set(i_102121, NM(778), t241028, SITE(151493)); t241028; }); set(i_102121, NM(234), t241029, SITE(151494)); t241029; }); set(i_102121, NM(302), t241030, SITE(151495)); t241030; });
(void)({ const bool t241031 = true; set(i_102121, NM(1891), Value(t241031), SITE(151496)); t241031; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_102121, NM(83), SITE(151497)), TX(3946))) {
{
Value X2_102188 = add(get(i_102121, NM(1938), SITE(151498)), Value(25.0)); Value G23_102189 = get(i_102121, NM(678), SITE(151499));
(void)({ const Value t241035 = ({ Value t241034 = made(SHAPE(2347), {X2_102188, Value(47.0), ({ const Value t241032 = w_102130; ({ const Value t241033[] = {X2_102188}; invoke(t241032, NM(42), SITE(151500), t241033, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G23_102189) * 1.2))), Value(4.7), Value(17.0)})}); f17220(t241034, Value(function(w17235, "", 1, {st6_102131}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t241035, SITE(151501)); t241035; });
if (truthy(get(i_102121, NM(778), SITE(151502)))) {
(void)({ const Value t241036 = self; ({ const Value t241037[] = {i_102121, out10_102122}; invoke(t241036, NM(3523), SITE(151503), t241037, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t241041 = (equal(get(i_102121, NM(83), SITE(151504)), TX(629)) && !truthy(get(i_102121, NM(3520), SITE(151505)))); !t241041 ? Value(t241041) : ({ const Value t241040 = get(get(i_102121, NM(779), SITE(151506)), NM(1508), SITE(151507)); truthy(t241040) ? t241040 : ({ const Value t241038 = G.LIVE3_4427; ({ const Value t241039[] = {get(get(i_102121, NM(779), SITE(151508)), NM(91), SITE(151509))}; invoke(t241038, NM(84), SITE(151510), t241039, uint32_t(1)); }); }); }); }))) {
{
Value q3_102191 = get(i_102121, NM(779), SITE(151511)); Value p2_102192 = ({ const Value t241042 = self; ({ const Value t241043[] = {get(i_102121, NM(481), SITE(151512)), out10_102122}; invoke(t241042, NM(178), SITE(151513), t241043, uint32_t(2)); }); }); Value edge8_102193 = (less(get(i_102121, NM(271), SITE(151516)), Value(0.0), 0) ? get(p2_102192, NM(768), SITE(151514)) : get(p2_102192, NM(774), SITE(151515))); Value z0_102194 = (less(get(i_102121, NM(271), SITE(151518)), Value(0.0), 0) ? add(Value(30.0), get(p2_102192, NM(768), SITE(151517))) : Value(35.6)); double lat2_102195 = ({ Value t241050 = get(i_102121, NM(271), SITE(151519)); (num(t241050) * num(add(edge8_102193, (truthy(get(q3_102191, NM(1508), SITE(151527))) ? get(q3_102191, NM(442), SITE(151520)) : Value(({ Value t241049 = ({ Value t241048 = ({ const Value t241044 = self; ({ const Value t241045[] = {i_102121, f17215(q3_102191, out10_102122, i_102121)}; invoke(t241044, NM(3524), SITE(151521), t241045, uint32_t(2)); }); }); add(t241048, Value((truthy(({ const Value t241046 = get(self, NM(271), SITE(151522)); ({ const Value t241047[] = {get(i_102121, NM(481), SITE(151523)), get(i_102121, NM(271), SITE(151524))}; invoke(t241046, NM(740), SITE(151525), t241047, uint32_t(2)); }); })) ? 0.4 : 0.9))); }); Jmax(num(t241049), (num(get(q3_102191, NM(522), SITE(151526))) - num(z0_102194))); })))))); }); Value z_102196 = ({ const Value t241051 = self; ({ const Value t241052[] = {p2_102192, Value(lat2_102195)}; invoke(t241051, NM(776), SITE(151528), t241052, uint32_t(2)); }); }); Value feet4_102197 = Value(array()); Value h4_102198 = ({ const Value t241053 = self; ({ const Value t241054[] = {p2_102192, get(i_102121, NM(271), SITE(151529)), Value(std::fabs(lat2_102195)), get(i_102121, NM(481), SITE(151530))}; invoke(t241053, NM(775), SITE(151531), t241054, uint32_t(4)); }); });
if ((less(h4_102198, Value((num(get(p2_102192, NM(552), SITE(151532))) - 200.0)), 0) || (less(get(i_102121, NM(271), SITE(151533)), Value(0.0), 0) && !equal(({ const Value t241055 = self; ({ const Value t241056[] = {get(i_102121, NM(481), SITE(151534)), z_102196, h4_102198}; invoke(t241055, NM(777), SITE(151535), t241056, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t241057 = true; set(i_102121, NM(1891), Value(t241057), SITE(151536)); t241057; });
return undefined;
}
}
{ double k_102199 = (-G.FEET_4428);
for (; ({ double t241059 = k_102199; (t241059 <= G.FEET_4428); }); (k_102199 = (k_102199 + 1.0))) {
{
Value X_102200 = ({ Value t241061 = get(i_102121, NM(481), SITE(151537)); add(t241061, Value(({ double t241060 = k_102199; (t241060 * G.STEP11_4429); }))); }); Value P15_102201 = ({ const Value t241062 = self; ({ const Value t241063[] = {X_102200, out10_102122}; invoke(t241062, NM(178), SITE(151538), t241063, uint32_t(2)); }); }); Value e_102202 = (less(get(i_102121, NM(271), SITE(151541)), Value(0.0), 0) ? get(P15_102201, NM(768), SITE(151539)) : get(P15_102201, NM(774), SITE(151540)));
{ double j_102203 = (-G.ROWS8_4430);
for (; ({ double t241065 = j_102203; (t241065 <= G.ROWS8_4430); }); (j_102203 = (j_102203 + 1.0))) {
{
double o_102204 = ({ Value t241067 = get(i_102121, NM(271), SITE(151542)); (num(t241067) * (lat2_102195 + ({ double t241066 = j_102203; (t241066 * G.APART4_4431); }))); });
(void)({ const Value t241068 = feet4_102197; ({ const Value t241069[] = {(less(Value(o_102204), add(e_102202, Value(0.3)), 0) ? get(P15_102201, NM(552), SITE(151543)) : ({ const Value t241070 = self; ({ const Value t241071[] = {P15_102201, get(i_102121, NM(271), SITE(151544)), Value(o_102204), X_102200}; invoke(t241070, NM(775), SITE(151545), t241071, uint32_t(4)); }); }))}; invoke(t241068, NM(2), SITE(151546), t241069, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_102191, NM(1508), SITE(151547)))) {
{
double N8_102205 = ((2.0 * G.ROWS8_4430) + 1.0);
{ double k_102206 = (G.FEET_4428 - 7.0);
for (; ({ double t241073 = k_102206; (t241073 < (G.FEET_4428 + 7.0)); }); (k_102206 = (k_102206 + 1.0))) {
{ double j_102207 = 1.0;
for (; (j_102207 < (N8_102205 - 2.0)); (j_102207 = (j_102207 + 1.0))) {
{
double a2_102208 = ({ double t241075 = (k_102206 * N8_102205); (t241075 + j_102207); }); Value l_102209 = listed({Value(a2_102208), Value((a2_102208 + 1.0)), Value((a2_102208 + N8_102205)), Value(((a2_102208 + N8_102205) + 1.0))}); Value hs_102210 = ({ const Value t241076 = l_102209; ({ const Value t241077[] = {Value(function(w17236, "", 1, {feet4_102197}, 2))}; invoke(t241076, NM(16), SITE(151548), t241077, uint32_t(1)); }); });
if ((({ Value t241082 = ({ const Value t241078 = global(NM(14), SITE(151549)); ({ Arr* t241079 = array(1); spread(t241079, hs_102210); const Value t241079r = invoke(t241078, NM(130), SITE(151550), t241079->a, uint32_t(t241079->n)); keep(t241079); t241079r; }); }); (num(t241082) - num(({ const Value t241080 = global(NM(14), SITE(151551)); ({ Arr* t241081 = array(1); spread(t241081, hs_102210); const Value t241081r = invoke(t241080, NM(134), SITE(151552), t241081->a, uint32_t(t241081->n)); keep(t241081); t241081r; }); }))); }) > 4.0)) {
{
(void)({ const bool t241083 = true; set(i_102121, NM(1891), Value(t241083), SITE(151553)); t241083; });
return undefined;
}
}
Value X_102211 = ({ Value t241086 = get(i_102121, NM(481), SITE(151554)); add(t241086, Value(({ double t241085 = (({ double t241084 = k_102206; (t241084 - G.FEET_4428); }) + 0.5); (t241085 * G.STEP11_4429); }))); }); Value P15_102212 = ({ const Value t241087 = self; ({ const Value t241088[] = {X_102211, out10_102122}; invoke(t241087, NM(178), SITE(151555), t241088, uint32_t(2)); }); }); double o_102213 = ({ Value t241091 = get(i_102121, NM(271), SITE(151556)); (num(t241091) * (lat2_102195 + ({ double t241090 = (({ double t241089 = j_102207; (t241089 - G.ROWS8_4430); }) + 0.5); (t241090 * G.APART4_4431); }))); });
if (less(Value(o_102213), add((less(get(i_102121, NM(271), SITE(151559)), Value(0.0), 0) ? get(P15_102212, NM(768), SITE(151557)) : get(P15_102212, NM(774), SITE(151558))), Value(0.4)), 0)) {
continue;
}
double d_102214 = ({ double t241097 = (num(({ Value t241094 = ({ Value t241093 = ({ Value t241092 = element(hs_102210, 0.0); add(t241092, element(hs_102210, 1.0)); }); add(t241093, element(hs_102210, 2.0)); }); add(t241094, element(hs_102210, 3.0)); })) / 4.0); (t241097 - num(({ const Value t241095 = self; ({ const Value t241096[] = {P15_102212, get(i_102121, NM(271), SITE(151560)), Value(o_102213), X_102211}; invoke(t241095, NM(775), SITE(151561), t241096, uint32_t(4)); }); }))); });
if ((d_102214 > 0.0)) {
for (Walk t241098(l_102209); t241098.next();) { Value m4_102216 = t241098.now();
(void)({ const Value t241099 = feet4_102197; const Value t241100 = m4_102216; const Value t241101 = element(t241099, t241100); const double t241102 = (num(t241101) - (d_102214 + 0.04)); put(t241099, t241100, Value(t241102)); t241102; });
}
}
}
} }
} }
}
}
(void)({ const Value t241103 = made(SHAPE(2348), {get(q3_102191, NM(103), SITE(151562)), get(q3_102191, NM(522), SITE(151563)), get(q3_102191, NM(532), SITE(151564)), get(q3_102191, NM(91), SITE(151565)), get(i_102121, NM(271), SITE(151566)), Value(lat2_102195), feet4_102197, get(q3_102191, NM(1508), SITE(151567))}); set(i_102121, NM(780), t241103, SITE(151568)); t241103; });
return undefined;
}
}
Value P05_102146 = ({ Value t241105; t241105 = ({ const Value t241106 = get(get(w_102130, NM(104), SITE(151569)), NM(3424), SITE(151570)); if (t241106.none()) goto L241104; element(t241106, get(get(i_102121, NM(779), SITE(151571)), NM(91), SITE(151572))); }); L241104: t241105; });
if (truthy(({ const Value t241108 = P05_102146; !truthy(t241108) ? t241108 : Value(({ Value t241107 = get(i_102121, NM(651), SITE(151573)); equal(t241107, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t241111 = ({ Obj* t241109 = object(2); copyInto(t241109, get(i_102121, NM(779), SITE(151574))); t241109->put(NM(522), ({ const Value t241110[] = {get(i_102121, NM(779), SITE(151575)), get(self, NM(3404), SITE(151576))}; call(P05_102146, undefined, t241110, uint32_t(2)); })); Value{t241109}; }); set(i_102121, NM(779), t241111, SITE(151577)); t241111; });
}
Value q2_102147 = get(i_102121, NM(779), SITE(151578)); Value hut8_102148 = ({ const Value t241118 = ({ const bool t241114 = (equal(get(i_102121, NM(83), SITE(151579)), TX(629)) && !truthy(get(i_102121, NM(3520), SITE(151580)))); !t241114 ? Value(t241114) : ({ const Value t241112 = G.HUTS_4323; ({ const Value t241113[] = {get(q2_102147, NM(91), SITE(151581))}; invoke(t241112, NM(84), SITE(151582), t241113, uint32_t(1)); }); }); }); !truthy(t241118) ? t241118 : Value(!truthy(({ const bool t241117 = less(get(q2_102147, NM(522), SITE(151583)), Value(60.0), 0); !t241117 ? Value(t241117) : ({ const Value t241115 = get(out10_102122, NM(100), SITE(151584)); ({ const Value t241116[] = {Value(function(w17237, "", 1, {i_102121}, 2))}; invoke(t241115, NM(73), SITE(151585), t241116, uint32_t(1)); }); }); }))); }); Value H7_102149 = ({ const Value t241119 = get(self, NM(3404), SITE(151586)); ({ const Value t241120[] = {get(q2_102147, NM(103), SITE(151587)), get(q2_102147, NM(522), SITE(151588))}; invoke(t241119, NM(81), SITE(151589), t241120, uint32_t(2)); }); }); Value ground9_102150 = (less(get(q2_102147, NM(522), SITE(151592)), Value(53.0), 0) ? ({ const Value t241121 = w_102130; ({ const Value t241122[] = {get(q2_102147, NM(103), SITE(151590))}; invoke(t241121, NM(42), SITE(151591), t241122, uint32_t(1)); }); }) : H7_102149);
(void)({ const Value t241126 = ({ const bool t241125 = equal(get(i_102121, NM(83), SITE(151593)), TX(629)); t241125 ? Value(t241125) : ({ const Value t241123 = G.LEVEL6_4726; ({ const Value t241124[] = {get(q2_102147, NM(603), SITE(151594))}; invoke(t241123, NM(84), SITE(151595), t241124, uint32_t(1)); }); }); }); set(i_102121, NM(212), t241126, SITE(151596)); t241126; });
Value Q6_102151 = (truthy(({ const Value t241128 = get(i_102121, NM(212), SITE(151597)); !truthy(t241128) ? t241128 : Value(less(get(q2_102147, NM(522), SITE(151598)), Value(53.0), 0)); })) ? ({ Obj* t241127 = object(2); copyInto(t241127, q2_102147); t241127->put(NM(522), Value(53.0)); Value{t241127}; }) : q2_102147); bool sight_102152 = equal(get(i_102121, NM(83), SITE(151599)), TX(4498)); double m3_102153 = Jmax((sight_102152 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_102147, NM(522), SITE(151600)))) * 1.25));
(void)({ const Value t241145 = ({ Value t241144 = made(SHAPE(2349), {get(q2_102147, NM(103), SITE(151601)), get(Q6_102151, NM(522), SITE(151602)), (truthy(({ Value t241132; t241132 = ({ const Value t241133 = get(get(get(get(self, NM(268), SITE(151605)), NM(4), SITE(151606)), NM(104), SITE(151607)), NM(1556), SITE(151608)); if (t241133.none()) goto L241131; ({ const Value t241134[] = {get(q2_102147, NM(603), SITE(151609))}; invoke(t241133, NM(84), SITE(151610), t241134, uint32_t(1)); }); }); L241131: t241132; })) ? ({ const Value t241129 = w_102130; ({ const Value t241130[] = {get(q2_102147, NM(103), SITE(151603))}; invoke(t241129, NM(42), SITE(151604), t241130, uint32_t(1)); }); }) : ground9_102150), Value(m3_102153), Value((sight_102152 ? ({ double t241135 = G.SHARP4_4698; (t241135 / Jmax(200.0, num(get(q2_102147, NM(522), SITE(151611))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t241136 = G.ALONG_4722; ({ const Value t241137[] = {get(q2_102147, NM(603), SITE(151612))}; invoke(t241136, NM(84), SITE(151613), t241137, uint32_t(1)); }); }))), Value((truthy(({ const Value t241138 = G.ALONG_4722; ({ const Value t241139[] = {get(q2_102147, NM(603), SITE(151614))}; invoke(t241138, NM(84), SITE(151615), t241139, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t241143 = hut8_102148; truthy(t241143) ? t241143 : Value(((sight_102152 && !truthy(({ const Value t241140 = G.ALONG_4722; ({ const Value t241141[] = {get(q2_102147, NM(603), SITE(151616))}; invoke(t241140, NM(84), SITE(151617), t241141, uint32_t(1)); }); }))) && !truthy(get(({ const Value t241142[] = {get(q2_102147, NM(603), SITE(151618))}; call(G.hintOf_4551, undefined, t241142, uint32_t(1)); }), NM(212), SITE(151619))))); })}); f17220(t241144, Value(function(w17238, "", 1, {i_102121, Value(sight_102152), q2_102147, ground9_102150, Q6_102151}, 2)), st6_102131, i_102121, opt_102129, f3_102126, old3_102128); }); set(i_102121, NM(778), t241145, SITE(151620)); t241145; });
if (!truthy(get(i_102121, NM(778), SITE(151621)))) {
return undefined;
}
if (truthy(({ const Value t241149 = ({ const Value t241148 = ({ const bool t241146 = sight_102152; t241146 ? Value(t241146) : hut8_102148; }); !truthy(t241148) ? t241148 : ({ const Value t241147 = get(get(i_102121, NM(778), SITE(151622)), NM(1884), SITE(151623)); truthy(t241147) ? t241147 : get(i_102121, NM(628), SITE(151624)); }); }); !truthy(t241149) ? t241149 : f4728(i_102121, (truthy(hut8_102148) ? get(q2_102147, NM(91), SITE(151625)) : get(q2_102147, NM(603), SITE(151626))), undefined); }))) {
{
Value lake4_102219 = (less(get(q2_102147, NM(522), SITE(151630)), Value(53.0), 3) ? ({ const Value t241150 = self; ({ const Value t241151[] = {get(q2_102147, NM(103), SITE(151627)), get(q2_102147, NM(522), SITE(151628)), H7_102149}; invoke(t241150, NM(777), SITE(151629), t241151, uint32_t(3)); }); }) : null); bool wet7_102220 = !equal(lake4_102219, null); Value isle_102221 = ({ const bool t241153 = (wet7_102220 && sight_102152); !t241153 ? Value(t241153) : get(({ const Value t241152[] = {get(q2_102147, NM(603), SITE(151631))}; call(G.hintOf_4551, undefined, t241152, uint32_t(1)); }), NM(1889), SITE(151632)); });
if ((wet7_102220 && less(get(i_102121, NM(271), SITE(151633)), Value(0.0), 1))) {
{
(void)({ const Value t241154 = get(i_102121, NM(778), SITE(151634)); invoke(t241154, NM(710), SITE(151635), nullptr, uint32_t(0)); });
(void)({ const Value t241155 = null; set(i_102121, NM(778), t241155, SITE(151636)); t241155; });
(void)({ const bool t241156 = true; set(i_102121, NM(1891), Value(t241156), SITE(151637)); t241156; });
return undefined;
}
}
(void)({ const Value t241158 = i_102121; Value t241157 = get(t241158, NM(1145), SITE(151638)); if (!truthy(t241157)) { t241157 = ({ Value t241161 = ({ const Value t241159 = self; ({ const Value t241160[] = {get(i_102121, NM(481), SITE(151640)), out10_102122}; invoke(t241159, NM(178), SITE(151641), t241160, uint32_t(2)); }); }); Value t241162 = (truthy(hut8_102148) ? get(q2_102147, NM(91), SITE(151642)) : get(q2_102147, NM(603), SITE(151643))); f4733(self, i_102121, out10_102122, t241161, t241162, (truthy(isle_102221) ? add(lake4_102219, Value(0.7)) : (wet7_102220 ? H7_102149 : ({ 0.0; undefined; })))); }); set(t241158, NM(1145), t241157, SITE(151639)); } t241157; });
(void)({ const Value t241163 = isle_102221; set(get(i_102121, NM(1145), SITE(151644)), NM(1889), t241163, SITE(151645)); t241163; });
(void)f4773(self, i_102121, out10_102122, get(i_102121, NM(1145), SITE(151646)));
return undefined;
}
}
Value c2_102154 = get(i_102121, NM(778), SITE(151647)); Value p_102155 = ({ const Value t241164 = self; ({ const Value t241165[] = {get(i_102121, NM(481), SITE(151648)), out10_102122}; invoke(t241164, NM(178), SITE(151649), t241165, uint32_t(2)); }); }); double half6_102156 = ({ double t241166 = (-num(get(c2_102154, NM(321), SITE(151650)))); Jmax(t241166, num(get(c2_102154, NM(322), SITE(151651)))); });
if (truthy(({ const Value t241172 = ({ const bool t241170 = ({ Value t241167 = get(i_102121, NM(651), SITE(151652)); equal(t241167, ({ 0.0; undefined; })); }); !t241170 ? Value(t241170) : ({ const Value t241168 = G.ONWALL_4725; ({ const Value t241169[] = {get(q2_102147, NM(91), SITE(151653))}; invoke(t241168, NM(84), SITE(151654), t241169, uint32_t(1)); }); }); }); !truthy(t241172) ? t241172 : ({ const Value t241171[] = {w_102130, get(i_102121, NM(481), SITE(151655)), get(out10_102122, NM(100), SITE(151656)), get(i_102121, NM(271), SITE(151657))}; call(G.deckOn_1470, undefined, t241171, uint32_t(4)); }); }))) {
{
(void)({ const double t241175 = ({ Value t241174 = get(i_102121, NM(271), SITE(151658)); (num(t241174) * num(add(add(({ Value t241173 = (less(get(i_102121, NM(271), SITE(151661)), Value(0.0), 0) ? get(p_102155, NM(768), SITE(151659)) : get(p_102155, NM(770), SITE(151660))); add(t241173, get(G.WALL_1463, NM(442), SITE(151662))); }), Value(0.35)), Value(half6_102156)))); }); set(i_102121, NM(651), Value(t241175), SITE(151663)); t241175; });
(void)({ const Value t241176 = get(p_102155, NM(552), SITE(151664)); set(i_102121, NM(191), t241176, SITE(151665)); t241176; });
}
}
if (({ Value t241177 = get(i_102121, NM(651), SITE(151666)); equal(t241177, ({ 0.0; undefined; })); })) {
{
Value street9_102222 = f17215(q2_102147, out10_102122, i_102121); Value z0_102223 = (less(get(i_102121, NM(271), SITE(151668)), Value(0.0), 0) ? add(Value(30.0), get(p_102155, NM(768), SITE(151667))) : Value(35.6)); double off3_102224 = ({ double t241178 = Jmax(2.0, (num(get(q2_102147, NM(522), SITE(151669))) - num(z0_102223))); (t241178 * (truthy(street9_102222) ? 0.42 : 1.0)); });
Value lat2_102225 = (less(get(i_102121, NM(271), SITE(151672)), Value(0.0), 0) ? Value(((-num(get(p_102155, NM(768), SITE(151670)))) - off3_102224)) : add(get(p_102155, NM(774), SITE(151671)), Value(off3_102224)));
Value edge8_102226 = (less(get(i_102121, NM(271), SITE(151675)), Value(0.0), 0) ? get(p_102155, NM(768), SITE(151673)) : get(p_102155, NM(774), SITE(151674))); bool wet7_102227 = (!equal(({ const Value t241179 = self; ({ const Value t241180[] = {get(q2_102147, NM(103), SITE(151676)), get(q2_102147, NM(522), SITE(151677)), H7_102149}; invoke(t241179, NM(777), SITE(151678), t241180, uint32_t(3)); }); }), null) && less(get(q2_102147, NM(522), SITE(151679)), Value(53.0), 3)); Value need3_102228 = ({ Value t241187 = add(edge8_102226, (truthy(get(i_102121, NM(3520), SITE(151686))) ? add(get(G.BAY2_1500, NM(62), SITE(151680)), Value(0.7)) : ({ const Value t241181 = self; ({ const Value t241182[] = {i_102121, ({ const Value t241186 = street9_102222; truthy(t241186) ? t241186 : ({ const bool t241185 = sight_102152; !t241185 ? Value(t241185) : ({ const Value t241183 = get(self, NM(271), SITE(151681)); ({ const Value t241184[] = {get(i_102121, NM(481), SITE(151682)), get(i_102121, NM(271), SITE(151683))}; invoke(t241183, NM(740), SITE(151684), t241184, uint32_t(2)); }); }); }); })}; invoke(t241181, NM(3524), SITE(151685), t241182, uint32_t(2)); }); }))); add(t241187, Value(Jmin(Jmax(num((less(get(i_102121, NM(271), SITE(151689)), Value(0.0), 0) ? get(c2_102154, NM(322), SITE(151687)) : Value((-num(get(c2_102154, NM(321), SITE(151688))))))), Jmin(half6_102156, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_102225))), need3_102228, 0)) {
(void)(lat2_102225 = Value((num(get(i_102121, NM(271), SITE(151690))) * num(need3_102228))));
}
if ((wet7_102227 && less(get(i_102121, NM(271), SITE(151691)), Value(0.0), 1))) {
{
(void)({ const Value t241188 = get(i_102121, NM(778), SITE(151692)); invoke(t241188, NM(710), SITE(151693), nullptr, uint32_t(0)); });
(void)({ const Value t241189 = null; set(i_102121, NM(778), t241189, SITE(151694)); t241189; });
(void)({ const bool t241190 = true; set(i_102121, NM(1891), Value(t241190), SITE(151695)); t241190; });
return undefined;
}
}
Value z_102229 = ({ const Value t241191 = self; ({ const Value t241192[] = {p_102155, lat2_102225}; invoke(t241191, NM(776), SITE(151696), t241192, uint32_t(2)); }); }); Value h4_102230 = ({ const Value t241193 = self; ({ const Value t241194[] = {p_102155, get(i_102121, NM(271), SITE(151697)), Value(std::fabs(num(lat2_102225))), get(i_102121, NM(481), SITE(151698))}; invoke(t241193, NM(775), SITE(151699), t241194, uint32_t(4)); }); });
if ((less(get(i_102121, NM(271), SITE(151700)), Value(0.0), 0) && less(h4_102230, Value((num(get(p_102155, NM(552), SITE(151701))) - 200.0)), 0))) {
{
(void)({ const Value t241195 = get(i_102121, NM(778), SITE(151702)); invoke(t241195, NM(710), SITE(151703), nullptr, uint32_t(0)); });
(void)({ const Value t241196 = null; set(i_102121, NM(778), t241196, SITE(151704)); t241196; });
(void)({ const bool t241197 = true; set(i_102121, NM(1891), Value(t241197), SITE(151705)); t241197; });
return undefined;
}
}
(void)({ const Value t241198 = lat2_102225; set(i_102121, NM(651), t241198, SITE(151706)); t241198; });
Value W9_102231 = (less(get(i_102121, NM(271), SITE(151709)), Value(0.0), 0) ? ({ const Value t241199 = self; ({ const Value t241200[] = {get(i_102121, NM(481), SITE(151707)), z_102229, h4_102230}; invoke(t241199, NM(777), SITE(151708), t241200, uint32_t(3)); }); }) : null);
(void)({ const Value t241202 = (wet7_102227 ? H7_102149 : Value(Jmax(num(h4_102230), num(({ const Value t241201 = W9_102231; !t241201.none() ? t241201 : Value((-1000000000.0)); }))))); set(i_102121, NM(191), t241202, SITE(151710)); t241202; });
(void)({ const bool t241203 = (wet7_102227 || !equal(W9_102231, null)); set(i_102121, NM(1560), Value(t241203), SITE(151711)); t241203; });
if (equal(get(q2_102147, NM(91), SITE(151712)), TX(2014))) {
{
(void)({ const double t241204 = 0.0; set(i_102121, NM(258), Value(t241204), SITE(151713)); t241204; });
for (Walk t241205(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t241205.next();) { Value u_102232 = t241205.now();
(void)({ const double t241211 = ({ Value t241210 = get(i_102121, NM(258), SITE(151714)); Jmin(num(t241210), (({ Value t241209 = ({ const Value t241206 = self; ({ const Value t241207[] = {p_102155, get(i_102121, NM(271), SITE(151715)), Value(({ Value t241208 = add(edge8_102226, Value(0.1)); Jmax(num(t241208), std::fabs(num(add(lat2_102225, u_102232)))); })), get(i_102121, NM(481), SITE(151716))}; invoke(t241206, NM(775), SITE(151717), t241207, uint32_t(4)); }); }); (num(t241209) - num(get(i_102121, NM(191), SITE(151718)))); }) - 0.2)); }); set(i_102121, NM(258), Value(t241211), SITE(151719)); t241211; });
}
}
} else {
if (((!wet7_102227 && equal(W9_102231, null)) && (({ Value t241212 = get(c2_102154, NM(322), SITE(151720)); (num(t241212) - num(get(c2_102154, NM(321), SITE(151721)))); }) > 6.0))) {
{
Value low9_102233 = get(i_102121, NM(191), SITE(151722)); Value high4_102234 = get(i_102121, NM(191), SITE(151723));
for (Walk t241213(listed({Value((num(get(c2_102154, NM(321), SITE(151724))) * 0.9)), Value((num(get(c2_102154, NM(321), SITE(151725))) * 0.5)), Value((num(get(c2_102154, NM(322), SITE(151726))) * 0.5)), Value((num(get(c2_102154, NM(322), SITE(151727))) * 0.9))})); t241213.next();) { Value u_102235 = t241213.now();
{
Value o_102236 = add(lat2_102225, u_102235);
if (({ double t241214 = (num(o_102236) * num(get(i_102121, NM(271), SITE(151728)))); less(Value(t241214), add(edge8_102226, Value(1.0)), 0); })) {
continue;
}
Value h5_102237 = ({ const Value t241215 = self; ({ const Value t241216[] = {p_102155, get(i_102121, NM(271), SITE(151729)), Value(std::fabs(num(o_102236))), get(i_102121, NM(481), SITE(151730))}; invoke(t241215, NM(775), SITE(151731), t241216, uint32_t(4)); }); });
(void)(low9_102233 = Value(Jmin(num(low9_102233), num(h5_102237))));
(void)(high4_102234 = Value(Jmax(num(high4_102234), num(h5_102237))));
}
}
if (((((sight_102152 && !equal(get(q2_102147, NM(603), SITE(151732)), TX(13922))) && (half6_102156 < 45.0)) && (({ Value t241217 = high4_102234; (num(t241217) - num(low9_102233)); }) > 0.7)) && (({ Value t241218 = high4_102234; (num(t241218) - num(low9_102233)); }) < 7.0))) {
{
(void)({ const double t241219 = (num(high4_102234) - 0.3); set(i_102121, NM(191), Value(t241219), SITE(151733)); t241219; });
(void)({ const Value t241220 = low9_102233; set(i_102121, NM(985), t241220, SITE(151734)); t241220; });
}
} else {
(void)({ const double t241221 = 1.0; set(i_102121, NM(3525), Value(t241221), SITE(151735)); t241221; });
}
}
} else {
if (((!wet7_102227 && equal(W9_102231, null)) && (({ Value t241222 = get(c2_102154, NM(322), SITE(151736)); (num(t241222) - num(get(c2_102154, NM(321), SITE(151737)))); }) > 1.6))) {
(void)({ const double t241223 = 1.0; set(i_102121, NM(3525), Value(t241223), SITE(151738)); t241223; });
}
}
}
if (truthy(({ const Value t241225 = ({ const Value t241224 = get(i_102121, NM(3525), SITE(151739)); !truthy(t241224) ? t241224 : Value(!sight_102152); }); !truthy(t241225) ? t241225 : Value(!equal(get(q2_102147, NM(91), SITE(151740)), TX(2014))); }))) {
{ Value u_102238 = get(c2_102154, NM(321), SITE(151741)); Value was_102239 = null;
for (; ({ Value t241227 = u_102238; less(t241227, get(c2_102154, NM(322), SITE(151742)), 2); }); (void)(u_102238 = add(u_102238, Value(2.0)))) {
{
Value o_102240 = ({ Value t241228 = lat2_102225; add(t241228, u_102238); });
if (({ double t241229 = (num(o_102240) * num(get(i_102121, NM(271), SITE(151743)))); less(Value(t241229), add(edge8_102226, Value(1.0)), 0); })) {
continue;
}
Value h5_102241 = ({ const Value t241230 = self; ({ const Value t241231[] = {p_102155, get(i_102121, NM(271), SITE(151744)), Value(std::fabs(num(o_102240))), get(i_102121, NM(481), SITE(151745))}; invoke(t241230, NM(775), SITE(151746), t241231, uint32_t(4)); }); });
if ((!equal(was_102239, null) && (std::fabs((num(h5_102241) - num(was_102239))) > 2.0))) {
{
(void)({ const Value t241232 = get(i_102121, NM(778), SITE(151747)); invoke(t241232, NM(710), SITE(151748), nullptr, uint32_t(0)); });
(void)({ const Value t241233 = null; set(i_102121, NM(778), t241233, SITE(151749)); t241233; });
(void)({ const bool t241234 = true; set(i_102121, NM(1891), Value(t241234), SITE(151750)); t241234; });
return undefined;
}
}
(void)(was_102239 = h5_102241);
}
} }
}
}
}
if (truthy(({ const Value t241240 = ({ const Value t241235 = G.ALONG_4722; ({ const Value t241236[] = {get(q2_102147, NM(603), SITE(151751))}; invoke(t241235, NM(84), SITE(151752), t241236, uint32_t(1)); }); }); truthy(t241240) ? t241240 : Value((sight_102152 && ({ Value t241239 = (less(get(i_102121, NM(271), SITE(151756)), Value(0.0), 0) ? get(c2_102154, NM(322), SITE(151753)) : Value(({ double t241237 = (-num(get(c2_102154, NM(321), SITE(151754)))); Jmax(t241237, num(get(c2_102154, NM(322), SITE(151755)))); }))); less(t241239, Value((({ double t241238 = std::fabs(num(get(i_102121, NM(651), SITE(151757)))); (t241238 - num((less(get(i_102121, NM(271), SITE(151760)), Value(0.0), 0) ? get(p_102155, NM(768), SITE(151758)) : get(p_102155, NM(774), SITE(151759))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t241243 = ({ const Value t241241 = G.ALONG_4722; ({ const Value t241242[] = {get(q2_102147, NM(603), SITE(151761))}; invoke(t241241, NM(84), SITE(151762), t241242, uint32_t(1)); }); }); truthy(t241243) ? t241243 : get(i_102121, NM(1560), SITE(151763)); }))) {
(void)({ const Value t241244 = self; ({ const Value t241245[] = {i_102121, out10_102122}; invoke(t241244, NM(615), SITE(151764), t241245, uint32_t(2)); }); });
} else {
(void)({ const Value t241246 = self; ({ const Value t241247[] = {i_102121, out10_102122, ground9_102150}; invoke(t241246, NM(432), SITE(151765), t241247, uint32_t(3)); }); });
}
(void)({ const bool t241248 = true; set(i_102121, NM(282), Value(t241248), SITE(151766)); t241248; });
(void)({ const Value t241249 = ({ 0.0; undefined; }); set(i_102121, NM(985), t241249, SITE(151767)); t241249; });
}
} else {
if (truthy(get(i_102121, NM(3525), SITE(151768)))) {
(void)({ const Value t241250 = self; ({ const Value t241251[] = {i_102121, out10_102122, p_102155, ground9_102150, Value((less(get(i_102121, NM(271), SITE(151769)), Value(0.0), 1) && !truthy(get(get(i_102121, NM(778), SITE(151770)), NM(39), SITE(151771)))))}; invoke(t241250, NM(3525), SITE(151772), t241251, uint32_t(5)); }); });
} else {
(void)({ const Value t241252 = self; ({ const Value t241253[] = {i_102121, out10_102122, p_102155, get(i_102121, NM(651), SITE(151773)), Value(({ Value t241255 = get(i_102121, NM(191), SITE(151774)); (num(t241255) - (truthy(({ const bool t241254 = sight_102152; !t241254 ? Value(t241254) : get(i_102121, NM(212), SITE(151775)); })) ? 0.25 : 0.0)); })), Value((less(get(i_102121, NM(271), SITE(151776)), Value(0.0), 1) && !truthy(get(get(i_102121, NM(778), SITE(151777)), NM(39), SITE(151778))))), get(i_102121, NM(258), SITE(151779))}; invoke(t241252, NM(891), SITE(151780), t241253, uint32_t(7)); }); });
}
}
if (({ Value t241256 = get(i_102121, NM(985), SITE(151781)); !equal(t241256, ({ 0.0; undefined; })); })) {
(void)({ const Value t241257 = self; ({ const Value t241258[] = {i_102121, out10_102122}; invoke(t241257, NM(3526), SITE(151782), t241258, uint32_t(2)); }); });
}
if (truthy(({ Value t241260; t241260 = ({ const Value t241262 = ({ const Value t241261 = get(i_102121, NM(778), SITE(151783)); if (t241261.none()) goto L241259; get(t241261, NM(1822), SITE(151784)); }); if (t241262.none()) goto L241259; lengthOf(t241262, SITE(151785)); }); L241259: t241260; }))) {
{
Value c3_102242 = get(i_102121, NM(778), SITE(151786)); bool flip4_102243 = (less(get(i_102121, NM(271), SITE(151787)), Value(0.0), 1) && !truthy(get(c3_102242, NM(39), SITE(151788)))); Value r0_102244 = ({ const Value t241263[] = {p_102155, get(i_102121, NM(651), SITE(151789))}; call(G.square_4173, undefined, t241263, uint32_t(2)); }); Value l0_102245 = ({ const Value t241264[] = {p_102155, get(i_102121, NM(651), SITE(151790))}; call(G.bow2_4175, undefined, t241264, uint32_t(2)); });
(void)({ const Value t241266 = ({ const Value t241265[] = {get(c3_102242, NM(1822), SITE(151791)), Value(function(w17239, "", 2, {i_102121, out10_102122, Value(flip4_102243), c3_102242, r0_102244, l0_102245, self}, 2))}; call(G.vents2_4328, undefined, t241265, uint32_t(2)); }); set(i_102121, NM(1822), t241266, SITE(151792)); t241266; });
}
}
if (!sight_102152) {
(void)({ const bool t241267 = true; set(i_102121, NM(2348), Value(t241267), SITE(151793)); t241267; });
}
}
 catch (Thrown& t240903) { (void)t240903; Value e_102250 = t240903.v;
(void)({ const bool t241268 = !truthy(get(i_102121, NM(302), SITE(151794))); set(i_102121, NM(1891), Value(t241268), SITE(151795)); t241268; });
if (!truthy(get(self, NM(2251), SITE(151796)))) {
(void)({ const Value t241269 = construct(global(NM(306), SITE(151797)), nullptr, uint32_t(0)); set(self, NM(2251), t241269, SITE(151798)); t241269; });
}
Value n3_102251 = ({ const Value t241277 = ({ const Value t241276 = ({ Value t241271; t241271 = ({ const Value t241272 = get(i_102121, NM(779), SITE(151799)); if (t241272.none()) goto L241270; get(t241272, NM(603), SITE(151800)); }); L241270: t241271; }); truthy(t241276) ? t241276 : ({ Value t241274; t241274 = ({ const Value t241275 = get(i_102121, NM(779), SITE(151801)); if (t241275.none()) goto L241273; get(t241275, NM(91), SITE(151802)); }); L241273: t241274; }); }); truthy(t241277) ? t241277 : get(i_102121, NM(83), SITE(151803)); });
if (!truthy(({ const Value t241278 = get(self, NM(2251), SITE(151804)); ({ const Value t241279[] = {n3_102251}; invoke(t241278, NM(84), SITE(151805), t241279, uint32_t(1)); }); }))) {
{
(void)({ const Value t241280 = get(self, NM(2251), SITE(151806)); ({ const Value t241281[] = {n3_102251}; invoke(t241280, NM(307), SITE(151807), t241281, uint32_t(1)); }); });
(void)({ const Value t241282 = global(NM(2510), SITE(151808)); ({ const Value t241283[] = {TX(13923), n3_102251, get(e_102250, NM(2831), SITE(151809))}; invoke(t241282, NM(32), SITE(151810), t241283, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 143245
Value w17260(const Call& c) { (void)c;   const Value r0_102441 = c.fn->held_()[0];   
return r0_102441;
}
// pt 143326
Value f17273(Value p_102584, Value y_102585, Value out10_102561, Value i_102560, Value off3_102567) { Globals& G = *now_; 
Value v_102586 = ({ const Value t241878[] = {p_102584, f17271(p_102584, i_102560, off3_102567)}; call(G.aside_4172, undefined, t241878, uint32_t(2)); });
return listed({({ Value t241879 = get(p_102584, NM(7), SITE(152444)); add(t241879, element(v_102586, 0.0)); }), add(Value(({ Value t241880 = get(p_102584, NM(552), SITE(152445)); (num(t241880) - num(get(out10_102561, NM(8), SITE(152446)))); })), y_102585), ({ Value t241881 = get(p_102584, NM(522), SITE(152447)); add(t241881, element(v_102586, 1.0)); })});
}
// function 143408
Value w17282(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102654 = c[0]; 
return (truthy(({ const Value t241952 = self; ({ const Value t241953[] = {k_102654}; invoke(t241952, NM(2113), SITE(152502), t241953, uint32_t(1)); }); })) ? ({ const Value t241948 = self; ({ const Value t241949[] = {k_102654, Value(G.PIECE_4692), Value(10.0), ({ const Value t241950 = self; ({ const Value t241951[] = {k_102654}; invoke(t241950, NM(3490), SITE(152500), t241951, uint32_t(1)); }); }), Value(true)}; invoke(t241948, NM(3530), SITE(152501), t241949, uint32_t(5)); }); }) : null);
}
// function 145407
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_103075 = c.fn->held_()[0]; const double w_103077 = num(c.fn->held_()[1]); const Value c2_103076 = c.fn->held_()[2]; const double y_103079 = num(c.fn->held_()[3]); const double h4_103078 = num(c.fn->held_()[4]);  Value k_103080 = c[0]; Value n3_103081 = c[1]; 
double x_103082 = ({ double t243136 = std::ceil((num(get(t_103075, NM(863), SITE(153654))) * 0.06)); (t243136 + (num(n3_103081) * w_103077)); });
if (truthy(element(G.TONES_4775, k_103080))) {
{
(void)({ const Value t243137 = element(G.TONES_4775, k_103080); set(c2_103076, NM(27), t243137, SITE(153655)); t243137; });
(void)({ const Value t243138 = c2_103076; ({ const Value t243139[] = {Value(x_103082), Value(y_103079), Value(w_103077), Value(h4_103078)}; invoke(t243138, NM(46), SITE(153656), t243139, uint32_t(4)); }); });
(void)({ Value t243141 = get(self, NM(3565), SITE(153659)); ({ const Value t243140 = listed({Value(((x_103082 + (w_103077 / 2.0)) / num(get(t_103075, NM(863), SITE(153657))))), Value(((y_103079 + (h4_103078 / 2.0)) / num(get(t_103075, NM(1963), SITE(153658)))))}); put(t243141, k_103080, t243140); t243140; }); });
}
} else {
{
(void)({ const Value t243142 = TX(13928); set(c2_103076, NM(27), t243142, SITE(153660)); t243142; });
(void)({ const Value t243143 = c2_103076; ({ const Value t243144[] = {Value(x_103082), Value(y_103079), Value((w_103077 * 3.0)), Value(h4_103078)}; invoke(t243143, NM(46), SITE(153661), t243144, uint32_t(4)); }); });
(void)({ const Value t243145 = TX(5552); set(c2_103076, NM(27), t243145, SITE(153662)); t243145; });
double n4_103083 = 9.0; double s2_103084 = ((w_103077 * 3.0) / n4_103083);
{ double i_103085 = 0.0;
for (; (i_103085 < n4_103083); (i_103085 = (i_103085 + 1.0))) {
(void)({ const Value t243147 = c2_103076; ({ const Value t243148[] = {Value((x_103082 + ((i_103085 + 0.5) * s2_103084))), Value(y_103079), Value((s2_103084 * 0.5)), Value(h4_103078)}; invoke(t243147, NM(46), SITE(153663), t243148, uint32_t(4)); }); });
} }
(void)({ const Value t243149 = listed({Value((x_103082 / num(get(t_103075, NM(863), SITE(153664))))), Value(((x_103082 + (w_103077 * 3.0)) / num(get(t_103075, NM(863), SITE(153665))))), Value(((y_103079 + (h4_103078 / 2.0)) / num(get(t_103075, NM(1963), SITE(153666)))))}); set(self, NM(1758), t243149, SITE(153667)); t243149; });
}
}
return undefined;
}
// FS 147326
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value out10_104215 = c[0]; Value body3_104216 = c[1]; 
return glue({TX(13960), G.COMMON_4855, TX(67), ({ const Value t245785 = out10_104215; ({ const Value t245786[] = {regex(TX(13962), "g"), TX(1297)}; invoke(t245785, NM(1662), SITE(155935), t245786, uint32_t(2)); }); }), TX(13965), body3_104216});
}
// showing 155093
Value w18185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1510), SITE(164682))) && less(get(self, NM(152), SITE(164683)), Value(0.5), 1)) && !!truthy(get(self, NM(446), SITE(164684)))));
}
// write 156144
Value w18282(const Call& c) { (void)c;     Value k_108421 = c[0]; Value v_108422 = c[1]; 
{ try {
(void)({ const Value t257660 = global(NM(3887), SITE(166491)); ({ const Value t257661[] = {k_108421, ({ const Value t257662 = global(NM(2616), SITE(166492)); ({ const Value t257663[] = {v_108422}; invoke(t257662, NM(2617), SITE(166493), t257663, uint32_t(1)); }); })}; invoke(t257660, NM(3890), SITE(166494), t257661, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t257659) { (void)t257659; 
return Value(false);
} }
}
// function 156734
Value w18372(const Call& c) { (void)c;   const Value d_108630 = c.fn->held_()[0];  Value p_108632 = c[0]; 
return Value(less(p_108632, d_108630, 3));
}
// t 157203
Value w18399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258523 = c[0]; if (t258523.undef()) t258523 = get(get(self, NM(153), SITE(167331)), NM(2227), SITE(167332)); Value c2_108707 = t258523; 
return (equal(get(self, NM(3922), SITE(167334)), null) ? null : Value(((num(c2_108707) - num(get(self, NM(3922), SITE(167333)))) / 1000.0)));
}
// scene 159243
Value w18576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260861 = c[0]; if (t260861.undef()) t260861 = Value(object()); const Value t260862 = t260861; needObject(t260862); Value mode_109505 = get(t260862, NM(1230), SITE(169750)); Value seats3_109506 = get(t260862, NM(4003), SITE(169751)); Value car3_109507 = get(t260862, NM(1146), SITE(169752)); Value finish2_109508 = get(t260862, NM(1853), SITE(169753)); Value barrier2_109509 = get(t260862, NM(2561), SITE(169754)); 
if ((!looseEqual(car3_109507, null) && !equal(car3_109507, get(self, NM(1146), SITE(169755))))) {
{
(void)({ const Value t260863 = car3_109507; set(self, NM(1146), t260863, SITE(169756)); t260863; });
(void)({ const bool t260864 = true; set(self, NM(4017), Value(t260864), SITE(169757)); t260864; });
}
}
if (truthy(finish2_109508)) {
(void)({ const Value t260865 = finish2_109508; set(self, NM(1853), t260865, SITE(169758)); t260865; });
}
if (truthy(barrier2_109509)) {
(void)({ const Value t260866 = barrier2_109509; set(self, NM(2561), t260866, SITE(169759)); t260866; });
}
if (!looseEqual(seats3_109506, null)) {
(void)({ const Value t260867 = seats3_109506; set(self, NM(2537), t260867, SITE(169760)); t260867; });
}
Value w_109510 = ({ const Value t260868 = get(self, NM(2537), SITE(169761)); !t260868.none() ? t260868 : TX(307); }); Value love_109511 = get(self, NM(4018), SITE(169762));
(void)({ const Value t260871 = (equal(w_109510, TX(307)) ? Value((less(love_109511, Value(0.9), 3) ? 3.0 : (less(love_109511, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_109510)), TX(495)) ? ({ const Value t260869 = element(G.SEATS_5348, w_109510); !t260869.none() ? t260869 : Value(2.0); }) : ({ const Value t260870[] = {Value(Jround(num(w_109510))), Value(0.0), Value(3.0)}; call(G.lim2_5359, undefined, t260870, uint32_t(3)); }))); set(self, NM(4003), t260871, SITE(169763)); t260871; });
if ((!looseEqual(mode_109505, null) && !equal(mode_109505, get(self, NM(1230), SITE(169764))))) {
{
(void)({ const Value t260872 = self; invoke(t260872, NM(2595), SITE(169765), nullptr, uint32_t(0)); });
(void)({ const Value t260873 = mode_109505; set(self, NM(1230), t260873, SITE(169766)); t260873; });
(void)({ const Value t260874 = self; invoke(t260874, NM(1398), SITE(169767), nullptr, uint32_t(0)); });
(void)({ const Value t260875 = add(get(self, NM(174), SITE(169768)), Value(5.0)); set(self, NM(4013), t260875, SITE(169769)); t260875; });
(void)({ const bool t260876 = equal(mode_109505, TX(52)); set(self, NM(4017), Value(t260876), SITE(169770)); t260876; });
}
}
return undefined;
}
// function 160393
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value e_109989 = c[0]; 
return Value((({ Value t263539 = ({ const Value t263534 = ({ const Value t263527 = e_109989; ({ const Value t263528[] = {TX(14494), Value(800.0)}; invoke(t263527, NM(2429), SITE(171710), t263528, uint32_t(2)); }); }); truthy(t263534) ? t263534 : Value((0.5 * num(({ const Value t263533 = ({ const Value t263529 = e_109989; ({ const Value t263530[] = {TX(12682), Value(800.0)}; invoke(t263529, NM(2429), SITE(171711), t263530, uint32_t(2)); }); }); truthy(t263533) ? t263533 : ({ const Value t263531 = e_109989; ({ const Value t263532[] = {TX(1472), Value(800.0)}; invoke(t263531, NM(2429), SITE(171712), t263532, uint32_t(2)); }); }); })))); }); (num(t263539) * num(({ Value t263538 = get(e_109989, NM(502), SITE(171713)); add(t263538, (equal(get(e_109989, NM(104), SITE(171716)), TX(531)) ? ({ Value t263537 = get(e_109989, NM(426), SITE(171714)); add(t263537, Value(({ double t263536 = (0.7 * num(get(e_109989, NM(549), SITE(171715)))); (t263536 * num(({ const Value t263535[] = {e_109989, Value(18.0), Value(21.5)}; call(G.hours_5368, undefined, t263535, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 160420
Value w18865(const Call& c) { Globals& G = *now_; (void)c;     Value e_110016 = c[0]; 
return Value(({ double t263704 = ({ double t263701 = ({ Value t263699 = ({ const Value t263696[] = {e_110016, TX(2077), TX(12381)}; call(G.at16_5367, undefined, t263696, uint32_t(3)); }); (num(t263699) * num(({ const Value t263697 = e_110016; ({ const Value t263698[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t263697, NM(652), SITE(171799), t263698, uint32_t(3)); }); }))); }); (t263701 * num(({ const Value t263700[] = {get(e_110016, NM(608), SITE(171800)), Value(23.0), Value(27.0)}; call(G.up3_5365, undefined, t263700, uint32_t(3)); }))); }); (t263704 * num(({ const Value t263702 = e_110016; ({ const Value t263703[] = {Value(16.0), Value(28.0)}; invoke(t263702, NM(624), SITE(171801), t263703, uint32_t(2)); }); }))); }));
}
// function 160522
Value w18907(const Call& c) { (void)c;     Value e_110066 = c[0]; 
return Value((({ double t263820 = ({ Value t263817 = ({ const Value t263813 = e_110066; ({ const Value t263814[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263813, NM(81), SITE(171850), t263814, uint32_t(4)); }); }); (num(t263817) * num(({ const Value t263815 = e_110066; ({ const Value t263816[] = {Value((-3.0)), Value(2.0)}; invoke(t263815, NM(624), SITE(171851), t263816, uint32_t(2)); }); }))); }); (t263820 * num(({ const Value t263818 = e_110066; ({ const Value t263819[] = {Value(55.0), Value(250.0)}; invoke(t263818, NM(652), SITE(171852), t263819, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160621
Value w19000(const Call& c) { (void)c;     Value e_110159 = c[0]; 
return Value((({ double t264467 = ({ Value t264464 = ({ const Value t264461 = e_110159; ({ const Value t264462[] = {TX(2057), TX(600), TX(634)}; invoke(t264461, NM(81), SITE(172205), t264462, uint32_t(3)); }); }); (num(t264464) * num(({ Value t264463 = get(e_110159, NM(549), SITE(172206)); add(t264463, Value((0.6 * num(get(e_110159, NM(426), SITE(172207)))))); }))); }); (t264467 * num(({ const Value t264465 = e_110159; ({ const Value t264466[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t264465, NM(652), SITE(172208), t264466, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160635
Value w19013(const Call& c) { (void)c;     Value e_110172 = c[0]; 
return Value((({ double t264560 = ({ Value t264557 = ({ const Value t264553 = e_110172; ({ const Value t264554[] = {TX(14457), TX(2240)}; invoke(t264553, NM(81), SITE(172255), t264554, uint32_t(2)); }); }); (num(t264557) * num(({ const Value t264555 = e_110172; ({ const Value t264556[] = {Value((-2.0)), Value(3.0)}; invoke(t264555, NM(624), SITE(172256), t264556, uint32_t(2)); }); }))); }); (t264560 * num(add(Value(0.3), ({ const Value t264558 = e_110172; ({ const Value t264559[] = {Value(35.0), Value(200.0)}; invoke(t264558, NM(652), SITE(172257), t264559, uint32_t(2)); }); })))); }) * 1.4));
}
// function 160646
Value w19025(const Call& c) { (void)c;     Value e_110184 = c[0]; 
return Value((({ double t264656 = ({ double t264655 = ({ Value t264652 = ({ const Value t264648 = e_110184; ({ const Value t264649[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t264648, NM(652), SITE(172307), t264649, uint32_t(3)); }); }); (num(t264652) * num(add(({ const Value t264650 = e_110184; ({ const Value t264651[] = {Value((-5.0)), Value(1.0)}; invoke(t264650, NM(624), SITE(172308), t264651, uint32_t(2)); }); }), Value(0.1)))); }); (t264655 * num(({ const Value t264653 = e_110184; ({ const Value t264654[] = {TX(14450)}; invoke(t264653, NM(81), SITE(172309), t264654, uint32_t(1)); }); }))); }); (t264656 * double((less(get(e_110184, NM(140), SITE(172310)), Value(2300.0), 0) && less(get(e_110184, NM(140), SITE(172311)), Value(900.0), 1)))); }) * 0.9));
}
// function 160648
Value w19031(const Call& c) { Globals& G = *now_; (void)c;     Value e_110190 = c[0]; 
return Value(({ double t264710 = ({ Value t264707 = ({ Value t264705 = get(e_110190, NM(549), SITE(172335)); add(t264705, Value((0.6 * num(get(e_110190, NM(426), SITE(172336)))))); }); (num(t264707) * num(({ const Value t264706[] = {get(e_110190, NM(608), SITE(172337)), Value(11.0), Value(17.0)}; call(G.up4_5387, undefined, t264706, uint32_t(3)); }))); }); (t264710 * num(({ const Value t264708 = e_110190; ({ const Value t264709[] = {TX(24), TX(2103), TX(179), TX(600), TX(486), TX(13078)}; invoke(t264708, NM(81), SITE(172338), t264709, uint32_t(6)); }); }))); }));
}
// sees 160742
Value w19053(const Call& c) { (void)c;   const Value S44_110228 = c.fn->held_()[0];  Value what_110231 = c[0]; Value r4_110232 = c[1]; 
return ({ const Value t264975 = S44_110228; ({ const Value t264976[] = {what_110231, r4_110232}; invoke(t264975, NM(3393), SITE(172530), t264976, uint32_t(2)); }); });
}
// at 160745
Value w19054(const Call& c) { (void)c;   const Value tags_110222 = c.fn->held_()[0];  Value t_110233 = restArgs(c, 0); 
return Value((truthy(({ const Value t264977 = t_110233; ({ const Value t264978[] = {Value(function(w19055, "", 1, {tags_110222}, 2))}; invoke(t264977, NM(73), SITE(172531), t264978, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 161515
Value w19153(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_110608 = c.fn->held_()[0]; const Value what_110602 = c.fn->held_()[1];  Value k2_110614 = c[0]; 
return Value((less(lengthOf(all6_110608, SITE(173860)), Value(2.0), 0) || !equal(k2_110614, ({ Value t266377; t266377 = ({ const Value t266378 = get(self, NM(2131), SITE(173861)); if (t266378.none()) goto L266376; element(t266378, what_110602); }); L266376: t266377; }))));
}
// function 161751
Value w19176(const Call& c) { (void)c;   const Value H7_110689 = c.fn->held_()[0]; const double few2_110693 = num(c.fn->held_()[1]);  Value k2_110708 = c[0]; 
return Value(equal(element(element(H7_110689, k2_110708), 0.0), Value(few2_110693)));
}
// ctxOk 161910
Value w19201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t266948; t266948 = ({ const Value t266949 = get(self, NM(140), SITE(174408)); if (t266949.none()) goto L266947; get(t266949, NM(2220), SITE(174409)); }); L266947: t266948; })) && !equal(get(get(get(self, NM(140), SITE(174410)), NM(2220), SITE(174411)), NM(754), SITE(174412)), TX(4862))));
}
// chain 161916
Value w19203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110768 = get(get(self, NM(140), SITE(174419)), NM(2220), SITE(174420));
if (equal(c2_110768, get(self, NM(2220), SITE(174421)))) {
{
if (({ Value t266952 = get(self, NM(4144), SITE(174422)); !equal(t266952, get(self, NM(104), SITE(174423))); })) {
(void)({ const Value t266953 = self; invoke(t266953, NM(192), SITE(174424), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t266954 = c2_110768; set(self, NM(2220), t266954, SITE(174425)); t266954; });
(void)({ const Value t266955 = Value(object()); set(self, NM(518), t266955, SITE(174426)); t266955; });
for (Walk t266956(get(self, NM(1482), SITE(174427))); t266956.next();) { Value v_110774 = t266956.now();
(void)({ const Value t266957 = null; set(v_110774, NM(886), t266957, SITE(174428)); t266957; });
}
Value m3_110769 = get(self, NM(219), SITE(174429));
if (truthy(({ Value t266959; t266959 = ({ const Value t266960 = m3_110769; if (t266960.none()) goto L266958; get(t266960, NM(886), SITE(174430)); }); L266958: t266959; }))) {
{
(void)({ const bool t266961 = true; set(m3_110769, NM(2373), Value(t266961), SITE(174431)); t266961; });
(void)({ const Value t266966 = made(SHAPE(2634), {get(m3_110769, NM(152), SITE(174432)), ({ const Value t266962[] = {Value(({ Value t266964 = ({ Value t266963 = get(m3_110769, NM(81), SITE(174433)); add(t266963, get(self, NM(174), SITE(174434))); }); (num(t266964) - num(get(m3_110769, NM(4141), SITE(174435)))); })), Value(0.0), Value((num(get(({ Value t266965 = get(self, NM(4125), SITE(174436)); element(t266965, get(m3_110769, NM(152), SITE(174437))); }), NM(103), SITE(174438))) - 6.0))}; call(G.lim5_5399, undefined, t266962, uint32_t(3)); }), Value(true)}); set(self, NM(219), t266966, SITE(174439)); t266966; });
}
}

(void)({ const Value t266967 = f19204(Value(0.0), c2_110768); set(self, NM(143), t266967, SITE(174440)); t266967; });
Value top3_110773 = ({ const Value t266968 = c2_110768; invoke(t266968, NM(4059), SITE(174441), nullptr, uint32_t(0)); });
(void)({ const double t266969 = (-10.0); set(get(top3_110773, NM(4060), SITE(174442)), NM(114), Value(t266969), SITE(174443)); t266969; });
(void)({ const double t266970 = 8.0; set(get(top3_110773, NM(250), SITE(174444)), NM(114), Value(t266970), SITE(174445)); t266970; });
(void)({ const double t266971 = 8.0; set(get(top3_110773, NM(2026), SITE(174446)), NM(114), Value(t266971), SITE(174447)); t266971; });
(void)({ const double t266972 = 0.004; set(get(top3_110773, NM(4061), SITE(174448)), NM(114), Value(t266972), SITE(174449)); t266972; });
(void)({ const double t266973 = 0.2; set(get(top3_110773, NM(4062), SITE(174450)), NM(114), Value(t266973), SITE(174451)); t266973; });
(void)({ const Value t266974 = f19205(TX(14441), Value(16000.0), undefined, c2_110768); set(self, NM(372), t266974, SITE(174452)); t266974; });
(void)({ const Value t266975 = get(self, NM(372), SITE(174453)); ({ const Value t266976[] = {top3_110773}; invoke(t266975, NM(4058), SITE(174454), t266976, uint32_t(1)); }); });
(void)({ const Value t266977 = top3_110773; ({ const Value t266978[] = {get(self, NM(143), SITE(174455))}; invoke(t266977, NM(4058), SITE(174456), t266978, uint32_t(1)); }); });
(void)({ const Value t266979 = get(self, NM(143), SITE(174457)); ({ const Value t266980[] = {get(c2_110768, NM(4056), SITE(174458))}; invoke(t266979, NM(4058), SITE(174459), t266980, uint32_t(1)); }); });
(void)({ const Value t266981 = f19204(Value(1.0), c2_110768); set(self, NM(2393), t266981, SITE(174460)); t266981; });
(void)({ const Value t266982 = get(self, NM(2393), SITE(174461)); ({ const Value t266983[] = {get(self, NM(372), SITE(174462))}; invoke(t266982, NM(4058), SITE(174463), t266983, uint32_t(1)); }); });
(void)({ const Value t266984 = f19204(Value(1.0), c2_110768); set(self, NM(1028), t266984, SITE(174464)); t266984; });
(void)({ const Value t266985 = f19205(TX(14549), Value(560.0), Value(2.4), c2_110768); set(self, NM(4145), t266985, SITE(174465)); t266985; });
(void)({ const double t266986 = 5.0; set(get(get(self, NM(4145), SITE(174466)), NM(886), SITE(174467)), NM(114), Value(t266986), SITE(174468)); t266986; });
(void)({ const Value t266987 = f19205(TX(14549), Value(2700.0), Value(2.0), c2_110768); set(self, NM(4146), t266987, SITE(174469)); t266987; });
(void)({ const double t266988 = 7.0; set(get(get(self, NM(4146), SITE(174470)), NM(886), SITE(174471)), NM(114), Value(t266988), SITE(174472)); t266988; });
(void)({ const Value t266989 = f19205(TX(14550), Value(8000.0), Value(1.6), c2_110768); set(self, NM(4147), t266989, SITE(174473)); t266989; });
(void)({ const Value t266990 = f19204(Value(0.16), c2_110768); set(self, NM(4148), t266990, SITE(174474)); t266990; });
(void)({ const Value t266991 = f19205(TX(14442), Value(300.0), Value(0.8), c2_110768); set(self, NM(4149), t266991, SITE(174475)); t266991; });
(void)({ const Value t266992 = f19205(TX(14442), Value(240.0), undefined, c2_110768); set(self, NM(4150), t266992, SITE(174476)); t266992; });
(void)({ const Value t266994 = ({ const Value t266993 = c2_110768; invoke(t266993, NM(4151), SITE(174477), nullptr, uint32_t(0)); }); set(self, NM(203), t266994, SITE(174478)); t266994; });
(void)({ const Value t266995 = f19205(TX(14549), Value(1300.0), Value(0.9), c2_110768); set(self, NM(4152), t266995, SITE(174479)); t266995; });
(void)({ const Value t266996 = f19205(TX(14441), Value(4500.0), Value(0.8), c2_110768); set(self, NM(4153), t266996, SITE(174480)); t266996; });
(void)({ const Value t266997 = f19205(TX(14441), Value(5200.0), undefined, c2_110768); set(self, NM(4154), t266997, SITE(174481)); t266997; });
(void)({ const Value t266998 = f19204(Value(1.0), c2_110768); set(self, NM(328), t266998, SITE(174482)); t266998; });
(void)({ const Value t266999 = f19204(Value(0.0), c2_110768); set(self, NM(137), t266999, SITE(174483)); t266999; });
(void)({ const Value t267000 = f19204(Value(0.16), c2_110768); set(self, NM(4098), t267000, SITE(174484)); t267000; });
(void)({ const Value t267001 = get(self, NM(1028), SITE(174485)); ({ const Value t267002[] = {get(self, NM(4149), SITE(174486))}; invoke(t267001, NM(4058), SITE(174487), t267002, uint32_t(1)); }); });
(void)({ const Value t267003 = get(self, NM(4149), SITE(174488)); ({ const Value t267004[] = {get(self, NM(203), SITE(174489))}; invoke(t267003, NM(4058), SITE(174490), t267004, uint32_t(1)); }); });
(void)({ const Value t267005 = get(self, NM(203), SITE(174491)); ({ const Value t267006[] = {get(self, NM(4150), SITE(174492))}; invoke(t267005, NM(4058), SITE(174493), t267006, uint32_t(1)); }); });
(void)({ const Value t267007 = get(self, NM(4150), SITE(174494)); ({ const Value t267008[] = {get(self, NM(4145), SITE(174495))}; invoke(t267007, NM(4058), SITE(174496), t267008, uint32_t(1)); }); });
(void)({ const Value t267009 = get(self, NM(4145), SITE(174497)); ({ const Value t267010[] = {get(self, NM(4152), SITE(174498))}; invoke(t267009, NM(4058), SITE(174499), t267010, uint32_t(1)); }); });
(void)({ const Value t267011 = get(self, NM(4152), SITE(174500)); ({ const Value t267012[] = {get(self, NM(4146), SITE(174501))}; invoke(t267011, NM(4058), SITE(174502), t267012, uint32_t(1)); }); });
(void)({ const Value t267013 = get(self, NM(4146), SITE(174503)); ({ const Value t267014[] = {get(self, NM(4153), SITE(174504))}; invoke(t267013, NM(4058), SITE(174505), t267014, uint32_t(1)); }); });
(void)({ const Value t267015 = get(self, NM(4153), SITE(174506)); ({ const Value t267016[] = {get(self, NM(4154), SITE(174507))}; invoke(t267015, NM(4058), SITE(174508), t267016, uint32_t(1)); }); });
(void)({ const Value t267017 = get(self, NM(4154), SITE(174509)); ({ const Value t267018[] = {get(self, NM(328), SITE(174510))}; invoke(t267017, NM(4058), SITE(174511), t267018, uint32_t(1)); }); });
(void)({ const Value t267019 = get(self, NM(4152), SITE(174512)); ({ const Value t267020[] = {get(self, NM(4147), SITE(174513))}; invoke(t267019, NM(4058), SITE(174514), t267020, uint32_t(1)); }); });
(void)({ const Value t267021 = get(self, NM(4147), SITE(174515)); ({ const Value t267022[] = {get(self, NM(4148), SITE(174516))}; invoke(t267021, NM(4058), SITE(174517), t267022, uint32_t(1)); }); });
(void)({ const Value t267023 = get(self, NM(4148), SITE(174518)); ({ const Value t267024[] = {get(self, NM(328), SITE(174519))}; invoke(t267023, NM(4058), SITE(174520), t267024, uint32_t(1)); }); });
(void)({ const Value t267025 = get(self, NM(328), SITE(174521)); ({ const Value t267026[] = {get(self, NM(137), SITE(174522))}; invoke(t267025, NM(4058), SITE(174523), t267026, uint32_t(1)); }); });
(void)({ const Value t267027 = get(self, NM(137), SITE(174524)); ({ const Value t267028[] = {get(self, NM(372), SITE(174525))}; invoke(t267027, NM(4058), SITE(174526), t267028, uint32_t(1)); }); });
for (Walk t267029(G.ABOVE_5408); t267029.next();) { const Value t267030 = listOf(t267029.now()); Value s2_110783 = element(t267030, 0.0); Value g_110784 = element(t267030, 1.0); Value side8_110785 = element(t267030, 2.0); Value dull_110786 = element(t267030, 3.0);
{
Value d_110787 = f19206(s2_110783, c2_110768); Value l_110788 = f19205(TX(14441), dull_110786, undefined, c2_110768); Value e_110789 = f19204(g_110784, c2_110768);
(void)({ const Value t267031 = get(self, NM(4154), SITE(174527)); ({ const Value t267032[] = {d_110787}; invoke(t267031, NM(4058), SITE(174528), t267032, uint32_t(1)); }); });
(void)({ const Value t267033 = d_110787; ({ const Value t267034[] = {l_110788}; invoke(t267033, NM(4058), SITE(174529), t267034, uint32_t(1)); }); });
(void)({ const Value t267035 = l_110788; ({ const Value t267036[] = {e_110789}; invoke(t267035, NM(4058), SITE(174530), t267036, uint32_t(1)); }); });
Value end2_110790 = e_110789;
if (truthy(get(c2_110768, NM(4076), SITE(174531)))) {
{
(void)(end2_110790 = ({ const Value t267037 = c2_110768; invoke(t267037, NM(4076), SITE(174532), nullptr, uint32_t(0)); }));
(void)({ const Value t267038 = side8_110785; set(get(end2_110790, NM(987), SITE(174533)), NM(114), t267038, SITE(174534)); t267038; });
(void)({ const Value t267039 = e_110789; ({ const Value t267040[] = {end2_110790}; invoke(t267039, NM(4058), SITE(174535), t267040, uint32_t(1)); }); });
}
}
(void)({ const Value t267041 = end2_110790; ({ const Value t267042[] = {get(self, NM(4098), SITE(174536))}; invoke(t267041, NM(4058), SITE(174537), t267042, uint32_t(1)); }); });
}
}
(void)({ const Value t267043 = get(self, NM(4098), SITE(174538)); ({ const Value t267044[] = {get(self, NM(328), SITE(174539))}; invoke(t267043, NM(4058), SITE(174540), t267044, uint32_t(1)); }); });
(void)({ const Value t267045 = self; invoke(t267045, NM(192), SITE(174541), nullptr, uint32_t(0)); });
return undefined;
}
// open11 162811
static Sleeper g19296(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_111159 = c.fn->held_()[0]; const Value on14_111155 = c.fn->held_()[1]; const Value more8_111158 = c.fn->held_()[2]; Value who3_111179 = c[0]; Value name_111180 = c[1]; 
Value j_111181 = (co_await Wait{({ const Value t268283[] = {f19293(add(name_111180, TX(14563)))}; call(global(NM(1329), SITE(175678)), undefined, t268283, uint32_t(1)); })});
if (!truthy(get(j_111181, NM(1336), SITE(175679)))) {
co_return undefined;
}
Value d_111182 = (co_await Wait{({ const Value t268284 = j_111181; invoke(t268284, NM(1337), SITE(175680), nullptr, uint32_t(0)); })}); Value files_111183 = ({ const Value t268285 = get(d_111182, NM(815), SITE(175681)); truthy(t268285) ? t268285 : listed({add(name_111180, TX(14440))}); }); Value all6_111184 = ({ const Value t268286 = global(NM(50), SITE(175682)); ({ const Value t268287[] = {({ const Value t268288 = get(d_111182, NM(4001), SITE(175683)); truthy(t268288) ? t268288 : d_111182; })}; invoke(t268286, NM(71), SITE(175684), t268287, uint32_t(1)); }); });
for (Walk t268289(all6_111184); t268289.next();) { const Value t268290 = listOf(t268289.now()); Value id_111188 = element(t268290, 0.0); Value c2_111189 = element(t268290, 1.0);
(void)({ const Value t268298 = ({ const Value t268292 = get(self, NM(292), SITE(175685)); const Value t268293 = add(who3_111179, ({ const Value t268294 = id_111188; ({ const Value t268295[] = {Value(0.0), ({ const Value t268296 = id_111188; ({ const Value t268297[] = {TX(2884)}; invoke(t268296, NM(230), SITE(175686), t268297, uint32_t(1)); }); })}; invoke(t268294, NM(74), SITE(175687), t268295, uint32_t(2)); }); })); Value t268291 = element(t268292, t268293); if (!truthy(t268291)) { t268291 = Value(array()); put(t268292, t268293, t268291); } t268291; }); ({ const Value t268299[] = {({ const Value t268300 = element(c2_111189, 4.0); !t268300.none() ? t268300 : Value(0.2); })}; invoke(t268298, NM(2), SITE(175688), t268299, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t268301[] = {who3_111179, element(files_111183, 0.0), f19297(Value(0.0), all6_111184), ({ const Value t268302 = get(d_111182, NM(1723), SITE(175689)); truthy(t268302) ? t268302 : Value(24000.0); })}; call(take3_111159, undefined, t268301, uint32_t(4)); })});
for (Walk t268303(({ const Value t268304 = get(d_111182, NM(1833), SITE(175690)); truthy(t268304) ? t268304 : Value(array()); })); t268303.next();) { Value n3_111190 = t268303.now();
if (truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268307 = ({ const Value t268305[] = {who3_111179, element(files_111183, n3_111190), f19297(n3_111190, all6_111184), ({ const Value t268306 = get(d_111182, NM(1723), SITE(175691)); truthy(t268306) ? t268306 : Value(24000.0); })}; call(take3_111159, undefined, t268305, uint32_t(4)); }); ({ const Value t268308[] = {Value(function(w19299, "", 1, {files_111183, n3_111190}, 2))}; invoke(t268307, NM(2830), SITE(175692), t268308, uint32_t(1)); }); })});
}
}
(void)({ const Value t268311 = ({ const Value t268309 = files_111183; ({ const Value t268310[] = {Value(1.0)}; invoke(t268309, NM(74), SITE(175693), t268310, uint32_t(1)); }); }); ({ const Value t268312[] = {Value(function(w19300, "", 2, {d_111182, more8_111158, who3_111179, all6_111184}, 2))}; invoke(t268311, NM(21), SITE(175694), t268312, uint32_t(1)); }); });
co_return undefined;
}
Value w19296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162933
Value w19335(const Call& c) { (void)c;     Value w_111292 = c[0]; 
return Value(equal(Value(kindOf(w_111292)), TX(495)));
}
// mouth2 163919
Value f19435(Value a3_111751, double y2_111752, double d_111753, Value x_111731, Value k_111733, double r4_111742) { Globals& G = *now_; 
(void)({ const Value t269949 = x_111731; invoke(t269949, NM(35), SITE(177046), nullptr, uint32_t(0)); });
(void)({ const Value t269950 = x_111731; ({ const Value t269951[] = {a3_111751, Value(y2_111752)}; invoke(t269950, NM(187), SITE(177047), t269951, uint32_t(2)); }); });
(void)({ const Value t269952 = x_111731; ({ const Value t269953[] = {Value(d_111753)}; invoke(t269952, NM(279), SITE(177048), t269953, uint32_t(1)); }); });
(void)({ const Value t269954 = TX(4199); set(x_111731, NM(27), t269954, SITE(177049)); t269954; });
(void)({ const Value t269955 = G.INK8_5445; set(x_111731, NM(289), t269955, SITE(177050)); t269955; });
(void)({ const double t269956 = 1.0; set(x_111731, NM(290), Value(t269956), SITE(177051)); t269956; });
(void)({ const Value t269957 = x_111731; invoke(t269957, NM(119), SITE(177052), nullptr, uint32_t(0)); });
(void)({ const Value t269958 = x_111731; ({ const Value t269959[] = {Value(0.0), Value(((-0.15) * num(k_111733)))}; invoke(t269958, NM(326), SITE(177053), t269959, uint32_t(2)); }); });
(void)({ const Value t269960 = x_111731; ({ const Value t269961[] = {Value(((-0.2) * num(k_111733))), Value(((-r4_111742) / 2.0))}; invoke(t269960, NM(276), SITE(177054), t269961, uint32_t(2)); }); });
(void)({ const Value t269962 = x_111731; ({ const Value t269963[] = {Value(((-0.2) * num(k_111733))), Value((r4_111742 / 2.0))}; invoke(t269962, NM(276), SITE(177055), t269963, uint32_t(2)); }); });
(void)({ const Value t269964 = x_111731; ({ const Value t269965[] = {Value(0.0), Value((0.15 * num(k_111733)))}; invoke(t269964, NM(276), SITE(177056), t269965, uint32_t(2)); }); });
(void)({ const Value t269966 = x_111731; invoke(t269966, NM(277), SITE(177057), nullptr, uint32_t(0)); });
(void)({ const Value t269967 = x_111731; invoke(t269967, NM(204), SITE(177058), nullptr, uint32_t(0)); });
(void)({ const Value t269968 = x_111731; invoke(t269968, NM(291), SITE(177059), nullptr, uint32_t(0)); });
(void)({ const Value t269969 = TX(14614); set(x_111731, NM(27), t269969, SITE(177060)); t269969; });
(void)({ const Value t269970 = x_111731; invoke(t269970, NM(119), SITE(177061), nullptr, uint32_t(0)); });
(void)({ const Value t269971 = x_111731; ({ const Value t269972[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111733))), Value((0.15 * num(k_111733))), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269971, NM(324), SITE(177062), t269972, uint32_t(7)); }); });
(void)({ const Value t269973 = x_111731; invoke(t269973, NM(204), SITE(177063), nullptr, uint32_t(0)); });
(void)({ const Value t269974 = x_111731; invoke(t269974, NM(40), SITE(177064), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 166602
Value w19684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273369 = self; invoke(t273369, NM(1398), SITE(180148), nullptr, uint32_t(0)); });
return self;
}
// constructor 166704
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_113089 = c[0]; 
(void)({ const Value t273485 = construct(G.Keys_5259, nullptr, uint32_t(0)); set(self, NM(112), t273485, SITE(180253)); t273485; });
(void)({ const Value t273486 = tour2_113089; set(self, NM(3870), t273486, SITE(180254)); t273486; });
(void)({ const Value t273487 = construct(G.Wheel_5277, nullptr, uint32_t(0)); set(self, NM(150), t273487, SITE(180255)); t273487; });
(void)({ const Value t273488 = construct(G.Bend_5546, nullptr, uint32_t(0)); set(self, NM(683), t273488, SITE(180256)); t273488; });
(void)({ const Value t273489 = Value(object()); set(self, NM(2537), t273489, SITE(180257)); t273489; });
(void)({ const Value t273490 = Value(object()); set(self, NM(2253), t273490, SITE(180258)); t273490; });
(void)({ const Value t273491 = construct(global(NM(653), SITE(180259)), nullptr, uint32_t(0)); set(self, NM(2953), t273491, SITE(180260)); t273491; });
(void)({ const Value t273492 = null; set(self, NM(1146), t273492, SITE(180261)); t273492; });
(void)({ const Value t273493 = null; set(self, NM(807), t273493, SITE(180262)); t273493; });
(void)({ const Value t273495 = ({ const Value t273494 = null; set(self, NM(626), t273494, SITE(180263)); t273494; }); set(self, NM(1583), t273495, SITE(180264)); t273495; });
(void)({ const double t273496 = 9.0; set(self, NM(117), Value(t273496), SITE(180265)); t273496; });
(void)({ const double t273497 = (-9.0); set(self, NM(61), Value(t273497), SITE(180266)); t273497; });
(void)({ const double t273498 = 0.0; set(self, NM(808), Value(t273498), SITE(180267)); t273498; });
(void)({ const Value t273499 = null; set(self, NM(1313), t273499, SITE(180268)); t273499; });
(void)({ const double t273500 = 0.0; set(self, NM(2270), Value(t273500), SITE(180269)); t273500; });
(void)({ const Value t273501 = made(SHAPE(2715), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1077), t273501, SITE(180270)); t273501; });
(void)({ const Value t273503 = ({ const Value t273502[] = {Value(function(w19692, "", 2, {tour2_113089}, 2))}; construct(G.Heard_5543, t273502, uint32_t(1)); }); set(self, NM(2131), t273503, SITE(180271)); t273503; });
return self;
}
// touch 166794
Value w19701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_113124 = c[0]; Value dt_113125 = c[1]; Value off3_113126 = c[2]; 
Value W9_113127 = get(self, NM(150), SITE(180354));
(void)({ const Value t273584 = self; invoke(t273584, NM(691), SITE(180355), nullptr, uint32_t(0)); });
if (truthy(get(T6_113124, NM(639), SITE(180356)))) {
(void)({ Value t273587 = get(T6_113124, NM(639), SITE(180358)); ({ const Value t273586 = ({ const Value t273585[] = {get(W9_113127, NM(645), SITE(180357)), Value((-0.9)), Value(0.9)}; call(G.clamp34_5549, undefined, t273585, uint32_t(3)); }); set(t273587, NM(857), t273586, SITE(180359)); t273586; }); });
}
(void)({ const Value t273590 = get(({ const Value t273588 = global(NM(50), SITE(180360)); ({ const Value t273589[] = {get(T6_113124, NM(1194), SITE(180361))}; invoke(t273588, NM(463), SITE(180362), t273589, uint32_t(1)); }); }), NM(655), SITE(180363)); ({ const Value t273591[] = {get(T6_113124, NM(1194), SITE(180364)), dt_113125, off3_113126}; invoke(t273590, NM(467), SITE(180365), t273591, uint32_t(3)); }); });
double d_113128 = ({ Value t273593 = ({ const Value t273592[] = {get(T6_113124, NM(707), SITE(180366)), get(T6_113124, NM(143), SITE(180367))}; call(G.oursAt_297, undefined, t273592, uint32_t(2)); }); (num(t273593) - num(get(W9_113127, NM(8), SITE(180368)))); });
if (((std::fabs(d_113128) > 0.002) && (std::fabs(d_113128) < 3.0))) {
{
(void)({ const Value t273594 = W9_113127; ({ const Value t273595[] = {Value(d_113128)}; invoke(t273594, NM(2048), SITE(180369), t273595, uint32_t(1)); }); });
(void)({ const Value t273596[] = {W9_113127, Value(d_113128), get(get(self, NM(1077), SITE(180370)), NM(296), SITE(180371))}; call(G.nudged_5263, undefined, t273596, uint32_t(3)); });
}
}
(void)({ const Value t273597 = self; invoke(t273597, NM(691), SITE(180372), nullptr, uint32_t(0)); });
return undefined;
}
// function 168467
Value w19835(const Call& c) { (void)c;   const Value x_113738 = c.fn->held_()[0]; const double X_113745 = num(c.fn->held_()[1]); const double d_113747 = num(c.fn->held_()[2]); const double Y_113746 = num(c.fn->held_()[3]);  const Value t276140 = listOf(c[0]); Value e_113748 = element(t276140, 0.0); Value f4_113749 = element(t276140, 1.0); Value k_113750 = c[1]; 
return (truthy(k_113750) ? ({ const Value t276141 = x_113738; ({ const Value t276142[] = {Value(((X_113745 + 4.0) + (d_113747 * num(e_113748)))), add(Value(Y_113746), f4_113749)}; invoke(t276141, NM(276), SITE(183051), t276142, uint32_t(2)); }); }) : ({ const Value t276143 = x_113738; ({ const Value t276144[] = {Value(((X_113745 + 4.0) + (d_113747 * num(e_113748)))), add(Value(Y_113746), f4_113749)}; invoke(t276143, NM(326), SITE(183052), t276144, uint32_t(2)); }); }));
}
// thirsty 168545
Value w19842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113777 = c[0]; 
Value n3_113778 = ({ const Value t276268 = get(self, NM(515), SITE(183260)); ({ const Value t276269[] = {add(get(self, NM(1912), SITE(183261)), Value(200.0)), TX(54)}; invoke(t276268, NM(656), SITE(183262), t276269, uint32_t(2)); }); }); Value G_2_113779 = ({ const Value t276270 = get(self, NM(3876), SITE(183263)); invoke(t276270, NM(4223), SITE(183264), nullptr, uint32_t(0)); }); Value dry6_113780 = ({ Value t276272; t276272 = ({ const Value t276273 = get(G_2_113779, NM(2548), SITE(183265)); if (t276273.none()) goto L276271; get(t276273, NM(685), SITE(183266)); }); L276271: t276272; });
if (truthy(n3_113778)) {
{
double far8_113781 = ({ Value t276274 = get(n3_113778, NM(103), SITE(183267)); (num(t276274) - num(get(self, NM(1912), SITE(183268)))); });
if ((less(get(G_2_113779, NM(2628), SITE(183269)), Value(50.0), 1) && (far8_113781 < (num(get(G_2_113779, NM(2628), SITE(183270))) * 600.0)))) {
return null;
}
if ((!(({ Value t276275 = get(self, NM(507), SITE(183271)); (num(t276275) - num(get(self, NM(4268), SITE(183272)))); }) < 60.0) || ((far8_113781 < 1500.0) && less(get(self, NM(4269), SITE(183273)), Value(1500.0), 1)))) {
(void)({ const Value t276276 = get(self, NM(507), SITE(183274)); set(self, NM(4268), t276276, SITE(183275)); t276276; });
}
(void)({ const double t276277 = far8_113781; set(self, NM(4269), Value(t276277), SITE(183276)); t276277; });
if ((({ Value t276278 = get(self, NM(507), SITE(183277)); (num(t276278) - num(get(self, NM(4268), SITE(183278)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_113778) ? listed({(truthy(dry6_113780) ? glue({TX(14751), ({ const Value t276279[] = {Value(({ Value t276280 = get(n3_113778, NM(103), SITE(183279)); (num(t276280) - num(get(self, NM(1912), SITE(183280)))); }))}; call(d_113777, undefined, t276279, uint32_t(1)); })}) : glue({TX(14752), ({ const Value t276281[] = {Value(({ Value t276282 = get(n3_113778, NM(103), SITE(183281)); (num(t276282) - num(get(self, NM(1912), SITE(183282)))); }))}; call(d_113777, undefined, t276281, uint32_t(1)); })})), (truthy(dry6_113780) ? TX(5299) : TX(2))}) : null);
}
// ahead_ 168637
Value w19851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113835 = c[0]; Value box11_113836 = c[1]; Value world_113837 = c[2]; Value st6_113838 = c[3]; 
if (truthy(({ const Value t276428 = ({ Value t276423; t276423 = ({ const Value t276424 = get(self, NM(2540), SITE(183474)); if (t276424.none()) goto L276422; get(t276424, NM(2612), SITE(183475)); }); L276422: t276423; }); !truthy(t276428) ? t276428 : ({ Value t276426; t276426 = ({ const Value t276427 = get(self, NM(3881), SITE(183476)); if (t276427.none()) goto L276425; get(t276427, NM(62), SITE(183477)); }); L276425: t276426; }); }))) {
return undefined;
}
if (!less(get(box11_113836, NM(4), SITE(183478)), Value(60.0), 1)) {
return undefined;
}
if (truthy(get(self, NM(2540), SITE(183479)))) {
return ({ Value t276443 = ({ Obj* t276429 = object(3); copyInto(t276429, box11_113836); t276429->put(NM(4), (truthy(({ const Value t276440 = ({ const Value t276437 = ({ const Value t276436 = ({ const Value t276435 = ({ Value t276433; t276433 = ({ const Value t276434 = get(self, NM(3881), SITE(183485)); if (t276434.none()) goto L276432; get(t276434, NM(62), SITE(183486)); }); L276432: t276433; }); !truthy(t276435) ? t276435 : Value(less(get(get(self, NM(103), SITE(183487)), NM(4), SITE(183488)), Value(700.0), 0)); }); !truthy(t276436) ? t276436 : Value(!truthy(get(get(self, NM(3881), SITE(183489)), NM(260), SITE(183490)))); }); !truthy(t276437) ? t276437 : Value(!truthy(get(self, NM(478), SITE(183491)))); }); !truthy(t276440) ? t276440 : ({ const Value t276438 = get(get(global(NM(5), SITE(183492)), NM(6), SITE(183493)), NM(18), SITE(183494)); ({ const Value t276439[] = {TX(1952)}; invoke(t276438, NM(2097), SITE(183495), t276439, uint32_t(1)); }); }); })) ? Value(({ Value t276431 = get(box11_113836, NM(4), SITE(183480)); Jmin(num(t276431), ({ double t276430 = (num(get(get(self, NM(103), SITE(183481)), NM(4), SITE(183482))) - 78.0); (t276430 - num(get(box11_113836, NM(7), SITE(183483)))); })); })) : get(box11_113836, NM(4), SITE(183484)))); t276429->put(NM(140), Value(({ Value t276442 = get(box11_113836, NM(140), SITE(183496)); Jmin(num(t276442), ({ Value t276441 = get(get(self, NM(103), SITE(183497)), NM(140), SITE(183498)); (num(t276441) - num(get(box11_113836, NM(8), SITE(183499)))); })); }))); Value{t276429}; }); Value t276444 = get(self, NM(2540), SITE(183500)); f5506(x_113835, t276443, t276444, world_113837, get(st6_113838, NM(732), SITE(183501))); });
}
return f2720(x_113835, box11_113836, world_113837, st6_113838);
}
// laid 168746
Value w19860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_113886 = c.fn->held_()[0];  Value c2_113962 = c[0]; Value at19_113963 = c[1]; Value tone3_113964 = c[2]; Value w2_113965 = c[3]; 
double h5_113966 = (num(lengthOf(element(G.ART2_708, i_113886), SITE(184500))) / 2.0);
(void)({ const Value t277224 = get(self, NM(2217), SITE(184501)); ({ const Value t277225[] = {c2_113962, Value(function(w19861, "", 2, {at19_113963, Value(h5_113966)}, 2)), tone3_113964, w2_113965}; invoke(t277224, NM(1528), SITE(184502), t277225, uint32_t(4)); }); });
return undefined;
}
// then 172681
Value w20288(const Call& c) { (void)c;     Value x_115256 = c[0]; Value k_115257 = c[1]; 
return (equal(k_115257, TX(15459)) ? listed({listed({TX(248), TX(15463)}), listed({TX(2), TX(15464)}), listed({TX(2), TX(15465)}), listed({TX(2652), TX(15466), TX(15128)}), listed({TX(248), TX(15467)}), listed({TX(2), TX(15468)}), listed({TX(2652), TX(15310), TX(15128)})}) : listed({listed({TX(2652), TX(15192), TX(577)}), listed({TX(248), TX(15469)}), listed({TX(2), TX(15470)})}));
}
// then 172729
Value w20303(const Call& c) { (void)c;     Value x_115270 = c[0]; Value k_115271 = c[1]; 
return (equal(k_115271, TX(3232)) ? listed({listed({TX(248), TX(15532)}), listed({TX(3248), TX(15533), TX(15534)}), listed({TX(3248), TX(15535), TX(15536)}), listed({TX(2), TX(15537)}), listed({TX(3248), TX(15538), TX(15539)})}) : ({ Arr* t280481 = array(4); t280481->push(listed({TX(248), TX(15532)})); spread(t280481, (equal(k_115271, TX(15527)) ? listed({listed({TX(3248), TX(15540), TX(5064)}), listed({TX(2), TX(15541)})}) : Value(array()))); t280481->push(listed({TX(3248), TX(15542), TX(15543)})); t280481->push(listed({TX(2), TX(15544)})); Value{t280481}; }));
}
// tease 172988
Value w20364(const Call& c) { (void)c;      
return TX(15813);
}
// none 172996
Value w20367(const Call& c) { (void)c;      
return TX(15826);
}
// function 173131
Value w20422(const Call& c) { (void)c;     Value x_115393 = c[0]; 
return Value(equal(get(x_115393, NM(1458), SITE(188007)), Value(1.0)));
}
// total 174078
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value l_115632 = c[0]; 
return ({ const Value t280944[] = {({ const Value t280950 = ({ const Value t280948 = ({ const Value t280946 = ({ Arr* t280945 = array(1); spread(t280945, l_115632); Value{t280945}; }); ({ const Value t280947[] = {Value(function(w20548, "", 1, {}, 2))}; invoke(t280946, NM(70), SITE(188250), t280947, uint32_t(1)); }); }); ({ const Value t280949[] = {Value(function(w20549, "", 2, {}, 2))}; invoke(t280948, NM(78), SITE(188251), t280949, uint32_t(1)); }); }); ({ const Value t280951[] = {Value(0.0), Value(8.0)}; invoke(t280950, NM(74), SITE(188252), t280951, uint32_t(2)); }); })}; call(G.sum3_5755, undefined, t280944, uint32_t(1)); });
}
// function 174122
Value w20560(const Call& c) { (void)c;   const Value car3_115651 = c.fn->held_()[0];  Value l_115652 = c[0]; 
return Value(({ Value t280992 = ({ const Value t280991 = get(car3_115651, NM(2201), SITE(188274)); truthy(t280991) ? t280991 : Value(0.0); }); less(t280992, get(l_115652, NM(81), SITE(188275)), 3); }));
}
// title 174555
Value w20625(const Call& c) { (void)c;     Value r4_115752 = c[0]; 
return glue({get(r4_115752, NM(126), SITE(188430)), TX(15980)});
}
// function 174572
Value w20674(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115778 = c.fn->held_()[0];  Value c2_115779 = c[0]; 
return ({ const Value t281234 = ({ const Value t281233 = ({ const Value t281231[] = {s2_115778, c2_115779}; call(G.fit2_5935, undefined, t281231, uint32_t(2)); }); !truthy(t281233) ? t281233 : Value(equal(get(({ Value t281232 = G.CARS6_5767; element(t281232, get(c2_115779, NM(532), SITE(188467))); }), NM(83), SITE(188468)), TX(2744))); }); !truthy(t281234) ? t281234 : Value(less(get(get(c2_115779, NM(1845), SITE(188469)), NM(12), SITE(188470)), Value(20.0), 1)); });
}
// look 174892
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115902 = c[0]; Value id_115903 = c[1]; 
(void)({ const Value t281640[] = {s2_115902}; call(G.free2_5944, undefined, t281640, uint32_t(1)); });
Value c2_115904 = ({ const Value t281641[] = {s2_115902, id_115903}; call(G.own8_5871, undefined, t281641, uint32_t(2)); });
(void)({ const Value t281642[] = {({ const Value t281646 = ({ const Value t281643 = c2_115904; !truthy(t281643) ? t281643 : Value(!truthy(get(c2_115904, NM(2148), SITE(188778)))); }); !truthy(t281646) ? t281646 : Value(({ Value t281645 = get(c2_115904, NM(143), SITE(188779)); less(t281645, ({ const Value t281644[] = {s2_115902}; call(G.stamp2_5870, undefined, t281644, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281642, uint32_t(2)); });
if (truthy(get(c2_115904, NM(2161), SITE(188780)))) {
{
(void)({ const Value t281647 = G.W8_6022; ({ const Value t281648[] = {s2_115902, c2_115904, TX(3179)}; invoke(t281647, NM(2139), SITE(188781), t281648, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281649[] = {s2_115902}; call(G.evening_5945, undefined, t281649, uint32_t(1)); });
(void)({ const Value t281650[] = {c2_115904, Value(0.05)}; call(G.learn_5889, undefined, t281650, uint32_t(2)); });
double n3_115905 = 0.0;
for (Walk t281651(get(c2_115904, NM(2147), SITE(188782))); t281651.next();) { Value x_115906 = t281651.now();
{
if (truthy(({ const bool t281653 = !truthy(get(x_115906, NM(2131), SITE(188783))); !t281653 ? Value(t281653) : ({ const Value t281652[] = {c2_115904, x_115906}; call(G.plain11_5898, undefined, t281652, uint32_t(2)); }); }))) {
{
(void)({ const bool t281654 = true; set(x_115906, NM(2131), Value(t281654), SITE(188784)); t281654; });
(n3_115905 = (n3_115905 + 1.0));
}
}
if (truthy(({ const Value t281655 = get(x_115906, NM(2131), SITE(188785)); !truthy(t281655) ? t281655 : Value(!truthy(get(x_115906, NM(833), SITE(188786)))); }))) {
{
(void)({ const Value t281659 = ({ const Value t281656[] = {({ Value t281658 = add(({ const Value t281657 = get(x_115906, NM(126), SITE(188787)); truthy(t281657) ? t281657 : Value(0.0); }), Value(0.1)); add(t281658, Value(((0.5 * num(get(c2_115904, NM(2201), SITE(188788)))) / 100.0))); })}; call(G.r2_5753, undefined, t281656, uint32_t(1)); }); set(x_115906, NM(126), t281659, SITE(188789)); t281659; });
if ((less(get(c2_115904, NM(2201), SITE(188790)), Value(70.0), 3) || less(get(x_115906, NM(126), SITE(188791)), Value(1.0), 3))) {
{
(void)({ const bool t281660 = true; set(x_115906, NM(833), Value(t281660), SITE(188792)); t281660; });
(n3_115905 = (n3_115905 + 1.0));
}
}
}
}
}
}
(void)({ const Value t281662 = ({ const Value t281661[] = {s2_115902}; call(G.stamp2_5870, undefined, t281661, uint32_t(1)); }); set(c2_115904, NM(2156), t281662, SITE(188793)); t281662; });
if (truthy(n3_115905)) {
(void)({ const Value t281663[] = {s2_115902, glue({TX(16082), ({ const Value t281664[] = {get(c2_115904, NM(532), SITE(188794))}; call(G.the_5777, undefined, t281664, uint32_t(1)); }), TX(3039), ({ const Value t281671 = ({ const Value t281669 = ({ const Value t281667 = ({ const Value t281665 = get(c2_115904, NM(2147), SITE(188795)); ({ const Value t281666[] = {Value(function(w20741, "", 1, {}, 2))}; invoke(t281665, NM(70), SITE(188796), t281666, uint32_t(1)); }); }); ({ const Value t281668[] = {Value(function(w20742, "", 1, {s2_115902, c2_115904}, 2))}; invoke(t281667, NM(16), SITE(188797), t281668, uint32_t(1)); }); }); ({ const Value t281670[] = {Value((-2.0))}; invoke(t281669, NM(74), SITE(188798), t281670, uint32_t(1)); }); }); ({ const Value t281672[] = {TX(67)}; invoke(t281671, NM(17), SITE(188799), t281672, uint32_t(1)); }); })})}; call(G.note_5833, undefined, t281663, uint32_t(2)); });
}
return undefined;
}
// drove 175074
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115976 = c[0]; Value id_115977 = c[1]; Value t281936 = c[2]; if (t281936.undef()) t281936 = Value(object()); Value trip4_115978 = t281936; 
(void)({ const Value t281937[] = {s2_115976}; call(G.free2_5944, undefined, t281937, uint32_t(1)); });
(void)f5817(s2_115976, id_115977, trip4_115978);
return undefined;
}
// function 175304
Value w20779(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116031 = c[0]; 
return ({ const Value t282298 = ({ const Value t282295[] = {s2_116003, c3_116031}; call(G.fit2_5935, undefined, t282295, uint32_t(2)); }); !truthy(t282298) ? t282298 : ({ const Value t282296 = get(c3_116031, NM(2147), SITE(189243)); ({ const Value t282297[] = {Value(function(w20780, "", 1, {}, 2))}; invoke(t282296, NM(73), SITE(189244), t282297, uint32_t(1)); }); }); });
}
// NOTYOURS 176423
Value w20853(const Call& c) { (void)c;     Value c2_116193 = c[0]; 
return (equal(get(c2_116193, NM(2337), SITE(189571)), TX(2652)) ? TX(16272) : TX(16273));
}
// suits3 176578
Value w20871(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116232 = c[0]; Value q2_116233 = c[1]; 
return Value((truthy(get(c2_116232, NM(2182), SITE(189671))) ? 1000000.0 : (truthy(({ const Value t282753 = get(q2_116233, NM(2305), SITE(189669)); truthy(t282753) ? t282753 : get(q2_116233, NM(211), SITE(189670)); })) ? ({ double t282751 = ({ Value t282747 = get(c2_116232, NM(2001), SITE(189661)); Value t282748 = get(c2_116232, NM(2008), SITE(189662)); Value t282749 = get(c2_116232, NM(2152), SITE(189663)); Jmin(Jmin(Jmin(Jmin(num(t282747), num(t282748)), num(t282749)), (num(get(get(c2_116232, NM(1845), SITE(189664)), NM(12), SITE(189665))) * 2.0)), 85.0); }); (t282751 + (num(({ const Value t282750 = get(c2_116232, NM(2201), SITE(189666)); truthy(t282750) ? t282750 : Value(0.0); })) * 0.2)); }) : (1000.0 - (num(({ const Value t282752[] = {c2_116232, get(q2_116233, NM(1458), SITE(189667)), get(q2_116233, NM(611), SITE(189668))}; call(G.expected_5864, undefined, t282752, uint32_t(3)); })) * 10.0)))));
}
// function 176831
Value w20997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116475 = c.fn->held_()[0];  Value k_116481 = c[0]; 
return made(SHAPE(2903), {TX(2744), k_116481, Value(0.0), ({ const Value t283942[] = {k_116481}; call(G.carName_5773, undefined, t283942, uint32_t(1)); }), glue({({ const Value t283943[] = {({ const Value t283944[] = {s2_116475, k_116481}; call(G.newPrice_5848, undefined, t283944, uint32_t(2)); })}; call(G.money_5756, undefined, t283943, uint32_t(1)); }), TX(3039), (({ Value t283946 = ({ const Value t283945[] = {s2_116475, k_116481}; call(G.newPrice_5848, undefined, t283945, uint32_t(2)); }); less(t283946, get(s2_116475, NM(2121), SITE(190877)), 1); }) ? TX(16634) : glue({lengthOf(element(G.PAINTS_371, k_116481), SITE(190876)), TX(16635)}))}), listed({({ const Value t283947[] = {({ const Value t283948[] = {k_116481}; call(G.carName_5773, undefined, t283948, uint32_t(1)); }), listed({TX(16629), k_116481})}; call(G.go_6014, undefined, t283947, uint32_t(2)); })})});
}
// function 176849
Value w21012(const Call& c) { (void)c;     Value x_116506 = c[0]; Value k_116507 = c[1]; 
return listed({add(k_116507, Value(1.0)), get(x_116506, NM(91), SITE(191060)), get(x_116506, NM(2289), SITE(191061)), get(x_116506, NM(2311), SITE(191062))});
}
// asks 177064
Value w21077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t284443 = get(self, NM(3876), SITE(191480)); needObject(t284443); Value S44_116640 = get(t284443, NM(863), SITE(191481)); Value r4_116641 = get(S44_116640, NM(654), SITE(191482));
if (truthy(({ Value t284445; t284445 = ({ const Value t284446 = r4_116641; if (t284446.none()) goto L284444; get(t284446, NM(762), SITE(191483)); }); L284444: t284445; }))) {
return ((!truthy(get(r4_116641, NM(2251), SITE(191484))) && equal(({ Value t284448; t284448 = get(({ const Value t284450 = get(({ const Value t284449 = get(self, NM(3876), SITE(191485)); invoke(t284449, NM(3870), SITE(191486), nullptr, uint32_t(0)); }), NM(2540), SITE(191487)); if (t284450.none()) goto L284447; get(t284450, NM(219), SITE(191488)); }), NM(1913), SITE(191489)); L284447: t284448; }), TX(2897))) ? TX(16744) : TX(2));
}
if (truthy(({ const Value t284459 = ({ const Value t284458 = ({ const bool t284454 = !truthy(({ Value t284452; t284452 = ({ const Value t284453 = r4_116641; if (t284453.none()) goto L284451; get(t284453, NM(670), SITE(191490)); }); L284451: t284452; })); t284454 ? Value(t284454) : get(r4_116641, NM(2194), SITE(191491)); }); truthy(t284458) ? t284458 : Value(!truthy(({ Value t284456; t284456 = ({ const Value t284457 = get(r4_116641, NM(147), SITE(191492)); if (t284457.none()) goto L284455; get(t284457, NM(1628), SITE(191493)); }); L284455: t284456; }))); }); truthy(t284459) ? t284459 : get(r4_116641, NM(2325), SITE(191494)); }))) {
return TX(2);
}
Value km_116642 = ({ const Value t284460 = self; ({ const Value t284461[] = {r4_116641}; invoke(t284460, NM(57), SITE(191495), t284461, uint32_t(1)); }); }); double left_116643 = (num(get(get(r4_116641, NM(147), SITE(191496)), NM(1628), SITE(191497))) - num(km_116642));
if ((less(km_116642, Value(0.3), 2) || (left_116643 <= 0.0))) {
return TX(2);
}
Value l_116644 = (truthy(get(get(r4_116641, NM(147), SITE(191500)), NM(104), SITE(191501))) ? listed({TX(16745)}) : listed({glue({TX(16746), get(get(r4_116641, NM(147), SITE(191498)), NM(1085), SITE(191499)), TX(16747)})}));
if (less(km_116642, Value(2.0), 3)) {
(void)({ const Value t284462 = l_116644; ({ const Value t284463[] = {TX(16748)}; invoke(t284462, NM(2), SITE(191502), t284463, uint32_t(1)); }); });
}
return glue({TX(2945), ({ const Value t284464 = G.U_21; ({ const Value t284465[] = {TX(3063), Value(left_116643), Value(1.0)}; invoke(t284464, NM(103), SITE(191503), t284465, uint32_t(3)); }); }), TX(16749), ({ const Value t284466 = l_116644; ({ const Value t284467[] = {TX(67)}; invoke(t284466, NM(17), SITE(191504), t284467, uint32_t(1)); }); }), TX(16750)});
}
// sum5 177131
bool f21085(Value k_116672, bool yes_116673, double need3_116674, Value n3_116662, double q2_116663) { 
if (yes_116673) {
(void)({ const Value t284601 = add(({ const Value t284600 = element(n3_116662, k_116672); truthy(t284600) ? t284600 : Value(0.0); }), Value(q2_116663)); put(n3_116662, k_116672, t284601); t284601; });
}
return less(element(n3_116662, k_116672), Value(need3_116674), 3);
}
// tune 177191
Value w21090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_116682 = c[0]; 
Value r4_116683 = get(get(get(self, NM(3876), SITE(191720)), NM(863), SITE(191721)), NM(654), SITE(191722)); Value c2_116684 = get(r4_116683, NM(1146), SITE(191723)); Value s2_116685 = ({ const Value t284642 = get(c2_116684, NM(76), SITE(191724)); truthy(t284642) ? t284642 : Value(object()); }); Value x_116686 = get(c2_116684, NM(2359), SITE(191725));
return ({ Obj* t284643 = object(7); copyInto(t284643, fresh5_116682); t284643->put(NM(2070), ({ const Value t284644 = get(s2_116685, NM(2070), SITE(191726)); !t284644.none() ? t284644 : Value(1.0); })); t284643->put(NM(2304), ({ const Value t284645 = get(s2_116685, NM(2304), SITE(191727)); !t284645.none() ? t284645 : Value(0.0); })); t284643->put(NM(2378), element(get(x_116686, NM(2378), SITE(191728)), 0.0)); t284643->put(NM(995), get(c2_116684, NM(995), SITE(191729))); t284643->put(NM(62), get(c2_116684, NM(62), SITE(191730))); copyInto(t284643, (truthy(({ const Value t284648 = get(r4_116683, NM(670), SITE(191732)); !truthy(t284648) ? t284648 : Value(!truthy(get(r4_116683, NM(2194), SITE(191733)))); })) ? made(SHAPE(2755), {({ const Value t284646 = self; ({ const Value t284647[] = {r4_116683}; invoke(t284646, NM(685), SITE(191731), t284647, uint32_t(1)); }); })}) : Value(object()))); Value{t284643}; });
}
// wear 177196
Value w21091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_116687 = get(get(get(get(self, NM(3876), SITE(191734)), NM(863), SITE(191735)), NM(654), SITE(191736)), NM(1146), SITE(191737));
return listed({get(c2_116687, NM(2001), SITE(191738)), get(c2_116687, NM(2008), SITE(191739)), get(c2_116687, NM(1845), SITE(191740)), get(c2_116687, NM(2154), SITE(191741))});
}
// on4 178577
Value w21281(const Call& c) { (void)c;     Value t_117086 = c[0]; Value a2_117087 = c[1]; Value b_117088 = c[2]; 
return Value((less(t_117086, a2_117087, 3) && less(t_117086, b_117088, 0)));
}
// plan 179779
Value w21466(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_8405;
}
// still 179782
Value w21469(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8406;
}
// rng4 179807
Value w21487(const Call& c) { (void)c;     Box* s2_117531 = box(c[0]); 
return Value(function(w21488, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117531), 0)}, 2));
}
// function 181669
Value w21715(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118110 = c[0]; 
return ({ const Value t288515[] = {p2_118110, Value(0.8)}; call(G.shadesOn_6249, undefined, t288515, uint32_t(2)); });
}
// function 181810
Value w21739(const Call& c) { (void)c;   const Value G23_118198 = c.fn->held_()[0];  Value q2_118208 = c[0]; 
return Value((({ Value t288760 = element(q2_118208, 0.0); less(t288760, get(G23_118198, NM(166), SITE(194961)), 0); }) && less(element(q2_118208, 1.0), Value(0.6), 1)));
}
// fell 181840
Value w21758(const Call& c) { Globals& G = *now_; (void)c;     Value d_118245 = c[0]; 
return made(SHAPE(2974), {glue({(equal(get(d_118245, NM(152), SITE(194998)), TX(4686)) ? TX(17229) : ({ const Value t288826 = get(({ Value t288825 = G.DOOMED_131; element(t288825, get(d_118245, NM(152), SITE(194995))); }), NM(594), SITE(194996)); ({ const Value t288827[] = {regex(TX(17230), ""), TX(394)}; invoke(t288826, NM(1662), SITE(194997), t288827, uint32_t(2)); }); })), TX(17231)}), (equal(get(d_118245, NM(2237), SITE(195002)), TX(3179)) ? listed({({ Obj* t288828 = object(6); copyInto(t288828, d_118245); t288828->put(NM(647), TX(2387)); t288828->put(NM(1145), TX(3336)); t288828->put(NM(633), ({ const Value t288829 = get(d_118245, NM(633), SITE(194999)); !t288829.none() ? t288829 : Value(14.0); })); t288828->put(NM(729), Value(0.0)); t288828->put(NM(1112), Value(function(w21759, "play", 1, {d_118245}, 2))); Value{t288828}; })}) : (equal(get(d_118245, NM(2237), SITE(195001)), TX(3063)) ? listed({({ Obj* t288830 = object(6); copyInto(t288830, d_118245); t288830->put(NM(647), TX(2387)); t288830->put(NM(1145), TX(17232)); t288830->put(NM(633), Value(15.0)); t288830->put(NM(729), Value(0.0)); t288830->put(NM(1112), Value(function(w21760, "play", 1, {d_118245}, 2))); Value{t288830}; })}) : listed({({ Obj* t288831 = object(5); copyInto(t288831, d_118245); t288831->put(NM(647), (equal(get(d_118245, NM(2237), SITE(195000)), TX(3011)) ? TX(3161) : TX(2387))); t288831->put(NM(1145), TX(3638)); t288831->put(NM(633), Value(15.0)); t288831->put(NM(1112), Value(function(w21761, "play", 1, {d_118245}, 2))); Value{t288831}; })})))});
}
// low7 181923
Value w21767(const Call& c) { (void)c;     Value d_118254 = c[0]; 
return (equal(get(d_118254, NM(152), SITE(195009)), TX(770)) ? made(SHAPE(2975), {Value((-0.05)), Value(true)}) : (equal(get(d_118254, NM(152), SITE(195008)), TX(2748)) ? made(SHAPE(2975), {Value((-0.025)), Value(true)}) : (equal(get(d_118254, NM(152), SITE(195007)), TX(4700)) ? made(SHAPE(2976), {Value(0.035)}) : Value(object()))));
}
// function 183293
Value w21833(const Call& c) { (void)c;     Value l_118441 = c[0]; 
return element(l_118441, 0.0);
}
// constructor 183795
Value w21972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289906 = c[0]; if (t289906.undef()) t289906 = ({ const Value t289907[] = {TX(14562), TX(13947)}; construct(global(NM(3575), SITE(195818)), t289907, uint32_t(2)); }); Value base11_118781 = t289906; Value t289908 = c[1]; if (t289908.undef()) t289908 = get(global(NM(14), SITE(195819)), NM(1392), SITE(195820)); Value rnd5_118782 = t289908; Value t289909 = c[2]; if (t289909.undef()) t289909 = TX(17296); Value file2_118783 = t289909; 
(void)({ const Value t289910 = base11_118781; set(self, NM(456), t289910, SITE(195821)); t289910; });
(void)({ const Value t289911 = file2_118783; set(self, NM(4172), t289911, SITE(195822)); t289911; });
(void)({ const Value t289912 = rnd5_118782; set(self, NM(1391), t289912, SITE(195823)); t289912; });
(void)({ const double t289913 = 1.0; set(self, NM(677), Value(t289913), SITE(195824)); t289913; });
(void)({ const double t289914 = 1.0; set(self, NM(2550), Value(t289914), SITE(195825)); t289914; });
(void)({ const Value t289915 = Value(array()); set(self, NM(4431), t289915, SITE(195826)); t289915; });
(void)({ const Value t289916 = Value(object()); set(self, NM(1141), t289916, SITE(195827)); t289916; });
(void)({ const Value t289917 = construct(global(NM(653), SITE(195828)), nullptr, uint32_t(0)); set(self, NM(220), t289917, SITE(195829)); t289917; });
(void)({ const Value t289918 = Value(object()); set(self, NM(1294), t289918, SITE(195830)); t289918; });
(void)({ const Value t289919 = Value(object()); set(self, NM(1719), t289919, SITE(195831)); t289919; });
(void)({ const double t289920 = 0.0; set(self, NM(1691), Value(t289920), SITE(195832)); t289920; });
return self;
}
// layer 184813
Value f22104(Value n3_119183, Value a2_119162, Value live3_119172, Value run9_119151, bool marta_119161, Value c2_119173) { 
if (!truthy(get(a2_119162, NM(2217), SITE(197515)))) {
{
for (Keys t291653(live3_119172); t291653.next();) { Value id_119184 = t291653.now();
if ((equal(element(element(live3_119172, id_119184), 0.0), n3_119183) && !truthy(({ const Value t291655 = ({ const Value t291654 = run9_119151; !truthy(t291654) ? t291654 : Value(marta_119161); }); !truthy(t291655) ? t291655 : Value(equal(id_119184, TX(17333))); })))) {
(void)({ const Value t291656 = element(live3_119172, id_119184); const Value t291657 = element(t291656, Value(1.0)); ({ const Value t291658[] = {c2_119173}; call(t291657, t291656, t291658, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 185054
Value w22147(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119303 = c.fn->held_()[0];  Value p2_119330 = c[0]; 
(void)({ const Value t291905 = p2_119330; ({ const Value t291906[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t291905, NM(470), SITE(197782), t291906, uint32_t(6)); }); });
(void)({ const Value t291907[] = {p2_119330, made(SHAPE(3040), {t_119303, Value(1.0), Value(1.0)})}; call(G.robot_2483, undefined, t291907, uint32_t(2)); });
return undefined;
}
// spot6 185588
Value w22254(const Call& c) { (void)c;     Value P15_119577 = c[0]; Value m3_119578 = c[1]; 
return Value(({ Value t292495 = add(get(P15_119577, NM(61), SITE(198317)), Value(0.3)); Jmin(num(t292495), (num(get(P15_119577, NM(526), SITE(198318))) - num(m3_119578))); }));
}
// function 186497
Value w22385(const Call& c) { Globals& G = *now_; (void)c;   const double H7_120048 = num(c.fn->held_()[0]);  Value p2_120069 = c[0]; 
(void)({ const Value t293673 = p2_120069; ({ const Value t293674[] = {Value((H7_120048 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17547), G.INK17_6438, Value(0.0), Value(0.02)}; invoke(t293673, NM(61), SITE(199027), t293674, uint32_t(8)); }); });
(void)({ const Value t293675 = p2_120069; ({ const Value t293676[] = {listed({listed({Value((H7_120048 + 1.05)), Value(1.5)}), listed({Value((H7_120048 + 1.05)), Value(2.22)})}), TX(17548), Value(0.045)}; invoke(t293675, NM(117), SITE(199028), t293676, uint32_t(3)); }); });
(void)({ const Value t293677 = p2_120069; ({ const Value t293678[] = {glue({TX(89), Value((H7_120048 + 0.46)), TX(17549), Value((H7_120048 + 0.47)), TX(17550), Value((H7_120048 + 0.68)), TX(17551), Value((H7_120048 + 0.89)), TX(17550), Value((H7_120048 + 0.9)), TX(17552)}), TX(17553), Value(0.0)}; invoke(t293677, NM(473), SITE(199029), t293678, uint32_t(3)); }); });
(void)({ const Value t293679 = p2_120069; ({ const Value t293680[] = {Value((H7_120048 + 0.68)), Value(1.89), Value(0.1), TX(17553), Value(0.0)}; invoke(t293679, NM(171), SITE(199030), t293680, uint32_t(5)); }); });
return undefined;
}
// prepare 187079
Value w22452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_120291 = c[0]; 
for (Walk t294463((truthy(all6_120291) ? listed({TX(1535), TX(1113), get(get(self, NM(446), SITE(199712)), NM(1145), SITE(199713))}) : listed({TX(1535), TX(1113), TX(17614), TX(3346), TX(3344), TX(3345)}))); t294463.next();) { Value k_120292 = t294463.now();
if (!truthy(element(get(self, NM(4465), SITE(199714)), k_120292))) {
{
(void)({ const Value t294464 = self; ({ const Value t294465[] = {k_120292}; invoke(t294464, NM(4472), SITE(199715), t294465, uint32_t(1)); }); });
if (!truthy(all6_120291)) {
return undefined;
}
}
}
}
return undefined;
}
// at19 187628
Value f22524(double v_120702, Value x02_120678, Value x12_120680, Value y02_120679, Value y12_120681) { Globals& G = *now_; 
return listed({({ const Value t295414[] = {x02_120678, x12_120680, Value(v_120702)}; call(G.mix34_6496, undefined, t295414, uint32_t(3)); }), ({ const Value t295415[] = {y02_120679, y12_120681, Value(v_120702)}; call(G.mix34_6496, undefined, t295415, uint32_t(3)); })});
}
// slipsOf 187671
Value w22530(const Call& c) { Globals& G = *now_; (void)c;     Value moves_120714 = c[0]; 
Value l_120715 = ({ const Value t295426 = moves_120714; ({ const Value t295427[] = {Value(function(w22531, "", 1, {}, 2))}; invoke(t295426, NM(70), SITE(200478), t295427, uint32_t(1)); }); });
if (({ Value t295428 = lengthOf(l_120715, SITE(200479)); less(t295428, Value(G.MOST25_6534), 2); })) {
return l_120715;
}
Value o_120716 = ({ const Value t295430 = ({ Arr* t295429 = array(1); spread(t295429, l_120715); Value{t295429}; }); ({ const Value t295431[] = {Value(function(w22532, "", 2, {}, 2))}; invoke(t295430, NM(78), SITE(200480), t295431, uint32_t(1)); }); }); Value keep4_120717 = ({ const Value t295432[] = {({ const Value t295435 = ({ const Value t295433 = o_120716; ({ const Value t295434[] = {Value(function(w22533, "", 1, {}, 2))}; invoke(t295433, NM(70), SITE(200481), t295434, uint32_t(1)); }); }); ({ const Value t295436[] = {Value(0.0), Value((G.MOST25_6534 - 1.0))}; invoke(t295435, NM(74), SITE(200482), t295436, uint32_t(2)); }); })}; construct(global(NM(306), SITE(200483)), t295432, uint32_t(1)); }); Value rest5_120718 = ({ const Value t295439 = ({ const Value t295437 = l_120715; ({ const Value t295438[] = {Value(function(w22534, "", 1, {keep4_120717}, 2))}; invoke(t295437, NM(70), SITE(200484), t295438, uint32_t(1)); }); }); ({ const Value t295440[] = {Value(function(w22535, "", 2, {}, 2)), Value(0.0)}; invoke(t295439, NM(132), SITE(200485), t295440, uint32_t(2)); }); });
return ({ Arr* t295441 = array(2); spread(t295441, ({ const Value t295442 = l_120715; ({ const Value t295443[] = {Value(function(w22536, "", 1, {keep4_120717}, 2))}; invoke(t295442, NM(70), SITE(200486), t295443, uint32_t(1)); }); })); spread(t295441, (truthy(rest5_120718) ? listed({listed({TX(3051), rest5_120718})}) : Value(array()))); Value{t295441}; });
}
// function 188924
Value w22694(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121383 = c[0]; 
return ({ const Value t297147[] = {p3_121383, Value(0.0), Value(0.0), Value(function(w22695, "", 0, {}, 2))}; call(G.px2_6449, undefined, t297147, uint32_t(4)); });
}
// function 189166
Value w22736(const Call& c) { (void)c;   const Value c2_121487 = c.fn->held_()[0];  Value x_121490 = c[0]; Value k_121491 = c[1]; 
return ({ const Value t297408 = x_121490; ({ const Value t297409[] = {c2_121487, Value(((-num(get(c2_121487, NM(29), SITE(201646)))) / 2.0)), Value(({ double t297410 = (-num(get(c2_121487, NM(42), SITE(201647)))); (t297410 + (0.06 * num(k_121491))); }))}; invoke(t297408, NM(47), SITE(201648), t297409, uint32_t(3)); }); });
}
// patch5 190104
Value w22870(const Call& c) { Globals& G = *now_; (void)c;     Value p_121842 = c[0]; Value a2_121843 = c[1]; Value b_121844 = c[2]; Value r4_121845 = c[3]; Value c2_121846 = c[4]; Value old3_121847 = c[5]; 
(void)({ const Value t298390 = p_121842; ({ const Value t298391[] = {a2_121843, b_121844, r4_121845, (truthy(old3_121847) ? TX(18114) : TX(12297)), (truthy(old3_121847) ? TX(18115) : G.INK4_2425), Value(0.003)}; invoke(t298390, NM(171), SITE(202100), t298391, uint32_t(6)); }); });
(void)({ const Value t298392 = p_121842; ({ const Value t298393[] = {a2_121843, b_121844, Value((num(r4_121845) * 0.74)), c2_121846, Value(0.0)}; invoke(t298392, NM(171), SITE(202101), t298393, uint32_t(5)); }); });
(void)({ const Value t298394 = p_121842; ({ const Value t298395[] = {Value((num(a2_121843) - (num(r4_121845) * 0.3))), Value((num(b_121844) - (num(r4_121845) * 0.42))), Value((num(r4_121845) * 0.2)), Value((num(r4_121845) * 0.86)), (truthy(old3_121847) ? TX(18116) : TX(18117)), Value(0.0)}; invoke(t298394, NM(61), SITE(202102), t298395, uint32_t(6)); }); });
(void)({ const Value t298396 = p_121842; ({ const Value t298397[] = {Value((num(a2_121843) - (num(r4_121845) * 0.06))), add(b_121844, Value((num(r4_121845) * 0.16))), Value((num(r4_121845) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121847) ? TX(18116) : TX(18117)), Value((num(r4_121845) * 0.17))}; invoke(t298396, NM(275), SITE(202103), t298397, uint32_t(7)); }); });
if (truthy(old3_121847)) {
{
(void)({ const Value t298398 = p_121842; ({ const Value t298399[] = {listed({listed({Value((num(a2_121843) - (num(r4_121845) * 0.6))), Value((num(b_121844) - (num(r4_121845) * 0.3)))}), listed({add(a2_121843, Value((num(r4_121845) * 0.1))), Value((num(b_121844) - (num(r4_121845) * 0.62)))})}), TX(18118), Value(0.004)}; invoke(t298398, NM(117), SITE(202104), t298399, uint32_t(3)); }); });
(void)({ const Value t298400 = p_121842; ({ const Value t298401[] = {listed({listed({add(a2_121843, Value((num(r4_121845) * 0.3))), add(b_121844, Value((num(r4_121845) * 0.55)))}), listed({add(a2_121843, Value((num(r4_121845) * 0.6))), add(b_121844, Value((num(r4_121845) * 0.2)))})}), TX(18119), Value(0.004)}; invoke(t298400, NM(117), SITE(202105), t298401, uint32_t(3)); }); });
}
}
return undefined;
}
// over 191217
Value w23056(const Call& c) { (void)c;     Value p_122390 = c[0]; 
return ({ const Value t299918 = p_122390; ({ const Value t299919[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t299918, NM(470), SITE(202772), t299919, uint32_t(5)); }); });
}
// table 191350
Value w23076(const Call& c) { (void)c;     Value q2_122441 = c[0]; 
return made(SHAPE(3131), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4709), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4709), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4898), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4709), Value((-8.0)), Value(0.3)})}), Value(function(w23077, "back", 3, {}, 2)), Value(function(w23078, "live", 3, {}, 2)), Value(function(w23086, "over", 1, {}, 2))});
}
// live 191997
Value w23208(const Call& c) { Globals& G = *now_; (void)c;     Value p_122861 = c[0]; Value t_122862 = c[1]; Value q3_122863 = c[2]; 
double y_122864 = (num(get(q3_122863, NM(552), SITE(203318))) / 2.0); double d_122865 = (0.003 * num(({ const Value t301079[] = {Value((num(t_122862) * 1.4))}; call(G.sin12_6625, undefined, t301079, uint32_t(1)); })));
(void)f6788(p_122861, TX(4985), Value(0.16), Value((y_122864 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6675, NM(2234), SITE(203319)));
{ Box* i_122866 = box(Value(3.0));
for (bool t301080 = false;; t301080 = true) { if (t301080) { i_122866 = box(i_122866->v); (i_122866->v = Value((num(i_122866->v) - 1.0)));
 } if (!less(i_122866->v, Value(0.0), 3)) break;
(void)({ const Value t301081 = p_122861; ({ const Value t301082[] = {Value((0.4 - (num(i_122866->v) * 0.008))), Value((((y_122864 + 0.01) + (num(i_122866->v) * 0.02)) + d_122865)), Value(function(w23209, "", 1, {Value(reinterpret_cast<uint64_t>(i_122866), 0)}, 2)), Value((0.05 - (num(i_122866->v) * 0.035)))}; invoke(t301081, NM(638), SITE(203320), t301082, uint32_t(4)); }); });
} }
(void)f6788(p_122861, TX(5017), Value(0.66), Value(((y_122864 - 0.06) + d_122865)), Value(0.1), 1.0, ({ Obj* t301083 = object(2); copyInto(t301083, get(G.CUFF_6675, NM(2234), SITE(203321))); t301083->put(NM(370), Value((-1.0))); Value{t301083}; }));
return undefined;
}
// function 192205
Value w23250(const Call& c) { Globals& G = *now_; (void)c;     Value p_122988 = c[0]; Value w_122989 = c[1]; Value h4_122990 = c[2]; 
(void)({ const Value t301387[] = {p_122988, w_122989, h4_122990, made(SHAPE(3215), {Value(0.46), listed({TX(18620), TX(18621)}), listed({TX(18622), TX(18623)}), TX(18624), TX(18625), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6674, undefined, t301387, uint32_t(4)); });
(void)({ const Value t301388 = p_122988; ({ const Value t301389[] = {Value((-0.1)), Value((num(h4_122990) * 0.9)), add(w_122989, Value(0.2)), Value((num(h4_122990) * 0.2)), TX(18490), G.INK22_6622, Value(0.0), Value(0.005)}; invoke(t301388, NM(61), SITE(203453), t301389, uint32_t(8)); }); });
(void)({ const Value t301390 = p_122988; ({ const Value t301391[] = {listed({listed({Value(1.42), Value((num(h4_122990) * 0.9))}), listed({Value(1.52), Value((num(h4_122990) * 0.9))}), listed({Value(1.8), Value((num(h4_122990) * 0.24))}), listed({Value(1.7), Value((num(h4_122990) * 0.24))})}), TX(18490), G.INK22_6622, Value(0.005)}; invoke(t301390, NM(124), SITE(203454), t301391, uint32_t(4)); }); });
(void)({ const Value t301392 = p_122988; ({ const Value t301393[] = {Value((-0.1)), Value((num(h4_122990) * 0.86)), add(w_122989, Value(0.2)), Value((num(h4_122990) * 0.045)), TX(5879), Value(0.0)}; invoke(t301392, NM(61), SITE(203455), t301393, uint32_t(6)); }); });
return undefined;
}
// ricknear 192311
Value w23275(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123064 = c[0]; 
return ({ const Value t301544[] = {Value(1.7), Value(0.0), Value(function(w23276, "", 4, {}, 2)), made(SHAPE(3186), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18192), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23277, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301544, uint32_t(4)); });
}
// function 192809
Value w23353(const Call& c) { (void)c;   const Value z_123263 = c.fn->held_()[0];  Value i_123280 = c[0]; 
return ({ const Value t302284 = ({ const Value t302282 = listed({Value(0.0), Value(1.0)}); ({ const Value t302283[] = {Value(function(w23354, "", 1, {z_123263, i_123280}, 2))}; invoke(t302282, NM(16), SITE(204291), t302283, uint32_t(1)); }); }); ({ const Value t302285[] = {TX(2)}; invoke(t302284, NM(17), SITE(204292), t302285, uint32_t(1)); }); });
}
// quit 193307
Value w23453(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123651 = c[0]; 
Value W9_123652 = ({ const Value t303089[] = {q2_123651, Value(9.2)}; call(G.fit4_6753, undefined, t303089, uint32_t(2)); }); double c2_123653 = (1.3 + (num(({ const Value t303090[] = {get(q2_123651, NM(1077), SITE(204754))}; call(G.long3_6579, undefined, t303090, uint32_t(1)); })) / 2.0)); Value e_123654 = add(Value(1.3), ({ const Value t303091[] = {get(q2_123651, NM(1077), SITE(204755))}; call(G.long3_6579, undefined, t303091, uint32_t(1)); }));
return ({ const Value t303092[] = {q2_123651, W9_123652, made(SHAPE(3239), {Value(6.5), listed({listed({Value(0.3), TX(5031), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4705), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23454, "back", 1, {}, 2)), Value(function(w23455, "live", 2, {q2_123651, W9_123652, Value(c2_123653), e_123654}, 2))})}; call(G.base10_6756, undefined, t303092, uint32_t(3)); });
}
// after 193666
Value w23523(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123804 = c[0]; Value k_123805 = c[1]; 
return ({ const Value t303539 = G.tale_6026; ({ const Value t303540[] = {get(self, NM(103), SITE(205037)), id_123804, k_123805}; invoke(t303539, NM(1449), SITE(205038), t303540, uint32_t(3)); }); });
}
// fitted 194862
Value w23784(const Call& c) { Globals& G = *now_; (void)c;     Value p_124306 = c[0]; Value cls_124307 = c[1]; 
bool bad_124308 = equal(cls_124307, TX(3031));
Value k_124309 = ({ Value t305455 = add(get(G.SAY_39, NM(4), SITE(207077)), cls_124307); add(t305455, get(p_124306, NM(109), SITE(207078))); });
if (equal(get(p_124306, NM(152), SITE(207079)), k_124309)) {
return undefined;
}
(void)({ const Value t305456 = k_124309; set(p_124306, NM(152), t305456, SITE(207080)); t305456; });
double z_124310 = (bad_124308 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(207081)))) {
{
(void)({ Value t305458 = G.ruler2_6846; ({ const Value t305457 = add((bad_124308 ? TX(19189) : TX(13625)), TX(19190)); set(t305458, NM(26), t305457, SITE(207082)); t305457; }); });
(void)(z_124310 = Jmax((bad_124308 ? 14.0 : 12.5), ({ double t305462 = z_124310; Jmin(t305462, (std::floor(({ double t305461 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(207083))) - (bad_124308 ? 28.0 : 4.0))); (t305461 / Jmax(1.0, num(get(({ const Value t305459 = G.ruler2_6846; ({ const Value t305460[] = {get(p_124306, NM(109), SITE(207084))}; invoke(t305459, NM(28), SITE(207085), t305460, uint32_t(1)); }); }), NM(29), SITE(207086))))); })) / 2.0)); })));
}
}
(void)({ const Value t305463 = get(p_124306, NM(22), SITE(207087)); ({ const Value t305464[] = {TX(19191), add(Value(z_124310), TX(8))}; invoke(t305463, NM(23), SITE(207088), t305464, uint32_t(2)); }); });
return undefined;
}
// function 195446
Value w23824(const Call& c) { Globals& G = *now_; (void)c;     Value e_124387 = c[0]; 
if (truthy(({ const Value t305942 = ({ const Value t305938 = G.maybe_6885; !truthy(t305938) ? t305938 : Value(({ Value t305937 = get(e_124387, NM(2575), SITE(207495)); equal(t305937, get(get(G.maybe_6885, NM(472), SITE(207496)), NM(2575), SITE(207497))); })); }); !truthy(t305942) ? t305942 : Value((({ double t305941 = ({ Value t305939 = get(e_124387, NM(2570), SITE(207498)); (num(t305939) - num(get(get(G.maybe_6885, NM(472), SITE(207499)), NM(2570), SITE(207500)))); }); Jhypot(t305941, ({ Value t305940 = get(e_124387, NM(2571), SITE(207501)); (num(t305940) - num(get(get(G.maybe_6885, NM(472), SITE(207502)), NM(2571), SITE(207503)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t305943 = e_124387; set(G.maybe_6885, NM(472), t305943, SITE(207504)); t305943; });
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195561
Value w23836(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6877 = true);
(void)f6860(Value(true));
return undefined;
}
// live2 195575
Value w23839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6810, NM(2548), SITE(207631)), NM(780), SITE(207632))));
}
// keyDown 195798
Value w23873(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6959 = ({ const Value t306253 = global(NM(218), SITE(207808)); invoke(t306253, NM(219), SITE(207809), nullptr, uint32_t(0)); }));
Value t_124442 = get(G.host4_6791, NM(219), SITE(207810));
(void)({ const Value t306254[] = {G.keyT_6957}; call(global(NM(1335), SITE(207811)), undefined, t306254, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (((less(get(t_124442, NM(2001), SITE(207812)), Value(0.0), 2) && !truthy(get(G.S43_6810, NM(654), SITE(207813)))) && !truthy(get(G.tour_7129, NM(2540), SITE(207814))))) {
{
(void)(G.keyIs_6958 = TX(2));
bool st6_124443 = equal(get(G.S43_6810, NM(1230), SITE(207815)), TX(52));
if ((!st6_124443 || less(get(get(G.S43_6810, NM(2548), SITE(207816)), NM(2549), SITE(207817)), Value(1.0), 1))) {
(void)f6832();
}
if (st6_124443) {
(void)f6852();
}
return undefined;
}
}
(void)(G.keyIs_6958 = (!less(get(t_124442, NM(449), SITE(207819)), Value(0.0), 1) ? TX(2613) : (less(get(t_124442, NM(2543), SITE(207818)), Value(0.0), 1) ? TX(3561) : TX(3027))));
if (equal(G.keyIs_6958, TX(2613))) {
{
(void)({ const Value t306255[] = {Value(true)}; call(G.power_6963, undefined, t306255, uint32_t(1)); });
if (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t306256[] = {Value(true)}; call(G.crank7_6971, undefined, t306256, uint32_t(1)); });
} else {
(void)(G.keyT_6957 = ({ const Value t306257[] = {Value(function(w23874, "", 0, {}, 2)), Value(650.0)}; call(global(NM(223), SITE(207820)), undefined, t306257, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6958, TX(3027))) {
{
if (truthy(G.cranking_6970)) {
return undefined;
}
(void)(G.keyT_6957 = (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0))) ? ({ const Value t306258[] = {Value(function(w23875, "", 0, {}, 2)), Value(600.0)}; call(global(NM(223), SITE(207821)), undefined, t306258, uint32_t(2)); }) : ({ const Value t306259[] = {Value(function(w23876, "", 0, {}, 2)), Value(280.0)}; call(global(NM(223), SITE(207822)), undefined, t306259, uint32_t(2)); })));
}
} else {
if (less(get(t_124442, NM(1992), SITE(207823)), Value(3.0), 0)) {
(void)({ const Value t306260[] = {Value(false)}; call(G.power_6963, undefined, t306260, uint32_t(1)); });
} else {
(void)(G.keyT_6957 = ({ const Value t306261[] = {Value(function(w23877, "", 0, {}, 2)), Value(350.0)}; call(global(NM(223), SITE(207824)), undefined, t306261, uint32_t(2)); }));
}
}
}
return undefined;
}
// showBuild 196087
Value w23934(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124481 = c[0]; 
Value q2_124482 = ((equal(get(G.S43_6810, NM(545), SITE(208047)), TX(3063)) && equal(get(G.S43_6810, NM(1230), SITE(208048)), TX(3063))) ? ({ const Value t306509 = G.tour_7129; invoke(t306509, NM(1721), SITE(208043), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6810, NM(545), SITE(208045)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(208046)), TX(52))) ? ({ const Value t306510 = G.strip5_6802; invoke(t306510, NM(1721), SITE(208044), nullptr, uint32_t(0)); }) : null));
bool race2_124483 = (equal(get(G.S43_6810, NM(1230), SITE(208049)), TX(3063)) && !!truthy(get(G.tour_7129, NM(2540), SITE(208050))));
if (truthy(({ const bool t306514 = race2_124483; !t306514 ? Value(t306514) : ({ Value t306512; t306512 = ({ const Value t306513 = q2_124482; if (t306513.none()) goto L306511; get(t306513, NM(2868), SITE(208051)); }); L306511: t306512; }); }))) {
{
Value why_124488 = get(q2_124482, NM(2868), SITE(208052));
(void)(q2_124482 = made(SHAPE(2384), {G.START_252}));
(void)({ const Value t306515[] = {why_124488}; call(G.no3D_7000, undefined, t306515, uint32_t(1)); });
}
}
Value r4_124484 = ({ const Value t306516 = G.wait3_7004; ({ const Value t306517[] = {q2_124482, dt_124481}; invoke(t306516, NM(655), SITE(208053), t306517, uint32_t(2)); }); }); Value B14_124485 = G.build32_7005;
if (race2_124483) {
{
if (truthy(get(r4_124484, NM(1877), SITE(208054)))) {
{
(void)({ const Value t306518 = G.wait3_7004; invoke(t306518, NM(442), SITE(208055), nullptr, uint32_t(0)); });
(void)call(G.no3D_7000, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_124484, NM(1877), SITE(208056)))) {
{
(void)({ const Value t306519 = G.wait3_7004; ({ const Value t306520[] = {TX(19291)}; invoke(t306519, NM(1182), SITE(208057), t306520, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t306525 = !race2_124483; !t306525 ? Value(t306525) : ({ const Value t306524 = ({ Value t306522; t306522 = ({ const Value t306523 = q2_124482; if (t306523.none()) goto L306521; get(t306523, NM(2868), SITE(208058)); }); L306521: t306522; }); truthy(t306524) ? t306524 : get(r4_124484, NM(1877), SITE(208059)); }); }))) {
{
if (({ Value t306529 = ({ Value t306527; t306527 = ({ const Value t306528 = q2_124482; if (t306528.none()) goto L306526; get(t306528, NM(2868), SITE(208060)); }); L306526: t306527; }); equal(t306529, G.CANNOT_255); })) {
{
(void)({ const Value t306530 = G.tour_7129; ({ const Value t306531[] = {Value(false)}; invoke(t306530, NM(1100), SITE(208061), t306531, uint32_t(1)); }); });
(void)({ const Value t306532 = TX(2); set(G.tour_7129, NM(2604), t306532, SITE(208062)); t306532; });
}
} else {
(void)({ const Value t306533 = G.tour_7129; ({ const Value t306534[] = {({ const Value t306538 = ({ Value t306536; t306536 = ({ const Value t306537 = q2_124482; if (t306537.none()) goto L306535; get(t306537, NM(2868), SITE(208063)); }); L306535: t306536; }); truthy(t306538) ? t306538 : glue({TX(19292), Value(Jround((100.0 * num(get(r4_124484, NM(152), SITE(208064)))))), TX(19293), get(r4_124484, NM(39), SITE(208065))}); })}; invoke(t306533, NM(4528), SITE(208066), t306534, uint32_t(1)); }); });
}
(void)f6875();
}
}
Value k_124486 = (truthy(get(r4_124484, NM(1141), SITE(208069))) ? add(({ const Value t306539 = Value((num(get(r4_124484, NM(152), SITE(208067))) * 100.0)); ({ const Value t306540[] = {Value(1.0)}; invoke(t306539, NM(437), SITE(208068), t306540, uint32_t(1)); }); }), TX(5114)) : TX(2)); Value cls_124487 = (truthy(get(r4_124484, NM(233), SITE(208071))) ? (truthy(get(r4_124484, NM(2868), SITE(208070))) ? TX(19294) : TX(771)) : TX(2));
if (truthy(({ const bool t306542 = ({ Value t306541 = get(B14_124485, NM(39), SITE(208072)); !equal(t306541, get(r4_124484, NM(39), SITE(208073))); }); !t306542 ? Value(t306542) : get(r4_124484, NM(39), SITE(208074)); }))) {
(void)({ Value t306545 = get(get(B14_124485, NM(547), SITE(208077)), NM(2618), SITE(208078)); ({ const Value t306544 = ({ const Value t306543 = get(r4_124484, NM(39), SITE(208075)); set(B14_124485, NM(39), t306543, SITE(208076)); t306543; }); set(t306545, NM(109), t306544, SITE(208079)); t306544; }); });
}
if (!equal(get(B14_124485, NM(152), SITE(208080)), k_124486)) {
{
(void)({ const Value t306546 = k_124486; set(B14_124485, NM(152), t306546, SITE(208081)); t306546; });
if (truthy(k_124486)) {
(void)({ const Value t306547 = get(get(B14_124485, NM(547), SITE(208082)), NM(22), SITE(208083)); ({ const Value t306548[] = {TX(19295), k_124486}; invoke(t306547, NM(23), SITE(208084), t306548, uint32_t(2)); }); });
}
for (Walk t306549(listed({TX(5176), TX(5177)})); t306549.next();) { Value e_124489 = t306549.now();
{
Value b_124490 = ({ const Value t306550[] = {e_124489}; call(G.__6783, undefined, t306550, uint32_t(1)); });
if (truthy(k_124486)) {
{
(void)({ const double t306551 = 1.0; set(get(b_124490, NM(105), SITE(208085)), NM(834), Value(t306551), SITE(208086)); t306551; });
(void)({ const Value t306552 = get(b_124490, NM(22), SITE(208087)); ({ const Value t306553[] = {TX(19295), k_124486}; invoke(t306552, NM(23), SITE(208088), t306553, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_124490, NM(105), SITE(208089)), NM(834));
}
}
}
}
}
if (!equal(get(B14_124485, NM(2310), SITE(208090)), cls_124487)) {
{
(void)({ Value t306556 = get(B14_124485, NM(547), SITE(208092)); ({ const Value t306555 = ({ const Value t306554 = cls_124487; set(B14_124485, NM(2310), t306554, SITE(208091)); t306554; }); set(t306556, NM(2566), t306555, SITE(208093)); t306555; }); });
(void)({ const Value t306557 = get(G.body2_6784, NM(18), SITE(208094)); ({ const Value t306558[] = {TX(19296), Value(!!truthy(cls_124487))}; invoke(t306557, NM(19), SITE(208095), t306558, uint32_t(2)); }); });
}
}
if (truthy(cls_124487)) {
{
(void)({ const Value t306559[] = {get(B14_124485, NM(547), SITE(208096))}; call(G.atLine_6997, undefined, t306559, uint32_t(1)); });
Value c2_124491 = (equal(get(G.S43_6810, NM(545), SITE(208098)), TX(3063)) ? get(G.tour_7129, NM(1078), SITE(208097)) : null);
if ((less(({ Value t306561; t306561 = ({ const Value t306562 = c2_124491; if (t306562.none()) goto L306560; get(t306562, NM(152), SITE(208099)); }); L306560: t306561; }), Value(0.5), 1) && !truthy(get(r4_124484, NM(2868), SITE(208100))))) {
{
Value b_124492 = ({ const Value t306564 = ({ const Value t306563[] = {TX(5126)}; call(G.__6783, undefined, t306563, uint32_t(1)); }); invoke(t306564, NM(11), SITE(208101), nullptr, uint32_t(0)); });
(void)({ Value t306567 = get(get(B14_124485, NM(547), SITE(208104)), NM(22), SITE(208105)); ({ const Value t306566 = add(Value(Jround(num(({ Value t306565 = get(b_124492, NM(12), SITE(208102)); add(t306565, Value((num(get(b_124492, NM(29), SITE(208103))) / 2.0))); })))), TX(8)); set(t306567, NM(12), t306566, SITE(208106)); t306566; }); });
(void)({ const Value t306568 = TX(307); set(get(get(B14_124485, NM(547), SITE(208107)), NM(22), SITE(208108)), NM(2096), t306568, SITE(208109)); t306568; });
(void)({ Value t306571 = get(get(B14_124485, NM(547), SITE(208112)), NM(22), SITE(208113)); ({ const Value t306570 = add(Value(Jround(num(({ Value t306569 = get(b_124492, NM(13), SITE(208110)); add(t306569, get(c2_124491, NM(58), SITE(208111))); })))), TX(8)); set(t306571, NM(13), t306570, SITE(208114)); t306570; }); });
}
}
}
}
return undefined;
}
// tag 196580
Value w24063(const Call& c) { Globals& G = *now_; (void)c;     Value b_124683 = c[0]; 
Value n3_124684 = ({ const Value t307262 = ({ const Value t307260 = b_124683; ({ const Value t307261[] = {TX(64)}; invoke(t307260, NM(4534), SITE(208719), t307261, uint32_t(1)); }); }); truthy(t307262) ? t307262 : get(b_124683, NM(109), SITE(208720)); });
if (truthy(({ const Value t307269 = ({ const bool t307268 = !truthy(n3_124684); t307268 ? Value(t307268) : ({ const Value t307267 = ({ const Value t307263 = get(G.body2_6784, NM(18), SITE(208721)); ({ const Value t307264[] = {TX(19723)}; invoke(t307263, NM(2097), SITE(208722), t307264, uint32_t(1)); }); }); !truthy(t307267) ? t307267 : ({ const Value t307265 = get(b_124683, NM(18), SITE(208723)); ({ const Value t307266[] = {TX(63)}; invoke(t307265, NM(2097), SITE(208724), t307266, uint32_t(1)); }); }); }); }); truthy(t307269) ? t307269 : Value((equal(get(b_124683, NM(80), SITE(208725)), TX(14434)) && ((G.often2_7096 = (G.often2_7096 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7095 = b_124683);
(void)({ const Value t307270 = n3_124684; set(G.TAG2_7093, NM(109), t307270, SITE(208726)); t307270; });
(void)({ const bool t307271 = false; set(G.TAG2_7093, NM(1167), Value(t307271), SITE(208727)); t307271; });
Value r4_124685 = ({ const Value t307272 = b_124683; invoke(t307272, NM(11), SITE(208728), nullptr, uint32_t(0)); }); Value q2_124686 = ({ const Value t307273 = G.TAG2_7093; invoke(t307273, NM(11), SITE(208729), nullptr, uint32_t(0)); });
(void)({ Value t307279 = get(G.TAG2_7093, NM(22), SITE(208735)); ({ const Value t307278 = add(Value(Jmax(6.0, ({ double t307277 = (({ Value t307274 = global(NM(9), SITE(208730)); (num(t307274) - num(get(q2_124686, NM(29), SITE(208731)))); }) - 6.0); Jmin(t307277, (({ Value t307276 = ({ Value t307275 = get(r4_124685, NM(12), SITE(208732)); add(t307275, get(r4_124685, NM(526), SITE(208733))); }); (num(t307276) - num(get(q2_124686, NM(29), SITE(208734)))); }) / 2.0)); }))), TX(8)); set(t307279, NM(12), t307278, SITE(208736)); t307278; }); });
(void)({ Value t307282 = get(G.TAG2_7093, NM(22), SITE(208739)); ({ const Value t307281 = add(Value(Jmax(6.0, (({ Value t307280 = get(r4_124685, NM(13), SITE(208737)); (num(t307280) - num(get(q2_124686, NM(42), SITE(208738)))); }) - 8.0))), TX(8)); set(t307282, NM(13), t307281, SITE(208740)); t307281; }); });
(void)(G.tagT_7094 = ({ const Value t307283[] = {G.untag_7097, Value(1600.0)}; call(global(NM(223), SITE(208741)), undefined, t307283, uint32_t(2)); }));
return undefined;
}
// sound 196686
Value w24094(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307420 = ({ const bool t307415 = (equal(get(G.S43_6810, NM(2551), SITE(208832)), Value(0.9)) && !truthy(get(G.S43_6810, NM(2557), SITE(208833)))); !t307415 ? Value(t307415) : ({ const Value t307413 = ({ const Value t307411 = global(NM(50), SITE(208834)); ({ const Value t307412[] = {G.TALKS_6809}; invoke(t307411, NM(112), SITE(208835), t307412, uint32_t(1)); }); }); ({ const Value t307414[] = {Value(function(w24095, "", 1, {}, 2))}; invoke(t307413, NM(529), SITE(208836), t307414, uint32_t(1)); }); }); }); !truthy(t307420) ? t307420 : ({ const Value t307418 = ({ const Value t307416 = global(NM(50), SITE(208837)); ({ const Value t307417[] = {G.MIX3_6806}; invoke(t307416, NM(112), SITE(208838), t307417, uint32_t(1)); }); }); ({ const Value t307419[] = {Value(function(w24096, "", 1, {}, 2))}; invoke(t307418, NM(529), SITE(208839), t307419, uint32_t(1)); }); }); });
}
// put7 197749
Value f24241(Value ch2_124879, Value low9_124874) { 
return (truthy(low9_124874) ? ({ const Value t308301 = ch2_124879; invoke(t308301, NM(2208), SITE(209609), nullptr, uint32_t(0)); }) : ch2_124879);
}
// headNow 198997
Value w24366(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_125014 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308874 = r4_125014; !truthy(t308874) ? t308874 : get(r4_125014, NM(1771), SITE(210108)); })) ? glue({({ const Value t308873[] = {Value(std::fabs(num(get(r4_125014, NM(1771), SITE(210105)))))}; call(G.f2_6850, undefined, t308873, uint32_t(1)); }), TX(19859), (less(get(r4_125014, NM(1771), SITE(210107)), Value(0.0), 1) ? get(r4_125014, NM(2030), SITE(210106)) : TX(3155))}) : TX(2));
}
// onmessage 199108
static Sleeper g24383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_125027 = c[0]; 
Value d_125028 = get(e_125027, NM(235), SITE(210170)); double id_125029 = (G.job2_7258 = (G.job2_7258 + 1.0)); Value rpm_125030 = ({ const Value t308941[] = {get(d_125028, NM(2025), SITE(210171)), get(d_125028, NM(2006), SITE(210172)), get(get(d_125028, NM(2359), SITE(210173)), NM(2007), SITE(210174))}; call(G.dynoGrid_23, undefined, t308941, uint32_t(3)); });
(void)({ const Value t308942[] = {get(d_125028, NM(532), SITE(210176)), get(get(d_125028, NM(2359), SITE(210177)), NM(2070), SITE(210178)), get(get(d_125028, NM(2359), SITE(210179)), NM(2007), SITE(210180))}; call(global(NM(4558), SITE(210175)), undefined, t308942, uint32_t(3)); });
Value out10_125031 = made(SHAPE(3311), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_125032 = 0.0;
for (; ({ double t308944 = k_125032; less(Value(t308944), lengthOf(rpm_125030, SITE(210181)), 0); }); (k_125032 = (k_125032 + 1.0))) {
{
Value p_125033 = ({ const Value t308945[] = {element(rpm_125030, k_125032), Value((truthy(k_125032) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4559), SITE(210182)), undefined, t308945, uint32_t(3)); });
(void)({ const Value t308946 = get(out10_125031, NM(0), SITE(210183)); ({ const Value t308947[] = {Value(Jround(num(element(rpm_125030, k_125032))))}; invoke(t308946, NM(2), SITE(210184), t308947, uint32_t(1)); }); });
(void)({ const Value t308948 = get(out10_125031, NM(1), SITE(210185)); ({ const Value t308949[] = {element(p_125033, 0.0)}; invoke(t308948, NM(2), SITE(210186), t308949, uint32_t(1)); }); });
(void)({ const Value t308950 = get(out10_125031, NM(2070), SITE(210187)); ({ const Value t308951[] = {element(p_125033, 1.0)}; invoke(t308950, NM(2), SITE(210188), t308951, uint32_t(1)); }); });
(void)({ const Value t308952 = get(out10_125031, NM(2535), SITE(210189)); ({ const Value t308953[] = {element(p_125033, 2.0)}; invoke(t308952, NM(2), SITE(210190), t308953, uint32_t(1)); }); });
(void)({ const Value t308954[] = {made(SHAPE(3312), {get(d_125028, NM(221), SITE(210192)), get(d_125028, NM(532), SITE(210193)), out10_125031, Value(({ double t308955 = k_125032; (t308955 == (num(lengthOf(rpm_125030, SITE(210194))) - 1.0)); }))})}; call(global(NM(2819), SITE(210191)), undefined, t308954, uint32_t(1)); });
(void)(co_await Wait{({ const Value t308956[] = {Value(function(w24384, "", 1, {}, 2))}; construct(global(NM(3257), SITE(210195)), t308956, uint32_t(1)); })});
if (!(id_125029 == G.job2_7258)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)w29, "leafwork.js:49 function"},
{(const void*)w33, "leafwork.js:59 function"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)w85, "traffic.js:20 function"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)w271, "carart.js:1397 function"},
{(const void*)w446, "germanykit.js:33 smoke"},
{(const void*)f535, "alpsview.js:10 flag"},
{(const void*)f550, "alpsview.js:115 line10"},
{(const void*)w663, "road.js:143 function"},
{(const void*)w689, "road.js:169 function"},
{(const void*)w753, "road.js:201 function"},
{(const void*)w835, "townfolk.js:50 function"},
{(const void*)f1094, "fauna.js:155 body3"},
{(const void*)w1235, "stationkinds.js:146 text"},
{(const void*)w1271, "roadstop.js:53 function"},
{(const void*)w1293, "restplace.js:26 function"},
{(const void*)w1317, "restplace.js:52 function"},
{(const void*)w1345, "stationlocal.js:53 function"},
{(const void*)w1356, "stationlocal.js:58 function"},
{(const void*)w1375, "stationlocal.js:65 function"},
{(const void*)g1412, "stationlocal.js:93 function"}, {(const void*)w1412, "stationlocal.js:93 function"},
{(const void*)g1577, "stationwild.js:27 function"}, {(const void*)w1577, "stationwild.js:27 function"},
{(const void*)w1583, "stationwild.js:30 function"},
{(const void*)g1656, "stationwild.js:59 function"}, {(const void*)w1656, "stationwild.js:59 function"},
{(const void*)f1689, "stationrest.js:16 pose4"},
{(const void*)g1902, "stationmoon.js:35 function"}, {(const void*)w1902, "stationmoon.js:35 function"},
{(const void*)w1903, "stationmoon.js:35 function"},
{(const void*)w1988, "cloudpaint.js:221 tint3"},
{(const void*)f2022, "clouds.js:309 h4"},
{(const void*)f2159, "roadpaint.js:48 e0"}, {(const void*)w2159, "roadpaint.js:48 e0"},
{(const void*)f2364, "roadview.js:475 rivers"},
{(const void*)f2495, "roadview.js:731 zf"}, {(const void*)w2495, "roadview.js:731 zf"},
{(const void*)w2528, "roadview.js:779 function"},
{(const void*)f2539, "roadview.js:797 plate6"},
{(const void*)f2541, "roadview.js:804 pump"},
{(const void*)f2566, "roadview.js:852 puff3"},
{(const void*)f2587, "roadview.js:895 at19"},
{(const void*)f2597, "roadview.js:200 part3"},
{(const void*)w2621, "roadview.js:218 get"},
{(const void*)f2826, "nevadaview.js:147 googie"},
{(const void*)f2827, "nevadaview.js:313 block2"},
{(const void*)f2863, "nevadaland.js:61 granite"},
{(const void*)f2866, "nevadaland.js:66 groves"},
{(const void*)w2913, "nevadaland.js:161 function"},
{(const void*)f2946, "nevadacanyon.js:59 r4"},
{(const void*)f2968, "nevadacity.js:152 skyrow"},
{(const void*)w2979, "nevadacity.js:160 function"},
{(const void*)f3022, "africaview.js:87 dark5"},
{(const void*)f3072, "stalls.js:45 hung2"},
{(const void*)w3094, "africamarket.js:90 function"},
{(const void*)w3206, "asiaplaces.js:89 function"},
{(const void*)w3308, "floridaview.js:216 function"},
{(const void*)f3324, "floridaview.js:320 tar2"}, {(const void*)w3324, "floridaview.js:320 tar2"},
{(const void*)f3393, "moonlock.js:15 locksFor"},
{(const void*)f3450, "mooncity.js:42 y"},
{(const void*)f3574, "mooncity.js:185 t"},
{(const void*)f3599, "mooncity.js:212 cut3"},
{(const void*)w3632, "moonsky.js:12 after"},
{(const void*)f3769, "japankit.js:123 fuji"},
{(const void*)w3921, "japantokyo.js:217 function"},
{(const void*)f4047, "stamps.js:72 most2"},
{(const void*)f4146, "earth.js:62 inside9"},
{(const void*)f4231, "gorge.js:23 r4"},
{(const void*)w4311, "sown.js:49 function"},
{(const void*)f4325, "terraces.js:7 at19"},
{(const void*)w4416, "borewall.js:39 function"},
{(const void*)f4426, "borewall.js:57 X"},
{(const void*)f4432, "fans.js:31 dk"},
{(const void*)f4481, "sites.js:334 x"},
{(const void*)w4596, "form3.js:68 function"},
{(const void*)f4714, "form3.js:194 loose"},
{(const void*)f4883, "meet.js:109 clocks"}, {(const void*)w4883, "meet.js:109 clocks"},
{(const void*)f4907, "gate.js:26 dim15"},
{(const void*)f4911, "gate.js:28 box11"},
{(const void*)f4949, "tokyo.js:34 hh"}, {(const void*)w4949, "tokyo.js:34 hh"},
{(const void*)w4983, "wetland.js:24 function"},
{(const void*)f5079, "solid.js:21 f3"},
{(const void*)f5176, "solid.js:82 first4"},
{(const void*)w5181, "solid.js:84 function"},
{(const void*)f5202, "solid.js:100 tex3"}, {(const void*)w5202, "solid.js:100 tex3"},
{(const void*)f5284, "rows.js:6 rowsOf"},
{(const void*)f5311, "marks.js:14 rubber"},
{(const void*)w5531, "board.js:142 function"},
{(const void*)f5605, "builder.js:14 next3"},
{(const void*)w5652, "builder.js:59 function"},
{(const void*)f5702, "story.js:537 waiting"}, {(const void*)w5702, "story.js:537 waiting"},
{(const void*)w5724, "careerroad.js:21 function"},
{(const void*)w5775, "career.js:182 function"},
{(const void*)w6029, "shopyard.js:7 function"},
{(const void*)w6127, "shopunder.js:26 at"},
{(const void*)w6149, "shopunder.js:47 function"},
{(const void*)w6190, "shopollie.js:73 function"},
{(const void*)w6212, "shopollie.js:132 function"},
{(const void*)w6251, "shopdrive.js:38 function"},
{(const void*)f6291, "shophome.js:53 sh4"}, {(const void*)w6291, "shophome.js:53 sh4"},
{(const void*)w6306, "shophome.js:60 function"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)w6329, "shophome.js:69 function"},
{(const void*)f6349, "shopshed.js:10 v10"}, {(const void*)w6349, "shopshed.js:10 v10"},
{(const void*)w6388, "shopshed.js:143 at"},
{(const void*)w6681, "shopdeal.js:26 function"},
{(const void*)w6762, "shopbig.js:72 function"},
{(const void*)f6780, "storynear.js:67 bust2"},
{(const void*)f6835, "main.js:100 hushed"},
{(const void*)w6949, "clocks.js:1 large"},
{(const void*)w6989, "draw.js:65 layer"},
{(const void*)f7000, "draw.js:99 a2"},
{(const void*)w7022, "draw.js:172 stoop"},
{(const void*)w7082, "draw.js:256 function"},
{(const void*)w7090, "draw.js:261 told"},
{(const void*)f7092, "draw.js:265 q_"},
{(const void*)w7153, "draw.js:371 function"},
{(const void*)w7312, "dials2.js:376 live"},
{(const void*)f7377, "dials.js:51 X"},
{(const void*)w7402, "dials.js:89 screw"},
{(const void*)w7497, "dials.js:278 live"},
{(const void*)w7654, "dials.js:572 spoken"},
{(const void*)w7774, "clocks.js:268 function"},
{(const void*)w7841, "report.js:42 function"},
{(const void*)f7875, "ready.js:39 patch6"},
{(const void*)w7925, "motion.js:75 pace"},
{(const void*)w7929, "motion.js:86 road"},
{(const void*)w8081, "traffic.js:9 pp"},
{(const void*)w8159, "traffic.js:181 back"},
{(const void*)w8230, "traffic.js:294 back"},
{(const void*)w8296, "traffic.js:430 lid"},
{(const void*)w8324, "traffic.js:471 nose"},
{(const void*)w8466, "eight.js:13 function"},
{(const void*)w8495, "eight.js:287 draw"},
{(const void*)w8544, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8559, "bones.js:5 sub"},
{(const void*)w8592, "bones.js:60 function"},
{(const void*)w8608, "dusk.js:26 function"},
{(const void*)w8627, "carvents.js:37 function"},
{(const void*)w8765, "young.js:390 rear"},
{(const void*)w8825, "bikes.js:96 beside"},
{(const void*)w9028, "cars3.js:143 bonnet"},
{(const void*)w9133, "groupc.js:191 dash"},
{(const void*)w9139, "hoods.js:9 gap"},
{(const void*)w9162, "hoods.js:44 draw"},
{(const void*)f9226, "room.js:13 tan"},
{(const void*)w9269, "room.js:68 function"},
{(const void*)w9279, "young.js:33 door"},
{(const void*)f9313, "eight.js:76 tube8"},
{(const void*)w9316, "eight.js:85 function"},
{(const void*)w9507, "germanyview.js:88 over2"},
{(const void*)w9550, "germanchurches.js:54 paintChurch"},
{(const void*)w9620, "peoples.js:14 typeAt"},
{(const void*)w9622, "peoples.js:17 tukAt"},
{(const void*)w9656, "pumproofs.js:24 nevada"},
{(const void*)w9659, "pumproofs.js:24 florida"},
{(const void*)w9688, "pumproofs.js:42 reachOf"},
{(const void*)w9814, "alpsview.js:84 waterfall"},
{(const void*)w9845, "alpsview.js:140 bees"},
{(const void*)f9916, "germanysights.js:83 tw"},
{(const void*)w9931, "germanysights.js:104 function"},
{(const void*)w9951, "germanysights.js:141 regionAt"},
{(const void*)w10014, "germanyland.js:66 has"},
{(const void*)w10080, "germanylittles.js:5 function"},
{(const void*)w10159, "europe.js:24 function"},
{(const void*)w10194, "roadlamps.js:13 deckOn"},
{(const void*)w10211, "groves.js:56 shrubsAt"},
{(const void*)w10301, "townside.js:26 function"},
{(const void*)w10364, "sightnames.js:50 BOX2"},
{(const void*)w10497, "roadfast.js:26 dress"},
{(const void*)w10628, "roadsolid.js:66 step"},
{(const void*)w10683, "roadhand.js:46 waits_"},
{(const void*)w10833, "traffic.js:138 asks"},
{(const void*)w10866, "townlight.js:17 toned"},
{(const void*)w10949, "roadage.js:136 h4"},
{(const void*)w11020, "figure.js:40 siteat"},
{(const void*)w11163, "wildkin.js:139 iguana"},
{(const void*)w11171, "roadbeasts.js:33 reach3"},
{(const void*)w11217, "stationroom.js:47 function"},
{(const void*)w11220, "stationroom.js:54 busy3"},
{(const void*)w11230, "stationkinds.js:23 bikeRow"},
{(const void*)w11260, "stationkinds.js:129 function"},
{(const void*)w11300, "roadstop.js:129 park"},
{(const void*)g11425, "stationplays.js:86 function"}, {(const void*)w11425, "stationplays.js:86 function"},
{(const void*)w11534, "stationlife.js:72 r"},
{(const void*)w11541, "stationlife.js:73 pick"},
{(const void*)f11581, "stationlife.js:115 shut3"},
{(const void*)w11641, "stationlife.js:195 behind"},
{(const void*)w11687, "stationlife.js:248 function"},
{(const void*)w11710, "stationlife.js:263 cooler"},
{(const void*)w11719, "stationlife.js:263 bin"},
{(const void*)w11737, "stationlife.js:267 dust"},
{(const void*)w11803, "roadherd.js:58 word"},
{(const void*)w11841, "shopthings.js:1 compressor"},
{(const void*)w11852, "shopthings.js:1 gears"},
{(const void*)w11889, "cloudpaint.js:18 read3"},
{(const void*)w11955, "clouds.js:50 day_"},
{(const void*)w11994, "weather.js:45 mmh"},
{(const void*)w12022, "weather.js:130 eye"},
{(const void*)w12056, "wild.js:17 when"},
{(const void*)w12156, "weatherview.js:69 function"},
{(const void*)w12162, "weatherview.js:83 function"},
{(const void*)w12220, "shopthings.js:32 d"},
{(const void*)w12445, "light.js:16 s8"},
{(const void*)w12486, "stills.js:21 drop"},
{(const void*)w12492, "roadview.js:41 constructor"},
{(const void*)w12513, "roadview.js:99 height"},
{(const void*)w12518, "roadview.js:118 tan"},
{(const void*)w12596, "alpssights.js:46 cograil"},
{(const void*)w12664, "alpsvillage.js:32 hex6"},
{(const void*)w12678, "alpsvillage.js:69 function"},
{(const void*)w12809, "alpslittles.js:64 passdogs"},
{(const void*)w12840, "alps.js:65 cypress"},
{(const void*)w12878, "nevadaview.js:28 stick"},
{(const void*)w12880, "nevadaview.js:31 saguaro"},
{(const void*)w12934, "nevadaview.js:215 trailers"},
{(const void*)w13005, "nevadaview.js:301 function"},
{(const void*)w13009, "nevadaview.js:304 duel"},
{(const void*)w13010, "nevadaview.js:317 plot"},
{(const void*)w13011, "nevadaview.js:317 function"},
{(const void*)w13045, "nevadaland.js:23 function"},
{(const void*)w13047, "nevadaland.js:26 function"},
{(const void*)w13105, "nevadaregions.js:6 fall"},
{(const void*)f13214, "nevadasights.js:68 y"},
{(const void*)w13338, "nevadalittles.js:50 ropeteam"},
{(const void*)w13352, "nevadalittles.js:68 muletrain"},
{(const void*)w13500, "nevadacity.js:93 watchtower"},
{(const void*)w13512, "nevadacity.js:115 function"},
{(const void*)w13645, "africalittles.js:39 baboons"},
{(const void*)w13687, "africalittles.js:68 nguni"},
{(const void*)f13736, "africaview.js:20 arm3"},
{(const void*)w13844, "stalls.js:23 function"},
{(const void*)w13898, "africamarket.js:41 oranges"},
{(const void*)w13910, "africamarket.js:58 along"},
{(const void*)w13922, "asiaview.js:9 function"},
{(const void*)w14130, "asiaplaces.js:16 oilpalm"},
{(const void*)w14147, "asiaplaces.js:155 caverock"},
{(const void*)f14195, "asiaplaces.js:201 ring7"},
{(const void*)w14293, "africaplaces.js:154 marabout"},
{(const void*)w14307, "africaplaces.js:170 dhows"},
{(const void*)w14352, "africaplaces.js:227 clovemats"},
{(const void*)f14427, "africa.js:193 to2"},
{(const void*)w14459, "asiabazaar.js:32 function"},
{(const void*)w14464, "asiabazaar.js:35 function"},
{(const void*)w14523, "asia.js:34 in"},
{(const void*)w14529, "asia.js:44 species"},
{(const void*)w14590, "floridaview.js:62 either"},
{(const void*)w14649, "floridaview.js:199 ranch"},
{(const void*)f14741, "floridaview.js:352 mat5"}, {(const void*)w14741, "floridaview.js:352 mat5"},
{(const void*)w14837, "floridaplaces.js:206 function"},
{(const void*)w14871, "floridaplaces.js:233 function"},
{(const void*)w14878, "floridaplaces.js:238 function"},
{(const void*)w14928, "floridaplaces.js:300 B6"},
{(const void*)w14973, "florida.js:18 plain7"},
{(const void*)w14994, "florida.js:65 function"},
{(const void*)w15036, "moonlock.js:23 rest"},
{(const void*)w15047, "moonplace.js:10 under"},
{(const void*)w15053, "moonplace.js:17 function"},
{(const void*)w15397, "moonstation.js:66 glass"},
{(const void*)w15418, "dreamview.js:8 small8"},
{(const void*)w15513, "japankit.js:15 higan"},
{(const void*)w15525, "japankit.js:16 newyear"},
{(const void*)w15529, "japankit.js:20 rgb9"},
{(const void*)w15536, "japankit.js:45 lit6"},
{(const void*)w15594, "japankit.js:187 fadeAt"},
{(const void*)w15887, "japanlittles.js:140 photographers"},
{(const void*)w16017, "stamps.js:11 function"},
{(const void*)w16061, "stamps.js:59 function"},
{(const void*)w16223, "rails.js:51 function"},
{(const void*)w16236, "rails.js:74 function"},
{(const void*)w16302, "sites.js:71 turn"},
{(const void*)w16390, "sites.js:206 up"},
{(const void*)w16417, "sites.js:256 function"},
{(const void*)f16423, "sites.js:306 one11"},
{(const void*)w16435, "alive.js:13 r"},
{(const void*)w16450, "stop.js:15 flat"},
{(const void*)w16469, "close.js:9 cell"},
{(const void*)f16628, "moon.js:131 rib"},
{(const void*)w16667, "moon.js:155 function"},
{(const void*)w16688, "moon.js:158 function"},
{(const void*)w16737, "moon.js:196 function"},
{(const void*)w16963, "scene.js:68 lowAt"},
{(const void*)w16993, "scene.js:131 dip"},
{(const void*)f17030, "scene.js:191 inTun"},
{(const void*)w17081, "scene.js:224 function"},
{(const void*)w17129, "scene.js:271 R03"},
{(const void*)w17152, "scene.js:294 function"},
{(const void*)w17156, "scene.js:294 function"},
{(const void*)w17206, "scene.js:360 function"},
{(const void*)w17211, "scene.js:367 function"},
{(const void*)w17214, "scene.js:372 stamp"},
{(const void*)w17260, "scene.js:435 function"},
{(const void*)f17273, "scene.js:456 pt"},
{(const void*)w17282, "scene.js:468 function"},
{(const void*)w17385, "out.js:12 function"},
{(const void*)w17611, "gl.js:64 FS"},
{(const void*)w18185, "ride.js:32 showing"},
{(const void*)w18282, "profile.js:2 write"},
{(const void*)w18372, "ground.js:37 function"},
{(const void*)w18399, "link.js:16 t"},
{(const void*)w18576, "crowd.js:50 scene"},
{(const void*)w18838, "surroundlife.js:175 function"},
{(const void*)w18865, "surroundlife.js:200 function"},
{(const void*)w18907, "surround.js:38 function"},
{(const void*)w19000, "surround.js:135 function"},
{(const void*)w19013, "surround.js:149 function"},
{(const void*)w19025, "surround.js:161 function"},
{(const void*)w19031, "surround.js:163 function"},
{(const void*)w19053, "surround.js:185 sees"},
{(const void*)w19054, "surround.js:186 at"},
{(const void*)w19153, "station.js:76 function"},
{(const void*)w19176, "station.js:127 function"},
{(const void*)w19201, "station.js:158 ctxOk"},
{(const void*)w19203, "station.js:160 chain"},
{(const void*)g19296, "announcer.js:62 open11"}, {(const void*)w19296, "announcer.js:62 open11"},
{(const void*)w19335, "announcer.js:91 function"},
{(const void*)f19435, "stage.js:143 mouth2"},
{(const void*)w19684, "bend.js:8 constructor"},
{(const void*)w19691, "reins.js:10 constructor"},
{(const void*)w19701, "reins.js:28 touch"},
{(const void*)w19835, "tour.js:165 function"},
{(const void*)w19842, "tour.js:198 thirsty"},
{(const void*)w19851, "tour.js:224 ahead_"},
{(const void*)w19860, "tour.js:245 laid"},
{(const void*)w20288, "story.js:278 then"},
{(const void*)w20303, "story.js:305 then"},
{(const void*)w20364, "story.js:410 tease"},
{(const void*)w20367, "story.js:415 none"},
{(const void*)w20422, "story.js:511 function"},
{(const void*)w20547, "career.js:289 total"},
{(const void*)w20560, "career.js:314 function"},
{(const void*)w20625, "career.js:487 title"},
{(const void*)w20674, "career.js:501 function"},
{(const void*)w20740, "career.js:571 look"},
{(const void*)w20756, "career.js:588 drove"},
{(const void*)w20779, "career.js:615 function"},
{(const void*)w20853, "career.js:885 NOTYOURS"},
{(const void*)w20871, "career.js:924 suits3"},
{(const void*)w20997, "career.js:1047 function"},
{(const void*)w21012, "career.js:1055 function"},
{(const void*)w21077, "careerrun.js:62 asks"},
{(const void*)f21085, "careerrun.js:76 sum5"},
{(const void*)w21090, "careerrun.js:94 tune"},
{(const void*)w21091, "careerrun.js:95 wear"},
{(const void*)w21281, "shopunder.js:4 on4"},
{(const void*)w21466, "shophome.js:1 plan"},
{(const void*)w21469, "shophome.js:1 still"},
{(const void*)w21487, "shopdrive.js:4 rng4"},
{(const void*)w21715, "shopshed.js:72 function"},
{(const void*)w21739, "shopshed.js:101 function"},
{(const void*)w21758, "shopshed.js:114 fell"},
{(const void*)w21767, "shopshed.js:149 low7"},
{(const void*)w21833, "shoplines.js:37 function"},
{(const void*)w21972, "shopvoice.js:32 constructor"},
{(const void*)f22104, "shop.js:83 layer"},
{(const void*)w22147, "shop.js:117 function"},
{(const void*)w22254, "shopbig.js:9 spot6"},
{(const void*)w22385, "firstplaces.js:124 function"},
{(const void*)w22452, "firstevening.js:94 prepare"},
{(const void*)f22524, "firstevening.js:190 at19"},
{(const void*)w22530, "tin.js:16 slipsOf"},
{(const void*)w22694, "weekcard.js:95 function"},
{(const void*)w22736, "weekcard.js:123 function"},
{(const void*)w22870, "storynear.js:85 patch5"},
{(const void*)w23056, "storyart.js:137 over"},
{(const void*)w23076, "storyart.js:145 table"},
{(const void*)w23208, "storyart.js:209 live"},
{(const void*)w23250, "storyart.js:224 function"},
{(const void*)w23275, "storyart.js:232 ricknear"},
{(const void*)w23353, "roadpages.js:32 function"},
{(const void*)w23453, "roadcards.js:82 quit"},
{(const void*)w23523, "careerview.js:72 after"},
{(const void*)w23784, "main.js:125 fitted"},
{(const void*)w23824, "main.js:244 function"},
{(const void*)w23836, "main.js:268 function"},
{(const void*)w23839, "main.js:270 live2"},
{(const void*)w23873, "main.js:293 keyDown"},
{(const void*)w23934, "main.js:330 showBuild"},
{(const void*)w24063, "main.js:456 tag"},
{(const void*)w24094, "main.js:474 sound"},
{(const void*)f24241, "main.js:620 put7"},
{(const void*)w24366, "main.js:832 headNow"},
{(const void*)g24383, "dyno.worker.js:4 onmessage"}, {(const void*)w24383, "dyno.worker.js:4 onmessage"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
