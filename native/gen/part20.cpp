#include "game.hpp"
// one 9992
Value f37(Value w_8417, Value c2_8418, double f3_8419, double j_8420, Value side8_8421, Value time_8422, Value a2_8423, Value b_8424, Value q2_8425, Value out10_8426, Value built3_8427) { Globals& G = *now_; 
Value T6_8429 = ({ const Value t452[] = {c2_8418}; call(G.townOf_396, undefined, t452, uint32_t(1)); }); double s0_8430 = (f3_8419 * G.FIELD2_385); double L5_8431 = (50.0 + (110.0 * Jpow(num(f38(0.0, w_8417, side8_8421, f3_8419, j_8420)), 2.0))); double x02_8432 = ((s0_8430 + ({ double t453 = G.FIELD2_385; (t453 * num(f38(1.0, w_8417, side8_8421, f3_8419, j_8420))); })) - (L5_8431 / 2.0)); double x12_8433 = (x02_8432 + L5_8431);
if ((less(Value(x12_8433), a2_8423, 0) || less(Value(x02_8432), b_8424, 1))) {
return undefined;
}
if (truthy(({ const Value t460 = ({ const Value t454 = T6_8429; !truthy(t454) ? t454 : Value((less(Value(x02_8432), add(get(T6_8429, NM(78), SITE(353)), Value(8.0)), 0) || (x12_8433 > (num(get(T6_8429, NM(76), SITE(354))) - 8.0)))); }); truthy(t460) ? t460 : Value((!truthy(({ Value t456; t456 = ({ const Value t457 = T6_8429; if (t457.none()) goto L455; get(t457, NM(125), SITE(355)); }); L455: t456; })) && !truthy(({ const Value t458 = built3_8427; ({ const Value t459[] = {Value(function(w39, "", 1, {Value(x02_8432), Value(x12_8433)}, 2))}; invoke(t458, NM(56), SITE(356), t459, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t462 = less(side8_8421, Value(0.0), 1); !t462 ? Value(t462) : ({ const Value t461[] = {w_8417, Value(x02_8432), Value(x12_8433)}; call(G.placeNear_394, undefined, t461, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t463(({ const Value t464 = w_8417; ({ const Value t465[] = {Value((x02_8432 - 150.0)), Value((x12_8433 + 150.0))}; invoke(t464, NM(75), SITE(357), t465, uint32_t(2)); }); })); t463.next();) { Value i_8452 = t463.now();
{
if ((((((equal(get(i_8452, NM(57), SITE(358)), TX(65)) || equal(get(i_8452, NM(57), SITE(359)), TX(48))) || equal(get(i_8452, NM(57), SITE(360)), TX(49))) || equal(get(i_8452, NM(57), SITE(361)), TX(66))) && less(get(i_8452, NM(78), SITE(362)), Value((x12_8433 + 6.0)), 0)) && less(({ const Value t468 = get(i_8452, NM(76), SITE(363)); !t468.none() ? t468 : ({ Value t467 = get(i_8452, NM(78), SITE(364)); add(t467, ({ const Value t466 = get(i_8452, NM(59), SITE(365)); truthy(t466) ? t466 : Value(0.0); })); }); }), Value((x02_8432 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_8434 = f38(2.0, w_8417, side8_8421, f3_8419, j_8420); bool front6_8435 = less(f38(3.0, w_8417, side8_8421, f3_8419, j_8420), Value(0.5), 0); double id_8436 = (((f3_8419 * 16.0) + j_8420) + (less(side8_8421, Value(0.0), 1) ? 8.0 : 0.0)); double n3_8437 = std::floor(({ Value t469 = f38(4.0, w_8417, side8_8421, f3_8419, j_8420); (num(t469) * G.KINDS_384); })); bool kid3_8438 = (Jmod(n3_8437, 8.0) == 7.0);


if (less(what_8434, Value(0.2), 0)) {
{
double X2_8461 = (x02_8432 + (L5_8431 * num(f38(5.0, w_8417, side8_8421, f3_8419, j_8420))));
if ((less(Value(X2_8461), a2_8423, 0) || less(Value(X2_8461), b_8424, 1))) {
return undefined;
}
bool pair3_8462 = less(f38(6.0, w_8417, side8_8421, f3_8419, j_8420), Value(0.62), 0); Value m4_8463 = f38(7.0, w_8417, side8_8421, f3_8419, j_8420);
(void)f41(X2_8461, m4_8463, made(SHAPE(4), {(pair3_8462 ? TX(67) : ({ Value t470 = listed({TX(68), TX(69), TX(70)}); element(t470, double(i32((num(f38(8.0, w_8417, side8_8421, f3_8419, j_8420)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_8426, side8_8421, n3_8437, id_8436, w_8417, front6_8435, q2_8425);
if (pair3_8462) {
(void)f41((X2_8461 + 0.95), m4_8463, made(SHAPE(5), {TX(69), Value((-1.0)), Value(({ double t471 = ((n3_8437 + 3.0) + double(i32((num(f38(9.0, w_8417, side8_8421, f3_8419, j_8420)) * 9.0)) | i32(0.0))); Jmod(t471, G.KINDS_384); })), Value((id_8436 + 0.5))}), out10_8426, side8_8421, n3_8437, id_8436, w_8417, front6_8435, q2_8425);
}
return undefined;
}
}
Value v_8441 = (kid3_8438 ? Value(1.15) : ({ const Value t472[] = {Value(1.05), Value(1.6), f38(5.0, w_8417, side8_8421, f3_8419, j_8420)}; call(G.mix3_261, undefined, t472, uint32_t(3)); })); double trip4_8442 = (L5_8431 / num(v_8441)); double u_8443 = Jmod(({ double t473 = (num(time_8422) / trip4_8442); (t473 + (num(f38(6.0, w_8417, side8_8421, f3_8419, j_8420)) * 2.0)); }), 2.0); double dir_8444 = ((u_8443 < 1.0) ? 1.0 : (-1.0)); double k_8445 = ((u_8443 < 1.0) ? u_8443 : (2.0 - u_8443)); double X_8446 = (x02_8432 + (L5_8431 * k_8445));
if ((less(Value(X_8446), a2_8423, 0) || less(Value(X_8446), b_8424, 1))) {
return undefined;
}
double kk_8447 = (kid3_8438 ? 0.66 : 1.0); Value m3_8448 = f38(8.0, w_8417, side8_8421, f3_8419, j_8420); double walk6_8449 = ((((Jmod(u_8443, 1.0) * L5_8431) / (0.72 * kk_8447)) * M_PI) + (num(f38(9.0, w_8417, side8_8421, f3_8419, j_8420)) * 6.0));
(void)f41(X_8446, m3_8448, made(SHAPE(6), {Value(dir_8444), Value(walk6_8449), TX(71)}), out10_8426, side8_8421, n3_8437, id_8436, w_8417, front6_8435, q2_8425);
if (less(what_8434, Value(0.86), 1)) {
(void)({ Value t474 = (less(m3_8448, Value(0.5), 1) ? Value((num(m3_8448) - 0.17)) : add(m3_8448, Value(0.17))); f41((X_8446 - (dir_8444 * 0.25)), t474, made(SHAPE(7), {Value(dir_8444), Value((walk6_8449 + 1.1)), TX(71), Value(Jmod((n3_8437 + 5.0), G.KINDS_384)), Value((id_8436 + 0.5))}), out10_8426, side8_8421, n3_8437, id_8436, w_8417, front6_8435, q2_8425); });
}
return undefined;
}
// h4 10040
Value f47(double e_8488, Value w_8471, Value side8_8485, Box* i_8479) { Globals& G = *now_; 
return ({ const Value t538[] = {get(w_8471, NM(137), SITE(412)), Value(((5600.0 + e_8488) + (less(side8_8485, Value(0.0), 1) ? 40.0 : 0.0))), i_8479->v}; call(G.hash_264, undefined, t538, uint32_t(3)); });
}
// function 10201
Value w65(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_8589 = num(c.fn->held_()[0]); Box* j_8591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_8594 = num(c.fn->held_()[2]);  Value e_8595 = c[0]; 
return ({ const Value t656[] = {add(Value(seed2_8589), e_8595), j_8591->v, Value(k_8594)}; call(G.hash_264, undefined, t656, uint32_t(3)); });
}
// r 14575
Value f251(double n3_10109, Value o_10078) { Globals& G = *now_; 
return ({ const Value t3333[] = {get(o_10078, NM(137), SITE(2159)), Value(n3_10109)}; call(G.hash_264, undefined, t3333, uint32_t(2)); });
}
// function 20685
Value w357(const Call& c) { (void)c;   const Value r_10777 = c.fn->held_()[0]; const Value L5_10779 = c.fn->held_()[1];  Value __10958 = c[0]; Value i_10959 = c[1]; Value l_10960 = c[2]; 
return Value((({ Value t5222 = ({ Value t5221 = add(i_10959, Value(0.5)); add(t5221, ({ const Value t5219 = r_10777; ({ const Value t5220[] = {Value((-0.14)), Value(0.14)}; invoke(t5219, NM(419), SITE(3290), t5220, uint32_t(2)); }); })); }); (num(t5222) / num(lengthOf(l_10960, SITE(3291)))); }) * num(L5_10779)));
}
// turnOf3 20687
double f360(Value i_10964, Value towny_10824, Value c2_10775, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* REG_10709) { 
return (truthy(towny_10824) ? Jmod(num(add(({ const Value t5227 = f413(get(c2_10775, NM(382), SITE(3297)), journeys9_10716, JOURNEYS_10710, seed2_10706); ({ const Value t5228[] = {Value(function(w361, "", 2, {c2_10775, Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2)), get(c2_10775, NM(382), SITE(3298))}; invoke(t5227, NM(429), SITE(3299), t5228, uint32_t(2)); }); }), i_10964)), 2.0) : (truthy(({ const Value t5231 = ({ const Value t5230 = ({ const Value t5229 = i_10964; truthy(t5229) ? t5229 : Value((Jmod(num(get(c2_10775, NM(141), SITE(3300))), 2.0) == 0.0)); }); truthy(t5230) ? t5230 : f407(f421(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), TX(61), REG_10709); }); truthy(t5231) ? t5231 : f407(f420(c2_10775, journeys9_10716, JOURNEYS_10710, seed2_10706), TX(61), REG_10709); })) ? 1.0 : 0.0));
}
// function 23251
Value w561(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_12069 = c.fn->held_()[0]; const Value al_12080 = c.fn->held_()[1]; const Value B13_12070 = c.fn->held_()[2]; const Value fu_12081 = c.fn->held_()[3]; const Value H6_12072 = c.fn->held_()[4]; const Value kn_12078 = c.fn->held_()[5];  Value k_12086 = c[0]; Value n3_12087 = c[1]; 
Value S37_12088 = (truthy(get(s2_12069, NM(613), SITE(4251))) ? element(get(s2_12069, NM(613), SITE(4247)), n3_12087) : listed({element(get(s2_12069, NM(612), SITE(4248)), 0.0), element(get(s2_12069, NM(612), SITE(4249)), 1.0), Value((num(element(get(s2_12069, NM(612), SITE(4250)), 2.0)) * num(k_12086)))})); Value a2_12089 = ({ const Value t6778[] = {({ const Value t6779[] = {S37_12088, al_12080, Value((-num(get(B13_12070, NM(621), SITE(4252)))))}; call(G.add_945, undefined, t6779, uint32_t(3)); }), fu_12081, get(B13_12070, NM(622), SITE(4253))}; call(G.add_945, undefined, t6778, uint32_t(3)); }); Value h4_12090 = ({ const Value t6780[] = {H6_12072, listed({Value(0.0), Value(0.0), Value((num(get(B13_12070, NM(606), SITE(4254))) * num(k_12086)))})}; call(G.add_945, undefined, t6780, uint32_t(2)); }); Value r_12091 = ({ const Value t6781[] = {h4_12090, a2_12089, get(B13_12070, NM(623), SITE(4255)), get(B13_12070, NM(624), SITE(4256)), listed({Value(1.0), Value(0.75), Value(((num(k_12086) * num(kn_12078)) * 2.0))})}; call(G.two3_951, undefined, t6781, uint32_t(5)); });
return made(SHAPE(90), {h4_12090, get(r_12091, NM(433), SITE(4257)), get(r_12091, NM(76), SITE(4258)), S37_12088, al_12080, fu_12081, get(r_12091, NM(219), SITE(4259))});
}
// function 26993
Value w692(const Call& c) { (void)c;     Value h4_12970 = c[0]; 
return ({ const Value t8623[] = {h4_12970, Value(16.0)}; call(global(NM(722), SITE(5598)), undefined, t8623, uint32_t(2)); });
}
// club 35389
Value w896(const Call& c) { (void)c;   const Value K2_14195 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
double a2_14255 = (less(element(get(get(K2_14195, NM(832), SITE(8348)), NM(121), SITE(8349)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t12409 = listed({listed({x_14211, y_14212}), listed({add(x_14211, Value(((a2_14255 > 0.0) ? (-0.4) : 0.3))), ((a2_14255 > 0.0) ? add(y_14212, Value(0.7)) : Value(0.03))})}); f848(t12409, 0.022, ({ const Value t12408[] = {TX(745)}; call(tint4_14203, undefined, t12408, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// hammer 35419
Value w902(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12436 = listed({listed({Value((num(x_14211) - 0.02)), Value((num(y_14212) - 0.04))}), listed({add(x_14211, Value(0.16)), add(y_14212, Value(0.2))})}); f848(t12436, 0.03, ({ const Value t12435[] = {TX(753)}; call(tint4_14203, undefined, t12435, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12438 = listed({listed({add(x_14211, Value(0.1)), add(y_14212, Value(0.23))}), listed({add(x_14211, Value(0.22)), add(y_14212, Value(0.14))})}); f848(t12438, 0.07, ({ const Value t12437[] = {TX(90)}; call(tint4_14203, undefined, t12437, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// eyeAt 36587
Value w982(const Call& c) { Globals& G = *now_; (void)c;   const bool near14_14308 = truthy(c.fn->held_()[0]); const double px3_14302 = num(c.fn->held_()[1]); const bool blink2_14325 = truthy(c.fn->held_()[2]); Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value ink2_14319 = c.fn->held_()[4]; const Value hcol_14318 = c.fn->held_()[5]; const Value iris_14605 = c.fn->held_()[6]; const Value q2_14298 = c.fn->held_()[7];  Value X_14609 = c[0]; Value Y_14610 = c[1]; Value r_14611 = c[2]; 
if ((!near14_14308 && (px3_14302 < 20.0))) {
return undefined;
}
if (blink2_14325) {
{
(void)({ const Value t14029 = c2_14292->v; invoke(t14029, NM(180), SITE(9259), nullptr, uint32_t(0)); });
(void)({ const Value t14030 = c2_14292->v; ({ const Value t14031[] = {Value((num(X_14609) - num(r_14611))), Y_14610}; invoke(t14030, NM(187), SITE(9260), t14031, uint32_t(2)); }); });
(void)({ const Value t14032 = c2_14292->v; ({ const Value t14033[] = {add(X_14609, r_14611), Value((num(Y_14610) - (num(r_14611) * 0.2)))}; invoke(t14032, NM(186), SITE(9261), t14033, uint32_t(2)); }); });
(void)({ const Value t14034 = ink2_14319; set(c2_14292->v, NM(179), t14034, SITE(9262)); t14034; });
(void)({ Value t14036 = c2_14292->v; ({ const double t14035 = (num(r_14611) * 0.5); set(t14036, NM(183), Value(t14035), SITE(9263)); t14035; }); });
(void)({ const Value t14037 = c2_14292->v; invoke(t14037, NM(184), SITE(9264), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t14038 = c2_14292->v; invoke(t14038, NM(180), SITE(9265), nullptr, uint32_t(0)); });
(void)({ const Value t14039 = c2_14292->v; ({ const Value t14040[] = {X_14609, Y_14610, Value((num(r_14611) * 1.18)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14039, NM(196), SITE(9266), t14040, uint32_t(5)); }); });
(void)({ Value t14043 = c2_14292->v; ({ const Value t14042 = ({ const Value t14041[] = {hcol_14318, TX(829), Value(0.5)}; call(G.blend3_1335, undefined, t14041, uint32_t(3)); }); set(t14043, NM(27), t14042, SITE(9267)); t14042; }); });
(void)({ const Value t14044 = c2_14292->v; invoke(t14044, NM(182), SITE(9268), nullptr, uint32_t(0)); });
(void)({ const Value t14045 = c2_14292->v; invoke(t14045, NM(180), SITE(9269), nullptr, uint32_t(0)); });
(void)({ const Value t14046 = c2_14292->v; ({ const Value t14047[] = {X_14609, Y_14610, r_14611, Value(0.0), Value(G.TAU17_1320)}; invoke(t14046, NM(196), SITE(9270), t14047, uint32_t(5)); }); });
(void)({ const Value t14048 = iris_14605; set(c2_14292->v, NM(27), t14048, SITE(9271)); t14048; });
(void)({ const Value t14049 = c2_14292->v; invoke(t14049, NM(182), SITE(9272), nullptr, uint32_t(0)); });
(void)({ const Value t14050 = c2_14292->v; invoke(t14050, NM(180), SITE(9273), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14052 = ({ const Value t14051 = get(q2_14298, NM(165), SITE(9274)); !truthy(t14051) ? t14051 : Value(!truthy(get(q2_14298, NM(973), SITE(9275)))); }); truthy(t14052) ? t14052 : get(q2_14298, NM(985), SITE(9276)); }))) {
(void)({ const Value t14053 = c2_14292->v; ({ const Value t14054[] = {X_14609, Y_14610, Value((truthy(get(q2_14298, NM(985), SITE(9277))) ? (num(r_14611) * 0.34) : (num(r_14611) * 0.75))), Value((truthy(get(q2_14298, NM(985), SITE(9278))) ? (num(r_14611) * 0.85) : (num(r_14611) * 0.34))), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14053, NM(181), SITE(9279), t14054, uint32_t(7)); }); });
} else {
(void)({ const Value t14055 = c2_14292->v; ({ const Value t14056[] = {X_14609, Y_14610, Value((num(r_14611) * 0.74)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14055, NM(196), SITE(9280), t14056, uint32_t(5)); }); });
}
(void)({ const Value t14057 = TX(829); set(c2_14292->v, NM(27), t14057, SITE(9281)); t14057; });
(void)({ const Value t14058 = c2_14292->v; invoke(t14058, NM(182), SITE(9282), nullptr, uint32_t(0)); });
if ((px3_14302 > 34.0)) {
{
(void)({ const Value t14059 = c2_14292->v; invoke(t14059, NM(180), SITE(9283), nullptr, uint32_t(0)); });
(void)({ const Value t14060 = c2_14292->v; ({ const Value t14061[] = {add(X_14609, Value((num(r_14611) * 0.3))), add(Y_14610, Value((num(r_14611) * 0.4))), Value((num(r_14611) * 0.28)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14060, NM(196), SITE(9284), t14061, uint32_t(5)); }); });
(void)({ const Value t14062 = TX(883); set(c2_14292->v, NM(27), t14062, SITE(9285)); t14062; });
(void)({ const Value t14063 = c2_14292->v; invoke(t14063, NM(182), SITE(9286), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tail3 37178
Value f993(Value q2_14658, Value flare_14690, Value fly3_14671, Value a2_14686, Value b_14687, Value w_14670, Value tilt2_14692, Value c2_14652, Value name_14653, Value base11_14678, Value tipc_14680, Value back6_14679, bool near14_14666, double lw_14668, Value bx4_14684, Value ct_14693, Value st6_14694, double by3_14691, bool fine2_14665, Value al_14708, Value line10_14669) { Globals& G = *now_; 
const Value t14870 = listOf(get(q2_14658, NM(703), SITE(9740))); Value tl_14781 = element(t14870, 0.0); Value tw_14782 = element(t14870, 1.0); double fan3_14783 = (num(tw_14782) * ({ double t14871 = (1.0 + (1.5 * num(flare_14690))); (t14871 + (0.4 * num(fly3_14671))); })); Value p_14784 = ({ double t14872 = ((-num(a2_14686)) * 0.85); f988(Value(t14872), Value((num(b_14687) * 0.15)), bx4_14684, ct_14693, st6_14694, by3_14691); }); double up6_14785 = (truthy(({ const Value t14875 = get(q2_14658, NM(614), SITE(9743)); !truthy(t14875) ? t14875 : Value(!truthy(w_14670)); })) ? 0.9 : (truthy(({ const Value t14874 = ({ const Value t14873 = get(q2_14658, NM(768), SITE(9741)); !truthy(t14873) ? t14873 : Value(!truthy(get(q2_14658, NM(422), SITE(9742)))); }); !truthy(t14874) ? t14874 : Value(!truthy(w_14670)); })) ? 0.5 : 0.0)); double d_14786 = ({ double t14877 = ({ double t14876 = ((num(add(tilt2_14692, G.PI4_1330)) - ((up6_14785 * (-1.0)) * (-1.0))) - 0.05); (t14876 + (truthy(get(q2_14658, NM(422), SITE(9744))) ? 0.1 : 0.0)); }); (t14877 + (truthy(flare_14690) ? (((-0.35) * num(flare_14690)) * (-1.0)) : 0.0)); }); Value ux_14787 = ({ const Value t14878[] = {Value(d_14786)}; call(G.cos3_1322, undefined, t14878, uint32_t(1)); }); Value uy_14788 = ({ const Value t14879[] = {Value(d_14786)}; call(G.sin3_1321, undefined, t14879, uint32_t(1)); }); Value e_14789 = listed({({ Value t14880 = element(p_14784, 0.0); add(t14880, Value((num(ux_14787) * num(tl_14781)))); }), ({ Value t14881 = element(p_14784, 1.0); add(t14881, Value((num(uy_14788) * num(tl_14781)))); })});
(void)({ const Value t14882 = c2_14652; invoke(t14882, NM(180), SITE(9745), nullptr, uint32_t(0)); });
(void)({ const Value t14883 = c2_14652; ({ const Value t14884[] = {Value(({ Value t14885 = element(p_14784, 0.0); (num(t14885) - ((num(uy_14788) * num(b_14687)) * 0.3)); })), ({ Value t14886 = element(p_14784, 1.0); add(t14886, Value((((num(ux_14787) * num(b_14687)) * 0.3) * 1.0))); })}; invoke(t14883, NM(187), SITE(9746), t14884, uint32_t(2)); }); });
(void)({ const Value t14887 = c2_14652; ({ const Value t14888[] = {Value(({ Value t14889 = element(e_14789, 0.0); (num(t14889) - (num(uy_14788) * fan3_14783)); })), ({ Value t14890 = element(e_14789, 1.0); add(t14890, Value((num(ux_14787) * fan3_14783))); })}; invoke(t14887, NM(186), SITE(9747), t14888, uint32_t(2)); }); });
(void)({ const Value t14891[] = {c2_14652, ({ Value t14892 = element(e_14789, 0.0); add(t14892, Value(((num(ux_14787) * num(tw_14782)) * 0.5))); }), ({ Value t14893 = element(e_14789, 1.0); add(t14893, Value(((num(uy_14788) * num(tw_14782)) * 0.5))); }), listed({({ Value t14894 = element(e_14789, 0.0); add(t14894, Value((num(uy_14788) * fan3_14783))); }), Value(({ Value t14895 = element(e_14789, 1.0); (num(t14895) - (num(ux_14787) * fan3_14783)); }))})}; call(G.curveTo_1371, undefined, t14891, uint32_t(4)); });
(void)({ const Value t14896 = c2_14652; ({ const Value t14897[] = {({ Value t14898 = element(p_14784, 0.0); add(t14898, Value(((num(uy_14788) * num(b_14687)) * 0.4))); }), Value(({ Value t14899 = element(p_14784, 1.0); (num(t14899) - ((num(ux_14787) * num(b_14687)) * 0.4)); }))}; invoke(t14896, NM(186), SITE(9748), t14897, uint32_t(2)); }); });
(void)({ const Value t14900 = c2_14652; invoke(t14900, NM(185), SITE(9749), nullptr, uint32_t(0)); });
(void)f990(2.0, fine2_14665, al_14708, c2_14652, line10_14669, lw_14668);
(void)({ const Value t14905 = (truthy(({ const Value t14904 = get(q2_14658, NM(1005), SITE(9753)); truthy(t14904) ? t14904 : Value(equal(name_14653, TX(918))); })) ? base11_14678 : (truthy(({ const Value t14903 = ({ const Value t14902 = get(q2_14658, NM(1003), SITE(9750)); truthy(t14902) ? t14902 : get(q2_14658, NM(614), SITE(9751)); }); truthy(t14903) ? t14903 : get(q2_14658, NM(1004), SITE(9752)); })) ? tipc_14680 : ({ const Value t14901[] = {back6_14679, tipc_14680, Value(0.35)}; call(G.blend3_1335, undefined, t14901, uint32_t(3)); }))); set(c2_14652, NM(27), t14905, SITE(9754)); t14905; });
(void)({ const Value t14906 = c2_14652; invoke(t14906, NM(182), SITE(9755), nullptr, uint32_t(0)); });
if (truthy(({ const bool t14909 = near14_14666; !t14909 ? Value(t14909) : ({ const Value t14908 = ({ const Value t14907 = flare_14690; truthy(t14907) ? t14907 : get(q2_14658, NM(614), SITE(9756)); }); truthy(t14908) ? t14908 : get(q2_14658, NM(1004), SITE(9757)); }); }))) {
{
(void)({ const Value t14910 = c2_14652; invoke(t14910, NM(180), SITE(9758), nullptr, uint32_t(0)); });
for (Walk t14911(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t14911.next();) { Value s2_14790 = t14911.now();
{
(void)({ const Value t14912 = c2_14652; ({ const Value t14913[] = {element(p_14784, 0.0), element(p_14784, 1.0)}; invoke(t14912, NM(187), SITE(9759), t14913, uint32_t(2)); }); });
(void)({ const Value t14914 = c2_14652; ({ const Value t14915[] = {Value(({ Value t14916 = element(e_14789, 0.0); (num(t14916) - ((num(uy_14788) * fan3_14783) * num(s2_14790))); })), ({ Value t14917 = element(e_14789, 1.0); add(t14917, Value(((num(ux_14787) * fan3_14783) * num(s2_14790)))); })}; invoke(t14914, NM(186), SITE(9760), t14915, uint32_t(2)); }); });
}
}
(void)({ const Value t14918 = TX(919); set(c2_14652, NM(179), t14918, SITE(9761)); t14918; });
(void)({ const double t14919 = lw_14668; set(c2_14652, NM(183), Value(t14919), SITE(9762)); t14919; });
(void)({ const Value t14920 = c2_14652; invoke(t14920, NM(184), SITE(9763), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14921 = get(q2_14658, NM(1008), SITE(9764)); !truthy(t14921) ? t14921 : Value(!truthy(w_14670)); }))) {
{
(void)({ const Value t14922 = c2_14652; invoke(t14922, NM(180), SITE(9765), nullptr, uint32_t(0)); });
(void)({ const Value t14923 = c2_14652; ({ const Value t14924[] = {Value((num(element(p_14784, 0.0)) - 0.03)), Value((num(element(p_14784, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14923, NM(181), SITE(9766), t14924, uint32_t(7)); }); });
(void)({ const Value t14925 = back6_14679; set(c2_14652, NM(27), t14925, SITE(9767)); t14925; });
(void)({ const Value t14926 = c2_14652; invoke(t14926, NM(182), SITE(9768), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// go4 37625
Value f1006(double off3_14915, double S37_14916, double up6_14917, Value going2_14886, Value f3_14903, double ph_14885) { Globals& G = *now_; 
if (!truthy(going2_14886)) {
return listed({Value((truthy(f3_14903) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_14918 = Jmod((ph_14885 + off3_14915), 1.0); double d_14919 = 0.62;
if ((p_14918 < d_14919)) {
return listed({Value((S37_14916 * (1.0 - ((2.0 * p_14918) / d_14919)))), Value(0.0)});
}
double u_14920 = ((p_14918 - d_14919) / (1.0 - d_14919)); double v_14921 = ((u_14920 * u_14920) * (3.0 - (2.0 * u_14920)));
return listed({Value((S37_14916 * ((-1.0) + (2.0 * v_14921)))), Value((up6_14917 * Jpow(num(({ const Value t15259[] = {Value((u_14920 * num(G.PI5_1378)))}; call(G.sin4_1373, undefined, t15259, uint32_t(1)); })), 1.2)))});
}
// quad2 39560
Value f1065(Value l_15439, Value f3_15440, Value c2_15383) { 
(void)({ const Value t17006 = c2_15383; invoke(t17006, NM(180), SITE(11032), nullptr, uint32_t(0)); });
(void)({ const Value t17007 = l_15439; ({ const Value t17008[] = {Value(function(w1066, "", 2, {c2_15383}, 2))}; invoke(t17007, NM(21), SITE(11033), t17008, uint32_t(1)); }); });
(void)({ const Value t17009 = c2_15383; invoke(t17009, NM(185), SITE(11034), nullptr, uint32_t(0)); });
(void)({ const Value t17010 = f3_15440; set(c2_15383, NM(27), t17010, SITE(11035)); t17010; });
(void)({ const Value t17011 = c2_15383; invoke(t17011, NM(182), SITE(11036), nullptr, uint32_t(0)); });
return undefined;
}
// function 39585
Value w1075(const Call& c) { (void)c;   const Value c2_15383 = c.fn->held_()[0]; const Value G21_15396 = c.fn->held_()[1]; const double light5_15464 = num(c.fn->held_()[2]); const Value css12_15384 = c.fn->held_()[3]; const Value I2_15399 = c.fn->held_()[4]; const Value T6_15377 = c.fn->held_()[5]; const Value n3_15389 = c.fn->held_()[6];  Value l_15465 = c[0]; Value k_15466 = c[1]; 
if (!truthy(lengthOf(l_15465, SITE(11045)))) {
return undefined;
}
(void)({ const Value t17030 = c2_15383; invoke(t17030, NM(180), SITE(11046), nullptr, uint32_t(0)); });
for (Walk t17031(l_15465); t17031.next();) { Value e_15467 = t17031.now();
(void)({ const Value t17032 = c2_15383; ({ Arr* t17033 = array(1); spread(t17033, e_15467); const Value t17033r = invoke(t17032, NM(245), SITE(11047), t17033->a, uint32_t(t17033->n)); keep(t17033); t17033r; }); });
}
(void)({ const Value t17036 = f1064(({ const Value t17034 = element(G21_15396, k_15466); ({ const Value t17035[] = {Value(function(w1076, "", 1, {Value(light5_15464)}, 2))}; invoke(t17034, NM(16), SITE(11048), t17035, uint32_t(1)); }); }), undefined, css12_15384, I2_15399, T6_15377, n3_15389); set(c2_15383, NM(27), t17036, SITE(11049)); t17036; });
(void)({ const Value t17037 = c2_15383; invoke(t17037, NM(182), SITE(11050), nullptr, uint32_t(0)); });
(void)({ const double t17038 = 0.0; set(l_15465, NM(55), Value(t17038), SITE(11051)); t17038; });
return undefined;
}
// band7 40231
Value f1094(Value d0_15591, Value d1_15592, Value f3_15593, Value n3_15567, Value N9_15563, Value S37_15557, Value y02_15565, Value c2_15560, Value F7_15564, Value y12_15566, Value M7_15568, Value ym_15569) { 
if (!truthy(n3_15567)) {
{
(void)f1092(listed({listed({({ const Value t17248 = N9_15563; ({ const Value t17249[] = {get(S37_15557, NM(126), SITE(11217))}; invoke(t17248, NM(114), SITE(11218), t17249, uint32_t(1)); }); }), ({ const Value t17250 = N9_15563; ({ const Value t17251[] = {add(y02_15565, d0_15591)}; invoke(t17250, NM(271), SITE(11219), t17251, uint32_t(1)); }); })}), listed({({ const Value t17252 = N9_15563; ({ const Value t17253[] = {get(S37_15557, NM(127), SITE(11220))}; invoke(t17252, NM(114), SITE(11221), t17253, uint32_t(1)); }); }), ({ const Value t17254 = N9_15563; ({ const Value t17255[] = {add(y02_15565, d0_15591)}; invoke(t17254, NM(271), SITE(11222), t17255, uint32_t(1)); }); })}), listed({({ const Value t17256 = N9_15563; ({ const Value t17257[] = {get(S37_15557, NM(127), SITE(11223))}; invoke(t17256, NM(114), SITE(11224), t17257, uint32_t(1)); }); }), ({ const Value t17258 = N9_15563; ({ const Value t17259[] = {add(y02_15565, d1_15592)}; invoke(t17258, NM(271), SITE(11225), t17259, uint32_t(1)); }); })}), listed({({ const Value t17260 = N9_15563; ({ const Value t17261[] = {get(S37_15557, NM(126), SITE(11226))}; invoke(t17260, NM(114), SITE(11227), t17261, uint32_t(1)); }); }), ({ const Value t17262 = N9_15563; ({ const Value t17263[] = {add(y02_15565, d1_15592)}; invoke(t17262, NM(271), SITE(11228), t17263, uint32_t(1)); }); })})}), f3_15593, c2_15560);
return undefined;
}
}
Value p_15594 = f1089(d0_15591, n3_15567, F7_15564, S37_15557, y12_15566, M7_15568, ym_15569, N9_15563, y02_15565); Value q3_15595 = f1089(d1_15592, n3_15567, F7_15564, S37_15557, y12_15566, M7_15568, ym_15569, N9_15563, y02_15565);
(void)f1092(listed({element(p_15594, 1.0), element(p_15594, 2.0), element(p_15594, 3.0), element(p_15594, 4.0), element(q3_15595, 4.0), element(q3_15595, 3.0), element(q3_15595, 2.0), element(q3_15595, 1.0)}), f3_15593, c2_15560);
return undefined;
}
// function 41839
static Sleeper g1225(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16245 = c[0]; 
Value a2_16246 = ({ const Value t18951 = S37_16245; ({ const Value t18952[] = {TX(1023)}; invoke(t18951, NM(1091), SITE(12225), t18952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18953 = a2_16246; ({ const Value t18954[] = {get(S37_16245, NM(7), SITE(12226)), get(S37_16245, NM(139), SITE(12227))}; invoke(t18953, NM(1089), SITE(12228), t18954, uint32_t(2)); }); })});
Value l_16247 = ({ const Value t18955 = S37_16245; ({ const Value t18956[] = {TX(1296), get(S37_16245, NM(7), SITE(12229)), Value((num(get(S37_16245, NM(139), SITE(12230))) - 0.02)), made(SHAPE(267), {TX(1297)})}; invoke(t18955, NM(719), SITE(12231), t18956, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18957 = a2_16246; ({ const Value t18958[] = {TX(1117), Value(2.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t18957, NM(1093), SITE(12232), t18958, uint32_t(3)); }); })});
Value t_16248 = ({ const Value t18959 = S37_16245; ({ const Value t18960[] = {TX(1298), add(get(S37_16245, NM(7), SITE(12233)), Value(0.3)), Value((num(get(S37_16245, NM(139), SITE(12234))) - 0.06)), made(SHAPE(268), {TX(1299), Value(0.8), Value(0.28)})}; invoke(t18959, NM(719), SITE(12235), t18960, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18961 = a2_16246; ({ const Value t18962[] = {TX(1165), Value(1.6)}; invoke(t18961, NM(1093), SITE(12236), t18962, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18963 = a2_16246; ({ const Value t18964[] = {Value((num(element(get(S37_16245, NM(348), SITE(12237)), 0.0)) - 1.0)), get(S37_16245, NM(139), SITE(12238))}; invoke(t18963, NM(1089), SITE(12239), t18964, uint32_t(2)); }); })});
Value b_16249 = ({ const Value t18965 = S37_16245; ({ const Value t18966[] = {TX(1022), TX(9)}; invoke(t18965, NM(1091), SITE(12240), t18966, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18967 = b_16249; ({ const Value t18968[] = {add(get(S37_16245, NM(7), SITE(12241)), Value(1.0)), get(S37_16245, NM(139), SITE(12242))}; invoke(t18967, NM(1089), SITE(12243), t18968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18969 = b_16249; ({ const Value t18970[] = {TX(828), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t18969, NM(1093), SITE(12244), t18970, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18971 = b_16249; ({ const Value t18972[] = {TX(1300), Value(3.0)}; invoke(t18971, NM(1093), SITE(12245), t18972, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18973 = a2_16246; ({ const Value t18974[] = {Value((num(get(S37_16245, NM(7), SITE(12246))) - 1.2)), get(S37_16245, NM(139), SITE(12247))}; invoke(t18973, NM(1089), SITE(12248), t18974, uint32_t(2)); }); })});
(void)({ const double t18975 = 1.0; set(a2_16246, NM(145), Value(t18975), SITE(12249)); t18975; });
(void)(co_await Each{({ const Value t18976 = S37_16245; ({ const Value t18977[] = {({ const Value t18978 = a2_16246; ({ const Value t18979[] = {TX(1283), Value(3.0)}; invoke(t18978, NM(1093), SITE(12250), t18979, uint32_t(2)); }); }), ({ const Value t18980 = b_16249; ({ const Value t18981[] = {TX(1283), Value(3.0)}; invoke(t18980, NM(1093), SITE(12251), t18981, uint32_t(2)); }); })}; invoke(t18976, NM(300), SITE(12252), t18977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18982 = a2_16246; ({ const Value t18983[] = {TX(828), Value(2.0)}; invoke(t18982, NM(1093), SITE(12253), t18983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18984 = S37_16245; ({ const Value t18985[] = {({ const Value t18986 = b_16249; ({ const Value t18987[] = {Value(1.0)}; invoke(t18986, NM(590), SITE(12254), t18987, uint32_t(1)); }); }), ({ const Value t18988 = a2_16246; ({ const Value t18989[] = {TX(1301), Value(12.0)}; invoke(t18988, NM(1093), SITE(12255), t18989, uint32_t(2)); }); })}; invoke(t18984, NM(300), SITE(12256), t18985, uint32_t(2)); }); })});
(void)({ const bool t18991 = ({ const bool t18990 = true; set(t_16248, NM(1097), Value(t18990), SITE(12257)); t18990; }); set(l_16247, NM(1097), Value(t18991), SITE(12258)); t18991; });
(void)(co_await Each{({ const Value t18992 = a2_16246; ({ const Value t18993[] = {Value((-1.0))}; invoke(t18992, NM(590), SITE(12259), t18993, uint32_t(1)); }); })});
co_return undefined;
}
Value w1225(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1225(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41921
Value w1240(const Call& c) { (void)c;     Value a2_16281 = c[0]; 
return ({ const Value t19129 = get(a2_16281, NM(1105), SITE(12352)); truthy(t19129) ? t19129 : get(a2_16281, NM(1097), SITE(12353)); });
}
// function 41973
Value w1255(const Call& c) { (void)c;     Value S37_16305 = c[0]; 
return ({ Obj* t19252 = object(5); copyInto(t19252, ({ const Value t19253 = S37_16305; ({ const Value t19254[] = {TX(1023)}; invoke(t19253, NM(731), SITE(12426), t19254, uint32_t(1)); }); })); t19252->put(NM(104), Value(2.0)); t19252->put(NM(105), TX(1322)); t19252->put(NM(94), Value(1.0)); t19252->put(NM(847), TX(679)); Value{t19252}; });
}
// function 42705
static Sleeper g1380(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_16199 = c.fn->held_()[0]; Value S37_16563 = c[0]; 
Value a2_16564 = ({ const Value t20803 = S37_16563; ({ const Value t20804[] = {({ const Value t20805 = S37_16563; ({ const Value t20806[] = {TX(1030), ({ Obj* t20807 = object(2); copyInto(t20807, CREW_16199); t20807->put(NM(847), ({ 0.0; undefined; })); Value{t20807}; })}; invoke(t20805, NM(731), SITE(13521), t20806, uint32_t(2)); }); }), TX(254)}; invoke(t20803, NM(1091), SITE(13522), t20804, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20808 = a2_16564; ({ const Value t20809[] = {get(S37_16563, NM(7), SITE(13523)), get(S37_16563, NM(139), SITE(13524)), made(SHAPE(269), {Value(true)})}; invoke(t20808, NM(1089), SITE(13525), t20809, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20810 = a2_16564; ({ const Value t20811[] = {TX(1268), Value(1.7)}; invoke(t20810, NM(1093), SITE(13526), t20811, uint32_t(2)); }); })});
(void)({ const Value t20812 = S37_16563; ({ const Value t20813[] = {TX(1057), Value((-24.0)), a2_16564, Value(0.6)}; invoke(t20812, NM(1075), SITE(13527), t20813, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20814 = a2_16564; ({ const Value t20815[] = {TX(1042), ({ const Value t20816 = S37_16563; ({ const Value t20817[] = {Value(5.0), Value(8.0)}; invoke(t20816, NM(146), SITE(13528), t20817, uint32_t(2)); }); }), made(SHAPE(169), {TX(1131)})}; invoke(t20814, NM(1093), SITE(13529), t20815, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20818 = a2_16564; ({ const Value t20819[] = {TX(828), Value(1.6)}; invoke(t20818, NM(1093), SITE(13530), t20819, uint32_t(2)); }); })});
if (truthy(({ const Value t20820 = S37_16563; ({ const Value t20821[] = {Value(0.5)}; invoke(t20820, NM(254), SITE(13531), t20821, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20822 = a2_16564; ({ const Value t20823[] = {TX(1279), Value(3.0), made(SHAPE(169), {TX(1043)})}; invoke(t20822, NM(1093), SITE(13532), t20823, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20824 = a2_16564; ({ const Value t20825[] = {TX(1268), Value(1.7)}; invoke(t20824, NM(1093), SITE(13533), t20825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20826 = a2_16564; ({ const Value t20827[] = {TX(1268), Value(1.7)}; invoke(t20826, NM(1093), SITE(13534), t20827, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20828 = a2_16564; ({ const Value t20829[] = {TX(254), made(SHAPE(269), {Value(true)})}; invoke(t20828, NM(590), SITE(13535), t20829, uint32_t(2)); }); })});
co_return undefined;
}
Value w1380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 42857
static Sleeper g1403(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16611 = c[0]; Value x_16612 = c[1]; Value t21139 = c[2]; if (t21139.undef()) t21139 = Value(false); Value loud_16613 = t21139; 
double s2_16614 = (truthy(loud_16613) ? ({ ({ const Value t21140 = S37_16611; ({ const Value t21141[] = {TX(1089), Value((-8.0)), made(SHAPE(275), {Value((num(element(get(S37_16611, NM(348), SITE(13724)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t21140, NM(1075), SITE(13725), t21141, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_16614; undefined; });
Value v_16615 = (co_await Each{({ const Value t21142 = S37_16611; ({ const Value t21143[] = {made(SHAPE(290), {TX(1291), ({ const Value t21145 = ({ Value t21144 = G.COPS_1580; element(t21144, get(get(S37_16611, NM(586), SITE(13726)), NM(79), SITE(13727))); }); truthy(t21145) ? t21145 : TX(655); }), x_16612, loud_16613})}; invoke(t21142, NM(1099), SITE(13728), t21143, uint32_t(1)); }); })});
if (!truthy(v_16615)) {
co_return null;
}
(void)({ const Value t21148 = ({ const Value t21147 = loud_16613; !truthy(t21147) ? t21147 : ({ const Value t21146[] = {S37_16611, TX(1419), v_16615, made(SHAPE(291), {Value(1.5)})}; call(G.ride3_1593, undefined, t21146, uint32_t(4)); }); }); set(v_16615, NM(73), t21148, SITE(13729)); t21148; });
co_return v_16615;
}
Value w1403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44354
static Sleeper g1575(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17016 = c[0]; 
Value a2_17017 = ({ const Value t24239 = S37_17016; ({ const Value t24240[] = {({ const Value t24241 = S37_17016; ({ const Value t24242[] = {TX(1023), TX(1272), TX(1039)}; invoke(t24241, NM(1090), SITE(15809), t24242, uint32_t(3)); }); }), ({ const Value t24243 = S37_17016; ({ const Value t24244[] = {TX(13), TX(9)}; invoke(t24243, NM(1090), SITE(15810), t24244, uint32_t(2)); }); })}; invoke(t24239, NM(1091), SITE(15811), t24240, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24245 = a2_17017; ({ const Value t24246[] = {Value((num(get(G.WC_1563, NM(1034), SITE(15812))) - 0.5)), get(G.Z_1607, NM(367), SITE(15813)), made(SHAPE(269), {Value(true)})}; invoke(t24245, NM(1089), SITE(15814), t24246, uint32_t(3)); }); })});
{ double i_17019 = 0.0;
for (; (i_17019 < 3.0); (i_17019 = (i_17019 + 1.0))) {
{
(void)({ const double t24248 = 1.0; set(a2_17017, NM(145), Value(t24248), SITE(15815)); t24248; });
(void)({ const Value t24249 = S37_17016; ({ const Value t24250[] = {TX(1566), Value((-22.0)), a2_17017}; invoke(t24249, NM(1075), SITE(15816), t24250, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24251 = a2_17017; ({ const Value t24252[] = {TX(1505), Value(0.9)}; invoke(t24251, NM(1093), SITE(15817), t24252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24253 = a2_17017; ({ const Value t24254[] = {TX(1058), ({ const Value t24255 = S37_17016; ({ const Value t24256[] = {Value(2.0), Value(4.0)}; invoke(t24255, NM(146), SITE(15818), t24256, uint32_t(2)); }); })}; invoke(t24253, NM(1093), SITE(15819), t24254, uint32_t(2)); }); })});
}
} }
(void)({ const Value t24257 = a2_17017; ({ const Value t24258[] = {TX(1410), Value((-20.0))}; invoke(t24257, NM(1135), SITE(15820), t24258, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24259 = a2_17017; ({ const Value t24260[] = {TX(1283), Value(2.4)}; invoke(t24259, NM(1093), SITE(15821), t24260, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24261 = a2_17017; ({ const Value t24262[] = {Value(16.5), get(G.Z_1607, NM(694), SITE(15822)), made(SHAPE(269), {Value(true)})}; invoke(t24261, NM(1089), SITE(15823), t24262, uint32_t(3)); }); })});
(void)({ const Value t24263 = S37_17016; ({ const Value t24264[] = {TX(1561), Value((-27.0)), a2_17017}; invoke(t24263, NM(1075), SITE(15824), t24264, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24265 = a2_17017; ({ const Value t24266[] = {TX(1562), Value(8.0), made(SHAPE(260), {Value(1.0)})}; invoke(t24265, NM(1093), SITE(15825), t24266, uint32_t(3)); }); })});
Value o_17018 = ({ const Value t24267 = S37_17016; ({ const Value t24268[] = {TX(1022), get(G.WC_1563, NM(1034), SITE(15826)), get(G.Z_1607, NM(367), SITE(15827))}; invoke(t24267, NM(486), SITE(15828), t24268, uint32_t(3)); }); });
(void)({ const double t24269 = 1.0; set(o_17018, NM(145), Value(t24269), SITE(15829)); t24269; });
(void)({ const Value t24270 = S37_17016; ({ const Value t24271[] = {TX(1484), Value((-24.0)), o_17018}; invoke(t24270, NM(1075), SITE(15830), t24271, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24272 = o_17018; ({ const Value t24273[] = {TX(1113), Value(2.0)}; invoke(t24272, NM(1093), SITE(15831), t24273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24274 = o_17018; ({ const Value t24275[] = {TX(1141), Value(2.4)}; invoke(t24274, NM(1093), SITE(15832), t24275, uint32_t(2)); }); })});
(void)({ const Value t24276 = S37_17016; ({ const Value t24277[] = {({ const Value t24278 = o_17018; ({ const Value t24279[] = {Value((-1.0))}; invoke(t24278, NM(590), SITE(15833), t24279, uint32_t(1)); }); })}; invoke(t24276, NM(343), SITE(15834), t24277, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24280 = a2_17017; ({ const Value t24281[] = {TX(1286), Value(2.0)}; invoke(t24280, NM(1093), SITE(15835), t24281, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24282 = a2_17017; ({ const Value t24283[] = {Value(1.0)}; invoke(t24282, NM(590), SITE(15836), t24283, uint32_t(1)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44802
Value w1630(const Call& c) { (void)c;   const Value S37_17158 = c.fn->held_()[0];  Value a2_17166 = c[0]; Value i_17167 = c[1]; 
return ({ const Value t25256 = Value(function(w1631, "", 0, {a2_17166, S37_17158, i_17167}, 0)); call(t25256, undefined, nullptr, uint32_t(0)); });
}
// function 45172
Value w1678(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17315 = c[0]; 
return ({ const Value t26126 = a2_17315; ({ const Value t26127[] = {Value((-1.0)), G.slow2_1601}; invoke(t26126, NM(590), SITE(17010), t26127, uint32_t(2)); }); });
}
// function 49856
Value w1824(const Call& c) { (void)c;   const Value C7_17860 = c.fn->held_()[0]; const Value c2_17851 = c.fn->held_()[1]; const Value q2_17857 = c.fn->held_()[2];   
(void)({ const Value t28684 = get(C7_17860, NM(202), SITE(18904)); set(c2_17851, NM(27), t28684, SITE(18905)); t28684; });
(void)({ const Value t28685 = c2_17851; ({ const Value t28686[] = {get(q2_17857, NM(127), SITE(18906))}; invoke(t28685, NM(182), SITE(18907), t28686, uint32_t(1)); }); });
return undefined;
}
// still12 52876
double f1872(Value X_18809, Value z_18810, Value kind3_18811, Value calm2_18786, Value stay_18775) { Globals& G = *now_; 
double k_18812 = 1.0;
for (Walk t30418(calm2_18786); t30418.next();) { const Value t30419 = listOf(t30418.now()); Value x_18813 = element(t30419, 0.0); Value half6_18814 = element(t30419, 1.0); Value Z6_18815 = element(t30419, 2.0); Value on13_18816 = element(t30419, 3.0);
(void)(k_18812 = ({ double t30424 = k_18812; (t30424 * (1.0 - ({ double t30423 = ({ double t30421 = (num(on13_18816) * ((equal(kind3_18811, TX(1710)) && !truthy(({ const Value t30420 = stay_18775; !truthy(t30420) ? t30420 : Value(less(z_18810, Value((num(Z6_18815) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t30421 * std::exp((-Jpow(((num(X_18809) - num(x_18813)) / num(half6_18814)), 4.0)))); }); (t30423 * num((truthy(stay_18775) ? Value(1.0) : ({ const Value t30422[] = {z_18810, Value((num(Z6_18815) * 0.22)), Value((num(Z6_18815) * 0.42))}; call(G.ease_263, undefined, t30422, uint32_t(3)); })))); }))); }));
}
return k_18812;
}
// forget 53885
Value f1896() { Globals& G = *now_; 
for (Keys t30845(G.TOLD2_1846); t30845.next();) { Value k_19133 = t30845.now();
(void)eraseAt(G.TOLD2_1846, k_19133);
}
return undefined;
}
// Yb 57270
double f1956(Value e_19454, Value X_19455, Value q2_19388, double mid5_19414, Value dip2_19413, Value sd_19411) { Globals& G = *now_; 
return ({ double t31809 = ({ double t31806 = ({ double t31805 = (num(e_19454) * 1.35); (t31805 + (0.7 * num(({ const Value t31804[] = {get(q2_19388, NM(141), SITE(20736)), e_19454}; call(G.hash_264, undefined, t31804, uint32_t(2)); })))); }); (t31806 + ((num(X_19455) - mid5_19414) * num(dip2_19413))); }); (t31809 + (0.5 * num(({ const Value t31807[] = {sd_19411, Value(995.0), Value(({ double t31808 = (num(X_19455) / 14.0); (t31808 + (num(e_19454) * 0.3)); }))}; call(G.noise_265, undefined, t31807, uint32_t(3)); })))); });
}
// col 58893
Value f2104(Value x_20520, Value out10_20521, double o_20522, Value SL__20523, Value az_20344, Value angle_20338, double D10_20337) { Globals& G = *now_; if (missing(SL__20523)) SL__20523 = G.SL_2056; 
double da_20524 = ({ double t33580 = std::fabs((num(az_20344) - num(({ const Value t33579[] = {x_20520}; call(angle_20338, undefined, t33579, uint32_t(1)); })))); Jmod(t33580, G.TAU32_2025); });
if ((da_20524 > M_PI)) {
(void)(da_20524 = ({ double t33581 = G.TAU32_2025; (t33581 - da_20524); }));
}
Value i_20525 = ({ const Value t33582[] = {G.VA_2017, Value((da_20524 / D10_20337)), G.W4_2038}; call(G.near4_2037, undefined, t33582, uint32_t(3)); });
{ double v_20526 = 0.0;
for (; ({ double t33584 = v_20526; less(Value(t33584), G.NV_2028, 0); }); (v_20526 = (v_20526 + 1.0))) {
{
double l_20527 = 0.0; double a2_20528 = 0.0; double b_20529 = 0.0;
{ double k_20530 = 0.0;
for (; (k_20530 < 4.0); (k_20530 = (k_20530 + 1.0))) {
{
Value w_20531 = ({ Value t33586 = G.W4_2038; element(t33586, k_20530); });
if (!truthy(w_20531)) {
continue;
}
double j_20532 = (({ double t33588 = (num(add(Value(({ double t33587 = v_20526; (t33587 * num(G.NA_2029)); })), i_20525)) - 1.0); (t33588 + k_20530); }) * 3.0);
(void)(l_20527 = ({ double t33589 = l_20527; (t33589 + (num(w_20531) * num(element(SL__20523, j_20532)))); }));
(void)(a2_20528 = ({ double t33590 = a2_20528; (t33590 + (num(w_20531) * num(element(SL__20523, (j_20532 + 1.0))))); }));
(void)(b_20529 = ({ double t33591 = b_20529; (t33591 + (num(w_20531) * num(element(SL__20523, (j_20532 + 2.0))))); }));
}
} }
(void)({ double t33593 = (o_20522 + (v_20526 * 3.0)); ({ const double t33592 = l_20527; put(out10_20521, Value(t33593), Value(t33592)); t33592; }); });
(void)({ double t33595 = ((o_20522 + (v_20526 * 3.0)) + 1.0); ({ const double t33594 = a2_20528; put(out10_20521, Value(t33595), Value(t33594)); t33594; }); });
(void)({ double t33597 = ((o_20522 + (v_20526 * 3.0)) + 2.0); ({ const double t33596 = b_20529; put(out10_20521, Value(t33597), Value(t33596)); t33596; }); });
}
} }
return undefined;
}
// p 62156
Value f2234(Value x_21584, Value o_21585, double h4_21586, Value PX_21536, Value PY_21537, Value m3_21538, Value w_21539) { 
return listed({({ const Value t35112[] = {x_21584, Value(f2231(o_21585))}; call(PX_21536, undefined, t35112, uint32_t(2)); }), Value(({ Value t35115 = ({ const Value t35113[] = {f2229(x_21584, w_21539), Value(f2231(o_21585))}; call(PY_21537, undefined, t35113, uint32_t(2)); }); (num(t35115) - (h4_21586 * num(({ const Value t35114[] = {Value(f2231(o_21585))}; call(m3_21538, undefined, t35114, uint32_t(1)); })))); }))});
}
// lo 64233
Value f2304(double X_22408, Box* land2_21679, double n3_22392, Box* f3_21682, double dx2_22403) { 
return ({ Value t37600 = get(element(get(land2_21679->v, NM(813), SITE(24043)), (n3_22392 + 1.0)), NM(203), SITE(24044)); element(t37600, ({ const Value t37598 = land2_21679->v; ({ const Value t37599[] = {Value((n3_22392 + 1.0)), f3_21682->v, Value(Jround((X_22408 / dx2_22403)))}; invoke(t37598, NM(1436), SITE(24045), t37599, uint32_t(3)); }); })); });
}
// function 64819
Value w2352(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22771 = c.fn->held_()[0]; Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_22772 = c.fn->held_()[2]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_22719 = num(c.fn->held_()[4]);  Value i_22795 = c[0]; 
if (truthy(get(element(l_22771, i_22795), NM(823), SITE(24577)))) {
{
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38572 = WX_21719->v; ({ const Value t38573[] = {element(l_22771, add(i_22795, Value(1.0))), element(l_22771, add(i_22795, Value(4.0))), name_22772}; invoke(t38572, NM(476), SITE(24578), t38573, uint32_t(3)); }); }));
}
for (Walk t38574(get(element(l_22771, i_22795), NM(823), SITE(24579))); t38574.next();) { Value q2_22796 = t38574.now();
(void)({ const Value t38575[] = {c2_21661->v, q2_22796, element(l_22771, add(i_22795, Value(1.0))), element(l_22771, add(i_22795, Value(2.0))), element(l_22771, add(i_22795, Value(3.0))), Value((1.0 + (blur3_22719 / ((num(element(l_22771, add(i_22795, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2206, undefined, t38575, uint32_t(6)); });
}
}
}
return undefined;
}
// function 64882
Value w2360(const Call& c) { (void)c;   const Value l_22811 = c.fn->held_()[0];  Value a2_22837 = c[0]; Value __22838 = c[1]; Value i_22839 = c[2]; 
return ((Jmod(num(i_22839), 5.0) == 3.0) ? Value(Jmax(num(a2_22837), num(element(l_22811, i_22839)))) : a2_22837);
}
// winter3 64944
Value f2370(Value l_22879, Value name_22880, Value z_22881, double blur3_22882, Box* tone3_21761, Box* L5_21718, Box* c2_21661, Box* WX_21719, Box* frost_21751, Box* ground7_21754, Box* snowy7_21750, Box* white2_21712, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
Value list5_22883 = ({ Value t38682 = G.SHAPES2_2196; element(t38682, (equal(name_22880, TX(1920)) ? TX(103) : (equal(name_22880, TX(1921)) ? TX(901) : TX(1852)))); }); Value wood5_22884 = ({ const Value t38683[] = {f2549(z_22881, ({ const Value t38684 = L5_21718->v; ({ const Value t38685[] = {(equal(name_22880, TX(1921)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t38684, NM(297), SITE(24639), t38685, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24640)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24641))))))}; call(G.mixc2_2024, undefined, t38683, uint32_t(3)); }); double soft9_22885 = (1.0 / (1.0 + (blur3_22882 / 10.0)));
for (Walk t38686(listed({Value(0.0), Value(1.0)})); t38686.next();) { Value pass2_22886 = t38686.now();
{
(void)({ const Value t38687 = c2_21661->v; invoke(t38687, NM(180), SITE(24642), nullptr, uint32_t(0)); });
double W9_22887 = 0.0;
{ double i_22888 = 0.0;
for (; ({ double t38689 = i_22888; less(Value(t38689), lengthOf(l_22879, SITE(24643)), 0); }); (void)(i_22888 = (i_22888 + 5.0))) {
{
Value X_22889 = element(l_22879, (i_22888 + 1.0)); Value Y2_22890 = element(l_22879, (i_22888 + 2.0)); Value T7_22891 = element(l_22879, (i_22888 + 3.0)); Value q2_22892 = element(list5_22883, ({ Value t38692 = ({ double t38691 = ({ Value t38690 = element(l_22879, (i_22888 + 4.0)); Jmod(num(t38690), num(lengthOf(list5_22883, SITE(24644)))); }); add(Value(t38691), lengthOf(list5_22883, SITE(24645))); }); Jmod(num(t38692), num(lengthOf(list5_22883, SITE(24646)))); })); double turn8_22893 = (truthy(double(i32(num(element(l_22879, (i_22888 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_22894 = (less(T7_22891, Value(34.0), 0) ? 1.0 : 0.0); double lean5_22895 = (truthy(WX_21719->v) ? (num(({ const Value t38693 = WX_21719->v; ({ const Value t38694[] = {X_22889, element(l_22879, (i_22888 + 4.0)), name_22880}; invoke(t38693, NM(476), SITE(24647), t38694, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_22887 = Jmax(W9_22887, num(T7_22891)));
for (Walk t38695(q2_22892); t38695.next();) { const Value t38696 = listOf(t38695.now()); Value a2_22896 = element(t38696, 0.0); Value b_22897 = element(t38696, 1.0); Value e_22898 = element(t38696, 2.0); Value g_22899 = element(t38696, 3.0); Value deep5_22900 = element(t38696, 4.0);
{
if ((!equal(Value((less(deep5_22900, Value(2.0), 1) ? 0.0 : 1.0)), pass2_22886) || less(deep5_22900, Value(cut3_22894), 0))) {
continue;
}
(void)({ const Value t38697 = c2_21661->v; ({ const Value t38698[] = {add(X_22889, Value((({ double t38699 = (num(a2_22896) * turn8_22893); (t38699 + ((lean5_22895 * num(b_22897)) * num(b_22897))); }) * num(T7_22891)))), Value((num(Y2_22890) - (num(b_22897) * num(T7_22891))))}; invoke(t38697, NM(187), SITE(24648), t38698, uint32_t(2)); }); });
(void)({ const Value t38700 = c2_21661->v; ({ const Value t38701[] = {add(X_22889, Value((({ double t38702 = (num(e_22898) * turn8_22893); (t38702 + ((lean5_22895 * num(g_22899)) * num(g_22899))); }) * num(T7_22891)))), Value((num(Y2_22890) - (num(g_22899) * num(T7_22891))))}; invoke(t38700, NM(186), SITE(24649), t38701, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38703 = TX(91); set(c2_21661->v, NM(178), t38703, SITE(24650)); t38703; });
(void)({ Value t38706 = c2_21661->v; ({ const Value t38705 = ({ const Value t38704[] = {(truthy(pass2_22886) ? f2545(wood5_22884, Value(0.18), snowy7_21750, white2_21712) : wood5_22884), Value(((truthy(pass2_22886) ? 0.66 : 0.95) * soft9_22885))}; call(G.css2_2023, undefined, t38704, uint32_t(2)); }); set(t38706, NM(179), t38705, SITE(24651)); t38705; }); });
(void)({ Value t38711 = c2_21661->v; ({ const Value t38710 = (truthy(pass2_22886) ? ({ const Value t38707[] = {Value((W9_22887 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_260, undefined, t38707, uint32_t(3)); }) : (equal(name_22880, TX(1921)) ? ({ const Value t38708[] = {Value((W9_22887 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_260, undefined, t38708, uint32_t(3)); }) : ({ const Value t38709[] = {Value((W9_22887 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_260, undefined, t38709, uint32_t(3)); }))); set(t38711, NM(183), t38710, SITE(24652)); t38710; }); });
(void)({ const Value t38712 = c2_21661->v; invoke(t38712, NM(184), SITE(24653), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38713 = TX(335); set(c2_21661->v, NM(178), t38713, SITE(24654)); t38713; });
return undefined;
}
// picnic2 66705
Value f2481(double x_23721, Value y_23722, Value a2_23723, Box* c2_21661) { Globals& G = *now_; 
(void)({ Value t41177 = c2_21661->v; ({ const Value t41176 = ({ const Value t41175[] = {G.WHITE11_2166, a2_23723}; call(G.css2_2023, undefined, t41175, uint32_t(2)); }); set(t41177, NM(179), t41176, SITE(26097)); t41176; }); });
(void)({ const double t41178 = 1.2; set(c2_21661->v, NM(183), Value(t41178), SITE(26098)); t41178; });
(void)({ const Value t41179 = c2_21661->v; invoke(t41179, NM(180), SITE(26099), nullptr, uint32_t(0)); });
(void)({ const Value t41180 = c2_21661->v; ({ const Value t41181[] = {Value((x_23721 - 4.0)), Value((num(y_23722) - 2.0))}; invoke(t41180, NM(187), SITE(26100), t41181, uint32_t(2)); }); });
(void)({ const Value t41182 = c2_21661->v; ({ const Value t41183[] = {Value((x_23721 + 4.0)), Value((num(y_23722) - 2.0))}; invoke(t41182, NM(186), SITE(26101), t41183, uint32_t(2)); }); });
(void)({ const Value t41184 = c2_21661->v; ({ const Value t41185[] = {Value((x_23721 - 6.0)), add(y_23722, Value(1.4))}; invoke(t41184, NM(187), SITE(26102), t41185, uint32_t(2)); }); });
(void)({ const Value t41186 = c2_21661->v; ({ const Value t41187[] = {Value((x_23721 + 6.0)), add(y_23722, Value(1.4))}; invoke(t41186, NM(186), SITE(26103), t41187, uint32_t(2)); }); });
(void)({ const Value t41188 = c2_21661->v; ({ const Value t41189[] = {Value((x_23721 - 2.4)), Value((num(y_23722) - 2.0))}; invoke(t41188, NM(187), SITE(26104), t41189, uint32_t(2)); }); });
(void)({ const Value t41190 = c2_21661->v; ({ const Value t41191[] = {Value((x_23721 - 4.4)), add(y_23722, Value(5.0))}; invoke(t41190, NM(186), SITE(26105), t41191, uint32_t(2)); }); });
(void)({ const Value t41192 = c2_21661->v; ({ const Value t41193[] = {Value((x_23721 + 2.4)), Value((num(y_23722) - 2.0))}; invoke(t41192, NM(187), SITE(26106), t41193, uint32_t(2)); }); });
(void)({ const Value t41194 = c2_21661->v; ({ const Value t41195[] = {Value((x_23721 + 4.4)), add(y_23722, Value(5.0))}; invoke(t41194, NM(186), SITE(26107), t41195, uint32_t(2)); }); });
(void)({ const Value t41196 = c2_21661->v; invoke(t41196, NM(184), SITE(26108), nullptr, uint32_t(0)); });
return undefined;
}
// Yb 69070
double f2690(Value b_24837, Value y_24812, Value m3_24813) { 
return (num(y_24812) - (num(b_24837) * num(m3_24813)));
}
Value w2690(const Call& c) { (void)c; const Value y_24812 = c.fn->held_()[0]; const Value m3_24813 = c.fn->held_()[1]; return Value(f2690(c[0], y_24812, m3_24813)); }
// fronts5 72942
Value f2831(Value K2_25804) { Globals& G = *now_; 
Value kinds4_25805 = ({ const Value t45166[] = {({ const Value t45169 = ({ const Value t45167 = get(K2_25804, NM(218), SITE(28660)); ({ const Value t45168[] = {Value(function(w2832, "", 1, {}, 2))}; invoke(t45167, NM(53), SITE(28661), t45168, uint32_t(1)); }); }); ({ const Value t45170[] = {Value(function(w2833, "", 1, {K2_25804}, 2))}; invoke(t45169, NM(16), SITE(28662), t45170, uint32_t(1)); }); })}; construct(global(NM(492), SITE(28663)), t45166, uint32_t(1)); });
if (truthy(({ const Value t45171 = kinds4_25805; ({ const Value t45172[] = {TX(39)}; invoke(t45171, NM(58), SITE(28664), t45172, uint32_t(1)); }); }))) {
(void)f2834(K2_25804);
}
if (truthy(({ const Value t45173 = kinds4_25805; ({ const Value t45174[] = {TX(2063)}; invoke(t45173, NM(58), SITE(28665), t45174, uint32_t(1)); }); }))) {
(void)({ const Value t45175 = get(get(K2_25804, NM(150), SITE(28666)), NM(79), SITE(28667)); ({ const Value t45176[] = {K2_25804, G.cells2_2457}; invoke(t45175, NM(1640), SITE(28668), t45176, uint32_t(2)); }); });
}
if (truthy(({ const Value t45177 = kinds4_25805; ({ const Value t45178[] = {TX(2047)}; invoke(t45177, NM(58), SITE(28669), t45178, uint32_t(1)); }); }))) {
(void)f2849(K2_25804);
}
if (truthy(({ const Value t45179 = kinds4_25805; ({ const Value t45180[] = {TX(61)}; invoke(t45179, NM(58), SITE(28670), t45180, uint32_t(1)); }); }))) {
(void)({ const Value t45181 = G.view3_2413; ({ const Value t45182[] = {K2_25804}; invoke(t45181, NM(1479), SITE(28671), t45182, uint32_t(1)); }); });
}
return undefined;
}
Value w2831(const Call& c) { (void)c;  return Value(f2831(c[0])); }
// r 73137
Value f2855(Value n3_25916, Value sd_25904, Box* i_25910) { Globals& G = *now_; 
return ({ const Value t45520[] = {sd_25904, add(Value(1895.0), n3_25916), i_25910->v}; call(G.hash_264, undefined, t45520, uint32_t(3)); });
}
Value w2855(const Call& c) { (void)c; const Value sd_25904 = c.fn->held_()[0]; Box* i_25910 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2855(c[0], sd_25904, i_25910)); }
// halo3 77653
Value f2886(Value K2_26167) { Globals& G = *now_; 
double v_26168 = ({ Value t46088 = get(get(K2_26167, NM(192), SITE(29159)), NM(224), SITE(29160)); (num(t46088) * num(({ const Value t46086 = get(K2_26167, NM(150), SITE(29161)); ({ const Value t46087[] = {get(K2_26167, NM(78), SITE(29162)), call(G.LIGHTS_2572, undefined, nullptr, uint32_t(0))}; invoke(t46086, NM(329), SITE(29163), t46087, uint32_t(2)); }); }))); });
if ((v_26168 < 0.03)) {
return undefined;
}
const Value t46089 = K2_26167; needObject(t46089); Value c2_26169 = get(t46089, NM(160), SITE(29164)); Value L5_26170 = get(t46089, NM(192), SITE(29165)); Value y_26171 = ({ const Value t46090 = K2_26167; ({ const Value t46091[] = {({ const Value t46092 = get(K2_26167, NM(150), SITE(29166)); ({ const Value t46093[] = {get(K2_26167, NM(78), SITE(29167))}; invoke(t46092, NM(42), SITE(29168), t46093, uint32_t(1)); }); }), Value(900.0)}; invoke(t46090, NM(324), SITE(29169), t46091, uint32_t(2)); }); }); double H6_26172 = (truthy(get(get(K2_26167, NM(113), SITE(29172)), NM(203), SITE(29173))) ? (num(get(get(K2_26167, NM(113), SITE(29170)), NM(203), SITE(29171))) * 0.42) : 340.0); Value g_26173 = ({ const Value t46094 = c2_26169; ({ const Value t46095[] = {Value(0.0), Value((num(y_26171) - H6_26172)), Value(0.0), y_26171}; invoke(t46094, NM(295), SITE(29174), t46095, uint32_t(4)); }); });
(void)({ const Value t46096 = g_26173; ({ const Value t46097[] = {Value(0.0), ({ const Value t46098 = K2_26167; ({ const Value t46099[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t46098, NM(263), SITE(29175), t46099, uint32_t(2)); }); })}; invoke(t46096, NM(45), SITE(29176), t46097, uint32_t(2)); }); });
(void)({ const Value t46100 = g_26173; ({ const Value t46101[] = {Value(0.55), ({ const Value t46102 = K2_26167; ({ const Value t46103[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26168))}; invoke(t46102, NM(263), SITE(29177), t46103, uint32_t(2)); }); })}; invoke(t46100, NM(45), SITE(29178), t46101, uint32_t(2)); }); });
(void)({ const Value t46104 = g_26173; ({ const Value t46105[] = {Value(1.0), ({ const Value t46106 = K2_26167; ({ const Value t46107[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26168))}; invoke(t46106, NM(263), SITE(29179), t46107, uint32_t(2)); }); })}; invoke(t46104, NM(45), SITE(29180), t46105, uint32_t(2)); }); });
(void)({ const Value t46108 = g_26173; set(c2_26169, NM(27), t46108, SITE(29181)); t46108; });
(void)({ const Value t46109 = c2_26169; ({ const Value t46110[] = {get(get(K2_26167, NM(113), SITE(29182)), NM(7), SITE(29183)), Value((num(y_26171) - H6_26172)), Value(({ Value t46111 = get(K2_26167, NM(327), SITE(29184)); (num(t46111) - num(get(get(K2_26167, NM(113), SITE(29185)), NM(7), SITE(29186)))); })), Value((H6_26172 + 4.0))}; invoke(t46109, NM(46), SITE(29187), t46110, uint32_t(4)); }); });
(void)({ L5_26170; undefined; });
return undefined;
}
// function 80682
Value w2989(const Call& c) { (void)c;     Value q2_26912 = c[0]; 
return add(q2_26912, Value(((250.0 - num(q2_26912)) * 0.35)));
}
// function 84535
Value w3142(const Call& c) { (void)c;   const Value c2_28161 = c.fn->held_()[0]; const Value PX_28165 = c.fn->held_()[1]; const double z_28170 = num(c.fn->held_()[2]); const double m3_28171 = num(c.fn->held_()[3]); const Value PY_28166 = c.fn->held_()[4]; const Value world_28164 = c.fn->held_()[5];  Value X_28210 = c[0]; Value i_28211 = c[1]; 
return ({ const Value t50526 = c2_28161; const Value t50527 = element(t50526, (truthy(i_28211) ? TX(116) : TX(117))); ({ const Value t50528[] = {({ const Value t50529[] = {X_28210, Value(z_28170)}; call(PX_28165, undefined, t50529, uint32_t(2)); }), Value((f3140(X_28210, PY_28166, world_28164, z_28170, m3_28171) + (0.35 * m3_28171)))}; call(t50527, t50526, t50528, uint32_t(2)); }); });
}
// done2 90067
Value f3206(Box* l_28751, Value c2_28738, Value base11_28748, Value css12_28739, Value col_28749, Value K2_28729, Value L5_28740, Value z_28731, Value foot_2_28750, double m3_28746) { Globals& G = *now_; 
if (less(lengthOf(l_28751->v, SITE(32359)), Value(1.0), 1)) {
{
(void)({ const Value t51607 = c2_28738; invoke(t51607, NM(180), SITE(32360), nullptr, uint32_t(0)); });
(void)({ const Value t51608 = c2_28738; ({ const Value t51609[] = {Value((num(element(element(l_28751->v, 0.0), 0.0)) - 2.0)), base11_28748}; invoke(t51608, NM(187), SITE(32361), t51609, uint32_t(2)); }); });
for (Walk t51610(l_28751->v); t51610.next();) { Value p_28753 = t51610.now();
(void)({ const Value t51611 = c2_28738; ({ const Value t51612[] = {element(p_28753, 0.0), element(p_28753, 1.0)}; invoke(t51611, NM(186), SITE(32362), t51612, uint32_t(2)); }); });
}
(void)({ const Value t51613 = c2_28738; ({ const Value t51614[] = {add(element(({ const Value t51615 = l_28751->v; ({ const Value t51616[] = {Value((-1.0))}; invoke(t51615, NM(54), SITE(32363), t51616, uint32_t(1)); }); }), 0.0), Value(2.0)), base11_28748}; invoke(t51613, NM(186), SITE(32364), t51614, uint32_t(2)); }); });
(void)({ const Value t51617 = c2_28738; invoke(t51617, NM(185), SITE(32365), nullptr, uint32_t(0)); });
(void)({ const Value t51619 = ({ const Value t51618[] = {col_28749}; call(css12_28739, undefined, t51618, uint32_t(1)); }); set(c2_28738, NM(27), t51619, SITE(32366)); t51619; });
(void)({ const Value t51620 = c2_28738; invoke(t51620, NM(182), SITE(32367), nullptr, uint32_t(0)); });
(void)({ const Value t51626 = ({ const Value t51621[] = {({ const Value t51622 = K2_28729; ({ const Value t51623[] = {get(K2_28729, NM(49), SITE(32368)), get(L5_28740, NM(303), SITE(32369)), Value((num(({ const Value t51624 = K2_28729; ({ const Value t51625[] = {z_28731}; invoke(t51624, NM(319), SITE(32370), t51625, uint32_t(1)); }); })) * 0.8))}; invoke(t51622, NM(264), SITE(32371), t51623, uint32_t(3)); }); }), Value(0.5)}; call(css12_28739, undefined, t51621, uint32_t(2)); }); set(c2_28738, NM(179), t51626, SITE(32372)); t51626; });
(void)({ const double t51627 = 0.8; set(c2_28738, NM(183), Value(t51627), SITE(32373)); t51627; });
(void)({ const Value t51628 = c2_28738; invoke(t51628, NM(184), SITE(32374), nullptr, uint32_t(0)); });
(void)({ const Value t51630 = ({ const Value t51629[] = {foot_2_28750, Value(0.8)}; call(css12_28739, undefined, t51629, uint32_t(2)); }); set(c2_28738, NM(27), t51630, SITE(32375)); t51630; });
(void)({ const Value t51631 = c2_28738; ({ const Value t51632[] = {element(element(l_28751->v, 0.0), 0.0), Value((num(base11_28748) - (0.9 * m3_28746))), Value(({ Value t51635 = element(({ const Value t51633 = l_28751->v; ({ const Value t51634[] = {Value((-1.0))}; invoke(t51633, NM(54), SITE(32376), t51634, uint32_t(1)); }); }), 0.0); (num(t51635) - num(element(element(l_28751->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_28746)))}; invoke(t51631, NM(46), SITE(32377), t51632, uint32_t(4)); }); });
(void)({ const Value t51639 = ({ const Value t51636[] = {({ const Value t51637 = K2_28729; ({ const Value t51638[] = {get(L5_28740, NM(49), SITE(32378)), G.WHITE18_2941, Value((0.7 * num(get(L5_28740, NM(293), SITE(32379)))))}; invoke(t51637, NM(264), SITE(32380), t51638, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L5_28740, NM(293), SITE(32381))))))}; call(css12_28739, undefined, t51636, uint32_t(2)); }); set(c2_28738, NM(27), t51639, SITE(32382)); t51639; });
(void)({ const Value t51640 = c2_28738; ({ const Value t51641[] = {Value((num(element(element(l_28751->v, 0.0), 0.0)) - 2.0)), base11_28748, Value((({ Value t51644 = element(({ const Value t51642 = l_28751->v; ({ const Value t51643[] = {Value((-1.0))}; invoke(t51642, NM(54), SITE(32383), t51643, uint32_t(1)); }); }), 0.0); (num(t51644) - num(element(element(l_28751->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t51640, NM(46), SITE(32384), t51641, uint32_t(4)); }); });
}
}
(void)(l_28751->v = Value(array()));
return undefined;
}
// function 92013
Value w3254(const Call& c) { (void)c;   const double a2_29224 = num(c.fn->held_()[0]); const double w_29225 = num(c.fn->held_()[1]);  Value __29235 = c[0]; Value e_29236 = c[1]; 
return listed({listed({Value(a2_29224), Value((1.2 + (num(e_29236) * 0.6)))}), listed({Value((a2_29224 + w_29225)), Value((1.2 + (num(e_29236) * 0.6)))})});
}
// r 97439
Value f3356(double i_30118, Value Q6_30110, Value z_30111, double j_30112) { Globals& G = *now_; 
return ({ const Value t54669[] = {({ const Value t54670 = get(Q6_30110, NM(1706), SITE(34187)); !t54670.none() ? t54670 : get(Q6_30110, NM(137), SITE(34188)); }), Value((7100.0 + i_30118)), Value(double(i32(num(z_30111)) | i32(0.0))), Value(j_30112)}; call(G.hash_264, undefined, t54669, uint32_t(4)); });
}
// G21 100046
Value f3601(double X_31799, Value K2_31786) { 
return ({ const Value t58552 = get(K2_31786, NM(150), SITE(36561)); ({ const Value t58553[] = {Value(X_31799)}; invoke(t58552, NM(42), SITE(36562), t58553, uint32_t(1)); }); });
}
// gateFace 100214
Value f3616(Value B13_31912, double w_31913, double h4_31914, Value inner_31915) { Globals& G = *now_; 
Value face7_31916 = ({ const Value t58779 = (truthy(inner_31915) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t58780[] = {Value(function(w3617, "", 1, {}, 2))}; invoke(t58779, NM(16), SITE(36697), t58780, uint32_t(1)); }); }); double x_31917 = ((-w_31913) / 2.0);
for (Walk t58781(listed({Value(0.0), Value(1.0)})); t58781.next();) { Value e_31919 = t58781.now();
{
double y_31920 = ((num(e_31919) * h4_31914) / 2.0);
(void)({ const Value t58782 = B13_31912; ({ const Value t58783[] = {Value(x_31917), Value(y_31920), Value(w_31913), Value((h4_31914 / 2.0)), face7_31916, Value(0.0)}; invoke(t58782, NM(113), SITE(36698), t58783, uint32_t(6)); }); });
for (Walk t58784(listed({Value(0.9), Value(1.5), Value(2.1)})); t58784.next();) { Value r_31921 = t58784.now();
(void)({ const Value t58785 = B13_31912; ({ const Value t58786[] = {Value(x_31917), (truthy(e_31919) ? add(add(Value(y_31920), r_31921), Value(0.2)) : Value((((y_31920 + (h4_31914 / 2.0)) - num(r_31921)) - 0.4))), Value(w_31913), Value(0.14), ({ const Value t58787 = face7_31916; ({ const Value t58788[] = {Value(function(w3618, "", 1, {}, 2))}; invoke(t58787, NM(16), SITE(36699), t58788, uint32_t(1)); }); }), Value(0.0)}; invoke(t58785, NM(113), SITE(36700), t58786, uint32_t(6)); }); });
}
{ double u_31923 = 1.0;
for (; (u_31923 < 6.0); (u_31923 = (u_31923 + 1.0))) {
(void)({ const Value t58790 = B13_31912; ({ const Value t58791[] = {Value(((x_31917 + ((w_31913 * u_31923) / 6.0)) - 0.03)), Value(y_31920), Value(0.06), Value((h4_31914 / 2.0)), ({ const Value t58792 = face7_31916; ({ const Value t58793[] = {Value(function(w3619, "", 1, {}, 2))}; invoke(t58792, NM(16), SITE(36701), t58793, uint32_t(1)); }); }), Value(0.0)}; invoke(t58790, NM(113), SITE(36702), t58791, uint32_t(6)); }); });
} }
(void)({ const Value t58794[] = {B13_31912, Value(x_31917), Value((truthy(e_31919) ? (y_31920 + 0.3) : ((y_31920 + (h4_31914 / 2.0)) - 0.75))), Value(w_31913), Value(0.45)}; call(G.hazard_3299, undefined, t58794, uint32_t(5)); });
(void)({ const Value t58795 = B13_31912; ({ const Value t58796[] = {Value(x_31917), Value((truthy(e_31919) ? y_31920 : ((y_31920 + (h4_31914 / 2.0)) - 0.16))), Value(w_31913), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t58795, NM(113), SITE(36703), t58796, uint32_t(6)); }); });
}
}
return undefined;
}
// function 100215
Value w3617(const Call& c) { (void)c;     Value v_31918 = c[0]; 
return Value((num(v_31918) * 0.8));
}
// function 101102
Value w3633(const Call& c) { (void)c;   Box* q2_32026 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __32027 = c[0]; Value e_32028 = c[1]; 
return listed({Value(((-24.6) + (num(e_32028) * 0.54))), Value(({ double t59093 = (0.02 + (num(q2_32026->v) * 0.035)); (t59093 + (0.012 * std::sin(num(({ double t59092 = (num(e_32028) * 0.9); add(Value(t59092), q2_32026->v); }))))); }))});
}
// street5 103294
Value f3727(Value K2_32772, double Z6_32773, double G21_32774, Value looks_32775, Value draw4_32776, Value o_32777) { Globals& G = *now_; if (missing(o_32777)) o_32777 = Value(object()); 
const Value t60551 = K2_32772; needObject(t60551); Value world_32778 = get(t60551, NM(150), SITE(37790)); Value box11_32779 = get(t60551, NM(113), SITE(37791)); Value right2_32780 = get(t60551, NM(327), SITE(37792)); Value PX_32781 = get(t60551, NM(323), SITE(37793)); Value PY_32782 = get(t60551, NM(324), SITE(37794)); Value f3_32783 = get(t60551, NM(202), SITE(37795)); Value dz_32784 = get(t60551, NM(314), SITE(37796)); Value s2_32785 = get(t60551, NM(78), SITE(37797)); Value around2_32786 = get(t60551, NM(218), SITE(37798)); Value clearOf_32787 = get(t60551, NM(332), SITE(37799)); Value c2_32788 = get(t60551, NM(160), SITE(37800)); double m3_32789 = (num(f3_32783) / num(add(Value(Z6_32773), dz_32784))); double a2_32790 = (std::floor(((num(s2_32785) - ((({ Value t60553 = ({ const Value t60552[] = {s2_32785, Value(Z6_32773)}; call(PX_32781, undefined, t60552, uint32_t(2)); }); (num(t60553) - num(get(box11_32779, NM(7), SITE(37801)))); }) + 30.0) / m3_32789)) / G21_32774)) - 1.0); double b_32791 = std::ceil((num(add(s2_32785, Value((((num(right2_32780) - num(({ const Value t60554[] = {s2_32785, Value(Z6_32773)}; call(PX_32781, undefined, t60554, uint32_t(2)); }))) + 30.0) / m3_32789)))) / G21_32774)); Value ink2_32792 = ({ const Value t60555 = K2_32772; ({ const Value t60556[] = {get(K2_32772, NM(49), SITE(37802)), Value(0.5)}; invoke(t60555, NM(263), SITE(37803), t60556, uint32_t(2)); }); }); Value B13_32793 = get(get(get(K2_32772, NM(150), SITE(37804)), NM(79), SITE(37805)), NM(1145), SITE(37806)); Value sights9_32794 = ({ const Value t60557 = around2_32786; ({ const Value t60558[] = {Value(function(w3728, "", 1, {}, 2))}; invoke(t60557, NM(53), SITE(37807), t60558, uint32_t(1)); }); });
(void)({ const double t60559 = 0.8; set(c2_32788, NM(183), Value(t60559), SITE(37808)); t60559; });
for (Walk t60560(({ const Value t60563 = ({ const Value t60561 = global(NM(175), SITE(37809)); ({ const Value t60562[] = {made(SHAPE(12), {Value(((b_32791 - a2_32790) + 1.0))}), Value(function(w3729, "", 2, {Value(a2_32790)}, 2))}; invoke(t60561, NM(131), SITE(37810), t60562, uint32_t(2)); }); }); ({ const Value t60564[] = {Value(function(w3730, "", 2, {Value(G21_32774), s2_32785}, 2))}; invoke(t60563, NM(68), SITE(37811), t60564, uint32_t(1)); }); })); t60560.next();) { Value i_32800 = t60560.now();
{
double X_32801 = (num(i_32800) * G21_32774); double mid5_32802 = (X_32801 + (G21_32774 / 2.0)); Value l_32803 = ({ const Value t60565[] = {K2_32772, Value(mid5_32802)}; call(G.lookAt2_3493, undefined, t60565, uint32_t(2)); });
if (truthy(({ const Value t60578 = ({ const bool t60572 = ((!truthy(l_32803) || !truthy(({ const Value t60566 = looks_32775; ({ const Value t60567[] = {get(l_32803, NM(122), SITE(37812))}; invoke(t60566, NM(306), SITE(37813), t60567, uint32_t(1)); }); }))) || !truthy(({ const Value t60568[] = {Value(mid5_32802), Value(((G21_32774 / 2.0) + 9.0))}; call(clearOf_32787, undefined, t60568, uint32_t(2)); }))); t60572 ? Value(t60572) : ({ const bool t60571 = !truthy(get(o_32777, NM(300), SITE(37814))); !t60571 ? Value(t60571) : ({ const Value t60569 = sights9_32794; ({ const Value t60570[] = {Value(function(w3731, "", 1, {Value(mid5_32802), B13_32793, Value(G21_32774)}, 2))}; invoke(t60569, NM(56), SITE(37815), t60570, uint32_t(1)); }); }); }); }); truthy(t60578) ? t60578 : ({ Value t60574; t60574 = ({ const Value t60575 = o_32777; const Value t60576 = get(t60575, NM(1738), SITE(37816)); if (t60576.none()) goto L60573; ({ const Value t60577[] = {Value(mid5_32802), l_32803}; call(t60576, t60575, t60577, uint32_t(2)); }); }); L60573: t60574; }); }))) {
continue;
}
Value H6_32804 = ((Z6_32773 < 52.0) ? ({ const Value t60579 = world_32778; ({ const Value t60580[] = {Value(mid5_32802)}; invoke(t60579, NM(42), SITE(37817), t60580, uint32_t(1)); }); }) : Value(({ Value t60585 = ({ const Value t60581 = world_32778; ({ const Value t60582[] = {Value(mid5_32802)}; invoke(t60581, NM(42), SITE(37818), t60582, uint32_t(1)); }); }); Jmin(num(t60585), num(add(({ const Value t60583 = get(K2_32772, NM(79), SITE(37819)); ({ const Value t60584[] = {Value(mid5_32802), Value(Z6_32773)}; invoke(t60583, NM(54), SITE(37820), t60584, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t60586[] = {K2_32772, ({ const Value t60587[] = {K2_32772, ({ const Value t60588[] = {Value(X_32801), Value(Z6_32773)}; call(PX_32781, undefined, t60588, uint32_t(2)); }), add(({ const Value t60589[] = {H6_32804, Value(Z6_32773)}; call(PY_32782, undefined, t60589, uint32_t(2)); }), Value(1.0)), Value(m3_32789), ink2_32792}; call(G.pen6_3427, undefined, t60587, uint32_t(5)); }), Value(function(w3732, "", 1, {world_32778, Value(Z6_32773), i_32800}, 2)), i_32800, Value(G21_32774), Value(X_32801), l_32803}; call(draw4_32776, undefined, t60586, uint32_t(7)); });
}
}
return undefined;
}
// slimtower 103594
Value f3752(Value K2_32973, double X_32974, double D10_32975) { Globals& G = *now_; if (missing(D10_32975)) D10_32975 = 2500.0; 
const Value t60940 = K2_32973; needObject(t60940); Value L5_32976 = get(t60940, NM(192), SITE(38067)); Value mixc17_32977 = get(t60940, NM(264), SITE(38068)); Value css12_32978 = get(t60940, NM(263), SITE(38069)); Value tone3_32979 = get(t60940, NM(313), SITE(38070)); Value c2_32980 = get(t60940, NM(160), SITE(38071)); double m3_32981 = ({ Value t60941 = get(K2_32973, NM(202), SITE(38072)); (num(t60941) / num(add(Value(D10_32975), get(K2_32973, NM(314), SITE(38073))))); }); Value x_32982 = ({ const Value t60942 = K2_32973; ({ const Value t60943[] = {Value(X_32974), Value(D10_32975)}; invoke(t60942, NM(323), SITE(38074), t60943, uint32_t(2)); }); });
if ((less(x_32982, Value((num(get(get(K2_32973, NM(113), SITE(38075)), NM(7), SITE(38076))) - (60.0 * m3_32981))), 0) || less(x_32982, add(get(K2_32973, NM(327), SITE(38077)), Value((60.0 * m3_32981))), 1))) {
return undefined;
}
Value n3_32983 = ({ const Value t60944[] = {K2_32973}; call(G.eve3_3436, undefined, t60944, uint32_t(1)); }); Value P15_32984 = ({ const Value t60945[] = {K2_32973, x_32982, ({ const Value t60946 = K2_32973; ({ const Value t60947[] = {Value((num(({ const Value t60948 = get(K2_32973, NM(150), SITE(38078)); ({ const Value t60949[] = {Value(X_32974)}; invoke(t60948, NM(42), SITE(38079), t60949, uint32_t(1)); }); })) - 4.0)), Value(D10_32975)}; invoke(t60946, NM(324), SITE(38080), t60947, uint32_t(2)); }); }), Value(m3_32981), TX(397)}; call(G.pen6_3427, undefined, t60945, uint32_t(5)); }); double day17_32985 = double(i32(std::floor(num(({ Value t60950 = get(get(K2_32973, NM(150), SITE(38081)), NM(377), SITE(38082)); add(t60950, Value((num(get(get(K2_32973, NM(152), SITE(38083)), NM(153), SITE(38084))) / 24.0))); })))) & i32(1.0)); Value col_32986 = (truthy(day17_32985) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_32987 = ({ const Value t60951[] = {({ const Value t60952[] = {({ const Value t60953[] = {Value(D10_32975), ({ const Value t60954 = L5_32976; ({ const Value t60955[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t60954, NM(297), SITE(38085), t60955, uint32_t(1)); }); })}; call(tone3_32979, undefined, t60953, uint32_t(2)); }), get(L5_32976, NM(79), SITE(38086)), Value((0.34 * (1.0 - num(get(L5_32976, NM(293), SITE(38087))))))}; call(mixc17_32977, undefined, t60952, uint32_t(3)); }), col_32986, Value((0.62 * num(n3_32983)))}; call(mixc17_32977, undefined, t60951, uint32_t(3)); }); Value sx_32989 = get(get(get(K2_32973, NM(347), SITE(38088)), NM(292), SITE(38089)), NM(353), SITE(38090)); Value l_32990 = Value(array());
if (less(n3_32983, Value(0.05), 1)) {
(void)({ const Value t60956[] = {K2_32973, x_32982, ({ const Value t60957 = P15_32984; ({ const Value t60958[] = {Value(330.0)}; invoke(t60957, NM(271), SITE(38091), t60958, uint32_t(1)); }); }), Value((230.0 * m3_32981)), col_32986, Value((0.26 * num(n3_32983)))}; call(G.glow3_2708, undefined, t60956, uint32_t(6)); });
}
{ double h4_32995 = 0.0;
for (; (h4_32995 <= 497.0); (void)(h4_32995 = (h4_32995 + 41.4))) {
(void)({ const Value t60960 = l_32990; ({ const Value t60961[] = {listed({Value((-num(f3753(h4_32995)))), Value(h4_32995)})}; invoke(t60960, NM(2), SITE(38092), t60961, uint32_t(1)); }); });
} }
{ double h4_32996 = 497.0;
for (; (h4_32996 >= (-1.0)); (void)(h4_32996 = (h4_32996 - 41.4))) {
(void)({ const Value t60963 = l_32990; ({ const Value t60964[] = {listed({f3753(Jmax(0.0, h4_32996)), Value(h4_32996)})}; invoke(t60963, NM(2), SITE(38093), t60964, uint32_t(1)); }); });
} }
Value g_32991 = ({ const Value t60965 = c2_32980; ({ const Value t60966[] = {Value((num(x_32982) - (26.0 * m3_32981))), Value(0.0), add(x_32982, Value((26.0 * m3_32981))), Value(0.0)}; invoke(t60965, NM(295), SITE(38094), t60966, uint32_t(4)); }); }); double s2_32992 = std::sin((num(sx_32989) - (num(({ const Value t60967 = get(K2_32973, NM(150), SITE(38095)); ({ const Value t60968[] = {get(K2_32973, NM(78), SITE(38096))}; invoke(t60967, NM(455), SITE(38097), t60968, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t60969 = g_32991; ({ const Value t60970[] = {Value(((s2_32992 > 0.0) ? 1.0 : 0.0)), ({ const Value t60971[] = {({ const Value t60972[] = {body3_32987, G.WHITE26_3416, Value((0.24 * num(get(L5_32976, NM(293), SITE(38098)))))}; call(mixc17_32977, undefined, t60972, uint32_t(3)); })}; call(css12_32978, undefined, t60971, uint32_t(1)); })}; invoke(t60969, NM(45), SITE(38099), t60970, uint32_t(2)); }); });
(void)({ const Value t60973 = g_32991; ({ const Value t60974[] = {Value(((s2_32992 > 0.0) ? 0.0 : 1.0)), ({ const Value t60975[] = {({ const Value t60976[] = {body3_32987, get(L5_32976, NM(79), SITE(38100)), Value(0.34)}; call(mixc17_32977, undefined, t60976, uint32_t(3)); })}; call(css12_32978, undefined, t60975, uint32_t(1)); })}; invoke(t60973, NM(45), SITE(38101), t60974, uint32_t(2)); }); });
(void)({ const Value t60977 = P15_32984; ({ const Value t60978[] = {l_32990, g_32991, Value(false)}; invoke(t60977, NM(275), SITE(38102), t60978, uint32_t(3)); }); });
Value net5_32993 = Value(array());
{ double h4_32997 = 6.0;
for (; (h4_32997 < 490.0); (void)(h4_32997 = (h4_32997 + 24.0))) {
{
Value a2_32998 = f3753(h4_32997); Value b_32999 = f3753((h4_32997 + 24.0));
(void)({ const Value t60980 = net5_32993; ({ const Value t60981[] = {listed({listed({Value((-num(a2_32998))), Value(h4_32997)}), listed({Value((num(a2_32998) * 0.1)), Value((h4_32997 + 24.0))})}), listed({listed({Value(((-num(a2_32998)) * 0.1)), Value(h4_32997)}), listed({b_32999, Value((h4_32997 + 24.0))})}), listed({listed({a2_32998, Value(h4_32997)}), listed({Value(((-num(a2_32998)) * 0.1)), Value((h4_32997 + 24.0))})}), listed({listed({Value((num(a2_32998) * 0.1)), Value(h4_32997)}), listed({Value((-num(b_32999))), Value((h4_32997 + 24.0))})})}; invoke(t60980, NM(2), SITE(38103), t60981, uint32_t(4)); }); });
}
} }
(void)({ const Value t60982 = P15_32984; ({ const Value t60983[] = {net5_32993, ({ const Value t60984[] = {({ const Value t60985[] = {body3_32987, get(L5_32976, NM(79), SITE(38104)), Value(0.4)}; call(mixc17_32977, undefined, t60985, uint32_t(3)); }), Value(0.5)}; call(css12_32978, undefined, t60984, uint32_t(2)); }), Value(0.55)}; invoke(t60982, NM(276), SITE(38105), t60983, uint32_t(3)); }); });
(void)({ const Value t60986 = P15_32984; ({ const Value t60987[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t60988[] = {({ const Value t60989[] = {body3_32987, G.WHITE26_3416, Value((0.3 * num(get(L5_32976, NM(293), SITE(38106)))))}; call(mixc17_32977, undefined, t60989, uint32_t(3)); })}; call(css12_32978, undefined, t60988, uint32_t(1)); }), Value(false)}; invoke(t60986, NM(275), SITE(38107), t60987, uint32_t(3)); }); });
(void)({ const Value t60990 = P15_32984; ({ const Value t60991[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t60992[] = {({ const Value t60993[] = {body3_32987, G.WHITE26_3416, Value((0.3 * num(get(L5_32976, NM(293), SITE(38108)))))}; call(mixc17_32977, undefined, t60993, uint32_t(3)); })}; call(css12_32978, undefined, t60992, uint32_t(1)); }), Value(false)}; invoke(t60990, NM(275), SITE(38109), t60991, uint32_t(3)); }); });
(void)({ const Value t60994 = P15_32984; ({ const Value t60995[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t60996[] = {({ const Value t60997[] = {({ const Value t60998[] = {({ const Value t60999 = L5_32976; ({ const Value t61000[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t60999, NM(297), SITE(38110), t61000, uint32_t(1)); }); }), get(L5_32976, NM(303), SITE(38111)), Value(0.4)}; call(mixc17_32977, undefined, t60998, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_32983}; call(mixc17_32977, undefined, t60997, uint32_t(3)); })}; call(css12_32978, undefined, t60996, uint32_t(1)); }), Value(false)}; invoke(t60994, NM(113), SITE(38112), t60995, uint32_t(6)); }); });
(void)({ const Value t61001 = P15_32984; ({ const Value t61002[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t61003[] = {({ const Value t61004[] = {body3_32987, get(L5_32976, NM(79), SITE(38113)), Value(0.1)}; call(mixc17_32977, undefined, t61004, uint32_t(3)); })}; call(css12_32978, undefined, t61003, uint32_t(1)); }), Value(false)}; invoke(t61001, NM(275), SITE(38114), t61002, uint32_t(3)); }); });
if (less(n3_32983, Value(0.05), 1)) {
for (Walk t61005(listed({Value(634.0), Value(497.0)})); t61005.next();) { Value h4_33000 = t61005.now();
{
(void)({ const Value t61007 = ({ const Value t61006[] = {G.WHITE26_3416, Value((num(n3_32983) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_32973, NM(154), SITE(38115))) * 2.0)), 2.0)))))}; call(css12_32978, undefined, t61006, uint32_t(2)); }); set(c2_32980, NM(27), t61007, SITE(38116)); t61007; });
(void)({ const Value t61008 = c2_32980; ({ const Value t61009[] = {Value((num(x_32982) - 0.9)), Value((num(({ const Value t61010 = P15_32984; ({ const Value t61011[] = {h4_33000}; invoke(t61010, NM(271), SITE(38117), t61011, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t61008, NM(46), SITE(38118), t61009, uint32_t(4)); }); });
}
}
}
return undefined;
}
// r 104007
Value f3793(double n3_33272, Value s2_33261) { Globals& G = *now_; 
return ({ const Value t61831[] = {s2_33261, Value(n3_33272), Value(39.0)}; call(G.hash_264, undefined, t61831, uint32_t(3)); });
}
// r 104319
Value f3831(double n3_33521, Value world_33503, Box* i_33515) { Globals& G = *now_; 
return ({ const Value t62468[] = {get(world_33503, NM(137), SITE(38698)), Value((4700.0 + n3_33521)), i_33515->v}; call(G.hash_264, undefined, t62468, uint32_t(3)); });
}
// arcadegate 104981
Value f3886(Value K2_33886, Value i_33887, Value T6_33888) { Globals& G = *now_; 
Value P15_33889 = ({ const Value t63443[] = {K2_33886, T6_33888}; call(G.at9_3543, undefined, t63443, uint32_t(2)); }); Value f3_33890 = ({ const Value t63444[] = {K2_33886}; call(G.near6_2704, undefined, t63444, uint32_t(1)); }); const Value t63445 = K2_33886; needObject(t63445); Value L5_33891 = get(t63445, NM(192), SITE(39194)); Value c2_33892 = get(t63445, NM(160), SITE(39195)); Value s2_33893 = get(i_33887, NM(137), SITE(39196)); Value n3_33894 = ({ const Value t63446[] = {K2_33886}; call(G.eve3_3436, undefined, t63446, uint32_t(1)); }); Value name_33895 = ({ Value t63448 = listed({TX(2431), TX(2432), TX(2433), TX(2434)}); element(t63448, ({ const Value t63447[] = {s2_33893, Value(4.0)}; call(G.mod2_3490, undefined, t63447, uint32_t(2)); })); });
Value signs_33896 = Value(array());
{ Box* q2_33898 = box(Value(0.0));
for (bool t63449 = false;; t63449 = true) { if (t63449) { q2_33898 = box(q2_33898->v); (q2_33898->v = Value((num(q2_33898->v) + 1.0)));
 } if (!less(q2_33898->v, Value(5.0), 2)) break;
{
double k_33899 = (1.0 - (num(q2_33898->v) * 0.13)); double y_33900 = (1.6 * (1.0 - k_33899));
(void)({ const Value t63450 = P15_33889; ({ const Value t63451[] = {listed({listed({Value(((-5.6) * k_33899)), Value(y_33900)}), listed({Value(((-5.6) * k_33899)), Value(((6.0 * k_33899) + y_33900))}), listed({Value(((-5.4) * k_33899)), Value(((9.0 * k_33899) + y_33900)), Value(0.0), Value(((9.2 * k_33899) + y_33900))}), listed({Value((5.4 * k_33899)), Value(((9.0 * k_33899) + y_33900)), Value((5.6 * k_33899)), Value(((6.0 * k_33899) + y_33900))}), listed({Value((5.6 * k_33899)), Value(y_33900)})}), ({ const Value t63452 = K2_33886; ({ const Value t63453[] = {({ const Value t63454 = K2_33886; ({ const Value t63455[] = {({ const Value t63456 = K2_33886; ({ const Value t63457[] = {({ const Value t63458 = L5_33891; ({ const Value t63459[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t63458, NM(297), SITE(39197), t63459, uint32_t(1)); }); }), G.BLACK21_3419, Value((0.1 * num(q2_33898->v)))}; invoke(t63456, NM(264), SITE(39198), t63457, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_33894))))}; invoke(t63454, NM(264), SITE(39199), t63455, uint32_t(3)); }); })}; invoke(t63452, NM(263), SITE(39200), t63453, uint32_t(1)); }); })}; invoke(t63450, NM(522), SITE(39201), t63451, uint32_t(2)); }); });
for (Walk t63460(listed({Value((-1.0)), Value(1.0)})); t63460.next();) { Value d_33901 = t63460.now();
(void)({ const Value t63461 = signs_33896; ({ const Value t63462[] = {Value(function(w3887, "", 0, {Value(reinterpret_cast<uint64_t>(q2_33898), 0), K2_33886, P15_33889, d_33901, Value(k_33899), Value(y_33900), s2_33893}, 2))}; invoke(t63461, NM(1143), SITE(39202), t63462, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t63463 = P15_33889; ({ const Value t63464[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t63465 = K2_33886; ({ const Value t63466[] = {({ const Value t63467 = K2_33886; ({ const Value t63468[] = {({ const Value t63469 = L5_33891; ({ const Value t63470[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t63469, NM(297), SITE(39203), t63470, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_33894))))}; invoke(t63467, NM(264), SITE(39204), t63468, uint32_t(3)); }); })}; invoke(t63465, NM(263), SITE(39205), t63466, uint32_t(1)); }); }), Value(false)}; invoke(t63463, NM(275), SITE(39206), t63464, uint32_t(3)); }); });
for (Walk t63471(listed({Value((-1.0)), Value(1.0)})); t63471.next();) { Value d_33903 = t63471.now();
{ double q2_33904 = 0.0;
for (; (q2_33904 < 5.0); (q2_33904 = (q2_33904 + 1.0))) {
{
double k_33905 = (1.0 - (q2_33904 * 0.13)); double k2_33906 = (k_33905 - 0.115); double y_33907 = (1.6 * (1.0 - k_33905)); double y2_33908 = (1.6 * (1.0 - k2_33906));
(void)({ const Value t63473 = P15_33889; ({ const Value t63474[] = {listed({listed({Value(((num(d_33903) * 5.55) * k_33905)), Value(y_33907)}), listed({Value(((num(d_33903) * 5.55) * k2_33906)), Value(y2_33908)}), listed({Value(((num(d_33903) * 5.55) * k2_33906)), Value((y2_33908 + (2.5 * k2_33906)))}), listed({Value(((num(d_33903) * 5.55) * k_33905)), Value((y_33907 + (2.5 * k_33905)))})}), ({ const Value t63475 = K2_33886; ({ const Value t63476[] = {({ const Value t63477 = K2_33886; ({ const Value t63478[] = {({ const Value t63479 = K2_33886; ({ const Value t63480[] = {({ const Value t63481 = L5_33891; ({ const Value t63482[] = {({ Value t63484 = G.BAND_3423; element(t63484, ({ const Value t63483[] = {add(add(s2_33893, Value((q2_33904 * 3.0))), d_33903), Value(8.0)}; call(G.mod2_3490, undefined, t63483, uint32_t(2)); })); })}; invoke(t63481, NM(297), SITE(39207), t63482, uint32_t(1)); }); }), ({ const Value t63485 = K2_33886; ({ const Value t63486[] = {G.WARM24_3417, get(L5_33891, NM(79), SITE(39208)), Value(0.4)}; invoke(t63485, NM(264), SITE(39209), t63486, uint32_t(3)); }); }), Value(0.55)}; invoke(t63479, NM(264), SITE(39210), t63480, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_33894)))}; invoke(t63477, NM(264), SITE(39211), t63478, uint32_t(3)); }); })}; invoke(t63475, NM(263), SITE(39212), t63476, uint32_t(1)); }); }), Value(false)}; invoke(t63473, NM(275), SITE(39213), t63474, uint32_t(3)); }); });
}
} }
}
for (Walk t63487(signs_33896); t63487.next();) { Value g_33909 = t63487.now();
(void)call(g_33909, undefined, nullptr, uint32_t(0));
}
{ double e_33910 = 0.0;
for (; (e_33910 < 5.0); (e_33910 = (e_33910 + 1.0))) {
(void)({ const Value t63489[] = {K2_33886, get(i_33887, NM(78), SITE(39214)), add(get(i_33887, NM(139), SITE(39215)), Value(0.1)), Value(({ double t63490 = (num(s2_33893) * 9.0); (t63490 + e_33910); })), Value(9.0), Value((0.9 + (0.1 * e_33910))), made(SHAPE(217), {Value(0.86)})}; call(G.goes_3547, undefined, t63489, uint32_t(7)); });
} }
for (Walk t63491(listed({Value((-1.0)), Value(1.0)})); t63491.next();) { Value d_33911 = t63491.now();
(void)({ const Value t63492 = P15_33889; ({ const Value t63493[] = {Value(((num(d_33911) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t63494[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_33890, undefined, t63494, uint32_t(1)); })}; invoke(t63492, NM(113), SITE(39216), t63493, uint32_t(5)); }); });
}
(void)({ const Value t63495 = P15_33889; ({ const Value t63496[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t63497[] = {K2_33886, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3438, undefined, t63497, uint32_t(3)); })}; invoke(t63495, NM(522), SITE(39217), t63496, uint32_t(2)); }); });
(void)({ const Value t63498[] = {K2_33886, P15_33889, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_33895, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(601), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3442, undefined, t63498, uint32_t(9)); });
Value l_33897 = Value(array());
{ double e_33912 = 0.0;
for (; (e_33912 <= 22.0); (e_33912 = (e_33912 + 1.0))) {
{
double a2_33913 = ((M_PI * e_33912) / 22.0);
(void)({ const Value t63500 = l_33897; ({ const Value t63501[] = {listed({Value(((-std::cos(a2_33913)) * 6.7)), Value((6.0 + (std::sin(a2_33913) * 5.0)))})}; invoke(t63500, NM(2), SITE(39218), t63501, uint32_t(1)); }); });
}
} }
(void)({ const Value t63502[] = {K2_33886, P15_33889, l_33897, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_33894))), Value(1.2)}; call(G.lampRow_2763, undefined, t63502, uint32_t(6)); });
return undefined;
}
Value w3886(const Call& c) { (void)c;  return Value(f3886(c[0], c[1], c[2])); }
// walls 109534
Value f3959(Value c2_34525, double W9_34526, double H6_34527, double k_34528, double k2_34529, Value m3_34530, double ox_34531, double oy_34532) { 
Value d_34533 = get(({ const Value t65259 = c2_34525; ({ const Value t65260[] = {Value(0.0), Value(0.0), Value(W9_34526), Value(H6_34527)}; invoke(t65259, NM(601), SITE(40107), t65260, uint32_t(4)); }); }), NM(596), SITE(40108)); double step5_34534 = Jmax(1.0, Jround(((k_34528 * num(m3_34530)) * 0.5))); double foot8_34535 = std::floor(Jmin((H6_34527 - 1.0), Jround((oy_34532 * k2_34529)))); Value top3_34536 = Value(array()); Value out10_34537 = Value(array());
{ double x_34543 = 0.0;
for (; (x_34543 < W9_34526); (void)(x_34543 = (x_34543 + step5_34534))) {
{
double y_34544 = 0.0;
while (((y_34544 < foot8_34535) && less(element(d_34533, ((({ double t65262 = (y_34544 * W9_34526); (t65262 + x_34543); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_34544 = (y_34544 + 1.0));
}
double full_34545 = 0.0;
{ double e_34547 = y_34544;
for (; (e_34547 < foot8_34535); (void)(e_34547 = (e_34547 + 4.0))) {
if (less(element(d_34533, ((({ double t65264 = (e_34547 * W9_34526); (t65264 + x_34543); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_34545 = (full_34545 + 1.0));
}
} }
bool solid3_34546 = ({ double t65265 = (full_34545 * 4.0); (t65265 > ((foot8_34535 - y_34544) * 0.8)); });
(void)({ const Value t65266 = top3_34536; ({ const Value t65267[] = {Value((solid3_34546 ? (((foot8_34535 - y_34544) / k2_34529) / num(m3_34530)) : 0.0))}; invoke(t65266, NM(2), SITE(40109), t65267, uint32_t(1)); }); });
}
} }
Value raw_34538 = ({ const Value t65268 = top3_34536; invoke(t65268, NM(232), SITE(40110), nullptr, uint32_t(0)); }); double n3_34539 = Jmax(2.0, Jround((((2.6 * k_34528) * num(m3_34530)) / step5_34534))); Value low9_34540 = ({ const Value t65269 = top3_34536; ({ const Value t65270[] = {Value(function(w3960, "", 2, {Value(n3_34539), top3_34536}, 2))}; invoke(t65269, NM(16), SITE(40111), t65270, uint32_t(1)); }); });
{ double i_34552 = 0.0;
for (; ({ double t65272 = i_34552; less(Value(t65272), lengthOf(top3_34536, SITE(40112)), 0); }); (i_34552 = (i_34552 + 1.0))) {
{
double v_34553 = 0.0;
{ double e_34554 = Jmax(0.0, ((i_34552 - n3_34539) + 1.0));
for (; ({ double t65274 = e_34554; (t65274 <= i_34552); }); (e_34554 = (e_34554 + 1.0))) {
(void)(v_34553 = ({ double t65275 = v_34553; Jmax(t65275, num(element(low9_34540, e_34554))); }));
} }
(void)({ double t65277 = i_34552; ({ const double t65276 = v_34553; put(top3_34536, Value(t65277), Value(t65276)); t65276; }); });
}
} }
Value thin3_34541 = Value(array());
{ double i_34555 = 0.0;
for (; ({ double t65279 = i_34555; less(Value(t65279), lengthOf(raw_34538, SITE(40113)), 0); }); (i_34555 = (i_34555 + 1.0))) {
if ((less(element(raw_34538, i_34555), Value(3.5), 1) && less(element(top3_34536, i_34555), Value(2.0), 0))) {
{
double e_34556 = i_34555;
while (((({ double t65280 = (e_34556 + 1.0); less(Value(t65280), lengthOf(raw_34538, SITE(40114)), 0); }) && less(element(raw_34538, (e_34556 + 1.0)), Value(3.5), 1)) && less(element(top3_34536, (e_34556 + 1.0)), Value(2.0), 0))) {
(e_34556 = (e_34556 + 1.0));
}
(void)({ const Value t65281 = thin3_34541; ({ const Value t65282[] = {listed({Value(((((((({ double t65283 = i_34555; (t65283 + e_34556); }) + 1.0) / 2.0) * step5_34534) / k_34528) - ox_34531) / num(m3_34530))), ({ const Value t65284 = global(NM(14), SITE(40115)); ({ Arr* t65285 = array(1); spread(t65285, ({ const Value t65286 = raw_34538; ({ const Value t65287[] = {Value(i_34555), Value((e_34556 + 1.0))}; invoke(t65286, NM(232), SITE(40116), t65287, uint32_t(2)); }); })); const Value t65285r = invoke(t65284, NM(251), SITE(40117), t65285->a, uint32_t(t65285->n)); keep(t65285); t65285r; }); })})}; invoke(t65281, NM(2), SITE(40118), t65282, uint32_t(1)); }); });
(void)(i_34555 = e_34556);
}
}
} }
(void)({ const Value t65289 = made(SHAPE(637), {Value(((-ox_34531) / num(m3_34530))), Value(((step5_34534 / k_34528) / num(m3_34530))), ({ const Value t65288 = top3_34536; invoke(t65288, NM(232), SITE(40119), nullptr, uint32_t(0)); }), thin3_34541}); set(out10_34537, NM(448), t65289, SITE(40120)); t65289; });

{ double i_34571 = 1.0;
for (; ({ double t65291 = i_34571; less(Value(t65291), lengthOf(top3_34536, SITE(40121)), 0); }); (i_34571 = (i_34571 + 1.0))) {
for (Walk t65292(listed({Value(1.0), Value((-1.0))})); t65292.next();) { Value s2_34572 = t65292.now();
{
Value a2_34573 = (less(s2_34572, Value(0.0), 1) ? element(top3_34536, (i_34571 - 1.0)) : element(top3_34536, i_34571)); Value b_34574 = (less(s2_34572, Value(0.0), 1) ? element(top3_34536, i_34571) : element(top3_34536, (i_34571 - 1.0)));
if ((((num(b_34574) - num(a2_34573)) < 1.6) || less(b_34574, Value(2.5), 0))) {
continue;
}
double x_34575 = Jmin((W9_34526 - 1.0), Jmax(0.0, ((less(s2_34572, Value(0.0), 1) ? (i_34571 + 1.0) : (i_34571 - 2.0)) * step5_34534)));
Value up6_34576 = f3961(x_34575, s2_34572, 3.4, (num(b_34574) * 0.85), k_34528, m3_34530, k2_34529, foot8_34535, W9_34526, d_34533);
if (truthy(f3962(up6_34576))) {
continue;
}
Value l0_34578 = f3961(x_34575, s2_34572, 0.7, 2.5, k_34528, m3_34530, k2_34529, foot8_34535, W9_34526, d_34533); Value low10_34580 = (truthy(({ const bool t65301 = !truthy(up6_34576); t65301 ? Value(t65301) : ({ const Value t65300 = ({ const Value t65294 = l0_34578; !truthy(t65294) ? t65294 : Value(({ Value t65293 = f3963(l0_34578); less(t65293, add(f3963(up6_34576), Value(20.0)), 1); })); }); !truthy(t65300) ? t65300 : Value((({ Value t65299 = ({ const Value t65295 = global(NM(14), SITE(40122)); ({ Arr* t65296 = array(1); spread(t65296, l0_34578); const Value t65296r = invoke(t65295, NM(251), SITE(40123), t65296->a, uint32_t(t65296->n)); keep(t65296); t65296r; }); }); (num(t65299) - num(({ const Value t65297 = global(NM(14), SITE(40124)); ({ Arr* t65298 = array(1); spread(t65298, l0_34578); const Value t65298r = invoke(t65297, NM(252), SITE(40125), t65298->a, uint32_t(t65298->n)); keep(t65298); t65298r; }); }))); }) < 90.0)); }); })) ? l0_34578 : up6_34576);
if (truthy(low10_34580)) {
(void)({ const Value t65302 = out10_34537; ({ const Value t65303[] = {listed({Value(((((i_34571 * step5_34534) / k_34528) - ox_34531) / num(m3_34530))), b_34574, ({ const Value t65304 = up6_34576; truthy(t65304) ? t65304 : low10_34580; }), s2_34572, low10_34580})}; invoke(t65302, NM(2), SITE(40126), t65303, uint32_t(1)); }); });
}
}
}
} }
return out10_34537;
}
// brookAt 110249
Value f4063(Value land2_35446, Value b_35447, double z_35448, Value side8_35449) { Globals& G = *now_; 
if (less(get(b_35447, NM(489), SITE(40809)), Value(15.0), 0)) {
return null;
}
Value M7_35450 = ({ const Value t66579 = land2_35446; Value t66578 = get(t66579, NM(1780), SITE(40810)); if (!truthy(t66578)) { t66578 = construct(global(NM(439), SITE(40812)), nullptr, uint32_t(0)); set(t66579, NM(1780), t66578, SITE(40811)); } t66578; }); double key7_35451 = (num(get(b_35447, NM(78), SITE(40813))) * num(side8_35449));
Value end2_35452 = ({ const Value t66580 = M7_35450; ({ const Value t66581[] = {Value(key7_35451)}; invoke(t66580, NM(197), SITE(40814), t66581, uint32_t(1)); }); }); double c2_35453 = (num(({ Value t66582 = get(b_35447, NM(78), SITE(40815)); add(t66582, get(b_35447, NM(76), SITE(40816))); })) / 2.0); Value bend4_35454 = ({ const Value t66583[] = {b_35447}; call(G.winds_3740, undefined, t66583, uint32_t(1)); });
if (({ Value t66584 = end2_35452; equal(t66584, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_35450, NM(198), SITE(40817)), Value(60.0), 1)) {
(void)({ const Value t66585 = M7_35450; invoke(t66585, NM(199), SITE(40818), nullptr, uint32_t(0)); });
}
(void)(end2_35452 = Value(38.0));
while ((less(end2_35452, Value(900.0), 0) && ({ Value t66592 = ({ const Value t66586 = land2_35446; ({ const Value t66587[] = {({ Value t66591 = add(Value(c2_35453), ({ const Value t66588 = land2_35446; ({ const Value t66589[] = {b_35447, end2_35452, side8_35449}; invoke(t66588, NM(605), SITE(40819), t66589, uint32_t(3)); }); })); add(t66591, ({ const Value t66590[] = {end2_35452}; call(bend4_35454, undefined, t66590, uint32_t(1)); })); }), end2_35452, side8_35449}; invoke(t66586, NM(333), SITE(40820), t66587, uint32_t(3)); }); }); less(t66592, Value((num(get(b_35447, NM(489), SITE(40821))) * 0.45)), 3); }))) {
(void)(end2_35452 = Value((num(end2_35452) * 1.09)));
}
(void)({ const Value t66593 = M7_35450; ({ const Value t66594[] = {Value(key7_35451), end2_35452}; invoke(t66593, NM(200), SITE(40822), t66594, uint32_t(2)); }); });
}
}
return (less(Value(z_35448), end2_35452, 0) ? ({ Value t66598 = add(Value(c2_35453), ({ const Value t66595 = land2_35446; ({ const Value t66596[] = {b_35447, Value(z_35448), side8_35449}; invoke(t66595, NM(605), SITE(40823), t66596, uint32_t(3)); }); })); add(t66598, ({ const Value t66597[] = {Value(z_35448)}; call(bend4_35454, undefined, t66597, uint32_t(1)); })); }) : null);
}
// prime 110405
Value f4083(Value sc_35581, Value LG_35582, Value col_35583, Value side8_35584, Value o_35585) { Globals& G = *now_; 
Value humid_35586 = ({ Value t66764 = made(SHAPE(649), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t66764, get(get(get(sc_35581, NM(4), SITE(40962)), NM(79), SITE(40963)), NM(50), SITE(40964))); }); Value w_35587 = get(sc_35581, NM(4), SITE(40965)); Value M7_35588 = ({ const Value t66765 = get(o_35585, NM(1379), SITE(40966)); truthy(t66765) ? t66765 : get(sc_35581, NM(351), SITE(40967)); }); Value dryness_35589 = (truthy(M7_35588) ? null : ({ const Value t66766[] = {get(get(w_35587, NM(79), SITE(40968)), NM(50), SITE(40969)), ({ const Value t66767 = get(sc_35581, NM(359), SITE(40970)); !t66767.none() ? t66767 : Value(200.0); })}; call(G.thirst_841, undefined, t66766, uint32_t(2)); })); Value N9_35590 = lengthOf(LG_35582, SITE(40971)); Value sd_35591 = get(w_35587, NM(137), SITE(40972)); Value span7_35592 = (truthy(({ const Value t66774 = ({ const Value t66773 = ({ const Value t66772 = humid_35586; !truthy(t66772) ? t66772 : Value(equal(get(get(w_35587, NM(79), SITE(40977)), NM(50), SITE(40978)), TX(146))); }); !truthy(t66773) ? t66773 : get(o_35585, NM(1783), SITE(40979)); }); !truthy(t66774) ? t66774 : Value(!truthy(M7_35588)); })) ? ({ const Value t66770 = ({ const Value t66768 = w_35587; ({ const Value t66769[] = {Value((num(get(element(LG_35582, 0.0), NM(78), SITE(40973))) - 150.0)), add(get(element(LG_35582, (num(N9_35590) - 1.0)), NM(78), SITE(40974)), Value(150.0)), TX(65)}; invoke(t66768, NM(75), SITE(40975), t66769, uint32_t(3)); }); }); ({ const Value t66771[] = {Value(function(w4084, "", 1, {}, 2))}; invoke(t66770, NM(381), SITE(40976), t66771, uint32_t(1)); }); }) : null); double bed3_35593 = (truthy(span7_35592) ? ({ Value t66778 = ({ const Value t66775 = w_35587; ({ const Value t66776[] = {Value((num(({ Value t66777 = get(span7_35592, NM(78), SITE(40980)); add(t66777, get(span7_35592, NM(76), SITE(40981))); })) / 2.0))}; invoke(t66775, NM(42), SITE(40982), t66776, uint32_t(1)); }); }); (num(t66778) - num(get(span7_35592, NM(489), SITE(40983)))); }) : 0.0);
{ double i_35595 = 0.0;
for (; less(Value(i_35595), N9_35590, 0); (i_35595 = (i_35595 + 1.0))) {
{
Value l_35596 = element(col_35583, i_35595); Value p_35597 = element(LG_35582, i_35595); Value X_35598 = get(p_35597, NM(78), SITE(40984)); Value bridge2_35599 = ({ const Value t66780[] = {w_35587, X_35598}; call(G.at11_3739, undefined, t66780, uint32_t(2)); }); bool seam_35600 = ((i_35595 == 0.0) || ({ double t66781 = i_35595; (t66781 == (num(N9_35590) - 1.0)); })); Value chir2_35601 = (truthy(({ const Value t66783 = humid_35586; !truthy(t66783) ? t66783 : Value(!truthy(M7_35588)); })) ? ({ const Value t66782[] = {sc_35581, X_35598}; call(G.pines_3748, undefined, t66782, uint32_t(2)); }) : Value(0.0)); Value fan__35602 = (truthy(M7_35588) ? null : ({ const Value t66784[] = {sc_35581, p_35597, Value(40.0)}; call(G.fanOf_3754, undefined, t66784, uint32_t(3)); }));
double ia_35603 = (i_35595 - 1.0); double ib_35604 = (i_35595 + 1.0);
if (!truthy(i_35595)) {
while ((({ double t66785 = ib_35604; (t66785 < (num(N9_35590) - 1.0)); }) && ({ Value t66786 = get(element(LG_35582, ib_35604), NM(78), SITE(40985)); less(t66786, Value((num(add(X_35598, get(o_35585, NM(441), SITE(40986)))) - 0.01)), 0); }))) {
(ib_35604 = (ib_35604 + 1.0));
}
} else {
if (({ double t66787 = i_35595; (t66787 == (num(N9_35590) - 1.0)); })) {
while (((ia_35603 > 0.0) && ({ Value t66788 = get(element(LG_35582, ia_35603), NM(78), SITE(40987)); less(t66788, Value(((num(X_35598) - num(get(o_35585, NM(441), SITE(40988)))) + 0.01)), 1); }))) {
(ia_35603 = (ia_35603 - 1.0));
}
} else {
{
while (((ia_35603 > 0.0) && ((num(X_35598) - num(get(element(LG_35582, ia_35603), NM(78), SITE(40989)))) < 1.9))) {
(ia_35603 = (ia_35603 - 1.0));
}
while ((({ double t66789 = ib_35604; (t66789 < (num(N9_35590) - 1.0)); }) && ((num(get(element(LG_35582, ib_35604), NM(78), SITE(40990))) - num(X_35598)) < 1.9))) {
(ib_35604 = (ib_35604 + 1.0));
}
}
}
}
{ Box* j_35605 = box(Value(0.0));
for (bool t66790 = false;; t66790 = true) { if (t66790) { j_35605 = box(j_35605->v); (j_35605->v = Value((num(j_35605->v) + 1.0)));
 } if (!({ Value t66791 = j_35605->v; less(t66791, lengthOf(l_35596, SITE(40991)), 0); })) break;
{
Value e_35606 = element(l_35596, j_35605->v); Value under14_35607 = ({ const Value t66793 = ({ const bool t66792 = !truthy(M7_35588); !t66792 ? Value(t66792) : get(p_35597, NM(1775), SITE(40992)); }); !truthy(t66793) ? t66793 : Value(less(get(e_35606, NM(248), SITE(40993)), Value(17.0), 0)); }); Value z_35608 = (truthy(under14_35607) ? Value(55.0) : get(e_35606, NM(139), SITE(40994))); Value h4_35609 = get(e_35606, NM(203), SITE(40995)); double j0_35610 = (truthy(j_35605->v) ? (num(j_35605->v) - 1.0) : 0.0); double j1_35611 = ({ double t66794 = (num(lengthOf(l_35596, SITE(40996))) - 1.0); Jmin(t66794, num(add(j_35605->v, Value(1.0)))); }); double up__35612 = (({ Value t66798 = j_35605->v; less(t66798, Value((num(lengthOf(l_35596, SITE(41001))) - 3.0)), 0); }) ? ({ double t66797 = ({ Value t66795 = get(element(l_35596, j1_35611), NM(203), SITE(40997)); (num(t66795) - num(get(element(l_35596, j0_35610), NM(203), SITE(40998)))); }); (t66797 / Jmax(1.0, ({ Value t66796 = get(element(l_35596, j1_35611), NM(248), SITE(40999)); (num(t66796) - num(get(element(l_35596, j0_35610), NM(248), SITE(41000)))); }))); }) : 0.0);
Value a2_35613 = (truthy(i_35595) ? get(({ Value t66799 = element(col_35583, ia_35603); element(t66799, j_35605->v); }), NM(203), SITE(41002)) : (truthy(get(o_35585, NM(1255), SITE(41004))) ? ({ const Value t66801 = ({ Value t66800 = get(o_35585, NM(1255), SITE(41003)); element(t66800, j_35605->v); }); !t66801.none() ? t66801 : h4_35609; }) : h4_35609)); Value b_35614 = (({ double t66805 = i_35595; (t66805 < (num(N9_35590) - 1.0)); }) ? get(({ Value t66802 = element(col_35583, ib_35604); element(t66802, j_35605->v); }), NM(203), SITE(41005)) : (truthy(get(o_35585, NM(1404), SITE(41007))) ? ({ const Value t66804 = ({ Value t66803 = get(o_35585, NM(1404), SITE(41006)); element(t66803, j_35605->v); }); !t66804.none() ? t66804 : h4_35609; }) : h4_35609)); Value sa_35615 = (truthy(i_35595) ? get(element(LG_35582, ia_35603), NM(78), SITE(41008)) : (truthy(get(o_35585, NM(1255), SITE(41010))) ? Value((num(X_35598) - num(get(o_35585, NM(441), SITE(41009))))) : X_35598)); Value sb_35616 = (({ double t66806 = i_35595; (t66806 < (num(N9_35590) - 1.0)); }) ? get(element(LG_35582, ib_35604), NM(78), SITE(41011)) : (truthy(get(o_35585, NM(1404), SITE(41013))) ? add(X_35598, get(o_35585, NM(441), SITE(41012))) : X_35598));
if (truthy(get(e_35606, NM(1228), SITE(41014)))) {
(void)(a2_35613 = (b_35614 = h4_35609));
}
if ((({ Value t66807 = sb_35616; (num(t66807) - num(sa_35615)); }) < 1.0)) {
{
(void)(sa_35615 = X_35598);
(void)(sb_35616 = add(X_35598, Value(1.0)));
(void)(a2_35613 = (b_35614 = h4_35609));
}
}
double on13_35617 = ({ double t66816 = ({ double t66810 = ({ Value t66808 = b_35614; (num(t66808) - num(a2_35613)); }); (t66810 / Jmax(({ Value t66809 = sb_35616; (num(t66809) - num(sa_35615)); }), 6.0)); }); (t66816 / num((truthy(({ const bool t66815 = less(get(e_35606, NM(248), SITE(41019)), Value(420.0), 1); !t66815 ? Value(t66815) : fan__35602; })) ? ({ const Value t66811[] = {Value(1.0), ({ const Value t66812[] = {sc_35581, p_35597, Value((num(side8_35584) * num(({ Value t66813 = (less(side8_35584, Value(0.0), 0) ? get(p_35597, NM(1764), SITE(41015)) : get(p_35597, NM(1765), SITE(41016))); add(t66813, get(e_35606, NM(248), SITE(41017))); })))), Value(40.0), fan__35602}; call(G.fanned_3758, undefined, t66812, uint32_t(5)); }), ({ const Value t66814[] = {get(e_35606, NM(248), SITE(41018)), Value(420.0), Value(620.0)}; call(G.ease_263, undefined, t66814, uint32_t(3)); })}; call(G.mix3_261, undefined, t66811, uint32_t(3)); }) : Value(1.0)))); }); double up6_35618 = up__35612; Value steep3_35619 = Value(0.0); Value bulge_35620 = Value(0.0);
double net5_35623 = ({ double t66828 = ({ double t66819 = ({ Value t66817 = a2_35613; f4085(t66817, h4_35609, Value((num(X_35598) - num(sa_35615)))); }); double t66820 = ({ Value t66818 = b_35614; f4085(t66818, h4_35609, Value((num(sb_35616) - num(X_35598)))); }); double t66821 = (truthy(humid_35586) ? f4086((i_35595 - 1.0), N9_35590, LG_35582, X_35598, col_35583, j_35605, h4_35609) : 0.0); Jmax(Jmax(Jmax(t66819, t66820), t66821), (truthy(humid_35586) ? f4086((i_35595 + 1.0), N9_35590, LG_35582, X_35598, col_35583, j_35605, h4_35609) : 0.0)); }); Jhypot(t66828, (({ Value t66827 = j_35605->v; less(t66827, Value((num(lengthOf(l_35596, SITE(41026))) - 3.0)), 0); }) ? ({ double t66826 = (truthy(j_35605->v) ? ({ Value t66823 = get(element(l_35596, j0_35610), NM(203), SITE(41020)); f4085(t66823, h4_35609, Value(({ Value t66822 = get(element(l_35596, j_35605->v), NM(248), SITE(41021)); (num(t66822) - num(get(element(l_35596, j0_35610), NM(248), SITE(41022)))); }))); }) : 0.0); Jmax(t66826, ({ Value t66825 = get(element(l_35596, j1_35611), NM(203), SITE(41023)); f4085(t66825, h4_35609, Value(({ Value t66824 = get(element(l_35596, j1_35611), NM(248), SITE(41024)); (num(t66824) - num(get(element(l_35596, j_35605->v), NM(248), SITE(41025)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t66832 = ({ const Value t66830 = ({ const Value t66829 = get(o_35585, NM(1783), SITE(41027)); !truthy(t66829) ? t66829 : Value(!truthy(get(p_35597, NM(1775), SITE(41028)))); }); !truthy(t66830) ? t66830 : Value(less(get(e_35606, NM(248), SITE(41029)), Value(420.0), 0)); }); !truthy(t66832) ? t66832 : Value((({ double t66831 = std::fabs(up6_35618); Jmax(t66831, std::fabs(on13_35617)); }) > 0.3)); }))) {
{
double s2_35646 = 3.0; double d2_35647 = (2.5 + (num(get(e_35606, NM(248), SITE(41030))) * 0.04)); double n3_35648 = Jmax(({ Value t66833 = sb_35616; (num(t66833) - num(sa_35615)); }), 6.0); double u_35649 = ({ const double t66835 = std::fabs(({ Value t66834 = get(element(l_35596, j1_35611), NM(139), SITE(41031)); (num(t66834) - num(get(element(l_35596, j0_35610), NM(139), SITE(41032)))); })); truthy(t66835) ? t66835 : 1.0; }); Value V0_35650 = get(e_35606, NM(188), SITE(41033)); Value G21_35651 = get(e_35606, NM(1019), SITE(41034)); Value xa_35652 = (truthy(G21_35651) ? element(G21_35651, 1.0) : f4087(Value((num(X_35598) - s2_35646)), z_35608, sc_35581, side8_35584)); Value xb_35653 = (truthy(G21_35651) ? element(G21_35651, 2.0) : f4087(add(X_35598, Value(s2_35646)), z_35608, sc_35581, side8_35584)); Value za_35654 = (truthy(G21_35651) ? element(G21_35651, 3.0) : f4087(X_35598, Value((num(z_35608) - d2_35647)), sc_35581, side8_35584)); Value zb_35655 = (truthy(G21_35651) ? element(G21_35651, 4.0) : f4087(X_35598, add(z_35608, Value(d2_35647)), sc_35581, side8_35584));
(void)(on13_35617 = ({ double t66840 = on13_35617; (t66840 + ({ double t66839 = (({ Value t66838 = (seam_35600 ? f4087(sb_35616, z_35608, sc_35581, side8_35584) : get(({ Value t66836 = element(col_35583, ib_35604); element(t66836, j_35605->v); }), NM(188), SITE(41035))); (num(t66838) - num((seam_35600 ? f4087(sa_35615, z_35608, sc_35581, side8_35584) : get(({ Value t66837 = element(col_35583, ia_35603); element(t66837, j_35605->v); }), NM(188), SITE(41036))))); }) / n3_35648); (t66839 - ((num(xb_35653) - num(xa_35652)) / (2.0 * s2_35646))); })); }));
if ((j1_35611 < (num(lengthOf(l_35596, SITE(41037))) - 3.0))) {
(void)(up6_35618 = ({ double t66843 = up6_35618; (t66843 + ({ double t66842 = (({ Value t66841 = get(element(l_35596, j1_35611), NM(188), SITE(41038)); (num(t66841) - num(get(element(l_35596, j0_35610), NM(188), SITE(41039)))); }) / u_35649); (t66842 - ((num(zb_35655) - num(za_35654)) / (2.0 * d2_35647))); })); }));
}
(void)(bulge_35620 = ({ const Value t66844[] = {Value((7.0 * ({ double t66847 = (({ Value t66845 = add(xa_35652, xb_35653); (num(t66845) - (2.0 * num(V0_35650))); }) / (s2_35646 * s2_35646)); (t66847 + (({ Value t66846 = add(za_35654, zb_35655); (num(t66846) - (2.0 * num(V0_35650))); }) / (d2_35647 * d2_35647))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_260, undefined, t66844, uint32_t(3)); }));
(void)(steep3_35619 = Value(({ double t66848 = up6_35618; Jhypot(t66848, on13_35617); })));
(void)(steep3_35619 = ({ const Value t66849[] = {steep3_35619, Value(net5_35623), (truthy(({ const double t66851 = i_35595; !truthy(t66851) ? Value(t66851) : Value(({ double t66850 = i_35595; (t66850 < (num(N9_35590) - 1.0)); })); })) ? G.FINE3_3747 : Value(0.0))}; call(G.mix3_261, undefined, t66849, uint32_t(3)); }));
(void)(on13_35617 = ({ double t66852 = on13_35617; (t66852 / (1.0 + (0.5 * std::fabs(on13_35617)))); }));
(void)(up6_35618 = ({ double t66853 = up6_35618; (t66853 / (1.0 + (0.5 * std::fabs(up6_35618)))); }));
}
}
if (truthy(M7_35588)) {
{
Value q2_35658 = ({ const Value t66854[] = {Value(1.0), Value(0.35), ({ const Value t66855[] = {get(e_35606, NM(248), SITE(41040)), Value(60.0), Value(320.0)}; call(G.ease_263, undefined, t66855, uint32_t(3)); })}; call(G.mix3_261, undefined, t66854, uint32_t(3)); });
(void)(on13_35617 = (on13_35617 * num(q2_35658)));
(void)(steep3_35619 = Value((num(steep3_35619) * num(q2_35658))));
}
}
Value C7_35624 = ({ const Value t66856 = sc_35581; ({ const Value t66857[] = {X_35598, z_35608, h4_35609, side8_35584}; invoke(t66856, NM(1769), SITE(41041), t66857, uint32_t(4)); }); }); double deep4_35625 = (truthy(({ const Value t66859 = ({ const Value t66858 = get(p_35597, NM(1775), SITE(41043)); truthy(t66858) ? t66858 : Value(less(get(e_35606, NM(248), SITE(41044)), Value(12.0), 1)); }); truthy(t66859) ? t66859 : Value(((num(get(p_35597, NM(221), SITE(41045))) - num(h4_35609)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_35597, NM(221), SITE(41042))) - num(h4_35609)) - 1.2))); double sh3_35626 = ({ Value t66865 = ({ const Value t66860[] = {side8_35584, Value(up6_35618), Value(on13_35617), get(C7_35624, NM(520), SITE(41046))}; call(G.light3_3744, undefined, t66860, uint32_t(4)); }); (num(t66865) * (truthy(deep4_35625) ? (1.0 - ({ double t66864 = ({ double t66863 = (0.34 * num(({ const Value t66861[] = {Value(deep4_35625), Value(0.0), Value(5.0)}; call(G.ease_263, undefined, t66861, uint32_t(3)); }))); (t66863 * (1.0 - num(({ const Value t66862[] = {get(e_35606, NM(248), SITE(41047)), Value(0.0), Value(9.0)}; call(G.ease_263, undefined, t66862, uint32_t(3)); })))); }); (t66864 * (truthy(bridge2_35599) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_35627 = ({ const Value t66869 = steep3_35619; truthy(t66869) ? t66869 : (less(get(e_35606, NM(248), SITE(41048)), Value(420.0), 1) ? Value(({ double t66866 = up6_35618; Jhypot(t66866, on13_35617); })) : ({ const Value t66867[] = {Value(({ double t66868 = up6_35618; Jhypot(t66868, on13_35617); })), Value(net5_35623), G.FINE3_3747}; call(G.mix3_261, undefined, t66867, uint32_t(3)); })); }); double vale_35628 = (truthy(({ const Value t66887 = ({ const Value t66886 = ({ const Value t66885 = ({ const Value t66884 = ({ const Value t66883 = humid_35586; !truthy(t66883) ? t66883 : Value(!truthy(M7_35588)); }); !truthy(t66884) ? t66884 : Value(!truthy(get(C7_35624, NM(312), SITE(41055)))); }); !truthy(t66885) ? t66885 : Value(!truthy(get(p_35597, NM(1775), SITE(41056)))); }); !truthy(t66886) ? t66886 : Value(less(get(e_35606, NM(248), SITE(41057)), Value(3.0), 1)); }); !truthy(t66887) ? t66887 : Value(equal(get(e_35606, NM(529), SITE(41058)), null)); })) ? ({ double t66880 = (truthy(({ const Value t66873 = get(o_35585, NM(1783), SITE(41050)); !truthy(t66873) ? t66873 : Value(less(get(e_35606, NM(188), SITE(41051)), Value(2.0), 1)); })) ? ({ Value t66872 = ({ const Value t66870[] = {get(e_35606, NM(188), SITE(41049)), Value(2.0), Value(7.0)}; call(G.ease_263, undefined, t66870, uint32_t(3)); }); (num(t66872) * num(({ const Value t66871[] = {slope2_35627, Value(0.16), Value(0.36)}; call(G.ease_263, undefined, t66871, uint32_t(3)); }))); }) : 0.0); double t66881 = ({ Value t66876 = ({ const Value t66874[] = {get(e_35606, NM(248), SITE(41052)), Value(30.0), Value(70.0)}; call(G.ease_263, undefined, t66874, uint32_t(3)); }); (num(t66876) * num(({ const Value t66875[] = {slope2_35627, Value(0.5), Value(0.85)}; call(G.ease_263, undefined, t66875, uint32_t(3)); }))); }); double t66882 = ({ Value t66879 = ({ const Value t66877[] = {get(e_35606, NM(248), SITE(41053)), Value(8.0), Value(26.0)}; call(G.ease_263, undefined, t66877, uint32_t(3)); }); (num(t66879) * num(({ const Value t66878[] = {slope2_35627, Value(0.7), Value(1.0)}; call(G.ease_263, undefined, t66878, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t66880, t66881), t66882), f3973(sc_35581, X_35598, z_35608, get(e_35606, NM(248), SITE(41054)), slope2_35627)); }) : 0.0); double trees4_35629 = ({ double t66902 = ({ double t66894 = ({ double t66891 = Jmax(num(({ const Value t66888 = get(e_35606, NM(657), SITE(41059)); truthy(t66888) ? t66888 : Value(0.0); })), (vale_35628 * 0.96)); (t66891 * (1.0 - num((truthy(humid_35586) ? ({ const Value t66889[] = {slope2_35627, element(humid_35586, 0.0), element(humid_35586, 1.0)}; call(G.ease_263, undefined, t66889, uint32_t(3)); }) : ({ const Value t66890[] = {slope2_35627, Value(0.72), Value(0.95)}; call(G.ease_263, undefined, t66890, uint32_t(3)); }))))); }); (t66894 * (1.0 - (num(chir2_35601) * (1.0 - num(({ const Value t66892[] = {Value(0.62), Value(0.12), ({ const Value t66893[] = {slope2_35627, Value(0.6), Value(1.25)}; call(G.ease_263, undefined, t66893, uint32_t(3)); })}; call(G.mix3_261, undefined, t66892, uint32_t(3)); })))))); }); (t66902 * (1.0 - ({ const double t66901 = (truthy(({ const Value t66900 = span7_35592; !truthy(t66900) ? t66900 : Value(less(get(e_35606, NM(188), SITE(41060)), Value(2.0), 1)); })) ? ({ Value t66899 = ({ const Value t66895[] = {slope2_35627, Value(0.42), Value(0.7)}; call(G.ease_263, undefined, t66895, uint32_t(3)); }); (num(t66899) * (1.0 - num(({ const Value t66896[] = {Value(({ double t66898 = (num(h4_35609) - bed3_35593); (t66898 + (2.4 * num(({ const Value t66897[] = {sd_35591, Value(80.0), Value((num(X_35598) / 11.0)), Value((num(z_35608) / 13.0))}; call(G.noise2_266, undefined, t66897, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_263, undefined, t66896, uint32_t(3)); })))); }) : 0.0); set(e_35606, NM(1784), Value(t66901), SITE(41061)); t66901; }))); }); double bare__35630 = (truthy(({ const Value t66918 = ({ const Value t66917 = ({ const Value t66916 = fan__35602; !truthy(t66916) ? t66916 : get(get(w_35587, NM(79), SITE(41067)), NM(812), SITE(41068)); }); !truthy(t66917) ? t66917 : Value(less(get(e_35606, NM(248), SITE(41069)), Value(420.0), 1)); }); !truthy(t66918) ? t66918 : Value((trees4_35629 > 0.01)); })) ? (trees4_35629 * num(({ const Value t66903[] = {Value(({ double t66915 = ({ double t66909 = ({ double t66906 = ({ Value t66904 = a2_35613; f4085(t66904, h4_35609, Value((num(X_35598) - num(sa_35615)))); }); Jmax(t66906, ({ Value t66905 = b_35614; f4085(t66905, h4_35609, Value((num(sb_35616) - num(X_35598)))); })); }); (t66909 / num(({ const Value t66907[] = {sc_35581, p_35597, Value((num(side8_35584) * num(({ Value t66908 = (less(side8_35584, Value(0.0), 0) ? get(p_35597, NM(1764), SITE(41062)) : get(p_35597, NM(1765), SITE(41063))); add(t66908, get(e_35606, NM(248), SITE(41064))); })))), Value(40.0), fan__35602}; call(G.spread2_3757, undefined, t66907, uint32_t(5)); }))); }); Jhypot(t66915, ({ double t66914 = ({ Value t66911 = get(element(l_35596, j0_35610), NM(203), SITE(41065)); f4085(t66911, h4_35609, ({ const Value t66910[] = {element(l_35596, j0_35610), e_35606}; call(G.far__3756, undefined, t66910, uint32_t(2)); })); }); Jmax(t66914, ({ Value t66913 = get(element(l_35596, j1_35611), NM(203), SITE(41066)); f4085(t66913, h4_35609, ({ const Value t66912[] = {element(l_35596, j1_35611), e_35606}; call(G.far__3756, undefined, t66912, uint32_t(2)); })); })); })); })), element(G.BARE3_3755, 0.0), element(G.BARE3_3755, 1.0)}; call(G.ease_263, undefined, t66903, uint32_t(3)); }))) : 0.0); double wo2_35631 = (trees4_35629 - bare__35630);
Value dry6_35632 = ({ const Value t66919 = get(get(C7_35624, NM(121), SITE(41070)), NM(1641), SITE(41071)); truthy(t66919) ? t66919 : get(get(C7_35624, NM(121), SITE(41072)), NM(518), SITE(41073)); }); Value tilt2_35633 = ({ const Value t66920[] = {Value((truthy(humid_35586) ? ({ double t66922 = (num(slope2_35627) - (num(element(humid_35586, 0.0)) * 0.85)); (t66922 / ({ Value t66921 = element(humid_35586, 1.0); (num(t66921) - num(element(humid_35586, 0.0))); })); }) : (truthy(dry6_35632) ? ((num(slope2_35627) - 0.47) / 0.26) : ((num(slope2_35627) - 0.577) / 0.323))))}; call(G.clamp4_260, undefined, t66920, uint32_t(1)); });
double r_35634 = ({ double t66931 = (num(((less(get(e_35606, NM(248), SITE(41074)), Value(420.0), 1) && !truthy(humid_35586)) ? ({ const Value t66923[] = {slope2_35627, Value(0.5), Value(0.9)}; call(G.ease_263, undefined, t66923, uint32_t(3)); }) : ({ const Value t66924[] = {add(tilt2_35633, Value(({ Value t66925 = bulge_35620; (num(t66925) * (1.0 - std::fabs(((2.0 * num(tilt2_35633)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_263, undefined, t66924, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_35631))); (t66931 * (truthy(({ const Value t66930 = ({ const Value t66929 = get(o_35585, NM(1783), SITE(41075)); !truthy(t66929) ? t66929 : Value(!truthy(M7_35588)); }); !truthy(t66930) ? t66930 : Value(!truthy(dry6_35632)); })) ? (1.0 - ({ double t66928 = (0.62 * num(({ const Value t66926[] = {Value((-num(bulge_35620))), Value(0.12), Value(0.42)}; call(G.ease_263, undefined, t66926, uint32_t(3)); }))); (t66928 * (1.0 - num(({ const Value t66927[] = {slope2_35627, Value(1.15), Value(1.7)}; call(G.ease_263, undefined, t66927, uint32_t(3)); })))); })) : 1.0)); }); double fan3_35635 = 0.0;
(void)(r_35634 = (1.0 - ((1.0 - r_35634) * (1.0 - bare__35630))));
Value foot8_35636 = (truthy(({ const Value t66935 = ({ const Value t66934 = ({ const Value t66933 = get(o_35585, NM(1783), SITE(41077)); !truthy(t66933) ? t66933 : Value(!truthy(M7_35588)); }); !truthy(t66934) ? t66934 : Value(less(get(e_35606, NM(188), SITE(41078)), Value(9.0), 1)); }); !truthy(t66935) ? t66935 : Value(less(slope2_35627, Value(0.95), 0)); })) ? ({ const Value t66932 = get(e_35606, NM(1785), SITE(41076)); truthy(t66932) ? t66932 : Value(0.0); }) : Value(0.0));
if (less(foot8_35636, Value(0.02), 1)) {
{
(void)(fan3_35635 = (num(foot8_35636) * num(({ const Value t66936[] = {slope2_35627, Value(0.36), Value(0.54)}; call(G.ease_263, undefined, t66936, uint32_t(3)); }))));
(void)(r_35634 = ({ double t66937 = r_35634; Jmax(t66937, fan3_35635); }));
}
}
if (truthy(({ const Value t66941 = ({ const Value t66940 = ({ const Value t66939 = ({ const Value t66938 = humid_35586; !truthy(t66938) ? t66938 : Value(!truthy(M7_35588)); }); !truthy(t66939) ? t66939 : Value(!truthy(get(C7_35624, NM(312), SITE(41079)))); }); !truthy(t66940) ? t66940 : Value(!truthy(get(p_35597, NM(1775), SITE(41080)))); }); !truthy(t66941) ? t66941 : Value(equal(get(e_35606, NM(529), SITE(41081)), null)); }))) {
{
Value crop3_35659 = ({ const Value t66942[] = {({ Value t66944 = ({ const Value t66943[] = {sd_35591, Value(81.0), Value((num(X_35598) / 17.0)), Value((num(z_35608) / 13.0))}; call(G.noise2_266, undefined, t66943, uint32_t(4)); }); add(t66944, Value((1.1 * num(bulge_35620)))); }), Value(0.16), Value(0.42)}; call(G.ease_263, undefined, t66942, uint32_t(3)); });
(void)(r_35634 = ({ Value t66950 = ({ const Value t66945 = get(e_35606, NM(1784), SITE(41082)); truthy(t66945) ? t66945 : Value(0.0); }); Jmax(num(t66950), (num(crop3_35659) * ({ double t66949 = r_35634; Jmax(t66949, ({ Value t66948 = ({ const Value t66946[] = {slope2_35627, Value(1.0), Value(1.4)}; call(G.ease_263, undefined, t66946, uint32_t(3)); }); (num(t66948) * (1.0 - num(({ const Value t66947[] = {Value(wo2_35631), Value(0.3), Value(0.9)}; call(G.ease_263, undefined, t66947, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t66953 = ({ const Value t66952 = ({ const Value t66951 = get(o_35585, NM(1783), SITE(41083)); !truthy(t66951) ? t66951 : Value(less(get(e_35606, NM(188), SITE(41084)), Value(1.0), 1)); }); !truthy(t66952) ? t66952 : Value(less(get(e_35606, NM(248), SITE(41085)), Value(420.0), 0)); }); !truthy(t66953) ? t66953 : Value(equal(get(get(get(sc_35581, NM(4), SITE(41086)), NM(79), SITE(41087)), NM(50), SITE(41088)), TX(35))); }))) {
{
(void)(fan3_35635 = ({ Value t66956 = ({ const Value t66954[] = {slope2_35627, Value(0.44), Value(0.64)}; call(G.ease_263, undefined, t66954, uint32_t(3)); }); (num(t66956) * (1.0 - num(({ const Value t66955[] = {slope2_35627, Value(0.92), Value(1.2)}; call(G.ease_263, undefined, t66955, uint32_t(3)); })))); }));
(void)(r_35634 = ({ double t66957 = r_35634; Jmax(t66957, fan3_35635); }));
}
}
if (((equal(get(get(C7_35624, NM(121), SITE(41089)), NM(1641), SITE(41090)), TX(2082)) && !truthy(M7_35588)) && less(get(e_35606, NM(248), SITE(41091)), Value(20.0), 1))) {
(void)(r_35634 = ({ double t66959 = r_35634; Jmax(t66959, (0.96 * num(({ const Value t66958[] = {Value((num(get(p_35597, NM(221), SITE(41092))) - num(h4_35609))), Value(12.0), Value(60.0)}; call(G.ease_263, undefined, t66958, uint32_t(3)); })))); }));
}
double wild3_35637 = (truthy(({ const Value t66965 = ({ const Value t66964 = ({ const Value t66963 = get(o_35585, NM(1783), SITE(41094)); !truthy(t66963) ? t66963 : Value(!truthy(M7_35588)); }); !truthy(t66964) ? t66964 : Value(less(get(e_35606, NM(188), SITE(41095)), Value(14.0), 1)); }); !truthy(t66965) ? t66965 : Value(equal(get(get(get(sc_35581, NM(4), SITE(41096)), NM(79), SITE(41097)), NM(50), SITE(41098)), TX(43))); })) ? ({ Value t66962 = ({ const Value t66960[] = {get(e_35606, NM(188), SITE(41093)), Value(14.0), Value(30.0)}; call(G.ease_263, undefined, t66960, uint32_t(3)); }); (num(t66962) * (1.0 - num(({ const Value t66961[] = {slope2_35627, Value(0.74), Value(0.95)}; call(G.ease_263, undefined, t66961, uint32_t(3)); })))); }) : 0.0);
Value RK_35638 = ({ const Value t66966[] = {sc_35581, C7_35624}; call(G.bedOf_3746, undefined, t66966, uint32_t(2)); }); double sand3_35639 = (truthy(({ const Value t66971 = ({ const Value t66970 = get(o_35585, NM(1783), SITE(41100)); !truthy(t66970) ? t66970 : Value(!truthy(M7_35588)); }); !truthy(t66971) ? t66971 : Value(equal(get(get(get(sc_35581, NM(4), SITE(41101)), NM(79), SITE(41102)), NM(50), SITE(41103)), TX(35))); })) ? ({ Value t66969 = ({ const Value t66967[] = {get(e_35606, NM(188), SITE(41099)), Value(4.0), Value(8.0)}; call(G.ease_263, undefined, t66967, uint32_t(3)); }); (num(t66969) * (1.0 - num(({ const Value t66968[] = {slope2_35627, Value(0.12), Value(0.34)}; call(G.ease_263, undefined, t66968, uint32_t(3)); })))); }) : 0.0);
Value K2_35640 = ({ const Value t67011 = made(SHAPE(650), {({ const Value t66972 = get(e_35606, NM(188), SITE(41104)); truthy(t66972) ? t66972 : Value(0.0); }), ((sand3_35639 > 0.0) ? ({ const Value t66973[] = {get(C7_35624, NM(160), SITE(41105)), (less(({ const Value t66974[] = {Value(({ Value t66975 = element(get(C7_35624, NM(160), SITE(41106)), 0.0); (num(t66975) / Jmax(1.0, num(element(get(C7_35624, NM(160), SITE(41107)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_263, undefined, t66974, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_35639 * (0.86 + (0.14 * num(({ const Value t66976[] = {sd_35591, Value(78.0), Value((num(X_35598) / 19.0)), Value((num(z_35608) / 23.0))}; call(G.noise2_266, undefined, t66976, uint32_t(4)); }))))))}; call(G.mixc6_3741, undefined, t66973, uint32_t(3)); }) : ((wild3_35637 > 0.0) ? ({ const Value t66977[] = {get(C7_35624, NM(160), SITE(41108)), ({ const Value t66978 = sc_35581; ({ const Value t66979[] = {({ const Value t66980[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t66981[] = {add(({ const Value t66982[] = {sd_35591, Value(77.0), Value((num(X_35598) / 33.0)), Value((num(z_35608) / 41.0))}; call(G.noise2_266, undefined, t66982, uint32_t(4)); }), slope2_35627), Value((-0.3)), Value(0.5)}; call(G.ease_263, undefined, t66981, uint32_t(3)); })}; call(G.mixc6_3741, undefined, t66980, uint32_t(3)); })}; invoke(t66978, NM(310), SITE(41109), t66979, uint32_t(1)); }); }), Value((wild3_35637 * (0.93 + (0.07 * num(({ const Value t66983[] = {sd_35591, Value(78.0), Value((num(X_35598) / 19.0)), Value((num(z_35608) / 23.0))}; call(G.noise2_266, undefined, t66983, uint32_t(4)); }))))))}; call(G.mixc6_3741, undefined, t66977, uint32_t(3)); }) : get(C7_35624, NM(160), SITE(41110)))), Value((truthy(({ const Value t66990 = ({ const Value t66989 = ({ const Value t66988 = ({ const Value t66987 = ({ const Value t66986 = humid_35586; !truthy(t66986) ? t66986 : Value(!truthy(M7_35588)); }); !truthy(t66987) ? t66987 : Value(!truthy(get(C7_35624, NM(312), SITE(41111)))); }); !truthy(t66988) ? t66988 : Value(!truthy(get(p_35597, NM(1775), SITE(41112)))); }); !truthy(t66989) ? t66989 : Value(equal(get(e_35606, NM(529), SITE(41113)), null)); }); !truthy(t66990) ? t66990 : Value(less(get(e_35606, NM(248), SITE(41114)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t66984[] = {add(slope2_35627, Value((0.3 * num(({ const Value t66985[] = {sd_35591, Value(82.0), Value((num(X_35598) / 9.0)), Value((num(z_35608) / 11.0))}; call(G.noise2_266, undefined, t66985, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_263, undefined, t66984, uint32_t(3)); }))) : 0.0)), Value(sh3_35626), slope2_35627, Value(((deep4_35625 > 0.0) && less(get(e_35606, NM(248), SITE(41115)), Value(1.1), 0))), Value((num(side8_35584) * num(({ Value t66991 = (less(side8_35584, Value(0.0), 0) ? get(p_35597, NM(1764), SITE(41116)) : get(p_35597, NM(1765), SITE(41117))); add(t66991, get(e_35606, NM(248), SITE(41118))); })))), (truthy(({ const Value t67010 = humid_35586; !truthy(t67010) ? t67010 : Value(!truthy(M7_35588)); })) ? ({ const Value t66992[] = {({ const Value t66993[] = {({ const Value t66994 = get(C7_35624, NM(365), SITE(41119)); truthy(t66994) ? t66994 : G.STONE5_3743; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3741, undefined, t66993, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t66995 = get(e_35606, NM(1784), SITE(41120)); truthy(t66995) ? t66995 : Value(0.0); })))))}; call(G.dim4_3742, undefined, t66992, uint32_t(2)); }) : (truthy(M7_35588) ? ({ const Value t66996 = get(C7_35624, NM(365), SITE(41121)); truthy(t66996) ? t66996 : G.STONE5_3743; }) : ((fan3_35635 > 0.02) ? ({ const Value t66997[] = {({ const Value t66998[] = {RK_35638}; call(G.warm12_3745, undefined, t66998, uint32_t(1)); }), (equal(get(get(get(sc_35581, NM(4), SITE(41129)), NM(79), SITE(41130)), NM(50), SITE(41131)), TX(35)) ? ({ const Value t66999[] = {({ const Value t67000[] = {RK_35638, get(C7_35624, NM(160), SITE(41122)), Value(0.35)}; call(G.mixc6_3741, undefined, t67000, uint32_t(3)); }), Value(1.02)}; call(G.dim4_3742, undefined, t66999, uint32_t(2)); }) : (equal(get(get(get(sc_35581, NM(4), SITE(41126)), NM(79), SITE(41127)), NM(50), SITE(41128)), TX(43)) ? ({ const Value t67001[] = {({ const Value t67002[] = {({ const Value t67003 = get(C7_35624, NM(365), SITE(41123)); truthy(t67003) ? t67003 : G.STONE5_3743; })}; call(G.warm12_3745, undefined, t67002, uint32_t(1)); }), ({ const Value t67004 = sc_35581; ({ const Value t67005[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67004, NM(586), SITE(41124), t67005, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3741, undefined, t67001, uint32_t(3)); }) : ({ const Value t67006[] = {({ const Value t67007[] = {({ const Value t67008 = get(C7_35624, NM(365), SITE(41125)); truthy(t67008) ? t67008 : G.STONE5_3743; })}; call(G.warm12_3745, undefined, t67007, uint32_t(1)); }), Value(1.12)}; call(G.dim4_3742, undefined, t67006, uint32_t(2)); }))), Value(fan3_35635)}; call(G.mixc6_3741, undefined, t66997, uint32_t(3)); }) : ({ const Value t67009[] = {RK_35638}; call(G.warm12_3745, undefined, t67009, uint32_t(1)); })))), Value(r_35634), Value(fan3_35635), Value(wo2_35631), null, get(C7_35624, NM(312), SITE(41132)), (truthy(get(C7_35624, NM(312), SITE(41135))) ? get(get(C7_35624, NM(312), SITE(41133)), NM(50), SITE(41134)) : Value(0.0)), C7_35624, Value(0.0)}); set(e_35606, NM(1157), t67011, SITE(41136)); t67011; });
if (truthy(({ const bool t67013 = (wo2_35631 > 0.01); t67013 ? Value(t67013) : ({ const Value t67012 = humid_35586; !truthy(t67012) ? t67012 : get(o_35585, NM(1783), SITE(41137)); }); }))) {
(void)({ const Value t67028 = ({ const Value t67014[] = {((vale_35628 > 0.01) ? ({ const Value t67015[] = {({ const Value t67016 = sc_35581; ({ const Value t67017[] = {X_35598, z_35608, side8_35584}; invoke(t67016, NM(1523), SITE(41138), t67017, uint32_t(3)); }); }), ({ const Value t67018 = sc_35581; ({ const Value t67019[] = {element(humid_35586, 2.0)}; invoke(t67018, NM(586), SITE(41139), t67019, uint32_t(1)); }); }), Value((0.6 * vale_35628))}; call(G.mixc6_3741, undefined, t67015, uint32_t(3)); }) : ({ const Value t67020 = sc_35581; ({ const Value t67021[] = {X_35598, z_35608, side8_35584}; invoke(t67020, NM(1523), SITE(41140), t67021, uint32_t(3)); }); })), Value(({ double t67027 = ({ double t67025 = (0.92 + (0.16 * num(({ const Value t67022[] = {sd_35591, Value(79.0), Value((num(X_35598) / 37.0)), Value((num(z_35608) / 41.0))}; call(G.noise2_266, undefined, t67022, uint32_t(4)); })))); (t67025 * (1.0 - ((0.15 * vale_35628) * num(({ const Value t67023[] = {({ const Value t67024 = get(e_35606, NM(188), SITE(41141)); truthy(t67024) ? t67024 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_263, undefined, t67023, uint32_t(3)); }))))); }); (t67027 * (1.0 - ((0.24 * vale_35628) * (1.0 - num(({ const Value t67026[] = {get(e_35606, NM(248), SITE(41142)), Value(45.0), Value(90.0)}; call(G.ease_263, undefined, t67026, uint32_t(3)); })))))); }))}; call(G.dim4_3742, undefined, t67014, uint32_t(2)); }); set(K2_35640, NM(1028), t67028, SITE(41143)); t67028; });
}
if (truthy(({ const Value t67034 = ({ const Value t67033 = ({ const Value t67030 = ({ const Value t67029 = dryness_35589; !truthy(t67029) ? t67029 : Value(equal(get(e_35606, NM(529), SITE(41144)), null)); }); !truthy(t67030) ? t67030 : Value(!truthy(under14_35607)); }); !truthy(t67033) ? t67033 : Value(!truthy(({ const Value t67032 = get(C7_35624, NM(312), SITE(41145)); !truthy(t67032) ? t67032 : ({ const Value t67031 = get(get(C7_35624, NM(312), SITE(41146)), NM(813), SITE(41147)); truthy(t67031) ? t67031 : get(get(C7_35624, NM(312), SITE(41148)), NM(529), SITE(41149)); }); }))); }); !truthy(t67034) ? t67034 : Value(!truthy(get(C7_35624, NM(520), SITE(41150)))); }))) {
{
Value green4_35660 = ({ const Value t67035[] = {Value(({ Value t67037 = element(get(K2_35640, NM(160), SITE(41151)), 1.0); (num(t67037) - ({ Value t67036 = element(get(K2_35640, NM(160), SITE(41152)), 0.0); Jmax(num(t67036), num(element(get(K2_35640, NM(160), SITE(41153)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_263, undefined, t67035, uint32_t(3)); });
if (less(green4_35660, Value(0.0), 1)) {
(void)({ const Value t67041 = ({ const Value t67038[] = {get(K2_35640, NM(160), SITE(41154)), Value(({ double t67040 = (num(green4_35660) * (truthy(get(C7_35624, NM(312), SITE(41155))) ? 0.55 : 1.0)); (t67040 * ({ Value t67039 = j_35605->v; f4082(sc_35581, dryness_35589, l_35596, num(t67039), p_35597, side8_35584, up__35612, on13_35617); })); }))}; call(G.tinged_845, undefined, t67038, uint32_t(2)); }); set(K2_35640, NM(160), t67041, SITE(41156)); t67041; });
}
}
}
if (((less(chir2_35601, Value(0.0), 1) && !truthy(get(C7_35624, NM(312), SITE(41157)))) && equal(get(e_35606, NM(529), SITE(41158)), null))) {
(void)({ const Value t67042[] = {sc_35581, K2_35640, chir2_35601}; call(G.needles_3752, undefined, t67042, uint32_t(3)); });
}
if (truthy(get(e_35606, NM(488), SITE(41159)))) {
(void)({ const Value t67043 = K2_35640; set(get(e_35606, NM(488), SITE(41160)), NM(1157), t67043, SITE(41161)); t67043; });
}
if (truthy(get(o_35585, NM(1787), SITE(41162)))) {
(void)({ const double t67046 = (truthy(({ const Value t67044 = o_35585; ({ const Value t67045[] = {X_35598, z_35608, get(e_35606, NM(248), SITE(41163))}; invoke(t67044, NM(1787), SITE(41164), t67045, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_35640, NM(1714), Value(t67046), SITE(41165)); t67046; });
}
}
} }
}
} }
if (truthy(get(o_35585, NM(1783), SITE(41166)))) {
{
Value now4_35661 = Value(array()); Value lit8_35662 = Value(array());
{ double i_35668 = 0.0;
for (; less(Value(i_35668), N9_35590, 0); (i_35668 = (i_35668 + 1.0))) {
{
(void)({ const Value t67048 = now4_35661; ({ const Value t67049[] = {({ const Value t67050 = element(col_35583, i_35668); ({ const Value t67051[] = {Value(function(w4088, "", 1, {}, 2))}; invoke(t67050, NM(16), SITE(41167), t67051, uint32_t(1)); }); })}; invoke(t67048, NM(2), SITE(41168), t67049, uint32_t(1)); }); });
(void)({ const Value t67052 = lit8_35662; ({ const Value t67053[] = {({ const Value t67054 = element(col_35583, i_35668); ({ const Value t67055[] = {Value(function(w4089, "", 1, {}, 2))}; invoke(t67054, NM(16), SITE(41169), t67055, uint32_t(1)); }); })}; invoke(t67052, NM(2), SITE(41170), t67053, uint32_t(1)); }); });
}
} }

Value trees4_35665 = (truthy(humid_35586) ? f4091(({ const Value t67056 = col_35583; ({ const Value t67057[] = {Value(function(w4094, "", 1, {}, 2))}; invoke(t67056, NM(16), SITE(41171), t67057, uint32_t(1)); }); }), N9_35590) : null); Value bare6_35666 = (truthy(humid_35586) ? f4091(({ const Value t67058 = col_35583; ({ const Value t67059[] = {Value(function(w4096, "", 1, {}, 2))}; invoke(t67058, NM(16), SITE(41172), t67059, uint32_t(1)); }); }), N9_35590) : null); Value twice_35667 = (truthy(humid_35586) ? f4091(f4091(now4_35661, N9_35590), N9_35590) : null);
{ double i_35687 = (truthy(element(get(o_35585, NM(138), SITE(41173)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67061 = i_35687; less(Value(t67061), (truthy(element(get(o_35585, NM(138), SITE(41174)), 1.0)) ? Value((num(N9_35590) - 1.0)) : N9_35590), 0); }); (i_35687 = (i_35687 + 1.0))) {
{ double j_35688 = 4.0;
for (; ({ double t67063 = j_35688; (t67063 < (num(lengthOf(element(col_35583, i_35687), SITE(41175))) - 4.0)); }); (j_35688 = (j_35688 + 1.0))) {
{
Value q2_35689 = element(now4_35661, i_35687); double v_35690 = ({ double t67064 = i_35687; f4090(now4_35661, Value(t67064), Value(j_35688), N9_35590); }); Value K2_35691 = get(({ Value t67065 = element(col_35583, i_35687); element(t67065, j_35688); }), NM(1157), SITE(41176));
if (less(get(K2_35691, NM(462), SITE(41177)), Value(0.3), 1)) {
(void)({ const Value t67070 = ({ const Value t67066[] = {get(K2_35691, NM(618), SITE(41178)), Value((1.0 + ({ double t67068 = (({ double t67067 = i_35687; f4090(lit8_35662, Value(t67067), Value(j_35688), N9_35590); }) - 1.0); (t67068 * (truthy(M7_35588) ? 1.0 : 0.65)); }))), ({ const Value t67069[] = {get(K2_35691, NM(462), SITE(41179)), Value(0.3), Value(0.6)}; call(G.ease_263, undefined, t67069, uint32_t(3)); })}; call(G.mix3_261, undefined, t67066, uint32_t(3)); }); set(K2_35691, NM(618), t67070, SITE(41180)); t67070; });
}
(void)({ const Value t67074 = (truthy(humid_35586) ? ({ Value t67071 = element(twice_35667, i_35687); element(t67071, j_35688); }) : Value(Jmax(v_35690, ({ double t67073 = (0.8 * num(element(q2_35689, j_35688))); (t67073 * num(({ const Value t67072[] = {get(K2_35691, NM(462), SITE(41181)), Value(0.85), Value(1.1)}; call(G.ease_263, undefined, t67072, uint32_t(3)); }))); })))); set(K2_35691, NM(158), t67074, SITE(41182)); t67074; });
if (truthy(humid_35586)) {
{
(void)({ const double t67077 = Jmin(1.0, ({ double t67076 = ({ double t67075 = i_35687; f4090(trees4_35665, Value(t67075), Value(j_35688), N9_35590); }); (t67076 * (1.0 - (0.8 * num(get(K2_35691, NM(158), SITE(41183)))))); })); set(K2_35691, NM(657), Value(t67077), SITE(41184)); t67077; });
(void)({ const Value t67080 = ({ const Value t67078[] = {get(K2_35691, NM(1368), SITE(41185)), Value(({ double t67079 = i_35687; f4090(bare6_35666, Value(t67079), Value(j_35688), N9_35590); })), Value(0.85)}; call(G.mix3_261, undefined, t67078, uint32_t(3)); }); set(K2_35691, NM(1368), t67080, SITE(41186)); t67080; });
}
}
}
} }
} }
}
}
{ double i_35692 = 1.0;
for (; ({ double t67082 = i_35692; (t67082 < (num(N9_35590) - 2.0)); }); (i_35692 = (i_35692 + 1.0))) {
if ((({ Value t67083 = get(element(LG_35582, (i_35692 + 1.0)), NM(78), SITE(41187)); (num(t67083) - num(get(element(LG_35582, i_35692), NM(78), SITE(41188)))); }) < 0.1)) {
{ double j_35693 = 0.0;
for (; ({ double t67085 = j_35693; less(Value(t67085), lengthOf(element(col_35583, i_35692), SITE(41189)), 0); }); (j_35693 = (j_35693 + 1.0))) {
{
Value a2_35694 = ({ Value t67086 = element(col_35583, i_35692); element(t67086, j_35693); }); Value b_35695 = ({ Value t67087 = element(col_35583, (i_35692 + 1.0)); element(t67087, j_35693); });
if ((std::fabs(({ Value t67088 = get(a2_35694, NM(203), SITE(41190)); (num(t67088) - num(get(b_35695, NM(203), SITE(41191)))); })) < 1.6)) {
(void)({ Value t67093 = get(a2_35694, NM(1157), SITE(41198)); ({ const double t67092 = ({ Value t67091 = get(b_35695, NM(1157), SITE(41196)); ({ const double t67090 = (0.5 * num(({ Value t67089 = get(get(a2_35694, NM(1157), SITE(41192)), NM(618), SITE(41193)); add(t67089, get(get(b_35695, NM(1157), SITE(41194)), NM(618), SITE(41195))); }))); set(t67091, NM(618), Value(t67090), SITE(41197)); t67090; }); }); set(t67093, NM(618), Value(t67092), SITE(41199)); t67092; }); });
}
}
} }
}
} }
return undefined;
}
// put42 115426
Value f4462(Value b0_38136, Value b1_38137, Value h0_38138, Value h1_38139, Value c2_38140, double up6_38141, Value x_38120, Value sx_38121, Value n3_38122, Value f3_37807, Value V5_37811, Box* at18_37835) { Globals& G = *now_; if (missing(up6_38141)) up6_38141 = 0.0; 
Value o_38142 = add(x_38120, Value((num(sx_38121) * (0.03 + (0.025 * up6_38141)))));
if (!truthy(({ double t71223 = (num(add(b0_38136, b1_38137)) / 2.0); f4460(t71223, (num(add(h0_38138, h1_38139)) / 2.0), f3_37807, x_38120); }))) {
(void)({ Value t71224 = listed({listed({o_38142, h0_38138, b0_38136}), listed({o_38142, h0_38138, b1_38137}), listed({o_38142, h1_38139, b1_38137}), listed({o_38142, h1_38139, b0_38136})}); f4439(t71224, G.PLAIN6_3982, c2_38140, n3_38122, undefined, undefined, V5_37811, at18_37835); });
}
return undefined;
}
// r 115620
double f4496(Value z_38317, Value card5_38279, double k_38285, double q2_38291) { 
return Jround((((num(get(card5_38279, NM(258), SITE(44494))) - num(z_38317)) * k_38285) / q2_38291));
}
// y 116112
Value f4560(Value i_38742, Value Y_38728, double s2_38732) { 
return add(Y_38728, Value((s2_38732 * num(add(i_38742, Value(0.65))))));
}
// bone2 116247
Value f4567(Value l_38784, double T6_38785, Value col_38786, Value tone3_38776, double w_38779, Value c2_38773) { Globals& G = *now_; 
for (Walk t72260(listed({listed({({ const Value t72262[] = {G.DARK10_4012}; call(tone3_38776, undefined, t72262, uint32_t(1)); }), Value((T6_38785 + (w_38779 * 1.6)))}), listed({col_38786, Value(T6_38785)})})); t72260.next();) { const Value t72261 = listOf(t72260.now()); Value a2_38787 = element(t72261, 0.0); Value b_38788 = element(t72261, 1.0);
{
(void)({ const Value t72263 = a2_38787; set(c2_38773, NM(179), t72263, SITE(45073)); t72263; });
(void)({ const Value t72264 = b_38788; set(c2_38773, NM(183), t72264, SITE(45074)); t72264; });
(void)({ const Value t72265 = c2_38773; invoke(t72265, NM(180), SITE(45075), nullptr, uint32_t(0)); });
(void)({ const Value t72266 = l_38784; ({ const Value t72267[] = {Value(function(w4568, "", 2, {c2_38773}, 2))}; invoke(t72266, NM(21), SITE(45076), t72267, uint32_t(1)); }); });
(void)({ const Value t72268 = c2_38773; invoke(t72268, NM(184), SITE(45077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 116972
Value w4597(const Call& c) { (void)c;   const Value c2_38956 = c.fn->held_()[0]; const Value x_38957 = c.fn->held_()[1]; const double e_38972 = num(c.fn->held_()[2]); const Value y_38958 = c.fn->held_()[3]; const Value m3_38959 = c.fn->held_()[4];  const Value t72695 = listOf(c[0]); Value a2_38978 = element(t72695, 0.0); Value b_38979 = element(t72695, 1.0); Value i_38980 = c[1]; 
return (truthy(i_38980) ? ({ const Value t72696 = c2_38956; ({ const Value t72697[] = {add(x_38957, Value((num(a2_38978) * e_38972))), Value((num(y_38958) - (num(b_38979) * num(m3_38959))))}; invoke(t72696, NM(186), SITE(45392), t72697, uint32_t(2)); }); }) : ({ const Value t72698 = c2_38956; ({ const Value t72699[] = {add(x_38957, Value((num(a2_38978) * e_38972))), Value((num(y_38958) - (num(b_38979) * num(m3_38959))))}; invoke(t72698, NM(187), SITE(45393), t72699, uint32_t(2)); }); }));
}
// function 117214
Value w4621(const Call& c) { (void)c;   const Value f3_39082 = c.fn->held_()[0];  Value i_39087 = c[0]; 
return Value(((num(element(get(f3_39082, NM(160), SITE(45533)), i_39087)) * 0.42) + 46.0));
}
// function 121362
Value w4815(const Call& c) { (void)c;   const double k_40308 = num(c.fn->held_()[0]);  Value v_40309 = c[0]; 
return Value((num(v_40309) * k_40308));
}
// patch6 121865
Value f4906(Value poly2_40812, Value what_40813, Value sx_40814, Value own__40815, Value E2_40389, Box* trim_40391, Value bay4_40651, Value Hd_40425, double zH_40427, Value uH_40432, Value put7_40446, Value V5_40445, Value len3_40404, double kS_40406, double S37_40398, double sideY_40407, double TT_40400, double tw_40408, double kE_40410, double th2_40409) { 
if (!truthy(poly2_40812)) {
return undefined;
}
double s2_40816 = Jsign(num(sx_40814));
Value k_40817 = Value(0.0); Value f3_40818 = undefined; double mode_40819 = 0.0;
if (equal(what_40813, Value(3.0))) {
(void)(f3_40818 = Value(function(w4907, "f3", 1, {Value(kS_40406), Value(S37_40398), Value(sideY_40407), Value(TT_40400)}, 2)));
} else {
if (equal(what_40813, Value(1.0))) {
{
(void)(f3_40818 = Value(function(w4908, "f3", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2)));
(void)(mode_40819 = 1.0);
}
} else {
if (equal(what_40813, Value(2.0))) {
{
(void)(f3_40818 = Value(function(w4909, "f3", 1, {Value(tw_40408), Value(kE_40410), Value(S37_40398), Value(sideY_40407), Value(th2_40409), Value(TT_40400)}, 2)));
(void)(mode_40819 = 2.0);
}
} else {
{
Value z_40823 = ({ const Value t76092 = poly2_40812; ({ const Value t76093[] = {Value(function(w4910, "", 1, {}, 2))}; invoke(t76092, NM(16), SITE(47351), t76093, uint32_t(1)); }); }); double zm_40824 = (num(({ Value t76098 = ({ const Value t76094 = global(NM(14), SITE(47352)); ({ Arr* t76095 = array(1); spread(t76095, z_40823); const Value t76095r = invoke(t76094, NM(252), SITE(47353), t76095->a, uint32_t(t76095->n)); keep(t76095); t76095r; }); }); add(t76098, ({ const Value t76096 = global(NM(14), SITE(47354)); ({ Arr* t76097 = array(1); spread(t76097, z_40823); const Value t76097r = invoke(t76096, NM(251), SITE(47355), t76097->a, uint32_t(t76097->n)); keep(t76097); t76097r; }); })); })) / 2.0); double y_40825 = ({ Value t76101 = ({ const Value t76099 = poly2_40812; ({ const Value t76100[] = {Value(function(w4911, "", 2, {}, 2)), Value(0.0)}; invoke(t76099, NM(429), SITE(47356), t76100, uint32_t(2)); }); }); (num(t76101) / num(lengthOf(poly2_40812, SITE(47357)))); });
(void)(k_40817 = ({ const Value t76106 = own__40815; truthy(t76106) ? t76106 : Value((less(Value(y_40825), ({ const Value t76105 = get(E2_40389, NM(298), SITE(47360)); truthy(t76105) ? t76105 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t76104 = trim_40391->v; !truthy(t76104) ? t76104 : Value(less(Value(y_40825), ({ const Value t76103 = ({ const Value t76102 = get(E2_40389, NM(538), SITE(47358)); truthy(t76102) ? t76102 : get(E2_40389, NM(849), SITE(47359)); }); truthy(t76103) ? t76103 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_40818 = Value(function(w4912, "f3", 0, {}, 2)));
if (truthy(({ const Value t76108 = ({ const Value t76107 = bay4_40651; !truthy(t76107) ? t76107 : Value((zm_40824 > (num(element(bay4_40651, 0.0)) - 2.0))); }); !truthy(t76108) ? t76108 : Value(less(Value(zm_40824), element(bay4_40651, 1.0), 0)); }))) {
(void)(k_40817 = Value(4.0));
}
if (truthy(({ const Value t76112 = ({ const Value t76109 = Hd_40425; !truthy(t76109) ? t76109 : Value(less(k_40817, Value(3.0), 0)); }); !truthy(t76112) ? t76112 : Value(less(({ const Value t76110 = global(NM(14), SITE(47361)); ({ Arr* t76111 = array(1); spread(t76111, z_40823); const Value t76111r = invoke(t76110, NM(252), SITE(47362), t76111->a, uint32_t(t76111->n)); keep(t76111); t76111r; }); }), Value((zH_40427 - 4.0)), 1)); }))) {
{
(void)(k_40817 = Value((truthy(({ const Value t76115 = trim_40391->v; !truthy(t76115) ? t76115 : Value(less(Value(y_40825), (truthy(({ const Value t76114 = get(get(E2_40389, NM(1359), SITE(47366)), NM(538), SITE(47367)); !truthy(t76114) ? t76114 : Value(less(element(get(element(poly2_40812, 0.0), NM(146), SITE(47368)), 1.0), Value(0.45), 1)); })) ? get(get(E2_40389, NM(1359), SITE(47363)), NM(538), SITE(47364)) : ({ const Value t76113 = get(E2_40389, NM(538), SITE(47365)); truthy(t76113) ? t76113 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_40818 = uH_40432);
}
}
}
}
}
}
{ double i_40829 = 1.0;
for (; ({ double t76117 = i_40829; (t76117 < (num(lengthOf(poly2_40812, SITE(47369))) - 1.0)); }); (i_40829 = (i_40829 + 1.0))) {
for (Walk t76118(((s2_40816 > 0.0) ? listed({element(poly2_40812, 0.0), element(poly2_40812, i_40829), element(poly2_40812, (i_40829 + 1.0))}) : listed({element(poly2_40812, (i_40829 + 1.0)), element(poly2_40812, i_40829), element(poly2_40812, 0.0)}))); t76118.next();) { Value q2_40830 = t76118.now();
(void)({ Value t76120 = get(q2_40830, NM(254), SITE(47370)); Value t76121 = ({ const Value t76119[] = {get(q2_40830, NM(254), SITE(47371))}; call(f3_40818, undefined, t76119, uint32_t(1)); }); Value t76122 = k_40817; double t76123 = mode_40819; f4868(t76120, t76121, t76122, Value(t76123), get(q2_40830, NM(146), SITE(47372)), V5_40445, len3_40404); });
}
} }
return undefined;
}
// burn 135596
Value f5089(Value x_41794, Value list5_41795, Value t_41796, bool all6_41797, Value lamps4_41798) { Globals& G = *now_; 
if (!(({ Value t77594 = get(t_41796, NM(1506), SITE(48014)); equal(t77594, ({ 0.0; undefined; })); }) || less(get(t_41796, NM(1506), SITE(48015)), Value(0.0), 1))) {
return undefined;
}
for (Walk t77595(list5_41795); t77595.next();) { const Value t77596 = listOf(t77595.now()); Value what_41799 = element(t77596, 0.0); Value X_41800 = element(t77596, 1.0); Value y_41801 = element(t77596, 2.0); Value w_41802 = element(t77596, 3.0); Value h4_41803 = element(t77596, 4.0); Value c2_41804 = element(t77596, 5.0);
{
if ((!all6_41797 && !truthy(({ const Value t77597 = G.BURNS_4493; const Value t77598 = element(t77597, what_41799); ({ const Value t77599[] = {t_41796, lamps4_41798}; call(t77598, t77597, t77599, uint32_t(2)); }); })))) {
continue;
}
double Y_41805 = (-num(y_41801)); double r_41806 = (Jmax(num(w_41802), num(h4_41803)) * 1.5); Value v_41807 = element(G.LIT5_4491, c2_41804); Value g_41808 = ({ const Value t77600 = x_41794; ({ const Value t77601[] = {X_41800, Value(Y_41805), Value(0.0), X_41800, Value(Y_41805), Value(r_41806)}; invoke(t77600, NM(44), SITE(48016), t77601, uint32_t(6)); }); });
(void)({ const Value t77602 = g_41808; ({ const Value t77603[] = {Value(0.0), glue({TX(94), v_41807, TX(2703)})}; invoke(t77602, NM(45), SITE(48017), t77603, uint32_t(2)); }); });
(void)({ const Value t77604 = g_41808; ({ const Value t77605[] = {Value(0.45), glue({TX(94), v_41807, TX(1730)})}; invoke(t77604, NM(45), SITE(48018), t77605, uint32_t(2)); }); });
(void)({ const Value t77606 = g_41808; ({ const Value t77607[] = {Value(1.0), glue({TX(94), v_41807, TX(1731)})}; invoke(t77606, NM(45), SITE(48019), t77607, uint32_t(2)); }); });
(void)({ const Value t77608 = g_41808; set(x_41794, NM(27), t77608, SITE(48020)); t77608; });
(void)({ const Value t77609 = x_41794; ({ const Value t77610[] = {Value((num(X_41800) - r_41806)), Value((Y_41805 - r_41806)), Value((2.0 * r_41806)), Value((2.0 * r_41806))}; invoke(t77609, NM(46), SITE(48021), t77610, uint32_t(4)); }); });
(void)({ const Value t77611 = glue({TX(1892), v_41807, TX(22)}); set(x_41794, NM(27), t77611, SITE(48022)); t77611; });
double e_41809 = (Jmin(num(w_41802), num(h4_41803)) * 0.22); double a2_41810 = ((num(X_41800) - (num(w_41802) / 2.0)) + 0.12); double b_41811 = ((Y_41805 - (num(h4_41803) / 2.0)) + 0.12); double W9_41812 = (num(w_41802) - 0.24); double H6_41813 = (num(h4_41803) - 0.24);
(void)({ const Value t77612 = x_41794; invoke(t77612, NM(180), SITE(48023), nullptr, uint32_t(0)); });
(void)({ const Value t77613 = x_41794; ({ const Value t77614[] = {Value((a2_41810 + e_41809)), Value(b_41811)}; invoke(t77613, NM(187), SITE(48024), t77614, uint32_t(2)); }); });
(void)({ const Value t77615 = x_41794; ({ const Value t77616[] = {Value(((a2_41810 + W9_41812) - e_41809)), Value(b_41811)}; invoke(t77615, NM(186), SITE(48025), t77616, uint32_t(2)); }); });
(void)({ const Value t77617 = x_41794; ({ const Value t77618[] = {Value((a2_41810 + W9_41812)), Value((b_41811 + e_41809))}; invoke(t77617, NM(186), SITE(48026), t77618, uint32_t(2)); }); });
(void)({ const Value t77619 = x_41794; ({ const Value t77620[] = {Value((a2_41810 + W9_41812)), Value(((b_41811 + H6_41813) - e_41809))}; invoke(t77619, NM(186), SITE(48027), t77620, uint32_t(2)); }); });
(void)({ const Value t77621 = x_41794; ({ const Value t77622[] = {Value(((a2_41810 + W9_41812) - e_41809)), Value((b_41811 + H6_41813))}; invoke(t77621, NM(186), SITE(48028), t77622, uint32_t(2)); }); });
(void)({ const Value t77623 = x_41794; ({ const Value t77624[] = {Value((a2_41810 + e_41809)), Value((b_41811 + H6_41813))}; invoke(t77623, NM(186), SITE(48029), t77624, uint32_t(2)); }); });
(void)({ const Value t77625 = x_41794; ({ const Value t77626[] = {Value(a2_41810), Value(((b_41811 + H6_41813) - e_41809))}; invoke(t77625, NM(186), SITE(48030), t77626, uint32_t(2)); }); });
(void)({ const Value t77627 = x_41794; ({ const Value t77628[] = {Value(a2_41810), Value((b_41811 + e_41809))}; invoke(t77627, NM(186), SITE(48031), t77628, uint32_t(2)); }); });
(void)({ const Value t77629 = x_41794; invoke(t77629, NM(185), SITE(48032), nullptr, uint32_t(0)); });
(void)({ const Value t77630 = x_41794; invoke(t77630, NM(182), SITE(48033), nullptr, uint32_t(0)); });
(void)({ const Value t77631 = TX(2704); set(x_41794, NM(27), t77631, SITE(48034)); t77631; });
(void)({ const Value t77632 = x_41794; ({ const Value t77633[] = {Value((num(X_41800) - (num(w_41802) * 0.22))), Value((Y_41805 - (num(h4_41803) * 0.24))), Value((num(w_41802) * 0.44)), Value((num(h4_41803) * 0.36))}; invoke(t77632, NM(46), SITE(48035), t77633, uint32_t(4)); }); });
}
}
return undefined;
}
// much2 155702
Value f5274(Value k_43117, Value said2_43096) { 
return lengthOf(({ const Value t80193 = said2_43096; ({ const Value t80194[] = {Value(function(w5275, "", 1, {k_43117}, 2))}; invoke(t80193, NM(53), SITE(49746), t80194, uint32_t(1)); }); }), SITE(49747));
}
// function 165075
Value w5397(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43924 = c.fn->held_()[0];  Value k_43930 = c[0]; 
return Value(({ Value t81586 = get(element(G.KITS_126, k_43930), NM(6), SITE(51061)); equal(t81586, get(c2_43924, NM(141), SITE(51062))); }));
}
// function 165089
Value w5404(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_43760 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_43941 = c.fn->held_()[1]; Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_43944 = c.fn->held_()[3]; Box* cond2_43762 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_43946 = c.fn->held_()[5];  Value e_43951 = c[0]; 
return ({ const Value t81627[] = {(truthy(({ Value t81632; t81632 = ({ const Value t81633 = get(e_43951, NM(702), SITE(51100)); if (t81633.none()) goto L81631; get(t81633, NM(300), SITE(51101)); }); L81631: t81632; })) ? TX(3089) : (truthy(({ Value t81629; t81629 = lengthOf(({ const Value t81630 = get(e_43951, NM(702), SITE(51097)); if (t81630.none()) goto L81628; get(t81630, NM(1033), SITE(51098)); }), SITE(51099)); L81628: t81629; })) ? TX(3090) : TX(3091))), listed({TX(3092), get(c2_43941, NM(50), SITE(51102)), get(e_43951, NM(50), SITE(51103))}), made(SHAPE(818), {Value((truthy(({ Value t81635; t81635 = ({ const Value t81636 = get(e_43951, NM(702), SITE(51104)); if (t81636.none()) goto L81634; get(t81636, NM(300), SITE(51105)); }); L81634: t81635; })) ? G.GASKETS_5401 : 0.0)), Value((truthy(({ Value t81638; t81638 = ({ const Value t81639 = get(e_43951, NM(702), SITE(51106)); if (t81639.none()) goto L81637; get(t81639, NM(300), SITE(51107)); }); L81637: t81638; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t81640[] = {get(q2_43944, NM(101), SITE(51108))}; call(cap5_43771->v, undefined, t81640, uint32_t(1)); }), TX(2807), (truthy(get(e_43951, NM(447), SITE(51110))) ? TX(3093) : ({ const Value t81641[] = {get(e_43951, NM(2094), SITE(51109))}; call(cond2_43762->v, undefined, t81641, uint32_t(1)); })), TX(2852)}), ({ const Value t81642 = off3_43946; truthy(t81642) ? t81642 : (truthy(get(c2_43941, NM(634), SITE(51111))) ? TX(3094) : TX(2)); })})}; call(ch2_43760->v, undefined, t81627, uint32_t(3)); });
}
// function 164679
Value w5426(const Call& c) { (void)c;   const Value l_44004 = c.fn->held_()[0]; const double n3_44006 = num(c.fn->held_()[1]);  Value __44008 = c[0]; Value k_44009 = c[1]; 
return element(l_44004, ({ Value t81764 = add(Value(n3_44006), k_44009); Jmod(num(t81764), num(lengthOf(l_44004, SITE(51278)))); }));
}
// function 166220
Value w5502(const Call& c) { (void)c;     Value __44238 = c[0]; Value k2_44239 = c[1]; 
return k2_44239;
}
// day17 166336
Value f5543(Value s2_44367, Value stamp3_44304) { 
return (({ Value t82539 = ({ Value t82536; t82536 = ({ const Value t82537 = get(s2_44367, NM(2016), SITE(52013)); if (t82537.none()) goto L82535; get(t82537, NM(292), SITE(52014)); }); L82535: t82536; }); equal(t82539, ({ const Value t82538[] = {s2_44367}; call(stamp3_44304, undefined, t82538, uint32_t(1)); })); }) ? TX(3255) : TX(3256));
}
Value w5543(const Call& c) { (void)c; const Value stamp3_44304 = c.fn->held_()[0]; return Value(f5543(c[0], stamp3_44304)); }
// grid 166515
Value w5574(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_44317 = c.fn->held_()[0]; const Value D10_44301 = c.fn->held_()[1];  Value s2_44475 = c[0]; 
Value e_44476 = get(s2_44475, NM(2200), SITE(52328)); Value c2_44477 = ({ const Value t82873[] = {s2_44475, get(e_44476, NM(2197), SITE(52329))}; call(own9_44317, undefined, t82873, uint32_t(2)); }); Value C7_44478 = ({ Value t82874 = G.CIRCLES_5429; element(t82874, get(e_44476, NM(79), SITE(52330))); });
return made(SHAPE(868), {TX(3296), ({ const Value t82875[] = {get(e_44476, NM(50), SITE(52331))}; call(G.courseIn_5444, undefined, t82875, uint32_t(1)); }), C7_44478, get(e_44476, NM(79), SITE(52332)), get(c2_44477, NM(141), SITE(52333)), ({ const Value t82876 = D10_44301; ({ const Value t82877[] = {c2_44477}; invoke(t82876, NM(2131), SITE(52334), t82877, uint32_t(1)); }); }), c2_44477, get(e_44476, NM(65), SITE(52335)), glue({get(e_44476, NM(293), SITE(52336)), TX(2807), get(C7_44478, NM(65), SITE(52337))}), get(C7_44478, NM(1101), SITE(52338)), get(e_44476, NM(1866), SITE(52339)), (truthy(get(e_44476, NM(1866), SITE(52342))) ? get(({ Value t82878 = G.MEET_5430; element(t82878, get(e_44476, NM(1866), SITE(52340))); }), NM(1255), SITE(52341)) : TX(2)), ({ const Value t82879 = get(e_44476, NM(2161), SITE(52343)); truthy(t82879) ? t82879 : null; }), ({ const Value t82880 = get(e_44476, NM(2193), SITE(52344)); ({ const Value t82881[] = {Value(function(w5575, "", 1, {D10_44301, s2_44475}, 2))}; invoke(t82880, NM(16), SITE(52345), t82881, uint32_t(1)); }); }), get(e_44476, NM(125), SITE(52346)), listed({made(SHAPE(814), {TX(2), listed({({ const Value t82882 = D10_44301; ({ const Value t82883[] = {TX(3297), listed({TX(3298)}), made(SHAPE(819), {TX(3299)})}; invoke(t82882, NM(1215), SITE(52347), t82883, uint32_t(3)); }); })})})})});
}
// you 166938
Value f5596(Value k_44571, Value s2_44559, Value out10_44567) { 
if (!truthy(element(get(s2_44559, NM(38), SITE(52613)), k_44571))) {
(void)({ const Value t83187 = out10_44567; ({ const Value t83188[] = {k_44571}; invoke(t83187, NM(2), SITE(52614), t83188, uint32_t(1)); }); });
}
return undefined;
}
// function 167499
Value w5672(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_44821 = c.fn->held_()[0]; const Value s2_44820 = c.fn->held_()[1];  Value k2_44827 = c[0]; 
return ({ const bool t84030 = (!truthy(get(element(G.SITS4_5632, k2_44827), NM(456), SITE(53325))) && !truthy(({ const Value t84026 = seen2_44821; ({ const Value t84027[] = {k2_44827}; invoke(t84026, NM(306), SITE(53326), t84027, uint32_t(1)); }); }))); !t84030 ? Value(t84030) : ({ const Value t84028 = element(G.SITS4_5632, k2_44827); ({ const Value t84029[] = {s2_44820}; invoke(t84028, NM(1292), SITE(53327), t84029, uint32_t(1)); }); }); });
}
// function 172421
Value w6028(const Call& c) { (void)c;   const Value t_46055 = c.fn->held_()[0];  Value p2_46071 = c[0]; 
return ({ const Value t87882 = p2_46071; ({ const Value t87883[] = {Value(0.62), Value(0.975), Value(function(w6029, "", 1, {t_46055}, 2))}; invoke(t87882, NM(419), SITE(56550), t87883, uint32_t(3)); }); });
}
// put7 172731
Value f6045(Value id_46159, double x_46160, double y_46161, Value on13_46162, Value more8_46163, Value W9_46156) { if (missing(more8_46163)) more8_46163 = Value(object()); 
return ({ const Value t88036 = W9_46156; ({ const Value t88037[] = {({ Obj* t88038 = object(7); t88038->put(NM(50), id_46159); t88038->put(NM(7), Value(x_46160)); t88038->put(NM(8), Value(y_46161)); t88038->put(NM(4), element(get(more8_46163, NM(198), SITE(56625)), 0.0)); t88038->put(NM(203), element(get(more8_46163, NM(198), SITE(56626)), 1.0)); t88038->put(NM(132), on13_46162); copyInto(t88038, more8_46163); Value{t88038}; })}; invoke(t88036, NM(2), SITE(56627), t88037, uint32_t(1)); }); });
}
// function 172892
Value w6069(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0]; const Value R5_46176 = c.fn->held_()[1];  Value p2_46251 = c[0]; 
(void)({ const Value t88364 = p2_46251; ({ const Value t88365[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t88364, NM(341), SITE(56812), t88365, uint32_t(3)); }); });
for (Walk t88366(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t88366.next();) { const Value t88367 = listOf(t88366.now()); Value a2_46252 = element(t88367, 0.0); Value b_46253 = element(t88367, 1.0);
{
(void)({ const Value t88368 = p2_46251; ({ const Value t88369[] = {a2_46252, b_46253, Value(0.56), Value(0.44), ({ const Value t88370[] = {TX(4398)}; call(dim15_46179, undefined, t88370, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t88368, NM(158), SITE(56813), t88369, uint32_t(7)); }); });
{ double n3_46254 = 0.0;
for (; (n3_46254 < 16.0); (n3_46254 = (n3_46254 + 1.0))) {
{
Value u_46255 = ({ Value t88372 = add(a2_46252, Value(0.04)); add(t88372, Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_46256 = ({ Value t88373 = add(b_46253, Value(0.04)); add(t88373, Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t88374 = p2_46251; ({ const Value t88375[] = {listed({listed({u_46255, v_46256}), listed({add(u_46255, Value(0.08)), add(v_46256, Value((0.02 * (num(call(R5_46176, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t88376[] = {TX(4399)}; call(dim15_46179, undefined, t88376, uint32_t(1)); }), Value(0.006)}; invoke(t88374, NM(204), SITE(56814), t88375, uint32_t(3)); }); });
}
} }
for (Walk t88377(listed({Value(0.17), Value(0.39)})); t88377.next();) { Value e_46257 = t88377.now();
(void)({ const Value t88378 = p2_46251; ({ const Value t88379[] = {listed({listed({add(a2_46252, e_46257), b_46253}), listed({add(a2_46252, e_46257), add(b_46253, Value(0.44))})}), ({ const Value t88380[] = {TX(4342)}; call(dim15_46179, undefined, t88380, uint32_t(1)); }), Value(0.009)}; invoke(t88378, NM(204), SITE(56815), t88379, uint32_t(3)); }); });
}
}
}
return undefined;
}
// at 174816
Value w6201(const Call& c) { Globals& G = *now_; (void)c;   const Value r_46603 = c.fn->held_()[0]; const Value y_46604 = c.fn->held_()[1]; const Value X_46602 = c.fn->held_()[2];  Value t_46606 = c[0]; 
Value u_46607 = ({ const Value t89639[] = {t_46606, Value(3.0), Value(4.2)}; call(G.S19_5938, undefined, t89639, uint32_t(3)); }); Value M7_46608 = listed({({ const Value t89640 = r_46603; ({ const Value t89641[] = {t_46606}; invoke(t89640, NM(54), SITE(57437), t89641, uint32_t(1)); }); }), ({ const Value t89642 = y_46604; ({ const Value t89643[] = {t_46606}; invoke(t89642, NM(54), SITE(57438), t89643, uint32_t(1)); }); })});
if (truthy(({ const Value t89644[] = {t_46606, Value(3.0), Value(4.2)}; call(G.on6_5939, undefined, t89644, uint32_t(3)); }))) {
(void)({ Value t89647 = element(M7_46608, 0.0); Value t89648 = ({ const Value t89645[] = {add(X_46602, Value(0.55)), add(X_46602, Value(0.82)), u_46607}; call(G.mix25_5933, undefined, t89645, uint32_t(3)); }); Value t89649 = ({ const Value t89646[] = {Value(0.95), Value(0.92), u_46607}; call(G.mix25_5933, undefined, t89646, uint32_t(3)); }); f5931(t89647, t89648, t89649, made(SHAPE(981), {Value(1.0)})); });
}
if (truthy(({ const Value t89650[] = {t_46606, Value(4.2), Value(12.2)}; call(G.on6_5939, undefined, t89650, uint32_t(3)); }))) {
(void)({ Value t89651 = element(M7_46608, 0.0); Value t89652 = add(X_46602, Value(0.84)); f5931(t89651, t89652, Value(0.95), made(SHAPE(981), {Value(1.0)})); });
}
if (less(t_46606, Value(12.3), 1)) {
(void)({ const Value t89653 = TX(1346); set(element(M7_46608, 1.0), NM(144), t89653, SITE(57439)); t89653; });
}
return made(SHAPE(1012), {Value(1.0), M7_46608, listed({Value(function(w6202, "", 1, {X_46602}, 2))}), listed({Value(function(w6204, "", 1, {t_46606, X_46602, u_46607}, 2))})});
}
// fx 175053
Value w6253(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46764 = c.fn->held_()[0]; const double dies_46757 = num(c.fn->held_()[1]); const Value G21_46755 = c.fn->held_()[2]; const Value d_46753 = c.fn->held_()[3]; const double len3_46758 = num(c.fn->held_()[4]);  Value x_46776 = c[0]; Value V5_46777 = c[1]; 
if ((less(t_46764, Value(0.7), 1) && less(t_46764, Value((dies_46757 + 1.5)), 0))) {
(void)({ const Value t89911[] = {x_46776, V5_46777, G21_46755, get(d_46753, NM(141), SITE(57640)), t_46764, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t89912[] = {t_46764, Value(dies_46757), Value((dies_46757 + 1.5))}; call(G.S19_5938, undefined, t89912, uint32_t(3)); })))))}; call(G.hazy_5954, undefined, t89911, uint32_t(8)); });
}
if (less(t_46764, Value(2.6), 1)) {
(void)({ const Value t89913[] = {x_46776, V5_46777, G21_46755, t_46764, Value(({ double t89916 = (0.55 * num(({ const Value t89914[] = {t_46764, Value(2.6), Value(5.0)}; call(G.S19_5938, undefined, t89914, uint32_t(3)); }))); (t89916 * (1.0 - (0.8 * num(({ const Value t89915[] = {t_46764, Value((dies_46757 + 2.0)), Value(len3_46758)}; call(G.S19_5938, undefined, t89915, uint32_t(3)); }))))); }))}; call(G.fumes2_5971, undefined, t89913, uint32_t(5)); });
}
return undefined;
}
// function 175555
Value w6373(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47211 = c.fn->held_()[0]; const Value hx7_47197 = c.fn->held_()[1]; const Value hy2_47198 = c.fn->held_()[2]; const Value G21_47193 = c.fn->held_()[3]; const bool off3_47212 = truthy(c.fn->held_()[4]); const Value ox_47215 = c.fn->held_()[5]; const Value oy_47217 = c.fn->held_()[6]; const Value r_47199 = c.fn->held_()[7]; const Value n3_47194 = c.fn->held_()[8]; const Value c2_47192 = c.fn->held_()[9]; const Value nx_47219 = c.fn->held_()[10]; const Value ny_47220 = c.fn->held_()[11]; const double wait_47202 = num(c.fn->held_()[12]);  Value p_47228 = c[0]; 
if (less(t_47211, Value(0.95), 0)) {
(void)({ const Value t90726[] = {p_47228, hx7_47197, hy2_47198, t_47211, Value(0.054), Value(equal(get(G21_47193, NM(57), SITE(58196)), TX(675)))}; call(G.nuts_6002, undefined, t90726, uint32_t(6)); });
}
if (off3_47212) {
{
if (less(ox_47215, add(hx7_47197, Value(5.0)), 0)) {
{
if (less(oy_47217, add(r_47199, Value(0.02)), 0)) {
(void)({ const Value t90727 = p_47228; ({ const Value t90728[] = {ox_47215, Value(0.0), Value(function(w6374, "", 1, {}, 2))}; invoke(t90727, NM(419), SITE(58197), t90728, uint32_t(3)); }); });
}
(void)({ const Value t90729 = p_47228; ({ const Value t90730[] = {ox_47215, oy_47217, Value(function(w6375, "", 1, {G21_47193, n3_47194, ox_47215, hx7_47197, r_47199, c2_47192}, 2))}; invoke(t90729, NM(419), SITE(58198), t90730, uint32_t(3)); }); });
}
}
}
}
if (less(t_47211, Value(2.98), 0)) {
{
(void)({ const Value t90731 = p_47228; ({ const Value t90732[] = {nx_47219, Value(0.0), Value(function(w6376, "", 1, {t_47211}, 2))}; invoke(t90731, NM(419), SITE(58199), t90732, uint32_t(3)); }); });
(void)({ const Value t90733 = p_47228; ({ const Value t90734[] = {nx_47219, ny_47220, Value(function(w6377, "", 1, {G21_47193, n3_47194, nx_47219, Value(wait_47202), r_47199, c2_47192}, 2))}; invoke(t90733, NM(419), SITE(58200), t90734, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178196
Value w6495(const Call& c) { (void)c;     Value q2_47707 = c[0]; 
return element(q2_47707, 1.0);
}
// done 191241
Value w6736(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_48619 = c.fn->held_()[0];  Value level2_48622 = c[0]; 
(void)(G.hello_6708 = null);
(void)({ const Value t94829[] = {Value(1.0)}; call(G.greeted_4980, undefined, t94829, uint32_t(1)); });
(void)({ const Value t94830 = G.store4_4979; ({ const Value t94831[] = {TX(5300), Value(0.0)}; invoke(t94830, NM(200), SITE(61998), t94831, uint32_t(2)); }); });
if (!truthy(get(get(G.S36_6506, NM(2533), SITE(61999)), NM(1190), SITE(62000)))) {
(void)({ const Value t94832 = G.tilt_6709; ({ const Value t94833[] = {Value(false)}; invoke(t94832, NM(200), SITE(62001), t94833, uint32_t(1)); }); });
}
if (!equal(level2_48622, null)) {
{
(void)f6680(level2_48622, Value(true));
(void)f6687();
}
}
if (truthy(runs5_48619)) {
{
(void)({ const Value t94834 = G.host4_6487; ({ const Value t94835[] = {get(global(NM(5), SITE(62002)), NM(1120), SITE(62003))}; invoke(t94834, NM(1555), SITE(62004), t94835, uint32_t(1)); }); });
if (truthy(({ const bool t94836 = !truthy(get(global(NM(5), SITE(62005)), NM(1120), SITE(62006))); !t94836 ? Value(t94836) : call(G.stands4_6610, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6618, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t94837[] = {(truthy(get(G.pad2_6847, NM(132), SITE(62007))) ? call(G.first3_6839, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6837, undefined, t94837, uint32_t(1)); });
return undefined;
}
// group 768
Value w6849(const Call& c) { Globals& G = *now_; (void)c;     Value w_48907 = c[0]; Value h4_48908 = c[1]; Value plate6_48909 = c[2]; 
if (truthy(get(G.upright_66, NM(2535), SITE(62793)))) {
{
(void)(h4_48908 = Value(Jmax(num(h4_48908), 60.0)));
double d2_48913 = Jmax(40.0, (truthy(plate6_48909) ? (num(w_48907) * 0.32) : Jmin(104.0, (num(w_48907) * 0.32)))); double side8_48914 = (((num(w_48907) / 2.0) - (d2_48913 / 2.0)) - 8.0);
return made(SHAPE(1226), {Value(1.0), Value(d2_48913), Value((num(h4_48908) - 16.0)), Value((num(w_48907) / 2.0)), Value(({ double t95634 = (num(h4_48908) - 2.0); (t95634 - ((num(h4_48908) - 16.0) / 2.0)); })), Value(side8_48914), Value((((num(w_48907) / 2.0) + (d2_48913 / 2.0)) + 10.0))});
}
}
Value room9_48910 = (less(get(G.HUD_70, NM(430), SITE(62795)), Value(0.0), 1) ? Value(Jmin(num(w_48907), num(get(G.HUD_70, NM(430), SITE(62794))))) : w_48907); bool tight2_48911 = less(room9_48910, Value(200.0), 0); Value d_48912 = (tight2_48911 ? ({ const Value t95635[] = {Value((num(room9_48910) - 88.0)), Value(80.0), Value(96.0)}; call(G.clamp_34, undefined, t95635, uint32_t(3)); }) : (truthy(plate6_48909) ? ({ const Value t95636[] = {Value((num(room9_48910) - 104.0)), Value(96.0), Value(112.0)}; call(G.clamp_34, undefined, t95636, uint32_t(3)); }) : Value(96.0)));
return made(SHAPE(1227), {Value(0.0), Value(tight2_48911), d_48912, Value(Jmin(num(d_48912), 96.0)), Value(((num(d_48912) / 2.0) + 1.0)), Value(((num(h4_48908) - 17.0) - (Jmin(num(d_48912), 96.0) / 2.0))), add(d_48912, Value(9.0)), room9_48910});
}
// draw 1252
Value w6927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49279 = c[0]; 
Value x_49280 = ({ const Value t96394 = get(self, NM(78), SITE(63499)); invoke(t96394, NM(1249), SITE(63500), nullptr, uint32_t(0)); });
if ((!truthy(x_49280) || !truthy(get(self, NM(445), SITE(63501))))) {
return undefined;
}
const Value t96395 = get(self, NM(78), SITE(63502)); needObject(t96395); Value w_49281 = get(t96395, NM(4), SITE(63503)); Value h4_49282 = get(t96395, NM(203), SITE(63504)); double lh_49283 = (num(h4_49282) / num(lengthOf(get(self, NM(445), SITE(63505)), SITE(63506)))); double L5_49284 = 0.0; double R5_49285 = ((lh_49283 < 40.0) ? 84.0 : 62.0); double W9_49286 = (num(w_49281) - R5_49285);
(void)({ const Value t96396 = get(self, NM(78), SITE(63507)); ({ const Value t96397[] = {Value(function(w6928, "", 1, {Value(L5_49284), Value(lh_49283), w_49281, Value(R5_49285), Value(W9_49286), h4_49282, self}, 2))}; invoke(t96396, NM(1915), SITE(63508), t96397, uint32_t(1)); }); });
double cnt_49287 = ({ Value t96398 = get(self, NM(141), SITE(63509)); Jmin(num(t96398), num(get(self, NM(146), SITE(63510)))); }); double dx_49288 = (W9_49286 / (num(get(self, NM(146), SITE(63511))) - 1.0));
(void)({ const Value t96399 = get(self, NM(445), SITE(63512)); ({ const Value t96400[] = {Value(function(w6930, "", 2, {Value(lh_49283), x_49280, Value(cnt_49287), Value(W9_49286), Value(dx_49288), t_49279, w_49281, self}, 2))}; invoke(t96399, NM(21), SITE(63513), t96400, uint32_t(1)); }); });
return undefined;
}
// heat 4237
Value w7156(const Call& c) { (void)c;     Value p_50760 = c[0]; Value x_50761 = c[1]; Value y_50762 = c[2]; Value h4_50763 = c[3]; Value c2_50764 = c[4]; Value w_50765 = c[5]; 
double q2_50766 = (num(h4_50763) / 2.0);
(void)({ const Value t99942 = p_50760; ({ const Value t99943[] = {c2_50764, w_50765, x_50761, Value((num(y_50762) - q2_50766)), x_50761, add(y_50762, Value((q2_50766 * 0.3)))}; invoke(t99942, NM(49), SITE(65641), t99943, uint32_t(6)); }); });
(void)({ const Value t99944 = p_50760; ({ const Value t99945[] = {c2_50764, w_50765, x_50761, Value((num(y_50762) - (q2_50766 * 0.8))), add(x_50761, Value((q2_50766 * 0.5))), Value((num(y_50762) - (q2_50766 * 0.8)))}; invoke(t99944, NM(49), SITE(65642), t99945, uint32_t(6)); }); });
(void)({ const Value t99946 = p_50760; ({ const Value t99947[] = {c2_50764, w_50765, x_50761, Value((num(y_50762) - (q2_50766 * 0.3))), add(x_50761, Value((q2_50766 * 0.5))), Value((num(y_50762) - (q2_50766 * 0.3)))}; invoke(t99946, NM(49), SITE(65643), t99947, uint32_t(6)); }); });
(void)({ const Value t99948 = p_50760; ({ const Value t99949[] = {x_50761, add(y_50762, Value((q2_50766 * 0.35))), Value((q2_50766 * 0.26)), c2_50764}; invoke(t99948, NM(262), SITE(65644), t99949, uint32_t(4)); }); });
for (Walk t99950(listed({Value((-1.0)), Value(1.0)})); t99950.next();) { Value m3_50767 = t99950.now();
(void)({ const Value t99951 = p_50760; ({ const Value t99952[] = {c2_50764, w_50765, add(x_50761, Value(((num(m3_50767) * q2_50766) * 0.45))), add(y_50762, Value((q2_50766 * 0.55))), add(x_50761, Value(((num(m3_50767) * q2_50766) * 0.75))), add(y_50762, Value((q2_50766 * 0.4))), add(x_50761, Value((num(m3_50767) * q2_50766))), add(y_50762, Value((q2_50766 * 0.55)))}; invoke(t99951, NM(49), SITE(65645), t99952, uint32_t(8)); }); });
}
(void)({ const Value t99953 = p_50760; ({ const Value t99954[] = {c2_50764, w_50765, Value((num(x_50761) - q2_50766)), add(y_50762, Value(q2_50766)), Value((num(x_50761) - (q2_50766 * 0.5))), add(y_50762, Value((q2_50766 * 0.82))), x_50761, add(y_50762, Value(q2_50766)), add(x_50761, Value((q2_50766 * 0.5))), add(y_50762, Value((q2_50766 * 0.82))), add(x_50761, Value(q2_50766)), add(y_50762, Value(q2_50766))}; invoke(t99953, NM(49), SITE(65646), t99954, uint32_t(12)); }); });
return undefined;
}
// ring 4830
Value w7226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_51227 = c[0]; Value py2_51228 = c[1]; Value r_51229 = c[2]; Value w_51230 = c[3]; Value c2_51231 = c[4]; Value t100723 = c[5]; if (t100723.undef()) t100723 = Value(0.0); Value a2_51232 = t100723; Value t100724 = c[6]; if (t100724.undef()) t100724 = Value(G.TAU2_131); Value b_51233 = t100724; 
if ((equal(Value(kindOf(c2_51231)), TX(112)) && (less(get(({ const Value t100725[] = {c2_51231}; call(G.hue_145, undefined, t100725, uint32_t(1)); }), NM(78), SITE(66173)), Value(0.4), 1) || (((num(b_51233) - num(a2_51232)) < 6.2) && less(get(({ const Value t100726[] = {c2_51231}; call(G.hue_145, undefined, t100726, uint32_t(1)); }), NM(204), SITE(66174)), Value(0.4), 1))))) {
(void)({ const Value t100727[] = {px3_51227, py2_51228, r_51229, w_51230, c2_51231, a2_51232, b_51233}; call(superGet(HOMECLASS, NM(48), false, self), self, t100727, uint32_t(7)); });
}
return undefined;
}
// k 5185
Value f7271(double cx_51401, double cy_51402, double r_51403, double a0_51404, double a1_51405, double n3_51406, Value red_51407, Value p_51398) { Globals& G = *now_; 
(void)({ const Value t101280 = p_51398; ({ const Value t101281[] = {Value(cx_51401), Value(cy_51402), Value(r_51403), TX(5451)}; invoke(t101280, NM(262), SITE(66539), t101281, uint32_t(4)); }); });
(void)({ const Value t101282 = p_51398; ({ const Value t101283[] = {Value(cx_51401), Value(cy_51402), Value((r_51403 - 0.8)), Value(1.2), TX(5817)}; invoke(t101282, NM(48), SITE(66540), t101283, uint32_t(5)); }); });
(void)({ const Value t101284 = p_51398; ({ const Value t101285[] = {Value(cx_51401), Value(cy_51402), Value((r_51403 - 3.4)), TX(5740), TX(5633)}; invoke(t101284, NM(873), SITE(66541), t101285, uint32_t(5)); }); });
{ double i_51408 = 0.0;
for (; (i_51408 <= n3_51406); (i_51408 = (i_51408 + 1.0))) {
{
Value a2_51409 = ({ const Value t101287[] = {({ const Value t101288[] = {Value(a0_51404), Value(a1_51405), Value((i_51408 / n3_51406))}; call(G.mix_134, undefined, t101288, uint32_t(3)); })}; call(G.clk_133, undefined, t101287, uint32_t(1)); }); double c2_51410 = std::cos(num(a2_51409)); double q2_51411 = std::sin(num(a2_51409)); double l_51412 = (truthy(Jmod(i_51408, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t101289 = p_51398; ({ const Value t101290[] = {(truthy(({ const Value t101291 = red_51407; !truthy(t101291) ? t101291 : Value((i_51408 >= (n3_51406 - 1.0))); })) ? TX(5580) : TX(6181)), Value((truthy(Jmod(i_51408, 2.0)) ? 1.3 : 2.4)), Value((cx_51401 + (c2_51410 * (r_51403 - 5.0)))), Value((cy_51402 + (q2_51411 * (r_51403 - 5.0)))), Value((cx_51401 + (c2_51410 * ((r_51403 - 5.0) - l_51412)))), Value((cy_51402 + (q2_51411 * ((r_51403 - 5.0) - l_51412))))}; invoke(t101289, NM(49), SITE(66542), t101290, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 5264
Value w7275(const Call& c) { Globals& G = *now_; (void)c;     Value p_51433 = c[0]; Value S37_51434 = c[1]; Value D10_51435 = c[2]; 
Value x_51436 = get(p_51433, NM(7), SITE(66598));
(void)({ const Value t101376 = p_51433; ({ const Value t101377[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1820), TX(5782), Value(1.4)}; invoke(t101376, NM(113), SITE(66599), t101377, uint32_t(8)); }); });
(void)({ const Value t101378 = p_51433; ({ const Value t101379[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(577)}; invoke(t101378, NM(2697), SITE(66600), t101379, uint32_t(5)); }); });
for (Walk t101380(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t101380.next();) { const Value t101381 = listOf(t101380.now()); Value a2_51437 = element(t101381, 0.0); Value b_51438 = element(t101381, 1.0);
(void)({ const Value t101382 = p_51433; ({ const Value t101383[] = {a2_51437, b_51438, Value(4.6), Value((num(a2_51437) * num(b_51438)))}; invoke(t101382, NM(2699), SITE(66601), t101383, uint32_t(4)); }); });
}
for (Walk t101384(listed({listed({Value((-101.0)), Value((-48.0)), TX(6201), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5421), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t101386[] = {D10_51435}; call(G.two_156, undefined, t101386, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5429), Value(0.0)})})); t101384.next();) { const Value t101385 = listOf(t101384.now()); Value px3_51439 = element(t101385, 0.0); Value py2_51440 = element(t101385, 1.0); Value name_51441 = element(t101385, 2.0); Value yel_51442 = element(t101385, 3.0);
{
(void)({ const Value t101387 = p_51433; ({ const Value t101388[] = {px3_51439, py2_51440, Value(26.0), TX(5660)}; invoke(t101387, NM(262), SITE(66602), t101388, uint32_t(4)); }); });
(void)({ const Value t101389 = p_51433; ({ const Value t101390[] = {px3_51439, py2_51440, Value(25.4), Value(1.4), TX(6202)}; invoke(t101389, NM(48), SITE(66603), t101390, uint32_t(5)); }); });
(void)({ const Value t101391 = p_51433; ({ const Value t101392[] = {px3_51439, py2_51440, Value(23.4), TX(6203)}; invoke(t101391, NM(262), SITE(66604), t101392, uint32_t(4)); }); });
if (truthy(yel_51442)) {
{
(void)({ const Value t101393 = TX(6204); set(x_51436, NM(27), t101393, SITE(66605)); t101393; });
(void)({ const Value t101394 = x_51436; invoke(t101394, NM(180), SITE(66606), nullptr, uint32_t(0)); });
(void)({ const Value t101395 = x_51436; ({ const Value t101396[] = {px3_51439, py2_51440, Value(23.4), ({ const Value t101397[] = {Value(118.0)}; call(G.clk_133, undefined, t101397, uint32_t(1)); }), ({ const Value t101398[] = {Value(242.0)}; call(G.clk_133, undefined, t101398, uint32_t(1)); })}; invoke(t101395, NM(196), SITE(66607), t101396, uint32_t(5)); }); });
(void)({ const Value t101399 = x_51436; invoke(t101399, NM(182), SITE(66608), nullptr, uint32_t(0)); });
}
}
{ double i_51443 = 0.0;
for (; (i_51443 <= 6.0); (i_51443 = (i_51443 + 1.0))) {
{
Value a2_51444 = ({ const Value t101401[] = {Value(((-116.0) + (i_51443 * 38.7)))}; call(G.clk_133, undefined, t101401, uint32_t(1)); }); double c2_51445 = std::cos(num(a2_51444)); double s2_51446 = std::sin(num(a2_51444));
(void)({ const Value t101402 = p_51433; ({ const Value t101403[] = {TX(5480), Value((truthy(Jmod(i_51443, 2.0)) ? 1.2 : 2.2)), add(px3_51439, Value((c2_51445 * 22.0))), add(py2_51440, Value((s2_51446 * 22.0))), add(px3_51439, Value((c2_51445 * 16.5))), add(py2_51440, Value((s2_51446 * 16.5)))}; invoke(t101402, NM(49), SITE(66609), t101403, uint32_t(6)); }); });
}
} }
(void)({ const Value t101404 = p_51433; ({ const Value t101405[] = {name_51441, px3_51439, add(py2_51440, Value(15.5)), Value(7.0), (truthy(yel_51442) ? TX(893) : TX(6205)), made(SHAPE(1311), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t101404, NM(109), SITE(66610), t101405, uint32_t(6)); }); });
}
}
(void)({ const Value t101406 = p_51433; ({ const Value t101407[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4817)}; invoke(t101406, NM(262), SITE(66611), t101407, uint32_t(4)); }); });
(void)({ const Value t101408 = p_51433; ({ const Value t101409[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6206)}; invoke(t101408, NM(48), SITE(66612), t101409, uint32_t(5)); }); });
(void)({ const Value t101410 = p_51433; ({ const Value t101411[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6207), TX(6208)}; invoke(t101410, NM(873), SITE(66613), t101411, uint32_t(5)); }); });
(void)({ const Value t101412 = p_51433; ({ const Value t101413[] = {S37_51434, Value(78.0), made(SHAPE(1258), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5615), TX(5615), TX(6209)}), TX(6210)})}; invoke(t101412, NM(2688), SITE(66614), t101413, uint32_t(3)); }); });
(void)({ const Value t101414 = p_51433; ({ const Value t101415[] = {S37_51434, get(S37_51434, NM(24), SITE(66615)), get(S37_51434, NM(251), SITE(66616)), Value(79.4), Value(3.4), TX(6210)}; invoke(t101414, NM(1074), SITE(66617), t101415, uint32_t(6)); }); });
(void)({ const Value t101416 = p_51433; ({ const Value t101417[] = {S37_51434, Value(56.0), Value(14.5), TX(5615), made(SHAPE(1259), {G.WERKS_161, TX(6210)})}; invoke(t101416, NM(2689), SITE(66618), t101417, uint32_t(5)); }); });
(void)({ const Value t101418 = p_51433; ({ const Value t101419[] = {add(add(TX(5468), get(S37_51434, NM(2690), SITE(66619))), TX(6211)), Value(0.0), Value(21.0), Value(7.6), TX(5836), made(SHAPE(1304), {TX(5913), Value(700.0), Value(60.0)})}; invoke(t101418, NM(39), SITE(66620), t101419, uint32_t(6)); }); });
(void)({ const Value t101420 = p_51433; ({ const Value t101421[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6212), TX(6213), Value(1.4)}; invoke(t101420, NM(299), SITE(66621), t101421, uint32_t(8)); }); });
return undefined;
}
// live 5590
Value w7295(const Call& c) { (void)c; Value self = c.self;    Value p_51557 = c[0]; Value S37_51558 = c[1]; Value D10_51559 = c[2]; Value v_51560 = c[3]; 
(void)({ const Value t101912 = TX(6300); set(get(p_51557, NM(7), SITE(66926)), NM(27), t101912, SITE(66927)); t101912; });
{ double i_51561 = 0.0;
for (; (i_51561 < 40.0); (i_51561 = (i_51561 + 1.0))) {
if (truthy(({ const Value t101914 = v_51560; ({ const Value t101915[] = {Value(({ double t101916 = ((i_51561 + 0.5) / 40.0); (t101916 * num(get(S37_51558, NM(251), SITE(66928)))); }))}; invoke(t101914, NM(225), SITE(66929), t101915, uint32_t(1)); }); }))) {
{
Value u_51562 = ({ const Value t101917 = self; ({ const Value t101918[] = {Value((i_51561 / 40.0))}; invoke(t101917, NM(614), SITE(66930), t101918, uint32_t(1)); }); });
(void)({ const Value t101919 = get(p_51557, NM(7), SITE(66931)); ({ const Value t101920[] = {({ const Value t101921 = self; ({ const Value t101922[] = {Value((i_51561 / 40.0))}; invoke(t101921, NM(114), SITE(66932), t101922, uint32_t(1)); }); }), add(Value(10.0), u_51562), Value(3.4), Value((36.0 - num(u_51562)))}; invoke(t101919, NM(46), SITE(66933), t101920, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t101923 = p_51557; ({ const Value t101924[] = {get(v_51560, NM(38), SITE(66934)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t101925 = v_51560; ({ const Value t101926[] = {TX(6300), TX(6301)}; invoke(t101925, NM(269), SITE(66935), t101926, uint32_t(2)); }); }), TX(6302), made(SHAPE(1262), {Value(20.0)})}; invoke(t101923, NM(2694), SITE(66936), t101924, uint32_t(7)); }); });
(void)({ const Value t101927 = p_51557; ({ const Value t101928[] = {get(v_51560, NM(1072), SITE(66937)), Value(4.0), Value((-32.0)), Value(24.0), TX(6300), TX(6302), made(SHAPE(1263), {Value(3.0), Value(50.0)})}; invoke(t101927, NM(2694), SITE(66938), t101928, uint32_t(7)); }); });
return undefined;
}
// live 5919
Value w7319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51702 = c[0]; Value S37_51703 = c[1]; Value D10_51704 = c[2]; Value v_51705 = c[3]; 
Value f3_51706 = ({ const Value t102359[] = {Value(({ Value t102360 = get(v_51705, NM(0), SITE(67203)); (num(t102360) / num(get(S37_51703, NM(251), SITE(67204)))); }))}; call(G.clamp2_132, undefined, t102359, uint32_t(1)); }); double R5_51707 = ({ Value t102361 = get(S37_51703, NM(24), SITE(67205)); (num(t102361) / num(get(S37_51703, NM(251), SITE(67206)))); });
for (Walk t102362(listed({Value((-1.0)), Value(1.0)})); t102362.next();) { Value m3_51709 = t102362.now();
{
(void)({ const Value t102363 = self; ({ const Value t102364[] = {p_51702, m3_51709, Value(0.0), Value(Jmin(num(f3_51706), R5_51707)), (({ Value t102365 = get(v_51705, NM(0), SITE(67207)); less(t102365, Value((num(get(S37_51703, NM(24), SITE(67208))) * 0.92)), 1); }) ? TX(6382) : TX(6383))}; invoke(t102363, NM(701), SITE(67209), t102364, uint32_t(5)); }); });
if (less(f3_51706, Value(R5_51707), 1)) {
(void)({ const Value t102366 = self; ({ const Value t102367[] = {p_51702, m3_51709, Value(R5_51707), f3_51706, TX(6283)}; invoke(t102366, NM(701), SITE(67210), t102367, uint32_t(5)); }); });
}
const Value t102370 = listOf(({ const Value t102368 = self; ({ const Value t102369[] = {f3_51706, m3_51709}; invoke(t102368, NM(54), SITE(67211), t102369, uint32_t(2)); }); })); Value a2_51710 = element(t102370, 0.0); Value b_51711 = element(t102370, 1.0);
(void)({ const Value t102371 = p_51702; ({ const Value t102372[] = {TX(398), Value(2.0), a2_51710, b_51711, add(a2_51710, Value((num(m3_51709) * 5.0))), ({ Value t102373 = add(b_51711, Value(7.0)); add(t102373, Value((num(f3_51706) * 20.0))); })}; invoke(t102371, NM(49), SITE(67212), t102372, uint32_t(6)); }); });
}
}
(void)({ const Value t102374 = p_51702; ({ const Value t102375[] = {get(v_51705, NM(38), SITE(67213)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t102376 = v_51705; ({ const Value t102377[] = {TX(6384), TX(6385)}; invoke(t102376, NM(269), SITE(67214), t102377, uint32_t(2)); }); }), made(SHAPE(1305), {Value(600.0), Value(50.0)})}; invoke(t102374, NM(39), SITE(67215), t102375, uint32_t(6)); }); });
(void)({ const Value t102378[] = {p_51702, get(v_51705, NM(1072), SITE(67216)), Value(0.0), Value((-30.0)), Value(46.0), TX(398), Value(72.0)}; call(G.num2_169, undefined, t102378, uint32_t(7)); });
(void)({ const Value t102379 = p_51702; ({ const Value t102380[] = {get(v_51705, NM(2695), SITE(67217)), Value(0.0), Value((-3.0)), Value(9.6), TX(6381)}; invoke(t102379, NM(39), SITE(67218), t102380, uint32_t(5)); }); });
Value t_51708 = get(v_51705, NM(153), SITE(67219));
for (Walk t102381(listed({listed({Value((-1.0)), ({ const Value t102383[] = {t_51708, D10_51704}; call(G.fuel_153, undefined, t102383, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t102384[] = {t_51708}; call(G.water_152, undefined, t102384, uint32_t(1)); }), Value(less(get(t_51708, NM(2649), SITE(67220)), Value(108.0), 1))})})); t102381.next();) { const Value t102382 = listOf(t102381.now()); Value q2_51712 = element(t102382, 0.0); Value a2_51713 = element(t102382, 1.0); Value hot3_51714 = element(t102382, 2.0);
{ double i_51715 = 0.0;
for (; (i_51715 < 6.0); (i_51715 = (i_51715 + 1.0))) {
(void)({ const Value t102386 = p_51702; ({ const Value t102387[] = {Value(({ double t102390 = ({ double t102389 = ((num(q2_51712) * 92.0) - 9.0); (t102389 + ({ double t102388 = (5.0 - i_51715); (t102388 * (less(q2_51712, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t102390 + (less(q2_51712, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_51715 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_51715 / 6.0)), a2_51713, 0) ? (truthy(hot3_51714) ? TX(407) : TX(6383)) : TX(6386))}; invoke(t102386, NM(245), SITE(67221), t102387, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 6156
Value w7344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51818 = c[0]; Value S37_51819 = c[1]; Value D10_51820 = c[2]; 
(void)({ const Value t102702 = p_51818; ({ const Value t102703[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t102704 = p_51818; ({ const Value t102705[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6446), TX(6447), TX(6448)}; invoke(t102704, NM(658), SITE(67434), t102705, uint32_t(7)); }); }), TX(6449), Value(1.4)}; invoke(t102702, NM(113), SITE(67435), t102703, uint32_t(8)); }); });

(void)f7345(Value((-62.0)), Value(4.0), Value(76.0), p_51818);
for (Walk t102706(get(self, NM(221), SITE(67436))); t102706.next();) { const Value t102707 = listOf(t102706.now()); Value x_51825 = element(t102707, 0.0); Value y_51826 = element(t102707, 1.0); Value r_51827 = element(t102707, 2.0);
(void)f7345(x_51825, y_51826, r_51827, p_51818);
}
(void)({ const Value t102708 = p_51818; ({ const Value t102709[] = {S37_51819, Value(72.0), made(SHAPE(1258), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6450), TX(6450), TX(6451)}), TX(6452)})}; invoke(t102708, NM(2688), SITE(67437), t102709, uint32_t(3)); }); });
(void)({ const Value t102710 = p_51818; ({ const Value t102711[] = {S37_51819, get(S37_51819, NM(24), SITE(67438)), get(S37_51819, NM(251), SITE(67439)), Value(73.0), Value(2.6), TX(6452)}; invoke(t102710, NM(1074), SITE(67440), t102711, uint32_t(6)); }); });
(void)({ const Value t102712 = p_51818; ({ const Value t102713[] = {S37_51819, Value(51.0), Value(13.0), TX(6450), made(SHAPE(1259), {G.TALL_160, TX(6023)})}; invoke(t102712, NM(2689), SITE(67441), t102713, uint32_t(5)); }); });
(void)({ const Value t102714 = p_51818; ({ const Value t102715[] = {add(TX(5584), get(S37_51819, NM(2690), SITE(67442))), Value((-62.0)), Value(34.0), Value(8.0), TX(6453)}; invoke(t102714, NM(109), SITE(67443), t102715, uint32_t(5)); }); });
for (Walk t102716(listed({listed({Value(0.0), TX(5543)}), listed({Value(1.0), TX(5541)}), listed({Value(5.0), TX(5586)})})); t102716.next();) { const Value t102717 = listOf(t102716.now()); Value i_51828 = element(t102717, 0.0); Value n3_51829 = element(t102717, 1.0);
(void)({ const Value t102718 = p_51818; ({ Arr* t102719 = array(4); spread(t102719, element(get(self, NM(221), SITE(67444)), i_51828)); t102719->push(Value((-120.0))); t102719->push(Value(120.0)); t102719->push(made(SHAPE(1291), {Value(4.0), n3_51829, TX(6450), TX(6454), Value(0.8), Value(7.6), Value(0.58)})); const Value t102719r = invoke(t102718, NM(93), SITE(67445), t102719->a, uint32_t(t102719->n)); keep(t102719); t102719r; }); });
}
(void)({ const Value t102720 = p_51818; ({ const Value t102721[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4243), TX(6455)}; invoke(t102720, NM(113), SITE(67446), t102721, uint32_t(7)); }); });
return undefined;
}
// spoken 7164
Value w7447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52323 = c[0]; Value L5_52324 = c[1]; Value v_52325 = c[2]; 
double y_52326 = (num(get(L5_52324, NM(2022), SITE(68652))) - 21.0); const Value t104155 = listOf(get(self, NM(2708), SITE(68653))); Value g_52327 = element(t104155, 0.0); Value s2_52328 = element(t104155, 1.0); const Value t104156 = listOf(get(L5_52324, NM(2721), SITE(68654))); Value a2_52329 = element(t104156, 0.0); Value b_52330 = element(t104156, 1.0);
(void)({ const Value t104157 = TX(2535); set(x_52323, NM(1849), t104157, SITE(68655)); t104157; });
if (truthy(({ const Value t104158 = g_52327; !truthy(t104158) ? t104158 : b_52330; }))) {
{
(void)({ const Value t104161 = ({ const Value t104159[] = {({ const Value t104160[] = {Value((num(get(a2_52329, NM(158), SITE(68656))) * 0.46)), Value(18.0), Value(30.0)}; call(G.clamp2_132, undefined, t104160, uint32_t(3)); }), Value(600.0)}; call(G.F_31, undefined, t104159, uint32_t(2)); }); set(x_52323, NM(26), t104161, SITE(68657)); t104161; });
(void)({ const Value t104162 = get(G.C_30, NM(581), SITE(68658)); set(x_52323, NM(27), t104162, SITE(68659)); t104162; });
(void)({ const Value t104163 = TX(11); set(x_52323, NM(31), t104163, SITE(68660)); t104163; });
(void)({ const Value t104164 = x_52323; ({ const Value t104165[] = {Value(toStr(get(v_52325, NM(38), SITE(68661)))), Value((num(({ Value t104166 = get(a2_52329, NM(265), SITE(68662)); add(t104166, get(b_52330, NM(265), SITE(68663))); })) / 2.0)), Value((y_52326 + 4.0))}; invoke(t104164, NM(33), SITE(68664), t104165, uint32_t(3)); }); });
}
} else {
if (truthy(g_52327)) {
{
(void)({ const Value t104168 = ({ const Value t104167[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t104167, uint32_t(2)); }); set(x_52323, NM(26), t104168, SITE(68665)); t104168; });
(void)({ const Value t104169 = get(G.C_30, NM(581), SITE(68666)); set(x_52323, NM(27), t104169, SITE(68667)); t104169; });
(void)({ const Value t104170 = TX(13); set(x_52323, NM(31), t104170, SITE(68668)); t104170; });
(void)({ const Value t104171 = x_52323; ({ const Value t104172[] = {Value(toStr(get(v_52325, NM(38), SITE(68669)))), Value((({ Value t104173 = get(L5_52324, NM(654), SITE(68670)); (num(t104173) - num(get(L5_52324, NM(371), SITE(68671)))); }) + 2.0)), Value(y_52326)}; invoke(t104171, NM(33), SITE(68672), t104172, uint32_t(3)); }); });
}
}
}
if (truthy(s2_52328)) {
{
(void)({ const Value t104175 = ({ const Value t104174[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t104174, uint32_t(2)); }); set(x_52323, NM(26), t104175, SITE(68673)); t104175; });
(void)({ const Value t104176 = get(G.C_30, NM(280), SITE(68674)); set(x_52323, NM(27), t104176, SITE(68675)); t104176; });
(void)({ const Value t104177 = TX(9); set(x_52323, NM(31), t104177, SITE(68676)); t104177; });
double X_52331 = ({ Value t104179 = ({ Value t104178 = get(L5_52324, NM(654), SITE(68677)); add(t104178, get(L5_52324, NM(371), SITE(68678))); }); (num(t104179) - (truthy(get(self, NM(34), SITE(68679))) ? 0.0 : 7.0)); });
(void)({ const Value t104180 = x_52323; ({ const Value t104181[] = {get(v_52325, NM(2695), SITE(68680)), Value(X_52331), Value(y_52326)}; invoke(t104180, NM(33), SITE(68681), t104181, uint32_t(3)); }); });
(void)({ Value t104183 = get(v_52325, NM(1072), SITE(68682)); Value t104184 = ({ const Value t104182[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t104182, uint32_t(2)); }); f4(x_52323, t104183, Value(X_52331), Value((y_52326 - 11.0)), t104184, get(G.C_30, NM(39), SITE(68683)), undefined); });
}
}
(void)({ const Value t104185 = TX(13); set(x_52323, NM(31), t104185, SITE(68684)); t104185; });
return undefined;
}
// function 7438
Value w7489(const Call& c) { Globals& G = *now_; (void)c;   const Value p_52505 = c.fn->held_()[0]; const Value x_52507 = c.fn->held_()[1]; const Value y_52508 = c.fn->held_()[2]; const Value gap3_52512 = c.fn->held_()[3]; const Value dim15_52511 = c.fn->held_()[4]; const Value w_52509 = c.fn->held_()[5]; const Value col_52510 = c.fn->held_()[6];  const Value t104478 = listOf(c[0]); Value k_52513 = element(t104478, 0.0); Value f3_52514 = element(t104478, 1.0); Value hot3_52515 = element(t104478, 2.0); Value i_52516 = c[1]; 
(void)({ const Value t104479 = p_52505; ({ const Value t104480[] = {k_52513, add(x_52507, Value(0.9)), add(y_52508, Value((num(i_52516) * num(gap3_52512)))), Value(1.6), (truthy(hot3_52515) ? TX(6632) : dim15_52511)}; invoke(t104479, NM(1609), SITE(68976), t104480, uint32_t(5)); }); });
(void)({ const Value t104481[] = {p_52505, add(x_52507, Value(2.4)), Value((num(add(y_52508, Value((num(i_52516) * num(gap3_52512))))) - 0.3)), Value((num(w_52509) - 2.4)), Value(0.6), f3_52514, (truthy(hot3_52515) ? TX(6632) : col_52510)}; call(G.bar_210, undefined, t104481, uint32_t(7)); });
return undefined;
}
// reel 8444
Value w7596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53052 = c[0]; Value c2_53053 = c[1]; 
Value q2_53054 = get(c2_53053, NM(2739), SITE(70141)); Value s2_53055 = ({ const Value t105708 = Value(toStr(Value(Jmod(std::floor((({ Value t105707 = get(self, NM(111), SITE(70142)); (num(t105707) * num(get(G.U_21, NM(164), SITE(70143)))); }) * 10.0)), 10000.0)))); ({ const Value t105709[] = {Value(4.0), TX(10)}; invoke(t105708, NM(1156), SITE(70144), t105709, uint32_t(2)); }); }); double w_53056 = (num(get(q2_53054, NM(203), SITE(70145))) * 0.92); double X_53057 = (num(get(c2_53053, NM(7), SITE(70146))) - (w_53056 * 2.0));
(void)({ const Value t105710 = p_53052; ({ const Value t105711[] = {Value((X_53057 - (w_53056 * 0.12))), Value(({ Value t105712 = get(q2_53054, NM(8), SITE(70147)); (num(t105712) - (num(get(q2_53054, NM(203), SITE(70148))) * 0.72)); })), Value((w_53056 * 4.24)), Value((num(get(q2_53054, NM(203), SITE(70149))) * 1.44)), element(get(q2_53054, NM(194), SITE(70150)), 0.0)}; invoke(t105710, NM(245), SITE(70151), t105711, uint32_t(5)); }); });
(void)({ const Value t105713 = p_53052; ({ const Value t105714[] = {Value((X_53057 + (w_53056 * 3.0))), Value(({ Value t105715 = get(q2_53054, NM(8), SITE(70152)); (num(t105715) - (num(get(q2_53054, NM(203), SITE(70153))) * 0.72)); })), Value((w_53056 * 1.1)), Value((num(get(q2_53054, NM(203), SITE(70154))) * 1.44)), element(get(q2_53054, NM(194), SITE(70155)), 2.0)}; invoke(t105713, NM(245), SITE(70156), t105714, uint32_t(5)); }); });
{ double i_53058 = 0.0;
for (; (i_53058 < 4.0); (i_53058 = (i_53058 + 1.0))) {
(void)({ const Value t105717 = p_53052; ({ const Value t105718[] = {element(s2_53055, i_53058), Value((X_53057 + (w_53056 * (i_53058 + 0.5)))), get(q2_53054, NM(8), SITE(70157)), get(q2_53054, NM(203), SITE(70158)), element(get(q2_53054, NM(194), SITE(70159)), 1.0), G.DIN2_195}; invoke(t105717, NM(2619), SITE(70160), t105718, uint32_t(6)); }); });
} }
return undefined;
}
// r1 8459
Value w7600(const Call& c) { (void)c;     Value v_53062 = c[0]; 
return Value((Jround((num(v_53062) * 10.0)) / 10.0));
}
// constructor 8799
Value w7654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t106183 = self; invoke(t106183, NM(742), SITE(70616), nullptr, uint32_t(0)); });
(void)({ const Value t106184 = TX(2); set(self, NM(2808), t106184, SITE(70617)); t106184; });
(void)({ const double t106185 = 0.0; set(self, NM(12), Value(t106185), SITE(70618)); t106185; });
return self;
}
// say 8812
Value w7656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_53189 = c[0]; 
(void)({ const Value t106192 = self; invoke(t106192, NM(742), SITE(70625), nullptr, uint32_t(0)); });
(void)({ const Value t106193 = words2_53189; set(self, NM(2808), t106193, SITE(70626)); t106193; });
(void)({ const double t106194 = 6.0; set(self, NM(12), Value(t106194), SITE(70627)); t106194; });
return undefined;
}
// warm 9596
Value w7728(const Call& c) { (void)c;     Value t_53703 = c[0]; 
return Value((Jmod(num(get(t_53703, NM(59), SITE(71389))), 2.0) < 1.0));
}
// pickOf 9716
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value l_53759 = c[0]; Value i_53760 = c[1]; 
Value n3_53761 = lengthOf(l_53759, SITE(71413));
Value k_53762 = Value(1.0);
for (Walk t107260(G.STEPS_350); t107260.next();) { Value s2_53763 = t107260.now();
if (truthy(({ const double t107261 = Jmod(num(n3_53761), num(s2_53763)); truthy(t107261) ? Value(t107261) : Value(equal(s2_53763, Value(1.0))); }))) {
{
(void)(k_53762 = s2_53763);
break;
}
}
}
return element(l_53759, Jmod(num(add(Value(Jmod((num(i_53760) * num(k_53762)), num(n3_53761))), n3_53761)), num(n3_53761)));
}
// n 10240
Value w7790(const Call& c) { (void)c;      
return Value(16.0);
}
// rotate 11758
Value w7852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_54092 = c[0]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107719 = get(G.P2_478, NM(629), SITE(71738)); ({ const Value t107720[] = {self, a2_54092}; invoke(t107719, NM(237), SITE(71739), t107720, uint32_t(2)); }); });
return undefined;
}
// function 12356
Value w7896(const Call& c) { (void)c;   const Value c2_54259 = c.fn->held_()[0]; const Value X_54260 = c.fn->held_()[1]; const Value Y_54261 = c.fn->held_()[2]; const Value x_54254 = c.fn->held_()[3]; const Value m3_54256 = c.fn->held_()[4]; const Value dir_54258 = c.fn->held_()[5]; const Value y_54255 = c.fn->held_()[6];  const Value t108035 = listOf(c[0]); Value a2_54267 = element(t108035, 0.0); Value b_54268 = element(t108035, 1.0); Value i_54269 = c[1]; 
return ({ const Value t108036 = c2_54259; const Value t108037 = element(t108036, (truthy(i_54269) ? TX(116) : TX(117))); ({ const Value t108038[] = {f7893(a2_54267, x_54254, m3_54256, dir_54258), Value(f7894(b_54268, y_54255, m3_54256))}; call(t108037, t108036, t108038, uint32_t(2)); }); });
}
// PX0 12683
Value w7922(const Call& c) { (void)c;     Value K2_54497 = c[0]; Value X_54498 = c[1]; 
return ({ const Value t108695 = K2_54497; ({ const Value t108696[] = {X_54498, Value(54.0)}; invoke(t108695, NM(323), SITE(72463), t108696, uint32_t(2)); }); });
}
// draw 13021
Value w7955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54695 = c[0]; Value r_54696 = c[1]; Value s2_54697 = c[2]; 
(void)({ const Value t109070 = P15_54695; ({ const Value t109071[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t109072 = G.TUFF_552; ({ const Value t109073[] = {Value(function(w7956, "", 1, {}, 2))}; invoke(t109072, NM(16), SITE(72727), t109073, uint32_t(1)); }); })}; invoke(t109070, NM(113), SITE(72728), t109071, uint32_t(5)); }); });
(void)({ const Value t109074 = P15_54695; ({ const Value t109075[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_552}; invoke(t109074, NM(113), SITE(72729), t109075, uint32_t(5)); }); });
(void)({ const Value t109076 = P15_54695; ({ const Value t109077[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t109078 = P15_54695; ({ const Value t109079[] = {G.LEAD_557}; invoke(t109078, NM(279), SITE(72730), t109079, uint32_t(1)); }); })}; invoke(t109076, NM(275), SITE(72731), t109077, uint32_t(2)); }); });
(void)({ const Value t109080[] = {P15_54695, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_54697}; call(G.win_563, undefined, t109080, uint32_t(8)); });
(void)({ const Value t109081[] = {P15_54695, Value(42.0), Value(12.0), Value(14.0), G.TUFF_552, G.LEAD_557, add(s2_54697, Value(1.0))}; call(G.apse_566, undefined, t109081, uint32_t(7)); });
(void)({ const Value t109082 = P15_54695; ({ const Value t109083[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_552}; invoke(t109082, NM(113), SITE(72732), t109083, uint32_t(5)); }); });
(void)({ const Value t109084 = P15_54695; ({ const Value t109085[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t109086 = P15_54695; ({ const Value t109087[] = {G.LEAD_557}; invoke(t109086, NM(279), SITE(72733), t109087, uint32_t(1)); }); })}; invoke(t109084, NM(275), SITE(72734), t109085, uint32_t(2)); }); });
(void)({ const Value t109088[] = {P15_54695, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_54697, Value(2.0))}; call(G.win_563, undefined, t109088, uint32_t(8)); });
for (Walk t109089(listed({Value(0.0), Value(9.0)})); t109089.next();) { Value a2_54699 = t109089.now();
{
(void)({ const Value t109090 = P15_54695; ({ const Value t109091[] = {a2_54699, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_552}; invoke(t109090, NM(113), SITE(72735), t109091, uint32_t(5)); }); });
for (Walk t109092(listed({Value(10.0), Value(20.0), Value(30.0)})); t109092.next();) { Value b_54700 = t109092.now();
(void)({ const Value t109093 = P15_54695; ({ const Value t109094[] = {listed({listed({listed({a2_54699, b_54700}), listed({add(a2_54699, Value(8.4)), b_54700})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_54695, NM(265), SITE(72736))))))}; invoke(t109093, NM(276), SITE(72737), t109094, uint32_t(3)); }); });
}
(void)({ const Value t109095 = P15_54695; ({ const Value t109096[] = {add(a2_54699, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_54697, a2_54699), made(SHAPE(497), {Value(1.0), Value(0.2)})}; invoke(t109095, NM(284), SITE(72738), t109096, uint32_t(10)); }); });
(void)({ const Value t109097 = P15_54695; ({ const Value t109098[] = {listed({listed({Value((num(a2_54699) - 0.2)), Value(38.8)}), listed({add(a2_54699, Value(2.1)), Value(45.0)}), listed({add(a2_54699, Value(4.2)), Value(53.0)}), listed({add(a2_54699, Value(6.3)), Value(45.0)}), listed({add(a2_54699, Value(8.6)), Value(38.8)})}), ({ const Value t109099 = P15_54695; ({ const Value t109100[] = {G.LEAD_557}; invoke(t109099, NM(279), SITE(72739), t109100, uint32_t(1)); }); })}; invoke(t109097, NM(275), SITE(72740), t109098, uint32_t(2)); }); });
(void)({ const Value t109101[] = {P15_54695, add(a2_54699, Value(4.2)), Value(53.0)}; call(G.cross_564, undefined, t109101, uint32_t(3)); });
}
}
return undefined;
}
// domview 13588
Value w8012(const Call& c) { (void)c;     Value K2_54943 = c[0]; Value i_54944 = c[1]; Value T6_54945 = c[2]; 
Value P15_54946 = f139(K2_54943, T6_54945, made(SHAPE(1053), {Value((-72.0))}));
(void)({ const Value t109768 = P15_54946; ({ const Value t109769[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t109768, NM(113), SITE(73128), t109769, uint32_t(5)); }); });
(void)({ Value t109773 = ({ Obj* t109770 = object(3); copyInto(t109770, T6_54945); t109770->put(NM(114), Value(({ Value t109771 = get(T6_54945, NM(114), SITE(73129)); (num(t109771) - (72.0 * num(get(T6_54945, NM(265), SITE(73130))))); }))); t109770->put(NM(8), Value(({ Value t109772 = get(T6_54945, NM(8), SITE(73131)); (num(t109772) - (6.0 * num(get(T6_54945, NM(265), SITE(73132))))); }))); Value{t109770}; }); f233(K2_54943, t109773, get(i_54944, NM(137), SITE(73133))); });
return undefined;
}
// inIndia 14040
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value w_55182 = c[0]; Value i_55183 = c[1]; 
return Value((equal(get(get(w_55182, NM(79), SITE(73553)), NM(50), SITE(73554)), TX(79)) && equal(({ const Value t110406[] = {w_55182, get(i_55183, NM(78), SITE(73555))}; call(G.peopleAt_342, undefined, t110406, uint32_t(2)); }), TX(1197))));
}
// edged 14081
Value w8078(const Call& c) { (void)c;     Value B13_55208 = c[0]; Value t_55209 = c[1]; Value x_55210 = c[2]; Value y_55211 = c[3]; Value h4_55212 = c[4]; Value col_55213 = c[5]; 
double e_55214 = (num(h4_55212) * 0.07);
for (Walk t110457(listed({listed({Value((-e_55214)), Value(0.0)}), listed({Value(e_55214), Value(0.0)}), listed({Value(0.0), Value((-e_55214))}), listed({Value(0.0), Value(e_55214)})})); t110457.next();) { const Value t110458 = listOf(t110457.now()); Value u_55215 = element(t110458, 0.0); Value v_55216 = element(t110458, 1.0);
(void)({ const Value t110459 = B13_55208; ({ const Value t110460[] = {t_55209, add(x_55210, u_55215), add(y_55211, v_55216), h4_55212, col_55213, Value(700.0), TX(11)}; invoke(t110459, NM(39), SITE(73591), t110460, uint32_t(7)); }); });
}
return undefined;
}
// shop 14302
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55394 = c[0]; Value i_55395 = c[1]; Value B13_55396 = c[2]; Value T6_55397 = c[3]; 
Value P15_55398 = get(T6_55397, NM(832), SITE(73890)); const Value t110960 = ({ const Value t110959[] = {i_55395}; call(G.familyOf_633, undefined, t110959, uint32_t(1)); }); needObject(t110960); Value alp2_55399 = get(t110960, NM(818), SITE(73891)); Value wall6_55400 = get(t110960, NM(367), SITE(73892)); Value tile2_55401 = get(t110960, NM(1752), SITE(73893)); Value ridge9_55402 = get(t110960, NM(663), SITE(73894)); double e0_55403 = (truthy(alp2_55399) ? 6.4 : 5.5); Value door4_55404 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t110961 = K2_55394; needObject(t110961); Value L5_55405 = get(t110961, NM(192), SITE(73895));
(void)({ const Value t110962 = B13_55396; ({ const Value t110963[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t110964[] = {wall6_55400}; call(P15_55398, undefined, t110964, uint32_t(1)); })}; invoke(t110962, NM(245), SITE(73896), t110963, uint32_t(5)); }); });
(void)({ const Value t110965 = B13_55396; ({ const Value t110966[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t110967[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_55398, undefined, t110967, uint32_t(1)); }), Value(false)}; invoke(t110965, NM(245), SITE(73897), t110966, uint32_t(6)); }); });
(void)({ const Value t110968 = B13_55396; ({ const Value t110969[] = {listed({listed({Value((-e0_55403)), Value(5.8)}), listed({Value(((-e0_55403) + 0.2)), ridge9_55402}), listed({Value((e0_55403 - 0.2)), ridge9_55402}), listed({Value(e0_55403), Value(5.8)})}), ({ const Value t110970[] = {tile2_55401}; call(P15_55398, undefined, t110970, uint32_t(1)); })}; invoke(t110968, NM(307), SITE(73898), t110969, uint32_t(2)); }); });
(void)({ const Value t110971 = B13_55396; ({ const Value t110972[] = {Value(2.9), Value((num(ridge9_55402) - 0.4)), Value(0.8), Value(1.5), ({ const Value t110973[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_55398, undefined, t110973, uint32_t(1)); })}; invoke(t110971, NM(245), SITE(73899), t110972, uint32_t(5)); }); });
if (less(get(B13_55396, NM(265), SITE(73900)), Value(6.0), 1)) {
(void)({ const Value t110974 = B13_55396; ({ const Value t110975[] = {({ const Value t110978 = ({ const Value t110976 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t110977[] = {Value(function(w8112, "", 1, {ridge9_55402}, 2))}; invoke(t110976, NM(53), SITE(73901), t110977, uint32_t(1)); }); }); ({ const Value t110979[] = {Value(function(w8113, "", 1, {}, 2))}; invoke(t110978, NM(16), SITE(73902), t110979, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t110974, NM(276), SITE(73903), t110975, uint32_t(3)); }); });
}
(void)({ const Value t110980 = T6_55397; ({ const Value t110981[] = {B13_55396}; invoke(t110980, NM(430), SITE(73904), t110981, uint32_t(1)); }); });
{ double n3_55410 = 0.0;
for (; (n3_55410 < 3.0); (n3_55410 = (n3_55410 + 1.0))) {
{
double x_55411 = ((-3.9) + (n3_55410 * 3.1));
(void)({ const Value t110983 = B13_55396; ({ const Value t110984[] = {Value(x_55411), Value(3.95), Value(1.3), Value(1.35), ({ const Value t110985[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_55398, undefined, t110985, uint32_t(1)); })}; invoke(t110983, NM(245), SITE(73905), t110984, uint32_t(5)); }); });
(void)({ const Value t110986 = B13_55396; ({ const Value t110987[] = {Value((x_55411 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f8111(n3_55410, K2_55394, P15_55398, L5_55405), Value(false)}; invoke(t110986, NM(245), SITE(73906), t110987, uint32_t(6)); }); });
(void)({ const Value t110988 = B13_55396; ({ const Value t110989[] = {listed({listed({listed({Value((x_55411 + 0.65)), Value(4.05)}), listed({Value((x_55411 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t110988, NM(276), SITE(73907), t110989, uint32_t(2)); }); });
for (Walk t110990(listed({Value((x_55411 - 0.5)), Value((x_55411 + 1.3))})); t110990.next();) { Value q2_55412 = t110990.now();
(void)({ const Value t110991 = B13_55396; ({ const Value t110992[] = {q2_55412, Value(3.95), Value(0.5), Value(1.35), ({ const Value t110993[] = {door4_55404}; call(P15_55398, undefined, t110993, uint32_t(1)); })}; invoke(t110991, NM(245), SITE(73908), t110992, uint32_t(5)); }); });
}
(void)({ const Value t110994 = B13_55396; ({ const Value t110995[] = {Value((x_55411 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t110996[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_55398, undefined, t110996, uint32_t(1)); })}; invoke(t110994, NM(245), SITE(73909), t110995, uint32_t(5)); }); });
{ double e_55413 = 0.0;
for (; (e_55413 < 6.0); (e_55413 = (e_55413 + 1.0))) {
(void)({ const Value t110998 = B13_55396; ({ const Value t110999[] = {Value(((x_55411 + 0.1) + (e_55413 * 0.24))), Value(3.95), Value(0.1), ({ const Value t111000[] = {(truthy(double(i32(e_55413) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_55398, undefined, t111000, uint32_t(1)); })}; invoke(t110998, NM(262), SITE(73910), t110999, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_55399)) {
{
(void)({ const Value t111001 = B13_55396; ({ const Value t111002[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t111003[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_55398, undefined, t111003, uint32_t(1)); })}; invoke(t111001, NM(245), SITE(73911), t111002, uint32_t(5)); }); });
if (less(get(B13_55396, NM(265), SITE(73912)), Value(6.0), 1)) {
(void)({ const Value t111004 = B13_55396; ({ const Value t111005[] = {({ const Value t111006 = global(NM(175), SITE(73913)); ({ const Value t111007[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w8114, "", 2, {}, 2))}; invoke(t111006, NM(131), SITE(73914), t111007, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t111004, NM(276), SITE(73915), t111005, uint32_t(3)); }); });
}
{ double e_55416 = 0.0;
for (; (e_55416 < 24.0); (e_55416 = (e_55416 + 1.0))) {
(void)({ const Value t111009 = B13_55396; ({ const Value t111010[] = {Value(((-4.6) + (e_55416 * 0.4))), Value((3.92 + (0.05 * double(i32(e_55416) & i32(1.0))))), Value(0.15), ({ const Value t111011[] = {(truthy(Jmod(e_55416, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_55398, undefined, t111011, uint32_t(1)); })}; invoke(t111009, NM(262), SITE(73916), t111010, uint32_t(4)); }); });
} }
for (Walk t111012(listed({Value((-4.8)), Value(4.65)})); t111012.next();) { Value x_55417 = t111012.now();
(void)({ const Value t111013 = B13_55396; ({ const Value t111014[] = {x_55417, Value(3.05), Value(0.15), Value(2.8), ({ const Value t111015[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_55398, undefined, t111015, uint32_t(1)); }), Value(false)}; invoke(t111013, NM(245), SITE(73917), t111014, uint32_t(6)); }); });
}
}
}
(void)({ const Value t111016 = B13_55396; ({ const Value t111017[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t111018[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_55398, undefined, t111018, uint32_t(1)); })}; invoke(t111016, NM(245), SITE(73918), t111017, uint32_t(5)); }); });
(void)({ const Value t111019 = B13_55396; ({ const Value t111020[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t111021[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_55398, undefined, t111021, uint32_t(1)); })}; invoke(t111019, NM(245), SITE(73919), t111020, uint32_t(5)); }); });
for (Walk t111022(listed({Value(5.6), Value(10.0)})); t111022.next();) { Value x_55418 = t111022.now();
{
bool open11_55419 = less(x_55418, Value(6.0), 0);
(void)({ const Value t111023 = B13_55396; ({ const Value t111024[] = {x_55418, Value(0.0), Value(3.6), Value(3.1), ({ const Value t111025[] = {(open11_55419 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door4_55404)}; call(P15_55398, undefined, t111025, uint32_t(1)); })}; invoke(t111023, NM(245), SITE(73920), t111024, uint32_t(5)); }); });
if (open11_55419) {
{
(void)({ const Value t111026 = B13_55396; ({ const Value t111027[] = {add(x_55418, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t111028[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_55398, undefined, t111028, uint32_t(1)); }), Value(false)}; invoke(t111026, NM(245), SITE(73921), t111027, uint32_t(6)); }); });
(void)({ const Value t111029 = B13_55396; ({ const Value t111030[] = {add(x_55418, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t111031[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_55398, undefined, t111031, uint32_t(1)); }), Value(false)}; invoke(t111029, NM(245), SITE(73922), t111030, uint32_t(6)); }); });
(void)({ const Value t111032 = B13_55396; ({ const Value t111033[] = {listed({listed({add(x_55418, Value(0.5)), Value(1.75)}), listed({add(x_55418, Value(0.55)), Value(2.1)}), listed({add(x_55418, Value(1.1)), Value(2.2)}), listed({add(x_55418, Value(1.4)), Value(2.6)}), listed({add(x_55418, Value(2.4)), Value(2.6)}), listed({add(x_55418, Value(2.75)), Value(2.2)}), listed({add(x_55418, Value(3.05)), Value(2.1)}), listed({add(x_55418, Value(3.05)), Value(1.75)})}), ({ const Value t111034[] = {({ Value t111035 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t111035, Jmod(num(get(i_55395, NM(137), SITE(73923))), 3.0)); })}; call(P15_55398, undefined, t111034, uint32_t(1)); })}; invoke(t111032, NM(307), SITE(73924), t111033, uint32_t(2)); }); });
for (Walk t111036(listed({add(x_55418, Value(1.0)), add(x_55418, Value(2.6))})); t111036.next();) { Value q2_55420 = t111036.now();
(void)({ const Value t111037 = B13_55396; ({ const Value t111038[] = {q2_55420, Value(1.75), Value(0.28), ({ const Value t111039[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_55398, undefined, t111039, uint32_t(1)); })}; invoke(t111037, NM(262), SITE(73925), t111038, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t111040 = B13_55396; ({ const Value t111041[] = {({ const Value t111042 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t111043[] = {Value(function(w8115, "", 1, {x_55418}, 2))}; invoke(t111042, NM(16), SITE(73926), t111043, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t111040, NM(276), SITE(73927), t111041, uint32_t(3)); }); });
}
}
}
(void)({ const Value t111044 = B13_55396; ({ const Value t111045[] = {TX(6832), Value(9.7), Value(3.36), Value(0.44), ({ const Value t111046 = K2_55394; ({ const Value t111047[] = {({ const Value t111048[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_55398, undefined, t111048, uint32_t(1)); })}; invoke(t111046, NM(263), SITE(73928), t111047, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t111044, NM(39), SITE(73929), t111045, uint32_t(7)); }); });
{ double q2_55422 = 0.0;
for (; (q2_55422 < 4.0); (q2_55422 = (q2_55422 + 1.0))) {
(void)({ const Value t111050 = B13_55396; ({ const Value t111051[] = {Value(14.6), Value((q2_55422 * 0.24)), Value(0.8), Value(0.24), ({ const Value t111052[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_55398, undefined, t111052, uint32_t(1)); })}; invoke(t111050, NM(245), SITE(73930), t111051, uint32_t(5)); }); });
} }
(void)({ const Value t111053 = B13_55396; ({ const Value t111054[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t111055[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_55398, undefined, t111055, uint32_t(1)); })}; invoke(t111053, NM(307), SITE(73931), t111054, uint32_t(2)); }); });
(void)({ const Value t111056 = B13_55396; ({ const Value t111057[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t111058[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_55398, undefined, t111058, uint32_t(1)); }), Value(false)}; invoke(t111056, NM(307), SITE(73932), t111057, uint32_t(3)); }); });
return undefined;
}
// brickchurch 17378
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56875 = c[0]; Value i_56876 = c[1]; Value T6_56877 = c[2]; 
Value P15_56878 = f139(K2_56875, T6_56877, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t115425 = T6_56877; ({ const Value t115426[] = {Value(1.0)}; invoke(t115425, NM(158), SITE(76914), t115426, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_56879 = ({ Value t115429 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t115429, double(i32((num(({ const Value t115427 = T6_56877; ({ const Value t115428[] = {Value(2.0)}; invoke(t115427, NM(158), SITE(76915), t115428, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_56880 = (34.0 + (14.0 * num(({ const Value t115430 = T6_56877; ({ const Value t115431[] = {Value(3.0)}; invoke(t115430, NM(158), SITE(76916), t115431, uint32_t(1)); }); }))));
(void)({ const Value t115432 = P15_56878; ({ const Value t115433[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_56879, G.TILE_470, Value(0.0)}; invoke(t115432, NM(96), SITE(76917), t115433, uint32_t(8)); }); });
{ double e_56881 = 0.0;
for (; (e_56881 < 7.0); (e_56881 = (e_56881 + 1.0))) {
(void)({ const Value t115435 = P15_56878; ({ const Value t115436[] = {Value((10.0 + (e_56881 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_56877, NM(265), SITE(76918)), Value(1.0), 1))}; invoke(t115435, NM(113), SITE(76919), t115436, uint32_t(6)); }); });
} }
(void)({ const Value t115437 = P15_56878; ({ const Value t115438[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_56876, NM(137), SITE(76920)), made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t115437, NM(284), SITE(76921), t115438, uint32_t(10)); }); });
(void)({ const Value t115439 = P15_56878; ({ const Value t115440[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_56880), b_56879}; invoke(t115439, NM(113), SITE(76922), t115440, uint32_t(5)); }); });
for (Walk t115441(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t115441.next();) { const Value t115442 = listOf(t115441.now()); Value u_56882 = element(t115442, 0.0); Value n3_56883 = element(t115442, 1.0); Value d_56884 = element(t115442, 2.0); Value w_56885 = element(t115442, 3.0); Value hh_56886 = element(t115442, 4.0);
(void)({ const Value t115443 = P15_56878; ({ const Value t115444[] = {Value((-0.6)), Value((h4_56880 * num(u_56882))), n3_56883, Value(1.0), d_56884, Value(0.0), w_56885, hh_56886, add(get(i_56876, NM(137), SITE(76923)), Value(3.0)), made(SHAPE(1430), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t115443, NM(284), SITE(76924), t115444, uint32_t(10)); }); });
}
if (less(({ const Value t115445 = T6_56877; ({ const Value t115446[] = {Value(4.0)}; invoke(t115445, NM(158), SITE(76925), t115446, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t115447 = P15_56878; ({ const Value t115448[] = {listed({listed({Value((-3.6)), Value(h4_56880)}), listed({Value(3.5), Value((h4_56880 + 34.0))}), listed({Value(10.6), Value(h4_56880)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t115447, NM(275), SITE(76926), t115448, uint32_t(2)); }); });
} else {
{
(void)({ const Value t115449 = P15_56878; ({ const Value t115450[] = {listed({listed({Value((-3.0)), Value(h4_56880)}), listed({Value((-3.0)), Value((h4_56880 + 3.0))}), listed({Value((-0.6)), Value((h4_56880 + 3.0))}), listed({Value((-0.6)), Value((h4_56880 + 6.0))}), listed({Value(1.6), Value((h4_56880 + 6.0))}), listed({Value(1.6), Value((h4_56880 + 9.0))}), listed({Value(5.4), Value((h4_56880 + 9.0))}), listed({Value(5.4), Value((h4_56880 + 6.0))}), listed({Value(7.6), Value((h4_56880 + 6.0))}), listed({Value(7.6), Value((h4_56880 + 3.0))}), listed({Value(10.0), Value((h4_56880 + 3.0))}), listed({Value(10.0), Value(h4_56880)})}), b_56879}; invoke(t115449, NM(275), SITE(76927), t115450, uint32_t(2)); }); });
(void)({ const Value t115451 = P15_56878; ({ const Value t115452[] = {Value(0.4), Value((h4_56880 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1430), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t115451, NM(284), SITE(76928), t115452, uint32_t(10)); }); });
}
}
(void)({ const Value t115453 = P15_56878; ({ const Value t115454[] = {Value(3.5), Value((h4_56880 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t115453, NM(262), SITE(76929), t115454, uint32_t(5)); }); });
(void)({ const Value t115455 = P15_56878; ({ const Value t115456[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_56880)}), listed({Value(10.0), Value(h4_56880)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t115455, NM(282), SITE(76930), t115456, uint32_t(3)); }); });
(void)({ const Value t115457 = P15_56878; ({ const Value t115458[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(91), Value(3.0)}; invoke(t115457, NM(291), SITE(76931), t115458, uint32_t(5)); }); });
(void)({ const Value t115459 = P15_56878; ({ const Value t115460[] = {Value(56.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t115459, NM(291), SITE(76932), t115460, uint32_t(5)); }); });
return undefined;
}
// function 17756
Value w8345(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_57073 = c.fn->held_()[0]; const Value T6_57075 = c.fn->held_()[1]; const Value g_57076 = c.fn->held_()[2]; const Value i_57074 = c.fn->held_()[3];   
return ({ const Value t116173[] = {f139(K2_57073, T6_57075, made(SHAPE(1434), {Value((num(g_57076) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_57074, NM(137), SITE(77363))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_469}; call(G.kirk_727, undefined, t116173, uint32_t(4)); });
}
// function 17786
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57099 = c[0]; Value i_57100 = c[1]; Value T6_57101 = c[2]; 
return ({ const Value t116237 = G.sights3_722; ({ const Value t116238[] = {K2_57099, i_57100, T6_57101}; invoke(t116237, NM(2834), SITE(77401), t116238, uint32_t(3)); }); });
}
// lakes 17807
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value X_57130 = c[0]; Value z_57131 = c[1]; Value base11_57132 = c[2]; Value k_57133 = c[3]; Value sd_57134 = c[4]; Value w_57135 = c[5]; 
Value V5_57136 = get(G.LEVEL2_729, NM(1681), SITE(77403)); Value B13_57137 = ({ const Value t116263[] = {w_57135, X_57130}; call(G.far2_549, undefined, t116263, uint32_t(2)); }); Value q2_57138 = ({ const Value t116264[] = {sd_57134, add(Value(1440.0), k_57133), Value((num(X_57130) / ((num(z_57131) * 0.22) + 90.0)))}; call(G.noise_265, undefined, t116264, uint32_t(3)); }); Value R5_57139 = ({ const Value t116265[] = {sd_57134, add(Value(1430.0), k_57133), Value((num(X_57130) / ((num(z_57131) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t116265, uint32_t(3)); });
if (less(z_57131, Value(62.0), 0)) {
return Value(({ Value t116267 = add(V5_57136, Value(1.4)); Jmax(num(t116267), ({ double t116266 = (num(base11_57132) - 1.5); (t116266 + (0.4 * num(q2_57138))); })); }));
}
if (less(z_57131, Value(78.0), 0)) {
return (less(B13_57137, Value(90.0), 0) ? Value(({ Value t116269 = add(V5_57136, Value(1.2)); Jmax(num(t116269), ({ double t116268 = (num(base11_57132) - 2.6); (t116268 + (0.5 * num(q2_57138))); })); })) : ({ const Value t116270[] = {Value((num(base11_57132) - 2.4)), add(V5_57136, Value(0.9)), ({ const Value t116271[] = {B13_57137, Value(80.0), Value(160.0)}; call(G.ease_263, undefined, t116271, uint32_t(3)); })}; call(G.mix3_261, undefined, t116270, uint32_t(3)); }));
}
Value up6_57140 = ({ Value t116277 = ({ Value t116276 = ({ Value t116275 = ({ const Value t116272[] = {Value((num(base11_57132) - 2.2)), add(V5_57136, Value(1.8)), ({ const Value t116273[] = {B13_57137, Value(80.0), Value(150.0)}; call(G.ease_263, undefined, t116273, uint32_t(3)); })}; call(G.mix3_261, undefined, t116272, uint32_t(3)); }); add(t116275, Value(({ double t116274 = (1.0 - std::exp(((-Jmax(0.0, (num(z_57131) - Jmax(70.0, num(B13_57137))))) / 900.0))); (t116274 * (16.0 + (20.0 * num(R5_57139)))); }))); }); add(t116276, Value((1.4 * num(q2_57138)))); }); add(t116277, Value((less(z_57131, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t116278[] = {Value((num(V5_57136) - 3.0)), up6_57140, ({ const Value t116279[] = {Value((num(z_57131) - num(B13_57137))), Value(((-14.0) - (num(z_57131) * 0.06))), Value((6.0 + (num(z_57131) * 0.06)))}; call(G.ease_263, undefined, t116279, uint32_t(3)); })}; call(G.mix3_261, undefined, t116278, uint32_t(3)); });
}
// tanks 18045
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57308 = c[0]; Value r_57309 = c[1]; Value s2_57310 = c[2]; 
double n3_57311 = (3.0 + double(i32((num(({ const Value t116649[] = {Value(2.0)}; call(r_57309, undefined, t116649, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_57312 = 0.0;
for (; (e_57312 < n3_57311); (e_57312 = (e_57312 + 1.0))) {
{
double w_57313 = (15.0 + (7.0 * num(({ const Value t116651[] = {s2_57310, Value(e_57312)}; call(G.hash_264, undefined, t116651, uint32_t(2)); })))); double a2_57314 = ((e_57312 - (n3_57311 / 2.0)) * 23.0); double h4_57315 = (11.0 + (5.0 * num(({ const Value t116652[] = {s2_57310, Value(e_57312), Value(1.0)}; call(G.hash_264, undefined, t116652, uint32_t(3)); }))));
(void)({ const Value t116653 = P15_57308; ({ const Value t116654[] = {Value(a2_57314), Value((-1.0)), Value(w_57313), Value((h4_57315 + 1.0)), ({ Value t116656 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t116656, double(i32((num(({ const Value t116655[] = {s2_57310, Value(e_57312), Value(2.0)}; call(G.hash_264, undefined, t116655, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t116653, NM(285), SITE(77638), t116654, uint32_t(5)); }); });
(void)({ const Value t116657 = P15_57308; ({ const Value t116658[] = {listed({listed({listed({Value(a2_57314), Value(h4_57315)}), listed({Value((a2_57314 + w_57313)), Value(h4_57315)})}), listed({listed({Value((a2_57314 + (w_57313 * 0.2))), Value(0.0)}), listed({Value((a2_57314 + (w_57313 * 0.7))), Value(h4_57315)})})}), get(P15_57308, NM(269), SITE(77639)), Value(0.7)}; invoke(t116657, NM(276), SITE(77640), t116658, uint32_t(3)); }); });
}
} }
(void)({ const Value t116659 = P15_57308; ({ const Value t116660[] = {listed({listed({listed({Value(((-n3_57311) * 11.5)), Value(2.0)}), listed({Value((n3_57311 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t116659, NM(276), SITE(77641), t116660, uint32_t(3)); }); });
return undefined;
}
// firstOld 18510
Value w8415(const Call& c) { (void)c;     Value world_57503 = c[0]; Value s2_57504 = c[1]; 
Value c2_57505 = ({ const Value t116976 = world_57503; ({ const Value t116977[] = {s2_57504}; invoke(t116976, NM(118), SITE(77836), t116977, uint32_t(1)); }); });
while (less(get(c2_57505, NM(129), SITE(77837)), Value(0.0), 1)) {
{
(void)(c2_57505 = ({ const Value t116978 = world_57503; ({ const Value t116979[] = {Value((num(get(c2_57505, NM(129), SITE(77838))) - 1.0))}; invoke(t116978, NM(118), SITE(77839), t116979, uint32_t(1)); }); }));
if (equal(get(c2_57505, NM(120), SITE(77840)), TX(6898))) {
return Value(false);
}
}
}
return Value(true);
}
// warm 18684
Value w8438(const Call& c) { (void)c;     Value e_57578 = c[0]; 
return Value(((less(get(e_57578, NM(358), SITE(77987)), Value(0.3), 0) && less(get(e_57578, NM(359), SITE(77988)), Value(84.0), 1)) && less(get(e_57578, NM(359), SITE(77989)), Value(304.0), 0)));
}
// species 18882
Value w8449(const Call& c) { (void)c;     Value r_57589 = c[0]; 
return (less(r_57589, Value(0.55), 0) ? listed({TX(119), Value(12.0), Value(22.0)}) : (less(r_57589, Value(0.85), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// function 23042
Value w8646(const Call& c) { (void)c;   const Value g_58502 = c.fn->held_()[0];  const Value t119144 = listOf(c[0]); Value c2_58503 = element(t119144, 0.0); Value p_58504 = element(t119144, 1.0); 
return ({ const Value t119145 = g_58502; ({ const Value t119146[] = {p_58504, c2_58503}; invoke(t119145, NM(45), SITE(79086), t119146, uint32_t(2)); }); });
}
// armTo 23239
Value w8677(const Call& c) { Globals& G = *now_; (void)c;     Value sh3_58633 = c[0]; Value g_58634 = c[1]; Value pole2_58635 = c[2]; 
Value w_58636 = g_58634; Value r_58637 = undefined;
{ double i_58638 = 0.0;
for (; (i_58638 < 4.0); (i_58638 = (i_58638 + 1.0))) {
{
(void)(r_58637 = ({ const Value t119372[] = {sh3_58633, w_58636, get(G.BODY_943, NM(2848), SITE(79173)), get(G.BODY_943, NM(2849), SITE(79174)), pole2_58635}; call(G.two3_951, undefined, t119372, uint32_t(5)); }));
(void)(w_58636 = ({ const Value t119373[] = {g_58634, ({ const Value t119374[] = {({ const Value t119375[] = {g_58634, get(r_58637, NM(433), SITE(79175))}; call(G.sub_946, undefined, t119375, uint32_t(2)); })}; call(G.unit_949, undefined, t119374, uint32_t(1)); }), Value((-num(get(G.BODY_943, NM(1508), SITE(79176)))))}; call(G.add_945, undefined, t119373, uint32_t(3)); }));
}
} }
(void)(r_58637 = ({ const Value t119376[] = {sh3_58633, w_58636, get(G.BODY_943, NM(2848), SITE(79177)), get(G.BODY_943, NM(2849), SITE(79178)), pole2_58635}; call(G.two3_951, undefined, t119376, uint32_t(5)); }));
return made(SHAPE(1470), {sh3_58633, get(r_58637, NM(433), SITE(79179)), get(r_58637, NM(76), SITE(79180)), g_58634, get(r_58637, NM(219), SITE(79181))});
}
// SHAFT 23269
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     Value l_58657 = c[0]; 
return listed({({ const Value t119427[] = {({ const Value t119428[] = {get(l_58657, NM(610), SITE(79227)), get(l_58657, NM(622), SITE(79228)), Value(0.56)}; call(G.at3_954, undefined, t119428, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_955, undefined, t119427, uint32_t(3)); }), ({ const Value t119429[] = {({ const Value t119430[] = {get(l_58657, NM(610), SITE(79229)), get(l_58657, NM(622), SITE(79230)), Value(0.8)}; call(G.at3_954, undefined, t119430, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_955, undefined, t119429, uint32_t(3)); }), ({ const Value t119431[] = {get(l_58657, NM(622), SITE(79231)), Value(5.2), Value(4.8)}; call(G.st_955, undefined, t119431, uint32_t(3)); })});
}
// function 23662
Value w8742(const Call& c) { (void)c;   const Value S37_58813 = c.fn->held_()[0];  Value q2_58814 = c[0]; Value n3_58815 = c[1]; 
return Value(!truthy(({ const Value t119739 = S37_58813; ({ const Value t119740[] = {n3_58815}; invoke(t119739, NM(58), SITE(79418), t119740, uint32_t(1)); }); })));
}
// headOf 26774
Value w8770(const Call& c) { (void)c;     Value d_58920 = c[0]; 
return ({ const Value t119939 = ({ const Value t119937 = get(f559(({ const Value t119936 = get(d_58920, NM(643), SITE(79503)); truthy(t119936) ? t119936 : get(d_58920, NM(681), SITE(79504)); })), NM(616), SITE(79505)); ({ const Value t119938[] = {Value(0.0), Value(2.0)}; invoke(t119937, NM(232), SITE(79506), t119938, uint32_t(2)); }); }); ({ const Value t119940[] = {Value(function(w8771, "", 1, {}, 2))}; invoke(t119939, NM(16), SITE(79507), t119940, uint32_t(1)); }); });
}
// function 26857
Value w8809(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_58991 = c.fn->held_()[0];  Value q2_58995 = c[0]; 
return Value(less(({ const Value t120164[] = {element(q2_58995, 0.0), c2_58991}; call(G.apart2_1044, undefined, t120164, uint32_t(2)); }), Value(125.0), 1));
}
// function 28350
Value w8824(const Call& c) { (void)c;   const Value x_59026 = c.fn->held_()[0]; const Value y_59027 = c.fn->held_()[1];  Value a2_59030 = c[0]; 
return ({ Obj* t120205 = object(5); copyInto(t120205, a2_59030); t120205->put(NM(618), f8823(get(a2_59030, NM(618), SITE(79688)), x_59026, y_59027)); t120205->put(NM(350), f8823(get(a2_59030, NM(350), SITE(79689)), x_59026, y_59027)); t120205->put(NM(2850), f8823(get(a2_59030, NM(2850), SITE(79690)), x_59026, y_59027)); t120205->put(NM(620), f8823(get(a2_59030, NM(620), SITE(79691)), x_59026, y_59027)); Value{t120205}; });
}
// farm 28577
Value w8863(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1108, NM(2858), SITE(79766)), get(G.TOW_1109, NM(2859), SITE(79767))});
}
// figureAt 29823
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value w_59314 = c[0]; Value s2_59315 = c[1]; 
return (equal(({ const Value t120872[] = {w_59314, s2_59315}; call(G.kitAt_1159, undefined, t120872, uint32_t(2)); }), TX(662)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 30116
Value w8953(const Call& c) { (void)c;   const Value s2_59438 = c.fn->held_()[0];  Value o_59465 = c[0]; 
return Value(({ Value t121319 = get(o_59465, NM(78), SITE(80710)); less(t121319, Value((num(s2_59438) - 500.0)), 0); }));
}
// function 31103
Value w9050(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_59968 = c[0]; 
return Value(({ Value t122568 = get(e_59968, NM(763), SITE(82029)); equal(t122568, get(self, NM(571), SITE(82030))); }));
}
// word 31602
Value w9096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_60225 = c[0]; Value t123174 = c[1]; if (t123174.undef()) t123174 = TX(9); Value right2_60226 = t123174; 
if (((({ Value t123175 = get(self, NM(1247), SITE(82600)); !equal(t123175, ({ 0.0; undefined; })); }) && (({ Value t123176 = get(get(self, NM(571), SITE(82601)), NM(154), SITE(82602)); (num(t123176) - num(get(self, NM(1247), SITE(82603)))); }) < 2.0)) && ({ Value t123177 = get(get(self, NM(571), SITE(82604)), NM(154), SITE(82605)); less(t123177, get(self, NM(1247), SITE(82606)), 3); }))) {
return listed({TX(7099), TX(2)});
}
if (((({ Value t123178 = get(get(self, NM(571), SITE(82607)), NM(154), SITE(82608)); (num(t123178) - num(get(self, NM(2015), SITE(82609)))); }) < 2.0) && ({ Value t123179 = get(get(self, NM(571), SITE(82610)), NM(154), SITE(82611)); less(t123179, get(self, NM(2015), SITE(82612)), 3); }))) {
return listed({TX(7100), TX(2)});
}
if (!truthy(get(self, NM(132), SITE(82613)))) {
return null;
}
{
Value T6_60227 = get(self, NM(571), SITE(82614)); Value E2_60228 = (truthy(({ const Value t123182 = get(self, NM(125), SITE(82618)); !truthy(t123182) ? t123182 : Value(!truthy(get(self, NM(2003), SITE(82619)))); })) ? ({ const Value t123180 = self; ({ const Value t123181[] = {get(T6_60227, NM(78), SITE(82615)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_60227, NM(188), SITE(82616)))) * 4.2)))}; invoke(t123180, NM(76), SITE(82617), t123181, uint32_t(2)); }); }) : null);
if (truthy(E2_60228)) {
return ((less(get(E2_60228, NM(248), SITE(82620)), Value(1.5), 0) && (std::fabs(num(get(T6_60227, NM(188), SITE(82621)))) < 1.5)) ? listed({TX(7101), TX(5238)}) : listed({TX(7102), TX(2993)}));
}
}
if (truthy(({ const Value t123184 = get(self, NM(2934), SITE(82622)); !truthy(t123184) ? t123184 : Value((({ Value t123183 = get(get(self, NM(571), SITE(82623)), NM(154), SITE(82624)); (num(t123183) - num(get(self, NM(2346), SITE(82625)))); }) < 0.5)); }))) {
return listed({glue({TX(7103), (truthy(right2_60226) ? glue({TX(3604), right2_60226}) : TX(7104))}), TX(5238)});
}
if (truthy(get(self, NM(410), SITE(82626)))) {
return listed({glue({TX(7105)}), TX(2993)});
}
if ((!equal(get(self, NM(778), SITE(82627)), null) && less(get(self, NM(778), SITE(82628)), Value(0.0), 1))) {
return listed({glue({TX(7106), ({ const Value t123185[] = {get(self, NM(778), SITE(82629))}; call(far8_60225, undefined, t123185, uint32_t(1)); }), TX(7107), (truthy(right2_60226) ? glue({TX(3604), right2_60226}) : TX(7104))}), (equal(get(self, NM(164), SITE(82630)), null) ? TX(5238) : TX(2993))});
}
return null;
}
// function 31761
Value w9107(const Call& c) { (void)c;     Value __60331 = c[0]; Value i_60332 = c[1]; 
return Value((Jmod(num(i_60332), 3.0) < 2.0));
}
// function 33078
Value w9215(const Call& c) { (void)c;   const Value o_60918 = c.fn->held_()[0]; const Value secs2_60919 = c.fn->held_()[1]; const Value E2_60920 = c.fn->held_()[2];  Value x_60921 = c[0]; 
return Value((((less(get(x_60921, NM(145), SITE(84863)), Value(0.0), 0) && !truthy(get(x_60921, NM(562), SITE(84864)))) && ({ Value t125350 = get(x_60921, NM(78), SITE(84865)); less(t125350, Value((num(get(o_60918, NM(78), SITE(84866))) - 6.0)), 1); })) && less(Value(({ double t125354 = ({ Value t125351 = get(x_60921, NM(78), SITE(84867)); (num(t125351) - (num(get(x_60921, NM(59), SITE(84868))) / 2.0)); }); (t125354 - ((less(get(x_60921, NM(188), SITE(84871)), Value(0.5), 1) ? ({ Value t125353 = get(x_60921, NM(188), SITE(84869)); Jmax(num(t125353), num(({ const Value t125352 = get(x_60921, NM(2491), SITE(84870)); truthy(t125352) ? t125352 : Value(0.0); }))); }) : 0.0) * num(secs2_60919))); })), E2_60920, 0)));
}
// far8 33137
double f9222(Value x_60960, Value o_60943) { 
return ({ double t125447 = std::fabs(({ Value t125445 = get(x_60960, NM(78), SITE(84996)); (num(t125445) - num(get(o_60943, NM(78), SITE(84997)))); })); (t125447 - (num(({ Value t125446 = get(x_60960, NM(59), SITE(84998)); add(t125446, get(o_60943, NM(59), SITE(84999))); })) / 2.0)); });
}
// function 33143
Value w9224(const Call& c) { (void)c;   const Value near14_60954 = c.fn->held_()[0]; const Value to2_60952 = c.fn->held_()[1]; const Value o_60943 = c.fn->held_()[2];  Value x_60962 = c[0]; 
return ({ const Value t125459 = ({ const bool t125455 = less(get(x_60962, NM(145), SITE(85003)), Value(0.0), 1); !t125455 ? Value(t125455) : ({ const Value t125454[] = {x_60962, to2_60952, Value(0.62)}; call(near14_60954, undefined, t125454, uint32_t(3)); }); }); !truthy(t125459) ? t125459 : Value(({ double t125458 = f9222(x_60962, o_60943); (t125458 < (({ Value t125457 = get(x_60962, NM(78), SITE(85006)); less(t125457, get(o_60943, NM(78), SITE(85007)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t125456 = get(x_60962, NM(188), SITE(85004)); (num(t125456) - num(get(o_60943, NM(188), SITE(85005)))); })))))); })); });
}
// squeeze 34560
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value t_61431 = c[0]; 
double u_61432 = (0.5 + (0.5 * num(({ const Value t127074[] = {Value((num(t_61431) * 2.6))}; call(G.sin2_1299, undefined, t127074, uint32_t(1)); }))));
return made(SHAPE(1585), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_61432))), Value((-0.26))}), Value((0.08 * num(({ const Value t127075[] = {Value((num(t_61431) * 5.0))}; call(G.sin2_1299, undefined, t127075, uint32_t(1)); })))), Value((0.03 * num(({ const Value t127076[] = {Value((num(t_61431) * 2.6))}; call(G.sin2_1299, undefined, t127076, uint32_t(1)); }))))});
}
// low 34596
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value t_61455 = c[0]; 
return made(SHAPE(1591), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t127114[] = {Value((num(t_61455) * 4.0))}; call(G.sin2_1299, undefined, t127114, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// free 39138
Value w9532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62083 = c[0]; Value U2_62084 = c[1]; Value mid5_62085 = c[2]; Value things21_62086 = c[3]; Value V5_62087 = c[4]; 
Value q2_62088 = f1049(o_62083, U2_62084, mid5_62085, things21_62086, ({ const Value t128264[] = {Value(150.0), Value((24.0 + (num(V5_62087) * 5.0)))}; call(G.min5_1452, undefined, t128264, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t128265 = get(q2_62088, NM(1033), SITE(87620)); !equal(t128265, ({ 0.0; undefined; })); }) && (!truthy(get(q2_62088, NM(1031), SITE(87621))) || ({ Value t128269 = get(q2_62088, NM(508), SITE(87622)); less(t128269, ({ Value t128268 = ({ Value t128267 = get(q2_62088, NM(1033), SITE(87623)); add(t128267, ({ const Value t128266[] = {get(o_62083, NM(59), SITE(87624)), Value(1.9)}; call(G.need_1483, undefined, t128266, uint32_t(2)); })); }); add(t128268, Value((num(V5_62087) * 0.8))); }), 1); }))));
}
// function 40118
Value w9615(const Call& c) { (void)c;     Value v_62458 = c[0]; 
return Value((num(v_62458) * 0.95));
}
// function 45639
static Sleeper g9773(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63032 = c[0]; 
Value a2_63033 = ({ const Value t131618 = S37_63032; ({ const Value t131619[] = {({ const Value t131620 = S37_63032; ({ const Value t131621[] = {TX(1023), TX(1246), TX(1065), TX(1030), TX(40)}; invoke(t131620, NM(1090), SITE(90167), t131621, uint32_t(5)); }); })}; invoke(t131618, NM(1091), SITE(90168), t131619, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t131622 = a2_63033; ({ const Value t131623[] = {get(S37_63032, NM(7), SITE(90169)), get(S37_63032, NM(139), SITE(90170))}; invoke(t131622, NM(1089), SITE(90171), t131623, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t131624[] = {S37_63032, a2_63033, ({ const Value t131625 = S37_63032; ({ const Value t131626[] = {Value(18.0), Value(40.0)}; invoke(t131625, NM(146), SITE(90172), t131626, uint32_t(2)); }); })}; call(G.smoker_7136, undefined, t131624, uint32_t(3)); })});
(void)(co_await Each{({ const Value t131627 = a2_63033; invoke(t131627, NM(590), SITE(90173), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9773(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9773(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45886
static Sleeper g9791(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_63100 = c.fn->held_()[0]; const Value X_63099 = c.fn->held_()[1]; const Value b_63097 = c.fn->held_()[2];  
double t_63101 = 0.0;
while ((t_63101 < 1.0)) {
{
(void)(t_63101 = ({ double t132105 = t_63101; (t132105 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t132107 = add(x02_63100, Value(({ double t132106 = (num(X_63099) - num(x02_63100)); (t132106 * Jmin(1.0, t_63101)); }))); set(b_63097, NM(7), t132107, SITE(90525)); t132107; });
(void)({ const double t132110 = (((({ double t132109 = (4.0 * t_63101); (t132109 * (1.0 - t_63101)); }) * 1.5) > 0.0) ? (({ double t132108 = (4.0 * t_63101); (t132108 * (1.0 - t_63101)); }) * 1.5) : 0.0); set(b_63097, NM(614), Value(t132110), SITE(90526)); t132110; });
}
}
(void)({ const double t132111 = 0.0; set(b_63097, NM(614), Value(t132111), SITE(90527)); t132111; });
co_return undefined;
}
Value w9791(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9791(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47331
Value w9878(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_63350 = c[0]; 
return Value((((((!equal(b_63350, self) && !truthy(get(b_63350, NM(1105), SITE(91717)))) && !truthy(get(b_63350, NM(1097), SITE(91718)))) && !equal(get(b_63350, NM(1125), SITE(91719)), self)) && less(({ const Value t133779[] = {Value(({ Value t133780 = get(b_63350, NM(7), SITE(91720)); (num(t133780) - num(get(self, NM(7), SITE(91721)))); }))}; call(G.abs7_1646, undefined, t133779, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t133781[] = {Value(({ Value t133782 = get(b_63350, NM(139), SITE(91722)); (num(t133782) - num(get(self, NM(139), SITE(91723)))); }))}; call(G.abs7_1646, undefined, t133781, uint32_t(1)); }), Value(0.3), 0)));
}
// z 47769
double f9923(Value g_63516) { 
return (30.0 - num(get(g_63516, NM(742), SITE(92131))));
}
// x 47770
Value w9924(const Call& c) { (void)c;   const Value g_63516 = c.fn->held_()[0]; const Value L5_63517 = c.fn->held_()[1];   
return Value(({ Value t134263 = get(g_63516, NM(78), SITE(92132)); (num(t134263) - num(get(get(L5_63517, NM(1098), SITE(92133)), NM(78), SITE(92134)))); }));
}
// clear 48071
Value w9966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t134752(({ Arr* t134753 = array(1); spread(t134753, get(self, NM(3067), SITE(92631))); Value{t134753}; })); t134752.next();) { Value S37_63635 = t134752.now();
(void)({ const Value t134754 = self; ({ const Value t134755[] = {S37_63635}; invoke(t134754, NM(76), SITE(92632), t134755, uint32_t(1)); }); });
}
(void)({ const Value t134757 = ({ const Value t134756 = null; set(self, NM(430), t134756, SITE(92633)); t134756; }); set(self, NM(3069), t134757, SITE(92634)); t134757; });
(void)({ const Value t134758 = Value(array()); set(self, NM(12), t134758, SITE(92635)); t134758; });
(void)({ const Value t134759 = get(self, NM(3064), SITE(92636)); invoke(t134759, NM(199), SITE(92637), nullptr, uint32_t(0)); });
(void)({ const double t134760 = 0.0; set(get(self, NM(590), SITE(92638)), NM(55), Value(t134760), SITE(92639)); t134760; });
return undefined;
}
// function 48411
Value w10038(const Call& c) { (void)c;     Value v_63877 = c[0]; 
return ({ const Value t135369 = ({ const Value t135367 = Value(Jround((num(v_63877) * 0.62))); ({ const Value t135368[] = {Value(16.0)}; invoke(t135367, NM(1155), SITE(93188), t135368, uint32_t(1)); }); }); ({ const Value t135370[] = {Value(2.0), TX(10)}; invoke(t135369, NM(1156), SITE(93189), t135370, uint32_t(2)); }); });
}
// lounger 48596
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64076 = c[0]; Value a2_64077 = c[1]; Value x_64078 = c[2]; Value y_64079 = c[3]; Value m3_64080 = c[4]; Value t_64081 = c[5]; Value line10_64082 = c[6]; 
Value P15_64083 = ({ const Value t135629[] = {K2_64076, a2_64077, x_64078, y_64079, m3_64080, line10_64082}; call(G.pen2_1668, undefined, t135629, uint32_t(6)); }); Value q2_64084 = ({ const Value t135630[] = {({ const Value t135631 = get(a2_64077, NM(171), SITE(93309)); truthy(t135631) ? t135631 : TX(772); })}; call(t_64081, undefined, t135630, uint32_t(1)); });
(void)({ const Value t135632 = P15_64083; ({ const Value t135633[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_64084, Value(0.06)}; invoke(t135632, NM(49), SITE(93310), t135633, uint32_t(3)); }); });
(void)({ const Value t135634 = P15_64083; ({ const Value t135635[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_64084}; invoke(t135634, NM(49), SITE(93311), t135635, uint32_t(2)); }); });
(void)({ const Value t135636 = P15_64083; ({ const Value t135637[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_64084}; invoke(t135636, NM(49), SITE(93312), t135637, uint32_t(2)); }); });
return undefined;
}
// outside 50444
Value w10174(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1966;
}
// dog 50478
Value w10203(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1937;
}
// earth 50972
Value w10329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_65166 = c[0]; Value S03_65167 = c[1]; Value k_65168 = c[2]; Value throwN_65169 = c[3]; Value area5_65170 = c[4]; Value line10_65171 = c[5]; Value near14_65172 = c[6]; Value far8_65173 = c[7]; 
Value dirt2_65174 = Value(function(w10330, "dirt2", 1, {self}, 2));
(void)({ const Value t137878[] = {Value(1.1), Value(0.0), Value(function(w10331, "", 1, {S03_65167, dirt2_65174, area5_65170, j_65166, self}, 2))}; call(throwN_65169, undefined, t137878, uint32_t(3)); });
(void)({ const Value t137879[] = {Value(0.32), Value(1.0), Value(function(w10332, "", 1, {S03_65167, dirt2_65174, j_65166, line10_65171, self}, 2))}; call(throwN_65169, undefined, t137879, uint32_t(3)); });
(void)({ const Value t137880[] = {Value(1.6), Value(2.0), Value(function(w10333, "", 2, {S03_65167, near14_65172, far8_65173, dirt2_65174, area5_65170, j_65166, self}, 2))}; call(throwN_65169, undefined, t137880, uint32_t(3)); });
(void)({ const Value t137881[] = {Value(0.7), Value(3.0), Value(function(w10334, "", 1, {S03_65167, j_65166, dirt2_65174, area5_65170, self}, 2))}; call(throwN_65169, undefined, t137881, uint32_t(3)); });
return undefined;
}
// function 55530
Value w10655(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_67281 = c.fn->held_()[0]; const Value q2_67316 = c.fn->held_()[1];   
return ({ const Value t143070 = get(self, NM(604), SITE(98545)); ({ const Value t143071[] = {K2_67281, q2_67316}; invoke(t143070, NM(3158), SITE(98546), t143071, uint32_t(2)); }); });
}
// p 56050
Value w10690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67822 = c[0]; Value f3_67823 = c[1]; Value t143856 = c[2]; if (t143856.undef()) t143856 = Value(1.0); Value s2_67824 = t143856; Value lw_67825 = c[3]; 
Value x_67826 = get(self, NM(7), SITE(99186));
(void)({ const Value t143857 = x_67826; invoke(t143857, NM(180), SITE(99187), nullptr, uint32_t(0)); });
(void)({ const Value t143858 = q2_67822; ({ const Value t143859[] = {Value(function(w10691, "", 2, {x_67826}, 2))}; invoke(t143858, NM(21), SITE(99188), t143859, uint32_t(1)); }); });
(void)({ const Value t143860 = x_67826; invoke(t143860, NM(185), SITE(99189), nullptr, uint32_t(0)); });
if (truthy(f3_67823)) {
{
(void)({ const Value t143861 = f3_67823; set(x_67826, NM(27), t143861, SITE(99190)); t143861; });
(void)({ const Value t143862 = x_67826; invoke(t143862, NM(182), SITE(99191), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t143863 = self; ({ const Value t143864[] = {s2_67824, lw_67825}; invoke(t143863, NM(269), SITE(99192), t143864, uint32_t(2)); }); });
return undefined;
}
// ease6 57638
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value x_68339 = c[0]; Value a2_68340 = c[1]; Value b_68341 = c[2]; 
(void)(x_68339 = ({ const Value t145196[] = {Value(({ double t145197 = (num(x_68339) - num(a2_68340)); (t145197 / (num(b_68341) - num(a2_68340))); }))}; call(G.clamp10_1992, undefined, t145196, uint32_t(1)); }));
return Value(({ double t145199 = ({ Value t145198 = x_68339; (num(t145198) * num(x_68339)); }); (t145199 * (3.0 - (2.0 * num(x_68339)))); }));
}
// plume 57697
Value w10855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_68369 = c[0]; Value X_68370 = c[1]; Value z_68371 = c[2]; Value v_68372 = c[3]; Value ds_68373 = c[4]; Value much2_68374 = c[5]; Value col_68375 = c[6]; Value dir_68376 = c[7]; Value wide4_68377 = c[8]; Value first4_68378 = c[9]; 
Value rnd5_68379 = get(self, NM(1347), SITE(99964)); double a2_68380 = std::fabs(num(v_68372)); double q2_68381 = (num(({ const Value t145253[] = {Value(((a2_68380 - 2.0) / 13.0))}; call(G.clamp10_1992, undefined, t145253, uint32_t(1)); })) * num(much2_68374)); Value e_68382 = ({ const Value t145256 = ({ const Value t145254 = get(self, NM(2928), SITE(99965)); ({ const Value t145255[] = {add(TX(1883), who3_68369)}; invoke(t145254, NM(197), SITE(99966), t145255, uint32_t(1)); }); }); truthy(t145256) ? t145256 : listed({call(rnd5_68379, undefined, nullptr, uint32_t(0)), call(rnd5_68379, undefined, nullptr, uint32_t(0))}); });
if ((q2_68381 <= 0.0)) {
return undefined;
}
(void)({ const Value t145257 = e_68382; const Value t145258 = Value(0.0); const Value t145259 = element(t145257, t145258); const Value t145260 = add(t145259, Value(((3.2 * num(ds_68373)) * q2_68381))); put(t145257, t145258, t145260); t145260; });
(void)({ const Value t145261 = e_68382; const Value t145262 = Value(1.0); const Value t145263 = element(t145261, t145262); const Value t145264 = add(t145263, Value((((0.42 + (6.0 / Jmax(12.0, a2_68380))) * num(ds_68373)) * q2_68381))); put(t145261, t145262, t145264); t145264; });
(void)({ const Value t145265 = get(self, NM(2928), SITE(99967)); ({ const Value t145266[] = {add(TX(1883), who3_68369), e_68382}; invoke(t145265, NM(200), SITE(99968), t145266, uint32_t(2)); }); });
Value put7_68384 = Value(function(w10857, "put7", 1, {X_68370, dir_68376, rnd5_68379, ds_68373, col_68375, self}, 2));
{ double n3_68388 = f10856(0.0, e_68382, rnd5_68379);
for (; (({ const double t145268 = n3_68388; n3_68388 = (t145268 - 1.0); t145268; }) > 0.0); ) {
(void)({ const Value t145269[] = {made(SHAPE(1765), {add(z_68371, Value(({ double t145270 = ((less(call(rnd5_68379, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_68377)); (t145270 * (0.8 + (0.5 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_68372) * (0.1 + (0.25 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))), Value(({ double t145272 = (0.5 + (0.9 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))); (t145272 * num(({ const Value t145271[] = {Value((a2_68380 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1992, undefined, t145271, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_68380)) * (0.7 + (0.5 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_68380)), Value(1.6)})}; call(put7_68384, undefined, t145269, uint32_t(1)); });
} }
if (!truthy(first4_68378)) {
{ double n3_68389 = f10856(1.0, e_68382, rnd5_68379);
for (; (({ const double t145274 = n3_68389; n3_68389 = (t145274 - 1.0); t145274; }) > 0.0); ) {
(void)({ const Value t145275[] = {made(SHAPE(1765), {add(z_68371, Value((((num(call(rnd5_68379, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_68377)) * 2.4))), Value((num(v_68372) * (0.12 + (0.2 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_68380)), Value((2.0 + (1.2 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))})}; call(put7_68384, undefined, t145275, uint32_t(1)); });
} }
}
return undefined;
}
// stage 62607
Value w11146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_70194 = c[0]; Value eye5_70195 = c[1]; 
if (truthy(({ Value t149543; t149543 = ({ const Value t149544 = get(get(get(self, NM(4), SITE(102348)), NM(79), SITE(102349)), NM(387), SITE(102350)); if (t149544.none()) goto L149542; ({ const Value t149545[] = {get(i_70194, NM(116), SITE(102351))}; invoke(t149544, NM(306), SITE(102352), t149545, uint32_t(1)); }); }); L149542: t149543; }))) {
{
Value m4_70198 = ({ const Value t149547 = self; Value t149546 = get(t149547, NM(3210), SITE(102353)); if (!truthy(t149546)) { t149546 = construct(global(NM(439), SITE(102355)), nullptr, uint32_t(0)); set(t149547, NM(3210), t149546, SITE(102354)); } t149546; });
Value g2_70199 = ({ const Value t149548 = m4_70198; ({ const Value t149549[] = {get(i_70194, NM(78), SITE(102356))}; invoke(t149548, NM(197), SITE(102357), t149549, uint32_t(1)); }); });
if (!truthy(g2_70199)) {
{
Value H6_70200 = add(({ const Value t149550 = get(self, NM(4), SITE(102358)); ({ const Value t149551[] = {get(i_70194, NM(78), SITE(102359))}; invoke(t149550, NM(42), SITE(102360), t149551, uint32_t(1)); }); }), eye5_70195); Value tan_70201 = Value(function(w11147, "tan", 1, {i_70194, H6_70200, self}, 2));
Value z_70202 = Value((less(get(i_70194, NM(139), SITE(102361)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_70204 = get(i_70194, NM(139), SITE(102362));
for (; ({ Value t149553 = q2_70204; less(t149553, z_70202, 1); }); (void)(q2_70204 = Value((num(q2_70204) * 0.94)))) {
{
bool ok2_70205 = true;
{ double p_70206 = 53.0;
for (; (({ double t149555 = p_70206; (t149555 < (num(q2_70204) - 1.0)); }) && ok2_70205); (void)(p_70206 = (p_70206 * 1.06))) {
if (({ Value t149558 = ({ const Value t149556[] = {Value(p_70206)}; call(tan_70201, undefined, t149556, uint32_t(1)); }); less(t149558, add(({ const Value t149557[] = {q2_70204}; call(tan_70201, undefined, t149557, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_70205 = false);
}
} }
if (ok2_70205) {
{
(void)(z_70202 = q2_70204);
break;
}
}
}
} }
if (less(get(m4_70198, NM(198), SITE(102363)), Value(300.0), 1)) {
(void)({ const Value t149559 = m4_70198; invoke(t149559, NM(199), SITE(102364), nullptr, uint32_t(0)); });
}
(void)({ const Value t149560 = m4_70198; ({ const Value t149561[] = {get(i_70194, NM(78), SITE(102365)), (g2_70199 = ({ Obj* t149562 = object(2); copyInto(t149562, i_70194); t149562->put(NM(139), z_70202); Value{t149562}; }))}; invoke(t149560, NM(200), SITE(102366), t149561, uint32_t(2)); }); });
}
}
return g2_70199;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(102367)), NM(79), SITE(102368)), NM(812), SITE(102369))) || equal(get(i_70194, NM(116), SITE(102370)), TX(217))) || less(get(i_70194, NM(139), SITE(102371)), Value(130.0), 0))) {
return i_70194;
}
Value m3_70196 = ({ const Value t149564 = self; Value t149563 = get(t149564, NM(3210), SITE(102372)); if (!truthy(t149563)) { t149563 = construct(global(NM(439), SITE(102374)), nullptr, uint32_t(0)); set(t149564, NM(3210), t149563, SITE(102373)); } t149563; });
Value g_70197 = ({ const Value t149565 = m3_70196; ({ const Value t149566[] = {get(i_70194, NM(78), SITE(102375))}; invoke(t149565, NM(197), SITE(102376), t149566, uint32_t(1)); }); });
if (!truthy(g_70197)) {
{
Value z_70207 = undefined; Value what_70208 = get(i_70194, NM(116), SITE(102377));
Value H6_70209 = add(({ const Value t149567 = get(self, NM(4), SITE(102378)); ({ const Value t149568[] = {get(i_70194, NM(78), SITE(102379))}; invoke(t149567, NM(42), SITE(102380), t149568, uint32_t(1)); }); }), eye5_70195); Value tan_70210 = Value(function(w11148, "tan", 1, {i_70194, H6_70209, self}, 2)); Value tall2_70211 = ({ const Value t149574 = ({ const Value t149573 = ({ Value t149570; t149570 = ({ const Value t149571 = get(get(get(self, NM(4), SITE(102381)), NM(79), SITE(102382)), NM(589), SITE(102383)); if (t149571.none()) goto L149569; element(t149571, get(i_70194, NM(116), SITE(102384))); }); L149569: t149570; }); truthy(t149573) ? t149573 : ({ Value t149572 = made(SHAPE(1795), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t149572, get(i_70194, NM(116), SITE(102385))); }); }); truthy(t149574) ? t149574 : Value(60.0); });
{ Value q2_70218 = get(i_70194, NM(139), SITE(102386));
for (; ({ Value t149576 = q2_70218; less(t149576, Value(Jmax(120.0, (num(get(i_70194, NM(139), SITE(102387))) * 0.36))), 3); }); (void)(q2_70218 = Value((num(q2_70218) * 0.93)))) {
if (f11149(q2_70218, tall2_70211, tan_70210)) {
{
(void)(z_70207 = q2_70218);
break;
}
}
} }
if (!truthy(z_70207)) {
{
{ double q2_70219 = 140.0;
for (; (q2_70219 >= 60.0); (void)(q2_70219 = (q2_70219 * 0.95))) {
if (f11149(Value(q2_70219), Value(2.0), tan_70210)) {
{
(void)(z_70207 = Value(q2_70219));
(void)(what_70208 = (less(({ const Value t149578[] = {get(get(self, NM(4), SITE(102388)), NM(137), SITE(102389)), Value(990.0), get(i_70194, NM(137), SITE(102390))}; call(G.hash_264, undefined, t149578, uint32_t(3)); }), Value(0.75), 0) ? TX(7643) : TX(666)));
break;
}
}
} }
}
}
if (less(get(m3_70196, NM(198), SITE(102391)), Value(300.0), 1)) {
(void)({ const Value t149579 = m3_70196; invoke(t149579, NM(199), SITE(102392), nullptr, uint32_t(0)); });
}
(void)({ const Value t149580 = m3_70196; ({ const Value t149581[] = {get(i_70194, NM(78), SITE(102393)), (g_70197 = ({ Obj* t149582 = object(3); copyInto(t149582, i_70194); t149582->put(NM(139), ({ const Value t149583 = z_70207; truthy(t149583) ? t149583 : get(i_70194, NM(139), SITE(102394)); })); t149582->put(NM(116), (truthy(z_70207) ? what_70208 : get(i_70194, NM(116), SITE(102395)))); Value{t149582}; }))}; invoke(t149580, NM(200), SITE(102396), t149581, uint32_t(2)); }); });
}
}
return g_70197;
}
// isola 67864
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70645 = c[0]; Value i_70646 = c[1]; Value T6_70647 = c[2]; 
Value R5_70648 = ({ const Value t150445[] = {K2_70645}; call(G.river3_2227, undefined, t150445, uint32_t(1)); });
if (!truthy(R5_70648)) {
return undefined;
}
Value B13_70649 = ({ const Value t150446[] = {get(K2_70645, NM(150), SITE(102850)), get(i_70646, NM(78), SITE(102851))}; call(G.far2_549, undefined, t150446, uint32_t(2)); }); double z_70650 = Jmin(470.0, (num(B13_70649) * (0.5 + (0.14 * num(({ const Value t150447 = T6_70647; ({ const Value t150448[] = {Value(6.0)}; invoke(t150447, NM(158), SITE(102852), t150448, uint32_t(1)); }); }))))));
if ((less(B13_70649, Value(420.0), 0) || ({ Value t150451 = ({ const Value t150449 = get(K2_70645, NM(79), SITE(102853)); ({ const Value t150450[] = {get(i_70646, NM(78), SITE(102854)), Value(z_70650)}; invoke(t150449, NM(54), SITE(102855), t150450, uint32_t(2)); }); }); less(t150451, Value((num(get(R5_70648, NM(465), SITE(102856))) - 1.0)), 1); }))) {
return undefined;
}
double m3_70651 = ({ Value t150452 = get(K2_70645, NM(202), SITE(102857)); (num(t150452) / num(add(Value(z_70650), get(K2_70645, NM(314), SITE(102858))))); }); Value P15_70652 = ({ const Value t150453[] = {K2_70645, ({ Obj* t150454 = object(4); copyInto(t150454, T6_70647); t150454->put(NM(114), ({ const Value t150455 = K2_70645; ({ const Value t150456[] = {get(i_70646, NM(78), SITE(102859)), Value(z_70650)}; invoke(t150455, NM(323), SITE(102860), t150456, uint32_t(2)); }); })); t150454->put(NM(8), ({ const Value t150457 = K2_70645; ({ const Value t150458[] = {get(R5_70648, NM(465), SITE(102861)), Value(z_70650)}; invoke(t150457, NM(324), SITE(102862), t150458, uint32_t(2)); }); })); t150454->put(NM(265), Value(m3_70651)); Value{t150454}; }), made(SHAPE(1801), {Value((less(({ const Value t150459 = T6_70647; ({ const Value t150460[] = {Value(1.0)}; invoke(t150459, NM(158), SITE(102863), t150460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_2238, undefined, t150453, uint32_t(3)); });
(void)({ const Value t150461 = P15_70652; ({ const Value t150462[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_2230}; invoke(t150461, NM(275), SITE(102864), t150462, uint32_t(2)); }); });
(void)({ const Value t150463 = P15_70652; ({ const Value t150464[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t150463, NM(113), SITE(102865), t150464, uint32_t(5)); }); });
(void)({ const Value t150465 = P15_70652; ({ const Value t150466[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_70646, NM(137), SITE(102866))}; invoke(t150465, NM(284), SITE(102867), t150466, uint32_t(9)); }); });
(void)({ const Value t150467 = P15_70652; ({ const Value t150468[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t150469 = P15_70652; ({ const Value t150470[] = {G.TERRA_2229}; invoke(t150469, NM(279), SITE(102868), t150470, uint32_t(1)); }); })}; invoke(t150467, NM(275), SITE(102869), t150468, uint32_t(2)); }); });
(void)({ const Value t150471 = P15_70652; ({ const Value t150472[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t150471, NM(113), SITE(102870), t150472, uint32_t(5)); }); });
(void)({ const Value t150473 = P15_70652; ({ const Value t150474[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t150475 = P15_70652; ({ const Value t150476[] = {G.TERRA_2229}; invoke(t150475, NM(279), SITE(102871), t150476, uint32_t(1)); }); })}; invoke(t150473, NM(275), SITE(102872), t150474, uint32_t(2)); }); });
{ double e_70653 = 0.0;
for (; (e_70653 < 5.0); (e_70653 = (e_70653 + 1.0))) {
(void)({ const Value t150478 = P15_70652; ({ const Value t150479[] = {Value((20.0 + (e_70653 * 8.0))), Value((3.0 + (e_70653 * 5.0))), Value((84.0 - (e_70653 * 16.0))), Value(5.0), (truthy(double(i32(e_70653) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t150478, NM(113), SITE(102873), t150479, uint32_t(5)); }); });
} }
{ double e_70654 = 0.0;
for (; (e_70654 < 9.0); (e_70654 = (e_70654 + 1.0))) {
if (!(e_70654 == 4.0)) {
(void)({ const Value t150481[] = {P15_70652, Value((24.0 + (e_70654 * 9.4))), Value((6.0 + (({ double t150482 = e_70654; Jmin(t150482, (8.0 - e_70654)); }) * 5.0))), Value(9.0), Value(e_70654)}; call(G.cypress_2236, undefined, t150481, uint32_t(5)); });
}
} }
(void)({ const Value t150483 = P15_70652; ({ const Value t150484[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t150483, NM(113), SITE(102874), t150484, uint32_t(5)); }); });
(void)({ const Value t150485 = P15_70652; ({ const Value t150486[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(91), Value(1.0)}; invoke(t150485, NM(291), SITE(102875), t150486, uint32_t(5)); }); });
(void)({ const Value t150487 = P15_70652; ({ const Value t150488[] = {Value(4.0), Value(3.0), Value(20.0), TX(91), Value(2.0)}; invoke(t150487, NM(291), SITE(102876), t150488, uint32_t(5)); }); });
(void)({ const Value t150489 = P15_70652; ({ const Value t150490[] = {Value(12.0), Value(3.0), Value(14.0), TX(91), Value(4.0)}; invoke(t150489, NM(291), SITE(102877), t150490, uint32_t(5)); }); });
(void)({ const Value t150491 = P15_70652; ({ const Value t150492[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t150491, NM(282), SITE(102878), t150492, uint32_t(3)); }); });
(void)({ const Value t150493[] = {K2_70645, P15_70652, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_477, undefined, t150493, uint32_t(5)); });
return undefined;
}
// rider3 68599
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71154 = c[0]; Value x_71155 = c[1]; Value y_71156 = c[2]; Value h4_71157 = c[3]; Value lean5_71158 = c[4]; Value col_71159 = c[5]; Value board10_71160 = c[6]; 
const Value t151847 = K2_71154; needObject(t151847); Value c2_71161 = get(t151847, NM(160), SITE(103737));
(void)({ const Value t151848 = c2_71161; invoke(t151848, NM(35), SITE(103738), nullptr, uint32_t(0)); });
(void)({ const Value t151849 = c2_71161; ({ const Value t151850[] = {x_71155, y_71156}; invoke(t151849, NM(201), SITE(103739), t151850, uint32_t(2)); }); });
(void)({ const Value t151851 = c2_71161; ({ const Value t151852[] = {Value((num(lean5_71158) * 0.34))}; invoke(t151851, NM(629), SITE(103740), t151852, uint32_t(1)); }); });
(void)({ const Value t151855 = ({ const Value t151853 = K2_71154; ({ const Value t151854[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t151853, NM(263), SITE(103741), t151854, uint32_t(2)); }); }); set(c2_71161, NM(179), t151855, SITE(103742)); t151855; });
(void)({ const double t151856 = Jmax(0.8, (num(h4_71157) * 0.055)); set(c2_71161, NM(183), Value(t151856), SITE(103743)); t151856; });
(void)({ const Value t151857 = c2_71161; invoke(t151857, NM(180), SITE(103744), nullptr, uint32_t(0)); });
if (truthy(board10_71160)) {
{
(void)({ const Value t151858 = c2_71161; ({ const Value t151859[] = {Value(((-num(h4_71157)) * 0.42)), Value(0.0)}; invoke(t151858, NM(187), SITE(103745), t151859, uint32_t(2)); }); });
(void)({ const Value t151860 = c2_71161; ({ const Value t151861[] = {Value((num(h4_71157) * 0.42)), Value(0.0)}; invoke(t151860, NM(186), SITE(103746), t151861, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t151862 = c2_71161; ({ const Value t151863[] = {Value(((-num(h4_71157)) * 0.46)), Value(((-num(h4_71157)) * 0.02))}; invoke(t151862, NM(187), SITE(103747), t151863, uint32_t(2)); }); });
(void)({ const Value t151864 = c2_71161; ({ const Value t151865[] = {Value((num(h4_71157) * 0.5)), Value(((-num(h4_71157)) * 0.02))}; invoke(t151864, NM(186), SITE(103748), t151865, uint32_t(2)); }); });
(void)({ const Value t151866 = c2_71161; ({ const Value t151867[] = {Value(((-num(h4_71157)) * 0.34)), Value((num(h4_71157) * 0.05))}; invoke(t151866, NM(187), SITE(103749), t151867, uint32_t(2)); }); });
(void)({ const Value t151868 = c2_71161; ({ const Value t151869[] = {Value((num(h4_71157) * 0.56)), Value((num(h4_71157) * 0.05))}; invoke(t151868, NM(186), SITE(103750), t151869, uint32_t(2)); }); });
}
}
(void)({ const Value t151870 = c2_71161; invoke(t151870, NM(184), SITE(103751), nullptr, uint32_t(0)); });
(void)({ const Value t151875 = ({ const Value t151871 = K2_71154; ({ const Value t151872[] = {({ const Value t151873 = get(K2_71154, NM(192), SITE(103752)); ({ const Value t151874[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t151873, NM(297), SITE(103753), t151874, uint32_t(1)); }); })}; invoke(t151871, NM(263), SITE(103754), t151872, uint32_t(1)); }); }); set(c2_71161, NM(27), t151875, SITE(103755)); t151875; });
(void)({ const Value t151876 = c2_71161; ({ const Value t151877[] = {Value(((-num(h4_71157)) * 0.1)), Value(((-num(h4_71157)) * 0.45)), Value((num(h4_71157) * 0.2)), Value((num(h4_71157) * 0.45))}; invoke(t151876, NM(46), SITE(103756), t151877, uint32_t(4)); }); });
(void)({ const Value t151878 = col_71159; set(c2_71161, NM(27), t151878, SITE(103757)); t151878; });
(void)({ const Value t151879 = c2_71161; invoke(t151879, NM(180), SITE(103758), nullptr, uint32_t(0)); });
(void)({ const Value t151880 = c2_71161; ({ const Value t151881[] = {Value(0.0), Value(((-num(h4_71157)) * 0.6)), Value((num(h4_71157) * 0.15)), Value((num(h4_71157) * 0.23)), Value((num(lean5_71158) * 0.3)), Value(0.0), Value(G.TAU7_464)}; invoke(t151880, NM(181), SITE(103759), t151881, uint32_t(7)); }); });
(void)({ const Value t151882 = c2_71161; invoke(t151882, NM(182), SITE(103760), nullptr, uint32_t(0)); });
(void)({ const Value t151883 = c2_71161; invoke(t151883, NM(180), SITE(103761), nullptr, uint32_t(0)); });
(void)({ const Value t151884 = c2_71161; ({ const Value t151885[] = {Value(((num(h4_71157) * 0.03) * num(lean5_71158))), Value(((-num(h4_71157)) * 0.9)), Value((num(h4_71157) * 0.1)), Value(0.0), Value(G.TAU7_464)}; invoke(t151884, NM(196), SITE(103762), t151885, uint32_t(5)); }); });
(void)({ const Value t151891 = ({ const Value t151886 = K2_71154; ({ const Value t151887[] = {({ const Value t151888 = get(K2_71154, NM(192), SITE(103763)); ({ const Value t151889[] = {({ Value t151890 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t151890, double(i32(Jmod((num(h4_71157) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t151888, NM(297), SITE(103764), t151889, uint32_t(1)); }); })}; invoke(t151886, NM(263), SITE(103765), t151887, uint32_t(1)); }); }); set(c2_71161, NM(27), t151891, SITE(103766)); t151891; });
(void)({ const Value t151892 = c2_71161; invoke(t151892, NM(182), SITE(103767), nullptr, uint32_t(0)); });
(void)({ const Value t151893 = c2_71161; invoke(t151893, NM(40), SITE(103768), nullptr, uint32_t(0)); });
return undefined;
}
// foot3 68700
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71164 = c[0]; Value i_71165 = c[1]; 
double z_71166 = 66.0; Value sd_71167 = get(i_71165, NM(137), SITE(103772)); Value P15_71168 = ({ const Value t151899[] = {K2_71164, get(i_71165, NM(78), SITE(103773)), Value(z_71166), sd_71167}; call(G.at6_2251, undefined, t151899, uint32_t(4)); });
if (truthy(({ const Value t151900[] = {K2_71164}; call(G.snowy_2252, undefined, t151900, uint32_t(1)); }))) {
{
(void)({ const Value t151901 = P15_71168; ({ const Value t151902[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t151901, NM(113), SITE(103774), t151902, uint32_t(5)); }); });
(void)({ const Value t151903 = P15_71168; ({ const Value t151904[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t151905 = P15_71168; ({ const Value t151906[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t151905, NM(279), SITE(103775), t151906, uint32_t(1)); }); })}; invoke(t151903, NM(275), SITE(103776), t151904, uint32_t(2)); }); });
(void)({ const Value t151907 = P15_71168; ({ const Value t151908[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t151909 = K2_71164; ({ const Value t151910[] = {({ const Value t151911 = K2_71164; ({ const Value t151912[] = {({ const Value t151913 = get(K2_71164, NM(192), SITE(103777)); ({ const Value t151914[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t151913, NM(297), SITE(103778), t151914, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t151915 = get(K2_71164, NM(192), SITE(103779)); ({ const Value t151916[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t151915, NM(132), SITE(103780), t151916, uint32_t(4)); }); }))))}; invoke(t151911, NM(264), SITE(103781), t151912, uint32_t(3)); }); })}; invoke(t151909, NM(263), SITE(103782), t151910, uint32_t(1)); }); })}; invoke(t151907, NM(113), SITE(103783), t151908, uint32_t(5)); }); });
(void)({ const Value t151917 = P15_71168; ({ const Value t151918[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED9_2246}; invoke(t151917, NM(113), SITE(103784), t151918, uint32_t(5)); }); });
(void)({ const Value t151919 = P15_71168; ({ const Value t151920[] = {TX(7646), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t151919, NM(39), SITE(103785), t151920, uint32_t(4)); }); });
(void)({ const Value t151921 = P15_71168; ({ const Value t151922[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t151921, NM(275), SITE(103786), t151922, uint32_t(2)); }); });
(void)({ const Value t151923 = P15_71168; ({ const Value t151924[] = {({ Arr* t151925 = array(2); t151925->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t151925, ({ const Value t151926 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t151927[] = {Value(function(w11297, "", 1, {}, 2))}; invoke(t151926, NM(16), SITE(103787), t151927, uint32_t(1)); }); })); Value{t151925}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t151923, NM(276), SITE(103788), t151924, uint32_t(3)); }); });
if (truthy(({ const Value t151929 = ({ const Value t151928[] = {K2_71164}; call(G.out3_2253, undefined, t151928, uint32_t(1)); }); !truthy(t151929) ? t151929 : Value(less(get(get(K2_71164, NM(192), SITE(103789)), NM(378), SITE(103790)), Value((-3.0)), 1)); }))) {
{
{ double e_71173 = 0.0;
for (; (e_71173 < 6.0); (e_71173 = (e_71173 + 1.0))) {
{
double u_71174 = Jmod(({ double t151933 = ((num(get(K2_71164, NM(154), SITE(103791))) * 0.6) / 26.0); (t151933 + (({ double t151932 = e_71173; (t151932 + (0.7 * num(({ const Value t151931[] = {sd_71167, Value(e_71173), Value(41.0)}; call(G.hash_264, undefined, t151931, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_71175 = ((-20.0) + (26.0 * u_71174)); double y_71176 = (0.5 + (2.1 * u_71174)); double w_71177 = (1.1 * num(get(P15_71168, NM(265), SITE(103792))));
(void)({ const Value t151934[] = {K2_71164, ({ const Value t151935 = P15_71168; ({ const Value t151936[] = {Value(x_71175)}; invoke(t151935, NM(114), SITE(103793), t151936, uint32_t(1)); }); }), ({ const Value t151937 = P15_71168; ({ const Value t151938[] = {Value(y_71176)}; invoke(t151937, NM(271), SITE(103794), t151938, uint32_t(1)); }); }), Value(w_71177), Value(0.0), ({ const Value t151939 = K2_71164; ({ const Value t151940[] = {({ const Value t151941 = get(K2_71164, NM(192), SITE(103795)); ({ const Value t151942[] = {({ const Value t151943[] = {({ Value t151944 = G.SUITS2_2249; element(t151944, Jmod(num(add(Value((e_71173 * 2.0)), sd_71167)), 9.0)); })}; call(G.hex4_2267, undefined, t151943, uint32_t(1)); })}; invoke(t151941, NM(297), SITE(103796), t151942, uint32_t(1)); }); })}; invoke(t151939, NM(263), SITE(103797), t151940, uint32_t(1)); }); })}; call(G.rider3_2266, undefined, t151934, uint32_t(6)); });
}
} }
Value g_71172 = ({ const Value t151945[] = {K2_71164, Value(9.0), Value(0.8), Value((num(f11296(1.0, sd_71167)) * 2.0))}; call(G.toFro_473, undefined, t151945, uint32_t(4)); });
{ double e_71178 = 0.0;
for (; (e_71178 < 6.0); (e_71178 = (e_71178 + 1.0))) {
{
double x_71179 = ({ Value t151948 = add(Value(20.0), get(g_71172, NM(7), SITE(103798))); (num(t151948) - (({ Value t151947 = get(g_71172, NM(145), SITE(103799)); (num(t151947) * e_71178); }) * 1.9)); });
(void)({ const Value t151949[] = {K2_71164, ({ const Value t151950 = P15_71168; ({ const Value t151951[] = {Value(x_71179)}; invoke(t151950, NM(114), SITE(103800), t151951, uint32_t(1)); }); }), ({ const Value t151952 = P15_71168; ({ const Value t151953[] = {Value((-0.3))}; invoke(t151952, NM(271), SITE(103801), t151953, uint32_t(1)); }); }), Value(({ double t151954 = (truthy(e_71178) ? 1.12 : 1.76); (t151954 * num(get(P15_71168, NM(265), SITE(103802)))); })), Value((0.5 * std::sin(({ double t151955 = (num(get(K2_71164, NM(154), SITE(103803))) * 1.4); (t151955 + e_71178); })))), ({ const Value t151956 = K2_71164; ({ const Value t151957[] = {({ const Value t151958 = get(K2_71164, NM(192), SITE(103804)); ({ const Value t151959[] = {(truthy(e_71178) ? ({ const Value t151960[] = {({ Value t151961 = G.SUITS2_2249; element(t151961, Jmod(num(add(Value(e_71178), sd_71167)), 9.0)); })}; call(G.hex4_2267, undefined, t151960, uint32_t(1)); }) : G.RED9_2246)}; invoke(t151958, NM(297), SITE(103805), t151959, uint32_t(1)); }); })}; invoke(t151956, NM(263), SITE(103806), t151957, uint32_t(1)); }); })}; call(G.rider3_2266, undefined, t151949, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t151962 = P15_71168; ({ const Value t151963[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t151962, NM(285), SITE(103807), t151963, uint32_t(5)); }); });
(void)({ const Value t151964 = P15_71168; ({ const Value t151965[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t151964, NM(277), SITE(103808), t151965, uint32_t(6)); }); });
(void)({ const Value t151966 = P15_71168; ({ const Value t151967[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t151966, NM(262), SITE(103809), t151967, uint32_t(4)); }); });
if ((less(get(get(K2_71164, NM(151), SITE(103810)), NM(135), SITE(103811)), Value((-1.5)), 0) && (less(get(get(K2_71164, NM(192), SITE(103812)), NM(224), SITE(103813)), Value(0.2), 1) || less(f11296(2.0, sd_71167), Value(0.4), 0)))) {
{ double e_71180 = 0.0;
for (; (e_71180 < 16.0); (e_71180 = (e_71180 + 1.0))) {
{
Value u_71181 = ({ Value t151969 = get(K2_71164, NM(154), SITE(103814)); f61(t151969, 0.32, e_71180, Value(16.0), sd_71167); });
(void)({ Value t151978 = get(K2_71164, NM(160), SITE(103815)); Value t151979 = ({ const Value t151970 = P15_71168; ({ const Value t151971[] = {Value((37.0 - (13.0 * num(u_71181))))}; invoke(t151970, NM(114), SITE(103816), t151971, uint32_t(1)); }); }); Value t151980 = ({ const Value t151972 = P15_71168; ({ const Value t151973[] = {Value(({ double t151974 = (2.6 + (5.2 * num(u_71181))); (t151974 - ((5.4 * num(u_71181)) * num(u_71181))); }))}; invoke(t151972, NM(271), SITE(103817), t151973, uint32_t(1)); }); }); double t151981 = ({ double t151975 = (0.5 + (2.6 * num(u_71181))); (t151975 * num(get(P15_71168, NM(265), SITE(103818)))); }); Value t151982 = ({ const Value t151976 = K2_71164; ({ const Value t151977[] = {get(get(K2_71164, NM(192), SITE(103819)), NM(303), SITE(103820)), G.WHITE2_465, Value(0.5)}; invoke(t151976, NM(264), SITE(103821), t151977, uint32_t(3)); }); }); double t151983 = (0.3 * (1.0 - num(u_71181))); f69(t151978, t151979, t151980, t151981, t151982, Value(t151983), Value(e_71180)); });
}
} }
}
for (Walk t151984(listed({Value(27.0), Value(31.6)})); t151984.next();) { Value a2_71182 = t151984.now();
{
(void)({ const Value t151985 = P15_71168; ({ const Value t151986[] = {listed({listed({listed({a2_71182, Value(0.9)}), listed({add(a2_71182, Value(3.6)), Value(0.9)})}), listed({listed({a2_71182, Value(0.0)}), listed({a2_71182, Value(0.9)})}), listed({listed({add(a2_71182, Value(3.6)), Value(0.0)}), listed({add(a2_71182, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t151985, NM(276), SITE(103822), t151986, uint32_t(3)); }); });
(void)({ const Value t151987 = P15_71168; ({ const Value t151988[] = {({ const Value t151989 = global(NM(175), SITE(103823)); ({ const Value t151990[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w11298, "", 2, {a2_71182}, 2))}; invoke(t151989, NM(131), SITE(103824), t151990, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t151987, NM(276), SITE(103825), t151988, uint32_t(3)); }); });
(void)({ const Value t151991 = P15_71168; ({ const Value t151992[] = {({ const Value t151993 = global(NM(175), SITE(103826)); ({ const Value t151994[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11299, "", 2, {a2_71182}, 2))}; invoke(t151993, NM(131), SITE(103827), t151994, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t151991, NM(276), SITE(103828), t151992, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t151995 = P15_71168; ({ const Value t151996[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t151995, NM(113), SITE(103829), t151996, uint32_t(5)); }); });
(void)({ const Value t151997 = P15_71168; ({ const Value t151998[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t151999 = P15_71168; ({ const Value t152000[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t151999, NM(279), SITE(103830), t152000, uint32_t(1)); }); })}; invoke(t151997, NM(275), SITE(103831), t151998, uint32_t(2)); }); });
(void)({ const Value t152001 = P15_71168; ({ const Value t152002[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t152003 = K2_71164; ({ const Value t152004[] = {({ const Value t152005 = K2_71164; ({ const Value t152006[] = {({ const Value t152007 = get(K2_71164, NM(192), SITE(103832)); ({ const Value t152008[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t152007, NM(297), SITE(103833), t152008, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t152009 = get(K2_71164, NM(192), SITE(103834)); ({ const Value t152010[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t152009, NM(132), SITE(103835), t152010, uint32_t(4)); }); }))))}; invoke(t152005, NM(264), SITE(103836), t152006, uint32_t(3)); }); })}; invoke(t152003, NM(263), SITE(103837), t152004, uint32_t(1)); }); })}; invoke(t152001, NM(113), SITE(103838), t152002, uint32_t(5)); }); });
(void)({ const Value t152011 = P15_71168; ({ const Value t152012[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t152011, NM(113), SITE(103839), t152012, uint32_t(5)); }); });
(void)({ const Value t152013 = P15_71168; ({ const Value t152014[] = {TX(7647), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t152013, NM(39), SITE(103840), t152014, uint32_t(4)); }); });
(void)({ const Value t152015 = P15_71168; ({ const Value t152016[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t152015, NM(275), SITE(103841), t152016, uint32_t(2)); }); });
(void)({ const Value t152017 = P15_71168; ({ const Value t152018[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P15_71168, NM(269), SITE(103842)), Value(1.0)}; invoke(t152017, NM(276), SITE(103843), t152018, uint32_t(3)); }); });
(void)({ const Value t152019 = P15_71168; ({ const Value t152020[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t152019, NM(276), SITE(103844), t152020, uint32_t(3)); }); });
for (Walk t152021(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t152021.next();) { const Value t152022 = listOf(t152021.now()); Value b_71187 = element(t152022, 0.0); Value d_71188 = element(t152022, 1.0);
(void)({ const Value t152023 = P15_71168; ({ const Value t152024[] = {listed({listed({Value(14.0), b_71187}), listed({Value(14.0), add(b_71187, Value(0.36))}), listed({Value((14.0 + (num(d_71188) * 1.5))), add(b_71187, Value(0.36))}), listed({Value((14.0 + (num(d_71188) * 1.8))), add(b_71187, Value(0.18))}), listed({Value((14.0 + (num(d_71188) * 1.5))), b_71187})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t152023, NM(275), SITE(103845), t152024, uint32_t(2)); }); });
}
if (truthy(({ const Value t152025[] = {K2_71164}; call(G.out3_2253, undefined, t152025, uint32_t(1)); }))) {
{ double e_71189 = 0.0;
for (; (e_71189 < 8.0); (e_71189 = (e_71189 + 1.0))) {
{
Value v_71190 = ({ const Value t152027[] = {K2_71164, Value(13.0), Value(1.25), Value((num(f11296((e_71189 + 30.0), sd_71167)) * 2.0))}; call(G.toFro_473, undefined, t152027, uint32_t(4)); }); Value x_71191 = ({ double t152028 = ((-16.0) + (e_71189 * 6.0)); add(Value(t152028), (truthy(Jmod(e_71189, 3.0)) ? get(v_71190, NM(7), SITE(103846)) : Value(0.0))); });
(void)({ const Value t152029 = K2_71164; ({ const Value t152030[] = {add(get(i_71165, NM(78), SITE(103847)), x_71191), Value((z_71166 - 1.0)), ({ Obj* t152031 = object(6); copyInto(t152031, ({ const Value t152032 = K2_71164; ({ const Value t152033[] = {Value(double(i32(num(add(sd_71167, Value((e_71189 * 3.0))))) & i32(4095.0)))}; invoke(t152032, NM(379), SITE(103848), t152033, uint32_t(1)); }); })); t152031->put(NM(145), get(v_71190, NM(145), SITE(103849))); t152031->put(NM(142), (truthy(Jmod(e_71189, 3.0)) ? Value(((num(get(v_71190, NM(111), SITE(103850))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t152031->put(NM(58), ((Jmod(e_71189, 3.0) == 1.0) ? TX(973) : ({ 0.0; undefined; }))); t152031->put(NM(169), (truthy(double(i32(e_71189) & i32(1.0))) ? ({ Value t152034 = G.SUITS2_2249; element(t152034, Jmod(e_71189, 9.0)); }) : ({ 0.0; undefined; }))); t152031->put(NM(104), Value(((Jmod(e_71189, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t152031}; })}; invoke(t152029, NM(157), SITE(103851), t152030, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 68781
Value w11307(const Call& c) { (void)c;   const Value c2_71196 = c.fn->held_()[0]; const Value x_71218 = c.fn->held_()[1]; const double d_71197 = num(c.fn->held_()[2]); const double m3_71220 = num(c.fn->held_()[3]); const Value y_71219 = c.fn->held_()[4];  const Value t152135 = listOf(c[0]); Value a2_71224 = element(t152135, 0.0); Value b_71225 = element(t152135, 1.0); Value e_71226 = c[1]; 
return ({ const Value t152136 = c2_71196; const Value t152137 = element(t152136, (truthy(e_71226) ? TX(116) : TX(117))); ({ const Value t152138[] = {add(x_71218, Value(((d_71197 * num(a2_71224)) * m3_71220))), Value((num(y_71219) - (num(b_71225) * m3_71220)))}; call(t152137, t152136, t152138, uint32_t(2)); }); });
}
// function 69021
Value w11347(const Call& c) { (void)c;     Value R5_71421 = c[0]; 
return Value((truthy(get(R5_71421, NM(1953), SITE(104134))) ? 1.0 : 0.0));
}
// ashore 69260
Value w11367(const Call& c) { (void)c;     Value f3_71511 = c[0]; 
return ({ const Value t152663 = global(NM(51), SITE(104232)); ({ const Value t152664[] = {Value(function(w11368, "", 3, {f3_71511}, 2)), made(SHAPE(970), {f3_71511})}; invoke(t152663, NM(470), SITE(104233), t152664, uint32_t(2)); }); });
}
// autumn 69276
Value w11375(const Call& c) { Globals& G = *now_; (void)c;     Value e_71524 = c[0]; 
return ({ const bool t152691 = (less(get(e_71524, NM(359), SITE(104250)), Value(250.0), 1) && less(get(e_71524, NM(359), SITE(104251)), Value(310.0), 0)); !t152691 ? Value(t152691) : ({ const Value t152690[] = {e_71524}; call(G.day2_2308, undefined, t152690, uint32_t(1)); }); });
}
// lemonstand 69590
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71614 = c[0]; Value q2_71615 = c[1]; Value T6_71616 = c[2]; 
Value P15_71617 = f139(K2_71614, T6_71616, undefined);
(void)({ const Value t152788[] = {P15_71617, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2329, undefined, t152788, uint32_t(5)); });
(void)({ const Value t152789[] = {P15_71617, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2330, undefined, t152789, uint32_t(6)); });
(void)({ const Value t152790[] = {P15_71617, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2330, undefined, t152790, uint32_t(6)); });
if (truthy(({ const Value t152791[] = {K2_71614}; call(G.warm6_2324, undefined, t152791, uint32_t(1)); }))) {
(void)({ const Value t152792[] = {P15_71617, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2330, undefined, t152792, uint32_t(6)); });
}
(void)({ const Value t152793[] = {P15_71617, TX(7768), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2332, undefined, t152793, uint32_t(6)); });
if (truthy(({ const Value t152794[] = {K2_71614}; call(G.out4_2323, undefined, t152794, uint32_t(1)); }))) {
{
(void)({ const Value t152795[] = {K2_71614, q2_71615, Value((-2.9)), made(SHAPE(1814), {Value(1.0), Value(2.0), TX(6937)})}; call(G.one3_2326, undefined, t152795, uint32_t(4)); });
(void)({ const Value t152796[] = {K2_71614, q2_71615, Value(3.1), made(SHAPE(264), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2326, undefined, t152796, uint32_t(5)); });
}
}
return undefined;
}
// scooters 69615
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71624 = c[0]; Value q2_71625 = c[1]; Value T6_71626 = c[2]; 
Value P15_71627 = f139(K2_71624, T6_71626, undefined);
{ double e_71628 = 0.0;
for (; (e_71628 < 4.0); (e_71628 = (e_71628 + 1.0))) {
{
double a2_71629 = ((-4.0) + (e_71628 * 1.9)); Value c2_71630 = ({ Value t152817 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t152817, double(i32(num(({ double t152816 = e_71628; add(Value(t152816), get(q2_71625, NM(141), SITE(104355))); }))) & i32(3.0))); });
for (Walk t152818(listed({Value((-0.55)), Value(0.6)})); t152818.next();) { Value b_71631 = t152818.now();
(void)({ const Value t152819 = P15_71627; ({ const Value t152820[] = {add(Value(a2_71629), b_71631), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152819, NM(262), SITE(104356), t152820, uint32_t(4)); }); });
}
(void)({ const Value t152821 = P15_71627; ({ const Value t152822[] = {listed({listed({Value((a2_71629 - 0.9)), Value(0.4)}), listed({Value((a2_71629 - 0.75)), Value(0.85)}), listed({Value((a2_71629 - 0.1)), Value(0.8)}), listed({Value((a2_71629 + 0.05)), Value(0.38)}), listed({Value((a2_71629 + 0.35)), Value(0.36)}), listed({Value((a2_71629 + 0.5)), Value(1.02)}), listed({Value((a2_71629 + 0.64)), Value(0.98)}), listed({Value((a2_71629 + 0.55)), Value(0.24)}), listed({Value((a2_71629 - 0.3)), Value(0.22)})}), c2_71630}; invoke(t152821, NM(275), SITE(104357), t152822, uint32_t(2)); }); });
(void)({ const Value t152823 = P15_71627; ({ const Value t152824[] = {listed({listed({Value((a2_71629 - 0.75)), Value(0.85)}), listed({Value((a2_71629 - 0.7)), Value(0.98)}), listed({Value((a2_71629 - 0.05)), Value(0.95)}), listed({Value((a2_71629 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t152823, NM(275), SITE(104358), t152824, uint32_t(2)); }); });
(void)({ const Value t152825 = P15_71627; ({ const Value t152826[] = {listed({listed({listed({Value((a2_71629 + 0.5)), Value(1.02)}), listed({Value((a2_71629 + 0.36)), Value(1.12)})})}), get(P15_71627, NM(269), SITE(104359)), Value(1.1)}; invoke(t152825, NM(276), SITE(104360), t152826, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152827[] = {K2_71624}; call(G.out4_2323, undefined, t152827, uint32_t(1)); }))) {
{
(void)({ const Value t152828[] = {K2_71624, q2_71625, Value(4.0), made(SHAPE(264), {Value((-1.0)), TX(977)})}; call(G.one3_2326, undefined, t152828, uint32_t(4)); });
(void)({ const Value t152829[] = {K2_71624, q2_71625, Value(4.9), made(SHAPE(1442), {Value((-1.0)), TX(1317)}), Value(1.0)}; call(G.one3_2326, undefined, t152829, uint32_t(5)); });
}
}
return undefined;
}
// near5 70458
Value w11487(const Call& c) { (void)c;     Value K2_71961 = c[0]; 
return Value(function(w11488, "", 1, {K2_71961}, 2));
}
// disc 70491
Value w11496(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71971 = c.fn->held_()[0]; const Value X_71972 = c.fn->held_()[1]; const Value Y_71973 = c.fn->held_()[2]; const Value m3_71968 = c.fn->held_()[3]; const Value ink2_71969 = c.fn->held_()[4]; const Value x_71966 = c.fn->held_()[5]; const Value dir_71970 = c.fn->held_()[6]; const Value y_71967 = c.fn->held_()[7];  Value a2_71992 = c[0]; Value b_71993 = c[1]; Value r_71994 = c[2]; Value f3_71995 = c[3]; Value s2_71996 = c[4]; 
(void)({ const Value t153659 = c2_71971; invoke(t153659, NM(180), SITE(104860), nullptr, uint32_t(0)); });
(void)({ const Value t153660 = c2_71971; ({ const Value t153661[] = {f11491(a2_71992, x_71966, m3_71968, dir_71970), Value(f11492(b_71993, y_71967, m3_71968)), Value((num(r_71994) * num(m3_71968))), Value(0.0), Value(G.TAU36_2351)}; invoke(t153660, NM(196), SITE(104861), t153661, uint32_t(5)); }); });
if (truthy(f3_71995)) {
{
(void)({ const Value t153662 = f3_71995; set(c2_71971, NM(27), t153662, SITE(104862)); t153662; });
(void)({ const Value t153663 = c2_71971; invoke(t153663, NM(182), SITE(104863), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_71996)) {
{
(void)({ const Value t153664 = ink2_71969; set(c2_71971, NM(179), t153664, SITE(104864)); t153664; });
(void)({ const Value t153665 = c2_71971; invoke(t153665, NM(184), SITE(104865), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Y 72222
Value w11646(const Call& c) { (void)c;   const Value P15_72850 = c.fn->held_()[0];  Value b_72860 = c[0]; 
return ({ const Value t156229 = P15_72850; ({ const Value t156230[] = {add(b_72860, Value(0.2))}; invoke(t156229, NM(271), SITE(106488), t156230, uint32_t(1)); }); });
}
// function 73474
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value e_73211 = c[0]; 
return ({ const Value t156757 = ({ const Value t156756[] = {e_73211}; call(G.warm8_2473, undefined, t156756, uint32_t(1)); }); !truthy(t156757) ? t156757 : Value(less(get(get(e_73211, NM(151), SITE(106778)), NM(135), SITE(106779)), Value(19.0), 1)); });
}
// broad 74103
Value w11771(const Call& c) { (void)c;     Value h4_73296 = c[0]; Value t156856 = c[1]; if (t156856.undef()) t156856 = Value(0.2); Value beam2_73297 = t156856; 
return Value(((less(h4_73296, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_73297), std::fabs(num(h4_73296)))));
}
// function 74432
Value w11815(const Call& c) { (void)c;   const Value c2_73562 = c.fn->held_()[0]; const Value P15_73561 = c.fn->held_()[1];  Value p_73568 = c[0]; 
return ({ const Value t157485 = c2_73562; ({ const Value t157486[] = {({ const Value t157487 = P15_73561; ({ const Value t157488[] = {element(p_73568, 0.0)}; invoke(t157487, NM(114), SITE(107154), t157488, uint32_t(1)); }); }), ({ const Value t157489 = P15_73561; ({ const Value t157490[] = {element(p_73568, 1.0)}; invoke(t157489, NM(271), SITE(107155), t157490, uint32_t(1)); }); })}; invoke(t157485, NM(186), SITE(107156), t157486, uint32_t(2)); }); });
}
// lying2 75670
Value w11936(const Call& c) { (void)c;     Value K2_74321 = c[0]; Value q2_74322 = c[1]; Value d_74323 = c[2]; Value k_74324 = c[3]; Value len3_74325 = c[4]; Value paint4_74326 = c[5]; Value t159648 = c[6]; if (t159648.undef()) t159648 = Value(1.0); Value dir_74327 = t159648; Value t159649 = c[7]; if (t159649.undef()) t159649 = Value(object()); Value o_74328 = t159649; 
return ({ const Value t159650 = K2_74321; ({ const Value t159651[] = {({ Obj* t159652 = object(10); t159652->put(NM(164), k_74324); t159652->put(NM(78), add(get(q2_74322, NM(78), SITE(108493)), d_74323)); t159652->put(NM(145), dir_74327); t159652->put(NM(188), Value(0.0)); t159652->put(NM(59), len3_74325); t159652->put(NM(297), paint4_74326); t159652->put(NM(574), Value(0.0)); t159652->put(NM(742), Value(1.0)); t159652->put(NM(757), Value(true)); copyInto(t159652, o_74328); Value{t159652}; }), get(q2_74322, NM(139), SITE(108494)), Value(function(w11937, "", 1, {q2_74322, K2_74321}, 2))}; invoke(t159650, NM(1583), SITE(108495), t159651, uint32_t(3)); }); });
}
// car 75716
Value w11947(const Call& c) { (void)c;     Value P15_74381 = c[0]; Value a2_74382 = c[1]; Value len3_74383 = c[2]; Value q2_74384 = c[3]; Value t159726 = c[4]; if (t159726.undef()) t159726 = Value(1.45); Value top3_74385 = t159726; Value t159727 = c[5]; if (t159727.undef()) t159727 = Value(object()); Value o_74386 = t159727; 
(void)({ const Value t159728 = P15_74381; ({ const Value t159729[] = {listed({listed({Value((num(a2_74382) - (num(len3_74383) / 2.0))), Value(0.35)}), listed({Value((num(a2_74382) - (num(len3_74383) / 2.0))), Value(0.85)}), listed({Value(((num(a2_74382) - (num(len3_74383) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_74382) - (num(len3_74383) * 0.33))), Value(1.02)}), listed({Value((num(a2_74382) - (num(len3_74383) * 0.24))), top3_74385}), listed({add(a2_74382, Value((num(len3_74383) * num(({ const Value t159730 = get(o_74386, NM(96), SITE(108551)); truthy(t159730) ? t159730 : Value(0.16); }))))), top3_74385}), listed({add(a2_74382, Value((num(len3_74383) * num(add(({ const Value t159731 = get(o_74386, NM(96), SITE(108552)); truthy(t159731) ? t159731 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_74382, Value((num(len3_74383) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_74382, Value((num(len3_74383) / 2.0))), Value(0.7)}), listed({add(a2_74382, Value((num(len3_74383) / 2.0))), Value(0.35)})}), q2_74384}; invoke(t159728, NM(275), SITE(108553), t159729, uint32_t(2)); }); });
(void)({ const Value t159732 = P15_74381; ({ const Value t159733[] = {listed({listed({Value((num(a2_74382) - (num(len3_74383) * 0.3))), Value(1.02)}), listed({Value((num(a2_74382) - (num(len3_74383) * 0.225))), Value((num(top3_74385) - 0.1))}), listed({add(a2_74382, Value((num(len3_74383) * (num(({ const Value t159734 = get(o_74386, NM(96), SITE(108554)); truthy(t159734) ? t159734 : Value(0.16); })) - 0.01)))), Value((num(top3_74385) - 0.1))}), listed({add(a2_74382, Value((num(len3_74383) * num(add(({ const Value t159735 = get(o_74386, NM(96), SITE(108555)); truthy(t159735) ? t159735 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t159732, NM(275), SITE(108556), t159733, uint32_t(2)); }); });
for (Walk t159736(listed({Value((((-num(len3_74383)) / 2.0) + 0.85)), Value(((num(len3_74383) / 2.0) - 0.95))})); t159736.next();) { Value b_74387 = t159736.now();
{
(void)({ const Value t159737 = P15_74381; ({ const Value t159738[] = {add(a2_74382, b_74387), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t159737, NM(262), SITE(108557), t159738, uint32_t(4)); }); });
(void)({ const Value t159739 = P15_74381; ({ const Value t159740[] = {add(a2_74382, b_74387), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t159739, NM(262), SITE(108558), t159740, uint32_t(5)); }); });
}
}
(void)({ const Value t159741 = P15_74381; ({ const Value t159742[] = {add(a2_74382, Value((num(len3_74383) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t159741, NM(287), SITE(108559), t159742, uint32_t(4)); }); });
(void)({ const Value t159743 = P15_74381; ({ const Value t159744[] = {Value((num(a2_74382) - (num(len3_74383) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t159743, NM(287), SITE(108560), t159744, uint32_t(4)); }); });
return undefined;
}
// leafpeepers 76303
Value w12011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74724 = c[0]; Value q2_74725 = c[1]; Value T6_74726 = c[2]; 
(void)({ const Value t160598[] = {K2_74724, q2_74725, Value((-4.0)), TX(2196), Value(4.8), ({ Value t160599 = G.PAINT3_2541; element(t160599, Jmod(std::fabs(num(get(q2_74725, NM(141), SITE(109095)))), 7.0)); })}; call(G.lying2_2542, undefined, t160598, uint32_t(6)); });
(void)({ const Value t160600[] = {K2_74724, q2_74725, Value(0.4), made(SHAPE(286), {TX(978), Value(1.0)})}; call(G.one4_2537, undefined, t160600, uint32_t(4)); });
(void)({ const Value t160601[] = {K2_74724, q2_74725, Value(2.0), made(SHAPE(4), {TX(1317), Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t160601, uint32_t(5)); });
(void)({ const Value t160602[] = {K2_74724, q2_74725, Value(3.4), made(SHAPE(1906), {Value((-1.0)), TX(977), Value(3.0)}), Value(2.0)}; call(G.one4_2537, undefined, t160602, uint32_t(5)); });
return undefined;
}
// down 76903
Value w12087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75136 = c[0]; Value P15_75137 = c[1]; Value t_75138 = c[2]; Value a2_75139 = c[3]; Value top3_75140 = c[4]; Value h4_75141 = c[5]; Value col_75142 = c[6]; Value t161566 = c[7]; if (t161566.undef()) t161566 = Value(1.0); Value on13_75143 = t161566; 
{ double e_75144 = 0.0;
for (; ({ double t161568 = e_75144; less(Value(t161568), lengthOf(t_75138, SITE(109712)), 0); }); (e_75144 = (e_75144 + 1.0))) {
(void)({ const Value t161569[] = {K2_75136, P15_75137, element(t_75138, e_75144), a2_75139, Value((num(top3_75140) - (((e_75144 + 1.0) * num(h4_75141)) * 1.02))), h4_75141, col_75142, on13_75143}; call(G.neonText_2362, undefined, t161569, uint32_t(8)); });
} }
return undefined;
}
// h4 78276
Value f12178(double n3_75701, Value s2_75697) { Globals& G = *now_; 
return ({ const Value t162920[] = {s2_75697, Value(n3_75701)}; call(G.hash_264, undefined, t162920, uint32_t(2)); });
}
// h4 78377
Value f12193(Value n3_75815, Value s2_75810) { Globals& G = *now_; 
return ({ const Value t163026[] = {s2_75810, n3_75815}; call(G.hash_264, undefined, t163026, uint32_t(2)); });
}
// marula 78402
Value w12200(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163048[] = {Value(5.0), Value(function(w12201, "", 1, {}, 2))}; call(G.set6_2586, undefined, t163048, uint32_t(2)); });
}
// function 78402
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75837 = c[0]; 
return ({ const Value t163053[] = {add(s2_75837, Value(40.0)), made(SHAPE(1929), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2595, undefined, t163053, uint32_t(2)); });
}
// cheetah 78850
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76096 = c[0]; Value q2_76097 = c[1]; Value T6_76098 = c[2]; 
Value P15_76099 = ({ const Value t163442[] = {K2_76096, q2_76097, T6_76098}; call(G.straight2_2630, undefined, t163442, uint32_t(3)); });
(void)({ const Value t163443 = P15_76099; ({ const Value t163444[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t163445 = T6_76098; ({ const Value t163446[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t163445, NM(182), SITE(110697), t163446, uint32_t(1)); }); })}; invoke(t163443, NM(275), SITE(110698), t163444, uint32_t(2)); }); });
(void)({ const Value t163447 = K2_76096; ({ const Value t163448[] = {TX(8353), get(q2_76097, NM(78), SITE(110699)), get(q2_76097, NM(139), SITE(110700)), made(SHAPE(1950), {Value((less(({ const Value t163449 = T6_76098; ({ const Value t163450[] = {Value(3.0)}; invoke(t163449, NM(158), SITE(110701), t163450, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t163451 = P15_76099; ({ const Value t163452[] = {Value(0.92)}; invoke(t163451, NM(271), SITE(110702), t163452, uint32_t(1)); }); }), Value((num(get(K2_76096, NM(154), SITE(110703))) * 0.7))})}; invoke(t163447, NM(1114), SITE(110704), t163448, uint32_t(4)); }); });
return undefined;
}
// nguni 79004
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76232 = c[0]; Value q2_76233 = c[1]; Value T6_76234 = c[2]; 
(void)({ Value t163824 = ({ const Value t163823[] = {T6_76234, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2631, undefined, t163823, uint32_t(4)); }); f2924(K2_76232, q2_76233, T6_76234, TX(1514), t163824, 22.0, made(SHAPE(1931), {Value(function(w12309, "each", 2, {}, 2))})); });
if (less(({ const Value t163825 = T6_76234; ({ const Value t163826[] = {Value(5.0)}; invoke(t163825, NM(158), SITE(110942), t163826, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163827[] = {K2_76232, ({ const Value t163828[] = {K2_76232, get(q2_76233, NM(141), SITE(110943)), Value((-0.6))}; call(G.day10_2613, undefined, t163828, uint32_t(3)); }), Value(function(w12310, "", 0, {K2_76232, q2_76233}, 2))}; call(G.show_2615, undefined, t163827, uint32_t(3)); });
}
return undefined;
}
// farm 79593
Value w12382(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76621 = c[0]; Value i_76622 = c[1]; Value T6_76623 = c[2]; 
if (!truthy(({ const Value t165051[] = {K2_76621, i_76622, Value((-50.0)), Value(50.0)}; call(G.wide2_2651, undefined, t165051, uint32_t(4)); }))) {
return undefined;
}
Value white2_76624 = ({ const Value t165052 = T6_76623; ({ const Value t165053[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t165052, NM(270), SITE(111758), t165053, uint32_t(1)); }); }); Value th2_76625 = ({ const Value t165054 = T6_76623; ({ const Value t165055[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t165054, NM(270), SITE(111759), t165055, uint32_t(1)); }); }); Value lit8_76626 = ({ const Value t165056[] = {K2_76621, get(i_76622, NM(137), SITE(111760))}; call(G.inside5_2649, undefined, t165056, uint32_t(2)); }); Value P15_76627 = ({ const Value t165057[] = {K2_76621, i_76622, T6_76623}; call(G.at8_2650, undefined, t165057, uint32_t(3)); });
for (Walk t165058(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t165058.next();) { const Value t165059 = listOf(t165058.now()); Value a2_76629 = element(t165059, 0.0); Value h4_76630 = element(t165059, 1.0);
(void)({ Value t165060 = add(get(i_76622, NM(78), SITE(111761)), a2_76629); Value t165061 = add(get(i_76622, NM(139), SITE(111762)), Value(3.0)); Value t165062 = add(get(i_76622, NM(137), SITE(111763)), a2_76629); f2923(K2_76621, TX(8398), t165060, t165061, h4_76630, t165062, get(T6_76623, NM(270), SITE(111764)), undefined, undefined); });
}
(void)({ const Value t165063 = P15_76627; ({ const Value t165064[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_76625}; invoke(t165063, NM(275), SITE(111765), t165064, uint32_t(2)); }); });
(void)({ const Value t165065 = P15_76627; ({ const Value t165066[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_76624}; invoke(t165065, NM(113), SITE(111766), t165066, uint32_t(5)); }); });
for (Walk t165067(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t165067.next();) { Value x_76631 = t165067.now();
{
double c2_76632 = (truthy(x_76631) ? 0.8 : 1.15);
(void)({ const Value t165068 = P15_76627; ({ const Value t165069[] = {listed({listed({Value((num(x_76631) - (2.6 * c2_76632))), Value(3.0)}), listed({Value((num(x_76631) - (2.5 * c2_76632))), Value(4.0)}), listed({Value((num(x_76631) - (1.9 * c2_76632))), Value(4.3)}), listed({Value((num(x_76631) - (1.8 * c2_76632))), Value(5.4)}), listed({Value((num(x_76631) - (1.1 * c2_76632))), Value(5.7)}), listed({Value((num(x_76631) - (0.8 * c2_76632))), Value(6.8)}), listed({x_76631, Value(7.3)}), listed({add(x_76631, Value((0.8 * c2_76632))), Value(6.8)}), listed({add(x_76631, Value((1.1 * c2_76632))), Value(5.7)}), listed({add(x_76631, Value((1.8 * c2_76632))), Value(5.4)}), listed({add(x_76631, Value((1.9 * c2_76632))), Value(4.3)}), listed({add(x_76631, Value((2.5 * c2_76632))), Value(4.0)}), listed({add(x_76631, Value((2.6 * c2_76632))), Value(3.0)})}), white2_76624}; invoke(t165068, NM(275), SITE(111767), t165069, uint32_t(2)); }); });
(void)({ const Value t165070 = P15_76627; ({ const Value t165071[] = {Value((num(x_76631) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t165072 = K2_76621; ({ const Value t165073[] = {({ const Value t165074 = K2_76621; ({ const Value t165075[] = {({ const Value t165076 = get(K2_76621, NM(192), SITE(111768)); ({ const Value t165077[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t165076, NM(297), SITE(111769), t165077, uint32_t(1)); }); }), G.WARM12_2619, lit8_76626}; invoke(t165074, NM(264), SITE(111770), t165075, uint32_t(3)); }); })}; invoke(t165072, NM(263), SITE(111771), t165073, uint32_t(1)); }); })}; invoke(t165070, NM(113), SITE(111772), t165071, uint32_t(5)); }); });
}
}
for (Walk t165078(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t165078.next();) { Value x_76633 = t165078.now();
(void)({ const Value t165079 = P15_76627; ({ const Value t165080[] = {x_76633, Value(0.9), Value(1.1), Value(1.6), ({ const Value t165081 = K2_76621; ({ const Value t165082[] = {({ const Value t165083 = K2_76621; ({ const Value t165084[] = {({ const Value t165085 = get(K2_76621, NM(192), SITE(111773)); ({ const Value t165086[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t165085, NM(297), SITE(111774), t165086, uint32_t(1)); }); }), G.WARM12_2619, Value((less(({ const Value t165087 = T6_76623; ({ const Value t165088[] = {add(x_76633, Value(40.0))}; invoke(t165087, NM(158), SITE(111775), t165088, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_76626)) : 0.0))}; invoke(t165083, NM(264), SITE(111776), t165084, uint32_t(3)); }); })}; invoke(t165081, NM(263), SITE(111777), t165082, uint32_t(1)); }); })}; invoke(t165079, NM(113), SITE(111778), t165080, uint32_t(5)); }); });
}
(void)({ const Value t165089 = P15_76627; ({ const Value t165090[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t165091 = T6_76623; ({ const Value t165092[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t165091, NM(270), SITE(111779), t165092, uint32_t(1)); }); })}; invoke(t165089, NM(113), SITE(111780), t165090, uint32_t(5)); }); });
(void)({ const Value t165093 = P15_76627; ({ const Value t165094[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t165095 = T6_76623; ({ const Value t165096[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t165095, NM(270), SITE(111781), t165096, uint32_t(1)); }); })}; invoke(t165093, NM(113), SITE(111782), t165094, uint32_t(5)); }); });
Value Q6_76628 = ({ const Value t165097[] = {K2_76621, i_76622, T6_76623, Value(42.0)}; call(G.at8_2650, undefined, t165097, uint32_t(4)); });
(void)({ const Value t165098[] = {K2_76621, Q6_76628, get(T6_76623, NM(270), SITE(111783)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2653, undefined, t165098, uint32_t(5)); });
(void)({ const Value t165099[] = {K2_76621, Q6_76628, get(T6_76623, NM(270), SITE(111784)), Value(2.6), Value(7.0)}; call(G.dam_2654, undefined, t165099, uint32_t(5)); });
{ double j_76634 = 0.0;
for (; (j_76634 < 6.0); (j_76634 = (j_76634 + 1.0))) {
(void)({ const Value t165101 = K2_76621; ({ const Value t165102[] = {TX(1589), Value(({ double t165103 = (num(get(i_76622, NM(78), SITE(111785))) - 44.0); (t165103 + (j_76634 * 2.4)); })), Value((num(get(i_76622, NM(139), SITE(111786))) - 2.0)), made(SHAPE(1971), {Value((truthy(double(i32(j_76634) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8394), TX(8394)})}; invoke(t165101, NM(1114), SITE(111787), t165102, uint32_t(4)); }); });
} }
(void)({ const Value t165104 = K2_76621; ({ const Value t165105[] = {made(SHAPE(507), {TX(1639), add(get(i_76622, NM(78), SITE(111788)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(8180), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_76622, NM(139), SITE(111789))) - 2.0)), get(get(K2_76621, NM(150), SITE(111790)), NM(42), SITE(111791))}; invoke(t165104, NM(1583), SITE(111792), t165105, uint32_t(3)); }); });
return undefined;
}
// church 79643
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76657 = c[0]; Value i_76658 = c[1]; Value T6_76659 = c[2]; 
if (!truthy(({ const Value t165172[] = {K2_76657, i_76658, Value((-18.0)), Value(18.0)}; call(G.wide2_2651, undefined, t165172, uint32_t(4)); }))) {
return undefined;
}
Value w_76660 = ({ const Value t165173 = T6_76659; ({ const Value t165174[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t165173, NM(270), SITE(111833), t165174, uint32_t(1)); }); }); Value roof6_76661 = ({ const Value t165175 = T6_76659; ({ const Value t165176[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t165175, NM(270), SITE(111834), t165176, uint32_t(1)); }); }); Value P15_76662 = ({ const Value t165177[] = {K2_76657, i_76658, T6_76659}; call(G.at8_2650, undefined, t165177, uint32_t(3)); }); Value lit8_76663 = ({ const Value t165178[] = {K2_76657, get(i_76658, NM(137), SITE(111835))}; call(G.inside5_2649, undefined, t165178, uint32_t(2)); });
(void)({ const Value t165179 = P15_76662; ({ const Value t165180[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_76660}; invoke(t165179, NM(113), SITE(111836), t165180, uint32_t(5)); }); });
(void)({ const Value t165181 = P15_76662; ({ const Value t165182[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_76661}; invoke(t165181, NM(275), SITE(111837), t165182, uint32_t(2)); }); });
for (Walk t165183(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t165183.next();) { Value x_76664 = t165183.now();
(void)({ const Value t165184 = P15_76662; ({ const Value t165185[] = {listed({listed({x_76664, Value(1.3)}), listed({x_76664, Value(3.0)}), listed({add(x_76664, Value(0.5)), Value(3.7)}), listed({add(x_76664, Value(1.0)), Value(3.0)}), listed({add(x_76664, Value(1.0)), Value(1.3)})}), ({ const Value t165186 = T6_76659; ({ const Value t165187[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t165186, NM(270), SITE(111838), t165187, uint32_t(1)); }); })}; invoke(t165184, NM(275), SITE(111839), t165185, uint32_t(2)); }); });
if (less(lit8_76663, Value(0.02), 1)) { (void)({ const Value t165188 = P15_76662; ({ const Value t165189[] = {listed({listed({x_76664, Value(1.3)}), listed({x_76664, Value(3.0)}), listed({add(x_76664, Value(0.5)), Value(3.7)}), listed({add(x_76664, Value(1.0)), Value(3.0)}), listed({add(x_76664, Value(1.0)), Value(1.3)})}), ({ const Value t165190 = K2_76657; ({ const Value t165191[] = {G.WARM12_2619, Value((0.8 * num(lit8_76663)))}; invoke(t165190, NM(263), SITE(111840), t165191, uint32_t(2)); }); }), Value(false)}; invoke(t165188, NM(275), SITE(111841), t165189, uint32_t(3)); }); });
 }
}
(void)({ const Value t165192 = P15_76662; ({ const Value t165193[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_76660}; invoke(t165192, NM(113), SITE(111842), t165193, uint32_t(5)); }); });
(void)({ const Value t165194 = P15_76662; ({ const Value t165195[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_76661}; invoke(t165194, NM(275), SITE(111843), t165195, uint32_t(2)); }); });
(void)({ const Value t165196 = P15_76662; ({ const Value t165197[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_76659, NM(49), SITE(111844)), Value(1.0)}; invoke(t165196, NM(276), SITE(111845), t165197, uint32_t(3)); }); });
(void)({ const Value t165198 = P15_76662; ({ const Value t165199[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t165200 = T6_76659; ({ const Value t165201[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t165200, NM(270), SITE(111846), t165201, uint32_t(1)); }); })}; invoke(t165198, NM(113), SITE(111847), t165199, uint32_t(5)); }); });
(void)({ const Value t165202 = P15_76662; ({ const Value t165203[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t165204 = T6_76659; ({ const Value t165205[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t165204, NM(270), SITE(111848), t165205, uint32_t(1)); }); })}; invoke(t165202, NM(275), SITE(111849), t165203, uint32_t(2)); }); });
(void)({ double t165206 = (num(get(i_76658, NM(78), SITE(111850))) - 12.0); Value t165207 = add(get(i_76658, NM(139), SITE(111851)), Value(2.0)); Value t165208 = get(i_76658, NM(137), SITE(111852)); f2923(K2_76657, TX(8398), Value(t165206), t165207, Value(14.0), t165208, get(T6_76659, NM(270), SITE(111853)), undefined, undefined); });
(void)({ const Value t165209[] = {K2_76657, ({ const Value t165210[] = {K2_76657, get(i_76658, NM(137), SITE(111854)), Value(0.8)}; call(G.day10_2613, undefined, t165210, uint32_t(3)); }), Value(function(w12389, "", 0, {K2_76657, i_76658}, 2))}; call(G.show_2615, undefined, t165209, uint32_t(3)); });
return undefined;
}
// green 80069
Value w12426(const Call& c) { (void)c;     Value K2_76937 = c[0]; 
return ({ const Value t166096 = ({ Value t166090; t166090 = ({ const Value t166091 = get(get(K2_76937, NM(150), SITE(112465)), NM(79), SITE(112466)); const Value t166092 = get(t166091, NM(3264), SITE(112467)); if (t166092.none()) goto L166089; ({ const Value t166093[] = {Value(Jmod(num(({ Value t166095 = ({ const Value t166094 = get(get(K2_76937, NM(150), SITE(112468)), NM(377), SITE(112469)); !t166094.none() ? t166094 : Value(0.0); }); add(t166095, Value((num(get(get(K2_76937, NM(152), SITE(112470)), NM(153), SITE(112471))) / 24.0))); })), 365.0))}; call(t166092, t166091, t166093, uint32_t(1)); }); }); L166089: t166090; }); !t166096.none() ? t166096 : Value(0.5); });
}
// function 80607
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_77061 = c.fn->held_()[0];  Value n3_77074 = c[0]; Value X_77075 = c[1]; Value z_77076 = c[2]; Value o_77077 = c[3]; 
return ({ const Value t166493[] = {K2_77061, null, Value(function(w12463, "", 1, {X_77075, z_77076, n3_77074, o_77077}, 2))}; call(G.alive_2077, undefined, t166493, uint32_t(3)); });
}
// Y 81263
double f12548(Value b_77340, Value y_77332, Value m3_77333) { 
return (num(y_77332) - (num(b_77340) * num(m3_77333)));
}
Value w12548(const Call& c) { (void)c; const Value y_77332 = c.fn->held_()[0]; const Value m3_77333 = c.fn->held_()[1]; return Value(f12548(c[0], y_77332, m3_77333)); }
// basketboats 83423
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78557 = c[0]; Value q2_78558 = c[1]; Value T6_78559 = c[2]; 
Value P15_78560 = ({ const Value t170568[] = {K2_78557, get(T6_78559, NM(7), SITE(115294)), get(T6_78559, NM(8), SITE(115295)), get(T6_78559, NM(265), SITE(115296)), get(T6_78559, NM(269), SITE(115297))}; call(G.pen5_2707, undefined, t170568, uint32_t(5)); }); Value f3_78561 = get(T6_78559, NM(182), SITE(115298)); double n3_78562 = (3.0 + double(i32((num(({ const Value t170569 = T6_78559; ({ const Value t170570[] = {Value(1.0)}; invoke(t170569, NM(158), SITE(115299), t170570, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t170571 = 0.9; set(get(K2_78557, NM(160), SITE(115300)), NM(183), Value(t170571), SITE(115301)); t170571; });
{ double j_78563 = 0.0;
for (; (j_78563 < n3_78562); (j_78563 = (j_78563 + 1.0))) {
{
double a2_78564 = ((j_78563 - (n3_78562 / 2.0)) * 2.6);
(void)({ const Value t170573 = P15_78560; ({ const Value t170574[] = {listed({listed({Value((a2_78564 - 1.05)), Value(0.0)}), listed({Value((a2_78564 - 1.0)), Value(0.82), Value(a2_78564), Value(0.85)}), listed({Value((a2_78564 + 1.0)), Value(0.82), Value((a2_78564 + 1.05)), Value(0.0)})}), ({ const Value t170575[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_78561, undefined, t170575, uint32_t(1)); })}; invoke(t170573, NM(522), SITE(115302), t170574, uint32_t(2)); }); });
if (less(get(T6_78559, NM(265), SITE(115303)), Value(3.4), 1)) {
for (Walk t170576(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t170576.next();) { Value u_78565 = t170576.now();
(void)({ const Value t170577 = P15_78560; ({ const Value t170578[] = {listed({listed({add(Value(a2_78564), u_78565), Value(0.02)}), listed({Value((a2_78564 + (num(u_78565) * 0.7))), Value(0.5), Value((a2_78564 + (num(u_78565) * 0.3))), Value(0.82)})}), null, ({ const Value t170579 = K2_78557; ({ const Value t170580[] = {G.BLACK12_2699, Value(0.2)}; invoke(t170579, NM(263), SITE(115304), t170580, uint32_t(2)); }); })}; invoke(t170577, NM(522), SITE(115305), t170578, uint32_t(3)); }); });
}
}
}
} }
{
Value X_78566 = ({ Value t170581 = add(get(q2_78558, NM(78), SITE(115306)), Value(7.0)); add(t170581, Value((3.0 * std::sin((num(get(K2_78557, NM(154), SITE(115307))) * 0.1))))); }); const Value t170583 = listOf(({ const Value t170582[] = {K2_78557, X_78566, get(q2_78558, NM(139), SITE(115308))}; call(G.foot4_2754, undefined, t170582, uint32_t(3)); })); Value x_78567 = element(t170583, 0.0); Value y_78568 = element(t170583, 1.0); Value m3_78569 = element(t170583, 2.0); Value Q6_78570 = ({ const Value t170584[] = {K2_78557, x_78567, y_78568, m3_78569, get(T6_78559, NM(269), SITE(115309))}; call(G.pen5_2707, undefined, t170584, uint32_t(5)); });
(void)({ const Value t170585 = K2_78557; ({ const Value t170586[] = {X_78566, get(q2_78558, NM(139), SITE(115310)), ({ Obj* t170587 = object(3); copyInto(t170587, ({ const Value t170588 = K2_78557; ({ const Value t170589[] = {get(q2_78558, NM(141), SITE(115311))}; invoke(t170588, NM(379), SITE(115312), t170589, uint32_t(1)); }); })); t170587->put(NM(142), Value((num(get(K2_78557, NM(154), SITE(115313))) * 2.4))); t170587->put(NM(145), Value(((std::cos((num(get(K2_78557, NM(154), SITE(115314))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t170587}; })}; invoke(t170585, NM(157), SITE(115315), t170586, uint32_t(3)); }); });
(void)({ const Value t170590 = Q6_78570; ({ const Value t170591[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t170592[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_78561, undefined, t170592, uint32_t(1)); })}; invoke(t170590, NM(522), SITE(115316), t170591, uint32_t(2)); }); });
}
return undefined;
}
// hillvilla 84897
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79045 = c[0]; Value i_79046 = c[1]; Value T6_79047 = c[2]; 
const Value t171961 = T6_79047; needObject(t171961); Value r_79048 = get(t171961, NM(158), SITE(116119)); double k_79049 = double(i32((num(({ const Value t171962[] = {Value(1.0)}; call(r_79048, undefined, t171962, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_79050 = ({ const Value t171963[] = {K2_79045, T6_79047, Value((less(({ const Value t171964[] = {Value(2.0)}; call(r_79048, undefined, t171964, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2783, undefined, t171963, uint32_t(4)); }); const Value t171965 = K2_79045; needObject(t171965); Value c2_79051 = get(t171965, NM(160), SITE(116120)); Value wall6_79052 = ({ const Value t171966 = T6_79047; ({ const Value t171967[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_79049)}; invoke(t171966, NM(270), SITE(116121), t171967, uint32_t(1)); }); }); Value beam2_79053 = ({ const Value t171968 = T6_79047; ({ const Value t171969[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t171968, NM(270), SITE(116122), t171969, uint32_t(1)); }); }); Value roof6_79054 = ({ const Value t171970 = T6_79047; ({ const Value t171971[] = {({ Value t171973 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t171973, double(i32((num(({ const Value t171972[] = {Value(3.0)}; call(r_79048, undefined, t171972, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t171970, NM(270), SITE(116123), t171971, uint32_t(1)); }); }); Value stone3_79055 = ({ const Value t171974 = T6_79047; ({ const Value t171975[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t171974, NM(270), SITE(116124), t171975, uint32_t(1)); }); });
(void)({ const Value t171976 = P15_79050; ({ const Value t171977[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_79055}; invoke(t171976, NM(113), SITE(116125), t171977, uint32_t(5)); }); });

(void)({ const Value t171978 = P15_79050; ({ const Value t171979[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_79049 == 2.0) ? stone3_79055 : wall6_79052)}; invoke(t171978, NM(113), SITE(116126), t171979, uint32_t(5)); }); });
(void)({ const Value t171980 = P15_79050; ({ const Value t171981[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof6_79054}; invoke(t171980, NM(275), SITE(116127), t171981, uint32_t(2)); }); });
{ double e_79061 = 0.0;
for (; (e_79061 < 7.0); (e_79061 = (e_79061 + 1.0))) {
if (!(e_79061 == 3.0)) {
(void)({ const Value t171983 = P15_79050; ({ const Value t171984[] = {Value(((-10.0) + (e_79061 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t171985[] = {K2_79045, ({ const Value t171986[] = {Value((10.0 + e_79061))}; call(r_79048, undefined, t171986, uint32_t(1)); })}; call(G.pane3_2706, undefined, t171985, uint32_t(2)); })}; invoke(t171983, NM(113), SITE(116128), t171984, uint32_t(5)); }); });
}
} }
(void)({ const Value t171987 = P15_79050; ({ const Value t171988[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_79053}; invoke(t171987, NM(113), SITE(116129), t171988, uint32_t(5)); }); });
for (Walk t171989(listed({Value((-7.0)), Value(8.0)})); t171989.next();) { Value a2_79062 = t171989.now();
{
(void)({ const Value t171990 = P15_79050; ({ const Value t171991[] = {a2_79062, Value(7.6), Value(1.2), Value(3.0), stone3_79055}; invoke(t171990, NM(113), SITE(116130), t171991, uint32_t(5)); }); });
{ double e_79063 = 0.0;
for (; (e_79063 < 4.0); (e_79063 = (e_79063 + 1.0))) {
{
Value u_79064 = ({ Value t171993 = get(K2_79045, NM(154), SITE(116131)); f61(t171993, 0.09, e_79063, Value(4.0), undefined); });
if (({ bool t171995 = less(a2_79062, Value(0.0), 1); (t171995 == less(({ const Value t171994[] = {Value(5.0)}; call(r_79048, undefined, t171994, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t172004 = ({ const Value t171996 = P15_79050; ({ const Value t171997[] = {({ Value t171998 = add(a2_79062, Value(0.6)); add(t171998, Value(((4.0 * num(u_79064)) * num(u_79064)))); })}; invoke(t171996, NM(114), SITE(116132), t171997, uint32_t(1)); }); }); Value t172005 = ({ const Value t171999 = P15_79050; ({ const Value t172000[] = {Value((10.9 + (5.0 * num(u_79064))))}; invoke(t171999, NM(271), SITE(116133), t172000, uint32_t(1)); }); }); double t172006 = ({ double t172001 = (0.35 + (1.4 * num(u_79064))); (t172001 * num(get(T6_79047, NM(265), SITE(116134)))); }); Value t172007 = ({ const Value t172002 = K2_79045; ({ const Value t172003[] = {get(get(K2_79045, NM(192), SITE(116135)), NM(303), SITE(116136)), G.WHITE16_2779, Value(0.3)}; invoke(t172002, NM(264), SITE(116137), t172003, uint32_t(3)); }); }); double t172008 = (0.34 * (1.0 - num(u_79064))); f69(c2_79051, t172004, t172005, t172006, t172007, Value(t172008), Value(e_79063)); });
}
}
} }
}
}
(void)f12781(((-6.4) + (1.5 * num(({ const Value t172009[] = {Value(6.0)}; call(r_79048, undefined, t172009, uint32_t(1)); })))), 3.0, ((k_79049 == 1.0) ? 0.7 : 3.4), 3.4, P15_79050, wall6_79052, k_79049, beam2_79053, T6_79047, roof6_79054, K2_79045, r_79048);
if (!(k_79049 == 1.0)) {
(void)f12781((6.0 - (2.0 * num(({ const Value t172010[] = {Value(7.0)}; call(r_79048, undefined, t172010, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_79050, wall6_79052, k_79049, beam2_79053, T6_79047, roof6_79054, K2_79045, r_79048);
} else {
{
(void)({ const Value t172011 = P15_79050; ({ const Value t172012[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_79053}; invoke(t172011, NM(113), SITE(116138), t172012, uint32_t(5)); }); });
(void)({ const Value t172013 = P15_79050; ({ const Value t172014[] = {({ const Value t172015 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t172016[] = {Value(function(w12782, "", 1, {}, 2))}; invoke(t172015, NM(16), SITE(116139), t172016, uint32_t(1)); }); }), beam2_79053, Value(Jmax(1.0, (0.2 * num(get(T6_79047, NM(265), SITE(116140))))))}; invoke(t172013, NM(276), SITE(116141), t172014, uint32_t(3)); }); });
}
}
{ double e_79066 = 0.0;
for (; (e_79066 < 8.0); (e_79066 = (e_79066 + 1.0))) {
(void)({ const Value t172018 = P15_79050; ({ const Value t172019[] = {({ const Value t172020[] = {({ Value t172021 = get(i_79046, NM(137), SITE(116142)); add(t172021, Value(e_79066)); }), Value(((-15.5) + (e_79066 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2721, undefined, t172020, uint32_t(7)); }), ({ const Value t172022 = T6_79047; ({ const Value t172023[] = {({ Value t172024 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t172024, Jmod(e_79066, 4.0)); })}; invoke(t172022, NM(270), SITE(116143), t172023, uint32_t(1)); }); }), Value(false)}; invoke(t172018, NM(275), SITE(116144), t172019, uint32_t(3)); }); });
} }
if (less(get(get(K2_79045, NM(192), SITE(116145)), NM(224), SITE(116146)), Value(0.01), 1)) {
(void)({ const Value t172025[] = {K2_79045, P15_79050, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2780, Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t172025, uint32_t(6)); });
}
return undefined;
}
// function 85461
Value w12826(const Call& c) { (void)c;   const double u_79451 = num(c.fn->held_()[0]); const double R5_79461 = num(c.fn->held_()[1]);  Value __79464 = c[0]; Value e_79465 = c[1]; 
double g_79466 = (((num(e_79465) * M_PI) / 6.0) + (u_79451 / R5_79461));
return listed({listed({Value(((-0.5) - (std::cos(g_79466) * R5_79461))), Value((R5_79461 - (std::sin(g_79466) * R5_79461)))}), listed({Value(((-0.5) + (std::cos(g_79466) * R5_79461))), Value((R5_79461 + (std::sin(g_79466) * R5_79461)))})});
}
// coco 85703
Value w12851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t173617[] = {Value(7.0), ({ const Value t173618[] = {G.palm4_2723}; call(G.mid3_2736, undefined, t173618, uint32_t(1)); })}; call(G.set7_2715, undefined, t173617, uint32_t(2)); });
}
// function 88529
Value w13050(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80640 = c.fn->held_()[0]; const Value K2_80643 = c.fn->held_()[1];   
{ double e_80644 = 0.0;
for (; (e_80644 < 5.0); (e_80644 = (e_80644 + 1.0))) {
{
double x_80645 = ((-1.55) + (e_80644 * 0.7));
(void)f2990(S37_80640, x_80645, 0.04, 0.64, 0.16, undefined);
(void)({ double t176238 = (0.24 + (0.14 * num(({ const Value t176234 = S37_80640; ({ const Value t176235[] = {Value((20.0 + e_80644))}; invoke(t176234, NM(158), SITE(118650), t176235, uint32_t(1)); }); })))); Value t176239 = ({ Value t176237 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t176237, Jmod(double(i32(num(({ double t176236 = e_80644; add(Value(t176236), get(S37_80640, NM(141), SITE(118651))); }))) & i32(31.0)), 5.0)); }); f2988(S37_80640, x_80645, 0.18, 0.56, t176238, t176239, 5.0, (e_80644 * 7.0)); });
}
} }
(void)({ const Value t176240[] = {K2_80643, add(get(S37_80640, NM(114), SITE(118652)), Value(2.2)), add(get(S37_80640, NM(139), SITE(118653)), Value(0.2)), Value(double(i32(num(get(S37_80640, NM(141), SITE(118654)))) & i32(4095.0))), made(SHAPE(1442), {Value((-1.0)), TX(1224)})}; call(G.farmer_2756, undefined, t176240, uint32_t(5)); });
return undefined;
}
// blimp 90901
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81548 = c[0]; Value i_81549 = c[1]; Value T6_81550 = c[2]; 
const Value t178578 = K2_81548; needObject(t178578); Value c2_81551 = get(t178578, NM(160), SITE(119963)); Value css12_81552 = get(t178578, NM(263), SITE(119964)); Value L5_81553 = get(t178578, NM(192), SITE(119965)); Value time_81554 = get(t178578, NM(154), SITE(119966)); Value z_81555 = get(i_81549, NM(139), SITE(119967)); const Value t178582 = listOf(({ const Value t178579[] = {add(time_81554, Value((num(({ const Value t178580 = T6_81550; ({ const Value t178581[] = {Value(2.0)}; invoke(t178580, NM(158), SITE(119968), t178581, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2505, undefined, t178579, uint32_t(4)); })); Value u_81556 = element(t178582, 0.0); Value off3_81557 = element(t178582, 1.0); Value h4_81558 = element(t178582, 2.0); double dir_81559 = (less(h4_81558, Value(0.0), 0) ? (-1.0) : 1.0); double m3_81560 = ({ Value t178584 = get(K2_81548, NM(202), SITE(119969)); (num(t178584) / num(({ Value t178583 = add(z_81555, off3_81557); add(t178583, get(K2_81548, NM(314), SITE(119970))); }))); }); Value x_81561 = ({ const Value t178585 = K2_81548; ({ const Value t178586[] = {add(get(i_81549, NM(78), SITE(119971)), u_81556), add(z_81555, off3_81557)}; invoke(t178585, NM(323), SITE(119972), t178586, uint32_t(2)); }); }); double calm2_81562 = (1.0 - num(({ const Value t178587[] = {get(get(K2_81548, NM(151), SITE(119973)), NM(345), SITE(119974)), Value(13.0), Value(15.0)}; call(G.ease_263, undefined, t178587, uint32_t(3)); }))); double y_81563 = ({ Value t178593 = add(get(get(K2_81548, NM(113), SITE(119975)), NM(8), SITE(119976)), Value(104.0)); Jmax(num(t178593), ({ Value t178592 = ({ const Value t178588 = K2_81548; ({ const Value t178589[] = {add(({ const Value t178590 = get(K2_81548, NM(150), SITE(119977)); ({ const Value t178591[] = {get(i_81549, NM(78), SITE(119978))}; invoke(t178590, NM(42), SITE(119979), t178591, uint32_t(1)); }); }), Value(10.0)), z_81555}; invoke(t178588, NM(324), SITE(119980), t178589, uint32_t(2)); }); }); (num(t178592) - ((0.062 * num(z_81555)) * m3_81560)); })); }); Value P15_81564 = ({ const Value t178594[] = {K2_81548, Value(0.0), Value(0.0), Value(Jmax((m3_81560 * 1.5), 1.0)), get(T6_81550, NM(49), SITE(119981)), Value(dir_81559)}; call(G.pen5_2707, undefined, t178594, uint32_t(6)); });
if (((less(x_81561, Value(({ Value t178595 = get(get(K2_81548, NM(113), SITE(119982)), NM(7), SITE(119983)); (num(t178595) - (40.0 * num(get(P15_81564, NM(265), SITE(119984))))); })), 0) || less(x_81561, ({ Value t178596 = get(K2_81548, NM(327), SITE(119985)); add(t178596, Value((40.0 * num(get(P15_81564, NM(265), SITE(119986)))))); }), 1)) || (calm2_81562 < 0.02))) {
return undefined;
}
(void)({ const Value t178597 = c2_81551; invoke(t178597, NM(35), SITE(119987), nullptr, uint32_t(0)); });
(void)({ const Value t178598 = c2_81551; ({ const Value t178599[] = {x_81561, Value((y_81563 + (2.0 * std::sin((num(time_81554) * 0.3)))))}; invoke(t178598, NM(201), SITE(119988), t178599, uint32_t(2)); }); });
(void)({ const Value t178600 = c2_81551; ({ const Value t178601[] = {Value(Jmax(0.3, std::fabs(num(h4_81558)))), Value(1.0)}; invoke(t178600, NM(176), SITE(119989), t178601, uint32_t(2)); }); });
(void)({ const double t178602 = calm2_81562; set(c2_81551, NM(30), Value(t178602), SITE(119990)); t178602; });
(void)({ const double t178603 = 0.9; set(c2_81551, NM(183), Value(t178603), SITE(119991)); t178603; });
for (Walk t178604(listed({Value((-1.0)), Value(1.0)})); t178604.next();) { Value d_81566 = t178604.now();
(void)({ const Value t178605 = P15_81564; ({ const Value t178606[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_81566)))}), listed({Value((-27.0)), Value((10.6 * num(d_81566)))}), listed({Value((-33.0)), Value((10.6 * num(d_81566)))}), listed({Value((-30.5)), Value((2.0 * num(d_81566)))}), listed({Value((-22.0)), Value((2.0 * num(d_81566)))})}), ({ const Value t178607 = T6_81550; ({ const Value t178608[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t178607, NM(270), SITE(119992), t178608, uint32_t(1)); }); })}; invoke(t178605, NM(275), SITE(119993), t178606, uint32_t(2)); }); });
}
(void)({ const Value t178609 = c2_81551; invoke(t178609, NM(180), SITE(119994), nullptr, uint32_t(0)); });
(void)({ const Value t178610 = c2_81551; ({ const Value t178611[] = {({ const Value t178612 = P15_81564; ({ const Value t178613[] = {Value(0.0)}; invoke(t178612, NM(114), SITE(119995), t178613, uint32_t(1)); }); }), ({ const Value t178614 = P15_81564; ({ const Value t178615[] = {Value(0.0)}; invoke(t178614, NM(271), SITE(119996), t178615, uint32_t(1)); }); }), Value((30.0 * num(get(P15_81564, NM(265), SITE(119997))))), Value((8.4 * num(get(P15_81564, NM(265), SITE(119998))))), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t178610, NM(181), SITE(119999), t178611, uint32_t(7)); }); });
Value g_81565 = ({ const Value t178616 = c2_81551; ({ const Value t178617[] = {Value(0.0), ({ const Value t178618 = P15_81564; ({ const Value t178619[] = {Value(8.0)}; invoke(t178618, NM(271), SITE(120000), t178619, uint32_t(1)); }); }), Value(0.0), ({ const Value t178620 = P15_81564; ({ const Value t178621[] = {Value((-8.0))}; invoke(t178620, NM(271), SITE(120001), t178621, uint32_t(1)); }); })}; invoke(t178616, NM(295), SITE(120002), t178617, uint32_t(4)); }); });
(void)({ const Value t178622 = g_81565; ({ const Value t178623[] = {Value(0.0), ({ const Value t178624 = T6_81550; ({ const Value t178625[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t178624, NM(270), SITE(120003), t178625, uint32_t(1)); }); })}; invoke(t178622, NM(45), SITE(120004), t178623, uint32_t(2)); }); });
(void)({ const Value t178626 = g_81565; ({ const Value t178627[] = {Value(1.0), ({ const Value t178628[] = {({ const Value t178629 = K2_81548; ({ const Value t178630[] = {({ const Value t178631 = L5_81553; ({ const Value t178632[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t178631, NM(297), SITE(120005), t178632, uint32_t(1)); }); }), get(L5_81553, NM(79), SITE(120006)), Value(0.25)}; invoke(t178629, NM(264), SITE(120007), t178630, uint32_t(3)); }); })}; call(css12_81552, undefined, t178628, uint32_t(1)); })}; invoke(t178626, NM(45), SITE(120008), t178627, uint32_t(2)); }); });
(void)({ const Value t178633 = g_81565; set(c2_81551, NM(27), t178633, SITE(120009)); t178633; });
(void)({ const Value t178634 = c2_81551; invoke(t178634, NM(182), SITE(120010), nullptr, uint32_t(0)); });
(void)({ const Value t178635 = get(P15_81564, NM(269), SITE(120011)); set(c2_81551, NM(179), t178635, SITE(120012)); t178635; });
(void)({ const Value t178636 = c2_81551; invoke(t178636, NM(184), SITE(120013), nullptr, uint32_t(0)); });
(void)({ const Value t178637 = P15_81564; ({ const Value t178638[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t178639 = T6_81550; ({ const Value t178640[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t178639, NM(270), SITE(120014), t178640, uint32_t(1)); }); })}; invoke(t178637, NM(113), SITE(120015), t178638, uint32_t(5)); }); });
(void)({ const Value t178641 = P15_81564; ({ const Value t178642[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t178643[] = {get(K2_81548, NM(49), SITE(120016)), Value(0.25)}; call(css12_81552, undefined, t178643, uint32_t(2)); }), Value(0.7)}; invoke(t178641, NM(276), SITE(120017), t178642, uint32_t(3)); }); });
if (less(get(L5_81553, NM(224), SITE(120018)), Value(0.1), 1)) {
(void)({ const Value t178644[] = {K2_81548, P15_81564, ({ Value t178646 = listed({TX(8682), TX(8683), TX(8684)}); element(t178646, Jmod(std::floor(num(({ double t178645 = (num(time_81554) / 6.0); add(Value(t178645), get(i_81549, NM(137), SITE(120019))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2702, NM(1069), SITE(120020))}; call(G.neonText2_2710, undefined, t178644, uint32_t(7)); });
}
(void)({ const Value t178647[] = {K2_81548, P15_81564, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2763, undefined, t178647, uint32_t(4)); });
(void)({ const Value t178648 = c2_81551; invoke(t178648, NM(40), SITE(120021), nullptr, uint32_t(0)); });
return undefined;
}
// rail_ 91052
double f13261(double x_81659) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_81659 + 62.0) * 0.115))))) * (1.0 - ((x_81659 + 62.0) / 150.0))));
}
// function 91806
Value w13340(const Call& c) { (void)c;   const double k_82231 = num(c.fn->held_()[0]);  Value v_82236 = c[0]; 
return Value((num(v_82236) * k_82231));
}
// function 92290
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value i_82388 = c[0]; 
return listed({get(i_82388, NM(78), SITE(121600)), ({ Value t181080 = G.SHORES2_3031; element(t181080, get(i_82388, NM(116), SITE(121601))); })});
}
// person2 92579
Value w13386(const Call& c) { (void)c;     Value K2_82448 = c[0]; Value X_82449 = c[1]; Value seed2_82450 = c[2]; Value t181158 = c[3]; if (t181158.undef()) t181158 = Value(object()); Value o_82451 = t181158; 
return ({ const Value t181159 = K2_82448; ({ const Value t181160[] = {X_82449, Value(59.4), ({ Obj* t181161 = object(2); copyInto(t181161, ({ const Value t181162 = K2_82448; ({ const Value t181163[] = {seed2_82450}; invoke(t181162, NM(379), SITE(121616), t181163, uint32_t(1)); }); })); copyInto(t181161, o_82451); Value{t181161}; })}; invoke(t181159, NM(157), SITE(121617), t181160, uint32_t(3)); }); });
}
// sugarmill 93661
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83030 = c[0]; Value i_83031 = c[1]; Value T6_83032 = c[2]; 
Value P15_83033 = ({ const Value t183033[] = {K2_83030, T6_83032}; call(G.P04_3016, undefined, t183033, uint32_t(2)); }); const Value t183034 = T6_83032; needObject(t183034); Value mat5_83034 = get(t183034, NM(270), SITE(122618)); Value r_83035 = get(t183034, NM(158), SITE(122619)); Value m3_83036 = get(t183034, NM(265), SITE(122620)); Value w_83037 = ({ const Value t183035[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_83034, undefined, t183035, uint32_t(1)); }); Value dk_83038 = ({ const Value t183036[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_83034, undefined, t183036, uint32_t(1)); }); Value on13_83039 = ({ const Value t183037[] = {K2_83030}; call(G.season2_3020, undefined, t183037, uint32_t(1)); });
(void)({ const Value t183038 = P15_83033; ({ const Value t183039[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_83037}; invoke(t183038, NM(113), SITE(122621), t183039, uint32_t(5)); }); });
(void)({ const Value t183040 = P15_83033; ({ const Value t183041[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_83038}; invoke(t183040, NM(275), SITE(122622), t183041, uint32_t(2)); }); });
(void)({ const Value t183042 = P15_83033; ({ const Value t183043[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_83037}; invoke(t183042, NM(113), SITE(122623), t183043, uint32_t(5)); }); });
(void)({ const Value t183044 = P15_83033; ({ const Value t183045[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_83038}; invoke(t183044, NM(113), SITE(122624), t183045, uint32_t(5)); }); });
(void)({ const Value t183046 = P15_83033; ({ const Value t183047[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t183048[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_83034, undefined, t183048, uint32_t(1)); })}; invoke(t183046, NM(113), SITE(122625), t183047, uint32_t(5)); }); });
(void)({ const Value t183049 = P15_83033; ({ const Value t183050[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_83038}; invoke(t183049, NM(275), SITE(122626), t183050, uint32_t(2)); }); });
{ double e_83040 = 0.0;
for (; (e_83040 < 14.0); (e_83040 = (e_83040 + 1.0))) {
(void)({ const Value t183052 = P15_83033; ({ const Value t183053[] = {Value(((-66.0) + (e_83040 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t183054[] = {K2_83030, ({ const Value t183055[] = {Value(e_83040)}; call(r_83035, undefined, t183055, uint32_t(1)); })}; call(G.pane3_2706, undefined, t183054, uint32_t(2)); }), Value(less(m3_83036, Value(1.0), 1))}; invoke(t183052, NM(113), SITE(122627), t183053, uint32_t(6)); }); });
} }
(void)({ const Value t183056[] = {K2_83030, P15_83033, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_83031, NM(137), SITE(122628)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3025, undefined, t183056, uint32_t(12)); });
for (Walk t183057(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t183057.next();) { const Value t183058 = listOf(t183057.now()); Value x_83041 = element(t183058, 0.0); Value H6_83042 = element(t183058, 1.0);
{
(void)({ const Value t183059 = P15_83033; ({ const Value t183060[] = {listed({listed({Value((num(x_83041) - 1.8)), Value(16.0)}), listed({Value((num(x_83041) - 1.4)), H6_83042}), listed({add(x_83041, Value(1.4)), H6_83042}), listed({add(x_83041, Value(1.8)), Value(16.0)})}), ({ const Value t183061[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_83034, undefined, t183061, uint32_t(1)); })}; invoke(t183059, NM(275), SITE(122629), t183060, uint32_t(2)); }); });
(void)({ const Value t183062 = P15_83033; ({ const Value t183063[] = {Value((num(x_83041) - 1.6)), Value((num(H6_83042) - 4.0)), Value(3.2), Value(2.0), ({ const Value t183064[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_83034, undefined, t183064, uint32_t(1)); }), Value(false)}; invoke(t183062, NM(113), SITE(122630), t183063, uint32_t(6)); }); });
if (less(on13_83039, Value(0.1), 1)) {
{ double e_83043 = 0.0;
for (; (e_83043 < 6.0); (e_83043 = (e_83043 + 1.0))) {
{
Value u_83044 = ({ Value t183066 = get(K2_83030, NM(154), SITE(122631)); double t183067 = e_83043; f61(t183066, 0.05, t183067, Value(6.0), Value((num(x_83041) * 0.01))); });
(void)({ Value t183078 = get(K2_83030, NM(160), SITE(122632)); Value t183079 = ({ Value t183070 = ({ const Value t183068 = P15_83033; ({ const Value t183069[] = {x_83041}; invoke(t183068, NM(114), SITE(122633), t183069, uint32_t(1)); }); }); add(t183070, Value((((num(u_83044) * 34.0) + 2.0) * num(m3_83036)))); }); Value t183080 = ({ const Value t183071 = P15_83033; ({ const Value t183072[] = {({ Value t183073 = add(H6_83042, Value(3.0)); add(t183073, Value((num(u_83044) * 20.0))); })}; invoke(t183071, NM(271), SITE(122634), t183072, uint32_t(1)); }); }); double t183081 = ((2.4 + (8.0 * num(u_83044))) * num(m3_83036)); Value t183082 = ({ const Value t183074 = K2_83030; ({ const Value t183075[] = {get(get(K2_83030, NM(192), SITE(122635)), NM(303), SITE(122636)), G.WHITE19_3008, Value((0.5 * num(get(get(K2_83030, NM(192), SITE(122637)), NM(293), SITE(122638)))))}; invoke(t183074, NM(264), SITE(122639), t183075, uint32_t(3)); }); }); double t183083 = ({ double t183077 = ({ double t183076 = (0.46 * num(on13_83039)); (t183076 * (1.0 - num(u_83044))); }); (t183077 * Jmin(1.0, (num(u_83044) * 8.0))); }); f69(t183078, t183079, t183080, t183081, t183082, Value(t183083), Value(e_83043)); });
}
} }
}
}
}
(void)({ const Value t183084 = P15_83033; ({ const Value t183085[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_83038, Value(Jmax(1.4, (1.4 * num(m3_83036))))}; invoke(t183084, NM(276), SITE(122640), t183085, uint32_t(3)); }); });
(void)({ const Value t183086 = P15_83033; ({ const Value t183087[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t183088[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_83034, undefined, t183088, uint32_t(1)); })}; invoke(t183086, NM(113), SITE(122641), t183087, uint32_t(5)); }); });
(void)({ const Value t183089 = P15_83033; ({ const Value t183090[] = {TX(8796), Value(58.0), Value(5.7), Value(1.7), ({ const Value t183091 = K2_83030; ({ const Value t183092[] = {G.WHITE19_3008, Value(0.95)}; invoke(t183091, NM(263), SITE(122642), t183092, uint32_t(2)); }); })}; invoke(t183089, NM(39), SITE(122643), t183090, uint32_t(5)); }); });
if (less(on13_83039, Value(0.3), 1)) {
{ double e_83045 = 0.0;
for (; (e_83045 < 3.0); (e_83045 = (e_83045 + 1.0))) {
{
double x_83046 = (84.0 + (e_83045 * 17.0));
(void)({ const Value t183094 = P15_83033; ({ const Value t183095[] = {Value((x_83046 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t183096[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_83034, undefined, t183096, uint32_t(1)); })}; invoke(t183094, NM(113), SITE(122644), t183095, uint32_t(5)); }); });
(void)({ const Value t183097 = P15_83033; ({ const Value t183098[] = {listed({listed({Value((x_83046 - 6.0)), Value(4.2)}), listed({Value((x_83046 - 3.0)), Value(5.2)}), listed({Value((x_83046 + 3.0)), Value(5.4)}), listed({Value((x_83046 + 6.0)), Value(4.2)})}), ({ const Value t183099[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_83034, undefined, t183099, uint32_t(1)); })}; invoke(t183097, NM(275), SITE(122645), t183098, uint32_t(2)); }); });
(void)({ const Value t183100 = P15_83033; ({ const Value t183101[] = {Value((x_83046 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t183102[] = {({ Value t183103 = G.SHADE_2948; element(t183103, e_83045); })}; call(mat5_83034, undefined, t183102, uint32_t(1)); })}; invoke(t183100, NM(113), SITE(122646), t183101, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t183104[] = {K2_83030, P15_83033, ({ const Value t183105 = global(NM(175), SITE(122647)); ({ const Value t183106[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w13465, "", 2, {}, 2))}; invoke(t183105, NM(131), SITE(122648), t183106, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t183104, uint32_t(6)); });
if (less(get(get(K2_83030, NM(192), SITE(122649)), NM(224), SITE(122650)), Value(0.01), 1)) {
(void)({ const Value t183107[] = {K2_83030, ({ const Value t183108 = P15_83033; ({ const Value t183109[] = {Value(8.0)}; invoke(t183108, NM(114), SITE(122651), t183109, uint32_t(1)); }); }), ({ const Value t183110 = P15_83033; ({ const Value t183111[] = {Value(16.0)}; invoke(t183110, NM(271), SITE(122652), t183111, uint32_t(1)); }); }), Value((40.0 * num(m3_83036))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_83030, NM(192), SITE(122653)), NM(224), SITE(122654)))))}; call(G.glow3_2708, undefined, t183107, uint32_t(6)); });
}
return undefined;
}
// function 94204
Value w13521(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83418 = c.fn->held_()[0]; const double dir_83420 = num(c.fn->held_()[1]); const Value u_83421 = c.fn->held_()[2]; const Value K2_83417 = c.fn->held_()[3]; const Value T6_83419 = c.fn->held_()[4]; const Value f3_83423 = c.fn->held_()[5];   
Value X_83424 = ({ Value t184317 = get(q2_83418, NM(78), SITE(123314)); add(t184317, Value((dir_83420 * num(u_83421)))); }); const Value t184319 = listOf(({ const Value t184318[] = {K2_83417, X_83424, get(q2_83418, NM(139), SITE(123315))}; call(G.foot4_2754, undefined, t184318, uint32_t(3)); })); Value x_83425 = element(t184319, 0.0); Value y_83426 = element(t184319, 1.0); Value m3_83427 = element(t184319, 2.0); Value P15_83428 = ({ const Value t184320[] = {K2_83417, x_83425, y_83426, m3_83427, get(T6_83419, NM(269), SITE(123316)), Value(dir_83420)}; call(G.pen5_2707, undefined, t184320, uint32_t(6)); }); Value w_83429 = ({ const Value t184321[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_83423, undefined, t184321, uint32_t(1)); }); Value red_83430 = ({ const Value t184322[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_83423, undefined, t184322, uint32_t(1)); });
(void)({ const Value t184323 = K2_83417; ({ const Value t184324[] = {TX(1335), add(X_83424, Value((dir_83420 * 3.4))), get(q2_83418, NM(139), SITE(123317)), made(SHAPE(2044), {Value(dir_83420), Value((num(u_83421) * 1.6)), get(K2_83417, NM(154), SITE(123318)), ({ Value t184325 = listed({TX(6876), TX(7824), TX(7825)}); element(t184325, Jmod(double(i32(num(get(q2_83418, NM(141), SITE(123319)))) & i32(1023.0)), 3.0)); }), TX(987)})}; invoke(t184323, NM(1114), SITE(123320), t184324, uint32_t(4)); }); });
(void)({ const Value t184326 = P15_83428; ({ const Value t184327[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t184328[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_83423, undefined, t184328, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_83427))))}; invoke(t184326, NM(276), SITE(123321), t184327, uint32_t(3)); }); });
(void)({ const Value t184329 = P15_83428; ({ const Value t184330[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_83429}; invoke(t184329, NM(522), SITE(123322), t184330, uint32_t(2)); }); });
(void)({ const Value t184331 = P15_83428; ({ const Value t184332[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_83430, Value(false)}; invoke(t184331, NM(113), SITE(123323), t184332, uint32_t(6)); }); });
(void)({ const Value t184333 = P15_83428; ({ const Value t184334[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t184335[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_83423, undefined, t184335, uint32_t(1)); }), Value(1.2)}; invoke(t184333, NM(276), SITE(123324), t184334, uint32_t(3)); }); });
(void)({ const Value t184336 = P15_83428; ({ const Value t184337[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_83430}; invoke(t184336, NM(275), SITE(123325), t184337, uint32_t(2)); }); });
if (less(m3_83427, Value(4.0), 1)) {
(void)({ const Value t184338 = P15_83428; ({ const Value t184339[] = {listed({({ const Value t184340 = global(NM(175), SITE(123326)); ({ const Value t184341[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w13522, "", 2, {}, 2))}; invoke(t184340, NM(131), SITE(123327), t184341, uint32_t(2)); }); })}), w_83429, Value(1.0)}; invoke(t184338, NM(276), SITE(123328), t184339, uint32_t(3)); }); });
}
for (Walk t184342(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t184342.next();) { const Value t184343 = listOf(t184342.now()); Value a__83433 = element(t184343, 0.0); Value r_83434 = element(t184343, 1.0);
{
const Value t184344 = K2_83417; needObject(t184344); Value c2_83435 = get(t184344, NM(160), SITE(123329));
(void)({ const Value t184345 = c2_83435; invoke(t184345, NM(180), SITE(123330), nullptr, uint32_t(0)); });
(void)({ const Value t184346 = c2_83435; ({ const Value t184347[] = {({ const Value t184348 = P15_83428; ({ const Value t184349[] = {a__83433}; invoke(t184348, NM(114), SITE(123331), t184349, uint32_t(1)); }); }), ({ const Value t184350 = P15_83428; ({ const Value t184351[] = {r_83434}; invoke(t184350, NM(271), SITE(123332), t184351, uint32_t(1)); }); }), Value((num(r_83434) * num(m3_83427))), Value(0.0), Value(G.TAU45_3007)}; invoke(t184346, NM(196), SITE(123333), t184347, uint32_t(5)); }); });
(void)({ const Value t184353 = ({ const Value t184352[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_83423, undefined, t184352, uint32_t(1)); }); set(c2_83435, NM(179), t184353, SITE(123334)); t184353; });
(void)({ const double t184354 = Jmax(1.2, (0.09 * num(m3_83427))); set(c2_83435, NM(183), Value(t184354), SITE(123335)); t184354; });
(void)({ const Value t184355 = c2_83435; invoke(t184355, NM(184), SITE(123336), nullptr, uint32_t(0)); });
(void)({ const double t184356 = 0.8; set(c2_83435, NM(183), Value(t184356), SITE(123337)); t184356; });
(void)({ const Value t184357 = c2_83435; invoke(t184357, NM(180), SITE(123338), nullptr, uint32_t(0)); });
{ double e_83436 = 0.0;
for (; (e_83436 < 4.0); (e_83436 = (e_83436 + 1.0))) {
{
double g_83437 = ({ double t184359 = (num(u_83421) / num(r_83434)); (t184359 + ((e_83436 * M_PI) / 4.0)); });
(void)({ const Value t184360 = c2_83435; ({ const Value t184361[] = {({ const Value t184362 = P15_83428; ({ const Value t184363[] = {Value((num(a__83433) - (std::cos(g_83437) * num(r_83434))))}; invoke(t184362, NM(114), SITE(123339), t184363, uint32_t(1)); }); }), ({ const Value t184364 = P15_83428; ({ const Value t184365[] = {Value((num(r_83434) - (std::sin(g_83437) * num(r_83434))))}; invoke(t184364, NM(271), SITE(123340), t184365, uint32_t(1)); }); })}; invoke(t184360, NM(187), SITE(123341), t184361, uint32_t(2)); }); });
(void)({ const Value t184366 = c2_83435; ({ const Value t184367[] = {({ const Value t184368 = P15_83428; ({ const Value t184369[] = {add(a__83433, Value((std::cos(g_83437) * num(r_83434))))}; invoke(t184368, NM(114), SITE(123342), t184369, uint32_t(1)); }); }), ({ const Value t184370 = P15_83428; ({ const Value t184371[] = {add(r_83434, Value((std::sin(g_83437) * num(r_83434))))}; invoke(t184370, NM(271), SITE(123343), t184371, uint32_t(1)); }); })}; invoke(t184366, NM(186), SITE(123344), t184367, uint32_t(2)); }); });
}
} }
(void)({ const Value t184372 = c2_83435; invoke(t184372, NM(184), SITE(123345), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t184373[] = {K2_83417, P15_83428, Value(0.7), Value(1.24), ({ const Value t184374[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_83423, undefined, t184374, uint32_t(1)); }), ({ const Value t184375[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_83423, undefined, t184375, uint32_t(1)); })}; call(G.body_3026, undefined, t184373, uint32_t(6)); });
(void)({ const Value t184376 = P15_83428; ({ const Value t184377[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t184378[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_83423, undefined, t184378, uint32_t(1)); }), Value(false)}; invoke(t184376, NM(113), SITE(123346), t184377, uint32_t(6)); }); });
(void)({ const Value t184379[] = {K2_83417, P15_83428, Value((-1.5)), Value(1.26), ({ const Value t184380[] = {({ Value t184381 = G.SHADE_2948; element(t184381, Jmod(double(i32(num(get(q2_83418, NM(141), SITE(123347)))) & i32(1023.0)), 6.0)); })}; call(f3_83423, undefined, t184380, uint32_t(1)); }), ({ const Value t184382[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_83423, undefined, t184382, uint32_t(1)); })}; call(G.body_3026, undefined, t184379, uint32_t(6)); });
(void)({ const Value t184383[] = {K2_83417, P15_83428, Value((-0.9)), Value(1.2), ({ const Value t184384[] = {({ Value t184385 = G.SHADE_2948; element(t184385, Jmod((double(i32(num(get(q2_83418, NM(141), SITE(123348)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_83423, undefined, t184384, uint32_t(1)); }), ({ const Value t184386[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_83423, undefined, t184386, uint32_t(1)); })}; call(G.body_3026, undefined, t184383, uint32_t(6)); });
(void)({ const Value t184387[] = {K2_83417, P15_83428, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t184387, uint32_t(6)); });
return undefined;
}
// blackbear 94293
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83483 = c[0]; Value q2_83484 = c[1]; Value T6_83485 = c[2]; 
double dir_83486 = (less(({ const Value t184503 = T6_83485; ({ const Value t184504[] = {Value(1.0)}; invoke(t184503, NM(158), SITE(123414), t184504, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184506 = listOf(({ const Value t184505[] = {K2_83483, T6_83485, Value(0.7), Value(26.0)}; call(G.pace3_3059, undefined, t184505, uint32_t(4)); })); Value u_83487 = element(t184506, 0.0); Value a2_83488 = element(t184506, 1.0); Value f3_83489 = get(T6_83485, NM(182), SITE(123415));
(void)({ const Value t184507[] = {K2_83483, a2_83488, Value(function(w13532, "", 0, {K2_83483, q2_83484, Value(dir_83486), u_83487, T6_83485, f3_83489}, 2))}; call(G.faded2_3060, undefined, t184507, uint32_t(3)); });
return undefined;
}
// species 95422
Value w13624(const Call& c) { (void)c;     Value r_83741 = c[0]; 
return (less(r_83741, Value(0.4), 0) ? listed({TX(2197), Value(6.0), Value(11.0)}) : (less(r_83741, Value(0.66), 0) ? listed({TX(8834), Value(3.0), Value(5.5)}) : (less(r_83741, Value(0.86), 0) ? listed({TX(2186), Value(7.0), Value(11.0)}) : listed({TX(2188), Value(7.0), Value(11.0)}))));
}
// function 95943
Value w13657(const Call& c) { (void)c;     Value k_83835 = c[0]; 
return Value(!equal(k_83835, TX(188)));
}
// function 96286
Value w13703(const Call& c) { (void)c;   const double s2_84042 = num(c.fn->held_()[0]);  Value p_84045 = c[0]; 
return ((s2_84042 < 0.0) ? ({ const Value t185512 = p_84045; ({ const Value t185513[] = {Value(function(w13704, "", 2, {}, 2))}; invoke(t185512, NM(16), SITE(124086), t185513, uint32_t(1)); }); }) : p_84045);
}
// roof 97418
Value w13842(const Call& c) { (void)c;   const Value h4_84710 = c.fn->held_()[0]; const Value w_84709 = c.fn->held_()[1];  Value X_84715 = c[0]; Value z_84716 = c[1]; 
return Value(f3337(h4_84710, X_84715, z_84716, get(w_84709, NM(137), SITE(124837))));
}
// picnic 100577
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85274 = c[0]; Value q2_85275 = c[1]; Value T6_85276 = c[2]; 
Value P15_85277 = ({ const Value t188337[] = {K2_85274, T6_85276}; call(G.small8_3371, undefined, t188337, uint32_t(2)); }); Value f3_85278 = get(T6_85276, NM(182), SITE(125674));
(void)({ const Value t188338 = P15_85277; ({ const Value t188339[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t188340[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_85278, undefined, t188340, uint32_t(1)); })}; invoke(t188338, NM(275), SITE(125675), t188339, uint32_t(2)); }); });
(void)({ const Value t188341 = P15_85277; ({ const Value t188342[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t188343[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_85278, undefined, t188343, uint32_t(1)); })}; invoke(t188341, NM(113), SITE(125676), t188342, uint32_t(5)); }); });
for (Walk t188344(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t188344.next();) { const Value t188345 = listOf(t188344.now()); Value x_85279 = element(t188345, 0.0); Value b_85280 = element(t188345, 1.0);
{
(void)({ const Value t188346 = P15_85277; ({ const Value t188347[] = {listed({listed({listed({Value((num(x_85279) - 0.4)), Value(0.0)}), listed({add(x_85279, Value(0.3)), Value(0.5)})}), listed({listed({add(x_85279, Value(0.4)), Value(0.0)}), listed({Value((num(x_85279) - 0.3)), Value(0.5)}), listed({Value((num(x_85279) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_85279) - 0.3)), Value(0.5)}), listed({add(x_85279, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t188346, NM(276), SITE(125677), t188347, uint32_t(3)); }); });
(void)({ const Value t188348[] = {K2_85274, add(get(q2_85275, NM(78), SITE(125678)), x_85279), Value((num(get(q2_85275, NM(139), SITE(125679))) - 0.1)), made(SHAPE(2099), {Value(1.0), TX(1224), Value(0.0), element(G.HUE3_3379, b_85280)})}; call(G.who_3380, undefined, t188348, uint32_t(4)); });
}
}
return undefined;
}
// leaves2 100687
Value w13992(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85304 = c[0]; Value P15_85305 = c[1]; Value x02_85306 = c[2]; Value x12_85307 = c[3]; Value y_85308 = c[4]; Value h4_85309 = c[5]; Value sd_85310 = c[6]; Value mat5_85311 = c[7]; Value t188410 = c[8]; if (t188410.undef()) t188410 = Value(0.0); Value n3_85312 = t188410; 
const Value t188411 = K2_85304; needObject(t188411); Value c2_85313 = get(t188411, NM(160), SITE(125713));
(void)({ Value t188412 = n3_85312; if (!truthy(t188412)) { t188412 = Value(Jround((((num(x12_85307) - num(x02_85306)) / num(h4_85309)) * 1.7))); n3_85312 = t188412; } t188412; });
{ double e_85314 = 0.0;
for (; (e_85314 < 3.0); (e_85314 = (e_85314 + 1.0))) {
{
(void)({ const Value t188414 = c2_85313; invoke(t188414, NM(180), SITE(125714), nullptr, uint32_t(0)); });
{ double i_85315 = e_85314;
for (; ({ double t188416 = i_85315; less(Value(t188416), n3_85312, 0); }); (void)(i_85315 = (i_85315 + 3.0))) {
{
Value X_85316 = ({ const Value t188417[] = {x02_85306, x12_85307, Value(({ double t188420 = ({ double t188419 = i_85315; (t188419 + (0.5 * num(({ const Value t188418[] = {sd_85310, Value(i_85315)}; call(G.hash_264, undefined, t188418, uint32_t(2)); })))); }); (t188420 / num(n3_85312)); }))}; call(G.mix3_261, undefined, t188417, uint32_t(3)); }); double r_85317 = (num(h4_85309) * (0.4 + (0.35 * num(({ const Value t188421[] = {sd_85310, Value(i_85315), Value(1.0)}; call(G.hash_264, undefined, t188421, uint32_t(3)); }))))); Value Y_85318 = ({ Value t188424 = add(y_85308, Value((r_85317 * 0.55))); add(t188424, Value(({ double t188423 = (num(h4_85309) * 0.5); (t188423 * num(({ const Value t188422[] = {sd_85310, Value(i_85315), Value(2.0)}; call(G.hash_264, undefined, t188422, uint32_t(3)); }))); }))); });
(void)({ const Value t188425 = c2_85313; ({ const Value t188426[] = {({ Value t188429 = ({ const Value t188427 = P15_85305; ({ const Value t188428[] = {X_85316}; invoke(t188427, NM(114), SITE(125715), t188428, uint32_t(1)); }); }); add(t188429, Value((r_85317 * num(get(P15_85305, NM(265), SITE(125716)))))); }), ({ const Value t188430 = P15_85305; ({ const Value t188431[] = {Y_85318}; invoke(t188430, NM(271), SITE(125717), t188431, uint32_t(1)); }); })}; invoke(t188425, NM(187), SITE(125718), t188426, uint32_t(2)); }); });
(void)({ const Value t188432 = c2_85313; ({ const Value t188433[] = {({ const Value t188434 = P15_85305; ({ const Value t188435[] = {X_85316}; invoke(t188434, NM(114), SITE(125719), t188435, uint32_t(1)); }); }), ({ const Value t188436 = P15_85305; ({ const Value t188437[] = {Y_85318}; invoke(t188436, NM(271), SITE(125720), t188437, uint32_t(1)); }); }), Value((r_85317 * num(get(P15_85305, NM(265), SITE(125721))))), Value(0.0), Value(G.TAU52_3325)}; invoke(t188432, NM(196), SITE(125722), t188433, uint32_t(5)); }); });
}
} }
(void)({ const Value t188440 = ({ const Value t188438[] = {({ Value t188439 = G.LEAF4_3333; element(t188439, e_85314); })}; call(mat5_85311, undefined, t188438, uint32_t(1)); }); set(c2_85313, NM(27), t188440, SITE(125723)); t188440; });
(void)({ const Value t188441 = c2_85313; invoke(t188441, NM(182), SITE(125724), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pieces 101349
Value w14036(const Call& c) { (void)c;     Value K2_85564 = c[0]; 
return ({ Arr* t189145 = array(2); spread(t189145, f3592(K2_85564)); spread(t189145, f3536(K2_85564)); Value{t189145}; });
}
// drillhole 101773
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85781 = c[0]; Value i_85782 = c[1]; Value T6_85783 = c[2]; 
Value P15_85784 = ({ const Value t189730[] = {K2_85781, i_85782, T6_85783}; call(G.begin2_3370, undefined, t189730, uint32_t(3)); }); Value mat5_85785 = ({ const Value t189731[] = {K2_85781, T6_85783}; call(G.matOf_3387, undefined, t189731, uint32_t(2)); }); const Value t189732 = K2_85781; needObject(t189732); Value c2_85786 = get(t189732, NM(160), SITE(126451)); Value L5_85787 = get(t189732, NM(192), SITE(126452)); Value time_85788 = get(t189732, NM(154), SITE(126453));
(void)({ const Value t189733 = P15_85784; ({ const Value t189734[] = {f3666(P15_85784, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t189733, NM(276), SITE(126454), t189734, uint32_t(3)); }); });
(void)({ const Value t189735 = P15_85784; ({ const Value t189736[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t189737[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_85785, undefined, t189737, uint32_t(1)); })}; invoke(t189735, NM(113), SITE(126455), t189736, uint32_t(5)); }); });
(void)({ const Value t189742 = ({ const Value t189738 = K2_85781; ({ const Value t189739[] = {({ const Value t189740 = K2_85781; ({ const Value t189741[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_85787, NM(224), SITE(126456)))))}; invoke(t189740, NM(264), SITE(126457), t189741, uint32_t(3)); }); })}; invoke(t189738, NM(263), SITE(126458), t189739, uint32_t(1)); }); }); set(c2_85786, NM(27), t189742, SITE(126459)); t189742; });
(void)({ const Value t189743 = c2_85786; invoke(t189743, NM(180), SITE(126460), nullptr, uint32_t(0)); });
(void)({ const Value t189744 = c2_85786; ({ const Value t189745[] = {({ const Value t189746 = P15_85784; ({ const Value t189747[] = {Value(0.0)}; invoke(t189746, NM(114), SITE(126461), t189747, uint32_t(1)); }); }), ({ const Value t189748 = P15_85784; ({ const Value t189749[] = {Value((-0.1))}; invoke(t189748, NM(271), SITE(126462), t189749, uint32_t(1)); }); }), Value((5.0 * num(get(P15_85784, NM(265), SITE(126463))))), Value((0.9 * num(get(P15_85784, NM(265), SITE(126464))))), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189744, NM(181), SITE(126465), t189745, uint32_t(7)); }); });
(void)({ const Value t189750 = c2_85786; invoke(t189750, NM(182), SITE(126466), nullptr, uint32_t(0)); });
(void)({ const Value t189751 = c2_85786; invoke(t189751, NM(184), SITE(126467), nullptr, uint32_t(0)); });
const Value t189753 = listOf(({ const Value t189752[] = {add(time_85788, Value(Jmod(num(get(i_85782, NM(137), SITE(126468))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3373, undefined, t189752, uint32_t(3)); })); Value y_85789 = element(t189753, 0.0); Value b_85790 = add(Value(9.0), y_85789);
(void)({ const Value t189754 = P15_85784; ({ const Value t189755[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_85790, Value(2.0))})})}), null, Value(1.0)}; invoke(t189754, NM(276), SITE(126469), t189755, uint32_t(3)); }); });
(void)({ const Value t189756 = P15_85784; ({ const Value t189757[] = {listed({listed({Value((-1.4)), Value((num(b_85790) - 2.6))}), listed({Value((-1.6)), add(b_85790, Value(1.0))}), listed({Value((-1.4)), add(b_85790, Value(2.2)), Value(0.0), add(b_85790, Value(2.2))}), listed({Value(1.4), add(b_85790, Value(2.2)), Value(1.6), add(b_85790, Value(1.0))}), listed({Value(1.4), Value((num(b_85790) - 2.6))})}), ({ const Value t189758[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_85785, undefined, t189758, uint32_t(1)); })}; invoke(t189756, NM(522), SITE(126470), t189757, uint32_t(2)); }); });
(void)({ const Value t189759 = P15_85784; ({ const Value t189760[] = {Value(0.0), add(b_85790, Value(0.4)), Value(0.7), ({ const Value t189761[] = {K2_85781, Value(0.3), G.CYAN2_3362}; call(G.pane3_2706, undefined, t189761, uint32_t(3)); }), Value(true)}; invoke(t189759, NM(262), SITE(126471), t189760, uint32_t(5)); }); });
(void)({ const Value t189762 = P15_85784; ({ const Value t189763[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t189764[] = {element(G.HULL4_3367, 1.0)}; call(mat5_85785, undefined, t189764, uint32_t(1)); })}; invoke(t189762, NM(113), SITE(126472), t189763, uint32_t(5)); }); });
(void)({ const Value t189765 = P15_85784; ({ const Value t189766[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t189767[] = {K2_85781, Value(0.5)}; call(G.pane3_2706, undefined, t189767, uint32_t(2)); })}; invoke(t189765, NM(113), SITE(126473), t189766, uint32_t(5)); }); });
(void)({ const Value t189768 = P15_85784; ({ const Value t189769[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t189770[] = {K2_85781, Value(0.6)}; call(G.pane3_2706, undefined, t189770, uint32_t(2)); })}; invoke(t189768, NM(113), SITE(126474), t189769, uint32_t(5)); }); });
(void)({ Value t189773 = ({ const Value t189771[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_85785, undefined, t189771, uint32_t(1)); }); f3664(K2_85781, P15_85784, 28.0, Value(5.0), Value(2.4), Value(0.8), t189773, ({ const Value t189772[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_85785, undefined, t189772, uint32_t(1)); })); });
(void)({ const Value t189774[] = {K2_85781, Value((num(get(i_85782, NM(78), SITE(126475))) - 9.0)), Value((num(get(i_85782, NM(139), SITE(126476))) - 2.0)), made(SHAPE(1442), {Value(1.0), TX(979)})}; call(G.who_3380, undefined, t189774, uint32_t(4)); });
return undefined;
}
// iceblock 102083
Value w14093(const Call& c) { (void)c;     Value q2_85939 = c[0]; 
return ({ const Value t190177[] = {Value(5.0), Value(function(w14094, "", 1, {}, 2))}; call(q2_85939, undefined, t190177, uint32_t(2)); });
}
// ume 102416
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value d_86035 = c[0]; 
return ({ const Value t190293[] = {d_86035, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3428, undefined, t190293, uint32_t(5)); });
}
// shade8 102548
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86155 = c[0]; Value t190506 = c[1]; if (t190506.undef()) t190506 = Value(0.3); Value a2_86156 = t190506; 
return ({ const Value t190507 = K2_86155; ({ const Value t190508[] = {G.BLACK21_3419, a2_86156}; invoke(t190507, NM(263), SITE(126921), t190508, uint32_t(2)); }); });
}
// mod2 103287
Value w14205(const Call& c) { (void)c;     Value a2_86494 = c[0]; Value n3_86495 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_86494), num(n3_86495))), n3_86495)), num(n3_86495)));
}
// z 108085
Value w14528(const Call& c) { Globals& G = *now_; (void)c;     Value X_88549 = c[0]; 
return Value((equal(get(get(X_88549, NM(121), SITE(130062)), NM(122), SITE(130063)), TX(2340)) ? 60.0 : G.FZ_3489));
}
// species 108248
Value w14562(const Call& c) { (void)c;     Value r_88675 = c[0]; 
return (less(r_88675, Value(0.3), 0) ? listed({TX(2461), Value(9.0), Value(17.0)}) : (less(r_88675, Value(0.5), 0) ? listed({TX(2392), Value(8.0), Value(14.0)}) : (less(r_88675, Value(0.66), 0) ? listed({TX(2487), Value(3.0), Value(5.0)}) : (less(r_88675, Value(0.84), 0) ? listed({TX(1725), Value(5.0), Value(8.0)}) : listed({TX(8984), Value(7.0), Value(11.0)})))));
}
// function 108821
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_88692 = c[0]; Value d_88693 = c[1]; 
double k_88694 = Jround(num(d_88693));
if (!(k_88694 == G.bloomed_3658)) {
{
(void)(G.bloomed_3658 = k_88694);
double u_88695 = ({ Value t196618 = ({ const Value t196616[] = {Value(k_88694), Value(78.0), Value(112.0)}; call(G.ease_263, undefined, t196616, uint32_t(3)); }); (num(t196618) * (1.0 - num(({ const Value t196617[] = {Value(k_88694), Value(284.0), Value(322.0)}; call(G.ease_263, undefined, t196617, uint32_t(3)); })))); });
for (Walk t196619(G.bloom3_3656); t196619.next();) { const Value t196620 = listOf(t196619.now()); Value r_88696 = element(t196620, 0.0); Value b_88697 = element(t196620, 1.0);
(void)({ const double t196621 = (num(b_88697) * u_88695); set(r_88696, NM(1369), Value(t196621), SITE(130087)); t196621; });
}
}
}
return ({ const Value t196622[] = {leaf4_88692, d_88693}; call(G.leaves3_3657, undefined, t196622, uint32_t(2)); });
}
// clear 111672
Value w14813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_89913 = c[0]; Value X_89914 = c[1]; Value z_89915 = c[2]; 
double k_89916 = 1.0;
for (Walk t198653(lines7_89913); t198653.next();) { Value l_89917 = t198653.now();
if (({ double t198654 = std::fabs((num(X_89914) - num(get(l_89917, NM(78), SITE(131421))))); (t198654 < (num(get(l_89917, NM(371), SITE(131422))) - 20.0)); })) {
(void)(k_89916 = ({ double t198656 = k_89916; Jmin(t198656, num(({ const Value t198655[] = {Value(std::fabs((num(z_89915) - num(get(l_89917, NM(139), SITE(131423)))))), add(get(l_89917, NM(326), SITE(131424)), Value(5.0)), add(get(l_89917, NM(326), SITE(131425)), Value(7.0))}; call(G.ease_263, undefined, t198655, uint32_t(3)); }))); }));
}
}
return Value(k_89916);
}
// dir 113392
Value w14915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_90443 = c[0]; Value s2_90444 = c[1]; 
double k_90445 = Jround((num(s2_90444) / 10.0));
if (!equal(get(self, NM(3351), SITE(131983)), Value(k_90445))) {
{
(void)({ const double t199414 = k_90445; set(self, NM(3351), Value(t199414), SITE(131984)); t199414; });
Value a2_90446 = get(({ const Value t199415 = get(sc_90443, NM(153), SITE(131985)); ({ const Value t199416[] = {Value((k_90445 * 10.0)), Value(object())}; invoke(t199415, NM(54), SITE(131986), t199416, uint32_t(2)); }); }), NM(126), SITE(131987));
(void)({ const Value t199417 = listed({Value(std::cos(num(a2_90446))), Value(std::sin(num(a2_90446)))}); set(self, NM(2920), t199417, SITE(131988)); t199417; });
}
}
return get(self, NM(2920), SITE(131989));
}
// L5 113537
Value w14941(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_90535 = c.fn->held_()[0]; const Value h4_90532 = c.fn->held_()[1]; const Value s2_90536 = c.fn->held_()[2]; const Value f3_90533 = c.fn->held_()[3];  Value l_90541 = c[0]; 
double side8_90542 = (less(l_90541, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_90543 = ({ const Value t199579[] = {w_90535, h4_90532, Value(side8_90542)}; call(G.place32_3255, undefined, t199579, uint32_t(3)); });
return ({ const Value t199580 = Q6_90543; ({ const Value t199581[] = {((side8_90542 < 0.0) ? s2_90536 : Value((num(({ Value t199582 = get(h4_90532, NM(126), SITE(132139)); add(t199582, get(h4_90532, NM(127), SITE(132140))); })) - num(s2_90536)))), Value(Jmax(30.0, num(({ const Value t199583 = self; ({ const Value t199584[] = {Value(side8_90542), f3_90533, l_90541}; invoke(t199583, NM(3356), SITE(132141), t199584, uint32_t(3)); }); }))))}; invoke(t199580, NM(279), SITE(132142), t199581, uint32_t(2)); }); });
}
// function 113755
Value w14994(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90798 = c.fn->held_()[0];  Value i_90799 = c[0]; 
return Value(({ double t200122 = std::fabs((num(get(i_90799, NM(78), SITE(132412))) - num(s2_90798))); less(Value(t200122), add(get(G.STOP_824, NM(131), SITE(132413)), Value(30.0)), 0); }));
}
// function 113864
Value w15020(const Call& c) { (void)c;   Box* s2_90966 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_90967 = c[0]; 
return Value((std::fabs((num(g_90967) - num(s2_90966->v))) < 1.1));
}
// function 113991
Value w15049(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91132 = c.fn->held_()[0]; const Value q2_91133 = c.fn->held_()[1];  Value o_91147 = c[0]; 
return ({ const Value t200479[] = {Value(({ double t200481 = (num(o_91147) - num(element(p_91132, 4.0))); (t200481 / ({ Value t200480 = element(q2_91133, 4.0); (num(t200480) - num(element(p_91132, 4.0))); })); }))}; call(G.clamp4_260, undefined, t200479, uint32_t(1)); });
}
// function 114094
Value w15076(const Call& c) { (void)c;   const Value o_91265 = c.fn->held_()[0];  Value f3_91281 = c[0]; 
return add(({ const Value t200667[] = {f3_91281}; call(o_91265, undefined, t200667, uint32_t(1)); }), Value(2.2));
}
// molten 114133
Value w15096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91357 = c[0]; Value h4_91358 = c[1]; Value Q6_91359 = c[2]; Value l_91360 = c[3]; const Value t200742 = c[4]; needObject(t200742); Value z_91361 = get(t200742, NM(139), SITE(132777)); 
const Value t200743 = k_91357; needObject(t200743); Value F7_91362 = get(t200743, NM(312), SITE(132778)); Value pt_91363 = get(t200743, NM(3358), SITE(132779)); Value band7_91364 = get(t200743, NM(725), SITE(132780)); Value o_91365 = Value(function(w15097, "o", 1, {Q6_91359, z_91361, self}, 2)); Value m3_91366 = ({ const Value t200744 = l_91360; ({ const Value t200745[] = {Value(function(w15098, "", 1, {h4_91358}, 2))}; invoke(t200744, NM(53), SITE(132781), t200745, uint32_t(1)); }); });
if (less(lengthOf(m3_91366, SITE(132782)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t200746[] = {m3_91366, Value(function(w15099, "", 1, {o_91365}, 2)), Value(0.1), Value(function(w15100, "", 1, {o_91365}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_91364, undefined, t200746, uint32_t(7)); });
(void)({ const Value t200747[] = {m3_91366, Value(function(w15101, "", 1, {o_91365}, 2)), Value(0.16), Value(function(w15102, "", 1, {o_91365}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_91364, undefined, t200747, uint32_t(7)); });
for (Walk t200748(listed({Value((-3.6)), Value(3.6)})); t200748.next();) { Value e_91373 = t200748.now();
{
(void)({ const Value t200749[] = {m3_91366, Value(function(w15103, "", 1, {o_91365, e_91373}, 2)), Value((-0.3)), Value(function(w15104, "", 1, {o_91365, e_91373}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3364), SITE(132783))}; call(band7_91364, undefined, t200749, uint32_t(7)); });
(void)({ const Value t200750[] = {m3_91366, Value(function(w15105, "", 1, {o_91365, e_91373}, 2)), Value(0.9), Value(function(w15106, "", 1, {o_91365, e_91373}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3364), SITE(132784))}; call(band7_91364, undefined, t200750, uint32_t(7)); });
}
}
if (truthy(get(self, NM(581), SITE(132785)))) {
{ double i_91378 = 0.0;
for (; ({ double t200752 = (i_91378 + 1.0); less(Value(t200752), lengthOf(m3_91366, SITE(132786)), 0); }); (i_91378 = (i_91378 + 1.0))) {
{
Value f3_91379 = ({ const Value t200753[] = {element(m3_91366, i_91378)}; call(F7_91362, undefined, t200753, uint32_t(1)); }); Value g_91380 = ({ const Value t200754[] = {element(m3_91366, (i_91378 + 1.0))}; call(F7_91362, undefined, t200754, uint32_t(1)); });
(void)({ const Value t200755 = self; ({ const Value t200756[] = {({ const Value t200757[] = {f3_91379, ({ const Value t200758[] = {f3_91379}; call(o_91365, undefined, t200758, uint32_t(1)); }), Value(0.0)}; call(pt_91363, undefined, t200757, uint32_t(3)); }), ({ const Value t200759[] = {g_91380, ({ const Value t200760[] = {g_91380}; call(o_91365, undefined, t200760, uint32_t(1)); }), Value(0.0)}; call(pt_91363, undefined, t200759, uint32_t(3)); }), ({ const Value t200761[] = {g_91380, ({ const Value t200762[] = {g_91380}; call(o_91365, undefined, t200762, uint32_t(1)); }), Value(26.0)}; call(pt_91363, undefined, t200761, uint32_t(3)); }), ({ const Value t200763[] = {f3_91379, ({ const Value t200764[] = {f3_91379}; call(o_91365, undefined, t200764, uint32_t(1)); }), Value(26.0)}; call(pt_91363, undefined, t200763, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t200755, NM(1013), SITE(132787), t200756, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 114137
Value w15101(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0];  Value f3_91371 = c[0]; 
return Value((num(({ const Value t200769[] = {f3_91371}; call(o_91365, undefined, t200769, uint32_t(1)); })) - 0.9));
}
// o 114223
Value w15130(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_91508 = c.fn->held_()[0]; const Value z_91510 = c.fn->held_()[1];  Value f3_91525 = c[0]; 
return ({ const Value t200933 = self; ({ const Value t200934[] = {get(Q6_91508, NM(115), SITE(132902)), f3_91525, z_91510}; invoke(t200933, NM(437), SITE(132903), t200934, uint32_t(3)); }); });
}
// km 114304
Value w15146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_91591 = c[0]; Value out10_91592 = c[1]; Value i_91593 = c[2]; 
(void)({ const bool t201010 = true; set(i_91593, NM(1033), Value(t201010), SITE(132980)); t201010; });
Value c2_91594 = get(self, NM(160), SITE(132981)); double w_91595 = 96.0; double h4_91596 = 48.0;
(void)({ const double t201011 = w_91595; set(get(c2_91594, NM(1419), SITE(132982)), NM(29), Value(t201011), SITE(132983)); t201011; });
(void)({ const double t201012 = h4_91596; set(get(c2_91594, NM(1419), SITE(132984)), NM(42), Value(t201012), SITE(132985)); t201012; });
(void)({ const Value t201013 = TX(9170); set(c2_91594, NM(27), t201013, SITE(132986)); t201013; });
(void)({ const Value t201014 = c2_91594; ({ const Value t201015[] = {Value(0.0), Value(0.0), Value(w_91595), Value(h4_91596)}; invoke(t201014, NM(46), SITE(132987), t201015, uint32_t(4)); }); });
(void)({ const Value t201016 = TX(9171); set(c2_91594, NM(179), t201016, SITE(132988)); t201016; });
(void)({ const double t201017 = 3.0; set(c2_91594, NM(183), Value(t201017), SITE(132989)); t201017; });
(void)({ const Value t201018 = c2_91594; ({ const Value t201019[] = {Value(2.0), Value(2.0), Value((w_91595 - 4.0)), Value((h4_91596 - 4.0))}; invoke(t201018, NM(389), SITE(132990), t201019, uint32_t(4)); }); });
(void)({ const Value t201020 = TX(9172); set(c2_91594, NM(27), t201020, SITE(132991)); t201020; });
(void)({ const Value t201021 = TX(9173); set(c2_91594, NM(26), t201021, SITE(132992)); t201021; });
(void)({ const Value t201022 = TX(11); set(c2_91594, NM(31), t201022, SITE(132993)); t201022; });
(void)({ const Value t201023 = TX(2530); set(c2_91594, NM(1849), t201023, SITE(132994)); t201023; });
(void)({ const Value t201024 = c2_91594; ({ const Value t201025[] = {get(i_91593, NM(39), SITE(132995)), Value((w_91595 / 2.0)), Value(((h4_91596 / 2.0) + 2.0))}; invoke(t201024, NM(33), SITE(132996), t201025, uint32_t(3)); }); });
Value t_91597 = ({ const Value t201026 = get(self, NM(339), SITE(132997)); ({ const Value t201027[] = {Value(w_91595), Value(h4_91596)}; invoke(t201026, NM(1397), SITE(132998), t201027, uint32_t(2)); }); });
(void)({ const Value t201028 = get(self, NM(339), SITE(132999)); ({ const Value t201029[] = {t_91597, get(c2_91594, NM(1419), SITE(133000))}; invoke(t201028, NM(182), SITE(133001), t201029, uint32_t(2)); }); });
(void)({ const Value t201030 = made(SHAPE(2181), {t_91597, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w15147, "free", 0, {t_91597, self}, 2))}); set(i_91593, NM(1794), t201030, SITE(133002)); t201030; });
Value p_91598 = ({ const Value t201031 = sc_91591; ({ const Value t201032[] = {Value((num(get(i_91593, NM(114), SITE(133003))) - 1.4)), out10_91592}; invoke(t201031, NM(194), SITE(133004), t201032, uint32_t(2)); }); });
(void)({ const Value t201033 = sc_91591; ({ const Value t201034[] = {i_91593, out10_91592, p_91598, Value((-7.15)), get(p_91598, NM(221), SITE(133005))}; invoke(t201033, NM(831), SITE(133006), t201034, uint32_t(5)); }); });
return undefined;
}
// F7 114606
Value f15185(Value s2_91798, Value sc_91785, Value out10_91786) { 
return ({ const Value t201414 = sc_91785; ({ const Value t201415[] = {s2_91798, out10_91786}; invoke(t201414, NM(194), SITE(133416), t201415, uint32_t(2)); }); });
}
// convex 115083
Value w15213(const Call& c) { (void)c;     Value p_91928 = c[0]; 
{ double i_91929 = 0.0;
for (; ({ double t201555 = i_91929; less(Value(t201555), lengthOf(p_91928, SITE(133528)), 0); }); (i_91929 = (i_91929 + 1.0))) {
{
Value a2_91930 = element(p_91928, i_91929); Value b_91931 = element(p_91928, ({ double t201556 = (i_91929 + 1.0); Jmod(t201556, num(lengthOf(p_91928, SITE(133529)))); })); Value c2_91932 = element(p_91928, ({ double t201557 = (i_91929 + 2.0); Jmod(t201557, num(lengthOf(p_91928, SITE(133530)))); }));
if ((({ double t201564 = ({ double t201560 = ({ Value t201558 = element(b_91931, 0.0); (num(t201558) - num(element(a2_91930, 0.0))); }); (t201560 * ({ Value t201559 = element(c2_91932, 1.0); (num(t201559) - num(element(b_91931, 1.0))); })); }); (t201564 - ({ double t201563 = ({ Value t201561 = element(b_91931, 1.0); (num(t201561) - num(element(a2_91930, 1.0))); }); (t201563 * ({ Value t201562 = element(c2_91932, 0.0); (num(t201562) - num(element(b_91931, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// half 115117
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value p_91933 = c[0]; Value a2_91934 = c[1]; Value b_91935 = c[2]; Value keep4_91936 = c[3]; 
Value out10_91937 = Value(array());
{ double i_91940 = 0.0; double j_91941 = (num(lengthOf(p_91933, SITE(133531))) - 1.0);
for (; ({ double t201567 = i_91940; less(Value(t201567), lengthOf(p_91933, SITE(133532)), 0); }); (void)(j_91941 = ({ const double t201565 = i_91940; i_91940 = (t201565 + 1.0); t201565; }))) {
{
double e_91942 = f15215(element(p_91933, j_91941), b_91935, a2_91934, keep4_91936); double f3_91943 = f15215(element(p_91933, i_91940), b_91935, a2_91934, keep4_91936);
if (!((e_91942 >= 0.0) == (f3_91943 >= 0.0))) {
{
double t_91944 = (e_91942 / (e_91942 - f3_91943));
(void)({ const Value t201568 = out10_91937; ({ const Value t201569[] = {listed({({ const Value t201570[] = {element(element(p_91933, j_91941), 0.0), element(element(p_91933, i_91940), 0.0), Value(t_91944)}; call(G.mix3_261, undefined, t201570, uint32_t(3)); }), ({ const Value t201571[] = {element(element(p_91933, j_91941), 1.0), element(element(p_91933, i_91940), 1.0), Value(t_91944)}; call(G.mix3_261, undefined, t201571, uint32_t(3)); })})}; invoke(t201568, NM(2), SITE(133533), t201569, uint32_t(1)); }); });
}
}
if ((f3_91943 >= 0.0)) {
(void)({ const Value t201572 = out10_91937; ({ const Value t201573[] = {element(p_91933, i_91940)}; invoke(t201572, NM(2), SITE(133534), t201573, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_91937, SITE(133535)), Value(2.0), 1) && less(({ const Value t201574[] = {({ const Value t201575[] = {out10_91937}; call(G.area4_3953, undefined, t201575, uint32_t(1)); })}; call(G.abs10_3952, undefined, t201574, uint32_t(1)); }), Value(0.001), 1)) ? out10_91937 : null);
}
// function 115749
Value w15239(const Call& c) { (void)c;     Value s2_92027 = c[0]; 
return Value((less(get(s2_92027, NM(4), SITE(133679)), Value(1.6), 1) && less(get(s2_92027, NM(203), SITE(133680)), Value(1.4), 1)));
}
// arena 116072
Value w15250(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7731;
}
// calm 118431
Value w15389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92513 = c[0]; Value side8_92514 = c[1]; Value o_92515 = c[2]; Value z_92516 = c[3]; 
return ({ const Value t202946 = self; ({ const Value t202947[] = {p_92513, side8_92514, o_92515, z_92516}; invoke(t202946, NM(1516), SITE(134534), t202947, uint32_t(4)); }); });
}
// once 118586
Value w15407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92645 = c[0]; Value side8_92646 = c[1]; Value j_92647 = c[2]; Value p_92648 = c[3]; Value o_92649 = c[4]; Value z_92650 = c[5]; 
if (!truthy(q2_92645)) {
return ({ const Value t203219 = self; ({ const Value t203220[] = {p_92648, side8_92646, o_92649, z_92650}; invoke(t203219, NM(949), SITE(134758), t203220, uint32_t(4)); }); });
}
if (truthy(({ const Value t203221 = get(q2_92645, NM(432), SITE(134759)); !truthy(t203221) ? t203221 : Value(less(j_92647, get(q2_92645, NM(363), SITE(134760)), 3)); }))) {
return ({ const Value t203222 = self; ({ const Value t203223[] = {q2_92645, side8_92646, j_92647}; invoke(t203222, NM(3410), SITE(134761), t203223, uint32_t(3)); }); });
}
double n3_92651 = (less(side8_92646, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_92645, NM(247), SITE(134762)), n3_92651), j_92647), o_92649)) {
return element(element(get(q2_92645, NM(160), SITE(134763)), n3_92651), j_92647);
}
Value h4_92652 = ({ const Value t203224 = self; ({ const Value t203225[] = {p_92648, side8_92646, o_92649, z_92650}; invoke(t203224, NM(949), SITE(134764), t203225, uint32_t(4)); }); });
(void)({ const Value t203226 = o_92649; put(element(get(q2_92645, NM(247), SITE(134765)), n3_92651), j_92647, t203226); t203226; });
return ({ const Value t203227 = h4_92652; put(element(get(q2_92645, NM(160), SITE(134766)), n3_92651), j_92647, t203227); t203227; });
}
// both2 118719
Value w15421(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_92774 = c.fn->held_()[0]; const Value t_92776 = c.fn->held_()[1]; const Value b_92775 = c.fn->held_()[2];  Value k_92785 = c[0]; 
Value p_92786 = ({ const Value t203478 = self; ({ const Value t203479[] = {element(element(get(get(self, NM(79), SITE(134948)), NM(400), SITE(134949)), a2_92774), k_92785)}; invoke(t203478, NM(586), SITE(134950), t203479, uint32_t(1)); }); }); Value q2_92787 = ((less(t_92776, Value(0.002), 1) && !equal(a2_92774, b_92775)) ? ({ const Value t203480 = self; ({ const Value t203481[] = {element(element(get(get(self, NM(79), SITE(134951)), NM(400), SITE(134952)), b_92775), k_92785)}; invoke(t203480, NM(586), SITE(134953), t203481, uint32_t(1)); }); }) : p_92786);
return (truthy(({ const Value t203484 = p_92786; !truthy(t203484) ? t203484 : q2_92787; })) ? ({ const Value t203482[] = {p_92786, q2_92787, t_92776}; call(G.mixc11_4134, undefined, t203482, uint32_t(3)); }) : ({ const Value t203483 = p_92786; truthy(t203483) ? t203483 : q2_92787; }));
}
// function 118850
Value w15443(const Call& c) { (void)c;     Value i_92946 = c[0]; 
return Value((equal(get(i_92946, NM(57), SITE(135485)), TX(61)) && !truthy(get(i_92946, NM(125), SITE(135486)))));
}
// function 119170
Value w15507(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93198 = c.fn->held_()[0];  Value i_93199 = c[0]; 
double d_93200 = std::fabs(({ Value t204321 = get(p_93198, NM(78), SITE(135741)); (num(t204321) - num(get(i_93199, NM(78), SITE(135742)))); }));
return Value((((d_93200 > 103.0) && less(Value(d_93200), add(get(G.STOP_824, NM(131), SITE(135743)), Value(20.0)), 0)) && ({ double t204324 = (({ Value t204323 = ({ const Value t204322[] = {Value(d_93200)}; call(G.slip_829, undefined, t204322, uint32_t(1)); }); (num(t204323) * num(get(G.YARD_1457, NM(576), SITE(135744)))); }) - 1.75); less(Value(t204324), add(get(p_93198, NM(1779), SITE(135745)), Value(1.0)), 0); })));
}
// lift6 119486
double f15571(Value X_93502, Value g_93485, Value to2_93488) { 
double u_93503 = 0.0;
if (!truthy(get(g_93485, NM(57), SITE(136281)))) {
for (Walk t204987(to2_93488); t204987.next();) { Value i_93504 = t204987.now();
(void)(u_93503 = ({ double t204988 = u_93503; Jmax(t204988, (1.0 - ((less(X_93502, add(get(i_93504, NM(78), SITE(136285)), Value(0.1)), 2) ? (num(get(i_93504, NM(78), SITE(136282))) - num(X_93502)) : (less(X_93502, Value((num(get(i_93504, NM(76), SITE(136284))) - 0.1)), 3) ? (num(X_93502) - num(get(i_93504, NM(76), SITE(136283)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_93503);
}
// tops2 119660
Value w15601(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_93744 = c.fn->held_()[0]; const Value out10_93742 = c.fn->held_()[1]; const Value side8_93740 = c.fn->held_()[2]; const Value w_93743 = c.fn->held_()[3];  Value s2_93747 = c[0]; Value j_93748 = c[1]; Value D10_93749 = c[2]; 
Value key7_93750 = add(Value((num(s2_93747) * 64.0)), j_93748);
Value v_93751 = ({ const Value t205291 = M7_93744; ({ const Value t205292[] = {key7_93750}; invoke(t205291, NM(197), SITE(136540), t205292, uint32_t(1)); }); });
if (({ Value t205293 = v_93751; !equal(t205293, ({ 0.0; undefined; })); })) {
return v_93751;
}
(void)(v_93751 = Value(0.0));
Value p_93752 = ({ const Value t205294 = self; ({ const Value t205295[] = {s2_93747, out10_93742}; invoke(t205294, NM(194), SITE(136541), t205295, uint32_t(2)); }); }); Value o_93753 = ({ Value t205296 = (less(side8_93740, Value(0.0), 0) ? get(p_93752, NM(1764), SITE(136542)) : get(p_93752, NM(1765), SITE(136543))); add(t205296, element(D10_93749, j_93748)); }); Value y_93754 = ({ const Value t205297 = self; ({ const Value t205298[] = {p_93752, Value((num(side8_93740) * num(o_93753)))}; invoke(t205297, NM(1772), SITE(136544), t205298, uint32_t(2)); }); });
if (less(y_93754, Value(78.0), 1)) {
{
Value h4_93755 = ({ const Value t205299 = self; ({ const Value t205300[] = {p_93752, side8_93740, o_93753, y_93754}; invoke(t205299, NM(949), SITE(136545), t205300, uint32_t(4)); }); });
if ((less(side8_93740, Value(0.0), 1) || equal(({ const Value t205301 = self; ({ const Value t205302[] = {s2_93747, y_93754, h4_93755}; invoke(t205301, NM(1579), SITE(136546), t205302, uint32_t(3)); }); }), null))) {
(void)(v_93751 = ({ const Value t205303 = self; ({ const Value t205304[] = {s2_93747, y_93754, h4_93755, side8_93740}; invoke(t205303, NM(1071), SITE(136547), t205304, uint32_t(4)); }); }));
}
if (less(v_93751, Value(0.0), 1)) {
(void)(v_93751 = Value(({ Value t205313 = v_93751; (num(t205313) * ({ double t205312 = (1.0 - num(({ const Value t205305[] = {Value(({ Value t205310 = ({ const Value t205306 = get(self, NM(79), SITE(136548)); ({ const Value t205307[] = {Value((num(s2_93747) - 9.0)), y_93754, side8_93740}; invoke(t205306, NM(333), SITE(136549), t205307, uint32_t(3)); }); }); Jmax(num(t205310), num(({ const Value t205308 = get(self, NM(79), SITE(136550)); ({ const Value t205309[] = {add(s2_93747, Value(9.0)), y_93754, side8_93740}; invoke(t205308, NM(333), SITE(136551), t205309, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_263, undefined, t205305, uint32_t(3)); }))); (t205312 * (6.5 + (7.0 * num(({ const Value t205311[] = {get(w_93743, NM(137), SITE(136552)), Value(78.0), Value(Jround(num(s2_93747))), Value(double(i32(num(y_93754)) | i32(0.0)))}; call(G.hash_264, undefined, t205311, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t205314 = M7_93744; ({ const Value t205315[] = {key7_93750, v_93751}; invoke(t205314, NM(200), SITE(136553), t205315, uint32_t(2)); }); });
return v_93751;
}
// at18 120267
Value w15675(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_94288 = num(c.fn->held_()[0]); const Value i_94271 = c.fn->held_()[1]; const double ca_94278 = num(c.fn->held_()[2]); const Value out10_94272 = c.fn->held_()[3]; const Value o_94290 = c.fn->held_()[4]; const double sa_94279 = num(c.fn->held_()[5]); const Value p_94289 = c.fn->held_()[6]; const Value down5_94292 = c.fn->held_()[7]; const double rise_94291 = num(c.fn->held_()[8]);  Value x_94300 = c[0]; Value e_94301 = c[1]; 
Value q2_94302 = ({ const Value t206491 = self; ({ const Value t206492[] = {Value((X_94288 - ((num(get(i_94271, NM(115), SITE(137924))) * num(x_94300)) * ca_94278))), out10_94272}; invoke(t206491, NM(194), SITE(137925), t206492, uint32_t(2)); }); }); Value l_94303 = ({ const Value t206493[] = {q2_94302, add(o_94290, Value((num(x_94300) * sa_94279)))}; call(G.lay2_3677, undefined, t206493, uint32_t(2)); });
(void)({ const Value t206498 = ({ Value t206497 = ({ const Value t206494 = self; ({ const Value t206495[] = {q2_94302, add(o_94290, Value((num(x_94300) * sa_94279)))}; invoke(t206494, NM(1442), SITE(137926), t206495, uint32_t(2)); }); }); add(t206497, Value(Jmin(0.0, ({ Value t206496 = get(q2_94302, NM(221), SITE(137927)); (num(t206496) - num(get(p_94289, NM(221), SITE(137928)))); })))); }); put(down5_94292, e_94301, t206498); t206498; });
return listed({({ Value t206499 = get(q2_94302, NM(7), SITE(137929)); add(t206499, element(l_94303, 0.0)); }), Value((({ double t206500 = (num(get(p_94289, NM(221), SITE(137930))) - 0.12); (t206500 - num(get(out10_94272, NM(8), SITE(137931)))); }) - rise_94291)), ({ Value t206501 = get(q2_94302, NM(139), SITE(137932)); add(t206501, element(l_94303, 1.0)); })});
}
// function 120440
Value w15696(const Call& c) { (void)c;   const Value g_94437 = c.fn->held_()[0];  Value K2_94440 = c[0]; 
return ({ const Value t206816 = K2_94440; ({ const Value t206817[] = {g_94437}; invoke(t206816, NM(1105), SITE(138254), t206817, uint32_t(1)); }); });
}
// function 120848
Value w15723(const Call& c) { (void)c;   const Value gl_94560 = c.fn->held_()[0];   
Value l_94585 = Value(array()); double n3_94586 = 14.0;
{ double i_94587 = 0.0;
for (; (i_94587 < n3_94586); (i_94587 = (i_94587 + 1.0))) {
(void)({ const Value t207421 = l_94585; ({ const Value t207422[] = {Value((i_94587 / n3_94586)), Value(0.0), Value(((i_94587 + 1.0) / n3_94586)), Value(0.0), Value(((i_94587 + 1.0) / n3_94586)), Value(1.0), Value((i_94587 / n3_94586)), Value(0.0), Value(((i_94587 + 1.0) / n3_94586)), Value(1.0), Value((i_94587 / n3_94586)), Value(1.0)}; invoke(t207421, NM(2), SITE(138936), t207422, uint32_t(12)); }); });
} }
return ({ const Value t207423 = gl_94560; ({ const Value t207424[] = {TX(7326), ({ const Value t207425[] = {l_94585}; construct(global(NM(549), SITE(138937)), t207425, uint32_t(1)); })}; invoke(t207423, NM(1440), SITE(138938), t207424, uint32_t(2)); }); });
}
// function 122364
Value w15787(const Call& c) { (void)c;   const double n3_94854 = num(c.fn->held_()[0]); const Value ax2_94820 = c.fn->held_()[1]; const double dx2_94851 = num(c.fn->held_()[2]); const Value ay2_94821 = c.fn->held_()[3]; const Value am_94823 = c.fn->held_()[4]; const double dy2_94852 = num(c.fn->held_()[5]); const Value aw_94822 = c.fn->held_()[6]; const double r4_94853 = num(c.fn->held_()[7]);  Value __94855 = c[0]; Value i_94856 = c[1]; 
double t_94857 = (((num(i_94856) / n3_94854) * 2.0) - 1.0);
return listed({Value(((num(ax2_94820) - ((1.0 - (t_94857 * t_94857)) * 2.0)) + dx2_94851)), add(add(ay2_94821, Value(((num(am_94823) - num(ay2_94821)) * (1.0 - (t_94857 * t_94857))))), Value(dy2_94852)), Value((t_94857 * num(aw_94822))), Value(r4_94853), Value((r4_94853 * 1.3))});
}
// sec 122755
Value w15843(const Call& c) { (void)c;     Value p_95063 = restArgs(c, 0); 
Value o_95064 = Value(array());
(void)({ const Value t208213 = p_95063; ({ const Value t208214[] = {Value(function(w15844, "", 2, {p_95063, o_95064}, 2))}; invoke(t208213, NM(21), SITE(139305), t208214, uint32_t(1)); }); });
return o_95064;
}
// nose 123376
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95194 = c[0]; 
(void)({ Value t208715 = ({ const Value t208714[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4222, undefined, t208714, uint32_t(4)); }); f5033(P15_95194, t208715, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t208716 = P15_95194; ({ const Value t208717[] = {({ const Value t208718[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_4224, undefined, t208718, uint32_t(3)); }), Value(0.5), TX(2656), Value(0.7)}; invoke(t208716, NM(579), SITE(139460), t208717, uint32_t(4)); }); });
(void)({ const Value t208719 = P15_95194; ({ const Value t208720[] = {TX(1999), ({ const Value t208721[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4222, undefined, t208721, uint32_t(4)); })}; invoke(t208719, NM(287), SITE(139461), t208720, uint32_t(2)); }); });
Value d_95195 = ({ const Value t208722[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t208722, uint32_t(7)); });
(void)({ const Value t208723[] = {P15_95194, d_95195, Value(56.0), Value(69.0)}; call(G.hole2_4248, undefined, t208723, uint32_t(4)); });
(void)({ const Value t208724[] = {P15_95194, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2656), Value(0.8)}; call(G.slats_4247, undefined, t208724, uint32_t(8)); });
(void)({ const Value t208725 = P15_95194; ({ const Value t208726[] = {d_95195, Value(1.1), TX(2672), Value(0.8)}; invoke(t208725, NM(204), SITE(139462), t208726, uint32_t(4)); }); });
(void)({ const Value t208727[] = {P15_95194, ({ const Value t208728[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4225, undefined, t208728, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4248, undefined, t208727, uint32_t(4)); });
(void)({ const Value t208729 = P15_95194; ({ const Value t208730[] = {({ const Value t208731[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_4224, undefined, t208731, uint32_t(4)); }), TX(246)}; invoke(t208729, NM(127), SITE(139463), t208730, uint32_t(2)); }); });
(void)f5043(P15_95194, 70.0, 32.0, 3.5);
return undefined;
}
// nose 123616
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95249 = c[0]; 
Value d_95250 = ({ const Value t208921[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_4225, undefined, t208921, uint32_t(7)); });
(void)({ const Value t208922 = P15_95249; ({ const Value t208923[] = {d_95250, TX(378)}; invoke(t208922, NM(202), SITE(139531), t208923, uint32_t(2)); }); });
(void)({ const Value t208924 = P15_95249; ({ const Value t208925[] = {d_95250, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t208924, NM(266), SITE(139532), t208925, uint32_t(4)); }); });
(void)({ const Value t208926[] = {P15_95249, ({ const Value t208927[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_4225, undefined, t208927, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_4248, undefined, t208926, uint32_t(4)); });
for (Walk t208928(listed({Value(80.5), Value(89.5)})); t208928.next();) { Value y_95251 = t208928.now();
(void)({ const Value t208929 = P15_95249; ({ const Value t208930[] = {glue({TX(9289), y_95251, TX(9290), y_95251}), Value(2.0), TX(378), Value(0.9)}; invoke(t208929, NM(204), SITE(139533), t208930, uint32_t(4)); }); });
}
{ double x_95252 = 9.0;
for (; (x_95252 < 54.0); (void)(x_95252 = (x_95252 + 9.0))) {
(void)({ const Value t208932 = P15_95249; ({ const Value t208933[] = {glue({TX(264), Value(x_95252), TX(9222), Value(x_95252), TX(9291)}), Value(0.7), TX(2656), Value(0.8)}; invoke(t208932, NM(579), SITE(139534), t208933, uint32_t(4)); }); });
} }
(void)({ Value t208935 = ({ const Value t208934[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx3_4223, undefined, t208934, uint32_t(5)); }); f5033(P15_95249, t208935, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t208936 = P15_95249; ({ const Value t208937[] = {TX(1999), ({ const Value t208938[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_4222, undefined, t208938, uint32_t(6)); })}; invoke(t208936, NM(287), SITE(139535), t208937, uint32_t(2)); }); });
(void)({ const Value t208939 = P15_95249; ({ const Value t208940[] = {({ const Value t208941[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx3_4223, undefined, t208941, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t208939, NM(127), SITE(139536), t208940, uint32_t(3)); }); });
(void)({ const Value t208942 = P15_95249; ({ const Value t208943[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t208942, NM(670), SITE(139537), t208943, uint32_t(4)); }); });
return undefined;
}
// nose 123690
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95259 = c[0]; 
Value d_95260 = ({ const Value t208999[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx3_4223, undefined, t208999, uint32_t(5)); });
(void)({ const Value t209000[] = {P15_95259, d_95260, Value(68.0), Value(88.0)}; call(G.hole2_4248, undefined, t209000, uint32_t(4)); });
(void)({ const Value t209001[] = {P15_95259, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2656), Value(0.7), Value(1.2)}; call(G.slats_4247, undefined, t209001, uint32_t(9)); });
(void)({ Value t209003 = ({ const Value t209002[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx3_4223, undefined, t209002, uint32_t(5)); }); f5033(P15_95259, t209003, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t209004 = P15_95259; ({ const Value t209005[] = {TX(1999), ({ const Value t209006[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx3_4223, undefined, t209006, uint32_t(5)); })}; invoke(t209004, NM(287), SITE(139551), t209005, uint32_t(2)); }); });
(void)({ const Value t209007 = P15_95259; ({ const Value t209008[] = {d_95260, Value(0.7), TX(2634), Value(1.0)}; invoke(t209007, NM(204), SITE(139552), t209008, uint32_t(4)); }); });
(void)({ const Value t209009 = P15_95259; ({ const Value t209010[] = {({ const Value t209011[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx3_4223, undefined, t209011, uint32_t(5)); }), TX(246)}; invoke(t209009, NM(127), SITE(139553), t209010, uint32_t(2)); }); });
(void)({ const Value t209012[] = {P15_95259, ({ const Value t209013[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan2_4225, undefined, t209013, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_4248, undefined, t209012, uint32_t(4)); });
return undefined;
}
// back 124252
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95346 = c[0]; 
(void)({ const Value t209672 = P15_95346; ({ const Value t209673[] = {({ const Value t209674[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_4223, undefined, t209674, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.5)}; invoke(t209672, NM(204), SITE(139732), t209673, uint32_t(4)); }); });
(void)({ const Value t209675[] = {P15_95346, ({ const Value t209676[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_4223, undefined, t209676, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one6_4266, undefined, t209675, uint32_t(5)); });
(void)({ const Value t209677 = P15_95346; ({ const Value t209678[] = {({ const Value t209679[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_4223, undefined, t209679, uint32_t(5)); }), TX(267), Value(0.14)}; invoke(t209677, NM(202), SITE(139733), t209678, uint32_t(3)); }); });
for (Walk t209680(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t209680.next();) { const Value t209681 = listOf(t209680.now()); Value x_95347 = element(t209681, 0.0); Value c2_95348 = element(t209681, 1.0);
{
(void)({ const Value t209682 = P15_95346; ({ const Value t209683[] = {({ const Value t209684[] = {listed({x_95347, Value(112.0), Value(0.0)}), listed({add(x_95347, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_95347) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_4222, undefined, t209684, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t209682, NM(202), SITE(139734), t209683, uint32_t(2)); }); });
(void)({ const Value t209685 = P15_95346; ({ const Value t209686[] = {({ const Value t209687[] = {x_95347, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_4224, undefined, t209687, uint32_t(4)); }), c2_95348}; invoke(t209685, NM(202), SITE(139735), t209686, uint32_t(2)); }); });
}
}
(void)({ const Value t209688[] = {P15_95346, Value(40.0), Value(58.0), TX(378), Value(98.0), Value(88.0)}; call(G.bump2_7766, undefined, t209688, uint32_t(6)); });
(void)({ const Value t209689[] = {P15_95346, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(9335), Value(true), Value(1.4), TX(2634)}; call(G.lam_7763, undefined, t209689, uint32_t(6)); });
(void)({ const Value t209690 = P15_95346; ({ const Value t209691[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t209690, NM(670), SITE(139736), t209691, uint32_t(4)); }); });
(void)({ const Value t209692 = P15_95346; ({ const Value t209693[] = {({ const Value t209694[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_4223, undefined, t209694, uint32_t(5)); }), TX(46)}; invoke(t209692, NM(127), SITE(139737), t209693, uint32_t(2)); }); });
(void)({ const Value t209695 = P15_95346; ({ const Value t209696[] = {({ const Value t209697[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_4223, undefined, t209697, uint32_t(5)); }), TX(2634)}; invoke(t209695, NM(202), SITE(139738), t209696, uint32_t(2)); }); });
(void)({ const Value t209698[] = {P15_95346, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_4238, undefined, t209698, uint32_t(4)); });
return undefined;
}
// back 125833
Value w16068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95627 = c[0]; 
(void)f5053(P15_95627, 123.0, 118.0, 402.0, made(SHAPE(2273), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t211238 = P15_95627; ({ const Value t211239[] = {({ const Value t211240[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_4223, undefined, t211240, uint32_t(4)); }), TX(2655)}; invoke(t211238, NM(127), SITE(140199), t211239, uint32_t(2)); }); });
(void)f5070(P15_95627, Value(112.0), MISSING);
(void)({ const Value t211241[] = {P15_95627, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_4312, undefined, t211241, uint32_t(4)); });
for (Walk t211242(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t211242.next();) { Value x_95628 = t211242.now();
(void)({ const Value t211243 = P15_95627; ({ const Value t211244[] = {({ const Value t211245[] = {Value((num(x_95628) - 4.0)), Value(406.0), add(x_95628, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_4223, undefined, t211245, uint32_t(5)); }), TX(46)}; invoke(t211243, NM(202), SITE(140200), t211244, uint32_t(2)); }); });
}
(void)({ const Value t211246[] = {P15_95627, Value(122.0), Value(406.0)}; call(G.tops_4302, undefined, t211246, uint32_t(3)); });
return undefined;
}
// lid 126182
Value w16101(const Call& c) { (void)c;     Value P15_95698 = c[0]; 
(void)({ const Value t211667 = P15_95698; ({ const Value t211668[] = {TX(9445), TX(2685), Value(0.92)}; invoke(t211667, NM(202), SITE(140330), t211668, uint32_t(3)); }); });
(void)({ const Value t211669 = P15_95698; ({ const Value t211670[] = {TX(9446), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t211669, NM(202), SITE(140331), t211670, uint32_t(3)); }); });
return undefined;
}
// front 126665
Value w16131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95804 = c[0]; 
const Value t212353 = ({ const Value t212352[] = {P15_95804}; call(G.clad2_4332, undefined, t212352, uint32_t(1)); }); needObject(t212353); Value sk_95805 = get(t212353, NM(3485), SITE(140611)); Value jac_95806 = get(t212353, NM(716), SITE(140612)); Value legs_95807 = get(t212353, NM(717), SITE(140613)); Value helm_95808 = get(t212353, NM(630), SITE(140614));
(void)({ const Value t212354[] = {P15_95804, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_95805, Value(7.4), sk_95805}; call(G.arm_4328, undefined, t212354, uint32_t(7)); });
(void)({ const Value t212355[] = {P15_95804, Value(74.0), Value(132.0), Value(16.0), Value(21.0), jac_95806}; call(G.trunk2_4329, undefined, t212355, uint32_t(6)); });
if (!truthy(get(get(P15_95804, NM(143), SITE(140615)), NM(757), SITE(140616)))) {
{
(void)({ const Value t212356 = P15_95804; ({ const Value t212357[] = {TX(9498), Value(10.4), jac_95806, Value(1.0)}; invoke(t212356, NM(579), SITE(140617), t212357, uint32_t(4)); }); });
(void)({ const Value t212358 = P15_95804; ({ const Value t212359[] = {TX(9499), Value(0.7), TX(246), Value(0.5)}; invoke(t212358, NM(204), SITE(140618), t212359, uint32_t(4)); }); });
}
}
(void)({ const Value t212360[] = {P15_95804, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), legs_95807, Value(13.0)}; call(G.leg_4327, undefined, t212360, uint32_t(6)); });
(void)({ const Value t212361[] = {P15_95804, Value(22.0), Value(11.0)}; call(G.tyre_4324, undefined, t212361, uint32_t(3)); });
Value s2_95809 = ({ const Value t212362[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_4222, undefined, t212362, uint32_t(8)); });
(void)({ const Value t212363 = P15_95804; ({ const Value t212364[] = {s2_95809, TX(403)}; invoke(t212363, NM(202), SITE(140619), t212364, uint32_t(2)); }); });
(void)({ const Value t212365 = P15_95804; ({ const Value t212366[] = {s2_95809, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(0.5), G.SH_4231, Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212365, NM(266), SITE(140620), t212366, uint32_t(4)); }); });
(void)({ const Value t212367 = P15_95804; ({ const Value t212368[] = {s2_95809, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_4231, Value(0.34)}), listed({Value(0.3), G.SH_4231, Value(0.0)}), listed({Value(0.7), G.SH_4231, Value(0.0)}), listed({Value(1.0), G.SH_4231, Value(0.34)})})}; invoke(t212367, NM(1922), SITE(140621), t212368, uint32_t(4)); }); });
(void)({ const Value t212369 = P15_95804; ({ const Value t212370[] = {s2_95809, Value(0.6), TX(2629), Value(0.7)}; invoke(t212369, NM(204), SITE(140622), t212370, uint32_t(4)); }); });
(void)({ const Value t212371 = P15_95804; ({ const Value t212372[] = {({ const Value t212373[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx3_4223, undefined, t212373, uint32_t(5)); }), TX(2685), Value(0.8)}; invoke(t212371, NM(202), SITE(140623), t212372, uint32_t(3)); }); });
(void)({ const Value t212374 = P15_95804; ({ const Value t212375[] = {({ const Value t212376[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx3_4223, undefined, t212376, uint32_t(5)); }), TX(246), Value(0.5)}; invoke(t212374, NM(127), SITE(140624), t212375, uint32_t(3)); }); });
Value f3_95810 = TX(9500);
(void)({ const Value t212377 = P15_95804; ({ const Value t212378[] = {f3_95810, TX(403)}; invoke(t212377, NM(202), SITE(140625), t212378, uint32_t(2)); }); });
(void)({ const Value t212379 = P15_95804; ({ const Value t212380[] = {f3_95810, Value(0.5), TX(2629), Value(0.7)}; invoke(t212379, NM(204), SITE(140626), t212380, uint32_t(4)); }); });
(void)({ const Value t212381 = P15_95804; ({ const Value t212382[] = {TX(9501), Value(2.6), TX(2655), Value(1.0)}; invoke(t212381, NM(579), SITE(140627), t212382, uint32_t(4)); }); });
(void)({ const Value t212383[] = {P15_95804, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars3_4335, undefined, t212383, uint32_t(4)); });
Value h4_95811 = ({ const Value t212384[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_4222, undefined, t212384, uint32_t(4)); });
(void)({ const Value t212385 = P15_95804; ({ const Value t212386[] = {h4_95811, TX(403)}; invoke(t212385, NM(202), SITE(140628), t212386, uint32_t(2)); }); });
(void)({ const Value t212387 = P15_95804; ({ const Value t212388[] = {h4_95811, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_4231, Value(0.3)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212387, NM(266), SITE(140629), t212388, uint32_t(4)); }); });
(void)({ const Value t212389 = P15_95804; ({ const Value t212390[] = {h4_95811, Value(0.5), TX(2629), Value(0.7)}; invoke(t212389, NM(204), SITE(140630), t212390, uint32_t(4)); }); });
(void)({ const Value t212391 = P15_95804; ({ const Value t212392[] = {({ const Value t212393[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_4224, undefined, t212393, uint32_t(3)); }), TX(378)}; invoke(t212391, NM(202), SITE(140631), t212392, uint32_t(2)); }); });
(void)({ const Value t212394 = P15_95804; ({ const Value t212395[] = {({ const Value t212396[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov3_4224, undefined, t212396, uint32_t(3)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t212394, NM(204), SITE(140632), t212395, uint32_t(4)); }); });
(void)({ const Value t212397 = P15_95804; ({ const Value t212398[] = {TX(216), glue({TX(9502)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t212397, NM(287), SITE(140633), t212398, uint32_t(3)); }); });
(void)({ const Value t212399 = P15_95804; ({ const Value t212400[] = {TX(1999), ({ const Value t212401[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov3_4224, undefined, t212401, uint32_t(4)); })}; invoke(t212399, NM(287), SITE(140634), t212400, uint32_t(2)); }); });
(void)({ const Value t212402[] = {P15_95804, Value(145.0), Value(1.0), sk_95805, helm_95808}; call(G.head4_4333, undefined, t212402, uint32_t(5)); });
(void)f519(P15_95804, get(get(P15_95804, NM(143), SITE(140635)), NM(1902), SITE(140636)), TX(1013));
return undefined;
}
// rear 128062
Value w16239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96097 = c[0]; 
Value B13_96098 = ({ const Value t214188[] = {G.S62_4363, TX(9737)}; call(G.hull4_4356, undefined, t214188, uint32_t(2)); });
(void)({ const Value t214189 = P15_96097; ({ const Value t214190[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t214189, NM(754), SITE(141208), t214190, uint32_t(3)); }); });
(void)({ const Value t214191 = P15_96097; ({ const Value t214192[] = {({ const Value t214193[] = {TX(9738)}; call(G.m_4355, undefined, t214193, uint32_t(1)); }), TX(246)}; invoke(t214191, NM(202), SITE(141209), t214192, uint32_t(2)); }); });
(void)({ const Value t214194 = P15_96097; ({ const Value t214195[] = {B13_96098}; invoke(t214194, NM(202), SITE(141210), t214195, uint32_t(1)); }); });
(void)({ const Value t214196[] = {P15_96097, B13_96098, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round11_4359, undefined, t214196, uint32_t(6)); });
if (!truthy(get(get(P15_96097, NM(143), SITE(141211)), NM(1147), SITE(141212)))) {
(void)({ const Value t214197 = P15_96097; ({ const Value t214198[] = {({ const Value t214199[] = {TX(9739)}; call(G.s_4354, undefined, t214199, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t214197, NM(1923), SITE(141213), t214198, uint32_t(4)); }); });
}
Value G21_96099 = ({ const Value t214200[] = {TX(9740)}; call(G.m_4355, undefined, t214200, uint32_t(1)); });
(void)({ const Value t214201 = P15_96097; ({ const Value t214202[] = {G21_96099, TX(246)}; invoke(t214201, NM(202), SITE(141214), t214202, uint32_t(2)); }); });
(void)({ const Value t214203 = P15_96097; ({ const Value t214204[] = {({ const Value t214205[] = {TX(9741)}; call(G.m_4355, undefined, t214205, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t214203, NM(266), SITE(141215), t214204, uint32_t(4)); }); });
(void)({ const Value t214206 = P15_96097; ({ const Value t214207[] = {G21_96099, Value(0.4), TX(2629), Value(0.6)}; invoke(t214206, NM(204), SITE(141216), t214207, uint32_t(4)); }); });
(void)({ const Value t214208 = P15_96097; ({ const Value t214209[] = {({ const Value t214210[] = {TX(9742)}; call(G.s_4354, undefined, t214210, uint32_t(1)); }), Value(0.8), TX(293), Value(0.55)}; invoke(t214208, NM(204), SITE(141217), t214209, uint32_t(4)); }); });
(void)({ const Value t214211 = P15_96097; ({ const Value t214212[] = {({ const Value t214213[] = {TX(9743)}; call(G.s_4354, undefined, t214213, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.35), TX(293), Value(0.22)}), listed({Value(0.7), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t214211, NM(1923), SITE(141218), t214212, uint32_t(4)); }); });
(void)({ const Value t214214 = P15_96097; ({ const Value t214215[] = {({ const Value t214216[] = {TX(9744)}; call(G.s_4354, undefined, t214216, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.8)}; invoke(t214214, NM(579), SITE(141219), t214215, uint32_t(4)); }); });
(void)({ const Value t214217 = P15_96097; ({ const Value t214218[] = {({ const Value t214219[] = {TX(9745)}; call(G.m_4355, undefined, t214219, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(293), Value(0.28)}), listed({Value(0.4), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t214217, NM(266), SITE(141220), t214218, uint32_t(4)); }); });
(void)({ const Value t214220 = P15_96097; ({ const Value t214221[] = {({ const Value t214222[] = {TX(9746)}; call(G.m_4355, undefined, t214222, uint32_t(1)); }), TX(371), Value(0.22)}; invoke(t214220, NM(202), SITE(141221), t214221, uint32_t(3)); }); });
(void)({ const Value t214223 = P15_96097; ({ const Value t214224[] = {({ const Value t214225[] = {TX(9746)}; call(G.m_4355, undefined, t214225, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t214223, NM(204), SITE(141222), t214224, uint32_t(4)); }); });
(void)({ const Value t214226 = P15_96097; ({ const Value t214227[] = {({ const Value t214228[] = {TX(9747)}; call(G.m_4355, undefined, t214228, uint32_t(1)); }), TX(246)}; invoke(t214226, NM(202), SITE(141223), t214227, uint32_t(2)); }); });
{ double i_96101 = 0.0;
for (; (i_96101 < 8.0); (i_96101 = (i_96101 + 1.0))) {
(void)({ const Value t214230 = P15_96097; ({ const Value t214231[] = {({ const Value t214232[] = {glue({TX(9748), Value((77.6 + (i_96101 * 1.34))), TX(2680), Value((78.8 + (i_96101 * 1.4))), TX(9749), Value((77.6 + (i_96101 * 1.34)))})}; call(G.s_4354, undefined, t214232, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t214230, NM(204), SITE(141224), t214231, uint32_t(4)); }); });
} }
(void)({ const Value t214233 = P15_96097; ({ const Value t214234[] = {TX(377), ({ const Value t214235[] = {TX(9750)}; call(G.m_4355, undefined, t214235, uint32_t(1)); }), TX(9213)}; invoke(t214233, NM(287), SITE(141225), t214234, uint32_t(3)); }); });
Value L5_96100 = ({ const Value t214236[] = {TX(9751)}; call(G.m_4355, undefined, t214236, uint32_t(1)); });
(void)({ const Value t214237 = P15_96097; ({ const Value t214238[] = {L5_96100, TX(246)}; invoke(t214237, NM(202), SITE(141226), t214238, uint32_t(2)); }); });
(void)({ const Value t214239 = P15_96097; ({ const Value t214240[] = {TX(1999), ({ const Value t214241[] = {TX(9752)}; call(G.s_4354, undefined, t214241, uint32_t(1)); })}; invoke(t214239, NM(287), SITE(141227), t214240, uint32_t(2)); }); });
(void)({ const Value t214242 = P15_96097; ({ const Value t214243[] = {TX(47), ({ const Value t214244[] = {TX(9753)}; call(G.s_4354, undefined, t214244, uint32_t(1)); })}; invoke(t214242, NM(287), SITE(141228), t214243, uint32_t(2)); }); });
(void)({ const Value t214245 = P15_96097; ({ const Value t214246[] = {TX(192), ({ const Value t214247[] = {TX(9754)}; call(G.s_4354, undefined, t214247, uint32_t(1)); })}; invoke(t214245, NM(287), SITE(141229), t214246, uint32_t(2)); }); });
(void)({ const Value t214248 = P15_96097; ({ const Value t214249[] = {TX(9755), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t214248, NM(202), SITE(141230), t214249, uint32_t(2)); }); });
(void)({ const Value t214250 = P15_96097; ({ const Value t214251[] = {TX(2648), ({ const Value t214252[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box6_4358, undefined, t214252, uint32_t(5)); })}; invoke(t214250, NM(287), SITE(141231), t214251, uint32_t(2)); }); });
(void)({ const Value t214253 = P15_96097; ({ const Value t214254[] = {L5_96100, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.4), TX(246), Value(0.0)}), listed({Value(0.75), TX(267), Value(0.0)}), listed({Value(0.9), TX(267), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.25)})})}; invoke(t214253, NM(266), SITE(141232), t214254, uint32_t(4)); }); });
{ double y_96102 = 55.4;
for (; (y_96102 < 63.0); (void)(y_96102 = (y_96102 + 0.95))) {
(void)({ const Value t214256 = P15_96097; ({ const Value t214257[] = {glue({TX(9756), Value(y_96102), TX(9757)}), Value(0.16), TX(246), Value(0.32)}; invoke(t214256, NM(204), SITE(141233), t214257, uint32_t(4)); }); });
} }
(void)({ const Value t214258 = P15_96097; ({ const Value t214259[] = {TX(9758), Value(0.6), TX(246), Value(0.9)}; invoke(t214258, NM(579), SITE(141234), t214259, uint32_t(4)); }); });
(void)({ const Value t214260 = P15_96097; ({ const Value t214261[] = {L5_96100, Value(0.4), TX(2629), Value(0.7)}; invoke(t214260, NM(204), SITE(141235), t214261, uint32_t(4)); }); });
(void)({ const Value t214262 = P15_96097; ({ const Value t214263[] = {({ const Value t214264[] = {TX(9759)}; call(G.s_4354, undefined, t214264, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.8)}; invoke(t214262, NM(579), SITE(141236), t214263, uint32_t(4)); }); });
(void)({ const Value t214265[] = {P15_96097, B13_96098, Value(45.0), Value(55.0), TX(293), Value(0.42)}; call(G.band5_4360, undefined, t214265, uint32_t(6)); });
(void)({ const Value t214266 = P15_96097; ({ const Value t214267[] = {({ const Value t214268[] = {TX(9760)}; call(G.m_4355, undefined, t214268, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(371), Value(0.05)}), listed({Value(1.0), TX(371), Value(0.4)})})}; invoke(t214266, NM(266), SITE(141237), t214267, uint32_t(4)); }); });
(void)({ const Value t214269 = P15_96097; ({ const Value t214270[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t214269, NM(670), SITE(141238), t214270, uint32_t(4)); }); });
(void)({ const Value t214271 = P15_96097; ({ const Value t214272[] = {TX(9761), Value(0.35), TX(2629), Value(0.45)}; invoke(t214271, NM(204), SITE(141239), t214272, uint32_t(4)); }); });
(void)({ const Value t214273 = P15_96097; ({ const Value t214274[] = {({ const Value t214275[] = {TX(9762)}; call(G.s_4354, undefined, t214275, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t214273, NM(579), SITE(141240), t214274, uint32_t(4)); }); });
(void)({ const Value t214276 = P15_96097; ({ const Value t214277[] = {({ const Value t214278[] = {TX(9763)}; call(G.m_4355, undefined, t214278, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.3)})})}; invoke(t214276, NM(266), SITE(141241), t214277, uint32_t(4)); }); });
(void)({ const Value t214279 = P15_96097; ({ const Value t214280[] = {({ const Value t214281[] = {TX(9764)}; call(G.s_4354, undefined, t214281, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214279, NM(127), SITE(141242), t214280, uint32_t(2)); }); });
(void)({ const Value t214282 = P15_96097; ({ const Value t214283[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t214282, NM(932), SITE(141243), t214283, uint32_t(4)); }); });
(void)({ const Value t214284 = P15_96097; ({ const Value t214285[] = {({ const Value t214286[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring4_4357, undefined, t214286, uint32_t(4)); }), Value(0.7), TX(378), Value(0.9)}; invoke(t214284, NM(579), SITE(141244), t214285, uint32_t(4)); }); });
return undefined;
}
// rear 130041
Value w16333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96740 = c[0]; 
(void)({ const Value t218124 = P15_96740; ({ const Value t218125[] = {({ const Value t218126[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box7_4384, undefined, t218126, uint32_t(4)); }), TX(246)}; invoke(t218124, NM(202), SITE(142578), t218125, uint32_t(2)); }); });
(void)({ const Value t218127 = P15_96740; ({ const Value t218128[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t218127, NM(754), SITE(142579), t218128, uint32_t(3)); }); });
(void)({ const Value t218129[] = {P15_96740, ({ const Value t218130[] = {G.E41r_4408}; call(G.half2_4379, undefined, t218130, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4386, undefined, t218129, uint32_t(6)); });
(void)({ const Value t218131 = P15_96740; ({ const Value t218132[] = {({ const Value t218133[] = {TX(10461)}; call(G.run4_4382, undefined, t218133, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t218131, NM(579), SITE(142580), t218132, uint32_t(4)); }); });
(void)({ const Value t218134 = P15_96740; ({ const Value t218135[] = {({ const Value t218136[] = {TX(10462)}; call(G.half2_4379, undefined, t218136, uint32_t(1)); }), TX(246)}; invoke(t218134, NM(202), SITE(142581), t218135, uint32_t(2)); }); });
(void)({ const Value t218137 = P15_96740; ({ const Value t218138[] = {({ const Value t218139[] = {TX(10463)}; call(G.half2_4379, undefined, t218139, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(364)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t218137, NM(266), SITE(142582), t218138, uint32_t(4)); }); });
Value S37_96741 = ({ const Value t218140[] = {TX(10464)}; call(G.half2_4379, undefined, t218140, uint32_t(1)); });
(void)({ const Value t218141 = P15_96740; ({ const Value t218142[] = {({ const Value t218143[] = {TX(10465)}; call(G.half2_4379, undefined, t218143, uint32_t(1)); }), TX(246), Value(0.8)}; invoke(t218141, NM(202), SITE(142583), t218142, uint32_t(3)); }); });
(void)({ const Value t218144 = P15_96740; ({ const Value t218145[] = {S37_96741}; invoke(t218144, NM(202), SITE(142584), t218145, uint32_t(1)); }); });
(void)({ const Value t218146 = P15_96740; ({ const Value t218147[] = {S37_96741, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1913), Value(0.62)}), listed({Value(0.3), TX(371), Value(0.3)}), listed({Value(0.55), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t218146, NM(266), SITE(142585), t218147, uint32_t(4)); }); });
(void)({ const Value t218148 = P15_96740; ({ const Value t218149[] = {({ const Value t218150[] = {TX(10466)}; call(G.arch2_4380, undefined, t218150, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t218148, NM(204), SITE(142586), t218149, uint32_t(4)); }); });
(void)({ const Value t218151 = P15_96740; ({ const Value t218152[] = {({ const Value t218153[] = {TX(10467)}; call(G.run4_4382, undefined, t218153, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.35)}; invoke(t218151, NM(579), SITE(142587), t218152, uint32_t(4)); }); });
(void)({ const Value t218154 = P15_96740; ({ const Value t218155[] = {({ const Value t218156[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box7_4384, undefined, t218156, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t218154, NM(202), SITE(142588), t218155, uint32_t(3)); }); });
(void)({ const Value t218157 = P15_96740; ({ const Value t218158[] = {TX(377), ({ const Value t218159[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box7_4384, undefined, t218159, uint32_t(5)); }), TX(9213)}; invoke(t218157, NM(287), SITE(142589), t218158, uint32_t(3)); }); });
(void)({ const Value t218160 = P15_96740; ({ const Value t218161[] = {({ const Value t218162[] = {TX(10468)}; call(G.half2_4379, undefined, t218162, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(293), Value(0.22)}), listed({Value(1.0), TX(293), Value(0.02)})})}; invoke(t218160, NM(266), SITE(142590), t218161, uint32_t(4)); }); });
(void)({ const Value t218163 = P15_96740; ({ const Value t218164[] = {({ const Value t218165[] = {TX(10469)}; call(G.arch2_4380, undefined, t218165, uint32_t(1)); }), Value(0.35), TX(293), Value(0.4)}; invoke(t218163, NM(204), SITE(142591), t218164, uint32_t(4)); }); });
(void)({ const Value t218166 = P15_96740; ({ const Value t218167[] = {({ const Value t218168[] = {TX(10470)}; call(G.run4_4382, undefined, t218168, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t218166, NM(579), SITE(142592), t218167, uint32_t(4)); }); });
(void)({ const Value t218169 = P15_96740; ({ const Value t218170[] = {({ const Value t218171[] = {TX(10471)}; call(G.run4_4382, undefined, t218171, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.85)}; invoke(t218169, NM(579), SITE(142593), t218170, uint32_t(4)); }); });
Value H6_96742 = ({ const Value t218172[] = {TX(10472)}; call(G.half2_4379, undefined, t218172, uint32_t(1)); });
(void)({ const Value t218173 = P15_96740; ({ const Value t218174[] = {H6_96742, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.6), TX(371), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t218173, NM(266), SITE(142594), t218174, uint32_t(4)); }); });
(void)({ const Value t218175 = P15_96740; ({ const Value t218176[] = {H6_96742, Value(0.35), TX(2629), Value(0.35)}; invoke(t218175, NM(204), SITE(142595), t218176, uint32_t(4)); }); });
(void)({ const Value t218177 = P15_96740; ({ const Value t218178[] = {({ const Value t218179[] = {TX(10473)}; call(G.arch2_4380, undefined, t218179, uint32_t(1)); }), Value(0.5), TX(293), Value(0.4)}; invoke(t218177, NM(204), SITE(142596), t218178, uint32_t(4)); }); });
(void)({ const Value t218180 = P15_96740; ({ const Value t218181[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t218180, NM(670), SITE(142597), t218181, uint32_t(4)); }); });
Value G21_96743 = ({ const Value t218182[] = {TX(10474)}; call(G.half2_4379, undefined, t218182, uint32_t(1)); });
(void)({ const Value t218183 = P15_96740; ({ const Value t218184[] = {G21_96743}; invoke(t218183, NM(202), SITE(142598), t218184, uint32_t(1)); }); });
(void)({ const Value t218185 = P15_96740; ({ const Value t218186[] = {G21_96743, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(0.5), TX(293), Value(0.25)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t218185, NM(266), SITE(142599), t218186, uint32_t(4)); }); });
(void)({ const Value t218187 = P15_96740; ({ const Value t218188[] = {({ const Value t218189[] = {TX(10475)}; call(G.arch2_4380, undefined, t218189, uint32_t(1)); }), Value(0.5), TX(246), Value(0.7)}; invoke(t218187, NM(204), SITE(142600), t218188, uint32_t(4)); }); });
Value L5_96744 = TX(10476);
(void)({ const Value t218190 = P15_96740; ({ const Value t218191[] = {({ const Value t218192[] = {TX(10477)}; call(G.shut_4381, undefined, t218192, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218190, NM(127), SITE(142601), t218191, uint32_t(2)); }); });
(void)({ const Value t218193 = P15_96740; ({ const Value t218194[] = {({ const Value t218195[] = {L5_96744}; call(G.shut_4381, undefined, t218195, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t218193, NM(127), SITE(142602), t218194, uint32_t(2)); }); });
(void)({ const Value t218196 = P15_96740; ({ const Value t218197[] = {({ const Value t218198[] = {L5_96744}; call(G.shut_4381, undefined, t218198, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(267), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t218196, NM(1923), SITE(142603), t218197, uint32_t(4)); }); });
for (Walk t218199(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t218199.next();) { Value y_96747 = t218199.now();
(void)({ const Value t218200 = P15_96740; ({ const Value t218201[] = {glue({TX(10478), y_96747, TX(10479)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t218200, NM(579), SITE(142604), t218201, uint32_t(4)); }); });
}
(void)({ const Value t218202 = P15_96740; ({ const Value t218203[] = {TX(47), ({ const Value t218204[] = {TX(10480)}; call(G.shut_4381, undefined, t218204, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t218202, NM(287), SITE(142605), t218203, uint32_t(3)); }); });
(void)({ const Value t218205 = P15_96740; ({ const Value t218206[] = {TX(1999), ({ const Value t218207[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_4383, undefined, t218207, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t218205, NM(287), SITE(142606), t218206, uint32_t(3)); }); });
(void)({ const Value t218208 = P15_96740; ({ const Value t218209[] = {({ const Value t218210[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_4383, undefined, t218210, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t218208, NM(579), SITE(142607), t218209, uint32_t(4)); }); });
(void)({ const Value t218211 = P15_96740; ({ const Value t218212[] = {({ const Value t218213[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_4383, undefined, t218213, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t218211, NM(579), SITE(142608), t218212, uint32_t(4)); }); });
(void)({ const Value t218214 = P15_96740; ({ const Value t218215[] = {({ const Value t218216[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_4383, undefined, t218216, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t218214, NM(579), SITE(142609), t218215, uint32_t(4)); }); });
(void)({ const Value t218217 = P15_96740; ({ const Value t218218[] = {({ const Value t218219[] = {TX(10481)}; call(G.shut_4381, undefined, t218219, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t218217, NM(127), SITE(142610), t218218, uint32_t(2)); }); });
(void)({ const Value t218220 = P15_96740; ({ const Value t218221[] = {({ const Value t218222[] = {L5_96744}; call(G.shut_4381, undefined, t218222, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t218220, NM(1923), SITE(142611), t218221, uint32_t(4)); }); });
(void)({ const Value t218223 = P15_96740; ({ const Value t218224[] = {({ const Value t218225[] = {TX(10482)}; call(G.run4_4382, undefined, t218225, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.75)}; invoke(t218223, NM(579), SITE(142612), t218224, uint32_t(4)); }); });
(void)({ const Value t218226 = P15_96740; ({ const Value t218227[] = {({ const Value t218228[] = {TX(10483)}; call(G.half2_4379, undefined, t218228, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.7), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t218226, NM(266), SITE(142613), t218227, uint32_t(4)); }); });
(void)({ const Value t218229 = P15_96740; ({ const Value t218230[] = {({ const Value t218231[] = {TX(10484)}; call(G.half2_4379, undefined, t218231, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(371), Value(0.36)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t218229, NM(266), SITE(142614), t218230, uint32_t(4)); }); });
(void)({ const Value t218232 = P15_96740; ({ const Value t218233[] = {({ const Value t218234[] = {TX(10485)}; call(G.shut_4381, undefined, t218234, uint32_t(1)); }), TX(246)}; invoke(t218232, NM(127), SITE(142615), t218233, uint32_t(2)); }); });
(void)({ const Value t218235 = P15_96740; ({ const Value t218236[] = {({ const Value t218237[] = {TX(10485)}; call(G.shut_4381, undefined, t218237, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t218235, NM(1923), SITE(142616), t218236, uint32_t(4)); }); });
(void)({ const Value t218238 = P15_96740; ({ const Value t218239[] = {({ const Value t218240[] = {TX(10486)}; call(G.run4_4382, undefined, t218240, uint32_t(1)); }), Value(0.5), TX(293), Value(0.4)}; invoke(t218238, NM(579), SITE(142617), t218239, uint32_t(4)); }); });
Value D10_96745 = ({ const Value t218241[] = {TX(10487)}; call(G.half2_4379, undefined, t218241, uint32_t(1)); });
(void)({ const Value t218242 = P15_96740; ({ const Value t218243[] = {D10_96745, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t218242, NM(202), SITE(142618), t218243, uint32_t(2)); }); });
(void)({ const Value t218244 = P15_96740; ({ const Value t218245[] = {D10_96745, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(246), Value(0.72)}), listed({Value(0.55), TX(246), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t218244, NM(266), SITE(142619), t218245, uint32_t(4)); }); });
(void)({ const Value t218246 = P15_96740; ({ const Value t218247[] = {({ const Value t218248[] = {TX(10488)}; call(G.arch2_4380, undefined, t218248, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.8)}; invoke(t218246, NM(204), SITE(142620), t218247, uint32_t(4)); }); });
(void)({ const Value t218249 = P15_96740; ({ const Value t218250[] = {({ const Value t218251[] = {TX(10489)}; call(G.half2_4379, undefined, t218251, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t218249, NM(202), SITE(142621), t218250, uint32_t(2)); }); });
(void)({ const Value t218252 = P15_96740; ({ const Value t218253[] = {({ const Value t218254[] = {TX(10490)}; call(G.arch2_4380, undefined, t218254, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t218252, NM(204), SITE(142622), t218253, uint32_t(4)); }); });
(void)({ const Value t218255 = P15_96740; ({ const Value t218256[] = {({ const Value t218257[] = {TX(10491)}; call(G.half2_4379, undefined, t218257, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(246), Value(0.9)}), listed({Value(1.0), TX(246), Value(0.15)})})}; invoke(t218255, NM(266), SITE(142623), t218256, uint32_t(4)); }); });
Value T6_96746 = ({ const Value t218258[] = {TX(10492)}; call(G.half2_4379, undefined, t218258, uint32_t(1)); });
(void)({ const Value t218259 = P15_96740; ({ const Value t218260[] = {T6_96746, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t218259, NM(202), SITE(142624), t218260, uint32_t(2)); }); });
(void)({ const Value t218261 = P15_96740; ({ const Value t218262[] = {T6_96746, Value(0.4), TX(246), Value(0.8)}; invoke(t218261, NM(204), SITE(142625), t218262, uint32_t(4)); }); });
(void)({ const Value t218263 = P15_96740; ({ const Value t218264[] = {({ const Value t218265[] = {TX(10493)}; call(G.half2_4379, undefined, t218265, uint32_t(1)); }), TX(246)}; invoke(t218263, NM(202), SITE(142626), t218264, uint32_t(2)); }); });
{ double y_96748 = 20.0;
for (; (y_96748 < 31.0); (void)(y_96748 = (y_96748 + 1.5))) {
(void)({ const Value t218267 = P15_96740; ({ const Value t218268[] = {glue({TX(264), ({ const Value t218269[] = {Value(((-16.4) - ((y_96748 - 20.0) * 0.3)))}; call(G.R_4375, undefined, t218269, uint32_t(1)); }), TX(1), Value(y_96748), TX(9638), ({ const Value t218270[] = {Value((16.4 + ((y_96748 - 20.0) * 0.3)))}; call(G.R_4375, undefined, t218270, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t218267, NM(204), SITE(142627), t218268, uint32_t(4)); }); });
} }
{ double x_96749 = (-15.0);
for (; (x_96749 <= 15.0); (void)(x_96749 = (x_96749 + 1.9))) {
(void)({ const Value t218272 = P15_96740; ({ const Value t218273[] = {glue({TX(264), Value(x_96749), TX(10494)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t218272, NM(204), SITE(142628), t218273, uint32_t(4)); }); });
} }
(void)({ const Value t218274 = P15_96740; ({ const Value t218275[] = {({ const Value t218276[] = {TX(10495)}; call(G.shut_4381, undefined, t218276, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t218274, NM(127), SITE(142629), t218275, uint32_t(2)); }); });
for (Walk t218277(listed({Value((-1.0)), Value(1.0)})); t218277.next();) { Value s2_96750 = t218277.now();
{
(void)({ const Value t218278 = P15_96740; ({ const Value t218279[] = {({ const Value t218280[] = {Value((num(s2_96750) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_4383, undefined, t218280, uint32_t(3)); }), TX(246), Value(0.8)}; invoke(t218278, NM(202), SITE(142630), t218279, uint32_t(3)); }); });
(void)({ const Value t218281 = P15_96740; ({ const Value t218282[] = {Value((num(s2_96750) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t218281, NM(932), SITE(142631), t218282, uint32_t(5)); }); });
(void)({ const Value t218283 = P15_96740; ({ const Value t218284[] = {({ const Value t218285[] = {Value((num(s2_96750) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_4383, undefined, t218285, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t218283, NM(204), SITE(142632), t218284, uint32_t(4)); }); });
}
}
(void)({ const Value t218286 = P15_96740; ({ const Value t218287[] = {({ const Value t218288[] = {TX(10496)}; call(G.run4_4382, undefined, t218288, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t218286, NM(579), SITE(142633), t218287, uint32_t(4)); }); });
return undefined;
}
// bonnet 130786
Value w16353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96875 = c[0]; 
Value b_96876 = ({ const Value t219770[] = {TX(10778)}; call(G.shut_4381, undefined, t219770, uint32_t(1)); });
(void)({ const Value t219771 = P15_96875; ({ const Value t219772[] = {b_96876, Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t219771, NM(266), SITE(143122), t219772, uint32_t(4)); }); });
(void)({ const Value t219773 = P15_96875; ({ const Value t219774[] = {({ const Value t219775[] = {TX(10779)}; call(G.run4_4382, undefined, t219775, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t219773, NM(204), SITE(143123), t219774, uint32_t(4)); }); });
(void)({ const Value t219776 = P15_96875; ({ const Value t219777[] = {({ const Value t219778[] = {TX(10780)}; call(G.run4_4382, undefined, t219778, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t219776, NM(204), SITE(143124), t219777, uint32_t(4)); }); });
(void)({ const Value t219779 = P15_96875; ({ const Value t219780[] = {({ const Value t219781[] = {TX(10781)}; call(G.run4_4382, undefined, t219781, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.35)}; invoke(t219779, NM(204), SITE(143125), t219780, uint32_t(4)); }); });
(void)({ const Value t219782 = P15_96875; ({ const Value t219783[] = {({ const Value t219784[] = {TX(10782)}; call(G.run4_4382, undefined, t219784, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.35)}; invoke(t219782, NM(204), SITE(143126), t219783, uint32_t(4)); }); });
return undefined;
}
// dash 131581
Value w16382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96993 = c[0]; 
(void)({ const Value t221450 = P15_96993; ({ const Value t221451[] = {({ const Value t221452[] = {TX(11094)}; call(G.shut_4381, undefined, t221452, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t221450, NM(202), SITE(143675), t221451, uint32_t(2)); }); });
(void)({ const Value t221453 = P15_96993; ({ const Value t221454[] = {TX(11095), Value(0.4), TX(2656), Value(0.5)}; invoke(t221453, NM(204), SITE(143676), t221454, uint32_t(4)); }); });
(void)({ const Value t221455 = P15_96993; ({ const Value t221456[] = {({ const Value t221457[] = {TX(11096)}; call(G.shut_4381, undefined, t221457, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t221455, NM(266), SITE(143677), t221456, uint32_t(4)); }); });

(void)f16383(({ const Value t221458[] = {TX(11097)}; call(G.shut_4381, undefined, t221458, uint32_t(1)); }), (-46.0), (-16.0), P15_96993);
(void)f16383(({ const Value t221459[] = {TX(11098)}; call(G.shut_4381, undefined, t221459, uint32_t(1)); }), (-60.0), (-23.0), P15_96993);
for (Walk t221460(listed({listed({TX(11099), Value(0.0)}), listed({TX(11100), Value(0.0)}), listed({TX(11101), Value(0.0)}), listed({TX(11102), Value(0.0)}), listed({TX(11103), Value(0.0)})})); t221460.next();) { const Value t221461 = listOf(t221460.now()); Value d_96999 = element(t221461, 0.0); Value y_97000 = element(t221461, 1.0);
(void)({ const Value t221462 = P15_96993; ({ const Value t221463[] = {d_96999, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t221462, NM(204), SITE(143678), t221463, uint32_t(4)); }); });
}

(void)f16384(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_96993);
(void)f16384(Value(12.6), (-27.2), 10.2, Value(200.0), P15_96993);
(void)f16384(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_96993);
(void)f16384(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_96993);
(void)f16384(Value(27.0), (-22.8), 3.8, Value(110.0), P15_96993);
(void)f16384(Value(27.0), (-31.6), 3.8, Value(70.0), P15_96993);
for (Walk t221464(listed({Value(42.4), Value(52.0), Value(61.6)})); t221464.next();) { Value x_97005 = t221464.now();
(void)f16384(x_97005, (-31.0), 4.4, undefined, P15_96993);
}
{ double x_97006 = 40.0;
for (; (x_97006 < 68.0); (void)(x_97006 = (x_97006 + 4.0))) {
{
(void)({ const Value t221466 = P15_96993; ({ const Value t221467[] = {glue({TX(264), Value(x_97006), TX(11104)}), Value(1.2), TX(378), Value(1.0)}; invoke(t221466, NM(204), SITE(143679), t221467, uint32_t(4)); }); });
(void)({ const Value t221468 = P15_96993; ({ const Value t221469[] = {({ const Value t221470[] = {Value(x_97006), Value((-46.4)), Value(1.0)}; call(G.ov4_4383, undefined, t221470, uint32_t(3)); }), TX(378)}; invoke(t221468, NM(202), SITE(143680), t221469, uint32_t(2)); }); });
}
} }
(void)({ const Value t221471 = P15_96993; ({ const Value t221472[] = {({ const Value t221473[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_4383, undefined, t221473, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t221471, NM(202), SITE(143681), t221472, uint32_t(2)); }); });
(void)({ const Value t221474 = P15_96993; ({ const Value t221475[] = {({ const Value t221476[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_4383, undefined, t221476, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t221474, NM(202), SITE(143682), t221475, uint32_t(2)); }); });
(void)({ const Value t221477[] = {P15_96993, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4392, undefined, t221477, uint32_t(7)); });
(void)({ const Value t221478[] = {P15_96993, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4392, undefined, t221478, uint32_t(7)); });
return undefined;
}
// draw 132810
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97283 = c[0]; 
Value o_97284 = ({ const Value t223527[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t223527, uint32_t(3)); });
(void)({ const Value t223528 = P15_97283; ({ const Value t223529[] = {o_97284, Value(3.4), listed({Value(38.0), Value(40.0), Value(44.0)}), Value(1.0)}; invoke(t223528, NM(204), SITE(144425), t223529, uint32_t(4)); }); });
(void)({ const Value t223530 = P15_97283; ({ const Value t223531[] = {({ const Value t223532[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4432, undefined, t223532, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(108.0), Value(114.0)}), Value(0.5)}; invoke(t223530, NM(204), SITE(144426), t223531, uint32_t(4)); }); });
Value H6_97285 = TX(11507);
(void)({ const Value t223533 = P15_97283; ({ const Value t223534[] = {H6_97285, listed({Value(48.0), Value(51.0), Value(56.0)})}; invoke(t223533, NM(202), SITE(144427), t223534, uint32_t(2)); }); });
(void)({ const Value t223535 = P15_97283; ({ const Value t223536[] = {H6_97285, Value((-14.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(108.0)}), Value(0.6)})})}; invoke(t223535, NM(266), SITE(144428), t223536, uint32_t(4)); }); });
(void)({ const Value t223537 = P15_97283; ({ const Value t223538[] = {H6_97285, Value(0.4), TX(246), Value(0.7)}; invoke(t223537, NM(204), SITE(144429), t223538, uint32_t(4)); }); });
(void)({ const Value t223539 = P15_97283; ({ const Value t223540[] = {TX(11508), Value(0.4), TX(246), Value(0.6)}; invoke(t223539, NM(204), SITE(144430), t223540, uint32_t(4)); }); });
(void)({ const Value t223541 = P15_97283; ({ const Value t223542[] = {({ const Value t223543[] = {Value(0.0), Value((-1.6)), Value(2.8)}; call(G.ell_4432, undefined, t223543, uint32_t(3)); }), TX(2672), Value(0.8)}; invoke(t223541, NM(202), SITE(144431), t223542, uint32_t(3)); }); });
(void)({ const Value t223544 = P15_97283; ({ const Value t223545[] = {({ const Value t223546[] = {Value(0.0), Value((-1.6)), Value(2.3)}; call(G.ell_4432, undefined, t223546, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t223544, NM(202), SITE(144432), t223545, uint32_t(2)); }); });
return undefined;
}
// draw 133439
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97410 = c[0]; 
(void)({ const Value t224611 = P15_97410; ({ const Value t224612[] = {({ const Value t224613[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_4432, undefined, t224613, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t224611, NM(204), SITE(144855), t224612, uint32_t(4)); }); });
(void)({ const Value t224614 = P15_97410; ({ const Value t224615[] = {({ const Value t224616[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4432, undefined, t224616, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t224614, NM(204), SITE(144856), t224615, uint32_t(4)); }); });
for (Walk t224617(listed({Value(1.0), Value((-1.0))})); t224617.next();) { Value s2_97411 = t224617.now();
{
Value S37_97412 = glue({TX(264), Value((num(s2_97411) * 3.0)), TX(11743), Value((num(s2_97411) * 7.0)), TX(11744), Value((num(s2_97411) * 12.0)), TX(11745), Value((num(s2_97411) * 18.4)), TX(11746), Value((num(s2_97411) * 18.8)), TX(11747), Value((num(s2_97411) * 12.0)), TX(11748), Value((num(s2_97411) * 7.0)), TX(11749), Value((num(s2_97411) * 3.0)), TX(11750)});
(void)({ const Value t224618 = P15_97410; ({ const Value t224619[] = {S37_97412, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t224618, NM(202), SITE(144857), t224619, uint32_t(2)); }); });
(void)({ const Value t224620 = P15_97410; ({ const Value t224621[] = {glue({TX(264), Value((num(s2_97411) * 4.0)), TX(11751), Value((num(s2_97411) * 8.0)), TX(11752), Value((num(s2_97411) * 12.0)), TX(11753), Value((num(s2_97411) * 17.6)), TX(11754)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t224620, NM(204), SITE(144858), t224621, uint32_t(4)); }); });
(void)({ const Value t224622 = P15_97410; ({ const Value t224623[] = {S37_97412, Value(0.3), TX(246), Value(0.7)}; invoke(t224622, NM(204), SITE(144859), t224623, uint32_t(4)); }); });
}
}
(void)({ const Value t224624 = P15_97410; ({ const Value t224625[] = {({ const Value t224626[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4432, undefined, t224626, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t224624, NM(202), SITE(144860), t224625, uint32_t(2)); }); });
(void)({ const Value t224627 = P15_97410; ({ const Value t224628[] = {({ const Value t224629[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_4432, undefined, t224629, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t224627, NM(204), SITE(144861), t224628, uint32_t(4)); }); });
(void)({ const Value t224630 = P15_97410; ({ const Value t224631[] = {({ const Value t224632[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_4432, undefined, t224632, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.7)}; invoke(t224630, NM(204), SITE(144862), t224631, uint32_t(4)); }); });
(void)({ const Value t224633 = P15_97410; ({ const Value t224634[] = {({ const Value t224635[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_4432, undefined, t224635, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t224633, NM(266), SITE(144863), t224634, uint32_t(4)); }); });
return undefined;
}
// front 133674
Value w16470(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97460 = c[0]; 
Value D10_97461 = ({ const Value t225014[] = {G.F23_4457}; call(G.sym_4430, undefined, t225014, uint32_t(1)); }); Value T6_97462 = (truthy(get(get(P15_97460, NM(143), SITE(145028)), NM(652), SITE(145029))) ? TX(2685) : TX(403));
(void)({ const Value t225015 = P15_97460; ({ const Value t225016[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t225015, NM(754), SITE(145030), t225016, uint32_t(3)); }); });
Value W9_97464 = TX(11845);
(void)({ const Value t225017 = P15_97460; ({ const Value t225018[] = {W9_97464, TX(403)}; invoke(t225017, NM(202), SITE(145031), t225018, uint32_t(2)); }); });
(void)({ const Value t225019 = P15_97460; ({ const Value t225020[] = {W9_97464, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(371), Value(0.6)}), listed({Value(0.6), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t225019, NM(266), SITE(145032), t225020, uint32_t(4)); }); });
(void)({ const Value t225021 = P15_97460; ({ const Value t225022[] = {W9_97464, Value(0.4), TX(2629), Value(0.7)}; invoke(t225021, NM(204), SITE(145033), t225022, uint32_t(4)); }); });
(void)({ const Value t225023 = P15_97460; ({ const Value t225024[] = {D10_97461, T6_97462}; invoke(t225023, NM(202), SITE(145034), t225024, uint32_t(2)); }); });
(void)f16471(D10_97461, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_97460);
(void)({ const Value t225025 = P15_97460; ({ const Value t225026[] = {TX(11846), TX(403)}; invoke(t225025, NM(127), SITE(145035), t225026, uint32_t(2)); }); });
(void)({ const Value t225027 = P15_97460; ({ const Value t225028[] = {TX(11846), TX(371), Value(0.35)}; invoke(t225027, NM(127), SITE(145036), t225028, uint32_t(3)); }); });
Value S37_97465 = TX(11847);
(void)({ const Value t225029 = P15_97460; ({ const Value t225030[] = {TX(11848), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t225029, NM(127), SITE(145037), t225030, uint32_t(2)); }); });
(void)({ const Value t225031[] = {P15_97460, S37_97465, TX(11849), Value(60.0), Value(92.0)}; call(G.pane7_4437, undefined, t225031, uint32_t(5)); });
Value V5_97466 = TX(11850);
(void)({ const Value t225032 = P15_97460; ({ const Value t225033[] = {V5_97466, TX(403)}; invoke(t225032, NM(202), SITE(145038), t225033, uint32_t(2)); }); });
(void)({ const Value t225034 = P15_97460; ({ const Value t225035[] = {V5_97466, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t225034, NM(266), SITE(145039), t225035, uint32_t(4)); }); });
(void)({ const Value t225036 = P15_97460; ({ const Value t225037[] = {TX(11851), Value(0.8), TX(246), Value(1.0)}; invoke(t225036, NM(204), SITE(145040), t225037, uint32_t(4)); }); });
(void)({ const Value t225038 = P15_97460; ({ const Value t225039[] = {TX(11852), Value(0.8), TX(246), Value(0.9)}; invoke(t225038, NM(579), SITE(145041), t225039, uint32_t(4)); }); });
for (Walk t225040(listed({Value(16.0), Value(34.0)})); t225040.next();) { Value x_97478 = t225040.now();
(void)({ const Value t225041 = P15_97460; ({ const Value t225042[] = {({ const Value t225043[] = {x_97478, Value((less(x_97478, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box8_4433, undefined, t225043, uint32_t(5)); }), TX(2672), Value(0.8)}; invoke(t225041, NM(127), SITE(145042), t225042, uint32_t(3)); }); });
}
Value N9_97467 = TX(11853);
(void)({ const Value t225044 = P15_97460; ({ const Value t225045[] = {N9_97467, TX(403)}; invoke(t225044, NM(202), SITE(145043), t225045, uint32_t(2)); }); });
(void)({ const Value t225046 = P15_97460; ({ const Value t225047[] = {N9_97467, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.4), TX(371), Value(0.0)}), listed({Value(0.8), TX(293), Value(0.15)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t225046, NM(266), SITE(145044), t225047, uint32_t(4)); }); });
(void)({ const Value t225048 = P15_97460; ({ const Value t225049[] = {TX(11854), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225048, NM(202), SITE(145045), t225049, uint32_t(2)); }); });
for (Walk t225050(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t225050.next();) { const Value t225051 = listOf(t225050.now()); Value x_97479 = element(t225051, 0.0); Value y_97480 = element(t225051, 1.0); Value u_97481 = element(t225051, 2.0); Value v_97482 = element(t225051, 3.0); Value n3_97483 = element(t225051, 4.0);
{ double i_97484 = 0.0;
for (; less(Value(i_97484), n3_97483, 0); (i_97484 = (i_97484 + 1.0))) {
{
double q2_97485 = (i_97484 / num(n3_97483)); double z_97486 = ((i_97484 + 0.62) / num(n3_97483));
(void)({ const Value t225053 = P15_97460; ({ const Value t225054[] = {glue({TX(264), add(x_97479, Value(((num(u_97481) - num(x_97479)) * q2_97485))), TX(1), add(y_97480, Value(((num(v_97482) - num(y_97480)) * q2_97485))), TX(245), add(x_97479, Value(((num(u_97481) - num(x_97479)) * z_97486))), TX(1), add(y_97480, Value(((num(v_97482) - num(y_97480)) * z_97486)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t225053, NM(579), SITE(145046), t225054, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225055 = P15_97460; ({ const Value t225056[] = {TX(11855), Value(0.5), TX(246), Value(0.35)}; invoke(t225055, NM(579), SITE(145047), t225056, uint32_t(4)); }); });
(void)f16471(TX(11856), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_97460);
(void)({ const Value t225057 = P15_97460; ({ const Value t225058[] = {TX(11857), TX(246), Value(0.85)}; invoke(t225057, NM(127), SITE(145048), t225058, uint32_t(3)); }); });
Value L5_97468 = TX(11858);
(void)({ const Value t225059 = P15_97460; ({ const Value t225060[] = {L5_97468, TX(246)}; invoke(t225059, NM(127), SITE(145049), t225060, uint32_t(2)); }); });
(void)({ const Value t225061 = P15_97460; ({ const Value t225062[] = {TX(11859), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t225061, NM(127), SITE(145050), t225062, uint32_t(2)); }); });
(void)({ const Value t225063 = P15_97460; ({ const Value t225064[] = {TX(11859), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(267), Value(0.14)}), listed({Value(0.6), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t225063, NM(1923), SITE(145051), t225064, uint32_t(4)); }); });
for (Walk t225065(listed({Value(73.0), Value(88.4)})); t225065.next();) { Value x_97487 = t225065.now();
{
(void)({ const Value t225066 = P15_97460; ({ const Value t225067[] = {({ const Value t225068[] = {x_97487, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4432, undefined, t225068, uint32_t(4)); }), TX(2656)}; invoke(t225066, NM(127), SITE(145052), t225067, uint32_t(2)); }); });
(void)({ const Value t225069 = P15_97460; ({ const Value t225070[] = {TX(216), ({ const Value t225071[] = {x_97487, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4432, undefined, t225071, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t225069, NM(287), SITE(145053), t225070, uint32_t(3)); }); });
(void)({ const Value t225072 = P15_97460; ({ const Value t225073[] = {glue({TX(264), Value((num(x_97487) - 3.0)), TX(1), Value(31.2), TX(11860), x_97487, TX(11861), add(x_97487, Value(3.0)), TX(11862)}), Value(0.25), TX(2656), Value(0.6)}; invoke(t225072, NM(579), SITE(145054), t225073, uint32_t(4)); }); });
}
}
(void)({ const Value t225074 = P15_97460; ({ const Value t225075[] = {TX(1999), ({ const Value t225076[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4432, undefined, t225076, uint32_t(4)); })}; invoke(t225074, NM(287), SITE(145055), t225075, uint32_t(2)); }); });
(void)({ const Value t225077 = P15_97460; ({ const Value t225078[] = {L5_97468, Value(0.4), TX(246), Value(0.8)}; invoke(t225077, NM(579), SITE(145056), t225078, uint32_t(4)); }); });
for (Walk t225079(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t225079.next();) { const Value t225080 = listOf(t225079.now()); Value x_97488 = element(t225080, 0.0); Value y_97489 = element(t225080, 1.0);
(void)({ const Value t225081 = P15_97460; ({ const Value t225082[] = {({ const Value t225083[] = {x_97488, y_97489, Value(0.7)}; call(G.ell_4432, undefined, t225083, uint32_t(3)); }), TX(2672)}; invoke(t225081, NM(127), SITE(145057), t225082, uint32_t(2)); }); });
}
Value M7_97469 = TX(11863);
(void)({ const Value t225084 = P15_97460; ({ const Value t225085[] = {M7_97469, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t225084, NM(202), SITE(145058), t225085, uint32_t(2)); }); });
(void)({ const Value t225086 = P15_97460; ({ const Value t225087[] = {M7_97469, Value(0.4), TX(246), Value(0.8)}; invoke(t225086, NM(204), SITE(145059), t225087, uint32_t(4)); }); });
(void)({ const Value t225088 = P15_97460; ({ const Value t225089[] = {TX(11864), TX(246)}; invoke(t225088, NM(127), SITE(145060), t225089, uint32_t(2)); }); });
for (Walk t225090(listed({Value(11.6), Value(14.0)})); t225090.next();) { Value y_97490 = t225090.now();
(void)({ const Value t225091 = P15_97460; ({ const Value t225092[] = {glue({TX(11865), y_97490, TX(11866), add(y_97490, Value(0.3))}), Value(0.3), TX(2656), Value(0.5)}; invoke(t225091, NM(579), SITE(145061), t225092, uint32_t(4)); }); });
}
(void)({ const Value t225093 = P15_97460; ({ const Value t225094[] = {TX(11867), TX(246)}; invoke(t225093, NM(202), SITE(145062), t225094, uint32_t(2)); }); });
(void)({ const Value t225095 = P15_97460; ({ const Value t225096[] = {TX(11868), Value(0.4), TX(2656), Value(0.6)}; invoke(t225095, NM(204), SITE(145063), t225096, uint32_t(4)); }); });
(void)({ const Value t225097 = P15_97460; ({ const Value t225098[] = {TX(11869), TX(403)}; invoke(t225097, NM(127), SITE(145064), t225098, uint32_t(2)); }); });
(void)({ const Value t225099 = P15_97460; ({ const Value t225100[] = {TX(11870), TX(371), Value(0.5)}; invoke(t225099, NM(127), SITE(145065), t225100, uint32_t(3)); }); });
Value G21_97470 = TX(11871);
(void)({ const Value t225101 = P15_97460; ({ const Value t225102[] = {G21_97470, TX(403)}; invoke(t225101, NM(127), SITE(145066), t225102, uint32_t(2)); }); });
(void)({ const Value t225103 = P15_97460; ({ const Value t225104[] = {G21_97470, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(371), Value(0.6)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t225103, NM(1923), SITE(145067), t225104, uint32_t(4)); }); });
(void)({ const Value t225105 = P15_97460; ({ const Value t225106[] = {G21_97470, Value(0.35), TX(2629), Value(0.6)}; invoke(t225105, NM(579), SITE(145068), t225106, uint32_t(4)); }); });
return undefined;
}
// rear 136786
Value w16605(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98326 = c[0]; 
Value D10_98327 = ({ const Value t230365[] = {G.B42_4512}; call(G.sym_4430, undefined, t230365, uint32_t(1)); });
(void)({ const Value t230366 = P15_98326; ({ const Value t230367[] = {Value(75.4), Value(35.8), Value(31.5)}; invoke(t230366, NM(754), SITE(147114), t230367, uint32_t(3)); }); });
(void)({ const Value t230368[] = {P15_98326, Value(122.0), Value(13.0), Value(34.0)}; call(G.under9_4436, undefined, t230368, uint32_t(4)); });
(void)({ const Value t230369 = P15_98326; ({ const Value t230370[] = {D10_98327}; invoke(t230369, NM(202), SITE(147115), t230370, uint32_t(1)); }); });
(void)({ const Value t230371[] = {P15_98326, D10_98327, Value(91.0), Value(21.0), Value(113.6)}; call(G.round12_4434, undefined, t230371, uint32_t(5)); });
(void)({ const Value t230372[] = {P15_98326, D10_98327, Value(76.0), Value(84.0), Value(90.0), TX(293), Value(0.4)}; call(G.band6_4435, undefined, t230372, uint32_t(7)); });
(void)({ const Value t230373 = P15_98326; ({ const Value t230374[] = {TX(12896), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t230373, NM(127), SITE(147116), t230374, uint32_t(2)); }); });
(void)({ const Value t230375 = P15_98326; ({ const Value t230376[] = {TX(12897), Value(0.5), TX(2629), Value(0.5)}; invoke(t230375, NM(579), SITE(147117), t230376, uint32_t(4)); }); });
Value V5_98328 = TX(12898);
(void)({ const Value t230377 = P15_98326; ({ const Value t230378[] = {V5_98328, TX(246)}; invoke(t230377, NM(127), SITE(147118), t230378, uint32_t(2)); }); });
(void)({ const Value t230379 = P15_98326; ({ const Value t230380[] = {V5_98328, Value(88.0), Value(110.0), listed({listed({Value(0.0), listed({Value(28.0), Value(34.0), Value(38.0)})}), listed({Value(0.5), listed({Value(48.0), Value(60.0), Value(68.0)})}), listed({Value(1.0), listed({Value(96.0), Value(112.0), Value(122.0)})})})}; invoke(t230379, NM(1923), SITE(147119), t230380, uint32_t(4)); }); });
(void)({ const Value t230381 = P15_98326; ({ const Value t230382[] = {V5_98328, Value(0.7), TX(246), Value(0.95)}; invoke(t230381, NM(579), SITE(147120), t230382, uint32_t(4)); }); });
{ double y_98333 = 91.0;
for (; (y_98333 < 107.0); (void)(y_98333 = (y_98333 + 2.6))) {
(void)({ const Value t230384 = P15_98326; ({ const Value t230385[] = {glue({TX(264), Value((12.0 - ((y_98333 - 89.0) * 0.16))), TX(1), Value(y_98333), TX(245), Value((53.0 - ((y_98333 - 90.0) * 0.62))), TX(1), Value((y_98333 + 0.3))}), Value(0.2), TX(246), Value(0.5)}; invoke(t230384, NM(579), SITE(147121), t230385, uint32_t(4)); }); });
} }
Value K2_98329 = TX(12899);
(void)({ const Value t230386 = P15_98326; ({ const Value t230387[] = {K2_98329}; invoke(t230386, NM(202), SITE(147122), t230387, uint32_t(1)); }); });
(void)({ const Value t230388 = P15_98326; ({ const Value t230389[] = {K2_98329, Value(88.0), Value(112.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t230388, NM(266), SITE(147123), t230389, uint32_t(4)); }); });
(void)({ const Value t230390 = P15_98326; ({ const Value t230391[] = {TX(12900), Value(0.4), TX(2629), Value(0.6)}; invoke(t230390, NM(204), SITE(147124), t230391, uint32_t(4)); }); });
for (Walk t230392(listed({Value(95.0), Value(102.4)})); t230392.next();) { Value y_98334 = t230392.now();
(void)({ const Value t230393 = P15_98326; ({ const Value t230394[] = {glue({TX(12901), y_98334, TX(12902), y_98334, TX(12903), add(y_98334, Value(4.6)), TX(12904), add(y_98334, Value(4.6)), TX(266)}), TX(246), Value(0.92)}; invoke(t230393, NM(202), SITE(147125), t230394, uint32_t(3)); }); });
}
Value J4_98330 = TX(12905);
(void)({ const Value t230395 = P15_98326; ({ const Value t230396[] = {J4_98330, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t230395, NM(202), SITE(147126), t230396, uint32_t(2)); }); });
{ double x_98335 = (-23.0);
for (; (x_98335 < 24.0); (void)(x_98335 = (x_98335 + 1.8))) {
(void)({ const Value t230398 = P15_98326; ({ const Value t230399[] = {glue({TX(264), Value(x_98335), TX(12906), Value((x_98335 * 1.03)), TX(12907)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(87.0)}), Value(0.6)}; invoke(t230398, NM(204), SITE(147127), t230399, uint32_t(4)); }); });
} }
(void)({ const Value t230400 = P15_98326; ({ const Value t230401[] = {J4_98330, Value(0.4), TX(2629), Value(0.7)}; invoke(t230400, NM(204), SITE(147128), t230401, uint32_t(4)); }); });
for (Walk t230402(listed({listed({Value(31.0), Value(42.0)}), listed({Value(46.0), Value(54.0)})})); t230402.next();) { const Value t230403 = listOf(t230402.now()); Value a2_98336 = element(t230403, 0.0); Value b_98337 = element(t230403, 1.0);
(void)({ const Value t230404 = P15_98326; ({ const Value t230405[] = {glue({TX(264), a2_98336, TX(12908), b_98337, TX(12909), Value((num(b_98337) - 1.0)), TX(12910), add(a2_98336, Value(1.0)), TX(12911)}), TX(246), Value(0.85)}; invoke(t230404, NM(127), SITE(147129), t230405, uint32_t(3)); }); });
}
(void)({ const Value t230406 = P15_98326; ({ const Value t230407[] = {TX(12912), Value(0.55), TX(2629), Value(0.7)}; invoke(t230406, NM(204), SITE(147130), t230407, uint32_t(4)); }); });
Value G21_98331 = ({ const Value t230408[] = {TX(12913)}; call(G.sym_4430, undefined, t230408, uint32_t(1)); });
(void)({ const Value t230409 = P15_98326; ({ const Value t230410[] = {G21_98331, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t230409, NM(202), SITE(147131), t230410, uint32_t(2)); }); });
(void)({ const Value t230411 = P15_98326; ({ const Value t230412[] = {G21_98331, Value(62.0), Value(81.0), listed({listed({Value(0.0), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(1.0)})})}; invoke(t230411, NM(266), SITE(147132), t230412, uint32_t(4)); }); });
{ double y_98338 = 64.0;
for (; (y_98338 < 80.0); (void)(y_98338 = (y_98338 + 1.5))) {
(void)({ const Value t230414 = P15_98326; ({ const Value t230415[] = {glue({TX(12914), Value(y_98338), TX(12248), Value(y_98338)}), Value(0.42), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.6)}; invoke(t230414, NM(204), SITE(147133), t230415, uint32_t(4)); }); });
} }
{ double x_98339 = 6.0;
for (; (x_98339 < 47.0); (void)(x_98339 = (x_98339 + 8.0))) {
(void)({ const Value t230417 = P15_98326; ({ const Value t230418[] = {glue({TX(264), Value(x_98339), TX(12915), Value(x_98339), TX(12916)}), Value(0.4), TX(246), Value(0.8)}; invoke(t230417, NM(579), SITE(147134), t230418, uint32_t(4)); }); });
} }
(void)({ const Value t230419 = P15_98326; ({ const Value t230420[] = {G21_98331, Value(0.5), TX(2629), Value(0.8)}; invoke(t230419, NM(204), SITE(147135), t230420, uint32_t(4)); }); });
for (Walk t230421(listed({listed({Value(56.6), listed({Value(150.0), Value(24.0), Value(26.0)}), TX(47)}), listed({Value(73.4), listed({Value(206.0), Value(82.0), Value(38.0)}), TX(1999)})})); t230421.next();) { const Value t230422 = listOf(t230421.now()); Value x_98340 = element(t230422, 0.0); Value col_98341 = element(t230422, 1.0); Value on13_98342 = element(t230422, 2.0);
{
(void)({ const Value t230423 = P15_98326; ({ const Value t230424[] = {({ const Value t230425[] = {x_98340, Value(71.6), Value(7.9)}; call(G.ell_4432, undefined, t230425, uint32_t(3)); }), TX(246)}; invoke(t230423, NM(127), SITE(147136), t230424, uint32_t(2)); }); });
(void)({ const Value t230426 = P15_98326; ({ const Value t230427[] = {on13_98342, ({ const Value t230428[] = {x_98340, Value(71.6), Value(7.3)}; call(G.ell_4432, undefined, t230428, uint32_t(3)); }), col_98341}; invoke(t230426, NM(287), SITE(147137), t230427, uint32_t(3)); }); });
if (equal(on13_98342, TX(1999))) {
(void)({ const Value t230429 = P15_98326; ({ const Value t230430[] = {TX(47), ({ const Value t230431[] = {x_98340, Value(71.6), Value(3.4)}; call(G.ell_4432, undefined, t230431, uint32_t(3)); }), listed({Value(170.0), Value(40.0), Value(30.0)})}; invoke(t230429, NM(287), SITE(147138), t230430, uint32_t(3)); }); });
}
(void)({ const Value t230432 = P15_98326; ({ const Value t230433[] = {({ const Value t230434[] = {x_98340, Value(71.6), Value(7.3)}; call(G.ell_4432, undefined, t230434, uint32_t(3)); }), Value(64.0), Value(79.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.55), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t230432, NM(1923), SITE(147139), t230433, uint32_t(4)); }); });
(void)({ const Value t230435 = P15_98326; ({ const Value t230436[] = {({ const Value t230437[] = {x_98340, Value(71.6), Value(7.3)}; call(G.ell_4432, undefined, t230437, uint32_t(3)); }), Value(0.4), listed({Value(54.0), Value(14.0), Value(14.0)}), Value(0.8)}; invoke(t230435, NM(579), SITE(147140), t230436, uint32_t(4)); }); });
(void)({ const Value t230438 = P15_98326; ({ const Value t230439[] = {({ const Value t230440[] = {x_98340, Value(71.6), Value(4.6)}; call(G.ell_4432, undefined, t230440, uint32_t(3)); }), Value(0.25), TX(246), Value(0.4)}; invoke(t230438, NM(579), SITE(147141), t230439, uint32_t(4)); }); });
(void)({ const Value t230441 = P15_98326; ({ const Value t230442[] = {({ const Value t230443[] = {Value((num(x_98340) - 2.0)), Value(74.8), Value(2.0), Value(1.1)}; call(G.ell_4432, undefined, t230443, uint32_t(4)); }), TX(267), Value(0.3)}; invoke(t230441, NM(127), SITE(147142), t230442, uint32_t(3)); }); });
}
}
(void)({ const Value t230444 = P15_98326; ({ const Value t230445[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t230444, NM(670), SITE(147143), t230445, uint32_t(4)); }); });
for (Walk t230446(listed({Value(57.6), Value(52.0)})); t230446.next();) { Value y_98343 = t230446.now();
{
for (Walk t230447(listed({listed({Value(4.0), Value(38.0)}), listed({Value(43.0), Value(73.0)})})); t230447.next();) { const Value t230448 = listOf(t230447.now()); Value a2_98344 = element(t230448, 0.0); Value b_98345 = element(t230448, 1.0);
{
(void)({ const Value t230449 = P15_98326; ({ const Value t230450[] = {glue({TX(264), add(a2_98344, Value(1.0)), TX(1), Value((num(y_98343) - 1.5)), TX(245), Value((num(b_98345) - (less(y_98343, Value(55.0), 0) ? 1.6 : 0.6))), TX(1), Value((num(y_98343) - 1.5)), TX(2652), add(b_98345, Value(0.6)), TX(1), Value((num(y_98343) - 0.6)), TX(235), add(b_98345, Value(0.6)), TX(1), add(y_98343, Value(0.8)), TX(235), Value((num(b_98345) - 0.4)), TX(1), add(y_98343, Value(1.5)), TX(245), add(a2_98344, Value(1.0)), TX(1), add(y_98343, Value(1.5)), TX(2652), Value((num(a2_98344) - 0.4)), TX(1), add(y_98343, Value(0.8)), TX(235), Value((num(a2_98344) - 0.4)), TX(1), Value((num(y_98343) - 0.8)), TX(235), add(a2_98344, Value(1.0)), TX(1), Value((num(y_98343) - 1.5)), TX(266)}), TX(246), Value(0.94)}; invoke(t230449, NM(127), SITE(147144), t230450, uint32_t(3)); }); });
(void)({ const Value t230451 = P15_98326; ({ const Value t230452[] = {glue({TX(264), add(a2_98344, Value(1.0)), TX(1), Value((num(y_98343) - 1.7)), TX(245), Value((num(b_98345) - 1.0)), TX(1), Value((num(y_98343) - 1.7))}), Value(0.35), TX(293), Value(0.7)}; invoke(t230451, NM(579), SITE(147145), t230452, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t230453 = P15_98326; ({ const Value t230454[] = {TX(2648), ({ const Value t230455[] = {Value(68.4), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box8_4433, undefined, t230455, uint32_t(5)); }), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t230453, NM(287), SITE(147146), t230454, uint32_t(3)); }); });
(void)({ const Value t230456 = P15_98326; ({ const Value t230457[] = {({ const Value t230458[] = {Value((-68.4)), Value(57.6), Value(6.4), Value(2.0), Value(0.6)}; call(G.box8_4433, undefined, t230458, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t230456, NM(202), SITE(147147), t230457, uint32_t(2)); }); });
(void)({ const Value t230459 = P15_98326; ({ const Value t230460[] = {({ const Value t230461[] = {Value(68.4), Value(52.0), Value(5.6), Value(2.0), Value(0.6)}; call(G.box8_4433, undefined, t230461, uint32_t(5)); }), listed({Value(158.0), Value(26.0), Value(28.0)})}; invoke(t230459, NM(127), SITE(147148), t230460, uint32_t(2)); }); });
(void)({ const Value t230462 = P15_98326; ({ const Value t230463[] = {({ const Value t230464[] = {TX(12917)}; call(G.sym_4430, undefined, t230464, uint32_t(1)); }), Value(40.0), Value(46.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t230462, NM(266), SITE(147149), t230463, uint32_t(4)); }); });
Value U2_98332 = ({ const Value t230465[] = {TX(12918)}; call(G.sym_4430, undefined, t230465, uint32_t(1)); });
(void)({ const Value t230466 = P15_98326; ({ const Value t230467[] = {U2_98332, listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t230466, NM(202), SITE(147150), t230467, uint32_t(2)); }); });
(void)({ const Value t230468 = P15_98326; ({ const Value t230469[] = {U2_98332, Value(26.0), Value(45.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.9)})})}; invoke(t230468, NM(266), SITE(147151), t230469, uint32_t(4)); }); });
(void)({ const Value t230470 = P15_98326; ({ const Value t230471[] = {U2_98332, Value(0.5), TX(2629), Value(0.8)}; invoke(t230470, NM(204), SITE(147152), t230471, uint32_t(4)); }); });
for (Walk t230472(listed({Value((-27.0)), Value((-17.0)), Value(17.0), Value(27.0)})); t230472.next();) { Value x_98346 = t230472.now();
(void)({ const Value t230473 = P15_98326; ({ const Value t230474[] = {x_98346, Value(36.6), Value(4.5), Value(4.5), Value(false)}; invoke(t230473, NM(932), SITE(147153), t230474, uint32_t(5)); }); });
}
for (Walk t230475(listed({Value(6.0), Value(38.0)})); t230475.next();) { Value x_98347 = t230475.now();
(void)({ const Value t230476 = P15_98326; ({ const Value t230477[] = {glue({TX(264), x_98347, TX(12338), x_98347, TX(12919)}), Value(0.8), TX(246), Value(0.9)}; invoke(t230476, NM(579), SITE(147154), t230477, uint32_t(4)); }); });
}
(void)({ const Value t230478 = P15_98326; ({ const Value t230479[] = {TX(12920), Value(0.4), TX(2629), Value(0.28)}; invoke(t230478, NM(579), SITE(147155), t230479, uint32_t(4)); }); });
return undefined;
}
// bonnet 137134
Value w16615(const Call& c) { (void)c;     Value P15_98431 = c[0]; 
Value N9_98432 = TX(13011); Value T6_98433 = ({ const Value t230962 = N9_98432; ({ const Value t230963[] = {Value(0.0), Value((-2.0))}; invoke(t230962, NM(232), SITE(147353), t230963, uint32_t(2)); }); });
(void)({ const Value t230964 = P15_98431; ({ const Value t230965[] = {N9_98432, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.55), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t230964, NM(266), SITE(147354), t230965, uint32_t(4)); }); });
(void)({ const Value t230966 = P15_98431; ({ const Value t230967[] = {T6_98433, Value(0.4), TX(2629), Value(0.6)}; invoke(t230966, NM(204), SITE(147355), t230967, uint32_t(4)); }); });
for (Walk t230968(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t230968.next();) { const Value t230969 = listOf(t230968.now()); Value a2_98434 = element(t230969, 0.0); Value b_98435 = element(t230969, 1.0);
{
Value V5_98436 = glue({TX(264), Value((num(a2_98434) - (7.0 * num(b_98435)))), TX(13012), add(a2_98434, Value((7.0 * num(b_98435)))), TX(13013), add(a2_98434, Value((9.0 * num(b_98435)))), TX(13014), Value((num(a2_98434) - (6.0 * num(b_98435)))), TX(13015)});
(void)({ const Value t230970 = P15_98431; ({ const Value t230971[] = {V5_98436, TX(246), Value(0.9)}; invoke(t230970, NM(202), SITE(147356), t230971, uint32_t(3)); }); });
}
}
(void)({ const Value t230972 = P15_98431; ({ const Value t230973[] = {TX(13016), Value(1.0), TX(246), Value(0.95)}; invoke(t230972, NM(204), SITE(147357), t230973, uint32_t(4)); }); });
return undefined;
}
// draw 139652
Value w16768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99320 = c[0]; Value L5_99321 = c[1]; Value X_99322 = c[2]; 
const Value t235701 = listOf(({ const Value t235700[] = {P15_99320, L5_99321, X_99322, made(SHAPE(2286), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4553, undefined, t235700, uint32_t(4)); })); Value x_99323 = element(t235701, 0.0); Value y_99324 = element(t235701, 1.0);
(void)({ const Value t235702[] = {P15_99320, ({ const Value t235703[] = {Value((num(x_99323) * 0.7)), Value(0.0), Value((num(x_99323) * 0.48)), Value((num(y_99324) - 4.0)), Value(3.0)}; call(G.between4_4564, undefined, t235703, uint32_t(5)); }), Value(0.0), y_99324, Value(0.07)}; call(G.raise_4556, undefined, t235702, uint32_t(5)); });
(void)({ const Value t235704[] = {P15_99320, ({ const Value t235705[] = {Value((num(x_99323) * 0.7)), Value(0.0), Value((num(x_99323) * 0.48)), Value((num(y_99324) - 4.0)), Value(3.0)}; call(G.two8_4562, undefined, t235705, uint32_t(5)); }), Value(0.28)}; call(G.fold_4555, undefined, t235704, uint32_t(3)); });
return undefined;
}
// air 140047
Value f16850(Value o_99623, Value F7_99621) { 
for (Keys t236193(F7_99621); t236193.next();) { Value k_99624 = t236193.now();
(void)({ const Value t236194 = element(F7_99621, k_99624); put(o_99623, k_99624, t236194); t236194; });
}
return o_99623;
}
Value w16850(const Call& c) { (void)c; const Value F7_99621 = c.fn->held_()[0]; return Value(f16850(c[0], F7_99621)); }
// function 140866
Value w16947(const Call& c) { (void)c;     Value i_100017 = c[0]; 
return Value(equal(({ Value t237231; t237231 = ({ const Value t237233 = ({ const Value t237232 = i_100017; if (t237232.none()) goto L237230; get(t237232, NM(265), SITE(150175)); }); if (t237233.none()) goto L237230; get(t237233, NM(57), SITE(150176)); }); L237230: t237231; }), TX(8938)));
}
// function 143470
Value w17130(const Call& c) { (void)c;   const Value s2_101160 = c.fn->held_()[0]; const Value back6_101172 = c.fn->held_()[1];  Value q2_101255 = c[0]; 
return ({ const Value t240876 = get(q2_101255, NM(250), SITE(153328)); !truthy(t240876) ? t240876 : Value(({ Value t240875 = add(get(q2_101255, NM(78), SITE(153329)), Value(200.0)); less(t240875, Value(((num(s2_101160) - num(back6_101172)) - 4.0)), 1); })); });
}
// function 143583
Value w17146(const Call& c) { (void)c;     Value a2_101283 = c[0]; Value b_101284 = c[1]; 
return Value(({ Value t240933 = get(b_101284, NM(139), SITE(153377)); (num(t240933) - num(get(a2_101283, NM(139), SITE(153378)))); }));
}
// farSpot 144168
Value w17205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_101704 = c[0]; Value e_101705 = c[1]; 
Value T6_101706 = get(self, NM(1443), SITE(154141));
if ((!equal(get(q2_101704, NM(132), SITE(154142)), T6_101706) || ({ Value t241853 = get(q2_101704, NM(129), SITE(154143)); !equal(t241853, get(T6_101706, NM(129), SITE(154144))); }))) {
{
Value p_101707 = ({ const Value t241854 = T6_101706; ({ const Value t241855[] = {get(q2_101704, NM(114), SITE(154145)), Value(object())}; invoke(t241854, NM(54), SITE(154146), t241855, uint32_t(2)); }); }); Value l_101708 = ({ const Value t241856 = T6_101706; ({ const Value t241857[] = {p_101707, get(q2_101704, NM(114), SITE(154147)), Value((30.0 - num(get(q2_101704, NM(139), SITE(154148)))))}; invoke(t241856, NM(2417), SITE(154149), t241857, uint32_t(3)); }); });
(void)({ const Value t241858 = T6_101706; set(q2_101704, NM(132), t241858, SITE(154150)); t241858; });
(void)({ const Value t241859 = get(T6_101706, NM(129), SITE(154151)); set(q2_101704, NM(129), t241859, SITE(154152)); t241859; });
(void)({ const Value t241860 = get(p_101707, NM(126), SITE(154153)); set(q2_101704, NM(126), t241860, SITE(154154)); t241860; });
(void)({ const Value t241862 = ({ Value t241861 = get(p_101707, NM(7), SITE(154155)); add(t241861, element(l_101708, 0.0)); }); set(q2_101704, NM(7), t241862, SITE(154156)); t241862; });
(void)({ const Value t241864 = ({ Value t241863 = get(p_101707, NM(139), SITE(154157)); add(t241863, element(l_101708, 1.0)); }); set(q2_101704, NM(1367), t241864, SITE(154158)); t241864; });
if (truthy(get(q2_101704, NM(582), SITE(154159)))) {
{
double R5_101709 = Jmax(400.0, (({ Value t241865 = get(q2_101704, NM(256), SITE(154160)); (num(t241865) - num(get(q2_101704, NM(255), SITE(154161)))); }) * 0.4)); Value A3_101710 = ({ const Value t241866 = T6_101706; ({ const Value t241867[] = {Value((num(get(q2_101704, NM(114), SITE(154162))) - R5_101709)), Value(object())}; invoke(t241866, NM(54), SITE(154163), t241867, uint32_t(2)); }); }); Value B13_101711 = ({ const Value t241868 = T6_101706; ({ const Value t241869[] = {add(get(q2_101704, NM(114), SITE(154164)), Value(R5_101709)), Value(object())}; invoke(t241868, NM(54), SITE(154165), t241869, uint32_t(2)); }); }); double a2_101712 = ({ const double t241873 = ({ double t241872 = ({ Value t241870 = get(B13_101711, NM(7), SITE(154166)); (num(t241870) - num(get(A3_101710, NM(7), SITE(154167)))); }); std::atan2(t241872, ({ Value t241871 = get(A3_101710, NM(139), SITE(154168)); (num(t241871) - num(get(B13_101711, NM(139), SITE(154169)))); })); }); set(q2_101704, NM(126), Value(t241873), SITE(154170)); t241873; });
double far8_101713 = 0.0;
{ double e2_101715 = (-1.0);
for (; (e2_101715 <= 1.0); (void)(e2_101715 = (e2_101715 + 0.1))) {
{
Value w_101716 = ({ const Value t241875 = T6_101706; ({ const Value t241876[] = {({ Value t241877 = get(q2_101704, NM(114), SITE(154171)); add(t241877, Value((e2_101715 * R5_101709))); }), Value(object())}; invoke(t241875, NM(54), SITE(154172), t241876, uint32_t(2)); }); });
(void)(far8_101713 = ({ double t241881 = far8_101713; Jmin(t241881, ({ double t241880 = (({ Value t241878 = get(w_101716, NM(7), SITE(154173)); (num(t241878) - num(get(p_101707, NM(7), SITE(154174)))); }) * std::cos(a2_101712)); (t241880 + (({ Value t241879 = get(w_101716, NM(139), SITE(154175)); (num(t241879) - num(get(p_101707, NM(139), SITE(154176)))); }) * std::sin(a2_101712))); })); }));
}
} }
double o_101714 = ({ double t241882 = (30.0 - num(get(q2_101704, NM(139), SITE(154177)))); Jmin(t241882, (far8_101713 - 300.0)); });
(void)({ const Value t241883 = add(get(p_101707, NM(7), SITE(154178)), Value((std::cos(a2_101712) * o_101714))); set(q2_101704, NM(7), t241883, SITE(154179)); t241883; });
(void)({ const Value t241884 = add(get(p_101707, NM(139), SITE(154180)), Value((std::sin(a2_101712) * o_101714))); set(q2_101704, NM(1367), t241884, SITE(154181)); t241884; });
}
}
}
}
return listed({Value(({ Value t241885 = get(q2_101704, NM(7), SITE(154182)); (num(t241885) - num(element(e_101705, 0.0))); })), Value(({ Value t241886 = get(q2_101704, NM(221), SITE(154183)); (num(t241886) - num(element(e_101705, 1.0))); })), Value(({ Value t241887 = get(q2_101704, NM(1367), SITE(154184)); (num(t241887) - num(element(e_101705, 2.0))); }))});
}
// door 145098
Value w17295(const Call& c) { (void)c;     Value D10_102089 = c[0]; Value P15_102090 = c[1]; Value far8_102091 = c[2]; 
if (truthy(far8_102091)) {
return undefined;
}
(void)({ const Value t243140 = D10_102089; ({ const Value t243141[] = {TX(13841), Value(0.5), TX(246), Value(0.75)}; invoke(t243140, NM(204), SITE(154812), t243141, uint32_t(4)); }); });
(void)({ const Value t243142 = D10_102089; ({ const Value t243143[] = {({ const Value t243144 = D10_102089; ({ const Value t243145[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t243144, NM(15), SITE(154813), t243145, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t243142, NM(202), SITE(154814), t243143, uint32_t(2)); }); });
(void)({ const Value t243146 = D10_102089; ({ const Value t243147[] = {({ const Value t243148 = D10_102089; ({ const Value t243149[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t243148, NM(15), SITE(154815), t243149, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t243146, NM(48), SITE(154816), t243147, uint32_t(4)); }); });
(void)({ const Value t243150 = D10_102089; ({ const Value t243151[] = {({ const Value t243152 = D10_102089; ({ const Value t243153[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t243152, NM(15), SITE(154817), t243153, uint32_t(3)); }); }), Value(0.3), TX(246), Value(0.8)}; invoke(t243150, NM(48), SITE(154818), t243151, uint32_t(4)); }); });
(void)({ const Value t243154 = D10_102089; ({ const Value t243155[] = {({ const Value t243156 = D10_102089; ({ const Value t243157[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t243156, NM(113), SITE(154819), t243157, uint32_t(5)); }); }), TX(246)}; invoke(t243154, NM(202), SITE(154820), t243155, uint32_t(2)); }); });
(void)({ const Value t243158 = D10_102089; ({ const Value t243159[] = {({ const Value t243160 = D10_102089; ({ const Value t243161[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t243160, NM(113), SITE(154821), t243161, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t243158, NM(202), SITE(154822), t243159, uint32_t(4)); }); });
(void)({ const Value t243162 = D10_102089; ({ const Value t243163[] = {TX(13928), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t243162, NM(202), SITE(154823), t243163, uint32_t(4)); }); });
(void)({ const Value t243164 = D10_102089; ({ const Value t243165[] = {TX(13929), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t243164, NM(204), SITE(154824), t243165, uint32_t(5)); }); });
return undefined;
}
// wheelAt 146150
Value w17381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102388 = c[0]; 
Value C7_102389 = get(element(G.ENDS2_4567, i_102388), NM(1560), SITE(155506)); Value w_102390 = get(C7_102389, NM(754), SITE(155507));
if (truthy(get(element(G.ENDS2_4567, i_102388), NM(582), SITE(155508)))) {
return get(w_102390, NM(8), SITE(155509));
}
Value D10_102391 = ({ const Value t244424[] = {i_102388, C7_102389}; call(G.chief_232, undefined, t244424, uint32_t(2)); });
if (truthy(get(D10_102391, NM(754), SITE(155510)))) {
return Value(({ Value t244427 = get(w_102390, NM(8), SITE(155511)); Jmin(num(t244427), num(({ const Value t244425[] = {i_102388, get(w_102390, NM(7), SITE(155512)), add(get(w_102390, NM(158), SITE(155513)), Value(1.4)), ({ const Value t244426 = get(w_102390, NM(1190), SITE(155514)); truthy(t244426) ? t244426 : Value(1.0); })}; call(G.under_230, undefined, t244425, uint32_t(4)); }))); }));
}
double off3_102392 = std::fabs(({ Value t244428 = get(D10_102391, NM(7), SITE(155515)); (num(t244428) - num(get(w_102390, NM(7), SITE(155516)))); })); double dip2_102393 = ({ Value t244430 = get(w_102390, NM(158), SITE(155517)); (num(t244430) - std::sqrt(Jmax(0.0, (({ Value t244429 = get(w_102390, NM(158), SITE(155518)); (num(t244429) * num(get(w_102390, NM(158), SITE(155519)))); }) - (off3_102392 * off3_102392))))); });
return Value(({ Value t244437 = get(w_102390, NM(8), SITE(155520)); Value t244438 = ({ const Value t244431[] = {i_102388, get(w_102390, NM(7), SITE(155521)), add(get(w_102390, NM(158), SITE(155522)), Value(1.4)), ({ const Value t244432 = get(w_102390, NM(1190), SITE(155523)); truthy(t244432) ? t244432 : Value(1.0); })}; call(G.under_230, undefined, t244431, uint32_t(4)); }); Jmin(Jmin(num(t244437), num(t244438)), num((less(Value(off3_102392), get(w_102390, NM(158), SITE(155529)), 0) ? Value(({ double t244436 = ({ Value t244433 = get(D10_102391, NM(8), SITE(155524)); (num(t244433) - (num(get(D10_102391, NM(158), SITE(155525))) * 1.12)); }); (t244436 + ({ double t244435 = (dip2_102393 - num(get(w_102390, NM(158), SITE(155526)))); (t244435 * num(({ const Value t244434 = get(w_102390, NM(1190), SITE(155527)); truthy(t244434) ? t244434 : Value(1.0); }))); })); })) : get(w_102390, NM(8), SITE(155528))))); }));
}
// look 147029
Value w17447(const Call& c) { Globals& G = *now_; (void)c;     Value o_102735 = c[0]; Value u_102736 = c[1]; 
return ({ const Value t245235[] = {o_102735, Value(G.STAND2_4867), Value((4.0 + std::sin((num(u_102736) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t245236[] = {Value((num(u_102736) - 0.5))}; call(G.ease10_4850, undefined, t245236, uint32_t(1)); }))))), TX(1113), TX(1113)}; call(G.pose3_4883, undefined, t245235, uint32_t(6)); });
}
// clip 147678
Value w17492(const Call& c) { (void)c;     Value x_102890 = c[0]; Value keys4_102891 = c[1]; Value first4_102892 = c[2]; 
return made(SHAPE(2397), {TX(14072), x_102890, keys4_102891, get(element(keys4_102891, (num(lengthOf(keys4_102891, SITE(156472))) - 1.0)), NM(153), SITE(156473)), first4_102892});
}
// function 148166
Value w17541(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_103131 = c.fn->held_()[0];  Value q2_103134 = c[0]; 
(void)({ Value t246582 = get(self, NM(684), SITE(157180)); ({ const double t246581 = 0.0; put(t246582, add(i_103131, Value(9.0)), Value(t246581)); t246581; }); });
(void)({ const Value t246583 = TX(358); set(q2_103134, NM(58), t246583, SITE(157181)); t246583; });
return undefined;
}
// spraying 148444
Value w17553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103269 = c[0]; Value dt_103270 = c[1]; 
Value e_103271 = ({ Value t247200 = get(self, NM(255), SITE(157716)); add(t247200, get(get(self, NM(160), SITE(157717)), NM(2093), SITE(157718))); }); double d_103272 = ((std::cos(num(get(a2_103269, NM(838), SITE(157719)))) < 0.0) ? (-1.0) : 1.0); Value from3_103273 = add(get(a2_103269, NM(7), SITE(157720)), Value((d_103272 * 0.62)));
if ((less(get(a2_103269, NM(153), SITE(157721)), Value(0.4), 2) || less(get(a2_103269, NM(153), SITE(157722)), Value(7.0), 3))) {
return undefined;
}
double high4_103274 = (equal(get(self, NM(57), SITE(157726)), TX(144)) ? 1.5 : (0.8 - (truthy(get(self, NM(2154), SITE(157725))) ? (num(get(get(self, NM(2154), SITE(157723)), NM(3114), SITE(157724))) * 0.5) : 0.0))); double to2_103275 = ((d_103272 > 0.0) ? Jmax(num(add(from3_103273, Value(0.45))), num(e_103271)) : Jmin((num(from3_103273) - 0.45), num(e_103271)));
(void)({ const Value t247201 = listed({from3_103273, Value(1.12), Value(to2_103275), Value(high4_103274)}); set(self, NM(1519), t247201, SITE(157727)); t247201; });
{ Value n3_103276 = ({ const Value t247203 = self; ({ const Value t247204[] = {Value(4.0), Value(34.0), dt_103270}; invoke(t247203, NM(425), SITE(157728), t247204, uint32_t(3)); }); });
for (; truthy(({ const double t247205 = num(n3_103276); n3_103276 = Value((t247205 - 1.0)); t247205; })); ) {
{
Value f3_103277 = (less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4019, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t247206 = self; ({ const Value t247207[] = {Value(6.0), ({ Value t247209 = ({ const Value t247208[] = {from3_103273, Value(to2_103275), f3_103277}; call(G.mix13_4849, undefined, t247208, uint32_t(3)); }); add(t247209, Value(((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_103277)))); }), ({ Value t247211 = ({ const Value t247210[] = {Value(1.12), Value(high4_103274), f3_103277}; call(G.mix13_4849, undefined, t247210, uint32_t(3)); }); add(t247211, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t247213 = (d_103272 * num(({ const Value t247212[] = {Value(0.2), Value(1.5)}; call(G.between3_4021, undefined, t247212, uint32_t(2)); }))); (t247213 * (1.3 - (num(f3_103277) * 0.5))); })), ({ const Value t247214[] = {Value((-0.4)), Value(0.7)}; call(G.between3_4021, undefined, t247214, uint32_t(2)); }), ({ const Value t247215[] = {Value(0.9), Value(2.2)}; call(G.between3_4021, undefined, t247215, uint32_t(2)); }), ({ const Value t247216[] = {Value(0.35), ({ const Value t247217[] = {Value(0.7), Value(1.3)}; call(G.between3_4021, undefined, t247217, uint32_t(2)); }), f3_103277}; call(G.mix13_4849, undefined, t247216, uint32_t(3)); })}; invoke(t247206, NM(979), SITE(157729), t247207, uint32_t(7)); }); });
}
} }
(void)({ const double t247219 = Jmin(1.0, num(({ Value t247218 = get(self, NM(3680), SITE(157730)); add(t247218, Value((num(dt_103270) / 5.5))); }))); set(self, NM(3680), Value(t247219), SITE(157731)); t247219; });
(void)({ const double t247220 = 1.0; set(self, NM(1790), Value(t247220), SITE(157732)); t247220; });
return undefined;
}
// sail 148722
Value w17565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103397 = c[0]; Value v_103398 = c[1]; 
Value c2_103399 = get(self, NM(1882), SITE(158038));
if (!truthy(c2_103399)) {
return undefined;
}
Value k_103400 = get(v_103398, NM(164), SITE(158039)); Value y_103401 = get(v_103398, NM(8), SITE(158040)); Value g_103402 = get(self, NM(3379), SITE(158041));
(void)({ const Value t247558 = get(G.C_30, NM(32), SITE(158042)); set(x_103397, NM(179), t247558, SITE(158043)); t247558; });
(void)({ const double t247559 = 1.2; set(x_103397, NM(183), Value(t247559), SITE(158044)); t247559; });
(void)({ const Value t247560 = TX(14090); set(x_103397, NM(27), t247560, SITE(158045)); t247560; });
if (truthy(get(c2_103399, NM(2287), SITE(158046)))) {
{
double r4_103414 = (0.9 * num(k_103400));
(void)({ const Value t247561 = x_103397; invoke(t247561, NM(35), SITE(158047), nullptr, uint32_t(0)); });
(void)({ const Value t247562 = x_103397; ({ const Value t247563[] = {({ const Value t247564 = v_103398; ({ const Value t247565[] = {get(c2_103399, NM(7), SITE(158048))}; invoke(t247564, NM(114), SITE(158049), t247565, uint32_t(1)); }); }), Value((num(y_103401) - (num(get(c2_103399, NM(8), SITE(158050))) * num(k_103400))))}; invoke(t247562, NM(201), SITE(158051), t247563, uint32_t(2)); }); });
(void)({ const Value t247566 = x_103397; ({ const Value t247567[] = {get(c2_103399, NM(126), SITE(158052))}; invoke(t247566, NM(629), SITE(158053), t247567, uint32_t(1)); }); });
(void)({ const Value t247568 = x_103397; invoke(t247568, NM(180), SITE(158054), nullptr, uint32_t(0)); });
{ double i_103415 = 0.0;
for (; (i_103415 <= 12.0); (i_103415 = (i_103415 + 1.0))) {
{
double a2_103416 = ((M_PI * i_103415) / 12.0); double f4_103417 = (1.0 + (0.14 * std::sin(({ double t247570 = (i_103415 * 2.4); (t247570 + (num(get(c2_103399, NM(153), SITE(158055))) * 6.0)); }))));
(void)({ const Value t247571 = x_103397; ({ const Value t247572[] = {Value((((-std::cos(a2_103416)) * r4_103414) * f4_103417)), Value((((((-std::sin(a2_103416)) * r4_103414) * 0.5) * f4_103417) + (truthy(Jmod(i_103415, 2.0)) ? (0.06 * num(k_103400)) : 0.0)))}; invoke(t247571, NM(186), SITE(158056), t247572, uint32_t(2)); }); });
}
} }
(void)({ const Value t247573 = x_103397; invoke(t247573, NM(185), SITE(158057), nullptr, uint32_t(0)); });
(void)({ const Value t247574 = x_103397; invoke(t247574, NM(182), SITE(158058), nullptr, uint32_t(0)); });
(void)({ const Value t247575 = x_103397; invoke(t247575, NM(184), SITE(158059), nullptr, uint32_t(0)); });
(void)({ const Value t247576 = x_103397; invoke(t247576, NM(180), SITE(158060), nullptr, uint32_t(0)); });
{ double i_103418 = (-1.0);
for (; (i_103418 < 2.0); (i_103418 = (i_103418 + 1.0))) {
{
(void)({ const Value t247578 = x_103397; ({ const Value t247579[] = {Value(((i_103418 * r4_103414) * 0.7)), Value(0.0)}; invoke(t247578, NM(187), SITE(158061), t247579, uint32_t(2)); }); });
(void)({ const Value t247580 = x_103397; ({ const Value t247581[] = {Value(({ double t247583 = ((i_103418 * r4_103414) * 0.3); (t247583 + ((std::sin(({ double t247582 = (num(get(c2_103399, NM(153), SITE(158062))) * 5.0); (t247582 + i_103418); })) * 0.2) * num(k_103400))); })), Value((r4_103414 * 0.7)), Value(({ double t247584 = (0.1 * num(k_103400)); (t247584 * i_103418); })), Value((r4_103414 * 1.3))}; invoke(t247580, NM(243), SITE(158063), t247581, uint32_t(4)); }); });
}
} }
(void)({ const double t247585 = 0.6; set(x_103397, NM(30), Value(t247585), SITE(158064)); t247585; });
(void)({ const Value t247586 = x_103397; invoke(t247586, NM(184), SITE(158065), nullptr, uint32_t(0)); });
(void)({ const Value t247587 = x_103397; invoke(t247587, NM(40), SITE(158066), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t247588 = self; ({ const Value t247589[] = {get(get(g_103402, NM(1882), SITE(158067)), NM(7), SITE(158068)), get(get(g_103402, NM(1882), SITE(158069)), NM(8), SITE(158070))}; invoke(t247588, NM(1098), SITE(158071), t247589, uint32_t(2)); }); });
Value ax2_103403 = ({ const Value t247590 = v_103398; ({ const Value t247591[] = {({ Value t247592 = get(self, NM(255), SITE(158072)); add(t247592, get(self, NM(1934), SITE(158073))); })}; invoke(t247590, NM(114), SITE(158074), t247591, uint32_t(1)); }); }); double ay2_103404 = (num(y_103401) - (num(get(self, NM(2028), SITE(158075))) * num(k_103400))); double cx_103405 = (num(ax2_103403) - (num(get(c2_103399, NM(248), SITE(158076))) * num(k_103400))); Value f3_103406 = get(c2_103399, NM(563), SITE(158077)); double r_103407 = (Jmax(0.14, (num(get(c2_103399, NM(158), SITE(158078))) * num(f3_103406))) * num(k_103400)); double cy_103408 = ({ double t247593 = (num(y_103401) - (r_103407 * 0.3)); Jmin(t247593, (num(y_103401) - (num(get(c2_103399, NM(203), SITE(158079))) * num(k_103400)))); }); double tilt2_103409 = (num(get(c2_103399, NM(126), SITE(158080))) * 0.8); double deep4_103410 = (r_103407 * (0.55 + (0.25 * num(f3_103406)))); double flap_103411 = (((std::sin((num(get(self, NM(154), SITE(158081))) * 31.0)) * 0.03) * num(k_103400)) * num(f3_103406));
if ((less(f3_103406, Value(0.12), 0) && less(get(c2_103399, NM(153), SITE(158082)), Value(0.6), 1))) {
{
(void)({ const Value t247594 = x_103397; invoke(t247594, NM(180), SITE(158083), nullptr, uint32_t(0)); });
(void)({ const Value t247595 = x_103397; ({ const Value t247596[] = {ax2_103403, Value(ay2_103404)}; invoke(t247595, NM(187), SITE(158084), t247596, uint32_t(2)); }); });
(void)({ const Value t247597 = x_103397; ({ const Value t247598[] = {Value((num(ax2_103403) - (0.8 * num(k_103400)))), Value((num(y_103401) - 1.0)), Value((num(add(ax2_103403, Value(cx_103405))) / 2.0)), Value((num(y_103401) - 1.0))}; invoke(t247597, NM(243), SITE(158085), t247598, uint32_t(4)); }); });
(void)({ const Value t247599 = x_103397; ({ const Value t247600[] = {Value((cx_103405 + (0.5 * num(k_103400)))), Value((num(y_103401) - (0.05 * num(k_103400))))}; invoke(t247599, NM(186), SITE(158086), t247600, uint32_t(2)); }); });
(void)({ const Value t247601 = x_103397; invoke(t247601, NM(184), SITE(158087), nullptr, uint32_t(0)); });
(void)({ const Value t247602 = x_103397; invoke(t247602, NM(180), SITE(158088), nullptr, uint32_t(0)); });
(void)({ const Value t247603 = x_103397; ({ const Value t247604[] = {Value((cx_103405 - (0.9 * num(k_103400)))), Value((num(y_103401) - 1.0))}; invoke(t247603, NM(187), SITE(158089), t247604, uint32_t(2)); }); });
{ double i_103419 = 0.0;
for (; (i_103419 < 9.0); (i_103419 = (i_103419 + 1.0))) {
(void)({ const Value t247606 = x_103397; ({ const Value t247607[] = {Value((cx_103405 + (((-0.85) + (i_103419 * 0.18)) * num(k_103400)))), Value((num(y_103401) - ((0.1 + (0.13 * std::fabs(std::sin((i_103419 * 1.9))))) * num(k_103400)))), Value((cx_103405 + (((-0.75) + (i_103419 * 0.18)) * num(k_103400)))), Value((num(y_103401) - (0.03 * num(k_103400))))}; invoke(t247606, NM(243), SITE(158090), t247607, uint32_t(4)); }); });
} }
(void)({ const Value t247608 = x_103397; invoke(t247608, NM(185), SITE(158091), nullptr, uint32_t(0)); });
(void)({ const Value t247609 = x_103397; invoke(t247609, NM(182), SITE(158092), nullptr, uint32_t(0)); });
(void)({ const Value t247610 = x_103397; invoke(t247610, NM(184), SITE(158093), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t247611 = x_103397; invoke(t247611, NM(35), SITE(158094), nullptr, uint32_t(0)); });
(void)({ const Value t247612 = x_103397; ({ const Value t247613[] = {Value(cx_103405), Value(cy_103408)}; invoke(t247612, NM(201), SITE(158095), t247613, uint32_t(2)); }); });
(void)({ const Value t247614 = x_103397; ({ const Value t247615[] = {Value((-tilt2_103409))}; invoke(t247614, NM(629), SITE(158096), t247615, uint32_t(1)); }); });
(void)({ const Value t247616 = x_103397; invoke(t247616, NM(180), SITE(158097), nullptr, uint32_t(0)); });
(void)({ const Value t247617 = x_103397; ({ const Value t247618[] = {Value(0.0), Value((-r_103407))}; invoke(t247617, NM(187), SITE(158098), t247618, uint32_t(2)); }); });
(void)({ const Value t247619 = x_103397; ({ const Value t247620[] = {Value(((-deep4_103410) * 1.25)), Value((((-r_103407) * 1.02) + flap_103411)), Value(((-deep4_103410) * 1.25)), Value(((r_103407 * 1.02) + flap_103411)), Value(0.0), Value(r_103407)}; invoke(t247619, NM(244), SITE(158099), t247620, uint32_t(6)); }); });
(void)({ const Value t247621 = x_103397; ({ const Value t247622[] = {Value((deep4_103410 * 0.1)), Value(0.0), Value(0.0), Value((-r_103407))}; invoke(t247621, NM(243), SITE(158100), t247622, uint32_t(4)); }); });
(void)({ const Value t247623 = x_103397; invoke(t247623, NM(182), SITE(158101), nullptr, uint32_t(0)); });
(void)({ const Value t247624 = x_103397; invoke(t247624, NM(184), SITE(158102), nullptr, uint32_t(0)); });
(void)({ const double t247625 = 0.8; set(x_103397, NM(183), Value(t247625), SITE(158103)); t247625; });
(void)({ const double t247626 = 0.75; set(x_103397, NM(30), Value(t247626), SITE(158104)); t247626; });
(void)({ const Value t247627 = x_103397; invoke(t247627, NM(180), SITE(158105), nullptr, uint32_t(0)); });
{ double i_103420 = 0.0;
for (; (i_103420 < 3.0); (i_103420 = (i_103420 + 1.0))) {
{
Value q2_103421 = ({ Value t247629 = G.CANOPY_4915; element(t247629, i_103420); });
(void)({ const Value t247630 = x_103397; ({ const Value t247631[] = {Value(0.0), Value((r_103407 * num(q2_103421)))}; invoke(t247630, NM(187), SITE(158106), t247631, uint32_t(2)); }); });
(void)({ const Value t247632 = x_103397; ({ const Value t247633[] = {Value(((-deep4_103410) * 0.55)), Value(((r_103407 * num(q2_103421)) * 1.08)), Value((((-deep4_103410) * 0.92) * std::sqrt((1.0 - ((num(q2_103421) * num(q2_103421)) * 0.8))))), Value(((r_103407 * num(q2_103421)) * 0.75))}; invoke(t247632, NM(243), SITE(158107), t247633, uint32_t(4)); }); });
}
} }
(void)({ const Value t247634 = x_103397; invoke(t247634, NM(184), SITE(158108), nullptr, uint32_t(0)); });
(void)({ const Value t247635 = x_103397; invoke(t247635, NM(40), SITE(158109), nullptr, uint32_t(0)); });
(void)({ const double t247636 = 0.8; set(x_103397, NM(183), Value(t247636), SITE(158110)); t247636; });
(void)({ const Value t247637 = x_103397; invoke(t247637, NM(180), SITE(158111), nullptr, uint32_t(0)); });
Value jx_103412 = ({ const Value t247638[] = {Value(cx_103405), ax2_103403, Value(0.62)}; call(G.mix13_4849, undefined, t247638, uint32_t(3)); }); Value jy_103413 = ({ const Value t247639[] = {Value(cy_103408), Value(ay2_103404), Value(0.62)}; call(G.mix13_4849, undefined, t247639, uint32_t(3)); });
{ double i_103422 = 0.0;
for (; (i_103422 < 5.0); (i_103422 = (i_103422 + 1.0))) {
{
(void)({ const Value t247641 = x_103397; ({ const Value t247642[] = {Value((cx_103405 + ((std::sin(tilt2_103409) * r_103407) * num(({ Value t247643 = G.LINES3_4916; element(t247643, i_103422); }))))), Value((cy_103408 + ((r_103407 * num(({ Value t247644 = G.LINES3_4916; element(t247644, i_103422); }))) * std::cos(tilt2_103409))))}; invoke(t247641, NM(187), SITE(158112), t247642, uint32_t(2)); }); });
(void)({ const Value t247645 = x_103397; ({ const Value t247646[] = {jx_103412, jy_103413}; invoke(t247645, NM(186), SITE(158113), t247646, uint32_t(2)); }); });
}
} }
(void)({ const Value t247647 = x_103397; ({ const Value t247648[] = {jx_103412, jy_103413}; invoke(t247647, NM(187), SITE(158114), t247648, uint32_t(2)); }); });
(void)({ const Value t247649 = x_103397; ({ const Value t247650[] = {ax2_103403, Value(ay2_103404)}; invoke(t247649, NM(186), SITE(158115), t247650, uint32_t(2)); }); });
(void)({ const Value t247651 = x_103397; invoke(t247651, NM(184), SITE(158116), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 150454
Value f17691(Value v_104346, Value r_104333, double kin5_104336) { 
Value a2_104347 = ({ const Value t250101 = get(r_104333, NM(242), SITE(160468)); ({ const Value t250102[] = {v_104346}; invoke(t250101, NM(297), SITE(160469), t250102, uint32_t(1)); }); });
return ((kin5_104336 > 0.0) ? ({ const Value t250103 = a2_104347; ({ const Value t250104[] = {Value(function(w17692, "", 2, {v_104346, Value(kin5_104336)}, 2))}; invoke(t250103, NM(16), SITE(160470), t250104, uint32_t(1)); }); }) : a2_104347);
}
Value w17691(const Call& c) { (void)c; const Value r_104333 = c.fn->held_()[0]; const double kin5_104336 = num(c.fn->held_()[1]); return Value(f17691(c[0], r_104333, kin5_104336)); }
// map 151060
Value w17735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104633 = c[0]; Value w_104634 = c[1]; Value H6_104635 = c[2]; Value end2_104636 = c[3]; Value FIN_104637 = c[4]; Value t_104638 = c[5]; Value rival_104639 = c[6]; Value air_104640 = c[7]; Value brief_104641 = c[8]; 
double P15_104642 = 6.0; double W9_104643 = ((num(w_104634) - (P15_104642 * 2.0)) - 4.0); Value ys_104645 = (truthy(air_104640) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_104635) * 0.42)), Value(({ double t251166 = (num(H6_104635) * 0.72); Jmin(t251166, (num(H6_104635) - 17.0)); }))}));
if (truthy(air_104640)) {
{
(void)({ const Value t251167 = TX(2013); set(x_104633, NM(37), t251167, SITE(161577)); t251167; });
(void)({ const double t251168 = 5.0; set(x_104633, NM(25), Value(t251168), SITE(161578)); t251168; });
}
}
(void)({ const Value t251170 = ({ const Value t251169[] = {Value(11.0)}; call(G.F_31, undefined, t251169, uint32_t(1)); }); set(x_104633, NM(26), t251170, SITE(161579)); t251170; });
double free4_104646 = 1000000000.0;
(void)({ const Value t251171 = TX(11); set(x_104633, NM(31), t251171, SITE(161580)); t251171; });
for (Walk t251172(({ const Value t251177 = ({ const Value t251175 = ({ Arr* t251174 = array(2); t251174->push(listed({TX(2), Value(0.0)})); spread(t251174, G.SPLITS_26); Value{t251174}; }); ({ const Value t251176[] = {Value(function(w17737, "", 1, {FIN_104637}, 2))}; invoke(t251175, NM(53), SITE(161581), t251176, uint32_t(1)); }); }); invoke(t251177, NM(222), SITE(161582), nullptr, uint32_t(0)); })); t251172.next();) { const Value t251173 = listOf(t251172.now()); Value n3_104651 = element(t251173, 0.0); Value m3_104652 = element(t251173, 1.0);
{
bool last4_104653 = (std::fabs((num(m3_104652) - num(FIN_104637))) < 3.0);
(void)({ const Value t251178 = (last4_104653 ? get(G.C_30, NM(39), SITE(161583)) : (truthy(air_104640) ? TX(14149) : get(G.C_30, NM(1608), SITE(161584)))); set(x_104633, NM(27), t251178, SITE(161585)); t251178; });
(void)({ const Value t251179 = x_104633; ({ const Value t251180[] = {Value(f17736(m3_104652, P15_104642, FIN_104637, end2_104636, W9_104643)), Value(({ Value t251181 = element(ys_104645, 0.0); (num(t251181) - (truthy(air_104640) ? 4.0 : 7.0)); })), Value((last4_104653 ? 2.0 : 1.0)), Value(({ double t251183 = ({ Value t251182 = element(ys_104645, 1.0); (num(t251182) - num(element(ys_104645, 0.0))); }); (t251183 + (truthy(air_104640) ? 8.0 : 14.0)); }))}; invoke(t251179, NM(46), SITE(161586), t251180, uint32_t(4)); }); });
if (truthy(({ const bool t251185 = (({ double t251184 = f17736(m3_104652, P15_104642, FIN_104637, end2_104636, W9_104643); (t251184 < free4_104646); }) && (f17736(m3_104652, P15_104642, FIN_104637, end2_104636, W9_104643) > 22.0)); !t251185 ? Value(t251185) : n3_104651; }))) {
{
(void)({ const Value t251186 = (truthy(air_104640) ? get(G.C_30, NM(39), SITE(161587)) : get(G.C_30, NM(280), SITE(161588))); set(x_104633, NM(27), t251186, SITE(161589)); t251186; });
(void)({ const Value t251187[] = {x_104633, n3_104651, Value(f17736(m3_104652, P15_104642, FIN_104637, end2_104636, W9_104643)), Value((truthy(air_104640) ? 10.0 : 11.0)), Value(3.0)}; call(G.ink_54, undefined, t251187, uint32_t(5)); });
(void)(free4_104646 = (f17736(m3_104652, P15_104642, FIN_104637, end2_104636, W9_104643) - 58.0));
}
}
}
}
(void)({ const Value t251188 = TX(13); set(x_104633, NM(31), t251188, SITE(161590)); t251188; });
(void)({ const Value t251189 = ys_104645; ({ const Value t251190[] = {Value(function(w17738, "", 2, {air_104640, x_104633, FIN_104637, end2_104636, Value(P15_104642), Value(W9_104643)}, 2))}; invoke(t251189, NM(21), SITE(161591), t251190, uint32_t(1)); }); });
(void)({ const Value t251191 = get(G.C_30, NM(24), SITE(161592)); set(x_104633, NM(27), t251191, SITE(161593)); t251191; });
(void)({ const Value t251192 = x_104633; ({ const Value t251193[] = {Value(f17736(end2_104636, P15_104642, FIN_104637, end2_104636, W9_104643)), Value(({ Value t251194 = element(ys_104645, 0.0); (num(t251194) - (truthy(air_104640) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t251196 = ({ Value t251195 = element(ys_104645, 1.0); (num(t251195) - num(element(ys_104645, 0.0))); }); (t251196 + (truthy(air_104640) ? 8.0 : 14.0)); }))}; invoke(t251192, NM(46), SITE(161594), t251193, uint32_t(4)); }); });

if (truthy(rival_104639)) {
(void)({ Value t251197 = get(rival_104639, NM(1864), SITE(161595)); Value t251198 = element(ys_104645, 0.0); f17739(t251197, t251198, (truthy(air_104640) ? TX(14150) : TX(14151)), undefined, x_104633, P15_104642, FIN_104637, end2_104636, W9_104643); });
}
(void)({ Value t251200 = ({ const Value t251199 = get(t_104638, NM(1864), SITE(161596)); truthy(t251199) ? t251199 : Value(0.0); }); Value t251201 = element(ys_104645, 1.0); f17739(t251200, t251201, get(G.C_30, NM(39), SITE(161597)), Value(true), x_104633, P15_104642, FIN_104637, end2_104636, W9_104643); });
double left_104648 = (equal(get(t_104638, NM(1865), SITE(161600)), Value(3.0)) ? (num(end2_104636) - num(get(t_104638, NM(1864), SITE(161598)))) : (num(FIN_104637) - num(get(t_104638, NM(1864), SITE(161599)))));
if ((!truthy(brief_104641) && (equal(get(t_104638, NM(1865), SITE(161601)), Value(2.0)) || equal(get(t_104638, NM(1865), SITE(161602)), Value(3.0))))) {
{
(void)({ const Value t251203 = ({ const Value t251202[] = {Value((truthy(air_104640) ? 13.0 : 12.0)), Value((truthy(air_104640) ? 600.0 : 500.0))}; call(G.F_31, undefined, t251202, uint32_t(2)); }); set(x_104633, NM(26), t251203, SITE(161603)); t251203; });
(void)({ const Value t251204 = ((equal(get(t_104638, NM(1865), SITE(161607)), Value(3.0)) && (left_104648 < 80.0)) ? get(G.C_30, NM(24), SITE(161604)) : (truthy(air_104640) ? get(G.C_30, NM(39), SITE(161605)) : get(G.C_30, NM(280), SITE(161606)))); set(x_104633, NM(27), t251204, SITE(161608)); t251204; });
(void)({ const Value t251205 = TX(9); set(x_104633, NM(31), t251205, SITE(161609)); t251205; });
(void)({ const Value t251206 = x_104633; ({ const Value t251207[] = {glue({({ const Value t251208 = Value(Jmax(0.0, left_104648)); ({ const Value t251209[] = {Value(0.0)}; invoke(t251208, NM(195), SITE(161610), t251209, uint32_t(1)); }); }), TX(14152), (equal(get(t_104638, NM(1865), SITE(161611)), Value(3.0)) ? TX(14153) : TX(14154))}), Value(({ double t251210 = f17736((equal(get(t_104638, NM(1865), SITE(161612)), Value(3.0)) ? end2_104636 : FIN_104637), P15_104642, FIN_104637, end2_104636, W9_104643); (t251210 - (equal(get(t_104638, NM(1865), SITE(161613)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_104640) ? 43.0 : (num(H6_104635) - 1.0)))}; invoke(t251206, NM(33), SITE(161614), t251207, uint32_t(3)); }); });
(void)({ const Value t251211 = TX(13); set(x_104633, NM(31), t251211, SITE(161615)); t251211; });
}
}
(void)({ const Value t251212 = TX(113); set(x_104633, NM(37), t251212, SITE(161616)); t251212; });
(void)({ const double t251213 = 0.0; set(x_104633, NM(25), Value(t251213), SITE(161617)); t251213; });
return undefined;
}
// function 151309
Value w17751(const Call& c) { (void)c;     Value c2_104716 = c[0]; 
return Value(equal(get(get(c2_104716, NM(1230), SITE(161733)), NM(3789), SITE(161734)), Value(2.0)));
}
// function 151365
Value w17780(const Call& c) { (void)c;   const Value id_104747 = c.fn->held_()[0];  Value p_104748 = c[0]; 
return Value(equal(get(p_104748, NM(50), SITE(161791)), id_104747));
}
// function 153270
Value w17991(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105348 = c.fn->held_()[0];  Value ok2_105349 = c[0]; Value no_105350 = c[1]; 
Value p_105351 = ({ const Value t253740 = get(self, NM(2164), SITE(164175)); ({ const Value t253741[] = {({ const Value t253742 = b_105348; ({ const Value t253743[] = {Value(0.0)}; invoke(t253742, NM(232), SITE(164176), t253743, uint32_t(1)); }); }), ok2_105349, no_105350}; invoke(t253740, NM(3932), SITE(164177), t253741, uint32_t(3)); }); });
(void)({ Value t253745; t253745 = ({ const Value t253746 = p_105351; if (t253746.none()) goto L253744; const Value t253747 = get(t253746, NM(1296), SITE(164178)); if (t253747.none()) goto L253744; ({ const Value t253748[] = {ok2_105349, no_105350}; call(t253747, t253746, t253748, uint32_t(2)); }); }); L253744: t253745; });
return undefined;
}
// function 153281
Value w17994(const Call& c) { (void)c;     Value o_105366 = c[0]; 
return get(o_105366, NM(229), SITE(164245));
}
// function 153459
Value w18023(const Call& c) { (void)c;     Value e_105433 = c[0]; 
return Value(({ double t254105 = (({ Value t254104 = ({ Value t254101 = ({ const Value t254097 = e_105433; ({ const Value t254098[] = {TX(61)}; invoke(t254097, NM(54), SITE(164480), t254098, uint32_t(1)); }); }); add(t254101, ({ const Value t254099 = e_105433; ({ const Value t254100[] = {Value(350.0)}; invoke(t254099, NM(218), SITE(164481), t254100, uint32_t(1)); }); })); }); (num(t254104) * num(({ const Value t254102 = e_105433; ({ const Value t254103[] = {Value(0.0), Value(5.0)}; invoke(t254102, NM(405), SITE(164482), t254103, uint32_t(2)); }); }))); }) * 0.7); (t254105 * double(less(get(e_105433, NM(203), SITE(164483)), Value(1700.0), 0))); }));
}
// function 153527
Value w18087(const Call& c) { Globals& G = *now_; (void)c;     Value e_105497 = c[0]; 
return Value(({ Value t254585 = ({ const Value t254582[] = {e_105497, TX(14456), TX(2044), TX(14459)}; call(G.at15_5054, undefined, t254582, uint32_t(4)); }); (num(t254585) * num(({ Value t254584 = ({ Value t254583 = get(e_105497, NM(352), SITE(164720)); add(t254583, Value((0.7 * num(get(e_105497, NM(732), SITE(164721)))))); }); add(t254584, Value((0.06 * num(get(e_105497, NM(293), SITE(164722)))))); }))); }));
}
// function 153784
Value w18277(const Call& c) { (void)c;     Value e_105695 = c[0]; 
return Value(({ double t255798 = ({ Value t255795 = ({ Value t255792 = ({ const Value t255788 = e_105695; ({ const Value t255789[] = {TX(1908)}; invoke(t255788, NM(54), SITE(165294), t255789, uint32_t(1)); }); }); add(t255792, Value((0.3 * num(({ const Value t255790 = e_105695; ({ const Value t255791[] = {TX(1974)}; invoke(t255790, NM(54), SITE(165295), t255791, uint32_t(1)); }); }))))); }); (num(t255795) * num(({ const Value t255793 = e_105695; ({ const Value t255794[] = {Value(0.0), Value(5.0)}; invoke(t255793, NM(405), SITE(165296), t255794, uint32_t(2)); }); }))); }); (t255798 * num(add(Value(0.25), ({ const Value t255796 = e_105695; ({ const Value t255797[] = {Value(60.0), Value(220.0)}; invoke(t255796, NM(438), SITE(165297), t255797, uint32_t(2)); }); })))); }));
}
// function 153786
Value w18279(const Call& c) { (void)c;     Value e_105697 = c[0]; 
return Value((({ Value t255814 = ({ Value t255811 = ({ const Value t255807 = e_105697; ({ const Value t255808[] = {TX(1974), TX(226), TX(1908), TX(14445)}; invoke(t255807, NM(54), SITE(165301), t255808, uint32_t(4)); }); }); add(t255811, Value((0.3 * num(({ const Value t255809 = e_105697; ({ const Value t255810[] = {TX(2185)}; invoke(t255809, NM(54), SITE(165302), t255810, uint32_t(1)); }); }))))); }); (num(t255814) * num(({ const Value t255812 = e_105697; ({ const Value t255813[] = {Value(12.0), Value(22.0)}; invoke(t255812, NM(405), SITE(165303), t255813, uint32_t(2)); }); }))); }) * 0.5));
}
// function 153803
Value w18294(const Call& c) { (void)c;     Value e_105712 = c[0]; 
return Value((({ Value t255909 = ({ const Value t255905 = e_105712; ({ const Value t255906[] = {TX(8393), TX(666)}; invoke(t255905, NM(54), SITE(165356), t255906, uint32_t(2)); }); }); (num(t255909) * num(({ const Value t255907 = e_105712; ({ const Value t255908[] = {Value((-1.0)), Value(4.0)}; invoke(t255907, NM(405), SITE(165357), t255908, uint32_t(2)); }); }))); }) * 1.4));
}
// function 153836
Value w18324(const Call& c) { (void)c;     Value e_105742 = c[0]; 
return Value(({ double t256081 = ({ double t256080 = ({ Value t256077 = ({ const Value t256073 = e_105742; ({ const Value t256074[] = {TX(1996), TX(3617), TX(218), TX(66)}; invoke(t256073, NM(54), SITE(165461), t256074, uint32_t(4)); }); }); (num(t256077) * num(({ const Value t256075 = e_105742; ({ const Value t256076[] = {Value((-4.0)), Value(2.0)}; invoke(t256075, NM(405), SITE(165462), t256076, uint32_t(2)); }); }))); }); (t256080 * num(({ const Value t256078 = e_105742; ({ const Value t256079[] = {Value(52.0), Value(225.0)}; invoke(t256078, NM(438), SITE(165463), t256079, uint32_t(2)); }); }))); }); (t256081 * (truthy(get(e_105742, NM(1841), SITE(165464))) ? 1.0 : 2.0)); }));
}
// function 153870
Value w18363(const Call& c) { (void)c;     Value e_105781 = c[0]; 
return Value(({ double t256387 = ({ Value t256384 = ({ Value t256381 = get(e_105781, NM(352), SITE(165623)); add(t256381, Value((0.6 * num(get(e_105781, NM(732), SITE(165624)))))); }); (num(t256384) * num(({ const Value t256382 = e_105781; ({ const Value t256383[] = {TX(2044)}; invoke(t256382, NM(54), SITE(165625), t256383, uint32_t(1)); }); }))); }); (t256387 * num(add(Value(0.4), ({ const Value t256385 = e_105781; ({ const Value t256386[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t256385, NM(438), SITE(165626), t256386, uint32_t(3)); }); })))); }));
}
// cue 154606
Value w18469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_106135 = c[0]; Value dB_106136 = c[1]; Value radio3_106137 = c[2]; 
return ({ const Value t257749 = self; ({ const Value t257750[] = {k_106135, Value(0.0), dB_106136, made(SHAPE(2533), {radio3_106137, Value(1.0)})}; invoke(t257749, NM(3908), SITE(166888), t257750, uint32_t(4)); }); });
}
// load 154621
static Sleeper g18472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_106144 = c[0]; Value t257769 = c[1]; if (t257769.undef()) t257769 = null; Value index_106145 = t257769; 
(void)(land2_106144 = ({ const Value t257770[] = {land2_106144}; call(G.landOf2_5093, undefined, t257770, uint32_t(1)); }));
if (({ Value t257771 = get(self, NM(79), SITE(166903)); !equal(t257771, land2_106144); })) {
{
(void)({ const Value t257772 = self; ({ const Value t257773[] = {Value(0.4)}; invoke(t257772, NM(3993), SITE(166904), t257773, uint32_t(1)); }); });
for (Walk t257774(({ Arr* t257775 = array(1); spread(t257775, get(self, NM(1470), SITE(166905))); Value{t257775}; })); t257774.next();) { Value v_106146 = t257774.now();
(void)({ const Value t257776 = self; ({ const Value t257777[] = {v_106146, Value(0.4)}; invoke(t257776, NM(1084), SITE(166906), t257777, uint32_t(2)); }); });
}
(void)({ const Value t257778 = Value(array()); set(self, NM(483), t257778, SITE(166907)); t257778; });
(void)({ const Value t257779 = get(self, NM(1503), SITE(166908)); invoke(t257779, NM(199), SITE(166909), nullptr, uint32_t(0)); });
(void)({ const Value t257780 = null; set(self, NM(625), t257780, SITE(166910)); t257780; });
(void)({ const Value t257781 = get(self, NM(3175), SITE(166911)); invoke(t257781, NM(199), SITE(166912), nullptr, uint32_t(0)); });
(void)({ const Value t257782 = get(self, NM(3991), SITE(166913)); invoke(t257782, NM(199), SITE(166914), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t257783 = land2_106144; set(self, NM(79), t257783, SITE(166915)); t257783; });
if (truthy(get(self, NM(2056), SITE(166916)))) {
co_return undefined;
}
{ bool t257786 = false; Value t257785; try {
Value d_106147 = ({ const Value t257793 = index_106145; truthy(t257793) ? t257793 : (co_await Wait{({ const Value t257788 = self; Value t257787 = get(t257788, NM(2137), SITE(166917)); if (!truthy(t257787)) { t257787 = ({ const Value t257791 = ({ const Value t257789[] = {({ const Value t257790[] = {TX(14529), TX(13736)}; construct(global(NM(3501), SITE(166920)), t257790, uint32_t(2)); })}; call(global(NM(1285), SITE(166919)), undefined, t257789, uint32_t(1)); }); ({ const Value t257792[] = {Value(function(w18473, "", 1, {}, 2))}; invoke(t257791, NM(1296), SITE(166921), t257792, uint32_t(1)); }); }); set(t257788, NM(2137), t257787, SITE(166918)); } t257787; })}); });
(void)({ const Value t257794 = get(d_106147, NM(3863), SITE(166922)); set(self, NM(3863), t257794, SITE(166923)); t257794; });
(void)({ const Value t257795 = get(self, NM(3991), SITE(166924)); invoke(t257795, NM(199), SITE(166925), nullptr, uint32_t(0)); });
(void)({ const Value t257796 = get(d_106147, NM(2507), SITE(166926)); set(self, NM(3989), t257796, SITE(166927)); t257796; });
(void)({ const bool t257797 = true; set(self, NM(2056), Value(t257797), SITE(166928)); t257797; });
}
 catch (Thrown& t257784) { t257786 = true; t257785 = t257784.v; } if (t257786) { Value e_106149 = t257785;
(void)({ const Value t257798 = null; set(self, NM(2137), t257798, SITE(166929)); t257798; });
(void)({ const Value t257799 = global(NM(2462), SITE(166930)); ({ const Value t257800[] = {TX(14530), e_106149}; invoke(t257799, NM(32), SITE(166931), t257800, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// live 155135
Value w18533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258621 = ({ const Value t258620 = self; invoke(t258620, NM(3915), SITE(167697), nullptr, uint32_t(0)); }); !truthy(t258621) ? t258621 : Value((equal(get(get(get(self, NM(203), SITE(167698)), NM(2164), SITE(167699)), NM(559), SITE(167700)), TX(14437)) || !!truthy(get(get(self, NM(203), SITE(167701)), NM(4007), SITE(167702))))); });
}
// set 155719
Value w18578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259464 = c[0]; if (t259464.undef()) t259464 = Value(object()); const Value t259465 = t259464; needObject(t259465); Value level2_106620 = get(t259465, NM(465), SITE(168523)); Value volume_106621 = get(t259465, NM(2505), SITE(168524)); Value mic_106622 = get(t259465, NM(915), SITE(168525)); 
if (!looseEqual(level2_106620, null)) {
(void)({ const Value t259467 = ({ const Value t259466[] = {Value(num(level2_106620)), Value(0.0), Value(1.6)}; call(G.lim6_5108, undefined, t259466, uint32_t(3)); }); set(self, NM(465), t259467, SITE(168526)); t259467; });
}
if (!looseEqual(volume_106621, null)) {
(void)({ const Value t259469 = ({ const Value t259468[] = {Value(num(volume_106621)), Value(0.0), Value(1.6)}; call(G.lim6_5108, undefined, t259468, uint32_t(3)); }); set(self, NM(2505), t259469, SITE(168527)); t259469; });
}
if (!looseEqual(mic_106622, null)) {
(void)({ const Value t259471 = ({ const Value t259470[] = {Value(double(i32(num(mic_106622)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5108, undefined, t259470, uint32_t(3)); }); set(self, NM(915), t259471, SITE(168528)); t259471; });
}
(void)({ const Value t259472 = self; invoke(t259472, NM(391), SITE(168529), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 155889
Value w18597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_106686 = c[0]; Value t259656 = c[1]; if (t259656.undef()) t259656 = get(global(NM(14), SITE(168721)), NM(1348), SITE(168722)); Value rnd5_106687 = t259656; 
(void)({ const Value t259657 = host5_106686; set(self, NM(203), t259657, SITE(168723)); t259657; });
(void)({ const Value t259658 = rnd5_106687; set(self, NM(1347), t259658, SITE(168724)); t259658; });
(void)({ const Value t259659 = made(SHAPE(2566), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(200), t259659, SITE(168725)); t259659; });
(void)({ const Value t259660 = Value(array()); set(self, NM(1148), t259660, SITE(168726)); t259660; });
(void)({ const Value t259661 = Value(object()); set(self, NM(188), t259661, SITE(168727)); t259661; });
(void)({ const Value t259662 = self; invoke(t259662, NM(4039), SITE(168728), nullptr, uint32_t(0)); });
(void)({ const double t259663 = 0.0; set(self, NM(1104), Value(t259663), SITE(168729)); t259663; });
(void)({ const Value t259665 = ({ const Value t259664 = global(NM(585), SITE(168730)); invoke(t259664, NM(586), SITE(168731), nullptr, uint32_t(0)); }); set(self, NM(2298), t259665, SITE(168732)); t259665; });
(void)({ const Value t259666 = Value(array()); set(self, NM(2091), t259666, SITE(168733)); t259666; });
return self;
}
// recall 155901
Value w18598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_106688 = ({ const Value t259669 = ({ const Value t259667 = G.store4_4979; ({ const Value t259668[] = {TX(14549), null}; invoke(t259667, NM(197), SITE(168734), t259668, uint32_t(2)); }); }); truthy(t259669) ? t259669 : Value(object()); });
(void)({ const Value t259670 = Value(object()); set(self, NM(2940), t259670, SITE(168735)); t259670; });
(void)({ const Value t259671 = Value(object()); set(self, NM(2074), t259671, SITE(168736)); t259671; });
for (Walk t259672(({ const Value t259674 = global(NM(51), SITE(168737)); ({ const Value t259675[] = {({ const Value t259676 = get(m3_106688, NM(254), SITE(168738)); truthy(t259676) ? t259676 : Value(object()); })}; invoke(t259674, NM(52), SITE(168739), t259675, uint32_t(1)); }); })); t259672.next();) { const Value t259673 = listOf(t259672.now()); Value k_106690 = element(t259673, 0.0); Value l_106691 = element(t259673, 1.0);
{
Value w_106692 = ({ const Value t259677 = regex(TX(14550), ""); ({ const Value t259678[] = {k_106690}; invoke(t259677, NM(260), SITE(168740), t259678, uint32_t(1)); }); });
if (truthy(({ const Value t259679 = w_106692; !truthy(t259679) ? t259679 : Value(equal(Value(kindOf(l_106691)), TX(112))); }))) {
(void)({ Value t259685 = get(self, NM(2940), SITE(168743)); ({ const Value t259684 = ({ const Value t259682 = ({ const Value t259680 = l_106691; ({ const Value t259681[] = {TX(235)}; invoke(t259680, NM(20), SITE(168741), t259681, uint32_t(1)); }); }); ({ const Value t259683[] = {Value(function(w18599, "", 1, {w_106692}, 2))}; invoke(t259682, NM(16), SITE(168742), t259683, uint32_t(1)); }); }); put(t259685, k_106690, t259684); t259684; }); });
}
}
}
Value now4_106689 = ({ const Value t259686 = global(NM(550), SITE(168744)); invoke(t259686, NM(586), SITE(168745), nullptr, uint32_t(0)); });
for (Walk t259687(({ const Value t259689 = global(NM(51), SITE(168746)); ({ const Value t259690[] = {({ const Value t259691 = get(m3_106688, NM(203), SITE(168747)); truthy(t259691) ? t259691 : Value(object()); })}; invoke(t259689, NM(52), SITE(168748), t259690, uint32_t(1)); }); })); t259687.next();) { const Value t259688 = listOf(t259687.now()); Value id_106694 = element(t259688, 0.0); Value t_106695 = element(t259688, 1.0);
if ((({ double t259692 = (num(now4_106689) - num(t_106695)); (t259692 < G.AGAIN2_5125); }) && less(t_106695, now4_106689, 2))) {
(void)({ const Value t259693 = t_106695; put(get(self, NM(2074), SITE(168749)), id_106694, t259693); t259693; });
}
}
return undefined;
}
// function 155944
Value w18610(const Call& c) { (void)c;     Value w_106713 = c[0]; 
return Value(!equal(w_106713, TX(1913)));
}
// mouth2 157141
Value f18766(Value a3_107341, double y2_107342, double d_107343, Value x_107321, Value k_107323, double r_107332) { Globals& G = *now_; 
(void)({ const Value t261619 = x_107321; invoke(t261619, NM(35), SITE(170330), nullptr, uint32_t(0)); });
(void)({ const Value t261620 = x_107321; ({ const Value t261621[] = {a3_107341, Value(y2_107342)}; invoke(t261620, NM(201), SITE(170331), t261621, uint32_t(2)); }); });
(void)({ const Value t261622 = x_107321; ({ const Value t261623[] = {Value(d_107343)}; invoke(t261622, NM(629), SITE(170332), t261623, uint32_t(1)); }); });
(void)({ const Value t261624 = TX(4163); set(x_107321, NM(27), t261624, SITE(170333)); t261624; });
(void)({ const Value t261625 = G.INK8_5132; set(x_107321, NM(179), t261625, SITE(170334)); t261625; });
(void)({ const double t261626 = 1.0; set(x_107321, NM(183), Value(t261626), SITE(170335)); t261626; });
(void)({ const Value t261627 = x_107321; invoke(t261627, NM(180), SITE(170336), nullptr, uint32_t(0)); });
(void)({ const Value t261628 = x_107321; ({ const Value t261629[] = {Value(0.0), Value(((-0.15) * num(k_107323)))}; invoke(t261628, NM(187), SITE(170337), t261629, uint32_t(2)); }); });
(void)({ const Value t261630 = x_107321; ({ const Value t261631[] = {Value(((-0.2) * num(k_107323))), Value(((-r_107332) / 2.0))}; invoke(t261630, NM(186), SITE(170338), t261631, uint32_t(2)); }); });
(void)({ const Value t261632 = x_107321; ({ const Value t261633[] = {Value(((-0.2) * num(k_107323))), Value((r_107332 / 2.0))}; invoke(t261632, NM(186), SITE(170339), t261633, uint32_t(2)); }); });
(void)({ const Value t261634 = x_107321; ({ const Value t261635[] = {Value(0.0), Value((0.15 * num(k_107323)))}; invoke(t261634, NM(186), SITE(170340), t261635, uint32_t(2)); }); });
(void)({ const Value t261636 = x_107321; invoke(t261636, NM(185), SITE(170341), nullptr, uint32_t(0)); });
(void)({ const Value t261637 = x_107321; invoke(t261637, NM(182), SITE(170342), nullptr, uint32_t(0)); });
(void)({ const Value t261638 = x_107321; invoke(t261638, NM(184), SITE(170343), nullptr, uint32_t(0)); });
(void)({ const Value t261639 = TX(14610); set(x_107321, NM(27), t261639, SITE(170344)); t261639; });
(void)({ const Value t261640 = x_107321; invoke(t261640, NM(180), SITE(170345), nullptr, uint32_t(0)); });
(void)({ const Value t261641 = x_107321; ({ const Value t261642[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_107323))), Value((0.15 * num(k_107323))), Value(0.0), Value(0.0), Value(G.TAU65_5130)}; invoke(t261641, NM(181), SITE(170346), t261642, uint32_t(7)); }); });
(void)({ const Value t261643 = x_107321; invoke(t261643, NM(182), SITE(170347), nullptr, uint32_t(0)); });
(void)({ const Value t261644 = x_107321; invoke(t261644, NM(40), SITE(170348), nullptr, uint32_t(0)); });
return undefined;
}
// rings 157607
Value w18791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t262234 = !equal(get(self, NM(1230), SITE(170829)), Value(false)); !t262234 ? Value(t262234) : get(self, NM(4054), SITE(170830)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// height 157661
Value f18806(Value X_107522, Value s2_107518, Value H6_107519, Value w_107517) { Globals& G = *now_; 
Value u_107523 = ({ const Value t262322[] = {Value((less(X_107522, s2_107518, 0) ? ((num(s2_107518) - 500.0) - num(X_107522)) : ((num(X_107522) - num(s2_107518)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_263, undefined, t262322, uint32_t(3)); });
return (less(u_107523, Value(0.0), 2) ? H6_107519 : ({ const Value t262323[] = {H6_107519, ({ const Value t262324 = w_107517; ({ const Value t262325[] = {X_107522}; invoke(t262324, NM(42), SITE(170904), t262325, uint32_t(1)); }); }), u_107523}; call(G.mix3_261, undefined, t262323, uint32_t(3)); }));
}
Value w18806(const Call& c) { (void)c; const Value s2_107518 = c.fn->held_()[0]; const Value H6_107519 = c.fn->held_()[1]; const Value w_107517 = c.fn->held_()[2]; return Value(f18806(c[0], s2_107518, H6_107519, w_107517)); }
// carries2 158919
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108294 = c[0]; Value mu_108295 = c[1]; Value t263860 = c[2]; if (t263860.undef()) t263860 = Value(0.0); Value c2_108296 = t263860; Value t263861 = c[3]; if (t263861.undef()) t263861 = Value(0.82); Value share9_108297 = t263861; 
double A3_108298 = ({ double t263862 = (num(share9_108297) * num(mu_108295)); (t263862 * G.G18_5187); }); double d_108299 = (std::fabs(num(curve9_108294)) - (A3_108298 * num(c2_108296)));
return Value((((d_108299 * 1000000.0) < A3_108298) ? 1000.0 : std::sqrt((A3_108298 / d_108299))));
}
// function 159141
Value w18974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_108387 = c.fn->held_()[0];  Value q2_108416 = c[0]; 
return Value((less(get(q2_108416, NM(78), SITE(172673)), s2_108387, 1) && (equal(get(q2_108416, NM(57), SITE(172674)), TX(41)) || ({ double t264323 = (num(get(q2_108416, NM(78), SITE(172675))) - num(s2_108387)); less(Value(t264323), ({ Value t264322 = get(G.REST5_5204, NM(407), SITE(172676)); add(t264322, get(G.STOP_824, NM(131), SITE(172677))); }), 0); }))));
}
// clear 159348
Value w18990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t264418 = ({ const bool t264417 = ({ const bool t264416 = ({ const bool t264415 = false; set(self, NM(3043), Value(t264415), SITE(172761)); t264415; }); set(self, NM(1554), Value(t264416), SITE(172762)); t264416; }); set(self, NM(1845), Value(t264417), SITE(172763)); t264417; }); set(self, NM(132), Value(t264418), SITE(172764)); t264418; });
(void)({ const double t264419 = 0.0; set(self, NM(127), Value(t264419), SITE(172765)); t264419; });
(void)({ const double t264420 = 0.0; set(self, NM(266), Value(t264420), SITE(172766)); t264420; });
(void)({ const Value t264421 = null; set(self, NM(1269), t264421, SITE(172767)); t264421; });
(void)({ const double t264422 = 0.0; set(self, NM(2618), Value(t264422), SITE(172768)); t264422; });
(void)({ const double t264423 = 0.05; set(self, NM(164), Value(t264423), SITE(172769)); t264423; });
(void)({ const double t264424 = 0.5; set(self, NM(2044), Value(t264424), SITE(172770)); t264424; });
(void)({ const double t264425 = 0.0; set(self, NM(1030), Value(t264425), SITE(172771)); t264425; });
(void)({ const double t264426 = 0.0; set(self, NM(153), Value(t264426), SITE(172772)); t264426; });
(void)({ const Value t264427 = null; set(self, NM(4067), t264427, SITE(172773)); t264427; });
(void)({ const bool t264429 = ({ const bool t264428 = false; set(self, NM(1904), Value(t264428), SITE(172774)); t264428; }); set(self, NM(1272), Value(t264429), SITE(172775)); t264429; });
(void)({ const double t264430 = 0.0; set(self, NM(1742), Value(t264430), SITE(172776)); t264430; });
return undefined;
}
// step 159367
Value w18992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264435 = c[0]; needObject(t264435); Value v_108486 = get(t264435, NM(188), SITE(172780)); Value dt_108487 = get(t264435, NM(2592), SITE(172781)); Value dock_108488 = get(t264435, NM(1060), SITE(172782)); Value t264436 = get(t264435, NM(1994), SITE(172783)); if (t264436.undef()) t264436 = Value(0.0); Value gas_108489 = t264436; Value t264437 = get(t264435, NM(113), SITE(172784)); if (t264437.undef()) t264437 = Value(0.0); Value box11_108490 = t264437; Value t264438 = get(t264435, NM(38), SITE(172785)); if (t264438.undef()) t264438 = Value(1.0); Value gear_108491 = t264438; Value t264439 = get(t264435, NM(0), SITE(172786)); if (t264439.undef()) t264439 = Value(2000.0); Value rpm_108492 = t264439; Value t264440 = get(t264435, NM(1992), SITE(172787)); if (t264440.undef()) t264440 = Value(800.0); Value idle5_108493 = t264440; Value t264441 = get(t264435, NM(1973), SITE(172788)); if (t264441.undef()) t264441 = Value(6000.0); Value redline_108494 = t264441; Value t264442 = get(t264435, NM(2569), SITE(172789)); if (t264442.undef()) t264442 = Value(0.0); Value shifting_108495 = t264442; Value t264443 = get(t264435, NM(1416), SITE(172790)); if (t264443.undef()) t264443 = Value(false); Value stall3_108496 = t264443; Value t264444 = get(t264435, NM(2563), SITE(172791)); if (t264444.undef()) t264444 = Value(0.0); Value cruise_108497 = t264444; Value t264445 = get(t264435, NM(209), SITE(172792)); if (t264445.undef()) t264445 = Value(0.0); Value foot8_108498 = t264445; Value t264446 = get(t264435, NM(125), SITE(172793)); if (t264446.undef()) t264446 = Value(false); Value own9_108499 = t264446; Value t264447 = get(t264435, NM(1096), SITE(172794)); if (t264447.undef()) t264447 = null; Value lead_108500 = t264447; 
Value i_108501 = ({ Value t264449; t264449 = ({ const Value t264450 = get(dock_108488, NM(478), SITE(172795)); if (t264450.none()) goto L264448; get(t264450, NM(561), SITE(172796)); }); L264448: t264449; }); Value past_108502 = ({ const Value t264460 = ({ const Value t264454 = get(dock_108488, NM(419), SITE(172797)); !truthy(t264454) ? t264454 : Value(equal(({ Value t264452; t264452 = ({ const Value t264453 = i_108501; if (t264453.none()) goto L264451; get(t264453, NM(57), SITE(172798)); }); L264451: t264452; }), TX(41))); }); !truthy(t264460) ? t264460 : ({ const Value t264455 = regex(TX(14667), ""); ({ const Value t264456[] = {({ Value t264458; t264458 = ({ const Value t264459 = get(dock_108488, NM(2417), SITE(172799)); if (t264459.none()) goto L264457; get(t264459, NM(485), SITE(172800)); }); L264457: t264458; })}; invoke(t264455, NM(231), SITE(172801), t264456, uint32_t(1)); }); }); }); Value going2_108503 = ({ const Value t264462 = ({ const Value t264461 = get(dock_108488, NM(391), SITE(172802)); truthy(t264461) ? t264461 : get(dock_108488, NM(419), SITE(172803)); }); !truthy(t264462) ? t264462 : Value(!truthy(past_108502)); });
if ((!truthy(going2_108503) || !truthy(i_108501))) {
{
Value v0_108513 = (truthy(({ const Value t264463 = get(self, NM(132), SITE(172805)); !truthy(t264463) ? t264463 : Value(!truthy(get(self, NM(1904), SITE(172806)))); })) ? get(self, NM(1742), SITE(172804)) : Value(0.0));
if (truthy(({ const Value t264465 = ({ const Value t264464 = get(self, NM(132), SITE(172807)); truthy(t264464) ? t264464 : get(self, NM(1845), SITE(172808)); }); truthy(t264465) ? t264465 : get(self, NM(4067), SITE(172809)); }))) {
(void)({ const Value t264466 = self; invoke(t264466, NM(199), SITE(172810), nullptr, uint32_t(0)); });
}
return (((less(v0_108513, Value(0.0), 1) && less(gas_108489, Value(0.05), 0)) && less(foot8_108498, Value(0.05), 0)) ? made(SHAPE(2621), {Value(0.0), Value(0.0), Value(false), listed({TX(5006)}), v0_108513}) : null);
}
}
if (!equal(get(self, NM(4067), SITE(172811)), i_108501)) {
{
(void)({ const Value t264467 = self; invoke(t264467, NM(199), SITE(172812), nullptr, uint32_t(0)); });
(void)({ const Value t264468 = i_108501; set(self, NM(4067), t264468, SITE(172813)); t264468; });
}
}
Value act5_108504 = Value(array());
if (less(dt_108487, Value(0.0), 1)) {
{
(void)({ const Value t264469 = self; const Value t264471 = get(t264469, NM(153), SITE(172814)); const Value t264472 = add(t264471, dt_108487); set(t264469, NM(153), t264472, SITE(172815)); t264472; });
(void)({ const Value t264473 = self; const Value t264475 = get(t264473, NM(1030), SITE(172816)); const Value t264476 = add(t264475, dt_108487); set(t264473, NM(1030), t264476, SITE(172817)); t264476; });
if (looseEqual(get(self, NM(1269), SITE(172818)), null)) {
{
(void)({ const Value t264477 = v_108486; set(self, NM(1269), t264477, SITE(172819)); t264477; });
(void)({ const double t264478 = 0.0; set(self, NM(1030), Value(t264478), SITE(172820)); t264478; });
}
} else {
if (less(get(self, NM(1030), SITE(172821)), Value(0.25), 1)) {
{
(void)({ const Value t264479 = self; const Value t264481 = get(t264479, NM(2618), SITE(172822)); const Value t264482 = add(t264481, Value((({ Value t264485 = ({ const Value t264483[] = {Value(({ double t264484 = (num(get(self, NM(1269), SITE(172823))) - num(v_108486)); (t264484 / num(get(self, NM(1030), SITE(172824)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp27_5220, undefined, t264483, uint32_t(3)); }); (num(t264485) - num(get(self, NM(2618), SITE(172825)))); }) * 0.6))); set(t264479, NM(2618), t264482, SITE(172826)); t264482; });
(void)({ const Value t264486 = v_108486; set(self, NM(1269), t264486, SITE(172827)); t264486; });
(void)({ const double t264487 = 0.0; set(self, NM(1030), Value(t264487), SITE(172828)); t264487; });
if (truthy(shifting_108495)) {
{
}
} else {
if (less(v_108486, Value(5.0), 0)) {
{
if (truthy(({ const Value t264491 = ({ const bool t264488 = (less(v_108486, Value(0.4), 1) && less(get(self, NM(127), SITE(172829)), Value(0.003), 1)); !t264488 ? Value(t264488) : get(self, NM(1525), SITE(172830)); }); !truthy(t264491) ? t264491 : Value(({ Value t264490 = get(self, NM(2618), SITE(172831)); less(t264490, Value((num(({ const Value t264489 = get(self, NM(2491), SITE(172832)); truthy(t264489) ? t264489 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t264493 = Jmin(0.6, ({ Value t264492 = get(self, NM(164), SITE(172833)); (num(t264492) * (less(get(self, NM(127), SITE(172834)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(164), Value(t264493), SITE(172835)); t264493; });
}
}
} else {
if ((less(get(self, NM(127), SITE(172836)), Value(0.008), 0) && less(get(self, NM(266), SITE(172837)), Value(0.02), 0))) {
{
(void)({ const Value t264494 = self; const Value t264496 = get(t264494, NM(2044), SITE(172838)); const Value t264497 = add(t264496, Value((({ Value t264499 = ({ const Value t264498[] = {get(self, NM(2618), SITE(172839)), Value(0.0), Value(9.0)}; call(G.clamp27_5220, undefined, t264498, uint32_t(3)); }); (num(t264499) - num(get(self, NM(2044), SITE(172840)))); }) * 0.5))); set(t264494, NM(2044), t264497, SITE(172841)); t264497; });
(void)({ const Value t264500 = v_108486; set(self, NM(4068), t264500, SITE(172842)); t264500; });
}
} else {
if ((less(get(self, NM(127), SITE(172843)), Value(0.015), 1) && ({ Value t264503 = get(self, NM(2618), SITE(172844)); less(t264503, add(({ const Value t264501 = self; ({ const Value t264502[] = {v_108486}; invoke(t264501, NM(531), SITE(172845), t264502, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t264504 = self; const Value t264506 = get(t264504, NM(164), SITE(172846)); const Value t264507 = add(t264506, Value((({ Value t264513 = ({ const Value t264508[] = {Value(({ Value t264512 = get(self, NM(127), SITE(172847)); (num(t264512) / ({ Value t264511 = get(self, NM(2618), SITE(172848)); (num(t264511) - num(({ const Value t264509 = self; ({ const Value t264510[] = {v_108486}; invoke(t264509, NM(531), SITE(172849), t264510, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp27_5220, undefined, t264508, uint32_t(3)); }); (num(t264513) - num(get(self, NM(164), SITE(172850)))); }) * 0.25))); set(t264504, NM(164), t264507, SITE(172851)); t264507; });
} else {
if (less(get(self, NM(127), SITE(172852)), Value(0.03), 1)) {
(void)({ const double t264518 = ({ double t264517 = (truthy(({ const Value t264516 = get(self, NM(1525), SITE(172854)); !truthy(t264516) ? t264516 : Value(({ Value t264515 = get(self, NM(2618), SITE(172855)); less(t264515, Value((num(({ const Value t264514 = get(self, NM(2491), SITE(172856)); truthy(t264514) ? t264514 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(164), SITE(172853))))); Jmin(t264517, (num(get(self, NM(164), SITE(172857))) * 1.15)); }); set(self, NM(164), Value(t264518), SITE(172858)); t264518; });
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
if (truthy(get(self, NM(1845), SITE(172859)))) {
return null;
}
Value left_108505 = ({ Value t264522 = ({ Value t264520 = get(get(dock_108488, NM(478), SITE(172860)), NM(12), SITE(172861)); add(t264520, ({ const Value t264519 = get(dock_108488, NM(1495), SITE(172862)); truthy(t264519) ? t264519 : Value(0.0); })); }); add(t264522, ({ const Value t264521 = get(dock_108488, NM(394), SITE(172863)); truthy(t264521) ? t264521 : Value(0.0); })); }); double gate3_108506 = (({ Value t264523 = get(get(dock_108488, NM(478), SITE(172864)), NM(12), SITE(172865)); (num(t264523) - num(get(G.STOP_824, NM(131), SITE(172866)))); }) + 6.0); Value inside12_108507 = ({ const Value t264524 = get(dock_108488, NM(419), SITE(172867)); truthy(t264524) ? t264524 : Value((gate3_108506 < 0.0)); });
if (less(v_108486, Value((-0.3)), 0)) {
return null;
}
double a2_108508 = ({ double t264525 = (num(v_108486) * num(v_108486)); (t264525 / (2.0 * Jmax(0.25, (num(left_108505) - 0.2)))); }); double a3_108509 = (truthy(({ const Value t264528 = lead_108500; !truthy(t264528) ? t264528 : Value(less(get(lead_108500, NM(188), SITE(172871)), v_108486, 0)); })) ? Jmin(3.5, ({ double t264527 = ({ double t264526 = Jpow((num(v_108486) - num(get(lead_108500, NM(188), SITE(172868)))), 2.0); (t264526 / (2.0 * Jmax(0.5, (num(get(lead_108500, NM(248), SITE(172869))) - 3.0)))); }); (t264527 + (less(get(lead_108500, NM(248), SITE(172870)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_108510 = Jmax(a2_108508, a3_108509); bool push_108511 = less(gas_108489, Value(0.05), 1);
if (truthy(({ const Value t264529 = inside12_108507; !truthy(t264529) ? t264529 : Value(!truthy(get(self, NM(1904), SITE(172872)))); }))) {
{
(void)({ const bool t264530 = true; set(self, NM(1904), Value(t264530), SITE(172873)); t264530; });
(void)({ const bool t264531 = less(gas_108489, Value(0.05), 1); set(self, NM(1554), Value(t264531), SITE(172874)); t264531; });
(void)({ const bool t264532 = less(foot8_108498, Value(0.05), 1); set(self, NM(1254), Value(t264532), SITE(172875)); t264532; });
}
}
if (less(foot8_108498, Value(0.05), 0)) {
(void)({ const bool t264533 = false; set(self, NM(1254), Value(t264533), SITE(172876)); t264533; });
}
if (less(gas_108489, Value(0.05), 0)) {
(void)({ const bool t264534 = false; set(self, NM(1554), Value(t264534), SITE(172877)); t264534; });
} else {
if (truthy(({ const Value t264536 = ({ const Value t264535 = inside12_108507; !truthy(t264535) ? t264535 : Value(!truthy(get(self, NM(1554), SITE(172878)))); }); !truthy(t264536) ? t264536 : Value(less(gas_108489, Value(0.25), 1)); }))) {
(void)({ const bool t264537 = true; set(self, NM(1845), Value(t264537), SITE(172879)); t264537; });
}
}
if (truthy(get(self, NM(1845), SITE(172880)))) {
{
(void)({ const bool t264538 = false; set(self, NM(132), Value(t264538), SITE(172881)); t264538; });
(void)({ const double t264539 = 0.0; set(self, NM(127), Value(t264539), SITE(172882)); t264539; });
return null;
}
}
if (!truthy(get(self, NM(132), SITE(172883)))) {
{
if ((truthy(inside12_108507) ? ((a2_108508 > (push_108511 ? G.MOST18_5219 : 9.5)) && (a3_108509 < G.EASY2_5217)) : (push_108511 && (a3_108509 < G.EASY2_5217)))) {
return null;
}
if (((need3_108510 < (truthy(({ const Value t264540 = inside12_108507; truthy(t264540) ? t264540 : Value((a3_108509 >= G.EASY2_5217)); })) ? G.EASY2_5217 : G.FIRM_5218)) || less(v_108486, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1272), SITE(172884))) && less(gas_108489, Value(0.05), 0)) && less(foot8_108498, Value(0.05), 0)) && !less(cruise_108497, Value(0.0), 1)) && less(v_108486, Value(6.0), 1)) && less(gear_108491, Value(0.0), 1))) {
{
(void)({ const bool t264541 = true; set(self, NM(1272), Value(t264541), SITE(172885)); t264541; });
return made(SHAPE(2622), {Value(0.0), Value(0.0), Value(false), listed({TX(3105)})});
}
}
return null;
}
}
(void)({ const bool t264542 = true; set(self, NM(132), Value(t264542), SITE(172886)); t264542; });
(void)({ const Value t264543 = cruise_108497; set(self, NM(1742), t264543, SITE(172887)); t264543; });
(void)({ const double t264544 = 0.0; set(self, NM(127), Value(t264544), SITE(172888)); t264544; });
(void)({ const Value t264545 = gas_108489; set(self, NM(266), t264545, SITE(172889)); t264545; });
(void)({ const Value t264546 = act5_108504; ({ const Value t264547[] = {TX(5165)}; invoke(t264546, NM(2), SITE(172890), t264547, uint32_t(1)); }); });
}
}
if ((!truthy(inside12_108507) && (push_108511 ? (a3_108509 < 1.0) : (need3_108510 < 1.0)))) {
{
(void)({ const bool t264549 = ({ const bool t264548 = false; set(self, NM(1272), Value(t264548), SITE(172891)); t264548; }); set(self, NM(132), Value(t264549), SITE(172892)); t264549; });
(void)({ const double t264550 = 0.0; set(self, NM(127), Value(t264550), SITE(172893)); t264550; });
return null;
}
}
if (truthy(({ const Value t264553 = ({ const Value t264552 = ({ const Value t264551 = own9_108499; !truthy(t264551) ? t264551 : inside12_108507; }); !truthy(t264552) ? t264552 : Value(!truthy(get(self, NM(1254), SITE(172894)))); }); !truthy(t264553) ? t264553 : Value(less(foot8_108498, Value(0.15), 1)); }))) {
(void)({ const bool t264554 = true; set(self, NM(1845), Value(t264554), SITE(172895)); t264554; });
}
if (truthy(get(self, NM(1845), SITE(172896)))) {
{
(void)({ const bool t264555 = false; set(self, NM(132), Value(t264555), SITE(172897)); t264555; });
(void)({ const double t264556 = 0.0; set(self, NM(127), Value(t264556), SITE(172898)); t264556; });
return null;
}
}
Value wait_108512 = ({ const Value t264560 = ({ const Value t264558 = lead_108500; !truthy(t264558) ? t264558 : Value(({ Value t264557 = get(lead_108500, NM(248), SITE(172899)); less(t264557, Value((4.0 + (num(v_108486) * 0.9))), 0); })); }); !truthy(t264560) ? t264560 : Value(({ Value t264559 = get(lead_108500, NM(188), SITE(172900)); less(t264559, add(v_108486, Value(1.0)), 0); })); });
if (truthy(({ const bool t264561 = less(v_108486, Value(0.12), 0); !t264561 ? Value(t264561) : lead_108500; }))) {
{
(void)({ const double t264562 = (less(get(lead_108500, NM(248), SITE(172901)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(127), Value(t264562), SITE(172902)); t264562; });
(void)({ const double t264564 = (less(get(lead_108500, NM(248), SITE(172904)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t264563 = get(self, NM(266), SITE(172903)); add(t264563, Value((num(dt_108487) * 0.35))); })))); set(self, NM(266), Value(t264564), SITE(172905)); t264564; });
}
} else {
if (less(v_108486, Value(0.12), 0)) {
{
(void)({ const double t264565 = 0.4; set(self, NM(127), Value(t264565), SITE(172906)); t264565; });
if (!truthy(get(self, NM(3043), SITE(172907)))) {
{
(void)({ const bool t264566 = true; set(self, NM(3043), Value(t264566), SITE(172908)); t264566; });
(void)({ const Value t264567 = act5_108504; ({ const Value t264568[] = {(truthy(({ const bool t264570 = equal(box11_108490, Value(2.0)); t264570 ? Value(t264570) : ({ const Value t264569 = box11_108490; !truthy(t264569) ? t264569 : stall3_108496; }); })) ? TX(14668) : TX(2)), TX(8812)}; invoke(t264567, NM(2), SITE(172909), t264568, uint32_t(2)); }); });
}
}
}
} else {
{
double want_108514 = ({ const double t264571 = (less(left_108505, Value(0.4), 0) ? 2.3 : (less(v_108486, Value(2.6), 0) ? Jmin(3.2, need3_108510) : (less(v_108486, Value(6.0), 0) ? Jmin(5.6, need3_108510) : need3_108510))); set(self, NM(2491), Value(t264571), SITE(172910)); t264571; });
Value b_108515 = ((want_108514 < 0.6) ? Value(0.0) : ({ const Value t264572[] = {Value(({ double t264575 = (want_108514 - (0.8 * num(({ const Value t264573 = self; ({ const Value t264574[] = {v_108486}; invoke(t264573, NM(531), SITE(172911), t264574, uint32_t(1)); }); })))); (t264575 * num(get(self, NM(164), SITE(172912)))); }))}; call(G.clamp27_5220, undefined, t264572, uint32_t(1)); })); double slow5_108516 = (num(dt_108487) * ((want_108514 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t264576 = self; const Value t264578 = get(t264576, NM(127), SITE(172913)); const Value t264579 = add(t264578, ({ const Value t264580[] = {Value((num(b_108515) - num(get(self, NM(127), SITE(172914))))), Value((-Jmax(slow5_108516, ((less(v_108486, Value(4.0), 0) && less(get(self, NM(2618), SITE(172915)), Value((want_108514 + 0.8)), 1)) ? (num(dt_108487) * 4.0) : 0.0)))), Value(slow5_108516)}; call(G.clamp27_5220, undefined, t264580, uint32_t(3)); })); set(t264576, NM(127), t264579, SITE(172916)); t264579; });
(void)({ const Value t264582 = ((std::fabs((num(b_108515) - num(get(self, NM(127), SITE(172918))))) < 0.04) ? add(({ const Value t264581 = get(self, NM(200), SITE(172917)); truthy(t264581) ? t264581 : Value(0.0); }), dt_108487) : Value(0.0)); set(self, NM(200), t264582, SITE(172919)); t264582; });
(void)({ const bool t264583 = less(get(self, NM(200), SITE(172920)), Value(0.3), 1); set(self, NM(1525), Value(t264583), SITE(172921)); t264583; });
double more8_108517 = ((num(get(self, NM(2618), SITE(172922))) - want_108514) - 0.2);
if (truthy(wait_108512)) {
(void)({ const double t264585 = Jmax(0.0, ({ Value t264584 = get(self, NM(266), SITE(172923)); (num(t264584) - (num(dt_108487) * 2.5)); })); set(self, NM(266), Value(t264585), SITE(172924)); t264585; });
} else {
if (truthy(({ const Value t264587 = ({ const Value t264586 = inside12_108507; !truthy(t264586) ? t264586 : Value(less(left_108505, Value(30.0), 1)); }); !truthy(t264587) ? t264587 : Value(less(v_108486, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_108505) - 14.0))))), 0)); }))) {
(void)({ const Value t264590 = ({ const Value t264588[] = {({ Value t264589 = get(self, NM(266), SITE(172925)); add(t264589, Value((num(dt_108487) * (less(get(self, NM(2618), SITE(172926)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp27_5220, undefined, t264588, uint32_t(3)); }); set(self, NM(266), t264590, SITE(172927)); t264590; });
} else {
if ((less(v_108486, Value(2.2), 0) && less(left_108505, Value(2.5), 1))) {
(void)({ const Value t264593 = ({ const Value t264591[] = {({ Value t264592 = get(self, NM(266), SITE(172928)); add(t264592, Value((num(dt_108487) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp27_5220, undefined, t264591, uint32_t(3)); }); set(self, NM(266), t264593, SITE(172929)); t264593; });
} else {
if ((less(left_108505, Value(4.0), 0) || less(get(self, NM(127), SITE(172930)), Value(0.03), 1))) {
(void)({ const double t264595 = Jmax(0.0, ({ Value t264594 = get(self, NM(266), SITE(172931)); (num(t264594) - (num(dt_108487) * 2.5)); })); set(self, NM(266), Value(t264595), SITE(172932)); t264595; });
} else {
if (!truthy(shifting_108495)) {
(void)({ const Value t264599 = ({ const Value t264596[] = {({ Value t264598 = get(self, NM(266), SITE(172933)); add(t264598, Value((num(dt_108487) * num(({ const Value t264597[] = {Value((more8_108517 * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp27_5220, undefined, t264597, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp27_5220, undefined, t264596, uint32_t(3)); }); set(self, NM(266), t264599, SITE(172934)); t264599; });
}
}
}
}
}
if (truthy(({ const Value t264604 = ({ const Value t264602 = ({ const Value t264601 = ({ const Value t264600 = box11_108490; !truthy(t264600) ? t264600 : Value(less(gear_108491, Value(1.0), 1)); }); !truthy(t264601) ? t264601 : Value(!truthy(shifting_108495)); }); !truthy(t264602) ? t264602 : Value(less(get(self, NM(153), SITE(172935)), Value(0.45), 1)); }); !truthy(t264604) ? t264604 : Value(less(rpm_108492, Value(({ double t264603 = (num(idle5_108493) * 1.7); Jmax(t264603, (num(redline_108494) * 0.24)); })), 0)); }))) {
{
(void)({ const double t264605 = 0.0; set(self, NM(153), Value(t264605), SITE(172936)); t264605; });
(void)({ const Value t264606 = act5_108504; ({ const Value t264607[] = {TX(2962)}; invoke(t264606, NM(2), SITE(172937), t264607, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t264611 = ({ const Value t264610 = ({ const bool t264609 = equal(box11_108490, Value(2.0)); t264609 ? Value(t264609) : ({ const Value t264608 = box11_108490; !truthy(t264608) ? t264608 : stall3_108496; }); }); !truthy(t264610) ? t264610 : Value(less(v_108486, Value(3.0), 0)); }); !truthy(t264611) ? t264611 : Value(less(gear_108491, Value(0.0), 1)); }))) {
(void)({ const Value t264612 = act5_108504; ({ const Value t264613[] = {TX(14668)}; invoke(t264612, NM(2), SITE(172938), t264613, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2622), {get(self, NM(127), SITE(172939)), ((less(v_108486, Value(0.12), 0) && !truthy(lead_108500)) ? Value(0.0) : get(self, NM(266), SITE(172940))), Value(true), ({ const Value t264614 = act5_108504; ({ const Value t264615[] = {global(NM(540), SITE(172941))}; invoke(t264614, NM(53), SITE(172942), t264615, uint32_t(1)); }); })});
}
// function 160716
Value w19103(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_108961 = c[0]; 
(void)({ const Value t266298 = null; set(self, NM(2873), t266298, SITE(174696)); t266298; });
if (!truthy(({ const Value t266299 = m3_108961; invoke(t266299, NM(3773), SITE(174697), nullptr, uint32_t(0)); }))) {
(void)({ const Value t266300 = G.CANNOT_251; set(self, NM(3772), t266300, SITE(174698)); t266300; });
} else {
if (truthy(get(self, NM(1428), SITE(174699)))) {
(void)({ const Value t266302 = ({ const Value t266301[] = {self}; construct(get(m3_108961, NM(3775), SITE(174700)), t266301, uint32_t(1)); }); set(self, NM(1582), t266302, SITE(174701)); t266302; });
}
}
return undefined;
}
// resting 160761
Value w19109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t266335; t266335 = ({ const Value t266336 = get(self, NM(478), SITE(174747)); if (t266336.none()) goto L266334; get(t266336, NM(559), SITE(174748)); }); L266334: t266335; }), TX(42)));
}
// frame 161253
Value w19147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_109180 = get(self, NM(78), SITE(175812));
if ((({ Value t267183 = get(self, NM(1797), SITE(175813)); equal(t267183, get(q2_109180, NM(4), SITE(175814))); }) && ({ Value t267184 = get(self, NM(2740), SITE(175815)); equal(t267184, get(q2_109180, NM(203), SITE(175816))); }))) {
return get(self, NM(3784), SITE(175817));
}
(void)({ const Value t267185 = get(q2_109180, NM(4), SITE(175818)); set(self, NM(1797), t267185, SITE(175819)); t267185; });
(void)({ const Value t267186 = get(q2_109180, NM(203), SITE(175820)); set(self, NM(2740), t267186, SITE(175821)); t267186; });
Value r0_109181 = ({ const Value t267187 = get(q2_109180, NM(350), SITE(175822)); invoke(t267187, NM(11), SITE(175823), nullptr, uint32_t(0)); }); Value r_109182 = (truthy(get(q2_109180, NM(703), SITE(175830))) ? made(SHAPE(2458), {get(r0_109181, NM(12), SITE(175824)), get(r0_109181, NM(327), SITE(175825)), get(r0_109181, NM(13), SITE(175826)), get(r0_109181, NM(29), SITE(175827)), Value(({ Value t267188 = get(r0_109181, NM(2022), SITE(175828)); (num(t267188) - num(get(q2_109180, NM(703), SITE(175829)))); }))}) : r0_109181); bool full_109183 = ({ Value t267189 = get(r_109182, NM(29), SITE(175831)); less(t267189, Value((num(global(NM(9), SITE(175832))) - 2.0)), 3); }); bool wide4_109184 = (full_109183 && less(global(NM(10), SITE(175833)), Value(520.0), 2)); Value car3_109186 = f19148(TX(14143));
Value hands2_109187 = ({ const Value t267195 = ({ const Value t267190 = get(get(global(NM(5), SITE(175834)), NM(6), SITE(175835)), NM(18), SITE(175836)); ({ const Value t267191[] = {TX(5023)}; invoke(t267190, NM(2520), SITE(175837), t267191, uint32_t(1)); }); }); truthy(t267195) ? t267195 : ({ const bool t267194 = !wide4_109184; !t267194 ? Value(t267194) : ({ const Value t267192 = get(get(global(NM(5), SITE(175838)), NM(6), SITE(175839)), NM(18), SITE(175840)); ({ const Value t267193[] = {TX(1852)}; invoke(t267192, NM(2520), SITE(175841), t267193, uint32_t(1)); }); }); }); }); Value open11_109188 = ({ const bool t267196 = wide4_109184; !t267196 ? Value(t267196) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); });
return ({ const Value t267223 = made(SHAPE(2672), {Value(wide4_109184), hands2_109187, open11_109188, Value((truthy(({ const bool t267200 = !wide4_109184; !t267200 ? Value(t267200) : ({ const Value t267198 = get(get(global(NM(5), SITE(175844)), NM(6), SITE(175845)), NM(18), SITE(175846)); ({ const Value t267199[] = {TX(1852)}; invoke(t267198, NM(2520), SITE(175847), t267199, uint32_t(1)); }); }); })) ? ({ Value t267197 = get(f19148(TX(5065)), NM(13), SITE(175842)); (num(t267197) - num(get(r_109182, NM(13), SITE(175843)))); }) : 0.0)), (truthy(open11_109188) ? add(({ Value t267201 = get(f19148(TX(14146)), NM(12), SITE(175848)); add(t267201, call(G.block_77, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_109184 ? ({ double t267205 = ({ double t267204 = ({ Value t267202 = global(NM(10), SITE(175849)); (num(t267202) - num(get(f19148(TX(14144)), NM(2022), SITE(175850)))); }); (t267204 + (truthy(({ const Value t267203 = open11_109188; !truthy(t267203) ? t267203 : hands2_109187; })) ? 58.0 : 96.0)); }); (t267205 - (less(get(G.HUD_70, NM(249), SITE(175851)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_109184 ? ({ Value t267208 = global(NM(10), SITE(175852)); (num(t267208) - num((truthy(({ const Value t267207 = open11_109188; !truthy(t267207) ? t267207 : hands2_109187; })) ? add(get(f19148(TX(14144)), NM(2022), SITE(175853)), Value(5.0)) : Value(({ Value t267206 = get(f19148(TX(14147)), NM(13), SITE(175854)); (num(t267206) - (less(get(G.HUD_70, NM(249), SITE(175855)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_109184 ? (less(get(G.HUD_70, NM(249), SITE(175859)), Value(2.0), 1) ? 0.62 : ({ double t267212 = ({ Value t267211 = ({ const Value t267209 = get(f19148(TX(14148)), NM(13), SITE(175856)); truthy(t267209) ? t267209 : get(f19148(TX(14146)), NM(13), SITE(175857)); }); (num(t267211) - (truthy(({ const Value t267210 = hands2_109187; truthy(t267210) ? t267210 : open11_109188; })) ? 14.0 : 24.0)); }); (t267212 / num(global(NM(10), SITE(175858)))); })) : 0.0)), (wide4_109184 ? add(get(f19148(TX(14144)), NM(12), SITE(175860)), Value(2.0)) : Value((full_109183 ? 14.0 : 8.0))), Value((wide4_109184 ? (({ Value t267213 = global(NM(9), SITE(175861)); (num(t267213) - num(get(f19148(TX(14144)), NM(327), SITE(175862)))); }) + 2.0) : (full_109183 ? 14.0 : 8.0))), (wide4_109184 ? f19148(TX(14146)) : null), Value((truthy(({ const bool t267215 = full_109183; !t267215 ? Value(t267215) : car3_109186; })) ? ({ Value t267214 = get(car3_109186, NM(2022), SITE(175863)); (num(t267214) - num(get(r_109182, NM(13), SITE(175864)))); }) : 0.0)), (((wide4_109184 || !truthy(get(G.HUD_70, NM(216), SITE(175876)))) || !truthy(call(G.band_80, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t267216 = get(r_109182, NM(2022), SITE(175865)); (num(t267216) - num(get(f19148(TX(14148)), NM(13), SITE(175866)))); }) - 8.0))) : (truthy(hands2_109187) ? ({ Value t267222 = ({ const Value t267217[] = {({ const Value t267221 = get(({ const Value t267218[] = {({ const Value t267219 = global(NM(5), SITE(175869)); ({ const Value t267220[] = {TX(5152)}; invoke(t267219, NM(2542), SITE(175870), t267220, uint32_t(1)); }); })}; call(global(NM(2598), SITE(175868)), undefined, t267218, uint32_t(1)); }), NM(2648), SITE(175871)); truthy(t267221) ? t267221 : Value(0.0); })}; call(global(NM(259), SITE(175867)), undefined, t267217, uint32_t(1)); }); add(t267222, Value((truthy(get(G.HUD_70, NM(1720), SITE(175874))) ? (less(global(NM(10), SITE(175872)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(175873)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(175875)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3784), t267223, SITE(175877)); t267223; });
}
// d 161426
double f19167(Value m4_109348, bool mph_109238) { 
return (num(m4_109348) / (mph_109238 ? 1609.34 : 1000.0));
}
// wide_ 161482
Value f19170(Value q2_109375, Value x_109233) { 
return ({ double t268027 = (truthy(element(q2_109375, 3.0)) ? 16.0 : 0.0); add(Value(t268027), get(({ const Value t268025 = x_109233; ({ const Value t268026[] = {element(q2_109375, 1.0)}; invoke(t268025, NM(28), SITE(176880), t268026, uint32_t(1)); }); }), NM(29), SITE(176881))); });
}
// code 161995
Value w19226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109561 = c[0]; 
if (less(get(self, NM(146), SITE(177145)), Value(16.0), 0)) {
(void)({ const Value t268364 = self; invoke(t268364, NM(1720), SITE(177146), nullptr, uint32_t(0)); });
}
Value q2_109562 = ({ Value t268368 = get(t_109561, NM(1400), SITE(177147)); element(t268368, ({ double t268367 = ({ Value t268366 = get(self, NM(3170), SITE(177148)); double(i32(num(t268366)) >> (u32(({ Value t268365 = get(self, NM(146), SITE(177149)); (num(t268365) - G.QUICK2_5278); })) & 31)); }); double(i32(t268367) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5278) & 31))) - 1.0))); })); });
if (less(q2_109562, Value(0.0), 3)) {
{
(void)({ const Value t268369 = self; const Value t268371 = get(t268369, NM(146), SITE(177150)); const double t268372 = (num(t268371) - double(i32(num(q2_109562)) >> (u32(8.0) & 31))); set(t268369, NM(146), Value(t268372), SITE(177151)); t268372; });
return Value(double(i32(num(q2_109562)) & i32(255.0)));
}
}
{ double k_109563 = (G.QUICK2_5278 + 1.0);
for (; (k_109563 <= 16.0); (k_109563 = (k_109563 + 1.0))) {
{
double v_109564 = ({ double t268376 = ({ Value t268375 = get(self, NM(3170), SITE(177152)); double(i32(num(t268375)) >> (u32(({ Value t268374 = get(self, NM(146), SITE(177153)); (num(t268374) - k_109563); })) & 31)); }); double(i32(t268376) & i32((double(int32_t(u32(1.0) << (u32(k_109563) & 31))) - 1.0))); });
if ((less(({ Value t268377 = get(t_109561, NM(3), SITE(177154)); element(t268377, k_109563); }), Value(0.0), 3) && less(Value(v_109564), ({ Value t268378 = get(t_109561, NM(3), SITE(177155)); element(t268378, k_109563); }), 2))) {
{
(void)({ const Value t268379 = self; const Value t268381 = get(t268379, NM(146), SITE(177156)); const double t268382 = (num(t268381) - k_109563); set(t268379, NM(146), Value(t268382), SITE(177157)); t268382; });
return ({ Value t268386 = get(t_109561, NM(2020), SITE(177158)); element(t268386, ({ Value t268385 = add(({ Value t268383 = get(t_109561, NM(131), SITE(177159)); element(t268383, k_109563); }), Value(v_109564)); (num(t268385) - num(({ Value t268384 = get(t_109561, NM(495), SITE(177160)); element(t268384, k_109563); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t268387[] = {TX(14771)}; construct(global(NM(1598), SITE(177161)), t268387, uint32_t(1)); })};
}
// ball4 162650
Value f19291(Value X_109897, double Y_109898, double r_109899, Value l_109900, Value x_109882) { 
Value g_109901 = ({ const Value t269167 = x_109882; ({ const Value t269168[] = {X_109897, Value(Y_109898), Value(0.0), X_109897, Value(Y_109898), Value(r_109899)}; invoke(t269167, NM(44), SITE(177845), t269168, uint32_t(6)); }); });
for (Walk t269169(l_109900); t269169.next();) { const Value t269170 = listOf(t269169.now()); Value a2_109902 = element(t269170, 0.0); Value c2_109903 = element(t269170, 1.0);
(void)({ const Value t269171 = g_109901; ({ const Value t269172[] = {a2_109902, c2_109903}; invoke(t269171, NM(45), SITE(177846), t269172, uint32_t(2)); }); });
}
return g_109901;
}
// function 162690
Value w19293(const Call& c) { (void)c;     Value a2_109906 = c[0]; 
return listed({element(a2_109906, 0.0), element(a2_109906, 2.0)});
}
// reach 163970
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H6_110296 = c[0]; Value l_110297 = c[1]; Value y_110298 = c[2]; Value x_110299 = c[3]; Value t0_110300 = c[4]; Value d0_110301 = c[5]; Value u_110302 = c[6]; Value T6_110303 = c[7]; Value N9_110304 = c[8]; Value deeper_110305 = c[9]; 
Value tb_110306 = Value(1000000000.0); Value slow5_110307 = Value(0.0); Value free4_110308 = add(d0_110301, Value((num(u_110302) * (num(T6_110303) - num(t0_110300)))));
{ double i_110310 = 0.0;
for (; ({ double t270243 = i_110310; less(Value(t270243), get(H6_110296, NM(146), SITE(178796)), 0); }); (i_110310 = (i_110310 + 1.0))) {
{
Value b_110311 = ({ Value t270244 = get(H6_110296, NM(300), SITE(178797)); element(t270244, i_110310); });
if (equal(b_110311, self)) {
continue;
}
double ds_110312 = ({ Value t270245 = get(b_110311, NM(78), SITE(178798)); (num(t270245) - num(get(self, NM(78), SITE(178799)))); }); double L5_110313 = ((num(({ Value t270246 = get(b_110311, NM(59), SITE(178800)); add(t270246, get(self, NM(59), SITE(178801))); })) / 2.0) + 1.0);
if (((ds_110312 > 700.0) || (ds_110312 < (-40.0)))) {
continue;
}
Value by3_110314 = (truthy(({ const Value t270248 = get(b_110311, NM(4073), SITE(178805)); !truthy(t270248) ? t270248 : Value(!truthy(get(b_110311, NM(1023), SITE(178806)))); })) ? get(b_110311, NM(573), SITE(178802)) : ({ const Value t270247 = get(b_110311, NM(543), SITE(178803)); !t270247.none() ? t270247 : get(b_110311, NM(8), SITE(178804)); }));
if (({ double t270250 = std::fabs((num(by3_110314) - num(y_110298))); (t270250 > ((num(({ Value t270249 = get(b_110311, NM(4), SITE(178807)); add(t270249, get(self, NM(4), SITE(178808))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_110315 = (truthy(({ const Value t270252 = get(b_110311, NM(4073), SITE(178811)); !truthy(t270252) ? t270252 : Value(!truthy(get(b_110311, NM(590), SITE(178812)))); })) ? Value(({ Value t270251 = get(b_110311, NM(188), SITE(178809)); Jmax(num(t270251), (num(u_110302) * 0.97)); })) : get(b_110311, NM(188), SITE(178810))); double g_110316 = (((ds_110312 - L5_110313) + (num(w_110315) * num(t0_110300))) - num(d0_110301));
if (((g_110316 < (((-2.0) * L5_110313) + 2.0)) || (((g_110316 < 0.0) && !truthy(t0_110300)) && (ds_110312 < (L5_110313 * 0.5))))) {
continue;
}
if (less(w_110315, u_110302, 3)) {
{
if ((!truthy(get(b_110311, NM(4073), SITE(178813))) || (g_110316 > 0.0))) {
continue;
}
}
}
Value tc_110317 = add(t0_110300, Value((Jmax(0.0, g_110316) / Jmax(0.1, (num(u_110302) - num(w_110315))))));
if (less(tc_110317, tb_110306, 0)) {
{
(void)(tb_110306 = tc_110317);
(void)(slow5_110307 = w_110315);
}
}
}
} }
if (equal(deeper_110305, Value(2.0))) {
(void)({ const Value t270253 = tb_110306; set(self, NM(1104), t270253, SITE(178814)); t270253; });
}
if (less(tb_110306, T6_110303, 3)) {
return free4_110308;
}
if (((equal(deeper_110305, Value(2.0)) && equal(l_110297, get(self, NM(558), SITE(178815)))) && ({ Value t270254 = tb_110306; less(t270254, Value(G.SOON4_5372), 0); }))) {
(void)(deeper_110305 = Value(0.0));
}
Value best2_110309 = ({ Value t270256 = add(d0_110301, Value((num(u_110302) * (num(tb_110306) - num(t0_110300))))); add(t270256, Value(({ Value t270255 = slow5_110307; (num(t270255) * (num(T6_110303) - num(tb_110306))); }))); });
if (less(deeper_110305, Value(0.0), 1)) {
{ double m3_110318 = Jmax(0.0, (num(l_110297) - 1.0));
for (; ({ double t270259 = m3_110318; (t270259 <= ({ double t270258 = (num(N9_110304) - 1.0); Jmin(t270258, num(add(l_110297, Value(1.0)))); })); }); (m3_110318 = (m3_110318 + 1.0))) {
{
if (equal(Value(m3_110318), l_110297)) {
continue;
}
double t_110319 = Jmax(num(t0_110300), (num(tb_110306) - 1.3)); Value d_110320 = add(d0_110301, Value((num(u_110302) * (t_110319 - num(t0_110300))))); Value ym_110321 = ({ const Value t270260 = get(self, NM(1443), SITE(178816)); ({ const Value t270261[] = {Value(m3_110318), add(x_110299, d_110320)}; invoke(t270260, NM(8), SITE(178817), t270261, uint32_t(2)); }); });
if (!truthy(({ const Value t270262 = self; ({ const Value t270263[] = {H6_110296, ym_110321, Value(t_110319), d_110320, u_110302}; invoke(t270262, NM(330), SITE(178818), t270263, uint32_t(5)); }); }))) {
continue;
}
double q2_110322 = (num(({ const Value t270264 = self; ({ const Value t270265[] = {H6_110296, Value(m3_110318), ym_110321, x_110299, Value(t_110319), d_110320, u_110302, T6_110303, N9_110304, Value((num(deeper_110305) - 1.0))}; invoke(t270264, NM(219), SITE(178819), t270265, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_110322), best2_110309, 1)) {
(void)(best2_110309 = Value(q2_110322));
}
}
} }
}
return best2_110309;
}
// unlike2 164283
Value w19401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_110459 = c[0]; Value b_110460 = c[1]; 
Value p_110461 = ({ const Value t270663[] = {a2_110459}; call(G.rgb10_5394, undefined, t270663, uint32_t(1)); }); Value q2_110462 = ({ const Value t270664[] = {b_110460}; call(G.rgb10_5394, undefined, t270664, uint32_t(1)); }); double m3_110463 = (num(({ Value t270665 = element(p_110461, 0.0); add(t270665, element(q2_110462, 0.0)); })) / 512.0); Value d_110464 = listed({Value(({ Value t270666 = element(p_110461, 0.0); (num(t270666) - num(element(q2_110462, 0.0))); })), Value(({ Value t270667 = element(p_110461, 1.0); (num(t270667) - num(element(q2_110462, 1.0))); })), Value(({ Value t270668 = element(p_110461, 2.0); (num(t270668) - num(element(q2_110462, 2.0))); }))});
return Value(std::sqrt(({ double t270673 = ({ double t270671 = ({ double t270669 = ((2.0 + m3_110463) * num(element(d_110464, 0.0))); (t270669 * num(element(d_110464, 0.0))); }); (t270671 + ({ double t270670 = (4.0 * num(element(d_110464, 1.0))); (t270670 * num(element(d_110464, 1.0))); })); }); (t270673 + ({ double t270672 = ((3.0 - m3_110463) * num(element(d_110464, 2.0))); (t270672 * num(element(d_110464, 2.0))); })); })));
}
// none 165899
Value w19651(const Call& c) { (void)c;      
return TX(15780);
}
// tease 165953
Value w19671(const Call& c) { (void)c;      
return TX(15847);
}
// canHave 166695
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value i_110961 = c[0]; 
return ({ const Value t271449 = ({ const Value t271447 = global(NM(51), SITE(180268)); ({ const Value t271448[] = {G.FAULTS_5485}; invoke(t271447, NM(479), SITE(180269), t271448, uint32_t(1)); }); }); ({ const Value t271450[] = {Value(function(w19765, "", 1, {i_110961}, 2))}; invoke(t271449, NM(53), SITE(180270), t271450, uint32_t(1)); }); });
}
// plain10 167049
Value w19856(const Call& c) { (void)c;     Value car3_111136 = c[0]; Value x_111137 = c[1]; 
return Value(({ Value t271766 = ({ const Value t271764 = get(x_111137, NM(266), SITE(180486)); !t271764.none() ? t271764 : Value(1.0); }); less(t271766, Value((0.35 - ((0.3 * num(({ const Value t271765 = get(car3_111136, NM(2145), SITE(180487)); truthy(t271765) ? t271765 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 167299
Value w19883(const Call& c) { (void)c;     Value q2_111176 = c[0]; 
return Value(equal(get(q2_111176, NM(164), SITE(180557)), TX(675)));
}
// function 167489
Value w19970(const Call& c) { (void)c;     Value x_111257 = c[0]; 
return Value(!truthy(get(x_111257, NM(774), SITE(180682))));
}
// function 168260
Value w20069(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111509 = c[0]; 
return ({ const bool t273058 = (!truthy(get(c3_111509, NM(2092), SITE(181447))) && ({ Value t273055 = get(c3_111509, NM(590), SITE(181448)); less(t273055, ({ const Value t273054[] = {s2_111477}; call(G.stamp2_5566, undefined, t273054, uint32_t(1)); }), 2); })); !t273058 ? Value(t273058) : ({ const Value t273056 = get(c3_111509, NM(2090), SITE(181449)); ({ const Value t273057[] = {Value(function(w20070, "", 1, {}, 2))}; invoke(t273056, NM(56), SITE(181450), t273057, uint32_t(1)); }); }); });
}
// waydrop 168383
Value w20084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111556 = c[0]; 
(void)({ const Value t273210 = G.WAY5_5719; ({ const Value t273211[] = {s2_111556}; invoke(t273210, NM(1084), SITE(181593), t273211, uint32_t(1)); }); });
return undefined;
}
// price 168412
Value w20091(const Call& c) { (void)c;      
return Value(400.0);
}
// ran2 169538
Value w20164(const Call& c) { Globals& G = *now_; (void)c;     Value e_111714 = c[0]; 
Value l_111715 = ({ const Value t273517 = get(e_111714, NM(2091), SITE(181894)); ({ const Value t273518[] = {Value((-1.0))}; invoke(t273517, NM(54), SITE(181895), t273518, uint32_t(1)); }); });
return (truthy(l_111715) ? ({ Arr* t273519 = array(3); t273519->push(listed({TX(14392), (truthy(({ const Value t273521 = get(l_111715, NM(1578), SITE(181897)); truthy(t273521) ? t273521 : Value(!looseEqual(get(l_111715, NM(2252), SITE(181898)), null)); })) ? ({ const Value t273520[] = {get(l_111715, NM(1578), SITE(181896)), Value(3.0)}; call(G.sec5_5454, undefined, t273520, uint32_t(2)); }) : TX(2886))})); t273519->push(listed({TX(5386), (looseEqual(get(l_111715, NM(2252), SITE(181900)), null) ? TX(2886) : ({ const Value t273522[] = {get(l_111715, NM(2252), SITE(181899)), Value(3.0)}; call(G.sec5_5454, undefined, t273522, uint32_t(2)); }))})); spread(t273519, (truthy(get(l_111715, NM(2254), SITE(181902))) ? listed({listed({TX(16270), ({ const Value t273523[] = {get(l_111715, NM(2254), SITE(181901))}; call(G.sec5_5454, undefined, t273523, uint32_t(1)); })})}) : Value(array()))); Value{t273519}; }) : Value(array()));
}
// function 169655
Value w20214(const Call& c) { Globals& G = *now_; (void)c;     Value k_111834 = c[0]; 
return ({ const Value t274138[] = {element(({ const Value t274139 = G.ROADDO_5593; ({ const Value t274140[] = {Value(function(w20215, "", 1, {k_111834}, 2))}; invoke(t274139, NM(381), SITE(182544), t274140, uint32_t(1)); }); }), 1.0)}; call(G.low6_5527, undefined, t274138, uint32_t(1)); });
}
// function 169699
Value w20258(const Call& c) { (void)c;     Value p_111910 = c[0]; 
return element(made(SHAPE(2800), {TX(14407), TX(5173), TX(16578)}), p_111910);
}
// function 169725
Value w20274(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111923 = c.fn->held_()[0];  const Value t274631 = c[0]; needObject(t274631); Value q2_111931 = get(t274631, NM(763), SITE(183022)); Value m3_111932 = get(t274631, NM(265), SITE(183023)); Value n3_111933 = c[1]; 
return ({ const Value t274632[] = {glue({get(q2_111931, NM(293), SITE(183024)), TX(2919), get(q2_111931, NM(65), SITE(183025))}), listed({TX(3897), get(q2_111931, NM(214), SITE(183026))}), made(SHAPE(2803), {({ const Value t274633[] = {q2_111931, s2_111923}; call(G.shortly_5700, undefined, t274633, uint32_t(2)); }), ({ const Value t274634 = get(m3_111932, NM(2293), SITE(183027)); !t274634.none() ? t274634 : Value(0.0); }), (truthy(({ const Value t274637 = get(m3_111932, NM(742), SITE(183029)); !truthy(t274637) ? t274637 : Value(!truthy(({ const Value t274635 = regex(TX(3933), ""); ({ const Value t274636[] = {get(m3_111932, NM(742), SITE(183030))}; invoke(t274635, NM(231), SITE(183031), t274636, uint32_t(1)); }); }))); })) ? get(m3_111932, NM(742), SITE(183028)) : TX(2)), Value(!truthy(n3_111933))})}; call(G.go_5710, undefined, t274632, uint32_t(3)); });
}
// function 169745
Value w20291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111957 = c.fn->held_()[0];  Value h4_111968 = c[0]; Value k2_111969 = c[1]; 
return listed({({ const Value t274773[] = {({ const Value t274774[] = {get(h4_111968, NM(141), SITE(183187))}; call(G.carName_5469, undefined, t274774, uint32_t(1)); }), listed({TX(3578), k2_111969, Value(0.0)}), made(SHAPE(822), {get(h4_111968, NM(293), SITE(183188)), glue({TX(3917), ({ const Value t274775[] = {Value((num(element(get(({ Value t274776 = G.T5_5468; element(t274776, get(h4_111968, NM(141), SITE(183189))); }), NM(1989), SITE(183190)), 2.0)) * 1.012))}; call(G.sec5_5454, undefined, t274775, uint32_t(1)); }), TX(16647), ({ const Value t274777[] = {get(h4_111968, NM(2232), SITE(183191))}; call(G.money_5452, undefined, t274777, uint32_t(1)); }), TX(2852), (less(get(({ Value t274778 = G.CARS6_5463; element(t274778, get(h4_111968, NM(141), SITE(183192))); }), NM(2206), SITE(183193)), Value(60000.0), 1) ? TX(16648) : TX(2))}), ((({ Value t274782 = get(get(s2_111957, NM(2102), SITE(183198)), NM(4219), SITE(183199)); less(t274782, ({ const Value t274781[] = {s2_111957}; call(G.stamp2_5566, undefined, t274781, uint32_t(1)); }), 1); }) && less(get(({ Value t274783 = G.CARS6_5463; element(t274783, get(h4_111968, NM(141), SITE(183200))); }), NM(2206), SITE(183201)), Value(20000.0), 3)) ? TX(16170) : ((less(get(({ Value t274779 = G.CARS6_5463; element(t274779, get(h4_111968, NM(141), SITE(183194))); }), NM(2206), SITE(183195)), Value(60000.0), 1) && ({ Value t274780 = get(s2_111957, NM(2064), SITE(183196)); less(t274780, add(get(h4_111968, NM(293), SITE(183197)), Value(2500.0)), 0); })) ? TX(16649) : TX(2)))})}; call(G.ch_5709, undefined, t274773, uint32_t(3)); }), ({ const Value t274784[] = {glue({({ const Value t274785[] = {get(h4_111968, NM(141), SITE(183202))}; call(G.carName_5469, undefined, t274785, uint32_t(1)); }), TX(16650)}), listed({TX(3578), k2_111969, Value(1.0)}), made(SHAPE(822), {({ Value t274787 = get(h4_111968, NM(293), SITE(183203)); add(t274787, ({ const Value t274786[] = {Value((num(get(h4_111968, NM(293), SITE(183204))) * 0.45))}; call(G.round52_5453, undefined, t274786, uint32_t(1)); })); }), glue({TX(16651), ({ const Value t274788[] = {({ const Value t274789[] = {Value((num(get(h4_111968, NM(2232), SITE(183205))) * 0.3))}; call(G.round52_5453, undefined, t274789, uint32_t(1)); })}; call(G.money_5452, undefined, t274788, uint32_t(1)); }), TX(2852)}), ((({ Value t274793 = get(get(s2_111957, NM(2102), SITE(183210)), NM(4219), SITE(183211)); less(t274793, ({ const Value t274792[] = {s2_111957}; call(G.stamp2_5566, undefined, t274792, uint32_t(1)); }), 1); }) && less(get(({ Value t274794 = G.CARS6_5463; element(t274794, get(h4_111968, NM(141), SITE(183212))); }), NM(2206), SITE(183213)), Value(20000.0), 3)) ? TX(16170) : ((less(get(({ Value t274790 = G.CARS6_5463; element(t274790, get(h4_111968, NM(141), SITE(183206))); }), NM(2206), SITE(183207)), Value(60000.0), 1) && ({ Value t274791 = get(s2_111957, NM(2064), SITE(183208)); less(t274791, Value(((num(get(h4_111968, NM(293), SITE(183209))) * 1.45) + 2500.0)), 0); })) ? TX(16649) : TX(2)))})}; call(G.ch_5709, undefined, t274784, uint32_t(3)); })});
}
// par 169795
Value w20315(const Call& c) { Globals& G = *now_; (void)c;     Value i_112004 = c[0]; 
return element(get(element(G.T5_5468, i_112004), NM(1989), SITE(183319)), 2.0);
}
// function 170487
Value w20415(const Call& c) { (void)c;   Box* s2_112242 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_112242->v = Value(Jmod((num(s2_112242->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 171254
Value w20489(const Call& c) { (void)c;   const Value c2_112458 = c.fn->held_()[0];  Value p_112465 = c[0]; 
return ({ const Value t276168 = p_112465; ({ const Value t276169[] = {add(TX(16789), get(get(c2_112458, NM(78), SITE(184783)), NM(4247), SITE(184784))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_112458, NM(570), SITE(184785)), NM(164), SITE(184786))))), TX(4185)}; invoke(t276168, NM(153), SITE(184787), t276169, uint32_t(5)); }); });
}
// until 171426
Value w20528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112549 = c[0]; 
if (less(t_112549, get(self, NM(153), SITE(184974)), 1)) {
(void)({ const Value t276344 = self; ({ const Value t276345[] = {TX(70), Value((num(t_112549) - num(get(self, NM(153), SITE(184975)))))}; invoke(t276344, NM(1093), SITE(184976), t276345, uint32_t(2)); }); });
}
return self;
}
// covered 171460
Value w20547(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5825;
}
// function 171794
Value w20597(const Call& c) { (void)c;   const Value s2_112644 = c.fn->held_()[0];  Value p2_112647 = c[0]; 
(void)({ const Value t276616 = p2_112647; ({ const Value t276617[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16838)}; invoke(t276616, NM(158), SITE(185123), t276617, uint32_t(5)); }); });
(void)({ const Value t276618 = p2_112647; ({ const Value t276619[] = {get(s2_112644, NM(1929), SITE(185124)), Value(0.0), Value((-0.012)), Value(0.045), TX(4569)}; invoke(t276618, NM(153), SITE(185125), t276619, uint32_t(5)); }); });
return undefined;
}
// function 172118
Value w20614(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_112706 = c.fn->held_()[0]; const double deck4_112704 = num(c.fn->held_()[1]);  Value p3_112709 = c[0]; 
return ({ const Value t276791[] = {p3_112709, R5_112706, Value(deck4_112704), Value(0.0)}; call(G.posts2_5836, undefined, t276791, uint32_t(4)); });
}
// hand7 172221
Value f20627(double u_112749, double l_112750, double w_112751, Value p_112744) { Globals& G = *now_; 
return ({ const Value t276888 = p_112744; ({ const Value t276889[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_112749 * num(G.TAU72_5795))) * l_112750))), Value((0.51 + (std::cos((u_112749 * num(G.TAU72_5795))) * l_112750)))})}), G.INK11_5799, Value(w_112751)}; invoke(t276888, NM(204), SITE(185296), t276889, uint32_t(3)); }); });
}
// raised 172427
Value w20666(const Call& c) { Globals& G = *now_; (void)c;     Value G21_112866 = c[0]; 
return ({ Obj* t277133 = object(5); copyInto(t277133, G21_112866); t277133->put(NM(2369), ({ Value t277134 = get(G21_112866, NM(2369), SITE(185530)); add(t277134, Value(G.DECK3_5808)); })); t277133->put(NM(471), ({ Value t277135 = get(G21_112866, NM(471), SITE(185531)); add(t277135, Value(G.DECK3_5808)); })); t277133->put(NM(749), ({ Value t277136 = get(G21_112866, NM(749), SITE(185532)); add(t277136, Value(G.DECK3_5808)); })); t277133->put(NM(387), get(G21_112866, NM(387), SITE(185533))); Value{t277133}; });
}
// function 172656
Value w20728(const Call& c) { (void)c;     Value c2_113001 = c[0]; 
return Value(!less(get(c2_113001, NM(529), SITE(185789)), Value(0.0), 1));
}
// host 172683
Value w20749(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5893;
}
// function 174113
Value w20918(const Call& c) { (void)c;   const Value P15_113377 = c.fn->held_()[0];  Value p_113380 = c[0]; 
return ({ const Value t278605 = p_113380; ({ const Value t278606[] = {add(get(P15_113377, NM(485), SITE(186618)), Value(0.52)), Value(1.5), Value(function(w20919, "", 1, {}, 2))}; invoke(t278605, NM(419), SITE(186619), t278606, uint32_t(3)); }); });
}
// function 174719
Value w21029(const Call& c) { (void)c;     Value a3_113685 = c[0]; Value b_113686 = c[1]; 
return (({ Value t279503 = element(b_113686, 0.0); less(t279503, element(a3_113685, 0.0), 1); }) ? b_113686 : a3_113685);
}
// about 176200
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value who3_113910 = c[0]; Value when2_113911 = c[1]; 
return ({ const Value t279857 = ({ const Value t279855 = G.LINES7_6016; ({ const Value t279856[] = {Value(function(w21118, "", 1, {who3_113910, when2_113911}, 2))}; invoke(t279855, NM(53), SITE(187370), t279856, uint32_t(1)); }); }); ({ const Value t279858[] = {Value(function(w21119, "", 1, {}, 2))}; invoke(t279857, NM(16), SITE(187371), t279858, uint32_t(1)); }); });
}
// at 176245
Value w21127(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_113925 = num(c.fn->held_()[0]); const Value a2_113924 = c.fn->held_()[1];  Value t_113930 = c[0]; 
Value pose4_113931 = (less(t_113930, Value(4.0), 0) ? ({ const Value t279871[] = {Value((num(t_113930) / 4.0))}; call(G.clamp51_6019, undefined, t279871, uint32_t(1)); }) : Value((less(t_113930, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t279872[] = {Value(((num(t_113930) - 7.0) / 5.0))}; call(G.clamp51_6019, undefined, t279872, uint32_t(1)); })))))); Value x_113932 = ({ const Value t279873[] = {Value(hole5_113925), a2_113924, pose4_113931}; call(G.mix28_6020, undefined, t279873, uint32_t(3)); }); bool run9_113933 = ((less(t_113930, Value(4.0), 0) && (Jmod(num(t_113930), 1.4) < 1.0)) || less(t_113930, Value(7.0), 1));
return made(SHAPE(2888), {made(SHAPE(2889), {({ const Value t279874[] = {t_113930, Value(3.4), Value(10.0)}; call(G.on9_6024, undefined, t279874, uint32_t(3)); }), ({ const Value t279875[] = {t_113930, Value(6.4), Value(7.6)}; call(G.on9_6024, undefined, t279875, uint32_t(3)); })}), listed({Value(function(w21128, "", 1, {t_113930, a2_113924, x_113932, Value(run9_113933)}, 2))})});
}
// seeded 176620
Value w21252(const Call& c) { (void)c;     Value n3_114243 = c[0]; 
Box* s2_114244 = box(Value(({ const double t280637 = Jmod(((num(n3_114243) * 48271.0) + 11.0), 2147483647.0); truthy(t280637) ? t280637 : 1.0; })));
{ double i_114245 = 0.0;
for (; (i_114245 < 5.0); (i_114245 = (i_114245 + 1.0))) {
(void)(s2_114244->v = Value(Jmod((num(s2_114244->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21253, "", 0, {Value(reinterpret_cast<uint64_t>(s2_114244), 0)}, 2));
}
// function 177776
Value w21400(const Call& c) { Globals& G = *now_; (void)c;   const double up6_114638 = num(c.fn->held_()[0]); const Value G21_114630 = c.fn->held_()[1];  Value p3_114684 = c[0]; 
(void)({ const Value t282417 = p3_114684; ({ const Value t282418[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t282417, NM(341), SITE(189715), t282418, uint32_t(3)); }); });
(void)({ const Value t282419[] = {p3_114684, add(Value(up6_114638), get(G21_114630, NM(749), SITE(189716)))}; call(G.stand2_1900, undefined, t282419, uint32_t(2)); });
return undefined;
}
// function 178298
Value w21504(const Call& c) { (void)c;   const Value q2_114962 = c.fn->held_()[0]; const Value c2_114963 = c.fn->held_()[1]; const Value t_114964 = c.fn->held_()[2];  Value p_114966 = c[0]; 
return ({ Value t283118; t283118 = ({ const Value t283119 = q2_114962; const Value t283120 = get(t283119, NM(694), SITE(190417)); if (t283120.none()) goto L283117; ({ const Value t283121[] = {p_114966, get(c2_114963, NM(832), SITE(190418)), t_114964}; call(t283120, t283119, t283121, uint32_t(3)); }); }); L283117: t283118; });
}
// lid5 178481
Value w21537(const Call& c) { Globals& G = *now_; (void)c;     Value p_115042 = c[0]; Value h4_115043 = c[1]; 
(void)({ const Value t283212 = p_115042; ({ const Value t283213[] = {glue({TX(264), Value(((-0.17) * num(h4_115043))), TX(17364), Value((0.2 * num(h4_115043))), TX(235), Value((0.17 * num(h4_115043))), TX(7124)}), TX(17365), G.INK16_6107, Value(0.006)}; invoke(t283212, NM(248), SITE(190493), t283213, uint32_t(4)); }); });
(void)({ const Value t283214 = p_115042; ({ const Value t283215[] = {Value(0.0), Value((0.14 * num(h4_115043))), Value((0.03 * num(h4_115043))), TX(17018), G.INK16_6107, Value(0.005)}; invoke(t283214, NM(143), SITE(190494), t283215, uint32_t(6)); }); });
return undefined;
}
// go 178739
Value w21568(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t283400 = null; set(self, NM(362), t283400, SITE(190639)); t283400; });
(void)({ const double t283401 = 1.0; set(self, NM(1033), Value(t283401), SITE(190640)); t283401; });
(void)({ Value t283403; t283403 = ({ const Value t283404 = get(self, NM(3908), SITE(190641)); const Value t283405 = get(t283404, NM(1033), SITE(190642)); if (t283405.none()) goto L283402; call(t283405, t283404, nullptr, uint32_t(0)); }); L283402: t283403; });
return undefined;
}
// st3 178898
Value w21595(const Call& c) { Globals& G = *now_; (void)c;     Value t_115170 = c[0]; Value a2_115171 = c[1]; Value b_115172 = c[2]; 
return ({ const Value t283654[] = {Value(({ double t283655 = (num(t_115170) - num(a2_115171)); (t283655 / (num(b_115172) - num(a2_115171))); }))}; call(G.ease26_6137, undefined, t283654, uint32_t(1)); });
}
// cloth3 179038
Value w21621(const Call& c) { Globals& G = *now_; (void)c;     Value p_115278 = c[0]; Value u_115279 = c[1]; Value T6_115280 = c[2]; 
Value C7_115281 = TX(17436); Value xe_115282 = ({ const Value t283829[] = {Value(3.46), Value((-0.86)), u_115279}; call(G.mix34_6136, undefined, t283829, uint32_t(3)); }); double n3_115283 = 22.0; Value L5_115284 = Value(array());
if (less(u_115279, Value(0.985), 0)) {
{
double a0_115287 = (-0.8);
{ double i_115290 = 0.0;
for (; (i_115290 <= n3_115283); (i_115290 = (i_115290 + 1.0))) {
{
Value a2_115291 = ({ const Value t283831[] = {Value(a0_115287), xe_115282, Value((i_115290 / n3_115283))}; call(G.mix34_6136, undefined, t283831, uint32_t(3)); });
(void)({ const Value t283832 = L5_115284; ({ const Value t283833[] = {listed({a2_115291, ({ Value t283836 = add(({ const Value t283834[] = {({ const Value t283835[] = {a2_115291, Value((-0.72)), Value(3.36)}; call(G.clamp56_6135, undefined, t283835, uint32_t(3)); })}; call(G.topAt_6157, undefined, t283834, uint32_t(1)); }), Value(0.045)); add(t283836, Value(((i_115290 == n3_115283) ? (-0.03) : (0.012 * std::sin((num(a2_115291) * 7.0)))))); })})}; invoke(t283832, NM(2), SITE(190916), t283833, uint32_t(1)); }); });
}
} }
Value hand7_115288 = (less(u_115279, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_115279)))), Value(1.02)}) : null); Value low9_115289 = Value(array());
{ double i_115292 = n3_115283;
for (; (i_115292 >= 0.0); (i_115292 = (i_115292 - 1.0))) {
{
Value a2_115293 = ({ const Value t283838[] = {Value((a0_115287 - 0.04)), add(xe_115282, Value((0.07 * (1.0 - num(u_115279))))), Value((i_115292 / n3_115283))}; call(G.mix34_6136, undefined, t283838, uint32_t(3)); });
(void)({ const Value t283839 = low9_115289; ({ const Value t283840[] = {listed({a2_115293, Value(({ double t283841 = f21622(a2_115293, u_115279); (t283841 + ((less(u_115279, Value(0.0), 1) && (i_115292 > (n3_115283 - 3.0))) ? ((0.1 * ((i_115292 - n3_115283) + 3.0)) * num(u_115279)) : 0.0)); }))})}; invoke(t283839, NM(2), SITE(190917), t283840, uint32_t(1)); }); });
}
} }
(void)({ const Value t283842 = p_115278; ({ const Value t283843[] = {({ Arr* t283844 = array(3); spread(t283844, L5_115284); spread(t283844, low9_115289); spread(t283844, (truthy(hand7_115288) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_115288, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t283844}; }), ({ const Value t283845 = p_115278; ({ const Value t283846[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17437)}), listed({Value(0.45), C7_115281}), listed({Value(1.0), TX(17438)})}; invoke(t283845, NM(266), SITE(190918), t283846, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t283842, NM(254), SITE(190919), t283843, uint32_t(4)); }); });
{ double i_115294 = 1.0;
for (; (i_115294 < 13.0); (i_115294 = (i_115294 + 1.0))) {
{
Value a2_115295 = ({ const Value t283848[] = {Value(a0_115287), xe_115282, Value((i_115294 / 13.0))}; call(G.mix34_6136, undefined, t283848, uint32_t(3)); }); Value y_115296 = ({ const Value t283849[] = {({ const Value t283850[] = {a2_115295, Value((-0.72)), Value(3.36)}; call(G.clamp56_6135, undefined, t283850, uint32_t(3)); })}; call(G.topAt_6157, undefined, t283849, uint32_t(1)); }); double w_115297 = (0.05 * std::sin((i_115294 * 2.7))); double e_115298 = (0.5 + (0.5 * std::sin((i_115294 * 4.1))));
(void)({ const Value t283851 = p_115278; ({ const Value t283852[] = {listed({listed({a2_115295, add(y_115296, Value(0.02))}), listed({add(a2_115295, Value(w_115297)), ({ const Value t283853[] = {y_115296, Value(0.2), Value(0.5)}; call(G.mix34_6136, undefined, t283853, uint32_t(3)); })}), listed({add(a2_115295, Value((w_115297 * 1.7))), Value((f21622(a2_115295, u_115279) + 0.02))})}), glue({TX(17439), Value((0.16 + (0.16 * e_115298))), TX(22)}), Value((0.018 + (0.014 * e_115298)))}; invoke(t283851, NM(204), SITE(190920), t283852, uint32_t(3)); }); });
(void)({ const Value t283854 = p_115278; ({ const Value t283855[] = {listed({listed({add(a2_115295, Value(0.05)), Value((num(y_115296) - 0.02))}), listed({add(add(a2_115295, Value(0.05)), Value(w_115297)), ({ const Value t283856[] = {y_115296, Value(0.2), Value(0.45)}; call(G.mix34_6136, undefined, t283856, uint32_t(3)); })})}), TX(17440), Value(0.02)}; invoke(t283854, NM(204), SITE(190921), t283855, uint32_t(3)); }); });
}
} }
(void)({ const Value t283857 = p_115278; ({ const Value t283858[] = {({ const Value t283859[] = {Value(a0_115287), xe_115282, Value(0.42)}; call(G.mix34_6136, undefined, t283859, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_115282) - a0_115287)) * 0.2))), Value(0.3), TX(17441), TX(17442), Value(0.0), Value(0.008)}; invoke(t283857, NM(158), SITE(190922), t283858, uint32_t(8)); }); });
if (truthy(hand7_115288)) {
for (Walk t283860(listed({Value(0.3), Value(0.6)})); t283860.next();) { Value q2_115299 = t283860.now();
(void)({ const Value t283861 = p_115278; ({ const Value t283862[] = {listed({listed({({ const Value t283863[] = {Value((-0.8)), element(hand7_115288, 0.0), q2_115299}; call(G.mix34_6136, undefined, t283863, uint32_t(3)); }), ({ const Value t283864[] = {Value(1.05), element(hand7_115288, 1.0), q2_115299}; call(G.mix34_6136, undefined, t283864, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_115299)))), Value(0.3)})}), TX(17443), Value(0.014)}; invoke(t283861, NM(204), SITE(190923), t283862, uint32_t(3)); }); });
}
}
}
}
if (less(u_115279, Value(0.03), 1)) {
{
double w_115300 = (0.16 + (0.36 * num(u_115279))); double h4_115301 = (0.1 + (0.3 * num(u_115279))); double x_115302 = (-0.93);
(void)({ const Value t283865 = get(p_115278, NM(7), SITE(190924)); invoke(t283865, NM(180), SITE(190925), nullptr, uint32_t(0)); });
(void)({ const Value t283866 = get(p_115278, NM(7), SITE(190926)); ({ const Value t283867[] = {Value((x_115302 - w_115300)), Value((-0.05))}; invoke(t283866, NM(187), SITE(190927), t283867, uint32_t(2)); }); });
{ double i_115303 = 0.0;
for (; (i_115303 <= 12.0); (i_115303 = (i_115303 + 1.0))) {
{
double e_115304 = (i_115303 / 12.0);
(void)({ const Value t283869 = get(p_115278, NM(7), SITE(190928)); ({ const Value t283870[] = {Value(((x_115302 - w_115300) + ((2.0 * w_115300) * e_115304))), Value(((-0.05) + ((Jpow(std::sin((e_115304 * M_PI)), 0.7) * h4_115301) * (1.0 + (0.16 * std::sin(((i_115303 * 2.3) + 1.0)))))))}; invoke(t283869, NM(186), SITE(190929), t283870, uint32_t(2)); }); });
}
} }
(void)({ const Value t283871 = get(p_115278, NM(7), SITE(190930)); invoke(t283871, NM(185), SITE(190931), nullptr, uint32_t(0)); });
(void)({ Value t283875 = get(p_115278, NM(7), SITE(190933)); ({ const Value t283874 = ({ const Value t283872 = p_115278; ({ const Value t283873[] = {Value(0.0), Value(h4_115301), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17437)}), listed({Value(1.0), TX(17444)})}; invoke(t283872, NM(266), SITE(190932), t283873, uint32_t(6)); }); }); set(t283875, NM(27), t283874, SITE(190934)); t283874; }); });
(void)({ const Value t283876 = get(p_115278, NM(7), SITE(190935)); invoke(t283876, NM(182), SITE(190936), nullptr, uint32_t(0)); });
(void)({ const Value t283877 = p_115278; ({ const Value t283878[] = {Value(1.0), Value(0.012)}; invoke(t283877, NM(269), SITE(190937), t283878, uint32_t(2)); }); });
{ double i_115305 = 0.0;
for (; (i_115305 < 6.0); (i_115305 = (i_115305 + 1.0))) {
(void)({ const Value t283880 = p_115278; ({ const Value t283881[] = {listed({listed({Value(((x_115302 - (w_115300 * 0.8)) + ((i_115305 * w_115300) * 0.3))), Value(0.0)}), listed({Value(((x_115302 - (w_115300 * 0.6)) + ((i_115305 * w_115300) * 0.26))), Value((h4_115301 * (0.35 + (0.35 * Jpow(std::sin((i_115305 * 1.9)), 2.0)))))}), listed({Value(((x_115302 - (w_115300 * 0.3)) + ((i_115305 * w_115300) * 0.2))), Value((h4_115301 * 0.3))})}), TX(17445), Value(0.014)}; invoke(t283880, NM(204), SITE(190938), t283881, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// hens 179077
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value p_115306 = c[0]; Value c2_115307 = c[1]; Value front6_115308 = c[2]; 
const Value t283886 = c2_115307; needObject(t283886); Value t_115309 = get(t283886, NM(153), SITE(190939)); Value T6_115310 = get(t283886, NM(571), SITE(190940));
(void)({ const Value t283887 = G.HENS_6168; ({ const Value t283888[] = {Value(function(w21624, "", 2, {T6_115310, t_115309, front6_115308, p_115306, c2_115307}, 2))}; invoke(t283887, NM(21), SITE(190941), t283888, uint32_t(1)); }); });
return undefined;
}
// function 179356
Value w21658(const Call& c) { (void)c;     Value q2_115498 = c[0]; 
return ({ Value t284318 = get(q2_115498, NM(265), SITE(191158)); add(t284318, Value((num(lengthOf(get(q2_115498, NM(1497), SITE(191159)), SITE(191160))) * 0.28))); });
}
// outside 180172
Value w21748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_115850 = c[0]; Value V5_115851 = c[1]; Value t_115852 = c[2]; 
const Value t285500 = self; needObject(t285500); Value x_115853 = get(t285500, NM(7), SITE(192199)); Value L5_115854 = get(t285500, NM(192), SITE(192200)); Value d_115855 = get(t285500, NM(248), SITE(192201)); Value q2_115856 = element(G.PLACES8_6185, id_115850); Value b_115857 = ({ const Value t285501 = self; ({ const Value t285502[] = {id_115850}; invoke(t285501, NM(4327), SITE(192202), t285502, uint32_t(1)); }); }); Value ran3_115858 = (equal(id_115850, TX(3308)) ? get(self, NM(2327), SITE(192203)) : Value(0.0)); Value c2_115859 = made(SHAPE(2983), {t_115852, get(self, NM(571), SITE(192204)), get(L5_115854, NM(188), SITE(192205)), get(self, NM(488), SITE(192206)), d_115855, ({ const bool t285503 = equal(id_115850, get(self, NM(132), SITE(192207))); !t285503 ? Value(t285503) : get(self, NM(4318), SITE(192208)); }), ({ const bool t285504 = (equal(id_115850, TX(3308)) && less(t_115852, Value(G.START5_6162), 1)); !t285504 ? Value(t285504) : get(self, NM(362), SITE(192209)); }), ran3_115858, ((equal(id_115850, TX(3308)) && less(t_115852, Value(G.START5_6162), 1)) ? get(self, NM(4319), SITE(192210)) : null)});
(void)({ const Value t285506 = ({ const Value t285505 = get(c2_115859, NM(362), SITE(192211)); !truthy(t285505) ? t285505 : Value(less(ran3_115858, Value(0.8), 1)); }); set(c2_115859, NM(132), t285506, SITE(192212)); t285506; });
if (equal(id_115850, TX(3308))) {
{
(void)({ const Value t285507 = get(self, NM(1099), SITE(192213)); set(c2_115859, NM(1099), t285507, SITE(192214)); t285507; });
}
}
if (equal(id_115850, get(self, NM(132), SITE(192215)))) {
(void)({ const Value t285508 = t_115852; set(self, NM(4321), t285508, SITE(192216)); t285508; });
}
Value cam_115860 = ({ const Value t285509 = q2_115856; ({ const Value t285510[] = {c2_115859}; invoke(t285509, NM(1455), SITE(192217), t285510, uint32_t(1)); }); }); double k_115861 = ({ double t285513 = ({ Value t285511 = get(L5_115854, NM(4326), SITE(192218)); (num(t285511) * num(get(cam_115860, NM(139), SITE(192219)))); }); (t285513 * num(({ const Value t285512[] = {get(L5_115854, NM(363), SITE(192220)), Value(1.0), get(get(self, NM(1455), SITE(192221)), NM(578), SITE(192222))}; call(G.mix35_6192, undefined, t285512, uint32_t(3)); }))); }); double X02_115862 = ({ Value t285515 = ({ Value t285514 = get(V5_115851, NM(7), SITE(192223)); add(t285514, Value((num(get(V5_115851, NM(4), SITE(192224))) / 2.0))); }); (num(t285515) - (num(get(cam_115860, NM(7), SITE(192225))) * k_115861)); }); double Y02_115863 = ({ Value t285519 = ({ Value t285516 = get(V5_115851, NM(8), SITE(192226)); add(t285516, get(V5_115851, NM(203), SITE(192227))); }); (num(t285519) - ({ Value t285518 = (truthy(get(self, NM(488), SITE(192232))) ? get(L5_115854, NM(1782), SITE(192228)) : ({ const Value t285517[] = {Value(1.0), get(L5_115854, NM(1782), SITE(192229)), get(get(self, NM(1455), SITE(192230)), NM(578), SITE(192231))}; call(G.mix35_6192, undefined, t285517, uint32_t(3)); })); (num(t285518) * num(get(L5_115854, NM(4326), SITE(192233)))); })); }); double vis_115864 = (num(get(V5_115851, NM(4), SITE(192234))) / k_115861);
(void)({ const Value t285520 = add(get(cam_115860, NM(7), SITE(192235)), Value((vis_115864 / 2.0))); set(c2_115859, NM(208), t285520, SITE(192236)); t285520; });
Value p_115865 = ({ const Value t285521[] = {x_115853, Value(k_115861)}; construct(G.Pen5_6188, t285521, uint32_t(2)); });
(void)({ const Value t285522 = TX(17400); set(x_115853, NM(27), t285522, SITE(192237)); t285522; });
(void)({ const Value t285523 = x_115853; ({ const Value t285524[] = {get(V5_115851, NM(7), SITE(192238)), get(V5_115851, NM(8), SITE(192239)), get(V5_115851, NM(4), SITE(192240)), get(V5_115851, NM(203), SITE(192241))}; invoke(t285523, NM(46), SITE(192242), t285524, uint32_t(4)); }); });
(void)({ const Value t285525 = x_115853; ({ const Value t285526[] = {get(b_115857, NM(160), SITE(192243)), Value((X02_115862 + (num(element(get(b_115857, NM(127), SITE(192244)), 0.0)) * k_115861))), Value((Y02_115863 - (num(get(b_115857, NM(431), SITE(192245))) * k_115861))), Value((({ Value t285527 = element(get(b_115857, NM(127), SITE(192246)), 1.0); (num(t285527) - num(element(get(b_115857, NM(127), SITE(192247)), 0.0))); }) * k_115861)), Value((({ Value t285528 = get(b_115857, NM(431), SITE(192248)); (num(t285528) - num(get(b_115857, NM(432), SITE(192249)))); }) * k_115861))}; invoke(t285525, NM(47), SITE(192250), t285526, uint32_t(5)); }); });
(void)({ const Value t285529 = p_115865; ({ const Value t285530[] = {Value(X02_115862), Value(Y02_115863), Value(function(w21749, "", 1, {q2_115856, c2_115859}, 2))}; invoke(t285529, NM(54), SITE(192251), t285530, uint32_t(3)); }); });
if (truthy(get(c2_115859, NM(1099), SITE(192252)))) {
(void)({ const Value t285531 = get(c2_115859, NM(1099), SITE(192253)); set(self, NM(1099), t285531, SITE(192254)); t285531; });
}
double n3_115866 = 6.0; double W9_115867 = (std::ceil((num(get(V5_115851, NM(4), SITE(192255))) / n3_115866)) + 3.0); double H6_115868 = (std::ceil((num(get(V5_115851, NM(203), SITE(192256))) / n3_115866)) + 3.0); Value m3_115869 = ({ const Value t285533 = self; Value t285532 = get(t285533, NM(224), SITE(192257)); if (!truthy(t285532)) { t285532 = ({ const Value t285534 = self; ({ const Value t285535[] = {Value(8.0), Value(8.0)}; invoke(t285534, NM(1419), SITE(192259), t285535, uint32_t(2)); }); }); set(t285533, NM(224), t285532, SITE(192258)); } t285532; });
if ((less(get(m3_115869, NM(29), SITE(192260)), Value(W9_115867), 0) || less(get(m3_115869, NM(42), SITE(192261)), Value(H6_115868), 0))) {
{
(void)({ const double t285536 = (W9_115867 + 8.0); set(m3_115869, NM(29), Value(t285536), SITE(192262)); t285536; });
(void)({ const double t285537 = (H6_115868 + 8.0); set(m3_115869, NM(42), Value(t285537), SITE(192263)); t285537; });
}
}
Value y_115870 = ({ const Value t285538 = m3_115869; ({ const Value t285539[] = {TX(20)}; invoke(t285538, NM(43), SITE(192264), t285539, uint32_t(1)); }); });
(void)({ const Value t285540 = TX(110); set(y_115870, NM(238), t285540, SITE(192265)); t285540; });
(void)({ const double t285541 = 1.0; set(y_115870, NM(30), Value(t285541), SITE(192266)); t285541; });
(void)({ const Value t285542 = glue({TX(1892), G.NIGHT4_6140, TX(22)}); set(y_115870, NM(27), t285542, SITE(192267)); t285542; });
(void)({ const Value t285543 = y_115870; ({ const Value t285544[] = {Value(0.0), Value(0.0), Value(W9_115867), Value(H6_115868)}; invoke(t285543, NM(46), SITE(192268), t285544, uint32_t(4)); }); });
(void)({ const Value t285545 = TX(642); set(y_115870, NM(238), t285545, SITE(192269)); t285545; });
for (Walk t285546(({ const Value t285548 = q2_115856; ({ const Value t285549[] = {c2_115859}; invoke(t285548, NM(288), SITE(192270), t285549, uint32_t(1)); }); })); t285546.next();) { const Value t285547 = listOf(t285546.now()); Value a2_115874 = element(t285547, 0.0); Value e_115875 = element(t285547, 1.0); Value rx_115876 = element(t285547, 2.0); Value ry_115877 = element(t285547, 3.0); Value col_115878 = element(t285547, 4.0); Value al_115879 = element(t285547, 5.0);
{ Value i_115880 = al_115879;
for (; less(i_115880, Value(0.005), 1); (void)(i_115880 = Value((num(i_115880) - 1.0)))) {
(void)({ double t285553 = ((({ double t285551 = (X02_115862 + (num(a2_115874) * k_115861)); (t285551 - num(get(V5_115851, NM(7), SITE(192271)))); }) / n3_115866) + 1.0); double t285554 = ((({ double t285552 = (Y02_115863 - (num(e_115875) * k_115861)); (t285552 - num(get(V5_115851, NM(8), SITE(192272)))); }) / n3_115866) + 1.0); double t285555 = ((num(rx_115876) * k_115861) / n3_115866); double t285556 = ((num(ry_115877) * k_115861) / n3_115866); f1914(y_115870, Value(t285553), Value(t285554), Value(t285555), Value(t285556), col_115878, Value(Jmin(1.0, num(i_115880)))); });
} }
}
(void)({ const Value t285557 = TX(2010); set(x_115853, NM(238), t285557, SITE(192273)); t285557; });
(void)({ const Value t285558 = x_115853; ({ const Value t285559[] = {m3_115869, Value(0.0), Value(0.0), Value(W9_115867), Value(H6_115868), Value((num(get(V5_115851, NM(7), SITE(192274))) - n3_115866)), Value((num(get(V5_115851, NM(8), SITE(192275))) - n3_115866)), Value((W9_115867 * n3_115866)), Value((H6_115868 * n3_115866))}; invoke(t285558, NM(47), SITE(192276), t285559, uint32_t(9)); }); });
(void)({ const Value t285560 = TX(110); set(x_115853, NM(238), t285560, SITE(192277)); t285560; });
(void)({ const Value t285561 = p_115865; ({ const Value t285562[] = {Value(X02_115862), Value(Y02_115863), Value(function(w21750, "", 1, {q2_115856, c2_115859}, 2))}; invoke(t285561, NM(54), SITE(192278), t285562, uint32_t(3)); }); });
Value T6_115871 = get(self, NM(571), SITE(192279)); double many4_115872 = Jmin(150.0, (({ Value t285563 = get(V5_115851, NM(4), SITE(192280)); (num(t285563) * num(get(V5_115851, NM(203), SITE(192281)))); }) / 1500.0));
(void)({ const Value t285564 = TX(335); set(x_115853, NM(178), t285564, SITE(192282)); t285564; });
for (Walk t285565(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t285565.next();) { const Value t285566 = listOf(t285565.now()); Value near14_115882 = element(t285566, 0.0); Value a2_115883 = element(t285566, 1.0);
{
(void)({ const Value t285567 = glue({TX(17623), a2_115883, TX(22)}); set(x_115853, NM(179), t285567, SITE(192283)); t285567; });
(void)({ const double t285568 = (truthy(near14_115882) ? 1.1 : 0.8); set(x_115853, NM(183), Value(t285568), SITE(192284)); t285568; });
(void)({ const Value t285569 = x_115853; invoke(t285569, NM(180), SITE(192285), nullptr, uint32_t(0)); });
{ double j_115884 = 0.0;
for (; (j_115884 < (many4_115872 / 2.0)); (j_115884 = (j_115884 + 1.0))) {
{
const Value t285573 = listOf(({ double t285571 = (truthy(near14_115882) ? 1.15 : 0.8); double t285572 = j_115884; f62(T6_115871, Value(t285571), Value(t285572), add(Value(21.0), near14_115882)); })); Value u_115885 = element(t285573, 0.0); Value r_115886 = element(t285573, 1.0); double g_115887 = ({ double t285575 = (truthy(near14_115882) ? 26.0 : 15.0); (t285575 * (0.7 + (0.6 * num(({ const Value t285574[] = {Value(2.0)}; call(r_115886, undefined, t285574, uint32_t(1)); }))))); }); double X_115888 = ({ Value t285579 = ({ Value t285578 = get(V5_115851, NM(7), SITE(192286)); add(t285578, Value(({ double t285577 = ((num(({ const Value t285576[] = {Value(1.0)}; call(r_115886, undefined, t285576, uint32_t(1)); })) * 1.1) - 0.02); (t285577 * num(get(V5_115851, NM(4), SITE(192287)))); }))); }); (num(t285579) - (num(u_115885) * 9.0)); }); double Y_115889 = (num(({ Value t285580 = get(V5_115851, NM(8), SITE(192288)); add(t285580, Value((num(u_115885) * num(add(get(V5_115851, NM(203), SITE(192289)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t285581 = x_115853; ({ const Value t285582[] = {Value(X_115888), Value(Y_115889)}; invoke(t285581, NM(187), SITE(192290), t285582, uint32_t(2)); }); });
(void)({ const Value t285583 = x_115853; ({ const Value t285584[] = {Value((X_115888 + (g_115887 * 0.09))), Value((Y_115889 - g_115887))}; invoke(t285583, NM(186), SITE(192291), t285584, uint32_t(2)); }); });
}
} }
(void)({ const Value t285585 = x_115853; invoke(t285585, NM(184), SITE(192292), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t285586 = TX(17624); set(x_115853, NM(179), t285586, SITE(192293)); t285586; });
(void)({ const double t285587 = 0.8; set(x_115853, NM(183), Value(t285587), SITE(192294)); t285587; });
{ double j_115890 = 0.0;
for (; ({ double t285589 = j_115890; (t285589 < (truthy(get(self, NM(488), SITE(192295))) ? 26.0 : 16.0)); }); (j_115890 = (j_115890 + 1.0))) {
{
const Value t285590 = listOf(f62(T6_115871, Value(1.5), Value(j_115890), Value(60.0))); Value u_115891 = element(t285590, 0.0); Value r_115892 = element(t285590, 1.0);
(void)({ const double t285591 = (0.8 * (1.0 - num(u_115891))); set(x_115853, NM(30), Value(t285591), SITE(192296)); t285591; });
(void)({ const Value t285592 = x_115853; invoke(t285592, NM(180), SITE(192297), nullptr, uint32_t(0)); });
double Y_115893 = (Y02_115863 + ({ double t285595 = (0.25 + ({ Value t285594 = ({ const Value t285593[] = {Value(2.0)}; call(r_115892, undefined, t285593, uint32_t(1)); }); (num(t285594) * (num(get(L5_115854, NM(1782), SITE(192298))) - 0.3)); })); (t285595 * num(get(L5_115854, NM(4326), SITE(192299)))); })); double z_115894 = (0.5 + (((Y_115893 - Y02_115863) / num(get(L5_115854, NM(4326), SITE(192300)))) * 0.5));
(void)({ const Value t285596 = x_115853; ({ const Value t285597[] = {({ Value t285600 = get(V5_115851, NM(7), SITE(192301)); add(t285600, Value(({ Value t285599 = ({ const Value t285598[] = {Value(1.0)}; call(r_115892, undefined, t285598, uint32_t(1)); }); (num(t285599) * num(get(V5_115851, NM(4), SITE(192302)))); }))); }), Value(Y_115893), Value(((1.0 + (7.0 * num(u_115891))) * z_115894)), Value(((0.4 + (2.0 * num(u_115891))) * z_115894)), Value(0.0), Value(0.0), G.TAU83_6189}; invoke(t285596, NM(181), SITE(192303), t285597, uint32_t(7)); }); });
(void)({ const Value t285601 = x_115853; invoke(t285601, NM(184), SITE(192304), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t285602 = 1.0; set(x_115853, NM(30), Value(t285602), SITE(192305)); t285602; });
return undefined;
}
// at18 181191
Value f21894(Value c2_116446, Value f3_116447, double g_116438, double w_116436, double h4_116437) { Globals& G = *now_; 
return ({ const Value t286974 = ({ const Value t286971[] = {({ const Value t286972 = c2_116446; ({ const Value t286973[] = {TX(20)}; invoke(t286972, NM(43), SITE(193261), t286973, uint32_t(1)); }); }), Value(g_116438)}; construct(G.Pen7_6239, t286971, uint32_t(2)); }); ({ const Value t286975[] = {Value((w_116436 / 2.0)), Value((h4_116437 - (G.DOWN3_6248 * g_116438))), f3_116447}; invoke(t286974, NM(54), SITE(193262), t286975, uint32_t(3)); }); });
}
// bands 181321
Value w21911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116561 = c[0]; Value a2_116562 = c[1]; Value b_116563 = c[2]; Value sway2_116564 = c[3]; 
double n3_116565 = Jmin(10.0, num(lengthOf(get(get(self, NM(248), SITE(193373)), NM(2458), SITE(193374)), SITE(193375))));
(void)({ const Value t287170 = p_116561; ({ const Value t287171[] = {a2_116562, b_116563, Value(function(w21912, "", 1, {Value(n3_116565)}, 2)), sway2_116564}; invoke(t287170, NM(419), SITE(193376), t287171, uint32_t(4)); }); });
return undefined;
}
// function 182143
Value w22036(const Call& c) { (void)c;     Value p4_116995 = c[0]; 
return ({ const Value t288216 = p4_116995; ({ const Value t288217[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(7345), Value(0.0)}; invoke(t288216, NM(254), SITE(193856), t288217, uint32_t(3)); }); });
}
// function 182346
Value w22071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117075 = c[0]; 
(void)({ const Value t288476 = p2_117075; ({ const Value t288477[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17930), G.INK21_6263, Value(0.01)}; invoke(t288476, NM(158), SITE(193944), t288477, uint32_t(7)); }); });
(void)({ const Value t288478 = p2_117075; ({ const Value t288479[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4385), Value(0.0)}; invoke(t288478, NM(158), SITE(193945), t288479, uint32_t(6)); }); });
return undefined;
}
// function 182381
Value w22079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117091 = c[0]; 
(void)({ const Value t288538 = p2_117091; ({ const Value t288539[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t288538, NM(341), SITE(193962), t288539, uint32_t(3)); }); });
for (Walk t288540(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t288540.next();) { const Value t288541 = listOf(t288540.now()); Value a2_117092 = element(t288541, 0.0); Value b_117093 = element(t288541, 1.0);
(void)({ const Value t288542 = p2_117091; ({ const Value t288543[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_117092, b_117093})}), TX(1747), Value(0.03)}; invoke(t288542, NM(285), SITE(193963), t288543, uint32_t(3)); }); });
}
(void)({ const Value t288544 = p2_117091; ({ const Value t288545[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4750), G.INK21_6263, Value(0.02)}; invoke(t288544, NM(158), SITE(193964), t288545, uint32_t(7)); }); });
(void)({ const Value t288546 = p2_117091; ({ const Value t288547[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1746)}; invoke(t288546, NM(143), SITE(193965), t288547, uint32_t(4)); }); });
(void)({ const Value t288548 = p2_117091; ({ const Value t288549[] = {Value(0.12), Value(1.58), Value(0.11), TX(1746)}; invoke(t288548, NM(143), SITE(193966), t288549, uint32_t(4)); }); });
(void)({ const Value t288550 = p2_117091; ({ const Value t288551[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1807), Value(0.0)}; invoke(t288550, NM(143), SITE(193967), t288551, uint32_t(5)); }); });
(void)({ const Value t288552 = p2_117091; ({ const Value t288553[] = {Value(0.12), Value(1.58), Value(0.03), TX(1807), Value(0.0)}; invoke(t288552, NM(143), SITE(193968), t288553, uint32_t(5)); }); });
(void)({ const Value t288554 = p2_117091; ({ const Value t288555[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5866)}; invoke(t288554, NM(158), SITE(193969), t288555, uint32_t(5)); }); });
(void)({ const Value t288556 = p2_117091; ({ const Value t288557[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5473)}; invoke(t288556, NM(158), SITE(193970), t288557, uint32_t(5)); }); });
return undefined;
}
// live 182672
Value w22124(const Call& c) { Globals& G = *now_; (void)c;     Value p_117210 = c[0]; Value t_117211 = c[1]; 
double X_117212 = 0.74; double Y_117213 = 0.022; double W9_117214 = 0.52; double H6_117215 = 0.375; Value u_117216 = ({ const Value t288918[] = {t_117211, Value(1.1), Value(2.3)}; call(G.st5_6220, undefined, t288918, uint32_t(3)); }); double c2_117217 = std::cos((M_PI * num(u_117216)));
(void)({ const Value t288919 = p_117210; ({ const Value t288920[] = {listed({listed({Value(((X_117212 - W9_117214) + 0.01)), Value((Y_117213 - 0.008))}), listed({Value(((X_117212 + W9_117214) + 0.01)), Value((Y_117213 - 0.008))}), listed({Value(((X_117212 + W9_117214) + 0.01)), Value(((Y_117213 + H6_117215) - 0.01))}), listed({Value(((X_117212 - W9_117214) + 0.01)), Value(((Y_117213 + H6_117215) - 0.01))})}), TX(17924), Value(0.0)}; invoke(t288919, NM(254), SITE(194096), t288920, uint32_t(3)); }); });
Value left_117218 = Value(function(w22125, "left", 1, {Value(W9_117214), Value(H6_117215)}, 2)); Value eleven_117219 = Value(function(w22127, "eleven", 1, {Value(W9_117214), Value(H6_117215)}, 2));
Value front6_117220 = Value(function(w22130, "front6", 1, {Value(W9_117214), Value(H6_117215)}, 2));

if (less(u_117216, Value(1.0), 3)) {
(void)({ const Value t288921 = p_117210; ({ const Value t288922[] = {Value((X_117212 - W9_117214)), Value(Y_117213), left_117218}; invoke(t288921, NM(419), SITE(194097), t288922, uint32_t(3)); }); });
} else {
(void)({ const Value t288923 = p_117210; ({ const Value t288924[] = {Value((X_117212 - W9_117214)), Value(Y_117213), Value(function(w22133, "", 1, {Value(W9_117214), Value(H6_117215), Value(Y_117213)}, 2))}; invoke(t288923, NM(419), SITE(194098), t288924, uint32_t(3)); }); });
}
(void)f22132(1.0, eleven_117219, p_117210, X_117212, Y_117213);
if (less(u_117216, Value(1.0), 0)) {
{
if ((c2_117217 > 0.0)) {
(void)f22132(Jmax(0.01, c2_117217), front6_117220, p_117210, X_117212, Y_117213);
} else {
(void)({ const Value t288925 = p_117210; ({ const Value t288926[] = {Value((X_117212 + (c2_117217 * W9_117214))), Value(Y_117213), left_117218, Value(0.0), Value(Jmax(0.01, (-c2_117217))), Value(1.0)}; invoke(t288925, NM(419), SITE(194099), t288926, uint32_t(6)); }); });
}
(void)({ const Value t288927 = p_117210; ({ const Value t288928[] = {Value(Jmin(X_117212, (X_117212 + (c2_117217 * W9_117214)))), Value(Y_117213), Value((std::fabs(c2_117217) * W9_117214)), Value(H6_117215), glue({TX(18039), Value((0.28 * (1.0 - std::fabs(c2_117217)))), TX(22)}), Value(0.0)}; invoke(t288927, NM(158), SITE(194100), t288928, uint32_t(6)); }); });
}
}
Value n3_117222 = ({ const Value t288929[] = {Value(((num(t_117211) - 4.1) / 1.1))}; call(G.clamp60_6264, undefined, t288929, uint32_t(1)); });
if (less(n3_117222, Value(0.0), 1)) {
{
Value P15_117237 = Value(array());
{ double i_117238 = 0.0;
for (; ({ double t288931 = i_117238; (t288931 <= (40.0 * num(n3_117222))); }); (i_117238 = (i_117238 + 1.0))) {
{
double a2_117239 = (0.75 - ((i_117238 / 40.0) * 6.7));
(void)({ const Value t288932 = P15_117237; ({ const Value t288933[] = {listed({Value((((X_117212 + 0.285) + (0.136 * std::cos(a2_117239))) + (0.003 * num(({ const Value t288934[] = {Value(i_117238)}; call(G.sin9_6268, undefined, t288934, uint32_t(1)); }))))), Value((((Y_117213 + 0.199) + (0.113 * std::sin(a2_117239))) + ((0.004 * i_117238) / 40.0)))})}; invoke(t288932, NM(2), SITE(194101), t288933, uint32_t(1)); }); });
}
} }
(void)({ const Value t288935 = p_117210; ({ const Value t288936[] = {P15_117237, TX(17405), Value(0.006)}; invoke(t288935, NM(204), SITE(194102), t288936, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183194
Value w22179(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117436 = c.fn->held_()[0];  Value p2_117437 = c[0]; 
(void)({ const Value t289336 = p2_117437; ({ const Value t289337[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17436)}; invoke(t289336, NM(158), SITE(194367), t289337, uint32_t(5)); }); });
(void)({ const Value t289338[] = {p2_117437, Value((-1.1)), Value(2.2), Value(2.7), TX(18111), Value(0.22)}; call(G.planks3_6294, undefined, t289338, uint32_t(6)); });
(void)({ const Value t289339 = p2_117437; ({ const Value t289340[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17825)}; invoke(t289339, NM(158), SITE(194368), t289340, uint32_t(5)); }); });
(void)({ const Value t289341 = p2_117437; ({ const Value t289342[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_117436, NM(225), SITE(194369))) ? TX(4391) : TX(18112))}; invoke(t289341, NM(158), SITE(194370), t289342, uint32_t(5)); }); });
for (Walk t289343(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t289343.next();) { Value x_117438 = t289343.now();
(void)({ const Value t289344 = p2_117437; ({ const Value t289345[] = {Value((num(x_117438) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18113), Value(0.0)}; invoke(t289344, NM(158), SITE(194371), t289345, uint32_t(6)); }); });
}
(void)({ const Value t289346 = p2_117437; ({ const Value t289347[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4749)}; invoke(t289346, NM(254), SITE(194372), t289347, uint32_t(2)); }); });
(void)({ const Value t289348 = p2_117437; ({ const Value t289349[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1747)}; invoke(t289348, NM(158), SITE(194373), t289349, uint32_t(5)); }); });
(void)({ const Value t289350 = p2_117437; ({ const Value t289351[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1780)}; invoke(t289350, NM(158), SITE(194374), t289351, uint32_t(5)); }); });
if (!truthy(get(o_117436, NM(305), SITE(194375)))) {
{
(void)({ Arr* t289352 = array(5); t289352->push(p2_117437); t289352->push(Value(0.0)); t289352->push(Value(2.32)); t289352->push(Value(0.29)); spread(t289352, ({ const Value t289353 = get(o_117436, NM(154), SITE(194376)); truthy(t289353) ? t289353 : listed({Value(10.0), Value(0.0)}); })); const Value t289352r = call(G.clockface_6337, undefined, t289352->a, uint32_t(t289352->n)); keep(t289352); t289352r; });
}
}
(void)({ const Value t289354 = p2_117437; ({ const Value t289355[] = {TX(4426), Value(0.0), Value(2.78), Value(0.2), TX(18114)}; invoke(t289354, NM(153), SITE(194377), t289355, uint32_t(5)); }); });
return undefined;
}
// window_2 183240
Value w22189(const Call& c) { (void)c;     Value p_117483 = c[0]; Value a2_117484 = c[1]; Value b_117485 = c[2]; Value w_117486 = c[3]; Value h4_117487 = c[4]; Value top3_117488 = c[5]; Value bottom2_117489 = c[6]; 
(void)({ const Value t289410 = p_117483; ({ const Value t289411[] = {Value((num(a2_117484) - 0.07)), Value((num(b_117485) - 0.07)), add(w_117486, Value(0.14)), add(h4_117487, Value(0.14)), TX(1848)}; invoke(t289410, NM(158), SITE(194396), t289411, uint32_t(5)); }); });
(void)({ const Value t289412 = p_117483; ({ const Value t289413[] = {a2_117484, b_117485, w_117486, h4_117487, ({ const Value t289414 = p_117483; ({ const Value t289415[] = {Value(0.0), b_117485, Value(0.0), add(b_117485, h4_117487), listed({Value(0.0), bottom2_117489}), listed({Value(1.0), top3_117488})}; invoke(t289414, NM(266), SITE(194397), t289415, uint32_t(6)); }); })}; invoke(t289412, NM(158), SITE(194398), t289413, uint32_t(5)); }); });
(void)({ const Value t289416 = p_117483; ({ const Value t289417[] = {Value((num(add(a2_117484, Value((num(w_117486) / 2.0)))) - 0.025)), b_117485, Value(0.05), h4_117487, TX(1848), Value(0.0)}; invoke(t289416, NM(158), SITE(194399), t289417, uint32_t(6)); }); });
(void)({ const Value t289418 = p_117483; ({ const Value t289419[] = {a2_117484, add(b_117485, Value((num(h4_117487) * 0.55))), w_117486, Value(0.045), TX(1848), Value(0.0)}; invoke(t289418, NM(158), SITE(194400), t289419, uint32_t(6)); }); });
(void)({ const Value t289420 = p_117483; ({ const Value t289421[] = {Value((num(a2_117484) - 0.12)), Value((num(b_117485) - 0.12)), add(w_117486, Value(0.24)), Value(0.06), TX(18123)}; invoke(t289420, NM(158), SITE(194401), t289421, uint32_t(5)); }); });
return undefined;
}
// function 184433
Value w22386(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_117993 = c.fn->held_()[0]; const Value t_117992 = c.fn->held_()[1];  Value p2_117994 = c[0]; 
(void)({ const Value t291015 = p2_117994; ({ const Value t291016[] = {TX(18392), TX(699), G.INK22_6318, Value(0.0042)}; invoke(t291015, NM(248), SITE(195130), t291016, uint32_t(4)); }); });
(void)({ const Value t291017 = p2_117994; ({ const Value t291018[] = {TX(18393), TX(5813), G.INK22_6318, Value(0.003)}; invoke(t291017, NM(248), SITE(195131), t291018, uint32_t(4)); }); });
(void)({ const Value t291019 = p2_117994; ({ const Value t291020[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18394), Value(0.012)}; invoke(t291019, NM(204), SITE(195132), t291020, uint32_t(3)); }); });
(void)({ const Value t291021 = p2_117994; ({ const Value t291022[] = {TX(18395), TX(18138), Value(0.0)}; invoke(t291021, NM(248), SITE(195133), t291022, uint32_t(3)); }); });
if (truthy(wet7_117993)) {
{ double i_117995 = 0.0;
for (; (i_117995 < 9.0); (i_117995 = (i_117995 + 1.0))) {
{
double u_117996 = Jmod(num(({ double t291025 = (num(t_117992) * 0.35); add(Value(t291025), ({ const Value t291024[] = {Value(i_117995), Value(3.0)}; call(G.hash_264, undefined, t291024, uint32_t(2)); })); })), 1.0);
(void)({ const Value t291026 = p2_117994; ({ const Value t291027[] = {Value(((-0.12) + (0.27 * num(({ const Value t291028[] = {Value(i_117995), Value(1.0)}; call(G.hash_264, undefined, t291028, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_117996))), Value(0.004), Value(0.009), TX(18396), Value(0.0)}; invoke(t291026, NM(247), SITE(195134), t291027, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 184849
Value w22482(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118296 = c[0]; 
(void)({ const Value t291737 = p3_118296; ({ const Value t291738[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17405), G.INK22_6318, Value(0.003)}; invoke(t291737, NM(254), SITE(195467), t291738, uint32_t(4)); }); });
(void)({ const Value t291739 = p3_118296; ({ const Value t291740[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1771), Value(0.012)}; invoke(t291739, NM(285), SITE(195468), t291740, uint32_t(3)); }); });
return undefined;
}
// live 184871
Value w22487(const Call& c) { Globals& G = *now_; (void)c;     Value p_118307 = c[0]; Value t_118308 = c[1]; Value q3_118309 = c[2]; 
double y_118310 = (num(get(q3_118309, NM(221), SITE(195483))) / 2.0);
{ double i_118311 = 0.0;
for (; (i_118311 < 16.0); (i_118311 = (i_118311 + 1.0))) {
{
double a2_118312 = ((-0.04) + (i_118311 * 0.062)); double b_118313 = (((y_118310 + 0.22) + (0.012 * num(({ const Value t291772[] = {Value((i_118311 * 1.7))}; call(G.sin11_6321, undefined, t291772, uint32_t(1)); })))) - (((a2_118312 > 0.4) && (a2_118312 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t291773 = p_118307; ({ const Value t291774[] = {Value(a2_118312), Value(b_118313), Value(0.036), Value((truthy(Jmod(i_118311, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6318, Value(0.013)}; invoke(t291773, NM(247), SITE(195484), t291774, uint32_t(7)); }); });
(void)({ const Value t291775 = p_118307; ({ const Value t291776[] = {Value(a2_118312), Value(b_118313), Value(0.036), Value((truthy(Jmod(i_118311, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4318), Value(0.008)}; invoke(t291775, NM(247), SITE(195485), t291776, uint32_t(7)); }); });
}
} }
(void)({ double t291779 = (0.72 - (0.02 * num(({ const Value t291777[] = {q3_118309, t_118308, Value(0.4), Value(1.2)}; call(G.since_6367, undefined, t291777, uint32_t(4)); })))); f6601(p_118307, TX(828), Value(t291779), Value((y_118310 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t291778 = object(2); copyInto(t291778, get(G.CUFF_6371, NM(4195), SITE(195486))); t291778->put(NM(145), Value((-1.0))); Value{t291778}; })); });
(void)({ const Value t291780 = p_118307; ({ const Value t291781[] = {Value((0.18 + (0.02 * num(({ const Value t291782[] = {Value((num(t_118308) * 0.4))}; call(G.sin11_6321, undefined, t291782, uint32_t(1)); }))))), Value((y_118310 - 0.2)), Value(0.008), Value(0.005), TX(5634), Value(0.0)}; invoke(t291780, NM(247), SITE(195487), t291781, uint32_t(6)); }); });
return undefined;
}
// live 184924
Value w22498(const Call& c) { Globals& G = *now_; (void)c;     Value p_118344 = c[0]; Value t_118345 = c[1]; Value q3_118346 = c[2]; 
bool laugh_118347 = (equal(get(q3_118346, NM(1090), SITE(195518)), TX(3194)) && less(({ const Value t291845[] = {q3_118346, t_118345}; call(G.now3_6368, undefined, t291845, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t291850 = (num(({ const Value t291846[] = {q3_118346, Value(1.25)}; call(G.pit2_6366, undefined, t291846, uint32_t(2)); })) - 0.06); f6593(p_118344, TX(3210), 0.62, Value(t291850), 1.25, made(SHAPE(3115), {t_118345, TX(1279), listed({Value(0.16), Value((-0.46))}), TX(4949), Value(function(w22499, "what", 1, {}, 2)), ({ const Value t291847 = q3_118346; ({ const Value t291848[] = {TX(3210), t_118345}; invoke(t291847, NM(2467), SITE(195519), t291848, uint32_t(2)); }); }), (truthy(({ const Value t291849 = get(q3_118346, NM(1090), SITE(195520)); !truthy(t291849) ? t291849 : Value(!laugh_118347); })) ? TX(2962) : TX(2)), (laugh_118347 ? TX(4922) : TX(4921)), Value(1.0)})); });
(void)({ const Value t291851[] = {p_118344, t_118345, Value(1.0), Value((num(get(q3_118346, NM(221), SITE(195521))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_6315, undefined, t291851, uint32_t(6)); });
return undefined;
}
// function 184932
Value w22502(const Call& c) { Globals& G = *now_; (void)c;     Value p_118353 = c[0]; Value w_118354 = c[1]; Value h4_118355 = c[2]; Value q3_118356 = c[3]; 
(void)({ const Value t291857[] = {p_118353, w_118354, h4_118355, TX(18541)}; call(G.boards11_6374, undefined, t291857, uint32_t(4)); });
(void)({ const Value t291858 = p_118353; ({ const Value t291859[] = {Value(0.42), Value((num(h4_118355) / 2.0)), Value(function(w22503, "", 1, {q3_118356}, 2)), Value((-0.05))}; invoke(t291858, NM(419), SITE(195525), t291859, uint32_t(4)); }); });
return undefined;
}
// function 185075
Value w22527(const Call& c) { Globals& G = *now_; (void)c;     Value p_118437 = c[0]; Value w_118438 = c[1]; Value h4_118439 = c[2]; 
(void)({ const Value t292082[] = {p_118437, w_118438, h4_118439, TX(18579)}; call(G.boards11_6374, undefined, t292082, uint32_t(4)); });
return undefined;
}
// who 185467
Value w22591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_118634 = c[0]; Value t292635 = c[1]; if (t292635.undef()) t292635 = get(S37_118634, NM(200), SITE(196050)); Value name_118635 = t292635; Value t292636 = c[2]; if (t292636.undef()) t292636 = Value(array()); Value more8_118636 = t292636; Value t292637 = c[3]; if (t292637.undef()) t292637 = TX(2); Value set8_118637 = t292637; 
Value l_118638 = ({ const Value t292638[] = {({ const Value t292645 = ({ const Value t292643 = ({ const Value t292642 = ({ Value t292640; t292640 = ({ const Value t292641 = get(S37_118634, NM(2029), SITE(196051)); if (t292641.none()) goto L292639; element(t292641, name_118635); }); L292639: t292640; }); truthy(t292642) ? t292642 : TX(2); }); ({ const Value t292644[] = {TX(235)}; invoke(t292643, NM(20), SITE(196052), t292644, uint32_t(1)); }); }); ({ const Value t292646[] = {global(NM(540), SITE(196053))}; invoke(t292645, NM(53), SITE(196054), t292646, uint32_t(1)); }); })}; construct(global(NM(492), SITE(196055)), t292638, uint32_t(1)); });
(void)({ Value t292647 = get(S37_118634, NM(276), SITE(196056)); f22592(t292647, get(S37_118634, NM(200), SITE(196057)), name_118635, l_118638); });
(void)f22592(more8_118636, set8_118637, name_118635, l_118638);
return l_118638;
}
// pic3 186469
Value w22783(const Call& c) { Globals& G = *now_; (void)c;     Value g_119244 = c[0]; 
return glue({TX(18853), get(g_119244, NM(141), SITE(197112)), TX(14267), (truthy(get(g_119244, NM(1612), SITE(197115))) ? glue({TX(18854), ({ const Value t294145[] = {get(g_119244, NM(1612), SITE(197113))}; call(G.idOf_936, undefined, t294145, uint32_t(1)); }), TX(18855)}) : glue({TX(18856), ({ const Value t294146 = get(g_119244, NM(1185), SITE(197114)); !t294146.none() ? t294146 : Value(0.0); }), TX(18855)})), TX(18857)});
}
// look7 187049
Value f22897(Value c2_119460) { Globals& G = *now_; 
return made(SHAPE(1169), {get(c2_119460, NM(141), SITE(198149)), ({ const Value t295093[] = {c2_119460}; call(G.coatOf2_5542, undefined, t295093, uint32_t(1)); })});
}
// function 187059
Value w22906(const Call& c) { (void)c;   const Value car3_119468 = c.fn->held_()[0];  Value c2_119478 = c[0]; 
return Value(!equal(c2_119478, car3_119468));
}
// function 187068
Value w22912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119487 = c[0]; 
return ({ const Value t295250 = self; ({ const Value t295251[] = {c2_119487}; invoke(t295250, NM(1436), SITE(198324), t295251, uint32_t(1)); }); });
}
// paced 187725
Value w23065(const Call& c) { (void)c;     Value g_119773 = c[0]; Value k_119774 = c[1]; 
return (equal(k_119774, Value(1.0)) ? g_119773 : ({ const Value t296179 = global(NM(175), SITE(199248)); ({ const Value t296180[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_119773, SITE(199249))) - 1.0) / num(k_119774))) + 1.0))}), Value(function(w23066, "", 2, {g_119773, k_119774}, 2))}; invoke(t296179, NM(131), SITE(199250), t296180, uint32_t(2)); }); }));
}
// ended 188026
Value w23078(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6548, undefined, nullptr, uint32_t(0))) && equal(get(G.S36_6506, NM(348), SITE(199442)), TX(3025))) || ((equal(get(G.S36_6506, NM(348), SITE(199443)), TX(39)) && equal(get(G.S36_6506, NM(1183), SITE(199444)), TX(39))) && !!truthy(({ Value t296435; t296435 = ({ const Value t296436 = get(G.S36_6506, NM(362), SITE(199445)); if (t296436.none()) goto L296434; get(t296436, NM(355), SITE(199446)); }); L296434: t296435; })))));
}
// function 189643
Value w23401(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298381 = G.pa_6488; ({ const Value t298382[] = {Value(2.0), TX(19158)}; invoke(t298381, NM(1135), SITE(201165), t298382, uint32_t(2)); }); });
}
// rebuild 190029
Value w23438(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6645();
if (equal(get(G.S36_6506, NM(1183), SITE(201253)), TX(39))) {
(void)f6665();
}
return undefined;
}
// things20 190299
Value w23500(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298694 = ({ Arr* t298686 = array(2); spread(t298686, ({ const Value t298687 = call(G.room8_6834, undefined, nullptr, uint32_t(0)); ({ const Value t298688[] = {TX(19750)}; invoke(t298687, NM(2546), SITE(201465), t298688, uint32_t(1)); }); })); spread(t298686, (truthy(({ const Value t298693 = ({ const Value t298692 = ({ const Value t298691 = G.sheet9_6711; !truthy(t298691) ? t298691 : Value(!truthy(G.openK_6716)); }); !truthy(t298692) ? t298692 : Value(!truthy(G.hello_6708)); }); !truthy(t298693) ? t298693 : get(G.S36_6506, NM(2513), SITE(201468)); })) ? ({ const Value t298689 = global(NM(5), SITE(201466)); ({ const Value t298690[] = {TX(19723)}; invoke(t298689, NM(2546), SITE(201467), t298690, uint32_t(1)); }); }) : Value(array()))); Value{t298686}; }); ({ const Value t298695[] = {Value(function(w23501, "", 1, {}, 2))}; invoke(t298694, NM(53), SITE(201469), t298695, uint32_t(1)); }); });
}
// pedal 190338
Value w23517(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120310 = c[0]; Value v_120311 = c[1]; 
return ({ const Value t298770 = (equal(n3_120310, TX(5076)) ? G.setGas_6568 : (equal(n3_120310, TX(5163)) ? G.setBrake_6569 : (equal(n3_120310, TX(2969)) ? Value(function(w23518, "", 1, {}, 2)) : G.pull_6622))); ({ const Value t298771[] = {v_120311}; call(t298770, undefined, t298771, uint32_t(1)); }); });
}
// function 190361
Value w23528(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6595, undefined, nullptr, uint32_t(0));
}
// function 190392
Value w23554(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t298811 = !equal(get(G.S36_6506, NM(1183), SITE(201540)), TX(39)); !t298811 ? Value(t298811) : call(G.togDemo_6696, undefined, nullptr, uint32_t(0)); });
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f37, "townfolk.js:31 one"},
{(const void*)f47, "townfolk.js:50 h4"},
{(const void*)w65, "flow.js:16 function"},
{(const void*)f251, "alpsview.js:14 r"},
{(const void*)w357, "road.js:124 function"},
{(const void*)f360, "road.js:128 turnOf3"},
{(const void*)w561, "bones.js:14 function"},
{(const void*)w692, "carart.js:1373 function"},
{(const void*)w896, "figure.js:211 club"},
{(const void*)w902, "figure.js:212 hammer"},
{(const void*)w982, "fauna.js:222 eyeAt"},
{(const void*)f993, "fauna.js:291 tail3"},
{(const void*)f1006, "wildkin.js:38 go4"},
{(const void*)f1065, "stationroom.js:78 quad2"},
{(const void*)w1075, "stationroom.js:83 function"},
{(const void*)f1094, "stationkinds.js:141 band7"},
{(const void*)g1225, "stationlocal.js:60 function"}, {(const void*)w1225, "stationlocal.js:60 function"},
{(const void*)w1240, "stationlocal.js:65 function"},
{(const void*)w1255, "stationlocal.js:74 function"},
{(const void*)g1380, "stationlocal.js:157 function"}, {(const void*)w1380, "stationlocal.js:157 function"},
{(const void*)g1403, "stationwild.js:8 police"}, {(const void*)w1403, "stationwild.js:8 police"},
{(const void*)g1575, "stationrest.js:53 function"}, {(const void*)w1575, "stationrest.js:53 function"},
{(const void*)w1630, "stationrest.js:74 function"},
{(const void*)w1678, "stationmoonrest.js:41 function"},
{(const void*)w1824, "africabeasts.js:107 function"},
{(const void*)f1872, "clouds.js:225 still12"},
{(const void*)f1896, "weather.js:228 forget"},
{(const void*)f1956, "roadcut.js:22 Yb"},
{(const void*)f2104, "light.js:105 col"},
{(const void*)f2234, "gate.js:53 p"},
{(const void*)f2304, "roadview.js:403 lo"},
{(const void*)w2352, "roadview.js:493 function"},
{(const void*)w2360, "roadview.js:506 function"},
{(const void*)f2370, "roadview.js:510 winter3"},
{(const void*)f2481, "roadview.js:737 picnic2"},
{(const void*)f2690, "alpsland.js:50 Yb"}, {(const void*)w2690, "alpsland.js:50 Yb"},
{(const void*)f2831, "nevadaland.js:145 fronts5"}, {(const void*)w2831, "nevadaland.js:145 fronts5"},
{(const void*)f2855, "nevadaland.js:181 r"}, {(const void*)w2855, "nevadaland.js:181 r"},
{(const void*)f2886, "nevadacity.js:148 halo3"},
{(const void*)w2989, "stalls.js:40 function"},
{(const void*)w3142, "asiaplaces.js:133 function"},
{(const void*)f3206, "floridaview.js:72 done2"},
{(const void*)w3254, "floridaview.js:342 function"},
{(const void*)f3356, "mooncity.js:26 r"},
{(const void*)f3601, "moonlockview.js:95 G21"},
{(const void*)f3616, "moonlockview.js:127 gateFace"},
{(const void*)w3617, "moonlockview.js:127 function"},
{(const void*)w3633, "moonrest.js:40 function"},
{(const void*)f3727, "japantokyo.js:12 street5"},
{(const void*)f3752, "japantokyo.js:76 slimtower"},
{(const void*)f3793, "japantokyo.js:161 r"},
{(const void*)f3831, "japantokyo.js:206 r"},
{(const void*)f3886, "japansights.js:38 arcadegate"}, {(const void*)w3886, "japansights.js:38 arcadegate"},
{(const void*)f3959, "stamps.js:64 walls"},
{(const void*)f4063, "bridges.js:37 brookAt"},
{(const void*)f4083, "earth.js:38 prime"},
{(const void*)f4462, "form3.js:136 put42"},
{(const void*)f4496, "form3.js:199 r"},
{(const void*)f4560, "lineup.js:11 y"},
{(const void*)f4567, "lineup.js:42 bone2"},
{(const void*)w4597, "cast.js:51 function"},
{(const void*)w4621, "meet.js:42 function"},
{(const void*)w4815, "solid.js:10 function"},
{(const void*)f4906, "solid.js:80 patch6"},
{(const void*)f5089, "tells.js:9 burn"},
{(const void*)f5274, "radio.js:24 much2"},
{(const void*)w5397, "builder.js:111 function"},
{(const void*)w5404, "builder.js:118 function"},
{(const void*)w5426, "builder.js:15 function"},
{(const void*)w5502, "story.js:573 function"},
{(const void*)f5543, "careerroad.js:25 day17"}, {(const void*)w5543, "careerroad.js:25 day17"},
{(const void*)w5574, "careerroad.js:70 grid"},
{(const void*)f5596, "career.js:256 you"},
{(const void*)w5672, "career.js:506 function"},
{(const void*)w6028, "shopollie.js:132 function"},
{(const void*)f6045, "shopdrive.js:18 put7"},
{(const void*)w6069, "shopdrive.js:40 function"},
{(const void*)w6201, "shopshed.js:143 at"},
{(const void*)w6253, "shopshed.js:219 fx"},
{(const void*)w6373, "shopacts.js:23 function"},
{(const void*)w6495, "shopdeal.js:26 function"},
{(const void*)w6736, "main.js:754 done"},
{(const void*)w6849, "draw.js:203 group"},
{(const void*)w6927, "draw.js:318 draw"},
{(const void*)w7156, "dials.js:25 heat"},
{(const void*)w7226, "dials.js:140 ring"},
{(const void*)f7271, "dials.js:217 k"},
{(const void*)w7275, "dials.js:232 back"},
{(const void*)w7295, "dials.js:289 live"},
{(const void*)w7319, "dials.js:340 live"},
{(const void*)w7344, "dials.js:386 back"},
{(const void*)w7447, "dials.js:572 spoken"},
{(const void*)w7489, "clocks.js:40 function"},
{(const void*)w7596, "clocks.js:341 reel"},
{(const void*)w7600, "report.js:6 r1"},
{(const void*)w7654, "ready.js:15 constructor"},
{(const void*)w7656, "ready.js:17 say"},
{(const void*)w7728, "shelter.js:8 warm"},
{(const void*)w7758, "peoples.js:44 pickOf"},
{(const void*)w7790, "trains.js:8 n"},
{(const void*)w7852, "form.js:43 rotate"},
{(const void*)w7896, "germanyview.js:6 function"},
{(const void*)w7922, "germanyview.js:87 PX0"},
{(const void*)w7955, "germanchurches.js:17 draw"},
{(const void*)w8012, "germanydom.js:61 domview"},
{(const void*)w8056, "pumproofs.js:35 inIndia"},
{(const void*)w8078, "pumproofs.js:56 edged"},
{(const void*)w8110, "germanystation.js:57 shop"},
{(const void*)w8319, "germanysights.js:116 brickchurch"},
{(const void*)w8345, "germanysights.js:177 function"},
{(const void*)w8347, "germanysights.js:186 function"},
{(const void*)w8357, "germanyland.js:16 lakes"},
{(const void*)w8375, "germanyland.js:44 tanks"},
{(const void*)w8415, "germanyland.js:144 firstOld"},
{(const void*)w8438, "germanyregions.js:7 warm"},
{(const void*)w8449, "germanyregions.js:33 species"},
{(const void*)w8646, "paint.js:77 function"},
{(const void*)w8677, "bones.js:8 armTo"},
{(const void*)w8684, "bones.js:22 SHAFT"},
{(const void*)w8742, "carvents.js:42 function"},
{(const void*)w8770, "carart.js:1308 headOf"},
{(const void*)w8809, "carart.js:1341 function"},
{(const void*)w8824, "roadfine.js:40 function"},
{(const void*)w8863, "roadcars.js:68 farm"},
{(const void*)w8921, "roadkit.js:84 figureAt"},
{(const void*)w8953, "roadfast.js:63 function"},
{(const void*)w9050, "roadroom.js:40 function"},
{(const void*)w9096, "roadhand.js:68 word"},
{(const void*)w9107, "roadhand.js:96 function"},
{(const void*)w9215, "traffic.js:83 function"},
{(const void*)f9222, "traffic.js:101 far8"},
{(const void*)w9224, "traffic.js:105 function"},
{(const void*)w9319, "figure.js:62 squeeze"},
{(const void*)w9343, "figure.js:86 low"},
{(const void*)w9532, "roadyard.js:73 free"},
{(const void*)w9615, "stationkinds.js:110 function"},
{(const void*)g9773, "stationplays.js:76 function"}, {(const void*)w9773, "stationplays.js:76 function"},
{(const void*)g9791, "stationplays.js:89 function"}, {(const void*)w9791, "stationplays.js:89 function"},
{(const void*)w9878, "stationlife.js:31 function"},
{(const void*)f9923, "stationlife.js:106 z"},
{(const void*)w9924, "stationlife.js:106 x"},
{(const void*)w9966, "stationlife.js:153 clear"},
{(const void*)w10038, "stationlife.js:242 function"},
{(const void*)w10067, "stationlife.js:262 lounger"},
{(const void*)w10174, "shopwrecks.js:1 outside"},
{(const void*)w10203, "shopthings.js:1 dog"},
{(const void*)w10329, "roadage.js:148 earth"},
{(const void*)w10655, "weatherview.js:118 function"},
{(const void*)w10690, "shopthings.js:28 p"},
{(const void*)w10850, "roaddust.js:6 ease6"},
{(const void*)w10855, "roaddust.js:28 plume"},
{(const void*)w11146, "roadview.js:114 stage"},
{(const void*)w11218, "alpssights.js:37 isola"},
{(const void*)w11292, "alpsvillage.js:31 rider3"},
{(const void*)w11295, "alpsvillage.js:49 foot3"},
{(const void*)w11307, "alpsvillage.js:69 function"},
{(const void*)w11347, "alpsland.js:34 function"},
{(const void*)w11367, "alpsland.js:94 ashore"},
{(const void*)w11375, "alpsregions.js:5 autumn"},
{(const void*)w11409, "alpslittles.js:17 lemonstand"},
{(const void*)w11411, "alpslittles.js:21 scooters"},
{(const void*)w11487, "nevadaview.js:9 near5"},
{(const void*)w11496, "nevadaview.js:16 disc"},
{(const void*)w11646, "nevadaview.js:346 Y"},
{(const void*)w11743, "nevadaregions.js:47 function"},
{(const void*)w11771, "lap.js:11 broad"},
{(const void*)w11815, "nevadasights.js:47 function"},
{(const void*)w11936, "nevadalittles.js:19 lying2"},
{(const void*)w11947, "nevadalittles.js:26 car"},
{(const void*)w12011, "nevadalittles.js:114 leafpeepers"},
{(const void*)w12087, "nevadacity.js:13 down"},
{(const void*)f12178, "africaplants.js:19 h4"},
{(const void*)f12193, "africaplants.js:32 h4"},
{(const void*)w12200, "africaplants.js:35 marula"},
{(const void*)w12205, "africaplants.js:35 function"},
{(const void*)w12282, "africalittles.js:47 cheetah"},
{(const void*)w12308, "africalittles.js:68 nguni"},
{(const void*)w12382, "africaview.js:43 farm"},
{(const void*)w12388, "africaview.js:48 church"},
{(const void*)w12426, "africaview.js:83 green"},
{(const void*)w12462, "stalls.js:22 function"},
{(const void*)f12548, "asiaview.js:11 Y"}, {(const void*)w12548, "asiaview.js:11 Y"},
{(const void*)w12707, "asiaview.js:371 basketboats"},
{(const void*)w12780, "asiaplaces.js:183 hillvilla"},
{(const void*)w12826, "asiaplaces.js:235 function"},
{(const void*)w12851, "africaplaces.js:11 coco"},
{(const void*)w13050, "asiabazaar.js:17 function"},
{(const void*)w13250, "floridaview.js:191 blimp"},
{(const void*)f13261, "floridaview.js:204 rail_"},
{(const void*)w13340, "floridaview.js:293 function"},
{(const void*)w13374, "floridaplaces.js:29 function"},
{(const void*)w13386, "floridaplaces.js:89 person2"},
{(const void*)w13464, "floridaplaces.js:218 sugarmill"},
{(const void*)w13521, "floridaplaces.js:278 function"},
{(const void*)w13531, "floridaplaces.js:290 blackbear"},
{(const void*)w13624, "florida.js:98 species"},
{(const void*)w13657, "moonplace.js:11 function"},
{(const void*)w13703, "moonstamp.js:54 function"},
{(const void*)w13842, "mooncity.js:15 roof"},
{(const void*)w13984, "moonsights.js:56 picnic"},
{(const void*)w13992, "moonstation.js:15 leaves2"},
{(const void*)w14036, "dreamview.js:54 pieces"},
{(const void*)w14069, "dreamview.js:128 drillhole"},
{(const void*)w14093, "dreamview.js:188 iceblock"},
{(const void*)w14119, "japankit.js:15 ume"},
{(const void*)w14153, "japankit.js:56 shade8"},
{(const void*)w14205, "japantokyo.js:7 mod2"},
{(const void*)w14528, "japanview.js:37 z"},
{(const void*)w14562, "japan.js:47 species"},
{(const void*)w14579, "japan.js:130 function"},
{(const void*)w14813, "rails.js:48 clear"},
{(const void*)w14915, "close.js:40 dir"},
{(const void*)w14941, "moon.js:39 L5"},
{(const void*)w14994, "moon.js:89 function"},
{(const void*)w15020, "moon.js:113 function"},
{(const void*)w15049, "moon.js:133 function"},
{(const void*)w15076, "moon.js:152 function"},
{(const void*)w15096, "moon.js:158 molten"},
{(const void*)w15101, "moon.js:158 function"},
{(const void*)w15130, "moon.js:167 o"},
{(const void*)w15146, "moon.js:182 km"},
{(const void*)f15185, "moon.js:238 F7"},
{(const void*)w15213, "form3.js:88 convex"},
{(const void*)w15214, "form3.js:90 half"},
{(const void*)w15239, "houses.js:8 function"},
{(const void*)w15250, "meet.js:1 arena"},
{(const void*)w15389, "scene.js:83 calm"},
{(const void*)w15407, "scene.js:123 once"},
{(const void*)w15421, "scene.js:150 both2"},
{(const void*)w15443, "scene.js:184 function"},
{(const void*)w15507, "scene.js:229 function"},
{(const void*)f15571, "scene.js:289 lift6"},
{(const void*)w15601, "scene.js:331 tops2"},
{(const void*)w15675, "scene.js:435 at18"},
{(const void*)w15696, "scene.js:465 function"},
{(const void*)w15723, "sky.js:73 function"},
{(const void*)w15787, "stands.js:18 function"},
{(const void*)w15843, "traffic.js:15 sec"},
{(const void*)w15890, "traffic.js:131 nose"},
{(const void*)w15911, "traffic.js:174 nose"},
{(const void*)w15915, "traffic.js:182 nose"},
{(const void*)w15953, "traffic.js:259 back"},
{(const void*)w16068, "traffic.js:466 back"},
{(const void*)w16101, "traffic.js:510 lid"},
{(const void*)w16131, "traffic.js:564 front"},
{(const void*)w16239, "eight.js:168 rear"},
{(const void*)w16333, "young.js:67 rear"},
{(const void*)w16353, "young.js:332 bonnet"},
{(const void*)w16382, "young.js:607 dash"},
{(const void*)w16437, "street.js:207 draw"},
{(const void*)w16461, "street.js:422 draw"},
{(const void*)w16470, "street.js:504 front"},
{(const void*)w16605, "cars3.js:338 rear"},
{(const void*)w16615, "cars3.js:440 bonnet"},
{(const void*)w16768, "hoods.js:109 draw"},
{(const void*)f16850, "maker.js:18 air"}, {(const void*)w16850, "maker.js:18 air"},
{(const void*)w16947, "moonview.js:51 function"},
{(const void*)w17130, "view.js:59 function"},
{(const void*)w17146, "view.js:77 function"},
{(const void*)w17205, "view.js:190 farSpot"},
{(const void*)w17295, "eight.js:66 door"},
{(const void*)w17381, "cab.js:57 wheelAt"},
{(const void*)w17447, "scene.js:126 look"},
{(const void*)w17492, "scene.js:250 clip"},
{(const void*)w17541, "scene.js:405 function"},
{(const void*)w17553, "scene.js:483 spraying"},
{(const void*)w17565, "scene.js:548 sail"},
{(const void*)f17691, "ride.js:67 tone3"}, {(const void*)w17691, "ride.js:67 tone3"},
{(const void*)w17735, "strip.js:97 map"},
{(const void*)w17751, "order.js:4 function"},
{(const void*)w17780, "profile.js:14 function"},
{(const void*)w17991, "crowd.js:278 function"},
{(const void*)w17994, "crowd.js:282 function"},
{(const void*)w18023, "surroundlife.js:22 function"},
{(const void*)w18087, "surroundlife.js:89 function"},
{(const void*)w18277, "surround.js:78 function"},
{(const void*)w18279, "surround.js:80 function"},
{(const void*)w18294, "surround.js:96 function"},
{(const void*)w18324, "surround.js:128 function"},
{(const void*)w18363, "surround.js:163 function"},
{(const void*)w18469, "station.js:37 cue"},
{(const void*)g18472, "station.js:42 load"}, {(const void*)w18472, "station.js:42 load"},
{(const void*)w18533, "station.js:159 live"},
{(const void*)w18578, "radio.js:29 set"},
{(const void*)w18597, "announcer.js:21 constructor"},
{(const void*)w18598, "announcer.js:23 recall"},
{(const void*)w18610, "announcer.js:31 function"},
{(const void*)f18766, "stage.js:143 mouth2"},
{(const void*)w18791, "venue.js:33 rings"},
{(const void*)f18806, "venue.js:53 height"}, {(const void*)w18806, "venue.js:53 height"},
{(const void*)w18950, "wheel.js:19 carries2"},
{(const void*)w18974, "roaddock.js:33 function"},
{(const void*)w18990, "roadaid.js:11 clear"},
{(const void*)w18992, "roadaid.js:14 step"},
{(const void*)w19103, "tour.js:71 function"},
{(const void*)w19109, "tour.js:83 resting"},
{(const void*)w19147, "tour.js:204 frame"},
{(const void*)f19167, "tour.js:237 d"},
{(const void*)f19170, "tour.js:248 wide_"},
{(const void*)w19226, "jpg.js:29 code"},
{(const void*)f19291, "hello.js:102 ball4"},
{(const void*)w19293, "pad.js:14 function"},
{(const void*)w19389, "rivals.js:102 reach"},
{(const void*)w19401, "heat.js:21 unlike2"},
{(const void*)w19651, "story.js:405 none"},
{(const void*)w19671, "story.js:435 tease"},
{(const void*)w19764, "career.js:113 canHave"},
{(const void*)w19856, "career.js:318 plain10"},
{(const void*)w19883, "career.js:407 function"},
{(const void*)w19970, "career.js:501 function"},
{(const void*)w20069, "career.js:618 function"},
{(const void*)w20084, "career.js:635 waydrop"},
{(const void*)w20091, "career.js:641 price"},
{(const void*)w20164, "career.js:953 ran2"},
{(const void*)w20214, "career.js:1007 function"},
{(const void*)w20258, "career.js:1026 function"},
{(const void*)w20274, "career.js:1037 function"},
{(const void*)w20291, "career.js:1049 function"},
{(const void*)w20315, "career.js:1070 par"},
{(const void*)w20415, "shoprudy.js:6 function"},
{(const void*)w20489, "shopmarta.js:33 function"},
{(const void*)w20528, "shopway.js:24 until"},
{(const void*)w20547, "shopollie.js:1 covered"},
{(const void*)w20597, "shopollie.js:39 function"},
{(const void*)w20614, "shopollie.js:84 function"},
{(const void*)f20627, "shopollie.js:102 hand7"},
{(const void*)w20666, "shopollie.js:136 raised"},
{(const void*)w20728, "shopollie.js:191 function"},
{(const void*)w20749, "shophome.js:1 host"},
{(const void*)w20918, "shophome.js:134 function"},
{(const void*)w21029, "shopshed.js:101 function"},
{(const void*)w21117, "shoplines.js:37 about"},
{(const void*)w21127, "shoplife.js:20 at"},
{(const void*)w21252, "shoplife.js:70 seeded"},
{(const void*)w21400, "shop.js:92 function"},
{(const void*)w21504, "shopdeal.js:54 function"},
{(const void*)w21537, "shopbig.js:7 lid5"},
{(const void*)w21568, "shopfilm.js:26 go"},
{(const void*)w21595, "firstplaces.js:7 st3"},
{(const void*)w21621, "firstplaces.js:47 cloth3"},
{(const void*)w21623, "firstplaces.js:55 hens"},
{(const void*)w21658, "firstplaces.js:117 function"},
{(const void*)w21748, "firstevening.js:126 outside"},
{(const void*)f21894, "lastweek.js:51 at18"},
{(const void*)w21911, "lastweek.js:79 bands"},
{(const void*)w22036, "weekcard.js:131 function"},
{(const void*)w22071, "weekcard.js:152 function"},
{(const void*)w22079, "weekcard.js:158 function"},
{(const void*)w22124, "weekcard.js:190 live"},
{(const void*)w22179, "storyart.js:36 function"},
{(const void*)w22189, "storyart.js:43 window_2"},
{(const void*)w22386, "storyart.js:167 function"},
{(const void*)w22482, "storyart.js:205 function"},
{(const void*)w22487, "storyart.js:207 live"},
{(const void*)w22498, "storyart.js:210 live"},
{(const void*)w22502, "storyart.js:212 function"},
{(const void*)w22527, "storyart.js:220 function"},
{(const void*)w22591, "storyview.js:32 who"},
{(const void*)w22783, "careerview.js:8 pic3"},
{(const void*)f22897, "careerview.js:181 look7"},
{(const void*)w22906, "careerview.js:191 function"},
{(const void*)w22912, "careerview.js:195 function"},
{(const void*)w23065, "main.js:112 paced"},
{(const void*)w23078, "main.js:174 ended"},
{(const void*)w23401, "main.js:485 function"},
{(const void*)w23438, "main.js:531 rebuild"},
{(const void*)w23500, "main.js:578 things20"},
{(const void*)w23517, "main.js:587 pedal"},
{(const void*)w23528, "main.js:588 function"},
{(const void*)w23554, "main.js:590 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
